  FUN_1000e4f0(&pcStack_14);
  return;
}



void FUN_1022ea40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("CZombieIntroPanel");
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



undefined4 __fastcall FUN_1022eac0(undefined4 param_1)

{
  if (DAT_105491a4 == '\0') {
    DAT_105491a4 = '\x01';
    FUN_1022ea40("Mouseover",&LAB_1031f430,0,0,0,1,1,"panelName",0,0);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1022eb10(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1022c900(param_2,"zombie_intro");
  *param_1 = CZombieIntroPanel::vftable;
  param_1[100] = CZombieIntroPanel::vftable;
  if (DAT_10549179 == '\0') {
    DAT_10549179 = '\x01';
    iVar1 = FUN_102dc8c0("CZombieIntroPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1022e2c0;
    uVar2 = FUN_102dc8c0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10549184 == '\0') {
    DAT_10549184 = '\x01';
    iVar1 = FUN_102e28e0("CZombieIntroPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1022e2c0;
    uVar2 = FUN_102e28e0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10549185 == '\0') {
    DAT_10549185 = '\x01';
    iVar1 = FUN_102dc900("CZombieIntroPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1022e2c0;
    uVar2 = FUN_102dc900("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1022eac0();
  param_2 = 0xbf800000;
  param_1[0x6a] = CountdownTimer::vftable;
  FUN_1000e5a0(&param_2);
  param_2 = 0;
  FUN_1000e4f0(&param_2);
  iVar1 = FUN_10001310(0x170);
  if (iVar1 != 0) {
    FUN_1022e410(param_1,"OverviewButton","Overview");
  }
  iVar1 = FUN_10001310(0x170);
  if (iVar1 != 0) {
    FUN_1022e410(param_1,"HunterButton","Hunter");
  }
  iVar1 = FUN_10001310(0x170);
  if (iVar1 != 0) {
    FUN_1022e410(param_1,"SmokerButton","Smoker");
  }
  iVar1 = FUN_10001310(0x170);
  if (iVar1 != 0) {
    FUN_1022e410(param_1,"BoomerButton","Boomer");
  }
  iVar1 = FUN_10001310(0x170);
  if (iVar1 != 0) {
    FUN_1022e410(param_1,"TankButton",&DAT_103b8208);
  }
  return param_1;
}



undefined ** FUN_1022ecd0(void)

{
  return &PTR_LAB_104c0804;
}



void __fastcall FUN_1022ece0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x1022ece8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x638))();
  return;
}



float10 FUN_1022ecf0(void)

{
  return (float10)0.35;
}



float10 FUN_1022ed00(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10011790();
  return (float10)*(float *)(iVar1 + 0x858);
}



float10 FUN_1022ed10(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10011790();
  return (float10)*(float *)(iVar1 + 0x85c);
}



float10 FUN_1022ed20(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10011790();
  return (float10)*(float *)(iVar1 + 0x854);
}



float10 FUN_1022ed30(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10011790();
  return (float10)*(float *)(iVar1 + 0x850);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022ed40(void)

{
  if ((_DAT_10549220 & 1) == 0) {
    _DAT_10549220 = _DAT_10549220 | 1;
    FUN_100c78d0(&DAT_105491a8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_105491e4,"baseclass",0,0,PTR_DAT_104c23c0,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_105491e4,1,"DT_AssaultRifle");
  return 1;
}



undefined * FUN_1022edb0(void)

{
  return &DAT_104c07ec;
}



void FUN_1022ee10(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_rifle",param_1,param_2,0);
  return;
}



undefined4 FUN_1022ee30(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x62f) {
    if (param_1 == 0x62e) {
      return 0x69e;
    }
    if (param_1 < 0x50e) {
      if (param_1 == 0x50d) {
        return 0x6a0;
      }
      if (param_1 < 0xd6) {
        if (param_1 == 0xd5) {
          return 0x688;
        }
        if (param_1 == 0xb4) {
          return 0x687;
        }
        if (param_1 == 0xbb) {
          return 0x692;
        }
        if (param_1 == 0xbd) {
          return 0x694;
        }
      }
      else {
        if (param_1 == 0x204) {
          return 0x698;
        }
        if (param_1 == 0x222) {
          return 0x690;
        }
      }
    }
    else {
      switch(param_1) {
      case 0x512:
        return 0x538;
      case 0x514:
        return 0x536;
      case 0x516:
        return 0x53a;
      case 0x518:
        return 0x53e;
      case 0x51a:
        return 0x53c;
      case 0x51c:
        return 0x540;
      case 0x536:
        return 0x537;
      case 0x538:
        return 0x539;
      case 0x53a:
        return 0x53b;
      case 0x53c:
        return 0x53d;
      case 0x53e:
        return 0x53f;
      case 0x540:
        return 0x541;
      }
    }
  }
  else {
    switch(param_1) {
    case 0x633:
      return 0x68a;
    case 0x635:
      return 0x68c;
    case 0x637:
      return 0x68e;
    case 0x63a:
      return 0x696;
    case 0x63f:
      return 0x69a;
    case 0x641:
      return 0x69c;
    case 0x688:
      return 0x689;
    case 0x68a:
      return 0x68b;
    case 0x68c:
      return 0x68d;
    case 0x68e:
      return 0x68f;
    case 0x690:
      return 0x691;
    case 0x692:
      return 0x693;
    case 0x694:
      return 0x695;
    case 0x696:
      return 0x697;
    case 0x698:
      return 0x699;
    case 0x69a:
      return 0x69b;
    case 0x69c:
      return 0x69d;
    case 0x69e:
      return 0x69f;
    }
  }
  uVar1 = FUN_1023d0c0();
  return uVar1;
}



int FUN_1022f120(int param_1)

{
  if (param_1 < 0x428) {
    if (param_1 == 0x427) {
      return 0x5a5;
    }
    switch(param_1) {
    case 1:
      return 0x133;
    case 6:
      return 0x15a;
    case 10:
      return 0x15e;
    case 0xc:
      return 0x160;
    case 0x1d:
      return 0x430;
    case 0x2d:
      return 0x5a4;
    }
  }
  else {
    switch(param_1) {
    case 0x429:
      return 0x5a6;
    case 0x42a:
      return 0x5a7;
    case 0x42b:
      param_1 = 0x5b4;
      break;
    case 0x42c:
      return 0x5ab;
    case 0x42d:
      return 0x5ac;
    case 0x42e:
      return 0x5ad;
    }
  }
  return param_1;
}



undefined4 FUN_1022f230(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 9) || (0xc < param_1)) {
    return 0x5a9;
  }
  uVar1 = FUN_101cfe10();
  return uVar1;
}



undefined4 FUN_1022f250(void)

{
  return 0x622;
}



byte FUN_1022f260(int param_1)

{
  return (param_1 != 0x69e) - 1U & 3;
}



undefined1 __fastcall FUN_1022f280(int param_1)

{
  return *(undefined1 *)(param_1 + 0xb4b);
}



undefined ** FUN_1022f300(void)

{
  return &PTR_LAB_104c092c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022f310(void)

{
  if ((_DAT_10549300 & 1) == 0) {
    _DAT_10549300 = _DAT_10549300 | 1;
    FUN_100c78d0(&DAT_10549288,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_105492c4,"baseclass",0,0,PTR_DAT_104c0a58,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_105492c4,1,"DT_AutoShotgun");
  return 1;
}



undefined * FUN_1022f380(void)

{
  return &DAT_104c0914;
}



void FUN_1022f390(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_autoshotgun",param_1,param_2,0);
  return;
}



int FUN_1022f3b0(int param_1)

{
  if (param_1 < 0x428) {
    if (param_1 == 0x427) {
      return 0x5a5;
    }
    switch(param_1) {
    case 1:
      return 0x5b7;
    case 6:
      return 0x5b8;
    case 10:
      return 0x5b9;
    case 0xc:
      return 0x5bc;
    case 0x1d:
      return 0x42f;
    case 0x2d:
      return 0x5bb;
    }
  }
  else {
    switch(param_1) {
    case 0x429:
      return 0x5a6;
    case 0x42a:
      return 0x5a7;
    case 0x42b:
      param_1 = 0x5b4;
      break;
    case 0x42c:
      return 0x5ba;
    case 0x42d:
      return 0x5ac;
    case 0x42e:
      return 0x5ad;
    }
  }
  return param_1;
}



undefined4 FUN_1022f4c0(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 9) || (0xc < param_1)) {
    return 0x623;
  }
  uVar1 = FUN_101cfe10();
  return uVar1;
}



undefined4 FUN_1022f4e0(int param_1)

{
  if (param_1 == 5) {
    return 0x5bf;
  }
  if (param_1 == 6) {
    return 0x5c0;
  }
  return 0x5c1;
}



byte FUN_1022f510(int param_1)

{
  return (param_1 != 0x6ed) - 1U & 3;
}



void thunk_FUN_1023d6b0(void)

{
  char cVar1;
  
  FUN_101d0080();
  cVar1 = FUN_10015300();
  if (cVar1 == '\0') {
    return;
  }
  FUN_10011790();
  return;
}



float10 FUN_1022f540(void)

{
  return (float10)0.25;
}



float10 FUN_1022f550(void)

{
  return (float10)8.4;
}



int __thiscall FUN_1022f5b0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 0x62f) {
    if (param_2 == 0x62e) {
      return 0x6ed;
    }
    if (param_2 < 0x50e) {
      if (param_2 == 0x50d) {
        return 0x50d;
      }
      if (param_2 < 0xbe) {
        if (param_2 == 0xbd) {
          return (-(uint)(*(char *)(param_1 + 0xb4d) != '\0') & 6) + 0x6f3;
        }
        if (param_2 == 0xb4) {
          return 0x6e8;
        }
        if (param_2 == 0xbb) {
          return 0x6eb;
        }
      }
      else {
        if (param_2 == 0xd5) {
          return 0x6ef;
        }
        if (param_2 == 0x222) {
          return 0x6e9;
        }
      }
    }
    else {
      switch(param_2) {
      case 0x512:
        return 0x55c;
      case 0x514:
        return 0x55a;
      case 0x516:
        return 0x55e;
      case 0x518:
        return 0x562;
      case 0x51a:
        return 0x560;
      case 0x51c:
        return 0x564;
      case 0x55a:
        return 0x55b;
      case 0x55c:
        return 0x55d;
      case 0x55e:
        return 0x55f;
      case 0x560:
        return 0x561;
      case 0x562:
        return 0x563;
      case 0x564:
        return 0x565;
      }
    }
  }
  else {
    switch(param_2) {
    case 0x6da:
      return 0x6f1;
    case 0x6dc:
      return 0x6f3;
    case 0x6de:
      return 0x6f5;
    case 0x6e0:
      return 0x6f7;
    case 0x6e2:
      return 0x6f9;
    case 0x6e4:
      return 0x6fb;
    case 0x6e6:
      return 0x6fd;
    case 0x6e9:
      return 0x6ea;
    case 0x6eb:
      return 0x6ec;
    case 0x6ed:
      return 0x6ee;
    case 0x6ef:
      return 0x6f0;
    case 0x6f1:
      return 0x6f2;
    case 0x6f3:
      return 0x6f4;
    case 0x6f5:
      return 0x6f6;
    case 0x6f7:
      return 0x6f8;
    case 0x6f9:
      return 0x6fa;
    case 0x6fb:
      return 0x6fc;
    case 0x6fd:
      return 0x6fe;
    }
  }
  iVar1 = FUN_1023d0c0();
  return iVar1;
}



void __fastcall FUN_1022f870(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1023d090();
  if (iVar1 == 0) {
    return;
  }
  if ((*(char *)(param_1 + 0x8f1) != '\0') &&
     (FUN_1023b8c0(iVar1,"autoshotgun repeating delay"),
     *(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x7e0) < 0.2)) {
    return;
  }
  FUN_1023cdd0();
  return;
}



undefined ** FUN_1022f930(void)

{
  return &PTR_LAB_104c0a98;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022f940(void)

{
  if ((_DAT_10549548 & 1) == 0) {
    _DAT_10549548 = _DAT_10549548 | 1;
    FUN_100c78d0(&DAT_10549368,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_105493a4,"m_reloadState",0xb78,4,0,0);
    FUN_100c78d0(&DAT_105493e0,"m_reloadAnimState",0xb94,4,0,0);
    FUN_100c78d0(&DAT_1054941c,"m_reloadNumShells",0xb7c,4,0,0);
    FUN_100c7640(&DAT_10549458,"m_reloadStartTime",0xb84,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10549494,"m_reloadStartDuration",0xb88,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105494d0,"m_reloadInsertDuration",0xb8c,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1054950c,"m_reloadEndDuration",0xb90,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_105493a4,7,"DT_LocalActiveShotgunData");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022fa60(void)

{
  if ((_DAT_10549604 & 1) == 0) {
    _DAT_10549604 = _DAT_10549604 | 1;
    FUN_100c78d0(&DAT_10549550,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054958c,"baseclass",0,0,PTR_DAT_104c23c0,&LAB_100c7870);
    FUN_100c7730(&DAT_105495c8,"LocalShotgunData",0,0,&DAT_105496f8,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054958c,2,"DT_BaseShotgun");
  return 1;
}



undefined * FUN_1022faf0(void)

{
  return &DAT_104c0a5c;
}



undefined4 FUN_1022fb00(void)

{
  return 0x222;
}



int FUN_1022fb10(int param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_102c54c0(param_1,0x7f,param_2,&param_3);
  *(undefined1 *)(param_1 + 0x7f) = 0;
  return param_1;
}



void __fastcall FUN_1022fb40(int *param_1)

{
  undefined4 uVar1;
  
  if ((((param_1[0x20b] != 0) && ((char)param_1[0x2d2] != '\0')) &&
      ((float)param_1[0x1f8] < *(float *)(PTR_DAT_104aa844 + 0xc))) &&
     ((char)param_1[0x1fb] == '\0')) {
    uVar1 = FUN_10034b10(param_1[0x1ce]);
    switch(uVar1) {
    case 0x6e4:
    case 0x6e6:
    case 0x6fb:
    case 0x6fd:
      break;
    default:
                    // WARNING: Could not recover jumptable at 0x1022fba2. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x3d4))();
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1022fbd0(void)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_1023d090();
  if (iVar1 == 0) {
    fVar2 = (float10)FUN_1023d730();
    return fVar2;
  }
  if ((*(uint *)(iVar1 + 0x259c) >> 0x1d & 1) == 0) {
    return (float10)1;
  }
  iVar1 = 0;
  if ((_DAT_1054961c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_10549624);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1022fc20(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined1 auStack_80 [128];
  
  iVar3 = FUN_1023d090();
  if (iVar3 != 0) {
    iVar4 = 0;
    if ((_DAT_1054ccc4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar4 = *(int *)((iVar4 + 3) * 0x10 + DAT_1054cccc);
    iVar5 = (**(code **)(*(int *)(iVar3 + 8) + 0x24))();
    if (iVar4 != iVar5) {
      iVar4 = 0;
      if ((_DAT_1054ccc4 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (-1 < *(int *)((iVar4 + 3) * 0x10 + DAT_1054cccc)) {
        return;
      }
    }
    if ((*(uint *)(iVar3 + 0xffc) & 0x2000) != 0) {
      auStack_80[0] = 0;
      FUN_1022fb10(auStack_80,"==== %s ====\n","client");
      FUN_1020e840(iVar3,auStack_80,0);
      pcVar6 = "Reloading\n";
      if (*(char *)(param_1 + 0x7ec) == '\0') {
        pcVar6 = "Not reloading\n";
      }
      FUN_1020e840(iVar3,pcVar6,0);
      FUN_1022fb10(auStack_80,"Current time: %2.2f\n",(double)*(float *)(PTR_DAT_104aa844 + 0xc));
      FUN_1020e840(iVar3,auStack_80,0);
      FUN_1022fb10(auStack_80,"Attack time: %2.2f\n",(double)*(float *)(param_1 + 0x7e0));
      FUN_1020e840(iVar3,auStack_80,0);
      FUN_1022fb10(auStack_80,"clip1: %d\n",*(undefined4 *)(param_1 + 0x82c));
      FUN_1020e840(iVar3,auStack_80,0);
      FUN_1022fb10(auStack_80,&DAT_1038112c,
                   (&PTR_s_SHOTGUN_RELOAD_NONE_104c0a74)[*(int *)(param_1 + 0xb78)]);
      FUN_1020e840(iVar3,auStack_80,0);
      FUN_1022fb10(auStack_80,&DAT_1038112c,
                   (&PTR_s_SHOTGUN_RELOAD_ANIM_NONE_104c0a88)[*(int *)(param_1 + 0xb94)]);
      FUN_1020e840(iVar3,auStack_80,0);
      FUN_1022fb10(auStack_80,"Total Shells to reload: %d\n",*(undefined4 *)(param_1 + 0xb7c));
      FUN_1020e840(iVar3,auStack_80,0);
      FUN_1022fb10(auStack_80,"Reload Start Time: %2.2f\n",(double)*(float *)(param_1 + 0xb84));
      FUN_1020e840(iVar3,auStack_80,0);
      fVar1 = 0.0;
      if (0.0 < *(float *)(param_1 + 0xb84)) {
        fVar1 = (float)*(int *)(param_1 + 0xb7c) * *(float *)(param_1 + 0xb8c) +
                *(float *)(param_1 + 0xb90) + *(float *)(param_1 + 0xb88);
        fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0xb84);
        if (fVar2 <= fVar1) {
          fVar1 = fVar2;
        }
      }
      FUN_1022fb10(auStack_80,"Reload Duration: %2.2f\n",(double)fVar1);
      FUN_1020e840(iVar3,auStack_80,0);
      FUN_1020e840(iVar3,&DAT_10372814,0);
    }
  }
  return;
}



void __thiscall FUN_1022ff70(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  if ((param_1[0x2e6] != param_2) || (*(float *)(PTR_DAT_104aa844 + 0xc) != (float)param_1[0x2e7]))
  {
    param_1[0x2e6] = param_2;
    param_1[0x2e7] = *(int *)(PTR_DAT_104aa844 + 0xc);
    piVar1 = (int *)FUN_1023d090();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x4ec))(param_3,param_4);
      FUN_10245e20(piVar1,param_2);
      (**(code **)(*param_1 + 0x35c))(param_2);
      fVar3 = (float10)(**(code **)(*param_1 + 0x4f4))();
      param_1[0x13e] = (int)(float)((float10)1 / fVar3);
      iVar2 = FUN_1005b060(param_1[0x1f7]);
      if ((iVar2 != 0) && (iVar2 = FUN_1003cb50(0), iVar2 != 0)) {
        *(int *)(iVar2 + 0x10) = param_1[0x13e];
      }
    }
  }
  return;
}



void FUN_10230030(void)

{
  FUN_1023be60();
  FUN_1022fc20();
  return;
}



void __fastcall FUN_10230040(int *param_1)

{
  FUN_1023bec0();
  (**(code **)(*param_1 + 0x3c8))();
  FUN_1022fc20();
  return;
}



undefined4 * __fastcall FUN_10230060(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_1023bf50();
  *param_1 = C_BaseShotgun::vftable;
  param_1[1] = C_BaseShotgun::vftable;
  param_1[2] = C_BaseShotgun::vftable;
  param_1[3] = C_BaseShotgun::vftable;
  param_1[0x132] = C_BaseShotgun::vftable;
  local_4 = (undefined4 *)0x0;
  FUN_10016070(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_10016070(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_10013060(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_10016070(&local_4);
  param_1[0x2e7] = 0;
  param_1[0x2e6] = 0xffffffff;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_10230110(int *param_1)

{
  char cVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 uStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar2 = (int *)FUN_1023d090();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)piVar2[0x516] + 0xc))();
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*piVar2 + 0x4c8))();
      if ((cVar1 != '\0') || (cVar1 = FUN_101c9ae0(), cVar1 != '\0')) {
        fStack_4 = *(float *)(PTR_DAT_104aa844 + 0xc) + 1.0;
        FUN_10013060(&fStack_4);
        return 0;
      }
      if (((float)param_1[0x1f8] <= *(float *)(PTR_DAT_104aa844 + 0xc)) ||
         (*(char *)((int)param_1 + 0xb49) != '\0')) {
        if (param_1[0x2de] != 0) {
          return 0;
        }
        fStack_8 = 0.0;
        FUN_10013060(&fStack_8);
        FUN_10013060(PTR_DAT_104aa844 + 0xc);
        fStack_8 = 0.0;
        FUN_10016070(&fStack_8);
        fVar3 = (float)FUN_100112c0(param_1[0x209]);
        iVar4 = (**(code **)(*param_1 + 0x470))();
        fStack_8 = (float)(iVar4 - param_1[0x20b]);
        if ((int)fVar3 <= iVar4 - param_1[0x20b]) {
          fStack_8 = fVar3;
        }
        fVar3 = fStack_8;
        if (((int)fStack_8 < 1) && ((char)param_1[0x2d2] == '\0')) {
          return 0;
        }
        if (((char)param_1[0x2d2] != '\0') &&
           (iVar4 = (**(code **)(*param_1 + 0x470))(), (int)fVar3 < iVar4)) {
          fVar3 = 0.0;
          fStack_8 = 0.0;
        }
        if ((param_1[0x20b] == 0) || ((char)param_1[0x2d2] != '\0')) {
          uStack_c = (float)CONCAT13(1,(undefined3)uStack_c);
          FUN_1023bef0((int)&uStack_c + 3);
          if (*(char *)((int)param_1 + 0xb49) != '\0') {
            uStack_c = (float)((uint)uStack_c & 0xffffff);
            FUN_1023bef0((int)&uStack_c + 3);
            fStack_4 = 1.4013e-45;
            FUN_10016070(&fStack_4);
            uVar5 = 0xd5;
            goto LAB_102302ff;
          }
          fStack_4 = 2.8026e-45;
          if (param_1[0x20b] == 0) {
            FUN_10016070(&fStack_4);
            uVar5 = 0x6e0;
            goto LAB_102302ff;
          }
        }
        else {
          fStack_4 = 4.2039e-45;
        }
        FUN_10016070(&fStack_4);
        uVar5 = 0x6da;
LAB_102302ff:
        FUN_1022ff70(uVar5,5,fVar3);
        uVar5 = (**(code **)(*param_1 + 0x5ec))(uVar5);
        uVar5 = FUN_100348c0(uVar5);
        fVar6 = (float10)FUN_10012ac0(uVar5);
        fStack_8 = (float)fVar6;
        fVar6 = (float10)(**(code **)(*param_1 + 0x4f4))();
        fStack_8 = (float)(fVar6 * (float10)fStack_8);
        FUN_10013060(&fStack_8);
        fStack_8 = 1.4013e-45;
        FUN_10016070(&fStack_8);
        FUN_10016070(&uStack_c);
        FUN_10013060(PTR_DAT_104aa844 + 0xc);
        fStack_8 = 1.4013e-45;
        FUN_10016070(&fStack_8);
        FUN_1023bef0((int)register0x00000010 + -0xd);
        iVar4 = thunk_FUN_10011790();
        fStack_8 = *(float *)(iVar4 + 0x860);
        fVar6 = (float10)(**(code **)(*param_1 + 0x4f4))();
        fStack_8 = (float)(fVar6 * (float10)fStack_8);
        FUN_10013060(&fStack_8);
        if (param_1[0x2de] == 3) {
          uVar5 = (**(code **)(*param_1 + 0x5ec))(0x6de);
          uVar5 = FUN_100348c0(uVar5);
          fVar6 = (float10)FUN_10012ac0(uVar5);
          uStack_c = (float)fVar6;
          fVar6 = (float10)(**(code **)(*param_1 + 0x4f4))();
          fVar6 = fVar6 * (float10)uStack_c;
        }
        else {
          uVar5 = (**(code **)(*param_1 + 0x5ec))(0x6e4);
          uVar5 = FUN_100348c0(uVar5);
          fVar6 = (float10)FUN_10012ac0(uVar5);
          uStack_c = (float)fVar6;
          fVar6 = (float10)(**(code **)(*param_1 + 0x4f4))();
          fVar6 = fVar6 * (float10)uStack_c;
        }
        uStack_c = (float)fVar6;
        FUN_10013060(&uStack_c);
        FUN_1023c130((float)param_1[0x2df] * (float)param_1[0x2e3] + (float)param_1[0x2e4] +
                     (float)param_1[0x2e2]);
        if (param_1[0x2de] == 2) {
          iVar4 = 0;
          if ((_DAT_10549694 & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          uStack_c = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1054969c) +
                     *(float *)(PTR_DAT_104aa844 + 0xc);
          FUN_10013060(&uStack_c);
        }
        FUN_10013060(PTR_DAT_104aa844 + 0xc);
        return 1;
      }
      fStack_8 = *(float *)(PTR_DAT_104aa844 + 0xc);
    }
    else {
      fStack_8 = *(float *)(PTR_DAT_104aa844 + 0xc);
    }
    fStack_8 = fStack_8 + 1.0;
    FUN_10013060(&fStack_8);
  }
  return 0;
}



void __fastcall FUN_10230540(int *param_1)

{
  float *pfVar1;
  int iVar2;
  int *local_4;
  
  local_4 = param_1;
  iVar2 = FUN_1023d090();
  if ((((iVar2 != 0) && ((char)param_1[0x2d2] != '\0')) && (param_1[0x2de] == 0)) &&
     (((float)param_1[0x1f8] < *(float *)(PTR_DAT_104aa844 + 0xc) &&
      ((*(uint *)(iVar2 + 0x1004) & 0x2801) == 0)))) {
                    // WARNING: Could not recover jumptable at 0x10230591. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x3d4))();
    return;
  }
  pfVar1 = (float *)(param_1 + 0x236);
  if (0.0 < (float)param_1[0x236]) {
    if (*pfVar1 < *(float *)(PTR_DAT_104aa844 + 0xc)) {
      local_4 = (int *)0x0;
      FUN_10013060(&local_4);
      return;
    }
    iVar2 = FUN_1023d090();
    if (iVar2 != 0) {
      if ((*(uint *)(iVar2 + 0x1004) & 0x801) != 0) {
        local_4 = (int *)0x0;
        FUN_10013060(&local_4);
        return;
      }
      local_4 = (int *)*pfVar1;
      (**(code **)(*param_1 + 0x3d4))();
      if (0.0 < *pfVar1) {
        FUN_10013060(&local_4);
        return;
      }
    }
  }
  return;
}



void __fastcall FUN_10230630(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  float10 fVar4;
  undefined4 uStack_8;
  undefined4 local_4;
  
  iVar1 = FUN_1023d090();
  if (iVar1 == 0) {
    local_4 = 0;
    FUN_10016070(&local_4);
    if ((char)param_1[0x1fb] == '\0') {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
      if ((char)param_1[0x1fb] == '\0') {
        iVar1 = -1;
      }
    }
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x1fb) = 0;
      return;
    }
  }
  else {
    bVar3 = *(byte *)(iVar1 + 0x1004) & 1;
    if ((bVar3 == 0) || (param_1[0x20b] != 0)) {
      iVar1 = param_1[0x2de];
      if (0 < iVar1) {
        if (iVar1 < 3) {
          if (bVar3 != 0) {
            if ((float)param_1[0x2df] * (float)param_1[0x2e3] + (float)param_1[0x2e2] +
                (float)param_1[0x2e1] < *(float *)(PTR_DAT_104aa844 + 0xc)) {
              return;
            }
            FUN_1022ff70(0x6e6,7,0);
            local_4 = 4;
            FUN_10016070(&local_4);
            local_4 = 0;
            FUN_10016070(&local_4);
            FUN_10013060(PTR_DAT_104aa844 + 0xc);
            local_4 = 3;
            FUN_10016070(&local_4);
            uStack_8 = (float)CONCAT13(1,(undefined3)uStack_8);
            FUN_1023bef0((int)&uStack_8 + 3);
            uStack_8 = (float)CONCAT13(1,(undefined3)uStack_8);
            FUN_1023bef0((int)&uStack_8 + 3);
            local_4 = 0;
            FUN_10013060(&local_4);
            local_4 = 0;
            FUN_10013060(&local_4);
            uVar2 = (**(code **)(*param_1 + 0x5ec))(0x6e6);
            uVar2 = FUN_100348c0(uVar2);
            fVar4 = (float10)FUN_10012ac0(uVar2);
            uStack_8 = (float)fVar4;
            fVar4 = (float10)(**(code **)(*param_1 + 0x4f4))();
            uStack_8 = (float)(fVar4 * (float10)uStack_8);
            FUN_10013060(&uStack_8);
            FUN_1023c130(param_1[0x2e4]);
            FUN_10013060(PTR_DAT_104aa844 + 0xc);
            return;
          }
        }
        else {
          if (iVar1 != 4) goto LAB_102306d0;
          if (bVar3 != 0) {
            return;
          }
        }
        uStack_8 = (float)CONCAT13(1,(undefined3)uStack_8);
        FUN_1023bef0((int)&uStack_8 + 3);
      }
LAB_102306d0:
      local_4 = 0;
      FUN_10016070(&local_4);
      FUN_1023b2a0();
      return;
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1023088e)

void __thiscall FUN_10230860(int param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  FUN_10016070(&local_4);
  if (*(char *)(param_1 + 0x7ec) != '\0') {
    *(undefined1 *)(param_1 + 0x7ec) = 0;
  }
  thunk_FUN_102d0a60(param_2);
  return;
}



// WARNING: Removing unreachable block (ram,0x102308ee)

void __thiscall FUN_102308c0(int param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  FUN_10016070(&local_4);
  if (*(char *)(param_1 + 0x7ec) != '\0') {
    *(undefined1 *)(param_1 + 0x7ec) = 0;
  }
  thunk_FUN_1023d160(param_2);
  return;
}



void __fastcall FUN_10230920(int *param_1)

{
  int local_4;
  
  local_4 = *param_1 + 1;
  FUN_10016070(&local_4);
  return;
}



void __fastcall FUN_10230980(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_5;
  int local_4;
  
  iVar3 = FUN_1023d090();
  if (iVar3 == 0) {
    if (*(char *)(param_1 + 0x7ec) == '\0') {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
      if (*(char *)(param_1 + 0x7ec) == '\0') {
        iVar3 = -1;
      }
    }
    if (iVar3 != 0) {
      *(undefined1 *)(param_1 + 0x7ec) = 0;
      return;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0xb78);
    piVar1 = (int *)(param_1 + 0xb78);
    if (0 < iVar3) {
      if (iVar3 < 4) {
        iVar3 = *(int *)(param_1 + 0xb80);
        if (iVar3 < 1) {
          local_4 = 0;
        }
        else {
          local_4 = iVar3 + -1;
        }
        iVar2 = *(int *)(param_1 + 0xb94);
        if (0 < iVar2) {
          if (iVar2 < 3) {
            if ((float)local_4 * *(float *)(param_1 + 0xb8c) + *(float *)(param_1 + 0xb88) +
                *(float *)(param_1 + 0xb84) < *(float *)(PTR_DAT_104aa844 + 0xc)) {
              if (iVar3 < *(int *)(param_1 + 0xb7c)) {
                FUN_10230920();
                local_4 = 2;
                FUN_10016070(&local_4);
                uVar6 = 6;
                if (*piVar1 == 3) {
                  uVar5 = 0x6dc;
                }
                else {
                  uVar5 = 0x6e2;
                }
              }
              else {
                local_4 = 3;
                FUN_10016070(&local_4);
                uVar6 = 7;
                if (*piVar1 == 3) {
                  uVar5 = 0x6de;
                }
                else {
                  uVar5 = 0x6e4;
                }
              }
              FUN_1022ff70(uVar5,uVar6,0);
            }
          }
          else if ((iVar2 == 3) &&
                  ((float)*(int *)(param_1 + 0xb7c) * *(float *)(param_1 + 0xb8c) +
                   *(float *)(param_1 + 0xb90) + *(float *)(param_1 + 0xb88) +
                   *(float *)(param_1 + 0xb84) < *(float *)(PTR_DAT_104aa844 + 0xc))) {
            local_4 = 0;
            FUN_10016070(&local_4);
            local_5 = 0;
            FUN_1023bef0(&local_5);
          }
        }
      }
      else if ((iVar3 == 4) &&
              (*(float *)(param_1 + 0xb90) + *(float *)(param_1 + 0xb84) <
               *(float *)(PTR_DAT_104aa844 + 0xc))) {
        local_4 = 0;
        FUN_10016070(&local_4);
        local_5 = 0;
        FUN_1023bef0(&local_5);
      }
    }
    uVar4 = (uint)(*piVar1 != 0);
    if (*(byte *)(param_1 + 0x7ec) == uVar4) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
      if ((int)(*(byte *)(param_1 + 0x7ec) - uVar4) < 1) {
        iVar3 = -1;
      }
    }
    if (iVar3 != 0) {
      *(bool *)(param_1 + 0x7ec) = *piVar1 != 0;
    }
  }
  return;
}



undefined ** FUN_10230b90(void)

{
  return &PTR_LAB_104c0d0c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10230ba0(void)

{
  if ((_DAT_105497a0 & 1) == 0) {
    _DAT_105497a0 = _DAT_105497a0 | 1;
    FUN_100c78d0(&DAT_10549728,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10549764,"baseclass",0,0,PTR_DAT_104c0f28,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_10549764,1,"DT_WeaponBoomerClaw");
  return 1;
}



undefined * FUN_10230c10(void)

{
  return &DAT_104c0cf4;
}



void FUN_10230c20(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_boomer_claw",param_1,param_2,0);
  return;
}



undefined4 FUN_10230c40(void)

{
  return 0x13;
}



undefined4 FUN_10230d10(void)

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
         (cVar1 = (**(code **)(*piVar2 + 0x374))(), cVar1 != '\0')) {
        FUN_1015bbc0(piVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return 1;
}



undefined4 FUN_10230d90(float *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float *unaff_ESI;
  float *unaff_EDI;
  
  fVar5 = 0.0;
  if (0.0 <= param_3) {
    do {
      fVar5 = fVar5 + param_2;
      fVar1 = unaff_EDI[1];
      fVar2 = unaff_EDI[2];
      fVar3 = param_1[1];
      fVar4 = param_1[2];
      *unaff_ESI = *param_1 + *unaff_EDI * fVar5;
      unaff_ESI[1] = fVar1 * fVar5 + fVar3;
      unaff_ESI[2] = fVar2 * fVar5 + fVar4;
      uVar6 = (**(code **)*DAT_104f31e0)();
      if ((uVar6 & 0x200400b) == 0) {
        return 1;
      }
    } while ((!NAN(fVar5) && !NAN(param_3)) && fVar5 < param_3 != (fVar5 == param_3));
  }
  return 0;
}



undefined4 __fastcall FUN_10230e10(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_1[3]) {
    do {
      piVar1 = *(int **)(*param_1 + iVar3 * 4);
      cVar2 = (**(code **)(*piVar1 + 0x214))();
      if (((cVar2 == '\0') && (cVar2 = (**(code **)(piVar1[2] + 0x20))(), cVar2 == '\0')) &&
         (cVar2 = FUN_1014ba30(piVar1), cVar2 == '\0')) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[3]);
  }
  return 1;
}



void FUN_10230e70(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6)

{
  char *pcVar1;
  char cVar2;
  undefined **local_20 [8];
  
  if (param_5 == 0) {
    return;
  }
  pcVar1 = (char *)(param_3 * 0x50 + 0x1c0 + param_5);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  if (*pcVar1 == '\0') {
    return;
  }
  FUN_10190df0();
  local_20[0] = CBroadcastRecipientFilter::vftable;
  FUN_10191110();
  if ((((0 < *(int *)(PTR_PTR_104b8868 + 0x10)) || (PTR_PTR_104b8868[8] != '\0')) ||
      (*(int *)(param_5 + 0x664) != 4)) ||
     (cVar2 = (**(code **)(*param_1 + 0x450))(), cVar2 != '\0')) goto LAB_10230f8c;
  cVar2 = FUN_10058260(param_1);
  if (cVar2 == '\0') {
LAB_10230f32:
    FUN_1014d820(local_20,param_2,pcVar1,param_4,param_6,0);
    cVar2 = FUN_10058260(param_1);
    if (cVar2 == '\0') goto LAB_10230f8c;
    FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\terror\\weapons\\Bullet.cpp",
                 0x83,param_1);
    FUN_101e38f0(0x3dcccccd);
  }
  else {
    FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\terror\\weapons\\Bullet.cpp",
                 0x78,param_1);
    cVar2 = FUN_101e0b50();
    if (cVar2 == '\0') {
      FUN_100992b0();
      goto LAB_10230f32;
    }
  }
  FUN_100992b0();
LAB_10230f8c:
  FUN_10190e20();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10230fa0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_EBX;
  undefined1 auStack_e [2];
  undefined4 uStack_c;
  
  iVar5 = 0;
  if ((_DAT_1054981c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_10549824) != 0) {
    iVar5 = 0;
    if ((_DAT_10549894 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (((*(int *)((iVar5 + 3) * 0x10 + DAT_1054989c) != 0) && ((param_3 & 2) != 0)) &&
       ((*(ushort *)(param_1 + 0x42) & 900) == 0)) {
      switch(param_4) {
      case 0x41:
      case 0x42:
      case 0x46:
      case 0x47:
      case 0x48:
      case 0x49:
      case 0x53:
      case 0x58:
      case 0x5a:
        break;
      default:
        iVar5 = 0;
        if ((param_3 & 0x20000000) == 0) {
          if ((_DAT_1054990c & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          iVar6 = DAT_10549914;
        }
        else {
          if ((_DAT_10549984 & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          iVar6 = DAT_1054998c;
        }
        uVar1 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + iVar6);
        iVar5 = (**(code **)(*DAT_104f31d8 + 8))(1,10);
        iVar6 = FUN_10323720();
        if (iVar5 <= iVar6) {
          uVar2 = *(undefined4 *)(param_1 + 0xc);
          uVar3 = *(undefined4 *)(param_1 + 0x10);
          uVar4 = *(undefined4 *)(param_1 + 0x14);
          FUN_102bbed0(param_1 + 0x18,auStack_e + -6);
          FUN_10116ca0("impact_ricochet",uVar2,uVar3,uVar4,unaff_EBX,uVar1,uStack_c,0,1,0xffffffff);
        }
      }
    }
  }
  return;
}



uint FUN_10231130(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  piVar2 = (int *)FUN_1007ed70();
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    iVar5 = 1;
    do {
      piVar3 = (int *)FUN_1015b0a0(iVar5);
      if (piVar3 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar3 + 0x214))();
        if (cVar1 != '\0') {
          if (piVar2 != (int *)0x0) {
            cVar1 = (**(code **)(*piVar2 + 0x10))(iVar5);
            if (cVar1 == '\0') goto LAB_1023119c;
          }
          cVar1 = (**(code **)(piVar3[2] + 0x20))();
          if (cVar1 == '\0') {
            uVar4 = FUN_1014ba30(piVar3);
            if ((char)uVar4 == '\0') {
              return uVar4 & 0xffffff00;
            }
          }
        }
      }
LAB_1023119c:
      iVar5 = iVar5 + 1;
    } while (iVar5 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  FUN_1021ffc0(param_1);
  uVar4 = FUN_10230e10(param_1);
  return uVar4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102311d0(void)

{
  DAT_10549a6c = 0;
  if (-1 < DAT_10549a68) {
    if (DAT_10549a60 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(DAT_10549a60);
      DAT_10549a60 = 0;
    }
    DAT_10549a64 = 0;
  }
  _DAT_10549a70 = DAT_10549a60;
  FUN_100d2f30(0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10231220(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  char *pcStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_a8;
  undefined1 auStack_7c [32];
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  char cStack_26;
  int *piStack_4;
  
  iVar2 = 0;
  if ((_DAT_1054981c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_10549824) != 0) {
    uVar3 = (**(code **)*DAT_104f31e0)(param_3 + 0xc,0);
    if ((uVar3 & 0x30) == 0) {
      if ((*(ushort *)(param_3 + 0x42) & 900) == 0) {
        piVar1 = *(int **)(param_3 + 0x4c);
        iVar2 = 0;
        if ((_DAT_1051029c & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((*(int *)((iVar2 + 3) * 0x10 + DAT_105102a4) == 0) && (piVar1 != (int *)0x0)) {
          iVar2 = (**(code **)(*piVar1 + 0x128))();
          iVar4 = (**(code **)(*piStack_4 + 0x128))();
          if (iVar2 == iVar4) {
            return;
          }
        }
        FUN_1009e620(param_3,unaff_retaddr,0);
      }
    }
    else {
      FUN_100114f0(param_3,param_3 + 0xc,0x30,piStack_4,0,auStack_5c);
      if (cStack_26 != '\x01') {
        uStack_cc = 0;
        uStack_c8 = 0;
        uStack_c4 = 0x3f800000;
        FUN_102bbed0(&uStack_cc,auStack_7c + -0x5c);
        FUN_10116ca0("impact_water",uStack_50,uStack_4c,uStack_48,unaff_EDI,unaff_ESI,uStack_d0,0,1,
                     0xffffffff);
        FUN_10191090();
        FUN_1001b320();
        uStack_b8 = 0x3f800000;
        puStack_a8 = &uStack_50;
        uStack_c0 = 2;
        pcStack_bc = "Physics.WaterSplash";
        uStack_b4 = 0x4b;
        FUN_1014d680(auStack_7c,0,&uStack_c0);
        FUN_101499e0();
        FUN_10190e20();
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10231400(char *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  void *_Src;
  int iVar6;
  undefined1 auStack_20 [32];
  
  iVar4 = 0;
  if ((_DAT_1054981c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_10549824) != 0) {
    iVar4 = 0;
    if (0 < DAT_10549a6c) {
      iVar6 = 0;
      iVar5 = DAT_10549a60;
      do {
        fVar1 = *param_2 - *(float *)(iVar6 + 4 + iVar5);
        fVar2 = param_2[1] - *(float *)(iVar6 + 8 + iVar5);
        fVar3 = param_2[2] - *(float *)(iVar6 + 0xc + iVar5);
        if (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 < 90000.0) {
          iVar5 = __stricmp(*(char **)(iVar6 + iVar5),param_1);
          if (iVar5 == 0) {
            return;
          }
          iVar5 = DAT_10549a60;
        }
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + 0x10;
      } while (iVar4 < DAT_10549a6c);
    }
    FUN_10191090();
    FUN_1014d820(auStack_20,0,param_1,param_2,0,0);
    iVar4 = DAT_10549a6c;
    if (DAT_10549a64 < DAT_10549a6c + 1) {
      FUN_102f4740((DAT_10549a6c - DAT_10549a64) + 1);
    }
    DAT_10549a6c = DAT_10549a6c + 1;
    iVar5 = (DAT_10549a6c - iVar4) + -1;
    _DAT_10549a70 = DAT_10549a60;
    if (0 < iVar5) {
      _Src = (void *)(DAT_10549a60 + iVar4 * 0x10);
      _memmove((void *)((int)_Src + 0x10),_Src,iVar5 * 0x10);
    }
    iVar4 = iVar4 * 0x10;
    *(char **)(iVar4 + DAT_10549a60) = param_1;
    iVar5 = DAT_10549a60;
    *(float *)(iVar4 + 4 + DAT_10549a60) = *param_2;
    iVar5 = iVar4 + 4 + iVar5;
    *(float *)(iVar5 + 4) = param_2[1];
    *(float *)(iVar5 + 8) = param_2[2];
    FUN_10190e20();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_10231570(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  cVar1 = FUN_1015b820(param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = 0;
  if ((_DAT_105499fc & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((((*(int *)((iVar2 + 3) * 0x10 + DAT_10549a04) == 0) &&
       (piVar3 = (int *)(**(code **)(*param_2 + 0x1c))(), piVar3 != (int *)0x0)) &&
      (cVar1 = (**(code **)(*piVar3 + 0x214))(), cVar1 != '\0')) &&
     (iVar2 = (**(code **)(*piVar3 + 0x128))(), iVar2 == *(int *)(param_1 + 0x24))) {
    return 0;
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_10231600(undefined4 param_1)

{
  FUN_100d2f30(FUN_10231400);
  DAT_10549a6c = 0;
  if (DAT_10549a68 < 0) {
    _DAT_10549a70 = DAT_10549a60;
    return param_1;
  }
  if (DAT_10549a60 != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(DAT_10549a60);
    DAT_10549a60 = 0;
  }
  _DAT_10549a70 = DAT_10549a60;
  DAT_10549a64 = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10231670(int *param_1,int *param_2,int param_3,float *param_4,float *param_5,int *param_6,
                 float *param_7)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  bool bVar8;
  float10 fVar9;
  char cStack_1b3;
  undefined4 uStack_1b0;
  uint uStack_1ac;
  undefined ***local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float fStack_198;
  undefined **local_190 [9];
  int local_16c [6];
  undefined1 auStack_154 [4];
  undefined1 local_150 [8];
  undefined1 auStack_148 [4];
  float local_144;
  float local_140;
  float local_13c;
  float fStack_124;
  short sStack_110;
  int *piStack_108;
  int *local_104;
  undefined1 auStack_f8 [12];
  undefined1 auStack_ec [12];
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  byte bStack_bc;
  short sStack_ac;
  int *piStack_a0;
  undefined1 local_90 [140];
  
  uStack_1b0._0_2_ = CONCAT11(1,(byte)uStack_1b0);
  if (*(float *)(param_3 + 0x7f0) != *param_7) {
    uStack_1b0._0_2_ = (ushort)(byte)uStack_1b0;
  }
  fVar1 = *param_7;
  local_1a4 = *param_4 + *param_5 * fVar1;
  local_1a0 = param_5[1] * fVar1 + param_4[1];
  local_19c = param_5[2] * fVar1 + param_4[2];
  FUN_1015bb90(0);
  local_190[0] = CBulletTraceFilter::vftable;
  local_16c[0] = (-(uint)(uStack_1b0._1_1_ != '\0') & 0xfffffffd) + 2;
  FUN_1015bbc0(param_1);
  if (*param_2 != 0) {
    FUN_1015bbc0(*param_2);
  }
  uVar5 = param_1[0x6b1];
  if (((uVar5 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar5 & 0xfff) * 0x10 + 4) + 4) == uVar5 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar5 & 0xfff) * 0x10 + 4) != 0)) {
    uVar5 = param_1[0x6b1];
    if ((uVar5 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar5 & 0xfff) * 0x10 + 4) + 4) != uVar5 >> 0xc)) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar5 & 0xfff) * 0x10 + 4);
    }
    FUN_1015bbc0(uVar6);
  }
  uVar5 = param_1[0x425];
  if (((uVar5 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar5 & 0xfff) * 0x10 + 4) + 4) == uVar5 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar5 & 0xfff) * 0x10 + 4) != 0)) {
    uVar5 = param_1[0x425];
    if ((uVar5 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar5 & 0xfff) * 0x10 + 4) + 4) != uVar5 >> 0xc)) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar5 & 0xfff) * 0x10 + 4);
    }
    FUN_1015bbc0(uVar6);
  }
  local_1a8 = local_190;
  FUN_10230d10(&local_1a8);
  FUN_10010ff0(param_4,&local_1a4,0x4600400b,local_190,local_150);
  local_1a4 = local_144 + *param_5 * 40.0;
  local_1a0 = local_140 + param_5[1] * 40.0;
  local_19c = param_5[2] * 40.0 + local_13c;
  FUN_1014b9a0(param_4,&local_1a4,0x4600400b,local_190,local_150);
  FUN_10231130(local_90);
  if (local_104 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*local_104 + 0x21c))();
  }
  *param_2 = iVar4;
  iVar4 = 0;
  if ((_DAT_1053042c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_10530434) != 0) {
    FUN_100bd280(local_150,&local_144,0x3e4ccccd,0,0,0xff,0xff,1,0x40a00000);
  }
  if ((uStack_1b0._1_1_ != '\0') &&
     ((*(byte *)(param_1 + 0x59) < 3 ||
      (uVar5 = (**(code **)*DAT_104f31e0)(local_150,0), (uVar5 & 0x30) == 0)))) {
    iVar4 = 0;
    if ((_DAT_10549894 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + DAT_1054989c) != 0) {
      uVar6 = *(undefined4 *)(param_3 + 0x620);
      iVar4 = *param_1;
      FUN_101f3320(uVar6);
      uVar6 = FUN_1000ba30(uVar6);
      (**(code **)(iVar4 + 100))(local_150,local_150,uVar6);
    }
  }
  if (fStack_124 == 1.0) {
    *param_6 = 0;
    FUN_101499e0();
    return;
  }
  iVar4 = (**(code **)(*DAT_10519498 + 0x14))((int)sStack_110);
  uVar5 = (uint)*(ushort *)(iVar4 + 0x4c);
  fStack_198 = *(float *)(param_3 + 0x874);
  local_19c = 0.5;
  uStack_1b0 = 1.0;
  uStack_1ac = uVar5;
  FUN_101c6750(uVar5,&uStack_1b0,&local_19c);
  bVar8 = ((uint)fStack_124 & 10) != 0;
  bVar2 = false;
  if ((bVar8) && (cStack_1b3 != '\0')) {
    *param_6 = *param_6 + 1;
    uStack_1b0 = 1.0;
    bVar2 = true;
    local_19c = 0.99;
  }
  else {
    bVar8 = false;
  }
  iVar4 = 0;
  if ((_DAT_105302c4 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_105302cc) == 1) {
LAB_10231a90:
    local_1a8 = (undefined ***)0x0;
    local_1a4 = 0.0;
    local_1a0 = 0.0;
    local_16c[0] = 0x40000000;
    local_16c[1] = 0x40000000;
    local_16c[2] = 0x40000000;
    local_16c[3] = 0xc0000000;
    local_16c[4] = 0xc0000000;
    local_16c[5] = 0xc0000000;
    (**(code **)(*DAT_104f31ac + 4))
              (auStack_148,local_16c + 3,local_16c,&local_1a8,0xff,0,0,0x7f,0x40800000);
    if ((piStack_108 != (int *)0x0) &&
       (cVar3 = (**(code **)(*piStack_108 + 0x214))(), cVar3 != '\0')) {
      if (piStack_108 != (int *)0x0) {
        (**(code **)(*piStack_108 + 0x214))();
      }
      FUN_10038070(0x40800000,1);
      uVar5 = uStack_1ac;
    }
  }
  else {
    iVar4 = 0;
    if ((_DAT_105302c4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + DAT_105302cc) == 2) goto LAB_10231a90;
  }
  uVar6 = *(undefined4 *)(param_3 + 0x620);
  FUN_101f3320(uVar6);
  uVar6 = FUN_1000b9b0(uVar6);
  FUN_10231220(param_1,uVar6,auStack_154);
  *param_6 = *param_6 + -1;
  if (*param_6 == 0) {
    FUN_10230fa0(auStack_154,param_5,uVar6,uVar5);
    FUN_101499e0();
    return;
  }
  if ((piStack_108 != (int *)0x0) && (iVar4 = (**(code **)(*piStack_108 + 0x21c))(), iVar4 != 0)) {
    piVar7 = (int *)(**(code **)(*piStack_108 + 0x21c))();
    iVar4 = (**(code **)(*piVar7 + 0x370))();
    if (iVar4 == 5) goto LAB_10231d95;
  }
  cVar3 = FUN_10230d90(auStack_148,0x41c00000,0x43000000);
  if (cVar3 == '\0') {
    FUN_10230fa0(auStack_154,param_5,uVar6,uStack_1ac);
    *param_6 = 0;
    FUN_101499e0();
    return;
  }
  FUN_10010ff0(auStack_f8,auStack_148,0x4600400b,0,auStack_ec);
  if ((piStack_a0 != piStack_108) && (piStack_a0 != (int *)0x0)) {
    FUN_100114f0(auStack_f8,auStack_148,0x4600400b,piStack_a0,0,auStack_ec);
  }
  iVar4 = (**(code **)(*DAT_10519498 + 0x14))((int)sStack_ac);
  uVar5 = (uint)*(ushort *)(iVar4 + 0x4c);
  if ((bVar8) && ((bStack_bc & 8) != 0)) {
    bVar8 = true;
  }
  else {
    bVar8 = false;
  }
  if (((bVar2) && (!bVar8)) && (*param_6 = *param_6 + -1, *param_6 == 0)) {
    FUN_101499e0();
    return;
  }
  if ((uStack_1ac == uVar5) && ((uVar5 == 0x57 || (uVar5 == 0x4d)))) {
    uStack_1b0 = uStack_1b0 + uStack_1b0;
  }
  fVar9 = (float10)FUN_10040a60(&fStack_e0);
  if ((float10)uStack_1b0 * (float10)fStack_198 < fVar9) {
    *param_6 = 0;
    FUN_101499e0();
    return;
  }
  FUN_1009e620(auStack_ec,uVar6,0);
  fVar9 = (float10)FUN_10040a60(param_4);
  *param_7 = (float)((float10)*param_7 - fVar9);
  *param_4 = fStack_e0;
  param_4[1] = fStack_dc;
  param_4[2] = fStack_d8;
LAB_10231d95:
  FUN_101499e0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_10231db0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float *param_5,
            float param_6,float param_7,undefined4 param_8)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 local_c [12];
  
  iVar3 = (int)param_7;
  iVar5 = thunk_FUN_101cfeb0(param_7);
  uVar4 = param_8;
  if (iVar5 != 0) {
    param_7 = *(float *)(iVar5 + 0x7f0);
    local_24 = *param_5;
    local_20 = param_5[1];
    local_1c = param_5[2];
    uVar1 = *(uint *)(param_1 + 0x1094);
    if (((uVar1 == 0xffffffff) ||
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) {
      fVar7 = (float10)FUN_1015b140("CTerrorPlayer::FireBullet Spread",-param_6,param_6,param_8);
      param_6 = (float)fVar7;
      fVar7 = (float10)FUN_1015b140("CTerrorPlayer::FireBullet SpreadDir",0,0x43340000,uVar4);
    }
    else {
      fVar7 = (float10)RandomFloat(-param_6,param_6);
      param_6 = (float)fVar7;
      fVar7 = (float10)RandomFloat(0,0x43340000);
    }
    fVar8 = (float10)fsin(fVar7 * (float10)0.017453292519943295);
    local_24 = (float)(fVar8 * (float10)param_6 + (float10)local_24);
    fVar7 = (float10)fcos(fVar7 * (float10)0.017453292519943295);
    local_20 = (float)(fVar7 * (float10)param_6 + (float10)local_20);
    FUN_102bbcf0(&local_24,local_c);
    iVar6 = 0;
    if ((_DAT_1053033c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (0 < *(int *)((iVar6 + 3) * 0x10 + DAT_10530344)) {
      iVar6 = 0;
      if ((_DAT_1053033c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar6 = FUN_1015b0a0(*(undefined4 *)((iVar6 + 3) * 0x10 + DAT_10530344));
      if (iVar6 != 0) {
        FUN_10038070(0x40800000,1);
      }
    }
    piVar2 = DAT_105831c8;
    (**(code **)(*DAT_105831c8 + 100))();
    param_6 = *(float *)(iVar5 + 0x870);
    param_8 = 0;
    param_5 = (float *)param_7;
    uStack_18 = param_2;
    uStack_14 = param_3;
    uStack_10 = param_4;
    do {
      if (param_6 == 0.0) break;
      FUN_10231670(param_1,&param_8,iVar5,&uStack_18,local_c,&param_6,&param_5);
    } while ((((param_6 == 0.0) || (iVar3 != 5)) && (iVar3 != 4)) ||
            ((*(float *)(iVar5 + 0x878) <= 0.0 ||
             (param_7 - (float)param_5 <= *(float *)(iVar5 + 0x878)))));
    (**(code **)(*piVar2 + 0x68))();
  }
  return;
}



void FUN_10232010(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_80 [128];
  
  piVar4 = (int *)FUN_100a23f0(param_1);
  if ((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0x214))(), cVar1 != '\0')) {
    iVar5 = FUN_101cfe90(param_4);
    if (iVar5 == 0) {
      DevMsg("FireTerrorBullets: weapon alias for ID %d not found\n",param_4);
      return;
    }
    FUN_102c5470(auStack_80,0x80,"weapon_%s",iVar5);
    sVar2 = FUN_10181a30(auStack_80);
    sVar3 = FUN_100c0390();
    if (sVar2 == sVar3) {
      DevMsg("FireTerrorBullets: LookupWeaponInfoSlot failed for weapon %s\n",auStack_80);
      return;
    }
    iVar5 = FUN_10181950(sVar2);
    cVar1 = (**(code **)(piVar4[2] + 0x20))();
    if (cVar1 == '\0') {
      (**(code **)(*piVar4 + 0x4ec))(param_5 != 0,0);
    }
    cVar1 = FUN_10058260(piVar4);
    if (cVar1 == '\0') {
      cVar1 = FUN_101ddd10(0x12);
      FUN_10230e70(piVar4,param_1,(-(cVar1 != '\0') & 10U) + 1,param_2,iVar5,param_8);
    }
    FUN_10231600();
    FUN_100d2f20(3);
    iVar6 = 0;
    if (0 < *(int *)(iVar5 + 0x7f8)) {
      do {
        iVar6 = iVar6 + 1;
        FUN_10231db0(*param_2,param_2[1],param_2[2],param_3,param_7,param_4,iVar6);
      } while (iVar6 < *(int *)(iVar5 + 0x7f8));
    }
    FUN_100d2f20(0xffffffff);
    FUN_102311d0();
  }
  return;
}



undefined * FUN_102321d0(void)

{
  return &DAT_104c0e58;
}



undefined4 __thiscall FUN_102321f0(undefined4 param_1,byte param_2)

{
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10232210(void)

{
  if ((_DAT_10549cd0 & 1) == 0) {
    _DAT_10549cd0 = _DAT_10549cd0 | 1;
    FUN_100c78d0(&DAT_10549a78,"should_never_see_this",0,4,0,0);
    FUN_100c7690(&DAT_10549ab4,"m_vecOrigin",0x14,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_10549af0,"m_vecAngles[0]",0x20,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10549b2c,"m_vecAngles[1]",0x24,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_10549b68,"m_iWeaponID",0x2c,4,0,0);
    FUN_100c78d0(&DAT_10549ba4,"m_iMode",0x30,4,0,0);
    FUN_100c78d0(&DAT_10549be0,"m_iSeed",0x34,4,0,0);
    FUN_100c78d0(&DAT_10549c1c,"m_iPlayer",0x10,4,0,0);
    FUN_100c7640(&DAT_10549c58,"m_flSpread",0x38,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10549c94,"m_flSoundTime",0x3c,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_10549ab4,9,"DT_TEBullets");
  return 1;
}



void __fastcall FUN_10232350(int param_1)

{
  undefined **local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined1 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  local_4c = 0;
  local_48 = 0;
  local_54 = 0;
  local_44 = 0;
  local_50 = 0;
  local_40 = 0;
  local_34 = 0;
  local_3c = 0;
  local_30 = 0;
  local_38 = 0;
  local_2c = 0;
  local_18 = 0;
  local_28 = 0;
  local_14 = 0;
  local_20 = 0;
  local_10 = 0;
  local_1e = 0;
  local_c = 0;
  local_1c = 0;
  local_24 = *(undefined4 *)(param_1 + 0x30);
  local_8 = 0;
  local_4 = 0;
  local_58 = CUserCmd::vftable;
  FUN_10015200(&local_58);
  FUN_10232010(*(int *)(param_1 + 0xc) + 1,param_1 + 0x10,param_1 + 0x1c,
               *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
               *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x38));
  return;
}



undefined ** FUN_10232410(void)

{
  return &PTR_LAB_104c0f44;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10232420(void)

{
  if ((_DAT_10549da8 & 1) == 0) {
    _DAT_10549da8 = _DAT_10549da8 | 1;
    FUN_100c78d0(&DAT_10549d30,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10549d6c,"baseclass",0,0,PTR_DAT_104c2630,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_10549d6c,1,"DT_WeaponClaw");
  return 1;
}



undefined * FUN_10232490(void)

{
  return &DAT_104c0f2c;
}



undefined4 * __fastcall FUN_102324a0(undefined4 *param_1)

{
  FUN_1023e8f0();
  *param_1 = C_Claw::vftable;
  param_1[1] = C_Claw::vftable;
  param_1[2] = C_Claw::vftable;
  param_1[3] = C_Claw::vftable;
  param_1[0x132] = C_Claw::vftable;
  return param_1;
}



void FUN_102324e0(void)

{
  FUN_1023d6b0();
  FUN_1014c910("Claw.Swing");
  FUN_1014c910("Claw.Hit");
  FUN_1014c910("Claw.HitFlesh");
  FUN_1014c910("Claw.Swing");
  FUN_1014c910("Claw.Hit");
  FUN_1014c910("Claw.HitFlesh");
  FUN_100989d0("KnifeSlash");
  return;
}



void FUN_10232530(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  return;
}



void FUN_10232550(void)

{
  int iVar1;
  
  iVar1 = FUN_102174a0();
  if (iVar1 != 0) {
    FUN_10217630(2);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_102325e0(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar2 = (int *)FUN_1023d090();
  if (piVar2 != (int *)0x0) {
    fVar5 = (float10)(**(code **)(*piVar2 + 0x4d0))();
    if ((float10)10.0 <= fVar5) {
      iVar3 = 0;
      if ((_DAT_10549f5c & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uStack_20 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10549f64);
      piVar2 = (int *)FUN_100121a0();
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x234))();
      uStack_18 = *puVar4;
      uStack_14 = puVar4[1];
      uStack_10 = puVar4[2];
      FUN_102bbcf0(&uStack_18,&fStack_c);
      if (0.95 < (fStack_8 + fStack_c) * 0.0 - fStack_4 * 1.0) {
        iVar3 = 0;
        if ((_DAT_10549fd4 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uStack_20 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10549fdc);
      }
      iVar3 = 0;
      if ((_DAT_10549ee4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar1 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10549eec);
      iVar3 = 0;
      if ((_DAT_10549df4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      (**(code **)(*param_1 + 0x600))
                (*(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10549dfc),uVar1,uStack_20);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall thunk_FUN_102325e0(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar2 = (int *)FUN_1023d090();
  if (piVar2 != (int *)0x0) {
    fVar5 = (float10)(**(code **)(*piVar2 + 0x4d0))();
    if ((float10)10.0 <= fVar5) {
      iVar3 = 0;
      if ((_DAT_10549f5c & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uStack_20 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10549f64);
      piVar2 = (int *)FUN_100121a0();
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x234))();
      uStack_18 = *puVar4;
      uStack_14 = puVar4[1];
      uStack_10 = puVar4[2];
      FUN_102bbcf0(&uStack_18,&fStack_c);
      if (0.95 < (fStack_8 + fStack_c) * 0.0 - fStack_4 * 1.0) {
        iVar3 = 0;
        if ((_DAT_10549fd4 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uStack_20 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10549fdc);
      }
      iVar3 = 0;
      if ((_DAT_10549ee4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar1 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10549eec);
      iVar3 = 0;
      if ((_DAT_10549df4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      (**(code **)(*param_1 + 0x600))
                (*(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10549dfc),uVar1,uStack_20);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10232750(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_1023d090();
  if (piVar1 != (int *)0x0) {
    iVar2 = 0;
    if ((_DAT_1054a0c4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1054a0cc) == 0) {
      uVar3 = 0xbb;
    }
    else {
      uVar3 = 0xc3;
    }
    (**(code **)(*param_1 + 0x35c))(uVar3);
    (**(code **)(*piVar1 + 0x4ec))(8,0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102327c0(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  if (param_1 == '\0') {
    iVar4 = 0;
    if ((_DAT_10549df4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10549dfc);
    iVar4 = 0;
    if ((_DAT_10549e6c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10549e74);
    iVar4 = FUN_1023d0f0();
    fVar3 = *(float *)(iVar4 + 8);
    fVar5 = (float10)FUN_100c8250();
    FUN_1023ee70((float)(((float10)fVar3 - fVar5) - ((float10)fVar1 - (float10)fVar2)));
  }
  return;
}



uint FUN_10232860(undefined4 *param_1)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined **local_80 [8];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined2 local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  piVar2 = (int *)FUN_1023d090();
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    uVar1 = *(ushort *)(param_1 + 0x10);
    uVar3 = (uint)uVar1;
    if ((0 < (short)uVar1) && ((short)uVar1 < 0x100)) {
      FUN_100155b0();
      local_60 = param_1[3];
      local_c = param_1[0x14];
      local_5c = param_1[4];
      local_18 = *(undefined2 *)(param_1 + 0x10);
      local_58 = param_1[5];
      local_54 = *param_1;
      local_10 = 4;
      local_50 = param_1[1];
      local_4c = param_1[2];
      if ((int *)param_1[0x13] == (int *)0x0) {
        local_2c = 0xffffffff;
      }
      else {
        puVar4 = (undefined4 *)(**(code **)(*(int *)param_1[0x13] + 8))();
        local_2c = *puVar4;
      }
      FUN_10190df0();
      local_80[0] = CPASFilter::vftable;
      FUN_10191190(&local_60);
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x2c))();
      uStack_3c = *puVar4;
      uStack_38 = puVar4[1];
      uStack_34 = puVar4[2];
      uStack_30 = 1;
      FUN_1019e2e0(local_80,0,"KnifeSlash",&local_60);
      uVar3 = FUN_10190e20();
    }
  }
  return uVar3 & 0xffffff00;
}



void __fastcall FUN_10232980(int *param_1)

{
  char cVar1;
  int *local_4;
  
  local_4 = param_1;
  cVar1 = FUN_10015300();
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x7c))();
  }
  local_4 = (int *)0xffffffff;
  FUN_10016070(&local_4);
  FUN_1023f590();
  return;
}



void __fastcall FUN_102329c0(int param_1)

{
  if (*(char *)(param_1 + 0xb4b) == '\0') {
    (**(code **)(*(int *)(param_1 + 4) + 0x90))("muzzle_flash");
    return;
  }
  if (*(char *)(param_1 + 0xb4a) == '\0') {
    (**(code **)(*(int *)(param_1 + 4) + 0x90))("muzzle_flash_l");
    return;
  }
  (**(code **)(*(int *)(param_1 + 4) + 0x90))("muzzle_flash_r");
  return;
}



void __fastcall FUN_10232a10(int param_1)

{
  if (*(char *)(param_1 + 0xb4b) == '\0') {
    (**(code **)(*(int *)(param_1 + 4) + 0x90))("shell");
    return;
  }
  if (*(char *)(param_1 + 0xb4a) == '\0') {
    (**(code **)(*(int *)(param_1 + 4) + 0x90))("shell_l");
    return;
  }
  (**(code **)(*(int *)(param_1 + 4) + 0x90))("shell_r");
  return;
}



void __thiscall FUN_10232a60(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = (**(code **)(*param_1 + 0x580))(1);
  FUN_101bb010(uVar2);
  cVar1 = FUN_100125a0();
  if (cVar1 != '\0') {
    iVar3 = (**(code **)(*param_1 + 0x490))();
    if (iVar3 < 2) {
      iVar3 = param_1[0x228];
      iVar4 = param_1[0x20b];
      goto LAB_10232aa8;
    }
  }
  iVar3 = -1;
  iVar4 = -1;
LAB_10232aa8:
  uVar2 = (**(code **)(*param_1 + 0x580))(iVar4,iVar3);
  FUN_101d3810(param_2,uVar2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10232ad0(float param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  char unaff_BL;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uStack_28;
  int local_20;
  undefined1 local_c;
  undefined8 uStack_8;
  int iStack_4;
  
  local_20 = FUN_1009e590();
  local_20 = local_20 / 2;
  iVar4 = FUN_1009e570();
  iVar5 = FUN_101f3930();
  if (iVar5 == 0) {
    fVar9 = 0.0;
  }
  else {
    iVar5 = FUN_101f3930();
    fVar9 = *(float *)(iVar5 + 0x4c);
  }
  if (fVar9 != 0.0) {
    local_20 = FUN_10323720();
  }
  iVar5 = FUN_1009e590();
  param_2 = param_1 / param_2;
  if ((_DAT_1054a334 & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar6 = FUN_1009e590();
  iVar6 = iVar6 + (iVar6 >> 0x1f & 0x7fU);
  iVar11 = (iVar6 >> 7) - (iVar6 >> 0x1f) >> 1;
  iVar6 = 0;
  if ((_DAT_1054a3ac & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_1054a3b4) != 0) {
    iVar11 = FUN_10323720();
    if (iVar11 < 2) {
      iVar11 = 2;
    }
    param_1 = (float)FUN_10323720();
    if ((int)param_1 <= iVar11 * 2) {
      param_1 = (float)(iVar11 * 2);
    }
    iVar6 = FUN_1009e590();
    if ((float)(int)param_1 / (float)iVar6 <= 0.0125) {
      iStack_4 = (int)((ulonglong)(double)((float)(int)param_1 / (float)iVar6) >> 0x20);
    }
    else {
      iStack_4 = 0x3f899999;
    }
    FUN_1009e590();
    FUN_10323720();
  }
  iVar6 = 0;
  if ((_DAT_1054a2bc & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uVar10 = *(undefined4 *)((iVar6 + 3) * 0x10 + DAT_1054a2c4);
  iVar6 = 0;
  if ((_DAT_1054a244 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uVar1 = *(undefined4 *)((iVar6 + 3) * 0x10 + DAT_1054a24c);
  iVar6 = 0;
  if ((_DAT_1054a1cc & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uVar2 = *(undefined4 *)((iVar6 + 3) * 0x10 + DAT_1054a1d4);
  iVar6 = 0;
  if ((_DAT_1054a154 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_c = (undefined1)uVar1;
  uStack_28._3_1_ = (undefined1)uVar10;
  uStack_28 = CONCAT22(CONCAT11(uStack_28._3_1_,local_c),
                       CONCAT11((char)uVar2,*(undefined1 *)((iVar6 + 3) * 0x10 + DAT_1054a15c)));
  (**(code **)(*DAT_105831a8 + 0x1a4))();
  (**(code **)(*DAT_105831a8 + 0x28))();
  iVar7 = FUN_10323720();
  iVar3 = *DAT_105831a8;
  iVar6 = (local_20 - iVar7) + iVar4 / 2;
  iStack_4 = (local_20 - iVar11) - iStack_4;
  iVar12 = iVar4 / 2 - iVar7;
  iVar13 = iVar12;
  (**(code **)(iVar3 + 0x30))(iStack_4,iVar12,local_20 - iVar11,iVar6);
  iVar3 = iVar11 + iVar3;
  iVar8 = iVar3 + local_20;
  (**(code **)(*DAT_105831a8 + 0x30))(iVar11 + local_20,iVar12,iVar8,uStack_28);
  fVar9 = (float)((0x3f800000 - iVar11) - (int)(param_2 * (float)iVar5));
  iVar7 = local_20 - iVar7;
  iVar4 = iVar7;
  (**(code **)(*DAT_105831a8 + 0x30))(iVar7,fVar9,iVar3 + local_20);
  (**(code **)(*DAT_105831a8 + 0x30))(iVar7,iVar11 + iVar13,iVar6,iStack_4 + iVar13);
  iVar5 = 0;
  if ((_DAT_1054a49c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_1054a4a4) != 0) {
    (**(code **)(*DAT_105831a8 + 0x30))(iVar7,iVar12,uStack_28,iVar8);
  }
  if (unaff_BL == '\0') {
    iVar5 = 0;
    if ((_DAT_1054a424 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_1054a42c) != 0) {
      iVar5 = 0;
      if ((_DAT_1054a424 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar6 = 0;
      uVar10 = CONCAT13(*(undefined1 *)((iVar5 + 3) * 0x10 + DAT_1054a42c),(int3)iVar4);
      if ((_DAT_1054a424 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar6 + 3) * 0x10 + DAT_1054a42c) < 0) {
        fVar9 = (float)(0x3f800000 - iVar11);
        iVar4 = 0;
        if ((_DAT_1054a424 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uVar10 = CONCAT13(-*(char *)((iVar4 + 3) * 0x10 + DAT_1054a42c),(int3)uVar10);
      }
      if (2.0 < fVar9) {
        (**(code **)(*DAT_105831a8 + 0x28))(uVar10);
        iVar4 = *DAT_105831a8;
        uVar10 = FUN_10323720(0x40);
        (**(code **)(iVar4 + 0x180))(fVar9,iVar13,uVar10);
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10232f80(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  float10 fVar6;
  float fVar7;
  
  iVar2 = 0;
  if ((_DAT_105111bc & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_105111c4) != 0) {
    (**(code **)(*param_1 + 0x58c))();
    piVar3 = (int *)FUN_101bc310();
    if (piVar3 != (int *)0x0) {
      iVar2 = FUN_101f0220();
      bVar5 = iVar2 != 0;
      cVar1 = (**(code **)(*piVar3 + 0x4f8))();
      if ((((cVar1 != '\0') || (bVar5)) &&
          ((cVar1 = (**(code **)(*param_1 + 0x3a0))(), cVar1 != '\0' || (bVar5)))) &&
         ((((((uint)piVar3[0x967] >> 0x11 & 1) == 0 || (bVar5)) &&
           (cVar1 = FUN_10057fc0(), cVar1 == '\0')) &&
          ((cVar1 = (**(code **)(*piVar3 + 0x39c))(), cVar1 == '\0' &&
           (cVar1 = (**(code **)(*param_1 + 0x550))(), cVar1 == '\0')))))) {
        piVar4 = (int *)FUN_101b2fb0();
        iVar2 = (**(code **)(*piVar4 + 0x14))("radialmenu");
        if ((iVar2 == 0) ||
           ((cVar1 = (**(code **)(*(int *)(iVar2 + -400) + 0x80))(), cVar1 == '\0' ||
            (cVar1 = FUN_1020f3b0(), cVar1 != '\0')))) {
          fVar7 = (float)param_1[0x2d5];
          if (bVar5) {
            iVar2 = 0;
            if ((_DAT_1054b46c & 0x200) != 0) {
              iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar7 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_1054b474) * 0.5;
          }
          fVar6 = (float10)(**(code **)(*piVar3 + 0x44c))();
          FUN_10232ad0(fVar7,(float)fVar6);
        }
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool __thiscall
FUN_10233110(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  char *pcVar7;
  undefined1 auStack_94 [40];
  undefined1 auStack_6c [108];
  
  if (param_5 != 0x15) {
    cVar1 = FUN_1023c380(param_5);
    return cVar1 != '\0';
  }
  piVar2 = (int *)FUN_1023d090();
  if (piVar2 != (int *)0x0) {
    fVar6 = (float10)(**(code **)(*piVar2 + 0x44c))();
    iVar3 = FUN_10019700();
    if (((float)fVar6 < (float)iVar3) && (cVar1 = (**(code **)(*param_1 + 0x5a8))(), cVar1 != '\0'))
    {
      return true;
    }
  }
  iVar3 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
  if (iVar3 != 0) {
    return true;
  }
  FUN_100155b0();
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))();
  }
  uVar4 = (**(code **)(*param_1 + 0x640))();
  thunk_FUN_10011790();
  if (((uint)piVar2[0x967] >> 0x12 & 1) != 0) {
    cVar1 = FUN_10058260(piVar2);
    if (cVar1 == '\0') {
      return true;
    }
    cVar1 = FUN_101e0b50();
    if (cVar1 == '\0') {
      cVar1 = FUN_101ddd10(0x12);
      uVar4 = (**(code **)(*param_1 + 0x580))(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      uVar4 = FUN_101cfeb0(uVar4);
      uVar4 = (**(code **)(*piVar2 + 0x3a8))(auStack_94,uVar4);
      uVar4 = (**(code **)(piVar2[2] + 0x24))((-(cVar1 != '\0') & 10U) + 1,uVar4);
      FUN_10230e70(piVar2,uVar4);
      FUN_101e38f0(0x3dcccccd);
      return true;
    }
    return true;
  }
  uVar5 = (**(code **)(*param_1 + 0x580))();
  switch(uVar5) {
  case 2:
    pcVar7 = "weapon_muzzle_flash_pistol_FP";
    break;
  case 3:
    pcVar7 = "weapon_muzzle_flash_smg_FP";
    break;
  case 4:
    FUN_10116ad0("weapon_muzzle_flash_shotgun_FP",4,param_2,uVar4,0,0xffffffff);
    cVar1 = FUN_10058260(piVar2);
    if (cVar1 != '\0') {
      FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\terror\\weapons\\ClientTerrorGun.cpp"
                   ,0x10d,piVar2);
      cVar1 = FUN_101e0b50();
      if (cVar1 == '\0') {
        cVar1 = FUN_101ddd10(0x12);
        uVar4 = (**(code **)(*param_1 + 0x580))(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
        uVar4 = FUN_101cfeb0(uVar4);
        uVar4 = (**(code **)(*piVar2 + 0x3a8))(auStack_6c,uVar4);
        uVar4 = (**(code **)(piVar2[2] + 0x24))((-(cVar1 != '\0') & 10U) + 1,uVar4);
        FUN_10230e70(piVar2,uVar4);
        FUN_101e38f0(0x3dcccccd);
      }
      FUN_100992b0();
    }
    goto switchD_1023327b_default;
  case 5:
    FUN_10116ad0("weapon_muzzle_flash_autoshotgun_FP",4,param_2,uVar4,0,0xffffffff);
    cVar1 = FUN_10058260(piVar2);
    if (cVar1 != '\0') {
      FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\terror\\weapons\\ClientTerrorGun.cpp"
                   ,0xff,piVar2);
      cVar1 = FUN_101e0b50();
      if (cVar1 == '\0') {
        cVar1 = FUN_101ddd10(0x12);
        uVar4 = (**(code **)(*param_1 + 0x580))(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
        uVar4 = FUN_101cfeb0(uVar4);
        uVar4 = (**(code **)(*piVar2 + 0x3a8))(auStack_94,uVar4);
        uVar4 = (**(code **)(piVar2[2] + 0x24))((-(cVar1 != '\0') & 10U) + 1,uVar4);
        FUN_10230e70(piVar2,uVar4);
        FUN_101e38f0(0x3dcccccd);
      }
      FUN_100992b0();
    }
    goto switchD_1023327b_default;
  case 6:
    pcVar7 = "weapon_muzzle_flash_assaultrifle_FP";
    break;
  case 7:
    pcVar7 = "weapon_muzzle_flash_huntingrifle_FP";
    break;
  default:
    goto switchD_1023327b_default;
  }
  FUN_10116ad0(pcVar7,4,param_2,uVar4,0,0xffffffff);
switchD_1023327b_default:
  iVar3 = 0;
  if ((_DAT_1054a58c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_1054a594) == 0) {
    return true;
  }
  DAT_104ae1c8 = 2;
  return true;
}



void __fastcall FUN_102334c0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if ((*(float *)(param_1 + 0xb50) <= 0.0) ||
     (((0.0 < *(float *)(param_1 + 0xb50) &&
       (fVar7 = (float10)FUN_100c8250(), fVar7 - (float10)*(float *)(param_1 + 0xb50) < (float10)0.5
       )) || (*(char *)(param_1 + 0xb58) != '\0')))) {
    uVar9 = 0x3dcccccd;
  }
  else {
    if (4 < *(int *)(param_1 + 0xb54)) {
      iVar2 = (**(code **)(*DAT_104f319c + 0x208))();
      if (iVar2 != -1) {
        do {
          FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\terror\\weapons\\ClientTerrorGun.cpp"
                       ,0x188,iVar2);
          piVar3 = (int *)FUN_100579a0();
          bVar1 = false;
          piVar4 = (int *)FUN_1023d090();
          if (piVar4 == piVar3) {
            bVar1 = true;
            iVar5 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
            if (iVar5 != 0) {
              bVar1 = false;
            }
          }
          iVar5 = iVar2;
          if (((((piVar3 == (int *)0x0) || (iVar6 = (**(code **)(*piVar3 + 0x3d0))(), iVar6 != 4))
               || (iVar6 = (**(code **)(*piVar3 + 0x3d4))(), iVar6 != param_1 + -0xc)) && (!bVar1))
             || (iVar6 = FUN_1023d090(), iVar6 == 0)) {
            uVar8 = 0;
            uVar9 = (**(code **)(*(int *)(param_1 + -0xc) + 0x5a0))(0,iVar2);
            piVar3 = (int *)(param_1 + -0xc);
LAB_10233616:
            FUN_10116ad0("weapon_muzzle_smoke",4,piVar3,uVar9,uVar8,iVar5);
          }
          else {
            uVar9 = 0;
            FUN_1023d090(0);
            piVar3 = (int *)FUN_1005b060(uVar9);
            FUN_10116ad0("weapon_muzzle_smoke",4,piVar3,1,0,iVar2);
            if (*(char *)(param_1 + 0xb3f) != '\0') {
              uVar8 = 0;
              uVar9 = 2;
              goto LAB_10233616;
            }
          }
          FUN_100992b0();
          iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2);
        } while (iVar2 != -1);
      }
      *(undefined1 *)(param_1 + 0xb58) = 1;
    }
    uVar9 = 0x461c3c00;
  }
  (**(code **)(*(int *)(param_1 + -0xc) + 0x1ac))(uVar9);
  return;
}



void __fastcall FUN_10233680(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  int *local_4;
  
  local_4 = param_1;
  if (0.0 < (float)param_1[0x2d7]) {
    fVar4 = (float10)FUN_100c8250();
    if (fVar4 - (float10)(float)param_1[0x2d7] < (float10)0.5) {
      param_1[0x2d8] = param_1[0x2d8] + 1;
      goto LAB_102336c4;
    }
  }
  param_1[0x2d8] = 1;
LAB_102336c4:
  if ((char)param_1[0x2d9] != '\0') {
    uVar3 = 0;
    iVar2 = FUN_1023d090();
    if (iVar2 != 0) {
      uVar3 = 0;
      FUN_1023d090(0);
      uVar3 = FUN_1005b060(uVar3);
    }
    FUN_10116d90(param_1);
    FUN_10116d90(uVar3);
  }
  fVar4 = (float10)FUN_100c8250();
  local_4 = (int *)(float)fVar4;
  FUN_1000e4f0(&local_4);
  pcVar1 = *(code **)(*param_1 + 0x1ac);
  *(undefined1 *)(param_1 + 0x2d9) = 0;
  (*pcVar1)(0x3f000000);
  return;
}



undefined4 FUN_10233740(void)

{
  return 0;
}



undefined ** FUN_10233750(void)

{
  return &PTR_LAB_104c10ac;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10233760(void)

{
  if ((_DAT_1054a6a4 & 1) == 0) {
    _DAT_1054a6a4 = _DAT_1054a6a4 | 1;
    FUN_100c78d0(&DAT_1054a5f0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054a62c,"baseclass",0,0,PTR_DAT_104c2630,&LAB_100c7870);
    FUN_10144f50(&DAT_1054a668,"m_isHealing",0xb48,1);
  }
  FUN_100c7610(&DAT_1054a62c,2,"DT_WeaponFirstAidKit");
  return 1;
}



undefined * FUN_102337e0(void)

{
  return &DAT_104c1094;
}



void FUN_102337f0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_first_aid_kit",param_1,param_2,0);
  return;
}



void __fastcall thunk_FUN_102406a0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  float10 fVar6;
  
  piVar3 = (int *)FUN_100121a0();
  if (piVar3 == (int *)0x0) {
LAB_102406c1:
    piVar3 = (int *)0x0;
  }
  else {
    cVar2 = (**(code **)(*piVar3 + 0x214))();
    if (cVar2 == '\0') goto LAB_102406c1;
    if (((char)param_1[0x237] == '\0') && ((piVar3[0x401] & 0x800U) != 0)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    if ((uint)*(byte *)(param_1 + 0x237) == (uint)bVar4) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
      if ((int)((uint)*(byte *)(param_1 + 0x237) - (uint)bVar4) < 1) {
        iVar5 = -1;
      }
    }
    if (iVar5 != 0) {
      *(byte *)(param_1 + 0x237) = bVar4;
    }
    if (((char)param_1[0x23c] == '\0') && ((*(byte *)(piVar3 + 0x401) & 1) != 0)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    if ((uint)*(byte *)(param_1 + 0x23c) == (uint)bVar4) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
      if ((int)((uint)*(byte *)(param_1 + 0x23c) - (uint)bVar4) < 1) {
        iVar5 = -1;
      }
    }
    if (iVar5 != 0) {
      *(byte *)(param_1 + 0x23c) = bVar4;
    }
    if ((*(char *)((int)param_1 + 0x8f2) == '\0') || ((piVar3[0x401] & 0x800U) == 0)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    if ((uint)*(byte *)((int)param_1 + 0x8f2) == (uint)bVar4) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
      if ((int)((uint)*(byte *)((int)param_1 + 0x8f2) - (uint)bVar4) < 1) {
        iVar5 = -1;
      }
    }
    if (iVar5 != 0) {
      *(byte *)((int)param_1 + 0x8f2) = bVar4;
    }
    if ((*(char *)((int)param_1 + 0x8f1) == '\0') || ((*(byte *)(piVar3 + 0x401) & 1) == 0)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    if ((uint)*(byte *)((int)param_1 + 0x8f1) == (uint)bVar4) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
      if ((int)((uint)*(byte *)((int)param_1 + 0x8f1) - (uint)bVar4) < 1) {
        iVar5 = -1;
      }
    }
    if (iVar5 != 0) {
      *(byte *)((int)param_1 + 0x8f1) = bVar4;
    }
    (**(code **)(*param_1 + 0x620))();
  }
  cVar2 = (**(code **)(*param_1 + 0x5dc))();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_1 + 0x3a0))();
    if (cVar2 == '\0') {
                    // WARNING: Could not recover jumptable at 0x1024080a. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x61c))();
      return;
    }
    FUN_100138b0();
  }
  else {
    FUN_101d1010();
  }
  FUN_102403f0();
  if (piVar3 == (int *)0x0) {
LAB_10240877:
    fVar6 = (float10)FUN_100c8250();
    if ((float10)(float)param_1[0x23f] < fVar6) {
      if ((char)param_1[0x243] != '\0') {
        pcVar1 = *(code **)(*param_1 + 0x610);
        *(undefined1 *)(param_1 + 0x243) = 0;
        (*pcVar1)();
        (**(code **)(*param_1 + 0x60c))(0 < param_1[0x2c6]);
      }
                    // WARNING: Could not recover jumptable at 0x102408d1. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x61c))();
      return;
    }
    (**(code **)(*param_1 + 0x610))();
                    // WARNING: Could not recover jumptable at 0x102408ef. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x61c))();
    return;
  }
  fVar6 = (float10)FUN_100c8250();
  if ((float10)(float)piVar3[0x685] < fVar6) {
    cVar2 = FUN_1014b930();
    if (cVar2 == '\0') goto LAB_10240877;
  }
  if ((char)param_1[0x243] != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x60c);
    *(undefined1 *)(param_1 + 0x243) = 0;
    (*pcVar1)(0 < param_1[0x2c6]);
  }
                    // WARNING: Could not recover jumptable at 0x10240875. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x61c))();
  return;
}



undefined4 FUN_10233820(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x214))();
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x128))();
      if (iVar2 == 2) {
        return 0;
      }
    }
  }
  uVar3 = FUN_10082370(param_1,param_2,param_3);
  return uVar3;
}



void __thiscall FUN_10233870(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x5ec))(param_2);
  thunk_FUN_10012ed0(uVar1);
  return;
}



undefined4 FUN_10233890(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x513) {
    if (param_1 == 0x512) {
      return 0x58c;
    }
    if (param_1 == 0xb4) {
      return 0x718;
    }
    if (param_1 == 0x222) {
      return 0x719;
    }
  }
  else if (param_1 < 0x62f) {
    if (param_1 == 0x62e) {
      return 0x71b;
    }
    switch(param_1) {
    case 0x514:
      return 0x58a;
    case 0x516:
      return 0x58e;
    case 0x518:
      return 0x592;
    case 0x51a:
      return 0x590;
    case 0x51c:
      return 0x594;
    case 0x58a:
      return 0x58b;
    case 0x58c:
      return 0x58d;
    case 0x58e:
      return 0x58f;
    case 0x590:
      return 0x591;
    case 0x592:
      return 0x593;
    case 0x594:
      return 0x595;
    }
  }
  else {
    if (param_1 == 0x719) {
      return 0x71a;
    }
    if (param_1 == 0x71b) {
      return 0x71c;
    }
  }
  uVar1 = FUN_1023d0c0();
  return uVar1;
}



int FUN_10233a30(int param_1)

{
  if (0x427 < param_1) {
    switch(param_1) {
    case 0x429:
      return 0x607;
    case 0x42a:
      return 0x608;
    case 0x42b:
      param_1 = 0x5b4;
      break;
    case 0x42c:
switchD_10233a4c_caseD_1:
      return 0x601;
    case 0x42d:
      goto switchD_10233a4c_caseD_6;
    case 0x42e:
      goto switchD_10233a4c_caseD_a;
    }
switchD_10233a4c_caseD_2:
    return param_1;
  }
  if (param_1 == 0x427) {
    return 0x603;
  }
  switch(param_1) {
  case 1:
    goto switchD_10233a4c_caseD_1;
  default:
    goto switchD_10233a4c_caseD_2;
  case 6:
switchD_10233a4c_caseD_6:
    return 0x605;
  case 10:
switchD_10233a4c_caseD_a:
    return 0x604;
  case 0xc:
    return 0x606;
  case 0x1d:
    return 0x434;
  case 0x2d:
    return 0x602;
  }
}



undefined4 FUN_10233b20(void)

{
  return 0x62e;
}



void __thiscall thunk_FUN_1023d160(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if ((char)param_1[0x243] != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x60c);
    *(undefined1 *)(param_1 + 0x243) = 0;
    (*pcVar1)(0 < param_1[0x2c6]);
  }
  FUN_101d0100(param_2);
  return;
}



void thunk_FUN_102d0a60(void)

{
  return;
}



undefined4 __fastcall FUN_10233b50(int param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0xb48) == '\0') {
    cVar1 = FUN_1020fa20();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



undefined4 * __fastcall FUN_10233b70(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_1023e8f0();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_FirstAidKit::vftable;
  param_1[1] = C_FirstAidKit::vftable;
  param_1[2] = C_FirstAidKit::vftable;
  param_1[3] = C_FirstAidKit::vftable;
  param_1[0x132] = C_FirstAidKit::vftable;
  param_1[0x2d3] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x10233c42)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10233be0(int *param_1)

{
  int iVar1;
  int *piStack_4;
  
  piStack_4 = param_1;
  (**(code **)(*param_1 + 0x7c))();
  FUN_1023f590();
  iVar1 = 0;
  if ((_DAT_105403cc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  piStack_4 = *(int **)((iVar1 + 3) * 0x10 + DAT_105403d4);
  FUN_10016070(&piStack_4);
  if ((char)param_1[0x2d2] != '\0') {
    *(undefined1 *)(param_1 + 0x2d2) = 0;
  }
  piStack_4 = (int *)0xbf800000;
  FUN_1000e5a0(&piStack_4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_10233c80(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0xb48) != '\0') {
    return 0;
  }
  piVar2 = (int *)FUN_1023d090();
  iVar5 = param_2;
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    piVar3 = piVar2;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar2 + 0x3c4))(0x42c00000,0,0);
    if ((piVar3 == (int *)0x0) || (cVar1 = (**(code **)(*piVar3 + 0x214))(), cVar1 == '\0')) {
      piVar3 = (int *)0x0;
    }
  }
  if (((piVar3 == (int *)0x0) || (iVar4 = (**(code **)(*piVar3 + 0x128))(), iVar4 != 2)) ||
     (cVar1 = FUN_10057d00(), cVar1 != '\0')) {
    if (iVar5 != 2) {
      return 0;
    }
    piVar3 = piVar2;
  }
  iVar5 = 0;
  if ((_DAT_1054a7ac & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar5 = *(int *)((iVar5 + 3) * 0x10 + DAT_1054a7b4);
  iVar4 = (**(code **)(*piVar3 + 0x1b4))();
  if (((iVar4 < iVar5 + -1) && (cVar1 = FUN_101eedd0(), cVar1 == '\0')) &&
     ((cVar1 = FUN_101eee10(), cVar1 == '\0' && (cVar1 = FUN_101eed20(), cVar1 == '\0')))) {
    param_2 = CONCAT31(param_2._1_3_,1);
    FUN_1023bef0(&param_2);
    return 1;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10233e00(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iStack_4;
  
  iStack_4 = param_1;
  piVar2 = (int *)FUN_1023d090();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if (cVar1 != '\0') {
      cVar1 = FUN_1023f6d0();
      if (cVar1 == '\0') {
        iStack_4 = 1;
        FUN_10016070(&iStack_4);
        if ((piVar2[0x52c] < 2) && (*(char *)(param_1 + 0xb48) == '\0')) {
          iVar3 = 0;
          if ((_DAT_1054a824 & 0x200) != 0) {
            iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(int *)((iVar3 + 3) * 0x10 + DAT_1054a82c) != 0) {
            iVar3 = 0;
            if ((_DAT_1054a89c & 0x200) != 0) {
              iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if (*(int *)((iVar3 + 3) * 0x10 + DAT_1054a8a4) != 0) {
              FUN_10233c80(0);
              return;
            }
          }
          FUN_10233c80(2);
        }
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10233ed0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iStack_4;
  
  iStack_4 = param_1;
  piVar2 = (int *)FUN_1023d090();
  if ((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 == '\0')) {
    return;
  }
  iVar3 = 0;
  if ((_DAT_1054a824 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_1054a82c) != 0) {
    iVar3 = 0;
    if ((_DAT_1054a89c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_1054a8a4) != 0) {
      if (*(char *)(param_1 + 0xb48) != '\0') {
        return;
      }
      cVar1 = FUN_10233c80(1);
      if (cVar1 != '\0') {
        iStack_4 = 0;
        FUN_10013060(&iStack_4);
        return;
      }
    }
  }
  FUN_1023fda0();
  return;
}



undefined ** FUN_10233f90(void)

{
  return &PTR_LAB_104c1224;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10233fa0(void)

{
  if ((_DAT_1054a9a8 & 1) == 0) {
    _DAT_1054a9a8 = _DAT_1054a9a8 | 1;
    FUN_100c78d0(&DAT_1054a930,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054a96c,"baseclass",0,0,PTR_DAT_104c2630,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054a96c,1,"DT_WeaponFlash");
  return 1;
}



undefined * FUN_10234010(void)

{
  return &DAT_104c120c;
}



void FUN_10234020(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_flash",param_1,param_2,0);
  return;
}



void FUN_10234040(void)

{
  char cVar1;
  
  FUN_1023d6b0();
  cVar1 = FUN_10015300();
  if (cVar1 != '\0') {
    FUN_1014c910("PainPills.Deploy");
  }
  return;
}



void FUN_10234060(void)

{
  int iVar1;
  
  iVar1 = FUN_1023d090();
  if (iVar1 != 0) {
    FUN_1014d6d0("PainPills.Deploy",0,0);
  }
  FUN_1023fa90();
  return;
}



int FUN_10234090(int param_1)

{
  if (0x427 < param_1) {
    switch(param_1) {
    case 0x429:
      return 0x5d8;
    case 0x42a:
      return 0x5d9;
    case 0x42b:
      param_1 = 0x5b4;
      break;
    case 0x42c:
switchD_102340ac_caseD_1:
      return 0x5d1;
    case 0x42d:
      goto switchD_102340ac_caseD_6;
    case 0x42e:
      goto switchD_102340ac_caseD_a;
    }
switchD_102340ac_caseD_2:
    return param_1;
  }
  if (param_1 == 0x427) {
    return 0x5d3;
  }
  switch(param_1) {
  case 1:
    goto switchD_102340ac_caseD_1;
  default:
    goto switchD_102340ac_caseD_2;
  case 6:
switchD_102340ac_caseD_6:
    return 0x5d5;
  case 10:
switchD_102340ac_caseD_a:
    return 0x5d4;
  case 0xc:
    return 0x5d6;
  case 0x1d:
    return 0x434;
  case 0x2d:
    return 0x5d2;
  }
}



undefined4 FUN_10234180(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 9) || (0xc < param_1)) {
    return 0x440;
  }
  uVar1 = FUN_101cfe10();
  return uVar1;
}



void __fastcall FUN_102341a0(int param_1)

{
  if (*(float *)(param_1 + 0xb50) <= 0.0) {
    FUN_1023fda0();
    return;
  }
  return;
}



undefined4 __fastcall FUN_102341c0(int param_1)

{
  char cVar1;
  
  if (*(float *)(param_1 + 0xb50) <= 0.0) {
    cVar1 = FUN_1020fa20();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



undefined4 * __fastcall FUN_102341f0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_1023e8f0();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_Flash::vftable;
  param_1[1] = C_Flash::vftable;
  param_1[2] = C_Flash::vftable;
  param_1[3] = C_Flash::vftable;
  param_1[0x132] = C_Flash::vftable;
  param_1[0x2d2] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  param_1[0x2d2] = C_Flash::NetworkVar_m_pillUseTimer::vftable;
  return param_1;
}



undefined4 FUN_10234270(void)

{
  return 0xf;
}



void FUN_10234280(void)

{
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  FUN_10016070(&local_4);
  local_4 = 0xbf800000;
  FUN_1000e5a0(&local_4);
  FUN_1023f590();
  return;
}



void FUN_102342d0(undefined4 param_1)

{
  undefined4 local_4;
  
  local_4 = 0xbf800000;
  FUN_1000e5a0(&local_4);
  FUN_1023d160(param_1);
  return;
}



void __fastcall FUN_10234300(int *param_1)

{
  char cVar1;
  int *piVar2;
  float10 fVar3;
  
  piVar2 = (int *)FUN_1023d090();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if ((cVar1 != '\0') && ((float)param_1[0x2d4] <= 0.0)) {
      cVar1 = FUN_1023f6d0();
      if (cVar1 == '\0') {
        (**(code **)(*param_1 + 0x35c))(0xbb);
        (**(code **)(*piVar2 + 0x4ec))(0,0);
        fVar3 = (float10)FUN_10012b10();
        FUN_1000fb30((float)fVar3);
      }
    }
  }
  return;
}



undefined ** FUN_102343e0(void)

{
  return &PTR_LAB_104c1374;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10234460(void)

{
  if ((_DAT_1054aa88 & 1) == 0) {
    _DAT_1054aa88 = _DAT_1054aa88 | 1;
    FUN_100c78d0(&DAT_1054aa10,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054aa4c,"baseclass",0,0,PTR_DAT_104c2630,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054aa4c,1,"DT_GasCan");
  return 1;
}



undefined * FUN_102344d0(void)

{
  return &DAT_104c135c;
}



void FUN_10234530(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_gascan",param_1,param_2,0);
  return;
}



undefined4 FUN_10234550(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 9) || (0xc < param_1)) {
    return 0xffffffff;
  }
  uVar1 = FUN_101cfe10();
  return uVar1;
}



int FUN_10234570(int param_1)

{
  if (param_1 < 0x428) {
    if (param_1 == 0x427) {
      return 0x628;
    }
    switch(param_1) {
    case 1:
      return 0x625;
    case 6:
switchD_1023458c_caseD_6:
      return 0x62a;
    case 10:
switchD_1023458c_caseD_a:
      return 0x629;
    case 0xc:
      return 0x62b;
    case 0x1d:
      return 0x62d;
    case 0x2c:
      return 0x626;
    }
  }
  else {
    switch(param_1) {
    case 0x429:
    case 0x42d:
      goto switchD_1023458c_caseD_6;
    case 0x42a:
      return 0x62c;
    case 0x42c:
      param_1 = 0x627;
      break;
    case 0x42e:
      goto switchD_1023458c_caseD_a;
    }
  }
  return param_1;
}



undefined4 FUN_10234650(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0xbb) {
    if (param_1 == 0xba) {
      return 0x71f;
    }
    if (param_1 == 0xb4) {
      return 0x71d;
    }
    if (param_1 == 0xb9) {
      return 0x720;
    }
  }
  else {
    if (param_1 == 0x222) {
      return 0x71e;
    }
    if (param_1 == 0x62e) {
      return 0x721;
    }
  }
  uVar1 = FUN_1023d0c0();
  return uVar1;
}



undefined4 FUN_102346b0(void)

{
  return 0x71e;
}



undefined ** FUN_102346c0(void)

{
  return &PTR_LAB_104c1494;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102346d0(void)

{
  if ((_DAT_1054ab68 & 1) == 0) {
    _DAT_1054ab68 = _DAT_1054ab68 | 1;
    FUN_100c78d0(&DAT_1054aaf0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054ab2c,"baseclass",0,0,PTR_DAT_104c0f28,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054ab2c,1,"DT_WeaponHunterClaw");
  return 1;
}



undefined * FUN_10234740(void)

{
  return &DAT_104c147c;
}



void FUN_10234750(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_hunter_claw",param_1,param_2,0);
  return;
}



void FUN_10234770(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_1023d090();
  if ((iVar2 != 0) &&
     (((uVar1 = *(uint *)(iVar2 + 0x2480), uVar1 == 0xffffffff ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
      (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)))) {
    FUN_1023fbc0(param_1,param_2,param_3);
  }
  return;
}



undefined4 * __fastcall FUN_102347d0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_102324a0();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_HunterClaw::vftable;
  param_1[1] = C_HunterClaw::vftable;
  param_1[2] = C_HunterClaw::vftable;
  param_1[3] = C_HunterClaw::vftable;
  param_1[0x132] = C_HunterClaw::vftable;
  param_1[0x2d2] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  return param_1;
}



undefined4 FUN_10234840(void)

{
  return 0x12;
}



void __fastcall FUN_10234850(int *param_1)

{
  int *piStack_4;
  
  piStack_4 = param_1;
  (**(code **)(*param_1 + 0x7c))();
  piStack_4 = (int *)0xbf800000;
  FUN_1000e5a0(&piStack_4);
  piStack_4 = (int *)0xffffffff;
  FUN_10016070(&piStack_4);
  FUN_10232980();
  return;
}



undefined4 thunk_FUN_1028f6c0(void)

{
  return 1;
}



void FUN_10234910(void)

{
  FUN_10031a50();
  FUN_10235cd0();
  return;
}



void FUN_10234920(void)

{
  FUN_10098930("weapon_muzzle_flash_minigun");
  FUN_10098930("minigun_overheat_smoke");
  FUN_10245e20();
  return;
}



void FUN_10234950(void)

{
  FUN_1009ecb0(&DAT_103b3b30,"L4D_Use_Minigun",0,0,0);
  return;
}



void __thiscall FUN_10234970(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 != 0) {
    uVar2 = FUN_100cd490(param_2);
    iVar3 = ___RTDynamicCast(uVar2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_PropMinigun::RTTI_Type_Descriptor,0);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar3 + 0x814);
    }
    FUN_100cd410(uVar2);
    cVar1 = FUN_10248c10();
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*param_1 + 0xc))();
      FUN_10248df0(uVar2);
    }
  }
  return;
}



void __fastcall FUN_102349d0(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = C_PropMinigun::vftable;
  param_1[1] = C_PropMinigun::vftable;
  param_1[2] = C_PropMinigun::vftable;
  param_1[3] = C_PropMinigun::vftable;
  param_1[0x132] = C_PropMinigun::vftable;
  if (param_1[0x219] != 0) {
    piVar1 = (int *)FUN_1014e0a0();
    (**(code **)(*piVar1 + 0x28))(param_1[0x219]);
    param_1[0x21a] = 0;
    param_1[0x219] = 0;
  }
  if (param_1[0x210] != 0) {
    FUN_1011f160();
  }
  if (param_1[0x20f] != 0) {
    FUN_1011f160();
  }
  FUN_100810a0();
  return;
}



bool __thiscall FUN_10234a50(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x800);
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) {
    iVar2 = (**(code **)(*param_2 + 0x128))();
    return iVar2 == 2;
  }
  return false;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10234aa0(int *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  float10 fVar9;
  undefined **appuStack_20 [8];
  
  piVar3 = (int *)FUN_1014e0a0();
  iVar7 = 0;
  pcVar8 = (char *)0x0;
  if ((char)param_1[0x204] != '\0') {
    iVar4 = 0;
    if ((_DAT_1054b37c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1054b384);
    fVar2 = (float)param_1[0x216];
    if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
      iVar7 = 3;
      pcVar8 = "Minigun.Fire";
      goto LAB_10234b44;
    }
    if ((char)param_1[0x204] != '\0') {
      iVar7 = 2;
      pcVar8 = "Minigun.SpinUp";
      goto LAB_10234b44;
    }
  }
  if ((float)param_1[0x216] <= 0.0) {
    if (*(char *)((int)param_1 + 0x811) != '\0') {
      iVar7 = 1;
      pcVar8 = (char *)0x0;
    }
  }
  else {
    pcVar8 = "Minigun.SpinDown";
    iVar7 = (*(char *)((int)param_1 + 0x811) != '\0') + 4;
  }
LAB_10234b44:
  iVar4 = param_1[0x21a];
  if (iVar4 == iVar7) {
    if ((param_1[0x219] != 0) && (iVar7 == 3)) {
      iVar7 = *piVar3;
      fVar9 = (float10)RandomFloat(0x3f666666,0x3f800000,0x3dcccccd);
      (**(code **)(iVar7 + 0x30))(param_1[0x219],(float)fVar9);
      return;
    }
  }
  else {
    if (param_1[0x219] != 0) {
      if (((iVar4 == 4) || (iVar4 == 5)) && (iVar7 == 0)) {
        piVar5 = (int *)FUN_1014e0a0();
        (**(code **)(*piVar5 + 0x34))(param_1[0x219],0x3e4ccccd,1);
      }
      else {
        piVar5 = (int *)FUN_1014e0a0();
        (**(code **)(*piVar5 + 0x28))(param_1[0x219]);
      }
      param_1[0x219] = 0;
    }
    param_1[0x21a] = iVar7;
    if ((iVar7 != 0) && (pcVar8 != (char *)0x0)) {
      uVar6 = (**(code **)(*param_1 + 0x28))();
      FUN_10190df0();
      appuStack_20[0] = CPASFilter::vftable;
      FUN_10191190(uVar6);
      appuStack_20[0] = CPASAttenuationFilter::vftable;
      iVar7 = *piVar3;
      uVar6 = (**(code **)(param_1[2] + 0x24))(pcVar8);
      iVar7 = (**(code **)(iVar7 + 0x24))(appuStack_20,uVar6);
      param_1[0x219] = iVar7;
      (**(code **)(*piVar3 + 8))(iVar7,0x3f800000,0x42c80000,0);
      (**(code **)(*piVar3 + 0x30))(param_1[0x219],0x3f800000,0x3dcccccd);
      FUN_10190e20();
    }
  }
  return;
}



undefined4 __thiscall FUN_10234cc0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if ((((param_2 == 0x40000001) && (uVar1 = *(uint *)(param_1 + 0x7fc), uVar1 != 0xffffffff)) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar2 + 0x214))();
    if (cVar3 != '\0') {
      piVar4 = (int *)FUN_101bc310();
      if (piVar2 == piVar4) {
        return 0;
      }
    }
  }
  uVar5 = FUN_10030fe0(param_2);
  return uVar5;
}



void __thiscall FUN_10234d30(int param_1,undefined4 param_2)

{
  FUN_10037c70(param_2);
  FUN_100a2040(*(undefined4 *)(param_1 + 0xa0),0xc4a1a000);
  return;
}



uint __fastcall FUN_10234d70(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x800);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = FUN_10233740();
      return uVar1;
    }
  }
  uVar1 = FUN_10233740();
  return uVar1 | 0x210;
}



void __thiscall
FUN_10234db0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_1003bb20(param_2,param_3,param_4,param_5,param_6);
  if (*(int *)(param_1 + 0x854) != -1) {
    FUN_102359d0(*(undefined4 *)(PTR_DAT_104aa844 + 0x10));
    local_c = 0;
    local_8 = 0;
    local_4 = *(undefined4 *)(param_1 + 0x860);
    FUN_102bcc10(&local_c,*(int *)(param_1 + 0x854) * 0x10 + param_4);
  }
  return;
}



void __thiscall FUN_10234e30(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"weapon_muzzle_flash_minigun");
  if (iVar1 == 0) {
    if (param_3 != *(int *)(param_1 + 0x83c)) {
      if (param_3 != 0) {
        FUN_1011ef20();
      }
      if (*(int *)(param_1 + 0x83c) != 0) {
        FUN_1011f160();
      }
      *(int *)(param_1 + 0x83c) = param_3;
      return;
    }
  }
  else {
    iVar1 = __stricmp(param_2,"minigun_overheat_smoke");
    if ((iVar1 == 0) && (param_3 != *(int *)(param_1 + 0x840))) {
      if (param_3 != 0) {
        FUN_1011ef20();
      }
      if (*(int *)(param_1 + 0x840) != 0) {
        FUN_1011f160();
      }
      *(int *)(param_1 + 0x840) = param_3;
    }
  }
  return;
}



void __thiscall FUN_10234ec0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x83c) == param_2) {
    if (*(int *)(param_1 + 0x83c) != 0) {
      FUN_1011f160();
      *(undefined4 *)(param_1 + 0x83c) = 0;
      return;
    }
  }
  else if ((*(int *)(param_1 + 0x840) == param_2) && (*(int *)(param_1 + 0x840) != 0)) {
    FUN_1011f160();
    *(undefined4 *)(param_1 + 0x840) = 0;
  }
  return;
}



undefined4 __thiscall FUN_10234f50(undefined4 param_1,byte param_2)

{
  FUN_102349d0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10234f70(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uStack_c8;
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
  undefined **appuStack_88 [4];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [8];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [52];
  short sStack_20;
  uint uStack_1e;
  int *piStack_14;
  
  uVar1 = *(uint *)(param_1 + 0x800);
  if ((((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) &&
     (cVar3 = (**(code **)(*piVar2 + 0x214))(), cVar3 != '\0')) {
    (**(code **)(*piVar2 + 0x51c))();
    FUN_1001a0c0(auStack_ac,&fStack_bc,0);
    *(int *)(param_1 + 0x82c) = *(int *)(param_1 + 0x82c) + 1;
    iVar4 = 0;
    if ((_DAT_1054afa4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + DAT_1054afac) <= *(int *)(param_1 + 0x82c)) {
      *(undefined4 *)(param_1 + 0x82c) = 0;
      if (-1 < *(int *)(param_1 + 0x834)) {
        cVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x98))
                          (*(int *)(param_1 + 0x834),&fStack_a0,appuStack_88);
        if (cVar3 != '\0') {
          (**(code **)(*(int *)PTR_PTR_104b9060 + 0x6c))(&fStack_a0,appuStack_88,10,6,piVar2);
        }
      }
      if (-1 < *(int *)(param_1 + 0x830)) {
        cVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x98))
                          (*(int *)(param_1 + 0x830),&fStack_a0,appuStack_88);
        if (cVar3 != '\0') {
          (**(code **)(*(int *)PTR_PTR_104b9060 + 0x6c))(&fStack_a0,appuStack_88,0x1e,7,piVar2);
        }
      }
    }
    (**(code **)(*(int *)(param_1 + 4) + 0x98))(*(undefined4 *)(param_1 + 0x838),auStack_6c);
    (**(code **)(*piVar2 + 0x234))();
    fVar5 = (float10)RandomFloat(0,0x40c90fdb);
    fStack_bc = (float)fVar5;
    iVar4 = 0;
    if ((_DAT_1054b46c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    RandomFloat(0,*(float *)(iVar4 * 0x10 + 0x2c + DAT_1054b474) * 0.5);
    fcos((float10)fStack_bc);
    fsin((float10)fStack_bc);
    FUN_102bbd80(auStack_ac + -0x28,&uStack_c8,0,0);
    FUN_1015b250(param_1,0,0);
    fStack_a0 = fStack_b8 + uStack_c8 * 10000.0;
    appuStack_88[0] = CTraceFilterNoNPCsOrPlayer::vftable;
    fStack_9c = fStack_b4 + fStack_c4 * 10000.0;
    fStack_98 = fStack_c0 * 10000.0 + fStack_b0;
    FUN_10010ff0(&fStack_b8,&fStack_a0,0x200400b,appuStack_88,auStack_60);
    if ((((uStack_1e & 900) == 0) && (piStack_14 != (int *)0x0)) &&
       (iVar4 = (**(code **)(*piStack_14 + 0x21c))(), iVar4 == 0)) {
      FUN_1009e620(auStack_60,0x80000002,0);
    }
    FUN_1015b630("weapon_tracers",auStack_78,auStack_54,0,0xffffffff,1);
    iVar4 = (**(code **)(*DAT_10519498 + 0x14))((int)sStack_20);
    FUN_10230fa0(auStack_64,auStack_ac + -0x20,0x42,*(undefined2 *)(iVar4 + 0x4c));
  }
  return;
}



undefined4 __fastcall FUN_10235290(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_1003c1c0();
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
  uVar4 = FUN_10031b80(piVar3,"minigun_vertical");
  *(undefined4 *)(param_1 + 0x848) = uVar4;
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
  uVar4 = FUN_10031b80(piVar3,"minigun_horizontal");
  *(undefined4 *)(param_1 + 0x850) = 0;
  *(undefined4 *)(param_1 + 0x84c) = 0;
  *(undefined4 *)(param_1 + 0x844) = uVar4;
  uVar4 = FUN_10032a40("ValveBiped.barrels");
  piVar3 = (int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x854) = uVar4;
  uVar4 = (**(code **)(*piVar3 + 0x90))(&DAT_1040cf28);
  *(undefined4 *)(param_1 + 0x830) = uVar4;
  uVar4 = (**(code **)(*piVar3 + 0x90))("shell");
  *(undefined4 *)(param_1 + 0x834) = uVar4;
  uVar4 = (**(code **)(*piVar3 + 0x90))("muzzle_flash");
  *(undefined4 *)(param_1 + 0x838) = uVar4;
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10235390(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float local_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined **appuStack_7c [4];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [72];
  
  if ((((*(int *)(param_1 + 0x868) == 3) &&
       (uVar1 = *(uint *)(param_1 + 0x800), uVar1 != 0xffffffff)) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    iVar3 = 0;
    if ((_DAT_1054af2c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_1054af34) == 2) {
      if (*(int *)(param_1 + 0x83c) == 0) {
        (**(code **)(*(int *)(param_1 + 4) + 0x98))
                  (*(undefined4 *)(param_1 + 0x838),&local_94,&local_a0);
        FUN_10116ca0("weapon_muzzle_flash_minigun",local_94,fStack_90,fStack_8c,local_a0,fStack_9c,
                     fStack_98,param_1,0,0xffffffff);
      }
      else {
        (**(code **)(*(int *)(param_1 + 4) + 0x98))
                  (*(undefined4 *)(param_1 + 0x838),auStack_6c,auStack_60);
        uVar7 = 0;
        uVar6 = 0;
        pfVar5 = &local_94;
        pfVar4 = &local_a0;
        FUN_101b1450(pfVar4,pfVar5,0,0);
        FUN_1001a0c0(pfVar4,pfVar5,uVar6,uVar7);
        FUN_1015b250(param_1,0,0);
        fStack_88 = local_a0 + local_94 * 10000.0;
        appuStack_7c[0] = CTraceFilterNoNPCsOrPlayer::vftable;
        fStack_84 = fStack_9c + fStack_90 * 10000.0;
        fStack_80 = fStack_8c * 10000.0 + fStack_98;
        FUN_10010ff0(&local_a0,&fStack_88,0x200400b,appuStack_7c,auStack_54);
        FUN_1011f7d0(0,auStack_6c);
        FUN_1011f7d0(1,auStack_48);
      }
    }
    else if (*(int *)(param_1 + 0x83c) == 0) {
      FUN_10116ad0("weapon_muzzle_flash_minigun",4,param_1,*(undefined4 *)(param_1 + 0x838),0,
                   0xffffffff);
    }
  }
  else if (*(int *)(param_1 + 0x83c) != 0) {
    FUN_1011f190(0,0,0);
    if (*(int *)(param_1 + 0x83c) != 0) {
      FUN_1011f160();
      *(undefined4 *)(param_1 + 0x83c) = 0;
    }
  }
  piVar2 = DAT_105831c8;
  if (*(char *)(param_1 + 0x811) == '\0') {
    if (*(int *)(param_1 + 0x840) != 0) {
      FUN_1011f190(0,0,0);
      if (*(int *)(param_1 + 0x840) != 0) {
        FUN_1011f160();
        *(undefined4 *)(param_1 + 0x840) = 0;
      }
    }
  }
  else if (*(int *)(param_1 + 0x840) == 0) {
    (**(code **)(*DAT_105831c8 + 100))();
    FUN_10116ad0("minigun_overheat_smoke",4,param_1,*(undefined4 *)(param_1 + 0x838),0,0xffffffff);
                    // WARNING: Could not recover jumptable at 0x102355f2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 0x68))();
    return;
  }
  return;
}



undefined4 * __fastcall FUN_10235630(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_100815a0();
  *param_1 = C_PropMinigun::vftable;
  local_4 = (undefined4 *)0xbf800000;
  param_1[1] = C_PropMinigun::vftable;
  param_1[2] = C_PropMinigun::vftable;
  param_1[3] = C_PropMinigun::vftable;
  param_1[0x132] = C_PropMinigun::vftable;
  param_1[0x200] = 0xffffffff;
  param_1[0x206] = IntervalTimer::vftable;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x20f] = 0;
  param_1[0x210] = 0;
  param_1[0x21a] = 0;
  param_1[0x219] = 0;
  FUN_1000e4f0(&local_4);
  param_1[0x20b] = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_102356d0(float param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float local_4;
  
  local_4 = param_1;
  FUN_10234aa0();
  FUN_10235390();
  if (*(char *)((int)param_1 + 0x804) != '\0') {
    iVar3 = 0;
    if ((_DAT_1054b37c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_1054b384);
    fVar2 = *(float *)((int)param_1 + 0x84c);
    if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
      if (0.0 < *(float *)((int)param_1 + 0x810)) {
        fVar4 = (float10)FUN_100c8250();
        if ((float10)0.033 < fVar4 - (float10)*(float *)((int)param_1 + 0x810)) {
          fVar4 = (float10)FUN_101c6970();
          fVar5 = (float10)0.033;
          if ((!NAN(fVar5) && !NAN(fVar4)) && fVar5 < fVar4 != (fVar5 == fVar4)) {
            do {
              local_4 = (float)fVar4;
              (**(code **)(*(int *)((int)param_1 + -0xc) + 0x2e4))();
              fVar4 = (float10)local_4 - (float10)0.033;
            } while ((float10)0.033 <= fVar4);
          }
          local_4 = (float)((float10)*(float *)(PTR_DAT_104aa844 + 0xc) - fVar4);
          FUN_1000e4f0(&local_4);
        }
        return;
      }
      fVar4 = (float10)FUN_100c8250();
      local_4 = (float)fVar4;
      FUN_1000e4f0(&local_4);
                    // WARNING: Could not recover jumptable at 0x102357e8. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)((int)param_1 + -0xc) + 0x2e4))();
      return;
    }
  }
  local_4 = -1.0;
  FUN_1000e4f0(&local_4);
  return;
}



undefined ** FUN_10235810(void)

{
  return &PTR_LAB_104c165c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10235860(void)

{
  if ((_DAT_1054b270 & 1) == 0) {
    _DAT_1054b270 = _DAT_1054b270 | 1;
    FUN_100c78d0(&DAT_1054b018,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054b054,"baseclass",0,0,PTR_DAT_104a97b0,&LAB_100c7870);
    FUN_100c7690(&DAT_1054b090,"m_initialAngles",0x820,0xc,0,FUN_100c77e0);
    FUN_10144f20(&DAT_1054b0cc,"m_owner",0x800,4,FUN_10145000);
    FUN_100c7640(&DAT_1054b108,"m_maxYaw",0x804,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1054b144,"m_maxPitch",0x808,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1054b180,"m_minPitch",0x80c,4,0,FUN_100c77d0);
    FUN_10144f50(&DAT_1054b1bc,"m_firing",0x810,1);
    FUN_10144f50(&DAT_1054b1f8,"m_overheated",0x811,1);
    FUN_100c7640(&DAT_1054b234,"m_heat",0x814,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_1054b054,9,"DT_PropMinigun");
  return 1;
}



undefined4 FUN_102359b0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x2006041) {
    return 0x2006000;
  }
  uVar1 = FUN_100151e0();
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_102359d0(int param_1,float param_2)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  
  iVar4 = 0;
  if (*(char *)(param_1 + 0x810) == '\0') {
    if ((_DAT_1054b304 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar5 = DAT_1054b30c;
  }
  else {
    if ((_DAT_1054b28c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar5 = DAT_1054b294;
  }
  fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + iVar5);
  if (*(char *)(param_1 + 0x810) == '\0') {
    uVar2 = 0;
  }
  else {
    iVar4 = 0;
    if ((_DAT_1054b37c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar2 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_1054b384);
  }
  *(undefined4 *)(param_1 + 0x85c) = uVar2;
  fVar3 = *(float *)(param_1 + 0x858);
  if (*(float *)(param_1 + 0x85c) != *(float *)(param_1 + 0x858)) {
    fVar6 = (float10)FUN_102be1e0(*(undefined4 *)(param_1 + 0x85c),*(undefined4 *)(param_1 + 0x858),
                                  fVar1 * param_2);
    *(float *)(param_1 + 0x858) = (float)fVar6;
  }
  if (fVar3 != *(float *)(param_1 + 0x858)) {
    if ((*(float *)(param_1 + 0x85c) != *(float *)(param_1 + 0x858)) ||
       (*(float *)(param_1 + 0x85c) <= 0.0)) {
      iVar4 = 0;
      if ((_DAT_1054b37c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((*(float *)(iVar4 * 0x10 + 0x2c + DAT_1054b384) == fVar3) &&
         (*(float *)(param_1 + 0x85c) == 0.0)) {
        FUN_10245e20();
      }
    }
    else {
      FUN_10245e20();
    }
  }
  *(float *)(param_1 + 0x860) = *(float *)(param_1 + 0x858) * param_2 + *(float *)(param_1 + 0x860);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10235b60(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (param_2 != (float *)0x0) {
    local_18 = DAT_1056cffc;
    local_14 = DAT_1056d000;
    local_10 = DAT_1056d004;
    iVar4 = (**(code **)(*param_1 + 0x2c))();
    local_14 = *(undefined4 *)(iVar4 + 4);
    FUN_102bbcf0(&local_18,&fStack_c);
    iVar4 = 0;
    if ((_DAT_1054b3f4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1054b3fc);
    pfVar5 = (float *)(**(code **)(*param_1 + 0x28))();
    fVar2 = pfVar5[1];
    fVar3 = pfVar5[2];
    *param_2 = *pfVar5 - fStack_c * fVar1;
    param_2[1] = fVar2 - fStack_8 * fVar1;
    param_2[2] = fVar3 - fVar1 * fStack_4;
  }
  return;
}



float10 __thiscall
FUN_10235c30(int param_1,undefined4 param_2,float param_3,float param_4,float param_5,float param_6)

{
  undefined4 uVar1;
  int local_4;
  
  uVar1 = param_2;
  if (*(int *)(param_1 + 0x848) < 0) {
    return (float10)param_4;
  }
  local_4 = param_1;
  FUN_10033670(param_2,&local_4,&param_2);
  if (param_4 <= param_3) {
    if ((param_3 <= param_4) || (param_3 = param_3 - param_5 * param_6, param_4 < param_3))
    goto LAB_10235caf;
  }
  else {
    param_3 = param_5 * param_6 + param_3;
    if (param_3 < param_4) goto LAB_10235caf;
  }
  param_3 = param_4;
LAB_10235caf:
  FUN_1000d7f0(uVar1,param_3);
  return (float10)param_3;
}



void __fastcall FUN_10235cd0(int *param_1)

{
  uint uVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  float *pfVar5;
  int *piVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_18;
  undefined4 local_10;
  float local_8;
  
  uVar9 = *(undefined4 *)(PTR_DAT_104aa844 + 0x10);
  uVar1 = param_1[0x200];
  local_18 = 0x42480000;
  local_10 = 0x42480000;
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar6 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar6 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar6 + 0x214))();
    if (cVar3 != '\0') goto LAB_10235d31;
  }
  piVar6 = (int *)0x0;
LAB_10235d31:
  local_8 = DAT_1056d000;
  if (piVar6 == (int *)0x0) {
    fVar2 = DAT_1056cffc;
  }
  else {
    local_18 = 0x447a0000;
    local_10 = 0x447a0000;
    pfVar4 = (float *)(**(code **)(*param_1 + 0x234))();
    pfVar5 = (float *)(**(code **)(*piVar6 + 0x234))();
    local_8 = pfVar5[1] - pfVar4[1];
    fVar2 = *pfVar5 - *pfVar4;
  }
  uVar8 = uVar9;
  fVar7 = (float10)FUN_102be2b0(fVar2,local_18,uVar9);
  fVar7 = (float10)FUN_10235c30(param_1[0x212],param_1[0x214],(float)fVar7,local_18,uVar8);
  param_1[0x214] = (int)(float)fVar7;
  fVar7 = (float10)FUN_102be2b0(local_8,local_10,uVar9);
  fVar7 = (float10)FUN_10235c30(param_1[0x211],param_1[0x213],(float)fVar7,local_10,uVar9);
  param_1[0x213] = (int)(float)fVar7;
  FUN_10030220();
  return;
}



undefined4 FUN_10235e20(void)

{
  return 10;
}



undefined ** FUN_10235e30(void)

{
  return &PTR_LAB_104c172c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10235eb0(void)

{
  if ((_DAT_1054b5d8 & 1) == 0) {
    _DAT_1054b5d8 = _DAT_1054b5d8 | 1;
    FUN_100c78d0(&DAT_1054b560,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054b59c,"baseclass",0,0,PTR_DAT_104babe0,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054b59c,1,"DT_Molotov");
  return 1;
}



undefined * FUN_10235f20(void)

{
  return &DAT_104c1714;
}



void FUN_10235f80(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_molotov",param_1,param_2,0);
  return;
}



undefined4 FUN_10235fa0(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x513) {
    if (param_1 == 0x512) {
      return 0x580;
    }
    if (param_1 < 0xbb) {
      if (param_1 == 0xba) {
        return 0x70b;
      }
      if (param_1 == 0xb4) {
        return 0x708;
      }
      if (param_1 == 0xb9) {
        return 0x70d;
      }
    }
    else if (param_1 == 0x222) {
      return 0x709;
    }
  }
  else if (param_1 < 0x62f) {
    if (param_1 == 0x62e) {
      return 0x70f;
    }
    switch(param_1) {
    case 0x514:
      return 0x57e;
    case 0x516:
      return 0x582;
    case 0x518:
      return 0x586;
    case 0x51a:
      return 0x584;
    case 0x51c:
      return 0x588;
    case 0x57e:
      return 0x57f;
    case 0x580:
      return 0x581;
    case 0x582:
      return 0x583;
    case 0x584:
      return 0x585;
    case 0x586:
      return 0x587;
    case 0x588:
      return 0x589;
    }
  }
  else {
    switch(param_1) {
    case 0x709:
      return 0x70a;
    case 0x70b:
      return 0x70c;
    case 0x70d:
      return 0x70e;
    case 0x70f:
      return 0x710;
    }
  }
  uVar1 = FUN_1023d0c0();
  return uVar1;
}



undefined ** FUN_10236190(void)

{
  return &PTR_LAB_104c179c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102361a0(void)

{
  if ((_DAT_1054b6b8 & 1) == 0) {
    _DAT_1054b6b8 = _DAT_1054b6b8 | 1;
    FUN_100c78d0(&DAT_1054b640,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054b67c,"baseclass",0,0,PTR_DAT_104b9b5c,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054b67c,1,"DT_MolotovProjectile");
  return 1;
}



void __thiscall FUN_10236210(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"weapon_molotov_thrown");
  if ((iVar1 == 0) && (param_3 != *(int *)(param_1 + 0xd30))) {
    if (param_3 != 0) {
      FUN_1011ef20();
    }
    if (*(int *)(param_1 + 0xd30) != 0) {
      FUN_1011f160();
    }
    *(int *)(param_1 + 0xd30) = param_3;
  }
  return;
}



void __fastcall FUN_10236260(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[0x34c];
  if (iVar1 == 0) {
    FUN_10116e20("weapon_molotov_thrown",4,param_1,&DAT_103d630c,0,0xffffffff);
    FUN_1003f0f0();
    return;
  }
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
  *(undefined4 *)(iVar1 + 0x1a44) = *puVar2;
  *(undefined4 *)(iVar1 + 0x1a48) = puVar2[1];
  *(undefined4 *)(iVar1 + 0x1a4c) = puVar2[2];
  *(byte *)(param_1[0x34c] + 0x1a3c) = *(byte *)(param_1[0x34c] + 0x1a3c) | 8;
  FUN_1003f0f0();
  return;
}



undefined ** FUN_10236340(void)

{
  return &PTR_LAB_104c188c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10236350(void)

{
  if ((_DAT_1054b750 & 1) == 0) {
    _DAT_1054b750 = _DAT_1054b750 | 1;
    FUN_100c78d0(&DAT_1054b6d8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054b714,"baseclass",0,0,PTR_DAT_104c2630,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054b714,1,"DT_WeaponPainPills");
  return 1;
}



undefined * FUN_102363c0(void)

{
  return &DAT_104c1874;
}



void FUN_102363d0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_pain_pills",param_1,param_2,0);
  return;
}



void FUN_102363f0(void)

{
  char cVar1;
  
  FUN_1023d6b0();
  cVar1 = FUN_10015300();
  if (cVar1 != '\0') {
    FUN_1014c910("PainPills.Deploy");
    FUN_1014c910("PainPills.Use");
  }
  return;
}



void FUN_10236420(void)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_1023d090();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if (cVar1 != '\0') {
      FUN_102406a0();
      return;
    }
  }
  return;
}



undefined4 FUN_10236450(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x513) {
    if (param_1 == 0x512) {
      return 0x598;
    }
    if (param_1 == 0xb4) {
      return 0x711;
    }
    if (param_1 == 0xbb) {
      return 0x716;
    }
    if (param_1 == 0x222) {
      return 0x712;
    }
  }
  else if (param_1 < 0x62f) {
    if (param_1 == 0x62e) {
      return 0x714;
    }
    switch(param_1) {
    case 0x514:
      return 0x596;
    case 0x516:
      return 0x59a;
    case 0x518:
      return 0x59e;
    case 0x51a:
      return 0x59c;
    case 0x51c:
      return 0x5a0;
    case 0x596:
      return 0x597;
    case 0x598:
      return 0x599;
    case 0x59a:
      return 0x59b;
    case 0x59c:
      return 0x59d;
    case 0x59e:
      return 0x59f;
    case 0x5a0:
      return 0x5a1;
    }
  }
  else {
    if (param_1 == 0x712) {
      return 0x713;
    }
    if (param_1 == 0x714) {
      return 0x715;
    }
    if (param_1 == 0x716) {
      return 0x717;
    }
  }
  uVar1 = FUN_1023d0c0();
  return uVar1;
}



int __thiscall FUN_10236620(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if ((8 < param_2) && (param_2 < 0xd)) {
    iVar3 = FUN_101cfe10(param_2,param_3);
    return iVar3;
  }
  piVar4 = (int *)FUN_1023d090();
  if ((piVar4 == (int *)0x0) || (cVar2 = (**(code **)(*piVar4 + 0x214))(), cVar2 == '\0')) {
    piVar4 = (int *)0x0;
  }
  uVar1 = *(uint *)(param_1 + 0xb54);
  if ((((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
      (piVar5 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar5 == (int *)0x0)) ||
     (cVar2 = (**(code **)(*piVar5 + 0x214))(), cVar2 == '\0')) {
    piVar5 = (int *)0x0;
  }
  return (-(uint)(piVar4 != piVar5) & 0x70) + 0x440;
}



void __fastcall FUN_102366c0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_1023d090();
  if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) &&
      (*(float *)(param_1 + 0xb50) <= 0.0)) &&
     (((piVar2 = (int *)(**(code **)(*piVar2 + 0x3c4))(0x42c00000,0,0), piVar2 == (int *)0x0 ||
       (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 == '\0')) ||
      ((iVar3 = (**(code **)(*piVar2 + 0x128))(), iVar3 != 2 ||
       (cVar1 = FUN_10057d00(), cVar1 != '\0')))))) {
    FUN_1023fda0();
    return;
  }
  return;
}



undefined4 * __fastcall FUN_10236750(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_1023e8f0();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_PainPills::vftable;
  param_1[1] = C_PainPills::vftable;
  param_1[2] = C_PainPills::vftable;
  param_1[3] = C_PainPills::vftable;
  param_1[0x132] = C_PainPills::vftable;
  param_1[0x2d2] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  param_1[0x2d2] = C_PainPills::NetworkVar_m_pillUseTimer::vftable;
  param_1[0x2d5] = 0xffffffff;
  return param_1;
}



undefined4 FUN_102367e0(void)

{
  return 0xd;
}



undefined4 FUN_102367f0(void)

{
  return 0x5d7;
}



void __fastcall FUN_10236800(int param_1)

{
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  FUN_10016070(&local_4);
  local_4 = 0xbf800000;
  *(undefined4 *)(param_1 + 0xb54) = 0xffffffff;
  FUN_1000e5a0(&local_4);
  FUN_1023f590();
  return;
}



void __fastcall FUN_10236850(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = param_1;
  iVar1 = FUN_1023d090();
  if (iVar1 != 0) {
    FUN_1014d6d0("PainPills.Deploy",0,0);
  }
  local_4 = -0x40800000;
  *(undefined4 *)(param_1 + 0xb54) = 0xffffffff;
  FUN_1000e5a0(&local_4);
  FUN_1023fa90();
  return;
}



void __thiscall FUN_102368a0(int param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  local_4 = 0xbf800000;
  *(undefined4 *)(param_1 + 0xb54) = 0xffffffff;
  FUN_1000e5a0(&local_4);
  FUN_1023d160(param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_102368e0(int *param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  
  piVar3 = (int *)FUN_1023d090();
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x214))();
    if ((cVar2 != '\0') && ((float)param_1[0x2d4] <= 0.0)) {
      cVar2 = FUN_1023f6d0();
      if (cVar2 == '\0') {
        iVar4 = 0;
        if ((_DAT_1054b79c & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1054b7a4);
        iVar4 = (**(code **)(*piVar3 + 0x1b4))();
        fVar5 = (float10)FUN_101db820();
        if (fVar5 + (float10)iVar4 <= (float10)fVar1) {
          FUN_1004aa80(piVar3);
          (**(code **)(*param_1 + 0x35c))(0xbb);
          (**(code **)(*piVar3 + 0x4ec))(0,0);
          fVar5 = (float10)FUN_10012b10();
          FUN_1000fb30((float)fVar5);
        }
      }
    }
  }
  return;
}



undefined4 FUN_10236a30(void)

{
  return 0xb;
}



undefined ** FUN_10236a40(void)

{
  return &PTR_LAB_104c19ec;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10236ac0(void)

{
  if ((_DAT_1054b998 & 1) == 0) {
    _DAT_1054b998 = _DAT_1054b998 | 1;
    FUN_100c78d0(&DAT_1054b920,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054b95c,"baseclass",0,0,PTR_DAT_104babe0,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054b95c,1,"DT_PipeBomb");
  return 1;
}



undefined * FUN_10236b30(void)

{
  return &DAT_104c19d4;
}



void FUN_10236b90(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_pipe_bomb",param_1,param_2,0);
  return;
}



undefined4 FUN_10236bb0(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x513) {
    if (param_1 == 0x512) {
      return 0x574;
    }
    if (param_1 < 0xbb) {
      if (param_1 == 0xba) {
        return 0x702;
      }
      if (param_1 == 0xb4) {
        return 0x6ff;
      }
      if (param_1 == 0xb9) {
        return 0x704;
      }
    }
    else if (param_1 == 0x222) {
      return 0x700;
    }
  }
  else if (param_1 < 0x62f) {
    if (param_1 == 0x62e) {
      return 0x706;
    }
    switch(param_1) {
    case 0x514:
      return 0x572;
    case 0x516:
      return 0x576;
    case 0x518:
      return 0x57a;
    case 0x51a:
      return 0x578;
    case 0x51c:
      return 0x57c;
    case 0x572:
      return 0x573;
    case 0x574:
      return 0x575;
    case 0x576:
      return 0x577;
    case 0x578:
      return 0x579;
    case 0x57a:
      return 0x57b;
    case 0x57c:
      return 0x57d;
    }
  }
  else {
    switch(param_1) {
    case 0x700:
      return 0x701;
    case 0x702:
      return 0x703;
    case 0x704:
      return 0x705;
    case 0x706:
      return 0x707;
    }
  }
  uVar1 = FUN_1023d0c0();
  return uVar1;
}



void __fastcall FUN_10236d90(int param_1)

{
  if ((*(char *)(param_1 + 0xb49) == '\0') && (*(float *)(param_1 + 0xb4c) <= 0.0)) {
    FUN_1023fda0();
    return;
  }
  return;
}



undefined ** FUN_10236db0(void)

{
  return &PTR_DAT_104c1a64;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10236dc0(void)

{
  if ((_DAT_1054ba78 & 1) == 0) {
    _DAT_1054ba78 = _DAT_1054ba78 | 1;
    FUN_100c78d0(&DAT_1054ba00,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054ba3c,"baseclass",0,0,PTR_DAT_104b9b5c,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054ba3c,1,"DT_PipeBombProjectile");
  return 1;
}



void __thiscall FUN_10236e30(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"weapon_pipebomb_fuse");
  if ((iVar1 == 0) && (param_3 != *(int *)(param_1 + 0xd30))) {
    if (param_3 != 0) {
      FUN_1011ef20();
    }
    if (*(int *)(param_1 + 0xd30) != 0) {
      FUN_1011f160();
    }
    *(int *)(param_1 + 0xd30) = param_3;
  }
  return;
}



void __thiscall FUN_10236e80(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0xd30) == param_2) && (*(int *)(param_1 + 0xd30) != 0)) {
    FUN_1011f160();
    *(undefined4 *)(param_1 + 0xd30) = 0;
  }
  return;
}



void __fastcall FUN_10236eb0(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar1 = param_1[0x34c];
  if (iVar1 == 0) {
    if (*(float *)(PTR_DAT_104aa844 + 0xc) - (float)param_1[0x34b] < 1.0) {
      piVar3 = (int *)FUN_100182e0();
      if (piVar3 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar3 + 0x214))();
        if (cVar2 != '\0') {
          cVar2 = (**(code **)(*(int *)piVar3[0x516] + 8))();
          if (cVar2 == '\0') {
            cVar2 = (**(code **)(*(int *)piVar3[0x516] + 0x24))();
            if (cVar2 != '\0') {
              FUN_10116e20("weapon_pipebomb_fuse",4,param_1,&DAT_1039fde4,0,0xffffffff);
              FUN_1003f0f0();
              return;
            }
          }
        }
      }
    }
  }
  else {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    *(undefined4 *)(iVar1 + 0x1a44) = *puVar4;
    *(undefined4 *)(iVar1 + 0x1a48) = puVar4[1];
    *(undefined4 *)(iVar1 + 0x1a4c) = puVar4[2];
    *(byte *)(param_1[0x34c] + 0x1a3c) = *(byte *)(param_1[0x34c] + 0x1a3c) | 8;
  }
  FUN_1003f0f0();
  return;
}



int __thiscall FUN_10236f80(int param_1,byte param_2)

{
  if (*(int *)(param_1 + 0xd30) != 0) {
    FUN_1011f160();
  }
  FUN_10018110();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_10237020(void)

{
  return &PTR_LAB_104c1b54;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10237030(void)

{
  if ((_DAT_1054bb10 & 1) == 0) {
    _DAT_1054bb10 = _DAT_1054bb10 | 1;
    FUN_100c78d0(&DAT_1054ba98,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054bad4,"baseclass",0,0,PTR_DAT_104c23c0,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054bad4,1,"DT_Pistol");
  return 1;
}



undefined * FUN_102370a0(void)

{
  return &DAT_104c1b3c;
}



void FUN_102370b0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_pistol",param_1,param_2,0);
  return;
}



void __fastcall FUN_102370d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1023d6b0();
  iVar1 = thunk_FUN_10011790();
  uVar2 = FUN_10040fd0(iVar1 + 0x8d0);
  *(undefined4 *)(param_1 + 0xb78) = uVar2;
  iVar1 = thunk_FUN_10011790();
  uVar2 = FUN_10040fd0(iVar1 + 0x920);
  *(undefined4 *)(param_1 + 0xb7c) = uVar2;
  iVar1 = thunk_FUN_10011790();
  uVar2 = FUN_10040fd0(iVar1 + 0xf6);
  *(undefined4 *)(param_1 + 0xb80) = uVar2;
  return;
}



int __fastcall FUN_10237130(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x5c8))();
  if (cVar1 == '\0') {
    iVar2 = thunk_FUN_10011790();
    return iVar2 + 0xf6;
  }
  iVar2 = FUN_1023d090();
  if (iVar2 == 0) {
    iVar2 = thunk_FUN_10011790();
    return iVar2 + 0x920;
  }
  iVar2 = thunk_FUN_10011790();
  return iVar2 + 0x8d0;
}



int __fastcall FUN_10237180(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x5c8))();
  if (cVar1 == '\0') {
    return param_1[0x2e0];
  }
  iVar2 = FUN_1023d090();
  if (iVar2 == 0) {
    return param_1[0x2df];
  }
  return param_1[0x2de];
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall thunk_FUN_1023b560(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x5ec))(param_2);
  piVar2 = (int *)FUN_1023d090();
  if (piVar2 == (int *)0x0) goto LAB_1023b7cb;
  if (param_2 == 0xbd) {
    if ((char)param_1[0x212] == '\0') {
      iVar1 = param_1[0x2d4];
      if (*(char *)((int)param_1 + 0xb49) == '\0') {
        if (*(char *)((int)param_1 + 0xb4d) == '\0') {
          if ((iVar1 != 1) && (iVar1 != 2)) {
            (**(code **)(*piVar2 + 0x4ec))(4,0);
          }
        }
        else if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) {
          (**(code **)(*piVar2 + 0x4ec))(4,0);
        }
      }
      else if (((iVar1 != 2) && (iVar1 != 4)) && (iVar1 != 5)) goto LAB_1023b5c8;
      goto LAB_1023b6a4;
    }
    (**(code **)(*piVar2 + 0x4ec))(6,0);
  }
  else if (((param_2 == 0x222) && (*(char *)((int)param_1 + 0xb49) != '\0')) &&
          ((iVar3 = param_1[0x2d4], iVar3 != 2 && ((iVar3 < 4 || (5 < iVar3)))))) {
LAB_1023b5c8:
    (**(code **)(*piVar2 + 0x4ec))(4,0);
LAB_1023b6a4:
    iVar1 = (**(code **)(*param_1 + 0x5ec))();
  }
  if (iVar1 != 0xb4) {
    iVar1 = 0;
    if ((_DAT_1054ccc4 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_1054cccc);
    iVar3 = (**(code **)(piVar2[2] + 0x24))();
    if (iVar1 == iVar3) {
      uVar4 = FUN_10003650();
      iVar1 = FUN_100348c0();
      if (iVar1 < 0) {
        iVar1 = FUN_102c4e90(uVar4,"holster");
        if (iVar1 == 0) {
          uVar4 = (**(code **)(*param_1 + 0x580))(uVar4,(double)*(float *)(PTR_DAT_104aa844 + 0xc));
          uVar4 = FUN_101cfe90(uVar4);
          uVar4 = FUN_10057920(uVar4);
          DevWarning("%s %s %s SendWeaponAnim(missing %s) @ %f!\n","client",uVar4);
          thunk_FUN_10012ed0();
          return;
        }
      }
      else {
        iVar1 = FUN_102c4e90(uVar4,&DAT_10413420);
        if (iVar1 == 0) {
          uVar4 = (**(code **)(*param_1 + 0x580))(uVar4,(double)*(float *)(PTR_DAT_104aa844 + 0xc));
          uVar4 = FUN_101cfe90(uVar4);
          uVar4 = FUN_10057920(uVar4);
          DevMsg("%s %s %s SendWeaponAnim(%s) @ %f\n","client",uVar4);
        }
      }
    }
  }
LAB_1023b7cb:
  thunk_FUN_10012ed0();
  return;
}



undefined4 __thiscall FUN_102371d0(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x5c8))();
  if (cVar1 == '\0') {
    if (param_2 < 0x513) {
      if (param_2 == 0x512) {
        return 0x520;
      }
      if (param_2 < 0xbe) {
        if (param_2 == 0xbd) {
          return 0x67b;
        }
        if (param_2 == 0xb4) {
          return 0x676;
        }
        if (param_2 == 0xbb) {
          return 0x679;
        }
      }
      else {
        if (param_2 == 0x204) {
          return 0x67f;
        }
        if (param_2 == 0x222) {
          return 0x677;
        }
      }
    }
    else if (param_2 < 0x62f) {
      if (param_2 == 0x62e) {
        return 0x685;
      }
      switch(param_2) {
      case 0x514:
        return 0x51e;
      case 0x516:
        return 0x522;
      case 0x518:
        return 0x526;
      case 0x51a:
        return 0x524;
      case 0x51c:
        return 0x528;
      case 0x51e:
        return 0x51f;
      case 0x520:
        return 0x521;
      case 0x522:
        return 0x523;
      case 0x524:
        return 0x525;
      case 0x526:
        return 0x527;
      case 0x528:
        return 0x529;
      }
    }
    else {
      switch(param_2) {
      case 0x63a:
        return 0x67d;
      case 0x63f:
        return 0x681;
      case 0x641:
        return 0x683;
      case 0x677:
        return 0x678;
      case 0x679:
        return 0x67a;
      case 0x67b:
        return 0x67c;
      case 0x67d:
        return 0x67e;
      case 0x67f:
        return 0x680;
      case 0x681:
        return 0x682;
      case 0x683:
        return 0x684;
      case 0x685:
        return 0x686;
      }
    }
  }
  else if (param_2 < 0x62f) {
    if (param_2 == 0x62e) {
      return 0x674;
    }
    if (param_2 < 0x513) {
      if (param_2 == 0x512) {
        return 0x52c;
      }
      if (param_2 < 0xbe) {
        if (param_2 == 0xbd) {
          return 0x660;
        }
        if (param_2 == 0xb4) {
          return 0x659;
        }
        if (param_2 == 0xbb) {
          return 0x65c;
        }
        if (param_2 == 0xbc) {
          return 0x65e;
        }
      }
      else {
        if (param_2 == 0xd5) {
          return 0x66e;
        }
        if (param_2 == 0x204) {
          return 0x666;
        }
        if (param_2 == 0x222) {
          return 0x65a;
        }
      }
    }
    else {
      switch(param_2) {
      case 0x514:
        return 0x52a;
      case 0x516:
        return 0x52e;
      case 0x518:
        return 0x532;
      case 0x51a:
        return 0x530;
      case 0x51c:
        return 0x534;
      case 0x52a:
        return 0x52b;
      case 0x52c:
        return 0x52d;
      case 0x52e:
        return 0x52f;
      case 0x530:
        return 0x531;
      case 0x532:
        return 0x533;
      case 0x534:
        return 0x535;
      }
    }
  }
  else {
    switch(param_2) {
    case 0x633:
      return 0x670;
    case 0x635:
      return 0x672;
    case 0x63a:
      return 0x662;
    case 0x63c:
      return 0x664;
    case 0x63f:
      return 0x668;
    case 0x641:
      return 0x66a;
    case 0x643:
      return 0x66c;
    case 0x65a:
      return 0x65b;
    case 0x65c:
      return 0x65d;
    case 0x65e:
      return 0x65f;
    case 0x660:
      return 0x661;
    case 0x662:
      return 0x663;
    case 0x664:
      return 0x665;
    case 0x666:
      return 0x667;
    case 0x668:
      return 0x669;
    case 0x66a:
      return 0x66b;
    case 0x66c:
      return 0x66d;
    case 0x66e:
      return 0x66f;
    case 0x670:
      return 0x671;
    case 0x672:
      return 0x673;
    case 0x674:
      return 0x675;
    }
  }
  uVar2 = FUN_1023d0c0(param_2);
  return uVar2;
}



int __thiscall FUN_10237740(int *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x5c8))();
  if (cVar1 == '\0') {
    if (0x427 < param_2) {
      switch(param_2) {
      case 0x429:
        return 0x60c;
      case 0x42a:
        return 0x60d;
      case 0x42b:
        goto switchD_102377c0_caseD_42b;
      case 0x42c:
        return 0x610;
      case 0x42d:
        return 0x611;
      case 0x42e:
        return 0x612;
      default:
        goto switchD_10237772_caseD_2;
      }
    }
    if (param_2 == 0x427) {
      return 0x60b;
    }
    switch(param_2) {
    case 1:
      return 0x136;
    case 6:
      return 0x165;
    case 10:
      return 0x166;
    case 0xc:
      return 0x60a;
    case 0x1d:
      return 0x432;
    case 0x2d:
      return 0x609;
    }
  }
  else if (param_2 < 0x428) {
    if (param_2 == 0x427) {
      return 0x618;
    }
    switch(param_2) {
    case 1:
      return 0x613;
    case 6:
      return 0x614;
    case 10:
      return 0x615;
    case 0xc:
      return 0x617;
    case 0x1d:
      return 0x433;
    case 0x2d:
      return 0x616;
    }
  }
  else {
    switch(param_2) {
    case 0x429:
      return 0x619;
    case 0x42a:
      return 0x61a;
    case 0x42b:
switchD_102377c0_caseD_42b:
      param_2 = 0x5b4;
      break;
    case 0x42c:
      return 0x61e;
    case 0x42d:
      return 0x61f;
    case 0x42e:
      return 0x620;
    }
  }
switchD_10237772_caseD_2:
  return param_2;
}



int __thiscall FUN_10237960(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  
  if ((8 < param_2) && (param_2 < 0xd)) {
    iVar2 = FUN_101cfe10(param_2,param_3);
    return iVar2;
  }
  cVar1 = (**(code **)(*param_1 + 0x5c8))();
  if (cVar1 == '\0') {
    return 0x60f;
  }
  return (param_2 != 0) + 0x61c;
}



int __fastcall FUN_102379b0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x5c8))();
  return (-(uint)(cVar1 != '\0') & 0x4b5) + 0x16c;
}



int __fastcall FUN_102379d0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x5c8))();
  return (-(uint)(cVar1 != '\0') & 0xd) + 0x60e;
}



undefined4 FUN_102379f0(int param_1)

{
  if ((param_1 == 0x674) || (param_1 == 0x685)) {
    return 3;
  }
  return 0;
}



uint __fastcall FUN_10237a10(int *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x5c8))();
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_1023d9d0();
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



float10 __fastcall FUN_10237a30(int *param_1)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x5c8))();
  if ((cVar1 == '\0') ||
     (((iVar2 = FUN_1023d090(), iVar2 != 0 && (*(char *)(iVar2 + 0x8b) == '\0')) &&
      (*(char *)(iVar2 + 0x19e5) != '\0')))) {
    fVar3 = (float10)FUN_1023b4e0();
    return fVar3;
  }
  if (param_1[0x20b] < 1) {
    return (float10)0.2;
  }
  return (float10)0.075;
}



undefined4 __fastcall FUN_10237a80(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x5c8))();
  if ((cVar1 == '\0') || (uVar2 = 2, *(char *)((int)param_1 + 0xb4a) == '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}



// WARNING: Removing unreachable block (ram,0x10237aef)

undefined4 * __fastcall FUN_10237ab0(undefined4 *param_1)

{
  FUN_1023bf50();
  *param_1 = C_Pistol::vftable;
  param_1[1] = C_Pistol::vftable;
  param_1[2] = C_Pistol::vftable;
  param_1[3] = C_Pistol::vftable;
  param_1[0x132] = C_Pistol::vftable;
  if (*(char *)((int)param_1 + 0xb49) != '\0') {
    *(undefined1 *)((int)param_1 + 0xb49) = 0;
  }
  return param_1;
}



undefined4 __thiscall FUN_10237b10(undefined4 param_1,byte param_2)

{
  FUN_1023b270();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_10237b90(void)

{
  return &PTR_LAB_104c1c74;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10237ba0(void)

{
  if ((_DAT_1054bbf0 & 1) == 0) {
    _DAT_1054bbf0 = _DAT_1054bbf0 | 1;
    FUN_100c78d0(&DAT_1054bb78,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054bbb4,"baseclass",0,0,PTR_DAT_104c0a58,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054bbb4,1,"DT_PumpShotgun");
  return 1;
}



undefined * FUN_10237c10(void)

{
  return &DAT_104c1c5c;
}



void FUN_10237c20(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_pumpshotgun",param_1,param_2,0);
  return;
}



int FUN_10237c40(int param_1)

{
  if (param_1 < 0x428) {
    if (param_1 == 0x427) {
      return 0x5c5;
    }
    switch(param_1) {
    case 1:
      return 0x5c2;
    case 6:
      return 0x5c6;
    case 10:
      return 0x5c8;
    case 0xc:
      return 0x5c7;
    case 0x1d:
      return 0x42f;
    case 0x2d:
      return 0x5c3;
    }
  }
  else {
    switch(param_1) {
    case 0x429:
      return 0x5cb;
    case 0x42a:
      return 0x5cc;
    case 0x42b:
      param_1 = 0x5b4;
      break;
    case 0x42c:
      return 0x5c4;
    case 0x42d:
      return 0x5c9;
    case 0x42e:
      return 0x5ca;
    }
  }
  return param_1;
}



undefined4 FUN_10237d50(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 9) || (0xc < param_1)) {
    return 0x5cd;
  }
  uVar1 = FUN_101cfe10();
  return uVar1;
}



undefined4 FUN_10237d70(int param_1)

{
  if (param_1 == 5) {
    return 0x5ce;
  }
  if (param_1 == 6) {
    return 0x5cf;
  }
  return 0x5d0;
}



byte FUN_10237da0(int param_1)

{
  return (param_1 != 0x6d6) - 1U & 3;
}



undefined4 FUN_10237dc0(void)

{
  return 0x5bd;
}



float10 FUN_10237dd0(void)

{
  return (float10)0.875;
}



float10 FUN_10237de0(void)

{
  return (float10)7.5;
}



int __thiscall FUN_10237e40(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 0x513) {
    if (param_2 == 0x512) {
      return 0x550;
    }
    if (param_2 < 0xbe) {
      if (param_2 == 0xbd) {
        return (-(uint)(*(char *)(param_1 + 0xb4d) != '\0') & 6) + 0x6dc;
      }
      if (param_2 == 0xb4) {
        return 0x6d1;
      }
      if (param_2 == 0xbb) {
        return 0x6d4;
      }
    }
    else {
      if (param_2 == 0xd5) {
        return 0x6d8;
      }
      if (param_2 == 0x222) {
        return 0x6d2;
      }
    }
  }
  else if (param_2 < 0x62f) {
    if (param_2 == 0x62e) {
      return 0x6d6;
    }
    switch(param_2) {
    case 0x514:
      return 0x54e;
    case 0x516:
      return 0x552;
    case 0x518:
      return 0x556;
    case 0x51a:
      return 0x554;
    case 0x51c:
      return 0x558;
    case 0x54e:
      return 0x54f;
    case 0x550:
      return 0x551;
    case 0x552:
      return 0x553;
    case 0x554:
      return 0x555;
    case 0x556:
      return 0x557;
    case 0x558:
      return 0x559;
    }
  }
  else {
    switch(param_2) {
    case 0x6d2:
      return 0x6d3;
    case 0x6d4:
      return 0x6d5;
    case 0x6d6:
      return 0x6d7;
    case 0x6d8:
      return 0x6d9;
    case 0x6dc:
      return 0x6dd;
    case 0x6e2:
      return 0x6e3;
    }
  }
  iVar1 = FUN_1023d0c0();
  return iVar1;
}



undefined ** FUN_102380b0(void)

{
  return &PTR_LAB_104c1d9c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102380c0(void)

{
  if ((_DAT_1054bcd0 & 1) == 0) {
    _DAT_1054bcd0 = _DAT_1054bcd0 | 1;
    FUN_100c78d0(&DAT_1054bc58,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054bc94,"baseclass",0,0,PTR_DAT_104c0f28,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054bc94,1,"DT_WeaponSmokerClaw");
  return 1;
}



undefined * FUN_10238130(void)

{
  return &DAT_104c1d84;
}



void FUN_10238140(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_smoker_claw",param_1,param_2,0);
  return;
}



undefined4 FUN_10238160(void)

{
  return 0x14;
}



void thunk_FUN_102324e0(void)

{
  FUN_1023d6b0();
  FUN_1014c910("Claw.Swing");
  FUN_1014c910("Claw.Hit");
  FUN_1014c910("Claw.HitFlesh");
  FUN_1014c910("Claw.Swing");
  FUN_1014c910("Claw.Hit");
  FUN_1014c910("Claw.HitFlesh");
  FUN_100989d0("KnifeSlash");
  return;
}



undefined4 __thiscall FUN_10238180(undefined4 param_1,byte param_2)

{
  FUN_101cffe0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_10238260(void)

{
  return &PTR_LAB_104c1ec4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10238270(void)

{
  if ((_DAT_1054bf18 & 1) == 0) {
    _DAT_1054bf18 = _DAT_1054bf18 | 1;
    FUN_100c78d0(&DAT_1054bea0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054bedc,"baseclass",0,0,PTR_DAT_104c23c0,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054bedc,1,"DT_SniperRifle");
  return 1;
}



undefined * FUN_102382e0(void)

{
  return &DAT_104c1eac;
}



void FUN_10238340(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_hunting_rifle",param_1,param_2,0);
  return;
}



float10 FUN_10238360(void)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  piVar1 = (int *)FUN_1023d090();
  if (piVar1 != (int *)0x0) {
    fVar3 = (float10)(**(code **)(*piVar1 + 0x44c))();
    iVar2 = FUN_10019700();
    if ((float)fVar3 != (float)iVar2) {
      return (float10)0;
    }
  }
  iVar2 = thunk_FUN_10011790();
  return (float10)*(float *)(iVar2 + 0x85c);
}



float10 FUN_102383c0(void)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  piVar1 = (int *)FUN_1023d090();
  if (piVar1 != (int *)0x0) {
    fVar3 = (float10)(**(code **)(*piVar1 + 0x44c))();
    iVar2 = FUN_10019700();
    if ((float)fVar3 != (float)iVar2) {
      return (float10)0;
    }
  }
  iVar2 = thunk_FUN_10011790();
  return (float10)*(float *)(iVar2 + 0x854);
}



float10 FUN_10238420(void)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  piVar1 = (int *)FUN_1023d090();
  if (piVar1 != (int *)0x0) {
    fVar3 = (float10)(**(code **)(*piVar1 + 0x44c))();
    iVar2 = FUN_10019700();
    if ((float)fVar3 != (float)iVar2) {
      return (float10)0;
    }
  }
  iVar2 = thunk_FUN_10011790();
  return (float10)*(float *)(iVar2 + 0x850);
}



undefined4 FUN_10238480(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x50e) {
    if (param_1 == 0x50d) {
      return 0x6d0;
    }
    if (param_1 < 0xd6) {
      if (param_1 == 0xd5) {
        return 0x6ba;
      }
      if (param_1 == 0xb4) {
        return 0x6b9;
      }
      if (param_1 == 0xbb) {
        return 0x6c2;
      }
      if (param_1 == 0xbd) {
        return 0x6c4;
      }
    }
    else {
      if (param_1 == 0x204) {
        return 0x6c8;
      }
      if (param_1 == 0x222) {
        return 0x6c0;
      }
    }
  }
  else if (param_1 < 0x62f) {
    if (param_1 == 0x62e) {
      return 0x6ce;
    }
    switch(param_1) {
    case 0x512:
      return 0x568;
    case 0x514:
      return 0x566;
    case 0x516:
      return 0x56a;
    case 0x518:
      return 0x56e;
    case 0x51a:
      return 0x56c;
    case 0x51c:
      return 0x570;
    case 0x566:
      return 0x567;
    case 0x568:
      return 0x569;
    case 0x56a:
      return 0x56b;
    case 0x56c:
      return 0x56d;
    case 0x56e:
      return 0x56f;
    case 0x570:
      return 0x571;
    }
  }
  else {
    switch(param_1) {
    case 0x633:
      return 0x6bc;
    case 0x635:
      return 0x6be;
    case 0x63a:
      return 0x6c6;
    case 0x63f:
      return 0x6ca;
    case 0x641:
      return 0x6cc;
    case 0x6ba:
      return 0x6bb;
    case 0x6bc:
      return 0x6bd;
    case 0x6be:
      return 0x6bf;
    case 0x6c0:
      return 0x6c1;
    case 0x6c2:
      return 0x6c3;
    case 0x6c4:
      return 0x6c5;
    case 0x6c6:
      return 0x6c7;
    case 0x6c8:
      return 0x6c9;
    case 0x6ca:
      return 0x6cb;
    case 0x6cc:
      return 0x6cd;
    case 0x6ce:
      return 0x6cf;
    }
  }
  uVar1 = FUN_1023d0c0();
  return uVar1;
}



int FUN_102387b0(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  piVar2 = (int *)FUN_1023d090();
  if (piVar2 != (int *)0x0) {
    fVar4 = (float10)(**(code **)(*piVar2 + 0x44c))();
    iVar3 = FUN_10019700();
    if ((float)fVar4 != (float)iVar3) {
      bVar1 = true;
      goto LAB_102387f1;
    }
  }
  bVar1 = false;
LAB_102387f1:
  if (param_1 < 0x428) {
    if (param_1 == 0x427) {
      return (-(uint)bVar1 & 10) + 0x5e9;
    }
    switch(param_1) {
    case 1:
      return (-(uint)bVar1 & 0xb) + 0x5e6;
    case 6:
      return 0x5ea;
    case 10:
      param_1 = (uint)!bVar1 * 2 + 0x5ea;
      break;
    case 0xc:
      return 0x5eb;
    case 0x1d:
      return 0x430;
    case 0x2d:
      return (-(uint)bVar1 & 0xb) + 0x5e7;
    }
  }
  else {
    switch(param_1) {
    case 0x429:
      return 0x5ef;
    case 0x42a:
      return 0x5f0;
    case 0x42b:
      return 0x5b4;
    case 0x42c:
      return 0x5e8;
    case 0x42d:
      return 0x5ed;
    case 0x42e:
      return 0x5ee;
    }
  }
  return param_1;
}



byte FUN_10238940(int param_1)

{
  return (param_1 != 0x6ce) - 1U & 3;
}



ushort FUN_10238960(void)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  
  piVar4 = (int *)FUN_1023d090();
  if (piVar4 != (int *)0x0) {
    fVar6 = (float10)(**(code **)(*piVar4 + 0x44c))();
    fVar1 = (float)fVar6;
    iVar5 = FUN_10019700();
    fVar2 = (float)iVar5;
    if (fVar1 != fVar2) {
      return (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
             (ushort)(fVar1 == fVar2) << 0xe;
    }
  }
  uVar3 = FUN_1023d9d0();
  return uVar3;
}



undefined ** FUN_10238a30(void)

{
  return &PTR_LAB_104c1ff4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10238a40(void)

{
  if ((_DAT_1054bff8 & 1) == 0) {
    _DAT_1054bff8 = _DAT_1054bff8 | 1;
    FUN_100c78d0(&DAT_1054bf80,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054bfbc,"baseclass",0,0,PTR_DAT_104c23c0,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054bfbc,1,"DT_SubMachinegun");
  return 1;
}



undefined * FUN_10238ab0(void)

{
  return &DAT_104c1fdc;
}



void FUN_10238b10(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_smg",param_1,param_2,0);
  return;
}



undefined4 FUN_10238b30(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x50e) {
    if (param_1 == 0x50d) {
      return 0x6b8;
    }
    if (param_1 < 0xd6) {
      if (param_1 == 0xd5) {
        return 0x6a2;
      }
      if (param_1 == 0xb4) {
        return 0x6a1;
      }
      if (param_1 == 0xbb) {
        return 0x6aa;
      }
      if (param_1 == 0xbd) {
        return 0x6ac;
      }
    }
    else {
      if (param_1 == 0x204) {
        return 0x6b0;
      }
      if (param_1 == 0x222) {
        return 0x6a8;
      }
    }
  }
  else if (param_1 < 0x62f) {
    if (param_1 == 0x62e) {
      return 0x6b6;
    }
    switch(param_1) {
    case 0x512:
      return 0x544;
    case 0x514:
      return 0x542;
    case 0x516:
      return 0x546;
    case 0x518:
      return 0x54a;
    case 0x51a:
      return 0x548;
    case 0x51c:
      return 0x54c;
    case 0x542:
      return 0x543;
    case 0x544:
      return 0x545;
    case 0x546:
      return 0x547;
    case 0x548:
      return 0x549;
    case 0x54a:
      return 0x54b;
    case 0x54c:
      return 0x54d;
    }
  }
  else {
    switch(param_1) {
    case 0x633:
      return 0x6a4;
    case 0x635:
      return 0x6a6;
    case 0x63a:
      return 0x6ae;
    case 0x63f:
      return 0x6b2;
    case 0x641:
      return 0x6b4;
    case 0x6a2:
      return 0x6a3;
    case 0x6a4:
      return 0x6a5;
    case 0x6a6:
      return 0x6a7;
    case 0x6a8:
      return 0x6a9;
    case 0x6aa:
      return 0x6ab;
    case 0x6ac:
      return 0x6ad;
    case 0x6ae:
      return 0x6af;
    case 0x6b0:
      return 0x6b1;
    case 0x6b2:
      return 0x6b3;
    case 0x6b4:
      return 0x6b5;
    case 0x6b6:
      return 0x6b7;
    }
  }
  uVar1 = FUN_1023d0c0();
  return uVar1;
}



int FUN_10238e20(int param_1)

{
  if (param_1 < 0x428) {
    if (param_1 == 0x427) {
      return 0x5f9;
    }
    switch(param_1) {
    case 1:
      return 0x5f4;
    case 6:
      return 0x5f5;
    case 10:
      return 0x5f6;
    case 0xc:
      return 0x5f8;
    case 0x1d:
      return 0x431;
    case 0x2d:
      return 0x5f7;
    }
  }
  else {
    switch(param_1) {
    case 0x429:
      return 0x5fa;
    case 0x42a:
      return 0x5fb;
    case 0x42b:
      param_1 = 0x5b4;
      break;
    case 0x42c:
      return 0x5fc;
    case 0x42d:
      return 0x5fd;
    case 0x42e:
      return 0x5fe;
    }
  }
  return param_1;
}



undefined4 FUN_10238f30(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 9) || (0xc < param_1)) {
    return 0x5ff;
  }
  uVar1 = FUN_101cfe10();
  return uVar1;
}



undefined4 FUN_10238f50(void)

{
  return 0x600;
}



byte FUN_10238f60(int param_1)

{
  return (param_1 != 0x6b6) - 1U & 3;
}



undefined ** FUN_10238ff0(void)

{
  return &PTR_LAB_104c211c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10239000(void)

{
  if ((_DAT_1054c0d8 & 1) == 0) {
    _DAT_1054c0d8 = _DAT_1054c0d8 | 1;
    FUN_100c78d0(&DAT_1054c060,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054c09c,"baseclass",0,0,PTR_DAT_104c2630,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054c09c,1,"DT_SurvivorFist");
  return 1;
}



undefined * FUN_10239070(void)

{
  return &DAT_104c2104;
}



void FUN_10239080(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_survivorfist",param_1,param_2,0);
  return;
}



uint __fastcall thunk_FUN_1023fa90(int param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_10 [16];
  
  piVar2 = (int *)FUN_100121a0();
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x214))();
    if ((char)uVar3 != '\0') {
      bVar1 = ~*(byte *)(piVar2 + 0x401) & 1;
      if ((uint)*(byte *)(param_1 + 0x8f0) == (uint)bVar1) {
        iVar4 = 0;
      }
      else {
        iVar4 = 1;
        if ((int)((uint)*(byte *)(param_1 + 0x8f0) - (uint)bVar1) < 1) {
          iVar4 = -1;
        }
      }
      if (iVar4 != 0) {
        *(byte *)(param_1 + 0x8f0) = bVar1;
      }
      bVar1 = ~(byte)((uint)piVar2[0x401] >> 0xb);
      uVar3 = bVar1 & 1;
      if (*(byte *)(param_1 + 0x8dc) == uVar3) {
        iVar4 = 0;
      }
      else {
        iVar4 = 1;
        if ((int)(*(byte *)(param_1 + 0x8dc) - uVar3) < 1) {
          iVar4 = -1;
        }
      }
      if (iVar4 != 0) {
        *(byte *)(param_1 + 0x8dc) = bVar1 & 1;
      }
      if (*(char *)(param_1 + 0x8f1) == '\0') {
        iVar4 = 0;
      }
      else {
        iVar4 = 1;
        if (*(char *)(param_1 + 0x8f1) == '\0') {
          iVar4 = -1;
        }
      }
      if (iVar4 != 0) {
        *(undefined1 *)(param_1 + 0x8f1) = 0;
      }
      if (*(char *)(param_1 + 0x8f2) == '\0') {
        iVar4 = 0;
      }
      else {
        iVar4 = 1;
        if (*(char *)(param_1 + 0x8f2) == '\0') {
          iVar4 = -1;
        }
      }
      if (iVar4 != 0) {
        *(undefined1 *)(param_1 + 0x8f2) = 0;
      }
      FUN_10017d30(auStack_10,0,0,0,0xffffffff,0,"Weapon_GiveThink");
      FUN_1023f600(0x40000000);
      uVar3 = FUN_101d0140();
      return uVar3;
    }
  }
  return uVar3 & 0xffffff00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall thunk_FUN_1023fda0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)FUN_100121a0();
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x214))();
    if ((cVar3 != '\0') &&
       ((*(char *)((int)piVar4 + 0x8b) != '\0' || (*(char *)((int)piVar4 + 0x19e5) == '\0')))) {
      cVar3 = (**(code **)(*piVar4 + 0x4f8))();
      if (cVar3 != '\0') {
        cVar3 = FUN_1023f7e0();
        if (cVar3 == '\0') {
          cVar3 = (**(code **)(*param_1 + 0x3a0))();
          if (cVar3 != '\0') {
            cVar3 = (**(code **)(*param_1 + 0x5d0))();
            if (cVar3 == '\0') {
              FUN_10245e20();
              return;
            }
            iVar5 = 0;
            if ((_DAT_1054d384 & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            uVar1 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1054d38c);
            iVar5 = 0;
            if ((_DAT_1054d30c & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            uVar2 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1054d314);
            iVar5 = 0;
            if ((_DAT_1054d294 & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            (**(code **)(*param_1 + 0x600))
                      (*(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1054d29c),uVar2,uVar1);
          }
        }
      }
    }
  }
  return;
}



void __fastcall FUN_102390c0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_1023d090();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if (cVar1 != '\0') {
      cVar1 = FUN_1023f6d0();
      if (cVar1 == '\0') {
                    // WARNING: Could not recover jumptable at 0x102390f2. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_1 + 0x3dc))();
        return;
      }
    }
  }
  return;
}



undefined4 FUN_10239100(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x62f) {
    if (param_1 == 0x62e) {
      return 0x64b;
    }
    if (param_1 < 0x513) {
      if (param_1 == 0x512) {
        return 0x64d;
      }
      if (param_1 == 0xb4) {
        return 0x648;
      }
      if (param_1 == 0xbb) {
        return 0x70b;
      }
      if (param_1 == 0x222) {
        return 0x649;
      }
    }
    else {
      switch(param_1) {
      case 0x514:
        return 0x64f;
      case 0x516:
        return 0x651;
      case 0x518:
        return 0x653;
      case 0x51a:
        return 0x655;
      case 0x51c:
        return 0x657;
      }
    }
  }
  else {
    switch(param_1) {
    case 0x649:
      return 0x64a;
    case 0x64b:
      return 0x64c;
    case 0x64d:
      return 0x64e;
    case 0x64f:
      return 0x650;
    case 0x651:
      return 0x652;
    case 0x653:
      return 0x654;
    case 0x655:
      return 0x656;
    case 0x657:
      return 0x658;
    case 0x70b:
      return 0x70c;
    }
  }
  uVar1 = FUN_1023d0c0();
  return uVar1;
}



void __fastcall FUN_102393e0(int *param_1)

{
  int *piStack_4;
  
  piStack_4 = param_1;
  (**(code **)(*param_1 + 0x7c))();
  piStack_4 = (int *)0xffffffff;
  FUN_10016070(&piStack_4);
  FUN_1023f590();
  return;
}



undefined ** FUN_10239410(void)

{
  return &PTR_LAB_104c224c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10239420(void)

{
  if ((_DAT_1054c230 & 1) == 0) {
    _DAT_1054c230 = _DAT_1054c230 | 1;
    FUN_100c78d0(&DAT_1054c140,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054c17c,"baseclass",0,0,PTR_DAT_104c0f28,&LAB_100c7870);
    FUN_10144f50(&DAT_1054c1b8,"m_isLowAttack",0xb5c,1);
    FUN_100c7730(&DAT_1054c1f4,"m_lowAttackDurationTimer",0xb60,0,&DAT_1051d5b4,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054c17c,3,"DT_WeaponTankClaw");
  return 1;
}



undefined * FUN_102394c0(void)

{
  return &DAT_104c2234;
}



void FUN_102394d0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(5,"weapon_tank_claw",param_1,param_2,0);
  return;
}



// WARNING: Removing unreachable block (ram,0x1023ebad)
// WARNING: Removing unreachable block (ram,0x1023ebdd)

void __fastcall thunk_FUN_1023eae0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  
  FUN_10013c80();
  piVar3 = (int *)FUN_100121a0();
  if ((piVar3 == (int *)0x0) || (cVar2 = (**(code **)(*piVar3 + 0x214))(), cVar2 == '\0')) {
    return;
  }
  if (((char)param_1[0x237] == '\0') && ((piVar3[0x401] & 0x800U) != 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  if (*(byte *)(param_1 + 0x237) == uVar5) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
    if ((int)(*(byte *)(param_1 + 0x237) - uVar5) < 1) {
      iVar4 = -1;
    }
  }
  if (iVar4 != 0) {
    *(char *)(param_1 + 0x237) = (char)uVar5;
  }
  if (((char)param_1[0x23c] == '\0') && ((*(byte *)(piVar3 + 0x401) & 1) != 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  if (*(byte *)(param_1 + 0x23c) == uVar5) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
    if ((int)(*(byte *)(param_1 + 0x23c) - uVar5) < 1) {
      iVar4 = -1;
    }
  }
  if (iVar4 != 0) {
    *(char *)(param_1 + 0x23c) = (char)uVar5;
  }
  if (((*(byte *)(piVar3 + 0x401) & 1) == 0) && (*(char *)((int)param_1 + 0x8f1) != '\0')) {
    *(undefined1 *)((int)param_1 + 0x8f1) = 0;
  }
  if (((piVar3[0x401] & 0x800U) == 0) && (*(char *)((int)param_1 + 0x8f2) != '\0')) {
    *(undefined1 *)((int)param_1 + 0x8f2) = 0;
  }
  fVar6 = (float10)FUN_100c8250();
  if (((float10)(float)piVar3[0x685] < fVar6) && (cVar2 = FUN_1014b930(), cVar2 == '\0')) {
    if (((char)param_1[0x1fb] == '\0') ||
       ((cVar2 = (**(code **)(*param_1 + 0x5d0))(), cVar2 == '\0' ||
        (cVar2 = (**(code **)(*param_1 + 0x5d4))(), cVar2 == '\0')))) {
                    // WARNING: Could not recover jumptable at 0x1023ec90. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x61c))();
      return;
    }
    cVar2 = (**(code **)(*param_1 + 0x5d0))();
    if ((cVar2 != '\0') && ((piVar3[0x401] & 0x800U) != 0)) {
      piVar3[0x2e4] = *(int *)(PTR_DAT_104aa844 + 0xc);
    }
    (**(code **)(*param_1 + 0x620))();
                    // WARNING: Could not recover jumptable at 0x1023ec82. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x61c))();
    return;
  }
  if ((char)param_1[0x243] != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x60c);
    *(undefined1 *)(param_1 + 0x243) = 0;
    (*pcVar1)(0 < param_1[0x2c6]);
  }
                    // WARNING: Could not recover jumptable at 0x1023ecc5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x61c))();
  return;
}



void __thiscall FUN_10239500(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = FUN_1023d090();
  if (iVar1 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    return;
  }
  iVar1 = (**(code **)(*param_1 + 0x234))();
  iStack_18 = param_1[0x2d6];
  uStack_14 = *(undefined4 *)(iVar1 + 4);
  uStack_10 = *(undefined4 *)(iVar1 + 8);
  FUN_102bbcf0(&iStack_18,&uStack_c);
  *param_2 = uStack_c;
  param_2[1] = uStack_8;
  param_2[2] = uStack_4;
  return;
}



undefined4 * FUN_10239580(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *unaff_retaddr;
  undefined1 local_c [12];
  
  iVar1 = FUN_100121a0();
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  piVar2 = (int *)FUN_100121a0();
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x230))(local_c);
  *unaff_retaddr = *puVar3;
  unaff_retaddr[1] = puVar3[1];
  unaff_retaddr[2] = (float)puVar3[2] - 25.0;
  return unaff_retaddr;
}



void thunk_FUN_10232550(void)

{
  int iVar1;
  
  iVar1 = FUN_102174a0();
  if (iVar1 != 0) {
    FUN_10217630(2);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_102395f0(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1054c6b4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_1054c6bc) * (float10)-0.5;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10239620(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1054c6b4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_1054c6bc) * (float10)0.5;
}



undefined4 __fastcall FUN_10239650(int param_1)

{
  float10 fVar1;
  
  if (0.0 < *(float *)(param_1 + 0xb68)) {
    fVar1 = (float10)FUN_100c8250();
    if (fVar1 <= (float10)*(float *)(param_1 + 0xb68)) {
      return 0;
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10239690(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  
  iVar4 = 0;
  if ((_DAT_1054c7a4 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((((*(int *)((iVar4 + 3) * 0x10 + DAT_1054c7ac) == 0) &&
       (piVar5 = (int *)FUN_1023d090(), piVar5 != (int *)0x0)) &&
      ((piVar6 = (int *)FUN_101dccd0(), piVar6 == (int *)0x0 ||
       (cVar3 = (**(code **)(*piVar6 + 0x29c))(), cVar3 == '\0')))) &&
     (cVar3 = (**(code **)(*piVar5 + 0x4f8))(), cVar3 != '\0')) {
    iVar4 = FUN_1023d0f0();
    fVar7 = (float10)FUN_100c8250();
    if ((float10)*(float *)(iVar4 + 8) < fVar7) {
      iVar4 = 0;
      if ((_DAT_1054c5c4 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar1 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_1054c5cc);
      iVar4 = 0;
      if ((_DAT_1054c54c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar2 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_1054c554);
      iVar4 = 0;
      if ((_DAT_1054c3e4 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      (**(code **)(*param_1 + 0x628))
                (*(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_1054c3ec),uVar2,uVar1,0);
      if (piVar6 != (int *)0x0) {
        iVar4 = 0;
        if ((_DAT_1054c3e4 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        (**(code **)(*piVar6 + 0x288))(*(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_1054c3ec));
      }
    }
  }
  return;
}



uint FUN_10239810(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined **local_80 [8];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined2 local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  piVar1 = (int *)FUN_1023d090();
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    FUN_100155b0();
    local_60 = param_1[3];
    local_18 = *(undefined2 *)(param_1 + 0x10);
    local_c = param_1[0x14];
    local_5c = param_1[4];
    local_10 = 4;
    local_58 = param_1[5];
    local_54 = *param_1;
    local_50 = param_1[1];
    local_4c = param_1[2];
    if ((int *)param_1[0x13] == (int *)0x0) {
      local_2c = 0xffffffff;
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*(int *)param_1[0x13] + 8))();
      local_2c = *puVar2;
    }
    FUN_10190df0();
    local_80[0] = CPASFilter::vftable;
    FUN_10191190(&local_60);
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))();
    uStack_3c = *puVar2;
    uStack_38 = puVar2[1];
    uStack_34 = puVar2[2];
    uStack_30 = 1;
    FUN_1019e2e0(local_80,0,"KnifeSlash",&local_60);
    uVar3 = FUN_10190e20();
  }
  return uVar3 & 0xffffff00;
}



undefined4 *
FUN_10239910(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  float10 fVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (param_2 != 0) {
    pcVar2 = (char *)FUN_10040ff0();
    bVar5 = true;
    iVar3 = 0xe;
    pcVar4 = "prop_physics*";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar5 = *pcVar2 == *pcVar4;
      pcVar2 = pcVar2 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (((bVar5) || (cVar1 = FUN_10010c50(param_2,"prop_car_alarm"), cVar1 != '\0')) &&
       (iVar3 = FUN_1023d090(), iVar3 != 0)) {
      if (*(int **)(param_2 + 0xbc) == (int *)0x0) {
        fVar6 = (float10)500.0;
      }
      else {
        fVar6 = (float10)(**(code **)(**(int **)(param_2 + 0xbc) + 0x74))();
      }
      uVar9 = 0;
      uVar8 = 0;
      puVar7 = &param_3;
      FUN_1023d090(puVar7,0,0);
      FUN_1001a030(puVar7,uVar8,uVar9);
      if (param_5 <= (float)(fVar6 * (float10)6.666667e-05)) {
        param_5 = (float)(fVar6 * (float10)6.666667e-05);
      }
      (*(code *)PTR_FUN_104d4da8)();
      *param_1 = param_3;
      param_1[1] = param_4;
      param_1[2] = param_5;
      return param_1;
    }
  }
  FUN_10232530(param_1,param_2,param_3,param_4,param_5);
  return param_1;
}



undefined4 __thiscall FUN_10239a10(int param_1,undefined1 *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0xb18)) {
    puVar4 = (uint *)(param_1 + 0x918);
    do {
      uVar1 = *puVar4;
      if (uVar1 != 0xffffffff) {
        piVar5 = (int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
        if ((piVar5[1] == uVar1 >> 0xc) && (*piVar5 != 0)) {
          if (piVar5[1] == uVar1 >> 0xc) {
            piVar5 = (int *)*piVar5;
          }
          else {
            piVar5 = (int *)0x0;
          }
          cVar2 = (**(code **)(*piVar5 + 0x214))();
          if (cVar2 != '\0') {
            iVar3 = (**(code **)(*piVar5 + 0x128))();
            if (iVar3 != 3) {
              param_2[1] = 0;
              return 0;
            }
            *param_2 = 1;
          }
        }
      }
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar6 < *(int *)(param_1 + 0xb18));
  }
  return 1;
}



// WARNING: Removing unreachable block (ram,0x10239b88)

undefined4 * __fastcall FUN_10239ab0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_102324a0();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_TankClaw::vftable;
  param_1[1] = C_TankClaw::vftable;
  param_1[2] = C_TankClaw::vftable;
  param_1[3] = C_TankClaw::vftable;
  param_1[0x132] = C_TankClaw::vftable;
  param_1[0x2d2] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x2d8] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x2d8] = C_TankClaw::NetworkVar_m_lowAttackDurationTimer::vftable;
  FUN_1000e5a0(&local_4);
  if (*(char *)(param_1 + 0x2d7) != '\0') {
    *(undefined1 *)(param_1 + 0x2d7) = 0;
  }
  local_4 = (undefined4 *)0xbf800000;
  FUN_1000e5a0(&local_4);
  return param_1;
}



undefined4 FUN_10239bc0(void)

{
  return 0x11;
}



void __fastcall FUN_10239bd0(int *param_1)

{
  int iVar1;
  float10 fVar2;
  int *local_4;
  
  local_4 = param_1;
  iVar1 = FUN_1023d090();
  if ((iVar1 == 0) || ((*(char *)(iVar1 + 0x8b) == '\0' && (*(char *)(iVar1 + 0x19e5) != '\0')))) {
    return;
  }
  if (0.0 < (float)param_1[0x2d4]) {
    fVar2 = (float10)FUN_100c8250();
    if ((float10)(float)param_1[0x2d4] < fVar2) {
      local_4 = (int *)0xbf800000;
      FUN_1000e5a0(&local_4);
      (**(code **)(*param_1 + 0x62c))();
    }
  }
  thunk_FUN_102406a0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10239c50(int *param_1,float param_2,int param_3,float param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 uStack00000000;
  undefined1 auStack_22 [6];
  int aiStack_1c [4];
  undefined1 auStack_c [12];
  
  iVar2 = FUN_1023d090();
  if (iVar2 != 0) {
    cVar1 = (**(code **)(*param_1 + 0x558))();
    piVar3 = param_5;
    if (cVar1 == '\0') {
      if (param_5 == (int *)0x0) {
        piVar3 = (int *)(**(code **)(*param_1 + 0x234))();
        aiStack_1c[0] = *piVar3;
      }
      else {
        (**(code **)(*param_1 + 0x3e0))(auStack_c);
        (**(code **)(*piVar3 + 0x10c))();
        (*(code *)PTR_FUN_104d4da8)();
        FUN_102bbed0(auStack_22 + -6,aiStack_1c);
      }
      param_1[0x2d6] = aiStack_1c[0];
      iVar2 = 0;
      if ((_DAT_1054c27c & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      param_4 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_1054c284);
      param_1[0x2d5] = (int)param_2;
      FUN_1023ee70(param_4 + _uStack00000000);
      uVar4 = FUN_10013060(&uStack00000000);
      FUN_10013060(uVar4);
      param_1[0x244] = param_3;
      param_2 = param_4;
      FUN_100c8250();
      FUN_1000e5a0(&uStack00000000);
      FUN_1000e4f0(&param_2);
      (**(code **)(*param_1 + 0x608))();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10239dc0(int *param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  float unaff_EBX;
  undefined4 uStack_164;
  float fStack_160;
  float fStack_15c;
  int iStack_158;
  int *piStack_154;
  int *local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined **ppuStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined1 auStack_e8 [4];
  undefined **appuStack_e4 [4];
  undefined1 auStack_d4 [8];
  float afStack_cc [3];
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [44];
  float fStack_90;
  undefined1 auStack_68 [100];
  
  local_150 = param_1;
  piVar3 = (int *)FUN_1023d090();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x468))(5);
    piVar4 = (int *)(**(code **)(*piVar3 + 0x28))();
    param_1[0x2db] = *piVar4;
    param_1[0x2dc] = piVar4[1];
    param_1[0x2dd] = piVar4[2];
    *(undefined1 *)(param_1 + 0x2de) = 0;
    *(undefined1 *)((int)param_1 + 0xb79) = 0;
    FUN_1001a030(auStack_d4,0,0);
    if (0.0 <= afStack_cc[0]) {
      if ((char)param_1[0x2d7] == '\0') {
        iVar5 = 0;
      }
      else {
        iVar5 = 1;
        if ((char)param_1[0x2d7] == '\0') {
          iVar5 = -1;
        }
      }
      if (iVar5 != 0) {
        *(undefined1 *)(param_1 + 0x2d7) = 0;
      }
      piStack_154 = (int *)0xbf800000;
      FUN_1000e5a0(&piStack_154);
    }
    else {
      if (afStack_cc[0] < -0.7) {
        unaff_EBX = (float)CONCAT13(1,SUB43(unaff_EBX,0));
        FUN_1023bef0(auStack_e8 + -0x7d);
        iVar5 = 0;
        if ((_DAT_1054c81c & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        FUN_1000fb30(*(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1054c824));
      }
      uVar6 = (**(code **)(*piVar3 + 0x234))(&local_150);
      FUN_102bbcf0(uVar6);
      fStack_148 = 0.0;
      iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      fVar1 = *(float *)(iVar5 + 0x20);
      uStack_164 = (float)local_150 * fVar1 * 0.5 * 0.75;
      fStack_160 = fStack_14c * fVar1 * 0.5 * 0.75;
      fStack_15c = fVar1 * fStack_148 * 0.5 * 0.75;
      pfVar7 = (float *)(**(code **)(*piVar3 + 0x230))(&fStack_138);
      fStack_148 = *pfVar7 + unaff_EBX;
      fStack_144 = pfVar7[1] + uStack_164;
      fStack_140 = pfVar7[2] + fStack_160;
      uStack_130 = 0x42b40000;
      uStack_12c = 0;
      uStack_128 = 0;
      FUN_102bbcf0(&uStack_130,&piStack_154);
      iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      fVar1 = *(float *)(iVar5 + 0x20);
      fStack_13c = (float)piStack_154 * fVar1 * 2.0 + fStack_148;
      fStack_138 = (float)local_150 * fVar1 * 2.0 + fStack_144;
      fStack_134 = fVar1 * fStack_14c * 2.0 + fStack_140;
      iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      fStack_15c = -*(float *)(iVar5 + 0x20);
      iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      fStack_120 = -*(float *)(iVar5 + 0x20);
      fStack_124 = fStack_15c;
      iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      fStack_11c = -*(float *)(iVar5 + 0x20);
      (**(code **)(*DAT_104f2cf0 + 0x78))();
      iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      uStack_164 = *(float *)(iVar5 + 0x20);
      iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      fStack_160 = *(float *)(iVar5 + 0x20);
      FUN_10010ad0(&fStack_148,&fStack_13c,&fStack_124,auStack_e8 + -0x80);
      uStack_10c = 0xbf800000;
      uStack_108 = uStack_130;
      uStack_104 = uStack_12c;
      ppuStack_118 = HulkSmashableEnumerator::vftable;
      uStack_100 = uStack_128;
      uStack_fc = 0;
      iStack_f8 = 0;
      uStack_f4 = 0;
      uStack_f0 = 0;
      iStack_ec = 0;
      uStack_110 = 0;
      piStack_114 = piVar3;
      (**(code **)(*DAT_104f31c4 + 0x38))(1,auStack_68,0,&ppuStack_118);
      iStack_158 = 0;
      if (0 < iStack_ec) {
        do {
          piVar4 = *(int **)(iStack_f8 + iStack_158 * 4);
          if ((((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x214))(), cVar2 != '\0'))
              && (iVar5 = (**(code **)(*piVar4 + 0x128))(), iVar5 == 2)) &&
             ((*(char *)((int)piVar4 + 0x8b) == '\0' && (*(char *)((int)piVar4 + 0x19e5) != '\0'))))
          {
            FUN_1015b250(0,0,0);
            appuStack_e4[0] = CTraceFilterNoNPCsOrPlayer::vftable;
            (**(code **)(*piVar4 + 0x230))(&uStack_164);
            uVar6 = (**(code **)(*piVar3 + 0x414))(0,auStack_e8,auStack_c0);
            uVar6 = (**(code **)(*piVar3 + 0x230))
                              (&uStack_128,(int)register0x00000010 + -0x16c,uVar6);
            FUN_10010ff0(uVar6);
            if (fStack_90 < 1.0) {
              FUN_1002fa90("rfoot",&uStack_164,&fStack_138);
              uVar6 = (**(code **)(*piVar3 + 0x414))(0,appuStack_e4,auStack_bc);
              uVar6 = (**(code **)(*piVar3 + 0x230))(&fStack_148,auStack_e8 + -0x80,uVar6);
              FUN_10010ff0(uVar6);
              if (fStack_90 < 1.0) {
                FUN_1002fa90(&DAT_103862ec,&uStack_164,&fStack_138);
                uVar6 = (**(code **)(*piVar3 + 0x414))(0,appuStack_e4,auStack_bc);
                uVar6 = (**(code **)(*piVar3 + 0x230))(afStack_cc,auStack_e8 + -0x80,uVar6);
                FUN_10010ff0(uVar6);
              }
            }
            if (fStack_90 == 1.0) {
              FUN_1023bef0(auStack_e8 + -0x7d);
              iVar5 = 0;
              if ((_DAT_1054c81c & 0x200) != 0) {
                iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              FUN_1000fb30(*(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1054c824));
            }
          }
          iStack_158 = iStack_158 + 1;
        } while (iStack_158 < iStack_ec);
        param_1 = piStack_154;
      }
      FUN_101499e0();
    }
    (**(code **)(*param_1 + 0x35c))(0xbb);
    if ((char)param_1[0x2d7] != '\0') {
      (**(code **)(*piVar3 + 0x4ec))(9,0);
      return;
    }
    (**(code **)(*piVar3 + 0x4ec))(8,0);
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1023a388)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1023a370(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  if (*(char *)(param_1 + 0xb5c) != '\0') {
    *(undefined1 *)(param_1 + 0xb5c) = 0;
  }
  if (param_2._0_1_ == '\0') {
    iVar3 = 0;
    if ((_DAT_1054c3e4 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_1054c3ec);
    iVar3 = 0;
    if ((_DAT_1054c4d4 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_1054c4dc);
    iVar3 = FUN_1023d0f0();
    param_2 = *(float *)(iVar3 + 8);
    fVar4 = (float10)FUN_100c8250();
    FUN_1023ee70((float)(((float10)param_2 - fVar4) - ((float10)fVar1 - (float10)fVar2)));
    return;
  }
  param_2 = (float)CONCAT22((short)((uint)param_2 >> 0x10),0x100);
  FUN_10239a10(&param_2);
  if ((param_2._0_1_ != '\0') && (param_2._1_1_ != '\0')) {
    iVar3 = 0;
    if ((_DAT_1054c3e4 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_1054c3ec);
    iVar3 = 0;
    if ((_DAT_1054c45c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_1054c464);
    iVar3 = FUN_1023d0f0();
    param_2 = *(float *)(iVar3 + 8);
    fVar4 = (float10)FUN_100c8250();
    FUN_1023ee70((float)(((float10)param_2 - fVar4) - ((float10)fVar1 - (float10)fVar2)));
  }
  return;
}



void __fastcall FUN_1023a550(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  undefined4 *puVar10;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 local_18 [8];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x230))(local_18);
  FUN_102bbcf0(param_1 + 0x10,&fStack_28);
  pfVar7 = (float *)(**(code **)(**(int **)(param_1 + 4) + 0x230))(auStack_10);
  pfVar8 = (float *)(**(code **)(*piStack_4 + 0x10c))();
  fVar1 = *pfVar8;
  fVar2 = *pfVar7;
  fVar3 = pfVar8[1];
  fVar4 = pfVar7[1];
  fVar5 = pfVar8[2];
  fVar6 = pfVar7[2];
  (*(code *)PTR_FUN_104d4da8)();
  fVar1 = fStack_2c * (fVar1 - fVar2) + fStack_28 * (fVar3 - fVar4) + fStack_24 * (fVar5 - fVar6);
  if (*(float *)(param_1 + 0xc) < fVar1) {
    *(float *)(param_1 + 0xc) = fVar1;
    *(int **)(param_1 + 8) = piStack_4;
  }
  iVar9 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    puVar10 = *(undefined4 **)(param_1 + 0x1c);
    do {
      if ((int *)*puVar10 == piStack_4) {
        if (iVar9 != -1) {
          return;
        }
        break;
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x28));
  }
  FUN_100608e0(*(undefined4 *)(param_1 + 0x28),&piStack_4);
  return;
}



void __fastcall FUN_1023a640(int *param_1)

{
  float fVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float unaff_ESI;
  float unaff_EDI;
  float *pfStack_154;
  undefined4 uStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  uint uStack_12c;
  int *piStack_128;
  float local_124;
  float fStack_120;
  float fStack_11c;
  int *local_114;
  float fStack_110;
  undefined **ppuStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int iStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined **ppuStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float fStack_a0;
  int *piStack_80;
  undefined1 auStack_64 [96];
  
  pfStack_154 = (float *)0x1023a65a;
  local_114 = param_1;
  piVar4 = (int *)FUN_1023d090();
  if (piVar4 != (int *)0x0) {
    pfStack_154 = &local_124;
    uVar5 = (**(code **)(*piVar4 + 0x234))();
    FUN_102bbcf0(uVar5);
    fStack_11c = 0.0;
    pfStack_154 = (float *)0x1023a693;
    iVar6 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fVar1 = *(float *)(iVar6 + 0x20);
    pfStack_154 = &fStack_110;
    fStack_140 = local_124 * fVar1 * 0.5 * 0.75;
    fStack_13c = fStack_120 * fVar1 * 0.5 * 0.75;
    fStack_138 = fVar1 * fStack_11c * 0.5 * 0.75;
    pfVar7 = (float *)(**(code **)(*piVar4 + 0x230))();
    fStack_138 = *pfVar7 + uStack_144;
    fStack_134 = pfVar7[1] + fStack_140;
    fStack_130 = pfVar7[2] + fStack_13c;
    uStack_108 = 0x42b40000;
    uStack_104 = 0;
    iStack_100 = 0;
    FUN_102bbcf0(&uStack_108,&piStack_128);
    iVar6 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fVar1 = *(float *)(iVar6 + 0x20);
    local_114 = (int *)((float)piStack_128 * fVar1 + fStack_138);
    fStack_110 = local_124 * fVar1 + fStack_134;
    ppuStack_10c = (undefined **)(fVar1 * fStack_120 + fStack_130);
    iVar6 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fStack_fc = *(float *)(iVar6 + 0x20) * -0.5;
    iVar6 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fStack_f8 = *(float *)(iVar6 + 0x20) * -0.5;
    uStack_f4 = 0;
    iVar6 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    uStack_144 = *(float *)(iVar6 + 0x20) * 0.5;
    iVar6 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fStack_140 = *(float *)(iVar6 + 0x20) * 0.5;
    fStack_13c = 0.0;
    FUN_10010ad0(&fStack_138,&local_114,&fStack_fc,&uStack_144);
    iStack_e0 = -0x40800000;
    uStack_dc = uStack_108;
    uStack_d8 = uStack_104;
    ppuStack_ec = HulkSmashableEnumerator::vftable;
    iStack_d4 = iStack_100;
    uStack_d0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_e4 = 0;
    piStack_e8 = piVar4;
    (**(code **)(*DAT_104f31c4 + 0x38))(1,auStack_64,0,&ppuStack_ec);
    uStack_12c = uStack_12c & 0xffffff00;
    fStack_13c = 0.0;
    if (0 < iStack_d4) {
      do {
        FUN_1015b250(0,0,0);
        ppuStack_10c = CTraceFilterNoNPCsOrPlayer::vftable;
        piVar2 = *(int **)(iStack_e0 + (int)fStack_13c * 4);
        (**(code **)(*piVar4 + 0x3a8))(&pfStack_154);
        pfVar7 = (float *)(**(code **)(*piVar2 + 0x10c))();
        fVar1 = *pfVar7;
        uStack_144 = pfVar7[1];
        fStack_140 = pfVar7[2];
        FUN_10010ff0(&pfStack_154,(int)register0x00000010 + -0x148,0x600400b,&ppuStack_10c,
                     &uStack_cc);
        if (fStack_a0 == 1.0) {
          local_124 = fVar1 - (float)pfStack_154;
          fStack_120 = uStack_144 - unaff_EDI;
          fStack_11c = fStack_140 - unaff_ESI;
          piStack_80 = piVar2;
          (**(code **)(*piStack_128 + 0x604))(&uStack_cc,&local_124,1);
          uStack_12c = CONCAT31(uStack_12c._1_3_,1);
        }
        fStack_13c = (float)((int)fStack_13c + 1);
      } while ((int)fStack_13c < iStack_d4);
      param_1 = piStack_128;
    }
    pcVar3 = *(code **)(*param_1 + 0x60c);
    *(undefined1 *)(param_1 + 0x243) = 0;
    (*pcVar3)(uStack_12c);
    FUN_101499e0();
  }
  return;
}



void __fastcall FUN_1023a9a0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_1023d090();
  if (piVar3 == (int *)0x0) {
    return;
  }
  FUN_1023eeb0(param_1[0x2d5]);
  iVar2 = DAT_1056cff8;
  iVar1 = DAT_1056cff4;
  param_1[0x240] = DAT_1056cff0;
  param_1[0x241] = iVar1;
  param_1[0x242] = iVar2;
  *(undefined1 *)(param_1 + 0x243) = 1;
  param_1[0x2c7] = 0;
  param_1[0x2c6] = 0;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x28))();
  param_1[0x2db] = *piVar3;
  param_1[0x2dc] = piVar3[1];
  param_1[0x2dd] = piVar3[2];
  *(undefined1 *)(param_1 + 0x2de) = 0;
  *(undefined1 *)((int)param_1 + 0xb79) = 0;
  if ((char)param_1[0x2d7] == '\0') {
                    // WARNING: Could not recover jumptable at 0x1023aa6b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x610))();
    return;
  }
  FUN_1023a640();
  return;
}



undefined4 __thiscall FUN_1023aa80(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  undefined4 *puVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [44];
  float fStack_30;
  int *piStack_10;
  
  puVar8 = (undefined4 *)(**(code **)(*param_2 + 8))();
  piVar9 = (int *)FUN_100a24b0(*puVar8);
  if ((piVar9 != (int *)0x0) && (piVar9 != *(int **)(param_1 + 4))) {
    (**(code **)(**(int **)(param_1 + 4) + 0x230))(auStack_78);
    uStack_70 = *(undefined4 *)(param_1 + 0x10);
    uStack_6c = *(undefined4 *)(param_1 + 0x14);
    uStack_68 = *(undefined4 *)(param_1 + 0x18);
    FUN_102bbcf0(&uStack_70,&fStack_88);
    pfVar10 = (float *)(**(code **)(**(int **)(param_1 + 4) + 0x230))(auStack_64);
    pfVar11 = (float *)(**(code **)(*piVar9 + 0x10c))();
    fVar1 = *pfVar11;
    fVar2 = *pfVar10;
    fVar3 = pfVar11[1];
    fVar4 = pfVar10[1];
    fVar5 = pfVar11[2];
    fVar6 = pfVar10[2];
    (*(code *)PTR_FUN_104d4da8)();
    if (0.0 <= fStack_8c * (fVar1 - fVar2) +
               fStack_84 * (fVar5 - fVar6) + fStack_88 * (fVar3 - fVar4)) {
      uVar12 = (**(code **)(*piVar9 + 0x10c))(0x200400b,*(undefined4 *)(param_1 + 4),0,auStack_5c);
      FUN_100114f0(auStack_80,uVar12);
      if ((((fStack_30 != 1.0) && (piStack_10 != piVar9)) && (piStack_10 != (int *)0x0)) &&
         (piVar13 = (int *)FUN_10016010(), piVar13 != piVar9)) {
        cVar7 = (**(code **)(*piVar9 + 0x214))();
        if (cVar7 == '\0') {
          return 0;
        }
        uVar12 = (**(code **)(*piVar9 + 0x28))(0x200400b,*(undefined4 *)(param_1 + 4),0,auStack_5c);
        FUN_100114f0(auStack_80,uVar12);
        if (((fStack_30 != 1.0) && (piStack_10 != piVar9)) &&
           ((piStack_10 != (int *)0x0 && (piVar13 = (int *)FUN_10016010(), piVar13 != piVar9)))) {
          uVar12 = (**(code **)(*piVar9 + 0x230))
                             (&uStack_68,0x200400b,*(undefined4 *)(param_1 + 4),0,auStack_5c);
          FUN_100114f0(auStack_80,uVar12);
          if (((fStack_30 != 1.0) && (piStack_10 != piVar9)) &&
             ((piStack_10 != (int *)0x0 && (piVar13 = (int *)FUN_10016010(), piVar13 != piVar9)))) {
            return 0;
          }
        }
      }
      cVar7 = (**(code **)(*piVar9 + 0x214))();
      if (cVar7 != '\0') {
        uVar12 = 4;
        FUN_101bbdb0(piVar9,4);
        cVar7 = FUN_101dcca0(uVar12);
        if (cVar7 != '\0') {
          return 0;
        }
      }
      cVar7 = FUN_10110730(piVar9);
      if ((((cVar7 != '\0') || (cVar7 = FUN_101106c0(piVar9), cVar7 != '\0')) ||
          (cVar7 = (**(code **)(*piVar9 + 0x214))(), cVar7 != '\0')) ||
         (((iVar14 = (**(code **)(*piVar9 + 0x21c))(), iVar14 != 0 ||
           (cVar7 = FUN_10010c50(piVar9,"func_door*"), cVar7 != '\0')) ||
          ((cVar7 = FUN_10010c50(piVar9,"prop_door*"), cVar7 != '\0' ||
           ((cVar7 = FUN_10010c50(piVar9,"finale_trigger"), cVar7 != '\0' ||
            (cVar7 = FUN_10010c50(piVar9,"trigger_finale"), cVar7 != '\0')))))))) {
        FUN_1023a550(piVar9);
      }
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1023ad50(int *param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  float *pfVar7;
  float *pfVar8;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float *pfStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined1 local_84 [12];
  undefined **local_78 [9];
  undefined1 auStack_54 [54];
  char cStack_1e;
  char cStack_1d;
  int *piStack_8;
  
  piVar3 = (int *)FUN_1023d090();
  if (piVar3 == (int *)0x0) {
    return;
  }
  cVar2 = FUN_1002fa90("rhand",&local_d0,local_84);
  if (cVar2 == '\0') {
    iVar4 = FUN_10032a40("ValveBiped.Bip01_R_Hand");
    if (iVar4 < 0) {
      return;
    }
    FUN_10036a90(iVar4,&local_d0,local_84);
  }
  iVar4 = 0;
  if ((_DAT_1054c36c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_90 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1054c374);
  local_a8 = -local_90;
  local_a4 = local_a8;
  local_a0 = local_a8;
  local_8c = local_90;
  local_88 = local_90;
  FUN_1015bb90(0);
  local_78[0] = CTraceFilterSimpleListNoGhosts::vftable;
  FUN_1015bbc0(piVar3);
  pfVar7 = (float *)(param_1 + 0x2db);
  pfStack_b8 = pfVar7;
  FUN_10015e70(pfVar7,&local_d0,&local_a8,&local_90,0x600400b,local_78,auStack_54);
  iVar4 = 0;
  if ((_DAT_1054d21c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_1054d224) != 0) {
    FUN_100bcda0(pfVar7,&local_d0,&local_a8,&local_90,&DAT_1056cffc,0xff,0xff,0xff,0x32,0x4121999a);
  }
  cVar2 = FUN_100dd670();
  piVar5 = (int *)(-(uint)(cVar2 != '\0') & (uint)piStack_8);
  if (piVar5 == (int *)0x0) {
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fStack_b4 = *(float *)(iVar4 + 0x18) - 1.0;
    fStack_9c = -fStack_b4;
    fStack_b0 = fStack_b4;
    fStack_ac = fStack_b4;
    fStack_98 = fStack_9c;
    fStack_94 = fStack_9c;
    uVar6 = (**(code **)(*piVar3 + 0x10c))
                      (&local_d0,&fStack_9c,&fStack_b4,0x600400b,local_78,auStack_54);
    FUN_10015e70(uVar6);
    iVar4 = 0;
    if ((_DAT_1054d21c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + DAT_1054d224) != 0) {
      uVar6 = (**(code **)(*piVar3 + 0x10c))
                        (&local_d0,&fStack_9c,&fStack_b4,&DAT_1056cffc,0xff,0xff,0xff,0x32,
                         0x4121999a);
      FUN_100bcda0(uVar6);
    }
    if ((((cStack_1e != '\0') || (cStack_1d != '\0')) || (cVar2 = FUN_100dd670(), cVar2 == '\0')) ||
       (piVar5 = piStack_8, piStack_8 == (int *)0x0)) {
      cVar2 = FUN_100dd650();
      if (cVar2 != '\0') {
        pfVar8 = (float *)(**(code **)(*piVar3 + 0x10c))();
        fStack_c4 = local_d0 - *pfVar8;
        fStack_c0 = fStack_cc - pfVar8[1];
        fStack_bc = fStack_c8 - pfVar8[2];
        (*(code *)PTR_FUN_104d4da8)();
        (**(code **)(*param_1 + 0x604))(auStack_54,&fStack_c4,(char)param_1[0x2de] == '\0');
        *(undefined1 *)(param_1 + 0x2de) = 1;
      }
      goto LAB_1023b08a;
    }
  }
  cVar2 = (**(code **)(*piVar5 + 0x214))();
  if ((cVar2 == '\0') || (iVar4 = (**(code **)(*piVar5 + 0x128))(), iVar4 != 2)) {
    bVar1 = false;
LAB_1023b00f:
    pfVar7 = (float *)(**(code **)(*piVar3 + 0x28))();
    pfVar8 = (float *)(**(code **)(*piVar5 + 0x28))();
    fStack_c4 = *pfVar8 - *pfVar7;
    fStack_c0 = pfVar8[1] - pfVar7[1];
    fStack_bc = pfVar8[2] - pfVar7[2];
    (*(code *)PTR_FUN_104d4da8)();
    iVar4 = *param_1;
    cVar2 = FUN_1023dac0(piVar5);
    (**(code **)(iVar4 + 0x604))(auStack_54,&fStack_c4,cVar2 == '\0');
    FUN_1023d660(piVar5);
    if (bVar1) {
      *(undefined1 *)((int)param_1 + 0xb79) = 1;
    }
  }
  else {
    bVar1 = true;
    if (*(char *)((int)param_1 + 0xb79) == '\0') goto LAB_1023b00f;
  }
  pfVar7 = pfStack_b8;
LAB_1023b08a:
  *pfVar7 = local_d0;
  pfVar7[1] = fStack_cc;
  pfVar7[2] = fStack_c8;
  FUN_101499e0();
  return;
}



undefined ** FUN_1023b140(void)

{
  return &PTR_LAB_104c23dc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1023b150(void)

{
  if ((_DAT_1054cacc & 1) == 0) {
    _DAT_1054cacc = _DAT_1054cacc | 1;
    FUN_100c78d0(&DAT_1054c8b0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054c8ec,"baseclass",0,0,PTR_DAT_104c2630,&LAB_100c7870);
    FUN_10144f50(&DAT_1054c928,"m_fireRightSide",0xb4a,1);
    FUN_10144f50(&DAT_1054c964,"m_isDualWielding",0xb4b,1);
    FUN_10144f50(&DAT_1054c9a0,"m_hasDualWeapons",0xb4c,1);
    FUN_10144f50(&DAT_1054c9dc,"m_reloadFromEmpty",0xb4d,1);
    FUN_10144f50(&DAT_1054ca18,"m_inInitialPickup",0xb49,1);
    FUN_10144f50(&DAT_1054ca54,"m_needPump",0xb48,1);
    FUN_100c78d0(&DAT_1054ca90,"m_partialReloadStage",0xb50,4,0,0);
  }
  FUN_100c7610(&DAT_1054c8ec,8,"DT_TerrorGun");
  return 1;
}



undefined * FUN_1023b260(void)

{
  return &DAT_104c23c4;
}



void __fastcall FUN_1023b270(undefined4 *param_1)

{
  *param_1 = C_TerrorGun::vftable;
  param_1[1] = C_TerrorGun::vftable;
  param_1[2] = C_TerrorGun::vftable;
  param_1[3] = C_TerrorGun::vftable;
  param_1[0x132] = C_TerrorGun::vftable;
  FUN_101cffe0();
  return;
}



void __fastcall FUN_1023b2a0(int *param_1)

{
  int *piVar1;
  
  FUN_100142e0();
  (**(code **)(*param_1 + 0x35c))(0xb4);
  piVar1 = (int *)FUN_1023d090();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4ec))(7,0);
  }
  return;
}



void __fastcall FUN_1023b2e0(int *param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  FUN_1023fee0();
  iVar2 = thunk_FUN_10011790();
  fVar1 = *(float *)(iVar2 + 0x848);
  fVar3 = (float10)(**(code **)(*param_1 + 0x648))();
  if (fVar3 + (float10)(float)param_1[0x2d5] < (float10)fVar1) {
    fVar3 = (float10)(**(code **)(*param_1 + 0x648))();
    param_1[0x2d5] = (int)(float)(fVar3 + (float10)(float)param_1[0x2d5]);
    return;
  }
  param_1[0x2d5] = *(int *)(iVar2 + 0x848);
  return;
}



unkbyte10 FUN_1023b350(void)

{
  int iVar1;
  unkbyte10 Var2;
  
  iVar1 = thunk_FUN_10011790();
  Var2 = fcos((float10)*(float *)(iVar1 + 0x82c) * (float10)0.017453292);
  return Var2;
}



float10 FUN_1023b370(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10011790();
  return (float10)*(float *)(iVar1 + 0x830);
}



float10 FUN_1023b380(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10011790();
  return (float10)*(float *)(iVar1 + 0x834);
}



void __fastcall FUN_1023b390(int param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  piVar2 = (int *)FUN_1023d090();
  if (piVar2 != (int *)0x0) {
    iVar3 = thunk_FUN_10011790();
    fVar1 = *(float *)(iVar3 + 0x844);
    fVar5 = (float10)(**(code **)(*piVar2 + 0x44c))();
    iVar4 = FUN_10019700();
    fVar1 = (float)(fVar5 * (float10)fVar1) / (float)iVar4 + *(float *)(param_1 + 0xb54);
    if (*(float *)(iVar3 + 0x848) <= fVar1) {
      fVar1 = *(float *)(iVar3 + 0x848);
    }
    *(float *)(param_1 + 0xb54) = fVar1;
  }
  return;
}



undefined4 * __thiscall FUN_1023b410(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TerrorGun::vftable;
  param_1[1] = C_TerrorGun::vftable;
  param_1[2] = C_TerrorGun::vftable;
  param_1[3] = C_TerrorGun::vftable;
  param_1[0x132] = C_TerrorGun::vftable;
  FUN_101cffe0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_1023b460(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x38c))();
  if (cVar1 != '\0') {
    param_1[0x2d5] = 0;
    iVar2 = FUN_1023d090();
    if (iVar2 != 0) {
      cVar1 = FUN_1023fa90();
      if (cVar1 != '\0') {
        if ((*(char *)((int)param_1 + 0xb49) != '\0') && (param_1[0x2d4] == 0)) {
          FUN_100120e0(DAT_105831c8);
          (**(code **)(*param_1 + 0x3d4))();
          (**(code **)(*param_1 + 0x68))();
        }
        return 1;
      }
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_1023b4e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1023d090();
  if (((iVar1 == 0) || (*(char *)(iVar1 + 0x8b) != '\0')) || (*(char *)(iVar1 + 0x19e5) == '\0')) {
    if (*(int *)(param_1 + 0x82c) < 1) {
      iVar1 = thunk_FUN_10011790();
      return (float10)*(float *)(iVar1 + 0x7fc) * (float10)1.5;
    }
    iVar1 = thunk_FUN_10011790();
    return (float10)*(float *)(iVar1 + 0x7fc);
  }
  iVar1 = 0;
  if ((_DAT_1054d654 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_1054d65c);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1023b560(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x5ec))(param_2);
  piVar2 = (int *)FUN_1023d090();
  if (piVar2 == (int *)0x0) goto LAB_1023b7cb;
  if (param_2 == 0xbd) {
    if ((char)param_1[0x212] == '\0') {
      iVar1 = param_1[0x2d4];
      if (*(char *)((int)param_1 + 0xb49) == '\0') {
        if (*(char *)((int)param_1 + 0xb4d) == '\0') {
          if ((iVar1 != 1) && (iVar1 != 2)) {
            (**(code **)(*piVar2 + 0x4ec))(4,0);
          }
        }
        else if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) {
          (**(code **)(*piVar2 + 0x4ec))(4,0);
        }
      }
      else if (((iVar1 != 2) && (iVar1 != 4)) && (iVar1 != 5)) goto LAB_1023b5c8;
      goto LAB_1023b6a4;
    }
    (**(code **)(*piVar2 + 0x4ec))(6,0);
  }
  else if (((param_2 == 0x222) && (*(char *)((int)param_1 + 0xb49) != '\0')) &&
          ((iVar3 = param_1[0x2d4], iVar3 != 2 && ((iVar3 < 4 || (5 < iVar3)))))) {
LAB_1023b5c8:
    (**(code **)(*piVar2 + 0x4ec))(4,0);
LAB_1023b6a4:
    iVar1 = (**(code **)(*param_1 + 0x5ec))();
  }
  if (iVar1 != 0xb4) {
    iVar1 = 0;
    if ((_DAT_1054ccc4 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_1054cccc);
    iVar3 = (**(code **)(piVar2[2] + 0x24))();
    if (iVar1 == iVar3) {
      uVar4 = FUN_10003650();
      iVar1 = FUN_100348c0();
      if (iVar1 < 0) {
        iVar1 = FUN_102c4e90(uVar4,"holster");
        if (iVar1 == 0) {
          uVar4 = (**(code **)(*param_1 + 0x580))(uVar4,(double)*(float *)(PTR_DAT_104aa844 + 0xc));
          uVar4 = FUN_101cfe90(uVar4);
          uVar4 = FUN_10057920(uVar4);
          DevWarning("%s %s %s SendWeaponAnim(missing %s) @ %f!\n","client",uVar4);
          thunk_FUN_10012ed0();
          return;
        }
      }
      else {
        iVar1 = FUN_102c4e90(uVar4,&DAT_10413420);
        if (iVar1 == 0) {
          uVar4 = (**(code **)(*param_1 + 0x580))(uVar4,(double)*(float *)(PTR_DAT_104aa844 + 0xc));
          uVar4 = FUN_101cfe90(uVar4);
          uVar4 = FUN_10057920(uVar4);
          DevMsg("%s %s %s SendWeaponAnim(%s) @ %f\n","client",uVar4);
        }
      }
    }
  }
LAB_1023b7cb:
  thunk_FUN_10012ed0();
  return;
}



bool __fastcall FUN_1023b7e0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_1023d090();
  if (iVar2 == 0) {
    return false;
  }
  iVar2 = FUN_10125a90();
  if (iVar2 != 0) {
    cVar1 = FUN_101d1480();
    if (cVar1 == '\0') {
      cVar1 = FUN_1014b930();
      if (cVar1 == '\0') {
        cVar1 = FUN_10057d00();
        if (cVar1 == '\0') {
          return *(char *)(param_1 + 0x7ec) != '\0';
        }
      }
    }
  }
  return true;
}



undefined4 __fastcall FUN_1023b840(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_1023d090();
  cVar1 = FUN_101db530(uVar2);
  if (cVar1 != '\0') {
    FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\terror\\weapons\\TerrorGun.cpp"
                 ,0x578,uVar2);
    uVar2 = (**(code **)(*param_1 + 0x640))();
    FUN_100992b0();
    return uVar2;
  }
  cVar1 = (**(code **)(*param_1 + 0x5c8))();
  if ((cVar1 == '\0') || (uVar2 = 2, *(char *)((int)param_1 + 0xb4a) == '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1023b8c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_80 [128];
  
  iVar1 = 0;
  if ((_DAT_1054ccc4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_1054cccc);
  iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  if ((iVar1 == iVar2) && ((*(byte *)(param_1 + 0xffc) & 1) != 0)) {
    auStack_80[0] = 0;
    FUN_1022fb10(auStack_80,"%s can\'t attack - %s\n","client",param_2);
    FUN_1020e840(param_1,auStack_80,0);
  }
  return;
}



int __fastcall FUN_1023b970(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10011830();
  iVar2 = FUN_1023d090();
  if ((iVar2 != 0) && ((*(uint *)(iVar2 + 0x259c) >> 0x14 & 1) != 0)) {
    iVar1 = FUN_10323720();
  }
  iVar2 = iVar1 * 2;
  if (*(char *)(param_1 + 0xb4b) == '\0') {
    iVar2 = iVar1;
  }
  return iVar2;
}



undefined4 FUN_1023b9c0(void)

{
  int iVar1;
  
  iVar1 = FUN_1023d090();
  if (iVar1 == 0) {
    return 0;
  }
  if (((*(uint *)(iVar1 + 0x259c) >> 0x18 & 1) == 0) &&
     ((*(uint *)(iVar1 + 0x259c) >> 0x19 & 1) == 0)) {
    return 0;
  }
  return 1;
}



void FUN_1023b9f0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  piVar2 = (int *)FUN_1023d090();
  if (piVar2 != (int *)0x0) {
    fVar5 = (float10)(**(code **)(*piVar2 + 0x44c))();
    iVar3 = FUN_10019700();
    if ((float)fVar5 == (float)iVar3) {
      cVar1 = FUN_1023b7e0();
      if (cVar1 == '\0') {
        FUN_1001a840(piVar2,0x1e,0x3e99999a,0);
        return;
      }
    }
    else {
      fVar5 = (float10)(**(code **)(*piVar2 + 0x44c))();
      if (fVar5 == (float10)30.0) {
        uVar7 = 0;
        uVar6 = 0x3dcccccd;
        uVar4 = FUN_10019700(0x3dcccccd,0);
        FUN_1001a840(piVar2,uVar4,uVar6,uVar7);
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1023baa0(int *param_1)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float fStack_c;
  float local_8;
  
  iVar4 = thunk_FUN_10011790();
  piVar5 = (int *)FUN_1023d090();
  if (piVar5 == (int *)0x0) {
    fVar8 = (float10)(**(code **)(*param_1 + 0x650))();
    param_1[0x2d5] = (int)(float)fVar8;
    return;
  }
  local_8 = 220.0;
  if (((*(byte *)(piVar5 + 0xc1) & 1) != 0) && ((char)param_1[0x1fb] == '\0')) {
    FUN_100446a0();
    fVar8 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               ((float)piVar5[0x45] * (float)piVar5[0x45] +
                                (float)piVar5[0x46] * (float)piVar5[0x46] +
                                (float)piVar5[0x47] * (float)piVar5[0x47]);
    if (fVar8 <= (float10)220.0) {
      if (fVar8 < (float10)0) {
        fVar8 = (float10)0;
      }
    }
    else {
      fVar8 = (float10)220.0;
    }
    if ((*(byte *)(piVar5 + 0xc1) & 2) == 0) {
      fVar9 = (float10)0.75;
    }
    else {
      fVar9 = (float10)0.5;
    }
    local_8 = (float)(fVar9 * fVar8);
  }
  fVar8 = (float10)(**(code **)(*param_1 + 0x648))();
  fVar9 = (float10)(**(code **)(*param_1 + 0x64c))();
  if (((piVar5[0xc1] & 1U) == 0) || ((char)param_1[0x1fb] != '\0')) {
    fVar8 = (float10)(float)fVar8;
  }
  else if ((piVar5[0xc1] & 2U) == 0) {
    fVar8 = (float10)(**(code **)(*param_1 + 0x650))();
  }
  else {
    fVar8 = (float10)(**(code **)(*param_1 + 0x654))();
  }
  fStack_c = (float)((float10)local_8 * (float10)0.0045454544 * ((float10)(float)fVar9 - fVar8) +
                    fVar8);
  if (((uint)piVar5[0x967] >> 0x11 & 1) != 0) {
    iVar6 = 0;
    if ((_DAT_1054cd3c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_c = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1054cd44) * fStack_c;
  }
  if ((*(char *)((int)piVar5 + 0x8b) == '\0') && (*(char *)((int)piVar5 + 0x19e5) != '\0')) {
    iVar6 = 0;
    if ((_DAT_1054d5dc & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_c = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1054d5e4) * 10.0 + fStack_c;
  }
  uVar2 = piVar5[0x6aa];
  if (((uVar2 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
    iVar6 = 0;
    if ((_DAT_10545b1c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_c = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10545b24) * 10.0 + fStack_c;
  }
  cVar3 = (**(code **)(*param_1 + 0x634))();
  if (((cVar3 != '\0') && ((float)piVar5[0x689] <= 0.0)) && (local_8 < 10.0)) {
    iVar6 = 0;
    if ((_DAT_1054cc4c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar7 = 0;
    fStack_c = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1054cc54) + fStack_c;
    if ((_DAT_1054cc4c & 0x200) != 0) {
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar7 * 0x10 + 0x2c + DAT_1054cc54);
    fVar8 = (float10)(**(code **)(*piVar5 + 0x44c))();
    iVar6 = FUN_10019700();
    if ((float)param_1[0x2d5] <= (float)(fVar8 * (float10)fVar1) / (float)iVar6) {
      iVar6 = 0;
      if ((_DAT_1054cc4c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1054cc54);
      fVar8 = (float10)(**(code **)(*piVar5 + 0x44c))();
      iVar6 = FUN_10019700();
      fVar1 = (float)(fVar8 * (float10)fVar1) / (float)iVar6;
    }
    else {
      fVar1 = (float)param_1[0x2d5];
    }
    param_1[0x2d5] = (int)fVar1;
  }
  fVar8 = (float10)(**(code **)(*piVar5 + 0x44c))();
  iVar6 = FUN_10019700();
  fVar1 = (float)param_1[0x2d5] -
          ((float)param_1[0x2d5] - ((float)fVar8 / (float)iVar6) * fStack_c) *
          *(float *)(iVar4 + 0x84c) * *(float *)(PTR_DAT_104aa844 + 0x10);
  iVar4 = 0x42b40000;
  if ((fVar1 <= 90.0) && (iVar4 = 0, 0.0 <= fVar1)) {
    param_1[0x2d5] = (int)fVar1;
    return;
  }
  param_1[0x2d5] = iVar4;
  return;
}



void __fastcall FUN_1023be60(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_1023d090();
  if (iVar2 != 0) {
    cVar1 = (**(code **)(*param_1 + 0x570))();
    if ((cVar1 != '\0') && ((*(uint *)(iVar2 + 0xffc) & 0x80000) != 0)) {
      iVar2 = FUN_101c69a0();
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 0x578))();
      }
    }
    FUN_1023baa0();
  }
  FUN_102406a0();
  return;
}



void FUN_1023bec0(void)

{
  int *piVar1;
  
  FUN_1023baa0();
  FUN_1023eae0();
  piVar1 = (int *)FUN_100121a0();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1023bee5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x214))();
  return;
}



void __thiscall FUN_1023bef0(byte *param_1,byte *param_2)

{
  int iVar1;
  
  if ((uint)*param_1 == (uint)*param_2) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if ((int)((uint)*param_1 - (uint)*param_2) < 1) {
      iVar1 = -1;
    }
  }
  if (iVar1 != 0) {
    *param_1 = *param_2;
  }
  return;
}



void __fastcall FUN_1023bf20(int param_1)

{
  int iVar1;
  
  if (*(byte *)(param_1 + 0x8f1) == 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if ((int)(*(byte *)(param_1 + 0x8f1) - 1) < 1) {
      iVar1 = -1;
    }
  }
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x8f1) = 1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __fastcall FUN_1023bf50(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_1023e8f0();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_TerrorGun::vftable;
  param_1[1] = C_TerrorGun::vftable;
  param_1[2] = C_TerrorGun::vftable;
  param_1[3] = C_TerrorGun::vftable;
  param_1[0x132] = C_TerrorGun::vftable;
  param_1[0x2d6] = IntervalTimer::vftable;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x2da] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  *(undefined1 *)(param_1 + 0x212) = 0;
  iVar1 = 0;
  if ((_DAT_1054cdb4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  bVar3 = *(int *)((iVar1 + 3) * 0x10 + DAT_1054cdbc) != 0;
  uVar2 = (uint)bVar3;
  if (*(byte *)((int)param_1 + 0xb49) == uVar2) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if ((int)(*(byte *)((int)param_1 + 0xb49) - uVar2) < 1) {
      iVar1 = -1;
    }
  }
  if (iVar1 != 0) {
    *(bool *)((int)param_1 + 0xb49) = bVar3;
  }
  return param_1;
}



void __fastcall FUN_1023c040(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int *piStack_4;
  
  if (*(byte *)((int)param_1 + 0xb4a) == 1) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
    if ((int)(*(byte *)((int)param_1 + 0xb4a) - 1) < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    *(undefined1 *)((int)param_1 + 0xb4a) = 1;
  }
  if (*(char *)((int)param_1 + 0xb4b) == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
    if (*(char *)((int)param_1 + 0xb4b) == '\0') {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    *(undefined1 *)((int)param_1 + 0xb4b) = 0;
  }
  if ((char)param_1[0x2d3] == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
    if ((char)param_1[0x2d3] == '\0') {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x2d3) = 0;
  }
  piStack_4 = param_1;
  uVar1 = (**(code **)(*param_1 + 0x628))();
  *(undefined1 *)(param_1 + 0x212) = uVar1;
  param_1[0x2d5] = 0;
  piStack_4 = (int *)0x0;
  FUN_10016070(&piStack_4);
  if (*(char *)((int)param_1 + 0xb4d) == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
    if (*(char *)((int)param_1 + 0xb4d) == '\0') {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    *(undefined1 *)((int)param_1 + 0xb4d) = 0;
  }
  FUN_1023f590();
  if (*(char *)((int)param_1 + 0xb49) != '\0') {
    piStack_4 = (int *)0x0;
    FUN_10016070(&piStack_4);
  }
  return;
}



void __thiscall FUN_1023c130(int *param_1,float param_2)

{
  int iVar1;
  int *local_4;
  
  local_4 = param_1;
  iVar1 = FUN_1023d090();
  if (iVar1 != 0) {
    *(float *)(iVar1 + 0xb90) = *(float *)(PTR_DAT_104aa844 + 0xc) + param_2;
  }
  local_4 = (int *)(param_2 + *(float *)(PTR_DAT_104aa844 + 0xc));
  FUN_10013060(&local_4);
  local_4 = (int *)(*(float *)(PTR_DAT_104aa844 + 0xc) + param_2);
  FUN_10013060(&local_4);
  (**(code **)(*param_1 + 0x370))(*(float *)(PTR_DAT_104aa844 + 0xc) + param_2);
  return;
}



char __fastcall FUN_1023c1c0(float param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float fStack_4;
  
  fStack_4 = param_1;
  iVar2 = FUN_1023d090();
  if (iVar2 != 0) {
    cVar1 = (**(code **)(**(int **)(iVar2 + 0x1458) + 0xc))();
    if (cVar1 == '\0') {
      cVar1 = FUN_101c9ae0();
      if (cVar1 != '\0') {
        fStack_4 = *(float *)(PTR_DAT_104aa844 + 0xc) + 1.0;
        FUN_10013060(&fStack_4);
        return '\0';
      }
      if ((*(float *)((int)param_1 + 0x7e0) <= *(float *)(PTR_DAT_104aa844 + 0xc)) ||
         (*(char *)((int)param_1 + 0xb49) != '\0')) {
        cVar1 = FUN_10013f50();
        FUN_10013060(PTR_DAT_104aa844 + 0xc);
        FUN_10013060(PTR_DAT_104aa844 + 0xc);
        if (cVar1 == '\0') {
          fStack_4 = *(float *)(PTR_DAT_104aa844 + 0xc) + 1.0;
          FUN_10013060(&fStack_4);
          return '\0';
        }
        fStack_4 = 0.0;
        FUN_10013060(&fStack_4);
        uVar3 = *(undefined4 *)((int)param_1 + 0x824);
        iVar2 = FUN_100112c0(uVar3);
        FUN_100112a0(iVar2 + *(int *)((int)param_1 + 0x82c),uVar3);
        fStack_4 = 0.0;
        FUN_10016070(&fStack_4);
        return cVar1;
      }
      fStack_4 = *(float *)(PTR_DAT_104aa844 + 0xc);
    }
    else {
      fStack_4 = *(float *)(PTR_DAT_104aa844 + 0xc);
    }
    fStack_4 = fStack_4 + 1.0;
    FUN_10013060(&fStack_4);
  }
  return '\0';
}



// WARNING: Removing unreachable block (ram,0x1023c343)
// WARNING: Removing unreachable block (ram,0x1023c367)

void __fastcall FUN_1023c310(int param_1)

{
  int local_4;
  
  local_4 = param_1;
  FUN_10014150();
  local_4 = 0;
  FUN_10016070(&local_4);
  if (*(char *)(param_1 + 0xb49) != '\0') {
    *(undefined1 *)(param_1 + 0xb49) = 0;
  }
  if (*(char *)(param_1 + 0xb4d) != '\0') {
    *(undefined1 *)(param_1 + 0xb4d) = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_1023c380(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 0x848) == '\0') {
    if (*(char *)(param_1 + 0x7ec) != '\0') {
      iVar2 = FUN_1023d090();
      iVar1 = param_2;
      if (iVar2 != 0) {
        iVar3 = 0;
        if ((_DAT_1054ccc4 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar3 = *(int *)((iVar3 + 3) * 0x10 + DAT_1054cccc);
        iVar2 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))();
        if (iVar3 == iVar2) {
          uVar4 = FUN_100c9ad0(iVar1);
          DevMsg("%s %s\n","client",uVar4);
        }
      }
      switch(iVar1 + -0x30) {
      case 0:
      case 4:
      case 6:
        param_2 = 2;
        FUN_10016070(&param_2);
        return 1;
      case 1:
        param_2 = 4;
        break;
      case 2:
        param_2 = 5;
        FUN_10016070(&param_2);
        return 1;
      case 3:
      case 5:
        param_2 = 1;
        break;
      case 7:
        param_2 = 3;
        FUN_10016070(&param_2);
        return 1;
      default:
        goto switchD_1023c479_default;
      }
      FUN_10016070(&param_2);
      return 1;
    }
  }
  else {
    if (param_2 == 0x38) {
      iVar1 = FUN_1023d090();
      if (iVar1 != 0) {
        param_2 = *(int *)(param_1 + 0x82c) + 1;
        FUN_10016070(&param_2);
        FUN_10011240(1,*(undefined4 *)(param_1 + 0x824));
      }
      return 1;
    }
    if (param_2 == 0x39) {
      param_2 = 0;
      FUN_1023bef0(&param_2);
      return 1;
    }
  }
switchD_1023c479_default:
  return 0;
}



int __fastcall FUN_1023c530(int *param_1)

{
  int iVar1;
  int local_4;
  
  iVar1 = *param_1;
  local_4 = iVar1 + -1;
  FUN_10016070(&local_4);
  return iVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1023c590(int *param_1)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined1 auStack_10 [16];
  
  piVar7 = (int *)FUN_1023d090();
  if (piVar7 != (int *)0x0) {
    if ((*(char *)((int)param_1 + 0x8f1) != '\0') &&
       (cVar6 = (**(code **)(*param_1 + 0x624))(), cVar6 == '\0')) {
      FUN_1023b8c0(piVar7,"IsHoldingFireButton() && !IsFullyAutomatic()");
      return;
    }
    if ((char)param_1[0x2d2] != '\0') {
      FUN_1023b8c0(piVar7,"m_needPump");
      return;
    }
    if ((char)param_1[0x23c] == '\0') {
      FUN_1023b8c0(piVar7,"IsFirePreventedUntilButtonRelease()");
      return;
    }
    FUN_1023f600(0);
    piVar4 = DAT_105831c8;
    uStack_2c = (double)CONCAT44(uStack_2c._4_4_,DAT_105831c8);
    (**(code **)(*DAT_105831c8 + 100))();
    uStack_30 = thunk_FUN_10011790();
    FUN_1023bf20();
    fStack_40 = (float)(piVar7[0x52c] + 1);
    FUN_10016070(&fStack_40);
    if (param_1[0x20b] < 1) {
      if (*(char *)((int)param_1 + 0x7ee) != '\0') {
        FUN_101d0470();
        uStack_2c = (double)(*(float *)(PTR_DAT_104aa844 + 0xc) + 0.2);
        FUN_10013110(&uStack_2c);
      }
      FUN_1023b8c0(piVar7,"m_iClip1 <= 0");
      (**(code **)(*piVar4 + 0x68))();
      return;
    }
    iVar8 = 0;
    if ((_DAT_104df484 & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (-1 < *(int *)((iVar8 + 3) * 0x10 + DAT_104df48c)) {
      FUN_1023c530(0);
    }
    cVar6 = (**(code **)(*param_1 + 0x5c8))();
    if (cVar6 != '\0') {
      uStack_48._0_3_ = CONCAT12(*(char *)((int)param_1 + 0xb4a) == '\0',(undefined2)uStack_48);
      FUN_1023bef0((int)&uStack_48 + 2);
    }
    (**(code **)(*piVar7 + 0x2e4))();
    cVar6 = (**(code **)(*param_1 + 0x5c8))();
    if ((cVar6 == '\0') || (*(char *)((int)param_1 + 0xb4a) != '\0')) {
      uVar13 = 0xbb;
    }
    else {
      uVar13 = 0xbc;
    }
    (**(code **)(*param_1 + 0x35c))(uVar13);
    uStack_48 = (float)param_1[0x2d5];
    fStack_40 = -uStack_48;
    fVar11 = (float10)FUN_1015b140("CTerrorGun::FireBullet HorizSpread",fStack_40,uStack_48,0);
    fStack_44 = (float)fVar11;
    fVar11 = (float10)FUN_1015b140("CTerrorGun::FireBullet VertSpread",fStack_40,uStack_48,0);
    uStack_48 = (float)fVar11;
    pfVar9 = (float *)(**(code **)(*piVar7 + 0x234))();
    fStack_24 = pfVar9[1];
    fStack_20 = pfVar9[2];
    iVar8 = 0;
    uStack_2c._4_4_ = *pfVar9;
    if ((_DAT_1054cae4 & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (0.0 < *(float *)(iVar8 * 0x10 + 0x2c + DAT_1054caec)) {
      iVar8 = 0;
      if ((_DAT_1054cae4 & 0x200) != 0) {
        iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar10 = 0;
      uStack_2c = (double)CONCAT44(*(float *)(iVar8 * 0x10 + 0x2c + DAT_1054caec) * fStack_44 +
                                   uStack_2c._4_4_,(undefined4)uStack_2c);
      if ((_DAT_1054cae4 & 0x200) != 0) {
        iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_24 = *(float *)(iVar10 * 0x10 + 0x2c + DAT_1054caec) * uStack_48 + fStack_24;
      (**(code **)(*DAT_104f319c + 0x50))((int)&uStack_2c + 4);
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x234))();
      fStack_24 = pfVar9[1];
      fStack_20 = pfVar9[2];
      uStack_2c._4_4_ = *pfVar9;
    }
    uStack_2c._4_4_ = uStack_2c._4_4_ + fStack_44;
    fStack_24 = fStack_24 + uStack_48;
    pfVar9 = (float *)FUN_10058630();
    uStack_2c = (double)CONCAT44(*pfVar9 + uStack_2c._4_4_,(undefined4)uStack_2c);
    fStack_24 = pfVar9[1] + fStack_24;
    fStack_20 = pfVar9[2] + fStack_20;
    fVar11 = (float10)(**(code **)(*param_1 + 0x63c))();
    uStack_48 = (float)fVar11;
    (**(code **)(*piVar7 + 0x51c))();
    fStack_44 = 0.0;
    cVar6 = FUN_101ddd10(0x12);
    iVar8 = (-(uint)(cVar6 != '\0') & 10) + 1;
    fStack_3c = (float)iVar8;
    cVar6 = (**(code **)(*param_1 + 0x624))();
    if ((cVar6 == '\0') || (iVar10 = (**(code **)(*param_1 + 0x580))(), iVar10 == 5)) {
      fVar11 = (float10)(**(code **)(*param_1 + 0x638))();
      fStack_38 = (float)(fVar11 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc));
      FUN_10013060(&fStack_38);
      uVar13 = (**(code **)(*param_1 + 0x580))
                         (*(char *)((int)param_1 + 0xb4a) == '\0',DAT_104a5d7c,uStack_48,
                          *(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      uVar13 = (**(code **)(*piVar7 + 0x3a8))(auStack_10,(int)&uStack_2c + 4,uVar13);
      uVar13 = (**(code **)(piVar7[2] + 0x24))(uVar13);
      FUN_10232010(uVar13);
      if (((char)param_1[0x212] == '\0') ||
         (cVar6 = (**(code **)(*piVar7 + 0x450))(), cVar6 != '\0')) {
        (**(code **)(*param_1 + 0x41c))(iVar8,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      }
    }
    else {
      fVar11 = (float10)(**(code **)(*param_1 + 0x638))();
      fStack_38 = (float)fVar11;
      pfVar9 = (float *)(param_1 + 0x1f8);
      if ((float)param_1[0x213] < *(float *)(PTR_DAT_104aa844 + 0xc) - *pfVar9) {
        fStack_40 = *(float *)(PTR_DAT_104aa844 + 0xc) - (float)param_1[0x213];
        FUN_10013060(&fStack_40);
      }
      if (*pfVar9 <= *(float *)(PTR_DAT_104aa844 + 0xc)) {
        do {
          if (param_1[0x20b] < (int)fStack_44) break;
          uVar13 = (**(code **)(*param_1 + 0x580))
                             (*(char *)((int)param_1 + 0xb4a) == '\0',DAT_104a5d7c,uStack_48,*pfVar9
                             );
          uVar13 = (**(code **)(*piVar7 + 0x3a8))(auStack_10,(int)&uStack_2c + 4,uVar13);
          uVar13 = (**(code **)(piVar7[2] + 0x24))(uVar13);
          FUN_10232010(uVar13);
          (**(code **)(*param_1 + 0x41c))(fStack_40,*pfVar9);
          fStack_40 = *pfVar9 + fStack_38;
          FUN_10013060(&fStack_40);
          if (fStack_44 != 0.0) {
            fStack_40 = (float)(param_1[0x20b] + -1);
            FUN_10016070(&fStack_40);
          }
          fStack_44 = (float)((int)fStack_44 + 1);
        } while (*pfVar9 <= *(float *)(PTR_DAT_104aa844 + 0xc));
      }
    }
    if (param_1[0x20b] == 0) {
      uVar13 = (**(code **)(*param_1 + 0x4b8))();
      iVar8 = FUN_100112c0(uVar13);
      if (iVar8 < 1) {
        FUN_101cd530("!HEV_AMO0",0,0);
      }
    }
    (**(code **)(*param_1 + 0x370))(*(float *)(PTR_DAT_104aa844 + 0xc) + 1.8);
    bVar1 = *(byte *)(piVar7 + 0xc1);
    FUN_100446a0();
    fVar12 = (float10)FUN_1000cc60();
    fVar5 = fStack_38;
    fVar11 = (float10)5.0;
    bVar3 = fVar12 < fVar11 != (fVar12 == fVar11);
    uVar2 = piVar7[0xc1];
    uStack_48 = *(float *)((int)fStack_38 + 0x838);
    fVar14 = *(float *)((int)fStack_38 + 0x83c);
    iVar8 = 0;
    if ((_DAT_1054cb5c & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar8 + 3) * 0x10 + DAT_1054cb64) == 0) {
      fVar14 = 0.0;
    }
    iVar8 = 0;
    if ((_DAT_1054cbd4 & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar8 + 3) * 0x10 + DAT_1054cbdc) == 0) {
      uStack_48 = 0.0;
    }
    cVar6 = FUN_101ddd10(0x13);
    if (cVar6 != '\0') {
      uStack_48 = uStack_48 * 0.5;
      fVar14 = fVar14 * 0.5;
    }
    if ((~bVar1 & 1) == 0) {
      if ((uVar2 >> 1 & 1) == 0) {
        if (!((!NAN(fVar12) && !NAN(fVar11)) && bVar3)) {
          uStack_48 = uStack_48 * 1.25;
          fVar14 = fVar14 * 1.25;
        }
      }
      else if ((!NAN(fVar12) && !NAN(fVar11)) && bVar3) {
        uStack_48 = uStack_48 * 0.5;
        fVar14 = fVar14 * 0.5;
      }
      else {
        uStack_48 = uStack_48 * 0.9;
        fVar14 = fVar14 * 0.9;
      }
    }
    else {
      uStack_48 = uStack_48 * 2.0;
      fVar14 = fVar14 * 2.0;
    }
    if (piVar7[0x52b] != 0) {
      fVar14 = -fVar14;
    }
    fStack_3c = *(float *)((int)fVar5 + 0x840);
    fStack_38 = (float)FUN_1015b1a0("HorizKickDir",0,100,0);
    if ((float)(int)fStack_38 < fStack_3c) {
      fStack_38 = (float)(uint)(piVar7[0x52b] == 0);
      FUN_10016070(&fStack_38);
    }
    pfVar9 = (float *)FUN_10058630();
    fStack_20 = *pfVar9 - uStack_48;
    fStack_18 = pfVar9[2];
    fStack_1c = pfVar9[1] - fVar14;
    FUN_1005c020(&fStack_20);
    FUN_1023b390();
    if (param_1[0x20b] == 0) {
      FUN_1023bef0(auStack_10 + -0x3d);
    }
    (**(code **)(*piStack_34 + 0x68))();
  }
  return;
}



void __fastcall FUN_1023cdd0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_1023d090();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x4f8))();
    if (cVar1 == '\0') {
      FUN_1023b8c0(piVar2,"!player->CanAttack()");
    }
    else {
      cVar1 = (**(code **)(*param_1 + 0x3a0))();
      if (cVar1 == '\0') {
        FUN_1023b8c0(piVar2,"!IsWeaponVisible()");
        return;
      }
      cVar1 = FUN_1023f6d0();
      if (cVar1 == '\0') {
        FUN_1023c590();
        return;
      }
    }
  }
  return;
}



undefined ** FUN_1023ce40(void)

{
  return &PTR_LAB_104c264c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1023ce50(void)

{
  if ((_DAT_1054d100 & 1) == 0) {
    _DAT_1054d100 = _DAT_1054d100 | 1;
    FUN_100c78d0(&DAT_1054ce30,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054ce6c,"m_helpingHandSuppressionTimer",0x8bc,0,&DAT_1051d5b4,&LAB_100c7870);
    FUN_100c7730(&DAT_1054cea8,"m_helpingHandTimer",0x8b4,0,&DAT_1051d344,&LAB_100c7870);
    FUN_100c7730(&DAT_1054cee4,"m_helpingHandTargetTimer",0x8d0,0,&DAT_1051d344,&LAB_100c7870);
    FUN_100c78d0(&DAT_1054cf20,"m_helpingHandState",0x8b0,4,0,0);
    FUN_10144f20(&DAT_1054cf5c,"m_helpingHandTarget",0x8c8,4,FUN_10145000);
    FUN_100c7640(&DAT_1054cf98,"m_helpingHandExtendDuration",0x8cc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1054cfd4,"m_reloadQueuedStartTime",0x8d8,4,0,FUN_100c77d0);
    FUN_10144f50(&DAT_1054d010,"m_releasedAltFireButton",0x8dc,1);
    FUN_10144f50(&DAT_1054d04c,"m_releasedFireButton",0x8f0,1);
    FUN_10144f50(&DAT_1054d088,"m_isHoldingAltFireButton",0x8f2,1);
    FUN_10144f50(&DAT_1054d0c4,"m_isHoldingFireButton",0x8f1,1);
  }
  FUN_100c7610(&DAT_1054ce6c,0xb,"DT_LocalActiveL4DWeaponData");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1023cfd0(void)

{
  if ((_DAT_1054d1f8 & 1) == 0) {
    _DAT_1054d1f8 = _DAT_1054d1f8 | 1;
    FUN_100c78d0(&DAT_1054d108,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054d144,"baseclass",0,0,PTR_DAT_104badcc,&LAB_100c7870);
    FUN_100c7730(&DAT_1054d180,"LocalL4DWeaponData",0,0,&DAT_1054d910,&LAB_100c7870);
    FUN_100c7730(&DAT_1054d1bc,"m_attackTimer",0x8e4,0,&DAT_1051d5b4,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054d144,3,"DT_TerrorWeapon");
  return 1;
}



undefined * FUN_1023d080(void)

{
  return &DAT_104c2634;
}



int * FUN_1023d090(void)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_100121a0();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if (cVar1 != '\0') {
      return piVar2;
    }
  }
  return (int *)0x0;
}



int FUN_1023d0c0(int param_1)

{
  if (param_1 == 0x5a2) {
    param_1 = 0x5a3;
  }
  return param_1;
}



undefined4 FUN_1023d0e0(void)

{
  return 0xbb;
}



int __fastcall FUN_1023d0f0(int param_1)

{
  return param_1 + 0x8e4;
}



void __fastcall FUN_1023d100(int *param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack00000004;
  
  if ((char)param_1[0x243] == '\0') {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x60c);
  uStack00000004 = CONCAT31((int3)((uint)param_2 >> 8),0 < param_1[0x2c6]);
  *(undefined1 *)(param_1 + 0x243) = 0;
                    // WARNING: Could not recover jumptable at 0x1023d126. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



void __fastcall FUN_1023d130(int *param_1)

{
  code *pcVar1;
  
  if ((char)param_1[0x243] != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x60c);
    *(undefined1 *)(param_1 + 0x243) = 0;
    (*pcVar1)(0 < param_1[0x2c6]);
  }
  return;
}



void __thiscall FUN_1023d160(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if ((char)param_1[0x243] != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x60c);
    *(undefined1 *)(param_1 + 0x243) = 0;
    (*pcVar1)(0 < param_1[0x2c6]);
  }
  FUN_101d0100(param_2);
  return;
}



float10 FUN_1023d1a0(void)

{
  return (float10)-45.0;
}



float10 FUN_1023d1b0(void)

{
  return (float10)45.0;
}



void FUN_1023d1c0(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  piVar2 = (int *)FUN_100121a0();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if (cVar1 != '\0') {
      FUN_1001a030(&uStack_24,auStack_c,auStack_18);
      *param_1 = uStack_24;
      param_1[1] = uStack_20;
      param_1[2] = uStack_1c;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



undefined4 __fastcall FUN_1023d230(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_1003c1c0();
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x90))("flashlight");
  *(undefined4 *)(param_1 + 0xb40) = uVar2;
  return uVar1;
}



undefined4 FUN_1023d260(int *param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  piVar5 = param_1;
  if ((param_1 == (int *)0x0) || (cVar1 = (**(code **)(*param_1 + 0x214))(), cVar1 == '\0')) {
    if (param_5 != (int *)0x0) {
      *param_5 = 0;
    }
    return 2;
  }
  cVar1 = FUN_101f0b70(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar8 = 0;
  param_1 = (int *)0x2;
  switch(param_2) {
  case 2:
    iVar6 = FUN_101efc00(2);
    if (iVar6 != 0) {
      iVar8 = 2;
    }
    break;
  case 3:
  case 4:
    iVar6 = FUN_101efc00(5);
    if (iVar6 != 0) {
      iVar8 = 5;
    }
    iVar6 = FUN_101efc00(6);
    if (iVar6 != 0) {
      iVar8 = 6;
    }
    iVar6 = FUN_101efc00(7);
    if (iVar6 == 0) {
      if (iVar8 == 0) {
        iVar6 = FUN_101efc00(3);
        if (iVar6 != 0) {
          iVar8 = 3;
        }
        iVar6 = FUN_101efc00(4);
        if (iVar6 != 0) {
          iVar8 = 4;
        }
        break;
      }
    }
    else {
      iVar8 = 7;
    }
    param_1 = (int *)0x1;
    break;
  case 5:
  case 6:
  case 7:
    iVar6 = FUN_101efc00(3);
    if (iVar6 != 0) {
      iVar8 = 3;
    }
    iVar6 = FUN_101efc00(4);
    if (iVar6 == 0) {
      if (iVar8 == 0) {
        iVar6 = FUN_101efc00(5);
        if (iVar6 != 0) {
          iVar8 = 5;
        }
        iVar6 = FUN_101efc00(6);
        if (iVar6 != 0) {
          iVar8 = 6;
        }
        iVar6 = FUN_101efc00(7);
        if (iVar6 != 0) {
          iVar8 = 7;
        }
      }
      else {
        param_1 = (int *)0x3;
      }
    }
    else {
      iVar8 = 4;
      param_1 = (int *)0x3;
    }
    break;
  case 9:
    if (piVar5[0x5c7] == 0xe) {
      return 2;
    }
    uVar3 = 9;
    goto LAB_1023d2dd;
  case 10:
    iVar6 = FUN_101efc00(0xb);
    if (iVar6 != 0) {
      iVar8 = 0xb;
    }
    iVar6 = FUN_101efc00(10);
    if (iVar6 != 0) {
      return 0;
    }
    bVar9 = iVar8 == 10;
LAB_1023d33a:
    if (bVar9) {
      return 0;
    }
    break;
  case 0xb:
    iVar6 = FUN_101efc00(0xb);
    if (iVar6 != 0) {
      iVar8 = 0xb;
    }
    iVar6 = FUN_101efc00(10);
    if (iVar6 == 0) {
      bVar9 = iVar8 == 0xb;
      goto LAB_1023d33a;
    }
    iVar8 = 10;
    break;
  case 0xd:
    if (piVar5[0x5c7] == 0xe) {
      return 2;
    }
    uVar3 = 0xd;
LAB_1023d2dd:
    iVar6 = FUN_101efc00(uVar3);
    if (iVar6 != 0) {
      return 0;
    }
    break;
  case 0x15:
    piVar2 = (int *)(**(code **)(*piVar5 + 0x508))(0);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    uVar3 = (**(code **)(*piVar2 + 0x580))();
    iVar8 = FUN_101cfeb0(uVar3);
    if (iVar8 == 0) {
      return 0;
    }
    iVar6 = FUN_101f3320();
    if (iVar6 == 0) {
      return 0;
    }
    puVar4 = (undefined4 *)FUN_101f3320();
    iVar6 = (**(code **)*puVar4)(*(undefined4 *)(iVar8 + 0x620),piVar5);
    iVar8 = FUN_100112c0(*(undefined4 *)(iVar8 + 0x620));
    if (iVar8 < iVar6) {
      return 2;
    }
    return 0;
  }
  if ((param_2 == iVar8) && (param_2 != 0)) {
    if (param_2 == 2) {
      piVar5 = (int *)FUN_101efc00(2);
      cVar1 = (**(code **)(*piVar5 + 0x5c8))();
      if (cVar1 == '\0') goto LAB_1023d530;
    }
    else {
      iVar7 = 0;
      iVar6 = FUN_101cfeb0(param_2);
      if (iVar6 != 0) {
        iVar7 = FUN_100112c0(*(undefined4 *)(iVar6 + 0x620));
      }
      if (iVar7 < param_4) goto LAB_1023d530;
    }
    param_1 = (int *)0x0;
  }
LAB_1023d530:
  if (param_5 != (int *)0x0) {
    *param_5 = iVar8;
  }
  return param_1;
}



void __fastcall thunk_FUN_10011790(int param_1)

{
  FUN_10181950(*(undefined2 *)(param_1 + 0x85e));
  return;
}



void __fastcall FUN_1023d5a0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_80 [128];
  
  FUN_102c5470(local_80,0x80,"scripts/%s",(int)param_1 + 6);
  uVar1 = (**(code **)(*DAT_104f2cf0 + 0x88))();
  iVar2 = FUN_10180560(DAT_104f31c8,local_80,uVar1);
  if (iVar2 != 0) {
    (**(code **)*param_1)(iVar2,(int)param_1 + 6);
    FUN_102c8290();
  }
  return;
}



undefined4 thunk_FUN_101cfeb0(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  sVar1 = FUN_10181a30((&PTR_s_weapon_none_104badd0)[param_1]);
  sVar2 = FUN_100c0390();
  if (sVar1 == sVar2) {
    return 0;
  }
  uVar3 = FUN_10181950(sVar1);
  return uVar3;
}



bool __fastcall FUN_1023d650(int param_1)

{
  return *(int *)(param_1 + 0x8b0) != 0;
}



void __thiscall FUN_1023d660(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0xb18);
  if (iVar1 < 0x80) {
    *(int *)(param_1 + 0xb18) = iVar1 + 1;
    if (param_2 != (int *)0x0) {
      puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
      *(undefined4 *)(param_1 + 0x918 + iVar1 * 4) = *puVar2;
      return;
    }
    *(undefined4 *)(param_1 + 0x918 + iVar1 * 4) = 0xffffffff;
  }
  return;
}



void FUN_1023d6b0(void)

{
  char cVar1;
  
  FUN_101d0080();
  cVar1 = FUN_10015300();
  if (cVar1 == '\0') {
    return;
  }
  FUN_10011790();
  return;
}



undefined2 * __thiscall FUN_1023d6d0(int param_1,ushort param_2)

{
  if ((DAT_1054d204 & 1) == 0) {
    DAT_1054d204 = DAT_1054d204 | 1;
    DAT_1054d1fc = 0xffff;
    DAT_1054d1fe = 0xffff;
    DAT_1054d200 = 0xffff;
    DAT_1054d202 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1054d1fc;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_1023d730(int *param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  
  piVar3 = (int *)FUN_100121a0();
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x214))();
    if (cVar2 != '\0') {
      iVar4 = FUN_10011790();
      fVar5 = (float10)FUN_10012b10();
      if ((float10)0 == fVar5) {
        return (float10)1;
      }
      cVar2 = (**(code **)(*param_1 + 0x5c8))();
      if (cVar2 == '\0') {
        fVar1 = *(float *)(iVar4 + 0x860);
      }
      else {
        fVar1 = *(float *)(iVar4 + 0x864);
      }
      if (fVar1 <= 0.0) {
        fVar1 = (float)fVar5;
      }
      fVar1 = fVar1 / (float)fVar5;
      if ((*(char *)((int)piVar3 + 0x8b) == '\0') && (*(char *)((int)piVar3 + 0x19e5) != '\0')) {
        iVar4 = 0;
        if ((_DAT_1054d6cc & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        return (float10)*(float *)(iVar4 * 0x10 + 0x2c + DAT_1054d6d4) * (float10)fVar1;
      }
      if (((uint)piVar3[0x967] >> 0x1d & 1) == 0) {
        return (float10)1 * (float10)fVar1;
      }
      iVar4 = 0;
      if ((_DAT_1054d564 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      return (float10)*(float *)(iVar4 * 0x10 + 0x2c + DAT_1054d56c) * (float10)fVar1;
    }
  }
  fVar5 = (float10)FUN_10202590();
  return fVar5;
}



float10 __fastcall FUN_1023d850(int *param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  piVar3 = (int *)FUN_100121a0();
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x214))();
    if (cVar2 != '\0') {
      iVar4 = FUN_10011790();
      fVar5 = (float10)FUN_10012b10();
      if ((float10)0 == fVar5) {
        return (float10)1;
      }
      cVar2 = (**(code **)(*param_1 + 0x5c8))();
      if (cVar2 == '\0') {
        fVar1 = *(float *)(iVar4 + 0x868);
      }
      else {
        fVar1 = *(float *)(iVar4 + 0x86c);
      }
      fVar6 = (float10)fVar1;
      if (fVar6 <= (float10)0) {
        fVar6 = (float10)(float)fVar5;
      }
      return fVar6 / (float10)(float)fVar5;
    }
  }
  fVar5 = (float10)FUN_10202590();
  return fVar5;
}



uint FUN_1023d8e0(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = (int *)FUN_100121a0();
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x214))();
    if ((char)uVar3 != '\0') {
      if ((*(char *)((int)piVar2 + 0x8b) == '\0') && (*(char *)((int)piVar2 + 0x19e5) != '\0')) {
        uVar3 = thunk_FUN_10011790();
        if (*(int *)(uVar3 + 0x664) != 1) goto LAB_1023d9bc;
      }
      uVar3 = FUN_101f00f0();
      if (((((char)uVar3 == '\0') && ((char)piVar2[0x8c5] == '\0')) && ((char)piVar2[0x58] != '\t'))
         && ((char)piVar2[0x6b0] == '\0')) {
        uVar3 = FUN_101ddcb0();
        if ((char)uVar3 == '\0') {
          uVar3 = FUN_101c69a0();
          if (uVar3 == 0) {
            uVar3 = FUN_101dbb30();
            if (uVar3 == 0) {
              uVar3 = FUN_1014b930();
              if ((char)uVar3 == '\0') {
                uVar3 = FUN_101ef8e0();
                if ((((char)uVar3 == '\0') || (piVar2[0x928] != 2)) &&
                   ((iVar1 = piVar2[0x5cb], iVar1 < 0x435 || ((0x437 < iVar1 && (iVar1 != 0x4ea)))))
                   ) {
                  uVar3 = FUN_101d0520();
                  return uVar3;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1023d9bc:
  return uVar3 & 0xffffff00;
}



bool FUN_1023d9d0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_100121a0();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if (((cVar1 != '\0') &&
        (((*(char *)((int)piVar2 + 0x8b) != '\0' || (*(char *)((int)piVar2 + 0x19e5) == '\0')) &&
         ((char)piVar2[0x8c5] == '\0')))) && ((char)piVar2[0x58] != '\t')) {
      cVar1 = FUN_101eee10();
      if (cVar1 == '\0') {
        cVar1 = FUN_101eedd0();
        if (cVar1 == '\0') {
          cVar1 = FUN_101c9ae0();
          if (cVar1 == '\0') {
            cVar1 = FUN_101dbaf0();
            if ((cVar1 == '\0') && ((char)piVar2[0x6b0] == '\0')) {
              cVar1 = FUN_101ddcb0();
              if (cVar1 == '\0') {
                iVar3 = FUN_101c69a0();
                if (iVar3 == 0) {
                  iVar3 = FUN_101dbb30();
                  if (iVar3 == 0) {
                    cVar1 = FUN_1014b930();
                    if (cVar1 == '\0') {
                      cVar1 = FUN_101ef8e0();
                      return cVar1 == '\0';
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
  return false;
}



undefined4 __fastcall FUN_1023da90(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_100c8250();
  if ((float10)0.0 < (float10)*(float *)(param_1 + 0x8ec) - fVar1) {
    return 1;
  }
  return 0;
}



uint __thiscall FUN_1023dac0(int param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0xb18)) {
    puVar4 = (uint *)(param_1 + 0x918);
    do {
      in_EAX = *puVar4;
      if (in_EAX == 0xffffffff) {
LAB_1023db02:
        iVar2 = 0;
      }
      else {
        uVar1 = in_EAX & 0xfff;
        in_EAX = in_EAX >> 0xc;
        if (*(uint *)((int)(PTR_DAT_104aad70 + uVar1 * 0x10 + 4) + 4) != in_EAX) goto LAB_1023db02;
        iVar2 = *(int *)(PTR_DAT_104aad70 + uVar1 * 0x10 + 4);
      }
      if (iVar2 == param_2) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < *(int *)(param_1 + 0xb18));
  }
  return in_EAX & 0xffffff00;
}



int * __thiscall FUN_1023db30(uint *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  
  uVar1 = *param_1;
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  if (piVar2 != param_2) {
    if (param_2 != (int *)0x0) {
      puVar3 = (uint *)(**(code **)(*param_2 + 8))();
      *param_1 = *puVar3;
      return param_2;
    }
    *param_1 = 0xffffffff;
  }
  return param_2;
}



ushort * __thiscall
FUN_1023db90(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_1054d204 & 1) == 0) {
        DAT_1054d204 = DAT_1054d204 | 1;
        DAT_1054d1fc = 0xffff;
        DAT_1054d1fe = 0xffff;
        DAT_1054d200 = 0xffff;
        DAT_1054d202 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054d1fc;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1054d204 & 1) == 0) {
        DAT_1054d204 = DAT_1054d204 | 1;
        DAT_1054d1fc = 0xffff;
        DAT_1054d1fe = 0xffff;
        DAT_1054d200 = 0xffff;
        DAT_1054d202 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054d1fc;
        uVar1 = DAT_1054d1fc;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_1023dca0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_1023d6d0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_1023d6d0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_1023d6d0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_1023d6d0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_1023d6d0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_1023d6d0(param_2);
    psVar4 = (short *)FUN_1023d6d0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_1023d6d0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_1023d6d0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1023dd90(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_1023d6d0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_1023d6d0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_1023d6d0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_1023d6d0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_1023d6d0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_1023d6d0(param_2);
    iVar3 = FUN_1023d6d0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_1023d6d0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_1023d6d0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_1023de90(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_1054d204 & 1) == 0) {
        DAT_1054d204 = DAT_1054d204 | 1;
        DAT_1054d1fc = 0xffff;
        DAT_1054d1fe = 0xffff;
        DAT_1054d200 = 0xffff;
        DAT_1054d202 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_1054d1fc;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_1054d204 & 1) == 0) {
        DAT_1054d204 = DAT_1054d204 | 1;
        DAT_1054d1fc = 0xffff;
        DAT_1054d1fe = 0xffff;
        DAT_1054d200 = 0xffff;
        DAT_1054d202 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_1054d1fc;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_1023df90(int param_1)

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
         (puVar4 = (ushort *)FUN_1023d6d0(local_4), *puVar4 != uVar7)) {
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



void __fastcall FUN_1023e050(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_1054d204;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1054d1fc = 0xffff;
      DAT_1054d1fe = 0xffff;
      DAT_1054d200 = 0xffff;
      DAT_1054d202 = 1;
      DAT_1054d204 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_1054d1fc;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1054d1fc = 0xffff;
      DAT_1054d1fe = 0xffff;
      DAT_1054d200 = 0xffff;
      DAT_1054d202 = 1;
      DAT_1054d204 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_1054d1fc;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_1023e100(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_1023d6d0(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_1023d6d0(param_2);
    uVar5 = DAT_1054d204;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054d1fc = 0xffff;
        DAT_1054d1fe = 0xffff;
        DAT_1054d200 = 0xffff;
        DAT_1054d202 = 1;
        DAT_1054d204 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_1054d1fc;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054d1fc = 0xffff;
        DAT_1054d1fe = 0xffff;
        DAT_1054d200 = 0xffff;
        DAT_1054d202 = 1;
        DAT_1054d204 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1054d1fc;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054d1fc = 0xffff;
        DAT_1054d1fe = 0xffff;
        DAT_1054d200 = 0xffff;
        DAT_1054d202 = 1;
        DAT_1054d204 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_1023d6d0(param_2);
    uVar5 = DAT_1054d204;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054d1fc = 0xffff;
        DAT_1054d1fe = 0xffff;
        DAT_1054d200 = 0xffff;
        DAT_1054d202 = 1;
        DAT_1054d204 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_1054d1fc;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054d1fc = 0xffff;
        DAT_1054d1fe = 0xffff;
        DAT_1054d200 = 0xffff;
        DAT_1054d202 = 1;
        DAT_1054d204 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_1054d1fc;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __thiscall FUN_1023e2b0(int param_1,uint param_2)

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
      if ((DAT_1054d204 & 1) == 0) {
        DAT_1054d204 = DAT_1054d204 | 1;
        DAT_1054d1fc = 0xffff;
        DAT_1054d1fe = 0xffff;
        DAT_1054d200 = 0xffff;
        DAT_1054d202 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_1054d1fc;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1054d204 & 1) == 0) {
        DAT_1054d204 = DAT_1054d204 | 1;
        DAT_1054d1fc = 0xffff;
        DAT_1054d1fe = 0xffff;
        DAT_1054d200 = 0xffff;
        DAT_1054d202 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_1054d1fc;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1054d204 & 1) == 0) {
        DAT_1054d204 = DAT_1054d204 | 1;
        DAT_1054d1fc = 0xffff;
        DAT_1054d1fe = 0xffff;
        DAT_1054d200 = 0xffff;
        DAT_1054d202 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_1054d1fc;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1054d204 & 1) == 0) {
        DAT_1054d204 = DAT_1054d204 | 1;
        DAT_1054d1fc = 0xffff;
        DAT_1054d1fe = 0xffff;
        DAT_1054d200 = 0xffff;
        DAT_1054d202 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054d1fc;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_1054d204 & 1) == 0) {
        DAT_1054d204 = DAT_1054d204 | 1;
        DAT_1054d1fc = 0xffff;
        DAT_1054d1fe = 0xffff;
        DAT_1054d200 = 0xffff;
        DAT_1054d202 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054d1fc;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1054d204 & 1) == 0) {
        DAT_1054d204 = DAT_1054d204 | 1;
        DAT_1054d1fc = 0xffff;
        DAT_1054d1fe = 0xffff;
        DAT_1054d200 = 0xffff;
        DAT_1054d202 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_1054d1fc;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_1054d204 & 1) == 0) {
          DAT_1054d204 = DAT_1054d204 | 1;
          DAT_1054d1fc = 0xffff;
          DAT_1054d1fe = 0xffff;
          DAT_1054d200 = 0xffff;
          DAT_1054d202 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1054d1fc;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_1054d204 & 1) == 0) {
          DAT_1054d204 = DAT_1054d204 | 1;
          DAT_1054d1fc = 0xffff;
          DAT_1054d1fe = 0xffff;
          DAT_1054d200 = 0xffff;
          DAT_1054d202 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1054d1fc;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_1023e6d0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_1054d204 & 1) == 0) {
            DAT_1054d204 = DAT_1054d204 | 1;
            DAT_1054d1fc = 0xffff;
            DAT_1054d1fe = 0xffff;
            DAT_1054d200 = 0xffff;
            DAT_1054d202 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_1054d1fc;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_1054d204 & 1) == 0) {
            DAT_1054d204 = DAT_1054d204 | 1;
            DAT_1054d1fc = 0xffff;
            DAT_1054d1fe = 0xffff;
            DAT_1054d200 = 0xffff;
            DAT_1054d202 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_1054d1fc;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_1023dca0(uVar8);
            if ((DAT_1054d204 & 1) == 0) {
              DAT_1054d204 = DAT_1054d204 | 1;
              DAT_1054d1fc = 0xffff;
              DAT_1054d1fe = 0xffff;
              DAT_1054d200 = 0xffff;
              DAT_1054d202 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1054d1fc;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_1054d204 & 1) == 0) {
              DAT_1054d204 = DAT_1054d204 | 1;
              DAT_1054d1fc = 0xffff;
              DAT_1054d1fe = 0xffff;
              DAT_1054d200 = 0xffff;
              DAT_1054d202 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1054d1fc;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1023dd90(uVar6);
        }
      }
      else {
        if ((DAT_1054d204 & 1) == 0) {
          DAT_1054d204 = DAT_1054d204 | 1;
          DAT_1054d1fc = 0xffff;
          DAT_1054d1fe = 0xffff;
          DAT_1054d200 = 0xffff;
          DAT_1054d202 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_1054d1fc;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_1054d204 & 1) == 0) {
          DAT_1054d204 = DAT_1054d204 | 1;
          DAT_1054d1fc = 0xffff;
          DAT_1054d1fe = 0xffff;
          DAT_1054d200 = 0xffff;
          DAT_1054d202 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1054d1fc;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_1023e6d0;
        if ((DAT_1054d204 & 1) == 0) {
          DAT_1054d204 = DAT_1054d204 | 1;
          DAT_1054d1fc = 0xffff;
          DAT_1054d1fe = 0xffff;
          DAT_1054d200 = 0xffff;
          DAT_1054d202 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_1054d1fc;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_1054d204 & 1) == 0) {
          DAT_1054d204 = DAT_1054d204 | 1;
          DAT_1054d1fc = 0xffff;
          DAT_1054d1fe = 0xffff;
          DAT_1054d200 = 0xffff;
          DAT_1054d202 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_1054d1fc;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_1023dd90(uVar8);
          if ((DAT_1054d204 & 1) == 0) {
            DAT_1054d204 = DAT_1054d204 | 1;
            DAT_1054d1fc = 0xffff;
            DAT_1054d1fe = 0xffff;
            DAT_1054d200 = 0xffff;
            DAT_1054d202 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1054d1fc;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_1054d204 & 1) == 0) {
            DAT_1054d204 = DAT_1054d204 | 1;
            DAT_1054d1fc = 0xffff;
            DAT_1054d1fe = 0xffff;
            DAT_1054d200 = 0xffff;
            DAT_1054d202 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1054d1fc;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_1023dca0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



// WARNING: Removing unreachable block (ram,0x1023e8a2)

void __fastcall FUN_1023e890(int param_1)

{
  if (*(char *)(param_1 + 0x8f0) != '\0') {
    *(undefined1 *)(param_1 + 0x8f0) = 0;
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1023e8d2)

void __fastcall FUN_1023e8c0(int param_1)

{
  if (*(char *)(param_1 + 0x8dc) != '\0') {
    *(undefined1 *)(param_1 + 0x8dc) = 0;
  }
  return;
}



undefined4 * __fastcall FUN_1023e8f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_101d0c90();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_TerrorWeapon::vftable;
  param_1[1] = C_TerrorWeapon::vftable;
  param_1[2] = C_TerrorWeapon::vftable;
  param_1[3] = C_TerrorWeapon::vftable;
  param_1[0x132] = C_TerrorWeapon::vftable;
  param_1[0x22d] = IntervalTimer::vftable;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x22d] = C_TerrorWeapon::NetworkVar_m_helpingHandTimer::vftable;
  param_1[0x22f] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  param_1[0x22f] = C_TerrorWeapon::NetworkVar_m_helpingHandSuppressionTimer::vftable;
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x232] = 0xffffffff;
  param_1[0x234] = IntervalTimer::vftable;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x234] = C_TerrorWeapon::NetworkVar_m_helpingHandTargetTimer::vftable;
  param_1[0x239] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x239] = C_TerrorWeapon::NetworkVar_m_attackTimer::vftable;
  param_1[0x23d] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  puVar2 = param_1 + 0x246;
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  param_1[0x2c8] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x2cd] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_10013060(&local_4);
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x1023ebad)
// WARNING: Removing unreachable block (ram,0x1023ebdd)

void __fastcall FUN_1023eae0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  
  FUN_10013c80();
  piVar3 = (int *)FUN_100121a0();
  if ((piVar3 == (int *)0x0) || (cVar2 = (**(code **)(*piVar3 + 0x214))(), cVar2 == '\0')) {
    return;
  }
  if (((char)param_1[0x237] == '\0') && ((piVar3[0x401] & 0x800U) != 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  if (*(byte *)(param_1 + 0x237) == uVar5) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
    if ((int)(*(byte *)(param_1 + 0x237) - uVar5) < 1) {
      iVar4 = -1;
    }
  }
  if (iVar4 != 0) {
    *(char *)(param_1 + 0x237) = (char)uVar5;
  }
  if (((char)param_1[0x23c] == '\0') && ((*(byte *)(piVar3 + 0x401) & 1) != 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  if (*(byte *)(param_1 + 0x23c) == uVar5) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
    if ((int)(*(byte *)(param_1 + 0x23c) - uVar5) < 1) {
      iVar4 = -1;
    }
  }
  if (iVar4 != 0) {
    *(char *)(param_1 + 0x23c) = (char)uVar5;
  }
  if (((*(byte *)(piVar3 + 0x401) & 1) == 0) && (*(char *)((int)param_1 + 0x8f1) != '\0')) {
    *(undefined1 *)((int)param_1 + 0x8f1) = 0;
  }
  if (((piVar3[0x401] & 0x800U) == 0) && (*(char *)((int)param_1 + 0x8f2) != '\0')) {
    *(undefined1 *)((int)param_1 + 0x8f2) = 0;
  }
  fVar6 = (float10)FUN_100c8250();
  if (((float10)(float)piVar3[0x685] < fVar6) && (cVar2 = FUN_1014b930(), cVar2 == '\0')) {
    if (((char)param_1[0x1fb] == '\0') ||
       ((cVar2 = (**(code **)(*param_1 + 0x5d0))(), cVar2 == '\0' ||
        (cVar2 = (**(code **)(*param_1 + 0x5d4))(), cVar2 == '\0')))) {
                    // WARNING: Could not recover jumptable at 0x1023ec90. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x61c))();
      return;
    }
    cVar2 = (**(code **)(*param_1 + 0x5d0))();
    if ((cVar2 != '\0') && ((piVar3[0x401] & 0x800U) != 0)) {
      piVar3[0x2e4] = *(int *)(PTR_DAT_104aa844 + 0xc);
    }
    (**(code **)(*param_1 + 0x620))();
                    // WARNING: Could not recover jumptable at 0x1023ec82. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x61c))();
    return;
  }
  if ((char)param_1[0x243] != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x60c);
    *(undefined1 *)(param_1 + 0x243) = 0;
    (*pcVar1)(0 < param_1[0x2c6]);
  }
                    // WARNING: Could not recover jumptable at 0x1023ecc5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x61c))();
  return;
}



void __fastcall FUN_1023ecd0(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  piVar4 = (int *)FUN_100121a0();
  if (((((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x214))(), cVar3 != '\0')) &&
       (cVar3 = (**(code **)(*param_1 + 0x558))(), cVar3 == '\0')) && ((char)param_1[0x1fb] != '\0')
      ) && ((cVar3 = FUN_101c9ae0(), cVar3 != '\0' ||
            ((((char)param_1[0x212] != '\0' && ((*(byte *)(piVar4 + 0x401) & 1) != 0)) &&
             (0 < param_1[0x20b])))))) {
    fVar1 = (float)param_1[0x238];
    fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
    if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
      piVar4[0x2e4] = *(int *)(PTR_DAT_104aa844 + 0xc);
      uStack_4 = (int *)((uint)uStack_4 & 0xffffff);
      FUN_1023bef0((int)&uStack_4 + 3);
      uVar5 = FUN_10013060(PTR_DAT_104aa844 + 0xc);
      FUN_10013060(uVar5);
                    // WARNING: Could not recover jumptable at 0x1023eda4. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x3d0))();
      return;
    }
  }
  return;
}



void __fastcall FUN_1023edb0(int *param_1)

{
  float *pfVar1;
  char cVar2;
  int *piVar3;
  int *local_4;
  
  pfVar1 = (float *)(param_1 + 0x236);
  if ((float)param_1[0x236] <= 0.0) {
    return;
  }
  if (*pfVar1 < *(float *)(PTR_DAT_104aa844 + 0xc)) {
    local_4 = (int *)0x0;
    FUN_10013060(&local_4);
    return;
  }
  local_4 = param_1;
  piVar3 = (int *)FUN_100121a0();
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x214))();
    if (cVar2 != '\0') {
      if ((piVar3[0x401] & 0x801U) != 0) {
        local_4 = (int *)0x0;
        FUN_10013060(&local_4);
        return;
      }
      local_4 = (int *)*pfVar1;
      (**(code **)(*param_1 + 0x3d4))();
      if (0.0 < *pfVar1) {
        FUN_10013060(&local_4);
      }
    }
  }
  return;
}



void FUN_1023ee70(float param_1)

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



void FUN_1023eeb0(float param_1)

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



void __thiscall FUN_1023eef0(int *param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  undefined1 uStack00000000;
  undefined4 uVar8;
  
  iVar1 = param_1[0x22c];
  if (param_2 == (float)iVar1) {
    return;
  }
  FUN_10016070(&param_2);
  fVar7 = (float10)FUN_100c8250();
  param_2 = (float)fVar7;
  FUN_1000e4f0(&param_2);
  piVar5 = (int *)FUN_100121a0();
  if ((piVar5 == (int *)0x0) || (cVar4 = (**(code **)(*piVar5 + 0x214))(), cVar4 == '\0')) {
    piVar5 = (int *)0x0;
  }
  switch(param_1[0x22c]) {
  case 0:
    uVar2 = param_1[0x232];
    if (((uVar2 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
      param_1[0x232] = -1;
    }
    if (iVar1 == 1) {
      return;
    }
    piVar6 = (int *)FUN_101ee990();
    if (piVar6 != param_1) {
      return;
    }
    iVar3 = param_1[0x203];
    if (iVar3 < 0x649) {
      if (iVar3 != 0x648) {
        switch(iVar3) {
        case 0x51e:
        case 0x520:
        case 0x524:
        case 0x526:
        case 0x52a:
        case 0x52c:
        case 0x530:
        case 0x532:
        case 0x536:
        case 0x538:
        case 0x53c:
        case 0x53e:
        case 0x542:
        case 0x544:
        case 0x548:
        case 0x54a:
        case 0x54e:
        case 0x550:
        case 0x554:
        case 0x556:
        case 0x55a:
        case 0x55c:
        case 0x560:
        case 0x562:
        case 0x566:
        case 0x568:
        case 0x56c:
        case 0x56e:
        case 0x572:
        case 0x574:
        case 0x578:
        case 0x57a:
        case 0x57e:
        case 0x580:
        case 0x584:
        case 0x586:
        case 0x58a:
        case 0x58c:
        case 0x590:
        case 0x592:
        case 0x596:
        case 0x598:
        case 0x59c:
        case 0x59e:
          break;
        default:
          goto switchD_1023efda_caseD_51f;
        }
      }
switchD_1023efda_caseD_51e:
      if ((iVar1 == 4) || (iVar1 == 5)) {
        uVar8 = 0x51c;
      }
      else {
        uVar8 = 0x516;
      }
      (**(code **)(*param_1 + 0x35c))(uVar8);
      goto switchD_1023efda_caseD_51f;
    }
    switch(iVar3) {
    case 0x64d:
    case 0x64f:
    case 0x653:
    case 0x655:
    case 0x659:
    case 0x676:
    case 0x687:
    case 0x6a1:
    case 0x6b9:
    case 0x6d1:
    case 0x6e8:
    case 0x6ff:
    case 0x708:
    case 0x711:
    case 0x718:
      goto switchD_1023efda_caseD_51e;
    default:
switchD_1023efda_caseD_51f:
      if ((char)param_1[0x1fb] == '\0') {
        piVar5[0x2e4] = *(int *)(PTR_DAT_104aa844 + 0xc);
        FUN_10013060(PTR_DAT_104aa844 + 0xc);
        FUN_10013060(PTR_DAT_104aa844 + 0xc);
        return;
      }
    }
    break;
  case 2:
    (**(code **)(*param_1 + 0x35c))(0x512);
    FUN_10012b10();
    FUN_10013060(&uStack00000000);
    return;
  case 3:
    (**(code **)(*param_1 + 0x35c))(0x514);
    return;
  case 4:
    (**(code **)(*param_1 + 0x35c))(0x518);
    FUN_10012b10();
    FUN_10013060(&uStack00000000);
    return;
  case 5:
    (**(code **)(*param_1 + 0x35c))(0x51a);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1023f280(int param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  
  piVar3 = (int *)FUN_100121a0();
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x214))();
    if (((cVar2 != '\0') && (*(char *)((int)piVar3 + 0x8b) == '\0')) &&
       (*(char *)((int)piVar3 + 0x19e5) != '\0')) {
      fVar5 = (float10)FUN_100c8250();
      if ((float10)*(float *)(param_1 + 0xb28) < fVar5) {
        iVar4 = 0;
        if ((_DAT_1054d744 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        FUN_1000fb30(*(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_1054d74c));
        iVar4 = 0;
        if ((_DAT_1054d7bc & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uVar1 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_1054d7c4);
        iVar4 = 0;
        if ((_DAT_1054d7bc & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar5 = (float10)RandomFloat(*(float *)(iVar4 * 0x10 + 0x2c + DAT_1054d7c4) * -1.0,uVar1);
        *(float *)(param_1 + 0xb2c) = (float)fVar5;
        iVar4 = 0;
        if ((_DAT_1054d7bc & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uVar1 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_1054d7c4);
        iVar4 = 0;
        if ((_DAT_1054d7bc & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar5 = (float10)RandomFloat(*(float *)(iVar4 * 0x10 + 0x2c + DAT_1054d7c4) * -1.0,uVar1);
        *(float *)(param_1 + 0xb30) = (float)fVar5;
      }
      *param_2 = *(float *)(param_1 + 0xb2c) + *param_2;
      *param_3 = *(float *)(param_1 + 0xb30) + *param_3;
    }
  }
  return;
}



void __fastcall FUN_1023f420(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  piVar2 = (int *)FUN_100121a0();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if (cVar1 != '\0') goto LAB_1023f471;
  }
  FUN_100412e0(0,0);
  uStack_4 = CONCAT13(0xff,(int3)*(undefined4 *)(param_1 + 0x58));
  FUN_10016070(&uStack_4);
LAB_1023f471:
  FUN_1003ba20();
  return;
}



void __fastcall FUN_1023f480(int param_1)

{
  FUN_1023df90();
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



void __thiscall FUN_1023f4e0(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_1023e2b0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_1023e2b0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_1023e2b0(param_2);
  return;
}



void __fastcall FUN_1023f590(int param_1)

{
  int local_4;
  
  local_4 = param_1;
  FUN_10013200();
  local_4 = -0x40800000;
  *(undefined1 *)(param_1 + 0x835) = 1;
  *(undefined1 *)(param_1 + 0x834) = 1;
  FUN_1000e5a0(&local_4);
  local_4 = -0x40800000;
  FUN_1000e5a0(&local_4);
  *(undefined4 *)(param_1 + 0xb2c) = 0;
  *(undefined4 *)(param_1 + 0xb30) = 0;
  *(undefined1 *)(param_1 + 0x90c) = 0;
  FUN_1023eef0(0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1023f600(float param_1,float param_2)

{
  int iVar1;
  float10 fVar2;
  float local_4;
  
  if (param_2 <= 0.0) {
    iVar1 = 0;
    if ((_DAT_1054d834 & 0x200) != 0) {
      local_4 = param_1;
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    param_2 = *(float *)(iVar1 * 0x10 + 0x2c + DAT_1054d83c);
  }
  local_4 = -1.0;
  FUN_1000e4f0(&local_4);
  FUN_1023eef0(0);
  if ((0.0 < *(float *)((int)param_1 + 0x8c4)) &&
     (fVar2 = (float10)FUN_100c8250(),
     (float10)param_2 <= (float10)*(float *)((int)param_1 + 0x8c4) - fVar2)) {
    return;
  }
  local_4 = param_2;
  fVar2 = (float10)FUN_100c8250();
  param_2 = (float)(fVar2 + (float10)param_2);
  FUN_1000e5a0(&param_2);
  FUN_1000e4f0(&local_4);
  return;
}



bool __fastcall FUN_1023f6d0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piStack_4;
  
  piStack_4 = param_1;
  piVar2 = (int *)FUN_100121a0();
  if ((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 == '\0')) {
    FUN_1023eef0(0);
    return false;
  }
  if ((char)param_1[0x23c] != '\0') {
    if (param_1[0x22c] == 0) {
      cVar1 = FUN_101c9ae0();
      return cVar1 != '\0';
    }
    piVar2 = (int *)FUN_101b1450();
    if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) &&
        (iVar3 = (**(code **)(*piVar2 + 0x128))(), iVar3 == 2)) &&
       (((iVar3 = (**(code **)(*param_1 + 0x580))(), iVar3 == 9 &&
         (cVar1 = FUN_10057d00(), cVar1 == '\0')) &&
        ((cVar1 = FUN_101eed20(), cVar1 == '\0' &&
         (iVar3 = (**(code **)(*piVar2 + 0x1b4))(), iVar3 < 99)))))) {
      return false;
    }
    if (*(char *)((int)param_1 + 0x8f1) == '\0') {
      piStack_4 = (int *)(*(float *)(PTR_DAT_104aa844 + 0xc) + 0.5);
      uVar4 = FUN_10013060(&piStack_4);
      FUN_10013060(uVar4);
      FUN_1023e890();
    }
  }
  return true;
}



undefined4 __fastcall FUN_1023f7e0(float param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  float fStack_4;
  
  fStack_4 = param_1;
  piVar2 = (int *)FUN_100121a0();
  if ((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 == '\0')) {
    FUN_1023eef0(0);
    return 0;
  }
  if (*(char *)((int)param_1 + 0x8dc) == '\0') {
    return 1;
  }
  if (*(int *)((int)param_1 + 0x8b0) == 0) {
    return 0;
  }
  piVar2 = (int *)FUN_101b1450();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x214))();
  }
  if (*(char *)((int)param_1 + 0x8f2) == '\0') {
    fStack_4 = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.5;
    uVar3 = FUN_10013060(&fStack_4);
    FUN_10013060(uVar3);
    FUN_1023e8c0();
    return 1;
  }
  return 1;
}



void __fastcall FUN_1023f880(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  for (uVar1 = FUN_1023e050(); uVar1 != 0xffff; uVar1 = FUN_1023e100((uint)uVar1)) {
    iVar2 = (uint)uVar1 * 0x10;
    FUN_100012f0(*(undefined4 *)(*(int *)(param_1 + 0x880) + 8 + iVar2));
    FUN_100012f0(*(undefined4 *)(*(int *)(param_1 + 0x880) + 0xc + iVar2));
  }
  FUN_1023df90();
  for (uVar1 = FUN_1023e050(); uVar1 != 0xffff; uVar1 = FUN_1023e100((uint)uVar1)) {
    iVar2 = (uint)uVar1 * 0x10;
    FUN_100012f0(*(undefined4 *)(iVar2 + 8 + *(int *)(param_1 + 0x89c)));
    FUN_100012f0(*(undefined4 *)(iVar2 + 0xc + *(int *)(param_1 + 0x89c)));
  }
  FUN_1023df90();
  for (uVar1 = FUN_1023e050(); uVar1 != 0xffff; uVar1 = FUN_1023e100((uint)uVar1)) {
    iVar2 = (uint)uVar1 * 0x10;
    FUN_100012f0(*(undefined4 *)(*(int *)(param_1 + 0x8b8) + 8 + iVar2));
    FUN_100012f0(*(undefined4 *)(*(int *)(param_1 + 0x8b8) + 0xc + iVar2));
  }
  FUN_1023df90();
  return;
}



int __thiscall FUN_1023f9b0(int param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  undefined4 local_8 [2];
  
  if (param_3 == '\0') {
    local_8[0] = param_2;
    uVar1 = FUN_1023de90(local_8);
    if ((uVar1 & 0xffff) != 0xffff) {
      return *(int *)((uVar1 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x880));
    }
  }
  else {
    local_8[0] = param_2;
    uVar1 = FUN_1023de90(local_8);
    if ((uVar1 & 0xffff) != 0xffff) {
      return *(int *)((uVar1 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x89c));
    }
  }
  return param_1 + 0xa6;
}



undefined1 * __thiscall FUN_1023fa40(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 local_8 [2];
  
  local_8[0] = param_2;
  uVar1 = FUN_1023de90(local_8);
  if ((uVar1 & 0xffff) == 0xffff) {
    return &DAT_10372001;
  }
  return *(undefined1 **)((uVar1 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x8b8));
}



uint __fastcall FUN_1023fa90(int param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_10 [16];
  
  piVar2 = (int *)FUN_100121a0();
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x214))();
    if ((char)uVar3 != '\0') {
      bVar1 = ~*(byte *)(piVar2 + 0x401) & 1;
      if ((uint)*(byte *)(param_1 + 0x8f0) == (uint)bVar1) {
        iVar4 = 0;
      }
      else {
        iVar4 = 1;
        if ((int)((uint)*(byte *)(param_1 + 0x8f0) - (uint)bVar1) < 1) {
          iVar4 = -1;
        }
      }
      if (iVar4 != 0) {
        *(byte *)(param_1 + 0x8f0) = bVar1;
      }
      bVar1 = ~(byte)((uint)piVar2[0x401] >> 0xb);
      uVar3 = bVar1 & 1;
      if (*(byte *)(param_1 + 0x8dc) == uVar3) {
        iVar4 = 0;
      }
      else {
        iVar4 = 1;
        if ((int)(*(byte *)(param_1 + 0x8dc) - uVar3) < 1) {
          iVar4 = -1;
        }
      }
      if (iVar4 != 0) {
        *(byte *)(param_1 + 0x8dc) = bVar1 & 1;
      }
      if (*(char *)(param_1 + 0x8f1) == '\0') {
        iVar4 = 0;
      }
      else {
        iVar4 = 1;
        if (*(char *)(param_1 + 0x8f1) == '\0') {
          iVar4 = -1;
        }
      }
      if (iVar4 != 0) {
        *(undefined1 *)(param_1 + 0x8f1) = 0;
      }
      if (*(char *)(param_1 + 0x8f2) == '\0') {
        iVar4 = 0;
      }
      else {
        iVar4 = 1;
        if (*(char *)(param_1 + 0x8f2) == '\0') {
          iVar4 = -1;
        }
      }
      if (iVar4 != 0) {
        *(undefined1 *)(param_1 + 0x8f2) = 0;
      }
      FUN_10017d30(auStack_10,0,0,0,0xffffffff,0,"Weapon_GiveThink");
      FUN_1023f600(0x40000000);
      uVar3 = FUN_101d0140();
      return uVar3;
    }
  }
  return uVar3 & 0xffffff00;
}



void __thiscall FUN_1023fbc0(int *param_1,float param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x558))();
  if (((((cVar1 == '\0') && (piVar2 = (int *)FUN_100121a0(), piVar2 != (int *)0x0)) &&
       (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) &&
      ((((*(char *)((int)piVar2 + 0x8b) != '\0' || (*(char *)((int)piVar2 + 0x19e5) == '\0')) &&
        ((cVar1 = (**(code **)(*piVar2 + 0x374))(), cVar1 == '\0' &&
         ((cVar1 = FUN_101eef70(), cVar1 == '\0' && ((char)piVar2[0x6b0] == '\0')))))) &&
       (cVar1 = FUN_101ddcb0(), cVar1 == '\0')))) &&
     (((cVar1 = FUN_10202d70(), cVar1 == '\0' && (cVar1 = FUN_1014b930(), cVar1 == '\0')) &&
      ((char)param_1[0x237] != '\0')))) {
    FUN_1023f600(0);
    FUN_1000fb30(param_3);
    FUN_1000fb30(param_2);
    param_1[0x244] = param_4;
    *(undefined1 *)(param_1 + 0x243) = 1;
    param_1[0x2c6] = 0;
    param_1[0x2c7] = 0;
    param_1[0x240] = DAT_1056cff0;
    param_1[0x241] = DAT_1056cff4;
    param_1[0x242] = DAT_1056cff8;
    (**(code **)(*param_1 + 0x610))();
    param_2 = *(float *)(PTR_DAT_104aa844 + 0xc) + param_2;
    if ((char)param_1[0x1fb] != '\0') {
      piVar2 = param_1 + 0x1f8;
      if ((float)param_1[0x1f8] <= param_2) {
        piVar2 = (int *)&param_2;
      }
      FUN_10013060(piVar2);
      piVar2 = param_1 + 0x1f9;
      if ((float)param_1[0x1f9] <= param_2) {
        piVar2 = (int *)&param_2;
      }
      FUN_10013060(piVar2);
      (**(code **)(*param_1 + 0x608))();
      return;
    }
    uVar3 = FUN_10013060(&param_2);
    FUN_10013060(uVar3);
    (**(code **)(*param_1 + 0x608))();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1023fda0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)FUN_100121a0();
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x214))();
    if ((cVar3 != '\0') &&
       ((*(char *)((int)piVar4 + 0x8b) != '\0' || (*(char *)((int)piVar4 + 0x19e5) == '\0')))) {
      cVar3 = (**(code **)(*piVar4 + 0x4f8))();
      if (cVar3 != '\0') {
        cVar3 = FUN_1023f7e0();
        if (cVar3 == '\0') {
          cVar3 = (**(code **)(*param_1 + 0x3a0))();
          if (cVar3 != '\0') {
            cVar3 = (**(code **)(*param_1 + 0x5d0))();
            if (cVar3 == '\0') {
              FUN_10245e20();
              return;
            }
            iVar5 = 0;
            if ((_DAT_1054d384 & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            uVar1 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1054d38c);
            iVar5 = 0;
            if ((_DAT_1054d30c & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            uVar2 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1054d314);
            iVar5 = 0;
            if ((_DAT_1054d294 & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            (**(code **)(*param_1 + 0x600))
                      (*(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1054d29c),uVar2,uVar1);
          }
        }
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1023fee0(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_8;
  
  piVar2 = (int *)FUN_100121a0();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if (cVar1 != '\0') {
      FUN_1023f600(0);
      iVar4 = *param_1;
      uVar3 = (**(code **)(iVar4 + 0x5f0))();
      (**(code **)(iVar4 + 0x35c))(uVar3);
      iVar4 = 0;
      if ((_DAT_1053ed54 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((*(int *)((iVar4 + 3) * 0x10 + DAT_1053ed5c) != 0) && (piVar2[0x5c7] == 7)) {
        uStack_8 = ((float)param_1[0x1f9] - *(float *)(PTR_DAT_104aa844 + 0xc)) +
                   ((float)param_1[0x1f9] - *(float *)(PTR_DAT_104aa844 + 0xc));
        FUN_10013060((int)register0x00000010 + -0xc);
        uStack_8 = *(float *)(PTR_DAT_104aa844 + 0xc) + uStack_8;
        FUN_10013060(&uStack_8);
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int * __fastcall FUN_1023ffc0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  int iStack_120;
  int *piStack_11c;
  undefined1 auStack_118 [36];
  undefined1 auStack_f4 [12];
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_c8;
  char cStack_bd;
  int *piStack_a8;
  undefined1 auStack_9c [152];
  
  piVar2 = (int *)FUN_100121a0();
  if ((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 == '\0')) {
    piVar2 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar2 + 0x128))();
  if (((iVar3 == 2) &&
      (((*(char *)((int)piVar2 + 0x8b) != '\0' || (*(char *)((int)piVar2 + 0x19e5) == '\0')) &&
       (cVar1 = FUN_101c9ae0(), cVar1 == '\0')))) &&
     (piVar4 = (int *)(**(code **)(*piVar2 + 0x3c4))(0x42c00000,0,0), piVar4 != (int *)0x0)) {
    cVar1 = (**(code **)(*piVar4 + 0x214))();
    if (cVar1 == '\0') {
      piVar5 = (int *)(**(code **)(*piVar4 + 0x22c))();
      if (piVar5 == (int *)0x0) {
        piStack_11c = (int *)___RTDynamicCast(piVar4,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                              &C_WeaponSpawn::RTTI_Type_Descriptor,0);
        if (piStack_11c == (int *)0x0) {
          piVar2 = (int *)___RTDynamicCast(piVar4,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                           &C_PropHealthCabinet::RTTI_Type_Descriptor,0);
          if ((piVar2 != (int *)0x0) &&
             (uVar8 = (**(code **)(*piVar2 + 0xd4))(), (uVar8 & 0x10) != 0)) {
            return piVar2;
          }
          iVar3 = (**(code **)(*piVar4 + 0x14c))();
          if ((iVar3 == 0) || (piVar2 = (int *)(**(code **)(*piVar4 + 0x14c))(), piVar2 == piVar4))
          {
            uVar8 = (**(code **)(*piVar4 + 0xd4))();
            return (int *)(-(uint)((uVar8 & 0x800) != 0) & (uint)piVar4);
          }
          return piVar4;
        }
        uVar6 = (**(code **)(*piStack_11c + 0x30c))();
        uVar9 = 0xffffffff;
        iStack_120 = FUN_101cfeb0(uVar6);
        if ((iStack_120 != 0) && (iVar3 = FUN_101f3320(), iVar3 != 0)) {
          puVar7 = (undefined4 *)FUN_101f3320();
          uVar9 = (**(code **)*puVar7)(*(undefined4 *)(iStack_120 + 0x620),piVar2);
        }
        iVar3 = FUN_1023d260(piVar2,uVar6,0xffffffff,uVar9,0);
        if ((iVar3 == 2) || (iVar3 == 3)) {
          return piStack_11c;
        }
      }
      else {
        uVar6 = (**(code **)(*piVar5 + 0x580))(piVar5[0x20b],piVar5[0x228]);
        iVar3 = FUN_1023d260(piVar2,uVar6);
        if ((iVar3 == 2) || (iVar3 == 3)) {
          return piVar5;
        }
      }
    }
    else {
      piVar4 = (int *)FUN_101bbdb0(piVar4);
      if ((char)piVar4[0x8c5] != '\0') {
        return piVar4;
      }
      iVar3 = (**(code **)(*piVar4 + 0x128))();
      if (iVar3 == 2) {
        cVar1 = FUN_1014b970();
        if ((cVar1 != '\0') && (cVar1 = FUN_101dbaf0(), cVar1 == '\0')) {
          FUN_1001a0c0(&fStack_12c,&fStack_138,0,0);
          FUN_101f1480(4);
          FUN_1015bbc0(piVar2);
          fStack_144 = fStack_12c + fStack_138 * 96.0;
          fStack_140 = fStack_128 + fStack_134 * 96.0;
          fStack_13c = fStack_130 * 96.0 + fStack_124;
          FUN_10010ff0(&fStack_12c,&fStack_144,0x4200608b,auStack_118,auStack_f4);
          fStack_144 = fStack_e8 + fStack_138 * 40.0;
          fStack_140 = fStack_e4 + fStack_134 * 40.0;
          fStack_13c = fStack_130 * 40.0 + fStack_e0;
          FUN_1014b9a0(&fStack_12c,&fStack_144,0x4200608b,auStack_118,auStack_f4);
          FUN_10231130(auStack_9c);
          if ((0.0 < fStack_c8) && ((cStack_bd == '\0' && (piVar4 == piStack_a8)))) {
            FUN_101499e0();
            return piVar4;
          }
          FUN_101499e0();
          return (int *)0x0;
        }
        iVar3 = 0;
        if ((_DAT_1054a824 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar3 + 3) * 0x10 + DAT_1054a82c) != 0) {
          iVar3 = 0;
          if ((_DAT_1054a89c & 0x200) != 0) {
            iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(int *)((iVar3 + 3) * 0x10 + DAT_1054a8a4) != 0) {
            return (int *)0x0;
          }
        }
        iVar3 = (**(code **)(*param_1 + 0x580))();
        if ((((iVar3 == 9) && (cVar1 = FUN_10057d00(), cVar1 == '\0')) &&
            (cVar1 = FUN_101eed20(), cVar1 == '\0')) &&
           (iVar3 = (**(code **)(*piVar4 + 0x1b4))(), iVar3 < 99)) {
          return piVar4;
        }
      }
    }
  }
  return (int *)0x0;
}



void __fastcall FUN_102403f0(int *param_1)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  float10 fVar7;
  
  piVar3 = (int *)FUN_100121a0();
  if ((piVar3 == (int *)0x0) || (cVar1 = (**(code **)(*piVar3 + 0x214))(), cVar1 == '\0')) {
    return;
  }
  if ((char)param_1[0x1fb] != '\0') {
    FUN_1023f600(0x40200000);
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x5f8))();
  if (cVar1 == '\0') {
    FUN_1023f600(0);
    return;
  }
  cVar1 = FUN_101eec40();
  if (cVar1 != '\0') {
    FUN_1023f600(0);
    return;
  }
  if ((0.0 < (float)param_1[0x231]) && (cVar1 = FUN_1000d780(), cVar1 == '\0')) {
    FUN_1023eef0(0);
    return;
  }
  bVar6 = false;
  piVar5 = (int *)0x0;
  cVar1 = FUN_101c9ae0();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*piVar3 + 0x4f8))();
    if ((cVar1 != '\0') &&
       ((((float)param_1[0x1f8] < *(float *)(PTR_DAT_104aa844 + 0xc) &&
         ((piVar3[0x401] & 0x2800U) == 0)) || (param_1[0x22c] != 0)))) {
      piVar5 = (int *)FUN_1023ffc0();
      bVar6 = piVar5 != (int *)0x0;
    }
  }
  else {
    bVar6 = true;
    piVar5 = (int *)FUN_101c73c0();
  }
  iVar4 = FUN_101b1450();
  if ((iVar4 != 0) == bVar6) {
    FUN_101c6a80();
  }
  if (bVar6 == false) {
    FUN_1023eef0(0);
    return;
  }
  cVar1 = (**(code **)(*piVar5 + 0x214))();
  switch(param_1[0x22c]) {
  case 0:
    cVar2 = FUN_101c9ae0();
    if ((cVar2 == '\0') &&
       ((cVar2 = FUN_101c6950(), cVar2 == '\0' ||
        (fVar7 = (float10)FUN_101c6970(), (float10)0.5 <= fVar7)))) {
      FUN_1023eef0(1);
      FUN_1023db30(piVar5);
      return;
    }
    goto LAB_102405b5;
  case 1:
    fVar7 = (float10)FUN_101c6970();
    if (fVar7 <= (float10)0.5) break;
LAB_102405b5:
    if (cVar1 != '\0') {
      FUN_1023eef0(4);
      FUN_1023db30(piVar5);
      return;
    }
LAB_1024065b:
    FUN_1023eef0(2);
    break;
  case 2:
    fVar7 = (float10)FUN_101c6970();
    if ((float10)(float)param_1[0x233] < fVar7) {
      FUN_1023eef0(3);
      FUN_1023db30(piVar5);
      return;
    }
    break;
  case 3:
    if (cVar1 != '\0') {
      FUN_1023eef0(4);
      FUN_1023db30(piVar5);
      return;
    }
    break;
  case 4:
    fVar7 = (float10)FUN_101c6970();
    if ((float10)(float)param_1[0x233] < fVar7) {
      FUN_1023eef0(5);
      FUN_1023db30(piVar5);
      return;
    }
    break;
  case 5:
    if (cVar1 != '\0') break;
    goto LAB_1024065b;
  }
  FUN_1023db30(piVar5);
  return;
}



void __fastcall FUN_102406a0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  float10 fVar6;
  
  piVar3 = (int *)FUN_100121a0();
  if (piVar3 == (int *)0x0) {
LAB_102406c1:
    piVar3 = (int *)0x0;
  }
  else {
    cVar2 = (**(code **)(*piVar3 + 0x214))();
    if (cVar2 == '\0') goto LAB_102406c1;
    if (((char)param_1[0x237] == '\0') && ((piVar3[0x401] & 0x800U) != 0)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    if ((uint)*(byte *)(param_1 + 0x237) == (uint)bVar4) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
      if ((int)((uint)*(byte *)(param_1 + 0x237) - (uint)bVar4) < 1) {
        iVar5 = -1;
      }
    }
    if (iVar5 != 0) {
      *(byte *)(param_1 + 0x237) = bVar4;
    }
    if (((char)param_1[0x23c] == '\0') && ((*(byte *)(piVar3 + 0x401) & 1) != 0)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    if ((uint)*(byte *)(param_1 + 0x23c) == (uint)bVar4) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
      if ((int)((uint)*(byte *)(param_1 + 0x23c) - (uint)bVar4) < 1) {
        iVar5 = -1;
      }
    }
    if (iVar5 != 0) {
      *(byte *)(param_1 + 0x23c) = bVar4;
    }
    if ((*(char *)((int)param_1 + 0x8f2) == '\0') || ((piVar3[0x401] & 0x800U) == 0)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    if ((uint)*(byte *)((int)param_1 + 0x8f2) == (uint)bVar4) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
      if ((int)((uint)*(byte *)((int)param_1 + 0x8f2) - (uint)bVar4) < 1) {
        iVar5 = -1;
      }
    }
    if (iVar5 != 0) {
      *(byte *)((int)param_1 + 0x8f2) = bVar4;
    }
    if ((*(char *)((int)param_1 + 0x8f1) == '\0') || ((*(byte *)(piVar3 + 0x401) & 1) == 0)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    if ((uint)*(byte *)((int)param_1 + 0x8f1) == (uint)bVar4) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
      if ((int)((uint)*(byte *)((int)param_1 + 0x8f1) - (uint)bVar4) < 1) {
        iVar5 = -1;
      }
    }
    if (iVar5 != 0) {
      *(byte *)((int)param_1 + 0x8f1) = bVar4;
    }
    (**(code **)(*param_1 + 0x620))();
  }
  cVar2 = (**(code **)(*param_1 + 0x5dc))();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_1 + 0x3a0))();
    if (cVar2 == '\0') {
                    // WARNING: Could not recover jumptable at 0x1024080a. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x61c))();
      return;
    }
    FUN_100138b0();
  }
  else {
    FUN_101d1010();
  }
  FUN_102403f0();
  if (piVar3 == (int *)0x0) {
LAB_10240877:
    fVar6 = (float10)FUN_100c8250();
    if ((float10)(float)param_1[0x23f] < fVar6) {
      if ((char)param_1[0x243] != '\0') {
        pcVar1 = *(code **)(*param_1 + 0x610);
        *(undefined1 *)(param_1 + 0x243) = 0;
        (*pcVar1)();
        (**(code **)(*param_1 + 0x60c))(0 < param_1[0x2c6]);
      }
                    // WARNING: Could not recover jumptable at 0x102408d1. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x61c))();
      return;
    }
    (**(code **)(*param_1 + 0x610))();
                    // WARNING: Could not recover jumptable at 0x102408ef. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x61c))();
    return;
  }
  fVar6 = (float10)FUN_100c8250();
  if ((float10)(float)piVar3[0x685] < fVar6) {
    cVar2 = FUN_1014b930();
    if (cVar2 == '\0') goto LAB_10240877;
  }
  if ((char)param_1[0x243] != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x60c);
    *(undefined1 *)(param_1 + 0x243) = 0;
    (*pcVar1)(0 < param_1[0x2c6]);
  }
                    // WARNING: Could not recover jumptable at 0x10240875. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x61c))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 __thiscall FUN_10240900(int *param_1,float *param_2)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float afStack_19c [6];
  undefined **appuStack_184 [9];
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined2 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined1 auStack_100 [44];
  float fStack_d4;
  char cStack_ca;
  char cStack_c9;
  int iStack_b4;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [148];
  
  piVar4 = (int *)FUN_100121a0();
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x214))();
    if (cVar2 != '\0') {
      (**(code **)(*piVar4 + 0x3a8))(&uStack_1ac);
      afStack_19c[0] = (float)param_1[0x244];
      fStack_1a4 = *param_2 * afStack_19c[0];
      fStack_1a0 = param_2[1] * afStack_19c[0];
      afStack_19c[0] = afStack_19c[0] * param_2[2];
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x3a8))(auStack_a0);
      fStack_1c0 = *pfVar5 + fStack_1a8;
      fStack_1bc = pfVar5[1] + fStack_1a4;
      fStack_1b8 = pfVar5[2] + fStack_1a0;
      afStack_19c[0] = -3.0;
      afStack_19c[1] = -3.0;
      afStack_19c[2] = -3.0;
      afStack_19c[3] = 3.0;
      afStack_19c[4] = 3.0;
      afStack_19c[5] = 3.0;
      FUN_1015bb90(0);
      appuStack_184[0] = CTraceFilterSimpleListNoGhosts::vftable;
      FUN_1015bbc0(piVar4);
      iVar8 = 0;
      if (0 < param_1[0x2c6]) {
        puVar9 = (uint *)(param_1 + 0x246);
        do {
          uVar1 = *puVar9;
          if (uVar1 != 0xffffffff) {
            piVar4 = (int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
            if ((piVar4[1] == uVar1 >> 0xc) && (*piVar4 != 0)) {
              if (piVar4[1] == uVar1 >> 0xc) {
                piVar4 = (int *)*piVar4;
              }
              else {
                piVar4 = (int *)0x0;
              }
              iVar6 = (**(code **)(*piVar4 + 0x21c))();
              if (iVar6 != 0) {
                uVar1 = *puVar9;
                if ((uVar1 == 0xffffffff) ||
                   (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) !=
                    uVar1 >> 0xc)) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
                }
                FUN_1015bbc0(uVar7);
              }
            }
          }
          iVar8 = iVar8 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar8 < param_1[0x2c6]);
      }
      uVar7 = FUN_10042840(0);
      FUN_1015bbc0(uVar7);
      piVar4 = DAT_105831c8;
      uStack_148 = 0;
      uStack_144 = 0;
      uStack_140 = 0;
      uStack_130 = 0;
      uStack_13c = 0;
      uStack_12c = 0xffffffff;
      uStack_138 = 0;
      uStack_11c = 0;
      uStack_134 = 0;
      uStack_118 = 0;
      uStack_114 = 0;
      uStack_128 = 0x3f800000;
      uStack_10c = 0;
      uStack_108 = 0;
      uStack_110 = 0x80;
      uStack_124 = 0;
      uStack_120 = 0;
      uStack_154 = uStack_1b4;
      uStack_150 = uStack_1b0;
      uStack_14c = uStack_1ac;
      fStack_160 = fStack_1c0;
      fStack_15c = fStack_1bc;
      fStack_158 = fStack_1b8;
      (**(code **)(*DAT_105831c8 + 100))();
      FUN_1019e320("RagdollImpact",&fStack_160);
      FUN_10015e70(&uStack_1b4,&fStack_1c0,afStack_19c,afStack_19c + 3,0x4600400b,afStack_19c + 6,
                   auStack_100);
      FUN_1014b9a0(&uStack_1b4,&fStack_1c0,0x4600400b,afStack_19c + 6,auStack_100);
      FUN_10231130(auStack_98);
      iVar8 = 0;
      if ((_DAT_1054d21c & 0x200) != 0) {
        iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar8 + 3) * 0x10 + DAT_1054d224) != 0) {
        iVar8 = 0;
        if ((_DAT_1054d21c & 0x200) != 0) {
          iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar8 + 3) * 0x10 + DAT_1054d224) < 2) {
          FUN_100bcdf0(&uStack_1b4,&fStack_1c0,0xff,0xff,0,1,0x40400000);
        }
        else {
          FUN_100bcda0(&uStack_1b4,&fStack_1c0,afStack_19c,afStack_19c + 3,&DAT_1056cffc,0xff,0xff,0
                       ,0xff);
        }
      }
      if ((((fStack_d4 < 1.0) || (cStack_ca != '\0')) || (cStack_c9 != '\0')) && (iStack_b4 != 0)) {
        cVar2 = FUN_1023dac0(iStack_b4);
        if (cVar2 == '\0') {
          FUN_1023d660(iStack_b4);
          uVar3 = (**(code **)(*param_1 + 0x604))(auStack_100,param_2,1);
          (**(code **)(*piVar4 + 0x68))();
          FUN_101499e0();
          return uVar3;
        }
        uVar3 = (**(code **)(*param_1 + 0x604))(auStack_100,param_2,0);
        (**(code **)(*piVar4 + 0x68))();
        FUN_101499e0();
        return uVar3;
      }
      (**(code **)(*piVar4 + 0x68))();
      FUN_101499e0();
    }
  }
  return 0;
}



void __fastcall FUN_10240d70(int *param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  undefined1 auStack_36 [2];
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined1 auStack_28 [4];
  float fStack_24;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  piVar3 = (int *)FUN_100121a0();
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x214))();
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x5fc))(auStack_c);
      fVar6 = (float10)FUN_100c8250();
      fVar7 = (float10)0;
      if (fVar7 < (float10)(float)param_1[0x23f]) {
        fVar7 = (float10)(float)param_1[0x23e];
      }
      fVar8 = (float10)1;
      if (((fVar6 - (float10)(float)param_1[0x23f]) + (float10)(float)param_1[0x23e]) / fVar7 <=
          fVar8) {
        fVar7 = (float10)FUN_100c8250();
        fVar8 = (float10)0;
        if ((float10)(float)param_1[0x23f] <= fVar8) {
          fVar6 = fVar8;
        }
        else {
          fVar6 = (float10)(float)param_1[0x23e];
        }
        if (fVar8 <= ((fVar7 - (float10)(float)param_1[0x23f]) + (float10)(float)param_1[0x23e]) /
                     fVar6) {
          fVar7 = (float10)FUN_100c8250();
          fVar8 = (float10)0;
          if (fVar8 < (float10)(float)param_1[0x23f]) {
            fVar8 = (float10)(float)param_1[0x23e];
          }
          fVar8 = ((fVar7 - (float10)(float)param_1[0x23f]) + (float10)(float)param_1[0x23e]) /
                  fVar8;
        }
      }
      FUN_102bbed0(auStack_10,auStack_28);
      fVar7 = (float10)(**(code **)(*param_1 + 0x614))();
      fStack_24 = (float)(((float10)1 - (float10)(float)fVar8) * fVar7 + (float10)fStack_24);
      fVar7 = (float10)(**(code **)(*param_1 + 0x618))();
      fStack_24 = (float)(fVar7 * (float10)(float)fVar8 + (float10)fStack_24);
      FUN_102bbcf0(auStack_28,&fStack_34);
      if ((((float)param_1[0x240] != DAT_1056cff0) || ((float)param_1[0x241] != DAT_1056cff4)) ||
         ((float)param_1[0x242] != DAT_1056cff8)) {
        iVar5 = 4 - (uint)(param_1[0x2c7] != 0);
        uVar4 = (uint)(param_1[0x2c7] != 0);
        if ((int)uVar4 <= iVar5) {
          do {
            fVar1 = (float)(int)uVar4 / (float)iVar5;
            fStack_1c = (fStack_34 - (float)param_1[0x240]) * fVar1 + (float)param_1[0x240];
            fStack_18 = (fStack_30 - (float)param_1[0x241]) * fVar1 + (float)param_1[0x241];
            fStack_14 = (fStack_2c - (float)param_1[0x242]) * fVar1 + (float)param_1[0x242];
            (*(code *)PTR_FUN_104d4da8)();
            cVar2 = FUN_10240900(&fStack_1c);
            if (cVar2 != '\0') {
              FUN_1000e5a0(auStack_36 + -6);
            }
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 <= iVar5);
        }
        param_1[0x2c7] = param_1[0x2c7] + 1;
      }
      param_1[0x240] = (int)fStack_34;
      param_1[0x241] = (int)fStack_30;
      param_1[0x242] = (int)fStack_2c;
    }
  }
  return;
}



void __fastcall FUN_10240fd0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  piVar2 = (int *)FUN_100121a0();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*piVar2 + 0x128))();
      if (iVar3 == 2) {
        iVar3 = piVar2[0x5f5];
        FUN_10011790();
        uVar4 = (**(code **)(*param_1 + 0x5c8))();
        uVar5 = FUN_101ffc10(iVar3,uVar4);
        FUN_1023f9b0(uVar5,uVar4);
        return;
      }
    }
  }
  FUN_101d0040(0);
  return;
}



undefined4 * __fastcall FUN_10241050(undefined4 *param_1)

{
  FUN_101cbe50();
  *param_1 = CTerrorWeaponInfo::vftable;
  param_1[0x21f] = 0;
  param_1[0x220] = 0;
  param_1[0x221] = 0;
  param_1[0x222] = 0;
  *(undefined2 *)((int)param_1 + 0x88e) = 0;
  *(undefined2 *)(param_1 + 0x223) = 0xffff;
  *(undefined2 *)(param_1 + 0x224) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x892) = 0xffff;
  param_1[0x225] = param_1[0x220];
  param_1[0x226] = 0;
  param_1[0x227] = 0;
  param_1[0x228] = 0;
  param_1[0x229] = 0;
  *(undefined2 *)(param_1 + 0x22a) = 0xffff;
  *(undefined2 *)(param_1 + 0x22b) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x8aa) = 0;
  *(undefined2 *)((int)param_1 + 0x8ae) = 0xffff;
  param_1[0x22c] = param_1[0x227];
  param_1[0x22d] = 0;
  param_1[0x22e] = 0;
  param_1[0x22f] = 0;
  param_1[0x230] = 0;
  *(undefined2 *)(param_1 + 0x231) = 0xffff;
  *(undefined2 *)(param_1 + 0x232) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x8c6) = 0;
  *(undefined2 *)((int)param_1 + 0x8ca) = 0xffff;
  param_1[0x233] = param_1[0x22e];
  param_1[0x20e] = 0x3f800000;
  param_1[0x20f] = 0x3f000000;
  param_1[0x210] = 0x41200000;
  param_1[0x211] = 0x3f800000;
  param_1[0x212] = 0x41f00000;
  param_1[0x213] = 0x40a00000;
  param_1[0x214] = 0;
  param_1[0x215] = 0x3f4ccccd;
  param_1[0x216] = 0x3fc00000;
  param_1[0x217] = 0x40a00000;
  param_1[0x218] = 0;
  param_1[0x219] = 0;
  param_1[0x21a] = 0;
  param_1[0x21b] = 0;
  if (param_1[0x21f] == 0) {
    param_1[0x21f] = &LAB_100035f0;
  }
  if (param_1[0x226] == 0) {
    param_1[0x226] = &LAB_100035f0;
  }
  if (param_1[0x22d] == 0) {
    param_1[0x22d] = &LAB_100035f0;
  }
  param_1[0x21d] = 0;
  *(undefined1 *)(param_1 + 0x248) = 0;
  param_1[0x21e] = 0;
  *(undefined1 *)(param_1 + 0x234) = 0;
  *(undefined1 *)(param_1 + 0x25c) = 0;
  param_1[0x20b] = 0x3da3d70a;
  param_1[0x21c] = 1;
  param_1[0x20c] = 0x45070000;
  param_1[0x20a] = 1;
  param_1[0x20d] = 0x3f800000;
  return param_1;
}



undefined4 * __thiscall FUN_10241230(undefined4 *param_1,byte param_2)

{
  *param_1 = CTerrorWeaponInfo::vftable;
  FUN_1023f880();
  FUN_1023f480();
  FUN_1023f480();
  FUN_1023f480();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 FUN_10241280(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001310(0x9c0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_10241050();
  return uVar2;
}



void __thiscall FUN_102412a0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  undefined4 uVar12;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  char *local_8 [2];
  
  FUN_101cbe80(param_2,param_3);
  fVar11 = (float10)FUN_102c7c20("VerticalPunch",*(undefined4 *)(param_1 + 0x838));
  *(float *)(param_1 + 0x838) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("HorizontalPunch",*(undefined4 *)(param_1 + 0x83c));
  *(float *)(param_1 + 0x83c) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("HorizontalPunchDirChance",*(undefined4 *)(param_1 + 0x840));
  *(float *)(param_1 + 0x840) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("SpreadPerShot",*(undefined4 *)(param_1 + 0x844));
  *(float *)(param_1 + 0x844) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("MaxSpread",*(undefined4 *)(param_1 + 0x848));
  *(float *)(param_1 + 0x848) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("SpreadDecay",*(undefined4 *)(param_1 + 0x84c));
  *(float *)(param_1 + 0x84c) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("MinDuckingSpread",*(undefined4 *)(param_1 + 0x850));
  *(float *)(param_1 + 0x850) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("MinStandingSpread",*(undefined4 *)(param_1 + 0x854));
  *(float *)(param_1 + 0x854) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("MinInAirSpread",*(undefined4 *)(param_1 + 0x858));
  *(float *)(param_1 + 0x858) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("MaxMovementSpread",*(undefined4 *)(param_1 + 0x85c));
  *(float *)(param_1 + 0x85c) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("ReloadDuration",*(undefined4 *)(param_1 + 0x860));
  *(float *)(param_1 + 0x860) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("DualReloadDuration",*(undefined4 *)(param_1 + 0x864));
  *(float *)(param_1 + 0x864) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("DeployDuration",*(undefined4 *)(param_1 + 0x868));
  *(float *)(param_1 + 0x868) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("DualDeployDuration",*(undefined4 *)(param_1 + 0x86c));
  *(float *)(param_1 + 0x86c) = (float)fVar11;
  FUN_102c7c20("PenetrationNumLayers",(float)*(int *)(param_1 + 0x870));
  uVar3 = FUN_10323720();
  *(undefined4 *)(param_1 + 0x870) = uVar3;
  fVar11 = (float10)FUN_102c7c20("PenetrationPower",*(undefined4 *)(param_1 + 0x874));
  *(float *)(param_1 + 0x874) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("PenetrationMaxDistance",*(undefined4 *)(param_1 + 0x878));
  *(float *)(param_1 + 0x878) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("MaxAutoAimDeflection1",*(undefined4 *)(param_1 + 0x82c));
  *(float *)(param_1 + 0x82c) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("MaxAutoAimRange1",*(undefined4 *)(param_1 + 0x830));
  *(float *)(param_1 + 0x830) = (float)fVar11;
  fVar11 = (float10)FUN_102c7c20("WeaponAutoAimScale",*(undefined4 *)(param_1 + 0x834));
  *(float *)(param_1 + 0x834) = (float)fVar11;
  uVar3 = FUN_102c7ae0("LoadoutSlots",*(undefined4 *)(param_1 + 0x828));
  uVar12 = 0x50;
  *(undefined4 *)(param_1 + 0x828) = uVar3;
  uVar3 = FUN_102c87e0("playermodel_dual",&DAT_10372001);
  FUN_102c53f0(param_1 + 0x8d0,uVar3,uVar12);
  uVar12 = 0x50;
  uVar3 = FUN_102c87e0("worldmodel_dual",&DAT_10372001);
  FUN_102c53f0(param_1 + 0x920,uVar3,uVar12);
  uVar12 = 0x50;
  uVar3 = FUN_102c87e0("AddonAttachment",&DAT_10372001);
  FUN_102c53f0(param_1 + 0x970,uVar3,uVar12);
  FUN_1023f880();
  iVar4 = FUN_102c7970("CharacterViewmodel",0);
  if (iVar4 != 0) {
    param_3 = FUN_102c6f60();
    while (param_3 != 0) {
      pcVar5 = (char *)FUN_102c6cb0();
      pcVar6 = (char *)FUN_102c87e0(0,&DAT_10372001);
      local_8[0] = pcVar5;
      uVar7 = FUN_1023de90(local_8);
      if ((uVar7 & 0xffff) == 0xffff) {
        pcVar8 = pcVar6;
        do {
          cVar2 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        local_1c = FUN_10001310(pcVar8 + (1 - (int)(pcVar6 + 1)));
        iVar4 = local_1c - (int)pcVar6;
        do {
          cVar2 = *pcVar6;
          pcVar6[iVar4] = cVar2;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        pcVar6 = pcVar5;
        do {
          cVar2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        local_10 = FUN_10001310(pcVar6 + (1 - (int)(pcVar5 + 1)));
        iVar4 = local_10 - (int)pcVar5;
        do {
          cVar2 = *pcVar5;
          pcVar5[iVar4] = cVar2;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        local_c = local_1c;
        FUN_1023db90(&local_10,&local_14,&local_18);
        uVar7 = FUN_10128e10();
        FUN_1023f4e0(uVar7 & 0xffff,local_14,local_18);
        *(short *)(param_1 + 0x88e) = *(short *)(param_1 + 0x88e) + 1;
        piVar1 = (int *)((uVar7 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0x880));
        if (piVar1 != (int *)0x0) {
          *piVar1 = local_10;
          piVar1[1] = local_c;
        }
      }
      else {
        local_1c = (uVar7 & 0xffff) * 0x10;
        FUN_100012f0(*(undefined4 *)(local_1c + 0xc + *(int *)(param_1 + 0x880)));
        pcVar5 = pcVar6;
        do {
          cVar2 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        iVar4 = FUN_10001310(pcVar5 + (1 - (int)(pcVar6 + 1)));
        iVar9 = iVar4 - (int)pcVar6;
        do {
          cVar2 = *pcVar6;
          pcVar6[iVar9] = cVar2;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        *(int *)(local_1c + 0xc + *(int *)(param_1 + 0x880)) = iVar4;
      }
      param_3 = FUN_102c6f80();
    }
  }
  iVar4 = FUN_102c7970("DualCharacterViewmodel",0);
  if (iVar4 != 0) {
    param_3 = FUN_102c6f60();
    while (param_3 != 0) {
      pcVar5 = (char *)FUN_102c6cb0();
      pcVar6 = (char *)FUN_102c87e0(0,&DAT_10372001);
      local_8[0] = pcVar5;
      uVar7 = FUN_1023de90(local_8);
      if ((uVar7 & 0xffff) == 0xffff) {
        pcVar8 = pcVar6;
        do {
          cVar2 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        local_14 = FUN_10001310(pcVar8 + (1 - (int)(pcVar6 + 1)));
        iVar4 = local_14 - (int)pcVar6;
        do {
          cVar2 = *pcVar6;
          pcVar6[iVar4] = cVar2;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        pcVar6 = pcVar5;
        do {
          cVar2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        local_10 = FUN_10001310(pcVar6 + (1 - (int)(pcVar5 + 1)));
        iVar4 = local_10 - (int)pcVar5;
        do {
          cVar2 = *pcVar5;
          pcVar5[iVar4] = cVar2;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        local_c = local_14;
        FUN_1023db90(&local_10,&local_1c,&local_18);
        uVar7 = FUN_10128e10();
        FUN_1023f4e0(uVar7 & 0xffff,local_1c,local_18);
        *(short *)(param_1 + 0x8aa) = *(short *)(param_1 + 0x8aa) + 1;
        piVar1 = (int *)((uVar7 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0x89c));
        if (piVar1 != (int *)0x0) {
          *piVar1 = local_10;
          piVar1[1] = local_c;
        }
      }
      else {
        iVar4 = (uVar7 & 0xffff) * 0x10;
        FUN_100012f0(*(undefined4 *)(*(int *)(param_1 + 0x89c) + 0xc + iVar4));
        pcVar5 = pcVar6;
        do {
          cVar2 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        iVar9 = FUN_10001310(pcVar5 + (1 - (int)(pcVar6 + 1)));
        iVar10 = iVar9 - (int)pcVar6;
        do {
          cVar2 = *pcVar6;
          pcVar6[iVar10] = cVar2;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        *(int *)(*(int *)(param_1 + 0x89c) + 0xc + iVar4) = iVar9;
      }
      param_3 = FUN_102c6f80();
    }
  }
  iVar4 = FUN_102c7970("CharacterViewmodelAddon",0);
  if (iVar4 != 0) {
    iVar4 = FUN_102c6f60();
    while (iVar4 != 0) {
      pcVar5 = (char *)FUN_102c6cb0();
      pcVar6 = (char *)FUN_102c87e0(0,&DAT_10372001);
      local_8[0] = pcVar5;
      uVar7 = FUN_1023de90(local_8);
      if ((uVar7 & 0xffff) == 0xffff) {
        pcVar8 = pcVar6;
        do {
          cVar2 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        iVar4 = FUN_10001310(pcVar8 + (1 - (int)(pcVar6 + 1)));
        iVar9 = iVar4 - (int)pcVar6;
        do {
          cVar2 = *pcVar6;
          pcVar6[iVar9] = cVar2;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        pcVar6 = pcVar5;
        do {
          cVar2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        local_10 = FUN_10001310(pcVar6 + (1 - (int)(pcVar5 + 1)));
        iVar9 = local_10 - (int)pcVar5;
        do {
          cVar2 = *pcVar5;
          pcVar5[iVar9] = cVar2;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        local_c = iVar4;
        FUN_1023db90(&local_10,&local_14,&param_3);
        uVar7 = FUN_10128e10();
        FUN_1023f4e0(uVar7 & 0xffff,local_14,param_3);
        *(short *)(param_1 + 0x8c6) = *(short *)(param_1 + 0x8c6) + 1;
        piVar1 = (int *)((uVar7 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0x8b8));
        if (piVar1 != (int *)0x0) {
          *piVar1 = local_10;
          piVar1[1] = local_c;
        }
      }
      else {
        iVar4 = (uVar7 & 0xffff) * 0x10;
        FUN_100012f0(*(undefined4 *)(*(int *)(param_1 + 0x8b8) + 0xc + iVar4));
        pcVar5 = pcVar6;
        do {
          cVar2 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        iVar9 = FUN_10001310(pcVar5 + (1 - (int)(pcVar6 + 1)));
        iVar10 = iVar9 - (int)pcVar6;
        do {
          cVar2 = *pcVar6;
          pcVar6[iVar10] = cVar2;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        *(int *)(*(int *)(param_1 + 0x8b8) + 0xc + iVar4) = iVar9;
      }
      iVar4 = FUN_102c6f80();
    }
  }
  return;
}



void FUN_10241ae0(int param_1,int param_2,undefined4 param_3)

{
  if (*(float *)(param_1 + 4) != *(float *)(param_2 + 0x14)) {
    *(undefined1 *)(param_2 + 0x1d) = 1;
    if (*(float *)(*(int *)(param_2 + 4) + 0xd78) + 1.0 < *(float *)(PTR_DAT_104aa844 + 0xc)) {
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 4);
      return;
    }
    FUN_100c77d0(param_1,param_2,param_3);
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 4);
  }
  return;
}



void FUN_10241b50(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) < 6) {
    FUN_100c7820(param_1,param_2,param_3);
    *(undefined1 *)(param_2 + 0x1d) = 1;
  }
  else {
    iVar1 = FUN_1003cb50(*(undefined4 *)(param_2 + 0x20));
    if (5 < *(int *)(param_2 + 0x18)) {
      FUN_100c7820(param_1,param_2,param_3);
      *(undefined1 *)(param_2 + 0x1d) = 1;
      return;
    }
    if ((iVar1 != 0) && (*(float *)(iVar1 + 0x1c) == 0.0)) {
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      *(undefined4 *)(iVar1 + 0x1c) = 0x3f000000;
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10241bd0(void)

{
  if ((_DAT_1054da94 & 1) == 0) {
    _DAT_1054da94 = _DAT_1054da94 | 1;
    FUN_100c78d0(&DAT_1054d968,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_1054d9a4,"m_nSequence",0xc,4,0,&LAB_10241a70);
    FUN_100c7640(&DAT_1054d9e0,"m_flStartTime",0x10,4,0,FUN_10241ae0);
    FUN_100c78d0(&DAT_1054da1c,"m_nOrder",0x18,4,0,FUN_10241b50);
    FUN_10144f50(&DAT_1054da58,"m_bLooping",0x1c,1);
  }
  FUN_100c7610(&DAT_1054d9a4,4,"DT_InfectedAnimationLayer");
  return 1;
}



undefined ** FUN_10241cb0(void)

{
  return &PTR_LAB_104c2a9c;
}



int __fastcall FUN_10241cc0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return param_1 + 0x4c8;
}



undefined4 FUN_10241cd0(void)

{
  return 0x200420b;
}



void __thiscall
FUN_10241ce0(int *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 unaff_retaddr;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  if ((param_4 < 0x29) || (0x2a < param_4)) {
