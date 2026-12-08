  int iStack_1a4;
  char *pcStack_1a0;
  int iStack_19c;
  char *pcStack_198;
  int iStack_194;
  char *pcStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined2 *puStack_184;
  char *pcStack_180;
  wchar_t *pwStack_17c;
  char *pcStack_178;
  undefined2 *puStack_174;
  undefined4 uStack_170;
  undefined1 *puStack_16c;
  int iStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_14c;
  undefined4 auStack_134 [3];
  int iStack_128;
  undefined2 auStack_dc [110];
  
  if (DAT_10548328 == 0) {
    return;
  }
  uVar2 = FUN_1021c260();
  uVar3 = FUN_1021c2e0();
  uStack_14c = CONCAT13(uVar2,CONCAT12(uVar3,(undefined2)uStack_14c));
  piVar4 = (int *)(**(code **)(*DAT_105c5ec4 + 0x28))();
  iStack_168 = (**(code **)(*piVar4 + 4))();
  if (iStack_168 == 0) {
    return;
  }
  puStack_164 = (undefined4 *)0x1024aad8;
  iStack_128 = iStack_168;
  pcVar5 = (char *)FUN_102defc0();
  puStack_164 = auStack_134;
  auStack_134[0] = 0;
  puStack_16c = (undefined1 *)0x1024aaf9;
  (**(code **)(*DAT_1054ca80 + 4))();
  if (pcVar5 == (char *)0x0) {
    puVar6 = &DAT_103b65cf;
  }
  else {
    puStack_16c = &DAT_103b65cf;
    uStack_170 = "DisplayTitle";
    puStack_174 = (undefined2 *)0x1024ab14;
    puVar6 = (undefined1 *)FUN_102df740();
  }
  puStack_16c = (undefined1 *)0x1024ab3e;
  puStack_16c = (undefined1 *)FUN_10220270();
  uStack_170 = (char *)0x1024ab44;
  uVar8 = FUN_1021ff20();
  uStack_170 = (char *)0x1024ab57;
  puStack_16c = puVar6;
  pcVar7 = (char *)(**(code **)(*DAT_105c5e48 + 8))();
  puStack_174 = (undefined2 *)0x1024ab67;
  uStack_170 = (char *)uVar8;
  puStack_174 = (undefined2 *)(**(code **)(*DAT_105c5e48 + 8))();
  if (puStack_174 == (undefined2 *)0x0) {
    puStack_174 = &DAT_103c6910;
  }
  if (pcVar7 == (char *)0x0) {
    pcVar7 = "";
  }
  pwStack_17c = L"%s, %s";
  puStack_184 = auStack_dc;
  pcStack_180 = (char *)0x64;
  uStack_188 = (char *)0x1024ab8f;
  pcStack_178 = pcVar7;
  FUN_103644cd();
  puStack_174 = auStack_dc;
  pcStack_178 = "MissionTitle";
  pwStack_17c = 
  L"䲋Ⱔ즅ᅴ콨㭥栐䠀၃绨ो\xeb00렅族ျᚋ譐䢂\x03栀삈၄캋탿粀ጤ윀⑄\x18";
  (**(code **)(*param_1 + 0x344))();
  if (uStack_14c == 0) {
    pwStack_17c = L"";
  }
  else {
    pwStack_17c = L"";
    pcStack_180 = "Description";
    puStack_184 = (undefined2 *)0x1024abc2;
    pwStack_17c = (wchar_t *)FUN_102df740();
  }
  pcStack_180 = "MissionObjective";
  puStack_184 = (undefined2 *)0x1024abdb;
  (**(code **)(*param_1 + 0x348))();
  iStack_168 = 0;
  if ((uStack_170._3_1_ == '\0') && (uStack_170._2_1_ == '\0')) {
    puStack_184 = (undefined2 *)0x1;
    uStack_188 = "MissionObjective";
    uStack_18c = 0x1024ac0c;
    uStack_18c = (**(code **)(*param_1 + 0x360))();
    if (puStack_174 == (undefined2 *)0x0) goto LAB_1024acab;
    uStack_18c = 0;
    pcStack_190 = "chapter";
    iStack_194 = 0x1024ac26;
    uVar8 = FUN_102dea20();
    pcStack_190 = "Game/chapter";
    iStack_194 = 0x1024ac3c;
    uStack_18c = uVar8 + 1;
    uStack_170 = (char *)uVar8;
    FUN_102def10();
    uStack_18c = 0;
    iStack_194 = 0x1024ac4c;
    pcStack_190 = pcVar5;
    iVar9 = (**(code **)(*DAT_1054ca80 + 4))();
    uVar13 = uVar8 + 1;
    if (iVar9 != 0) {
      do {
        pcStack_190 = "Game/chapter";
        iStack_194 = 0x1024ac64;
        uStack_18c = uVar13 + 1;
        uStack_170 = (char *)uVar13;
        FUN_102def10();
        uStack_18c = 0;
        iStack_194 = 0x1024ac74;
        pcStack_190 = pcVar5;
        iVar9 = (**(code **)(*DAT_1054ca80 + 4))();
        uVar13 = uVar13 + 1;
      } while (iVar9 != 0);
      uVar8 = (uint)uStack_170;
    }
    uStack_18c = 0;
    if (3 < uVar8 - 2) goto LAB_1024acab;
    uStack_18c = 1;
  }
  else {
    puStack_184 = (undefined2 *)0x0;
    uStack_188 = "MissionObjective";
    iStack_168 = 1;
    uStack_18c = 0x1024aca7;
    uStack_18c = (**(code **)(*param_1 + 0x360))();
LAB_1024acab:
    uStack_18c = uStack_18c & 0xffffff00;
  }
  puVar1 = puStack_174;
  pcStack_190 = "RescueMap";
  iStack_194 = 0x1024acbf;
  uVar10 = (**(code **)(*param_1 + 0x360))();
  pcVar7 = pcStack_178;
  iStack_194 = CONCAT31((int3)((uint)uVar10 >> 8),pcStack_178 + -2 < (char *)0x4);
  pcStack_198 = "RescueMapArrow";
  iStack_19c = 0x1024acde;
  (**(code **)(*param_1 + 0x360))();
  if ((uStack_188._3_1_ == '\0') && (uStack_188._2_1_ == '\0')) {
    iStack_19c = 0;
    pcStack_1a0 = "OpponentMap";
    iStack_1a4 = 0x1024acff;
    (**(code **)(*param_1 + 0x360))();
    iStack_1a4 = 1;
  }
  else {
    iStack_19c = 0;
    pcStack_1a0 = "OpponentMap";
    iStack_1a4 = 0x1024ad16;
    (**(code **)(*param_1 + 0x360))();
    iStack_1a4 = 0;
  }
  pcStack_1a8 = "RescueMap";
  uStack_1ac = 0x1024ad29;
  pcVar11 = (char *)(**(code **)(*param_1 + 0x360))();
  if ((int)pcVar7 < 2) {
    uStack_1ac = 0;
    pcStack_1b0 = "CurrentMap";
    iStack_1b4 = 0x1024ad45;
    (**(code **)(*param_1 + 0x360))();
    iStack_1b4 = 0;
    pcStack_1b8 = "CurrentMapArrow";
    (**(code **)(*param_1 + 0x360))();
    (**(code **)(*param_1 + 0x360))(&DAT_1044c03c,0);
    (**(code **)(*param_1 + 0x360))(&DAT_1044c034,0);
    (**(code **)(*param_1 + 0x360))(&DAT_1044c02c,0);
    (**(code **)(*param_1 + 0x360))(&DAT_1044c024,0);
    (**(code **)(*param_1 + 0x360))(&DAT_1044c01c,0);
    goto LAB_1024b131;
  }
  if (puVar1 == (undefined2 *)0x0) {
    pcStack_178 = (char *)0x1;
LAB_1024ade9:
    uStack_1ac = (uint)pcVar11 & 0xffffff00;
  }
  else {
    uStack_1ac = 0;
    pcStack_1b0 = "chapter";
    iStack_1b4 = 0x1024adce;
    pcVar11 = (char *)FUN_102dea20();
    pcStack_178 = pcVar11;
    if (4 < (int)pcVar11) goto LAB_1024ade9;
    uStack_1ac = CONCAT31((int3)((uint)pcVar11 >> 8),1);
  }
  pcVar7 = pcStack_178;
  pcStack_1b0 = "CurrentMap";
  iStack_1b4 = 0x1024adfd;
  uVar10 = (**(code **)(*param_1 + 0x360))();
  uVar12 = (uint3)((uint)uVar10 >> 8);
  if ((puVar1 == (undefined2 *)0x0) || (4 < (int)pcVar7)) {
    iStack_1b4 = (uint)uVar12 << 8;
  }
  else {
    iStack_1b4 = CONCAT31(uVar12,1);
  }
  pcStack_1b8 = "CurrentMapArrow";
  (**(code **)(*param_1 + 0x360))();
  pcVar11 = (char *)0x0;
  if ((5 < in_stack_fffffe38) &&
     (pcVar11 = (char *)(in_stack_fffffe38 + -5), (int)pcVar7 <= (int)pcVar11)) {
    pcVar11 = pcVar7 + -1;
  }
  uStack_1ac = 1;
  do {
    pcVar11 = pcVar11 + 1;
    uVar14 = 0;
    uVar10 = FUN_100a85f0("Map%d",uStack_1ac,0,0,&PTR_PTR_104fb0bc,&PTR_PTR_1050ee68,0);
    uVar10 = FUN_1027eb00(uVar10,uVar14);
    piVar4 = (int *)___RTDynamicCast(uVar10);
    if (piVar4 != (int *)0x0) {
      FUN_102def10("Game/chapter",pcVar11);
      pcVar7 = pcVar5;
      iVar9 = (**(code **)(*DAT_1054ca80 + 4))(pcVar5,0);
      if (iVar9 == 0) {
        (**(code **)(*piVar4 + 0x80))(0);
      }
      else {
        (**(code **)(*piVar4 + 0x80))(1);
        uVar10 = FUN_102df740("Image",&DAT_103b65cf);
        uVar10 = FUN_100a85f0("../vgui/%s",uVar10);
        FUN_1028f730(1);
        (**(code **)(*piVar4 + 0x328))(uVar10);
        FUN_1027afd0(&uStack_188,auStack_134 + -0xb,&iStack_19c,&puStack_184);
        FUN_10362b70();
        if (in_stack_fffffe24 == in_stack_fffffe40) {
          iVar9 = FUN_1027eb00("CurrentMap",0);
          pcVar5 = pcVar11;
          if (iVar9 != 0) {
            FUN_1027afd0(&iStack_168,&uStack_18c,&iStack_1a4,&pcStack_178);
            uVar8 = uStack_18c;
            uVar14 = FUN_10362b70(uStack_18c);
            FUN_1027aec0(uVar14,uVar8);
            pcVar5 = pcVar11;
          }
          iVar9 = FUN_1027eb00("CurrentMapArrow",0);
          if (iVar9 != 0) {
            FUN_1027afd0(&pcStack_180,&iStack_194,&iStack_1b4,&uStack_170);
            iVar9 = iStack_194;
            uVar14 = FUN_10362b70(iStack_194);
            FUN_1027aec0(uVar14,iVar9);
          }
          pcVar11 = pcVar5;
        }
        if (in_stack_fffffe24 == in_stack_fffffe28) {
          iVar9 = FUN_1027eb00("RescueMap",0);
          pcVar5 = pcVar11;
          if (iVar9 != 0) {
            FUN_1027afd0(&puStack_174,&uStack_1ac,&pcStack_1a8,&pwStack_17c);
            uVar8 = uStack_1ac;
            uVar14 = FUN_10362b70(uStack_1ac);
            FUN_1027aec0(uVar14,uVar8);
            pcVar5 = pcVar11;
          }
          iVar9 = FUN_1027eb00("RescueMapArrow",0);
          if (iVar9 != 0) {
            FUN_1027afd0(&puStack_164,&pcStack_1a0,&pcStack_198,&puStack_16c);
            pcVar11 = pcStack_1a0;
            uVar14 = FUN_10362b70(pcStack_1a0);
            FUN_1027aec0(uVar14,pcVar11);
          }
          pcVar11 = pcVar5;
        }
        uVar10 = (**(code **)(*DAT_105c5e4c + 0x1c))(uVar10,1);
        (**(code **)(*DAT_105c5e3c + 0x84))(uVar10,&pcStack_198,&pcStack_1b8);
        if ((iStack_1a4 == 0x20) && (in_stack_fffffe3c == 0x20)) {
          in_stack_fffffe24 = 0;
          pcVar7 = (char *)0x0;
        }
        (**(code **)(*piVar4 + 0x338))(pcVar7);
      }
    }
    uStack_1ac = uStack_1ac + 1;
  } while ((int)uStack_1ac < 6);
LAB_1024b131:
  if (pcVar5 != (char *)0x0) {
    FUN_102df1f0();
  }
  FUN_102df1f0();
  return;
}



void __thiscall FUN_1024b150(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_2 + 4))();
  iVar2 = FUN_102da170(uVar1,"difficulty_changed");
  if (iVar2 == 0) {
    FUN_1024aa80();
    return;
  }
  uVar1 = (**(code **)(*param_2 + 4))("server_spawn");
  iVar2 = FUN_102da0e0(uVar1);
  if (iVar2 != 0) {
    uVar1 = (**(code **)(*param_2 + 4))("hostname_changed");
    iVar2 = FUN_102da0e0(uVar1);
    if (iVar2 != 0) goto LAB_1024b1e1;
  }
  uVar1 = (**(code **)(*param_2 + 0x24))("hostname",&DAT_103b65cf);
  FUN_102db010(param_1 + 0x184,uVar1,0x80);
LAB_1024b1e1:
  FUN_101c7860(param_2);
  return;
}



void __thiscall FUN_1024b1f0(int *param_1,_PtFuncCompare *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  size_t _NumOfElements;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  _NumOfElements = param_1[3];
  if (1 < (int)_NumOfElements) {
    if ((void *)*param_1 != (void *)0x0) {
      _qsort((void *)*param_1,_NumOfElements,4,param_2);
      return;
    }
    while (_NumOfElements = _NumOfElements - 1, -1 < (int)_NumOfElements) {
      iVar5 = 1;
      if (0 < (int)_NumOfElements) {
        do {
          pvVar1 = (void *)(*param_1 + iVar5 * 4);
          iVar4 = (*param_2)((void *)((int)pvVar1 + -4),pvVar1);
          if (iVar4 < 0) {
            puVar2 = (undefined4 *)(*param_1 + iVar5 * 4);
            uVar3 = puVar2[-1];
            puVar2[-1] = *(undefined4 *)(*param_1 + iVar5 * 4);
            *puVar2 = uVar3;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= (int)_NumOfElements);
      }
    }
  }
  return;
}



void FUN_1024b300(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105baa04 == '\0') {
    DAT_105baa04 = '\x01';
    iVar1 = FUN_1028eae0("CTerrorClientScoreBoardDialog");
    local_18 = "infected_avatar_size";
    local_14 = "m_infectedAvatarSize";
    local_10 = "proportional_int";
    local_c = &DAT_103ec4b8;
    local_4 = &LAB_1024a1e0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1024b360(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105baa05 == '\0') {
    DAT_105baa05 = '\x01';
    iVar1 = FUN_1028eae0("CTerrorClientScoreBoardDialog");
    local_18 = "infected_name_width";
    local_14 = "m_infectedNameWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103ec4b8;
    local_4 = &LAB_1024a1f0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1024b3c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105baa06 == '\0') {
    DAT_105baa06 = '\x01';
    iVar1 = FUN_1028eae0("CTerrorClientScoreBoardDialog");
    local_18 = "infected_status_width";
    local_14 = "m_infectedStatusWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103ec4b8;
    local_4 = &LAB_1024a200;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1024b420(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105baa07 == '\0') {
    DAT_105baa07 = '\x01';
    iVar1 = FUN_1028eae0("CTerrorClientScoreBoardDialog");
    local_18 = "infected_score_width";
    local_14 = "m_infectedScoreWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103ec4b8;
    local_4 = &LAB_1024a210;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1024b480(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105baa08 == '\0') {
    DAT_105baa08 = '\x01';
    iVar1 = FUN_1028eae0("CTerrorClientScoreBoardDialog");
    local_18 = "infected_death_width";
    local_14 = "m_infectedDeathWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103ec4b8;
    local_4 = &LAB_1024a220;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1024b4e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105baa09 == '\0') {
    DAT_105baa09 = '\x01';
    iVar1 = FUN_1028eae0("CTerrorClientScoreBoardDialog");
    local_18 = "infected_ping_width";
    local_14 = "m_infectedPingWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103ec4b8;
    local_4 = &LAB_1024a230;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1024b540(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  FUN_101c96c0(param_2);
  *param_1 = &PTR_FUN_1044c134;
  param_1[0x5b] = &PTR_LAB_1044c0f4;
  param_1[0x5c] = &PTR_LAB_1044c0e0;
  if (DAT_105ba9f0 == '\0') {
    DAT_105ba9f0 = '\x01';
    iVar1 = FUN_10288960("CTerrorClientScoreBoardDialog");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1024a1d0;
    uVar2 = FUN_10288960("CClientScoreBoardDialog");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105ba9f1 == '\0') {
    DAT_105ba9f1 = '\x01';
    iVar1 = FUN_1028eae0("CTerrorClientScoreBoardDialog");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1024a1d0;
    uVar2 = FUN_1028eae0("CClientScoreBoardDialog");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105ba9f2 == '\0') {
    DAT_105ba9f2 = '\x01';
    iVar1 = FUN_102889a0("CTerrorClientScoreBoardDialog");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1024a1d0;
    uVar2 = FUN_102889a0("CClientScoreBoardDialog");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined4 *)((int)param_1 + 0x297) = 0;
  *(undefined4 *)((int)param_1 + 0x29b) = 0;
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
  FUN_1024b300();
  FUN_1024b360();
  FUN_1024b3c0();
  FUN_1024b420();
  FUN_1024b480();
  FUN_1024b4e0();
  param_2 = param_1 + 0xb4;
  param_1[0xa9] = 0;
  iVar1 = 0;
  do {
    iVar3 = FUN_10001090(0x1d0);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      pcVar5 = "Resource/UI/ScoreBoardSurvivor.res";
      uVar2 = FUN_100a85f0("Survivor%d",iVar1 + 1,"Resource/UI/ScoreBoardSurvivor.res");
      uVar2 = FUN_10252ea0(param_1,uVar2,pcVar5);
    }
    *param_2 = uVar2;
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 1;
  } while (iVar1 < 4);
  iVar1 = 0;
  puVar4 = param_1 + 0xb8;
  do {
    iVar3 = FUN_10001090(0x180);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      pcVar5 = "Resource/UI/ScoreBoardInfectedPlayer.res";
      uVar2 = FUN_100a85f0("Infected%d",iVar1 + 1,"Resource/UI/ScoreBoardInfectedPlayer.res");
      uVar2 = FUN_10250130(param_1,uVar2,pcVar5);
    }
    *puVar4 = uVar2;
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 5);
  FUN_10292cc0("Resource/UI/ScoreBoard.res",0,0,0);
  *(undefined1 *)(param_1 + 0x5e) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1 + 0x5c,"difficulty_changed",0);
  *(undefined1 *)(param_1 + 0x5e) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1 + 0x5c,"hostname_changed",0);
  FUN_1027bb30(1,0);
  FUN_1027b2f0(100);
  param_1[0xe9] = 0xffffffff;
  param_1[0xea] = 0xffffffff;
  return param_1;
}



undefined4 * __thiscall FUN_1024b790(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1044c134;
  param_1[0x5b] = &PTR_LAB_1044c0f4;
  param_1[0x5c] = &PTR_LAB_1044c0e0;
  FUN_100918b0();
  FUN_100918b0();
  FUN_101c94c0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x1024bb59)
// WARNING: Removing unreachable block (ram,0x1024bb7d)
// WARNING: Removing unreachable block (ram,0x1024bb80)
// WARNING: Removing unreachable block (ram,0x1024bb9e)
// WARNING: Removing unreachable block (ram,0x1024bbb7)
// WARNING: Removing unreachable block (ram,0x1024bbdc)
// WARNING: Removing unreachable block (ram,0x1024bc03)

void __fastcall FUN_1024b7e0(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  float10 fVar11;
  int local_120;
  int local_11c;
  int local_118;
  
  iVar10 = 0;
  if (0 < *(int *)(param_1 + 0x2b4)) {
    do {
      FUN_102df1f0();
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(param_1 + 0x2b4));
  }
  piVar1 = (int *)(param_1 + 0x2a8);
  *(undefined4 *)(param_1 + 0x2b4) = 0;
  local_11c = DAT_10548328;
  if (DAT_10548328 != 0) {
    iVar8 = 1;
    iVar10 = param_1;
    local_118 = param_1;
    if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
      do {
        cVar3 = (**(code **)(*(int *)(local_11c + 0x5d8) + 0x10))(iVar8);
        if (cVar3 != '\0') {
          iVar4 = (**(code **)(*(int *)(local_11c + 0x5d8) + 0x34))(iVar8);
          if (iVar4 == 2) {
            piVar5 = (int *)FUN_1016d050(iVar8);
            if (piVar5 != (int *)0x0) {
              cVar3 = (**(code **)(*piVar5 + 0x220))();
              if (cVar3 != '\0') {
                iVar10 = FUN_102de0e0(0x24);
                if (iVar10 == 0) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = FUN_102de100(&DAT_103eb4d4);
                }
                FUN_102def10("playerIndex",iVar8);
                uVar7 = (**(code **)(*(int *)(local_11c + 0x5d8) + 0x38))(iVar8);
                FUN_102def10("health",uVar7);
                FUN_101fb820();
                uVar7 = FUN_10362b70();
                FUN_102def10("healthbuffer",uVar7);
                uVar7 = FUN_10208c60(iVar8);
                FUN_102def10("maxhealth",uVar7);
                FUN_102def10("isGoingToDie",(char)piVar5[0x723]);
                if ((*(char *)((int)piVar5 + 0x11f) == '\0') &&
                   (*(char *)((int)piVar5 + 0x1b7d) != '\0')) {
                  uVar7 = 1;
                }
                else {
                  uVar7 = 0;
                }
                FUN_102def10("isIncapacitated",uVar7);
                FUN_102def10("isAlive",*(char *)((int)piVar5 + 0x11f) == '\0');
                FUN_102def10("character",piVar5[0x658]);
                fVar11 = (float10)FUN_100d51e0();
                FUN_102def10(&DAT_10448d78,fVar11 <= (float10)(float)piVar5[0x729]);
                iVar10 = FUN_10208cc0(iVar8);
                FUN_102def10("hasFirstAid",iVar10 == 8);
                iVar10 = FUN_10208cd0(iVar8);
                FUN_102def10("hasPainPills",iVar10 == 0xc);
                iVar10 = FUN_10208cb0(iVar8);
                FUN_102def10("hasPipeBomb",iVar10 == 10);
                iVar10 = FUN_10208cb0(iVar8);
                FUN_102def10("hasMolotov",iVar10 == 9);
                FUN_102def10("transitioning",0);
                FUN_102def10("isScoreboard",1);
                uVar7 = (**(code **)(*(int *)(local_120 + 0x5d8) + 0x20))(iVar8);
                cVar3 = (**(code **)(*piVar5 + 0x3ec))();
                if (((cVar3 != '\0') &&
                    (iVar10 = ___RTDynamicCast(piVar5,0,&PTR_PTR_1051415c,&PTR_PTR_104ff478,0),
                    iVar10 != 0)) && (*(int *)(iVar10 + 0x2528) < 1)) {
                  uVar7 = FUN_102200d0(piVar5[0x658]);
                }
                FUN_102dee10(&DAT_103ca170,uVar7);
                if (*(int *)(DAT_105b2e8c + 0x30) == 0) {
                  FUN_102dee10("upgrades",&DAT_103b65cf);
                }
                else {
                  local_11c = 0;
                  local_118 = 0;
                  iVar10 = 0;
                  do {
                    if ((((piVar5[(iVar10 >> 5) + 0x93c] & 1 << ((byte)iVar10 & 0x1f)) != 0) &&
                        (iVar4 = FUN_102201f0(iVar10), iVar4 != 0)) && (*(int *)(iVar4 + 0x14) != 0)
                       ) {
                      FUN_10231af0(0,(int *)(iVar4 + 0x14));
                    }
                    iVar10 = iVar10 + 1;
                  } while (iVar10 < 0x1f);
                  FUN_102dee10("upgrades",&DAT_103b65cf);
                }
                uVar7 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x28))(iVar8);
                FUN_102def10(&DAT_1041a930,uVar7);
                iVar10 = *(int *)(param_1 + 0x2b4);
                if (*(int *)(param_1 + 0x2ac) < iVar10 + 1) {
                  FUN_1016cb60((iVar10 - *(int *)(param_1 + 0x2ac)) + 1);
                }
                *(int *)(param_1 + 0x2b4) = *(int *)(param_1 + 0x2b4) + 1;
                iVar4 = (*(int *)(param_1 + 0x2b4) - iVar10) + -1;
                *(int *)(param_1 + 0x2b8) = *piVar1;
                if (0 < iVar4) {
                  iVar2 = *piVar1 + iVar10 * 4;
                  FUN_102dafa0(iVar2 + 4,iVar2,iVar4 * 4);
                }
                puVar9 = (undefined4 *)(*piVar1 + iVar10 * 4);
                if (puVar9 != (undefined4 *)0x0) {
                  *puVar9 = uVar6;
                }
                iVar10 = local_118;
              }
            }
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 <= *(int *)(PTR_DAT_10503500 + 0x14));
    }
    local_120 = 0;
    if (0 < DAT_105b7d6c) {
      do {
        piVar5 = *(int **)(DAT_105b7d60 + local_120 * 4);
        if (piVar5 != (int *)0x0) {
          cVar3 = (**(code **)(piVar5[2] + 0x20))();
          if (cVar3 == '\0') {
            iVar8 = (**(code **)(*piVar5 + 0x130))();
            if (iVar8 == 2) {
              iVar10 = FUN_102de0e0(0x24);
              if (iVar10 == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = FUN_102de100(&DAT_103eb4d4);
              }
              uVar7 = (**(code **)(piVar5[2] + 0x24))();
              FUN_1024a980(uVar7,piVar5,uVar6);
              FUN_102def10("isScoreboard",1);
              uVar7 = (**(code **)(*piVar5 + 0x1c4))();
              FUN_102def10("health",uVar7);
              FUN_102def10("healthbuffer",piVar5[0x3a3]);
              FUN_102def10("maxhealth",100);
              FUN_102def10("isGoingToDie",*(undefined1 *)((int)piVar5 + 0xe95));
              FUN_102def10("isIncapacitated",*(undefined1 *)((int)piVar5 + 0xe96));
              FUN_102def10("isAlive",(char)piVar5[0x3a5]);
              FUN_102def10("character",piVar5[0x3ae]);
              FUN_102def10(&DAT_10448d78,0);
              FUN_102dee10("upgrades",&DAT_103b65cf);
              iVar10 = *(int *)(param_1 + 0x2b4);
              if (*(int *)(param_1 + 0x2ac) < iVar10 + 1) {
                FUN_1016cb60((iVar10 - *(int *)(param_1 + 0x2ac)) + 1);
              }
              *(int *)(param_1 + 0x2b4) = *(int *)(param_1 + 0x2b4) + 1;
              iVar8 = (*(int *)(param_1 + 0x2b4) - iVar10) + -1;
              *(int *)(param_1 + 0x2b8) = *piVar1;
              if (0 < iVar8) {
                iVar4 = *piVar1 + iVar10 * 4;
                FUN_102dafa0(iVar4 + 4,iVar4,iVar8 * 4);
              }
              puVar9 = (undefined4 *)(*piVar1 + iVar10 * 4);
              if (puVar9 != (undefined4 *)0x0) {
                *puVar9 = uVar6;
              }
              iVar10 = local_118;
            }
          }
        }
        local_120 = local_120 + 1;
      } while (local_120 < DAT_105b7d6c);
    }
    FUN_1024b1f0(&LAB_1024a5c0);
    iVar4 = 0;
    iVar8 = iVar10;
    if (0 < *(int *)(iVar10 + 0x2b4)) {
      puVar9 = (undefined4 *)(iVar10 + 0x2d0);
      do {
        if (3 < iVar4) break;
        (**(code **)(*(int *)*puVar9 + 0x390))
                  (*(undefined4 *)((int)puVar9 + *piVar1 + (-0x2d0 - iVar10)));
        (**(code **)(*(int *)*puVar9 + 0x80))(1);
        iVar4 = iVar4 + 1;
        puVar9 = puVar9 + 1;
        iVar8 = local_118;
      } while (iVar4 < *(int *)(local_118 + 0x2b4));
    }
    iVar10 = *(int *)(iVar8 + 0x2b4);
    if (iVar10 < 4) {
      puVar9 = (undefined4 *)(iVar8 + 0x2d0 + iVar10 * 4);
      iVar10 = 4 - iVar10;
      do {
        (**(code **)(*(int *)*puVar9 + 0x80))(0);
        puVar9 = puVar9 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  return;
}



void __fastcall FUN_1024bf00(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_EBX;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  int iStack_4;
  
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0x2c8)) {
    do {
      FUN_102df1f0();
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x2c8));
  }
  piVar1 = (int *)(param_1 + 700);
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  cVar2 = thunk_FUN_1021c260();
  iVar8 = DAT_10548328;
  if (cVar2 == '\0') {
    puVar9 = (undefined4 *)(param_1 + 0x2e0);
    iVar8 = 5;
    do {
      (**(code **)(*(int *)*puVar9 + 0x80))(0);
      puVar9 = puVar9 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    return;
  }
  if (DAT_10548328 != 0) {
    piVar4 = (int *)thunk_FUN_1005dfb0(*(undefined4 *)(param_1 + 0x3a8));
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x130))();
    }
    iVar10 = 1;
    if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
      do {
        cVar2 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar10);
        if (((cVar2 != '\0') &&
            (iVar5 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x34))(iVar10), iVar5 == 3)) &&
           (cVar2 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x18))(iVar10), cVar2 == '\0')) {
          iVar5 = FUN_102de0e0(0x24);
          if (iVar5 == 0) {
            iStack_4 = 0;
          }
          else {
            iStack_4 = FUN_102de100(&DAT_103eb4d4);
          }
          FUN_102def10("playerIndex",iVar10);
          uVar6 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x20))(iVar10);
          FUN_102dee10(&DAT_103ca170,uVar6);
          uVar6 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x24))(iVar10);
          FUN_102def10("score",uVar6);
          uVar6 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x2c))(iVar10);
          FUN_102def10("deaths",uVar6);
          uVar6 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x28))(iVar10);
          FUN_102def10(&DAT_1041a930,uVar6);
          FUN_102def10("transitioning",0);
          if ((char)((uint)unaff_EBX >> 0x18) == '\0') {
LAB_1024c1c0:
            uVar6 = 0;
          }
          else {
            cVar2 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x14))(iVar10);
            if (cVar2 == '\0') {
              pcVar11 = "#L4D_Scoreboard_Dead";
LAB_1024c18b:
              FUN_102dee10("status",pcVar11);
            }
            else {
              cVar2 = FUN_10208ce0(iVar10);
              if (cVar2 != '\0') {
                pcVar11 = "#L4D_Scoreboard_Spawning";
                goto LAB_1024c18b;
              }
              iVar5 = FUN_10208d90(iVar10);
              if (iVar5 != -1) {
                uVar6 = FUN_10208d90(iVar10);
                switch(uVar6) {
                case 1:
                  pcVar11 = "#L4D_spawn_select_mode_class_SMOKER";
                  break;
                case 2:
                  pcVar11 = "#L4D_spawn_select_mode_class_BOOMER";
                  break;
                case 3:
                  pcVar11 = "#L4D_spawn_select_mode_class_HUNTER";
                  break;
                default:
                  pcVar11 = " ";
                  break;
                case 5:
                  pcVar11 = "#L4D_Zombie_UI_Tank";
                }
                goto LAB_1024c18b;
              }
            }
            cVar2 = (**(code **)(*(int *)(iVar8 + 0x5d8) + 0x14))(iVar10);
            if ((cVar2 == '\0') || (cVar2 = FUN_10208ce0(iVar10), cVar2 != '\0')) goto LAB_1024c1c0;
            uVar6 = 1;
          }
          FUN_102def10("showAsAlive",uVar6);
          uVar3 = (**(code **)(*(int *)(iVar8 + 0x5d8) + 0x18))(iVar10);
          FUN_102def10("isBot",uVar3);
          FUN_10231af0(*(undefined4 *)(param_1 + 0x2c8),&iStack_4);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 <= *(int *)(PTR_DAT_10503500 + 0x14));
    }
    iStack_4 = 0;
    if (0 < DAT_105b7d6c) {
      do {
        piVar4 = *(int **)(DAT_105b7d60 + iStack_4 * 4);
        if (piVar4 != (int *)0x0) {
          cVar2 = (**(code **)(piVar4[2] + 0x20))();
          if ((cVar2 == '\0') && (iVar8 = (**(code **)(*piVar4 + 0x130))(), iVar8 == 3)) {
            iVar8 = FUN_102de0e0(0x24);
            if (iVar8 == 0) {
              uVar6 = 0;
            }
            else {
              uVar6 = FUN_102de100(&DAT_103eb4d4);
            }
            uVar7 = (**(code **)(piVar4[2] + 0x24))();
            FUN_1024a980(uVar7,piVar4,uVar6);
            iVar8 = *(int *)(param_1 + 0x2c8);
            if (*(int *)(param_1 + 0x2c0) < iVar8 + 1) {
              FUN_1016cb60((iVar8 - *(int *)(param_1 + 0x2c0)) + 1);
            }
            *(int *)(param_1 + 0x2c8) = *(int *)(param_1 + 0x2c8) + 1;
            iVar10 = (*(int *)(param_1 + 0x2c8) - iVar8) + -1;
            *(int *)(param_1 + 0x2cc) = *piVar1;
            if (0 < iVar10) {
              iVar5 = *piVar1 + iVar8 * 4;
              FUN_102dafa0(iVar5 + 4,iVar5,iVar10 * 4);
            }
            puVar9 = (undefined4 *)(*piVar1 + iVar8 * 4);
            if (puVar9 != (undefined4 *)0x0) {
              *puVar9 = uVar6;
            }
          }
        }
        iStack_4 = iStack_4 + 1;
      } while (iStack_4 < DAT_105b7d6c);
    }
    FUN_1024b1f0(&LAB_1024a660);
    iVar8 = 0;
    if (0 < *(int *)(param_1 + 0x2c8)) {
      puVar9 = (undefined4 *)(param_1 + 0x2e0);
      iStack_4 = -0x2e0 - param_1;
      do {
        if (4 < iVar8) break;
        (**(code **)(*(int *)*puVar9 + 0x390))(*(undefined4 *)((int)puVar9 + *piVar1 + iStack_4));
        (**(code **)(*(int *)*puVar9 + 0x80))(1);
        iVar8 = iVar8 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar8 < *(int *)(param_1 + 0x2c8));
    }
    iVar8 = *(int *)(param_1 + 0x2c8);
    if (iVar8 < 5) {
      puVar9 = (undefined4 *)(param_1 + 0x2e0 + iVar8 * 4);
      iVar8 = 5 - iVar8;
      do {
        (**(code **)(*(int *)*puVar9 + 0x80))(0);
        puVar9 = puVar9 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  return;
}



void __fastcall FUN_1024c3d0(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_1024a340();
  FUN_1024b7e0();
  FUN_1024bf00();
  FUN_1024a3b0();
  FUN_1024aa80();
  FUN_1024a770();
  FUN_101c7cd0();
  (**(code **)(param_1[-0x5b] + 0xd8))();
  param_1[0xf] = (int)(*(float *)(PTR_DAT_10503500 + 0xc) + 1.0);
  if ((int *)param_1[0x4e] != (int *)0x0) {
    iVar1 = *(int *)param_1[0x4e];
    uVar3 = FUN_1021c260();
    (**(code **)(iVar1 + 0x80))(uVar3);
  }
  piVar4 = (int *)FUN_10258a90();
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x84))();
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x28))(0);
    }
  }
  return;
}



void FUN_1024c6a0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_1027b0c0();
  if (cVar1 != (char)param_1) {
    FUN_1027b090(param_1);
    iVar2 = FUN_102122a0();
    if (iVar2 != 0) {
      if ((char)param_1 == '\0') {
        FUN_10212470();
        return;
      }
      FUN_10212460();
      return;
    }
  }
  return;
}



void __thiscall FUN_1024c6f0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[0x5c] != 0) {
    FUN_102df1f0();
    param_1[0x5c] = 0;
  }
  if (param_2 != 0) {
    iVar1 = FUN_102defc0();
    param_1[0x5c] = iVar1;
  }
  (**(code **)(*param_1 + 0xf8))(1,1);
  return;
}



undefined4 * __thiscall FUN_1024c7e0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_1044c6ec;
  if (param_1[0x5c] != 0) {
    FUN_102df1f0();
    param_1[0x5c] = 0;
  }
  iVar1 = FUN_102122a0();
  if (iVar1 != 0) {
    FUN_10212470(1);
  }
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int FUN_1024c840(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = param_1;
  (**(code **)*param_1)();
  iVar1 = (int)puVar2 + 5;
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  FUN_102db180(iVar1,0x3f,param_2,&param_3,&param_1);
  *(undefined1 *)(puVar2 + 0x11) = 0;
  if ((((char)param_1 != '\0') && (*(char *)(puVar2 + 1) == '\0')) && (DAT_105baaa8 < 5)) {
    DAT_105baaa8 = DAT_105baaa8 + 1;
  }
  uVar3 = FUN_102da090(iVar1);
  puVar2[0x12] = uVar3;
  return iVar1;
}



void __thiscall FUN_1024c8b0(int *param_1,_PtFuncCompare *param_2)

{
  undefined4 *puVar1;
  size_t _NumOfElements;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  size_t local_20;
  
  _NumOfElements = param_1[3];
  if (1 < (int)_NumOfElements) {
    if ((void *)*param_1 != (void *)0x0) {
      _qsort((void *)*param_1,_NumOfElements,0x14,param_2);
      return;
    }
    while (_NumOfElements = _NumOfElements - 1, -1 < (int)_NumOfElements) {
      if (0 < (int)_NumOfElements) {
        iVar8 = 0x14;
        local_20 = _NumOfElements;
        do {
          iVar7 = (*param_2)((void *)(*param_1 + iVar8 + -0x14),(void *)(*param_1 + iVar8));
          if (iVar7 < 0) {
            iVar7 = *param_1;
            uVar2 = *(undefined4 *)(iVar8 + -4 + iVar7);
            uVar3 = *(undefined4 *)(iVar8 + -0x10 + iVar7);
            uVar4 = *(undefined4 *)(iVar8 + -0xc + iVar7);
            uVar5 = *(undefined4 *)(iVar8 + -8 + iVar7);
            puVar1 = (undefined4 *)(iVar8 + iVar7);
            uVar6 = puVar1[-5];
            puVar1[-5] = *puVar1;
            puVar1[-4] = puVar1[1];
            puVar1[-3] = puVar1[2];
            puVar1[-2] = puVar1[3];
            puVar1[-1] = puVar1[4];
            *puVar1 = uVar6;
            puVar1[1] = uVar3;
            puVar1[2] = uVar4;
            puVar1[3] = uVar5;
            puVar1[4] = uVar2;
          }
          iVar8 = iVar8 + 0x14;
          local_20 = local_20 - 1;
        } while (local_20 != 0);
      }
    }
  }
  return;
}



undefined4 * __thiscall FUN_1024c990(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10292f60(param_2,param_3);
  *param_1 = &PTR_FUN_1044c6ec;
  if (DAT_105baa90 == '\0') {
    DAT_105baa90 = '\x01';
    iVar1 = FUN_10288960("DeathPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1024c690;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105baa9c == '\0') {
    DAT_105baa9c = '\x01';
    iVar1 = FUN_1028eae0("DeathPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1024c690;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105baa9d == '\0') {
    DAT_105baa9d = '\x01';
    iVar1 = FUN_102889a0("DeathPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1024c690;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5d] = &PTR_LAB_1041e9cc;
  param_1[0x5e] = 0xbf800000;
  (**(code **)(param_1[0x5d] + 4))(param_1 + 0x5e);
  param_1[0x5c] = 0;
  return param_1;
}



void __fastcall FUN_1024caa0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined ***pppuVar6;
  undefined4 *puVar7;
  undefined ***pppuVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined **ppuVar11;
  undefined **ppuVar12;
  undefined4 uVar13;
  undefined ***pppuStack_94;
  undefined4 uStack_90;
  undefined4 uStack_7c;
  undefined1 auStack_77 [3];
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [5];
  undefined1 auStack_57 [3];
  undefined1 auStack_54 [4];
  undefined1 uStack_50;
  undefined1 auStack_4f [3];
  undefined **ppuStack_4c;
  undefined1 uStack_48;
  undefined1 auStack_47 [67];
  undefined4 uStack_4;
  
  if (DAT_10548328 == (int *)0x0) {
    return;
  }
  iVar3 = thunk_FUN_1005dfb0();
  if (iVar3 == 0) {
    return;
  }
  cVar2 = (**(code **)(*param_1 + 0x84))();
  if (cVar2 == '\0') {
    return;
  }
  if ((0.0 < (float)param_1[0x5e]) && (fVar9 = (float10)FUN_101da5c0(), fVar9 < (float10)1.0)) {
    return;
  }
  pppuVar6 = (undefined ***)0x0;
  pppuVar8 = (undefined ***)0x1;
  iStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = (undefined ***)0x0;
  uStack_64 = 0;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      pppuStack_94 = (undefined ***)0x1024cb49;
      uStack_90 = (char *)pppuVar8;
      cVar2 = (**(code **)(DAT_10548328[0x176] + 0x10))();
      if (cVar2 != '\0') {
        pppuStack_94 = (undefined ***)0x1024cb69;
        uStack_90 = (char *)pppuVar8;
        iVar3 = (**(code **)(DAT_10548328[0x176] + 0x34))();
        if (iVar3 == 3) {
          pppuStack_94 = (undefined ***)0x1024cb8a;
          uStack_90 = (char *)pppuVar8;
          cVar2 = (**(code **)(DAT_10548328[0x176] + 0x18))();
          if (cVar2 == '\0') {
            pppuStack_94 = (undefined ***)0x1024cbaa;
            uStack_90 = (char *)pppuVar8;
            uStack_64 = (**(code **)(DAT_10548328[0x176] + 0x20))();
            pppuStack_94 = pppuVar8;
            uStack_64 = (**(code **)(DAT_10548328[0x176] + 0x24))();
            uStack_64 = (**(code **)(*DAT_10548328 + 0x28c))(pppuVar8);
            uStack_60 = pppuVar8;
            uStack_50 = (**(code **)(DAT_10548328[0x176] + 0x1c))(pppuVar8);
            uStack_90 = (char *)&uStack_60;
            pppuStack_94 = pppuVar6;
            FUN_1018ab80();
            pppuVar6 = uStack_68;
          }
        }
      }
      pppuVar8 = (undefined ***)((int)pppuVar8 + 1);
    } while ((int)pppuVar8 <= *(int *)(PTR_DAT_10503500 + 0x14));
  }
  uStack_90 = &LAB_1024c740;
  pppuStack_94 = (undefined ***)0x1024cc32;
  FUN_1024c8b0();
  pppuStack_94 = &ppuStack_4c;
  uStack_90 = "TicketsTitle";
  ppuStack_4c = &PTR_FUN_1044ca7c;
  uStack_48 = 1;
  auStack_47[0] = 0;
  uStack_4 = 0;
  FUN_1024c840();
  pppuStack_94 = (undefined ***)auStack_47;
  uStack_90 = (char *)CONCAT31((int3)((uint)extraout_ECX >> 8),*(int *)(DAT_105baa54 + 0x30) != 0);
  (**(code **)(*param_1 + 0x360))();
  pppuVar8 = (undefined ***)0x0;
  if (0 < (int)pppuVar6) {
    iVar3 = 1;
    puVar7 = (undefined4 *)(uStack_7c + 0xc);
    pppuVar8 = pppuVar6;
    do {
      FUN_1024c840(auStack_54,"PZBackground%d",iVar3);
      (**(code **)(*param_1 + 0x360))(auStack_4f,*(undefined1 *)(puVar7 + 1));
      FUN_1024c840(auStack_5c,"PZAvatar%d",iVar3);
      uVar13 = 0;
      ppuVar12 = &PTR_PTR_1050ee48;
      ppuVar11 = &PTR_PTR_104fb0bc;
      uVar10 = 0;
      uVar4 = FUN_1027eb00(auStack_57,0);
      piVar5 = (int *)___RTDynamicCast(uVar4,uVar10,ppuVar11,ppuVar12,uVar13);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x80))(1);
        FUN_1016e810(*puVar7);
      }
      (**(code **)(*param_1 + 0x360))(auStack_57,1);
      FUN_1024c840(&uStack_64,"PZName%d",iVar3);
      (**(code **)(*param_1 + 0x360))((int)&uStack_60 + 1,1);
      (**(code **)(*param_1 + 0x348))((int)&uStack_68 + 1,puVar7[-3]);
      FUN_1024c840(&iStack_74,"PZPoints%d",iVar3);
      (**(code **)(*param_1 + 0x360))((int)&uStack_70 + 1,1);
      iVar1 = *param_1;
      uVar4 = FUN_100a85f0(&DAT_103c6ab4,puVar7[-2]);
      (**(code **)(iVar1 + 0x348))(auStack_77,uVar4);
      FUN_1024c840(auStack_77 + -0xd,"PZTankTickets%d",iVar3);
      (**(code **)(*param_1 + 0x360))(auStack_77 + -8,*(int *)(DAT_105baa54 + 0x30) != 0);
      iVar1 = *param_1;
      uVar4 = FUN_100a85f0(&DAT_103c6ab4,puVar7[-1]);
      (**(code **)(iVar1 + 0x348))(auStack_77 + -0x10,uVar4);
      iVar3 = iVar3 + 1;
      FUN_1024c840(&pppuStack_94,"PZLine%d",iVar3);
      (**(code **)(*param_1 + 0x360))((int)&uStack_90 + 1,1);
      puVar7 = puVar7 + 5;
      pppuVar8 = (undefined ***)((int)pppuVar8 + -1);
    } while (pppuVar8 != (undefined ***)0x0);
    if (3 < uStack_70) goto LAB_1024cf20;
    pppuVar8 = pppuVar6;
  }
  iVar3 = (int)pppuVar8 + 1;
  do {
    iVar1 = *param_1;
    uVar4 = FUN_100a85f0("PZBackground%d",iVar3,0);
    (**(code **)(iVar1 + 0x360))(uVar4);
    iVar1 = *param_1;
    uVar4 = FUN_100a85f0("PZAvatar%d",iVar3,0);
    (**(code **)(iVar1 + 0x360))(uVar4);
    iVar1 = *param_1;
    uVar4 = FUN_100a85f0("PZName%d",iVar3,0);
    (**(code **)(iVar1 + 0x360))(uVar4);
    iVar1 = *param_1;
    uVar4 = FUN_100a85f0("PZPoints%d",iVar3,0);
    (**(code **)(iVar1 + 0x360))(uVar4);
    iVar1 = *param_1;
    uVar4 = FUN_100a85f0("PZTankTickets%d",iVar3,0);
    (**(code **)(iVar1 + 0x360))(uVar4);
    iVar1 = *param_1;
    iVar3 = iVar3 + 1;
    uVar4 = FUN_100a85f0("PZLine%d",iVar3,0);
    (**(code **)(iVar1 + 0x360))(uVar4);
  } while (iVar3 < 5);
LAB_1024cf20:
  if ((-1 < iStack_74) && (uStack_7c != 0)) {
    pppuStack_94 = (undefined ***)0x1024cf41;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
  }
  return;
}



void __fastcall FUN_1024cf50(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_EBX;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  
  iVar7 = 0;
  if (DAT_10548328 != 0) {
    iVar1 = thunk_FUN_1005dfb0(0xffffffff);
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0x80))(1);
      if ((float)param_1[0x5e] != -1.0) {
        (**(code **)(param_1[0x5d] + 4))(param_1 + 0x5e);
        param_1[0x5e] = -0x40800000;
      }
      FUN_1024caa0();
      iVar1 = *param_1;
      uVar2 = FUN_102dea20("kills",0);
      uVar2 = FUN_100a85f0(&DAT_103c6ab4,uVar2);
      (**(code **)(iVar1 + 0x348))("Kills",uVar2);
      iVar1 = *param_1;
      uVar2 = FUN_102dea20("incaps",0);
      uVar2 = FUN_100a85f0(&DAT_103c6ab4,uVar2);
      (**(code **)(iVar1 + 0x348))("Incaps",uVar2);
      iVar1 = *param_1;
      uVar2 = FUN_102dea20("points",0);
      uVar2 = FUN_100a85f0(&DAT_103c6ab4,uVar2);
      (**(code **)(iVar1 + 0x348))("TotalPoints",uVar2);
      iVar1 = FUN_101fd320(0);
      if (iVar1 != 0) {
        iVar3 = *param_1;
        uVar2 = FUN_1005df20();
        (**(code **)(iVar3 + 0x348))("BillTitle",uVar2);
        uVar2 = FUN_102dea20("dmgBill",0);
        unaff_EBX = *param_1;
        uVar2 = FUN_100a85f0(&DAT_103c6ab4,uVar2);
        (**(code **)(unaff_EBX + 0x348))("BillDamage",uVar2);
      }
      iVar1 = CONCAT31((int3)((uint)unaff_EBX >> 8),iVar1 != 0);
      (**(code **)(*param_1 + 0x360))("BillTitle",iVar1);
      (**(code **)(*param_1 + 0x360))("BillDamage",iVar1);
      iVar3 = FUN_101fd320(1);
      if (iVar3 != 0) {
        iVar1 = *param_1;
        uVar2 = FUN_1005df20();
        (**(code **)(iVar1 + 0x348))("ZoeyTitle",uVar2);
        uVar2 = FUN_102dea20("dmgZoey",0);
        iVar1 = *param_1;
        uVar2 = FUN_100a85f0(&DAT_103c6ab4,uVar2);
        (**(code **)(iVar1 + 0x348))("ZoeyDamage",uVar2);
      }
      iVar1 = CONCAT31((int3)((uint)iVar1 >> 8),iVar3 != 0);
      pcVar10 = "ZoeyTitle";
      iVar6 = iVar1;
      (**(code **)(*param_1 + 0x360))("ZoeyTitle",iVar1);
      pcVar9 = "ZoeyDamage";
      iVar3 = iVar1;
      (**(code **)(*param_1 + 0x360))("ZoeyDamage",iVar1);
      uVar2 = 0;
      iVar4 = FUN_101fd320(2);
      if (iVar4 != 0) {
        iVar1 = *param_1;
        uVar5 = FUN_1005df20();
        (**(code **)(iVar1 + 0x348))("FrancisTitle",uVar5);
        pcVar10 = (char *)FUN_102dea20("dmgFrancis",0);
        iVar1 = *param_1;
        uVar5 = FUN_100a85f0(&DAT_103c6ab4,pcVar10);
        (**(code **)(iVar1 + 0x348))("FrancisDamage",uVar5);
      }
      iVar1 = CONCAT31((int3)((uint)iVar1 >> 8),iVar4 != 0);
      pcVar8 = "FrancisTitle";
      (**(code **)(*param_1 + 0x360))("FrancisTitle",iVar1,pcVar9,iVar3,pcVar10,iVar6,uVar2);
      pcVar10 = "FrancisDamage";
      iVar3 = iVar1;
      (**(code **)(*param_1 + 0x360))("FrancisDamage",iVar1);
      iVar6 = FUN_101fd320(3);
      if (iVar6 != 0) {
        iVar7 = *param_1;
        uVar2 = FUN_1005df20();
        (**(code **)(iVar7 + 0x348))("LouisTitle",uVar2);
        iVar7 = FUN_102dea20("dmgLouis",0);
        iVar1 = *param_1;
        uVar2 = FUN_100a85f0(&DAT_103c6ab4,iVar7);
        (**(code **)(iVar1 + 0x348))("LouisDamage",uVar2);
      }
      uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),iVar6 != 0);
      (**(code **)(*param_1 + 0x360))("LouisTitle",uVar2);
      (**(code **)(*param_1 + 0x360))("LouisDamage",uVar2);
      iVar1 = *param_1;
      uVar2 = FUN_100a85f0(&DAT_103c6ab4,pcVar10 + iVar3 + iVar7 + (int)pcVar8);
      (**(code **)(iVar1 + 0x348))("DamageDealt",uVar2);
    }
  }
  return;
}



void __fastcall FUN_1024d2b0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *apcStack_5c [5];
  char *pcStack_48;
  char *pcStack_44;
  char *pcStack_40;
  
  pcStack_40 = (char *)0x1024d2bc;
  FUN_1024cf50();
  pcStack_40 = "#L4D_pz_AsAHunter";
  pcStack_44 = "AsA";
  pcStack_48 = (char *)0x1024d2d2;
  (**(code **)(*param_1 + 0x348))();
  pcStack_48 = "#L4D_pz_PounceCount";
  apcStack_5c[4] = "Ability1Title";
  apcStack_5c[3] = (char *)0x1024d2e8;
  (**(code **)(*param_1 + 0x348))();
  iVar2 = *param_1;
  apcStack_5c[3] = (char *)0x0;
  apcStack_5c[2] = "pounces";
  apcStack_5c[1] = (char *)0x1024d2fc;
  apcStack_5c[3] = (char *)FUN_102dea20();
  apcStack_5c[2] = "%d";
  apcStack_5c[1] = (char *)0x1024d307;
  apcStack_5c[3] = (char *)FUN_100a85f0();
  apcStack_5c[2] = "Ability1";
  apcStack_5c[1] = (char *)0x1024d31a;
  (**(code **)(iVar2 + 0x348))();
  apcStack_5c[1] = "#L4D_pz_LungeCount";
  apcStack_5c[0] = "Ability2Title";
  (**(code **)(*param_1 + 0x348))();
  iVar2 = *param_1;
  uVar1 = FUN_102dea20("lunges",0);
  uVar1 = FUN_100a85f0(&DAT_103c6ab4,uVar1);
  (**(code **)(iVar2 + 0x348))("Ability2",uVar1);
  apcStack_5c[0] = "#L4D_Hint_pz_falling";
  apcStack_5c[1] = "#L4D_Hint_pz_glows";
  apcStack_5c[2] = "#L4D_Hint_pz_ledge_hanger";
  apcStack_5c[3] = "#L4D_Hint_pz_bash";
  apcStack_5c[4] = "#L4D_Hint_pz_break_doors";
  pcStack_48 = "#L4D_Hint_hunter_leap";
  pcStack_44 = "#L4D_Hint_hunter_leap_aim";
  pcStack_40 = "#L4D_Hint_hunter_push";
  iVar2 = RandomInt(0,0xc);
  FUN_100a8be0(param_1,"HintText",apcStack_5c[iVar2]);
  (**(code **)(*param_1 + 0x360))("HintText",1);
  return;
}



void __fastcall FUN_1024d400(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *apcStack_4c [5];
  char *pcStack_38;
  char *pcStack_34;
  char *pcStack_30;
  
  pcStack_30 = (char *)0x1024d40c;
  FUN_1024cf50();
  pcStack_30 = "#L4D_pz_AsASmoker";
  pcStack_34 = "AsA";
  pcStack_38 = (char *)0x1024d422;
  (**(code **)(*param_1 + 0x348))();
  pcStack_38 = "#L4D_pz_HangCount";
  apcStack_4c[4] = "Ability1Title";
  apcStack_4c[3] = (char *)0x1024d438;
  (**(code **)(*param_1 + 0x348))();
  iVar2 = *param_1;
  apcStack_4c[3] = (char *)0x0;
  apcStack_4c[2] = "chokes";
  apcStack_4c[1] = (char *)0x1024d44c;
  apcStack_4c[3] = (char *)FUN_102dea20();
  apcStack_4c[2] = "%d";
  apcStack_4c[1] = (char *)0x1024d457;
  apcStack_4c[3] = (char *)FUN_100a85f0();
  apcStack_4c[2] = "Ability1";
  apcStack_4c[1] = (char *)0x1024d46a;
  (**(code **)(iVar2 + 0x348))();
  apcStack_4c[1] = "#L4D_pz_PullCount";
  apcStack_4c[0] = "Ability2Title";
  (**(code **)(*param_1 + 0x348))();
  iVar2 = *param_1;
  uVar1 = FUN_102dea20("pulls",0);
  uVar1 = FUN_100a85f0(&DAT_103c6ab4,uVar1);
  (**(code **)(iVar2 + 0x348))("Ability2",uVar1);
  apcStack_4c[0] = "#L4D_Hint_pz_falling";
  apcStack_4c[1] = "#L4D_Hint_pz_glows";
  apcStack_4c[2] = "#L4D_Hint_pz_ledge_hanger";
  apcStack_4c[3] = "#L4D_Hint_pz_bash";
  apcStack_4c[4] = "#L4D_Hint_pz_break_doors";
  pcStack_38 = "#L4D_Hint_smoker_choke";
  pcStack_34 = "#L4D_Hint_smoker_choke_committed";
  pcStack_30 = "#L4D_Hint_smoker_death_cloud";
  iVar2 = RandomInt(0,8);
  FUN_100a8be0(param_1,"HintText",apcStack_4c[iVar2]);
  (**(code **)(*param_1 + 0x360))("HintText",1);
  return;
}



void __fastcall FUN_1024d530(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *apcStack_5c [5];
  char *pcStack_48;
  char *pcStack_44;
  char *pcStack_40;
  
  pcStack_40 = (char *)0x1024d53c;
  FUN_1024cf50();
  pcStack_40 = "#L4D_pz_AsABoomer";
  pcStack_44 = "AsA";
  pcStack_48 = (char *)0x1024d552;
  (**(code **)(*param_1 + 0x348))();
  pcStack_48 = "#L4D_pz_VomitCount";
  apcStack_5c[4] = "Ability1Title";
  apcStack_5c[3] = (char *)0x1024d568;
  (**(code **)(*param_1 + 0x348))();
  iVar2 = *param_1;
  apcStack_5c[3] = (char *)0x0;
  apcStack_5c[2] = "vomits";
  apcStack_5c[1] = (char *)0x1024d57c;
  apcStack_5c[3] = (char *)FUN_102dea20();
  apcStack_5c[2] = "%d";
  apcStack_5c[1] = (char *)0x1024d587;
  apcStack_5c[3] = (char *)FUN_100a85f0();
  apcStack_5c[2] = "Ability1";
  apcStack_5c[1] = (char *)0x1024d59a;
  (**(code **)(iVar2 + 0x348))();
  apcStack_5c[1] = "#L4D_pz_BoomerBombCount";
  apcStack_5c[0] = "Ability2Title";
  (**(code **)(*param_1 + 0x348))();
  iVar2 = *param_1;
  uVar1 = FUN_102dea20("splats",0);
  uVar1 = FUN_100a85f0(&DAT_103c6ab4,uVar1);
  (**(code **)(iVar2 + 0x348))("Ability2",uVar1);
  apcStack_5c[0] = "#L4D_Hint_pz_falling";
  apcStack_5c[1] = "#L4D_Hint_pz_glows";
  apcStack_5c[2] = "#L4D_Hint_pz_ledge_hanger";
  apcStack_5c[3] = "#L4D_Hint_pz_bash";
  apcStack_5c[4] = "#L4D_Hint_pz_break_doors";
  pcStack_48 = "#L4D_Hint_boomer_slow";
  pcStack_44 = "#L4D_Hint_boomer_pop";
  pcStack_40 = "#L4D_Hint_boomer_bomb";
  iVar2 = RandomInt(0,0xc);
  FUN_100a8be0(param_1,"HintText",apcStack_5c[iVar2]);
  (**(code **)(*param_1 + 0x360))("HintText",1);
  return;
}



void __fastcall FUN_1024d680(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *apcStack_54 [5];
  char *pcStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  
  pcStack_38 = (char *)0x1024d68c;
  FUN_1024cf50();
  pcStack_38 = "#L4D_pz_AsATank";
  pcStack_3c = "AsA";
  pcStack_40 = (char *)0x1024d6a2;
  (**(code **)(*param_1 + 0x348))();
  pcStack_40 = "#L4D_pz_TankPunchCount";
  apcStack_54[4] = "Ability1Title";
  apcStack_54[3] = (char *)0x1024d6b8;
  (**(code **)(*param_1 + 0x348))();
  iVar2 = *param_1;
  apcStack_54[3] = (char *)0x0;
  apcStack_54[2] = "claws";
  apcStack_54[1] = (char *)0x1024d6cc;
  apcStack_54[3] = (char *)FUN_102dea20();
  apcStack_54[2] = "%d";
  apcStack_54[1] = (char *)0x1024d6d7;
  apcStack_54[3] = (char *)FUN_100a85f0();
  apcStack_54[2] = "Ability1";
  apcStack_54[1] = (char *)0x1024d6ea;
  (**(code **)(iVar2 + 0x348))();
  apcStack_54[1] = "#L4D_pz_TankThrowCount";
  apcStack_54[0] = "Ability2Title";
  (**(code **)(*param_1 + 0x348))();
  iVar2 = *param_1;
  uVar1 = FUN_102dea20("throws",0);
  uVar1 = FUN_100a85f0(&DAT_103c6ab4,uVar1);
  (**(code **)(iVar2 + 0x348))("Ability2",uVar1);
  apcStack_54[0] = "#L4D_Hint_pz_falling";
  apcStack_54[1] = "#L4D_Hint_pz_glows";
  apcStack_54[2] = "#L4D_Hint_pz_ledge_hanger";
  apcStack_54[3] = "#L4D_Hint_pz_bash";
  apcStack_54[4] = "#L4D_Hint_pz_break_doors";
  pcStack_40 = "#L4D_Hint_tank_health";
  pcStack_3c = "#L4D_Hint_tank_self_control";
  pcStack_38 = "#L4D_Hint_tank_throw";
  iVar2 = RandomInt(0,10);
  FUN_100a8be0(param_1,"HintText",apcStack_54[iVar2]);
  (**(code **)(*param_1 + 0x360))("HintText",1);
  return;
}



void __thiscall FUN_1024d900(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined4 uStack_410;
  undefined1 auStack_404 [1028];
  
  uStack_410 = 0;
  ppuVar5 = &PTR_PTR_10508438;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  uVar1 = FUN_1027eb00("SurvivorName",0);
  piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,ppuVar4,ppuVar5);
  if ((piVar2 != (int *)0x0) && (param_2 != 0)) {
    uStack_410 = param_2;
    (**(code **)(*piVar2 + 0x32c))();
    FUN_1027b320((-((char)param_2 != '\0') & 0xdfU) + 0x20);
    (**(code **)(*piVar2 + 0x330))(auStack_404,0x400);
    uVar1 = (**(code **)(*piVar2 + 0x360))();
    *(undefined4 *)(param_1 + 0x180) = uVar1;
    (**(code **)(*DAT_105c5e3c + 0x120))(uVar1,auStack_404 + -8,param_1 + 0x178,&uStack_410);
  }
  return;
}



void __thiscall FUN_1024d9c0(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_1050ee48;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  *(int *)(param_1 + 0x17c) = param_2;
  uVar1 = FUN_1027eb00("SurvivorAvatar",0);
  piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,ppuVar4,ppuVar5,uVar6);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x80))(0 < param_2);
    FUN_1016e810(param_2);
  }
  return;
}



void FUN_1024da20(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_1051259c;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  uVar1 = FUN_1027eb00("SurvivorMedal",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,ppuVar4,ppuVar5,uVar6);
  if ((iVar2 == 0) || (param_1 == 0)) {
    return;
  }
  FUN_101ca650();
  return;
}



void __fastcall FUN_1024da60(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_1044d164;
  piVar1 = param_1 + 0x5d;
  iVar2 = 4;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x7c))(1);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_10292c60();
  return;
}



void __fastcall FUN_1024daa0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 auStack_c [3];
  
  uStack_14 = 0;
  iStack_18 = 0;
  iStack_1c = 0;
  (**(code **)(*param_1 + 0x328))("Resource/UI/FullscreenHoldoutModeScoreboard.res");
  FUN_10257bc0(auStack_c[0]);
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_1051aa18;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  uVar1 = FUN_1027eb00("HoldoutModeScoreboard",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,ppuVar4,ppuVar5,uVar6);
  param_1[0x86] = iVar2;
  iVar2 = FUN_1027eb00("ScoreboardImgBackground",0);
  if (iVar2 != 0) {
    FUN_1027afd0(&iStack_1c,&uStack_14,&iStack_18,auStack_c);
    FUN_1027af80(0,uStack_14,iStack_1c + iStack_18,auStack_c[0]);
  }
  return;
}



undefined4 * __thiscall FUN_1024dcc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10292f60(param_2,param_3);
  *param_1 = &PTR_FUN_1044de44;
  if (DAT_105baad0 == '\0') {
    DAT_105baad0 = '\x01';
    iVar1 = FUN_10288960("CScoreboardEntry");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1024d890;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105baad1 == '\0') {
    DAT_105baad1 = '\x01';
    iVar1 = FUN_1028eae0("CScoreboardEntry");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1024d890;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105baad2 == '\0') {
    DAT_105baad2 = '\x01';
    iVar1 = FUN_102889a0("CScoreboardEntry");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1024d890;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x5d) = 0;
  return param_1;
}



undefined4 * __thiscall FUN_1024de00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_10292f60(param_2,param_3);
  *param_1 = &PTR_FUN_1044d164;
  if (DAT_105baad3 == '\0') {
    DAT_105baad3 = '\x01';
    iVar1 = FUN_10288960("CHoldoutModeScoreboard");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1024d8a0;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105baadc == '\0') {
    DAT_105baadc = '\x01';
    iVar1 = FUN_1028eae0("CHoldoutModeScoreboard");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1024d8a0;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105baadd == '\0') {
    DAT_105baadd = '\x01';
    iVar1 = FUN_102889a0("CHoldoutModeScoreboard");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1024d8a0;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = 0;
  puVar4 = param_1 + 0x5d;
  do {
    iVar3 = FUN_10001090(0x184);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_100a85f0("Survivor%dEntry",iVar1 + 1);
      uVar2 = FUN_1024dcc0(param_1,uVar2);
    }
    *puVar4 = uVar2;
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 4);
  return param_1;
}



undefined4 __thiscall FUN_1024df10(undefined4 param_1,byte param_2)

{
  FUN_1024da60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1024df30(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10257c00(param_2,"fullscreen_holdout_scoreboard");
  *param_1 = &PTR_FUN_1044d534;
  param_1[0x80] = &PTR_LAB_1044d4f4;
  if (DAT_105baae8 == '\0') {
    DAT_105baae8 = '\x01';
    iVar1 = FUN_10288960("CFullscreenHoldoutModeScoreboard");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1024d8b0;
    uVar2 = FUN_10288960("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105baaf4 == '\0') {
    DAT_105baaf4 = '\x01';
    iVar1 = FUN_1028eae0("CFullscreenHoldoutModeScoreboard");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1024d8b0;
    uVar2 = FUN_1028eae0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105baaf5 == '\0') {
    DAT_105baaf5 = '\x01';
    iVar1 = FUN_102889a0("CFullscreenHoldoutModeScoreboard");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1024d8b0;
    uVar2 = FUN_102889a0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x86] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_1024e000(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1044d534;
  param_1[0x80] = &PTR_LAB_1044d4f4;
  FUN_10257dc0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1024e030(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_10257c00(0,"holdout_shutting_down");
  *param_1 = &PTR_FUN_1044da0c;
  param_1[0x80] = &PTR_LAB_1044d9cc;
  if (DAT_105bab00 == '\0') {
    DAT_105bab00 = '\x01';
    iVar1 = FUN_10288960("CHoldoutModeShutdown");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1024d8c0;
    uVar2 = FUN_10288960("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bab0c == '\0') {
    DAT_105bab0c = '\x01';
    iVar1 = FUN_1028eae0("CHoldoutModeShutdown");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1024d8c0;
    uVar2 = FUN_1028eae0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bab0d == '\0') {
    DAT_105bab0d = '\x01';
    iVar1 = FUN_102889a0("CHoldoutModeShutdown");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1024d8c0;
    uVar2 = FUN_102889a0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101d53c0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  return param_1;
}



undefined4 * __thiscall FUN_1024e110(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1044da0c;
  param_1[0x80] = &PTR_LAB_1044d9cc;
  FUN_10257dc0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1024e380(int *param_1)

{
  char cVar1;
  undefined4 unaff_ESI;
  int iVar2;
  int iStack_4;
  
  iVar2 = 0;
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x20c))();
  if (cVar1 != '\0') {
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_102de100("conditions");
      if (iVar2 != 0) {
        FUN_101c4b40(iVar2,"if_split_screen_active");
        FUN_102dcba0("ss_verticalsplit");
        cVar1 = FUN_102dc640();
        if ((cVar1 != '\0') && (*(int *)(iStack_4 + 0x30) != 0)) {
          FUN_101c4b40(iVar2,"if_split_screen_vertical");
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x328))("Resource/UI/HoldoutModeShutdown.res",0,0,iVar2);
  if (iVar2 != 0) {
    FUN_102df1f0();
  }
  FUN_10257bc0(unaff_ESI);
  return;
}



void __fastcall FUN_1024e440(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined **ppuVar10;
  undefined **ppuVar11;
  undefined4 uVar12;
  int iVar13;
  int iStack_44;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  undefined1 local_24 [36];
  
  if ((DAT_1054c5f8 != 0) && (DAT_10548328 != 0)) {
    fVar7 = (float10)FUN_1021c5d0(&local_34,&local_38,&local_3c);
    FUN_1022a9d0((float)fVar7);
    FUN_102db0e0(local_24,0xc,"%02d:%02d.%02d",local_34,local_38,local_3c);
    (**(code **)(*param_1 + 0x348))("FinalTimeDigits",local_24);
    piVar6 = param_1 + 0x5d;
    iVar13 = 4;
    do {
      (**(code **)(*(int *)*piVar6 + 0x80))(1);
      *(undefined1 *)(*piVar6 + 0x174) = 0;
      FUN_1024d900(&DAT_103b65cf,0);
      uVar12 = 0;
      ppuVar11 = &PTR_PTR_1050ee48;
      ppuVar10 = &PTR_PTR_104fb0bc;
      uVar9 = 0;
      *(undefined4 *)(*piVar6 + 0x17c) = 0;
      uVar2 = FUN_1027eb00("SurvivorAvatar",0);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar9,ppuVar10,ppuVar11,uVar12);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x80))(0);
        FUN_1016e810(0);
      }
      (**(code **)(*(int *)*piVar6 + 0x348))("SurvivorTime",&DAT_103b65cf);
      uVar12 = 0;
      ppuVar11 = &PTR_PTR_1051259c;
      ppuVar10 = &PTR_PTR_104fb0bc;
      uVar9 = 0;
      uVar2 = FUN_1027eb00("SurvivorMedal",0);
      iVar4 = ___RTDynamicCast(uVar2,uVar9,ppuVar10,ppuVar11,uVar12);
      if (iVar4 != 0) {
        FUN_101ca650(&DAT_103b65cf);
      }
      piVar6 = piVar6 + 1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    piVar6 = param_1 + 0x5d;
    iVar13 = 1;
    do {
      cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar13);
      if ((((cVar1 != '\0') &&
           (iVar4 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x34))(iVar13), iVar4 != 3)) &&
          (piVar3 = (int *)FUN_1016d050(iVar13), piVar3 != (int *)0x0)) &&
         ((cVar1 = (**(code **)(*piVar3 + 0x220))(), cVar1 != '\0' &&
          (cVar1 = (**(code **)(*piVar3 + 0x3ec))(), cVar1 == '\0')))) {
        fVar8 = (float10)FUN_10208d20(iVar13);
        fVar7 = (float10)0;
        if ((!NAN(fVar7) && !NAN(fVar8)) && fVar7 < fVar8 != (fVar7 == fVar8)) {
          FUN_1022a9d0((float)fVar8,&uStack_30,&local_34,&local_38);
          FUN_102db0e0(auStack_2c,0xc,"%02d:%02d.%02d",uStack_30,local_34,local_38);
          piVar3 = (int *)*piVar6;
          if (piVar3 != (int *)0x0) {
            piVar5 = (int *)FUN_1016d050(iVar13);
            if (((piVar5 == (int *)0x0) || (cVar1 = (**(code **)(*piVar5 + 0x220))(), cVar1 == '\0')
                ) || ((char)piVar5[0x947] == '\0')) {
              cVar1 = '\0';
            }
            else {
              cVar1 = '\x01';
            }
            iVar4 = iVar13;
            uVar2 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x20))(iVar13,cVar1);
            FUN_1024d900(uVar2,iVar4);
            FUN_1024d9c0(iVar13);
            if (cVar1 == '\0') {
              (**(code **)(*piVar3 + 0x348))("SurvivorTime",&DAT_103b65cf);
              FUN_1024da20(&DAT_103b65cf);
              piVar6 = piVar6 + 1;
            }
            else {
              (**(code **)(*piVar3 + 0x348))("SurvivorTime",&uStack_30);
              uVar2 = FUN_10208d50(iVar13);
              FUN_1024da20(uVar2);
              piVar6 = piVar6 + 1;
            }
          }
        }
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < 0x21);
    FUN_10211860();
    FUN_10211880(0,2);
    iVar13 = *param_1;
    uVar2 = FUN_10211570(0x16);
    uVar2 = FUN_100a85f0(&DAT_103c6ab4,uVar2);
    (**(code **)(iVar13 + 0x348))("CommonKillsDigits",uVar2);
    iVar13 = *param_1;
    uVar2 = FUN_10211570(0x11);
    uVar2 = FUN_100a85f0(&DAT_103c6ab4,uVar2);
    (**(code **)(iVar13 + 0x348))("HunterKillsDigits",uVar2);
    iVar13 = *param_1;
    uVar2 = FUN_10211570(0x13);
    uVar2 = FUN_100a85f0(&DAT_103c6ab4,uVar2);
    (**(code **)(iVar13 + 0x348))("SmokerKillsDigits",uVar2);
    iVar13 = *param_1;
    uVar2 = FUN_10211570(0x12);
    uVar2 = FUN_100a85f0(&DAT_103c6ab4,uVar2);
    (**(code **)(iVar13 + 0x348))("BoomerKillsDigits",uVar2);
    iVar13 = *param_1;
    uVar2 = FUN_10211570(0x15);
    uVar2 = FUN_100a85f0(&DAT_103c6ab4,uVar2);
    (**(code **)(iVar13 + 0x348))("TankKillsDigits",uVar2);
    local_38 = 0;
    if ((-1 < local_3c) && (iStack_44 != 0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_44);
      iStack_44 = 0;
    }
    if ((-1 < local_3c) && (iStack_44 != 0)) {
      local_34 = iStack_44;
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_44);
    }
  }
  return;
}



void __thiscall FUN_1024e8a0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  
  cVar1 = (**(code **)(*(int *)(param_1 + -0x200) + 0x84))();
  if ((cVar1 == '\0') && ((char)param_2 != '\0')) {
    uVar7 = 0;
    ppuVar6 = &PTR_PTR_1051aa18;
    ppuVar5 = &PTR_PTR_104fb0bc;
    uVar4 = 0;
    uVar2 = FUN_1027eb00("HoldoutModeScoreboard",0);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,ppuVar5,ppuVar6,uVar7);
    *(int *)(param_1 + 0x18) = iVar3;
    if (iVar3 != 0) {
      FUN_1024e440();
    }
  }
  FUN_10257a50(param_2);
  return;
}



void __thiscall FUN_1024e990(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x140) = param_2;
  *(undefined4 *)(param_1 + 0x144) = param_3;
  *(undefined4 *)(param_1 + 0x148) = param_4;
  return;
}



void __fastcall FUN_1024e9f0(int param_1)

{
  *(undefined1 *)(param_1 + 0x50) = 0;
  FUN_102dc590(0);
  *(undefined4 *)(param_1 + 0x54) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x58) = 0xbf800000;
  return;
}



undefined4 __thiscall FUN_1024ea20(int *param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if ((((cVar1 == '\0') || (param_2 == 0)) || ((char)param_1[0x6f] == '\0')) ||
     (*(char *)((int)param_1 + 0x1c9) != '\0')) {
    return 1;
  }
  uVar4 = 0;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  uVar3 = FUN_10306cd0(uVar2);
  FUN_100a1570(".\\hud_vote.cpp",0xa5,uVar3,uVar2,uVar4);
  if (param_3 == 0x78) {
    pcVar5 = "Vote No";
  }
  else {
    if (param_3 != 0x79) {
      FUN_100a16c0();
      return 1;
    }
    pcVar5 = "Vote Yes";
  }
  (**(code **)(*DAT_1054ca0c + 0x1c))(pcVar5);
  FUN_100a16c0();
  return 0;
}



void __thiscall FUN_1024eb90(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  iVar4 = *(int *)(param_2 + 0x14);
  if (7 < iVar4) {
    uVar5 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar4 + -8;
    if (iVar4 + -8 == 0) {
      puVar1 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar1) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        uVar6 = *puVar1;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
        *(undefined4 *)(param_2 + 0x10) = uVar6;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
    goto LAB_1024ec77;
  }
  uVar5 = *(uint *)(param_2 + 0x10);
  iVar4 = 8 - iVar4;
  puVar1 = *(undefined4 **)(param_2 + 0x18);
  if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
    *(undefined4 *)(param_2 + 0x14) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 4) = 1;
LAB_1024ec3d:
    *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
  }
  else {
    if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x10) = *puVar1;
      goto LAB_1024ec3d;
    }
    *(undefined1 *)(param_2 + 4) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    uVar2 = *(uint *)(&DAT_10480290 + iVar4 * 4);
    uVar6 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar4;
    uVar5 = uVar5 | (uVar2 & *(uint *)(param_2 + 0x10)) << ((byte)uVar6 & 0x1f);
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar4 & 0x1f);
  }
  else {
    uVar5 = 0;
  }
LAB_1024ec77:
  *(undefined1 *)(param_1 + 0x1c9) = 1;
  piVar3 = (int *)FUN_101d53a0();
  if ((int)uVar5 < 1) {
    uVar6 = *(undefined4 *)(param_1 + 0x1a8);
    pcVar7 = "PulseNoVote";
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + 0x1a8);
    pcVar7 = "PulseYesVote";
  }
  (**(code **)(*piVar3 + 0x30))(uVar6,pcVar7);
  FUN_1028ef30(uVar6,pcVar7);
  return;
}



void __thiscall FUN_1024ecc0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  
  iVar5 = *(int *)(param_2 + 0x14);
  if (iVar5 < 8) {
    iVar5 = 8 - iVar5;
    puVar1 = *(undefined4 **)(param_2 + 0x18);
    uVar6 = *(uint *)(param_2 + 0x10);
    if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_1024ed66:
      *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        goto LAB_1024ed66;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar3 = *(uint *)(&DAT_10480290 + iVar5 * 4);
      uVar2 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar5;
      uVar6 = uVar6 | (uVar3 & *(uint *)(param_2 + 0x10)) << ((byte)uVar2 & 0x1f);
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar5 & 0x1f);
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar5 + -8;
    if (iVar5 + -8 == 0) {
      puVar1 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar1) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        uVar2 = *puVar1;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
        *(undefined4 *)(param_2 + 0x10) = uVar2;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
  }
  cVar4 = (**(code **)(*(int *)(param_1 + 0x16c) + 0x30))();
  if (cVar4 != '\0') {
    return;
  }
  iVar5 = FUN_1005dfb0(0xffffffff);
  if (iVar5 == 0) {
    return;
  }
  FUN_1015e900("Vote.Failed",0,0);
  (**(code **)(**(int **)(param_1 + 0x1a8) + 0x80))(0);
  (**(code **)(**(int **)(param_1 + 0x1ac) + 0x80))(0);
  (**(code **)(**(int **)(param_1 + 0x1b0) + 0x80))(0);
  (**(code **)(**(int **)(param_1 + 0x1b4) + 0x80))(1);
  *(float *)(param_1 + 0x1c4) = *(float *)(PTR_DAT_10503500 + 0xc) + 4.0;
  if (uVar6 != 0) {
    if (uVar6 == 1) {
      pcVar7 = "#L4d_vote_no_transition_vote";
      goto LAB_1024ee4b;
    }
    if (uVar6 != 2) {
      return;
    }
  }
  pcVar7 = "#L4d_vote_no_vote_spam";
LAB_1024ee4b:
  (**(code **)(**(int **)(param_1 + 0x1b4) + 0x348))("FailedReason",pcVar7);
  return;
}



void __fastcall FUN_1024f380(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_1027af50(local_4,local_8);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x148)) {
    iVar4 = 0;
    do {
      (**(code **)(*DAT_105c5e3c + 0x2c))(0x80,0x80,0x80,0x80);
      (**(code **)(*DAT_105c5e3c + 0x30))
                (iVar4,0,*(int *)(param_1 + 0x150) + iVar4,*(int *)(param_1 + 0x150));
      uVar5 = 0;
      (**(code **)(*DAT_105c5e3c + 0x2c))(0,0,0,0xff);
      iVar1 = *(int *)(param_1 + 0x160);
      iVar2 = *(int *)(param_1 + 0x150) - iVar1;
      (**(code **)(*DAT_105c5e3c + 0x30))(iVar1 + iVar4,iVar1,iVar2 + iVar4,iVar2);
      (**(code **)(*DAT_105c5e3c + 0x28))(uVar5);
      iVar1 = *(int *)(param_1 + 0x160);
      iVar2 = iVar1 * 2;
      if (iVar3 < *(int *)(param_1 + 0x140)) {
        uVar5 = *(undefined4 *)(param_1 + 0x168);
LAB_1024f476:
        (**(code **)(*DAT_105c5e3c + 0x80))(uVar5);
        iVar1 = *(int *)(param_1 + 0x150) + iVar1 * -2;
        (**(code **)(*DAT_105c5e3c + 0x88))(iVar2 + iVar4,iVar2,iVar1 + iVar4,iVar1);
      }
      else if (*(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144) <= iVar3) {
        uVar5 = *(undefined4 *)(param_1 + 0x170);
        goto LAB_1024f476;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + *(int *)(param_1 + 0x158) + *(int *)(param_1 + 0x150);
    } while (iVar3 < *(int *)(param_1 + 0x148));
  }
  return;
}



void __fastcall FUN_1024f530(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"vote_ended",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"vote_started",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"vote_changed",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"vote_failed",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"vote_passed",0);
  *(undefined1 *)(param_1 + 0x50) = 0;
  FUN_102dc590(0);
  *(undefined4 *)(param_1 + 0x54) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x58) = 0xbf800000;
  FUN_1016c580("VoteRegistered",&LAB_1024f4d0);
  FUN_1016c580("CallVoteFailed",&LAB_1024f500);
  return;
}



void FUN_1024f630(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105bab2e == '\0') {
    DAT_105bab2e = '\x01';
    iVar1 = FUN_1028eae0("VoteBarPanel");
    local_18 = "box_size";
    local_14 = "m_iBoxSize";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ec;
    local_4 = &LAB_1024e970;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1024f690(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105bab2f == '\0') {
    DAT_105bab2f = '\x01';
    iVar1 = FUN_1028eae0("VoteBarPanel");
    local_18 = "spacer";
    local_14 = "m_iSpacer";
    local_10 = "proportional_int";
    local_c = &DAT_103f6d90;
    local_4 = &LAB_10228eb0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1024f6f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105bab30 == '\0') {
    DAT_105bab30 = '\x01';
    iVar1 = FUN_1028eae0("VoteBarPanel");
    local_18 = "box_inset";
    local_14 = "m_iBoxInset";
    local_10 = "proportional_int";
    local_c = &DAT_103c5804;
    local_4 = &LAB_10228ec0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1024f750(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105bab31 == '\0') {
    DAT_105bab31 = '\x01';
    iVar1 = FUN_1028eae0("VoteBarPanel");
    local_18 = "yes_texture";
    local_14 = "m_nYesTextureId";
    local_10 = "textureid";
    local_c = "vgui/hud/vote_yes";
    local_4 = &LAB_10228ed0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1024f7b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105bab32 == '\0') {
    DAT_105bab32 = '\x01';
    iVar1 = FUN_1028eae0("VoteBarPanel");
    local_18 = "no_texture";
    local_14 = "m_nNoTextureId";
    local_10 = "textureid";
    local_c = "vgui/hud/vote_no";
    local_4 = &LAB_1016e490;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1024f810(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1044e4b4;
  if (DAT_105bab28 == '\0') {
    DAT_105bab28 = '\x01';
    iVar1 = FUN_10288960("VoteBarPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1024e960;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bab29 == '\0') {
    DAT_105bab29 = '\x01';
    iVar1 = FUN_1028eae0("VoteBarPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1024e960;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bab2a == '\0') {
    DAT_105bab2a = '\x01';
    iVar1 = FUN_102889a0("VoteBarPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1024e960;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1024f630();
  FUN_1024f690();
  FUN_1024f6f0();
  FUN_1024f750();
  FUN_1024f7b0();
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_1024f970(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_10292f60(0,"CHudVote");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_1044e864;
  param_1[0x5b] = &PTR_LAB_1044e814;
  if (DAT_105bab2b == '\0') {
    DAT_105bab2b = '\x01';
    iVar1 = FUN_10288960("CHudVote");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1024e980;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bab2c == '\0') {
    DAT_105bab2c = '\x01';
    iVar1 = FUN_1028eae0("CHudVote");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1024e980;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bab2d == '\0') {
    DAT_105bab2d = '\x01';
    iVar1 = FUN_102889a0("CHudVote");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1024e980;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0);
  iVar1 = FUN_10001090(0x16c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10292f60(param_1,"VoteActive");
  }
  param_1[0x6a] = uVar2;
  iVar1 = FUN_10001090(0x16c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10292f60(param_1,"VoteFailed");
  }
  param_1[0x6b] = uVar2;
  iVar1 = FUN_10001090(0x16c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10292f60(param_1,"VotePassed");
  }
  param_1[0x6c] = uVar2;
  iVar1 = FUN_10001090(0x16c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10292f60(param_1,"CallVoteFailed");
  }
  param_1[0x6d] = uVar2;
  iVar1 = FUN_10001090(0x174);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1024f810(param_1[0x6a],"VoteBar");
  }
  param_1[0x6e] = uVar2;
  FUN_1027fc60(1);
  FUN_100f5730(&DAT_1044e7dc);
  return param_1;
}



undefined4 * __thiscall FUN_10250000(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10292f60(param_2,param_3);
  *param_1 = &PTR_FUN_1044ecd4;
  if (DAT_105babb0 == '\0') {
    DAT_105babb0 = '\x01';
    iVar1 = FUN_10288960("BasePlayerStatsPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1024fc10;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105babb1 == '\0') {
    DAT_105babb1 = '\x01';
    iVar1 = FUN_1028eae0("BasePlayerStatsPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1024fc10;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105babb2 == '\0') {
    DAT_105babb2 = '\x01';
    iVar1 = FUN_102889a0("BasePlayerStatsPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1024fc10;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



undefined4 * __thiscall
FUN_10250130(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10250000(param_2,param_3);
  *param_1 = &PTR_FUN_1044f074;
  if (DAT_105babc4 == '\0') {
    DAT_105babc4 = '\x01';
    iVar1 = FUN_10288960("InfectedStatsPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1024fc20;
    uVar2 = FUN_10288960("BasePlayerStatsPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105babc5 == '\0') {
    DAT_105babc5 = '\x01';
    iVar1 = FUN_1028eae0("InfectedStatsPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1024fc20;
    uVar2 = FUN_1028eae0("BasePlayerStatsPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105babc6 == '\0') {
    DAT_105babc6 = '\x01';
    iVar1 = FUN_102889a0("InfectedStatsPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1024fc20;
    uVar2 = FUN_102889a0("BasePlayerStatsPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5e] = param_4;
  iVar1 = FUN_10001090(0x174);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1016e9b0(param_1,"Avatar");
  }
  param_1[0x5d] = uVar2;
  FUN_10292cc0(param_1[0x5e],0,0,0);
  return param_1;
}



undefined4 __thiscall
FUN_102502c0(undefined4 param_1,char param_2,char param_3,char param_4,char param_5)

{
  uint uVar1;
  undefined1 local_10 [16];
  
  if (param_2 != '\0') {
    local_10[0] = 0x21;
  }
  uVar1 = (uint)(param_2 != '\0');
  if (param_3 != '\0') {
    if (uVar1 != 0) {
      local_10[uVar1] = 0x20;
      uVar1 = uVar1 + 1;
    }
    local_10[uVar1] = 0x22;
    uVar1 = uVar1 + 1;
  }
  if (param_4 == '\0') {
    if (param_5 == '\0') goto LAB_1025032a;
    if (uVar1 != 0) {
      local_10[uVar1] = 0x20;
      uVar1 = uVar1 + 1;
    }
    local_10[uVar1] = 0x23;
  }
  else {
    if (uVar1 != 0) {
      local_10[uVar1] = 0x20;
      uVar1 = uVar1 + 1;
    }
    local_10[uVar1] = 0x24;
  }
  uVar1 = uVar1 + 1;
LAB_1025032a:
  local_10[uVar1] = 0;
  (**(code **)(*DAT_105c5e48 + 0x10))(local_10,param_1,0x20);
  return param_1;
}



char * FUN_10250360(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "north-west";
  case 1:
    return "north";
  case 2:
    return "north-east";
  case 3:
    return "west";
  case 4:
    return "center";
  case 5:
    return "east";
  case 6:
    return "south-west";
  case 7:
    return "south";
  case 8:
    return "south-east";
  default:
    return "invalid";
  }
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void __thiscall FUN_10250480(int *param_1,short *param_2,char *param_3)

{
  short sVar1;
  short *psVar2;
  char *pcVar3;
  int iVar4;
  code *pcVar5;
  short *psVar6;
  int iVar7;
  undefined1 local_208 [2];
  undefined1 auStack_206 [510];
  int local_8;
  
  psVar6 = param_2;
  if ((*param_2 != 0) && (*param_2 == 0x23)) {
    (**(code **)(*DAT_105c5e48 + 0x14))(param_2,local_208,0x200);
    psVar2 = (short *)(**(code **)(*DAT_105c5e48 + 8))(local_208);
    if (psVar2 != (short *)0x0) {
      psVar6 = psVar2;
    }
  }
  if (psVar6 == (short *)0x0) {
    psVar6 = &DAT_103c6910;
  }
  else if (*psVar6 != 0) {
    local_8 = FUN_103651fb(psVar6,&DAT_10445c78);
    if (local_8 != 0) {
      psVar2 = psVar6;
      do {
        sVar1 = *psVar2;
        psVar2 = psVar2 + 1;
      } while (sVar1 != 0);
      FUN_102db050(local_208 + -8,psVar6,(local_8 - (int)psVar6 >> 1) * 2 + 2);
      (**(code **)(*(int *)param_1[0x51] + 0x328))(local_208 + -8,0);
      pcVar3 = param_3;
      if (*param_3 == '+') {
        pcVar3 = param_3 + 1;
      }
      pcVar3 = (char *)(**(code **)(*DAT_1054ca0c + 0x58))(pcVar3);
      if (pcVar3 == (char *)0x0) {
        (**(code **)(*(int *)param_1[0x52] + 0x32c))("< not bound >");
        (**(code **)(*(int *)param_1[0x52] + 0xe0))(param_1[0x55]);
      }
      else {
        iVar4 = FUN_102da090(pcVar3);
        if (iVar4 == 1) {
          iVar4 = _toupper((int)*pcVar3);
          param_2._0_2_ = (ushort)(byte)iVar4;
          pcVar5 = *(code **)(*(int *)param_1[0x52] + 0x32c);
          pcVar3 = (char *)&param_2;
        }
        else {
          pcVar5 = *(code **)(*(int *)param_1[0x52] + 0x32c);
        }
        (*pcVar5)(pcVar3);
        (**(code **)(*(int *)param_1[0x52] + 0xe0))(param_1[0x55]);
      }
      iVar7 = local_8 + 6;
      iVar4 = FUN_102da0c0(iVar7);
      FUN_102db050(local_208 + -8,iVar7,iVar4 * 2 + 2);
      (**(code **)(*(int *)param_1[0x53] + 0x328))(local_208 + -8,0);
      goto LAB_1025066d;
    }
  }
  (**(code **)(*(int *)param_1[0x51] + 0x328))(psVar6,0);
  (**(code **)(*(int *)param_1[0x52] + 0x328))(&DAT_103c6910,0);
  (**(code **)(*(int *)param_1[0x53] + 0x328))(&DAT_103c6910,0);
LAB_1025066d:
  (**(code **)(*(int *)param_1[0x51] + 0x398))();
  (**(code **)(*(int *)param_1[0x52] + 0x398))();
  (**(code **)(*(int *)param_1[0x53] + 0x398))();
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_102506c0(int param_1)

{
  int iVar1;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iStack_2c;
  int iStack_28;
  int local_24 [3];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [8];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_10119b00();
  FUN_1027afd0(local_4,local_8,local_14,local_10);
  puVar4 = local_18;
  piVar3 = local_24;
  (**(code **)(**(int **)(param_1 + 0x144) + 0x338))(piVar3,puVar4);
  (**(code **)(**(int **)(param_1 + 0x148) + 0x338))(local_24 + -4,&iStack_28);
  (**(code **)(**(int **)(param_1 + 0x14c) + 0x338))(local_24 + -5,&iStack_2c);
  iVar1 = unaff_ESI;
  if (unaff_ESI <= unaff_EBP) {
    iVar1 = unaff_EBP;
  }
  if (iVar1 < unaff_EBX) {
    unaff_EBP = unaff_EBX;
  }
  else if (unaff_EBP < unaff_ESI) {
    unaff_EBP = unaff_ESI;
  }
  iVar1 = iStack_2c - (int)((undefined1 *)((int)piVar3 + (int)puVar4) + unaff_EDI);
  iVar2 = iStack_28 - unaff_EBP;
  switch(*(undefined4 *)(param_1 + 0x140)) {
  case 1:
  case 4:
  case 7:
    iVar1 = iVar1 / 2;
    break;
  case 2:
  case 5:
  case 8:
    break;
  default:
    iVar1 = 0;
  }
  local_24[0] = (int)piVar3 + unaff_EDI + iVar1;
  switch(*(undefined4 *)(param_1 + 0x140)) {
  case 3:
  case 4:
  case 5:
    iVar2 = iVar2 / 2;
    break;
  case 6:
  case 7:
  case 8:
    break;
  default:
    iVar2 = 0;
  }
  FUN_1027aec0(iVar1,iVar2);
  FUN_1027aec0(unaff_EDI + iVar1,iVar2);
  FUN_1027aec0(local_24[0],iVar2);
  return;
}



int FUN_10250830(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_102da170(param_1,"north-west");
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_102da170(param_1,"north");
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = FUN_102da170(param_1,"north-east");
  if (iVar2 == 0) {
    return 2;
  }
  iVar2 = FUN_102da170(param_1,&DAT_1041a8b0);
  if (iVar2 == 0) {
    return 3;
  }
  iVar2 = FUN_102da170(param_1,"center");
  if (iVar2 == 0) {
    return 4;
  }
  cVar1 = FUN_1000d7d0(param_1,&DAT_1041a8a8);
  if (cVar1 != '\0') {
    return 5;
  }
  cVar1 = FUN_1000d7d0(param_1,"south-west");
  if (cVar1 != '\0') {
    return 6;
  }
  cVar1 = FUN_1000d7d0(param_1,"south");
  if (cVar1 == '\0') {
    cVar1 = FUN_1000d7d0(param_1,"south-east");
    return (-(uint)(cVar1 != '\0') & 9) - 1;
  }
  return 7;
}



void __thiscall FUN_10250a40(int *param_1,int param_2)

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
      iVar1 = 2;
    }
    if ((int)uVar3 <= iVar1) goto LAB_10250a9b;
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
LAB_10250a9b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 << 4);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



int __thiscall FUN_10250ad0(int *param_1,int param_2)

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
  iVar1 = param_2 * 0x10 + *param_1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return param_2;
}



undefined4 * __thiscall FUN_10250b40(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1044f45c;
  if (DAT_105babfc == '\0') {
    DAT_105babfc = '\x01';
    iVar2 = FUN_10288960("KeybindLabel");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_10250350;
    uVar3 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105babfd == '\0') {
    DAT_105babfd = '\x01';
    iVar2 = FUN_1028eae0("KeybindLabel");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_10250350;
    uVar3 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105babfe == '\0') {
    DAT_105babfe = '\x01';
    iVar2 = FUN_102889a0("KeybindLabel");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_10250350;
    uVar3 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  iVar2 = FUN_10001090(0x194);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10291c40(param_1,&DAT_1044f450,&DAT_103c6910);
  }
  param_1[0x51] = uVar3;
  iVar2 = FUN_10001090(0x194);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10291c40(param_1,"keybind",&DAT_103c6910);
  }
  param_1[0x52] = uVar3;
  iVar2 = FUN_10001090(0x194);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10291c40(param_1,&DAT_1044f440,&DAT_103c6910);
  }
  piVar1 = param_1 + 0x1e;
  param_1[0x53] = uVar3;
  param_1[0x50] = 4;
  iVar2 = FUN_10250ad0(param_1[0x21]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar1) = "keycolor";
  *(undefined4 **)(*piVar1 + 4 + iVar2) = param_1 + 0x55;
  *(undefined1 *)(*piVar1 + 0xe + iVar2) = 0;
  iVar2 = FUN_10250ad0(param_1[0x21]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar1) = "textcolor";
  *(undefined4 **)(*piVar1 + 4 + iVar2) = param_1 + 0x54;
  *(undefined1 *)(*piVar1 + 0xe + iVar2) = 0;
  return param_1;
}



void __thiscall FUN_10250d80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int unaff_ESI;
  int iVar2;
  int unaff_retaddr;
  
  uVar1 = *(int *)(param_1 + 4) - 1;
  uVar1 = uVar1 | uVar1 >> 1;
  uVar1 = uVar1 | uVar1 >> 2;
  uVar1 = uVar1 | uVar1 >> 4;
  uVar1 = uVar1 | uVar1 >> 8;
  iVar2 = (uVar1 >> 0x10 | uVar1) + 1;
  (**(code **)(*DAT_105c5e3c + 0x28))(param_4);
  (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(param_1 + 0xc));
  (**(code **)(*DAT_105c5e3c + 0x88))
            (unaff_ESI,unaff_retaddr,iVar2 + unaff_ESI,iVar2 + unaff_retaddr);
  return;
}



void __thiscall FUN_10250e00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int unaff_ESI;
  int iVar2;
  int unaff_retaddr;
  
  uVar1 = *(int *)(param_1 + 4) - 1;
  uVar1 = uVar1 | uVar1 >> 1;
  uVar1 = uVar1 | uVar1 >> 2;
  uVar1 = uVar1 | uVar1 >> 4;
  uVar1 = uVar1 | uVar1 >> 8;
  iVar2 = (uVar1 >> 0x10 | uVar1) + 1;
  (**(code **)(*DAT_105c5e3c + 0x28))(param_4);
  (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(param_1 + 0x10));
  (**(code **)(*DAT_105c5e3c + 0x88))
            (unaff_ESI,unaff_retaddr,iVar2 + unaff_ESI,iVar2 + unaff_retaddr);
  return;
}



void __thiscall FUN_10250e80(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined1 local_4;
  
  iVar15 = param_1[1];
  iVar1 = iVar15 + -1;
  local_14 = iVar1;
  switch(param_1[2]) {
  case 0:
    local_14 = 0;
    goto LAB_10250ebb;
  case 1:
    local_14 = 0;
    local_20 = 0;
    break;
  case 2:
    local_20 = 0;
    break;
  case 3:
LAB_10250ebb:
    local_20 = iVar1;
    break;
  default:
    goto switchD_10250e9a_default;
  }
  iVar3 = *param_1;
  local_1c = 0;
  if (0 < iVar15) {
    fVar8 = 0.0;
    fVar7 = 1.0;
    local_14 = -local_14;
    do {
      iVar13 = 0;
      if (0 < iVar15) {
        local_18 = -local_20;
        do {
          fVar6 = SQRT((float)(local_18 * local_18 + local_14 * local_14));
          fVar5 = fVar8;
          if (fVar6 <= (float)iVar1) {
            fVar9 = (float)((iVar1 - iVar3) + 1);
            if (fVar9 <= fVar6) {
              fVar6 = fVar7;
            }
            else {
              fVar6 = 1.0 - (fVar9 - fVar6);
              if (fVar6 <= 1.0) {
                if (fVar6 < 0.0) {
                  fVar6 = fVar8;
                }
              }
              else {
                fVar6 = fVar7;
              }
              fVar5 = 1.0 - fVar6;
            }
          }
          else {
            fVar6 = 1.0 - (fVar6 - (float)iVar1);
            if (fVar6 <= 1.0) {
              if (fVar6 < 0.0) {
                fVar6 = fVar8;
              }
            }
            else {
              fVar6 = fVar7;
            }
          }
          uVar10 = iVar15 - 1U | iVar15 - 1U >> 1;
          iVar4 = param_1[2];
          uVar10 = uVar10 | uVar10 >> 2;
          uVar10 = uVar10 | uVar10 >> 4;
          uVar10 = uVar10 | uVar10 >> 8;
          iVar12 = (uVar10 >> 0x10 | uVar10) + 1;
          iVar11 = 0;
          iVar14 = 0;
          if (iVar4 == 0) {
            iVar11 = iVar12 - iVar15;
          }
          else if (iVar4 == 1) {
            iVar11 = iVar12 - param_1[1];
            iVar14 = iVar11;
          }
          else if (iVar4 == 2) {
            iVar14 = iVar12 - iVar15;
          }
          puVar2 = (undefined1 *)(param_3 + ((iVar14 + iVar13) * iVar12 + iVar11 + local_1c) * 4);
          *puVar2 = 0xff;
          puVar2[1] = 0xff;
          puVar2[2] = 0xff;
          iVar14 = 0;
          iVar12 = 0;
          local_4 = (undefined1)(int)ROUND(fVar6 * 255.0);
          puVar2[3] = local_4;
          iVar15 = param_1[1];
          uVar10 = iVar15 - 1U | iVar15 - 1U >> 1;
          uVar10 = uVar10 | uVar10 >> 2;
          uVar10 = uVar10 | uVar10 >> 4;
          uVar10 = uVar10 | uVar10 >> 8;
          iVar4 = param_1[2];
          iVar11 = (uVar10 >> 0x10 | uVar10) + 1;
          if (iVar4 == 0) {
            iVar12 = iVar11 - iVar15;
          }
          else if (iVar4 == 1) {
            iVar12 = iVar11 - iVar15;
            iVar14 = iVar12;
          }
          else if (iVar4 == 2) {
            iVar14 = iVar11 - iVar15;
          }
          local_18 = local_18 + 1;
          iVar15 = (iVar14 + iVar13) * iVar11 + iVar12 + local_1c;
          *(undefined1 *)(param_2 + iVar15 * 4) = 0xff;
          iVar15 = param_2 + iVar15 * 4;
          *(undefined1 *)(iVar15 + 1) = 0xff;
          *(undefined1 *)(iVar15 + 2) = 0xff;
          iVar13 = iVar13 + 1;
          local_4 = (undefined1)(int)ROUND(fVar5 * 255.0);
          *(undefined1 *)(iVar15 + 3) = local_4;
          iVar15 = param_1[1];
        } while (iVar13 < iVar15);
      }
      iVar15 = param_1[1];
      local_1c = local_1c + 1;
      local_14 = local_14 + 1;
    } while (local_1c < iVar15);
  }
switchD_10250e9a_default:
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __fastcall FUN_10251120(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int aiStack_34 [2];
  int iStack_2c;
  int iStack_28;
  size_t sStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = 1;
  uStack_20 = 0x1025113d;
  uVar4 = (**(code **)(*DAT_105c5e3c + 0x90))();
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  uStack_20 = 1;
  sStack_24 = 0x10251152;
  uVar4 = (**(code **)(*DAT_105c5e3c + 0x90))();
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  uVar5 = *(int *)(param_1 + 4) - 1;
  uVar5 = uVar5 | uVar5 >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  iVar7 = (uVar5 >> 0x10 | uVar5) + 1;
  iVar2 = iVar7 * iVar7 * 4;
  uVar5 = iVar2 + 0xfU & 0xfffffff0;
  sStack_24 = 0x10251197;
  iVar3 = -uVar5;
  *(undefined4 *)((int)&sStack_24 + iVar3) = 0x102511a2;
  *(int *)((int)&sStack_24 + uVar5 * -2) = iVar2;
  *(undefined4 *)((int)aiStack_34 + uVar5 * -2 + 0xc) = 0;
  *(int *)((int)aiStack_34 + uVar5 * -2 + 8) = (int)&uStack_20 + iVar3;
  *(undefined4 *)((int)aiStack_34 + uVar5 * -2 + 4) = 0x102511b1;
  _memset(*(void **)((int)aiStack_34 + uVar5 * -2 + 8),*(int *)((int)aiStack_34 + uVar5 * -2 + 0xc),
          *(size_t *)((int)&sStack_24 + uVar5 * -2));
  *(int *)((int)aiStack_34 + uVar5 * -2 + 4) = iVar2;
  *(undefined4 *)((int)aiStack_34 + uVar5 * -2) = 0;
  *(uint *)((int)aiStack_34 + uVar5 * -2 + -4) = (int)&uStack_20 + uVar5 * -2;
  *(undefined4 *)((int)aiStack_34 + uVar5 * -2 + -8) = 0x102511bd;
  _memset(*(void **)((int)aiStack_34 + uVar5 * -2 + -4),*(int *)((int)aiStack_34 + uVar5 * -2),
          *(size_t *)((int)aiStack_34 + uVar5 * -2 + 4));
  *(uint *)((int)&sStack_24 + uVar5 * -2) = (int)&uStack_20 + uVar5 * -2;
  *(int *)((int)aiStack_34 + uVar5 * -2 + 0xc) = (int)&uStack_20 + iVar3;
  *(undefined4 *)((int)aiStack_34 + uVar5 * -2 + 8) = 0x102511cc;
  FUN_10250e80();
  pcVar1 = *(code **)(*DAT_105c5e3c + 0x7c);
  *(undefined4 *)((int)&sStack_24 + uVar5 * -2) = 0;
  *(undefined4 *)((int)aiStack_34 + uVar5 * -2 + 0xc) = 0;
  *(int *)((int)aiStack_34 + uVar5 * -2 + 8) = iVar7;
  *(int *)((int)aiStack_34 + uVar5 * -2 + 4) = iVar7;
  *(int *)((int)aiStack_34 + uVar5 * -2) = (int)&uStack_20 + iVar3;
  *(undefined4 *)((int)aiStack_34 + uVar5 * -2 + -4) = *(undefined4 *)(param_1 + 0xc);
  puVar6 = (undefined1 *)((int)aiStack_34 + uVar5 * -2 + -8);
  *(undefined4 *)((int)aiStack_34 + uVar5 * -2 + -8) = 0x102511e7;
  (*pcVar1)();
  iVar2 = *DAT_105c5e3c;
  *(undefined4 *)(puVar6 + -4) = 0;
  *(undefined4 *)(puVar6 + -8) = 0;
  *(int *)(puVar6 + -0xc) = iVar7;
  *(int *)(puVar6 + -0x10) = iVar7;
  *(uint *)(puVar6 + -0x14) = (int)&uStack_20 + uVar5 * -2;
  pcVar1 = *(code **)(iVar2 + 0x7c);
  *(undefined4 *)(puVar6 + -0x18) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(puVar6 + -0x1c) = 0x102511ff;
  (*pcVar1)();
  return;
}



undefined4 * __thiscall
FUN_10251210(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[2] = param_3;
  param_1[1] = param_2;
  *param_1 = param_4;
  FUN_10251120();
  return param_1;
}



void __fastcall FUN_102512b0(int param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined1 *puVar2;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  uStack_30 = 0x102512bb;
  FUN_102947d0();
  if ((*(int *)(param_1 + 0x220) != 0) && (*(int *)(param_1 + 0x224) != 0)) {
    uStack_30 = 0;
    (**(code **)(**(int **)(param_1 + 0x220) + 0xf8))();
    FUN_1027afd0(auStack_10,auStack_1c,auStack_1c + -0x10,auStack_14);
    FUN_1027afd0(&uStack_20,auStack_18,&uStack_28,&uStack_24);
    puVar2 = auStack_c;
    (**(code **)(**(int **)(param_1 + 0x224) + 0x338))(&uStack_30);
    if (uStack_30 < (int)puVar2) {
      FUN_1027af80(uStack_28,uStack_30,puVar2,unaff_ESI);
      (**(code **)(**(int **)(param_1 + 0x224) + 0xf8))(0,0);
    }
    iVar1 = FUN_1027bff0();
    iVar1 = ((iVar1 - (int)puVar2) + -1) / 2;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    FUN_1027aec0(iVar1,uStack_24);
    FUN_1027aec0(iVar1 + 1,uStack_20);
  }
  return;
}



void FUN_10251480(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53c0();
    uVar5 = 0;
    pcVar3 = "scores";
    (**(code **)(*piVar2 + 0x2c))("scores",0);
    uVar5 = FUN_1027eb00(pcVar3,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53c0();
    uVar5 = 0;
    pcVar3 = "fullscreen_vs_scoreboard";
    (**(code **)(*piVar2 + 0x2c))("fullscreen_vs_scoreboard",0);
    uVar5 = FUN_1027eb00(pcVar3,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53a0();
    uVar5 = 0;
    pcVar3 = "HudZombiePanel";
    (**(code **)(*piVar2 + 0x2c))("HudZombiePanel",0);
    uVar5 = FUN_1027eb00(pcVar3,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53a0();
    uVar5 = 0;
    pcVar3 = "CHudVote";
    (**(code **)(*piVar2 + 0x2c))("CHudVote",0);
    uVar5 = FUN_1027eb00(pcVar3,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53a0();
    uVar5 = 0;
    puVar4 = &DAT_103cf3b4;
    (**(code **)(*piVar2 + 0x2c))(&DAT_103cf3b4,0);
    uVar5 = FUN_1027eb00(puVar4,uVar5);
    FUN_1027c8a0(uVar5);
  }
  return;
}



void __fastcall FUN_10251790(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  int unaff_EDI;
  int iVar3;
  undefined1 auStack_10 [2];
  undefined1 auStack_e [2];
  undefined1 auStack_c [12];
  
  FUN_102512b0();
  if ((*(int *)(param_1 + 0x248) != 0) && (*(int *)(param_1 + 0x24c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x248) + 0xf8))(1,0);
    FUN_1027aef0(auStack_10 + -8,auStack_10);
    iVar1 = FUN_1027bff0();
    iVar3 = iVar1 + *(int *)(param_1 + 0x240) + unaff_EDI;
    FUN_1027aef0(auStack_c,auStack_10 + -4);
    uVar2 = FUN_1027c020();
    iVar1 = FUN_1027bff0(uVar2);
    FUN_1027af80(iVar3,unaff_ESI,iVar1 / 2 - iVar3,uVar2);
    (**(code **)(**(int **)(param_1 + 0x24c) + 0xf8))(0,0);
  }
  if ((*(int *)(param_1 + 0x250) != 0) && (*(int *)(param_1 + 0x254) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x250) + 0xf8))(1,0);
    FUN_1027aef0(auStack_10 + -4,auStack_c);
    iVar1 = FUN_1027bff0();
    iVar3 = iVar1 + *(int *)(param_1 + 0x240) + unaff_ESI;
    FUN_1027aef0(auStack_10,auStack_10 + -8);
    uVar2 = FUN_1027c020();
    iVar1 = FUN_1027bff0(uVar2);
    FUN_1027af80(iVar3,unaff_EDI,iVar1 - iVar3,uVar2);
    (**(code **)(**(int **)(param_1 + 0x254) + 0xf8))(0,0);
  }
  return;
}



undefined4 __thiscall FUN_10251940(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if (((cVar1 != '\0') && (param_4 != 0)) && (param_2 != 0)) {
    iVar2 = FUN_102da170(param_4,"+attack");
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x16c))("close");
      return 0;
    }
  }
  return 1;
}



void __thiscall FUN_10251990(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102da170(param_2,"KeyChanged");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xf8))(0,0);
    return;
  }
  iVar1 = FUN_102da170(param_2,"close");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x39c))();
    return;
  }
  FUN_10257b80(param_2);
  return;
}



void __fastcall FUN_10251a10(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_retaddr;
  char *pcVar6;
  undefined4 uVar7;
  int aiStack_40 [16];
  
  iVar3 = *DAT_105c5e40;
  uVar2 = (**(code **)*param_1)();
  iVar3 = (**(code **)(iVar3 + 0xf4))(uVar2);
  uVar7 = 0;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\Terror\\VGUI\\SpawnModeMenus.cpp",0x13f,iVar3,uVar2,uVar7);
  FUN_10251990(unaff_retaddr);
  iVar4 = FUN_102da170(unaff_retaddr,"close");
  if (iVar4 == 0) {
    piVar5 = (int *)thunk_FUN_1005dfb0(iVar3);
    if (piVar5 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar5 + 0x380))();
      if (cVar1 != '\0') {
        iVar4 = (**(code **)(*piVar5 + 0x37c))();
        if (iVar4 == 1) {
          FUN_102dcbe0("cl_hidemenu_spawnclass_smoker");
          cVar1 = FUN_102dc640();
          if (cVar1 == '\0') {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)(aiStack_40[iVar3 * 2] + 0x30);
          }
          if (4 < iVar4) goto LAB_10251bc3;
          cVar1 = FUN_102dc640();
          if (cVar1 != '\0') {
            (*(code *)**(undefined4 **)aiStack_40[iVar3 * 2 + -1])(iVar4 + 1);
          }
          piVar5 = (int *)FUN_101c42f0();
          pcVar6 = "spawn_smoker";
        }
        else if (iVar4 == 2) {
          FUN_102dcbe0("cl_hidemenu_spawnclass_boomer");
          cVar1 = FUN_102dc640();
          if (cVar1 == '\0') {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)(aiStack_40[iVar3 * 2] + 0x30);
          }
          if (4 < iVar4) goto LAB_10251bc3;
          cVar1 = FUN_102dc640();
          if (cVar1 != '\0') {
            (*(code *)**(undefined4 **)aiStack_40[iVar3 * 2 + -1])(iVar4 + 1);
          }
          piVar5 = (int *)FUN_101c42f0();
          pcVar6 = "spawn_boomer";
        }
        else {
          FUN_102dcbe0("cl_hidemenu_spawnclass_hunter");
          cVar1 = FUN_102dc640();
          if (cVar1 == '\0') {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)(aiStack_40[iVar3 * 2] + 0x30);
          }
          if (4 < iVar4) goto LAB_10251bc3;
          cVar1 = FUN_102dc640();
          if (cVar1 != '\0') {
            (*(code *)**(undefined4 **)aiStack_40[iVar3 * 2 + -1])(iVar4 + 1);
          }
          piVar5 = (int *)FUN_101c42f0();
          pcVar6 = "spawn_hunter";
        }
        (**(code **)(*piVar5 + 8))(pcVar6,1);
      }
    }
  }
LAB_10251bc3:
  FUN_100a16c0();
  return;
}



undefined4 * __thiscall FUN_10251be0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10257c00(param_2,"spawnmode_bar");
  *param_1 = &PTR_FUN_1044f8cc;
  param_1[0x80] = &PTR_LAB_1044f88c;
  if (DAT_105bac1f == '\0') {
    DAT_105bac1f = '\x01';
    iVar1 = FUN_10288960("CSpawnModeBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102512a0;
    uVar2 = FUN_10288960("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bac20 == '\0') {
    DAT_105bac20 = '\x01';
    iVar1 = FUN_1028eae0("CSpawnModeBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102512a0;
    uVar2 = FUN_1028eae0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bac21 == '\0') {
    DAT_105bac21 = '\x01';
    iVar1 = FUN_102889a0("CSpawnModeBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102512a0;
    uVar2 = FUN_102889a0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



undefined4 __thiscall FUN_10251d30(undefined4 param_1,byte param_2)

{
  FUN_10257dc0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10251d50(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int aiStack_60 [7];
  int aiStack_44 [17];
  
  cVar1 = FUN_1027b0c0();
  if (cVar1 == (char)param_2) {
    return;
  }
  FUN_10257a50(param_2);
  if ((char)param_2 == '\0') {
    return;
  }
  iVar3 = *DAT_105c5e40;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + -0x200))();
  iVar3 = (**(code **)(iVar3 + 0xf4))(uVar2);
  uVar7 = 0;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\Terror\\VGUI\\SpawnModeMenus.cpp",0x23b,iVar3,uVar2,uVar7);
  FUN_102dcbe0("cl_hidemenu_spawnmode");
  cVar1 = FUN_102dc640();
  if (cVar1 == '\0') {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(aiStack_60[iVar3 * 2] + 0x30);
  }
  if (iVar5 < 5) {
    cVar1 = FUN_102dc640();
    if (cVar1 != '\0') {
      (*(code *)**(undefined4 **)aiStack_60[iVar3 * 2 + -1])(iVar5 + 1);
    }
    piVar4 = (int *)FUN_101c42f0();
    pcVar6 = "spawnmode";
  }
  else {
    iVar5 = *(int *)(param_1 + 0x18);
    if (iVar5 == 1) {
      FUN_102dcbe0("cl_hidemenu_spawnclass_smoker");
      cVar1 = FUN_102dc640();
      if (cVar1 == '\0') {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(aiStack_44[iVar3 * 2 + 1] + 0x30);
      }
      if (4 < iVar5) goto LAB_10251f45;
      cVar1 = FUN_102dc640();
      if (cVar1 != '\0') {
        (*(code *)**(undefined4 **)aiStack_44[iVar3 * 2])(iVar5 + 1);
      }
      piVar4 = (int *)FUN_101c42f0();
      pcVar6 = "spawn_smoker";
    }
    else if (iVar5 == 2) {
      FUN_102dcbe0("cl_hidemenu_spawnclass_boomer");
      cVar1 = FUN_102dc640();
      if (cVar1 == '\0') {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(aiStack_44[iVar3 * 2 + 1] + 0x30);
      }
      if (4 < iVar5) goto LAB_10251f45;
      cVar1 = FUN_102dc640();
      if (cVar1 != '\0') {
        (*(code *)**(undefined4 **)aiStack_44[iVar3 * 2])(iVar5 + 1);
      }
      piVar4 = (int *)FUN_101c42f0();
      pcVar6 = "spawn_boomer";
    }
    else {
      if (iVar5 != 3) goto LAB_10251f45;
      FUN_102dcbe0("cl_hidemenu_spawnclass_hunter");
      cVar1 = FUN_102dc640();
      if (cVar1 == '\0') {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(aiStack_44[iVar3 * 2 + 1] + 0x30);
      }
      if (4 < iVar5) goto LAB_10251f45;
      cVar1 = FUN_102dc640();
      if (cVar1 != '\0') {
        (*(code *)**(undefined4 **)aiStack_44[iVar3 * 2])(iVar5 + 1);
      }
      piVar4 = (int *)FUN_101c42f0();
      pcVar6 = "spawn_hunter";
    }
  }
  (**(code **)(*piVar4 + 8))(pcVar6,1);
LAB_10251f45:
  FUN_100a16c0();
  return;
}



uint __fastcall FUN_10252080(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  (**(code **)(*param_1 + 0x43c))();
  iVar1 = FUN_1027c860();
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_1027c860();
    uVar3 = (**(code **)(*piVar2 + 0x84))();
    if ((char)uVar3 != '\0') goto LAB_102520b6;
  }
  if (*(int *)(DAT_105c0414 + 0x30) == 0) {
    uVar3 = FUN_1027b0c0();
    return uVar3;
  }
LAB_102520b6:
  return uVar3 & 0xffffff00;
}



void FUN_102520d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105bac34 == '\0') {
    DAT_105bac34 = '\x01';
    iVar1 = FUN_1028eae0("CSpawnBaseMenu");
    local_18 = "padding";
    local_14 = "m_iPadding";
    local_10 = "proportional_int";
    local_c = &DAT_103f6d90;
    local_4 = &LAB_10251250;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10252130(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10257c00(param_2,param_3);
  *param_1 = &PTR_FUN_1044fd8c;
  param_1[0x80] = &PTR_LAB_1044fd4c;
  if (DAT_105bac10 == '\0') {
    DAT_105bac10 = '\x01';
    iVar1 = FUN_10288960("CSpawnBaseMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10251240;
    uVar2 = FUN_10288960("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bac11 == '\0') {
    DAT_105bac11 = '\x01';
    iVar1 = FUN_1028eae0("CSpawnBaseMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10251240;
    uVar2 = FUN_1028eae0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bac12 == '\0') {
    DAT_105bac12 = '\x01';
    iVar1 = FUN_102889a0("CSpawnBaseMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10251240;
    uVar2 = FUN_102889a0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x8a] = 0xffffffff;
  param_1[0x8b] = 0xffffffff;
  param_1[0x8c] = 0xffffffff;
  param_1[0x8d] = 0xffffffff;
  param_1[0x8e] = 0xffffffff;
  FUN_102520d0();
  param_1[0x86] = 3;
  iVar1 = FUN_10001090(0x578);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1024a0a0(param_1,"ContinueBind");
  }
  param_1[0x88] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"ContinueLabel",&DAT_103b65cf);
  }
  param_1[0x89] = uVar2;
  iVar1 = FUN_10001090(0x13c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102899c0(param_1,"Background");
  }
  param_1[0x87] = uVar2;
  if ((int *)param_1[0x88] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x88] + 0xb0))(param_1);
  }
  FUN_1027c930(0);
  FUN_1027ca40(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  return param_1;
}



undefined4 * __thiscall FUN_102523a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10252130(param_2,param_3);
  *param_1 = &PTR_FUN_10450214;
  param_1[0x80] = &PTR_LAB_104501d4;
  if (DAT_105bac13 == '\0') {
    DAT_105bac13 = '\x01';
    iVar1 = FUN_10288960("CSpawnModeMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10251260;
    uVar2 = FUN_10288960("CSpawnBaseMenu");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bac14 == '\0') {
    DAT_105bac14 = '\x01';
    iVar1 = FUN_1028eae0("CSpawnModeMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10251260;
    uVar2 = FUN_1028eae0("CSpawnBaseMenu");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bac15 == '\0') {
    DAT_105bac15 = '\x01';
    iVar1 = FUN_102889a0("CSpawnModeMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10251260;
    uVar2 = FUN_102889a0("CSpawnBaseMenu");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



undefined4 * __thiscall FUN_10252510(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10252130(param_2,param_3);
  *param_1 = &PTR_FUN_104506fc;
  param_1[0x80] = &PTR_LAB_104506bc;
  if (DAT_105bac16 == '\0') {
    DAT_105bac16 = '\x01';
    iVar1 = FUN_10288960("CSpawnHunterMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10251270;
    uVar2 = FUN_10288960("CSpawnBaseMenu");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bac17 == '\0') {
    DAT_105bac17 = '\x01';
    iVar1 = FUN_1028eae0("CSpawnHunterMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10251270;
    uVar2 = FUN_1028eae0("CSpawnBaseMenu");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bac18 == '\0') {
    DAT_105bac18 = '\x01';
    iVar1 = FUN_102889a0("CSpawnHunterMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10251270;
    uVar2 = FUN_102889a0("CSpawnBaseMenu");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = FUN_10001090(0x578);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1024a0a0(param_1,"ActionOneBind");
  }
  param_1[0x92] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"ActionOneLabel",&DAT_103b65cf);
  }
  param_1[0x93] = uVar2;
  iVar1 = FUN_10001090(0x578);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1024a0a0(param_1,"ActionTwoBind");
  }
  param_1[0x94] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"ActionTwoLabel",&DAT_103b65cf);
  }
  param_1[0x95] = uVar2;
  if ((int *)param_1[0x92] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x92] + 0xb0))(param_1);
  }
  if ((int *)param_1[0x94] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x94] + 0xb0))(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10252750(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10252130(param_2,param_3);
  *param_1 = &PTR_FUN_10450ba4;
  param_1[0x80] = &PTR_LAB_10450b64;
  if (DAT_105bac19 == '\0') {
    DAT_105bac19 = '\x01';
    iVar1 = FUN_10288960("CSpawnSmokerMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10251280;
    uVar2 = FUN_10288960("CSpawnBaseMenu");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bac1a == '\0') {
    DAT_105bac1a = '\x01';
    iVar1 = FUN_1028eae0("CSpawnSmokerMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10251280;
    uVar2 = FUN_1028eae0("CSpawnBaseMenu");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bac1b == '\0') {
    DAT_105bac1b = '\x01';
    iVar1 = FUN_102889a0("CSpawnSmokerMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10251280;
    uVar2 = FUN_102889a0("CSpawnBaseMenu");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = FUN_10001090(0x578);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1024a0a0(param_1,"ActionOneBind");
  }
  param_1[0x92] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"ActionOneLabel",&DAT_103b65cf);
  }
  param_1[0x93] = uVar2;
  iVar1 = FUN_10001090(0x578);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1024a0a0(param_1,"ActionTwoBind");
  }
  param_1[0x94] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"ActionTwoLabel",&DAT_103b65cf);
  }
  param_1[0x95] = uVar2;
  if ((int *)param_1[0x92] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x92] + 0xb0))(param_1);
  }
  if ((int *)param_1[0x94] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x94] + 0xb0))(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10252990(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10252130(param_2,param_3);
  *param_1 = &PTR_FUN_1045104c;
  param_1[0x80] = &PTR_LAB_1045100c;
  if (DAT_105bac1c == '\0') {
    DAT_105bac1c = '\x01';
    iVar1 = FUN_10288960("CSpawnBoomerMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10251290;
    uVar2 = FUN_10288960("CSpawnBaseMenu");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bac1d == '\0') {
    DAT_105bac1d = '\x01';
    iVar1 = FUN_1028eae0("CSpawnBoomerMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10251290;
    uVar2 = FUN_1028eae0("CSpawnBaseMenu");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bac1e == '\0') {
    DAT_105bac1e = '\x01';
    iVar1 = FUN_102889a0("CSpawnBoomerMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10251290;
    uVar2 = FUN_102889a0("CSpawnBaseMenu");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = FUN_10001090(0x578);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1024a0a0(param_1,"ActionOneBind");
  }
  param_1[0x92] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"ActionOneLabel",&DAT_103b65cf);
  }
  param_1[0x93] = uVar2;
  iVar1 = FUN_10001090(0x578);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1024a0a0(param_1,"ActionTwoBind");
  }
  param_1[0x94] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"ActionTwoLabel",&DAT_103b65cf);
  }
  param_1[0x95] = uVar2;
  if ((int *)param_1[0x92] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x92] + 0xb0))(param_1);
  }
  if ((int *)param_1[0x94] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x94] + 0xb0))(param_1);
  }
  return param_1;
}



undefined4 FUN_10252bf0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&DAT_1051ae68)[iVar1 * 2] == param_1) {
      return *(undefined4 *)(iVar1 * 8 + 0x1051ae6c);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 9);
  iVar1 = 0;
  do {
    if ((&DAT_1051aeb0)[iVar1 * 2] == param_1) {
      return *(undefined4 *)(iVar1 * 8 + 0x1051aeb4);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xf);
  return 0;
}



void FUN_10252c50(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  
  switch(param_1) {
  case 0x1d:
  case 0x24:
  case 0x25:
    break;
  case 0x1e:
  case 0x22:
  case 0x23:
    break;
  case 0x1f:
  case 0x26:
  case 0x27:
    break;
  case 0x20:
  case 0x28:
  case 0x29:
    break;
  default:
  }
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_1051259c;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  uVar1 = FUN_1027eb00("HeroPortrait",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,ppuVar4,ppuVar5,uVar6);
  if (iVar2 == 0) {
    return;
  }
  FUN_101ca650();
  return;
}



void __fastcall FUN_10252e20(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  
  (**(code **)(*param_1 + 0x328))(param_1[0x62],0,param_1[0x69],0);
  iVar1 = thunk_FUN_1005dfb0(0xffffffff);
  if (iVar1 != 0) {
    uVar7 = 0;
    ppuVar6 = &PTR_PTR_1051259c;
    ppuVar5 = &PTR_PTR_104fb0bc;
    uVar4 = 0;
    uVar2 = FUN_1027eb00("HeroPortrait",0);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,ppuVar5,ppuVar6,uVar7);
    if (iVar3 != 0) {
      uVar2 = FUN_10220150(*(undefined4 *)(iVar1 + 0x1960));
      FUN_101ca650(uVar2);
    }
  }
  return;
}



undefined4 * __thiscall
FUN_10252ea0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10250000(param_2,param_3);
  *param_1 = &PTR_FUN_104517ec;
  if (DAT_105badab == '\0') {
    DAT_105badab = '\x01';
    iVar1 = FUN_10288960("SurvivorStatsPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10252be0;
    uVar2 = FUN_10288960("BasePlayerStatsPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105badb4 == '\0') {
    DAT_105badb4 = '\x01';
    iVar1 = FUN_1028eae0("SurvivorStatsPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10252be0;
    uVar2 = FUN_1028eae0("BasePlayerStatsPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105badb5 == '\0') {
    DAT_105badb5 = '\x01';
    iVar1 = FUN_102889a0("SurvivorStatsPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10252be0;
    uVar2 = FUN_102889a0("BasePlayerStatsPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = FUN_10001090(0x174);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1016e9b0(param_1,"SurvivorStatsAvatar");
  }
  param_1[0x5d] = uVar2;
  iVar1 = FUN_10001090(0x16c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1028fb40(param_1,"SurvivorStatsHead");
  }
  param_1[0x67] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"SurvivorStatsName",&DAT_103b65cf);
  }
  param_1[0x60] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"SurvivorStatsNoAvatarName",&DAT_103b65cf);
  }
  param_1[0x61] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"SurvivorStatsStatus",&DAT_103b65cf);
  }
  param_1[0x62] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"SurvivorStatsNoAvatarStatus",&DAT_103b65cf);
  }
  param_1[99] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"PingImage",&DAT_103b65cf);
  }
  param_1[100] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"PingLabel",&DAT_103b65cf);
  }
  param_1[0x65] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"SurvivorStatsItems",&DAT_103b65cf);
  }
  param_1[0x66] = uVar2;
  iVar1 = FUN_10001090(0x1a8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1022a450(param_1,"SurvivorStatsHealth");
  }
  param_1[0x68] = uVar2;
  iVar1 = FUN_10001090(0x1cc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_101ca7d0(param_1,"Voice");
  }
  param_1[0x69] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"SurvivorHoldoutRecord",&DAT_103b65cf);
  }
  param_1[0x6a] = uVar2;
  iVar1 = FUN_10001090(0x1cc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_101ca7d0(param_1,"SurvivorHoldoutRecordImage");
  }
  param_1[0x6b] = uVar2;
  param_1[0x5e] = param_4;
  FUN_10292cc0(param_4,0,0,0);
  param_1[0x5f] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_102531b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104517ec;
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10253a20(int param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *local_c;
  int local_8;
  undefined4 local_4;
  
  piVar1 = (int *)(param_1 + 0x18c);
  while( true ) {
    *(undefined4 *)(param_1 + 0x198) = 0;
    cVar6 = FUN_1021c260();
    piVar10 = &DAT_1051ae68;
    do {
      iVar4 = *piVar10;
      if (((iVar4 != 9) && ((cVar6 == '\0' || (iVar4 != 4)))) &&
         ((param_2 == '\0' || (cVar7 = FUN_10211530(iVar4), cVar7 == '\0')))) {
        local_8 = iVar4;
        local_4 = FUN_10211570(iVar4);
        FUN_10243f50(*(undefined4 *)(param_1 + 0x198),&local_8);
      }
      piVar10 = piVar10 + 2;
    } while ((int)piVar10 < 0x1051aeb0);
    if (cVar6 != '\0') {
      local_c = &DAT_1051aeb0;
      do {
        uVar5 = *local_c;
        if ((param_2 == '\0') || (cVar6 = FUN_10211530(uVar5), cVar6 == '\0')) {
          uVar8 = FUN_10211570(uVar5);
          iVar4 = *(int *)(param_1 + 0x198);
          if (*(int *)(param_1 + 400) < iVar4 + 1) {
            FUN_100374b0((iVar4 - *(int *)(param_1 + 400)) + 1);
          }
          *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
          iVar9 = (*(int *)(param_1 + 0x198) - iVar4) + -1;
          *(int *)(param_1 + 0x19c) = *piVar1;
          if (0 < iVar9) {
            iVar2 = *piVar1 + iVar4 * 8;
            FUN_102dafa0(iVar2 + 8,iVar2,iVar9 * 8);
          }
          puVar3 = (undefined4 *)(*piVar1 + iVar4 * 8);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = uVar5;
            puVar3[1] = uVar8;
          }
        }
        local_c = local_c + 2;
      } while ((int)local_c < 0x1051af28);
    }
    FUN_10243cb0(&LAB_10252c40);
    if (*(int *)(param_1 + 400) < *(int *)(param_1 + 0x198) + 1) {
      FUN_100374b0((*(int *)(param_1 + 0x198) - *(int *)(param_1 + 400)) + 1);
    }
    *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
    iVar4 = *piVar1;
    iVar9 = *(int *)(param_1 + 0x198) + -1;
    *(int *)(param_1 + 0x19c) = iVar4;
    if (0 < iVar9) {
      FUN_102dafa0(iVar4 + 8,iVar4,iVar9 * 8);
    }
    puVar3 = (undefined4 *)*piVar1;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 9;
      puVar3[1] = local_4;
    }
    if (*(int *)(param_1 + 0x198) != 0) break;
    param_2 = '\0';
  }
  return;
}



void __fastcall FUN_10253bd0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  char *pcVar9;
  char *pcStack_49c;
  undefined4 uStack_498;
  undefined1 auStack_486 [2];
  undefined1 auStack_484 [276];
  char local_370 [232];
  undefined1 auStack_288 [36];
  int iStack_264;
  char acStack_25f [3];
  undefined4 uStack_25c;
  char acStack_258 [312];
  int iStack_120;
  undefined1 auStack_11c [284];
  
  if (param_1[0x66] == 0) {
    uStack_498 = 1;
    pcStack_49c = (char *)0x10253beb;
    FUN_10253a20();
  }
  iVar4 = *(int *)param_1[99];
  if (0 < param_1[0x66] + -1) {
    uStack_498 = (param_1[0x66] + -1) * 8;
    pcStack_49c = (char *)(param_1[99] + 8);
    FUN_102dafa0(param_1[99]);
  }
  param_1[0x66] = param_1[0x66] + -1;
  pcStack_49c = local_370;
  uStack_498 = iVar4;
  FUN_10211ae0();
  pcStack_49c = (char *)0x10253c40;
  uStack_498 = iVar4;
  iVar3 = FUN_10252bf0();
  if (iVar3 != 0) {
    pcStack_49c = "HighlightTitle";
    uStack_498 = iVar3;
    (**(code **)(*param_1 + 0x348))();
    iVar3 = FUN_10001460(auStack_484,"%s_Desc",iVar3);
    pcVar9 = "PlayerAwardDescription";
    (**(code **)(*param_1 + 0x348))("PlayerAwardDescription",iVar3 + 5);
    iVar3 = 0;
    do {
      iVar6 = iVar3 * 0x2c;
      iVar1 = iVar3 + 1;
      if ((*(int *)(acStack_25f + iVar6 + -1) < 0) || (iStack_120 <= iVar3)) {
        iVar3 = FUN_10001460(auStack_11c,"Player%dName",iVar1);
        (**(code **)(*param_1 + 0x348))(iVar3 + 5,&DAT_103b65cf);
        iVar3 = FUN_10001460(acStack_258 + 0x134,"Player%dScore",iVar1);
        (**(code **)(*param_1 + 0x348))(iVar3 + 5,&DAT_103b65cf);
        iVar3 = FUN_10001460(acStack_258 + 300,"Player%dBackground",iVar1);
        (**(code **)(*param_1 + 0x360))(iVar3 + 5,0);
      }
      else {
        if (iVar4 - 0x1bU < 0xf) {
          FUN_10252c50(iVar4);
        }
        else if (iVar3 == 0) {
          ppuVar8 = &PTR_PTR_1051259c;
          ppuVar7 = &PTR_PTR_104fb0bc;
          iVar4 = iVar3;
          uVar5 = FUN_1027eb00("HeroPortrait",0);
          iVar4 = ___RTDynamicCast(uVar5,iVar3,ppuVar7,ppuVar8,iVar4);
          if (iVar4 != 0) {
            uVar5 = FUN_10220150(uStack_25c);
            FUN_101ca650(uVar5);
          }
        }
        cVar2 = acStack_258[iVar6];
        iVar4 = FUN_10001460(auStack_486 + -6,"Player%dBackground",iVar1);
        (**(code **)(*param_1 + 0x360))(iVar4 + 5,cVar2 != '\0');
        if ((acStack_25f[iVar6] == '\0') || (acStack_25f[iVar6 + 1] != '\0')) {
LAB_10253dbd:
          iVar4 = FUN_10001460(auStack_486 + -0xe,"Player%dName",iVar1);
          (**(code **)(*param_1 + 0x348))(iVar4 + 5,auStack_288 + iVar6);
        }
        else {
          iVar4 = *DAT_105c5e48;
          uVar5 = FUN_102200d0(*(undefined4 *)(auStack_288 + iVar6 + 0x24));
          iVar4 = (**(code **)(iVar4 + 8))(uVar5);
          if (iVar4 == 0) goto LAB_10253dbd;
          iVar3 = FUN_10001460(auStack_486 + -0xe,"Player%dName",iVar1);
          (**(code **)(*param_1 + 0x344))(iVar3 + 5,iVar4);
        }
        iVar4 = FUN_10001460(&pcStack_49c,&DAT_103c6ab4,pcVar9);
        iVar3 = FUN_10001460(acStack_258 + 300,"Player%dScore",iVar1);
        (**(code **)(*param_1 + 0x348))(iVar3 + 5,iVar4 + 5);
        iVar4 = uStack_498;
      }
      iVar3 = iVar1;
    } while (iVar1 < 8);
    param_1[0x68] = param_1[0x68] + 1;
  }
  return;
}



undefined4 * __thiscall
FUN_10253ed0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10292f60(param_2,param_3);
  *param_1 = &PTR_FUN_10451c8c;
  if (DAT_105bada8 == '\0') {
    DAT_105bada8 = '\x01';
    iVar1 = FUN_10288960("CSurvivorHighlightStatsPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10252bd0;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bada9 == '\0') {
    DAT_105bada9 = '\x01';
    iVar1 = FUN_1028eae0("CSurvivorHighlightStatsPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10252bd0;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105badaa == '\0') {
    DAT_105badaa = '\x01';
    iVar1 = FUN_102889a0("CSurvivorHighlightStatsPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10252bd0;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10211860();
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x62] = param_4;
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_102de100(param_1[0x62]);
  }
  param_1[0x69] = iVar1;
  if (iVar1 != 0) {
    if (DAT_105c5e90 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = DAT_105c5e90 + 4;
    }
    FUN_102dff80(iVar1,param_1[0x62],0);
  }
  param_1[0x68] = 0;
  FUN_10252e20();
  return param_1;
}



undefined4 * __thiscall FUN_10254020(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10451c8c;
  if (param_1[0x69] != 0) {
    FUN_102df1f0();
    param_1[0x69] = 0;
  }
  FUN_100918b0();
  FUN_100918b0();
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10254080(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = 2;
  cVar1 = FUN_1021c260();
  if (cVar1 != '\0') {
    uVar2 = 0xffffffff;
  }
  FUN_10211880(0,uVar2);
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  FUN_10253a20(1);
  return;
}



void __fastcall FUN_102540d0(int param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined1 *puVar2;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  uStack_30 = 0x102540db;
  FUN_102947d0();
  if ((*(int *)(param_1 + 0x230) != 0) && (*(int *)(param_1 + 0x234) != 0)) {
    uStack_30 = 0;
    (**(code **)(**(int **)(param_1 + 0x230) + 0xf8))();
    FUN_1027afd0(auStack_10,auStack_1c,auStack_1c + -0x10,auStack_14);
    FUN_1027afd0(&uStack_20,auStack_18,&uStack_28,&uStack_24);
    puVar2 = auStack_c;
    (**(code **)(**(int **)(param_1 + 0x234) + 0x338))(&uStack_30);
    if (uStack_30 < (int)puVar2) {
      FUN_1027af80(uStack_28,uStack_30,puVar2,unaff_ESI);
      (**(code **)(**(int **)(param_1 + 0x234) + 0xf8))(0,0);
    }
    iVar1 = FUN_1027bff0();
    iVar1 = ((iVar1 - (int)puVar2) + -1) / 2;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    FUN_1027aec0(iVar1,uStack_24);
    FUN_1027aec0(iVar1 + 1,uStack_20);
  }
  return;
}



void __thiscall FUN_102541f0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = param_1 + -0x80;
  cVar2 = FUN_1027b0c0();
  if (cVar2 != (char)param_2) {
    (**(code **)(*piVar1 + 0x80))(param_2);
    (**(code **)(*piVar1 + 0x208))(0);
    (**(code **)(*piVar1 + 0x20c))(0);
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



undefined4 * __fastcall FUN_102542f0(undefined4 *param_1)

{
  byte unaff_retaddr;
  
  param_1[0x85] = &PTR_LAB_1045250c;
  *param_1 = &PTR_FUN_104520d4;
  param_1[0x80] = &PTR_LAB_10452094;
  (**(code **)(*(int *)PTR_DAT_1050350c + 8))(param_1 + 0x85);
  FUN_10257dc0();
  if ((unaff_retaddr & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_10254610(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105badf8 == '\0') {
    DAT_105badf8 = '\x01';
    iVar1 = FUN_1028eae0("CTakeoverBar");
    local_18 = "padding";
    local_14 = "m_iPadding";
    local_10 = "proportional_int";
    local_c = &DAT_103f6d90;
    local_4 = &LAB_10103d20;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10254670(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_10257c00(param_2,"takeover_survivor_bar");
  param_1[0x85] = &PTR_LAB_10448f88;
  *param_1 = &PTR_FUN_104520d4;
  param_1[0x80] = &PTR_LAB_10452094;
  param_1[0x85] = &PTR_LAB_1045250c;
  if (DAT_105bade0 == '\0') {
    DAT_105bade0 = '\x01';
    iVar1 = FUN_10288960("CTakeoverBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102540c0;
    uVar2 = FUN_10288960("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105badec == '\0') {
    DAT_105badec = '\x01';
    iVar1 = FUN_1028eae0("CTakeoverBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102540c0;
    uVar2 = FUN_1028eae0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105baded == '\0') {
    DAT_105baded = '\x01';
    iVar1 = FUN_102889a0("CTakeoverBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102540c0;
    uVar2 = FUN_102889a0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x87] = &PTR_LAB_103c5604;
  param_1[0x88] = 0;
  (**(code **)(param_1[0x87] + 4))(param_1 + 0x88);
  param_1[0x89] = 0xbf800000;
  (**(code **)(param_1[0x87] + 4))(param_1 + 0x89);
  FUN_10254610();
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"FireMessage",&DAT_103b65cf);
  }
  param_1[0x8d] = uVar2;
  iVar1 = FUN_10001090(0x578);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_1024a0a0(param_1,"FireBind");
  }
  param_1[0x8c] = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xb0))(param_1);
  }
  param_1[0x8a] = 4;
  param_1[0x8b] = 0;
  (**(code **)(*(int *)PTR_DAT_1050350c + 4))(param_1 + 0x85,"+attack");
  return param_1;
}



void __fastcall FUN_10254860(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar3 = (int *)(param_1 + 0x1e8);
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 == (int *)0x0) {
LAB_10254894:
      iVar2 = FUN_10001090(0x14);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_10251210(*(undefined4 *)(param_1 + 0x214),iVar4,*(undefined4 *)(param_1 + 0x21c)
                            );
      }
      *piVar3 = iVar2;
    }
    else if ((piVar1[1] != *(int *)(param_1 + 0x214)) || (*piVar1 != *(int *)(param_1 + 0x21c))) {
      FUN_10046ec0(piVar1);
      goto LAB_10254894;
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
    if (3 < iVar4) {
      return;
    }
  } while( true );
}



void __fastcall FUN_102548f0(int param_1)

{
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_10119b00();
  if (*(int *)(param_1 + 0x170) != 0) {
    FUN_1027af50(&local_4,&local_8);
    FUN_1027af80(0,0,local_4,local_8);
  }
  return;
}



void __fastcall FUN_10254940(int *param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 uStack_8;
  
  (**(code **)(*(int *)param_1[0x5c] + 0x3cc))();
  cVar1 = (**(code **)(*(int *)param_1[0x5c] + 0x3c4))();
  if (cVar1 == '\0') {
    cVar2 = (**(code **)(*(int *)param_1[0x5c] + 0x3c0))();
    uStack_8 = 1;
    if (cVar2 != '\0') goto LAB_1025498f;
  }
  uStack_8 = 0;
LAB_1025498f:
  cVar2 = ',';
  (**(code **)(*param_1 + 0x360))("Armed",uStack_8);
  (**(code **)(*param_1 + 0x360))("Depressed",unaff_EBX);
  if ((cVar2 == '\0') && (cVar1 == '\0')) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  (**(code **)(*param_1 + 0x360))("Normal",uVar3);
  return;
}



void FUN_10254a20(void)

{
  FUN_102a5d30();
  FUN_10254940();
  return;
}



void FUN_10254a40(void)

{
  FUN_102a6a50();
  FUN_10254940();
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_10254b10(undefined4 param_1)

{
  short *psVar1;
  short local_1000 [2046];
  undefined4 uStack_4;
  
  uStack_4 = 0x10254b1a;
  FUN_102db050(local_1000,param_1,0x1000);
  psVar1 = local_1000;
  while (local_1000[0] != 0) {
    if (*psVar1 == 0xd) {
      *psVar1 = 0x20;
    }
    psVar1 = psVar1 + 1;
    local_1000[0] = *psVar1;
  }
  FUN_102a4de0(local_1000);
  return;
}



undefined4 * __thiscall FUN_10254d60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10452624;
  FUN_102a5740();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10254d90(int *param_1)

{
  char cVar1;
  uint uVar2;
  int unaff_EBX;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  FUN_1027af50(local_c,local_10);
  cVar1 = (**(code **)(*param_1 + 0x3c0))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3d4))();
    if (cVar1 != '\0') {
      iVar3 = param_1[0x83];
      goto LAB_10254def;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c0))();
  if (cVar1 == '\0') {
    iVar3 = param_1[0x7f];
  }
  else {
    iVar3 = param_1[0x81];
  }
LAB_10254def:
  (**(code **)(*DAT_105c5e3c + 0x94))(auStack_4,auStack_8);
  FUN_10254860();
  uVar2 = param_1[0x85] - 1U | param_1[0x85] - 1U >> 1;
  uVar2 = uVar2 | uVar2 >> 2;
  uVar2 = uVar2 | uVar2 >> 4;
  uVar2 = uVar2 | uVar2 >> 8;
  iVar5 = (uVar2 >> 0x10 | uVar2) + 1;
  FUN_10250d80(unaff_EBX - iVar5,0,iVar3);
  FUN_10250d80(unaff_EBX - iVar5,unaff_ESI - iVar5,iVar3);
  FUN_10250d80(0,unaff_ESI - iVar5,iVar3);
  FUN_10250d80(0,0,iVar3);
  iVar3 = param_1[0x85];
  iVar4 = unaff_ESI - param_1[0x87];
  (**(code **)(*DAT_105c5e3c + 0x30))(iVar3,param_1[0x87],unaff_EBX - iVar3,iVar4);
  iVar5 = param_1[0x85];
  iVar4 = iVar4 - iVar5;
  (**(code **)(*DAT_105c5e3c + 0x30))(param_1[0x87],iVar5,iVar5,iVar4);
  iVar5 = param_1[0x85];
  (**(code **)(*DAT_105c5e3c + 0x30))(iVar3 - iVar5,iVar5,iVar3 - param_1[0x87],iVar4 - iVar5);
  return;
}



undefined4 * __thiscall FUN_10255120(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10292f60(param_2,param_3);
  *param_1 = &PTR_FUN_10452a94;
  if (DAT_105bae7c == '\0') {
    DAT_105bae7c = '\x01';
    iVar1 = FUN_10288960("MultiPanelButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102548d0;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bae88 == '\0') {
    DAT_105bae88 = '\x01';
    iVar1 = FUN_1028eae0("MultiPanelButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102548d0;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bae89 == '\0') {
    DAT_105bae89 = '\x01';
    iVar1 = FUN_102889a0("MultiPanelButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102548d0;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1027b550("ClientScheme");
  param_1[0x5c] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_10255200(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10452a94;
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10255230(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102a7000(param_2,param_3,&DAT_103b65cf,0,0);
  *param_1 = &PTR_FUN_104532c4;
  if (DAT_105bae94 == '\0') {
    DAT_105bae94 = '\x01';
    iVar1 = FUN_10288960("MultiButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102548e0;
    uVar2 = FUN_10288960("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bae95 == '\0') {
    DAT_105bae95 = '\x01';
    iVar1 = FUN_1028eae0("MultiButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102548e0;
    uVar2 = FUN_1028eae0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bae96 == '\0') {
    DAT_105bae96 = '\x01';
    iVar1 = FUN_102889a0("MultiButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102548e0;
    uVar2 = FUN_102889a0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1027b550("ClientScheme");
  param_1[0x7a] = param_2;
  return param_1;
}



undefined4 * __thiscall FUN_10255380(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102a4920(param_2,param_3);
  *param_1 = &PTR_FUN_10453744;
  if (DAT_105bae64 == '\0') {
    DAT_105bae64 = '\x01';
    iVar1 = FUN_10288960("CTerrorRichText");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10254840;
    uVar2 = FUN_10288960("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bae65 == '\0') {
    DAT_105bae65 = '\x01';
    iVar1 = FUN_1028eae0("CTerrorRichText");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10254840;
    uVar2 = FUN_1028eae0("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bae66 == '\0') {
    DAT_105bae66 = '\x01';
    iVar1 = FUN_102889a0("CTerrorRichText");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10254840;
    uVar2 = FUN_102889a0("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined1 *)((int)param_1 + 0x213) = 0;
  *(undefined1 *)((int)param_1 + 0x253) = 0;
  FUN_1035ad70(2);
  FUN_102bd760("scroll_up","scroll_down","scroll_line","scroll_box");
  return param_1;
}



undefined4 * __thiscall
FUN_102554f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102a7000(param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_10452e54;
  if (DAT_105bae67 == '\0') {
    DAT_105bae67 = '\x01';
    iVar1 = FUN_10288960("L4DButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10254850;
    uVar2 = FUN_10288960("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bae70 == '\0') {
    DAT_105bae70 = '\x01';
    iVar1 = FUN_1028eae0("L4DButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10254850;
    uVar2 = FUN_1028eae0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bae71 == '\0') {
    DAT_105bae71 = '\x01';
    iVar1 = FUN_102889a0("L4DButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10254850;
    uVar2 = FUN_102889a0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1027b550("ClientScheme");
  return param_1;
}



undefined4 * __thiscall FUN_102555d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10452e54;
  FUN_102a5740();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102557c0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  FUN_10292690(param_2);
  uVar1 = FUN_102df740("buttonName","button");
  if (param_1[0x5c] == 0) {
    iVar2 = FUN_10001090(0x1ec);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_10255230(param_1,uVar1);
    }
    param_1[0x5c] = iVar2;
  }
  pcVar3 = (char *)FUN_102df740("panelResourceFilename",0);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    iVar2 = FUN_102de890("panels",0);
    if (iVar2 == 0) {
      iVar2 = 0;
      pcVar3 = "resource/UI/RoundedButton.res";
    }
    else {
      pcVar3 = "";
    }
  }
  else {
    iVar2 = 0;
  }
  (**(code **)(*param_1 + 0x328))(pcVar3,0,iVar2,0);
  (**(code **)(*(int *)param_1[0x5c] + 0x154))(param_2);
  FUN_1027ae30(uVar1);
  (**(code **)(*(int *)param_1[0x5c] + 0x10c))(0);
  (**(code **)(*(int *)param_1[0x5c] + 0x108))(0);
  FUN_10254940();
  return;
}



void __thiscall FUN_102558b0(int *param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iStack_18 = 0x102558c0;
  FUN_102a1d10();
  uStack_14 = (int *)0x1;
  iStack_18 = (int)param_1 + 0x213;
  uStack_1c = 0x102558d2;
  uStack_1c = (**(code **)(*param_2 + 0xc))();
  FUN_102a21f0();
  iVar1 = *param_1;
  uStack_1c = 0xffffffff;
  puVar3 = (undefined4 *)
           (**(code **)(*param_2 + 0x14))((int)register0x00000010 + -4,(int)param_1 + 0x253);
  (**(code **)(iVar1 + 0xe0))(*puVar3);
  iVar1 = *param_1;
  uVar4 = (**(code **)(*param_2 + 8))("NoBorder");
  (**(code **)(iVar1 + 0x100))(uVar4);
  iVar1 = *param_1;
  uStack_1c = 0;
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x14))(&uStack_1c,"Blank",0);
  (**(code **)(iVar1 + 0xdc))(*puVar3);
  pcVar2 = *(code **)(*param_1 + 0x108);
  *(undefined1 *)((int)param_1 + 0x14b) = 0;
  *(undefined1 *)(param_1 + 0x53) = 1;
  (*pcVar2)(0);
  return;
}



void FUN_10255ba0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105baeb8 == '\0') {
    DAT_105baeb8 = '\x01';
    iVar1 = FUN_1028eae0("RoundedButton");
    local_18 = "corner_radius";
    local_14 = "m_cornerRadius";
    local_10 = &DAT_103cdf38;
    local_c = &DAT_103d0774;
    local_4 = &LAB_10254830;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10255c00(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105baeb9 == '\0') {
    DAT_105baeb9 = '\x01';
    iVar1 = FUN_1028eae0("RoundedButton");
    local_18 = "border_width";
    local_14 = "m_borderWidth";
    local_10 = &DAT_103cdf38;
    local_c = &DAT_103c88c4;
    local_4 = &LAB_10103ce0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall
FUN_10255c60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102a7000(param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_10452624;
  if (DAT_105bae4c == '\0') {
    DAT_105bae4c = '\x01';
    iVar1 = FUN_10288960("RoundedButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10254820;
    uVar2 = FUN_10288960("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bae58 == '\0') {
    DAT_105bae58 = '\x01';
    iVar1 = FUN_1028eae0("RoundedButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10254820;
    uVar2 = FUN_1028eae0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bae59 == '\0') {
    DAT_105bae59 = '\x01';
    iVar1 = FUN_102889a0("RoundedButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10254820;
    uVar2 = FUN_102889a0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  FUN_10255ba0();
  FUN_10255c00();
  FUN_1027b550("ClientScheme");
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  return param_1;
}



void __fastcall FUN_10255ee0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_102df1f0();
  }
  uVar1 = FUN_102defc0();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  (**(code **)(*(int *)(param_1 + -0x200) + 0xf8))(1,1);
  return;
}



undefined4 * __thiscall FUN_10255fa0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10257c00(param_2,param_3);
  *param_1 = &PTR_FUN_10453c4c;
  param_1[0x80] = &PTR_LAB_10453c0c;
  if (DAT_105baeba == '\0') {
    DAT_105baeba = '\x01';
    iVar1 = FUN_10288960("CTerrorMessageBox");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10255db0;
    uVar2 = FUN_10288960("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105baec4 == '\0') {
    DAT_105baec4 = '\x01';
    iVar1 = FUN_1028eae0("CTerrorMessageBox");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10255db0;
    uVar2 = FUN_1028eae0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105baec5 == '\0') {
    DAT_105baec5 = '\x01';
    iVar1 = FUN_102889a0("CTerrorMessageBox");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10255db0;
    uVar2 = FUN_102889a0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x86] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_10256070(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10255fa0(param_2,param_3);
  *param_1 = &PTR_FUN_104540d4;
  param_1[0x80] = &PTR_LAB_10454094;
  if (DAT_105baed0 == '\0') {
    DAT_105baed0 = '\x01';
    iVar1 = FUN_10288960("CTerrorInfoWindow");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10255dc0;
    uVar2 = FUN_10288960("CTerrorMessageBox");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105baed1 == '\0') {
    DAT_105baed1 = '\x01';
    iVar1 = FUN_1028eae0("CTerrorInfoWindow");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10255dc0;
    uVar2 = FUN_1028eae0("CTerrorMessageBox");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105baed2 == '\0') {
    DAT_105baed2 = '\x01';
    iVar1 = FUN_102889a0("CTerrorInfoWindow");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10255dc0;
    uVar2 = FUN_102889a0("CTerrorMessageBox");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



undefined4 * __thiscall FUN_102561e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10453c4c;
  param_1[0x80] = &PTR_LAB_10453c0c;
  if (param_1[0x86] != 0) {
    FUN_102df1f0();
  }
  FUN_10257dc0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int * __fastcall FUN_10256230(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = 4;
  if (DAT_10548328 != 0) {
    iVar3 = 0;
    do {
      cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar3);
      if (((cVar1 != '\0') &&
          (iVar2 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x34))(iVar3), iVar2 == 3)) &&
         (cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x18))(iVar3), cVar1 == '\0')) {
        *param_1 = *param_1 + -1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x21);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102563f0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10257c00(param_2,&DAT_103cf3b4);
  *param_1 = &PTR_FUN_1045456c;
  param_1[0x80] = &PTR_LAB_1045452c;
  if (DAT_105baee4 == '\0') {
    DAT_105baee4 = '\x01';
    iVar1 = FUN_10288960("CTerrorTeamMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10256220;
    uVar2 = FUN_10288960("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105baef0 == '\0') {
    DAT_105baef0 = '\x01';
    iVar1 = FUN_1028eae0("CTerrorTeamMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10256220;
    uVar2 = FUN_1028eae0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105baef1 == '\0') {
    DAT_105baef1 = '\x01';
    iVar1 = FUN_102889a0("CTerrorTeamMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10256220;
    uVar2 = FUN_102889a0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



undefined4 * __thiscall FUN_102564c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1045456c;
  param_1[0x80] = &PTR_LAB_1045452c;
  FUN_10257dc0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 FUN_102564f0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < DAT_105b7d6c) {
    do {
      piVar1 = *(int **)(DAT_105b7d60 + iVar4 * 4);
      if (((piVar1 != (int *)0x0) && (cVar2 = (**(code **)(piVar1[2] + 0x20))(), cVar2 == '\0')) &&
         (iVar3 = (**(code **)(*piVar1 + 0x130))(), iVar3 == 3)) {
        *param_1 = *param_1 + -1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_105b7d6c);
  }
  return 1;
}



undefined4 * __fastcall FUN_10256550(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uStack_4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  piVar1 = param_1 + 5;
  *piVar1 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  iVar8 = 0;
  do {
    iVar6 = param_1[8];
    if ((int)param_1[6] < iVar6 + 1) {
      FUN_1016cb60((iVar6 - param_1[6]) + 1);
    }
    param_1[8] = param_1[8] + 1;
    iVar5 = (param_1[8] - iVar6) + -1;
    param_1[9] = *piVar1;
    if (0 < iVar5) {
      iVar2 = *piVar1 + iVar6 * 4;
      FUN_102dafa0(iVar2 + 4,iVar2,iVar5 * 4);
    }
    piVar3 = (int *)(*piVar1 + iVar6 * 4);
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar8;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 4);
  if (DAT_10548328 != 0) {
    iVar8 = 0;
    piVar1 = (int *)(DAT_10548328 + 0x5d8);
    do {
      cVar4 = (**(code **)(*piVar1 + 0x10))(iVar8);
      if (cVar4 != '\0') {
        iVar6 = (**(code **)(*piVar1 + 0x34))(iVar8);
        if (iVar6 == 2) {
          uStack_4 = FUN_10208f90(iVar8);
          FUN_1004af20(&uStack_4);
          cVar4 = (**(code **)(*piVar1 + 0x18))(iVar8);
          if (cVar4 == '\0') {
            puVar7 = param_1 + 10;
          }
          else {
            puVar7 = param_1;
          }
          FUN_10231af0(puVar7[3],&uStack_4);
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x21);
  }
  return param_1;
}



undefined4 __thiscall FUN_10256680(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  iVar4 = 0;
  iStack_4 = param_1;
  if (0 < DAT_105b7d6c) {
    do {
      piVar1 = *(int **)(DAT_105b7d60 + iVar4 * 4);
      if (((piVar1 != (int *)0x0) && (cVar2 = (**(code **)(piVar1[2] + 0x20))(), cVar2 == '\0')) &&
         (iVar3 = (**(code **)(*piVar1 + 0x130))(), iVar3 == 2)) {
        iStack_4 = piVar1[0x3ae];
        FUN_1004af20(&iStack_4);
        FUN_10231af0(*(undefined4 *)(param_2 + 0x34),&iStack_4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_105b7d6c);
  }
  return 1;
}



void __fastcall FUN_10256700(int *param_1)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  char cVar7;
  char cVar8;
  char cVar9;
  char *pcVar10;
  undefined1 local_40 [4];
  undefined1 local_3c [12];
  int local_30;
  int local_1c;
  
  FUN_10256550();
  FUN_10256680(local_3c);
  FUN_10256230();
  FUN_102564f0(local_40);
  if ((local_30 != 0) || (bVar2 = true, local_1c != 0)) {
    bVar2 = false;
  }
  piVar3 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0x130))(), iVar4 == 2)) {
    bVar2 = false;
  }
  bVar1 = true;
  local_40[0] = 1;
  if (DAT_10548328 != 0) {
    uVar5 = (**(code **)(piVar3[2] + 0x24))();
    iVar4 = FUN_10208d10(uVar5);
    if (iVar4 == 1) {
      pcVar10 = "#L4D_spectator_team_change_limit";
    }
    else if (iVar4 == 2) {
      pcVar10 = "#L4D_spectator_waiting_for_players";
    }
    else {
      if (iVar4 != 3) goto LAB_102567e5;
      pcVar10 = "#L4D_spectator_team_on_team_game";
    }
    (**(code **)(*param_1 + 0x348))("noswitchlabel",pcVar10);
    bVar1 = false;
    local_40[0] = 0;
  }
LAB_102567e5:
  if ((bVar2) || (!bVar1)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  cVar9 = 'E';
  (**(code **)(*param_1 + 0x360))("survivorbutton",uVar5);
  if (((char)((uint)unaff_EBP >> 0x10) == '\0') && (bVar1)) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  cVar8 = '\x10';
  (**(code **)(*param_1 + 0x360))("survivorbackground",uVar5);
  if (((char)((uint)unaff_EDI >> 0x10) == '\0') || (!bVar1)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  cVar7 = '\x10';
  (**(code **)(*param_1 + 0x360))("survivorfulllabel",uVar5);
  if ((cVar9 == '\0') || (!bVar1)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  cVar9 = '\x10';
  (**(code **)(*param_1 + 0x360))("survivorfullbackground",uVar5);
  if ((cVar8 == '\0') && (bVar1)) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  cVar8 = '\x10';
  (**(code **)(*param_1 + 0x360))("infectedbutton",uVar5);
  if ((cVar7 == '\0') && (bVar1)) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  (**(code **)(*param_1 + 0x360))("infectedbackground",uVar5);
  if ((cVar9 == '\0') || (!bVar1)) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  (**(code **)(*param_1 + 0x360))("infectedfulllabel",uVar6);
  if ((cVar8 == '\0') || (!bVar1)) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  (**(code **)(*param_1 + 0x360))("infectedfullbackground",uVar6);
  (**(code **)(*param_1 + 0x360))("fulltitle",uVar5);
  (**(code **)(*param_1 + 0x360))("noswitchlabel",!bVar1);
  (**(code **)(*param_1 + 0x360))("noswitchtitle",!bVar1);
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  return;
}



void __fastcall FUN_10256980(int param_1)

{
  undefined4 unaff_retaddr;
  
  if (*(int *)(param_1 + 0xc44) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc44) + 0x80))(1);
    (**(code **)(**(int **)(param_1 + 0xc44) + 0x350))(unaff_retaddr);
    FUN_102a2070();
  }
  return;
}



void __fastcall FUN_102569e0(int param_1)

{
  char cVar1;
  
  FUN_101e5160();
  cVar1 = (**(code **)(*(int *)(param_1 + -0x200) + 0x84))();
  if (((cVar1 != '\0') && (*(char *)(param_1 + 0xa34) == '\0')) && (*(int *)(param_1 + 0xa48) != 0))
  {
    cVar1 = (**(code **)(**(int **)(param_1 + 0xa48) + 0xf4))();
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(param_1 + 0xa48) + 0x208))(1);
      (**(code **)(**(int **)(param_1 + 0xa48) + 0x30))(0);
    }
  }
  return;
}



undefined4 * __thiscall FUN_10256ae0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_101e5240(param_2);
  *param_1 = &PTR_FUN_10454b94;
  param_1[0x80] = &PTR_LAB_10454b54;
  param_1[0x81] = &PTR_LAB_10454b44;
  if (DAT_105baf0c == '\0') {
    DAT_105baf0c = '\x01';
    iVar1 = FUN_10288960("CTerrorTextWindow");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10256960;
    uVar2 = FUN_10288960("CCSTextWindow");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105baf18 == '\0') {
    DAT_105baf18 = '\x01';
    iVar1 = FUN_1028eae0("CTerrorTextWindow");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10256960;
    uVar2 = FUN_1028eae0("CCSTextWindow");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105baf19 == '\0') {
    DAT_105baf19 = '\x01';
    iVar1 = FUN_102889a0("CTerrorTextWindow");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10256960;
    uVar2 = FUN_102889a0("CCSTextWindow");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = FUN_10001090(0x294);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10255380(param_1,"TerrorTextMessage");
  }
  param_1[0x311] = uVar2;
  if (param_1[0x308] != 0) {
    FUN_102bd760("scroll_up","scroll_down","scroll_line","scroll_box");
    FUN_102bd760("scroll_up","scroll_down","scroll_line","scroll_box");
  }
  param_1[0x312] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_10256c30(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10454b94;
  param_1[0x80] = &PTR_LAB_10454b54;
  param_1[0x81] = &PTR_LAB_10454b44;
  FUN_101e5140();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10256c70(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  
  if (*(int **)(param_1 + 0xc44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc44) + 0x80))(0);
  }
  uVar1 = FUN_1027eb00("NewsKeyBind",1);
  iVar2 = ___RTDynamicCast(uVar1,0,&PTR_PTR_104fb0bc,&PTR_PTR_1051abe0,0);
  if (iVar2 != 0) {
    FUN_10250480(L"#L4D_motd_key_string",&DAT_10455034);
  }
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_1051b080;
  ppuVar5 = &PTR_PTR_104fb0bc;
  uVar4 = 0;
  uVar1 = FUN_1027eb00("L4Dok",0);
  piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,ppuVar5,ppuVar6,uVar7);
  *(int **)(param_1 + 0xc48) = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x30))(0);
  }
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_1051b080;
  ppuVar5 = &PTR_PTR_104fb0bc;
  uVar4 = 0;
  uVar1 = FUN_1027eb00("JoinSteamGroup",0);
  piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,ppuVar5,ppuVar6,uVar7);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x80))(0 < *(int *)(DAT_1054c5f8 + 0x7c));
    (**(code **)(*piVar3 + 0x208))(1);
  }
  FUN_101cd100();
  return;
}



void FUN_10256d60(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_40 [64];
  
  iVar2 = FUN_102da0e0(param_1,"joinsteamgroup");
  if (iVar2 == 0) {
    if (DAT_1054c5f8 != 0) {
      uVar1 = *(undefined4 *)(DAT_1054c5f8 + 0x7c);
      iVar2 = (**(code **)(**(int **)(PTR_DAT_105034fc + 8) + 8))();
      FUN_102db0e0(auStack_40,0x40,"steamid/%llu",uVar1,iVar2 << 0x18 | 0x700000);
      (**(code **)(**(int **)(PTR_DAT_105034fc + 4) + 0x4c))(auStack_40);
      return;
    }
  }
  else {
    FUN_101ccfa0(param_1);
  }
  return;
}



int __thiscall FUN_10256f10(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102da0e0("scores",param_2);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_102da0e0("specgui",param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_10001090(0x26c);
    if (iVar1 != 0) {
      if (param_1 == 0) {
        param_1 = 0;
      }
      else {
        param_1 = param_1 + 0x16c;
      }
      iVar1 = FUN_102416e0(param_1);
      if (iVar1 != 0) {
        return iVar1 + 0x200;
      }
    }
  }
  else {
    iVar1 = FUN_102da0e0("specmenu",param_2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_102da0e0(&DAT_103cf3b4,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_10001090(0x218);
      if (iVar1 != 0) {
        if (param_1 == 0) {
          param_1 = 0;
        }
        else {
          param_1 = param_1 + 0x16c;
        }
        iVar1 = FUN_102563f0(param_1);
        if (iVar1 != 0) {
          return iVar1 + 0x200;
        }
      }
    }
    else {
      iVar1 = FUN_102da0e0("takeover_survivor_bar",param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_10001090(0x240);
        if (iVar1 != 0) {
          if (param_1 == 0) {
            param_1 = 0;
          }
          else {
            param_1 = param_1 + 0x16c;
          }
          iVar1 = FUN_10254670(param_1);
          if (iVar1 != 0) {
            return iVar1 + 0x200;
          }
        }
      }
      else {
        iVar1 = FUN_102da0e0(&DAT_103d38e8,param_2);
        if (iVar1 == 0) {
          iVar1 = FUN_10001090(0xc4c);
          if (iVar1 != 0) {
            if (param_1 == 0) {
              param_1 = 0;
            }
            else {
              param_1 = param_1 + 0x16c;
            }
            iVar1 = FUN_10256ae0(param_1);
            if (iVar1 != 0) {
              return iVar1 + 0x200;
            }
          }
        }
        else {
          iVar1 = FUN_102da0e0("radialmenu",param_2);
          if (iVar1 == 0) {
            iVar1 = FUN_10001090(0x260);
            if (iVar1 != 0) {
              if (param_1 == 0) {
                param_1 = 0;
              }
              else {
                param_1 = param_1 + 0x16c;
              }
              iVar1 = FUN_10235780(param_1);
              if (iVar1 != 0) {
                return iVar1 + 0x200;
              }
            }
          }
          else {
            iVar1 = FUN_102da0e0("spawnmode_bar",param_2);
            if (iVar1 == 0) {
              iVar1 = FUN_10001090(0x21c);
              if (iVar1 != 0) {
                if (param_1 == 0) {
                  param_1 = 0;
                }
                else {
                  param_1 = param_1 + 0x16c;
                }
                iVar1 = FUN_10251be0(param_1);
                if (iVar1 != 0) {
                  return iVar1 + 0x200;
                }
              }
            }
            else {
              iVar1 = FUN_102da0e0("spawnmode",param_2);
              if (iVar1 == 0) {
                iVar1 = FUN_10001090(0x248);
                if (iVar1 != 0) {
                  if (param_1 == 0) {
                    param_1 = 0;
                  }
                  else {
                    param_1 = param_1 + 0x16c;
                  }
                  iVar1 = FUN_102523a0(param_1,"spawnmode");
                  if (iVar1 != 0) {
                    return iVar1 + 0x200;
                  }
                }
              }
              else {
                iVar1 = FUN_102da0e0("spawn_hunter",param_2);
                if (iVar1 == 0) {
                  iVar1 = FUN_10001090(600);
                  if (iVar1 != 0) {
                    if (param_1 == 0) {
                      param_1 = 0;
                    }
                    else {
                      param_1 = param_1 + 0x16c;
                    }
                    iVar1 = FUN_10252510(param_1,"spawn_hunter");
                    if (iVar1 != 0) {
                      return iVar1 + 0x200;
                    }
                  }
                }
                else {
                  iVar1 = FUN_102da0e0("spawn_smoker",param_2);
                  if (iVar1 == 0) {
                    iVar1 = FUN_10001090(600);
                    if (iVar1 != 0) {
                      if (param_1 == 0) {
                        param_1 = 0;
                      }
                      else {
                        param_1 = param_1 + 0x16c;
                      }
                      iVar1 = FUN_10252750(param_1,"spawn_smoker");
                      if (iVar1 != 0) {
                        return iVar1 + 0x200;
                      }
                    }
                  }
                  else {
                    iVar1 = FUN_102da0e0("spawn_boomer",param_2);
                    if (iVar1 == 0) {
                      iVar1 = FUN_10001090(600);
                      if (iVar1 != 0) {
                        if (param_1 == 0) {
                          param_1 = 0;
                        }
                        else {
                          param_1 = param_1 + 0x16c;
                        }
                        iVar1 = FUN_10252990(param_1,"spawn_boomer");
                        if (iVar1 != 0) {
                          return iVar1 + 0x200;
                        }
                      }
                    }
                    else {
                      iVar1 = FUN_102da0e0("zombie_intro",param_2);
                      if (iVar1 == 0) {
                        iVar1 = FUN_10001090(0x224);
                        if (iVar1 != 0) {
                          if (param_1 == 0) {
                            param_1 = 0;
                          }
                          else {
                            param_1 = param_1 + 0x16c;
                          }
                          iVar1 = FUN_1025d3f0(param_1);
                          if (iVar1 != 0) {
                            return iVar1 + 0x200;
                          }
                        }
                      }
                      else {
                        iVar1 = FUN_102da0e0("message_box",param_2);
                        if (iVar1 == 0) {
                          iVar1 = FUN_10001090(0x21c);
                          if (iVar1 != 0) {
                            if (param_1 == 0) {
                              param_1 = 0;
                            }
                            else {
                              param_1 = param_1 + 0x16c;
                            }
                            iVar1 = FUN_10255fa0(param_1,"message_box");
                            if (iVar1 != 0) {
                              return iVar1 + 0x200;
                            }
                          }
                        }
                        else {
                          iVar1 = FUN_102da0e0("info_window",param_2);
                          if (iVar1 == 0) {
                            iVar1 = FUN_10001090(0x220);
                            if (iVar1 != 0) {
                              if (param_1 == 0) {
                                param_1 = 0;
                              }
                              else {
                                param_1 = param_1 + 0x16c;
                              }
                              iVar1 = FUN_10256070(param_1,"info_window");
                              if (iVar1 != 0) {
                                return iVar1 + 0x200;
                              }
                            }
                          }
                          else {
                            iVar1 = FUN_102da0e0("fullscreen_vs_scoreboard",param_2);
                            if (iVar1 == 0) {
                              iVar1 = FUN_10001090(0x21c);
                              if (iVar1 != 0) {
                                if (param_1 == 0) {
                                  param_1 = 0;
                                }
                                else {
                                  param_1 = param_1 + 0x16c;
                                }
                                iVar1 = FUN_1025ac80(param_1);
                                if (iVar1 != 0) {
                                  return iVar1 + 0x200;
                                }
                              }
                            }
                            else {
                              iVar1 = FUN_102da0e0("vs_shutting_down",param_2);
                              if (iVar1 == 0) {
                                iVar1 = FUN_10001090(0x218);
                                if (iVar1 != 0) {
                                  if (param_1 == 0) {
                                    param_1 = 0;
                                  }
                                  else {
                                    param_1 = param_1 + 0x16c;
                                  }
                                  iVar1 = FUN_1025ad80(param_1);
                                  if (iVar1 != 0) {
                                    return iVar1 + 0x200;
                                  }
                                }
                              }
                              else {
                                iVar1 = FUN_102da0e0("holdout_shutting_down",param_2);
                                if (iVar1 == 0) {
                                  iVar1 = FUN_10001090(0x218);
                                  if (iVar1 != 0) {
                                    if (param_1 == 0) {
                                      param_1 = 0;
                                    }
                                    else {
                                      param_1 = param_1 + 0x16c;
                                    }
                                    iVar1 = FUN_1024e030(param_1);
                                    if (iVar1 != 0) {
                                      return iVar1 + 0x200;
                                    }
                                  }
                                }
                                else {
                                  iVar1 = FUN_102da0e0("fullscreen_holdout_scoreboard",param_2);
                                  if (iVar1 == 0) {
                                    iVar1 = FUN_10001090(0x21c);
                                    if (iVar1 != 0) {
                                      if (param_1 == 0) {
                                        param_1 = 0;
                                      }
                                      else {
                                        param_1 = param_1 + 0x16c;
                                      }
                                      iVar1 = FUN_1024df30(param_1);
                                      if (iVar1 != 0) {
                                        return iVar1 + 0x200;
                                      }
                                    }
                                  }
                                  else {
                                    iVar1 = FUN_102da0e0("multimap_vs_scoreboard",param_2);
                                    if (iVar1 != 0) {
                                      iVar1 = FUN_101c4540(param_2);
                                      return iVar1;
                                    }
                                    iVar1 = FUN_10001090(0x24c);
                                    if (iVar1 != 0) {
                                      if (param_1 == 0) {
                                        param_1 = 0;
                                      }
                                      else {
                                        param_1 = param_1 + 0x16c;
                                      }
                                      iVar1 = FUN_1025b470(param_1);
                                      if (iVar1 != 0) {
                                        return iVar1 + 0x200;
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
      }
    }
  }
  return 0;
}



void __fastcall FUN_10257550(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))(&DAT_103cf3b4,"PANEL_TEAM");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("takeover_survivor_bar","PANEL_TAKEOVER_SURVIVOR_BAR");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("radialmenu","PANEL_RADIAL_MENU");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("spawnmode_bar","PANEL_SPAWNMODE_BAR");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("spawnmode","PANEL_SPAWNMODE");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("spawn_hunter","PANEL_SPAWNHUNTER");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("spawn_smoker","PANEL_SPAWNSMOKER");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("spawn_boomer","PANEL_SPAWNBOOMER");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("zombie_intro","PANEL_ZOMBIE_INTRO");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("message_box","PANEL_MESSAGE_BOX");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("info_window","PANEL_INFO_WINDOW");
  (**(code **)(iVar1 + 0x394))(uVar2);
  FUN_101c44d0();
  return;
}



void __fastcall FUN_102576d0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("lobby","PANEL_LOBBY");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("fullscreen_vs_scoreboard","PANEL_FULLSCREEN_VS_SCORES");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("vs_shutting_down","PANEL_VS_SHUTTING_DOWN");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))(&DAT_103d38e8,"PANEL_INFO");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("transition_stats","PANEL_TRANSITION_STATS");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))
                    ("fullscreen_holdout_scoreboard","PANEL_FULLSCREEN_HOLDOUT_SCORES");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("holdout_shutting_down","PANEL_HOLDOUT_SHUTTING_DOWN");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("multimap_vs_scoreboard","PANEL_MULTIMAP_VS_SCORES");
  (**(code **)(iVar1 + 0x394))(uVar2);
  FUN_101c44d0();
  return;
}



int __thiscall FUN_10257800(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102da0e0("specgui",param_2);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_102da0e0("scores",param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_10001090(0x3ac);
    if (iVar1 != 0) {
      if (param_1 == 0) {
        param_1 = 0;
      }
      else {
        param_1 = param_1 + 0x16c;
      }
      iVar1 = FUN_1024b540(param_1);
      if (iVar1 != 0) {
        return iVar1 + 0x16c;
      }
    }
  }
  else {
    iVar1 = FUN_102da0e0("transition_stats",param_2);
    if (iVar1 != 0) {
      iVar1 = FUN_10256f10(param_2);
      return iVar1;
    }
    iVar1 = FUN_10001090(0x268);
    if (iVar1 != 0) {
      if (param_1 == 0) {
        param_1 = 0;
      }
      else {
        param_1 = param_1 + 0x16c;
      }
      iVar1 = FUN_10259a20(param_1);
      if (iVar1 != 0) {
        return iVar1 + 0x200;
      }
    }
  }
  return 0;
}



void __thiscall FUN_10257a50(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  code *pcVar5;
  char cVar6;
  
  piVar1 = param_1 + -0x80;
  cVar3 = FUN_1027b0c0();
  cVar6 = (char)param_2;
  if (cVar3 != cVar6) {
    if (cVar6 != '\0') {
      iVar2 = *DAT_1054ca0c;
      uVar4 = (**(code **)(*piVar1 + 0x48))();
      (**(code **)(iVar2 + 0x130))(uVar4);
    }
    cVar3 = (**(code **)(*param_1 + 0x18))();
    iVar2 = *piVar1;
    if (cVar3 == '\0') {
      (**(code **)(iVar2 + 0x80))(param_2);
      pcVar5 = *(code **)(*piVar1 + 0x20c);
    }
    else {
      if (cVar6 != '\0') {
        (**(code **)(iVar2 + 0x394))();
        (**(code **)(*piVar1 + 0x208))(1);
        return;
      }
      pcVar5 = *(code **)(iVar2 + 0x80);
    }
    (*pcVar5)(0);
    (**(code **)(*piVar1 + 0x208))(0);
  }
  return;
}



void __fastcall FUN_10257b00(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  
  iVar3 = FUN_100f6ba0();
  pcVar1 = *(code **)(*param_1 + 0x208);
  bVar5 = *(int *)(iVar3 + 0x1c8) != 0;
  *(bool *)(param_1 + 0x84) = bVar5;
  (*pcVar1)(!bVar5);
  cVar2 = (**(code **)(*param_1 + 0x430))();
  if ((cVar2 == '\0') && ((char)param_1[0x84] == '\0')) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  (**(code **)(*param_1 + 0x20c))(uVar4);
  if ((char)param_1[0x84] == '\0') {
                    // WARNING: Could not recover jumptable at 0x10257b7d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0xd8))();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10257b6f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(iVar3 + 0x38) + 0xd8))();
  return;
}



void __thiscall FUN_10257b80(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102da170(param_2,"close");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x39c))();
    return;
  }
  FUN_102956a0(param_2);
  return;
}



void __thiscall FUN_10257bc0(int *param_1,undefined4 param_2)

{
  FUN_10295240(param_2);
  (**(code **)(*param_1 + 0x100))(0);
  (**(code **)(*param_1 + 0x10c))(0);
  (**(code **)(*param_1 + 0x3cc))(0);
  return;
}



undefined4 * __thiscall FUN_10257c00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10296b90(0,param_3,1,1);
  param_1[0x80] = &PTR_LAB_103ecb8c;
  *param_1 = &PTR_FUN_104553f4;
  param_1[0x80] = &PTR_LAB_104553b4;
  if (DAT_105bb064 == '\0') {
    DAT_105bb064 = '\x01';
    iVar1 = FUN_10288960("CTerrorViewportPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10257a40;
    uVar2 = FUN_10288960("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bb065 == '\0') {
    DAT_105bb065 = '\x01';
    iVar1 = FUN_1028eae0("CTerrorViewportPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10257a40;
    uVar2 = FUN_1028eae0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bb066 == '\0') {
    DAT_105bb066 = '\x01';
    iVar1 = FUN_102889a0("CTerrorViewportPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10257a40;
    uVar2 = FUN_102889a0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10294b80(&DAT_103b65cf,1);
  FUN_1027b550("ClientScheme");
  FUN_10294d10(0);
  FUN_10294d30(0);
  FUN_10295e60(0);
  FUN_1027fc60(1);
  FUN_1027f140(0,0);
  param_1[0x82] = param_2;
  *(undefined1 *)(param_1 + 0x84) = 0;
  FUN_1027ca40(1);
  FUN_1027bb30(1,0);
  return param_1;
}



void __fastcall FUN_10257dc0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104553f4;
  param_1[0x80] = &PTR_LAB_104553b4;
  param_1[0x80] = &PTR_LAB_103ecb8c;
  FUN_10293ee0();
  return;
}



void __fastcall FUN_10257de0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_100f6ba0();
  if (iVar2 != 0) {
    cVar1 = (**(code **)(*param_1 + 0x84))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(param_1[0x80] + 0x18))();
      if ((cVar1 != '\0') && ((*(int *)(iVar2 + 0x1c8) != 0) != (bool)(char)param_1[0x84])) {
        FUN_10257b00();
        return;
      }
    }
  }
  return;
}



undefined4 * __thiscall FUN_10257e40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104553f4;
  param_1[0x80] = &PTR_LAB_104553b4;
  param_1[0x80] = &PTR_LAB_103ecb8c;
  FUN_10293ee0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10257ea0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x5b;
  *param_1 = &PTR_FUN_1045585c;
  *puVar1 = &PTR_LAB_10455848;
  *puVar1 = &PTR_FUN_103b6774;
  param_1[0x5c] = 0xd;
  if (*(char *)(param_1 + 0x5d) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(puVar1);
    }
    *(undefined1 *)(param_1 + 0x5d) = 0;
  }
  *puVar1 = &PTR_LAB_103b6718;
  FUN_10292c60();
  return;
}



void __fastcall FUN_10257f90(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *local_4;
  
  local_4 = param_1;
  if (DAT_1054c5f8 != 0) {
    iVar2 = *param_1;
    uVar1 = FUN_100a85f0(&DAT_10455c14,*(undefined4 *)(DAT_1054c5f8 + 0x70));
    (**(code **)(iVar2 + 0x370))(&DAT_10455c0c,uVar1);
    iVar2 = *param_1;
    uVar1 = FUN_100a85f0(&DAT_103c6ab4,*(undefined4 *)(DAT_1054c5f8 + 0x74));
    (**(code **)(iVar2 + 0x370))("playercount",uVar1);
  }
  if (((param_1[0x7f] != 0) && (param_1[0x80] != 0)) && (param_1[0x81] != 0)) {
    if (DAT_1054ca94 != (int *)0x0) {
      *(undefined1 *)(param_1 + 0x82) = 0;
      local_4 = (int *)0x0;
      iVar2 = (**(code **)(*DAT_1054ca94 + 0x30))("hostfile");
      if (((iVar2 != 0xffff) &&
          (pcVar3 = (char *)(**(code **)(*DAT_1054ca94 + 0x2c))(iVar2,&local_4),
          pcVar3 != (char *)0x0)) && (*pcVar3 != '\0')) {
        iVar2 = FUN_102da260(pcVar3,"http://",7);
        if (iVar2 == 0) {
          (**(code **)(*(int *)param_1[0x7f] + 0x80))(0);
          (**(code **)(*(int *)param_1[0x80] + 0x80))(1);
          (**(code **)(*(int *)param_1[0x80] + 0x328))(pcVar3,&DAT_103b65cf,0);
          (**(code **)(*(int *)param_1[0x81] + 0x80))(0);
          return;
        }
        (**(code **)(*(int *)param_1[0x7f] + 0x80))(1);
        (**(code **)(*(int *)param_1[0x80] + 0x80))(0);
        (**(code **)(*(int *)param_1[0x7f] + 0x350))(pcVar3);
        FUN_102a2070();
        (**(code **)(*(int *)param_1[0x81] + 0x80))(0);
        return;
      }
    }
    pcVar3 = (char *)((int)param_1 + 0x17b);
    if (*(char *)((int)param_1 + 0x17b) == '\0') {
      pcVar3 = "#L4D_Default_Hostname";
    }
    (**(code **)(*param_1 + 0x370))("hostname",pcVar3);
    (**(code **)(*(int *)param_1[0x81] + 0x80))(1);
    (**(code **)(*(int *)param_1[0x7f] + 0x80))(0);
    (**(code **)(*(int *)param_1[0x80] + 0x80))(0);
  }
  return;
}



void __fastcall FUN_10258180(int param_1)

{
  if ((*(char *)(param_1 + 0x208) != '\0') && (DAT_1054ca94 != 0)) {
    FUN_10257f90();
  }
  FUN_10284c50();
  return;
}



undefined4 __thiscall FUN_102581b0(undefined4 param_1,byte param_2)

{
  FUN_10257ea0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10258250(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar2 = 0;
  if (*(char *)((int)param_1 + 0x20a) != '\0') {
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_102de100("conditions");
      if (iVar2 != 0) {
        FUN_101c4b40(iVar2,"if_embedded");
      }
    }
  }
  iVar7 = iVar2;
  (**(code **)(*param_1 + 0x328))("Resource/UI/ThirdPartyServerPanel.res",0,0,iVar2);
  if (iVar2 != 0) {
    FUN_102df1f0();
  }
  FUN_10287510(iVar7);
  (**(code **)(*param_1 + 0x118))(0);
  (**(code **)(*param_1 + 0x10c))(0);
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_10508438;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  uVar1 = FUN_1027eb00("HostnameLabel",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,ppuVar4,ppuVar5,uVar6);
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_1051b0b4;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  param_1[0x81] = iVar2;
  uVar1 = FUN_1027eb00("TerrorTextMessage",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,ppuVar4,ppuVar5,uVar6);
  param_1[0x7f] = iVar2;
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x14c) = 0;
    FUN_102a5250();
  }
  (**(code **)(*(int *)param_1[0x80] + 0x344))(0);
  FUN_10257f90();
  return;
}



void FUN_10258370(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105bb0a0 == '\0') {
    DAT_105bb0a0 = '\x01';
    iVar1 = FUN_1028eae0("CThirdPartyServerPanel");
    local_18 = "embedded";
    local_14 = "m_bEmbedded";
    local_10 = &DAT_103cdf18;
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10257e90;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_102583d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_10292f60(param_2,param_3);
  puVar1 = param_1 + 0x5b;
  *puVar1 = &PTR_FUN_103b6774;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  param_1[0x5c] = 0x2a;
  *param_1 = &PTR_FUN_1045585c;
  *puVar1 = &PTR_LAB_10455848;
  if (DAT_105bb08c == '\0') {
    DAT_105bb08c = '\x01';
    iVar2 = FUN_10288960("CThirdPartyServerPanel");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_10257e80;
    uVar3 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105bb08d == '\0') {
    DAT_105bb08d = '\x01';
    iVar2 = FUN_1028eae0("CThirdPartyServerPanel");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_10257e80;
    uVar3 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105bb08e == '\0') {
    DAT_105bb08e = '\x01';
    iVar2 = FUN_102889a0("CThirdPartyServerPanel");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_10257e80;
    uVar3 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  FUN_10258370();
  *(undefined1 *)(param_1 + 0x5d) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(puVar1,"server_spawn",0);
  *(undefined1 *)(param_1 + 0x5d) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(puVar1,"hostname_changed",0);
  iVar2 = FUN_10001090(0x1d0);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102cb6f0(param_1,"HTMLMessage",0,0);
  }
  param_1[0x80] = uVar3;
  param_1[0x7f] = 0;
  param_1[0x81] = 0;
  *(undefined1 *)((int)param_1 + 0x17b) = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  return param_1;
}



void __thiscall FUN_10258560(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1a4) = param_2;
  return;
}



void __thiscall FUN_10258570(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_102585cb;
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
LAB_102585cb:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 << 7);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __fastcall FUN_10258600(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_88 [16];
  undefined1 local_48 [68];
  
  if ((*(int *)(param_1 + 0x180) != 0) && (*(int *)(param_1 + 0x194) != 0)) {
    if (*(int *)(param_1 + 0x1a4) == 0) {
      iVar1 = (*(int *)(param_1 + 0x19c) + 1) % *(int *)(param_1 + 0x180);
      puVar2 = (undefined4 *)(iVar1 * 0x80 + *(int *)(param_1 + 0x174));
      *(int *)(param_1 + 0x19c) = iVar1;
    }
    else {
      if (*(int *)(param_1 + 0x1a4) != 1) {
        return;
      }
      iVar1 = (*(int *)(param_1 + 0x1a0) + 1) % *(int *)(param_1 + 0x194);
      puVar2 = (undefined4 *)(iVar1 * 0x80 + *(int *)(param_1 + 0x188));
      *(int *)(param_1 + 0x1a0) = iVar1;
    }
    puVar3 = local_88;
    for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    if (*(int *)(param_1 + 0x170) != 0) {
      FUN_101ca650(local_48);
    }
    FUN_100a8be0(param_1,"TipText",local_88);
  }
  return;
}



int __thiscall FUN_102586b0(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10258570((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x80;
    FUN_102dafa0(iVar2 + 0x80,iVar2,iVar1 * 0x80);
  }
  puVar3 = (undefined4 *)(param_2 * 0x80 + *param_1);
  if (puVar3 != (undefined4 *)0x0) {
    for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return param_2;
}



undefined4 * __thiscall FUN_102587f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10455cb4;
  FUN_100918b0();
  FUN_100918b0();
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_10258830(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_80 [64];
  undefined1 local_40 [64];
  
  if (param_1 != 0) {
    iVar1 = FUN_102dde40();
    while (iVar1 != 0) {
      uVar2 = FUN_102ddbb0(0x40);
      FUN_102db010(local_80,uVar2);
      uVar3 = 0x40;
      uVar2 = FUN_102df740(0,&DAT_103b65cf);
      FUN_102db010(local_40,uVar2,uVar3);
      FUN_102586b0(*(undefined4 *)(param_2 + 0xc),local_80);
      iVar1 = FUN_102dde50();
    }
  }
  return;
}



void __fastcall FUN_102588b0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 != 0) {
    FUN_102de100(&DAT_10456074);
  }
  if (DAT_1054ca38 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DAT_1054ca38 + 4;
  }
  cVar1 = FUN_102dff80(iVar2,"scripts/tips.txt",&DAT_103cd9f0);
  if (cVar1 == '\0') {
    FUN_102df1f0();
    return;
  }
  iVar2 = param_1 + 0x174;
  uVar3 = FUN_102de890("SurvivorTips",0);
  FUN_10258830(uVar3,iVar2);
  param_1 = param_1 + 0x188;
  uVar3 = FUN_102de890("InfectedTips",0);
  FUN_10258830(uVar3,param_1);
  FUN_102df1f0();
  return;
}



undefined4 * __thiscall FUN_10258950(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10292f60(param_2,"tippanel");
  *param_1 = &PTR_FUN_10455cb4;
  if (DAT_105bb0a1 == '\0') {
    DAT_105bb0a1 = '\x01';
    iVar1 = FUN_10288960("CTipPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10258550;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bb0a2 == '\0') {
    DAT_105bb0a2 = '\x01';
    iVar1 = FUN_1028eae0("CTipPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10258550;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bb0a3 == '\0') {
    DAT_105bb0a3 = '\x01';
    iVar1 = FUN_102889a0("CTipPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10258550;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x69] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x5c] = 0;
  FUN_102588b0();
  return param_1;
}



int FUN_10258a90(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_101c4310();
  iVar2 = (**(code **)(*piVar1 + 0x14))("transition_stats");
  if (iVar2 == 0) {
    return 0;
  }
  return iVar2 + -0x200;
}



undefined1 __fastcall FUN_10258bf0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x255);
}



void __thiscall FUN_10258c00(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  *(char *)(param_1 + 0x225) = (char)param_2;
  FUN_101804a0(param_2);
  for (iVar1 = FUN_1026b030(); iVar1 != -1; iVar1 = FUN_10171a10(iVar1)) {
    iVar2 = FUN_102122d0(iVar1);
    *(char *)(iVar2 + 0x109) = (char)param_2;
  }
  return;
}



void FUN_10258c50(void)

{
  FUN_10253bd0();
  FUN_10258600();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_10258d10(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  if ((*(int *)(param_1 + 0x230) != 0) && (*(char *)(param_1 + 0x255) != '\0')) {
    fVar2 = (float10)Plat_FloatTime();
    if ((float10)0.1 < fVar2 - (float10)_DAT_1051b4f0) {
      _DAT_1051b4f0 = (float)fVar2;
      iVar1 = FUN_1029f090();
      FUN_1028f750(iVar1 + 1);
      return 1;
    }
  }
  return 0;
}



void __fastcall FUN_10258d90(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_105c5e44 + 0x40))(param_1[0x99]);
  (**(code **)(*param_1 + 0x9c))(uVar1);
  return;
}



void __fastcall FUN_10258dc0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int local_308;
  int local_304 [59];
  undefined1 auStack_218 [24];
  undefined1 auStack_200 [228];
  undefined1 auStack_11c [284];
  
  if (DAT_10548328 != 0) {
    local_308 = 0;
    iVar1 = FUN_1021c3d0(&local_308);
    local_304[0] = 0;
    if (local_308 != 0) {
      iVar3 = *DAT_105c5e48;
      uVar2 = FUN_102df740("DisplayTitle",&DAT_103b65cf);
      iVar3 = (**(code **)(iVar3 + 8))(uVar2);
      if (iVar3 != 0) {
        local_304[0] = iVar3;
      }
    }
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar4 = *DAT_105c5e48;
      uVar2 = FUN_102df740("DisplayName",&DAT_103b65cf);
      iVar4 = (**(code **)(iVar4 + 8))(uVar2);
      if (iVar4 != 0) {
        iVar3 = iVar4;
      }
    }
    if (local_304[0] != 0) {
      if (iVar3 == 0) {
        (**(code **)(*param_1 + 0x344))("NextMap",local_304[0]);
        return;
      }
      iVar1 = *DAT_105c5e48;
      uVar2 = (**(code **)(iVar1 + 8))("#L4D_s_loading",2,local_304[0],iVar3);
      (**(code **)(iVar1 + 0x24))(DAT_105c5e48,local_304,0x100,uVar2);
      (**(code **)(*param_1 + 0x344))("NextMap",local_304);
      return;
    }
    if (((iVar3 == 0) && (local_308 != 0)) && (iVar1 != 0)) {
      iVar1 = *DAT_105c5e48;
      uVar7 = 0x100;
      puVar6 = auStack_200;
      uVar2 = FUN_102df740("DisplayTitle",&DAT_103b65cf);
      (**(code **)(iVar1 + 0x10))(uVar2,puVar6,uVar7);
      iVar1 = *DAT_105c5e48;
      uVar7 = 0x100;
      piVar5 = local_304 + -2;
      uVar2 = FUN_102df740("DisplayName",&DAT_103b65cf);
      (**(code **)(iVar1 + 0x10))(uVar2,piVar5,uVar7);
      iVar1 = *DAT_105c5e48;
      uVar2 = (**(code **)(iVar1 + 8))("#L4D_s_loading",2,auStack_218,local_304 + -5);
      (**(code **)(iVar1 + 0x24))(DAT_105c5e48,auStack_11c,0x100,uVar2);
      (**(code **)(*param_1 + 0x344))("NextMap",auStack_11c);
      return;
    }
    (**(code **)(*param_1 + 0x344))("NextMap",&DAT_103c6910);
  }
  return;
}



undefined4 * __thiscall FUN_102590d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10456124;
  param_1[0x80] = &PTR_LAB_104560e4;
  FUN_10258c00(0);
  if (param_1[0x8b] != 0) {
    FUN_102df1f0();
    param_1[0x8b] = 0;
  }
  FUN_102d7800();
  FUN_10257dc0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10259130(int param_1)

{
  int *piVar1;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if (*(char *)(param_1 + 0x224) != '\0') {
    piVar1 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
    FUN_101718e0(&iStack_8,&iStack_c);
    iStack_4 = iStack_8 + -1;
    (**(code **)(*piVar1 + 0x198))
              (*(undefined4 *)(param_1 + 0x21c),0,0,iStack_8,iStack_c,0,0,(float)iStack_4,
               (float)(iStack_c + -1),iStack_8,iStack_c,0,1,1);
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  return;
}



undefined4 __thiscall FUN_102591f0(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  
  iVar10 = DAT_10548328;
  if ((DAT_10548328 == 0) || (3 < param_2)) {
    return 0;
  }
  iVar4 = FUN_102de0e0(0x24);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_102de100(&DAT_103eb4d4);
  }
  uVar6 = (**(code **)(param_3[2] + 0x24))();
  uVar7 = (**(code **)(*(int *)(iVar10 + 0x5d8) + 0x38))(uVar6);
  FUN_101fb820();
  uVar8 = FUN_10362b70();
  uVar9 = FUN_10208c60(uVar6);
  iVar4 = param_3[0x723];
  cVar3 = *(char *)((int)param_3 + 0x11f);
  if ((cVar3 != '\0') || (param_2 = 1, *(char *)((int)param_3 + 0x1b7d) == '\0')) {
    param_2 = 0;
  }
  iVar1 = param_3[0x658];
  FUN_102def10("playerIndex",uVar6);
  FUN_102def10("health",uVar7);
  FUN_102def10("healthbuffer",uVar8);
  FUN_102def10("maxhealth",uVar9);
  FUN_102def10("isGoingToDie",(char)iVar4);
  FUN_102def10("isIncapacitated",param_2);
  FUN_102def10("isAlive",cVar3 == '\0');
  FUN_102def10("character",iVar1);
  uVar2 = FUN_101eacf0();
  FUN_102def10(&DAT_10448d78,uVar2);
  uVar7 = (**(code **)(*(int *)(iVar10 + 0x5d8) + 0x20))(uVar6);
  cVar3 = (**(code **)(*param_3 + 0x3ec))();
  if (cVar3 != '\0') {
    iVar10 = ___RTDynamicCast(param_3,0,&PTR_PTR_1051415c,&PTR_PTR_104ff478,0);
    if ((iVar10 != 0) && (*(int *)(iVar10 + 0x2528) < 1)) {
      uVar7 = FUN_102200d0(param_3[0x658]);
    }
  }
  FUN_102dee10(&DAT_103ca170,uVar7);
  if (*(int *)(DAT_105b2dfc + 0x30) == 0) {
    iVar10 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x28))(uVar6);
    if (iVar10 < 1) {
      cVar3 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x18))();
      if (cVar3 == '\0') {
        FUN_102dee10(&DAT_1041a930,&DAT_103b65cf);
      }
      else {
        FUN_102dee10(&DAT_1041a930,"#L4D_Scoreboard_Bot");
      }
    }
    else {
      uVar6 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x28))(uVar6);
      FUN_102def10(&DAT_1041a930,uVar6);
    }
  }
  else {
    uVar6 = FUN_102201d0(param_3[0x62a]);
    FUN_102dee10(&DAT_1041a930,uVar6);
  }
  (**(code **)(**(int **)(iVar1 + 0x240 + param_1 * 4) + 0x390))(uVar5);
  FUN_102df1f0();
  return 1;
}



void __thiscall FUN_10259490(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar2 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x130))();
    FUN_10258560(iVar3 == 3);
    iVar7 = 1;
    iVar3 = 0;
    if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
      do {
        if (3 < iVar3) break;
        piVar4 = (int *)FUN_1016d050(iVar7);
        if (((((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0x220))(), cVar1 != '\0'))
             && (piVar4 != piVar2)) &&
            ((cVar1 = (**(code **)(piVar4[2] + 0x20))(), cVar1 == '\0' &&
             (iVar5 = (**(code **)(*piVar4 + 0x130))(), iVar5 == 2)))) &&
           (cVar1 = FUN_102591f0(iVar3,piVar4,param_2), cVar1 != '\0')) {
          iVar3 = iVar3 + 1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 <= *(int *)(PTR_DAT_10503500 + 0x14));
    }
    if (((*(int *)(param_1 + 0x228) == 2) && (iVar7 = (**(code **)(*piVar2 + 0x130))(), iVar7 == 2))
       && (cVar1 = FUN_102591f0(iVar3,piVar2,param_2), cVar1 != '\0')) {
      iVar3 = iVar3 + 1;
    }
    if (iVar3 < 4) {
      puVar6 = (undefined4 *)(param_1 + 0x240 + iVar3 * 4);
      iVar3 = 4 - iVar3;
      do {
        (**(code **)(*(int *)*puVar6 + 0x80))(0);
        puVar6 = puVar6 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}



void __thiscall FUN_102595c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x22c) != 0) {
    FUN_102df1f0();
    *(undefined4 *)(param_1 + 0x22c) = 0;
  }
  uVar1 = FUN_102defc0();
  *(undefined4 *)(param_1 + 0x22c) = uVar1;
  *(undefined4 *)(param_1 + 0x228) = param_2;
  FUN_10252e20();
  puVar3 = (undefined4 *)(param_1 + 0x240);
  iVar2 = 4;
  do {
    (**(code **)(*(int *)*puVar3 + 0xf8))(0,0);
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  ppuVar5 = &PTR_PTR_1051a298;
  ppuVar4 = &PTR_PTR_104fb0bc;
  iVar6 = iVar2;
  uVar1 = FUN_1027eb00("death",0);
  iVar2 = ___RTDynamicCast(uVar1,iVar2,ppuVar4,ppuVar5,iVar6);
  if (iVar2 != 0) {
    FUN_1024c6f0(param_3);
  }
  FUN_10258dc0();
  FUN_10259490(param_3);
  uVar1 = FUN_100f6ba0();
  iVar2 = ___RTDynamicCast(uVar1,0,&PTR_PTR_105083b8,&PTR_PTR_10512edc,0);
  if (iVar2 != 0) {
    FUN_101d8aa0();
  }
  return;
}



void __fastcall FUN_102596a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x22c) == 0) {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102de100(&DAT_103eb4d4);
    }
    *(undefined4 *)(param_1 + 0x22c) = uVar2;
  }
  if (*(int *)(param_1 + 0x228) == 0) {
    *(undefined4 *)(param_1 + 0x228) = 2;
  }
  FUN_10252e20();
  puVar3 = (undefined4 *)(param_1 + 0x240);
  iVar1 = 4;
  do {
    (**(code **)(*(int *)*puVar3 + 0xf8))(0,0);
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  ppuVar5 = &PTR_PTR_1051a298;
  ppuVar4 = &PTR_PTR_104fb0bc;
  iVar6 = iVar1;
  uVar2 = FUN_1027eb00("death",0);
  iVar1 = ___RTDynamicCast(uVar2,iVar1,ppuVar4,ppuVar5,iVar6);
  if (iVar1 != 0) {
    FUN_1024c6f0(*(undefined4 *)(param_1 + 0x22c));
  }
  FUN_10258dc0();
  FUN_10259490(*(undefined4 *)(param_1 + 0x22c));
  return;
}



void FUN_10259940(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("CTransitionStatsPanel");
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
  FUN_10353590(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



void FUN_102599c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105bb0cb == '\0') {
    DAT_105bb0cb = '\x01';
    iVar1 = FUN_1028eae0("CTransitionStatsPanel");
    local_18 = "statpanel_y_in_vsmode";
    local_14 = "m_iStatPanelYInVersusMode";
    local_10 = "proportional_float";
    local_c = &DAT_103eeca4;
    local_4 = &LAB_10258a80;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10259a20(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  FUN_10257c00(param_2,"transition_stats");
  *param_1 = &PTR_FUN_10456124;
  param_1[0x80] = &PTR_LAB_104560e4;
  if (DAT_105bb0b4 == '\0') {
    DAT_105bb0b4 = '\x01';
    iVar1 = FUN_10288960("CTransitionStatsPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10258a70;
    uVar2 = FUN_10288960("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bb0b5 == '\0') {
    DAT_105bb0b5 = '\x01';
    iVar1 = FUN_1028eae0("CTransitionStatsPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10258a70;
    uVar2 = FUN_1028eae0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bb0b6 == '\0') {
    DAT_105bb0b6 = '\x01';
    iVar1 = FUN_102889a0("CTransitionStatsPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10258a70;
    uVar2 = FUN_102889a0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = 0;
  if (DAT_105bb0c8 == '\0') {
    DAT_105bb0c8 = '\x01';
    FUN_10259940("DisconnectedFromGame",&LAB_102cf520,0,0,0,0,0,0,0,0);
  }
  if (DAT_105bb0c9 == '\0') {
    DAT_105bb0c9 = '\x01';
    FUN_10259940("LoadedIntoGame",&LAB_102d4150,0,0,0,0,0,0,0,0);
  }
  if (DAT_105bb0ca == '\0') {
    DAT_105bb0ca = '\x01';
    FUN_10259940("HideAsLoadingPanel",&LAB_102cf4f0,0,0,0,0,0,0,0,0);
  }
  FUN_102d7c00(0,0,1);
  FUN_102599c0();
  FUN_1027b550("ClientScheme");
  FUN_1027fc60(1);
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x96] = 0xffffffff;
  param_1[0x94] = 0;
  *(undefined1 *)(param_1 + 0x95) = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  *(undefined1 *)((int)param_1 + 0x255) = 0;
  iVar3 = FUN_10001090(0x1a8);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10253ed0(param_1,"SurvivorHighlightStatsPanel",
                         "resource/UI/TransitionStatsSurvivorHighlight.res");
  }
  param_1[0x8f] = uVar2;
  puVar4 = param_1 + 0x90;
  do {
    iVar3 = FUN_10001090(0x1d0);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      pcVar5 = "resource/UI/TransitionStatsSurvivorPlayer.res";
      uVar2 = FUN_100a85f0("Survivor%d",iVar1 + 1,"resource/UI/TransitionStatsSurvivorPlayer.res");
      uVar2 = FUN_10252ea0(param_1,uVar2,pcVar5);
    }
    *puVar4 = uVar2;
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 4);
  iVar1 = FUN_10001090(0x1a8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10258950(param_1);
  }
  param_1[0x8e] = uVar2;
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("UnlitGeneric");
  }
  FUN_102dee10("$basetexture","_rt_SmallFB0");
  FUN_102def10("$nocull",1);
  FUN_102def10("$nofog",1);
  FUN_102def10("$ignorez",1);
  FUN_102def10("$linearwrite",1);
  FUN_102def10("$gammacolorread",1);
  FUN_102d7870("FreezeFrame_FullScreen",uVar2);
  (**(code **)(*(int *)param_1[0x87] + 0x94))();
  FUN_10295b40("Resource/UI/TransitionStatsSurvivor.res",0,0,0);
  *(undefined1 *)((int)param_1 + 0x225) = 0;
  return param_1;
}



void __thiscall FUN_10259d90(int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int unaff_retaddr;
  
  if (param_2 == -1) {
    iVar1 = *param_1;
    param_2 = (**(code **)(*DAT_105c5e48 + 8))("#L4D_VSScoreboard_Unplayed");
    pcVar2 = *(code **)(iVar1 + 0x36c);
  }
  else {
    pcVar2 = *(code **)(*param_1 + 0x368);
  }
  (*pcVar2)("YourSurvivor",param_2);
  if (unaff_retaddr == -1) {
    iVar1 = *param_1;
    uVar3 = (**(code **)(*DAT_105c5e48 + 8))("#L4D_VSScoreboard_Unplayed");
    (**(code **)(iVar1 + 0x36c))("EnemySurvivor",uVar3);
    return;
  }
  (**(code **)(*param_1 + 0x368))("EnemySurvivor",unaff_retaddr);
  return;
}



void __fastcall FUN_10259e20(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  
  (**(code **)(*param_1 + 0x360))("DistanceLabel",0);
  (**(code **)(*param_1 + 0x360))("DistanceAmount",0);
  (**(code **)(*param_1 + 0x360))("HealthLabel",0);
  (**(code **)(*param_1 + 0x360))("HealthAmount",0);
  (**(code **)(*param_1 + 0x360))("SurvivalMultLabel",0);
  (**(code **)(*param_1 + 0x360))("SurvivalMultAmount",0);
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_10508438;
  ppuVar5 = &PTR_PTR_104fb0bc;
  uVar4 = 0;
  uVar1 = FUN_1027eb00("ModeTitle",0);
  piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,ppuVar5,ppuVar6,uVar7);
  if (piVar2 != (int *)0x0) {
    if (((char)param_1[0x61] != '\0') ||
       (pcVar3 = "#L4D_VSScoreboard_Title", *(char *)((int)param_1 + 0x185) != '\0')) {
      pcVar3 = "#L4D_vs_CampaignScores";
    }
    (**(code **)(*piVar2 + 0x32c))(pcVar3);
  }
  return;
}



void __thiscall
FUN_10259ef0(int *param_1,undefined4 param_2,float param_3,char param_4,char param_5,char param_6)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 auStack_25c [4];
  undefined1 local_258 [8];
  undefined1 local_250 [588];
  
  if (param_4 == '\0') {
    if (param_5 == '\0') {
      pcVar3 = "+%.0f";
    }
    else {
      pcVar3 = "+%.0f%%";
    }
  }
  else if (param_6 == '\0') {
    pcVar3 = "x%.2f";
  }
  else {
    pcVar3 = "x%.0f";
  }
  FUN_102db0e0(local_258,8,pcVar3,(double)param_3);
  (**(code **)(*DAT_105c5e48 + 0x10))(local_258,local_250,0x10);
  iVar1 = *DAT_105c5e48;
  uVar2 = (**(code **)(iVar1 + 8))(param_2,auStack_25c);
  (**(code **)(iVar1 + 0x24))(DAT_105c5e48,local_250,0x200,L"%s1 %s2",2,uVar2);
  (**(code **)(*param_1 + 0x344))("StatAnimationBreakdownLabel",local_250);
  (**(code **)(*param_1 + 0x360))("StatAnimationBreakdownLabel",1);
  (**(code **)(*param_1 + 0x360))("TeamWinLabel",0);
  return;
}



void __fastcall FUN_10259ff0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e44;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x4c))(uVar2);
  *(undefined1 *)(param_1 + 0x61) = 1;
  FUN_10259e20();
  return;
}



void __fastcall FUN_1025a020(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_1050ee68;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  uVar2 = FUN_1027eb00("MapImage",0);
  uVar2 = ___RTDynamicCast(uVar2,uVar3,ppuVar4,ppuVar5,uVar6);
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_1050ee68;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x184) = uVar2;
  uVar2 = FUN_1027eb00("MapScrim",0);
  uVar2 = ___RTDynamicCast(uVar2,uVar3,ppuVar4,ppuVar5,uVar6);
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_10508438;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x188) = uVar2;
  uVar2 = FUN_1027eb00("YourTeamValue",0);
  uVar2 = ___RTDynamicCast(uVar2,uVar3,ppuVar4,ppuVar5,uVar6);
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_10508438;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x18c) = uVar2;
  uVar2 = FUN_1027eb00("EnemyTeamValue",0);
  uVar2 = ___RTDynamicCast(uVar2,uVar3,ppuVar4,ppuVar5,uVar6);
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_10508438;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  *(undefined4 *)(param_1 + 400) = uVar2;
  uVar2 = FUN_1027eb00("MaxScoreValue",0);
  uVar2 = ___RTDynamicCast(uVar2,uVar3,ppuVar4,ppuVar5,uVar6);
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_1051b704;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x194) = uVar2;
  uVar2 = FUN_1027eb00("YourTeamMeter",0);
  uVar2 = ___RTDynamicCast(uVar2,uVar3,ppuVar4,ppuVar5,uVar6);
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_1051b704;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x1a4) = uVar2;
  uVar2 = FUN_1027eb00("EnemyTeamMeter",0);
  uVar2 = ___RTDynamicCast(uVar2,uVar3,ppuVar4,ppuVar5,uVar6);
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_10508438;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x1a8) = uVar2;
  uVar2 = FUN_1027eb00("YourTeamLabel",0);
  uVar2 = ___RTDynamicCast(uVar2,uVar3,ppuVar4,ppuVar5,uVar6);
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_10508438;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x198) = uVar2;
  uVar2 = FUN_1027eb00("EnemyTeamLabel",0);
  uVar2 = ___RTDynamicCast(uVar2,uVar3,ppuVar4,ppuVar5,uVar6);
  uVar6 = 0;
  ppuVar5 = &PTR_PTR_10508438;
  ppuVar4 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x19c) = uVar2;
  uVar2 = FUN_1027eb00("MaxScoreLabel",0);
  uVar2 = ___RTDynamicCast(uVar2,uVar3,ppuVar4,ppuVar5,uVar6);
  *(undefined4 *)(param_1 + 0x1a0) = uVar2;
  if (*(int **)(param_1 + 0x18c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18c) + 0x32c))(&DAT_103b65cf);
  }
  if (*(int **)(param_1 + 400) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 400) + 0x32c))(&DAT_103b65cf);
  }
  if (*(int **)(param_1 + 0x194) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x194) + 0x32c))(&DAT_103b65cf);
  }
  if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1a4) + 0x80))(0);
    (**(code **)(**(int **)(param_1 + 0x1a4) + 0x328))(0);
  }
  if (*(int **)(param_1 + 0x1a8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1a8) + 0x80))(0);
    (**(code **)(**(int **)(param_1 + 0x1a8) + 0x328))(0);
  }
  if (DAT_1054c5f8 != 0) {
    cVar1 = FUN_1021c160();
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x1ac) = 1;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x1ac) = 0;
  return;
}



void __fastcall FUN_1025a2a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = "../vgui/maps/any";
  if (*(int *)(param_1 + 0x170) != 0) {
    iVar1 = FUN_1021c450(*(int *)(param_1 + 0x170),0);
    if (iVar1 != 0) {
      uVar2 = FUN_102df740("Image",&DAT_103b65cf);
      pcVar3 = (char *)FUN_100a85f0("../vgui/%s",uVar2);
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
        pcVar4 = pcVar3;
      }
    }
  }
  if (*(int *)(param_1 + 0x184) != 0) {
    FUN_1028f730(1);
    (**(code **)(**(int **)(param_1 + 0x184) + 0x328))(pcVar4);
  }
  return;
}



undefined4 FUN_1025a320(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = 1;
  *param_2 = 2;
  piVar1 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x130))();
  iVar3 = FUN_1021c640(uVar2);
  if (iVar3 == 1) {
    *param_1 = 1;
    *param_2 = 2;
    return 1;
  }
  *param_1 = 2;
  *param_2 = 1;
  return 1;
}



void __thiscall FUN_1025a390(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_2 + 4))();
  iVar2 = FUN_102da0e0("round_start_pre_entity",uVar1);
  if (iVar2 == 0) {
                    // WARNING: Could not recover jumptable at 0x1025a3c2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(param_1 + -0x14) + 0x28))();
    return;
  }
  return;
}



void __fastcall FUN_1025a3d0(int param_1)

{
  char cVar1;
  
  FUN_10257de0();
  if (DAT_1054c5f8 != 0) {
    cVar1 = FUN_1021c170();
    if (*(char *)(param_1 + 0x248) != cVar1) {
      (**(code **)(*(int *)(param_1 + 0x200) + 0x28))(0);
    }
  }
  return;
}



undefined4 * __thiscall FUN_1025a610(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10292f60(param_2,param_3);
  *param_1 = &PTR_FUN_1045670c;
  if (DAT_105bb324 == '\0') {
    DAT_105bb324 = '\x01';
    iVar1 = FUN_10288960("CVersusModeScoreboard");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10259d40;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bb330 == '\0') {
    DAT_105bb330 = '\x01';
    iVar1 = FUN_1028eae0("CVersusModeScoreboard");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10259d40;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bb331 == '\0') {
    DAT_105bb331 = '\x01';
    iVar1 = FUN_102889a0("CVersusModeScoreboard");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10259d40;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x12],0xfa);
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0xffffffff;
  param_1[0x65] = 0;
  param_1[0x6a] = 0;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"TeamYourScoreSurvivors",&DAT_103b65cf);
  }
  param_1[0x6b] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"TeamEnemyScoreSurvivors",&DAT_103b65cf);
  }
  param_1[0x6c] = uVar2;
  *(undefined1 *)(param_1 + 0x61) = 0;
  *(undefined1 *)((int)param_1 + 0x185) = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_1025a790(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1045670c;
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1025a7c0(undefined4 *param_1)

{
  code *pcVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar8;
  float10 extraout_ST1;
  char *pcVar9;
  undefined4 uVar10;
  float local_28 [2];
  undefined1 local_20 [32];
  
  if ((DAT_1054c5f8 == 0) || (10 < (int)param_1[0x65])) {
    return;
  }
  if (*(float *)(PTR_DAT_10503500 + 0xc) < (float)param_1[0x66]) {
    if (param_1[0x6a] == 0) {
      return;
    }
    if ((float)param_1[0x68] == 0.0) {
      return;
    }
    if (*(char *)(param_1 + 0x6e) == '\0') {
      iVar6 = param_1[0x6d];
      if (iVar6 == 0) {
        FUN_10035840(*(float *)(PTR_DAT_10503500 + 0xc) - (float)param_1[0x68],0,
                     ((float)param_1[0x66] - (float)param_1[0x68]) - 0.2,(float)(int)param_1[0x69],
                     (float)(int)param_1[0x67]);
        iVar4 = FUN_10362b70();
      }
      else {
        FUN_10035840(*(float *)(PTR_DAT_10503500 + 0xc) - (float)param_1[0x68],0,
                     ((float)param_1[0x66] - (float)param_1[0x68]) - 0.8,0x3f800000,0x40800000);
        iVar4 = FUN_10362b70();
        if (iVar6 <= iVar4) {
          iVar4 = iVar6;
        }
        iVar4 = param_1[0x69] * iVar4;
      }
    }
    else {
      iVar4 = param_1[0x67];
    }
    FUN_102db0e0(local_28,8,&DAT_103c6ab4,iVar4);
    if ((iVar4 != param_1[0x6f]) &&
       (param_1[0x6f] = iVar4, (float)param_1[0x70] < *(float *)(PTR_DAT_10503500 + 0xc))) {
      FUN_101a2600();
      FUN_1015ea50(local_20,0xffffffff,"Hint.LittleReward",0,0,0);
      param_1[0x70] = *(float *)(DAT_105bb26c + 0x2c) + *(float *)(PTR_DAT_10503500 + 0xc);
      FUN_101a22e0();
    }
    param_1[100] = iVar4;
    (**(code **)(*(int *)param_1[0x6a] + 0x32c))(local_28);
    return;
  }
  param_1[0x68] = 0;
  switch(param_1[0x65]) {
  case 1:
    param_1[0x69] = param_1[0x67];
    uVar7 = FUN_10362b70();
    uVar10 = 1;
    pcVar9 = "#L4D_VSScoreboard_Distance";
    fVar8 = extraout_ST0;
    goto LAB_1025a9ce;
  case 2:
  case 4:
  case 6:
  case 8:
    param_1[0x68] = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    fVar2 = *(float *)(DAT_105bb224 + 0x2c) + *(float *)(PTR_DAT_10503500 + 0xc);
    break;
  case 3:
    param_1[0x69] = param_1[0x67];
    uVar7 = FUN_10362b70();
    uVar10 = 0;
    pcVar9 = "#L4D_VSScoreboard_Health";
    fVar8 = extraout_ST0_00;
LAB_1025a9ce:
    param_1[0x67] = uVar7;
    FUN_10259ef0(pcVar9,(float)fVar8,0,uVar10,1);
    fVar2 = *(float *)(DAT_105bb194 + 0x2c) + *(float *)(PTR_DAT_10503500 + 0xc);
    break;
  case 5:
    param_1[0x69] = param_1[0x67];
    uVar7 = FUN_10362b70();
    param_1[0x6d] = uVar7;
    fVar8 = extraout_ST0_01;
    if (extraout_ST1 < extraout_ST0_01) {
      uVar7 = FUN_10362b70();
      param_1[0x67] = uVar7;
      fVar8 = extraout_ST0_02;
    }
    FUN_10259ef0("#L4D_VSScoreboard_SurvivalMult",(float)fVar8,1,0,1);
    fVar2 = *(float *)(DAT_105bb1dc + 0x2c) + *(float *)(PTR_DAT_10503500 + 0xc);
    break;
  case 7:
    fVar8 = (float10)FUN_1021bd70();
    local_28[0] = (float)fVar8;
    param_1[0x69] = param_1[0x67];
    *(undefined1 *)(param_1 + 0x6e) = 1;
    param_1[0x6d] = 0;
    FUN_100aee00((float)(fVar8 * (float10)(int)param_1[0x67]));
    uVar7 = FUN_10362b70();
    param_1[0x67] = uVar7;
    FUN_10259ef0("#L4D_vs_MapDifficultyModifier",local_28[0],1,0,0);
    fVar2 = *(float *)(DAT_105bb194 + 0x2c) + *(float *)(PTR_DAT_10503500 + 0xc);
    break;
  case 9:
    *(undefined1 *)((int)param_1 + 0x185) = 1;
    FUN_10259e20();
    param_1[0x65] = 0;
    FUN_1025b6e0();
    param_1[0x65] = 9;
    fVar2 = *(float *)(PTR_DAT_10503500 + 0xc) + 5.0;
    break;
  default:
    piVar5 = (int *)thunk_FUN_1005dfb0(param_1[0x60]);
    if (piVar5 != (int *)0x0) {
      iVar6 = (**(code **)(*piVar5 + 0x130))();
      if (iVar6 == 2) {
        param_1[0x62] = param_1[0x67];
      }
      else {
        param_1[99] = param_1[0x67];
      }
    }
    param_1[0x65] = param_1[0x65] + 1;
    param_1[0x66] = 0;
    pcVar1 = *(code **)*param_1;
    param_1[0x6d] = 0;
    *(undefined1 *)(param_1 + 0x6e) = 0;
    *(undefined1 *)(param_1 + 0x61) = 0;
    *(undefined1 *)((int)param_1 + 0x185) = 0;
    iVar6 = *DAT_105c5e44;
    uVar7 = (*pcVar1)(0xfa);
    (**(code **)(iVar6 + 0x48))(uVar7);
    return;
  }
  param_1[0x65] = param_1[0x65] + 1;
  param_1[0x66] = fVar2;
  if (param_1[0x65] != 9) {
    return;
  }
  cVar3 = FUN_1021c4b0();
  if (cVar3 != '\0') {
    iVar6 = FUN_1021c620(1,0);
    iVar4 = FUN_1021c620(2,0);
    if ((-1 < iVar6) && (-1 < iVar4)) {
      return;
    }
  }
  param_1[0x65] = param_1[0x65] + 1;
  return;
}



undefined4 * __thiscall FUN_1025ac80(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10257c00(param_2,"fullscreen_vs_scoreboard");
  *param_1 = &PTR_FUN_10456c14;
  param_1[0x80] = &PTR_LAB_10456bd4;
  if (DAT_105bb33c == '\0') {
    DAT_105bb33c = '\x01';
    iVar1 = FUN_10288960("CFullscreenVersusModeScoreboard");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10259d50;
    uVar2 = FUN_10288960("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bb348 == '\0') {
    DAT_105bb348 = '\x01';
    iVar1 = FUN_1028eae0("CFullscreenVersusModeScoreboard");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10259d50;
    uVar2 = FUN_1028eae0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bb349 == '\0') {
    DAT_105bb349 = '\x01';
    iVar1 = FUN_102889a0("CFullscreenVersusModeScoreboard");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10259d50;
    uVar2 = FUN_102889a0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



undefined4 * __thiscall FUN_1025ad50(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10456c14;
  param_1[0x80] = &PTR_LAB_10456bd4;
  FUN_10257dc0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1025ad80(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_10257c00(0,"vs_shutting_down");
  *param_1 = &PTR_FUN_1045708c;
  param_1[0x80] = &PTR_LAB_1045704c;
  if (DAT_105bb354 == '\0') {
    DAT_105bb354 = '\x01';
    iVar1 = FUN_10288960("CVsModeShutdown");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10259d60;
    uVar2 = FUN_10288960("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bb360 == '\0') {
    DAT_105bb360 = '\x01';
    iVar1 = FUN_1028eae0("CVsModeShutdown");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10259d60;
    uVar2 = FUN_1028eae0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bb361 == '\0') {
    DAT_105bb361 = '\x01';
    iVar1 = FUN_102889a0("CVsModeShutdown");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10259d60;
    uVar2 = FUN_102889a0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101d53c0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  return param_1;
}



undefined4 * __thiscall FUN_1025ae60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1045708c;
  param_1[0x80] = &PTR_LAB_1045704c;
  FUN_10257dc0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1025ae90(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10292f60(param_2,param_3);
  *param_1 = &PTR_FUN_104574c4;
  if (DAT_105bb36c == '\0') {
    DAT_105bb36c = '\x01';
    iVar1 = FUN_10288960("CMultiMapVersusModeScoreboardRow");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10259d70;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bb378 == '\0') {
    DAT_105bb378 = '\x01';
    iVar1 = FUN_1028eae0("CMultiMapVersusModeScoreboardRow");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10259d70;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bb379 == '\0') {
    DAT_105bb379 = '\x01';
    iVar1 = FUN_102889a0("CMultiMapVersusModeScoreboardRow");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10259d70;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5c] = 0;
  param_1[0x5e] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  *(undefined1 *)(param_1 + 0x6b) = 0;
  return param_1;
}



undefined4 * __thiscall FUN_1025afb0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104574c4;
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1025afe0(undefined4 *param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  param_1[0x5c] = param_2;
  iVar2 = FUN_1021c450(param_2,0);
  iVar3 = FUN_1021c380(0);
  if (iVar3 == iVar2) {
    pcVar1 = *(code **)*param_1;
    *(undefined1 *)(param_1 + 0x5d) = 1;
    iVar2 = *DAT_105c5e44;
    uVar4 = (*pcVar1)(0x32);
    (**(code **)(iVar2 + 0x48))(uVar4);
    FUN_1025a020();
    return;
  }
  pcVar1 = *(code **)*param_1;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  iVar2 = *DAT_105c5e44;
  uVar4 = (*pcVar1)(0xfa);
  (**(code **)(iVar2 + 0x48))(uVar4);
  FUN_1025a020();
  return;
}



void __thiscall FUN_1025b070(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_retaddr;
  undefined4 local_8;
  
  param_1[0x5f] = param_2;
  param_1[0x60] = param_3;
  uVar6 = DAT_1051b678;
  local_8 = DAT_1051b678;
  cVar1 = FUN_1021c4b0();
  uVar5 = DAT_1051b67c;
  if (cVar1 == '\0') {
    if ((char)param_1[0x5d] == '\0') goto LAB_1025b16c;
  }
  else if (param_1[0x5c] != 0) goto LAB_1025b16c;
  local_8 = DAT_1051b67c;
  uVar6 = uVar5;
  if (((char)param_1[0x6b] != '\0') && (DAT_1054c5f8 != 0)) {
    uVar5 = (**(code **)(*param_1 + 0x94))(0,&PTR_PTR_104fb0bc,&PTR_PTR_1051b724,0);
    iVar2 = ___RTDynamicCast(uVar5);
    if ((iVar2 != 0) &&
       ((iVar2 = *(int *)(iVar2 + 0x22c), iVar2 != 0 &&
        (piVar3 = (int *)thunk_FUN_1005dfb0(0xffffffff), piVar3 != (int *)0x0)))) {
      if (param_3 < param_2) {
        iVar4 = (**(code **)(*piVar3 + 0x130))();
        if ((iVar4 == 2) || (8 < *(int *)(iVar2 + 0x194))) {
          uVar6 = DAT_1051b680;
        }
      }
      else if ((param_2 < param_3) &&
              ((iVar4 = (**(code **)(*piVar3 + 0x130))(), iVar4 != 2 ||
               (8 < *(int *)(iVar2 + 0x194))))) {
        local_8 = DAT_1051b680;
      }
    }
  }
LAB_1025b16c:
  if ((int *)param_1[99] != (int *)0x0) {
    iVar2 = *(int *)param_1[99];
    uVar5 = FUN_100a85f0(&DAT_103c6ab4,param_2);
    (**(code **)(iVar2 + 0x32c))(uVar5);
    (**(code **)(*(int *)param_1[99] + 0xe0))(uVar6);
  }
  if ((int *)param_1[100] != (int *)0x0) {
    iVar2 = *(int *)param_1[100];
    uVar5 = FUN_100a85f0(&DAT_103c6ab4,param_3);
    (**(code **)(iVar2 + 0x32c))(uVar5);
    (**(code **)(*(int *)param_1[100] + 0xe0))(unaff_EBX);
  }
  if ((int *)param_1[0x65] != (int *)0x0) {
    iVar2 = *(int *)param_1[0x65];
    uVar5 = FUN_100a85f0(&DAT_103c6ab4,param_4);
    (**(code **)(iVar2 + 0x32c))(uVar5);
    if (((char)param_1[0x5d] != '\0') || (uVar5 = DAT_1051b678, param_1[0x5c] == 0)) {
      uVar5 = DAT_1051b67c;
    }
    (**(code **)(*(int *)param_1[0x65] + 0xe0))(uVar5);
  }
  if ((int *)param_1[0x66] != (int *)0x0) {
    if (((char)param_1[0x5d] != '\0') || (uVar5 = DAT_1051b678, param_1[0x5c] == 0)) {
      uVar5 = DAT_1051b67c;
    }
    (**(code **)(*(int *)param_1[0x66] + 0xe0))(uVar5);
  }
  if ((int *)param_1[0x67] != (int *)0x0) {
    if (((char)param_1[0x5d] != '\0') || (uVar5 = DAT_1051b678, param_1[0x5c] == 0)) {
      uVar5 = DAT_1051b67c;
    }
    (**(code **)(*(int *)param_1[0x67] + 0xe0))(uVar5);
  }
  if ((int *)param_1[0x68] != (int *)0x0) {
    if (((char)param_1[0x5d] != '\0') || (uVar5 = DAT_1051b678, param_1[0x5c] == 0)) {
      uVar5 = DAT_1051b67c;
    }
    (**(code **)(*(int *)param_1[0x68] + 0xe0))(uVar5);
  }
  if ((param_1[0x69] != 0) && (0 < param_4)) {
    FUN_1034b350((float)param_2 / (float)param_4,*(undefined4 *)(DAT_105bb2d4 + 0x2c));
    (**(code **)(*(int *)param_1[0x69] + 0x80))(1);
    uVar5 = FUN_10362b70();
    FUN_1027f0e0(uVar5);
    (**(code **)(*(int *)param_1[0x69] + 0x328))(local_8);
    (**(code **)(*(int *)param_1[0x69] + 0xe0))(uVar6);
  }
  if ((param_1[0x6a] != 0) && (0 < param_4)) {
    FUN_1034b350((float)param_3 / (float)param_4,*(undefined4 *)(DAT_105bb2d4 + 0x2c));
    (**(code **)(*(int *)param_1[0x6a] + 0x80))(1);
    uVar6 = FUN_10362b70();
    FUN_1027f0e0(uVar6);
    (**(code **)(*(int *)param_1[0x6a] + 0x328))(unaff_retaddr);
    (**(code **)(*(int *)param_1[0x6a] + 0xe0))(unaff_EBP);
  }
  if ((int *)param_1[0x62] != (int *)0x0) {
    if ((param_1[0x5c] == 0) || ((char)param_1[0x5d] != '\0')) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
    (**(code **)(*(int *)param_1[0x62] + 0x80))(uVar6);
  }
  return;
}



undefined4 * __thiscall FUN_1025b470(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_10257c00(param_2,"multimap_vs_scoreboard");
  puVar1 = param_1 + 0x85;
  *puVar1 = &PTR_FUN_103b6774;
  *(undefined1 *)(param_1 + 0x87) = 0;
  param_1[0x86] = 0x2a;
  *param_1 = &PTR_FUN_104579fc;
  param_1[0x80] = &PTR_LAB_104579bc;
  *puVar1 = &PTR_LAB_104579a8;
  if (DAT_105bb384 == '\0') {
    DAT_105bb384 = '\x01';
    iVar2 = FUN_10288960("CMultiMapVersusModeScoreboard");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_10259d80;
    uVar3 = FUN_10288960("CTerrorViewportPanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105bb385 == '\0') {
    DAT_105bb385 = '\x01';
    iVar2 = FUN_1028eae0("CMultiMapVersusModeScoreboard");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_10259d80;
    uVar3 = FUN_1028eae0("CTerrorViewportPanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105bb386 == '\0') {
    DAT_105bb386 = '\x01';
    iVar2 = FUN_102889a0("CMultiMapVersusModeScoreboard");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_10259d80;
    uVar3 = FUN_102889a0("CTerrorViewportPanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  *(undefined1 *)(param_1 + 0x92) = 0;
  *(undefined1 *)(param_1 + 0x87) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(puVar1,"round_start_pre_entity",0);
  return param_1;
}



void __fastcall FUN_1025b660(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x85;
  *param_1 = &PTR_FUN_104579fc;
  param_1[0x80] = &PTR_LAB_104579bc;
  *puVar1 = &PTR_LAB_104579a8;
  *puVar1 = &PTR_FUN_103b6774;
  param_1[0x86] = 0xd;
  if (*(char *)(param_1 + 0x87) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(puVar1);
    }
    *(undefined1 *)(param_1 + 0x87) = 0;
  }
  *puVar1 = &PTR_LAB_103b6718;
  FUN_10257dc0();
  return;
}



void __fastcall FUN_1025b6e0(int *param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_26 [38];
  
  if (param_1[0x65] != 0) {
    FUN_1025a7c0();
    return;
  }
  piVar2 = (int *)thunk_FUN_1005dfb0();
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar7 = piVar2[0x945];
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  else {
    if (iVar7 < 1) {
      return;
    }
    if (2 < iVar7) {
      return;
    }
  }
  uVar3 = FUN_1021c4b0();
  if ((char)param_1[0x61] == '\0') {
    if (*(char *)((int)param_1 + 0x185) == '\0') {
      uVar4 = uVar3 & 0xffffff00;
      goto LAB_1025b750;
    }
  }
  else {
    *(char *)((int)param_1 + 0x185) = (char)uVar3;
  }
  uVar4 = 1;
LAB_1025b750:
  uVar4 = FUN_1021c620(iVar7,uVar4);
  param_1[0x62] = uVar4;
  if (((char)param_1[0x61] == '\0') && (*(char *)((int)param_1 + 0x185) == '\0')) {
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    uVar4 = 1;
  }
  iVar7 = FUN_1021c620(2 - (uint)(iVar7 != 1),uVar4);
  param_1[99] = iVar7;
  FUN_10259d90(param_1[0x62],iVar7);
  if ((*(char *)((int)param_1 + 0x185) == '\0') &&
     (((char)param_1[0x61] == '\0' || ((char)uVar3 == '\0')))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (((char)param_1[0x61] == '\0') && (*(char *)((int)param_1 + 0x185) == '\0')) {
    (**(code **)(*param_1 + 0x360))("TeamFlipExplanationLabel",0);
    if (((int *)param_1[0x5c] != (int *)0x0) && (param_1[0x5d] != 0)) {
      iVar7 = *(int *)param_1[0x5c];
      iVar5 = (**(code **)(*piVar2 + 0x130))();
      (**(code **)(iVar7 + 0x80))(iVar5 == 2);
      iVar7 = *(int *)param_1[0x5d];
      iVar5 = (**(code **)(*piVar2 + 0x130))();
      (**(code **)(iVar7 + 0x80))(iVar5 != 2);
    }
    (**(code **)(*param_1 + 0x368))("healthbonus",*(undefined4 *)(DAT_1054c5f8 + 0x5c));
    FUN_102db0e0(auStack_26 + -10,0x20,&DAT_10457eec,*(undefined4 *)(DAT_1054c5f8 + 0x58));
    (**(code **)(*param_1 + 0x370))("distance",auStack_26 + -10);
    iVar7 = *(int *)(DAT_1054c5f8 + 0x60);
    if (iVar7 != 0) {
      FUN_102db0e0(auStack_26 + -0x12,0x20,&DAT_10457ee8,iVar7);
      (**(code **)(*param_1 + 0x370))("survivalmult",auStack_26 + -0x12);
    }
    if ((int *)param_1[0x5e] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x5e] + 0x80))(0 < iVar7);
    }
    if ((int *)param_1[0x5f] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x5f] + 0x80))(0 < iVar7);
      return;
    }
  }
  else {
    (**(code **)(*param_1 + 0x360))("StatAnimationBreakdownLabel",0);
    if (param_1[99] < param_1[0x62]) {
      if (bVar1) {
        pcVar6 = (char *)(**(code **)(*DAT_105c5e48 + 8))("#L4D_vs_YourTeamWon");
      }
      else {
        pcVar6 = (char *)(**(code **)(*DAT_105c5e48 + 8))("#L4D_vs_YourTeamIsWinning");
        (**(code **)(*param_1 + 0x348))("TeamFlipExplanationLabel","#L4D_vs_Survivors_First");
      }
      uVar8 = 1;
      (**(code **)(*param_1 + 0x360))("TeamWinLabel",1);
      (**(code **)(*param_1 + 0x344))("TeamWinLabel",pcVar6);
      (**(code **)(*param_1 + 0x360))("TeamFlipExplanationLabel",!bVar1);
    }
    else if (param_1[0x62] < param_1[99]) {
      if (bVar1) {
        pcVar6 = (char *)(**(code **)(*DAT_105c5e48 + 8))("#L4D_vs_EnemyTeamWon");
      }
      else {
        pcVar6 = (char *)(**(code **)(*DAT_105c5e48 + 8))("#L4D_vs_EnemyTeamIsWinning");
        (**(code **)(*param_1 + 0x348))("TeamFlipExplanationLabel","#L4D_vs_Infected_First");
      }
      uVar8 = 1;
      (**(code **)(*param_1 + 0x360))("TeamWinLabel",1);
      (**(code **)(*param_1 + 0x344))("TeamWinLabel",pcVar6);
      (**(code **)(*param_1 + 0x360))("TeamFlipExplanationLabel",!bVar1);
    }
    else {
      (**(code **)(*param_1 + 0x360))("TeamFlipExplanationLabel",0);
      pcVar6 = "TeamWinLabel";
      (**(code **)(*param_1 + 0x360))("TeamWinLabel",1);
      (**(code **)(*param_1 + 0x348))("TeamWinLabel","#L4D_vs_TeamsTied");
      uVar8 = 1;
    }
    if (((int *)param_1[0x5c] != (int *)0x0) && (param_1[0x5d] != 0)) {
      (**(code **)(*(int *)param_1[0x5c] + 0x80))(uVar8);
      (**(code **)(*(int *)param_1[0x5d] + 0x80))(pcVar6);
    }
  }
  return;
}



void __fastcall FUN_1025bad0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)thunk_FUN_1005dfb0(param_1[0x60]);
  if (piVar1 != (int *)0x0) {
    if (param_1[0x6a] == 0) {
      (**(code **)(*param_1 + 0xf8))(0,1);
    }
    param_1[0x65] = 0;
    FUN_1025b6e0();
    FUN_10259e20();
    iVar2 = (**(code **)(*piVar1 + 0x130))();
    if (iVar2 == 2) {
      param_1[0x62] = 0;
      param_1[0x6a] = param_1[0x6b];
    }
    else {
      param_1[99] = 0;
      param_1[0x6a] = param_1[0x6c];
    }
    FUN_10259d90(param_1[0x62],param_1[99]);
    param_1[0x66] = 0;
    param_1[0x70] = 0;
    param_1[0x65] = 1;
    param_1[0x67] = 0;
    param_1[0x6d] = 0;
    *(undefined1 *)(param_1 + 0x6e) = 0;
    param_1[0x6f] = 0;
    param_1[100] = 0;
    FUN_1025a7c0();
    iVar2 = *DAT_105c5e44;
    uVar3 = (**(code **)*param_1)(0x32);
    (**(code **)(iVar2 + 0x48))(uVar3);
  }
  return;
}



void __fastcall FUN_1025bbd0(int *param_1)

{
  char cVar1;
  undefined4 unaff_ESI;
  int iVar2;
  int iStack_4;
  
  iVar2 = 0;
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x20c))();
  if (cVar1 != '\0') {
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_102de100("conditions");
      if (iVar2 != 0) {
        FUN_101c4b40(iVar2,"if_split_screen_active");
        FUN_102dcba0("ss_verticalsplit");
        cVar1 = FUN_102dc640();
        if ((cVar1 != '\0') && (*(int *)(iStack_4 + 0x30) != 0)) {
          FUN_101c4b40(iVar2,"if_split_screen_vertical");
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x328))("Resource/UI/FullscreenVersusModeScoreboard.res",0,0,iVar2);
  if (iVar2 != 0) {
    FUN_102df1f0();
  }
  FUN_10257bc0(unaff_ESI);
  return;
}



void __thiscall FUN_1025bc90(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_1051a848;
  ppuVar5 = &PTR_PTR_104fb0bc;
  uVar4 = 0;
  uVar2 = FUN_1027eb00("VersusModeScoreboard",0);
  iVar3 = ___RTDynamicCast(uVar2,uVar4,ppuVar5,ppuVar6,uVar7);
  cVar1 = (**(code **)(*(int *)(param_1 + -0x200) + 0x84))();
  if (((cVar1 == '\0') && ((char)param_2 != '\0')) && (iVar3 != 0)) {
    FUN_1025bad0();
  }
  FUN_10257a50(param_2);
  return;
}



void __fastcall FUN_1025bd00(int *param_1)

{
  char cVar1;
  undefined4 unaff_ESI;
  int iVar2;
  int iStack_4;
  
  iVar2 = 0;
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x20c))();
  if (cVar1 != '\0') {
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_102de100("conditions");
      if (iVar2 != 0) {
        FUN_101c4b40(iVar2,"if_split_screen_active");
        FUN_102dcba0("ss_verticalsplit");
        cVar1 = FUN_102dc640();
        if ((cVar1 != '\0') && (*(int *)(iStack_4 + 0x30) != 0)) {
          FUN_101c4b40(iVar2,"if_split_screen_vertical");
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x328))("Resource/UI/VsModeShutdown.res",0,0,iVar2);
  if (iVar2 != 0) {
    FUN_102df1f0();
  }
  FUN_10257bc0(unaff_ESI);
  return;
}



void __fastcall FUN_1025bf40(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  cVar1 = FUN_1025a320(&local_8,&local_4);
  if (cVar1 != '\0') {
    uVar2 = FUN_1021c690(local_8,*(undefined4 *)(param_1 + 0x170));
    uVar3 = FUN_1021c690(local_4,*(undefined4 *)(param_1 + 0x170));
    uVar4 = FUN_1021c6d0(*(undefined4 *)(param_1 + 0x170));
    FUN_1025b070(uVar2,uVar3,uVar4);
  }
  return;
}



void __fastcall FUN_1025bfc0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  uVar3 = (**(code **)(*param_1 + 0x94))(0,&PTR_PTR_104fb0bc,&PTR_PTR_1051b724,0);
  iVar4 = ___RTDynamicCast(uVar3);
  if (((iVar4 != 0) && (*(int *)(iVar4 + 0x22c) != 0)) &&
     (piVar5 = (int *)thunk_FUN_1005dfb0(0xffffffff), piVar5 != (int *)0x0)) {
    iVar4 = *(int *)(iVar4 + 0x22c);
    if (8 < *(int *)(iVar4 + 0x194)) {
      FUN_1025bf40();
      return;
    }
    uVar1 = *(uint *)(iVar4 + 0x188);
    uVar2 = *(uint *)(iVar4 + 0x18c);
    uVar3 = *(undefined4 *)(iVar4 + 400);
    uVar6 = FUN_1021c6d0(param_1[0x5c]);
    iVar4 = (**(code **)(*piVar5 + 0x130))();
    if (iVar4 != 2) {
      FUN_1025b070(((int)uVar1 < 0) - 1 & uVar1,uVar3,uVar6);
      return;
    }
    FUN_1025b070(uVar3,((int)uVar2 < 0) - 1 & uVar2,uVar6);
  }
  return;
}



void __fastcall FUN_1025c0c0(int *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  int local_c;
  
  uVar8 = 0;
  iVar7 = 0;
  local_c = 0;
  uVar3 = FUN_1021c6f0();
  uVar4 = (**(code **)(*param_1 + 0x94))(0,&PTR_PTR_104fb0bc,&PTR_PTR_1051b724,0);
  iVar5 = ___RTDynamicCast(uVar4);
  if (iVar5 != 0) {
    piVar6 = (int *)(iVar5 + 0x230);
    bVar9 = true;
    bVar10 = false;
    do {
      if ((bVar9 || bVar10) && (piVar1 = (int *)*piVar6, piVar1 != (int *)0x0)) {
        cVar2 = (**(code **)(*piVar1 + 0x84))();
        if (cVar2 != '\0') {
          iVar7 = iVar7 + piVar1[0x5f];
          local_c = local_c + piVar1[0x60];
        }
      }
      uVar8 = uVar8 + 1;
      piVar6 = piVar6 + 1;
      bVar9 = uVar8 < 5;
      bVar10 = uVar8 == 5;
    } while ((int)uVar8 < 5);
    FUN_1025b070(iVar7,local_c,uVar3);
  }
  return;
}



void __fastcall FUN_1025c170(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if ((cVar1 == '\0') || (DAT_1054c5f8 == 0)) {
    return;
  }
  if (param_1[0x5c] == 0) {
    FUN_1025c0c0();
    FUN_1025a2a0();
    FUN_10119b00();
    return;
  }
  if ((char)param_1[0x5d] == '\0') {
    FUN_1025bf40();
    FUN_1025a2a0();
    FUN_10119b00();
    return;
  }
  FUN_1025bfc0();
  FUN_1025a2a0();
  FUN_10119b00();
  return;
}



undefined4 __thiscall FUN_1025c1e0(undefined4 param_1,byte param_2)

{
  FUN_1025b660();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1025c200(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined **ppuVar9;
  undefined **ppuVar10;
  undefined4 uVar11;
  undefined4 uStack_108;
  int iStack_104;
  undefined2 auStack_100 [56];
  undefined1 auStack_90 [16];
  undefined2 uStack_80;
  
  uVar11 = 0;
  ppuVar10 = &PTR_PTR_10508438;
  ppuVar9 = &PTR_PTR_104fb0bc;
  uVar8 = 0;
  uVar2 = FUN_1027eb00("CampaignTitleLabel",0);
  uVar2 = ___RTDynamicCast(uVar2,uVar8,ppuVar9,ppuVar10,uVar11);
  uVar11 = 0;
  ppuVar10 = &PTR_PTR_10508438;
  ppuVar9 = &PTR_PTR_104fb0bc;
  uVar8 = 0;
  *(undefined4 *)(param_1 + 0x224) = uVar2;
  uVar2 = FUN_1027eb00("ChapterLabel",0);
  uVar2 = ___RTDynamicCast(uVar2,uVar8,ppuVar9,ppuVar10,uVar11);
  uVar11 = 0;
  ppuVar10 = &PTR_PTR_1051a848;
  ppuVar9 = &PTR_PTR_104fb0bc;
  uVar8 = 0;
  *(undefined4 *)(param_1 + 0x228) = uVar2;
  uVar2 = FUN_1027eb00("VersusModeScoreboard",0);
  uVar2 = ___RTDynamicCast(uVar2,uVar8,ppuVar9,ppuVar10,uVar11);
  *(undefined4 *)(param_1 + 0x22c) = uVar2;
  iVar3 = 0;
  puVar7 = (undefined4 *)(param_1 + 0x230);
  do {
    iVar3 = iVar3 + 1;
    uVar8 = 0;
    uVar2 = FUN_100a85f0("Row%d",iVar3,0,0,&PTR_PTR_104fb0bc,&PTR_PTR_1051b6d4,0);
    uVar2 = FUN_1027eb00(uVar2,uVar8);
    uVar2 = ___RTDynamicCast(uVar2);
    *puVar7 = uVar2;
    puVar7 = puVar7 + 1;
  } while (iVar3 < 5);
  uVar11 = 0;
  ppuVar10 = &PTR_PTR_1051b6d4;
  ppuVar9 = &PTR_PTR_104fb0bc;
  uVar8 = 0;
  uVar2 = FUN_1027eb00("CampaignRow",0);
  uVar2 = ___RTDynamicCast(uVar2,uVar8,ppuVar9,ppuVar10,uVar11);
  *(undefined4 *)(param_1 + 0x244) = uVar2;
  if (((*(int *)(param_1 + 0x224) != 0) && (iVar3 = FUN_1021c330(), iVar3 != 0)) &&
     (iVar3 = FUN_102df740("DisplayTitle",0), iVar3 != 0)) {
    (**(code **)(**(int **)(param_1 + 0x224) + 0x32c))(iVar3);
  }
  if (((*(int *)(param_1 + 0x228) != 0) && (iVar3 = FUN_1021c380(0), iVar3 != 0)) &&
     (uVar2 = FUN_102dea20("chapter",1), *(int *)(param_1 + 0x228) != 0)) {
    uStack_80 = 0;
    auStack_100[0] = 0;
    iVar3 = *DAT_105c5e48;
    uVar2 = FUN_100a85f0(&DAT_103c6ab4,uVar2,auStack_100,0x80);
    (**(code **)(iVar3 + 0x10))(uVar2);
    iVar3 = *DAT_105c5e48;
    uVar2 = (**(code **)(iVar3 + 8))("#L4D_scoreboard_chapter",1,auStack_100 + -6);
    (**(code **)(iVar3 + 0x24))(DAT_105c5e48,auStack_90,0x80,uVar2);
    (**(code **)(**(int **)(param_1 + 0x228) + 0x328))(auStack_90,0);
  }
  if (DAT_1054c5f8 != 0) {
    iStack_104 = 0;
    iVar3 = 1;
    piVar6 = (int *)(param_1 + 0x230);
    uStack_108 = 5;
    do {
      if (*piVar6 != 0) {
        FUN_1025afe0(iVar3);
        iVar4 = FUN_1021c6d0(iVar3);
        (**(code **)(*(int *)*piVar6 + 0x80))(0 < iVar4);
        if (iStack_104 <= iVar4) {
          iStack_104 = iVar4;
        }
      }
      piVar6 = piVar6 + 1;
      iVar3 = iVar3 + 1;
      uStack_108 = uStack_108 + -1;
    } while (uStack_108 != 0);
    if (0 < iStack_104) {
      iVar3 = 0;
      piVar6 = (int *)(param_1 + 0x230);
      do {
        if (*piVar6 != 0) {
          iVar5 = FUN_1021c6d0(iVar3 + 1);
          iVar4 = *piVar6;
          *(float *)(iVar4 + 0x178) = (float)iVar5 / (float)iStack_104;
          if (*(int *)(iVar4 + 0x1a4) != 0) {
            uVar2 = FUN_10362b70();
            FUN_1027f0e0(uVar2);
          }
          if (*(int *)(iVar4 + 0x1a8) != 0) {
            uVar2 = FUN_10362b70();
            FUN_1027f0e0(uVar2);
          }
        }
        iVar3 = iVar3 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar3 < 5);
    }
  }
  puVar7 = *(undefined4 **)(param_1 + 0x244);
  if (puVar7 != (undefined4 *)0x0) {
    pcVar1 = *(code **)*puVar7;
    puVar7[0x5c] = 0;
    *(undefined1 *)(puVar7 + 0x5d) = 0;
    iVar3 = *DAT_105c5e44;
    uVar2 = (*pcVar1)(0x32);
    (**(code **)(iVar3 + 0x48))(uVar2);
    FUN_1025a020();
  }
  if (*(int *)(param_1 + 0x22c) == 0) {
    return;
  }
  FUN_1025bad0();
  return;
}



void __fastcall FUN_1025c730(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if (cVar1 == '\0') {
    return;
  }
  iVar2 = (**(code **)(*param_1 + 0x94))();
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x94))();
    cVar1 = (**(code **)(*piVar3 + 0x84))();
    if (cVar1 == '\0') {
      return;
    }
  }
  FUN_1025b6e0();
  return;
}



void __fastcall FUN_1025c780(int *param_1)

{
  char cVar1;
  undefined4 unaff_EBX;
  int iVar2;
  int iStack_4;
  
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  iVar2 = 0;
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x20c))();
  if (cVar1 != '\0') {
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_102de100("conditions");
      if (iVar2 != 0) {
        FUN_101c4b40(iVar2,"if_split_screen_active");
        FUN_102dcba0("ss_verticalsplit");
        cVar1 = FUN_102dc640();
        if ((cVar1 != '\0') && (*(int *)(iStack_4 + 0x30) != 0)) {
          FUN_101c4b40(iVar2,"if_split_screen_vertical");
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x328))("Resource/UI/MultiMapVersusModeScoreboard.res",0,0,iVar2);
  if (iVar2 != 0) {
    FUN_102df1f0();
  }
  FUN_1025c200();
  FUN_10257bc0(unaff_EBX);
  return;
}



void __thiscall FUN_1025c880(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  
  cVar1 = (**(code **)(*(int *)(param_1 + -0x200) + 0x84))();
  if ((cVar1 != '\0') || ((char)param_2 == '\0')) goto LAB_1025c8e2;
  FUN_1025c200();
  if (DAT_1054c5f8 == 0) {
LAB_1025c8c8:
    uVar2 = 0;
  }
  else {
    cVar1 = FUN_1021c170();
    if (cVar1 == '\0') goto LAB_1025c8c8;
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 0x48) = uVar2;
  piVar3 = (int *)FUN_101c42f0();
  (**(code **)(*piVar3 + 8))("info_window",0);
LAB_1025c8e2:
  DAT_105bb164 = (char)param_2;
  FUN_10257a50(param_2);
  return;
}



void __thiscall FUN_1025c900(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != (int *)0x0) {
    iVar1 = **(int **)(param_1 + 0x170);
    uVar2 = (**(code **)(*param_2 + 0xc))("HudNumbers",1);
    (**(code **)(iVar1 + 0x35c))(uVar2);
  }
  return;
}



bool __fastcall FUN_1025c940(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_retaddr;
  
  iVar1 = *DAT_105c5e44;
  uVar3 = (**(code **)*param_1)(0);
  (**(code **)(iVar1 + 0x48))(uVar3);
  cVar2 = FUN_1009dd20(unaff_EBX,unaff_retaddr);
  return cVar2 != '\0';
}



undefined4 * __fastcall FUN_1025c980(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_EDI;
  
  iVar2 = *DAT_105c5e4c;
  uVar1 = (**(code **)(*DAT_1054ca2c + 4))(2,"resource/ClientScheme.res","ClientScheme");
  uVar1 = (**(code **)(iVar2 + 0x30))(uVar1);
  FUN_1009c530(unaff_EDI,"CYardLinePanel",uVar1);
  *param_1 = &PTR_FUN_1045819c;
  iVar2 = FUN_10001090(0x194);
  if (iVar2 == 0) {
    param_1[0x5c] = 0;
    return param_1;
  }
  uVar1 = FUN_10291a20(param_1,"YardLineLabel",&DAT_103b65cf);
  param_1[0x5c] = uVar1;
  return param_1;
}



undefined4 * __thiscall FUN_1025ca10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1045819c;
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined1 FUN_1025cbe0(void)

{
  return DAT_105bb398;
}



undefined4 * __thiscall
FUN_1025cd20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102a7000(param_2,param_3,param_4,0,0);
  *param_1 = &PTR_FUN_10458a34;
  if (DAT_105bb3b0 == '\0') {
    DAT_105bb3b0 = '\x01';
    iVar1 = FUN_10288960("SimpleMouseoverButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1025cbd0;
    uVar2 = FUN_10288960("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bb3b1 == '\0') {
    DAT_105bb3b1 = '\x01';
    iVar1 = FUN_1028eae0("SimpleMouseoverButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1025cbd0;
    uVar2 = FUN_1028eae0("Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bb3b2 == '\0') {
    DAT_105bb3b2 = '\x01';
    iVar1 = FUN_102889a0("SimpleMouseoverButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1025cbd0;
    uVar2 = FUN_102889a0("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



void __fastcall FUN_1025cdf0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102a5d30();
  cVar1 = (**(code **)(*param_1 + 0xd0))();
  if (cVar1 != '\0') {
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 != 0) {
      uVar3 = (**(code **)(*param_1 + 0x48))();
      uVar3 = FUN_102df3e0("Mouseover","panelName",uVar3);
      (**(code **)(*param_1 + 0xb8))(uVar3);
      return;
    }
    (**(code **)(*param_1 + 0xb8))(0);
  }
  return;
}



void __fastcall FUN_1025ce60(int *param_1)

{
  (**(code **)(*param_1 + 0x108))(0);
  (**(code **)(*param_1 + 0x10c))(0);
  FUN_102a6260();
  return;
}



undefined4 __thiscall FUN_1025cf00(undefined4 param_1,byte param_2)

{
  FUN_102a5740();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1025cf20(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_104585d4;
  param_1[0x80] = &PTR_LAB_10458594;
  DAT_105bb398 = 0;
  iVar1 = FUN_102122a0();
  if (iVar1 != 0) {
    FUN_10212470(2);
  }
  FUN_10257dc0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1025cf70(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 6;
  iVar1 = FUN_102da170(param_2,"OverviewButton");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x348))("Description","#L4D_pz_spawn_overview");
  }
  else {
    iVar1 = FUN_102da170(param_2,"HunterButton");
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0x348))("Description","#L4D_pz_spawn_hunter");
      iVar2 = 3;
    }
    else {
      iVar1 = FUN_102da170(param_2,"SmokerButton");
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 0x348))("Description","#L4D_pz_spawn_boomer");
        iVar2 = 1;
      }
      else {
        iVar1 = FUN_102da170(param_2,"BoomerButton");
        if (iVar1 == 0) {
          (**(code **)(*param_1 + 0x348))("Description","#L4D_pz_spawn_smoker");
          iVar2 = 2;
        }
        else {
          iVar1 = FUN_102da170(param_2,"TankButton");
          if (iVar1 == 0) {
            (**(code **)(*param_1 + 0x348))("Description","#L4D_pz_spawn_tank");
            iVar2 = 5;
          }
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x360))("OverviewBackgroundActive",iVar2 == 6);
  (**(code **)(*param_1 + 0x360))("OverviewBackgroundInactive",iVar2 != 6);
  (**(code **)(*param_1 + 0x360))("HunterBackgroundActive",iVar2 == 3);
  (**(code **)(*param_1 + 0x360))("HunterBackgroundInactive",iVar2 != 3);
  (**(code **)(*param_1 + 0x360))("SmokerBackgroundActive",iVar2 == 1);
  (**(code **)(*param_1 + 0x360))("SmokerBackgroundInactive",iVar2 != 1);
  (**(code **)(*param_1 + 0x360))("BoomerBackgroundActive",iVar2 == 2);
  (**(code **)(*param_1 + 0x360))("BoomerBackgroundInactive",iVar2 != 2);
  (**(code **)(*param_1 + 0x360))("TankBackgroundActive",iVar2 == 5);
  (**(code **)(*param_1 + 0x360))("TankBackgroundInactive",iVar2 != 5);
  return;
}



void __fastcall FUN_1025d160(int param_1)

{
  int iVar1;
  float10 fVar2;
  undefined4 auStack_78 [30];
  
  (**(code **)(*(int *)(param_1 + -0x200) + 0x20c))(0);
  fVar2 = (float10)FUN_100d51e0();
  if ((float10)*(float *)(param_1 + 0x20) < fVar2) {
    FUN_100106f0(0x41200000);
    iVar1 = RandomInt(0,0x1e);
    FUN_100a8be0(param_1 + -0x200,"HintText",auStack_78[iVar1 + -2]);
  }
  return;
}



void FUN_1025d320(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("CZombieIntroPanel");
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
  FUN_10353590(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_1025d3a0(undefined4 param_1)

{
  if (DAT_105bb3c4 == '\0') {
    DAT_105bb3c4 = '\x01';
    FUN_1025d320("Mouseover",&LAB_102cf520,0,0,0,1,1,"panelName",0,0);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1025d3f0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10257c00(param_2,"zombie_intro");
  *param_1 = &PTR_FUN_104585d4;
  param_1[0x80] = &PTR_LAB_10458594;
  if (DAT_105bb399 == '\0') {
    DAT_105bb399 = '\x01';
    iVar1 = FUN_10288960("CZombieIntroPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1025cbc0;
    uVar2 = FUN_10288960("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105bb3a4 == '\0') {
    DAT_105bb3a4 = '\x01';
    iVar1 = FUN_1028eae0("CZombieIntroPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1025cbc0;
    uVar2 = FUN_1028eae0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105bb3a5 == '\0') {
    DAT_105bb3a5 = '\x01';
    iVar1 = FUN_102889a0("CZombieIntroPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1025cbc0;
    uVar2 = FUN_102889a0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1025d3a0();
  param_1[0x86] = &PTR_LAB_103c5604;
  param_1[0x87] = 0;
  (**(code **)(param_1[0x86] + 4))(param_1 + 0x87);
  param_1[0x88] = 0xbf800000;
  (**(code **)(param_1[0x86] + 4))(param_1 + 0x88);
  iVar1 = FUN_10001090(0x1e8);
  if (iVar1 != 0) {
    FUN_1025cd20(param_1,"OverviewButton","Overview");
  }
  iVar1 = FUN_10001090(0x1e8);
  if (iVar1 != 0) {
    FUN_1025cd20(param_1,"HunterButton","Hunter");
  }
  iVar1 = FUN_10001090(0x1e8);
  if (iVar1 != 0) {
    FUN_1025cd20(param_1,"SmokerButton","Smoker");
  }
  iVar1 = FUN_10001090(0x1e8);
  if (iVar1 != 0) {
    FUN_1025cd20(param_1,"BoomerButton","Boomer");
  }
  iVar1 = FUN_10001090(0x1e8);
  if (iVar1 != 0) {
    FUN_1025cd20(param_1,"TankButton",&DAT_103ffb28);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1025d620(void)

{
  if ((_DAT_105bb440 & 1) == 0) {
    _DAT_105bb440 = _DAT_105bb440 | 1;
    FUN_100d4850(&DAT_105bb3c8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bb404,"baseclass",0,0,PTR_DAT_1051d9b0,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bb404,1,"DT_AssaultRifle");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1025dbd0(void)

{
  if ((_DAT_105bb528 & 1) == 0) {
    _DAT_105bb528 = _DAT_105bb528 | 1;
    FUN_100d4850(&DAT_105bb4b0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bb4ec,"baseclass",0,0,PTR_DAT_1051bc40,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bb4ec,1,"DT_AutoShotgun");
  return 1;
}



undefined4 __thiscall FUN_1025de10(undefined4 param_1,byte param_2)

{
  FUN_1026de50();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1025e200(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1026f900();
  if (iVar1 == 0) {
    return;
  }
  if ((*(char *)(param_1 + 0x9e2) != '\0') &&
     (FUN_1026e510(iVar1,"autoshotgun repeating delay"),
     *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x8f8) < 0.2)) {
    return;
  }
  FUN_1026f5d0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1025e2d0(void)

{
  if ((_DAT_105bb7b4 & 1) == 0) {
    _DAT_105bb7b4 = _DAT_105bb7b4 | 1;
    FUN_100d4850(&DAT_105bb598,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_105bb5d4,"m_reloadState",0xc98,4,0,0);
    FUN_100d4850(&DAT_105bb610,"m_reloadAnimState",0xcb0,4,0,0);
    FUN_100d4850(&DAT_105bb64c,"m_reloadNumShells",0xc9c,4,0,0);
    FUN_100d4550(&DAT_105bb688,"m_reloadStartTime",0xca0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105bb6c4,"m_reloadStartDuration",0xca4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105bb700,"m_reloadInsertDuration",0xca8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105bb73c,"m_reloadEndDuration",0xcac,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105bb778,"m_shellsInserted",0xcb4,4,0,0);
  }
  FUN_100d4520(&DAT_105bb5d4,8,"DT_LocalActiveShotgunData");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1025e400(void)

{
  if ((_DAT_105bb86c & 1) == 0) {
    _DAT_105bb86c = _DAT_105bb86c | 1;
    FUN_100d4850(&DAT_105bb7b8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bb7f4,"baseclass",0,0,PTR_DAT_1051d9b0,FUN_100d47f0);
    FUN_100d4690(&DAT_105bb830,"LocalShotgunData",0,0,&DAT_105bb908,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bb7f4,2,"DT_BaseShotgun");
  return 1;
}



void __fastcall FUN_1025e4a0(int *param_1)

{
  undefined4 uVar1;
  
  if ((((param_1[0x247] != 0) && ((char)param_1[0x31c] != '\0')) &&
      ((float)param_1[0x23e] < *(float *)(PTR_DAT_10503500 + 0xc))) &&
     (*(char *)((int)param_1 + 0x955) == '\0')) {
    uVar1 = FUN_1003a120(param_1[0x210]);
    switch(uVar1) {
    case 0x6fe:
    case 0x700:
    case 0x717:
    case 0x719:
      break;
    default:
                    // WARNING: Could not recover jumptable at 0x1025e502. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x3f4))();
      return;
    }
  }
  return;
}



undefined1 __thiscall FUN_1025e530(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_1026e260(param_2);
  if (param_2 == 0x645) {
    uVar3 = *(undefined4 *)(param_1 + 0x8f4);
    FUN_1026f900(uVar3);
    iVar2 = FUN_10061550(uVar3);
    if (iVar2 != 0) {
      iVar2 = FUN_10042440(0);
      if (iVar2 != 0) {
        FUN_100421c0();
        FUN_10041fe0(0xf);
      }
      iVar2 = FUN_10042440(1);
      if (iVar2 != 0) {
        FUN_100421c0();
        FUN_10041fe0(0xf);
      }
    }
  }
  return uVar1;
}



int FUN_1025e5b0(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = param_1;
  (**(code **)*param_1)();
  iVar1 = (int)puVar2 + 5;
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  FUN_102db180(iVar1,0x7f,param_2,&param_3,&param_1);
  *(undefined1 *)(puVar2 + 0x21) = 0;
  if ((((char)param_1 != '\0') && (*(char *)(puVar2 + 1) == '\0')) && (DAT_105bb870 < 5)) {
    DAT_105bb870 = DAT_105bb870 + 1;
  }
  uVar3 = FUN_102da090(iVar1);
  puVar2[0x22] = uVar3;
  return iVar1;
}



float10 FUN_1025e620(void)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_1026f900();
  if (iVar1 == 0) {
    fVar2 = (float10)FUN_10270170();
    return fVar2;
  }
  if ((*(uint *)(iVar1 + 0x24f0) >> 0x1d & 1) == 0) {
    return (float10)1;
  }
  return (float10)*(float *)(DAT_105bb894 + 0x2c);
}



void __fastcall FUN_1025e650(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined **ppuStack_8c;
  undefined1 uStack_88;
  undefined1 auStack_87 [131];
  undefined4 uStack_4;
  
  iVar4 = FUN_1026f900();
  if ((iVar4 != 0) &&
     (((iVar1 = *(int *)(DAT_105be9dc + 0x30), iVar5 = (**(code **)(*(int *)(iVar4 + 8) + 0x24))(),
       iVar1 == iVar5 || (*(int *)(DAT_105be9dc + 0x30) < 0)) &&
      ((*(uint *)(iVar4 + 0x10f0) & 0x2000) != 0)))) {
    ppuStack_8c = &PTR_FUN_1045a1f8;
    uStack_88 = 1;
    auStack_87[0] = 0;
    uStack_4 = 0;
    FUN_1025e5b0(&ppuStack_8c,"==== %s ====\n","client");
    FUN_10232310(iVar4,auStack_87,0);
    pcVar6 = "Reloading\n";
    if (*(char *)(param_1 + 0x955) == '\0') {
      pcVar6 = "Not reloading\n";
    }
    FUN_10232310(iVar4,pcVar6,0);
    FUN_1025e5b0(&ppuStack_8c,"Current time: %2.2f\n",(double)*(float *)(PTR_DAT_10503500 + 0xc));
    FUN_10232310(iVar4,auStack_87,0);
    FUN_1025e5b0(&ppuStack_8c,"Attack time: %2.2f\n",(double)*(float *)(param_1 + 0x8f8));
    FUN_10232310(iVar4,auStack_87,0);
    FUN_1025e5b0(&ppuStack_8c,"clip1: %d\n",*(undefined4 *)(param_1 + 0x91c));
    FUN_10232310(iVar4,auStack_87,0);
    FUN_1025e5b0(&ppuStack_8c,&DAT_103c53cc,
                 (&PTR_s_SHOTGUN_RELOAD_NONE_1051bc5c)[*(int *)(param_1 + 0xc98)]);
    FUN_10232310(iVar4,auStack_87,0);
    FUN_1025e5b0(&ppuStack_8c,&DAT_103c53cc,
                 (&PTR_s_SHOTGUN_RELOAD_ANIM_NONE_1051bc70)[*(int *)(param_1 + 0xcb0)]);
    FUN_10232310(iVar4,auStack_87,0);
    FUN_1025e5b0(&ppuStack_8c,"Total Shells to reload: %d\n",*(undefined4 *)(param_1 + 0xc9c));
    FUN_10232310(iVar4,auStack_87,0);
    FUN_1025e5b0(&ppuStack_8c,"Reload Start Time: %2.2f\n",(double)*(float *)(param_1 + 0xca0));
    FUN_10232310(iVar4,auStack_87,0);
    fVar2 = 0.0;
    if (0.0 < *(float *)(param_1 + 0xca0)) {
      fVar2 = (float)(*(int *)(param_1 + 0xc9c) + -1) * *(float *)(param_1 + 0xca8) +
              *(float *)(param_1 + 0xcac) + *(float *)(param_1 + 0xca4);
      fVar3 = *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0xca0);
      if (fVar3 <= fVar2) {
        fVar2 = fVar3;
      }
    }
    FUN_1025e5b0(&ppuStack_8c,"Reload Duration: %2.2f\n",(double)fVar2);
    FUN_10232310(iVar4,auStack_87,0);
    FUN_10232310(iVar4,&DAT_103b6a94,0);
  }
  return;
}



void FUN_1025e980(void)

{
  FUN_1026ea60();
  FUN_1025e650();
  return;
}



void __fastcall FUN_1025e990(int *param_1)

{
  FUN_1026eac0();
  (**(code **)(*param_1 + 1000))();
  FUN_1025e650();
  return;
}



void __thiscall FUN_1025e9b0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uVar6;
  
  bVar1 = true;
  cVar2 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))(), cVar2 == '\0'))
  {
    bVar1 = false;
  }
  param_1[0x32e] = param_2;
  param_1[0x32f] = *(int *)(PTR_DAT_10503500 + 0xc);
  piVar3 = (int *)FUN_1026f900();
  if (piVar3 == (int *)0x0) {
    return;
  }
  if ((param_2 != 0x6f8) && (bVar1)) {
    (**(code **)(*piVar3 + 0x510))(param_3,param_4);
  }
  switch(param_2) {
  case 0x6f4:
  case 0x6f6:
  case 0x6fa:
  case 0x6fc:
    if (!bVar1) goto switchD_1025ea39_caseD_6f5;
    uVar6 = 6;
    break;
  default:
    goto switchD_1025ea39_caseD_6f5;
  case 0x6fe:
    if (!bVar1) goto switchD_1025ea39_caseD_6f5;
    uVar6 = 0xf;
  }
  FUN_10119b00(piVar3,param_2,param_1,uVar6);
switchD_1025ea39_caseD_6f5:
  (**(code **)(*param_1 + 0x37c))(param_2);
  fVar5 = (float10)(**(code **)(*param_1 + 0x518))();
  param_1[0x180] = (int)(float)((float10)1 / fVar5);
  iVar4 = FUN_10061550(param_1[0x23d]);
  if ((iVar4 != 0) && (iVar4 = FUN_10042440(0), iVar4 != 0)) {
    *(int *)(iVar4 + 0x18) = param_1[0x180];
  }
  return;
}



undefined4 * __fastcall FUN_1025ead0(undefined4 *param_1)

{
  FUN_1026eaf0();
  *param_1 = &PTR_FUN_1045a3bc;
  param_1[1] = &PTR_FUN_1045a30c;
  param_1[2] = &PTR_LAB_1045a2d4;
  param_1[3] = &PTR_LAB_1045a2bc;
  param_1[0x176] = &PTR_FUN_1045a2b4;
  if (param_1[0x326] != 0) {
    param_1[0x326] = 0;
  }
  if (param_1[0x327] != 0) {
    param_1[0x327] = 0;
  }
  if ((float)param_1[0x328] != 0.0) {
    param_1[0x328] = 0;
  }
  if (param_1[0x32c] != 0) {
    param_1[0x32c] = 0;
  }
  param_1[0x32f] = 0;
  param_1[0x32e] = 0xffffffff;
  return param_1;
}



uint __fastcall FUN_1025eb60(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 uStack_8;
  float fStack_4;
  
  piVar4 = (int *)FUN_1026f900();
  uVar6 = 0;
  if (((piVar4 != (int *)0x0) && (uVar6 = piVar4[0x43e], (uVar6 & 1) == 0)) &&
     ((uVar6 & 0x800) == 0)) {
    cVar3 = (**(code **)(*(int *)piVar4[0x576] + 0xc))();
    if (((cVar3 == '\0') && (cVar3 = (**(code **)(*piVar4 + 0x4e8))(), cVar3 == '\0')) &&
       (cVar3 = FUN_101dd350(), cVar3 == '\0')) {
      fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
      pfVar8 = (float *)(PTR_DAT_10503500 + 0xc);
      fVar2 = (float)param_1[0x23e];
      uVar6 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe);
      if ((fVar1 >= fVar2) || (*(char *)((int)param_1 + 0xc71) != '\0')) {
        if (param_1[0x326] == 0) {
          if ((float)param_1[0x277] != 0.0) {
            param_1[0x277] = 0;
          }
          if (*pfVar8 != (float)param_1[0x27f]) {
            param_1[0x27f] = (int)*pfVar8;
          }
          piVar4[0x58c] = 0;
          iVar5 = FUN_10013350(param_1[0x245]);
          uVar6 = (**(code **)(*param_1 + 0x494))();
          iVar10 = uVar6 - param_1[0x247];
          if (iVar5 <= (int)(uVar6 - param_1[0x247])) {
            iVar10 = iVar5;
          }
          if ((0 < iVar10) || ((char)param_1[0x31c] != '\0')) {
            if (((char)param_1[0x31c] != '\0') &&
               (iVar5 = (**(code **)(*param_1 + 0x494))(), iVar10 < iVar5)) {
              iVar10 = 0;
            }
            if ((param_1[0x247] == 0) || ((char)param_1[0x31c] != '\0')) {
              if ((char)param_1[0x31c] != '\x01') {
                *(undefined1 *)(param_1 + 0x31c) = 1;
              }
              uVar9 = 0x6fa;
              uStack_8 = 0x6fe;
              if (param_1[0x326] != 2) {
                param_1[0x326] = 2;
              }
              if (*(char *)((int)param_1 + 0xc71) == '\0') {
                if (iVar10 == 0) {
                  uStack_8 = 0x650;
                }
              }
              else {
                *(undefined1 *)((int)param_1 + 0xc71) = 0;
                uVar9 = 0xd5;
                if (param_1[0x326] != 1) {
                  param_1[0x326] = 1;
                }
              }
            }
            else {
              uVar9 = 0x6f4;
              uStack_8 = 0x6f8;
              if (param_1[0x326] != 3) {
                param_1[0x326] = 3;
              }
            }
            if (param_1[0x327] != iVar10) {
              param_1[0x327] = iVar10;
            }
            if (*(float *)(PTR_DAT_10503500 + 0xc) != (float)param_1[0x328]) {
              param_1[0x328] = *(int *)(PTR_DAT_10503500 + 0xc);
            }
            if (*(char *)((int)param_1 + 0x955) != '\x01') {
              *(undefined1 *)((int)param_1 + 0x955) = 1;
            }
            if (iVar10 < 1) {
              if ((float)param_1[0x329] != 0.0) {
                param_1[0x329] = 0;
              }
              if ((float)param_1[0x32a] != 0.0) {
                param_1[0x32a] = 0;
              }
              if (param_1[0x32c] != 3) {
                param_1[0x32c] = 3;
              }
              FUN_1025e9b0(uStack_8,7,0);
              if (param_1[0x32d] != 0) {
                param_1[0x32d] = 0;
              }
            }
            else {
              iVar5 = thunk_FUN_10015650();
              uVar7 = (**(code **)(*param_1 + 0x61c))(uVar9);
              uVar7 = FUN_10039ec0(uVar7);
              fVar11 = (float10)FUN_10016a50(uVar7);
              fVar12 = (float10)(**(code **)(*param_1 + 0x518))();
              if (fVar12 * (float10)(float)fVar11 != (float10)(float)param_1[0x329]) {
                param_1[0x329] = (int)(float)(fVar12 * (float10)(float)fVar11);
              }
              uStack_8 = *(undefined4 *)(iVar5 + 0x95c);
              fVar11 = (float10)(**(code **)(*param_1 + 0x518))();
              if (fVar11 * (float10)fStack_4 != (float10)(float)param_1[0x32a]) {
                param_1[0x32a] = (int)(float)(fVar11 * (float10)fStack_4);
              }
              if (param_1[0x32c] != 1) {
                param_1[0x32c] = 1;
              }
              FUN_1025e9b0(uVar9,5,iVar10);
              if (param_1[0x32d] != 1) {
                param_1[0x32d] = 1;
              }
            }
            uVar9 = (**(code **)(*param_1 + 0x61c))(uStack_8);
            uVar9 = FUN_10039ec0(uVar9);
            fVar11 = (float10)FUN_10016a50(uVar9);
            fVar12 = (float10)(**(code **)(*param_1 + 0x518))();
            if (fVar12 * (float10)(float)fVar11 != (float10)(float)param_1[0x32b]) {
              param_1[0x32b] = (int)(float)(fVar12 * (float10)(float)fVar11);
            }
            FUN_1026ec30((float)(param_1[0x327] + -1) * (float)param_1[0x32a] +
                         (float)param_1[0x32b] + (float)param_1[0x329]);
            if ((param_1[0x326] == 2) &&
               (fVar1 = *(float *)(DAT_105bb8dc + 0x2c) + *(float *)(PTR_DAT_10503500 + 0xc),
               fVar1 != (float)param_1[0x27f])) {
              param_1[0x27f] = (int)fVar1;
            }
            fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
            fVar2 = (float)param_1[0x23f];
            if (fVar1 != fVar2) {
              param_1[0x23f] = *(int *)(PTR_DAT_10503500 + 0xc);
            }
            return CONCAT31((uint3)(byte)(fVar1 < fVar2 |
                                          (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10)
                                                >> 8) |
                                         (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)),1);
          }
        }
        return uVar6 & 0xffffff00;
      }
      fVar1 = *pfVar8;
    }
    else {
      fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
    }
    fVar1 = fVar1 + 1.0;
    fVar2 = (float)param_1[0x277];
    uVar6 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 != fVar2) {
      param_1[0x277] = (int)fVar1;
      return uVar6;
    }
  }
  return uVar6 & 0xffffff00;
}



void __fastcall FUN_1025f3a0(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  undefined4 uVar6;
  int local_8;
  
  iVar3 = FUN_1026f900();
  if (iVar3 == 0) {
    if (*(char *)((int)param_1 + 0x955) == '\0') {
      return;
    }
    *(undefined1 *)((int)param_1 + 0x955) = 0;
    return;
  }
  iVar3 = param_1[0x326];
  if (0 < iVar3) {
    if (iVar3 < 4) {
      if (param_1[0x32d] < 1) {
        local_8 = 0;
      }
      else {
        local_8 = param_1[0x32d] + -1;
      }
      iVar3 = param_1[0x32c];
      if (iVar3 < 1) {
        return;
      }
      if (iVar3 < 3) {
        if (*(char *)((int)param_1 + 0x955) != '\x01') {
          *(undefined1 *)((int)param_1 + 0x955) = 1;
        }
        if (*(float *)(PTR_DAT_10503500 + 0xc) <=
            (float)local_8 * (float)param_1[0x32a] + (float)param_1[0x329] + (float)param_1[0x328])
        {
          return;
        }
        iVar3 = param_1[0x32d];
        if (iVar3 < param_1[0x327]) {
          if (iVar3 != iVar3 + 1) {
            param_1[0x32d] = iVar3 + 1;
          }
          if (param_1[0x32c] != 2) {
            param_1[0x32c] = 2;
          }
          bVar1 = true;
          if (param_1[0x326] == 3) {
            cVar2 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
            if ((cVar2 != '\0') &&
               (cVar2 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))(), cVar2 == '\0')) {
              bVar1 = false;
            }
            param_1[0x32e] = 0x6f6;
            param_1[0x32f] = *(int *)(PTR_DAT_10503500 + 0xc);
            piVar4 = (int *)FUN_1026f900();
            if (piVar4 == (int *)0x0) goto LAB_1025f739;
            if (bVar1) {
              (**(code **)(*piVar4 + 0x510))(6,0);
              FUN_10119b00(piVar4,0x6f6,param_1,6);
            }
            uVar6 = 0x6f6;
          }
          else {
            cVar2 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
            if ((cVar2 != '\0') &&
               (cVar2 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))(), cVar2 == '\0')) {
              bVar1 = false;
            }
            param_1[0x32e] = 0x6fc;
            param_1[0x32f] = *(int *)(PTR_DAT_10503500 + 0xc);
            piVar4 = (int *)FUN_1026f900();
            if (piVar4 == (int *)0x0) goto LAB_1025f739;
            if (bVar1) {
              (**(code **)(*piVar4 + 0x510))(6,0);
              FUN_10119b00(piVar4,0x6fc,param_1,6);
            }
            uVar6 = 0x6fc;
          }
        }
        else {
          if (param_1[0x32c] != 3) {
            param_1[0x32c] = 3;
          }
          if (param_1[0x326] == 3) {
            cVar2 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
            if (cVar2 != '\0') {
              (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))();
            }
            param_1[0x32e] = 0x6f8;
            param_1[0x32f] = *(int *)(PTR_DAT_10503500 + 0xc);
            iVar3 = FUN_1026f900();
            if (iVar3 == 0) goto LAB_1025f739;
            uVar6 = 0x6f8;
          }
          else {
            bVar1 = true;
            cVar2 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
            if ((cVar2 != '\0') &&
               (cVar2 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))(), cVar2 == '\0')) {
              bVar1 = false;
            }
            param_1[0x32e] = 0x6fe;
            param_1[0x32f] = *(int *)(PTR_DAT_10503500 + 0xc);
            piVar4 = (int *)FUN_1026f900();
            if (piVar4 == (int *)0x0) goto LAB_1025f739;
            if (bVar1) {
              (**(code **)(*piVar4 + 0x510))(7,0);
              FUN_10119b00(piVar4,0x6fe,param_1,0xf);
            }
            uVar6 = 0x6fe;
          }
        }
        (**(code **)(*param_1 + 0x37c))(uVar6);
        fVar5 = (float10)(**(code **)(*param_1 + 0x518))();
        param_1[0x180] = (int)(float)((float10)1 / fVar5);
        iVar3 = FUN_10061550(param_1[0x23d]);
        if ((iVar3 != 0) && (iVar3 = FUN_10042440(0), iVar3 != 0)) {
          *(int *)(iVar3 + 0x18) = param_1[0x180];
        }
LAB_1025f739:
        iVar3 = param_1[0x247] + 1;
        if (param_1[0x247] != iVar3) {
          param_1[0x247] = iVar3;
        }
        FUN_100132d0(1,param_1[0x245]);
        return;
      }
      if (iVar3 != 3) {
        return;
      }
      if (*(float *)(PTR_DAT_10503500 + 0xc) <=
          (float)(param_1[0x327] + -1) * (float)param_1[0x32a] + (float)param_1[0x32b] +
          (float)param_1[0x329] + (float)param_1[0x328]) {
        return;
      }
    }
    else {
      if (iVar3 != 4) goto LAB_1025f41d;
      if (*(float *)(PTR_DAT_10503500 + 0xc) <= (float)param_1[0x32b] + (float)param_1[0x328]) {
        if (*(char *)((int)param_1 + 0x955) == '\x01') {
          return;
        }
        *(undefined1 *)((int)param_1 + 0x955) = 1;
        return;
      }
    }
    if (param_1[0x326] != 0) {
      param_1[0x326] = 0;
    }
    if ((char)param_1[0x31c] != '\0') {
      *(undefined1 *)(param_1 + 0x31c) = 0;
    }
  }
LAB_1025f41d:
  if (*(char *)((int)param_1 + 0x955) != '\0') {
    *(undefined1 *)((int)param_1 + 0x955) = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1025f780(void)

{
  if ((_DAT_105bb9b0 & 1) == 0) {
    _DAT_105bb9b0 = _DAT_105bb9b0 | 1;
    FUN_100d4850(&DAT_105bb938,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bb974,"baseclass",0,0,PTR_DAT_1051c258,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bb974,1,"DT_WeaponBoomerClaw");
  return 1;
}



undefined4 __thiscall FUN_1025f8f0(float *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_EAX;
  uint uVar5;
  float *unaff_ESI;
  
  fVar4 = 0.0;
  *unaff_ESI = *param_1;
  unaff_ESI[1] = param_1[1];
  unaff_ESI[2] = param_1[2];
  fVar1 = *in_EAX;
  fVar2 = in_EAX[1];
  fVar3 = in_EAX[2];
  if (param_3 < 0.0) {
    return 0;
  }
  do {
    fVar4 = fVar4 + param_2;
    *unaff_ESI = *unaff_ESI + fVar1 * param_2;
    unaff_ESI[1] = fVar2 * param_2 + unaff_ESI[1];
    unaff_ESI[2] = unaff_ESI[2] + fVar3 * param_2;
    uVar5 = (**(code **)(*DAT_1054ca50 + 4))();
    if ((uVar5 & 0x200400b) == 0) {
      return 1;
    }
  } while (!((NAN(fVar4) || NAN(param_3)) || fVar4 < param_3 == (fVar4 == param_3)));
  return 0;
}



undefined4 FUN_1025f9a0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1016d050(iVar3);
      if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 != '\0')) &&
          (cVar1 = (**(code **)(piVar2[2] + 0x20))(), cVar1 == '\0')) &&
         ((cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar3), cVar1 != '\0' &&
          (cVar1 = (**(code **)(*piVar2 + 0x380))(), cVar1 != '\0')))) {
        FUN_1016dab0(piVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_10503500 + 0x14));
  }
  return 1;
}



undefined4 __fastcall FUN_1025fa30(int param_1)

{
  undefined4 uVar1;
  
  if (0.07 < ABS(*(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(&DAT_105bba2c + param_1 * 4))) {
    uVar1 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    *(undefined4 *)(&DAT_105bba20 + param_1 * 4) = 0;
    *(undefined4 *)(&DAT_105bba2c + param_1 * 4) = uVar1;
  }
  *(int *)(&DAT_105bba20 + param_1 * 4) = *(int *)(&DAT_105bba20 + param_1 * 4) + 1;
  return CONCAT31((int3)((uint)*(int *)(&DAT_105bba20 + param_1 * 4) >> 8),
                  *(int *)(&DAT_105bba20 + param_1 * 4) <=
                  *(int *)(*(int *)((&PTR_DAT_1051c0b8)[param_1] + 0x1c) + 0x30));
}



undefined2 * __thiscall FUN_1025fa90(int param_1,ushort param_2)

{
  if ((DAT_105bbd28 & 1) == 0) {
    DAT_105bbd28 = DAT_105bbd28 | 1;
    DAT_105bbd20 = 0xffff;
    DAT_105bbd22 = 0xffff;
    DAT_105bbd24 = 0xffff;
    DAT_105bbd26 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105bbd20;
  }
  return (undefined2 *)((uint)param_2 * 0x68 + *(int *)(param_1 + 4));
}



void __thiscall FUN_1025faf0(int *param_1,int param_2)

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
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar1 * 0x68);
    *param_1 = iVar2;
  }
  return;
}



void FUN_1025fb90(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined **local_40 [16];
  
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
  FUN_101a22b0();
  local_40[0] = &PTR_FUN_103c69d4;
  FUN_101a2690();
  if ((((0 < *(int *)(PTR_PTR_1051136c + 0x10)) || (PTR_PTR_1051136c[8] != '\0')) ||
      (*(int *)(param_5 + 0x754) != 4)) ||
     (cVar2 = (**(code **)(*param_1 + 0x46c))(), cVar2 != '\0')) goto LAB_1025fcd2;
  cVar2 = FUN_1005e020(param_1);
  if (cVar2 == '\0') {
LAB_1025fc65:
    FUN_1015ea50(local_40,param_2,pcVar1,param_4,param_6,0);
    cVar2 = FUN_1005e020(param_1);
    if (cVar2 == '\0') goto LAB_1025fcd2;
    uVar4 = 0;
    uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1610("..\\shared\\terror\\weapons\\Bullet.cpp",0x8a,param_1,uVar3,uVar4);
    FUN_10201c20(0x3dcccccd);
  }
  else {
    uVar4 = 0;
    uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1610("..\\shared\\terror\\weapons\\Bullet.cpp",0x7f,param_1,uVar3,uVar4);
    cVar2 = FUN_10200080();
    if (cVar2 == '\0') {
      FUN_100a16c0();
      goto LAB_1025fc65;
    }
  }
  FUN_100a16c0();
LAB_1025fcd2:
  FUN_101a22e0();
  return;
}



void FUN_1025fcf0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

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
  
  if ((((*(int *)(DAT_105bba54 + 0x30) != 0) && (*(int *)(DAT_105bba9c + 0x30) != 0)) &&
      ((param_3 & 2) != 0)) && ((*(ushort *)(param_1 + 0x42) & 900) == 0)) {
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
      if ((param_3 & 0x20000000) == 0) {
        uVar1 = *(undefined4 *)(DAT_105bbae4 + 0x2c);
      }
      else {
        uVar1 = *(undefined4 *)(DAT_105bbb2c + 0x2c);
      }
      iVar5 = (**(code **)(*DAT_1054ca48 + 8))(1,10);
      iVar6 = FUN_10362b70();
      if (iVar5 <= iVar6) {
        uVar2 = *(undefined4 *)(param_1 + 0xc);
        uVar3 = *(undefined4 *)(param_1 + 0x10);
        uVar4 = *(undefined4 *)(param_1 + 0x14);
        FUN_1034ad20(param_1 + 0x18,auStack_e + -6);
        FUN_10127110("impact_ricochet",uVar2,uVar3,uVar4,unaff_EBX,uVar1,uStack_c,0,1,0xffffffff);
      }
    }
  }
  return;
}



void FUN_1025fe10(undefined4 *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  if (((*(int *)(DAT_105bba54 + 0x30) != 0) &&
      ((((*(char *)((int)param_1 + 0x37) != '\0' || (*(char *)(param_2 + 0x99) != '\0')) &&
        (cVar2 = FUN_1025fa30(), cVar2 != '\0')) &&
       ((-1 < (char)*(ushort *)(param_2 + 0x42) || ((*(byte *)(param_2 + 0x30) & 2) != 0)))))) &&
     ((*(ushort *)(param_2 + 0x42) & 0x304) == 0)) {
    if (((*(char *)(param_2 + 0x98) != '\0') &&
        (*(char *)(param_2 + 0x9b) == *(char *)((int)param_1 + 0x35))) &&
       ((*(float *)(param_2 + 0x78) * *(float *)(param_2 + 0xc) +
        *(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x7c) +
        *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x80)) - *(float *)(param_2 + 0x84) < 0.0)
       ) {
      *(bool *)(param_2 + 0x9b) = *(char *)(param_2 + 0x9b) == '\0';
    }
    if (*(char *)(param_2 + 0x9b) == '\0') {
      if ((*(int *)(DAT_1056c144 + 0x30) == 0) && (*(int **)(param_2 + 0x4c) != (int *)0x0)) {
        piVar1 = (int *)*param_1;
        iVar3 = (**(code **)(**(int **)(param_2 + 0x4c) + 0x130))();
        iVar4 = (**(code **)(*piVar1 + 0x130))();
        if (iVar3 == iVar4) {
          return;
        }
      }
      FUN_100a87a0(param_2,param_1[9],0);
    }
  }
  return;
}



undefined4 FUN_1025ff10(int param_1,char param_2,float *param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  bool bVar9;
  undefined4 uVar10;
  int iVar11;
  float fVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  int unaff_EDI;
  float10 fVar16;
  float *pfVar17;
  uint uStack_f8;
  undefined4 uStack_f0;
  undefined **ppuStack_ec;
  float fStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  byte bStack_a0;
  char cStack_95;
  short sStack_8c;
  undefined1 auStack_64 [96];
  
  piVar13 = *(int **)(unaff_EDI + 0x4c);
  if (piVar13 != (int *)0x0) {
    uVar14 = *(uint *)(unaff_EDI + 0x54);
    if (((uVar14 == 0xffffffff) ||
        (puVar2 = (undefined4 *)(PTR_DAT_10503b80 + (uVar14 & 0xfff) * 0x10 + 4),
        puVar2 == (undefined4 *)0x0)) || (puVar2[1] != uVar14 >> 0xc)) {
      piVar15 = (int *)0x0;
    }
    else {
      piVar15 = (int *)*puVar2;
    }
    if (piVar13 != piVar15) {
      uVar10 = FUN_10047280();
      DevWarning("Multi-trace error: encountered a recycled entity %p (%s)!\n",
                 *(undefined4 *)(unaff_EDI + 0x4c),uVar10);
      return 0;
    }
    if ((((piVar13 != (int *)0x0) && (cVar8 = (**(code **)(*piVar13 + 0x220))(), cVar8 != '\0')) &&
        (iVar11 = (**(code **)(**(int **)(unaff_EDI + 0x4c) + 0x130))(), iVar11 == 2)) &&
       (((*(char *)(unaff_EDI + 0x99) == '\0' && (*(int *)(DAT_105bbb74 + 0x30) == 0)) ||
        (*(char *)(unaff_EDI + 0x9c) != '\0')))) goto LAB_10260198;
  }
  fVar12 = (float)(int)*(short *)(unaff_EDI + 0x40);
  iVar11 = (**(code **)(*DAT_10591b20 + 0x14))();
  uStack_e4 = (uint)*(ushort *)(iVar11 + 0x4c);
  if (((*(byte *)(unaff_EDI + 0x30) & 2) == 0) || (uStack_e4 != 0x59)) {
    fStack_e8 = 0.5;
    uStack_f0 = 0x3f800000;
    bVar9 = false;
    FUN_101da280(uStack_e4,&uStack_f0,&fStack_e8);
  }
  else {
    bVar9 = true;
    fStack_e8 = 0.99;
    uStack_f0 = 0x3f800000;
  }
  if ((*(int *)(DAT_105a4edc + 0x30) == 1) || (*(int *)(DAT_105a4edc + 0x30) == 2)) {
    uStack_c8 = 0;
    fStack_c4 = 0.0;
    fStack_c0 = 0.0;
    uStack_e0 = 0x40000000;
    uStack_dc = 0x40000000;
    uStack_d8 = 0x40000000;
    uStack_d4 = 0xc0000000;
    uStack_d0 = 0xc0000000;
    uStack_cc = 0xc0000000;
    (**(code **)(*DAT_1054ca1c + 4))
              (unaff_EDI + 0xc,&uStack_d4,&uStack_e0,&uStack_c8,0xff,0,0,0x7f,0x40800000);
    if ((*(int **)(unaff_EDI + 0x4c) != (int *)0x0) &&
       (cVar8 = (**(code **)(**(int **)(unaff_EDI + 0x4c) + 0x220))(), cVar8 != '\0')) {
      if (*(int **)(unaff_EDI + 0x4c) != (int *)0x0) {
        (**(code **)(**(int **)(unaff_EDI + 0x4c) + 0x220))();
      }
      FUN_1003d7a0(0x40800000,1);
    }
  }
  FUN_1025fe10(param_1);
  if ((*(int **)(unaff_EDI + 0x4c) == (int *)0x0) ||
     (iVar11 = (**(code **)(**(int **)(unaff_EDI + 0x4c) + 0x228))(), iVar11 == 0)) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  fVar3 = *(float *)(unaff_EDI + 0xc) - *(float *)(param_1 + 8);
  pfVar1 = (float *)(unaff_EDI + 0xc);
  bVar7 = false;
  fVar4 = *(float *)(unaff_EDI + 0x10) - *(float *)(param_1 + 0xc);
  fVar5 = *(float *)(unaff_EDI + 0x14) - *(float *)(param_1 + 0x10);
  ppuStack_ec = (undefined **)(fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3);
  if (((bVar6) && (*(undefined1 *)(unaff_EDI + 0x9c) = 1, *(float *)(param_1 + 0x30) != 0.0)) &&
     (fVar3 = *(float *)(param_1 + 0x30),
     (!NAN((float)ppuStack_ec) && !NAN(fVar3)) &&
     (float)ppuStack_ec < fVar3 != ((float)ppuStack_ec == fVar3))) {
    bVar7 = true;
  }
  if (((param_2 != '\0') && (!bVar9)) && (!bVar7)) goto LAB_10260198;
  if (bVar6) {
    piVar13 = (int *)(**(code **)(**(int **)(unaff_EDI + 0x4c) + 0x228))();
    iVar11 = (**(code **)(*piVar13 + 0x37c))();
    if (iVar11 == 5) goto LAB_10260198;
  }
  if ((0.0 < *(float *)(param_1 + 0x2c)) && (*(float *)(param_1 + 0x2c) < (float)ppuStack_ec)) {
    *(undefined4 *)(unaff_EDI + 0x74) = 0x7f7fffff;
    return 1;
  }
  if (*(int *)(unaff_EDI + 0x58) == 0) {
    pfVar17 = &fStack_bc;
    cVar8 = FUN_1025f8f0(0x41400000,0x41c00000);
    if (cVar8 == '\0') goto LAB_10260198;
    ppuStack_ec = &PTR_FUN_103cb200;
    FUN_100128b0(pfVar17,pfVar1);
    (**(code **)(*DAT_1054ca50 + 0x14))(auStack_64,0x200400b,&ppuStack_ec);
    cVar8 = (char)((uint)pfVar17 >> 8);
    if (cStack_95 != '\0') goto LAB_10260198;
  }
  else {
    FUN_100128b0(unaff_EDI + 0x68,pfVar1);
    cVar8 = (char)((uint)&fStack_bc >> 8);
    (**(code **)(*DAT_1054ca50 + 0x10))
              (auStack_64,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(unaff_EDI + 0x58));
    if ((((char)((uint)fVar12 >> 8) == '\0') && ((char)((uint)fVar12 >> 0x10) == '\0')) &&
       ((cStack_95 != '\0' ||
        (fVar3 = fStack_bc - *(float *)(unaff_EDI + 0x10),
        fVar4 = fStack_b8 - *(float *)(unaff_EDI + 0x14),
        576.0 <= fVar4 * fVar4 + fVar3 * fVar3 + (fStack_c0 - *pfVar1) * (fStack_c0 - *pfVar1))))) {
      *(undefined4 *)(unaff_EDI + 0x74) = 0x7f7fffff;
      return 1;
    }
  }
  fVar16 = (float10)FUN_10046ca0(param_1 + 8);
  *(float *)(unaff_EDI + 0x74) = (float)fVar16;
  *param_3 = fStack_c0;
  param_3[1] = fStack_bc;
  param_3[2] = fStack_b8;
  if ((char)((uint)fVar12 >> 0x18) == '\0') {
    iVar11 = (**(code **)(*DAT_10591b20 + 0x14))((int)sStack_8c);
    uVar14 = (uint)*(ushort *)(iVar11 + 0x4c);
    if (((bStack_a0 & 2) == 0) || (uVar14 != 0x59)) {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
    if ((cVar8 == '\0') || (!bVar9)) {
      if (param_2 == '\0') {
        if ((uStack_f8 == uVar14) && ((uVar14 == 0x57 || (uVar14 == 0x4d)))) {
          fVar12 = fVar12 + fVar12;
        }
        fVar3 = fStack_c0 - *(float *)(unaff_EDI + 0x10);
        fStack_bc = fStack_bc - *(float *)(unaff_EDI + 0x14);
        if (fStack_bc * fStack_bc + fVar3 * fVar3 + (fStack_c4 - *pfVar1) * (fStack_c4 - *pfVar1) <=
            *(float *)(param_1 + 0x28) * fVar12 * fVar12) {
          cVar8 = FUN_1025fa30();
          if (cVar8 != '\0') {
            FUN_100a87a0(&uStack_d0,*(undefined4 *)(param_1 + 0x24),0);
          }
          return 1;
        }
      }
LAB_10260198:
      *(undefined4 *)(unaff_EDI + 0x74) = 0x7f7fffff;
      return 1;
    }
  }
  return 0;
}



ushort * __thiscall
FUN_10260410(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    iVar4 = (uint)uVar1 * 0x68;
    *param_3 = uVar1;
    cVar2 = (*(code *)*param_1)(param_2,iVar4 + 8 + param_1[1]);
    if (cVar2 == '\0') {
      *param_4 = 0;
      if ((DAT_105bbd28 & 1) == 0) {
        DAT_105bbd28 = DAT_105bbd28 | 1;
        DAT_105bbd20 = 0xffff;
        DAT_105bbd22 = 0xffff;
        DAT_105bbd24 = 0xffff;
        DAT_105bbd26 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105bbd20;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105bbd28 & 1) == 0) {
        DAT_105bbd28 = DAT_105bbd28 | 1;
        DAT_105bbd20 = 0xffff;
        DAT_105bbd22 = 0xffff;
        DAT_105bbd24 = 0xffff;
        DAT_105bbd26 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105bbd20;
        uVar1 = DAT_105bbd20;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_10260520(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_1025fa90(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_1025fa90(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x68;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_1025fa90(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_1025fa90(uVar1);
    *(short *)((uint)*puVar5 * 0x68 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_1025fa90(param_2);
    *(undefined2 *)((uint)uVar1 * 0x68 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_1025fa90(param_2);
    psVar4 = (short *)FUN_1025fa90(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_1025fa90(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x68 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_1025fa90(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x68 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x68 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10260610(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_1025fa90(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_1025fa90(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x68;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_1025fa90(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_1025fa90(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x68 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_1025fa90(param_2);
    *(undefined2 *)((uint)uVar1 * 0x68 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_1025fa90(param_2);
    iVar3 = FUN_1025fa90(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_1025fa90(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x68 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_1025fa90(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x68 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x68 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



int __thiscall FUN_10260710(int param_1,int param_2)

{
  FUN_1001abb0(param_2);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined2 *)(param_1 + 0x48) = *(undefined2 *)(param_2 + 0x48);
  *(undefined2 *)(param_1 + 0x4a) = *(undefined2 *)(param_2 + 0x4a);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  return param_1;
}



void __fastcall FUN_10260770(int param_1)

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
         (puVar3 = (ushort *)FUN_1025fa90(uVar2), *puVar3 != uVar2)) {
        iVar4 = (uint)uVar2 * 0x68;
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



void __fastcall FUN_10260840(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_105bbd28;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105bbd20 = 0xffff;
      DAT_105bbd22 = 0xffff;
      DAT_105bbd24 = 0xffff;
      DAT_105bbd26 = 1;
      DAT_105bbd28 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_105bbd20;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x68 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105bbd20 = 0xffff;
      DAT_105bbd22 = 0xffff;
      DAT_105bbd24 = 0xffff;
      DAT_105bbd26 = 1;
      DAT_105bbd28 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_105bbd20;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x68 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_102608f0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_1025fa90(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_1025fa90(param_2);
    uVar5 = DAT_105bbd28;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105bbd20 = 0xffff;
        DAT_105bbd22 = 0xffff;
        DAT_105bbd24 = 0xffff;
        DAT_105bbd26 = 1;
        DAT_105bbd28 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_105bbd20;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x68 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105bbd20 = 0xffff;
        DAT_105bbd22 = 0xffff;
        DAT_105bbd24 = 0xffff;
        DAT_105bbd26 = 1;
        DAT_105bbd28 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_105bbd20;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x68 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105bbd20 = 0xffff;
        DAT_105bbd22 = 0xffff;
        DAT_105bbd24 = 0xffff;
        DAT_105bbd26 = 1;
        DAT_105bbd28 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x68 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_1025fa90(param_2);
    uVar5 = DAT_105bbd28;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105bbd20 = 0xffff;
        DAT_105bbd22 = 0xffff;
        DAT_105bbd24 = 0xffff;
        DAT_105bbd26 = 1;
        DAT_105bbd28 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_105bbd20;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x68 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105bbd20 = 0xffff;
        DAT_105bbd22 = 0xffff;
        DAT_105bbd24 = 0xffff;
        DAT_105bbd26 = 1;
        DAT_105bbd28 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_105bbd20;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x68 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __fastcall FUN_10260aa0(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  ushort local_2;
  
  uVar2 = *(ushort *)(param_1 + 0x14);
  if (uVar2 == 0xffff) {
    puVar1 = (ushort *)(param_1 + 0x16);
    iVar4 = *(int *)(param_1 + 8);
    if ((int)(uint)*(ushort *)(param_1 + 0x16) < iVar4) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar4) {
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
    if (iVar4 <= (int)(uint)uVar2) {
      FUN_1025faf0(1);
      iVar4 = *(int *)(param_1 + 8);
      if ((int)(uint)*puVar1 < iVar4) {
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
         *(undefined2 *)((uint)uVar2 * 0x68 + 2 + *(int *)(param_1 + 4));
  }
  iVar4 = (uint)uVar2 * 0x68 + 8 + *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x58) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x5c) = 0;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return;
}



void __thiscall FUN_10260be0(int param_1,uint param_2)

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
      if ((DAT_105bbd28 & 1) == 0) {
        DAT_105bbd28 = DAT_105bbd28 | 1;
        DAT_105bbd20 = 0xffff;
        DAT_105bbd22 = 0xffff;
        DAT_105bbd24 = 0xffff;
        DAT_105bbd26 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_105bbd20;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x68 + *(int *)(param_1 + 4));
      }
      if ((DAT_105bbd28 & 1) == 0) {
        DAT_105bbd28 = DAT_105bbd28 | 1;
        DAT_105bbd20 = 0xffff;
        DAT_105bbd22 = 0xffff;
        DAT_105bbd24 = 0xffff;
        DAT_105bbd26 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_105bbd20;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x68 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105bbd28 & 1) == 0) {
        DAT_105bbd28 = DAT_105bbd28 | 1;
        DAT_105bbd20 = 0xffff;
        DAT_105bbd22 = 0xffff;
        DAT_105bbd24 = 0xffff;
        DAT_105bbd26 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_105bbd20;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x68 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_105bbd28 & 1) == 0) {
        DAT_105bbd28 = DAT_105bbd28 | 1;
        DAT_105bbd20 = 0xffff;
        DAT_105bbd22 = 0xffff;
        DAT_105bbd24 = 0xffff;
        DAT_105bbd26 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105bbd20;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x68 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_105bbd28 & 1) == 0) {
        DAT_105bbd28 = DAT_105bbd28 | 1;
        DAT_105bbd20 = 0xffff;
        DAT_105bbd22 = 0xffff;
        DAT_105bbd24 = 0xffff;
        DAT_105bbd26 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105bbd20;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x68 + *(int *)(param_1 + 4));
      }
      if ((DAT_105bbd28 & 1) == 0) {
        DAT_105bbd28 = DAT_105bbd28 | 1;
        DAT_105bbd20 = 0xffff;
        DAT_105bbd22 = 0xffff;
        DAT_105bbd24 = 0xffff;
        DAT_105bbd26 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_105bbd20;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x68 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_105bbd28 & 1) == 0) {
          DAT_105bbd28 = DAT_105bbd28 | 1;
          DAT_105bbd20 = 0xffff;
          DAT_105bbd22 = 0xffff;
          DAT_105bbd24 = 0xffff;
          DAT_105bbd26 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105bbd20;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x68 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_105bbd28 & 1) == 0) {
          DAT_105bbd28 = DAT_105bbd28 | 1;
          DAT_105bbd20 = 0xffff;
          DAT_105bbd22 = 0xffff;
          DAT_105bbd24 = 0xffff;
          DAT_105bbd26 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105bbd20;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x68 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_10261000:
          *(undefined2 *)((uint)uVar1 * 0x68 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x68 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x68 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_105bbd28 & 1) == 0) {
            DAT_105bbd28 = DAT_105bbd28 | 1;
            DAT_105bbd20 = 0xffff;
            DAT_105bbd22 = 0xffff;
            DAT_105bbd24 = 0xffff;
            DAT_105bbd26 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_105bbd20;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x68 + *(int *)(param_1 + 4));
          }
          if ((DAT_105bbd28 & 1) == 0) {
            DAT_105bbd28 = DAT_105bbd28 | 1;
            DAT_105bbd20 = 0xffff;
            DAT_105bbd22 = 0xffff;
            DAT_105bbd24 = 0xffff;
            DAT_105bbd26 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_105bbd20;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x68 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10260520(uVar8);
            if ((DAT_105bbd28 & 1) == 0) {
              DAT_105bbd28 = DAT_105bbd28 | 1;
              DAT_105bbd20 = 0xffff;
              DAT_105bbd22 = 0xffff;
              DAT_105bbd24 = 0xffff;
              DAT_105bbd26 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105bbd20;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x68 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_105bbd28 & 1) == 0) {
              DAT_105bbd28 = DAT_105bbd28 | 1;
              DAT_105bbd20 = 0xffff;
              DAT_105bbd22 = 0xffff;
              DAT_105bbd24 = 0xffff;
              DAT_105bbd26 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105bbd20;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x68 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x68 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x68 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10260610(uVar6);
        }
      }
      else {
        if ((DAT_105bbd28 & 1) == 0) {
          DAT_105bbd28 = DAT_105bbd28 | 1;
          DAT_105bbd20 = 0xffff;
          DAT_105bbd22 = 0xffff;
          DAT_105bbd24 = 0xffff;
          DAT_105bbd26 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_105bbd20;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x68 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_105bbd28 & 1) == 0) {
          DAT_105bbd28 = DAT_105bbd28 | 1;
          DAT_105bbd20 = 0xffff;
          DAT_105bbd22 = 0xffff;
          DAT_105bbd24 = 0xffff;
          DAT_105bbd26 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105bbd20;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x68 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_10261000;
        if ((DAT_105bbd28 & 1) == 0) {
          DAT_105bbd28 = DAT_105bbd28 | 1;
          DAT_105bbd20 = 0xffff;
          DAT_105bbd22 = 0xffff;
          DAT_105bbd24 = 0xffff;
          DAT_105bbd26 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_105bbd20;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x68 + *(int *)(param_1 + 4));
        }
        if ((DAT_105bbd28 & 1) == 0) {
          DAT_105bbd28 = DAT_105bbd28 | 1;
          DAT_105bbd20 = 0xffff;
          DAT_105bbd22 = 0xffff;
          DAT_105bbd24 = 0xffff;
          DAT_105bbd26 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_105bbd20;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x68 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10260610(uVar8);
          if ((DAT_105bbd28 & 1) == 0) {
            DAT_105bbd28 = DAT_105bbd28 | 1;
            DAT_105bbd20 = 0xffff;
            DAT_105bbd22 = 0xffff;
            DAT_105bbd24 = 0xffff;
            DAT_105bbd26 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105bbd20;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x68 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_105bbd28 & 1) == 0) {
            DAT_105bbd28 = DAT_105bbd28 | 1;
            DAT_105bbd20 = 0xffff;
            DAT_105bbd22 = 0xffff;
            DAT_105bbd24 = 0xffff;
            DAT_105bbd26 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105bbd20;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x68 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x68 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x68 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10260520(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x68 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102611c0(void)

{
  DAT_105bbbac = 0;
  if (-1 < DAT_105bbba8) {
    if (DAT_105bbba0 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(DAT_105bbba0);
      DAT_105bbba0 = 0;
    }
    DAT_105bbba4 = 0;
  }
  _DAT_105bbbb0 = DAT_105bbba0;
  FUN_100e0120(0);
  return;
}



void __thiscall FUN_10261210(undefined4 *param_1,int param_2,int param_3,char param_4)

{
  int in_EAX;
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [32];
  undefined4 uStack_44;
  char *pcStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 uStack_4;
  
  if (*(int *)(DAT_105a4fb4 + 0x30) != 0) {
    FUN_100ca170(param_1 + 5,param_2 + 0xc,0x3e4ccccd,0,0,0xff,0xff,1,0x40a00000);
  }
  if (*(int *)(DAT_105bba9c + 0x30) != 0) {
    uVar1 = *(undefined4 *)(param_1[1] + 0x710);
    iVar2 = *(int *)*param_1;
    FUN_10211ef0(uVar1);
    uVar1 = FUN_1000d1a0(uVar1);
    (**(code **)(iVar2 + 0x68))(param_1 + 5,param_2,uVar1);
  }
  if ((param_4 == '\0') && (*(char *)(in_EAX + 0x9b) == '\0')) {
    iVar2 = (**(code **)(*DAT_10591b20 + 0x14))((int)*(short *)(param_3 + 0x40));
    FUN_1025fcf0(param_3,in_EAX + 0x5c,param_1[9],*(undefined2 *)(iVar2 + 0x4c));
  }
  if (*(char *)(in_EAX + 0x98) != '\0') {
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0x3f800000;
    FUN_1034ad20(&uStack_7c,&uStack_70);
    FUN_10127110("impact_water",*(undefined4 *)(in_EAX + 0x8c),*(undefined4 *)(in_EAX + 0x90),
                 *(undefined4 *)(in_EAX + 0x94),uStack_70,uStack_6c,uStack_68,0,1,0xffffffff);
    FUN_101a2600();
    uStack_28 = 0;
    uStack_3c = 0x3f800000;
    uStack_34 = 0;
    uStack_30 = 100;
    uStack_24 = 0;
    uStack_20 = 1;
    uStack_1f = 0;
    uStack_1e = 0;
    uStack_1c = 0xffffffff;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0xffff;
    uStack_44 = 2;
    pcStack_40 = "Physics.WaterSplash";
    uStack_38 = 0x4b;
    iStack_2c = in_EAX + 0x8c;
    FUN_1015e8b0(auStack_64,0,&uStack_44);
    FUN_100918b0();
    FUN_101a22e0();
  }
  return;
}



void __thiscall FUN_10261410(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)((param_2 & 0xffff) * 0x68 + *(int *)(param_1 + 4));
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_10260be0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x68 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_10260be0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x68 + *(int *)(param_1 + 4)) = uVar2;
  FUN_10260be0(param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_102615c0(undefined4 param_1)

{
  FUN_100e0120(&LAB_10261480);
  DAT_105bbbac = 0;
  if (DAT_105bbba8 < 0) {
    _DAT_105bbbb0 = DAT_105bbba0;
    return param_1;
  }
  if (DAT_105bbba0 != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(DAT_105bbba0);
    DAT_105bbba0 = 0;
  }
  _DAT_105bbbb0 = DAT_105bbba0;
  DAT_105bbba4 = 0;
  return param_1;
}



void __fastcall FUN_10261630(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_1045b34c;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = param_1 + 0x18;
  param_1[0x9a] = &LAB_10136570;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  *(undefined2 *)(param_1 + 0x9e) = 0xffff;
  *(undefined2 *)(param_1 + 0x9f) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x27a) = 0;
  *(undefined2 *)((int)param_1 + 0x27e) = 0xffff;
  param_1[0xa0] = param_1[0x9b];
  return;
}



int __thiscall FUN_102616a0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x200);
  *(int *)(param_1 + 0x200) = iVar3 + 1;
  iVar4 = ((iVar3 + 1) - iVar3) + -1;
  *(int *)(param_1 + 0x204) = param_1;
  if (0 < iVar4) {
    iVar1 = param_1 + iVar3 * 4;
    FUN_102dafa0(iVar1 + 4,iVar1,iVar4 * 4);
  }
  puVar2 = (undefined4 *)(param_1 + iVar3 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
  }
  return iVar3;
}



undefined4 __thiscall FUN_10261720(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10260410(param_2,&local_4,&param_2);
  uVar3 = FUN_10260aa0();
  FUN_10261410((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x68 + 8 + *(int *)(param_1 + 4));
  uVar4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[0x16] = 0xffffffff;
    FUN_10260710(puVar2 + 1);
    uVar4 = puVar2[0x17];
    puVar1[0x17] = uVar4;
  }
  return CONCAT22((short)((uint)uVar4 >> 0x10),uVar3);
}



void FUN_102617a0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_60 [22];
  undefined4 local_8;
  undefined4 local_4;
  
  local_60[0] = *param_1;
  local_8 = 0xffffffff;
  local_4 = 0;
  FUN_10260710(param_2);
  FUN_10261720(local_60);
  return;
}



undefined2 __thiscall FUN_102617f0(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_dc;
  undefined ***pppuStack_d8;
  undefined4 uStack_d4;
  undefined **local_c0;
  undefined1 local_bc [12];
  float afStack_b0 [2];
  char cStack_a6;
  char cStack_95;
  int *piStack_90;
  undefined4 uStack_88;
  int iStack_84;
  int *apiStack_80 [2];
  undefined4 uStack_78;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  uStack_d4 = local_bc;
  pppuStack_d8 = &local_c0;
  local_68 = 0xffffffff;
  local_64 = 0;
  local_c0 = &PTR_FUN_103cb200;
  uStack_dc = 0x2004003;
  (**(code **)(*DAT_1054ca50 + 0x14))(param_2);
  if (cStack_95 != '\0') {
    return 0;
  }
  if (apiStack_80[0] == (int *)0x0) {
    uStack_78 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*apiStack_80[0] + 8))();
    uStack_78 = *puVar3;
  }
  FUN_10260710(local_bc + -0x10);
  FUN_100128b0(param_1 + 4,param_1 + 0x10);
  (**(code **)(*DAT_1054ca34 + 0x38))(4,param_2,0,param_1);
  if (0 < *(int *)(param_1 + 0x260)) {
    piVar5 = (int *)(param_1 + 0x60);
    iVar4 = 0;
    do {
      iVar1 = *piVar5;
      if ((iVar1 != 0) &&
         (((cVar2 = (**(code **)(*DAT_1054ca40 + 0xc))(iVar1), cVar2 != '\0' ||
           (cVar2 = (**(code **)*puStack_10)(iVar1,uStack_14), cVar2 != '\0')) &&
          (iStack_84 = (**(code **)(*DAT_1054ca50 + 0x30))(iVar1), iStack_84 != 0)))) {
        (**(code **)(*DAT_1054ca50 + 0x10))(uStack_1c,uStack_14,iStack_84,&uStack_dc);
        if (cStack_a6 != '\0') {
          return 0;
        }
        if (NAN(afStack_b0[0]) || 1.0 < afStack_b0[0] == (afStack_b0[0] == 1.0)) {
          if (piStack_90 == (int *)0x0) {
            uStack_88 = 0xffffffff;
          }
          else {
            puVar3 = (undefined4 *)(**(code **)(*piStack_90 + 8))();
            uStack_88 = *puVar3;
          }
          FUN_102617a0(afStack_b0,&uStack_dc);
        }
      }
      piVar5 = piVar5 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x260));
  }
  if (((1.0 <= *(float *)(param_1 + 0x30)) && (*(char *)(param_1 + 0x3a) == '\0')) &&
     (*(char *)(param_1 + 0x3b) == '\0')) {
    return *(undefined2 *)(param_1 + 0x27a);
  }
  apiStack_80[0] = (int *)0x3f800000;
  uStack_28 = 0xffffffff;
  uStack_24 = 0;
  FUN_1001abb0(param_1 + 4);
  uStack_44 = *(undefined4 *)(param_1 + 0x3c);
  uStack_40 = *(undefined4 *)(param_1 + 0x40);
  uStack_3c = *(undefined4 *)(param_1 + 0x44);
  uStack_38 = *(undefined4 *)(param_1 + 0x48);
  uStack_34 = *(undefined2 *)(param_1 + 0x4c);
  uStack_32 = *(undefined2 *)(param_1 + 0x4e);
  uStack_2c = *(undefined4 *)(param_1 + 0x54);
  uStack_30 = *(undefined4 *)(param_1 + 0x50);
  uStack_28 = *(undefined4 *)(param_1 + 0x58);
  uStack_24 = *(undefined4 *)(param_1 + 0x5c);
  FUN_10261720(apiStack_80);
  return *(undefined2 *)(param_1 + 0x27a);
}



void FUN_10261a80(int param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined **local_4a8;
  int local_4a4;
  undefined4 local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  float local_494;
  float local_490;
  float local_48c;
  undefined1 local_488 [56];
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 local_448;
  undefined4 local_444;
  undefined2 local_440;
  undefined2 local_43e;
  int *local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  float local_42c;
  float local_428;
  float local_424;
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined1 local_400;
  undefined1 local_3ff;
  undefined2 local_3fe;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined4 local_3f4;
  bool local_3f0;
  undefined4 local_3ef;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  undefined4 local_3bc;
  undefined1 local_3b2;
  undefined1 local_3b1;
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  undefined2 local_3a0;
  undefined2 local_39e;
  int *local_39c;
  undefined4 local_398;
  undefined1 local_38c [16];
  int iStack_37c;
  undefined4 uStack_378;
  int iStack_374;
  undefined4 uStack_370;
  int iStack_36c;
  undefined1 local_368 [56];
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined2 local_320;
  undefined2 local_31e;
  int *local_31c;
  undefined4 local_318;
  undefined1 local_310 [12];
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined1 local_2e8;
  undefined1 local_2e7;
  undefined2 local_2e6;
  float local_2e4;
  undefined1 local_2a4 [71];
  char local_25d;
  undefined1 auStack_238 [512];
  undefined4 local_38;
  undefined1 *puStack_34;
  int local_2c;
  undefined4 uStack_28;
  int iStack_24;
  short local_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  FUN_1016da80(0);
  FUN_1016ce90(param_3,local_38c);
  fVar1 = *(float *)(*(int *)(param_1 + 4) + 0x8e0);
  local_4a0 = *(undefined4 *)(param_1 + 8);
  local_49c = *(undefined4 *)(param_1 + 0xc);
  local_498 = *(undefined4 *)(param_1 + 0x10);
  local_434 = 0xffffffff;
  local_494 = *(float *)(param_1 + 8) + *param_2 * fVar1;
  local_430 = 0;
  local_3ef._0_3_ = CONCAT12(*(undefined1 *)(param_1 + 0x35),(undefined2)local_3ef);
  local_490 = *(float *)(param_1 + 0xc) + param_2[1] * fVar1;
  local_48c = *(float *)(param_1 + 0x10) + param_2[2] * fVar1;
  local_414 = 0.0;
  if (*(char *)(param_1 + 0x36) == '\0') {
    local_3f0 = false;
  }
  else {
    local_4a8 = &PTR_FUN_103cb200;
    FUN_10013020(&local_4a0,&local_494,0x30,&local_4a8,local_310);
    local_3f0 = local_2e4 != 1.0;
    local_410 = local_2f8;
    local_40c = local_2f4;
    local_400 = local_2e8;
    local_3ff = local_2e7;
    local_408 = local_2f0;
    local_3fe = local_2e6;
    local_404 = local_2ec;
    local_3fc = local_304;
    local_3f8 = local_300;
    local_3f4 = local_2fc;
  }
  local_42c = *param_2;
  local_428 = param_2[1];
  local_424 = param_2[2];
  local_3ef = CONCAT31(CONCAT21(local_3ef._2_2_,*(undefined1 *)(param_1 + 0x34)),1);
  local_3ef = local_3ef & 0xffffff;
  local_3b2 = 0;
  local_3b1 = 0;
  local_39c = (int *)0x0;
  local_3e8 = local_4a0;
  local_3e4 = local_49c;
  local_3e0 = local_498;
  local_3bc = 0x3f800000;
  local_3b0 = 0;
  local_420 = local_494;
  local_41c = local_490;
  local_418 = local_48c;
  local_3dc = local_494;
  local_3d8 = local_490;
  local_3d4 = local_48c;
  FUN_1001abb0(&local_3e8);
  local_330 = local_3b0;
  local_32c = local_3ac;
  local_320 = local_3a0;
  local_328 = local_3a8;
  local_324 = local_3a4;
  local_318 = local_398;
  local_31e = local_39e;
  local_31c = local_39c;
  FUN_10261630();
  local_4a4 = *(int *)(*(int *)(param_1 + 4) + 0x96c);
  do {
    if (local_4a4 == 0) {
LAB_10262035:
      FUN_10261210(&local_3e8,local_368,local_3ef);
      FUN_10260770();
      uStack_1c = 0xffff;
      if (-1 < iStack_24) {
        if (local_2c != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_2c);
          local_2c = 0;
        }
        uStack_28 = 0;
      }
      uStack_1a = 0xffff;
      if (-1 < iStack_24) {
        if (local_2c != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_2c);
          local_2c = 0;
        }
        uStack_28 = 0;
      }
      puStack_34 = auStack_238;
      local_38 = 0;
      uStack_370 = 0;
      if (-1 < iStack_374) {
        if (iStack_37c != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_37c);
          iStack_37c = 0;
        }
        uStack_378 = 0;
      }
      if ((-1 < iStack_374) && (iStack_37c != 0)) {
        iStack_36c = iStack_37c;
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_37c);
      }
      return;
    }
    FUN_100128b0(&local_4a0,&local_494);
    local_38 = 0;
    FUN_10260770();
    FUN_102617f0(local_310,param_2,*(undefined4 *)(param_1 + 0x20),local_2a4);
    if ((local_25d != '\0') || (local_1e == 0)) goto LAB_10262035;
    uVar3 = FUN_10260840();
    while (local_4a8 = (undefined **)(uVar3 & 0xffff), local_4a8 != (undefined **)0xffff) {
      iVar4 = (int)local_4a8 * 0x68 + 0xc + local_2c;
      FUN_1001abb0(iVar4);
      local_450 = *(undefined4 *)(iVar4 + 0x38);
      local_44c = *(undefined4 *)(iVar4 + 0x3c);
      local_448 = *(undefined4 *)(iVar4 + 0x40);
      local_444 = *(undefined4 *)(iVar4 + 0x44);
      local_440 = *(undefined2 *)(iVar4 + 0x48);
      local_43e = *(undefined2 *)(iVar4 + 0x4a);
      local_43c = *(int **)(iVar4 + 0x4c);
      local_438 = *(undefined4 *)(iVar4 + 0x50);
      local_434 = *(undefined4 *)(iVar4 + 0x54);
      local_430 = *(undefined4 *)(iVar4 + 0x58);
      if ((local_43c != (int *)0x0) && (iVar4 = (**(code **)(*local_43c + 0x228))(), iVar4 != 0)) {
        FUN_1016dab0(iVar4);
      }
      cVar2 = FUN_1025ff10(param_1,local_4a4 == 1,&local_4a0);
      if (cVar2 != '\0') {
        if ((char)local_3ef != '\0') {
          FUN_1001abb0(local_488);
          local_3b0 = local_450;
          local_3ac = local_44c;
          local_3a8 = local_448;
          local_3a4 = local_444;
          local_3a0 = local_440;
          local_39e = local_43e;
          local_39c = local_43c;
          local_398 = local_438;
          local_3ef = local_3ef & 0xffffff00;
        }
        FUN_1001abb0(local_488);
        local_330 = local_450;
        local_32c = local_44c;
        local_320 = local_440;
        local_318 = local_438;
        local_4a4 = local_4a4 + -1;
        local_328 = local_448;
        local_324 = local_444;
        local_31e = local_43e;
        local_31c = local_43c;
        if (local_4a4 < 1) break;
      }
      fVar1 = *(float *)(*(int *)(param_1 + 4) + 0x8e0);
      if ((!NAN(fVar1) && !NAN(local_414)) && fVar1 < local_414 != (fVar1 == local_414))
      goto LAB_10262035;
      uVar3 = FUN_102608f0(local_4a8);
    }
  } while( true );
}



void __thiscall
FUN_10262160(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float *param_5,
            int param_6)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined1 *puStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  int *piStack_7c;
  int *piStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  bool bStack_43;
  char cStack_42;
  undefined1 uStack_41;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [32];
  undefined1 auStack_1c [16];
  undefined1 auStack_c [12];
  
  if ((((*(int *)(DAT_105bbcf4 + 0x30) == 0) ||
       (cVar3 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))(), cVar3 == '\0')) ||
      (cVar3 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))(), cVar3 != '\0')) &&
     (iStack_70 = thunk_FUN_101e3a40(param_6), iStack_70 != 0)) {
    if ((0 < *(int *)(DAT_105a4f24 + 0x30)) &&
       (iVar4 = FUN_1016d050(*(int *)(DAT_105a4f24 + 0x30)), iVar4 != 0)) {
      FUN_1003d7a0(0x40800000,1);
    }
    iVar4 = iStack_70;
    fStack_88 = *param_5;
    fStack_84 = param_5[1];
    fStack_80 = param_5[2];
    uVar6 = param_1[0x47f];
    pfVar7 = (float *)(iStack_70 + 0x950);
    if (((uVar6 == 0xffffffff) ||
        (piVar8 = (int *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4), piVar8 == (int *)0x0)) ||
       (piVar8[1] != uVar6 >> 0xc)) {
      iVar9 = 0;
    }
    else {
      iVar9 = *piVar8;
    }
    uStack_54 = 0x46004003;
    FUN_1016da80(0);
    FUN_1016dab0(param_1);
    uVar6 = param_1[0x719];
    if ((((uVar6 != 0xffffffff) &&
         (piVar8 = (int *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4), piVar8 != (int *)0x0)) &&
        (piVar8[1] == uVar6 >> 0xc)) && (*piVar8 != 0)) {
      FUN_1016dab0(*piVar8);
    }
    if (iVar9 != 0) {
      FUN_1016dab0(iVar9);
    }
    puStack_8c = auStack_3c;
    FUN_1025f9a0(&puStack_8c);
    uStack_6c = param_2;
    uStack_68 = param_3;
    uStack_64 = param_4;
    auStack_40[0] = 0;
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x3b4))(auStack_c);
    uStack_64 = *puVar5;
    uStack_60 = puVar5[1];
    uStack_5c = puVar5[2];
    uVar13 = *(undefined4 *)(iStack_74 + 0x710);
    piStack_78 = param_1;
    FUN_10211ef0(uVar13);
    uStack_54 = FUN_1000d120(uVar13);
    fStack_50 = *(float *)(iStack_74 + 0x970) * *(float *)(iStack_74 + 0x970);
    fStack_4c = *(float *)(iStack_74 + 0x974) * *(float *)(iStack_74 + 0x974);
    fStack_48 = *(float *)(iStack_74 + 0x978) * *(float *)(iStack_74 + 0x978);
    cStack_42 = (**(code **)(*DAT_1054ca0c + 0x270))();
    if (cStack_42 == '\0') {
      bStack_43 = false;
    }
    else {
      uVar6 = (**(code **)*DAT_1054ca50)(&uStack_64,0x4030,0);
      bStack_43 = (uVar6 & 0x30) != 0;
    }
    piVar8 = DAT_105c5e5c;
    piStack_7c = DAT_105c5e5c;
    (**(code **)(*DAT_105c5e5c + 100))();
    iVar9 = *(int *)(DAT_105bbcac + 0x30);
    iVar1 = *(int *)(iStack_74 + 0x8e8);
    if (iVar9 == 1) {
      iVar10 = 1;
    }
    else {
      iVar10 = iVar1;
      if (1 < iVar9) {
        iVar10 = iVar9 * iVar1;
      }
    }
    uStack_41 = iVar1 == 1;
    fVar14 = 1.0;
    if ((*(float *)(iVar4 + 0x954) != 0.0) && (*pfVar7 != 0.0)) {
      fVar14 = *pfVar7 / *(float *)(iVar4 + 0x954);
    }
    bVar2 = true;
    if (0 < iVar10) {
      do {
        iVar10 = iVar10 + -1;
