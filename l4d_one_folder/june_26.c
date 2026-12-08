  case 0x41:
    return "Awards/diamond_farmhouse_win";
  case 0x42:
    return "Awards/bronze_boat_win";
  case 0x43:
    return "Awards/silver_boat_win";
  case 0x44:
    return "Awards/gold_boat_win";
  case 0x45:
    return "Awards/diamond_boat_win";
  case 0x46:
    return "Awards/reviving_friend";
  case 0x47:
    return "Awards/protector";
  case 0x48:
    return "Awards/sharing";
  case 0x49:
    return "Awards/medic";
  case 0x4a:
    return "Awards/team_alive";
  case 0x4b:
    return "Awards/team_survival";
  case 0x4c:
    return "Awards/team_untouchable";
  case 0x4d:
    return "Awards/good_teammate";
  case 0x4e:
    return "Awards/helping_hand";
  case 0x4f:
    return "Awards/savior";
  case 0x50:
    return "Awards/team_narrow_escape";
  case 0x51:
    return "Awards/perfect_team";
  case 0x52:
    return "Awards/hero";
  case 0x53:
    return "Awards/rescuer";
  case 0x54:
    return "Awards/tank_shut_out";
  case 0x55:
    return "Awards/sacrifice";
  case 0x56:
    return "Awards/team_faultless_mission";
  case 0x57:
    return "Awards/team_tough_guy";
  case 0x58:
    return "Awards/murder";
  case 0x59:
    return "Awards/knockdown";
  case 0x5a:
    return "Awards/abandonment";
  case 0x5b:
    return "Awards/friendly_fire";
  case 0x5c:
    return "Awards/reckless";
  case 0x5d:
    return "Awards/boomer_blunder";
  case 0x5e:
    return "Awards/grenade_blunder";
  case 0x5f:
    return "Awards/greedy";
  case 0x60:
    return "Awards/hindering_escape";
  case 0x61:
    return "Awards/abusive_behavior";
  case 0x62:
    return "Awards/witch_harassment";
  case 99:
    return "Awards/security_failure";
  case 100:
    return "Awards/kicked";
  case 0x65:
    return "Awards/forgetful";
  case 0x66:
    return "Awards/early_mourning";
  case 0x67:
    return "Awards/left_for_dead";
  case 0x68:
    return "Awards/left_behind";
  case 0x69:
    return "Awards/gotcha_survivor";
  case 0x6a:
    return "Awards/no_survivors";
  case 0x6b:
    return "Awards/doomsday";
  case 0x6c:
    return "Awards/tongue_pull";
  case 0x6d:
    return "Awards/tongue_pull_full";
  case 0x6e:
    return "Awards/pounce";
  case 0x6f:
    return "Awards/long_distance_pounce";
  case 0x70:
    return "Awards/pounce_full";
  case 0x71:
    return "Awards/tongue_choke";
  case 0x72:
    return "Awards/tongue_choke_2";
  case 0x73:
    return "Awards/tongue_choke_3";
  case 0x74:
    return "Awards/tongue_choke_4";
  case 0x75:
    return "Awards/tongue_choke_5";
  case 0x76:
    return "Awards/tongue_choke_full";
  case 0x77:
    return "Awards/fall_causer";
  case 0x78:
    return "Awards/fall_causer_full";
  case 0x79:
    return "Awards/boomer_claw_hit";
  case 0x7a:
    return "Awards/boomer_claw_hit_full";
  case 0x7b:
    return "Awards/smoker_claw_hit";
  case 0x7c:
    return "Awards/smoker_claw_hit_full";
  case 0x7d:
    return "Awards/hunter_claw_hit";
  case 0x7e:
    return "Awards/hunter_claw_hit_full";
  case 0x7f:
    return "Awards/survivor_kill";
  case 0x80:
    return "Awards/tank_physics";
  case 0x81:
    return "Awards/tank_physics_full";
  case 0x82:
    return "Awards/tank_rock";
  case 0x83:
    return "Awards/tank_rock_full";
  case 0x84:
    return "Awards/tank_punch";
  case 0x85:
    return "Awards/tank_punch_full";
  case 0x86:
    return "Awards/tank_smash";
  case 0x87:
    return "Awards/tank_smash_full";
  case 0x88:
    return "Awards/vomit_hit";
  case 0x89:
    return "Awards/vomit_hit_2";
  case 0x8a:
    return "Awards/vomit_hit_3";
  case 0x8b:
    return "Awards/vomit_hit_4";
  case 0x8c:
    return "Awards/vomit_hit_5";
  case 0x8d:
    return "Awards/vomit_hit_full";
  case 0x8e:
    return "Awards/explosion";
  case 0x8f:
    return "Awards/explosion_full";
  case 0x90:
    return "Awards/hit_everybody";
  case 0x91:
    return "Awards/hit_and_run";
  case 0x92:
    return "Awards/hit_and_run_2";
  case 0x93:
    return "Awards/hit_and_run_3";
  case 0x94:
    return "Awards/hit_and_run_4";
  case 0x95:
    return "Awards/hit_and_run_5";
  case 0x96:
    return "Awards/most_hits";
  case 0x97:
    return "Awards/redecorator";
  case 0x98:
    return "Awards/gotcha_zombie";
  default:
    return (char *)0x0;
  }
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101d3520(int param_1)

{
  _DAT_10533fd0 = 0;
  _DAT_10533fc8 = &DAT_10533fd0;
  if (param_1 < 0x99) {
    _DAT_10533fc8 =
         (undefined *)
         (**(code **)(*DAT_105831b4 + 8))((&PTR_s__AWARD_ESCAPED_ALIVE_104bb120)[param_1]);
  }
  return;
}



undefined4 FUN_101d3560(undefined4 param_1)

{
  switch(param_1) {
  default:
    return 0;
  case 0x19:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x6c:
  case 0x6e:
  case 0x6f:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x77:
  case 0x79:
  case 0x7b:
  case 0x7d:
  case 0x80:
  case 0x82:
  case 0x84:
  case 0x86:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8e:
  case 0x91:
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x97:
  case 0x98:
    return 1;
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
    return 2;
  }
}



undefined4 FUN_101d3630(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 0xc:
  case 0xd:
  case 0x18:
  case 0x1c:
  case 0x1d:
  case 0x20:
  case 0x21:
  case 0x24:
  case 0x25:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x49:
  case 0x56:
  case 0x57:
  case 100:
  case 0x67:
  case 0x6a:
  case 0x6b:
    return 0;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0x17:
  case 0x19:
  case 0x1e:
  case 0x1f:
  case 0x22:
  case 0x23:
  case 0x26:
  case 0x27:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x54:
  case 0x69:
  case 0x96:
  case 0x98:
    return 1;
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x35:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x4e:
  case 0x4f:
  case 0x53:
  case 0x55:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 0x65:
  case 0x66:
  case 0x68:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x97:
    return 2;
  default:
    return 3;
  }
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_101d3710(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_9e [2];
  undefined1 auStack_90 [12];
  undefined1 uStack_84;
  undefined1 auStack_83 [131];
  
  _DAT_105340d8 = 0;
  DAT_105340d0 = &DAT_105340d8;
  if (param_1 < 0x99) {
    iVar1 = (**(code **)(*DAT_105831b4 + 8))();
    DAT_105340d0 = (undefined *)iVar1;
    if (iVar1 == 0) {
      return (undefined *)0x0;
    }
    uStack_84 = 0;
    _memset(auStack_83,0,0x7f);
    (**(code **)(*DAT_105831b4 + 0x10))(iVar1,&uStack_84);
    puVar2 = (undefined4 *)0x0;
    FUN_102c5d90(auStack_90,&DAT_103e1030,auStack_9e + -6);
    (**(code **)(*DAT_105831b4 + 0xc))(*puVar2,&DAT_105340d8,0x100);
    DAT_105340d0 = &DAT_105340d8;
    FUN_10066dc0();
    FUN_101499e0();
  }
  return DAT_105340d0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined2 * FUN_101d3810(int *param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 *puVar6;
  char *pcVar7;
  undefined *puVar8;
  int aiStack_8 [2];
  
  cVar1 = (**(code **)(*param_1 + 0x214))();
  if (cVar1 == '\0') {
    return &DAT_103823f8;
  }
  iVar2 = FUN_101bb010(param_2,1);
  if (iVar2 == 0) {
    return &DAT_103823f8;
  }
  cVar1 = FUN_101f0b70(param_2);
  if (cVar1 == '\0') {
    return &DAT_103823f8;
  }
  if (((param_2 == 0xb) || (param_2 == 10)) &&
     (param_4 = ((int)(param_4 - param_3) < 0) - 1 & param_4 - param_3, param_4 == 0)) {
    param_4 = 0xffffffff;
  }
  if ((int)(param_4 + param_3) < 0) {
    _DAT_10534250 = 0;
  }
  else {
    aiStack_8[1] = 0x100;
    FUN_101cd5f0(&DAT_10534250,aiStack_8 + 1,&DAT_103a4c68,param_4 + param_3);
  }
  iVar3 = FUN_101efc00(param_2);
  aiStack_8[0] = 0;
  iVar4 = FUN_1023d260(param_1,param_2,param_3,param_4,aiStack_8);
  if (iVar3 != 0) {
    if (iVar4 == 0) {
      if (param_2 != 2) {
        return &DAT_103823f8;
      }
      piVar5 = (int *)FUN_101efc00(2);
      cVar1 = (**(code **)(*piVar5 + 0x5c8))();
      if (cVar1 != '\0') {
        return &DAT_103823f8;
      }
      puVar8 = (undefined *)0x0;
      iVar3 = 0;
      pcVar7 = "L4D_Use_SecondWeapon";
      goto LAB_101d3a43;
    }
    if ((param_2 == 2) && (aiStack_8[0] == 2)) {
      puVar8 = (undefined *)0x0;
      iVar3 = 0;
      pcVar7 = "L4D_Use_SecondWeapon";
      goto LAB_101d3a43;
    }
  }
  if (aiStack_8[0] == 0) {
    puVar8 = (undefined *)0x0;
    iVar3 = 0;
    pcVar7 = "L4D_Use_Weapon";
  }
  else {
    iVar3 = iVar2;
    if ((param_3 < 0) || ((int)param_4 < 0)) {
      if (iVar4 == 1) {
        puVar8 = (undefined *)0x0;
        iVar2 = FUN_101bb010(aiStack_8[0],1,iVar2,0);
        pcVar7 = "L4D_Use_Downgrade";
      }
      else if (iVar4 == 2) {
        puVar8 = (undefined *)0x0;
        iVar2 = FUN_101bb010(aiStack_8[0],1,iVar2,0);
        pcVar7 = "L4D_Use_Swap";
      }
      else {
        if (iVar4 != 3) {
          return &DAT_103823f8;
        }
        puVar8 = (undefined *)0x0;
        iVar2 = FUN_101bb010(aiStack_8[0],1,iVar2,0);
        pcVar7 = "L4D_Use_Upgrade";
      }
    }
    else if (iVar4 == 1) {
      puVar8 = &DAT_10534250;
      iVar2 = FUN_101bb010(aiStack_8[0],1,iVar2,&DAT_10534250);
      pcVar7 = "L4D_Use_DowngradeAndAmmo";
    }
    else if (iVar4 == 2) {
      puVar8 = &DAT_10534250;
      iVar2 = FUN_101bb010(aiStack_8[0],1,iVar2,&DAT_10534250);
      pcVar7 = "L4D_Use_SwapAndAmmo";
    }
    else {
      if (iVar4 != 3) {
        return &DAT_103823f8;
      }
      puVar8 = &DAT_10534250;
      iVar2 = FUN_101bb010(aiStack_8[0],1,iVar2,&DAT_10534250);
      pcVar7 = "L4D_Use_UpgradeAndAmmo";
    }
  }
LAB_101d3a43:
  puVar6 = (undefined2 *)FUN_1009ecb0(&DAT_103b3b30,pcVar7,iVar2,iVar3,puVar8);
  return puVar6;
}



undefined4 __thiscall FUN_101d3a60(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x148))(param_2);
  if (iVar1 == 2) {
    return 1;
  }
  if (iVar1 == 3) {
    return 2;
  }
  return 0;
}



undefined ** FUN_101d3a90(void)

{
  return &PTR_LAB_104bb428;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101d3aa0(void)

{
  if ((_DAT_10534504 & 1) == 0) {
    _DAT_10534504 = _DAT_10534504 | 1;
    FUN_100c78d0(&DAT_10534450,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1053448c,"baseclass",0,0,PTR_DAT_104a5024,&LAB_100c7870);
    FUN_100c78d0(&DAT_105344c8,"m_weaponID",0x7d8,4,0,0);
  }
  FUN_100c7610(&DAT_1053448c,2,"DT_WeaponSpawn");
  return 1;
}



undefined ** FUN_101d3b20(void)

{
  return &PTR_LAB_104bb440;
}



undefined2 * __thiscall FUN_101d3b30(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [136];
  
  uStack_c4 = param_2;
  uStack_c8 = (undefined *)0x101d3b45;
  iVar2 = (**(code **)(*param_1 + 0x148))();
  if (iVar2 == 0) {
    return &DAT_103823f8;
  }
  uStack_c8 = &DAT_103b3b30;
  pcVar5 = (char *)&uStack_c8;
  pcVar3 = (char *)(**(code **)(*DAT_104f319c + 0x58))();
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "<NOT BOUND>";
  }
  FUN_102c53f0(&uStack_c8,pcVar3,0x40);
  cVar1 = (char)uStack_c8;
  while (cVar1 != '\0') {
    iVar2 = _toupper((int)*pcVar5);
    *pcVar5 = (char)iVar2;
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  (**(code **)(*DAT_105831b4 + 0xc))(&uStack_c8,auStack_88,0x80);
  iVar2 = *DAT_105831b4;
  uVar4 = (**(code **)(iVar2 + 8))("L4D_Use_Ammo",1,auStack_94);
  (**(code **)(iVar2 + 0x20))(DAT_105831b4,&DAT_10534508,0x200,uVar4);
  return (undefined2 *)&DAT_10534508;
}



uint FUN_101d3c10(void)

{
  uint uVar1;
  
  uVar1 = FUN_10233740();
  return uVar1 | 0x210;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101d3c20(void)

{
  if ((_DAT_10534780 & 1) == 0) {
    _DAT_10534780 = _DAT_10534780 | 1;
    FUN_100c78d0(&DAT_10534708,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10534744,"baseclass",0,0,PTR_DAT_104bb420,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_10534744,1,"DT_WeaponAmmoSpawn");
  return 1;
}



undefined4 __fastcall FUN_101d3c90(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7d8);
}



undefined4 __thiscall FUN_101d3ca0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_2 != (int *)0x0) {
    cVar1 = (**(code **)(*param_2 + 0x214))();
    if (cVar1 != '\0') {
      uVar5 = *(undefined4 *)(param_1 + 0x7d8);
      uVar6 = 0xffffffff;
      iVar2 = FUN_101cfeb0(uVar5);
      if (iVar2 != 0) {
        iVar3 = FUN_101f3320();
        if (iVar3 != 0) {
          puVar4 = (undefined4 *)FUN_101f3320();
          puVar4 = (undefined4 *)*puVar4;
          uVar6 = (**(code **)(*param_2 + 0x21c))();
          uVar6 = (*(code *)*puVar4)(*(undefined4 *)(iVar2 + 0x620),uVar6);
        }
      }
      uVar5 = FUN_1023d260(param_2,uVar5,0xffffffff,uVar6,0);
      return uVar5;
    }
  }
  return 0;
}



void __thiscall FUN_101d3d30(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  uVar1 = *(undefined4 *)(param_1 + 0x7d8);
  uVar5 = 0xffffffff;
  iVar2 = FUN_101cfeb0(uVar1);
  if (iVar2 != 0) {
    iVar3 = FUN_101f3320();
    if (iVar3 != 0) {
      if (param_2 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*param_2 + 0x21c))();
      }
      puVar4 = (undefined4 *)FUN_101f3320();
      uVar5 = (**(code **)*puVar4)(*(undefined4 *)(iVar2 + 0x620),uVar5);
    }
  }
  FUN_101d3810(param_2,uVar1,0xffffffff,uVar5);
  return;
}



undefined4 __thiscall FUN_101d3e80(undefined4 param_1,byte param_2)

{
  FUN_1003bf00();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



float10 FUN_101d3ea0(void)

{
  undefined1 *puVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar1 = local_8;
  (**(code **)(*DAT_105831a8 + 0x94))(local_8,local_4);
  return (float10)(int)puVar1 * (float10)0.0015625 + (float10)10.0;
}



undefined4 FUN_101d3ed0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = FUN_102c7970("ignorevar",0);
  if (iVar2 != 0) {
    uVar3 = FUN_102c87e0(&DAT_103e1a70,&DAT_10372001);
    iVar2 = (**(code **)(*DAT_10580c68 + 0x34))(uVar3);
    if (iVar2 != 0) {
      if ((*(uint *)(iVar2 + 0x14) & 0x1000) == 0) {
        iVar4 = 0;
        if ((*(uint *)(iVar2 + 0x14) & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        pcVar6 = *(char **)(iVar4 * 0x10 + 0x24 + *(int *)(iVar2 + 0x1c));
        if (pcVar6 == (char *)0x0) {
          pcVar6 = "";
        }
      }
      else {
        pcVar6 = "FCVAR_NEVER_AS_STRING";
      }
      pcVar5 = (char *)FUN_102c87e0("value",&DAT_10372001);
      iVar2 = __stricmp(pcVar6,pcVar5);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  pcVar6 = (char *)FUN_101e8bf0();
  pcVar5 = (char *)FUN_102c87e0("ignoremission",0);
  if (((pcVar5 != (char *)0x0) && (pcVar6 != (char *)0x0)) &&
     (iVar2 = __stricmp(pcVar6,pcVar5), iVar2 == 0)) {
    return 0;
  }
  pcVar6 = (char *)FUN_101e8c10();
  pcVar5 = (char *)FUN_102c87e0("ignoreNextMission",0);
  if (((pcVar5 != (char *)0x0) && (pcVar6 != (char *)0x0)) &&
     (iVar2 = __stricmp(pcVar6,pcVar5), iVar2 == 0)) {
    return 0;
  }
  iVar2 = FUN_102c7ae0("MissionStartOnly",0);
  if (iVar2 == 0) {
    return 1;
  }
  if (((DAT_104ecbc0 == 0) || (cVar1 = FUN_101e8c90(), cVar1 == '\0')) ||
     (cVar1 = FUN_101e8c70(), cVar1 != '\0')) {
    return 0;
  }
  return 1;
}



undefined4 FUN_101d4020(int *param_1)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  
  if (*param_1 < 2) {
    return 0;
  }
  if ((DAT_10536fb8 == '\0') || (DAT_10537038 == '\0')) {
    return 0;
  }
  pcVar1 = "";
  if (1 < *param_1) {
    pcVar1 = (char *)param_1[0x103];
  }
  lVar2 = _atol(pcVar1);
  if (lVar2 == 0) {
    DAT_10536fb8 = 0;
    return 1;
  }
  if (DAT_1053713c != 0) {
    iVar3 = FUN_102c7970(&DAT_10536fb8,0);
    if (iVar3 != 0) {
      iVar3 = lVar2 + -1;
      if (iVar3 < 0) {
        iVar3 = 9;
      }
      pcVar1 = &DAT_105347b8 + iVar3 * 0x400;
      if (pcVar1 == (char *)0x0) {
        DAT_10536fb8 = 0;
        return 1;
      }
      if (*pcVar1 == '\0') {
        DAT_10536fb8 = 0;
        return 1;
      }
      (**(code **)(*DAT_104f319c + 0x1c))(pcVar1);
      DAT_10536fb8 = 0;
      return 1;
    }
    FUN_102c8290();
    DAT_1053713c = 0;
  }
  DAT_10536fb8 = 0;
  return 0;
}



void FUN_101d40e0(int *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  if (1 < *param_1) {
    cVar1 = FUN_101d4020(param_1);
    if (cVar1 == '\0') {
      puVar2 = &DAT_10372001;
      if (1 < *param_1) {
        puVar2 = (undefined1 *)param_1[0x103];
      }
      uVar3 = FUN_1009e470("menuselect %s",puVar2);
      (**(code **)(*DAT_104f319c + 0x18))(uVar3,1);
    }
  }
  return;
}



void FUN_101d4130(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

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
  iVar2 = _wcsncmp(L">>",&DAT_10516748 + iVar3,2);
  if (iVar2 == 0) {
    param_2 = CONCAT13(param_4,0xffffff);
    *(undefined1 *)(iVar1 + 0x1c) = 1;
    *(int *)(iVar1 + 0x1d) = param_2;
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 2;
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -2;
    return;
  }
  iVar3 = _wcsncmp(L"//",&DAT_10516748 + iVar3,2);
  if (iVar3 == 0) {
    param_2 = CONCAT13(param_4,0x7f7f7f);
    *(undefined1 *)(iVar1 + 0x1c) = 1;
    *(int *)(iVar1 + 0x1d) = param_2;
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 2;
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -2;
  }
  return;
}



int * FUN_101d41e0(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 1;
  iVar2 = DAT_104ecbc0;
  do {
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*(int *)(iVar2 + 0x4c8) + 0x34))(iVar5);
      if (((iVar2 == 2) &&
          (cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(iVar5), cVar1 != '\0')) &&
         (iVar4 = iVar4 + 1, iVar4 == param_1)) {
        piVar3 = (int *)(**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x20))(iVar5);
        return piVar3;
      }
      iVar2 = DAT_104ecbc0;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x21);
  if ((param_2 != '\0') && (iVar2 = 0, 0 < DAT_10544a5c)) {
    do {
      piVar3 = *(int **)(DAT_10544a50 + iVar2 * 4);
      iVar5 = (**(code **)(*piVar3 + 0x128))();
      if ((iVar5 == 2) &&
         ((cVar1 = (**(code **)(piVar3[2] + 0x20))(), cVar1 == '\0' &&
          (iVar4 = iVar4 + 1, iVar4 == param_1)))) {
        return piVar3 + 0x346;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_10544a5c);
  }
  return (int *)&DAT_10537200;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

char * FUN_101d42c0(char *param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  char *_Str;
  int iVar2;
  int iVar3;
  undefined1 local_a0 [2];
  undefined1 auStack_9e [126];
  undefined1 *local_20;
  char *local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    FUN_102c53f0(param_2,param_1,param_3);
    _Str = _strstr(param_2,"<cvar ");
    if ((_Str != (char *)0x0) && (local_1c = _strstr(_Str,">"), local_1c != (char *)0x0)) {
      FUN_102c5330(_Str,6,(int)local_1c - (int)_Str,local_a0,0x80);
      local_18 = (undefined4 *)0x0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      FUN_102c5d90(local_a0,&DAT_1038aae4,&local_18);
      if ((local_c != 0) && (iVar2 = (**(code **)(*DAT_10580c68 + 0x34))(*local_18), iVar2 != 0)) {
        local_20 = local_a0 + -0xc;
        FUN_102c53f0(local_a0 + -0xc,param_2,param_3);
        if ((*(uint *)(iVar2 + 0x14) & 0x1000) == 0) {
          iVar3 = 0;
          if ((*(uint *)(iVar2 + 0x14) & 0x200) != 0) {
            iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          param_1 = *(char **)(iVar3 * 0x10 + 0x24 + *(int *)(iVar2 + 0x1c));
          if (param_1 == (char *)0x0) {
            param_1 = "";
          }
        }
        else {
          param_1 = "FCVAR_NEVER_AS_STRING";
        }
        if ((2 < local_c) && (iVar2 = 1, 1 < local_c + -1)) {
          do {
            cVar1 = FUN_1000bfc0(param_1,local_18[iVar2]);
            if (cVar1 != '\0') {
              param_1 = (char *)local_18[iVar2 + 1];
              break;
            }
            iVar2 = iVar2 + 2;
          } while (iVar2 < local_c + -1);
        }
        FUN_102c53f0(param_2,local_20,_Str + (1 - (int)param_2));
        FUN_102c50c0(param_2,param_1,param_3,0xffffffff);
        FUN_102c50c0(param_2,local_1c + 1,param_3,0xffffffff);
      }
      FUN_10066dc0();
      FUN_101499e0();
    }
    param_1 = param_2;
  }
  return param_1;
}



undefined1 * FUN_101d4480(void)

{
  char cVar1;
  uint uVar2;
  char *in_EAX;
  char *pcVar3;
  long lVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint local_c;
  char *local_8;
  char *local_4;
  
  local_4 = "*Survivor";
  local_8 = _strstr(in_EAX,"*Survivor");
  local_c = CONCAT31(local_c._1_3_,1);
  if (local_8 == (char *)0x0) {
    local_4 = "*ConnectedSurvivor";
    local_8 = _strstr(in_EAX,"*ConnectedSurvivor");
    local_c = local_c & 0xffffff00;
    if (local_8 == (char *)0x0) {
      FUN_101d42c0();
      return &DAT_10537208;
    }
  }
  uVar2 = local_c;
  pcVar6 = &DAT_10537208;
  cVar1 = *in_EAX;
  while (cVar1 != '\0') {
    if (in_EAX == local_8) {
      pcVar3 = local_4;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      in_EAX = in_EAX + ((int)pcVar3 - (int)(local_4 + 1));
      local_c = local_c & 0xffff0000;
      FUN_102c50c0(&local_c,in_EAX,2,1);
      lVar4 = _atol((char *)&local_c);
      *pcVar6 = '\0';
      uVar5 = FUN_101d41e0(lVar4,uVar2,0x400,0xffffffff);
      FUN_102c50c0(&DAT_10537208,uVar5);
      pcVar3 = &DAT_10537208;
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar6 != '\0');
    }
    else {
      *pcVar6 = *in_EAX;
      pcVar6 = pcVar6 + 1;
    }
    in_EAX = in_EAX + 1;
    cVar1 = *in_EAX;
  }
  *pcVar6 = '\0';
  return &DAT_10537208;
}



void FUN_101d4b30(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  (**(code **)(*DAT_104f31ac + 0x18))
            (0x3a83126f,0x3da3d709,0x3c23d70a,0xff,10,10,0xff,&DAT_103867a0);
  (**(code **)(*DAT_104f31ac + 0x18))
            (0x3e010625,0x3da3d709,0x3c23d70a,0xff,10,10,0xff,&DAT_103aeefc);
  (**(code **)(*DAT_104f31ac + 0x18))
            (0x3e808312,0x3da3d709,0x3c23d70a,0xff,10,10,0xff,&DAT_1039d454);
  (**(code **)(*DAT_104f31ac + 0x18))
            (0x3ec08312,0x3da3d709,0x3c23d70a,0xff,10,10,0xff,&DAT_103b35e4);
  (**(code **)(*DAT_104f31ac + 0x18))
            (0x3f004189,0x3da3d709,0x3c23d70a,0xff,10,10,0xff,&DAT_103826c4);
  (**(code **)(*DAT_104f31ac + 0x18))
            (0x3f7ef9db,0x3da3d709,0x3c23d70a,0xff,10,10,0xff,&DAT_103867a0);
  (**(code **)(*DAT_104f31ac + 0x18))
            (0x3f604189,0x3da3d709,0x3c23d70a,0xff,10,10,0xff,&DAT_103aeefc);
  (**(code **)(*DAT_104f31ac + 0x18))
            (0x3f404189,0x3da3d709,0x3c23d70a,0xff,10,10,0xff,&DAT_1039d454);
  uVar6 = 10;
  uVar5 = 10;
  (**(code **)(*DAT_104f31ac + 0x18))
            (0x3f204189,0x3da3d709,0x3c23d70a,0xff,10,10,0xff,&DAT_103b35e4);
  fVar3 = 1.26117e-43;
  fVar2 = 2.8026e-43;
  (**(code **)(*DAT_104f31ac + 0x18))(0x3a83126f,uVar6,0x3c23d70a,200,0xff,0x5a,0xff,uVar5);
  iVar4 = 0;
  do {
    fVar1 = (float)iVar4 * 0.02;
    if (fVar2 < fVar1) {
      return;
    }
    uVar6 = 0;
    uVar5 = 0xff;
    if (0.5 < fVar1) {
      uVar6 = 0xff;
    }
    if (0.75 < fVar1) {
      uVar5 = 0;
    }
    (**(code **)(*DAT_104f31ac + 0x18))
              (fVar1 * 0.5 + 0.001,fVar3 + 0.01,0x3c23d70a,uVar6,uVar5,0,0xff,&DAT_103e1c10);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x32);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101d4e80(void)

{
  if ((_DAT_10537a7c & 1) == 0) {
    _DAT_10537a7c = _DAT_10537a7c | 1;
    FUN_100c78d0(&DAT_10537608,"should_never_see_this",0,4,0,0);
    FUN_100c7640(&DAT_10537644,"nv_m_mobRulesCombatVolume",0x20,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10537680,"nv_m_CIDamageDuck",8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105376bc,"nv_m_CIDamageMob",0xc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105376f8,"nv_m_zombatMusic",0x14,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10537734,"nv_m_zombatMusic2",0x18,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_10537770,"nv_m_inCheckpoint",100,4,0,0);
    FUN_10144f50(&DAT_105377ac,"nv_m_pounced",0x28,1);
    FUN_10144f50(&DAT_105377e8,"nv_m_tongued",0x29,1);
    FUN_100c7640(&DAT_10537824,"nv_m_puked",0x2c,4,0,FUN_100c77d0);
    FUN_10144f50(&DAT_10537860,"nv_m_smokerIsInRange",0x30,1);
    FUN_10144f50(&DAT_1053789c,"nv_m_boomerIsInRange",0x32,1);
    FUN_10144f50(&DAT_105378d8,"nv_m_hunterIsInRange",0x34,1);
    FUN_10144f50(&DAT_10537914,"nv_m_tankNear",0x36,1);
    FUN_10144f50(&DAT_10537950,"nv_m_tankAttacking",0x37,1);
    FUN_10144f50(&DAT_1053798c,"nv_m_witchNear",0x38,1);
    FUN_10144f50(&DAT_105379c8,"nv_m_witchAttacking",0x39,1);
    FUN_100c7640(&DAT_10537a04,"nv_m_ambientVolume",0x40,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10537a40,"nv_m_witchRage",0x3c,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_10537644,0x12,"DT_Music");
  return 1;
}



void __fastcall FUN_101d5090(undefined4 *param_1)

{
  *param_1 = Music::vftable;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  return;
}



void __thiscall FUN_101d50b0(int *param_1,int param_2)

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
        uVar1 = 2;
      }
      for (; (int)uVar1 < (int)uVar3; uVar1 = uVar1 * 2) {
      }
    }
    else {
      uVar1 = ((int)(uVar3 - 1) / iVar2 + 1) * iVar2;
    }
    param_1[1] = uVar1;
    if ((int)(uVar1 & 0xffff) < (int)uVar3) {
      if (((short)uVar1 == 0) && ((int)uVar3 < 0x10000)) {
        param_1[1] = uVar1 - 1;
      }
      else {
        if ((uVar3 & 0xffff) != uVar3) {
          return;
        }
        do {
          uVar1 = (int)(param_1[1] + uVar3) / 2;
          param_1[1] = uVar1;
        } while ((int)(uVar1 & 0xffff) < (int)uVar3);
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



undefined4 * __thiscall FUN_101d5170(undefined4 *param_1,byte param_2)

{
  *param_1 = Music::vftable;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_101d51a0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102c4e90(param_2,&DAT_103729cc);
  if (iVar1 != 0) {
    iVar1 = 0;
    if ((_DAT_10537d74 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_10537d7c);
    _sprintf((char *)(param_1 + 0x8d),"Event.StartPointIntro0",iVar1);
    iVar1 = iVar1 + 1;
    if ((1 < iVar1) || (iVar1 < 0)) {
      iVar1 = 0;
    }
    FUN_102c6690(iVar1);
    return 1;
  }
  iVar1 = 0;
  if ((_DAT_10537dec & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_10537df4);
  if ((1 < iVar1) || (iVar1 < 0)) {
    iVar1 = 0;
  }
  _sprintf((char *)(param_1 + 0x8d),"Event.CheckPointIntro%i",iVar1);
  iVar1 = iVar1 + 1;
  if ((1 < iVar1) || (iVar1 < 0)) {
    iVar1 = 0;
  }
  FUN_102c6690(iVar1);
  return 1;
}



void __thiscall
FUN_101d5290(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  int iVar2;
  
  FUN_101ee720("GeneralCommand\n");
  iVar2 = FUN_102c4e90(param_2,"GameOver");
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x68) = 1;
    return;
  }
  iVar2 = FUN_102c4e90(param_2,"PlayInOut");
  if (iVar2 != 0) {
    FUN_101ee720("PlayInOut\n");
    iVar2 = FUN_101db4c0();
    if (*(int *)(param_1 + 0x88) == iVar2) {
      cVar1 = (**(code **)(*DAT_104f319c + 0x230))();
      if (cVar1 == '\0') {
        param_4 = param_3;
      }
      FUN_100a23f0(param_5);
      FUN_1014d6d0(param_4,0,0);
      FUN_101ee720("Played: %s\n",param_4);
    }
  }
  return;
}



void __thiscall FUN_101d5340(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  char *pcVar6;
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
  
  uVar2 = FUN_10057920(param_2);
  FUN_101ee720("Music::STOP : %s : %s\n",uVar2);
  iVar4 = 4;
  bVar5 = true;
  pcVar6 = param_2;
  pcVar3 = "all";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar5 = *pcVar6 == *pcVar3;
    pcVar6 = pcVar6 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar5);
  if (bVar5) {
    FUN_101da0a0(param_3,0);
    return;
  }
  iVar4 = FUN_102c4e90(param_2,"Checkpoint");
  if (iVar4 != 0) {
    FUN_101da350(param_1 + 0x8d,0x40a00000,0);
    return;
  }
  local_a4 = 0x3f800000;
  local_a8 = 0;
  local_a0 = 100;
  local_9c = 100;
  local_98 = 100;
  local_94 = 0x4b;
  local_88 = 0;
  local_90 = 0;
  local_8c = 0;
  local_8 = 0;
  local_4 = 0;
  cVar1 = FUN_1014c8a0(param_2,&local_a8,0);
  if (cVar1 == '\0') {
    uVar2 = FUN_10057920(param_2);
    pcVar6 = "StopCommand: %s : Unable to find sound %s\n";
  }
  else {
    pcVar6 = "main";
    if (((local_4 != 0) &&
        (pcVar3 = (char *)FUN_102c87e0("MusicTrack",&DAT_10372001), pcVar3 != (char *)0x0)) &&
       (*pcVar3 != '\0')) {
      pcVar6 = pcVar3;
    }
    cVar1 = FUN_101da2e0(pcVar6,param_2,param_3,0);
    if (cVar1 != '\0') {
      return;
    }
    uVar2 = FUN_10057920(param_2);
    pcVar6 = "StopCommand: %s : %s not playing or queued.\n";
  }
  FUN_101ee720(pcVar6,uVar2);
  return;
}



void __thiscall FUN_101d54b0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  bool bVar6;
  char *pcStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar3 = FUN_102c4e90(param_2,"Checkpoint");
  if (iVar3 != 0) {
    cVar2 = FUN_101d51a0(param_2);
    if (cVar2 == '\0') {
      return;
    }
    param_2 = param_1 + 0x8d;
  }
  uVar4 = (**(code **)(*(int *)(*(int *)(param_1 + 0x88) + 8) + 0x24))(param_4);
  uVar4 = FUN_10057920(param_2,uVar4);
  FUN_101ee720("Music::PLAY : %s : %s : %i : %i\n",uVar4);
  uStack_a4 = 0x3f800000;
  uStack_a8 = 0;
  uStack_a0 = 100;
  uStack_9c = 100;
  uStack_98 = 100;
  uStack_94 = 0x4b;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_8 = 0;
  iStack_4 = 0;
  cVar2 = FUN_1014c8a0(param_2,&uStack_a8,0);
  if (cVar2 == '\0') {
    uVar4 = FUN_10057920(param_2);
    FUN_101ee720("PlayCommand: %s : Unable to find sound %s\n",uVar4);
    return;
  }
  bVar1 = false;
  bVar6 = false;
  pcStack_ac = "main";
  if (iStack_4 != 0) {
    pcVar5 = (char *)FUN_102c87e0("MusicParameters",&DAT_10372001);
    if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
      iVar3 = FUN_102c4e90(pcVar5,"AFTER_DEATH");
      bVar6 = iVar3 != 0;
      bVar1 = false;
      iVar3 = FUN_102c4e90(pcVar5,"AFTER_MISSION_END");
      if (iVar3 != 0) {
        bVar1 = true;
      }
    }
    pcVar5 = (char *)FUN_102c87e0("MusicTrack",&DAT_10372001);
    if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
      pcStack_ac = pcVar5;
    }
  }
  if ((*(char *)(*(int *)(param_1 + 0x88) + 0x8b) == '\0') || (bVar6)) {
    if ((*(char *)(param_1 + 0x68) != '\0') && (!bVar1)) {
      uVar4 = FUN_10057920();
      FUN_101ee720("GAME OVER: %s\n",uVar4);
      return;
    }
    iVar3 = thunk_FUN_100579a0();
    if (iVar3 == 0) {
      FUN_101ee720("PlayCommand: Unable to get local player!\n");
    }
    cVar2 = FUN_101dace0(pcStack_ac,param_2,param_3,param_4);
    if (cVar2 == '\0') {
      uVar4 = FUN_10057920(param_2);
      FUN_101ee720("PlayCommand: %s : %s already queued.\n",uVar4);
    }
  }
  return;
}



undefined2 * __thiscall FUN_101d56c0(int param_1,ushort param_2)

{
  if ((DAT_10537a88 & 1) == 0) {
    DAT_10537a88 = DAT_10537a88 | 1;
    DAT_10537a80 = 0xffff;
    DAT_10537a82 = 0xffff;
    DAT_10537a84 = 0xffff;
    DAT_10537a86 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10537a80;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x18);
}



void __fastcall FUN_101d5720(int param_1)

{
  float10 fVar1;
  
  if (0.0 < *(float *)(param_1 + 8)) {
    fVar1 = (float10)FUN_100c8250();
    fVar1 = ((float10)*(float *)(param_1 + 8) - fVar1) / (float10)*(float *)(param_1 + 4);
    if ((fVar1 < (float10)0) || ((float10)1 < fVar1)) {
      return;
    }
  }
  return;
}



void FUN_101d5760(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  uint local_214;
  byte local_210;
  byte local_20c;
  uint local_208;
  int local_204;
  undefined1 local_200 [128];
  undefined1 local_180 [128];
  undefined1 local_100 [128];
  undefined1 local_80 [128];
  
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar8 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_101d580b:
      *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar1;
        goto LAB_101d580b;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar9 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar3 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      local_210 = (byte)uVar8 | (byte)((uVar9 & *(uint *)(param_1 + 0x10)) << ((byte)uVar3 & 0x1f));
      uVar9 = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
      goto LAB_101d5842;
    }
    local_210 = 0;
  }
  else {
    local_210 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar1 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar1;
        *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      }
    }
    else {
      uVar9 = *(uint *)(param_1 + 0x10) >> 8;
LAB_101d5842:
      *(uint *)(param_1 + 0x10) = uVar9;
    }
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar8 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_101d58f0:
      *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar1;
        goto LAB_101d58f0;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar9 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar3 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      local_20c = (byte)uVar8 | (byte)((uVar9 & *(uint *)(param_1 + 0x10)) << ((byte)uVar3 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      local_20c = 0;
    }
  }
  else {
    local_20c = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar1 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar1;
        *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  local_214 = 0xbf800000;
  local_208 = 0;
  local_204 = 0;
  if (local_210 != 0) {
    if (local_210 != 1) {
      if (local_210 != 2) goto LAB_101d5d85;
      FUN_102c9480(local_80,0x80,0,0);
      FUN_102c9480(local_100,0x80,0,0);
      FUN_102c9480(local_180,0x80,0,0);
      iVar6 = *(int *)(param_1 + 0x14);
      if (0x1f < iVar6) {
        local_208 = *(uint *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar6 + -0x20;
        if (iVar6 + -0x20 == 0) {
          puVar1 = *(undefined4 **)(param_1 + 0x18);
          *(undefined4 *)(param_1 + 0x14) = 0x20;
          if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
            *(undefined4 *)(param_1 + 0x14) = 1;
            *(undefined4 *)(param_1 + 0x10) = 0;
            *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
          }
          else if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
            *(undefined1 *)(param_1 + 4) = 1;
            *(undefined4 *)(param_1 + 0x10) = 0;
          }
          else {
            *(undefined4 *)(param_1 + 0x10) = *puVar1;
            *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        goto LAB_101d5d85;
      }
      local_208 = *(uint *)(param_1 + 0x10);
      iVar6 = 0x20 - iVar6;
      puVar1 = *(undefined4 **)(param_1 + 0x18);
      if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 4) = 1;
LAB_101d5d4e:
        *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      }
      else {
        if (puVar1 <= *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x10) = *puVar1;
          goto LAB_101d5d4e;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (*(char *)(param_1 + 4) == '\0') {
        uVar9 = *(uint *)(&DAT_10464380 + iVar6 * 4);
        uVar8 = *(undefined4 *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = 0x20 - iVar6;
        local_208 = local_208 | (uVar9 & *(uint *)(param_1 + 0x10)) << ((byte)uVar8 & 0x1f);
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
      }
      else {
        local_208 = 0;
      }
      goto LAB_101d5d85;
    }
    FUN_102c9480(local_200,0x80,0,0);
    iVar6 = *(int *)(param_1 + 0x14);
    if (0x1f < iVar6) {
      local_214 = *(uint *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = iVar6 + -0x20;
      if (iVar6 + -0x20 == 0) {
        puVar1 = *(undefined4 **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x14) = 0x20;
        if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x14) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
        }
        else if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
          *(undefined1 *)(param_1 + 4) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = *puVar1;
          *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      goto LAB_101d5d85;
    }
    local_214 = *(uint *)(param_1 + 0x10);
    iVar6 = 0x20 - iVar6;
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_101d5c21:
      *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar1;
        goto LAB_101d5c21;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar9 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar8 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      local_214 = local_214 | (uVar9 & *(uint *)(param_1 + 0x10)) << ((byte)uVar8 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      local_214 = 0;
    }
    goto LAB_101d5d85;
  }
  FUN_102c9480(local_200,0x80,0,0);
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 0x20) {
    local_214 = *(uint *)(param_1 + 0x10);
    iVar6 = 0x20 - iVar6;
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_101d59fc:
      *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar1;
        goto LAB_101d59fc;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar9 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar8 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      local_214 = local_214 | (uVar9 & *(uint *)(param_1 + 0x10)) << ((byte)uVar8 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      local_214 = 0;
    }
  }
  else {
    local_214 = *(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x20;
    if (iVar6 + -0x20 == 0) {
      puVar1 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar1;
        *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (0xf < iVar6) {
    sVar4 = (short)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x10;
    if (iVar6 + -0x10 == 0) {
      puVar1 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
        local_204 = (int)sVar4;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
        local_204 = (int)sVar4;
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar1;
        local_204 = (int)sVar4;
        *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      }
    }
    else {
      local_204 = (int)sVar4;
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 0x10;
    }
    goto LAB_101d5d85;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x10);
  iVar6 = 0x10 - iVar6;
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 4) = 1;
LAB_101d5af6:
    *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
  }
  else {
    if (puVar1 <= *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x10) = *puVar1;
      goto LAB_101d5af6;
    }
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(char *)(param_1 + 4) == '\0') {
    uVar9 = *(uint *)(param_1 + 0x10);
    uVar2 = *(uint *)(&DAT_10464380 + iVar6 * 4);
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar6;
    *(uint *)(param_1 + 0x10) = uVar9 >> ((byte)iVar6 & 0x1f);
    local_204 = (int)(short)((ushort)uVar8 | (ushort)((uVar2 & uVar9) << ((byte)uVar3 & 0x1f)));
  }
  else {
    local_204 = 0;
  }
LAB_101d5d85:
  piVar7 = (int *)FUN_100a23f0((int)(char)local_20c);
  if ((piVar7 == (int *)0x0) || (cVar5 = (**(code **)(*piVar7 + 0x214))(), cVar5 == '\0')) {
    FUN_101ee720("MusicCmd:: Entity does not return Player\n");
    return;
  }
  uVar8 = FUN_10057920((int)(char)local_210,(int)(char)local_20c,local_200);
  FUN_101ee720("MusicTransport: %s : %i : %i : %s\n",uVar8);
  if (piVar7 != (int *)0xffffdc68) {
    if (local_210 == 0) {
      FUN_101d54b0(local_200,local_214,local_204);
      return;
    }
    if (local_210 == 1) {
      FUN_101d5340(local_200,local_214);
      return;
    }
    if (local_210 == 2) {
      FUN_101d5290(local_80,local_100,local_180,local_208);
    }
  }
  return;
}



void __fastcall FUN_101d5e80(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10537a88;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10537a80 = 0xffff;
      DAT_10537a82 = 0xffff;
      DAT_10537a84 = 0xffff;
      DAT_10537a86 = 1;
      DAT_10537a88 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10537a80;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x18);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10537a80 = 0xffff;
      DAT_10537a82 = 0xffff;
      DAT_10537a84 = 0xffff;
      DAT_10537a86 = 1;
      DAT_10537a88 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10537a80;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x18);
    }
  }
  return;
}



ushort * __thiscall
FUN_101d5f40(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  ushort *puVar4;
  
  uVar1 = *(ushort *)(param_1 + 4);
  *param_3 = 0xffff;
  *param_4 = 0;
  puVar4 = param_3;
  while (uVar1 != 0xffff) {
    *param_3 = uVar1;
    iVar2 = (uint)uVar1 * 0x18;
    cVar3 = (*(code *)*param_1)(param_2,iVar2 + 8 + param_1[1]);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_10537a88 & 1) == 0) {
        DAT_10537a88 = DAT_10537a88 | 1;
        DAT_10537a80 = 0xffff;
        DAT_10537a82 = 0xffff;
        DAT_10537a84 = 0xffff;
        DAT_10537a86 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10537a80;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10537a88 & 1) == 0) {
        DAT_10537a88 = DAT_10537a88 | 1;
        DAT_10537a80 = 0xffff;
        DAT_10537a82 = 0xffff;
        DAT_10537a84 = 0xffff;
        DAT_10537a86 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10537a80;
        uVar1 = DAT_10537a80;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



void __fastcall FUN_101d6050(int param_1)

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
      FUN_101d50b0(1);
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
         *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)uVar5 * 0x18);
  }
  puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar5 * 0x18);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0xfffffffe;
    puVar2[3] = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return;
}



void __thiscall FUN_101d6160(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_101d56c0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_101d56c0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x18;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_101d56c0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_101d56c0(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0x18) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_101d56c0(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x18) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_101d56c0(param_2);
    psVar4 = (short *)FUN_101d56c0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_101d56c0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0x18) = uVar1;
    }
    else {
      iVar6 = FUN_101d56c0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0x18) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x18) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_101d6260(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_101d56c0(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_101d56c0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x18;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_101d56c0(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_101d56c0(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0x18) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_101d56c0(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x18) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_101d56c0(param_2);
    iVar4 = FUN_101d56c0(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_101d56c0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0x18) = uVar1;
    }
    else {
      iVar4 = FUN_101d56c0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0x18) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0x18) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __fastcall FUN_101d6370(char *param_1)

{
  int iVar1;
  
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    iVar1 = 0;
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\ClientMusic.cpp",0xcc
                   ,iVar1);
      FUN_1015a7b0("MusicCmd",&LAB_101d6360);
      FUN_100992b0();
      iVar1 = iVar1 + 1;
    } while (iVar1 < 2);
  }
  return;
}



void FUN_101d63c0(void)

{
  FUN_101d6370();
  return;
}



ushort __thiscall FUN_101d63d0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined2 *puVar3;
  ushort uVar4;
  
  uVar4 = *(ushort *)(param_1 + 4);
  if (uVar4 == 0xffff) {
    return 0xffff;
  }
  do {
    iVar1 = (uint)uVar4 * 0x18;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 8 + iVar1,param_2);
      if (cVar2 == '\0') {
        return uVar4;
      }
      if ((DAT_10537a88 & 1) == 0) {
        DAT_10537a88 = DAT_10537a88 | 1;
        DAT_10537a80 = 0xffff;
        DAT_10537a82 = 0xffff;
        DAT_10537a84 = 0xffff;
        DAT_10537a86 = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_10537a80;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_10537a88 & 1) == 0) {
        DAT_10537a88 = DAT_10537a88 | 1;
        DAT_10537a80 = 0xffff;
        DAT_10537a82 = 0xffff;
        DAT_10537a84 = 0xffff;
        DAT_10537a86 = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_10537a80;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __thiscall FUN_101d64e0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_101d56c0(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_101d56c0(param_2);
    uVar5 = DAT_10537a88;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10537a80 = 0xffff;
        DAT_10537a82 = 0xffff;
        DAT_10537a84 = 0xffff;
        DAT_10537a86 = 1;
        DAT_10537a88 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10537a80;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10537a80 = 0xffff;
        DAT_10537a82 = 0xffff;
        DAT_10537a84 = 0xffff;
        DAT_10537a86 = 1;
        DAT_10537a88 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10537a80;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x18);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10537a80 = 0xffff;
        DAT_10537a82 = 0xffff;
        DAT_10537a84 = 0xffff;
        DAT_10537a86 = 1;
        DAT_10537a88 = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 0x18;
    }
  }
  else {
    iVar2 = FUN_101d56c0(param_2);
    uVar5 = DAT_10537a88;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10537a80 = 0xffff;
        DAT_10537a82 = 0xffff;
        DAT_10537a84 = 0xffff;
        DAT_10537a86 = 1;
        DAT_10537a88 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10537a80;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x18);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10537a80 = 0xffff;
        DAT_10537a82 = 0xffff;
        DAT_10537a84 = 0xffff;
        DAT_10537a86 = 1;
        DAT_10537a88 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10537a80;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x18);
      }
    }
  }
  return;
}



void __fastcall FUN_101d66a0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 unaff_EDI;
  undefined1 *puVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined1 local_630 [20];
  undefined1 auStack_61c [12];
  undefined1 auStack_610 [8];
  undefined1 auStack_608 [520];
  undefined1 local_400 [512];
  undefined1 local_200 [512];
  
  FUN_102cc850(0,0,1);
  for (uVar2 = FUN_101d5e80(); uVar2 = uVar2 & 0xffff, uVar2 != 0xffff; uVar2 = FUN_101d64e0(uVar2))
  {
    (**(code **)(*DAT_10562cc4 + 0x90))(*(int *)(param_1 + 8) + 8 + uVar2 * 0x18,local_200,0x200);
    FUN_102ccaf0(local_630,"\"%s\"\r\n",local_200);
  }
  FUN_102c53f0(local_400,*(undefined4 *)(param_1 + 0x34),0x200);
  FUN_102c5200(local_400);
  (**(code **)(*DAT_10562cc4 + 0x44))(local_400,&DAT_10372604);
  FUN_102c53f0(auStack_608,*(undefined4 *)(param_1 + 0x34),0x200);
  FUN_102c5970(auStack_608,".manifest",0x200);
  puVar6 = auStack_608;
  cVar1 = (**(code **)(DAT_10562cc4[1] + 0x28))(puVar6,&DAT_10372604);
  if ((cVar1 != '\0') &&
     (cVar1 = (**(code **)(DAT_10562cc4[1] + 0x2c))(auStack_610,&DAT_10372604), cVar1 == '\0')) {
    (**(code **)(DAT_10562cc4[1] + 0x30))(auStack_610,1,&DAT_10372604);
  }
  puVar5 = &DAT_103bd3c8;
  puVar3 = (undefined1 *)(**(code **)(DAT_10562cc4[1] + 8))(auStack_610,&DAT_103bd3c8,0);
  if (puVar3 == (undefined1 *)0x0) {
    puVar4 = auStack_61c;
    Warning("Unable to persist cache manifest \'%s\', check file permissions\n");
  }
  else {
    puVar4 = puVar3;
    (**(code **)(DAT_10562cc4[1] + 4))(puVar6,unaff_EDI);
    (**(code **)(DAT_10562cc4[1] + 0xc))(puVar3);
  }
  if ((-1 < (int)puVar5) && (puVar4 != (undefined1 *)0x0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(puVar4);
  }
  return;
}



void __thiscall FUN_101d6880(int param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 *puVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_2 != *(ushort *)(param_1 + 0x10)) {
    do {
      if ((DAT_10537a88 & 1) == 0) {
        DAT_10537a88 = DAT_10537a88 | 1;
        DAT_10537a80 = 0xffff;
        DAT_10537a82 = 0xffff;
        DAT_10537a84 = 0xffff;
        DAT_10537a86 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10537a80;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x18);
      }
      if ((DAT_10537a88 & 1) == 0) {
        DAT_10537a88 = DAT_10537a88 | 1;
        DAT_10537a80 = 0xffff;
        DAT_10537a82 = 0xffff;
        DAT_10537a84 = 0xffff;
        DAT_10537a86 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10537a80;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x18);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_10537a88 & 1) == 0) {
        DAT_10537a88 = DAT_10537a88 | 1;
        DAT_10537a80 = 0xffff;
        DAT_10537a82 = 0xffff;
        DAT_10537a84 = 0xffff;
        DAT_10537a86 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10537a80;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x18);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10537a88 & 1) == 0) {
        DAT_10537a88 = DAT_10537a88 | 1;
        DAT_10537a80 = 0xffff;
        DAT_10537a82 = 0xffff;
        DAT_10537a84 = 0xffff;
        DAT_10537a86 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10537a80;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x18);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_10537a88 & 1) == 0) {
        DAT_10537a88 = DAT_10537a88 | 1;
        DAT_10537a80 = 0xffff;
        DAT_10537a82 = 0xffff;
        DAT_10537a84 = 0xffff;
        DAT_10537a86 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10537a80;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x18);
      }
      if ((DAT_10537a88 & 1) == 0) {
        DAT_10537a88 = DAT_10537a88 | 1;
        DAT_10537a80 = 0xffff;
        DAT_10537a82 = 0xffff;
        DAT_10537a84 = 0xffff;
        DAT_10537a86 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_10537a80;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x18);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_10537a88 & 1) == 0) {
          DAT_10537a88 = DAT_10537a88 | 1;
          DAT_10537a80 = 0xffff;
          DAT_10537a82 = 0xffff;
          DAT_10537a84 = 0xffff;
          DAT_10537a86 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10537a80;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x18);
        }
        uVar3 = puVar4[1];
        if ((DAT_10537a88 & 1) == 0) {
          DAT_10537a88 = DAT_10537a88 | 1;
          DAT_10537a80 = 0xffff;
          DAT_10537a82 = 0xffff;
          DAT_10537a84 = 0xffff;
          DAT_10537a86 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10537a80;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0x18);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x18) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0x18) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x18) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_10537a88 & 1) == 0) {
            DAT_10537a88 = DAT_10537a88 | 1;
            DAT_10537a80 = 0xffff;
            DAT_10537a82 = 0xffff;
            DAT_10537a84 = 0xffff;
            DAT_10537a86 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10537a80;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x18);
          }
          if ((DAT_10537a88 & 1) == 0) {
            DAT_10537a88 = DAT_10537a88 | 1;
            DAT_10537a80 = 0xffff;
            DAT_10537a82 = 0xffff;
            DAT_10537a84 = 0xffff;
            DAT_10537a86 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_10537a80;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x18);
          }
          if (puVar4[1] == param_2) {
            FUN_101d6160(uVar8);
            iVar5 = FUN_101d56c0(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_101d56c0(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x18) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x18) = 0;
          FUN_101d6260(uVar7);
        }
      }
      else {
        if ((DAT_10537a88 & 1) == 0) {
          DAT_10537a88 = DAT_10537a88 | 1;
          DAT_10537a80 = 0xffff;
          DAT_10537a82 = 0xffff;
          DAT_10537a84 = 0xffff;
          DAT_10537a86 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_10537a80;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x18);
        }
        uVar3 = *puVar6;
        if ((DAT_10537a88 & 1) == 0) {
          DAT_10537a88 = DAT_10537a88 | 1;
          DAT_10537a80 = 0xffff;
          DAT_10537a82 = 0xffff;
          DAT_10537a84 = 0xffff;
          DAT_10537a86 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10537a80;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0x18);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x18) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0x18) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar2 * 0x18) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_10537a88 & 1) == 0) {
            DAT_10537a88 = DAT_10537a88 | 1;
            DAT_10537a80 = 0xffff;
            DAT_10537a82 = 0xffff;
            DAT_10537a84 = 0xffff;
            DAT_10537a86 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10537a80;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x18);
          }
          if ((DAT_10537a88 & 1) == 0) {
            DAT_10537a88 = DAT_10537a88 | 1;
            DAT_10537a80 = 0xffff;
            DAT_10537a82 = 0xffff;
            DAT_10537a84 = 0xffff;
            DAT_10537a86 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_10537a80;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x18);
          }
          if (*puVar6 == param_2) {
            FUN_101d6260(uVar8);
            iVar5 = FUN_101d56c0(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_101d56c0(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x18) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x18) = 0;
          FUN_101d6160(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



undefined4 * __thiscall FUN_101d6df0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_4;
  
  local_4 = 0xbf800000;
  *param_1 = Music::vftable;
  param_1[0x12] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = 0;
  FUN_1000e4f0(&local_4);
  local_4 = 0xbf800000;
  param_1[0x15] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = 0;
  FUN_1000e4f0(&local_4);
  local_4 = 0xbf800000;
  param_1[0x1c] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = 0;
  FUN_1000e4f0(&local_4);
  local_4 = 0xbf800000;
  param_1[0x1f] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = 0;
  FUN_1000e4f0(&local_4);
  param_1[0x22] = param_2;
  FUN_101d6370();
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)((int)param_1 + 0xcd) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0x33) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  iVar2 = FUN_10001310(0x34);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_101da920(0x87);
  }
  param_1[1] = uVar3;
  cVar1 = FUN_10058260(param_1[0x22]);
  if ((cVar1 == '\0') || (iVar2 = (**(code **)(*(int *)param_1[0x22] + 0x128))(), iVar2 == 1)) {
    FUN_101d9d20(0);
    return param_1;
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101d6f60(int param_1)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  undefined4 uStack_e0;
  char *pcStack_dc;
  undefined *puStack_d8;
  float fStack_d4;
  char *pcStack_d0;
  undefined *puStack_cc;
  char *pcStack_c8;
  
  (**(code **)(*DAT_104f319c + 0x23c))();
  (**(code **)(*DAT_104f319c + 0x240))();
  (**(code **)(*DAT_104f319c + 0x23c))();
  (**(code **)(*DAT_104f319c + 0x240))();
  (**(code **)(*DAT_104f319c + 0x23c))();
  (**(code **)(*DAT_104f319c + 0x240))();
  (**(code **)(*DAT_104f319c + 0x23c))();
  (**(code **)(*DAT_104f319c + 0x240))();
  if (*(float *)(param_1 + 0x24) != *(float *)(param_1 + 0x20)) {
    pcStack_c8 = (char *)0x101d7047;
    FUN_101da3e0();
  }
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
  if (*(float *)(param_1 + 0x44) != *(float *)(param_1 + 0x40)) {
    pcStack_c8 = (char *)0x101d706e;
    FUN_101da3e0();
  }
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x40);
  iVar1 = 0;
  if ((_DAT_105381ac & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_105381b4) != 0) {
    fVar2 = (float10)FUN_100c8250();
    if ((float10)*(float *)(param_1 + 0x50) - fVar2 < (float10)0.1) {
      pcStack_c8 = (char *)0x101d70d0;
      fVar2 = (float10)FUN_100c8250();
      if (((float10)*(float *)(param_1 + 0x5c) - fVar2 < (float10)0.1) &&
         (((*(char *)(param_1 + 0x30) != '\0' || (*(char *)(param_1 + 0x32) != '\0')) ||
          (*(char *)(param_1 + 0x34) != '\0')))) {
        pcStack_c8 = "PZ INRANGE\n";
        puStack_cc = (undefined *)0x101d7104;
        FUN_101ee720();
        pcStack_c8 = (char *)0x0;
        puStack_cc = (undefined *)0xbf800000;
        pcStack_d0 = "Event.PZInRange";
        fStack_d4 = 3.1049936e-29;
        FUN_101d54b0();
        iVar1 = 0;
        if ((_DAT_10538044 & 0x200) != 0) {
          pcStack_c8 = (char *)0x101d7136;
          iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        pcStack_c8 = *(char **)(iVar1 * 0x10 + 0x2c + DAT_1053804c);
        puStack_cc = (undefined *)0x101d714e;
        FUN_1000fb30();
        iVar1 = 0;
        if ((_DAT_10537fcc & 0x200) != 0) {
          pcStack_c8 = (char *)0x101d7165;
          iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        pcStack_c8 = *(char **)(iVar1 * 0x10 + 0x2c + DAT_10537fd4);
        puStack_cc = (undefined *)0x101d717d;
        FUN_1000fb30();
      }
    }
    *(undefined1 *)(param_1 + 0x35) = *(undefined1 *)(param_1 + 0x34);
    *(undefined1 *)(param_1 + 0x31) = *(undefined1 *)(param_1 + 0x30);
    *(undefined1 *)(param_1 + 0x33) = *(undefined1 *)(param_1 + 0x32);
    fVar2 = (float10)0;
    if ((float10)0 < (float10)*(float *)(param_1 + 0x50)) {
      fVar2 = (float10)FUN_100c8250();
      fVar2 = ((float10)*(float *)(param_1 + 0x50) - fVar2) / (float10)*(float *)(param_1 + 0x4c);
      if ((float10)0 <= fVar2) {
        if ((float10)1 < fVar2) {
          fVar2 = (float10)1;
        }
      }
      else {
        fVar2 = (float10)0;
      }
    }
    iVar1 = 0;
    if ((_DAT_105380bc & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar3 = *(float *)(iVar1 * 0x10 + 0x2c + DAT_105380c4);
    pcStack_c8 = "solo";
    puStack_cc = &DAT_103e20ac;
    pcStack_d0 = (char *)0x101d721a;
    (**(code **)(*DAT_104f319c + 0x238))();
    iVar1 = 0;
    if ((_DAT_105380bc & 0x200) != 0) {
      pcStack_d0 = (char *)0x101d7231;
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_d4 = *(float *)(iVar1 * 0x10 + 0x2c + DAT_105380c4) * fVar3 * (float)fVar2;
    pcStack_d0 = (char *)0x0;
    puStack_d8 = &DAT_103e20b0;
    pcStack_dc = "music";
    uStack_e0 = 0x101d7262;
    (**(code **)(*DAT_104f319c + 0x238))();
    uStack_e0 = 1;
    if (fStack_d4 <= 0.1) {
      fVar3 = 1.0;
    }
    else {
      fVar3 = 0.0;
    }
    (**(code **)(*DAT_104f319c + 0x238))(&DAT_103e20ac,"level",fVar3);
    iVar1 = 0;
    if ((_DAT_105380bc & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    FUN_102c5470(&uStack_e0,0x80,"exposePZRatio: %f",
                 (double)(*(float *)(iVar1 * 0x10 + 0x2c + DAT_105380c4) * fVar3));
    iVar1 = 0;
    if ((_DAT_105380bc & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    FUN_101d4b30(*(float *)(iVar1 * 0x10 + 0x2c + DAT_105380c4) * fVar3,&uStack_e0,2,6);
  }
  return;
}



bool FUN_101d7330(undefined4 param_1)

{
  short sVar1;
  undefined1 auStack_e [14];
  
  (**(code **)(*DAT_10562cc4 + 0x8c))(param_1);
  sVar1 = FUN_101d63d0(auStack_e + -6);
  return sVar1 != -1;
}



void __fastcall FUN_101d7390(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  undefined1 *puVar5;
  uint *puStack_494;
  undefined4 uStack_490;
  uint uStack_48c;
  undefined4 **ppuStack_488;
  undefined4 uStack_484;
  uint uStack_480;
  uint *puStack_47c;
  undefined4 uStack_478;
  uint uStack_474;
  undefined4 *puStack_470;
  undefined4 uStack_46c;
  char *pcStack_468;
  undefined4 uStack_458;
  undefined1 auStack_258 [12];
  undefined1 auStack_24c [588];
  
  FUN_102c53f0();
  FUN_102c5200();
  (**(code **)(*DAT_10562cc4 + 0x44))();
  cVar2 = (**(code **)(DAT_10562cc4[1] + 0x28))();
  if (cVar2 != '\0') {
    uStack_458 = *(undefined4 *)(param_1 + 0x34);
    cVar2 = (**(code **)(DAT_10562cc4[1] + 0x2c))();
    if (cVar2 == '\0') {
      uStack_458 = 1;
      (**(code **)(DAT_10562cc4[1] + 0x30))();
    }
  }
  uStack_458 = 0;
  uVar3 = (**(code **)(DAT_10562cc4[1] + 8))();
  if (uVar3 == 0) {
    pcStack_468 = "Unable to persist cache \'%s\', check file permissions\n";
    uStack_46c = 0x101d745a;
    Warning();
  }
  else {
    *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xf7;
    uStack_458 = 2;
    uStack_46c = 4;
    puStack_470 = &uStack_458;
    uStack_474 = 0x101d7487;
    pcStack_468 = (char *)uVar3;
    (**(code **)(DAT_10562cc4[1] + 4))();
    uStack_478 = 4;
    puStack_47c = (uint *)((int)register0x00000010 + -0x464);
    uStack_480 = 0x101d74a7;
    uStack_474 = uVar3;
    (**(code **)(DAT_10562cc4[1] + 4))();
    puStack_470 = *(undefined4 **)(param_1 + 0x40);
    uStack_484 = 4;
    ppuStack_488 = &puStack_470;
    uStack_48c = 0x101d74c7;
    uStack_480 = uVar3;
    (**(code **)(DAT_10562cc4[1] + 4))();
    uStack_474 = (uint)*(ushort *)(param_1 + 0x16);
    uStack_490 = 4;
    puStack_494 = &uStack_474;
    uStack_48c = uVar3;
    (**(code **)(DAT_10562cc4[1] + 4))();
    FUN_102cc850(0,0,0);
    uVar4 = FUN_101d5e80();
    uVar4 = uVar4 & 0xffff;
    if (uVar4 != 0xffff) {
      do {
        FUN_102cc7d0(0,0);
        iVar1 = *(int *)(param_1 + 8) + 8 + uVar4 * 0x18;
        puVar5 = auStack_24c;
        (**(code **)(*DAT_10562cc4 + 0x90))(iVar1,puVar5,0x200);
        FUN_102cc9f0(auStack_258);
        if ((uStack_474 & 0x100) == 0) {
          FUN_10064780(*(undefined4 *)(iVar1 + 4));
        }
        else {
          FUN_102ccaf0(&ppuStack_488,&DAT_1038254c,*(undefined4 *)(iVar1 + 4));
        }
        (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x20) + *(int *)(iVar1 + 0xc) * 4))
                  (&ppuStack_488);
        puStack_494 = puStack_47c;
        (**(code **)(DAT_10562cc4[1] + 4))(&puStack_494,4,uVar3);
        (**(code **)(DAT_10562cc4[1] + 4))(unaff_EBX,puVar5,uVar3);
        uVar4 = FUN_101d64e0(uVar4);
        uVar4 = uVar4 & 0xffff;
      } while (uVar4 != 0xffff);
    }
    (**(code **)(DAT_10562cc4[1] + 0xc))(uVar3);
    pcStack_468 = (char *)0x101d7619;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
  }
  if ((*(byte *)(param_1 + 0x48) & 4) != 0) {
    FUN_101d66a0();
  }
  return;
}



void __thiscall FUN_101d7630(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_101d6880(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0x18) = uVar2;
    FUN_101d6880(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0x18) = uVar2;
  FUN_101d6880(param_2);
  return;
}



undefined4 __thiscall FUN_101d76a0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_101d5f40(param_2,&local_4,&param_2);
  uVar3 = FUN_101d6050();
  FUN_101d7630((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar1[3] = puVar2[3];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void __thiscall FUN_101d7710(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uStack00000000;
  undefined1 auStack_e [14];
  
  (**(code **)(*DAT_10562cc4 + 0x8c))(param_2);
  sVar1 = FUN_101d63d0(auStack_e + -6);
  if (sVar1 == -1) {
    iVar2 = FUN_10001310(9);
    if (iVar2 != 0) {
      FUN_101f22b0();
    }
    uVar3 = FUN_100608e0(*(undefined4 *)(param_1 + 0x2c),&uStack00000000);
    uVar4 = FUN_101d76a0(auStack_e + -6);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x14 + (uVar4 & 0xffff) * 0x18) = uVar3;
  }
  return;
}



int * __thiscall FUN_101d77c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar4 = FUN_101d7710(param_2);
  iVar1 = *(int *)(param_1 + 8) + 8 + (uVar4 & 0xffff) * 0x18;
  if ((*(int *)(iVar1 + 4) == -1) && (*(int *)(param_1 + 0x44) == 1)) {
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  iVar2 = *(int *)(iVar1 + 4);
  if (*(int *)(iVar1 + 8) == -2) {
    if ((*(byte *)(param_1 + 0x48) & 1) == 0) {
      if (*(int *)(param_1 + 0x44) == 1) {
        iVar5 = (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0x18))();
        *(int *)(iVar1 + 8) = iVar5;
        if (iVar5 == -1) {
          *(undefined4 *)(iVar1 + 8) = 0;
        }
      }
      else {
        uVar6 = (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0x34))(param_2,&DAT_10389ac0);
        *(undefined4 *)(iVar1 + 8) = uVar6;
      }
    }
    else {
      *(int *)(iVar1 + 8) = iVar2;
    }
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x20) + *(int *)(iVar1 + 0xc) * 4);
  if (iVar2 != *(int *)(iVar1 + 8)) {
    if ((*(byte *)(param_1 + 0x48) & 2) == 0) {
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 8;
      (**(code **)(*piVar3 + 8))(param_2);
    }
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar1 + 8);
  }
  return piVar3;
}



void FUN_101d7880(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar2 = (**(code **)(*DAT_104f31ec + 0x1c))(param_1);
  cVar1 = (**(code **)(*DAT_104f31ec + 0x20))();
  if ((((cVar1 != '\0') && (iVar3 = (**(code **)(*DAT_104f31ec + 0x58))(iVar2), iVar3 != 0)) &&
      (uVar4 = (uint)*(ushort *)(iVar3 + 8), uVar4 != 0)) && (iVar3 = 0, uVar4 != 0)) {
    do {
      iVar7 = *DAT_104f31ec;
      iVar5 = FUN_10150ad0();
      uVar6 = (**(code **)(iVar7 + 0x30))(iVar5 + iVar3 * 4);
      uVar6 = FUN_1008b910(uVar6);
      cVar1 = FUN_101d7330(uVar6);
      if ((cVar1 == '\0') && (iVar7 = FUN_101d77c0(uVar6), iVar7 != 0)) {
        FUN_101f2280(uVar6);
        *(undefined1 *)(iVar2 + 0x8c) = 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar4);
  }
  return;
}



void __fastcall FUN_101d7950(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_102c7020("game_sounds_music.txt");
  }
  if (DAT_104f31c8 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DAT_104f31c8 + 4;
  }
  cVar1 = FUN_102c7070(iVar3,"scripts/game_sounds_music.txt",0);
  if (cVar1 != '\0') {
    while (iVar2 != 0) {
      iVar3 = FUN_10001b40();
      if (iVar3 != 0) {
        uVar4 = FUN_102c6cb0();
        FUN_101d7880(uVar4);
        iVar2 = FUN_10275ad0();
      }
    }
  }
  FUN_102c8290();
  if (((DAT_104bc528 & 8) != 0) || (*(char *)(param_1 + 0x8c) != '\0')) {
    FUN_101d7390();
    (**(code **)(*DAT_104f319c + 0x1c))("reload_soundduration_cache\n");
  }
  *(undefined1 *)(param_1 + 0x8c) = 1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101d7a10(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  if (*(char *)(param_1 + 0xcd) == '\0') {
    *(undefined1 *)(param_1 + 0xcd) = 1;
    return;
  }
  if (*(int *)(param_1 + 0x88) == 0) {
    return;
  }
  cVar1 = FUN_10058260(*(int *)(param_1 + 0x88));
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
    FUN_101d7950();
  }
  iVar2 = thunk_FUN_100579a0();
  iVar3 = FUN_101db4c0();
  if (iVar3 == 0) {
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  if ((*(char *)(iVar2 + 0x8b) == '\0') ||
     (cVar1 = FUN_101da410("Event.SurvivorDeath"), cVar1 == '\0')) {
    if (iVar2 != iVar3) {
      FUN_101d9d20(0);
    }
    FUN_101d9d20(*(int *)(param_1 + 0x88) == iVar3);
  }
  if (*(int *)(param_1 + 0x88) == iVar3) {
    FUN_101d6f60();
  }
  iVar2 = 0;
  if ((_DAT_10537f54 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_10537f5c) != 0) {
    iVar2 = *(int *)(param_1 + 0x88);
    uVar4 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))();
    FUN_101d9ae0(iVar2,iVar2 == iVar3,uVar4);
  }
  if (*(char *)(param_1 + 0x68) != '\0') {
    *(undefined1 *)(param_1 + 0x60) = 0;
  }
  if ((*(char *)(param_1 + 0x60) != '\0') || (iVar2 = *(int *)(param_1 + 100), iVar2 < 1))
  goto LAB_101d7b6c;
  *(undefined1 *)(param_1 + 0x68) = 0;
  if (iVar2 == 1) {
    pcVar5 = "Checkpoint_0";
LAB_101d7b61:
    FUN_101d54b0(pcVar5,0xbf800000,0);
  }
  else if ((iVar2 == 2) || (iVar2 == 3)) {
    pcVar5 = "Checkpoint_1";
    goto LAB_101d7b61;
  }
  *(undefined1 *)(param_1 + 0x60) = 1;
LAB_101d7b6c:
  FUN_101da820();
  return;
}



void __fastcall FUN_101d7b80(int param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = "";
  do {
    cVar1 = *pcVar2;
    pcVar2[param_1 + -0x10371ffd] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = "";
  do {
    cVar1 = *pcVar2;
    pcVar2[param_1 + -0x10371ecd] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = "";
  do {
    cVar1 = *pcVar2;
    pcVar2[param_1 + -0x10371e4d] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = "";
  do {
    cVar1 = *pcVar2;
    pcVar2[param_1 + -0x10371d4d] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  *(undefined4 *)(param_1 + 0x348) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined1 *)(param_1 + 0x120) = 0;
  *(undefined1 *)(param_1 + 0x335) = 0;
  *(undefined4 *)(param_1 + 0x34c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined1 *)(param_1 + 0x111) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x112) = 0;
  *(undefined1 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x33c) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x334) = 0;
  *(undefined4 *)(param_1 + 0x340) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x344) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x350) = 1;
  *(undefined1 *)(param_1 + 0x110) = 1;
  *(undefined4 *)(param_1 + 0x338) = 0;
  *(undefined4 *)(param_1 + 0x130) = 1;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0xbf800000;
  return;
}



void __fastcall FUN_101d7c90(int param_1)

{
  char *pcVar1;
  
  FUN_101ee720("\tMusicMasterClip: %s\n",param_1 + 4);
  FUN_101ee720("\t\tm_sndFile: %s\n",param_1 + 0x84);
  pcVar1 = "true";
  if (*(char *)(param_1 + 0x110) == '\0') {
    pcVar1 = "false";
  }
  FUN_101ee720("\t\tm_engageEngine: %s\n",pcVar1);
  pcVar1 = "true";
  if (*(char *)(param_1 + 0x111) == '\0') {
    pcVar1 = "false";
  }
  FUN_101ee720("\t\tm_dontDisengage: %s\n",pcVar1);
  pcVar1 = "true";
  if (*(char *)(param_1 + 0x112) == '\0') {
    pcVar1 = "false";
  }
  FUN_101ee720("\t\tm_dontEngage: %s\n",pcVar1);
  pcVar1 = "true";
  if (*(int *)(param_1 + 0x114) == 0) {
    pcVar1 = "false";
  }
  FUN_101ee720("\t\tm_patch: %s\n",pcVar1);
  FUN_101ee720("\t\tm_duration: %f\n",(double)*(float *)(param_1 + 0x11c));
  FUN_101ee720("\t\tm_targetTime: %f\n",(double)*(float *)(param_1 + 0x338));
  pcVar1 = "true";
  if (*(char *)(param_1 + 0x120) == '\0') {
    pcVar1 = "false";
  }
  FUN_101ee720("\t\tm_loops: %s\n",pcVar1);
  FUN_101ee720("\t\tm_endTime: %f\n",(double)*(float *)(param_1 + 0x124));
  pcVar1 = "true";
  if (*(char *)(param_1 + 0x128) == '\0') {
    pcVar1 = "false";
  }
  FUN_101ee720("\t\tm_playToEnd: %s\n",pcVar1);
  pcVar1 = "true";
  if (*(char *)(param_1 + 0x334) == '\0') {
    pcVar1 = "false";
  }
  FUN_101ee720("\t\tm_waitForTag: %s\n",pcVar1);
  FUN_101ee720("\t\tm_fadeOut: %f\n",(double)*(float *)(param_1 + 300));
  FUN_101ee720("\t\tm_priority: %i\n",*(undefined4 *)(param_1 + 0x130));
  FUN_101ee720("\t\tm_autoQueue: %s\n",param_1 + 0x134);
  FUN_101ee720("\t\tm_duckTrackList: %s\n",param_1 + 0x1b4);
  FUN_101ee720("\t\tm_volume: %f\n",(double)*(float *)(param_1 + 0x33c));
  FUN_101ee720("\t\tm_duckVolume: %f\n",(double)*(float *)(param_1 + 0x340));
  FUN_101ee720("\t\tm_startTime: %f\n",(double)*(float *)(param_1 + 0x348));
  FUN_101ee720("\t\tm_sliceDenom: %f\n",(double)*(float *)(param_1 + 0x34c));
  return;
}



int __thiscall FUN_101d7e80(int param_1,char param_2,int param_3)

{
  int local_18 [5];
  undefined1 local_4;
  
  local_18[1] = 0x40000000;
  local_4 = 1;
  local_18[0] = param_3;
  if (*(char *)(param_1 + 0x110) == '\0') {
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
  (**(code **)(*DAT_104f319c + 0x78))(DAT_104f319c,local_18,"MusicMasterClip: %s",param_1 + 4);
  return local_18[0] + 1;
}



undefined2 __thiscall FUN_101d7f20(int param_1,float param_2,char param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  
  cVar3 = param_3;
  FUN_101ee720("Stop: %s : %i : %i\n",param_1 + 4,(double)param_2,param_3);
  *(undefined4 *)(param_1 + 0x350) = 1;
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
  _param_3 = *(float *)(param_1 + 300);
  if (0.0 <= param_2) {
    _param_3 = param_2;
  }
  if ((((*(char *)(param_1 + 0x128) != '\0') && (cVar3 == '\0')) &&
      (*(char *)(param_1 + 0x120) == '\0')) && (param_2 < 0.0)) {
    return 1;
  }
  piVar4 = (int *)FUN_1014e0a0();
  if ((0.0 < _param_3) && (cVar3 == '\0')) {
    if ((*(char *)(param_1 + 0x120) == '\0') &&
       (fVar2 = *(float *)(param_1 + 0x11c) -
                (*(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x348)), fVar2 < _param_3
       )) {
      _param_3 = fVar2;
    }
    if (*(char *)(param_1 + 0x110) != '\0') {
      (**(code **)(*piVar4 + 0x34))(*(undefined4 *)(param_1 + 0x114),_param_3,0);
    }
    *(float *)(param_1 + 0x124) = _param_3 + fVar1;
    return 1;
  }
  *(float *)(param_1 + 0x124) = fVar1;
  return 0;
}



void __fastcall FUN_101d8040(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x348);
  fVar1 = *(float *)(param_1 + 0x11c);
  if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
    FUN_103241da();
    return;
  }
  return;
}



float10 __fastcall FUN_101d8070(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x348);
  fVar1 = *(float *)(param_1 + 0x11c);
  if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
    iVar3 = FUN_10323720();
    return (float10)iVar3 * (float10)*(float *)(param_1 + 0x11c) +
           (float10)*(float *)(param_1 + 0x348);
  }
  return (float10)0 + (float10)*(float *)(param_1 + 0x348);
}



void __fastcall FUN_101d80c0(int param_1)

{
  if (*(undefined4 **)(param_1 + 0xa4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xa4))(1);
  }
  *(undefined4 *)(param_1 + 0xa4) = 0;
  return;
}



undefined4 __thiscall FUN_101d80f0(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  
  if (*(int *)(param_1 + 0xa4) == 0) {
    return 0;
  }
  pbVar2 = (byte *)(*(int *)(param_1 + 0xa4) + 4);
  while( true ) {
    bVar1 = *pbVar2;
    bVar4 = bVar1 < *param_2;
    if (bVar1 != *param_2) break;
    if (bVar1 == 0) {
      return 1;
    }
    bVar1 = pbVar2[1];
    bVar4 = bVar1 < param_2[1];
    if (bVar1 != param_2[1]) break;
    pbVar2 = pbVar2 + 2;
    param_2 = param_2 + 2;
    if (bVar1 == 0) {
      return 1;
    }
  }
  iVar3 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
  return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 == 0);
}



undefined4 FUN_101d8140(undefined4 param_1,undefined4 param_2,int *param_3)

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
  cVar1 = FUN_1014c8a0(param_1,&local_a8,0);
  if (cVar1 == '\0') {
    FUN_101ee720("GetSoundTrackName: Unable to find sound %s\n",param_1);
    return 0;
  }
  if (local_4 != 0) {
    pcVar2 = (char *)FUN_102c87e0("MusicTrack","default");
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      FUN_1004a6a0(param_2,pcVar2);
    }
    uVar3 = FUN_102c87e0("MusicTrackType","QUEUED");
    iVar4 = FUN_102c4e90(uVar3,"MULTI");
    *param_3 = (iVar4 != 0) + 1;
  }
  return 1;
}



undefined4 * __thiscall FUN_101d8230(undefined4 *param_1,byte param_2)

{
  *param_1 = MusicChannels::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101d8250(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **local_20 [8];
  
  if (*(int *)(param_1 + 0x114) == 0) {
    FUN_10190df0();
    local_20[0] = CBroadcastRecipientFilter::vftable;
    FUN_10191110();
    FUN_10190da0();
    piVar2 = (int *)FUN_1014e0a0();
    iVar1 = *(int *)(param_1 + 0x108);
    if (-1 < iVar1) {
      uVar3 = (**(code **)(*piVar2 + 0x20))(local_20,iVar1,6,param_1 + 4,0x3f4ccccd,0x3f800000);
      *(undefined4 *)(param_1 + 0x114) = uVar3;
      FUN_10190e20();
      return;
    }
    FUN_101ee720("Error: ent index %i\n",iVar1);
    uVar3 = (**(code **)(*piVar2 + 0x20))(local_20,0,6,param_1 + 4,0x3f4ccccd,0x3f800000);
    *(undefined4 *)(param_1 + 0x114) = uVar3;
    FUN_10190e20();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_101d8320(int param_1)

{
  char cVar1;
  int iVar2;
  
  if ((_DAT_10538258 & 1) == 0) {
    _DAT_10538258 = _DAT_10538258 | 1;
    FUN_102c6a70("snd_musicvolume");
  }
  iVar2 = 0;
  cVar1 = (**(code **)(*DAT_10538254 + 8))(0x200);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)(float)DAT_10538254[iVar2 * 4 + 0xb] * (float10)*(float *)(param_1 + 0x344) *
         (float10)*(float *)(param_1 + 0x340) * (float10)*(float *)(param_1 + 0x33c);
}



void __fastcall FUN_101d8390(int param_1)

{
  int *piVar1;
  float unaff_ESI;
  float10 fVar2;
  
  FUN_101d8320();
  piVar1 = (int *)FUN_1014e0a0();
  if (((*(int *)(param_1 + 0x114) == 0) || (*(char *)(param_1 + 0x110) == '\0')) ||
     (fVar2 = (float10)(**(code **)(*piVar1 + 0x3c))(*(int *)(param_1 + 0x114)),
     (float10)unaff_ESI == fVar2)) {
    return;
  }
  (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(param_1 + 0x114),unaff_ESI,0);
  return;
}



void __fastcall FUN_101d8400(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  piVar3 = (int *)FUN_1014e0a0();
  if ((*(int *)(param_1 + 0x114) != 0) || (*(char *)(param_1 + 0x110) == '\0')) {
    *(undefined4 *)(param_1 + 0x350) = 0;
    fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
    *(float *)(param_1 + 0x348) = fVar1;
    if (*(char *)(param_1 + 0x120) == '\0') {
      fVar1 = fVar1 + *(float *)(param_1 + 0x11c);
    }
    else {
      fVar1 = -1.0;
    }
    *(float *)(param_1 + 0x124) = fVar1;
    if (*(char *)(param_1 + 0x110) != '\0') {
      iVar2 = *piVar3;
      fVar4 = (float10)FUN_101d8320(0x42c80000,0);
      (**(code **)(iVar2 + 8))(*(undefined4 *)(param_1 + 0x114),(float)fVar4);
    }
  }
  return;
}



undefined4 __thiscall FUN_101d8490(int param_1,int param_2)

{
  if ((DAT_1053826c & 1) == 0) {
    DAT_1053826c = DAT_1053826c | 1;
    DAT_1053825c = 0xffffffff;
    DAT_10538260 = 0xffffffff;
    DAT_10538264 = 0xffffffff;
    DAT_10538268 = 1;
  }
  if (param_2 == -1) {
    return DAT_10538264;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



float10 __fastcall FUN_101d84e0(int param_1)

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
  
  iVar1 = *(int *)(param_1 + 0x364);
  if (iVar1 < 1) {
    return (float10)*(float *)(param_1 + 0x11c);
  }
  fVar7 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)*(float *)(param_1 + 0x348);
  fVar2 = (float10)*(float *)(param_1 + 0x11c);
  if ((NAN(fVar7) || NAN(fVar2)) || fVar7 < fVar2 == (fVar7 == fVar2)) {
    fVar7 = (float10)FUN_103241da();
  }
  fVar8 = (float10)-1.0;
  fVar2 = (float10)0;
  iVar5 = 0;
  iVar3 = 0;
  if (3 < iVar1) {
    iVar4 = 2;
    pfVar6 = (float *)(*(int *)(param_1 + 0x358) + 8);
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
    pfVar6 = (float *)(*(int *)(param_1 + 0x358) + iVar3 * 4);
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
  return (float10)*(float *)(*(int *)(param_1 + 0x358) + iVar5 * 4);
}



float10 __fastcall FUN_101d86a0(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)FUN_101d84e0();
  fVar2 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)*(float *)(param_1 + 0x348);
  fVar3 = (float10)*(float *)(param_1 + 0x11c);
  if ((NAN(fVar2) || NAN(fVar3)) || fVar2 < fVar3 == (fVar2 == fVar3)) {
    fVar2 = (float10)FUN_103241da();
  }
  fVar3 = (float10)FUN_101d8070();
  if ((float10)(float)fVar1 < (float10)(float)fVar2) {
    fVar3 = (float10)*(float *)(param_1 + 0x11c) + fVar3;
  }
  return (float10)(float)fVar1 + fVar3;
}



void __fastcall FUN_101d8710(int param_1)

{
  int iVar1;
  
  FUN_101ee720("MusicMasterTrack:\n");
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_101ee720("ActiveClip:\n");
    FUN_101d7c90();
  }
  FUN_101ee720("DeleteQue:\n");
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x9c)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x90) + iVar1 * 4) != 0) {
        FUN_101ee720("%i)  ",iVar1);
        FUN_101d7c90();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x9c));
  }
  return;
}



void __thiscall FUN_101d87a0(int param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  if (*(char *)(param_1 + 0x84) != param_2) {
    piVar2 = (int *)FUN_1014e0a0();
    if (param_2 == '\0') {
      FUN_101ee720();
      iVar3 = *(int *)(param_1 + 0xa4);
      if (iVar3 != 0) {
        if ((*(int *)(iVar3 + 0x114) != 0) && (*(char *)(iVar3 + 0x110) != '\0')) {
          FUN_101ee720();
          if (*(char *)(*(int *)(param_1 + 0xa4) + 0x111) == '\0') {
            (**(code **)(*piVar2 + 0x14))(*(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x114));
          }
        }
        *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x110) = 0;
      }
    }
    else {
      FUN_101ee720();
      iVar3 = *(int *)(param_1 + 0xa4);
      if (((iVar3 != 0) && (*(int *)(iVar3 + 0x114) != 0)) && (*(char *)(iVar3 + 0x110) == '\0')) {
        *(undefined1 *)(iVar3 + 0x110) = 1;
        iVar3 = *(int *)(param_1 + 0xa4);
        fVar4 = (float10)FUN_101d8040();
        FUN_101ee720("Engaging Clip: %s : %f\n",iVar3 + 4,(double)(fVar4 * (float10)-1.0));
        iVar3 = *piVar2;
        fVar4 = (float10)FUN_101d8320(0x42c80000,(float)(fVar4 * (float10)-1.0));
        (**(code **)(iVar3 + 8))(*(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x114),(float)fVar4);
      }
    }
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 200)) {
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        *(char *)(*(int *)(*(int *)(param_1 + 0xbc) + iVar1) + 0x110) = param_2;
      } while (iVar3 < *(int *)(param_1 + 200));
    }
  }
  *(char *)(param_1 + 0x84) = param_2;
  return;
}



uint __thiscall FUN_101d8920(int param_1,byte *param_2)

{
  byte bVar1;
  uint in_EAX;
  byte *pbVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 200)) {
    piVar4 = *(int **)(param_1 + 0xbc);
    do {
      pbVar2 = (byte *)(*piVar4 + 4);
      pbVar3 = param_2;
      do {
        bVar1 = *pbVar2;
        bVar6 = bVar1 < *pbVar3;
        if (bVar1 != *pbVar3) {
LAB_101d8967:
          in_EAX = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_101d896c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar6 = bVar1 < pbVar3[1];
        if (bVar1 != pbVar3[1]) goto LAB_101d8967;
        pbVar2 = pbVar2 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      in_EAX = 0;
LAB_101d896c:
      if (in_EAX == 0) {
        return 1;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < *(int *)(param_1 + 200));
  }
  return in_EAX & 0xffffff00;
}



int __thiscall FUN_101d8990(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  bool bVar7;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 200)) {
    piVar6 = *(int **)(param_1 + 0xbc);
    do {
      pbVar3 = (byte *)(*piVar6 + 4);
      pbVar5 = param_2;
      do {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_101d89d7:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_101d89dc;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_101d89d7;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_101d89dc:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar2 < *(int *)(param_1 + 200));
  }
  return -1;
}



undefined4 __thiscall FUN_101d8a00(int param_1,int param_2)

{
  if ((DAT_1053826c & 1) == 0) {
    DAT_1053826c = DAT_1053826c | 1;
    DAT_1053825c = 0xffffffff;
    DAT_10538260 = 0xffffffff;
    DAT_10538264 = 0xffffffff;
    DAT_10538268 = 1;
  }
  if (param_2 == -1) {
    return DAT_1053825c;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_101d8a50(int param_1,int param_2)

{
  if ((DAT_1053826c & 1) == 0) {
    DAT_1053826c = DAT_1053826c | 1;
    DAT_1053825c = 0xffffffff;
    DAT_10538260 = 0xffffffff;
    DAT_10538264 = 0xffffffff;
    DAT_10538268 = 1;
  }
  if (param_2 == -1) {
    return DAT_10538260;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_101d8aa0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_1053826c & 1) == 0) {
        DAT_1053826c = DAT_1053826c | 1;
        DAT_1053825c = -1;
        DAT_10538260 = 0xffffffff;
        DAT_10538264 = 0xffffffff;
        DAT_10538268 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1053825c;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1053826c & 1) == 0) {
        DAT_1053826c = DAT_1053826c | 1;
        DAT_1053825c = -1;
        DAT_10538260 = 0xffffffff;
        DAT_10538264 = 0xffffffff;
        DAT_10538268 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1053825c;
        iVar1 = DAT_1053825c;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



void __fastcall FUN_101d8b90(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_1053826c;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1053825c = -1;
      DAT_10538260 = 0xffffffff;
      DAT_10538264 = 0xffffffff;
      DAT_10538268 = 1;
      DAT_1053826c = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_1053825c;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1053825c = -1;
      DAT_10538260 = 0xffffffff;
      DAT_10538264 = 0xffffffff;
      DAT_10538268 = 1;
      DAT_1053826c = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_1053825c;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



undefined4 __thiscall FUN_101d8c30(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_101d8490(param_2);
  if ((DAT_1053826c & 1) == 0) {
    DAT_1053826c = DAT_1053826c | 1;
    DAT_1053825c = -1;
    DAT_10538260 = 0xffffffff;
    DAT_10538264 = 0xffffffff;
    DAT_10538268 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105382,DAT_1053825c == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_101d8ca0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_101d8a50(param_2);
  if ((DAT_1053826c & 1) == 0) {
    DAT_1053826c = DAT_1053826c | 1;
    DAT_1053825c = 0xffffffff;
    DAT_10538260 = 0xffffffff;
    DAT_10538264 = 0xffffffff;
    DAT_10538268 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_1053825c;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_1053826c & 1) == 0) {
    DAT_1053826c = DAT_1053826c | 1;
    DAT_1053825c = 0xffffffff;
    DAT_10538260 = 0xffffffff;
    DAT_10538264 = 0xffffffff;
    DAT_10538268 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_1053825c;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_101d8a00(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_101d8490(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_101d8c30(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_101d8490(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_101d8490(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_101d8dd0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_1053826c & 1) == 0) {
    DAT_1053826c = DAT_1053826c | 1;
    DAT_1053825c = 0xffffffff;
    DAT_10538260 = 0xffffffff;
    DAT_10538264 = 0xffffffff;
    DAT_10538268 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_1053825c;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_101d8a50(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_101d8a50(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_101d8a50(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_101d8490(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_101d8490(param_2);
    iVar4 = FUN_101d8a50(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_101d8490(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_101d8490(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



void __fastcall FUN_101d8ed0(int param_1)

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



void __fastcall FUN_101d8f10(int param_1)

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



void __fastcall FUN_101d8f60(int param_1)

{
  void *_Dst;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0xa4);
  if (puVar1 != (undefined4 *)0x0) {
    if (((float)puVar1[0x49] < 0.0) || (*(float *)(PTR_DAT_104aa844 + 0xc) < (float)puVar1[0x49]))
    goto LAB_101d8fa8;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
  }
  *(undefined4 *)(param_1 + 0xa4) = 0;
LAB_101d8fa8:
  iVar2 = *(int *)(param_1 + 0x9c);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 0x9c))) &&
        (*(int *)(*(int *)(param_1 + 0x90) + iVar2 * 4) != 0)) &&
       ((puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x90) + iVar2 * 4), 0.0 <= (float)puVar1[0x49]
        && ((float)puVar1[0x49] <= *(float *)(PTR_DAT_104aa844 + 0xc))))) {
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar3 = (*(int *)(param_1 + 0x9c) - iVar2) + -1;
      if (0 < iVar3) {
        _Dst = (void *)(*(int *)(param_1 + 0x90) + iVar2 * 4);
        _memmove(_Dst,(void *)((int)_Dst + 4),iVar3 * 4);
      }
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
    }
  }
  return;
}



void __thiscall FUN_101d9050(int param_1,undefined4 param_2)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_101d8990(param_2);
  if (-1 < iVar1) {
    iVar2 = (*(int *)(param_1 + 200) - iVar1) + -1;
    if (0 < iVar2) {
      _Dst = (void *)(*(int *)(param_1 + 0xbc) + iVar1 * 4);
      _memmove(_Dst,(void *)((int)_Dst + 4),iVar2 * 4);
    }
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
  }
  return;
}



int __thiscall FUN_101d90a0(int *param_1,int param_2,undefined4 *param_3)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10227a50((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 4);
    _memmove((void *)((int)_Src + 4),_Src,iVar2 * 4);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
  }
  return param_2;
}



int __thiscall FUN_101d9110(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_1053826c & 1) == 0) {
        DAT_1053826c = DAT_1053826c | 1;
        DAT_1053825c = -1;
        DAT_10538260 = 0xffffffff;
        DAT_10538264 = 0xffffffff;
        DAT_10538268 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_1053825c;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_1053826c & 1) == 0) {
        DAT_1053826c = DAT_1053826c | 1;
        DAT_1053825c = -1;
        DAT_10538260 = 0xffffffff;
        DAT_10538264 = 0xffffffff;
        DAT_10538268 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_1053825c;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_101d9200(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_101d8a00(iVar2), iVar1 != iVar2)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 0x18) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x18 + *(int *)(param_1 + 4)) = iVar2;
        *(int *)(param_1 + 0x18) = iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      if (iVar2 == iVar1) break;
      iVar2 = iVar2 + 1;
      if ((iVar2 < 0) || (*(int *)(param_1 + 8) <= iVar2)) {
        iVar2 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __thiscall FUN_101d9290(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_101d8a50(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_101d8490(param_2);
    uVar5 = DAT_1053826c;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1053825c = -1;
        DAT_10538260 = 0xffffffff;
        DAT_10538264 = 0xffffffff;
        DAT_10538268 = 1;
        DAT_1053826c = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_1053825c;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1053825c = -1;
        DAT_10538260 = 0xffffffff;
        DAT_10538264 = 0xffffffff;
        DAT_10538268 = 1;
        DAT_1053826c = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_1053825c;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1053825c = -1;
        DAT_10538260 = 0xffffffff;
        DAT_10538264 = 0xffffffff;
        DAT_10538268 = 1;
        DAT_1053826c = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_101d8a50(param_2);
    uVar5 = DAT_1053826c;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1053825c = -1;
        DAT_10538260 = 0xffffffff;
        DAT_10538264 = 0xffffffff;
        DAT_10538268 = 1;
        DAT_1053826c = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1053825c;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1053825c = -1;
        DAT_10538260 = 0xffffffff;
        DAT_10538264 = 0xffffffff;
        DAT_10538268 = 1;
        DAT_1053826c = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_1053825c;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __thiscall FUN_101d9420(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_1053826c & 1) == 0) {
        DAT_1053826c = DAT_1053826c | 1;
        DAT_1053825c = 0xffffffff;
        DAT_10538260 = 0xffffffff;
        DAT_10538264 = 0xffffffff;
        DAT_10538268 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1053825c;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_1053826c & 1) == 0) {
        DAT_1053826c = DAT_1053826c | 1;
        DAT_1053825c = 0xffffffff;
        DAT_10538260 = 0xffffffff;
        DAT_10538264 = 0xffffffff;
        DAT_10538268 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_1053825c;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1053826c & 1) == 0) {
        DAT_1053826c = DAT_1053826c | 1;
        DAT_1053825c = 0xffffffff;
        DAT_10538260 = 0xffffffff;
        DAT_10538264 = 0xffffffff;
        DAT_10538268 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1053825c;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_1053826c & 1) == 0) {
        DAT_1053826c = DAT_1053826c | 1;
        DAT_1053825c = 0xffffffff;
        DAT_10538260 = 0xffffffff;
        DAT_10538264 = 0xffffffff;
        DAT_10538268 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1053825c;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_1053826c & 1) == 0) {
        DAT_1053826c = DAT_1053826c | 1;
        DAT_1053825c = 0xffffffff;
        DAT_10538260 = 0xffffffff;
        DAT_10538264 = 0xffffffff;
        DAT_10538268 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1053825c;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_1053826c & 1) == 0) {
        DAT_1053826c = DAT_1053826c | 1;
        DAT_1053825c = 0xffffffff;
        DAT_10538260 = 0xffffffff;
        DAT_10538264 = 0xffffffff;
        DAT_10538268 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_1053825c;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_1053826c & 1) == 0) {
          DAT_1053826c = DAT_1053826c | 1;
          DAT_1053825c = 0xffffffff;
          DAT_10538260 = 0xffffffff;
          DAT_10538264 = 0xffffffff;
          DAT_10538268 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1053825c;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_1053826c & 1) == 0) {
          DAT_1053826c = DAT_1053826c | 1;
          DAT_1053825c = 0xffffffff;
          DAT_10538260 = 0xffffffff;
          DAT_10538264 = 0xffffffff;
          DAT_10538268 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1053825c;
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
          if ((DAT_1053826c & 1) == 0) {
            DAT_1053826c = DAT_1053826c | 1;
            DAT_1053825c = 0xffffffff;
            DAT_10538260 = 0xffffffff;
            DAT_10538264 = 0xffffffff;
            DAT_10538268 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_1053825c;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_1053826c & 1) == 0) {
            DAT_1053826c = DAT_1053826c | 1;
            DAT_1053825c = 0xffffffff;
            DAT_10538260 = 0xffffffff;
            DAT_10538264 = 0xffffffff;
            DAT_10538268 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_1053825c;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_101d8ca0(iVar1);
            if ((DAT_1053826c & 1) == 0) {
              DAT_1053826c = DAT_1053826c | 1;
              DAT_1053825c = 0xffffffff;
              DAT_10538260 = 0xffffffff;
              DAT_10538264 = 0xffffffff;
              DAT_10538268 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1053825c;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_1053826c & 1) == 0) {
              DAT_1053826c = DAT_1053826c | 1;
              DAT_1053825c = 0xffffffff;
              DAT_10538260 = 0xffffffff;
              DAT_10538264 = 0xffffffff;
              DAT_10538268 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1053825c;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_101d8dd0(iVar5);
        }
      }
      else {
        if ((DAT_1053826c & 1) == 0) {
          DAT_1053826c = DAT_1053826c | 1;
          DAT_1053825c = 0xffffffff;
          DAT_10538260 = 0xffffffff;
          DAT_10538264 = 0xffffffff;
          DAT_10538268 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_1053825c;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_1053826c & 1) == 0) {
          DAT_1053826c = DAT_1053826c | 1;
          DAT_1053825c = 0xffffffff;
          DAT_10538260 = 0xffffffff;
          DAT_10538264 = 0xffffffff;
          DAT_10538268 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1053825c;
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
          cVar2 = FUN_101d8c30(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_101d8dd0(iVar1);
            if ((DAT_1053826c & 1) == 0) {
              DAT_1053826c = DAT_1053826c | 1;
              DAT_1053825c = 0xffffffff;
              DAT_10538260 = 0xffffffff;
              DAT_10538264 = 0xffffffff;
              DAT_10538268 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1053825c;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_1053826c & 1) == 0) {
              DAT_1053826c = DAT_1053826c | 1;
              DAT_1053825c = 0xffffffff;
              DAT_10538260 = 0xffffffff;
              DAT_10538264 = 0xffffffff;
              DAT_10538268 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1053825c;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_101d8ca0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



undefined4 * __thiscall
FUN_101d9960(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  *param_1 = MusicMasterTrack::vftable;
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
  param_1[0x22] = 0;
  param_1[0x35] = param_4;
  FUN_101d8ed0();
  puVar1 = (undefined4 *)FUN_10001310(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    param_1[0x34] = 0;
    return param_1;
  }
  puVar1[1] = param_2;
  puVar1[2] = param_2;
  *puVar1 = MusicChannels::vftable;
  puVar1[3] = param_3;
  param_1[0x34] = puVar1;
  return param_1;
}



void __fastcall FUN_101d9a30(undefined4 *param_1)

{
  *param_1 = MusicMasterTrack::vftable;
  if ((undefined4 *)param_1[0x29] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x29])(1);
  }
  param_1[0x29] = 0;
  FUN_101d8ed0();
  FUN_101d8f10();
  if ((undefined4 *)param_1[0x34] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x34])(1);
  }
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  return;
}



void __fastcall FUN_101d9aa0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar2 = 0;
    do {
      FUN_101ee720("TRACK: %s\n",*(undefined4 *)(iVar2 + 0x10 + *(int *)(param_1 + 0x14)));
      FUN_101d8710();
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x18;
    } while (uVar1 < *(uint *)(param_1 + 0x24));
  }
  return;
}



void __thiscall FUN_101d9ae0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  iVar3 = *DAT_104f319c;
  uVar1 = FUN_10057920();
  (**(code **)(iVar3 + 0x78))(DAT_104f319c,local_18,"Player: %s",uVar1);
  local_18[0] = local_18[0] + 1;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar3 = 0;
    do {
      (**(code **)(*DAT_104f319c + 0x78))
                (DAT_104f319c,local_18,"MasterMultiTrack:: %s",
                 *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10 + iVar3));
      local_18[0] = local_18[0] + 1;
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14 + iVar3) + 0xa4) != 0) {
        local_18[0] = FUN_101d7e80(param_3,local_18[0]);
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x18;
    } while (uVar2 < *(uint *)(param_1 + 0x24));
  }
  return;
}



undefined4 __thiscall FUN_101d9c00(int param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  uint local_4;
  
  iVar3 = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14 + iVar3) + 0xa4);
      if (iVar2 != 0) {
        pcVar1 = (char *)(iVar2 + 0x1b4);
        iVar2 = 4;
        bVar6 = true;
        pcVar4 = pcVar1;
        pcVar5 = "all";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar6 = *pcVar4 == *pcVar5;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        } while (bVar6);
        if (bVar6) {
          return 1;
        }
        iVar2 = FUN_102c4f60(pcVar1,param_2);
        if (iVar2 != 0) {
          return 1;
        }
      }
      local_4 = local_4 + 1;
      iVar3 = iVar3 + 0x18;
    } while (local_4 < *(uint *)(param_1 + 0x24));
  }
  return 0;
}



void __fastcall FUN_101d9c80(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  int local_8;
  uint local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    local_8 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x14 + local_8);
      if (*(int *)(iVar1 + 0xa4) != 0) {
        iVar3 = 4;
        bVar6 = true;
        pcVar4 = (char *)(*(int *)(iVar1 + 0xa4) + 0x1b4);
        pcVar5 = "all";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar6 = *pcVar4 == *pcVar5;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        } while (bVar6);
        if (!bVar6) {
          cVar2 = FUN_101d9c00(*(undefined4 *)(*(int *)(param_1 + 0x14) + local_8 + 0x10));
          if (cVar2 == '\0') {
            *(undefined4 *)(*(int *)(iVar1 + 0xa4) + 0x340) = 0x3f800000;
          }
          else {
            *(undefined4 *)(*(int *)(iVar1 + 0xa4) + 0x340) = 0;
          }
        }
      }
      local_8 = local_8 + 0x18;
      local_4 = local_4 + 1;
    } while (local_4 < *(uint *)(param_1 + 0x24));
  }
  return;
}



void __thiscall FUN_101d9d20(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  *(char *)(param_1 + 4) = (char)param_2;
  if (*(int *)(param_1 + 0x24) != 0) {
    do {
      FUN_101d87a0(param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x24));
  }
  return;
}



void __thiscall FUN_101d9d60(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_101d9420(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_101d9420(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_101d9420(param_2);
  return;
}



undefined4 * __thiscall FUN_101d9dd0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  *param_1 = MusicMasterClip::vftable;
  if (param_1[0x45] != 0) {
    piVar1 = (int *)FUN_1014e0a0();
    (**(code **)(*piVar1 + 0x28))(param_1[0x45]);
    param_1[0x45] = 0;
  }
  FUN_101499e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101d9e30(int param_1,float param_2)

{
  void *_Src;
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  
  if (NAN(param_2) || param_2 < 0.0 == (param_2 == 0.0)) {
    fVar2 = *(float *)(param_1 + 0x11c);
    iVar7 = 1;
    fVar5 = 1.0;
    if (1.0 < param_2 + 1.0) {
      do {
        iVar3 = *(int *)(param_1 + 0x364);
        if (*(int *)(param_1 + 0x35c) < iVar3 + 1) {
          FUN_10227a50((iVar3 - *(int *)(param_1 + 0x35c)) + 1);
        }
        *(int *)(param_1 + 0x364) = *(int *)(param_1 + 0x364) + 1;
        iVar4 = *(int *)(param_1 + 0x358);
        iVar6 = (*(int *)(param_1 + 0x364) - iVar3) + -1;
        *(int *)(param_1 + 0x368) = iVar4;
        if (0 < iVar6) {
          _Src = (void *)(iVar4 + iVar3 * 4);
          _memmove((void *)((int)_Src + 4),_Src,iVar6 * 4);
        }
        pfVar1 = (float *)(*(int *)(param_1 + 0x358) + iVar3 * 4);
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



undefined4 __thiscall FUN_101d9f00(undefined4 param_1,byte param_2)

{
  FUN_101d9a30();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101d9f20(int param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = (int *)(param_1 + 0xa4);
  if (*(int *)(param_1 + 0xa4) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x110) = *(undefined1 *)(param_1 + 0x84);
    if ((*(int *)(*piVar1 + 0x350) != 1) && (param_3 == '\0')) {
      cVar2 = FUN_101d7f20(param_2,0);
      if (cVar2 == '\0') {
        FUN_101d80c0();
        return;
      }
      FUN_100608e0(*(undefined4 *)(param_1 + 0x9c),piVar1);
      *piVar1 = 0;
    }
  }
  return;
}



void __fastcall FUN_101d9f90(int param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 *_Dst;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  if (0 < *(int *)(param_1 + 200)) {
    iVar3 = *(int *)(param_1 + 0xa4);
    uVar5 = 0;
    if (iVar3 != 0) {
      uVar5 = *(undefined4 *)(iVar3 + 0x108);
      *(undefined1 *)(iVar3 + 0x110) = *(undefined1 *)(param_1 + 0x84);
      FUN_101d9f20(0xbf800000,0);
    }
    _Dst = *(undefined4 **)(param_1 + 0xbc);
    *(undefined4 *)(param_1 + 0xa4) = *_Dst;
    iVar3 = *(int *)(param_1 + 200) + -1;
    if (0 < iVar3) {
      _memmove(_Dst,_Dst + 1,iVar3 * 4);
    }
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
    *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x110) = *(undefined1 *)(param_1 + 0x84);
    *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x344) = *(undefined4 *)(param_1 + 0x8c);
    FUN_101d8400();
    pcVar1 = (char *)(*(int *)(param_1 + 0xa4) + 0x134);
    pcVar4 = pcVar1;
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    if (pcVar4 != (char *)(*(int *)(param_1 + 0xa4) + 0x135)) {
      FUN_101dad40(pcVar1,0xbf800000,uVar5);
      FUN_101ee720("MusicMasterClip: Queued m_autoQueue %s\n",*(int *)(param_1 + 0xa4) + 0x134);
    }
  }
  return;
}



void __thiscall FUN_101da0a0(int param_1,undefined4 param_2,undefined4 param_3)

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
      FUN_101d9f20(param_2,param_3);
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



void __fastcall FUN_101da130(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_101d8b90();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_101d9290(iVar1);
    } while (iVar1 != -1);
  }
  FUN_101d9200();
  return;
}



void __thiscall FUN_101da180(int param_1,float param_2)

{
  int iVar1;
  float10 fVar2;
  
  if ((param_2 != 0.0) && (*(int *)((int)param_2 + 0xa4) != 0)) {
    iVar1 = FUN_102c7970("MusicMasterTags",0);
    if (iVar1 != 0) {
      iVar1 = FUN_102c6f60();
      while (iVar1 != 0) {
        fVar2 = (float10)FUN_102c7c20(0,0);
        param_2 = (float)fVar2;
        FUN_101d90a0(*(undefined4 *)(param_1 + 0x364),&param_2);
        iVar1 = FUN_102c6f80();
      }
    }
    iVar1 = FUN_102c7970("MusicMasterDivTags",0);
    if (iVar1 != 0) {
      fVar2 = (float10)FUN_102c7c20(0,0);
      FUN_101d9e30((float)fVar2);
    }
  }
  return;
}



undefined4 __thiscall FUN_101da230(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_8 [2];
  
  if (param_2 == 0) {
    iVar1 = -1;
  }
  else {
    local_8[0] = param_2;
    iVar1 = FUN_101d9110(local_8);
  }
  if (((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x18))) && (iVar1 <= *(int *)(param_1 + 0x2c))) {
    iVar2 = FUN_101d8a00(iVar1);
    if (iVar2 != iVar1) {
      return *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14 + iVar1 * 0x18);
    }
  }
  return 0;
}



float10 FUN_101da2a0(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_101da230(param_1);
  if (iVar1 == 0) {
    return (float10)*(float *)(PTR_DAT_104aa844 + 0xc);
  }
  if (*(int *)(iVar1 + 0xa4) == 0) {
    return (float10)*(float *)(PTR_DAT_104aa844 + 0xc);
  }
  fVar2 = (float10)FUN_101d86a0();
  return fVar2;
}



undefined4 FUN_101da2e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_101da230(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  cVar1 = FUN_101d80f0(param_2);
  if (cVar1 != '\0') {
    FUN_101d9f20(param_3,param_4);
    return 1;
  }
  cVar1 = FUN_101d8920(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_101d9050(param_2);
  return 1;
}



undefined4 FUN_101da350(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined1 local_84 [4];
  undefined1 local_80;
  undefined1 local_7f [127];
  
  local_80 = 0;
  _memset(local_7f,0,0x7f);
  cVar1 = FUN_101d8140(param_1,&local_80,local_84);
  if (cVar1 != '\0') {
    iVar2 = FUN_101da230(&local_80);
    if (iVar2 != 0) {
      FUN_101d9f20(param_2,param_3);
      FUN_101d8ed0();
      return 1;
    }
  }
  return 0;
}



void FUN_101da3e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_101da230(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x8c) = param_2;
    if (*(int *)(iVar1 + 0xa4) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0xa4) + 0x344) = param_2;
      return;
    }
  }
  return;
}



uint FUN_101da410(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_84 [4];
  undefined1 local_80;
  undefined1 local_7f [127];
  
  local_80 = 0;
  _memset(local_7f,0,0x7f);
  uVar1 = FUN_101d8140(param_1,&local_80,local_84);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_101da230(&local_80);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = FUN_101d80f0(param_1);
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}



int __thiscall FUN_101da480(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_101d8aa0(param_2,&local_4,&param_2);
  iVar3 = FUN_101597c0();
  FUN_101d9d60(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



void __thiscall FUN_101da4e0(int param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  float10 fVar5;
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
  cVar1 = FUN_1014c8a0(param_2,&local_a8,0);
  if (cVar1 == '\0') {
    FUN_101ee720("MusicMasterClip: Unable to find sound %s\n",param_2);
    return;
  }
  FUN_101da180(&local_a8);
  if (local_4 != 0) {
    pcVar2 = (char *)FUN_102c87e0("MusicPriority",&DAT_103e285c);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      iVar3 = FUN_10001400(pcVar2,&DAT_103e285c);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x130) = 1;
      }
      else {
        iVar3 = FUN_10001400(pcVar2,"MEDIUM");
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x130) = 2;
        }
        else {
          iVar3 = FUN_10001400(pcVar2,&DAT_103e283c);
          if (iVar3 == 0) {
            *(undefined4 *)(param_1 + 0x130) = 3;
          }
          else {
            iVar3 = FUN_10001400(pcVar2,"CRITICAL");
            if (iVar3 == 0) {
              *(undefined4 *)(param_1 + 0x130) = 4;
            }
          }
        }
      }
    }
    pcVar2 = (char *)FUN_102c87e0("MusicMaster",&DAT_10372001);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      iVar3 = FUN_102c4e90(pcVar2,"PLAY_TO_END");
      if (iVar3 != 0) {
        *(undefined1 *)(param_1 + 0x128) = 1;
      }
      iVar3 = FUN_102c4e90(pcVar2,"DONT_DISENGAGE");
      if (iVar3 != 0) {
        *(undefined1 *)(param_1 + 0x111) = 1;
      }
      iVar3 = FUN_102c4e90(pcVar2,"DONT_ENGAGE");
      if (iVar3 != 0) {
        *(undefined1 *)(param_1 + 0x112) = 1;
      }
    }
    pcVar2 = (char *)FUN_102c87e0("MusicFadeOut",&DAT_10372001);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      fVar5 = (float10)FUN_102c4d10(pcVar2);
      *(float *)(param_1 + 300) = (float)fVar5;
    }
    pcVar2 = (char *)FUN_102c87e0("MusicTagTrack",&DAT_10372001);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      *(undefined1 *)(param_1 + 0x334) = 1;
      FUN_1004a6a0(param_1 + 0x2b4,pcVar2);
    }
    pcVar4 = (char *)FUN_102c87e0("MusicAutoQueue",&DAT_10372001);
    pcVar2 = (char *)(param_1 + 0x134);
    do {
      cVar1 = *pcVar4;
      *pcVar2 = cVar1;
      pcVar4 = pcVar4 + 1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)FUN_102c87e0("MusicDuckTrackList",&DAT_10372001);
    pcVar2 = (char *)(param_1 + 0x1b4);
    do {
      cVar1 = *pcVar4;
      *pcVar2 = cVar1;
      pcVar4 = pcVar4 + 1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  *(undefined4 *)(param_1 + 0x33c) = local_a4;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101da750(int param_1)

{
  float10 fVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (0 < *(int *)(param_1 + 200)) {
    if (*(char *)(**(int **)(param_1 + 0xbc) + 0x335) == '\0') {
      fVar3 = (float10)FUN_101da2a0();
    }
    else {
      fVar3 = (float10)*(float *)(**(int **)(param_1 + 0xbc) + 0x338);
    }
    *(undefined1 *)(**(int **)(param_1 + 0xbc) + 0x335) = 1;
    *(float *)(**(int **)(param_1 + 0xbc) + 0x338) = (float)fVar3;
    iVar2 = 0;
    if ((_DAT_10538284 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      fVar3 = (float10)(float)fVar3;
    }
    fVar4 = fVar3 - (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_1053828c);
    fVar1 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc);
    if ((!NAN(fVar4) && !NAN(fVar1)) && fVar4 < fVar1 != (fVar4 == fVar1)) {
      FUN_101ee720("Target Time Met: %f\n",(double)fVar3);
      FUN_101d9f90();
      return;
    }
  }
  return;
}



void __fastcall FUN_101da820(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_101d9c80();
  uVar3 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x14 + iVar2);
      FUN_101d8f60();
      if (*(int *)(iVar1 + 0xa4) != 0) {
        FUN_101d8390();
      }
      if (0 < *(int *)(iVar1 + 200)) {
        FUN_101da750();
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x18;
    } while (uVar3 < *(uint *)(param_1 + 0x24));
  }
  return;
}



undefined4 __thiscall FUN_101da880(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = 0x10;
  bVar4 = true;
  pcVar2 = (char *)(param_2 + 0x84);
  pcVar3 = "common/null.wav";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (!bVar4) {
    *(undefined1 *)(param_2 + 0x110) = *(undefined1 *)(param_1 + 0x84);
    if (((*(int *)(param_1 + 0xa4) == 0) ||
        (*(int *)(*(int *)(param_1 + 0xa4) + 0x130) <= *(int *)(param_2 + 0x130))) ||
       (*(char *)(param_2 + 0x334) != '\0')) {
      FUN_100608e0(*(undefined4 *)(param_1 + 200),&param_2);
      FUN_101d8f60();
      if (*(int *)(param_1 + 0xa4) != 0) {
        FUN_101d8390();
      }
      if (0 < *(int *)(param_1 + 200)) {
        FUN_101da750();
      }
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_101da920(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = MusicMasterMultiTrack::vftable;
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
    param_1[4] = &LAB_100035f0;
  }
  param_1[2] = param_2;
  param_1[3] = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



void __fastcall FUN_101da970(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  *param_1 = MusicMasterMultiTrack::vftable;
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
  FUN_101da130();
  FUN_101d9200();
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



void __fastcall FUN_101daa10(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined4 unaff_retaddr;
  
  piVar2 = (int *)FUN_1014e0a0();
  uVar3 = (**(code **)(*piVar2 + 0x4c))(*(undefined4 *)(param_1 + 0x114));
  pcVar4 = (char *)FUN_1008b910(uVar3);
  pcVar6 = pcVar4;
  do {
    cVar1 = *pcVar6;
    pcVar6[(param_1 + 0x84) - (int)pcVar4] = cVar1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar5 = FUN_101d77c0(pcVar4);
  if (iVar5 == 0) {
    *(undefined1 *)(param_1 + 0x120) = 0;
    *(undefined4 *)(param_1 + 0x11c) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(iVar5 + 4);
    *(undefined1 *)(param_1 + 0x120) = *(undefined1 *)(iVar5 + 8);
  }
  *(undefined4 *)(param_1 + 0x118) = 0;
  FUN_101da4e0(unaff_retaddr);
  return;
}



undefined4 __thiscall FUN_101daaa0(undefined4 param_1,byte param_2)

{
  FUN_101da970();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



int __thiscall FUN_101daac0(int param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_8;
  int local_4;
  
  iVar2 = FUN_10001310(0xd8);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_101d9960(*(int *)(param_1 + 0xc),*(int *)(param_1 + 0xc) + param_3,param_1);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  *(undefined1 *)(iVar2 + 0x84) = *(undefined1 *)(param_1 + 4);
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3[(iVar2 + 4) - (int)param_2] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_8 = FUN_10003590(param_2);
  local_4 = iVar2;
  FUN_101da480(&local_8);
  FUN_101ee720("ADDED TRACK: %s\n",param_2);
  return iVar2;
}



undefined4 __thiscall FUN_101dab60(int param_1,int param_2)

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
    iVar1 = FUN_101d9110(local_8);
  }
  if (((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x18))) && (iVar1 <= *(int *)(param_1 + 0x2c))) {
    iVar2 = FUN_101d8a00(iVar1);
    if (iVar2 != iVar1) {
      return *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14 + iVar1 * 0x18);
    }
  }
  uVar3 = FUN_101daac0(param_2,6);
  return uVar3;
}



undefined4 * __thiscall
FUN_101dabd0(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  char *pcVar2;
  
  *param_1 = MusicMasterClip::vftable;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  FUN_101d7b80();
  param_1[0x43] = param_5;
  param_1[0xd5] = param_4;
  param_1[0x42] = param_6;
  param_1[0x41] = param_3;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2[(int)param_1 + (4 - (int)param_2)] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_101d8250();
  FUN_101daa10(param_2);
  return param_1;
}



void __thiscall FUN_101dac60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = FUN_10001310(0x36c);
  if (iVar4 != 0) {
    iVar1 = *(int *)(param_1 + 0xd0);
    iVar2 = *(int *)(iVar1 + 4);
    iVar4 = iVar2 + 1;
    *(int *)(iVar1 + 4) = iVar4;
    if (*(int *)(iVar1 + 0xc) < iVar4) {
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar1 + 8);
    }
    puVar5 = (undefined4 *)
             FUN_101dabd0(param_2,iVar2,*(undefined4 *)(param_1 + 0xd4),param_3,param_4);
    if ((puVar5 != (undefined4 *)0x0) && (cVar3 = FUN_101da880(puVar5), cVar3 == '\0')) {
      (**(code **)*puVar5)(1);
    }
  }
  return;
}



undefined4 FUN_101dace0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_101dab60(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  cVar1 = FUN_101d8920(param_2);
  if (cVar1 == '\0') {
    cVar1 = FUN_101d80f0(param_2);
    if (cVar1 == '\0') {
      FUN_101dac60(param_2,param_3,param_4);
      return 1;
    }
  }
  return 0;
}



undefined4 FUN_101dad40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 local_84;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  local_80 = 0;
  _memset(local_7f,0,0x7f);
  cVar1 = FUN_101d8140(param_1,&local_80,&local_84);
  if (cVar1 != '\0') {
    iVar2 = FUN_101dab60(&local_80);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x88) == 0) {
        *(undefined4 *)(iVar2 + 0x88) = local_84;
      }
      cVar1 = FUN_101d8920(param_1);
      if (cVar1 == '\0') {
        cVar1 = FUN_101d80f0(param_1);
        if (cVar1 == '\0') {
          FUN_101dac60(param_1,param_2,param_3);
          return 1;
        }
      }
    }
  }
  return 0;
}



undefined ** FUN_101dadf0(void)

{
  return &PTR_LAB_104bb744;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101dae00(void)

{
  if ((_DAT_1053839c & 1) == 0) {
    _DAT_1053839c = _DAT_1053839c | 1;
    FUN_100c78d0(&DAT_105382e8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10538324,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_10144f20(&DAT_10538360,"m_survivor",0x4c8,4,FUN_10145000);
  }
  FUN_100c7610(&DAT_10538324,2,"DT_SurvivorRescue");
  return 1;
}



undefined4 __fastcall FUN_101dae80(int *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  
  if ((*(char *)((int)param_1 + 0x8b) == '\0') ||
     (iVar4 = (**(code **)(*param_1 + 0x128))(), iVar4 != 2)) {
    return 0;
  }
  iVar4 = 0;
  if (0 < DAT_105383ac) {
    do {
      iVar1 = *(int *)(DAT_105383a0 + iVar4 * 4);
      cVar3 = (**(code **)(*(int *)(iVar1 + 8) + 0x20))();
      if (((cVar3 == '\0') && (uVar2 = *(uint *)(iVar1 + 0x4c8), uVar2 != 0xffffffff)) &&
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) {
        piVar5 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
      }
      else {
        piVar5 = (int *)0x0;
      }
      if (piVar5 == param_1) {
        return *(undefined4 *)(DAT_105383a0 + iVar4 * 4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_105383ac);
  }
  return 0;
}



void FUN_101daf20(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_101dae80(0,&C_BaseEntity::RTTI_Type_Descriptor,&C_SurvivorRescue::RTTI_Type_Descriptor
                       ,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 == 0) {
    FUN_101bdbf0();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x101daf4f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(iVar2 + 4) + 4))();
  return;
}



void FUN_101daf60(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_101dae80(0,&C_BaseEntity::RTTI_Type_Descriptor,&C_SurvivorRescue::RTTI_Type_Descriptor
                       ,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 == 0) {
    FUN_101bc220();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x101daf8f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(iVar2 + 4) + 8))();
  return;
}



undefined4 __thiscall FUN_101dafa0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1[3];
  iVar1 = 0;
  if (0 < iVar3) {
    piVar2 = (int *)*param_1;
    do {
      if (*piVar2 == *param_2) {
        if (iVar1 == -1) {
          return 0;
        }
        iVar3 = (iVar3 - iVar1) + -1;
        if (0 < iVar3) {
          piVar2 = (int *)*param_1 + iVar1;
          _memmove(piVar2,piVar2 + 1,iVar3 * 4);
        }
        param_1[3] = param_1[3] + -1;
        return 1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < iVar3);
  }
  return 0;
}



undefined4 * __fastcall FUN_101db000(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10049070();
  *param_1 = C_SurvivorRescue::vftable;
  param_1[1] = C_SurvivorRescue::vftable;
  param_1[2] = C_SurvivorRescue::vftable;
  param_1[3] = C_SurvivorRescue::vftable;
  param_1[0x132] = 0xffffffff;
  local_4 = param_1;
  FUN_100608e0(DAT_105383ac,&local_4);
  return param_1;
}



undefined4 * __thiscall FUN_101db050(undefined4 *param_1,byte param_2)

{
  undefined4 *local_4;
  
  *param_1 = C_SurvivorRescue::vftable;
  param_1[1] = C_SurvivorRescue::vftable;
  param_1[2] = C_SurvivorRescue::vftable;
  param_1[3] = C_SurvivorRescue::vftable;
  local_4 = param_1;
  FUN_101dafa0(&local_4);
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101db100(void)

{
  if ((_DAT_1053af34 & 1) == 0) {
    _DAT_1053af34 = _DAT_1053af34 | 1;
    FUN_100c78d0(&DAT_1053a7f0,"should_never_see_this",0,4,0,0);
    FUN_100c7690(&DAT_1053a82c,"m_shoveForce",0x19e8,0xc,0,FUN_100c77e0);
    FUN_10144f50(&DAT_1053a868,"m_airMovementRestricted",0x19f4,1);
    FUN_100c7730(&DAT_1053a8a4,"m_stunTimer",0x1a0c,0,&DAT_1051d5b4,&LAB_100c7870);
    FUN_10144f50(&DAT_1053a8e0,"m_bEnableSeparation",0x2468,1);
    FUN_100c7690(&DAT_1053a91c,"m_vSeparationVelocity",0x246c,0xc,0,FUN_100c77e0);
    FUN_10144f50(&DAT_1053a958,"m_isInMissionStartArea",0x19e4,1);
    FUN_10144f50(&DAT_1053a994,"m_isCulling",0x17e0,1);
    FUN_10144f50(&DAT_1053a9d0,"m_isRelocating",0x17e1,1);
    FUN_10144f20(&DAT_1053aa0c,"m_pushEntity",0x1ad8,4,FUN_10145000);
    FUN_100c7640(&DAT_1053aa48,"m_pushDistance",0x1adc,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1053aa84,"m_ghostSpawnState",0x17e4,4,0,0);
    FUN_100c78d0(&DAT_1053aac0,"m_ghostSpawnClockMaxDelay",0x17e8,4,0,0);
    FUN_100c78d0(&DAT_1053aafc,"m_ghostSpawnClockCurrentDelay",0x17ec,4,0,0);
    FUN_10144f20(&DAT_1053ab38,"m_dragTarget",0x1ad0,4,FUN_10145000);
    FUN_100c78d0(&DAT_1053ab74,"m_becomeGhostDelay",0x17f0,4,0,0);
    FUN_100c78d0(&DAT_1053abb0,"m_scrimmageType",0x1808,4,0,0);
    FUN_100c7690(&DAT_1053abec,"m_lineOfScrimmagePos",0x180c,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1053ac28,"m_lineOfScrimmageAngle",0x1818,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1053ac64,"m_rearLineOfScrimmagePos",0x1838,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1053aca0,"m_rearLineOfScrimmageAngle",0x1844,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1053acdc,"m_scrimmageSphereCenter",0x17f4,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_1053ad18,"m_scrimmageSphereInitialRadius",0x1800,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1053ad54,"m_scrimmageStartTime",0x1804,4,0,FUN_100c77d0);
    FUN_10144f50(&DAT_1053ad90,"m_isAutoCrouchEnabled",0x1a00,1);
    FUN_100c7730(&DAT_1053adcc,"m_autoCrouchTimer",0x1a04,0,&DAT_1051d344,&LAB_100c7870);
    FUN_100c7690(&DAT_1053ae08,"m_yardLineAngles[0]",0x18a0,0xc,0,FUN_100c77e0);
    FUN_100c7780(&DAT_1053ae44,5,0xc,"m_yardLineAngles",0);
    FUN_100c7690(&DAT_1053ae80,"m_yardLinePos[0]",0x1864,0xc,0,FUN_100c77e0);
    FUN_100c7780(&DAT_1053aebc,5,0xc,"m_yardLinePos",0);
    FUN_100c7730(&DAT_1053aef8,"m_noAvoidanceTimer",0x1774,0,&DAT_1051d5b4,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1053a82c,0x1e,"DT_TerrorLocalPlayerExclusive");
  return 1;
}



undefined ** FUN_101db490(void)

{
  return &PTR_LAB_104bb838;
}



undefined * FUN_101db4a0(void)

{
  return &DAT_104bb820;
}



undefined4 thunk_FUN_100579a0(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return (&DAT_104e4c60)[iVar1];
}



int * FUN_101db4c0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = (int *)FUN_100579a0();
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x3d0))();
    if ((iVar3 != 4) && (iVar3 = (**(code **)(*piVar2 + 0x3d0))(), iVar3 != 5)) {
      return piVar2;
    }
    piVar4 = (int *)(**(code **)(*piVar2 + 0x3d4))();
    if ((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0x214))(), cVar1 != '\0')) {
      cVar1 = (**(code **)(*piVar4 + 0x214))();
      return (int *)(-(uint)(cVar1 != '\0') & (uint)piVar4);
    }
  }
  return piVar2;
}



undefined4 FUN_101db530(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x208))();
  while( true ) {
    if (iVar2 == -1) {
      return 0;
    }
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\ClientTerrorPlayer.cpp"
                 ,0x2cb,iVar2);
    piVar3 = (int *)FUN_100579a0();
    if ((((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0x3d0))(), iVar4 == 4)) &&
        (piVar5 = (int *)(**(code **)(*piVar3 + 0x3d4))(), piVar5 != (int *)0x0)) &&
       (cVar1 = (**(code **)(*piVar5 + 0x214))(), cVar1 != '\0')) {
      cVar1 = (**(code **)(*piVar5 + 0x214))();
      piVar3 = (int *)(-(uint)(cVar1 != '\0') & (uint)piVar5);
    }
    FUN_100992b0();
    if (piVar3 == param_1) break;
    iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2);
  }
  return 1;
}



undefined4 __fastcall FUN_101db610(int param_1)

{
  if ((*(int *)(param_1 + 0x94) == 3) || (*(int *)(param_1 + 0x94) == 2)) {
    return 1;
  }
  return 0;
}



undefined4 __fastcall FUN_101db630(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1a88);
}



undefined4 __fastcall FUN_101db640(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1a8c);
}



void __fastcall FUN_101db650(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_101bc3b0(0,&C_WeaponCSBase::RTTI_Type_Descriptor,&C_TerrorGun::RTTI_Type_Descriptor,0)
  ;
  iVar3 = ___RTDynamicCast(uVar2);
  cVar1 = FUN_10058260(param_1);
  if (cVar1 == '\0') {
    if (iVar3 == 0) goto LAB_101db692;
    FUN_1023b390();
  }
  if (iVar3 != 0) {
    FUN_10233680();
  }
LAB_101db692:
  FUN_101bd340();
  return;
}



char * __fastcall FUN_101db6a0(int *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x128))();
  if (iVar1 == 3) {
    if ((DAT_10538914 & 0x1000) != 0) {
      return "FCVAR_NEVER_AS_STRING";
    }
    iVar1 = 0;
    if ((DAT_10538914 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    pcVar2 = *(char **)(iVar1 * 0x10 + 0x24 + DAT_1053891c);
    if (pcVar2 == (char *)0x0) {
      return "";
    }
  }
  else {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_101db700(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x128))();
  if (iVar1 != 3) {
    return (float10)0;
  }
  iVar1 = 0;
  if ((_DAT_1053889c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_105388a4);
}



uint __fastcall FUN_101db740(int param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x374))();
  if (cVar1 != '\0') {
    uVar2 = FUN_100579a0();
    if (uVar2 != param_1 - 4U) {
      return uVar2 & 0xffffff00;
    }
  }
  uVar2 = FUN_101bd9c0();
  return uVar2;
}



void __thiscall
FUN_101db770(int *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  
  iVar10 = (**(code **)(*param_1 + 0x128))();
  if (iVar10 == 2) {
    fVar1 = (float)param_1[0x5d8];
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    fVar4 = (float)param_1[0x5d6];
    fVar5 = param_3[1];
    fVar6 = param_3[2];
    fVar7 = (float)param_1[0x5d7];
    fVar8 = param_4[1];
    fVar9 = param_4[2];
    *param_5 = *param_4 * fVar7 + *param_3 * fVar4 + *param_2 * fVar1;
    param_5[1] = fVar8 * fVar7 + fVar5 * fVar4 + fVar2 * fVar1;
    param_5[2] = fVar7 * fVar9 + fVar6 * fVar4 + fVar3 * fVar1;
    return;
  }
  FUN_100ca530(param_2,param_3,param_4,param_5);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101db820(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  fVar1 = *(float *)(param_1 + 0x1ae8);
  if (0.0 < fVar1) {
    fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
    iVar4 = 0;
    fVar3 = *(float *)(param_1 + 0x1aec);
    if ((_DAT_1054b88c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (fVar1 - *(float *)(iVar4 * 0x10 + 0x2c + DAT_1054b894) * (fVar2 - fVar3) <= 0.0) {
      return;
    }
  }
  return;
}



void __fastcall FUN_101db8a0(int *param_1)

{
  (**(code **)(*param_1 + 0x1b4))();
  FUN_101db820();
  FUN_10323720();
  return;
}



void __thiscall thunk_FUN_10018e50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    piVar1 = (int *)FUN_1005b060(iVar2);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x318))(param_1,param_2,param_3);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



void FUN_101db8e0(int param_1)

{
  (**(code **)(*DAT_104f319c + 0x4c))(param_1);
  *(undefined4 *)(param_1 + 8) = 0;
  (**(code **)(*DAT_104f319c + 0x50))(param_1);
  return;
}



void __thiscall thunk_FUN_101bc470(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 2) {
    (**(code **)**(undefined4 **)(param_1 + 0x1458))(param_2,param_3,0,0);
  }
  return;
}



void __thiscall
FUN_101db920(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined4 unaff_EBP;
  
  cVar1 = (**(code **)(*param_1 + 0x374))();
  if (cVar1 == '\0') {
    (**(code **)(*(int *)param_1[0x516] + 0x28))(param_2,param_3,param_4,param_5);
    FUN_101bdab0(unaff_EBP,param_3,param_4,param_5);
  }
  return;
}



undefined4 __fastcall FUN_101db970(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return CONCAT31((int3)((uint)(iVar1 * 0x10) >> 8),*(undefined1 *)(iVar1 * 0x10 + 0x2544 + param_1)
                 );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall thunk_FUN_10033a20(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x7c0);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    FUN_10032260(param_2 + 0x48);
    *(int *)(param_2 + 0x24) = param_2 + 0x48;
  }
  uVar1 = *(uint *)(param_1 + 0x7bc);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    uVar1 = *(uint *)(param_1 + 0x7bc);
    if ((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) {
      uVar2 = (**(code **)(**(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 0x28))();
      *(undefined4 *)(param_2 + 0x28) = uVar2;
      return 1;
    }
    uVar2 = (**(code **)(_DAT_00000000 + 0x28))();
    *(undefined4 *)(param_2 + 0x28) = uVar2;
  }
  return 1;
}



undefined4 __fastcall FUN_101db9a0(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x1720) >> 8),
                  *(int *)(param_1 + 0x1720) == *(int *)(PTR_DAT_104aa844 + 4));
}



void __thiscall
FUN_101db9c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x374))();
  if (cVar1 == '\0') {
    FUN_101be4a0(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}



float10 __fastcall FUN_101dba00(int param_1)

{
  return (float10)*(float *)(param_1 + 0x1afc);
}



void FUN_101dba10(int param_1)

{
  if ((*(int *)(param_1 + 0x800) == 0) || (*(int *)(param_1 + 0x800) == 3)) {
                    // WARNING: Could not recover jumptable at 0x101dba4b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*DAT_104f319c + 0x1c))();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x101dba36. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104f319c + 0x1c))();
  return;
}



undefined4 __fastcall FUN_101dba50(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1aa4);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



void __fastcall FUN_101dba80(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  
  pfVar5 = (float *)FUN_10058630();
  pfVar6 = (float *)(**(code **)(*param_1 + 0x234))();
  fVar1 = pfVar5[1];
  fVar2 = pfVar6[1];
  fVar3 = pfVar5[2];
  fVar4 = pfVar6[2];
  param_1[0x696] = (int)(*pfVar5 + *pfVar6);
  param_1[0x697] = (int)(fVar1 + fVar2);
  param_1[0x698] = (int)(fVar3 + fVar4);
  return;
}



undefined4 __fastcall FUN_101dbac0(int param_1)

{
  if ((((*(char *)(param_1 + 0x8b) == '\0') && (*(char *)(param_1 + 0x19e5) != '\0')) &&
      (*(char *)(param_1 + 0x2314) == '\0')) && (*(char *)(param_1 + 0x1ac0) == '\0')) {
    return 1;
  }
  return 0;
}



undefined4 __fastcall FUN_101dbaf0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1ac4);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0);
}



undefined4 __fastcall FUN_101dbb30(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1ad8);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



void __fastcall FUN_101dbb60(int param_1)

{
  *(undefined4 *)(param_1 + 0x16d4) = *(undefined4 *)(param_1 + 0x16a4);
  *(undefined4 *)(param_1 + 0x16bc) = *(undefined4 *)(param_1 + 0x1688);
  *(undefined4 *)(param_1 + 0x16d8) = *(undefined4 *)(param_1 + 0x16a8);
  *(undefined4 *)(param_1 + 0x16c0) = *(undefined4 *)(param_1 + 0x168c);
  *(undefined4 *)(param_1 + 0x16dc) = *(undefined4 *)(param_1 + 0x16ac);
  *(undefined4 *)(param_1 + 0x16c4) = *(undefined4 *)(param_1 + 0x1690);
  *(undefined4 *)(param_1 + 0x16e0) = *(undefined4 *)(param_1 + 0x16b0);
  *(undefined4 *)(param_1 + 0x16c8) = *(undefined4 *)(param_1 + 0x1694);
  *(undefined4 *)(param_1 + 0x16e4) = *(undefined4 *)(param_1 + 0x16b4);
  *(undefined4 *)(param_1 + 0x16cc) = *(undefined4 *)(param_1 + 0x1698);
  *(undefined4 *)(param_1 + 0x16e8) = *(undefined4 *)(param_1 + 0x16b8);
  *(undefined4 *)(param_1 + 0x16d0) = *(undefined4 *)(param_1 + 0x169c);
  FUN_10057df0();
  return;
}



undefined1 __fastcall FUN_101dbc00(int param_1)

{
  undefined1 uVar1;
  
  if (*(char *)(param_1 + 0x87) == '\0') {
    uVar1 = FUN_10040900();
    return uVar1;
  }
  return 0;
}



void __thiscall FUN_101dbc20(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1003f410(param_2,param_3);
  iVar1 = __stricmp(param_2,"burning_character");
  if (iVar1 == 0) {
    if (param_3 != param_1[0x95c]) {
      if (param_3 != 0) {
        FUN_1011ef20();
      }
      if (param_1[0x95c] != 0) {
        FUN_1011f160();
      }
      param_1[0x95c] = param_3;
    }
    FUN_10117c40(param_3,1,param_1,1,0,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
    uVar2 = (**(code **)(*param_1 + 0x28))();
    FUN_1011f7d0(0,uVar2);
    uVar2 = (**(code **)(*param_1 + 0x28))();
    FUN_1011f7d0(1,uVar2);
    FUN_1011f6e0(0,param_1);
    FUN_1011f6e0(1,param_1);
    return;
  }
  iVar1 = __stricmp(param_2,"cigarette_smoke");
  if (iVar1 == 0) {
    if (param_3 != param_1[0x95b]) {
      if (param_3 != 0) {
        FUN_1011ef20();
      }
      if (param_1[0x95b] != 0) {
        FUN_1011f160();
      }
      param_1[0x95b] = param_3;
      return;
    }
  }
  else {
    iVar1 = __stricmp(param_2,"molotov_groundfire");
    if (iVar1 == 0) {
      FUN_1003f380(param_3);
    }
  }
  return;
}



void __thiscall FUN_101dbd50(int param_1,int param_2)

{
  FUN_1003f4e0(param_2);
  if (*(int *)(param_1 + 0x2570) == param_2) {
    if (*(int *)(param_1 + 0x2570) != 0) {
      FUN_1011f160();
      *(undefined4 *)(param_1 + 0x2570) = 0;
      return;
    }
  }
  else if (*(int *)(param_1 + 0x256c) == param_2) {
    if (*(int *)(param_1 + 0x256c) != 0) {
      FUN_1011f160();
      *(undefined4 *)(param_1 + 0x256c) = 0;
      return;
    }
  }
  else if (*(int *)(param_1 + 0x2574) == param_2) {
    if (*(int *)(param_1 + 0x2574) != 0) {
      FUN_1011f160();
      *(undefined4 *)(param_1 + 0x2574) = 0;
      return;
    }
  }
  else if (*(int *)(param_1 + 0x2578) == param_2) {
    if (*(int *)(param_1 + 0x2578) != 0) {
      FUN_1011f160();
      *(undefined4 *)(param_1 + 0x2578) = 0;
      return;
    }
  }
  else if (*(int *)(param_1 + 0x257c) == param_2) {
    if (*(int *)(param_1 + 0x257c) != 0) {
      FUN_1011f160();
      *(undefined4 *)(param_1 + 0x257c) = 0;
      return;
    }
  }
  else if (*(int *)(param_1 + 0x2580) == param_2) {
    if (*(int *)(param_1 + 0x2580) != 0) {
      FUN_1011f160();
      *(undefined4 *)(param_1 + 0x2580) = 0;
      return;
    }
  }
  else if (*(int *)(param_1 + 0x2584) == param_2) {
    if (*(int *)(param_1 + 0x2584) != 0) {
      FUN_1011f160();
      *(undefined4 *)(param_1 + 0x2584) = 0;
      return;
    }
  }
  else if (*(int *)(param_1 + 0x2588) == param_2) {
    if (*(int *)(param_1 + 0x2588) != 0) {
      FUN_1011f160();
      *(undefined4 *)(param_1 + 0x2588) = 0;
    }
    *(undefined4 *)(param_1 + 0x258c) = 0;
  }
  return;
}



void __fastcall FUN_101dbea0(int *param_1)

{
  byte *pbVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  if (*(char *)((int)param_1 + 0x8b) == '\0') {
    iVar4 = (**(code **)(*param_1 + 0x128))();
    piVar2 = DAT_105831c8;
    if ((((iVar4 == 2) && ((float)param_1[0x949] != 0.0)) &&
        ((float)param_1[0x949] <= *(float *)(PTR_DAT_104aa844 + 0xc))) &&
       (*(float *)(PTR_DAT_104aa844 + 0xc) <= (float)param_1[0x949] + 17.0)) {
      if (param_1[0x95f] == 0) {
        (**(code **)(*DAT_105831c8 + 100))();
        iVar4 = FUN_10117d40("boomer_vomit_survivor",1,0xffffffff,DAT_1056cff0,DAT_1056cff4,
                             DAT_1056cff8);
        if (iVar4 != param_1[0x95f]) {
          if (iVar4 != 0) {
            FUN_1011ef20();
          }
          if (param_1[0x95f] != 0) {
            FUN_1011f160();
          }
          param_1[0x95f] = iVar4;
        }
        if (param_1[0x95f] != 0) {
          FUN_10117c40(param_1[0x95f],1,param_1,1,0,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
          uVar5 = (**(code **)(*param_1 + 0x28))();
          FUN_1011f7d0(0,uVar5);
          uVar5 = (**(code **)(*param_1 + 0x28))();
          FUN_1011f7d0(1,uVar5);
          FUN_1011f6e0(0,param_1);
          FUN_1011f6e0(1,param_1);
        }
        (**(code **)(*piVar2 + 0x68))();
      }
      else {
        pbVar1 = (byte *)(param_1[0x95f] + 0x1a3c);
        *pbVar1 = *pbVar1 | 8;
        iVar4 = param_1[0x95f];
        puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
        *(undefined4 *)(iVar4 + 0x1a44) = *puVar6;
        *(undefined4 *)(iVar4 + 0x1a48) = puVar6[1];
        *(undefined4 *)(iVar4 + 0x1a4c) = puVar6[2];
      }
      goto LAB_101dc07c;
    }
  }
  if (param_1[0x95f] != 0) {
    FUN_1011f190(0,0,0);
    if (param_1[0x95f] != 0) {
      FUN_1011f160();
      param_1[0x95f] = 0;
    }
  }
LAB_101dc07c:
  if ((float)param_1[0x94a] < (float)param_1[0x949]) {
    cVar3 = FUN_10058260(param_1);
    if (cVar3 != '\0') {
      uVar5 = FUN_10058a50();
      FUN_10116ad0("boomer_vomit_screeneffect",2,param_1,0xffffffff,0,uVar5);
    }
  }
  param_1[0x94a] = param_1[0x949];
  return;
}



void __fastcall FUN_101dc0d0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if ((((*(char *)((int)param_1 + 0x8b) != '\0') ||
       (iVar3 = (**(code **)(*param_1 + 0x128))(), iVar3 != 2)) ||
      (cVar2 = FUN_101d1480(), piVar1 = DAT_105831c8, cVar2 == '\0')) ||
     (*(char *)((int)param_1 + 0x1ac1) == '\0')) {
    if ((param_1[0x960] != 0) && (FUN_1011f190(0,0,0), param_1[0x960] != 0)) {
      FUN_1011f160();
      param_1[0x960] = 0;
    }
    return;
  }
  if (param_1[0x960] != 0) {
    return;
  }
  (**(code **)(*DAT_105831c8 + 100))();
  iVar3 = FUN_101181e0("smoker_spore_attack",4,"mouth");
  if (iVar3 != param_1[0x960]) {
    if (iVar3 != 0) {
      FUN_1011ef20();
    }
    if (param_1[0x960] != 0) {
      FUN_1011f160();
    }
    param_1[0x960] = iVar3;
  }
  iVar3 = param_1[0x960];
  if (iVar3 != 0) {
    pcVar6 = "smoker_mouth";
    uVar5 = 4;
    uVar7 = DAT_1056cff0;
    uVar8 = DAT_1056cff4;
    uVar9 = DAT_1056cff8;
    uVar4 = FUN_101c7390(4,"smoker_mouth",DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
    FUN_10117c40(iVar3,1,uVar4,uVar5,pcVar6,uVar7,uVar8,uVar9);
  }
                    // WARNING: Could not recover jumptable at 0x101dc1c0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x68))();
  return;
}



void __fastcall FUN_101dc200(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (((*(char *)((int)param_1 + 0x8b) != '\0') ||
      (iVar2 = (**(code **)(*param_1 + 0x128))(), piVar1 = DAT_105831c8, iVar2 != 2)) ||
     ((char)param_1[0x6b0] == '\0')) {
    if ((param_1[0x961] != 0) && (FUN_1011f190(0,1,0), param_1[0x961] != 0)) {
      FUN_1011f160();
      param_1[0x961] = 0;
    }
    return;
  }
  if (param_1[0x961] != 0) {
    return;
  }
  (**(code **)(*DAT_105831c8 + 100))();
  iVar2 = FUN_101181e0("tongue_wrap",4,"armL_B");
  if (iVar2 != param_1[0x961]) {
    if (iVar2 != 0) {
      FUN_1011ef20();
    }
    if (param_1[0x961] != 0) {
      FUN_1011f160();
    }
    param_1[0x961] = iVar2;
  }
  if (param_1[0x961] != 0) {
    FUN_10117c40(param_1[0x961],1,param_1,4,"spine",DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
    FUN_10117c40(param_1[0x961],2,param_1,4,"armL_T",DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
    FUN_10117c40(param_1[0x961],3,param_1,4,"armR_T",DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
  }
                    // WARNING: Could not recover jumptable at 0x101dc34c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x68))();
  return;
}



void __fastcall FUN_101dc390(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(char *)((int)param_1 + 0x8b) == '\0') {
    iVar2 = (**(code **)(*param_1 + 0x128))();
    if ((iVar2 == 2) && ((float)param_1[0x94c] != 0.0)) {
      cVar1 = FUN_10058260(param_1);
      if (cVar1 != '\0') {
        uVar3 = FUN_10058a50();
        FUN_10116ad0("smoker_screen_effect",2,param_1,0xffffffff,0,uVar3);
      }
    }
  }
  param_1[0x94c] = 0;
  return;
}



void __fastcall FUN_101dc3f0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if ((*(char *)((int)param_1 + 0x8b) != '\0') || ((float)param_1[0x5c9] <= 0.0)) {
LAB_101dc556:
    piVar2 = DAT_105831c8;
    if (param_1[0x95c] != 0) {
      (**(code **)(*DAT_105831c8 + 100))();
      FUN_1011f190(0,0,0);
      FUN_1011f6e0(0,0);
      FUN_1011f6e0(1,0);
      if (param_1[0x95c] != 0) {
        FUN_1011f160();
        param_1[0x95c] = 0;
      }
                    // WARNING: Could not recover jumptable at 0x101dc5c1. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 0x68))();
      return;
    }
  }
  else {
    piVar2 = (int *)FUN_101bc310();
    if ((piVar2 == param_1) && ((float)param_1[0x8d4] == 0.0)) {
      iVar3 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
      if (iVar3 == 0) goto LAB_101dc556;
    }
    piVar1 = DAT_105831c8;
    piVar2 = param_1 + 0x95c;
    if (param_1[0x95c] == 0) {
      (**(code **)(*DAT_105831c8 + 100))();
      uVar4 = FUN_10117d40("burning_character",1,0xffffffff,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
      FUN_1003f380(uVar4);
      if (*piVar2 != 0) {
        FUN_10117c40(*piVar2,1,param_1,1,0,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
        uVar4 = (**(code **)(*param_1 + 0x28))();
        FUN_1011f7d0(0,uVar4);
        uVar4 = (**(code **)(*param_1 + 0x28))();
        FUN_1011f7d0(1,uVar4);
        FUN_1011f6e0(0,param_1);
        FUN_1011f6e0(1,param_1);
      }
                    // WARNING: Could not recover jumptable at 0x101dc521. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0x68))();
      return;
    }
    *(byte *)(*piVar2 + 0x1a3c) = *(byte *)(*piVar2 + 0x1a3c) | 8;
    iVar3 = *piVar2;
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    *(undefined4 *)(iVar3 + 0x1a44) = *puVar5;
    *(undefined4 *)(iVar3 + 0x1a48) = puVar5[1];
    *(undefined4 *)(iVar3 + 0x1a4c) = puVar5[2];
  }
  return;
}



void __fastcall FUN_101dc5d0(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_105831c8;
  if (*(int *)(param_1 + 0x2588) == 0) {
    return;
  }
  (**(code **)(*DAT_105831c8 + 100))();
  FUN_1011f190(0,0,0);
  FUN_1011f6e0(0,0);
  FUN_1011f6e0(1,0);
  if (*(int *)(param_1 + 0x2588) != 0) {
    FUN_1011f160();
    *(undefined4 *)(param_1 + 0x2588) = 0;
  }
  *(undefined4 *)(param_1 + 0x258c) = 0;
                    // WARNING: Could not recover jumptable at 0x101dc647. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x68))();
  return;
}



void __fastcall FUN_101dc650(int param_1)

{
  if (*(int *)(param_1 + 0x2588) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x2588) + 8) + 0x2c))(1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_101dc670(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x128))();
  if (iVar1 == 3) {
    iVar1 = 0;
    if ((_DAT_1053898c & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_10538994) == 0) {
      return 0;
    }
  }
  return 1;
}



void __fastcall FUN_101dc6c0(int param_1)

{
  if (*(int *)(param_1 + 0x2590) != 0) {
    FUN_10117fe0(*(int *)(param_1 + 0x2590));
    *(undefined4 *)(param_1 + 0x2590) = 0;
  }
  if (*(int *)(param_1 + 0x2594) != 0) {
    FUN_10117fe0(*(int *)(param_1 + 0x2594));
    *(undefined4 *)(param_1 + 0x2594) = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101dc710(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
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
  
  iVar6 = (**(code **)(*param_1 + 0x128))();
  if ((((iVar6 == 2) && (cVar5 = FUN_10058260(param_1), cVar5 == '\0')) &&
      (*(char *)((int)param_1 + 0x8b) == '\0')) &&
     (((((uint)param_1[0x1c] >> 2 & 1) != 0 && (cVar5 = FUN_1014b930(), cVar5 == '\0')) &&
      ((char)param_1[0x8c5] == '\0')))) {
    iVar6 = 0;
    if ((_DAT_1053a354 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar6 + 3) * 0x10 + DAT_1053a35c) != 0) {
      if (param_1[0x966] == 0) {
        iVar6 = (**(code **)(*DAT_104f31a4 + 0x14))(param_1[0x14] + 0x20000000);
        param_1[0x966] = iVar6;
      }
      uVar7 = (**(code **)(param_1[1] + 0x90))("survivor_light");
      cVar5 = (**(code **)(param_1[1] + 0x98))(uVar7,auStack_1c,auStack_10);
      if (cVar5 == '\0') {
        return;
      }
      FUN_102bbd80(auStack_1c,&fStack_64,&fStack_58,&fStack_34);
      iVar6 = 0;
      if ((_DAT_1053a174 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_38 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1053a17c);
      iVar6 = 0;
      fStack_40 = fStack_34 * fStack_38;
      fStack_3c = fStack_30 * fStack_38;
      fStack_38 = fStack_38 * fStack_2c;
      if ((_DAT_1053a0fc & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_44 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1053a104);
      iVar6 = 0;
      fStack_4c = fStack_58 * fStack_44;
      fStack_48 = fStack_54 * fStack_44;
      fStack_44 = fStack_44 * fStack_50;
      if ((_DAT_1053a084 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1053a08c);
      iVar6 = param_1[0x966];
      fVar4 = fStack_64 * fVar1 + fStack_28 + fStack_4c + fStack_40;
      fVar3 = fStack_24 + fStack_60 * fVar1 + fStack_48 + fStack_3c;
      fVar1 = fStack_20 + fStack_5c * fVar1 + fStack_44 + fStack_38;
      *(float *)(iVar6 + 4) = fVar4;
      *(float *)(iVar6 + 8) = fVar3;
      *(float *)(iVar6 + 0xc) = fVar1;
      iVar6 = 0;
      if ((_DAT_1053a264 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *(undefined4 *)(param_1[0x966] + 0x10) = *(undefined4 *)(iVar6 * 0x10 + 0x2c + DAT_1053a26c);
      *(undefined4 *)(param_1[0x966] + 0x1c) = 0;
      iVar6 = 0;
      if ((_DAT_1053a444 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar2 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1053a44c);
      fVar8 = fStack_64 * fVar2 + fStack_58;
      fVar9 = fStack_60 * fVar2 + fStack_54;
      fVar2 = fStack_5c * fVar2 + fStack_50;
      (*(code *)PTR_FUN_104d4da8)();
      iVar6 = param_1[0x966];
      *(float *)(iVar6 + 0x2c) = fVar8;
      *(float *)(iVar6 + 0x30) = fVar9;
      *(float *)(iVar6 + 0x34) = fVar2;
      iVar6 = 0;
      if ((_DAT_1053a3cc & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *(undefined4 *)(param_1[0x966] + 0x3c) = *(undefined4 *)(iVar6 * 0x10 + 0x2c + DAT_1053a3d4);
      *(undefined4 *)(param_1[0x966] + 0x38) = *(undefined4 *)(param_1[0x966] + 0x3c);
      iVar6 = 0;
      if ((_DAT_1053a2dc & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar6 + 3) * 0x10 + DAT_1053a2e4) != 0) {
        FUN_100bd770(auStack_6a + -6,auStack_1c,0x41200000,1,0);
        fStack_40 = fVar8 * 10.0 + fVar4;
        fStack_3c = fVar9 * 10.0 + fVar3;
        fStack_38 = fVar2 * 10.0 + fVar1;
        FUN_100bcdf0(auStack_6a + -6,&fStack_40,0xff,0xff,0,1,0);
      }
      *(float *)(param_1[0x966] + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + 1e+06;
      *(undefined1 *)(param_1[0x966] + 0x14) = 0xff;
      *(undefined1 *)(param_1[0x966] + 0x15) = 0xc0;
      *(undefined1 *)(param_1[0x966] + 0x16) = 0x40;
      iVar6 = 0;
      if ((_DAT_1053a1ec & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *(undefined1 *)(param_1[0x966] + 0x17) = *(undefined1 *)((iVar6 + 3) * 0x10 + DAT_1053a1f4);
      return;
    }
  }
  if (param_1[0x966] != 0) {
    *(undefined1 *)(param_1[0x966] + 0x14) = 0;
    *(undefined1 *)(param_1[0x966] + 0x15) = 0;
    *(undefined1 *)(param_1[0x966] + 0x16) = 0;
    *(undefined1 *)(param_1[0x966] + 0x17) = 1;
    *(float *)(param_1[0x966] + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + 1e+06;
  }
  return;
}



uint __thiscall FUN_101dcb70(int *param_1,int *param_2,uint param_3)

{
  char cVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  
  if (param_2 != (int *)0x0) {
    in_EAX = (**(code **)(param_2[2] + 0x20))();
    if ((char)in_EAX == '\0') {
      cVar1 = (**(code **)(*param_2 + 0x214))();
      if (cVar1 != '\0') {
        FUN_101bbdb0(param_2);
        cVar1 = FUN_1014b970();
        if (cVar1 != '\0') {
          iVar2 = (**(code **)(*param_2 + 0x128))();
          if (iVar2 == 2) {
            in_EAX = 0;
            if (*(char *)((int)param_1 + 0x8b) != '\0') goto LAB_101dcc74;
            in_EAX = (**(code **)(*param_1 + 0x128))();
            if (in_EAX != 2) goto LAB_101dcc74;
          }
        }
      }
      cVar1 = (**(code **)(*param_2 + 0x214))();
      if (cVar1 != '\0') {
        uVar3 = (**(code **)(*param_2 + 0x128))();
        in_EAX = (**(code **)(*param_1 + 0x128))();
        if (uVar3 != in_EAX) goto LAB_101dcc74;
      }
      in_EAX = (**(code **)(*param_2 + 0xd4))();
      if ((param_3 & 0x1000) != 0) {
        return in_EAX >> 0xc & 1;
      }
      if (((in_EAX & 0xf0) != 0) && (in_EAX = in_EAX & param_3, in_EAX == param_3)) {
        iVar2 = ___RTDynamicCast(param_2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                 &C_BaseCombatWeapon::RTTI_Type_Descriptor,0);
        if (iVar2 != 0) {
          in_EAX = FUN_100121a0();
          if (in_EAX != 0) goto LAB_101dcc74;
        }
        return 1;
      }
    }
  }
LAB_101dcc74:
  return in_EAX & 0xffffff00;
}



undefined4 __fastcall FUN_101dcc80(int param_1)

{
  return *(undefined4 *)(param_1 + 0x17d8);
}



undefined4 __fastcall FUN_101dcc90(int param_1)

{
  return *(undefined4 *)(param_1 + 0x17dc);
}



undefined4 __thiscall FUN_101dcca0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x128))();
  if ((iVar1 == 3) && (param_2 == param_1[0x5f6])) {
    return 1;
  }
  return 0;
}



undefined4 __fastcall FUN_101dccd0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1ae0);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101dcd00(int *param_1,undefined4 param_2,float *param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined1 auStack_c [12];
  
  param_1[0x8d6] = -1;
  param_1[0x8d4] = 0;
  iVar4 = 0;
  if ((_DAT_10539904 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (((*(float *)(iVar4 * 0x10 + 0x2c + DAT_1053990c) != 0.0) &&
      (piVar5 = (int *)(**(code **)(*param_1 + 0x3d4))(), piVar5 != (int *)0x0)) &&
     (cVar3 = (**(code **)(*piVar5 + 0x214))(), cVar3 != '\0')) {
    FUN_1001a030(auStack_c,0,0);
    FUN_102bbed0(auStack_c,param_3);
    iVar4 = 0;
    if ((_DAT_10511a04 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar6 = (float10)FUN_102be2b0(*(float *)(iVar4 * 0x10 + 0x2c + DAT_10511a0c) + param_3[1]);
    param_3[1] = (float)fVar6;
    iVar4 = 0;
    if ((_DAT_10511a7c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar6 = (float10)FUN_102be2b0(*(float *)(iVar4 * 0x10 + 0x2c + DAT_10511a84) + *param_3);
    *param_3 = (float)fVar6;
    (**(code **)(*DAT_104f319c + 0x4c))(&fStack_24);
    iVar4 = 0;
    if ((_DAT_10539904 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = 1.0 - *(float *)(iVar4 * 0x10 + 0x2c + DAT_1053990c);
    iVar4 = 0;
    if ((_DAT_10539904 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1053990c);
    fStack_1c = *param_3 * fVar1 + fStack_28 * fVar2;
    fStack_18 = param_3[1] * fVar1 + fStack_24 * fVar2;
    fStack_14 = param_3[2] * fVar1 + fVar2 * fStack_20;
    (**(code **)(*DAT_104f319c + 0x50))(&fStack_1c);
  }
  FUN_1005a0e0(param_2,param_3,param_4);
  (**(code **)(*DAT_104f319c + 0x4c))(param_3);
  param_3[2] = 0.0;
  (**(code **)(*DAT_104f319c + 0x50))(param_3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float * FUN_101dcf00(float *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float afStack_24 [3];
  float fStack_18;
  undefined1 auStack_14 [12];
  float *pfStack_8;
  
  if (param_2 == (int *)0x0) {
LAB_101dd21f:
    pfVar5 = (float *)(**(code **)(*DAT_104f2cf0 + 0x78))();
    *param_1 = *pfVar5;
    fVar1 = pfVar5[2];
    param_1[1] = pfVar5[1];
    param_1[2] = fVar1;
    return param_1;
  }
  cVar4 = (**(code **)(*param_2 + 0x214))();
  if (cVar4 == '\0') goto LAB_101dd21f;
  (**(code **)(param_2[1] + 0x54))(&fStack_18,afStack_24);
  pfVar5 = (float *)(**(code **)(*param_2 + 0x28))();
  fStack_38 = *pfVar5;
  iVar6 = (**(code **)(*param_2 + 0x28))();
  fStack_34 = *(float *)(iVar6 + 4);
  iVar6 = (**(code **)(*param_2 + 0x28))();
  fStack_30 = (afStack_24[0] - fStack_18) * 0.7 + *(float *)(iVar6 + 8);
  FUN_100405d0(0);
  cVar4 = FUN_1002fa90("forward",&fStack_50,auStack_14);
  if (cVar4 == '\0') {
LAB_101dcfea:
    pfVar5 = (float *)(**(code **)(*param_2 + 0x28))();
    fStack_50 = *pfVar5;
    fStack_4c = pfVar5[1];
    fStack_48 = pfVar5[2] + (float)param_2[0x3b];
    iVar6 = (**(code **)(*param_2 + 0x128))();
    if ((iVar6 != 2) || (param_2[0x5f5] != 2)) {
      iVar6 = (**(code **)(*param_2 + 0x128))();
      if ((iVar6 != 3) || (param_2[0x5f6] != 5)) goto LAB_101dd04e;
    }
    fStack_48 = fStack_48 + 5.0;
  }
  else {
    iVar6 = 0;
    if ((_DAT_105383ec & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar6 + 3) * 0x10 + DAT_105383f4) == 0) goto LAB_101dcfea;
    pfVar5 = (float *)(**(code **)(*param_2 + 0x28))();
    fStack_50 = *pfVar5;
    iVar6 = (**(code **)(*param_2 + 0x28))();
    fStack_4c = *(float *)(iVar6 + 4);
  }
LAB_101dd04e:
  FUN_10040610();
  iVar6 = 0;
  if ((_DAT_104e4e04 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_104e4e0c);
  if (*(char *)((int)param_2 + 0x19f6) == '\0') {
    iVar6 = 0;
    if ((_DAT_1053997c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar6 * 0x10 + 0x2c + DAT_10539984) <= fVar1) {
      iVar6 = 0;
      if ((_DAT_105399f4 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (fVar1 <= *(float *)(iVar6 * 0x10 + 0x2c + DAT_105399fc)) {
        iVar6 = 0;
        if ((_DAT_1053997c & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar2 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10539984);
        iVar6 = 0;
        if ((_DAT_105399f4 & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar3 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_105399fc);
        iVar6 = 0;
        if ((_DAT_1053997c & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar8 = (float10)fcos((((float10)fVar1 - (float10)fVar2) /
                              ((float10)fVar3 -
                              (float10)*(float *)(iVar6 * 0x10 + 0x2c + DAT_10539984))) *
                              (float10)1.57);
        fVar8 = (float10)1 - fVar8;
        fVar7 = ((float10)fStack_30 - (float10)fStack_48) * fVar8 + (float10)fStack_48;
        fStack_44 = (float)(((float10)fStack_38 - (float10)fStack_50) * fVar8 + (float10)fStack_50);
        fStack_40 = (float)((float10)fStack_4c + ((float10)fStack_34 - (float10)fStack_4c) * fVar8);
      }
      else {
        fStack_44 = fStack_38;
        fStack_40 = fStack_34;
        fVar7 = (float10)fStack_30;
      }
      goto LAB_101dd1e0;
    }
  }
  fStack_44 = fStack_50;
  fStack_40 = fStack_4c;
  fVar7 = (float10)fStack_48;
LAB_101dd1e0:
  fStack_3c = (float)fVar7;
  pfVar5 = (float *)(**(code **)(*param_2 + 0xa4))(&fStack_38);
  *pfStack_8 = fStack_48 - *pfVar5;
  pfStack_8[1] = fStack_44 - pfVar5[1];
  pfStack_8[2] = fStack_40 - pfVar5[2];
  return pfStack_8;
}



void __thiscall FUN_101dd250(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x2358) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2350) = 0;
  FUN_1005ad10(param_2,param_3,param_4);
  (**(code **)(*DAT_104f319c + 0x4c))(param_3);
  *(undefined4 *)(param_3 + 8) = 0;
  (**(code **)(*DAT_104f319c + 0x50))(param_3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101dd2a0(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar8;
  float fStack_14;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  iVar4 = 0;
  if ((_DAT_1053a78c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_1053a794) != 0) {
    iVar4 = (**(code **)(*param_1 + 0x3d0))();
    if ((iVar4 == 4) && (piVar5 = (int *)(**(code **)(*param_1 + 0x3d4))(), piVar5 != (int *)0x0)) {
      (**(code **)(*piVar5 + 0x214))();
    }
    iVar4 = FUN_10125a90();
    if ((((iVar4 != 0) && ((float)param_1[0x8e4] != *(float *)(PTR_DAT_104aa844 + 0xc))) &&
        (0.0 < *(float *)(PTR_DAT_104aa844 + 0x10))) && (iVar4 = FUN_101f0220(), iVar4 == 0)) {
      param_1[0x8e4] = *(int *)(PTR_DAT_104aa844 + 0xc);
      FUN_10048ee0(&fStack_c);
      uStack_4 = 0;
      if ((_DAT_1053a534 & 0x200) != 0) {
        (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar4 = 0;
      if ((_DAT_1053a69c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_14 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1053a6a4);
      cVar3 = (**(code **)(*param_1 + 0x4b4))();
      if (cVar3 == '\0') {
        if ((param_1[0x401] & 0x20000U) == 0) {
          if ((_DAT_1053a4bc & 0x200) != 0) {
            (**(code **)(*DAT_10580c6c + 0x48))();
          }
        }
        else if ((_DAT_1053a534 & 0x200) != 0) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
      }
      else {
        if ((_DAT_1053a5ac & 0x200) != 0) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar4 = 0;
        if ((_DAT_1053a714 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fStack_14 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1053a71c);
      }
      fVar7 = (float10)*(float *)(PTR_DAT_104aa844 + 0x10) + (float10)(float)param_1[0x8e3];
      param_1[0x8e3] = (int)(float)fVar7;
      iVar4 = FUN_10323720();
      iVar6 = 0;
      fVar1 = (float)(extraout_ST0 * (extraout_ST1 - (float10)iVar4 * fVar7));
      if ((DAT_1053a624 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(float *)(iVar6 * 0x10 + 0x2c + DAT_1053a62c) <= fVar1) {
        iVar4 = 0;
        if ((DAT_1053a624 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar2 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1053a62c);
        iVar4 = 0;
        if ((DAT_1053a624 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar7 = (float10)3.141592653589793 +
                (((float10)fVar1 - (float10)fVar2) * (float10)3.141592653589793) /
                ((float10)1 - (float10)*(float *)(iVar4 * 0x10 + 0x2c + DAT_1053a62c));
      }
      else {
        iVar4 = 0;
        if ((DAT_1053a624 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar7 = ((float10)fVar1 * (float10)3.141592653589793) /
                (float10)*(float *)(iVar4 * 0x10 + 0x2c + DAT_1053a62c);
      }
      fVar7 = (float10)fsin(fVar7);
      fVar8 = (fVar7 * (float10)0.7 + (float10)0.3) *
              SQRT((float10)fStack_c * (float10)fStack_c + (float10)fStack_8 * (float10)fStack_8) *
              (float10)fStack_14;
      param_1[0x8e2] = (int)(float)fVar8;
      fVar7 = (float10)4.0;
      if (fVar8 < fVar7) {
        fVar7 = fVar8;
      }
      param_1[0x8e2] = (int)(float)fVar7;
      fVar8 = (float10)-7.0;
      if (fVar8 < fVar7) {
        param_1[0x8e2] = (int)(float)fVar7;
        *(float *)(param_2 + 8) = (float)(fVar7 + (float10)*(float *)(param_2 + 8));
        return;
      }
      param_1[0x8e2] = (int)(float)fVar8;
      *(float *)(param_2 + 8) = (float)(fVar8 + (float10)*(float *)(param_2 + 8));
      return;
    }
    *(float *)(param_2 + 8) = (float)param_1[0x8e2] + *(float *)(param_2 + 8);
  }
  return;
}



float10 __fastcall FUN_101dd610(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x128))();
  if ((iVar1 == 2) && (*(char *)((int)param_1 + 0x8b) == '\0')) {
    return ((float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)(float)param_1[0x69c]) *
           (float10)0.016666668 + (float10)(float)param_1[0x8af];
  }
  return (float10)0.0 + (float10)(float)param_1[0x8af];
}



void __fastcall FUN_101dd660(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x24b0);
  if (uVar1 != 0xffffffff) {
    if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) {
      if (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0) {
        *(undefined4 *)(param_1 + 0x24b0) = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x24ac) = 0;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x24ac) = 0;
  return;
}



undefined4 __thiscall FUN_101dd6b0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x24b0);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = *(uint *)(param_1 + 0x24b0);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      if (*(int *)(iVar2 + 0x4fc) == param_2) {
        return 1;
      }
    }
  }
  return 0;
}



void FUN_101dd730(void)

{
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/namvet/exp_angry_level_3_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/namvet/exp_angry_level_2_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/namvet/exp_angry_level_1_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/namvet/exp_fear_level_3_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/namvet/exp_fear_level_2_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/namvet/exp_fear_level_1_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/teengirl/exp_angry_level_3_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/teengirl/exp_angry_level_2_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/teengirl/exp_angry_level_1_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/teengirl/exp_fear_level_3_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/teengirl/exp_fear_level_2_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/teengirl/exp_fear_level_1_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/biker/exp_angry_level_3_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/biker/exp_angry_level_2_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/biker/exp_angry_level_1_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/biker/exp_fear_level_3_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/biker/exp_fear_level_2_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/biker/exp_fear_level_1_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/manager/exp_angry_level_3_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/manager/exp_angry_level_2_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/manager/exp_angry_level_1_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/manager/exp_fear_level_3_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/manager/exp_fear_level_2_01.vcd",0xffffffff,0);
  (**(code **)(*DAT_104f3220 + 0x20))(0,"scenes/manager/exp_fear_level_1_01.vcd",0xffffffff,0);
  FUN_10245e20();
  return;
}



int * FUN_101dd980(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_104ecbc0 == 0) {
    return (int *)0x0;
  }
  iVar4 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1015b0a0(iVar4);
      if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) &&
          (cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(iVar4), cVar1 != '\0')) &&
         (((cVar1 = (**(code **)(piVar2[2] + 0x20))(), cVar1 == '\0' &&
           (iVar3 = (**(code **)(*piVar2 + 0x128))(), iVar3 == 2)) && (piVar2[0x5f5] == param_1))))
      {
        return piVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return (int *)0x0;
}



undefined2 * __fastcall FUN_101dda20(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  bool bVar7;
  
  iVar2 = (**(code **)(*param_1 + 0x128))();
  if ((iVar2 != 2) || (*(char *)((int)param_1 + 0x8b) != '\0')) {
    return &DAT_103823f8;
  }
  piVar3 = (int *)FUN_101bc310();
  if (((((piVar3 == (int *)0x0) || (iVar2 = (**(code **)(*piVar3 + 0x128))(), iVar2 != 2)) ||
       (param_1 == piVar3)) ||
      ((cVar1 = FUN_1020fca0(0,1), cVar1 != '\0' || (cVar1 = FUN_101dbaf0(), cVar1 != '\0')))) ||
     (piVar3 = (int *)FUN_101b1450(), piVar3 == param_1)) {
    return &DAT_103823f8;
  }
  cVar1 = FUN_10057d00();
  if ((cVar1 != '\0') && ((char)param_1[0x8c5] != '\0')) {
    puVar4 = (undefined2 *)FUN_1009ecb0(&DAT_103b3b30,"L4D_Use_LedgeHang",0,0,0);
    return puVar4;
  }
  piVar3 = (int *)FUN_101ee990();
  if (piVar3 == (int *)0x0) goto switchD_101ddb08_caseD_8;
  uVar5 = (**(code **)(*piVar3 + 0x580))();
  switch(uVar5) {
  case 2:
    cVar1 = (**(code **)(*piVar3 + 0x5c8))();
    if (cVar1 == '\0') goto switchD_101ddb08_caseD_8;
    uVar5 = FUN_101ee990(0,&C_TerrorWeapon::RTTI_Type_Descriptor,&C_TerrorGun::RTTI_Type_Descriptor,
                         0);
    piVar6 = (int *)___RTDynamicCast(uVar5);
    if (piVar6 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar6 + 0x5c8))();
      if (cVar1 != '\0') goto switchD_101ddb08_caseD_8;
      iVar2 = (**(code **)(*piVar6 + 0x580))();
      if (iVar2 == 2) break;
    }
    if ((*(byte *)(param_1 + 0x51d) & 0xc0) != 0) {
      return &DAT_103823f8;
    }
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    if (DAT_104ecbc0 != 0) {
      uVar5 = (**(code **)(param_1[2] + 0x24))();
      iVar2 = FUN_101e8b80(uVar5);
      if (iVar2 != 0) {
        return &DAT_103823f8;
      }
    }
    break;
  default:
    goto switchD_101ddb08_caseD_8;
  case 9:
    if (DAT_104ecbc0 != 0) {
      uVar5 = (**(code **)(param_1[2] + 0x24))();
      iVar2 = FUN_101e8ba0(uVar5);
      bVar7 = iVar2 == 9;
LAB_101ddbd0:
      if (bVar7) goto switchD_101ddb08_caseD_8;
    }
    break;
  case 10:
  case 0xb:
    if (DAT_104ecbc0 != 0) {
      uVar5 = (**(code **)(param_1[2] + 0x24))();
      iVar2 = FUN_101e8b90(uVar5);
      if (iVar2 != 0) goto switchD_101ddb08_caseD_8;
    }
    break;
  case 0xd:
    if (DAT_104ecbc0 != 0) {
      uVar5 = (**(code **)(param_1[2] + 0x24))();
      iVar2 = FUN_101e8bb0(uVar5);
      bVar7 = iVar2 == 0xd;
      goto LAB_101ddbd0;
    }
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x58))(&DAT_103e34d0);
  if (iVar2 != 0) {
    uVar5 = (**(code **)(*piVar3 + 0x580))(1,0,0);
    uVar5 = FUN_101bb010(uVar5);
    puVar4 = (undefined2 *)FUN_1009ecb0(&DAT_103e34d0,"L4D_Use_GiveItem",uVar5);
    return puVar4;
  }
switchD_101ddb08_caseD_8:
  return &DAT_103823f8;
}



undefined4 __fastcall FUN_101ddcb0(int param_1)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1aa8);
  if ((((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) &&
     (*(char *)(param_1 + 0x1ac0) == '\0')) {
    fVar2 = (float10)FUN_100c8250();
    if ((float10)1.0 < fVar2 - (float10)*(float *)(param_1 + 0x1ab0)) {
      return 1;
    }
  }
  return 0;
}



bool __thiscall FUN_101ddd10(int param_1,int param_2)

{
  return (1 << ((byte)param_2 & 0x1f) & *(uint *)(param_1 + 0x259c + (param_2 >> 5) * 4)) != 0;
}



undefined4 __fastcall FUN_101ddd40(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_100c8250();
  if ((float10)*(float *)(param_1 + 0x1b08) < fVar1) {
    return 0;
  }
  return 1;
}



void __fastcall FUN_101dde40(int param_1)

{
  byte *pbVar1;
  int *piVar2;
  
  piVar2 = DAT_105831c8;
  if (*(int *)(param_1 + 0x2570) != 0) {
    (**(code **)(*DAT_105831c8 + 100))();
    FUN_1011f190(0,0,0);
    FUN_1011f6e0(1,0);
    pbVar1 = (byte *)(*(int *)(param_1 + 0x2570) + 0x1a3c);
    *pbVar1 = *pbVar1 | 2;
    if (*(int *)(param_1 + 0x2570) != 0) {
      FUN_1011f160();
      *(undefined4 *)(param_1 + 0x2570) = 0;
    }
    (**(code **)(*piVar2 + 0x68))();
  }
  FUN_101dc5d0();
  return;
}



void __fastcall FUN_101ddec0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if ((((*(char *)((int)param_1 + 0x8b) == '\0') &&
       (iVar2 = (**(code **)(*param_1 + 0x128))(), iVar2 == 2)) && (param_1[0x5f5] == 0)) &&
     ((piVar3 = (int *)FUN_101bc310(), piVar1 = DAT_105831c8, piVar3 != param_1 &&
      ((char)((uint)param_1[0x16] >> 0x18) == -1)))) {
    if (param_1[0x95b] == 0) {
      (**(code **)(*DAT_105831c8 + 100))();
      FUN_10116e20("cigarette_smoke",4,param_1,"cigarette",0,0xffffffff);
                    // WARNING: Could not recover jumptable at 0x101ddf32. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0x68))();
      return;
    }
    return;
  }
  if (param_1[0x95b] != 0) {
    FUN_1011f190(0,0,0);
    *(byte *)(param_1[0x95b] + 0x1a3c) = *(byte *)(param_1[0x95b] + 0x1a3c) | 2;
    if (param_1[0x95b] != 0) {
      FUN_1011f160();
      param_1[0x95b] = 0;
    }
  }
  return;
}



void __fastcall FUN_101ddf80(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if (*(char *)((int)param_1 + 0x8b) == '\0') {
    iVar3 = (**(code **)(*param_1 + 0x128))();
    if ((iVar3 == 3) && (param_1[0x5f6] == 1)) {
      cVar2 = (**(code **)(*param_1 + 0x374))();
      piVar1 = DAT_105831c8;
      if (cVar2 == '\0') {
        if (param_1[0x95e] != 0) {
          *(byte *)(param_1[0x95e] + 0x1a3c) = *(byte *)(param_1[0x95e] + 0x1a3c) | 8;
          iVar3 = param_1[0x95e];
          puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
          *(undefined4 *)(iVar3 + 0x1a44) = *puVar5;
          *(undefined4 *)(iVar3 + 0x1a48) = puVar5[1];
          *(undefined4 *)(iVar3 + 0x1a4c) = puVar5[2];
          return;
        }
        (**(code **)(*DAT_105831c8 + 100))();
        iVar3 = FUN_10117d40("smoker_spore_trail",1,0xffffffff,DAT_1056cff0,DAT_1056cff4,
                             DAT_1056cff8);
        if (iVar3 != param_1[0x95e]) {
          if (iVar3 != 0) {
            FUN_1011ef20();
          }
          if (param_1[0x95e] != 0) {
            FUN_1011f160();
          }
          param_1[0x95e] = iVar3;
        }
        if (param_1[0x95e] != 0) {
          FUN_10117c40(param_1[0x95e],1,param_1,1,0,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
          uVar4 = (**(code **)(*param_1 + 0x28))();
          FUN_1011f7d0(0,uVar4);
          uVar4 = (**(code **)(*param_1 + 0x28))();
          FUN_1011f7d0(1,uVar4);
          FUN_1011f6e0(0,param_1);
          FUN_1011f6e0(1,param_1);
        }
                    // WARNING: Could not recover jumptable at 0x101de0d5. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x68))();
        return;
      }
    }
  }
  if (param_1[0x95e] != 0) {
    FUN_1011f190(0,0,0);
    *(byte *)(param_1[0x95e] + 0x1a3c) = *(byte *)(param_1[0x95e] + 0x1a3c) | 2;
    if (param_1[0x95e] != 0) {
      FUN_1011f160();
      param_1[0x95e] = 0;
    }
  }
  return;
}



void __thiscall FUN_101de160(int param_1,char param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  
  if (param_2 != '\0') {
    for (iVar2 = (**(code **)(*DAT_104f319c + 0x208))(); iVar2 != -1;
        iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2)) {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\ClientTerrorPlayer.cpp"
                   ,0x624,iVar2);
      FUN_101bdcf0();
      FUN_100992b0();
    }
    FUN_10058060();
    if (*(int *)(param_1 + 0x2590) != 0) {
      FUN_10117fe0(*(int *)(param_1 + 0x2590));
      *(undefined4 *)(param_1 + 0x2590) = 0;
    }
    if (*(int *)(param_1 + 0x2594) != 0) {
      FUN_10117fe0(*(int *)(param_1 + 0x2594));
      *(undefined4 *)(param_1 + 0x2594) = 0;
    }
    puVar3 = (undefined1 *)(param_1 + 0x2544);
    iVar2 = 2;
    do {
      *(undefined4 *)(puVar3 + -4) = 0;
      *puVar3 = 0;
      puVar3 = puVar3 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (*(int *)(param_1 + 0x2498) != 0) {
      piVar4 = (int *)FUN_1014e0a0();
      (**(code **)(*piVar4 + 0x28))(*(undefined4 *)(param_1 + 0x2498));
      *(undefined4 *)(param_1 + 0x2498) = 0;
    }
    FUN_10117210("blood_bleedout",1,0xffffffff);
    FUN_10117210("blood_incapacitated",1,0xffffffff);
    if (*(int *)(param_1 + 0x256c) != 0) {
      FUN_1011f190(0,0,0);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x256c) + 0x1a3c);
      *pbVar1 = *pbVar1 | 2;
      if (*(int *)(param_1 + 0x256c) != 0) {
        FUN_1011f160();
        *(undefined4 *)(param_1 + 0x256c) = 0;
      }
    }
    if (*(int *)(param_1 + 0x2570) != 0) {
      FUN_1011f190(0,0,0);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x2570) + 0x1a3c);
      *pbVar1 = *pbVar1 | 2;
      if (*(int *)(param_1 + 0x2570) != 0) {
        FUN_1011f160();
        *(undefined4 *)(param_1 + 0x2570) = 0;
      }
    }
    if (*(int *)(param_1 + 0x257c) != 0) {
      FUN_1011f190(0,0,0);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x257c) + 0x1a3c);
      *pbVar1 = *pbVar1 | 2;
      if (*(int *)(param_1 + 0x257c) != 0) {
        FUN_1011f160();
        *(undefined4 *)(param_1 + 0x257c) = 0;
      }
    }
    if (*(int *)(param_1 + 0x2580) != 0) {
      FUN_1011f190(0,0,0);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x2580) + 0x1a3c);
      *pbVar1 = *pbVar1 | 2;
      if (*(int *)(param_1 + 0x2580) != 0) {
        FUN_1011f160();
        *(undefined4 *)(param_1 + 0x2580) = 0;
      }
    }
    if (*(int *)(param_1 + 0x2584) != 0) {
      FUN_1011f190(0,0,0);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x2584) + 0x1a3c);
      *pbVar1 = *pbVar1 | 2;
      if (*(int *)(param_1 + 0x2584) != 0) {
        FUN_1011f160();
        *(undefined4 *)(param_1 + 0x2584) = 0;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int * __fastcall FUN_101de380(int *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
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
  
  FUN_1001a0c0(&local_4a4,&local_4d0,0,0);
  local_4c4 = 0.9;
  local_4d8 = local_4a0;
  piVar6 = (int *)0x0;
  iVar3 = 0;
  local_4dc = local_4a4;
  local_4d4 = local_49c;
  if ((_DAT_10539364 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_4c0 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_1053936c);
  FUN_1009f1e0(&local_4dc,local_4c0,0,0x80);
  piVar4 = (int *)FUN_1009e6c0();
  while (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*param_1 + 0x3c8))(piVar4,0x1000);
    if (cVar2 != '\0') {
      FUN_100b8360(piVar4 + 100,piVar4 + 0x67,auStack_468,auStack_474);
      fStack_48c = local_4d0 * local_4c0;
      fStack_488 = fStack_4cc * local_4c0;
      fStack_484 = local_4c0 * fStack_4c8;
      cVar2 = FUN_100ba170(&local_4dc,&fStack_48c,auStack_468,auStack_474,0x3f800000,auStack_45c,0);
      if (cVar2 == '\0') {
        fStack_498 = local_4dc + local_4d0 * local_4c0 * 0.5;
        fStack_494 = local_4d8 + fStack_4cc * local_4c0 * 0.5;
        fStack_490 = fStack_4c8 * local_4c0 * 0.5 + local_4d4;
        uVar5 = (**(code **)(*piVar4 + 0x10c))(&local_4dc,&fStack_498,&uStack_4b0,0);
        FUN_102bdf50(uVar5);
      }
      else {
        uStack_4b0 = uStack_450;
        uStack_4ac = uStack_44c;
        uStack_4a8 = uStack_448;
      }
      FUN_100b84c0(&uStack_4b0,&fStack_480);
      fStack_4bc = fStack_480 - local_4dc;
      fStack_4b8 = fStack_47c - local_4d8;
      fStack_4b4 = fStack_478 - local_4d4;
      (*(code *)PTR_FUN_104d4da8)();
      fVar1 = fStack_4b8 * fStack_4cc + fStack_4b4 * fStack_4c8 + fStack_4bc * local_4d0;
      if (local_4c4 < fVar1) {
        piVar6 = piVar4;
        local_4c4 = fVar1;
      }
    }
    local_408 = local_408 + 1;
    piVar4 = (int *)FUN_1009e6c0();
  }
  return piVar6;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_101de5f0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  iVar5 = 0;
  if ((_DAT_10538c5c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_10538c64) != 0) {
    iVar5 = 0;
    if ((_DAT_10538c5c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    return (float10)*(float *)(iVar5 * 0x10 + 0x2c + DAT_10538c64);
  }
  fVar6 = (float10)FUN_100c8250();
  if (fVar6 <= (float10)*(float *)(param_1 + 0x1b08)) {
    return (float10)255.0;
  }
  fVar1 = *(float *)(param_1 + 0x1af4);
  fVar2 = *(float *)(param_1 + 0x1af4);
  fVar6 = (float10)fVar1;
  if ((float10)fVar1 <= (float10)0) {
LAB_101de72b:
    fVar7 = fVar6;
  }
  else {
    iVar5 = 0;
    if ((_DAT_1053f54c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar7 = (float10)fVar1;
    fVar3 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_1053f554);
    fVar4 = *(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x1af8);
    if (fVar3 < fVar4) {
      iVar5 = 0;
      if ((_DAT_1053f5c4 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar7 = (float10)fVar1 -
              (float10)*(float *)(iVar5 * 0x10 + 0x2c + DAT_1053f5cc) * (float10)(fVar4 - fVar3);
      fVar6 = (float10)0;
      if (fVar7 < (float10)0) goto LAB_101de72b;
    }
    if ((float10)0 < fVar7) {
      return (fVar7 / (float10)fVar2) * (float10)255.0;
    }
  }
  return fVar7;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101de760(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float unaff_EDI;
  float10 fVar10;
  float fVar11;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined1 auStack_88 [4];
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
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [20];
  int iStack_8;
  
  if (((((*(char *)((int)param_1 + 0x8b) == '\0') && (cVar4 = FUN_101efb10(), cVar4 != '\0')) &&
       (cVar4 = (**(code **)(*(int *)param_1[0x516] + 0xc))(), cVar4 == '\0')) &&
      ((cVar4 = FUN_1014b930(), cVar4 == '\0' && (cVar4 = FUN_1014b970(), cVar4 == '\0')))) &&
     (piVar5 = (int *)(**(code **)(*param_1 + 0x124))(), piVar5 != (int *)0x0)) {
    if ((_DAT_1053af44 & 1) == 0) {
      _DAT_1053af44 = _DAT_1053af44 | 1;
      _DAT_1053af38 = 0;
      _DAT_1053af3c = 0;
      _DAT_1053af40 = 0x3f800000;
    }
    pfVar6 = (float *)(**(code **)(*param_1 + 0x28))();
    fVar11 = *pfVar6;
    (**(code **)(*param_1 + 0x45c))(&fStack_70);
    (**(code **)(*param_1 + 0x460))(&fStack_80);
    iVar9 = 0;
    fVar11 = (fStack_7c - fStack_70) * 0.5 + fVar11;
    fStack_78 = fStack_78 + uStack_b4;
    fStack_74 = fStack_74 + fStack_b0;
    fStack_70 = fVar11 + fStack_70;
    fStack_84 = uStack_b4 + fStack_84;
    fStack_80 = fStack_80 + fStack_b0;
    fStack_7c = fVar11 + fStack_7c;
    iVar7 = (**(code **)(*piVar5 + 0x28c))();
    if (0 < iVar7) {
      do {
        piVar8 = (int *)FUN_10091770(iVar9);
        if (((piVar8 != (int *)0x0) && (piVar8 != param_1)) &&
           ((cVar4 = FUN_1014b970(), cVar4 == '\0' &&
            ((cVar4 = (**(code **)(piVar8[2] + 0x20))(), cVar4 == '\0' &&
             ((*(byte *)(piVar8 + 0x6b) >> 2 & 1) == 0)))))) {
          pfVar6 = (float *)(**(code **)(*piVar8 + 0x28))();
          fVar11 = *pfVar6;
          fVar1 = pfVar6[1];
          pfVar6 = (float *)(**(code **)(*piVar8 + 0x45c))(auStack_24);
          fVar2 = *pfVar6;
          fStack_94 = pfVar6[1];
          fStack_90 = pfVar6[2];
          pfVar6 = (float *)(**(code **)(*piVar8 + 0x460))(auStack_1c);
          fStack_5c = (pfVar6[2] - fStack_8c) * 0.5 + fVar2;
          fStack_94 = fStack_94 + fVar11;
          fStack_90 = fStack_90 + fVar1;
          fStack_8c = fStack_5c + fStack_8c;
          fStack_64 = fVar11 + *pfVar6;
          fStack_60 = fVar1 + pfVar6[1];
          fStack_5c = pfVar6[2] + fStack_5c;
          cVar4 = FUN_100b9db0(&fStack_7c,auStack_88,&fStack_94,&fStack_64);
          if (cVar4 != '\0') {
            pfVar6 = (float *)(**(code **)(*piVar8 + 0x10c))();
            fVar11 = *pfVar6;
            fVar1 = pfVar6[1];
            fVar2 = pfVar6[2];
            (**(code **)(*piVar8 + 0x104))();
            (**(code **)(*piVar8 + 0x108))();
            fVar10 = (float10)FUN_10018210();
            iVar7 = 0;
            if ((_DAT_10539ea4 & 0x200) != 0) {
              iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar10 = (float10)FUN_10018210((float)fVar10,0,0,
                                           (float)*(int *)((iVar7 + 3) * 0x10 + DAT_10539eac));
            fVar10 = (float10)FUN_10030af0((float)fVar10);
            fVar3 = (float)fVar10;
            if ((float10)0.01 <= fVar10) {
              FUN_100446a0();
              if ((float)param_1[0x45] * (float)param_1[0x45] +
                  (float)param_1[0x46] * (float)param_1[0x46] <= 0.1) {
                FUN_102bbd80(auStack_88 + -0x30,0,&fStack_58,0);
              }
              else {
                FUN_100446a0();
                FUN_102bb780(&DAT_1053af38,auStack_88 + -0x30,&fStack_58);
                (*(code *)PTR_FUN_104d4da8)();
              }
              fStack_a4 = fVar3;
              if (0.0 <= (fVar11 - unaff_EDI) * fStack_58 +
                         (fVar1 - uStack_b4) * fStack_54 + (fVar2 - fStack_b0) * fStack_50) {
                fStack_a4 = -fVar3;
              }
              fStack_ac = fStack_58 * fStack_a4;
              fStack_a8 = fStack_54 * fStack_a4;
              fStack_a4 = fStack_a4 * fStack_50;
              fVar11 = (float)param_1[0x426];
              if (((*(byte *)(param_1 + 0xc1) & 2) != 0) && (iVar7 = FUN_10125a90(), iVar7 != 0)) {
                fVar11 = fVar11 * 1.3333334;
              }
              if (fVar11 * fVar11 <
                  fStack_ac * fStack_ac + fStack_a8 * fStack_a8 + fStack_a4 * fStack_a4) {
                (*(code *)PTR_FUN_104d4da8)();
                fStack_ac = fStack_ac * fVar11;
                fStack_a8 = fStack_a8 * fVar11;
                fStack_a4 = fVar11 * fStack_a4;
              }
              uStack_44 = *(undefined4 *)(iStack_8 + 0x10);
              uStack_40 = *(undefined4 *)(iStack_8 + 0x14);
              uStack_48 = 0;
              FUN_102bbd80(&uStack_48,&fStack_3c,&fStack_30,0);
              fStack_70 = fStack_ac;
              fStack_6c = fStack_a8;
              fStack_68 = fStack_a4;
              (*(code *)PTR_FUN_104d4da8)();
              iVar7 = 0;
              *(float *)(iStack_8 + 0x18) =
                   (fStack_3c * fStack_70 + fStack_38 * fStack_6c + fStack_34 * fStack_68) * fVar3 +
                   *(float *)(iStack_8 + 0x18);
              *(float *)(iStack_8 + 0x1c) =
                   (fStack_68 * fStack_28 + fStack_30 * fStack_70 + fStack_2c * fStack_6c) * fVar3 +
                   *(float *)(iStack_8 + 0x1c);
              fVar11 = 1.0;
              if ((_DAT_1051433c & 0x200) != 0) {
                iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              if (*(float *)(iStack_8 + 0x18) <= ABS(*(float *)(iVar7 * 0x10 + 0x2c + DAT_10514344))
                 ) {
                iVar7 = 0;
                if ((_DAT_105143b4 & 0x200) != 0) {
                  iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
                }
                if (*(float *)(iStack_8 + 0x18) <
                    -ABS(*(float *)(iVar7 * 0x10 + 0x2c + DAT_105143bc))) {
                  iVar7 = 0;
                  if ((_DAT_105143b4 & 0x200) != 0) {
                    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
                  }
                  fVar11 = ABS(*(float *)(iVar7 * 0x10 + 0x2c + DAT_105143bc)) /
                           ABS(*(float *)(iStack_8 + 0x18));
                }
              }
              else {
                iVar7 = 0;
                if ((_DAT_1051433c & 0x200) != 0) {
                  iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
                }
                fVar11 = ABS(*(float *)(iVar7 * 0x10 + 0x2c + DAT_10514344)) /
                         *(float *)(iStack_8 + 0x18);
              }
              iVar7 = 0;
              fStack_4c = ABS(*(float *)(iStack_8 + 0x1c));
              if ((_DAT_105142c4 & 0x200) != 0) {
                iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              fVar1 = 1.0;
              if (ABS(*(float *)(iVar7 * 0x10 + 0x2c + DAT_105142cc)) < fStack_4c) {
                iVar7 = 0;
                if ((_DAT_105142c4 & 0x200) != 0) {
                  iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
                }
                fVar1 = ABS(*(float *)(iVar7 * 0x10 + 0x2c + DAT_105142cc)) /
                        ABS(*(float *)(iStack_8 + 0x1c));
              }
              if (fVar11 < fVar1) {
                fVar1 = fVar11;
              }
              *(float *)(iStack_8 + 0x18) = fVar1 * *(float *)(iStack_8 + 0x18);
              *(float *)(iStack_8 + 0x1c) = fVar1 * *(float *)(iStack_8 + 0x1c);
              return;
            }
            return;
          }
        }
        iVar9 = iVar9 + 1;
        iVar7 = (**(code **)(*piVar5 + 0x28c))();
        if (iVar7 <= iVar9) {
          return;
        }
      } while( true );
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101deea0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  float *pfVar10;
  float *pfVar11;
  undefined1 auStack_a [6];
  float *pfStack_4;
  
  FUN_1005aa50(param_2,param_3,param_4);
  piVar6 = (int *)(**(code **)(*param_1 + 0x3d4))();
  if (piVar6 == (int *)0x0) {
    return;
  }
  cVar5 = (**(code **)(*piVar6 + 0x214))();
  if (cVar5 == '\0') {
    return;
  }
  if ((*(char *)((int)piVar6 + 0x8b) == '\0') && (*(char *)((int)piVar6 + 0x19e5) != '\0')) {
    (**(code **)(*DAT_104f319c + 0x4c))(param_3);
    iVar7 = 0;
    if ((_DAT_10542594 & 0x200) != 0) {
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar9 = *(undefined4 *)(iVar7 * 0x10 + 0x2c + DAT_1054259c);
  }
  else {
    (**(code **)(*DAT_104f319c + 0x4c))(param_3);
    uVar9 = 0;
  }
  *(undefined4 *)(param_3 + 8) = uVar9;
  (**(code **)(*DAT_104f319c + 0x50))(param_3);
  if (*(char *)((int)piVar6 + 0x8b) != '\0') {
    return;
  }
  cVar5 = FUN_10012a80(piVar6);
  if (cVar5 != '\0') {
    piVar8 = (int *)(**(code **)(*piVar6 + 8))();
    param_1[0x8d6] = *piVar8;
    param_1[0x8d5] = param_1[0x3b];
  }
  if ((float)param_1[0x3b] <= (float)param_1[0x8d5]) {
    if ((float)param_1[0x8d5] <= (float)param_1[0x3b]) goto LAB_101df01c;
    fVar1 = (float)param_1[0x8d5] - *(float *)(PTR_DAT_104aa844 + 0x10) * 48.0;
    param_1[0x8d5] = (int)fVar1;
    if (fVar1 < (float)param_1[0x3b]) goto LAB_101df00e;
  }
  else {
    fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10) * 96.0 + (float)param_1[0x8d5];
    param_1[0x8d5] = (int)fVar1;
    if ((float)param_1[0x3b] < fVar1) {
LAB_101df00e:
      fVar1 = (float)param_1[0x3b];
    }
  }
  param_1[0x8d5] = (int)fVar1;
LAB_101df01c:
  iVar7 = FUN_101f0220();
  if (iVar7 == 0) {
    uVar9 = FUN_1014b930();
    uVar9 = (**(code **)(*piVar6 + 0x28))(param_3,param_1[0x8d5],uVar9);
    pfVar10 = (float *)FUN_101f0450(auStack_a + -10,uVar9);
    pfVar11 = (float *)(**(code **)(*piVar6 + 0x28))();
    fVar1 = pfVar10[1];
    fVar2 = pfVar11[1];
    fVar3 = pfVar10[2];
    fVar4 = pfVar11[2];
    *pfStack_4 = *pfVar10 + *pfVar11;
    pfStack_4[1] = fVar1 + fVar2;
    pfStack_4[2] = fVar3 + fVar4;
  }
  (**(code **)(*piVar6 + 0x520))(pfStack_4,param_3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101df0a0(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  float *pfVar6;
  bool bVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float *unaff_retaddr;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_4c;
  float local_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 local_30 [12];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [4];
  float *pfStack_c;
  float *pfStack_8;
  
  bVar7 = DAT_105383d1 != '\0';
  param_1[0x8d6] = -1;
  param_1[0x8d4] = 0;
  pfVar4 = DAT_10539f08;
  if (bVar7) {
    if (DAT_10539f14 == 0) {
      DevMsg("Can\'t fly - no keyframes\n");
      DAT_105383d1 = '\0';
      return;
    }
    if (DAT_104bb818 < 0) {
      *param_2 = *DAT_10539f08;
      DAT_104bb818 = 0;
      param_2[1] = pfVar4[1];
      param_2[2] = pfVar4[2];
      pfVar4 = DAT_10539f08;
      *param_3 = DAT_10539f08[3];
      param_3[1] = pfVar4[4];
      param_3[2] = pfVar4[5];
      _DAT_10539f1c = *DAT_10539f08;
      _DAT_10539f20 = DAT_10539f08[1];
      _DAT_10539f24 = DAT_10539f08[2];
      _DAT_10539f28 = DAT_10539f08[3];
      _DAT_10539f2c = DAT_10539f08[4];
      _DAT_10539f30 = DAT_10539f08[5];
      _DAT_105383d4 = 0.0;
      return;
    }
    pfVar4 = DAT_10539f08 + DAT_104bb818 * 6;
    local_4c = DAT_10539f08[DAT_104bb818 * 6 + 6] - *pfVar4;
    local_48 = pfVar4[7] - pfVar4[1];
    local_44 = pfVar4[8] - pfVar4[2];
    fVar8 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               (local_44 * local_44 + local_48 * local_48 + local_4c * local_4c);
    iVar3 = 0;
    if ((_DAT_10539f6c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar2 = DAT_104bb818;
    _DAT_105383d4 =
         (*(float *)(iVar3 * 0x10 + 0x2c + DAT_10539f74) * 0.01) / (float)fVar8 + _DAT_105383d4;
    if (DAT_104bb818 < 1) {
      fVar13 = local_48 * _DAT_105383d4;
      fVar1 = local_44 * _DAT_105383d4;
      fVar11 = DAT_10539f08[DAT_104bb818 * 6 + 1];
      fVar12 = DAT_10539f08[DAT_104bb818 * 6 + 2];
      *param_2 = DAT_10539f08[DAT_104bb818 * 6] + local_4c * _DAT_105383d4;
      param_2[1] = fVar13 + fVar11;
      param_2[2] = fVar12 + fVar1;
      fStack_38 = DAT_10539f08[iVar2 * 6 + 3] * 0.017453292;
      fStack_34 = DAT_10539f08[iVar2 * 6 + 4] * 0.017453292;
      fStack_3c = DAT_10539f08[iVar2 * 6 + 5] * 0.017453292;
      FUN_102bcc10(&fStack_3c,auStack_20);
      fStack_38 = DAT_10539f08[DAT_104bb818 * 6 + 9] * 0.017453292;
      fStack_34 = DAT_10539f08[DAT_104bb818 * 6 + 10] * 0.017453292;
      fStack_3c = DAT_10539f08[DAT_104bb818 * 6 + 0xb] * 0.017453292;
      FUN_102bcc10(&fStack_3c,auStack_10);
      FUN_102bf3d0(auStack_20,auStack_10,_DAT_105383d4,local_30);
      FUN_102bec60(local_30,param_3);
    }
    else {
      pfVar4 = DAT_10539f08 + DAT_104bb818 * 6;
      FUN_102bd4b0(pfVar4 + -6,pfVar4,pfVar4 + 6,_DAT_105383d4,param_2);
      fStack_38 = DAT_10539f08[DAT_104bb818 * 6 + -3] * 0.017453292;
      fStack_34 = DAT_10539f08[DAT_104bb818 * 6 + -2] * 0.017453292;
      fStack_3c = DAT_10539f08[DAT_104bb818 * 6 + -1] * 0.017453292;
      FUN_102bcc10(&fStack_3c,local_30);
      fStack_38 = DAT_10539f08[DAT_104bb818 * 6 + 3] * 0.017453292;
      fStack_34 = DAT_10539f08[DAT_104bb818 * 6 + 4] * 0.017453292;
      fStack_3c = DAT_10539f08[DAT_104bb818 * 6 + 5] * 0.017453292;
      FUN_102bcc10(&fStack_3c,auStack_20);
      fStack_38 = DAT_10539f08[DAT_104bb818 * 6 + 9] * 0.017453292;
      fStack_34 = DAT_10539f08[DAT_104bb818 * 6 + 10] * 0.017453292;
      fStack_3c = DAT_10539f08[DAT_104bb818 * 6 + 0xb] * 0.017453292;
      FUN_102bcc10(&fStack_3c,auStack_10);
      FUN_102bd550(local_30,auStack_20,auStack_10,_DAT_105383d4,&local_4c);
      FUN_102bec60(&local_4c,param_3);
    }
    if (1.0 < _DAT_105383d4) {
      DAT_104bb818 = DAT_104bb818 + 1;
      if (DAT_104bb818 < DAT_10539f14 + -1) {
        fVar11 = _DAT_105383d4 - 1.0;
        FUN_1000cc00(local_30,DAT_10539f08 + DAT_104bb818 * 6);
        fVar9 = (float10)FUN_10018210();
        _DAT_105383d4 = (float)((float10)(fVar11 * (float)fVar8) / fVar9);
        return;
      }
      DAT_105383d1 = '\0';
    }
    return;
  }
  pfVar4 = (float *)(**(code **)(*param_1 + 0x230))(local_30);
  *unaff_retaddr = *pfVar4;
  unaff_retaddr[1] = pfVar4[1];
  unaff_retaddr[2] = pfVar4[2];
  piVar5 = (int *)(**(code **)(*param_1 + 0x3d4))();
  if (piVar5 != (int *)0x0) {
    iVar3 = 0;
    if ((_DAT_105383ec & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_105383f4) != 0) {
      pfVar4 = (float *)(**(code **)(*param_1 + 0x498))(auStack_24,piVar5);
      pfVar6 = (float *)(**(code **)(*piVar5 + 0xa4))(auStack_1c);
      local_4c = *pfVar6 + *pfVar4;
      local_48 = pfVar4[1] + pfVar6[1];
      local_44 = pfVar4[2] + pfVar6[2];
      fVar11 = local_4c - (float)param_1[0x8d7];
      fVar12 = local_48 - (float)param_1[0x8d8];
      fVar13 = local_44 - (float)param_1[0x8d9];
      fVar8 = (float10)(*(code *)PTR_FUN_104d4da8)();
      pfStack_c = (float *)(float)fVar8;
      iVar3 = 0;
      if ((_DAT_10539a6c & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        fVar8 = (float10)(float)pfStack_c;
      }
      if (fVar8 <= (float10)*(float *)(iVar3 * 0x10 + 0x2c + DAT_10539a74)) {
        iVar3 = 0;
        if ((_DAT_10539ae4 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
          fVar8 = (float10)(float)pfStack_c;
        }
        fVar9 = (float10)*(float *)(iVar3 * 0x10 + 0x2c + DAT_10539aec);
        fVar10 = (float10)*(float *)(PTR_DAT_104aa844 + 0x10);
        param_1[0x8d7] =
             (int)(float)((float10)fVar11 * fVar8 * fVar9 * fVar10 + (float10)(float)param_1[0x8d7])
        ;
        param_1[0x8d8] =
             (int)(float)((float10)(float)param_1[0x8d8] + (float10)fVar12 * fVar8 * fVar9 * fVar10)
        ;
        fVar8 = fVar10 * (float10)fVar13 * fVar8 * fVar9 + (float10)(float)param_1[0x8d9];
      }
      else {
        param_1[0x8d7] = (int)local_4c;
        param_1[0x8d8] = (int)local_48;
        fVar8 = (float10)local_44;
      }
      pfVar4 = pfStack_8;
      param_1[0x8d9] = (int)(float)fVar8;
      fStack_40 = (float)param_1[0x8d7] - *unaff_retaddr;
      fStack_3c = (float)param_1[0x8d8] - unaff_retaddr[1];
      fStack_38 = (float)param_1[0x8d9] - unaff_retaddr[2];
      FUN_102bbed0(&fStack_40,pfStack_8);
      (**(code **)(*DAT_104f319c + 0x50))(pfVar4);
      goto LAB_101df6d0;
    }
  }
  pfVar4 = (float *)(**(code **)(*param_1 + 0x234))();
  *pfStack_c = *pfVar4;
  pfStack_c[1] = pfVar4[1];
  pfStack_c[2] = pfVar4[2];
  pfVar4 = pfStack_c;
LAB_101df6d0:
  fVar8 = (float10)(**(code **)(*param_1 + 0x44c))();
  *pfStack_8 = (float)fVar8;
  (**(code **)(*DAT_104f319c + 0x4c))(pfVar4);
  pfVar4[2] = 0.0;
  (**(code **)(*DAT_104f319c + 0x50))(pfVar4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_101df710(int *param_1,float *param_2,undefined4 param_3,float *param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined **appuStack_64 [4];
  undefined1 auStack_54 [44];
  float fStack_28;
  
  if ((*(char *)((int)param_1 + 0x8b) == '\0') ||
     (iVar2 = (**(code **)(*param_1 + 0x3d0))(), iVar2 != 4)) {
    uVar5 = param_3;
    uVar4 = (**(code **)(*param_1 + 0x28))(param_3);
    FUN_101f07d0(&fStack_70,uVar4,uVar5);
    fStack_68 = (float)param_1[0x3b];
    param_1[0x39] = (int)fStack_70;
    param_1[0x3a] = (int)fStack_6c;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_1 + 0x3d4))();
    if ((piVar3 == (int *)0x0) || (cVar1 = (**(code **)(*piVar3 + 0x214))(), cVar1 == '\0'))
    goto LAB_101df7c2;
    uVar5 = param_3;
    uVar4 = (**(code **)(*piVar3 + 0x28))(param_3);
    FUN_101f07d0(&fStack_70,uVar4,uVar5);
    param_1[0x39] = (int)fStack_70;
    param_1[0x3a] = (int)fStack_6c;
  }
  param_1[0x3b] = (int)fStack_68;
LAB_101df7c2:
  FUN_1001b270(param_2,param_3,param_4,param_5,param_6);
  if ((*(char *)((int)param_1 + 0x8b) == '\0') ||
     (iVar2 = (**(code **)(*param_1 + 0x3d0))(), iVar2 == 4)) {
    FUN_101dd2a0(param_2,param_6);
  }
  if (*(char *)((int)param_1 + 0x8b) == '\0') {
    param_1[0x8d6] = -1;
    iVar2 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x520))(param_2,param_3);
    }
  }
  FUN_102bbcf0(param_3,&fStack_7c);
  (*(code *)PTR_FUN_104d4da8)();
  iVar2 = 0;
  if ((_DAT_10539274 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (((0.0 < *(float *)(iVar2 * 0x10 + 0x2c + DAT_1053927c)) &&
      (iVar2 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))(), iVar2 == 0)) &&
     ((float)param_1[0x8d4] == 0.0)) {
    FUN_100405d0(0);
    FUN_1015b250(0,0,0);
    appuStack_64[0] = CTraceFilterNoNPCsOrPlayer::vftable;
    if ((DAT_1053af60 & 1) == 0) {
      DAT_1053af60 = DAT_1053af60 | 1;
      _DAT_1053af54 = 0xc1000000;
      _DAT_1053af58 = 0xc1000000;
      _DAT_1053af5c = 0xc1800000;
    }
    if ((DAT_1053af60 & 2) == 0) {
      DAT_1053af60 = DAT_1053af60 | 2;
      _DAT_1053af48 = 0x41000000;
      _DAT_1053af4c = 0x41000000;
      _DAT_1053af50 = 0x41800000;
    }
    fStack_70 = *param_2 + fStack_7c * 10.0;
    fStack_6c = param_2[1] + fStack_78 * 10.0;
    fStack_68 = fStack_74 * 10.0 + param_2[2];
    FUN_10015e70(param_2,&fStack_70,&DAT_1053af54,&DAT_1053af48,0x2006041,appuStack_64,auStack_54);
    FUN_10040610();
    if (fStack_28 < 1.0) {
      iVar2 = 0;
      if ((_DAT_10539274 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *param_4 = (1.0 - fStack_28) * *(float *)(iVar2 * 0x10 + 0x2c + DAT_1053927c) +
                 *param_4 * fStack_28;
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101dfa00(int *param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  float10 fVar10;
  float local_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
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
  float fStack_28;
  
  iVar5 = FUN_10058a20();
  if (((iVar5 != 0) && (*(float *)(iVar5 + 0x4dc) != 0.0)) &&
     ((iVar6 = FUN_10125a90(), iVar6 == iVar5 || ((char)param_1[0x58] == '\t')))) {
    local_80 = (float)param_1[0x3b];
    fVar10 = (float10)FUN_10057ba0();
    iVar5 = (**(code **)(*(int *)(iVar5 + 4) + 4))();
    param_2[2] = *(float *)(iVar5 + 8) + (float)fVar10 + local_80;
  }
  uVar3 = param_1[0x5c6];
  if ((uVar3 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = *(int **)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4);
  }
  FUN_102bbcf0(param_3,&fStack_7c);
  (*(code *)PTR_FUN_104d4da8)();
  fVar10 = (float10)FUN_101f02d0();
  fStack_84 = (float)fVar10;
  local_94 = 58.0;
  local_80 = 256.0;
  iVar5 = (**(code **)(*param_1 + 0x128))();
  if ((iVar5 == 3) && (param_1[0x5f6] == 5)) {
    if (((*(char *)((int)param_1 + 0x8b) != '\0') || (*(char *)((int)param_1 + 0x19e5) == '\0')) &&
       (cVar4 = FUN_101ee9d0(param_1[0x5cb]), cVar4 == '\0')) goto LAB_101dfb5b;
    fVar1 = 512.0;
  }
  else if ((((piVar9 == (int *)0x0) || (piVar9 == param_1)) &&
           (cVar4 = FUN_1003f2c0(0x3c23d70a), cVar4 != '\0')) &&
          (cVar4 = FUN_101ddcb0(), cVar4 == '\0')) {
LAB_101dfb5b:
    fVar1 = local_80;
  }
  else {
    fVar1 = 512.0;
    local_94 = 512.0;
  }
  if (fStack_84 <= (float)param_1[0x8d4]) {
    if ((float)param_1[0x8d4] <= fStack_84) goto LAB_101dfbec;
    fVar1 = (float)param_1[0x8d4] - *(float *)(PTR_DAT_104aa844 + 0x10) * local_94;
    param_1[0x8d4] = (int)fVar1;
    if (fVar1 < fStack_84) {
      param_1[0x8d4] = (int)fStack_84;
      goto LAB_101dfbec;
    }
  }
  else {
    fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10) * fVar1 + (float)param_1[0x8d4];
    param_1[0x8d4] = (int)fVar1;
    if (fStack_84 < fVar1) {
      param_1[0x8d4] = (int)fStack_84;
      goto LAB_101dfbec;
    }
  }
  param_1[0x8d4] = (int)fVar1;
LAB_101dfbec:
  fVar1 = (float)param_1[0x8d4];
  fStack_7c = fStack_7c * fVar1;
  fStack_90 = DAT_1056cff0;
  fStack_8c = DAT_1056cff4;
  fStack_88 = DAT_1056cff8;
  fStack_78 = fStack_78 * fVar1;
  fStack_74 = fVar1 * fStack_74;
  if ((piVar9 != (int *)0x0) && (piVar9 != param_1)) {
    pfVar7 = (float *)(**(code **)(*param_1 + 0x10c))();
    pfVar8 = (float *)(**(code **)(*piVar9 + 0x10c))();
    fStack_90 = (*pfVar8 - *pfVar7) * 0.5;
    fStack_8c = (pfVar8[1] - pfVar7[1]) * 0.5;
    fStack_88 = (pfVar8[2] - pfVar7[2]) * 0.5 - 10.0;
  }
  fStack_70 = fStack_90 - (float)param_1[0x8da];
  fStack_6c = fStack_8c - (float)param_1[0x8db];
  fStack_68 = fStack_88 - (float)param_1[0x8dc];
  cVar4 = FUN_1003f2c0(0x3c23d70a);
  if (cVar4 == '\0') {
    fVar10 = (float10)(*(code *)PTR_FUN_104d4da8)();
    fStack_84 = (float)fVar10;
    iVar5 = 0;
    if ((_DAT_10538464 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = 50.0 / *(float *)(iVar5 * 0x10 + 0x2c + DAT_1053846c);
    cVar4 = FUN_1003f2c0(0x3c23d70a);
    if (cVar4 != '\0') {
      fVar1 = fVar1 + fVar1;
    }
    fVar2 = fVar1 * *(float *)(PTR_DAT_104aa844 + 0x10);
    if ((fStack_84 <= fVar1 * *(float *)(PTR_DAT_104aa844 + 0x10)) &&
       (fVar2 = fStack_84, fStack_84 < 0.0)) {
      fVar2 = 0.0;
    }
    param_1[0x8da] = (int)((float)param_1[0x8da] + fStack_70 * fVar2);
    param_1[0x8db] = (int)(fStack_6c * fVar2 + (float)param_1[0x8db]);
    fVar1 = (float)param_1[0x8dc] + fStack_68 * fVar2;
  }
  else {
    param_1[0x8da] = (int)fStack_90;
    param_1[0x8db] = (int)fStack_8c;
    fVar1 = fStack_88;
  }
  param_1[0x8dc] = (int)fVar1;
  fVar1 = (float)param_1[0x8db];
  fVar2 = (float)param_1[0x8dc];
  *param_2 = *param_2 + (float)param_1[0x8da];
  param_2[1] = fVar1 + param_2[1];
  param_2[2] = fVar2 + param_2[2];
  if ((float)param_1[0x8d4] != 0.0) {
    FUN_100405d0(0);
    FUN_1015b250(0,0,0);
    appuStack_64[0] = CTraceFilterNoNPCsOrPlayer::vftable;
    if ((DAT_1053af7c & 1) == 0) {
      DAT_1053af7c = DAT_1053af7c | 1;
      _DAT_1053af70 = 0xc0e00000;
      _DAT_1053af74 = 0xc0e00000;
      _DAT_1053af78 = 0xc0e00000;
    }
    if ((DAT_1053af7c & 2) == 0) {
      DAT_1053af7c = DAT_1053af7c | 2;
      _DAT_1053af64 = 0x40e00000;
      _DAT_1053af68 = 0x40e00000;
      _DAT_1053af6c = 0x40e00000;
    }
    fStack_90 = *param_2 + fStack_7c;
    fStack_8c = param_2[1] + fStack_78;
    fStack_88 = param_2[2] + fStack_74;
    FUN_10015e70(param_2,&fStack_90,&DAT_1053af70,&DAT_1053af64,0x200400b,appuStack_64,auStack_54);
    FUN_10040610();
    if (fStack_28 < 1.0) {
      fVar10 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                  ((fStack_40 - param_2[2]) * (fStack_40 - param_2[2]) +
                                   (fStack_44 - param_2[1]) * (fStack_44 - param_2[1]) +
                                   (fStack_48 - *param_2) * (fStack_48 - *param_2));
      param_1[0x8d4] = (int)(float)-fVar10;
    }
    *param_2 = fStack_48;
    param_2[1] = fStack_44;
    param_2[2] = fStack_40;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101dff00(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (((*(char **)(param_1 + 0x24ac) != (char *)0x0) && (param_2 != (char *)0x0)) &&
     (iVar2 = __stricmp(*(char **)(param_1 + 0x24ac),param_2), iVar2 == 0)) {
    return;
  }
  FUN_101dd660();
  if (param_2 != (char *)0x0) {
    iVar2 = 0;
    if ((_DAT_105384dc & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_105384e4) != 0) {
      uVar3 = FUN_101ffc10(*(undefined4 *)(param_1 + 0x17d4),param_2);
      uVar3 = FUN_1009e470("scenes/%s/%s",uVar3);
      iVar2 = FUN_10040bd0(0x518);
      if (iVar2 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_10089ac0();
      }
      cVar1 = (**(code **)(*piVar4 + 0x154))(&DAT_10372001,5);
      if (cVar1 == '\0') {
        FUN_10044840();
        return;
      }
      FUN_1004aa80(piVar4);
      *(char **)(param_1 + 0x24ac) = param_2;
      (**(code **)(*piVar4 + 0x278))(uVar3,param_1,1);
    }
  }
  return;
}



undefined4 FUN_101e0000(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_101dd980(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  fVar3 = (float10)FUN_100c8250();
  if (((((float10)*(float *)(iVar2 + 0x1b08) < fVar3) && (cVar1 = FUN_101d1480(), cVar1 == '\0')) &&
      (cVar1 = FUN_1014b930(), cVar1 == '\0')) &&
     (((cVar1 = FUN_10057d00(), cVar1 == '\0' && (*(char *)(iVar2 + 0x2314) == '\0')) &&
      (*(char *)(iVar2 + 0x1ac0) == '\0')))) {
    return 0;
  }
  return 1;
}



int __thiscall FUN_101e0070(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (*(char *)(param_1 + 0x1754) != '\0') {
    if (*(int *)(param_1 + 0x1750) < 3) {
      iVar4 = *(int *)(param_1 + 0x1750) + 1;
    }
    else {
      iVar4 = 0;
    }
  }
  iVar5 = iVar4;
  if (iVar4 != *(int *)(param_1 + 0x1750)) {
    do {
      iVar2 = FUN_101dd980(iVar5);
      if ((((iVar2 != 0) && (iVar3 = FUN_100579a0(), iVar2 != iVar3)) &&
          (*(char *)(iVar2 + 0x8b) == '\0')) &&
         ((param_2 == '\0' || (cVar1 = FUN_101e0000(iVar5), cVar1 != '\0')))) {
        return iVar5;
      }
      if (iVar5 < 3) {
        iVar5 = iVar5 + 1;
      }
      else {
        iVar5 = 0;
      }
    } while ((iVar5 != iVar4) && (iVar5 != *(int *)(param_1 + 0x1750)));
  }
  return 4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_101e0110(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,float *param_5
            )

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  float10 fVar8;
  
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  piVar4 = (int *)FUN_100579a0();
  iVar5 = (**(code **)(*piVar4 + 0x128))();
  if (((iVar5 == 3) && (piVar4[0x5f6] == 2)) &&
     (fVar8 = (float10)FUN_100c8250(), fVar8 <= (float10)(float)param_1[0x6c2])) {
    *param_2 = 0x3f4bcbcc;
    *param_3 = 0x3d909091;
    *param_4 = 0x3f37b7b8;
    *param_5 = 1.0;
    return;
  }
  iVar5 = 0;
  if ((_DAT_10538be4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  pfVar7 = (float *)(param_1 + (iVar3 + 0x254) * 4);
  *param_5 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_10538bec) * (float)param_1[(iVar3 + 0x254) * 4];
  if ((char)param_1[iVar3 * 4 + 0x951] != '\0') {
    iVar3 = 0;
    if ((_DAT_10538cd4 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar5 = 0;
    *param_2 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10538cdc);
    if ((_DAT_10538d4c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar3 = 0;
    *param_3 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10538d54);
    if ((_DAT_10538dc4 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *param_4 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10538dcc);
  }
  piVar4 = (int *)FUN_101bc310();
  if ((piVar4 == (int *)0x0) || (iVar3 = (**(code **)(*piVar4 + 0x128))(), iVar3 == 1)) {
    piVar4 = (int *)FUN_101db4c0();
  }
  iVar3 = (**(code **)(*piVar4 + 0x128))();
  if (iVar3 != 2) {
    FUN_101db820();
    uVar6 = FUN_10323720();
    uVar6 = (**(code **)(*param_1 + 0x1b4))(uVar6);
    iVar3 = FUN_101f35e0(uVar6);
    if ((*(char *)((int)param_1 + 0x8b) == '\0') && (*(char *)((int)param_1 + 0x19e5) != '\0')) {
      iVar3 = 0;
    }
    if (iVar3 == 0) {
      *param_2 = 0x3f21a1a2;
      *param_3 = 0x3dc8c8c9;
      *param_4 = 0x3dc8c8c9;
    }
    else {
      if (iVar3 == 1) {
        *param_2 = 0x3f179798;
        *param_3 = 0x3ecccccd;
        *param_4 = 0x3d008081;
        return;
      }
      if (iVar3 == 2) {
        *param_2 = 0x3d20a0a1;
        *param_3 = 0x3f31b1b2;
        *param_4 = 0x3e48c8c9;
        return;
      }
    }
    return;
  }
  iVar3 = 0;
  if ((_DAT_105414bc & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_105414c4) != 0) {
    if (((((*(char *)((int)param_1 + 0x8b) == '\0') && (*(char *)((int)param_1 + 0x19e5) != '\0'))
         || (cVar2 = FUN_1014b930(), cVar2 != '\0')) ||
        ((cVar2 = FUN_101d1480(), cVar2 != '\0' || ((char)param_1[0x8c5] != '\0')))) ||
       (cVar2 = FUN_101ddd40(), cVar2 != '\0')) {
      *param_2 = 0x3f800000;
      *param_3 = 0;
      *param_4 = 0;
      iVar3 = 0;
      if ((_DAT_10538be4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        *param_5 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_10538bec) * *pfVar7;
        return;
      }
    }
    else {
      cVar2 = FUN_101c7350();
      if (cVar2 == '\0') goto LAB_101e03d2;
      *param_2 = 0x3f800000;
      *param_3 = 0x3ecccccd;
      *param_4 = 0;
      iVar3 = 0;
      if ((_DAT_10538be4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
    }
    *param_5 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_10538bec) * *pfVar7;
    return;
  }
  if ((*(char *)((int)param_1 + 0x8b) != '\0') || (*(char *)((int)param_1 + 0x19e5) != '\0')) {
    iVar3 = (**(code **)(*piVar4 + 0x3c0))();
    iVar5 = (**(code **)(param_1[2] + 0x24))();
    if (iVar3 == iVar5) {
      iVar3 = 0;
      if ((_DAT_1054100c & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar5 = 0;
      *param_2 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10541014);
      if ((_DAT_10541084 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar3 = 0;
      *param_3 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1054108c);
      if ((_DAT_105410fc & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar5 = DAT_10541104;
    }
    else {
      iVar3 = 0;
      if ((_DAT_10541174 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar5 = 0;
      *param_2 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_1054117c);
      if ((_DAT_105411ec & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar3 = 0;
      *param_3 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_105411f4);
      if ((_DAT_10541264 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar5 = DAT_1054126c;
    }
    *param_4 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + iVar5);
    fVar1 = 0.0;
    if (0.0 < *pfVar7) {
      fVar1 = 1.0;
    }
    *param_5 = fVar1;
    return;
  }
LAB_101e03d2:
  iVar3 = 0;
  if ((_DAT_1053910c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar5 = 0;
  *param_2 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10539114);
  if ((_DAT_10539184 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar3 = 0;
  *param_3 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1053918c);
  if ((_DAT_105391fc & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  *param_4 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10539204);
  return;
}



int __fastcall FUN_101e0640(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  piVar3 = (int *)FUN_100579a0();
  iVar4 = (**(code **)(*piVar3 + 0x128))();
  if ((iVar4 == 3) && (piVar3[0x5f6] == 2)) {
    fVar6 = (float10)FUN_100c8250();
    if (fVar6 <= (float10)(float)param_1[0x6c2]) {
      return 0xd;
    }
  }
  piVar3 = (int *)FUN_100579a0();
  iVar4 = (**(code **)(*piVar3 + 0x128))();
  if (((iVar4 == 3) && (piVar3[0x5f6] == 5)) && ((char)param_1[iVar2 * 4 + 0x951] != '\0')) {
    return 0xe;
  }
  piVar3 = (int *)FUN_101bc310();
  if (piVar3 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar3 + 0x128))();
    if (iVar2 != 1) goto LAB_101e06f2;
  }
  piVar3 = (int *)FUN_101db4c0();
LAB_101e06f2:
  iVar2 = (**(code **)(*piVar3 + 0x128))();
  if (iVar2 != 2) {
    FUN_101db820();
    uVar5 = FUN_10323720();
    uVar5 = (**(code **)(*param_1 + 0x1b4))(uVar5);
    iVar2 = FUN_101f35e0(uVar5);
    if ((*(char *)((int)param_1 + 0x8b) == '\0') && (*(char *)((int)param_1 + 0x19e5) != '\0')) {
      iVar2 = 0;
    }
    if (iVar2 == 0) {
      return 0xc;
    }
    if (iVar2 == 1) {
      return 0xb;
    }
    if (iVar2 == 2) {
      return 10;
    }
    return 0;
  }
  fVar6 = (float10)FUN_100c8250();
  if (fVar6 <= (float10)(float)param_1[0x6c2]) {
    return 4;
  }
  cVar1 = FUN_1014b930();
  if (cVar1 != '\0') {
    return 5;
  }
  cVar1 = FUN_101c7350();
  if (cVar1 != '\0') {
    return 6;
  }
  if ((char)param_1[0x6b0] != '\0') {
    return 7;
  }
  if ((char)param_1[0x8c5] == '\0') {
    cVar1 = FUN_10057d00();
    return (-(uint)(cVar1 != '\0') & 0xfffffffa) + 9;
  }
  return 8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool __thiscall FUN_101e07f0(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  uVar4 = param_2 & 1;
  if (((uVar4 != 0) && ((param_2 & 0x40000000) == 0)) &&
     (*(undefined4 *)(param_1 + 0x171c) = *(undefined4 *)(PTR_DAT_104aa844 + 4),
     (char)((uint)*(undefined4 *)(param_1 + 0x54) >> 0x18) == '\0')) {
    return false;
  }
  uVar5 = 0;
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (uVar4 == 0) goto LAB_101e08ce;
  if (0.0 < *(float *)(iVar2 * 0x10 + 0x253c + param_1)) {
    if (*(char *)((iVar2 + 0x254) * 0x10 + param_1) == '\0') {
      iVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x128))();
      if (iVar2 == 2) {
        cVar1 = FUN_101c7350();
        if (cVar1 == '\0') {
          uVar5 = 1 << ((char)*(undefined4 *)(param_1 + 0x17d0) + 3U & 0x1f);
          goto LAB_101e08bd;
        }
      }
    }
    iVar2 = FUN_101db4c0();
    if (iVar2 == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 1 << ((char)*(undefined4 *)(iVar2 + 0x17d4) + 3U & 0x1f);
    }
  }
LAB_101e08bd:
  if ((uVar4 != 0) && ((param_2 & 0x800) == 0)) {
    uVar5 = uVar5 | 4;
  }
LAB_101e08ce:
  if (uVar5 == 0) {
    if (uVar4 != 0) {
      if ((_DAT_1053af88 & 2) == 0) {
        _DAT_1053af88 = _DAT_1053af88 | 2;
        DAT_1053af80 = CVProfile::FindOrCreateCounter
                                 ((CVProfile *)g_VProfCurrentProfile_exref,"normal_player",0);
        _atexit((_func_4879 *)&DAT_1036a0f0);
      }
      *DAT_1053af80 = *DAT_1053af80 + 1;
    }
  }
  else {
    if ((_DAT_1053af88 & 1) == 0) {
      _DAT_1053af88 = _DAT_1053af88 | 1;
      DAT_1053af84 = CVProfile::FindOrCreateCounter
                               ((CVProfile *)g_VProfCurrentProfile_exref,"glow_player",0);
      _atexit((_func_4879 *)&DAT_1036a100);
    }
    *DAT_1053af84 = *DAT_1053af84 + 1;
    piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    uStack_14 = 3;
    uStack_1c = 3;
    uStack_18 = 3;
    uStack_8 = 0xffffffff;
    auStack_20[0] = 1;
    uStack_10 = 8;
    uStack_c = uVar5;
    uStack_4 = uVar5;
    (**(code **)(*piVar3 + 0x1d0))(auStack_20);
    (**(code **)(*piVar3 + 0xc))();
    (**(code **)(*piVar3 + 4))();
  }
  iVar2 = FUN_101bd910(param_2);
  if (uVar5 != 0) {
    piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    uStack_18 = 1;
    uStack_1c = 1;
    uStack_14 = 1;
    uStack_4 = 0xffffffff;
    uStack_8 = 0xffffffff;
    uStack_10 = 8;
    uStack_c = 0;
    auStack_20[0] = 0;
    (**(code **)(*piVar3 + 0x1d0))(auStack_20);
    (**(code **)(*piVar3 + 0xc))();
    (**(code **)(*piVar3 + 4))();
  }
  return iVar2 != 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_101e0a60(int param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  if (0.0 < *(float *)(param_1 + 0x1b08)) {
    fVar2 = (float10)FUN_100c8250();
    if (fVar2 <= (float10)*(float *)(param_1 + 0x1b08)) {
      fVar3 = (float10)FUN_100c8250();
      fVar2 = (float10)0;
      if (fVar2 < (fVar3 - (float10)*(float *)(param_1 + 0x1b08)) +
                  (float10)*(float *)(param_1 + 0x1b04)) {
        fVar2 = (float10)FUN_100c8250();
        fVar2 = (fVar2 - (float10)*(float *)(param_1 + 0x1b08)) +
                (float10)*(float *)(param_1 + 0x1b04);
      }
      iVar1 = 0;
      if ((_DAT_10538a7c & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
        fVar2 = (float10)(float)fVar2;
      }
      fVar3 = (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_10538a84);
      if (fVar3 <= fVar2) {
        fVar2 = (float10)FUN_100c8250();
        fVar2 = (float10)*(float *)(param_1 + 0x1b08) - fVar2;
        iVar1 = 0;
        if ((_DAT_10538a04 & 0x200) != 0) {
          iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
          fVar2 = (float10)(float)fVar2;
        }
        fVar3 = (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_10538a0c);
        if (fVar3 <= fVar2) {
          return (float10)1;
        }
      }
      return fVar2 / fVar3;
    }
  }
  return (float10)0;
}



undefined4 __fastcall FUN_101e0b50(int param_1)

{
  float10 fVar1;
  
  if (0.0 < *(float *)(param_1 + 0x2568)) {
    fVar1 = (float10)FUN_100c8250();
    if (fVar1 <= (float10)*(float *)(param_1 + 0x2568)) {
      return 1;
    }
  }
  return 0;
}



undefined4 __fastcall FUN_101e0b90(int param_1)

{
  char cVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x2314) == '\0') && (*(char *)(param_1 + 0x160) != '\t')) {
    cVar1 = FUN_101eee10();
    if (cVar1 == '\0') {
      cVar1 = FUN_101eedd0();
      if (cVar1 == '\0') {
        cVar1 = FUN_101c9ae0();
        if (cVar1 == '\0') {
          cVar1 = FUN_101dbaf0();
          if ((cVar1 == '\0') && (*(char *)(param_1 + 0x1ac0) == '\0')) {
            iVar2 = FUN_101c69a0();
            if (iVar2 == 0) {
              iVar2 = FUN_101dbb30();
              if (iVar2 == 0) {
                cVar1 = FUN_1014b930();
                if (cVar1 == '\0') {
                  cVar1 = FUN_101ef8e0();
                  if (cVar1 == '\0') {
                    iVar2 = FUN_101ee990();
                    if ((iVar2 == 0) || (*(char *)(iVar2 + 0x7ec) == '\0')) {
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



undefined4 __thiscall FUN_101e0c20(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  
  cVar2 = FUN_10058260(param_1);
  if (cVar2 == '\0') {
    return 0;
  }
  iVar5 = 0;
  puVar6 = (uint *)(param_1 + 0xc2c);
  do {
    uVar1 = *puVar6;
    if (uVar1 != 0xffffffff) {
      piVar3 = (int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      if ((piVar3[1] == uVar1 >> 0xc) && (*piVar3 != 0)) {
        if (piVar3[1] == uVar1 >> 0xc) {
          piVar3 = (int *)*piVar3;
        }
        else {
          piVar3 = (int *)0x0;
        }
        iVar4 = (**(code **)(*piVar3 + 0x490))();
        if (iVar4 == param_2) {
          uVar1 = *(uint *)(param_1 + 0xc2c + iVar5 * 4);
          if (uVar1 == 0xffffffff) {
            return 0;
          }
          if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) {
            return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
          }
          return 0;
        }
      }
    }
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 1;
    if (0x2f < iVar5) {
      return 0;
    }
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101e0cd0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)((int)param_1 + 0x8b) != '\0') {
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x374))();
  if (cVar1 != '\0') {
    return;
  }
  if ((*(char *)((int)param_1 + 0x8b) == '\0') && (*(char *)((int)param_1 + 0x19e5) != '\0')) {
    return;
  }
  if (((param_1[0x401] | param_1[0x400] | param_1[0x3ff]) & 0x20U) == 0) {
    return;
  }
  if ((param_2 != 0) || (param_2 = (**(code **)(*param_1 + 0x3c4))(0x42c00000,0,0), param_2 != 0)) {
    iVar2 = ___RTDynamicCast(param_2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_BasePropDoor::RTTI_Type_Descriptor,0);
    if (iVar2 != 0) {
      FUN_101dba10(iVar2);
    }
    return;
  }
  iVar2 = 0;
  if ((_DAT_10539d3c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_10539d44) == 0) {
    return;
  }
  iVar2 = (**(code **)(*param_1 + 0x128))();
  if (iVar2 != 2) {
    return;
  }
  if ((*(byte *)(param_1 + 0x3ff) & 0x20) == 0) {
    return;
  }
  iVar2 = FUN_101e0070(1);
  if (iVar2 == 4) {
    if ((param_1[0x5d4] == 4) || (cVar1 = FUN_101e0000(param_1[0x5d4]), cVar1 == '\0')) {
      iVar2 = FUN_101e0070(0);
    }
    else {
      iVar2 = param_1[0x5d4];
    }
  }
  param_1[0x5d4] = iVar2;
  if (iVar2 < 4) {
    *(undefined1 *)(param_1 + 0x5d5) = 1;
    return;
  }
  if ((char)param_1[0x5d5] == '\x01') {
    *(undefined1 *)(param_1 + 0x5d5) = 0;
    return;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101e0e40(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_101e0110(&local_20,&local_1c,&local_18,&local_14);
  iVar2 = FUN_101e0640();
  local_20 = local_20 * local_14;
  local_1c = local_1c * local_14;
  local_18 = local_18 * local_14;
  local_10 = iVar2;
  if ((local_14 == 0.0) || (*(char *)((int)param_1 + 0x8b) != '\0')) {
LAB_101e10bf:
    FUN_101dc5d0();
    return;
  }
  piVar3 = (int *)FUN_101bc310();
  if ((piVar3 == param_1) && ((float)param_1[0x8d4] == 0.0)) {
    iVar4 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
    if (iVar4 == 0) goto LAB_101e10bf;
  }
  piVar3 = DAT_105831c8;
  if ((param_1[0x962] != 0) && (param_1[0x963] == iVar2)) {
    pbVar1 = (byte *)(param_1[0x962] + 0x1a3c);
    *pbVar1 = *pbVar1 | 8;
    iVar2 = param_1[0x962];
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    *(undefined4 *)(iVar2 + 0x1a44) = *puVar5;
    *(undefined4 *)(iVar2 + 0x1a48) = puVar5[1];
    iVar4 = 0;
    *(undefined4 *)(iVar2 + 0x1a4c) = puVar5[2];
    if ((_DAT_105393dc & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_c = *(float *)(iVar4 * 0x10 + 0x2c + DAT_105393e4);
    fStack_8 = 0.0;
    fStack_4 = 0.0;
    FUN_1011f7d0(2,&fStack_c);
    fStack_c = local_20;
    fStack_8 = local_1c;
    fStack_4 = local_18;
    FUN_1011f7d0(3,&fStack_c);
    return;
  }
  (**(code **)(*DAT_105831c8 + 100))();
  FUN_101dc5d0();
  uVar6 = FUN_101ffdd0(iVar2);
  iVar2 = FUN_10117d40(uVar6,1,0xffffffff,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
  if (iVar2 != param_1[0x962]) {
    if (iVar2 != 0) {
      FUN_1011ef20();
    }
    if (param_1[0x962] != 0) {
      FUN_1011f160();
    }
    param_1[0x962] = iVar2;
  }
  if (param_1[0x962] != 0) {
    FUN_10117c40(param_1[0x962],1,param_1,1,0,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
    uVar6 = (**(code **)(*param_1 + 0x28))();
    FUN_1011f7d0(0,uVar6);
    uVar6 = (**(code **)(*param_1 + 0x28))();
    FUN_1011f7d0(1,uVar6);
    FUN_1011f6e0(0,param_1);
    FUN_1011f6e0(1,param_1);
    param_1[0x963] = local_10;
  }
                    // WARNING: Could not recover jumptable at 0x101e10bd. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 0x68))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101e10d0(int *param_1)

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
  
  if (*(char *)((int)param_1 + 0x8b) == '\0') {
    uStack_100 = (char *)0x101e10f3;
    iVar3 = (**(code **)(*param_1 + 0x128))();
    if ((iVar3 == 2) && (((uint)param_1[0x967] >> 0x11 & 1) != 0)) {
      uStack_100 = (char *)0x101e1112;
      piVar4 = (int *)FUN_101bc310();
      if (piVar4 == param_1) {
        uStack_100 = (char *)param_1[0x964];
        if (uStack_100 != (char *)0x0) {
          FUN_10117fe0();
          param_1[0x964] = 0;
        }
        uStack_100 = (char *)0x101e1146;
        cVar2 = (**(code **)(*param_1 + 0x39c))();
        if (cVar2 == '\0') {
          uStack_100 = (char *)0x101e115b;
          iVar3 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
          if (iVar3 == 0) {
            iVar3 = 0;
            if ((_DAT_105396ac & 0x200) != 0) {
              uStack_100 = (char *)0x101e117c;
              iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if (*(int *)((iVar3 + 3) * 0x10 + DAT_105396b4) != 0) {
              uStack_100 = (char *)0x0;
              iVar3 = FUN_1005b060();
              uStack_100 = (char *)0x101e11a8;
              iStack_8c = iVar3;
              piVar4 = (int *)FUN_101ee990();
              piStack_88 = piVar4;
              if ((piVar4 != (int *)0x0) && (iVar3 != 0)) {
                uStack_100 = (char *)0x101e11cb;
                cVar2 = (**(code **)(*(int *)(iVar3 + 4) + 0xc))();
                if (cVar2 != '\0') {
                  uStack_100 = (char *)0x101e11df;
                  cVar2 = (**(code **)(*piVar4 + 0x3a0))();
                  if (cVar2 != '\0') {
                    uStack_100 = (char *)0x101e11f3;
                    iVar5 = (**(code **)(*piVar4 + 0x580))();
                    if (iVar5 - 2U < 6) {
                      uStack_100 = "flashlight";
                      iVar5 = (**(code **)(*(int *)(iVar3 + 4) + 0x90))();
                      if (0 < iVar5) {
                        if (param_1[0x965] == 0) {
                          uStack_100 = (char *)DAT_1056cff8;
                          iVar6 = FUN_10117d40("weapon_laser_sight_FP",4,iVar5,DAT_1056cff0,
                                               DAT_1056cff4);
                          param_1[0x965] = iVar6;
                          uStack_100 = (char *)DAT_1056cff8;
                          FUN_10117c40(iVar6,1,param_1,2,0,DAT_1056cff0,DAT_1056cff4);
                          uStack_100 = (char *)DAT_1056cff8;
                          FUN_10117c40(param_1[0x965],2,param_1,2,0,DAT_1056cff0,DAT_1056cff4);
                          uStack_100 = (char *)DAT_1056cff8;
                          FUN_10117c40(param_1[0x965],3,param_1,2,0,DAT_1056cff0,DAT_1056cff4);
                          piVar4 = piStack_88;
                        }
                        uStack_100 = auStack_84;
                        (**(code **)(*(int *)(iVar3 + 4) + 0x98))(iVar5,auStack_98);
                        FUN_102bbd80(auStack_90,&fStack_d4,auStack_78,auStack_18);
                        fStack_e0 = fStack_a4;
                        fStack_dc = fStack_a0;
                        fStack_d8 = fStack_9c;
                        fStack_b0 = fStack_a4 + fStack_d4 * 56755.84;
                        fStack_ac = fStack_a0 + fStack_d0 * 56755.84;
                        fStack_a8 = fStack_cc * 56755.84 + fStack_9c;
                        FUN_1005e020(&fStack_e0,1);
                        FUN_1005e020(&fStack_b0,1);
                        FUN_1011f7d0(1,&fStack_e0);
                        uVar7 = FUN_101dba80(&fStack_c8);
                        FUN_102bbcf0(uVar7);
                        (**(code **)(*param_1 + 0x230))(auStack_98 + -0x60);
                        uStack_ec = fStack_c8 * 2000.0;
                        fStack_e8 = fStack_c4 * 2000.0;
                        pfVar8 = (float *)(**(code **)(*param_1 + 0x230))(&piStack_88);
                        fStack_c4 = *pfVar8 + unaff_EBP;
                        fStack_c0 = pfVar8[1] + fStack_cc * 2000.0;
                        fStack_bc = pfVar8[2] + uStack_ec;
                        fVar9 = (float10)FUN_101c9c70();
                        if (((((float10)1.0 < fVar9) || ((char)piVar4[0x1fb] != '\0')) ||
                            ((char)piVar4[0x243] != '\0')) && (iVar3 = FUN_1003cb50(0), iVar3 != 0))
                        {
                          fVar1 = *(float *)(iVar3 + 8);
                          uStack_100 = (char *)((fStack_e8 - (float)uStack_100) * fVar1 +
                                               (float)uStack_100);
                          fStack_c4 = (fStack_b8 - fStack_c4) * fVar1 + fStack_c4;
                          fStack_c0 = fStack_c0 + (fStack_b4 - fStack_c0) * fVar1;
                          fStack_bc = (fStack_b0 - fStack_bc) * fVar1 + fStack_bc;
                        }
                        FUN_100114f0(&uStack_100,&fStack_c4,0x46004003,param_1,0,auStack_74);
                        if (cStack_3d == '\0') {
                          FUN_1011f7d0(2,auStack_68);
                          uStack_ec = fStack_d4 * 32.0 + fStack_e0;
                          FUN_1011f7d0(3,auStack_98 + -0x5c);
                          return;
                        }
                        FUN_1011f7d0(2,&fStack_e8);
                        FUN_1011f7d0(3,&fStack_e8);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        uStack_100 = (char *)param_1[0x965];
        if (uStack_100 != (char *)0x0) {
          FUN_10117fe0();
          param_1[0x965] = 0;
        }
        iVar3 = 0;
        if ((_DAT_10539724 & 0x200) != 0) {
          uStack_100 = (char *)0x101e1601;
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar3 + 3) * 0x10 + DAT_1053972c) != 0) {
          uStack_100 = (char *)0x101e161a;
          iVar3 = FUN_101ee990();
          if (iVar3 != 0) {
            uStack_100 = (char *)0x101e162d;
            cVar2 = (**(code **)(*(int *)(iVar3 + 4) + 0xc))();
            if ((cVar2 != '\0') && (iVar5 = *(int *)(iVar3 + 0xb40), 0 < iVar5)) {
              uStack_100 = auStack_84;
              (**(code **)(*(int *)(iVar3 + 4) + 0x98))(iVar5,&fStack_c8);
              FUN_102bbd80(auStack_90,auStack_78,auStack_84,&uStack_ec);
              fStack_c8 = fStack_d4 + uStack_ec * 10000.0;
              fStack_c4 = fStack_d0 + fStack_e8 * 10000.0;
              fStack_c0 = fStack_e4 * 10000.0 + fStack_cc;
              FUN_100114f0(&fStack_d4,&fStack_c8,0x46004003,param_1,0,auStack_6c);
              if (param_1[0x964] == 0) {
                iVar3 = FUN_10117d40("weapon_laser_sight",4,iVar5,DAT_1056cff0,DAT_1056cff4,
                                     DAT_1056cff8);
                param_1[0x964] = iVar3;
                FUN_10117c40(iVar3,1,param_1,2,0,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
                FUN_10117c40(param_1[0x964],2,param_1,2,0,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
                FUN_1011f7d0(1,auStack_6c);
                FUN_1011f7d0(2,auStack_60);
                FUN_1011fad0(1,&uStack_ec);
              }
              if (param_1[0x964] == 0) {
                return;
              }
              FUN_1011f7d0(1,auStack_6c);
              FUN_1011f7d0(2,auStack_60);
              FUN_1011fad0(1,&uStack_ec);
              FUN_102bb820(auStack_54,auStack_98 + -0x60,&fStack_c8);
              FUN_1011faa0(2,auStack_98 + -0x60,&fStack_c8,auStack_54);
              return;
            }
          }
        }
      }
      uStack_100 = (char *)0x101e15bb;
      FUN_101dc6c0();
      return;
    }
  }
  uStack_100 = (char *)param_1[0x964];
  if (uStack_100 != (char *)0x0) {
    FUN_10117fe0();
    param_1[0x964] = 0;
  }
  uStack_100 = (char *)param_1[0x965];
  if (uStack_100 != (char *)0x0) {
    FUN_10117fe0();
    param_1[0x965] = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101e18b0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [72];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  iVar3 = (**(code **)(*DAT_104f319c + 0x208))();
  if (iVar3 == -1) {
    return;
  }
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\ClientTerrorPlayer.cpp"
                 ,0x748,iVar3);
    piVar4 = (int *)FUN_100579a0();
    if (piVar4 == param_1) {
      if (((((uint)param_1[0x1c] >> 2 & 1) == 0) ||
          (iVar5 = (**(code **)(*param_1 + 0x128))(), iVar5 != 2)) ||
         (iVar5 = FUN_10057a00(param_1), iVar5 != iVar3)) {
        if (param_1[iVar3 + 0x57c] != 0) {
          FUN_10117fe0(param_1[iVar3 + 0x57c]);
          param_1[iVar3 + 0x57c] = 0;
        }
      }
      else {
        iVar5 = FUN_1005b060(0);
        piVar4 = (int *)FUN_101ee990();
        if ((piVar4 == (int *)0x0) || (iVar5 == 0)) {
LAB_101e1eb0:
          FUN_101bdcf0();
          FUN_100992b0();
          return;
        }
        cVar2 = (**(code **)(*(int *)(iVar5 + 4) + 0xc))();
        if ((((cVar2 == '\0') ||
             ((cVar2 = (**(code **)(*piVar4 + 0x3a0))(), cVar2 == '\0' || (piVar4[0x22c] == 2)))) ||
            (piVar4[0x22c] == 3)) ||
           (iVar5 = (**(code **)(*(int *)(iVar5 + 4) + 0x90))("flashlight"), iVar5 < 1))
        goto LAB_101e1eb0;
        if (param_1[iVar3 + 0x57c] == 0) {
          iVar5 = FUN_10117d40("flashlight_firstperson",4,iVar5,DAT_1056cff0,DAT_1056cff4,
                               DAT_1056cff8);
          param_1[iVar3 + 0x57c] = iVar5;
          FUN_1011ef90(iVar3);
          FUN_10117c40(param_1[iVar3 + 0x57c],1,param_1,2,0,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
          FUN_10117c40(param_1[iVar3 + 0x57c],2,param_1,2,0,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
          uVar9 = 0;
          uVar8 = 1;
          uVar10 = DAT_1056cff0;
          uVar11 = DAT_1056cff4;
          uVar12 = DAT_1056cff8;
          uVar7 = FUN_101bc310(1,0,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
          FUN_10117c40(param_1[iVar3 + 0x57c],3,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12);
        }
        iStack_ac = param_1[0x340];
        iStack_a8 = param_1[0x341];
        iStack_a4 = param_1[0x342];
        fStack_b8 = (float)param_1[0x340] + (float)param_1[0x343] * 64.0;
        fStack_b4 = (float)param_1[0x344] * 64.0 + (float)param_1[0x341];
        fStack_b0 = (float)param_1[0x342] + (float)param_1[0x345] * 64.0;
        FUN_1005e020(&iStack_ac,1);
        FUN_1005e020(&fStack_b8,1);
        FUN_100114f0(&iStack_ac,&fStack_b8,0x46004003,param_1,0,auStack_6c);
        FUN_1011f7d0(1,auStack_6c);
        FUN_1011f7d0(2,auStack_60);
      }
    }
    else {
      piVar4 = (int *)FUN_100579a0();
      if ((((piVar4 != (int *)0x0) && (iVar5 = (**(code **)(*piVar4 + 0x3d0))(), iVar5 == 4)) &&
          (piVar6 = (int *)(**(code **)(*piVar4 + 0x3d4))(), piVar6 != (int *)0x0)) &&
         (cVar2 = (**(code **)(*piVar6 + 0x214))(), cVar2 != '\0')) {
        cVar2 = (**(code **)(*piVar6 + 0x214))();
        piVar4 = (int *)(-(uint)(cVar2 != '\0') & (uint)piVar6);
      }
      if (piVar4 == param_1) {
        FUN_101bdcf0();
      }
      else {
        if (((uint)param_1[0x1c] >> 2 & 1) != 0) {
          iVar5 = 0;
          if ((_DAT_10539634 & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if ((*(int *)((iVar5 + 3) * 0x10 + DAT_1053963c) != 0) &&
             (iVar5 = (**(code **)(*param_1 + 0x128))(), iVar5 == 2)) {
            FUN_10058060();
            if ((((char)param_1[0x1d] == '\x01') && ((char)((uint)param_1[0x16] >> 0x18) != -1)) ||
               (iVar5 = FUN_101ee990(), iVar5 == 0)) goto LAB_101e1eb0;
            cVar2 = (**(code **)(*(int *)(iVar5 + 4) + 0xc))();
            if ((cVar2 == '\0') || (iVar1 = *(int *)(iVar5 + 0xb40), iVar1 < 1)) goto LAB_101e1eb0;
            FUN_1003fda0();
            (**(code **)(*(int *)(iVar5 + 4) + 0x98))(iVar1,&fStack_c4,auStack_78);
            FUN_102bbd80(auStack_78,auStack_18,auStack_c,&fStack_d0);
            fStack_a0 = fStack_c4 + fStack_d0 * 200.0;
            fStack_9c = fStack_c0 + fStack_cc * 200.0;
            fStack_98 = fStack_c8 * 200.0 + fStack_bc;
            FUN_100114f0(&fStack_c4,&fStack_a0,0x46004003,param_1,0,auStack_6c);
            if (param_1[iVar3 + 0x57a] == 0) {
              iVar5 = FUN_10117d40("flashlight_thirdperson",4,iVar1,DAT_1056cff0,DAT_1056cff4,
                                   DAT_1056cff8);
              param_1[iVar3 + 0x57a] = iVar5;
              FUN_10117c40(iVar5,1,param_1,2,0,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
              FUN_10117c40(param_1[iVar3 + 0x57a],2,param_1,2,0,DAT_1056cff0,DAT_1056cff4,
                           DAT_1056cff8);
              uVar9 = 0;
              uVar8 = 5;
              uVar10 = DAT_1056cff0;
              uVar11 = DAT_1056cff4;
              uVar12 = DAT_1056cff8;
              uVar7 = FUN_101db4c0(5,0,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
              FUN_10117c40(param_1[iVar3 + 0x57a],3,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12);
              FUN_1011ef90(iVar3);
            }
            FUN_1011f7d0(1,auStack_6c);
            FUN_1011f7d0(2,auStack_60);
            FUN_1011fad0(1,&fStack_d0);
            goto LAB_101e1e80;
          }
        }
        FUN_10058060();
        FUN_101bdcf0();
      }
    }
LAB_101e1e80:
    FUN_100992b0();
    iVar3 = (**(code **)(*DAT_104f319c + 0x20c))(iVar3);
    if (iVar3 == -1) {
      return;
    }
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 __thiscall FUN_101e1ed0(int *param_1,float param_2,int param_3)

{
  undefined4 *puVar1;
  float fVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  
  uVar3 = FUN_101bc370(param_2,param_3);
  uVar9 = param_1[0x921];
  if ((((uVar9 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar9 & 0xfff) * 0x10 + 4) + 4) == uVar9 >> 0xc)) &&
      (*(int *)(PTR_DAT_104aad70 + (uVar9 & 0xfff) * 0x10 + 4) != 0)) ||
     (((uVar9 = param_1[0x920], uVar9 != 0xffffffff &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar9 & 0xfff) * 0x10 + 4) + 4) == uVar9 >> 0xc)) &&
      (*(int *)(PTR_DAT_104aad70 + (uVar9 & 0xfff) * 0x10 + 4) != 0)))) {
    puVar1 = (undefined4 *)(param_3 + 0xc);
    uVar8 = 0x41a00000;
    if (20.0 <= *(float *)(param_3 + 0xc)) {
      uVar8 = *puVar1;
    }
    *puVar1 = uVar8;
    (**(code **)(*DAT_104f319c + 0x50))(puVar1);
    return uVar3;
  }
  uVar9 = param_1[0x425];
  if (((uVar9 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar9 & 0xfff) * 0x10 + 4) + 4) == uVar9 >> 0xc)) &&
     ((*(int *)(PTR_DAT_104aad70 + (uVar9 & 0xfff) * 0x10 + 4) != 0 &&
      ((float)param_1[0x8d4] == 0.0)))) {
    iVar5 = FUN_101f0220();
    if (iVar5 != 0) {
      (**(code **)(*DAT_104f319c + 0x4c))(&local_3c);
      fStack_28 = local_40 - *(float *)(iVar5 + 0x820);
      fVar11 = (float10)FUN_102be2b0(local_3c - *(float *)(iVar5 + 0x824));
      fStack_24 = (float)fVar11;
      fVar11 = (float10)FUN_102be2b0(fStack_28);
      if (fStack_24 <= *(float *)(iVar5 + 0x804)) {
        if (-*(float *)(iVar5 + 0x804) <= fStack_24) {
          local_3c = fStack_24;
        }
        else {
          local_3c = -*(float *)(iVar5 + 0x804);
        }
      }
      else {
        local_3c = *(float *)(iVar5 + 0x804);
      }
      if (fVar11 <= (float10)*(float *)(iVar5 + 0x808)) {
        if (fVar11 < (float10)*(float *)(iVar5 + 0x80c)) {
          fVar11 = (float10)*(float *)(iVar5 + 0x80c);
        }
      }
      else {
        fVar11 = (float10)*(float *)(iVar5 + 0x808);
      }
      local_3c = *(float *)(iVar5 + 0x824) + local_3c;
      fStack_38 = *(float *)(iVar5 + 0x828);
      local_40 = (float)(fVar11 + (float10)*(float *)(iVar5 + 0x820));
      (**(code **)(*DAT_104f319c + 0x50))(&local_40);
      *(float *)(param_3 + 0xc) = local_44;
      *(float *)(param_3 + 0x10) = local_40;
      *(float *)(param_3 + 0x14) = local_3c;
    }
    return uVar3;
  }
  if ((char)param_1[0x5d5] != '\0') {
    piVar6 = (int *)FUN_101dd980(param_1[0x5d4]);
    if (piVar6 == (int *)0x0) {
      *(undefined1 *)(param_1 + 0x5d5) = 0;
      param_1[0x5d4] = 4;
      return uVar3;
    }
    iVar5 = 0;
    if ((_DAT_10539db4 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    param_2 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_10539dbc) * param_2;
    pfVar7 = (float *)(**(code **)(*param_1 + 0x28))();
    local_44 = pfVar7[1];
    local_48 = *pfVar7;
    local_40 = pfVar7[2];
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x164))();
    fStack_30 = *pfVar7;
    fStack_2c = pfVar7[1];
    fStack_28 = pfVar7[2];
    cVar4 = FUN_101dbac0();
    fVar2 = fStack_28;
    if (cVar4 != '\0') {
      fVar2 = fStack_28 - 42.0;
    }
    local_3c = local_48 - fStack_30;
    fStack_38 = local_44 - fStack_2c;
    fVar2 = local_40 - fVar2;
    fStack_34 = fVar2;
    fVar12 = (float10)FUN_10018210();
    fVar11 = (float10)1;
    if (fVar11 < fVar12) {
      fVar11 = (float10)FUN_10018210();
    }
    fVar11 = (float10)fpatan((float10)fVar2 / fVar11,(float10)1);
    fVar11 = fVar11 * (float10)57.29578;
    if (fVar11 != (float10)*(float *)(param_3 + 0xc)) {
      *(float *)(param_3 + 0xc) =
           (float)((fVar11 - (float10)*(float *)(param_3 + 0xc)) *
                   ((float10)1 -
                   ABS((float10)*(float *)(param_3 + 0xc) - fVar11) * (float10)0.0027777778) *
                   (float10)param_2 + (float10)*(float *)(param_3 + 0xc));
    }
    fStack_34 = 0.0;
    (*(code *)PTR_FUN_104d4da8)();
    if ((fStack_38 + fStack_34) * 0.0 - local_3c * 1.0 != 0.0) {
      fVar11 = (float10)FUN_103246f0();
      fVar11 = fVar11 * (float10)57.29578;
      if (fVar11 != (float10)*(float *)(param_3 + 0x10)) {
        if (0.0 < fStack_38) {
          fVar11 = -fVar11;
        }
        fVar11 = (float10)FUN_102be270((float)fVar11,*(undefined4 *)(param_3 + 0x10));
        fVar11 = fVar11 + (float10)*(float *)(param_3 + 0x10);
        *(float *)(param_3 + 0x10) =
             (float)((fVar11 - (float10)*(float *)(param_3 + 0x10)) *
                     ((float10)1 -
                     ABS((float10)*(float *)(param_3 + 0x10) - fVar11) * (float10)0.0027777778) *
                     (float10)param_2 + (float10)*(float *)(param_3 + 0x10));
      }
    }
    iVar5 = 0;
    if ((_DAT_10539e2c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar9 = (int)*(short *)(param_3 + 0x3a) >> 0x1f;
    uVar10 = (int)*(short *)(param_3 + 0x38) >> 0x1f;
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_10539e34) <
        (int)((((int)*(short *)(param_3 + 0x3a) ^ uVar9) - uVar9) +
             (((int)*(short *)(param_3 + 0x38) ^ uVar10) - uVar10))) {
      *(undefined1 *)(param_1 + 0x5d5) = 0;
      param_1[0x5d4] = 4;
    }
    return uVar3;
  }
  piVar6 = (int *)FUN_101b1450();
  if ((piVar6 != (int *)0x0) || (0.5 < ABS((float)param_1[0x8dd]))) {
    if ((piVar6 == (int *)0x0) || (piVar6 == param_1)) {
      local_50 = 0.0;
    }
    else {
      local_50 = -90.0;
    }
    local_4c = local_50 - (float)param_1[0x8dd];
    fVar2 = local_4c;
    if (0.5 < ABS(local_4c)) {
      if (piVar6 == (int *)0x0) {
        param_2 = 180.0;
      }
      else {
        param_2 = 90.0;
      }
      iVar5 = 0;
      if ((_DAT_10538464 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar2 = (param_2 / *(float *)(iVar5 * 0x10 + 0x2c + DAT_1053846c)) *
              *(float *)(PTR_DAT_104aa844 + 0x10);
      if (local_4c <= fVar2) {
        if (-fVar2 <= local_4c) {
          fVar2 = local_4c;
        }
        else {
          fVar2 = -fVar2;
        }
      }
      else {
      }
    }
    param_1[0x8dd] = (int)((float)param_1[0x8dd] + fVar2);
    if (piVar6 == (int *)0x0) {
      if (*(char *)((int)param_1 + 0x2385) != '\0') {
        fVar11 = (float10)FUN_102be2b0(fVar2 + *(float *)(param_3 + 0x10));
        *(float *)(param_3 + 0x10) = (float)fVar11;
        (**(code **)(*DAT_104f319c + 0x50))(param_3 + 0xc);
      }
    }
    else {
      fVar11 = (float10)FUN_102be2b0(fVar2 + *(float *)(param_3 + 0x10));
      *(float *)(param_3 + 0x10) = (float)fVar11;
      (**(code **)(*DAT_104f319c + 0x50))((float *)(param_3 + 0xc));
      if (ABS((float)param_1[0x8dd] - local_50) < 0.5) {
        fVar2 = *(float *)(param_3 + 0xc);
        if ((char)param_1[0x8e1] == '\0') {
          param_1[0x8de] = (int)fVar2;
          param_1[0x8df] = *(int *)(param_3 + 0x10);
          param_1[0x8e0] = *(int *)(param_3 + 0x14);
          *(undefined1 *)(param_1 + 0x8e1) = 1;
          *(undefined1 *)((int)param_1 + 0x2385) = 1;
        }
        else {
          fVar11 = (float10)FUN_102be2b0(fVar2 - (float)param_1[0x8de]);
          param_2 = (float)fVar11;
          fVar11 = (float10)FUN_102be2b0(*(float *)(param_3 + 0x10) - (float)param_1[0x8df]);
          if (*(char *)((int)param_1 + 0x2385) != '\0') {
            if ((float10)10.0 < ABS((float10)param_2)) {
              *(undefined1 *)((int)param_1 + 0x2385) = 0;
            }
            else if ((float10)10.0 < ABS(fVar11)) {
              *(undefined1 *)((int)param_1 + 0x2385) = 0;
            }
          }
        }
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x8e1) = 0;
  }
  local_48 = DAT_1056cff0;
  local_44 = DAT_1056cff4;
  local_40 = DAT_1056cff8;
  cVar4 = FUN_101dcca0(1);
  if (cVar4 != '\0') {
    uVar8 = FUN_101dccd0(0,&C_BaseAbility::RTTI_Type_Descriptor,&C_Tongue::RTTI_Type_Descriptor,0);
    iVar5 = ___RTDynamicCast(uVar8);
    if ((iVar5 != 0) && (cVar4 = FUN_10203ed0(), cVar4 != '\0')) {
      local_48 = DAT_1056cff0;
      local_44 = DAT_1056cff4;
      local_40 = DAT_1056cff8;
      iVar5 = FUN_101dba50();
      if (iVar5 == 0) {
        FUN_102040b0(&local_48);
      }
      else {
        piVar6 = (int *)FUN_101dba50();
        pfVar7 = (float *)(**(code **)(*piVar6 + 0x230))(&local_c);
        local_48 = *pfVar7;
        local_44 = pfVar7[1];
        local_40 = pfVar7[2];
      }
      cVar4 = FUN_1003f2c0(0x3c23d70a);
      if (((cVar4 == '\0') && (*(char *)((int)param_1 + 0x8b) == '\0')) &&
         (cVar4 = FUN_100154d0(&DAT_1056cff0), cVar4 != '\0')) {
        uVar8 = (**(code **)(*param_1 + 0x230))(&local_c);
        cVar4 = FUN_100154d0(uVar8);
        if (cVar4 != '\0') {
          (**(code **)(*DAT_104f319c + 0x4c))(&local_3c);
          FUN_102bbcf0(&local_40,&uStack_1c);
          pfVar7 = (float *)(**(code **)(*param_1 + 0x230))(&fStack_10);
          fStack_38 = local_50 - *pfVar7;
          fStack_34 = local_4c - pfVar7[1];
          fStack_30 = local_48 - pfVar7[2];
          (*(code *)PTR_FUN_104d4da8)();
          FUN_102bbed0(&fStack_30,&fStack_24);
          fVar11 = (float10)fcos((float10)0.5235987755982988);
          if ((float10)fStack_30 * (float10)fStack_18 +
              (float10)fStack_14 * (float10)fStack_2c + (float10)fStack_10 * (float10)fStack_28 <
              fVar11) {
            fStack_8 = fStack_38 - fStack_20;
            fVar11 = (float10)FUN_102be2b0(local_3c - fStack_24);
            local_c = (float)fVar11;
            fVar11 = (float10)FUN_102be2b0(fStack_8);
            fVar12 = (float10)-30.0;
            fVar13 = (float10)30.0;
            if ((float10)fStack_28 < (float10)-0.9) {
              fVar11 = (float10)fStack_38 - (float10)fStack_20;
            }
            else if (fVar11 <= fVar13) {
              if (fVar11 < fVar12) {
                fVar11 = fVar12;
              }
            }
            else {
              fVar11 = fVar13;
            }
            fVar14 = (float10)local_c;
            if (fVar14 <= fVar13) {
              if (fVar14 < fVar12) {
                fVar14 = fVar12;
              }
            }
            else {
              fVar14 = fVar13;
            }
            local_3c = (float)(fVar14 + (float10)fStack_24);
            fStack_38 = (float)(fVar11 + (float10)fStack_20);
            fStack_34 = (float)uStack_1c;
            (**(code **)(*DAT_104f319c + 0x50))(&local_3c);
            *(float *)(param_3 + 0xc) = local_40;
            *(float *)(param_3 + 0x10) = local_3c;
            *(float *)(param_3 + 0x14) = fStack_38;
            FUN_101de760(param_3);
            return param_2._0_1_;
          }
        }
      }
    }
  }
  FUN_101de760(param_3);
  return uVar3;
}



undefined4 __fastcall FUN_101e2830(int *param_1)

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
  puStack_84 = (undefined1 *)0x101e2847;
  (**(code **)(*param_1 + 0x230))();
  puStack_84 = auStack_64;
  cVar1 = (**(code **)(*param_1 + 0x11c))(unaff_retaddr);
  if (cVar1 != '\0') {
    FUN_100114f0(&puStack_84,auStack_6c,0x400b,param_1,0,auStack_60);
    if (cStack_29 == '\0') {
      cVar1 = FUN_100dd650();
      if (cVar1 != '\0') {
        local_78 = fStack_54 - (float)puStack_84;
        fStack_74 = fStack_50 - (float)uStack_80;
        fStack_70 = fStack_4c - unaff_ESI;
        (*(code *)PTR_FUN_104d4da8)();
        iVar2 = (**(code **)(*DAT_10519498 + 0x14))((int)sStack_20);
        FUN_100d3170(auStack_58,auStack_64,auStack_6c + -0x10,*(undefined2 *)(iVar2 + 0x4c),1,0);
        return 1;
      }
    }
  }
  return 0;
}



undefined4 __thiscall FUN_101e2910(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = FUN_102aa950();
  iVar3 = FUN_10034910(uVar2);
  *(int *)(param_2 + 0x1c) = iVar3;
  if (-1 < iVar3) {
    cVar1 = FUN_101e0b90();
    if (cVar1 != '\0') {
      FUN_1003e680(10);
      piVar4 = (int *)FUN_1003cb50(9);
      *(undefined4 *)(param_1 + 0x824) = 0xbc23d70a;
      piVar4[6] = *(int *)(PTR_DAT_104aa844 + 0xc);
      *piVar4 = *(int *)(param_2 + 0x1c);
      piVar4[5] = 0;
      if (*piVar4 < 1) {
        piVar4[2] = 0;
        piVar4[3] = 0xf;
        return 1;
      }
      piVar4[2] = 0x3f800000;
      piVar4[3] = 9;
      return 1;
    }
  }
  return 0;
}



void FUN_101e29b0(void)

{
  undefined4 local_4;
  
  local_4 = 0xbf800000;
  FUN_1000e4f0(&local_4);
  return;
}



void __thiscall FUN_101e29d0(int param_1,int param_2,int param_3,float param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  if (param_2 - 1U < 9) {
    FUN_1003e680(10);
    piVar2 = (int *)FUN_1003cb50(param_2);
    bVar1 = false;
    if ((((param_2 == 1) && (0 < *piVar2)) && (0.0 < (float)piVar2[2])) && (piVar2[3] != 0xf)) {
      FUN_1000fb30(0x3e4ccccd);
      piVar3 = (int *)FUN_1003cb50(2);
      piVar5 = piVar2;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar3 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar3 = piVar3 + 1;
      }
      bVar1 = true;
    }
    iVar4 = 0;
    *piVar2 = param_3;
    piVar2[6] = *(int *)(PTR_DAT_104aa844 + 0xc);
    if (param_3 < 1) {
      piVar2[2] = 0;
      piVar2[3] = 0xf;
      return;
    }
    if (!bVar1) {
      iVar4 = 0x3f800000;
    }
    piVar2[2] = iVar4;
    piVar2[3] = param_2;
    if (0.0 < param_4) {
      piVar2[5] = 0;
      *(undefined4 *)(param_1 + 0x800 + param_2 * 4) = 0xbc23d70a;
      return;
    }
  }
  return;
}



void __fastcall FUN_101e2ab0(float param_1)

{
  float10 fVar1;
  float local_4;
  
  local_4 = param_1;
  if (*(float *)((int)param_1 + 0x2520) <= 0.0) {
    fVar1 = (float10)FUN_100c8250();
    local_4 = (float)fVar1;
    FUN_1000e4f0(&local_4);
  }
  fVar1 = (float10)FUN_100c8250();
  local_4 = (float)fVar1;
  FUN_1000e4f0(&local_4);
  return;
}



void FUN_101e2b10(void)

{
  thunk_FUN_1003f560();
  FUN_101dc3f0();
  FUN_101ddec0();
  FUN_101ebda0();
  FUN_101ddf80();
  FUN_101dbea0();
  FUN_101dc0d0();
  FUN_101dc200();
  FUN_101dc390();
  FUN_101e0e40();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101e2b60(int *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  if (*(char *)((int)param_1 + 0x8b) != '\0') {
    FUN_101dd660();
    iVar3 = 0;
    if ((_DAT_105384dc & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_105384e4) == 0) {
      piVar6 = param_1 + 0x930;
      iVar3 = 3;
      do {
        FUN_1004ae30(piVar6[-3],0);
        FUN_1004ae30(*piVar6,0);
        piVar6 = piVar6 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_1004ae30(param_1[0x933],0x3f800000);
    param_1[0x943] = 0;
    return;
  }
  iVar3 = 0;
  if ((_DAT_105384dc & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_105384e4) != 0) {
    piVar6 = param_1 + 0x930;
    iVar3 = 3;
    do {
      FUN_1004ae30(piVar6[-3],0);
      FUN_1004ae30(*piVar6,0);
      piVar6 = piVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_1004ae30(param_1[0x933],0);
  fStack_14 = (float)(**(code **)(*param_1 + 0x1b8))();
  fStack_10 = (float)(int)fStack_14;
  if ((char)param_1[0x6b0] == '\0') {
    if ((char)param_1[0x8c5] == '\0') {
      cVar2 = FUN_101d1480();
      if (((cVar2 == '\0') && (cVar2 = FUN_1014b930(), cVar2 == '\0')) &&
         (*(char *)((int)param_1 + 0x2315) == '\0')) {
        cVar2 = FUN_101ddd40();
        if ((cVar2 == '\0') && (cVar2 = FUN_10057d00(), cVar2 == '\0')) {
          iVar3 = 0;
          fVar7 = (float10)param_1[0x67f] * (float10)0.01;
          fStack_18 = (float)fVar7;
          fStack_14 = 0.0;
          if ((_DAT_1053f7a4 & 0x200) != 0) {
            iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
            fVar7 = (float10)fStack_18;
          }
          fVar8 = (float10)*(float *)(iVar3 * 0x10 + 0x2c + DAT_1053f7ac) * (float10)1.25;
          if ((float10)fStack_10 < fVar8) {
            fVar7 = (float10)param_1[0x67f] * (float10)0.01;
            fVar9 = (float10)1;
            if (fVar7 <= fVar9) {
              if (fVar7 < (float10)0.33) {
                fVar7 = (float10)0.33;
              }
            }
            else {
              fVar7 = fVar9;
            }
            fVar8 = fVar9 - (float10)fStack_10 / fVar8;
            fVar8 = fVar8 + fVar8;
            if (fVar8 <= fVar9) {
              if (fVar8 < (float10)0) {
                fVar8 = (float10)0;
              }
            }
            else {
              fVar8 = fVar9;
            }
            fStack_14 = (float)(fVar8 * fVar7 * (float10)0.66);
            fVar7 = (fVar9 - fVar8) * fVar7;
            fStack_18 = (float)fVar7;
          }
        }
        else {
          fVar7 = (float10)0;
          fStack_18 = (float)fVar7;
          fStack_14 = 0.66;
        }
      }
      else {
        fVar7 = (float10)0;
        fStack_18 = (float)fVar7;
        fStack_14 = 1.0;
      }
    }
    else {
      iVar3 = 0;
      fStack_18 = 0.0;
      if ((_DAT_1053123c & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_10 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_10531244);
      iVar3 = (**(code **)(*param_1 + 0x1b4))();
      fStack_14 = (1.0 - (float)iVar3 / fStack_10) + 0.33;
      if (1.0 < fStack_14) {
        fStack_14 = 1.0;
      }
      fVar7 = (float10)0.0;
    }
  }
  else {
    fVar7 = (float10)1;
    fStack_18 = (float)fVar7;
    fStack_14 = 0.0;
  }
  if (0.0 < (float)param_1[0x946]) {
    fVar7 = (float10)FUN_100c8250();
    if ((float10)(float)param_1[0x946] < fVar7) {
      fVar7 = (float10)fStack_18;
    }
    else {
      if ((float)param_1[0x946] <= 0.0) {
LAB_101e2ec1:
        fVar8 = (float10)0;
      }
      else {
        fVar7 = (float10)FUN_100c8250();
        fVar8 = ((float10)(float)param_1[0x946] - fVar7) / (float10)(float)param_1[0x945];
        if (fVar8 < (float10)0) goto LAB_101e2ec1;
        if ((float10)1 < fVar8) {
          fVar8 = (float10)1;
        }
      }
      fVar7 = (float10)fStack_18;
      if (fVar7 <= fVar8) {
        fVar7 = (float10)FUN_101d5720();
        fStack_18 = (float)fVar7;
      }
      fStack_14 = (float)(((float10)1 - fVar7) * (float10)fStack_14);
    }
  }
  if ((float)param_1[0x948] <= 0.0) goto LAB_101e3015;
  if ((float)param_1[0x948] <= 0.0) {
    fVar7 = (float10)99999.9;
  }
  else {
    fVar7 = (float10)FUN_100c8250();
    fVar7 = fVar7 - (float10)(float)param_1[0x948];
  }
  fVar8 = (float10)0;
  fVar7 = fVar7 * (float10)0.2;
  if (fVar7 <= (float10)1) {
    if (fVar7 < fVar8) {
      fVar7 = fVar8;
    }
  }
  else {
    fVar7 = (float10)1;
  }
  fStack_18 = (float)fVar7;
  if ((float10)(float)param_1[0x687] <= fVar8) {
    fVar8 = (float10)99999.9;
LAB_101e2fac:
    fVar8 = (float10)1 - (fVar8 - (float10)3.0) * (float10)0.5;
    if (fVar8 <= fVar7) {
      fStack_18 = (float)fVar8;
      goto LAB_101e2fcd;
    }
  }
  else {
    fVar8 = (float10)FUN_100c8250();
    fVar8 = fVar8 - (float10)(float)param_1[0x687];
    if ((float10)3.0 < fVar8) {
      fVar7 = (float10)fStack_18;
      goto LAB_101e2fac;
    }
    fVar8 = (float10)fStack_18;
LAB_101e2fcd:
    fVar7 = fVar8;
  }
  fVar9 = (float10)0;
  fVar8 = (float10)1;
  if (fVar7 <= fVar8) {
    if (fVar7 < fVar9) goto LAB_101e3005;
  }
  else {
    fVar9 = fVar8;
LAB_101e3005:
    fStack_18 = (float)fVar9;
    fVar7 = fVar9;
  }
  fStack_14 = (float)((fVar8 - fVar7) * (float10)fStack_14);
LAB_101e3015:
  iVar3 = 0;
  if ((_DAT_10538554 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    fVar7 = (float10)fStack_18;
  }
  fVar1 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_1053855c);
  if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
    iVar3 = 0;
    if ((_DAT_10538554 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_18 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_1053855c);
    fVar7 = (float10)fStack_18;
  }
  iVar3 = 0;
  if ((_DAT_105385cc & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    fVar7 = (float10)fStack_18;
  }
  fVar1 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_105385d4);
  if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
    iVar3 = 0;
    if ((_DAT_105385cc & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      fVar7 = (float10)fStack_18;
    }
    fStack_14 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_105385d4);
  }
  iVar3 = 0;
  if ((_DAT_105384dc & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    fVar7 = (float10)fStack_18;
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_105384e4) == 0) {
    iVar3 = param_1[0x92d];
    fVar8 = (float10)0.6666667;
    if (-1 < iVar3) {
      if ((float10)0.33333334 < fVar7) {
        if ((NAN(fVar7) || NAN(fVar8)) || fVar7 < fVar8 == (fVar7 == fVar8)) {
          fVar1 = (float)((fVar7 - fVar8) * (float10)3.0);
          FUN_1004ae30(iVar3,(float)(float10)0);
          FUN_1004ae30(param_1[0x92e],1.0 - fVar1);
          FUN_1004ae30(param_1[0x92f],fVar1);
        }
        else {
          fVar7 = (fVar7 - (float10)0.33333334) * (float10)3.0;
          fStack_10 = (float)fVar7;
          FUN_1004ae30(iVar3,(float)((float10)1 - fVar7));
          FUN_1004ae30(param_1[0x92e],fStack_10);
          FUN_1004ae30(param_1[0x92f],0);
        }
      }
      else {
        FUN_1004ae30(iVar3,(float)(fVar7 * (float10)3.0));
        FUN_1004ae30(param_1[0x92e],0);
        FUN_1004ae30(param_1[0x92f],0);
      }
    }
    iVar3 = param_1[0x930];
    if (-1 < iVar3) {
      if (NAN(fStack_14) || fStack_14 < 0.33333334 == (fStack_14 == 0.33333334)) {
        if (0.6666667 < fStack_14) {
          fStack_14 = (fStack_14 - 0.6666667) * 3.0;
          FUN_1004ae30(iVar3,0);
          FUN_1004ae30(param_1[0x931],1.0 - fStack_14);
          FUN_1004ae30(param_1[0x932],fStack_14);
        }
        else {
          fStack_10 = (fStack_14 - 0.33333334) * 3.0;
          FUN_1004ae30(iVar3,1.0 - fStack_10);
          FUN_1004ae30(param_1[0x931],fStack_10);
          FUN_1004ae30(param_1[0x932],0);
        }
      }
      else {
        FUN_1004ae30(iVar3,fStack_14 * 3.0);
        FUN_1004ae30(param_1[0x931],0);
        FUN_1004ae30(param_1[0x932],0);
      }
    }
  }
  else {
    fVar8 = (float10)fStack_14;
    if ((NAN(fVar8) || NAN(fVar7)) || fVar8 < fVar7 == (fVar8 == fVar7)) {
      if (fVar8 <= (float10)0.667) {
        if (fVar8 <= (float10)0.333) {
          FUN_101dff00("exp_fear_level_1_01.vcd");
        }
        else {
          FUN_101dff00("exp_fear_level_2_01.vcd");
        }
      }
      else {
        FUN_101dff00("exp_fear_level_3_01.vcd");
      }
    }
    else if (fVar7 <= (float10)0.667) {
      if (fVar7 <= (float10)0.333) {
        if (fVar7 <= (float10)0) {
          FUN_101dd660();
        }
        else {
          FUN_101dff00("exp_angry_level_1_01.vcd");
        }
      }
      else {
        FUN_101dff00("exp_angry_level_2_01.vcd");
      }
    }
    else {
      FUN_101dff00("exp_angry_level_3_01.vcd");
    }
  }
  iVar3 = 0;
  if ((_DAT_1053988c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar3 = *(int *)((iVar3 + 3) * 0x10 + DAT_10539894);
  iVar4 = (**(code **)(param_1[2] + 0x24))();
  if (iVar3 == iVar4) {
    uVar5 = (**(code **)(*param_1 + 0x230))
                      (auStack_c,param_1 + 0x210,0x3f000000,0,0xff,0,0x80,1,0x3dcccccd);
    FUN_100bd280(uVar5);
  }
  fVar7 = (float10)FUN_100c8250();
  if ((float10)(float)param_1[0x93d] < fVar7) {
    param_1[0x289] = (uint)(param_1[0x289] == 0);
    fVar7 = (float10)RandomFloat(0x3fc00000,0x40800000);
    fStack_14 = (float)fVar7;
    fVar7 = (float10)FUN_100c8250();
    fStack_10 = (float)(fVar7 + (float10)fStack_14);
    FUN_1000e5a0(&fStack_10);
    FUN_1000e4f0(&fStack_14);
  }
  fVar7 = (float10)FUN_100c8250();
  if ((float10)(float)param_1[0x940] < fVar7) {
    fVar7 = (float10)RandomFloat(0x3ea8f5c3,0x40400000);
    fStack_14 = (float)fVar7;
    fVar7 = (float10)FUN_100c8250();
    fStack_10 = (float)(fVar7 + (float10)fStack_14);
    FUN_1000e5a0(&fStack_10);
    FUN_1000e4f0(&fStack_14);
    fVar7 = (float10)RandomFloat(0xbf800000,0x3f800000,0x3f800000);
    fVar7 = (float10)RandomFloat((float)(fVar7 * (float10)30.0));
    param_1[0x941] = (int)(float)fVar7;
    fVar7 = (float10)RandomFloat(0xbf800000,0x3f800000,0x3f800000);
    fVar7 = (float10)RandomFloat((float)(fVar7 * (float10)15.0));
    param_1[0x942] = (int)(float)fVar7;
  }
  FUN_1004ae30(param_1[0x935],param_1[0x941]);
  FUN_1004ae30(param_1[0x934],param_1[0x942]);
  return;
}



void __fastcall FUN_101e3600(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  float fStack_8;
  float fStack_4;
  
  iVar1 = (**(code **)(*param_1 + 0x128))();
  if ((iVar1 != 3) || (param_1[0x5f6] != 2)) {
    FUN_1004ae30(param_1[0x936],0);
    return;
  }
  puVar2 = (undefined4 *)FUN_1003cb50(1);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = FUN_10034b10(*puVar2);
    if ((iVar1 != 0) && (0.0 < (float)puVar2[2])) {
      FUN_1004ae30(param_1[0x936],puVar2[2]);
      fStack_8 = -1.0;
      FUN_1000e5a0(&fStack_8);
      return;
    }
  }
  if (0.0 < (float)param_1[0x939]) {
    fVar3 = (float10)FUN_100c8250();
    if (fVar3 <= (float10)(float)param_1[0x939]) goto LAB_101e371e;
  }
  fVar3 = (float10)RandomFloat(0x3f000000,0x3fc00000);
  fStack_8 = (float)fVar3;
  fVar3 = (float10)FUN_100c8250();
  fStack_4 = (float)(fVar3 + (float10)fStack_8);
  FUN_1000e5a0(&fStack_4);
  FUN_1000e4f0(&fStack_8);
  fVar3 = (float10)RandomFloat(0,0x3f19999a);
  param_1[0x93a] = (int)(float)fVar3;
LAB_101e371e:
  fVar3 = (float10)FUN_1004aef0(param_1[0x936]);
  FUN_1004ae30(param_1[0x936],
               (float)(fVar3 * (float10)0.8 + (float10)(float)param_1[0x93a] * (float10)0.2));
  return;
}



void FUN_101e3780(void)

{
  float10 fVar1;
  float local_8 [2];
  
  local_8[0] = -1.0;
  FUN_1000e5a0(local_8);
  local_8[1] = 2.0;
  fVar1 = (float10)FUN_100c8250();
  local_8[0] = (float)(fVar1 + (float10)2.0);
  FUN_1000e5a0(local_8);
  FUN_1000e4f0(local_8 + 1);
  return;
}



void __fastcall FUN_101e37e0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  
  if ((((*(char *)((int)param_1 + 0x8b) == '\0') &&
       (iVar3 = (**(code **)(*param_1 + 0x128))(), iVar3 == 3)) && (param_1[0x5f6] == 5)) &&
     (fVar4 = (float10)FUN_100c8250(), (float10)(float)param_1[0x5c2] < fVar4)) {
    FUN_1000fb30(0x3dcccccd);
    FUN_100446a0();
    cVar2 = FUN_1003f2c0(0x3c23d70a);
    if (cVar2 == '\0') {
      piVar1 = param_1 + 1;
      iVar3 = (**(code **)(param_1[1] + 0x90))("lshoulder");
      if (((0 < iVar3) && (cVar2 = FUN_101e2830(iVar3), cVar2 == '\0')) &&
         (iVar3 = (**(code **)(*piVar1 + 0x90))("lelbow"), 0 < iVar3)) {
        FUN_101e2830(iVar3);
      }
      iVar3 = (**(code **)(*piVar1 + 0x90))("rshoulder");
      if (((0 < iVar3) && (cVar2 = FUN_101e2830(iVar3), cVar2 == '\0')) &&
         (iVar3 = (**(code **)(*piVar1 + 0x90))("relbow"), 0 < iVar3)) {
        FUN_101e2830(iVar3);
      }
    }
  }
  return;
}



void FUN_101e38f0(float param_1)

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



void FUN_101e3930(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_102aa8e0();
  if (iVar1 - 6U < 2) {
    FUN_101e2910(param_1,param_2,param_3,param_4,param_5);
    return;
  }
  FUN_1004ad90(param_1,param_2,param_3,param_4,param_5);
  return;
}



undefined4 __thiscall FUN_101e3990(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = param_2;
  if ((param_2 == (int *)0x0) || (cVar1 = (**(code **)(*param_2 + 0x214))(), cVar1 == '\0')) {
    piVar4 = (int *)0x0;
  }
  iVar3 = *param_1;
  param_2 = piVar4;
  if ((iVar3 != -1) && (iVar2 = (**(code **)(*piVar4 + 0x128))(), iVar2 != iVar3)) {
    return 1;
  }
  if (((iVar3 == 3) && (param_1[3] != 6)) &&
     (iVar3 = (**(code **)(*piVar4 + 0x370))(), iVar3 != param_1[3])) {
    return 1;
  }
  cVar1 = (**(code **)(*piVar4 + 0x3d8))();
  if (((cVar1 != '\0') || ((*(byte *)(param_1 + 2) & 1) != 0)) &&
     ((cVar1 = (**(code **)(*piVar4 + 0x3d8))(), cVar1 == '\0' ||
      ((*(byte *)(param_1 + 2) & 2) != 0)))) {
    if (*(char *)((int)piVar4 + 0x8b) != '\0') {
      if ((*(byte *)(param_1 + 1) & 1) != 0) {
        FUN_100608e0(param_1[7],&param_2);
      }
      if (*(char *)((int)piVar4 + 0x8b) != '\0') {
        return 1;
      }
    }
    cVar1 = (**(code **)(*piVar4 + 0x374))();
    if ((cVar1 == '\0') && ((*(byte *)(param_1 + 1) & 2) != 0)) {
      FUN_100608e0(param_1[7],&param_2);
    }
    if (((*(char *)((int)piVar4 + 0x8b) == '\0') &&
        (cVar1 = (**(code **)(*piVar4 + 0x374))(), cVar1 != '\0')) &&
       ((*(byte *)(param_1 + 1) & 4) != 0)) {
      FUN_100608e0(param_1[7],&param_2);
    }
  }
  return 1;
}



void FUN_101e3ab0(void)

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
  
  piVar1 = (int *)FUN_100579a0();
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x230))(local_24);
    uStack_1c = *puVar2;
    uStack_18 = puVar2[1];
    uStack_14 = puVar2[2];
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x234))();
    uStack_10 = *puVar2;
    uStack_c = puVar2[1];
    uStack_8 = puVar2[2];
    FUN_10080040(DAT_10539f14,&uStack_1c);
    FUN_100bd770(&uStack_1c,&uStack_10,0x41a00000,1,0x40a00000);
  }
  return;
}



void FUN_101e3b50(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_2;
  cVar2 = FUN_10058260(param_2);
  if (cVar2 != '\0') {
    FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\ClientTerrorPlayer.cpp"
                 ,0x121,iVar1);
    param_2 = *(int *)(param_1 + 4);
    if (*(int *)(iVar1 + 0x17dc) != param_2) {
      FUN_10016070(&param_2);
    }
    FUN_100992b0();
  }
  return;
}



void __fastcall FUN_101e3bb0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  *param_1 = C_TerrorPlayer::vftable;
  param_1[1] = C_TerrorPlayer::vftable;
  param_1[2] = C_TerrorPlayer::vftable;
  param_1[3] = C_TerrorPlayer::vftable;
  param_1[0x132] = C_TerrorPlayer::vftable;
  param_1[0x510] = C_TerrorPlayer::vftable;
  FUN_10117210("blood_bleedout",1,0xffffffff);
  FUN_10117210("blood_incapacitated",1,0xffffffff);
  if (param_1[0x964] != 0) {
    FUN_10117fe0(param_1[0x964]);
    param_1[0x964] = 0;
  }
  if (param_1[0x965] != 0) {
    FUN_10117fe0(param_1[0x965]);
    param_1[0x965] = 0;
  }
  for (iVar2 = (**(code **)(*DAT_104f319c + 0x208))(); iVar2 != -1;
      iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2)) {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\ClientTerrorPlayer.cpp"
                 ,0x280,iVar2);
    FUN_101ec0e0();
    FUN_100992b0();
  }
  iVar2 = 5;
  do {
    FUN_10115ec0();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (param_1[0x926] != 0) {
    piVar3 = (int *)FUN_1014e0a0();
    (**(code **)(*piVar3 + 0x28))(param_1[0x926]);
    param_1[0x926] = 0;
  }
  if (param_1[0x966] != 0) {
    *(undefined4 *)(param_1[0x966] + 0x18) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  }
  param_1[0x966] = 0;
  if (param_1[0x962] != 0) {
    FUN_1011f160();
  }
  if (param_1[0x961] != 0) {
    FUN_1011f160();
  }
  if (param_1[0x960] != 0) {
    FUN_1011f160();
  }
  if (param_1[0x95f] != 0) {
    FUN_1011f160();
  }
  if (param_1[0x95e] != 0) {
    FUN_1011f160();
  }
  if (param_1[0x95d] != 0) {
    FUN_1011f160();
  }
  if (param_1[0x95c] != 0) {
    FUN_1011f160();
  }
  if (param_1[0x95b] != 0) {
    FUN_1011f160();
  }
  FUN_101d5090();
  param_1[0x6a7] = 0;
  if (-1 < (int)param_1[0x6a6]) {
    if (param_1[0x6a4] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x6a4]);
      param_1[0x6a4] = 0;
    }
    param_1[0x6a5] = 0;
  }
  iVar2 = param_1[0x6a4];
  param_1[0x6a8] = iVar2;
  if (-1 < (int)param_1[0x6a6]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x6a4] = 0;
    }
    param_1[0x6a5] = 0;
  }
  iVar2 = 4;
  do {
    thunk_FUN_10115ec0();
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  iVar2 = 4;
  piVar3 = param_1 + 0x650;
  do {
    piVar4 = piVar3 + -5;
    piVar3[-2] = 0;
    if (-1 < piVar3[-3]) {
      if (*piVar4 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar4);
        *piVar4 = 0;
      }
      piVar3[-4] = 0;
    }
    iVar1 = *piVar4;
    piVar3[-1] = iVar1;
    if (-1 < piVar3[-3]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar4 = 0;
      }
      piVar3[-4] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar2);
  param_1[0x617] = 0;
  if (-1 < (int)param_1[0x616]) {
    if (param_1[0x614] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x614]);
      param_1[0x614] = 0;
    }
    param_1[0x615] = 0;
  }
  iVar2 = param_1[0x614];
  param_1[0x618] = iVar2;
  if (-1 < (int)param_1[0x616]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x614] = 0;
    }
    param_1[0x615] = 0;
  }
  param_1[0x60c] = 0;
  if (-1 < (int)param_1[0x60b]) {
    if (param_1[0x609] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x609]);
      param_1[0x609] = 0;
    }
    param_1[0x60a] = 0;
  }
  iVar2 = param_1[0x609];
  param_1[0x60d] = iVar2;
  if (-1 < (int)param_1[0x60b]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x609] = 0;
    }
    param_1[0x60a] = 0;
  }
  FUN_101b55a0();
  *(undefined2 *)(param_1 + 0x5d2) = 0xffff;
  if (-1 < (int)param_1[0x5d0]) {
    if (param_1[0x5ce] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x5ce]);
      param_1[0x5ce] = 0;
    }
    param_1[0x5cf] = 0;
  }
  *(undefined2 *)((int)param_1 + 0x174a) = 0xffff;
  if (-1 < (int)param_1[0x5d0]) {
    if (param_1[0x5ce] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x5ce]);
      param_1[0x5ce] = 0;
    }
    param_1[0x5cf] = 0;
  }
  FUN_101c08d0();
  return;
}



undefined4 __fastcall FUN_101e3fa0(int param_1)

{
  if (*(float *)(param_1 + 0x2350) == 0.0) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_101e3fc0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1b0c);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101e3fd0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 unaff_EDI;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined4 local_4;
  
  iVar5 = param_1[0x6a2];
  param_1[0x6a2] = 0;
  param_1[0x6a3] = 0;
  cVar1 = FUN_10058260(param_1);
  if (cVar1 == '\0') {
    return;
  }
  if (*(char *)((int)param_1 + 0x8b) != '\0') {
    return;
  }
  local_4 = 0x42c00000;
  iVar2 = 0;
  if ((_DAT_105392ec & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uVar6 = local_4;
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_105392f4) != 0) {
    iVar2 = 0;
    if ((_DAT_10539364 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar6 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_1053936c);
  }
  uStack_5 = 0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x3c4))(uVar6,0x42c00000,&uStack_5);
  if (((char)((uint)unaff_EDI >> 0x18) == '\0') || (piVar3 == (int *)0x0)) {
    if ((param_1[0x6a2] != iVar5) &&
       (piVar4 = (int *)(**(code **)(*DAT_104f31e8 + 0x18))("use_target",0), piVar4 != (int *)0x0))
    {
      (**(code **)(*piVar4 + 0x30))("classname",&DAT_10372001);
      (**(code **)(*piVar4 + 0x28))("targetid",0);
      (**(code **)(*DAT_104f31e8 + 0x20))(piVar4);
    }
  }
  else {
    iVar2 = (**(code **)(piVar3[2] + 0x24))();
    param_1[0x6a2] = iVar2;
    if ((iVar2 != iVar5) &&
       (piVar4 = (int *)(**(code **)(*DAT_104f31e8 + 0x18))("use_target",0), piVar4 != (int *)0x0))
    {
      iVar2 = FUN_10040ff0();
      iVar5 = FUN_102c4e90(iVar2,&DAT_1038aae4);
      if (iVar5 != 0) {
        iVar2 = iVar5 + 1;
      }
      (**(code **)(*piVar4 + 0x30))("classname",iVar2);
      iVar5 = *piVar4;
      uVar6 = (**(code **)(piVar3[2] + 0x24))();
      (**(code **)(iVar5 + 0x28))("targetid",uVar6);
      iVar5 = *piVar4;
      uVar7 = (**(code **)(*piVar3 + 0xd4))();
      (**(code **)(iVar5 + 0x24))("isprop",uVar7 >> 0xd & 0xffffff01);
      (**(code **)(*DAT_104f31e8 + 0x20))(piVar4);
    }
  }
  iVar5 = 0;
  if ((_DAT_105392ec & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar5 + 3) * 0x10 + DAT_105392f4) == 0) ||
     ((piVar3 != (int *)0x0 && (cVar1 = (**(code **)(*piVar3 + 0x214))(), cVar1 != '\0')))) {
    piVar3 = (int *)0x0;
  }
  iVar5 = (**(code **)(*param_1 + 0x128))();
  if (iVar5 != 2) {
    piVar4 = (int *)0x0;
    cVar1 = FUN_101dcca0(5);
    if (cVar1 == '\0') goto LAB_101e425c;
    piVar3 = (int *)FUN_101de380();
  }
  piVar4 = (int *)0x0;
  if (((piVar3 != (int *)0x0) &&
      (piVar4 = (int *)(**(code **)(*piVar3 + 0x14c))(), piVar4 != (int *)0x0)) &&
     ((uVar7 = (**(code **)(*piVar4 + 0x148))(param_1), uVar7 < 2 ||
      (cVar1 = (**(code **)(*piVar4 + 0x150))(), cVar1 == '\0')))) {
    piVar4 = (int *)0x0;
  }
LAB_101e425c:
  iVar5 = param_1[0x6a7];
joined_r0x101e4265:
  iVar5 = iVar5 + -1;
  if (iVar5 < 0) {
    if (piVar4 != (int *)0x0) {
      iVar5 = (**(code **)(piVar4[2] + 0x24))();
      param_1[0x6a3] = iVar5;
      (**(code **)(*piVar4 + 8))();
      iVar5 = FUN_1001a970((int)register0x00000010 + -0x10);
      if (iVar5 < 0) {
        FUN_100150a0(0x100);
        (**(code **)(*piVar4 + 8))();
        FUN_100608e0(param_1[0x6a7],(int)register0x00000010 + -0x10);
      }
    }
    return;
  }
  uVar7 = *(uint *)(param_1[0x6a4] + iVar5 * 4);
  if (((uVar7 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4) + 4) == uVar7 >> 0xc)) &&
     (piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4), piVar3 != (int *)0x0))
  goto code_r0x101e42a9;
  goto LAB_101e42b4;
code_r0x101e42a9:
  if (piVar3 != piVar4) {
    piVar3[0x1c] = piVar3[0x1c] & 0xfffffeff;
LAB_101e42b4:
    if (0 < param_1[0x6a7]) {
      *(undefined4 *)(param_1[0x6a4] + iVar5 * 4) =
           *(undefined4 *)(param_1[0x6a4] + -4 + param_1[0x6a7] * 4);
      param_1[0x6a7] = param_1[0x6a7] + -1;
    }
  }
  goto joined_r0x101e4265;
}



undefined4 __thiscall FUN_101e4350(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 local_8 [2];
  
  cVar1 = FUN_1015b670();
  if (cVar1 == '\0') {
    return param_2;
  }
  local_8[0] = param_2;
  uVar2 = FUN_101b54a0(local_8);
  if ((uVar2 & 0xffff) == 0xffff) {
    return param_2;
  }
  return *(undefined4 *)((uVar2 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x1738));
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101e43b0(int *param_1)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  int *piVar8;
  float10 fVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  float fStack_5c;
  float afStack_58 [4];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float afStack_34 [3];
  undefined1 auStack_28 [40];
  
  if (param_1[0x1ce] != -1) {
    (**(code **)(*param_1 + 0x2cc))(0);
  }
  cVar4 = FUN_101fde80();
  if (cVar4 != '\0') {
    iVar5 = FUN_10034b10(param_1[0x1ce]);
    param_1[0x5cb] = iVar5;
  }
  piVar8 = (int *)0x0;
  iVar5 = 0;
  bVar2 = true;
  if ((_DAT_1053979c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (0 < *(int *)((iVar5 + 3) * 0x10 + DAT_105397a4)) {
    iVar5 = 0;
    if ((_DAT_1053979c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    piVar8 = (int *)FUN_1015b0a0(*(undefined4 *)((iVar5 + 3) * 0x10 + DAT_105397a4));
    if ((piVar8 == (int *)0x0) || (cVar4 = (**(code **)(*piVar8 + 0x214))(), cVar4 == '\0')) {
      piVar8 = (int *)0x0;
    }
    bVar2 = false;
  }
  FUN_1001a030(&fStack_40,0,0);
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x230))(afStack_34);
    pfVar6 = (float *)(**(code **)(*param_1 + 0x230))(&fStack_5c);
    afStack_58[1] = fStack_3c - *pfVar6;
    afStack_58[2] = fStack_38 - pfVar6[1];
    afStack_58[3] = afStack_34[0] - pfVar6[2];
    (*(code *)PTR_FUN_104d4da8)();
    if ((fStack_40 * afStack_58[3] + fStack_38 * fStack_44 + fStack_3c * fStack_48 < 0.8) && (bVar2)
       ) {
      piVar8 = (int *)0x0;
    }
  }
  cVar4 = FUN_10058260(param_1);
  if (cVar4 == '\0') {
    afStack_58[0] = (float)param_1[0x55e];
    afStack_58[1] = (float)param_1[0x55f];
    afStack_58[2] = (float)param_1[0x560];
  }
  else {
    FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\ClientTerrorPlayer.cpp"
                 ,0xe6d,param_1);
    pfVar6 = (float *)(**(code **)(*param_1 + 0x234))();
    afStack_58[0] = *pfVar6;
    afStack_58[1] = pfVar6[1];
    afStack_58[2] = pfVar6[2];
    FUN_100992b0();
  }
  if (piVar8 == (int *)0x0) {
    afStack_34[0] = fStack_40 * 1000.0;
    afStack_34[1] = fStack_3c * 1000.0;
    afStack_34[2] = fStack_38 * 1000.0;
    pfVar6 = (float *)(**(code **)(*param_1 + 0x230))(auStack_28);
    fVar1 = pfVar6[1];
    fVar3 = pfVar6[2] + afStack_34[1];
    param_1[0x210] = (int)(*pfVar6 + fStack_38);
    param_1[0x211] = (int)(fVar1 + afStack_34[0]);
  }
  else {
    if (bVar2) {
      FUN_102bbed0(afStack_58 + 3,afStack_34);
      iVar5 = 0;
      do {
        fVar9 = (float10)FUN_102be2f0(*(undefined4 *)((int)afStack_34 + iVar5));
        *(float *)((int)afStack_34 + iVar5) = (float)fVar9;
        fVar9 = (float10)FUN_102be2f0(*(float *)((int)afStack_58 + iVar5) * 0.0);
        fStack_5c = (float)fVar9;
        fVar9 = (float10)FUN_102be2f0(*(undefined4 *)((int)afStack_34 + iVar5));
        fVar9 = (float10)FUN_102be2f0((float)(fVar9 + (float10)fStack_5c));
        *(float *)((int)afStack_58 + iVar5) = (float)fVar9;
        iVar5 = iVar5 + 4;
      } while (iVar5 < 0xc);
    }
    piVar8 = (int *)(**(code **)(*piVar8 + 0x230))(afStack_34);
    param_1[0x210] = *piVar8;
    param_1[0x211] = piVar8[1];
    iVar5 = 0;
    param_1[0x212] = piVar8[2];
    if ((_DAT_10539814 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar3 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_1053981c) + (float)param_1[0x212];
  }
  param_1[0x212] = (int)fVar3;
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1[0x516] + 4) + 4) + 4 + param_1[0x516]) + 8))
            (afStack_58[0],fStack_5c);
  if (param_1[0x1ce] != -1) {
    (**(code **)(*param_1 + 0x17c))(1);
  }
  for (iVar5 = (**(code **)(*DAT_104f319c + 0x208))(); iVar5 != -1;
      iVar5 = (**(code **)(*DAT_104f319c + 0x20c))(iVar5)) {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\ClientTerrorPlayer.cpp"
                 ,0xea4,iVar5);
    FUN_101ec170();
    FUN_100992b0();
  }
  iVar5 = (**(code **)(*param_1 + 0x128))();
  if (iVar5 == 2) {
    FUN_101e2b60();
  }
  else {
    iVar5 = (**(code **)(*param_1 + 0x128))();
    if (iVar5 == 3) {
      FUN_101e3600();
    }
  }
  iVar5 = FUN_101ee990();
  if (iVar5 != 0) {
    uVar13 = 0;
    pTVar12 = &C_TerrorViewModel::RTTI_Type_Descriptor;
    pTVar11 = &C_BaseViewModel::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar7 = FUN_1005b060(*(undefined4 *)(iVar5 + 0x7dc));
    iVar5 = ___RTDynamicCast(uVar7,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar5 != 0) {
      FUN_10200d20();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101e47a0(int *param_1)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  undefined4 uVar11;
  float *unaff_ESI;
  float10 fVar12;
  float10 fVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  int *piStack_4c;
  int *apiStack_48 [3];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float afStack_18 [6];
  
  iVar6 = (**(code **)(*DAT_104f319c + 0x1f0))();
  piVar7 = (int *)FUN_101bc310();
  if ((piVar7 == (int *)0x0) || (iVar8 = (**(code **)(*piVar7 + 0x128))(), iVar8 == 1)) {
    piVar7 = (int *)FUN_101db4c0();
  }
  if (piVar7 == (int *)0x0) {
    param_1[(iVar6 + 0x254) * 4] = 0;
    *(undefined1 *)(param_1 + iVar6 * 4 + 0x951) = 0;
    return;
  }
  cVar3 = (**(code **)(*piVar7 + 0x39c))();
  if (cVar3 != '\0') {
    param_1[(iVar6 + 0x254) * 4] = 0;
    *(undefined1 *)(param_1 + iVar6 * 4 + 0x951) = 0;
    return;
  }
  if (*(char *)((int)piVar7 + 0x8b) != '\0') {
    FUN_100579a0();
    cVar3 = FUN_101dcca0(2);
    if ((cVar3 == '\0') || (cVar3 = FUN_101ddd40(), cVar3 == '\0')) {
      param_1[(iVar6 + 0x254) * 4] = 0;
      *(undefined1 *)(param_1 + iVar6 * 4 + 0x951) = 0;
      return;
    }
  }
  *(undefined1 *)((int)param_1 + iVar6 * 0x10 + 0x2545) = 0;
  cVar3 = (**(code **)(param_1[2] + 0x20))();
  if (cVar3 != '\0') {
LAB_101e48cb:
    *(undefined1 *)(param_1 + iVar6 * 4 + 0x951) = 0;
    param_1[(iVar6 + 0x254) * 4] = 0;
    return;
  }
  apiStack_48[0] = (int *)FUN_101dae80();
  if (apiStack_48[0] == (int *)0x0) {
    apiStack_48[0] = param_1;
  }
  if ((*(char *)((int)param_1 + 0x8b) != '\0') &&
     (cVar3 = (**(code **)(*apiStack_48[0] + 0x214))(), cVar3 != '\0')) goto LAB_101e48cb;
  FUN_100579a0();
  cVar3 = FUN_101dcca0(2);
  if ((cVar3 != '\0') && (cVar3 = FUN_101ddd40(), cVar3 != '\0')) {
LAB_101e49ee:
    param_1[(iVar6 + 0x254) * 4] = 0x3f800000;
    *(undefined1 *)(param_1 + iVar6 * 4 + 0x951) = 0;
    return;
  }
  pfVar9 = (float *)FUN_101645f0();
  fStack_2c = *pfVar9;
  fStack_28 = pfVar9[1];
  fStack_24 = pfVar9[2];
  pfVar9 = (float *)FUN_10164630();
  fStack_20 = *pfVar9;
  fStack_1c = pfVar9[1];
  afStack_18[0] = pfVar9[2];
  cVar3 = (char)((uint)(afStack_18 + 1) >> 0x18);
  pfVar9 = (float *)(**(code **)(*apiStack_48[0] + 0x230))();
  fStack_3c = *pfVar9 - fStack_30;
  fStack_38 = pfVar9[1] - fStack_2c;
  fStack_34 = pfVar9[2] - fStack_28;
  (*(code *)PTR_FUN_104d4da8)();
  if (fStack_3c * fStack_24 + fStack_20 * fStack_38 + fStack_1c * fStack_34 < 0.45) {
    param_1[(iVar6 + 0x254) * 4] = 0;
    *(undefined1 *)(param_1 + iVar6 * 4 + 0x951) = 0;
    cVar3 = FUN_101c6950();
    if (cVar3 == '\0') {
      FUN_101c6a80();
      return;
    }
    return;
  }
  if ((*(char *)((int)param_1 + 0x8b) != '\0') &&
     (cVar4 = (**(code **)(*piStack_4c + 0x214))(), cVar4 == '\0')) goto LAB_101e49ee;
  iVar8 = (**(code **)(*piVar7 + 0x128))();
  if (iVar8 == 3) {
    iVar8 = (**(code **)(*param_1 + 0x128))();
    if (iVar8 != 2) {
      cVar3 = FUN_101dcca0(5);
      if (cVar3 != '\0') {
        *(undefined1 *)(param_1 + iVar6 * 4 + 0x951) = 1;
        param_1[(iVar6 + 0x254) * 4] = 0x3f800000;
        return;
      }
      goto LAB_101e48cb;
    }
    afStack_18[0] = 0.0;
    afStack_18[1] = 0.0;
    afStack_18[2] = 0.0;
    afStack_18[3] = 0.0;
    afStack_18[4] = 0.0;
    cVar3 = FUN_101dcca0(1);
    if (((cVar3 != '\0') || (cVar3 = FUN_101dcca0(2), cVar3 != '\0')) &&
       (iVar8 = FUN_101dccd0(), iVar8 != 0)) {
      piVar10 = (int *)FUN_101dccd0();
      cVar3 = (**(code **)(*piVar10 + 0x2cc))(afStack_18);
      if ((cVar3 != '\0') &&
         (apiStack_48[0] = param_1, iVar8 = FUN_100e1e60(apiStack_48), iVar8 != -1)) {
        fVar12 = (float10)1;
        *(undefined1 *)(param_1 + iVar6 * 4 + 0x951) = 1;
        goto LAB_101e4ad7;
      }
    }
    uVar5 = (**(code **)(*piVar7 + 0x354))(param_1,0);
    *(undefined1 *)((int)param_1 + iVar6 * 0x10 + 0x2545) = uVar5;
    fVar12 = (float10)FUN_101de5f0();
    fVar12 = fVar12 * (float10)0.003921569;
    *(undefined1 *)(param_1 + iVar6 * 4 + 0x951) = 0;
LAB_101e4ad7:
    param_1[(iVar6 + 0x254) * 4] = (int)(float)fVar12;
    FUN_101499e0();
    return;
  }
  param_1[(iVar6 + 0x254) * 4] = 0;
  *(undefined1 *)(param_1 + iVar6 * 4 + 0x951) = 0;
  cVar4 = FUN_10057d00();
  if ((cVar4 != '\0') && (piVar7 != param_1)) {
    *(undefined1 *)(param_1 + iVar6 * 4 + 0x951) = 1;
    param_1[(iVar6 + 0x254) * 4] = 0x3f800000;
    return;
  }
  cVar4 = (**(code **)(*piVar7 + 0x354))(param_1,1);
  *(char *)((int)param_1 + iVar6 * 0x10 + 0x2545) = cVar4;
  if (cVar4 == '\0') {
    cVar4 = FUN_101c6950();
    if (cVar4 == '\0') {
      FUN_101c6a80();
    }
    *unaff_ESI = 1.0;
    iVar6 = 0;
    apiStack_48[0] = (int *)0x3f800000;
    if ((_DAT_10538af4 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar15 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10538afc);
    fVar12 = (float10)FUN_101c6970();
    if ((float10)fVar15 <= fVar12) {
      iVar6 = 0;
      if ((_DAT_10538af4 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar15 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10538afc);
      iVar6 = 0;
      if ((_DAT_10538b6c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar16 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10538b74);
      fVar12 = (float10)FUN_101c6970();
      if ((float10)fVar16 + (float10)fVar15 <= fVar12) {
        fVar12 = (float10)(float)apiStack_48[0];
      }
      else {
        iVar6 = 0;
        if ((_DAT_10538af4 & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar15 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10538afc);
        iVar6 = 0;
        if ((_DAT_10538b6c & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar16 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10538b74);
        fVar12 = (float10)FUN_101c6970();
        fVar12 = fVar12 - (float10)fVar15 / (float10)fVar16;
      }
    }
    else {
      fVar12 = (float10)0;
    }
    *unaff_ESI = (float)(fVar12 * (float10)*unaff_ESI);
  }
  else {
    FUN_101e29b0();
  }
  cVar4 = FUN_10057d00();
  if ((((cVar4 == '\0') && (cVar4 = FUN_1014b930(), cVar4 == '\0')) &&
      (cVar4 = FUN_101c7350(), cVar4 == '\0')) &&
     (((char)param_1[0x8c5] == '\0' && ((char)param_1[0x6b0] == '\0')))) {
    cVar4 = FUN_101ddd40();
    bVar2 = false;
    if (cVar4 == '\0') goto LAB_101e4d13;
  }
  bVar2 = true;
LAB_101e4d13:
  iVar6 = 0;
  if ((_DAT_105395bc & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar6 + 3) * 0x10 + DAT_105395c4) != 0) || (bVar2)) {
    uVar11 = (**(code **)(*param_1 + 0x230))(&fStack_20);
    pfVar9 = &fStack_30;
    pfVar14 = &fStack_3c;
    (**(code **)(*piVar7 + 0x230))(pfVar14,pfVar9,uVar11);
    FUN_1000cc00(pfVar14,pfVar9);
    fVar12 = (float10)FUN_10018210();
    fVar15 = (float)fVar12;
    fVar12 = (float10)FUN_1001a720();
    fVar12 = fVar12 * (float10)fVar15;
    iVar6 = 0;
    fVar15 = (float)fVar12;
    fVar16 = 0.0;
    if ((_DAT_105394cc & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      fVar12 = (float10)fVar15;
    }
    fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_105394d4);
    iVar6 = 0;
    if ((_DAT_10539544 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      fVar12 = (float10)fVar15;
    }
    fVar13 = (float10)fVar1;
    if (cVar3 != '\0') {
      fVar16 = 0.1;
      fVar13 = (float10)50.0;
    }
    if ((NAN(fVar12) || NAN(fVar13)) || fVar12 < fVar13 == (fVar12 == fVar13)) {
      if (fVar12 < (float10)*(float *)(iVar6 * 0x10 + 0x2c + DAT_1053954c)) {
        if ((_DAT_10539454 & 0x200) != 0) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar12 = (float10)FUN_10324df0();
        fVar12 = fVar12 * ((float10)1 - (float10)fVar16) + (float10)fVar16;
      }
      else {
        fVar12 = (float10)1;
      }
    }
    else {
      fVar12 = (float10)0;
    }
    iVar6 = 0;
    fVar15 = (float)fVar12;
    if ((_DAT_10538be4 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      fVar12 = (float10)fVar15;
    }
    if ((float10)*(float *)(iVar6 * 0x10 + 0x2c + DAT_10538bec) * (float10)1.5 < fVar12) {
      iVar6 = 0;
      if ((_DAT_10538be4 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar12 = (float10)*(float *)(iVar6 * 0x10 + 0x2c + DAT_10538bec) * (float10)1.5;
    }
    if (fVar12 < (float10)*unaff_ESI) {
      fVar12 = (float10)*unaff_ESI;
    }
    *unaff_ESI = (float)fVar12;
  }
  return;
}



undefined4 FUN_101e4f10(void)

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
         (cVar1 = FUN_101e3990(piVar2), cVar1 == '\0')) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return 1;
}



void __thiscall FUN_101e4f90(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  
  fVar1 = *(float *)(param_1 + 0x16a4);
  iVar2 = *(int *)(param_1 + 0x1688);
  bVar3 = *(float *)(param_1 + 0x16d4) != fVar1;
  if (iVar2 == *(int *)(param_1 + 0x16bc)) {
    if (bVar3) {
LAB_101e4fba:
      FUN_101e29d0(1,iVar2,fVar1);
    }
  }
  else {
    if (bVar3) goto LAB_101e4fba;
    FUN_101e29d0(1,iVar2,0);
  }
  fVar1 = *(float *)(param_1 + 0x16a8);
  iVar2 = *(int *)(param_1 + 0x168c);
  bVar3 = *(float *)(param_1 + 0x16d8) != fVar1;
  if (iVar2 == *(int *)(param_1 + 0x16c0)) {
    if (bVar3) {
LAB_101e5008:
      FUN_101e29d0(3,iVar2,fVar1);
    }
  }
  else {
    if (bVar3) goto LAB_101e5008;
    FUN_101e29d0(3,iVar2,0);
  }
  fVar1 = *(float *)(param_1 + 0x16ac);
  iVar2 = *(int *)(param_1 + 0x1690);
  bVar3 = *(float *)(param_1 + 0x16dc) != fVar1;
  if (iVar2 == *(int *)(param_1 + 0x16c4)) {
    if (bVar3) {
LAB_101e5056:
      FUN_101e29d0(4,iVar2,fVar1);
    }
  }
  else {
    if (bVar3) goto LAB_101e5056;
    FUN_101e29d0(4,iVar2,0);
  }
  fVar1 = *(float *)(param_1 + 0x16b0);
  iVar2 = *(int *)(param_1 + 0x1694);
  bVar3 = *(float *)(param_1 + 0x16e0) != fVar1;
  if (iVar2 == *(int *)(param_1 + 0x16c8)) {
    if (bVar3) {
LAB_101e50a4:
      FUN_101e29d0(5,iVar2,fVar1);
    }
  }
  else {
    if (bVar3) goto LAB_101e50a4;
    FUN_101e29d0(5,iVar2,0);
  }
  fVar1 = *(float *)(param_1 + 0x16b4);
  iVar2 = *(int *)(param_1 + 0x1698);
  bVar3 = *(float *)(param_1 + 0x16e4) == fVar1;
  if (iVar2 == *(int *)(param_1 + 0x16cc)) {
    if (bVar3) goto LAB_101e511d;
  }
  else if (bVar3) {
    FUN_101e29d0(6,iVar2,0);
    goto LAB_101e511d;
  }
  FUN_101e29d0(6,iVar2,fVar1);
LAB_101e511d:
  fVar1 = *(float *)(param_1 + 0x16b8);
  iVar2 = *(int *)(param_1 + 0x169c);
  bVar3 = *(float *)(param_1 + 0x16e8) == fVar1;
  if (iVar2 == *(int *)(param_1 + 0x16d0)) {
    if (bVar3) {
      FUN_101bc290(param_2);
      return;
    }
  }
  else if (bVar3) {
    FUN_101e29d0(7,iVar2,0);
    FUN_101bc290(param_2);
    return;
  }
  FUN_101e29d0(7,iVar2,fVar1);
  FUN_101bc290(param_2);
  return;
}



void FUN_101e51a0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return;
  }
  uVar1 = FUN_101e4350(*(undefined4 *)(param_1 + 4));
  *param_3 = uVar1;
  FUN_10030200();
  FUN_10046070();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101e51d0(void)

{
  if ((_DAT_1053cbec & 1) == 0) {
    _DAT_1053cbec = _DAT_1053cbec | 1;
    FUN_100c78d0(&DAT_1053af90,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1053afcc,"baseclass",0,0,PTR_DAT_104b9dd0,&LAB_100c7870);
    FUN_100c7730(&DAT_1053b008,"terrorlocaldata",0,0,&DAT_1053a03c,&LAB_100c7870);
    FUN_100c7640(&DAT_1053b044,"m_mainSequenceStartTime",0x1688,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1053b080,"m_nSequence",0x738,4,0,FUN_101e51a0);
    FUN_100c78d0(&DAT_1053b0bc,"m_grenadeLayerSequence",0x169c,4,0,0);
    FUN_100c78d0(&DAT_1053b0f8,"m_fireLayerSequence",0x1690,4,0,0);
    FUN_100c78d0(&DAT_1053b134,"m_flinchLayerSequence",0x16a0,4,0,0);
    FUN_100c78d0(&DAT_1053b170,"m_fidgetLayerSequence",0x16a4,4,0,0);
    FUN_100c78d0(&DAT_1053b1ac,"m_reloadLayerSequence",0x1694,4,0,0);
    FUN_100c78d0(&DAT_1053b1e8,"m_reloadAltLayerSequence",0x1698,4,0,0);
    FUN_100c78d0(&DAT_1053b224,"m_reloadLayerNumShells",0x16a8,4,0,0);
    FUN_100c7640(&DAT_1053b260,"m_grenadeLayerStartTime",0x16b8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1053b29c,"m_fireLayerStartTime",0x16ac,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1053b2d8,"m_flinchLayerStartTime",0x16bc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1053b314,"m_fidgetLayerStartTime",0x16c0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1053b350,"m_reloadLayerStartTime",0x16b0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1053b38c,"m_reloadAltLayerStartTime",0x16b4,4,0,FUN_100c77d0);
    FUN_10144f50(&DAT_1053b3c8,"m_hasVisibleThreats",0x1755,1);
    FUN_100c78d0(&DAT_1053b404,"m_skill",0x171c,4,0,0);
    FUN_100c7640(&DAT_1053b440,"m_burnPercent",0x1724,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1053b47c,"m_bbqPercent",0x1728,4,0,FUN_100c77d0);
    FUN_10144f50(&DAT_1053b4b8,"m_holdingObject",0x1ae4,1);
    FUN_100c7640(&DAT_1053b4f4,"m_healthBuffer",0x1ae8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1053b530,"m_healthBufferTime",0x1aec,4,0,FUN_100c77d0);
    FUN_10144f50(&DAT_1053b56c,"m_isGoingToDie",0x1af0,1);
    FUN_100c7640(&DAT_1053b5a8,"m_noiseLevel",0x1af4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1053b5e4,"m_noiseLevelTime",0x1af8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1053b620,"m_bloodyHandsPercent",0x1afc,4,0,FUN_100c77d0);
    FUN_100c7730(&DAT_1053b65c,"m_suicideCountdown",0x1a7c,0,&DAT_1051d5b4,&LAB_100c7870);
    FUN_100c7730(&DAT_1053b698,"m_itTimer",0x1b00,0,&DAT_1051d5b4,&LAB_100c7870);
    FUN_100c78d0(&DAT_1053b6d4,"m_survivorCharacter",0x17d4,4,0,0);
    FUN_100c78d0(&DAT_1053b710,"m_zombieClass",0x17d8,4,0,0);
    FUN_100c78d0(&DAT_1053b74c,"m_zombieState",0x17dc,4,0,FUN_101e3b50);
    FUN_10144f50(&DAT_1053b788,"m_isIncapacitated",0x19e5,1);
    FUN_10144f50(&DAT_1053b7c4,"m_isCalm",0x19f5,1);
    FUN_10144f20(&DAT_1053b800,"m_healOwner",0x1714,4,FUN_10145000);
    FUN_10144f20(&DAT_1053b83c,"m_healTarget",0x1718,4,FUN_10145000);
    FUN_10144f20(&DAT_1053b878,"m_reviveOwner",0x1ac4,4,FUN_10145000);
    FUN_10144f20(&DAT_1053b8b4,"m_reviveTarget",0x1ac8,4,FUN_10145000);
    FUN_10144f20(&DAT_1053b8f0,"m_tongueVictim",0x1aa4,4,FUN_10145000);
    FUN_10144f20(&DAT_1053b92c,"m_tongueOwner",0x1aa8,4,FUN_10145000);
    FUN_100c7730(&DAT_1053b968,"m_tongueVictimTimer",0x1aac,0,&DAT_1051d344,&LAB_100c7870);
    FUN_100c7690(&DAT_1053b9a4,"m_initialTonguePullDir",0x1ab4,0xc,0,FUN_100c77e0);
    FUN_10144f50(&DAT_1053b9e0,"m_isHangingFromTongue",0x1ac0,1);
    FUN_10144f50(&DAT_1053ba1c,"m_reachedTongueOwner",0x1ac1,1);
    FUN_10144f50(&DAT_1053ba58,"m_isProneTongueDrag",0x1ac2,1);
    FUN_10144f20(&DAT_1053ba94,"m_positionEntity",0x1ad4,4,FUN_10145000);
    FUN_10144f20(&DAT_1053bad0,"m_customAbility",0x1ae0,4,FUN_10145000);
    FUN_100c78d0(&DAT_1053bb0c,"m_checkpointAwardCounts[0]",0x1b10,4,0,0);
    FUN_100c7780(&DAT_1053bb48,0x99,4,"m_checkpointAwardCounts",0);
    FUN_100c78d0(&DAT_1053bb84,"m_missionAwardCounts[0]",0x1d74,4,0,0);
    FUN_100c7780(&DAT_1053bbc0,0x99,4,"m_missionAwardCounts",0);
    FUN_100c78d0(&DAT_1053bbfc,"m_lifetimeAwardCounts[0]",0x1fd8,4,0,0);
    FUN_100c7780(&DAT_1053bc38,0x99,4,"m_lifetimeAwardCounts",0);
    FUN_100c78d0(&DAT_1053bc74,"m_checkpointZombieKills[0]",0x223c,4,0,0);
    FUN_100c7780(&DAT_1053bcb0,6,4,"m_checkpointZombieKills",0);
    FUN_100c78d0(&DAT_1053bcec,"m_missionZombieKills[0]",0x2254,4,0,0);
    FUN_100c7780(&DAT_1053bd28,6,4,"m_missionZombieKills",0);
    FUN_100c78d0(&DAT_1053bd64,"m_lifetimeZombieKills[0]",0x226c,4,0,0);
    FUN_100c7780(&DAT_1053bda0,6,4,"m_lifetimeZombieKills",0);
    FUN_100c78d0(&DAT_1053bddc,"m_checkpointSurvivorDamage",0x2284,4,0,0);
    FUN_100c78d0(&DAT_1053be18,"m_missionSurvivorDamage",0x2288,4,0,0);
    FUN_100c78d0(&DAT_1053be54,"m_classSpawnCount[0]",0x228c,4,0,0);
    FUN_100c7780(&DAT_1053be90,6,4,"m_classSpawnCount",0);
    FUN_100c78d0(&DAT_1053becc,"m_iMaxHealth",0x1b0c,4,0,0);
    FUN_100c7640(&DAT_1053bf08,"m_aliveZombieTime[0]",0x22a4,4,0,FUN_100c77d0);
    FUN_100c7780(&DAT_1053bf44,6,4,"m_aliveZombieTime",0);
    FUN_100c7640(&DAT_1053bf80,"m_aliveSurvivorTime",0x22bc,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1053bfbc,"m_totalCheckpointsAsSurvivor",0x22c0,4,0,0);
    FUN_100c78d0(&DAT_1053bff8,"m_totalCheckpointsAsZombie",0x22c4,4,0,0);
    FUN_100c78d0(&DAT_1053c034,"m_missionsStartedAsSurvivor",0x22c8,4,0,0);
    FUN_100c78d0(&DAT_1053c070,"m_missionsStartedAsZombie",0x22cc,4,0,0);
    FUN_100c78d0(&DAT_1053c0ac,"m_missionsWon",0x22d0,4,0,0);
    FUN_100c78d0(&DAT_1053c0e8,"m_missionsLost",0x22d4,4,0,0);
    FUN_100c7640(&DAT_1053c124,"m_jumpSupressedUntil",0x22d8,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1053c160,"m_checkpointMedkitsUsed",0x22dc,4,0,0);
    FUN_100c78d0(&DAT_1053c19c,"m_checkpointPillsUsed",0x22e0,4,0,0);
    FUN_100c78d0(&DAT_1053c1d8,"m_missionMedkitsUsed",0x22e4,4,0,0);
    FUN_100c78d0(&DAT_1053c214,"m_missionPillsUsed",0x22e8,4,0,0);
    FUN_100c78d0(&DAT_1053c250,"m_checkpointDamageTaken",0x22ec,4,0,0);
    FUN_100c78d0(&DAT_1053c28c,"m_checkpointReviveOtherCount",0x22f0,4,0,0);
    FUN_100c78d0(&DAT_1053c2c8,"m_checkpointFirstAidShared",0x22f4,4,0,0);
    FUN_100c78d0(&DAT_1053c304,"m_checkpointIncaps",0x22f8,4,0,0);
    FUN_100c78d0(&DAT_1053c340,"m_checkpointDamageToTank",0x22fc,4,0,0);
    FUN_100c78d0(&DAT_1053c37c,"m_checkpointDamageToWitch",0x2300,4,0,0);
    FUN_100c78d0(&DAT_1053c3b8,"m_checkpointHeadshots",0x2304,4,0,0);
    FUN_10144f50(&DAT_1053c3f4,"m_isHangingFromLedge",0x2314,1);
    FUN_10144f50(&DAT_1053c430,"m_isFallingFromLedge",0x2315,1);
    FUN_100c7730(&DAT_1053c46c,"m_hangTimer",0x2318,0,&DAT_1051d344,&LAB_100c7870);
    FUN_100c7690(&DAT_1053c4a8,"m_hangAirPos",0x2320,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1053c4e4,"m_hangPos",0x232c,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1053c520,"m_hangStandPos",0x2338,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1053c55c,"m_hangNormal",0x2344,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1053c598,"m_frustration",0x2394,4,0,0);
    FUN_100c78d0(&DAT_1053c5d4,"m_clientIntensity",0x19fc,4,0,0);
    FUN_10144f20(&DAT_1053c610,"m_pounceVictim",0x2480,4,FUN_10145000);
    FUN_10144f20(&DAT_1053c64c,"m_pounceAttacker",0x2484,4,FUN_10145000);
    FUN_100c78d0(&DAT_1053c688,"m_knockdownReason",0x24a0,4,0,0);
    FUN_100c7730(&DAT_1053c6c4,"m_knockdownTimer",0x24a4,0,&DAT_1051d344,&LAB_100c7870);
    FUN_100c7730(&DAT_1053c700,"m_staggerTimer",0x1784,0,&DAT_1051d5b4,&LAB_100c7870);
    FUN_100c7690(&DAT_1053c73c,"m_staggerStart",0x1790,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1053c778,"m_staggerDir",0x179c,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_1053c7b4,"m_staggerDist",0x17a8,4,0,FUN_100c77d0);
    FUN_100c7730(&DAT_1053c7f0,"m_tugTimer",0x17ac,0,&DAT_1051d5b4,&LAB_100c7870);
    FUN_100c7690(&DAT_1053c82c,"m_tugStart",0x17b8,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1053c868,"m_tugDir",0x17c4,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_1053c8a4,"m_tugDist",0x17d0,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1053c8e0,"m_currentReviveCount",0x19f8,4,0,0);
    FUN_100c7640(&DAT_1053c91c,"m_overriddenRenderYaw",0x1780,4,0,FUN_100c77d0);
    FUN_100c7730(&DAT_1053c958,"m_music",0x2398,0,&DAT_10538210,&LAB_100c7870);
    FUN_10144f50(&DAT_1053c994,"m_usingMinigun",0x19f6,1);
    FUN_10144f50(&DAT_1053c9d0,"m_isGhost",0x17e2,1);
    FUN_10144f20(&DAT_1053ca0c,"m_vocalizationSubject",0x1764,4,FUN_10145000);
    FUN_100c7730(&DAT_1053ca48,"m_vocalizationSubjectTimer",0x1768,0,&DAT_1051d5b4,&LAB_100c7870);
    FUN_100c7690(&DAT_1053ca84,"m_pounceStartPosition",0x248c,0xc,0,FUN_100c77e0);
    FUN_10144f50(&DAT_1053cac0,"m_isAttemptingToPounce",0x2488,1);
    FUN_100c7640(&DAT_1053cafc,"m_vomitStart",0x2524,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1053cb38,"m_vomitFadeStart",0x252c,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1053cb74,"m_salivaStart",0x2530,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1053cbb0,"m_upgradeBitVec",0x259c,4,0,0);
  }
  FUN_100c7610(&DAT_1053afcc,0x78,"DT_TerrorPlayer");
  return 1;
}



undefined4 * __fastcall FUN_101e5f20(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_c;
  int local_8 [2];
  
  FUN_101bf3a0();
  local_8[0] = -0x40800000;
  *param_1 = C_TerrorPlayer::vftable;
  param_1[1] = C_TerrorPlayer::vftable;
  param_1[2] = C_TerrorPlayer::vftable;
  param_1[3] = C_TerrorPlayer::vftable;
  param_1[0x132] = C_TerrorPlayer::vftable;
  param_1[0x510] = C_TerrorPlayer::vftable;
  param_1[0x5bd] = CountdownTimer::vftable;
  FUN_1000e5a0(local_8);
  local_8[0] = 0;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x5c0] = CountdownTimer::vftable;
  FUN_1000e5a0(local_8);
  local_8[0] = 0;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x5c3] = 0xffffffff;
  param_1[0x5c4] = 0xffffffff;
  param_1[0x5c5] = 0xffffffff;
  param_1[0x5c6] = 0xffffffff;
  param_1[0x5cd] = 0;
  param_1[0x5ce] = 0;
  param_1[0x5cf] = 0;
  param_1[0x5d0] = 0;
  *(undefined2 *)(param_1 + 0x5d1) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1746) = 0;
  *(undefined2 *)(param_1 + 0x5d2) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x174a) = 0xffff;
  param_1[0x5d3] = param_1[0x5ce];
  param_1[0x5d9] = 0xffffffff;
  param_1[0x5da] = CountdownTimer::vftable;
  FUN_1000e5a0(local_8);
  local_8[0] = 0;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x5da] = C_TerrorPlayer::NetworkVar_m_vocalizationSubjectTimer::vftable;
  param_1[0x5dd] = CountdownTimer::vftable;
  FUN_1000e5a0(local_8);
  local_8[0] = 0;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x5e1] = CountdownTimer::vftable;
  FUN_1000e5a0(local_8);
  local_8[0] = 0;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x5e1] = C_TerrorPlayer::NetworkVar_m_staggerTimer::vftable;
  param_1[0x5eb] = CountdownTimer::vftable;
  FUN_1000e5a0(local_8);
  local_8[0] = 0;
  FUN_1000e4f0(local_8);
  param_1[0x5eb] = C_TerrorPlayer::NetworkVar_m_tugTimer::vftable;
  param_1[0x609] = 0;
  param_1[0x60a] = 0;
  param_1[0x60b] = 0;
  param_1[0x60c] = 0;
  param_1[0x60d] = 0;
  param_1[0x614] = 0;
  param_1[0x615] = 0;
  param_1[0x616] = 0;
  param_1[0x617] = 0;
  param_1[0x618] = 0;
  puVar2 = param_1 + 0x637;
  iVar3 = 4;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2 = puVar2 + 5;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  local_c = (undefined4 *)0x4;
  do {
    FUN_10135e60();
    local_c = (undefined4 *)((int)local_c + -1);
  } while (-1 < (int)local_c);
  local_8[0] = -0x40800000;
  param_1[0x681] = IntervalTimer::vftable;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x681] = C_TerrorPlayer::NetworkVar_m_autoCrouchTimer::vftable;
  param_1[0x683] = CountdownTimer::vftable;
  FUN_1000e5a0(local_8);
  local_8[0] = 0;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x686] = IntervalTimer::vftable;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x688] = IntervalTimer::vftable;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x68a] = IntervalTimer::vftable;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x69f] = CountdownTimer::vftable;
  FUN_1000e5a0(local_8);
  local_8[0] = 0;
  FUN_1000e4f0(local_8);
  param_1[0x6a4] = 0;
  local_8[0] = -0x40800000;
  param_1[0x6a5] = 0;
  param_1[0x6a6] = 0;
  param_1[0x6a7] = 0;
  param_1[0x6a8] = 0;
  param_1[0x6a9] = 0xffffffff;
  param_1[0x6aa] = 0xffffffff;
  param_1[0x6ab] = IntervalTimer::vftable;
  FUN_1000e4f0(local_8);
  param_1[0x6b1] = 0xffffffff;
  local_8[0] = -0x40800000;
  param_1[0x6b2] = 0xffffffff;
  param_1[0x6b3] = 0xffffffff;
  param_1[0x6b4] = 0xffffffff;
  param_1[0x6b5] = 0xffffffff;
  param_1[0x6b6] = 0xffffffff;
  param_1[0x6b8] = 0xffffffff;
  param_1[0x6c0] = CountdownTimer::vftable;
  FUN_1000e5a0(local_8);
  local_8[0] = 0;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x8c3] = IntervalTimer::vftable;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x8c6] = IntervalTimer::vftable;
  FUN_1000e4f0(local_8);
  param_1[0x8c6] = C_TerrorPlayer::NetworkVar_m_hangTimer::vftable;
  param_1[0x8d6] = 0xffffffff;
  FUN_101d6df0(param_1);
  local_8[0] = -0x40800000;
  param_1[0x91e] = IntervalTimer::vftable;
  FUN_1000e4f0(local_8);
  param_1[0x91e] = C_TerrorPlayer::NetworkVar_m_separationTimer::vftable;
  local_8[0] = -0x40800000;
  param_1[0x920] = 0xffffffff;
  param_1[0x921] = 0xffffffff;
  param_1[0x927] = 0xffffffff;
  param_1[0x929] = IntervalTimer::vftable;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x929] = C_TerrorPlayer::NetworkVar_m_knockdownTimer::vftable;
  param_1[0x92c] = 0xffffffff;
  param_1[0x937] = CountdownTimer::vftable;
  FUN_1000e5a0(local_8);
  local_8[0] = 0;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x93b] = CountdownTimer::vftable;
  FUN_1000e5a0(local_8);
  local_8[0] = 0;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x93e] = CountdownTimer::vftable;
  FUN_1000e5a0(local_8);
  local_8[0] = 0;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x944] = CountdownTimer::vftable;
  FUN_1000e5a0(local_8);
  local_8[0] = 0;
  FUN_1000e4f0(local_8);
  local_8[0] = -0x40800000;
  param_1[0x947] = IntervalTimer::vftable;
  FUN_1000e4f0(local_8);
  local_c = param_1 + 0x952;
  local_8[0] = 1;
  do {
    local_8[1] = 0xbf800000;
    *local_c = IntervalTimer::vftable;
    FUN_1000e4f0(local_8 + 1);
    local_c = local_c + 4;
    local_8[0] = local_8[0] + -1;
  } while (-1 < local_8[0]);
  local_8[1] = 0xbf800000;
  param_1[0x958] = CountdownTimer::vftable;
  FUN_1000e5a0(local_8 + 1);
  local_8[1] = 0;
  FUN_1000e4f0(local_8 + 1);
  param_1[0x95b] = 0;
  param_1[0x95c] = 0;
  param_1[0x95d] = 0;
  param_1[0x95e] = 0;
  param_1[0x95f] = 0;
  param_1[0x960] = 0;
  param_1[0x961] = 0;
  param_1[0x962] = 0;
  if (param_1 + 0x967 != (undefined4 *)0x0) {
    param_1[0x967] = 0;
  }
  uVar1 = FUN_101ca780(param_1,param_1 + 0x510,0,0);
  param_1[0x516] = uVar1;
  *(undefined1 *)(param_1 + 0x5cc) = 0;
  if (param_1[0x5cd] == 0) {
    param_1[0x5cd] = &LAB_101b43d0;
  }
  param_1[0x69e] = 0;
  local_8[1] = 0xbf800000;
  param_1[0x5d4] = 4;
  *(undefined1 *)(param_1 + 0x5d5) = 0;
  FUN_1000e4f0(local_8 + 1);
  param_1[0x6aa] = 0xffffffff;
  param_1[0x6a9] = 0xffffffff;
  param_1[0x68c] = 0;
  param_1[0x68d] = 0;
  param_1[0x68e] = 0;
  param_1[0x68f] = 0;
  param_1[0x690] = 0;
  param_1[0x691] = 0;
  param_1[0x692] = 0;
  param_1[0x693] = 0;
  param_1[0x694] = 0;
  param_1[0x695] = 0;
  param_1[0x8e3] = 0;
  param_1[0x8d4] = 0;
  param_1[0x8da] = 0;
  param_1[0x8db] = 0;
  param_1[0x8dc] = 0;
  param_1[0x8dd] = 0;
  param_1[0x8de] = 0;
  param_1[0x8df] = 0;
  param_1[0x8e0] = 0;
  *(undefined1 *)((int)param_1 + 0x2385) = 0;
  *(undefined1 *)(param_1 + 0x8e1) = 0;
  param_1[0x92b] = 0;
  param_1[0x92c] = 0xffffffff;
  param_1[0x94a] = 0;
  param_1[0x92d] = 0xffffffff;
  param_1[0x930] = 0xffffffff;
  local_8[1] = 0xbf800000;
  param_1[0x92e] = 0xffffffff;
  param_1[0x931] = 0xffffffff;
  param_1[0x92f] = 0xffffffff;
  param_1[0x932] = 0xffffffff;
  param_1[0x933] = 0xffffffff;
  param_1[0x934] = 0xffffffff;
  param_1[0x935] = 0xffffffff;
  FUN_1000e5a0(local_8 + 1);
  param_1[0x941] = 0;
  param_1[0x942] = 0;
  param_1[0x936] = 0xffffffff;
  FUN_1003e680(10);
  iVar4 = 0;
  iVar3 = FUN_1003c6d0();
  if (0 < iVar3) {
    do {
      iVar3 = FUN_1003cb50(iVar4);
      *(undefined4 *)(iVar3 + 0xc) = 0xf;
      iVar4 = iVar4 + 1;
      iVar3 = FUN_1003c6d0();
    } while (iVar4 < iVar3);
  }
  puVar2 = param_1 + 0x951;
  iVar3 = 2;
  do {
    puVar2[-1] = 0;
    *(undefined1 *)puVar2 = 0;
    *(undefined1 *)((int)puVar2 + 1) = 0;
    puVar2 = puVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[0x664] = param_1[0x603];
  param_1[0x665] = param_1[0x604];
  param_1[0x666] = param_1[0x605];
  param_1[0x667] = param_1[0x60e];
  param_1[0x668] = param_1[0x60f];
  param_1[0x669] = param_1[0x610];
  param_1[0x66a] = param_1[0x619];
  param_1[0x66b] = param_1[0x61a];
  param_1[0x66c] = param_1[0x61b];
  param_1[0x66d] = param_1[0x61c];
  param_1[0x66e] = param_1[0x61d];
  param_1[0x66f] = param_1[0x61e];
  param_1[0x670] = param_1[0x61f];
  param_1[0x671] = param_1[0x620];
  param_1[0x672] = param_1[0x621];
  param_1[0x673] = param_1[0x622];
  param_1[0x674] = param_1[0x623];
  param_1[0x675] = param_1[0x624];
  param_1[0x676] = param_1[0x625];
  param_1[0x677] = param_1[0x626];
  param_1[0x678] = param_1[0x627];
  param_1[0x926] = 0;
  param_1[0x966] = 0;
  return param_1;
}



undefined4 __thiscall FUN_101e68b0(undefined4 param_1,byte param_2)

{
  FUN_101e3bb0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101e68d0(int *param_1)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  undefined4 uVar9;
  int *unaff_ESI;
  float *unaff_EDI;
  float10 fVar10;
  float10 fVar11;
  float *pfVar12;
  float fVar13;
  int *piStack_48;
  float afStack_44 [2];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float afStack_18 [6];
  
  iVar4 = 0;
  if ((_DAT_105414bc & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_105414c4) != 0) {
    FUN_101e47a0();
    return;
  }
  iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
  piVar5 = (int *)FUN_101bc310();
  if ((piVar5 == (int *)0x0) || (iVar6 = (**(code **)(*piVar5 + 0x128))(), iVar6 == 1)) {
    piVar5 = (int *)FUN_101db4c0();
  }
  if ((piVar5 == (int *)0x0) || (cVar2 = (**(code **)(*piVar5 + 0x39c))(), cVar2 != '\0')) {
    param_1[(iVar4 + 0x254) * 4] = 0;
    *(undefined1 *)(param_1 + iVar4 * 4 + 0x951) = 0;
    return;
  }
  if (*(char *)((int)piVar5 + 0x8b) != '\0') {
    FUN_100579a0();
    cVar2 = FUN_101dcca0(2);
    if ((cVar2 == '\0') || (cVar2 = FUN_101ddd40(), cVar2 == '\0')) {
      param_1[(iVar4 + 0x254) * 4] = 0;
      *(undefined1 *)(param_1 + iVar4 * 4 + 0x951) = 0;
      return;
    }
  }
  *(undefined1 *)((int)param_1 + iVar4 * 0x10 + 0x2545) = 0;
  cVar2 = (**(code **)(param_1[2] + 0x20))();
  if (cVar2 != '\0') {
LAB_101e6a15:
    *(undefined1 *)(param_1 + iVar4 * 4 + 0x951) = 0;
    param_1[(iVar4 + 0x254) * 4] = 0;
    return;
  }
  piStack_48 = (int *)FUN_101dae80();
  if (piStack_48 == (int *)0x0) {
    piStack_48 = param_1;
  }
  if ((*(char *)((int)param_1 + 0x8b) != '\0') &&
     (cVar2 = (**(code **)(*piStack_48 + 0x214))(), cVar2 != '\0')) goto LAB_101e6a15;
  FUN_100579a0();
  cVar2 = FUN_101dcca0(2);
  if ((cVar2 != '\0') && (cVar2 = FUN_101ddd40(), cVar2 != '\0')) {
LAB_101e6b38:
    param_1[(iVar4 + 0x254) * 4] = 0x3f800000;
    *(undefined1 *)(param_1 + iVar4 * 4 + 0x951) = 0;
    return;
  }
  pfVar7 = (float *)FUN_101645f0();
  fStack_2c = *pfVar7;
  fStack_28 = pfVar7[1];
  fStack_24 = pfVar7[2];
  pfVar7 = (float *)FUN_10164630();
  fStack_20 = *pfVar7;
  fStack_1c = pfVar7[1];
  afStack_18[0] = pfVar7[2];
  pfVar7 = (float *)(**(code **)(*piStack_48 + 0x230))(afStack_18 + 1);
  fStack_3c = *pfVar7 - fStack_30;
  fStack_38 = pfVar7[1] - fStack_2c;
  fStack_34 = pfVar7[2] - fStack_28;
  (*(code *)PTR_FUN_104d4da8)();
  if (fStack_3c * fStack_24 + fStack_20 * fStack_38 + fStack_1c * fStack_34 < 0.45) {
    param_1[(iVar4 + 0x254) * 4] = 0;
    *(undefined1 *)(param_1 + iVar4 * 4 + 0x951) = 0;
    cVar2 = FUN_101c6950();
    if (cVar2 == '\0') {
      FUN_101c6a80();
      return;
    }
    return;
  }
  if ((*(char *)((int)param_1 + 0x8b) != '\0') &&
     (cVar2 = (**(code **)(*unaff_ESI + 0x214))(), cVar2 == '\0')) goto LAB_101e6b38;
  iVar6 = (**(code **)(*piVar5 + 0x128))();
  if (iVar6 != 3) {
    param_1[(iVar4 + 0x254) * 4] = 0;
    *(undefined1 *)(param_1 + iVar4 * 4 + 0x951) = 0;
    iVar6 = (**(code **)(*param_1 + 0x128))();
    if (iVar6 == 2) {
      cVar2 = FUN_10057d00();
      if ((cVar2 == '\0') || (piVar5 == param_1)) {
        cVar2 = (**(code **)(*piVar5 + 0x354))(param_1,1);
        *(char *)((int)param_1 + iVar4 * 0x10 + 0x2545) = cVar2;
        if (cVar2 == '\0') {
          cVar2 = FUN_101c6950();
          if (cVar2 == '\0') {
            FUN_101c6a80();
          }
          iVar6 = 0;
          param_1[(iVar4 + 0x254) * 4] = 0x3f800000;
          if ((_DAT_10538af4 & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fVar13 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10538afc);
          fVar10 = (float10)FUN_101c6970();
          if ((float10)fVar13 <= fVar10) {
            iVar4 = 0;
            if ((_DAT_10538af4 & 0x200) != 0) {
              iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar13 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10538afc);
            iVar4 = 0;
            if ((_DAT_10538b6c & 0x200) != 0) {
              iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10538b74);
            fVar10 = (float10)FUN_101c6970();
            if ((float10)fVar1 + (float10)fVar13 <= fVar10) {
              fVar10 = (float10)1.0;
            }
            else {
              iVar4 = 0;
              if ((_DAT_10538af4 & 0x200) != 0) {
                iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              fVar13 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10538afc);
              iVar4 = 0;
              if ((_DAT_10538b6c & 0x200) != 0) {
                iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10538b74);
              fVar10 = (float10)FUN_101c6970();
              fVar10 = fVar10 - (float10)fVar13 / (float10)fVar1;
            }
          }
          else {
            fVar10 = (float10)0;
          }
          *unaff_EDI = (float)(fVar10 * (float10)*unaff_EDI);
        }
        else {
          FUN_101e29b0();
        }
        cVar2 = FUN_101d1480();
        if (((cVar2 != '\0') || (cVar2 = FUN_1014b930(), cVar2 != '\0')) ||
           (cVar2 = FUN_10057d00(), cVar2 != '\0')) {
          *unaff_EDI = 1.0;
        }
        uVar9 = (**(code **)(*param_1 + 0x230))(&fStack_20);
        pfVar7 = &fStack_30;
        pfVar12 = &fStack_3c;
        (**(code **)(*piVar5 + 0x230))(pfVar12,pfVar7,uVar9);
        FUN_1000cc00(pfVar12,pfVar7);
        fVar10 = (float10)FUN_10018210();
        fVar11 = (float10)FUN_1001a720();
        fVar11 = fVar11 * (float10)(float)fVar10;
        if ((float10)300.0 < fVar11) {
          fVar10 = (float10)1500.0;
          if ((NAN(fVar10) || NAN(fVar11)) || fVar10 < fVar11 == (fVar10 == fVar11)) {
            if ((_DAT_10539454 & 0x200) != 0) {
              (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar10 = (float10)FUN_10324df0();
          }
          else {
            fVar10 = (float10)1;
          }
        }
        else {
          fVar10 = (float10)0;
        }
        iVar4 = 0;
        fVar13 = (float)fVar10;
        if ((_DAT_10538be4 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          fVar10 = (float10)fVar13;
        }
        if ((float10)*(float *)(iVar4 * 0x10 + 0x2c + DAT_10538bec) * (float10)1.5 < fVar10) {
          iVar4 = 0;
          if ((_DAT_10538be4 & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fVar10 = (float10)*(float *)(iVar4 * 0x10 + 0x2c + DAT_10538bec) * (float10)1.5;
        }
        if (fVar10 < (float10)*unaff_EDI) {
          fVar10 = (float10)*unaff_EDI;
        }
        *unaff_EDI = (float)fVar10;
        return;
      }
    }
    else {
      cVar2 = FUN_101dcca0(3);
      if (cVar2 == '\0') {
        return;
      }
      cVar2 = FUN_101c7350();
      if (cVar2 == '\0') {
        return;
      }
    }
    *(undefined1 *)(param_1 + iVar4 * 4 + 0x951) = 1;
    param_1[(iVar4 + 0x254) * 4] = 0x3f800000;
    return;
  }
  iVar6 = (**(code **)(*param_1 + 0x128))();
  if (iVar6 != 2) {
    cVar2 = FUN_101dcca0(5);
    if (cVar2 != '\0') {
      *(undefined1 *)(param_1 + iVar4 * 4 + 0x951) = 1;
      param_1[(iVar4 + 0x254) * 4] = 0x3f800000;
      return;
    }
    goto LAB_101e6a15;
  }
  afStack_18[0] = 0.0;
  afStack_18[1] = 0.0;
  afStack_18[2] = 0.0;
  afStack_18[3] = 0.0;
  afStack_18[4] = 0.0;
  cVar2 = FUN_101dcca0(1);
  if (((cVar2 != '\0') || (cVar2 = FUN_101dcca0(2), cVar2 != '\0')) &&
     (iVar6 = FUN_101dccd0(), iVar6 != 0)) {
    piVar8 = (int *)FUN_101dccd0();
    cVar2 = (**(code **)(*piVar8 + 0x2cc))(afStack_18);
    if ((cVar2 != '\0') && (iVar6 = FUN_100e1e60(afStack_18 + -0xd), iVar6 != -1)) {
      fVar10 = (float10)1;
      *(undefined1 *)(param_1 + iVar4 * 4 + 0x951) = 1;
      goto LAB_101e6c21;
    }
  }
  uVar3 = (**(code **)(*piVar5 + 0x354))(param_1,0);
  *(undefined1 *)((int)param_1 + iVar4 * 0x10 + 0x2545) = uVar3;
  fVar10 = (float10)FUN_101de5f0();
  fVar10 = fVar10 * (float10)0.003921569;
  *(undefined1 *)(param_1 + iVar4 * 4 + 0x951) = 0;
LAB_101e6c21:
  param_1[(iVar4 + 0x254) * 4] = (int)(float)fVar10;
  FUN_101499e0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101e6fa0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined4 unaff_ESI;
  float10 fVar11;
  float fStack_50;
  undefined **appuStack_44 [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  cVar5 = FUN_10058260(param_1);
  if (cVar5 != '\0') {
    local_24 = 3;
    local_1c = 3;
    local_18 = 3;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_20 = 2;
    FUN_101e4f10(&local_24);
    (**(code **)(*param_1 + 0x28))();
    iVar6 = 0;
    if (0 < local_8) {
      do {
        piVar7 = *(int **)(local_14 + iVar6 * 4);
        if ((char)piVar7[0x922] != '\0') {
          if (piVar7 == (int *)0x0) break;
          uVar4 = param_1[0x927];
          if ((uVar4 == 0xffffffff) ||
             (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc))
          {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = *(int **)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4);
          }
          if ((piVar8 != piVar7) && (param_1[0x926] != 0)) {
            piVar8 = (int *)FUN_1014e0a0();
            (**(code **)(*piVar8 + 0x28))(param_1[0x926]);
            param_1[0x926] = 0;
          }
          pfVar9 = (float *)(**(code **)(*piVar7 + 0x28))();
          fVar11 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                      ((pfVar9[1] - (float)piVar7[0x924]) *
                                       (pfVar9[1] - (float)piVar7[0x924]) +
                                       (*pfVar9 - (float)piVar7[0x923]) *
                                       (*pfVar9 - (float)piVar7[0x923]));
          fVar1 = (float)fVar11;
          iVar6 = 0;
          if ((_DAT_1053f204 & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (fVar1 <= *(float *)(iVar6 * 0x10 + 0x2c + DAT_1053f20c)) break;
          iVar6 = 0;
          if ((_DAT_1053f27c & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fVar2 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1053f284);
          if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
            iVar6 = 0;
            if ((_DAT_1053f204 & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar2 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1053f20c);
            iVar6 = 0;
            if ((_DAT_1053f27c & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar3 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1053f284);
            iVar6 = 0;
            if ((_DAT_1053f204 & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fStack_50 = (fVar1 - fVar2) / (fVar3 - *(float *)(iVar6 * 0x10 + 0x2c + DAT_1053f20c));
            if (fStack_50 <= 0.0) break;
          }
          else {
            fStack_50 = 1.0;
          }
          piVar8 = (int *)FUN_1014e0a0();
          if (param_1[0x926] == 0) {
            FUN_10190df0();
            appuStack_44[0] = CSingleUserRecipientFilter::vftable;
            FUN_10191010(param_1);
            FUN_10190da0();
            iVar6 = *piVar8;
            uVar10 = (**(code **)(piVar7[2] + 0x24))("HunterZombie.Pounce.FlyLoop");
            iVar6 = (**(code **)(iVar6 + 0x24))(appuStack_44,uVar10);
            param_1[0x926] = iVar6;
            (**(code **)(*piVar8 + 8))(iVar6,unaff_ESI,0x42c80000,0);
            piVar7 = (int *)(**(code **)(*piVar7 + 8))();
            param_1[0x927] = *piVar7;
            FUN_10190e20();
            FUN_101499e0();
            return;
          }
          (**(code **)(*piVar8 + 0x30))(param_1[0x926],fStack_50,0x3dcccccd);
          goto LAB_101e72bf;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_8);
    }
    if (param_1[0x926] != 0) {
      piVar7 = (int *)FUN_1014e0a0();
      (**(code **)(*piVar7 + 0x28))(param_1[0x926]);
      param_1[0x926] = 0;
      FUN_101499e0();
      return;
    }
LAB_101e72bf:
    FUN_101499e0();
  }
  return;
}



void __fastcall FUN_101e7310(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float afStack_20 [8];
  
  FUN_101c0710();
  for (iVar3 = (**(code **)(*DAT_104f319c + 0x208))(); iVar3 != -1;
      iVar3 = (**(code **)(*DAT_104f319c + 0x20c))(iVar3)) {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\ClientTerrorPlayer.cpp"
                 ,0x326,iVar3);
    FUN_101ed090();
    FUN_100992b0();
  }
  FUN_101e3fd0();
  for (iVar3 = (**(code **)(*DAT_104f319c + 0x208))(); iVar3 != -1;
      iVar3 = (**(code **)(*DAT_104f319c + 0x20c))(iVar3)) {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\ClientTerrorPlayer.cpp"
                 ,0x32c,iVar3);
    FUN_101e68d0();
    FUN_101e0e40();
    FUN_100992b0();
  }
  if ((*(char *)(param_1 + 0x7f) == '\0') && (cVar2 = FUN_10058260(param_1 + -0xc), cVar2 == '\0'))
  {
    uVar4 = FUN_101bc3b0(0,&C_WeaponCSBase::RTTI_Type_Descriptor,&C_TerrorGun::RTTI_Type_Descriptor,
                         0);
    iVar3 = ___RTDynamicCast(uVar4);
    if (iVar3 != 0) {
      FUN_1023baa0();
    }
  }
  if (param_1 != -0x238c) {
    FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\ClientTerrorPlayer.cpp"
                 ,0x340,param_1 + -0xc);
    FUN_101d7a10();
    FUN_100992b0();
  }
  uVar1 = *(uint *)(param_1 + 0x2478);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    fVar5 = (float10)FUN_100c8250();
    afStack_20[0] = (float)fVar5;
    FUN_1000e4f0(afStack_20);
  }
  if ((*(float *)(param_1 + 0x1a10) <= 0.0) ||
     (fVar5 = (float10)FUN_100c8250(), (float10)5.0 < fVar5 - (float10)*(float *)(param_1 + 0x1a10))
     ) {
    afStack_20[0] = -1.0;
    FUN_1000e4f0(afStack_20);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101e74f0(int *param_1)

{
  float fVar1;
  uint uVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  uint *puVar14;
  uint *puVar15;
  float *pfVar16;
  float *pfVar17;
  char cVar18;
  float10 fVar19;
  undefined4 uVar20;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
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
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  float fStack_a0;
  float afStack_94 [5];
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_70 [28];
  undefined1 auStack_54 [44];
  float fStack_28;
  char cStack_1e;
  char cStack_1d;
  
  FUN_101fdea0();
  FUN_101e6fa0();
  FUN_101e37e0();
  iVar10 = FUN_10058a20();
  if ((iVar10 == 0) || (*(float *)(iVar10 + 0x4dc) == 0.0)) {
    FUN_1002f970();
  }
  else {
    FUN_1003ad00();
  }
  uVar11 = (**(code **)(*param_1 + 0x40))();
  iVar12 = thunk_FUN_10138ea0("m_vecNetworkOrigin.z",uVar11);
  if (iVar12 != 0) {
    if (iVar10 == 0) {
      fVar1 = 0.002;
    }
    else {
      fVar1 = ABS(*(float *)(iVar10 + 0x4dc)) * 0.5 + 0.002;
    }
    *(float *)(iVar12 + 0x30) = fVar1;
  }
  cVar8 = FUN_10058260(param_1);
  if (cVar8 != '\0') {
    FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\ClientTerrorPlayer.cpp"
                 ,0x53c,param_1);
    iVar10 = param_1[0x8c2];
    piVar13 = (int *)FUN_101ee990();
    if (piVar13 == (int *)0x0) {
      param_1[0x8c2] = 0;
    }
    else {
      iVar12 = (**(code **)(*piVar13 + 0x580))();
      param_1[0x8c2] = iVar12;
    }
    if (param_1[0x8c2] != iVar10) {
      fVar19 = (float10)FUN_100c8250();
      fStack_f4 = (float)fVar19;
      FUN_1000e4f0(&fStack_f4);
    }
    FUN_100992b0();
  }
  FUN_1009e060("C_TerrorPlayer::Simulate");
  iVar10 = 0;
  if ((_DAT_10538824 & 0x200) != 0) {
    iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar10 * 0x10 + 0x2c + DAT_1053882c);
  cVar18 = '\x01';
  cVar8 = '\x01';
  if ((!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) &&
     (piVar13 = (int *)FUN_101db4c0(), piVar13 == param_1)) {
    if ((_DAT_1053cbf8 & 1) == 0) {
      _DAT_1053cbf8 = _DAT_1053cbf8 | 1;
      FUN_102c6a70("r_minlightmap");
    }
    iVar10 = (**(code **)(*param_1 + 0x128))();
    if ((iVar10 == 3) && (*(char *)((int)param_1 + 0x8b) == '\0')) {
      iVar10 = 0;
      if ((_DAT_10538824 & 0x200) != 0) {
        iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar11 = *(undefined4 *)(iVar10 * 0x10 + 0x2c + DAT_1053882c);
    }
    else {
      uVar11 = 0;
    }
    (**(code **)(*DAT_1053cbf0 + 4))(uVar11);
  }
  piVar13 = (int *)FUN_101bc310();
  if (piVar13 == param_1) {
    if (((float)param_1[0x5c9] <= 0.0) || (*(char *)((int)param_1 + 0x8b) != '\0')) {
      cVar18 = '\0';
      cVar8 = '\0';
      if (DAT_105383d0 != '\0') {
        piVar13 = (int *)0x0;
LAB_101e76e5:
        (**(code **)(*DAT_1051dfc0 + 0x50))(piVar13);
        cVar8 = cVar18;
      }
    }
    else if (DAT_105383d0 == '\0') {
      piVar13 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))
                                 ("effects/imcookin","ClientEffect textures",0,0);
      if (piVar13 != (int *)0x0) {
        cVar9 = (**(code **)(*piVar13 + 0xa8))();
        if (cVar9 == '\0') goto LAB_101e76e5;
      }
    }
    DAT_105383d0 = cVar8;
  }
  FUN_101e10d0();
  uVar2 = param_1[0x124];
  if (((uVar2 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
    FUN_10245e20();
    FUN_101e18b0();
    goto LAB_101e80a5;
  }
  piVar13 = (int *)FUN_101db4c0();
  if (((piVar13 == param_1) && (*(char *)((int)param_1 + 0x8b) == '\0')) &&
     (iVar10 = (**(code **)(*param_1 + 0x128))(), iVar10 == 3)) {
    iVar10 = 0;
    if ((_DAT_105386bc & 0x200) != 0) {
      iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar10 + 3) * 0x10 + DAT_105386c4) != 0) {
      puVar14 = (uint *)(**(code **)(*DAT_104f31a4 + 0x10))(param_1[0x14]);
      puVar15 = (uint *)(**(code **)(*param_1 + 0x10c))();
      puVar14[1] = *puVar15;
      puVar14[2] = puVar15[1];
      iVar10 = 0;
      puVar14[3] = puVar15[2];
      if ((_DAT_10538734 & 0x200) != 0) {
        iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar12 = 0;
      puVar14[4] = *(uint *)(iVar10 * 0x10 + 0x2c + DAT_1053873c);
      if ((_DAT_105387ac & 0x200) != 0) {
        iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *(undefined1 *)(puVar14 + 5) = *(undefined1 *)((iVar12 + 3) * 0x10 + DAT_105387b4);
      iVar10 = 0;
      if ((_DAT_105387ac & 0x200) != 0) {
        iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *(undefined1 *)((int)puVar14 + 0x15) = *(undefined1 *)((iVar10 + 3) * 0x10 + DAT_105387b4);
      iVar10 = 0;
      if ((_DAT_105387ac & 0x200) != 0) {
        iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *(undefined1 *)((int)puVar14 + 0x16) = *(undefined1 *)((iVar10 + 3) * 0x10 + DAT_105387b4);
      puVar14[6] = (uint)(*(float *)(PTR_DAT_104aa844 + 0xc) + 1.0);
      iVar10 = FUN_101db4c0();
      iVar12 = FUN_101bc310();
      if (iVar12 != iVar10) {
        FUN_1001a030(afStack_94,0,0);
        *puVar14 = *puVar14 | 2;
        *(undefined1 *)(puVar14 + 5) = 4;
        *(undefined1 *)((int)puVar14 + 0x15) = 3;
        *(undefined1 *)((int)puVar14 + 0x16) = 3;
      }
    }
  }
  piVar13 = (int *)FUN_101bc310();
  if (piVar13 == param_1) {
    pfVar17 = (float *)(param_1 + 0x39);
    pfVar16 = (float *)(**(code **)(param_1[1] + 4))();
    fStack_100 = *pfVar17 + *pfVar16;
    fStack_fc = (float)param_1[0x3a] + pfVar16[1];
    fStack_f8 = (float)param_1[0x3b] + pfVar16[2];
    iVar10 = (**(code **)(*param_1 + 0x128))();
    if (iVar10 == 2) {
      iVar10 = 0;
      if ((_DAT_10539cc4 & 0x200) != 0) {
        iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar10 + 3) * 0x10 + DAT_10539ccc) != 0) {
        iVar10 = FUN_1005b060(0);
        piVar13 = (int *)FUN_101ee990();
        if ((piVar13 == (int *)0x0) || (iVar10 == 0)) {
          FUN_1001a030(&fStack_e0,&fStack_d4,&fStack_c8);
        }
        else {
          pcVar3 = *(code **)(*piVar13 + 0x580);
          param_1[0x5d6] = DAT_1056cff0;
          param_1[0x5d7] = DAT_1056cff4;
          param_1[0x5d8] = DAT_1056cff8;
          iVar12 = (*pcVar3)();
          if (iVar12 == 6) {
            iVar12 = (**(code **)(*(int *)(iVar10 + 4) + 0x90))("flashlight");
            fVar1 = (float)param_1[0x5d8] - 39.0;
          }
          else {
            iVar12 = (**(code **)(*piVar13 + 0x580))();
            if (iVar12 == 7) {
              iVar12 = (**(code **)(*(int *)(iVar10 + 4) + 0x90))("flashlight");
              fVar1 = (float)param_1[0x5d8] - 32.0;
            }
            else {
              iVar12 = (**(code **)(*piVar13 + 0x580))();
              if (iVar12 == 5) {
                iVar12 = (**(code **)(*(int *)(iVar10 + 4) + 0x90))("flashlight");
                fVar1 = (float)param_1[0x5d8] - 32.0;
              }
              else {
                iVar12 = (**(code **)(*piVar13 + 0x580))();
                if (iVar12 == 4) {
                  iVar12 = (**(code **)(*(int *)(iVar10 + 4) + 0x90))("flashlight");
                  fVar1 = (float)param_1[0x5d8] - 39.0;
                }
                else {
                  iVar12 = (**(code **)(*piVar13 + 0x580))();
                  if ((iVar12 != 2) && (iVar12 = (**(code **)(*piVar13 + 0x580))(), iVar12 != 3)) {
                    FUN_1001a030(&fStack_e0,&fStack_d4,&fStack_c8);
                    pfVar16 = afStack_94;
                    (**(code **)(param_1[1] + 4))(pfVar16,pfVar17);
                    pfVar17 = (float *)FUN_1000cbd0(pfVar16,pfVar17);
                    fStack_100 = *pfVar17;
                    fStack_fc = pfVar17[1];
                    fStack_f8 = pfVar17[2];
                    param_1[0x5d6] = (int)((float)param_1[0x5d6] + 5.0);
                    param_1[0x5d7] = (int)((float)param_1[0x5d7] - 5.0);
                    goto LAB_101e7bbc;
                  }
                  iVar12 = (**(code **)(*(int *)(iVar10 + 4) + 0x90))("flashlight");
                  fVar1 = (float)param_1[0x5d8] - 24.0;
                }
              }
            }
          }
          param_1[0x5d8] = (int)fVar1;
          if (iVar12 != -1) {
            (**(code **)(*(int *)(iVar10 + 4) + 0x98))(iVar12,&fStack_f0,&fStack_bc);
            fStack_100 = fStack_f0;
            fStack_fc = fStack_ec;
            fStack_f8 = fStack_e8;
            FUN_102bbd80(&fStack_bc,&fStack_e0,&fStack_d4,&fStack_c8);
          }
        }
LAB_101e7bbc:
        param_1[0x340] = (int)fStack_100;
        param_1[0x341] = (int)fStack_fc;
        param_1[0x342] = (int)fStack_f8;
        param_1[0x343] = (int)fStack_e0;
        param_1[0x344] = (int)fStack_dc;
        param_1[0x345] = (int)fStack_d8;
        param_1[0x349] = (int)fStack_d4;
        param_1[0x34a] = (int)fStack_d0;
        param_1[0x34b] = (int)fStack_cc;
        param_1[0x346] = (int)fStack_c8;
        param_1[0x347] = (int)fStack_c4;
        param_1[0x348] = (int)fStack_c0;
        goto LAB_101e8072;
      }
    }
    iVar10 = 0;
    if ((_DAT_1050eb7c & 0x200) != 0) {
      iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_e4 = *(float *)(iVar10 * 0x10 + 0x2c + DAT_1050eb84);
    iVar10 = 0;
    if ((_DAT_1050eb04 & 0x200) != 0) {
      iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_f4 = *(float *)(iVar10 * 0x10 + 0x2c + DAT_1050eb0c);
    iVar10 = 0;
    if ((_DAT_1050ea8c & 0x200) != 0) {
      iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    param_1[0x5d6] = *(int *)(iVar10 * 0x10 + 0x2c + DAT_1050ea94);
    param_1[0x5d7] = (int)fStack_f4;
    param_1[0x5d8] = (int)fStack_e4;
    FUN_1001a030(&fStack_e0,&fStack_d4,&fStack_c8);
    pfVar16 = (float *)(**(code **)(param_1[1] + 4))();
    fStack_100 = *pfVar16 + *pfVar17;
    fStack_fc = pfVar16[1] + (float)param_1[0x3a];
    iVar10 = 0;
    fStack_f8 = pfVar16[2] + (float)param_1[0x3b];
    if ((_DAT_1050eb7c & 0x200) != 0) {
      iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_a4 = *(float *)(iVar10 * 0x10 + 0x2c + DAT_1050eb84);
    iVar10 = 0;
    if ((_DAT_1050eb04 & 0x200) != 0) {
      iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_a0 = *(float *)(iVar10 * 0x10 + 0x2c + DAT_1050eb0c);
    iVar10 = 0;
    if ((_DAT_1050ea8c & 0x200) != 0) {
      iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_7c = *(float *)(iVar10 * 0x10 + 0x2c + DAT_1050ea94);
    iVar10 = 0;
    if ((_DAT_10539c4c & 0x200) != 0) {
      iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_e4 = *(float *)(iVar10 * 0x10 + 0x2c + DAT_10539c54);
    iVar10 = 0;
    if ((_DAT_10539bd4 & 0x200) != 0) {
      iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_f4 = *(float *)(iVar10 * 0x10 + 0x2c + DAT_10539bdc);
    iVar10 = 0;
    if ((_DAT_10539b5c & 0x200) != 0) {
      iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    afStack_94[0] = *(float *)(iVar10 * 0x10 + 0x2c + DAT_10539b64);
    fStack_80 = fStack_d8 * fStack_e4;
    fStack_bc = fStack_f4 * fStack_c8;
    fStack_b8 = fStack_c4 * fStack_f4;
    fStack_b0 = fStack_d4 * afStack_94[0] + fStack_100;
    fStack_ac = fStack_d0 * afStack_94[0] + fStack_fc;
    fStack_f0 = fStack_b0 + fStack_bc + fStack_e4 * fStack_e0;
    fStack_ec = fStack_ac + fStack_b8 + fStack_dc * fStack_e4;
    fStack_e8 = fStack_cc * afStack_94[0] + fStack_f8 + fStack_c0 * fStack_f4 + fStack_80;
    param_1[0x340] = (int)fStack_100;
    param_1[0x341] = (int)fStack_fc;
    param_1[0x342] = (int)fStack_f8;
    param_1[0x343] = (int)fStack_e0;
    param_1[0x344] = (int)fStack_dc;
    param_1[0x345] = (int)fStack_d8;
    param_1[0x349] = (int)fStack_d4;
    param_1[0x34a] = (int)fStack_d0;
    param_1[0x34b] = (int)fStack_cc;
    param_1[0x346] = (int)fStack_c8;
    param_1[0x347] = (int)fStack_c4;
    uVar20 = 0;
    param_1[0x348] = (int)fStack_c0;
    uVar11 = FUN_1005b060(0);
    FUN_1015b380(param_1,uVar11,uVar20);
    fStack_bc = 4.0;
    fStack_b8 = 4.0;
    uStack_b4 = 0x40800000;
    fStack_b0 = -4.0;
    fStack_ac = -4.0;
    uStack_a8 = 0xc0800000;
    fStack_100 = fStack_e0 * 64.0 + fStack_f0;
    fStack_fc = fStack_dc * 64.0 + fStack_ec;
    fStack_f8 = fStack_d8 * 64.0 + fStack_e8;
    FUN_10015e70(&fStack_f0,&fStack_100,&fStack_b0,&fStack_bc,0x2004083,auStack_70,auStack_54);
    if (((fStack_28 < 1.0) || (cStack_1e != '\0')) || (cStack_1d != '\0')) {
      fVar4 = fStack_7c * 0.100000024;
      fVar7 = fStack_a0 * 0.100000024;
