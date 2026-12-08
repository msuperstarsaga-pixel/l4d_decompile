  return;
}



void __fastcall FUN_1007d870(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0x6c0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -0xe8;
  }
  cVar1 = FUN_1012e240(param_1 + -0xe4,iVar2);
  if (cVar1 != '\0') {
    uVar3 = FUN_1012ee00(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x138) = uVar3;
    FUN_1007d4a0();
    *(undefined1 *)(param_1 + 0x134) = 1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007d8e0(void)

{
  if ((_DAT_10546ba0 & 1) == 0) {
    _DAT_10546ba0 = _DAT_10546ba0 | 1;
    FUN_100d4850(&DAT_10546b28,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10546b64,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_10546b64,1,"DT_FuncTrackTrain");
  return 1;
}



undefined4 __thiscall FUN_1007d9b0(int *param_1,int param_2)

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
    **(int **)(param_2 + 100) = param_1[0x177];
  }
  if (*(int *)(param_2 + 0x5c) != 0) {
    afStack_18[0] = DAT_105ebd0c;
    afStack_18[1] = (float)DAT_105ebd10;
    afStack_18[2] = (float)DAT_105ebd14;
    afStack_18[param_1[0x176]] = 1.0;
    FUN_1004a400();
    FUN_1034a500(afStack_18,param_1 + 0xbd,afStack_18 + 3);
    fVar1 = (float)param_1[0x178] * -0.5;
    pfVar4 = (float *)(**(code **)(*param_1 + 0x110))();
    fStack_30 = afStack_18[3] * fVar1 + *pfVar4;
    fStack_2c = fStack_8 * fVar1 + pfVar4[1];
    fStack_28 = fStack_4 * fVar1 + pfVar4[2];
    fVar1 = (float)param_1[0x178];
    fStack_24 = afStack_18[3] * fVar1 + fStack_30;
    fStack_20 = fStack_8 * fVar1 + fStack_2c;
    fStack_1c = fStack_28 + fStack_4 * fVar1;
    FUN_1034cb40(param_2 + 0x1c,&fStack_30,&fStack_24,*(undefined4 *)(param_2 + 0x5c),&fStack_34);
    if (0.0 <= fStack_34) {
      if (fStack_34 <= 1.0) goto LAB_1007db15;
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
LAB_1007db15:
  puVar2 = *(undefined4 **)(param_2 + 0x60);
  if (puVar2 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)(**(code **)(param_1[0x7d] + 0x24))();
    *puVar2 = *puVar5;
    puVar2[1] = puVar5[1];
    puVar2[2] = puVar5[2];
  }
  return 1;
}



void __fastcall FUN_1007db50(int param_1)

{
  float *pfVar1;
  
  pfVar1 = (float *)FUN_10019fa0();
  *pfVar1 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 8);
  pfVar1[1] = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0xc);
  pfVar1[2] = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x10);
  return;
}



undefined4 __fastcall thunk_FUN_1027c860(int *param_1)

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



undefined4 * __thiscall thunk_FUN_1027c8a0(undefined4 *param_1,undefined4 *param_2)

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



undefined4 * FUN_1007dc90(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  return &DAT_10546bd0 + iVar1 * 0x40;
}



void FUN_1007dcb0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  do {
    uVar4 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_gameinstructor.cpp",0x48f,iVar3,uVar1,uVar4);
    iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    (**(code **)((&DAT_10546bd0)[iVar2 * 0x40] + 0xc))();
    iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    (**(code **)((&DAT_10546bd0)[iVar2 * 0x40] + 4))();
    FUN_100a16c0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  return;
}



void FUN_1007dd40(undefined4 param_1,undefined4 param_2,float param_3)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = 0;
  do {
    uVar5 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_gameinstructor.cpp",0x38,iVar4,uVar1,uVar5);
    if (param_3 == 0.0) {
      if (*(int *)(DAT_10546e7c + 0x30) != 0) {
        iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
        pcVar3 = *(code **)((&DAT_10546bd0)[iVar2 * 0x40] + 4);
LAB_1007ddde:
        (*pcVar3)();
      }
    }
    else if (*(int *)(DAT_10546e7c + 0x30) == 0) {
      iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
      pcVar3 = *(code **)((&DAT_10546bd0)[iVar2 * 0x40] + 0xc);
      goto LAB_1007ddde;
    }
    FUN_100a16c0();
    iVar4 = iVar4 + 1;
    if (1 < iVar4) {
      return;
    }
  } while( true );
}



void __fastcall FUN_1007de00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  Color CStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  uVar3 = 0;
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x2e2,*(undefined4 *)(param_1 + 0xd8),uVar1,uVar3);
  if (0 < *(int *)(DAT_10546dec + 0x30)) {
    CStack_24 = (Color)0xff;
    uStack_23 = 0x80;
    uStack_22 = 0x40;
    uStack_21 = 0xff;
    ConColorMsg(&CStack_24,"GAME INSTRUCTOR: ");
    CStack_24 = (Color)0x40;
    uStack_23 = 0x80;
    uStack_22 = 0xff;
    uStack_21 = 0xff;
    ConColorMsg(&CStack_24,"Reset all lesson display and success counts.\n");
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      FUN_10054a30();
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x24));
  }
  *(undefined1 *)(param_1 + 0xdd) = 0;
  FUN_100a16c0();
  return;
}



void __fastcall FUN_1007dec0(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0xff4080ff;
  ConColorMsg((Color *)&local_14,"GAME INSTRUCTOR: ");
  local_14 = 0xffff8040;
  ConColorMsg((Color *)&local_14,"Open lessons...\n");
  iVar1 = *(int *)(param_1 + 0x38);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + iVar1 * 4);
    local_4 = *(undefined4 *)(iVar2 + 0xc);
    local_8 = 0;
    cVar3 = FUN_100549d0();
    if (cVar3 == '\0') {
      cVar3 = FUN_100549f0();
      if ((cVar3 == '\0') || (*(int *)(iVar2 + 0x44) < *(int *)(param_1 + 0x48))) {
        local_c = 0xff0000ff;
        local_8 = 0xff0000ff;
      }
      else {
        local_10 = 0xff00ffff;
        local_8 = 0xff00ffff;
      }
    }
    else {
      local_14 = 0xff00ff00;
      local_8 = 0xff00ff00;
    }
    uVar4 = FUN_100553b0();
    ConColorMsg((Color *)&local_8,"\t%s\n",uVar4);
  }
  return;
}



int * __fastcall FUN_1007dfd0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = (int *)FUN_1005dfb0(0xffffffff);
  if ((*(int *)(DAT_10594964 + 0x30) == 0) || (piVar2 == (int *)0x0)) {
    return piVar2;
  }
  iVar3 = (**(code **)(*piVar2 + 0x130))();
  if (iVar3 != 1) {
    return piVar2;
  }
  piVar4 = (int *)0x0;
  iVar3 = (**(code **)(*piVar2 + 0x3e4))();
  if (((iVar3 == 4) || (iVar3 = (**(code **)(*piVar2 + 0x3e4))(), iVar3 == 5)) &&
     ((piVar4 = (int *)(**(code **)(*piVar2 + 1000))(), piVar4 == (int *)0x0 ||
      (cVar1 = (**(code **)(*piVar4 + 0x220))(), cVar1 == '\0')))) {
    piVar4 = (int *)0x0;
  }
  cVar1 = FUN_10016a00(piVar4);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x50) = 1;
    FUN_101d1450(piVar4);
  }
  return piVar4;
}



undefined4 __thiscall FUN_1007e070(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  uVar9 = 0;
  uVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x3d6,*(undefined4 *)(param_1 + 0xd8),uVar5,uVar9);
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_GameInstructor::UpdateActiveLesson",0,
             "GameInstructor",false,4);
  piVar3 = param_2;
  cVar4 = FUN_100549d0();
  if (cVar4 != '\0') {
LAB_1007e262:
    (**(code **)(*piVar3 + 0x1c))();
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    FUN_100a16c0();
    return 1;
  }
  cVar4 = FUN_100549f0();
  if (cVar4 == '\0') {
    FUN_10054980();
    (**(code **)(*piVar3 + 0x14))();
    cVar4 = FUN_100549b0();
    if ((cVar4 != '\0') && (cVar4 = (**(code **)(*piVar3 + 0x24))(), cVar4 != '\0')) {
      if (0 < *(int *)(DAT_10546dec + 0x30)) {
        param_2 = (int *)0xff4080ff;
        ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
        param_2 = (int *)0xffff8040;
        ConColorMsg((Color *)&param_2,"Started lesson ");
        uVar5 = FUN_100553b0();
        param_2 = (int *)0xff00ff00;
        ConColorMsg((Color *)&param_2,"\"%s\"",uVar5);
        param_2 = (int *)0xffff8040;
        ConColorMsg((Color *)&param_2,".\n");
      }
      param_2 = (int *)FUN_1005dfb0(0xffffffff);
      if (param_2 != (int *)0x0) {
        pcVar6 = (char *)FUN_100553b0();
        if (*pcVar6 != '\0') {
          uVar5 = FUN_100553b0();
          iVar7 = FUN_102da0e0(param_1 + 0x51,uVar5);
          if (iVar7 != 0) {
            uVar5 = FUN_100553b0();
            FUN_102dafd0(param_1 + 0x51,uVar5);
            *(undefined4 *)(param_1 + 0xd4) = 0;
          }
        }
        fVar1 = *(float *)(param_1 + 0xd4);
        fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
        if (((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) &&
           (pcVar6 = (char *)FUN_100553b0(), *pcVar6 != '\0')) {
          uVar8 = 0;
          uVar9 = 0;
          uVar5 = FUN_100553b0(0,0);
          FUN_1015e900(uVar5,uVar9,uVar8);
          *(float *)(param_1 + 0xd4) =
               *(float *)(DAT_10546ec4 + 0x2c) + *(float *)(PTR_DAT_10503500 + 0xc);
        }
      }
      goto LAB_1007e262;
    }
    (**(code **)(*piVar3 + 0x18))();
    FUN_10054990();
  }
  (**(code **)(*piVar3 + 0x20))();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  FUN_100a16c0();
  return 0;
}



void __thiscall FUN_1007e2d0(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x418,*(undefined4 *)(param_1 + 0xd8),uVar3,uVar4);
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_GameInstructor::UpdateInactiveLesson",0,
             "GameInstructor",false,4);
  piVar1 = param_2;
  cVar2 = FUN_100549d0();
  if (cVar2 != '\0') {
    if (0 < *(int *)(DAT_10546dec + 0x30)) {
      param_2 = (int *)0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      param_2 = (int *)0xffff8040;
      ConColorMsg((Color *)&param_2,"Stopped lesson ");
      uVar3 = FUN_100553b0();
      param_2 = (int *)0xff0000ff;
      ConColorMsg((Color *)&param_2,"\"%s\"",uVar3);
      param_2 = (int *)0xffff8040;
      ConColorMsg((Color *)&param_2,".\n");
    }
    (**(code **)(*piVar1 + 0x18))();
    FUN_10054990();
  }
  (**(code **)(*piVar1 + 0x20))();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  FUN_100a16c0();
  return;
}



undefined4 __thiscall FUN_1007e410(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar4 * 4);
      uVar2 = FUN_100553b0();
      iVar3 = FUN_102da0e0(uVar2,param_2);
      if (iVar3 == 0) {
        return uVar1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x24));
  }
  return 0;
}



void __fastcall FUN_1007e460(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x43f,*(undefined4 *)(param_1 + 0xd8),uVar2,uVar3);
  iVar1 = *(int *)(param_1 + 0x38);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_1007e2d0(*(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar1 * 4));
  }
  FUN_100a16c0();
  return;
}



void FUN_1007e4d0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  do {
    uVar3 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_gameinstructor.cpp",0x499,iVar2,uVar1,uVar3);
    (**(code **)(*DAT_1054ca0c + 0x1f8))();
    FUN_1007de00();
    FUN_100a16c0();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



void FUN_1007e540(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  do {
    uVar3 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_gameinstructor.cpp",0x4bb,iVar2,uVar1,uVar3);
    (**(code **)(*DAT_1054ca0c + 0x1f8))();
    FUN_1007de00();
    FUN_100a16c0();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



void FUN_1007e5b0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  do {
    uVar3 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_gameinstructor.cpp",0x4e2,iVar2,uVar1,uVar3);
    (**(code **)(*DAT_1054ca0c + 0x1f8))();
    FUN_1007dec0();
    FUN_100a16c0();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



void __fastcall FUN_1007e620(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  if (DAT_1054c5f8 == 0) {
LAB_1007e978:
    *(undefined1 *)(param_1 + 0x45) = 0;
    return;
  }
  cVar1 = FUN_1021c260();
  if (cVar1 == '\0') goto LAB_1007e978;
  iVar2 = FUN_1027c860();
  if (iVar2 == 0) {
    piVar3 = (int *)FUN_101d53c0();
    uVar5 = 0;
    pcVar4 = "fullscreen_vs_scoreboard";
    (**(code **)(*piVar3 + 0x2c))("fullscreen_vs_scoreboard",0);
    uVar5 = FUN_1027eb00(pcVar4,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar2 = FUN_1027c860();
  if (iVar2 == 0) {
    piVar3 = (int *)FUN_101d53c0();
    uVar5 = 0;
    pcVar4 = "fullscreen_holdout_scoreboard";
    (**(code **)(*piVar3 + 0x2c))("fullscreen_holdout_scoreboard",0);
    uVar5 = FUN_1027eb00(pcVar4,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar2 = FUN_1027c860();
  if (iVar2 == 0) {
    piVar3 = (int *)FUN_101d53a0();
    uVar5 = 0;
    pcVar4 = "spawn_hunter";
    (**(code **)(*piVar3 + 0x2c))("spawn_hunter",0);
    uVar5 = FUN_1027eb00(pcVar4,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar2 = FUN_1027c860();
  if (iVar2 == 0) {
    piVar3 = (int *)FUN_101d53a0();
    uVar5 = 0;
    pcVar4 = "spawn_smoker";
    (**(code **)(*piVar3 + 0x2c))("spawn_smoker",0);
    uVar5 = FUN_1027eb00(pcVar4,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar2 = FUN_1027c860();
  if (iVar2 == 0) {
    piVar3 = (int *)FUN_101d53a0();
    uVar5 = 0;
    pcVar4 = "spawn_boomer";
    (**(code **)(*piVar3 + 0x2c))("spawn_boomer",0);
    uVar5 = FUN_1027eb00(pcVar4,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar2 = FUN_1027c860();
  if (iVar2 == 0) {
    piVar3 = (int *)FUN_101d53a0();
    uVar5 = 0;
    pcVar4 = "spawnmode";
    (**(code **)(*piVar3 + 0x2c))("spawnmode",0);
    uVar5 = FUN_1027eb00(pcVar4,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar2 = FUN_1027c860();
  if (iVar2 == 0) {
    piVar3 = (int *)FUN_101d53a0();
    uVar5 = 0;
    pcVar4 = "HudGhostPanel";
    (**(code **)(*piVar3 + 0x2c))("HudGhostPanel",0);
    uVar5 = FUN_1027eb00(pcVar4,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar2 = FUN_1027c860();
  if (iVar2 == 0) {
    piVar3 = (int *)FUN_101d53a0();
    uVar5 = 0;
    pcVar4 = "HudZombiePanel";
    (**(code **)(*piVar3 + 0x2c))("HudZombiePanel",0);
    uVar5 = FUN_1027eb00(pcVar4,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_1027c860();
    cVar1 = (**(code **)(*piVar3 + 0x84))();
    if (cVar1 != '\0') goto LAB_1007e95c;
  }
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_1027c860();
    cVar1 = (**(code **)(*piVar3 + 0x84))();
    if (cVar1 != '\0') goto LAB_1007e95c;
  }
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_1027c860();
    cVar1 = (**(code **)(*piVar3 + 0x84))();
    if (cVar1 != '\0') goto LAB_1007e95c;
  }
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_1027c860();
    cVar1 = (**(code **)(*piVar3 + 0x84))();
    if (cVar1 != '\0') goto LAB_1007e95c;
  }
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_1027c860();
    cVar1 = (**(code **)(*piVar3 + 0x84))();
    if (cVar1 != '\0') goto LAB_1007e95c;
  }
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_1027c860();
    cVar1 = (**(code **)(*piVar3 + 0x84))();
    if (cVar1 != '\0') goto LAB_1007e95c;
  }
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_1027c860();
    cVar1 = (**(code **)(*piVar3 + 0x84))();
    if (cVar1 != '\0') goto LAB_1007e95c;
  }
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_1027c860();
    cVar1 = (**(code **)(*piVar3 + 0x84))();
    if (cVar1 != '\0') {
LAB_1007e95c:
      if (*(char *)(param_1 + 0x45) == '\0') {
        FUN_1007e460();
      }
      *(undefined1 *)(param_1 + 0x45) = 1;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x45) = 0;
  return;
}



undefined4 __thiscall FUN_1007e980(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x22a,*(undefined4 *)(param_1 + 0xd8),uVar1,uVar2);
  uVar1 = FUN_1007e410(param_2);
  FUN_100a16c0();
  return uVar1;
}



undefined4 __fastcall FUN_1007e9e0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_102 [258];
  
  piVar2 = (int *)CommandLine_Tier0();
  iVar3 = (**(code **)(*piVar2 + 0x28))("-playtest");
  if ((iVar3 != 0) || (*(char *)(param_1 + 0xdc) != '\0')) {
    return 1;
  }
  FUN_1007de00();
  *(undefined1 *)(param_1 + 0xdc) = 1;
  FUN_102db0e0(auStack_102 + -6,0x104,"save/game_instructor_counts.txt");
  iVar3 = FUN_102de0e0(0x24);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_102de100("Game Instructor Counts");
  }
  if (DAT_105c5e90 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = DAT_105c5e90 + 4;
  }
  cVar1 = FUN_102dff80(iVar4,auStack_102 + -6,0);
  if (cVar1 == '\0') {
    if (iVar3 != 0) {
      FUN_102df1f0();
    }
    return 0;
  }
  iVar4 = FUN_102dde40();
  while (iVar4 != 0) {
    uVar5 = FUN_102ddbb0();
    iVar4 = FUN_1007e410(uVar5);
    if (iVar4 != 0) {
      uVar5 = FUN_102dea20("display",0);
      *(undefined4 *)(iVar4 + 0x54) = uVar5;
      uVar5 = FUN_102dea20("success",0);
      *(undefined4 *)(iVar4 + 0x60) = uVar5;
    }
    iVar4 = FUN_102dde90();
  }
  if (iVar3 != 0) {
    FUN_102df1f0();
  }
  return 1;
}



void __thiscall FUN_1007eb10(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x2f3,*(undefined4 *)(param_1 + 0xd8),uVar2,uVar4);
  iVar3 = FUN_1007e410(param_2);
  if (iVar3 != 0) {
    if (0 < *(int *)(DAT_10546dec + 0x30)) {
      param_2 = 0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      param_2 = 0xffff8040;
      ConColorMsg((Color *)&param_2,"Lesson ");
      uVar2 = FUN_100553b0();
      param_2 = 0xff00ff00;
      ConColorMsg((Color *)&param_2,"\"%s\" ",uVar2);
      param_2 = 0xffff8040;
      ConColorMsg((Color *)&param_2,"marked as displayed.\n");
    }
    cVar1 = FUN_10054a40();
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0xdd) = 1;
    }
  }
  FUN_100a16c0();
  return;
}



void __thiscall FUN_1007ec20(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x308,*(undefined4 *)(param_1 + 0xd8),uVar2,uVar4);
  iVar3 = FUN_1007e410(param_2);
  if (iVar3 != 0) {
    if (0 < *(int *)(DAT_10546dec + 0x30)) {
      param_2 = 0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      param_2 = 0xffff8040;
      ConColorMsg((Color *)&param_2,"Lesson ");
      uVar2 = FUN_100553b0();
      param_2 = 0xff00ffff;
      ConColorMsg((Color *)&param_2,"\"%s\" ",uVar2);
      param_2 = 0xffff8040;
      ConColorMsg((Color *)&param_2,"marked as succeeded.\n");
    }
    cVar1 = FUN_10054a60();
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0xdd) = 1;
    }
  }
  FUN_100a16c0();
  return;
}



void FUN_1007ed30(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x4ce,param_1,uVar1,uVar3);
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  (&DAT_10546cac)[iVar2 * 0x100] = 0;
  FUN_1007e9e0();
  FUN_100a16c0();
  return;
}



void __fastcall FUN_1007ede0(int param_1)

{
  undefined4 *puVar1;
  
  FUN_100918b0();
  FUN_100918b0();
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0xc);
  }
  *puVar1 = &PTR_FUN_103b6774;
  puVar1[1] = 0xd;
  if (*(char *)(puVar1 + 2) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(puVar1);
    }
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  *puVar1 = &PTR_LAB_103b6718;
  FUN_1010d3e0();
  return;
}



undefined1 __fastcall FUN_1007ee40(int param_1)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iStack_140;
  int iStack_13c;
  int local_138;
  undefined1 auStack_134 [40];
  undefined1 auStack_10c [8];
  undefined1 auStack_104 [260];
  
  local_138 = param_1;
  cVar2 = (**(code **)(*DAT_1054ca0c + 0x138))();
  if (cVar2 != '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0xdd) == '\0') {
    return 1;
  }
  *(undefined1 *)(param_1 + 0xdd) = 0;
  iVar4 = FUN_102de0e0(0x24);
  if (iVar4 == 0) {
    iStack_140 = 0;
  }
  else {
    iStack_140 = FUN_102de100("Game Instructor Counts");
  }
  iStack_13c = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x18) + iStack_13c * 4);
      iVar1 = *(int *)(iVar4 + 0x54);
      iVar4 = *(int *)(iVar4 + 0x60);
      if ((iVar1 != 0) || (iVar4 != 0)) {
        iVar5 = FUN_102de0e0(0x24);
        if (iVar5 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_100553b0();
          uVar6 = FUN_102de100(uVar6);
        }
        if (iVar1 != 0) {
          FUN_102def10("display",iVar1);
        }
        if (iVar4 != 0) {
          FUN_102def10("success",iVar4);
        }
        FUN_102de9f0(uVar6);
        param_1 = local_138;
      }
      iStack_13c = iStack_13c + 1;
    } while (iStack_13c < *(int *)(param_1 + 0x24));
  }
  FUN_102e3400(0,0,1);
  FUN_102df610(auStack_134,0);
  FUN_102db0e0(auStack_104,0x104,"save/game_instructor_counts.txt");
  puVar7 = &DAT_103dc480;
  (**(code **)(*DAT_1054ca38 + 0x48))(&DAT_103d3530);
  uVar3 = (**(code **)(DAT_1054ca38[1] + 0x3c))(auStack_10c,&DAT_103dc480,&iStack_13c);
  if ((-1 < iStack_140) && (puVar7 != (undefined *)0x0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(puVar7);
  }
  return uVar3;
}



void __thiscall FUN_1007efe0(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  Color CStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  uVar4 = 0;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x457,*(undefined4 *)(param_1 + 0xd8),uVar3,uVar4);
  piVar1 = param_2;
  FUN_1007e2d0(param_2);
  cVar2 = (**(code **)(*piVar1 + 0x2c))();
  if (cVar2 != '\0') {
    uVar3 = FUN_100553b0();
    FUN_1007eb10(uVar3);
  }
  if (0 < *(int *)(DAT_10546dec + 0x30)) {
    CStack_24 = (Color)0xff;
    uStack_23 = 0x80;
    uStack_22 = 0x40;
    uStack_21 = 0xff;
    ConColorMsg(&CStack_24,"GAME INSTRUCTOR: ");
    CStack_24 = (Color)0x40;
    uStack_23 = 0x80;
    uStack_22 = 0xff;
    uStack_21 = 0xff;
    ConColorMsg(&CStack_24,"Opportunity ");
    uVar3 = FUN_100553b0();
    CStack_24 = (Color)0xff;
    uStack_23 = 0;
    uStack_22 = 0;
    uStack_21 = 0xff;
    ConColorMsg(&CStack_24,"\"%s\" ",uVar3);
    CStack_24 = (Color)0x40;
    uStack_23 = 0x80;
    uStack_22 = 0xff;
    uStack_21 = 0xff;
    ConColorMsg(&CStack_24,"closed for reason: ");
    uVar3 = FUN_100553b0();
    CStack_24 = (Color)0xff;
    uStack_23 = 0;
    uStack_22 = 0;
    uStack_21 = 0xff;
    ConColorMsg(&CStack_24,"%s\n",uVar3);
  }
  if ((char)piVar1[2] != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(piVar1);
    }
    *(undefined1 *)(piVar1 + 2) = 0;
  }
  FUN_1004af20(&param_2);
  (**(code **)*piVar1)(1);
  FUN_100a16c0();
  return;
}



undefined4 __thiscall FUN_1007f150(undefined4 param_1,byte param_2)

{
  FUN_1007ede0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1007f170(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  Color CStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  uVar3 = 0;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x215,*(undefined4 *)(param_1 + 0xd8),uVar2,uVar3);
  iVar1 = param_2;
  if (0 < *(int *)(DAT_10546dec + 0x30)) {
    CStack_24 = (Color)0xff;
    uStack_23 = 0x80;
    uStack_22 = 0x40;
    uStack_21 = 0xff;
    ConColorMsg(&CStack_24,"GAME INSTRUCTOR: ");
    CStack_24 = (Color)0x40;
    uStack_23 = 0x80;
    uStack_22 = 0xff;
    uStack_21 = 0xff;
    ConColorMsg(&CStack_24,"Lesson ");
    uVar2 = FUN_100553b0();
    CStack_24 = (Color)0xff;
    uStack_23 = 0xff;
    uStack_22 = 0xff;
    uStack_21 = 0xff;
    ConColorMsg(&CStack_24,"\"%s\" ",uVar2);
    CStack_24 = (Color)0x40;
    uStack_23 = 0x80;
    uStack_22 = 0xff;
    uStack_21 = 0xff;
    ConColorMsg(&CStack_24,"defined.\n");
  }
  if (*(int *)(iVar1 + 0xc) != 0) {
    uVar2 = FUN_100553b0();
    DevWarning("Lesson \"%s\" defined twice!\n",uVar2);
  }
  FUN_10231af0(*(undefined4 *)(param_1 + 0x24),&param_2);
  FUN_100a16c0();
  return;
}



void __thiscall FUN_1007f290(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar6 = 0;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x31d,*(undefined4 *)(param_1 + 0xd8),uVar3,uVar6);
  piVar1 = param_2;
  iStack_2c = param_2[3];
  if (iStack_2c == 0) {
    if (0 < *(int *)(DAT_10546dec + 0x30)) {
      param_2 = (int *)0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      param_2 = (int *)0xffff8040;
      ConColorMsg((Color *)&param_2,"Opportunity ");
      uVar3 = FUN_100553b0();
      param_2 = (int *)0xff0000ff;
      ConColorMsg((Color *)&param_2,"\"%s\" ",uVar3);
      param_2 = (int *)0xffff8040;
      ConColorMsg((Color *)&param_2,"NOT opened (because root lesson could not be found).\n");
    }
    (**(code **)*piVar1)(1);
    FUN_100a16c0();
    return;
  }
  iVar4 = FUN_1007dfd0();
  cVar2 = FUN_100549c0();
  if ((cVar2 == '\0') && ((iVar4 == 0 || (*(char *)(iVar4 + 0x11f) != '\0')))) {
    if (0 < *(int *)(DAT_10546dec + 0x30)) {
      param_2 = (int *)0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      param_2 = (int *)0xffff8040;
      ConColorMsg((Color *)&param_2,"Opportunity ");
      uVar3 = FUN_100553b0();
      param_2 = (int *)0xff0000ff;
      ConColorMsg((Color *)&param_2,"\"%s\" ",uVar3);
      param_2 = (int *)0xffff8040;
      ConColorMsg((Color *)&param_2,
                  "NOT opened (because player is dead and can_open_when_dead not set).\n");
    }
    (**(code **)*piVar1)(1);
    FUN_100a16c0();
    return;
  }
  cVar2 = FUN_10055bc0();
  if (cVar2 == '\0') {
    if (0 < *(int *)(DAT_10546dec + 0x30)) {
      param_2 = (int *)0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      param_2 = (int *)0xffff8040;
      ConColorMsg((Color *)&param_2,"Opportunity ");
      uVar3 = FUN_100553b0();
      param_2 = (int *)0xff0000ff;
      ConColorMsg((Color *)&param_2,"\"%s\" ",uVar3);
      param_2 = (int *)0xffff8040;
      ConColorMsg((Color *)&param_2,"NOT opened (because prereqs haven\'t been met).\n");
    }
    (**(code **)*piVar1)(1);
    FUN_100a16c0();
    return;
  }
  iVar4 = FUN_10141ae0();
  if ((iVar4 == 1) && (iVar4 = 0, 0 < *(int *)(param_1 + 0x38))) {
    do {
      uVar3 = FUN_100553b0();
      uVar6 = FUN_100553b0();
      iVar5 = FUN_102da0e0(uVar6,uVar3);
      if (iVar5 == 0) {
        if (0 < *(int *)(DAT_10546dec + 0x30)) {
          iStack_30 = 0xff4080ff;
          ConColorMsg((Color *)&iStack_30,"GAME INSTRUCTOR: ");
          iStack_30 = 0xffff8040;
          ConColorMsg((Color *)&iStack_30,"Opportunity ");
          uVar3 = FUN_100553b0();
          iStack_30 = 0xff0000ff;
          ConColorMsg((Color *)&iStack_30,"\"%s\" ",uVar3);
          iStack_30 = -0x7fc0;
          ConColorMsg((Color *)&iStack_30,
                      "NOT opened (there is already an open lesson of this type).\n");
        }
        (**(code **)*param_2)(1);
        FUN_100a16c0();
        return;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x38));
  }
  iVar4 = FUN_10141ae0();
  if (iVar4 == 2) {
    iVar4 = *(int *)(param_1 + 0x38);
    iStack_30 = 0;
    do {
      do {
        iVar4 = iVar4 + -1;
        if (iVar4 < 0) goto LAB_1007f798;
        uStack_28 = *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar4 * 4);
        uStack_24 = FUN_100553b0();
        uVar3 = FUN_100553b0();
        iVar5 = FUN_102da0e0(uVar3,uStack_24);
      } while (iVar5 != 0);
      iStack_30 = iStack_30 + 1;
      iVar5 = FUN_101cca70();
    } while (iStack_30 < iVar5);
    if (0 < *(int *)(DAT_10546dec + 0x30)) {
      iStack_30 = 0xff4080ff;
      ConColorMsg((Color *)&iStack_30,"GAME INSTRUCTOR: ");
      iStack_30 = 0xffff8040;
      ConColorMsg((Color *)&iStack_30,"Opportunity ");
      uVar3 = FUN_100553b0();
      iStack_30 = 0xff00ff00;
      ConColorMsg((Color *)&iStack_30,"\"%s\" ",uVar3);
      iStack_30 = -0x7fc0;
      ConColorMsg((Color *)&iStack_30,"replacing open lesson of same type.\n");
    }
    uVar3 = uStack_28;
    (**(code **)(*param_2 + 0x34))(uStack_28);
    FUN_1007efe0(uVar3);
  }
LAB_1007f798:
  if (0 < *(int *)(DAT_10546dec + 0x30)) {
    iStack_30 = 0xff4080ff;
    ConColorMsg((Color *)&iStack_30,"GAME INSTRUCTOR: ");
    iStack_30 = 0xffff8040;
    ConColorMsg((Color *)&iStack_30,"Opportunity ");
    uVar3 = FUN_100553b0();
    iStack_30 = 0xff00ff00;
    ConColorMsg((Color *)&iStack_30,"\"%s\" ",uVar3);
    iStack_30 = -0x7fc0;
    ConColorMsg((Color *)&iStack_30,"opened.\n");
  }
  FUN_10231af0(*(undefined4 *)(param_1 + 0x38),&param_2);
  FUN_100a16c0();
  return;
}



void __fastcall FUN_1007f860(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x44a,*(undefined4 *)(param_1 + 0xd8),uVar2,uVar3);
  iVar1 = *(int *)(param_1 + 0x38);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_1007efe0(*(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar1 * 4));
  }
  FUN_100a16c0();
  return;
}



void __fastcall FUN_1007f8d0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  Color CStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  uVar5 = 0;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x8b,*(undefined4 *)(param_1 + 0xd8),uVar3,uVar5);
  if (0 < *(int *)(DAT_10546dec + 0x30)) {
    CStack_24 = (Color)0xff;
    uStack_23 = 0x80;
    uStack_22 = 0x40;
    uStack_21 = 0xff;
    ConColorMsg(&CStack_24,"GAME INSTRUCTOR: ");
    CStack_24 = (Color)0x40;
    uStack_23 = 0x80;
    uStack_22 = 0xff;
    uStack_21 = 0xff;
    ConColorMsg(&CStack_24,"Shutting down...\n");
  }
  FUN_1007f860();
  FUN_1007ee40();
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x18) + iVar4 * 4) != 0) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x18) + iVar4 * 4);
        if (*(char *)(iVar1 + 8) != '\0') {
          if (DAT_1054ca58 != (int *)0x0) {
            (**(code **)(*DAT_1054ca58 + 0x14))(iVar1);
          }
          *(undefined1 *)(iVar1 + 8) = 0;
        }
        puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x18) + iVar4 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(1);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar4 * 4) = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(param_1 + 0xc);
    }
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  FUN_100a16c0();
  return;
}



void __fastcall FUN_1007fa00(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iStack_28;
  int iStack_24;
  
  uVar7 = 0;
  uVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0xe8,*(undefined4 *)(param_1 + 0xd8),uVar5,uVar7);
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_GameInstructor::Update",0,"GameInstructor",
             false,4);
  FUN_1007e620();
  if (((*(int *)(DAT_10546e7c + 0x30) == 0) || (*(char *)(param_1 + 0x44) != '\0')) ||
     (*(char *)(param_1 + 0x45) != '\0')) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    FUN_100a16c0();
    return;
  }
  if (*(char *)(param_1 + 0x50) != '\0') {
    if (0 < *(int *)(DAT_10546dec + 0x30)) {
      iStack_28 = 0xff4080ff;
      ConColorMsg((Color *)&iStack_28,"GAME INSTRUCTOR: ");
      iStack_28 = 0xffff8040;
      ConColorMsg((Color *)&iStack_28,"Spectated player changed...\n");
    }
    FUN_1007f860();
    *(undefined1 *)(param_1 + 0x50) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x38);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    iVar6 = FUN_10141ae0();
    if (iVar6 == 3) {
      FUN_10054a10(0);
    }
  }
  iStack_24 = *(int *)(param_1 + 0x38) + -1;
  iStack_28 = 0;
  if (-1 < iStack_24) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x2c) + iStack_24 * 4);
      cVar3 = FUN_100549b0();
      if ((cVar3 == '\0') || (cVar3 = FUN_10055c00(), cVar3 != '\0')) {
        FUN_1007efe0(piVar2);
      }
      else {
        iVar1 = piVar2[3];
        cVar3 = (**(code **)(*piVar2 + 0x24))();
        cVar4 = FUN_100553d0();
        if (((((cVar3 == '\0') && (cVar4 == '\0')) ||
             ((piVar2[0x11] < *(int *)(param_1 + 0x48) &&
              ((cVar3 = FUN_100549a0(), cVar3 == '\0' && (cVar4 == '\0')))))) || (iVar1 == 0)) ||
           ((iVar6 = FUN_10141ae0(), iVar6 == 3 && (cVar3 = FUN_10054a20(), cVar3 != '\0')))) {
          FUN_1007e2d0(piVar2);
        }
        else {
          cVar3 = FUN_1007e070(piVar2,iVar1);
          if ((((cVar3 != '\0') || (cVar3 = FUN_100549f0(), cVar3 != '\0')) &&
              ((cVar3 = (**(code **)(*piVar2 + 0x28))(), cVar3 != '\0' ||
               (cVar3 = FUN_100549f0(), cVar3 != '\0')))) &&
             ((FUN_10054a10(1), iStack_28 < piVar2[0x11] && (cVar3 = FUN_100549a0(), cVar3 == '\0'))
             )) {
            iStack_28 = piVar2[0x11];
          }
        }
      }
      iStack_24 = iStack_24 + -1;
    } while (-1 < iStack_24);
  }
  iVar1 = iStack_28;
  if ((1 < *(int *)(DAT_10546dec + 0x30)) && (*(int *)(param_1 + 0x48) != iStack_28)) {
    iStack_28 = 0xff4080ff;
    ConColorMsg((Color *)&iStack_28,"GAME INSTRUCTOR: ");
    iStack_28 = 0xffff8040;
    ConColorMsg((Color *)&iStack_28,"Priority changed from ");
    iStack_28 = 0xff0000ff;
    ConColorMsg((Color *)&iStack_28,"%i ",*(undefined4 *)(param_1 + 0x48));
    iStack_28 = 0xffff8040;
    ConColorMsg((Color *)&iStack_28,"to ");
    iStack_28 = 0xff00ff00;
    ConColorMsg((Color *)&iStack_28,"%i",iVar1);
    iStack_28 = -0x7fc0;
    ConColorMsg((Color *)&iStack_28,".\n");
  }
  *(int *)(param_1 + 0x48) = iVar1;
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  FUN_100a16c0();
  return;
}



void __thiscall FUN_1007fd50(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  
  uVar8 = 0;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x165,*(undefined4 *)(param_1 + 0xcc),uVar3,uVar8);
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_GameInstructor::FireGameEvent",0,
             "GameInstructor",false,4);
  piVar1 = param_2;
  uVar3 = (**(code **)(*param_2 + 4))();
  iVar4 = FUN_102da0e0(uVar3,"gameinstructor_draw");
  if (iVar4 == 0) {
    if (*(char *)(param_1 + 0x38) != '\0') {
      if (0 < *(int *)(DAT_10546dec + 0x30)) {
        param_2 = (int *)0xff4080ff;
        ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
        param_2 = (int *)0xffff8040;
        ConColorMsg((Color *)&param_2,"Set to draw...\n");
      }
      *(undefined1 *)(param_1 + 0x38) = 0;
    }
    goto LAB_1008038e;
  }
  iVar4 = FUN_102da0e0(uVar3,"gameinstructor_nodraw");
  if (iVar4 == 0) {
    if (*(char *)(param_1 + 0x38) == '\0') {
      if (0 < *(int *)(DAT_10546dec + 0x30)) {
        param_2 = (int *)0xff4080ff;
        ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
        param_2 = (int *)0xffff8040;
        ConColorMsg((Color *)&param_2,"Set to not draw...\n");
      }
      *(undefined1 *)(param_1 + 0x38) = 1;
      FUN_1007e460();
    }
    goto LAB_1008038e;
  }
  iVar4 = FUN_102da0e0(uVar3,"round_end");
  if (iVar4 == 0) {
    if (0 < *(int *)(DAT_10546dec + 0x30)) {
      param_2 = (int *)0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      param_2 = (int *)0xffff8040;
      ConColorMsg((Color *)&param_2,"Round ended...\n");
    }
    FUN_1007ee40();
    goto LAB_1008038e;
  }
  iVar4 = FUN_102da0e0(uVar3,"round_start");
  if (iVar4 == 0) {
    if (0 < *(int *)(DAT_10546dec + 0x30)) {
      param_2 = (int *)0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      param_2 = (int *)0xffff8040;
      ConColorMsg((Color *)&param_2,"Round started...\n");
    }
    FUN_1007f860();
    goto LAB_1008038e;
  }
  iVar4 = FUN_102da0e0(uVar3,"player_death");
  if (iVar4 == 0) {
    iVar4 = FUN_1007dfd0();
    if (iVar4 != 0) {
      uVar3 = (**(code **)(*piVar1 + 0x18))("userid",0);
      iVar5 = FUN_100a8c80(uVar3);
      if (iVar4 == iVar5) {
        if (0 < *(int *)(DAT_10546dec + 0x30)) {
          param_2 = (int *)0xff4080ff;
          ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
          param_2 = (int *)0xffff8040;
          ConColorMsg((Color *)&param_2,"Local player died...\n");
        }
        iVar4 = *(int *)(param_1 + 0x2c);
        while (iVar4 = iVar4 + -1, -1 < iVar4) {
          uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar4 * 4);
          cVar2 = FUN_100549c0();
          if (cVar2 == '\0') {
            FUN_1007efe0(uVar3);
          }
        }
      }
    }
    goto LAB_1008038e;
  }
  iVar4 = FUN_102da0e0(uVar3,"player_team");
  if (iVar4 == 0) {
    iVar4 = FUN_1007dfd0();
    if (iVar4 == 0) goto LAB_1008038e;
    uVar3 = (**(code **)(*piVar1 + 0x18))("userid",0);
    iVar5 = FUN_100a8c80(uVar3);
    if (iVar4 != iVar5) goto LAB_1008038e;
    iVar4 = (**(code **)(*piVar1 + 0x18))("oldteam",0);
    iVar5 = (**(code **)(*piVar1 + 0x18))(&DAT_103cf3b4,0);
    if ((iVar5 == iVar4) && (cVar2 = (**(code **)(*piVar1 + 0x14))("disconnect",0), cVar2 == '\0'))
    goto LAB_1008038e;
    pcVar6 = ConColorMsg_exref;
    if (0 < *(int *)(DAT_10546dec + 0x30)) {
      param_2 = (int *)0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      pcVar7 = "Local player changed team (or disconnected)...\n";
LAB_100801a0:
      param_2 = (int *)0xffff8040;
      (*pcVar6)(&param_2,pcVar7);
    }
  }
  else {
    iVar4 = FUN_102da0e0(uVar3,"player_disconnect");
    if (iVar4 != 0) {
      iVar4 = FUN_102da0e0(uVar3,"map_transition");
      if ((iVar4 == 0) || (iVar4 = FUN_102da0e0(uVar3,"game_newmap"), iVar4 == 0)) {
        if (0 < *(int *)(DAT_10546dec + 0x30)) {
          param_2 = (int *)0xff4080ff;
          ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
          param_2 = (int *)0xffff8040;
          ConColorMsg((Color *)&param_2,"Map transition...\n");
        }
        FUN_1007f860();
        FUN_1007ee40();
        goto LAB_1008038e;
      }
      iVar4 = FUN_102da0e0(uVar3,"player_bot_replace");
      if (iVar4 == 0) {
        iVar4 = FUN_1007dfd0();
        if (iVar4 != 0) {
          uVar3 = (**(code **)(*piVar1 + 0x18))("player",0);
          iVar5 = FUN_100a8c80(uVar3);
          if (iVar4 == iVar5) {
LAB_10080336:
            FUN_1007f860();
            goto LAB_1008038e;
          }
        }
        param_2 = *(int **)(param_1 + 0x2c);
        while (param_2 = (int *)((int)param_2 + -1), -1 < (int)param_2) {
          iVar4 = **(int **)(*(int *)(param_1 + 0x20) + (int)param_2 * 4);
          uVar3 = (**(code **)(*piVar1 + 0x18))(&DAT_103dc670,0);
          uVar3 = (**(code **)(*piVar1 + 0x18))("player",0,uVar3);
          (**(code **)(iVar4 + 0x30))(uVar3);
        }
      }
      else {
        iVar4 = FUN_102da0e0(uVar3,"bot_player_replace");
        if (iVar4 != 0) goto LAB_1008038e;
        iVar4 = FUN_1007dfd0();
        if (iVar4 != 0) {
          uVar3 = (**(code **)(*piVar1 + 0x18))("player",0);
          iVar5 = FUN_100a8c80(uVar3);
          if (iVar4 == iVar5) goto LAB_10080336;
        }
        param_2 = *(int **)(param_1 + 0x2c);
        while (param_2 = (int *)((int)param_2 + -1), -1 < (int)param_2) {
          iVar4 = **(int **)(*(int *)(param_1 + 0x20) + (int)param_2 * 4);
          uVar3 = (**(code **)(*piVar1 + 0x18))("player",0);
          uVar3 = (**(code **)(*piVar1 + 0x18))(&DAT_103dc670,0,uVar3);
          (**(code **)(iVar4 + 0x30))(uVar3);
        }
      }
      goto LAB_1008038e;
    }
    iVar4 = FUN_1007dfd0();
    if (iVar4 == 0) goto LAB_1008038e;
    uVar3 = (**(code **)(*piVar1 + 0x18))("userid",0);
    iVar5 = FUN_100a8c80(uVar3);
    pcVar6 = ConColorMsg_exref;
    if (iVar4 != iVar5) goto LAB_1008038e;
    if (0 < *(int *)(DAT_10546dec + 0x30)) {
      param_2 = (int *)0xff4080ff;
      ConColorMsg((Color *)&param_2,"GAME INSTRUCTOR: ");
      pcVar7 = "Local player disconnected...\n";
      goto LAB_100801a0;
    }
  }
  FUN_1007f860();
LAB_1008038e:
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  FUN_100a16c0();
  return;
}



void __thiscall FUN_100803b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x470,*(undefined4 *)(param_1 + 0xd8),uVar1,uVar6);
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_102de100("instructor_lessons");
  }
  if (DAT_105c5e90 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DAT_105c5e90 + 4;
  }
  FUN_102dff80(iVar3,param_2,0);
  iVar3 = FUN_102dde60();
  *(int *)(param_1 + 0x40) = iVar3;
  while (iVar3 != 0) {
    uVar1 = FUN_102df740(&DAT_103d2dc0,&DAT_103dc800);
    iVar3 = FUN_102da170(uVar1,&DAT_103dc800);
    if (iVar3 == 0) {
      iVar3 = FUN_10001090(0x198);
      if (iVar3 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(param_1 + 0xd8);
        uVar5 = 0;
        uVar4 = 0;
        uVar6 = FUN_102ddbb0(0,0,uVar1);
        uVar1 = FUN_1005d5c0(uVar6,uVar4,uVar5,uVar1);
      }
      (**(code **)(*DAT_1054ca0c + 0x1f8))(uVar1);
      FUN_1007f170(uVar1);
    }
    iVar3 = FUN_102dde90();
    *(int *)(param_1 + 0x40) = iVar3;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (iVar2 != 0) {
    FUN_102df1f0();
  }
  FUN_100a16c0();
  return;
}



undefined4 __fastcall FUN_100804f0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  Color CStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  
  iVar4 = 0;
  do {
    uVar5 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_gameinstructor.cpp",0x50,iVar4,uVar1,uVar5);
    iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    if (&DAT_10546bd0 + iVar2 * 0x40 == param_1) {
      param_1[0x36] = iVar4;
      FUN_100a16c0();
      break;
    }
    FUN_100a16c0();
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  uVar5 = 0;
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_gameinstructor.cpp",0x58,param_1[0x36],uVar1,uVar5);
  if (*(int *)(DAT_10546e7c + 0x30) != 0) {
    if (0 < *(int *)(DAT_10546dec + 0x30)) {
      CStack_44 = (Color)0xff;
      uStack_43 = 0x80;
      uStack_42 = 0x40;
      uStack_41 = 0xff;
      ConColorMsg(&CStack_44,"GAME INSTRUCTOR: ");
      CStack_44 = (Color)0x40;
      uStack_43 = 0x80;
      uStack_42 = 0xff;
      uStack_41 = 0xff;
      ConColorMsg(&CStack_44,"Initializing...\n");
    }
    *(undefined1 *)(param_1 + 0x11) = 0;
    *(undefined1 *)((int)param_1 + 0x45) = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0xffffffff;
    param_1[0x35] = 0;
    *(undefined1 *)(param_1 + 0x14) = 0;
    *(undefined1 *)((int)param_1 + 0x51) = 0;
    FUN_100803b0("scripts/instructor_lessons.txt");
    iVar4 = 0;
    if (0 < (int)param_1[9]) {
      do {
        (**(code **)(**(int **)(param_1[6] + iVar4 * 4) + 0x10))();
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)param_1[9]);
    }
    FUN_1007e9e0();
    puVar3 = param_1 + 3;
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_1054ca58 + 0xc))(puVar3,"gameinstructor_draw",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_1054ca58 + 0xc))(puVar3,"gameinstructor_nodraw",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_1054ca58 + 0xc))(puVar3,"round_end",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_1054ca58 + 0xc))(puVar3,"round_start",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_1054ca58 + 0xc))(puVar3,"player_death",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_1054ca58 + 0xc))(puVar3,"player_team",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_1054ca58 + 0xc))(puVar3,"player_disconnect",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_1054ca58 + 0xc))(puVar3,"map_transition",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_1054ca58 + 0xc))(puVar3,"game_newmap",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_1054ca58 + 0xc))(puVar3,"player_bot_replace",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_1054ca58 + 0xc))(puVar3,"bot_player_replace",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_1054ca58 + 0xc))(puVar3,"pounce_fail",0);
    *(undefined1 *)(param_1 + 5) = 1;
    (**(code **)(*DAT_1054ca58 + 0xc))(puVar3,"hit_safe_room",0);
  }
  FUN_100a16c0();
  return 1;
}



void FUN_100807c0(float *param_1,float param_2,float param_3,float param_4,float *param_5)

{
  *param_5 = param_1[2] * param_4 + param_1[1] * param_3 + *param_1 * param_2 + param_1[3];
  param_5[1] = param_1[4] * param_2 + param_1[5] * param_3 + param_1[6] * param_4 + param_1[7];
  param_5[2] = param_2 * param_1[8] + param_1[10] * param_4 + param_1[9] * param_3 + param_1[0xb];
  return;
}



void __thiscall FUN_10080850(int param_1,int param_2)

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
  
  fVar2 = *(float *)(*(int *)(param_1 + 4) + 0x5e4);
  iVar11 = *(int *)(*(int *)(param_1 + 4) + 0x5e0) + -1;
  if (0 < DAT_10501930) {
    iVar3 = *(int *)(param_1 + 4);
    local_c = DAT_10501930;
    do {
      iVar10 = 0;
      if (0 < *(int *)(iVar3 + 0x5dc)) {
        puVar13 = *(undefined4 **)(iVar3 + 0x610);
        do {
          puVar1 = (undefined4 *)(param_2 + *(int *)(iVar3 + 0x5e0) * iVar10 * 0x24);
          if (0 < iVar11) {
            pfVar9 = (float *)(puVar1 + 0xb);
            iVar12 = iVar11;
            do {
              fVar6 = pfVar9[-0xb] - pfVar9[-2];
              fVar5 = pfVar9[-10] - pfVar9[-1];
              fVar8 = pfVar9[-9] - *pfVar9;
              fVar4 = fVar5 * fVar5 + fVar6 * fVar6 + fVar8 * fVar8;
              if (fVar2 * fVar2 < fVar4) {
                fVar7 = 1.0 - *(float *)(iVar3 + 0x5e4) / SQRT(fVar4);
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
        } while (iVar10 < *(int *)(iVar3 + 0x5dc));
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}



void __fastcall FUN_100809a0(int param_1)

{
  undefined4 uVar1;
  int local_4;
  
  local_4 = param_1;
  FUN_100d5990(&local_4,param_1);
  FUN_100abe70(*(undefined4 *)(param_1 + 0x150),0xc4a1a000);
  FUN_10048840(0);
  uVar1 = (**(code **)(*DAT_105c5e94 + 0x118))("cable/cable","Other textures",1,0);
  *(undefined4 *)(param_1 + 0x64c) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x648) = uVar1;
  return;
}



int __thiscall FUN_10080a20(int *param_1,int param_2,int param_3,int param_4)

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
    FUN_10035560((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar5 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar5;
  if ((0 < iVar2) && (0 < param_3)) {
    FUN_102dafa0(iVar5 + (param_2 + param_3) * 0x24,iVar5 + param_2 * 0x24,iVar2 * 0x24);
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

undefined4 __fastcall FUN_10081250(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iStack_28c;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined1 uStack_270;
  undefined1 uStack_26f;
  undefined1 uStack_26e;
  undefined1 uStack_26d;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined **ppuStack_260;
  int *piStack_178;
  int *piStack_b0;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x644) == 0) {
    return 0;
  }
  piVar4 = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  iStack_28c = 0;
  if (0 < *(int *)(param_1 + 0x5d8)) {
    do {
      iVar1 = *(int *)(param_1 + 0x5dc);
      iVar2 = *(int *)(param_1 + 0x5e4);
      ppuStack_260 = &PTR_FUN_103c8560;
      FUN_100222d0();
      uStack_2c = 0;
      FUN_102d7f70(piVar4,*(int *)(param_1 + 0x5dc) + -1,*(undefined4 *)(param_1 + 0x644),0,0);
      iVar5 = 0;
      if (0 < *(int *)(param_1 + 0x5dc)) {
        puVar6 = (undefined4 *)(iVar2 + iVar1 * iStack_28c * 0x24 + 0x20);
        do {
          uStack_280 = puVar6[-2];
          uStack_27c = puVar6[-1];
          uStack_26d = 0;
          uStack_278 = *puVar6;
          uStack_26e = 0;
          uStack_26f = 0;
          uStack_270 = 0;
          uStack_26c = 0;
          uStack_268 = _DAT_10501964;
          FUN_102d8630(&uStack_280);
          iVar5 = iVar5 + 1;
          puVar6 = puVar6 + 9;
        } while (iVar5 < *(int *)(param_1 + 0x5dc));
      }
      FUN_102d7ed0();
      if ((piStack_b0 != (int *)0x0) && (cVar3 = (**(code **)(*piStack_b0 + 8))(), cVar3 != '\0')) {
        (**(code **)(*piStack_b0 + 0x10))();
      }
      if ((piStack_178 != (int *)0x0) && (cVar3 = (**(code **)(*piStack_178 + 8))(), cVar3 != '\0'))
      {
        (**(code **)(*piStack_178 + 0x10))();
      }
      iStack_28c = iStack_28c + 1;
    } while (iStack_28c < *(int *)(param_1 + 0x5d8));
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xc))();
    (**(code **)(*piVar4 + 4))();
  }
  return 1;
}



int __thiscall FUN_10081400(int *param_1,int param_2,int param_3,int param_4)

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
    FUN_102b4b20((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar5 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar5;
  if ((0 < iVar1) && (0 < param_3)) {
    FUN_102dafa0(iVar5 + (param_2 + param_3) * 0xc,iVar5 + param_2 * 0xc,iVar1 * 0xc);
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



undefined4 * __fastcall FUN_10081550(undefined4 *param_1)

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
  
  FUN_100500b0();
  *param_1 = &PTR_FUN_103dcc8c;
  param_1[1] = &PTR_FUN_103dcbdc;
  param_1[2] = &PTR_LAB_103dcba0;
  param_1[3] = &PTR_LAB_103dcb88;
  param_1[0x17a] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  param_1[0x188] = 0;
  param_1[0x189] = &PTR_LAB_103dcb58;
  FUN_1015d360();
  param_1[0x179] = 0x41200000;
  param_1[0x177] = 100;
  param_1[0x178] = 3;
  param_1[0x17d] = 0;
  FUN_10080a20(0,300,0);
  iVar4 = 0;
  param_1[0x182] = 0;
  FUN_10081400(0,param_1[0x177],0);
  param_1[0x187] = 0;
  FUN_10081400(0,param_1[0x177],0);
  param_1[0x176] = 0x41a00000;
  iVar5 = 0;
  param_1[0x194] = 0;
  param_1[0x195] = 0;
  param_1[0x196] = 0;
  param_1[0x197] = 0x3f800000;
  param_1[0x198] = 0;
  param_1[0x19a] = 0;
  param_1[0x199] = 0;
  if (0 < (int)param_1[0x182]) {
    do {
      fVar6 = (float10)RandomFloat(0xc0490fdb,0x40490fdb);
      Var7 = RandomFloat(0xbfc90fdb,0x3fc90fdb);
      fVar8 = (float10)fcos(Var7);
      pfVar3 = (float *)(param_1[0x17f] + iVar4);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xc;
      fVar9 = (float10)fsin((float10)(float)fVar6);
      fVar1 = (float)param_1[0x176];
      fVar10 = (float10)fsin(Var7);
      fVar2 = (float)param_1[0x176];
      fVar6 = (float10)fcos((float10)(float)fVar6);
      *pfVar3 = (float)(fVar6 * (float10)(float)param_1[0x176] * fVar8);
      pfVar3[1] = (float)(fVar9 * (float10)fVar1 * fVar8);
      pfVar3[2] = (float)(fVar10 * (float10)fVar2);
    } while (iVar5 < (int)param_1[0x182]);
  }
  param_1[0x18a] = param_1;
  FUN_1015d0a0(0x3d4ccccd);
  param_1[0x192] = 0;
  *(undefined1 *)(param_1 + 0x19b) = 1;
  return param_1;
}



undefined4 __thiscall FUN_10081740(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_10081790(void)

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
    iVar4 = FUN_10046e90(0x670);
    if (iVar4 != 0) {
      FUN_10081550();
    }
    FUN_100809a0();
    piVar5 = (int *)FUN_1005dfb0(0xffffffff);
    if (piVar5 == (int *)0x0) break;
    uVar6 = (**(code **)(*piVar5 + 0x30))(&local_24);
    FUN_1034ac10(uVar6);
    FUN_1005dd10(0,0x42c80000);
    fVar1 = local_24 * 300.0;
    fVar2 = fStack_20 * 300.0;
    fVar3 = fStack_1c * 300.0;
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x2c))();
    fStack_c = fStack_18 + *pfVar7 + fVar1;
    fStack_8 = pfVar7[1] + fVar2 + fStack_14;
    fStack_4 = pfVar7[2] + fVar3 + fStack_10;
    FUN_10046fc0(&fStack_c);
    iVar8 = iVar8 + 1;
    if (0x13 < iVar8) {
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100818a0(void)

{
  if ((_DAT_10547064 & 1) == 0) {
    _DAT_10547064 = _DAT_10547064 | 1;
    FUN_100d4850(&DAT_10546fb0,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_10546fec,"m_iTextureFrameIndex",0x590,1,0,0);
    FUN_100d4850(&DAT_10547028,"m_iOverlayID",0x5d8,4,0,0);
  }
  FUN_100d4520(&DAT_10546fec,2,"DT_InfoOverlayAccessor");
  return 1;
}



void __thiscall FUN_100819c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = **(int **)(*(int *)(param_1 + 4) + 4);
  uVar2 = FUN_1006a7e0(7,"rise_curve");
  uVar3 = FUN_1006a7e0(7,"drop_curve");
  fVar4 = (float10)FUN_10069950(7,"pelvis_height_drop_percent");
  fVar6 = (float)fVar4;
  fVar4 = (float10)FUN_10069950(7,"drop_time_percent");
  fVar5 = (float)fVar4;
  fVar4 = (float10)FUN_10069950(7,"anticipation_duration");
  (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(param_2 + 4),(float)fVar4,fVar5,fVar6,uVar3,uVar2);
  return;
}



undefined4 * FUN_10081a60(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_LAB_103dd340;
  return puVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10081ab0(void)

{
  if ((_DAT_1054738c & 1) == 0) {
    _DAT_1054738c = _DAT_1054738c | 1;
    FUN_100d4850(&DAT_10547080,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_105470bc,"m_clrRender",0x5c,4,0,FUN_100d47a0);
    FUN_100d4850(&DAT_105470f8,"m_nHorizontalSize",0x5d8,4,0,0);
    FUN_100d4850(&DAT_10547134,"m_nVerticalSize",0x5dc,4,0,0);
    FUN_100d4850(&DAT_10547170,"m_nMinDist",0x5e0,4,0,0);
    FUN_100d4850(&DAT_105471ac,"m_nMaxDist",0x5e4,4,0,0);
    FUN_100d4850(&DAT_105471e8,"m_nOuterMaxDist",0x5e8,4,0,0);
    FUN_100d4850(&DAT_10547224,"m_spawnflags",0x5ec,4,0,0);
    FUN_100d45a0(&DAT_10547260,"m_vecOrigin",0xfc,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1054729c,"m_angRotation",0xf0,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_105472d8,"moveparent",0x10c,4,0,FUN_10156900);
    FUN_100d4550(&DAT_10547314,"m_flGlowProxySize",0x6bc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10547350,"HDRColorScale",0,0xffffffff,0,&LAB_10081a80);
  }
  FUN_100d4520(&DAT_105470bc,0xc,"DT_LightGlow");
  return 1;
}



void __fastcall FUN_10081c50(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xc) + 0x2c))();
  uStack_c = *puVar1;
  uStack_8 = puVar1[1];
  uStack_4 = puVar1[2];
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x80))(&uStack_c,&uStack_c);
  if (iVar2 == 0) {
    FUN_100ebea0();
  }
  else {
    FUN_100ed410();
  }
  iVar2 = *(int *)(param_1 + -0xc);
  fVar3 = (float10)RandomFloat(0x3f800000,0x40400000);
  (**(code **)(iVar2 + 0x1bc))((float)(fVar3 + (float10)*(float *)(PTR_DAT_10503500 + 0xc)));
  return;
}



undefined4 __fastcall FUN_10081ce0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x2c))();
  param_1[0x17d] = *piVar1;
  param_1[0x17e] = piVar1[1];
  param_1[0x17f] = piVar1[2];
  return 1;
}



void __thiscall
FUN_10081d10(int param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float local_c;
  float local_8;
  float local_4;
  
  *param_4 = param_3[3];
  *param_5 = param_3[4];
  pfVar4 = (float *)FUN_101852d0();
  local_c = *pfVar4 - *(float *)(param_1 + 0xa4);
  local_8 = pfVar4[1] - *(float *)(param_1 + 0xa8);
  local_4 = pfVar4[2] - *(float *)(param_1 + 0xac);
  fVar5 = (float10)FUN_1034a2e0(&local_c);
  if ((*(char *)(param_1 + 200) != '\0') &&
     (*(float *)(param_1 + 0xb0) * local_c +
      *(float *)(param_1 + 0xb4) * local_8 + *(float *)(param_1 + 0xb8) * local_4 < 0.0)) {
    *param_6 = 0.0;
    param_6[1] = 0.0;
    param_6[2] = 0.0;
    return;
  }
  iVar3 = *(int *)(param_1 + 0xc0);
  if ((*(int *)(param_1 + 0xc4) <= iVar3) || (fVar6 = (float10)iVar3, fVar5 <= fVar6)) {
    uVar8 = 0x3f800000;
    uVar7 = 0;
    fVar6 = (float10)*(int *)(param_1 + 0xbc);
  }
  else {
    uVar8 = 0;
    uVar7 = 0x3f800000;
    iVar3 = *(int *)(param_1 + 0xc4);
  }
  fVar5 = (float10)FUN_10035840((float)fVar5,(float)fVar6,(float)iVar3,uVar7,uVar8);
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar6 = (float10)*(float *)(param_1 + 0x94);
  *param_6 = (float)((float10)*param_3 * fVar5 * fVar6);
  param_6[1] = (float)((float10)fVar1 * fVar5 * fVar6);
  param_6[2] = (float)(fVar6 * (float10)fVar2 * fVar5);
  return;
}



undefined4 * __fastcall FUN_10081e50(undefined4 *param_1)

{
  FUN_100500b0();
  *param_1 = &PTR_FUN_103dd4ec;
  param_1[1] = &PTR_FUN_103dd43c;
  param_1[2] = &PTR_LAB_103dd400;
  param_1[3] = &PTR_LAB_103dd3e8;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  param_1[0x178] = 0;
  param_1[0x179] = 0;
  FUN_100ec000();
  param_1[0x17c] = &PTR_FUN_103dd3d0;
  *(undefined1 *)(param_1 + 0x180) = 0;
  *(undefined1 *)(param_1 + 0x184) = 0;
  FUN_1004fff0(3);
  return param_1;
}



undefined4 __thiscall FUN_10081ec0(undefined4 param_1,byte param_2)

{
  FUN_100ed2f0();
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10081ef0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_10050570(param_2);
  piVar1 = (int *)(param_1 + -8);
  puVar3 = (undefined4 *)(**(code **)(*(int *)(param_1 + -8) + 0x2c))();
  *(undefined4 *)(param_1 + 0x5ec) = *puVar3;
  *(undefined4 *)(param_1 + 0x5f0) = puVar3[1];
  *(undefined4 *)(param_1 + 0x5f4) = puVar3[2];
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x670) = 1;
    *(float *)(param_1 + 0x620) = (float)*(int *)(param_1 + 0x5d4);
    *(float *)(param_1 + 0x61c) = (float)*(int *)(param_1 + 0x5d0);
    *(float *)(param_1 + 0x610) = (float)*(byte *)(param_1 + 0x54) * 0.003921569;
    *(float *)(param_1 + 0x614) = (float)*(byte *)(param_1 + 0x55) * 0.003921569;
    *(float *)(param_1 + 0x618) = (float)*(byte *)(param_1 + 0x56) * 0.003921569;
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))();
    *(undefined4 *)(param_1 + 0x68c) = *puVar3;
    *(undefined4 *)(param_1 + 0x690) = puVar3[1];
    *(undefined4 *)(param_1 + 0x694) = puVar3[2];
    *(undefined4 *)(param_1 + 0x6a4) = *(undefined4 *)(param_1 + 0x5d8);
    *(undefined4 *)(param_1 + 0x6a8) = *(undefined4 *)(param_1 + 0x5dc);
    *(undefined4 *)(param_1 + 0x6ac) = *(undefined4 *)(param_1 + 0x5e0);
    *(undefined4 *)(param_1 + 0x674) = *(undefined4 *)(param_1 + 0x6b4);
    if ((*(byte *)(param_1 + 0x5e4) & 1) != 0) {
      *(undefined1 *)(param_1 + 0x6b0) = 1;
    }
    iVar2 = *piVar1;
    fVar5 = (float10)RandomFloat(0,0x40400000);
    (**(code **)(iVar2 + 0x1bc))((float)(fVar5 + (float10)*(float *)(PTR_DAT_10503500 + 0xc)));
  }
  else if (param_2 == 1) {
    *(float *)(param_1 + 0x610) = (float)*(byte *)(param_1 + 0x54) * 0.003921569;
    *(float *)(param_1 + 0x614) = (float)*(byte *)(param_1 + 0x55) * 0.003921569;
    *(float *)(param_1 + 0x618) = (float)*(byte *)(param_1 + 0x56) * 0.003921569;
  }
  uVar4 = (**(code **)(*piVar1 + 0x30))(&uStack_c,0,0);
  FUN_1034ac50(uVar4);
  *(undefined4 *)(param_1 + 0x698) = uStack_c;
  *(undefined4 *)(param_1 + 0x69c) = uStack_8;
  *(undefined4 *)(param_1 + 0x6a0) = uStack_4;
  FUN_1034a2e0((undefined4 *)(param_1 + 0x698));
  return;
}



void __thiscall FUN_10082110(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_1006bd10();
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar1 + 0x30);
  (**(code **)(**(int **)(param_1 + 0xc) + 8))(param_2);
  (**(code **)(**(int **)(param_1 + 8) + 0xc))(unaff_retaddr);
  (**(code **)(**(int **)(param_1 + 4) + 0xc))(unaff_ESI);
  return;
}



undefined4 * __thiscall
FUN_10082180(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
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
  *param_1 = &PTR_FUN_103dd784;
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
  iVar2 = FUN_10001090(0x58);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10067130();
  }
  param_1[7] = uVar3;
  if (*(int *)(param_2 + 0x8d0) == 0) {
    iVar2 = (**(code **)(*(int *)(param_2 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar4 = *(int **)(param_2 + 0x8d0);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    piVar4 = (int *)0x0;
  }
  cVar1 = FUN_10067180(piVar4);
  if (cVar1 == '\0') {
    Warning("Bone mapper failed to load in demo polish lower body controller.\n");
  }
  return param_1;
}



undefined4 * __thiscall FUN_10082280(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103dd784;
  FUN_10046ec0(param_1[7]);
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * FUN_100822b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar1 = (undefined4 *)FUN_10001090(0x24);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar2 = FUN_10067080();
  uVar3 = FUN_10081a60();
  uVar4 = FUN_100759c0();
  uVar5 = FUN_10076a90();
  uVar6 = FUN_1009f1f0();
  FUN_10082180(param_1,uVar6,uVar5,uVar4,uVar3,uVar2,param_2);
  *puVar1 = &PTR_FUN_103dd7e0;
  return puVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10082560(void)

{
  if ((_DAT_1054772c & 1) == 0) {
    _DAT_1054772c = _DAT_1054772c | 1;
    FUN_100d4850(&DAT_105473a8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105473e4,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4640(&DAT_10547420,"m_szMaterialName",0x5d8,0xff,0,&LAB_100d47b0);
    FUN_100d4640(&DAT_1054745c,"m_szMaterialVar",0x6d7,0xff,0,&LAB_100d47b0);
    FUN_100d4640(&DAT_10547498,"m_szMaterialVarValue",0x7d6,0xff,0,&LAB_100d47b0);
    FUN_100d4850(&DAT_105474d4,"m_iFrameStart",0x8e0,4,0,0);
    FUN_100d4850(&DAT_10547510,"m_iFrameEnd",0x8e4,4,0,0);
    FUN_100d4850(&DAT_1054754c,"m_bWrap",0x8e8,1,0,0);
    FUN_100d4550(&DAT_10547588,"m_flFramerate",0x8ec,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105475c4,"m_bNewAnimCommandsSemaphore",0x8f0,1,0,0);
    FUN_100d4550(&DAT_10547600,"m_flFloatLerpStartValue",0x8f4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054763c,"m_flFloatLerpEndValue",0x8f8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10547678,"m_flFloatLerpTransitionTime",0x8fc,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105476b4,"m_bFloatLerpWrap",0x900,1,0,0);
    FUN_100d4850(&DAT_105476f0,"m_nModifyMode",0x908,4,0,0);
  }
  FUN_100d4520(&DAT_105473e4,0xe,"DT_MaterialModifyControl");
  return 1;
}



void __thiscall FUN_100827e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char unaff_DI;
  
  iVar1 = param_2;
  piVar2 = *(int **)(param_2 + 0x8d8);
  if (((piVar2 != (int *)0x0) && (piVar2 == *(int **)(param_1 + 0x14))) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0x2c))(param_2 + 0x6d7,&param_2,0), unaff_DI != '\0'))
  {
    iVar3 = FUN_102da0e0(iVar1 + 0x7d6,&DAT_103b65cf);
    if (iVar3 != 0) {
      (**(code **)(*piVar2 + 0x5c))(iVar1 + 0x7d6);
    }
  }
  return;
}



void __thiscall FUN_10082840(int *param_1,int param_2)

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
    if (*(char *)(param_2 + 0x8dc) != '\0') {
      iVar4 = *(int *)(param_2 + 0x8e0);
      iVar2 = *(int *)(param_2 + 0x8e4);
      uVar1 = *(undefined1 *)(param_2 + 0x8e8);
      param_1[9] = *(int *)(param_2 + 0x8ec);
      param_1[6] = iVar4;
      param_1[7] = iVar2;
      *(undefined1 *)((int)param_1 + 0x21) = uVar1;
      *(undefined1 *)(param_1 + 8) = 0;
      param_1[0xd] = *(int *)(PTR_DAT_10503500 + 0xc);
      *(undefined1 *)(param_2 + 0x8dc) = 0;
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
                    // WARNING: Could not recover jumptable at 0x1008291f. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)param_1[2] + 0x10))();
      return;
    }
    if (param_1[6] == -1) {
      (**(code **)(*param_1 + 0x14))(param_2);
    }
    iVar4 = FUN_10362b70();
    iVar4 = iVar4 % iStack_4;
    iVar5 = FUN_10362b70();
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



undefined4 * __thiscall FUN_100829f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_103ddcc0;
  FUN_10012600();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10082b10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_103ddca0;
  FUN_10012600();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10082b40(int param_1,int param_2)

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
  if (*(char *)(param_2 + 0x8dc) != '\0') {
    uVar4 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    *(undefined1 *)(param_2 + 0x8dc) = 0;
    *(undefined4 *)(param_2 + 0x904) = uVar4;
  }
  uVar4 = FUN_10362b70();
  uVar5 = FUN_10362b70();
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar6 + 0x8fc);
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar6 + 0x904);
  uVar4 = (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))(iVar6 + 0x6d7,&param_2,0);
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  if (cStack_8 == '\0') {
    return;
  }
  fVar2 = 0.0;
  if (*(float *)(param_1 + 0x38) <= 0.0) {
    fVar2 = (float)*(int *)(param_1 + 0x30);
    goto LAB_10082c20;
  }
  fVar3 = (*(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x34)) /
          *(float *)(param_1 + 0x38);
  if (fVar3 <= 1.0) {
    if (0.0 <= fVar3) goto LAB_10082bf0;
  }
  else {
    fVar3 = 1.0;
LAB_10082bf0:
    fVar2 = fVar3;
  }
  fVar2 = fVar2 * (float)(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c)) +
          (float)*(int *)(param_1 + 0x2c);
LAB_10082c20:
  if (*(int *)(DAT_10547754 + 0x30) != 0) {
    (**(code **)**(undefined4 **)(param_1 + 0x14))("faceandhair");
    iVar6 = FUN_102da6a0();
    if (iVar6 != 0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 4))(&DAT_103ddd34);
      iVar7 = FUN_102da6a0();
      iVar6 = DAT_10547730;
      if (iVar7 != 0) {
        puVar1 = *(undefined4 **)(param_1 + 0x14);
        DAT_10547730 = DAT_10547730 + 1;
        uVar4 = (**(code **)(**(int **)(param_1 + 0x28) + 4))((double)fVar2,iVar6);
        uVar4 = (**(code **)*puVar1)(uVar4);
        DevMsg(1,"CMaterialFloatLerpProxy::OnBind \"%s\" %s=%f %d\n",uVar4);
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(fVar2);
  return;
}



void __thiscall FUN_10082cd0(int *param_1,undefined4 *param_2)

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
        iVar7 = FUN_1001a210();
        while (iVar7 != 0) {
          iVar8 = ___RTDynamicCast(iVar7,0,&PTR_PTR_104fb16c,&PTR_PTR_10501aec,0);
          if ((iVar8 != 0) && (*(char *)(iVar8 + 0x8dc) != '\0')) {
            iVar9 = *(int *)(iVar8 + 0x8e0);
            iVar2 = *(int *)(iVar8 + 0x8e4);
            uVar1 = *(undefined1 *)(iVar8 + 0x8e8);
            param_1[0xb] = *(int *)(iVar8 + 0x8ec);
            param_1[6] = iVar9;
            param_1[7] = iVar2;
            *(undefined1 *)(param_1 + 10) = uVar1;
            *(undefined1 *)(param_1 + 8) = 0;
            param_1[9] = *(int *)(PTR_DAT_10503500 + 0xc);
            *(undefined1 *)(iVar8 + 0x8dc) = 0;
          }
          uVar3 = *(uint *)(iVar7 + 0x1e4);
          if (((uVar3 == 0xffffffff) ||
              (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0
              )) || (piVar6[1] != uVar3 >> 0xc)) {
            iVar7 = 0;
          }
          else {
            iVar7 = *piVar6;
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
                    // WARNING: Could not recover jumptable at 0x10082e3d. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)param_1[2] + 0x10))();
      return;
    }
    if (param_1[6] == -1) {
      (**(code **)(*param_1 + 0x14))(param_2);
    }
    iVar7 = FUN_10362b70();
    iVar7 = iVar7 % iStack_4;
    iVar9 = FUN_10362b70();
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
    cVar4 = FUN_1027a840();
    if (cVar4 != '\0') {
      uVar10 = (**(code **)(*param_1 + 0xc))();
      FUN_1027aa20(uVar10);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10083050(void)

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
  undefined1 *puStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_10547a34 & 1) == 0) {
    _DAT_10547a34 = _DAT_10547a34 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    pcStack_54 = (char *)0x0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_105477a0;
    puStack_60 = (undefined1 *)0x10083080;
    FUN_100d4850();
    puStack_60 = &LAB_100d4740;
    uStack_64 = 0;
    pcStack_68 = (char *)0xc;
    puStack_6c = (undefined *)0xfc;
    pcStack_70 = (code *)0x103c80c4;
    puStack_74 = &DAT_105477dc;
    pcStack_78 = (code *)0x1008309d;
    FUN_100d45a0();
    pcStack_78 = FUN_10156900;
    apcStack_84[2] = (char *)0x4;
    apcStack_84[1] = (char *)0x110;
    apcStack_84[0] = "m_hOwnerEntity";
    FUN_10156870(&DAT_10547818);
    pcStack_48 = FUN_10156900;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    pcStack_54 = (char *)0x10c;
    pcStack_58 = "moveparent";
    puStack_5c = &DAT_10547854;
    puStack_60 = (undefined1 *)0x100830d8;
    FUN_100d4850();
    puStack_60 = (undefined1 *)0x0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x1;
    puStack_6c = (undefined *)0x1d0;
    pcStack_70 = (code *)0x103cc70c;
    puStack_74 = &DAT_10547890;
    pcStack_78 = (code *)0x100830f2;
    FUN_100d4850();
    pcStack_78 = (code *)&LAB_100d4740;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0xc;
    apcStack_84[0] = (char *)0xf0;
    FUN_100d45a0(&DAT_105478cc,"m_angRotation");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    pcStack_54 = (char *)0x5d8;
    pcStack_58 = "m_iEffectIndex";
    puStack_5c = &DAT_10547908;
    puStack_60 = (undefined1 *)0x1008312c;
    FUN_100d4850();
    puStack_60 = (undefined1 *)0x1;
    uStack_64 = 0x5dc;
    pcStack_68 = "m_bActive";
    puStack_6c = &DAT_10547944;
    pcStack_70 = (code *)0x10083142;
    FUN_101568a0();
    pcStack_70 = FUN_100d4730;
    puStack_74 = (undefined *)0x0;
    pcStack_78 = (code *)0x4;
    apcStack_84[2] = (char *)0x5e0;
    apcStack_84[1] = "m_flStartTime";
    apcStack_84[0] = &DAT_10547980;
    FUN_100d4550();
    pcStack_48 = FUN_10156900;
    uStack_4c = 4;
    puStack_50 = (undefined *)0x5e4;
    pcStack_58 = local_3c;
    pcStack_54 = "m_hControlPointEnts[0]";
    puStack_5c = (undefined *)0x1008317d;
    puVar1 = (undefined4 *)FUN_10156870();
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105479bc,"m_hControlPointEnts",0x5e4,4,0x3f);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iControlPointParents[0]",0x6e0,1,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105479f8,"m_iControlPointParents",0x6e0,1,0x3f);
  }
  pcStack_48 = (code *)0x103ddd84;
  uStack_4c = 10;
  puStack_50 = &DAT_105477dc;
  pcStack_54 = (char *)0x1008320c;
  FUN_100d4520();
  return 1;
}



void __thiscall FUN_10083240(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 < *(int *)(param_1 + 0x60)) {
    iVar1 = *(int *)(param_1 + 0x60) + -1;
    if (param_2 < iVar1) {
      iVar1 = param_2;
    }
    *(undefined4 *)(iVar1 * 0x5c + 0x40 + *(int *)(param_1 + 100)) = param_3;
  }
  for (iVar1 = *(int *)(param_1 + 0x88); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x6c)) {
    FUN_10083240(param_2,param_3);
  }
  return;
}



void __thiscall FUN_10083290(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x2c8) = *param_2;
  *(undefined4 *)(param_1 + 0x2cc) = param_2[1];
  *(undefined4 *)(param_1 + 0x2d0) = param_2[2];
  return;
}



void __fastcall FUN_10083350(int param_1)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  char *local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x5d0) != '\0') {
    pcVar3 = (char *)FUN_100a0640(*(undefined4 *)(param_1 + 0x5cc));
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      iVar4 = FUN_10128360(pcVar3,1,0xffffffff,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
      if (iVar4 != 0) {
        local_c = (char *)(param_1 + 0x6d4);
        iVar6 = 1;
        puVar5 = (uint *)(param_1 + 0x5d8);
        local_8 = 0x3f;
        do {
          uVar2 = *puVar5;
          if ((((uVar2 != 0xffffffff) &&
               (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
               piVar1 != (int *)0x0)) && (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
            FUN_101280b0(iVar4,iVar6,*piVar1,1,0,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
          }
          if (*local_c != '\0') {
            FUN_10083240(iVar6,*local_c);
          }
          local_c = local_c + 1;
          puVar5 = puVar5 + 1;
          iVar6 = iVar6 + 1;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
        FUN_10127e10(iVar4,0);
        if (0.01 < *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x5d4)) {
          CVProfile::EnterScope
                    ((CVProfile *)g_VProfCurrentProfile_exref,
                     "C_ParticleSystem::ClientThink SkipToTime",0,"Particle Simulation",false,4);
                    // WARNING: Could not recover jumptable at 0x100834c4. Too many branches
                    // WARNING: Treating indirect jump as call
          CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
          return;
        }
      }
    }
  }
  return;
}



void FUN_100835b0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  cVar1 = FUN_100d4ea0();
  if (cVar1 == '\0') {
    if (*(int *)(param_1 + 0x54) != 0) {
      if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
        iVar2 = FUN_102ec630(*(int *)(param_1 + 0x54));
        if (iVar2 == 0) {
                    // WARNING: Could not recover jumptable at 0x10083842. Too many branches
                    // WARNING: Treating indirect jump as call
          Error();
          return;
        }
        local_28 = FUN_10130a00(0,iVar2,param_1,0,param_2);
        if (local_28 != 0) {
          local_30 = *(undefined4 *)(local_28 + 0x2b0);
          if (*(int *)(local_28 + 0x2b0) != 0) {
            *(undefined4 **)(*(int *)(local_28 + 0x2b0) + 4) = &local_30;
          }
          local_2c = 0;
          *(undefined4 **)(local_28 + 0x2b0) = &local_30;
          if (local_28 != 0) {
            if (*(int *)(local_28 + 0x58) != 0) {
              FUN_10083290(param_1);
              FUN_10130000(0,param_1);
              FUN_10130000(1,param_1 + 0xc);
              if ((*(byte *)(param_1 + 0x30) & 4) == 0) {
                puVar3 = local_24;
                puVar4 = local_c;
              }
              else {
                puVar3 = local_c;
                puVar4 = local_24;
              }
              FUN_1034ac50(param_1 + 0x24,puVar4,local_18,puVar3);
              FUN_101302e0(0,local_c,local_18,local_24);
            }
            if (local_28 != 0) {
              FUN_102ebd00(&local_30);
              return;
            }
          }
        }
      }
      else {
        iVar2 = FUN_10012b90();
        if (iVar2 != 0) {
          iVar2 = FUN_100489b0(*(undefined4 *)(param_1 + 0x34));
          if (iVar2 != 0) {
            cVar1 = (**(code **)(*(int *)(iVar2 + 8) + 0x20))();
            if (cVar1 == '\0') {
              if ((*(byte *)(param_1 + 0x30) & 2) != 0) {
                FUN_101283c0(0,0,0);
              }
              local_28 = FUN_10128310(*(undefined4 *)(param_1 + 0x54),
                                      *(undefined4 *)(param_1 + 0x50),
                                      *(undefined4 *)(param_1 + 0x44),DAT_105ebd0c,DAT_105ebd10,
                                      DAT_105ebd14);
              if (local_28 != 0) {
                local_30 = *(undefined4 *)(local_28 + 0x2b0);
                if (*(int *)(local_28 + 0x2b0) != 0) {
                  *(undefined4 **)(*(int *)(local_28 + 0x2b0) + 4) = &local_30;
                }
                local_2c = 0;
                *(undefined4 **)(local_28 + 0x2b0) = &local_30;
                if (local_28 != 0) {
                  if ((*(int *)(local_28 + 0x58) != 0) && (*(int *)(param_1 + 0x50) == 2)) {
                    FUN_1012f7a0(param_2);
                    FUN_10083290(param_1);
                    FUN_10130000(0,param_1);
                    FUN_10130000(1,param_1 + 0xc);
                    FUN_1034ac50(param_1 + 0x24,local_24,local_18,local_c);
                    FUN_101302e0(0,local_24,local_18,local_c);
                  }
                  if (local_28 != 0) {
                    FUN_102ebd00(&local_30);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}



int __fastcall FUN_10083870(int param_1)

{
  char cVar1;
  
  *(undefined1 *)(param_1 + 0x41c) = 0;
  cVar1 = (**(code **)(*DAT_1054ca38 + 0x4c))("demo_polish",&DAT_103cd9f0);
  if (cVar1 == '\0') {
    (**(code **)(*DAT_1054ca38 + 0x48))("demo_polish",&DAT_103cd9f0);
  }
  return param_1;
}



void __thiscall FUN_100838b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_102db0e0(param_1,0x104,"%s%c%s","demo_polish",0x5c,param_2);
  (**(code **)(*DAT_1054ca38 + 0x48))(param_1,&DAT_103cd9f0);
  FUN_102db0e0(param_1 + 0x318,0x104,"%s%cheader.bin",param_1,0x5c);
  iVar1 = param_1 + 0x104;
  FUN_102db0e0(iVar1,0x104,"%s%c%s",param_1,0x5c,&DAT_103de284);
  iVar2 = param_1 + 0x208;
  FUN_102db0e0(iVar2,0x104,"%s%c%s",param_1,0x5c,"filtered");
  (**(code **)(*DAT_1054ca38 + 0x48))(iVar1,&DAT_103cd9f0);
  (**(code **)(*DAT_1054ca38 + 0x48))(iVar2,&DAT_103cd9f0);
  *(int *)(param_1 + 0x310) = iVar1;
  *(int *)(param_1 + 0x314) = iVar2;
  *(int *)(param_1 + 0x30c) = param_1;
  *(undefined1 *)(param_1 + 0x41c) = 1;
  return;
}



int __fastcall FUN_10083990(int param_1)

{
  return param_1 + 0x318;
}



void __thiscall FUN_100839a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_102db0e0(param_2,param_3,"%s%c%s",*(undefined4 *)(param_1 + 0x310),0x5c,param_4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100839e0(void)

{
  if ((_DAT_10547b3c & 1) == 0) {
    _DAT_10547b3c = _DAT_10547b3c | 1;
    FUN_100d4850(&DAT_10547a88,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10547ac4,"baseclass",0,0,PTR_DAT_10501c18,FUN_100d47f0);
    FUN_100d4550(&DAT_10547b00,"m_mass",0x5d8,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_10547ac4,2,"DT_PhysBox");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10083a80(void)

{
  if ((_DAT_10547bb8 & 1) == 0) {
    _DAT_10547bb8 = _DAT_10547bb8 | 1;
    FUN_100d4850(&DAT_10547b40,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10547b7c,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_10547b7c,1,"DT_Breakable");
  return 1;
}



undefined4 * __fastcall FUN_10083af0(undefined4 *param_1)

{
  FUN_100500b0();
  *param_1 = &PTR_FUN_103de3cc;
  param_1[1] = &PTR_FUN_103de31c;
  param_1[2] = &PTR_LAB_103de2e0;
  param_1[3] = &PTR_LAB_103de2c8;
  return param_1;
}



void __fastcall FUN_10083b20(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103de3cc;
  param_1[1] = &PTR_FUN_103de31c;
  param_1[2] = &PTR_LAB_103de2e0;
  param_1[3] = &PTR_LAB_103de2c8;
  FUN_1004f8d0();
  return;
}



undefined4 * __thiscall FUN_10083c00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103de3cc;
  param_1[1] = &PTR_FUN_103de31c;
  param_1[2] = &PTR_LAB_103de2e0;
  param_1[3] = &PTR_LAB_103de2c8;
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10083c70(void)

{
  if ((_DAT_10547d58 & 1) == 0) {
    _DAT_10547d58 = _DAT_10547d58 | 1;
    FUN_100d4850(&DAT_10547bf0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10547c2c,"baseclass",0,0,PTR_DAT_105005ec,FUN_100d47f0);
    FUN_101568a0(&DAT_10547c68,"m_bAwake",0x8f8,1);
    FUN_101568a0(&DAT_10547ca4,"m_hasTankGlow",0x8fa,1);
    FUN_101568a0(&DAT_10547ce0,"m_isCarryable",0x8fb,1);
    FUN_100d4850(&DAT_10547d1c,"m_spawnflags",0x900,4,0,0);
  }
  FUN_100d4520(&DAT_10547c2c,5,"DT_PhysicsProp");
  return 1;
}



uint __fastcall FUN_10083d90(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_1026b030();
  if ((*(uint *)(param_1 + 0x900) & 0x8000) != 0) {
    uVar1 = uVar1 | 0x2000;
  }
  if (*(char *)(param_1 + 0x8fa) != '\0') {
    return uVar1 | 0x1000;
  }
  if (*(char *)(param_1 + 0x8fb) != '\0') {
    uVar1 = uVar1 | 0x210;
  }
  return uVar1;
}



undefined4 * __fastcall FUN_10083dd0(undefined4 *param_1)

{
  FUN_10068300();
  param_1[0x59] = 0;
  *(undefined1 *)(param_1 + 0x23f) = 0;
  *param_1 = &PTR_FUN_103de7b4;
  param_1[1] = &PTR_FUN_103de704;
  param_1[2] = &PTR_LAB_103de6cc;
  param_1[3] = &PTR_LAB_103de6b4;
  param_1[0x176] = &PTR_LAB_103de6ac;
  *(undefined1 *)(param_1 + 0x51) = 2;
  *(undefined1 *)((int)param_1 + 0x8f9) = 1;
  return param_1;
}



undefined4 * __thiscall FUN_10083e20(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103de7b4;
  param_1[1] = &PTR_FUN_103de704;
  param_1[2] = &PTR_LAB_103de6cc;
  param_1[3] = &PTR_LAB_103de6b4;
  param_1[0x176] = &PTR_LAB_103de6ac;
  FUN_10041860();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int __fastcall FUN_10083eb0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100389c0();
  if ((iVar1 == 0) ||
     ((*(char *)(param_1 + 0x8f9) != *(char *)(param_1 + 0x8f8) &&
      (*(int *)(DAT_10547e24 + 0x30) != 0)))) {
    return 0;
  }
  return param_1 + 0x5d8;
}



undefined1 __thiscall FUN_10083ff0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x8fc) == '\0') {
    return 1;
  }
  if (*(int *)(DAT_10547d94 + 0x30) == 0) {
    return 1;
  }
  if (*(char *)(param_1 + 0x8f9) != *(char *)(param_1 + 0x8f8)) {
    if ((*(char *)(param_1 + 0x8f9) == '\0') || (*(char *)(param_1 + 0x8f8) != '\0')) {
      if (*(int *)(DAT_10547e24 + 0x30) == 0) goto LAB_100840ac;
      local_10 = 0x3f800000;
      local_c = 0;
    }
    else {
      iVar1 = *DAT_1054ca10;
      uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x78))();
      cVar2 = (**(code **)(iVar1 + 0x34))(uVar3);
      if (cVar2 == '\0') {
        return 0;
      }
      if (*(int *)(DAT_10547e24 + 0x30) == 0) goto LAB_100840ac;
      local_10 = 0;
      local_c = 0x3f800000;
    }
    local_4 = 0x3f800000;
    local_8 = 0;
    (**(code **)(*DAT_1054ca18 + 0x18))(&local_10);
  }
LAB_100840ac:
  if (*(char *)(param_1 + 0x8f8) == '\0') {
    *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) | 0x10;
  }
  *(undefined1 *)(param_1 + 0x8f9) = *(undefined1 *)(param_1 + 0x8f8);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100840f0(void)

{
  if ((_DAT_10547ec8 & 1) == 0) {
    _DAT_10547ec8 = _DAT_10547ec8 | 1;
    FUN_100d4850(&DAT_10547e50,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10547e8c,"baseclass",0,0,PTR_DAT_104fd2f8,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_10547e8c,1,"DT_PhysMagnet");
  return 1;
}



int __thiscall FUN_10084190(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_1016cb60((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar2 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar2;
  if ((0 < iVar1) && (0 < param_3)) {
    FUN_102dafa0(iVar2 + (param_2 + param_3) * 4,iVar2 + param_2 * 4,iVar1 * 4);
  }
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



undefined4 * __fastcall FUN_10084230(undefined4 *param_1)

{
  FUN_1003f0f0();
  *param_1 = &PTR_FUN_103dec64;
  param_1[1] = &PTR_FUN_103debb4;
  param_1[2] = &PTR_LAB_103deb78;
  param_1[3] = &PTR_LAB_103deb60;
  param_1[0x176] = &PTR_FUN_103deb58;
  param_1[0x23c] = 0;
  param_1[0x23d] = 0;
  param_1[0x23e] = 0;
  param_1[0x23f] = 0;
  param_1[0x240] = 0;
  param_1[0x241] = 0;
  param_1[0x242] = 0;
  param_1[0x243] = 0;
  param_1[0x244] = 0;
  param_1[0x245] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_100842e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103dec64;
  param_1[1] = &PTR_FUN_103debb4;
  param_1[2] = &PTR_LAB_103deb78;
  param_1[3] = &PTR_LAB_103deb60;
  param_1[0x176] = &PTR_FUN_103deb58;
  FUN_100918b0();
  FUN_100918b0();
  FUN_10041860();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_10084340(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"engine/occlusionproxy",param_1,param_2,0);
  FUN_10145c20(1,"engine/occlusionproxy_countdraw",param_1,param_2,0);
  return;
}



float10 FUN_10084380(float param_1,float param_2,float param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)param_2;
  fVar3 = (float10)param_1 - fVar1;
  fVar2 = (float10)param_3;
  if (fVar2 < fVar3) {
    return fVar2 + fVar1;
  }
  if (fVar3 < -fVar2) {
    return fVar1 - fVar2;
  }
  return (float10)param_1;
}



uint FUN_100843c0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc))();
  iVar2 = (**(code **)(*piVar1 + 0x2c))();
  if (iVar2 == 1) goto LAB_10084448;
  if (iVar2 != 2) {
    piVar1 = (int *)(iVar2 + -6);
    if (piVar1 == (int *)0x0) goto LAB_10084448;
    goto LAB_100843eb;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x1c))();
  piVar1 = (int *)0x0;
  if (piVar3 == (int *)0x0) {
LAB_10084417:
    piVar5 = (int *)0x0;
    if (piVar3 == (int *)0x0) goto LAB_100843eb;
    iVar2 = (**(code **)(*piVar3 + 0x228))();
    piVar1 = (int *)0x0;
    if (iVar2 == 0) goto LAB_100843eb;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar3 + 0x220))();
    if ((char)piVar1 == '\0') goto LAB_10084417;
    piVar5 = piVar3;
  }
  piVar1 = (int *)FUN_1005e020(piVar5);
  if ((char)piVar1 == '\0') {
    piVar1 = (int *)FUN_101fb220(0xffffffff);
    if (piVar5 != piVar1) {
LAB_10084448:
      uVar4 = FUN_1016d2e0(param_1,param_2);
      return uVar4;
    }
  }
LAB_100843eb:
  return (uint)piVar1 & 0xffffff00;
}



float10 FUN_10084460(int *param_1,undefined4 param_2,float param_3,float param_4,float param_5,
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
  undefined4 uStack_19c;
  int *piStack_198;
  int *piStack_194;
  char cStack_190;
  int *piStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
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
    pfVar3 = (float *)FUN_101852f0();
    fVar12 = *pfVar3;
    afStack_288[0] = pfVar3[1];
    afStack_288[1] = pfVar3[2];
    pfVar3 = (float *)FUN_101852d0();
    fStack_234 = *pfVar3 + fVar12;
    fStack_230 = pfVar3[1] + afStack_288[0];
    fStack_22c = pfVar3[2] + afStack_288[1];
    fVar11 = (float10)(**(code **)(*param_1 + 0x158))(&fStack_234,param_6 * 0.5);
    param_6 = (float)(fVar11 / (float10)(float)fVar10);
  }
  pfVar3 = (float *)FUN_101852d0();
  afStack_288[3] = param_3 - *pfVar3;
  local_278 = param_4 - pfVar3[1];
  fStack_274 = param_5 - pfVar3[2];
  FUN_1034a2e0(afStack_288 + 3);
  param_3 = param_3 - afStack_288[3] * afStack_288[2];
  param_4 = param_4 - local_278 * afStack_288[2];
  param_5 = param_5 - fStack_274 * afStack_288[2];
  param_6 = param_6 * 0.70710677;
  fVar12 = param_6 / param_7;
  pfVar3 = (float *)FUN_101852f0();
  fStack_270 = param_3 - *pfVar3 * 0.0;
  fStack_26c = param_4 - pfVar3[1] * 0.0;
  fStack_268 = param_5 - pfVar3[2] * 0.0;
  pfVar3 = (float *)FUN_10185300();
  fVar1 = *pfVar3 * param_6;
  afStack_288[0] = pfVar3[1] * param_6;
  afStack_288[1] = param_6 * pfVar3[2];
  pfVar3 = (float *)FUN_10185310();
  fStack_264 = (*pfVar3 * fVar12 + param_3) - fVar1;
  fStack_260 = (pfVar3[1] * fVar12 + param_4) - afStack_288[0];
  fStack_25c = (pfVar3[2] * fVar12 + param_5) - afStack_288[1];
  pfVar3 = (float *)FUN_10185300();
  fVar1 = *pfVar3 * param_6;
  afStack_288[0] = pfVar3[1] * param_6;
  afStack_288[1] = param_6 * pfVar3[2];
  pfVar3 = (float *)FUN_10185310();
  fStack_258 = *pfVar3 * fVar12 + param_3 + fVar1;
  fStack_254 = pfVar3[1] * fVar12 + param_4 + afStack_288[0];
  fStack_250 = pfVar3[2] * fVar12 + param_5 + afStack_288[1];
  pfVar3 = (float *)FUN_10185300();
  fVar1 = *pfVar3 * param_6;
  afStack_288[0] = pfVar3[1] * param_6;
  afStack_288[1] = param_6 * pfVar3[2];
  pfVar3 = (float *)FUN_10185310();
  afStack_24c[0] = (param_3 - *pfVar3 * fVar12) + fVar1;
  afStack_24c[1] = (param_4 - pfVar3[1] * fVar12) + afStack_288[0];
  afStack_24c[2] = (param_5 - pfVar3[2] * fVar12) + afStack_288[1];
  pfVar3 = (float *)FUN_10185300();
  fVar1 = *pfVar3 * param_6;
  afStack_288[0] = pfVar3[1] * param_6;
  afStack_288[1] = param_6 * pfVar3[2];
  pfVar3 = (float *)FUN_10185310();
  iVar7 = 0;
  afStack_24c[3] = (param_3 - fVar12 * *pfVar3) - fVar1;
  fStack_23c = (param_4 - pfVar3[1] * fVar12) - afStack_288[0];
  fStack_238 = (param_5 - pfVar3[2] * fVar12) - afStack_288[1];
  do {
    iVar4 = FUN_1017e080((int)afStack_24c + iVar7 + -0x18,(int)&fStack_40 + iVar7);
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
  uStack_180 = CONCAT31(uStack_180._1_3_,1);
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
  FUN_100220d0();
  uVar9 = 0;
  pfVar3 = afStack_288 + 1;
  do {
    *pfStack_a0 = (float)piVar5;
    pfStack_a0[1] = fVar14;
    pfStack_a0[2] = fVar1;
    FUN_100227d0();
    *pfStack_a0 = pfVar3[-1];
    pfStack_a0[1] = *pfVar3;
    pfStack_a0[2] = pfVar3[1];
    FUN_100227d0();
    uVar9 = uVar9 + 1;
    uVar6 = uVar9 & 0x80000003;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    *pfStack_a0 = afStack_288[uVar6 * 3];
    pfStack_a0[1] = afStack_288[uVar6 * 3 + 1];
    pfStack_a0[2] = afStack_288[uVar6 * 3 + 2];
    FUN_100227d0();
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
    FUN_100221b0(piStack_194,iVar7);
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



void __thiscall
FUN_10084c40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  if ((*(byte *)(param_1 + 8) & 2) == 0) {
    if ((*(int *)(DAT_10547ffc + 0x30) != 0) && (iVar1 = FUN_10185350(), iVar1 == 0)) {
      uVar2 = FUN_10362b70(*(undefined4 *)(PTR_DAT_10503500 + 4));
      uVar2 = FUN_10362b70(uVar2);
      uVar2 = FUN_10362b70(uVar2);
      DevMsg(1,"Draw Proxy: qh:%d org:<%d,%d,%d> (frame:%d)\n",param_1[6],uVar2);
    }
    fVar3 = (float10)FUN_10084460(param_2,param_1[6],*param_1,param_1[1],param_1[2],param_3,param_4,
                                  param_5,param_6);
    param_1[5] = (float)fVar3;
    if (fVar3 < (float10)0) {
      param_1[5] = (float)(float10)0;
      *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xfffc;
      return;
    }
  }
  uVar2 = *(undefined4 *)(PTR_DAT_10503500 + 4);
  *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xfffc;
  param_1[3] = uVar2;
  return;
}



void __thiscall
FUN_10084d10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  if ((*(byte *)(param_1 + 8) & 2) == 0) {
    FUN_10084460(param_2,param_1[7],*param_1,param_1[1],param_1[2],param_3,param_4,param_5,param_6);
  }
  return;
}



float10 FUN_10084d90(float *param_1,char param_2)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  float local_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined **local_78 [4];
  undefined1 local_68 [44];
  float local_3c;
  
  pfVar1 = (float *)FUN_101852d0();
  local_94 = SQRT((param_1[1] - pfVar1[1]) * (param_1[1] - pfVar1[1]) +
                  (param_1[2] - pfVar1[2]) * (param_1[2] - pfVar1[2]) +
                  (*param_1 - *pfVar1) * (*param_1 - *pfVar1));
  fStack_8c = 0.0;
  fStack_88 = 0.0;
  uStack_84 = 0;
  local_90 = local_94;
  iVar2 = FUN_1005dfb0(0xffffffff);
  if (iVar2 != 0) {
    fVar4 = (float10)FUN_1001d270();
    local_94 = (float)(fVar4 * (float10)local_90);
  }
  if (param_2 != '\0') {
    local_90 = *param_1;
    fStack_8c = param_1[1];
    fStack_88 = param_1[2];
    if (4.0 < local_94) {
      pfVar1 = (float *)FUN_101852f0();
      local_90 = local_90 - *pfVar1 * 4.0;
      fStack_8c = fStack_8c - pfVar1[1] * 4.0;
      fStack_88 = fStack_88 - pfVar1[2] * 4.0;
    }
    FUN_1016d2c0(0,0,0);
    local_78[0] = &PTR_FUN_103df004;
    uVar3 = FUN_101852d0(&local_90,0x46004081,local_78,local_68);
    FUN_10013020(uVar3);
    if (local_3c != 1.0) {
      return (float10)-1.0;
    }
  }
  return (float10)local_94;
}



undefined4 FUN_10084ec0(void)

{
  if ((*(int *)(DAT_10547f6c + 0x30) == 0) || (DAT_105480c4 == '\0')) {
    return 0;
  }
  return 1;
}



uint __fastcall FUN_10084ee0(int *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1 + 0xb);
  if (uVar1 == 0xffff) {
    uVar2 = param_1[0xc];
    if (((uVar2 & 0xffff) != uVar2) || ((short)uVar2 == -1)) {
      if (DAT_10547ee8 < 10) {
        Warning("CUtlMultiList overflow! (exhausted index range)\n");
        DAT_10547ee8 = DAT_10547ee8 + 1;
      }
      return 0xffff;
    }
    if (uVar2 == param_1[1]) {
      FUN_101275b0(1);
      param_1[0xd] = *param_1;
      uVar2 = param_1[0xc];
      if (param_1[1] <= (int)uVar2) {
        if (DAT_10547ee4 < 10) {
          Warning("CUtlMultiList overflow! (exhausted memory allocator)\n");
          DAT_10547ee4 = DAT_10547ee4 + 1;
        }
        return 0xffff;
      }
    }
    uVar1 = *(ushort *)(param_1 + 0xc);
    param_1[0xc] = uVar2 + 1;
  }
  else {
    *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(*param_1 + 0x1a + (uint)uVar1 * 0x1c);
  }
  iVar3 = (uint)uVar1 * 0x1c;
  *(ushort *)(iVar3 + 0x18 + *param_1) = uVar1;
  *(ushort *)(iVar3 + 0x1a + *param_1) = uVar1;
  *(short *)((int)param_1 + 0x2e) = *(short *)((int)param_1 + 0x2e) + 1;
  iVar3 = *param_1 + iVar3;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined2 *)(iVar3 + 0xe) = 0;
    *(undefined2 *)(iVar3 + 0xc) = 0xffff;
    *(undefined1 *)(iVar3 + 0x10) = 0;
  }
  return (uint)uVar1;
}



void __fastcall FUN_10084fd0(int *param_1)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  
  uVar1 = param_1[0xc];
  if (uVar1 != 0) {
    uVar4 = 0xffff;
    while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
      iVar5 = (uVar1 & 0xffff) * 0x1c;
      *(undefined2 *)(iVar5 + 0x1a + *param_1) = uVar4;
      uVar4 = (undefined2)uVar1;
      *(undefined2 *)(iVar5 + 0x18 + *param_1) = uVar4;
    }
    uVar3 = *(ushort *)(param_1 + 6);
    *(undefined2 *)(param_1 + 0xb) = 0;
    if (uVar3 != 0xffff) {
      iVar5 = param_1[3];
      do {
        iVar2 = (uint)uVar3 * 10;
        *(undefined2 *)(iVar5 + iVar2) = 0xffff;
        *(undefined2 *)(param_1[3] + 2 + iVar2) = 0xffff;
        *(undefined2 *)(param_1[3] + 4 + iVar2) = 0;
        iVar5 = param_1[3];
        uVar3 = *(ushort *)(iVar5 + 8 + iVar2);
      } while (uVar3 != 0xffff);
    }
    *(undefined2 *)((int)param_1 + 0x2e) = 0;
  }
  return;
}



uint __thiscall FUN_10085070(int *param_1,char param_2)

{
  ushort *puVar1;
  ushort uVar2;
  undefined2 uVar5;
  ushort *puVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar4;
  int iVar6;
  ushort local_2;
  
  uVar2 = *(ushort *)(param_1 + 4);
  if (uVar2 == 0xffff) {
    puVar1 = (ushort *)((int)param_1 + 0x16);
    iVar6 = param_1[1];
    if ((int)(uint)*(ushort *)((int)param_1 + 0x16) < iVar6) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar6) {
        uVar2 = *puVar1 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    else {
      iVar6 = param_1[1];
      uVar2 = (0 < iVar6) - 1;
    }
    uVar5 = (undefined2)((uint)&local_2 >> 0x10);
    if (iVar6 <= (int)(uint)uVar2) {
      FUN_102e1ec0(1);
      param_1[6] = *param_1;
      iVar6 = param_1[1];
      if ((int)(uint)*puVar1 < iVar6) {
        puVar3 = (ushort *)FUN_101b2c00(&local_2,puVar1);
      }
      else {
        iVar6 = param_1[1];
        puVar3 = &local_2;
      }
      uVar2 = *puVar3;
      uVar5 = (undefined2)((uint)puVar3 >> 0x10);
      if (iVar6 <= (int)(uint)uVar2) {
        if (DAT_10547ef0 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10547ef0 = DAT_10547ef0 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_10547eec < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10547eec = DAT_10547eec + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 8 + (uint)uVar2 * 10);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 10;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 8 + *param_1) = uVar2;
    *(ushort *)(iVar6 + 6 + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 8 + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 6 + *param_1) = 0xffff;
  return uVar4;
}



uint __thiscall FUN_10085210(int *param_1,char param_2)

{
  ushort *puVar1;
  ushort uVar2;
  undefined2 uVar5;
  ushort *puVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar4;
  int iVar6;
  ushort local_2;
  
  uVar2 = *(ushort *)(param_1 + 4);
  if (uVar2 == 0xffff) {
    puVar1 = (ushort *)((int)param_1 + 0x16);
    iVar6 = param_1[1];
    if ((int)(uint)*(ushort *)((int)param_1 + 0x16) < iVar6) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar6) {
        uVar2 = *puVar1 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    else {
      iVar6 = param_1[1];
      uVar2 = (0 < iVar6) - 1;
    }
    uVar5 = (undefined2)((uint)&local_2 >> 0x10);
    if (iVar6 <= (int)(uint)uVar2) {
      FUN_102e1ec0(1);
      param_1[6] = *param_1;
      iVar6 = param_1[1];
      if ((int)(uint)*puVar1 < iVar6) {
        puVar3 = (ushort *)FUN_101b2c00(&local_2,puVar1);
      }
      else {
        iVar6 = param_1[1];
        puVar3 = &local_2;
      }
      uVar2 = *puVar3;
      uVar5 = (undefined2)((uint)puVar3 >> 0x10);
      if (iVar6 <= (int)(uint)uVar2) {
        if (DAT_10547ef8 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10547ef8 = DAT_10547ef8 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_10547ef4 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10547ef4 = DAT_10547ef4 + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 8 + (uint)uVar2 * 10);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 10;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 8 + *param_1) = uVar2;
    *(ushort *)(iVar6 + 6 + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 8 + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 6 + *param_1) = 0xffff;
  return uVar4;
}



int __fastcall FUN_100853b0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) & 0xffe0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0xffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  uVar2 = (**(code **)(*piVar1 + 0x138))();
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  uVar2 = (**(code **)(*piVar1 + 0x138))();
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(*piVar1 + 4))();
  return param_1;
}



void __fastcall FUN_10085430(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (**(code **)(*piVar1 + 0x13c))(*(int *)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)(*piVar1 + 0x13c))(*(int *)(param_1 + 0x1c));
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x10085491. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



void __fastcall FUN_100854a0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (**(code **)(*piVar1 + 0x168))(*(int *)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)(*piVar1 + 0x168))(*(int *)(param_1 + 0x1c));
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x10085501. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



float10 __thiscall FUN_10085510(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  int iStack_c;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return (float10)0;
  }
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) goto LAB_10085778;
  piVar3 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) | 1;
  iVar4 = -1;
  iVar5 = -1;
  iStack_c = -1;
  if (*(int *)(DAT_10547f24 + 0x30) == 0) {
    if (*(int *)(param_1 + 0xc) != -1) {
      iVar5 = (**(code **)(*piVar3 + 0x148))(*(undefined4 *)(param_1 + 0x18));
    }
    if ((*(int *)(DAT_10547ffc + 0x30) != 0) && (iVar4 = FUN_10185350(), iVar4 == 0)) {
      DevMsg(1,"Pixels visible: %d (qh:%d) (frame:%d)\n",iVar5,*(undefined4 *)(param_1 + 0x18),
             *(undefined4 *)(PTR_DAT_10503500 + 4));
    }
    if (iVar5 < 0) {
      fVar1 = *(float *)(param_1 + 0x14);
      fVar2 = *(float *)(param_1 + 0x10);
      *(ushort *)(param_1 + 0x20) =
           (ushort)(-1 < *(int *)(param_1 + 0xc)) * 2 | *(ushort *)(param_1 + 0x20) & 0xfffd;
      FUN_100227b0();
      return (float10)(fVar1 * fVar2);
    }
    *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) | 4;
    if (*(int *)(param_1 + 0xc) == *(int *)(PTR_DAT_10503500 + 4) + -1) {
      param_2 = *(float *)(PTR_DAT_10503500 + 0x10) * param_2;
      fVar1 = 0.0;
      if (0 < iVar5) {
        param_2 = param_2 * 0.5;
        fVar1 = 1.0;
      }
      goto LAB_1008562f;
    }
LAB_1008575d:
    fVar6 = (float10)0;
  }
  else {
    if (*(int *)(param_1 + 0xc) != -1) {
      iVar4 = (**(code **)(*piVar3 + 0x148))(*(undefined4 *)(param_1 + 0x1c));
      iStack_c = (**(code **)(*piVar3 + 0x148))(*(undefined4 *)(param_1 + 0x18));
    }
    if ((*(int *)(DAT_10547ffc + 0x30) != 0) && (iVar5 = FUN_10185350(), iVar5 == 0)) {
      DevMsg(1,"Pixels visible: %d (qh:%d) Pixels possible: %d (qh:%d) (frame:%d)\n",iStack_c,
             *(undefined4 *)(param_1 + 0x18),iVar4,*(undefined4 *)(param_1 + 0x1c),
             *(undefined4 *)(PTR_DAT_10503500 + 4));
    }
    if ((iStack_c < 0) || (iVar4 < 0)) {
      fVar1 = *(float *)(param_1 + 0x14);
      fVar2 = *(float *)(param_1 + 0x10);
      *(ushort *)(param_1 + 0x20) =
           (ushort)(-1 < *(int *)(param_1 + 0xc)) * 2 | *(ushort *)(param_1 + 0x20) & 0xfffd;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xc))();
        (**(code **)(*piVar3 + 4))();
      }
      return (float10)(fVar1 * fVar2);
    }
    *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) | 4;
    if (iVar4 < 1) goto LAB_1008575d;
    fVar1 = (float)iStack_c / -1.0;
    if (NAN(fVar1) || 0.95 < fVar1 == (fVar1 == 0.95)) {
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
    }
    else {
      fVar1 = 1.0;
    }
    param_2 = *(float *)(PTR_DAT_10503500 + 0x10) * param_2;
LAB_1008562f:
    fVar6 = (float10)FUN_10084380(fVar1,*(undefined4 *)(param_1 + 0x10),param_2);
  }
  *(float *)(param_1 + 0x10) = (float)fVar6;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))();
    (**(code **)(*piVar3 + 4))();
  }
LAB_10085778:
  return (float10)*(float *)(param_1 + 0x14) * (float10)*(float *)(param_1 + 0x10);
}



uint __thiscall FUN_10085790(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar2 = *(ushort *)(*(int *)(param_1 + 0x50) + (uint)*(ushort *)(param_2 + 0xc) * 10);
  if (uVar2 != 0xffff) {
    do {
      uVar3 = (uint)uVar2;
      iVar1 = *(int *)(param_1 + 0x44) + uVar3 * 0x28;
      if ((*(ushort *)(*(int *)(param_1 + 0x44) + 0x22 + uVar3 * 0x28) == param_4) &&
         (param_3 == (*(byte *)(iVar1 + 0x20) >> 3 & 3))) {
        return uVar3;
      }
      uVar2 = *(ushort *)(iVar1 + 0x26);
    } while (uVar2 != 0xffff);
  }
  return 0xffff;
}



uint __thiscall FUN_10085850(int *param_1,ushort param_2,ushort param_3)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)param_3;
  uVar4 = uVar3;
  if ((int)uVar3 < param_1[0xc]) {
    iVar2 = *param_1;
    uVar4 = iVar2 + uVar3 * 0x1c;
    if (*(ushort *)(iVar2 + 0x18 + uVar3 * 0x1c) != param_3) {
      if (*(ushort *)(uVar4 + 0x18) == 0xffff) {
        *(undefined2 *)(param_1[3] + (uint)param_2 * 10) = *(undefined2 *)(uVar4 + 0x1a);
      }
      else {
        *(undefined2 *)(iVar2 + 0x1a + (uint)*(ushort *)(uVar4 + 0x18) * 0x1c) =
             *(undefined2 *)(uVar4 + 0x1a);
      }
      if (*(ushort *)(uVar4 + 0x1a) == 0xffff) {
        *(undefined2 *)(param_1[3] + 2 + (uint)param_2 * 10) = *(undefined2 *)(uVar4 + 0x18);
      }
      else {
        *(undefined2 *)(*param_1 + 0x18 + (uint)*(ushort *)(uVar4 + 0x1a) * 0x1c) =
             *(undefined2 *)(uVar4 + 0x18);
      }
      *(ushort *)(uVar4 + 0x1a) = param_3;
      *(ushort *)(uVar4 + 0x18) = param_3;
      iVar2 = param_1[3];
      psVar1 = (short *)(iVar2 + 4 + (uint)param_2 * 10);
      *psVar1 = *psVar1 + -1;
      uVar4 = iVar2 + 4 + (uint)param_2 * 10;
      if (param_1[10] != 0) {
        *(undefined2 *)(param_1[10] + uVar3 * 2) = 0xffff;
        uVar4 = uVar3;
      }
    }
  }
  return uVar4;
}



uint __thiscall FUN_10085920(int *param_1,ushort param_2,ushort param_3)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)param_3;
  uVar4 = uVar3;
  if ((int)uVar3 < param_1[0xc]) {
    iVar2 = *param_1;
    uVar4 = iVar2 + uVar3 * 0x28;
    if (*(ushort *)(iVar2 + 0x24 + uVar3 * 0x28) != param_3) {
      if (*(ushort *)(uVar4 + 0x24) == 0xffff) {
        *(undefined2 *)(param_1[3] + (uint)param_2 * 10) = *(undefined2 *)(uVar4 + 0x26);
      }
      else {
        *(undefined2 *)(iVar2 + 0x26 + (uint)*(ushort *)(uVar4 + 0x24) * 0x28) =
             *(undefined2 *)(uVar4 + 0x26);
      }
      if (*(ushort *)(uVar4 + 0x26) == 0xffff) {
        *(undefined2 *)(param_1[3] + 2 + (uint)param_2 * 10) = *(undefined2 *)(uVar4 + 0x24);
      }
      else {
        *(undefined2 *)(*param_1 + 0x24 + (uint)*(ushort *)(uVar4 + 0x26) * 0x28) =
             *(undefined2 *)(uVar4 + 0x24);
      }
      *(ushort *)(uVar4 + 0x26) = param_3;
      *(ushort *)(uVar4 + 0x24) = param_3;
      iVar2 = param_1[3];
      psVar1 = (short *)(iVar2 + 4 + (uint)param_2 * 10);
      *psVar1 = *psVar1 + -1;
      uVar4 = iVar2 + 4 + (uint)param_2 * 10;
      if (param_1[10] != 0) {
        *(undefined2 *)(param_1[10] + uVar3 * 2) = 0xffff;
      }
    }
  }
  return uVar4;
}



int __thiscall FUN_100859e0(int *param_1,uint param_2,ushort param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  undefined2 uVar4;
  
  FUN_10085850(param_2,param_4);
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



int __thiscall FUN_10085aa0(int *param_1,uint param_2,ushort param_3,uint param_4)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_10085920(param_2,param_4);
  iVar1 = *param_1 + (param_4 & 0xffff) * 0x28;
  *(ushort *)(iVar1 + 0x24) = param_3;
  uVar4 = (undefined2)param_4;
  if (param_3 == 0xffff) {
    iVar3 = (param_2 & 0xffff) * 10;
    *(undefined2 *)(iVar1 + 0x26) = *(undefined2 *)(iVar3 + param_1[3]);
    *(undefined2 *)(iVar3 + param_1[3]) = uVar4;
  }
  else {
    iVar3 = *param_1 + (uint)param_3 * 0x28;
    *(undefined2 *)(iVar1 + 0x26) = *(undefined2 *)(iVar3 + 0x26);
    *(undefined2 *)(iVar3 + 0x26) = uVar4;
  }
  if (*(ushort *)(iVar1 + 0x26) == 0xffff) {
    *(undefined2 *)(param_1[3] + 2 + (param_2 & 0xffff) * 10) = uVar4;
  }
  else {
    *(undefined2 *)(*param_1 + 0x24 + (uint)*(ushort *)(iVar1 + 0x26) * 0x28) = uVar4;
  }
  iVar1 = param_1[3];
  psVar2 = (short *)(iVar1 + 4 + (param_2 & 0xffff) * 10);
  *psVar2 = *psVar2 + 1;
  if (param_1[10] != 0) {
    *(short *)(param_1[10] + (param_4 & 0xffff) * 2) = (short)param_2;
  }
  return iVar1 + 4 + (param_2 & 0xffff) * 10;
}



void __fastcall FUN_10085b50(int param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar6;
  undefined4 uStack_8;
  
  if ((((*(int *)(DAT_10547f6c + 0x30) == 0) || (DAT_105480c4 == '\0')) &&
      (iVar3 = FUN_10185350(), -1 < iVar3)) ||
     (*(short *)(*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x7e) * 10) == -1)) {
    return;
  }
  (**(code **)(*DAT_1054ca0c + 0x1f8))();
  piVar4 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  if (*(char *)(param_1 + 0x8d) == '\0') {
    uStack_8 = *(undefined4 *)(param_1 + 0x84);
  }
  else {
    uStack_8 = *(undefined4 *)(param_1 + 0x88);
  }
  (**(code **)(*piVar4 + 0x24))(uStack_8,0);
  if ((*(int *)(DAT_10547f24 + 0x30) != 0) && (*(char *)(param_1 + 0x8d) == '\0')) {
    (**(code **)(*piVar4 + 0x2c))(0,0x3c23d70a);
    for (uVar1 = *(ushort *)(*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x7e) * 10);
        uVar1 != 0xffff; uVar1 = *(ushort *)((uint)uVar1 * 0x1c + 0x1a + *(int *)(param_1 + 0xc))) {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0xc) + (uint)uVar1 * 0x1c);
      uVar5 = FUN_10185350();
      sVar2 = FUN_10085790(puVar6,unaff_EBP,uVar5);
      if (sVar2 != -1) {
        FUN_10084d10(piVar4,*puVar6,puVar6[1],unaff_EDI,*(undefined1 *)(puVar6 + 4));
      }
    }
    (**(code **)(*piVar4 + 0x2c))(0,0x3f800000);
  }
  for (uVar1 = *(ushort *)(*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x7e) * 10);
      uVar1 != 0xffff; uVar1 = *(ushort *)((uint)uVar1 * 0x1c + 0x1a + *(int *)(param_1 + 0xc))) {
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0xc) + (uint)uVar1 * 0x1c);
    uVar5 = FUN_10185350();
    sVar2 = FUN_10085790(puVar6,unaff_ESI,uVar5);
    if (sVar2 != -1) {
      FUN_10084c40(piVar4,*puVar6,puVar6[1],unaff_EBX,*(undefined1 *)(puVar6 + 4));
    }
  }
  (**(code **)(*piVar4 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x10085d63. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 4))();
  return;
}



void FUN_10085d70(void)

{
  FUN_10085b50();
  return;
}



void __fastcall FUN_10085d80(int *param_1)

{
  int iVar1;
  
  FUN_10084fd0();
  if (param_1[10] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[10]);
  }
  FUN_100bb4c0();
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



void __fastcall FUN_10085e00(int *param_1)

{
  int *piVar1;
  
  FUN_10084fd0();
  piVar1 = param_1 + 3;
  FUN_100bb4c0();
  if (-1 < param_1[5]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[4] = 0;
  }
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0xffff;
  param_1[9] = *piVar1;
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  FUN_100bb4c0();
  if (-1 < param_1[5]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[4] = 0;
  }
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0xffff;
  param_1[9] = *piVar1;
  *(undefined2 *)(param_1 + 0xb) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = *param_1;
  return;
}



ushort __fastcall FUN_10085ec0(int *param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar3 = *(ushort *)(param_1 + 0xb);
  if (uVar3 == 0xffff) {
    uVar2 = param_1[0xc];
    if (((uVar2 & 0xffff) != uVar2) || ((short)uVar2 == -1)) {
      if (DAT_10547f00 < 10) {
        Warning("CUtlMultiList overflow! (exhausted index range)\n");
        DAT_10547f00 = DAT_10547f00 + 1;
      }
      return 0xffff;
    }
    if (uVar2 == param_1[1]) {
      FUN_1015b470(1);
      uVar2 = param_1[0xc];
      param_1[0xd] = *param_1;
      if (param_1[1] <= (int)uVar2) {
        if (DAT_10547efc < 10) {
          Warning("CUtlMultiList overflow! (exhausted memory allocator)\n");
          DAT_10547efc = DAT_10547efc + 1;
        }
        return 0xffff;
      }
    }
    uVar3 = *(ushort *)(param_1 + 0xc);
    param_1[0xc] = uVar2 + 1;
  }
  else {
    *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(*param_1 + 0x26 + (uint)uVar3 * 0x28);
  }
  iVar1 = (uint)uVar3 * 0x28;
  *(ushort *)(iVar1 + 0x24 + *param_1) = uVar3;
  *(ushort *)(iVar1 + 0x26 + *param_1) = uVar3;
  *(short *)((int)param_1 + 0x2e) = *(short *)((int)param_1 + 0x2e) + 1;
  if (*param_1 + iVar1 != 0) {
    FUN_100853b0();
  }
  return uVar3;
}



void __thiscall FUN_10085fa0(int param_1,int param_2,char param_3)

{
  int *piVar1;
  short *psVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar3 = *(ushort *)(*(int *)(param_1 + 0x50) + (uint)*(ushort *)(param_2 + 0xc) * 10);
  if (uVar3 != 0xffff) {
    piVar1 = (int *)(param_1 + 0x44);
    do {
      uVar8 = (uint)uVar3;
      iVar7 = uVar8 * 0x28;
      uVar4 = *(ushort *)(*piVar1 + 0x26 + iVar7);
      if ((param_3 != '\0') ||
         (1 < *(int *)(PTR_DAT_10503500 + 4) - *(int *)(*piVar1 + iVar7 + 0xc))) {
        FUN_10085920(*(undefined2 *)(param_2 + 0xc),uVar8);
        uVar5 = *(ushort *)(param_1 + 0x7c);
        FUN_10085920((uint)uVar5,uVar8);
        iVar7 = *piVar1 + iVar7;
        *(undefined2 *)(iVar7 + 0x24) = 0xffff;
        iVar6 = (uint)uVar5 * 10;
        *(undefined2 *)(iVar7 + 0x26) = *(undefined2 *)(iVar6 + *(int *)(param_1 + 0x50));
        *(ushort *)(iVar6 + *(int *)(param_1 + 0x50)) = uVar3;
        if (*(ushort *)(iVar7 + 0x26) == 0xffff) {
          *(ushort *)(iVar6 + 2 + *(int *)(param_1 + 0x50)) = uVar3;
        }
        else {
          *(ushort *)(*piVar1 + 0x24 + (uint)*(ushort *)(iVar7 + 0x26) * 0x28) = uVar3;
        }
        psVar2 = (short *)(iVar6 + 4 + *(int *)(param_1 + 0x50));
        *psVar2 = *psVar2 + 1;
        if (*(int *)(param_1 + 0x6c) != 0) {
          *(ushort *)(*(int *)(param_1 + 0x6c) + uVar8 * 2) = uVar5;
        }
      }
      uVar3 = uVar4;
    } while (uVar4 != 0xffff);
  }
  return;
}



uint __fastcall FUN_100860b0(int param_1)

{
  short sVar1;
  undefined2 extraout_var;
  uint uVar2;
  
  sVar1 = *(short *)(*(int *)(param_1 + 0x50) + (uint)*(ushort *)(param_1 + 0x7c) * 10);
  if (sVar1 == -1) {
    uVar2 = FUN_10085ec0();
    return uVar2 & 0xffff;
  }
  FUN_10085920((uint)*(ushort *)(param_1 + 0x7c),sVar1);
  FUN_100854a0();
  return CONCAT22(extraout_var,sVar1);
}



ushort __fastcall FUN_10086100(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar3 = FUN_10085070(0);
  if (uVar3 == 0xffff) {
    return 0xffff;
  }
  FUN_102e2110(uVar3);
  iVar1 = *param_1 + (uint)uVar3 * 10;
  *(undefined2 *)(iVar1 + 8) = 0xffff;
  uVar2 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar1 + 6) = uVar2;
  *(ushort *)((int)param_1 + 0xe) = uVar3;
  if (uVar2 == 0xffff) {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    *(ushort *)(param_1 + 3) = uVar3;
    return uVar3;
  }
  *(ushort *)(*param_1 + 8 + (uint)uVar2 * 10) = uVar3;
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  return uVar3;
}



void __fastcall FUN_10086180(int *param_1)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  uint local_4;
  
  uVar1 = param_1[0xc];
  if (uVar1 != 0) {
    local_4 = 0xffff;
    while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
      uVar6 = uVar1 & 0xffff;
      sVar5 = (short)uVar1;
      if (((int)uVar6 < param_1[0xc]) &&
         ((*(short *)(*param_1 + 0x24 + uVar6 * 0x28) != sVar5 ||
          (*(short *)(*param_1 + uVar6 * 0x28 + 0x26) == sVar5)))) {
        FUN_10085430();
      }
      *(undefined2 *)(uVar6 * 0x28 + 0x26 + *param_1) = (undefined2)local_4;
      *(short *)(uVar6 * 0x28 + 0x24 + *param_1) = sVar5;
      local_4 = uVar1 & 0xffff;
    }
    uVar3 = *(ushort *)(param_1 + 6);
    *(undefined2 *)(param_1 + 0xb) = 0;
    if (uVar3 != 0xffff) {
      iVar4 = param_1[3];
      do {
        iVar2 = (uint)uVar3 * 10;
        *(undefined2 *)(iVar4 + iVar2) = 0xffff;
        *(undefined2 *)(param_1[3] + 2 + iVar2) = 0xffff;
        *(undefined2 *)(param_1[3] + 4 + iVar2) = 0;
        iVar4 = param_1[3];
        uVar3 = *(ushort *)(iVar4 + 8 + iVar2);
      } while (uVar3 != 0xffff);
    }
    *(undefined2 *)((int)param_1 + 0x2e) = 0;
  }
  return;
}



ushort __fastcall FUN_10086240(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar3 = FUN_10085210(0);
  if (uVar3 == 0xffff) {
    return 0xffff;
  }
  FUN_102e2110(uVar3);
  iVar1 = *param_1 + (uint)uVar3 * 10;
  *(undefined2 *)(iVar1 + 8) = 0xffff;
  uVar2 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar1 + 6) = uVar2;
  *(ushort *)((int)param_1 + 0xe) = uVar3;
  if (uVar2 == 0xffff) {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    *(ushort *)(param_1 + 3) = uVar3;
    return uVar3;
  }
  *(ushort *)(*param_1 + 8 + (uint)uVar2 * 10) = uVar3;
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  return uVar3;
}



uint __thiscall FUN_100862c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  
  uVar2 = FUN_10085790(param_2,param_3,param_4);
  uVar4 = (uint)uVar2;
  if (uVar2 == 0xffff) {
    uVar3 = FUN_100860b0();
    uVar4 = (uint)uVar3;
    FUN_10085aa0(*(undefined2 *)(param_2 + 0xc),0xffff,uVar4);
    iVar1 = *(int *)(param_1 + 0x44);
    uVar2 = *(ushort *)(iVar1 + 0x20 + uVar4 * 0x28);
    *(undefined4 *)(iVar1 + 0x10 + uVar4 * 0x28) = 0;
    iVar1 = iVar1 + uVar4 * 0x28;
    *(undefined4 *)(iVar1 + 0x14) = 0x3f800000;
    *(short *)(iVar1 + 0x22) = (short)param_4;
    *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
    *(ushort *)(iVar1 + 0x20) = ((ushort)param_3 & 3) * 8 | uVar2 & 0xffe0;
    uVar4 = CONCAT22((short)((uint)iVar1 >> 0x10),uVar3);
  }
  return uVar4;
}



void __thiscall FUN_10086350(int param_1,char param_2)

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
      if ((param_2 == '\0') && (*(int *)(PTR_DAT_10503500 + 4) - *(int *)(iVar3 + 0x14 + iVar4) < 2)
         ) {
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
      FUN_10085fa0(iVar3 + iVar4,uVar5);
      if (*(short *)(*(int *)(param_1 + 0x50) + (uint)*(ushort *)(iVar3 + iVar4 + 0xc) * 10) == -1)
      {
        FUN_10085850(*(undefined2 *)(param_1 + 0x7e),local_8);
        FUN_100859e0(*(undefined2 *)(param_1 + 0x80),0xffff,local_8);
        psVar1 = (short *)(*(int *)(param_1 + 0xc) + 0xe + iVar4);
        *psVar1 = *psVar1 + 1;
      }
    } while (uVar2 != 0xffff);
  }
  return;
}



void __fastcall FUN_10086430(int *param_1)

{
  int iVar1;
  
  FUN_10086180();
  if (param_1[10] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[10]);
  }
  FUN_100bb4c0();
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



void __fastcall FUN_100864b0(int *param_1)

{
  int *piVar1;
  
  FUN_10086180();
  piVar1 = param_1 + 3;
  FUN_100bb4c0();
  if (-1 < param_1[5]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[4] = 0;
  }
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0xffff;
  param_1[9] = *piVar1;
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  FUN_100bb4c0();
  if (-1 < param_1[5]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[4] = 0;
  }
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0xffff;
  param_1[9] = *piVar1;
  *(undefined2 *)(param_1 + 0xb) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = *param_1;
  return;
}



undefined4 * __fastcall FUN_10086570(undefined4 *param_1)

{
  FUN_1010d7d0("CPixelVisibilitySystem");
  *param_1 = &PTR_LAB_103df18c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)(param_1 + 9) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x26) = 0xffff;
  *(undefined2 *)(param_1 + 10) = 0xffff;
  param_1[0xc] = param_1[6];
  param_1[0xd] = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  param_1[0xf] = 0;
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  param_1[0x10] = param_1[3];
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x62) = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  *(undefined2 *)(param_1 + 0x17) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x5e) = 0xffff;
  *(undefined2 *)(param_1 + 0x18) = 0xffff;
  param_1[0x1a] = param_1[0x14];
  *(undefined2 *)(param_1 + 0x1c) = 0xffff;
  param_1[0x1b] = 0;
  *(undefined2 *)((int)param_1 + 0x72) = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = param_1[0x11];
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  *(undefined1 *)(param_1 + 0x23) = 1;
  return param_1;
}



undefined4 __thiscall FUN_10086630(undefined4 param_1,byte param_2)

{
  FUN_10086430();
  FUN_10085d80();
  FUN_1010d390();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10086660(int param_1)

{
  int iVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  
  bVar5 = *(int *)(DAT_10547f6c + 0x30) != 0;
  *(bool *)(param_1 + 0x8c) = bVar5;
  if (bVar5) {
    piVar3 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    iVar4 = (**(code **)(*piVar3 + 0x138))();
    if (iVar4 == 0) {
      *(undefined1 *)(param_1 + 0x8c) = 0;
    }
    else {
      (**(code **)(*piVar3 + 0x13c))(iVar4);
    }
    (**(code **)(*piVar3 + 0xc))();
    (**(code **)(*piVar3 + 4))();
  }
  piVar3 = (int *)(**(code **)(*DAT_105c5e94 + 0x118))
                            ("engine/occlusionproxy","ClientEffect textures",1,0);
  *(int **)(param_1 + 0x84) = piVar3;
  (**(code **)(*piVar3 + 0x30))();
  piVar3 = (int *)(**(code **)(*DAT_105c5e94 + 0x118))
                            ("engine/occlusionproxy_countdraw","ClientEffect textures",1,0);
  *(int **)(param_1 + 0x88) = piVar3;
  (**(code **)(*piVar3 + 0x30))();
  piVar3 = (int *)(param_1 + 0x50);
  uVar2 = FUN_10086240();
  iVar4 = *piVar3;
  iVar1 = (uint)uVar2 * 10;
  *(undefined2 *)(iVar4 + 2 + iVar1) = 0xffff;
  *(undefined2 *)(iVar1 + *piVar3) = *(undefined2 *)(iVar4 + 2 + iVar1);
  *(undefined2 *)(*piVar3 + 4 + iVar1) = 0;
  *(ushort *)(param_1 + 0x7c) = uVar2;
  piVar3 = (int *)(param_1 + 0x18);
  uVar2 = FUN_10086100();
  iVar4 = *piVar3;
  iVar1 = (uint)uVar2 * 10;
  *(undefined2 *)(iVar4 + 2 + iVar1) = 0xffff;
  *(undefined2 *)(iVar1 + *piVar3) = *(undefined2 *)(iVar4 + 2 + iVar1);
  *(undefined2 *)(*piVar3 + 4 + iVar1) = 0;
  *(ushort *)(param_1 + 0x7e) = uVar2;
  piVar3 = (int *)(param_1 + 0x18);
  uVar2 = FUN_10086100();
  iVar4 = *piVar3;
  iVar1 = (uint)uVar2 * 10;
  *(undefined2 *)(iVar1 + 2 + iVar4) = 0xffff;
  *(undefined2 *)(iVar1 + *piVar3) = *(undefined2 *)(iVar1 + 2 + iVar4);
  *(undefined2 *)(iVar1 + 4 + *piVar3) = 0;
  *(ushort *)(param_1 + 0x80) = uVar2;
  return;
}



void __fastcall FUN_100867e0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x84) + 0x34))();
  *(undefined4 *)(param_1 + 0x84) = 0;
  (**(code **)(**(int **)(param_1 + 0x88) + 0x34))();
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_10086350(1);
  FUN_10085e00();
  FUN_100864b0();
  *(undefined2 *)(param_1 + 0x7c) = 0xffff;
  *(undefined2 *)(param_1 + 0x7e) = 0xffff;
  *(undefined2 *)(param_1 + 0x80) = 0xffff;
  return;
}



undefined4 __fastcall FUN_10086840(int param_1)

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
    uVar5 = FUN_10084ee0();
    piVar1 = (int *)(param_1 + 0x50);
    uVar5 = uVar5 & 0xffff;
    uVar4 = FUN_10086240();
    iVar2 = *piVar1;
    iVar3 = (uint)uVar4 * 10;
    *(undefined2 *)(iVar2 + 2 + iVar3) = 0xffff;
    *(undefined2 *)(iVar3 + *piVar1) = *(undefined2 *)(iVar2 + 2 + iVar3);
    *(undefined2 *)(*piVar1 + 4 + iVar3) = 0;
    *(ushort *)(*(int *)(param_1 + 0xc) + 0xc + uVar5 * 0x1c) = uVar4;
  }
  else {
    FUN_10085850((uint)*(ushort *)(param_1 + 0x80),uVar5);
  }
  FUN_100859e0(*(undefined2 *)(param_1 + 0x7e),0xffff,uVar5);
  return CONCAT22(extraout_var,(short)uVar5);
}



int __thiscall FUN_100868f0(int param_1,int param_2,uint *param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  uVar3 = *param_3;
  if (uVar3 != 0) {
    uVar4 = (short)uVar3 - 1;
    if ((int)(uint)uVar4 < *(int *)(param_1 + 0x3c)) {
      iVar2 = (uint)uVar4 * 0x1c;
      iVar5 = *(int *)(param_1 + 0xc) + iVar2;
      if (((*(ushort *)(iVar5 + 0x18) != uVar4) || (*(ushort *)(iVar5 + 0x1a) == uVar4)) &&
         (iVar2 = iVar2 + *(int *)(param_1 + 0xc), *(short *)(iVar2 + 0xe) == (short)(uVar3 >> 0x10)
         )) {
        return iVar2;
      }
    }
  }
  uVar3 = FUN_10086840();
  iVar2 = (uVar3 & 0xffff) * 0x1c;
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar2);
  *puVar6 = *(undefined4 *)(param_2 + 0xc);
  puVar6[1] = *(undefined4 *)(param_2 + 0x10);
  if (*(float *)(param_2 + 0x14) <= 0.0) {
    fVar1 = 8.0;
  }
  else {
    fVar1 = 1.0 / *(float *)(param_2 + 0x14);
  }
  puVar6[2] = fVar1;
  puVar6[5] = 0;
  *(undefined1 *)(puVar6 + 4) = *(undefined1 *)(param_2 + 0x19);
  *param_3 = (uint)*(ushort *)(*(int *)(param_1 + 0xc) + 0xe + iVar2) << 0x10 |
             (uVar3 & 0xffff) + 1 & 0xffff;
  return *(int *)(param_1 + 0xc) + iVar2;
}



void FUN_100869c0(void)

{
  FUN_10086350(0);
  return;
}



float10 __thiscall FUN_100869d0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float10 fVar7;
  
  if ((*(char *)(param_1 + 0x8c) != '\0') && (*(int *)(DAT_1056c26c + 0x30) == 0)) {
    iVar1 = FUN_10185350();
    if (iVar1 < 0) {
      return (float10)0;
    }
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    iVar1 = FUN_100868f0(param_2,param_3);
    uVar3 = FUN_10185350();
    uVar4 = FUN_100862c0(iVar1,uVar2,uVar3);
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x44) + (uVar4 & 0xffff) * 0x28);
    *puVar5 = *param_2;
    puVar5[1] = param_2[1];
    puVar5[2] = param_2[2];
    fVar6 = (float10)FUN_10085510(*(undefined4 *)(iVar1 + 8));
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(PTR_DAT_10503500 + 4);
    return fVar6;
  }
  fVar7 = (float10)FUN_10084d90(param_2,1);
  fVar6 = (float10)0;
  if (fVar6 < fVar7) {
    fVar6 = (float10)1;
  }
  return fVar6;
}



float10 FUN_10086ab0(undefined4 param_1,int param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  if (param_2 == 0) {
    fVar1 = (float10)FUN_10084d90(param_1,1);
    fVar2 = (float10)0;
    if (fVar2 < fVar1) {
      return (float10)1;
    }
  }
  else {
    fVar2 = (float10)FUN_100869d0(param_1,param_2);
  }
  return fVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10086bb0(void)

{
  if ((_DAT_1054830c & 1) == 0) {
    _DAT_1054830c = _DAT_1054830c | 1;
    FUN_100d4850(&DAT_105480f0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054812c,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4550(&DAT_10548168,"m_flStartScale",0x5d8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105481a4,"m_flScale",0x5dc,4,0,&LAB_10086af0);
    FUN_100d4550(&DAT_105481e0,"m_flScaleTime",0x5e0,4,0,&LAB_10086b30);
    FUN_100d4850(&DAT_1054821c,"m_nFlags",0x5e4,4,0,0);
    FUN_100d4850(&DAT_10548258,"m_nPlasmaModelIndex",0x5e8,4,0,0);
    FUN_100d4850(&DAT_10548294,"m_nPlasmaModelIndex2",0x5ec,4,0,0);
    FUN_100d4850(&DAT_105482d0,"m_nGlowModelIndex",0x5f0,4,0,0);
  }
  FUN_100d4520(&DAT_1054812c,8,"DT_Plasma");
  return 1;
}



void __fastcall FUN_10086ce0(int param_1)

{
  float fVar1;
  
  if (*(float *)(param_1 + 0x5fc) == *(float *)(param_1 + 0x5f4)) {
    return;
  }
  if (*(float *)(param_1 + 0x604) < *(float *)(PTR_DAT_10503500 + 0xc)) {
    *(undefined4 *)(param_1 + 0x5d8) = *(undefined4 *)(param_1 + 0x5fc);
    *(undefined4 *)(param_1 + 0x5f4) = *(undefined4 *)(param_1 + 0x5fc);
    return;
  }
  fVar1 = (*(float *)(param_1 + 0x5fc) - *(float *)(param_1 + 0x5f8)) *
          (1.0 - (*(float *)(param_1 + 0x604) - *(float *)(PTR_DAT_10503500 + 0xc)) /
                 (*(float *)(param_1 + 0x604) - *(float *)(param_1 + 0x600))) +
          *(float *)(param_1 + 0x5f8);
  *(float *)(param_1 + 0x5d8) = fVar1;
  *(float *)(param_1 + 0x5f4) = fVar1;
  return;
}



void __fastcall FUN_10086d60(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_103df774;
  param_1[1] = &PTR_FUN_103df6c4;
  param_1[2] = &PTR_LAB_103df68c;
  param_1[3] = &PTR_LAB_103df674;
  FUN_1004f8d0();
  iVar1 = 5;
  do {
    FUN_1004f8d0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_1004f8d0();
  return;
}



void __fastcall FUN_10086dc0(int *param_1)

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
  undefined1 local_c [8];
  undefined4 local_4;
  
  iVar10 = 0;
  piVar9 = param_1 + 0x188;
  pfVar8 = (float *)(param_1 + 0xaf4);
  do {
    fVar4 = *pfVar8 * (float)param_1[0x17d];
    fVar5 = fVar4 - (float)piVar9[0x181];
    local_4 = 0;
    FUN_1034a2e0(local_c);
    local_4 = 0;
    pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))();
    fVar2 = pfVar6[1];
    fVar3 = *pfVar6;
    iVar7 = (**(code **)(*piVar9 + 0x2c))();
    fVar1 = *(float *)(iVar7 + 8);
    if (fVar4 < 1e-06) {
      fVar4 = 1e-06;
    }
    FUN_10161bf0(fVar4,0);
    if (iVar10 != 0) {
      fVar4 = (float)piVar9[0x181] * 40.0;
      fStack_18 = fVar3 + (float)piVar9[0x18e] * fVar4;
      fStack_14 = (float)piVar9[399] * fVar4 + fVar2;
      fStack_10 = fVar4 * (float)piVar9[400] + fVar1;
      FUN_10046fc0(&fStack_18);
    }
    fVar11 = (float10)FUN_10046fb0(2);
    FUN_10047020(2,(float)((float10)fVar5 * (float10)64.0 + fVar11));
    iVar10 = iVar10 + 1;
    pfVar8 = pfVar8 + 1;
    piVar9 = piVar9 + 0x192;
  } while (iVar10 < 6);
  return;
}



undefined4 * __fastcall FUN_10086f00(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  FUN_100500b0();
  *param_1 = &PTR_FUN_103df774;
  param_1[1] = &PTR_FUN_103df6c4;
  param_1[2] = &PTR_LAB_103df68c;
  param_1[3] = &PTR_LAB_103df674;
  puVar3 = param_1 + 0x188;
  iVar2 = 5;
  do {
    FUN_10161ab0();
    *puVar3 = &PTR_FUN_103df3dc;
    puVar3[1] = &PTR_FUN_103df32c;
    puVar3[2] = &PTR_LAB_103df2f0;
    puVar3[3] = &PTR_LAB_103df2d8;
    puVar3[0x176] = &PTR_LAB_103df2d0;
    puVar3 = puVar3 + 0x192;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_10161ab0();
  param_1[0xc89] = 0xbf800000;
  param_1[0xc8a] = 0;
  param_1[0xc8c] = 0;
  param_1[0xc8b] = 0xbf800000;
  param_1[0x179] = 0;
  param_1[0x17a] = 0;
  param_1[0x176] = 0;
  param_1[0x17b] = 0;
  param_1[0x177] = 0;
  param_1[0x17c] = 0;
  param_1[0x178] = 0;
  *(undefined1 *)(param_1 + 0x186) = 0;
  param_1[0x17d] = 0;
  pcVar1 = *(code **)(param_1[0xafa] + 0x1ac);
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  param_1[0xc88] = 0;
  (*pcVar1)();
  piVar4 = param_1 + 0x188;
  iVar2 = 6;
  do {
    (**(code **)(*piVar4 + 0x1ac))();
    piVar4 = piVar4 + 0x192;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_1004fff0(3);
  return param_1;
}



undefined4 __thiscall FUN_10087030(undefined4 param_1,byte param_2)

{
  FUN_10086d60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10087090(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  char *pcVar3;
  int iVar4;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar1 = (float *)FUN_101852d0();
  pfVar2 = (float *)(**(code **)(*param_1 + 0x2c))();
  fStack_c = *pfVar2 - *pfVar1;
  fStack_8 = pfVar2[1] - pfVar1[1];
  fStack_4 = pfVar2[2] - pfVar1[2];
  FUN_1034a2e0(&fStack_c);
  pcVar3 = (char *)((int)param_1 + 0x67d);
  iVar4 = 6;
  do {
    if (0.0 < *(float *)(pcVar3 + 0x5a7)) {
      if (pcVar3[-1] != -1) {
        pcVar3[-1] = -1;
      }
      if (*pcVar3 != -1) {
        *pcVar3 = -1;
      }
      if (pcVar3[1] != -1) {
        pcVar3[1] = -1;
      }
      FUN_10161bb0(0xff,0);
    }
    FUN_10048840(0);
    pcVar3 = pcVar3 + 0x648;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



void __fastcall FUN_10087140(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  uint local_14;
  float fStack_10;
  undefined4 local_c;
  
  *(undefined4 *)(param_1 + 0x3224) = 0x3dcccccd;
  local_14 = 0;
  *(undefined4 *)(param_1 + 0x3228) = 0;
  *(undefined4 *)(param_1 + 0x322c) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0x3230) = 0;
  do {
    uVar1 = local_14;
    local_c = 0;
    fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x43b40000);
    fStack_10 = (float)fVar6;
    local_c = 0;
    iVar5 = uVar1 * 0x648 + param_1;
    FUN_1034ac10(&local_14,iVar5 + 0xc58);
    if ((uVar1 & 1) == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x5ec);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x5e8);
    }
    uVar2 = (**(code **)(*DAT_1054ca28 + 4))(uVar3);
    uVar2 = (**(code **)(*DAT_1054ca28 + 0x20))(uVar2);
    thunk_FUN_1004e320(uVar3);
    uVar3 = FUN_10046fa0();
    FUN_10046fc0(uVar3);
    iVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,uVar2);
    if ((float)iVar4 != *(float *)(iVar5 + 0xc14)) {
      *(float *)(iVar5 + 0xc14) = (float)iVar4;
    }
    fStack_10 = (float)(**(code **)(*DAT_1054ca48 + 8))(0xf,0x14);
    if ((float)(int)fStack_10 != *(float *)(iVar5 + 0xc10)) {
      *(float *)(iVar5 + 0xc10) = (float)(int)fStack_10;
    }
    FUN_10161bf0(*(undefined4 *)(param_1 + 0x5d8),0);
    FUN_10048c00(7,0);
    FUN_10048c50(0,0x7f7fffff,0);
    if (*(char *)(iVar5 + 0x67c) != -1) {
      *(undefined1 *)(iVar5 + 0x67c) = 0xff;
    }
    if (*(char *)(iVar5 + 0x67d) != -1) {
      *(undefined1 *)(iVar5 + 0x67d) = 0xff;
    }
    if (*(char *)(iVar5 + 0x67e) != -1) {
      *(undefined1 *)(iVar5 + 0x67e) = 0xff;
    }
    FUN_1004c300(0xff);
    FUN_10161bb0(0xff,0);
    *(undefined4 *)(iVar5 + 0x670) = 0xffffffff;
    if (local_14 == 0) {
      *(undefined4 *)(param_1 + 0x2bd0) = 0x3f800000;
    }
    else {
      *(float *)(param_1 + 0x2bd0 + local_14 * 4) = 1.0 - (float)(int)local_14 * 0.16666667;
    }
    local_14 = local_14 + 1;
  } while ((int)local_14 < 6);
  thunk_FUN_1004e320(*(undefined4 *)(param_1 + 0x5f0));
  uVar3 = FUN_10046fa0();
  FUN_10046fc0(uVar3);
  FUN_10161bf0(*(undefined4 *)(param_1 + 0x5d8),0);
  FUN_10048c00(5,0);
  FUN_10048c50(0,0x7f7fffff,0);
  if (*(char *)(param_1 + 0x2c44) != -1) {
    *(undefined1 *)(param_1 + 0x2c44) = 0xff;
  }
  if (*(char *)(param_1 + 0x2c45) != -1) {
    *(undefined1 *)(param_1 + 0x2c45) = 0xff;
  }
  if (*(char *)(param_1 + 0x2c46) != -1) {
    *(undefined1 *)(param_1 + 0x2c46) = 0xff;
  }
  FUN_1004c300(0xff);
  FUN_10161bb0(0xff,0);
  *(undefined4 *)(param_1 + 0x3220) = *(undefined4 *)(param_1 + 0x5d8);
  *(undefined4 *)(param_1 + 0x2c38) = 0xffffffff;
  FUN_10048840(0);
  iVar5 = 6;
  do {
    FUN_10048840(0);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}



void __fastcall FUN_10087430(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  
  fVar1 = *(float *)(PTR_DAT_10503500 + 0x10);
  pfVar7 = (float *)(param_1 + 0xc14);
  iVar6 = 6;
  do {
    fVar2 = pfVar7[-1] * fVar1 + *pfVar7;
    if (fVar2 != *pfVar7) {
      *pfVar7 = fVar2;
    }
    iVar5 = *DAT_1054ca28;
    uVar4 = (**(code **)((int)pfVar7[-0x17c] + 0x20))();
    iVar5 = (**(code **)(iVar5 + 0x20))(uVar4);
    fVar3 = (float)iVar5;
    fVar2 = *pfVar7;
    if ((!NAN(fVar3) && !NAN(fVar2)) && fVar3 < fVar2 != (fVar3 == fVar2)) {
      iVar5 = FUN_10362b70();
      if (*pfVar7 - (float)iVar5 != *pfVar7) {
        *pfVar7 = *pfVar7 - (float)iVar5;
      }
    }
    pfVar7 = pfVar7 + 0x192;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}



void __fastcall FUN_100874d0(int *param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_10086ce0();
  FUN_10087430();
  FUN_10086dc0();
  if (0.1 < (float)param_1[0x17d]) {
    fVar1 = *(float *)(PTR_DAT_10503500 + 0x10);
    while ((float)param_1[0xc8c] <= fVar1) {
      fVar1 = fVar1 - (float)param_1[0xc8c];
      param_1[0xc8c] = param_1[0xc8b];
      piVar3 = (int *)FUN_100ac910(0);
      if ((piVar3 != (int *)0x0) &&
         (iVar4 = (*(code *)**(undefined4 **)PTR_DAT_10504974)("PlasmaGlowFade"), -1 < iVar4)) {
        iVar2 = *DAT_1054ca14;
        uVar5 = (**(code **)(*param_1 + 0x2c))(0,0,0);
        uVar5 = (**(code **)(*piVar3 + 0x30))(uVar5);
        uVar5 = (**(code **)(*piVar3 + 0x2c))(uVar5);
        uVar5 = (**(code **)(piVar3[1] + 0x20))(uVar5);
        (**(code **)(iVar2 + 4))(iVar4,0,uVar5);
      }
    }
    param_1[0xc8c] = (int)((float)param_1[0xc8c] - fVar1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10087700(void)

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
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_105485ac & 1) == 0) {
    _DAT_105485ac = _DAT_105485ac | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_10548390;
    uStack_60 = 0x10087730;
    FUN_100d4850();
    uStack_60 = 0;
    uStack_64 = 0;
    uStack_68 = 4;
    uStack_6c = 0x660;
    apuStack_84[4] = local_3c;
    pcStack_70 = "m_iPing[0]";
    apuStack_84[3] = (undefined1 *)0x1008774a;
    puVar1 = (undefined4 *)FUN_100d4850();
    pcStack_48 = FUN_100d47f0;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d48d0(&DAT_105483cc,"m_iPing",0x660,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iScore[0]",0x6e4,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d48d0(&DAT_10548408,"m_iScore",0x6e4,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iTankTickets[0]",0x768,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d48d0(&DAT_10548444,"m_iTankTickets",0x768,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iDeaths[0]",0x7ec,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d48d0(&DAT_10548480,"m_iDeaths",0x7ec,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_bConnected[0]",0x870,1,0,0);
    pcStack_48 = FUN_100d47f0;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d48d0(&DAT_105484bc,"m_bConnected",0x870,1,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iTeam[0]",0x894,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d48d0(&DAT_105484f8,"m_iTeam",0x894,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_bAlive[0]",0x918,1,0,0);
    pcStack_48 = FUN_100d47f0;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d48d0(&DAT_10548534,"m_bAlive",0x918,1,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iHealth[0]",0x93c,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d48d0(&DAT_10548570,"m_iHealth",0x93c,4,0x21);
  }
  pcStack_48 = (code *)0x103dfa38;
  uStack_4c = 8;
  puStack_50 = &DAT_105483cc;
  uStack_54 = 0x10087989;
  FUN_100d4520();
  return 1;
}



int FUN_100879b0(void)

{
  if (DAT_10548328 == 0) {
    return 0;
  }
  return DAT_10548328 + 0x5d8;
}



void __thiscall FUN_10087a10(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 auStack_8e [2];
  char acStack_8c [140];
  
  if (0x1f < param_2 - 1U) {
    Error("UpdatePlayerName with bogus slot %d\n",param_2);
    return;
  }
  pcVar4 = "unconnected";
  cVar1 = (**(code **)(*(int *)(param_1 + 0x5d8) + 0x10))(param_2);
  if ((cVar1 != '\0') &&
     (cVar1 = (**(code **)(*DAT_1054ca0c + 0x20))(param_2,auStack_8e + -6), cVar1 != '\0')) {
    pcVar4 = acStack_8c;
  }
  iVar2 = *(int *)(param_1 + 0x5dc + param_2 * 4);
  if ((iVar2 == 0) || (iVar2 = FUN_102da170(iVar2,pcVar4), iVar2 != 0)) {
    uVar3 = FUN_100ebd80(pcVar4);
    *(undefined4 *)(param_1 + 0x5dc + param_2 * 4) = uVar3;
    return;
  }
  return;
}



undefined4 __thiscall FUN_10087cf0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 0x5d8) + 0x10))(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x768 + param_2 * 4);
}



void __fastcall FUN_10087dd0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103dfcdc;
  param_1[1] = &PTR_FUN_103dfc2c;
  param_1[2] = &PTR_LAB_103dfbf4;
  param_1[3] = &PTR_LAB_103dfbdc;
  param_1[0x176] = &PTR_LAB_103dfb9c;
  DAT_10548328 = 0;
  param_1[0x176] = &PTR_LAB_103dfb24;
  FUN_1004f8d0();
  return;
}



char * __thiscall FUN_10087e20(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(DAT_1054835c + 0x30) != 0) {
    return "WWWWWWWWWWWWWWW";
  }
  if (0x1f < param_2 - 1U) {
    return "ERRORNAME";
  }
  cVar1 = (**(code **)(*param_1 + 0x10))(param_2);
  if (cVar1 == '\0') {
    return "unconnected";
  }
  if (param_1[param_2 + 1] != 0) {
    iVar2 = FUN_102da170(param_1[param_2 + 1],"unconnected");
    if (iVar2 != 0) goto LAB_10087e82;
  }
  FUN_10087a10(param_2);
LAB_10087e82:
  return (char *)param_1[param_2 + 1];
}



undefined4 * __fastcall FUN_10087ee0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_100500b0();
  param_1[0x176] = &PTR_LAB_103dfb24;
  puVar4 = param_1 + 0x270;
  *param_1 = &PTR_FUN_103dfcdc;
  param_1[1] = &PTR_FUN_103dfc2c;
  param_1[2] = &PTR_LAB_103dfbf4;
  param_1[3] = &PTR_LAB_103dfbdc;
  param_1[0x176] = &PTR_LAB_103dfb9c;
  *puVar4 = 0;
  param_1[0x271] = 0;
  param_1[0x272] = 0;
  param_1[0x273] = 0;
  param_1[0x274] = 0;
  param_1[0x275] = 0;
  param_1[0x276] = 0;
  param_1[0x277] = 0;
  param_1[0x278] = 0;
  param_1[0x279] = 0;
  param_1[0x27a] = 0;
  param_1[0x27b] = 0;
  param_1[0x27c] = 0;
  param_1[0x27d] = 0;
  param_1[0x27e] = 0;
  param_1[0x27f] = 0;
  param_1[0x280] = 0;
  param_1[0x281] = 0;
  param_1[0x282] = 0;
  param_1[0x283] = 0;
  param_1[0x284] = 0;
  param_1[0x285] = 0;
  param_1[0x286] = 0;
  param_1[0x287] = 0;
  param_1[0x288] = 0;
  param_1[0x289] = 0;
  param_1[0x28a] = 0;
  param_1[0x28b] = 0;
  param_1[0x28c] = 0;
  param_1[0x28d] = 0;
  param_1[0x28e] = 0;
  param_1[0x28f] = 0;
  puVar2 = param_1 + 0x177;
  iVar3 = 0x21;
  do {
    uVar1 = FUN_100ebd80("unconnected");
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  _memset(param_1 + 0x198,0,0x84);
  _memset(param_1 + 0x1b9,0,0x84);
  _memset(param_1 + 0x1da,0,0x84);
  _memset(param_1 + 0x1fb,0,0x84);
  param_1[0x21c] = 0;
  param_1[0x21d] = 0;
  param_1[0x21e] = 0;
  param_1[0x21f] = 0;
  param_1[0x220] = 0;
  param_1[0x221] = 0;
  param_1[0x222] = 0;
  param_1[0x223] = 0;
  *(undefined1 *)(param_1 + 0x224) = 0;
  _memset(param_1 + 0x225,0,0x84);
  param_1[0x246] = 0;
  param_1[0x247] = 0;
  param_1[0x248] = 0;
  param_1[0x249] = 0;
  param_1[0x24a] = 0;
  param_1[0x24b] = 0;
  param_1[0x24c] = 0;
  param_1[0x24d] = 0;
  *(undefined1 *)(param_1 + 0x24e) = 0;
  _memset(param_1 + 0x24f,0,0x84);
  iVar3 = 0x20;
  do {
    *puVar4 = 0xffcccccc;
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  DAT_10548328 = param_1;
  return param_1;
}



undefined4 * __thiscall FUN_100880c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103dfcdc;
  param_1[1] = &PTR_FUN_103dfc2c;
  param_1[2] = &PTR_LAB_103dfbf4;
  param_1[3] = &PTR_LAB_103dfbdc;
  param_1[0x176] = &PTR_LAB_103dfb9c;
  DAT_10548328 = 0;
  param_1[0x176] = &PTR_LAB_103dfb24;
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10088380(void)

{
  if ((_DAT_10548858 & 1) == 0) {
    _DAT_10548858 = _DAT_10548858 | 1;
    FUN_100d4850(&DAT_10548600,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054863c,"baseclass",0,0,PTR_DAT_104fd2f8,FUN_100d47f0);
    FUN_101568a0(&DAT_10548678,"m_bActive",0x8f0,1);
    FUN_101568d0(&DAT_105486b4,"m_flStartTime",0x8f4,4);
    FUN_100d4640(&DAT_105486f0,"m_iszCommentaryFile",0x8f8,0x104,0,&LAB_100d47b0);
    FUN_100d4640(&DAT_1054872c,"m_iszCommentaryFileNoHDR",0x9fc,0x104,0,&LAB_100d47b0);
    FUN_100d4640(&DAT_10548768,"m_iszSpeakers",0xb00,0x100,0,&LAB_100d47b0);
    FUN_100d4850(&DAT_105487a4,"m_iNodeNumber",0xc00,4,0,0);
    FUN_100d4850(&DAT_105487e0,"m_iNodeNumberMax",0xc04,4,0,0);
    FUN_10156870(&DAT_1054881c,"m_hViewPosition",0xc0c,4,FUN_10156900);
  }
  FUN_100d4520(&DAT_1054863c,9,"DT_PointCommentaryNode");
  return 1;
}



bool FUN_10088570(void)

{
  return 0 < DAT_105485c8;
}



bool __thiscall FUN_10088580(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x178);
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    return param_2 == 0;
  }
  return param_2 == *piVar1;
}



void __thiscall
FUN_10088a40(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            float param_6,float param_7)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 unaff_retaddr;
  char *pcVar5;
  int iStack_50;
  float fStack_8;
  undefined4 uStack_4;
  
  fVar1 = param_7 - param_6;
  if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
    if (param_2 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0x178) = 0xffffffff;
    }
    else {
      iStack_50 = 0x10088a6e;
      puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
      *(undefined4 *)(param_1 + 0x178) = *puVar3;
    }
    *(undefined1 *)(param_1 + 0x40c) = 0;
    *(float *)(param_1 + 0x180) = param_6;
    iStack_50 = 0x200;
    *(float *)(param_1 + 0x184) = param_7;
    (**(code **)(*DAT_105c5e48 + 0x10))(param_3,param_1 + 0x188);
    FUN_102dcba0("closecaption");
    cVar2 = FUN_102dc640();
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x17c) = 1;
    }
    else if ((*(int *)(iStack_50 + 0x30) == 0) && (*(int *)(DAT_1056ccbc + 0x30) != 0)) {
      *(undefined1 *)(param_1 + 0x17c) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x17c) = 0;
    }
    (**(code **)(*(int *)(param_1 + 0x38) + 0x10c))(*(undefined1 *)(param_1 + 0x17c));
    FUN_102db0e0(&iStack_50,0x40,"%d \\ %d",uStack_4,unaff_retaddr);
    (**(code **)(*DAT_105c5e48 + 0x10))(&iStack_50,param_1 + 0x388,0x80);
    if (ABS(fStack_8 - *(float *)(PTR_DAT_10503500 + 0xc)) < 1.0) {
      piVar4 = (int *)FUN_101d53a0();
      pcVar5 = "ShowCommentary";
      (**(code **)(*piVar4 + 0x30))("ShowCommentary");
      FUN_1028f2a0(pcVar5);
      return;
    }
    FUN_1027b320(0xff);
  }
  return;
}



int __fastcall FUN_10088bc0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  
  puVar4 = PTR_DAT_10503b80;
  iVar2 = param_1[3];
  iVar8 = 0;
  if (0 < iVar2) {
    puVar7 = (uint *)*param_1;
    do {
      iVar5 = FUN_10012b90();
      uVar3 = *puVar7;
      if (((uVar3 == 0xffffffff) ||
          (piVar1 = (int *)(puVar4 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
         (piVar1[1] != uVar3 >> 0xc)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *piVar1;
      }
      if (iVar6 == iVar5) {
        return iVar8;
      }
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar8 < iVar2);
  }
  return -1;
}



bool FUN_10088c30(int *param_1)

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
  
  (**(code **)(*param_1 + 0x244))(&local_78);
  uVar1 = (**(code **)(*param_1 + 0x248))(&fStack_70);
  FUN_1034ac10(uVar1);
  fStack_64 = unaff_ESI + fStack_70 * 56755.84;
  DAT_105485b8 = 1;
  fStack_60 = local_78 + fStack_6c * 56755.84;
  fStack_5c = fStack_68 * 56755.84 + fStack_74;
  FUN_1001aee0(auStack_58 + -0x24,&fStack_64,0x200400b,param_1,0,auStack_58);
  DAT_105485b8 = 0;
  if (iStack_c == 0) {
    return false;
  }
  iVar2 = ___RTDynamicCast(iStack_c,0,&PTR_PTR_104fb16c,&PTR_PTR_10502154,0);
  return iVar2 != 0;
}



void __fastcall FUN_10088d00(int param_1)

{
  FUN_1027b320(0);
  *(undefined4 *)(param_1 + 0x178) = 0xffffffff;
  return;
}



undefined4 FUN_10088d20(int param_1)

{
  char cVar1;
  
  if ((DAT_105485c8 < 1) || ((*(uint *)(param_1 + 0x10f8) & 0x20) == 0)) {
    return 0;
  }
  if (((*(uint *)(param_1 + 0x10f8) & 0x800) == 0) && (cVar1 = FUN_10088c30(param_1), cVar1 == '\0')
     ) {
    return 0;
  }
  return 1;
}



void __fastcall FUN_10088d60(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_10 [4];
  
  if (param_1 == (int *)0x0) {
    local_10[0] = 0xffffffff;
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 8))();
    local_10[0] = *puVar1;
  }
  iVar2 = FUN_10088bc0(local_10);
  if (iVar2 != -1) {
    iVar4 = (DAT_105485c8 - iVar2) + -1;
    if (0 < iVar4) {
      iVar2 = DAT_105485bc + iVar2 * 4;
      FUN_102dafa0(iVar2,iVar2 + 4,iVar4 * 4);
    }
    DAT_105485c8 = DAT_105485c8 + -1;
  }
  if (DAT_105485c8 == 0) {
    uVar3 = (**(code **)(*DAT_1054ca0c + 0x204))();
    FUN_100a70f0("C_PointCommentaryNode::RemoveAndUnlockCommentaryHudGroup",uVar3);
    pcVar5 = "commentary";
    FUN_100f1010(0xffffffff,"commentary");
    uVar3 = FUN_100f5180(pcVar5);
    uVar6 = 0;
    FUN_100f1010(0xffffffff,uVar3,0);
    FUN_100f4830(uVar3,uVar6);
    FUN_100a0290();
  }
  return;
}



void FUN_10088e20(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054885f == '\0') {
    DAT_1054885f = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "bar_xpos";
    local_14 = "m_iBarX";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10088170;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10088e80(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548860 == '\0') {
    DAT_10548860 = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "bar_ypos";
    local_14 = "m_iBarY";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10088190;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10088ee0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548861 == '\0') {
    DAT_10548861 = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "bar_height";
    local_14 = "m_iBarTall";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ec;
    local_4 = &LAB_100881b0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10088f40(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548862 == '\0') {
    DAT_10548862 = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "bar_width";
    local_14 = "m_iBarWide";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ec;
    local_4 = &LAB_100881d0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10088fa0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548863 == '\0') {
    DAT_10548863 = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "speaker_xpos";
    local_14 = "m_iSpeakersX";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_100881f0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10089000(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548864 == '\0') {
    DAT_10548864 = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "speaker_ypos";
    local_14 = "m_iSpeakersY";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10088210;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10089060(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548865 == '\0') {
    DAT_10548865 = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "count_xpos_from_right";
    local_14 = "m_iCountXFR";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10088230;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100890c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548866 == '\0') {
    DAT_10548866 = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "count_ypos";
    local_14 = "m_iCountY";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10088250;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10089120(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548867 == '\0') {
    DAT_10548867 = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "icon_xpos";
    local_14 = "m_iIconX";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10088270;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10089180(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548868 == '\0') {
    DAT_10548868 = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "icon_ypos";
    local_14 = "m_iIconY";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10088290;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100891e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548869 == '\0') {
    DAT_10548869 = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "icon_width";
    local_14 = "m_iIconWide";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_100882b0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10089240(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054886a == '\0') {
    DAT_1054886a = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "icon_height";
    local_14 = "m_iIconTall";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_100882d0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100892a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054886b == '\0') {
    DAT_1054886b = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "icon_texture";
    local_14 = "m_nIconTextureId";
    local_10 = "textureid";
    local_c = "vgui/hud/icon_commentary";
    local_4 = &LAB_100882f0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10089300(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054886c == '\0') {
    DAT_1054886c = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "use_script_bgcolor";
    local_14 = "m_bUseScriptBGColor";
    local_10 = &DAT_103cdf18;
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10088310;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10089360(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054886d == '\0') {
    DAT_1054886d = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "BackgroundColor";
    local_14 = "m_BackgroundColor";
    local_10 = "Color";
    local_c = "0 0 0 0";
    local_4 = &LAB_10088330;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100893c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054886e == '\0') {
    DAT_1054886e = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    local_18 = "BackgroundOverrideColor";
    local_14 = "m_BGOverrideColor";
    local_10 = "Color";
    local_c = "Panel.BgColor";
    local_4 = &LAB_10088350;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void __thiscall FUN_10089420(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x20))();
  if ((cVar1 == '\0') && ((char)param_2 != '\0')) {
    FUN_10088d60();
  }
  FUN_1004cb30(param_2);
  return;
}



void __fastcall FUN_10089450(int param_1)

{
  int *piVar1;
  
  FUN_10088d60();
  if (*(int *)(param_1 + 0xc08) != 0) {
    piVar1 = (int *)FUN_1015f130();
    (**(code **)(*piVar1 + 0x2c))(*(undefined4 *)(param_1 + 0xc08));
    *(undefined4 *)(param_1 + 0xc08) = 0;
  }
  FUN_1004ce00();
  return;
}



void __fastcall FUN_10089490(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 auStack_10 [4];
  
  if (DAT_105485c8 == 0) {
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x204))();
    FUN_100a70f0("C_PointCommentaryNode::AddAndLockCommentaryHudGroup",uVar1);
    pcVar4 = "commentary";
    FUN_100f1010(0xffffffff,"commentary");
    uVar1 = FUN_100f5180(pcVar4);
    uVar5 = 0;
    FUN_100f1010(0xffffffff,uVar1,0);
    FUN_100f4780(uVar1,uVar5);
    FUN_100a0290();
  }
  if (param_1 == (int *)0x0) {
    auStack_10[0] = 0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))();
    auStack_10[0] = *puVar2;
  }
  iVar3 = FUN_10088bc0(auStack_10);
  if (iVar3 == -1) {
    if (param_1 == (int *)0x0) {
      auStack_10[0] = 0xffffffff;
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))();
      auStack_10[0] = *puVar2;
    }
    FUN_10231af0(DAT_105485c8,auStack_10);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10089560(void)

{
  char *pcVar1;
  
  if ((_DAT_1054888c & 1) == 0) {
    _DAT_1054888c = _DAT_1054888c | 1;
    _DAT_10548870 = "C_PointCommentaryNode";
    _DAT_10548878 = 0;
    _DAT_1054887c = 0;
    _DAT_10548880 = 0;
    _DAT_10548884 = 0;
    _DAT_10548888 = 0;
    pcVar1 = "C_PointCommentaryNode";
    do {
      _DAT_10548874 = pcVar1;
      pcVar1 = _DAT_10548874 + 1;
    } while (*_DAT_10548874 != '\0');
    _DAT_10548874 = _DAT_10548874 + -0x103dffa8;
    _atexit((_func_4879 *)&LAB_103a8d60);
  }
  _DAT_10502130 = &DAT_104fe1e8;
  if ((_DAT_1054888c & 2) == 0) {
    _DAT_1054888c = _DAT_1054888c | 2;
    _DAT_10502240 = FUN_1015f140();
    _DAT_10502244 = 0;
    _DAT_10502248 = 0;
    _DAT_1050224c = 0;
    _DAT_10502250 = 0;
    _DAT_10502254 = 0;
    _DAT_10502258 = 0;
    _DAT_1050225c = 0;
    _DAT_10502260 = 0;
    _DAT_10502264 = 0;
  }
  _DAT_10502128 = 3;
  _DAT_10502124 = &DAT_105021b4;
  return &DAT_10502124;
}



undefined4 * __thiscall FUN_100899a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudCommentary");
  *param_1 = &PTR_FUN_103e0b74;
  param_1[0xe] = &PTR_FUN_103e0844;
  if (DAT_1054885c == '\0') {
    DAT_1054885c = '\x01';
    iVar1 = FUN_10288960("CHudCommentary");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10088160;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1054885d == '\0') {
    DAT_1054885d = '\x01';
    iVar1 = FUN_1028eae0("CHudCommentary");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10088160;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1054885e == '\0') {
    DAT_1054885e = '\x01';
    iVar1 = FUN_102889a0("CHudCommentary");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10088160;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5e] = 0xffffffff;
  FUN_102d7c00(0,0,1);
  FUN_10088e20();
  FUN_10088e80();
  FUN_10088ee0();
  FUN_10088f40();
  FUN_10088fa0();
  FUN_10089000();
  FUN_10089060();
  FUN_100890c0();
  FUN_10089120();
  FUN_10089180();
  FUN_100891e0();
  FUN_10089240();
  FUN_100892a0();
  FUN_10089300();
  FUN_10089360();
  *(undefined4 *)((int)param_1 + 0x477) = 0;
  FUN_100893c0();
  param_1[0x11f] = 0;
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_1027f060(0);
  FUN_100f1000(0x10);
  param_1[0x5e] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x5f) = 1;
  return param_1;
}



undefined4 __thiscall FUN_10089bb0(undefined4 param_1,byte param_2)

{
  FUN_102d7800();
  FUN_10286790();
  FUN_100f41f0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __fastcall FUN_10089c50(int param_1)

{
  int *piVar1;
  
  FUN_1004d020();
  if (*(char *)(param_1 + 0x8f0) != '\0') {
    if (*(int *)(param_1 + 0xc08) != 0) {
      piVar1 = (int *)FUN_1015f130();
      (**(code **)(*piVar1 + 0x2c))(*(undefined4 *)(param_1 + 0xc08));
      *(undefined4 *)(param_1 + 0xc08) = 0;
    }
    *(undefined1 *)(param_1 + 0xc10) = 1;
  }
  FUN_10089490();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10089cf0(void)

{
  if ((_DAT_10548b18 & 1) == 0) {
    _DAT_10548b18 = _DAT_10548b18 | 1;
    FUN_100d4850(&DAT_105488c0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105488fc,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4550(&DAT_10548938,"m_fLocalContrastStrength",0x5d8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10548974,"m_fLocalContrastEdgeStrength",0x5dc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105489b0,"m_fVignetteStart",0x5e0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105489ec,"m_fVignetteEnd",0x5e4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10548a28,"m_fVignetteBlurStrength",0x5e8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10548a64,"m_fFadeToBlackStrength",0x5ec,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10548aa0,"m_fFadeTime",0x5f0,4,0,FUN_100d4730);
    FUN_101568a0(&DAT_10548adc,"m_bMaster",0x5f4,1);
  }
  FUN_100d4520(&DAT_105488fc,9,"DT_PostProcessController");
  return 1;
}



undefined4 * __fastcall FUN_10089e50(undefined4 *param_1)

{
  FUN_100500b0();
  param_1[0x176] = 0;
  *param_1 = &PTR_FUN_103e0da4;
  param_1[0x177] = 0;
  param_1[1] = &PTR_FUN_103e0cf4;
  param_1[2] = &PTR_LAB_103e0cbc;
  param_1[0x178] = 0x3f800000;
  param_1[3] = &PTR_LAB_103e0ca4;
  *(undefined1 *)(param_1 + 0x17d) = 0;
  param_1[0x179] = 0x40000000;
  param_1[0x17c] = 0x40000000;
  param_1[0x17a] = 0;
  param_1[0x17b] = 0;
  if (DAT_105488a0 == (undefined4 *)0x0) {
    DAT_105488a0 = param_1;
  }
  return param_1;
}



undefined4 * __thiscall FUN_10089f40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103e0da4;
  param_1[1] = &PTR_FUN_103e0cf4;
  param_1[2] = &PTR_LAB_103e0cbc;
  param_1[3] = &PTR_LAB_103e0ca4;
  if (DAT_105488a0 == param_1) {
    DAT_105488a0 = (undefined4 *)0x0;
  }
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10089fa0(void)

{
  if ((_DAT_10548bd4 & 1) == 0) {
    _DAT_10548bd4 = _DAT_10548bd4 | 1;
    FUN_100d4850(&DAT_10548b20,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10548b5c,"baseclass",0,0,PTR_DAT_105005ec,FUN_100d47f0);
    FUN_101568a0(&DAT_10548b98,"m_bUseHitboxesForRenderBox",0x8f8,1);
  }
  FUN_100d4520(&DAT_10548b5c,2,"DT_DynamicProp");
  return 1;
}



void __fastcall FUN_1008a020(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103e1184;
  param_1[1] = &PTR_FUN_103e10d4;
  param_1[2] = &PTR_LAB_103e1098;
  param_1[3] = &PTR_LAB_103e1080;
  param_1[0x176] = &PTR_FUN_103e1078;
  FUN_10041860();
  return;
}



uint __fastcall FUN_1008a050(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_1026b030();
  return uVar1 | (-(uint)((*(uint *)(param_1 + 0x91c) & 0x8000) != 0) & 0xfffffdf0) + 0x210;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1008a0b0(void)

{
  if ((_DAT_10548d7c & 1) == 0) {
    _DAT_10548d7c = _DAT_10548d7c | 1;
    FUN_100d4850(&DAT_10548bd8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10548c14,"baseclass",0,0,PTR_DAT_10502368,FUN_100d47f0);
    FUN_100d4850(&DAT_10548c50,"m_spawnflags",0x91c,4,0,0);
    FUN_100d4850(&DAT_10548c8c,"m_eDoorState",0x918,4,0,0);
    FUN_101568a0(&DAT_10548cc8,"m_bLocked",0x921,1);
    FUN_101568a0(&DAT_10548d04,"m_isRescueDoor",0x922,1);
    FUN_10156870(&DAT_10548d40,"m_hMaster",0x924,4,FUN_10156900);
  }
  FUN_100d4520(&DAT_10548c14,6,"DT_BasePropDoor");
  return 1;
}



void __thiscall FUN_1008a1a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_10040700(0);
    return;
  }
  iVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x20))();
  FUN_10040700(param_2);
  iVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x20))();
  if (iVar1 != iVar2) {
    *(undefined1 *)(param_1 + 0x918) = 1;
  }
  return;
}



void __thiscall FUN_1008a1f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_10040700(0);
    *(undefined1 *)(param_1 + 0xa5c) = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x20))();
    FUN_10040700(param_2);
    iVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x20))();
    if (iVar1 != iVar2) {
      *(undefined1 *)(param_1 + 0x918) = 1;
      return;
    }
  }
  return;
}



undefined4 __fastcall FUN_1008a250(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  uVar2 = FUN_100413d0();
  *(undefined1 *)(param_1 + 0xa64) = 0;
  iVar3 = FUN_10039ec0(0x51d);
  *(bool *)(param_1 + 0x940) = -1 < iVar3;
  *(undefined1 *)(param_1 + 0x941) = 0;
  iVar3 = FUN_10037b30("doorhandlebone");
  *(int *)(param_1 + 0xa44) = iVar3;
  if (iVar3 < 0) {
    return uVar2;
  }
  iVar3 = FUN_102de0e0(0x24);
  if (iVar3 != 0) {
    FUN_102de100(&DAT_103b65cf);
  }
  iVar3 = *DAT_1054ca28;
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(0,0);
  uVar4 = (**(code **)(iVar3 + 0x4c))(uVar2);
  uVar5 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(uVar4);
  uVar6 = (**(code **)(iVar3 + 0xc))(uVar5);
  cVar1 = FUN_102e0610(uVar6,uVar5,uVar4,uVar2);
  if (((cVar1 != '\0') && (iVar3 = FUN_102de890("door_options",0), iVar3 != 0)) &&
     (iVar3 = FUN_102de890("defaults",0), iVar3 != 0)) {
    uVar4 = 0x100;
    uVar2 = FUN_102df740("crossbar",&DAT_103b65cf);
    FUN_102db010(unaff_EDI,uVar2,uVar4);
  }
  FUN_102df1f0();
  return unaff_ESI;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1008a390(void)

{
  if ((_DAT_10548ee8 & 1) == 0) {
    _DAT_10548ee8 = _DAT_10548ee8 | 1;
    FUN_100d4850(&DAT_10548d80,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10548dbc,"baseclass",0,0,PTR_DAT_1050236c,FUN_100d47f0);
    FUN_100d4850(&DAT_10548df8,"m_spawnflags",0x91c,4,0,0);
    FUN_100d4850(&DAT_10548e34,"m_eDoorState",0x918,4,0,0);
    FUN_101568a0(&DAT_10548e70,"m_bLocked",0x921,1);
    FUN_101568a0(&DAT_10548eac,"m_isRescueDoor",0x922,1);
  }
  FUN_100d4520(&DAT_10548dbc,5,"DT_PropDoorRotatingCheckpoint");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1008a470(void)

{
  if ((_DAT_10548fe0 & 1) == 0) {
    _DAT_10548fe0 = _DAT_10548fe0 | 1;
    FUN_100d4850(&DAT_10548ef0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10548f2c,"baseclass",0,0,PTR_DAT_10501c14,FUN_100d47f0);
    FUN_100d4850(&DAT_10548f68,"m_iPhysicsMode",0x5e4,4,0,0);
    FUN_100d4550(&DAT_10548fa4,"m_fMass",0x5e8,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_10548f2c,3,"DT_PhysBoxMultiplayer");
  return 1;
}



undefined4 * __fastcall FUN_1008a510(undefined4 *param_1)

{
  FUN_10068300();
  *param_1 = &PTR_FUN_103e1184;
  param_1[1] = &PTR_FUN_103e10d4;
  param_1[2] = &PTR_LAB_103e1098;
  param_1[3] = &PTR_LAB_103e1080;
  param_1[0x176] = &PTR_FUN_103e1078;
  param_1[0x23f] = 0xffffffff;
  return param_1;
}



void __thiscall FUN_1008a550(int param_1,int param_2)

{
  FUN_100683a0(param_2);
  if ((param_2 == 0) && (*(float *)(param_1 + 0x128) != 0.0)) {
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x128);
  }
  FUN_100469c0(*(undefined1 *)(param_1 + 0x8f0));
  return;
}



void __thiscall FUN_1008a5a0(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_retaddr;
  
  if ((char)param_1[0x23d] != '\0') {
    iVar1 = (**(code **)(*param_1 + 0x20))();
    if (iVar1 != 0) {
      iVar1 = *DAT_1054ca28;
      uVar2 = (**(code **)(*param_1 + 0x20))();
      iVar1 = (**(code **)(iVar1 + 0x74))(uVar2);
      if ((iVar1 == 0) || (param_1[0x20f] == -1)) {
        *unaff_retaddr = DAT_105ebd0c;
        unaff_retaddr[1] = DAT_105ebd10;
        unaff_retaddr[2] = DAT_105ebd14;
        *param_2 = DAT_105ebd0c;
        param_2[1] = DAT_105ebd10;
        param_2[2] = DAT_105ebd14;
        return;
      }
      if (*(int *)(PTR_DAT_10503500 + 4) != param_1[0x23e]) {
        FUN_1003a2a0(param_1 + 0x23f,param_1 + 0x242);
        param_1[0x23e] = *(int *)(PTR_DAT_10503500 + 4);
      }
      *unaff_retaddr = param_1[0x23f];
      unaff_retaddr[1] = param_1[0x240];
      unaff_retaddr[2] = param_1[0x241];
      *param_2 = param_1[0x242];
      param_2[1] = param_1[0x243];
      param_2[2] = param_1[0x244];
      return;
    }
  }
  FUN_10038e10(param_2,param_3);
  return;
}



undefined4 __fastcall FUN_1008a6c0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  if (param_1[0x210] != -1) {
    if (param_1[0x234] == 0) {
      iVar1 = (**(code **)(param_1[1] + 0x20))();
      if (iVar1 != 0) {
        FUN_10036090();
      }
    }
    piVar2 = (int *)param_1[0x234];
    if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
      piVar2 = (int *)0x0;
    }
    fVar4 = (float10)(**(code **)(*param_1 + 0x2f0))(piVar2,param_1[0x210]);
    if (fVar4 != (float10)0.0) {
      uVar3 = FUN_1026b9b0();
      return uVar3;
    }
  }
  return 0;
}



void __thiscall FUN_1008a730(int param_1,int param_2)

{
  bool bVar1;
  
  FUN_100683a0(param_2);
  if ((param_2 == 0) && (*(float *)(param_1 + 0x128) != 0.0)) {
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x128);
  }
  FUN_100469c0(*(undefined1 *)(param_1 + 0x8f0));
  bVar1 = param_2 == 0;
  if ((*(int *)(param_1 + 0x15c) != 0) && (*(char *)(param_1 + 0x918) != '\0')) {
    (**(code **)(*(int *)(param_1 + -8) + 0xf0))();
    *(undefined1 *)(param_1 + 0x918) = 0;
    bVar1 = true;
  }
  FUN_101348e0(bVar1,(int *)(param_1 + -8));
  return;
}



undefined4 __thiscall FUN_1008a7c0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_EDI;
  
  piVar2 = DAT_105c5e5c;
  if (param_1[0x59] == 0) {
    return 0;
  }
  (**(code **)(*DAT_105c5e5c + 100))();
  if (param_1[0x234] == 0) {
    iVar3 = (**(code **)(param_1[1] + 0x20))();
    if (iVar3 != 0) {
      FUN_10036090();
    }
  }
  if (((int *)param_1[0x234] == (int *)0x0) || (*(int *)param_1[0x234] == 0)) {
    (**(code **)(*piVar2 + 0x68))();
    return 0;
  }
  iVar3 = *DAT_10591b18;
  piVar1 = (int *)param_1[0x59];
  uVar4 = (**(code **)(*param_1 + 0x30))(param_4);
  uVar4 = (**(code **)(*param_1 + 0x2c))(uVar4);
  uVar4 = (**(code **)(*piVar1 + 0x128))(uVar4);
  (**(code **)(iVar3 + 0x80))(param_2,uVar4);
  if ((1.0 <= *(float *)(param_4 + 0x2c)) &&
     ((*(char *)(param_4 + 0x36) == '\0' && (*(char *)(param_4 + 0x37) == '\0')))) {
    (**(code **)(*piVar2 + 0x68))();
    return 0;
  }
  *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(*unaff_EDI + 0x14c);
  *(char **)(param_4 + 0x3c) = "**studio**";
  *(undefined2 *)(param_4 + 0x42) = 0;
  *(undefined2 *)(param_4 + 0x40) = *(undefined2 *)(*unaff_EDI + 0x18c);
  (**(code **)(*piVar2 + 0x68))();
  return 1;
}



void __fastcall FUN_1008a8f0(int *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  float *pfVar12;
  float *pfVar13;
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
  
  FUN_10036f10();
  if ((char)param_1[0x299] == '\0') {
    pcVar6 = *(code **)(*param_1 + 0x2c);
    *(undefined1 *)(param_1 + 0x299) = 1;
    piVar9 = (int *)(*pcVar6)();
    param_1[0x24a] = *piVar9;
    piVar1 = param_1 + 0x24a;
    param_1[0x24b] = piVar9[1];
    param_1[0x24c] = piVar9[2];
    param_1[0x292] = *piVar1;
    param_1[0x293] = param_1[0x24b];
    param_1[0x294] = param_1[0x24c];
    piVar9 = (int *)(**(code **)(*param_1 + 0x30))();
    param_1[0x24d] = *piVar9;
    param_1[0x24e] = piVar9[1];
    param_1[0x24f] = piVar9[2];
    param_1[0x295] = 0;
    param_1[0x296] = 0;
    param_1[0x297] = 0;
    param_1[0x298] = *(int *)(PTR_DAT_10503500 + 0xc);
    if (-1 < param_1[0x291]) {
      FUN_1003c160(param_1[0x291],piVar1,param_1 + 0x24d);
      param_1[0x292] = *piVar1;
      param_1[0x293] = param_1[0x24b];
      param_1[0x294] = param_1[0x24c];
    }
    (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,2,"PlayerActions","StartPopSaferoom");
  }
  if (((((char)param_1[0x250] != '\0') && (iVar10 = FUN_1003a120(param_1[0x210]), iVar10 == 0x51d))
      && (iVar10 = FUN_10039dd0(1), iVar10 != 0)) && (*(char *)((int)param_1 + 0xa65) == '\0')) {
    if ((-1 < param_1[0x291]) &&
       (fVar2 = (float)param_1[0x48], fVar3 = (float)param_1[0x298], 0.0 < fVar2 - fVar3)) {
      FUN_1003c160(param_1[0x291],&fStack_5c,&fStack_2c);
      fVar2 = 1.0 / (fVar2 - fVar3);
      param_1[0x295] = (int)(fVar2 * (fStack_5c - (float)param_1[0x292]));
      param_1[0x296] = (int)((fStack_58 - (float)param_1[0x293]) * fVar2);
      param_1[0x297] = (int)(fVar2 * (fStack_54 - (float)param_1[0x294]));
      param_1[0x292] = (int)fStack_5c;
      param_1[0x293] = (int)fStack_58;
      param_1[0x294] = (int)fStack_54;
      param_1[0x298] = param_1[0x48];
    }
    if (0.9 < (float)param_1[0x17f]) {
      FUN_10039d60(1,0);
      *(undefined1 *)((int)param_1 + 0xa65) = 1;
      iVar10 = (**(code **)(*DAT_1054ca28 + 8))((int)param_1 + 0x941);
      if ((0 < iVar10) && (-1 < param_1[0x291])) {
        FUN_10015fc0(DAT_105c5e5c);
        FUN_1003c160(param_1[0x291],&fStack_54,&fStack_48);
        fVar2 = (float)param_1[0x24a];
        fStack_5c = fStack_50 - (float)param_1[0x24b];
        fStack_58 = fStack_4c - (float)param_1[0x24c];
        fVar3 = (float)param_1[0x24d];
        fVar4 = (float)param_1[0x24e];
        fVar5 = (float)param_1[0x24f];
        uVar11 = (**(code **)(*param_1 + 0x110))();
        FUN_10016050(uVar11);
        iVar7 = param_1[0x2e];
        pfVar12 = (float *)(**(code **)(*param_1 + 0x30))();
        fStack_3c = *pfVar12 + (fStack_48 - fVar3);
        fStack_38 = pfVar12[1] + (fStack_44 - fVar4);
        fStack_34 = pfVar12[2] + (fStack_40 - fVar5);
        pfVar13 = (float *)(**(code **)(*param_1 + 0x2c))();
        fStack_30 = *pfVar13 + (fStack_54 - fVar2);
        fStack_2c = pfVar13[1] + fStack_5c;
        pfVar12 = &fStack_30;
        fStack_28 = pfVar13[2] + fStack_58;
        iVar8 = *(int *)PTR_PTR_1051136c;
        uVar11 = (**(code **)(param_1[1] + 0x90))(pfVar12,&fStack_3c,param_1 + 0x295,0,iVar7);
        (**(code **)(iVar8 + 0x9c))(auStack_24,0xbf800000,iVar10,uVar11);
        (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,2,"PlayerActions","PopSaferoom");
        FUN_101a22e0();
        (**(code **)((int)*pfVar12 + 0x68))();
      }
    }
  }
  return;
}



undefined4 __thiscall FUN_1008aca0(undefined4 param_1,byte param_2)

{
  FUN_10083b20();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



uint __thiscall FUN_1008af40(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x924);
  if (uVar2 != 0xffffffff) {
    piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
    if (((piVar1 != (int *)0x0) && (piVar1[1] == uVar2 >> 0xc)) && ((int *)*piVar1 != (int *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x1008af99. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar4 = (**(code **)(*(int *)*piVar1 + 0x330))();
      return uVar4;
    }
  }
  if (*(char *)(param_1 + 0x921) != '\0') {
    iVar3 = (**(code **)(*param_2 + 0x130))();
    if (iVar3 == 2) {
      return 8;
    }
  }
  if ((*(int *)(param_1 + 0x918) == 0) || (*(int *)(param_1 + 0x918) == 3)) {
    uVar4 = 1;
  }
  return uVar4 | 2;
}



undefined4 * __fastcall FUN_1008b050(undefined4 *param_1)

{
  FUN_10068300();
  param_1[0x23f] = 0xffffffff;
  *param_1 = &PTR_FUN_103e1a74;
  param_1[1] = &PTR_FUN_103e19c4;
  param_1[2] = &PTR_LAB_103e1988;
  param_1[3] = &PTR_LAB_103e1970;
  param_1[0x176] = &PTR_FUN_103e1968;
  param_1[0x249] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x248) = 0;
  return param_1;
}



undefined4 * __fastcall FUN_1008b0a0(undefined4 *param_1)

{
  FUN_10068300();
  param_1[0x23f] = 0xffffffff;
  param_1[0x249] = 0xffffffff;
  param_1[0x291] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x248) = 0;
  *param_1 = &PTR_FUN_103e1eb4;
  param_1[1] = &PTR_FUN_103e1e04;
  param_1[2] = &PTR_LAB_103e1dcc;
  param_1[3] = &PTR_LAB_103e1db4;
  param_1[0x176] = &PTR_FUN_103e1dac;
  *(undefined1 *)((int)param_1 + 0xa65) = 0;
  return param_1;
}



undefined4 * __thiscall FUN_1008b130(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103e1184;
  param_1[1] = &PTR_FUN_103e10d4;
  param_1[2] = &PTR_LAB_103e1098;
  param_1[3] = &PTR_LAB_103e1080;
  param_1[0x176] = &PTR_FUN_103e1078;
  FUN_10041860();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1008b210(void)

{
  if ((_DAT_105490c0 & 1) == 0) {
    _DAT_105490c0 = _DAT_105490c0 | 1;
    FUN_100d4850(&DAT_10549048,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_10549084,"m_iCurrentMaxRagdollCount",0x5d8,4,0,0);
  }
  FUN_100d4520(&DAT_10549084,1,"DT_RagdollManager");
  return 1;
}



undefined4 __thiscall FUN_1008b2e0(undefined4 param_1,byte param_2)

{
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * FUN_1008b370(void)

{
  return &DAT_105496e8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1008b380(void)

{
  _DAT_105490e0 = 0;
  return;
}



void __fastcall FUN_1008b390(int param_1)

{
  FUN_10156d80((float)((*(int *)(param_1 + 0x8b8) + -100 + *(int *)(param_1 + 0x8b4)) /
                      (*(int *)(param_1 + 0x624) + -1)));
  return;
}



void __fastcall FUN_1008b3e0(int *param_1)

{
  int iVar1;
  
  if (((int *)*param_1 != (int *)0x0) && (param_1[1] != 0)) {
    iVar1 = *(int *)*param_1;
    if ((char)param_1[3] != '\0') {
      (**(code **)(iVar1 + 0x180))(param_1[1]);
      param_1[1] = 0;
      param_1[2] = 0;
      *(undefined1 *)(param_1 + 3) = 0;
      return;
    }
    (**(code **)(iVar1 + 0x188))();
  }
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}



void __thiscall FUN_1008b440(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_1008b49b;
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
LAB_1008b49b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x208);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1008b520(void)

{
  if ((_DAT_10549d30 & 1) == 0) {
    _DAT_10549d30 = _DAT_10549d30 | 1;
    FUN_100d4850(&DAT_10549790,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_105497cc,"m_nChangeCount",0x8c4,4,0,0);
    FUN_100d4850(&DAT_10549808,"m_iRopeMaterialModelIndex",0x614,4,0,0);
    FUN_10156870(&DAT_10549844,"m_hStartPoint",0x8a4,4,FUN_10156900);
    FUN_10156870(&DAT_10549880,"m_hEndPoint",0x8a8,4,FUN_10156900);
    FUN_100d4850(&DAT_105498bc,"m_iStartAttachment",0x8ac,2,0,0);
    FUN_100d4850(&DAT_105498f8,"m_iEndAttachment",0x8ae,2,0,0);
    FUN_100d4850(&DAT_10549934,"m_fLockedPoints",0x8c0,4,0,0);
    FUN_100d4850(&DAT_10549970,"m_Slack",0x8b8,4,0,&LAB_1008b4d0);
    FUN_100d4850(&DAT_105499ac,"m_RopeLength",0x8b4,4,0,&LAB_1008b4d0);
    FUN_100d4850(&DAT_105499e8,"m_RopeFlags",0x610,4,0,0);
    FUN_100d4550(&DAT_10549a24,"m_TextureScale",0x8bc,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10549a60,"m_nSegments",0x8a0,4,0,0);
    FUN_101568a0(&DAT_10549a9c,"m_bConstrainBetweenEndpoints",0x948,1);
    FUN_100d4850(&DAT_10549ad8,"m_Subdiv",0x8b0,4,0,0);
    FUN_100d4550(&DAT_10549b14,"m_Width",0x8c8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10549b50,"m_flScrollSpeed",0x60c,4,0,FUN_100d4730);
    FUN_100d45a0(&DAT_10549b8c,"m_vecOrigin",0xfc,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_10549bc8,"moveparent",0x10c,4,0,FUN_10156900);
    FUN_100d4850(&DAT_10549c04,"m_iParentAttachment",0x1d0,1,0,0);
    FUN_100d4850(&DAT_10549c40,"m_nMinCPULevel",0x58c,1,0,0);
    FUN_100d4850(&DAT_10549c7c,"m_nMaxCPULevel",0x58d,1,0,0);
    FUN_100d4850(&DAT_10549cb8,"m_nMinGPULevel",0x58e,1,0,0);
    FUN_100d4850(&DAT_10549cf4,"m_nMaxGPULevel",0x58f,1,0,0);
  }
  FUN_100d4520(&DAT_105497cc,0x17,"DT_RopeKeyframe");
  return 1;
}



void FUN_1008b8b0(int param_1,int param_2,int param_3,float param_4,float param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  
  if (0 < param_3) {
    pfVar9 = (float *)(param_1 + 8);
    pfVar10 = (float *)(param_2 * 0x24 + 8 + param_1);
    do {
      fVar6 = pfVar10[-2] - pfVar9[-2];
      fVar8 = pfVar10[-1] - pfVar9[-1];
      fVar7 = *pfVar10 - *pfVar9;
      fVar11 = SQRT(fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7);
      if (0.0001 < fVar11) {
        fVar5 = 1.0 / fVar11;
        fVar1 = param_6[1];
        fVar2 = param_6[2];
        fVar3 = pfVar9[-1];
        fVar4 = *pfVar9;
        pfVar10[-2] = pfVar9[-2] + ((*param_6 - fVar5 * fVar6) * param_4 + fVar5 * fVar6) * fVar11;
        pfVar10[-1] = fVar3 + fVar11 * ((fVar1 - fVar5 * fVar8) * param_4 + fVar5 * fVar8);
        *pfVar10 = fVar11 * ((fVar2 - fVar5 * fVar7) * param_4 + fVar5 * fVar7) + fVar4;
        param_4 = param_4 * param_5;
      }
      pfVar9 = pfVar9 + param_2 * 9;
      pfVar10 = pfVar10 + param_2 * 9;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



void __thiscall FUN_1008b9a0(int *param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
  
  iVar4 = 0;
  bVar2 = false;
  if (0 < param_1[0x228]) {
    pfVar3 = (float *)param_1[0x188];
    do {
      fVar1 = 1.0 - (1.0 / param_3) *
                    SQRT((pfVar3[1] - param_2[1]) * (pfVar3[1] - param_2[1]) +
                         (pfVar3[2] - param_2[2]) * (pfVar3[2] - param_2[2]) +
                         (*pfVar3 - *param_2) * (*pfVar3 - *param_2));
      if (0.0 <= fVar1) {
        bVar2 = true;
        param_1[0x239] = (int)(fVar1 * param_4 + (float)param_1[0x239]);
      }
      iVar4 = iVar4 + 1;
      pfVar3 = pfVar3 + 9;
    } while (iVar4 < param_1[0x228]);
    if (bVar2) {
      (**(code **)(*param_1 + 0x1bc))(0xc4a1a000);
    }
  }
  return;
}



void __thiscall FUN_1008ba60(int *param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  char *pcStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = 0;
  uStack_24 = 1;
  pcStack_28 = "Other textures";
  iVar1 = (**(code **)(*DAT_105c5e94 + 0x118))(param_2);
  bVar2 = DAT_105490e4 == (int *)0x0;
  param_1[0x235] = iVar1;
  if (bVar2) {
    DAT_105490e4 = (int *)(**(code **)(*DAT_105c5e98 + 0x118))
                                    ("cable/rope_shadowdepth","Other textures",1,0);
    (**(code **)(*DAT_105490e4 + 0x30))();
  }
  if ((int *)param_1[0x235] == (int *)0x0) {
    param_1[0x236] = 1;
  }
  else {
    iVar1 = (**(code **)(*(int *)param_1[0x235] + 0x14))();
    param_1[0x236] = iVar1;
  }
  iVar1 = param_1[0x228];
  if (iVar1 < 0xb) {
    if (iVar1 < 2) {
      iVar1 = 2;
    }
  }
  else {
    iVar1 = 10;
  }
  param_1[0x228] = iVar1;
  FUN_10156d00(iVar1);
  pcStack_28 = (char *)0x41200000;
  uStack_24 = 0x41200000;
  uStack_20 = 0x41200000;
  FUN_100c5d50((int)register0x00000010 + -0x1c,&pcStack_28);
  (**(code **)(*param_1 + 0x1bc))(0xc4a1a000);
  return;
}



void FUN_1008bb70(float *param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = *param_3 - *param_4;
  local_14 = param_3[1] - param_4[1];
  local_10 = param_3[2] - param_4[2];
  local_4 = local_10 * param_2[2] + param_2[1] * local_14 + *param_2 * local_18;
  local_c = *param_2 * local_4;
  local_8 = param_2[1] * local_4;
  local_4 = local_4 * param_2[2];
  fVar3 = (float10)FUN_1034a2e0(&local_18);
  fVar4 = (float10)FUN_1034a2e0(&local_c);
  if (fVar4 < (float10)1.0 + (float10)param_5) {
    fVar1 = param_3[1];
    *param_1 = *param_3;
    fVar2 = param_3[2];
    param_1[1] = fVar1;
    param_1[2] = fVar2;
    return;
  }
  fVar3 = (float10)(float)fVar3;
  fVar4 = (float10)param_5 / fVar4;
  *param_1 = (float)((float10)*param_4 + (float10)local_18 * fVar3 * fVar4);
  param_1[1] = (float)((float10)local_14 * fVar3 * fVar4 + (float10)param_4[1]);
  param_1[2] = (float)((float10)local_10 * fVar3 * fVar4 + (float10)param_4[2]);
  return;
}



void __fastcall FUN_1008bc60(int param_1)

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
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  if (*(char *)(param_1 + 0x948) != '\0') {
    local_24 = (*(float *)(param_1 + 0x924) + *(float *)(param_1 + 0x918)) * 0.5;
    local_20 = (*(float *)(param_1 + 0x928) + *(float *)(param_1 + 0x91c)) * 0.5;
    local_1c = (*(float *)(param_1 + 0x92c) + *(float *)(param_1 + 0x920)) * 0.5;
    local_30 = local_24 - *(float *)(param_1 + 0x918);
    local_2c = local_20 - *(float *)(param_1 + 0x91c);
    local_28 = local_1c - *(float *)(param_1 + 0x920);
    fVar6 = (float10)FUN_1034a2e0(&local_30);
    iVar5 = 1;
    if (1 < *(int *)(param_1 + 0x624) + -1) {
      iVar4 = 0x24;
      do {
        puVar3 = (undefined4 *)(iVar4 + *(int *)(param_1 + 0x620));
        puVar2 = (undefined4 *)FUN_1008bb70(local_18,&local_30,puVar3,&local_24,(float)fVar6);
        *puVar3 = *puVar2;
        puVar3[1] = puVar2[1];
        puVar3[2] = puVar2[2];
        iVar1 = iVar4 + *(int *)(param_1 + 0x620);
        puVar3 = (undefined4 *)FUN_1008bb70(local_c,&local_30,iVar1 + 0x18,&local_24,(float)fVar6);
        *(undefined4 *)(iVar1 + 0x18) = *puVar3;
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x24;
        *(undefined4 *)(iVar1 + 0x1c) = puVar3[1];
        *(undefined4 *)(iVar1 + 0x20) = puVar3[2];
      } while (iVar5 < *(int *)(param_1 + 0x624) + -1);
    }
  }
  return;
}



void __fastcall FUN_1008bfc0(int *param_1)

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
  
  iVar2 = param_1[0x188];
  iVar3 = iVar2 + -0x24 + param_1[0x189] * 0x24;
  FUN_10020bc0(iVar2,iVar3,&local_c);
  FUN_10020c20(iVar2,iVar3,&local_18);
  iVar3 = 1;
  if (1 < param_1[0x189] + -1) {
    iVar2 = 0x24;
    do {
      FUN_1034b190(param_1[0x188] + iVar2,&local_c,&local_18);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x24;
    } while (iVar3 < param_1[0x189] + -1);
  }
  pfVar1 = (float *)(**(code **)(*param_1 + 0x2c))();
  local_c = local_c - *pfVar1;
  fStack_8 = fStack_8 - pfVar1[1];
  fStack_4 = fStack_4 - pfVar1[2];
  pfVar1 = (float *)(**(code **)(*param_1 + 0x2c))();
  local_18 = local_18 - *pfVar1;
  fStack_14 = fStack_14 - pfVar1[1];
  fStack_10 = fStack_10 - pfVar1[2];
  FUN_100c5d50(&local_c,&local_18);
  return;
}



undefined1 __thiscall
FUN_1008c0b0(int param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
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
  if ((char)*(uint *)(param_1 + 0x610) < '\0') {
    cVar1 = (**(code **)(*param_2 + 0x220))();
    if (cVar1 != '\0') {
      piVar3 = (int *)(**(code **)(*param_2 + 0x418))();
      if (piVar3 == (int *)0x0) {
        CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
        return 0;
      }
      piVar5 = piVar3 + 1;
      uVar4 = (**(code **)(piVar3[1] + 0x80))("buff_attach");
      if (param_5 == (undefined4 *)0x0) {
        uVar2 = (**(code **)(*piVar3 + 0x120))(uVar4,param_3);
        goto LAB_1008c255;
      }
LAB_1008c246:
      uVar2 = (**(code **)(*piVar5 + 0x88))(uVar4,param_3,param_5);
LAB_1008c255:
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return uVar2;
    }
  }
  else if ((*(uint *)(param_1 + 0x610) & 0x200) != 0) {
    piVar5 = (int *)FUN_10012b90();
    if (param_2 == piVar5) {
      iVar6 = FUN_1000ea00(param_2);
      if (iVar6 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar6 + 4) + 0x80))("smoker_mouth");
        uVar2 = (**(code **)(*(int *)(iVar6 + 4) + 0x88))(uVar4,param_3,param_5);
        CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
        return uVar2;
      }
    }
    else {
      iVar6 = FUN_1000ea00(param_2);
      if (iVar6 != 0) {
        cVar1 = FUN_1016d6e0();
        piVar5 = (int *)(iVar6 + 4);
        if (cVar1 != '\0') {
          uVar4 = (**(code **)(*piVar5 + 0x80))("medkit");
          uVar2 = (**(code **)(*piVar5 + 0x88))(uVar4,param_3,param_5);
          CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
          return uVar2;
        }
        uVar4 = (**(code **)(*piVar5 + 0x80))("survivor_neck");
        goto LAB_1008c246;
      }
    }
  }
  if (0 < param_3) {
    if (param_5 == (undefined4 *)0x0) {
      cVar1 = (**(code **)(*param_2 + 0x120))(param_3,param_4);
    }
    else {
      cVar1 = (**(code **)(param_2[1] + 0x88))(param_3,param_4,param_5);
    }
    if (cVar1 != '\0') goto LAB_1008c2dc;
  }
  puVar7 = (undefined4 *)(**(code **)(*param_2 + 0x110))();
  *param_4 = *puVar7;
  param_4[1] = puVar7[1];
  param_4[2] = puVar7[2];
  if (param_5 != (undefined4 *)0x0) {
    puVar7 = (undefined4 *)(**(code **)(*param_2 + 0x30))();
    *param_5 = *puVar7;
    param_5[1] = puVar7[1];
    param_5[2] = puVar7[2];
  }
LAB_1008c2dc:
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 1;
}



undefined4 __thiscall FUN_1008c300(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if ((*(byte *)(param_1 + 0x949) & 1) != 0) {
    uVar4 = *(uint *)(param_1 + 0x8a4);
    if (((uVar4 == 0xffffffff) ||
        (puVar2 = (undefined4 *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4),
        puVar2 == (undefined4 *)0x0)) || (puVar2[1] != uVar4 >> 0xc)) {
      uVar5 = 0;
    }
    else {
      uVar5 = *puVar2;
    }
    FUN_1008c0b0(uVar5,(int)*(short *)(param_1 + 0x8ac),param_1 + 0x918,0);
    uVar4 = *(uint *)(param_1 + 0x8a8);
    if (((uVar4 == 0xffffffff) ||
        (puVar2 = (undefined4 *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4),
        puVar2 == (undefined4 *)0x0)) || (puVar2[1] != uVar4 >> 0xc)) {
      uVar5 = 0;
    }
    else {
      uVar5 = *puVar2;
    }
    FUN_1008c0b0(uVar5,(int)*(short *)(param_1 + 0x8ae),param_1 + 0x924,0);
    *(byte *)(param_1 + 0x949) = *(byte *)(param_1 + 0x949) & 0xfe;
  }
  iVar3 = param_2 * 3 + 0x246;
  iVar1 = param_1 + iVar3 * 4;
  *param_3 = *(undefined4 *)(param_1 + iVar3 * 4);
  param_3[1] = *(undefined4 *)(iVar1 + 4);
  param_3[2] = *(undefined4 *)(iVar1 + 8);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



undefined4 __thiscall FUN_1008c3e0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if ((*(byte *)(param_1 + 0x949) & 3) != 0) {
    uVar4 = *(uint *)(param_1 + 0x8a4);
    if (((uVar4 == 0xffffffff) ||
        (puVar2 = (undefined4 *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4),
        puVar2 == (undefined4 *)0x0)) || (puVar2[1] != uVar4 >> 0xc)) {
      uVar5 = 0;
    }
    else {
      uVar5 = *puVar2;
    }
    FUN_1008c0b0(uVar5,(int)*(short *)(param_1 + 0x8ac),param_1 + 0x918,param_1 + 0x930);
    uVar4 = *(uint *)(param_1 + 0x8a8);
    if (((uVar4 == 0xffffffff) ||
        (puVar2 = (undefined4 *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4),
        puVar2 == (undefined4 *)0x0)) || (puVar2[1] != uVar4 >> 0xc)) {
      uVar5 = 0;
    }
    else {
      uVar5 = *puVar2;
    }
    FUN_1008c0b0(uVar5,(int)*(short *)(param_1 + 0x8ae),param_1 + 0x924,param_1 + 0x93c);
    *(byte *)(param_1 + 0x949) = *(byte *)(param_1 + 0x949) & 0xfc;
  }
  iVar3 = param_2 * 3 + 0x246;
  iVar1 = param_1 + iVar3 * 4;
  *param_3 = *(undefined4 *)(param_1 + iVar3 * 4);
  param_3[1] = *(undefined4 *)(iVar1 + 4);
  param_3[2] = *(undefined4 *)(iVar1 + 8);
  iVar3 = param_2 * 3 + 0x24c;
  iVar1 = param_1 + iVar3 * 4;
  *param_4 = *(undefined4 *)(param_1 + iVar3 * 4);
  param_4[1] = *(undefined4 *)(iVar1 + 4);
  param_4[2] = *(undefined4 *)(iVar1 + 8);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



void __fastcall FUN_1008c4e0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  int local_80;
  int local_78;
  undefined1 local_58 [4];
  float afStack_54 [20];
  
  local_78 = 0;
  if (0 < *(int *)(param_1 + 0x624)) {
    local_80 = 0;
    pfVar5 = (float *)(param_1 + 0x830);
    do {
      pfVar1 = pfVar5 + -2;
      (**(code **)(*DAT_1054ca0c + 0x114))
                (*(int *)(param_1 + 0x620) + 0x18 + local_80,0,1,pfVar1,local_58);
      if (*(int *)(DAT_105494d4 + 0x30) == 0) {
        fVar2 = 0.0;
        pfVar3 = afStack_54;
        iVar4 = 6;
        do {
          fVar6 = SQRT(*pfVar3 * *pfVar3 + pfVar3[-1] * pfVar3[-1] + pfVar3[1] * pfVar3[1]);
          if (fVar2 <= fVar6) {
            fVar2 = fVar6;
          }
          pfVar3 = pfVar3 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        FUN_1034a2e0(pfVar1);
        *pfVar1 = fVar2 * *pfVar1;
        pfVar5[-1] = pfVar5[-1] * fVar2;
        *pfVar5 = fVar2 * *pfVar5;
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
          *pfVar1 = fVar2 * *pfVar1;
          pfVar5[-1] = pfVar5[-1] * fVar2;
          *pfVar5 = fVar2 * *pfVar5;
        }
      }
      local_80 = local_80 + 0x24;
      local_78 = local_78 + 1;
      pfVar5 = pfVar5 + 3;
    } while (local_78 < *(int *)(param_1 + 0x624));
  }
  return;
}



void __thiscall FUN_1008c990(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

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
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0xe0) = 0;
  FUN_10022060(param_2,unaff_EBX,param_1);
  *(undefined4 *)(param_1 + 0xe0) = 0;
  FUN_100220d0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1008ccc0(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined **local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined1 local_c4 [12];
  undefined1 local_b8 [12];
  undefined1 auStack_ac [12];
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_8c;
  char cStack_82;
  char cStack_81;
  undefined1 local_60 [92];
  
  if ((((*(byte *)(*(int *)(param_1 + 4) + 0x610) & 4) != 0) && (*(int *)(DAT_105491bc + 0x30) != 0)
      ) || (*(int *)(DAT_105491bc + 0x30) == 2)) {
    iVar7 = 0;
    local_d4 = &PTR_FUN_103cb200;
    if (0 < param_3) {
      local_d0 = 0x40000000;
      pfVar8 = (float *)(param_2 + 0xc);
      local_cc = 0x40000000;
      local_c8 = 0x40000000;
      local_e0 = 0xc0000000;
      local_dc = 0xc0000000;
      local_d8 = 0xc0000000;
      do {
        pfVar1 = pfVar8 + -3;
        local_e4 = 0;
        do {
          FUN_10012940(pfVar8,pfVar1,&local_e0,&local_d0);
          (**(code **)(*DAT_1054ca50 + 0x14))(local_60,0x400b,&local_d4,local_b8);
          if (*(int *)(DAT_1059491c + 0x30) != 0) {
            FUN_1016ff00(local_b8,auStack_ac,0xff,0xff,0,1,0xbf800000);
          }
          if (fStack_8c == 1.0) break;
          if (((fStack_8c == 0.0) || (cStack_82 != '\0')) || (cStack_81 != '\0')) {
            puVar2 = (uint *)(*(int *)(param_1 + 4) + 0x5d8 + (iVar7 >> 5) * 4);
            *puVar2 = *puVar2 | 1 << ((byte)iVar7 & 0x1f);
            *pfVar1 = *pfVar8;
            pfVar8[-2] = pfVar8[1];
            pfVar8[-1] = pfVar8[2];
            break;
          }
          fVar3 = *pfVar1 - (*pfVar1 - *pfVar8) * 0.3;
          fVar5 = pfVar8[-2] - (pfVar8[-2] - pfVar8[1]) * 0.3;
          fVar6 = pfVar8[-1] - (pfVar8[-1] - pfVar8[2]) * 0.3;
          fVar4 = 2.2 - ((fVar5 * fStack_9c + fVar6 * fStack_98 + fVar3 * fStack_a0) - fStack_94);
          *pfVar1 = fStack_a0 * fVar4 + fVar3;
          pfVar8[-2] = fVar5 + fStack_9c * fVar4;
          pfVar8[-1] = fVar4 * fStack_98 + fVar6;
          puVar2 = (uint *)(*(int *)(param_1 + 4) + 0x5d8 + (iVar7 >> 5) * 4);
          *puVar2 = *puVar2 | 1 << ((byte)iVar7 & 0x1f);
          local_e4 = local_e4 + 1;
        } while (local_e4 < 10);
        if (local_e4 == 10) {
          *pfVar1 = *pfVar8;
          pfVar8[-2] = pfVar8[1];
          pfVar8[-1] = pfVar8[2];
        }
        iVar7 = iVar7 + 1;
        pfVar8 = pfVar8 + 9;
      } while (iVar7 < param_3);
    }
  }
  if ((((*(byte *)(*(int *)(param_1 + 4) + 0x8c0) & 1) != 0) &&
      (FUN_1008c3e0(0,param_2,local_c4), (*(byte *)(*(int *)(param_1 + 4) + 0x8c0) & 4) != 0)) &&
     (3 < param_3)) {
    FUN_1034ac10(local_c4,&local_e0);
    iVar7 = param_3 + -2;
    if (2 < iVar7) {
      iVar7 = 2;
    }
    FUN_1008b8b0(param_2,1,iVar7,_DAT_105024c8,_DAT_105024cc,&local_e0);
  }
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x8c0) & 2) != 0) {
    iVar7 = param_2 + -0x24 + param_3 * 0x24;
    FUN_1008c3e0(1,iVar7,local_c4);
    if (((*(byte *)(*(int *)(param_1 + 4) + 0x8c0) & 8) != 0) && (3 < param_3)) {
      FUN_1034ac10(local_c4,&local_e0);
      param_3 = param_3 + -2;
      if (2 < param_3) {
        param_3 = 2;
      }
      FUN_1008b8b0(iVar7,0xffffffff,param_3,_DAT_105024c8,_DAT_105024cc,&local_e0);
    }
  }
  return;
}



void __thiscall FUN_1008d0c0(int param_1,undefined4 param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x8a0)) {
    do {
      puVar1 = (uint *)(param_1 + 0x5d8 + (iVar3 >> 5) * 4);
      bVar2 = (byte)iVar3;
      iVar3 = iVar3 + 1;
      *puVar1 = *puVar1 & ~(1 << (bVar2 & 0x1f));
    } while (iVar3 < *(int *)(param_1 + 0x8a0));
  }
  FUN_10156de0(param_2);
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x5dc) = 0;
  if (0 < *(int *)(param_1 + 0x8a0)) {
    do {
      if ((*(uint *)(param_1 + 0x5d8 + (iVar3 >> 5) * 4) & 1 << ((byte)iVar3 & 0x1f)) != 0) {
        *(int *)(param_1 + 0x5dc) = *(int *)(param_1 + 0x5dc) + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x8a0));
  }
  return;
}



uint __fastcall FUN_1008d1d0(int param_1)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x624)) {
    pfVar4 = *(float **)(param_1 + 0x620);
    pfVar2 = pfVar4 + 5;
    do {
      if (0.25 < (pfVar2[-3] - *pfVar2) * (pfVar2[-3] - *pfVar2) +
                 (pfVar2[-4] - pfVar2[-1]) * (pfVar2[-4] - pfVar2[-1]) +
                 (*pfVar4 - pfVar2[-2]) * (*pfVar4 - pfVar2[-2])) {
        if (*(int *)(param_1 + 0x5e8) < 5) {
          *(undefined4 *)(param_1 + 0x5e8) = 5;
        }
        return 1;
      }
      iVar3 = iVar3 + 1;
      pfVar4 = pfVar4 + 9;
      pfVar2 = pfVar2 + 9;
    } while (iVar3 < *(int *)(param_1 + 0x624));
  }
  uVar1 = *(uint *)(param_1 + 0x5e8);
  if ((int)uVar1 < 0) {
    return uVar1 & 0xffffff00;
  }
  *(uint *)(param_1 + 0x5e8) = uVar1 - 1;
  return CONCAT31((int3)(uVar1 - 1 >> 8),1);
}



bool __thiscall FUN_1008d260(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(uint *)(param_1 + 0x8c0) & 1 << ((byte)param_2 & 0x1f)) == 0) {
    return false;
  }
  cVar3 = *(char *)(param_2 + 0x5ec + param_1);
  local_c = *(undefined4 *)(param_1 + 0x5f0 + param_2 * 0xc);
  local_8 = *(undefined4 *)(param_1 + 0x5f4 + param_2 * 0xc);
  iVar1 = param_1 + 0x5f0 + param_2 * 0xc;
  local_4 = *(undefined4 *)(iVar1 + 8);
  cVar2 = FUN_1008c300(param_2,iVar1);
  *(char *)(param_2 + 0x5ec + param_1) = cVar2;
  if ((cVar3 == '\0') && (cVar2 == '\0')) {
    return true;
  }
  cVar3 = FUN_1001d410(&local_c,iVar1,0x3dcccccd);
  return cVar3 == '\0';
}



uint __thiscall FUN_1008d310(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  float local_4;
  
  *param_2 = '\0';
  uVar4 = *(uint *)(param_1 + 0x8c0);
  if (*(uint *)(param_1 + 0x5e4) == uVar4) {
    if ((((*(byte *)(param_1 + 0x949) & 4) == 0) && (uVar4 = FUN_1008d260(0), (char)uVar4 == '\0'))
       && (uVar4 = FUN_1008d260(1), (char)uVar4 == '\0')) {
      iVar1 = *(int *)(param_1 + 0x624);
      iVar2 = *(int *)(param_1 + 0x620);
      if ((*(byte *)(param_1 + 0x610) & 0x20) != 0) {
        local_4 = 3.4028235e+38;
        iVar5 = FUN_1026b030();
        if (iVar5 != -1) {
          do {
            uVar6 = FUN_10177260(iVar5,iVar2,iVar2 + -0x24 + iVar1 * 0x24,0);
            fVar7 = (float10)FUN_1034cc20(uVar6);
            if (fVar7 < (float10)local_4) {
              local_4 = (float)fVar7;
            }
            iVar5 = FUN_10171a10(iVar5);
          } while (iVar5 != -1);
        }
        if (*(int *)(param_1 + 0x5dc) < *(int *)(param_1 + 0x624) >> 1) {
          *param_2 = local_4 < *(float *)(DAT_1054948c + 0x2c);
        }
      }
      uVar4 = FUN_1001d460((undefined4 *)(param_1 + 0x8dc));
      if ((char)uVar4 != '\0') {
        *(undefined4 *)(param_1 + 0x8e8) = *(undefined4 *)(param_1 + 0x8dc);
        *(undefined4 *)(param_1 + 0x8ec) = *(undefined4 *)(param_1 + 0x8e0);
        *(undefined4 *)(param_1 + 0x8f0) = *(undefined4 *)(param_1 + 0x8e4);
        return uVar4 & 0xffffff00;
      }
      cVar3 = FUN_1008d1d0();
      if (((cVar3 == '\0') && (*param_2 == '\0')) && (*(int *)(DAT_1054912c + 0x30) == 0)) {
        return 1;
      }
      return 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x5e8) = 10;
    *(uint *)(param_1 + 0x5e4) = uVar4;
  }
  return uVar4 & 0xffffff00;
}



undefined1 __fastcall FUN_1008d480(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  int local_4;
  
  if ((*(byte *)(param_1 + 0x610) & 8) == 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x949) & 8) != 0) {
    return 1;
  }
  pfVar1 = (float *)(param_1 + 0x5f0);
  cVar4 = FUN_1008c300(0,pfVar1);
  *(char *)(param_1 + 0x5ec) = cVar4;
  if (cVar4 == '\0') {
    return 0;
  }
  pfVar2 = (float *)(param_1 + 0x5fc);
  cVar4 = FUN_1008c300(1,pfVar2);
  *(char *)(param_1 + 0x5ed) = cVar4;
  if (cVar4 == '\0') {
    *pfVar2 = *pfVar1;
    *(undefined4 *)(param_1 + 0x600) = *(undefined4 *)(param_1 + 0x5f4);
    *(undefined4 *)(param_1 + 0x604) = *(undefined4 *)(param_1 + 0x5f8);
  }
  FUN_10156fe0(0,param_1 + 0x8cc);
  FUN_1008b390();
  FUN_10156d60();
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x624)) {
    iVar6 = 0;
    do {
      fVar3 = (float)local_4 / (float)(*(int *)(param_1 + 0x624) + -1);
      pfVar5 = (float *)(*(int *)(param_1 + 0x620) + iVar6);
      local_4 = local_4 + 1;
      iVar6 = iVar6 + 0x24;
      *pfVar5 = (*pfVar2 - *pfVar1) * fVar3 + *pfVar1;
      pfVar5[1] = (*(float *)(param_1 + 0x600) - *(float *)(param_1 + 0x5f4)) * fVar3 +
                  *(float *)(param_1 + 0x5f4);
      pfVar5[2] = (*(float *)(param_1 + 0x604) - *(float *)(param_1 + 0x5f8)) * fVar3 +
                  *(float *)(param_1 + 0x5f8);
      pfVar5[3] = *pfVar5;
      pfVar5[4] = pfVar5[1];
      pfVar5[5] = pfVar5[2];
    } while (local_4 < *(int *)(param_1 + 0x624));
  }
  if ((*(byte *)(param_1 + 0x610) & 0x40) != 0) {
    FUN_1008d0c0(0x40a00000);
  }
  FUN_1008c4e0();
  FUN_1008bfc0();
  fVar7 = (float10)RandomFloat(0x3f800000,0x40400000);
  *(float *)(param_1 + 0x8fc) = (float)fVar7;
  *(byte *)(param_1 + 0x949) = *(byte *)(param_1 + 0x949) | 8;
  return 1;
}



int __thiscall FUN_1008d5f0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1008b440((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x208;
    FUN_102dafa0(iVar2 + 0x208,iVar2,iVar1 * 0x208);
  }
  return param_2;
}



int __thiscall FUN_1008d650(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[5];
  if (iVar1 == -1) {
    iVar1 = param_1[8];
    if (((iVar1 == 0) || (0 < iVar1)) && (iVar2 = param_1[1], iVar1 < iVar2)) {
      iVar1 = iVar1 + 1;
      if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
        iVar1 = -1;
      }
    }
    else {
      iVar2 = param_1[1];
      iVar1 = (0 < iVar2) - 1;
    }
    if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
      FUN_102b4b20(1);
      param_1[9] = *param_1;
      iVar1 = param_1[8];
      if (((iVar1 == 0) || (0 < iVar1)) && (iVar2 = param_1[1], iVar1 < iVar2)) {
        iVar1 = iVar1 + 1;
        if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
          iVar1 = -1;
        }
      }
      else {
        iVar2 = param_1[1];
        iVar1 = (0 < iVar2) - 1;
      }
      if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
        if (DAT_10549d38 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10549d38 = DAT_10549d38 + 1;
        }
        return -1;
      }
    }
    if (iVar1 == -1) {
      if (DAT_10549d34 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10549d34 = DAT_10549d34 + 1;
      }
      return -1;
    }
    param_1[7] = param_1[7] + 1;
    param_1[8] = iVar1;
  }
  else {
    param_1[5] = *(int *)(*param_1 + 8 + iVar1 * 0xc);
  }
  iVar2 = iVar1 * 0xc;
  if (param_2 == '\0') {
    *(int *)(iVar2 + 8 + *param_1) = iVar1;
    *(int *)(iVar2 + 4 + *param_1) = iVar1;
    return iVar1;
  }
  *(undefined4 *)(iVar2 + 8 + *param_1) = 0xffffffff;
  *(undefined4 *)(iVar2 + 4 + *param_1) = 0xffffffff;
  return iVar1;
}



uint __thiscall FUN_1008d790(int *param_1,char param_2)

{
  ushort *puVar1;
  ushort uVar2;
  undefined2 uVar5;
  ushort *puVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar4;
  int iVar6;
  ushort local_2;
  
  uVar2 = *(ushort *)(param_1 + 4);
  if (uVar2 == 0xffff) {
    puVar1 = (ushort *)((int)param_1 + 0x16);
    iVar6 = param_1[1];
    if ((int)(uint)*(ushort *)((int)param_1 + 0x16) < iVar6) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar6) {
        uVar2 = *puVar1 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    else {
      iVar6 = param_1[1];
      uVar2 = (0 < iVar6) - 1;
    }
    uVar5 = (undefined2)((uint)&local_2 >> 0x10);
    if (iVar6 <= (int)(uint)uVar2) {
      FUN_100acb20(1);
      param_1[6] = *param_1;
      iVar6 = param_1[1];
      if ((int)(uint)*puVar1 < iVar6) {
        puVar3 = (ushort *)FUN_101b2c00(&local_2,puVar1);
      }
      else {
        iVar6 = param_1[1];
        puVar3 = &local_2;
      }
      uVar2 = *puVar3;
      uVar5 = (undefined2)((uint)puVar3 >> 0x10);
      if (iVar6 <= (int)(uint)uVar2) {
        if (DAT_10549d40 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10549d40 = DAT_10549d40 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_10549d3c < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10549d3c = DAT_10549d3c + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)((uint)uVar2 * 0x10 + 0xe + *param_1);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 0x10;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 0xe + *param_1) = uVar2;
    *(ushort *)(iVar6 + 0xc + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 0xe + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 0xc + *param_1) = 0xffff;
  return uVar4;
}



void __thiscall FUN_1008d930(int param_1,int param_2)

{
  CThreadFastMutex *this;
  int *piVar1;
  CThreadFastMutex *this_00;
  undefined4 *puVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  int *piVar8;
  int *piVar9;
  int local_1c;
  int local_14;
  int local_10;
  
  this = (CThreadFastMutex *)(param_1 + 0x38);
  DVar3 = GetCurrentThreadId();
  if (DVar3 != *(DWORD *)this) {
    iVar4 = 0;
    LOCK();
    if (*(int *)this == 0) {
      *(DWORD *)this = DVar3;
    }
    else {
      iVar4 = *(int *)this;
    }
    UNLOCK();
    if (iVar4 != 0) {
      CThreadFastMutex::Lock(this,DVar3,0);
      goto LAB_1008d972;
    }
  }
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
LAB_1008d972:
  uVar7 = *(ushort *)(param_1 + 0x28);
  while ((((uVar7 == 0 || (uVar7 != 0)) && ((int)(uint)uVar7 < *(int *)(param_1 + 0x20))) &&
         (uVar7 <= *(ushort *)(param_1 + 0x32)))) {
    iVar4 = (uint)uVar7 * 0x10;
    iVar5 = *(int *)(param_1 + 0x1c) + iVar4;
    if ((*(ushort *)(iVar5 + 0xc) == uVar7) && (*(ushort *)(iVar5 + 0xe) != uVar7)) break;
    piVar9 = (int *)(*(int *)(param_1 + 0x1c) + iVar4);
    local_10 = 0;
    if (piVar9[1] != 0) {
      local_1c = 0;
      do {
        iVar5 = *piVar9 + local_1c;
        local_14 = 0;
        if (*(int *)(iVar5 + 4) != 0) {
          piVar8 = (int *)(iVar5 + 8);
          do {
            if (*piVar8 == param_2) {
              this_00 = (CThreadFastMutex *)piVar9[2];
              DVar3 = GetCurrentThreadId();
              if (DVar3 == *(DWORD *)this_00) {
LAB_1008da1c:
                *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
              }
              else {
                iVar6 = 0;
                LOCK();
                if (*(int *)this_00 == 0) {
                  *(DWORD *)this_00 = DVar3;
                }
                else {
                  iVar6 = *(int *)this_00;
                }
                UNLOCK();
                if (iVar6 == 0) goto LAB_1008da1c;
                CThreadFastMutex::Lock(this_00,DVar3,0);
              }
              *piVar8 = 0;
              puVar2 = (undefined4 *)piVar9[2];
              piVar1 = puVar2 + 1;
              *piVar1 = *piVar1 + -1;
              if (*piVar1 == 0) {
                LOCK();
                *puVar2 = 0;
                UNLOCK();
              }
            }
            local_14 = local_14 + 1;
            piVar8 = piVar8 + 1;
          } while (local_14 != *(int *)(iVar5 + 4));
        }
        local_1c = local_1c + 0x208;
        local_10 = local_10 + 1;
      } while (local_10 != piVar9[1]);
    }
    uVar7 = *(ushort *)(iVar4 + 0xe + *(int *)(param_1 + 0x1c));
  }
  piVar9 = (int *)(param_1 + 0x3c);
  *piVar9 = *piVar9 + -1;
  if (*piVar9 == 0) {
    LOCK();
    *(undefined4 *)this = 0;
    UNLOCK();
  }
  return;
}



void FUN_1008dab0(undefined4 *param_1)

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
  if (DAT_105024f4 != -1) {
    iVar3 = DAT_105024f4;
    do {
      FUN_1008b9a0(&local_c,uVar1,uVar2);
      iVar3 = *(int *)(iVar3 * 0xc + 8 + DAT_105024e8);
    } while (iVar3 != -1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1008db30(int param_1)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  float10 fVar5;
  undefined1 local_c [12];
  
  *(byte *)(param_1 + 0x93d) = *(byte *)(param_1 + 0x93d) | 3;
  cVar3 = FUN_1008d480();
  if ((cVar3 != '\0') && (*(int *)(DAT_105493fc + 0x30) != 0)) {
    cVar3 = FUN_1008d310((char *)(param_1 + 0x5d4));
    if (cVar3 == '\0') {
      FUN_1008d0c0(*(undefined4 *)(PTR_DAT_10503500 + 0x10));
      _DAT_105490e0 = _DAT_105490e0 + *(int *)(param_1 + 0x618);
      *(byte *)(param_1 + 0x93d) = *(byte *)(param_1 + 0x93d) & 0xfb;
      if (*(char *)(param_1 + 0x5d4) != '\0') {
        *(float *)(param_1 + 0x8e8) =
             *(float *)(PTR_DAT_10503500 + 0x10) + *(float *)(param_1 + 0x8e8);
        fVar2 = *(float *)(param_1 + 0x8f0) - *(float *)(PTR_DAT_10503500 + 0x10);
        *(float *)(param_1 + 0x8f0) = fVar2;
        if (fVar2 <= 0.0) {
          pfVar4 = (float *)FUN_1005dd80(local_c,0xbf800000,0x3f800000);
          pfVar1 = (float *)(param_1 + 0x8f4);
          *pfVar1 = *pfVar4;
          *(float *)(param_1 + 0x8f8) = pfVar4[1];
          *(float *)(param_1 + 0x8fc) = pfVar4[2];
          FUN_1034a2e0(pfVar1);
          fVar2 = _DAT_10502610;
          *pfVar1 = *pfVar1 * _DAT_10502610;
          *(float *)(param_1 + 0x8f8) = fVar2 * *(float *)(param_1 + 0x8f8);
          *(float *)(param_1 + 0x8fc) = fVar2 * *(float *)(param_1 + 0x8fc);
          fVar5 = (float10)RandomFloat(0xbf800000,0x3f800000);
          *pfVar1 = (float)((float10)*pfVar1 * fVar5);
          *(float *)(param_1 + 0x8f8) = (float)((float10)*(float *)(param_1 + 0x8f8) * fVar5);
          *(float *)(param_1 + 0x8fc) = (float)(fVar5 * (float10)*(float *)(param_1 + 0x8fc));
          *(undefined4 *)(param_1 + 0x8e8) = 0;
          fVar5 = (float10)RandomFloat(0x40000000,0x40400000);
          *(float *)(param_1 + 0x8ec) = (float)fVar5;
          fVar5 = (float10)RandomFloat(0x40400000,0x40800000);
          *(float *)(param_1 + 0x8f0) = (float)fVar5;
        }
      }
      FUN_1008bfc0();
      return;
    }
    if ((*(byte *)(param_1 + 0x604) & 0x20) == 0) {
      (**(code **)(*(int *)(param_1 + -0xc) + 0x1bc))(0xbf800000);
    }
  }
  return;
}



void __thiscall
FUN_1008de10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
            undefined4 *param_9,undefined4 *param_10)

{
  param_1[3] = 1;
  *param_1 = &PTR_LAB_103e284c;
  param_1[2] = &PTR_LAB_103e2840;
  param_1[4] = param_3;
  param_1[5] = param_2;
  *(undefined1 *)(param_1 + 6) = *param_4;
  param_1[7] = *param_5;
  param_1[8] = *param_6;
  param_1[9] = *param_7;
  param_1[10] = param_7[1];
  param_1[0xb] = param_7[2];
  param_1[0xc] = *param_8;
  param_1[0xd] = param_8[1];
  param_1[0xe] = param_8[2];
  param_1[0xf] = *param_9;
  param_1[0x10] = *param_10;
  return;
}



undefined4 * __fastcall FUN_1008dec0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103e285c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined2 *)((int)param_1 + 0x32) = 0xffff;
  *(undefined2 *)(param_1 + 10) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x2a) = 0xffff;
  *(undefined2 *)(param_1 + 0xb) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0xd] = param_1[7];
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[4] = 0;
  if (-1 < (int)param_1[3]) {
    if (param_1[1] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[1]);
      param_1[1] = 0;
    }
    param_1[2] = 0;
  }
  param_1[5] = param_1[1];
  param_1[6] = 0;
  return param_1;
}



void __fastcall FUN_1008df40(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_103e285c;
  param_1[4] = 0;
  if (-1 < (int)param_1[3]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[2] = 0;
  }
  param_1[5] = *piVar1;
  FUN_100a3430();
  if (-1 < (int)param_1[9]) {
    iVar2 = param_1[7];
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[7] = 0;
    }
    param_1[8] = 0;
  }
  FUN_100918b0();
  *param_1 = &PTR_LAB_103e2610;
  return;
}



undefined4 __thiscall FUN_1008e080(undefined4 param_1,byte param_2)

{
  FUN_1008df40();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_1008e0a0(float param_1,char param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,int param_7,CThreadFastMutex *param_8)

{
  int iVar1;
  CThreadFastMutex *pCVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  short sVar17;
  char cVar18;
  int iVar19;
  undefined4 uVar20;
  int *piVar21;
  DWORD DVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  float *pfVar28;
  int *piVar29;
  float *pfVar30;
  float fVar31;
  float *pfVar32;
  short sVar33;
  float fVar34;
  int *piVar35;
  int *piVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  int *piVar41;
  int *piVar42;
  int *piVar43;
  int *piVar44;
  float fStack_2dc;
  float fStack_2d8;
  int *piStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  int iStack_2c8;
  int *piStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  int *piStack_2b8;
  float fStack_2b4;
  int iStack_2b0;
  int iStack_2a8;
  int iStack_2a4;
  int iStack_2a0;
  float fStack_29c;
  int iStack_298;
  int iStack_294;
  int iStack_290;
  float *pfStack_28c;
  float *pfStack_288;
  float fStack_284;
  float local_27c;
  int iStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  int *piStack_258;
  int iStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  undefined4 local_238;
  int local_234;
  int *piStack_230;
  float fStack_22c;
  float fStack_228;
  int *piStack_224;
  undefined1 auStack_220 [4];
  int iStack_21c;
  int iStack_218;
  undefined4 uStack_178;
  int *piStack_16c;
  undefined4 uStack_168;
  char cStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  int iStack_12c;
  int iStack_11c;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  undefined4 uStack_ec;
  undefined4 uStack_e0;
  undefined4 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_78;
  float *pfStack_74;
  uint *puStack_6c;
  float *pfStack_68;
  float *pfStack_64;
  float *pfStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_24;
  float fStack_20;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CRopeManager::DrawRenderCache",0,"Ropes",
             false,4);
  local_238 = 0;
  local_234 = 0;
  if (param_8 == (CThreadFastMutex *)0x0) {
    param_8 = (CThreadFastMutex *)&local_238;
  }
  if (((param_2 != '\0') && (*(int *)((int)param_1 + 0x18) == 0)) && (DAT_105c5e98 != (int *)0x0)) {
    iVar19 = FUN_102de0e0(0x24);
    if (iVar19 == 0) {
      uVar20 = 0;
    }
    else {
      uVar20 = FUN_102de100("DepthWrite");
    }
    FUN_102def10("$no_fullbright",1);
    FUN_102def10("$alphatest",0);
    FUN_102def10("$nocull",1);
    uVar20 = (**(code **)(*DAT_105c5e98 + 0x1a0))("__DepthWrite01","Other textures",uVar20);
    *(undefined4 *)((int)param_1 + 0x18) = uVar20;
  }
  piVar21 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  piStack_230 = piVar21;
  if (piVar21 != (int *)0x0) {
    (**(code **)(*piVar21 + 8))();
  }
  DVar22 = GetCurrentThreadId();
  if (DVar22 == *(DWORD *)param_8) {
LAB_1008e1b6:
    *(int *)(param_8 + 4) = *(int *)(param_8 + 4) + 1;
  }
  else {
    iVar19 = 0;
    LOCK();
    if (*(int *)param_8 == 0) {
      *(DWORD *)param_8 = DVar22;
    }
    else {
      iVar19 = *(int *)param_8;
    }
    UNLOCK();
    if (iVar19 == 0) goto LAB_1008e1b6;
    CThreadFastMutex::Lock(param_8,DVar22,0);
  }
  iStack_218 = *(int *)(DAT_10549174 + 0x30);
  iStack_21c = 0;
  local_27c = param_1;
  if (0 < param_4) {
    while( true ) {
      iVar19 = *(int *)(iStack_21c * 0x208 + 4 + param_3);
      puVar3 = (undefined4 *)(iStack_21c * 0x208 + param_3);
      iStack_298 = 0;
      if (0 < iVar19) {
        piVar29 = puVar3 + 2;
        iStack_290 = iVar19;
        do {
          iVar9 = *piVar29;
          if (iVar9 != 0) {
            iVar23 = *(int *)(iVar9 + 0x8b0);
            if (*(int *)(iVar9 + 0x8b0) == 0xff) {
              iVar23 = iStack_218;
            }
            iStack_298 = iStack_298 + 2 + (iVar23 + 1) * (*(int *)(iVar9 + 0x624) + -1) * 2;
          }
          piVar29 = piVar29 + 1;
          iStack_290 = iStack_290 + -1;
        } while (iStack_290 != 0);
        if (iStack_298 != 0) {
          if (param_2 == '\0') {
            uVar20 = *puVar3;
          }
          else {
            uVar20 = DAT_105490e4;
          }
          (**(code **)(*piVar21 + 0x24))(uVar20,0);
          fStack_2d0 = (float)(**(code **)(*piVar21 + 0x1e4))(uVar20);
          fStack_20 = fStack_2d0;
          local_238 = (**(code **)(*piVar21 + 0x1e8))();
          uVar20 = (**(code **)(*piVar21 + 0xe0))(1,0,0,0);
          piStack_16c = (int *)0x0;
          cStack_164 = '\0';
          uStack_150 = 0;
          uStack_14c = 0;
          iStack_148 = 0;
          iStack_140 = 0;
          uStack_13c = 0;
          uStack_138 = 0xffffffff;
          piStack_134 = (int *)0x0;
          uStack_88 = 0;
          uStack_44 = 0xffffffff;
          uStack_40 = 0;
          iStack_7c = 0;
          iStack_78 = 0;
          uStack_80 = 0;
          uStack_48 = 0;
          uStack_e0 = 0xffffffff;
          if ((int)fStack_2b4 < (int)fStack_2d0) {
            fStack_2d0 = fStack_2b4;
          }
          iStack_2a8 = iStack_294;
          if (iStack_248 <= iStack_294) {
            iStack_2a8 = iStack_248;
          }
          FUN_1008c990(uVar20,2,fStack_2d0,iStack_2a8);
          fStack_284 = 1.0;
          sVar33 = 0;
          fStack_29c = fStack_2d0;
          iStack_2a4 = iStack_2a8;
          piStack_258 = (int *)0x0;
          iStack_290 = iVar19;
          do {
            iVar19 = *piStack_258;
            if (iVar19 != 0) {
              iVar9 = *(int *)(iVar19 + 0x624);
              iVar23 = *(int *)(iVar19 + 0x620);
              iStack_2a0 = iVar9 + -1;
              if (iStack_2a0 != 0) {
                iVar24 = *(int *)(iVar19 + 0x8b0);
                if (*(int *)(iVar19 + 0x8b0) == 0xff) {
                  iVar24 = local_234;
                }
                iVar1 = iVar24 + 1;
                iVar12 = iVar1 * 6;
                iVar25 = ((int)fStack_29c + -2) / (iVar1 * 2);
                iStack_2b0 = iStack_2a4 / iVar12;
                if (iVar25 < iStack_2b0) {
                  iStack_2b0 = iVar25;
                }
                iVar25 = iStack_2b0;
                if (iStack_2a0 <= iStack_2b0) {
                  iVar25 = iStack_2a0;
                }
                iStack_2a4 = iStack_2a4 - iVar25 * iVar12;
                fStack_29c = (float)((int)fStack_29c + (-2 - iVar25 * iVar1 * 2));
                fVar10 = *(float *)(iVar19 + 0x90c);
                local_27c = *(float *)(iVar19 + 0x910);
                fVar11 = *(float *)(iVar19 + 0x914);
                uVar27 = 0x1000000;
                fStack_38 = (((4.0 / *(float *)(iVar19 + 0x8bc)) *
                             (float)(*(int *)(iVar19 + 0x8b8) + -100 + *(int *)(iVar19 + 0x8b4))) /
                            (float)(iVar24 * iStack_2a0 + 1)) / (float)*(int *)(iVar19 + 0x8d8);
                fStack_2cc = *(float *)(iVar19 + 0x608);
                fStack_34 = 1.0 / (float)iVar1;
                piVar21 = *(int **)(iVar23 + 0x18);
                fVar4 = *(float *)(iVar23 + 0x1c);
                fVar5 = *(float *)(iVar23 + 0x20);
                piVar29 = *(int **)(iVar19 + 0x8c8);
                piVar35 = *(int **)(iVar23 + 0x3c);
                fVar37 = *(float *)(iVar23 + 0x40);
                fVar39 = *(float *)(iVar23 + 0x44);
                piVar41 = *(int **)(iVar19 + 0x8c8);
                fStack_24 = fVar39 - fVar5;
                fStack_20 = (float)piVar41 - (float)piVar29;
                piStack_2c4 = (int *)((float)piVar21 - ((float)piVar35 - (float)piVar21));
                fStack_2c0 = fVar4 - (fVar37 - fVar4);
                fStack_2bc = fVar5 - fStack_24;
                piStack_2b8 = (int *)((float)piVar29 - fStack_20);
                if (iVar9 < 3) {
                  piVar43 = (int *)(((float)piVar35 - (float)piVar21) + (float)piVar35);
                  fStack_2dc = (fVar37 - fVar4) + fVar37;
                  fStack_2d8 = fStack_24 + fVar39;
                  piStack_2d4 = (int *)(fStack_20 + (float)piVar41);
                }
                else {
                  piVar43 = *(int **)(iVar23 + 0x60);
                  fStack_2dc = *(float *)(iVar23 + 100);
                  fStack_2d8 = *(float *)(iVar23 + 0x68);
                  piStack_2d4 = *(int **)(iVar19 + 0x8c8);
                }
                fStack_244 = *(float *)(iVar19 + 0x828) * fVar10;
                pfVar28 = (float *)(iVar19 + 0x83c);
                pfVar32 = (float *)(iVar23 + 0x8c);
                fStack_240 = *(float *)(iVar19 + 0x82c) * local_27c;
                iStack_2c8 = 3;
                iStack_274 = 1;
                fStack_23c = *(float *)(iVar19 + 0x830) * fVar11;
                fStack_270 = *(float *)(iVar19 + 0x834) * fVar10;
                fStack_26c = *(float *)(iVar19 + 0x838) * local_27c;
                fStack_268 = fVar11 * *pfVar28;
                fVar34 = 0.0;
                iVar23 = iStack_2a8;
                fVar31 = fStack_2d0;
                iVar19 = iStack_7c;
                fVar7 = fStack_2d8;
                fVar6 = fStack_2dc;
                piVar44 = piVar43;
                pfStack_28c = pfVar28;
                pfStack_288 = pfVar32;
                piStack_230 = piVar21;
                fStack_22c = fVar4;
                fStack_228 = fVar5;
                piStack_224 = piVar29;
                do {
                  pfVar30 = pfVar28;
                  piVar13 = piVar21;
                  piVar14 = piVar29;
                  fVar15 = fVar5;
                  fVar16 = fVar4;
                  if (iStack_2b0 == 0) {
                    if (cStack_164 != '\0') {
                      switch(uStack_168) {
                      case 4:
                        iVar19 = iVar19 * 2 + -2;
                        break;
                      case 5:
                        iVar19 = iVar19 * 2;
                        break;
                      case 6:
                        iVar19 = iVar19 * 3 + -6;
                        break;
                      case 7:
                        iVar19 = (int)(iVar19 * 6 + (iVar19 * 6 >> 0x1f & 3U)) >> 2;
                        break;
                      case 8:
                        iVar19 = 0;
                        break;
                      default:
                      }
                      FUN_100221b0(uStack_168,iVar19);
                      iVar19 = iStack_7c;
                    }
                    (**(code **)(*piStack_16c + 0x50))(iVar19,iStack_148,auStack_220);
                    uStack_15c = 0;
                    uStack_158 = 0;
                    uStack_8c = 0;
                    uStack_94 = 0;
                    uStack_178 = 0;
                    uStack_ec = 0xffffffff;
                    (**(code **)(*piStack_2b8 + 0x30))(0xffffffff,0);
                    fStack_2b4 = (float)((int)fStack_2b4 + ((int)fStack_29c - (int)fVar31));
                    iStack_294 = iStack_294 + (iStack_2a4 - iVar23);
                    if ((int)fStack_2b4 < (int)fStack_30) {
                      fStack_2d0 = fStack_2b4;
                    }
                    else {
                      fStack_2d0 = fStack_30;
                    }
                    if (iStack_294 < iStack_248) {
                      iStack_2a8 = iStack_294;
                    }
                    else {
                      iStack_2a8 = iStack_248;
                    }
                    FUN_1008c990(piStack_2b8,2,fStack_2d0,iStack_2a8);
                    uVar26 = ((uVar27 >> 8 & 0xff | 0xffffff00) << 8 | uVar27 & 0xff) << 8 |
                             uVar27 >> 0x10 & 0xff;
                    *puStack_6c = uVar26;
                    *pfStack_74 = fVar34;
                    pfStack_74[1] = fStack_284;
                    pfStack_74[2] = 0.0;
                    *pfStack_68 = (float)piStack_2c4;
                    pfStack_68[1] = fStack_2c0;
                    pfStack_68[2] = fStack_2bc;
                    pfStack_68[3] = (float)piStack_2b8;
                    *pfStack_64 = (float)piStack_230;
                    pfStack_64[1] = fStack_22c;
                    pfStack_64[2] = fStack_228;
                    pfStack_64[3] = (float)piStack_224;
                    *pfStack_60 = (float)piVar35;
                    pfStack_60[1] = fVar37;
                    pfStack_60[2] = fVar39;
                    pfStack_60[3] = (float)piVar41;
                    *puStack_5c = piVar44;
                    puStack_5c[1] = fStack_2dc;
                    puStack_5c[2] = fStack_2d8;
                    puStack_5c[3] = piStack_2d4;
                    if (iStack_7c < iStack_78 + 1) {
                      iStack_7c = iStack_78 + 1;
                    }
                    pfStack_74 = (float *)((int)pfStack_74 + iStack_12c);
                    pfStack_68 = (float *)((int)pfStack_68 + iStack_114);
                    pfStack_64 = (float *)((int)pfStack_64 + iStack_110);
                    pfStack_60 = (float *)((int)pfStack_60 + iStack_10c);
                    puStack_5c = (undefined4 *)((int)puStack_5c + iStack_108);
                    iStack_58 = iStack_58 + iStack_104 * 2;
                    *(uint *)((int)puStack_6c + iStack_11c) = uVar26;
                    *pfStack_74 = fVar34;
                    pfStack_74[1] = fStack_284;
                    pfStack_74[2] = 1.0;
                    *pfStack_68 = (float)piStack_2c4;
                    pfStack_68[1] = fStack_2c0;
                    pfStack_68[2] = fStack_2bc;
                    pfStack_68[3] = (float)piStack_2b8;
                    *pfStack_64 = (float)piStack_230;
                    pfStack_64[1] = fStack_22c;
                    pfStack_64[2] = fStack_228;
                    pfStack_64[3] = (float)piStack_224;
                    *pfStack_60 = (float)piVar35;
                    pfStack_60[1] = fVar37;
                    pfStack_60[2] = fVar39;
                    pfStack_60[3] = (float)piVar41;
                    *puStack_5c = piVar44;
                    puStack_5c[1] = fStack_2dc;
                    puStack_5c[2] = fStack_2d8;
                    puStack_5c[3] = piStack_2d4;
                    iStack_78 = iStack_78 + 2;
                    if (iStack_7c < iStack_78) {
                      iStack_7c = iStack_78;
                    }
                    pfStack_74 = (float *)((int)pfStack_74 + iStack_12c);
                    pfStack_64 = (float *)((int)pfStack_64 + iStack_110);
                    puStack_6c = (uint *)((int)puStack_6c + iStack_11c + iStack_11c);
                    pfStack_68 = (float *)((int)pfStack_68 + iStack_114);
                    pfStack_60 = (float *)((int)pfStack_60 + iStack_10c);
                    puStack_5c = (undefined4 *)((int)puStack_5c + iStack_108);
                    iStack_2b0 = ((int)fStack_2d0 + -2) / (iVar1 * 2);
                    if (iStack_2a8 / iVar12 <= iStack_2b0) {
                      iStack_2b0 = iStack_2a8 / iVar12;
                    }
                    sVar33 = 0;
                    pfVar32 = pfStack_288;
                    pfVar30 = pfStack_28c;
                    iVar23 = iStack_2a8;
                    fVar31 = fStack_2d0;
                    iVar19 = iStack_7c;
                    piVar13 = piStack_230;
                    piVar43 = piVar44;
                    piVar14 = piStack_224;
                    fVar7 = fStack_2d8;
                    fVar15 = fStack_228;
                    fVar6 = fStack_2dc;
                    fVar16 = fStack_22c;
                    iStack_2a4 = iStack_2a8;
                    fStack_29c = fStack_2d0;
                  }
                  fVar4 = 0.0;
                  iStack_2b0 = iStack_2b0 + -1;
                  fVar34 = 0.0;
                  sVar17 = (short)uStack_144;
                  if (0 < iVar1) {
                    iVar19 = iVar1;
                    do {
                      fVar5 = 1.0 - fVar4;
                      fVar7 = (fStack_270 * fVar4 + fStack_244 * fVar5) * 255.0 + 8388608.0;
                      fVar6 = (fStack_26c * fVar4 + fStack_240 * fVar5) * 255.0 + 8388608.0;
                      fVar5 = (fStack_268 * fVar4 + fStack_23c * fVar5) * 255.0 + 8388608.0;
                      uVar26 = (((uint)fVar7 & 0xff | 0xffffff00) << 8 | (uint)fVar6 & 0xff) << 8 |
                               (uint)fVar5 & 0xff;
                      *puStack_6c = uVar26;
                      *pfStack_74 = fVar4;
                      pfStack_74[1] = fStack_2cc;
                      pfStack_74[2] = 0.0;
                      *pfStack_68 = (float)piStack_2c4;
                      pfStack_68[1] = fStack_2c0;
                      pfStack_68[2] = fStack_2bc;
                      pfStack_68[3] = (float)piStack_2b8;
                      *pfStack_64 = (float)piVar13;
                      pfStack_64[1] = fVar16;
                      pfStack_64[2] = fVar15;
                      pfStack_64[3] = (float)piVar14;
                      *pfStack_60 = (float)piVar35;
                      pfStack_60[1] = fVar37;
                      pfStack_60[2] = fVar39;
                      pfStack_60[3] = (float)piVar41;
                      *puStack_5c = piVar44;
                      puStack_5c[1] = fStack_2dc;
                      puStack_5c[2] = fStack_2d8;
                      puStack_5c[3] = piStack_2d4;
                      if (iStack_7c < iStack_78 + 1) {
                        iStack_7c = iStack_78 + 1;
                      }
                      pfStack_74 = (float *)((int)pfStack_74 + iStack_12c);
                      pfStack_68 = (float *)((int)pfStack_68 + iStack_114);
                      pfStack_64 = (float *)((int)pfStack_64 + iStack_110);
                      puVar3 = (undefined4 *)((int)pfStack_60 + iStack_10c);
                      puStack_5c = (undefined4 *)((int)puStack_5c + iStack_108);
                      iStack_58 = iStack_58 + iStack_104 * 2;
                      *(uint *)((int)puStack_6c + iStack_11c) = uVar26;
                      *pfStack_74 = fVar4;
                      pfStack_74[1] = fStack_2cc;
                      pfStack_74[2] = 1.0;
                      *pfStack_68 = (float)piStack_2c4;
                      pfStack_68[1] = fStack_2c0;
                      pfStack_68[2] = fStack_2bc;
                      pfStack_68[3] = (float)piStack_2b8;
                      *pfStack_64 = (float)piVar13;
                      pfStack_64[1] = fVar16;
                      pfStack_64[2] = fVar15;
                      pfStack_64[3] = (float)piVar14;
                      *puVar3 = piVar35;
                      puVar3[1] = fVar37;
                      puVar3[2] = fVar39;
                      puVar3[3] = piVar41;
                      *puStack_5c = piVar44;
                      puStack_5c[1] = fStack_2dc;
                      puStack_5c[2] = fStack_2d8;
                      puStack_5c[3] = piStack_2d4;
                      iStack_78 = iStack_78 + 2;
                      if (iStack_7c < iStack_78) {
                        iStack_7c = iStack_78;
                      }
                      pfStack_74 = (float *)((int)pfStack_74 + iStack_12c);
                      fVar4 = fVar4 + fStack_34;
                      fStack_2cc = fStack_2cc + fStack_38;
                      puStack_6c = (uint *)((int)puStack_6c + iStack_11c + iStack_11c);
                      pfStack_68 = (float *)((int)pfStack_68 + iStack_114);
                      pfStack_64 = (float *)((int)pfStack_64 + iStack_110);
                      pfStack_60 = (float *)((int)puVar3 + iStack_10c);
                      puStack_5c = (undefined4 *)((int)puStack_5c + iStack_108);
                      if ((char)(uVar27 >> 0x18) == '\0') {
                        *(short *)(iStack_160 + iStack_140 * 2) = sVar33 + sVar17;
                        *(short *)(iStack_160 + (iStack_140 + iStack_154) * 2) = sVar33 + 1 + sVar17
                        ;
                        iStack_148 = iStack_140 + iStack_154 + iStack_154;
                        *(short *)(iStack_160 + iStack_148 * 2) = sVar33 + 2 + sVar17;
                        iStack_148 = iStack_148 + iStack_154;
                        *(short *)(iStack_160 + iStack_148 * 2) = sVar33 + 1 + sVar17;
                        iStack_148 = iStack_148 + iStack_154;
                        *(short *)(iStack_160 + iStack_148 * 2) = sVar33 + 3 + sVar17;
                        iStack_148 = iStack_148 + iStack_154;
                        *(short *)(iStack_160 + iStack_148 * 2) = sVar33 + 2 + sVar17;
                        iStack_148 = iStack_148 + iStack_154;
                        sVar33 = sVar33 + 2;
                        iStack_140 = iStack_148;
                      }
                      iVar19 = iVar19 + -1;
                      uVar27 = (uint)CONCAT12(SUB41(fVar5,0),CONCAT11(SUB41(fVar7,0),SUB41(fVar6,0))
                                             );
                    } while (iVar19 != 0);
                    pfVar32 = pfStack_288;
                    pfVar30 = pfStack_28c;
                    iVar23 = iStack_2a8;
                    fVar31 = fStack_2d0;
                    iVar19 = iStack_7c;
                    piVar43 = piVar44;
                    fVar7 = fStack_2d8;
                    fVar6 = fStack_2dc;
                    fVar34 = fVar4;
                  }
                  fStack_244 = fStack_270;
                  fStack_240 = fStack_26c;
                  fStack_23c = fStack_268;
                  pfVar28 = pfVar30;
                  if (iStack_274 < iVar9 + -1) {
                    iStack_274 = iStack_274 + 1;
                    pfVar28 = pfVar30 + 3;
                    fStack_270 = pfVar30[1] * fVar10;
                    fStack_26c = pfVar30[2] * local_27c;
                    fStack_268 = *pfVar28 * fVar11;
                    fVar7 = fStack_2d8;
                    pfStack_28c = pfVar28;
                  }
                  piVar21 = piVar13;
                  piVar29 = piVar14;
                  fVar5 = fVar15;
                  fVar4 = fVar16;
                  piVar36 = piVar35;
                  fVar38 = fVar37;
                  fVar40 = fVar39;
                  piVar42 = piVar41;
                  if (1 < iStack_2a0) {
                    piVar21 = piVar35;
                    piVar29 = piVar41;
                    fVar5 = fVar39;
                    fVar4 = fVar37;
                    piVar36 = piVar43;
                    fVar38 = fVar6;
                    fVar40 = fVar7;
                    piVar42 = piStack_2d4;
                    piStack_2c4 = piVar13;
                    fStack_2c0 = fVar16;
                    fStack_2bc = fVar15;
                    piStack_2b8 = piVar14;
                    piStack_230 = piVar35;
                    fStack_22c = fVar37;
                    fStack_228 = fVar39;
                    piStack_224 = piVar41;
                    if (iStack_2c8 < iVar9) {
                      iStack_2c8 = iStack_2c8 + 1;
                      pfStack_288 = pfVar32 + 9;
                      piVar43 = (int *)pfVar32[-2];
                      fVar6 = pfVar32[-1];
                      fVar7 = *pfVar32;
                      pfVar32 = pfStack_288;
                      piVar44 = piVar43;
                      fStack_2dc = fVar6;
                      fStack_2d8 = fVar7;
                    }
                    else {
                      piVar43 = (int *)((float)piVar43 * 2.0 - (float)piVar35);
                      fVar6 = fVar6 * 2.0 - fVar37;
                      fVar7 = fVar7 * 2.0 - fVar39;
                      piVar44 = piVar43;
                      fStack_2dc = fVar6;
                      fStack_2d8 = fVar7;
                      piStack_2d4 = (int *)((float)piStack_2d4 * 2.0 - (float)piVar41);
                    }
                  }
                  iStack_2a0 = iStack_2a0 + -1;
                  piVar35 = piVar36;
                  fVar37 = fVar38;
                  fVar39 = fVar40;
                  piVar41 = piVar42;
                } while (iStack_2a0 != 0);
                uVar27 = ((uVar27 >> 8 & 0xff | 0xffffff00) << 8 | uVar27 & 0xff) << 8 |
                         uVar27 >> 0x10 & 0xff;
                *puStack_6c = uVar27;
                *pfStack_74 = 1.0;
                pfStack_74[1] = fStack_2cc;
                pfStack_74[2] = 0.0;
                *pfStack_68 = (float)piStack_2c4;
                pfStack_68[1] = fStack_2c0;
                pfStack_68[2] = fStack_2bc;
                pfStack_68[3] = (float)piStack_2b8;
                *pfStack_64 = (float)piVar21;
                pfStack_64[1] = fVar4;
                pfStack_64[2] = fVar5;
                pfStack_64[3] = (float)piVar29;
                *pfStack_60 = (float)piVar36;
                pfStack_60[1] = fVar38;
                pfStack_60[2] = fVar40;
                pfStack_60[3] = (float)piVar42;
                *puStack_5c = piVar43;
                puStack_5c[1] = fVar6;
                puStack_5c[2] = fVar7;
                puStack_5c[3] = piStack_2d4;
                if (iStack_7c < iStack_78 + 1) {
                  iStack_7c = iStack_78 + 1;
                }
                puVar3 = (undefined4 *)((int)pfStack_74 + iStack_12c);
                pfStack_68 = (float *)((int)pfStack_68 + iStack_114);
                pfStack_64 = (float *)((int)pfStack_64 + iStack_110);
                pfStack_60 = (float *)((int)pfStack_60 + iStack_10c);
                puStack_5c = (undefined4 *)((int)puStack_5c + iStack_108);
                iStack_58 = iStack_58 + iStack_104 * 2;
                *(uint *)((int)puStack_6c + iStack_11c) = uVar27;
                *puVar3 = 0x3f800000;
                puVar3[1] = fStack_2cc;
                puVar3[2] = 0x3f800000;
                *pfStack_68 = (float)piStack_2c4;
                pfStack_68[1] = fStack_2c0;
                pfStack_68[2] = fStack_2bc;
                pfStack_68[3] = (float)piStack_2b8;
                *pfStack_64 = (float)piVar21;
                pfStack_64[1] = fVar4;
                pfStack_64[2] = fVar5;
                pfStack_64[3] = (float)piVar29;
                *pfStack_60 = (float)piVar36;
                pfStack_60[1] = fVar38;
                pfStack_60[2] = fVar40;
                pfStack_60[3] = (float)piVar42;
                *puStack_5c = piVar43;
                puStack_5c[1] = fVar6;
                puStack_5c[2] = fVar7;
                puStack_5c[3] = piStack_2d4;
                iStack_78 = iStack_78 + 2;
                if (iStack_7c < iStack_78) {
                  iStack_7c = iStack_78;
                }
                pfStack_74 = (float *)((int)puVar3 + iStack_12c);
                fStack_284 = fStack_2cc;
                puStack_6c = (uint *)((int)puStack_6c + iStack_11c + iStack_11c);
                pfStack_68 = (float *)((int)pfStack_68 + iStack_114);
                pfStack_64 = (float *)((int)pfStack_64 + iStack_110);
                pfStack_60 = (float *)((int)pfStack_60 + iStack_10c);
                puStack_5c = (undefined4 *)((int)puStack_5c + iStack_108);
                *(short *)(iStack_160 + iStack_140 * 2) = sVar17 + sVar33;
                *(short *)(iStack_160 + (iStack_140 + iStack_154) * 2) = sVar17 + 1 + sVar33;
                iStack_148 = iStack_140 + iStack_154 + iStack_154;
                *(short *)(iStack_160 + iStack_148 * 2) = sVar17 + 2 + sVar33;
                iStack_148 = iStack_148 + iStack_154;
                *(short *)(iStack_160 + iStack_148 * 2) = sVar17 + 1 + sVar33;
                iStack_148 = iStack_148 + iStack_154;
                *(short *)(iStack_160 + iStack_148 * 2) = sVar17 + 3 + sVar33;
                iStack_148 = iStack_148 + iStack_154;
                *(short *)(iStack_160 + iStack_148 * 2) = sVar17 + 2 + sVar33;
                iStack_148 = iStack_148 + iStack_154;
                sVar33 = sVar33 + 4;
                iStack_140 = iStack_148;
              }
            }
            piStack_258 = piStack_258 + 1;
            iStack_290 = iStack_290 + -1;
          } while (iStack_290 != 0);
          if (cStack_164 != '\0') {
            switch(uStack_168) {
            case 4:
              iVar19 = iStack_7c * 2 + -2;
              break;
            case 5:
              iVar19 = iStack_7c * 2;
              break;
            case 6:
              iVar19 = iStack_7c * 3 + -6;
              break;
            case 7:
              iVar19 = (int)(iStack_7c * 6 + (iStack_7c * 6 >> 0x1f & 3U)) >> 2;
              break;
            case 8:
              iVar19 = 0;
              break;
            default:
              iVar19 = iStack_7c;
            }
            FUN_100221b0(uStack_168,iVar19);
          }
          (**(code **)(*piStack_16c + 0x50))(iStack_7c,iStack_148,auStack_220);
          uStack_15c = 0;
          uStack_158 = 0;
          uStack_8c = 0;
          uStack_94 = 0;
          uStack_ec = 0xffffffff;
          uStack_178 = 0;
          (**(code **)(*piStack_2b8 + 0x30))(0xffffffff,0);
          if ((puStack_6c != (uint *)0x0) &&
             (cVar18 = (**(code **)(*puStack_6c + 8))(), cVar18 != '\0')) {
            (**(code **)(*puStack_6c + 0x10))();
          }
          if ((piStack_134 != (int *)0x0) &&
             (cVar18 = (**(code **)(*piStack_134 + 8))(), cVar18 != '\0')) {
            (**(code **)(*piStack_134 + 0x10))();
          }
        }
      }
      iStack_21c = iStack_21c + 1;
      if (param_4 <= iStack_21c) break;
      piVar21 = piStack_230;
    }
  }
  pCVar2 = param_8 + 4;
  *(int *)pCVar2 = *(int *)pCVar2 + -1;
  if (*(int *)pCVar2 == 0) {
    LOCK();
    *(undefined4 *)param_8 = 0;
    UNLOCK();
  }
  pCVar2 = (CThreadFastMutex *)((int)local_27c + 0x38);
  DVar22 = GetCurrentThreadId();
  if (DVar22 != *(DWORD *)pCVar2) {
    iVar19 = 0;
    LOCK();
    if (*(int *)pCVar2 == 0) {
      *(DWORD *)pCVar2 = DVar22;
    }
    else {
      iVar19 = *(int *)pCVar2;
    }
    UNLOCK();
    if (iVar19 != 0) {
      CThreadFastMutex::Lock(pCVar2,DVar22,0);
      goto LAB_1008f653;
    }
  }
  *(int *)((int)local_27c + 0x3c) = *(int *)((int)local_27c + 0x3c) + 1;
LAB_1008f653:
  if ((param_7 != 0) && (*(short *)((int)local_27c + 0x2e) != 0)) {
    uVar8 = *(ushort *)((int)local_27c + 0x28);
    iVar19 = (uint)uVar8 * 0x10;
    FUN_10046ec0(*(undefined4 *)(*(int *)((int)local_27c + 0x1c) + 8 + iVar19));
    FUN_100a4de0((uint)uVar8);
    *(undefined2 *)(*(int *)((int)local_27c + 0x1c) + 0xe + iVar19) =
         *(undefined2 *)((int)local_27c + 0x2c);
    *(ushort *)((int)local_27c + 0x2c) = uVar8;
  }
  piVar29 = piStack_230;
  piVar21 = (int *)((int)local_27c + 0x3c);
  *piVar21 = *piVar21 + -1;
  if (*piVar21 == 0) {
    LOCK();
    *(undefined4 *)pCVar2 = 0;
    UNLOCK();
  }
  if (piStack_230 != (int *)0x0) {
    (**(code **)(*piStack_230 + 0xc))();
    (**(code **)(*piVar29 + 4))();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



int __thiscall FUN_1008f710(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_1008d650(0);
  if (iVar2 == -1) {
    return -1;
  }
  FUN_102b2450(iVar2);
  iVar3 = *param_1 + iVar2 * 0xc;
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  iVar1 = param_1[4];
  *(int *)(iVar3 + 4) = iVar1;
  param_1[4] = iVar2;
  if (iVar1 == -1) {
    param_1[3] = iVar2;
  }
  else {
    *(int *)(*param_1 + 8 + iVar1 * 0xc) = iVar2;
  }
  param_1[6] = param_1[6] + 1;
  puVar4 = (undefined4 *)(*param_1 + iVar2 * 0xc);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  return iVar2;
}



uint __thiscall FUN_1008f780(int *param_1,int *param_2)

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
      FUN_102b2450(iVar2);
      iVar1 = param_1[5];
      *(int *)(*param_1 + 8 + iVar2 * 0xc) = iVar1;
      param_1[5] = iVar2;
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}



ushort __thiscall FUN_1008f7e0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_1008d790(0);
  if (uVar2 == 0xffff) {
    return 0xffff;
  }
  FUN_100a4de0(uVar2);
  iVar3 = *param_1 + (uint)uVar2 * 0x10;
  *(undefined2 *)(iVar3 + 0xe) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar3 + 0xc) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar2;
  if (uVar1 == 0xffff) {
    *(ushort *)(param_1 + 3) = uVar2;
  }
  else {
    *(ushort *)((uint)uVar1 * 0x10 + 0xe + *param_1) = uVar2;
  }
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  puVar4 = (undefined4 *)(*param_1 + (uint)uVar2 * 0x10);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
  }
  return uVar2;
}



void __thiscall FUN_1008f870(int param_1,undefined4 param_2)

{
  CThreadFastMutex *this;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  DWORD DVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  undefined1 uStack00000000;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  int iStack_68;
  int *piStack_64;
  int *piStack_60;
  int iStack_54;
  int local_50;
  int *piStack_4c;
  undefined1 auStack_48 [4];
  int *local_44;
  undefined4 *puStack_40;
  int iStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *piStack_10;
  int iStack_8;
  
  piVar9 = *(int **)(param_1 + 0x10);
  if (piVar9 == (int *)0x0) {
    return;
  }
  if (*(int *)(DAT_105493fc + 0x30) == 0) {
    return;
  }
  local_50 = param_1;
  local_44 = piVar9;
  puVar3 = (undefined4 *)FUN_101852f0();
  local_1c = *puVar3;
  local_18 = puVar3[1];
  local_14 = puVar3[2];
  puVar3 = (undefined4 *)FUN_101852d0();
  local_28 = *puVar3;
  local_24 = puVar3[1];
  local_20 = puVar3[2];
  piVar4 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  piStack_38 = piVar4;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  if ((*(int *)(DAT_10549744 + 0x30) == 0) ||
     (iStack_3c = (**(code **)(*piVar4 + 0x228))(), iStack_3c == 0)) {
    FUN_1008e0a0(param_2,*(undefined4 *)(param_1 + 4),piVar9,&local_1c,&local_28,0,0);
  }
  else {
    piStack_6c = (int *)(*(int *)(param_1 + 4) + 8);
    iVar13 = 0;
    iVar11 = 0;
    piStack_70 = piVar9;
    do {
      iVar15 = piStack_6c[-1];
      iVar13 = iVar13 + iVar15;
      if (iVar15 != 0) {
        piVar5 = piStack_6c;
        do {
          if (*piVar5 == 0) {
            iVar13 = iVar13 + -1;
          }
          else {
            iVar11 = iVar11 + *(int *)(*piVar5 + 0x624);
          }
          piVar5 = piVar5 + 1;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      piStack_6c = piStack_6c + 0x82;
      piStack_70 = (int *)((int)piStack_70 + -1);
    } while (piStack_70 != (int *)0x0);
    if (iVar13 == 0) goto LAB_1008fc2a;
    iStack_8 = iVar13 * 0x20 + iVar11 * 0x18 + (int)piVar9 * 0x208;
    piStack_10 = piVar4;
    piVar5 = (int *)(**(code **)(*piVar4 + 0x17c))(iStack_8);
    piVar4 = piVar5 + (int)piVar9 * 0x82;
    iStack_8 = CONCAT31(iStack_8._1_3_,1);
    piVar10 = piVar4 + iVar13 * 8;
    piStack_4c = piVar4;
    local_44 = piVar5;
    piStack_38 = piVar5;
    piStack_34 = piVar9;
    piStack_10 = piVar5;
    puStack_30 = (undefined4 *)FUN_10001090(8);
    if (puStack_30 == (undefined4 *)0x0) {
      puStack_30 = (undefined4 *)0x0;
    }
    else {
      *puStack_30 = 0;
      puStack_30[1] = 0;
    }
    piStack_64 = piVar5 + 1;
    iVar11 = (int)piStack_60 - (int)piVar5;
    piVar5 = piStack_60;
    piStack_74 = piVar4;
    piStack_60 = piVar9;
    do {
      iStack_68 = *(int *)((int)piStack_64 + iVar11);
      *piStack_64 = 0;
      piStack_64[-1] = *piVar5;
      if (iStack_68 != 0) {
        piStack_70 = piVar5 + 2;
        piVar9 = piVar4;
        piVar12 = piVar4 + 5;
        do {
          iVar13 = *piStack_70;
          piVar4 = piVar9;
          piVar14 = piVar12;
          if (iVar13 != 0) {
            piStack_64[*piStack_64 + 1] = iVar13;
            *piStack_64 = *piStack_64 + 1;
            iVar2 = *(int *)(iVar13 + 0x624);
            piVar12[-3] = iVar2;
            piVar12[-2] = *(int *)(iVar13 + 0x90c);
            piVar4 = piStack_74 + 8;
            piVar14 = piVar12 + 8;
            piVar12[-1] = *(int *)(iVar13 + 0x910);
            *piVar12 = *(int *)(iVar13 + 0x914);
            piVar12[1] = (int)(float)*(int *)(iVar13 + 0x8b4);
            iVar15 = *(int *)(iVar13 + 0x8b8);
            *piVar9 = (int)piVar10;
            piVar12[2] = (int)(float)iVar15;
            piVar12[-4] = (int)(piVar10 + iVar2 * 3);
            if (iVar2 != 0) {
              iVar15 = 0;
              piVar9 = piVar10;
              piVar12 = piVar10 + iVar2 * 3 + 2;
              piVar16 = (int *)(iVar13 + 0x830);
              piStack_6c = (int *)iVar2;
              do {
                iVar1 = iVar15 + 0x18 + *(int *)(iVar13 + 0x620);
                *piVar9 = *(int *)(iVar15 + 0x18 + *(int *)(iVar13 + 0x620));
                piVar10 = piVar9 + 3;
                piVar9[1] = *(int *)(iVar1 + 4);
                iVar15 = iVar15 + 0x24;
                piStack_6c = (int *)((int)piStack_6c + -1);
                piVar9[2] = *(int *)(iVar1 + 8);
                piVar12[-2] = piVar16[-2];
                piVar12[-1] = piVar16[-1];
                *piVar12 = *piVar16;
                piVar9 = piVar10;
                piVar12 = piVar12 + 3;
                piVar16 = piVar16 + 3;
              } while (piStack_6c != (int *)0x0);
            }
            piVar10 = piVar10 + iVar2 * 3;
            piStack_74 = piVar4;
          }
          piStack_70 = piStack_70 + 1;
          iStack_68 = iStack_68 + -1;
          piVar9 = piVar4;
          piVar12 = piVar14;
        } while (iStack_68 != 0);
      }
      piVar5 = piVar5 + 0x82;
      piStack_64 = piStack_64 + 0x82;
      piStack_60 = (int *)((int)piStack_60 + -1);
    } while (piStack_60 != (int *)0x0);
    this = (CThreadFastMutex *)(iStack_54 + 0x38);
    DVar6 = GetCurrentThreadId();
    if (DVar6 == *(DWORD *)this) {
LAB_1008fb63:
      *(int *)(iStack_54 + 0x3c) = *(int *)(iStack_54 + 0x3c) + 1;
    }
    else {
      iVar11 = 0;
      LOCK();
      if (*(int *)this == 0) {
        *(DWORD *)this = DVar6;
      }
      else {
        iVar11 = *(int *)this;
      }
      UNLOCK();
      if (iVar11 == 0) goto LAB_1008fb63;
      CThreadFastMutex::Lock(this,DVar6,0);
    }
    uVar7 = FUN_1008f7e0(&piStack_38);
    local_50 = *(int *)((uVar7 & 0xffff) * 0x10 + 8 + *(int *)(iStack_54 + 0x1c));
    piVar9 = (int *)(iStack_54 + 0x3c);
    *piVar9 = *piVar9 + -1;
    if (*piVar9 == 0) {
      LOCK();
      *(undefined4 *)this = 0;
      UNLOCK();
    }
    iVar11 = FUN_10001090(0x44);
    if (iVar11 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_1008de10(iStack_54,FUN_1008e0a0,&uStack00000000,&local_44,auStack_48,&local_20,
                           auStack_2c,&piStack_4c,&local_50);
    }
    (**(code **)*puStack_40)(uVar8);
    FUN_1008b3e0();
    piVar4 = piStack_38;
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
LAB_1008fc2a:
  (**(code **)(*piVar4 + 0xc))();
  (**(code **)(*piVar4 + 4))();
  return;
}



undefined4 * __fastcall FUN_1008fc50(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_100500b0();
  *param_1 = &PTR_LAB_103e2a0c;
  param_1[1] = &PTR_FUN_103e295c;
  param_1[2] = &PTR_LAB_103e2924;
  param_1[3] = &PTR_LAB_103e290c;
  if (param_1 + 0x176 != (undefined4 *)0x0) {
    param_1[0x176] = 0;
  }
  FUN_10156f50(param_1 + 0x194,10,param_1 + 0x1ee,param_1 + 0x200);
  param_1[0x186] = &PTR_LAB_103e27f0;
  param_1[0x229] = 0xffffffff;
  param_1[0x22a] = 0xffffffff;
  param_1[0x233] = &PTR_LAB_103e277c;
  param_1[0x234] = param_1;
  param_1[0x235] = 0;
  param_1[0x184] = 0;
  param_1[0x236] = 1;
  *(byte *)((int)param_1 + 0x949) = *(byte *)((int)param_1 + 0x949) & 0xf7 | 3;
  param_1[0x22a] = 0xffffffff;
  param_1[0x229] = 0xffffffff;
  *(undefined2 *)((int)param_1 + 0x8ae) = 0;
  *(undefined2 *)(param_1 + 0x22b) = 0;
  param_1[0x243] = 0x3f800000;
  param_1[0x244] = 0x3f800000;
  param_1[0x245] = 0x3f800000;
  param_1[0x177] = 0;
  param_1[0x22c] = 0xff;
  param_1[0x23e] = 0;
  param_1[0x230] = 0;
  param_1[0x23d] = 0;
  param_1[0x179] = 0;
  param_1[0x183] = 0;
  param_1[0x17a] = 0;
  param_1[0x182] = 0;
  param_1[0x22f] = 0x40800000;
  param_1[0x237] = 0;
  param_1[0x238] = 0;
  param_1[0x239] = 0;
  local_4 = param_1;
  FUN_1008f710(&local_4);
  return param_1;
}



int * FUN_1008fda0(undefined2 param_1,undefined2 param_2,int param_3,undefined4 param_4,int param_5,
                  int param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_ESI;
  int *unaff_retaddr;
  
  iVar1 = FUN_10046e90(0x950);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1008fc50();
  }
  (**(code **)(*piVar2 + 0x164))(0,0);
  if (unaff_ESI != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*unaff_ESI + 8))();
    piVar2[0x229] = *piVar3;
    piVar2[0x230] = piVar2[0x230] | 1;
  }
  if (unaff_retaddr != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*unaff_retaddr + 8))();
    piVar2[0x22a] = *piVar3;
    piVar2[0x230] = piVar2[0x230] | 2;
  }
  piVar2[0x232] = param_3;
  *(undefined2 *)((int)piVar2 + 0x8ae) = param_2;
  *(undefined2 *)(piVar2 + 0x22b) = param_1;
  if (param_5 < 0xb) {
    if (param_5 < 2) {
      param_5 = 2;
    }
  }
  else {
    param_5 = 10;
  }
  piVar2[0x184] = param_6;
  piVar2[0x228] = param_5;
  FUN_1008ba60(param_4);
  return piVar2;
}



int FUN_1008fe70(int param_1)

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
  uVar1 = FUN_102dea20("NumSegments",0);
  uVar2 = FUN_102df740("Material",&DAT_103b65cf);
  fVar6 = (float10)FUN_102deb90("Width",0x3f000000);
  fVar7 = (float)fVar6;
  uVar3 = FUN_102df740("EndAttachment",&DAT_103b65cf);
  uVar1 = (**(code **)(iVar4 + 0x80))(uVar3,fVar7,uVar2,uVar1,uVar8);
  uVar2 = FUN_102df740("StartAttachment",&DAT_103b65cf);
  uVar1 = (**(code **)(iVar4 + 0x80))(uVar2,uVar1);
  iVar4 = FUN_1008fda0(param_1,param_1,uVar1);
  if (iVar4 != 0) {
    iVar5 = FUN_102dea20("Gravity",1);
    if (iVar5 == 0) {
      *(uint *)(iVar4 + 0x610) = *(uint *)(iVar4 + 0x610) | 0x100;
    }
    uVar1 = FUN_102dea20("Length",0);
    *(undefined4 *)(iVar4 + 0x8b4) = uVar1;
    fVar6 = (float10)FUN_102deb90("TextureScale",*(undefined4 *)(iVar4 + 0x8bc));
    *(float *)(iVar4 + 0x8bc) = (float)fVar6;
    *(uint *)(iVar4 + 0x610) = *(uint *)(iVar4 + 0x610) | 8;
    *(undefined4 *)(iVar4 + 0x8b8) = 0;
  }
  return iVar4;
}



undefined1 * __fastcall FUN_10090020(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(**(code **)(*DAT_1054ca98 + 0x24))(*(undefined4 *)(param_1 + 0x5e8));
  if (puVar1 == (undefined1 *)0x0) {
    if (DAT_105027a7 != '\0') {
      DAT_105027a7 = '\0';
      Warning("GetSceneFilename() failed for scene index %d\n",*(undefined4 *)(param_1 + 0x5e8));
    }
    puVar1 = &DAT_103b65cf;
  }
  return puVar1;
}



void FUN_10090180(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10356a80(&DAT_103e3088);
  iVar2 = FUN_102da170(uVar1);
  if (iVar2 != 0) {
    FUN_10052140(param_1,param_3,0);
  }
  return;
}



undefined4 __thiscall FUN_100901e0(int param_1,char *param_2,undefined4 param_3)

{
  char extraout_AL;
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_208 [260];
  char acStack_104 [260];
  
  if (*(int *)(DAT_10549f6c + 0x30) == 0) {
    (**(code **)(*DAT_105c5ea4 + 0xb0))();
    cVar1 = extraout_AL;
  }
  else {
    cVar1 = 0 < *(int *)(DAT_10549f6c + 0x30);
  }
  if ((((cVar1 == '\0') || (*(char *)(param_1 + 0x5de) == '\0')) || (param_2 == (char *)0x0)) ||
     (*param_2 == '\0')) {
    return 0;
  }
  iVar2 = FUN_102da1f0(param_2,"/high");
  if ((iVar2 != 0) || (iVar2 = FUN_102da1f0(param_2,"\\high"), iVar2 != 0)) {
    FUN_102dafd0(param_3,param_2);
    return 1;
  }
  FUN_102dafd0(acStack_104,param_2);
  auStack_208[0] = 0;
  pcVar3 = _strtok(acStack_104,"/\\");
  if (pcVar3 != (char *)0x0) {
    while( true ) {
      iVar2 = FUN_102da170(pcVar3,&DAT_103e3098);
      if (iVar2 == 0) {
        pcVar3 = "high";
      }
      FUN_102da8e0(auStack_208,pcVar3,0x104,0xffffffff);
      pcVar3 = _strtok((char *)0x0,"/\\");
      if (pcVar3 == (char *)0x0) break;
      FUN_102da8e0(auStack_208,&DAT_103cd24c,0x104,0xffffffff);
    }
  }
  FUN_102dafd0(param_3,auStack_208);
  return 1;
}



void __fastcall FUN_10090340(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x60c) != 0) {
    FUN_1035d340(1,0,0);
    uVar2 = *(uint *)(param_1 + 0x5f0);
    if (uVar2 != 0xffffffff) {
      piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
      if (((piVar1 != (int *)0x0) && (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
        uVar2 = *(uint *)(param_1 + 0x5f0);
        if (((uVar2 != 0xffffffff) &&
            (PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4 != (undefined *)0x0)) &&
           (*(uint *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4 + 4) == uVar2 >> 0xc)) {
          FUN_10052ae0(*(undefined4 *)(param_1 + 0x60c));
          return;
        }
        FUN_10052ae0(*(undefined4 *)(param_1 + 0x60c));
      }
    }
  }
  return;
}



void __fastcall FUN_100903e0(int param_1)

{
  float fVar1;
  char *_String;
  int iVar2;
  double dVar3;
  
  _String = (char *)FUN_10356aa0();
  dVar3 = _atof(_String);
  fVar1 = (float)dVar3;
  iVar2 = FUN_10011f90();
  if (iVar2 != -1) {
    iVar2 = FUN_103570e0();
    if (iVar2 < 1) {
      return;
    }
    FUN_103570f0(iVar2 + -1);
  }
  FUN_1035b150(fVar1);
  *(float *)(param_1 + 0x5e0) = fVar1;
  *(float *)(param_1 + 0x5e4) = fVar1;
  return;
}



void __thiscall FUN_100904b0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_1[3] - param_2) - param_3;
  if ((0 < iVar1) && (0 < param_3)) {
    FUN_102dafa0(*param_1 + param_2 * 4,*param_1 + (param_2 + param_3) * 4,iVar1 * 4);
  }
  param_1[3] = param_1[3] - param_3;
  return;
}



undefined2 * __thiscall FUN_100904f0(int param_1,ushort param_2)

{
  if ((DAT_10549d4c & 1) == 0) {
    DAT_10549d4c = DAT_10549d4c | 1;
    DAT_10549d44 = 0xffff;
    DAT_10549d46 = 0xffff;
    DAT_10549d48 = 0xffff;
    DAT_10549d4a = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10549d44;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



undefined4 __thiscall FUN_10090550(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 0x60c) == 0) {
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 0x5f0);
  if ((((uVar3 == 0xffffffff) ||
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
      (piVar1[1] != uVar3 >> 0xc)) || (*piVar1 == 0)) {
    iVar4 = FUN_1035b6f0(param_2);
    if ((iVar4 < 0) || (*(int *)(param_1 + 0x600) <= iVar4)) {
      return 0;
    }
    uVar5 = FUN_10012b90();
    return uVar5;
  }
  uVar3 = *(uint *)(param_1 + 0x5f0);
  if (uVar3 == 0xffffffff) {
    return 0;
  }
  puVar2 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  if (puVar2[1] == uVar3 >> 0xc) {
    return *puVar2;
  }
  return 0;
}



void __thiscall FUN_10090600(int param_1,float param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = FUN_10356a80(&DAT_103e3088);
  iVar3 = FUN_102da170(uVar2);
  if (iVar3 != 0) {
    iVar4 = 0;
    iVar3 = FUN_10356c60();
    if (iVar3 != 0) {
      iVar4 = FUN_10090550(iVar3);
    }
    piVar1 = (int *)(param_1 + -0x5d8);
    uVar2 = FUN_10357480();
    uVar2 = FUN_10090020((double)param_2,uVar2);
    FUN_1015c340("%s : %8.2f:  finish %s\n",uVar2);
    uVar2 = FUN_10356a30();
    switch(uVar2) {
    case 2:
      if (iVar4 != 0) {
        (**(code **)(*piVar1 + 0x2a4))(param_3,iVar4,param_4);
        return;
      }
      break;
    case 5:
      if ((*(char *)(param_1 + 0x14) != '\0') && (iVar4 != 0)) {
        (**(code **)(*piVar1 + 0x294))(param_3,iVar4,param_4);
      }
      break;
    case 6:
      if (iVar4 != 0) {
        (**(code **)(*piVar1 + 0x2ac))(param_3,iVar4,param_4);
        return;
      }
      break;
    case 7:
      if (iVar4 != 0) {
        (**(code **)(*piVar1 + 0x2b4))(param_3,iVar4,param_4);
        return;
      }
      break;
    case 10:
      if (iVar4 != 0) {
        (**(code **)(*piVar1 + 0x29c))(param_3,iVar4,param_4);
        return;
      }
    }
  }
  return;
}



ushort * __thiscall
FUN_10090750(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10549d4c & 1) == 0) {
        DAT_10549d4c = DAT_10549d4c | 1;
        DAT_10549d44 = 0xffff;
        DAT_10549d46 = 0xffff;
        DAT_10549d48 = 0xffff;
        DAT_10549d4a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10549d44;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10549d4c & 1) == 0) {
        DAT_10549d4c = DAT_10549d4c | 1;
        DAT_10549d44 = 0xffff;
        DAT_10549d46 = 0xffff;
        DAT_10549d48 = 0xffff;
        DAT_10549d4a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10549d44;
        uVar1 = DAT_10549d44;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



int __thiscall FUN_10090860(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_102b4b20((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar4 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar4;
  if ((0 < iVar2) && (0 < param_3)) {
    FUN_102dafa0(iVar4 + (param_2 + param_3) * 0xc,iVar4 + param_2 * 0xc,iVar2 * 0xc);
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



void __thiscall FUN_10090910(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_100904f0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_100904f0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_100904f0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_100904f0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_100904f0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_100904f0(param_2);
    psVar4 = (short *)FUN_100904f0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_100904f0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_100904f0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10090a00(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_100904f0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_100904f0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_100904f0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_100904f0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_100904f0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_100904f0(param_2);
    iVar3 = FUN_100904f0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_100904f0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_100904f0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void FUN_10090b00(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar2 = FUN_1035b180();
  local_8 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = FUN_1035b240(local_8);
      if ((iVar3 != 0) && (iVar3 = FUN_10090550(iVar3), iVar3 != 0)) {
        if ((*(int *)(iVar3 + 0x8d0) == 0) &&
           (iVar4 = (**(code **)(*(int *)(iVar3 + 4) + 0x20))(), iVar4 != 0)) {
          FUN_10036090();
        }
        piVar1 = *(int **)(iVar3 + 0x8d0);
        if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && (*(int *)(*piVar1 + 0x104) != 0)) {
          iVar4 = 0;
          if (0 < *(int *)(*piVar1 + 0x10c)) {
            do {
              FUN_10051070(iVar4,0);
              iVar4 = iVar4 + 1;
            } while (iVar4 < *(int *)(*piVar1 + 0x10c));
          }
          (**(code **)(*(int *)(iVar3 + 0xb10) + 0x14))();
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar2);
  }
  return;
}



ushort __thiscall FUN_10090be0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10549d4c & 1) == 0) {
        DAT_10549d4c = DAT_10549d4c | 1;
        DAT_10549d44 = 0xffff;
        DAT_10549d46 = 0xffff;
        DAT_10549d48 = 0xffff;
        DAT_10549d4a = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_10549d44;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10549d4c & 1) == 0) {
        DAT_10549d4c = DAT_10549d4c | 1;
        DAT_10549d44 = 0xffff;
        DAT_10549d46 = 0xffff;
        DAT_10549d48 = 0xffff;
        DAT_10549d4a = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_10549d44;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



int __thiscall FUN_10090d20(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_1016cb60((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar2 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar2;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_10090da4;
    FUN_102dafa0(iVar2 + (param_2 + param_3) * 4,iVar2 + param_2 * 4,iVar1 * 4);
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
LAB_10090da4:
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



void __fastcall FUN_10090de0(int param_1)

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
         (puVar3 = (ushort *)FUN_100904f0(uVar2), *puVar3 != uVar2)) {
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



void __thiscall FUN_10090eb0(int param_1,uint param_2)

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
      if ((DAT_10549d4c & 1) == 0) {
        DAT_10549d4c = DAT_10549d4c | 1;
        DAT_10549d44 = 0xffff;
        DAT_10549d46 = 0xffff;
        DAT_10549d48 = 0xffff;
        DAT_10549d4a = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_10549d44;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10549d4c & 1) == 0) {
        DAT_10549d4c = DAT_10549d4c | 1;
        DAT_10549d44 = 0xffff;
        DAT_10549d46 = 0xffff;
        DAT_10549d48 = 0xffff;
        DAT_10549d4a = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_10549d44;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10549d4c & 1) == 0) {
        DAT_10549d4c = DAT_10549d4c | 1;
        DAT_10549d44 = 0xffff;
        DAT_10549d46 = 0xffff;
        DAT_10549d48 = 0xffff;
        DAT_10549d4a = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_10549d44;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10549d4c & 1) == 0) {
        DAT_10549d4c = DAT_10549d4c | 1;
        DAT_10549d44 = 0xffff;
        DAT_10549d46 = 0xffff;
        DAT_10549d48 = 0xffff;
        DAT_10549d4a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10549d44;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10549d4c & 1) == 0) {
        DAT_10549d4c = DAT_10549d4c | 1;
        DAT_10549d44 = 0xffff;
        DAT_10549d46 = 0xffff;
        DAT_10549d48 = 0xffff;
        DAT_10549d4a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10549d44;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10549d4c & 1) == 0) {
        DAT_10549d4c = DAT_10549d4c | 1;
        DAT_10549d44 = 0xffff;
        DAT_10549d46 = 0xffff;
        DAT_10549d48 = 0xffff;
        DAT_10549d4a = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_10549d44;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10549d4c & 1) == 0) {
          DAT_10549d4c = DAT_10549d4c | 1;
          DAT_10549d44 = 0xffff;
          DAT_10549d46 = 0xffff;
          DAT_10549d48 = 0xffff;
          DAT_10549d4a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10549d44;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10549d4c & 1) == 0) {
          DAT_10549d4c = DAT_10549d4c | 1;
          DAT_10549d44 = 0xffff;
          DAT_10549d46 = 0xffff;
          DAT_10549d48 = 0xffff;
          DAT_10549d4a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10549d44;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_100912d0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10549d4c & 1) == 0) {
            DAT_10549d4c = DAT_10549d4c | 1;
            DAT_10549d44 = 0xffff;
            DAT_10549d46 = 0xffff;
            DAT_10549d48 = 0xffff;
            DAT_10549d4a = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_10549d44;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_10549d4c & 1) == 0) {
            DAT_10549d4c = DAT_10549d4c | 1;
            DAT_10549d44 = 0xffff;
            DAT_10549d46 = 0xffff;
            DAT_10549d48 = 0xffff;
            DAT_10549d4a = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_10549d44;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10090910(uVar8);
            if ((DAT_10549d4c & 1) == 0) {
              DAT_10549d4c = DAT_10549d4c | 1;
              DAT_10549d44 = 0xffff;
              DAT_10549d46 = 0xffff;
              DAT_10549d48 = 0xffff;
              DAT_10549d4a = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10549d44;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10549d4c & 1) == 0) {
              DAT_10549d4c = DAT_10549d4c | 1;
              DAT_10549d44 = 0xffff;
              DAT_10549d46 = 0xffff;
              DAT_10549d48 = 0xffff;
              DAT_10549d4a = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10549d44;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10090a00(uVar6);
        }
      }
      else {
        if ((DAT_10549d4c & 1) == 0) {
          DAT_10549d4c = DAT_10549d4c | 1;
          DAT_10549d44 = 0xffff;
          DAT_10549d46 = 0xffff;
          DAT_10549d48 = 0xffff;
          DAT_10549d4a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_10549d44;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10549d4c & 1) == 0) {
          DAT_10549d4c = DAT_10549d4c | 1;
          DAT_10549d44 = 0xffff;
          DAT_10549d46 = 0xffff;
          DAT_10549d48 = 0xffff;
          DAT_10549d4a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10549d44;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_100912d0;
        if ((DAT_10549d4c & 1) == 0) {
          DAT_10549d4c = DAT_10549d4c | 1;
          DAT_10549d44 = 0xffff;
          DAT_10549d46 = 0xffff;
          DAT_10549d48 = 0xffff;
          DAT_10549d4a = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_10549d44;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_10549d4c & 1) == 0) {
          DAT_10549d4c = DAT_10549d4c | 1;
          DAT_10549d44 = 0xffff;
          DAT_10549d46 = 0xffff;
          DAT_10549d48 = 0xffff;
          DAT_10549d4a = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_10549d44;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10090a00(uVar8);
          if ((DAT_10549d4c & 1) == 0) {
            DAT_10549d4c = DAT_10549d4c | 1;
            DAT_10549d44 = 0xffff;
            DAT_10549d46 = 0xffff;
            DAT_10549d48 = 0xffff;
            DAT_10549d4a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10549d44;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10549d4c & 1) == 0) {
            DAT_10549d4c = DAT_10549d4c | 1;
            DAT_10549d44 = 0xffff;
            DAT_10549d46 = 0xffff;
            DAT_10549d48 = 0xffff;
            DAT_10549d4a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10549d44;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10090910(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



int __thiscall FUN_10091690(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puStack_240;
  undefined1 auStack_210 [16];
  undefined1 local_200 [512];
  
  puStack_240 = (undefined1 *)0x200;
  FUN_102db010(local_200,param_2);
  FUN_102db670(local_200,&DAT_103e30f8,0x200);
  FUN_102da9c0(local_200,0x5c);
  puStack_240 = local_200;
  iVar2 = (**(code **)(*DAT_1054ca64 + 0x14))();
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_10001090(iVar2);
  cVar1 = (**(code **)(*DAT_1054ca64 + 0x18))(param_2,uVar3,iVar2);
  if (cVar1 == '\0') {
    FUN_10046ec0(uVar3);
    return 0;
  }
  cVar1 = FUN_1035aca0(uVar3,iVar2);
  if (cVar1 == '\0') {
    FUN_100ac260(uVar3);
    if (param_1 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = param_1 + 0x5d8;
    }
    iVar4 = FUN_1035f5a0(auStack_210,param_1,&PTR_PTR_1050c530,FUN_1015c340);
  }
  else {
    iVar4 = FUN_10001090(0x218);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else if (param_1 == 0) {
      iVar4 = FUN_1035e6f0(0);
    }
    else {
      iVar4 = FUN_1035e6f0(param_1 + 0x5d8);
    }
    FUN_102e3480(uVar3,iVar2,8);
    cVar1 = FUN_1035d470(&puStack_240,auStack_210,&PTR_PTR_10502780);
    if (cVar1 == '\0') {
      Warning("Unable to restore binary scene \'%s\'\n",auStack_210);
      if (iVar4 != 0) {
        FUN_1035e840();
        FUN_10046ec0(iVar4);
      }
      iVar4 = 0;
      FUN_1000d840();
    }
    else {
      FUN_1035b160(FUN_1015c340);
      if (param_1 == 0) {
        param_1 = 0;
      }
      else {
        param_1 = param_1 + 0x5d8;
      }
      FUN_1035ad70(param_1);
      FUN_1000d840();
    }
  }
  FUN_10046ec0(uVar3);
  return iVar4;
}



void __fastcall FUN_10091850(int param_1)

{
  *(undefined4 *)(param_1 + 0x61c) = 0;
  if (*(int *)(param_1 + 0x618) < 0) {
    *(undefined4 *)(param_1 + 0x620) = *(undefined4 *)(param_1 + 0x610);
    return;
  }
  if (*(int *)(param_1 + 0x610) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x610));
    *(undefined4 *)(param_1 + 0x610) = 0;
  }
  *(undefined4 *)(param_1 + 0x614) = 0;
  *(undefined4 *)(param_1 + 0x620) = *(undefined4 *)(param_1 + 0x610);
  return;
}



void __fastcall FUN_100918b0(int *param_1)

{
  int iVar1;
  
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



void __thiscall FUN_10091920(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_10090eb0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_10090eb0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_10090eb0(param_2);
  return;
}



undefined4 * __fastcall FUN_10091990(undefined4 *param_1)

{
  FUN_100500b0();
  param_1[0x176] = &PTR_LAB_103e3048;
  *param_1 = &PTR_FUN_103e321c;
  param_1[1] = &PTR_FUN_103e316c;
  param_1[2] = &PTR_LAB_103e3130;
  param_1[3] = &PTR_LAB_103e3118;
  param_1[0x176] = &PTR_LAB_103e3104;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  param_1[0x188] = 0;
  param_1[0x183] = 0;
  *(undefined1 *)((int)param_1 + 0x5de) = 0;
  param_1[0x17c] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x17b) = 0;
  return param_1;
}



void __thiscall FUN_10091a30(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x60c) != 0) {
    uVar1 = FUN_10090020((double)*(float *)(param_1 + 0x5e0));
    FUN_1015c340("%s : %8.2f:  clearing events\n",uVar1);
    iVar3 = 0;
    iVar2 = FUN_1035b180();
    if (0 < iVar2) {
      do {
        uVar1 = FUN_1035b240(iVar3);
        iVar2 = FUN_10090550(uVar1);
        if (iVar2 != 0) {
          FUN_10052090(param_2,param_3);
        }
        iVar3 = iVar3 + 1;
        iVar2 = FUN_1035b180();
      } while (iVar3 < iVar2);
    }
    FUN_10091850();
    *(undefined4 *)(param_1 + 0x5e0) = *(undefined4 *)(param_1 + 0x5e4);
  }
  return;
}



void __fastcall FUN_10091ad0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_10091850();
  if (*(int *)(param_1 + 0x60c) != 0) {
    FUN_10091a30(*(int *)(param_1 + 0x60c),0);
    iVar1 = FUN_1035b180();
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        uVar2 = FUN_1035b240(iVar1);
        iVar3 = FUN_10090550(uVar2);
        if (iVar3 != 0) {
          FUN_10052ae0(*(undefined4 *)(param_1 + 0x60c));
        }
        iVar1 = iVar1 + 1;
        iVar3 = FUN_1035b180();
      } while (iVar1 < iVar3);
    }
  }
  iVar1 = *(int *)(param_1 + 0x60c);
  if (iVar1 != 0) {
    FUN_1035e840();
    FUN_10046ec0(iVar1);
  }
  *(undefined4 *)(param_1 + 0x60c) = 0;
  return;
}



void __thiscall FUN_10091b60(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x61c)) {
    piVar1 = (int *)(*(int *)(param_1 + 0x610) + 8);
    do {
      if ((piVar1[-1] == param_3) && (*piVar1 == param_4)) {
        return;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 3;
    } while (iVar2 < *(int *)(param_1 + 0x61c));
  }
  local_c = param_2;
  local_8 = param_3;
  local_4 = param_4;
  FUN_100f9a00(*(undefined4 *)(param_1 + 0x61c),&local_c);
  return;
}



void __fastcall FUN_10091bd0(int param_1)

{
  FUN_10090de0();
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



void __thiscall FUN_10091ec0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_fe [54];
  undefined1 auStack_c8 [64];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [128];
  
  if (*(int *)(DAT_10549fb4 + 0x30) != 0) {
    cVar1 = (**(code **)(*DAT_105c5e90 + 0x4c))("SAVE\\faceposer",&DAT_103dc480);
    if (cVar1 == '\0') {
      (**(code **)(*DAT_105c5e90 + 0x48))("SAVE\\faceposer",&DAT_103dc480);
    }
    FUN_102db4e0(param_2,auStack_fe + -10,0x40);
    FUN_102db0e0(auStack_88,0x80,"save faceposer\\%s\n",auStack_fe + -10);
    FUN_102db0e0(auStack_c8,0x40,"SAVE\\faceposer\\%s.sav",auStack_fe + -10);
    cVar1 = (**(code **)(DAT_105c5e90[1] + 0x28))(auStack_c8,&DAT_103dc480);
    if (cVar1 == '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1c))(auStack_80);
    }
  }
  FUN_10091ad0();
  uVar2 = FUN_10091690(param_2);
  *(undefined4 *)(param_1 + 0x60c) = uVar2;
  return;
}



int * __thiscall FUN_10091fb0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2[3];
  param_1[3] = 0;
  FUN_10090860(0,iVar4,0);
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



undefined4 __thiscall FUN_10092000(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10090750(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_10091920((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10092070(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *apuStack_80 [4];
  char *pcStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  code *pcStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined *puStack_54;
  char *pcStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_10549f30 & 1) == 0) {
    _DAT_10549f30 = _DAT_10549f30 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_10549d50;
    pcStack_60 = (code *)0x100920a0;
    FUN_100d4850();
    pcStack_60 = FUN_100d47f0;
    puStack_64 = PTR_DAT_104fe1cc;
    uStack_68 = 0;
    uStack_6c = 0;
    pcStack_70 = "baseclass";
    apuStack_80[3] = &DAT_10549d8c;
    apuStack_80[2] = (undefined *)0x100920be;
    FUN_100d4690();
    apuStack_80[2] = (undefined *)0x0;
    apuStack_80[1] = (undefined *)0x0;
    apuStack_80[0] = (undefined *)0x4;
    FUN_100d4850(&DAT_10549dc8,"m_nSceneStringIndex",0x5e8);
    pcStack_48 = (code *)0x1;
    uStack_4c = 0x5dc;
    pcStack_50 = "m_bIsPlayingBack";
    puStack_54 = &DAT_10549e04;
    pcStack_58 = (char *)0x100920f1;
    FUN_101568a0();
    pcStack_58 = (char *)0x1;
    puStack_5c = (undefined *)0x5dd;
    pcStack_60 = (code *)0x103e35c4;
    puStack_64 = &DAT_10549e40;
    uStack_68 = 0x10092107;
    FUN_101568a0();
    uStack_68 = 1;
    uStack_6c = 0x5de;
    pcStack_70 = "m_bMultiplayer";
    apuStack_80[3] = &DAT_10549e7c;
    apuStack_80[2] = (undefined *)0x1009211d;
    FUN_101568a0();
    apuStack_80[2] = &LAB_100901c0;
    apuStack_80[1] = (undefined *)0x0;
    apuStack_80[0] = (undefined *)0x4;
    FUN_100d4550(&DAT_10549eb8,"m_flForceClientTime",0x5e4);
    pcStack_48 = FUN_10156900;
    uStack_4c = 0;
    pcStack_50 = (char *)0x0;
    pcStack_58 = local_3c;
    puStack_54 = (undefined *)0x0;
    puStack_5c = (undefined *)0x10092152;
    puVar1 = (undefined4 *)FUN_10156870();
    ppuVar3 = apuStack_80;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d4b80(&DAT_10549ef4,"m_hActorList",0x5f4,4,&LAB_10091c30,&LAB_10090ce0,0x10);
  }
  pcStack_48 = (code *)0x103e3580;
  uStack_4c = 7;
  pcStack_50 = &DAT_10549d8c;
  puStack_54 = (undefined *)0x1009219b;
  FUN_100d4520();
  return 1;
}



undefined4 * __thiscall FUN_100921b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103e321c;
  param_1[1] = &PTR_FUN_103e316c;
  param_1[2] = &PTR_LAB_103e3130;
  param_1[3] = &PTR_LAB_103e3118;
  param_1[0x176] = &PTR_LAB_103e3104;
  FUN_10091ad0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x1009224a)
// WARNING: Removing unreachable block (ram,0x10092257)
// WARNING: Removing unreachable block (ram,0x10092283)

void __fastcall FUN_10092210(int param_1)

{
  FUN_10091fb0(param_1 + 0x610);
  *(undefined4 *)(param_1 + 0x61c) = 0;
  return;
}



void FUN_100922a0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = *param_1;
  local_4 = *param_2;
  FUN_10092000(&local_8);
  return;
}



void __fastcall FUN_100922d0(int param_1)

{
  if (((*(char *)(param_1 + 0x5de) != '\0') && (*(char *)(param_1 + 0x5ec) != '\0')) &&
     ((*(byte *)(param_1 + 0xb0) & 1) != 0)) {
    FUN_1004a770();
    return;
  }
  if (*(int *)(param_1 + 0x60c) != 0) {
    if (*(char *)(param_1 + 0x5dc) == '\0') {
      FUN_10091850();
      return;
    }
    FUN_10092210();
    if (*(char *)(param_1 + 0x5dd) == '\0') {
      FUN_1035ee60(*(undefined4 *)(param_1 + 0x5e0));
      *(float *)(param_1 + 0x5e0) =
           *(float *)(PTR_DAT_10503500 + 0x10) + *(float *)(param_1 + 0x5e0);
    }
  }
  return;
}



void __fastcall FUN_10092370(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_retaddr;
  int iVar10;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_2c;
  int aiStack_28 [2];
  undefined1 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined4 uStack_8;
  
  local_2c = param_1;
  piVar2 = (int *)CommandLine_Tier0();
  (**(code **)(*piVar2 + 0x28))("-hushasserts");
  iVar9 = 0;
  if ((unaff_retaddr != 0) && (*(char *)(param_1 + 0x5de) != '\0')) {
    puStack_20 = &LAB_1014d7c0;
    iStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0xffff;
    uStack_e = 0;
    uStack_c = 0xffff;
    uStack_a = 0xffff;
    uStack_8 = 0;
    iStack_38 = 0;
    iStack_3c = 0;
    iStack_34 = 0;
    iVar3 = FUN_10306ef0();
    if (0 < iVar3) {
      do {
        iVar3 = FUN_1035b220(iVar9);
        if (((iVar3 != 0) && (iVar3 = FUN_10356a30(), iVar3 - 6U < 2)) &&
           (iVar3 = FUN_10356c60(), iVar3 != 0)) {
          aiStack_28[0] = iVar3;
          uVar4 = FUN_10090be0(aiStack_28);
          if ((uVar4 & 0xffff) == 0xffff) {
            iVar3 = FUN_10090550(iVar3);
            iStack_40 = iVar3;
            FUN_100922a0(aiStack_28 + -7,&iStack_40);
          }
          else {
            iVar3 = *(int *)((uVar4 & 0xffff) * 0x10 + 0xc + iStack_1c);
          }
          if (iVar3 != 0) {
            uVar5 = FUN_10356aa0();
            iVar3 = FUN_10039f10(uVar5);
            if ((-1 < iVar3) && (iVar6 = FUN_10001e60(), iVar6 != 0)) {
              iVar6 = FUN_10165740(iVar3);
              iVar10 = 0;
              if (0 < *(int *)(iVar6 + 0x44)) {
                do {
                  iVar9 = *(int *)(iVar6 + 0x48);
                  iStack_40 = 0;
                  if (0 < iVar9) {
                    do {
                      iVar1 = *(int *)(iVar6 + 0x44);
                      iVar8 = iVar10;
                      if (iVar1 <= iVar10) {
                        iVar8 = iVar1 + -1;
                      }
                      iVar7 = iStack_40;
                      if (iVar9 <= iStack_40) {
                        iVar7 = iVar9 + -1;
                      }
                      uVar5 = FUN_101657e0(iVar3,(int)*(short *)(iVar6 + (iVar1 * iVar7 + iVar8) * 2
                                                                + *(int *)(iVar6 + 0x3c)));
                      FUN_101656c0(uVar5);
                      iStack_3c = iStack_3c + 1;
                      local_2c = 0;
                      iVar9 = FUN_10164c40(&local_2c);
                      if (iVar9 != 0) {
                        iStack_38 = iStack_38 + 1;
                      }
                      iStack_40 = iStack_40 + 1;
                      iVar9 = *(int *)(iVar6 + 0x48);
                    } while (iStack_40 < iVar9);
                  }
                  iVar10 = iVar10 + 1;
                  iVar9 = iStack_34;
                } while (iVar10 < *(int *)(iVar6 + 0x44));
              }
            }
          }
        }
        iVar9 = iVar9 + 1;
        iStack_34 = iVar9;
        iVar3 = FUN_10306ef0();
      } while (iVar9 < iVar3);
    }
    FUN_10091bd0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10092ac0(void)

{
  if ((_DAT_1054a184 & 1) == 0) {
    _DAT_1054a184 = _DAT_1054a184 | 1;
    FUN_100d4850(&DAT_10549fe0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054a01c,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d45a0(&DAT_1054a058,"m_shadowDirection",0x5d8,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1054a094,"m_shadowColor",0x5e4,4,0,FUN_100d47a0);
    FUN_100d4550(&DAT_1054a0d0,"m_flShadowMaxDist",0x5e8,4,0,FUN_100d4730);
    FUN_101568a0(&DAT_1054a10c,"m_bDisableShadows",0x5ec,1);
    FUN_101568a0(&DAT_1054a148,"m_bEnableLocalLightShadows",0x5ed,1);
  }
  FUN_100d4520(&DAT_1054a01c,6,"DT_ShadowControl");
  return 1;
}



void __fastcall FUN_10092bc0(int param_1)

{
  (**(code **)(*(int *)PTR_DAT_10503d4c + 0x74))(param_1 + 0x5d0);
  (**(code **)(*(int *)PTR_DAT_10503d4c + 0x7c))
            (*(undefined1 *)(param_1 + 0x5dc),*(undefined1 *)(param_1 + 0x5dd),
             *(undefined1 *)(param_1 + 0x5de));
  (**(code **)(*(int *)PTR_DAT_10503d4c + 0x80))(*(undefined4 *)(param_1 + 0x5e0));
  (**(code **)(*(int *)PTR_DAT_10503d4c + 0x9c))(*(undefined1 *)(param_1 + 0x5e4));
                    // WARNING: Could not recover jumptable at 0x10092c48. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_10503d4c + 0xa8))(*(undefined1 *)(param_1 + 0x5e5));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10092cc0(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [5];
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
  
  if ((_DAT_1054a3f8 & 1) == 0) {
    _DAT_1054a3f8 = _DAT_1054a3f8 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_1054a1a0;
    pcStack_60 = (code *)0x10092cf0;
    FUN_100d4850();
    pcStack_60 = FUN_100d47f0;
    puStack_64 = PTR_DAT_104fe1cc;
    uStack_68 = 0;
    uStack_6c = 0;
    pcStack_70 = "baseclass";
    apcStack_84[4] = &DAT_1054a1dc;
    apcStack_84[3] = (char *)0x10092d0e;
    FUN_100d4690();
    apcStack_84[3] = (char *)0x1;
    apcStack_84[2] = (char *)0x5d8;
    apcStack_84[1] = "m_bEnabled";
    apcStack_84[0] = &DAT_1054a218;
    FUN_101568a0();
    pcStack_48 = (code *)&LAB_100d47b0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x80;
    uStack_54 = 0x5d9;
    pcStack_58 = "m_szDisplayText";
    puStack_5c = &DAT_1054a254;
    pcStack_60 = (code *)0x10092d47;
    FUN_100d4640();
    pcStack_60 = (code *)&LAB_100d47b0;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 0x80;
    uStack_6c = 0x659;
    pcStack_70 = "m_szSlideshowDirectory";
    apcStack_84[4] = &DAT_1054a290;
    apcStack_84[3] = "j";
    FUN_100d4640();
    apcStack_84[3] = (char *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x1;
    apcStack_84[0] = (char *)0x6f0;
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_chCurrentSlideLists[0]");
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054a2cc,"m_chCurrentSlideLists",0x6f0,1,0x10);
    FUN_100d4550(&DAT_1054a308,"m_fMinSlideTime",0x708,4,0,FUN_100d4730);
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x70c;
    pcStack_58 = "m_fMaxSlideTime";
    puStack_5c = &DAT_1054a344;
    pcStack_60 = (code *)0x10092dec;
    FUN_100d4550();
    pcStack_60 = (code *)0x0;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 4;
    uStack_6c = 0x714;
    pcStack_70 = "m_iCycleType";
    apcStack_84[4] = &DAT_1054a380;
    apcStack_84[3] = "j\x01h\x18\a";
    FUN_100d4850();
    apcStack_84[3] = (char *)0x1;
    apcStack_84[2] = (char *)0x718;
    apcStack_84[1] = "m_bNoListRepeats";
    apcStack_84[0] = &DAT_1054a3bc;
    FUN_101568a0();
  }
  pcStack_48 = (code *)0x103e3ad4;
  uStack_4c = 9;
  puStack_50 = &DAT_1054a1dc;
  uStack_54 = 0x10092e35;
  FUN_100d4520();
  return 1;
}



void __fastcall FUN_10092e40(int *param_1)

{
  FUN_10119b00();
  param_1[0x1c4] = 0;
  (**(code **)(*param_1 + 0x1bc))(0xc4a1a000);
  return;
}



undefined4 __thiscall FUN_10092e70(int param_1,int param_2)

{
  if (**(int **)(param_1 + 0x6dc) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(**(int **)(param_1 + 0x6dc) + 0x40) + param_2 * 4);
}



undefined4 __fastcall FUN_10092e90(int param_1)

{
  if (**(int **)(param_1 + 0x6dc) == 0) {
    return 0;
  }
  return *(undefined4 *)(**(int **)(param_1 + 0x6dc) + 0x4c);
}



void __fastcall FUN_10092eb0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  
  FUN_10119b00();
  if (*(char *)(param_1 + 0x5cc) == '\0') {
    return;
  }
  if (*(float *)(PTR_DAT_10503500 + 0xc) < *(float *)(param_1 + 0x704)) {
    return;
  }
  fVar8 = (float10)RandomFloat(*(undefined4 *)(param_1 + 0x6fc),*(undefined4 *)(param_1 + 0x700));
  iVar7 = 0;
  *(float *)(param_1 + 0x704) = (float)(fVar8 + (float10)*(float *)(PTR_DAT_10503500 + 0xc));
  do {
    if (*(char *)(param_1 + 0x6e4 + iVar7) == -1) break;
    if (*(char *)(iVar7 + 0x6e5 + param_1) == -1) {
      iVar7 = iVar7 + 1;
      break;
    }
    if (*(char *)(iVar7 + 0x6e6 + param_1) == -1) {
      iVar7 = iVar7 + 2;
      break;
    }
    if (*(char *)(iVar7 + 0x6e7 + param_1) == -1) {
      iVar7 = iVar7 + 3;
      break;
    }
    iVar7 = iVar7 + 4;
  } while (iVar7 < 0x10);
  if (iVar7 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x708);
  if (iVar4 == 0) {
    iVar2 = *(int *)(param_1 + 0x710);
    iVar4 = RandomInt(0,iVar7 + -1);
    *(int *)(param_1 + 0x710) = iVar4;
    if (((*(char *)(param_1 + 0x70c) == '\0') || (iVar7 < 2)) || (iVar4 != iVar2))
    goto LAB_10092fcc;
    iVar4 = iVar4 + 1;
    *(int *)(param_1 + 0x710) = iVar4;
    iVar2 = iVar4 - iVar7;
  }
  else {
    if (iVar4 != 1) {
      if ((iVar4 == 2) && (*(int *)(param_1 + 0x710) < 0)) {
        *(int *)(param_1 + 0x710) = iVar7 + -1;
      }
      goto LAB_10092fcc;
    }
    iVar4 = *(int *)(param_1 + 0x710);
    iVar2 = iVar4 - iVar7;
  }
  if (SBORROW4(iVar4,iVar7) == iVar2 < 0) {
    *(undefined4 *)(param_1 + 0x710) = 0;
  }
LAB_10092fcc:
  iVar4 = *(int *)(param_1 + 0x710);
  iVar2 = *(int *)(param_1 + 0x6d0);
  iVar6 = *(int *)(iVar2 + (uint)*(byte *)(iVar4 + 0x6e4 + param_1) * 4);
  iVar3 = *(int *)(param_1 + 0x708);
  if (iVar3 == 0) {
    uVar5 = RandomInt(0,*(int *)(iVar6 + 0x4c) + -1);
    *(undefined4 *)(param_1 + 0x714) = uVar5;
  }
  else if (iVar3 == 1) {
    *(int *)(param_1 + 0x714) = *(int *)(param_1 + 0x714) + 1;
    if (*(int *)(iVar6 + 0x4c) <= *(int *)(param_1 + 0x714)) {
      *(int *)(param_1 + 0x710) = iVar4 + 1;
      if (iVar7 <= iVar4 + 1) {
        *(undefined4 *)(param_1 + 0x710) = 0;
      }
      iVar6 = *(int *)(iVar2 + (uint)*(byte *)(param_1 + 0x6e4 + *(int *)(param_1 + 0x710)) * 4);
      *(undefined4 *)(param_1 + 0x714) = 0;
    }
  }
  else if (iVar3 == 2) {
    piVar1 = (int *)(param_1 + 0x714);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      *(int *)(param_1 + 0x710) = iVar4 + -1;
      if (iVar4 + -1 < 0) {
        *(int *)(param_1 + 0x710) = iVar7 + -1;
      }
      iVar6 = *(int *)(iVar2 + (uint)*(byte *)(param_1 + 0x6e4 + *(int *)(param_1 + 0x710)) * 4);
      *(int *)(param_1 + 0x714) = *(int *)(iVar6 + 0x4c) + -1;
    }
  }
  iVar7 = *(int *)(param_1 + 0x714) * 4;
  *(undefined4 *)(param_1 + 0x6f4) = *(undefined4 *)(iVar7 + *(int *)(iVar6 + 0x40));
  *(undefined4 *)(param_1 + 0x6f8) = *(undefined4 *)(iVar7 + *(int *)(iVar6 + 0x54));
  return;
}



undefined4 * __fastcall FUN_100930d0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_100500b0();
  *param_1 = &PTR_LAB_103e3c7c;
  param_1[1] = &PTR_FUN_103e3bcc;
  param_1[2] = &PTR_LAB_103e3b94;
  param_1[3] = &PTR_LAB_103e3b7c;
  param_1[0x1b7] = 0;
  param_1[0x1b8] = 0;
  param_1[0x1b9] = 0;
  param_1[0x1ba] = 0;
  param_1[0x1bb] = 0;
  local_4 = param_1;
  FUN_10231af0(DAT_1054a408,&local_4);
  return param_1;
}



void __fastcall FUN_100931a0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  int iStack_52c;
  int iStack_528;
  undefined4 uStack_524;
  undefined1 *local_51c;
  char acStack_518 [8];
  undefined1 local_510;
  undefined1 local_50f [247];
  undefined1 auStack_418 [4];
  undefined1 auStack_414 [260];
  char acStack_310 [264];
  undefined1 local_208 [252];
  undefined1 auStack_10c [268];
  
  local_510 = 0;
  _memset(local_50f,0,0x103);
  FUN_102db0e0(local_208,0x104,"materials/vgui/%s/*.vmt",param_1 + 0x659);
  iVar6 = (**(code **)(*DAT_105c5e90 + 0x70))(local_208,&local_51c);
  if (iVar6 != 0) {
    FUN_102db010(acStack_518,iVar6,0x104);
  }
  iStack_52c = 0;
  if (acStack_518[0] == '\0') {
LAB_100936fe:
    (**(code **)(*DAT_105c5e90 + 0x7c))(uStack_524);
    return;
  }
  local_51c = auStack_418;
  piVar1 = (int *)(param_1 + 0x6dc);
  iVar6 = param_1;
  do {
    puVar4 = local_51c;
    FUN_102db0e0(auStack_414,0x104,"vgui/%s/%s",iVar6 + 0x659,acStack_518);
    iVar7 = FUN_102da090(auStack_414);
    puVar4[iVar7] = 0;
    uVar8 = FUN_100a0580(auStack_414);
    FUN_102db0e0(auStack_10c,0x104,"materials/vgui/%s/%s",iVar6 + 0x659,acStack_518);
    iVar7 = FUN_102de0e0(0x24);
    if (iVar7 != 0) {
      FUN_102de100("material");
    }
    if (DAT_105c5e90 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = DAT_105c5e90 + 1;
    }
    cVar5 = FUN_102dff80(piVar11,auStack_10c,0);
    if (cVar5 != '\0') {
      uVar9 = FUN_102df740("%keywords",&DAT_103b65cf);
      FUN_102dafd0(acStack_310,uVar9);
      pcVar3 = acStack_310;
      cVar5 = acStack_310[0];
      while (cVar5 != '\0') {
        pcVar14 = pcVar3;
        if (*pcVar3 != '\0') {
          do {
            if (*pcVar14 == ',') break;
            pcVar14 = pcVar14 + 1;
          } while (*pcVar14 != '\0');
        }
        if (*pcVar14 != '\0') {
          *pcVar14 = '\0';
          cVar5 = pcVar14[1];
          pcVar14 = pcVar14 + 1;
          if (cVar5 != '\0') {
            do {
              if ((cVar5 != ',') && (cVar5 != ' ')) break;
              cVar5 = pcVar14[1];
              pcVar14 = pcVar14 + 1;
            } while (cVar5 != '\0');
          }
        }
        iVar7 = 0;
        if (0 < *(int *)(iVar6 + 0x6e8)) {
          do {
            iVar10 = FUN_102da0e0(*(undefined4 *)(*piVar1 + iVar7 * 4),pcVar3);
            if (iVar10 == 0) break;
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)(iVar6 + 0x6e8));
        }
        if (*(int *)(iVar6 + 0x6e8) <= iVar7) {
          iVar6 = FUN_10001090(0x68);
          if (iVar6 == 0) {
            iVar6 = 0;
          }
          else {
            *(undefined4 *)(iVar6 + 0x40) = 0;
            *(undefined4 *)(iVar6 + 0x44) = 0;
            *(undefined4 *)(iVar6 + 0x48) = 0;
            *(undefined4 *)(iVar6 + 0x4c) = 0;
            *(undefined4 *)(iVar6 + 0x50) = 0;
            *(undefined4 *)(iVar6 + 0x54) = 0;
            *(undefined4 *)(iVar6 + 0x58) = 0;
            *(undefined4 *)(iVar6 + 0x5c) = 0;
            *(undefined4 *)(iVar6 + 0x60) = 0;
            *(undefined4 *)(iVar6 + 100) = 0;
          }
          iVar7 = *(int *)(param_1 + 0x6e8);
          if (*(int *)(param_1 + 0x6e0) < iVar7 + 1) {
            FUN_1016cb60((iVar7 - *(int *)(param_1 + 0x6e0)) + 1);
          }
          *(int *)(param_1 + 0x6e8) = *(int *)(param_1 + 0x6e8) + 1;
          iVar10 = (*(int *)(param_1 + 0x6e8) - iVar7) + -1;
          *(int *)(param_1 + 0x6ec) = *piVar1;
          if (0 < iVar10) {
            iVar13 = *piVar1 + iVar7 * 4;
            FUN_102dafa0(iVar13 + 4,iVar13,iVar10 * 4);
          }
          piVar11 = (int *)(*piVar1 + iVar7 * 4);
          if (piVar11 != (int *)0x0) {
            *piVar11 = iVar6;
          }
          FUN_102dafd0(*(undefined4 *)(iVar7 * 4 + *piVar1),pcVar3);
        }
        iVar6 = *(int *)(*piVar1 + iVar7 * 4);
        iVar10 = *(int *)(iVar6 + 0x4c);
        if (*(int *)(iVar6 + 0x44) < iVar10 + 1) {
          FUN_1016cb60((iVar10 - *(int *)(iVar6 + 0x44)) + 1);
        }
        *(int *)(iVar6 + 0x4c) = *(int *)(iVar6 + 0x4c) + 1;
        iVar13 = *(int *)(iVar6 + 0x40);
        iVar12 = (*(int *)(iVar6 + 0x4c) - iVar10) + -1;
        *(int *)(iVar6 + 0x50) = iVar13;
        if (0 < iVar12) {
          iVar13 = iVar13 + iVar10 * 4;
          FUN_102dafa0(iVar13 + 4,iVar13,iVar12 * 4);
        }
        puVar2 = (undefined4 *)(*(int *)(iVar6 + 0x40) + iVar10 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = uVar8;
        }
        iVar6 = *(int *)(*piVar1 + iVar7 * 4);
        iVar7 = *(int *)(iVar6 + 0x60);
        if (*(int *)(iVar6 + 0x58) < iVar7 + 1) {
          FUN_1016cb60((iVar7 - *(int *)(iVar6 + 0x58)) + 1);
        }
        *(int *)(iVar6 + 0x60) = *(int *)(iVar6 + 0x60) + 1;
        iVar10 = *(int *)(iVar6 + 0x54);
        iVar13 = (*(int *)(iVar6 + 0x60) - iVar7) + -1;
        *(int *)(iVar6 + 100) = iVar10;
        if (0 < iVar13) {
          iVar10 = iVar10 + iVar7 * 4;
          FUN_102dafa0(iVar10 + 4,iVar10,iVar13 * 4);
        }
        piVar11 = (int *)(*(int *)(iVar6 + 0x54) + iVar7 * 4);
        if (piVar11 != (int *)0x0) {
          *piVar11 = iStack_52c;
        }
