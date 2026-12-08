  FUN_10220630();
  FUN_10220690();
  FUN_102206f0();
  FUN_10220750();
  FUN_102207b0();
  FUN_10220810();
  FUN_10220870();
  *(undefined4 *)((int)param_1 + 0x12d) = 0;
  FUN_102208d0();
  FUN_10220930();
  FUN_10220990();
  FUN_102209f0();
  *(undefined4 *)((int)param_1 + 0x149) = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_10220b70(undefined4 *param_1,byte param_2)

{
  *param_1 = AwardHistoryPanel::vftable;
  FUN_101499e0();
  FUN_102e66c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10220be0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/CheckpointStatus.res",0,0);
  FUN_1022c8a0(uVar1);
  return;
}



void __fastcall FUN_10220c10(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  if ((*(char *)(param_1 + 0x17) != '\0') && (*(char *)(param_1 + 0x18) == '\0')) {
    uVar1 = 1;
  }
  (**(code **)(*(int *)(param_1 + -400) + 0x338))("DoorOpen",uVar1);
  (**(code **)(*(int *)(param_1 + -400) + 0x338))("SurvivorOutside",*(undefined1 *)(param_1 + 0x18))
  ;
  return;
}



undefined1 __fastcall FUN_10220c60(int param_1)

{
  return *(undefined1 *)(param_1 + 0x19);
}



void __thiscall FUN_10220c70(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = (int *)(param_1 + -400);
  cVar2 = FUN_102d0270();
  if (cVar2 != (char)param_2) {
    (**(code **)(*piVar1 + 0x7c))(param_2);
    (**(code **)(*piVar1 + 0x208))(0);
    (**(code **)(*piVar1 + 0x20c))(0);
    if ((char)param_2 != '\0') {
      (**(code **)(*piVar1 + 0x300))("Resource/UI/CheckpointStatus.res",0,0);
      (**(code **)(*piVar1 + 0xf4))(0,1);
    }
  }
  return;
}



void __fastcall FUN_10220ce0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_102c7ae0("door_open",0);
  *(bool *)(param_1 + 0x17) = iVar1 != 0;
  iVar1 = FUN_102c7ae0("survivor_outside",0);
  *(bool *)(param_1 + 0x18) = iVar1 != 0;
  *(undefined1 *)(param_1 + 0x19) = 1;
  return;
}



void FUN_10220d20(void)

{
  FUN_10220e80();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10220d30(void)

{
  if ((_DAT_10548950 & 1) == 0) {
    _DAT_10548950 = _DAT_10548950 | 1;
    DAT_1054894c = FUN_102dc8c0("CCheckpointStatus");
    return DAT_1054894c;
  }
  return DAT_1054894c;
}



void FUN_10220d60(void)

{
  FUN_102e28e0("CCheckpointStatus");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10220d70(void)

{
  if ((_DAT_1054895c & 1) == 0) {
    _DAT_1054895c = _DAT_1054895c | 1;
    DAT_10548958 = FUN_102dc900("CCheckpointStatus");
    return DAT_10548958;
  }
  return DAT_10548958;
}



undefined4 * __thiscall FUN_10220da0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1022c900(param_2,"checkpoint_status");
  *param_1 = CCheckpointStatus::vftable;
  param_1[100] = CCheckpointStatus::vftable;
  if (DAT_1054894b == '\0') {
    DAT_1054894b = '\x01';
    iVar1 = FUN_102dc8c0("CCheckpointStatus");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10220bd0;
    uVar2 = FUN_102dc8c0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548954 == '\0') {
    DAT_10548954 = '\x01';
    iVar1 = FUN_102e28e0("CCheckpointStatus");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10220bd0;
    uVar2 = FUN_102e28e0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548955 == '\0') {
    DAT_10548955 = '\x01';
    iVar1 = FUN_102dc900("CCheckpointStatus");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10220bd0;
    uVar2 = FUN_102dc900("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102e9590("Resource/UI/CheckpointStatus.res",0,0);
  *(undefined1 *)((int)param_1 + 0x1a9) = 1;
  *(undefined1 *)((int)param_1 + 0x1a7) = 1;
  return param_1;
}



undefined4 * __thiscall FUN_10220e80(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckpointStatus::vftable;
  param_1[100] = CCheckpointStatus::vftable;
  FUN_1022cac0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10220f20(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  (**(code **)(*(int *)(param_1 + -0xfc) + 0x300))("Resource/UI/ScoreBoard.res",0,0);
  iVar3 = 4;
  do {
    FUN_10227820();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar1 = (int *)FUN_102d3b10("ServerName",0);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar3 = FUN_102c7000(0x20);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c8490("SetText",&DAT_103ac2e0,param_1 + 0x160);
  }
  (**(code **)(*(int *)(param_1 + -0xfc) + 0x84))(piVar1,uVar2,0);
                    // WARNING: Could not recover jumptable at 0x10220fbe. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0xd4))();
  return;
}



void __thiscall thunk_FUN_102e60f0(int param_1,undefined4 param_2)

{
  FUN_102dbec0(param_2);
  (**(code **)(**(int **)(param_1 + 0xd4) + 0x14))(param_2);
  return;
}



void __fastcall FUN_10220fe0(int param_1)

{
  undefined4 unaff_ESI;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    (**(code **)(*(int *)(param_1 + -0xfc) + 0xf4))(1,1);
  }
  FUN_1007f8a0();
  (**(code **)(*(int *)(param_1 + -0xfc) + 0x20c))(0);
  (**(code **)(*(int *)(param_1 + -0xfc) + 0x208))(0);
  FUN_101b44a0(unaff_ESI);
  return;
}



void __fastcall FUN_10221050(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_1;
  uVar1 = FUN_101ffe10();
  uVar1 = FUN_101ffa70(uVar1);
  (**(code **)(iVar3 + 800))("difficulty",uVar1);
  piVar2 = (int *)FUN_102d3b10("ServerName",0);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = FUN_102c7000(0x20);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_102c8490("SetText",&DAT_103ac2e0,param_1 + 0x97);
  }
  (**(code **)(*param_1 + 0x84))(piVar2,uVar1,0);
                    // WARNING: Could not recover jumptable at 0x102210d2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0xd4))();
  return;
}



void __fastcall FUN_102210e0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_e20 [2];
  undefined1 auStack_e1e [30];
  undefined1 local_e00;
  undefined1 local_dff [495];
  undefined1 auStack_c10 [16];
  undefined2 local_c00;
  undefined1 local_bfe [1010];
  undefined1 auStack_80c [12];
  undefined1 auStack_800 [2048];
  
  local_e00 = 0;
  _memset(local_dff,0,0x1ff);
  iVar5 = 1;
  iVar6 = 0;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      if (((DAT_104ecbc0 != 0) &&
          (cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(iVar5), cVar1 != '\0')) &&
         ((iVar2 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x34))(iVar5), iVar2 == 1 ||
          (iVar2 == 0)))) {
        if (0 < iVar6) {
          FUN_102c50c0(&local_e00,&DAT_103f86d8,0x200,0xffffffff);
        }
        uVar3 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x20))(iVar5,0x200,0xffffffff);
        FUN_102c50c0(&local_e00,uVar3);
        iVar6 = iVar6 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  local_c00 = 0;
  _memset(local_bfe,0,0x3fe);
  if (0 < iVar6) {
    pcVar4 = "#L4D_Scoreboard_Spectator";
    if (iVar6 != 1) {
      pcVar4 = "#L4D_Scoreboard_Spectators";
    }
    FUN_103251d8(auStack_e20,0x10,&DAT_103abda4,iVar6);
    (**(code **)(*DAT_105831b4 + 0xc))(&local_e00,auStack_800,0x800);
    iVar5 = *DAT_105831b4;
    uVar3 = (**(code **)(iVar5 + 8))(pcVar4,2,auStack_e20 + -0xc,auStack_80c);
    (**(code **)(iVar5 + 0x20))(DAT_105831b4,auStack_c10,0x400,uVar3);
  }
  (**(code **)(*param_1 + 0x344))("spectators",&local_c00);
  return;
}



void __fastcall FUN_10221370(int param_1)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  
  (**(code **)(**(int **)(param_1 + 0x230) + 0x38c))(0);
  (**(code **)(**(int **)(param_1 + 0x230) + 0x32c))();
  (**(code **)(**(int **)(param_1 + 0x230) + 0x308))();
  (**(code **)(**(int **)(param_1 + 0x230) + 0x304))(0,"Players",&LAB_10221290);
  (**(code **)(**(int **)(param_1 + 0x230) + 0x310))(0,1);
  (**(code **)(**(int **)(param_1 + 0x230) + 0xd8))(0);
  (**(code **)(**(int **)(param_1 + 0x230) + 0xfc))(0);
  piVar2 = (int *)thunk_FUN_100579a0();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x128))();
  }
  cVar3 = '\x10';
  (**(code **)(**(int **)(param_1 + 0x230) + 0x318))
            (0,"avatar","#L4D_Scoreboard_InfectedPlayers",10,*(undefined4 *)(param_1 + 0x2e0),0);
  pcVar1 = *(code **)(**(int **)(param_1 + 0x230) + 0x318);
  if (cVar3 == '\0') {
    (*pcVar1)(0,&DAT_103862b0,&DAT_10372001,0,
              (*(int *)(param_1 + 0x300) + *(int *)(param_1 + 0x2f8) + *(int *)(param_1 + 0x2f0) +
              *(int *)(param_1 + 0x2e8)) - *(int *)(param_1 + 0x2e0),0);
  }
  else {
    (*pcVar1)(0,&DAT_103862b0,&DAT_10372001,0,*(int *)(param_1 + 0x2e8) - *(int *)(param_1 + 0x2e0),
              0);
    (**(code **)(**(int **)(param_1 + 0x230) + 0x318))
              (0,"status","#L4D_Scoreboard_Status",0x10,*(undefined4 *)(param_1 + 0x2f0),0);
    (**(code **)(**(int **)(param_1 + 0x230) + 0x318))
              (0,"score","#L4D_Scoreboard_Score",0x10,*(undefined4 *)(param_1 + 0x2f8),0);
    (**(code **)(**(int **)(param_1 + 0x230) + 0x318))
              (0,"deaths","#L4D_Scoreboard_Deaths",0x10,*(undefined4 *)(param_1 + 0x300),0);
  }
  (**(code **)(**(int **)(param_1 + 0x230) + 0x318))
            (0,&DAT_103d2950,"#L4D_Scoreboard_Ping",0x10,*(undefined4 *)(param_1 + 0x308),0);
  (**(code **)(**(int **)(param_1 + 0x230) + 0xd8))(0);
  return;
}



void __fastcall FUN_10221580(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x234) + 0x38c))(0);
  (**(code **)(**(int **)(param_1 + 0x234) + 0x32c))();
  (**(code **)(**(int **)(param_1 + 0x234) + 0x308))();
  (**(code **)(**(int **)(param_1 + 0x234) + 0x304))(0,"Players",&LAB_10221290);
  (**(code **)(**(int **)(param_1 + 0x234) + 0x310))(0,1);
  (**(code **)(**(int **)(param_1 + 0x234) + 0xd8))(0);
  (**(code **)(**(int **)(param_1 + 0x234) + 0xfc))(0);
  (**(code **)(**(int **)(param_1 + 0x234) + 0x318))
            (0,&DAT_103862b0,"#L4D_Scoreboard_SurvivorPlayers",0,
             *(int *)(param_1 + 0x300) + *(int *)(param_1 + 0x2f8) + *(int *)(param_1 + 0x2f0) +
             *(int *)(param_1 + 0x2e8),0);
  (**(code **)(**(int **)(param_1 + 0x234) + 0x318))
            (0,&DAT_103d2950,"#L4D_Scoreboard_Ping",0x10,*(undefined4 *)(param_1 + 0x308),0);
  (**(code **)(**(int **)(param_1 + 0x234) + 0xd8))(0);
  return;
}



void __thiscall FUN_102216a0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uStack_30;
  char *pcStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  undefined4 uStack_18;
  
  iVar1 = *param_2;
  uStack_18 = 0x102216b7;
  uStack_18 = (**(code **)(*param_1 + 0x54))();
  pcStack_1c = "DefaultVerySmall";
  uStack_20 = 0x102216c3;
  uStack_20 = (**(code **)(iVar1 + 0xc))();
  pcStack_24 = (char *)0x102216cf;
  FUN_10316760();
  iVar1 = *param_2;
  uStack_20 = 0x102216dd;
  uStack_20 = (**(code **)(*param_1 + 0x54))();
  pcStack_24 = "DefaultVerySmall";
  uStack_28 = 0x102216e9;
  uStack_28 = (**(code **)(iVar1 + 0xc))();
  pcStack_2c = (char *)0x102216f5;
  FUN_10316770();
  iVar1 = *param_2;
  uStack_28 = 0x10221703;
  uStack_28 = (**(code **)(*param_1 + 0x54))();
  pcStack_2c = "DefaultVerySmall";
  uStack_30 = 0x1022170f;
  uStack_30 = (**(code **)(iVar1 + 0xc))();
  FUN_10316760();
  iVar1 = *param_2;
  uStack_30 = 0x10221729;
  uStack_30 = (**(code **)(*param_1 + 0x54))();
  uVar3 = (**(code **)(iVar1 + 0xc))("DefaultVerySmall");
  FUN_10316770(uVar3);
  FUN_101b61b0(param_2);
  iVar1 = *param_1;
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0xe0))(&pcStack_1c);
  puVar4 = (undefined4 *)
           (**(code **)(iVar1 + 0x144))(&uStack_28,"SectionedListPanel.BgColor",*puVar4,param_2);
  *(undefined4 *)((int)param_1 + 0x223) = *puVar4;
  iVar5 = 0;
  uStack_30 = 0;
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 0x14))(&uStack_30,"FgColor",0);
  *(undefined4 *)((int)param_1 + 0x227) = *puVar4;
  (**(code **)(*param_1 + 0xd8))(0);
  iVar1 = *param_1;
  uVar3 = (**(code **)(*param_2 + 8))("BaseBorder");
  (**(code **)(iVar1 + 0xfc))(uVar3);
  (**(code **)(*(int *)param_1[0x8c] + 0x7c))(1);
  (**(code **)(*(int *)param_1[0x8d] + 0x7c))(1);
  (**(code **)(*(int *)param_1[0x45] + 0x7c))(0);
  piVar2 = (int *)param_1[0x8c];
  (**(code **)(*piVar2 + 0x394))(param_1[0x4f],0);
  (**(code **)(*piVar2 + 0x7c))(1);
  piVar2 = (int *)param_1[0x8d];
  (**(code **)(*piVar2 + 0x394))(param_1[0x4f],0);
  (**(code **)(*piVar2 + 0x7c))(1);
  (**(code **)(*DAT_105831b8 + 0x18))("../sprites/death_icon",1);
  do {
    uVar3 = FUN_101d2f00(iVar5);
    (**(code **)(*DAT_105831b8 + 0x18))(uVar3,1);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x99);
  (**(code **)(param_1[0x3f] + 0x10))();
  return;
}



void __thiscall FUN_102218c0(int param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  bool bVar5;
  
  pcVar1 = (char *)(**(code **)(*param_2 + 4))();
  iVar2 = __stricmp(pcVar1,"difficulty_changed");
  if (iVar2 == 0) {
    iVar2 = *param_2;
    uVar3 = FUN_101ffe10();
    uVar3 = (**(code **)(iVar2 + 0x18))("newDifficulty",uVar3);
    iVar2 = *(int *)(param_1 + -0x100);
    uVar3 = FUN_101ffa70(uVar3);
    (**(code **)(iVar2 + 800))("difficulty",uVar3);
    FUN_101b4550(param_2);
    return;
  }
  pcVar1 = (char *)(**(code **)(*param_2 + 4))();
  iVar2 = 0xd;
  bVar5 = true;
  pcVar4 = "server_spawn";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar1 == *pcVar4;
    pcVar1 = pcVar1 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (!bVar5) {
    pcVar1 = (char *)(**(code **)(*param_2 + 4))();
    iVar2 = 0x11;
    bVar5 = true;
    pcVar4 = "hostname_changed";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar1 == *pcVar4;
      pcVar1 = pcVar1 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (!bVar5) goto LAB_1022198b;
  }
  uVar3 = (**(code **)(*param_2 + 0x20))("hostname",&DAT_10372001);
  FUN_102c53f0(param_1 + 0x15c,uVar3,0x80);
LAB_1022198b:
  FUN_101b4550(param_2);
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_102219a0(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int aiStack_220 [2];
  char *pcStack_218;
  undefined4 uStack_214;
  undefined1 local_204 [256];
  undefined1 local_104 [128];
  undefined1 local_84 [128];
  
  uStack_214 = param_1;
  pcStack_218 = "playerIndex";
  aiStack_220[1] = 0x102219bf;
  FUN_102c7fa0();
  uStack_214 = 0x102219ce;
  uStack_214 = (**(code **)(*param_2 + 0x128))();
  pcStack_218 = "team";
  aiStack_220[1] = 0x102219db;
  FUN_102c7fa0();
  piVar3 = param_2 + 0x346;
  do {
    iVar4 = *piVar3;
    piVar3 = (int *)((int)piVar3 + 1);
  } while ((char)iVar4 != '\0');
  iVar4 = ((int)piVar3 - ((int)param_2 + 0xd19)) * 2 + 1;
  uStack_214 = 0x102219fb;
  iVar2 = -iVar4;
  *(int *)((int)aiStack_220 + iVar2 + 0xc) = iVar4;
  *(int *)((int)aiStack_220 + iVar2 + 8) = (int)aiStack_220 + iVar2 + 0x10;
  *(int **)((int)aiStack_220 + iVar2 + 4) = param_2 + 0x346;
  *(undefined4 *)((int)aiStack_220 + iVar2) = 0x10221a0e;
  FUN_1009e770();
  *(int *)((int)aiStack_220 + iVar2 + 0xc) = param_2[0x342];
  *(char **)((int)aiStack_220 + iVar2 + 8) = "deaths";
  *(undefined4 *)((int)aiStack_220 + iVar2 + 4) = 0x10221a24;
  FUN_102c7fa0();
  *(int *)((int)aiStack_220 + iVar2 + 0xc) = param_2[0x341];
  *(char **)((int)aiStack_220 + iVar2 + 8) = "score";
  *(undefined4 *)((int)aiStack_220 + iVar2 + 4) = 0x10221a37;
  FUN_102c7fa0();
  pcVar1 = *(code **)(*param_2 + 0x128);
  puVar13 = (undefined1 *)((int)aiStack_220 + iVar2 + 0xc);
  *(undefined4 *)((int)aiStack_220 + iVar2 + 0xc) = 0x10221a43;
  iVar4 = (*pcVar1)();
  if (iVar4 == 2) {
    *(int *)((int)puVar13 + -4) = (int)aiStack_220 + iVar2 + 0x10;
    *(undefined **)(puVar13 + -8) = &DAT_103862b0;
    *(undefined4 *)(puVar13 + -0xc) = 0x10221a59;
    FUN_102c7ea0();
    iVar4 = param_2[0x344];
    if (0 < iVar4) {
      iVar2 = *DAT_105831b4;
      *(undefined4 *)(puVar13 + -4) = 0x80;
      *(undefined1 **)(puVar13 + -8) = local_84;
      *(int *)(puVar13 + -0xc) = iVar4;
      *(undefined **)(puVar13 + -0x10) = &DAT_1038254c;
      *(undefined4 *)(puVar13 + -0x14) = 0x10221a7f;
      uVar5 = FUN_1009e470();
      *(undefined4 *)(puVar13 + -0xc) = uVar5;
      pcVar1 = *(code **)(iVar2 + 0xc);
      puVar6 = puVar13 + -0x10;
      *(undefined4 *)(puVar13 + -0x10) = 0x10221a8e;
      (*pcVar1)();
      iVar4 = *DAT_105831b4;
      pcVar1 = *(code **)(iVar4 + 8);
      *(undefined1 **)(puVar6 + -4) = local_84;
      *(undefined4 *)(puVar6 + -8) = 1;
      *(char **)(puVar6 + -0xc) = "L4D_Scoreboard_s_LoadingPercent";
      puVar7 = puVar6 + -0x10;
      *(undefined4 *)(puVar6 + -0x10) = 0x10221aa6;
      uVar5 = (*pcVar1)();
      *(undefined4 *)(puVar7 + -4) = uVar5;
      pcVar1 = *(code **)(iVar4 + 0x20);
      *(undefined4 *)(puVar7 + -8) = 0x80;
      *(undefined1 **)(puVar7 + -0xc) = local_104;
      *(int **)(puVar7 + -0x10) = DAT_105831b4;
      puVar8 = puVar7 + -0x14;
      *(undefined4 *)(puVar7 + -0x14) = 0x10221abf;
      (*pcVar1)();
      *(undefined1 **)(puVar8 + 0x14) = local_104;
      *(undefined **)(puVar8 + 0x10) = &DAT_103d2950;
      *(undefined4 *)(puVar8 + 0xc) = 0x10221ad5;
      FUN_102c7f10();
      return;
    }
    *(char **)(puVar13 + -4) = "#L4D_Scoreboard_s_Loading";
  }
  else {
    pcVar1 = *(code **)(*DAT_105831b4 + 0xc);
    *(undefined4 *)(puVar13 + -4) = 0x80;
    *(undefined1 **)(puVar13 + -8) = local_84;
    *(int *)((int)puVar13 + -0xc) = (int)aiStack_220 + iVar2 + 0x10;
    puVar9 = puVar13 + -0x10;
    *(undefined4 *)(puVar13 + -0x10) = 0x10221b03;
    (*pcVar1)();
    iVar4 = param_2[0x344];
    if (iVar4 < 1) {
      iVar4 = *DAT_105831b4;
      pcVar1 = *(code **)(iVar4 + 8);
      *(undefined1 **)(puVar9 + -4) = local_84;
      *(undefined4 *)(puVar9 + -8) = 1;
      *(char **)(puVar9 + -0xc) = "L4D_Scoreboard_pz_Loading";
      puVar14 = puVar9 + -0x10;
      *(undefined4 *)(puVar9 + -0x10) = 0x10221b8f;
      uVar5 = (*pcVar1)();
      *(undefined4 *)(puVar14 + -4) = uVar5;
      pcVar1 = *(code **)(iVar4 + 0x20);
      *(undefined4 *)(puVar14 + -8) = 0x100;
      *(undefined1 **)(puVar14 + -0xc) = local_204;
      *(int **)(puVar14 + -0x10) = DAT_105831b4;
      puVar15 = puVar14 + -0x14;
      *(undefined4 *)(puVar14 + -0x14) = 0x10221ba8;
      (*pcVar1)();
      puVar13 = puVar15 + 0x18;
    }
    else {
      iVar2 = *DAT_105831b4;
      *(undefined4 *)(puVar9 + -4) = 0x80;
      *(undefined1 **)(puVar9 + -8) = local_104;
      *(int *)(puVar9 + -0xc) = iVar4;
      *(undefined **)(puVar9 + -0x10) = &DAT_1038254c;
      *(undefined4 *)(puVar9 + -0x14) = 0x10221b2b;
      uVar5 = FUN_1009e470();
      pcVar1 = *(code **)(iVar2 + 0xc);
      *(undefined4 *)(puVar9 + -0xc) = uVar5;
      puVar10 = puVar9 + -0x10;
      *(undefined4 *)(puVar9 + -0x10) = 0x10221b3a;
      (*pcVar1)();
      iVar4 = *DAT_105831b4;
      *(undefined1 **)(puVar10 + -4) = local_104;
      pcVar1 = *(code **)(iVar4 + 8);
      *(undefined1 **)(puVar10 + -8) = local_84;
      *(undefined4 *)(puVar10 + -0xc) = 2;
      *(char **)(puVar10 + -0x10) = "L4D_Scoreboard_pz_LoadingPercent";
      puVar11 = puVar10 + -0x14;
      *(undefined4 *)(puVar10 + -0x14) = 0x10221b59;
      uVar5 = (*pcVar1)();
      *(undefined4 *)(puVar11 + -4) = uVar5;
      pcVar1 = *(code **)(iVar4 + 0x20);
      *(undefined4 *)(puVar11 + -8) = 0x100;
      *(undefined1 **)(puVar11 + -0xc) = local_204;
      *(int **)(puVar11 + -0x10) = DAT_105831b4;
      puVar12 = puVar11 + -0x14;
      *(undefined4 *)(puVar11 + -0x14) = 0x10221b72;
      (*pcVar1)();
      puVar13 = puVar12 + 0x1c;
    }
    *(undefined1 **)(puVar13 + -4) = local_204;
    *(undefined **)(puVar13 + -8) = &DAT_103862b0;
    *(undefined4 *)(puVar13 + -0xc) = 0x10221bbe;
    FUN_102c7f10();
    *(undefined1 **)(puVar13 + -4) = &DAT_10372001;
  }
  *(undefined **)(puVar13 + -8) = &DAT_103d2950;
  *(undefined4 *)(puVar13 + -0xc) = 0x10221bcf;
  FUN_102c7ea0();
  return;
}



void __fastcall FUN_10221c70(int *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int unaff_EBP;
  int iVar5;
  undefined4 uVar6;
  int iStack_138;
  int iStack_134;
  undefined1 auStack_130 [4];
  undefined4 uStack_12c;
  int local_128;
  int *local_124;
  int local_120;
  undefined4 auStack_11c [2];
  undefined4 uStack_114;
  int iStack_110;
  char local_100 [256];
  
  local_120 = DAT_104ecbc0;
  if (DAT_104ecbc0 != 0) {
    local_128 = 5;
    iVar5 = 0;
    local_124 = param_1;
    do {
      uVar1 = FUN_101e8c20(iVar5);
      local_100[0] = '\0';
      FUN_101d2aa0(local_100,"maps/%s.bsp",uVar1);
      pcVar2 = (char *)(**(code **)(*DAT_104f319c + 0xcc))();
      iVar3 = __stricmp(pcVar2,local_100);
      if (iVar3 == 0) {
        local_128 = iVar5;
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 5);
    (**(code **)(*param_1 + 0x338))("CurrentMap",local_128 < 5);
    iVar5 = 0;
    do {
      iVar3 = iVar5 + 1;
      uVar6 = 0;
      iStack_110 = iVar3;
      uVar1 = FUN_1009e470("Map%d",iVar3,0,0,&vgui::Panel::RTTI_Type_Descriptor,
                           &vgui::ImagePanel::RTTI_Type_Descriptor,0);
      uVar1 = FUN_102d3b10(uVar1,uVar6);
      piVar4 = (int *)___RTDynamicCast(uVar1);
      if (piVar4 != (int *)0x0) {
        pcVar2 = (char *)FUN_101e8c20(iVar5);
        if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
          (**(code **)(*piVar4 + 0x7c))(0);
        }
        else {
          (**(code **)(*piVar4 + 0x7c))(1);
          uVar1 = FUN_1009e470("../vgui/maps/%s",pcVar2);
          FUN_10018980(1);
          (**(code **)(*piVar4 + 0x300))(uVar1);
          if (iVar5 < iStack_138) {
            uVar6 = 0xff808080;
          }
          else if (iVar5 == iStack_138) {
            unaff_EBP = -1;
            uVar6 = 0xffffffff;
            iVar5 = FUN_102d3b10("CurrentMap",0);
            if (iVar5 != 0) {
              FUN_102d0180(auStack_11c,&uStack_114,&local_124,&uStack_12c);
              FUN_102d0130(auStack_11c[0],uStack_114,local_124,uStack_12c);
            }
          }
          else {
            uVar6 = 0;
          }
          uVar1 = (**(code **)(*DAT_105831b8 + 0x1c))(uVar1,1);
          (**(code **)(*DAT_105831a8 + 0x84))(uVar1,auStack_130,&local_128);
          if ((unaff_EBP == 0x20) && (iStack_134 == 0x20)) {
            uVar6 = 0;
          }
          (**(code **)(*piVar4 + 0x310))(uVar6);
          iVar3 = iStack_110;
        }
      }
      iVar5 = iVar3;
    } while (iVar3 < 5);
  }
  return;
}



void FUN_10221ed0(void)

{
  FUN_10221370();
  FUN_10221580();
  FUN_101b4460();
  return;
}



void __thiscall FUN_10221f00(int *param_1,_PtFuncCompare *param_2)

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



void FUN_10221f80(void)

{
  FUN_102224b0();
  return;
}



void FUN_10221f90(void)

{
  FUN_102224b0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10221fa0(void)

{
  if ((_DAT_10548968 & 1) == 0) {
    _DAT_10548968 = _DAT_10548968 | 1;
    DAT_10548964 = FUN_102dc8c0("CTerrorClientScoreBoardDialog");
    return DAT_10548964;
  }
  return DAT_10548964;
}



void FUN_10221fd0(void)

{
  FUN_102e28e0("CTerrorClientScoreBoardDialog");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10221fe0(void)

{
  if ((_DAT_10548970 & 1) == 0) {
    _DAT_10548970 = _DAT_10548970 | 1;
    DAT_1054896c = FUN_102dc900("CTerrorClientScoreBoardDialog");
    return DAT_1054896c;
  }
  return DAT_1054896c;
}



void FUN_10222010(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548974 == '\0') {
    DAT_10548974 = '\x01';
    iVar1 = FUN_102e28e0("CTerrorClientScoreBoardDialog");
    local_18 = "infected_avatar_size";
    local_14 = "m_infectedAvatarSize";
    local_10 = "proportional_int";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_10220ec0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10222070(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548975 == '\0') {
    DAT_10548975 = '\x01';
    iVar1 = FUN_102e28e0("CTerrorClientScoreBoardDialog");
    local_18 = "infected_name_width";
    local_14 = "m_infectedNameWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_10220ed0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102220d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548976 == '\0') {
    DAT_10548976 = '\x01';
    iVar1 = FUN_102e28e0("CTerrorClientScoreBoardDialog");
    local_18 = "infected_status_width";
    local_14 = "m_infectedStatusWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_10220ee0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10222130(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548977 == '\0') {
    DAT_10548977 = '\x01';
    iVar1 = FUN_102e28e0("CTerrorClientScoreBoardDialog");
    local_18 = "infected_score_width";
    local_14 = "m_infectedScoreWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_10220ef0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10222190(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548978 == '\0') {
    DAT_10548978 = '\x01';
    iVar1 = FUN_102e28e0("CTerrorClientScoreBoardDialog");
    local_18 = "infected_death_width";
    local_14 = "m_infectedDeathWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_10220f00;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102221f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548979 == '\0') {
    DAT_10548979 = '\x01';
    iVar1 = FUN_102e28e0("CTerrorClientScoreBoardDialog");
    local_18 = "infected_ping_width";
    local_14 = "m_infectedPingWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_10220f10;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10222250(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  
  FUN_101b6230(param_2);
  *param_1 = CTerrorClientScoreBoardDialog::vftable;
  param_1[0x3f] = CTerrorClientScoreBoardDialog::vftable;
  param_1[0x40] = CTerrorClientScoreBoardDialog::vftable;
  if (DAT_10548960 == '\0') {
    DAT_10548960 = '\x01';
    iVar1 = FUN_102dc8c0("CTerrorClientScoreBoardDialog");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10220eb0;
    uVar2 = FUN_102dc8c0("CClientScoreBoardDialog");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548961 == '\0') {
    DAT_10548961 = '\x01';
    iVar1 = FUN_102e28e0("CTerrorClientScoreBoardDialog");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10220eb0;
    uVar2 = FUN_102e28e0("CClientScoreBoardDialog");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548962 == '\0') {
    DAT_10548962 = '\x01';
    iVar1 = FUN_102dc900("CTerrorClientScoreBoardDialog");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10220eb0;
    uVar2 = FUN_102dc900("CClientScoreBoardDialog");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar5 = 0;
  *(undefined4 *)((int)param_1 + 0x223) = 0;
  *(undefined4 *)((int)param_1 + 0x227) = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  FUN_10222010();
  FUN_10222070();
  FUN_102220d0();
  FUN_10222130();
  FUN_10222190();
  FUN_102221f0();
  iVar1 = FUN_10001310(0x16c);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10319990(param_1,"InfectedPlayerList");
  }
  param_1[0x8c] = piVar3;
  (**(code **)(*piVar3 + 0x38c))(0);
  (**(code **)(*(int *)param_1[0x8c] + 0x7c))(0);
  iVar1 = FUN_10001310(0x16c);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10319990(param_1,"SurvivorPlayerList");
  }
  param_1[0x8d] = piVar3;
  (**(code **)(*piVar3 + 0x38c))(0);
  (**(code **)(*(int *)param_1[0x8d] + 0x7c))(0);
  puVar4 = param_1 + 0x93;
  do {
    iVar1 = FUN_10001310(0x108);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      pcVar6 = "Resource/UI/ScoreBoardSurvivor.res";
      uVar2 = FUN_1009e470("Survivor%d",iVar5 + 1,"Resource/UI/ScoreBoardSurvivor.res");
      uVar2 = FUN_102278d0(param_1,uVar2,pcVar6);
    }
    *puVar4 = uVar2;
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar5 < 4);
  FUN_102e6720("Resource/UI/ScoreBoard.res",0,0);
  *(undefined1 *)(param_1 + 0x42) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1 + 0x40,"difficulty_changed",0);
  *(undefined1 *)(param_1 + 0x42) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1 + 0x40,"hostname_changed",0);
  uVar2 = FUN_101ffe10();
  uVar2 = FUN_101ffa70(uVar2);
  FUN_102e62d0("difficulty",uVar2);
  FUN_102d0df0(1,0);
  FUN_102d04a0(100);
  return param_1;
}



undefined4 * __thiscall FUN_102224b0(undefined4 *param_1,byte param_2)

{
  *param_1 = CTerrorClientScoreBoardDialog::vftable;
  param_1[0x3f] = CTerrorClientScoreBoardDialog::vftable;
  param_1[0x40] = CTerrorClientScoreBoardDialog::vftable;
  FUN_101499e0();
  FUN_101b6040();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10222500(int param_1)

{
  void *pvVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  float10 fVar13;
  undefined1 *puVar14;
  undefined1 local_1a8 [2];
  undefined1 auStack_1a6 [126];
  undefined1 local_128 [128];
  undefined1 local_a8 [128];
  undefined4 *local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar11 = 0;
  local_10 = param_1;
  if (0 < *(int *)(param_1 + 0x244)) {
    do {
      FUN_102c8290();
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(param_1 + 0x244));
  }
  *(undefined4 *)(param_1 + 0x244) = 0;
  local_14 = DAT_104ecbc0;
  if (DAT_104ecbc0 != 0) {
    local_8 = 1;
    if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
      do {
        iVar11 = local_8;
        piVar12 = (int *)(local_14 + 0x4c8);
        cVar3 = (**(code **)(*(int *)(local_14 + 0x4c8) + 0x10))(local_8);
        if ((((cVar3 != '\0') && (iVar4 = (**(code **)(*piVar12 + 0x34))(iVar11), iVar4 == 2)) &&
            (piVar5 = (int *)FUN_1015b0a0(iVar11), piVar5 != (int *)0x0)) &&
           (cVar3 = (**(code **)(*piVar5 + 0x214))(), cVar3 != '\0')) {
          iVar11 = FUN_102c7000(0x20);
          if (iVar11 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_102c7020(&DAT_103725f0);
          }
          FUN_102c7fa0("playerIndex",local_8);
          uVar7 = (**(code **)(*piVar12 + 0x20))(local_8);
          FUN_102c7ea0(&DAT_103862b0,uVar7);
          uVar7 = (**(code **)(*piVar12 + 0x38))(local_8);
          FUN_102c7fa0("health",uVar7);
          FUN_101db820();
          uVar7 = FUN_10323720();
          FUN_102c7fa0("healthbuffer",uVar7);
          uVar7 = FUN_101e8b40(local_8);
          FUN_102c7fa0("maxhealth",uVar7);
          FUN_102c7fa0("isGoingToDie",(char)piVar5[0x6bc]);
          if ((*(char *)((int)piVar5 + 0x8b) == '\0') && (*(char *)((int)piVar5 + 0x19e5) != '\0'))
          {
            uVar7 = 1;
          }
          else {
            uVar7 = 0;
          }
          FUN_102c7fa0("isIncapacitated",uVar7);
          FUN_102c7fa0("isAlive",*(char *)((int)piVar5 + 0x8b) == '\0');
          FUN_102c7fa0("character",piVar5[0x5f5]);
          fVar13 = (float10)FUN_100c8250();
          FUN_102c7fa0(&DAT_103f94b8,fVar13 <= (float10)(float)piVar5[0x6c2]);
          iVar11 = 0;
          if ((_DAT_1053ee44 & 0x200) != 0) {
            iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(int *)((iVar11 + 3) * 0x10 + DAT_1053ee4c) == 0) {
            FUN_102c7ea0("upgrades",&DAT_10372001);
          }
          else {
            iVar11 = 0;
            local_28 = (undefined4 *)0x0;
            local_24 = 0;
            local_20 = 0;
            local_1c = 0;
            local_18 = 0;
            do {
              if ((((piVar5[(iVar11 >> 5) + 0x967] & 1 << ((byte)iVar11 & 0x1f)) != 0) &&
                  (iVar4 = FUN_101ffd90(iVar11), iVar4 != 0)) && (*(int *)(iVar4 + 0x14) != 0)) {
                FUN_100608e0(local_1c,(int *)(iVar4 + 0x14));
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < 0x1f);
            if (local_1c == 0) {
              puVar14 = &DAT_10372001;
            }
            else {
              FUN_102c53f0(local_128,*local_28,0x100);
              iVar11 = 1;
              if (1 < local_1c) {
                do {
                  FUN_102c50c0(local_128,&DAT_103f86d8,0x100,0xffffffff);
                  if (iVar11 == 2) {
                    FUN_102c50c0(local_128,&DAT_10372814,0x100,0xffffffff);
                  }
                  FUN_102c50c0(local_128,local_28[iVar11],0x100,0xffffffff);
                  iVar11 = iVar11 + 1;
                } while (iVar11 < local_1c);
              }
              puVar14 = local_128;
            }
            FUN_102c7ea0("upgrades",puVar14);
            if ((-1 < local_20) && (local_28 != (undefined4 *)0x0)) {
              (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_28);
            }
          }
          iVar11 = 0;
          if ((_DAT_1053ed54 & 0x200) != 0) {
            iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          iVar4 = local_8;
          if (*(int *)((iVar11 + 3) * 0x10 + DAT_1053ed5c) == 0) {
            iVar11 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x28))(local_8);
            if (iVar11 < 1) {
              cVar3 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x18))();
              if (cVar3 == '\0') {
                FUN_102c7ea0(&DAT_103d2950,&DAT_10372001);
              }
              else {
                cVar3 = (**(code **)(*piVar5 + 0x3d8))();
                if (((cVar3 == '\0') ||
                    (local_c = ___RTDynamicCast(piVar5,0,&C_TerrorPlayer::RTTI_Type_Descriptor,
                                                &C_SurvivorBot::RTTI_Type_Descriptor,0),
                    local_c == 0)) || (pcVar8 = (char *)(local_c + 0x25a4), *pcVar8 == '\0')) {
                  FUN_102c7ea0(&DAT_103d2950,"#L4D_Scoreboard_Bot");
                }
                else {
                  do {
                    cVar3 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar3 != '\0');
                  FUN_1009e770(local_c + 0x25a4,local_1a8 + -0xc,
                               ((int)pcVar8 - (local_c + 0x25a5)) * 2 + 1);
                  FUN_102c7ea0(&DAT_103862b0,local_1a8 + -0xc);
                  if (*(int *)(local_c + 0x25c4) < 1) {
                    FUN_102c7ea0(&DAT_103d2950,"#L4D_Scoreboard_s_Loading");
                  }
                  else {
                    iVar11 = *DAT_105831b4;
                    uVar7 = FUN_1009e470(&DAT_1038254c,*(int *)(local_c + 0x25c4),local_1a8,0x80);
                    (**(code **)(iVar11 + 0xc))(uVar7);
                    iVar11 = *DAT_105831b4;
                    uVar7 = (**(code **)(iVar11 + 8))("L4D_Scoreboard_s_LoadingPercent",1,local_1a8)
                    ;
                    (**(code **)(iVar11 + 0x20))(DAT_105831b4,local_a8,0x80,uVar7);
                    FUN_102c7f10(&DAT_103d2950,local_a8);
                  }
                }
              }
            }
            else {
              uVar7 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x28))(iVar4);
              FUN_102c7fa0(&DAT_103d2950,uVar7);
            }
          }
          else {
            uVar7 = FUN_101ffd70(piVar5[0x5c7]);
            FUN_102c7ea0(&DAT_103d2950,uVar7);
          }
          iVar4 = local_10;
          iVar11 = *(int *)(local_10 + 0x244);
          piVar12 = (int *)(local_10 + 0x238);
          if (*(int *)(local_10 + 0x23c) < iVar11 + 1) {
            FUN_10227a50((iVar11 - *(int *)(local_10 + 0x23c)) + 1);
          }
          *(int *)(iVar4 + 0x244) = *(int *)(iVar4 + 0x244) + 1;
          iVar2 = *piVar12;
          iVar9 = (*(int *)(iVar4 + 0x244) - iVar11) + -1;
          *(int *)(iVar4 + 0x248) = iVar2;
          if (0 < iVar9) {
            pvVar1 = (void *)(iVar2 + iVar11 * 4);
            _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar9 * 4);
          }
          puVar10 = (undefined4 *)(*piVar12 + iVar11 * 4);
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = uVar6;
          }
        }
        local_8 = local_8 + 1;
      } while (local_8 <= *(int *)(PTR_DAT_104aa844 + 0x14));
    }
    local_8 = 0;
    if (0 < DAT_10544a5c) {
      do {
        piVar12 = *(int **)(DAT_10544a50 + local_8 * 4);
        if (((piVar12 != (int *)0x0) && (cVar3 = (**(code **)(piVar12[2] + 0x20))(), cVar3 == '\0'))
           && (iVar11 = (**(code **)(*piVar12 + 0x128))(), iVar11 == 2)) {
          iVar11 = FUN_102c7000(0x20);
          if (iVar11 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_102c7020(&DAT_103725f0);
          }
          FUN_102219a0(local_8 + 0x800,piVar12,uVar6);
          uVar7 = (**(code **)(*piVar12 + 0x1b4))();
          FUN_102c7fa0("health",uVar7);
          FUN_102c7fa0("healthbuffer",piVar12[0x343]);
          FUN_102c7fa0("maxhealth",100);
          FUN_102c7fa0("isGoingToDie",*(undefined1 *)((int)piVar12 + 0xd15));
          FUN_102c7fa0("isIncapacitated",*(undefined1 *)((int)piVar12 + 0xd16));
          FUN_102c7fa0("isAlive",(char)piVar12[0x345]);
          FUN_102c7fa0("character",piVar12[0x34e]);
          FUN_102c7fa0(&DAT_103f94b8,0);
          FUN_102c7ea0("upgrades",&DAT_10372001);
          iVar4 = local_10;
          iVar11 = *(int *)(local_10 + 0x244);
          piVar12 = (int *)(local_10 + 0x238);
          if (*(int *)(local_10 + 0x23c) < iVar11 + 1) {
            FUN_10227a50((iVar11 - *(int *)(local_10 + 0x23c)) + 1);
          }
          *(int *)(iVar4 + 0x244) = *(int *)(iVar4 + 0x244) + 1;
          iVar2 = *piVar12;
          iVar9 = (*(int *)(iVar4 + 0x244) - iVar11) + -1;
          *(int *)(iVar4 + 0x248) = iVar2;
          if (0 < iVar9) {
            pvVar1 = (void *)(iVar2 + iVar11 * 4);
            _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar9 * 4);
          }
          puVar10 = (undefined4 *)(*piVar12 + iVar11 * 4);
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = uVar6;
          }
        }
        local_8 = local_8 + 1;
      } while (local_8 < DAT_10544a5c);
    }
    iVar11 = local_10;
    FUN_10221f00(&LAB_10221be0);
    iVar4 = 0;
    if (0 < *(int *)(iVar11 + 0x244)) {
      local_c = -0x24c - iVar11;
      puVar10 = (undefined4 *)(iVar11 + 0x24c);
      do {
        if (3 < iVar4) break;
        FUN_10227c80(*(undefined4 *)((int)puVar10 + *(int *)(iVar11 + 0x238) + local_c));
        (**(code **)(*(int *)*puVar10 + 0x7c))(1);
        iVar4 = iVar4 + 1;
        puVar10 = puVar10 + 1;
      } while (iVar4 < *(int *)(iVar11 + 0x244));
    }
    iVar4 = *(int *)(iVar11 + 0x244);
    if (iVar4 < 4) {
      puVar10 = (undefined4 *)(iVar11 + 0x24c + iVar4 * 4);
      iVar4 = 4 - iVar4;
      do {
        (**(code **)(*(int *)*puVar10 + 0x7c))(0);
        puVar10 = puVar10 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10222d00(int param_1)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  int local_8c;
  int iStack_48;
  
  iVar4 = DAT_104ecbc0;
  local_8c = DAT_104ecbc0;
  (**(code **)(**(int **)(param_1 + 0x230) + 0x32c))();
  iStack_98 = -1;
  if (iVar4 == 0) {
    return;
  }
  piVar3 = (int *)thunk_FUN_100579a0();
  if (piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 0x128))();
    uStack_a8 = (int *)((uint)uStack_a8 & 0xffffff);
    if (iVar4 == 2) goto LAB_10222d5c;
  }
  uStack_a8 = (int *)CONCAT13(1,(undefined3)uStack_a8);
LAB_10222d5c:
  iVar4 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    iStack_9c = param_1 + 0x144;
    do {
      cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(iVar4);
      if ((cVar1 != '\0') &&
         (iVar5 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x34))(iVar4), iVar5 == 3)) {
        if (uStack_a8._3_1_ == '\0') {
          iVar5 = 0;
          if ((_DAT_1051d24c & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if ((*(int *)((iVar5 + 3) * 0x10 + DAT_1051d254) == 0) &&
             (cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x18))(iVar4), cVar1 != '\0'))
          goto LAB_10223137;
        }
        iVar5 = FUN_102c7000(0x20);
        if (iVar5 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_102c7020(&DAT_103725f0);
        }
        FUN_102c7fa0("playerIndex",iVar4);
        uVar7 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x20))(iVar4);
        FUN_102c7ea0(&DAT_103862b0,uVar7);
        if ((char)((uint)unaff_EBX >> 0x18) != '\0') {
          uVar7 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x24))(iVar4);
          FUN_102c7fa0("score",uVar7);
          uVar7 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x2c))(iVar4);
          FUN_102c7fa0("deaths",uVar7);
        }
        iVar5 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x28))(iVar4);
        if (iVar5 < 1) {
          cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x18))();
          if (cVar1 == '\0') {
            FUN_102c7ea0(&DAT_103d2950,&DAT_10372001);
          }
          else {
            FUN_102c7ea0(&DAT_103d2950,"#L4D_Scoreboard_Bot");
          }
        }
        else {
          uVar7 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x28))(iVar4);
          FUN_102c7fa0(&DAT_103d2950,uVar7);
        }
        iVar5 = SteamFriends();
        if ((((iVar5 != 0) && (iVar5 = SteamUtils(), iVar5 != 0)) &&
            (cVar1 = (**(code **)(*DAT_104f319c + 0x20))(iVar4,auStack_90), cVar1 != '\0')) &&
           (iStack_48 != 0)) {
          piVar3 = (int *)SteamUtils();
          uVar10 = 1;
          uVar7 = (**(code **)(*piVar3 + 8))(1);
          FUN_10001550(iStack_48,1,uVar7,uVar10);
          piVar3 = (int *)SteamFriends();
          unaff_EBX = (**(code **)(*piVar3 + 0x20))(uStack_a0,iStack_9c);
          if (*uStack_a8 != unaff_EBX) {
            *uStack_a8 = unaff_EBX;
            sVar2 = FUN_101b5c40(auStack_90 + -0x1c);
            if (sVar2 == -1) {
              iVar5 = FUN_10001310(0x20);
              if (iVar5 == 0) {
                piVar3 = (int *)0x0;
              }
              else {
                piVar3 = (int *)FUN_1015c6b0();
              }
              FUN_1015c7c0(uStack_a0,iStack_9c);
              (**(code **)(*piVar3 + 0x10))(0x20,0x20);
              uStack_94 = FUN_10316590(piVar3);
              FUN_101b6520(auStack_90 + -0x1c,&uStack_94);
            }
          }
          uVar8 = FUN_101b5c40(auStack_90 + -0x1c);
          if ((uVar8 & 0xffff) != 0xffff) {
            FUN_102c7fa0("avatar",*(undefined4 *)
                                   ((uVar8 & 0xffff) * 0x10 + 0xc + *(int *)(unaff_ESI + 0x1c8)));
          }
        }
        if ((char)((uint)unaff_EBP >> 0x18) != '\0') {
          cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x14))(iVar4);
          if (cVar1 == '\0') {
            pcVar11 = "#L4D_Scoreboard_Dead";
          }
          else {
            cVar1 = FUN_101e8bc0(iVar4);
            if (cVar1 == '\0') {
              iVar5 = FUN_101e8be0(iVar4);
              if (iVar5 == -1) goto LAB_102230f3;
              uVar7 = FUN_101e8be0(iVar4);
              pcVar11 = (char *)FUN_101ffaf0(uVar7);
            }
            else {
              FUN_101e8be0(iVar4);
              pcVar11 = "#L4D_Scoreboard_Spawning";
            }
          }
          FUN_102c7ea0("status",pcVar11);
        }
LAB_102230f3:
        iVar5 = (**(code **)(**(int **)(unaff_ESI + 0x230) + 800))(0,uVar6);
        cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x1c))(iVar4);
        if (cVar1 != '\0') {
          iStack_98 = iVar5;
        }
        FUN_102c8290();
      }
LAB_10223137:
      iStack_9c = iStack_9c + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  iVar4 = 0;
  if (0 < DAT_10544a5c) {
    do {
      piVar3 = *(int **)(DAT_10544a50 + iVar4 * 4);
      if (((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(piVar3[2] + 0x20))(), cVar1 == '\0')) &&
         (iVar5 = (**(code **)(*piVar3 + 0x128))(), iVar5 == 3)) {
        iVar5 = FUN_102c7000(0x20);
        if (iVar5 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_102c7020(&DAT_103725f0);
        }
        FUN_102219a0(iVar4 + 0x800,piVar3,uVar6);
        uVar6 = (**(code **)(**(int **)(param_1 + 0x230) + 800))(0,uVar6);
        iVar5 = *(int *)(DAT_104ecbc0 + 0x4c8);
        uVar7 = (**(code **)(iVar5 + 0x34))(3);
        puVar9 = (undefined4 *)(**(code **)(iVar5 + 0xc))(uVar7);
        (**(code **)(**(int **)(unaff_EBP + 0x230) + 0x334))(uVar6,*puVar9);
        FUN_102c8290();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_10544a5c);
  }
  if (iStack_98 != -1) {
    (**(code **)(**(int **)(param_1 + 0x114) + 0x354))(iStack_98);
  }
  return;
}



void __fastcall FUN_10223270(int param_1)

{
  FUN_10221050();
  FUN_10222500();
  FUN_10222d00();
  FUN_102210e0();
  FUN_10221c70();
  FUN_101b49b0();
  (**(code **)(*(int *)(param_1 + -0xfc) + 0xd4))();
  *(float *)(param_1 + 0x3c) = *(float *)(PTR_DAT_104aa844 + 0xc) + 1.0;
  return;
}



void FUN_102232e0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_102d0270();
  if (cVar1 != (char)param_1) {
    FUN_102d0240(param_1);
    iVar2 = FUN_101f3930();
    if (iVar2 != 0) {
      if ((char)param_1 == '\0') {
        FUN_101f3980();
        return;
      }
      FUN_101f3970();
      return;
    }
  }
  return;
}



void __thiscall FUN_10223330(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[0x40] != 0) {
    FUN_102c8290();
    param_1[0x40] = 0;
  }
  if (param_2 != 0) {
    iVar1 = FUN_102c8050();
    param_1[0x40] = iVar1;
  }
  (**(code **)(*param_1 + 0xf4))(1,1);
  return;
}



int FUN_102233b0(int param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_102c54c0(param_1,0x3f,param_2,&param_3);
  *(undefined1 *)(param_1 + 0x3f) = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102233e0(void)

{
  if ((_DAT_105489b8 & 1) == 0) {
    _DAT_105489b8 = _DAT_105489b8 | 1;
    DAT_105489b4 = FUN_102dc8c0("DeathPanel");
    return DAT_105489b4;
  }
  return DAT_105489b4;
}



void FUN_10223410(void)

{
  FUN_102e28e0("DeathPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10223420(void)

{
  if ((_DAT_105489c4 & 1) == 0) {
    _DAT_105489c4 = _DAT_105489c4 | 1;
    DAT_105489c0 = FUN_102dc900("DeathPanel");
    return DAT_105489c0;
  }
  return DAT_105489c0;
}



undefined4 * __thiscall FUN_10223450(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = DeathPanel::vftable;
  if (param_1[0x40] != 0) {
    FUN_102c8290();
    param_1[0x40] = 0;
  }
  iVar1 = FUN_101f3930();
  if (iVar1 != 0) {
    FUN_101f3980(1);
  }
  FUN_102e66c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102234b0(int *param_1,_PtFuncCompare *param_2)

{
  undefined4 *puVar1;
  size_t _NumOfElements;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  size_t local_c;
  
  _NumOfElements = param_1[3];
  if (1 < (int)_NumOfElements) {
    if ((void *)*param_1 != (void *)0x0) {
      _qsort((void *)*param_1,_NumOfElements,0x10,param_2);
      return;
    }
    while (_NumOfElements = _NumOfElements - 1, -1 < (int)_NumOfElements) {
      if (0 < (int)_NumOfElements) {
        iVar7 = 0x10;
        local_c = _NumOfElements;
        do {
          iVar6 = (*param_2)((void *)(*param_1 + iVar7 + -0x10),(void *)(*param_1 + iVar7));
          if (iVar6 < 0) {
            iVar6 = *param_1;
            uVar2 = *(undefined4 *)(iVar7 + -8 + iVar6);
            uVar3 = *(undefined4 *)(iVar7 + -4 + iVar6);
            uVar4 = *(undefined4 *)(iVar7 + -0xc + iVar6);
            puVar1 = (undefined4 *)(iVar7 + iVar6);
            uVar5 = puVar1[-4];
            puVar1[-4] = *(undefined4 *)(iVar7 + iVar6);
            puVar1[-3] = puVar1[1];
            puVar1[-2] = puVar1[2];
            puVar1[-1] = puVar1[3];
            *puVar1 = uVar5;
            puVar1[1] = uVar4;
            puVar1[2] = uVar2;
            puVar1[3] = uVar3;
          }
          iVar7 = iVar7 + 0x10;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
    }
  }
  return;
}



int __thiscall FUN_10223570(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102f4740((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x10);
    _memmove((void *)((int)_Src + 0x10),_Src,iVar1 * 0x10);
  }
  puVar2 = (undefined4 *)(param_2 * 0x10 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
    puVar2[2] = param_3[2];
    puVar2[3] = param_3[3];
  }
  return param_2;
}



undefined4 * __thiscall FUN_102235f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e69c0(param_2,param_3);
  *param_1 = DeathPanel::vftable;
  if (DAT_105489b0 == '\0') {
    DAT_105489b0 = '\x01';
    iVar1 = FUN_102dc8c0("DeathPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102232d0;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105489bc == '\0') {
    DAT_105489bc = '\x01';
    iVar1 = FUN_102e28e0("DeathPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102232d0;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105489bd == '\0') {
    DAT_105489bd = '\x01';
    iVar1 = FUN_102dc900("DeathPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102232d0;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_3 = 0xbf800000;
  param_1[0x41] = IntervalTimer::vftable;
  FUN_1000e4f0(&param_3);
  param_1[0x40] = 0;
  return param_1;
}



void __fastcall FUN_10223700(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [4];
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int aiStack_48 [2];
  undefined1 auStack_40 [64];
  
  if (DAT_104ecbc0 == 0) {
    return;
  }
  iVar2 = thunk_FUN_100579a0();
  if (iVar2 == 0) {
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  if ((0.0 < (float)param_1[0x42]) && (fVar7 = (float10)FUN_101c6970(), fVar7 < (float10)1.0)) {
    return;
  }
  uStack_6c = 0;
  iVar2 = 1;
  iStack_54 = 0;
  uStack_50 = 0;
  iStack_4c = 0;
  aiStack_48[0] = 0;
  aiStack_48[1] = 0;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(iVar2);
      if (((cVar1 != '\0') &&
          (iVar3 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x34))(iVar2), iVar3 == 3)) &&
         (cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x18))(iVar2), cVar1 == '\0')) {
        iStack_68 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x20))(iVar2);
        iStack_68 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x24))(iVar2);
        iStack_64 = iVar2;
        auStack_58[0] = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x1c))(iVar2);
        FUN_10223570(uStack_6c,&iStack_64);
        uStack_6c = aiStack_48[0];
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  FUN_102234b0(&LAB_10223380);
  iVar2 = 0;
  if (0 < uStack_6c) {
    iVar2 = 1;
    puVar6 = (undefined4 *)(iStack_54 + 8);
    iStack_68 = uStack_6c;
    do {
      auStack_40[0] = 0;
      FUN_102233b0(auStack_40,"PZBackground%d",iVar2);
      (**(code **)(*param_1 + 0x338))(auStack_40,*(undefined1 *)(puVar6 + 1));
      FUN_102233b0(aiStack_48,"PZAvatar%d",iVar2);
      uVar11 = 0;
      pTVar10 = &CAvatarImagePanel::RTTI_Type_Descriptor;
      pTVar9 = &vgui::Panel::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar4 = FUN_102d3b10(aiStack_48,0);
      piVar5 = (int *)___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x7c))(1);
        FUN_1015c9e0(*puVar6);
      }
      (**(code **)(*param_1 + 0x338))(aiStack_48,1);
      FUN_102233b0(&uStack_50,"PZName%d",iVar2);
      (**(code **)(*param_1 + 0x338))(&uStack_50,1);
      (**(code **)(*param_1 + 800))(auStack_58,puVar6[-2]);
      FUN_102233b0(auStack_60,"PZPoints%d",iVar2);
      (**(code **)(*param_1 + 0x338))(auStack_60,1);
      iVar3 = *param_1;
      uVar4 = FUN_1009e470(&DAT_1038254c,puVar6[-1]);
      (**(code **)(iVar3 + 800))(&iStack_68,uVar4);
      iVar2 = iVar2 + 1;
      FUN_102233b0(auStack_60 + -0x10,"PZLine%d",iVar2);
      (**(code **)(*param_1 + 0x338))(auStack_60 + -0x10,1);
      puVar6 = puVar6 + 4;
      uStack_6c = uStack_6c + -1;
    } while (uStack_6c != 0);
    if (3 < aiStack_48[0]) goto LAB_10223aa4;
    iVar2 = iStack_68;
  }
  iVar2 = iVar2 + 1;
  do {
    iVar3 = *param_1;
    uVar4 = FUN_1009e470("PZBackground%d",iVar2,0);
    (**(code **)(iVar3 + 0x338))(uVar4);
    iVar3 = *param_1;
    uVar4 = FUN_1009e470("PZAvatar%d",iVar2,0);
    (**(code **)(iVar3 + 0x338))(uVar4);
    iVar3 = *param_1;
    uVar4 = FUN_1009e470("PZName%d",iVar2,0);
    (**(code **)(iVar3 + 0x338))(uVar4);
    iVar3 = *param_1;
    uVar4 = FUN_1009e470("PZPoints%d",iVar2,0);
    (**(code **)(iVar3 + 0x338))(uVar4);
    iVar3 = *param_1;
    iVar2 = iVar2 + 1;
    uVar4 = FUN_1009e470("PZLine%d",iVar2,0);
    (**(code **)(iVar3 + 0x338))(uVar4);
  } while (iVar2 < 5);
LAB_10223aa4:
  if ((-1 < iStack_4c) && (iStack_54 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_54);
  }
  return;
}



void __fastcall FUN_10223ad0(int *param_1)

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
  undefined4 auStack_8 [2];
  
  iVar7 = 0;
  if (DAT_104ecbc0 != 0) {
    iVar1 = thunk_FUN_100579a0();
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0x7c))(1);
      auStack_8[0] = 0xbf800000;
      FUN_1000e4f0(auStack_8);
      FUN_10223700();
      iVar1 = *param_1;
      uVar2 = FUN_102c7ae0("kills",0);
      uVar2 = FUN_1009e470(&DAT_1038254c,uVar2);
      (**(code **)(iVar1 + 800))("Kills",uVar2);
      iVar1 = *param_1;
      uVar2 = FUN_102c7ae0("incaps",0);
      uVar2 = FUN_1009e470(&DAT_1038254c,uVar2);
      (**(code **)(iVar1 + 800))("Incaps",uVar2);
      iVar1 = *param_1;
      uVar2 = FUN_102c7ae0("points",0);
      uVar2 = FUN_1009e470(&DAT_1038254c,uVar2);
      (**(code **)(iVar1 + 800))("TotalPoints",uVar2);
      iVar1 = FUN_101dd980(0);
      if (iVar1 != 0) {
        iVar3 = *param_1;
        uVar2 = FUN_10057920();
        (**(code **)(iVar3 + 800))("BillTitle",uVar2);
        uVar2 = FUN_102c7ae0("dmgBill",0);
        unaff_EBX = *param_1;
        uVar2 = FUN_1009e470(&DAT_1038254c,uVar2);
        (**(code **)(unaff_EBX + 800))("BillDamage",uVar2);
      }
      iVar1 = CONCAT31((int3)((uint)unaff_EBX >> 8),iVar1 != 0);
      (**(code **)(*param_1 + 0x338))("BillTitle",iVar1);
      (**(code **)(*param_1 + 0x338))("BillDamage",iVar1);
      iVar3 = FUN_101dd980(1);
      if (iVar3 != 0) {
        iVar1 = *param_1;
        uVar2 = FUN_10057920();
        (**(code **)(iVar1 + 800))("ZoeyTitle",uVar2);
        uVar2 = FUN_102c7ae0("dmgZoey",0);
        iVar1 = *param_1;
        uVar2 = FUN_1009e470(&DAT_1038254c,uVar2);
        (**(code **)(iVar1 + 800))("ZoeyDamage",uVar2);
      }
      iVar1 = CONCAT31((int3)((uint)iVar1 >> 8),iVar3 != 0);
      pcVar10 = "ZoeyTitle";
      iVar6 = iVar1;
      (**(code **)(*param_1 + 0x338))("ZoeyTitle",iVar1);
      pcVar9 = "ZoeyDamage";
      iVar3 = iVar1;
      (**(code **)(*param_1 + 0x338))("ZoeyDamage",iVar1);
      uVar2 = 0;
      iVar4 = FUN_101dd980(2);
      if (iVar4 != 0) {
        iVar1 = *param_1;
        uVar5 = FUN_10057920();
        (**(code **)(iVar1 + 800))("FrancisTitle",uVar5);
        pcVar10 = (char *)FUN_102c7ae0("dmgFrancis",0);
        iVar1 = *param_1;
        uVar5 = FUN_1009e470(&DAT_1038254c,pcVar10);
        (**(code **)(iVar1 + 800))("FrancisDamage",uVar5);
      }
      iVar1 = CONCAT31((int3)((uint)iVar1 >> 8),iVar4 != 0);
      pcVar8 = "FrancisTitle";
      (**(code **)(*param_1 + 0x338))("FrancisTitle",iVar1,pcVar9,iVar3,pcVar10,iVar6,uVar2);
      pcVar10 = "FrancisDamage";
      iVar3 = iVar1;
      (**(code **)(*param_1 + 0x338))("FrancisDamage",iVar1);
      iVar6 = FUN_101dd980(3);
      if (iVar6 != 0) {
        iVar7 = *param_1;
        uVar2 = FUN_10057920();
        (**(code **)(iVar7 + 800))("LouisTitle",uVar2);
        iVar7 = FUN_102c7ae0("dmgLouis",0);
        iVar1 = *param_1;
        uVar2 = FUN_1009e470(&DAT_1038254c,iVar7);
        (**(code **)(iVar1 + 800))("LouisDamage",uVar2);
      }
      uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),iVar6 != 0);
      (**(code **)(*param_1 + 0x338))("LouisTitle",uVar2);
      (**(code **)(*param_1 + 0x338))("LouisDamage",uVar2);
      iVar1 = *param_1;
      uVar2 = FUN_1009e470(&DAT_1038254c,pcVar10 + iVar3 + iVar7 + (int)pcVar8);
      (**(code **)(iVar1 + 800))("DamageDealt",uVar2);
    }
  }
  return;
}



void __fastcall FUN_10223e10(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *apcStack_5c [5];
  char *pcStack_48;
  char *pcStack_44;
  char *pcStack_40;
  
  pcStack_40 = (char *)0x10223e1c;
  FUN_10223ad0();
  pcStack_40 = "#L4D_pz_AsAHunter";
  pcStack_44 = "AsA";
  pcStack_48 = (char *)0x10223e32;
  (**(code **)(*param_1 + 800))();
  pcStack_48 = "#L4D_pz_PounceCount";
  apcStack_5c[4] = "Ability1Title";
  apcStack_5c[3] = (char *)0x10223e48;
  (**(code **)(*param_1 + 800))();
  iVar2 = *param_1;
  apcStack_5c[3] = (char *)0x0;
  apcStack_5c[2] = "pounces";
  apcStack_5c[1] = (char *)0x10223e5c;
  apcStack_5c[3] = (char *)FUN_102c7ae0();
  apcStack_5c[2] = "%d";
  apcStack_5c[1] = (char *)0x10223e67;
  apcStack_5c[3] = (char *)FUN_1009e470();
  apcStack_5c[2] = "Ability1";
  apcStack_5c[1] = (char *)0x10223e7a;
  (**(code **)(iVar2 + 800))();
  apcStack_5c[1] = "#L4D_pz_LungeCount";
  apcStack_5c[0] = "Ability2Title";
  (**(code **)(*param_1 + 800))();
  iVar2 = *param_1;
  uVar1 = FUN_102c7ae0("lunges",0);
  uVar1 = FUN_1009e470(&DAT_1038254c,uVar1);
  (**(code **)(iVar2 + 800))("Ability2",uVar1);
  apcStack_5c[0] = "#L4D_Hint_pz_falling";
  apcStack_5c[1] = "#L4D_Hint_pz_glows";
  apcStack_5c[2] = "#L4D_Hint_pz_ledge_hanger";
  apcStack_5c[3] = "#L4D_Hint_pz_bash";
  apcStack_5c[4] = "#L4D_Hint_pz_break_doors";
  pcStack_48 = "#L4D_Hint_hunter_leap";
  pcStack_44 = "#L4D_Hint_hunter_leap_aim";
  pcStack_40 = "#L4D_Hint_hunter_push";
  iVar2 = RandomInt(0,0xc);
  FUN_1009ea80(param_1,"HintText",apcStack_5c[iVar2]);
  (**(code **)(*param_1 + 0x338))("HintText",1);
  return;
}



void __fastcall FUN_10223f60(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *apcStack_4c [5];
  char *pcStack_38;
  char *pcStack_34;
  char *pcStack_30;
  
  pcStack_30 = (char *)0x10223f6c;
  FUN_10223ad0();
  pcStack_30 = "#L4D_pz_AsASmoker";
  pcStack_34 = "AsA";
  pcStack_38 = (char *)0x10223f82;
  (**(code **)(*param_1 + 800))();
  pcStack_38 = "#L4D_pz_HangCount";
  apcStack_4c[4] = "Ability1Title";
  apcStack_4c[3] = (char *)0x10223f98;
  (**(code **)(*param_1 + 800))();
  iVar2 = *param_1;
  apcStack_4c[3] = (char *)0x0;
  apcStack_4c[2] = "chokes";
  apcStack_4c[1] = (char *)0x10223fac;
  apcStack_4c[3] = (char *)FUN_102c7ae0();
  apcStack_4c[2] = "%d";
  apcStack_4c[1] = (char *)0x10223fb7;
  apcStack_4c[3] = (char *)FUN_1009e470();
  apcStack_4c[2] = "Ability1";
  apcStack_4c[1] = (char *)0x10223fca;
  (**(code **)(iVar2 + 800))();
  apcStack_4c[1] = "#L4D_pz_PullCount";
  apcStack_4c[0] = "Ability2Title";
  (**(code **)(*param_1 + 800))();
  iVar2 = *param_1;
  uVar1 = FUN_102c7ae0("pulls",0);
  uVar1 = FUN_1009e470(&DAT_1038254c,uVar1);
  (**(code **)(iVar2 + 800))("Ability2",uVar1);
  apcStack_4c[0] = "#L4D_Hint_pz_falling";
  apcStack_4c[1] = "#L4D_Hint_pz_glows";
  apcStack_4c[2] = "#L4D_Hint_pz_ledge_hanger";
  apcStack_4c[3] = "#L4D_Hint_pz_bash";
  apcStack_4c[4] = "#L4D_Hint_pz_break_doors";
  pcStack_38 = "#L4D_Hint_smoker_choke";
  pcStack_34 = "#L4D_Hint_smoker_choke_committed";
  pcStack_30 = "#L4D_Hint_smoker_death_cloud";
  iVar2 = RandomInt(0,8);
  FUN_1009ea80(param_1,"HintText",apcStack_4c[iVar2]);
  (**(code **)(*param_1 + 0x338))("HintText",1);
  return;
}



void __fastcall FUN_10224090(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *apcStack_5c [5];
  char *pcStack_48;
  char *pcStack_44;
  char *pcStack_40;
  
  pcStack_40 = (char *)0x1022409c;
  FUN_10223ad0();
  pcStack_40 = "#L4D_pz_AsABoomer";
  pcStack_44 = "AsA";
  pcStack_48 = (char *)0x102240b2;
  (**(code **)(*param_1 + 800))();
  pcStack_48 = "#L4D_pz_VomitCount";
  apcStack_5c[4] = "Ability1Title";
  apcStack_5c[3] = (char *)0x102240c8;
  (**(code **)(*param_1 + 800))();
  iVar2 = *param_1;
  apcStack_5c[3] = (char *)0x0;
  apcStack_5c[2] = "vomits";
  apcStack_5c[1] = (char *)0x102240dc;
  apcStack_5c[3] = (char *)FUN_102c7ae0();
  apcStack_5c[2] = "%d";
  apcStack_5c[1] = (char *)0x102240e7;
  apcStack_5c[3] = (char *)FUN_1009e470();
  apcStack_5c[2] = "Ability1";
  apcStack_5c[1] = (char *)0x102240fa;
  (**(code **)(iVar2 + 800))();
  apcStack_5c[1] = "#L4D_pz_BoomerBombCount";
  apcStack_5c[0] = "Ability2Title";
  (**(code **)(*param_1 + 800))();
  iVar2 = *param_1;
  uVar1 = FUN_102c7ae0("splats",0);
  uVar1 = FUN_1009e470(&DAT_1038254c,uVar1);
  (**(code **)(iVar2 + 800))("Ability2",uVar1);
  apcStack_5c[0] = "#L4D_Hint_pz_falling";
  apcStack_5c[1] = "#L4D_Hint_pz_glows";
  apcStack_5c[2] = "#L4D_Hint_pz_ledge_hanger";
  apcStack_5c[3] = "#L4D_Hint_pz_bash";
  apcStack_5c[4] = "#L4D_Hint_pz_break_doors";
  pcStack_48 = "#L4D_Hint_boomer_slow";
  pcStack_44 = "#L4D_Hint_boomer_pop";
  pcStack_40 = "#L4D_Hint_boomer_bomb";
  iVar2 = RandomInt(0,0xc);
  FUN_1009ea80(param_1,"HintText",apcStack_5c[iVar2]);
  (**(code **)(*param_1 + 0x338))("HintText",1);
  return;
}



void __fastcall FUN_102241e0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *apcStack_54 [5];
  char *pcStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  
  pcStack_38 = (char *)0x102241ec;
  FUN_10223ad0();
  pcStack_38 = "#L4D_pz_AsATank";
  pcStack_3c = "AsA";
  pcStack_40 = (char *)0x10224202;
  (**(code **)(*param_1 + 800))();
  pcStack_40 = "#L4D_pz_TankPunchCount";
  apcStack_54[4] = "Ability1Title";
  apcStack_54[3] = (char *)0x10224218;
  (**(code **)(*param_1 + 800))();
  iVar2 = *param_1;
  apcStack_54[3] = (char *)0x0;
  apcStack_54[2] = "claws";
  apcStack_54[1] = (char *)0x1022422c;
  apcStack_54[3] = (char *)FUN_102c7ae0();
  apcStack_54[2] = "%d";
  apcStack_54[1] = (char *)0x10224237;
  apcStack_54[3] = (char *)FUN_1009e470();
  apcStack_54[2] = "Ability1";
  apcStack_54[1] = (char *)0x1022424a;
  (**(code **)(iVar2 + 800))();
  apcStack_54[1] = "#L4D_pz_TankThrowCount";
  apcStack_54[0] = "Ability2Title";
  (**(code **)(*param_1 + 800))();
  iVar2 = *param_1;
  uVar1 = FUN_102c7ae0("throws",0);
  uVar1 = FUN_1009e470(&DAT_1038254c,uVar1);
  (**(code **)(iVar2 + 800))("Ability2",uVar1);
  apcStack_54[0] = "#L4D_Hint_pz_falling";
  apcStack_54[1] = "#L4D_Hint_pz_glows";
  apcStack_54[2] = "#L4D_Hint_pz_ledge_hanger";
  apcStack_54[3] = "#L4D_Hint_pz_bash";
  apcStack_54[4] = "#L4D_Hint_pz_break_doors";
  pcStack_40 = "#L4D_Hint_tank_health";
  pcStack_3c = "#L4D_Hint_tank_self_control";
  pcStack_38 = "#L4D_Hint_tank_throw";
  iVar2 = RandomInt(0,10);
  FUN_1009ea80(param_1,"HintText",apcStack_54[iVar2]);
  (**(code **)(*param_1 + 0x338))("HintText",1);
  return;
}



void __fastcall FUN_10224320(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("resource/UI/DeathInfected.res",0,0);
  FUN_102db850(uVar1);
  if (param_1[0x40] == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_102c7ae0("class",0);
  }
  switch(uVar1) {
  case 1:
    FUN_10223f60();
    return;
  case 2:
    FUN_10224090();
    return;
  case 3:
    FUN_10223e10();
    return;
  default:
    (**(code **)(*param_1 + 0x7c))(0);
    return;
  case 5:
    FUN_102241e0();
    return;
  }
}



void __fastcall FUN_102243c0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_10223700();
  cVar1 = (**(code **)(*param_1 + 0x80))();
  if (cVar1 != '\0') {
    iVar2 = FUN_101f3930();
    if (iVar2 != 0) {
      FUN_101f3dd0();
      return;
    }
  }
  return;
}



void __fastcall FUN_10224410(uint param_1)

{
  (**(code **)(*DAT_104f31e8 + 0xc))(-(uint)(param_1 != 0xfc) & param_1,"vote_ended",0);
  (**(code **)(*DAT_104f31e8 + 0xc))(-(uint)(param_1 != 0xfc) & param_1,"vote_started",0);
  (**(code **)(*DAT_104f31e8 + 0xc))(-(uint)(param_1 != 0xfc) & param_1,"vote_changed",0);
  *(undefined1 *)(param_1 + 0x58) = 0;
  return;
}



void __fastcall FUN_10224480(int param_1)

{
  *(undefined1 *)(param_1 + 0x58) = 0;
  return;
}



undefined1 __fastcall FUN_10224490(int param_1)

{
  return *(undefined1 *)(param_1 + 0x58);
}



undefined4 * __thiscall FUN_102244a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = VoteBarPanel::vftable;
  if (DAT_105489c8 == '\0') {
    DAT_105489c8 = '\x01';
    iVar1 = FUN_102dc8c0("VoteBarPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102243f0;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105489c9 == '\0') {
    DAT_105489c9 = '\x01';
    iVar1 = FUN_102e28e0("VoteBarPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102243f0;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105489ca == '\0') {
    DAT_105489ca = '\x01';
    iVar1 = FUN_102dc900("VoteBarPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102243f0;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10224580(void)

{
  if ((_DAT_105489d0 & 1) == 0) {
    _DAT_105489d0 = _DAT_105489d0 | 1;
    DAT_105489cc = FUN_102dc8c0("VoteBarPanel");
    return DAT_105489cc;
  }
  return DAT_105489cc;
}



void FUN_102245b0(void)

{
  FUN_102e28e0("VoteBarPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102245c0(void)

{
  if ((_DAT_105489d8 & 1) == 0) {
    _DAT_105489d8 = _DAT_105489d8 | 1;
    DAT_105489d4 = FUN_102dc900("VoteBarPanel");
    return DAT_105489d4;
  }
  return DAT_105489d4;
}



void __fastcall FUN_102245f0(int param_1)

{
  undefined4 local_c;
  int local_8;
  int local_4;
  
  FUN_102d0100(&local_4,&local_8);
  if ((*(int *)(param_1 + 0xdc) != -1) && (*(int *)(param_1 + 0xd0) < *(int *)(param_1 + 0xdc))) {
    FUN_10208f80(&local_c,*(undefined4 *)(param_1 + 0xd4),0x3f000000);
    local_c = CONCAT13(0x7f,(undefined3)local_c);
    FUN_10209090(1,1,local_4 + -2,local_8 + -2,local_c,
                 (float)*(int *)(param_1 + 0xdc) / (float)*(int *)(param_1 + 0xd8));
  }
  FUN_10209090(1,1,local_4 + -2,local_8 + -2,*(undefined4 *)(param_1 + 0xd4),
               (float)*(int *)(param_1 + 0xd0) / (float)*(int *)(param_1 + 0xd8));
  return;
}



void __thiscall
FUN_102246b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  *(undefined4 *)(param_1 + 0xd0) = param_2;
  *(undefined4 *)(param_1 + 0xdc) = param_3;
  *(undefined4 *)(param_1 + 0xd8) = param_4;
  *(undefined4 *)(param_1 + 0xd4) = param_5;
  return;
}



undefined4 * __thiscall FUN_102246e0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102e69c0(0,"CHudVote");
  FUN_100e26a0(param_2);
  *param_1 = CHudVote::vftable;
  param_1[0x3f] = CHudVote::vftable;
  if (DAT_105489dc == '\0') {
    DAT_105489dc = '\x01';
    iVar1 = FUN_102dc8c0("CHudVote");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10224400;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105489dd == '\0') {
    DAT_105489dd = '\x01';
    iVar1 = FUN_102e28e0("CHudVote");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10224400;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105489de == '\0') {
    DAT_105489de = '\x01';
    iVar1 = FUN_102dc900("CHudVote");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10224400;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0);
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"Issue",&DAT_10372001);
  }
  param_1[0x4d] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"YesKey",&DAT_103fed1c);
  }
  param_1[0x4f] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"NoKey",&DAT_10372001);
  }
  param_1[0x50] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"YesLabel",&DAT_10372001);
  }
  param_1[0x51] = uVar2;
  iVar1 = FUN_10001310(0xe0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102244a0(param_1,"YesBar");
  }
  param_1[0x52] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"NoLabel",&DAT_10372001);
  }
  param_1[0x53] = uVar2;
  iVar1 = FUN_10001310(0xe0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102244a0(param_1,"NoBar");
  }
  param_1[0x54] = uVar2;
  FUN_102e6720("Resource/UI/HUD/VoteHud.res",0,0);
  uVar2 = FUN_102d12c0();
  param_1[0x4e] = uVar2;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10224930(void)

{
  if ((_DAT_105489e4 & 1) == 0) {
    _DAT_105489e4 = _DAT_105489e4 | 1;
    DAT_105489e0 = FUN_102dc8c0("CHudVote");
    return DAT_105489e0;
  }
  return DAT_105489e0;
}



void FUN_10224960(void)

{
  FUN_102e28e0("CHudVote");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10224970(void)

{
  if ((_DAT_105489ec & 1) == 0) {
    _DAT_105489ec = _DAT_105489ec | 1;
    DAT_105489e8 = FUN_102dc900("CHudVote");
    return DAT_105489e8;
  }
  return DAT_105489e8;
}



void __thiscall FUN_102249f0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *local_4;
  
  local_4 = param_1;
  FUN_102db850(param_2);
  uVar1 = 0x7f000000;
  (**(code **)(*param_2 + 0x14))(&local_4,"TransparentLightBlack",0x7f000000);
  (**(code **)(*param_1 + 0xd8))(uVar1);
  return;
}



void __thiscall FUN_10224a50(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 unaff_ESI;
  char *pcVar7;
  char *pcStack_34;
  undefined4 uStack_30;
  int iStack_18;
  undefined1 auStack_10 [12];
  undefined4 uStack_4;
  
  uStack_30 = 0;
  pcStack_34 = "splitscreenplayer";
  iVar1 = (**(code **)(*param_2 + 0x18))();
  iVar2 = FUN_10275ad0();
  if (iVar2 == iVar1) {
    uVar3 = FUN_10275ad0();
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\hud_vote.cpp",0x9e,uVar3);
    pcVar4 = (char *)(**(code **)(*param_2 + 4))();
    if (pcVar4 != (char *)0x0) {
      iVar1 = __stricmp(pcVar4,"vote_ended");
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x58) = 0;
        FUN_100992b0();
        return;
      }
      iVar1 = __stricmp(pcVar4,"vote_started");
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x58) = 1;
        iVar1 = **(int **)(param_1 + 0x38);
        uVar3 = (**(code **)(*param_2 + 0x20))("details",&DAT_10372001);
        uVar3 = FUN_1009e470("Vote: %s",uVar3);
        (**(code **)(iVar1 + 0x304))(uVar3);
        (**(code **)(**(int **)(param_1 + 0x38) + 0x310))(auStack_10,&pcStack_34);
        if (iStack_18 < *(int *)(param_1 + 0x3c)) {
          iStack_18 = *(int *)(param_1 + 0x3c);
        }
        iVar1 = FUN_102d12c0();
        FUN_102d3f30(iStack_18);
        iVar2 = FUN_102d12c0();
        FUN_102d3f30(iVar2 + (iStack_18 - iVar1));
        (**(code **)(**(int **)(param_1 + 0x48) + 0x304))("Yes: ");
        (**(code **)(**(int **)(param_1 + 0x50) + 0x304))("No : ");
        piVar5 = (int *)FUN_100579a0();
        iVar1 = (**(code **)(*param_2 + 0x18))(&DAT_10397410,0xffffffff);
        if ((iVar1 != -1) && (iVar2 = (**(code **)(*piVar5 + 0x128))(), iVar2 != iVar1)) {
          (**(code **)(**(int **)(param_1 + 0x40) + 0x304))(&DAT_10372001);
          (**(code **)(**(int **)(param_1 + 0x44) + 0x304))(&DAT_10372001);
          FUN_100992b0();
          return;
        }
        pcVar4 = (char *)(**(code **)(*DAT_104f319c + 0x58))("Vote Yes");
        if (pcVar4 == (char *)0x0) {
          pcVar4 = "< not bound >";
        }
        iVar1 = **(int **)(param_1 + 0x40);
        uVar3 = FUN_1009e470("Yes: %s",pcVar4);
        (**(code **)(iVar1 + 0x304))(uVar3);
        pcVar4 = (char *)(**(code **)(*DAT_104f319c + 0x58))("Vote No");
        if (pcVar4 == (char *)0x0) {
          pcVar4 = "< not bound >";
        }
        iVar1 = **(int **)(param_1 + 0x44);
        uVar3 = FUN_1009e470("No: %s",pcVar4);
        (**(code **)(iVar1 + 0x304))(uVar3);
        FUN_100992b0();
        return;
      }
      iVar1 = __stricmp(pcVar4,"vote_changed");
      if (iVar1 == 0) {
        pcVar7 = "yesVotes";
        iVar1 = (**(code **)(*param_2 + 0x18))("yesVotes",0);
        (**(code **)(*param_2 + 0x18))("noVotes",0);
        pcVar6 = (char *)(**(code **)(*param_2 + 0x18))("votesNeeded",0);
        pcVar4 = pcVar7 + iVar1;
        if ((int)(pcVar7 + iVar1) <= (int)pcVar6) {
          pcVar4 = pcVar6;
        }
        (**(code **)(**(int **)(param_1 + 0x48) + 0x304))("Yes: ");
        (**(code **)(**(int **)(param_1 + 0x50) + 0x304))(&DAT_103ff0e0);
        uStack_4 = 0xc800ff00;
        FUN_102246b0(iVar1,pcVar6,pcVar4,0xc800ff00);
        uStack_4 = 0xc80000ff;
        FUN_102246b0(unaff_ESI,0xffffffff,pcVar4,0xc80000ff);
      }
    }
    FUN_100992b0();
  }
  return;
}



char * FUN_10224d70(undefined4 param_1)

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



void __thiscall FUN_10224e00(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_102d5580(param_2);
  uVar1 = FUN_10224d70(*(undefined4 *)(param_1 + 0xd0));
  FUN_102c7ea0("textAlignment",uVar1);
  return;
}



void __fastcall FUN_10224e30(int param_1)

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
  
  FUN_10245e20();
  FUN_102d0180(local_4,local_8,local_14,local_10);
  puVar4 = local_18;
  piVar3 = local_24;
  (**(code **)(**(int **)(param_1 + 0xd4) + 0x310))(piVar3,puVar4);
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x310))(local_24 + -4,&iStack_28);
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x310))(local_24 + -5,&iStack_2c);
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
  switch(*(undefined4 *)(param_1 + 0xd0)) {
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
  switch(*(undefined4 *)(param_1 + 0xd0)) {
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
  FUN_102d0070(iVar1,iVar2);
  FUN_102d0070(unaff_EDI + iVar1,iVar2);
  FUN_102d0070(local_24[0],iVar2);
  return;
}



undefined4 * __thiscall FUN_10224fa0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd3d0(param_2);
  *param_1 = KeybindLabel::vftable;
  if (DAT_105489fc == '\0') {
    DAT_105489fc = '\x01';
    iVar1 = FUN_102dc8c0("KeybindLabel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10224d60;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105489fd == '\0') {
    DAT_105489fd = '\x01';
    iVar1 = FUN_102e28e0("KeybindLabel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10224d60;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105489fe == '\0') {
    DAT_105489fe = '\x01';
    iVar1 = FUN_102dc900("KeybindLabel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10224d60;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e56e0(param_1,&DAT_103ff1ec,&DAT_103823f8);
  }
  param_1[0x35] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e56e0(param_1,"keybind",&DAT_103823f8);
  }
  param_1[0x36] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e56e0(param_1,&DAT_103ff1dc,&DAT_103823f8);
  }
  param_1[0x37] = uVar2;
  param_1[0x34] = 4;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102250f0(void)

{
  if ((_DAT_10548a04 & 1) == 0) {
    _DAT_10548a04 = _DAT_10548a04 | 1;
    DAT_10548a00 = FUN_102dc8c0("KeybindLabel");
    return DAT_10548a00;
  }
  return DAT_10548a00;
}



void FUN_10225120(void)

{
  FUN_102e28e0("KeybindLabel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10225130(void)

{
  if ((_DAT_10548a0c & 1) == 0) {
    _DAT_10548a0c = _DAT_10548a0c | 1;
    DAT_10548a08 = FUN_102dc900("KeybindLabel");
    return DAT_10548a08;
  }
  return DAT_10548a08;
}



int FUN_10225160(char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = __stricmp(param_1,"north-west");
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = __stricmp(param_1,"north");
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = __stricmp(param_1,"north-east");
  if (iVar2 == 0) {
    return 2;
  }
  iVar2 = __stricmp(param_1,"west");
  if (iVar2 == 0) {
    return 3;
  }
  iVar2 = __stricmp(param_1,"center");
  if (iVar2 == 0) {
    return 4;
  }
  cVar1 = FUN_1000bfc0(param_1,&DAT_103ff19c);
  if (cVar1 != '\0') {
    return 5;
  }
  cVar1 = FUN_1000bfc0(param_1,"south-west");
  if (cVar1 != '\0') {
    return 6;
  }
  cVar1 = FUN_1000bfc0(param_1,"south");
  if (cVar1 == '\0') {
    cVar1 = FUN_1000bfc0(param_1,"south-east");
    return (-(uint)(cVar1 != '\0') & 9) - 1;
  }
  return 7;
}



void __thiscall FUN_10225260(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_102dbec0(param_2);
  uVar1 = FUN_102c87e0("textAlignment",&DAT_10372001);
  iVar2 = FUN_10225160(uVar1);
  if (iVar2 != -1) {
    *(int *)(param_1 + 0xd0) = iVar2;
  }
  return;
}



void __thiscall FUN_102252a0(int param_1,undefined4 param_2)

{
  FUN_102db850(param_2);
  (**(code **)(**(int **)(param_1 + 0xd4) + 0xdc))(0xffffffff);
                    // WARNING: Could not recover jumptable at 0x102252fd. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xdc) + 0xdc))();
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_10225300(int *param_1,short *param_2,short *param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  short *psVar6;
  char *pcVar7;
  code *pcVar8;
  undefined4 uStack_24;
  short *psStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = &DAT_103e9a44;
  psStack_1c = param_2;
  iVar4 = FUN_10325324();
  if (iVar4 == 0) {
    uStack_18 = (undefined *)0x0;
    psStack_1c = param_2;
    (**(code **)(*(int *)param_1[0x35] + 0x300))();
    uStack_24 = &DAT_103823f8;
    (**(code **)(*(int *)param_1[0x36] + 0x300))();
    (**(code **)(*(int *)param_1[0x37] + 0x300))(&DAT_103823f8,0);
  }
  else {
    psVar6 = param_2;
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar2 != 0);
    uStack_18 = (undefined *)0x10225388;
    iVar3 = -(((int)psVar6 - (int)(param_2 + 1) >> 1) * 2 + 2);
    *(int *)((int)&uStack_18 + iVar3) = (iVar4 - (int)param_2 >> 1) * 2 + 2;
    *(short **)((int)&psStack_1c + iVar3) = param_2;
    *(int *)((int)register0x00000010 + iVar3 + -0x20) = (int)register0x00000010 + iVar3 + -0x14;
    *(undefined4 *)((int)&uStack_24 + iVar3) = 0x1022539d;
    FUN_102c5430();
    pcVar8 = *(code **)(*(int *)param_1[0x35] + 0x300);
    *(undefined4 *)((int)&uStack_18 + iVar3) = 0;
    *(int *)((int)&psStack_1c + iVar3) = (int)register0x00000010 + iVar3 + -0x14;
    psStack_1c = (short *)0x102253b3;
    (*pcVar8)();
    if ((char)*param_3 == '+') {
      param_3 = (short *)((int)param_3 + 1);
    }
    psStack_1c = param_3;
    pcVar5 = (char *)(**(code **)(*DAT_104f319c + 0x58))();
    if (pcVar5 == (char *)0x0) {
      uStack_24 = (undefined2 *)0x10225459;
      (**(code **)(*(int *)param_1[0x36] + 0x304))();
      uStack_24 = (undefined2 *)0xff0000ff;
      (**(code **)(*(int *)param_1[0x36] + 0xdc))();
    }
    else {
      pcVar7 = pcVar5;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if ((int)pcVar7 - (int)(pcVar5 + 1) == 1) {
        uStack_24 = (undefined2 *)0x102253f0;
        _toupper((int)*pcVar5);
        pcVar8 = *(code **)(*(int *)param_1[0x36] + 0x304);
      }
      else {
        pcVar8 = *(code **)(*(int *)param_1[0x36] + 0x304);
      }
      uStack_24 = (undefined2 *)0x1022541f;
      (*pcVar8)();
      uStack_24 = (undefined2 *)0xff00ffff;
      (**(code **)(*(int *)param_1[0x36] + 0xdc))();
    }
    psVar6 = (short *)(iVar4 + 6);
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar2 != 0);
    FUN_102c5430((int)register0x00000010 + iVar3 + -0x14,(short *)(iVar4 + 6),
                 ((int)psVar6 - (iVar4 + 8) >> 1) * 2 + 2);
    (**(code **)(*(int *)param_1[0x37] + 0x300))((int)register0x00000010 + iVar3 + -0x14,0);
  }
  (**(code **)(*(int *)param_1[0x35] + 0x36c))();
  (**(code **)(*(int *)param_1[0x36] + 0x36c))();
  (**(code **)(*(int *)param_1[0x37] + 0x36c))();
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_10225520(int param_1)

{
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined1 *)(param_1 + 0x1ec) = 0;
  return;
}



undefined4 __fastcall FUN_102255a0(int param_1)

{
  if (*(float *)(param_1 + 0x60) + 0.25 < *(float *)(PTR_DAT_104aa844 + 0xc)) {
    return 1;
  }
  return 0;
}



void __thiscall FUN_102255d0(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if ((char)param_2 != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x10);
    *(undefined1 *)(param_1 + 0x17) = 1;
    (*pcVar1)();
  }
  FUN_1022c710(param_2);
  return;
}



void FUN_10225640(void)

{
  FUN_102257c0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10225650(void)

{
  if ((_DAT_10548a18 & 1) == 0) {
    _DAT_10548a18 = _DAT_10548a18 | 1;
    DAT_10548a14 = FUN_102dc8c0("CLobby");
    return DAT_10548a14;
  }
  return DAT_10548a14;
}



void FUN_10225680(void)

{
  FUN_102e28e0("CLobby");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10225690(void)

{
  if ((_DAT_10548a24 & 1) == 0) {
    _DAT_10548a24 = _DAT_10548a24 | 1;
    DAT_10548a20 = FUN_102dc900("CLobby");
    return DAT_10548a20;
  }
  return DAT_10548a20;
}



undefined4 * __thiscall FUN_102256c0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1022c900(param_2,"lobby");
  *param_1 = CLobby::vftable;
  param_1[100] = CLobby::vftable;
  if (DAT_10548a10 == '\0') {
    DAT_10548a10 = '\x01';
    iVar1 = FUN_102dc8c0("CLobby");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10225510;
    uVar2 = FUN_102dc8c0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548a1c == '\0') {
    DAT_10548a1c = '\x01';
    iVar1 = FUN_102e28e0("CLobby");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10225510;
    uVar2 = FUN_102e28e0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548a1d == '\0') {
    DAT_10548a1d = '\x01';
    iVar1 = FUN_102dc900("CLobby");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10225510;
    uVar2 = FUN_102dc900("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10225520();
  iVar1 = FUN_10001310(0x108);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1022cc00(param_1);
  }
  param_1[0x6a] = uVar2;
  param_1[0x7d] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_102257c0(undefined4 *param_1,byte param_2)

{
  *param_1 = CLobby::vftable;
  param_1[100] = CLobby::vftable;
  if ((int *)param_1[0x6a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6a] + 0x78))(1);
  }
  FUN_1022cac0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10225810(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined1 auStack_fe [246];
  undefined4 uStack_8;
  
  FUN_10225520();
  (**(code **)(*param_1 + 0x300))("Resource/UI/Lobby.res",0,0);
  FUN_1022c8a0(uStack_8);
  FUN_1022cd70();
  iVar3 = 1;
  param_1 = param_1 + 0x6f;
  iVar4 = 4;
  do {
    uVar1 = FUN_101d2aa0(auStack_fe + -0xe,"Player%dAvatar",iVar3);
    uVar8 = 0;
    pTVar7 = &CAvatarImagePanel::RTTI_Type_Descriptor;
    pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_102d3b10(uVar1,0);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    param_1[-4] = iVar2;
    uVar1 = FUN_101d2aa0(auStack_fe + -0xe,"Player%dName",iVar3);
    uVar8 = 0;
    pTVar7 = &vgui::Label::RTTI_Type_Descriptor;
    pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_102d3b10(uVar1,0);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    *param_1 = iVar2;
    uVar1 = FUN_101d2aa0(auStack_fe + -0xe,"Player%dSlot",iVar3);
    uVar8 = 0;
    pTVar7 = &vgui::Label::RTTI_Type_Descriptor;
    pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_102d3b10(uVar1,0);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    param_1[4] = iVar2;
    param_1 = param_1 + 1;
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



void FUN_10225920(char *param_1)

{
  int iVar1;
  
  iVar1 = __stricmp(param_1,"startgame");
  if (iVar1 == 0) {
                    // WARNING: Could not recover jumptable at 0x1022594f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*DAT_104f319c + 0x1c))();
    return;
  }
  FUN_1022c860(param_1);
  return;
}



void __fastcall FUN_10225960(int param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  int unaff_EBX;
  int iVar8;
  char unaff_SI;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined1 auStack_112 [2];
  int local_110;
  int local_10c;
  
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  local_10c = DAT_104ecbc0;
  if (DAT_104ecbc0 == 0) {
    return;
  }
  iVar10 = 0;
  iVar8 = 1;
  local_110 = 0;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    piVar9 = (int *)(param_1 + 0x1c);
    do {
      if (3 < iVar10) break;
      cVar2 = (**(code **)(*(int *)(local_10c + 0x4c8) + 0x10))(iVar8);
      if (((cVar2 != '\0') && (piVar3 = (int *)FUN_1015b0a0(iVar8), piVar3 != (int *)0x0)) &&
         (cVar2 = (**(code **)(*piVar3 + 0x214))(), cVar2 != '\0')) {
        if (((piVar9[0xc] != iVar8) && (piVar9[0xc] = iVar8, *piVar9 != 0)) &&
           ((piVar9[4] != 0 && (piVar9[8] != 0)))) {
          FUN_1015c9e0(iVar8);
          (**(code **)(*(int *)*piVar9 + 0x7c))(1);
          iVar10 = *(int *)piVar9[4];
          uVar4 = FUN_10057920();
          (**(code **)(iVar10 + 0x304))(uVar4);
          (**(code **)(*(int *)piVar9[4] + 0x7c))(1);
          (**(code **)(*(int *)piVar9[8] + 0x7c))(0);
          iVar10 = local_110;
        }
        iVar10 = iVar10 + 1;
        piVar9 = piVar9 + 1;
        local_110 = iVar10;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  if (DAT_1051ef68 == 0) {
    DAT_1051ef68 = (**(code **)(*DAT_10580c68 + 0x34))("sv_cheats");
  }
  uVar1 = DAT_1051ef68;
  if (iVar10 < 4) {
    uVar5 = DAT_1051ef68;
    if (DAT_1051ef68 != 0) {
      uVar7 = 0;
      if ((*(uint *)(DAT_1051ef68 + 0x14) & 0x200) != 0) {
        uVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        uVar7 = uVar5;
      }
      if (*(int *)((uVar7 + 3) * 0x10 + *(int *)(uVar1 + 0x1c)) != 0) goto LAB_10225acb;
    }
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
LAB_10225acb:
    uVar5 = 1;
  }
  (**(code **)(*(int *)(param_1 + -400) + 0x334))("StartGameButton",uVar5);
  if (iVar10 < 4) {
    piVar9 = (int *)(unaff_EBX + 0x3c + iVar10 * 4);
    iVar10 = 4 - iVar10;
    do {
      if (piVar9[4] != -1) {
        piVar9[4] = -1;
        if ((((int *)piVar9[-8] != (int *)0x0) && (piVar9[-4] != 0)) && (*piVar9 != 0)) {
          (**(code **)(*(int *)piVar9[-8] + 0x7c))(0);
          (**(code **)(*(int *)*piVar9 + 0x304))("#L4D_Lobby_PlayerSlotAvailable");
          (**(code **)(*(int *)*piVar9 + 0x7c))(1);
          (**(code **)(*(int *)piVar9[-4] + 0x7c))(0);
        }
      }
      piVar9 = piVar9 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if ((*(char *)(unaff_EBX + 0x5c) == '\0') || (DAT_104ecbc0 == 0)) goto LAB_10225c55;
  uVar14 = 0;
  pTVar13 = &vgui::ImagePanel::RTTI_Type_Descriptor;
  pTVar12 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar11 = 0;
  *(undefined1 *)(unaff_EBX + 0x5c) = 0;
  uVar4 = FUN_102d3b10(&DAT_103ff9e0,0);
  piVar9 = (int *)___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
  if (piVar9 == (int *)0x0) goto LAB_10225c55;
  uVar4 = (**(code **)(*DAT_104f319c + 0xcc))(&local_110,0x105);
  FUN_102c5800(uVar4);
  (**(code **)(*(int *)(param_1 + -400) + 800))("MapNameLabel",&local_110);
  if (unaff_SI == '\0') {
LAB_10225c4a:
    pcVar6 = *(code **)(*piVar9 + 0x7c);
    iVar10 = 0;
  }
  else {
    uVar4 = FUN_1009e470("materials/vgui/maps/%s.vmt",auStack_112 + -6);
    cVar2 = (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0x28))(uVar4,0);
    if ((cVar2 == '\0') || (iVar10 = FUN_1009e470("../vgui/maps/%s",auStack_112 + -6), iVar10 == 0))
    goto LAB_10225c4a;
    (**(code **)(*piVar9 + 0x7c))(1);
    FUN_10018980(1);
    pcVar6 = *(code **)(*piVar9 + 0x300);
  }
  (*pcVar6)(iVar10);
LAB_10225c55:
  if (*(float *)(unaff_EBX + 100) + 10.0 < *(float *)(PTR_DAT_104aa844 + 0xc)) {
    FUN_1022cd00();
    *(undefined4 *)(unaff_EBX + 100) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  }
  return;
}



void __fastcall FUN_10225cb0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/ReadyCountdown.res",0,0);
  FUN_1022c8a0(uVar1);
  return;
}



void __fastcall FUN_10225ce0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  int *piVar7;
  
  piVar2 = (int *)thunk_FUN_100579a0();
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (DAT_104ecbc0 == 0) {
    return;
  }
  cVar1 = FUN_101e8c80();
  if (cVar1 != '\0') {
    piVar2 = (int *)(param_1 + -400);
    (**(code **)(*(int *)(param_1 + -400) + 0x338))("Seconds_1",0);
    (**(code **)(*piVar2 + 0x338))("Seconds_2",0);
    (**(code **)(*piVar2 + 0x338))("Countdown",0);
    (**(code **)(*piVar2 + 0x338))("Warning",0);
    (**(code **)(*piVar2 + 0x338))("PlaytestSetup",1);
    return;
  }
  cVar1 = FUN_101e8c50();
  if ((cVar1 == '\0') || (iVar3 = FUN_101e8c60(), iVar3 < 0)) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  piVar5 = (int *)(param_1 + -400);
  (**(code **)(*(int *)(param_1 + -400) + 0x338))("Seconds_1",cVar1);
  (**(code **)(*piVar5 + 0x338))("Seconds_2",cVar1);
  (**(code **)(*piVar5 + 0x338))("Countdown",cVar1);
  (**(code **)(*piVar5 + 0x338))("PlaytestSetup",0);
  iVar3 = *piVar5;
  uVar4 = FUN_101e8c60();
  uVar4 = FUN_1009e470(&DAT_1038254c,uVar4);
  (**(code **)(iVar3 + 800))("Countdown",uVar4);
  piVar7 = piVar2 + 0x404;
  (**(code **)(*piVar2 + 0x28))(piVar7);
  fVar6 = (float10)FUN_10040a60(piVar7);
  if (fVar6 <= (float10)(float)piVar2[0x407] - (float10)(float)piVar2[0x408]) {
    uVar4 = 0;
  }
  else if ((cVar1 == '\0') || (cVar1 = FUN_1003f2c0(0x3c23d70a), cVar1 != '\0')) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  (**(code **)(*piVar5 + 0x338))("Warning",uVar4);
  return;
}



bool FUN_10225e90(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_100579a0();
  return iVar1 != 0;
}



void __thiscall FUN_10225ea0(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = (int *)(param_1 + -400);
  cVar2 = FUN_102d0270();
  if (cVar2 != (char)param_2) {
    (**(code **)(*piVar1 + 0x7c))(param_2);
    (**(code **)(*piVar1 + 0x208))(0);
    (**(code **)(*piVar1 + 0x20c))(0);
    if ((char)param_2 != '\0') {
      (**(code **)(*piVar1 + 0x300))("Resource/UI/ReadyCountdown.res",0,0);
      (**(code **)(*piVar1 + 0xf4))(0,1);
    }
  }
  return;
}



void FUN_10225f10(void)

{
  FUN_10226070();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10225f20(void)

{
  if ((_DAT_10548a88 & 1) == 0) {
    _DAT_10548a88 = _DAT_10548a88 | 1;
    DAT_10548a84 = FUN_102dc8c0("CReadyCountdown");
    return DAT_10548a84;
  }
  return DAT_10548a84;
}



void FUN_10225f50(void)

{
  FUN_102e28e0("CReadyCountdown");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10225f60(void)

{
  if ((_DAT_10548a94 & 1) == 0) {
    _DAT_10548a94 = _DAT_10548a94 | 1;
    DAT_10548a90 = FUN_102dc900("CReadyCountdown");
    return DAT_10548a90;
  }
  return DAT_10548a90;
}


char DAT_10548a80;
char DAT_10548a8c;
char DAT_10548a8d;
undefined LAB_10225ca0;
undefined DAT_10548aa0;
undefined4 DAT_10548a9c;
undefined DAT_10548aac;
undefined4 DAT_10548aa8;
undefined DAT_10548ac0;
undefined4 DAT_10548abc;
undefined DAT_10548acc;
undefined4 DAT_10548ac8;
char DAT_10548a98;
char DAT_10548aa4;
char DAT_10548aa5;
undefined LAB_10226560;
char DAT_10548ab0;
char DAT_10548ab1;
char DAT_10548ab2;
undefined LAB_10226570;
undefined DAT_10548ad4;
undefined4 DAT_10548ad0;
undefined DAT_10548adc;
undefined4 DAT_10548ad8;
char DAT_10548ab3;
char DAT_10548ab4;
char DAT_10548ab5;
undefined LAB_10226580;
undefined DAT_10548ae4;
undefined4 DAT_10548ae0;
undefined DAT_10548aec;
undefined4 DAT_10548ae8;
char DAT_10548ab6;
char DAT_10548ab7;
char DAT_10548ab8;
undefined LAB_10226590;
undefined DAT_10548af4;
undefined4 DAT_10548af0;
undefined DAT_10548afc;
undefined4 DAT_10548af8;
undefined DAT_10548b14;
int DAT_10548b1c;
undefined DAT_10548b8c;
int DAT_10548b94;
undefined DAT_10548c7c;
int DAT_10548c84;
undefined DAT_10548c04;
int DAT_10548c0c;
char DAT_10548ab9;
char DAT_10548ac4;
char DAT_10548ac5;
undefined LAB_102265a0;
char DAT_10548ce6;
char DAT_10548ce7;
char DAT_10548ce8;
undefined LAB_10227690;
undefined DAT_10548cf0;
undefined4 DAT_10548cec;
undefined DAT_10548cf8;
undefined4 DAT_10548cf4;
undefined DAT_10401db8;
char DAT_10548ce0;
char DAT_10548ce1;
char DAT_10548ce2;
undefined LAB_10227670;
undefined DAT_10548d00;
undefined4 DAT_10548cfc;
undefined DAT_10548d08;
undefined4 DAT_10548d04;
char DAT_10548ce3;
char DAT_10548ce4;
char DAT_10548ce5;
undefined LAB_10227680;
undefined DAT_10548d10;
undefined4 DAT_10548d0c;
undefined DAT_10548d18;
undefined4 DAT_10548d14;
undefined LAB_102276f0;
undefined DAT_104bff58;
undefined DAT_104bff5c;
undefined DAT_10548d34;
undefined4 DAT_10548d30;
undefined DAT_10548d40;
undefined4 DAT_10548d3c;
char DAT_10548d2c;
char DAT_10548d38;
char DAT_10548d39;
undefined LAB_10228cd0;
undefined DAT_10548d74;
undefined4 DAT_10548d70;
undefined DAT_10548d80;
undefined4 DAT_10548d7c;
undefined DAT_10548d8c;
undefined4 DAT_10548d88;
undefined DAT_10548d98;
undefined4 DAT_10548d94;
char DAT_10548d84;
char DAT_10548d90;
char DAT_10548d91;
undefined LAB_10229170;
char DAT_10548d9c;
char DAT_10548d9d;
char DAT_10548d9e;
undefined LAB_10229180;
undefined DAT_10548da4;
undefined4 DAT_10548da0;
undefined DAT_10548dac;
undefined4 DAT_10548da8;
char DAT_10548db0;
undefined LAB_102290e0;
char DAT_10548db1;
undefined LAB_102290f0;
char DAT_10548d6c;
char DAT_10548d78;
char DAT_10548d79;
undefined LAB_102290d0;
undefined DAT_10548db8;
undefined4 DAT_10548db4;
undefined DAT_10548dc4;
undefined4 DAT_10548dc0;
undefined DAT_10548dd0;
undefined4 DAT_10548dcc;
undefined DAT_10548ddc;
undefined4 DAT_10548dd8;
undefined DAT_10548de8;
undefined4 DAT_10548de4;
undefined DAT_10548df4;
undefined4 DAT_10548df0;
undefined DAT_10548e00;
undefined4 DAT_10548dfc;
undefined DAT_10548e0c;
undefined4 DAT_10548e08;
char DAT_10548db2;
char DAT_10548dbc;
char DAT_10548dbd;
undefined LAB_10229e40;
char DAT_10548e10;
char DAT_10548e11;
char DAT_10548e12;
undefined LAB_10229fc0;
undefined DAT_10548e18;
undefined4 DAT_10548e14;
undefined DAT_10548e20;
undefined4 DAT_10548e1c;
char DAT_10548dc8;
char DAT_10548dd4;
char DAT_10548dd5;
undefined LAB_10229e50;
char DAT_10548de0;
char DAT_10548dec;
char DAT_10548ded;
undefined LAB_10229e60;
char DAT_10548df8;
char DAT_10548e04;
char DAT_10548e05;
undefined LAB_10229e70;
undefined DAT_1040542c;
undefined DAT_10548e3c;
undefined4 DAT_10548e38;
undefined DAT_10548e48;
undefined4 DAT_10548e44;
char DAT_10548e34;
char DAT_10548e40;
char DAT_10548e41;
undefined LAB_1022b4f0;
undefined DAT_10548e74;
int DAT_10548e7c;
char DAT_10549088;
char DAT_10549089;
char DAT_1054908a;
undefined LAB_1022c700;
undefined DAT_10549090;
undefined4 DAT_1054908c;
undefined DAT_10549098;
undefined4 DAT_10549094;
undefined DAT_105490a4;
undefined4 DAT_105490a0;
undefined DAT_105490b0;
undefined4 DAT_105490ac;
char DAT_1054909c;
char DAT_105490a8;
char DAT_105490a9;
undefined LAB_1022cb80;
undefined *PTR_s_tip_revive_104c0390;
undefined DAT_105490b4;
pointer[220] vftable;
undefined DAT_10549140;
undefined4 DAT_1054913c;
undefined DAT_1054914c;
undefined4 DAT_10549148;
char DAT_10549138;
char DAT_10549144;
char DAT_10549145;
char DAT_10549150;
char DAT_10549151;
undefined LAB_1022ce20;
undefined DAT_10549158;
undefined4 DAT_10549154;
undefined DAT_10549164;
undefined4 DAT_10549160;
char DAT_10549152;
char DAT_1054915c;
char DAT_1054915d;
undefined LAB_1022dd50;
undefined DAT_10406e84;
undefined1 DAT_10549178;
char DAT_10549178;
undefined DAT_10549180;
undefined4 DAT_1054917c;
undefined DAT_1054918c;
undefined4 DAT_10549188;
char DAT_10549190;
char DAT_10549191;
char DAT_10549192;
undefined LAB_1022e2d0;
undefined DAT_10549198;
undefined4 DAT_10549194;
undefined DAT_105491a0;
undefined4 DAT_1054919c;
char DAT_105491a4;
char DAT_10549179;
char DAT_10549184;
char DAT_10549185;
undefined LAB_1022e2c0;
undefined DAT_103b8208;
pointer PTR_LAB_104c0804;
undefined DAT_10549220;
undefined *PTR_DAT_104c23c0;
undefined DAT_105491a8;
undefined DAT_105491e4;
undefined DAT_104c07ec;
pointer PTR_LAB_104c092c;
undefined DAT_10549300;
undefined *PTR_DAT_104c0a58;
undefined DAT_10549288;
undefined DAT_105492c4;
undefined DAT_104c0914;
pointer PTR_LAB_104c0a98;
undefined DAT_105494d0;
undefined DAT_10549548;
undefined DAT_1054950c;
undefined DAT_10549368;
undefined DAT_105493a4;
undefined DAT_105493e0;
undefined DAT_1054941c;
undefined DAT_10549458;
undefined DAT_10549494;
undefined DAT_10549604;
undefined DAT_10549550;
undefined DAT_1054958c;
undefined DAT_105495c8;
undefined DAT_105496f8;
undefined DAT_104c0a5c;
undefined DAT_1054961c;
int DAT_10549624;
undefined *PTR_s_SHOTGUN_RELOAD_NONE_104c0a74;
undefined DAT_1054ccc4;
undefined *PTR_s_SHOTGUN_RELOAD_ANIM_NONE_104c0a88;
int DAT_1054cccc;
pointer[406] vftable;
undefined DAT_10549694;
int DAT_1054969c;
pointer PTR_LAB_104c0d0c;
undefined DAT_105497a0;
undefined *PTR_DAT_104c0f28;
undefined DAT_10549728;
undefined DAT_10549764;
undefined DAT_104c0cf4;
undefined DAT_1054981c;
int DAT_10549824;
undefined DAT_10549894;
int DAT_1054989c;
undefined DAT_10549984;
int DAT_1054998c;
undefined DAT_1054990c;
int DAT_10549914;
int DAT_10549a68;
int DAT_10549a60;
undefined4 DAT_10549a6c;
undefined4 DAT_10549a64;
undefined DAT_10549a70;
undefined DAT_1051029c;
int DAT_105102a4;
int DAT_10549a6c;
int DAT_10549a64;
undefined DAT_105499fc;
int DAT_10549a04;
undefined FUN_10231400;
undefined DAT_1053042c;
int DAT_10530434;
undefined DAT_105302c4;
int DAT_105302cc;
undefined DAT_1053033c;
int DAT_10530344;
undefined DAT_104c0e58;
undefined DAT_10549cd0;
undefined DAT_10549a78;
undefined DAT_10549ab4;
undefined DAT_10549af0;
undefined DAT_10549b2c;
undefined DAT_10549b68;
undefined DAT_10549ba4;
undefined DAT_10549be0;
undefined DAT_10549c1c;
undefined DAT_10549c58;
undefined DAT_10549c94;
pointer PTR_LAB_104c0f44;
undefined DAT_10549da8;
undefined DAT_10549d30;
undefined DAT_10549d6c;
undefined DAT_104c0f2c;
pointer[394] vftable;
undefined DAT_10549f5c;
int DAT_10549f64;
undefined DAT_10549fd4;
int DAT_10549fdc;
undefined DAT_10549ee4;
int DAT_10549eec;
undefined DAT_10549df4;
int DAT_10549dfc;
undefined DAT_1054a0c4;
int DAT_1054a0cc;
undefined DAT_10549e6c;
int DAT_10549e74;
undefined DAT_1054a334;
undefined4 DAT_1054a33c;
undefined DAT_1054a3ac;
int DAT_1054a3b4;
undefined DAT_1054a2bc;
int DAT_1054a2c4;
undefined DAT_1054a244;
int DAT_1054a24c;
undefined DAT_1054a1cc;
int DAT_1054a1d4;
undefined DAT_1054a154;
int DAT_1054a15c;
undefined DAT_1054a49c;
int DAT_1054a4a4;
undefined DAT_1054a424;
int DAT_1054a42c;
undefined DAT_1054b46c;
int DAT_1054b474;
undefined DAT_1054a58c;
int DAT_1054a594;
undefined4 DAT_104ae1c8;
pointer PTR_LAB_104c10ac;
undefined DAT_1054a6a4;
undefined DAT_1054a5f0;
undefined DAT_1054a62c;
undefined DAT_1054a668;
undefined DAT_104c1094;
pointer[393] vftable;
undefined DAT_105403cc;
int DAT_105403d4;
undefined DAT_1054a7ac;
int DAT_1054a7b4;
undefined DAT_1054a89c;
int DAT_1054a8a4;
pointer PTR_LAB_104c1224;
undefined DAT_1054a9a8;
undefined DAT_1054a930;
undefined DAT_1054a96c;
undefined DAT_104c120c;
pointer PTR_LAB_104c1374;
undefined DAT_1054aa88;
undefined DAT_1054aa10;
undefined DAT_1054aa4c;
undefined DAT_104c135c;
pointer PTR_LAB_104c1494;
undefined DAT_1054ab68;
undefined DAT_1054aaf0;
undefined DAT_1054ab2c;
undefined DAT_104c147c;
undefined DAT_1054b37c;
int DAT_1054b384;
undefined DAT_1054afa4;
int DAT_1054afac;
undefined DAT_1040cf28;
undefined DAT_1054af2c;
int DAT_1054af34;
pointer PTR_LAB_104c165c;
undefined DAT_1054b270;
undefined DAT_1054b018;
undefined DAT_1054b054;
undefined DAT_1054b090;
undefined DAT_1054b0cc;
undefined DAT_1054b108;
undefined DAT_1054b144;
undefined DAT_1054b180;
undefined DAT_1054b1bc;
undefined DAT_1054b1f8;
undefined DAT_1054b234;
undefined DAT_1054b28c;
int DAT_1054b294;
undefined DAT_1054b304;
int DAT_1054b30c;
undefined DAT_1054b3f4;
int DAT_1054b3fc;
pointer PTR_LAB_104c172c;
undefined DAT_1054b5d8;
undefined *PTR_DAT_104babe0;
undefined DAT_1054b560;
undefined DAT_1054b59c;
undefined DAT_104c1714;
pointer PTR_LAB_104c179c;
undefined DAT_1054b6b8;
undefined *PTR_DAT_104b9b5c;
undefined DAT_1054b640;
undefined DAT_1054b67c;
pointer PTR_LAB_104c188c;
undefined DAT_1054b750;
undefined DAT_1054b6d8;
undefined DAT_1054b714;
undefined DAT_104c1874;
undefined DAT_1054b79c;
int DAT_1054b7a4;
pointer PTR_LAB_104c19ec;
undefined DAT_1054b998;
undefined DAT_1054b920;
undefined DAT_1054b95c;
undefined DAT_104c19d4;
pointer PTR_DAT_104c1a64;
undefined DAT_1054ba78;
undefined DAT_1054ba00;
undefined DAT_1054ba3c;
pointer PTR_LAB_104c1b54;
undefined DAT_1054bb10;
undefined DAT_1054ba98;
undefined DAT_1054bad4;
undefined DAT_104c1b3c;
undefined DAT_10413420;
pointer PTR_LAB_104c1c74;
undefined DAT_1054bbf0;
undefined DAT_1054bb78;
undefined DAT_1054bbb4;
undefined DAT_104c1c5c;
pointer PTR_LAB_104c1d9c;
undefined DAT_1054bcd0;
undefined DAT_1054bc58;
undefined DAT_1054bc94;
undefined DAT_104c1d84;
pointer PTR_LAB_104c1ec4;
undefined DAT_1054bf18;
undefined DAT_1054bea0;
undefined DAT_1054bedc;
undefined DAT_104c1eac;
pointer PTR_LAB_104c1ff4;
undefined DAT_1054bff8;
undefined DAT_1054bf80;
undefined DAT_1054bfbc;
undefined DAT_104c1fdc;
pointer PTR_LAB_104c211c;
undefined DAT_1054c0d8;
undefined DAT_1054c060;
undefined DAT_1054c09c;
undefined DAT_104c2104;
undefined DAT_1054d384;
int DAT_1054d38c;
undefined DAT_1054d30c;
int DAT_1054d314;
undefined DAT_1054d294;
int DAT_1054d29c;
pointer PTR_LAB_104c224c;
undefined DAT_1054c230;
undefined DAT_1054c140;
undefined DAT_1054c17c;
undefined DAT_1054c1b8;
undefined DAT_1054c1f4;
undefined DAT_104c2234;
undefined DAT_1054c6b4;
int DAT_1054c6bc;
undefined DAT_1054c7a4;
int DAT_1054c7ac;
undefined DAT_1054c5c4;
int DAT_1054c5cc;
undefined DAT_1054c54c;
int DAT_1054c554;
undefined DAT_1054c3e4;
int DAT_1054c3ec;
pointer[396] vftable;
undefined DAT_1054c27c;
int DAT_1054c284;
undefined DAT_1054c81c;
int DAT_1054c824;
undefined DAT_1054c4d4;
int DAT_1054c4dc;
undefined DAT_1054c45c;
int DAT_1054c464;
undefined DAT_1054c36c;
int DAT_1054c374;
undefined DAT_1054d21c;
int DAT_1054d224;
pointer PTR_LAB_104c23dc;
undefined DAT_1054c964;
undefined DAT_1054cacc;
undefined DAT_1054c9a0;
undefined DAT_1054c9dc;
undefined DAT_1054ca18;
undefined DAT_1054ca54;
undefined DAT_1054ca90;
undefined DAT_1054c8b0;
undefined DAT_1054c8ec;
undefined DAT_1054c928;
undefined DAT_104c23c4;
undefined DAT_1054d654;
int DAT_1054d65c;
undefined DAT_1054cd3c;
int DAT_1054cd44;
undefined DAT_1054d5dc;
int DAT_1054d5e4;
undefined DAT_1054cc4c;
int DAT_1054cc54;
undefined DAT_1054cdb4;
int DAT_1054cdbc;
undefined DAT_104df484;
int DAT_104df48c;
undefined DAT_1054cae4;
int DAT_1054caec;
undefined DAT_1054cb5c;
int DAT_1054cb64;
undefined DAT_1054cbd4;
int DAT_1054cbdc;
pointer PTR_LAB_104c264c;
undefined DAT_1054d100;
undefined DAT_1054ce30;
undefined DAT_1054ce6c;
undefined DAT_1054cea8;
undefined DAT_1054cee4;
undefined DAT_1054cf20;
undefined DAT_1054cf5c;
undefined DAT_1054cf98;
undefined DAT_1054cfd4;
undefined DAT_1054d010;
undefined DAT_1054d04c;
undefined DAT_1054d088;
undefined DAT_1054d0c4;
undefined DAT_1054d1f8;
undefined *PTR_DAT_104badcc;
undefined DAT_1054d108;
undefined DAT_1054d144;
undefined DAT_1054d180;
undefined DAT_1054d1bc;
undefined DAT_1054d910;
undefined DAT_104c2634;
uint DAT_1054d204;
undefined2 DAT_1054d1fc;
undefined2 DAT_1054d1fe;
undefined2 DAT_1054d200;
undefined2 DAT_1054d202;
undefined DAT_1054d6cc;
int DAT_1054d6d4;
undefined DAT_1054d564;
int DAT_1054d56c;
undefined DAT_1054d744;
int DAT_1054d74c;
undefined DAT_1054d7bc;
int DAT_1054d7c4;
undefined DAT_1054d834;
int DAT_1054d83c;
undefined DAT_1054da94;
undefined LAB_10241a70;
undefined FUN_10241ae0;
undefined FUN_10241b50;
undefined DAT_1054d968;
undefined DAT_1054d9a4;
undefined DAT_1054d9e0;
undefined DAT_1054da1c;
undefined DAT_1054da58;
pointer PTR_LAB_104c2a9c;
undefined DAT_1054da98;
undefined DAT_1054de5c;
int DAT_1054de64;
undefined DAT_1054dde4;
int DAT_1054ddec;
undefined DAT_1054daf0;
undefined4 *DAT_1054dae0;
int *DAT_1054dadc;
undefined4 *DAT_1054dad8;
undefined4 *DAT_1054dae8;
pointer[231] vftable;
undefined DAT_1054ddc8;
undefined *PTR_DAT_104bf8fc;
undefined LAB_10241c80;
undefined LAB_10243140;
undefined FUN_10243b70;
undefined DAT_1054daf8;
undefined DAT_1054db34;
undefined DAT_1054db70;
undefined DAT_1054dbac;
undefined DAT_1054dbe8;
undefined DAT_1054dc24;
undefined DAT_1054dc60;
undefined DAT_1054dc9c;
undefined DAT_1054dcd8;
undefined DAT_1054dd14;
undefined DAT_1054dd50;
undefined DAT_1054dd8c;
undefined DAT_1054dec0;
pointer PTR_LAB_104c2ae0;
undefined DAT_1054dfa4;
undefined *PTR_DAT_104c2a98;
undefined DAT_1054def0;
undefined DAT_1054df2c;
undefined DAT_1054df68;
undefined DAT_1054dfa8;
undefined DAT_1054e3e4;
int DAT_1054e3ec;
undefined DAT_1054e204;
int DAT_1054e20c;
undefined DAT_1054e18c;
int DAT_1054e194;
undefined DAT_1054e114;
int DAT_1054e11c;
undefined DAT_1054e09c;
int DAT_1054e0a4;
undefined DAT_1054e2f4;
int DAT_1054e2fc;
undefined DAT_1054e45c;
int DAT_1054e464;
undefined DAT_1054e36c;
int DAT_1054e374;
undefined DAT_1054e4d4;
int DAT_1054e4dc;
undefined DAT_1054e54c;
int DAT_1054e554;
undefined DAT_1054e5c4;
int DAT_1054e5cc;
undefined DAT_1054e27c;
int DAT_1054e284;
undefined DAT_1041526c;
undefined DAT_1054dff0;
undefined DAT_1054e00c;
undefined4 DAT_1054e014;
int *DAT_1054dfec;
undefined DAT_10415284;
pointer PTR_LAB_104c2bbc;
undefined DAT_1054e6dc;
undefined *PTR_DAT_104bb81c;
undefined DAT_1054e628;
undefined DAT_1054e664;
undefined DAT_1054e6a0;
pointer PTR_LAB_104c2bd4;
undefined DAT_1054e758;
undefined DAT_1054e6e0;
undefined DAT_1054e71c;
pointer PTR_LAB_104c2bec;
undefined DAT_1054e7d8;
undefined DAT_1054e760;
undefined DAT_1054e79c;
pointer PTR_LAB_104c2c04;
undefined DAT_1054e858;
undefined DAT_1054e7e0;
undefined DAT_1054e81c;
pointer PTR_LAB_104c2c1c;
undefined DAT_1054e8d8;
undefined DAT_1054e860;
undefined DAT_1054e89c;
pointer PTR_LAB_104c2d54;
undefined DAT_1054ea84;
undefined DAT_1054e958;
undefined DAT_1054e994;
undefined DAT_1054e9d0;
undefined DAT_1054ea0c;
undefined DAT_1054ea48;
pointer PTR_vftable_104c2dcc;
char DAT_1054eac8;
char DAT_1054eac9;
char DAT_1054eaca;
undefined LAB_10244ec0;
undefined DAT_104181ac;
undefined DAT_1054ead0;
undefined4 DAT_1054eacc;
undefined DAT_1054ead8;
undefined4 DAT_1054ead4;
undefined DAT_10418224;
char DAT_1054eadc;
char DAT_1054eadd;
char DAT_1054eade;
undefined LAB_10244ed0;
undefined DAT_1054eae4;
undefined4 DAT_1054eae0;
undefined DAT_1054eaec;
undefined4 DAT_1054eae8;
undefined LAB_10244e20;
undefined DAT_10418624;
undefined DAT_1041862c;
undefined DAT_10418634;
undefined4 DAT_1054eaa0;
undefined DAT_10418b6c;
uint DAT_1054eaf8;
undefined2 DAT_1054eaf0;
undefined2 DAT_1054eaf2;
undefined2 DAT_1054eaf4;
undefined2 DAT_1054eaf6;
undefined4 UNK_000000b0;
pointer[50] vftable;
int DAT_104c2e48;
int *DAT_104c2ed4;
pointer PTR_vftable_104c2ed0;
undefined DAT_1054eb44;
undefined DAT_104c6fa8;
undefined DAT_104c6fac;
undefined DAT_104c6fb0;
undefined DAT_104c6fb4;
undefined DAT_104c6fb8;
undefined DAT_104c6fbc;
undefined DAT_104c6fc0;
undefined DAT_104c6fc4;
undefined DAT_104c6fc8;
undefined DAT_104c6fcc;
undefined DAT_104c6fd0;
undefined DAT_104c6fd4;
undefined DAT_104c6fd8;
undefined DAT_104c6fdc;
pointer PTR_s_delay_104c6fa0;
undefined DAT_1054eb48;
undefined DAT_104c7078;
undefined DAT_104c7080;
undefined DAT_104c7098;
undefined DAT_104c70a0;
undefined DAT_104c7018;
undefined DAT_104c701c;
undefined DAT_104c7020;
undefined DAT_104c7024;
undefined DAT_104c7028;
undefined DAT_104c702c;
undefined DAT_104c7030;
undefined DAT_104c7034;
undefined DAT_104c7038;
undefined DAT_104c703c;
undefined DAT_104c7040;
undefined DAT_104c7044;
undefined DAT_104c7048;
undefined DAT_104c704c;
undefined DAT_104c7050;
undefined DAT_104c7054;
undefined DAT_104c7058;
undefined DAT_104c705c;
undefined DAT_104c7060;
undefined DAT_104c7064;
undefined DAT_104c7068;
undefined DAT_104c706c;
undefined DAT_104c7070;
undefined DAT_104c7074;
undefined DAT_104c707c;
undefined DAT_104c7084;
undefined DAT_104c7088;
undefined DAT_104c708c;
undefined DAT_104c7090;
undefined DAT_104c7094;
undefined DAT_104c709c;
undefined DAT_104c70a4;
undefined DAT_104c70a8;
undefined DAT_104c70ac;
undefined DAT_104c70b0;
undefined DAT_104c70b4;
undefined DAT_104c70b8;
undefined DAT_104c70bc;
undefined DAT_104c70c0;
undefined DAT_104c70c4;
undefined DAT_104c70c8;
undefined DAT_104c70cc;
undefined DAT_104c70d0;
undefined DAT_104c70d4;
undefined DAT_104c70d8;
undefined DAT_104c70dc;
undefined DAT_104c70e0;
undefined DAT_104c70e4;
undefined DAT_104c70e8;
undefined DAT_104c70ec;
undefined DAT_104c70f0;
undefined DAT_104c70f4;
undefined DAT_104c70f8;
undefined DAT_104c70fc;
undefined DAT_104c7100;
undefined DAT_104c7104;
undefined DAT_104c7108;
undefined DAT_104c710c;
undefined DAT_104c7110;
undefined DAT_104c7114;
undefined DAT_104c7118;
undefined DAT_104c711c;
undefined DAT_104c7120;
undefined DAT_104c7124;
undefined DAT_104c7128;
undefined DAT_104c712c;
undefined DAT_104c7130;
undefined DAT_104c7134;
undefined DAT_104c7138;
undefined DAT_104c713c;
undefined DAT_104c7140;
undefined DAT_104c7144;
undefined DAT_104c7148;
undefined DAT_104c714c;
undefined DAT_104c7150;
undefined DAT_104c7154;
undefined DAT_104c7158;
undefined DAT_104c715c;
undefined DAT_104c7160;
undefined DAT_104c7164;
undefined DAT_104c7168;
undefined DAT_104c716c;
undefined DAT_104c7170;
undefined DAT_104c7174;
undefined DAT_104c7178;
undefined DAT_104c717c;
undefined DAT_104c7180;
undefined DAT_104c7184;
undefined DAT_104c7188;
undefined DAT_104c718c;
undefined DAT_104c7190;
undefined DAT_104c7194;
undefined DAT_104c7198;
undefined DAT_104c719c;
undefined DAT_104c71a0;
undefined DAT_104c71a4;
undefined DAT_104c71a8;
undefined DAT_104c71ac;
undefined DAT_104c71b0;
undefined DAT_104c71b4;
undefined DAT_104c71b8;
undefined DAT_104c71bc;
undefined DAT_104c71c0;
undefined DAT_104c71c4;
undefined DAT_104c71c8;
undefined DAT_104c71cc;
undefined DAT_104c71d0;
undefined DAT_104c71d4;
undefined DAT_104c71d8;
undefined DAT_104c71dc;
undefined DAT_104c71e0;
undefined DAT_104c71e4;
undefined DAT_104c71e8;
undefined DAT_104c71ec;
undefined DAT_104c71f0;
undefined DAT_104c71f4;
undefined DAT_104c71f8;
undefined DAT_104c71fc;
undefined DAT_104c7200;
undefined DAT_104c7204;
undefined DAT_104c7208;
undefined DAT_104c720c;
undefined DAT_104c7210;
undefined DAT_104c7214;
undefined DAT_104c7218;
undefined DAT_104c721c;
undefined DAT_104c7220;
undefined DAT_104c7224;
undefined DAT_104c7228;
undefined DAT_104c722c;
undefined DAT_104c7230;
undefined DAT_104c7234;
undefined DAT_104c7238;
undefined DAT_104c723c;
undefined DAT_104c7240;
undefined DAT_104c7244;
undefined DAT_104c7248;
undefined DAT_104c724c;
undefined DAT_104c7250;
undefined DAT_104c7254;
undefined DAT_104c7258;
undefined DAT_104c725c;
undefined DAT_104c7260;
undefined DAT_104c7264;
undefined DAT_104c7268;
undefined DAT_104c726c;
undefined DAT_104c7270;
undefined DAT_104c7274;
undefined DAT_104c7278;
undefined DAT_104c727c;
undefined DAT_104c7280;
undefined DAT_104c7284;
undefined DAT_104c7288;
undefined DAT_104c728c;
undefined DAT_104c7290;
undefined DAT_104c7294;
undefined DAT_104c7298;
undefined DAT_104c729c;
undefined DAT_104c72a0;
undefined DAT_104c72a4;
undefined DAT_104c72a8;
undefined DAT_104c72ac;
undefined DAT_104c72b0;
undefined DAT_104c72b4;
undefined DAT_104c72b8;
undefined DAT_104c72bc;
undefined DAT_104c72c0;
undefined DAT_104c72c4;
undefined DAT_104c72c8;
undefined DAT_104c72cc;
undefined DAT_104c72d0;
undefined DAT_104c72d4;
undefined DAT_104c72d8;
undefined DAT_104c72dc;
undefined DAT_104c72e0;
undefined DAT_104c72e4;
undefined DAT_104c72e8;
undefined DAT_104c72ec;
undefined DAT_104c72f0;
undefined DAT_104c72f4;
undefined DAT_104c72f8;
undefined DAT_104c72fc;
undefined DAT_104c7300;
undefined DAT_104c7304;
undefined DAT_104c7308;
undefined DAT_104c730c;
undefined DAT_104c7310;
undefined DAT_104c7314;
undefined DAT_104c7318;
undefined DAT_104c731c;
undefined DAT_104c7320;
undefined DAT_104c7324;
undefined DAT_104c7328;
undefined DAT_104c732c;
undefined DAT_104c7330;
undefined DAT_104c7334;
undefined DAT_104c7338;
undefined DAT_104c733c;
undefined DAT_104c7340;
undefined DAT_104c7344;
undefined DAT_104c7348;
undefined DAT_104c734c;
undefined DAT_104c7350;
undefined DAT_104c7354;
undefined DAT_104c7358;
undefined DAT_104c735c;
undefined DAT_104c7360;
undefined DAT_104c7364;
undefined DAT_104c7368;
undefined DAT_104c736c;
undefined DAT_104c7370;
undefined DAT_104c7374;
undefined DAT_104c7378;
undefined DAT_104c737c;
undefined DAT_104c7380;
undefined DAT_104c7384;
undefined DAT_104c7388;
undefined DAT_104c738c;
undefined DAT_104c7390;
undefined DAT_104c7394;
undefined DAT_104c7398;
undefined DAT_104c739c;
undefined DAT_104c73a0;
undefined DAT_104c73a4;
undefined DAT_104c73a8;
undefined DAT_104c73ac;
undefined DAT_104c73b0;
undefined DAT_104c73b4;
undefined DAT_104c73b8;
undefined DAT_104c73bc;
undefined DAT_104c73c0;
undefined DAT_104c73c4;
undefined DAT_104c73c8;
undefined DAT_104c73cc;
undefined DAT_103814ac;
pointer PTR_s_max_particles_104c7010;
undefined4 DAT_1054eb50;
undefined4 DAT_1054eb90;
undefined4 DAT_1054ebf0;
undefined *PTR_DAT_104c2ee4;
undefined DAT_1054ed34;
undefined DAT_1054ed20;
undefined DAT_1054ed24;
undefined DAT_1054ed28;
undefined DAT_1054ed2c;
undefined DAT_1054ed30;
undefined LAB_1036bfe0;
undefined DAT_1054ed4c;
undefined DAT_1054ed38;
undefined DAT_1054ed3c;
undefined DAT_1054ed40;
undefined DAT_1054ed44;
undefined DAT_1054ed48;
undefined LAB_1036bfd0;
undefined1 DAT_1054ed10;
undefined1 DAT_1054ed18;
undefined4 DAT_1054ed14;
undefined4 DAT_1054ed1c;
undefined4 DAT_1054ebf4;
int DAT_104c2ee8;
pointer PTR_vftable_104c6f9c;
undefined DAT_104195c8;
char DAT_1054ed50;
char DAT_1054ed51;
undefined DAT_1054ed74;
undefined DAT_104c7528;
undefined DAT_104c752c;
undefined DAT_104c7530;
undefined DAT_104c7534;
undefined DAT_104c7538;
undefined DAT_104c753c;
undefined DAT_104c7540;
undefined DAT_104c7544;
undefined DAT_104c7548;
undefined DAT_104c754c;
undefined DAT_104c7550;
undefined DAT_104c7554;
undefined DAT_104c7558;
undefined DAT_104c755c;
undefined DAT_104c7560;
undefined DAT_104c7564;
undefined DAT_104c7568;
undefined DAT_104c756c;
undefined DAT_104c7570;
undefined DAT_104c7574;
undefined DAT_104c7578;
undefined DAT_104c757c;
undefined DAT_104c7580;
undefined DAT_104c7584;
undefined DAT_104c7588;
undefined DAT_104c758c;
undefined DAT_104c7590;
undefined DAT_104c7594;
undefined DAT_104c7598;
undefined DAT_104c759c;
undefined DAT_104c75a0;
undefined DAT_104c75a4;
undefined DAT_104c75a8;
undefined DAT_104c75ac;
undefined DAT_104c75b0;
undefined DAT_104c75b4;
undefined DAT_104c75b8;
undefined DAT_104c75bc;
undefined DAT_104c75c0;
undefined DAT_104c75c4;
undefined DAT_104c75c8;
undefined DAT_104c75cc;
undefined DAT_104c75d0;
undefined DAT_104c75d4;
undefined DAT_104c75d8;
undefined DAT_104c75dc;
undefined DAT_104c75e0;
undefined DAT_104c75e4;
undefined DAT_104c75e8;
undefined DAT_104c75ec;
undefined DAT_104c75f0;
undefined DAT_104c75f4;
undefined DAT_104c75f8;
undefined DAT_104c75fc;
undefined DAT_104c7600;
undefined DAT_104c7604;
undefined DAT_104c7608;
undefined DAT_104c760c;
undefined DAT_104c7610;
undefined DAT_104c7614;
undefined DAT_104c7618;
undefined DAT_104c761c;
undefined DAT_104c7620;
undefined DAT_104c7624;
undefined DAT_104c7628;
undefined DAT_104c762c;
undefined DAT_104c7630;
undefined DAT_104c7634;
undefined DAT_104c7638;
undefined DAT_104c763c;
undefined DAT_104c7640;
undefined DAT_104c7644;
undefined DAT_104c7648;
undefined DAT_104c764c;
undefined DAT_104c7650;
undefined DAT_104c7654;
undefined DAT_104c7658;
undefined DAT_104c765c;
undefined DAT_104c7660;
undefined DAT_104c7664;
undefined DAT_104c7668;
undefined DAT_104c766c;
undefined DAT_104c7670;
undefined DAT_104c7674;
undefined DAT_104c7678;
undefined DAT_104c767c;
pointer PTR_s_operator_start_fadein_104c7520;
pointer PTR_vftable_104c7464;
pointer PTR_vftable_104c7480;
pointer PTR_vftable_104c749c;
pointer PTR_vftable_104c74e8;
pointer PTR_vftable_104c7504;
undefined4 DAT_1054edb8;
undefined4 DAT_1054edb4;
undefined4 DAT_1054edc0;
undefined4 DAT_1054edc4;
undefined4 DAT_1054edbc;
undefined UNK_104639fc;
undefined DAT_104639f0;
undefined UNK_104639f4;
undefined UNK_104639f8;
pointer PTR_vftable_104c7f2c;
pointer PTR_vftable_104c7f48;
pointer PTR_vftable_104c7f64;
undefined4 DAT_1054edf8;
undefined4 DAT_1054edfc;
undefined4 DAT_1054ee00;
pointer PTR_vftable_104c8420;
pointer PTR_vftable_104c843c;
pointer PTR_vftable_104c8458;
undefined4 DAT_1054ee40;
undefined4 DAT_1054ee3c;
undefined4 DAT_1054ee38;
char DAT_1054ee04;
pointer PTR_vftable_104c8b00;
pointer PTR_vftable_104c8b1c;
pointer PTR_vftable_104c8b38;
pointer PTR_vftable_104c8b54;
pointer PTR_vftable_104c8b70;
pointer PTR_vftable_104c8b8c;
pointer PTR_vftable_104c8ba8;
pointer PTR_vftable_104c8bc4;
pointer PTR_vftable_104c8be0;
pointer PTR_vftable_104c8bfc;
pointer PTR_vftable_104c8c18;
pointer PTR_vftable_104c8c34;
pointer PTR_vftable_104c8c50;
pointer PTR_vftable_104c8c6c;
pointer PTR_vftable_104c8c88;
pointer PTR_vftable_104c8ca4;
pointer PTR_vftable_104c8cc0;
pointer PTR_vftable_104c8cdc;
pointer PTR_vftable_104c8cf8;
pointer PTR_vftable_104c8d14;
pointer PTR_vftable_104c8d30;
pointer PTR_vftable_104c8d4c;
pointer PTR_vftable_104c8d68;
pointer PTR_vftable_104c8d84;
pointer PTR_vftable_104c8da0;
pointer PTR_vftable_104c8dbc;
pointer PTR_vftable_104c8dd8;
pointer PTR_vftable_104c8df4;
pointer PTR_vftable_104c8e10;
pointer PTR_vftable_104c8e2c;
pointer PTR_vftable_104c8e48;
pointer PTR_vftable_104c8e64;
pointer PTR_vftable_104c8e80;
pointer PTR_vftable_104c8e9c;
pointer PTR_vftable_104c8eb8;
pointer PTR_vftable_104c8ed4;
pointer PTR_vftable_104c8ef0;
pointer PTR_vftable_104c8f0c;
pointer PTR_vftable_104c8f28;
pointer PTR_vftable_104c8f44;
undefined DAT_10463920;
undefined4 DAT_1054f01c;
undefined4 DAT_1054efa0;
undefined4 DAT_1054efb8;
undefined4 DAT_1054efe0;
undefined4 DAT_1054efa4;
undefined4 DAT_1054efe4;
undefined4 DAT_1054eff0;
undefined4 DAT_1054efb4;
undefined4 DAT_1054f014;
undefined4 DAT_1054ef9c;
undefined4 DAT_1054f004;
undefined4 DAT_1054efcc;
undefined4 DAT_1054eff8;
undefined4 DAT_1054efc0;
undefined4 DAT_1054f034;
undefined4 DAT_1054efbc;
undefined4 DAT_1054f028;
undefined4 DAT_1054efd8;
undefined4 DAT_1054efec;
undefined4 DAT_1054efb0;
undefined4 DAT_1054efd4;
undefined4 DAT_1054efac;
undefined4 DAT_1054f00c;
undefined4 DAT_1054f030;
undefined4 DAT_1054efd0;
undefined4 DAT_1054efe8;
undefined4 DAT_1054f024;
undefined4 DAT_1054efc4;
undefined4 DAT_1054effc;
undefined4 DAT_1054f000;
undefined4 DAT_1054f008;
undefined4 DAT_1054f02c;
undefined4 DAT_1054efdc;
undefined4 DAT_1054efa8;
undefined4 DAT_1054efc8;
undefined4 DAT_1054f018;
undefined4 DAT_1054f020;
undefined4 DAT_1054eff4;
undefined4 DAT_1054f010;
undefined4 DAT_1054f038;
pointer PTR_vftable_104cdd04;
pointer PTR_vftable_104cdd20;
pointer PTR_vftable_104cdd3c;
pointer PTR_vftable_104cdd58;
pointer PTR_vftable_104cdd74;
pointer PTR_vftable_104cdd90;
pointer PTR_vftable_104cddac;
pointer PTR_vftable_104cddc8;
pointer PTR_vftable_104cdde4;
pointer PTR_vftable_104cde00;
pointer PTR_vftable_104cde1c;
pointer PTR_vftable_104cde38;
pointer PTR_vftable_104cde54;
pointer PTR_vftable_104cde70;
pointer PTR_vftable_104cde8c;
pointer PTR_vftable_104cdea8;
pointer PTR_vftable_104cdec4;
pointer PTR_vftable_104cdee0;
pointer PTR_vftable_104cdefc;
pointer PTR_vftable_104cdf18;
pointer PTR_vftable_104cdf34;
pointer PTR_vftable_104cdf50;
pointer PTR_vftable_104cdf6c;
pointer PTR_vftable_104cdf88;
pointer PTR_vftable_104cdfa4;
pointer PTR_vftable_104cdfdc;
pointer PTR_vftable_104cdff8;
pointer PTR_vftable_104ce014;
pointer PTR_vftable_104ce030;
pointer PTR_vftable_104ce04c;
pointer PTR_vftable_104ce068;
pointer PTR_vftable_104ce084;
pointer PTR_vftable_104ce0a0;
pointer PTR_vftable_104ce0bc;
pointer PTR_vftable_104ce0d8;
pointer PTR_vftable_104ce0f4;
pointer PTR_vftable_104ce110;
pointer PTR_vftable_104ce12c;
undefined4 DAT_1054f220;
undefined4 DAT_1054f1c4;
undefined4 DAT_1054f1dc;
undefined4 DAT_1054f1b8;
undefined4 DAT_1054f1f8;
undefined4 DAT_1054f1e8;
undefined4 DAT_1054f1fc;
undefined4 DAT_1054f21c;
undefined4 DAT_1054f1b0;
undefined4 DAT_1054f19c;
undefined4 DAT_1054f210;
undefined4 DAT_1054f198;
undefined4 DAT_1054f1c8;
undefined4 DAT_1054f1ec;
undefined4 DAT_1054f1e4;
undefined4 DAT_1054f208;
undefined4 DAT_1054f1e0;
undefined4 DAT_1054f1d4;
undefined4 DAT_1054f194;
undefined4 DAT_1054f1c0;
undefined4 DAT_1054f1f4;
undefined4 DAT_1054f214;
undefined4 DAT_1054f1cc;
undefined4 DAT_1054f1d0;
undefined4 DAT_1054f20c;
undefined4 DAT_1054f1a4;
undefined4 DAT_1054f1bc;
undefined4 DAT_1054f1ac;
undefined4 DAT_1054f204;
undefined4 DAT_1054f200;
undefined4 DAT_1054f224;
undefined4 DAT_1054f1b4;
undefined4 DAT_1054f1d8;
undefined4 DAT_1054f1a0;
undefined4 DAT_1054f1a8;
undefined4 DAT_1054f218;
undefined4 DAT_1054f190;
undefined4 DAT_1054f18c;
undefined4 DAT_1054f1f0;
pointer[32] vftable;
undefined DAT_104d2e70;
pointer PTR_vftable_104d2ee8;
pointer PTR_vftable_104d2f04;
pointer PTR_vftable_104d2f20;
pointer PTR_vftable_104d2f3c;
pointer PTR_vftable_104d2f58;
undefined4 DAT_1054f290;
undefined4 DAT_1054f284;
undefined4 DAT_1054f28c;
undefined4 DAT_1054f288;
undefined4 DAT_1054f294;
undefined4 DAT_1054f280;
undefined DAT_1054f24c;
int DAT_1054f244;
int DAT_1054f248;
int DAT_1054f240;
undefined FUN_102823d0;
undefined FUN_10282580;
undefined LAB_102821a0;
undefined LAB_102822b0;
undefined LAB_1036c000;
undefined DAT_1054f2c0;
undefined DAT_1054f2a0;
undefined DAT_10562b70;
undefined DAT_10562b78;
undefined4 DAT_10562b9c;
undefined4 DAT_10562ba0;
undefined4 DAT_10562ba4;
int DAT_104d40b0;
undefined4 DAT_10562ba8;
undefined DAT_10562b98;
undefined4 DAT_10562be0;
float DAT_104d40b4;
float DAT_104d40ac;
float DAT_104d40a8;
undefined2 DAT_10562c04;
float DAT_10562bd0;
float DAT_10562bd4;
float DAT_10562bd8;
int DAT_10562b94;
float DAT_10562be0;
float DAT_10562be4;
float DAT_10562be8;
float DAT_104d40b8;
undefined DAT_10562bf0;
float DAT_10562c00;
float DAT_10562bf8;
float DAT_10562bf4;
undefined DAT_10562c08;
undefined DAT_10562bfc;
undefined DAT_104d40bc;
char DAT_104d40d8;
undefined1 DAT_10562b90;
short DAT_10562c04;
undefined *DAT_10562b9c;
char DAT_10562b90;
undefined *DAT_10562ba4;
undefined *DAT_10562ba0;
undefined *DAT_10562ba8;
undefined DAT_1041fdb0;
undefined DAT_10420eb0;
undefined DAT_10421038;
undefined DAT_1042103c;
undefined DAT_10421040;
undefined DAT_10421044;
undefined DAT_10421048;
undefined DAT_1042104c;
undefined4 DAT_104d40b4;
undefined4 DAT_104d40a8;
float DAT_10562b78;
float DAT_10562b74;
float DAT_10562b70;
undefined DAT_10562c68;
undefined4 DAT_10562c64;
undefined DAT_10562c74;
undefined4 DAT_10562c70;
char DAT_10562c60;
char DAT_10562c6c;
char DAT_10562c6d;
undefined LAB_10282ea0;
int DAT_10562c80;
int DAT_10562c8c;
undefined DAT_10562c88;
undefined DAT_10562c90;
undefined DAT_10562c84;
int DAT_10562cc8;
int DAT_10562ccc;
int DAT_10562cd0;
int DAT_10562cd4;
int DAT_10562cdc;
int DAT_10562ce0;
int DAT_10562ce4;
int DAT_10562ce8;
int DAT_10562cec;
int DAT_10562cf0;
int DAT_10562cf4;
undefined4 DAT_10562cc4;
undefined4 DAT_10562cdc;
undefined4 DAT_10562cd0;
undefined4 DAT_10562cd4;
undefined4 DAT_10562ce4;
undefined4 DAT_10562ce8;
undefined4 DAT_10562cec;
undefined4 DAT_10562cf0;
undefined4 DAT_10562cf4;
undefined FUN_10284ad0;
undefined FUN_102849f0;
char DAT_10562dc0;
int *DAT_10562db8;
int *DAT_10562db4;
int *DAT_10562db0;
int *DAT_10562dbc;
int DAT_10562db8;
int DAT_10562db4;
undefined4 DAT_10562db0;
undefined4 DAT_10562dbc;
undefined4 DAT_10562db8;
undefined4 DAT_10562db4;
undefined4 DAT_104d41a8;
pointer PTR_s_RGBA8888_104d42a4;
undefined DAT_104d42a8;
undefined DAT_10563458;
undefined DAT_1056345a;
undefined DAT_1056345c;
undefined DAT_1056345e;
undefined DAT_10563460;
undefined DAT_10563462;
undefined DAT_10563464;
undefined DAT_10563466;
byte DAT_10563448;
undefined1 DAT_10563449;
byte DAT_1056344a;
byte DAT_1056344b;
byte DAT_1056344c;
byte DAT_1056344d;
byte DAT_1056344f;
byte DAT_1056344e;
byte DAT_10563450;
byte DAT_10563451;
byte DAT_10563452;
byte DAT_10563453;
byte DAT_10563454;
byte DAT_10563456;
byte DAT_10563457;
byte DAT_10563455;
undefined1 DAT_1056340b;
undefined1 DAT_1056340f;
undefined DAT_105634b8;
undefined DAT_105634ba;
undefined DAT_105634bc;
undefined DAT_105634be;
undefined DAT_105634c0;
undefined DAT_105634c2;
undefined DAT_105634c4;
undefined DAT_105634c6;
byte DAT_105634a8;
undefined1 DAT_105634a9;
byte DAT_105634aa;
byte DAT_105634ab;
byte DAT_105634ac;
byte DAT_105634ad;
byte DAT_105634af;
byte DAT_105634ae;
byte DAT_105634b0;
byte DAT_105634b1;
byte DAT_105634b2;
byte DAT_105634b3;
byte DAT_105634b4;
byte DAT_105634b6;
byte DAT_105634b7;
byte DAT_105634b5;
undefined1 DAT_1056346b;
undefined1 DAT_1056346f;
undefined DAT_10563518;
undefined DAT_1056351a;
undefined DAT_1056351c;
undefined DAT_1056351e;
undefined DAT_10563520;
undefined DAT_10563522;
undefined DAT_10563524;
undefined DAT_10563526;
byte DAT_10563508;
undefined1 DAT_10563509;
byte DAT_1056350a;
byte DAT_1056350b;
byte DAT_1056350c;
byte DAT_1056350d;
byte DAT_1056350f;
byte DAT_1056350e;
byte DAT_10563510;
byte DAT_10563511;
byte DAT_10563512;
byte DAT_10563513;
byte DAT_10563514;
byte DAT_10563516;
byte DAT_10563517;
byte DAT_10563515;
undefined1 DAT_105634cb;
undefined1 DAT_105634cf;
undefined DAT_10563578;
undefined DAT_1056357a;
undefined DAT_1056357c;
undefined DAT_1056357e;
undefined DAT_10563580;
undefined DAT_10563582;
undefined DAT_10563584;
undefined DAT_10563586;
byte DAT_10563568;
undefined1 DAT_10563569;
byte DAT_1056356a;
byte DAT_1056356b;
byte DAT_1056356c;
byte DAT_1056356d;
byte DAT_1056356f;
byte DAT_1056356e;
byte DAT_10563570;
byte DAT_10563571;
byte DAT_10563572;
byte DAT_10563573;
byte DAT_10563574;
byte DAT_10563576;
byte DAT_10563577;
byte DAT_10563575;
undefined1 DAT_1056352b;
undefined1 DAT_1056352f;
undefined LAB_10289100;
undefined LAB_10289120;
undefined LAB_10289160;
undefined LAB_102891b0;
undefined LAB_10289200;
undefined LAB_10289240;
undefined LAB_10289280;
undefined LAB_102892c0;
undefined LAB_10289320;
undefined LAB_10289380;
undefined LAB_102893c0;
undefined LAB_10289400;
undefined LAB_10289450;
undefined LAB_102894d0;
undefined LAB_10289540;
undefined LAB_102895d0;
undefined LAB_10289660;
undefined LAB_102896a0;
undefined LAB_10288c20;
undefined LAB_10288c60;
undefined LAB_10288ca0;
undefined LAB_10288d30;
undefined LAB_10288dd0;
undefined LAB_10288e00;
undefined LAB_10288e50;
undefined LAB_10288ea0;
undefined LAB_10288ee0;
undefined LAB_10288f20;
undefined LAB_10288f90;
undefined LAB_10288ff0;
undefined LAB_10289060;
undefined LAB_102890d0;
uint DAT_104dc240;
uint DAT_10563590;
void *ExceptionList;
undefined FUN_1028d530;
undefined LAB_1028d520;
undefined LAB_1028d580;
undefined LAB_10345416;
undefined1 DAT_10563598;
int DAT_10563594;
uint DAT_104d4720;
undefined *PTR_LAB_10421904;
undefined LAB_103454cf;
undefined DAT_10462060;
undefined LAB_10345532;
undefined *PTR_FUN_10421940;
undefined DAT_10422060;
undefined DAT_10569cac;
undefined DAT_10569ca8;
char DAT_10563598;
undefined DAT_10569e90;
double DAT_10569e98;
undefined8 DAT_10567dc0;
undefined8 DAT_10568270;
undefined8 DAT_10568278;
undefined8 DAT_10568280;
undefined DAT_10568d80;
undefined4 DAT_10569828;
undefined4 DAT_1056982c;
undefined4 DAT_10569830;
undefined4 DAT_10569834;
undefined4 DAT_10569838;
undefined4 DAT_1056983c;
undefined8 DAT_10569cb8;
undefined8 DAT_10569cc0;
undefined8 DAT_10569ed0;
undefined8 DAT_10569ed8;
undefined8 DAT_10569ee0;
undefined4 DAT_1056bff8;
undefined4 DAT_1056bffc;
undefined8 DAT_1056c050;
undefined8 DAT_1056c068;
undefined8 DAT_1056c118;
undefined8 DAT_1056c148;
undefined8 DAT_1056c378;
undefined8 DAT_1056c380;
undefined8 DAT_1056c388;
double DAT_10568d78;
undefined DAT_10568d60;
double DAT_10568d58;
undefined DAT_10568d48;
double DAT_10568d40;
undefined8 DAT_10568d38;
undefined DAT_1056c080;
undefined8 DAT_1056c310;
double DAT_1056c318;
double DAT_1056c320;
undefined DAT_1056c330;
undefined DAT_1056c338;
undefined DAT_1056c350;
undefined DAT_10569e88;
undefined DAT_10568268;
undefined DAT_1056a4e8;
undefined4 DAT_10568d98;
undefined8 DAT_10568da0;
undefined DAT_10569eb8;
undefined DAT_104d4734;
undefined DAT_10569ea0;
undefined DAT_10568b80;
undefined8 DAT_105686f0;
undefined4 DAT_105686f8;
undefined DAT_10568b78;
undefined8 DAT_1056a350;
undefined DAT_10568b70;
undefined DAT_10569ec0;
undefined DAT_10569ea8;
undefined DAT_10568b98;
undefined DAT_10568b90;
undefined DAT_10568b88;
undefined DAT_10569ec8;
undefined DAT_10569eb0;
undefined4 DAT_10569eb4;
undefined DAT_10568bb0;
undefined DAT_10568ba8;
undefined4 DAT_10568ba0;
undefined DAT_1056c7f8;
undefined DAT_104d4730;
undefined DAT_104d4738;
undefined DAT_1056c360;
undefined DAT_104d473c;
undefined DAT_1056c088;
undefined DAT_1056c0b0;
undefined8 DAT_10567de0;
undefined4 DAT_10567de8;
undefined DAT_1056c0a8;
undefined8 DAT_1056c190;
undefined DAT_1056c0a0;
undefined DAT_1056c368;
undefined DAT_1056c090;
undefined DAT_1056c0c8;
undefined DAT_1056c0c0;
undefined DAT_1056c0b8;
undefined DAT_1056c370;
undefined DAT_1056c098;
undefined DAT_1056c0e0;
double DAT_1056c0d8;
undefined4 DAT_1056c0d0;
undefined DAT_1056c800;
int DAT_1056c808;
undefined8 DAT_1056c180;
undefined DAT_1056c188;
undefined8 DAT_1056a4d0;
undefined DAT_1056a4d8;
undefined DAT_1056a4e0;
undefined4 DAT_104d4740;
undefined4 DAT_104d474c;
undefined DAT_1056a4f8;
undefined DAT_1056a4f9;
undefined DAT_1056a4fa;
undefined8 DAT_1056c040;
undefined DAT_104d477c;
undefined DAT_104d4798;
undefined DAT_104d47a0;
undefined8 DAT_1056c048;
undefined8 DAT_1056c0e8;
undefined DAT_10568d98;
undefined4 DAT_10568d9c;
undefined DAT_10567dd8;
undefined4 DAT_10421a28;
undefined8 DAT_105635a8;
undefined DAT_10564da8;
undefined DAT_105665a8;
undefined8 DAT_10568bb8;
undefined DAT_10568c38;
undefined DAT_10568cb8;
undefined8 DAT_105690a8;
undefined8 DAT_10569228;
undefined DAT_105693a8;
undefined8 DAT_10569528;
undefined8 DAT_105696a8;
undefined8 DAT_1056c018;
undefined DAT_10569e80;
undefined DAT_10567da8;
double DAT_10569cb8;
undefined8 DAT_10569cb0;
undefined DAT_10568f20;
undefined DAT_10569e78;
undefined DAT_1056a4f0;
undefined DAT_1056c010;
undefined DAT_10567db0;
undefined DAT_10567db4;
undefined DAT_10567db8;
undefined DAT_1056c178;
undefined DAT_10568260;
undefined DAT_10567dbc;
undefined DAT_1056c358;
undefined8 DAT_10568f28;
undefined8 DAT_10569e40;
undefined *PTR_FUN_10421a50;
undefined *PTR_FUN_10421ad0;
undefined *PTR_FUN_10421b50;
undefined *PTR_FUN_10421bc8;
undefined *PTR_FUN_10421c50;
undefined *PTR_FUN_10421cd8;
undefined *PTR_FUN_10421d60;
undefined *PTR_FUN_10421de8;
undefined *PTR_FUN_10421e70;
undefined *PTR_FUN_10421ef8;
undefined *PTR_FUN_10421f70;
undefined *PTR_FUN_10421fe8;
undefined *PTR_FUN_10462460;
undefined *PTR_FUN_10462540;
undefined *PTR_FUN_10462628;
undefined *PTR_FUN_10462710;
undefined *PTR_FUN_104627f8;
undefined *PTR_FUN_104628e0;
undefined LAB_10345558;
undefined *PTR_FUN_104629c8;
undefined *PTR_FUN_10462a78;
undefined *PTR_FUN_10462ab8;
undefined *PTR_FUN_10462b40;
undefined4 DAT_10462b68;
undefined LAB_102a3170;
undefined DAT_104d4ac0;
undefined LAB_102a2280;
undefined LAB_102a2270;
undefined DAT_104d4acc;
undefined4 DAT_104d4af8;
pointer PTR_s_unspecified_104d4afc;
undefined4 DAT_104d4b80;
pointer PTR_s_cc_master_104d4b84;
int DAT_104d4af0;
undefined DAT_1056c818;
undefined DAT_1056c930;
undefined DAT_1056c924;
undefined DAT_1056c92c;
undefined DAT_1056c928;
undefined DAT_1056c918;
undefined DAT_1056c91c;
undefined DAT_1056c920;
undefined DAT_1056c94c;
undefined DAT_1056c940;
undefined DAT_1056c948;
undefined DAT_1056c944;
undefined DAT_1056c934;
undefined DAT_1056c938;
undefined DAT_1056c93c;
undefined DAT_10462e08;
uint DAT_1056c978;
undefined4 DAT_1056c968;
undefined4 DAT_1056c96c;
undefined4 DAT_1056c970;
undefined4 DAT_1056c974;
int DAT_1056c968;
char DAT_1056c95c;
undefined LAB_102af040;
uint DAT_1056c98c;
undefined2 DAT_1056c984;
undefined2 DAT_1056c986;
undefined2 DAT_1056c988;
undefined2 DAT_1056c98a;
uint DAT_1056c9a0;
undefined4 DAT_1056c990;
undefined4 DAT_1056c994;
undefined4 DAT_1056c998;
undefined4 DAT_1056c99c;
int DAT_1056c990;
undefined LAB_102b39b0;
char DAT_1056c9ac;
undefined4 DAT_1056c9b0;
undefined DAT_1046320c;
int DAT_1056c9b0;
uint DAT_1056c9e0;
uint DAT_1056c9cc;
uint DAT_1056c9d0;
uint DAT_1056c9f4;
undefined2 DAT_1056c9ec;
undefined2 DAT_1056c9ee;
undefined2 DAT_1056c9f0;
undefined2 DAT_1056c9f2;
int DAT_1056c9e0;
undefined DAT_1056ca70;
undefined LAB_102b77b0;
undefined DAT_1056ca08;
undefined LAB_1036c040;
undefined4 DAT_1056c9f8;
undefined DAT_1056ca1c;
undefined LAB_1036c080;
undefined4 DAT_1056ca0c;
undefined DAT_1056cad0;
undefined DAT_104d4c68;
undefined4 DAT_104d4c7c;
undefined4 DAT_104d4ca8;
undefined4 DAT_104d4cac;
undefined4 DAT_104d4cb0;
undefined4 DAT_104d4cb4;
undefined4 DAT_104d4cb8;
undefined4 DAT_104d4cbc;
undefined4 DAT_104d4cc0;
undefined4 DAT_104d4cc4;
undefined4 DAT_104d4cc8;
undefined4 DAT_104d4ccc;
undefined4 DAT_104d4cd0;
undefined4 DAT_104d4cd4;
undefined4 DAT_104d4cd8;
undefined DAT_1056cbd4;
int DAT_1056cbd8;
int DAT_1056cbdc;
undefined4 DAT_1056cb50;
undefined *PTR_s_element_104d4cfc;
pointer PTR_s_unknown_104d4cf8;
undefined DAT_1056cbd0;
undefined4 DAT_1056cbdc;
undefined DAT_104d4de0;
undefined DAT_1056d008;
char DAT_1056cfe0;
undefined *PTR_LAB_104d4da0;
undefined *PTR_LAB_104d4da4;
undefined *PTR_LAB_104d4db4;
undefined *PTR_LAB_104d4db8;
undefined1 DAT_1056cfe2;
undefined1 DAT_1056cfe1;
undefined1 DAT_1056cfe3;
undefined FUN_102bb490;
undefined1 DAT_1056cfe4;
undefined LAB_1000cbb0;
undefined LAB_1001dfd0;
undefined LAB_102bb400;
undefined LAB_102c27d0;
undefined FUN_102c2670;
undefined LAB_102c29e0;
undefined FUN_102c2690;
undefined LAB_102c2b00;
undefined FUN_102c26e0;
undefined LAB_102c2c00;
undefined FUN_102c2700;
undefined FUN_102c2bd0;
undefined LAB_102c2ca0;
undefined FUN_102c2790;
undefined LAB_102c2cb0;
undefined FUN_102c2910;
undefined FUN_102c2c20;
undefined FUN_102bb3f0;
undefined FUN_102bb410;
undefined FUN_102bb450;
undefined DAT_104d75f8;
undefined4 DAT_1056e838;
undefined1 DAT_1056d438;
undefined4 DAT_1056e438;
undefined4 DAT_1056f838;
undefined4 DAT_10570838;
undefined4 DAT_10570c38;
undefined1 DAT_10574c38;
undefined4 DAT_1056d038;
undefined4 DAT_10463ad0;
undefined4 DAT_10574d40;
undefined4 DAT_10575d40;
undefined4 DAT_10576d40;
undefined4 DAT_10577d40;
int DAT_10578d40;
undefined DAT_10463b50;
undefined DAT_10463b70;
undefined DAT_10578d50;
undefined4 DAT_1057fd50;
undefined DAT_104da6a0;
undefined DAT_104da6b0;
undefined4 UNK_104da6a4;
undefined4 UNK_104da6a8;
undefined4 UNK_104da6ac;
undefined4 UNK_104da6b4;
undefined4 UNK_104da6b8;
undefined4 UNK_104da6bc;
undefined DAT_10463c20;
undefined4 DAT_104dc240;
undefined *DAT_1057fdf8;
undefined *DAT_1057fdfc;
undefined *DAT_1057fe00;
undefined *DAT_1057fe04;
undefined *DAT_1057fe08;
undefined *DAT_1057fe0c;
undefined *DAT_1057fe10;
undefined *DAT_1057fe18;
undefined *DAT_1057fe20;
undefined *DAT_1057fe24;
HMODULE DAT_1057fe28;
FARPROC DAT_1057fe0c;
FARPROC DAT_1057fdf8;
FARPROC DAT_1057fdfc;
FARPROC DAT_1057fe00;
FARPROC DAT_1057fe04;
FARPROC DAT_1057fe08;
FARPROC DAT_1057fe10;
undefined DAT_1057fe14;
FARPROC DAT_1057fe18;
undefined DAT_1057fe1c;
FARPROC DAT_1057fe20;
FARPROC DAT_1057fe24;
undefined DAT_104da6f0;
undefined DAT_1057fe2c;
undefined DAT_104da6e0;
undefined DAT_104da700;
float UNK_104da6e4;
float UNK_104da6e8;
float UNK_104da6ec;
float UNK_104da6f4;
float UNK_104da6f8;
float UNK_104da6fc;
float UNK_104da704;
float UNK_104da708;
float UNK_104da70c;
uint DAT_1057ff38;
undefined DAT_10463f1c;
undefined DAT_1057fe38;
undefined DAT_10463f34;
undefined DAT_10463f3c;
char DAT_10580054;
undefined4 DAT_10580050;
undefined4 DAT_104da730;
undefined * *DAT_1058004c;
int *DAT_10580048;
pointer PTR_vftable_104da73c;
undefined *PTR_DAT_104da7e0;
int DAT_1058004c;
undefined FUN_10233740;
undefined4 *DAT_1058004c;
undefined *PTR_DAT_104da7e4;
pointer PTR_vftable_104da758;
char DAT_10580055;
undefined DAT_1057ff48;
undefined s_.?AVCEmptyConVar@@_104da810;
undefined1 DAT_10580060;
undefined1 DAT_10580061;
undefined *PTR_s_unknown_104da828;
undefined DAT_1046410c;
undefined DAT_103bd4e0;
undefined DAT_103bd4e4;
undefined DAT_1046381c;
undefined DAT_10464160;
undefined DAT_10580468;
undefined DAT_104641bc;
undefined DAT_10580868;
int DAT_104da93c;
int DAT_104da940;
undefined DAT_104da838;
undefined *PTR_DAT_104da938;
undefined4 DAT_104da940;
char DAT_10580c74;
int DAT_10580c6c;
int DAT_10580c68;
int DAT_10580c70;
undefined4 DAT_10580c68;
undefined4 DAT_10580c6c;
undefined4 DAT_10580c70;
undefined4 DAT_104da950;
undefined4 *DAT_10580c88;
undefined DAT_10464408;
undefined FUN_102c9c00;
undefined DAT_104da9f8;
uint DAT_10580ca4;
undefined2 DAT_10580c9c;
undefined2 DAT_10580c9e;
undefined2 DAT_10580ca0;
undefined2 DAT_10580ca2;
char DAT_10580ca8;
int DAT_10580c8c;
int DAT_10580cac;
undefined DAT_10580cb8;
undefined1 DAT_104dae0c;
undefined DAT_10580cd8;
undefined DAT_105816e8;
undefined FUN_102cc780;
undefined FUN_10003610;
undefined DAT_104644f0;
undefined *DAT_10582000;
undefined LAB_102cdb00;
undefined DAT_10582098;
undefined DAT_104daf1c;
undefined DAT_10583140;
undefined4 DAT_10583170;
int DAT_10583198;
undefined DAT_1058319c;
int DAT_105831b0;
int DAT_105831a4;
int DAT_105831ac;
int DAT_105831a8;
int DAT_105831b8;
int DAT_105831bc;
int DAT_105831b4;
int DAT_105831c0;
int DAT_105831c4;
int DAT_105831cc;
int DAT_105831d0;
int DAT_105831d4;
int DAT_105831d8;
int DAT_105831dc;
undefined4 DAT_10583198;
undefined4 DAT_105831b0;
undefined4 DAT_105831a4;
undefined4 DAT_105831ac;
undefined4 DAT_105831a8;
undefined4 DAT_105831b4;
undefined4 DAT_105831b8;
undefined4 DAT_105831bc;
undefined4 DAT_105831a0;
undefined4 DAT_105831c0;
undefined4 DAT_105831c4;
undefined4 DAT_105831cc;
undefined4 DAT_105831d0;
undefined4 DAT_105831d8;
undefined4 DAT_105831d4;
undefined4 DAT_105831dc;
undefined DAT_105883e8;
undefined *PTR_s_string_fieldName,_int_xpos,_int_y_104db550;
pointer PTR_PTR_104db474;
int DAT_104db4bc;
uint DAT_104db6b4;
uint DAT_10583240;
undefined4 DAT_10583230;
undefined4 DAT_10583234;
undefined4 DAT_10583238;
undefined4 DAT_1058323c;
undefined DAT_10465488;
undefined DAT_1046548c;
undefined DAT_103c0ec4;
undefined DAT_103c0ecc;
undefined DAT_10465460;
undefined DAT_10465468;
undefined DAT_10465470;
undefined DAT_10465474;
undefined DAT_1058322c;
undefined4 DAT_1058321c;
undefined4 DAT_10583220;
undefined DAT_10583224;
undefined DAT_10583228;
uint DAT_10583254;
undefined4 DAT_10583244;
undefined4 DAT_10583248;
undefined4 DAT_1058324c;
undefined4 DAT_10583250;
uint DAT_10583268;
undefined4 DAT_10583258;
undefined4 DAT_1058325c;
undefined4 DAT_10583260;
undefined4 DAT_10583264;
int DAT_10583230;
int DAT_10583244;
int DAT_10583258;
int *DAT_105831bc;
char DAT_1058326c;
undefined LAB_102cfea0;
char DAT_1058326d;
undefined LAB_102cfeb0;
char DAT_1058326e;
undefined LAB_102cfec0;
char DAT_1058326f;
undefined LAB_102cfed0;
char DAT_10583270;
undefined LAB_102cfee0;
char DAT_10583271;
undefined LAB_102cfef0;
undefined4 DAT_104db4bc;
int DAT_104db490;
uint DAT_1058859c;
int DAT_10588590;
pointer[108] vftable;
char DAT_105831fc;
int DAT_104db4f0;
char DAT_105832d0;
pointer PTR_vftable_104db4c0;
pointer PTR_vftable_104db4c4;
pointer PTR_vftable_104db4c8;
pointer PTR_vftable_104db4cc;
pointer PTR_vftable_104db4d0;
pointer PTR_vftable_104db4d4;
pointer PTR_vftable_104db4d8;
pointer PTR_vftable_104db4dc;
pointer PTR_vftable_104db4e0;
pointer PTR_vftable_104db4e4;
pointer PTR_vftable_104db4e8;
undefined DAT_1058332c;
undefined LAB_1036c170;
undefined DAT_105832cc;
undefined LAB_1036c130;
char DAT_10583330;
undefined LAB_100e6470;
char DAT_10583331;
char DAT_10583333;
undefined LAB_102d3430;
char DAT_10583339;
undefined LAB_102d33d0;
char DAT_1058333b;
undefined LAB_102d3370;
char DAT_1058333c;
char DAT_1058333d;
undefined LAB_102d3470;
char DAT_10583340;
undefined LAB_102d3400;
char DAT_10583341;
undefined LAB_102d3480;
char DAT_10583342;
undefined LAB_102d34d0;
char DAT_10583343;
undefined LAB_102d3390;
char DAT_10583344;
undefined LAB_102d3410;
char DAT_10583345;
undefined LAB_102d3490;
char DAT_10583346;
undefined LAB_102d34e0;
char DAT_10583347;
undefined LAB_102d33a0;
char DAT_10583348;
undefined LAB_102d3440;
char DAT_1058334d;
undefined LAB_102cff00;
char DAT_1058334e;
char DAT_10583218;
char DAT_10583332;
char DAT_10583334;
char DAT_10583335;
char DAT_10583336;
char DAT_10583337;
char DAT_10583338;
char DAT_1058333a;
char DAT_1058333e;
char DAT_1058333f;
char DAT_10583349;
char DAT_1058334a;
char DAT_1058334b;
char DAT_1058334c;
undefined LAB_102d3380;
undefined LAB_102d33b0;
undefined LAB_102d33c0;
undefined LAB_102d33e0;
undefined LAB_102d3420;
undefined LAB_102d3450;
undefined LAB_102d3460;
undefined LAB_102d34a0;
undefined LAB_102d34b0;
undefined LAB_102d34c0;
undefined LAB_102d34f0;
undefined LAB_102d3500;
undefined LAB_102d3510;
undefined DAT_10465aa4;
undefined DAT_10465b10;
char DAT_10583219;
undefined DAT_10583354;
undefined4 DAT_10583350;
undefined DAT_1058335c;
undefined4 DAT_10583358;
undefined4 DAT_104db700;
pointer PTR_s_northwest_104db704;
uint DAT_10583374;
undefined4 DAT_10583364;
undefined4 DAT_10583368;
undefined4 DAT_1058336c;
undefined4 DAT_10583370;
int DAT_10583364;
undefined DAT_10466064;
undefined DAT_1058337c;
undefined4 DAT_10583378;
undefined DAT_10583384;
undefined4 DAT_10583380;
undefined DAT_1046638c;
undefined DAT_105833dc;
undefined DAT_105833bc;
undefined DAT_105833c0;
undefined DAT_105833c4;
undefined DAT_105833c8;
undefined DAT_105833cc;
undefined DAT_105833d0;
undefined DAT_105833d4;
undefined DAT_105833d8;
undefined DAT_105833b8;
undefined LAB_1036c1b0;
undefined DAT_10583388;
char DAT_10583360;
char DAT_105833e0;
char DAT_10583361;
undefined LAB_102de6b0;
undefined DAT_105833e8;
undefined4 DAT_105833e4;
undefined DAT_10583448;
undefined DAT_10583850;
undefined4 DAT_1058384c;
undefined DAT_1058385c;
undefined4 DAT_10583858;
char DAT_10583848;
char DAT_10583854;
char DAT_10583855;
undefined LAB_102e3110;
undefined DAT_10466780;
undefined DAT_10583880;
char DAT_10583c80;
char DAT_10583c81;
char DAT_10583c82;
char DAT_10583c83;
char DAT_10583c84;
char DAT_10583c85;
undefined LAB_1015cce0;
undefined LAB_102e4420;
undefined LAB_102e4430;
undefined DAT_105850a8;
char DAT_105852ab;
undefined LAB_102e6690;
char DAT_105852ac;
undefined LAB_102e66a0;
char DAT_105852a8;
char DAT_105852a9;
char DAT_105852aa;
char DAT_105852ad;
undefined LAB_10094820;
undefined LAB_102e66b0;
undefined DAT_105852b0;
char DAT_105854ba;
undefined LAB_102fe540;
char DAT_105854bd;
char DAT_105854be;
undefined LAB_102e6cb0;
char DAT_105854b3;
char DAT_105854b4;
char DAT_105854b5;
undefined LAB_102e77a0;
pointer[273] vftable;
undefined DAT_105854c4;
undefined4 DAT_105854c0;
undefined DAT_105854cc;
undefined4 DAT_105854c8;
char DAT_105854b0;
char DAT_105854b1;
char DAT_105854b2;
char DAT_105854b6;
char DAT_105854b7;
char DAT_105854b8;
char DAT_105854b9;
char DAT_105854bb;
char DAT_105854bc;
undefined LAB_101b2f60;
undefined LAB_102e9b40;
undefined LAB_102e9b50;
undefined LAB_102e9b60;
undefined LAB_102e9b70;
undefined LAB_102ebcd0;
pointer[288] vftable;
undefined DAT_105854fc;
undefined4 DAT_105854f8;
undefined DAT_10585508;
undefined4 DAT_10585504;
char DAT_1058550c;
undefined LAB_102ebce0;
char DAT_1058550f;
char DAT_105854f4;
char DAT_10585500;
char DAT_10585501;
char DAT_1058550d;
char DAT_1058550e;
undefined LAB_102eafa0;
undefined LAB_102ebcb0;
undefined LAB_102ebcc0;
undefined DAT_10469268;
undefined DAT_104693d8;
undefined DAT_10585530;
char DAT_10585936;
char DAT_10585937;
char DAT_10585938;
char DAT_10585939;
char DAT_1058593d;
char DAT_1058593f;
undefined LAB_102ee300;
char DAT_10585930;
char DAT_10585931;
char DAT_10585932;
char DAT_10585933;
char DAT_10585934;
char DAT_10585935;
char DAT_1058593a;
char DAT_1058593b;
char DAT_1058593c;
char DAT_1058593e;
undefined LAB_100e60d0;
undefined LAB_102ee310;
undefined LAB_102ee320;
undefined DAT_10585940;
char DAT_10585d40;
char DAT_10585d41;
char DAT_10585d42;
undefined LAB_102f2780;
undefined DAT_10585d48;
undefined4 DAT_10585d44;
undefined DAT_10585d50;
undefined4 DAT_10585d4c;
int DAT_10585d5c;
char DAT_10585d6b;
undefined LAB_102f4730;
char DAT_10585d68;
char DAT_10585d69;
char DAT_10585d6a;
undefined LAB_102f4610;
undefined DAT_10585d70;
undefined4 DAT_10585d6c;
undefined DAT_10585d78;
undefined4 DAT_10585d74;
undefined4 *DAT_10585d84;
int *DAT_10585d84;
undefined DAT_10585db0;
undefined DAT_1038abc8;
char DAT_105861b3;
char DAT_105861b4;
char DAT_105861b5;
undefined LAB_102f5490;
undefined DAT_105861bc;
undefined4 DAT_105861b8;
undefined DAT_105861c4;
undefined4 DAT_105861c0;
char DAT_105861c8;
char DAT_105861c9;
char DAT_105861ca;
undefined LAB_102f54a0;
undefined DAT_105861d0;
undefined4 DAT_105861cc;
undefined DAT_105861d8;
undefined4 DAT_105861d4;
char DAT_105861de;
undefined LAB_102f5b00;
char DAT_105861e0;
undefined LAB_102f5b60;
char DAT_105861e1;
undefined LAB_102f5b10;
char DAT_105861e2;
undefined LAB_102f5b40;
char DAT_105861b0;
char DAT_105861b1;
char DAT_105861b2;
char DAT_105861dc;
char DAT_105861dd;
char DAT_105861df;
undefined LAB_100e9290;
undefined LAB_102f5b20;
undefined LAB_102f5b30;
undefined LAB_102f5b50;
undefined DAT_10586238;
char DAT_1058663d;
undefined LAB_102f95b0;
char DAT_1058663e;
undefined LAB_102f95d0;
char DAT_1058663f;
undefined LAB_1031f3a0;
char DAT_10586638;
char DAT_10586639;
char DAT_1058663a;
char DAT_1058663b;
char DAT_1058663c;
undefined LAB_1015ceb0;
undefined LAB_102f95a0;
undefined LAB_102f95c0;
undefined DAT_10586664;
undefined4 DAT_10586660;
undefined DAT_10586670;
undefined4 DAT_1058666c;
char DAT_10586674;
undefined LAB_102fad60;
char DAT_1058665c;
char DAT_10586668;
char DAT_10586669;
undefined LAB_102fa970;
pointer[35] vftable;
char DAT_10586694;
char DAT_10586695;
char DAT_10586696;
undefined LAB_102fb340;
undefined DAT_1058669c;
undefined4 DAT_10586698;
undefined DAT_105866a4;
undefined4 DAT_105866a0;
undefined DAT_105866d0;
undefined DAT_1046be6c;
char DAT_10586ad0;
char DAT_10586ad1;
char DAT_10586ad2;
undefined LAB_102fba20;
undefined DAT_10586ad8;
undefined4 DAT_10586ad4;
undefined DAT_10586ae0;
undefined4 DAT_10586adc;
undefined DAT_10586b00;
undefined DAT_10586f38;
undefined4 DAT_10586f34;
undefined DAT_10586f44;
undefined4 DAT_10586f40;
pointer[268] vftable;
char DAT_10586f30;
char DAT_10586f3c;
char DAT_10586f3d;
char DAT_10586f48;
char DAT_10586f49;
undefined LAB_102fc8c0;
undefined LAB_1030c180;
undefined LAB_1031f3b0;
undefined DAT_10586f70;
undefined4 DAT_10586f6c;
undefined DAT_10586f7c;
undefined4 DAT_10586f78;
char DAT_10586f68;
char DAT_10586f74;
char DAT_10586f75;
undefined LAB_102fce50;
undefined DAT_10586fa4;
undefined4 DAT_10586fa0;
undefined DAT_10586fb0;
undefined4 DAT_10586fac;
char DAT_10586fb4;
undefined LAB_1031f3e0;
char DAT_10586f9c;
char DAT_10586fa8;
char DAT_10586fa9;
undefined LAB_102fd030;
char DAT_10586fd4;
char DAT_10586fd5;
char DAT_10586fd6;
undefined LAB_102fd440;
undefined DAT_10586fdc;
undefined4 DAT_10586fd8;
undefined DAT_10586fe4;
undefined4 DAT_10586fe0;
uint DAT_1058702c;
undefined4 DAT_1058701c;
undefined4 DAT_10587020;
undefined4 DAT_10587024;
undefined4 DAT_10587028;
int DAT_10587028;
undefined DAT_1046dcf0;
int DAT_1058701c;
int DAT_10587020;
byte DAT_104dba91;
int *DAT_10586fe8;
undefined1 *DAT_10586ff4;
byte DAT_104dba90;
undefined1 *DAT_10586ff8;
undefined LAB_102fdcc0;
undefined LAB_102fde20;
char DAT_10587030;
undefined LAB_102fe530;
char DAT_10587032;
undefined LAB_102fe520;
char DAT_10587033;
char DAT_10587035;
int DAT_10586fe8;
undefined1 DAT_10586ff0;
undefined1 DAT_104dba90;
undefined4 DAT_10586ff8;
undefined LAB_102fdd50;
undefined4 DAT_10586fec;
undefined LAB_102fde60;
char DAT_10587018;
char DAT_10587019;
char DAT_1058701a;
char DAT_10587031;
char DAT_10587034;
undefined LAB_102fd9f0;
undefined LAB_102fe510;
undefined DAT_1058703c;
undefined4 DAT_10587038;
undefined DAT_10587044;
undefined4 DAT_10587040;
char DAT_10587067;
char DAT_10587068;
char DAT_10587069;
undefined LAB_10304740;
undefined4 *DAT_105831ac;
undefined DAT_10587070;
undefined4 DAT_1058706c;
undefined DAT_10587078;
undefined4 DAT_10587074;
char DAT_10587064;
char DAT_10587065;
char DAT_10587066;
pointer[213] vftable;
char DAT_1058707c;
undefined LAB_10304730;
undefined LAB_10304820;
undefined LAB_10304a90;
undefined DAT_10587084;
undefined4 DAT_10587080;
undefined DAT_1058708c;
undefined4 DAT_10587088;
char DAT_105870c3;
char DAT_105870c4;
char DAT_105870c5;
undefined LAB_10306850;
undefined DAT_105870cc;
undefined4 DAT_105870c8;
undefined DAT_105870d4;
undefined4 DAT_105870d0;
char DAT_105870d8;
undefined LAB_103079b0;
char DAT_105870db;
char DAT_105870dc;
undefined LAB_10307990;
pointer[249] vftable;
undefined DAT_105870e4;
undefined4 DAT_105870e0;
undefined DAT_105870ec;
undefined4 DAT_105870e8;
char DAT_105870c0;
char DAT_105870c1;
char DAT_105870c2;
char DAT_105870d9;
char DAT_105870da;
undefined LAB_10306840;
undefined LAB_103079a0;
undefined DAT_10587114;
undefined4 DAT_10587110;
undefined DAT_1058711c;
undefined4 DAT_10587118;
char DAT_10587121;
char DAT_1058710c;
char DAT_1058710d;
char DAT_1058710e;
char DAT_10587120;
undefined LAB_1030a6d0;
undefined DAT_10587148;
undefined4 DAT_10587144;
undefined DAT_10587154;
undefined4 DAT_10587150;
char DAT_10587140;
char DAT_1058714c;
char DAT_1058714d;
char DAT_10587158;
char DAT_10587159;
undefined LAB_1030ae70;
undefined LAB_1030b240;
undefined LAB_1030b250;
undefined DAT_10587180;
undefined4 DAT_1058717c;
undefined DAT_1058718c;
undefined4 DAT_10587188;
undefined DAT_1046fd7c;
char DAT_10587178;
char DAT_10587184;
char DAT_10587185;
char DAT_10587190;
char DAT_10587191;
char DAT_10587192;
char DAT_10587193;
undefined LAB_1030b820;
undefined DAT_1046fdc0;
undefined DAT_105871b8;
undefined4 DAT_105871b4;
undefined DAT_105871c4;
undefined4 DAT_105871c0;
pointer[267] vftable;
char DAT_105871b0;
char DAT_105871bc;
char DAT_105871bd;
char DAT_105871c8;
undefined LAB_1030c940;
undefined DAT_10587200;
undefined DAT_10587608;
undefined4 DAT_10587604;
undefined DAT_10587614;
undefined4 DAT_10587610;
char DAT_1058761b;
char DAT_10587600;
char DAT_1058760c;
char DAT_1058760d;
char DAT_1058761c;
undefined LAB_1030d3b0;
undefined LAB_1030da60;
char DAT_10587618;
char DAT_10587619;
char DAT_1058761a;
undefined LAB_1030d3c0;
undefined DAT_10587624;
undefined4 DAT_10587620;
undefined DAT_1058762c;
undefined4 DAT_10587628;
undefined1 DAT_10470c10;
undefined4 DAT_104dbc74;
undefined DAT_10587654;
undefined4 DAT_10587650;
undefined DAT_10587660;
undefined4 DAT_1058765c;
char DAT_1058764c;
char DAT_10587658;
char DAT_10587659;
undefined LAB_1030dea0;
undefined DAT_10587680;
undefined DAT_10587a88;
undefined4 DAT_10587a84;
undefined DAT_10587a94;
undefined4 DAT_10587a90;
char DAT_10587a98;
char DAT_10587a80;
char DAT_10587a8c;
char DAT_10587a8d;
undefined LAB_1030e710;
undefined DAT_10587ab8;
char DAT_10587eb8;
char DAT_10587eb9;
char DAT_10587eba;
undefined LAB_1030f210;
undefined DAT_10587ec0;
undefined4 DAT_10587ebc;
undefined DAT_10587ec8;
undefined4 DAT_10587ec4;
char DAT_10587f13;
undefined LAB_103100d0;
char DAT_10587f14;
undefined LAB_1030f8e0;
char DAT_10587f10;
char DAT_10587f11;
char DAT_10587f12;
undefined LAB_1030f8d0;
pointer[210] vftable;
undefined1 DAT_104644c8;
undefined DAT_10587f1c;
undefined4 DAT_10587f18;
undefined DAT_10587f24;
undefined4 DAT_10587f20;
undefined DAT_10472484;
undefined DAT_10587f54;
undefined4 DAT_10587f50;
undefined DAT_10587f5c;
undefined4 DAT_10587f58;
char DAT_10587f60;
undefined LAB_10310db0;
char DAT_10587f44;
char DAT_10587f45;
char DAT_10587f46;
undefined LAB_10310600;
pointer[245] vftable;
undefined DAT_10587f68;
undefined4 DAT_10587f64;
undefined DAT_10587f70;
undefined4 DAT_10587f6c;
char DAT_10587f47;
char DAT_10587f48;
char DAT_10587f49;
char DAT_10587f61;
undefined LAB_10310610;
undefined DAT_10587f78;
undefined4 DAT_10587f74;
undefined DAT_10587f80;
undefined4 DAT_10587f7c;
char DAT_10587f4a;
char DAT_10587f4b;
char DAT_10587f4c;
char DAT_10587f62;
undefined LAB_10310730;
int UNK_000000cf;
undefined4 UNK_000000d3;
char DAT_10587fa0;
char DAT_10587fa1;
char DAT_10587fa2;
undefined LAB_10315470;
pointer[205] vftable;
undefined DAT_10587fa8;
undefined4 DAT_10587fa4;
undefined DAT_10587fb0;
undefined4 DAT_10587fac;
undefined DAT_10587fd0;
undefined DAT_105883d8;
undefined4 DAT_105883d4;
undefined DAT_105883e4;
undefined4 DAT_105883e0;
char DAT_105883d0;
char DAT_105883dc;
char DAT_105883dd;
undefined LAB_10316020;
undefined DAT_1051d6f0;
undefined1 DAT_105884e7;
char DAT_1058851f;
char DAT_10588520;
char DAT_10588521;
undefined LAB_10316610;
undefined DAT_10588528;
undefined4 DAT_10588524;
undefined DAT_10588530;
undefined4 DAT_1058852c;
char DAT_10588534;
char DAT_10588535;
char DAT_10588536;
undefined LAB_10316620;
pointer[229] vftable;
undefined DAT_1058853c;
undefined4 DAT_10588538;
undefined DAT_10588544;
undefined4 DAT_10588540;
char DAT_1058851c;
char DAT_1058851d;
char DAT_1058851e;
char DAT_10588548;
undefined LAB_10316600;
undefined LAB_10316a80;
pointer[232] vftable;
undefined DAT_10588550;
undefined4 DAT_1058854c;
undefined DAT_10588558;
undefined4 DAT_10588554;
undefined DAT_10474684;
undefined DAT_1058856c;
undefined4 DAT_10588568;
undefined DAT_104745d8;
undefined DAT_10588574;
undefined4 DAT_10588570;
char DAT_10588564;
char DAT_10588565;
char DAT_10588566;
char DAT_10588578;
undefined LAB_1031ab40;
undefined LAB_1031b990;
undefined DAT_10474a6c;
undefined DAT_10474a7c;
undefined DAT_1058858c;
int DAT_105885b0;
int DAT_105885a8;
int DAT_105885a4;
undefined DAT_105885b4;
undefined DAT_10474b78;
pointer[277] vftable;
undefined1 DAT_105885c0;
undefined DAT_10588648;
undefined4 DAT_10588644;
undefined DAT_10588654;
undefined4 DAT_10588650;
char DAT_10588658;
char DAT_10588659;
char DAT_1058865a;
undefined LAB_1031e980;
undefined DAT_10588660;
undefined4 DAT_1058865c;
undefined DAT_10588668;
undefined4 DAT_10588664;
char DAT_1058866c;
char DAT_1058866d;
char DAT_1058866e;
undefined LAB_1031ea20;
undefined DAT_10475cc4;
undefined DAT_10588674;
undefined4 DAT_10588670;
undefined DAT_1058867c;
undefined4 DAT_10588678;
char DAT_10588680;
char DAT_10588681;
char DAT_10588685;
char DAT_1058868f;
undefined LAB_1031f450;
char DAT_10588690;
undefined LAB_1031f3d0;
char DAT_10588691;
undefined LAB_1031f410;
undefined DAT_103ff1a4;
undefined DAT_10475cec;
char DAT_10588640;
char DAT_1058864c;
char DAT_1058864d;
char DAT_10588682;
char DAT_10588683;
char DAT_10588684;
char DAT_10588686;
char DAT_10588687;
char DAT_10588688;
char DAT_10588689;
char DAT_1058868a;
char DAT_1058868b;
char DAT_1058868c;
char DAT_1058868d;
char DAT_1058868e;
undefined LAB_1031e970;
undefined LAB_1031f3c0;
undefined LAB_1031f3f0;
undefined LAB_1031f400;
undefined LAB_1031f420;
undefined LAB_1031f440;
int DAT_1058869c;
char DAT_105886a8;
char DAT_105886a9;
char DAT_105886aa;
undefined LAB_10322690;
pointer[207] vftable;
undefined DAT_105886b0;
undefined4 DAT_105886ac;
undefined DAT_105886b8;
undefined4 DAT_105886b4;
undefined *PTR_LAB_104dc3f0;
undefined *PTR_LAB_104dc3f4;
undefined *PTR_LAB_104dc3f8;
undefined *PTR_LAB_104dc3fc;
undefined *PTR_LAB_104dc400;
undefined *PTR_LAB_104dc404;
undefined *PTR_LAB_104dc408;
undefined *PTR_LAB_104dc40c;
undefined *PTR_LAB_104dc410;
undefined *PTR_LAB_104dc414;
undefined LAB_1032a161;
undefined LAB_1032a1b7;
undefined LAB_1032a1eb;
undefined LAB_1032a1f9;
undefined __forcdecpt_l;
undefined __cropzeros_l;
undefined __fassign_l;
undefined __cfltcvt_l;
undefined __cfltcvt;
undefined4 DAT_105886c8;
undefined4 DAT_1058a2f4;
undefined4 DAT_1058a2f0;
undefined4 DAT_10588a74;
undefined DAT_104a11bc;
undefined DAT_104a11cc;
undefined DAT_104a11e0;
undefined DAT_104a126c;
undefined *PTR_DAT_104dcc88;
uint DAT_104dcba0;
undefined *PTR_DAT_104dcaa8;
int DAT_10588734;
pointer PTR_DAT_104dcc90;
int DAT_1058a2e4;
uint null;
int DAT_105886c4;
undefined DAT_104dc4f0;
undefined DAT_10476440;
undefined4 DAT_104dcca0;
undefined *PTR_DAT_104dcc78;
undefined DAT_1032e882;
undefined DAT_1032f539;
undefined DAT_104dc230;
int DAT_1058a2ec;
int *DAT_1058870c;
int DAT_10588714;
undefined4 DAT_104dce30;
undefined DAT_104dce40;
undefined DAT_10332629;
DWORD DAT_105886ec;
undefined DAT_105886f4;
DWORD DAT_105886f8;
undefined DAT_105886fc;
undefined DAT_105886f0;
LPSTR DAT_1058a300;
LPVOID DAT_105886d8;
int DAT_105886d4;
int DAT_10588728;
undefined4 DAT_104dc420;
undefined4 DAT_1058874c;
int DAT_104dc240;
undefined TranslatorGuardHandler;
undefined LAB_10326e32;
undefined *PTR___exit_104dc258;
int DAT_105886ec;
undefined4 DAT_105886f8;
undefined *PTR___fpmath_10476378;
undefined4 DAT_1058a2fc;
undefined LAB_103339ea;
undefined4 DAT_1036d2e8;
undefined DAT_10371efc;
undefined DAT_10371f00;
undefined DAT_10371f18;
int DAT_1058872c;
undefined4 DAT_10588728;
undefined1 DAT_10588724;
undefined DAT_10371f28;
undefined DAT_10371f30;
undefined __exit;
uint DAT_10588730;
undefined DAT_104dc4fa;
undefined DAT_104dcba8;
undefined *PTR_DAT_104dd1d8;
pointer PTR_DAT_104dd298;
undefined DAT_104dcbb0;
undefined DAT_10588aac;
undefined DAT_10588ab0;
undefined DAT_104dcc8c;
undefined *PTR_PTR_104dd290;
undefined *PTR_PTR_104dd2c8;
undefined *PTR_DAT_104dd1d0;
undefined DAT_104dd2cc;
undefined DAT_10477194;
pointer PTR_s_LC_COLLATE_104770d4;
undefined DAT_10464d34;
undefined *PTR_DAT_104dc270;
undefined DAT_104770d0;
undefined4 DAT_10588734;
undefined DAT_104dcba0;
undefined DAT_10588a94;
undefined DAT_104dce48;
undefined4 DAT_1058a1e0;
undefined *PTR_u_(null)_104dc278;
undefined *PTR_DAT_104dc274;
undefined DAT_10477190;
undefined DAT_104771b0;
undefined4 DAT_10588738;
undefined4 DAT_104dc280;
undefined DAT_104dc3e8;
undefined DAT_104dc3ec;
byte DAT_10589080;
pointer PTR_LAB_104dc3f0;
int *DAT_10588740;
undefined DAT_1058873c;
undefined FUN_100012f0;
undefined FUN_10001310;
DWORD DAT_104dc424;
int DAT_104dc420;
undefined4 DAT_10588748;
undefined4 DAT_10588750;
undefined DAT_104dc680;
undefined DAT_104dce80;
FARPROC DAT_10588744;
undefined __freefls@4;
FARPROC DAT_10588748;
FARPROC DAT_1058874c;
undefined *PTR_TlsSetValue_1036d0dc;
FARPROC DAT_10588750;
undefined *PTR_TlsGetValue_1036d0e4;
undefined *PTR_TlsFree_1036d0d8;
undefined LAB_1032af09;
pointer PTR____DestructExceptionObject_1047cb78;
undefined DAT_104dc428;
uint DAT_104dc428;
int DAT_105886e4;
undefined1 DAT_10588875;
undefined4 DAT_104dc430;
undefined DAT_10588758;
undefined DAT_10588771;
undefined1 DAT_10588a6c;
undefined4 DAT_104778b0;
undefined4 DAT_104dd654;
undefined DAT_104dc50c;
undefined DAT_104dc56c;
undefined DAT_104dc53c;
undefined DAT_104dc554;
undefined4 DAT_10588a78;
int DAT_10588a78;
undefined4 DAT_104dcab0;
undefined DAT_104dcab4;
undefined DAT_104dcac0;
undefined DAT_10588a88;
undefined DAT_10588a8c;
undefined DAT_10588a90;
undefined1 DAT_104dc8a0;
undefined1 DAT_104dc9a8;
undefined2 DAT_10588a7c;
int DAT_1058a2f8;
char[24] s_.?AVDNameStatusNode@@_104dd334;
undefined DAT_104dd498;
undefined DAT_10477910;
undefined DAT_10477918;
undefined DAT_10478810;
int DAT_10588ab4;
undefined4 DAT_1058a2e0;
undefined FUN_10328580;
undefined DAT_1047aa70;
undefined DAT_1047b280;
undefined DAT_1047cad0;
undefined DAT_1047b288;
undefined DAT_1047c2b0;
undefined UNK_1047c2b8;
undefined DAT_10479640;
undefined UNK_10479648;
undefined DAT_10479e50;
undefined8 DAT_10479230;
undefined DAT_1047a260;
undefined DAT_1047a268;
undefined DAT_104dd740;
undefined DAT_104dd760;
undefined DAT_104dd748;
int DAT_10588ab8;
undefined4 *DAT_10588714;
undefined4 DAT_104dcd10;
undefined4 DAT_104dcd14;
undefined DAT_10588ac0;
int DAT_104a3004;
undefined *PTR_DAT_104dd1d4;
undefined4 DAT_104dcbc4;
undefined4 DAT_104dcbb4;
UINT DAT_1058a1c4;
char *DAT_105886d8;
undefined4 *DAT_1058870c;
undefined4 DAT_1058a2ec;
undefined1 DAT_10588d14;
char *DAT_1058a300;
undefined DAT_1058871c;
undefined DAT_10588700;
undefined DAT_10588704;
undefined DAT_10588c10;
int DAT_10588d18;
int DAT_104dcf04;
int DAT_104dcef8;
int DAT_104dcefc;
uint DAT_104dc244;
undefined DAT_10588e28;
undefined DAT_10588e24;
undefined DAT_10588e20;
undefined DAT_10588e1c;
undefined DAT_10588e18;
undefined DAT_10588e14;
undefined DAT_10588e40;
undefined DAT_10588e34;
undefined DAT_10588e10;
undefined DAT_10588e0c;
undefined DAT_10588e08;
undefined DAT_10588e04;
undefined DAT_10588e38;
undefined DAT_10588e2c;
undefined4 DAT_10588e30;
undefined DAT_10588e3c;
undefined DAT_10588d78;
undefined DAT_10588d2c;
undefined DAT_10588d20;
undefined DAT_10588d24;
undefined4 DAT_104dc244;
int DAT_10588d70;
pointer PTR_DAT_1047cb70;
undefined DAT_104dcf08;
undefined DAT_104dcf14;
int DAT_104dcf20;
undefined4 DAT_10589044;
undefined4 DAT_10589048;
undefined4 DAT_1058904c;
undefined4 DAT_10589050;
undefined4 DAT_10589058;
undefined terminate;
undefined DAT_104a1648;
string s_bad_exception_1047cb88;
undefined DAT_104a16ac;
IMAGE_DOS_HEADER IMAGE_DOS_HEADER_10000000;
undefined __except_handler4;
undefined DAT_1058905c;
undefined4 DAT_10589060;
undefined DAT_104a1708;
undefined ___crtInitCritSecNoSpinCount@8;
undefined DAT_10589064;
pointer PTR_DAT_104dcf50;
undefined DAT_10589068;
undefined4 DAT_1058906c;
undefined DAT_1047cbe0;
undefined UNK_1047cbe8;
undefined DAT_1047dae0;
int DAT_10589074;
undefined *PTR_DAT_104dd298;
undefined *PTR_DAT_104dd29c;
undefined *PTR_DAT_104dd2a0;
undefined *PTR_DAT_104dd2a4;
undefined *PTR_DAT_104dd2a8;
undefined *PTR_DAT_104dd2ac;
undefined *PTR_DAT_104dd2b0;
undefined *PTR_DAT_104dd2b4;
undefined *PTR_DAT_104dd2b8;
undefined *PTR_DAT_104dd2bc;
undefined DAT_1047e938;
undefined DAT_1047eab8;
undefined2 DAT_1047f4b0;
undefined _LangCountryEnumProc@4;
undefined _LanguageEnumProc@4;
pointer PTR_s_american_1047f1f0;
pointer PTR_s_america_1047f3f8;
undefined _CountryEnumProc@4;
int DAT_1058907c;
uint DAT_1058a1c4;
undefined DAT_105891a0;
char *DAT_105890a4;
uint DAT_105890b4;
pointer PTR_s___based(_1047fa60;
undefined4 DAT_10589084;
char *DAT_105890a8;
int DAT_105890b0;
char *DAT_105890ac;
ulong DAT_105890b4;
Replicator *DAT_1058909c;
_func_char_ptr_long *DAT_105890b8;
UnDecorator *DAT_10589098;
undefined1 DAT_105890bc;
Replicator *DAT_10589098;
undefined DAT_105890b4;
undefined *DAT_105890b8;
undefined1 DAT_105890bd;
Replicator *DAT_105890a0;
undefined DAT_1047f9cc;
undefined DAT_1047f9d8;
undefined *PTR_s___pascal_1047fa68;
undefined *PTR_DAT_1047fab0;
undefined4 DAT_105890a4;
char DAT_105890bc;
char DAT_105890bd;
undefined DAT_1047fd2c;
undefined *DAT_10589084;
undefined DAT_1047fe94;
undefined DAT_10589088;
undefined DAT_10589094;
undefined DAT_1058908c;
undefined DAT_10589090;
undefined DAT_104a1788;
byte *DAT_105890a4;
undefined LAB_1033f608;
int DAT_105890c0;
int DAT_105890c4;
int DAT_105890c8;
int DAT_105890d0;
int DAT_105890cc;
int DAT_105886e0;
int DAT_105890d4;
int DAT_105890d8;
int DAT_104dd654;
uint DAT_104dd370;
int DAT_104dd374;
uint DAT_104dd36c;
int DAT_104dd368;
int DAT_104dd364;
int DAT_104dd378;
uint DAT_104dd388;
int DAT_104dd38c;
uint DAT_104dd384;
int DAT_104dd380;
int DAT_104dd37c;
int DAT_104dd390;
undefined DAT_104dd750;
undefined4 DAT_104dd658;
int DAT_105890dc;
int *DAT_10588710;
int DAT_105890e0;
undefined LAB_10342ab8;
undefined4 DAT_104dd770;
undefined4 DAT_104dd76c;
undefined4 DAT_104dd774;
ulong DAT_104dd770;
int DAT_1058a1c0;
int DAT_105891a4;
undefined4 DAT_105891a4;
int DAT_104dd828;
HANDLE DAT_104dd9a4;
undefined DAT_104dd830;
undefined DAT_104dd9fc;
undefined4 DAT_104eb388;
undefined FUN_10364600;
undefined FUN_101183c0;
undefined DAT_103a38c4;
undefined FUN_10367410;
undefined DAT_1051b0cc;
undefined DAT_1051b148;
undefined FUN_10367420;
undefined FUN_1014ddc0;
undefined FUN_10367430;
undefined DAT_1051b1a0;
undefined FUN_10367440;
undefined DAT_1051b1d4;
undefined FUN_103674d0;
DWORD DAT_10563590;
undefined DAT_104eb518;
undefined DAT_1051ecd0;

undefined4 * __thiscall FUN_10225f90(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1022c900(param_2,"ready_countdown");
  *param_1 = CReadyCountdown::vftable;
  param_1[100] = CReadyCountdown::vftable;
  if (DAT_10548a80 == '\0') {
    DAT_10548a80 = '\x01';
    iVar1 = FUN_102dc8c0("CReadyCountdown");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10225ca0;
    uVar2 = FUN_102dc8c0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548a8c == '\0') {
    DAT_10548a8c = '\x01';
    iVar1 = FUN_102e28e0("CReadyCountdown");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10225ca0;
    uVar2 = FUN_102e28e0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548a8d == '\0') {
    DAT_10548a8d = '\x01';
    iVar1 = FUN_102dc900("CReadyCountdown");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10225ca0;
    uVar2 = FUN_102dc900("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102e9590("Resource/UI/ReadyCountdown.res",0,0);
  return param_1;
}



undefined4 * __thiscall FUN_10226070(undefined4 *param_1,byte param_2)

{
  *param_1 = CReadyCountdown::vftable;
  param_1[100] = CReadyCountdown::vftable;
  FUN_1022cac0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102260a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  (**(code **)(*DAT_105831a8 + 0x28))(param_4);
  (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(param_1 + 0xc));
  (**(code **)(*DAT_105831a8 + 0x88))
            (unaff_ESI,unaff_retaddr,iVar2 + unaff_ESI,iVar2 + unaff_retaddr);
  return;
}



void __thiscall FUN_10226120(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  (**(code **)(*DAT_105831a8 + 0x28))(param_4);
  (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(param_1 + 0x10));
  (**(code **)(*DAT_105831a8 + 0x88))
            (unaff_ESI,unaff_retaddr,iVar2 + unaff_ESI,iVar2 + unaff_retaddr);
  return;
}



void __thiscall FUN_102261a0(int *param_1,int param_2,int param_3)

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
    goto LAB_102261db;
  case 1:
    local_14 = 0;
    local_20 = 0;
    break;
  case 2:
    local_20 = 0;
    break;
  case 3:
LAB_102261db:
    local_20 = iVar1;
    break;
  default:
    goto switchD_102261ba_default;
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
switchD_102261ba_default:
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack
// WARNING: Type propagation algorithm not settling

void __fastcall FUN_10226440(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  size_t *psVar5;
  int iVar6;
  int iVar7;
  size_t asStack_34 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = 1;
  uStack_20 = 0x1022645d;
  uVar3 = (**(code **)(*DAT_105831a8 + 0x90))();
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  uStack_20 = 1;
  uStack_24 = 0x10226472;
  uVar3 = (**(code **)(*DAT_105831a8 + 0x90))();
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar4 = *(int *)(param_1 + 4) - 1;
  uVar4 = uVar4 | uVar4 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  iVar6 = (uVar4 >> 0x10 | uVar4) + 1;
  iVar7 = iVar6 * iVar6;
  uStack_24 = 0x102264b0;
  asStack_34[4 - iVar7] = 0x102264ba;
  asStack_34[iVar7 * -2 + 4] = iVar7 * 4;
  asStack_34[iVar7 * -2 + 3] = 0;
  asStack_34[iVar7 * -2 + 2] = (size_t)(asStack_34 + (5 - iVar7));
  asStack_34[iVar7 * -2 + 1] = 0x102264c9;
  _memset((void *)asStack_34[iVar7 * -2 + 2],asStack_34[iVar7 * -2 + 3],asStack_34[iVar7 * -2 + 4]);
  asStack_34[iVar7 * -2 + 1] = iVar7 * 4;
  asStack_34[iVar7 * -2] = 0;
  asStack_34[iVar7 * -2 + -1] = (size_t)(asStack_34 + iVar7 * -2 + 5);
  asStack_34[iVar7 * -2 + -2] = 0x102264d5;
  _memset((void *)asStack_34[iVar7 * -2 + -1],asStack_34[iVar7 * -2],asStack_34[iVar7 * -2 + 1]);
  asStack_34[iVar7 * -2 + 4] = (size_t)(asStack_34 + iVar7 * -2 + 5);
  asStack_34[iVar7 * -2 + 3] = (size_t)(asStack_34 + (5 - iVar7));
  asStack_34[iVar7 * -2 + 2] = 0x102264e4;
  FUN_102261a0();
  pcVar1 = *(code **)(*DAT_105831a8 + 0x7c);
  asStack_34[iVar7 * -2 + 4] = 0;
  asStack_34[iVar7 * -2 + 3] = 0;
  asStack_34[iVar7 * -2 + 2] = iVar6;
  asStack_34[iVar7 * -2 + 1] = iVar6;
  asStack_34[iVar7 * -2] = (size_t)(asStack_34 + (5 - iVar7));
  asStack_34[iVar7 * -2 + -1] = *(undefined4 *)(param_1 + 0xc);
  psVar5 = asStack_34 + iVar7 * -2 + -2;
  asStack_34[iVar7 * -2 + -2] = 0x102264ff;
  (*pcVar1)();
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = *DAT_105831a8;
  *(undefined4 *)((int)psVar5 + -4) = 0;
  *(undefined4 *)((int)psVar5 + -8) = 0;
  *(int *)((int)psVar5 + -0xc) = iVar6;
  *(int *)((int)psVar5 + -0x10) = iVar6;
  *(size_t **)((int)psVar5 + -0x14) = asStack_34 + iVar7 * -2 + 5;
  *(undefined4 *)((int)psVar5 + -0x18) = uVar3;
  pcVar1 = *(code **)(iVar2 + 0x7c);
  *(undefined4 *)((int)psVar5 + -0x1c) = 0x10226517;
  (*pcVar1)();
  return;
}



undefined4 * __thiscall
FUN_10226530(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[2] = param_3;
  param_1[1] = param_2;
  *param_1 = param_4;
  FUN_10226440();
  return param_1;
}



undefined4 FUN_102265b0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)thunk_FUN_100579a0();
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x128))();
    if (iVar3 == 3) {
      cVar1 = (**(code **)(*piVar2 + 0x374))();
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



void __fastcall FUN_102265f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_1022cae0();
  piVar1 = (int *)thunk_FUN_100579a0();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x128))();
    if (iVar2 == 3) {
      return;
    }
  }
                    // WARNING: Could not recover jumptable at 0x1022661d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x374))();
  return;
}



void __thiscall FUN_10226630(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)(param_1 + -400);
  cVar3 = FUN_102d0270();
  if (cVar3 != (char)param_2) {
    if ((char)param_2 == '\0') {
      (**(code **)(*piVar1 + 0x7c))(0);
      uVar4 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x18);
      if (((iVar2 != 3) && (iVar2 != 1)) && (iVar2 != 2)) {
        *(undefined4 *)(param_1 + 0x18) = 3;
      }
      (**(code **)(*piVar1 + 0x36c))();
      uVar4 = 1;
    }
    (**(code **)(*piVar1 + 0x208))(uVar4);
    (**(code **)(**(int **)(param_1 + 8) + 0x10))(param_2);
  }
  return;
}



void __fastcall FUN_102266b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  pTVar5 = &vgui::CvarToggleCheckButton::RTTI_Type_Descriptor;
  pTVar4 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_102d3b10("dontshow",1);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  if (iVar2 != 0) {
    FUN_102fac90(1);
  }
  (**(code **)(*(int *)(param_1 + -400) + 0xf4))(1,1);
  return;
}



void __fastcall FUN_10226700(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_102c7ae0("zombieClass",0);
  *(int *)(param_1 + 0x18) = iVar1;
  if (((iVar1 != 3) && (iVar1 != 1)) && (iVar1 != 2)) {
    *(undefined4 *)(param_1 + 0x18) = 3;
  }
  return;
}



void __fastcall FUN_10226730(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  pTVar5 = &vgui::CvarToggleCheckButton::RTTI_Type_Descriptor;
  pTVar4 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_102d3b10("dontshow_hunter",1);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  if (iVar2 != 0) {
    FUN_102fac90(1);
  }
  (**(code **)(*(int *)(param_1 + -400) + 0xf4))(1,1);
  return;
}



void __fastcall FUN_10226780(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  pTVar5 = &vgui::CvarToggleCheckButton::RTTI_Type_Descriptor;
  pTVar4 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_102d3b10("dontshow_smoker",1);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  if (iVar2 != 0) {
    FUN_102fac90(1);
  }
  (**(code **)(*(int *)(param_1 + -400) + 0xf4))(1,1);
  return;
}



void __fastcall FUN_102267d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  pTVar5 = &vgui::CvarToggleCheckButton::RTTI_Type_Descriptor;
  pTVar4 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_102d3b10("dontshow_boomer",1);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  if (iVar2 != 0) {
    FUN_102fac90(1);
  }
  (**(code **)(*(int *)(param_1 + -400) + 0xf4))(1,1);
  return;
}



void __fastcall FUN_10226820(int param_1)

{
  (**(code **)(*(int *)(param_1 + -400) + 0x300))("Resource/UI/SpawnModeTopBar.res",0,0);
  (**(code **)(*(int *)(param_1 + -400) + 0xf4))(1,1);
  return;
}



void __thiscall FUN_10226860(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_1022c8a0(param_2);
  iVar1 = param_1[0x6d];
  iVar2 = *param_1;
  if (iVar1 == 1) {
    (**(code **)(iVar2 + 800))("InfectedClass","#L4D_spawn_select_mode_smoker_text");
    return;
  }
  if (iVar1 == 2) {
    (**(code **)(iVar2 + 800))("InfectedClass","#L4D_spawn_select_mode_boomer_text");
    return;
  }
  if (iVar1 == 3) {
    (**(code **)(iVar2 + 800))("InfectedClass","#L4D_spawn_select_mode_hunter_text");
    return;
  }
  (**(code **)(iVar2 + 800))("InfectedClass",&DAT_10372001);
  return;
}



void FUN_102268e0(void)

{
  FUN_10227380();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102268f0(void)

{
  if ((_DAT_10548aa0 & 1) == 0) {
    _DAT_10548aa0 = _DAT_10548aa0 | 1;
    DAT_10548a9c = FUN_102dc8c0("CSpawnMenu");
    return DAT_10548a9c;
  }
  return DAT_10548a9c;
}



void FUN_10226920(void)

{
  FUN_102e28e0("CSpawnMenu");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10226930(void)

{
  if ((_DAT_10548aac & 1) == 0) {
    _DAT_10548aac = _DAT_10548aac | 1;
    DAT_10548aa8 = FUN_102dc900("CSpawnMenu");
    return DAT_10548aa8;
  }
  return DAT_10548aa8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10226960(void)

{
  if ((_DAT_10548ac0 & 1) == 0) {
    _DAT_10548ac0 = _DAT_10548ac0 | 1;
    DAT_10548abc = FUN_102dc8c0("CSpawnModeBar");
    return DAT_10548abc;
  }
  return DAT_10548abc;
}



void FUN_10226990(void)

{
  FUN_102e28e0("CSpawnModeBar");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102269a0(void)

{
  if ((_DAT_10548acc & 1) == 0) {
    _DAT_10548acc = _DAT_10548acc | 1;
    DAT_10548ac8 = FUN_102dc900("CSpawnModeBar");
    return DAT_10548ac8;
  }
  return DAT_10548ac8;
}



undefined4 * __thiscall FUN_102269d0(undefined4 *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1022c900(param_2,param_3);
  *param_1 = CSpawnMenu::vftable;
  param_1[100] = CSpawnMenu::vftable;
  if (DAT_10548a98 == '\0') {
    DAT_10548a98 = '\x01';
    iVar1 = FUN_102dc8c0("CSpawnMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10226560;
    uVar2 = FUN_102dc8c0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548aa4 == '\0') {
    DAT_10548aa4 = '\x01';
    iVar1 = FUN_102e28e0("CSpawnMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10226560;
    uVar2 = FUN_102e28e0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548aa5 == '\0') {
    DAT_10548aa5 = '\x01';
    iVar1 = FUN_102dc900("CSpawnMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10226560;
    uVar2 = FUN_102dc900("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = __stricmp(param_3,"spawnmode");
  if (iVar1 == 0) {
    FUN_102e9590("Resource/UI/SpawnModeMenu.res",0,0);
  }
  return param_1;
}



undefined4 FUN_10226ac0(char *param_1)

{
  int iVar1;
  
  iVar1 = __stricmp(param_1,"team");
  if (iVar1 != 0) {
    iVar1 = __stricmp(param_1,"team_full");
    if (iVar1 != 0) {
      iVar1 = __stricmp(param_1,"team_survivor");
      if (iVar1 != 0) {
        iVar1 = __stricmp(param_1,"team_infected");
        if (iVar1 != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}



void __thiscall FUN_10226b20(int *param_1,undefined4 param_2)

{
  char *_Str1;
  int iVar1;
  int *piVar2;
  
  _Str1 = (char *)(**(code **)(*param_1 + 0x48))();
  iVar1 = __stricmp(_Str1,"spawnmode");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x300))("Resource/UI/SpawnModeMenu.res",0,0);
  }
  piVar2 = (int *)FUN_102d3b10("dontshow",1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x20c))(0);
  }
  piVar2 = (int *)FUN_102d3b10("dontshow_hunter",1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x20c))(0);
  }
  piVar2 = (int *)FUN_102d3b10("dontshow_smoker",1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x20c))(0);
  }
  piVar2 = (int *)FUN_102d3b10("dontshow_boomer",1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x20c))(0);
  }
  FUN_1022c8a0(param_2);
  (**(code **)(*param_1 + 0x114))(0);
  (**(code **)(*param_1 + 0x108))(0);
  return;
}



void __thiscall FUN_10226c00(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *_Str1;
  int *piVar3;
  
  iVar1 = __stricmp(param_2,"close");
  if (iVar1 == 0) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("ApplyChanges");
    }
    (**(code **)(*param_1 + 0xbc))("dontshow",uVar2);
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("ApplyChanges");
    }
    (**(code **)(*param_1 + 0xbc))("dontshow_hunter",uVar2);
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("ApplyChanges");
    }
    (**(code **)(*param_1 + 0xbc))("dontshow_smoker",uVar2);
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("ApplyChanges");
    }
    (**(code **)(*param_1 + 0xbc))("dontshow_boomer",uVar2);
    (**(code **)(*param_1 + 0x374))();
    _Str1 = (char *)(**(code **)(*param_1 + 0x48))();
    iVar1 = __stricmp(_Str1,"spawnmode");
    if (iVar1 == 0) {
      iVar1 = param_1[0x6a];
      if (iVar1 == 1) {
        piVar3 = (int *)FUN_101b2fb0();
        (**(code **)(*piVar3 + 8))("spawn_smoker",1);
        return;
      }
      if (iVar1 == 2) {
        piVar3 = (int *)FUN_101b2fb0();
        (**(code **)(*piVar3 + 8))("spawn_boomer",1);
        return;
      }
      if (iVar1 == 3) {
        piVar3 = (int *)FUN_101b2fb0();
        (**(code **)(*piVar3 + 8))("spawn_hunter",1);
        return;
      }
    }
  }
  else {
    FUN_1022c860(param_2);
  }
  return;
}



undefined4 * __thiscall FUN_10226d80(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102269d0(param_2,param_3);
  *param_1 = CSpawnHunterMenu::vftable;
  param_1[100] = CSpawnHunterMenu::vftable;
  if (DAT_10548ab0 == '\0') {
    DAT_10548ab0 = '\x01';
    iVar1 = FUN_102dc8c0("CSpawnHunterMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10226570;
    uVar2 = FUN_102dc8c0("CSpawnMenu");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548ab1 == '\0') {
    DAT_10548ab1 = '\x01';
    iVar1 = FUN_102e28e0("CSpawnHunterMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10226570;
    uVar2 = FUN_102e28e0("CSpawnMenu");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548ab2 == '\0') {
    DAT_10548ab2 = '\x01';
    iVar1 = FUN_102dc900("CSpawnHunterMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10226570;
    uVar2 = FUN_102dc900("CSpawnMenu");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102e9590("Resource/UI/SpawnHunterMenu.res",0,0);
  return param_1;
}



char * FUN_10226e60(void)

{
  return "spawn_hunter";
}



void FUN_10226e70(void)

{
  FUN_10226e60();
  return;
}



void FUN_10226e80(void)

{
  FUN_10226f00();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10226e90(void)

{
  if ((_DAT_10548ad4 & 1) == 0) {
    _DAT_10548ad4 = _DAT_10548ad4 | 1;
    DAT_10548ad0 = FUN_102dc8c0("CSpawnHunterMenu");
    return DAT_10548ad0;
  }
  return DAT_10548ad0;
}



void FUN_10226ec0(void)

{
  FUN_102e28e0("CSpawnHunterMenu");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10226ed0(void)

{
  if ((_DAT_10548adc & 1) == 0) {
    _DAT_10548adc = _DAT_10548adc | 1;
    DAT_10548ad8 = FUN_102dc900("CSpawnHunterMenu");
    return DAT_10548ad8;
  }
  return DAT_10548ad8;
}



undefined4 * __thiscall FUN_10226f00(undefined4 *param_1,byte param_2)

{
  *param_1 = CSpawnMenu::vftable;
  param_1[100] = CSpawnMenu::vftable;
  FUN_1022cac0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10226f30(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/SpawnHunterMenu.res",0,0);
  FUN_10226b20(uVar4);
  iVar1 = param_1[0x6a];
  iVar2 = *param_1;
  if (iVar1 == 1) {
    (**(code **)(iVar2 + 800))("InfectedClass","#L4D_spawn_select_mode_smoker_title");
    (**(code **)(*param_1 + 800))("PrimaryAttack","#L4D_spawn_select_mode_primary");
    pcVar3 = "#L4D_spawn_select_mode_smoker_secondary";
  }
  else if (iVar1 == 2) {
    (**(code **)(iVar2 + 800))("InfectedClass","#L4D_spawn_select_mode_boomer_title");
    (**(code **)(*param_1 + 800))("PrimaryAttack","#L4D_spawn_select_mode_primary");
    pcVar3 = "#L4D_spawn_select_mode_boomer_secondary";
  }
  else if (iVar1 == 3) {
    (**(code **)(iVar2 + 800))("InfectedClass","#L4D_spawn_select_mode_hunter_title");
    (**(code **)(*param_1 + 800))("PrimaryAttack","#L4D_spawn_select_mode_primary");
    pcVar3 = "#L4D_spawn_select_mode_hunter_secondary";
  }
  else {
    (**(code **)(iVar2 + 800))("InfectedClass",&DAT_10372001);
    (**(code **)(*param_1 + 800))("PrimaryAttack",&DAT_10372001);
    pcVar3 = "";
  }
  (**(code **)(*param_1 + 800))("SpecialAbility",pcVar3);
  return;
}



undefined4 * __thiscall FUN_10227040(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102269d0(param_2,param_3);
  *param_1 = CSpawnSmokerMenu::vftable;
  param_1[100] = CSpawnSmokerMenu::vftable;
  if (DAT_10548ab3 == '\0') {
    DAT_10548ab3 = '\x01';
    iVar1 = FUN_102dc8c0("CSpawnSmokerMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10226580;
    uVar2 = FUN_102dc8c0("CSpawnMenu");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548ab4 == '\0') {
    DAT_10548ab4 = '\x01';
    iVar1 = FUN_102e28e0("CSpawnSmokerMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10226580;
    uVar2 = FUN_102e28e0("CSpawnMenu");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548ab5 == '\0') {
    DAT_10548ab5 = '\x01';
    iVar1 = FUN_102dc900("CSpawnSmokerMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10226580;
    uVar2 = FUN_102dc900("CSpawnMenu");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102e9590("Resource/UI/SpawnSmokerMenu.res",0,0);
  return param_1;
}



char * FUN_10227120(void)

{
  return "spawn_smoker";
}



void FUN_10227130(void)

{
  FUN_10227120();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10227140(void)

{
  if ((_DAT_10548ae4 & 1) == 0) {
    _DAT_10548ae4 = _DAT_10548ae4 | 1;
    DAT_10548ae0 = FUN_102dc8c0("CSpawnSmokerMenu");
    return DAT_10548ae0;
  }
  return DAT_10548ae0;
}



void FUN_10227170(void)

{
  FUN_102e28e0("CSpawnSmokerMenu");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10227180(void)

{
  if ((_DAT_10548aec & 1) == 0) {
    _DAT_10548aec = _DAT_10548aec | 1;
    DAT_10548ae8 = FUN_102dc900("CSpawnSmokerMenu");
    return DAT_10548ae8;
  }
  return DAT_10548ae8;
}



void __fastcall FUN_102271b0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/SpawnSmokerMenu.res",0,0);
  FUN_10226b20(uVar1);
  return;
}



undefined4 * __thiscall FUN_102271e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102269d0(param_2,param_3);
  *param_1 = CSpawnBoomerMenu::vftable;
  param_1[100] = CSpawnBoomerMenu::vftable;
  if (DAT_10548ab6 == '\0') {
    DAT_10548ab6 = '\x01';
    iVar1 = FUN_102dc8c0("CSpawnBoomerMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10226590;
    uVar2 = FUN_102dc8c0("CSpawnMenu");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548ab7 == '\0') {
    DAT_10548ab7 = '\x01';
    iVar1 = FUN_102e28e0("CSpawnBoomerMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10226590;
    uVar2 = FUN_102e28e0("CSpawnMenu");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548ab8 == '\0') {
    DAT_10548ab8 = '\x01';
    iVar1 = FUN_102dc900("CSpawnBoomerMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10226590;
    uVar2 = FUN_102dc900("CSpawnMenu");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102e9590("Resource/UI/SpawnBoomerMenu.res",0,0);
  return param_1;
}



char * FUN_102272c0(void)

{
  return "spawn_boomer";
}



void FUN_102272d0(void)

{
  FUN_102272c0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102272e0(void)

{
  if ((_DAT_10548af4 & 1) == 0) {
    _DAT_10548af4 = _DAT_10548af4 | 1;
    DAT_10548af0 = FUN_102dc8c0("CSpawnBoomerMenu");
    return DAT_10548af0;
  }
  return DAT_10548af0;
}



void FUN_10227310(void)

{
  FUN_102e28e0("CSpawnBoomerMenu");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10227320(void)

{
  if ((_DAT_10548afc & 1) == 0) {
    _DAT_10548afc = _DAT_10548afc | 1;
    DAT_10548af8 = FUN_102dc900("CSpawnBoomerMenu");
    return DAT_10548af8;
  }
  return DAT_10548af8;
}



void __fastcall FUN_10227350(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/SpawnBoomerMenu.res",0,0);
  FUN_10226b20(uVar1);
  return;
}



undefined4 * __thiscall FUN_10227380(undefined4 *param_1,byte param_2)

{
  *param_1 = CSpawnModeBar::vftable;
  param_1[100] = CSpawnModeBar::vftable;
  FUN_1022cac0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_102273b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = FUN_102c7ae0("zombieClass",0);
  *(int *)(param_1 + 0x24) = iVar1;
  if (((iVar1 != 3) && (iVar1 != 1)) && (iVar1 != 2)) {
    *(undefined4 *)(param_1 + 0x24) = 3;
  }
  iVar1 = 0;
  if ((_DAT_10548b14 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_10548b1c) == 0) {
    piVar2 = (int *)FUN_101b2fb0();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x14))("spawnmode");
    (**(code **)(*piVar2 + 8))(param_2);
    piVar3 = (int *)FUN_101b2fb0();
    (**(code **)(*piVar3 + 4))(piVar2,1);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 == 1) {
    iVar1 = 0;
    if ((_DAT_10548c04 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_10548c0c) == 0) {
      piVar2 = (int *)FUN_101b2fb0();
      (**(code **)(*piVar2 + 8))("spawn_smoker",1);
    }
  }
  else if (iVar1 == 2) {
    iVar1 = 0;
    if ((_DAT_10548c7c & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_10548c84) == 0) {
      piVar2 = (int *)FUN_101b2fb0();
      (**(code **)(*piVar2 + 8))("spawn_boomer",1);
      return;
    }
  }
  else if (iVar1 == 3) {
    iVar1 = 0;
    if ((_DAT_10548b8c & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_10548b94) == 0) {
      piVar2 = (int *)FUN_101b2fb0();
      (**(code **)(*piVar2 + 8))("spawn_hunter",1);
      return;
    }
  }
  return;
}



undefined4 * __thiscall FUN_10227530(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_1022c900(param_2,"spawnmode_bar");
  *param_1 = CSpawnModeBar::vftable;
  param_1[100] = CSpawnModeBar::vftable;
  if (DAT_10548ab9 == '\0') {
    DAT_10548ab9 = '\x01';
    iVar1 = FUN_102dc8c0("CSpawnModeBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102265a0;
    uVar2 = FUN_102dc8c0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548ac4 == '\0') {
    DAT_10548ac4 = '\x01';
    iVar1 = FUN_102e28e0("CSpawnModeBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102265a0;
    uVar2 = FUN_102e28e0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548ac5 == '\0') {
    DAT_10548ac5 = '\x01';
    iVar1 = FUN_102dc900("CSpawnModeBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102265a0;
    uVar2 = FUN_102dc900("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_2 = 0xbf800000;
  param_1[0x6a] = CountdownTimer::vftable;
  FUN_1000e5a0(&param_2);
  param_2 = 0;
  FUN_1000e4f0(&param_2);
  param_1[0x6d] = 3;
  piVar3 = (int *)thunk_FUN_100579a0();
  if (piVar3 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar3 + 0x370))();
    param_1[0x6d] = uVar2;
  }
  FUN_102e9590("Resource/UI/SpawnModeTopBar.res",0,0);
  return param_1;
}



void FUN_102276a0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  pTVar5 = &CIconPanel::RTTI_Type_Descriptor;
  pTVar4 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_102d3b10("RatingStars",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  if (iVar2 != 0) {
    uVar1 = FUN_101ffde0(param_1);
    FUN_101b7270(uVar1);
  }
  return;
}



int FUN_10227710(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return *(int *)(param_1 + 0x1c7c);
  case 1:
    return *(int *)(param_1 + 0x2250) + *(int *)(param_1 + 0x224c) + *(int *)(param_1 + 0x2248) +
           *(int *)(param_1 + 0x2244) + *(int *)(param_1 + 0x2240);
  case 2:
    return *(int *)(param_1 + 0x1c34) + *(int *)(param_1 + 0x1c30);
  case 3:
    return *(int *)(param_1 + 0x22f0);
  case 4:
    return *(int *)(param_1 + 0x22ec);
  case 5:
    return *(int *)(param_1 + 0x22f8);
  case 6:
    return *(int *)(param_1 + 0x22fc);
  case 7:
    return *(int *)(param_1 + 0x2300);
  case 8:
    return *(int *)(param_1 + 0x2304);
  case 9:
    return *(int *)(param_1 + 0x2250) + *(int *)(param_1 + 0x224c) + *(int *)(param_1 + 0x2248) +
           *(int *)(param_1 + 0x2244) + *(int *)(param_1 + 0x2240) + *(int *)(param_1 + 0x223c);
  case 10:
    return *(int *)(param_1 + 0x1c2c);
  default:
    return 0;
  }
}



void __fastcall FUN_10227820(int *param_1)

{
  (**(code **)(*param_1 + 0x300))(param_1[0x41],0,0);
  return;
}



void FUN_10227840(void)

{
  if (DAT_104ecbc0 != 0) {
    FUN_102276a0(*(undefined4 *)(DAT_104ecbc0 + 0x1320));
  }
  return;
}



void __fastcall FUN_10227860(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  (**(code **)(*param_1 + 0x300))(param_1[0x40],0,0);
  iVar1 = thunk_FUN_100579a0();
  if (iVar1 != 0) {
    uVar7 = 0;
    pTVar6 = &CIconPanel::RTTI_Type_Descriptor;
    pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_102d3b10("HeroPortrait",0);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 != 0) {
      uVar2 = FUN_101ffc10(*(undefined4 *)(iVar1 + 0x17d4));
      FUN_101b7270(uVar2);
    }
  }
  return;
}



int * __thiscall FUN_102278d0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e69c0(param_2,param_3);
  *param_1 = (int)SurvivorStatsPanel::vftable;
  if (DAT_10548ce6 == '\0') {
    DAT_10548ce6 = '\x01';
    iVar1 = FUN_102dc8c0("SurvivorStatsPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10227690;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548ce7 == '\0') {
    DAT_10548ce7 = '\x01';
    iVar1 = FUN_102e28e0("SurvivorStatsPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10227690;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548ce8 == '\0') {
    DAT_10548ce8 = '\x01';
    iVar1 = FUN_102dc900("SurvivorStatsPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10227690;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x41] = param_4;
  iVar1 = FUN_10001310(0xf8);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_1015cb80(param_1,"Avatar");
  }
  param_1[0x40] = iVar1;
  (**(code **)(*param_1 + 0x300))(param_1[0x41],0,0);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102279e0(void)

{
  if ((_DAT_10548cf0 & 1) == 0) {
    _DAT_10548cf0 = _DAT_10548cf0 | 1;
    DAT_10548cec = FUN_102dc8c0("SurvivorStatsPanel");
    return DAT_10548cec;
  }
  return DAT_10548cec;
}



void FUN_10227a10(void)

{
  FUN_102e28e0("SurvivorStatsPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10227a20(void)

{
  if ((_DAT_10548cf8 & 1) == 0) {
    _DAT_10548cf8 = _DAT_10548cf8 | 1;
    DAT_10548cf4 = FUN_102dc900("SurvivorStatsPanel");
    return DAT_10548cf4;
  }
  return DAT_10548cf4;
}



void __thiscall FUN_10227a50(int *param_1,int param_2)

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
        iVar1 = 8;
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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 4);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 4);
    *param_1 = iVar2;
  }
  return;
}



void __fastcall FUN_10227b00(int *param_1)

{
  int iVar1;
  char *_Str2;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int iStack_24;
  char *apcStack_1c [2];
  int *local_14;
  char *pcStack_10;
  
  local_14 = param_1;
  (**(code **)(*param_1 + 0x300))(param_1[0x40],0,0);
  iVar1 = thunk_FUN_100579a0();
  if (iVar1 == 0) {
    return;
  }
  apcStack_1c[0] = "TeenGirl";
  apcStack_1c[1] = "NamVet";
  local_14 = (int *)0x103ec418;
  pcStack_10 = "Manager";
  _Str2 = (char *)FUN_101ffc10(*(undefined4 *)(iVar1 + 0x17d4));
  iStack_24 = 0;
  iVar1 = 0;
  do {
    iVar2 = __stricmp(apcStack_1c[iVar1],_Str2);
    if (iVar2 == 0) {
      iStack_24 = iVar1;
      break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020("iconcolor");
  }
  iVar1 = 0;
  do {
    uVar9 = 0;
    pTVar8 = &CIconPanel::RTTI_Type_Descriptor;
    pTVar7 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar4 = FUN_102d3b10(apcStack_1c[iVar1],0);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar5 != (int *)0x0) {
      if (iVar1 == iStack_24) {
        uVar4 = 0xffdddddd;
      }
      else if ((iVar1 == iStack_24 + -1) || (iVar1 == iStack_24 + 1)) {
        uVar4 = 0xff989898;
      }
      else {
        uVar4 = 0xff696969;
      }
      FUN_102c7e70("iconcolor",uVar4);
      (**(code **)(*piVar5 + 0xc0))(uVar3);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  FUN_102c8290();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10227c80(int *param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  code *pcVar9;
  uint unaff_EBP;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  char *pcVar17;
  undefined4 local_98;
  undefined1 auStack_84 [100];
  char cStack_20;
  
  iVar3 = FUN_102c7ae0("isAlive",0);
  if (iVar3 == 0) {
    uVar1 = 0x80;
  }
  else {
    uVar1 = 0xff;
  }
  local_98 = CONCAT13(0xff,CONCAT12(uVar1,CONCAT11(uVar1,uVar1)));
  uVar4 = FUN_102c7ae0("playerindex",0);
  piVar5 = (int *)FUN_1015b0a0(uVar4);
  if ((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(*piVar5 + 0x214))(), cVar2 != '\0')) {
    (**(code **)(*piVar5 + 0x3d8))();
  }
  uVar13 = uVar4;
  cVar2 = (**(code **)(*DAT_104f319c + 0x20))(uVar4,auStack_84);
  if (cVar2 != '\0') {
    unaff_EBP = (uint)(cStack_20 == '\0');
  }
  FUN_1015c9e0(uVar4);
  uVar10 = unaff_EBP;
  (**(code **)(*(int *)param_1[0x40] + 0x7c))(unaff_EBP);
  (**(code **)(*(int *)param_1[0x40] + 0x310))(local_98);
  uVar16 = 0;
  pTVar15 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar14 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar12 = 0;
  uVar4 = FUN_102d3b10(&DAT_103f7df0,0);
  piVar5 = (int *)___RTDynamicCast(uVar4,uVar12,pTVar14,pTVar15,uVar16);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0xdc))(local_98);
    iVar3 = *piVar5;
    uVar4 = FUN_102c87e0(&DAT_103862b0,&DAT_10372001);
    (**(code **)(iVar3 + 0x304))(uVar4);
    (**(code **)(*piVar5 + 0x7c))(uVar13);
    local_98 = unaff_EBP;
  }
  cVar2 = (char)uVar13;
  uVar12 = 0;
  pTVar15 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar14 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar13 = 0;
  uVar4 = FUN_102d3b10("NoAvatarName",0);
  piVar5 = (int *)___RTDynamicCast(uVar4,uVar13,pTVar14,pTVar15,uVar12);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0xdc))(local_98);
    iVar3 = *piVar5;
    uVar4 = FUN_102c87e0(&DAT_103862b0,&DAT_10372001);
    (**(code **)(iVar3 + 0x304))(uVar4);
    (**(code **)(*piVar5 + 0x7c))(cVar2 == '\0');
    local_98 = unaff_EBP;
  }
  uVar12 = 0;
  pTVar15 = &vgui::ImagePanel::RTTI_Type_Descriptor;
  pTVar14 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar13 = 0;
  uVar4 = FUN_102d3b10(&DAT_103f7e38,0);
  piVar5 = (int *)___RTDynamicCast(uVar4,uVar13,pTVar14,pTVar15,uVar12);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x310))(local_98);
    uVar4 = FUN_102c7ae0("character",0);
    switch(uVar4) {
    case 0:
      pcVar17 = "../vgui/s_panel_namvet";
      break;
    case 1:
      pcVar17 = "../vgui/s_panel_teenangst";
      break;
    case 2:
      pcVar17 = "../vgui/s_panel_biker";
      break;
    case 3:
      pcVar17 = "../vgui/s_panel_manager";
      break;
    default:
      goto switchD_10227e95_default;
    }
    (**(code **)(*piVar5 + 0x300))(pcVar17);
  }
switchD_10227e95_default:
  iVar3 = FUN_102c7970(&DAT_103d2950,0);
  if (iVar3 == 0) {
    pcVar9 = *(code **)(*param_1 + 800);
    puVar7 = &DAT_10372001;
  }
  else {
    iVar6 = FUN_102c8270(0);
    iVar3 = *param_1;
    if (iVar6 == 5) {
      puVar7 = (undefined1 *)FUN_102c8940(&DAT_103d2950,&DAT_103823f8);
      (**(code **)(iVar3 + 0x31c))(&DAT_10401db8);
      goto LAB_10227f42;
    }
    puVar7 = (undefined1 *)FUN_102c87e0(&DAT_103d2950,&DAT_10372001);
    pcVar9 = *(code **)(iVar3 + 800);
  }
  (*pcVar9)(&DAT_10401db8);
LAB_10227f42:
  uVar12 = 0;
  pTVar15 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar14 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar13 = 0;
  uVar4 = FUN_102d3b10("Status",0);
  piVar5 = (int *)___RTDynamicCast(uVar4,uVar13,pTVar14,pTVar15,uVar12);
  cVar2 = (char)uVar10;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0xdc))(local_98);
    cVar2 = (char)uVar10;
    (**(code **)(*piVar5 + 0x7c))(uVar10);
  }
  uVar12 = 0;
  pTVar15 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar14 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar13 = 0;
  uVar4 = FUN_102d3b10("NoAvatarStatus",0);
  piVar5 = (int *)___RTDynamicCast(uVar4,uVar13,pTVar14,pTVar15,uVar12);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0xdc))(local_98);
    (**(code **)(*piVar5 + 0x7c))(cVar2 == '\0');
  }
  iVar3 = FUN_102c7ae0("isAlive",0);
  if (iVar3 == 0) {
    (**(code **)(*param_1 + 800))("Status","#L4D_Scoreboard_Dead");
    (**(code **)(*param_1 + 800))("NoAvatarStatus","#L4D_Scoreboard_Dead");
  }
  else {
    iVar3 = FUN_102c7ae0("isIncapacitated",0);
    if (iVar3 == 1) {
      (**(code **)(*param_1 + 800))("Status","#L4D_Scoreboard_Incapacitated");
      (**(code **)(*param_1 + 800))("NoAvatarStatus","#L4D_Scoreboard_Incapacitated");
    }
    else {
      iVar3 = FUN_102c7ae0(&DAT_103f94b8,0);
      if (iVar3 == 1) {
        (**(code **)(*param_1 + 800))("Status","#L4D_Scoreboard_IT");
        (**(code **)(*param_1 + 800))("NoAvatarStatus","#L4D_Scoreboard_IT");
      }
      else {
        iVar3 = 0;
        if ((_DAT_1053ee44 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar3 + 3) * 0x10 + DAT_1053ee4c) == 0) {
          (**(code **)(*param_1 + 800))("Status",&DAT_10372001);
          puVar8 = &DAT_10372001;
        }
        else {
          puVar8 = (undefined1 *)FUN_102c87e0("upgrades",&DAT_10372001);
          (**(code **)(*param_1 + 800))("Status",puVar8);
        }
        (**(code **)(*param_1 + 800))("NoAvatarStatus",puVar8);
      }
    }
  }
  uVar12 = 0;
  pTVar15 = &HealthPanel::RTTI_Type_Descriptor;
  pTVar14 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar13 = 0;
  uVar4 = FUN_102d3b10("Health",0);
  iVar3 = ___RTDynamicCast(uVar4,uVar13,pTVar14,pTVar15,uVar12);
  if (iVar3 != 0) {
    uVar4 = FUN_102c7ae0("health",0);
    uVar13 = FUN_102c7ae0("healthBuffer",0);
    uVar12 = FUN_102c7ae0("maxHealth",0);
    iVar3 = FUN_102c7ae0("isGoingToDie",0);
    uVar10 = (uint)(iVar3 != 0);
    iVar3 = FUN_102c7ae0("isIncapacitated",0);
    uVar11 = (uint)(iVar3 != 0);
    iVar3 = FUN_102c7ae0("isAlive",0);
    if (iVar3 == 0) {
      uVar11 = 0;
      uVar10 = 0;
      uVar13 = 0;
      uVar4 = 0;
    }
    FUN_1020a550(uVar4,uVar13,uVar12,uVar10,uVar11,0);
  }
  if (puVar7 != (undefined1 *)0x0) {
    iVar3 = *param_1;
    uVar4 = FUN_1009e470(&DAT_1038254c,*(undefined4 *)(puVar7 + 0x22dc));
    (**(code **)(iVar3 + 800))("KitsUsed",uVar4);
    iVar3 = *param_1;
    uVar4 = FUN_1009e470(&DAT_1038254c,*(undefined4 *)(puVar7 + 0x22e0));
    (**(code **)(iVar3 + 800))("PillsUsed",uVar4);
    iVar3 = *param_1;
    uVar4 = FUN_1009e470(&DAT_1038254c,
                         *(int *)(puVar7 + 0x2250) + *(int *)(puVar7 + 0x224c) +
                         *(int *)(puVar7 + 0x2248) + *(int *)(puVar7 + 0x2244) +
                         *(int *)(puVar7 + 0x2240) + *(int *)(puVar7 + 0x223c));
    (**(code **)(iVar3 + 800))("Kills",uVar4);
    iVar3 = *param_1;
    uVar4 = FUN_1009e470(&DAT_1038254c,*(undefined4 *)(puVar7 + 0x22ec));
    (**(code **)(iVar3 + 800))("DamageTaken",uVar4);
  }
  return;
}



undefined4 * __thiscall
FUN_102282d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e69c0(param_2,param_3);
  *param_1 = CSurvivorTeamStatsPanel::vftable;
  if (DAT_10548ce0 == '\0') {
    DAT_10548ce0 = '\x01';
    iVar1 = FUN_102dc8c0("CSurvivorTeamStatsPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10227670;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548ce1 == '\0') {
    DAT_10548ce1 = '\x01';
    iVar1 = FUN_102e28e0("CSurvivorTeamStatsPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10227670;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548ce2 == '\0') {
    DAT_10548ce2 = '\x01';
    iVar1 = FUN_102dc900("CSurvivorTeamStatsPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10227670;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x40] = param_4;
  FUN_10227b00();
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102283a0(void)

{
  if ((_DAT_10548d00 & 1) == 0) {
    _DAT_10548d00 = _DAT_10548d00 | 1;
    DAT_10548cfc = FUN_102dc8c0("CSurvivorTeamStatsPanel");
    return DAT_10548cfc;
  }
  return DAT_10548cfc;
}



void FUN_102283d0(void)

{
  FUN_102e28e0("CSurvivorTeamStatsPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102283e0(void)

{
  if ((_DAT_10548d08 & 1) == 0) {
    _DAT_10548d08 = _DAT_10548d08 | 1;
    DAT_10548d04 = FUN_102dc900("CSurvivorTeamStatsPanel");
    return DAT_10548d04;
  }
  return DAT_10548d04;
}



void __fastcall FUN_10228410(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_1052d14c;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1052d144 = 0xffff;
      DAT_1052d146 = 0xffff;
      DAT_1052d148 = 0xffff;
      DAT_1052d14a = 1;
      DAT_1052d14c = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_1052d144;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1052d144 = 0xffff;
      DAT_1052d146 = 0xffff;
      DAT_1052d148 = 0xffff;
      DAT_1052d14a = 1;
      DAT_1052d14c = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_1052d144;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_102284c0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_101b5020(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_101b5020(param_2);
    uVar5 = DAT_1052d14c;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1052d144 = 0xffff;
        DAT_1052d146 = 0xffff;
        DAT_1052d148 = 0xffff;
        DAT_1052d14a = 1;
        DAT_1052d14c = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_1052d144;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1052d144 = 0xffff;
        DAT_1052d146 = 0xffff;
        DAT_1052d148 = 0xffff;
        DAT_1052d14a = 1;
        DAT_1052d14c = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1052d144;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1052d144 = 0xffff;
        DAT_1052d146 = 0xffff;
        DAT_1052d148 = 0xffff;
        DAT_1052d14a = 1;
        DAT_1052d14c = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_101b5020(param_2);
    uVar5 = DAT_1052d14c;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1052d144 = 0xffff;
        DAT_1052d146 = 0xffff;
        DAT_1052d148 = 0xffff;
        DAT_1052d14a = 1;
        DAT_1052d14c = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_1052d144;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1052d144 = 0xffff;
        DAT_1052d146 = 0xffff;
        DAT_1052d148 = 0xffff;
        DAT_1052d14a = 1;
        DAT_1052d14c = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_1052d144;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



undefined4 * __thiscall
FUN_10228670(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e69c0(param_2,param_3);
  *param_1 = CSurvivorHighlightStatsPanel::vftable;
  if (DAT_10548ce3 == '\0') {
    DAT_10548ce3 = '\x01';
    iVar1 = FUN_102dc8c0("CSurvivorHighlightStatsPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10227680;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548ce4 == '\0') {
    DAT_10548ce4 = '\x01';
    iVar1 = FUN_102e28e0("CSurvivorHighlightStatsPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10227680;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548ce5 == '\0') {
    DAT_10548ce5 = '\x01';
    iVar1 = FUN_102dc900("CSurvivorHighlightStatsPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10227680;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x40] = param_4;
  param_1[0x46] = 0;
  FUN_10227860();
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10228770(void)

{
  if ((_DAT_10548d10 & 1) == 0) {
    _DAT_10548d10 = _DAT_10548d10 | 1;
    DAT_10548d0c = FUN_102dc8c0("CSurvivorHighlightStatsPanel");
    return DAT_10548d0c;
  }
  return DAT_10548d0c;
}



void FUN_102287a0(void)

{
  FUN_102e28e0("CSurvivorHighlightStatsPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102287b0(void)

{
  if ((_DAT_10548d18 & 1) == 0) {
    _DAT_10548d18 = _DAT_10548d18 | 1;
    DAT_10548d14 = FUN_102dc900("CSurvivorHighlightStatsPanel");
    return DAT_10548d14;
  }
  return DAT_10548d14;
}



undefined4 __thiscall FUN_102287e0(undefined4 param_1,byte param_2)

{
  FUN_101499e0();
  FUN_102e66c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10228810(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  RandomSeed(*(undefined4 *)(PTR_DAT_104aa844 + 0x18));
  piVar6 = (int *)(param_1 + 0x104);
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  do {
    iVar2 = RandomInt(0,100);
    if (iVar2 < 0x32) {
      iVar2 = *(int *)(param_1 + 0x110);
      if (*(int *)(param_1 + 0x108) < iVar2 + 1) {
        FUN_10227a50((iVar2 - *(int *)(param_1 + 0x108)) + 1);
      }
      *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
      iVar3 = (*(int *)(param_1 + 0x110) - iVar2) + -1;
      *(int *)(param_1 + 0x114) = *piVar6;
      if (0 < iVar3) {
        pvVar1 = (void *)(*piVar6 + iVar2 * 4);
        _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar3 * 4);
      }
      piVar4 = (int *)(*piVar6 + iVar2 * 4);
    }
    else {
      if (*(int *)(param_1 + 0x108) < *(int *)(param_1 + 0x110) + 1) {
        FUN_10227a50((*(int *)(param_1 + 0x110) - *(int *)(param_1 + 0x108)) + 1);
      }
      *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
      pvVar1 = (void *)*piVar6;
      iVar2 = *(int *)(param_1 + 0x110) + -1;
      *(void **)(param_1 + 0x114) = pvVar1;
      if (0 < iVar2) {
        _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar2 * 4);
      }
      piVar4 = (int *)*piVar6;
    }
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar5;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0xb);
  *(undefined4 *)(param_1 + 0x118) = 0;
  return;
}



void __fastcall FUN_10228910(int *param_1)

{
  undefined *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_EDI;
  int iVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  int iStack_244;
  int iStack_240;
  undefined *puStack_23c;
  int iStack_238;
  undefined4 uStack_234;
  int iStack_230;
  undefined4 uStack_22c;
  int iStack_228;
  int iStack_224;
  undefined4 uStack_220;
  undefined1 *puStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined2 uStack_20c;
  undefined2 uStack_20a;
  undefined2 uStack_208;
  undefined2 uStack_206;
  undefined4 uStack_204;
  undefined1 auStack_118 [280];
  
  RandomSeed(*(undefined4 *)(PTR_DAT_104aa844 + 0x18));
  iStack_230 = 0;
  uStack_22c = 0;
  iStack_228 = 0;
  uStack_220 = 0;
  iStack_224 = 0;
  iStack_240 = 0;
  if (-1 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      piVar3 = (int *)FUN_1015b0a0(iStack_240);
      if ((piVar3 != (int *)0x0) && (cVar2 = (**(code **)(*piVar3 + 0x214))(), cVar2 != '\0')) {
        cVar2 = (**(code **)(piVar3[2] + 0x20))();
        if ((cVar2 == '\0') && (iVar4 = (**(code **)(*piVar3 + 0x128))(), iVar4 == 2)) {
          iVar4 = RandomInt(0,100);
          if (iVar4 < 0x32) {
            iStack_244 = (**(code **)(piVar3[2] + 0x24))();
            iVar4 = iStack_224;
          }
          else {
            iStack_244 = (**(code **)(piVar3[2] + 0x24))();
            iVar4 = 0;
          }
          FUN_100608e0(iVar4,&iStack_244);
        }
      }
      iStack_240 = iStack_240 + 1;
    } while (iStack_240 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  do {
    iVar4 = 0;
    if (param_1[0x44] == 0) {
      FUN_10228810();
    }
    iVar9 = *(int *)param_1[0x41];
    if (0 < param_1[0x44] + -1) {
      _memmove((void *)param_1[0x41],(void *)(param_1[0x41] + 4),(param_1[0x44] + -1) * 4);
    }
    param_1[0x44] = param_1[0x44] + -1;
    puStack_23c = &DAT_104bff58 + iVar9 * 0xc;
    iStack_240 = 0;
    uStack_218 = 0;
    uStack_214 = 0;
    uStack_210 = 0;
    uStack_20c = 0xffff;
    uStack_20a = 0;
    uStack_208 = 0xffff;
    uStack_206 = 0xffff;
    uStack_204 = 0;
    puStack_21c = &LAB_102276f0;
    if ((&DAT_104bff5c)[iVar9 * 0xc] == '\0') {
      puStack_21c = &LAB_101b43d0;
    }
    iStack_244 = 0;
    if (0 < iStack_224) {
      iStack_244 = iStack_224;
      do {
        uVar5 = FUN_1015b0a0(*(undefined4 *)(iStack_230 + iVar4 * 4));
        iVar6 = FUN_101bbdb0(uVar5);
        iStack_238 = FUN_10227710(iVar6,iVar9);
        if (iStack_240 < iStack_238) {
          iStack_240 = iStack_238;
        }
        uStack_234 = (**(code **)(*(int *)(iVar6 + 8) + 0x24))();
        FUN_101b6520(&iStack_238,&uStack_234);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iStack_224);
      if (iStack_240 != 0) {
LAB_10228b2b:
        puVar1 = puStack_23c;
        (**(code **)(*param_1 + 800))("HighlightTitle",*(undefined4 *)(puStack_23c + 8));
        uVar5 = FUN_101d2aa0(&uStack_208,"%s_Desc",*(undefined4 *)(puVar1 + 8));
        (**(code **)(*param_1 + 800))("PlayerAwardDescription",uVar5);
        uVar7 = FUN_10228410();
        iVar9 = 1;
        iVar4 = unaff_EDI + 1;
        if (1 < iVar4) {
          do {
            iVar6 = (uVar7 & 0xffff) * 0x10 + iStack_228;
            iStack_244 = *(int *)(iVar6 + 8);
            uVar5 = FUN_1015b0a0(*(undefined4 *)(iVar6 + 0xc));
            iVar6 = FUN_101bbdb0(uVar5);
            if (iVar9 == 1) {
              uVar13 = 0;
              pTVar12 = &CIconPanel::RTTI_Type_Descriptor;
              pTVar11 = &vgui::Panel::RTTI_Type_Descriptor;
              uVar10 = 0;
              uVar5 = FUN_102d3b10("HeroPortrait",0);
              iVar8 = ___RTDynamicCast(uVar5,uVar10,pTVar11,pTVar12,uVar13);
              if (iVar8 != 0) {
                uVar5 = FUN_101ffc10(*(undefined4 *)(iVar6 + 0x17d4));
                FUN_101b7270(uVar5);
              }
            }
            uVar5 = FUN_101d2aa0(&uStack_210,"Player%dName",iVar9);
            iVar6 = *param_1;
            uVar10 = FUN_10057920();
            (**(code **)(iVar6 + 800))(uVar5,uVar10);
            uVar5 = FUN_101d2aa0(&uStack_218,&DAT_1038254c,iVar4);
            uVar10 = FUN_101d2aa0(auStack_118,"Player%dScore",iVar9);
            (**(code **)(*param_1 + 800))(uVar10,uVar5);
            uVar7 = FUN_102284c0(uVar7 & 0xffff);
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar4);
        }
        FUN_101b5c60();
        param_1[0x46] = param_1[0x46] + 1;
        if ((-1 < iStack_238) && (iStack_240 != 0)) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_240);
        }
        return;
      }
    }
    if (puStack_23c[5] == '\0') goto LAB_10228b2b;
    FUN_101b5c60();
  } while( true );
}



void __fastcall FUN_10228ce0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/TakeoverSurvivorBar.res",0,0);
  FUN_1022c8a0(uVar1);
  return;
}



void __thiscall FUN_10228d10(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = (int *)(param_1 + -400);
  cVar2 = FUN_102d0270();
  if (cVar2 != (char)param_2) {
    (**(code **)(*piVar1 + 0x7c))(param_2);
    (**(code **)(*piVar1 + 0x208))(0);
    (**(code **)(*piVar1 + 0x20c))(0);
    if ((char)param_2 != '\0') {
      (**(code **)(*piVar1 + 0x300))("Resource/UI/TakeoverSurvivorBar.res",0,0);
      (**(code **)(*piVar1 + 0xf4))(0,1);
    }
  }
  return;
}



void FUN_10228d80(void)

{
  FUN_10228e00();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10228d90(void)

{
  if ((_DAT_10548d34 & 1) == 0) {
    _DAT_10548d34 = _DAT_10548d34 | 1;
    DAT_10548d30 = FUN_102dc8c0("CTakeoverBar");
    return DAT_10548d30;
  }
  return DAT_10548d30;
}



void FUN_10228dc0(void)

{
  FUN_102e28e0("CTakeoverBar");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10228dd0(void)

{
  if ((_DAT_10548d40 & 1) == 0) {
    _DAT_10548d40 = _DAT_10548d40 | 1;
    DAT_10548d3c = FUN_102dc900("CTakeoverBar");
    return DAT_10548d3c;
  }
  return DAT_10548d3c;
}



undefined4 * __thiscall FUN_10228e00(undefined4 *param_1,byte param_2)

{
  *param_1 = CTakeoverBar::vftable;
  param_1[100] = CTakeoverBar::vftable;
  FUN_1022cac0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10228e30(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  piVar2 = (int *)thunk_FUN_100579a0();
  if (piVar2 != (int *)0x0) {
    if (((*(char *)((int)piVar2 + 0x8b) == '\0') &&
        (iVar3 = (**(code **)(*piVar2 + 0x128))(), iVar3 == 2)) &&
       (piVar2[0x5f5] == *(int *)(param_1 + 0x24))) {
                    // WARNING: Could not recover jumptable at 0x10228e7c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)(param_1 + -400) + 0x374))();
      return;
    }
    fVar5 = (float10)FUN_100c8250();
    if ((float10)*(float *)(param_1 + 0x20) < fVar5) {
      if (*(char *)((int)piVar2 + 0x8b) == '\0') {
                    // WARNING: Could not recover jumptable at 0x10228eb1. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(int *)(param_1 + -400) + 0x374))();
        return;
      }
      piVar4 = (int *)FUN_101db4c0();
      if ((piVar4 == (int *)0x0) ||
         ((cVar1 = (**(code **)(*piVar4 + 0x3d8))(), cVar1 == '\0' && (piVar4 != piVar2)))) {
                    // WARNING: Could not recover jumptable at 0x10228ee7. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(int *)(param_1 + -400) + 0x374))();
        return;
      }
    }
  }
  return;
}



int __fastcall FUN_10228ef0(int param_1)

{
  float10 fVar1;
  int *piVar2;
  int iVar3;
  undefined2 extraout_var;
  float10 fVar4;
  
  piVar2 = (int *)thunk_FUN_100579a0();
  iVar3 = 0;
  if (piVar2 != (int *)0x0) {
    if (*(char *)((int)piVar2 + 0x8b) == '\0') {
      iVar3 = (**(code **)(*piVar2 + 0x128))();
      if ((iVar3 == 2) && (iVar3 = piVar2[0x5f5], iVar3 == *(int *)(param_1 + 0x24)))
      goto LAB_10228f24;
    }
    fVar4 = (float10)FUN_100c8250();
    fVar1 = (float10)*(float *)(param_1 + 0x20);
    iVar3 = CONCAT22(extraout_var,
                     (ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                     (ushort)(fVar4 == fVar1) << 0xe);
    if (fVar4 >= fVar1 && (fVar4 == fVar1) == 0) {
LAB_10228f24:
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
  }
  return iVar3;
}



undefined4 * __thiscall FUN_10228f50(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1022c900(param_2,"takeover_survivor_bar");
  *param_1 = CTakeoverBar::vftable;
  param_1[100] = CTakeoverBar::vftable;
  if (DAT_10548d2c == '\0') {
    DAT_10548d2c = '\x01';
    iVar1 = FUN_102dc8c0("CTakeoverBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10228cd0;
    uVar2 = FUN_102dc8c0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548d38 == '\0') {
    DAT_10548d38 = '\x01';
    iVar1 = FUN_102e28e0("CTakeoverBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10228cd0;
    uVar2 = FUN_102e28e0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548d39 == '\0') {
    DAT_10548d39 = '\x01';
    iVar1 = FUN_102dc900("CTakeoverBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10228cd0;
    uVar2 = FUN_102dc900("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_2 = 0xbf800000;
  param_1[0x6a] = CountdownTimer::vftable;
  FUN_1000e5a0(&param_2);
  param_2 = 0;
  FUN_1000e4f0(&param_2);
  param_1[0x6d] = 4;
  FUN_102e9590("Resource/UI/TakeoverSurvivorBar.res",0,0);
  return param_1;
}



void __thiscall FUN_10229070(int param_1,float param_2)

{
  undefined4 uVar1;
  float10 fVar2;
  int local_4;
  
  local_4 = param_1;
  uVar1 = FUN_102c7ae0("character",0);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  local_4 = 0x40a00000;
  fVar2 = (float10)FUN_100c8250();
  param_2 = (float)(fVar2 + (float10)5.0);
  FUN_1000e5a0(&param_2);
  FUN_1000e4f0(&local_4);
  return;
}



void __fastcall FUN_10229100(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar3 = (int *)(param_1 + 0x170);
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 == (int *)0x0) {
LAB_10229134:
      iVar2 = FUN_10001310(0x14);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_10226530(*(undefined4 *)(param_1 + 0x19c),iVar4,*(undefined4 *)(param_1 + 0x1a4)
                            );
      }
      *piVar3 = iVar2;
    }
    else if ((piVar1[1] != *(int *)(param_1 + 0x19c)) || (*piVar1 != *(int *)(param_1 + 0x1a4))) {
      FUN_100012f0(piVar1);
      goto LAB_10229134;
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
    if (3 < iVar4) {
      return;
    }
  } while( true );
}



void __fastcall FUN_10229190(int param_1)

{
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_10245e20();
  if (*(int *)(param_1 + 0x100) != 0) {
    FUN_102d0100(&local_4,&local_8);
    FUN_102d0130(0,0,local_4,local_8);
  }
  return;
}



void __fastcall FUN_102291e0(int *param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 uStack_8;
  
  (**(code **)(*(int *)param_1[0x40] + 0x3a0))();
  cVar1 = (**(code **)(*(int *)param_1[0x40] + 0x398))();
  if (cVar1 == '\0') {
    cVar2 = (**(code **)(*(int *)param_1[0x40] + 0x394))();
    uStack_8 = 1;
    if (cVar2 != '\0') goto LAB_1022922f;
  }
  uStack_8 = 0;
LAB_1022922f:
  cVar2 = 'T';
  (**(code **)(*param_1 + 0x338))("Armed",uStack_8);
  (**(code **)(*param_1 + 0x338))("Depressed",unaff_EBX);
  if ((cVar2 == '\0') && (cVar1 == '\0')) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  (**(code **)(*param_1 + 0x338))("Normal",uVar3);
  return;
}



void __thiscall FUN_10229290(int *param_1,undefined4 param_2)

{
  FUN_102f9c50(param_2);
  (**(code **)(*param_1 + 0x108))(0);
  (**(code **)(*param_1 + 0x104))(0);
  return;
}



void FUN_102292c0(void)

{
  FUN_102f9390();
  FUN_102291e0();
  return;
}



void FUN_102292e0(void)

{
  FUN_102fa0b0();
  FUN_102291e0();
  return;
}



void FUN_10229300(undefined4 param_1)

{
  FUN_102f93c0(param_1);
  FUN_102291e0();
  return;
}



void FUN_10229320(undefined4 param_1)

{
  FUN_102fa0d0(param_1);
  FUN_102291e0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10229340(void)

{
  if ((_DAT_10548d74 & 1) == 0) {
    _DAT_10548d74 = _DAT_10548d74 | 1;
    DAT_10548d70 = FUN_102dc8c0("RoundedButton");
    return DAT_10548d70;
  }
  return DAT_10548d70;
}



void FUN_10229370(void)

{
  FUN_102e28e0("RoundedButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10229380(void)

{
  if ((_DAT_10548d80 & 1) == 0) {
    _DAT_10548d80 = _DAT_10548d80 | 1;
    DAT_10548d7c = FUN_102dc900("RoundedButton");
    return DAT_10548d7c;
  }
  return DAT_10548d7c;
}



undefined4 * __thiscall FUN_102293b0(undefined4 *param_1,byte param_2)

{
  *param_1 = RoundedButton::vftable;
  FUN_102f8df0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102293e0(int *param_1)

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
  
  FUN_102d0100(local_c,local_10);
  cVar1 = (**(code **)(*param_1 + 0x394))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3a8))();
    if (cVar1 != '\0') {
      iVar3 = param_1[0x65];
      goto LAB_1022943f;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x394))();
  if (cVar1 == '\0') {
    iVar3 = param_1[0x61];
  }
  else {
    iVar3 = param_1[99];
  }
LAB_1022943f:
  (**(code **)(*DAT_105831a8 + 0x94))(auStack_4,auStack_8);
  FUN_10229100();
  uVar2 = param_1[0x67] - 1U | param_1[0x67] - 1U >> 1;
  uVar2 = uVar2 | uVar2 >> 2;
  uVar2 = uVar2 | uVar2 >> 4;
  uVar2 = uVar2 | uVar2 >> 8;
  iVar5 = (uVar2 >> 0x10 | uVar2) + 1;
  FUN_102260a0(unaff_EBX - iVar5,0,iVar3);
  FUN_102260a0(unaff_EBX - iVar5,unaff_ESI - iVar5,iVar3);
  FUN_102260a0(0,unaff_ESI - iVar5,iVar3);
  FUN_102260a0(0,0,iVar3);
  iVar3 = param_1[0x67];
  iVar4 = unaff_ESI - param_1[0x69];
  (**(code **)(*DAT_105831a8 + 0x30))(iVar3,param_1[0x69],unaff_EBX - iVar3,iVar4);
  iVar5 = param_1[0x67];
  iVar4 = iVar4 - iVar5;
  (**(code **)(*DAT_105831a8 + 0x30))(param_1[0x69],iVar5,iVar5,iVar4);
  iVar5 = param_1[0x67];
  (**(code **)(*DAT_105831a8 + 0x30))(iVar3 - iVar5,iVar5,iVar3 - param_1[0x69],iVar4 - iVar5);
  return;
}



void __fastcall FUN_10229560(int *param_1)

{
  char cVar1;
  uint uVar2;
  int unaff_EBX;
  int unaff_ESI;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  FUN_102d0100(local_c,local_10);
  cVar1 = (**(code **)(*param_1 + 0x394))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3a8))();
    if (cVar1 != '\0') {
      iVar4 = param_1[100];
      goto LAB_102295bf;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x394))();
  if (cVar1 == '\0') {
    iVar4 = param_1[0x60];
  }
  else {
    iVar4 = param_1[0x62];
  }
LAB_102295bf:
  puVar5 = auStack_4;
  (**(code **)(*DAT_105831a8 + 0x94))(puVar5,auStack_8);
  FUN_10229100();
  uVar2 = param_1[0x67] - 1U | param_1[0x67] - 1U >> 1;
  uVar2 = uVar2 | uVar2 >> 2;
  uVar2 = uVar2 | uVar2 >> 4;
  uVar2 = uVar2 | uVar2 >> 8;
  iVar3 = (uVar2 >> 0x10 | uVar2) + 1;
  FUN_10226120(unaff_EBX - iVar3,0,iVar4);
  FUN_10226120(unaff_EBX - iVar3,unaff_ESI - iVar3,iVar4);
  FUN_10226120(0,unaff_ESI - iVar3,iVar4);
  FUN_10226120(0,0,iVar4);
  iVar4 = param_1[0x69];
  (**(code **)(*DAT_105831a8 + 0x30))(param_1[0x67],0,unaff_EBX - param_1[0x67],iVar4);
  iVar3 = param_1[0x67];
  (**(code **)(*DAT_105831a8 + 0x30))(iVar3,iVar4 - param_1[0x69],(int)puVar5 - iVar3,iVar4);
  iVar4 = iVar4 - param_1[0x67];
  (**(code **)(*DAT_105831a8 + 0x30))(0,param_1[0x67],param_1[0x69],iVar4);
  (**(code **)(*DAT_105831a8 + 0x30))
            (iVar3 - param_1[0x69],param_1[0x67],iVar3,iVar4 - param_1[0x67]);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10229700(void)

{
  if ((_DAT_10548d8c & 1) == 0) {
    _DAT_10548d8c = _DAT_10548d8c | 1;
    DAT_10548d88 = FUN_102dc8c0("MultiPanelButton");
    return DAT_10548d88;
  }
  return DAT_10548d88;
}



void FUN_10229730(void)

{
  FUN_102e28e0("MultiPanelButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10229740(void)

{
  if ((_DAT_10548d98 & 1) == 0) {
    _DAT_10548d98 = _DAT_10548d98 | 1;
    DAT_10548d94 = FUN_102dc900("MultiPanelButton");
    return DAT_10548d94;
  }
  return DAT_10548d94;
}



undefined4 * __thiscall FUN_10229770(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e69c0(param_2,param_3);
  *param_1 = MultiPanelButton::vftable;
  if (DAT_10548d84 == '\0') {
    DAT_10548d84 = '\x01';
    iVar1 = FUN_102dc8c0("MultiPanelButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10229170;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548d90 == '\0') {
    DAT_10548d90 = '\x01';
    iVar1 = FUN_102e28e0("MultiPanelButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10229170;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548d91 == '\0') {
    DAT_10548d91 = '\x01';
    iVar1 = FUN_102dc900("MultiPanelButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10229170;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102d06f0("ClientScheme");
  param_1[0x40] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_10229850(undefined4 *param_1,byte param_2)

{
  *param_1 = MultiPanelButton::vftable;
  FUN_102e66c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10229880(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102fa5c0(param_2,param_3,&DAT_10372001,0,0);
  *param_1 = MultiButton::vftable;
  if (DAT_10548d9c == '\0') {
    DAT_10548d9c = '\x01';
    iVar1 = FUN_102dc8c0("MultiButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10229180;
    uVar2 = FUN_102dc8c0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548d9d == '\0') {
    DAT_10548d9d = '\x01';
    iVar1 = FUN_102e28e0("MultiButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10229180;
    uVar2 = FUN_102e28e0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548d9e == '\0') {
    DAT_10548d9e = '\x01';
    iVar1 = FUN_102dc900("MultiButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10229180;
    uVar2 = FUN_102dc900("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102d06f0("ClientScheme");
  param_1[0x5c] = param_2;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10229960(void)

{
  if ((_DAT_10548da4 & 1) == 0) {
    _DAT_10548da4 = _DAT_10548da4 | 1;
    DAT_10548da0 = FUN_102dc8c0("MultiButton");
    return DAT_10548da0;
  }
  return DAT_10548da0;
}



void FUN_10229990(void)

{
  FUN_102e28e0("MultiButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102299a0(void)

{
  if ((_DAT_10548dac & 1) == 0) {
    _DAT_10548dac = _DAT_10548dac | 1;
    DAT_10548da8 = FUN_102dc900("MultiButton");
    return DAT_10548da8;
  }
  return DAT_10548da8;
}



void __thiscall FUN_102299d0(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char *pcStack_38;
  undefined4 uStack_34;
  char **ppcStack_30;
  char *pcStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  char *pcStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  char *pcStack_14;
  undefined4 uStack_10;
  
  piVar2 = param_2;
  uStack_10 = param_2;
  pcStack_14 = (char *)0x102299df;
  FUN_102f9c50();
  param_2 = (int *)0xffffffff;
  uStack_10 = (int *)0xffffffff;
  pcStack_14 = "RoundedButton.FgColor";
  puStack_18 = &param_2;
  uStack_1c = 0x10229a09;
  piVar1 = (int *)(**(code **)(*piVar2 + 0x14))();
  param_1[0x60] = *piVar1;
  uStack_1c = 0xff000000;
  pcStack_20 = "RoundedButton.BgColor";
  iStack_24 = (int)register0x00000010 + -8;
  uStack_28 = 0x10229a3c;
  piVar1 = (int *)(**(code **)(*piVar2 + 0x14))();
  param_1[0x61] = *piVar1;
  pcStack_14 = (char *)0xffffffff;
  uStack_28 = 0xffffffff;
  pcStack_2c = "RoundedButton.ArmedFgColor";
  ppcStack_30 = &pcStack_14;
  uStack_34 = 0x10229a6c;
  piVar1 = (int *)(**(code **)(*piVar2 + 0x14))();
  param_1[0x62] = *piVar1;
  pcStack_20 = (char *)0xff000000;
  uStack_34 = 0xff000000;
  pcStack_38 = "RoundedButton.ArmedBgColor";
  piVar1 = (int *)(**(code **)(*piVar2 + 0x14))(&pcStack_20);
  param_1[99] = *piVar1;
  pcStack_2c = (char *)0xffffffff;
  piVar1 = (int *)(**(code **)(*piVar2 + 0x14))
                            (&pcStack_2c,"RoundedButton.DepressedFgColor",0xffffffff);
  param_1[100] = *piVar1;
  pcStack_38 = (char *)0xff000000;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x14))
                            (&pcStack_38,"RoundedButton.DepressedBgColor",0xff000000);
  param_1[0x65] = *piVar2;
  (**(code **)(*param_1 + 0x3a4))(0);
  return;
}



void __thiscall FUN_10229b40(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  FUN_102e60f0(param_2);
  uVar1 = FUN_102c87e0("buttonName","button");
  if (param_1[0x40] == 0) {
    iVar2 = FUN_10001310(0x174);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_10229880(param_1,uVar1);
    }
    param_1[0x40] = iVar2;
  }
  pcVar3 = (char *)FUN_102c87e0("panelResourceFilename",0);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    iVar2 = FUN_102c7970("panels",0);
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
  (**(code **)(*param_1 + 0x300))(pcVar3,0,iVar2);
  (**(code **)(*(int *)param_1[0x40] + 0x150))(param_2);
  FUN_102cffa0(uVar1);
  (**(code **)(*(int *)param_1[0x40] + 0x108))(0);
  (**(code **)(*(int *)param_1[0x40] + 0x104))(0);
  FUN_102291e0();
  return;
}



void FUN_10229c30(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548db0 == '\0') {
    DAT_10548db0 = '\x01';
    iVar1 = FUN_102e28e0("RoundedButton");
    local_18 = "corner_radius";
    local_14 = "m_cornerRadius";
    local_10 = &DAT_1038a070;
    local_c = &DAT_1038bff4;
    local_4 = &LAB_102290e0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10229c90(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548db1 == '\0') {
    DAT_10548db1 = '\x01';
    iVar1 = FUN_102e28e0("RoundedButton");
    local_18 = "border_width";
    local_14 = "m_borderWidth";
    local_10 = &DAT_1038a070;
    local_c = &DAT_10389cb8;
    local_4 = &LAB_102290f0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall
FUN_10229cf0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102fa5c0(param_2,param_3,param_4,param_5,param_6);
  *param_1 = RoundedButton::vftable;
  if (DAT_10548d6c == '\0') {
    DAT_10548d6c = '\x01';
    iVar1 = FUN_102dc8c0("RoundedButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102290d0;
    uVar2 = FUN_102dc8c0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548d78 == '\0') {
    DAT_10548d78 = '\x01';
    iVar1 = FUN_102e28e0("RoundedButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102290d0;
    uVar2 = FUN_102e28e0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548d79 == '\0') {
    DAT_10548d79 = '\x01';
    iVar1 = FUN_102dc900("RoundedButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102290d0;
    uVar2 = FUN_102dc900("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  FUN_10229c30();
  FUN_10229c90();
  FUN_102d06f0("ClientScheme");
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  return param_1;
}



int * __fastcall FUN_10229e80(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = 4;
  if (DAT_104ecbc0 != 0) {
    iVar3 = 0;
    do {
      cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(iVar3);
      if (((cVar1 != '\0') &&
          (iVar2 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x34))(iVar3), iVar2 == 3)) &&
         (cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x18))(iVar3), cVar1 == '\0')) {
        *param_1 = *param_1 + -1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x21);
  }
  return param_1;
}



void __thiscall FUN_10229f10(int *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = __stricmp(param_2,"survivor");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x374))();
    piVar2 = (int *)FUN_101b2fb0();
    (**(code **)(*piVar2 + 8))("team_survivor",1);
    return;
  }
  iVar1 = __stricmp(param_2,"infected");
  if (iVar1 == 0) {
                    // WARNING: Could not recover jumptable at 0x10229f77. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*DAT_104f319c + 0x1c))();
    return;
  }
  FUN_1022c860(param_2);
  return;
}



void __fastcall FUN_10229f90(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/TeamMenu.res",0,0);
  FUN_1022c8a0(uVar1);
  return;
}



void thunk_FUN_102d0a70(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c8550("KeyCodePressed",&DAT_103c0ee4,param_1);
  FUN_102d0640(uVar2);
  return;
}



void __thiscall FUN_10229fe0(int *param_1,undefined4 param_2)

{
  FUN_102db850(param_2);
  (**(code **)(*param_1 + 0x114))(0);
  (**(code **)(*param_1 + 0x108))(0);
  param_1[0x41] = -1;
  return;
}



void __fastcall FUN_1022a020(int param_1)

{
  int iVar1;
  
  (**(code **)(*(int *)(param_1 + -400) + 0xf4))(1,1);
  iVar1 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x100) = 0;
  *(undefined4 *)(iVar1 + 0x104) = 0xffffffff;
  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x100) = 1;
  *(undefined4 *)(iVar1 + 0x104) = 0xffffffff;
  iVar1 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(iVar1 + 0x100) = 2;
  *(undefined4 *)(iVar1 + 0x104) = 0xffffffff;
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(iVar1 + 0x100) = 3;
  *(undefined4 *)(iVar1 + 0x104) = 0xffffffff;
  return;
}



void __fastcall FUN_1022a090(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/InfectedTeamMenu.res",0,0);
  FUN_1022c8a0(uVar1);
  return;
}



void __fastcall FUN_1022a0c0(int param_1)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = FUN_102c7ae0("teamNumber",0);
  pcVar1 = *(code **)(*(int *)(param_1 + -400) + 800);
  if (iVar2 == 2) {
    (*pcVar1)("FullTitle","#L4D_s_team_full_title");
    pcVar3 = "#L4D_s_team_full_subtitle";
  }
  else {
    (*pcVar1)("FullTitle","#L4D_pz_team_full_title");
    pcVar3 = "#L4D_pz_team_full_subtitle";
  }
  (**(code **)(*(int *)(param_1 + -400) + 800))("FullLabel",pcVar3);
  return;
}



void __fastcall FUN_1022a130(int *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/TeamFullMenu.res",0,0);
  FUN_1022c8a0(uVar2);
  (**(code **)(*param_1 + 0x338))("SurvivorBackground",param_1[0x6a] == 2);
  (**(code **)(*param_1 + 0x338))("InfectedBackground",param_1[0x6a] == 3);
  if (param_1[0x6a] == 2) {
    (**(code **)(*param_1 + 800))("FullTitle","#L4D_s_team_full_title");
    pcVar1 = "#L4D_s_team_full_subtitle";
  }
  else {
    if (param_1[0x6a] != 3) {
      (**(code **)(*param_1 + 800))("FullTitle","#L4D_both_team_full_title");
      (**(code **)(*param_1 + 800))("FullLabel","#L4D_both_team_full_subtitle");
      uVar2 = 0;
      goto LAB_1022a209;
    }
    (**(code **)(*param_1 + 800))("FullTitle","#L4D_pz_team_full_title");
    pcVar1 = "#L4D_pz_team_full_subtitle";
  }
  (**(code **)(*param_1 + 800))("FullLabel",pcVar1);
  uVar2 = 1;
LAB_1022a209:
  (**(code **)(*param_1 + 0x338))("Spectate",uVar2);
  return;
}



void __fastcall FUN_1022a220(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102c7ae0("teamNumber",0);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  (**(code **)(*(int *)(param_1 + -400) + 0xf4))(0,1);
  return;
}



void FUN_1022a250(void)

{
  FUN_1022a7c0();
  return;
}



void FUN_1022a260(void)

{
  FUN_1022ab30();
  return;
}



void FUN_1022a270(void)

{
  FUN_1022a9b0();
  return;
}



void FUN_1022a280(void)

{
  FUN_1022a540();
  return;
}



undefined4 __fastcall FUN_1022a290(int param_1)

{
  if ((*(int *)(param_1 + 0xc) == 0) && (*(int *)(param_1 + 0x20) == 0)) {
    return 1;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022a2b0(void)

{
  if ((_DAT_10548db8 & 1) == 0) {
    _DAT_10548db8 = _DAT_10548db8 | 1;
    DAT_10548db4 = FUN_102dc8c0("CTerrorTeamMenu");
    return DAT_10548db4;
  }
  return DAT_10548db4;
}



void FUN_1022a2e0(void)

{
  FUN_102e28e0("CTerrorTeamMenu");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022a2f0(void)

{
  if ((_DAT_10548dc4 & 1) == 0) {
    _DAT_10548dc4 = _DAT_10548dc4 | 1;
    DAT_10548dc0 = FUN_102dc900("CTerrorTeamMenu");
    return DAT_10548dc0;
  }
  return DAT_10548dc0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022a320(void)

{
  if ((_DAT_10548dd0 & 1) == 0) {
    _DAT_10548dd0 = _DAT_10548dd0 | 1;
    DAT_10548dcc = FUN_102dc8c0("CSurvivorTeamMenu");
    return DAT_10548dcc;
  }
  return DAT_10548dcc;
}



void FUN_1022a350(void)

{
  FUN_102e28e0("CSurvivorTeamMenu");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022a360(void)

{
  if ((_DAT_10548ddc & 1) == 0) {
    _DAT_10548ddc = _DAT_10548ddc | 1;
    DAT_10548dd8 = FUN_102dc900("CSurvivorTeamMenu");
    return DAT_10548dd8;
  }
  return DAT_10548dd8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022a390(void)

{
  if ((_DAT_10548de8 & 1) == 0) {
    _DAT_10548de8 = _DAT_10548de8 | 1;
    DAT_10548de4 = FUN_102dc8c0("CInfectedTeamMenu");
    return DAT_10548de4;
  }
  return DAT_10548de4;
}



void FUN_1022a3c0(void)

{
  FUN_102e28e0("CInfectedTeamMenu");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022a3d0(void)

{
  if ((_DAT_10548df4 & 1) == 0) {
    _DAT_10548df4 = _DAT_10548df4 | 1;
    DAT_10548df0 = FUN_102dc900("CInfectedTeamMenu");
    return DAT_10548df0;
  }
  return DAT_10548df0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022a400(void)

{
  if ((_DAT_10548e00 & 1) == 0) {
    _DAT_10548e00 = _DAT_10548e00 | 1;
    DAT_10548dfc = FUN_102dc8c0("CTeamFullMenu");
    return DAT_10548dfc;
  }
  return DAT_10548dfc;
}



void FUN_1022a430(void)

{
  FUN_102e28e0("CTeamFullMenu");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022a440(void)

{
  if ((_DAT_10548e0c & 1) == 0) {
    _DAT_10548e0c = _DAT_10548e0c | 1;
    DAT_10548e08 = FUN_102dc900("CTeamFullMenu");
    return DAT_10548e08;
  }
  return DAT_10548e08;
}



undefined4 * __thiscall FUN_1022a470(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1022c900(param_2,&DAT_10397410);
  *param_1 = CTerrorTeamMenu::vftable;
  param_1[100] = CTerrorTeamMenu::vftable;
  if (DAT_10548db2 == '\0') {
    DAT_10548db2 = '\x01';
    iVar1 = FUN_102dc8c0("CTerrorTeamMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10229e40;
    uVar2 = FUN_102dc8c0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548dbc == '\0') {
    DAT_10548dbc = '\x01';
    iVar1 = FUN_102e28e0("CTerrorTeamMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10229e40;
    uVar2 = FUN_102e28e0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548dbd == '\0') {
    DAT_10548dbd = '\x01';
    iVar1 = FUN_102dc900("CTerrorTeamMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10229e40;
    uVar2 = FUN_102dc900("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



undefined4 * __thiscall FUN_1022a540(undefined4 *param_1,byte param_2)

{
  *param_1 = CTerrorTeamMenu::vftable;
  param_1[100] = CTerrorTeamMenu::vftable;
  FUN_1022cac0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1022a570(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e69c0(param_2,param_3);
  *param_1 = CSurvivorTeamPlayerPanel::vftable;
  if (DAT_10548e10 == '\0') {
    DAT_10548e10 = '\x01';
    iVar1 = FUN_102dc8c0("CSurvivorTeamPlayerPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10229fc0;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548e11 == '\0') {
    DAT_10548e11 = '\x01';
    iVar1 = FUN_102e28e0("CSurvivorTeamPlayerPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10229fc0;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548e12 == '\0') {
    DAT_10548e12 = '\x01';
    iVar1 = FUN_102dc900("CSurvivorTeamPlayerPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10229fc0;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x40] = 4;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022a640(void)

{
  if ((_DAT_10548e18 & 1) == 0) {
    _DAT_10548e18 = _DAT_10548e18 | 1;
    DAT_10548e14 = FUN_102dc8c0("CSurvivorTeamPlayerPanel");
    return DAT_10548e14;
  }
  return DAT_10548e14;
}



void FUN_1022a670(void)

{
  FUN_102e28e0("CSurvivorTeamPlayerPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022a680(void)

{
  if ((_DAT_10548e20 & 1) == 0) {
    _DAT_10548e20 = _DAT_10548e20 | 1;
    DAT_10548e1c = FUN_102dc900("CSurvivorTeamPlayerPanel");
    return DAT_10548e1c;
  }
  return DAT_10548e1c;
}



undefined4 * __thiscall FUN_1022a6b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_1022c900(param_2,param_3);
  *param_1 = CSurvivorTeamMenu::vftable;
  param_1[100] = CSurvivorTeamMenu::vftable;
  if (DAT_10548dc8 == '\0') {
    DAT_10548dc8 = '\x01';
    iVar1 = FUN_102dc8c0("CSurvivorTeamMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10229e50;
    uVar2 = FUN_102dc8c0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548dd4 == '\0') {
    DAT_10548dd4 = '\x01';
    iVar1 = FUN_102e28e0("CSurvivorTeamMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10229e50;
    uVar2 = FUN_102e28e0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548dd5 == '\0') {
    DAT_10548dd5 = '\x01';
    iVar1 = FUN_102dc900("CSurvivorTeamMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10229e50;
    uVar2 = FUN_102dc900("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = 0;
  puVar4 = param_1 + 0x6a;
  do {
    iVar3 = FUN_10001310(0x108);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_1009e470("SurvivorPanel%d",iVar1 + 1);
      uVar2 = FUN_1022a570(param_1,uVar2);
    }
    *puVar4 = uVar2;
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 4);
  return param_1;
}



undefined4 * __thiscall FUN_1022a7c0(undefined4 *param_1,byte param_2)

{
  *param_1 = CSurvivorTeamMenu::vftable;
  param_1[100] = CSurvivorTeamMenu::vftable;
  FUN_1022cac0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1022a7f0(int *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 0x48))();
  iVar2 = __stricmp(pcVar1,"class_survivor");
  uVar3 = 0;
  if (iVar2 == 0) {
    pcVar1 = "Resource/UI/SurvivorClassMenu.res";
  }
  else {
    pcVar1 = "Resource/UI/SurvivorTeamMenu.res";
  }
  (**(code **)(*param_1 + 0x300))(pcVar1,0,0);
  FUN_1022c8a0(uVar3);
  (**(code **)(*param_1 + 0x114))(0);
  (**(code **)(*param_1 + 0x108))(0);
  return;
}



void __thiscall FUN_1022a860(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_101ffc50(param_2);
  if (iVar1 != 4) {
    iVar1 = *DAT_104f319c;
    uVar2 = FUN_1009e470("jointeam Survivor %s\n",param_2);
    (**(code **)(iVar1 + 0x1c))(uVar2);
    return;
  }
  iVar1 = __stricmp(param_2,"spectate");
  if (iVar1 == 0) {
    (**(code **)(*DAT_104f319c + 0x1c))("jointeam Spectator\n");
    (**(code **)(*param_1 + 0x374))();
    return;
  }
  FUN_1022c860(param_2);
  return;
}



undefined4 * __thiscall FUN_1022a8e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1022c900(param_2,param_3);
  *param_1 = CInfectedTeamMenu::vftable;
  param_1[100] = CInfectedTeamMenu::vftable;
  if (DAT_10548de0 == '\0') {
    DAT_10548de0 = '\x01';
    iVar1 = FUN_102dc8c0("CInfectedTeamMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10229e60;
    uVar2 = FUN_102dc8c0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548dec == '\0') {
    DAT_10548dec = '\x01';
    iVar1 = FUN_102e28e0("CInfectedTeamMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10229e60;
    uVar2 = FUN_102e28e0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548ded == '\0') {
    DAT_10548ded = '\x01';
    iVar1 = FUN_102dc900("CInfectedTeamMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10229e60;
    uVar2 = FUN_102dc900("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



undefined4 * __thiscall FUN_1022a9b0(undefined4 *param_1,byte param_2)

{
  *param_1 = CInfectedTeamMenu::vftable;
  param_1[100] = CInfectedTeamMenu::vftable;
  FUN_1022cac0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1022a9e0(int *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"infected");
  if (iVar1 == 0) {
                    // WARNING: Could not recover jumptable at 0x1022aa0f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*DAT_104f319c + 0x1c))();
    return;
  }
  iVar1 = __stricmp(param_2,"spectate");
  if (iVar1 == 0) {
    (**(code **)(*DAT_104f319c + 0x1c))("jointeam Spectator\n");
    (**(code **)(*param_1 + 0x374))();
    return;
  }
  FUN_1022c860(param_2);
  return;
}



undefined4 * __thiscall FUN_1022aa60(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1022c900(param_2,"team_full");
  *param_1 = CTeamFullMenu::vftable;
  param_1[100] = CTeamFullMenu::vftable;
  if (DAT_10548df8 == '\0') {
    DAT_10548df8 = '\x01';
    iVar1 = FUN_102dc8c0("CTeamFullMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10229e70;
    uVar2 = FUN_102dc8c0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548e04 == '\0') {
    DAT_10548e04 = '\x01';
    iVar1 = FUN_102e28e0("CTeamFullMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10229e70;
    uVar2 = FUN_102e28e0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548e05 == '\0') {
    DAT_10548e05 = '\x01';
    iVar1 = FUN_102dc900("CTeamFullMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10229e70;
    uVar2 = FUN_102dc900("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



undefined4 * __thiscall FUN_1022ab30(undefined4 *param_1,byte param_2)

{
  *param_1 = CTeamFullMenu::vftable;
  param_1[100] = CTeamFullMenu::vftable;
  FUN_1022cac0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1022ab60(int *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"spectate");
  if (iVar1 == 0) {
    (**(code **)(*DAT_104f319c + 0x1c))("jointeam Spectator\n");
    (**(code **)(*param_1 + 0x374))();
    return;
  }
  FUN_1022c860(param_2);
  return;
}



void __fastcall FUN_1022abb0(int *param_1)

{
  bool bVar1;
  undefined3 uVar2;
  uint3 uVar3;
  undefined1 uVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  code *pcVar10;
  undefined4 unaff_EBX;
  int iVar11;
  int *piVar12;
  undefined4 unaff_ESI;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  undefined4 uStack_340;
  int *local_33c;
  uint local_338;
  int local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined1 local_328;
  undefined4 local_324;
  undefined1 auStack_318 [12];
  undefined1 auStack_30c [244];
  undefined1 auStack_218 [12];
  undefined1 auStack_20c [12];
  undefined1 local_200 [244];
  undefined1 auStack_10c [268];
  
  uVar3 = (uint3)uStack_340;
  piVar6 = (int *)FUN_101dd980(param_1[0x40]);
  iVar11 = 0;
  if (piVar6 == (int *)0x0) {
    piVar12 = (int *)FUN_10201970(param_1[0x40]);
  }
  else {
    piVar12 = (int *)0x0;
  }
  local_33c = (int *)&DAT_10372001;
  local_32c = 0;
  local_334 = 0;
  local_324 = 100;
  local_328 = 0;
  uVar2 = (undefined3)(local_338 >> 8);
  local_338 = local_338 & 0xffffff00;
  uStack_340 = (uint)(uint3)uStack_340;
  iVar7 = ___RTDynamicCast(piVar6,0,&C_TerrorPlayer::RTTI_Type_Descriptor,
                           &C_SurvivorBot::RTTI_Type_Descriptor,0);
  if (iVar7 == 0) {
    local_330 = 0;
  }
  else {
    local_330 = *(undefined4 *)(iVar7 + 0x25a0);
  }
  if (piVar6 == (int *)0x0) {
    if (piVar12 != (int *)0x0) {
      iVar11 = 2;
      local_32c = (**(code **)(*piVar12 + 0x1b4))();
      local_334 = piVar12[0x343];
      local_324 = (**(code **)(*piVar12 + 0x1bc))();
      local_328 = *(undefined1 *)((int)piVar12 + 0xd15);
      local_33c = piVar12 + 0x346;
      local_338 = CONCAT31(uVar2,*(undefined1 *)((int)piVar12 + 0xd16));
      uStack_340 = CONCAT13((char)piVar12[0x345],uVar3);
    }
    piVar12 = local_33c;
  }
  else {
    iVar11 = 2 - (uint)(iVar7 != 0);
    local_32c = (**(code **)(*piVar6 + 0x1b4))();
    FUN_101db820();
    local_334 = FUN_10323720();
    local_324 = (**(code **)(*piVar6 + 0x1bc))();
    local_328 = (undefined1)piVar6[0x6bc];
    if ((*(char *)((int)piVar6 + 0x8b) != '\0') ||
       (local_338 = CONCAT31(uVar2,1), *(char *)((int)piVar6 + 0x19e5) == '\0')) {
      local_338 = local_338 & 0xffffff00;
    }
    piVar12 = (int *)FUN_10057920();
    uStack_340 = CONCAT13(*(char *)((int)piVar6 + 0x8b) == '\0',uVar3);
  }
  (**(code **)(*DAT_105831b4 + 0xc))(piVar12,local_200,0x100);
  if (iVar11 == 0) {
    if (param_1[0x41] != 0) {
      (**(code **)(*param_1 + 0x300))("Resource/UI/SurvivorTeamMenuAvailable.res",0,0);
    }
    param_1[0x41] = 0;
  }
  else {
    if (iVar11 == 1) {
      if (param_1[0x41] != 1) {
        (**(code **)(*param_1 + 0x300))("Resource/UI/SurvivorTeamMenuBot.res",0,0);
      }
      param_1[0x41] = 1;
      pcVar10 = *(code **)(*DAT_105831b4 + 8);
      if ((int)local_33c < 1) {
        pcVar9 = "#L4D_s_team_join_state_bot";
LAB_1022af11:
        iVar11 = (*pcVar10)(pcVar9);
        if (iVar11 == 0) goto LAB_1022af53;
        (**(code **)(*DAT_105831b4 + 0x20))(DAT_105831b4,auStack_30c,0x100,iVar11,1,auStack_20c);
      }
      else {
        iVar11 = (*pcVar10)("#L4D_s_team_join_state_bot_invalid");
        if (iVar11 == 0) goto LAB_1022af53;
        iVar7 = FUN_1009ec00(local_33c);
        if (iVar7 == 0) {
          pcVar9 = "unknown";
        }
        else {
          pcVar9 = (char *)FUN_10057920();
        }
        (**(code **)(*DAT_105831b4 + 0xc))(pcVar9,auStack_10c,0x100);
        (**(code **)(*DAT_105831b4 + 0x20))
                  (DAT_105831b4,auStack_318,0x100,iVar11,2,auStack_218,auStack_10c);
      }
      pcVar9 = "name";
    }
    else {
      if ((iVar11 == 2) && (param_1[0x41] != 2)) {
        (**(code **)(*param_1 + 0x300))("Resource/UI/SurvivorTeamMenuHuman.res",0,0);
      }
      uVar16 = 0;
      pTVar15 = &CAvatarImagePanel::RTTI_Type_Descriptor;
      pTVar14 = &vgui::Panel::RTTI_Type_Descriptor;
      uVar13 = 0;
      param_1[0x41] = 2;
      uVar8 = FUN_102d3b10("avatar",0);
      iVar11 = ___RTDynamicCast(uVar8,uVar13,pTVar14,pTVar15,uVar16);
      if (iVar11 != 0) {
        if (piVar6 != (int *)0x0) {
          FUN_1015c890(piVar6);
          goto LAB_1022ae36;
        }
LAB_1022af01:
        pcVar10 = *(code **)(*DAT_105831b4 + 8);
        pcVar9 = "#L4D_s_team_join_state_loading";
        goto LAB_1022af11;
      }
LAB_1022ae36:
      if (piVar6 == (int *)0x0) goto LAB_1022af01;
      (**(code **)(*param_1 + 800))(&DAT_103862b0,piVar12);
      iVar11 = (**(code **)(*DAT_105831b4 + 8))("#L4D_s_team_join_hours_played");
      if (iVar11 == 0) goto LAB_1022af53;
      FUN_103251d8(&local_32c,0x10,&DAT_103a4c68,0);
      (**(code **)(*DAT_105831b4 + 0x20))(DAT_105831b4,auStack_30c,0x100,iVar11,1,&local_32c);
      pcVar9 = "TimePlayed";
    }
    (**(code **)(*param_1 + 0x31c))(pcVar9,auStack_30c);
  }
LAB_1022af53:
  uVar16 = 0;
  pTVar15 = &vgui::ImagePanel::RTTI_Type_Descriptor;
  pTVar14 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar13 = 0;
  uVar8 = FUN_102d3b10(&DAT_103a4b80,0);
  piVar6 = (int *)___RTDynamicCast(uVar8,uVar13,pTVar14,pTVar15,uVar16);
  if (piVar6 != (int *)0x0) {
    if (param_1[0x41] == 2) {
      uVar4 = 0x80;
    }
    else {
      uVar4 = 0xff;
    }
    (**(code **)(*piVar6 + 0x310))(CONCAT13(0xff,CONCAT12(uVar4,CONCAT11(uVar4,uVar4))));
    switch(param_1[0x40]) {
    case 0:
      pcVar9 = "../vgui/s_panel_namvet";
      break;
    case 1:
      pcVar9 = "../vgui/s_panel_teenangst";
      break;
    case 2:
      pcVar9 = "../vgui/s_panel_biker";
      break;
    case 3:
      pcVar9 = "../vgui/s_panel_manager";
      break;
    default:
      goto switchD_1022afbe_default;
    }
    (**(code **)(*piVar6 + 0x300))(pcVar9);
  }
switchD_1022afbe_default:
  uVar16 = 0;
  pTVar15 = &HealthPanel::RTTI_Type_Descriptor;
  pTVar14 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar13 = 0;
  uVar8 = FUN_102d3b10("health",0);
  iVar11 = ___RTDynamicCast(uVar8,uVar13,pTVar14,pTVar15,uVar16);
  if (iVar11 != 0) {
    cVar5 = (char)((uint)unaff_ESI >> 0x18);
    FUN_1020a550(-(uint)(cVar5 != '\0') & local_338,-(uint)(cVar5 != '\0') & uStack_340,local_330,
                 local_334,unaff_EBX,0);
  }
  if (((int)local_33c < 1) && (iVar11 = (**(code **)(*param_1 + 0x90))(), iVar11 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  uVar16 = 0;
  pTVar15 = &vgui::Button::RTTI_Type_Descriptor;
  pTVar14 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar13 = 0;
  uVar8 = FUN_102d3b10("select",0);
  piVar6 = (int *)___RTDynamicCast(uVar8,uVar13,pTVar14,pTVar15,uVar16);
  if (piVar6 != (int *)0x0) {
    iVar11 = *piVar6;
    uVar8 = (**(code **)(*param_1 + 0x94))();
    (**(code **)(iVar11 + 0xa8))(uVar8);
    iVar11 = *piVar6;
    uVar8 = FUN_101ffc10(param_1[0x40]);
    (**(code **)(iVar11 + 0x40c))(uVar8);
    if (bVar1) {
      piVar12 = (int *)(**(code **)(*param_1 + 0x90))();
      pcVar9 = (char *)(**(code **)(*piVar12 + 0x48))();
      iVar11 = __stricmp(pcVar9,"class_survivor");
      if (((iVar11 != 0) || (iVar11 = thunk_FUN_100579a0(), iVar11 == 0)) ||
         ((*(char *)(iVar11 + 0x19e4) != '\0' && (*(char *)(iVar11 + 0x8b) == '\0')))) {
        cVar5 = (**(code **)(*piVar6 + 0x80))();
        if (cVar5 == '\0') {
          (**(code **)(*piVar6 + 0x7c))(1);
          return;
        }
        return;
      }
    }
    cVar5 = (**(code **)(*piVar6 + 0x80))();
    if (cVar5 != '\0') {
      (**(code **)(*piVar6 + 0x7c))(0);
      return;
    }
  }
  return;
}



undefined4 FUN_1022b170(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < DAT_10544a5c) {
    do {
      piVar1 = *(int **)(DAT_10544a50 + iVar4 * 4);
      if (((piVar1 != (int *)0x0) && (cVar2 = (**(code **)(piVar1[2] + 0x20))(), cVar2 == '\0')) &&
         (iVar3 = (**(code **)(*piVar1 + 0x128))(), iVar3 == 3)) {
        *param_1 = *param_1 + -1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_10544a5c);
  }
  return 1;
}



void FUN_1022b1d0(void)

{
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  return;
}



undefined4 * __fastcall FUN_1022b1f0(undefined4 *param_1)

{
  int *piVar1;
  void *_Src;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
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
  iVar7 = 0;
  do {
    iVar5 = param_1[8];
    if ((int)param_1[6] < iVar5 + 1) {
      FUN_10227a50((iVar5 - param_1[6]) + 1);
    }
    param_1[8] = param_1[8] + 1;
    iVar4 = (param_1[8] - iVar5) + -1;
    param_1[9] = *piVar1;
    if (0 < iVar4) {
      _Src = (void *)(*piVar1 + iVar5 * 4);
      _memmove((void *)((int)_Src + 4),_Src,iVar4 * 4);
    }
    piVar2 = (int *)(*piVar1 + iVar5 * 4);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar7;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  if (DAT_104ecbc0 != 0) {
    iVar7 = 0;
    piVar1 = (int *)(DAT_104ecbc0 + 0x4c8);
    do {
      cVar3 = (**(code **)(*piVar1 + 0x10))(iVar7);
      if (cVar3 != '\0') {
        iVar5 = (**(code **)(*piVar1 + 0x34))(iVar7);
        if (iVar5 == 2) {
          uStack_4 = FUN_101e8d40(iVar7);
          FUN_101dafa0(&uStack_4);
          cVar3 = (**(code **)(*piVar1 + 0x18))(iVar7);
          if (cVar3 == '\0') {
            puVar6 = param_1 + 10;
          }
          else {
            puVar6 = param_1;
          }
          FUN_100608e0(puVar6[3],&uStack_4);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 0x21);
  }
  return param_1;
}



undefined4 __thiscall FUN_1022b320(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  iVar4 = 0;
  iStack_4 = param_1;
  if (0 < DAT_10544a5c) {
    do {
      piVar1 = *(int **)(DAT_10544a50 + iVar4 * 4);
      if (((piVar1 != (int *)0x0) && (cVar2 = (**(code **)(piVar1[2] + 0x20))(), cVar2 == '\0')) &&
         (iVar3 = (**(code **)(*piVar1 + 0x128))(), iVar3 == 2)) {
        iStack_4 = piVar1[0x34e];
        FUN_101dafa0(&iStack_4);
        FUN_100608e0(*(undefined4 *)(param_2 + 0x34),&iStack_4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_10544a5c);
  }
  return 1;
}



void __fastcall FUN_1022b3a0(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_40 [4];
  undefined1 local_3c [12];
  int local_30;
  int local_1c;
  
  FUN_1022b1f0();
  FUN_1022b320(local_3c);
  FUN_10229e80();
  FUN_1022b170(local_40);
  if ((local_30 == 0) && (local_1c == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  (**(code **)(*param_1 + 0x338))("survivorbutton",!bVar1);
  if ((local_30 == 0) && (local_1c == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  (**(code **)(*param_1 + 0x338))("survivorbackground",!bVar1);
  if ((local_30 == 0) && (local_1c == 0)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  (**(code **)(*param_1 + 0x338))("survivorfulllabel",iVar2);
  if ((local_30 == 0) && (local_1c == 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  (**(code **)(*param_1 + 0x338))("survivorfullbackground",uVar3);
  (**(code **)(*param_1 + 0x338))("infectedbutton",0 < iVar2);
  (**(code **)(*param_1 + 0x338))("infectedbackground",0 < iVar2);
  (**(code **)(*param_1 + 0x338))("infectedfulllabel",iVar2 < 1);
  (**(code **)(*param_1 + 0x338))("infectedfullbackground",iVar2 < 1);
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  return;
}



void FUN_1022b500(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcStack_118;
  undefined *puStack_114;
  undefined1 *puStack_110;
  undefined1 local_108 [264];
  
  puStack_110 = local_108;
  puStack_114 = &DAT_10372604;
  pcStack_118 = "help/*.*";
  iVar2 = (**(code **)(*DAT_104f31c8 + 0x7c))();
  while (iVar2 != 0) {
    FUN_102c5470(&puStack_110,0x104,"help/%s",iVar2);
    uVar3 = 0;
    cVar1 = (**(code **)(*DAT_104f31c8 + 0x48))(&puStack_110,0);
    if (cVar1 == '\0') {
      (**(code **)(*DAT_104f31c8 + 0xec))(&pcStack_118);
    }
    iVar2 = (**(code **)(*DAT_104f31c8 + 0x70))(uVar3);
  }
  (**(code **)(*DAT_104f31c8 + 0x78))(puStack_114);
  FUN_101d2740();
  uVar3 = FUN_102d3b10("NewsKeyBind",1);
  iVar2 = ___RTDynamicCast(uVar3,0,&vgui::Panel::RTTI_Type_Descriptor,
                           &KeybindLabel::RTTI_Type_Descriptor,0);
  if (iVar2 != 0) {
    FUN_10225300(L"Press %s1 to re-open this window",&DAT_1040542c);
  }
  return;
}



void FUN_1022b5f0(void)

{
  FUN_1022b750();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022b600(void)

{
  if ((_DAT_10548e3c & 1) == 0) {
    _DAT_10548e3c = _DAT_10548e3c | 1;
    DAT_10548e38 = FUN_102dc8c0("CTerrorTextWindow");
    return DAT_10548e38;
  }
  return DAT_10548e38;
}



void FUN_1022b630(void)

{
  FUN_102e28e0("CTerrorTextWindow");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022b640(void)

{
  if ((_DAT_10548e48 & 1) == 0) {
    _DAT_10548e48 = _DAT_10548e48 | 1;
    DAT_10548e44 = FUN_102dc900("CTerrorTextWindow");
    return DAT_10548e44;
  }
  return DAT_10548e44;
}



undefined4 * __thiscall FUN_1022b670(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_101d2920(param_2);
  *param_1 = CTerrorTextWindow::vftable;
  param_1[100] = CTerrorTextWindow::vftable;
  if (DAT_10548e34 == '\0') {
    DAT_10548e34 = '\x01';
    iVar1 = FUN_102dc8c0("CTerrorTextWindow");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1022b4f0;
    uVar2 = FUN_102dc8c0("CCSTextWindow");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548e40 == '\0') {
    DAT_10548e40 = '\x01';
    iVar1 = FUN_102e28e0("CTerrorTextWindow");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1022b4f0;
    uVar2 = FUN_102e28e0("CCSTextWindow");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548e41 == '\0') {
    DAT_10548e41 = '\x01';
    iVar1 = FUN_102dc900("CTerrorTextWindow");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1022b4f0;
    uVar2 = FUN_102dc900("CCSTextWindow");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102e9590("Resource/UI/TextWindow.res",0,0);
  FUN_101b97d0();
  return param_1;
}



undefined4 * __thiscall FUN_1022b750(undefined4 *param_1,byte param_2)

{
  *param_1 = CTerrorTextWindow::vftable;
  param_1[100] = CTerrorTextWindow::vftable;
  FUN_101d2720();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_1022b780(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = __stricmp(param_2,"KeybindLabel");
  if (iVar1 != 0) {
    uVar2 = FUN_102e6680(param_2);
    return uVar2;
  }
  iVar1 = FUN_10001310(0xe0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_10224fa0(param_1);
  return uVar2;
}



void __thiscall thunk_FUN_101b35b0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  param_1[0x43] = param_2;
  param_1[0x44] = param_3;
  iVar1 = FUN_10001310(400);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_101b2f10(0);
  }
  param_1[0x45] = iVar1;
  FUN_102d04a0(0xffffffec);
  (**(code **)(*(int *)param_1[0x45] + 0x7c))(0);
  (**(code **)(*param_1 + 0x370))();
  (**(code **)(*(int *)param_1[0x44] + 0xc))(param_1 + 0x40,"game_newmap",0);
  *(undefined1 *)((int)param_1 + 0x12d) = 1;
  return;
}



void __thiscall FUN_1022b960(int *param_1,undefined4 param_2)

{
  FUN_102db850(param_2);
  FUN_100e1720(param_2);
  FUN_100e1ef0(param_2);
  (**(code **)(*param_1 + 0x108))(0);
  return;
}



int __thiscall FUN_1022b990(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  char *pcVar4;
  
  iVar1 = 7;
  bVar3 = true;
  pcVar4 = "scores";
  pcVar2 = param_2;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar3 = *pcVar4 == *pcVar2;
    pcVar4 = pcVar4 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar3);
  if (bVar3) {
    iVar1 = FUN_10001310(0x30c);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_1 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = param_1 + 0xfc;
    }
    iVar1 = FUN_10222250(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    return iVar1 + 0xfc;
  }
  iVar1 = 8;
  bVar3 = true;
  pcVar4 = "specgui";
  pcVar2 = param_2;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar3 = *pcVar4 == *pcVar2;
    pcVar4 = pcVar4 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar3);
  if (bVar3) {
    iVar1 = FUN_10001310(500);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_1 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = param_1 + 0xfc;
    }
    iVar1 = FUN_10217d40(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    return iVar1 + 400;
  }
  iVar1 = 9;
  bVar3 = true;
  pcVar4 = "specmenu";
  pcVar2 = param_2;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar3 = *pcVar4 == *pcVar2;
    pcVar4 = pcVar4 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar3);
  if (bVar3) {
    return 0;
  }
  iVar1 = 5;
  bVar3 = true;
  pcVar4 = "team";
  pcVar2 = param_2;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar3 = *pcVar4 == *pcVar2;
    pcVar4 = pcVar4 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar3);
  if (bVar3) {
    iVar1 = FUN_10001310(0x1a8);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_1 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = param_1 + 0xfc;
    }
    iVar1 = FUN_1022a470(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    return iVar1 + 400;
  }
  iVar1 = FUN_10001400("team_survivor",param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_10001310(0x1b8);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_1 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = param_1 + 0xfc;
    }
    pcVar4 = "team_survivor";
  }
  else {
    iVar1 = FUN_10001400("class_survivor",param_2);
    if (iVar1 != 0) {
      iVar1 = FUN_10001400("team_infected",param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_10001310(0x1a8);
        if (iVar1 == 0) {
          return 0;
        }
        if (param_1 == 0) {
          iVar1 = FUN_1022a8e0(0,"team_infected");
        }
        else {
          iVar1 = FUN_1022a8e0(param_1 + 0xfc,"team_infected");
        }
      }
      else {
        iVar1 = FUN_10001400("team_full",param_2);
        if (iVar1 == 0) {
          iVar1 = FUN_10001310(0x1ac);
          if (iVar1 == 0) {
            return 0;
          }
          if (param_1 == 0) {
            iVar1 = FUN_1022aa60(0);
          }
          else {
            iVar1 = FUN_1022aa60(param_1 + 0xfc);
          }
        }
        else {
          iVar1 = FUN_10001400("takeover_survivor_bar",param_2);
          if (iVar1 == 0) {
            iVar1 = FUN_10001310(0x1b8);
            if (iVar1 == 0) {
              return 0;
            }
            if (param_1 == 0) {
              iVar1 = FUN_10228f50(0);
            }
            else {
              iVar1 = FUN_10228f50(param_1 + 0xfc);
            }
          }
          else {
            iVar1 = FUN_10001400("ready_countdown",param_2);
            if (iVar1 == 0) {
              iVar1 = FUN_10001310(0x1a8);
              if (iVar1 == 0) {
                return 0;
              }
              if (param_1 == 0) {
                iVar1 = FUN_10225f90(0);
              }
              else {
                iVar1 = FUN_10225f90(param_1 + 0xfc);
              }
            }
            else {
              iVar1 = FUN_10001400("checkpoint_status",param_2);
              if (iVar1 == 0) {
                iVar1 = FUN_10001310(0x1ac);
                if (iVar1 == 0) {
                  return 0;
                }
                if (param_1 == 0) {
                  iVar1 = FUN_10220da0(0);
                }
                else {
                  iVar1 = FUN_10220da0(param_1 + 0xfc);
                }
              }
              else {
                iVar1 = FUN_10001400(&DAT_1038e850,param_2);
                if (iVar1 == 0) {
                  iVar1 = FUN_10001310(0xbc0);
                  if (iVar1 == 0) {
                    return 0;
                  }
                  if (param_1 == 0) {
                    iVar1 = FUN_1022b670(0);
                  }
                  else {
                    iVar1 = FUN_1022b670(param_1 + 0xfc);
                  }
                }
                else {
                  iVar1 = FUN_10001400("radialmenu",param_2);
                  if (iVar1 == 0) {
                    iVar1 = FUN_10001310(0x1d8);
                    if (iVar1 == 0) {
                      return 0;
                    }
                    if (param_1 == 0) {
                      iVar1 = FUN_1020fd30(0);
                    }
                    else {
                      iVar1 = FUN_1020fd30(param_1 + 0xfc);
                    }
                  }
                  else {
                    iVar1 = FUN_10001400("spawnmode_bar",param_2);
                    if (iVar1 == 0) {
                      iVar1 = FUN_10001310(0x1b8);
                      if (iVar1 == 0) {
                        return 0;
                      }
                      if (param_1 == 0) {
                        iVar1 = FUN_10227530(0);
                      }
                      else {
                        iVar1 = FUN_10227530(param_1 + 0xfc);
                      }
                    }
                    else {
                      iVar1 = FUN_10001400("spawnmode",param_2);
                      if (iVar1 == 0) {
                        iVar1 = FUN_10001310(0x1ac);
                        if (iVar1 == 0) {
                          return 0;
                        }
                        if (param_1 == 0) {
                          iVar1 = FUN_102269d0(0,"spawnmode");
                        }
                        else {
                          iVar1 = FUN_102269d0(param_1 + 0xfc,"spawnmode");
                        }
                      }
                      else {
                        iVar1 = FUN_10001400("spawn_hunter",param_2);
                        if (iVar1 == 0) {
                          iVar1 = FUN_10001310(0x1b0);
                          if (iVar1 == 0) {
                            return 0;
                          }
                          if (param_1 == 0) {
                            iVar1 = FUN_10226d80(0,"spawn_hunter");
                          }
                          else {
                            iVar1 = FUN_10226d80(param_1 + 0xfc,"spawn_hunter");
                          }
                        }
                        else {
                          iVar1 = FUN_10001400("spawn_smoker",param_2);
                          if (iVar1 == 0) {
                            iVar1 = FUN_10001310(0x1b0);
                            if (iVar1 == 0) {
                              return 0;
                            }
                            if (param_1 == 0) {
                              iVar1 = FUN_10227040(0,"spawn_smoker");
                            }
                            else {
                              iVar1 = FUN_10227040(param_1 + 0xfc,"spawn_smoker");
                            }
                          }
                          else {
                            iVar1 = FUN_10001400("spawn_boomer",param_2);
                            if (iVar1 == 0) {
                              iVar1 = FUN_10001310(0x1b0);
                              if (iVar1 == 0) {
                                return 0;
                              }
                              if (param_1 == 0) {
                                iVar1 = FUN_102271e0(0,"spawn_boomer");
                              }
                              else {
                                iVar1 = FUN_102271e0(param_1 + 0xfc,"spawn_boomer");
                              }
                            }
                            else {
                              iVar1 = FUN_10001400("zombie_intro",param_2);
                              if (iVar1 == 0) {
                                iVar1 = FUN_10001310(0x1b4);
                                if (iVar1 == 0) {
                                  return 0;
                                }
                                if (param_1 == 0) {
                                  iVar1 = FUN_1022eb10(0);
                                }
                                else {
                                  iVar1 = FUN_1022eb10(param_1 + 0xfc);
                                }
                              }
                              else {
                                iVar1 = FUN_10001400("upgrade",param_2);
                                if (iVar1 == 0) {
                                  iVar1 = FUN_10001310(0x1ac);
                                  if (iVar1 == 0) {
                                    return 0;
                                  }
                                  if (param_1 == 0) {
                                    iVar1 = FUN_1022dea0(0);
                                  }
                                  else {
                                    iVar1 = FUN_1022dea0(param_1 + 0xfc);
                                  }
                                }
                                else {
                                  iVar1 = FUN_10001400("lobby",param_2);
                                  if (iVar1 != 0) {
                                    iVar1 = FUN_101b3220(param_2);
                                    return iVar1;
                                  }
                                  iVar1 = FUN_10001310(0x1f8);
                                  if (iVar1 == 0) {
                                    return 0;
                                  }
                                  if (param_1 == 0) {
                                    iVar1 = FUN_102256c0(0);
                                  }
                                  else {
                                    iVar1 = FUN_102256c0(param_1 + 0xfc);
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
      goto LAB_1022bae7;
    }
    iVar1 = FUN_10001310(0x1b8);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_1 == 0) {
      param_1 = 0;
      pcVar4 = "class_survivor";
    }
    else {
      param_1 = param_1 + 0xfc;
      pcVar4 = "class_survivor";
    }
  }
  iVar1 = FUN_1022a6b0(param_1,pcVar4);
LAB_1022bae7:
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1 + 400;
}



void __fastcall FUN_1022c010(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))(&DAT_10397410,"PANEL_TEAM");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("team_survivor","PANEL_TEAM_SURVIVOR");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("team_infected","PANEL_TEAM_INFECTED");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("team_full","PANEL_TEAM_FULL");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("takeover_survivor_bar","PANEL_TAKEOVER_SURVIVOR_BAR");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("class_survivor","PANEL_CLASS_SURVIVOR");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("radialmenu","PANEL_RADIAL_MENU");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("spawnmode_bar","PANEL_SPAWNMODE_BAR");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("spawnmode","PANEL_SPAWNMODE");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("spawn_hunter","PANEL_SPAWNHUNTER");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("spawn_smoker","PANEL_SPAWNSMOKER");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("spawn_boomer","PANEL_SPAWNBOOMER");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("ready_countdown","PANEL_READY_COUNTDOWN");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("checkpoint_status","PANEL_CHECKPOINT_STATUS");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("zombie_intro","PANEL_ZOMBIE_INTRO");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("upgrade","PANEL_UPGRADE");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("lobby","PANEL_LOBBY");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  FUN_101b3190();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1022c4a0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iStack_40;
  undefined1 auStack_3c [12];
  int iStack_30;
  int iStack_1c;
  
  iVar2 = 0;
  if ((_DAT_10548e74 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_10548e7c) != 0) {
    piVar3 = (int *)FUN_101b2fb0();
    (**(code **)(*piVar3 + 8))("team_survivor",1);
    return;
  }
  piVar3 = (int *)thunk_FUN_100579a0();
  if (piVar3 != (int *)0x0) {
    cVar1 = FUN_1020fa20();
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*piVar3 + 0x128))();
      if (iVar2 == 3) {
        FUN_1022b1f0();
        FUN_1022b320(auStack_3c);
        if ((iStack_30 == 0) && (iStack_1c == 0)) {
          iVar2 = FUN_102c7000(0x20);
          if (iVar2 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = FUN_102c8550(&DAT_103725f0,"teamNumber",2);
          }
          piVar3 = (int *)FUN_101b2fb0();
          (**(code **)(*piVar3 + 0xc))("team_full",1,uVar4,1);
        }
        else {
          piVar3 = (int *)FUN_101b2fb0();
          (**(code **)(*piVar3 + 8))("team_survivor",1);
        }
        FUN_101499e0();
        FUN_101499e0();
        FUN_101499e0();
        return;
      }
      iVar2 = (**(code **)(*piVar3 + 0x128))();
      if (iVar2 == 2) {
        FUN_10229e80();
        FUN_1022b170(&iStack_40);
        if (0 < iStack_40) {
          piVar3 = (int *)FUN_101b2fb0();
          (**(code **)(*piVar3 + 8))("team_infected",1);
          return;
        }
        iVar2 = FUN_102c7000(0x20);
        if (iVar2 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_102c8550(&DAT_103725f0,"teamNumber",3);
        }
        piVar3 = (int *)FUN_101b2fb0();
        (**(code **)(*piVar3 + 0xc))("team_full",1,uVar4,1);
        return;
      }
      FUN_1022b1f0();
      FUN_1022b320(auStack_3c);
      FUN_10229e80();
      FUN_1022b170(&iStack_40);
      cVar1 = FUN_1022a290();
      if ((cVar1 != '\0') && (iStack_40 < 1)) {
        iVar2 = FUN_102c7000(0x20);
        if (iVar2 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_102c8550(&DAT_103725f0,"teamNumber",1);
        }
        piVar3 = (int *)FUN_101b2fb0();
        (**(code **)(*piVar3 + 0xc))("team_full",1,uVar4,1);
        FUN_1022b1d0();
        return;
      }
      piVar3 = (int *)FUN_101b2fb0();
      (**(code **)(*piVar3 + 8))(&DAT_10397410,1);
      FUN_1022b1d0();
    }
  }
  return;
}



void __thiscall FUN_1022c710(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  char cVar5;
  
  piVar1 = param_1 + -100;
  cVar3 = FUN_102d0270();
  cVar5 = (char)param_2;
  if (cVar3 != cVar5) {
    if (cVar5 != '\0') {
      iVar2 = *DAT_104f319c;
      uVar4 = (**(code **)(*piVar1 + 0x48))();
      (**(code **)(iVar2 + 0x124))(uVar4);
    }
    cVar3 = (**(code **)(*param_1 + 0x18))();
    iVar2 = *piVar1;
    if (cVar3 != '\0') {
      if (cVar5 == '\0') {
        (**(code **)(iVar2 + 0x7c))(0);
        (**(code **)(*piVar1 + 0x208))(0);
        return;
      }
      (**(code **)(iVar2 + 0x36c))();
      (**(code **)(*piVar1 + 0x208))(1);
      return;
    }
    (**(code **)(iVar2 + 0x7c))(param_2);
    (**(code **)(*piVar1 + 0x208))(0);
    (**(code **)(*piVar1 + 0x20c))(0);
  }
  return;
}



void __fastcall FUN_1022c7d0(int *param_1)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = *(int *)(param_1[0x67] + 0x154) != 0;
  pcVar1 = *(code **)(*param_1 + 0x208);
  *(bool *)(param_1 + 0x68) = bVar2;
  (*pcVar1)(CONCAT31((int3)((uint)param_1[0x67] >> 8),!bVar2));
  (**(code **)(*param_1 + 0x20c))((char)param_1[0x68] == '\0');
  if ((char)param_1[0x68] == '\0') {
                    // WARNING: Could not recover jumptable at 0x1022c839. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0xd4))();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1022c82c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1[0x67] + 0x34) + 0xd4))();
  return;
}



void __fastcall FUN_1022c840(int param_1)

{
  (**(code **)(*(int *)(param_1 + -400) + 0xf4))(1,1);
  return;
}



void __thiscall FUN_1022c860(int *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"close");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x374))();
    return;
  }
  FUN_102e90f0(param_2);
  return;
}



void __thiscall FUN_1022c8a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = "CHudChat";
  FUN_100e1720("CHudChat");
  iVar1 = FUN_100e1ff0(pcVar2);
  param_1[0x67] = iVar1;
  FUN_102e8c90(param_2);
  (**(code **)(*param_1 + 0xfc))(0);
  (**(code **)(*param_1 + 0x108))(0);
  (**(code **)(*param_1 + 0x3a4))(0);
  return;
}



undefined4 * __thiscall FUN_1022c900(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102ea5c0(0,param_3,1);
  param_1[100] = IViewPortPanel::vftable;
  *param_1 = CTerrorViewportPanel::vftable;
  param_1[100] = CTerrorViewportPanel::vftable;
  if (DAT_10549088 == '\0') {
    DAT_10549088 = '\x01';
    iVar1 = FUN_102dc8c0("CTerrorViewportPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1022c700;
    uVar2 = FUN_102dc8c0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10549089 == '\0') {
    DAT_10549089 = '\x01';
    iVar1 = FUN_102e28e0("CTerrorViewportPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1022c700;
    uVar2 = FUN_102e28e0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1054908a == '\0') {
    DAT_1054908a = '\x01';
    iVar1 = FUN_102dc900("CTerrorViewportPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1022c700;
    uVar2 = FUN_102dc900("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102e85e0(&DAT_10372001,1);
  FUN_102d06f0("ClientScheme");
  FUN_102e8770(0);
  FUN_102e8790(0);
  FUN_102e98a0(0);
  FUN_102d4940(1);
  FUN_102d3f90(0,0);
  param_1[0x66] = param_2;
  param_1[0x67] = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  FUN_102d0df0(1,0);
  return param_1;
}



void FUN_1022ca40(void)

{
  FUN_1022cb40();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022ca50(void)

{
  if ((_DAT_10549090 & 1) == 0) {
    _DAT_10549090 = _DAT_10549090 | 1;
    DAT_1054908c = FUN_102dc8c0("CTerrorViewportPanel");
    return DAT_1054908c;
  }
  return DAT_1054908c;
}



void FUN_1022ca80(void)

{
  FUN_102e28e0("CTerrorViewportPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022ca90(void)

{
  if ((_DAT_10549098 & 1) == 0) {
    _DAT_10549098 = _DAT_10549098 | 1;
    DAT_10549094 = FUN_102dc900("CTerrorViewportPanel");
    return DAT_10549094;
  }
  return DAT_10549094;
}



void __fastcall FUN_1022cac0(undefined4 *param_1)

{
  *param_1 = CTerrorViewportPanel::vftable;
  param_1[100] = CTerrorViewportPanel::vftable;
  param_1[100] = IViewPortPanel::vftable;
  FUN_102e7940();
  return;
}



void __fastcall FUN_1022cae0(int *param_1)

{
  char cVar1;
  
  if (param_1[0x67] != 0) {
    cVar1 = (**(code **)(*param_1 + 0x80))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(param_1[100] + 0x18))();
      if ((cVar1 != '\0') && ((*(int *)(param_1[0x67] + 0x154) != 0) != (bool)(char)param_1[0x68]))
      {
        FUN_1022c7d0();
        return;
      }
    }
  }
  return;
}



undefined4 * __thiscall FUN_1022cb40(undefined4 *param_1,byte param_2)

{
  *param_1 = CTerrorViewportPanel::vftable;
  param_1[100] = CTerrorViewportPanel::vftable;
  param_1[100] = IViewPortPanel::vftable;
  FUN_102e7940();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022cb90(void)

{
  if ((_DAT_105490a4 & 1) == 0) {
    _DAT_105490a4 = _DAT_105490a4 | 1;
    DAT_105490a0 = FUN_102dc8c0("CTipPanel");
    return DAT_105490a0;
  }
  return DAT_105490a0;
}



void FUN_1022cbc0(void)

{
  FUN_102e28e0("CTipPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022cbd0(void)

{
  if ((_DAT_105490b0 & 1) == 0) {
    _DAT_105490b0 = _DAT_105490b0 | 1;
    DAT_105490ac = FUN_102dc900("CTipPanel");
    return DAT_105490ac;
  }
  return DAT_105490ac;
}



undefined4 * __thiscall FUN_1022cc00(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e69c0(param_2,"tippanel");
  *param_1 = CTipPanel::vftable;
  if (DAT_1054909c == '\0') {
    DAT_1054909c = '\x01';
    iVar1 = FUN_102dc8c0("CTipPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1022cb80;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105490a8 == '\0') {
    DAT_105490a8 = '\x01';
    iVar1 = FUN_102e28e0("CTipPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1022cb80;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105490a9 == '\0') {
    DAT_105490a9 = '\x01';
    iVar1 = FUN_102dc900("CTipPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1022cb80;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x41] = 2;
  return param_1;
}



undefined4 * __thiscall FUN_1022ccd0(undefined4 *param_1,byte param_2)

{
  *param_1 = CTipPanel::vftable;
  FUN_102e66c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1022cd00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_100 [256];
  
  iVar2 = (*(int *)(param_1 + 0x104) + 1) % 10;
  *(int *)(param_1 + 0x104) = iVar2;
  FUN_101b7270((&PTR_s_tip_revive_104c0390)[iVar2]);
  uVar1 = FUN_101d2aa0(local_100,"#L4D_%s",(&PTR_s_tip_revive_104c0390)[*(int *)(param_1 + 0x104)]);
  FUN_1009ea80(param_1,"TipText",uVar1);
  return;
}



void __fastcall FUN_1022cd70(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  (**(code **)(*param_1 + 0x300))("Resource/UI/TipPanel.res",0,0);
  uVar6 = 0;
  pTVar5 = &CIconPanel::RTTI_Type_Descriptor;
  pTVar4 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_102d3b10("TipIcon",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  param_1[0x40] = iVar2;
  FUN_1022cd00();
  return;
}



void __fastcall FUN_1022cdc0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar7 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/TipPanel.res",0,0);
  uVar6 = 0;
  pTVar5 = &CIconPanel::RTTI_Type_Descriptor;
  pTVar4 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_102d3b10("TipIcon",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  param_1[0x40] = iVar2;
  FUN_1022cd00();
  FUN_102db850(uVar7);
  return;
}



void FUN_1022ce30(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (*(int **)(&DAT_105490b4 + iVar1 * 4) != (int *)0x0) {
    (**(code **)(**(int **)(&DAT_105490b4 + iVar1 * 4) + 0x78))(1);
    *(undefined4 *)(&DAT_105490b4 + iVar1 * 4) = 0;
  }
  return;
}



void __fastcall FUN_1022ce70(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = CTransitionStatsPanel::vftable;
  if (param_1[0x46] != 0) {
    FUN_102c8290();
    param_1[0x46] = 0;
  }
  if ((int *)param_1[0x47] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x47] + 0x78))(1);
  }
  if ((int *)param_1[0x48] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x48] + 0x78))(1);
  }
  piVar2 = param_1 + 0x49;
  iVar1 = 4;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0x78))(1);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_102c8290();
  FUN_10283770();
  FUN_102e66c0();
  return;
}



void __thiscall FUN_1022cf00(int *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"exit");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x7c))(0);
    (**(code **)(*param_1 + 0x98))(0);
    return;
  }
  FUN_102d1410(param_2);
  return;
}



void __fastcall FUN_1022cf50(int *param_1)

{
  undefined4 *local_8;
  
  if ((char)param_1[0x44] != '\0') {
    FUN_1016e270(0);
    FUN_102c6a70("hackdisableglow");
    (**(code **)*local_8)(0);
  }
  *(undefined1 *)(param_1 + 0x44) = 0;
  FUN_101f3d00(0);
  (**(code **)(*param_1 + 0x7c))(0);
  return;
}



void FUN_1022cfb0(void)

{
  FUN_10228910();
  return;
}



void __fastcall FUN_1022cfc0(int param_1)

{
  char cVar1;
  
  if ((*(float *)PTR_DAT_104aa844 < *(float *)(param_1 + 0x10c) + 10.0) ||
     (cVar1 = (**(code **)(*DAT_104f319c + 0x70))(), cVar1 != '\0')) {
    return;
  }
  if ((*(char *)(param_1 + 0x110) == '\0') &&
     (cVar1 = (**(code **)(*DAT_104f319c + 0x6c))(), cVar1 != '\0')) {
    return;
  }
  FUN_1022cf50();
  return;
}



void __fastcall thunk_FUN_1022cf50(int *param_1)

{
  undefined4 *puStack_8;
  
  if ((char)param_1[0x44] != '\0') {
    FUN_1016e270(0);
    FUN_102c6a70("hackdisableglow");
    (**(code **)*puStack_8)(0);
  }
  *(undefined1 *)(param_1 + 0x44) = 0;
  FUN_101f3d00(0);
  (**(code **)(*param_1 + 0x7c))(0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1022d030(int *param_1)

{
  (**(code **)(*param_1 + 0x364))();
  FUN_102d0df0(1,0);
  (**(code **)(*param_1 + 0x20c))(0);
  (**(code **)(*param_1 + 0x208))(0);
  *(undefined1 *)(param_1 + 0x44) = 1;
  (**(code **)(*DAT_1051dfc0 + 0x7c))(0x3dcccccd);
  (**(code **)(*param_1 + 0x338))("ExitButton");
  FUN_10228810();
  FUN_10228910();
  if ((char)param_1[0x44] != '\0') {
    FUN_1016e270(1);
    FUN_102c6a70("hackdisableglow");
    (*(code *)*_DAT_00000000)(1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022d0f0(void)

{
  if ((_DAT_10549140 & 1) == 0) {
    _DAT_10549140 = _DAT_10549140 | 1;
    DAT_1054913c = FUN_102dc8c0("CTransitionStatsPanel");
    return DAT_1054913c;
  }
  return DAT_1054913c;
}



void FUN_1022d120(void)

{
  FUN_102e28e0("CTransitionStatsPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022d130(void)

{
  if ((_DAT_1054914c & 1) == 0) {
    _DAT_1054914c = _DAT_1054914c | 1;
    DAT_10549148 = FUN_102dc900("CTransitionStatsPanel");
    return DAT_10549148;
  }
  return DAT_10549148;
}



undefined4 __thiscall FUN_1022d160(undefined4 param_1,byte param_2)

{
  FUN_1022ce70();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1022d180(int *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  param_1[0x43] = *(int *)PTR_DAT_104aa844;
  FUN_101f3d00(2);
  iVar1 = *param_1;
  uVar3 = FUN_101cf2b0();
  (**(code **)(iVar1 + 0x98))(uVar3);
  (**(code **)(*param_1 + 0xf4))(0,1);
  (**(code **)(*param_1 + 0x7c))(1);
  (**(code **)(*param_1 + 0xd4))();
  FUN_102d0df0(1,0);
  pcVar2 = *(code **)(*param_1 + 0x338);
  *(undefined1 *)(param_1 + 0x44) = 0;
  (*pcVar2)("ExitButton",0);
  FUN_10227840();
  return;
}



void __fastcall FUN_1022d210(int *param_1)

{
  undefined4 uVar1;
  char *_Str1;
  int iVar2;
  int iVar3;
  undefined4 local_28c;
  undefined1 auStack_288 [8];
  undefined1 auStack_280 [128];
  char local_200 [240];
  undefined1 auStack_110 [272];
  
  if (DAT_104ecbc0 != 0) {
    local_28c = 6;
    iVar3 = 0;
    do {
      uVar1 = FUN_101e8c20(iVar3);
      local_200[0] = '\0';
      FUN_101d2aa0(local_200,"maps/%s.bsp",uVar1);
      _Str1 = (char *)(**(code **)(*DAT_104f319c + 0xcc))();
      iVar2 = __stricmp(_Str1,local_200);
      if (iVar2 == 0) {
        iVar3 = iVar3 + 2;
        goto LAB_1022d28f;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 5);
    iVar3 = local_28c;
LAB_1022d28f:
    FUN_103251d8(auStack_288,8,&DAT_103a4c68,iVar3);
    uVar1 = FUN_101e8c00();
    (**(code **)(*DAT_105831b4 + 0xc))(uVar1,auStack_280,0x80);
    iVar3 = *DAT_105831b4;
    uVar1 = (**(code **)(iVar3 + 8))("#L4D_s_loading",2,auStack_288 + -0xc,&local_28c);
    (**(code **)(iVar3 + 0x20))(DAT_105831b4,auStack_110,0x100,uVar1);
    (**(code **)(*param_1 + 0x31c))("NextMap",auStack_110);
  }
  return;
}



void __fastcall FUN_1022d330(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int local_4;
  
  local_4 = param_1;
  if (*(char *)(param_1 + 0x110) != '\0') {
    piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
    piVar2 = (int *)(**(code **)(*DAT_1051dfc0 + 0x34))();
    FUN_1015f030(&uStack_14,&uStack_18);
    iStack_c = piVar2[1];
    iStack_8 = *piVar2;
    iStack_10 = iStack_8 + -1 + piVar2[2];
    (**(code **)(*piVar1 + 0x19c))
              (*(undefined4 *)(local_4 + 0x108),0,0,piVar2[2],piVar2[3],(float)iStack_8,
               (float)iStack_c,(float)iStack_10,(float)(iStack_c + -1 + piVar2[3]),uStack_14,
               uStack_18,0,1,1);
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  thunk_FUN_102d3740();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1022d420(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  
  iVar6 = DAT_104ecbc0;
  if (DAT_104ecbc0 != 0) {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102c7020(&DAT_103725f0);
    }
    uVar4 = (**(code **)(*(int *)(param_2 + 8) + 0x24))();
    FUN_102c7fa0("playerIndex",uVar4);
    uVar5 = (**(code **)(*(int *)(iVar6 + 0x4c8) + 0x20))(uVar4);
    FUN_102c7ea0(&DAT_103862b0,uVar5);
    uVar5 = (**(code **)(*(int *)(iVar6 + 0x4c8) + 0x38))(uVar4);
    FUN_102c7fa0("health",uVar5);
    FUN_101db820();
    uVar5 = FUN_10323720();
    FUN_102c7fa0("healthbuffer",uVar5);
    uVar5 = FUN_101e8b40(uVar4);
    FUN_102c7fa0("maxhealth",uVar5);
    FUN_102c7fa0("isGoingToDie",*(undefined1 *)(param_2 + 0x1af0));
    if ((*(char *)(param_2 + 0x8b) == '\0') && (*(char *)(param_2 + 0x19e5) != '\0')) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    FUN_102c7fa0("isIncapacitated",uVar5);
    FUN_102c7fa0("isAlive",*(char *)(param_2 + 0x8b) == '\0');
    FUN_102c7fa0("character",*(undefined4 *)(param_2 + 0x17d4));
    fVar7 = (float10)FUN_100c8250();
    FUN_102c7fa0(&DAT_103f94b8,fVar7 <= (float10)*(float *)(param_2 + 0x1b08));
    iVar6 = 0;
    if ((_DAT_1053ed54 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar6 + 3) * 0x10 + DAT_1053ed5c) == 0) {
      iVar6 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x28))(uVar4);
      if (iVar6 < 1) {
        cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x18))();
        if (cVar1 == '\0') {
          FUN_102c7ea0(&DAT_103d2950,&DAT_10372001);
        }
        else {
          FUN_102c7ea0(&DAT_103d2950,"#L4D_Scoreboard_Bot");
        }
      }
      else {
        uVar4 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x28))(uVar4);
        FUN_102c7fa0(&DAT_103d2950,uVar4);
      }
    }
    else {
      uVar4 = FUN_101ffd70(*(undefined4 *)(param_2 + 0x171c));
      FUN_102c7ea0(&DAT_103d2950,uVar4);
    }
    FUN_10227c80(uVar3);
    FUN_102c8290();
  }
  return;
}



void __fastcall FUN_1022d670(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1[0x45] == 3) {
    iVar6 = 0;
    piVar3 = param_1 + 0x49;
    do {
      (**(code **)(*(int *)*piVar3 + 0x7c))(0);
      iVar5 = *param_1;
      iVar6 = iVar6 + 1;
      uVar2 = FUN_1009e470("Survivor%dBackground",iVar6,0);
      (**(code **)(iVar5 + 0x338))(uVar2);
      piVar3 = piVar3 + 1;
    } while (iVar6 < 4);
    return;
  }
  piVar3 = (int *)thunk_FUN_100579a0();
  if (piVar3 != (int *)0x0) {
    iVar6 = param_1[0x45];
    if (iVar6 == 2) {
      FUN_1022d420(0,piVar3);
    }
    uVar7 = (uint)(iVar6 == 2);
    iVar6 = 1;
    if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
      do {
        if (3 < (int)uVar7) {
          return;
        }
        piVar4 = (int *)FUN_1015b0a0(iVar6);
        if ((((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0x214))(), cVar1 != '\0'))
            && (piVar4 != piVar3)) &&
           ((cVar1 = (**(code **)(piVar4[2] + 0x20))(), cVar1 == '\0' &&
            (iVar5 = (**(code **)(*piVar4 + 0x128))(), iVar5 == 2)))) {
          FUN_1022d420(uVar7,piVar4);
          uVar7 = uVar7 + 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 <= *(int *)(PTR_DAT_104aa844 + 0x14));
    }
    if ((int)uVar7 < 4) {
      param_1 = param_1 + uVar7 + 0x49;
      iVar6 = 4 - uVar7;
      do {
        (**(code **)(*(int *)*param_1 + 0x7c))(0);
        param_1 = param_1 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  return;
}



void __thiscall FUN_1022d7a0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  if (param_1[0x46] != 0) {
    FUN_102c8290();
    param_1[0x46] = 0;
  }
  iVar1 = FUN_102c8050();
  param_1[0x46] = iVar1;
  param_1[0x45] = param_2;
  if (param_2 == 3) {
    (**(code **)(*param_1 + 0x300))("Resource/UI/TransitionStatsInfected.res",0,0);
  }
  else {
    (**(code **)(*param_1 + 0x300))("Resource/UI/TransitionStatsSurvivor.res",0,0);
    FUN_10227b00();
    FUN_10227860();
    iVar1 = 4;
    do {
      FUN_10227820();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  uVar6 = 0;
  pTVar5 = &DeathPanel::RTTI_Type_Descriptor;
  pTVar4 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar2 = FUN_102d3b10("death",0);
  iVar1 = ___RTDynamicCast(uVar2,uVar3,pTVar4,pTVar5,uVar6);
  if (iVar1 != 0) {
    FUN_10223330(param_3);
  }
  FUN_1022d210(1);
  FUN_1022d670();
  pcVar7 = "CHudChat";
  FUN_100e1720("CHudChat");
  iVar1 = FUN_100e1ff0(pcVar7);
  if (iVar1 != 0) {
    FUN_101c4fa0();
  }
  return;
}



void __fastcall FUN_1022d8a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (param_1[0x46] == 0) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_102c7020(&DAT_103725f0);
    }
    param_1[0x46] = iVar1;
  }
  if (param_1[0x45] == 0) {
    param_1[0x45] = 2;
  }
  if (param_1[0x45] == 3) {
    (**(code **)(*param_1 + 0x300))("Resource/UI/TransitionStatsInfected.res",0,0);
  }
  else {
    (**(code **)(*param_1 + 0x300))("Resource/UI/TransitionStatsSurvivor.res",0,0);
    FUN_10227b00();
    FUN_10227860();
    iVar1 = 4;
    do {
      FUN_10227820();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  uVar6 = 0;
  pTVar5 = &DeathPanel::RTTI_Type_Descriptor;
  pTVar4 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar2 = FUN_102d3b10("death",0);
  iVar1 = ___RTDynamicCast(uVar2,uVar3,pTVar4,pTVar5,uVar6);
  if (iVar1 != 0) {
    FUN_10223330(param_1[0x46]);
  }
  FUN_1022d210(0);
  FUN_1022d670();
  return;
}



void FUN_1022d990(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("CTransitionStatsPanel");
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



undefined4 * __fastcall FUN_1022da10(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  FUN_102e69c0(0,"TransitionStats");
  *param_1 = CTransitionStatsPanel::vftable;
  if (DAT_10549138 == '\0') {
    DAT_10549138 = '\x01';
    iVar1 = FUN_102dc8c0("CTransitionStatsPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1022ce20;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10549144 == '\0') {
    DAT_10549144 = '\x01';
    iVar1 = FUN_102e28e0("CTransitionStatsPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1022ce20;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10549145 == '\0') {
    DAT_10549145 = '\x01';
    iVar1 = FUN_102dc900("CTransitionStatsPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1022ce20;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10549150 == '\0') {
    DAT_10549150 = '\x01';
    FUN_1022d990("DisconnectedFromGame",&LAB_1022d0e0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10549151 == '\0') {
    DAT_10549151 = '\x01';
    FUN_1022d990("LoadedIntoGame",&LAB_1021e7c0,0,0,0,0,0,0,0,0);
  }
  FUN_10283af0(0,0,1);
  FUN_102d06f0("ClientScheme");
  FUN_102d4940(1);
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  iVar1 = FUN_10001310(0x104);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102282d0(param_1,"SurvivorTeamStatsPanel",
                         "resource/UI/TransitionStatsSurvivorTeam.res");
  }
  param_1[0x47] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10228670(param_1,"SurvivorHighlightStatsPanel",
                         "resource/UI/TransitionStatsSurvivorHighlight.res");
  }
  param_1[0x48] = uVar2;
  iVar1 = 0;
  puVar4 = param_1 + 0x49;
  do {
    iVar3 = FUN_10001310(0x108);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      pcVar5 = "resource/UI/TransitionStatsSurvivorPlayer.res";
      uVar2 = FUN_1009e470("Survivor%d",iVar1 + 1,"resource/UI/TransitionStatsSurvivorPlayer.res");
      uVar2 = FUN_102278d0(param_1,uVar2,pcVar5);
    }
    *puVar4 = uVar2;
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 4);
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020("UnlitGeneric");
  }
  param_1[0x41] = uVar2;
  FUN_102c7ea0("$basetexture","_rt_SmallFB0");
  FUN_102c7fa0("$nocull",1);
  FUN_102c7fa0("$nofog",1);
  FUN_102c7fa0("$ignorez",1);
  FUN_10283820("FreezeFrame_FullScreen",param_1[0x41]);
  (**(code **)(*(int *)param_1[0x42] + 0x94))();
  return param_1;
}



undefined4 FUN_1022dca0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (*(int *)(&DAT_105490b4 + iVar1 * 4) == 0) {
    iVar2 = FUN_10001310(0x134);
    if (iVar2 != 0) {
      uVar3 = FUN_1022da10();
      *(undefined4 *)(&DAT_105490b4 + iVar1 * 4) = uVar3;
      return uVar3;
    }
    *(undefined4 *)(&DAT_105490b4 + iVar1 * 4) = 0;
  }
  return *(undefined4 *)(&DAT_105490b4 + iVar1 * 4);
}



void __fastcall FUN_1022dd60(int *param_1)

{
  (**(code **)(*param_1 + 0x374))();
  return;
}



void __fastcall FUN_1022dd70(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_101ffd90(param_1[0x6a]);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 800))("UpgradeName",*(undefined4 *)(iVar1 + 0x14));
    (**(code **)(*param_1 + 800))("UpgradeDescription",*(undefined4 *)(iVar1 + 0x1c));
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 800))("UpgradeDuration","#L4D_Upgrade_ExpireWhenUsed");
    }
    else {
      if (iVar1 == 1) {
        (**(code **)(*param_1 + 800))("UpgradeDuration","#L4D_Upgrade_ExpireNextCheckpoint");
        return;
      }
      if (iVar1 == 2) {
        (**(code **)(*param_1 + 800))("UpgradeDuration","#L4D_Upgrade_Permanent");
        return;
      }
    }
  }
  return;
}



void FUN_1022de20(void)

{
  FUN_1022df70();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022de30(void)

{
  if ((_DAT_10549158 & 1) == 0) {
    _DAT_10549158 = _DAT_10549158 | 1;
    DAT_10549154 = FUN_102dc8c0("CUpgradeMenu");
    return DAT_10549154;
  }
  return DAT_10549154;
}



void FUN_1022de60(void)

{
  FUN_102e28e0("CUpgradeMenu");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022de70(void)

{
  if ((_DAT_10549164 & 1) == 0) {
    _DAT_10549164 = _DAT_10549164 | 1;
    DAT_10549160 = FUN_102dc900("CUpgradeMenu");
    return DAT_10549160;
  }
  return DAT_10549160;
}



undefined4 * __thiscall FUN_1022dea0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1022c900(param_2,"upgrade");
  *param_1 = CUpgradeMenu::vftable;
  param_1[100] = CUpgradeMenu::vftable;
  if (DAT_10549152 == '\0') {
    DAT_10549152 = '\x01';
    iVar1 = FUN_102dc8c0("CUpgradeMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1022dd50;
    uVar2 = FUN_102dc8c0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1054915c == '\0') {
    DAT_1054915c = '\x01';
    iVar1 = FUN_102e28e0("CUpgradeMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1022dd50;
    uVar2 = FUN_102e28e0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1054915d == '\0') {
    DAT_1054915d = '\x01';
    iVar1 = FUN_102dc900("CUpgradeMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1022dd50;
    uVar2 = FUN_102dc900("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



undefined4 * __thiscall FUN_1022df70(undefined4 *param_1,byte param_2)

{
  *param_1 = CUpgradeMenu::vftable;
  param_1[100] = CUpgradeMenu::vftable;
  FUN_1022cac0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1022dfa0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/UpgradeMenu.res",0,0);
  FUN_1022c8a0(uVar1);
  FUN_1022dd70();
  return;
}



void __fastcall FUN_1022dfd0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102c7ae0("upgrade",0);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  FUN_1022dd70();
  return;
}



void __thiscall FUN_1022e000(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != (int *)0x0) {
    iVar1 = **(int **)(param_1 + 0x100);
    uVar2 = (**(code **)(*param_2 + 0xc))("HudNumbers",1);
    (**(code **)(iVar1 + 0x330))(uVar2);
  }
  return;
}



bool __fastcall FUN_1022e040(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_retaddr;
  
  iVar1 = *DAT_105831b0;
  uVar3 = (**(code **)*param_1)(0);
  (**(code **)(iVar1 + 0x48))(uVar3);
  cVar2 = FUN_10096040(unaff_EBX,unaff_retaddr);
  return cVar2 != '\0';
}



undefined4 * __fastcall FUN_1022e080(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_EDI;
  
  iVar2 = *DAT_105831b8;
  uVar1 = (**(code **)(*DAT_104f31bc + 4))(2,"resource/ClientScheme.res","ClientScheme");
  uVar1 = (**(code **)(iVar2 + 0x30))(uVar1);
  FUN_100948a0(unaff_EDI,"CYardLinePanel",uVar1);
  *param_1 = CYardLinePanel::vftable;
  iVar2 = FUN_10001310(0x11c);
  if (iVar2 == 0) {
    param_1[0x40] = 0;
    return param_1;
  }
  uVar1 = FUN_102e54c0(param_1,"YardLineLabel",&DAT_10372001);
  param_1[0x40] = uVar1;
  return param_1;
}



undefined4 * __thiscall FUN_1022e110(undefined4 *param_1,byte param_2)

{
  *param_1 = CYardLinePanel::vftable;
  FUN_102e66c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



int * FUN_1022e140(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_10001310(0x104);
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  piVar3 = (int *)FUN_1022e080(param_4,param_1);
  if ((piVar3 == (int *)0x0) ||
     (cVar1 = (**(code **)(*piVar3 + 0x364))(param_2,param_3), cVar1 != '\0')) {
    return piVar3;
  }
  (**(code **)(*piVar3 + 0x78))(1);
  return (int *)0x0;
}



void __fastcall FUN_1022e1a0(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  FUN_10245e20();
  uVar1 = param_1[0x3f];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    cVar4 = (**(code **)(*piVar2 + 0x214))();
    if (cVar4 != '\0') {
      (**(code **)(*param_1 + 0x7c))(1);
      (**(code **)(*param_1 + 0xd8))(0);
      (**(code **)(*(int *)param_1[0x40] + 0xd8))(0);
      uVar5 = FUN_101ea4b0(param_1);
      (**(code **)(*(int *)param_1[0x40] + 0xdc))(CONCAT13(uVar5,0xff00));
      iVar3 = *(int *)param_1[0x40];
      iVar6 = FUN_101ea470(param_1);
      uVar7 = FUN_1009e470(&DAT_10406e84,(iVar6 + 1) * 10);
      (**(code **)(iVar3 + 0x304))(uVar7);
      return;
    }
  }
  (**(code **)(*param_1 + 0x7c))(0);
  return;
}



undefined1 FUN_1022e2e0(void)

{
  return DAT_10549178;
}



void __thiscall FUN_1022e2f0(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  
  piVar1 = (int *)(param_1 + -400);
  cVar2 = FUN_102d0270();
  cVar4 = (char)param_2;
  if (cVar2 != cVar4) {
    (**(code **)(*piVar1 + 0x7c))(param_2);
    (**(code **)(*piVar1 + 0x208))(1);
    (**(code **)(*piVar1 + 0x20c))(0);
    if (cVar4 != '\0') {
      (**(code **)(*piVar1 + 0x300))("Resource/UI/ZombieIntroPanel.res",0,0);
      (**(code **)(*piVar1 + 0xf4))(0,1);
    }
    iVar3 = FUN_101f3930();
    if (iVar3 != 0) {
      if (cVar4 != '\0') {
        FUN_101f3970(2);
        DAT_10549178 = cVar4;
        return;
      }
      FUN_101f3980(2);
    }
    DAT_10549178 = cVar4;
  }
  return;
}



void FUN_1022e390(void)

{
  FUN_1022e5f0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022e3a0(void)

{
  if ((_DAT_10549180 & 1) == 0) {
    _DAT_10549180 = _DAT_10549180 | 1;
    DAT_1054917c = FUN_102dc8c0("CZombieIntroPanel");
    return DAT_1054917c;
  }
  return DAT_1054917c;
}



void FUN_1022e3d0(void)

{
  FUN_102e28e0("CZombieIntroPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022e3e0(void)

{
  if ((_DAT_1054918c & 1) == 0) {
    _DAT_1054918c = _DAT_1054918c | 1;
    DAT_10549188 = FUN_102dc900("CZombieIntroPanel");
    return DAT_10549188;
  }
  return DAT_10549188;
}



undefined4 * __thiscall
FUN_1022e410(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102fa5c0(param_2,param_3,param_4,0,0);
  *param_1 = SimpleMouseoverButton::vftable;
  if (DAT_10549190 == '\0') {
    DAT_10549190 = '\x01';
    iVar1 = FUN_102dc8c0("SimpleMouseoverButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1022e2d0;
    uVar2 = FUN_102dc8c0("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10549191 == '\0') {
    DAT_10549191 = '\x01';
    iVar1 = FUN_102e28e0("SimpleMouseoverButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1022e2d0;
    uVar2 = FUN_102e28e0("Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10549192 == '\0') {
    DAT_10549192 = '\x01';
    iVar1 = FUN_102dc900("SimpleMouseoverButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1022e2d0;
    uVar2 = FUN_102dc900("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



void __fastcall FUN_1022e4e0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102f9390();
  cVar1 = (**(code **)(*param_1 + 0xcc))();
  if (cVar1 != '\0') {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 != 0) {
      uVar3 = (**(code **)(*param_1 + 0x48))();
      uVar3 = FUN_102c8490("Mouseover","panelName",uVar3);
      (**(code **)(*param_1 + 0xb4))(uVar3);
      return;
    }
    (**(code **)(*param_1 + 0xb4))(0);
  }
  return;
}



void __fastcall FUN_1022e550(int *param_1)

{
  (**(code **)(*param_1 + 0x104))(0);
  (**(code **)(*param_1 + 0x108))(0);
  FUN_102f98c0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022e580(void)

{
  if ((_DAT_10549198 & 1) == 0) {
    _DAT_10549198 = _DAT_10549198 | 1;
    DAT_10549194 = FUN_102dc8c0("SimpleMouseoverButton");
    return DAT_10549194;
  }
  return DAT_10549194;
}



void FUN_1022e5b0(void)

{
  FUN_102e28e0("SimpleMouseoverButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1022e5c0(void)

{
  if ((_DAT_105491a0 & 1) == 0) {
    _DAT_105491a0 = _DAT_105491a0 | 1;
    DAT_1054919c = FUN_102dc900("SimpleMouseoverButton");
    return DAT_1054919c;
  }
  return DAT_1054919c;
}



undefined4 * __thiscall FUN_1022e5f0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = CZombieIntroPanel::vftable;
  param_1[100] = CZombieIntroPanel::vftable;
  DAT_10549178 = 0;
  iVar1 = FUN_101f3930();
  if (iVar1 != 0) {
    FUN_101f3980(2);
  }
  FUN_1022cac0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1022e640(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 6;
  iVar1 = __stricmp(param_2,"OverviewButton");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 800))("Description","#L4D_pz_spawn_overview");
  }
  else {
    iVar1 = __stricmp(param_2,"HunterButton");
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 800))("Description","#L4D_pz_spawn_hunter");
      iVar2 = 3;
    }
    else {
      iVar1 = __stricmp(param_2,"SmokerButton");
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 800))("Description","#L4D_pz_spawn_boomer");
        iVar2 = 1;
      }
      else {
        iVar1 = __stricmp(param_2,"BoomerButton");
        if (iVar1 == 0) {
          (**(code **)(*param_1 + 800))("Description","#L4D_pz_spawn_smoker");
          iVar2 = 2;
        }
        else {
          iVar1 = __stricmp(param_2,"TankButton");
          if (iVar1 == 0) {
            (**(code **)(*param_1 + 800))("Description","#L4D_pz_spawn_tank");
            iVar2 = 5;
          }
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x338))("OverviewBackgroundActive",iVar2 == 6);
  (**(code **)(*param_1 + 0x338))("OverviewBackgroundInactive",iVar2 != 6);
  (**(code **)(*param_1 + 0x338))("HunterBackgroundActive",iVar2 == 3);
  (**(code **)(*param_1 + 0x338))("HunterBackgroundInactive",iVar2 != 3);
  (**(code **)(*param_1 + 0x338))("SmokerBackgroundActive",iVar2 == 1);
  (**(code **)(*param_1 + 0x338))("SmokerBackgroundInactive",iVar2 != 1);
  (**(code **)(*param_1 + 0x338))("BoomerBackgroundActive",iVar2 == 2);
  (**(code **)(*param_1 + 0x338))("BoomerBackgroundInactive",iVar2 != 2);
  (**(code **)(*param_1 + 0x338))("TankBackgroundActive",iVar2 == 5);
  (**(code **)(*param_1 + 0x338))("TankBackgroundInactive",iVar2 != 5);
  return;
}



void __fastcall FUN_1022e830(int param_1)

{
  int iVar1;
  float10 fVar2;
  float fStack_84;
  char *apcStack_80 [4];
  char *pcStack_70;
  char *pcStack_6c;
  char *pcStack_68;
  char *pcStack_64;
  char *pcStack_60;
  char *pcStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  char *pcStack_48;
  char *pcStack_44;
  char *pcStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  char *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;
  char *pcStack_10;
  char *pcStack_c;
  char *pcStack_8;
  
  (**(code **)(*(int *)(param_1 + -400) + 0x20c))(0);
  fVar2 = (float10)FUN_100c8250();
  if ((float10)*(float *)(param_1 + 0x20) < fVar2) {
    fVar2 = (float10)FUN_100c8250();
    fStack_84 = (float)(fVar2 + (float10)10.0);
    FUN_1000e5a0(&fStack_84);
    FUN_1000e4f0(apcStack_80 + -2);
    apcStack_80[0] = "#L4D_Hint_pz_falling";
    apcStack_80[1] = "#L4D_Hint_pz_glows";
    apcStack_80[2] = "#L4D_Hint_pz_ledge_hanger";
    apcStack_80[3] = "#L4D_Hint_pz_bash";
    pcStack_70 = "#L4D_Hint_pz_break_doors";
    pcStack_6c = "#L4D_Hint_hunter_leap";
    pcStack_68 = "#L4D_Hint_hunter_leap_aim";
    pcStack_64 = "#L4D_Hint_hunter_push";
    pcStack_60 = "#L4D_Hint_hunter_wallkick";
    pcStack_5c = "#L4D_Hint_hunter_pounce";
    pcStack_58 = "#L4D_Hint_hunter_pounce_committed";
    pcStack_54 = "#L4D_Hint_hunter_pounce_defense";
    pcStack_50 = "#L4D_Hint_hunter_pounce_incaps";
    pcStack_4c = "#L4D_Hint_smoker_choke";
    pcStack_48 = "#L4D_Hint_smoker_choke_committed";
    pcStack_44 = "#L4D_Hint_smoker_death_cloud";
    pcStack_40 = "#L4D_Hint_smoker_poison";
    pcStack_3c = "#L4D_Hint_boomer_slow";
    pcStack_38 = "#L4D_Hint_boomer_pop";
    pcStack_34 = "#L4D_Hint_boomer_bomb";
    pcStack_30 = "#L4D_Hint_boomer_vomit";
    pcStack_2c = "#L4D_Hint_boomer_vomit_blind";
    pcStack_28 = "#L4D_Hint_boomer_it";
    pcStack_24 = "#L4D_Hint_boomer_recharge";
    pcStack_20 = "#L4D_Hint_boomer_vomit_no_move";
    pcStack_1c = "#L4D_Hint_tank_health";
    pcStack_18 = "#L4D_Hint_tank_self_control";
    pcStack_14 = "#L4D_Hint_tank_throw";
    pcStack_10 = "#L4D_Hint_tank_attack_incaps";
    pcStack_c = "#L4D_Hint_tank_break_walls";
    pcStack_8 = "#L4D_Hint_tank_punch_cars";
    iVar1 = RandomInt(0,0x1e);
    FUN_1009ea80(param_1 + -400,"HintText",apcStack_80[iVar1]);
  }
  return;
}



void __fastcall FUN_1022e9d0(int *param_1)

{
  undefined4 unaff_ESI;
  float10 fVar1;
  char *pcStack_14;
  undefined4 uStack_10;
  float fStack_c;
  
  fStack_c = 0.0;
  uStack_10 = 0;
  pcStack_14 = "Resource/UI/ZombieIntroPanel.res";
  (**(code **)(*param_1 + 0x300))();
  FUN_1022c8a0(unaff_ESI);
  (**(code **)(*param_1 + 0x408))("OverviewButton");
  pcStack_14 = (char *)0x0;
  fVar1 = (float10)FUN_100c8250();
  fStack_c = (float)fVar1;
  FUN_1000e5a0(&fStack_c);
