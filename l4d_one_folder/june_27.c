      fVar6 = fStack_a4 * 0.100000024;
      fVar1 = (float)param_1[0x5d6];
      fVar5 = 0.9;
    }
    else {
      fVar4 = afStack_94[0] * 0.050000012;
      fVar7 = fStack_f4 * 0.050000012;
      fVar6 = fStack_e4 * 0.050000012;
      fVar1 = (float)param_1[0x5d6];
      fVar5 = 0.95;
    }
    param_1[0x5d6] = (int)(fVar1 * fVar5 + fVar4);
    param_1[0x5d7] = (int)((float)param_1[0x5d7] * fVar5 + fVar7);
    param_1[0x5d8] = (int)((float)param_1[0x5d8] * fVar5 + fVar6);
  }
LAB_101e8072:
  cVar8 = FUN_10058260(param_1);
  if ((cVar8 == '\0') || (cVar8 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x4c))(), cVar8 == '\0'))
  {
    FUN_101f0f70();
  }
  FUN_101e18b0();
  FUN_101dc710();
LAB_101e80a5:
  thunk_FUN_1005d410();
  FUN_100986e0();
  return;
}



// WARNING (jumptable): Unable to track spacebase fully for stack

int __fastcall FUN_101e80c0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iStack_48;
  undefined4 uStack_44;
  int local_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  local_40 = param_1[0x1ce];
  iVar1 = FUN_101bff20();
  for (iVar2 = (**(code **)(*DAT_104f319c + 0x208))(); iVar2 != -1;
      iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2)) {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\ClientTerrorPlayer.cpp"
                 ,0xdda,iVar2);
    FUN_101ec0e0();
    FUN_100992b0();
  }
  FUN_101b55a0();
  if (iVar1 != 0) {
    iVar5 = 0;
    iVar2 = FUN_10154bc0();
    if (0 < iVar2) {
      do {
        uVar3 = FUN_10034b10(iVar5);
        switch(uVar3) {
        case 0x4ec:
          iStack_48 = iVar5;
          uStack_44 = FUN_100348c0(0x4f2);
          piVar4 = &iStack_48;
          break;
        case 0x4ed:
          iStack_34 = iVar5;
          uStack_30 = FUN_100348c0(0x4f4);
          piVar4 = &iStack_34;
          break;
        case 0x4ee:
          iStack_3c = iVar5;
          uStack_38 = FUN_100348c0(0x4f3);
          piVar4 = &iStack_3c;
          break;
        case 0x4ef:
          iStack_2c = iVar5;
          uStack_28 = FUN_100348c0(0x4f5);
          piVar4 = &iStack_2c;
          break;
        default:
          goto switchD_101e8174_default;
        }
        FUN_101b64b0(piVar4);
switchD_101e8174_default:
        iVar5 = iVar5 + 1;
        iVar2 = FUN_10154bc0();
      } while (iVar5 < iVar2);
    }
  }
  iVar2 = FUN_1004af80("angry1");
  param_1[0x92d] = iVar2;
  iVar2 = FUN_1004af80("angry2");
  param_1[0x92e] = iVar2;
  iVar2 = FUN_1004af80("angry3");
  param_1[0x92f] = iVar2;
  iVar2 = FUN_1004af80("fear1");
  param_1[0x930] = iVar2;
  iVar2 = FUN_1004af80("fear2");
  param_1[0x931] = iVar2;
  iVar2 = FUN_1004af80("fear3");
  param_1[0x932] = iVar2;
  iVar2 = FUN_1004af80(&DAT_103e4778);
  param_1[0x933] = iVar2;
  iVar2 = FUN_1004af80("eyes_updown");
  param_1[0x934] = iVar2;
  iVar2 = FUN_1004af80("eyes_rightleft");
  iStack_48 = -0x40800000;
  param_1[0x935] = iVar2;
  FUN_1000e5a0(&iStack_48);
  param_1[0x941] = 0;
  param_1[0x942] = 0;
  iVar2 = FUN_1004af80("presser");
  param_1[0x936] = iVar2;
  (**(code **)(param_1[0x27e] + 0x14))();
  iVar5 = 0;
  iVar2 = FUN_100351d0();
  if (0 < iVar2) {
    do {
      FUN_1004ae30(iVar5,0);
      iVar5 = iVar5 + 1;
      iVar2 = FUN_100351d0();
    } while (iVar5 < iVar2);
  }
  if ((iVar1 != 0) && (iVar2 = FUN_10154bc0(), local_40 < iVar2)) {
    FUN_10034430(local_40);
    FUN_10034650();
  }
  piVar4 = (int *)(**(code **)(*param_1 + 900))();
  if (piVar4 != (int *)0x0) {
    FUN_10047a90(0);
    uVar3 = (**(code **)(*piVar4 + 0x530))();
    FUN_10047a90(uVar3);
  }
  FUN_10042550();
  FUN_100440d0();
  return iVar1;
}



undefined ** FUN_101e8390(void)

{
  return &PTR_LAB_104bbbbc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101e83a0(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [11];
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_1053d308 & 1) == 0) {
    _DAT_1053d308 = _DAT_1053d308 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    apcStack_84[10] = &DAT_1053cc00;
    apcStack_84[9] = (char *)0x101e83d0;
    FUN_100c78d0();
    apcStack_84[9] = &LAB_100c7870;
    apcStack_84[8] = PTR_DAT_104a937c;
    apcStack_84[7] = (char *)0x0;
    apcStack_84[6] = (char *)0x0;
    apcStack_84[5] = "baseclass";
    apcStack_84[4] = &DAT_1053cc3c;
    apcStack_84[3] = "j";
    FUN_100c7730();
    apcStack_84[3] = (char *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x8b0;
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_maxHealth[0]");
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_1053cc78,"m_maxHealth",0x8b0,4,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_rifle[0]",0x934,4,0,0);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_1053ccb4,"m_rifle",0x934,4,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_rifleAmmo[0]",0x9b8,4,0,0);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_1053ccf0,"m_rifleAmmo",0x9b8,4,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_pistol[0]",0xa3c,4,0,0);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_1053cd2c,"m_pistol",0xa3c,4,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_pistolAmmo[0]",0xac0,4,0,0);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_1053cd68,"m_pistolAmmo",0xac0,4,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_grenade[0]",0xb44,4,0,0);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_1053cda4,"m_grenade",0xb44,4,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_specialItem[0]",0xbc8,4,0,0);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_1053cde0,"m_specialItem",0xbc8,4,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_specialItemTwo[0]",0xc4c,4,0,0);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_1053ce1c,"m_specialItemTwo",0xc4c,4,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_isGhost[0]",0xcd0,1,0,0);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_1053ce58,"m_isGhost",0xcd0,1,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_isIncapacitated[0]",0xcf1,1,0,0);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_1053ce94,"m_isIncapacitated",0xcf1,1,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_wantsToPlay[0]",0xd12,1,0,0);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_1053ced0,"m_wantsToPlay",0xd12,1,0x21);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_zombieClass[0]",0xd34,4,0,0);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_1053cf0c,"m_zombieClass",0xd34,4,0x21);
    FUN_100c76e0(&DAT_1053cf48,"m_missionFilename",0xdb8,0x104,0,&LAB_100c7830);
    pcStack_48 = (code *)&LAB_100c7830;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x104;
    uStack_54 = 0xebc;
    pcStack_58 = "m_missionTitle";
    apcStack_84[10] = &DAT_1053cf84;
    apcStack_84[9] = "h0x\f\x10j";
    FUN_100c76e0();
    apcStack_84[9] = &LAB_100c7830;
    apcStack_84[8] = (char *)0x0;
    apcStack_84[7] = (char *)0x104;
    apcStack_84[6] = (char *)0xfc0;
    apcStack_84[5] = "m_missionDescription";
    apcStack_84[4] = &DAT_1053cfc0;
    apcStack_84[3] = "h0x\f\x10j";
    FUN_100c76e0();
    apcStack_84[3] = &LAB_100c7830;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x104;
    apcStack_84[0] = (char *)0x10c4;
    FUN_100c76e0(&DAT_1053cffc,"m_nextMissionTitle");
    pcStack_48 = (code *)&LAB_100c7830;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x20;
    uStack_54 = 0x11c8;
    pcStack_58 = "m_missionMap[0]";
    apcStack_84[10] = &DAT_1053d038;
    apcStack_84[9] = "j";
    FUN_100c76e0();
    apcStack_84[9] = (char *)0x0;
    apcStack_84[8] = "m_missionMap";
    apcStack_84[7] = (char *)0x20;
    apcStack_84[6] = (char *)0xa;
    apcStack_84[5] = &DAT_1053d074;
    apcStack_84[4] = "j";
    FUN_100c7780();
    apcStack_84[4] = (char *)0x0;
    apcStack_84[3] = (char *)0x0;
    apcStack_84[2] = (char *)0x4;
    apcStack_84[1] = (char *)0x1308;
    apcStack_84[0] = "m_pendingTankPlayerIndex";
    FUN_100c78d0(&DAT_1053d0b0);
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x130c;
    pcStack_58 = "m_pendingTankDelay";
    apcStack_84[10] = &DAT_1053d0ec;
    apcStack_84[9] = "j\x01h\x10\x13";
    FUN_100c78d0();
    apcStack_84[9] = (char *)0x1;
    apcStack_84[8] = (char *)0x1310;
    apcStack_84[7] = "m_isFinale";
    apcStack_84[6] = &DAT_1053d128;
    apcStack_84[5] = "j\x01h\x11\x13";
    FUN_10144f50();
    apcStack_84[5] = (char *)0x1;
    apcStack_84[4] = (char *)0x1311;
    apcStack_84[3] = "m_isSurvivorTeamReadyTime";
    apcStack_84[2] = &DAT_1053d164;
    apcStack_84[1] = "j";
    FUN_10144f50();
    apcStack_84[1] = (char *)0x0;
    apcStack_84[0] = (char *)0x0;
    FUN_100c78d0(&DAT_1053d1a0,"m_survivorTeamReadyTime",0x1314,4);
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x1318;
    pcStack_58 = "m_tempoState";
    apcStack_84[10] = &DAT_1053d1dc;
    apcStack_84[9] = "j\x01h\x1c\x13";
    FUN_100c78d0();
    apcStack_84[9] = (char *)0x1;
    apcStack_84[8] = (char *)0x131c;
    apcStack_84[7] = "m_hasAnySurvivorLeftSafeArea";
    apcStack_84[6] = &DAT_1053d218;
    apcStack_84[5] = "j\x01h\x1d\x13";
    FUN_10144f50();
    apcStack_84[5] = (char *)0x1;
    apcStack_84[4] = (char *)0x131d;
    apcStack_84[3] = "m_isTeamFrozen";
    apcStack_84[2] = &DAT_1053d254;
    apcStack_84[1] = "j\x01h\x1e\x13";
    FUN_10144f50();
    apcStack_84[1] = (char *)0x1;
    apcStack_84[0] = (char *)0x131e;
    FUN_10144f50(&DAT_1053d290,"m_isMissionStartMap");
    pcStack_48 = FUN_100c77d0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x1320;
    pcStack_58 = "m_starRating";
    apcStack_84[10] = &DAT_1053d2cc;
    apcStack_84[9] = (char *)0x101e8902;
    FUN_100c7640();
  }
  pcStack_48 = (code *)0x103e5378;
  uStack_4c = 0x1d;
  puStack_50 = &DAT_1053cc3c;
  uStack_54 = 0x101e891b;
  FUN_100c7610();
  return 1;
}



undefined4 * __fastcall FUN_101e8930(undefined4 *param_1)

{
  FUN_1007f280();
  *param_1 = C_TerrorPlayerResource::vftable;
  param_1[1] = C_TerrorPlayerResource::vftable;
  param_1[2] = C_TerrorPlayerResource::vftable;
  param_1[3] = C_TerrorPlayerResource::vftable;
  param_1[0x132] = C_TerrorPlayerResource::vftable;
  _memset(param_1 + 0x22c,0,0x84);
  _memset(param_1 + 0x24d,0,0x84);
  _memset(param_1 + 0x26e,0,0x84);
  _memset(param_1 + 0x28f,0,0x84);
  _memset(param_1 + 0x2b0,0,0x84);
  _memset(param_1 + 0x2d1,0,0x84);
  _memset(param_1 + 0x2f2,0,0x84);
  _memset(param_1 + 0x313,0,0x84);
  param_1[0x334] = 0;
  param_1[0x335] = 0;
  param_1[0x336] = 0;
  param_1[0x337] = 0;
  param_1[0x338] = 0;
  param_1[0x339] = 0;
  param_1[0x33a] = 0;
  param_1[0x33b] = 0;
  *(undefined1 *)(param_1 + 0x33c) = 0;
  *(undefined4 *)((int)param_1 + 0xcf1) = 0;
  *(undefined4 *)((int)param_1 + 0xcf5) = 0;
  *(undefined4 *)((int)param_1 + 0xcf9) = 0;
  *(undefined4 *)((int)param_1 + 0xcfd) = 0;
  *(undefined4 *)((int)param_1 + 0xd01) = 0;
  *(undefined4 *)((int)param_1 + 0xd05) = 0;
  *(undefined4 *)((int)param_1 + 0xd09) = 0;
  *(undefined4 *)((int)param_1 + 0xd0d) = 0;
  *(undefined1 *)((int)param_1 + 0xd11) = 0;
  *(undefined4 *)((int)param_1 + 0xd12) = 0;
  *(undefined4 *)((int)param_1 + 0xd16) = 0;
  *(undefined4 *)((int)param_1 + 0xd1a) = 0;
  *(undefined4 *)((int)param_1 + 0xd1e) = 0;
  *(undefined4 *)((int)param_1 + 0xd22) = 0;
  *(undefined4 *)((int)param_1 + 0xd26) = 0;
  *(undefined4 *)((int)param_1 + 0xd2a) = 0;
  *(undefined4 *)((int)param_1 + 0xd2e) = 0;
  *(undefined1 *)((int)param_1 + 0xd32) = 0;
  _memset(param_1 + 0x34d,0,0x84);
  _memset(param_1 + 0x36e,0,0x104);
  _memset(param_1 + 0x3af,0,0x104);
  _memset(param_1 + 0x3f0,0,0x104);
  _memset(param_1 + 0x431,0,0x104);
  param_1[0x4c8] = 0x40400000;
  param_1[0x4c2] = 0;
  param_1[0x4c3] = 0;
  *(undefined1 *)(param_1 + 0x4c4) = 0;
  *(undefined1 *)((int)param_1 + 0x1311) = 0;
  param_1[0x4c5] = 0;
  param_1[0x4c6] = 0;
  *(undefined1 *)(param_1 + 0x4c7) = 0;
  *(undefined1 *)((int)param_1 + 0x131d) = 0;
  *(undefined1 *)((int)param_1 + 0x131e) = 0;
  return param_1;
}



undefined4 __thiscall FUN_101e8b40(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 0x4c8) + 0x10))(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x8b0 + param_2 * 4);
}



undefined4 __thiscall FUN_101e8b80(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0x934 + param_2 * 4);
}



undefined4 __thiscall FUN_101e8b90(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0xb44 + param_2 * 4);
}



undefined4 __thiscall FUN_101e8ba0(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0xbc8 + param_2 * 4);
}



undefined4 __thiscall FUN_101e8bb0(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0xc4c + param_2 * 4);
}



undefined1 __thiscall FUN_101e8bc0(int param_1,int param_2)

{
  return *(undefined1 *)(param_2 + 0xcd0 + param_1);
}



undefined1 __thiscall FUN_101e8bd0(int param_1,int param_2)

{
  return *(undefined1 *)(param_2 + 0xcf1 + param_1);
}



undefined4 __thiscall FUN_101e8be0(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0xd34 + param_2 * 4);
}



int __fastcall FUN_101e8bf0(int param_1)

{
  return param_1 + 0xdb8;
}



int __fastcall FUN_101e8c00(int param_1)

{
  return param_1 + 0xebc;
}



int __fastcall FUN_101e8c10(int param_1)

{
  return param_1 + 0x10c4;
}



undefined1 * __thiscall FUN_101e8c20(int param_1,uint param_2)

{
  if (param_2 < 10) {
    return (undefined1 *)(param_2 * 0x20 + 0x11c8 + param_1);
  }
  return &DAT_10372001;
}



undefined4 __fastcall FUN_101e8c40(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1308);
}



undefined1 __fastcall FUN_101e8c50(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1311);
}



undefined4 __fastcall FUN_101e8c60(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1314);
}



undefined1 __fastcall FUN_101e8c70(int param_1)

{
  return *(undefined1 *)(param_1 + 0x131c);
}



undefined1 __fastcall FUN_101e8c80(int param_1)

{
  return *(undefined1 *)(param_1 + 0x131d);
}



undefined1 __fastcall FUN_101e8c90(int param_1)

{
  return *(undefined1 *)(param_1 + 0x131e);
}



void FUN_101e8ca0(void)

{
  FUN_101e8cf0();
  return;
}



undefined4 * __thiscall FUN_101e8cf0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TerrorPlayerResource::vftable;
  param_1[1] = C_TerrorPlayerResource::vftable;
  param_1[2] = C_TerrorPlayerResource::vftable;
  param_1[3] = C_TerrorPlayerResource::vftable;
  param_1[0x132] = C_TerrorPlayerResource::vftable;
  FUN_1007ed90();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



int __thiscall FUN_101e8d40(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 0x4c8) + 0x10))(param_2);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_1015b0a0(param_2);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x214))();
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(piVar2[2] + 0x20))();
        if (cVar1 == '\0') {
          iVar3 = (**(code **)(*piVar2 + 0x128))();
          iVar4 = 4;
          if (iVar3 == 2) {
            iVar4 = piVar2[0x5f5];
          }
          return iVar4;
        }
      }
    }
  }
  return 4;
}



undefined ** FUN_101e8dc0(void)

{
  return &PTR_LAB_104bbc04;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101e8dd0(void)

{
  if ((_DAT_1053d3a0 & 1) == 0) {
    _DAT_1053d3a0 = _DAT_1053d3a0 | 1;
    FUN_100c78d0(&DAT_1053d328,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1053d364,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1053d364,1,"DT_ZombieTongueTip");
  return 1;
}



void FUN_101e8e40(int param_1)

{
  FUN_100497e0(param_1);
  if (param_1 == 0) {
    FUN_1014d6d0("SmokerZombie.TongueFly",0,0);
  }
  return;
}



void FUN_101e8e70(int param_1)

{
  FUN_10048b70(param_1);
  if (param_1 == 1) {
    FUN_1014d0d0("SmokerZombie.TongueFly");
  }
  return;
}



undefined ** FUN_101e8ea0(void)

{
  return &PTR_LAB_104bbc1c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101e8eb0(void)

{
  if ((_DAT_1053d45c & 1) == 0) {
    _DAT_1053d45c = _DAT_1053d45c | 1;
    FUN_100c78d0(&DAT_1053d3a8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1053d3e4,"baseclass",0,0,PTR_DAT_104a9910,&LAB_100c7870);
    FUN_100c78d0(&DAT_1053d420,"m_bTongueDropped",0x840,1,0,0);
  }
  FUN_100c7610(&DAT_1053d3e4,2,"DT_ZombieTongue");
  return 1;
}



undefined4 * __thiscall FUN_101e8f90(undefined4 *param_1,byte param_2)

{
  *param_1 = C_ZombieTongueTip::vftable;
  param_1[1] = C_ZombieTongueTip::vftable;
  param_1[2] = C_ZombieTongueTip::vftable;
  param_1[3] = C_ZombieTongueTip::vftable;
  FUN_1014d0d0("HulkZombie.Throw.FlyLoop");
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101e8fe0(undefined4 *param_1)

{
  *param_1 = C_ZombieTongue::vftable;
  param_1[1] = C_ZombieTongue::vftable;
  param_1[2] = C_ZombieTongue::vftable;
  param_1[3] = C_ZombieTongue::vftable;
  if (param_1[0x211] != 0) {
    FUN_1011f190(0,1,1);
    if (param_1[0x211] != 0) {
      FUN_1011f160();
      param_1[0x211] = 0;
    }
  }
  if (param_1[0x211] != 0) {
    FUN_1011f160();
  }
  FUN_10086db0();
  return;
}



void __fastcall FUN_101e9050(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((char)param_1[0x210] == '\0') {
    if (param_1[0x211] == 0) {
      puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
      FUN_10116ca0("smoker_tongue",*puVar2,puVar2[1],puVar2[2],*puVar1,puVar1[1],puVar1[2],param_1,0
                   ,0xffffffff);
      return;
    }
    FUN_10083680(0,&local_c);
    FUN_10083680(1,&local_18);
    FUN_1011f7d0(0,&local_c);
    FUN_1011f7d0(1,&local_18);
  }
  else if (param_1[0x211] != 0) {
    FUN_10083680(0,&local_c);
    FUN_10083680(1,&local_18);
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
    FUN_10116d10("smoker_tongue_fall",local_c,uStack_8,uStack_4,local_18,uStack_14,uStack_10,*puVar1
                 ,puVar1[1],puVar1[2],param_1,0,0xffffffff);
    FUN_1011f190(0,1,1);
    if (param_1[0x211] != 0) {
      FUN_1011f160();
      param_1[0x211] = 0;
      return;
    }
  }
  return;
}



void __thiscall FUN_101e91d0(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"smoker_tongue");
  if ((iVar1 == 0) && (param_3 != *(int *)(param_1 + 0x844))) {
    if (param_3 != 0) {
      FUN_1011ef20();
    }
    if (*(int *)(param_1 + 0x844) != 0) {
      FUN_1011f160();
    }
    *(int *)(param_1 + 0x844) = param_3;
  }
  return;
}



void __thiscall FUN_101e9220(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x844) == param_2) && (*(int *)(param_1 + 0x844) != 0)) {
    FUN_1011f160();
    *(undefined4 *)(param_1 + 0x844) = 0;
  }
  return;
}



undefined4 __thiscall FUN_101e92c0(undefined4 param_1,byte param_2)

{
  FUN_101e8fe0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_101e92e0(void)

{
  return &PTR_LAB_104bbd14;
}



void FUN_101e92f0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 0xc97423fe;
  param_1[1] = 0xc97423fe;
  param_1[2] = 0xc97423fe;
  *param_2 = 0x497423fe;
  param_2[1] = 0x497423fe;
  param_2[2] = 0x497423fe;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101e9320(void)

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
  
  if ((_DAT_1053d5bc & 1) == 0) {
    _DAT_1053d5bc = _DAT_1053d5bc | 1;
    pcStack_48 = (char *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_1053d490;
    uStack_60 = 0x101e9350;
    FUN_100c78d0();
    uStack_60 = 0;
    uStack_64 = 0;
    uStack_68 = 4;
    uStack_6c = 0x8cc;
    apuStack_84[4] = local_3c;
    pcStack_70 = "m_posX[0]";
    apuStack_84[3] = (undefined1 *)0x101e936a;
    puVar1 = (undefined4 *)FUN_100c78d0();
    pcStack_48 = &LAB_100c7870;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7950(&DAT_1053d4cc,"m_posX",0x8cc,4,0x100);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_posY[0]",0xccc,4,0,0);
    pcStack_48 = &LAB_100c7870;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7950(&DAT_1053d508,"m_posY",0xccc,4,0x100);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_posZ[0]",0x10cc,4,0,0);
    pcStack_48 = &LAB_100c7870;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7950(&DAT_1053d544,"m_posZ",0x10cc,4,0x100);
    FUN_100c78d0(&DAT_1053d580,"m_posCount",0x14cc,4,0,0);
  }
  pcStack_48 = "DT_ClientPath";
  uStack_4c = 4;
  puStack_50 = &DAT_1053d4cc;
  uStack_54 = 0x101e9464;
  FUN_100c7610();
  return 1;
}



void FUN_101e9470(undefined4 param_1,undefined4 param_2)

{
  FUN_102860f0(param_1,param_2);
  FUN_102860f0(param_1,param_2);
  FUN_102860f0(param_1);
  FUN_102860f0(param_1);
  return;
}



void FUN_101e9510(undefined4 param_1,float *param_2)

{
  float fVar1;
  float *in_EAX;
  int iVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined8 uVar3;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  int iStack_dc;
  float local_d8;
  float local_d4;
  float local_d0;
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
  float fStack_64;
  float fStack_60;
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
  float fStack_1c;
  float fStack_14;
  undefined1 auStack_c [12];
  
  local_d8 = *in_EAX - *param_2;
  local_d4 = in_EAX[1] - param_2[1];
  local_d0 = in_EAX[2] - param_2[2];
  (*(code *)PTR_FUN_104d4da8)();
  iVar2 = FUN_10323720();
  FUN_102bb820(&local_d8,&fStack_e8,auStack_c);
  fStack_e8 = fStack_e8 * 3.0;
  fStack_e4 = fStack_e4 * 3.0;
  fStack_e0 = fStack_e0 * 3.0;
  fStack_c0 = fStack_e8 * 3.0;
  fStack_bc = fStack_e4 * 3.0;
  fStack_b8 = fStack_e0 * 3.0;
  fStack_94 = (float)iVar2;
  FUN_10324800((double)(fStack_94 * 0.02));
  iVar2 = FUN_10323720();
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  iStack_dc = 0;
  if (0 < iVar2) {
    uVar3 = CONCAT44(unaff_ESI,unaff_EDI);
    do {
      fStack_ac = 50.0;
      if (iStack_dc == iVar2 + -1) {
        fStack_ac = fStack_94 - (float)(iVar2 + -1) * 50.0;
      }
      fStack_ac = fStack_ac * 0.75;
      fVar1 = (float)iStack_dc;
      fStack_a4 = *param_2 + local_d8 * 50.0 * fVar1;
      fStack_a0 = param_2[1] + local_d4 * 50.0 * fVar1;
      fStack_9c = param_2[2] + fVar1 * local_d0 * 50.0;
      fStack_b4 = local_d8 * fStack_ac;
      fStack_b0 = local_d4 * fStack_ac;
      fStack_ac = local_d0 * fStack_ac;
      fStack_3c = fStack_b4 + fStack_a4;
      fStack_38 = fStack_b0 + fStack_a0;
      fStack_34 = fStack_ac + fStack_9c;
      fStack_14 = fStack_b0 * 0.75;
      fStack_cc = fStack_b4 * 0.75 + fStack_a4;
      fStack_c8 = fStack_14 + fStack_a0;
      fStack_c4 = fStack_ac * 0.75 + fStack_9c;
      fStack_90 = fStack_cc + fStack_e8;
      fStack_8c = fStack_c8 + fStack_e4;
      fStack_88 = fStack_c4 + fStack_e0;
      fStack_78 = fStack_a4 - fStack_e8;
      fStack_74 = fStack_a0 - fStack_e4;
      fStack_70 = fStack_9c - fStack_e0;
      fStack_24 = fStack_a4 + fStack_e8;
      fStack_20 = fStack_a0 + fStack_e4;
      fStack_1c = fStack_9c + fStack_e0;
      fStack_a8 = fStack_b4;
      fStack_98 = fStack_b0;
      fStack_60 = fStack_b4;
      fStack_58 = fStack_ac;
      FUN_101e9470(&fStack_24,&fStack_78,uVar3);
      fStack_84 = fStack_cc + fStack_e8;
      fStack_80 = fStack_c8 + fStack_e4;
      fStack_7c = fStack_c4 + fStack_e0;
      fStack_30 = fStack_cc - fStack_e8;
      fStack_2c = fStack_c8 - fStack_e4;
      fStack_28 = fStack_c4 - fStack_e0;
      fStack_48 = fStack_a4 - fStack_e8;
      fStack_44 = fStack_a0 - fStack_e4;
      fStack_40 = fStack_9c - fStack_e0;
      FUN_101e9470(&fStack_48,&fStack_30);
      fStack_6c = fStack_cc - fStack_c0;
      fStack_68 = fStack_c8 - fStack_bc;
      fStack_64 = fStack_c4 - fStack_b8;
      fStack_54 = fStack_cc + fStack_c0;
      fStack_50 = fStack_bc + fStack_c8;
      fStack_4c = fStack_c4 + fStack_b8;
      FUN_101e9470(&fStack_54,&fStack_6c);
      iStack_dc = iStack_dc + 1;
    } while (iStack_dc < iVar2);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101e98f0(int param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float fStack_60;
  int iStack_5c;
  int iStack_54;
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
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  cVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x20))();
  if ((cVar3 == '\0') && (piVar4 = (int *)thunk_FUN_100579a0(), piVar4 != (int *)0x0)) {
    iVar5 = 0;
    if ((_DAT_1053d6c4 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_1053d6cc) == 0) {
      iVar5 = (**(code **)(*piVar4 + 0x128))();
      if (((iVar5 != 3) || (*(char *)((int)piVar4 + 0x8b) != '\0')) ||
         (cVar3 = (**(code **)(*piVar4 + 0x374))(), cVar3 != '\0')) {
LAB_101e9dae:
        *(undefined4 *)(param_1 + 0x4c8) = 0;
        puVar9 = (undefined4 *)(param_1 + 0x4cc);
        for (iVar5 = 0x100; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        return;
      }
      iVar5 = 0;
      if ((_DAT_1053d8a4 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar5 + 3) * 0x10 + DAT_1053d8ac) == 0) goto LAB_101e9dae;
    }
    iVar5 = 0;
    if ((_DAT_1053d73c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *(float *)(param_1 + 0x4c8) = (float)*(int *)((iVar5 + 3) * 0x10 + DAT_1053d744);
    if ((0.0 < *(float *)(param_1 + 0x4c8)) &&
       (iStack_54 = *(int *)(param_1 + 0x14cc) + -1, 0 < iStack_54)) {
      pfVar8 = (float *)(param_1 + 0x4cc + iStack_54 * 4);
      do {
        fStack_48 = (float)(int)pfVar8[0x100];
        fStack_44 = (float)(int)pfVar8[0x200];
        fStack_40 = (float)(int)pfVar8[0x300] + 18.0;
        fStack_3c = (float)(int)pfVar8[0xff];
        fStack_38 = (float)(int)pfVar8[0x1ff];
        fStack_34 = (float)(int)pfVar8[0x2ff] + 18.0;
        pfVar6 = (float *)(**(code **)(*piVar4 + 0x230))(auStack_c);
        fVar10 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                    ((fStack_44 - pfVar6[2]) * (fStack_44 - pfVar6[2]) +
                                     (fStack_48 - pfVar6[1]) * (fStack_48 - pfVar6[1]) +
                                     (fStack_4c - *pfVar6) * (fStack_4c - *pfVar6));
        fVar2 = (float)fVar10;
        iVar5 = 0;
        fStack_60 = 255.0;
        if ((_DAT_1053d7b4 & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (fVar2 <= *(float *)(iVar5 * 0x10 + 0x2c + DAT_1053d7bc)) {
          iVar5 = 0;
          if ((_DAT_1053d82c & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (fVar2 < *(float *)(iVar5 * 0x10 + 0x2c + DAT_1053d834)) {
            iVar5 = 0;
            if ((_DAT_1053d82c & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if (0.0 < *(float *)(iVar5 * 0x10 + 0x2c + DAT_1053d834)) {
              iVar5 = 0;
              if ((_DAT_1053d82c & 0x200) != 0) {
                iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              fStack_60 = (fVar2 / *(float *)(iVar5 * 0x10 + 0x2c + DAT_1053d834)) * 255.0;
            }
          }
        }
        else {
          fStack_60 = 0.0;
        }
        if (*pfVar8 <= fStack_60) {
          if (*pfVar8 < fStack_60) {
            iVar5 = 0;
            if ((_DAT_1053d5d4 & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar2 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_1053d5dc) *
                    *(float *)(PTR_DAT_104aa844 + 0x10) + *pfVar8;
            *pfVar8 = fVar2;
            if (fStack_60 < fVar2) {
              *pfVar8 = fStack_60;
            }
          }
        }
        else {
          iVar5 = 0;
          if ((_DAT_1053d64c & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fVar2 = *pfVar8 - *(float *)(iVar5 * 0x10 + 0x2c + DAT_1053d654) *
                            *(float *)(PTR_DAT_104aa844 + 0x10);
          *pfVar8 = fVar2;
          if (fVar2 < fStack_60) {
            *pfVar8 = fStack_60;
          }
        }
        if (0.0 < *pfVar8) {
          uVar7 = FUN_10323720();
          (*(code *)PTR_FUN_104d4d9c)
                    ((fStack_40 - fStack_34) * (fStack_40 - fStack_34) +
                     (fStack_44 - fStack_38) * (fStack_44 - fStack_38) +
                     (fStack_48 - fStack_3c) * (fStack_48 - fStack_3c));
          iVar5 = FUN_10323720();
          if (iVar5 < 1) {
            FUN_101e9510(uVar7,&fStack_48);
          }
          else {
            fStack_4c = (float)(extraout_ST0 / (float10)iVar5);
            fStack_30 = fStack_3c - fStack_48;
            fStack_2c = fStack_38 - fStack_44;
            fStack_28 = fStack_34 - fStack_40;
            (*(code *)PTR_FUN_104d4da8)();
            iStack_5c = 0;
            if (0 < iVar5) {
              do {
                iVar1 = iStack_5c + 1;
                fVar2 = (float)iVar1;
                fStack_18 = fStack_30 * fVar2 * fStack_4c + fStack_48;
                fStack_14 = fStack_2c * fVar2 * fStack_4c + fStack_44;
                fStack_10 = fStack_28 * fVar2 * fStack_4c + fStack_40;
                fVar2 = (float)iStack_5c;
                fStack_24 = fStack_30 * fVar2 * fStack_4c + fStack_48;
                fStack_20 = fStack_2c * fVar2 * fStack_4c + fStack_44;
                fStack_1c = fStack_4c * fVar2 * fStack_28 + fStack_40;
                FUN_101e9510(uVar7,&fStack_24);
                iStack_5c = iVar1;
              } while (iVar1 < iVar5);
            }
          }
        }
        iStack_54 = iStack_54 + -1;
        pfVar8 = pfVar8 + -1;
      } while (0 < iStack_54);
    }
  }
  return;
}



void FUN_101e9dd0(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_1053d914) {
    do {
      FUN_101e98f0();
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_1053d914);
  }
  return;
}



undefined4 * __fastcall FUN_101e9e00(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10049070();
  *param_1 = C_ClientPath::vftable;
  param_1[1] = C_ClientPath::vftable;
  param_1[2] = C_ClientPath::vftable;
  param_1[3] = C_ClientPath::vftable;
  local_4 = param_1;
  FUN_100608e0(DAT_1053d914,&local_4);
  param_1[0x132] = 0;
  puVar2 = param_1 + 0x133;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}



undefined4 * __thiscall FUN_101e9e60(undefined4 *param_1,byte param_2)

{
  undefined4 *local_4;
  
  *param_1 = C_ClientPath::vftable;
  param_1[1] = C_ClientPath::vftable;
  param_1[2] = C_ClientPath::vftable;
  param_1[3] = C_ClientPath::vftable;
  local_4 = param_1;
  FUN_101dafa0(&local_4);
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_101e9ef0(void)

{
  return &PTR_LAB_104bbd4c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101e9f00(void)

{
  if ((_DAT_1053da28 & 1) == 0) {
    _DAT_1053da28 = _DAT_1053da28 | 1;
    FUN_100c78d0(&DAT_1053d938,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1053d974,"baseclass",0,0,PTR_DAT_104a7da4,&LAB_100c7870);
    FUN_10144f50(&DAT_1053d9b0,"m_finaleTriggered",0x7e0,1);
    FUN_10144f50(&DAT_1053d9ec,"m_isUsable",0x7e1,1);
  }
  FUN_100c7610(&DAT_1053d974,3,"DT_FinaleTrigger");
  return 1;
}



undefined2 * __fastcall FUN_101e9fa0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 *puVar3;
  
  piVar1 = (int *)FUN_100579a0();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x128))();
    if (((iVar2 == 2) && (*(char *)((int)piVar1 + 0x8b) == '\0')) &&
       (*(char *)(param_1 + 0x7e0) == '\0')) {
      puVar3 = (undefined2 *)FUN_1009ecb0(&DAT_103b3b30,"L4D_Use_Radio",0,0,0);
      return puVar3;
    }
  }
  return &DAT_103823f8;
}



uint __fastcall FUN_101ea000(int param_1)

{
  uint uVar1;
  
  if ((*(char *)(param_1 + 0x7e0) == '\0') && (*(char *)(param_1 + 0x7e1) != '\0')) {
    uVar1 = FUN_10233740();
    return uVar1 | 0x820;
  }
  uVar1 = FUN_10233740();
  return uVar1;
}



int FUN_101ea0a0(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = __stricmp(param_1,"ANTLION");
  if (iVar2 == 0) {
    return 0x41;
  }
  iVar2 = __stricmp(param_1,"BLOODYFLESH");
  if (iVar2 == 0) {
    return 0x42;
  }
  iVar2 = __stricmp(param_1,"CONCRETE");
  if (iVar2 == 0) {
    return 0x43;
  }
  iVar2 = __stricmp(param_1,"DIRT");
  if (iVar2 == 0) {
    return 0x44;
  }
  iVar2 = __stricmp(param_1,"FLESH");
  if (iVar2 == 0) {
    return 0x46;
  }
  iVar2 = __stricmp(param_1,"GRATE");
  if (iVar2 == 0) {
    return 0x47;
  }
  iVar2 = __stricmp(param_1,"ALIENFLESH");
  if (iVar2 == 0) {
    return 0x48;
  }
  iVar2 = __stricmp(param_1,"CLIP");
  if (iVar2 == 0) {
    return 0x49;
  }
  iVar2 = __stricmp(param_1,"GRASS");
  if (iVar2 == 0) {
    return 0x4a;
  }
  iVar2 = __stricmp(param_1,"MUD");
  if (iVar2 == 0) {
    return 0x4b;
  }
  iVar2 = __stricmp(param_1,"PLASTIC");
  if (iVar2 == 0) {
    return 0x4c;
  }
  iVar2 = __stricmp(param_1,"METAL");
  if (iVar2 == 0) {
    return 0x4d;
  }
  iVar2 = __stricmp(param_1,"SAND");
  if (iVar2 == 0) {
    return 0x4e;
  }
  iVar2 = __stricmp(param_1,"LEAVES");
  if (iVar2 == 0) {
    return 0x4f;
  }
  iVar2 = __stricmp(param_1,"COMPUTER");
  if (iVar2 == 0) {
    return 0x50;
  }
  iVar2 = __stricmp(param_1,"ASPHALT");
  if (iVar2 == 0) {
    return 0x51;
  }
  iVar2 = __stricmp(param_1,"BRICK");
  if (iVar2 == 0) {
    return 0x52;
  }
  iVar2 = __stricmp(param_1,"SLOSH");
  if (iVar2 == 0) {
    return 0x53;
  }
  iVar2 = __stricmp(param_1,"TILE");
  if (iVar2 == 0) {
    return 0x54;
  }
  iVar2 = __stricmp(param_1,"CARDBOARD");
  if (iVar2 == 0) {
    return 0x55;
  }
  iVar2 = __stricmp(param_1,"VENT");
  if (iVar2 == 0) {
    return 0x56;
  }
  iVar2 = __stricmp(param_1,"WOOD");
  if (iVar2 == 0) {
    return 0x57;
  }
  iVar2 = __stricmp(param_1,"FAKE");
  if (iVar2 == 0) {
    return 0x58;
  }
  iVar2 = __stricmp(param_1,"GLASS");
  if (iVar2 == 0) {
    return 0x59;
  }
  iVar2 = __stricmp(param_1,"WARPSHIELD");
  if (iVar2 == 0) {
    return 0x5a;
  }
  iVar2 = __stricmp(param_1,"CLAY");
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = __stricmp(param_1,"PLASTER");
  if (iVar2 == 0) {
    return 2;
  }
  iVar2 = __stricmp(param_1,"ROCK");
  if (iVar2 == 0) {
    return 3;
  }
  iVar2 = __stricmp(param_1,"RUBBER");
  if (iVar2 == 0) {
    return 4;
  }
  iVar2 = __stricmp(param_1,"SHEETROCK");
  if (iVar2 == 0) {
    return 5;
  }
  iVar2 = __stricmp(param_1,"CLOTH");
  if (iVar2 == 0) {
    return 6;
  }
  iVar2 = __stricmp(param_1,"CARPET");
  if (iVar2 == 0) {
    return 7;
  }
  iVar2 = __stricmp(param_1,"PAPER");
  if (iVar2 == 0) {
    return 8;
  }
  iVar2 = __stricmp(param_1,"UPHOLSTERY");
  if (iVar2 == 0) {
    return 9;
  }
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if ((int)pcVar3 - (int)(param_1 + 1) == 1) {
    iVar2 = _isdigit((int)*param_1);
    if (iVar2 == 0) {
      iVar2 = _toupper((int)*param_1);
      return iVar2;
    }
  }
  iVar2 = _atol(param_1);
  return iVar2;
}



undefined4 __thiscall FUN_101ea440(float *param_1,float param_2)

{
  if (param_2 * param_2 < *param_1 * *param_1 + param_1[1] * param_1[1]) {
    return 1;
  }
  return 0;
}



int FUN_101ea470(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_10061f20();
    if (param_1 == iVar1) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  return -1;
}



undefined4 __thiscall FUN_101ea4b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_10061f20();
    if (param_2 == iVar1) {
      return *(undefined4 *)(param_1 + 0x197c + iVar2 * 4);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  return 0;
}



bool FUN_101ea4f0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_1015b310(param_1,param_2);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*param_1 + 0x1c))();
    if (iVar2 != 0) {
      uVar3 = FUN_10040ff0();
      iVar2 = FUN_102c4e90(uVar3,&DAT_103e6cc8);
      if (iVar2 == 0) {
        iVar2 = FUN_102c4e90(uVar3,"break");
        return iVar2 == 0;
      }
    }
  }
  return false;
}



void FUN_101ea550(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined1 local_64 [12];
  float local_58;
  float local_54;
  float local_50;
  float local_44;
  float local_38;
  undefined **local_10 [4];
  
  local_7c = *param_2;
  local_78 = param_2[1];
  local_74 = param_2[2] + 18.0;
  local_70 = *param_3 * param_4 + local_7c;
  local_6c = param_3[1] * param_4 + local_78;
  local_68 = local_74 + param_3[2] * param_4;
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = 0.0;
  FUN_1015b250(0,0,0);
  local_10[0] = CTraceFilterScrimmage::vftable;
  while (((1.0 < (local_54 - param_2[1]) * (local_54 - param_2[1]) +
                 (local_58 - *param_2) * (local_58 - *param_2) &&
          (FUN_10010ff0(&local_7c,&local_70,0x202420b,local_10,local_64), local_38 != 1.0)) &&
         (!NAN(local_44) && 0.7 < local_44 != (local_44 == 0.7)))) {
    local_88 = local_58;
    local_84 = local_54;
    local_80 = local_50 + 18.0;
    FUN_10010ff0(&local_58,&local_88,0x202420b,local_10,local_64);
    if (local_38 <= 0.0) break;
    local_68 = local_50;
    local_7c = local_58;
    local_78 = local_54;
    local_74 = local_50;
  }
  if (param_4 * 0.5 * param_4 * 0.5 <
      (local_54 - param_2[1]) * (local_54 - param_2[1]) +
      (local_58 - *param_2) * (local_58 - *param_2)) {
    local_80 = local_50 - (param_4 + param_4);
    local_88 = local_58;
    local_84 = local_54;
    FUN_10010ff0(&local_58,&local_88,0x202420b,local_10,local_64);
    if (local_38 != 1.0) {
      *param_1 = local_58;
      param_1[1] = local_54;
      param_1[2] = local_50;
      return;
    }
  }
  fVar1 = DAT_1056cff4;
  *param_1 = DAT_1056cff0;
  fVar2 = DAT_1056cff8;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101ea7a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined1 local_4;
  
  iVar1 = 0;
  if ((_DAT_1053e164 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1053e16c) == 0) {
    FUN_102860f0(param_1,param_2,param_3,param_4,1);
    return;
  }
  local_4 = (undefined1)(int)ROUND((float)(param_4 >> 0x18) * 0.5);
  param_4 = CONCAT13(local_4,(undefined3)param_4);
  FUN_102860f0(param_1,param_2,param_3,param_4,0);
  FUN_102860f0(param_1,param_2,param_3,param_4,1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101ea860(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined2 uVar5;
  undefined3 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  int *piVar10;
  char cVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  float *pfVar18;
  int iVar19;
  int *piVar20;
  float10 fVar21;
  float fStack_13c;
  int iStack_134;
  undefined1 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float *pfStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  int *piStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  int *local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_80;
  float fStack_7c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_60;
  undefined1 auStack_58 [12];
  float fStack_4c;
  undefined1 auStack_40 [64];
  
  if (*(char *)((int)param_1 + 0x8b) == '\0') {
    return;
  }
  local_c8 = param_1;
  iVar12 = (**(code **)(*param_1 + 0x128))();
  if (iVar12 != 3) {
    return;
  }
  cVar11 = FUN_10058260(param_1);
  if (cVar11 == '\0') {
    return;
  }
  if (param_1[0x5f9] != 0) {
    return;
  }
  iVar12 = FUN_101bcc80();
  if (iVar12 != 6) {
    return;
  }
  iVar12 = 0;
  if ((_DAT_1053dad4 & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053dadc);
  iVar12 = 0;
  if ((_DAT_1053db4c & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_dc = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053db54);
  iVar12 = 0;
  if ((_DAT_1053dbc4 & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar2 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053dbcc);
  if ((_DAT_1053dcb4 & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (param_1[0x602] == 2) {
    fVar21 = (float10)FUN_101ef7d0();
    pfStack_f8 = (float *)(float)fVar21;
    pfVar13 = (float *)FUN_101ef8a0();
    fStack_f4 = *pfVar13;
    fStack_f0 = pfVar13[1];
    fStack_ec = pfVar13[2];
    iStack_134._0_1_ = (undefined1)(int)ROUND(fVar1);
    uVar7 = (undefined1)iStack_134;
    iStack_134._0_1_ = (undefined1)(int)ROUND(fStack_dc);
    uVar8 = (undefined1)iStack_134;
    uStack_114._0_2_ = CONCAT11((undefined1)iStack_134,uVar7);
    iStack_134._0_1_ = (undefined1)(int)ROUND(fVar2);
    uStack_114 = CONCAT13(0x14,CONCAT12((undefined1)iStack_134,(undefined2)uStack_114));
    FUN_102859c0(&fStack_f4,pfStack_f8,100,100,uStack_114,1,0);
    uStack_118 = CONCAT13(0x14,CONCAT21(CONCAT11((undefined1)iStack_134,uVar8),uVar7));
    FUN_102859c0(&fStack_f4,pfStack_f8,100,100,uStack_118,1,1);
    return;
  }
  if (param_1[0x60c] < 2) {
    return;
  }
  piVar20 = param_1 + 0x603;
  (**(code **)(*param_1 + 0x28))(piVar20);
  fVar21 = (float10)FUN_10040a60(piVar20);
  fStack_13c = (float)fVar21;
  iVar12 = 0;
  if (0 < param_1[0x60c] + -1) {
    iVar19 = 0;
    do {
      iVar14 = param_1[0x609] + iVar19;
      (**(code **)(*param_1 + 0x28))(iVar14);
      fVar21 = (float10)FUN_10040a60(iVar14);
      if (fVar21 <= (float10)fStack_13c) {
        fStack_13c = (float)fVar21;
      }
      iVar12 = iVar12 + 1;
      iVar19 = iVar19 + 0xc;
    } while (iVar12 < param_1[0x60c] + -1);
  }
  iVar12 = 0;
  if ((_DAT_1053dd2c & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(float *)(iVar12 * 0x10 + 0x2c + DAT_1053dd34) < fStack_13c) {
LAB_101eabde:
    iVar12 = 0;
    if ((_DAT_1053dcb4 & 0x200) != 0) {
      iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar3 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053dcbc);
  }
  else {
    iVar12 = 0;
    if ((_DAT_1053dd2c & 0x200) != 0) {
      iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar12 * 0x10 + 0x2c + DAT_1053dd34) == 0.0) goto LAB_101eabde;
    iVar12 = 0;
    if ((_DAT_1053dd2c & 0x200) != 0) {
      iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_13c = fStack_13c / *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053dd34);
    iVar12 = 0;
    if ((_DAT_1053dc3c & 0x200) != 0) {
      iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar3 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053dc44);
    iVar12 = 0;
    if ((_DAT_1053dcb4 & 0x200) != 0) {
      iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar3 = (1.0 - fStack_13c) * fVar3 +
            *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053dcbc) * fStack_13c;
  }
  iVar12 = 0;
  if (0 < param_1[0x60c] + -1) {
    iStack_134._0_1_ = (undefined1)(int)ROUND(fVar1);
    uVar7 = (undefined1)iStack_134;
    iStack_134._0_1_ = (undefined1)(int)ROUND(fStack_dc);
    uVar8 = (undefined1)iStack_134;
    uVar5 = CONCAT11((undefined1)iStack_134,uVar7);
    iStack_134._0_1_ = (undefined1)(int)ROUND(fVar2);
    uVar9 = (undefined1)iStack_134;
    uVar6 = CONCAT12((undefined1)iStack_134,uVar5);
    iVar19 = 0;
    iStack_134._0_1_ = (undefined1)(int)ROUND(fVar3);
    do {
      fStack_110 = *(float *)(param_1[0x609] + iVar19);
      iVar14 = param_1[0x609] + iVar19;
      fStack_10c = *(float *)(iVar14 + 4);
      fStack_108 = *(float *)(iVar14 + 8);
      fStack_104 = *(float *)(iVar14 + 0xc);
      fStack_100 = *(float *)(iVar14 + 0x10);
      fStack_fc = *(float *)(iVar14 + 0x14);
      iVar14 = 0;
      if ((_DAT_1053da5c & 0x200) != 0) {
        iVar14 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar15 = 0;
      fStack_f4 = fStack_110;
      fStack_f0 = fStack_10c;
      fStack_ec = *(float *)(iVar14 * 0x10 + 0x2c + DAT_1053da64) + fStack_108;
      if ((_DAT_1053da5c & 0x200) != 0) {
        iVar15 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_e8 = fStack_104;
      fStack_e4 = fStack_100;
      fStack_e0 = *(float *)(iVar15 * 0x10 + 0x2c + DAT_1053da64) + fStack_fc;
      uStack_12c = CONCAT13((undefined1)iStack_134,CONCAT12(uVar9,CONCAT11(uVar8,uVar7)));
      FUN_101ea7a0(&fStack_110,&fStack_f4,&fStack_e8,uStack_12c);
      uStack_120 = CONCAT31(CONCAT12((undefined1)iStack_134,CONCAT11(uVar9,uVar8)),uVar7);
      FUN_101ea7a0(&fStack_e8,&fStack_104,&fStack_110,uStack_120);
      uStack_124 = CONCAT31(CONCAT12((undefined1)iStack_134,CONCAT11(uVar9,uVar8)),uVar7);
      FUN_101ea7a0(&fStack_110,&fStack_e8,&fStack_f4,uStack_124);
      FUN_101ea7a0(&fStack_e8,&fStack_110,&fStack_104,CONCAT13((undefined1)iStack_134,uVar6));
      iVar12 = iVar12 + 1;
      iVar19 = iVar19 + 0xc;
    } while (iVar12 < param_1[0x60c] + -1);
  }
  if (param_1[0x617] == 0) goto LAB_101eb280;
  piVar20 = param_1 + 0x60e;
  (**(code **)(*param_1 + 0x28))(piVar20);
  fVar21 = (float10)FUN_10040a60(piVar20);
  fStack_13c = (float)fVar21;
  iVar12 = 0;
  if (0 < param_1[0x617] + -1) {
    iVar19 = 0;
    do {
      pfVar18 = (float *)(param_1[0x614] + iVar19);
      pfVar13 = (float *)(**(code **)(*param_1 + 0x28))();
      fVar21 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                  ((pfVar13[1] - pfVar18[1]) * (pfVar13[1] - pfVar18[1]) +
                                   (pfVar13[2] - pfVar18[2]) * (pfVar13[2] - pfVar18[2]) +
                                   (*pfVar13 - *pfVar18) * (*pfVar13 - *pfVar18));
      if (fVar21 <= (float10)fStack_13c) {
        fStack_13c = (float)fVar21;
      }
      iVar12 = iVar12 + 1;
      iVar19 = iVar19 + 0xc;
    } while (iVar12 < param_1[0x617] + -1);
  }
  iVar12 = 0;
  if ((_DAT_1053dd2c & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(float *)(iVar12 * 0x10 + 0x2c + DAT_1053dd34) < fStack_13c) {
LAB_101eaff8:
    iVar12 = 0;
    if ((_DAT_1053dcb4 & 0x200) != 0) {
      iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar3 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053dcbc);
  }
  else {
    iVar12 = 0;
    if ((_DAT_1053dd2c & 0x200) != 0) {
      iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar12 * 0x10 + 0x2c + DAT_1053dd34) == 0.0) goto LAB_101eaff8;
    iVar12 = 0;
    if ((_DAT_1053dd2c & 0x200) != 0) {
      iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_13c = fStack_13c / *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053dd34);
    iVar12 = 0;
    if ((_DAT_1053dc3c & 0x200) != 0) {
      iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar3 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053dc44);
    iVar12 = 0;
    if ((_DAT_1053dcb4 & 0x200) != 0) {
      iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar3 = (1.0 - fStack_13c) * fVar3 +
            *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053dcbc) * fStack_13c;
  }
  iVar12 = 0;
  if (0 < param_1[0x617] + -1) {
    iStack_134._0_1_ = (undefined1)(int)ROUND(fVar1);
    uVar7 = (undefined1)iStack_134;
    iStack_134._0_1_ = (undefined1)(int)ROUND(fStack_dc);
    uVar8 = (undefined1)iStack_134;
    uVar5 = CONCAT11((undefined1)iStack_134,uVar7);
    iStack_134._0_1_ = (undefined1)(int)ROUND(fVar2);
    uVar9 = (undefined1)iStack_134;
    uVar6 = CONCAT12((undefined1)iStack_134,uVar5);
    iVar19 = 0;
    iStack_134._0_1_ = (undefined1)(int)ROUND(fVar3);
    do {
      fStack_110 = *(float *)(param_1[0x614] + iVar19);
      iVar14 = param_1[0x614] + iVar19;
      fStack_10c = *(float *)(iVar14 + 4);
      fStack_108 = *(float *)(iVar14 + 8);
      fStack_104 = *(float *)(iVar14 + 0xc);
      fStack_100 = *(float *)(iVar14 + 0x10);
      fStack_fc = *(float *)(iVar14 + 0x14);
      iVar14 = 0;
      if ((_DAT_1053da5c & 0x200) != 0) {
        iVar14 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar15 = 0;
      fStack_f4 = fStack_110;
      fStack_f0 = fStack_10c;
      fStack_ec = *(float *)(iVar14 * 0x10 + 0x2c + DAT_1053da64) + fStack_108;
      if ((_DAT_1053da5c & 0x200) != 0) {
        iVar15 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_e8 = fStack_104;
      fStack_e4 = fStack_100;
      fStack_e0 = *(float *)(iVar15 * 0x10 + 0x2c + DAT_1053da64) + fStack_fc;
      uStack_128 = CONCAT13((undefined1)iStack_134,CONCAT12(uVar9,CONCAT11(uVar8,uVar7)));
      FUN_101ea7a0(&fStack_110,&fStack_f4,&fStack_e8,uStack_128);
      uStack_124 = CONCAT31(CONCAT12((undefined1)iStack_134,CONCAT11(uVar9,uVar8)),uVar7);
      FUN_101ea7a0(&fStack_e8,&fStack_104,&fStack_110,uStack_124);
      uStack_120 = CONCAT31(CONCAT12((undefined1)iStack_134,CONCAT11(uVar9,uVar8)),uVar7);
      FUN_101ea7a0(&fStack_110,&fStack_e8,&fStack_f4,uStack_120);
      FUN_101ea7a0(&fStack_e8,&fStack_110,&fStack_104,CONCAT13((undefined1)iStack_134,uVar6));
      iVar12 = iVar12 + 1;
      iVar19 = iVar19 + 0xc;
    } while (iVar12 < param_1[0x617] + -1);
  }
LAB_101eb280:
  iVar12 = 0;
  if ((_DAT_1053de94 & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053de9c);
  iVar12 = 0;
  if ((_DAT_1053df0c & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_dc = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053df14);
  iVar12 = 0;
  if ((_DAT_1053df84 & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar2 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053df8c);
  if ((_DAT_1053e074 & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  piStack_d8 = param_1 + 0x650;
  pfStack_f8 = (float *)(param_1 + 0x61b);
  piVar20 = param_1 + 0x63a;
  iStack_134 = 5;
  do {
    pfVar13 = pfStack_f8;
    if (1 < *piVar20) {
      pfVar18 = (float *)(**(code **)(*param_1 + 0x28))();
      fVar21 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                  ((pfVar18[1] - pfVar13[-1]) * (pfVar18[1] - pfVar13[-1]) +
                                   (pfVar18[2] - *pfVar13) * (pfVar18[2] - *pfVar13) +
                                   (*pfVar18 - pfVar13[-2]) * (*pfVar18 - pfVar13[-2]));
      fStack_13c = (float)fVar21;
      iStack_11c = 0;
      if (0 < *piVar20 + -1) {
        iVar12 = 0;
        do {
          pfVar18 = (float *)(piVar20[-3] + iVar12);
          pfVar13 = (float *)(**(code **)(*param_1 + 0x28))();
          fVar21 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                      ((pfVar13[1] - pfVar18[1]) * (pfVar13[1] - pfVar18[1]) +
                                       (pfVar13[2] - pfVar18[2]) * (pfVar13[2] - pfVar18[2]) +
                                       (*pfVar13 - *pfVar18) * (*pfVar13 - *pfVar18));
          if (fVar21 <= (float10)fStack_13c) {
            fStack_13c = (float)fVar21;
          }
          iStack_11c = iStack_11c + 1;
          iVar12 = iVar12 + 0xc;
        } while (iStack_11c < *piVar20 + -1);
      }
      iVar12 = 0;
      if ((_DAT_1053e0ec & 0x200) != 0) {
        iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(float *)(iVar12 * 0x10 + 0x2c + DAT_1053e0f4) < fStack_13c) {
LAB_101eb4d8:
        iVar12 = 0;
        if ((_DAT_1053e074 & 0x200) != 0) {
          iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar3 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053e07c);
      }
      else {
        iVar12 = 0;
        if ((_DAT_1053e0ec & 0x200) != 0) {
          iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(float *)(iVar12 * 0x10 + 0x2c + DAT_1053e0f4) == 0.0) goto LAB_101eb4d8;
        iVar12 = 0;
        if ((_DAT_1053e0ec & 0x200) != 0) {
          iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fStack_13c = fStack_13c / *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053e0f4);
        iVar12 = 0;
        if ((_DAT_1053dffc & 0x200) != 0) {
          iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar3 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053e004);
        iVar12 = 0;
        if ((_DAT_1053e074 & 0x200) != 0) {
          iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar3 = (1.0 - fStack_13c) * fVar3 +
                *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053e07c) * fStack_13c;
      }
      iVar12 = FUN_10323720();
      piStack_d8[0xf] = iVar12;
      FUN_102bbd80(pfStack_f8 + 0xd,&fStack_104,&fStack_94,0);
      iVar12 = 0;
      if ((_DAT_1053dda4 & 0x200) != 0) {
        iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_80 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053ddac);
      iVar12 = 0;
      if ((_DAT_1053de1c & 0x200) != 0) {
        iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar4 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1053de24);
      iVar12 = 0;
      fStack_110 = fStack_104 * fVar4 * 0.5;
      fStack_10c = fStack_100 * fVar4 * 0.5;
      fStack_108 = fStack_fc * fVar4 * 0.5;
      if (0 < *piVar20 + -1) {
        uStack_130 = (undefined1)(int)ROUND(fVar1);
        uVar7 = uStack_130;
        uStack_130 = (undefined1)(int)ROUND(fStack_dc);
        uVar8 = uStack_130;
        uVar5 = CONCAT11(uStack_130,uVar7);
        uStack_130 = (undefined1)(int)ROUND(fVar2);
        uVar9 = uStack_130;
        uVar6 = CONCAT12(uStack_130,uVar5);
        iVar19 = 0;
        uStack_130 = (undefined1)(int)ROUND(fVar3);
        do {
          iVar14 = piVar20[-3] + iVar19;
          fStack_e8 = *(float *)(piVar20[-3] + iVar19) - fStack_110;
          fStack_e4 = *(float *)(iVar14 + 4) - fStack_10c;
          fStack_e0 = (*(float *)(iVar14 + 8) + fStack_80) - fStack_108;
          fStack_b8 = *(float *)(iVar14 + 0xc);
          fStack_b4 = *(float *)(iVar14 + 0x10);
          fStack_f4 = fStack_b8 - fStack_110;
          fStack_f0 = fStack_b4 - fStack_10c;
          fStack_ec = (*(float *)(iVar14 + 0x14) + fStack_80) - fStack_108;
          fStack_c4 = fStack_e8 + fStack_110;
          fStack_c0 = fStack_e4 + fStack_10c;
          fStack_bc = fStack_e0 + fStack_108;
          fStack_d4 = fStack_f4 + fStack_110;
          fStack_d0 = fStack_f0 + fStack_10c;
          fStack_cc = fStack_108 + fStack_ec;
          FUN_101ea7a0(&fStack_e8,&fStack_c4,&fStack_d4,
                       CONCAT13(uStack_130,CONCAT21(CONCAT11(uVar9,uVar8),uVar7)));
          uStack_124 = CONCAT31(CONCAT12(uStack_130,CONCAT11(uVar9,uVar8)),uVar7);
          FUN_101ea7a0(&fStack_d4,&fStack_f4,&fStack_e8,uStack_124);
          uStack_120 = CONCAT31(CONCAT12(uStack_130,CONCAT11(uVar9,uVar8)),uVar7);
          FUN_101ea7a0(&fStack_e8,&fStack_d4,&fStack_c4,uStack_120);
          FUN_101ea7a0(&fStack_d4,&fStack_e8,&fStack_f4,CONCAT13(uStack_130,uVar6));
          iVar12 = iVar12 + 1;
          iVar19 = iVar19 + 0xc;
        } while (iVar12 < *piVar20 + -1);
      }
      fStack_60 = fStack_90 * 25.0;
      fStack_a8 = fStack_60 * 0.5;
      fStack_a4 = fStack_8c * 25.0 * 0.5;
      fStack_70 = fStack_104 * 50.0;
      fStack_6c = fStack_100 * 50.0;
      fStack_4c = fStack_70 * 0.5;
      fStack_7c = pfStack_f8[-2];
      fStack_74 = fStack_80 + *pfStack_f8;
      fStack_a0 = ((fStack_7c + fStack_110 * 3.0) - fStack_4c) - fStack_94 * 25.0 * 0.5;
      fStack_9c = ((pfStack_f8[-1] + fStack_10c * 3.0) - fStack_6c * 0.5) - fStack_a8;
      fStack_98 = ((fStack_74 + fStack_108 * 3.0) - fStack_fc * 50.0 * 0.5) - fStack_a4;
      FUN_102bbed0(&fStack_104,auStack_58);
      FUN_102bfde0(&fStack_a0,auStack_58);
      piVar10 = piStack_d8;
      puVar16 = (undefined4 *)FUN_10061f20();
      iVar12 = *DAT_105831a0;
      uVar17 = (**(code **)*puVar16)(auStack_40,piVar10[5],piVar10[10],0x42480000,0x41c80000);
      (**(code **)(iVar12 + 0x244))(uVar17);
      param_1 = local_c8;
    }
    piStack_d8 = piStack_d8 + 1;
    pfStack_f8 = pfStack_f8 + 3;
    piVar20 = piVar20 + 5;
    iStack_134 = iStack_134 + -1;
    if (iStack_134 == 0) {
      return;
    }
  } while( true );
}



void FUN_101eba00(float *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  cVar7 = FUN_1003f2c0(0x3c23d70a);
  if (cVar7 == '\0') {
    param_3[3] = 0;
    FUN_10088e50(0,param_1);
    FUN_102bbd80(param_2,local_c,&local_3c,0);
    iVar8 = 1;
    do {
      local_24 = *(float *)(*param_3 + -0xc + param_3[3] * 0xc);
      iVar1 = *param_3 + -0xc + param_3[3] * 0xc;
      local_20 = *(float *)(iVar1 + 4);
      local_1c = *(float *)(iVar1 + 8);
      FUN_101ea550(&local_30,&local_24,&local_3c,0x41c80000);
      if ((((((-0.01 < local_30) && (local_30 < 0.01)) && (-0.01 < local_2c)) &&
           ((local_2c < 0.01 && (-0.01 < local_28)))) && (local_28 < 0.01)) ||
         ((iVar1 = param_3[3], iVar1 != 0 &&
          (iVar2 = *param_3 + -0xc + iVar1 * 0xc,
          fVar4 = *(float *)(*param_3 + -0xc + iVar1 * 0xc) - *param_1,
          fVar5 = *(float *)(iVar2 + 4) - param_1[1], fVar6 = *(float *)(iVar2 + 8) - param_1[2],
          (local_28 - param_1[2]) * (local_28 - param_1[2]) +
          (local_2c - param_1[1]) * (local_2c - param_1[1]) +
          (local_30 - *param_1) * (local_30 - *param_1) <
          fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4)))) break;
      FUN_10088e50(iVar1,&local_30);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x3c);
    iVar8 = -1;
    do {
      pfVar3 = (float *)*param_3;
      local_18 = *pfVar3;
      local_14 = pfVar3[1];
      local_24 = local_3c * -1.0;
      local_10 = pfVar3[2];
      local_20 = local_38 * -1.0;
      local_1c = local_34 * -1.0;
      FUN_101ea550(&local_30,&local_18,&local_24,0x41c80000);
      if (((((-0.01 < local_30) && (local_30 < 0.01)) && (-0.01 < local_2c)) &&
          (((local_2c < 0.01 && (-0.01 < local_28)) && (local_28 < 0.01)))) ||
         ((param_3[3] != 0 &&
          (pfVar3 = (float *)*param_3,
          (local_28 - param_1[2]) * (local_28 - param_1[2]) +
          (local_2c - param_1[1]) * (local_2c - param_1[1]) +
          (local_30 - *param_1) * (local_30 - *param_1) <
          (pfVar3[2] - param_1[2]) * (pfVar3[2] - param_1[2]) +
          (pfVar3[1] - param_1[1]) * (pfVar3[1] - param_1[1]) +
          (*pfVar3 - *param_1) * (*pfVar3 - *param_1))))) break;
      FUN_10088e50(0,&local_30);
      iVar8 = iVar8 + -1;
    } while (-0x3c < iVar8);
    if (param_3[3] < 2) {
      local_18 = *param_1 + local_3c * 10.0;
      local_14 = param_1[1] + local_38 * 10.0;
      local_10 = local_34 * 10.0 + param_1[2];
      FUN_10088e50(param_3[3],&local_18);
      local_18 = *param_1 + local_3c * -10.0;
      local_14 = param_1[1] + local_38 * -10.0;
      local_10 = local_34 * -10.0 + param_1[2];
      FUN_10088e50(0,&local_18);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101ebda0(int *param_1)

{
  bool bVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iStack_10;
  int *piStack_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  bVar1 = false;
  if (((((float)param_1[0x664] == (float)param_1[0x603]) &&
       ((float)param_1[0x665] == (float)param_1[0x604])) &&
      ((float)param_1[0x666] == (float)param_1[0x605])) &&
     ((((float)param_1[0x667] == (float)param_1[0x60e] &&
       ((float)param_1[0x668] == (float)param_1[0x60f])) &&
      ((float)param_1[0x669] == (float)param_1[0x610])))) {
    iVar4 = 0;
    pfVar3 = (float *)(param_1 + 0x66b);
    do {
      if (((pfVar3[-1] != pfVar3[-0x52]) || (*pfVar3 != pfVar3[-0x51])) ||
         (pfVar3[1] != pfVar3[-0x50])) goto LAB_101ebe6d;
      iVar4 = iVar4 + 1;
      pfVar3 = pfVar3 + 3;
    } while (iVar4 < 5);
  }
  else {
LAB_101ebe6d:
    bVar1 = true;
  }
  iVar4 = 0;
  if ((_DAT_1053e1dc & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_1053e1e4) != 0) {
    bVar1 = true;
    Msg("Rebuilding line of scrimmage at (%2.2f %2.2f %2.2f)\n",(double)(float)param_1[0x603],
        (double)(float)param_1[0x604],(double)(float)param_1[0x605]);
  }
  cVar2 = FUN_10058260();
  if (((((cVar2 == '\0') || (iVar4 = (**(code **)(*param_1 + 0x128))(), iVar4 != 3)) ||
       (*(char *)((int)param_1 + 0x8b) == '\0')) || ((param_1[0x602] != 1 || (param_1[0x5fc] < 0))))
     || (bVar1)) {
    param_1[0x60c] = 0;
    param_1[0x664] = param_1[0x603];
    iStack_10 = 5;
    param_1[0x665] = param_1[0x604];
    param_1[0x666] = param_1[0x605];
    param_1[0x617] = 0;
    piVar5 = param_1 + 0x63a;
    param_1[0x667] = param_1[0x60e];
    param_1[0x668] = param_1[0x60f];
    param_1[0x669] = param_1[0x610];
    piVar6 = param_1 + 0x66b;
    do {
      *piVar5 = 0;
      FUN_10115ec0();
      piVar6[-1] = piVar6[-0x52];
      piVar5 = piVar5 + 5;
      *piVar6 = piVar6[-0x51];
      iStack_10 = iStack_10 + -1;
      piVar6[1] = piVar6[-0x50];
      piVar6 = piVar6 + 3;
    } while (iStack_10 != 0);
    if (param_1[0x95d] != 0) {
      FUN_1011f190();
    }
    FUN_102c6670();
  }
  else if (param_1[0x60c] == 0) {
    FUN_101eba00();
    cVar2 = FUN_100154d0();
    if (cVar2 != '\0') {
      FUN_101eba00();
    }
    piVar5 = param_1 + 0x65a;
    iStack_10 = 5;
    do {
      FUN_101eba00();
      piStack_c = param_1;
      FUN_10115f20("yard_line_panel",0,0,&piStack_c);
      iVar4 = FUN_10061f20();
      if (iVar4 == 0) {
        *piVar5 = 0;
        piVar5[-5] = 0;
      }
      else {
        FUN_102d0180(auStack_4,auStack_8,piVar5 + -5,piVar5);
      }
      piVar5 = piVar5 + 1;
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
    return;
  }
  return;
}



void __fastcall FUN_101ec0e0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if ((((*(int *)(param_1 + 0x170c + iVar2 * 4) == -1) ||
       (uVar1 = *(uint *)(param_1 + 0x170c + iVar2 * 4), uVar1 == 0xffffffff)) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x170c + iVar2 * 4);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 8) != uVar1 >> 0xc)) {
    FUN_10044840();
    return;
  }
  FUN_10044840();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101ec170(int *param_1)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined *puVar13;
  undefined4 *puVar14;
  float10 fVar15;
  double dVar16;
  double dVar17;
  int iStack_58;
  int *local_50;
  float fStack_4c;
  undefined4 *puStack_48;
  float afStack_44 [16];
  
  iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
  uVar2 = param_1[iVar4 + 0x5c3];
  if (uVar2 == 0xffffffff) {
    return;
  }
  if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc) {
    return;
  }
  piVar12 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
  if (piVar12 == (int *)0x0) {
    return;
  }
  if (((float)param_1[0x8d4] == 0.0) &&
     ((*(char *)((int)param_1 + 0x8b) != '\0' || (*(char *)((int)param_1 + 0x19e5) == '\0')))) {
    if (((char)param_1[0x58] == '\t') && (iVar4 = FUN_101bc310(), iVar4 != 0)) {
      FUN_1000d7a0();
      fVar15 = (float10)FUN_10032b40();
      if (fVar15 != (float10)0.0) goto LAB_101ec22e;
      uVar11 = 0;
    }
    else {
LAB_101ec22e:
      uVar11 = 1;
    }
    FUN_100347c0(0,uVar11);
    cVar3 = FUN_101dcca0();
    if (cVar3 != '\0') {
      iVar4 = 0;
      if ((_DAT_1053e34c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar4 + 3) * 0x10 + DAT_1053e354) != 0) {
        fVar5 = (float)FUN_1003c6d0();
        fStack_4c = fVar5;
        FUN_1003e680();
        iVar4 = 0;
        if (0 < (int)fVar5) {
          do {
            puVar6 = (undefined4 *)FUN_1003cb50();
            puStack_48 = (undefined4 *)FUN_1003cb50();
            puVar14 = puStack_48;
            for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar14 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar14 = puVar14 + 1;
            }
            FUN_10034ab0();
            uVar11 = FUN_10034910();
            iVar4 = iVar4 + 1;
            *puStack_48 = uVar11;
          } while (iVar4 < (int)fStack_4c);
        }
        goto LAB_101ec2e6;
      }
    }
  }
  FUN_1003e680();
LAB_101ec2e6:
  (**(code **)(*param_1 + 0x28))();
  FUN_100440f0();
  FUN_10034ab0();
  FUN_10034910();
  FUN_10034430();
  FUN_1002fed0();
  if ((param_1[0x1f2] == 0) && (iVar4 = (**(code **)(param_1[1] + 0x28))(), iVar4 != 0)) {
    FUN_10030c10();
  }
  piVar9 = (int *)param_1[0x1f2];
  if ((piVar9 == (int *)0x0) || (*piVar9 == 0)) {
    piVar9 = (int *)0x0;
  }
  if ((piVar12[0x1f2] == 0) && (iVar4 = (**(code **)(piVar12[1] + 0x28))(), iVar4 != 0)) {
    FUN_10030c10();
  }
  piVar7 = (int *)piVar12[0x1f2];
  if ((piVar7 == (int *)0x0) || (*piVar7 == 0)) {
    piVar7 = (int *)0x0;
  }
  local_50 = param_1;
  if ((piVar9 != (int *)0x0) && (piVar7 != (int *)0x0)) {
    local_50 = (int *)0x0;
    if (0 < piVar12[0x213]) {
      do {
        iVar4 = *(int *)(piVar12[0x210] + 4 + (int)local_50 * 8);
        if (-1 < iVar4) {
          FUN_10033670(iVar4,&fStack_4c,&puStack_48);
          fVar15 = (float10)FUN_10032b40();
          piVar9 = (int *)piVar12[0x1f2];
          afStack_44[0] =
               (float)(fVar15 * ((float10)(float)puStack_48 - (float10)fStack_4c) +
                      (float10)fStack_4c);
          if (piVar9 == (int *)0x0) {
            iVar8 = (**(code **)(piVar12[1] + 0x28))();
            if (iVar8 != 0) {
              FUN_10030c10();
            }
            piVar9 = (int *)piVar12[0x1f2];
            if (piVar9 != (int *)0x0) goto LAB_101ec41c;
LAB_101ec421:
            piVar9 = (int *)0x0;
          }
          else {
LAB_101ec41c:
            if (*piVar9 == 0) goto LAB_101ec421;
          }
          FUN_1002ff90(piVar9,iVar4,afStack_44[0]);
        }
        local_50 = (int *)((int)local_50 + 1);
      } while ((int)local_50 < piVar12[0x213]);
    }
    if (-1 < piVar12[0x215]) {
      FUN_10033670(piVar12[0x215],&puStack_48,&fStack_4c);
      iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      afStack_44[0] = (float)param_1[0x3b] - *(float *)(iVar4 + 0x44);
      iVar8 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      iVar10 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      iVar4 = piVar12[0x215];
      afStack_44[0] = afStack_44[0] / (*(float *)(iVar8 + 8) - *(float *)(iVar10 + 0x44));
      afStack_44[0] = afStack_44[0] * fStack_4c + (1.0 - afStack_44[0]) * (float)puStack_48;
      if ((piVar12[0x1f2] == 0) && (iVar8 = (**(code **)(piVar12[1] + 0x28))(), iVar8 != 0)) {
        FUN_10030c10();
      }
      piVar9 = (int *)piVar12[0x1f2];
      if ((piVar9 == (int *)0x0) || (*piVar9 == 0)) {
        piVar9 = (int *)0x0;
      }
      FUN_1002ff90(piVar9,iVar4,afStack_44[0]);
    }
    if ((-1 < piVar12[0x217]) && (-1 < piVar12[0x216])) {
      fVar15 = (float10)FUN_10032b40();
      fStack_4c = (float)fVar15;
      FUN_10033670(piVar12[0x216],&puStack_48,afStack_44);
      FUN_1000d7f0(piVar12[0x216],
                   (afStack_44[0] - (float)puStack_48) * fStack_4c + (float)puStack_48);
    }
  }
  iVar4 = 0;
  if ((_DAT_1053e25c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_1053e264) != 0) {
    afStack_44[0] = (float)piVar12[0x13e];
    iVar4 = piVar12[0x1ce];
    if ((piVar12[0x1f2] == 0) && (iVar8 = (**(code **)(piVar12[1] + 0x28))(), iVar8 != 0)) {
      FUN_10030c10();
    }
    piVar9 = (int *)piVar12[0x1f2];
    if ((piVar9 == (int *)0x0) || (*piVar9 == 0)) {
      piVar9 = (int *)0x0;
    }
    puStack_48 = (undefined4 *)piVar12[0x1d0];
    iVar8 = *DAT_104f319c;
    iVar10 = piVar12[0x1ce];
    fVar15 = (float10)(**(code **)(*piVar12 + 0x2d0))(piVar9,iVar4,(double)afStack_44[0]);
    dVar17 = (double)fVar15;
    dVar16 = (double)(float)local_50;
    uVar11 = FUN_10034ab0(iVar10);
    (**(code **)(iVar8 + 0x74))
              (DAT_104f319c,3,"lower main: %s(%d), cycle: %.2f cyclerate: %.2f playbackrate: %.2f\n"
               ,uVar11,iVar10,dVar16,dVar17);
    iVar8 = 0;
    iVar4 = FUN_1003c6d0();
    if (0 < iVar4) {
      do {
        piVar12 = (int *)FUN_1003cb50(iVar8);
        cVar3 = FUN_1002f5c0();
        if (cVar3 == '\0') {
          iStack_58 = 0;
        }
        else {
          iStack_58 = piVar12[3];
        }
        cVar3 = FUN_1002f5c0();
        if (cVar3 == '\0') {
          fVar5 = 0.0;
        }
        else {
          fVar5 = (float)piVar12[5];
        }
        cVar3 = FUN_1002f5c0();
        if (cVar3 == '\0') {
          fVar1 = 0.0;
        }
        else {
          fVar1 = (float)piVar12[2];
        }
        cVar3 = FUN_1002f5c0();
        if (cVar3 == '\0') {
          iVar4 = 0;
        }
        else {
          iVar4 = *piVar12;
        }
        cVar3 = FUN_1002f5c0();
        if (cVar3 == '\0') {
          puVar13 = &DAT_103812fc;
        }
        else if (*piVar12 == 0) {
          puVar13 = &DAT_103812fc;
        }
        else {
          puVar13 = (undefined *)FUN_10034ab0(*piVar12);
        }
        (**(code **)(*DAT_104f319c + 0x74))
                  (DAT_104f319c,iVar8 + 4,"%s(%d), weight: %.2f, cycle: %.2f, order (%d)",puVar13,
                   iVar4,(double)fVar1,(double)fVar5,iStack_58);
        iVar8 = iVar8 + 1;
        iVar4 = FUN_1003c6d0();
      } while (iVar8 < iVar4);
    }
  }
  return;
}



bool FUN_101ec720(uint param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar1 = false;
  if ((param_1 & 1) != 0) {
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
  iVar3 = FUN_10030fe0(param_1);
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



void __thiscall FUN_101ec840(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_8;
  int iStack_4;
  
  iVar6 = 0;
  if ((*(int *)(param_2 + 0x7c8) == 0) &&
     (iVar1 = (**(code **)(*(int *)(param_2 + 4) + 0x28))(), iVar1 != 0)) {
    FUN_10030c10();
  }
  piVar4 = *(int **)(param_2 + 0x7c8);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    piVar4 = (int *)0x0;
  }
  if ((*(int *)(param_1 + 0x7c8) == 0) &&
     (iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(), iVar1 != 0)) {
    FUN_10030c10();
  }
  piVar2 = *(int **)(param_1 + 0x7c8);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    piVar2 = (int *)0x0;
  }
  *(undefined4 *)(param_1 + 0x84c) = 0;
  if ((piVar4 != (int *)0x0) && (piVar2 != (int *)0x0)) {
    iVar1 = FUN_10154be0();
    if (0 < iVar1) {
      do {
        piVar2 = (int *)FUN_101556a0(iVar6);
        iVar1 = *piVar2;
        piVar4 = *(int **)(param_1 + 0x7c8);
        if (piVar4 == (int *)0x0) {
          iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
          if (iVar3 != 0) {
            FUN_10030c10();
          }
          piVar4 = *(int **)(param_1 + 0x7c8);
          if (piVar4 != (int *)0x0) goto LAB_101ec906;
LAB_101ec90b:
          piVar4 = (int *)0x0;
        }
        else {
LAB_101ec906:
          if (*piVar4 == 0) goto LAB_101ec90b;
        }
        iVar1 = FUN_10031b80(piVar4,iVar1 + (int)piVar2);
        if (-1 < iVar1) {
          iStack_8 = iVar6;
          iStack_4 = iVar1;
          FUN_102e0990(*(undefined4 *)(param_1 + 0x84c),&iStack_8);
        }
        iVar6 = iVar6 + 1;
        iVar1 = FUN_10154be0();
      } while (iVar6 < iVar1);
    }
    if ((*(int *)(param_1 + 0x7c8) == 0) &&
       (iVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(), iVar6 != 0)) {
      FUN_10030c10();
    }
    piVar4 = *(int **)(param_1 + 0x7c8);
    if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
      piVar4 = (int *)0x0;
    }
    uVar5 = FUN_10031b80(piVar4,"body_crouch");
    *(undefined4 *)(param_1 + 0x854) = uVar5;
    if ((*(int *)(param_1 + 0x7c8) == 0) &&
       (iVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(), iVar6 != 0)) {
      FUN_10030c10();
    }
    piVar4 = *(int **)(param_1 + 0x7c8);
    if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
      piVar4 = (int *)0x0;
    }
    uVar5 = FUN_10031b80(piVar4,"body_turn");
    *(undefined4 *)(param_1 + 0x858) = uVar5;
    if ((*(int *)(param_1 + 0x7c8) == 0) &&
       (iVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(), iVar6 != 0)) {
      FUN_10030c10();
    }
    piVar4 = *(int **)(param_1 + 0x7c8);
    if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
      piVar4 = (int *)0x0;
    }
    uVar5 = FUN_10031b80(piVar4,"body_yaw");
    *(undefined4 *)(param_1 + 0x85c) = uVar5;
  }
  return;
}



undefined4 * __fastcall FUN_101eca20(undefined4 *param_1)

{
  FUN_1003d5e0();
  *param_1 = C_LowerBody::vftable;
  param_1[1] = C_LowerBody::vftable;
  param_1[2] = C_LowerBody::vftable;
  param_1[3] = C_LowerBody::vftable;
  param_1[0x132] = C_LowerBody::vftable;
  param_1[0x210] = 0;
  param_1[0x211] = 0;
  param_1[0x212] = 0;
  param_1[0x213] = 0;
  param_1[0x214] = 0;
  param_1[0x21b] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_101eca80(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x868);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = *(uint *)(param_1 + 0x868);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
                    // WARNING: Could not recover jumptable at 0x101ecae7. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)(iVar2 + 4) + 8))();
      return;
    }
  }
  FUN_1002fe90();
  return;
}



float * __fastcall FUN_101ecaf0(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  uVar3 = *(uint *)(param_1 + 0x868);
  if (uVar3 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) == uVar3 >> 0xc) &&
       (piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4), piVar4 != (int *)0x0)) {
      uVar3 = piVar4[0x921];
      if ((uVar3 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4);
      }
      uVar6 = (**(code **)(*piVar4 + 0x234))
                        (CONCAT31((int3)((uint)PTR_DAT_104aad70 >> 8),iVar8 != 0));
      fVar9 = (float10)FUN_101ef690(uVar6);
      fVar10 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                  ((float)piVar4[0x39] * (float)piVar4[0x39] +
                                   (float)piVar4[0x3a] * (float)piVar4[0x3a]);
      fVar1 = (float)ABS(fVar10 - ABS((float10)(float)fVar9));
      uVar6 = (**(code **)(*piVar4 + 0x234))(&fStack_18,0,0);
      FUN_102bbd80(uVar6);
      fStack_10 = 0.0;
      (*(code *)PTR_FUN_104d4da8)();
      fStack_18 = fStack_18 * fVar1;
      fStack_14 = fStack_14 * fVar1;
      fStack_10 = fVar1 * fStack_10;
      pfVar7 = (float *)(**(code **)(piVar4[1] + 4))();
      fVar1 = pfVar7[1];
      fVar2 = pfVar7[2];
      *(float *)(param_1 + 0x85c) = *pfVar7 - fStack_18;
      *(float *)(param_1 + 0x860) = fVar1 - fStack_14;
      *(float *)(param_1 + 0x864) = fVar2 - fStack_10;
      if (piVar4[0x1f2] == 0) {
        iVar8 = (**(code **)(piVar4[1] + 0x28))();
        if (iVar8 != 0) {
          FUN_10030c10();
        }
      }
      if (((int *)piVar4[0x1f2] != (int *)0x0) && (*(int *)piVar4[0x1f2] != 0)) {
        iVar8 = FUN_10034820(0);
        if (iVar8 != 0) {
          iVar8 = (**(code **)(*piVar4 + 0x230))(auStack_c);
          *(float *)(param_1 + 0x864) = *(float *)(iVar8 + 8) - (float)piVar4[0x3b];
        }
      }
      cVar5 = (**(code **)(*(int *)piVar4[0x516] + 0x10))();
      if (cVar5 != '\0') {
        *(float *)(param_1 + 0x864) = *(float *)(param_1 + 0x864) - 20.0;
      }
      return (float *)(param_1 + 0x85c);
    }
  }
  pfVar7 = (float *)FUN_1002fe60();
  return pfVar7;
}



void __thiscall
FUN_101eccc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  
  uVar1 = *(uint *)(param_1 + 0x86c);
  if ((((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
      (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
     (cVar3 = (**(code **)(*piVar2 + 0x374))(), cVar3 == '\0')) {
    FUN_10038f70(param_2,param_3,param_4,param_5);
    return;
  }
  return;
}



bool __fastcall FUN_101ecd20(int param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  uVar1 = *(uint *)(param_1 + 0x868);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  cVar2 = FUN_10058260(piVar5);
  if (cVar2 != '\0') {
    return true;
  }
  piVar3 = (int *)thunk_FUN_100579a0();
  if (piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 0x3d0))();
    if (iVar4 == 0) {
      return piVar5 == piVar3;
    }
    iVar4 = (**(code **)(*piVar3 + 0x3d0))();
    if (iVar4 == 4) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x3d4))();
      return piVar3 == piVar5;
    }
  }
  return false;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101ecdc0(int param_1,undefined4 param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  cVar2 = FUN_10248c10();
  if (cVar2 != '\0') {
    FUN_10035020(param_2);
    FUN_102c7fa0("viewmodel",1);
    if ((_DAT_1053e244 & 1) == 0) {
      _DAT_1053e244 = _DAT_1053e244 | 1;
      piVar3 = (int *)KeyValuesSystem();
      DAT_1053e240 = (**(code **)(*piVar3 + 0xc))("baseentity",1);
    }
    iVar4 = FUN_102c6eb0(DAT_1053e240);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_102c7bf0(0,0);
    }
    uVar1 = *(uint *)(param_1 + 0x86c);
    if (uVar1 != 0xffffffff) {
      if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
         (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
        uVar1 = *(uint *)(param_1 + 0x86c);
        if ((uVar1 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
          uVar5 = (**(code **)(_DAT_00000008 + 0x24))();
          *(undefined4 *)(iVar4 + 8) = uVar5;
          return;
        }
        uVar5 = (**(code **)(*(int *)(*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 8) +
                            0x24))();
        *(undefined4 *)(iVar4 + 8) = uVar5;
        return;
      }
    }
    *(undefined4 *)(iVar4 + 8) = 0xffffffff;
  }
  return;
}



undefined4 __thiscall FUN_101ecec0(undefined4 param_1,byte param_2)

{
  FUN_101499e0();
  FUN_1001c9e0();
  FUN_101499e0();
  FUN_1003bf00();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101ecf10(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_101ec0e0();
  iVar2 = (**(code **)(*param_1 + 0x128))();
  if (iVar2 == 2) {
    switch(param_1[0x5f5]) {
    case 0:
      pcVar6 = "models/v_models/survivors/v_namvet.mdl";
      break;
    case 1:
      pcVar6 = "models/v_models/survivors/v_teenangst.mdl";
      break;
    case 2:
      pcVar6 = "models/v_models/survivors/v_biker.mdl";
      break;
    case 3:
      pcVar6 = "models/v_models/survivors/v_manager.mdl";
      break;
    default:
      goto switchD_101ecf4e_default;
    }
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x128))();
    if (iVar2 != 3) {
      return;
    }
    uVar3 = (**(code **)(*param_1 + 0x370))();
    switch(uVar3) {
    case 1:
      pcVar6 = "models/v_models/infected/v_smoker.mdl";
      break;
    case 2:
      pcVar6 = "models/v_models/infected/v_boomer.mdl";
      break;
    case 3:
      pcVar6 = "models/v_models/infected/v_hunter.mdl";
      break;
    default:
      goto switchD_101ecf4e_default;
    case 5:
      pcVar6 = "models/v_models/infected/v_hulk.mdl";
    }
  }
  iVar2 = (**(code **)(*DAT_104f31b8 + 8))(pcVar6);
  if (-1 < iVar2) {
    iVar2 = FUN_10040bd0(0x870);
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_101eca20();
    }
    (**(code **)(*piVar4 + 0x154))(pcVar6,0);
    FUN_100b92d0(0);
    piVar4[0x57] = piVar4[0x57] & 0xfffbffff;
    FUN_10015060(0x10);
    FUN_101ec840(param_1);
    (**(code **)(*piVar4 + 0xa0))("lower_body");
    piVar5 = (int *)(**(code **)(*param_1 + 8))();
    piVar4[0x21b] = *piVar5;
    piVar4 = (int *)(**(code **)(*piVar4 + 8))();
    param_1[iVar1 + 0x5c3] = *piVar4;
  }
switchD_101ecf4e_default:
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101ed090(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  float10 fVar5;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (param_1[iVar2 + 0x5c3] == -1) {
    param_1[iVar2 + 0x5c3] = -1;
  }
  piVar3 = (int *)FUN_101bc310();
  if (piVar3 != param_1) {
    FUN_101ec0e0();
    return;
  }
  iVar2 = 0;
  if ((_DAT_1053e2d4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1053e2dc) == 0) {
    FUN_101ec0e0();
    return;
  }
  if (*(char *)((int)param_1 + 0x8b) != '\0') {
    FUN_101ec0e0();
    return;
  }
  if ((float)param_1[0x8d4] != 0.0) {
    FUN_101ec0e0();
    return;
  }
  cVar1 = FUN_10057d00();
  if (cVar1 != '\0') {
    cVar1 = FUN_101dcca0(5);
    if (cVar1 == '\0') {
      cVar1 = FUN_1014b930();
      if (cVar1 == '\0') {
        FUN_101ec0e0();
        return;
      }
    }
  }
  iVar2 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
  if (iVar2 != 0) {
    FUN_101ec0e0();
    return;
  }
  cVar1 = FUN_101dcca0(3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x4b4))();
    if (cVar1 != '\0') {
      cVar1 = FUN_101c7350();
      if (cVar1 == '\0') {
        FUN_101ec0e0();
        return;
      }
    }
  }
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x234))();
  fVar5 = (float10)FUN_102be2b0(*puVar4);
  if ((float10)0.0 <= fVar5) {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x234))();
    fVar5 = (float10)FUN_102be2b0(*puVar4);
    if (fVar5 <= (float10)180.0) goto LAB_101ed214;
  }
  if ((((char)param_1[0x8c5] == '\0') && ((char)param_1[0x58] != '\t')) &&
     ((float)param_1[0x8d4] == 0.0)) {
    FUN_101ec0e0();
    return;
  }
LAB_101ed214:
  iVar2 = FUN_101b1450();
  if (iVar2 == 0) {
    FUN_101ecf10();
    return;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ed230(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  fVar2 = (float)param_1 / (float)param_2;
  fVar1 = 99999.0;
  if (ABS(_DAT_104bbf00 - fVar2) < 99999.0) {
    uVar4 = DAT_104bbefc;
    fVar1 = ABS(_DAT_104bbf00 - fVar2);
  }
  if (ABS(_DAT_104bbf08 - fVar2) < fVar1) {
    uVar4 = DAT_104bbf04;
    fVar1 = ABS(_DAT_104bbf08 - fVar2);
  }
  if (ABS(_DAT_104bbf10 - fVar2) < fVar1) {
    uVar4 = DAT_104bbf0c;
    fVar1 = ABS(_DAT_104bbf10 - fVar2);
  }
  uVar3 = DAT_104bbf14;
  if (fVar1 <= ABS(_DAT_104bbf18 - fVar2)) {
    uVar3 = uVar4;
  }
  return uVar3;
}



undefined4 FUN_101ed2c0(byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_EBX;
  undefined4 *unaff_EBP;
  undefined8 uVar6;
  int *unaff_retaddr;
  int local_c [2];
  int *piStack_4;
  
  local_c[0] = 0;
  local_c[1] = 0;
  (**(code **)(*DAT_104f31e4 + 0xc))(local_c,local_c + 1);
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x40))();
  iVar1 = piVar4[1];
  iVar2 = *piVar4;
  *param_1 = *(byte *)(piVar4 + 0xd) & 1;
  local_c[0] = FUN_101ed230(iVar2,iVar1);
  *piStack_4 = 0;
  *unaff_retaddr = 0;
  if (0 < unaff_EBX) {
    param_1 = (byte *)unaff_EBX;
    do {
      iVar3 = unaff_EBP[1];
      uVar6 = FUN_101ed230(*unaff_EBP,iVar3);
      iVar5 = (int)((ulonglong)uVar6 >> 0x20);
      if ((((((int)uVar6 == local_c[0]) && (*piStack_4 <= iVar5)) && (iVar5 <= iVar2)) &&
          ((*unaff_retaddr <= iVar3 && (iVar3 <= iVar1)))) && ((iVar5 != iVar2 || (iVar3 != iVar1)))
         ) {
        *piStack_4 = iVar5;
        *unaff_retaddr = unaff_EBP[1];
      }
      unaff_EBP = unaff_EBP + 4;
      param_1 = (byte *)((int)param_1 + -1);
    } while (param_1 != (byte *)0x0);
  }
  if ((*piStack_4 == 0) || (*unaff_retaddr == 0)) {
    return 0;
  }
  return 1;
}



void __thiscall FUN_101ed3a0(int *param_1,char param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  char *pcVar8;
  
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 0x65) = 0;
    *(undefined1 *)((int)param_1 + 0x195) = 1;
    FUN_102d00a0(param_1 + 0x66,param_1 + 0x67);
  }
  else {
    *(undefined1 *)(param_1 + 0x65) = 1;
    *(undefined1 *)((int)param_1 + 0x195) = 0;
  }
  if (param_2 == '\0') {
    if ((char)param_1[0x68] == '\0') {
      pcVar8 = "resource/PerfWizardPanel.res";
    }
    else {
      pcVar8 = "resource/PerfUndoPanel.res";
    }
  }
  else if ((char)param_1[0x68] == '\0') {
    pcVar8 = "resource/PerfWizardPanelDetails.res";
  }
  else {
    pcVar8 = "resource/PerfUndoPanelDetails.res";
  }
  (**(code **)(*param_1 + 0x300))(pcVar8,0,0);
  uVar7 = 0;
  pTVar6 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar4 = 0;
  uVar2 = FUN_102d3b10("Description",0);
  piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
  if (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    uVar4 = 0;
    uVar2 = FUN_102c8940("Description",&DAT_103823f8);
    (**(code **)(iVar1 + 0x300))(uVar2,uVar4);
  }
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_101ed490(int param_1)

{
  int unaff_ESI;
  int unaff_EDI;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102e8230();
  if (*(char *)(param_1 + 0x194) == '\0') {
    if (*(char *)(param_1 + 0x195) != '\0') {
      FUN_102d0070(*(undefined4 *)(param_1 + 0x198));
      return;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x194) = 0;
    FUN_102d0180(&local_10,local_4,&local_14,&local_18);
    (**(code **)(*DAT_105831a8 + 0x94))(local_c,local_8);
    if (unaff_ESI / 2 + local_18 != local_14 / 2) {
      FUN_102d0070(local_14 / 2 - unaff_ESI / 2,local_10 / 2 - unaff_EDI / 2);
      FUN_102d0180(&local_18,local_c,local_c + -0x10,local_c + -0x14);
    }
  }
  return;
}



void __fastcall FUN_101ed570(int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x80))();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_104f319c + 0xcc))();
    if (iVar2 != 0) {
      pcVar3 = (char *)(**(code **)(*DAT_104f319c + 0xcc))();
      if (*pcVar3 != '\0') {
        (**(code **)(*param_1 + 0x7c))(0);
        (**(code **)(*param_1 + 0x168))("close");
        return;
      }
    }
  }
  if (*(float *)PTR_DAT_104aa844 < 2.0) {
    (**(code **)(*param_1 + 0xd4))();
  }
  FUN_102e9c70();
  return;
}



void __fastcall FUN_101ed5f0(int *param_1)

{
  (**(code **)(*param_1 + 0x7c))(1);
  (**(code **)(*param_1 + 200))(1);
  (**(code **)(*param_1 + 0xd4))();
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_101ed630(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0x408))();
  iVar1 = *DAT_105831a4;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x4c))(uVar2);
  return;
}



undefined ** FUN_101ed660(void)

{
  return &PTR_vftable_104bbf1c;
}



bool FUN_101ed670(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_102c7ae0("acceptableFPS",0);
  return iVar1 <= param_2;
}



void FUN_101ed690(void)

{
  if (DAT_1053e3b0 != (int *)0x0) {
    (**(code **)(*DAT_1053e3b0 + 0x9c))(0);
    (**(code **)(*DAT_1053e3b0 + 0x5c))();
    DAT_1053e3b0 = (int *)0x0;
  }
  return;
}



int * __thiscall FUN_101ed6c0(int *param_1,undefined4 param_2,char param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  char *pcVar10;
  
  FUN_102ea5c0(0,"PerfWizardPanel",1);
  piVar4 = DAT_1053e3b0;
  bVar5 = DAT_1053e3b0 != (int *)0x0;
  *param_1 = (int)PerfWizardPanel::vftable;
  if (bVar5) {
    (**(code **)(*piVar4 + 0x9c))(0);
    (**(code **)(*DAT_1053e3b0 + 0x5c))();
  }
  iVar2 = FUN_102c8050();
  param_1[100] = iVar2;
  *(char *)(param_1 + 0x68) = param_3;
  pcVar1 = *(code **)(*param_1 + 0x300);
  DAT_1053e3b0 = param_1;
  *(undefined1 *)(param_1 + 0x65) = 1;
  *(undefined1 *)((int)param_1 + 0x195) = 0;
  if (param_3 == '\0') {
    pcVar10 = "resource/PerfWizardPanel.res";
  }
  else {
    pcVar10 = "resource/PerfUndoPanel.res";
  }
  (*pcVar1)(pcVar10,0,0);
  uVar9 = 0;
  pTVar8 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar7 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar6 = 0;
  uVar3 = FUN_102d3b10("Description",0);
  piVar4 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
  if (piVar4 != (int *)0x0) {
    iVar2 = *piVar4;
    uVar6 = 0;
    uVar3 = FUN_102c8940("Description",&DAT_103823f8);
    (**(code **)(iVar2 + 0x300))(uVar3,uVar6);
  }
  (**(code **)(*param_1 + 0xf4))(0,0);
  return param_1;
}



undefined4 * __thiscall FUN_101ed7b0(undefined4 *param_1,byte param_2)

{
  *param_1 = PerfWizardPanel::vftable;
  DAT_1053e3b0 = 0;
  FUN_102c8290();
  FUN_102e7940();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 FUN_101ed7f0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *_Str2;
  char *_Str1;
  undefined1 uStack_9;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  iVar2 = FUN_102c7970("ConVars",0);
  if (iVar2 != 0) {
    iVar2 = FUN_10001b40();
    while (iVar2 != 0) {
      iVar2 = *DAT_10580c68;
      uVar3 = FUN_102c6cb0();
      iVar2 = (**(code **)(iVar2 + 0x34))(uVar3);
      if (iVar2 != 0) {
        if ((*(uint *)(iVar2 + 0x14) & 0x1000) == 0) {
          iVar4 = 0;
          if ((*(uint *)(iVar2 + 0x14) & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          _Str1 = *(char **)(iVar4 * 0x10 + 0x24 + *(int *)(iVar2 + 0x1c));
          if (_Str1 == (char *)0x0) {
            _Str1 = "";
          }
        }
        else {
          _Str1 = "FCVAR_NEVER_AS_STRING";
        }
        _Str2 = (char *)FUN_102c87e0(0,&DAT_10372001);
        iVar2 = __stricmp(_Str1,_Str2);
        if (iVar2 != 0) {
          return 0;
        }
      }
      iVar2 = FUN_10275ad0();
    }
  }
  iVar2 = FUN_102c7970("Resolution",0);
  if ((iVar2 == 0) || (cVar1 = FUN_101ed2c0(auStack_4,auStack_8,&uStack_9), cVar1 == '\0')) {
    return 1;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101ed8f0(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *_Str2;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char cVar9;
  char cStack_111;
  undefined4 local_110;
  int iStack_10c;
  int local_108;
  int iStack_104;
  undefined1 auStack_100 [256];
  
  local_108 = param_1;
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    local_110 = 0;
  }
  else {
    local_110 = FUN_102c7020("perfundo");
  }
  uVar3 = FUN_102c87e0("UndoDescription",&DAT_10372001);
  FUN_102c7ea0("Description",uVar3);
  bVar1 = false;
  iVar2 = FUN_102c7970("ConVars",0);
  if ((iVar2 != 0) && (iVar2 = FUN_10001b40(), iVar2 != 0)) {
    do {
      iVar2 = *DAT_10580c68;
      uVar3 = FUN_102c6cb0();
      piVar4 = (int *)(**(code **)(iVar2 + 0x34))(uVar3);
      if (piVar4 != (int *)0x0) {
        if ((piVar4[5] & 0x1000U) == 0) {
          iVar2 = 0;
          if ((piVar4[5] & 0x200U) != 0) {
            iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          pcVar8 = *(char **)(iVar2 * 0x10 + 0x24 + piVar4[7]);
          if (pcVar8 == (char *)0x0) {
            pcVar8 = "";
          }
        }
        else {
          pcVar8 = "FCVAR_NEVER_AS_STRING";
        }
        _Str2 = (char *)FUN_102c87e0(0,&DAT_10372001);
        iVar2 = __stricmp(pcVar8,_Str2);
        if (iVar2 != 0) {
          bVar1 = true;
          iVar2 = FUN_102c7970("ConVars",1);
          if (iVar2 != 0) {
            if ((piVar4[5] & 0x1000U) == 0) {
              iVar2 = 0;
              if ((piVar4[5] & 0x200U) != 0) {
                iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              pcVar8 = *(char **)(iVar2 * 0x10 + 0x24 + piVar4[7]);
              if (pcVar8 == (char *)0x0) {
                pcVar8 = "";
              }
            }
            else {
              pcVar8 = "FCVAR_NEVER_AS_STRING";
            }
            uVar3 = (**(code **)(*piVar4 + 0x14))(pcVar8);
            FUN_102c7ea0(uVar3,pcVar8);
          }
          iVar2 = *DAT_104f319c;
          uVar3 = FUN_102c87e0(0,&DAT_10372001);
          uVar3 = FUN_102c6cb0(uVar3);
          uVar3 = FUN_1009e470("%s %s\n",uVar3);
          (**(code **)(iVar2 + 0x1c))(uVar3);
        }
      }
      iVar2 = FUN_10275ad0();
    } while (iVar2 != 0);
    param_1 = local_108;
  }
  iVar2 = FUN_102c7970("Resolution",0);
  if (iVar2 == 0) {
LAB_101edb3f:
    if (!bVar1) {
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x1a0) == '\0') {
      cVar9 = FUN_101ed2c0(&iStack_104,&iStack_10c,&cStack_111);
      if (cVar9 == '\0') goto LAB_101edb3f;
      iVar2 = iStack_104;
      iVar5 = iStack_10c;
      cVar9 = cStack_111;
    }
    else {
      iVar2 = FUN_102c7ae0("width",0);
      iVar5 = FUN_102c7ae0("height",0);
      iStack_10c = iVar5;
      iVar6 = FUN_102c7ae0("windowed",0);
      cVar9 = iVar6 != 0;
      piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x40))();
      if (((iVar2 < 1) || (iVar5 < 1)) ||
         ((iVar2 == *piVar4 && ((iVar5 == piVar4[1] && (cVar9 == (*(byte *)(piVar4 + 0xd) & 1)))))))
      goto LAB_101edb3f;
    }
    iVar6 = FUN_102c7970("Resolution",1);
    if (iVar6 != 0) {
      puVar7 = (undefined4 *)(**(code **)(*DAT_10562cc8 + 0x40))();
      FUN_102c7fa0("width",*puVar7);
      FUN_102c7fa0("height",puVar7[1]);
      FUN_102c7fa0("windowed",cVar9);
      iVar5 = iStack_10c;
    }
    FUN_102c5470(auStack_100,0x100,"mat_setvideomode %i %i %i\n",iVar2,iVar5,cVar9 != '\0');
    (**(code **)(*DAT_104f319c + 0x1c))(auStack_100);
  }
  if (*(char *)(local_108 + 0x1a0) == '\0') {
    if (DAT_104f31c8 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = DAT_104f31c8 + 4;
    }
    FUN_102c86c0(iVar2,"cfg/perfundo.vdf",&DAT_10372604);
    _DAT_104bbf24 = 0;
    DAT_104bbf21 = 1;
    DAT_104bbf20 = 0;
  }
  FUN_102c8290();
  (**(code **)(*DAT_104f319c + 0x1c))("host_writeconfig\n");
  (**(code **)(*DAT_104f319c + 0x1c))("mat_savechanges\n");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101edc90(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 4) == '\0') {
    cVar1 = (**(code **)(*DAT_104f319c + 0x70))();
    if ((cVar1 == '\0') &&
       ((iVar2 = (**(code **)(*DAT_104f319c + 0xcc))(), iVar2 == 0 ||
        (pcVar3 = (char *)(**(code **)(*DAT_104f319c + 0xcc))(), *pcVar3 == '\0')))) {
      uVar4 = 0;
      if ((*(char *)(param_1 + 5) != '\0') &&
         ((*(float *)(param_1 + 8) <= 0.0 ||
          (*(float *)PTR_DAT_104aa844 + 30.0 <= *(float *)(param_1 + 8))))) {
LAB_101ee01e:
        *(undefined4 *)(param_1 + 8) = uVar4;
        return;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_102c7020("perfundo");
      }
      if (DAT_104f31c8 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = DAT_104f31c8 + 4;
      }
      cVar1 = FUN_102c7070(iVar2,"cfg/perfundo.vdf",&DAT_10372604);
      if (cVar1 != '\0') {
        iVar2 = FUN_10001310(0x1a4);
        if (iVar2 == 0) {
          DAT_1053e3b0 = (int *)0x0;
        }
        else {
          DAT_1053e3b0 = (int *)FUN_101ed6c0(uVar4,1);
        }
        iVar2 = *DAT_1053e3b0;
        uVar4 = (**(code **)(*DAT_104f31bc + 4))(1);
        (**(code **)(iVar2 + 0x98))(uVar4);
        (**(code **)(*DAT_1053e3b0 + 0x408))();
        FUN_102c8290();
        return;
      }
      FUN_102c8290();
      iVar2 = 0;
      if ((_DAT_1053e3cc & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_1053e3d4) != 0) {
        piVar5 = (int *)CommandLine_Tier0();
        iVar2 = (**(code **)(*piVar5 + 0x28))("-makereslists");
        if (iVar2 == 0) {
          iVar2 = FUN_102c7000(0x20);
          if (iVar2 != 0) {
            FUN_102c7020("GameInfo");
          }
          if (DAT_104f31c8 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = DAT_104f31c8 + 4;
          }
          cVar1 = FUN_102c7070(iVar2,"GameInfo.txt",&DAT_10372604);
          if ((cVar1 != '\0') && (iVar2 = FUN_102c7ae0("perfwizard",0), iVar2 == 0)) {
            FUN_102c8290();
            return;
          }
          FUN_102c8290();
          iVar2 = FUN_102c7000(0x20);
          if (iVar2 != 0) {
            FUN_102c7020("perfdata");
          }
          if (DAT_104f31c8 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = DAT_104f31c8 + 4;
          }
          cVar1 = FUN_102c7070(iVar2,"cfg/perfdata.vdf",&DAT_10372604);
          if (cVar1 != '\0') {
            FUN_102c7c20("minAveragedClientFPS",0);
            iVar2 = FUN_102c7000(0x20);
            if (iVar2 != 0) {
              FUN_102c7020("perflevels");
            }
            if (DAT_104f31c8 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = DAT_104f31c8 + 4;
            }
            cVar1 = FUN_102c7070(iVar2,"resource/perflevels.vdf",&DAT_10372604);
            if ((cVar1 != '\0') && (iVar2 = FUN_10001b40(), iVar2 != 0)) {
              uVar4 = FUN_10323720();
              do {
                cVar1 = FUN_101ed670(iVar2,uVar4);
                if (cVar1 != '\0') break;
                cVar1 = FUN_101ed7f0(iVar2);
                if (cVar1 == '\0') {
                  iVar6 = FUN_10001310(0x1a4);
                  if (iVar6 == 0) {
                    DAT_1053e3b0 = (int *)0x0;
                  }
                  else {
                    DAT_1053e3b0 = (int *)FUN_101ed6c0(iVar2,0);
                  }
                  iVar2 = *DAT_1053e3b0;
                  uVar4 = (**(code **)(*DAT_104f31bc + 4))(1);
                  (**(code **)(iVar2 + 0x98))(uVar4);
                  (**(code **)(*DAT_1053e3b0 + 0x408))();
                  break;
                }
                iVar2 = FUN_10275ad0();
              } while (iVar2 != 0);
            }
            FUN_102c8290();
          }
          FUN_102c8290();
          return;
        }
      }
    }
    else if ((*(char *)(param_1 + 5) != '\0') &&
            (((iVar2 = (**(code **)(*DAT_104f319c + 0xcc))(), iVar2 != 0 &&
              (pcVar3 = (char *)(**(code **)(*DAT_104f319c + 0xcc))(), *pcVar3 != '\0')) &&
             (*(float *)(param_1 + 8) == 0.0)))) {
      uVar4 = *(undefined4 *)PTR_DAT_104aa844;
      goto LAB_101ee01e;
    }
  }
  return;
}



void __thiscall FUN_101ee030(int *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  
  iVar4 = 0xc;
  bVar7 = true;
  pcVar5 = param_2;
  pcVar6 = "showdetails";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    FUN_101ed3a0(1,0);
    return;
  }
  iVar4 = 0xc;
  bVar7 = true;
  pcVar5 = param_2;
  pcVar6 = "hidedetails";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    FUN_101ed3a0(0,0);
    return;
  }
  iVar4 = 0xc;
  bVar7 = true;
  pcVar5 = param_2;
  pcVar6 = "trynewlevel";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    FUN_101ed8f0();
  }
  iVar4 = 0xc;
  bVar7 = true;
  pcVar5 = param_2;
  pcVar6 = "trynewlevel";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (!bVar7) {
    iVar4 = 0xc;
    bVar7 = true;
    pcVar5 = param_2;
    pcVar6 = "keepcurrent";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (!bVar7) goto LAB_101ee138;
  }
  uVar11 = 0;
  pTVar10 = &vgui::CheckButton::RTTI_Type_Descriptor;
  pTVar9 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar8 = 0;
  uVar2 = FUN_102d3b10("DontAskCheckButton",0);
  piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x3a8))();
    if (cVar1 != '\0') {
      FUN_102c6690(0);
    }
  }
  if ((char)param_1[0x68] != '\0') {
    (**(code **)(*DAT_104f31c8 + 0x3c))("cfg/perfundo.vdf",&DAT_10372604);
    (**(code **)(*DAT_104f31c8 + 0x3c))("cfg/perfdata.vdf",&DAT_10372604);
  }
LAB_101ee138:
  FUN_102e90f0(param_2);
  (**(code **)(*param_1 + 0x374))();
  return;
}



undefined1 FUN_101ee160(int *param_1,float param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined1 uVar4;
  float10 fVar5;
  
  uVar4 = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x140))();
  cVar1 = (**(code **)(*piVar2 + 4))();
  if (cVar1 != '\0') {
    do {
      piVar3 = (int *)(**(code **)(*piVar2 + 8))(1);
      cVar1 = (**(code **)(*piVar3 + 0x28))();
      if ((cVar1 == '\0') ||
         (fVar5 = (float10)(**(code **)(*piVar3 + 0x74))(), (float10)param_2 < fVar5)) {
        uVar4 = 1;
        break;
      }
      (**(code **)(*piVar2 + 0x30))();
      cVar1 = (**(code **)(*piVar2 + 4))();
      uVar4 = 0;
    } while (cVar1 != '\0');
  }
  (**(code **)(*param_1 + 0x144))(piVar2);
  return uVar4;
}



undefined4 __thiscall FUN_101ee1f0(int param_1,undefined4 param_2,int *param_3,float param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  int *local_5c;
  undefined4 local_58;
  undefined1 auStack_48 [24];
  undefined4 local_30 [6];
  float local_18;
  float fStack_10;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  local_58 = *(float *)(param_1 + 100);
  puVar4 = (undefined4 *)(param_1 + 0x1c);
  puVar5 = local_30;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  local_5c = param_3;
  cVar2 = FUN_101ee160();
  local_58 = param_4 + param_4;
  local_5c = *(int **)(param_1 + 0x58);
  if (cVar2 == '\0') {
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = 0x3dcccccd;
  }
  fVar6 = (float10)FUN_102be1e0(uVar1);
  *(float *)(param_1 + 0x58) = (float)fVar6;
  local_18 = *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) *
             *(float *)(param_1 + 0x58);
  local_58 = param_4;
  local_5c = (int *)(*(float *)(PTR_DAT_104aa844 + 0x1c) + *(float *)(PTR_DAT_104aa844 + 0x1c));
  fVar6 = (float10)(**(code **)(*param_3 + 0x124))(local_30);
  *(float *)(param_1 + 0x4c) = (float)fVar6;
  (**(code **)(*param_3 + 0xd0))(auStack_48 + -0xc,auStack_48);
  FUN_1012ffa0(param_3,&local_5c,auStack_48 + -8,&local_5c,auStack_48 + -8,
               *(undefined4 *)(param_1 + 100));
  (**(code **)(*param_3 + 0xcc))(&local_5c,0);
  *puStack_c = 0;
  puStack_c[1] = 0;
  puStack_c[2] = 0;
  *puStack_8 = 0;
  puStack_8[1] = 0;
  puStack_8[2] = 0;
  *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + fStack_10;
  return 1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_101ee310(int param_1,char param_2)

{
  uint uVar1;
  int *piVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x101ee31a;
  uVar1 = *(uint *)(param_1 + 0x2068);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    FUN_10015870(*(undefined1 *)(param_1 + 0x60));
    iVar4 = (**(code **)(*piVar2 + 0xf0))(local_1000,0x400);
    iVar5 = 0;
    if (0 < iVar4) {
      iVar6 = param_1 + 0x68;
      do {
        piVar2 = (int *)local_1000[iVar5];
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))(1);
          (**(code **)(*piVar2 + 0x60))();
          (**(code **)(*piVar2 + 0x70))(*(undefined4 *)(iVar6 + 0x1000));
          (**(code **)(*piVar2 + 0x88))(0,iVar6);
          uVar3 = (**(code **)(*piVar2 + 0x4c))();
          (**(code **)(*piVar2 + 0x48))(uVar3 & 0xfffb);
          if (param_2 != '\0') {
            FUN_10130210(piVar2);
          }
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 4;
      } while (iVar5 < iVar4);
    }
  }
  *(undefined4 *)(param_1 + 0x2068) = 0xffffffff;
  if (DAT_10519494 != (int *)0x0) {
    (**(code **)(*DAT_10519494 + 0x78))(*(undefined4 *)(param_1 + 0x207c));
  }
  *(undefined4 *)(param_1 + 0x207c) = 0;
  return;
}



void __fastcall FUN_101ee440(undefined4 *param_1)

{
  param_1[0x11] = 0x3f800000;
  *param_1 = CGrabController::vftable;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0xf] = 0x447a0000;
  param_1[0xd] = 0x45610000;
  param_1[0x10] = 0x44fa0000;
  param_1[0xe] = 0x45610000;
  param_1[0x81a] = 0xffffffff;
  param_1[0x81b] = DAT_1056cffc;
  param_1[0x81c] = DAT_1056d000;
  param_1[0x81d] = DAT_1056d004;
  *(undefined1 *)(param_1 + 0x81e) = 0;
  return;
}



void __fastcall FUN_101ee4b0(int param_1)

{
  if (*(int *)(param_1 + 0x2544) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2544) + 4))(param_1 + 0x4c8);
  }
  return;
}



int __thiscall FUN_101ee520(int param_1,byte param_2)

{
  *(undefined ***)(param_1 + 0x4c8) = CGrabController::vftable;
  FUN_101ee310(0);
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_101ee560(void)

{
  char *pcVar1;
  
  if ((_DAT_1053e44c & 1) == 0) {
    _DAT_1053e44c = _DAT_1053e44c | 1;
    _DAT_1053e430 = "game_shadowcontrol_params_t";
    _DAT_1053e438 = 0;
    _DAT_1053e43c = 0;
    _DAT_1053e440 = 0;
    _DAT_1053e444 = 0;
    _DAT_1053e448 = 0;
    pcVar1 = "game_shadowcontrol_params_t";
    do {
      _DAT_1053e434 = pcVar1;
      pcVar1 = _DAT_1053e434 + 1;
    } while (*_DAT_1053e434 != '\0');
    _DAT_1053e434 = _DAT_1053e434 + -0x103e7b30;
    _atexit((_func_4879 *)&LAB_1036a370);
  }
  _DAT_104bbf8c = 0;
  _DAT_104bbf84 = 8;
  _DAT_104bbf80 = &DAT_104bc014;
  return &DAT_104bbf80;
}



int __fastcall FUN_101ee5e0(int param_1)

{
  return (-(uint)(*(char *)(param_1 + 0x800) != '\0') & 0xfffffffe) + 2;
}



undefined ** FUN_101ee600(void)

{
  return &PTR_LAB_104bc254;
}



uint __fastcall FUN_101ee610(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x800) == '\0') {
    uVar1 = FUN_10233740();
    return uVar1 | 0x210;
  }
  uVar1 = FUN_10233740();
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ee630(void)

{
  if ((_DAT_1053e674 & 1) == 0) {
    _DAT_1053e674 = _DAT_1053e674 | 1;
    FUN_100c78d0(&DAT_1053e5c0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1053e5fc,"baseclass",0,0,PTR_DAT_104a97b0,&LAB_100c7870);
    FUN_10144f50(&DAT_1053e638,"m_isUsed",0x800,1);
  }
  FUN_100c7610(&DAT_1053e5fc,2,"DT_PropHealthCabinet");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101ee720(char *param_1,char param_2)

{
  int iVar1;
  undefined4 local_4;
  
  __vsnprintf(&DAT_1053e690,0x200,param_1,&param_2);
  iVar1 = 0;
  if ((_DAT_1053e8a4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1053e8ac) != 0) {
    local_4 = 0xffffc000;
    ConColorMsg((Color *)&local_4,"%f: %s",(double)*(float *)(PTR_DAT_104aa844 + 0xc),&DAT_1053e690)
    ;
  }
  return;
}



undefined4 __fastcall FUN_101ee7b0(int param_1)

{
  uint uVar1;
  
  if ((((*(int *)(param_1 + 0x171c) == 9) &&
       (uVar1 = *(uint *)(param_1 + 0x1004), (uVar1 & 0x20000) != 0)) && ((uVar1 & 4) == 0)) &&
     ((uVar1 & 0x618) != 0)) {
    return 1;
  }
  return 0;
}



void FUN_101ee7e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_101c6aa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



undefined1 * __thiscall FUN_101ee820(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  cVar1 = FUN_101dcca0(3);
  if (cVar1 != '\0') {
    return &DAT_10372001;
  }
  cVar1 = FUN_101dcca0(5);
  if (cVar1 == '\0') {
    cVar1 = FUN_101dcca0(2);
    if (cVar1 == '\0') {
      iVar2 = (**(code **)(*param_1 + 0x128))();
      if (iVar2 == 3) {
        pcVar3 = "Infected.%s";
      }
      else {
        pcVar3 = "Survivor.%s";
      }
    }
    else {
      pcVar3 = "Boomer.%s";
    }
  }
  else {
    pcVar3 = "Tank.%s";
  }
  FUN_102c5470(&DAT_1053e9f8,0x40,pcVar3,param_2);
  return &DAT_1053e9f8;
}



bool __fastcall FUN_101ee8b0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x374))();
  return cVar1 == '\0';
}



bool __fastcall FUN_101ee8d0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x374))();
  if (cVar1 == '\0') {
    cVar1 = FUN_101dcca0(3);
    return cVar1 == '\0';
  }
  return false;
}



void __fastcall FUN_101ee900(int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = (int *)(PTR_DAT_104aa844 + 0xc);
  uVar1 = (**(code **)(*param_1 + 0x128))();
  uVar1 = uVar1 & 0x80000001;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
  }
  param_1[uVar1 + 0x69c] = *piVar2;
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1[0x516] + 4) + 4) + 4 + param_1[0x516]) + 0xc))();
  param_1[0x8b6] = -0x40800000;
  uStack_c = DAT_1056cffc;
  uStack_8 = DAT_1056d000;
  uStack_4 = DAT_1056d004;
  FUN_101db8e0(&uStack_c);
  return;
}



void __fastcall FUN_101ee990(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x101ee998. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 900))();
  return;
}



undefined4 __fastcall FUN_101ee9a0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x128))();
  if (iVar1 == 2) {
    if (*(float *)(PTR_DAT_104aa844 + 0xc) < (float)param_1[0x8b6]) {
      return 0;
    }
  }
  return 1;
}



undefined4 FUN_101ee9d0(undefined4 param_1)

{
  switch(param_1) {
  case 0x479:
  case 0x47a:
  case 0x47b:
  case 0x47c:
  case 0x484:
  case 0x485:
  case 0x486:
  case 0x487:
  case 0x49b:
  case 0x49d:
  case 0x4b8:
  case 0x4b9:
  case 0x4c1:
  case 0x4e5:
  case 0x4e6:
  case 0x4e7:
  case 0x4e8:
  case 0x4f8:
  case 0x4f9:
  case 0x4fa:
  case 0x4fb:
    return 1;
  default:
    return 0;
  }
}



undefined4 FUN_101eea90(int param_1)

{
  if ((param_1 < 0x4b8) || ((0x4b9 < param_1 && (param_1 != 0x4c1)))) {
    return 0;
  }
  return 1;
}



int __thiscall FUN_101eeac0(int *param_1,char param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x128))();
  if (param_2 == '\0') {
    return (-(uint)(iVar1 == 3) & 0x10000) + 0x201420b;
  }
  return (-(uint)(iVar1 == 3) & 0x10000) + 0x1420b;
}



void __fastcall FUN_101eeb00(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x374))();
  if (cVar1 == '\0') {
    FUN_10018fc0();
    return;
  }
  return;
}



void FUN_101eeb20(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_101dccd0();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x101eeb33. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x2ac))();
  return;
}



void FUN_101eeb40(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_101dccd0();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x101eeb53. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x2b0))();
  return;
}



undefined4 __fastcall FUN_101eeb60(int *param_1)

{
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0x44c))();
  iVar1 = FUN_10019700();
  if ((float)fVar2 == (float)iVar1) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_101eeba0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x2480);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



undefined4 __fastcall FUN_101eebd0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1aa4);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0);
}



undefined4 __fastcall FUN_101eec10(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1ad4);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



undefined4 __fastcall FUN_101eec40(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1ad0);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0);
}



undefined4 __fastcall FUN_101eec80(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(char *)((int)param_1 + 0x8b) != '\0') || (*(char *)((int)param_1 + 0x19e5) == '\0')) {
    if ((param_1[0x5cb] == 0x49b) || (param_1[0x5cb] == 0x49d)) {
      return 1;
    }
    cVar1 = FUN_1014b930();
    if (((cVar1 == '\0') && (cVar1 = FUN_101c7350(), cVar1 == '\0')) &&
       (cVar1 = FUN_101d1480(), cVar1 == '\0')) {
      piVar2 = (int *)(**(code **)(*param_1 + 900))();
      if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x5cc))(), cVar1 == '\0')) {
        return 0;
      }
      iVar3 = FUN_101b1450();
      if ((iVar3 == 0) || (piVar2 = (int *)FUN_101b1450(), piVar2 == param_1)) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



undefined4 __fastcall FUN_101eed20(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1714);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0);
}



undefined4 __fastcall FUN_101eed60(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1714);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = *(uint *)(param_1 + 0x1714);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      if (iVar2 != param_1) {
        return 1;
      }
    }
  }
  return 0;
}



bool __fastcall FUN_101eedd0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1718);
  if (uVar1 != 0xffffffff) {
    if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) {
      return *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == param_1;
    }
  }
  return param_1 == 0;
}



undefined4 __fastcall FUN_101eee10(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1718);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = *(uint *)(param_1 + 0x1718);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      if (iVar2 != param_1) {
        return 1;
      }
    }
  }
  return 0;
}



undefined4 * __thiscall FUN_101eee80(int param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x1aa8);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    uVar2 = FUN_101dccd0(0,&C_BaseAbility::RTTI_Type_Descriptor,&C_Tongue::RTTI_Type_Descriptor,0);
    iVar3 = ___RTDynamicCast(uVar2);
    if (iVar3 != 0) {
      FUN_10203f70(param_2,param_3);
      return param_2;
    }
  }
  *param_2 = DAT_1056cff0;
  param_2[1] = DAT_1056cff4;
  param_2[2] = DAT_1056cff8;
  return param_2;
}



float10 __fastcall FUN_101eef30(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1aa8);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      return (float10)0;
    }
  }
  return (float10)*(float *)(param_1 + 0x218);
}



bool FUN_101eef70(void)

{
  char cVar1;
  int *piVar2;
  char *_Str1;
  int iVar3;
  
  piVar2 = (int *)FUN_101dccd0();
  if (piVar2 != (int *)0x0) {
    _Str1 = (char *)FUN_10040ff0();
    iVar3 = __stricmp(_Str1,"ability_lunge");
    if (iVar3 == 0) {
      cVar1 = (**(code **)(*piVar2 + 0x29c))();
      return cVar1 != '\0';
    }
  }
  return false;
}



void __fastcall FUN_101eefb0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x2314) == '\0') && ((*(byte *)(param_1 + 0x304) & 2) != 0)) {
    iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar2 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    FUN_100b9430(iVar2 + 0x24,iVar1 + 0x30);
    return;
  }
  iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  iVar2 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  FUN_100b9430(iVar2 + 0xc,iVar1 + 0x18);
  return;
}



undefined4 __fastcall FUN_101ef030(int *param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)((int)param_1 + 0x8b) == '\0') {
    if (((*(char *)((int)param_1 + 0x19e5) != '\0') && ((char)param_1[0x6b0] == '\0')) &&
       (cVar1 = FUN_1014b930(), cVar1 == '\0')) {
      return 2;
    }
    iVar2 = (**(code **)(*param_1 + 0x128))();
    if (iVar2 == 2) {
      return 0;
    }
  }
  return 1;
}



uint __fastcall FUN_101ef090(int *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  if ((param_1[0x5cb] == 0x49b) || (param_1[0x5cb] == 0x49d)) {
    uVar2 = FUN_10233740();
    return uVar2;
  }
  if (*(char *)((int)param_1 + 0x8b) == '\0') {
    if ((*(char *)((int)param_1 + 0x19e5) != '\0') && ((char)param_1[0x6b0] == '\0')) {
      cVar1 = FUN_1014b930();
      if (cVar1 == '\0') {
        iVar3 = (**(code **)(*param_1 + 0x128))();
        if (iVar3 == 2) {
          uVar2 = FUN_10233740();
          return uVar2 | 0x20;
        }
      }
    }
    if (*(char *)((int)param_1 + 0x8b) == '\0') {
      iVar3 = (**(code **)(*param_1 + 0x128))();
      if (iVar3 == 2) {
        uVar2 = FUN_10233740();
        return uVar2 | 0x10;
      }
    }
  }
  uVar2 = FUN_10233740();
  return uVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_101ef120(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  if (*(char *)((int)param_1 + 0x8b) != '\0') {
                    // WARNING: Could not recover jumptable at 0x101ef135. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar4 = (float10)(**(code **)(*param_1 + 0x4d0))();
    return fVar4;
  }
  iVar2 = (**(code **)(*param_1 + 0x128))();
  if (iVar2 == 2) {
    cVar1 = FUN_101d1480();
    if (cVar1 != '\0') {
                    // WARNING: Could not recover jumptable at 0x101ef15a. Too many branches
                    // WARNING: Treating indirect jump as call
      fVar4 = (float10)(**(code **)(*param_1 + 0x4d0))();
      return fVar4;
    }
    cVar1 = FUN_101c6d30();
    if (cVar1 != '\0') {
      iVar2 = 0;
      if ((_DAT_1053f984 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_1053f98c);
    }
    iVar2 = 0;
    if ((char)param_1[0x6bc] != '\0') {
      if ((_DAT_1053f894 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_1053f89c);
    }
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x370))();
    if (iVar2 != 3) {
      if (iVar2 != 5) {
        iVar2 = 0;
        if ((_DAT_1054233c & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_10542344);
      }
      iVar2 = FUN_101dccd0();
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_101dccd0();
        fVar4 = (float10)(**(code **)(*piVar3 + 0x2b4))();
        if ((float10)0.0 <= fVar4) {
          piVar3 = (int *)FUN_101dccd0();
                    // WARNING: Could not recover jumptable at 0x101ef244. Too many branches
                    // WARNING: Treating indirect jump as call
          fVar4 = (float10)(**(code **)(*piVar3 + 0x2b4))();
          return fVar4;
        }
      }
      iVar2 = 0;
      if ((_DAT_105422c4 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_105422cc);
    }
  }
  iVar2 = 0;
  if ((_DAT_1054224c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_10542254);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_101ef2a0(int *param_1)

{
  int iVar1;
  float10 fVar2;
  
  if (*(char *)((int)param_1 + 0x8b) != '\0') {
                    // WARNING: Could not recover jumptable at 0x101ef2b1. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar2 = (float10)(**(code **)(*param_1 + 0x4d0))();
    return fVar2;
  }
  iVar1 = (**(code **)(*param_1 + 0x128))();
  if (iVar1 == 3) {
    iVar1 = 0;
    if ((_DAT_105424a4 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_105424ac);
  }
  iVar1 = 0;
  if ((_DAT_1054242c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_10542434);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_101ef320(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1054251c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_10542524);
}



undefined1 __fastcall FUN_101ef350(int param_1)

{
  return *(undefined1 *)(param_1 + 0x2468);
}



int __fastcall FUN_101ef360(int param_1)

{
  return param_1 + 0x246c;
}



undefined4 __fastcall FUN_101ef370(int param_1)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x1480) == 0) {
    return 0;
  }
  cVar1 = FUN_101dcca0(3);
  if ((cVar1 == '\0') &&
     ((float)*(int *)(param_1 + 0x1480) + *(float *)(param_1 + 0x14a4) <
      *(float *)(PTR_DAT_104aa844 + 0xc))) {
    return 0;
  }
  return 1;
}



float10 __fastcall FUN_101ef3b0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x4c8))();
  if (cVar1 == '\0') {
    return (float10)0;
  }
  if ((float10)(float)param_1[0x529] + (float10)param_1[0x520] < (float10)(float)param_1[0x1a]) {
    return (float10)1;
  }
  return ((float10)(float)param_1[0x1a] - (float10)(float)param_1[0x529]) / (float10)param_1[0x520];
}



undefined1 __fastcall FUN_101ef3f0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x172c);
  switch(uVar1) {
  case 0x435:
  case 0x436:
  case 0x437:
  case 0x4e5:
  case 0x4e6:
  case 0x4e7:
  case 0x4e8:
    break;
  default:
    uVar2 = *(uint *)(param_1 + 0x2480);
    if ((((((uVar2 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) ||
          (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) == 0)) &&
         (cVar3 = FUN_1014b930(), cVar3 == '\0')) &&
        ((((*(char *)(param_1 + 0x8b) != '\0' || (*(char *)(param_1 + 0x19e5) == '\0')) &&
          ((cVar3 = FUN_101d1480(), cVar3 == '\0' &&
           ((cVar3 = FUN_101eebd0(), cVar3 == '\0' && (cVar3 = FUN_101eea90(uVar1), cVar3 == '\0')))
           ))) && (cVar3 = FUN_101eee10(), cVar3 == '\0')))) &&
       (cVar3 = FUN_101c9ae0(), cVar3 == '\0')) {
      return 0;
    }
  }
  return 1;
}



float10 __fastcall FUN_101ef560(int *param_1)

{
  uint uVar1;
  float *pfVar2;
  float10 fVar3;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar1 = param_1[0x6b6];
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) {
    return (float10)0;
  }
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
  fStack_18 = *pfVar2;
  fStack_14 = pfVar2[1];
  fStack_10 = pfVar2[2];
  FUN_100b84c0(&fStack_18,&fStack_c);
  fVar3 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((fStack_14 - fStack_8) * (fStack_14 - fStack_8) +
                              (fStack_10 - fStack_4) * (fStack_10 - fStack_4) +
                              (fStack_18 - fStack_c) * (fStack_18 - fStack_c));
  return fVar3;
}



undefined1 __fastcall FUN_101ef600(int param_1)

{
  return *(undefined1 *)(param_1 + 0x17e2);
}



uint __fastcall FUN_101ef610(int param_1)

{
  return *(uint *)(param_1 + 0x17e4) & 0x7f;
}



uint __fastcall FUN_101ef620(int param_1)

{
  return *(uint *)(param_1 + 0x17e4) & 0x780;
}



undefined1 __fastcall FUN_101ef630(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1a00);
}



uint FUN_101ef640(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_1015b310(param_1,param_2);
  if ((char)uVar1 == '\0') {
LAB_101ef682:
    return uVar1 & 0xffffff00;
  }
  iVar2 = (**(code **)(*param_1 + 0x1c))();
  if (iVar2 != 0) {
    uVar1 = ___RTDynamicCast(iVar2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_BaseCombatWeapon::RTTI_Type_Descriptor,0);
    if (uVar1 != 0) goto LAB_101ef682;
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_101ef690(float *param_1,char param_2)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar6 = *param_1;
  fVar7 = param_1[1];
  fVar8 = param_1[2];
  fVar2 = (float10)fVar6;
  if ((float10)180.0 < fVar2) {
    fVar2 = fVar2 - (float10)360.0;
    fVar6 = (float)fVar2;
  }
  iVar1 = 0;
  if ((_DAT_1053ea84 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    fVar2 = (float10)fVar6;
  }
  fVar5 = *(float *)(iVar1 * 0x10 + 0x2c + DAT_1053ea8c);
  iVar1 = 0;
  if ((_DAT_1053eafc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))(fVar5,fVar6,fVar7,fVar8);
    fVar2 = (float10)fVar6;
  }
  fVar7 = *(float *)(iVar1 * 0x10 + 0x2c + DAT_1053eb04);
  iVar1 = 0;
  if ((_DAT_1053eb74 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    fVar2 = (float10)fVar6;
  }
  fVar3 = (float10)fVar7;
  fVar4 = (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_1053eb7c);
  if (param_2 != '\0') {
    fVar4 = (float10)-32.0;
  }
  if ((float10)0 < fVar2) {
    return fVar2 * (float10)0.011111111 * (float10)fVar5 +
           ((float10)1 - fVar2 * (float10)0.011111111) * fVar3;
  }
  if (fVar2 < (float10)0) {
    return ((float10)1 - fVar2 * (float10)-0.011111111) * fVar3 +
           fVar2 * (float10)-0.011111111 * fVar4;
  }
  return fVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101ef7d0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  fVar1 = *(float *)(param_1 + 0x1800);
  if (0.0 < *(float *)(param_1 + 0x1804)) {
    iVar3 = 0;
    if ((_DAT_1053ef34 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = (*(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x1804)) -
            *(float *)(iVar3 * 0x10 + 0x2c + DAT_1053ef3c);
    if (0.0 < fVar2) {
      iVar3 = 0;
      if ((_DAT_1053efac & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (fVar1 - fVar2 * *(float *)(iVar3 * 0x10 + 0x2c + DAT_1053efb4) < 10.0) {
        return;
      }
    }
  }
  return;
}



int __fastcall FUN_101ef8a0(int param_1)

{
  return param_1 + 0x17f4;
}



short __thiscall FUN_101ef8b0(int param_1,float param_2)

{
  float10 fVar1;
  byte bVar2;
  float10 fVar3;
  
  fVar3 = (float10)FUN_100c8250();
  fVar3 = fVar3 - (float10)*(float *)(param_1 + 4);
  fVar1 = (float10)param_2;
  bVar2 = fVar3 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar3 == fVar1) << 0xe) >> 8);
  if (fVar3 < fVar1) {
    return CONCAT11(bVar2,1);
  }
  return (ushort)bVar2 << 8;
}



undefined4 __fastcall FUN_101ef8e0(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x24a0) == 0) {
    return 0;
  }
  local_4 = 0x40000000;
  if (*(int *)(param_1 + 0x24a0) == 2) {
    local_4 = 0x3fc00000;
  }
  if ((*(char *)(param_1 + 0x8b) == '\0') && (*(char *)(param_1 + 0x19e5) != '\0')) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x2484);
  if ((((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
      (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) &&
     (((iVar3 = FUN_101b1450(), iVar3 == 0 && (0.0 < *(float *)(param_1 + 0x24a8))) &&
      (cVar2 = FUN_101ef8b0(local_4), cVar2 != '\0')))) {
    return 1;
  }
  if (*(int *)(param_1 + 0x172c) == 0x4ea) {
    return 1;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __thiscall FUN_101ef9a0(int *param_1,int param_2,uint param_3)

{
  uint in_EAX;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_2 == 8) {
    iVar1 = 0;
    if ((_DAT_10541ff4 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    in_EAX = (iVar1 + 3) * 0x10;
    if (*(int *)(in_EAX + DAT_10541ffc) != 0) {
      in_EAX = (**(code **)(*param_1 + 0x374))();
      if ((char)in_EAX != '\0') goto LAB_101efa38;
      iVar1 = (**(code **)(*param_1 + 0x128))();
      if (iVar1 == 2) {
        in_EAX = 0;
        if ((param_3 & 0x1000) == 0) goto LAB_101efa38;
        in_EAX = FUN_101b1450();
        if ((in_EAX != 0) || (in_EAX = FUN_101ef8e0(), (char)in_EAX != '\0')) {
          uVar3 = param_3 & 0x800;
joined_r0x101efa69:
          if (uVar3 == 0) goto LAB_101efa38;
        }
      }
      else if (iVar1 == 3) {
        in_EAX = 0;
        if ((param_3 & 0x800) == 0) goto LAB_101efa38;
        in_EAX = FUN_101b1450();
        if ((in_EAX != 0) || (in_EAX = FUN_101ef8e0(), (char)in_EAX != '\0')) {
          uVar3 = param_3 & 0x1000;
          goto joined_r0x101efa69;
        }
      }
      uVar2 = (**(code **)(*(int *)PTR_DAT_104bc8f8 + 0x24))();
      uVar3 = FUN_101bbdb0(uVar2);
      in_EAX = 0;
      if ((uVar3 != 0) &&
         ((in_EAX = FUN_1014b970(), (char)in_EAX != '\0' ||
          ((in_EAX = FUN_1014b930(), (char)in_EAX != '\0' &&
           (in_EAX = FUN_101eeba0(), in_EAX == uVar3)))))) goto LAB_101efa38;
    }
  }
  if ((((*(char *)((int)param_1 + 0x8b) != '\0') ||
       ((((*(char *)((int)param_1 + 0x19e5) == '\0' || ((char)param_1[0x6b0] != '\0')) ||
         (in_EAX = FUN_1014b930(), (char)in_EAX != '\0')) ||
        (in_EAX = (**(code **)(*param_1 + 0x128))(), in_EAX != 2)))) && (param_1[0x366] == 0)) ||
     ((param_3 & 0x30000) == 0)) {
    uVar3 = FUN_100151e0(param_2,param_3);
    return uVar3;
  }
LAB_101efa38:
  return in_EAX & 0xffffff00;
}



undefined4 __fastcall FUN_101efb10(int param_1)

{
  float10 fVar1;
  
  if (0.0 < *(float *)(param_1 + 0x177c)) {
    fVar1 = (float10)FUN_100c8250();
    if (fVar1 <= (float10)*(float *)(param_1 + 0x177c)) {
      return 0;
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool __fastcall FUN_101efb50(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x128))();
  if ((iVar2 == 3) && (iVar2 = (**(code **)(*param_1 + 0x370))(), iVar2 != 0)) {
    iVar2 = 0;
    if ((_DAT_1053f4d4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1053f4dc) == 0) {
      return false;
    }
  }
  if ((((*(char *)((int)param_1 + 0x8b) == '\0') && (*(char *)((int)param_1 + 0x19e5) != '\0')) &&
      ((char)param_1[0x6b0] == '\0')) && (cVar1 = FUN_1014b930(), cVar1 == '\0')) {
    return false;
  }
  if (((param_1[0x5cb] == 0x49b) || (param_1[0x5cb] == 0x49d)) || ((char)param_1[0x8c5] != '\0')) {
    return false;
  }
  iVar2 = FUN_101eec10();
  return iVar2 == 0;
}



int * __thiscall FUN_101efc00(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  
  iVar5 = 0;
  puVar4 = (uint *)(param_1 + 0xc2c);
  do {
    uVar1 = *puVar4;
    if (((uVar1 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
       (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
      iVar3 = (**(code **)(*piVar2 + 0x580))();
      if (param_2 == iVar3) {
        return piVar2;
      }
    }
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar5 < 0x30);
  return (int *)0x0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_101efc70(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float fStack_c;
  
  cVar1 = (**(code **)(*param_1 + 0x374))();
  if (cVar1 != '\0') {
    iVar2 = 0;
    if ((_DAT_1053fbdc & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_1053fbe4);
  }
  iVar2 = (**(code **)(*param_1 + 0x3d0))();
  if ((iVar2 != 0) || (*(char *)((int)param_1 + 0x8b) != '\0')) {
    return (float10)900.0;
  }
  fStack_c = 1.0;
  iVar2 = (**(code **)(*param_1 + 0x128))();
  if (iVar2 == 2) {
    cVar1 = FUN_101d1480();
    if (cVar1 == '\0') {
      iVar2 = (**(code **)(*param_1 + 0x1b4))();
      fVar5 = (float10)FUN_101db820();
      cVar1 = FUN_101c6d30();
      if (cVar1 == '\0') {
        iVar3 = 0;
        if ((_DAT_1053f7a4 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(float *)(iVar3 * 0x10 + 0x2c + DAT_1053f7ac) <= (float)(fVar5 + (float10)iVar2)) {
          fStack_c = 220.0;
        }
        else {
          iVar2 = 0;
          if ((_DAT_1053f81c & 0x200) != 0) {
            iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fStack_c = *(float *)(iVar2 * 0x10 + 0x2c + DAT_1053f824);
        }
      }
      else {
        iVar2 = 0;
        if ((_DAT_1053f90c & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fStack_c = *(float *)(iVar2 * 0x10 + 0x2c + DAT_1053f914);
      }
      iVar2 = 0;
      if ((_DAT_1053ed54 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((*(int *)((iVar2 + 3) * 0x10 + DAT_1053ed5c) != 0) && (param_1[0x5c7] == 4)) {
        iVar2 = 0;
        if ((_DAT_1053f3e4 & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fStack_c = *(float *)(iVar2 * 0x10 + 0x2c + DAT_1053f3ec);
      }
      cVar1 = FUN_101ddd10(0xe);
      if (cVar1 != '\0') {
        fStack_c = 220.0;
      }
      cVar1 = FUN_101ddd10(0xf);
      if (cVar1 != '\0') {
        iVar2 = 0;
        if ((_DAT_1053f45c & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fStack_c = *(float *)(iVar2 * 0x10 + 0x2c + DAT_1053f464) * fStack_c;
      }
      fVar5 = (float10)(**(code **)(*param_1 + 0x44c))();
      iVar2 = FUN_10019700();
      if ((float)iVar2 <= (float)fVar5) goto LAB_101f0092;
      iVar2 = 0;
      if ((_DAT_1054224c & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar5 = (float10)fStack_c;
      if ((float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_10542254) <= fVar5) {
        iVar2 = 0;
        if ((_DAT_1054224c & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_10542254);
      }
    }
    else {
      iVar2 = 0;
      if ((_DAT_10546044 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar5 = (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_1054604c);
    }
    return fVar5;
  }
  iVar2 = (**(code **)(*param_1 + 0x128))();
  if (iVar2 == 3) {
    iVar2 = (**(code **)(*param_1 + 0x370))();
    if (iVar2 == 1) {
      iVar2 = FUN_101dccd0();
      if (((iVar2 == 0) || (cVar1 = FUN_10203ed0(), cVar1 == '\0')) &&
         ((float)param_1[0x52a] <= 2500.0)) {
        iVar2 = 0;
        if ((_DAT_1053faec & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_1053faf4);
      }
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 != 5) {
          iVar2 = 0;
          if ((_DAT_1053fc54 & 0x200) != 0) {
            iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_1053fc5c);
        }
        iVar2 = FUN_101dccd0();
        if (iVar2 != 0) {
          piVar4 = (int *)FUN_101dccd0();
          fVar5 = (float10)(**(code **)(*piVar4 + 0x2b4))();
          if ((float10)0.0 <= fVar5) {
            piVar4 = (int *)FUN_101dccd0();
                    // WARNING: Could not recover jumptable at 0x101effc2. Too many branches
                    // WARNING: Treating indirect jump as call
            fVar5 = (float10)(**(code **)(*piVar4 + 0x2b4))();
            return fVar5;
          }
        }
        iVar2 = 0;
        if ((_DAT_1053f9fc & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_1053fa04);
      }
      iVar2 = 0;
      if ((_DAT_1053fa74 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((float)param_1[0x52a] <= 2500.0) {
        return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_1053fa7c);
      }
    }
    return (float10)1;
  }
LAB_101f0092:
  return (float10)fStack_c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101f00b0(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1053eebc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = (iVar1 + 3) * 0x10;
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + DAT_1053eec4) != 0);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_101f00f0(int param_1)

{
  int iVar1;
  
  if ((((*(char *)(param_1 + 0x8b) == '\0') && (*(char *)(param_1 + 0x19e5) != '\0')) &&
      (*(char *)(param_1 + 0x2314) == '\0')) &&
     ((*(char *)(param_1 + 0x1ac0) == '\0' && ((*(byte *)(param_1 + 0x1004) & 8) != 0)))) {
    iVar1 = 0;
    if ((_DAT_1053eebc & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_1053eec4) != 0) {
      return 1;
    }
  }
  return 0;
}



float10 __fastcall FUN_101f0160(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)0;
  if (*(char *)(param_1 + 0x2468) != '\0') {
    if (fVar1 < (float10)*(float *)(param_1 + 0x247c)) {
      fVar1 = (float10)FUN_100c8250();
      return fVar1 - (float10)*(float *)(param_1 + 0x247c);
    }
    fVar1 = (float10)99999.9;
  }
  return fVar1;
}



int * __fastcall FUN_101f01a0(int *param_1)

{
  float *pfVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_100c8250();
  if (fVar2 <= (float10)(float)param_1[0x5e3]) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
    fVar2 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               ((pfVar1[1] - (float)param_1[0x5e5]) *
                                (pfVar1[1] - (float)param_1[0x5e5]) +
                                (pfVar1[2] - (float)param_1[0x5e6]) *
                                (pfVar1[2] - (float)param_1[0x5e6]) +
                                (*pfVar1 - (float)param_1[0x5e4]) *
                                (*pfVar1 - (float)param_1[0x5e4]));
    if (fVar2 <= (float10)(float)param_1[0x5ea]) {
      return param_1 + 0x5e7;
    }
  }
  return (int *)0x0;
}



undefined4 __fastcall FUN_101f0220(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x19f6) == '\0') {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x1094);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  uVar2 = ___RTDynamicCast(uVar2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                           &C_PropMinigun::RTTI_Type_Descriptor,0);
  return uVar2;
}



undefined4 __fastcall FUN_101f0280(int param_1)

{
  float10 fVar1;
  
  if (((0.0 < *(float *)(param_1 + 0x1a08)) && (0.0 < *(float *)(param_1 + 0x1a08))) &&
     (fVar1 = (float10)FUN_100c8250(), fVar1 - (float10)*(float *)(param_1 + 0x1a08) < (float10)0.75
     )) {
    return 1;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_101f02d0(int param_1)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = 0;
  if ((_DAT_1053f72c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar2 = *(int *)(param_1 + 0x172c);
  fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1053f734);
  if (*(char *)(param_1 + 0x2314) == '\0') {
    if (*(char *)(param_1 + 0x1ac0) != '\0') {
LAB_101f0328:
      return (float10)-100.0;
    }
    cVar3 = FUN_101ddcb0();
    if (cVar3 != '\0') goto LAB_101f0328;
    cVar3 = FUN_1014b930();
    if (cVar3 != '\0') {
LAB_101f0430:
      return (float10)-86.0;
    }
    cVar3 = FUN_101c7350();
    if (cVar3 != '\0') goto LAB_101f0430;
    cVar3 = FUN_1014b930();
    if (cVar3 != '\0') goto LAB_101f0430;
    cVar3 = FUN_101c7350();
    if ((cVar3 != '\0') || (iVar2 == 0x4ea)) goto LAB_101f0430;
    cVar3 = FUN_10057d00();
    if (cVar3 != '\0') {
      cVar3 = FUN_101dcca0(5);
      if (cVar3 != '\0') goto LAB_101f03e4;
    }
    iVar4 = FUN_101f01a0();
    if (iVar4 != 0) {
      cVar3 = FUN_101dcca0(5);
      if (cVar3 == '\0') goto LAB_101f0426;
    }
    cVar3 = FUN_101eee10();
    if (cVar3 != '\0') {
LAB_101f03e4:
      return (float10)-128.0;
    }
    cVar3 = FUN_101eedd0();
    if (cVar3 == '\0') {
      cVar3 = FUN_101c9ae0();
      if (cVar3 == '\0') {
        cVar3 = FUN_101ee9d0(*(undefined4 *)(param_1 + 0x172c));
        if (cVar3 == '\0') {
          cVar3 = FUN_101dcca0(1);
          if (cVar3 != '\0') {
            uVar5 = FUN_101dccd0(0,&C_BaseAbility::RTTI_Type_Descriptor,
                                 &C_Tongue::RTTI_Type_Descriptor,0);
            iVar4 = ___RTDynamicCast(uVar5);
            if (iVar4 != 0) {
              cVar3 = FUN_10203ed0();
              if (cVar3 != '\0') goto LAB_101f0426;
            }
          }
          return (float10)fVar1;
        }
        cVar3 = FUN_101dcca0(5);
        if (cVar3 != '\0') goto LAB_101f03e4;
      }
    }
  }
LAB_101f0426:
  return (float10)-64.0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float * FUN_101f0450(float *param_1,float *param_2,int param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float local_94;
  float fStack_90;
  float fStack_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined **appuStack_64 [4];
  undefined1 auStack_54 [12];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  
  if ((DAT_1053ea50 & 1) == 0) {
    DAT_1053ea50 = DAT_1053ea50 | 1;
    _DAT_1053ea44 = 0xc0c00000;
    _DAT_1053ea48 = 0xc0c00000;
    _DAT_1053ea4c = 0xc0c00000;
  }
  if ((DAT_1053ea50 & 2) == 0) {
    DAT_1053ea50 = DAT_1053ea50 | 2;
    _DAT_1053ea38 = 0x40c00000;
    _DAT_1053ea3c = 0x40c00000;
    _DAT_1053ea40 = 0x40c00000;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = param_4;
  local_84 = *(undefined4 *)(param_3 + 4);
  local_80 = *(undefined4 *)(param_3 + 8);
  local_88 = 0;
  FUN_102bbcf0(&local_88,&local_94);
  (*(code *)PTR_FUN_104d4da8)();
  fVar3 = (float10)FUN_101ef690(param_3,param_5);
  local_94 = (float)((float10)local_94 * fVar3);
  fStack_90 = (float)(fVar3 * (float10)fStack_90);
  fStack_8c = 0.0;
  FUN_1015b250(0,0,0);
  fStack_70 = *param_1 + *param_2;
  fStack_6c = param_2[1] + param_1[1];
  fStack_68 = param_1[2] + param_2[2];
  appuStack_64[0] = CTraceFilterViewOffset::vftable;
  fStack_7c = fStack_70 + local_94;
  fStack_78 = fStack_6c + fStack_90;
  fStack_74 = fStack_68 + fStack_8c;
  FUN_10015e70(&fStack_70,&fStack_7c,&DAT_1053ea44,&DAT_1053ea38,0x200400b,appuStack_64,auStack_54);
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = fStack_48 - *param_2;
  param_1[1] = fStack_44 - fVar1;
  param_1[2] = fStack_40 - fVar2;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_101f05e0(int param_1,char param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  if ((DAT_1053ea6c & 1) == 0) {
    DAT_1053ea6c = DAT_1053ea6c | 1;
  }
  if ((DAT_1053ea6c & 2) == 0) {
    DAT_1053ea6c = DAT_1053ea6c | 2;
  }
  iVar4 = FUN_101f0220();
  uVar1 = *(undefined4 *)(param_1 + 0xe4);
  if (iVar4 != 0) {
    if (param_2 == '\0') {
      _DAT_1053ea54 = uVar1;
      _DAT_1053ea58 = *(undefined4 *)(param_1 + 0xe8);
      _DAT_1053ea5c = *(undefined4 *)(param_1 + 0xec);
      return &DAT_1053ea54;
    }
    _DAT_1053ea60 = uVar1;
    _DAT_1053ea64 = *(undefined4 *)(param_1 + 0xe8);
    _DAT_1053ea68 = (float)*(undefined4 *)(param_1 + 0xec);
    return &DAT_1053ea60;
  }
  if (param_2 != '\0') {
    _DAT_1053ea64 = *(undefined4 *)(param_1 + 0xe8);
    _DAT_1053ea68 = *(float *)(param_1 + 0xec);
    _DAT_1053ea60 = uVar1;
    if ((*(char *)(param_1 + 0x8b) != '\0') || (*(char *)(param_1 + 0x19e5) == '\0')) {
      iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      _DAT_1053ea68 = (float)*(undefined4 *)(iVar4 + 0x44);
      return &DAT_1053ea60;
    }
    iVar4 = 0;
    if ((_DAT_1054260c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10542614);
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fVar3 = *(float *)(iVar4 + 0x44);
    fVar5 = (float10)FUN_101ef3b0();
    _DAT_1053ea68 = (float)(fVar5 * (float10)fVar3 + ((float10)1 - fVar5) * (float10)fVar2);
    return &DAT_1053ea60;
  }
  _DAT_1053ea58 = *(undefined4 *)(param_1 + 0xe8);
  _DAT_1053ea5c = *(undefined4 *)(param_1 + 0xec);
  _DAT_1053ea54 = uVar1;
  if ((((*(char *)(param_1 + 0x8b) != '\0') || (*(char *)(param_1 + 0x19e5) == '\0')) ||
      (*(char *)(param_1 + 0x2314) != '\0')) || (*(char *)(param_1 + 0x1ac0) != '\0')) {
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    _DAT_1053ea5c = *(undefined4 *)(iVar4 + 8);
    return &DAT_1053ea54;
  }
  iVar4 = 0;
  if ((_DAT_1054260c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  _DAT_1053ea5c = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_10542614);
  return &DAT_1053ea60;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float * __thiscall FUN_101f07d0(int *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  float unaff_ESI;
  float *unaff_retaddr;
  undefined4 *puVar9;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float local_c [2];
  float fStack_4;
  
  local_28 = (float)param_1[0x3b];
  local_30 = 0.0;
  piVar5 = (int *)FUN_101f0220();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x230))(local_c);
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = param_3;
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x2c))();
    local_28 = *pfVar6;
    fStack_24 = pfVar6[1];
    fStack_20 = pfVar6[2];
    FUN_102be6c0(&uStack_1c,&local_28,local_c + -10);
    unaff_ESI = (fStack_10 - *param_2) + unaff_ESI;
    local_30 = (local_c[0] - param_2[1]) + 0.0;
    goto LAB_101f08d8;
  }
  cVar4 = *(char *)((int)param_1 + 0x8b);
  if (cVar4 == '\0') {
    if ((char)param_1[0x8c5] == '\0') {
      if ((char)param_1[0x6b0] == '\0') {
        if (*(char *)((int)param_1 + 0x19e5) == '\0') goto LAB_101f0981;
      }
      else {
        iVar7 = 0;
        if ((_DAT_10542864 & 0x200) != 0) {
          iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        local_28 = *(float *)(iVar7 * 0x10 + 0x2c + DAT_1054286c);
      }
    }
    else {
      iVar7 = 0;
      if ((_DAT_105427ec & 0x200) != 0) {
        iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      local_28 = *(float *)(iVar7 * 0x10 + 0x2c + DAT_105427f4);
    }
  }
  else {
LAB_101f0981:
    cVar3 = FUN_1014b930();
    if (cVar3 == '\0') {
      if (cVar4 == '\0') {
        if (((uint)param_1[0x57] >> 2 & 1) == 0) {
          if ((((*(byte *)(param_1 + 0xc1) & 2) == 0) &&
              (cVar4 = (**(code **)(*param_1 + 0x4b8))(), cVar4 == '\0')) &&
             (cVar4 = (**(code **)(*param_1 + 0x4b4))(), cVar4 == '\0')) {
            iVar7 = (**(code **)(*DAT_104f2cf0 + 0x78))();
            goto LAB_101f0ab9;
          }
          if ((char)param_1[0x539] != '\0') {
            iVar7 = (**(code **)(*DAT_104f2cf0 + 0x78))();
            iVar7 = iVar7 + 0xc;
            pfVar6 = local_c;
            (**(code **)(*DAT_104f2cf0 + 0x78))(pfVar6,iVar7);
            FUN_1000cc00(pfVar6,iVar7);
            iVar7 = (**(code **)(*DAT_104f2cf0 + 0x78))();
            iVar7 = iVar7 + 0x24;
            puVar9 = &uStack_18;
            (**(code **)(*DAT_104f2cf0 + 0x78))(puVar9,iVar7);
            FUN_1000cc00(puVar9,iVar7);
            iVar7 = FUN_101f05e0(param_1,0);
            local_28 = *(float *)(iVar7 + 8) - (fStack_4 - fStack_10);
          }
        }
        else {
          iVar7 = (**(code **)(*DAT_104f2cf0 + 0x78))();
          if (local_28 < *(float *)(iVar7 + 8)) {
            iVar7 = (**(code **)(*DAT_104f2cf0 + 0x78))();
LAB_101f0ab9:
            local_28 = *(float *)(iVar7 + 8);
          }
        }
      }
    }
    else {
      iVar7 = 0;
      if ((_DAT_10542684 & 0x200) != 0) {
        iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      local_28 = *(float *)(iVar7 * 0x10 + 0x2c + DAT_1054268c);
    }
  }
  if (*(char *)((int)param_1 + 0x8b) == '\0') {
    uVar8 = FUN_1014b930();
    pfVar6 = (float *)FUN_101f0450(local_c,param_3,param_4,local_28,uVar8);
    fVar2 = pfVar6[1];
    fVar1 = pfVar6[2];
    *param_2 = *pfVar6;
    param_2[1] = fVar2;
    param_2[2] = fVar1;
    return param_2;
  }
  iVar7 = (**(code **)(*param_1 + 0x3d0))();
  if (iVar7 == 6) {
    iVar7 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    *unaff_retaddr = *(float *)(iVar7 + 0x60);
    fVar2 = *(float *)(iVar7 + 0x68);
    unaff_retaddr[1] = *(float *)(iVar7 + 100);
    unaff_retaddr[2] = fVar2;
    return unaff_retaddr;
  }
LAB_101f08d8:
  *unaff_retaddr = unaff_ESI;
  unaff_retaddr[1] = local_30;
  unaff_retaddr[2] = 0.0;
  return unaff_retaddr;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __thiscall FUN_101f0b70(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x128))();
  if (iVar1 != 2) {
    if (iVar1 - 3U != 0) {
      return iVar1 - 3U & 0xffffff00;
    }
    if ((((param_2 == 0x12) || (param_2 == 0x14)) || (param_2 == 0x13)) || (param_2 == 0x11)) {
      return 1;
    }
    return 0;
  }
  uVar3 = 0;
  if (((param_2 == 0x12) || (param_2 == 0x14)) || ((param_2 == 0x13 || (param_2 == 0x11))))
  goto switchD_101f0c34_caseD_5;
  iVar1 = 0;
  if ((_DAT_1053ed54 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uVar2 = (iVar1 + 3) * 0x10;
  if (*(int *)(uVar2 + DAT_1053ed5c) == 0) goto switchD_101f0c34_caseD_8;
  iVar1 = param_1[0x5c7];
  if (iVar1 == 0xd) {
    uVar2 = 0;
  }
  else {
    if (iVar1 == 0xe) {
      uVar2 = param_2 - 5;
      uVar3 = uVar2;
      switch(param_2) {
      case 5:
      case 6:
      case 7:
      case 10:
      case 0xb:
        goto switchD_101f0c34_caseD_5;
      default:
        goto switchD_101f0c34_caseD_8;
      }
    }
    uVar2 = iVar1 - 0xf;
    if ((uVar2 != 0) || (param_2 < 5)) goto switchD_101f0c34_caseD_8;
    uVar3 = 0;
    if (param_2 < 8) goto switchD_101f0c34_caseD_5;
  }
  uVar3 = uVar2;
  if (param_2 == 9) {
switchD_101f0c34_caseD_5:
    return uVar3 & 0xffffff00;
  }
switchD_101f0c34_caseD_8:
  return CONCAT31((int3)(uVar2 >> 8),1);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __fastcall FUN_101f0c60(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  
  iVar4 = (**(code **)(*param_1 + 0x128))();
  if (iVar4 == 2) {
    fVar1 = (float)param_1[0x69c];
    iVar4 = 0;
    if ((_DAT_10543a34 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10543a3c) + fVar1;
    fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
    uVar5 = CONCAT22((short)((uint)(iVar4 * 0x10) >> 0x10),
                     (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                     (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) goto LAB_101f0cb9;
    if (param_1[0x5c7] == 9) {
      uVar5 = FUN_101ee7b0();
      if ((char)uVar5 != '\0') goto LAB_101f0cb9;
    }
  }
  uVar5 = FUN_101dcca0(3);
  if ((((char)uVar5 == '\0') || ((*(byte *)(param_1 + 0xc1) & 1) != 0)) &&
     ((char)param_1[0x6b0] == '\0')) {
    uVar5 = FUN_101ef8e0();
    if (((char)uVar5 == '\0') || (param_1[0x928] != 2)) {
      uVar5 = FUN_101f01a0();
      if (uVar5 == 0) {
        lVar6 = FUN_101ee9d0(param_1[0x5cb]);
        uVar5 = (uint)lVar6;
        if (((char)lVar6 == '\0') &&
           ((lVar6 < 0x43500000000 ||
            ((0x437ffffffff < lVar6 && ((int)((ulonglong)lVar6 >> 0x20) != 0x4ea)))))) {
          cVar3 = FUN_1014b930();
          return (uint)(cVar3 == '\0');
        }
      }
    }
  }
LAB_101f0cb9:
  return uVar5 & 0xffffff00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_101f0d50(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uStack_4;
  
  if ((*(char *)((int)param_1 + 0x8b) == '\0') && (*(char *)((int)param_1 + 0x19e5) != '\0')) {
    return 1;
  }
  if (param_1[0x5cb] == 0x49b) {
    return 1;
  }
  if (param_1[0x5cb] == 0x49d) {
    return 1;
  }
  iVar2 = (**(code **)(*param_1 + 0x128))();
  if (iVar2 == 2) {
    cVar1 = FUN_1014b930();
    if (cVar1 != '\0') {
      return 1;
    }
    cVar1 = FUN_101d1480();
    if (cVar1 != '\0') {
      return 1;
    }
    cVar1 = FUN_101eed60();
    if (cVar1 != '\0') {
      return 1;
    }
    cVar1 = FUN_101c9ae0();
    if (cVar1 != '\0') {
      return 1;
    }
    iVar2 = 0;
    if ((_DAT_1054a824 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1054a82c) != 0) {
      cVar1 = FUN_101eedd0();
      if (cVar1 != '\0') {
        return 1;
      }
      cVar1 = FUN_101eee10();
      if (cVar1 != '\0') {
        return 1;
      }
    }
    iVar2 = param_1[0x5cb];
    if (0x434 < iVar2) {
      if (iVar2 < 0x438) {
        return 1;
      }
      if (iVar2 == 0x4ea) {
        return 1;
      }
    }
    uStack_4 = 0x3f400000;
    if (param_1[0x928] == 2) {
      uStack_4 = 0x3fc00000;
    }
    else if (param_1[0x928] == 0) {
      uStack_4 = 0x3f000000;
    }
    cVar1 = FUN_101c6950();
    if ((cVar1 != '\0') && (cVar1 = FUN_101ef8b0(uStack_4), cVar1 != '\0')) {
      return 1;
    }
  }
  piVar3 = (int *)FUN_101dccd0();
  if ((((piVar3 == (int *)0x0) || (cVar1 = (**(code **)(*piVar3 + 700))(), cVar1 != '\0')) &&
      ((piVar3 = (int *)(**(code **)(*param_1 + 900))(), piVar3 == (int *)0x0 ||
       (cVar1 = (**(code **)(*piVar3 + 0x5cc))(), cVar1 != '\0')))) &&
     ((iVar2 = FUN_101f0220(), iVar2 == 0 && (iVar2 = FUN_101eec10(), iVar2 == 0)))) {
    iVar2 = 0;
    if ((_DAT_1053ed54 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((((*(int *)((iVar2 + 3) * 0x10 + DAT_1053ed5c) == 0) ||
         (iVar2 = (**(code **)(*param_1 + 0x128))(), iVar2 != 2)) || (param_1[0x5c7] != 0)) &&
       ((cVar1 = FUN_10058260(param_1), cVar1 == '\0' || ((float)param_1[0x52a] <= 2000.0)))) {
      uVar4 = FUN_101c68d0();
      return uVar4;
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101f0f70(int *param_1)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (*(char *)((int)param_1 + 0x8b) != '\0') {
    return;
  }
  local_18 = *(float *)PTR_DAT_104aa844 - (float)param_1[0x695];
  if (0.0 < local_18) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x234))();
    local_18 = 1.0 / local_18;
    fVar3 = (float10)FUN_102be220(*piVar1,param_1[0x692]);
    fStack_c = (float)(fVar3 * (float10)local_18);
    fVar3 = (float10)FUN_102be220(piVar1[1],param_1[0x693]);
    fVar4 = (float10)local_18;
    param_1[0x68f] = (int)(float)(fVar4 * ((float10)fStack_c - (float10)(float)param_1[0x68c]));
    param_1[0x690] = (int)(float)(fVar4 * (fVar3 * fVar4 - (float10)(float)param_1[0x68d]));
    param_1[0x691] = (int)(float)(-(float10)(float)param_1[0x68e] * fVar4);
    param_1[0x68c] = (int)fStack_c;
    param_1[0x68d] = (int)(float)(fVar3 * fVar4);
    param_1[0x68e] = 0;
    param_1[0x692] = *piVar1;
    param_1[0x693] = piVar1[1];
    param_1[0x694] = piVar1[2];
    param_1[0x695] = *(int *)PTR_DAT_104aa844;
  }
  if ((*(byte *)(param_1 + 0xc1) & 1) == 0) {
LAB_101f10da:
    if ((((*(char *)((int)param_1 + 0x8b) != '\0') || (*(char *)((int)param_1 + 0x19e5) == '\0')) &&
        ((char)param_1[0x6b0] == '\0')) && ((char)param_1[0x8c5] == '\0')) {
      FUN_101e29b0();
      goto LAB_101f1138;
    }
  }
  else {
    iVar2 = 0;
    if ((_DAT_1053fccc & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    local_18 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_1053fcd4);
    FUN_100446a0();
    if (local_18 * local_18 <=
        (float)param_1[0x45] * (float)param_1[0x45] + (float)param_1[0x46] * (float)param_1[0x46] +
        (float)param_1[0x47] * (float)param_1[0x47]) goto LAB_101f10da;
  }
  if ((float)param_1[0x689] <= 0.0) {
    fVar3 = (float10)FUN_100c8250();
    local_18 = (float)fVar3;
    FUN_1000e4f0(&local_18);
  }
LAB_101f1138:
  fVar3 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((float)param_1[0x68f] * (float)param_1[0x68f] +
                              (float)param_1[0x690] * (float)param_1[0x690] +
                              (float)param_1[0x691] * (float)param_1[0x691]);
  fStack_14 = (float)fVar3;
  iVar2 = 0;
  if ((_DAT_1053fd44 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_10 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_1053fd4c);
  local_18 = (float)FUN_10019700();
  fStack_14 = (float)(int)local_18 * fStack_14;
  fVar3 = (float10)(**(code **)(*param_1 + 0x44c))();
  if ((float10)fStack_10 <= (float10)fStack_14 / fVar3) {
    fStack_10 = -1.0;
    FUN_1000e4f0(&fStack_10);
  }
  else if ((float)param_1[0x68b] <= 0.0) {
    fVar3 = (float10)FUN_100c8250();
    fStack_10 = (float)fVar3;
    FUN_1000e4f0(&fStack_10);
    return;
  }
  return;
}



void __fastcall FUN_101f1220(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_101dccd0();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x290))();
    if ((*(uint *)(param_1 + 0xffc) & uVar2) != 0) {
      (**(code **)(*piVar1 + 0x294))();
    }
    uVar2 = (**(code **)(*piVar1 + 0x290))();
    if ((*(uint *)(param_1 + 0x1000) & uVar2) != 0) {
      (**(code **)(*piVar1 + 0x298))();
    }
    (**(code **)(*piVar1 + 0x27c))();
  }
  FUN_101f0f70();
  FUN_10019d30();
  return;
}



void __thiscall FUN_101f1290(int param_1,float param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  
  uVar2 = (uint)param_2;
  cVar1 = param_2._0_1_;
  if (param_2._0_1_ == '\0') {
    if (0.0 < *(float *)(param_1 + 0x247c)) {
      param_2 = -1.0;
      FUN_1000e4f0(&param_2);
    }
  }
  else if (*(float *)(param_1 + 0x247c) <= 0.0) {
    fVar4 = (float10)FUN_100c8250();
    param_2 = (float)fVar4;
    FUN_1000e4f0(&param_2);
  }
  if ((uint)*(byte *)(param_1 + 0x2468) == (uVar2 & 0xff)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
    if ((int)((uint)*(byte *)(param_1 + 0x2468) - (uVar2 & 0xff)) < 1) {
      iVar3 = -1;
    }
  }
  if (iVar3 != 0) {
    *(char *)(param_1 + 0x2468) = cVar1;
  }
  return;
}



void FUN_101f1330(void)

{
  float10 fVar1;
  float local_4;
  
  fVar1 = (float10)FUN_100c8250();
  local_4 = (float)fVar1;
  FUN_1000e4f0(&local_4);
  return;
}



void __thiscall FUN_101f1360(int param_1,undefined4 *param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2[1];
  local_c = *param_2;
  local_4 = param_2[2];
  FUN_100ccd80(&local_c);
  if (*(char *)(param_1 + 0x2468) == '\0') {
    param_2 = (undefined4 *)0xbf800000;
    FUN_1000e4f0(&param_2);
  }
  return;
}



void FUN_101f13c0(void)

{
  float10 fVar1;
  float local_4;
  
  fVar1 = (float10)FUN_100c8250();
  local_4 = (float)fVar1;
  FUN_1000e4f0(&local_4);
  return;
}



int __thiscall FUN_101f13f0(int *param_1,int param_2,undefined4 *param_3)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x104];
  iVar2 = param_1[1];
  if (iVar2 < iVar3 + 1) {
    if (param_1[2] < 0) {
      FUN_100b3e80(param_1[3]);
    }
    FUN_10227a50((iVar3 - iVar2) + 1);
  }
  param_1[0x104] = param_1[0x104] + 1;
  iVar3 = (param_1[0x104] - param_2) + -1;
  param_1[0x105] = *param_1;
  if (0 < iVar3) {
    _Src = (void *)(*param_1 + param_2 * 4);
    _memmove((void *)((int)_Src + 4),_Src,iVar3 * 4);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
  }
  return param_2;
}



undefined4 * __thiscall FUN_101f1480(undefined4 *param_1,undefined4 param_2)

{
  FUN_1015bb90(param_2);
  *param_1 = CTraceFilterSimpleListNoGhosts::vftable;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int * __thiscall FUN_101f14a0(int *param_1,float param_2,float param_3,undefined1 *param_4)

{
  uint uVar1;
  float10 fVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  float *pfVar10;
  bool bVar11;
  float10 fVar12;
  float unaff_retaddr;
  bool bVar13;
  int *piStack_e18;
  float fStack_e14;
  int *piStack_e10;
  int *piStack_e0c;
  int *piStack_e08;
  int *piStack_e04;
  float fStack_e00;
  float fStack_dfc;
  float fStack_df8;
  float fStack_df4;
  float fStack_df0;
  float fStack_dec;
  float fStack_de8;
  float fStack_de4;
  float fStack_de0;
  float fStack_ddc;
  int *piStack_dd8;
  int *local_dd4;
  float fStack_dd0;
  float fStack_dcc;
  float fStack_dc8;
  float fStack_dc4;
  float fStack_dc0;
  float fStack_dbc;
  float fStack_db8;
  float fStack_db4;
  float fStack_db0;
  float fStack_dac;
  undefined **ppuStack_da8;
  float fStack_da4;
  float fStack_da0;
  undefined **appuStack_d98 [4];
  int iStack_d88;
  undefined4 uStack_d84;
  int iStack_d80;
  undefined4 uStack_d7c;
  int iStack_d78;
  undefined1 auStack_d74 [12];
  float fStack_d68;
  float fStack_d64;
  float fStack_d60;
  float afStack_d5c [3];
  undefined1 auStack_d50 [16];
  undefined1 auStack_d40 [8];
  undefined1 auStack_d38 [44];
  float fStack_d0c;
  int *piStack_cec;
  undefined1 auStack_ce4 [12];
  float fStack_cd8;
  float fStack_cd4;
  float fStack_cd0;
  float fStack_cb8;
  undefined1 auStack_c90 [20];
  undefined4 uStack_c7c;
  int *piStack_c44;
  undefined1 *puStack_c3c;
  undefined4 uStack_c38;
  int iStack_c34;
  undefined4 uStack_c30;
  undefined1 auStack_c2c [1024];
  int *piStack_82c;
  undefined1 *puStack_828;
  undefined1 *puStack_824;
  undefined4 uStack_820;
  int iStack_81c;
  undefined4 uStack_818;
  undefined1 auStack_814 [1024];
  int iStack_414;
  undefined1 *puStack_410;
  int iStack_40c;
  
  if ((!NAN(param_3) && param_3 < 0.0 != (param_3 == 0.0)) || (param_2 < param_3)) {
    param_3 = param_2;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  local_dd4 = param_1;
  piVar5 = (int *)(**(code **)(*param_1 + 900))();
  if (((piVar5 == (int *)0x0) || (iVar6 = (**(code **)(*piVar5 + 0x580))(), iVar6 != 9)) ||
     ((char)piVar5[0x2d2] == '\0')) {
    uVar1 = param_1[0x6b2];
    if ((((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
        (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) &&
       (((uVar1 = param_1[0x6b1], uVar1 == 0xffffffff ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
        (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)))) {
      cVar4 = FUN_101eec40();
      if (cVar4 != '\0') {
        if (param_4 != (undefined1 *)0x0) {
          iVar6 = FUN_101b1450();
          *param_4 = iVar6 != 0;
        }
        piVar5 = (int *)FUN_101b1450();
        return piVar5;
      }
      FUN_1001a030(&fStack_dc0,0,auStack_d40);
      fStack_d64 = fStack_dc0 * param_3;
      fStack_d60 = fStack_dbc * param_3;
      afStack_d5c[0] = fStack_db8 * param_3;
      fStack_db0 = fStack_dc0 * param_2;
      fStack_dac = fStack_dbc * param_2;
      ppuStack_da8 = (undefined **)(fStack_db8 * param_2);
      (**(code **)(*param_1 + 0x230))(&fStack_df0);
      FUN_1017ec00(auStack_d74);
      FUN_1015bb90(4);
      appuStack_d98[0] = CTraceFilterSimpleListNoGhosts::vftable;
      FUN_1015bbc0(param_1);
      fStack_dd0 = fStack_df4 + fStack_db4;
      fStack_dcc = fStack_df0 + fStack_db0;
      fStack_dc8 = fStack_dec + fStack_dac;
      FUN_10010ff0(&fStack_df4,&fStack_dd0,0x4200608b,appuStack_d98,auStack_c90);
      iVar6 = 0;
      fStack_de8 = 0.0;
      piStack_e0c = (int *)0x0;
      bVar13 = false;
      piStack_e04 = (int *)0x0;
      if ((_DAT_104df5ec & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar6 = *(int *)((iVar6 + 3) * 0x10 + DAT_104df5f4);
      iVar7 = (**(code **)(param_1[2] + 0x24))();
      if (iVar6 == iVar7) {
        FUN_100bda40(auStack_d74,&DAT_1056cffc,unaff_retaddr,0xff,0xff,0,0x20,0,0x3c23d70a);
      }
      fStack_db8 = unaff_retaddr * unaff_retaddr;
      piStack_e08 = (int *)(param_2 * param_2);
      if ((piStack_c44 != (int *)0x0) &&
         (cVar4 = (**(code **)(*param_1 + 0x3c8))(piStack_c44,0), cVar4 != '\0')) {
        iVar6 = FUN_10016cc0();
        piStack_e18 = *(int **)(iVar6 + 8);
        iVar6 = (**(code **)(param_1[0x62] + 8))();
        iVar6 = (**(code **)(param_1[0x62] + 4))(*(float *)(iVar6 + 8) + (float)piStack_e18);
        FUN_10018e10(uStack_c7c,*(float *)(iVar6 + 8) + (float)piStack_e18);
        fVar12 = (float10)FUN_100b8580(auStack_d74);
        fStack_e14 = (float)fVar12;
        if (fVar12 < (float10)fStack_db8) {
          piStack_e18 = piStack_e08;
          bVar11 = true;
          cVar4 = (**(code **)(*piStack_c44 + 0x214))();
          if (cVar4 != '\0') {
            FUN_101bbdb0(piStack_c44);
            cVar4 = FUN_1014b970();
            if (cVar4 == '\0') {
              if ((unaff_retaddr == 96.0) && (9216.0 < fStack_e14)) {
                bVar11 = false;
              }
              piStack_e18 = (int *)0x46100000;
              if (!bVar11) goto LAB_101f18c1;
            }
          }
          fStack_de8 = 1.0;
          piStack_e0c = piStack_c44;
          piStack_e04 = (int *)(**(code **)(*piStack_c44 + 0xd8))(param_1);
          if ((unaff_retaddr == param_2) || (fStack_e14 <= (float)piStack_e18)) {
            bVar13 = true;
          }
        }
      }
LAB_101f18c1:
      puStack_c3c = auStack_c2c;
      puStack_828 = auStack_c2c;
      uStack_c38 = 0x100;
      uStack_820 = 0x100;
      puStack_824 = auStack_814;
      iStack_c34 = -1;
      iStack_81c = -1;
      uStack_c30 = 0;
      piStack_82c = (int *)0x0;
      uStack_818 = 0;
      iStack_414 = 0;
      puStack_410 = puStack_824;
      FUN_1009f1e0(auStack_d74,unaff_retaddr + 32.0,0,0x80);
      piVar5 = (int *)FUN_1009e6c0();
      piVar3 = piStack_e0c;
      while (piStack_e18 = piVar5, piVar5 != (int *)0x0) {
        if (((piVar5 != param_1) && (piVar3 != piVar5)) &&
           (cVar4 = (**(code **)(*param_1 + 0x3c8))(piVar5,0), cVar4 != '\0')) {
          FUN_101f13f0(piStack_82c,&piStack_e18);
          iVar6 = (**(code **)(*piVar5 + 0xd8))(param_1);
          if (iVar6 != 2) {
            piStack_e10 = piVar5;
            FUN_101f13f0(iStack_414,&piStack_e10);
          }
        }
        iStack_40c = iStack_40c + 1;
        piVar5 = (int *)FUN_1009e6c0();
      }
      if (0 < iStack_414) {
        FUN_1015bbe0(iStack_414,puStack_824);
      }
      local_dd4 = piStack_82c;
      piStack_e10 = (int *)0x0;
      if (0 < (int)piStack_82c) {
        do {
          piVar5 = *(int **)(puStack_c3c + (int)piStack_e10 * 4);
          piStack_e18 = (int *)(**(code **)(*piVar5 + 0xd8))(param_1);
          if ((int)piStack_e04 <= (int)piStack_e18) {
            fVar12 = (float10)FUN_100b8580(auStack_d74);
            fStack_e14 = (float)fVar12;
            if (fVar12 <= (float10)fStack_db8) {
              if ((unaff_retaddr == param_2) ||
                 (fVar2 = (float10)(float)piStack_e08,
                 (!NAN(fVar12) && !NAN(fVar2)) && fVar12 < fVar2 != (fVar12 == fVar2))) {
                bVar11 = true;
              }
              else {
                bVar11 = false;
              }
              if (bVar13) {
                if (!bVar11) goto LAB_101f1dfa;
              }
              cVar4 = (**(code **)(*piVar5 + 0x214))();
              if ((cVar4 != '\0') && (unaff_retaddr == 96.0)) {
                if (9216.0 < fStack_e14) goto LAB_101f1dfa;
              }
              FUN_100b8360(piVar5 + 100,piVar5 + 0x67,afStack_d5c,auStack_d50);
              pfVar10 = &fStack_d68;
              if (!bVar11) {
                pfVar10 = &fStack_db4;
              }
              cVar4 = FUN_100ba170(&fStack_df4,pfVar10,afStack_d5c,auStack_d50,0x3f800000,
                                   auStack_ce4,0);
              if (cVar4 == '\0') {
                ppuStack_da8 = (undefined **)(*pfVar10 * 0.5 + fStack_df4);
                fStack_da4 = pfVar10[1] * 0.5 + fStack_df0;
                fStack_da0 = pfVar10[2] * 0.5 + fStack_dec;
                uVar8 = (**(code **)(*piVar5 + 0x10c))(&fStack_df4,&ppuStack_da8,&fStack_de4,0);
                FUN_102bdf50(uVar8);
              }
              else {
                fStack_de4 = fStack_cd8;
                fStack_de0 = fStack_cd4;
                fStack_ddc = fStack_cd0;
              }
              FUN_100b84c0(&fStack_de4,&fStack_dd0);
              iVar6 = 0;
              if ((_DAT_104df5ec & 0x200) != 0) {
                iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              iVar6 = *(int *)((iVar6 + 3) * 0x10 + DAT_104df5f4);
              iVar7 = (**(code **)(piStack_dd8[2] + 0x24))();
              if (iVar6 == iVar7) {
                FUN_100bd160(&fStack_de4,0x40a00000,0xff,0xff,0,1,0x3dcccccd);
                FUN_100bd160(&fStack_dd0,0x40a00000,0xff,0,0xff,1,0x3dcccccd);
              }
              fStack_e00 = fStack_dd0 - fStack_df4;
              fStack_dfc = fStack_dcc - fStack_df0;
              fStack_df8 = fStack_dc8 - fStack_dec;
              (*(code *)PTR_FUN_104d4da8)();
              iVar6 = 0;
              fStack_e14 = fStack_dfc * fStack_dc0 +
                           fStack_df8 * fStack_dbc + fStack_e00 * fStack_dc4;
              if ((_DAT_104df40c & 0x200) != 0) {
                iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              if (*(float *)(iVar6 * 0x10 + 0x2c + DAT_104df414) <= fStack_e14) {
                if (((bVar13) || (!bVar11)) &&
                   (!((NAN(fStack_e14) || NAN(fStack_de8)) ||
                     fStack_e14 < fStack_de8 == (fStack_e14 == fStack_de8)))) {
                  if ((int)piStack_e18 <= (int)piStack_e04) goto LAB_101f1dfa;
                }
                FUN_10010ff0(&fStack_df4,&fStack_dd0,0x4200608b,appuStack_d98,auStack_d38);
                if ((fStack_d0c == 1.0) || (piStack_cec == piVar5)) {
                  fStack_de8 = fStack_e14;
                  piStack_e04 = piStack_e18;
                  piStack_e0c = piVar5;
                  bVar13 = bVar11;
                }
                else {
                  uVar8 = (**(code **)(*piVar5 + 0x10c))(0x4200608b,appuStack_d98,auStack_d38);
                  FUN_10010ff0(&fStack_df4,uVar8);
                  if (fStack_d0c != 1.0) {
                    if (piStack_cec != piVar5) goto LAB_101f1dfa;
                  }
                  fStack_de8 = fStack_e14;
                  piStack_e04 = piStack_e18;
                  piStack_e0c = piVar5;
                  bVar13 = bVar11;
                }
              }
            }
          }
LAB_101f1dfa:
          piStack_e10 = (int *)((int)piStack_e10 + 1);
          param_1 = piStack_dd8;
        } while ((int)piStack_e10 < (int)local_dd4);
      }
      iVar6 = 0;
      if ((_DAT_104df574 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar6 = *(int *)((iVar6 + 3) * 0x10 + DAT_104df57c);
      iVar7 = (**(code **)(param_1[2] + 0x24))();
      piVar5 = piStack_e0c;
      if (iVar6 == iVar7) {
        if (piStack_e0c == (int *)0x0) {
          pcVar9 = "no usable entity found";
        }
        else {
          pcVar9 = (char *)thunk_FUN_10040ff0();
        }
        Msg("Radial using: %s\n",pcVar9);
      }
      piStack_e08 = piVar5;
      if (piVar5 == (int *)0x0) {
        iVar6 = 1;
        piStack_e10 = (int *)0x3f59999a;
        if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
          do {
            piVar5 = (int *)FUN_1015b0a0(iVar6);
            if (piVar5 != (int *)0x0) {
              cVar4 = (**(code **)(*piVar5 + 0x214))();
              if ((((cVar4 != '\0') && (piVar5 != param_1)) &&
                  ((*(char *)((int)piVar5 + 0x8b) == '\0' &&
                   ((*(char *)((int)piVar5 + 0x19e5) != '\0' && ((char)piVar5[0x6b0] == '\0'))))))
                 && ((uVar1 = piVar5[0x921], uVar1 == 0xffffffff ||
                     ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) !=
                       uVar1 >> 0xc ||
                      (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)))))) {
                iVar7 = (**(code **)(*piVar5 + 0x128))();
                if (iVar7 == 2) {
                  pfVar10 = (float *)(**(code **)(*piVar5 + 0x28))();
                  fStack_e00 = *pfVar10;
                  fStack_dfc = pfVar10[1];
                  fStack_df8 = pfVar10[2];
                  if (((char)piVar5[0x8c5] != '\0') &&
                     (iVar7 = (**(code **)(*param_1 + 0x28))(), fStack_df8 < *(float *)(iVar7 + 8)))
                  {
                    iVar7 = (**(code **)(*DAT_104f2cf0 + 0x78))();
                    fStack_df8 = *(float *)(iVar7 + 8) + fStack_df8;
                  }
                  pfVar10 = (float *)(**(code **)(*param_1 + 0x230))(afStack_d5c);
                  fStack_de4 = fStack_e00 - *pfVar10;
                  fStack_de0 = fStack_dfc - pfVar10[1];
                  fStack_ddc = fStack_df8 - pfVar10[2];
                  if (fStack_ddc * fStack_ddc + fStack_de0 * fStack_de0 + fStack_de4 * fStack_de4 <
                      9216.0) {
                    (*(code *)PTR_FUN_104d4da8)();
                    local_dd4 = (int *)(fStack_de0 * fStack_dc0 +
                                       fStack_ddc * fStack_dbc + fStack_de4 * fStack_dc4);
                    if ((NAN((float)local_dd4) || NAN((float)piStack_e10)) ||
                        (float)local_dd4 < (float)piStack_e10 ==
                        ((float)local_dd4 == (float)piStack_e10)) {
                      FUN_1015b250(0,0,0);
                      ppuStack_da8 = CTraceFilterNoNPCsOrPlayer::vftable;
                      uVar8 = (**(code **)(*param_1 + 0x230))
                                        (auStack_d50,0x2006041,&ppuStack_da8,auStack_ce4);
                      FUN_10010ff0(&fStack_e00,uVar8);
                      if (fStack_cb8 == 1.0) {
                        piStack_e10 = local_dd4;
                        bVar13 = true;
                        piStack_e08 = piVar5;
                      }
                    }
                  }
                }
              }
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 <= *(int *)(PTR_DAT_104aa844 + 0x14));
        }
      }
      if (param_3 != 0.0) {
        *(bool *)param_3 = bVar13;
      }
      iStack_414 = 0;
      if (-1 < iStack_81c) {
        if (puStack_824 != (undefined1 *)0x0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(puStack_824);
          puStack_824 = (undefined1 *)0x0;
        }
        uStack_820 = 0;
      }
      puStack_410 = puStack_824;
      if (-1 < iStack_81c) {
        if (puStack_824 != (undefined1 *)0x0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(puStack_824);
          puStack_824 = (undefined1 *)0x0;
        }
        uStack_820 = 0;
      }
      piStack_82c = (int *)0x0;
      if (-1 < iStack_c34) {
        if (puStack_c3c != (undefined1 *)0x0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(puStack_c3c);
          puStack_c3c = (undefined1 *)0x0;
        }
        uStack_c38 = 0;
      }
      puStack_828 = puStack_c3c;
      if (-1 < iStack_c34) {
        if (puStack_c3c != (undefined1 *)0x0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(puStack_c3c);
          puStack_c3c = (undefined1 *)0x0;
        }
        uStack_c38 = 0;
      }
      uStack_d7c = 0;
      if (-1 < iStack_d80) {
        if (iStack_d88 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_d88);
          iStack_d88 = 0;
        }
        uStack_d84 = 0;
      }
      if ((-1 < iStack_d80) && (iStack_d88 != 0)) {
        iStack_d78 = iStack_d88;
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_d88);
      }
      return piStack_e08;
    }
    if (param_4 != (undefined1 *)0x0) {
      uVar1 = param_1[0x6b2];
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      *param_4 = iVar6 != 0;
    }
    uVar1 = param_1[0x6b2];
    if ((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) {
      return *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
  }
  return (int *)0x0;
}



void __thiscall FUN_101f2280(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  float10 fVar2;
  
  fVar2 = (float10)(**(code **)(*DAT_104f31d4 + 0x10))(param_2);
  *(float *)(param_1 + 4) = (float)fVar2;
  uVar1 = (**(code **)(*DAT_104f31d4 + 0xc))(param_2);
  *(undefined1 *)(param_1 + 8) = uVar1;
  return;
}



void __fastcall FUN_101f22b0(undefined4 *param_1)

{
  *param_1 = CSoundDurationCache::vftable;
  return;
}



void __fastcall FUN_101f22c0(int param_1)

{
  undefined1 local_200 [512];
  
  FUN_102c53f0(local_200,*(undefined4 *)(param_1 + 0x34),0x200);
  FUN_102c5970(local_200,".manifest",0x200);
  (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0x28))(local_200,&DAT_10372604);
  return;
}



bool FUN_101f2320(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_418;
  undefined1 *puStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined1 *puStack_408;
  undefined4 uStack_404;
  char acStack_218 [24];
  undefined1 local_200 [508];
  undefined4 uStack_4;
  
  uStack_404 = 0x200;
  puStack_408 = local_200;
  uStack_40c = param_1;
  uStack_410 = 0x101f234b;
  (**(code **)(*DAT_10562cc4 + 0x90))();
  uStack_410 = 0x200;
  uStack_418 = uStack_4;
  puStack_414 = (undefined1 *)&uStack_40c;
  (**(code **)(*DAT_10562cc4 + 0x90))();
  iVar1 = __stricmp(acStack_218,(char *)&uStack_418);
  return iVar1 < 0;
}



uint FUN_101f2390(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_101f2320(param_2,param_3,*param_1);
  if (cVar1 == '\0') {
    cVar1 = FUN_101f2320(param_3,param_2,*param_1);
    return (uint)(cVar1 != '\0');
  }
  return 0xffffffff;
}



int __thiscall FUN_101f23d0(int *param_1,undefined4 *param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[3];
  *(undefined1 *)(param_1 + 6) = 1;
  if (param_1[1] < iVar2 + 1) {
    FUN_100a4d60((iVar2 - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - iVar2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    _Src = (void *)(*param_1 + iVar2 * 8);
    _memmove((void *)((int)_Src + 8),_Src,iVar3 * 8);
  }
  puVar1 = (undefined4 *)(*param_1 + iVar2 * 8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
  }
  return iVar2;
}



undefined1 __fastcall FUN_101f2440(int *param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uStack_4;
  
  if ((*(byte *)((int)param_1 + 0x15) & 1) != 0) {
    uStack_4 = (int *)((uint)param_1 & 0xffffff);
    FUN_102cd140(param_1,&DAT_103e8cb4,(int)&uStack_4 + 3);
    return uStack_4._3_1_;
  }
  uStack_4 = param_1;
  cVar2 = FUN_102cbe50(1);
  if (cVar2 == '\0') {
    return 0;
  }
  uVar1 = *(undefined1 *)((param_1[3] - param_1[8]) + *param_1);
  param_1[3] = param_1[3] + 1;
  return uVar1;
}



void __thiscall FUN_101f2490(int param_1,int *param_2)

{
  undefined1 uVar1;
  char cVar2;
  
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    FUN_1014af50();
  }
  else {
    FUN_102ccaf0(param_2,&DAT_1038242c,(double)*(float *)(param_1 + 4));
  }
  uVar1 = *(undefined1 *)(param_1 + 8);
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    cVar2 = FUN_102cc160();
    if (cVar2 != '\0') {
      *(undefined1 *)((param_2[4] - param_2[8]) + *param_2) = uVar1;
      param_2[4] = param_2[4] + 1;
      FUN_102cc1b0();
      return;
    }
  }
  else {
    FUN_102ccaf0(param_2,&DAT_103e8cb4,uVar1);
  }
  return;
}



void __thiscall FUN_101f2510(int param_1,undefined4 param_2)

{
  char cVar1;
  
  FUN_1014afc0(&param_2,&DAT_1038242c);
  *(undefined4 *)(param_1 + 4) = param_2;
  cVar1 = FUN_101f2440();
  *(bool *)(param_1 + 8) = cVar1 != '\0';
  return;
}



void __fastcall FUN_101f2550(int param_1)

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
         (puVar4 = (ushort *)FUN_101d56c0(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0x18) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0x18 + *(int *)(param_1 + 4)) = uVar7;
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



void __fastcall FUN_101f2610(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = CUtlCachedFileData<>::vftable;
  FUN_101f2550();
  iVar1 = param_1[0xb];
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_100012f0(*(undefined4 *)(param_1[8] + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  param_1[0xb] = 0;
  if (-1 < (int)param_1[10]) {
    if (param_1[8] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[8]);
      param_1[8] = 0;
    }
    param_1[9] = 0;
  }
  iVar1 = param_1[8];
  param_1[0xc] = iVar1;
  if (-1 < (int)param_1[10]) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[8] = 0;
    }
    param_1[9] = 0;
  }
  FUN_101f2550();
  *(undefined2 *)(param_1 + 6) = 0xffff;
  if (-1 < (int)param_1[4]) {
    if (param_1[2] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[2]);
      param_1[2] = 0;
    }
    param_1[3] = 0;
  }
  *(undefined2 *)((int)param_1 + 0x1a) = 0xffff;
  if (-1 < (int)param_1[4]) {
    if (param_1[2] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[2]);
      param_1[2] = 0;
    }
    param_1[3] = 0;
  }
  return;
}



undefined4 __thiscall FUN_101f2700(undefined4 param_1,byte param_2)

{
  FUN_101f2610();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_101f2720(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  if ((DAT_104bc528 & 0x10) == 0) {
    return;
  }
  bVar2 = DAT_104bc528 & 0xef;
  if ((DAT_104bc528 & 8) != 0) {
    DAT_104bc528 = bVar2;
    FUN_101d7390();
    FUN_101f2550();
    return;
  }
  bVar1 = DAT_104bc528 & 4;
  DAT_104bc528 = bVar2;
  if (bVar1 != 0) {
    cVar3 = FUN_101f22c0();
    if (cVar3 == '\0') {
      FUN_101d66a0();
    }
  }
  FUN_101f2550();
  return;
}



void __thiscall FUN_101f2770(int param_1,char param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ushort *puVar7;
  rsize_t rVar8;
  ushort *puVar9;
  int *piVar10;
  char cStack_22d;
  undefined4 local_22c;
  int *local_228;
  int local_224 [2];
  void *local_21c;
  undefined4 local_218;
  int local_214;
  rsize_t local_210;
  undefined4 local_20c;
  undefined4 local_208;
  char local_204 [4];
  undefined1 local_200 [512];
  
  if (param_2 != '\0') {
    uVar2 = FUN_101d5e80();
    uVar2 = uVar2 & 0xffff;
    if (uVar2 == 0xffff) {
      return;
    }
    do {
      (**(code **)(*DAT_10562cc4 + 0x90))(*(int *)(param_1 + 8) + 8 + uVar2 * 0x18,local_200,0x200);
      FUN_101d77c0(local_200);
      uVar2 = FUN_101d64e0(uVar2);
      uVar2 = uVar2 & 0xffff;
    } while (uVar2 != 0xffff);
    return;
  }
  local_21c = (void *)0x0;
  local_218 = 0;
  local_214 = 0;
  local_210 = 0;
  local_20c = 0;
  local_208 = 0;
  local_204[0] = '\0';
  uVar2 = FUN_101d5e80();
  piVar10 = (int *)(uVar2 & 0xffff);
  if (piVar10 != (int *)0xffff) {
    do {
      local_22c = *(undefined4 *)(*(int *)(param_1 + 8) + 8 + (int)piVar10 * 0x18);
      local_228 = piVar10;
      FUN_101f23d0(&local_22c);
      uVar2 = FUN_101d64e0(piVar10);
      rVar8 = local_210;
      piVar10 = (int *)(uVar2 & 0xffff);
    } while (piVar10 != (int *)0xffff);
    if ((local_204[0] != '\0') && (local_204[0] = '\0', 1 < (int)local_210)) {
      local_22c = local_208;
      local_228 = local_224;
      _qsort_s(local_21c,local_210,8,FUN_101f2390,&local_22c);
    }
    if (rVar8 != 0) {
      (**(code **)(*DAT_10562cc4 + 0x14))();
      piVar10 = (int *)0x0;
      if (0 < (int)rVar8) {
        do {
          puVar7 = (ushort *)((int)local_21c + (int)piVar10 * 8 + 4);
          iVar3 = (**(code **)(*DAT_10562cc4 + 0x160))
                            (*(int *)(param_1 + 8) + 8 + (uint)*puVar7 * 0x18);
          local_228 = piVar10;
          if ((int)piVar10 < (int)rVar8) {
            puVar9 = puVar7;
            do {
              iVar4 = (**(code **)(*DAT_10562cc4 + 0x160))
                                (*(int *)(param_1 + 8) + 8 + (uint)*puVar9 * 0x18);
              if (iVar4 != iVar3) break;
              local_228 = (int *)((int)local_228 + 1);
              puVar9 = puVar9 + 4;
            } while ((int)local_228 < local_214);
          }
          (**(code **)(*DAT_10562cc4 + 0x90))
                    (*(int *)(param_1 + 8) + 8 + (uint)*puVar7 * 0x18,local_204,0x200);
          FUN_102c5200(local_200);
          cStack_22d = (char)((uint)iVar3 >> 0x18);
          bVar1 = true;
          if ((*(byte *)(param_1 + 0x48) & 1) == 0) {
            if (cStack_22d == '\0') {
              iVar3 = (**(code **)(*DAT_10562cc4 + 0x164))(local_200,&DAT_10389ac0);
              bVar1 = param_3 < iVar3;
            }
          }
          else {
            bVar1 = false;
          }
          if ((int)piVar10 < local_224[0]) {
            iVar3 = local_224[0] - (int)piVar10;
            do {
              iVar4 = *(int *)(param_1 + 8) + 8 + (uint)*puVar7 * 0x18;
              if (*(int *)(*(int *)(param_1 + 8) + 0x10 + (uint)*puVar7 * 0x18) == -2) {
                if (bVar1) {
                  (**(code **)(*DAT_10562cc4 + 0x90))(iVar4,local_200,0x200);
                  if (*(int *)(param_1 + 0x44) == 1) {
                    iVar5 = (**(code **)(DAT_10562cc4[1] + 0x18))(&local_20c);
                    *(int *)(iVar4 + 8) = iVar5;
                    if (iVar5 == -1) {
                      *(undefined4 *)(iVar4 + 8) = 0;
                    }
                  }
                  else {
                    uVar6 = (**(code **)(DAT_10562cc4[1] + 0x34))(&local_20c,&DAT_10389ac0);
                    *(undefined4 *)(iVar4 + 8) = uVar6;
                  }
                }
                else {
                  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
                }
              }
              puVar7 = puVar7 + 4;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          piVar10 = (int *)(local_224[0] + 1);
          rVar8 = local_210;
        } while ((int)piVar10 < (int)local_210);
      }
      if (local_214 < 0) {
        return;
      }
      if (local_21c == (void *)0x0) {
        return;
      }
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_21c);
      return;
    }
  }
  FUN_101499e0();
  return;
}



// WARNING: Removing unreachable block (ram,0x101f2b08)
// WARNING: Removing unreachable block (ram,0x101f2b1f)
// WARNING: Removing unreachable block (ram,0x101f2b0f)
// WARNING: Removing unreachable block (ram,0x101f2b3a)
// WARNING: Removing unreachable block (ram,0x101f2cef)
// WARNING: Removing unreachable block (ram,0x101f2b47)
// WARNING: Removing unreachable block (ram,0x101f2b5e)
// WARNING: Removing unreachable block (ram,0x101f2b52)
// WARNING: Removing unreachable block (ram,0x101f2b75)
// WARNING: Removing unreachable block (ram,0x101f2b82)
// WARNING: Removing unreachable block (ram,0x101f2ba1)
// WARNING: Removing unreachable block (ram,0x101f2ba8)
// WARNING: Removing unreachable block (ram,0x101f2bbf)
// WARNING: Removing unreachable block (ram,0x101f2baf)
// WARNING: Removing unreachable block (ram,0x101f2bda)
// WARNING: Removing unreachable block (ram,0x101f2c73)
// WARNING: Removing unreachable block (ram,0x101f2c67)
// WARNING: Removing unreachable block (ram,0x101f2c8a)
// WARNING: Removing unreachable block (ram,0x101f2c95)
// WARNING: Removing unreachable block (ram,0x101f2c9b)
// WARNING: Removing unreachable block (ram,0x101f2c9e)
// WARNING: Removing unreachable block (ram,0x101f2cbe)
// WARNING: Removing unreachable block (ram,0x101f2cc4)
// WARNING: Removing unreachable block (ram,0x101f2ccc)
// WARNING: Removing unreachable block (ram,0x101f2cde)

void __thiscall FUN_101f2a90(int param_1,undefined4 *param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 auStack_26e [42];
  int iStack_244;
  int iStack_23c;
  undefined1 local_230 [560];
  
  *param_4 = 0;
  FUN_102cc850(0,0);
  (**(code **)(*DAT_10562cc4 + 0x144))(*param_2,local_230,0);
  (**(code **)(DAT_10562cc4[1] + 0xc))(*param_2);
  FUN_102cc2b0(auStack_26e + -10,4);
  DevMsg("Discarding repository \'%s\' due to cache system version change\n",
         *(undefined4 *)(param_1 + 0x34));
  *param_4 = 1;
  if ((-1 < iStack_23c) && (iStack_244 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_244);
  }
  return;
}



void __thiscall FUN_101f2d50(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_EBX;
  int unaff_ESI;
  int iVar4;
  undefined1 auStack_26a [2];
  undefined4 *puStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_24c;
  int iStack_248;
  int iStack_244;
  byte bStack_23f;
  int iStack_23c;
  undefined4 local_238;
  uint uStack_234;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined1 auStack_224 [548];
  
  *param_3 = 0;
  uStack_260 = *param_2;
  local_238 = 0;
  uStack_264 = 4;
  puStack_268 = &local_238;
  (*(code *)**(undefined4 **)(DAT_10562cc4 + 4))();
  if (iStack_244 == 2) {
    uStack_24c = 0;
    (*(code *)**(undefined4 **)(DAT_10562cc4 + 4))(&uStack_24c);
    if (unaff_ESI == *(int *)(param_1 + 0x38)) {
      uStack_24c = 0;
      (*(code *)**(undefined4 **)(DAT_10562cc4 + 4))(&uStack_24c,4,*param_2);
      if (unaff_ESI == *(int *)(param_1 + 0x40)) {
        puStack_268 = (undefined4 *)0x0;
        (*(code *)**(undefined4 **)(DAT_10562cc4 + 4))(&puStack_268,4,*param_2);
        FUN_102cc850(0);
        iStack_248 = 0;
        if (0 < unaff_EBX) {
          do {
            iVar4 = 4;
            (*(code *)**(undefined4 **)(DAT_10562cc4 + 4))(auStack_26a + 0x16);
            iStack_23c = 0;
            local_238 = 0;
            uStack_234 = uStack_234 & 0xffffff00;
            uStack_228 = 0;
            uStack_22c = 0xffffffff;
            FUN_102cc1b0();
            FUN_102cc250(uStack_260);
            uVar2 = (*(code *)**(undefined4 **)(DAT_10562cc4 + 4))(iStack_248,uStack_260,*param_2);
            FUN_102cbf60(0,0);
            FUN_102cc7d0(0,uVar2);
            FUN_102ccba0(auStack_224,0x200);
            uVar3 = FUN_101d7710(auStack_224);
            iVar1 = *(int *)(param_1 + 8) + 8 + (uVar3 & 0xffff) * 0x18;
            if ((bStack_23f & 1) == 0) {
              FUN_10064720(auStack_26a + -6);
            }
            else {
              iVar4 = 0;
              FUN_102cd140(auStack_26a + 0x16,&DAT_1038254c,auStack_26a + -6);
            }
            *(int *)(iVar1 + 4) = iVar4;
            if ((iVar4 == -1) && (*(int *)(param_1 + 0x44) == 1)) {
              *(undefined4 *)(iVar1 + 4) = 0;
            }
            (**(code **)(**(int **)(*(int *)(param_1 + 0x20) + *(int *)(iVar1 + 0xc) * 4) + 4))
                      (auStack_26a + 0x16);
            iStack_248 = iStack_248 + 1;
          } while (iStack_248 < unaff_EBX);
        }
        if ((-1 < (int)uStack_234) && (iStack_23c != 0)) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
        }
        goto LAB_101f2f98;
      }
      Msg("Discarding repository \'%s\' due to meta checksum change\n",
          *(undefined4 *)(param_1 + 0x34));
    }
    else {
      Msg("Discarding repository \'%s\' due to version change\n",*(undefined4 *)(param_1 + 0x34));
    }
  }
  else {
    DevMsg("Discarding repository \'%s\' due to cache system version change\n");
  }
  *param_3 = 1;
LAB_101f2f98:
  (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0xc))();
  return;
}



// WARNING: Removing unreachable block (ram,0x101f30a1)
// WARNING: Removing unreachable block (ram,0x101f30a7)

undefined4 __fastcall FUN_101f2fc0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined *puStack_14;
  
  if ((*(byte *)(param_1 + 0x48) & 0x10) != 0) {
    return 1;
  }
  *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 0x10;
  if ((*(char **)(param_1 + 0x34) == (char *)0x0) || (**(char **)(param_1 + 0x34) == '\0')) {
    puStack_14 = (undefined *)0x101f30df;
    Error();
    return 0;
  }
  if (*(code **)(param_1 + 0x3c) == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x3c))();
  }
  uStack_1c = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  puStack_14 = &DAT_10372604;
  puStack_18 = &DAT_103a4418;
  iVar2 = (**(code **)(*(int *)(DAT_10562cc4 + 4) + 8))();
  if (iVar2 == 0) {
    if ((*(byte *)(param_1 + 0x48) & 2) == 0) {
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 8;
    }
    return 1;
  }
  uVar1 = (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0x34))
                    (*(undefined4 *)(param_1 + 0x34),&DAT_10372604);
  iVar2 = (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0x1c))(iVar2);
  if (iVar2 < 0x100001) {
    FUN_101f2a90(&uStack_1c,iVar2,(int)register0x00000010 + -0x1d);
  }
  else {
    FUN_101f2d50(&uStack_1c,(int)register0x00000010 + -0x1d);
  }
  FUN_101f2770(0,uVar1);
  return 1;
}



undefined1 FUN_101f30f0(void)

{
  FUN_101f2fc0();
  return 1;
}



undefined ** FUN_101f3100(void)

{
  return &PTR_LAB_104bc5cc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101f3110(void)

{
  if ((_DAT_1053ff5c & 1) == 0) {
    _DAT_1053ff5c = _DAT_1053ff5c | 1;
    FUN_100c78d0(&DAT_1053fea8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1053fee4,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c78d0(&DAT_1053ff20,"m_order",0x4c8,4,0,0);
  }
  FUN_100c7610(&DAT_1053fee4,2,"DT_SurvivorPosition");
  return 1;
}



void __fastcall FUN_101f31f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0x41200000;
  local_14 = 0x41200000;
  local_10 = 0x41200000;
  local_c = 0xc1200000;
  local_8 = 0xc1200000;
  local_4 = 0xc1200000;
  iVar1 = *DAT_104f31ac;
  uVar2 = (**(code **)(*(int *)(param_1 + -0xc) + 0x2c))(0xff,0x32,0x32,0xff,0x3c23d70a);
  uVar2 = (**(code **)(*(int *)(param_1 + -0xc) + 0x28))(&local_c,&local_18,uVar2);
  (**(code **)(iVar1 + 4))(uVar2);
  return;
}



void FUN_101f3270(void)

{
  FUN_10245e20();
  FUN_10245e20();
  return;
}



undefined4 __thiscall FUN_101f3280(undefined4 param_1,byte param_2)

{
  FUN_1000bc80();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



int FUN_101f32a0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = FUN_1000bd70(param_1,param_2);
  if ((((param_2 != (int *)0x0) && (cVar1 = (**(code **)(*param_2 + 0x214))(), cVar1 != '\0')) &&
      (iVar2 != -2)) &&
     (((param_1 < 6 && (piVar3 = (int *)FUN_101bbdb0(param_2), piVar3 != (int *)0x0)) &&
      (iVar4 = (**(code **)(*piVar3 + 0x128))(), iVar4 == 2)))) {
    iVar4 = 0;
    cVar1 = FUN_101ddd10(7);
    if (cVar1 != '\0') {
      iVar4 = FUN_10323720();
    }
    iVar2 = iVar2 + iVar4;
  }
  return iVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_101f3320(void)

{
  int iVar1;
  
  if (DAT_1053ff79 == '\0') {
    DAT_1053ff79 = '\x01';
    FUN_1000bb20("AMMO_TYPE_PISTOL",2,1,0,0,"ammo_pistol_max",0x45160000,0,10,0xe);
    FUN_1000bb20("AMMO_TYPE_HUNTINGRIFLE",0x80000002,1,0,0,"ammo_huntingrifle_max",0x45160000,0,10,
                 0xe);
    FUN_1000bb20("AMMO_TYPE_ASSAULTRIFLE",0x80000002,1,0,0,"ammo_assaultrifle_max",0x45160000,0,10,
                 0xe);
    FUN_1000bb20("AMMO_TYPE_MINIGUN",0x80000002,1,0,0,"ammo_minigun_max",0x45160000,0,10,0xe);
    FUN_1000bb20("AMMO_TYPE_SMG",2,1,0,0,"ammo_smg_max",0x44fa0000,0,5,10);
    FUN_1000bb20("AMMO_TYPE_BUCKSHOT",0xa0000002,1,0,0,"ammo_buckshot_max",0x44480000,0,3,6);
    FUN_1000bb20("AMMO_TYPE_TURRET",2,1,0,0,"ammo_turret_max",0x45160000,0,10,0xe);
    FUN_1000bb20("AMMO_TYPE_PIPEBOMB",0x40,1,0,0,"ammo_pipebomb_max",0x3f800000,0,4,8);
    FUN_1000bb20("AMMO_TYPE_MOLOTOV",0x40,1,0,0,"ammo_molotov_max",0x3f800000,0,4,8);
    FUN_1000bb20("AMMO_TYPE_PAINPILLS",0,1,0,0,"ammo_painpills_max",0x3f800000,0,4,8);
    FUN_1000bb20("AMMO_TYPE_FIRSTAID",0,1,0,0,"ammo_firstaid_max",0x3f800000,0,4,8);
  }
  iVar1 = 0;
  if ((_DAT_1053edcc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar1 + 3) * 0x10 + DAT_1053edd4) != 0) != (bool)DAT_1053ff78) {
    iVar1 = 0;
    if ((_DAT_1053edcc & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    DAT_1053ff78 = *(int *)((iVar1 + 3) * 0x10 + DAT_1053edd4) != 0;
    if ((bool)DAT_1053ff78) {
      FUN_102c6690(4);
      FUN_102c6690(4);
      FUN_102c6690(2);
      return &DAT_105404a8;
    }
    FUN_102c6690(1);
    FUN_102c6690(1);
    FUN_102c6690(0xffffffff);
  }
  return &DAT_105404a8;
}



undefined4 FUN_101f35e0(int param_1,int param_2)

{
  float fVar1;
  
  fVar1 = (float)(param_1 + param_2) * 0.01;
  if (fVar1 <= 1.0) {
    if ((fVar1 < 0.03) || (fVar1 <= 0.15)) {
      return 0;
    }
    if (!NAN(fVar1) && fVar1 < 0.5 != (fVar1 == 0.5)) {
      return 1;
    }
  }
  return 2;
}



void FUN_101f3650(undefined1 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = 0xa1;
    param_1[1] = 0x19;
    param_1[2] = 0x19;
    param_1[3] = 0xff;
    return;
  }
  param_1[3] = 0xff;
  if (param_2 == 1) {
    *param_1 = 0xd8;
    param_1[1] = 0x92;
    param_1[2] = 0xc;
    return;
  }
  *param_1 = 10;
  param_1[1] = 0xb1;
  param_1[2] = 0x32;
  return;
}



undefined1 FUN_101f36a0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined1 uVar4;
  int iVar5;
  
  piVar1 = param_1;
  (**(code **)*param_1)();
  uVar4 = 1;
  param_1 = (int *)0x1;
  iVar5 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      piVar3 = (int *)FUN_1015b0a0(iVar5);
      if ((((piVar3 != (int *)0x0) && (cVar2 = (**(code **)(*piVar3 + 0x214))(), cVar2 != '\0')) &&
          (cVar2 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(iVar5), cVar2 != '\0')) &&
         (cVar2 = (**(code **)(*piVar1 + 4))(piVar3), cVar2 == '\0')) {
        param_1 = (int *)0x0;
        uVar4 = 0;
        break;
      }
      iVar5 = iVar5 + 1;
      uVar4 = 1;
    } while (iVar5 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  (**(code **)(*piVar1 + 8))(param_1);
  return uVar4;
}



undefined4 * __thiscall FUN_101f38c0(undefined4 *param_1,undefined4 param_2)

{
  float10 fVar1;
  
  *param_1 = DrawPlayerAttachmentGlowStencils::vftable;
  (**(code **)(*DAT_104f31a8 + 0x98))(param_2,0,0,param_1 + 1);
  fVar1 = (float10)(**(code **)(*DAT_104f31a8 + 0x14))();
  param_1[0x19] = (float)fVar1;
  return param_1;
}



void __fastcall FUN_101f3900(int param_1)

{
  (**(code **)(*DAT_104f31a8 + 0x10))(*(undefined4 *)(param_1 + 100));
  (**(code **)(*DAT_104f31a8 + 0xa0))(param_1 + 4);
  return;
}



undefined4 * FUN_101f3930(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return &DAT_10541800 + iVar1 * 0x4b;
}



void __fastcall thunk_FUN_101c2c20(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  FUN_10245e20();
  iVar1 = FUN_10001310(0x14c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_101c24e0();
  }
  *(int **)(param_1 + 0x10) = piVar2;
  (**(code **)(*piVar2 + 0x374))(DAT_104f31e4,DAT_104f31e8);
  puVar3 = (undefined4 *)FUN_10244d20();
                    // WARNING: Could not recover jumptable at 0x101c2c6d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)*puVar3)();
  return;
}



void __fastcall FUN_101f3960(int param_1)

{
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}



void __thiscall FUN_101f3970(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | param_2;
  return;
}



void __thiscall FUN_101f3980(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & ~param_2;
  return;
}



void __fastcall FUN_101f3990(int param_1)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  
  uVar1 = *(uint *)(param_1 + 0x50);
  if (uVar1 != *(uint *)(param_1 + 0x54)) {
    *(uint *)(param_1 + 0x54) = uVar1;
    if ((uVar1 & 1) != 0) {
      piVar2 = (int *)FUN_101c1910();
      pcVar3 = "DeathPanelOpen";
      (**(code **)(*piVar2 + 0x24))("DeathPanelOpen");
      FUN_102e30a0(pcVar3);
      return;
    }
    if ((uVar1 & 2) != 0) {
      piVar2 = (int *)FUN_101c1910();
      pcVar3 = "ZombieIntroPanelOpen";
      (**(code **)(*piVar2 + 0x24))("ZombieIntroPanelOpen");
      FUN_102e30a0(pcVar3);
      return;
    }
    piVar2 = (int *)FUN_101c1910();
    pcVar3 = "ResetChatPosition";
    (**(code **)(*piVar2 + 0x24))("ResetChatPosition");
    FUN_102e30a0(pcVar3);
  }
  return;
}



float10 __fastcall FUN_101f3a00(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  if (*(float *)(param_1 + 0x2c) <= *(float *)(param_1 + 0x30)) {
    fVar1 = *(float *)(param_1 + 0x30);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x2c);
  }
  fVar2 = (float10)fVar1;
  if (fVar2 <= (float10)*(float *)(param_1 + 0x28)) {
    fVar2 = (float10)*(float *)(param_1 + 0x28);
  }
  if (fVar2 <= (float10)*(float *)(param_1 + 0x34)) {
    fVar2 = (float10)*(float *)(param_1 + 0x34);
  }
  return (float10)1 - fVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 thunk_FUN_100a8f10(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1051e65c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_1051e664);
}



undefined4 __thiscall thunk_FUN_100a8610(int *param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_EBP;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  
  cVar1 = (**(code **)(*DAT_104f319c + 0x2c))();
  if (cVar1 != '\0') {
    return 1;
  }
  if (param_4 == (char *)0x0) {
LAB_100a86b4:
    piVar2 = (int *)FUN_100579a0();
    if (((piVar2 != (int *)0x0) && (iVar4 = (**(code **)(*piVar2 + 0x3d0))(), 1 < iVar4)) &&
       (iVar4 = (**(code **)(*param_1 + 0xa8))(param_2,param_3,param_4), iVar4 == 0)) {
      return 0;
    }
    iVar4 = (**(code **)(*param_1 + 0xa4))(param_2,param_3,param_4);
    if (iVar4 != 0) {
      if ((piVar2 == (int *)0x0) ||
         (piVar2 = (int *)(**(code **)(*piVar2 + 900))(), piVar2 == (int *)0x0)) {
        return 1;
      }
      uVar3 = (**(code **)(*piVar2 + 0x524))(unaff_EBP,param_3,param_4);
      return uVar3;
    }
  }
  else {
    iVar4 = 0xc;
    bVar7 = true;
    pcVar5 = param_4;
    pcVar6 = "messagemode";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
LAB_100a865c:
      if (param_2 != 0) {
        (**(code **)(*param_1 + 0x48))(1);
      }
      return 0;
    }
    iVar4 = 4;
    bVar7 = true;
    pcVar5 = param_4;
    pcVar6 = "say";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) goto LAB_100a865c;
    iVar4 = 0xd;
    bVar7 = true;
    pcVar5 = param_4;
    pcVar6 = "messagemode2";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (!bVar7) {
      iVar4 = 9;
      bVar7 = true;
      pcVar5 = param_4;
      pcVar6 = "say_team";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (!bVar7) goto LAB_100a86b4;
    }
    if (param_2 != 0) {
      (**(code **)(*param_1 + 0x48))(2);
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_101f3a60(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  
  piVar2 = (int *)FUN_101db4c0();
  if ((piVar2 != (int *)0x0) && (param_2 == 4)) {
    iVar3 = *param_1;
    *param_6 = 0x3f800000;
    fVar6 = (float10)(**(code **)(iVar3 + 0x94))();
    if (fVar6 < (float10)1.0) {
      iVar3 = 0;
      if ((_DAT_105412dc & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar4 = 0;
      *param_3 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_105412e4);
      if ((_DAT_10541354 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar3 = 0;
      *param_4 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_1054135c);
      if ((_DAT_105413cc & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *param_5 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_105413d4);
      return;
    }
    cVar1 = FUN_101dcca0(5);
    if (cVar1 == '\0') {
      piVar5 = (int *)thunk_FUN_100579a0();
      iVar3 = (**(code **)(*piVar5 + 0x3c0))();
      if (0 < iVar3) {
        iVar3 = 0;
        if ((_DAT_1054100c & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar4 = 0;
        *param_3 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10541014);
        if ((_DAT_10541084 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar3 = 0;
        *param_4 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_1054108c);
        if ((_DAT_105410fc & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        *param_5 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10541104);
        return;
      }
    }
    iVar3 = (**(code **)(*piVar2 + 0x128))();
    if (iVar3 == 3) {
      iVar3 = 0;
      if ((_DAT_10538cd4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar4 = 0;
      *param_3 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10538cdc);
      if ((_DAT_10538d4c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar3 = 0;
      *param_4 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_10538d54);
      if ((_DAT_10538dc4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *param_5 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10538dcc);
      return;
    }
    iVar3 = 0;
    if ((_DAT_10541174 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar4 = 0;
    *param_3 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_1054117c);
    if ((_DAT_105411ec & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar3 = 0;
    *param_4 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_105411f4);
    if ((_DAT_10541264 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *param_5 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_1054126c);
  }
  return;
}



void FUN_101f3d00(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_102c9d20("gameui");
  if (iVar2 != 0) {
    pcVar3 = (code *)FUN_102c9e80(iVar2);
    if ((pcVar3 != (code *)0x0) && (piVar4 = (int *)(*pcVar3)("GameUI011",0), piVar4 != (int *)0x0))
    {
      if (param_1 == 0) {
        piVar5 = (int *)FUN_1021cf30();
      }
      else if (param_1 == 2) {
        piVar5 = (int *)FUN_1022dca0();
      }
      else {
        piVar5 = (int *)FUN_1021efc0();
      }
      (**(code **)(*piVar5 + 0xf4))(0,1);
      (**(code **)(*piVar5 + 0x7c))(0);
      FUN_102d0df0(0,0);
      iVar1 = *piVar4;
      uVar6 = (**(code **)*piVar5)();
      (**(code **)(iVar1 + 0x60))(uVar6);
    }
    FUN_102c9e70(iVar2);
  }
  return;
}



void FUN_101f3db0(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_100579a0();
  if (iVar1 == 0) {
    return;
  }
  FUN_101ea860();
  FUN_101e9dd0();
  return;
}



void __fastcall FUN_101f3dd0(int param_1)

{
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)PTR_DAT_104aa844;
  return;
}



void __thiscall FUN_101f3de0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar1 = *(uint *)(param_1 + 0x1aa8);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      puVar3 = (undefined4 *)(param_1 + 0x1ab4);
      goto LAB_101f3e1c;
    }
  }
  puVar3 = &DAT_1056cff0;
LAB_101f3e1c:
  *param_2 = *puVar3;
  uVar2 = puVar3[2];
  param_2[1] = puVar3[1];
  param_2[2] = uVar2;
  return;
}



undefined4 __fastcall FUN_101f3e40(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1ac4);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



undefined4 FUN_101f3f10(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = ___RTDynamicCast(param_1,0,&C_NextBotCombatCharacter::RTTI_Type_Descriptor,
                           &C_Infected::RTTI_Type_Descriptor,0);
  if (((iVar2 != 0) && (*(char *)(iVar2 + 0x8b) == '\0')) &&
     (cVar1 = (**(code **)(*(int *)(iVar2 + 8) + 0x20))(), cVar1 == '\0')) {
    if (0.0 < *(float *)(iVar2 + 0xd24)) {
      (**(code **)(*DAT_104f31a8 + 0x10))(0);
      (**(code **)(*(int *)(iVar2 + 4) + 0x2c))(1);
      return 1;
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101f3f90(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_104ae1b8;
  if (*(char *)(param_1 + 0x88) != '\0') {
    DAT_104ae1d4 = 0;
    if (DAT_104ae1cc == '\0') {
      if (DAT_104ae1b8 != 0) {
        FUN_100ca650();
        FUN_100012f0(iVar1);
        DAT_104ae1b8 = 0;
      }
    }
    else if (DAT_104ae1b8 == 0) {
      FUN_10057680(DAT_104ae1c0,DAT_104ae1bc,_DAT_104ae1c4);
    }
    FUN_1016e250(0,0);
    *(undefined1 *)(param_1 + 0x88) = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101f4020(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 unaff_ESI;
  char cVar8;
  
  piVar4 = (int *)FUN_101bc310();
  if (piVar4 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    return;
  }
  bVar7 = false;
  if ((_DAT_10541fa8 & 1) == 0) {
    _DAT_10541fa8 = _DAT_10541fa8 | 1;
    FUN_102c6a70("mat_grain_scale_override");
  }
  cVar8 = (char)((uint)unaff_ESI >> 8);
  if (*(char *)((int)piVar4 + 0x8b) == '\0') {
    iVar5 = (**(code **)(*piVar4 + 0x128))();
    if (iVar5 == 2) {
      iVar5 = piVar4[0x67e];
      iVar6 = 0;
      if ((_DAT_10541f1c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      bVar7 = iVar5 == 2 || *(int *)((iVar6 + 3) * 0x10 + DAT_10541f24) != 0;
      goto LAB_101f4162;
    }
    if (iVar5 != 3) goto LAB_101f4162;
    cVar3 = FUN_10058260(piVar4);
    if (cVar3 != '\0') {
      (**(code **)(*piVar4 + 0x374))();
    }
    iVar5 = 0;
    if ((_DAT_10540db4 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    (**(code **)(*DAT_10541fa0 + 4))(*(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10540dbc));
    if (cVar8 != '\0') {
      fVar2 = 0.1;
      goto LAB_101f41af;
    }
  }
  else {
    FUN_1022e2e0();
LAB_101f4162:
    iVar5 = 0;
    if ((_DAT_10540d3c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    (**(code **)(*DAT_10541fa0 + 4))(*(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10540d44));
  }
  fVar2 = -0.1;
LAB_101f41af:
  if (*(float *)(param_1 + 0x28) + fVar2 <= 1.0) {
    if (cVar8 == '\0') {
      fVar2 = -0.1;
    }
    else {
      fVar2 = 0.1;
    }
    if (0.0 <= fVar2 + *(float *)(param_1 + 0x28)) {
      if (cVar8 == '\0') {
        fVar2 = -0.1;
      }
      else {
        fVar2 = 0.1;
      }
      fVar2 = fVar2 + *(float *)(param_1 + 0x28);
    }
    else {
      fVar2 = 0.0;
    }
  }
  else {
    fVar2 = 1.0;
  }
  *(float *)(param_1 + 0x28) = fVar2;
  if (bVar7) {
    fVar2 = 0.1;
  }
  else {
    fVar2 = -0.1;
  }
  if (fVar2 + *(float *)(param_1 + 0x2c) <= 1.0) {
    if (bVar7) {
      fVar2 = 0.1;
    }
    else {
      fVar2 = -0.1;
    }
    if (0.0 <= fVar2 + *(float *)(param_1 + 0x2c)) {
      if (bVar7) {
        fVar2 = 0.1;
      }
      else {
        fVar2 = -0.1;
      }
      fVar2 = fVar2 + *(float *)(param_1 + 0x2c);
    }
    else {
      fVar2 = 0.0;
    }
  }
  else {
    fVar2 = 1.0;
  }
  cVar8 = (char)((uint)unaff_ESI >> 0x10);
  *(float *)(param_1 + 0x2c) = fVar2;
  if (cVar8 == '\0') {
    fVar2 = -0.1;
  }
  else {
    fVar2 = 0.1;
  }
  if (fVar2 + *(float *)(param_1 + 0x30) <= 1.0) {
    if (cVar8 == '\0') {
      fVar2 = -0.1;
    }
    else {
      fVar2 = 0.1;
    }
    if (0.0 <= fVar2 + *(float *)(param_1 + 0x30)) {
      if (cVar8 == '\0') {
        fVar2 = -0.1;
      }
      else {
        fVar2 = 0.1;
      }
      fVar2 = fVar2 + *(float *)(param_1 + 0x30);
    }
    else {
      fVar2 = 0.0;
    }
  }
  else {
    fVar2 = 1.0;
  }
  cVar8 = (char)((uint)unaff_ESI >> 0x18);
  *(float *)(param_1 + 0x30) = fVar2;
  if (cVar8 == '\0') {
    fVar1 = -0.1;
  }
  else {
    fVar1 = 0.1;
  }
  if (fVar1 + *(float *)(param_1 + 0x34) <= 1.0) {
    if (cVar8 == '\0') {
      fVar1 = -0.1;
    }
    else {
      fVar1 = 0.1;
    }
    if (0.0 <= fVar1 + *(float *)(param_1 + 0x34)) {
      if (cVar8 == '\0') {
        fVar1 = -0.1;
      }
      else {
        fVar1 = 0.1;
      }
      fVar1 = *(float *)(param_1 + 0x34) + fVar1;
    }
    else {
      fVar1 = 0.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  *(float *)(param_1 + 0x34) = fVar1;
  if (fVar2 <= 0.0) {
    if (DAT_10540b30 != '\0') {
      FUN_102c66a0();
    }
    DAT_10540b30 = 0;
  }
  else {
    if (DAT_10540b30 == '\0') {
      iVar5 = 0;
      if ((_DAT_10540cc4 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      FUN_102c6670(*(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10540ccc));
    }
    DAT_10540b30 = 1;
  }
  if ((_DAT_10541fa8 & 2) == 0) {
    _DAT_10541fa8 = _DAT_10541fa8 | 2;
    FUN_102c6a70("mat_local_contrast_scale_override");
  }
  if ((_DAT_10541fa8 & 4) == 0) {
    _DAT_10541fa8 = _DAT_10541fa8 | 4;
    FUN_102c6a70("mat_local_contrast_edge_scale_override");
  }
  if ((_DAT_10541fa8 & 8) == 0) {
    _DAT_10541fa8 = _DAT_10541fa8 | 8;
    FUN_102c6a70("mat_local_contrast_vignette_start_override");
  }
  if ((_DAT_10541fa8 & 0x10) == 0) {
    _DAT_10541fa8 = _DAT_10541fa8 | 0x10;
    FUN_102c6a70("mat_local_contrast_vignette_end_override");
  }
  return;
}



void __fastcall FUN_101f43d0(int param_1)

{
  FUN_101f4020();
  FUN_100bbb50(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x28));
  FUN_100bbb50(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x2c));
  FUN_100bbb50(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x30));
  FUN_100bbb50(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x34));
  return;
}



void FUN_101f4440(float param_1,float *param_2,float *param_3,float *param_4)

{
  *param_2 = (*param_4 - *param_3) * param_1 + *param_3;
  param_2[1] = (param_4[1] - param_3[1]) * param_1 + param_3[1];
  param_2[2] = (param_4[2] - param_3[2]) * param_1 + param_3[2];
  param_2[3] = (param_4[3] - param_3[3]) * param_1 + param_3[3];
  param_2[4] = (param_4[4] - param_3[4]) * param_1 + param_3[4];
  param_2[5] = (param_4[5] - param_3[5]) * param_1 + param_3[5];
  return;
}



void __fastcall FUN_101f44b0(int param_1)

{
  byte *pbVar1;
  int *piVar2;
  
  piVar2 = DAT_105831c8;
  if (*(int *)(param_1 + 0x80) == 0) {
    return;
  }
  (**(code **)(*DAT_105831c8 + 100))();
  FUN_1011f190(0,0,0);
  FUN_1011f6e0(0,0);
  FUN_1011f6e0(1,0);
  pbVar1 = (byte *)(*(int *)(param_1 + 0x80) + 0x1a3c);
  *pbVar1 = *pbVar1 | 2;
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_1011f160();
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
                    // WARNING: Could not recover jumptable at 0x101f452a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x68))();
  return;
}



undefined4 FUN_101f4530(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  piVar1 = param_1;
  iVar3 = (**(code **)(*param_1 + 0x128))();
  if (((((iVar3 == 2) || (*(char *)((int)piVar1 + 0x8b) == '\0')) &&
       (cVar2 = FUN_101db9a0(), cVar2 == '\0')) &&
      ((piVar4 = (int *)FUN_101bc310(), piVar1 != piVar4 || (*(char *)((int)piVar1 + 0x8b) != '\0'))
      )) && ((iVar3 = (**(code **)(*piVar1 + 0x128))(), iVar3 != 3 ||
             ((cVar2 = FUN_101dcca0(5), cVar2 != '\0' && (*(char *)((int)piVar4 + 0x8b) == '\0')))))
     ) {
    FUN_101e0110(auStack_4,auStack_8,auStack_c,&param_1);
    if (0.0 < (float)param_1) {
      (**(code **)(piVar1[1] + 0x2c))(1);
    }
  }
  return 1;
}



void __thiscall FUN_101f45e0(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_100a9da0(param_2);
  piVar5 = (int *)thunk_FUN_100579a0();
  if (((piVar5 != (int *)0x0) && (*(char *)((int)piVar5 + 0x8b) != '\0')) &&
     (*(float *)PTR_DAT_104aa844 <= *(float *)(param_1 + 0x48) + 0.1)) {
    iVar6 = (**(code **)(*piVar5 + 0x3d0))();
    if (iVar6 == 5) {
      uVar2 = 0x41900000;
      goto LAB_101f466a;
    }
    iVar6 = (**(code **)(*piVar5 + 0x3d0))();
    if (iVar6 == 4) {
      uVar2 = 0x41100000;
      goto LAB_101f466a;
    }
    iVar6 = (**(code **)(*piVar5 + 0x3d0))();
    if (iVar6 == 6) {
      uVar2 = 0x41400000;
      goto LAB_101f466a;
    }
  }
  uVar2 = 0;
LAB_101f466a:
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  fVar4 = DAT_1056d004;
  fVar3 = DAT_1056cffc;
  fVar1 = *(float *)(param_1 + 0x4c);
  pcVar7 = "CHudCrosshair";
  *(float *)(param_2 + 0x38) = DAT_1056cffc + *(float *)(param_2 + 0x38);
  *(float *)(param_2 + 0x3c) = fVar1 + *(float *)(param_2 + 0x3c);
  *(float *)(param_2 + 0x40) = *(float *)(param_2 + 0x40) + fVar4;
  FUN_100e1720("CHudCrosshair");
  iVar6 = FUN_100e1ff0(pcVar7);
  if (iVar6 != 0) {
    fStack_c = -fVar3;
    fStack_8 = -fVar1;
    fStack_4 = -fVar4;
    FUN_100f11f0(&fStack_c);
  }
  return;
}



undefined4 FUN_101f4700(void)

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
         (piVar2 != (int *)0xfffffe1c)) {
        FUN_10117210("blood_bleedout",1,0xffffffff);
        FUN_10117210("blood_incapacitated",1,0xffffffff);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return 1;
}



undefined4 FUN_101f4790(void)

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
         (cVar1 = FUN_101f4530(piVar2), cVar1 == '\0')) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return 1;
}



void __thiscall FUN_101f4810(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x14c);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x14c);
    *param_1 = iVar2;
  }
  return;
}



void __fastcall FUN_101f48c0(int param_1)

{
  float10 fVar1;
  
  if (0.0 < *(float *)(param_1 + 0x1b08)) {
    fVar1 = (float10)FUN_100c8250();
    fVar1 = ((float10)*(float *)(param_1 + 0x1b08) - fVar1) / (float10)*(float *)(param_1 + 0x1b04);
    if ((fVar1 < (float10)0) || ((float10)1 < fVar1)) {
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101f4910(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_10541714 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1054171c) != 0) {
    iVar1 = 0;
    if ((_DAT_105231b4 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_105231bc) != 0) {
      (**(code **)(*DAT_104f319c + 0x1c))("+voicerecord\n");
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101f4980(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_10541714 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1054171c) != 0) {
    (**(code **)(*DAT_104f319c + 0x1c))("-voicerecord force\n");
  }
  return;
}



undefined4 __thiscall FUN_101f49c0(int param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float fStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  piVar3 = (int *)FUN_101bc310();
  if ((((param_2 != piVar3) || (*(char *)((int)param_2 + 0x8b) != '\0')) &&
      (((iVar4 = (**(code **)(*param_2 + 0x128))(), iVar4 != 3 ||
        ((cVar2 = FUN_101dcca0(5), cVar2 != '\0' && (*(char *)((int)piVar3 + 0x8b) == '\0')))) ||
       ((cVar2 = FUN_101dcca0(3), cVar2 != '\0' && (cVar2 = FUN_101c7350(), cVar2 != '\0')))))) &&
     (cVar2 = (**(code **)(param_2[2] + 0x20))(), cVar2 == '\0')) {
    FUN_101e0110(&uStack_24,auStack_28,auStack_2c,&fStack_30);
    if (fStack_30 <= 0.0) {
      return 1;
    }
    (**(code **)(*DAT_104f31a8 + 0x10))(0);
    iVar4 = param_2[0x134];
    iVar5 = FUN_10002540();
    if (iVar5 != 0) {
      piVar3 = (int *)FUN_10002540();
      param_2[0x134] = *(int *)(*piVar3 + 0xe0) + -1;
    }
    (**(code **)(param_2[1] + 0x2c))(0x801);
    param_2[0x134] = iVar4;
    cVar2 = FUN_101db970();
    if ((cVar2 == '\0') && (iVar4 = (**(code **)(*param_2 + 0x128))(), iVar4 == 2)) {
      iVar4 = 1 << ((char)param_2[0x5f5] + 3U & 0x1f);
    }
    else if (*(int *)(param_1 + 0x68) == 0) {
      iVar4 = 2;
    }
    else {
      iVar4 = 1 << ((char)*(undefined4 *)(*(int *)(param_1 + 0x68) + 0x17d4) + 3U & 0x1f);
    }
    piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    uStack_10 = 0xffffffff;
    auStack_28[0] = 1;
    uStack_18 = 8;
    uStack_1c = 3;
    uStack_24 = 3;
    uStack_20 = 3;
    iStack_14 = iVar4;
    iStack_c = iVar4;
    (**(code **)(*piVar3 + 0x1d0))(auStack_28);
    iVar4 = (**(code **)(*param_2 + 0x128))();
    if (iVar4 == 2) {
      iVar4 = FUN_10016040();
      while (iVar4 != 0) {
        (**(code **)(*(int *)(iVar4 + 4) + 0x2c))(0x801);
        uVar1 = *(uint *)(iVar4 + 0x174);
        if ((uVar1 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
        }
      }
    }
    auStack_2c[0] = 0;
    (**(code **)(*piVar3 + 0x1d0))(auStack_2c);
    (**(code **)(*piVar3 + 0xc))();
    (**(code **)(*piVar3 + 4))();
  }
  return 1;
}



undefined4 FUN_101f4c10(int *param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float fStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  piVar3 = (int *)FUN_101bc310();
  if ((((param_1 != piVar3) || (*(char *)((int)param_1 + 0x8b) != '\0')) &&
      (((iVar4 = (**(code **)(*param_1 + 0x128))(), iVar4 != 3 ||
        ((cVar2 = FUN_101dcca0(5), cVar2 != '\0' && (*(char *)((int)piVar3 + 0x8b) == '\0')))) ||
       ((cVar2 = FUN_101dcca0(3), cVar2 != '\0' && (cVar2 = FUN_101c7350(), cVar2 != '\0')))))) &&
     (cVar2 = (**(code **)(param_1[2] + 0x20))(), cVar2 == '\0')) {
    FUN_101e0110(auStack_24,auStack_28,auStack_2c,&fStack_30);
    if (fStack_30 <= 0.0) {
      return 1;
    }
    (**(code **)(*DAT_104f31a8 + 0x10))(0);
    cVar2 = FUN_101db970();
    if ((cVar2 == '\0') && (iVar4 = (**(code **)(*param_1 + 0x128))(), iVar4 == 2)) {
      iVar4 = 1 << ((char)param_1[0x5f5] + 3U & 0x1f);
    }
    else {
      iVar4 = 2;
    }
    piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    uStack_c = 0xffffffff;
    auStack_24[0] = 1;
    uStack_14 = 8;
    uStack_18 = 3;
    uStack_20 = 3;
    uStack_1c = 3;
    iStack_10 = iVar4;
    iStack_8 = iVar4;
    (**(code **)(*piVar3 + 0x1d0))(auStack_24);
    iVar4 = (**(code **)(*param_1 + 0x128))();
    if (iVar4 == 2) {
      iVar4 = FUN_10016040();
      while (iVar4 != 0) {
        (**(code **)(*(int *)(iVar4 + 4) + 0x2c))(0x801);
        uVar1 = *(uint *)(iVar4 + 0x174);
        if ((uVar1 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
        }
      }
    }
    auStack_28[0] = 0;
    (**(code **)(*piVar3 + 0x1d0))(auStack_28);
    (**(code **)(*piVar3 + 0xc))();
    (**(code **)(*piVar3 + 4))();
  }
  return 1;
}



void FUN_101f4f60(void)

{
  FUN_1021e520();
  FUN_1021c960();
  FUN_1022ce30();
  FUN_101f44b0();
  FUN_101f3f90();
  FUN_10245e20();
  return;
}



void __fastcall FUN_101f4f90(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar2 = (float10)0;
  if (fVar2 < (float10)*(float *)(param_1 + 0xc4)) {
    fVar2 = (float10)FUN_100c8250();
    fVar2 = ((float10)*(float *)(param_1 + 0xc4) - fVar2) / (float10)*(float *)(param_1 + 0xc0);
    fVar1 = (float10)0;
    if ((fVar2 < (float10)0) || (fVar1 = (float10)1, (float10)1 < fVar2)) {
      fVar2 = fVar1;
    }
  }
  fVar2 = (float10)1 - fVar2;
  *(float *)(param_1 + 0xf8) =
       (float)(((float10)*(float *)(param_1 + 0xe0) - (float10)*(float *)(param_1 + 200)) * fVar2 +
              (float10)*(float *)(param_1 + 200));
  *(float *)(param_1 + 0xfc) =
       (float)(((float10)*(float *)(param_1 + 0xe4) - (float10)*(float *)(param_1 + 0xcc)) * fVar2 +
              (float10)*(float *)(param_1 + 0xcc));
  *(float *)(param_1 + 0x100) =
       (float)(((float10)*(float *)(param_1 + 0xe8) - (float10)*(float *)(param_1 + 0xd0)) * fVar2 +
              (float10)*(float *)(param_1 + 0xd0));
  *(float *)(param_1 + 0x104) =
       (float)(((float10)*(float *)(param_1 + 0xec) - (float10)*(float *)(param_1 + 0xd4)) * fVar2 +
              (float10)*(float *)(param_1 + 0xd4));
  *(float *)(param_1 + 0x108) =
       (float)(((float10)*(float *)(param_1 + 0xf0) - (float10)*(float *)(param_1 + 0xd8)) * fVar2 +
              (float10)*(float *)(param_1 + 0xd8));
  *(float *)(param_1 + 0x10c) =
       (float)(((float10)*(float *)(param_1 + 0xf4) - (float10)*(float *)(param_1 + 0xdc)) * fVar2 +
              (float10)*(float *)(param_1 + 0xdc));
  return;
}



void FUN_101f5080(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  (**(code **)(*piVar1 + 0x18))(param_1);
  (**(code **)(*piVar1 + 0x98))(0,0,param_1,param_2);
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x101f50d9. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101f50e0(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar3 = 0;
  if ((_DAT_105414bc & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  piVar4 = DAT_105831c8;
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_105414c4) == 0) {
    if (*(int *)(param_1 + 0x80) != 0) {
      (**(code **)(*DAT_105831c8 + 100))();
      FUN_1011f190(0,0,0);
      FUN_1011f6e0(0,0);
      FUN_1011f6e0(1,0);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x80) + 0x1a3c);
      *pbVar1 = *pbVar1 | 2;
      if (*(int *)(param_1 + 0x80) != 0) {
        FUN_1011f160();
        *(undefined4 *)(param_1 + 0x80) = 0;
      }
                    // WARNING: Could not recover jumptable at 0x101f5199. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 0x68))();
      return;
    }
  }
  else {
    piVar4 = (int *)FUN_101bc310();
    if (piVar4 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar4 + 0x518))();
      piVar7 = (int *)0x0;
      if (0 < iVar3) {
        piVar7 = (int *)FUN_100a23f0(iVar3);
      }
      if (piVar7 != *(int **)(param_1 + 0x84)) {
        FUN_101f44b0();
      }
      if (piVar7 != (int *)0x0) {
        uVar2 = piVar4[0x425];
        if ((uVar2 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
        }
        if ((piVar7 != piVar4) && (piVar7 != *(int **)(param_1 + 0x84))) {
          piStack_1c = DAT_105831c8;
          (**(code **)(*DAT_105831c8 + 100))();
          uVar9 = 0xffffffff;
          uVar8 = 1;
          uVar6 = DAT_1056cff0;
          uVar10 = DAT_1056cff4;
          uVar11 = DAT_1056cff8;
          uVar5 = FUN_101ffdd0(1,1,0xffffffff,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
          uVar6 = FUN_10117d40(uVar5,uVar8,uVar9,uVar6,uVar10,uVar11);
          FUN_1003f380(uVar6);
          if (*(int *)(param_1 + 0x80) != 0) {
            FUN_10117c40(*(int *)(param_1 + 0x80),1,piVar7,1,0,DAT_1056cff0,DAT_1056cff4,
                         DAT_1056cff8);
            uVar6 = (**(code **)(*piVar7 + 0x28))();
            FUN_1011f7d0(0,uVar6);
            uVar6 = (**(code **)(*piVar7 + 0x28))();
            FUN_1011f7d0(1,uVar6);
            FUN_1011f6e0(0,piVar7);
            FUN_1011f6e0(1,piVar7);
          }
          (**(code **)(*piStack_1c + 0x68))();
        }
      }
      if (*(int *)(param_1 + 0x80) != 0) {
        iVar3 = 0;
        if ((_DAT_10541534 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fStack_c = *(float *)(iVar3 * 0x10 + 0x2c + DAT_1054153c);
        fStack_8 = 0.0;
        fStack_4 = 0.0;
        FUN_1011f7d0(2,&fStack_c);
        FUN_101f3a60(4,&fStack_18,&fStack_14,&fStack_10,&piStack_1c);
        fStack_c = fStack_18 * (float)piStack_1c;
        fStack_8 = (float)piStack_1c * fStack_14;
        fStack_4 = (float)piStack_1c * fStack_10;
        FUN_1011f7d0(3,&fStack_c);
      }
      *(int **)(param_1 + 0x84) = piVar7;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101f53c0(int param_1,undefined4 *param_2)

{
  char cVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  char *pcVar5;
  float10 fVar6;
  char *pcStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  char *pcStack_180;
  char *pcStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 *puStack_170;
  undefined1 *puStack_16c;
  undefined1 *puStack_168;
  undefined1 *puStack_164;
  undefined4 *puStack_160;
  int iStack_15c;
  float fStack_158;
  float fStack_154;
  undefined1 *puStack_150;
  int *piStack_14c;
  char *pcStack_148;
  int iStack_144;
  uint uStack_12c;
  uint uStack_128;
  undefined4 uStack_124;
  float fStack_120;
  float fStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int *piStack_108;
  int *piStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined1 auStack_ec [8];
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [16];
  undefined1 auStack_cc [16];
  undefined **ppuStack_bc;
  undefined1 auStack_b8 [80];
  float fStack_68;
  undefined4 uStack_64;
  
  iStack_144 = 1;
  pcStack_148 = "RenderTargets";
  piStack_14c = (int *)0x103bcd48;
  puStack_150 = (undefined1 *)0x101f53ef;
  fVar3 = (float)(**(code **)(*DAT_10562cc8 + 0x134))();
  iVar4 = 0;
  if ((_DAT_105414bc & 0x200) != 0) {
    puStack_150 = (undefined1 *)0x101f540c;
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_105414c4) == 0) {
    puStack_150 = (undefined1 *)0x101f5430;
    (**(code **)(*(int *)*param_2 + 0x1b0))();
    puStack_150 = *(undefined1 **)(param_1 + 0xc);
    fStack_154 = *(float *)(param_1 + 8);
    iStack_15c = 0x101f543e;
    fStack_158 = fVar3;
    FUN_101f5080();
    puStack_150 = (undefined1 *)0x1;
    fStack_154 = 0.0;
    fStack_158 = 1.4013e-45;
    iStack_15c = 0x101f5451;
    (**(code **)(*(int *)*param_2 + 0x30))();
  }
  puStack_150 = auStack_b8;
  fStack_154 = 0.0;
  ppuStack_bc = DrawGlowStencils::vftable;
  fStack_158 = 0.0;
  iStack_15c = param_1;
  puStack_160 = (undefined4 *)0x101f547b;
  (**(code **)(*DAT_104f31a8 + 0x98))();
  puStack_160 = (undefined4 *)0x101f5488;
  fVar6 = (float10)(**(code **)(*DAT_104f31a8 + 0x14))();
  fStack_68 = (float)fVar6;
  puStack_160 = (undefined4 *)0x101f5494;
  uStack_64 = FUN_101db4c0();
  puStack_160 = (undefined4 *)auStack_cc;
  puStack_164 = (undefined1 *)0x101f54a8;
  FUN_101f36a0();
  iVar4 = 0;
  uStack_110 = CONCAT31(uStack_110._1_3_,1);
  uStack_f4 = 0;
  local_f8 = 0;
  uStack_fc = 0;
  iStack_100 = 3;
  piStack_104 = (int *)0x1;
  uStack_10c = 1;
  piStack_108 = (int *)0x1;
  if ((_DAT_105414bc & 0x200) != 0) {
    puStack_160 = (undefined4 *)0x101f54f1;
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_105414c4) != 0) {
    iVar4 = 0;
    if ((_DAT_105415ac & 0x200) != 0) {
      puStack_160 = (undefined4 *)0x101f5520;
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + DAT_105415b4) == 0) {
      uStack_110 = CONCAT31(uStack_110._1_3_,1);
      uStack_f4 = 0;
      local_f8 = 0xfa;
      uStack_fc = 0;
      iStack_100 = 3;
      piStack_104 = (int *)0x1;
      uStack_10c = 1;
      piStack_108 = (int *)0x1;
    }
  }
  puStack_160 = &uStack_110;
  puStack_164 = (undefined1 *)0x101f556c;
  (**(code **)(*(int *)*param_2 + 0x1d0))();
  puStack_164 = auStack_ec;
  puStack_168 = auStack_e4;
  puStack_16c = auStack_e0;
  puStack_170 = auStack_dc;
  uStack_174 = 0x101f5595;
  (**(code **)(*(int *)*param_2 + 0x9c))();
  uStack_174 = 0;
  uStack_178 = 1;
  pcStack_17c = "Other textures";
  pcStack_180 = "dev/ent_glow";
  uStack_184 = 0x101f55b2;
  piStack_108 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))();
  uStack_184 = 1;
  uStack_188 = 0;
  pcStack_18c = "$color";
  piStack_104 = (int *)(**(code **)(*piStack_108 + 0x2c))();
  iStack_100 = FUN_101db4c0();
  pcStack_148 = (char *)0x1;
  do {
    pcVar5 = pcStack_148;
    piStack_14c = (int *)FUN_1015b0a0();
    if ((((piStack_14c != (int *)0x0) &&
         (cVar1 = (**(code **)(*piStack_14c + 0x214))(), cVar1 != '\0')) &&
        (cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(), cVar1 != '\0')) &&
       (FUN_101e0110(&fStack_154,&fStack_158,&puStack_150,&fStack_120),
       NAN(fStack_120) || fStack_120 < 0.0 == (fStack_120 == 0.0))) {
      fStack_154 = fStack_154 * fStack_120;
      fStack_158 = fStack_158 * fStack_120;
      puStack_150 = (undefined1 *)(fStack_120 * (float)puStack_150);
      cVar1 = (char)piStack_14c[0x5f5];
      iVar4 = (**(code **)(*piStack_14c + 0x128))();
      if ((iVar4 != 2) || (cVar2 = FUN_101db970(), cVar2 != '\0')) {
        if (iStack_100 == 0) {
          cVar1 = '\x04';
        }
        else {
          cVar1 = (char)*(undefined4 *)(iStack_100 + 0x17d4);
        }
        FUN_101f3a60();
        iVar4 = 0;
        fStack_154 = fStack_154 * fStack_11c;
        fStack_158 = fStack_158 * fStack_11c;
        puStack_150 = (undefined1 *)(fStack_11c * (float)puStack_150);
        if ((_DAT_10538be4 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fStack_120 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10538bec);
        fStack_154 = fStack_154 * fStack_120;
        fStack_158 = fStack_158 * fStack_120;
        puStack_150 = (undefined1 *)(fStack_120 * (float)puStack_150);
      }
      (**(code **)(*piStack_104 + 0x24))(fStack_154,fStack_158,puStack_150);
      iVar4 = 0;
      if ((_DAT_10540ea4 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar4 + 3) * 0x10 + DAT_10540eac) != 0) {
        (**(code **)(*DAT_104f319c + 0x74))();
      }
      iVar4 = 0;
      if ((_DAT_105414bc & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar4 + 3) * 0x10 + DAT_105414c4) == 0) {
LAB_101f582d:
        uStack_12c = 1 << (cVar1 + 3U & 0x1f);
        iVar4 = 0;
        if ((_DAT_105415ac & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uStack_128 = uStack_12c;
        if (*(int *)((iVar4 + 3) * 0x10 + DAT_105415b4) != 0) {
          uStack_128 = uStack_12c | 0x80;
        }
        (**(code **)(*(int *)*param_2 + 0x1d0))();
      }
      else {
        iVar4 = 0;
        if ((_DAT_105415ac & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar4 + 3) * 0x10 + DAT_105415b4) != 0) goto LAB_101f582d;
      }
      iVar4 = 0;
      if ((_DAT_105414bc & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar4 + 3) * 0x10 + DAT_105414c4) == 0) {
        (**(code **)(*(int *)*param_2 + 0x19c))
                  (uStack_114,piStack_108,uStack_10c,uStack_110,uStack_118,0,0,0x3f800000,0x3f800000
                   ,uStack_110,uStack_118,0,1);
        pcVar5 = pcStack_148;
      }
      else {
        FUN_101dc650();
        pcVar5 = pcStack_148;
      }
    }
    pcStack_148 = (char *)((int)pcVar5 + 1);
    if (0x20 < (int)pcStack_148) {
      iVar4 = 0;
      if ((_DAT_105414bc & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar4 + 3) * 0x10 + DAT_105414c4) == 0) {
        FUN_101f3a60();
        iVar4 = 0;
        fStack_154 = fStack_154 * fStack_11c;
        fStack_158 = fStack_158 * fStack_11c;
        puStack_150 = (undefined1 *)(fStack_11c * (float)puStack_150);
        if ((_DAT_10538be4 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fStack_120 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10538bec);
        fStack_154 = fStack_154 * fStack_120;
        fStack_158 = fStack_158 * fStack_120;
        puStack_150 = (undefined1 *)((float)puStack_150 * fStack_120);
        (**(code **)(*piStack_104 + 0x24))(fStack_154,fStack_158,puStack_150,0x3f800000);
        iVar4 = 0;
        if ((_DAT_10540ea4 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar4 + 3) * 0x10 + DAT_10540eac) != 0) {
          (**(code **)(*DAT_104f319c + 0x74))
                    (DAT_104f319c,0xf,"%f %f %f",(double)(float)puStack_164,
                     (double)(float)puStack_168,(double)(float)puStack_160);
        }
        (**(code **)(*(int *)*param_2 + 0x1d0))();
        (**(code **)(*(int *)*param_2 + 0x19c))
                  (uStack_128,fStack_11c,fStack_120,uStack_124,uStack_12c,0,0,0x3f800000,0x3f800000,
                   uStack_124,uStack_12c,0,1,1);
        pcStack_18c = (char *)((uint)pcStack_18c & 0xffffff00);
        (**(code **)(*(int *)*param_2 + 0x1d0))(&pcStack_18c);
        (**(code **)(*(int *)*param_2 + 0x1b4))();
        return;
      }
      iVar4 = 0;
      if ((_DAT_105415ac & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar4 + 3) * 0x10 + DAT_105415b4) != 0) {
        (**(code **)(*(int *)*param_2 + 0x1d0))();
      }
      iVar4 = *(int *)(iStack_144 + 0x80);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x50) != 0)) {
        (**(code **)(*(int *)(iVar4 + 8) + 0x2c))();
      }
      (**(code **)(*(int *)*param_2 + 0x1d0))();
      return;
    }
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101f5b80(undefined4 param_1,undefined4 param_2,float param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int **ppiVar8;
  undefined4 uVar9;
  uint uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  float fStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int *piStack_1ec;
  int iStack_1e8;
  int iStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 *puStack_1d0;
  int *piStack_1cc;
  uint uStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 *puStack_198;
  float fStack_194;
  int iStack_190;
  float fStack_18c;
  float fStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  char *pcStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  int iStack_160;
  int iStack_15c;
  char *pcStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  char *pcStack_148;
  int *piStack_144;
  char *pcStack_140;
  char *pcStack_13c;
  undefined4 uStack_138;
  char *pcStack_134;
  char *pcStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  char *pcStack_124;
  char *pcStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  char *pcStack_114;
  char *pcStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 *puStack_104;
  undefined1 *puStack_100;
  undefined1 *puStack_fc;
  undefined4 *puStack_f8;
  undefined1 auStack_bc [12];
  undefined1 auStack_b0 [4];
  int iStack_ac;
  int iStack_a4;
  int iStack_98;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [112];
  int iStack_14;
  undefined4 *puStack_10;
  
  if (0.0 < param_3) {
    iVar2 = 0;
    if ((_DAT_10541444 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1054144c) != 0) {
      if ((_DAT_10541fc4 & 1) == 0) {
        _DAT_10541fc4 = _DAT_10541fc4 | 1;
        FUN_102c6a70();
      }
      if ((_DAT_10541fc4 & 2) == 0) {
        _DAT_10541fc4 = _DAT_10541fc4 | 2;
        FUN_102c6a70();
      }
      if ((_DAT_10541fc4 & 4) == 0) {
        _DAT_10541fc4 = _DAT_10541fc4 | 4;
        FUN_102c6a70();
      }
      iVar2 = 0;
      cVar1 = (**(code **)(*DAT_10541fc0 + 8))();
      if (cVar1 != '\0') {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iStack_98 = DAT_10541fc0[iVar2 * 4 + 0xb];
      iVar2 = 0;
      cVar1 = (**(code **)(*DAT_10541fb8 + 8))();
      if (cVar1 != '\0') {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iStack_a4 = DAT_10541fb8[iVar2 * 4 + 0xb];
      iVar2 = 0;
      cVar1 = (**(code **)(*DAT_10541fb0 + 8))();
      if (cVar1 != '\0') {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iStack_ac = DAT_10541fb0[iVar2 * 4 + 0xb];
      (**(code **)*DAT_10541fbc)();
      (**(code **)*DAT_10541fb4)();
      (**(code **)*DAT_10541fac)();
      iVar2 = 0;
      if ((_DAT_105414bc & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_105414c4) == 0) {
        puStack_f8 = puStack_10;
        puStack_fc = (undefined1 *)iStack_14;
        puStack_100 = (undefined1 *)0x101f5d3f;
        FUN_101f53c0();
        puStack_f8 = (undefined4 *)0x101f5d4b;
        (**(code **)(*(int *)*puStack_10 + 0x1b0))();
        puStack_f8 = (undefined4 *)auStack_bc;
        puStack_fc = auStack_b0;
        puStack_100 = auStack_88;
        puStack_104 = auStack_84;
        uStack_108 = 0x101f5d79;
        (**(code **)(*(int *)*puStack_10 + 0x9c))();
        uStack_108 = 0;
        uStack_10c = 1;
        pcStack_110 = "Other textures";
        pcStack_114 = "dev/downsample_non_hdr";
        uStack_118 = 0x101f5d97;
        puStack_100 = (undefined1 *)(**(code **)(*DAT_10562cc8 + 0x11c))();
        uStack_118 = 0;
        uStack_11c = 1;
        pcStack_120 = "Other textures";
        pcStack_124 = "dev/blurfilterx_nohdr";
        uStack_128 = 0x101f5db9;
        puStack_104 = (undefined1 *)(**(code **)(*DAT_10562cc8 + 0x11c))();
        uStack_128 = 0;
        uStack_12c = 1;
        pcStack_130 = "Other textures";
        pcStack_134 = "dev/blurfiltery_nohdr";
        uStack_138 = 0x101f5ddb;
        uStack_10c = (**(code **)(*DAT_10562cc8 + 0x11c))();
        uStack_138 = 1;
        pcStack_13c = "RenderTargets";
        pcStack_140 = "_rt_SmallFB0";
        piStack_144 = (int *)0x101f5dfb;
        piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x134))();
        piStack_144 = (int *)0x1;
        pcStack_148 = "RenderTargets";
        piStack_14c = (int *)0x103bcd94;
        piStack_150 = (int *)0x101f5e19;
        piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x134))();
        piStack_150 = (int *)0x1;
        piStack_154 = (int *)0x103bcd24;
        pcStack_158 = "_rt_FullFrameFB";
        iStack_15c = 0x101f5e37;
        pcStack_13c = (char *)(**(code **)(*DAT_10562cc8 + 0x134))();
        iStack_15c = (int)(*(int *)(iStack_14 + 0xc) + (*(int *)(iStack_14 + 0xc) >> 0x1f & 3U)) >>
                     2;
        iStack_160 = (int)(*(int *)(iStack_14 + 8) + (*(int *)(iStack_14 + 8) >> 0x1f & 3U)) >> 2;
        uStack_168 = 0x101f5e5b;
        piStack_164 = piVar3;
        FUN_101f5080();
        iStack_15c = 1;
        iStack_160 = 0;
        piStack_164 = (int *)0x103c5284;
        uStack_168 = 0x101f5e72;
        piVar5 = (int *)(**(code **)(*piStack_144 + 0x2c))();
        if (piVar5 != (int *)0x0) {
          uStack_168 = 0x40200000;
          uStack_16c = 0x101f5e89;
          (**(code **)(*piVar5 + 0xc))();
        }
        uStack_168 = 1;
        uStack_16c = 0;
        pcStack_170 = "$bloomsaturation";
        iStack_174 = 0x101f5e9d;
        piVar5 = (int *)(**(code **)(*piStack_150 + 0x2c))();
        if (piVar5 != (int *)0x0) {
          iStack_174 = 0x3f800000;
          uStack_178 = 0x101f5eb0;
          (**(code **)(*piVar5 + 0xc))();
        }
        piStack_14c = (int *)*puStack_10;
        pcStack_158 = (char *)(*piStack_14c + 0x19c);
        pcStack_13c = (char *)((int)(pcStack_140 + ((int)pcStack_140 >> 0x1f & 3)) >> 2);
        iStack_174 = 1;
        piStack_144 = (int *)((int)(iStack_160 + (iStack_160 >> 0x1f & 3U)) >> 2);
        uStack_178 = 1;
        iStack_17c = 0;
        uStack_180 = 0x101f5ef4;
        uStack_180 = (**(code **)(*piStack_154 + 0x10))();
        piStack_184 = (int *)0x101f5f00;
        piStack_184 = (int *)(**(code **)(*piStack_154 + 0xc))();
        pcStack_140 = pcStack_140 + -2;
        fStack_188 = (float)(int)pcStack_140;
        iStack_160 = iStack_160 + -2;
        fStack_18c = (float)iStack_160;
        iStack_190 = 0;
        fStack_194 = 0.0;
        puStack_198 = (undefined4 *)pcStack_13c;
        iStack_19c = (int)piStack_144;
        uStack_1a0 = 0;
        uStack_1a4 = 0;
        uStack_1a8 = iStack_15c;
        iStack_1ac = 0x101f5f52;
        (**(code **)pcStack_158)();
        iStack_1ac = (int)(*(int *)(iStack_14 + 0xc) + (*(int *)(iStack_14 + 0xc) >> 0x1f & 3U)) >>
                     2;
        iStack_1b0 = (int)(*(int *)(iStack_14 + 8) + (*(int *)(iStack_14 + 8) >> 0x1f & 3U)) >> 2;
        piStack_1b8 = (int *)0x101f5f72;
        piStack_1b4 = piVar4;
        FUN_101f5080();
        piStack_184 = (int *)*puStack_10;
        puStack_198 = (undefined4 *)(*piStack_184 + 0x19c);
        fStack_194 = (float)(iStack_174 + -1);
        iStack_190 = iStack_17c + -1;
        fStack_18c = (float)iStack_190;
        iStack_1ac = 1;
        iStack_1b0 = 1;
        piStack_1b4 = (int *)0x0;
        piStack_1b8 = (int *)0x101f5fbb;
        piStack_1b8 = (int *)(**(code **)(*piVar4 + 0x10))();
        uStack_1bc = 0x101f5fc5;
        uStack_1bc = (**(code **)(*piVar4 + 0xc))();
        fStack_1c0 = fStack_194;
        fStack_1c4 = fStack_18c;
        uStack_1c8 = 0;
        piStack_1cc = (int *)0x0;
        puStack_1d0 = (undefined4 *)iStack_174;
        iStack_1d4 = iStack_17c;
        uStack_1d8 = 0;
        uStack_1dc = 0;
        fStack_1e0 = fStack_188;
        iStack_1e4 = 0x101f6001;
        (*(code *)*puStack_198)();
        iStack_1e4 = (int)(*(int *)(iStack_14 + 0xc) + (*(int *)(iStack_14 + 0xc) >> 0x1f & 3U)) >>
                     2;
        iStack_1e8 = (int)(*(int *)(iStack_14 + 8) + (*(int *)(iStack_14 + 8) >> 0x1f & 3U)) >> 2;
        uStack_1f0 = 0x101f6021;
        piStack_1ec = piVar3;
        FUN_101f5080();
        iStack_1e4 = 1;
        iStack_1e8 = 0;
        piStack_1ec = (int *)0x103c52b8;
        uStack_1f0 = 0x101f6038;
        piVar5 = (int *)(**(code **)(*piStack_1b8 + 0x2c))();
        uStack_1f0 = puStack_104;
        uStack_1f4 = 0x101f604c;
        (**(code **)(*piVar5 + 0xc))();
        piStack_1cc = (int *)*puStack_10;
        uStack_1f4 = 1;
        puStack_1d0 = (undefined4 *)(*piStack_1cc + 0x19c);
        uStack_1f8 = 1;
        uStack_1fc = 0;
        uStack_200 = 0x101f606c;
        uStack_200 = (**(code **)(*piVar3 + 0x10))();
        uStack_204 = 0x101f6076;
        uStack_204 = (**(code **)(*piVar3 + 0xc))();
        uStack_208 = uStack_1dc;
        iStack_20c = iStack_1d4;
        uStack_210 = 0;
        uStack_214 = 0;
        uStack_218 = uStack_1bc;
        fStack_21c = fStack_1c4;
        uStack_220 = 0;
        uStack_224 = 0;
        uStack_228 = uStack_1c8;
        (*(code *)*puStack_1d0)();
        (**(code **)(*(int *)*puStack_10 + 0x1b4))();
        FUN_101f38c0(iStack_14);
        FUN_101f36a0(&piStack_1b4);
        uVar9 = 1;
        uStack_210 = (**(code **)(*DAT_10562cc8 + 0x11c))
                               ("dev/halo_add_to_screen","Other textures",1,0);
        FUN_1002f590();
        puStack_1d0 = (undefined4 *)0x0;
        uStack_1d8 = 0;
        piStack_1ec = (int *)CONCAT31(piStack_1ec._1_3_,1);
        iStack_1d4 = 0xfa;
        uStack_1dc = 3;
        fStack_1e0 = 1.4013e-45;
        iStack_1e8 = 1;
        iStack_1e4 = 1;
        ppiVar8 = &piStack_1ec;
        (**(code **)(*(int *)*puStack_10 + 0x1d0))(ppiVar8);
        uStack_224 = uStack_1f8;
        iVar2 = *(int *)*puStack_10;
        uVar7 = 1;
        fStack_21c = (float)uStack_204;
        uVar6 = (**(code **)(*piVar4 + 0x10))(0,1,1);
        uVar6 = (**(code **)(*piVar4 + 0xc))(uVar6);
        (**(code **)(iVar2 + 0x19c))
                  (uStack_214,0,0,uStack_224,fStack_21c,0,0xbf000000,uStack_220,uStack_228,uVar6);
        uStack_228 = uStack_228 & 0xffffff00;
        (**(code **)(*(int *)*puStack_10 + 0x1d0))(&uStack_228);
        (**(code **)(*DAT_10541fbc + 4))(uVar9);
        (**(code **)(*DAT_10541fb4 + 4))(ppiVar8);
        (**(code **)(*DAT_10541fac + 4))(uVar7);
        return;
      }
      puStack_f8 = (undefined4 *)iStack_14;
      puStack_fc = (undefined1 *)0x101f622e;
      FUN_101f53c0();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101f6240(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if ((_DAT_105414bc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_105414c4) != 0) {
    piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
    (**(code **)(*piVar2 + 0x30))(0,0,1);
    (**(code **)(*piVar2 + 0xc))();
    (**(code **)(*piVar2 + 4))();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101f62c0(int param_1,undefined1 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar4;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined4 auStack_c [2];
  int *piStack_4;
  
  iVar2 = 0;
  if ((_DAT_1051044c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_10510454) == 0) {
    iVar2 = 0;
    if ((_DAT_10538be4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    piVar1 = DAT_105831c8;
    if (0.0 < *(float *)(iVar2 * 0x10 + 0x2c + DAT_10538bec)) {
      (**(code **)(*DAT_105831c8 + 100))();
      FUN_101f4790(&param_2);
      piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
      piStack_4 = piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))();
      }
      (**(code **)(*piVar3 + 0x9c))(auStack_c,auStack_10,auStack_14,&uStack_18);
      iVar2 = 0;
      if ((_DAT_10540e2c & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uStack_18 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_10540e34);
      iVar2 = 0;
      if ((_DAT_1054169c & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_105416a4) == 0) {
        FUN_101f5b80(auStack_c[0],auStack_14,uStack_18,unaff_EBP,unaff_EDI,unaff_EBX,unaff_ESI);
      }
      if (*(char *)(param_1 + 0xa8) != '\0') {
        FUN_101d5720();
        fVar4 = (float10)FUN_10324df0(unaff_EBP,unaff_EDI,unaff_EBX,unaff_ESI);
        FUN_10171850((float)fVar4);
        fVar4 = (float10)FUN_100c8250();
        if ((float10)*(float *)(param_1 + 0xb4) < fVar4) {
          *(undefined1 *)(param_1 + 0xa8) = 0;
          FUN_1022dca0();
          FUN_1022d030();
        }
      }
      (**(code **)(*piVar3 + 0xc))();
      (**(code **)(*piVar3 + 4))();
      (**(code **)(*piVar1 + 0x68))();
    }
  }
  return;
}



int * __thiscall FUN_101f64a0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)(param_1 + 0x6c);
  if (param_2 != 2) {
    piVar5 = (int *)(param_1 + 0x58);
  }
  iVar3 = 0;
  if (0 < piVar5[3]) {
    iVar2 = 0;
    do {
      iVar4 = *piVar5 + iVar2;
      if (*(int *)(iVar4 + 0x140) == 0) {
        if (*(int *)(iVar4 + 0x144) == 0x99) {
          uVar1 = (**(code **)(*DAT_105831b8 + 0x18))("../sprites/death_icon",1);
        }
        else {
          uVar1 = FUN_101d2f00(*(int *)(iVar4 + 0x144));
          uVar1 = (**(code **)(*DAT_105831b8 + 0x18))(uVar1,1);
        }
        *(undefined4 *)(iVar4 + 0x140) = uVar1;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x14c;
    } while (iVar3 < piVar5[3]);
  }
  return piVar5;
}



undefined4 __fastcall FUN_101f6530(int *param_1)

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
         (cVar2 = FUN_101f3f10(piVar1), cVar2 == '\0')) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[3]);
  }
  return 1;
}



void __fastcall FUN_101f6590(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 uStack_11;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  piVar2 = (int *)FUN_101bc310();
  iVar3 = (**(code **)(*piVar2 + 0x518))();
  if ((0 < iVar3) && (iVar3 = FUN_100a23f0(iVar3), iVar3 != 0)) {
    uVar1 = piVar2[0x425];
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    if (iVar3 != iVar4) {
      puVar9 = auStack_10;
      puVar8 = auStack_c;
      puVar7 = auStack_8;
      puVar6 = auStack_4;
      uVar5 = 4;
      (**(code **)(*DAT_104f319c + 0x1f0))(4,puVar6,puVar7,puVar8,puVar9);
      FUN_101f3a60(uVar5,puVar6,puVar7,puVar8,puVar9);
      (**(code **)(*DAT_104f31a8 + 0x10))(0);
      (**(code **)(*(int *)(iVar3 + 4) + 0x2c))(1);
    }
  }
  puVar9 = &uStack_11;
  FUN_1021ffc0(puVar9);
  FUN_101f6530(puVar9);
  (**(code **)(*DAT_104f31a8 + 0x10))(*(undefined4 *)(param_1 + 100));
  (**(code **)(*DAT_104f31a8 + 0xa0))(param_1 + 4);
  return;
}



void __thiscall FUN_101f66a0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 100);
  while (0x28 < iVar1) {
    iVar1 = *(int *)(param_1 + 100) + -1;
    if (0 < iVar1) {
      _memmove(*(void **)(param_1 + 0x58),(void *)((int)*(void **)(param_1 + 0x58) + 0x14c),
               iVar1 * 0x14c);
    }
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
    iVar1 = *(int *)(param_1 + 100);
  }
  if (param_2 == 2) {
    iVar1 = *(int *)(param_1 + 0x78);
    while (0x28 < iVar1) {
      iVar1 = *(int *)(param_1 + 0x78) + -1;
      if (0 < iVar1) {
        _memmove(*(void **)(param_1 + 0x6c),(void *)((int)*(void **)(param_1 + 0x6c) + 0x14c),
                 iVar1 * 0x14c);
      }
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
      iVar1 = *(int *)(param_1 + 0x78);
    }
  }
  return;
}



int __thiscall FUN_101f6730(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  void *_Src;
  undefined4 *puVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101f4810((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x14c);
    _memmove((void *)((int)_Src + 0x14c),_Src,iVar1 * 0x14c);
  }
  puVar2 = (undefined4 *)(param_2 * 0x14c + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar1 = 0x53; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return param_2;
}



int __thiscall FUN_101f67b0(int *param_1,int param_2)

{
  int iVar1;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101f4810((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x14c);
    _memmove((void *)((int)_Src + 0x14c),_Src,iVar1 * 0x14c);
  }
  return param_2;
}



undefined4 * __fastcall FUN_101f6810(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_101c1c90();
  *param_1 = TerrorClientMode::vftable;
  param_1[1] = TerrorClientMode::vftable;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  FUN_10135e60();
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x27] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x2b] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x2f] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x44] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  param_1[0x47] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  param_1[10] = 0;
  param_1[0xe] = 0;
  param_1[0xb] = 0;
  param_1[0xf] = 0;
  param_1[0xc] = 0;
  param_1[0x10] = 0;
  param_1[0xd] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x21] = 0;
  if (param_1[0x20] != 0) {
    FUN_1011f160();
    param_1[0x20] = 0;
  }
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  param_1[0x2e] = 0;
  param_1[0x32] = 0x3f000000;
  param_1[0x33] = 0;
  param_1[0x34] = 0x3f4ccccd;
  param_1[0x35] = 0x3f8ccccd;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0x3f000000;
  param_1[0x39] = 0;
  param_1[0x3a] = 0x3f4ccccd;
  param_1[0x3b] = 0x3f8ccccd;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0x3f000000;
  param_1[0x3f] = 0;
  param_1[0x40] = 0x3f4ccccd;
  param_1[0x41] = 0x3f8ccccd;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  return param_1;
}



void FUN_101f6aa0(void)

{
  FUN_101f72b0();
  return;
}



void __fastcall FUN_101f6ab0(undefined4 *param_1)

{
  *param_1 = TerrorClientMode::vftable;
  param_1[1] = TerrorClientMode::vftable;
  param_1[0x19] = 0;
  param_1[0x1e] = 0;
  FUN_101f44b0();
  FUN_101f3f90();
  FUN_102838e0();
  if (param_1[0x20] != 0) {
    FUN_1011f160();
  }
  FUN_101499e0();
  FUN_101499e0();
  FUN_100a8df0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101f6b20(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  bool bVar7;
  undefined *puVar8;
  char cVar9;
  char cVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
  float10 fVar15;
  undefined4 local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float local_c [2];
  float fStack_4;
  
  piVar11 = (int *)FUN_101bc310();
  puVar8 = PTR_DAT_104aad70;
  if (piVar11 == (int *)0x0) {
    return;
  }
  uVar4 = piVar11[0x921];
  if (((uVar4 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) == 0)) {
    cVar9 = FUN_101c7350();
    bVar7 = false;
    if (cVar9 != '\0') goto LAB_101f6b74;
  }
  else {
LAB_101f6b74:
    bVar7 = true;
  }
  cVar9 = (char)piVar11[0x8c5];
  cVar3 = (char)piVar11[0x6b0];
  if (((!bVar7) && (cVar9 == '\0')) && (cVar3 == '\0')) {
    FUN_101f3f90();
    return;
  }
  uVar4 = piVar11[0x921];
  if (((uVar4 == 0xffffffff) ||
      (piVar14 = (int *)(puVar8 + (uVar4 & 0xfff) * 0x10 + 4), piVar14[1] != uVar4 >> 0xc)) ||
     (*piVar14 == 0)) {
    cVar10 = FUN_101c7350();
    if (((cVar10 != '\0') || (cVar3 != '\0')) || (piVar14 = (int *)0x0, cVar9 != '\0')) {
      piVar14 = piVar11;
    }
  }
  else {
    uVar4 = piVar11[0x921];
    if ((uVar4 == 0xffffffff) ||
       (puVar1 = (undefined4 *)(puVar8 + (uVar4 & 0xfff) * 0x10 + 4), puVar1[1] != uVar4 >> 0xc)) {
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = (int *)*puVar1;
    }
  }
  if (*(char *)(param_1 + 0x88) == '\0') {
    fVar15 = (float10)FUN_1016e240();
    *(float *)(param_1 + 0x8c) = (float)fVar15;
    if (cVar3 != '\0') {
      (**(code **)(piVar14[1] + 0x58))(local_c,&local_18);
      *(float *)(param_1 + 0x90) = fStack_10 - fStack_4;
    }
    *(undefined1 *)(param_1 + 0x88) = 1;
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    local_60 = 0x40400000;
    fVar15 = (float10)FUN_100c8250();
    fStack_5c = (float)(fVar15 + (float10)3.0);
    FUN_1000e5a0(&fStack_5c);
    FUN_1000e4f0(&local_60);
  }
  local_3c = 0.0;
  iVar12 = 0;
  local_38 = 0.0;
  local_34 = -1.0;
  local_24 = 1.0;
  local_2c = 1.0;
  local_20 = 0.0;
  local_1c = 0.0;
  local_30 = 0.0;
  local_28 = 0.0;
  local_60 = 0;
  if ((_DAT_10541b5c & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_58 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_10541b64);
  iVar12 = 0;
  if ((_DAT_10541ae4 & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_5c = *(float *)(iVar12 * 0x10 + 0x2c + DAT_10541aec);
  iVar12 = 0;
  if ((_DAT_10541a6c & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_54 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_10541a74);
  iVar12 = 0;
  fStack_50 = fStack_5c;
  fStack_4c = fStack_58;
  if ((_DAT_10541c4c & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar2 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_10541c54);
  iVar12 = 0;
  fVar6 = 1.0 / *(float *)(param_1 + 0x8c);
  fStack_54 = fStack_54 * fVar6 * fVar2;
  fStack_50 = fStack_50 * fVar6 * fVar2;
  fStack_4c = fStack_4c * fVar6 * fVar2;
  if ((_DAT_10541bd4 & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_5c = *(float *)(iVar12 * 0x10 + 0x2c + DAT_10541bdc) * *(float *)(param_1 + 0x8c);
  if (bVar7) {
    pfVar13 = (float *)(**(code **)(*piVar14 + 0x28))();
    fStack_48 = *pfVar13;
    fStack_44 = pfVar13[1];
    fStack_40 = pfVar13[2] + 90.0;
    local_60 = 0x42880000;
  }
  else {
    if (cVar9 == '\0') {
      if (cVar3 == '\0') goto LAB_101f701e;
      piVar11 = (int *)FUN_101c7390();
      (**(code **)(*piVar11 + 0x28))();
      FUN_101f3de0(&local_18);
      fStack_10 = 0.0;
      (*(code *)PTR_FUN_104d4da8)();
      pfVar13 = (float *)(**(code **)(*piVar14 + 0x28))();
      fStack_48 = local_18 * 30.0 + *pfVar13;
      fStack_44 = fStack_14 * 30.0 + pfVar13[1];
      fStack_40 = pfVar13[2] + 70.0 + fStack_10 * 30.0;
      pfVar13 = (float *)(**(code **)(*piVar14 + 0x28))();
      local_3c = *pfVar13 - fStack_48;
      local_38 = pfVar13[1] - fStack_44;
      local_34 = (*(float *)(param_1 + 0x90) * 0.8 + pfVar13[2]) - fStack_40;
      (*(code *)PTR_FUN_104d4da8)();
      fVar2 = local_38 * local_20 + local_24 * local_3c + local_1c * local_34;
      local_c[0] = fVar2 * local_3c;
      local_24 = local_24 - local_c[0];
      local_20 = local_20 - local_38 * fVar2;
      local_1c = local_1c - fVar2 * local_34;
      fVar2 = local_28 * local_34 + local_30 * local_3c + local_2c * local_38;
      local_30 = local_30 - fVar2 * local_3c;
      local_2c = local_2c - local_38 * fVar2;
      local_28 = local_28 - fVar2 * local_34;
      (*(code *)PTR_FUN_104d4da8)();
      (*(code *)PTR_FUN_104d4da8)();
      fVar15 = (float10)FUN_101d5720();
      fVar15 = (float10)1 - fVar15;
      fStack_54 = (float)((float10)fStack_54 * fVar15);
      fStack_50 = (float)((float10)fStack_50 * fVar15);
      fStack_4c = (float)((float10)fStack_4c * fVar15);
      fStack_5c = (float)(((float10)fStack_5c - (float10)*(float *)(param_1 + 0x8c)) * fVar15 +
                         (float10)*(float *)(param_1 + 0x8c));
    }
    else {
      pfVar13 = (float *)(**(code **)(*piVar14 + 0x28))();
      fStack_48 = *pfVar13;
      fStack_44 = pfVar13[1];
      fStack_40 = pfVar13[2] + 120.0;
    }
    local_60 = 0x428c0000;
  }
LAB_101f701e:
  piVar11 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  DAT_104ae1d4 = 1;
  uVar5 = *(undefined4 *)(param_1 + 0x94);
  if (DAT_104ae1b8 == (undefined4 *)0x0) {
    iVar12 = FUN_10001310(0x60);
    if (iVar12 == 0) {
      DAT_104ae1b8 = (undefined4 *)0x0;
      goto LAB_101f70a5;
    }
    DAT_104ae1b8 = (undefined4 *)FUN_100ca350(DAT_104ae1c0,0,0);
    if (DAT_104ae1b8 == (undefined4 *)0x0) goto LAB_101f70a5;
  }
  (**(code **)*DAT_104ae1b8)
            (DAT_104ae1c0,&fStack_48,&local_3c,&local_24,&local_30,local_60,1,uVar5,&fStack_54,0);
LAB_101f70a5:
  FUN_1016e250(1,fStack_5c);
  (**(code **)(*piVar11 + 0x68))();
  return;
}



void __thiscall FUN_101f70e0(int param_1,float param_2,float param_3,undefined4 *param_4)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = (int)param_2;
  if ((float)*(int *)(param_1 + 0xb8) == param_2) {
    if (param_4 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xe0) = *param_4;
      *(undefined4 *)(param_1 + 0xe4) = param_4[1];
      *(undefined4 *)(param_1 + 0xe8) = param_4[2];
      *(undefined4 *)(param_1 + 0xec) = param_4[3];
      *(undefined4 *)(param_1 + 0xf0) = param_4[4];
      *(undefined4 *)(param_1 + 0xf4) = param_4[5];
      return;
    }
  }
  else {
    param_2 = param_3;
    *(int *)(param_1 + 0xb8) = iVar1;
    fVar2 = (float10)FUN_100c8250();
    param_3 = (float)(fVar2 + (float10)param_3);
    FUN_1000e5a0(&param_3);
    FUN_1000e4f0(&param_2);
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x100);
    *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0x108);
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x10c);
    if (param_4 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xe0) = *param_4;
      *(undefined4 *)(param_1 + 0xe4) = param_4[1];
      *(undefined4 *)(param_1 + 0xe8) = param_4[2];
      *(undefined4 *)(param_1 + 0xec) = param_4[3];
      *(undefined4 *)(param_1 + 0xf0) = param_4[4];
      *(undefined4 *)(param_1 + 0xf4) = param_4[5];
      return;
    }
    *(undefined4 *)(param_1 + 0xe0) = (&DAT_103e9328)[iVar1 * 6];
    *(undefined4 *)(param_1 + 0xe4) = (&DAT_103e932c)[iVar1 * 6];
    *(undefined4 *)(param_1 + 0xe8) = (&DAT_103e9330)[iVar1 * 6];
    *(undefined4 *)(param_1 + 0xec) = (&DAT_103e9334)[iVar1 * 6];
    *(undefined4 *)(param_1 + 0xf0) = (&DAT_103e9338)[iVar1 * 6];
    *(undefined4 *)(param_1 + 0xf4) = (&DAT_103e933c)[iVar1 * 6];
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101f7240(int param_1)

{
  int iVar1;
  float10 fVar2;
  float local_8;
  float fStack_4;
  
  *(undefined1 *)(param_1 + 0xa8) = 1;
  iVar1 = 0;
  if ((_DAT_10541624 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_8 = *(float *)(iVar1 * 0x10 + 0x2c + DAT_1054162c);
  fVar2 = (float10)FUN_100c8250();
  fStack_4 = (float)(fVar2 + (float10)local_8);
  FUN_1000e5a0(&fStack_4);
  FUN_1000e4f0(&local_8);
  return;
}



undefined4 __thiscall FUN_101f72b0(undefined4 param_1,byte param_2)

{
  FUN_101f6ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101f7590(int param_1)

{
  int iVar1;
  
  FUN_101f3d00(0);
  FUN_101c23a0();
  iVar1 = param_1 + 4;
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(iVar1,"round_start",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(iVar1,"game_newmap",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(iVar1,"award_earned",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(iVar1,"player_death",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(iVar1,"pills_used",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(iVar1,"heal_success",0);
  FUN_1015a7b0("ShowStats",&LAB_101f72d0);
  FUN_1015a7b0("WitchBloodSplatter",&LAB_101f4e00);
  FUN_101d63c0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101f7670(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStackY_98 [128];
  
  DAT_10544a5c = 0;
  FUN_100a8e50(param_2);
  (**(code **)(*DAT_104f319c + 0x1c))
            (
            "forcebind drop \"show_menu SelectSkill\" weaponzoom nightvision commandmenu autobuy rebuy radio1 radio2 radio3 buymenu \"show_menu Vocalize\" zombie_abort\n"
            );
  (**(code **)(*DAT_104f319c + 0x1c))
            (
            "forcebind chooseclass news reportscreen +zoom hide_message_panel \"Vote Yes\" \"Vote No\" z_abort taunt \"show_menu CallVote\" \"+mouse_menu Orders\" \"+mouse_menu QA\" \"+mouse_menu Alerts\""
            );
  iVar1 = 0;
  if ((_DAT_1052d5a4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(float *)(iVar1 * 0x10 + 0x2c + DAT_1052d5ac) == 6.0) {
    FUN_102c6690(5);
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar2 = FUN_100bba60("materials/correction/infected.raw",0);
    *(undefined4 *)(param_1 + 0x38) = uVar2;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    uVar2 = FUN_100bba60("materials/correction/thirdstrike.raw",0);
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    uVar2 = FUN_100bba60("materials/correction/ghost.raw",0);
    *(undefined4 *)(param_1 + 0x40) = uVar2;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    uVar2 = FUN_100bba60("materials/correction/zombieintro.raw",0);
    *(undefined4 *)(param_1 + 0x44) = uVar2;
  }
  FUN_10283910("effects/spotlight","Other textures",1);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  FUN_1000e5a0(auStackY_98 + 0x94);
  FUN_1000e5a0(auStackY_98 + 0x94);
  FUN_1000e5a0(auStackY_98 + 0x94);
  FUN_1000e5a0(auStackY_98 + 0x94);
  FUN_101f70e0(0,0,0);
  return;
}



void __fastcall FUN_101f7810(int param_1)

{
  FUN_100a87e0();
  FUN_100bbb00(*(undefined4 *)(param_1 + 0x38));
  FUN_100bbb00(*(undefined4 *)(param_1 + 0x3c));
  FUN_100bbb00(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  FUN_101f44b0();
  FUN_102837e0(0);
  FUN_101f3f90();
  FUN_101f70e0(0,0,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101f78a0(int param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined4 *puVar13;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((_DAT_10541fd0 & 1) == 0) {
    _DAT_10541fd0 = _DAT_10541fd0 | 1;
    FUN_102c6a70("survivor_incap_health");
  }
  piVar5 = (int *)FUN_101bc310();
  if (piVar5 == (int *)0x0) {
    FUN_101f70e0(0,0x3f400000,0);
    goto LAB_101f7db2;
  }
  if ((*(char *)((int)piVar5 + 0x8b) == '\0') && (*(char *)((int)piVar5 + 0x19e5) != '\0')) {
    iVar6 = (**(code **)(*piVar5 + 0x1b4))();
    fVar2 = (float)iVar6;
    if (fVar2 <= *(float *)(param_1 + 0x128)) {
      fVar2 = (fVar2 - *(float *)(param_1 + 0x128)) * 0.05 + *(float *)(param_1 + 0x128);
    }
  }
  else {
    iVar6 = (**(code **)(*piVar5 + 0x1b4))();
    fVar2 = (float)iVar6;
  }
  *(float *)(param_1 + 0x128) = fVar2;
  uVar1 = piVar5[0x921];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    if ((*(char *)((int)piVar5 + 0x8b) == '\0') && (*(char *)((int)piVar5 + 0x19e5) != '\0')) {
      iVar6 = 0;
      cVar4 = (**(code **)(*DAT_10541fcc + 8))(0x200);
      if (cVar4 != '\0') {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar2 = *(float *)(param_1 + 0x128) / (float)DAT_10541fcc[iVar6 * 4 + 0xb];
      fVar2 = 1.0 - (fVar2 + fVar2);
      fVar3 = 1.0;
      if ((1.0 < fVar2) || (fVar3 = 0.0, fVar2 < 0.0)) {
        fVar2 = fVar3;
      }
      puVar12 = &DAT_103e93b8;
      puVar11 = &DAT_103e93a0;
LAB_101f7a15:
      FUN_101f4440(fVar2,&uStack_18,puVar11,puVar12);
      puVar13 = &uStack_18;
    }
    else {
      puVar13 = (undefined4 *)0x0;
    }
    FUN_101f70e0(5,0x3f000000,puVar13);
    goto LAB_101f7db2;
  }
  if ((char)piVar5[0x6b0] != '\0') {
    if ((*(char *)((int)piVar5 + 0x8b) != '\0') || (*(char *)((int)piVar5 + 0x19e5) == '\0')) {
      FUN_101f70e0(7,0x3f400000,0);
      goto LAB_101f7db2;
    }
    iVar6 = 0;
    cVar4 = (**(code **)(*DAT_10541fcc + 8))(0x200);
    if (cVar4 != '\0') {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = 1.0 - (*(float *)(param_1 + 0x128) / (float)DAT_10541fcc[iVar6 * 4 + 0xb]) * 4.0;
    fVar3 = 1.0;
    if ((1.0 < fVar2) || (fVar3 = 0.0, fVar2 < 0.0)) {
      fVar2 = fVar3;
      puVar12 = &DAT_103e93e8;
      puVar11 = &DAT_103e93d0;
    }
    else {
      puVar12 = &DAT_103e93e8;
      puVar11 = &DAT_103e93d0;
    }
    goto LAB_101f7a15;
  }
  cVar4 = FUN_101dbac0();
  if (cVar4 == '\0') {
    cVar4 = FUN_101ddd40();
    if (cVar4 == '\0') {
      cVar4 = FUN_1000d780();
      if (cVar4 == '\0') {
        fVar7 = (float10)FUN_101d5720();
        if ((float10)0.9 < fVar7) {
          puVar13 = (undefined4 *)0x0;
          uVar9 = 0x3e4ccccd;
          uVar8 = 1;
        }
        else {
          fVar7 = (float10)FUN_101d5720();
          if ((float10)0.8 <= fVar7) goto LAB_101f7db2;
          puVar13 = (undefined4 *)0x0;
          uVar9 = 0x3f800000;
          uVar8 = 2;
        }
      }
      else {
        cVar4 = FUN_1000d780();
        if (cVar4 == '\0') {
          puVar13 = (undefined4 *)0x0;
          uVar9 = 0x3f000000;
          uVar8 = 3;
        }
        else {
          if (piVar5[0x67e] != 2) {
            iVar6 = 0;
            if ((_DAT_10541f1c & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if (*(int *)((iVar6 + 3) * 0x10 + DAT_10541f24) == 0) {
              puVar13 = (undefined4 *)0x0;
              uVar9 = 0x3f400000;
              uVar8 = 0;
              goto LAB_101f7daa;
            }
          }
          puVar13 = (undefined4 *)0x0;
          uVar9 = 0x3e99999a;
          uVar8 = 9;
        }
      }
    }
    else {
      puVar11 = &DAT_103e9388;
      puVar10 = &DAT_103e9328;
      puVar13 = &uStack_18;
      fVar7 = (float10)FUN_101f48c0(puVar13,&DAT_103e9328,&DAT_103e9388);
      FUN_101f4440((float)fVar7,puVar13,puVar10,puVar11);
      puVar13 = &uStack_18;
      uVar9 = 0x3e800000;
      uVar8 = 4;
    }
  }
  else {
    iVar6 = 0;
    cVar4 = (**(code **)(*DAT_10541fcc + 8))(0x200);
    if (cVar4 != '\0') {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = *(float *)(param_1 + 0x128) / (float)DAT_10541fcc[iVar6 * 4 + 0xb];
    if (fVar2 <= 0.25) {
      fVar2 = fVar2 * 4.0;
      if (fVar2 <= 1.0) {
        if (fVar2 < 0.0) {
          fVar2 = 0.0;
        }
      }
      else {
        fVar2 = 1.0;
      }
      puVar12 = &DAT_103e9448;
      puVar11 = &DAT_103e9430;
    }
    else {
      fVar2 = (fVar2 - 0.25) * 1.3333334;
      if (fVar2 <= 1.0) {
        if (fVar2 < 0.0) {
          fVar2 = 0.0;
        }
        puVar12 = &DAT_103e9430;
        puVar11 = &DAT_103e9418;
      }
      else {
        puVar12 = &DAT_103e9430;
        puVar11 = &DAT_103e9418;
        fVar2 = 1.0;
      }
    }
    FUN_101f4440(1.0 - fVar2,&uStack_30,puVar11,puVar12);
    cVar4 = FUN_101dbaf0();
    if (cVar4 != '\0') {
      iVar6 = FUN_101f3e40();
      fVar3 = 0.0;
      fVar2 = fVar3;
      if (iVar6 == 0) {
LAB_101f7c28:
        fVar3 = fVar2;
      }
      else {
        fVar2 = (*(float *)(iVar6 + 0x68) - *(float *)(iVar6 + 0x14a4)) /
                (float)*(int *)(iVar6 + 0x1480);
        if (1.0 < fVar2) {
          fVar2 = 1.0;
          goto LAB_101f7c28;
        }
        if (0.0 <= fVar2) goto LAB_101f7c28;
      }
      FUN_101f4440(fVar3,&uStack_18,&uStack_30,&DAT_103e9328);
      uStack_30 = uStack_18;
      uStack_2c = uStack_14;
      uStack_28 = uStack_10;
      uStack_24 = uStack_c;
      uStack_20 = uStack_8;
      uStack_1c = uStack_4;
    }
    puVar13 = &uStack_30;
    uVar9 = 0x3f000000;
    uVar8 = 10;
  }
LAB_101f7daa:
  FUN_101f70e0(uVar8,uVar9,puVar13);
LAB_101f7db2:
  FUN_101f4f90();
  FUN_1016e280(*(undefined4 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xfc),
               *(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104),
               *(undefined4 *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x10c));
  return;
}



void FUN_101f7e10(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_EBP;
  int *piVar7;
  char *pcVar8;
  char cStack_2c;
  
  iVar5 = DAT_104ecbc0;
  if (DAT_104ecbc0 == 0) {
    return;
  }
  iVar3 = *DAT_104f319c;
  uVar2 = (**(code **)(*param_1 + 0x18))("userid",0);
  iVar3 = (**(code **)(iVar3 + 0x24))(uVar2);
  piVar7 = (int *)(iVar5 + 0x4c8);
  cVar1 = (**(code **)(*(int *)(iVar5 + 0x4c8) + 0x10))();
  if (cVar1 == '\0') {
    return;
  }
  (**(code **)(*param_1 + 0x18))("award",0);
  (**(code **)(*piVar7 + 0x18))();
  uVar2 = (**(code **)(*piVar7 + 0x20))();
  uVar4 = (**(code **)(*piVar7 + 0x34))(iVar3);
  FUN_101f66a0(uVar4);
  iVar5 = FUN_101f67b0(*(undefined4 *)(unaff_EBP + 100));
  iVar5 = iVar5 * 0x14c + *(int *)(unaff_EBP + 0x58);
  (**(code **)(*DAT_105831b4 + 0xc))(uVar2,iVar5 + 0x100,0x40);
  cStack_2c = (char)iVar3;
  if ((cStack_2c != '\0') && (iVar3 == 3)) {
    uVar2 = FUN_101e8be0(3);
    switch(uVar2) {
    case 1:
      pcVar8 = "L4D_class_smoker_name";
      break;
    case 2:
      pcVar8 = "L4D_class_boomer_name";
      break;
    case 3:
      pcVar8 = "L4D_class_hunter_name";
      break;
    default:
      goto switchD_101f7f0a_caseD_4;
    case 5:
      pcVar8 = "L4D_class_tank_name";
    }
    iVar6 = (**(code **)(*DAT_105831b4 + 8))(pcVar8);
    if (iVar6 != 0) {
      FUN_102c5430(iVar5 + 0x100,iVar6,0x40);
    }
  }
switchD_101f7f0a_caseD_4:
  uVar2 = FUN_101d3710(uVar4);
  FUN_102c5430(iVar5,uVar2,0x100);
  *(undefined4 *)(iVar5 + 0x140) = 0;
  *(undefined4 *)(iVar5 + 0x144) = uVar4;
  *(undefined4 *)(iVar5 + 0x148) = *(undefined4 *)PTR_DAT_104aa844;
  if (iVar3 == 2) {
    FUN_101f6730(uRam0000007a,iVar5);
  }
  return;
}



void FUN_101f7fc0(int *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  char *pcVar7;
  undefined1 *puVar8;
  int unaff_EBP;
  char *pcVar9;
  char *pcStack_e0;
  undefined1 *puStack_dc;
  char *pcStack_d8;
  char *pcStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  char *pcStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_7c [24];
  undefined1 auStack_64 [100];
  
  cVar1 = (**(code **)(*param_1 + 0x14))();
  iVar6 = DAT_104ecbc0;
  if (cVar1 != '\0') {
    return;
  }
  if (DAT_104ecbc0 == 0) {
    return;
  }
  iVar3 = (**(code **)(*param_1 + 0x18))();
  if (iVar3 == 0) {
    return;
  }
  iVar3 = *DAT_104f319c;
  uStack_b0 = 0;
  pcStack_b4 = "userid";
  uStack_b8 = 0x101f802a;
  uStack_b8 = (**(code **)(*param_1 + 0x18))();
  uStack_bc = 0x101f8036;
  uVar4 = (**(code **)(iVar3 + 0x24))();
  uStack_c0 = 0x101f804d;
  uStack_bc = uVar4;
  (**(code **)(*(int *)(iVar6 + 0x4c8) + 0x34))();
  uStack_c4 = 0x101f805c;
  uStack_c0 = uVar4;
  iStack_cc = (**(code **)(*(int *)(iVar6 + 0x4c8) + 0x20))();
  if (iStack_cc == 0) {
    return;
  }
  if (unaff_EBP != 3) {
    return;
  }
  uStack_c4 = 0x40;
  puStack_c8 = auStack_64;
  uStack_d0 = 0x101f8084;
  (**(code **)(*DAT_105831b4 + 0xc))();
  pcStack_d4 = (char *)0x101f808c;
  uStack_d0 = uVar4;
  uVar4 = FUN_101e8be0();
  uStack_d0 = 0;
  pcStack_d4 = "victimisbot";
  pcStack_d8 = (char *)0x101f809e;
  cVar1 = (**(code **)(*param_1 + 0x14))();
  switch(uVar4) {
  case 1:
    pcStack_d8 = "L4D_class_smoker_name";
    if (cVar1 == '\0') {
      pcStack_d8 = "L4D_class_smoker_player_name";
    }
    break;
  case 2:
    pcStack_d8 = "L4D_class_boomer_name";
    if (cVar1 == '\0') {
      pcStack_d8 = "L4D_class_boomer_player_name";
    }
    break;
  case 3:
    pcStack_d8 = "L4D_class_hunter_name";
    if (cVar1 == '\0') {
      pcStack_d8 = "L4D_class_hunter_player_name";
    }
    break;
  default:
    goto switchD_101f80aa_caseD_4;
  case 5:
    pcStack_d8 = "L4D_class_tank_name";
    if (cVar1 == '\0') {
      pcStack_d8 = "L4D_class_tank_player_name";
    }
  }
  puStack_dc = (undefined1 *)0x101f80fd;
  puVar5 = (undefined *)(**(code **)(*DAT_105831b4 + 8))();
  puVar8 = puStack_c8;
  puStack_dc = (undefined1 *)0x2;
  pcStack_e0 = (char *)0x101f810c;
  FUN_101f66a0();
  puStack_dc = *(undefined1 **)(puVar8 + 100);
  pcStack_e0 = (char *)0x101f811a;
  iVar6 = FUN_101f67b0();
  iVar6 = iVar6 * 0x14c + *(int *)(puVar8 + 0x58);
  if (puVar5 == (undefined *)0x0) {
    puVar5 = &DAT_103e9a44;
  }
  puStack_dc = auStack_7c;
  pcStack_e0 = (char *)0x1;
  (**(code **)(*DAT_105831b4 + 0x20))(DAT_105831b4,iVar6 + 0x100,0x40,puVar5);
  puStack_dc = &DAT_10372001;
  pcStack_e0 = "attackername";
  pcVar7 = (char *)(**(code **)(*param_1 + 0x20))();
  pcVar9 = "abort";
  cVar1 = (**(code **)(*param_1 + 0x14))("abort",0);
  cVar2 = (**(code **)(*param_1 + 0x14))("attackerisbot",0);
  if (((cVar2 == '\0') || (pcVar7 == (char *)0x0)) || (*pcVar7 == '\0')) {
    iVar3 = *DAT_104f319c;
    uVar4 = (**(code **)(*param_1 + 0x18))("attacker",0);
    iVar3 = (**(code **)(iVar3 + 0x24))(uVar4);
    if (iVar3 < 1) {
      puVar8 = &DAT_10372001;
      cVar1 = '\x01';
    }
    else {
      puVar8 = (undefined1 *)(**(code **)(*(int *)pcVar9 + 0x20))(iVar3);
    }
    (**(code **)(*DAT_105831b4 + 0xc))(puVar8,&pcStack_e0,0x40);
    goto LAB_101f828d;
  }
  uVar4 = FUN_101ffb40(pcVar7);
  switch(uVar4) {
  case 0:
    uVar4 = (**(code **)(*DAT_105831b4 + 8))("L4D_class_infected_name",0x40);
    FUN_102c5430(&pcStack_d8,uVar4);
    goto LAB_101f828d;
  case 1:
    pcVar7 = "L4D_class_smoker_name";
    break;
  case 2:
    pcVar7 = "L4D_class_boomer_name";
    break;
  case 3:
    pcVar7 = "L4D_class_hunter_name";
    break;
  case 4:
    pcVar7 = "L4D_class_witch_name";
    break;
  case 5:
    pcVar7 = "L4D_class_tank_name";
    break;
  default:
    (**(code **)(*DAT_105831b4 + 0xc))(pcVar7,&pcStack_d4,0x40);
    goto LAB_101f828d;
  }
  uVar4 = (**(code **)(*DAT_105831b4 + 8))(pcVar7,0x40);
  FUN_102c5430(&pcStack_d8,uVar4);
LAB_101f828d:
  iVar3 = *DAT_105831b4;
  if (cVar1 == '\0') {
    uVar4 = (**(code **)(iVar3 + 8))("L4D_Scoreboard_KilledBy",1,&pcStack_d8);
    (**(code **)(iVar3 + 0x20))(DAT_105831b4,iVar6,0x100,uVar4);
  }
  else {
    uVar4 = (**(code **)(iVar3 + 8))("L4D_Scoreboard_Suicide",1,&pcStack_d8);
    (**(code **)(iVar3 + 0x20))(DAT_105831b4,iVar6,0x100,uVar4);
  }
  *(undefined4 *)(iVar6 + 0x140) = 0;
  *(undefined4 *)(iVar6 + 0x144) = 0x99;
  *(undefined4 *)(iVar6 + 0x148) = *(undefined4 *)PTR_DAT_104aa844;
  FUN_101f6730(*(int *)((int)pcVar9 + 0x78),iVar6);
switchD_101f80aa_caseD_4:
  return;
}



void FUN_101f8360(void)

{
  FUN_101c1cb0();
  FUN_102020e0();
  FUN_10202130();
  FUN_101f3990();
  FUN_101f50e0();
  FUN_101f6b20();
  FUN_101f78a0();
  return;
}



void __thiscall FUN_101f83a0(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  
  piVar1 = param_2;
  pcVar3 = (char *)(**(code **)(*param_2 + 4))();
  if (pcVar3 == (char *)0x0) {
    return;
  }
  if (*pcVar3 == '\0') {
    return;
  }
  iVar4 = __stricmp(pcVar3,"award_earned");
  if (iVar4 == 0) {
    FUN_101f7e10(piVar1);
    return;
  }
  iVar4 = __stricmp(pcVar3,"player_death");
  if (iVar4 == 0) {
    FUN_101f7fc0(piVar1);
    FUN_101c2640(piVar1);
    return;
  }
  iVar4 = FUN_10001400("round_start",pcVar3);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    FUN_101f4700(&param_2);
    piVar5 = (int *)FUN_100a2510();
    if (piVar5 != (int *)0x0) {
      do {
        piVar6 = (int *)FUN_100a2540(piVar5);
        if ((char)piVar5[0x15] == '\x17') {
          pcVar3 = (char *)FUN_10040ff0();
          iVar4 = __stricmp(pcVar3,"class C_ClientRagdoll");
          if (iVar4 == 0) {
            (**(code **)(*piVar5 + 0x1cc))();
          }
        }
        piVar5 = piVar6;
      } while (piVar6 != (int *)0x0);
      FUN_101c2640(piVar1);
      return;
    }
  }
  else {
    iVar4 = FUN_10001400("player_connect",pcVar3);
    if ((iVar4 == 0) || (iVar4 = FUN_10001400("player_disconnect",pcVar3), iVar4 == 0)) {
      cVar2 = (**(code **)(*piVar1 + 0x14))(&DAT_103e947c,0);
      if (cVar2 != '\0') {
        uVar7 = (**(code **)(*piVar1 + 0x20))(&DAT_103862b0,&DAT_10372001,"Zombie");
        iVar4 = FUN_102c4e90(uVar7);
        if (iVar4 != 0) {
          return;
        }
      }
    }
    else {
      cVar2 = FUN_1000bfc0(pcVar3,"game_newmap");
      if (cVar2 != '\0') {
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 0x74) = 0;
        return;
      }
      cVar2 = FUN_1000bfc0(pcVar3,"pills_used");
      if (cVar2 == '\0') {
        cVar2 = FUN_1000bfc0(pcVar3,"heal_success");
        if (cVar2 != '\0') {
          uVar7 = (**(code **)(*piVar1 + 0x18))("subject",0);
          iVar4 = FUN_1009ec00(uVar7);
          iVar8 = FUN_101bc310();
          if (iVar4 == iVar8) {
            FUN_1000fb30(0x40400000);
            FUN_101c2640(piVar1);
            return;
          }
        }
      }
      else {
        uVar7 = (**(code **)(*piVar1 + 0x18))("subject",0);
        iVar4 = FUN_1009ec00(uVar7);
        iVar8 = FUN_101bc310();
        if (iVar4 == iVar8) {
          FUN_1000fb30(0x40000000);
          FUN_101c2640(piVar1);
          return;
        }
      }
    }
  }
  FUN_101c2640(piVar1);
  return;
}



uint __thiscall FUN_101f8600(int param_1,char param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if ((param_3 != (int *)0x0) || (param_3 = *(int **)(param_1 + 4), param_3 != (int *)0x0)) {
    cVar1 = (**(code **)(*param_3 + 0x374))();
    if (cVar1 == '\0') {
      iVar2 = (**(code **)(*param_3 + 0x128))();
      if (iVar2 == 2) {
        uVar3 = 0x800;
      }
      else if (iVar2 == 3) {
        uVar3 = 0x1000;
      }
    }
  }
  iVar2 = (**(code **)(*param_3 + 0x128))();
  if (param_2 == '\0') {
    if (iVar2 == 3) {
      return uVar3 | 0x202420b;
    }
    return uVar3 | 0x201420b;
  }
  if (iVar2 == 3) {
    return uVar3 | 0x2420b;
  }
  return uVar3 | 0x1420b;
}



float10 __fastcall FUN_101f86a0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x7ec);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __thiscall FUN_101f86b0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if ((_DAT_1054341c & 1) == 0) {
    _DAT_1054341c = _DAT_1054341c | 1;
  }
  puVar1 = (undefined4 *)FUN_101f05e0(*(undefined4 *)(param_1 + 0x794),param_2);
  _DAT_10543410 = *puVar1;
  _DAT_10543414 = puVar1[1];
  _DAT_10543418 = puVar1[2];
  return &DAT_10543410;
}



void __thiscall FUN_101f8700(int param_1,int param_2)

{
  char cVar1;
  
  if ((param_2 != 0) && (*(int **)(param_2 + 0x4c) != (int *)0x0)) {
    cVar1 = (**(code **)(**(int **)(param_2 + 0x4c) + 0x214))();
    if ((cVar1 != '\0') && (*(int *)(param_1 + 0x794) != 0)) {
      FUN_101eef70();
    }
  }
  FUN_100d7ec0(param_2);
  return;
}



void __fastcall FUN_101f8740(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x794) + 0x374))();
  if (cVar1 == '\0') {
    FUN_100d74d0();
    return;
  }
  return;
}



void __thiscall FUN_101f8770(int param_1,float param_2)

{
  int iVar1;
  char cVar2;
  
  FUN_100dc6f0(param_2);
  if (0.25 < param_2) {
    cVar2 = FUN_101dcca0(3);
    if (cVar2 != '\0') {
      cVar2 = FUN_101eef70();
      if (cVar2 != '\0') {
        iVar1 = *(int *)(param_1 + 8);
        *(undefined4 *)(iVar1 + 0x40) = 0;
        *(undefined4 *)(iVar1 + 0x44) = 0;
        *(undefined4 *)(iVar1 + 0x48) = 0;
      }
    }
  }
  return;
}



void __fastcall FUN_101f87d0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x794) != 0) {
    iVar1 = FUN_10125a90();
    if (iVar1 == 0) {
      FUN_100d60d0();
    }
  }
  FUN_100d8010();
  return;
}



float10 __fastcall FUN_101f8800(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x794) + 0x374))();
  if (cVar1 == '\0') {
    return (float10)100.0;
  }
  return (float10)200.0;
}



undefined4 __fastcall FUN_101f8830(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x794) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x794) + 0x128))();
    if (iVar1 == 2) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x794) != 0) &&
       (iVar1 = (**(code **)(**(int **)(param_1 + 0x794) + 0x128))(), iVar1 == 3)) {
      return 0;
    }
  }
  return 1;
}



void __fastcall thunk_FUN_101c3620(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float fStack_18;
  
  fVar1 = *(float *)(param_1[2] + 0x9c);
  iVar4 = FUN_10125a90();
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fVar2 = *(float *)(iVar5 + 0x18);
    fVar3 = *(float *)(iVar4 + 0xc);
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fStack_18 = ((fVar2 - fVar3) - (*(float *)(iVar5 + 0x30) - *(float *)(iVar4 + 0x24))) * -0.5;
  }
  else {
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fStack_18 = *(float *)(iVar5 + 0x24) - *(float *)(iVar4 + 0xc);
  }
  fStack_18 = fStack_18 + fVar1;
  *(undefined1 *)(param_1[1] + 0xde0) = 0;
  FUN_10015040(2);
  *(undefined1 *)(param_1[1] + 0xde1) = 0;
  iVar4 = *(int *)param_1[1];
  uVar6 = (**(code **)(*param_1 + 0x1c))(0);
  (**(code **)(iVar4 + 0x248))(uVar6);
  *(undefined4 *)(param_1[1] + 0xde4) = 0;
  iVar4 = param_1[2];
  iVar5 = *param_1;
  *(undefined4 *)(iVar4 + 0x9c) = unaff_EDI;
  *(undefined4 *)(iVar4 + 0xa0) = unaff_ESI;
  *(float *)(iVar4 + 0xa4) = fStack_18;
                    // WARNING: Could not recover jumptable at 0x101c37b2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(iVar5 + 0xc0))();
  return;
}



void FUN_101f8890(void)

{
  FUN_101c32c0();
  FUN_101eeb20();
  return;
}



void FUN_101f88b0(void)

{
  FUN_101eeb40();
  return;
}



void FUN_101f88c0(undefined4 *param_1)

{
  DAT_10541fd8 = DAT_10541fd8 + -1;
  *param_1 = 0;
  return;
}



float * __thiscall FUN_101f88e0(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  
  if (*(int *)(param_1 + 0x794) == 0) {
    iVar1 = *(int *)(param_1 + 4);
    *param_2 = *(float *)(iVar1 + 0x13c);
    fVar2 = *(float *)(iVar1 + 0x144);
    param_2[1] = *(float *)(iVar1 + 0x140);
    param_2[2] = fVar2;
    return param_2;
  }
  iVar1 = *(int *)(param_1 + 4);
  pfVar3 = (float *)FUN_101ef360();
  *param_2 = *pfVar3 + *(float *)(iVar1 + 0x13c);
  param_2[1] = pfVar3[1] + *(float *)(iVar1 + 0x140);
  param_2[2] = pfVar3[2] + *(float *)(iVar1 + 0x144);
  return param_2;
}



bool __fastcall FUN_101f8950(int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(param_1 + 0x794);
  if (iVar1 == 0) {
    return true;
  }
  if ((((*(char *)(iVar1 + 0x8b) != '\0') || (*(char *)(iVar1 + 0x19e5) == '\0')) &&
      (*(char *)(iVar1 + 0x2314) == '\0')) &&
     (((cVar2 = FUN_1014b930(), cVar2 == '\0' && (cVar2 = FUN_101c7350(), cVar2 == '\0')) &&
      (cVar2 = FUN_101ef8e0(), cVar2 == '\0')))) {
    if (*(int *)(*(int *)(param_1 + 0x794) + 0x172c) == 0x4c1) {
      return true;
    }
    cVar2 = FUN_101ee9d0(*(undefined4 *)(*(int *)(param_1 + 0x794) + 0x172c));
    if (cVar2 == '\0') {
      cVar2 = FUN_101eea90(*(undefined4 *)(*(int *)(param_1 + 0x794) + 0x172c));
      return cVar2 == '\0';
    }
  }
  return false;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101f89f0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  FUN_100d6580(param_2);
  iVar2 = FUN_101dccd0();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_101dccd0();
    iVar2 = *(int *)(param_1 + 4);
    fVar4 = (float10)(**(code **)(*piVar3 + 0x2b8))();
    *(float *)(iVar2 + 0x12ac) = (float)(fVar4 * (float10)*(float *)(iVar2 + 0x12ac));
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x794) + 0x374))();
  if (cVar1 != '\0') {
    iVar2 = 0;
    if ((_DAT_105420e4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *(float *)(*(int *)(param_1 + 4) + 0x12ac) =
         *(float *)(iVar2 * 0x10 + 0x2c + DAT_105420ec) * *(float *)(*(int *)(param_1 + 4) + 0x12ac)
    ;
  }
  return;
}



void FUN_101f8a90(int *param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  undefined4 *puVar2;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined1 local_18 [4];
  float fStack_14;
  undefined1 local_c [4];
  float fStack_8;
  
  local_30 = 1.0;
  local_2c = 0.0;
  local_28 = 0;
  FUN_102bbed0(&local_30,local_18);
  FUN_102bbed0(param_2,local_c);
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x234))();
  fStack_20 = (float)puVar2[1];
  uStack_24 = *puVar2;
  uStack_1c = puVar2[2];
  fStack_14 = (fStack_20 - fStack_8) + fStack_14;
  FUN_102bbcf0(local_18,&local_30);
  fVar1 = (float)param_1[0x426];
  *(float *)(param_3 + 0x2c) = local_30 * fVar1;
  *(float *)(param_3 + 0x30) = fVar1 * local_2c;
  *(undefined4 *)(param_3 + 0x34) = 0;
  return;
}



void __fastcall FUN_101f8b40(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if ((((((*(int **)(param_1 + 0x794) == (int *)0x0) ||
         (iVar2 = (**(code **)(**(int **)(param_1 + 0x794) + 0x3d0))(), iVar2 == 0)) &&
        (*(char *)(*(int *)(param_1 + 4) + 0x160) != '\t')) &&
       ((piVar3 = (int *)FUN_10125a90(), piVar3 != (int *)0x0 &&
        (cVar1 = FUN_101eef70(), cVar1 == '\0')))) &&
      ((iVar2 = (**(code **)(*piVar3 + 0x21c))(), iVar2 != 0 && (iVar2 = FUN_100414a0(), iVar2 == 0)
       ))) && (((cVar1 = (**(code **)(*piVar3 + 0x214))(), cVar1 != '\0' ||
                (piVar3 = (int *)___RTDynamicCast(piVar3,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                                  &C_Infected::RTTI_Type_Descriptor,0),
                piVar3 == (int *)0x0)) || (iVar2 = (**(code **)(*piVar3 + 0x2b8))(), iVar2 != 0))))
  {
    fStack_c = *(float *)(*(int *)(param_1 + 8) + 0x40);
    fStack_8 = *(float *)(*(int *)(param_1 + 8) + 0x44);
    uStack_4 = 0;
    cVar1 = FUN_1003f2c0(0x3727c5ac);
    if (cVar1 != '\0') {
      fVar4 = (float10)RandomFloat(0xbf800000,0x3f800000);
      fStack_c = (float)fVar4;
      fVar4 = (float10)RandomFloat(0xbf800000,0x3f800000);
      fStack_8 = (float)fVar4;
    }
    (*(code *)PTR_FUN_104d4da8)();
    FUN_101f8a90(*(undefined4 *)(param_1 + 0x794),&fStack_c,*(undefined4 *)(param_1 + 8));
    *(float *)(*(int *)(param_1 + 8) + 0x2c) = *(float *)(*(int *)(param_1 + 8) + 0x2c) * 3.0;
    *(float *)(*(int *)(param_1 + 8) + 0x30) = *(float *)(*(int *)(param_1 + 8) + 0x30) * 3.0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x24) = 0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
  }
  return;
}



void __thiscall FUN_101f8cd0(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  
  if ((*(char *)(param_1[0x1e5] + 0x8b) != '\0') || (*(char *)(param_1[0x1e5] + 0x19e5) == '\0')) {
    FUN_100d7c00(param_2,param_3);
    return;
  }
  fVar1 = *(float *)(param_1[2] + 0x9c);
  pfVar3 = (float *)(**(code **)(*param_1 + 0x30))();
  fVar2 = *pfVar3;
  pfVar3 = (float *)(**(code **)(*param_1 + 0x34))();
  *param_3 = (*pfVar3 + fVar2) * 0.5 + fVar1;
  fVar1 = *(float *)(param_1[2] + 0xa0);
  iVar4 = (**(code **)(*param_1 + 0x30))();
  fVar2 = *(float *)(iVar4 + 4);
  iVar4 = (**(code **)(*param_1 + 0x34))();
  param_3[1] = (*(float *)(iVar4 + 4) + fVar2) * 0.5 + fVar1;
  if ((param_2 < 2) || (3 < param_2)) {
    fVar1 = *(float *)(param_1[2] + 0xa4);
    iVar4 = (**(code **)(*param_1 + 0x30))();
    param_3[2] = *(float *)(iVar4 + 8) + fVar1 + 1.0;
    return;
  }
  param_3[2] = *(float *)(param_1[1] + 0xec) + *(float *)(param_1[2] + 0xa4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_101f8de0(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((((*(float *)(param_2 + 0x2c) == 1.0) || (iVar7 = FUN_101f01a0(), iVar7 != 0)) ||
      (cVar6 = FUN_101eec80(), cVar6 == '\0')) || (cVar6 = FUN_101c2d40(param_2), cVar6 == '\0')) {
    return 0;
  }
  piVar8 = (int *)___RTDynamicCast(*(undefined4 *)(param_2 + 0x4c),0,
                                   &C_BaseEntity::RTTI_Type_Descriptor,
                                   &C_FuncSimpleLadder::RTTI_Type_Descriptor,0);
  if (piVar8 != (int *)0x0) {
    iVar7 = (**(code **)(*piVar8 + 0x128))();
    if (iVar7 != 0) {
      piVar1 = *(int **)(param_1 + 4);
      iVar7 = (**(code **)(*piVar8 + 0x128))();
      iVar9 = (**(code **)(*piVar1 + 0x128))();
      if (iVar7 != iVar9) {
        return 0;
      }
    }
    fVar2 = (float)piVar8[0x132];
    fVar3 = (float)piVar8[0x133];
    fVar4 = *(float *)(param_2 + 0x18);
    fVar5 = *(float *)(param_2 + 0x1c);
    if (((float)piVar8[0x134] < 1.0) && (*(float *)(param_2 + 0x20) < 1.0)) {
      (*(code *)PTR_FUN_104d4da8)();
      (*(code *)PTR_FUN_104d4da8)();
      if (fVar4 * fVar2 + fVar3 * fVar5 + 0.0 < 0.9) {
        return 0;
      }
    }
  }
  iVar7 = FUN_101bbdb0(*(undefined4 *)(param_1 + 4));
  if (iVar7 != 0) {
    FUN_101bbdb0(*(undefined4 *)(param_1 + 4));
    cVar6 = FUN_101d1480();
    if (cVar6 != '\0') {
      return 0;
    }
  }
  if ((*(char *)(*(int *)(param_1 + 4) + 0x160) == '\t') || (iVar7 = FUN_10125a90(), iVar7 == 0)) {
    return 1;
  }
  FUN_102bbcf0(*(int *)(param_1 + 8) + 0x4c,&fStack_c);
  if (ABS(fStack_4) != 1.0) {
    FUN_101cd8c0();
    fVar2 = *(float *)(param_2 + 0x18);
    fVar3 = *(float *)(param_2 + 0x1c);
    FUN_101cd8c0();
    iVar7 = 0;
    if ((_DAT_105428dc & 0x200) != 0) {
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar7 * 0x10 + 0x2c + DAT_105428e4) <= -fVar2 * fStack_c + -fVar3 * fStack_8) {
      return 1;
    }
  }
  return 0;
}



undefined1 __fastcall FUN_101f9040(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  
  iVar1 = *(int *)(param_1 + 0x794);
  if (iVar1 == 0) {
    uVar2 = FUN_101c3460();
    return uVar2;
  }
  if ((*(char *)(iVar1 + 0x8b) != '\0') || (*(char *)(iVar1 + 0x19e5) == '\0')) {
    cVar3 = FUN_1014b930();
    if (cVar3 == '\0') {
      cVar3 = FUN_101c7350();
      if (cVar3 == '\0') {
        uVar2 = FUN_101c3460();
        return uVar2;
      }
    }
  }
  return 0;
}



void __thiscall FUN_101f9090(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x794);
  if ((((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0x8b) == '\0')) &&
      (*(char *)((int)piVar1 + 0x19e5) == '\0')) &&
     ((*(char *)((int)piVar1 + 0x8b) == '\0' && (*(char *)((int)piVar1 + 0x2315) == '\0')))) {
    iVar3 = (**(code **)(*piVar1 + 0x128))();
    if ((iVar3 != 2) && (cVar2 = FUN_101dcca0(2), cVar2 == '\0')) {
      return;
    }
    FUN_101c3dc0(param_2);
  }
  return;
}



void __fastcall FUN_101f9100(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  float unaff_ESI;
  float fStack_c;
  float fStack_8;
  
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  cVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x794) + 0x1458) + 0x18))();
  if (cVar3 == '\0') {
    iVar1 = *(int *)(param_1 + 0x794);
    iVar2 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(iVar1 + 0x232c);
    *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(iVar1 + 0x2330);
    *(undefined4 *)(iVar2 + 0xa4) = *(undefined4 *)(iVar1 + 0x2334);
    return;
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 0x794) + 0x1458) + 0x1c))(&fStack_c);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x794) + 0x1458) + 0x20))();
  iVar1 = *(int *)(param_1 + 8);
  *(float *)(iVar1 + 0x9c) = unaff_ESI + *(float *)(iVar1 + 0x9c);
  *(float *)(iVar1 + 0xa0) = *(float *)(iVar1 + 0xa0) + fStack_c;
  *(float *)(iVar1 + 0xa4) = *(float *)(iVar1 + 0xa4) + fStack_8;
  return;
}



void __thiscall FUN_101f91d0(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  *(int **)(param_1 + 4) = param_2;
  if (param_2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*param_2 + 0x1c))();
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x214))();
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*piVar2 + 0x214))();
        cVar1 = (**(code **)(*(int *)(-(uint)(cVar1 != '\0') & (uint)piVar2) + 0x374))();
        if (cVar1 != '\0') {
          *(undefined1 *)(param_1 + 0x14) = 1;
          return;
        }
      }
    }
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



uint __thiscall FUN_101f9240(int param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_1015b3b0(param_2,param_3);
  if (((char)uVar1 == '\0') || (*(char *)(param_1 + 0x14) == '\0')) {
    return uVar1 & 0xffffff00;
  }
  piVar2 = (int *)(**(code **)(*param_2 + 0x1c))();
  if (piVar2 == (int *)0x0) {
    return 1;
  }
  uVar1 = (**(code **)(*piVar2 + 0x208))();
  return CONCAT31((uint3)(uVar1 >> 0x11),~(byte)(uVar1 >> 9)) & 0xffffff01;
}



undefined4 __fastcall FUN_101f9290(int *param_1)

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
         (cVar2 = FUN_1014bb60(piVar1), cVar2 == '\0')) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[3]);
  }
  return 1;
}



void __thiscall
FUN_101f92f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  undefined1 local_60 [92];
  
  FUN_10010ad0(param_2,param_3,param_4,param_5);
  if (*(int *)(param_1 + 0x764) != 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x764) + 0xc))(local_60);
    if (cVar1 != '\0') {
      (**(code **)(*DAT_104f31e0 + 0x1c))
                (local_60,*(undefined4 *)(param_1 + 0x764),param_6,param_7,param_8);
      return;
    }
  }
  (**(code **)(*DAT_104f31e0 + 0x10))(local_60,param_6,param_7,param_8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101f9390(int *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float afStack_58 [5];
  float fStack_44;
  
  uStack_78 = 3;
  uStack_7c = 0x101f93a3;
  cVar2 = FUN_101dcca0();
  if (cVar2 != '\0') {
    uStack_78 = 0x101f93b7;
    cVar2 = (**(code **)(*(int *)param_1[0x1e5] + 0x4b4))();
    if (cVar2 != '\0') {
      iVar3 = 0;
      if ((_DAT_105421d4 & 0x200) != 0) {
        uStack_78 = 0x101f93d6;
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      param_1[0x1fb] = *(int *)(iVar3 * 0x10 + 0x2c + DAT_105421dc);
      return;
    }
  }
  uVar1 = *(uint *)(param_1[0x1e5] + 0x1aa8);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    iVar3 = param_1[2];
    uStack_6c = *(undefined4 *)(iVar3 + 0x9c);
    uStack_68 = *(undefined4 *)(iVar3 + 0xa0);
    afStack_58[0] = *(float *)(iVar3 + 0xa4);
    fStack_64 = afStack_58[0] - 24.0;
    uStack_78 = 8;
    uStack_7c = 0x101f9477;
    uStack_60 = uStack_6c;
    uStack_5c = uStack_68;
    uVar4 = (**(code **)(*param_1 + 0xfc))();
    uStack_7c = 1;
    uVar4 = (**(code **)(*param_1 + 0x40))(0,0,uVar4,afStack_58,0x3f333333);
    uVar4 = (**(code **)(*param_1 + 0x34))(uVar4);
    uVar4 = (**(code **)(*param_1 + 0x30))(uVar4);
    FUN_100da690(param_1[0x1d9],&uStack_6c,&uStack_78,uVar4);
    (**(code **)(*param_1 + 0x100))(&uStack_7c);
    if (!NAN(fStack_44) && 0.7 < fStack_44 != (fStack_44 == 0.7)) {
      param_1[0x1fb] = -0x40800000;
      return;
    }
  }
  param_1[0x1fb] = 0x3f333333;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101f9510(int *param_1)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 fVar7;
  int local_4;
  
  if (param_1[0x1e5] == 0) {
    FUN_101c3960();
    return;
  }
  FUN_101c3900();
  local_4 = 0;
  cVar3 = FUN_101dcca0(1);
  if ((cVar3 != '\0') && (iVar4 = FUN_101dccd0(), iVar4 != 0)) {
    uVar5 = FUN_101dccd0(0,&C_BaseAbility::RTTI_Type_Descriptor,&C_Tongue::RTTI_Type_Descriptor,0);
    local_4 = ___RTDynamicCast(uVar5);
  }
  iVar4 = (**(code **)(*(int *)param_1[0x1e5] + 0x128))();
  if ((((iVar4 == 3) && (cVar3 = (**(code **)(*(int *)param_1[0x1e5] + 0x3d8))(), cVar3 == '\0')) &&
      (cVar3 = FUN_101dcca0(4), cVar3 != '\0')) && (iVar4 = FUN_101dcc90(), iVar4 != 2)) {
    *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) | 4;
    *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffffffd;
  }
  cVar3 = (**(code **)(*(int *)param_1[0x1e5] + 0x50c))();
  if (cVar3 == '\0') {
    *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffffffd;
  }
  iVar4 = param_1[0x1e5];
  uVar2 = *(uint *)(iVar4 + 0x1ac4);
  if (((uVar2 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) == 0)) {
    if ((*(char *)(iVar4 + 0x8b) == '\0') && (*(char *)(iVar4 + 0x19e5) != '\0')) {
      *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffff1cd;
      *(undefined4 *)(param_1[2] + 0x34) = 0;
      *(undefined4 *)(param_1[2] + 0x30) = 0;
      cVar3 = FUN_101f00b0();
      if (cVar3 == '\0') {
        *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffffff7;
        *(undefined4 *)(param_1[2] + 0x2c) = 0;
      }
      else {
        if (*(float *)(param_1[2] + 0x2c) < 0.0) {
          *(undefined4 *)(param_1[2] + 0x2c) = 0;
        }
        fVar7 = (float10)(**(code **)(*(int *)param_1[0x1e5] + 0x514))();
        *(float *)(param_1[2] + 0x3c) = (float)fVar7;
      }
    }
    else {
      cVar3 = FUN_101c9ae0();
      if ((cVar3 != '\0') && (fVar7 = (float10)FUN_101ef3b0(), fVar7 < (float10)0.1)) {
        iVar4 = 0;
        if ((_DAT_1053ebec & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar4 + 3) * 0x10 + DAT_1053ebf4) == 0) {
          *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffff9e7;
          *(undefined4 *)(param_1[2] + 0x2c) = 0;
          *(undefined4 *)(param_1[2] + 0x34) = 0;
          *(undefined4 *)(param_1[2] + 0x30) = 0;
          goto LAB_101f996c;
        }
      }
      iVar4 = FUN_101dccd0();
      if (iVar4 != 0) {
        piVar6 = (int *)FUN_101dccd0();
        fVar7 = (float10)(**(code **)(*piVar6 + 0x2b4))();
        if ((float10)0.0 <= fVar7) {
          *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffdfffb;
          *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) | 8;
          piVar6 = (int *)FUN_101dccd0();
          fVar7 = (float10)(**(code **)(*piVar6 + 0x2b4))();
          *(float *)(param_1[2] + 0x2c) = (float)fVar7;
          goto LAB_101f996c;
        }
      }
      cVar3 = FUN_1014b930();
      if (cVar3 == '\0') {
        cVar3 = FUN_101c7350();
        if (cVar3 == '\0') {
          cVar3 = FUN_101dcca0(1);
          if (((cVar3 == '\0') || (local_4 == 0)) || (cVar3 = FUN_10203ed0(), cVar3 == '\0')) {
            if ((((*(byte *)(param_1[2] + 0x24) & 4) == 0) &&
                (cVar3 = (**(code **)(*(int *)param_1[1] + 0x4b8))(), cVar3 == '\0')) &&
               (iVar4 = param_1[1], (*(byte *)(iVar4 + 0x304) & 2) == 0)) {
              if ((*(uint *)(param_1[2] + 0x24) & 0x20000) == 0) {
                if ((2 < *(byte *)(iVar4 + 0x164)) && (*(char *)(iVar4 + 0x160) != '\b')) {
                  *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffff7fc;
                }
              }
              else {
                iVar4 = (**(code **)(*(int *)param_1[0x1e5] + 0x128))();
                if ((iVar4 == 2) && (*(int *)(param_1[0x1e5] + 0x171c) == 9)) {
                  iVar4 = 0;
                  if ((_DAT_10542954 & 0x200) != 0) {
                    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
                  }
                  fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1054295c);
                  fVar7 = (float10)(**(code **)(*(int *)param_1[0x1e5] + 0x4d0))();
                  *(float *)(param_1[2] + 0x3c) = (float)(fVar7 * (float10)fVar1);
                }
                else {
                  fVar7 = (float10)(**(code **)(*(int *)param_1[0x1e5] + 0x4d4))();
                  *(float *)(param_1[2] + 0x3c) = (float)fVar7;
                }
              }
            }
            else if (*(char *)(param_1[1] + 0x160) != '\b') {
              if (param_1[0x1e5] == 0) {
                iVar4 = 0;
                if ((_DAT_105424a4 & 0x200) != 0) {
                  iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
                }
                fVar7 = (float10)*(float *)(iVar4 * 0x10 + 0x2c + DAT_105424ac);
              }
              else {
                fVar7 = (float10)(**(code **)(*(int *)param_1[0x1e5] + 0x4d8))();
              }
              *(float *)(param_1[2] + 0x3c) = (float)fVar7;
            }
          }
          else {
            *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffffff9;
          }
        }
        else {
          *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) | 4;
          *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffff9c4;
          *(undefined4 *)(param_1[2] + 0x2c) = 0;
          *(undefined4 *)(param_1[2] + 0x34) = 0;
          *(undefined4 *)(param_1[2] + 0x30) = 0;
        }
      }
      else {
        *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) | 4;
        *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffff1c5;
        *(undefined4 *)(param_1[2] + 0x2c) = 0;
        *(undefined4 *)(param_1[2] + 0x34) = 0;
        *(undefined4 *)(param_1[2] + 0x30) = 0;
      }
    }
  }
  else {
    *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffff1c5;
    *(undefined4 *)(param_1[2] + 0x2c) = 0;
    *(undefined4 *)(param_1[2] + 0x34) = 0;
    *(undefined4 *)(param_1[2] + 0x30) = 0;
  }
LAB_101f996c:
  FUN_101c2de0();
  FUN_101c2f30();
                    // WARNING: Could not recover jumptable at 0x101f998a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x114))();
  return;
}



undefined4 * __thiscall
FUN_101f9990(undefined4 *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float10 fVar6;
  
  param_1[1] = 0;
  *param_1 = param_2;
  param_1[2] = *param_3;
  param_1[3] = param_3[1];
  param_1[4] = param_3[2];
  param_1[0x13] = *param_4;
  param_1[0x14] = param_4[1];
  param_1[0x15] = param_4[2];
  fVar6 = (float10)(*(code *)PTR_FUN_104d4da8)();
  if ((float10)90.0 < fVar6) {
    FUN_100446a0();
    if (8100.0 < (float)param_2[0x45] * (float)param_2[0x45] +
                 (float)param_2[0x46] * (float)param_2[0x46] +
                 (float)param_2[0x47] * (float)param_2[0x47]) {
      uVar3 = 0xc1000000;
      goto LAB_101f9a25;
    }
  }
  uVar3 = 0xc0800000;
LAB_101f9a25:
  param_1[5] = uVar3;
  param_1[6] = uVar3;
  param_1[7] = 0;
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 0x28))();
  param_1[8] = *puVar4;
  param_1[9] = puVar4[1];
  param_1[10] = puVar4[2];
  pfVar5 = (float *)(**(code **)(*param_2 + 0x104))();
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  param_1[0xb] = (*pfVar5 + (float)param_1[8]) - (float)param_1[5];
  param_1[0xc] = (fVar1 + (float)param_1[9]) - (float)param_1[6];
  param_1[0xd] = (fVar2 + (float)param_1[10]) - (float)param_1[7];
  pfVar5 = (float *)(**(code **)(*param_2 + 0x108))();
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  param_1[0xe] = (float)param_1[5] + (float)param_1[8] + *pfVar5;
  param_1[0xf] = (float)param_1[6] + fVar1 + (float)param_1[9];
  param_1[0x10] = fVar2 + (float)param_1[10] + (float)param_1[7];
  param_1[10] = 0;
  pfVar5 = (float *)FUN_10015d30();
  *pfVar5 = (float)param_2[0x67] - (float)param_2[100];
  pfVar5[1] = (float)param_2[0x68] - (float)param_2[0x65];
  pfVar5[2] = (float)param_2[0x69] - (float)param_2[0x66];
  fVar1 = *pfVar5 * 0.5;
  param_1[0x11] = fVar1;
  param_1[0x12] = fVar1 * fVar1 * 4.0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_101f9b30(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float10 fVar10;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((param_2 != (int *)0x0) && (param_2 != (int *)*param_1)) {
    iVar6 = (**(code **)(*(int *)*param_1 + 0x128))();
    iVar7 = (**(code **)(*param_2 + 0x128))();
    if ((iVar7 == iVar6) &&
       ((cVar5 = (**(code **)(param_2[2] + 0x20))(), cVar5 == '\0' &&
        ((*(byte *)(param_2 + 0x6b) >> 2 & 1) == 0)))) {
      cVar5 = (**(code **)(*param_2 + 0x214))();
      if (cVar5 != '\0') {
        piVar8 = (int *)FUN_101bbdb0(param_2);
        cVar5 = (**(code **)(*piVar8 + 0x374))();
        if (cVar5 != '\0') {
          return 1;
        }
      }
      cVar5 = (**(code **)(*(int *)*param_1 + 0x374))();
      if (cVar5 == '\0') {
        pfVar9 = (float *)(**(code **)(*param_2 + 0x28))();
        fVar2 = pfVar9[1];
        fVar3 = *pfVar9;
        fVar4 = pfVar9[2];
        pfVar9 = (float *)(**(code **)(*param_2 + 0x104))();
        fStack_c = (*pfVar9 + fVar3) - (float)param_1[5];
        fStack_8 = (pfVar9[1] + fVar2) - (float)param_1[6];
        fStack_4 = (pfVar9[2] + fVar4) - (float)param_1[7];
        pfVar9 = (float *)(**(code **)(*param_2 + 0x108))();
        fStack_18 = (float)param_1[5] + *pfVar9 + fVar3;
        fStack_14 = pfVar9[1] + fVar2 + (float)param_1[6];
        fStack_10 = pfVar9[2] + fVar4 + (float)param_1[7];
        cVar5 = FUN_100b9db0(param_1 + 0xb,param_1 + 0xe,&fStack_c,&fStack_18);
        if (cVar5 != '\0') {
          fVar3 = fVar3 - (float)param_1[8];
          fVar2 = fVar2 - (float)param_1[9];
          fVar4 = (float)param_1[10];
          fVar1 = fVar2 * fVar2 + fVar3 * fVar3;
          if ((float)param_1[0x12] < fVar1) {
            return 1;
          }
          fVar10 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar1);
          fVar1 = (float)param_1[0x11];
          iVar6 = 0;
          if ((_DAT_1054206c & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10542074) *
                  *(float *)(PTR_DAT_104aa844 + 0x10) *
                  (float)((float10)1 - fVar10 / ((float10)fVar1 + (float10)fVar1 + (float10)1));
          if (fVar3 * (float)param_1[0x13] +
              (float)param_1[0x14] * fVar2 + (float)param_1[0x15] * -fVar4 < 0.0) {
            param_1[2] = (int)((float)param_1[2] + (float)param_1[0x13] * fVar1);
            param_1[3] = (int)((float)param_1[0x14] * fVar1 + (float)param_1[3]);
            param_1[4] = (int)((float)param_1[0x15] * fVar1 + (float)param_1[4]);
            param_1[1] = param_1[1] + 1;
            return 1;
          }
          param_1[2] = (int)((float)param_1[2] - (float)param_1[0x13] * fVar1);
          param_1[3] = (int)((float)param_1[3] - (float)param_1[0x14] * fVar1);
          param_1[4] = (int)((float)param_1[4] - (float)param_1[0x15] * fVar1);
          param_1[1] = param_1[1] + 1;
        }
      }
    }
  }
  return 1;
}



void __thiscall
FUN_101f9d90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  FUN_101f92f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((*(char *)(param_8 + 0x37) == '\0') && (*(float *)(param_8 + 0x2c) < 1.0)) {
    (**(code **)(*param_1 + 0x98))(param_2,param_3,param_8);
  }
  return;
}



int * __fastcall FUN_101f9df0(int param_1)

{
  uint uVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_retaddr;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0x143c);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  if (*(char *)(param_1 + 0x65a) != '\0') {
    iVar4 = 0;
  }
  if (DAT_10541fdc != 0) {
    iVar4 = DAT_10541fdc;
  }
  if (7 < DAT_10541fd8) {
    return (int *)0x0;
  }
  if (*(int *)(param_1 + 0x794) == 0) {
LAB_101f9eae:
    piVar5 = (int *)(&DAT_10543370 + DAT_10541fd8 * 0x14);
  }
  else {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x794) + 0x374))();
    if (cVar2 == '\0') {
      cVar2 = FUN_1014b970();
      if (cVar2 != '\0') {
        iVar4 = *(int *)(param_1 + 4);
        piVar5 = &DAT_105432f0 + DAT_10541fd8 * 4;
        DAT_10541fd8 = DAT_10541fd8 + 1;
        pcVar3 = *(code **)(*piVar5 + 8);
        goto LAB_101f9ed3;
      }
      goto LAB_101f9eae;
    }
    piVar5 = &DAT_10543230 + DAT_10541fd8 * 6;
  }
  DAT_10541fd8 = DAT_10541fd8 + 1;
  (**(code **)(*piVar5 + 8))(*(undefined4 *)(param_1 + 4));
  pcVar3 = *(code **)(*piVar5 + 0x10);
LAB_101f9ed3:
  (*pcVar3)(iVar4);
  (**(code **)(*piVar5 + 0xc))(unaff_retaddr);
  return piVar5;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101f9ef0(int *param_1,int param_2,float *param_3,undefined4 param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_6a [2];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [36];
  float fStack_30;
  char cStack_25;
  
  cVar4 = (**(code **)(*(int *)param_1[1] + 0x4b4))();
  if ((cVar4 == '\0') && (cVar4 = FUN_101ef630(), cVar4 != '\0')) {
    iVar5 = 0;
    if ((_DAT_105429cc & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((*(int *)((iVar5 + 3) * 0x10 + DAT_105429d4) != 0) &&
       (fVar2 = *(float *)(param_2 + 0xc) - *param_3,
       fVar3 = *(float *)(param_2 + 0x10) - param_3[1], 0.01 <= fVar3 * fVar3 + fVar2 * fVar2)) {
      iVar5 = 0;
      if (0 < param_1[0x1de]) {
        do {
          iVar1 = *(int *)(param_1[0x1db] + iVar5 * 4);
          if ((iVar1 != 0) &&
             (cVar4 = (**(code **)(*(int *)param_1[0x1e5] + 0x3c8))(iVar1,0), cVar4 != '\0')) {
            return;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_1[0x1de]);
      }
      iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      uStack_60 = *(undefined4 *)(iVar5 + 0xc);
      iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      uStack_5c = *(undefined4 *)(iVar5 + 0x10);
      iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      uStack_58 = *(undefined4 *)(iVar5 + 0x2c);
      (**(code **)(*DAT_104f2cf0 + 0x78))();
      iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      uStack_68 = *(undefined4 *)(iVar5 + 0x1c);
      iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      uStack_64 = *(undefined4 *)(iVar5 + 0x38);
      uVar8 = 0;
      uVar7 = 0;
      uVar6 = (**(code **)(*param_1 + 0x40))(0,0,param_4,auStack_54);
      FUN_101f9d90(param_2,param_3,&uStack_68,auStack_6a + -10,uVar6,uVar7,uVar8);
      if ((!NAN(fStack_30) && 1.0 < fStack_30 != (fStack_30 == 1.0)) && (cStack_25 == '\0')) {
        FUN_101f13c0();
      }
    }
  }
  return;
}



uint FUN_101fa0a0(undefined4 param_1)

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
            if (cVar1 == '\0') goto LAB_101fa10c;
          }
          cVar1 = (**(code **)(piVar3[2] + 0x20))();
          if (cVar1 == '\0') {
            uVar4 = FUN_1014bb60(piVar3);
            if ((char)uVar4 == '\0') {
              return uVar4 & 0xffffff00;
            }
          }
        }
      }
LAB_101fa10c:
      iVar5 = iVar5 + 1;
    } while (iVar5 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  FUN_1021ffc0(param_1);
  uVar4 = FUN_101f9290(param_1);
  return uVar4;
}



undefined4 FUN_101fa140(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < DAT_10544a5c) {
    do {
      iVar1 = *(int *)(DAT_10544a50 + iVar3 * 4);
      if (((iVar1 != 0) && (cVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0x20))(), cVar2 == '\0')) &&
         (cVar2 = FUN_1014bb60(iVar1), cVar2 == '\0')) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10544a5c);
  }
  return 1;
}



undefined4 FUN_101fa190(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < DAT_10544a5c) {
    do {
      iVar1 = *(int *)(DAT_10544a50 + iVar3 * 4);
      if (((iVar1 != 0) && (cVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0x20))(), cVar2 == '\0')) &&
         (cVar2 = FUN_101f9b30(iVar1), cVar2 == '\0')) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10544a5c);
  }
  return 1;
}



undefined4 __fastcall FUN_101fa1e0(int *param_1)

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
         (cVar2 = FUN_101f9b30(piVar1), cVar2 == '\0')) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[3]);
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101fa240(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  
  iVar6 = *(int *)(param_1 + 0x794);
  if (iVar6 != 0) {
    if ((((*(char *)(iVar6 + 0x8b) == '\0') && (*(char *)(iVar6 + 0x19e5) != '\0')) &&
        (*(char *)(iVar6 + 0x2314) == '\0')) && (*(char *)(iVar6 + 0x1ac0) == '\0')) {
      iVar6 = 0;
      if ((_DAT_10542594 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar7 = DAT_1054259c;
    }
    else {
      cVar5 = FUN_101dcca0(5);
      if ((cVar5 == '\0') || (iVar6 = FUN_101f01a0(), iVar6 == 0)) goto LAB_101fa2f2;
      iVar6 = 0;
      if ((_DAT_10542774 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar7 = DAT_1054277c;
    }
    fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + iVar7);
    if (fVar1 == 0.0) {
LAB_101fa2f2:
      FUN_101c37c0();
      return;
    }
    iVar6 = *(int *)(param_1 + 0x794);
    fVar2 = *(float *)(iVar6 + 0xe10);
    fVar3 = *(float *)(iVar6 + 0xe08);
    fVar4 = *(float *)(iVar6 + 0xe0c);
    fVar9 = (float10)(*(code *)PTR_FUN_104d4da8)();
    fVar9 = fVar9 - ((float10)0.5 * fVar9 + (float10)10.0) *
                    (float10)*(float *)(PTR_DAT_104aa844 + 0x10);
    if (fVar9 <= (float10)0) {
      fVar9 = (float10)0;
    }
    fVar10 = fVar9 * (float10)fVar3;
    pfVar8 = (float *)(*(int *)(param_1 + 0x794) + 0xe08);
    fVar9 = fVar9 * (float10)fVar4;
    fVar3 = *(float *)(PTR_DAT_104aa844 + 0x10);
    if (fVar10 != (float10)*pfVar8) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x794) + 0xd9c) + 4))(pfVar8);
      *pfVar8 = (float)fVar10;
      fVar9 = (float10)(float)fVar9;
    }
    iVar6 = *(int *)(param_1 + 0x794);
    if (fVar9 != (float10)*(float *)(iVar6 + 0xe0c)) {
      (**(code **)(*(int *)(iVar6 + 0xd9c) + 4))(iVar6 + 0xe08);
      *(float *)(iVar6 + 0xe0c) = (float)fVar9;
    }
    iVar6 = *(int *)(param_1 + 0x794);
    if ((float)((float10)fVar2 + ((float10)fVar1 - (float10)fVar2) * (float10)fVar3 * (float10)10.0)
        != *(float *)(iVar6 + 0xe10)) {
      (**(code **)(*(int *)(iVar6 + 0xd9c) + 4))(iVar6 + 0xe08);
      *(float *)(iVar6 + 0xe10) = fVar1;
    }
  }
  return;
}



void __thiscall FUN_101fa430(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  
  *(undefined4 *)(param_1 + 0x78c) = 0;
  if (param_2 != (int *)0x0) {
    cVar1 = (**(code **)(*param_2 + 0x214))();
    if (cVar1 != '\0') {
      piVar2 = param_2;
      goto LAB_101fa45c;
    }
  }
  piVar2 = (int *)0x0;
LAB_101fa45c:
  *(int **)(param_1 + 0x794) = piVar2;
  FUN_101c2ce0(param_2,param_3);
  return;
}



uint FUN_101fa480(undefined4 param_1)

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
            if (cVar1 == '\0') goto LAB_101fa4ec;
          }
          cVar1 = (**(code **)(piVar3[2] + 0x20))();
          if (cVar1 == '\0') {
            uVar4 = FUN_101f9b30(piVar3);
            if ((char)uVar4 == '\0') {
              return uVar4 & 0xffffff00;
            }
          }
        }
      }
LAB_101fa4ec:
      iVar5 = iVar5 + 1;
    } while (iVar5 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  FUN_1021ffc0(param_1);
  uVar4 = FUN_101fa1e0(param_1);
  return uVar4;
}



void __thiscall FUN_101fa520(int param_1,byte param_2)

{
  int iVar1;
  
  if ((uint)*(byte *)(param_1 + 0x19f4) == (uint)param_2) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if ((int)((uint)*(byte *)(param_1 + 0x19f4) - (uint)param_2) < 1) {
      iVar1 = -1;
    }
  }
  if (iVar1 != 0) {
    *(byte *)(param_1 + 0x19f4) = param_2;
  }
  return;
}



void __thiscall
FUN_101fa560(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = param_2;
  param_1[2] = *param_3;
  param_1[3] = param_3[1];
  param_1[4] = param_3[2];
  param_1[1] = param_4;
  param_1[6] = param_6;
  return;
}



undefined4 __thiscall FUN_101fa5a0(undefined4 param_1,byte param_2)

{
  FUN_101499e0();
  FUN_101499e0();
  FUN_100d5f50();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101fa5e0(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  float *pfVar7;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined1 auStack_58 [4];
  int iStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  
  iVar4 = 0;
  local_64 = 0.0;
  local_60 = 0.0;
  local_5c = 1.0;
  if ((_DAT_10541ff4 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_10541ffc) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x794) == 0) {
    return;
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x794) + 0x1b4))();
  if (iVar4 < 1) {
    return;
  }
  if (*(char *)((int)*(int **)(param_1 + 0x794) + 0x8b) != '\0') {
    return;
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x794) + 0x374))();
  if (cVar3 != '\0') {
    return;
  }
  cVar3 = FUN_101efb10();
  if (cVar3 == '\0') {
    return;
  }
  cVar3 = FUN_101ef350();
  if (cVar3 == '\0') {
    FUN_101f1360(&DAT_1056cff0);
  }
  fStack_80 = *(float *)(*(int *)(param_1 + 8) + 0x3c);
  cVar3 = FUN_1003f2c0(0x3c23d70a);
  if (cVar3 == '\0') {
    uStack_70 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x68);
    uStack_6c = *(undefined4 *)(*(int *)(param_1 + 8) + 0x6c);
    uStack_68 = 0;
    FUN_102bb780(&local_64,&uStack_70,&fStack_7c);
    (*(code *)PTR_FUN_104d4da8)();
    FUN_101f1330();
    goto LAB_101fa8a1;
  }
  iVar4 = *(int *)(param_1 + 4);
  FUN_100446a0();
  fVar1 = *(float *)(iVar4 + 0x118);
  fVar2 = *(float *)(iVar4 + 0x114);
  if (0.1 < fVar2 * fVar2 + fVar1 * fVar1) {
    iVar4 = *(int *)(param_1 + 4);
    FUN_100446a0();
    uStack_70 = *(undefined4 *)(iVar4 + 0x114);
    uStack_6c = *(undefined4 *)(iVar4 + 0x118);
    uStack_68 = 0;
    FUN_102bb780(&local_64,&uStack_70,&fStack_7c);
    (*(code *)PTR_FUN_104d4da8)();
    fVar6 = (float10)(**(code **)(**(int **)(param_1 + 0x794) + 0x4d4))();
    if (fVar6 <= (float10)fStack_80) {
      fVar6 = (float10)(**(code **)(**(int **)(param_1 + 0x794) + 0x4d4))();
      goto LAB_101fa850;
    }
  }
  else {
    cVar3 = FUN_101ef350();
    if ((cVar3 == '\0') && (iVar4 = FUN_10125a90(), iVar4 != 0)) {
      return;
    }
    local_60 = *(float *)(*(int *)(param_1 + 8) + 0x10);
    local_5c = *(float *)(*(int *)(param_1 + 8) + 0x14);
    local_64 = 0.0;
    FUN_102bbd80(&local_64,0,&fStack_7c,0);
    fVar6 = (float10)(**(code **)(**(int **)(param_1 + 0x794) + 0x4d4))();
    if (fVar6 <= (float10)fStack_80) {
      fVar6 = (float10)(**(code **)(**(int **)(param_1 + 0x794) + 0x4d4))();
LAB_101fa850:
      fStack_80 = (float)fVar6;
    }
  }
  fVar6 = (float10)FUN_101f0160();
  if ((float10)0.1 < fVar6) {
    fVar6 = fVar6 - (float10)0.1;
    if (fVar6 <= (float10)0.4) {
      fStack_80 = (float)(((float10)0.4 - fVar6) * (float10)fStack_80 * (float10)2.5);
    }
    else {
      fStack_80 = 0.0;
    }
  }
LAB_101fa8a1:
  local_5c = *(float *)(*(int *)(param_1 + 8) + 0x3c);
  pfVar7 = &local_64;
  local_64 = fStack_7c * local_5c;
  local_60 = fStack_78 * local_5c;
  local_5c = local_5c * fStack_74;
  uVar5 = FUN_101ef360(pfVar7);
  FUN_101f9990(*(undefined4 *)(param_1 + 0x794),uVar5,pfVar7);
  FUN_101fa480(auStack_58);
  FUN_101fa190(auStack_58);
  if (iStack_54 == 0) {
    FUN_101f1290(0);
    FUN_101f1360(&DAT_1056cff0);
    return;
  }
  cVar3 = FUN_1003f330(fStack_80);
  if (cVar3 != '\0') {
    (*(code *)PTR_FUN_104d4da8)();
    fStack_50 = fStack_50 * fStack_80;
    fStack_4c = fStack_80 * fStack_4c;
  }
  uStack_48 = 0;
  FUN_101f1360(&fStack_50);
  FUN_101f1290(1);
  return;
}



void __fastcall FUN_101fa990(int *param_1)

{
  uint uVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  float10 fVar11;
  undefined4 uVar12;
  int *piStack_17c;
  float *pfStack_178;
  float *pfStack_174;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  int *local_128;
  int aiStack_124 [2];
  float fStack_11c;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_ec;
  char cStack_e2;
  char cStack_e1;
  float fStack_e0;
  int *piStack_cc;
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [68];
  undefined1 auStack_78 [116];
  
  piVar10 = DAT_105831c8;
  local_128 = DAT_105831c8;
  pfStack_174 = (float *)0x101fa9b4;
  (**(code **)(*DAT_105831c8 + 100))();
  pfStack_174 = (float *)0x101fa9bb;
  FUN_101f9390();
  pfStack_174 = (float *)0x101fa9c6;
  cVar3 = FUN_101f0280();
  if (cVar3 != '\0') {
    *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) | 4;
  }
  pfStack_174 = (float *)0x101fa9e1;
  cVar3 = (**(code **)(*(int *)param_1[0x1e5] + 0x4f4))();
  if (cVar3 != '\0') {
    *(undefined4 *)(param_1[2] + 0x30) = 0;
    *(undefined4 *)(param_1[2] + 0x34) = 0;
    *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffff9ed;
    if ((*(char *)(param_1[0x1e5] + 0x8b) == '\0') && (*(char *)(param_1[0x1e5] + 0x19e5) != '\0'))
    {
      pfStack_174 = (float *)0x101faa1c;
      cVar3 = FUN_101f00b0();
      if (cVar3 != '\0') goto LAB_101faa33;
    }
    *(undefined4 *)(param_1[2] + 0x2c) = 0;
    *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffffff7;
  }
LAB_101faa33:
  pfStack_174 = (float *)0x101faa3e;
  piVar4 = (int *)FUN_10058a20();
  fStack_154 = 0.0;
  if (piVar4 != (int *)0x0) {
    pfStack_174 = (float *)0x101faa59;
    piVar5 = (int *)FUN_10125a90();
    if (piVar5 == piVar4) {
      pfStack_174 = (float *)0x101faa6a;
      pfVar6 = (float *)(**(code **)(*piVar4 + 0x28))();
      fStack_134 = *pfVar6;
      fStack_130 = pfVar6[1];
      fStack_12c = pfVar6[2];
      pfStack_174 = (float *)0x101faa85;
      fVar11 = (float10)FUN_100cc7e0();
      fStack_12c = (float)fVar11;
      pfStack_174 = &fStack_134;
      pfStack_178 = (float *)0x101faa95;
      FUN_100440f0();
      if (0.0 < ABS((float)piVar4[0x137])) {
        pfStack_174 = (float *)auStack_bc;
        pfStack_178 = (float *)aiStack_124;
        piStack_17c = piVar4 + 0x67;
        FUN_100b8360(piVar4 + 100);
        iVar7 = param_1[2];
        fStack_150 = *(float *)(iVar7 + 0x9c);
        fStack_138 = *(float *)(param_1[1] + 0xe7c);
        fStack_14c = *(float *)(iVar7 + 0xa0);
        fStack_148 = *(float *)(iVar7 + 0xa4);
        fStack_140 = *(float *)(iVar7 + 0xa0);
        fStack_144 = *(float *)(iVar7 + 0x9c);
        fStack_13c = *(float *)(iVar7 + 0xa4);
        pfStack_174 = (float *)0x0;
        pfStack_178 = (float *)0x101fab25;
        iVar7 = (**(code **)(*param_1 + 0x18))();
        pfStack_178 = (float *)0x1;
        piStack_17c = (int *)0x101fab33;
        iVar8 = (**(code **)(*param_1 + 0x18))();
        fVar2 = *(float *)(iVar7 + 8) - *(float *)(iVar8 + 8);
        piStack_17c = (int *)0x1;
        fStack_150 = fStack_140 * 4.0 + fStack_150 + fVar2;
        fStack_144 = fVar2 + fStack_144;
        uVar9 = (**(code **)(*param_1 + 0x18))();
        uVar12 = 1;
        uVar9 = (**(code **)(*param_1 + 0x14))(1,uVar9);
        FUN_10010ad0(&fStack_160,&fStack_154,uVar9,uVar12);
        pfStack_178 = (float *)(**(code **)(*param_1 + 0xfc))(8);
        uVar9 = (**(code **)(*(int *)param_1[0x1e5] + 0x414))(0,pfStack_178,&fStack_12c);
        FUN_100d85c0(auStack_78,uVar9);
        (**(code **)(*param_1 + 0x100))(&piStack_17c);
        fVar2 = fStack_154;
        if (cStack_e1 == '\0') {
LAB_101facf7:
          if (cStack_e2 == '\0') {
            fStack_150 = fStack_10c;
            fStack_14c = fStack_108;
            fStack_148 = fStack_104;
          }
        }
        else {
          if (cStack_e2 == '\0') {
            if ((fStack_e0 != 0.0) && (piStack_cc == piVar4)) {
              if (ABS(fStack_104 - *(float *)(param_1[2] + 0xa4)) <= 10.0) {
                fStack_160 = *(float *)(param_1[2] + 0x9c);
                pfStack_174 = &fStack_160;
                fStack_15c = *(float *)(param_1[2] + 0xa0);
                fStack_158 = fStack_104;
                pfStack_178 = (float *)0x101facdf;
                FUN_100d6340();
                fVar2 = 1.0;
              }
              else {
                pfStack_174 = (float *)0x101fac7a;
                fVar11 = (float10)FUN_10057ba0();
                fStack_154 = (float)fVar11;
                fStack_160 = *(float *)(param_1[2] + 0x9c);
                fStack_15c = *(float *)(param_1[2] + 0xa0);
                pfStack_174 = (float *)0x101fac9e;
                iVar7 = (**(code **)(*piVar4 + 0x28))();
                pfStack_174 = &fStack_160;
                fStack_158 = *(float *)(iVar7 + 8) + fStack_154;
                pfStack_178 = (float *)0x101facb6;
                FUN_100d6340();
                fVar2 = 1.0;
              }
            }
          }
          else {
            pfStack_174 = (float *)0x101fabee;
            fVar11 = (float10)FUN_10057ba0();
            fStack_154 = (float)fVar11;
            fStack_160 = *(float *)(param_1[2] + 0x9c);
            fStack_15c = *(float *)(param_1[2] + 0xa0);
            pfStack_174 = (float *)0x101fac12;
            iVar7 = (**(code **)(*piVar4 + 0x28))();
            fStack_158 = *(float *)(iVar7 + 8) + fStack_154;
            pfStack_174 = &fStack_160;
            pfStack_178 = (float *)0x101fac2a;
            FUN_100d6340();
            fVar2 = 1.0;
          }
          if (cStack_e1 == '\0') goto LAB_101facf7;
        }
        if (fVar2 == 0.0) {
          iVar7 = param_1[2];
          fStack_144 = *(float *)(iVar7 + 0x9c);
          pfStack_174 = (float *)0x1;
          fStack_140 = *(float *)(iVar7 + 0xa0);
          fStack_13c = *(float *)(iVar7 + 0xa4) - fStack_138 * 8.0;
          pfStack_178 = (float *)0x101fad5d;
          pfStack_178 = (float *)(**(code **)(*param_1 + 0x18))();
          piStack_17c = (int *)0x1;
          uVar9 = (**(code **)(*param_1 + 0x14))();
          FUN_10010ad0(&fStack_158,&fStack_14c,uVar9);
          piStack_17c = (int *)0x8;
          fStack_144 = (float)(**(code **)(*param_1 + 0xfc))();
          uVar9 = (**(code **)(*(int *)param_1[0x1e5] + 0x414))(0,fStack_144,aiStack_124);
          FUN_100d85c0(auStack_c0,uVar9);
          (**(code **)(*param_1 + 0x100))(&fStack_148);
          if ((((cStack_e1 != '\0') && (fStack_e0 != 0.0)) || (fStack_ec < 1.0)) &&
             (piStack_cc == piVar4)) {
            fStack_160 = *(float *)(param_1[2] + 0x9c);
            pfStack_174 = &fStack_160;
            fStack_15c = *(float *)(param_1[2] + 0xa0);
            fStack_158 = fStack_104;
            pfStack_178 = (float *)0x101fae28;
            FUN_100d6340();
          }
        }
        iVar7 = param_1[2];
        piVar10 = local_128;
        if (*(float *)(iVar7 + 0xa4) < fStack_11c) {
          *(undefined4 *)(iVar7 + 0x9c) = *(undefined4 *)(iVar7 + 0x9c);
          *(undefined4 *)(iVar7 + 0xa0) = *(undefined4 *)(iVar7 + 0xa0);
          *(float *)(iVar7 + 0xa4) = fStack_11c;
        }
      }
    }
  }
  piVar4 = (int *)param_1[0x1e5];
  if ((piVar4 != (int *)0x0) && (*(char *)((int)piVar4 + 0x8b) == '\0')) {
    pfStack_174 = (float *)0x101fae8b;
    iVar7 = (**(code **)(*piVar4 + 0x128))();
    if (iVar7 == 3) {
      pfStack_174 = (float *)0x101fae9b;
      piVar4 = (int *)FUN_101bc3b0();
      if (piVar4 != (int *)0x0) {
        pfStack_174 = (float *)0x101faeab;
        cVar3 = (**(code **)(*piVar4 + 0x558))();
        if (cVar3 != '\0') {
          pfStack_174 = (float *)0x5;
          pfStack_178 = (float *)0x101faebc;
          cVar3 = FUN_101dcca0();
          if (cVar3 == '\0') {
            *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffffffb;
            *(undefined4 *)(param_1[2] + 0x30) = 0;
          }
        }
      }
    }
    if (*(char *)(param_1[0x1e5] + 0x19f4) != '\0') {
      pfStack_174 = (float *)0x101faee3;
      iVar7 = FUN_10125a90();
      if (iVar7 == 0) {
        *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffff9e3;
        *(undefined4 *)(param_1[2] + 0x2c) = 0;
        *(undefined4 *)(param_1[2] + 0x30) = 0;
        *(undefined4 *)(param_1[2] + 0x34) = 0;
      }
      else {
        pfStack_174 = (float *)0x0;
        pfStack_178 = (float *)0x101faef4;
        FUN_101fa520();
      }
    }
  }
  if (param_1[0x1e5] != 0) {
    pfStack_174 = (float *)0x101faf23;
    pfVar6 = (float *)FUN_101f01a0();
    if (pfVar6 != (float *)0x0) {
      pfStack_174 = (float *)param_1[2];
      piStack_17c = (int *)param_1[0x1e5];
      pfStack_178 = pfVar6;
      FUN_101f8a90();
    }
  }
  uVar1 = *(uint *)(param_1[0x1e5] + 0x1ad8);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) | 0x20000;
    iVar7 = param_1[2];
    fStack_144 = *(float *)(iVar7 + 0x9c);
    fStack_140 = *(float *)(iVar7 + 0xa0);
    fStack_13c = *(float *)(iVar7 + 0xa4);
    pfStack_174 = &fStack_134;
    pfStack_178 = &fStack_144;
    piStack_17c = (int *)0x101fafbb;
    FUN_100b84c0();
    fStack_150 = fStack_134 - fStack_144;
    fStack_14c = fStack_130 - fStack_140;
    fStack_148 = 0.0;
    fStack_164 = *(float *)(param_1[0x1e5] + 0x1adc);
    pfStack_174 = (float *)0x101fafee;
    fVar11 = (float10)FUN_101ef560();
    pfStack_174 = (float *)param_1[2];
    if (fVar11 <= (float10)fStack_164 + (float10)4.0) {
      if ((float10)fStack_164 - (float10)4.0 <= fVar11) {
        *(undefined4 *)((int)pfStack_174 + 0x2c) = 0;
        goto LAB_101fb05b;
      }
      pfStack_178 = &fStack_160;
      fStack_160 = -fStack_150;
      fStack_15c = -fStack_14c;
      fStack_158 = -fStack_148;
    }
    else {
      pfStack_178 = &fStack_150;
    }
    piStack_17c = (int *)param_1[0x1e5];
    FUN_101f8a90();
  }
LAB_101fb05b:
  pfStack_174 = (float *)0x101fb066;
  iVar7 = FUN_101f0220();
  if (iVar7 != 0) {
    *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffdffff;
    iVar7 = param_1[2];
    fStack_134 = *(float *)(iVar7 + 0x9c);
    fStack_130 = *(float *)(iVar7 + 0xa0);
    fStack_12c = *(float *)(iVar7 + 0xa4);
    pfStack_174 = &fStack_150;
    pfStack_178 = (float *)0x101fb0a1;
    FUN_10235b60();
    fStack_160 = fStack_150 - fStack_134;
    pfStack_174 = (float *)param_1[2];
    piStack_17c = (int *)param_1[0x1e5];
    pfStack_178 = &fStack_160;
    fStack_15c = fStack_14c - fStack_130;
    fStack_158 = 0.0;
    FUN_101f8a90();
  }
  iVar7 = param_1[0x1e5];
  if ((((iVar7 == 0) || (uVar1 = *(uint *)(iVar7 + 0x1ad4), uVar1 == 0xffffffff)) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) {
    pfStack_174 = (float *)0x101fb14b;
    FUN_100db930();
  }
  else {
    uVar1 = *(uint *)(iVar7 + 0x1ad4);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      pfStack_174 = (float *)0x0;
      pfStack_178 = (float *)0x101fb142;
      FUN_10126950();
    }
    else {
      pfStack_174 = *(float **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      pfStack_178 = (float *)0x101fb138;
      FUN_10126950();
    }
  }
  iVar7 = param_1[0x1e5];
  if ((iVar7 != 0) && ((*(byte *)(iVar7 + 0x304) & 1) != 0)) {
    if (*(float *)(iVar7 + 0x14bc) < 1.0) {
      pfStack_174 = &fStack_164;
      fStack_164 = *(float *)(PTR_DAT_104aa844 + 0x10) * 0.33333334 + *(float *)(iVar7 + 0x14bc);
      pfStack_178 = (float *)0x101fb18f;
      FUN_10013060();
    }
    if (1.0 < *(float *)(param_1[0x1e5] + 0x14bc)) {
      pfStack_174 = &fStack_164;
      fStack_164 = 1.0;
      pfStack_178 = (float *)0x101fb1b8;
      FUN_10013060();
    }
  }
  pfStack_174 = (float *)(param_1[2] + 0x4c);
  pfStack_178 = (float *)(param_1[2] + 0x9c);
  piStack_17c = aiStack_124;
  FUN_101f07d0();
  pfStack_174 = (float *)aiStack_124;
  pfStack_178 = (float *)0x101fb1f0;
  (**(code **)(*(int *)param_1[0x1e5] + 0x248))();
  pfStack_178 = (float *)0x101fb1f9;
  (**(code **)(*piVar10 + 0x68))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101fb200(int *param_1)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_ESI;
  float fVar5;
  undefined1 auStack_2 [2];
  
  (**(code **)(*param_1 + 0xf4))(0);
  (**(code **)(*(int *)param_1[0x1da] + 0x4ec))(3,0);
  fVar1 = 1.0;
  if (*(int *)(param_1[1] + 0x12a8) != 0) {
    fVar1 = *(float *)(*(int *)(param_1[1] + 0x12a8) + 0x48);
  }
  if ((*(byte *)(param_1[2] + 0x24) & 4) == 0) {
    uVar3 = (uint)*(byte *)(param_1[0x1da] + 0x14e4);
    if (uVar3 == 1) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
      if ((int)(uVar3 - 1) < 1) {
        iVar4 = -1;
      }
    }
    if (iVar4 != 0) {
      *(undefined1 *)(param_1[0x1da] + 0x14e4) = 1;
    }
  }
  fVar5 = *(float *)(param_1[2] + 0x48);
  *(float *)(param_1[2] + 0x48) = fVar1 * 301.99338;
  if (param_1[0x1e5] == 0) goto LAB_101fb363;
  if (unaff_ESI != (undefined4 *)0x0) {
    *(undefined4 *)(param_1[2] + 0x40) = *unaff_ESI;
    *(undefined4 *)(param_1[2] + 0x44) = unaff_ESI[1];
    iVar4 = 0;
    if ((_DAT_1054215c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *(float *)(param_1[2] + 0x48) =
         *(float *)(iVar4 * 0x10 + 0x2c + DAT_10542164) + (float)unaff_ESI[2];
  }
  if (0.0 < *(float *)(param_1[0x1e5] + 0x14a8)) {
    *(float *)(param_1[2] + 0x48) =
         (100.0 - *(float *)(param_1[0x1e5] + 0x14a8) * 0.001 * 19.0) * 0.01 *
         *(float *)(param_1[2] + 0x48);
  }
  if (unaff_ESI == (undefined4 *)0x0) {
    iVar4 = (**(code **)(*(int *)param_1[1] + 0x128))();
    if (iVar4 != 3) goto LAB_101fb363;
    cVar2 = (**(code **)(*(int *)param_1[1] + 0x3d8))();
    if (cVar2 != '\0') goto LAB_101fb363;
  }
  FUN_10013060(auStack_2 + -6);
LAB_101fb363:
  FUN_100d9640();
  iVar4 = param_1[2];
  *(float *)(iVar4 + 0x70) = (*(float *)(iVar4 + 0x48) - fVar5) + *(float *)(iVar4 + 0x70);
  *(float *)(param_1[2] + 100) = *(float *)(param_1[2] + 100) + 0.1;
  return;
}



void __fastcall FUN_101fb390(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  undefined4 uStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [32];
  float fStack_28;
  char cStack_1d;
  int *piStack_8;
  
  if ((param_1[0x1e5] != 0) && (cVar2 = FUN_1003f2c0(0x3c23d70a), cVar2 == '\0')) {
    cVar2 = FUN_1014b930();
    if (cVar2 == '\0') {
      cVar2 = FUN_101c7350();
      if (cVar2 == '\0') {
        if (*(char *)(param_1[1] + 0x160) == '\t') {
          FUN_10041f60(2,0);
          FUN_103185d0(0);
        }
        iVar6 = param_1[0x1e5];
        local_90 = *(float *)(iVar6 + 0x19e8);
        local_8c = *(float *)(iVar6 + 0x19ec);
        local_88 = *(float *)(iVar6 + 0x19f0);
        FUN_101fb200(&local_90);
        FUN_101fa520(1);
        FUN_100ccd80(&DAT_1056cff0);
        return;
      }
    }
    else {
      FUN_100ccd80(&DAT_1056cff0);
    }
  }
  piVar3 = (int *)FUN_101dccd0();
  if (piVar3 == (int *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x2a4))();
  }
  if ((param_1[0x1e5] != 0) && (*(char *)(param_1[0x1e5] + 0xfb0) != '\0')) {
    if ((puVar4 != (undefined4 *)0x0) && (cVar2 = FUN_1003f2c0(0x3c23d70a), cVar2 == '\0')) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
    }
    *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 1;
    return;
  }
  if (2 < *(byte *)(param_1[1] + 0x164)) {
    if (puVar4 == (undefined4 *)0x0) {
      return;
    }
    cVar2 = FUN_1003f2c0(0x3c23d70a);
    if (cVar2 == '\0') {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      return;
    }
    return;
  }
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
  cVar2 = FUN_1003f2c0(0x3c23d70a);
  if (cVar2 != '\0') {
    return;
  }
  uStack_60 = *puVar4;
  uStack_5c = puVar4[1];
  uStack_58 = puVar4[2];
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  if (*(char *)(param_1[1] + 0x160) == '\t') {
    FUN_10041f60(2,0);
    FUN_103185d0(0);
  }
  cVar2 = (**(code **)(*(int *)param_1[1] + 0x4b4))();
  if (cVar2 != '\0') {
    iVar6 = param_1[2];
    local_90 = *(float *)(iVar6 + 0x9c);
    iVar1 = *param_1;
    local_8c = *(float *)(iVar6 + 0xa0);
    local_88 = *(float *)(iVar6 + 0xa4) + 20.0;
    uVar5 = (**(code **)(iVar1 + 0x40))(0,0,8,auStack_54);
    (**(code **)(iVar1 + 0x3c))(iVar6 + 0x9c,&fStack_98,uVar5);
    if (0.0 < fStack_28) {
      FUN_100d6340(auStack_48);
    }
  }
  fVar7 = (float10)FUN_102be2b0(*(undefined4 *)(param_1[2] + 0x18));
  if (fVar7 <= (float10)0.0) goto LAB_101fb9ef;
  FUN_102bbd80(param_1[2] + 0x18,&fStack_78,&local_90,&fStack_6c);
  cVar2 = FUN_1003f2c0(0x3c23d70a);
  if (cVar2 != '\0') goto LAB_101fb9ef;
  (*(code *)PTR_FUN_104d4da8)();
  iVar6 = param_1[2];
  fStack_9c = *(float *)(iVar6 + 0x9c);
  fStack_a4 = 0.0;
  fStack_98 = *(float *)(iVar6 + 0xa0);
  fStack_a0 = 0.0;
  fStack_94 = *(float *)(iVar6 + 0xa4);
  do {
    iVar6 = param_1[2];
    iVar1 = *param_1;
    uStack_b0 = *(float *)(iVar6 + 0x9c) + fStack_6c * fStack_a0;
    fStack_ac = fStack_68 * fStack_a0 + *(float *)(iVar6 + 0xa0);
    fStack_a8 = fStack_64 * fStack_a0 + *(float *)(iVar6 + 0xa4);
    uVar5 = (**(code **)(iVar1 + 0x40))(0,0,8,auStack_54);
    (**(code **)(iVar1 + 0x3c))((float *)(iVar6 + 0x9c),auStack_54 + -100,uVar5);
    if ((cStack_1d == '\0') && (0.0 < fStack_28)) {
      iVar6 = *param_1;
      fStack_84 = fStack_78 * 128.0 + uStack_b0;
      fStack_80 = fStack_74 * 128.0 + fStack_ac;
      fStack_7c = fStack_70 * 128.0 + fStack_a8;
      uVar5 = (**(code **)(iVar6 + 0x40))(0,0,8,auStack_54);
      (**(code **)(iVar6 + 0x3c))(auStack_54 + -100,&local_8c,uVar5);
      if (cStack_1d == '\0') {
        if (piStack_8 != (int *)0x0) {
          cVar2 = (**(code **)(*piStack_8 + 0x214))();
          if ((cVar2 != '\0') && (iVar6 = (**(code **)(*piStack_8 + 0x128))(), iVar6 == 2))
          goto LAB_101fba05;
          if (cStack_1d != '\0') goto LAB_101fb7ea;
        }
        if (fStack_a4 < fStack_28) {
          fStack_a4 = fStack_28;
          fStack_9c = uStack_b0;
          fStack_98 = fStack_ac;
          fStack_94 = fStack_a8;
          if (fStack_28 == 1.0) break;
        }
      }
    }
LAB_101fb7ea:
    fStack_a0 = fStack_a0 + 8.0;
  } while (fStack_a0 <= 64.0);
  if (fStack_a4 < 1.0) {
    (*(code *)PTR_FUN_104d4da8)();
    fStack_a0 = -32.0;
    do {
      iVar6 = param_1[2];
      iVar1 = *param_1;
      uStack_b0 = local_90 * fStack_a0 + *(float *)(iVar6 + 0x9c);
      fStack_ac = local_8c * fStack_a0 + *(float *)(iVar6 + 0xa0);
      fStack_a8 = local_88 * fStack_a0 + *(float *)(iVar6 + 0xa4);
      uVar5 = (**(code **)(iVar1 + 0x40))(0,0,8,auStack_54);
      (**(code **)(iVar1 + 0x3c))((float *)(iVar6 + 0x9c),auStack_54 + -100,uVar5);
      if ((cStack_1d == '\0') && (0.0 < fStack_28)) {
        iVar6 = *param_1;
        fStack_84 = fStack_78 * 128.0 + uStack_b0;
        fStack_80 = fStack_74 * 128.0 + fStack_ac;
        fStack_7c = fStack_70 * 128.0 + fStack_a8;
        uVar5 = (**(code **)(iVar6 + 0x40))(0,0,8,auStack_54);
        (**(code **)(iVar6 + 0x3c))(auStack_54 + -100,&local_8c,uVar5);
        if (cStack_1d == '\0') {
          if (piStack_8 != (int *)0x0) {
            cVar2 = (**(code **)(*piStack_8 + 0x214))();
            if ((cVar2 != '\0') && (iVar6 = (**(code **)(*piStack_8 + 0x128))(), iVar6 == 2))
            goto LAB_101fba05;
            if (cStack_1d != '\0') goto LAB_101fb9a9;
          }
          if (fStack_a4 < fStack_28) {
            fStack_a4 = fStack_28;
            fStack_9c = uStack_b0;
            fStack_98 = fStack_ac;
            fStack_94 = fStack_a8;
            if (fStack_28 == 1.0) break;
          }
        }
      }
LAB_101fb9a9:
      fStack_a0 = fStack_a0 + 8.0;
    } while (fStack_a0 <= 32.0);
  }
  fStack_ac = fStack_98;
  fStack_a8 = fStack_94;
  if (fStack_a4 <= 0.0) goto LAB_101fb9ef;
LAB_101fba15:
  iVar6 = param_1[2];
  *(float *)(iVar6 + 0x9c) = fStack_9c;
  *(float *)(iVar6 + 0xa0) = fStack_ac;
  *(float *)(iVar6 + 0xa4) = fStack_a8;
LAB_101fb9ef:
  FUN_101fb200(&uStack_60);
  return;
LAB_101fba05:
  fStack_9c = uStack_b0;
  goto LAB_101fba15;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101fba30(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_30 [28];
  int iStack_14;
  int iStack_8;
  
  iVar2 = 0;
  if ((_DAT_10541ff4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar2 + 3) * 0x10 + DAT_10541ffc) != 0) && (*(int *)(param_1 + 0x794) != 0)) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x794) + 0x1b4))();
    if ((0 < iVar2) && (*(char *)((int)*(int **)(param_1 + 0x794) + 0x8b) == '\0')) {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x794) + 0x374))();
      if (cVar1 == '\0') {
        cVar1 = FUN_101efb10();
        if (cVar1 != '\0') {
          FUN_101f1290(0);
          FUN_101f1360(&DAT_1056cff0);
          FUN_101fa560(*(undefined4 *)(param_1 + 0x794),*(int *)(param_1 + 8) + 0x9c,param_2,
                       *(undefined4 *)(*(int *)(param_1 + 8) + 0x3c),0x3f800000);
          FUN_101fa0a0(auStack_30);
          FUN_101fa140(auStack_30);
          if (0 < iStack_8) {
            iVar2 = 0;
            do {
              (**(code **)(**(int **)(param_1 + 0x794) + 0x200))
                        (*(undefined4 *)(iStack_14 + iVar2 * 4));
              iVar2 = iVar2 + 1;
            } while (iVar2 < iStack_8);
          }
          FUN_101499e0();
        }
      }
    }
  }
  return;
}



undefined2 __fastcall FUN_101fbb70(int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  if ((param_1[0x1e5] != 0) && (*(char *)(param_1[0x1e5] + 0xfb0) != '\0')) {
    *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 2;
    return 0;
  }
  fVar2 = (float10)FUN_10057ae0();
  if (fVar2 != (float10)0.0) {
    fVar2 = (float10)FUN_10057ae0();
    FUN_10057af0((float)(fVar2 - (float10)*(float *)(PTR_DAT_104aa844 + 0x10)));
    fVar2 = (float10)FUN_10057ae0();
    if ((float10)0 <= fVar2) {
      return 0;
    }
    FUN_10057af0((float)(float10)0);
    return 0;
  }
  if (((2 < *(byte *)(param_1[1] + 0x164)) && (param_1[0x1e5] != 0)) &&
     (iVar1 = (**(code **)(*(int *)param_1[0x1e5] + 0x128))(), iVar1 == 2)) {
    return 0;
  }
  if (1 < *(byte *)(param_1[1] + 0x164)) {
    (**(code **)(*param_1 + 0xf4))(0);
    iVar1 = FUN_10015420();
    if (iVar1 == 0x20) {
      *(undefined4 *)(param_1[2] + 0x48) = 0x42c80000;
    }
    else {
      iVar1 = FUN_10015420();
      if (iVar1 == 0x10) {
        *(undefined4 *)(param_1[2] + 0x48) = 0x42a00000;
