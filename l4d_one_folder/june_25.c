          }
          (**(code **)(*(int *)(iVar6 + 8) + 4))();
        }
      }
      FUN_101be6f0(iVar7);
      *(undefined4 *)(iVar4 + 0x10 + *(int *)(param_1 + 0x1628)) = *(undefined4 *)(param_1 + 0x163c)
      ;
      *(int *)(param_1 + 0x163c) = iVar7;
      iVar7 = iVar3;
    } while (iVar3 != -1);
  }
  *(undefined4 *)(param_1 + 0x164c) = 0;
  *(undefined4 *)(param_1 + 0x1650) = 0;
  *(undefined4 *)(param_1 + 0x1654) = 0;
  return uVar5;
}



int __thiscall FUN_101c0060(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_102f4ba0(0);
  FUN_101be670(iVar2);
  iVar3 = *param_1 + iVar2 * 0x10;
  *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
  iVar1 = param_1[4];
  *(int *)(iVar3 + 8) = iVar1;
  param_1[4] = iVar2;
  if (iVar1 == -1) {
    param_1[3] = iVar2;
  }
  else {
    *(int *)(iVar1 * 0x10 + 0xc + *param_1) = iVar2;
  }
  param_1[6] = param_1[6] + 1;
  puVar4 = (undefined4 *)(*param_1 + iVar2 * 0x10);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  return iVar2;
}



int __fastcall FUN_101c00c0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_101be300(0);
  FUN_101be6f0(iVar2);
  iVar3 = *param_1 + iVar2 * 0x14;
  *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
  iVar1 = param_1[4];
  *(int *)(iVar3 + 0xc) = iVar1;
  param_1[4] = iVar2;
  if (iVar1 == -1) {
    param_1[3] = iVar2;
  }
  else {
    *(int *)(*param_1 + 0x10 + iVar1 * 0x14) = iVar2;
  }
  param_1[6] = param_1[6] + 1;
  puVar4 = (undefined4 *)(*param_1 + iVar2 * 0x14);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0xffffffff;
  }
  return iVar2;
}



void __thiscall FUN_101c0120(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int unaff_EDI;
  byte unaff_retaddr;
  undefined *puStack_20;
  undefined4 uStack_10;
  
  puStack_20 = (&PTR_s_medkit_104b9d00)[param_2 * 4];
  iVar5 = (**(code **)(*(int *)(param_1 + 4) + 0x90))();
  if (iVar5 < 1) {
    return;
  }
  iVar6 = FUN_10040bd0(0x7f8);
  if (iVar6 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_101d2ad0();
  }
  iVar6 = 1 << (unaff_retaddr & 0x1f);
  if (iVar6 == 0x20) {
    uVar8 = *(undefined4 *)(param_1 + 0x147c);
LAB_101c0255:
    iVar6 = FUN_101cfeb0(uVar8);
    if (iVar6 == 0) {
      Warning("C_CSPlayer::CreateAddonModel: Unable to get weapon info.\n");
      (**(code **)(piVar7[2] + 4))();
      return;
    }
    iVar9 = iVar6 + 0x6ed;
    if (*(char *)(iVar6 + 0x6ed) == '\0') {
      iVar9 = iVar6 + 0xf6;
    }
  }
  else {
    if (iVar6 == 0x10) {
      uVar8 = *(undefined4 *)(param_1 + 0x1478);
      goto LAB_101c0255;
    }
    iVar9 = *(int *)(&DAT_104b9d08 + param_2 * 0x10);
    if (iVar9 == 0) {
      sVar3 = FUN_10181a30((&PTR_s_weapon_first_aid_kit_104b9d04)[param_2 * 4]);
      sVar4 = FUN_100c0390();
      if (sVar3 == sVar4) {
        return;
      }
      uVar8 = FUN_10181950(sVar3,0,&FileWeaponInfo_t::RTTI_Type_Descriptor,
                           &CCSWeaponInfo::RTTI_Type_Descriptor,0);
      iVar5 = ___RTDynamicCast(uVar8);
      if (iVar5 == 0) {
        (**(code **)(piVar7[2] + 4))();
        Warning("C_CSPlayer::CreateAddonModel: Unable to get weapon info for %s.\n",
                (&PTR_s_weapon_first_aid_kit_104b9d04)[param_2 * 4]);
        return;
      }
      if (*(char *)(iVar5 + 0x6ed) == '\0') {
        (**(code **)(*piVar7 + 0x154))(iVar5 + 0xf6);
      }
      else {
        (**(code **)(*piVar7 + 0x154))(iVar5 + 0x6ed,0);
      }
      goto LAB_101c02ab;
    }
  }
  (**(code **)(*piVar7 + 0x154))(iVar9,0);
  unaff_EDI = iVar5;
LAB_101c02ab:
  (**(code **)(*piVar7 + 0x30c))(0x43c80000,0x43fa0000);
  iVar5 = FUN_101c00c0();
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1628) + iVar5 * 0x14);
  puVar10 = (undefined4 *)(**(code **)(*piVar7 + 8))();
  uVar8 = *puVar10;
  puVar1[1] = uStack_10;
  *puVar1 = uVar8;
  puVar1[2] = unaff_EDI;
  FUN_10049500(param_1,unaff_EDI);
  puStack_20 = (undefined *)0x0;
  FUN_10040ce0(&puStack_20);
  puStack_20 = (undefined *)0x0;
  FUN_10040da0(&puStack_20);
  cVar2 = FUN_10058260(param_1);
  if (cVar2 != '\0') {
    FUN_100b92d0(0);
    piVar7[0x57] = piVar7[0x57] & 0xfffbffff;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101c0370(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint local_24;
  
  local_24 = *(uint *)(param_1 + 0x1474);
  cVar4 = FUN_10058260(param_1);
  if ((cVar4 != '\0') && (cVar4 = FUN_100581d0(), cVar4 == '\0')) {
    local_24 = 0;
  }
  for (iVar5 = (**(code **)(*DAT_104f319c + 0x208))(); iVar5 != -1;
      iVar5 = (**(code **)(*DAT_104f319c + 0x20c))(iVar5)) {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cstrike\\c_cs_player.cpp",0x51f
                 ,iVar5);
    piVar6 = (int *)FUN_100579a0();
    if (((piVar6 != (int *)0x0) && (iVar7 = (**(code **)(*piVar6 + 0x3d0))(), iVar7 == 4)) &&
       (iVar7 = (**(code **)(*piVar6 + 0x3d4))(), iVar7 == param_1)) {
      local_24 = 0;
    }
    FUN_100992b0();
  }
  iVar5 = 0;
  if ((_DAT_1052f08c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_1052f094) == 1) {
    local_24 = local_24 & 0xf0;
  }
  else {
    iVar5 = 0;
    if ((_DAT_1052f08c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_1052f094) == 0) {
      local_24 = 0;
    }
  }
  local_24 = local_24 & 0xffffff3f;
  if (((*(uint *)(param_1 + 0x164c) != local_24) ||
      (*(int *)(param_1 + 0x1650) != *(int *)(param_1 + 0x1478))) ||
     (*(int *)(param_1 + 0x1654) != *(int *)(param_1 + 0x147c))) {
    *(uint *)(param_1 + 0x164c) = local_24;
    *(undefined4 *)(param_1 + 0x1650) = *(undefined4 *)(param_1 + 0x1478);
    *(undefined4 *)(param_1 + 0x1654) = *(undefined4 *)(param_1 + 0x147c);
    if (*(int *)(param_1 + 0x1634) != -1) {
      iVar5 = *(int *)(param_1 + 0x1634);
      do {
        iVar7 = *(int *)(param_1 + 0x1628);
        iVar3 = iVar5 * 0x14;
        iVar2 = *(int *)(iVar3 + 0x10 + iVar7);
        puVar1 = (uint *)(iVar3 + iVar7);
        if ((local_24 & 1 << ((byte)puVar1[1] & 0x1f)) == 0) {
          uVar9 = *puVar1;
          if (uVar9 != 0xffffffff) {
            piVar6 = (int *)(PTR_DAT_104aad70 + (uVar9 & 0xfff) * 0x10 + 4);
            if ((piVar6[1] == uVar9 >> 0xc) && (*piVar6 != 0)) {
              if (piVar6[1] == uVar9 >> 0xc) {
                iVar7 = *piVar6;
              }
              else {
                iVar7 = 0;
              }
              (**(code **)(*(int *)(iVar7 + 8) + 4))();
            }
          }
          FUN_101be6f0(iVar5);
          *(undefined4 *)(iVar3 + 0x10 + *(int *)(param_1 + 0x1628)) =
               *(undefined4 *)(param_1 + 0x163c);
          *(int *)(param_1 + 0x163c) = iVar5;
        }
        iVar5 = iVar2;
      } while (iVar2 != -1);
    }
    iVar5 = *(int *)(param_1 + 0x1634);
    uVar9 = 0;
    if (iVar5 != -1) {
      do {
        iVar7 = iVar5 * 0x14;
        iVar5 = *(int *)(*(int *)(param_1 + 0x1628) + iVar5 * 0x14 + 0x10);
        uVar9 = uVar9 | 1 << ((byte)*(undefined4 *)(*(int *)(param_1 + 0x1628) + 4 + iVar7) & 0x1f);
      } while (iVar5 != -1);
    }
    iVar5 = 0;
    do {
      uVar8 = 1 << ((byte)iVar5 & 0x1f);
      if (((local_24 & uVar8) != 0) && ((uVar9 & uVar8) == 0)) {
        FUN_101c0120(iVar5);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0xb);
  }
  return;
}



void __fastcall FUN_101c05d0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_10016070(&local_4);
  FUN_101c0370();
  if (*(int *)(param_1 + 0x1634) != -1) {
    iVar6 = *(int *)(param_1 + 0x1634);
    do {
      iVar5 = *(int *)(param_1 + 0x1628);
      iVar4 = iVar6 * 0x14;
      iVar2 = *(int *)(iVar5 + 0x10 + iVar4);
      uVar3 = *(uint *)(iVar5 + iVar4);
      if (uVar3 != 0xffffffff) {
        piVar1 = (int *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4);
        if ((piVar1[1] == uVar3 >> 0xc) && (*piVar1 != 0)) {
          if (piVar1[1] == uVar3 >> 0xc) {
            iVar5 = *piVar1;
          }
          else {
            iVar5 = 0;
          }
          (**(code **)(*(int *)(iVar5 + 8) + 4))();
        }
      }
      FUN_101be6f0(iVar6);
      *(undefined4 *)(*(int *)(param_1 + 0x1628) + 0x10 + iVar4) = *(undefined4 *)(param_1 + 0x163c)
      ;
      *(int *)(param_1 + 0x163c) = iVar6;
      iVar6 = iVar2;
    } while (iVar2 != -1);
  }
  return;
}



void __thiscall FUN_101c0680(int param_1,int param_2)

{
  int iVar1;
  
  if (((param_2 == 1) && (FUN_101c05d0(), *(int *)(param_1 + 0x15dc) != 0)) &&
     (iVar1 = (**(code **)(*DAT_104f319c + 0x208))(), iVar1 != -1)) {
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cstrike\\c_cs_player.cpp",
                   0x59d,iVar1);
      FUN_101bdcf0();
      FUN_100992b0();
      iVar1 = (**(code **)(*DAT_104f319c + 0x20c))(iVar1);
    } while (iVar1 != -1);
  }
  FUN_10034060(param_2);
  return;
}



void __fastcall FUN_101c0710(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  undefined4 unaff_ESI;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  if (*(char *)(param_1 + 0x7f) == '\0') {
    (**(code **)(*(int *)(param_1 + -0xc) + 0x4dc))();
  }
  FUN_10245e20();
  piVar1 = (int *)(param_1 + -0xc);
  FUN_101bfe70();
  FUN_101c0370();
  FUN_101bdee0();
  FUN_101bf7e0();
  fVar2 = *(float *)(param_1 + 0x157c);
  fVar3 = *(float *)(PTR_DAT_104aa844 + 0xc);
  if ((!NAN(fVar2) && !NAN(fVar3)) && fVar2 < fVar3 != (fVar2 == fVar3)) {
    FUN_10110c70(piVar1);
    *(float *)(param_1 + 0x157c) = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.05;
  }
  if ((*(char *)(param_1 + 0x1658) == '\0') && (*(char *)(param_1 + 0x1659) == '\0')) {
    return;
  }
  puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x28))();
  uStack_c = *puVar4;
  uStack_8 = puVar4[1];
  fStack_4 = (float)puVar4[2] + 20.0;
  uVar5 = (**(code **)*DAT_104f31e0)(&uStack_c,0);
  uVar10 = CONCAT31((int3)((uint)unaff_ESI >> 8),(char)(uVar5 >> 5)) & 0xffffff01;
  if ((uVar5 >> 5 & 1) == 0) {
    puVar4 = (undefined4 *)*DAT_104f31e0;
    uVar6 = (**(code **)(*piVar1 + 0x28))(0);
    uVar5 = (*(code *)*puVar4)(uVar6);
    if ((uVar5 & 0x20) != 0) goto LAB_101c0804;
    bVar8 = 0;
  }
  else {
LAB_101c0804:
    bVar8 = 1;
  }
  uVar5 = (uint)bVar8;
  if (*(char *)(param_1 + 0x1658) == '\0') {
    uVar11 = 1;
    uVar9 = 1;
    uVar6 = (**(code **)(*piVar1 + 0x28))(1,uVar5,uVar10,1);
    FUN_100cb7b0(uVar6,uVar9,uVar5,uVar10,uVar11);
    iVar7 = FUN_100348c0(0x496);
    if (0 < iVar7) {
      (**(code **)(*piVar1 + 0x4ec))(0x22,iVar7);
    }
  }
  else {
    (**(code **)(*piVar1 + 0x4e0))();
    if (bVar8 == 0) goto LAB_101c08b8;
    uVar11 = 1;
    uVar9 = 1;
    uVar6 = (**(code **)(*piVar1 + 0x28))(1,uVar5,uVar10,1);
    FUN_100cb7b0(uVar6,uVar9,uVar5,uVar10,uVar11);
  }
  if (bVar8 != 0) {
    (**(code **)(*piVar1 + 0x4e4))(1,1,1,0,0,0);
    (**(code **)(*piVar1 + 0x4e4))(1,0,1,0,0,0);
  }
LAB_101c08b8:
  *(undefined1 *)(param_1 + 0x1658) = 0;
  *(undefined1 *)(param_1 + 0x1659) = 0;
  return;
}



void __fastcall FUN_101c08d0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = C_CSPlayer::vftable;
  param_1[1] = C_CSPlayer::vftable;
  param_1[2] = C_CSPlayer::vftable;
  param_1[3] = C_CSPlayer::vftable;
  param_1[0x132] = C_CSPlayer::vftable;
  param_1[0x510] = C_CSPlayer::vftable;
  FUN_101c05d0();
  iVar2 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cstrike\\c_cs_player.cpp",0x3a6
                 ,iVar2);
    iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if (param_1[iVar1 + 0x57a] != 0) {
      FUN_10117fe0(param_1[iVar1 + 0x57a]);
      param_1[iVar1 + 0x57a] = 0;
    }
    if (param_1[iVar1 + 0x57c] != 0) {
      FUN_10117fe0(param_1[iVar1 + 0x57c]);
      param_1[iVar1 + 0x57c] = 0;
    }
    FUN_100992b0();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  (*(code *)**(undefined4 **)(*(int *)(*(int *)(param_1[0x516] + 4) + 4) + 4 + param_1[0x516]))();
  FUN_101be2a0();
  if (-1 < (int)param_1[0x58c]) {
    iVar2 = param_1[0x58a];
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x58a] = 0;
    }
    param_1[0x58b] = 0;
  }
  FUN_102f4ca0();
  if (-1 < (int)param_1[0x583]) {
    iVar2 = param_1[0x581];
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x581] = 0;
    }
    param_1[0x582] = 0;
  }
  param_1[0x566] = CInterpolatedVarArrayBase<QAngle,0>::vftable;
  *(undefined2 *)(param_1 + 0x56a) = 0;
  *(undefined2 *)((int)param_1 + 0x15a6) = 0;
  FUN_100012f0(param_1[0x56e]);
  FUN_100012f0(param_1[0x56b]);
  if (param_1[0x568] != 0) {
    FUN_100012f0(param_1[0x568] + -4);
  }
  param_1[0x568] = 0;
  param_1[0x566] = IInterpolatedVar::vftable;
  param_1[0x514] = 0;
  if (-1 < (int)param_1[0x513]) {
    if (param_1[0x511] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x511]);
      param_1[0x511] = 0;
    }
    param_1[0x512] = 0;
  }
  iVar2 = param_1[0x511];
  param_1[0x515] = iVar2;
  if (-1 < (int)param_1[0x513]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x511] = 0;
    }
    param_1[0x512] = 0;
  }
  FUN_1005d080();
  return;
}



undefined4 __thiscall FUN_101c0ad0(undefined4 param_1,byte param_2)

{
  FUN_101c08d0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101c0af0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_fc;
  int iStack_ac;
  undefined1 auStack_70 [104];
  undefined4 uStack_8;
  
  piVar1 = (int *)FUN_100579a0();
  if (param_1 != piVar1) {
    uVar2 = (**(code **)(*param_1 + 900))
                      (0,&C_BaseCombatWeapon::RTTI_Type_Descriptor,
                       &C_WeaponCSBase::RTTI_Type_Descriptor);
    piVar1 = (int *)___RTDynamicCast(uVar2);
    if (piVar1 != (int *)0x0) {
      thunk_FUN_10011790();
      iVar4 = param_1[0x5f5];
      uVar2 = (**(code **)(*piVar1 + 0x5c8))();
      uVar3 = FUN_101ffc10(iVar4,uVar2);
      uVar2 = FUN_1023f9b0(uVar3,uVar2);
      iVar4 = *DAT_104f31b8;
      uVar2 = (**(code **)(iVar4 + 8))(uVar2);
      iVar4 = (**(code **)(iVar4 + 4))(uVar2);
      if (iVar4 != 0) {
        uVar2 = (**(code **)(*DAT_104f31b8 + 0x70))(iVar4,DAT_105831c8);
        FUN_10156330(uVar2,iVar4);
        if (uStack_fc == 0) {
          FUN_1003beb0();
          return;
        }
        iVar4 = (**(code **)(*piVar1 + 0x5ec))(uStack_8);
        iVar6 = 0;
        iVar5 = FUN_10154bc0();
        if (0 < iVar5) {
          do {
            iVar5 = FUN_10155580(iVar6);
            if (*(int *)(iVar5 + 0x10) == iVar4) {
              _memset(auStack_70,0,0x60);
              FUN_10025e80((int)register0x00000010 + -0x100,iVar5,iVar6,auStack_70);
              iVar4 = 0;
              if (0 < *(int *)(iVar5 + 0x18)) {
                iVar6 = 0;
                do {
                  if (*(int *)(*(int *)(iVar5 + 0x1c) + iVar6 + iVar5 + 4) == 0x138c) {
                    FUN_101c0060((int)register0x00000010 + -0x108);
                  }
                  iVar4 = iVar4 + 1;
                  iVar6 = iVar6 + 0x50;
                } while (iVar4 < *(int *)(iVar5 + 0x18));
              }
              break;
            }
            iVar6 = iVar6 + 1;
            iVar5 = FUN_10154bc0();
          } while (iVar6 < iVar5);
        }
        FUN_10245e20();
        if (iStack_ac != 0) {
          FUN_100012f0(iStack_ac);
        }
        FUN_101276f0();
        FUN_10127b30();
        FUN_101499e0();
        FUN_101499e0();
        FUN_101499e0();
      }
    }
  }
  return;
}



void FUN_101c0cf0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  short sVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  
  iVar8 = *(int *)(param_1 + 0x14);
  if (iVar8 < 0x10) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    iVar8 = 0x10 - iVar8;
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_101c0d8e:
      *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar1;
        goto LAB_101c0d8e;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar9 = *(uint *)(&DAT_10464380 + iVar8 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar8;
      uVar10 = (ushort)uVar2 | (ushort)((uVar9 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f))
      ;
      uVar9 = *(uint *)(param_1 + 0x10) >> ((byte)iVar8 & 0x1f);
      goto LAB_101c0dbe;
    }
    uVar10 = 0;
  }
  else {
    uVar10 = (ushort)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar8 + -0x10;
    if (iVar8 + -0x10 == 0) {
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
      uVar9 = *(uint *)(param_1 + 0x10) >> 0x10;
LAB_101c0dbe:
      *(uint *)(param_1 + 0x10) = uVar9;
    }
  }
  piVar7 = (int *)FUN_10042840((int)(short)uVar10);
  if (piVar7 == (int *)0x0) {
    return;
  }
  cVar6 = (**(code **)(*piVar7 + 0x214))();
  if (cVar6 == '\0') {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x14);
  if (0xf < iVar8) {
    sVar5 = (short)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar8 + -0x10;
    if (iVar8 + -0x10 != 0) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 0x10;
      FUN_101c0af0((int)sVar5);
      return;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      FUN_101c0af0((int)sVar5);
      return;
    }
    if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_101c0af0((int)sVar5);
      return;
    }
    *(undefined4 *)(param_1 + 0x10) = *puVar1;
    *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
    FUN_101c0af0((int)sVar5);
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar8 = 0x10 - iVar8;
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      goto LAB_101c0ec2;
    }
    *(undefined4 *)(param_1 + 0x10) = *puVar1;
  }
  *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
LAB_101c0ec2:
  if (*(char *)(param_1 + 4) == '\0') {
    uVar9 = *(uint *)(param_1 + 0x10);
    uVar3 = *(uint *)(&DAT_10464380 + iVar8 * 4);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar8;
    *(uint *)(param_1 + 0x10) = uVar9 >> ((byte)iVar8 & 0x1f);
    FUN_101c0af0((int)(short)((ushort)uVar2 | (ushort)((uVar3 & uVar9) << ((byte)uVar4 & 0x1f))));
    return;
  }
  FUN_101c0af0(0);
  return;
}



undefined ** FUN_101c0f10(void)

{
  return &PTR_LAB_104ba058;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c0f20(void)

{
  if ((_DAT_1052f2f8 & 1) == 0) {
    _DAT_1052f2f8 = _DAT_1052f2f8 | 1;
    FUN_100c78d0(&DAT_1052f280,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052f2bc,"baseclass",0,0,PTR_DAT_104a9e94,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1052f2bc,1,"DT_CSTeam");
  return 1;
}



undefined4 * __thiscall FUN_101c0ff0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_CSTeam::vftable;
  param_1[1] = C_CSTeam::vftable;
  param_1[2] = C_CSTeam::vftable;
  param_1[3] = C_CSTeam::vftable;
  FUN_100918a0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101c1030(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cstrike\\c_csrootpanel.cpp",0x59,
               *(undefined4 *)(param_1 + 0xe0));
  FUN_102da8c0(param_2,param_3);
  FUN_100992b0();
  return;
}



void __fastcall FUN_101c1070(int param_1)

{
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cstrike\\c_csrootpanel.cpp",0x5f,
               *(undefined4 *)(param_1 + 0xe0));
  FUN_102d8cb0();
  FUN_100992b0();
  return;
}



undefined4 * __thiscall FUN_101c10b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102dd810(0,"CounterStrike Root Panel");
  *param_1 = C_CSRootPanel::vftable;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = param_3;
  FUN_102d5130(param_2);
  FUN_102d3ef0(0);
  FUN_102d3eb0(0);
  FUN_102d3ed0(0);
  FUN_102d3f10(1);
  (**(code **)(*DAT_105831a8 + 0x94))(local_4,local_8);
  FUN_102d0130(0,0,unaff_ESI,unaff_EDI);
  (**(code **)(*DAT_105831b0 + 0x48))(param_1[0x11],0);
  return param_1;
}



undefined4 * __thiscall FUN_101c1170(undefined4 *param_1,byte param_2)

{
  *param_1 = C_CSRootPanel::vftable;
  FUN_101499e0();
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_101c11b0(void)

{
  return &PTR_LAB_104ba0a8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c11c0(void)

{
  if ((_DAT_1052f4bc & 1) == 0) {
    _DAT_1052f4bc = _DAT_1052f4bc | 1;
    FUN_100c78d0(&DAT_1052f318,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052f354,"baseclass",0,0,PTR_DAT_104a5024,&LAB_100c7870);
    FUN_10144f50(&DAT_1052f390,"m_bBombTicking",0x7d8,1);
    FUN_100c7640(&DAT_1052f3cc,"m_flC4Blow",0x7e4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052f408,"m_flTimerLength",0x7e8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052f444,"m_flDefuseLength",0x7ec,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052f480,"m_flDefuseCountDown",0x7f0,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_1052f354,6,"DT_PlantedC4");
  return 1;
}



void __fastcall FUN_101c12c0(int *param_1)

{
  FUN_10245e20();
  (**(code **)(*param_1 + 0x1ac))(0xc4a1a000);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101c12e0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  float *pfVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  float unaff_EBX;
  float unaff_ESI;
  float10 fVar8;
  float fVar9;
  undefined4 uStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined1 auStack_128 [12];
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined4 uStack_110;
  undefined4 uStack_104;
  char cStack_f2;
  undefined1 auStack_c8 [20];
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [42];
  char cStack_7e;
  
  FUN_10245e20();
  cVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x20))();
  if (cVar1 != '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x7cc) == '\0') {
    (**(code **)(*(int *)(param_1 + -0xc) + 0x1ac))();
    return;
  }
  if (*(float *)(param_1 + 0x7d4) < *(float *)(PTR_DAT_104aa844 + 0xc)) {
    FUN_10191090();
    fStack_138 = (*(float *)(param_1 + 0x7d8) - *(float *)(PTR_DAT_104aa844 + 0xc)) /
                 *(float *)(param_1 + 0x7dc);
    if (fStack_138 <= 1.0) {
      if (fStack_138 < 0.0) {
        fStack_138 = 0.0;
      }
    }
    else {
      fStack_138 = 1.0;
    }
    uStack_148 = fStack_138 * 0.6 + 0.3;
    if (1.0 <= uStack_148) {
      uStack_148 = 1.0;
    }
    FUN_10012100();
    cVar1 = FUN_1014c8a0("C4.PlantSound",auStack_a8);
    if (cVar1 != '\0') {
      FUN_1014d210();
      uStack_110 = FUN_10323720();
      uStack_104 = (**(code **)(*(int *)(param_1 + -0xc) + 0x28))();
      FUN_1014d680(auStack_c8,0);
      FUN_101499e0();
    }
    fVar9 = fStack_138 * 0.9 + 0.1;
    if (fVar9 <= 0.15) {
      fVar9 = 0.15;
    }
    *(float *)(param_1 + 0x7d4) = fVar9 + *(float *)(PTR_DAT_104aa844 + 0xc);
    FUN_10190e20();
  }
  if (*(float *)(PTR_DAT_104aa844 + 0xc) <= *(float *)(param_1 + 2000)) {
    return;
  }
  uVar2 = (**(code **)(*DAT_104f31b8 + 8))("sprites/ledglow.vmt");
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + -0xc) + 0x28))();
  uStack_148 = *pfVar3;
  fStack_144 = pfVar3[1];
  fStack_140 = pfVar3[2];
  uVar4 = (**(code **)*DAT_104f31e0)(&uStack_148,0);
  if (((uVar4 & 0x30) != 0) && (piVar5 = (int *)FUN_101bc310(), piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0x230))(&fStack_134);
    uVar4 = (**(code **)*DAT_104f31e0)(&fStack_138,0);
    if (((uVar4 & 0x30) == 0) &&
       ((FUN_100114f0(&fStack_134,auStack_128 + -0x28,0x30,piVar5,0,auStack_b4), cStack_7e != '\x01'
        && (FUN_100114f0(auStack_128 + -0x28,auStack_a8,0x200400b,(int *)(param_1 + -0xc),0,
                         auStack_128), cStack_f2 != '\x01')))) {
      fStack_140 = fStack_11c - unaff_EBX;
      fStack_13c = fStack_118 - 0.8;
      fStack_138 = fStack_114 - uStack_148;
      fVar8 = (float10)FUN_10018210();
      fVar9 = (float)fVar8;
      fStack_140 = fStack_11c - fStack_134;
      fStack_13c = fStack_118 - fStack_130;
      fStack_138 = fStack_114 - fStack_12c;
      fVar8 = (float10)FUN_10018210();
      fVar8 = ((float10)0.8 * fVar8) / (fVar8 + (float10)fVar9);
      goto LAB_101c1624;
    }
  }
  fVar8 = (float10)unaff_ESI;
  fStack_114 = uStack_148;
LAB_101c1624:
  uStack_148 = fStack_114 + 4.0;
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x50))
            (auStack_128 + -0x28,&DAT_1056cff0,(float)fVar8,uVar2,5,0,0x3f800000,0x3d4ccccd,0x10100,
             &DAT_1056cff0);
  iVar6 = 0;
  if ((_DAT_1052f4d4 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_1052f4dc) != 0) {
    iVar6 = *DAT_104f31a4;
    uVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x24))();
    iVar6 = (**(code **)(iVar6 + 0x10))(uVar2);
    if (iVar6 != 0) {
      puVar7 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xc) + 0x28))();
      uVar2 = puVar7[1];
      fVar9 = (float)puVar7[2];
      *(undefined4 *)(iVar6 + 4) = *puVar7;
      *(undefined4 *)(iVar6 + 8) = uVar2;
      *(float *)(iVar6 + 0xc) = fVar9 + 4.0;
      *(undefined1 *)(iVar6 + 0x14) = 0xff;
      *(undefined1 *)(iVar6 + 0x15) = 0;
      *(undefined4 *)(iVar6 + 0x10) = 0x42800000;
      *(undefined1 *)(iVar6 + 0x16) = 0;
      *(float *)(iVar6 + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.01;
    }
  }
  fVar9 = ((*(float *)(param_1 + 0x7d8) - *(float *)(PTR_DAT_104aa844 + 0xc)) /
          *(float *)(param_1 + 0x7dc)) * 0.9 + 0.1;
  if (fVar9 < 0.15) {
    fVar9 = 0.15;
  }
  *(float *)(param_1 + 2000) = fVar9 + *(float *)(PTR_DAT_104aa844 + 0xc);
  return;
}



undefined4 * __fastcall FUN_101c1760(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10039c20();
  *param_1 = C_PlantedC4::vftable;
  param_1[1] = C_PlantedC4::vftable;
  param_1[2] = C_PlantedC4::vftable;
  param_1[3] = C_PlantedC4::vftable;
  param_1[0x132] = C_PlantedC4::vftable;
  local_4 = param_1;
  FUN_100608e0(DAT_1052f55c,&local_4);
  uVar1 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  *(undefined1 *)(param_1 + 0x1fe) = 1;
  param_1[0x1fd] = uVar1;
  param_1[0x1f7] = *(float *)(PTR_DAT_104aa844 + 0xc) + 1.0;
  param_1[0x1f8] = *(float *)(PTR_DAT_104aa844 + 0xc) + 1.0;
  return param_1;
}



undefined4 * __thiscall FUN_101c17f0(undefined4 *param_1,byte param_2)

{
  undefined4 *local_4;
  
  *param_1 = C_PlantedC4::vftable;
  param_1[1] = C_PlantedC4::vftable;
  param_1[2] = C_PlantedC4::vftable;
  param_1[3] = C_PlantedC4::vftable;
  param_1[0x132] = C_PlantedC4::vftable;
  local_4 = param_1;
  FUN_101dafa0(&local_4);
  FUN_1003bf00();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101c1850(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_2;
  FUN_10046720(param_2);
  param_2 = param_1;
  if ((char)uVar1 != '\0') {
    FUN_101dafa0(&param_2);
    return;
  }
  iVar2 = 0;
  if (0 < DAT_1052f55c) {
    do {
      if (*(int *)(DAT_1052f550 + iVar2 * 4) == param_1) {
        if (iVar2 != -1) {
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_1052f55c);
  }
  FUN_100608e0(DAT_1052f55c,&param_2);
  return;
}



undefined4 FUN_101c1910(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return (&DAT_1052f568)[iVar1];
}



undefined * FUN_101c1930(void)

{
  return &DAT_104ba0dc;
}



undefined ** FUN_101c1990(void)

{
  return &PTR_LAB_104ba124;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c1a10(void)

{
  if ((_DAT_1052f7c0 & 1) == 0) {
    _DAT_1052f7c0 = _DAT_1052f7c0 | 1;
    FUN_100c78d0(&DAT_1052f748,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052f784,"baseclass",0,0,PTR_DAT_104a38f8,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1052f784,1,"DT_WeaponCycler");
  return 1;
}



undefined * FUN_101c1a80(void)

{
  return &DAT_104ba0f8;
}



undefined ** FUN_101c1ae0(void)

{
  return &PTR_LAB_104ba140;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c1b60(void)

{
  if ((_DAT_1052f870 & 1) == 0) {
    _DAT_1052f870 = _DAT_1052f870 | 1;
    FUN_100c78d0(&DAT_1052f7f8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052f834,"baseclass",0,0,PTR_DAT_104a38f8,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1052f834,1,"DT_WeaponCubemap");
  return 1;
}



void FUN_101c1bd0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cstrike\\clientmode_csnormal.cpp"
                 ,0xc3,iVar3);
    uVar1 = FUN_101f3930();
    (&DAT_1052f568)[iVar3] = uVar1;
    FUN_100992b0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  puVar2 = (undefined4 *)FUN_10115e90();
  (**(code **)*puVar2)("scripts/vgui_screens.txt");
  return;
}



void FUN_101c1c30(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cstrike\\clientmode_csnormal.cpp"
                 ,0xf2,iVar2);
    iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
    (**(code **)(*(int *)(&DAT_1052f568)[iVar1] + 0x5c))();
    FUN_100992b0();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



undefined4 * __fastcall FUN_101c1c90(undefined4 *param_1)

{
  FUN_100a8d90();
  *param_1 = ClientModeCSNormal::vftable;
  param_1[1] = ClientModeCSNormal::vftable;
  return param_1;
}



void FUN_101c1cb0(void)

{
  int *piVar1;
  
  FUN_100aa110();
  piVar1 = (int *)FUN_10244d20();
                    // WARNING: Could not recover jumptable at 0x101c1cc1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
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

float10 thunk_FUN_100a8f10(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1051e65c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_1051e664);
}



uint FUN_101c1cf0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  
  piVar1 = (int *)thunk_FUN_100579a0();
  if (piVar1 != (int *)0x0) {
    fVar4 = (float10)(**(code **)(*piVar1 + 0x44c))();
    iVar2 = FUN_10019700();
    if ((float)fVar4 != (float)iVar2) {
      piVar1 = (int *)FUN_101bc3b0();
      if (piVar1 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar1 + 0x5a8))();
        if ((char)uVar3 != '\0') {
          return uVar3 & 0xffffff00;
        }
      }
    }
  }
  uVar3 = FUN_1020fa20();
  return uVar3;
}



void FUN_101c1d60(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_101ed660();
  (**(code **)(*piVar1 + 8))();
  piVar1 = (int *)FUN_10244d20();
  (**(code **)(*piVar1 + 8))();
  FUN_100a8530();
  return;
}



undefined4 __thiscall FUN_101c1d90(undefined4 param_1,byte param_2)

{
  FUN_10014f20();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_101c1db0(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_200 [2];
  undefined1 auStack_1fe [242];
  undefined1 auStack_10c [12];
  undefined1 auStack_100 [256];
  
  if ((param_1[5] & 0x1000U) == 0) {
    iVar3 = 0;
    if ((param_1[5] & 0x200U) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    pcVar1 = *(char **)(iVar3 * 0x10 + 0x24 + param_1[7]);
    if (((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) &&
       (iVar3 = FUN_1009eb10(param_2), iVar3 != 0)) {
      uVar4 = (**(code **)(*param_1 + 0x14))();
      FUN_102c5470(auStack_200,0x100,"setinfo %s \"",uVar4);
      iVar3 = (**(code **)(*DAT_104f319c + 0xc))(iVar3,auStack_100,0x100);
      bVar2 = true;
      for (; iVar3 != 0; iVar3 = (**(code **)(*DAT_104f319c + 0xc))(iVar3,auStack_10c,0x100)) {
        if (bVar2) {
          bVar2 = false;
        }
        else {
          FUN_102c50c0(auStack_200 + -0xc,&DAT_1038aae4,0x100,0xffffffff);
        }
        FUN_102c50c0(auStack_200 + -0xc,auStack_10c,0x100,0xffffffff);
      }
      thunk_FUN_100012f0(0);
      FUN_102c50c0(auStack_200 + -0xc,&DAT_103d94c8,0x100,0xffffffff);
      (**(code **)(*DAT_104f319c + 0x1c))(auStack_200 + -0xc);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101c21f0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cstrike\\clientmode_csnormal.cpp"
                 ,0xce,iVar2);
    iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
    (**(code **)(*(int *)(&DAT_1052f568)[iVar1] + 0x58))(param_1);
    FUN_100992b0();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  FUN_101c1db0(&DAT_1052f620,"autobuy.txt");
  FUN_101c1db0(&DAT_1052f698,"rebuy.txt");
  if (0 < DAT_104e4c68) {
    DAT_104f3000 = 0;
  }
  iVar2 = 0;
  DAT_104e4c68 = 0;
  DAT_104e4c6c = 0;
  _DAT_104e4c70 = 0;
  if ((_DAT_1050da34 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_1050da3c) == 0.0) {
    iVar2 = 0;
    if ((_DAT_1050daac & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_1050dab4) == 0.0) {
      iVar2 = 0;
      if ((_DAT_1050db24 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_1050db2c) == 0.0) {
        iVar2 = 0;
        if ((_DAT_1050db9c & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_1050dba4) == 0.0) {
          FUN_102c6660(&DAT_103b59ac);
          FUN_102c6660(&DAT_103a9608);
          FUN_102c6660(&DAT_1038c128);
          FUN_102c6660(&DAT_103aeefc);
          return;
        }
      }
    }
  }
  return;
}



void __fastcall FUN_101c23a0(int param_1)

{
  uint uVar1;
  
  FUN_100a9c70();
  uVar1 = param_1 + 4;
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(uVar1,"round_end",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(uVar1,"round_start",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(uVar1,"player_team",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(uVar1,"player_death",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(uVar1,"bomb_planted",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(uVar1,"bomb_defused",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(uVar1,"hostage_killed",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(uVar1,"hostage_hurt",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(uVar1,"round_end_message",0);
  (**(code **)(*DAT_104f31e8 + 0xc))(-(uint)(param_1 != 0) & uVar1,"finale_start",0);
  (**(code **)(*DAT_104f31e8 + 0xc))(-(uint)(param_1 != 0) & uVar1,"finale_escape_start",0);
  FUN_1015a7b0("KillCam",&LAB_101c1f00);
  return;
}



undefined4 * __fastcall FUN_101c24e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_101b3f60();
  *param_1 = TerrorViewport::vftable;
  param_1[0x3f] = TerrorViewport::vftable;
  param_1[0x40] = TerrorViewport::vftable;
  if (DAT_1052f874 == '\0') {
    DAT_1052f874 = '\x01';
    iVar1 = FUN_102dc8c0("TerrorViewport");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101c1900;
    uVar2 = FUN_102dc8c0("CBaseViewport");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1052f875 == '\0') {
    DAT_1052f875 = '\x01';
    iVar1 = FUN_102e28e0("TerrorViewport");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101c1900;
    uVar2 = FUN_102e28e0("CBaseViewport");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1052f876 == '\0') {
    DAT_1052f876 = '\x01';
    iVar1 = FUN_102dc900("TerrorViewport");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101c1900;
    uVar2 = FUN_102dc900("CBaseViewport");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



void __fastcall FUN_101c25b0(int param_1)

{
  undefined4 uStack00000004;
  
  uStack00000004 = 0;
                    // WARNING: Could not recover jumptable at 0x101c25c0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x18) + 0x7c))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c25d0(void)

{
  if ((_DAT_1052f87c & 1) == 0) {
    _DAT_1052f87c = _DAT_1052f87c | 1;
    DAT_1052f878 = FUN_102dc8c0("TerrorViewport");
    return DAT_1052f878;
  }
  return DAT_1052f878;
}



void FUN_101c2600(void)

{
  FUN_102e28e0("TerrorViewport");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c2610(void)

{
  if ((_DAT_1052f884 & 1) == 0) {
    _DAT_1052f884 = _DAT_1052f884 | 1;
    DAT_1052f880 = FUN_102dc900("TerrorViewport");
    return DAT_1052f880;
  }
  return DAT_1052f880;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101c2640(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  undefined *puVar9;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [44];
  
  iVar2 = FUN_100a89f0();
  iVar3 = (**(code **)(*param_1 + 0x18))("splitscreenplayer",0);
  if (iVar2 != iVar3) {
    return;
  }
  pcVar8 = "CHudChat";
  FUN_100e1720("CHudChat");
  iVar2 = FUN_100e1ff0(pcVar8);
  iVar3 = FUN_100579a0();
  FUN_10191090();
  if ((((iVar3 == 0) || (iVar2 == 0)) ||
      (pcVar8 = (char *)(**(code **)(*param_1 + 4))(), pcVar8 == (char *)0x0)) || (*pcVar8 == '\0'))
  goto LAB_101c2b4b;
  iVar2 = FUN_10001400("round_start",pcVar8);
  if (iVar2 == 0) {
    FUN_10132a00();
    (**(code **)(*DAT_104f319c + 0x1c))("r_cleardecals\n");
    (**(code **)(*DAT_104f31d4 + 0x24))(1);
    FUN_1008c860();
    FUN_10190e20();
    return;
  }
  iVar2 = FUN_10001400("round_end",pcVar8);
  if (iVar2 == 0) {
    piVar4 = (int *)FUN_1015da70();
    iVar2 = *piVar4;
    iVar3 = *(int *)PTR_PTR_104b6064;
    uVar5 = (**(code **)(*param_1 + 0x20))("message",&DAT_10372001,0);
    uVar5 = (**(code **)(iVar3 + 8))(uVar5);
    (**(code **)(iVar2 + 0x10))(uVar5);
    FUN_10190e20();
    return;
  }
  iVar2 = FUN_10001400("round_end_message",pcVar8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*param_1 + 0x18))("winner",0);
    iVar3 = (**(code **)(*param_1 + 0x18))("reason",0);
    if (iVar2 == 3) {
      if (iVar3 == 7) {
        pcVar8 = "Event.BombDefused";
      }
      else {
        pcVar8 = "Event.CTWin";
      }
    }
    else if (iVar2 == 2) {
      pcVar8 = "Event.TERWin";
    }
    else {
      pcVar8 = "Event.RoundDraw";
    }
    FUN_1014d820(auStack_38,0xffffffff,pcVar8,0,0,0);
    piVar4 = (int *)FUN_1015da70();
    iVar2 = *(int *)PTR_PTR_104b6064;
    iVar3 = *piVar4;
    uVar5 = (**(code **)(*param_1 + 0x20))("message",&DAT_10372001,0);
    uVar5 = (**(code **)(iVar2 + 8))(uVar5);
    (**(code **)(iVar3 + 0x10))(uVar5);
    FUN_10190e20();
    return;
  }
  iVar2 = FUN_10001400("player_team",pcVar8);
  if (iVar2 == 0) {
    pcVar8 = "CHudChat";
    FUN_100e1720("CHudChat");
    piVar4 = (int *)FUN_100e1ff0(pcVar8);
    iVar2 = *DAT_104f319c;
    uVar5 = (**(code **)(*param_1 + 0x18))("userid",0);
    uVar5 = (**(code **)(iVar2 + 0x24))(uVar5);
    uVar5 = FUN_100a23f0(uVar5);
    piVar6 = (int *)FUN_101bbdb0(uVar5);
    if ((piVar6 != (int *)0x0) &&
       (cVar1 = (**(code **)(*param_1 + 0x14))("disconnect",0), cVar1 == '\0')) {
      iVar2 = (**(code **)(*param_1 + 0x18))(&DAT_10397410,0);
      cVar1 = FUN_10058260(piVar6);
      if (cVar1 != '\0') {
        FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cstrike\\clientmode_csnormal.cpp"
                     ,0x212,piVar6);
        (**(code **)(*piVar6 + 0x3e0))(iVar2);
        FUN_100992b0();
      }
      cVar1 = (**(code **)(*param_1 + 0x14))("isbot",0);
      if ((cVar1 == '\0') || (iVar2 == 2)) {
        pcVar8 = (char *)(**(code **)(*param_1 + 0x20))(&DAT_103862b0,&DAT_10372001);
        if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
          pcVar8 = (char *)FUN_10057920();
        }
        if (iVar2 == 1) {
          iVar2 = *piVar4;
          uVar5 = (**(code **)(*(int *)PTR_PTR_104b6064 + 8))("#Game_join_spectators",0,pcVar8);
          (**(code **)(iVar2 + 0x54))(piVar4,0,uVar5);
          FUN_10190e20();
          return;
        }
        if (iVar2 == 2) {
          pcVar7 = "#Game_join_terrorist";
        }
        else {
          if (iVar2 != 3) goto LAB_101c2b4b;
          pcVar7 = "#Game_join_ct";
        }
        iVar2 = *piVar4;
        uVar5 = (**(code **)(*(int *)PTR_PTR_104b6064 + 8))(pcVar7,0,pcVar8);
        (**(code **)(iVar2 + 0x54))(piVar4,0,uVar5);
        FUN_10190e20();
        return;
      }
    }
    goto LAB_101c2b4b;
  }
  iVar2 = FUN_10001400("player_connect",pcVar8);
  if (iVar2 == 0) {
    iVar2 = 0;
    if ((_DAT_1051d24c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051d254) < 2) {
      uVar5 = (**(code **)(*param_1 + 0x20))("address",&DAT_10372001);
      puVar9 = &DAT_1039e678;
LAB_101c2a34:
      cVar1 = FUN_1000bfc0(uVar5,puVar9);
      if (cVar1 != '\0') goto LAB_101c2b4b;
    }
  }
  else {
    iVar2 = FUN_10001400("player_disconnect",pcVar8);
    if (iVar2 == 0) {
      iVar2 = 0;
      if ((_DAT_1051d24c & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051d254) < 2) {
        uVar5 = (**(code **)(*param_1 + 0x20))("networkid",&DAT_10372001);
        puVar9 = &DAT_103d9998;
        goto LAB_101c2a34;
      }
    }
    else {
      iVar2 = FUN_10001400("bomb_planted",pcVar8);
      if (iVar2 == 0) {
        piVar4 = (int *)FUN_1015da70();
        (**(code **)(*piVar4 + 0x10))("#Cstrike_TitlesTXT_Bomb_Planted");
        FUN_1014d820(auStack_2c,0xffffffff,"Event.BombPlanted",0,0,0);
        FUN_10190e20();
        return;
      }
      iVar2 = FUN_10001400("finale_start",pcVar8);
      if (((iVar2 == 0) || (iVar2 = FUN_10001400("finale_escape_start",pcVar8), iVar2 == 0)) ||
         ((iVar2 = FUN_10001400("player_death",pcVar8), iVar2 == 0 ||
          (iVar2 = FUN_10001400("player_changename",pcVar8), iVar2 == 0)))) goto LAB_101c2b4b;
    }
  }
  FUN_100a8f40(param_1);
LAB_101c2b4b:
  FUN_10190e20();
  return;
}



undefined4 __thiscall FUN_101c2b60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = thunk_FUN_100579a0(param_1);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 0x8b) != '\0')) {
    return 1;
  }
  if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(iVar1 + 0x14d8)) {
    FUN_102c53f0(param_2,"Cannot record demos while blind.",param_3);
    return 0;
  }
  FUN_100a26e0();
  iVar1 = FUN_100a2a20();
  do {
    if (iVar1 == 0) {
      return 1;
    }
    pcVar2 = (char *)FUN_10040ff0();
    iVar1 = 0x1d;
    bVar4 = true;
    pcVar3 = "class C_ParticleSmokeGrenade";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (bVar4) {
      FUN_102c53f0(param_2,"Cannot record demos while a smoke grenade is active.",param_3);
      return 0;
    }
    iVar1 = FUN_100a2a20();
  } while( true );
}



void __fastcall FUN_101c2c20(int param_1)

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



undefined4 * __fastcall FUN_101c2c70(undefined4 *param_1)

{
  FUN_100d6370();
  *param_1 = CCSGameMovement::vftable;
  return param_1;
}



int __thiscall FUN_101c2c90(int param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x3d8))();
    bVar1 = 0;
    if (cVar2 == '\0') goto LAB_101c2ca9;
  }
  bVar1 = 1;
LAB_101c2ca9:
  if (param_2 == '\0') {
    return (-(uint)bVar1 & 0x20000) + 0x201400b;
  }
  return (-(uint)bVar1 & 0x20000) + 0x1400b;
}



void __thiscall FUN_101c2ce0(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  
  if (param_2 != (int *)0x0) {
    cVar1 = (**(code **)(*param_2 + 0x214))();
    if (cVar1 != '\0') {
      piVar2 = param_2;
      goto LAB_101c2d02;
    }
  }
  piVar2 = (int *)0x0;
LAB_101c2d02:
  *(int **)(param_1 + 0x768) = piVar2;
  FUN_100d6800(param_2,param_3);
  return;
}



void __fastcall FUN_101c2d20(int *param_1)

{
  FUN_100d6fb0();
  (**(code **)(*param_1 + 0x10c))(0);
  return;
}



short FUN_101c2d40(int param_1)

{
  float fVar1;
  short sVar2;
  
  fVar1 = *(float *)(param_1 + 0x20);
  if (fVar1 == 1.0) {
    return (ushort)(byte)(1.0 < fVar1 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                         (byte)((ushort)((ushort)(fVar1 == 1.0) << 0xe) >> 8)) << 8;
  }
  sVar2 = FUN_100d7590();
  return sVar2;
}



float10 __fastcall FUN_101c2d60(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x24) & 4) == 0) {
    return (float10)200.0;
  }
  return (float10)68.0;
}



float10 __fastcall FUN_101c2d80(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x24) & 4) == 0) {
    return (float10)0.5;
  }
  return (float10)1;
}



float10 __fastcall FUN_101c2da0(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 4) + 0x160) == '\t') {
    return (float10)10.0;
  }
  return (float10)2.0;
}



undefined4 __thiscall FUN_101c2dc0(undefined4 param_1,byte param_2)

{
  FUN_100d5f50();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101c2de0(int param_1)

{
  float fVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float local_8;
  
  cVar2 = *(char *)(*(int *)(param_1 + 4) + 0x160);
  if (((cVar2 != '\x01') && (cVar2 != '\b')) && (cVar2 != '\n')) {
    iVar4 = *(int *)(param_1 + 8);
    fVar3 = *(float *)(iVar4 + 0x2c) * *(float *)(iVar4 + 0x2c) +
            *(float *)(iVar4 + 0x30) * *(float *)(iVar4 + 0x30) +
            *(float *)(iVar4 + 0x34) * *(float *)(iVar4 + 0x34);
    fVar1 = *(float *)(iVar4 + 0x3c);
    if (fVar1 != 0.0) {
      iVar4 = *(int *)(param_1 + 8);
      if (*(float *)(iVar4 + 0x38) <= fVar1) {
        fVar1 = *(float *)(iVar4 + 0x38);
      }
      *(float *)(iVar4 + 0x38) = fVar1;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x12a8);
    local_8 = 1.0;
    if (iVar4 != 0) {
      local_8 = *(float *)(iVar4 + 0x44);
    }
    fVar5 = (float10)FUN_100d88c0();
    fVar6 = (float10)local_8;
    if (fVar5 < fVar6) {
      fVar6 = fVar5;
    }
    iVar4 = *(int *)(param_1 + 0x768);
    if ((iVar4 != 0) && ((*(byte *)(iVar4 + 0x304) & 1) != 0)) {
      fVar6 = fVar6 * (float10)*(float *)(iVar4 + 0x14bc);
    }
    *(float *)(*(int *)(param_1 + 8) + 0x38) =
         (float)(fVar6 * (float10)*(float *)(*(int *)(param_1 + 8) + 0x38));
    if (DAT_104aee90 == '\0') {
      if ((SQRT(fVar3) != 0.0) && (*(float *)(*(int *)(param_1 + 8) + 0x38) < SQRT(fVar3))) {
        iVar4 = *(int *)(param_1 + 8);
        goto LAB_101c2ed3;
      }
    }
    else if ((fVar3 != 0.0) &&
            (iVar4 = *(int *)(param_1 + 8),
            *(float *)(iVar4 + 0x38) * *(float *)(iVar4 + 0x38) < fVar3)) {
LAB_101c2ed3:
      fVar1 = *(float *)(iVar4 + 0x38) / SQRT(fVar3);
      *(float *)(iVar4 + 0x2c) = fVar1 * *(float *)(iVar4 + 0x2c);
      *(float *)(*(int *)(param_1 + 8) + 0x30) = fVar1 * *(float *)(*(int *)(param_1 + 8) + 0x30);
      *(float *)(*(int *)(param_1 + 8) + 0x34) = fVar1 * *(float *)(*(int *)(param_1 + 8) + 0x34);
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101c2f30(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  (**(code **)(*param_1 + 0x4c))();
  cVar2 = FUN_100d60d0();
  iVar4 = param_1[2];
  if (cVar2 == '\0') {
    fStack_c = *(float *)(iVar4 + 0x4c);
    fStack_8 = *(float *)(iVar4 + 0x50);
    fStack_4 = *(float *)(iVar4 + 0x54);
    pfVar3 = (float *)FUN_10058630();
    fStack_c = *pfVar3 + fStack_c;
    fStack_8 = pfVar3[1] + fStack_8;
    fStack_4 = pfVar3[2] + fStack_4;
    if ((*(char *)(param_1[1] + 0x160) == '\x01') || (*(char *)(param_1[1] + 0x160) == '\b')) {
      *(undefined4 *)(param_1[2] + 0x54) = 0;
    }
    else {
      iVar4 = 0;
      if ((_DAT_10517944 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar1 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_1051794c);
      iVar4 = 0;
      if ((_DAT_105179bc & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar5 = param_1[2];
      fVar6 = (float10)(**(code **)(*param_1 + 0x48))
                                 (&fStack_c,iVar5 + 0x40,
                                  *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_105179c4),uVar1);
      *(float *)(iVar5 + 0x54) = (float)fVar6;
    }
    iVar4 = param_1[2];
    *(float *)(iVar4 + 0x4c) = fStack_c;
    *(float *)(iVar4 + 0x50) = fStack_8;
  }
  else {
    *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar4 + 0x58);
    *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)(iVar4 + 0x5c);
    *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar4 + 0x60);
  }
  cVar2 = FUN_100d60d0();
  if (cVar2 != '\0') {
    iVar4 = *(int *)param_1[1];
    iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    (**(code **)(iVar4 + 0x248))(iVar5 + 0x60);
  }
  iVar4 = param_1[2];
  if (180.0 < *(float *)(iVar4 + 0x50)) {
    *(float *)(iVar4 + 0x50) = *(float *)(iVar4 + 0x50) - 360.0;
  }
  return;
}



void __fastcall FUN_101c30a0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if ((*(int **)(param_1 + 0x768) == (int *)0x0) ||
     ((iVar2 = (**(code **)(**(int **)(param_1 + 0x768) + 0x3d0))(), iVar2 == 0 &&
      (*(char *)(*(int *)(param_1 + 4) + 0x160) != '\t')))) {
    iVar2 = 0;
    piVar3 = (int *)FUN_10125a90();
    if (piVar3 != (int *)0x0) {
      do {
        cVar1 = (**(code **)(*piVar3 + 0x214))();
        if ((cVar1 == '\0') || (999 < iVar2)) break;
        piVar3 = (int *)FUN_10125a90();
        iVar2 = iVar2 + 1;
      } while (piVar3 != (int *)0x0);
      if (iVar2 == 1000) {
        Warning("BUG: CCSGameMovement::CheckParameters - too many stacking levels.\n");
      }
      else if (iVar2 < 2) {
        return;
      }
      *(float *)(*(int *)(param_1 + 8) + 0x2c) = *(float *)(*(int *)(param_1 + 8) + 0x38) * 3.0;
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x30) = 0;
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x24) = 0;
      *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
    }
  }
  return;
}



bool __fastcall FUN_101c3160(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0x768) == 0) {
    return true;
  }
  iVar1 = FUN_101bcc80();
  if ((iVar1 != 0) && (iVar1 != 8)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x768) + 0x3d0))();
    return iVar1 != 0;
  }
  fVar2 = (float10)FUN_10057ae0();
  if (fVar2 == (float10)0.0) {
    return true;
  }
  return false;
}



void __fastcall FUN_101c31c0(int *param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  if ((param_1[0x1da] != 0) && (0.0 < *(float *)(param_1[0x1da] + 0x14a8))) {
    fVar3 = (float10)FUN_10324df0();
    *(float *)(param_1[2] + 0x40) = (float)(fVar3 * (float10)*(float *)(param_1[2] + 0x40));
    *(float *)(param_1[2] + 0x44) = (float)(fVar3 * (float10)*(float *)(param_1[2] + 0x44));
  }
  FUN_100d9800();
  iVar1 = *param_1;
  iVar2 = FUN_10125a90();
  (**(code **)(iVar1 + 0x10c))(iVar2 != 0);
  return;
}



void __fastcall FUN_101c3250(int param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x658) == '\0') {
    if ((((*(byte *)(*(int *)(param_1 + 8) + 0x24) & 4) == 0) &&
        (cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x4b8))(), cVar1 == '\0')) &&
       ((*(byte *)(*(int *)(param_1 + 4) + 0x304) & 2) == 0)) {
      return;
    }
    *(float *)(*(int *)(param_1 + 8) + 0x2c) = *(float *)(*(int *)(param_1 + 8) + 0x2c) * 0.34;
    *(float *)(*(int *)(param_1 + 8) + 0x30) = *(float *)(*(int *)(param_1 + 8) + 0x30) * 0.34;
    *(float *)(*(int *)(param_1 + 8) + 0x34) = *(float *)(*(int *)(param_1 + 8) + 0x34) * 0.34;
    *(undefined1 *)(param_1 + 0x658) = 1;
  }
  return;
}



void __fastcall FUN_101c32c0(int *param_1)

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
  char cVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  
  iVar13 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  iVar14 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  fVar1 = *(float *)(iVar14 + 0x18);
  fVar2 = *(float *)(iVar13 + 0xc);
  fVar3 = *(float *)(iVar14 + 0x1c);
  fVar4 = *(float *)(iVar13 + 0x10);
  fVar5 = *(float *)(iVar14 + 0x20);
  fVar6 = *(float *)(iVar13 + 0x14);
  iVar13 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  iVar14 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  fVar7 = *(float *)(iVar14 + 0x30);
  fVar8 = *(float *)(iVar13 + 0x24);
  iVar13 = *(int *)param_1[1];
  uVar15 = (**(code **)(*param_1 + 0x1c))(1);
  (**(code **)(iVar13 + 0x248))(uVar15);
  FUN_10015030(2);
  *(undefined1 *)(param_1[1] + 0xde1) = 0;
  cVar12 = (**(code **)(*(int *)param_1[1] + 0x4b4))();
  if (cVar12 == '\0') {
    iVar13 = param_1[2];
    fVar9 = *(float *)(iVar13 + 0x9c);
    fVar10 = *(float *)(iVar13 + 0xa0);
    fVar11 = *(float *)(iVar13 + 0xa4);
    iVar13 = FUN_10125a90();
    if (iVar13 == 0) {
      fVar9 = (fVar3 - fVar4) + fVar9;
      fVar10 = fVar10 + (fVar5 - fVar6);
      fVar11 = fVar11 + ((fVar1 - fVar2) - (fVar7 - fVar8));
    }
    else {
      iVar13 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      iVar14 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      fVar9 = fVar9 - (*(float *)(iVar14 + 0x24) - *(float *)(iVar13 + 0xc));
      fVar10 = fVar10 - (*(float *)(iVar14 + 0x28) - *(float *)(iVar13 + 0x10));
      fVar11 = fVar11 - (*(float *)(iVar14 + 0x2c) - *(float *)(iVar13 + 0x14));
    }
    iVar13 = param_1[2];
    iVar14 = param_1[1];
    *(float *)(iVar13 + 0x9c) = fVar9;
    *(float *)(iVar13 + 0xa0) = fVar10;
    *(float *)(iVar13 + 0xa4) = fVar11;
    *(undefined1 *)(iVar14 + 0xde0) = 1;
  }
  FUN_100dac80(1);
                    // WARNING: Could not recover jumptable at 0x101c345e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xc0))();
  return;
}



char __fastcall FUN_101c3460(int param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_100dcb40();
  if (cVar2 != '\0') {
    iVar1 = *(int *)(param_1 + 8);
    FUN_101c6c50(iVar1 + 0x9c,*(int *)(param_1 + 4) + 0x10e8,iVar1 + 0x40,iVar1 + 0xc);
  }
  return cVar2;
}



uint __fastcall FUN_101c34a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_6a [22];
  undefined1 auStack_54 [36];
  float fStack_30;
  char cStack_25;
  
  iVar1 = FUN_10125a90();
  if (iVar1 == 0) {
    (**(code **)(*DAT_104f2cf0 + 0x78))();
    (**(code **)(*DAT_104f2cf0 + 0x78))();
    (**(code **)(*DAT_104f2cf0 + 0x78))();
    (**(code **)(*DAT_104f2cf0 + 0x78))();
  }
  else {
    (**(code **)(*DAT_104f2cf0 + 0x78))();
    (**(code **)(*DAT_104f2cf0 + 0x78))();
  }
  iVar1 = param_1[2];
  uVar2 = (**(code **)(*param_1 + 0x110))(0,0,param_1[1],8,auStack_54);
  iVar3 = (**(code **)(*DAT_104f2cf0 + 0x78))(uVar2);
  iVar3 = (**(code **)(*DAT_104f2cf0 + 0x78))(iVar3 + 0x18);
  uVar4 = FUN_10058aa0(iVar1 + 0x9c,auStack_6a + -10,iVar3 + 0xc);
  if (cStack_25 == '\0') {
    uVar4 = CONCAT22((short)(uVar4 >> 0x10),
                     (ushort)(1.0 < fStack_30) << 8 | (ushort)NAN(fStack_30) << 10 |
                     (ushort)(fStack_30 == 1.0) << 0xe);
    if (fStack_30 == 1.0) {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}



void __fastcall FUN_101c3620(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float local_18;
  
  fVar1 = *(float *)(param_1[2] + 0x9c);
  iVar4 = FUN_10125a90();
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fVar2 = *(float *)(iVar5 + 0x18);
    fVar3 = *(float *)(iVar4 + 0xc);
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    local_18 = ((fVar2 - fVar3) - (*(float *)(iVar5 + 0x30) - *(float *)(iVar4 + 0x24))) * -0.5;
  }
  else {
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    local_18 = *(float *)(iVar5 + 0x24) - *(float *)(iVar4 + 0xc);
  }
  local_18 = local_18 + fVar1;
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
  *(float *)(iVar4 + 0xa4) = local_18;
                    // WARNING: Could not recover jumptable at 0x101c37b2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(iVar5 + 0xc0))();
  return;
}



void __fastcall FUN_101c37c0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined4 unaff_EDI;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  if (*(int *)(param_1 + 0x768) != 0) {
    iVar4 = *(int *)(param_1 + 0x768);
    fVar1 = *(float *)(iVar4 + 0xe08);
    fVar2 = *(float *)(iVar4 + 0xe0c);
    fVar3 = *(float *)(iVar4 + 0xe10);
    fVar6 = (float10)(*(code *)PTR_FUN_104d4da8)();
    fVar6 = fVar6 - ((float10)0.5 * fVar6 + (float10)10.0) *
                    (float10)*(float *)(PTR_DAT_104aa844 + 0x10);
    if (fVar6 <= (float10)0) {
      fVar6 = (float10)0;
    }
    fVar7 = (float10)fVar1 * fVar6;
    pfVar5 = (float *)(*(int *)(param_1 + 0x768) + 0xe08);
    fVar8 = fVar6 * (float10)fVar2;
    if (fVar7 != (float10)*pfVar5) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x768) + 0xd9c) + 4))(pfVar5);
      *pfVar5 = (float)fVar7;
      fVar8 = (float10)(float)fVar8;
    }
    iVar4 = *(int *)(param_1 + 0x768);
    if (fVar8 != (float10)*(float *)(iVar4 + 0xe0c)) {
      (**(code **)(*(int *)(iVar4 + 0xd9c) + 4))(iVar4 + 0xe08);
      *(float *)(iVar4 + 0xe0c) = (float)fVar8;
    }
    iVar4 = *(int *)(param_1 + 0x768);
    if ((float)(fVar6 * (float10)fVar3) != *(float *)(iVar4 + 0xe10)) {
      (**(code **)(*(int *)(iVar4 + 0xd9c) + 4))(iVar4 + 0xe08);
      *(undefined4 *)(iVar4 + 0xe10) = unaff_EDI;
    }
  }
  return;
}



void FUN_101c38e0(undefined1 param_1)

{
  FUN_100ccd80(&param_1);
  return;
}



void __fastcall FUN_101c3900(uint param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uStack_4;
  
  if (*(char *)(*(int *)(param_1 + 0x768) + 0x14e4) != '\0') {
    uStack_4 = param_1;
    iVar2 = FUN_10125a90();
    if (iVar2 == 0) {
      if ((*(byte *)(*(int *)(param_1 + 8) + 0x24) & 4) != 0) {
        uStack_4 = uStack_4 & 0xffffff;
        FUN_1023bef0((int)&uStack_4 + 3);
        return;
      }
      puVar1 = (uint *)(*(int *)(param_1 + 8) + 0x24);
      *puVar1 = *puVar1 | 4;
    }
  }
  return;
}



void __fastcall FUN_101c3960(int *param_1)

{
  FUN_101c3900();
  if ((*(uint *)(param_1[2] + 0x24) & 0x20000) != 0) {
    *(undefined4 *)(param_1[2] + 0x3c) = 0x42c80000;
  }
  FUN_101c2de0();
  FUN_101c2f30();
                    // WARNING: Could not recover jumptable at 0x101c3996. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x114))();
  return;
}



void __fastcall FUN_101c39a0(int *param_1)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_106 [2];
  float fStack_104;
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
  undefined1 auStack_d0 [4];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_70 [36];
  float fStack_4c;
  
  if ((param_1[0x1da] != 0) &&
     (cVar2 = (**(code **)(*(int *)param_1[0x1da] + 0x4f4))(), cVar2 != '\0')) {
    *(undefined4 *)(param_1[2] + 0x2c) = 0;
    *(undefined4 *)(param_1[2] + 0x30) = 0;
    *(undefined4 *)(param_1[2] + 0x34) = 0;
    *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffff9e5;
  }
  FUN_100db930();
  iVar4 = param_1[0x1da];
  if ((iVar4 != 0) && ((*(byte *)(iVar4 + 0x304) & 1) != 0)) {
    if (*(float *)(iVar4 + 0x14bc) < 1.0) {
      fStack_100 = *(float *)(PTR_DAT_104aa844 + 0x10) * 0.33333334 + *(float *)(iVar4 + 0x14bc);
      FUN_10013060(&fStack_100);
    }
    if (1.0 < *(float *)(param_1[0x1da] + 0x14bc)) {
      fStack_100 = 1.0;
      FUN_10013060(&fStack_100);
    }
  }
  iVar4 = param_1[0x1da];
  if (((iVar4 != 0) && (*(char *)(iVar4 + 0x8b) == '\0')) &&
     ((*(uint *)(iVar4 + 0x15c) >> 2 & 1) == 0)) {
    iVar4 = param_1[1];
    uStack_cc = *(undefined4 *)(iVar4 + 0xe4);
    uStack_c8 = *(undefined4 *)(iVar4 + 0xe8);
    uStack_c4 = *(undefined4 *)(iVar4 + 0xec);
    pfVar3 = (float *)(**(code **)(*param_1 + 0x14))(0);
    fStack_e4 = pfVar3[1];
    fStack_e8 = *pfVar3;
    fStack_e0 = pfVar3[2];
    pfVar3 = (float *)(**(code **)(*param_1 + 0x18))(0);
    fStack_104 = *pfVar3;
    fStack_100 = pfVar3[1];
    fStack_fc = pfVar3[2];
    pfVar3 = (float *)(**(code **)(*(int *)param_1[1] + 0x28))();
    fStack_f8 = *pfVar3;
    fStack_f4 = pfVar3[1];
    fStack_f0 = pfVar3[2] + fStack_fc;
    fStack_e0 = fStack_f8;
    fStack_dc = fStack_f4;
    fStack_d8 = fStack_f0;
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fStack_d8 = ((*(float *)(iVar4 + 8) + 12.0) - fStack_fc) + fStack_f0;
    fStack_ec = fStack_ec + 1.0;
    fStack_e8 = fStack_e8 + 1.0;
    fStack_e4 = 0.0;
    fStack_104 = fStack_104 - 1.0;
    fStack_100 = fStack_100 - 1.0;
    fStack_fc = 0.0;
    FUN_10010ad0(&fStack_f8,&fStack_e0,&fStack_ec,&fStack_104);
    uVar5 = FUN_101b1450(8,auStack_70);
    uVar5 = (**(code **)(*param_1 + 0x110))(0,0,uVar5);
    FUN_10011080(auStack_d0,uVar5);
    if (fStack_4c < 1.0) {
      fVar1 = fStack_f8 + (fStack_e0 - fStack_f8) * fStack_4c;
      iVar4 = (**(code **)(*(int *)param_1[1] + 0x28))();
      fVar1 = (fVar1 - *(float *)(iVar4 + 8)) - 12.0;
      if (((((*(byte *)(param_1[1] + 0x304) & 2) != 0) || (*(float *)(param_1[1] + 0xdf4) != 0.0))
          || (cVar2 = (**(code **)(*(int *)param_1[1] + 0x4b4))(), cVar2 != '\0')) &&
         (fStack_d4 <= fVar1)) {
        (**(code **)(*(int *)param_1[1] + 0x248))(&fStack_dc);
        return;
      }
      fStack_d4 = fVar1;
      (**(code **)(*(int *)param_1[1] + 0x248))(&fStack_dc);
      return;
    }
    if ((((*(byte *)((int *)param_1[1] + 0xc1) & 2) == 0) &&
        (cVar2 = (**(code **)(*(int *)param_1[1] + 0x4b8))(), cVar2 == '\0')) &&
       (cVar2 = (**(code **)(*(int *)param_1[1] + 0x4b4))(), cVar2 == '\0')) {
      iVar4 = *(int *)param_1[1];
      uVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      (**(code **)(iVar4 + 0x248))(uVar5);
      return;
    }
    if (*(char *)(param_1[0x1da] + 0x14e4) != '\0') {
      iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      iVar4 = iVar4 + 0xc;
      pfVar3 = &fStack_100;
      (**(code **)(*DAT_104f2cf0 + 0x78))(pfVar3,iVar4);
      FUN_1000cc00(pfVar3,iVar4);
      iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      iVar4 = iVar4 + 0x24;
      pfVar3 = &fStack_f4;
      (**(code **)(*DAT_104f2cf0 + 0x78))(pfVar3,iVar4);
      FUN_1000cc00(pfVar3,iVar4);
      fStack_e8 = fStack_100 - fStack_f4;
      fStack_e4 = fStack_fc - fStack_f0;
      fStack_e0 = fStack_f8 - fStack_ec;
      (**(code **)(*param_1 + 0x1c))(0);
      (**(code **)(*(int *)param_1[1] + 0x248))(auStack_106 + -10);
    }
  }
  return;
}



void __thiscall FUN_101c3dc0(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  float fVar6;
  undefined4 uVar7;
  float10 fVar8;
  float fStack_88;
  int iStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_6a [2];
  float local_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float afStack_54 [4];
  float fStack_44;
  undefined1 auStack_34 [24];
  float fStack_1c;
  
  if (param_2 != '\0') {
    iStack_84 = param_1[2];
    uStack_7c = (float *)(iStack_84 + 0xc);
    fStack_80 = (float)(iStack_84 + 0x40);
    iStack_84 = iStack_84 + 0x9c;
    fStack_88 = 3.081506e-29;
    FUN_101c6bc0();
    return;
  }
  iVar1 = param_1[0x1da];
  iVar2 = param_1[2];
  if (*(float *)(iVar2 + 0xa4) <= *(float *)(iVar1 + 0x14f0)) {
    fVar6 = *(float *)(iVar2 + 0x9c) + -*(float *)(iVar1 + 0x14e8);
    local_68 = *(float *)(iVar2 + 0xa0) + -*(float *)(iVar1 + 0x14ec);
    if ((fVar6 != 0.0) || (local_68 != 0.0)) {
      local_64 = 0.0;
      uStack_7c = (float *)0x101c3e68;
      fVar8 = (float10)(*(code *)PTR_FUN_104d4da8)();
      if (fVar8 <= (float10)64.0) {
        fVar8 = fVar8 + (float10)5.0;
        iVar1 = param_1[0x1da];
        iVar2 = *param_1;
        iVar3 = param_1[2];
        fStack_60 = (float)((float10)*(float *)(iVar1 + 0x14e8) - (float10)fVar6 * fVar8);
        fStack_5c = (float)((float10)*(float *)(iVar1 + 0x14ec) - fVar8 * (float10)local_68);
        uStack_7c = afStack_54;
        fStack_80 = 1.12104e-44;
        iStack_84 = 0;
        fStack_58 = (float)((float10)*(float *)(iVar1 + 0x14f0) - fVar8 * (float10)local_64);
        fStack_88 = 0.0;
        uVar5 = (**(code **)(iVar2 + 0x110))();
        fVar6 = (float)(uVar5 & 0xfffeffff | 0x20000000);
        (**(code **)(iVar2 + 0x3c))(iVar3 + 0x9c,&local_68,fVar6);
        if ((((fStack_44 != 1.0) &&
             (cVar4 = (**(code **)(*param_1 + 0xa0))(auStack_6a + -6), cVar4 != '\0')) &&
            (afStack_54[0] != 1.0)) && (cVar4 = FUN_101c69d0(&local_68,&fStack_5c), cVar4 != '\0'))
        {
          FUN_10041f60(9,0);
          FUN_103185d0(0);
          FUN_101c38e0(fStack_5c,fStack_58,afStack_54[0]);
          FUN_100dc8c0(auStack_34);
          iVar1 = param_1[2];
          *(undefined4 *)(iVar1 + 0x40) = 0;
          iVar2 = param_1[0x1da];
          *(undefined4 *)(iVar1 + 0x44) = 0;
          *(undefined4 *)(iVar1 + 0x48) = 0;
          iVar3 = *param_1;
          fStack_80 = *(float *)(iVar2 + 0x14e8) - fVar6 * fStack_1c;
          uStack_7c = (float *)(*(float *)(iVar2 + 0x14ec) - fStack_1c * fStack_88);
          uVar7 = (**(code **)(iVar3 + 0x110))(0,0,8,auStack_6a + -10);
          (**(code **)(iVar3 + 0x3c))(iVar1 + 0x9c,&fStack_88,uVar7);
          FUN_100d6340(&iStack_84);
          return;
        }
      }
    }
  }
  return;
}



void __fastcall FUN_101c4050(float param_1)

{
  float *pfVar1;
  float local_4;
  
  local_4 = param_1;
  if ((*(int *)((int)param_1 + 0x768) != 0) &&
     (pfVar1 = (float *)(*(int *)((int)param_1 + 0x768) + 0x14a8), 0.0 < *pfVar1)) {
    local_4 = *pfVar1 - *(float *)(PTR_DAT_104aa844 + 0x10) * 1000.0;
    FUN_10013060(&local_4);
    if (*(float *)(*(int *)((int)param_1 + 0x768) + 0x14a8) < 0.0) {
      local_4 = 0.0;
      FUN_10013060(&local_4);
      FUN_100d60e0();
      return;
    }
  }
  FUN_100d60e0();
  return;
}



uint __fastcall FUN_101c40d0(int *param_1)

{
  int *piVar1;
  char cVar2;
  undefined2 extraout_var;
  uint uVar3;
  int iVar4;
  undefined2 extraout_var_00;
  float10 fVar5;
  float10 fVar6;
  undefined8 uStack_28;
  float fStack_20;
  undefined4 uStack_1c;
  
  uVar3 = param_1[0x1da];
  if ((uVar3 != 0) && (*(char *)(uVar3 + 0xfb0) != '\0')) {
    *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 2;
    return uVar3 & 0xffffff00;
  }
  fVar5 = (float10)FUN_10057ae0();
  if (fVar5 != (float10)0.0) {
    FUN_10057ae0();
    uStack_1c = 0x101c4128;
    FUN_10057af0();
    fVar6 = (float10)FUN_10057ae0();
    fVar5 = (float10)0;
    if (fVar5 < fVar6 || (fVar5 == fVar6) != 0) {
      return CONCAT22(extraout_var,
                      (ushort)(fVar5 < fVar6) << 8 | (ushort)(NAN(fVar5) || NAN(fVar6)) << 10 |
                      (ushort)(fVar5 == fVar6) << 0xe);
    }
    uStack_1c = 0x101c4149;
    uVar3 = FUN_10057af0();
    return uVar3 & 0xffffff00;
  }
  if (1 < *(byte *)(param_1[1] + 0x164)) {
    uStack_1c = 0;
    fStack_20 = 3.0816002e-29;
    (**(code **)(*param_1 + 0xf4))();
    fStack_20 = 3.0816026e-29;
    iVar4 = FUN_10015420();
    if (iVar4 == 0x20) {
      *(undefined4 *)(param_1[2] + 0x48) = 0x42c80000;
    }
    else {
      fStack_20 = 3.0816107e-29;
      iVar4 = FUN_10015420();
      if (iVar4 == 0x10) {
        *(undefined4 *)(param_1[2] + 0x48) = 0x42a00000;
      }
    }
    fStack_20 = 3.0816182e-29;
    fVar6 = (float10)FUN_10057b00();
    fVar5 = (float10)0.0;
    uVar3 = CONCAT22(extraout_var_00,
                     (ushort)(fVar6 < fVar5) << 8 | (ushort)(NAN(fVar6) || NAN(fVar5)) << 10 |
                     (ushort)(fVar6 == fVar5) << 0xe);
    if ((!NAN(fVar6) && !NAN(fVar5)) && fVar6 < fVar5 != (fVar6 == fVar5)) {
      fStack_20 = 1000.0;
      uStack_28 = CONCAT44(0x101c41d0,(float)uStack_28);
      FUN_10057b10();
      fStack_20 = 3.0816312e-29;
      uVar3 = (**(code **)(*param_1 + 0xf0))();
    }
    return uVar3 & 0xffffff00;
  }
  uStack_1c = 0x101c41e9;
  iVar4 = FUN_10125a90();
  if (iVar4 == 0) {
    *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 2;
    uVar3 = 0;
LAB_101c41f3:
    return uVar3 & 0xffffff00;
  }
  uVar3 = param_1[2];
  if ((*(byte *)(uVar3 + 0x28) & 2) != 0) goto LAB_101c41f3;
  uStack_1c = 0;
  fStack_20 = 3.081647e-29;
  (**(code **)(*param_1 + 0xf4))();
  uStack_28._0_4_ = (float)((int *)param_1[1])[0x4aa];
  fStack_20 = 1.4013e-45;
  uStack_28._4_4_ = 0x3f800000;
  (**(code **)(*(int *)param_1[1] + 0x478))(param_1[2] + 0x9c);
  (**(code **)(*(int *)param_1[0x1da] + 0x4ec))(3,0);
  piVar1 = (int *)param_1[1];
  uStack_28 = CONCAT44(uStack_28._4_4_,0x3f800000);
  if (piVar1[0x4aa] != 0) {
    uStack_28 = CONCAT44(uStack_28._4_4_,*(undefined4 *)(piVar1[0x4aa] + 0x48));
  }
  if (piVar1 == (int *)0x0) {
LAB_101c4278:
    if ((*(byte *)(param_1[2] + 0x24) & 4) == 0) {
      FUN_1023bef0((int)register0x00000010 + -0x29);
      (**(code **)(*param_1 + 0xe0))();
    }
  }
  else {
    cVar2 = (**(code **)(*piVar1 + 0x3d8))();
    if (cVar2 != '\0') goto LAB_101c4278;
  }
  fStack_20 = *(float *)(param_1[2] + 0x48);
  if (*(char *)(param_1[0x1da] + 0x14e4) == '\0') {
    cVar2 = (**(code **)(*(int *)param_1[1] + 0x4b8))();
    if ((cVar2 == '\0') && ((*(byte *)(param_1[1] + 0x304) & 2) == 0)) {
      *(float *)(param_1[2] + 0x48) = (float)uStack_28 * 301.99338 + *(float *)(param_1[2] + 0x48);
      goto LAB_101c4306;
    }
  }
  *(float *)(param_1[2] + 0x48) = (float)uStack_28 * 301.99338;
LAB_101c4306:
  iVar4 = param_1[0x1da];
  if (iVar4 != 0) {
    if (0.0 < *(float *)(iVar4 + 0x14a8)) {
      *(float *)(param_1[2] + 0x48) =
           (100.0 - *(float *)(iVar4 + 0x14a8) * 0.001 * 19.0) * 0.01 *
           *(float *)(param_1[2] + 0x48);
    }
    uStack_28 = 0x40948f286bca1af3;
    FUN_10013110(&uStack_28);
  }
  FUN_100d9640();
  iVar4 = param_1[2];
  *(float *)(iVar4 + 0x70) = (*(float *)(iVar4 + 0x48) - fStack_20) + *(float *)(iVar4 + 0x70);
  iVar4 = param_1[2];
  *(float *)(iVar4 + 100) = *(float *)(iVar4 + 100) + 0.1;
  *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 2;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}



void __fastcall FUN_101c43a0(int *param_1)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  float10 fVar8;
  undefined1 uStack_76;
  char cStack_75;
  float local_74;
  uint local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [36];
  float fStack_30;
  char cStack_25;
  
  local_70 = *(uint *)(param_1[2] + 0x28);
  uVar1 = *(uint *)(param_1[2] + 0x24);
  uVar7 = uVar1 ^ local_70;
  local_74 = (float)(uVar1 & uVar7);
  local_70 = local_70 & uVar7;
  iVar4 = FUN_10125a90();
  if ((iVar4 == 0) && (*(char *)(param_1[1] + 0x160) != '\t')) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
  }
  iVar4 = param_1[2];
  if ((*(byte *)(iVar4 + 0x24) & 4) == 0) {
    *(uint *)(iVar4 + 0x28) = *(uint *)(iVar4 + 0x28) & 0xfffffffb;
  }
  else {
    *(uint *)(iVar4 + 0x28) = *(uint *)(iVar4 + 0x28) | 4;
  }
  cVar2 = FUN_100d60d0();
  if (cVar2 != '\0') {
    if ((*(byte *)(param_1[1] + 0x304) & 2) == 0) {
      return;
    }
                    // WARNING: Could not recover jumptable at 0x101c441d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0xdc))();
    return;
  }
  (**(code **)(*param_1 + 0xd8))();
  if (*(char *)(param_1[0x1da] + 0x14e4) != '\0') {
    if (cVar3 == '\0') {
      cStack_75 = cVar3;
      FUN_1023bef0(&cStack_75);
      cVar3 = (**(code **)(*param_1 + 0xe4))();
      if (cVar3 == '\0') {
        return;
      }
                    // WARNING: Could not recover jumptable at 0x101c447d. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0xdc))();
      return;
    }
    iVar4 = param_1[2];
    if (*(float *)(iVar4 + 0x48) < 0.0) {
      fStack_6c = *(float *)(iVar4 + 0x9c);
      fStack_68 = *(float *)(iVar4 + 0xa0);
      fStack_64 = *(float *)(iVar4 + 0xa4);
      iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      fStack_60 = *(float *)(iVar5 + 0x18) - *(float *)(iVar4 + 0xc);
      fStack_5c = *(float *)(iVar5 + 0x1c) - *(float *)(iVar4 + 0x10);
      fStack_58 = *(float *)(iVar5 + 0x20) - *(float *)(iVar4 + 0x14);
      iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      iVar5 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      fStack_6c = fStack_6c - (fStack_60 - (*(float *)(iVar5 + 0x30) - *(float *)(iVar4 + 0x24)));
      fStack_68 = fStack_68 - (fStack_5c - (*(float *)(iVar5 + 0x34) - *(float *)(iVar4 + 0x28)));
      fStack_64 = fStack_64 - (fStack_58 - (*(float *)(iVar5 + 0x38) - *(float *)(iVar4 + 0x2c)));
      fStack_58 = fStack_64 - *(float *)(param_1[1] + 0xe7c);
      fStack_60 = fStack_6c;
      fStack_5c = fStack_68;
      uVar6 = (**(code **)(*param_1 + 0x110))(0,0,param_1[1],8,auStack_54);
      iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))(uVar6);
      iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))(iVar4 + 0x18);
      FUN_10058aa0(&local_74,&fStack_68,iVar4 + 0xc);
      if (cStack_25 != '\0') {
        return;
      }
      if (fStack_30 == 1.0) {
        return;
      }
      FUN_1023bef0(auStack_54 + -0x29);
      cVar3 = (**(code **)(*param_1 + 0xe4))();
      if (cVar3 == '\0') {
        return;
      }
      (**(code **)(*param_1 + 0xdc))();
      return;
    }
  }
  if ((((*(byte *)(param_1[2] + 0x24) & 4) == 0) &&
      (cVar3 = (**(code **)(*(int *)param_1[1] + 0x4b8))(), cVar3 == '\0')) &&
     ((*(byte *)(param_1[1] + 0x304) & 2) == 0)) {
LAB_101c4643:
    FUN_100d8310(0);
    return;
  }
  if ((*(byte *)(param_1[2] + 0x24) & 4) == 0) {
    if ((*(char *)(param_1[1] + 0xe80) == '\0') && (iVar4 = FUN_10125a90(), iVar4 != 0)) {
      cVar3 = (**(code **)(*(int *)param_1[1] + 0x4b8))();
      if (cVar3 == '\0') {
        FUN_100d8310(0x3f800000);
        return;
      }
      return;
    }
    if (((local_70 & 4) != 0) && ((*(byte *)(param_1[1] + 0x304) & 2) != 0)) {
      *(undefined4 *)(param_1[1] + 0xde4) = 0x447a0000;
      *(undefined1 *)(param_1[1] + 0xde1) = 1;
    }
    local_74 = 1000.0 - *(float *)(param_1[1] + 0xde4);
    if (local_74 < 0.0) {
      local_74 = 0.0;
    }
    local_74 = local_74 * 0.001;
    cVar3 = (**(code **)(*param_1 + 0xe4))();
    if (cVar3 != '\0') {
      cVar3 = (**(code **)(*(int *)param_1[1] + 0x4b8))();
      if ((cVar3 != '\0') || (cVar3 = (**(code **)(*(int *)param_1[1] + 0x4b4))(), cVar3 != '\0')) {
        if ((local_74 <= 0.2) && (iVar4 = FUN_10125a90(), iVar4 != 0)) {
          fVar8 = (float10)FUN_100229f0(1.0 - local_74 * 5.0);
          FUN_100d8310((float)fVar8);
          return;
        }
                    // WARNING: Could not recover jumptable at 0x101c4852. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_1 + 0xdc))();
        return;
      }
      goto LAB_101c4643;
    }
    ((int *)param_1[1])[0x379] = 0x447a0000;
  }
  else {
    uVar1 = *(uint *)(param_1[1] + 0x304);
    if ((((uint)local_74 & 4) != 0) && ((uVar1 & 2) == 0)) {
      *(undefined4 *)(param_1[1] + 0xde4) = 0x447a0000;
      *(undefined1 *)(param_1[1] + 0xde1) = 1;
      (**(code **)(*param_1 + 0x108))();
    }
    local_74 = 1000.0 - *(float *)(param_1[1] + 0xde4);
    if (local_74 < 0.0) {
      local_74 = 0.0;
    }
    local_74 = local_74 * 0.001;
    cVar3 = (**(code **)(*(int *)param_1[1] + 0x4b8))();
    if (cVar3 != '\0') {
      if (((local_74 <= 0.4) && (iVar4 = FUN_10125a90(), iVar4 != 0)) && ((uVar1 >> 1 & 1) == 0)) {
        fVar8 = (float10)FUN_100229f0(local_74 * 2.5);
        FUN_100d8310((float)fVar8);
        return;
      }
                    // WARNING: Could not recover jumptable at 0x101c4739. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0xe0))();
      return;
    }
  }
  FUN_100d8310(0x3f800000);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c4880(void)

{
  if ((_DAT_1052fae0 & 1) == 0) {
    _DAT_1052fae0 = _DAT_1052fae0 | 1;
    FUN_100c78d0(&DAT_1052f888,"should_never_see_this",0,4,0,0);
    FUN_10144f50(&DAT_1052f8c4,"m_bFreezePeriod",0x20,1);
    FUN_100c78d0(&DAT_1052f900,"m_iRoundTime",0x24,4,0,0);
    FUN_100c7640(&DAT_1052f93c,"m_fRoundStartTime",0x28,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052f978,"m_flGameStartTime",0x2c,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1052f9b4,"m_iHostagesRemaining",0x30,4,0,0);
    FUN_10144f50(&DAT_1052f9f0,"m_bMapHasBombTarget",0x34,1);
    FUN_10144f50(&DAT_1052fa2c,"m_bMapHasRescueZone",0x35,1);
    FUN_10144f50(&DAT_1052fa68,"m_bLogoMap",0x36,1);
    FUN_10144f50(&DAT_1052faa4,"m_bBlackMarket",0x37,1);
  }
  FUN_100c7610(&DAT_1052f8c4,9,"DT_CSGameRules");
  return 1;
}



undefined ** FUN_101c49a0(void)

{
  return &PTR_LAB_104ba240;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c4a10(void)

{
  if ((_DAT_1052fb9c & 1) == 0) {
    _DAT_1052fb9c = _DAT_1052fb9c | 1;
    FUN_100c78d0(&DAT_1052fae8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052fb24,"baseclass",0,0,PTR_DAT_104af160,&LAB_100c7870);
    FUN_100c7730(&DAT_1052fb60,"cs_gamerules_data",0,0,&DAT_1052fc18,&LAB_101fdb10);
  }
  FUN_100c7610(&DAT_1052fb24,2,"DT_CSGameRulesProxy");
  return 1;
}



undefined4 FUN_101c4aa0(void)

{
  return 0x5a;
}



undefined * FUN_101c4ab0(void)

{
  return &DAT_1052fba0;
}



bool FUN_101c4b00(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_2 < param_1) {
    iVar2 = param_2;
    param_2 = param_1;
  }
  if (iVar2 == 8) {
    if (param_2 == 0xb) {
      return false;
    }
LAB_101c4b28:
    if (param_2 == 0x11) {
      return false;
    }
  }
  else if (iVar2 == 5) goto LAB_101c4b28;
  if (iVar2 == 1) {
    if (param_2 == 0x11) {
      return true;
    }
  }
  else if (iVar2 == 0x14) goto LAB_101c4b53;
  if (param_2 != 0x14) {
    uVar1 = FUN_100dd340();
    return (bool)uVar1;
  }
LAB_101c4b53:
  return iVar2 == param_2;
}



undefined1 __fastcall FUN_101c4b60(int param_1)

{
  return *(undefined1 *)(param_1 + 0x20);
}



bool __fastcall FUN_101c4b70(int param_1)

{
  return *(char *)(param_1 + 0x20) == '\0';
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_101c4b80(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1052fc64 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_1052fc6c) * (float10)60.0;
}



int * FUN_101c4bb0(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  
  piVar6 = (int *)0x0;
  puVar7 = (uint *)(param_1 + 0xc2c);
  param_1 = 0x30;
  puVar8 = puVar7;
  do {
    uVar1 = *puVar8;
    if (((uVar1 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
       (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
      cVar3 = (**(code **)(*piVar2 + 0x32c))();
      if ((cVar3 != '\0') && (piVar2 != param_2)) {
        iVar4 = (**(code **)(*piVar2 + 0x490))();
        if (iVar4 != 0) {
          iVar4 = (**(code **)(*piVar2 + 0x490))();
          if (iVar4 != 1) goto LAB_101c4cc3;
        }
        cVar3 = FUN_100125a0();
        if (cVar3 != '\0') {
          cVar3 = (**(code **)(*piVar2 + 0x378))();
          if (cVar3 == '\0') goto LAB_101c4cc3;
        }
        if (piVar6 != (int *)0x0) {
          iVar4 = (**(code **)(*piVar2 + 0x490))();
          iVar5 = (**(code **)(*piVar6 + 0x490))();
          if (iVar5 <= iVar4) {
            iVar4 = (**(code **)(*piVar2 + 0x490))();
            iVar5 = (**(code **)(*piVar6 + 0x490))();
            if (iVar4 == iVar5) {
              iVar4 = (**(code **)(*piVar2 + 0x494))();
              iVar5 = (**(code **)(*piVar6 + 0x494))();
              if (iVar4 < iVar5) goto LAB_101c4cc1;
            }
            goto LAB_101c4cc3;
          }
        }
LAB_101c4cc1:
        piVar6 = piVar2;
      }
    }
LAB_101c4cc3:
    puVar8 = puVar8 + 1;
    param_1 = param_1 + -1;
    if (param_1 == 0) {
      if ((piVar6 == (int *)0x0) && (param_2 == (int *)0x0)) {
        iVar4 = 0;
        do {
          uVar1 = *puVar7;
          if (((uVar1 != 0xffffffff) &&
              (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc))
             && (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4),
                piVar2 != (int *)0x0)) {
            cVar3 = (**(code **)(*piVar2 + 0x32c))();
            if (cVar3 != '\0') {
              return piVar2;
            }
          }
          iVar4 = iVar4 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar4 < 0x30);
      }
      return piVar6;
    }
  } while( true );
}



// WARNING: Removing unreachable block (ram,0x101c4d70)

undefined4 * __fastcall FUN_101c4d40(undefined4 *param_1)

{
  FUN_10110650();
  *param_1 = C_CSGameRules::vftable;
  *(undefined4 *)(DAT_104f2cf0 + 0x3c) = 0;
  param_1[0x10] = 0;
  if (*(char *)((int)param_1 + 0x37) != '\0') {
    FUN_10245e20();
    *(undefined1 *)((int)param_1 + 0x37) = 0;
  }
  return param_1;
}



char * FUN_101c4d90(void)

{
  return "d7NSuLq2";
}



void __thiscall thunk_FUN_100e85f0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uStack_1c;
  char *pcStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  pcStack_18 = (char *)0x100e8600;
  FUN_102f54d0();
  uStack_14 = (int *)0x0;
  pcStack_18 = "Default";
  uStack_1c = 0x100e8611;
  iVar1 = (**(code **)(*param_2 + 0xc))();
  param_1[0x69] = iVar1;
  uStack_1c = 0x64000000;
  (**(code **)(*param_1 + 0xd8))();
  iVar1 = (**(code **)(*param_2 + 0xc))("Marlett",0);
  param_1[0x76] = iVar1;
  iVar1 = *param_2;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe4))((int)register0x00000010 + -0x10);
  piVar3 = (int *)(**(code **)(iVar1 + 0x14))(&uStack_1c,"FgColor",*puVar2);
  param_1[0x6a] = *piVar3;
  FUN_102f59d0(param_1[0x69]);
  return;
}



void FUN_101c4e90(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  iVar1 = FUN_101c1910();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_101c1910();
    iVar1 = (**(code **)(*piVar2 + 0x24))();
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_101c1910();
      pcVar3 = "ResetChatPosition";
      (**(code **)(*piVar2 + 0x24))("ResetChatPosition");
      FUN_102e30a0(pcVar3);
    }
  }
  return;
}



void __fastcall FUN_101c4ed0(int param_1)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  
  FUN_100e9060();
  pcVar1 = *(code **)(**(int **)(param_1 + 0x134) + 0x7c);
  if (*(int *)(param_1 + 0x120) == 0) {
    (*pcVar1)(0);
    return;
  }
  (*pcVar1)(1);
  cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x51);
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x52);
    if (cVar4 != '\0') goto LAB_101c4f21;
    bVar2 = false;
  }
  else {
LAB_101c4f21:
    bVar2 = true;
  }
  cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54);
    bVar3 = false;
    if (cVar4 == '\0') goto LAB_101c4f4b;
  }
  bVar3 = true;
LAB_101c4f4b:
  if (!bVar2) {
    pcVar1 = *(code **)(**(int **)(param_1 + 0x134) + 0x300);
    if (bVar3) {
      (*pcVar1)(L"[CTRL]",0);
      return;
    }
    (*pcVar1)(&DAT_103823f8,0);
    return;
  }
  pcVar1 = *(code **)(**(int **)(param_1 + 0x134) + 0x300);
  if (bVar3) {
    (*pcVar1)(L"[CTRL+ALT]");
    return;
  }
  (*pcVar1)(L"[ALT]");
  return;
}



void __fastcall FUN_101c4fa0(int param_1)

{
  DAT_1052ff98 = *(int *)(param_1 + 0x154);
  if (DAT_1052ff98 != 0) {
    FUN_100e64e0(&DAT_1052ffa0,0x100);
  }
  FUN_100e8190(0);
  (**(code **)(*(int *)(param_1 + 0x34) + 0x7c))(0);
  return;
}



void FUN_101c4fe0(void)

{
  if (DAT_1052ff98 != 0) {
    FUN_100e7f00(DAT_1052ff98);
    FUN_100e6490(&DAT_1052ffa0);
  }
  return;
}



undefined4 __fastcall FUN_101c5010(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x13c) + 0x80))();
  if (cVar1 == '\0') {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x144);
}



void FUN_101c5040(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  
  if (param_2 == 0) {
    *param_1 = DAT_104af370;
    return;
  }
  if (DAT_104ecbc0 == 0) {
    *param_1 = DAT_104af378;
    return;
  }
  iVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x34))(param_2);
  if (iVar1 == 2) {
    *unaff_retaddr = DAT_104bd330;
    return;
  }
  if (iVar1 == 3) {
    *unaff_retaddr = DAT_104bd334;
    return;
  }
  *unaff_retaddr = DAT_104af37c;
  return;
}



undefined4 FUN_101c50b0(undefined4 param_1,undefined4 param_2)

{
  FUN_101c5040(param_1,param_2);
  return param_1;
}



undefined4 FUN_101c50d0(undefined4 param_1,undefined4 param_2)

{
  FUN_101c5040(param_1,param_2);
  return param_1;
}



int FUN_101c50f0(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100e65d0(param_1);
  if ((iVar1 == 0) && (iVar2 = __stricmp(param_1,"#CStrike_Name_Change"), iVar2 == 0)) {
    return 2;
  }
  return iVar1;
}



undefined4 * __thiscall FUN_101c5120(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_100e63a0(param_2,param_3);
  *param_1 = CHudChatInputLine::vftable;
  if (DAT_105300af == '\0') {
    DAT_105300af = '\x01';
    iVar1 = FUN_102dc8c0("CHudChatInputLine");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101c4dd0;
    uVar2 = FUN_102dc8c0("CBaseHudChatInputLine");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105300b0 == '\0') {
    DAT_105300b0 = '\x01';
    iVar1 = FUN_102e28e0("CHudChatInputLine");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101c4dd0;
    uVar2 = FUN_102e28e0("CBaseHudChatInputLine");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105300b1 == '\0') {
    DAT_105300b1 = '\x01';
    iVar1 = FUN_102dc900("CHudChatInputLine");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101c4dd0;
    uVar2 = FUN_102dc900("CBaseHudChatInputLine");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c51e0(void)

{
  if ((_DAT_105300b8 & 1) == 0) {
    _DAT_105300b8 = _DAT_105300b8 | 1;
    DAT_105300b4 = FUN_102dc8c0("CHudChatInputLine");
    return DAT_105300b4;
  }
  return DAT_105300b4;
}



void FUN_101c5210(void)

{
  FUN_102e28e0("CHudChatInputLine");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c5220(void)

{
  if ((_DAT_105300c0 & 1) == 0) {
    _DAT_105300c0 = _DAT_105300c0 | 1;
    DAT_105300bc = FUN_102dc900("CHudChatInputLine");
    return DAT_105300bc;
  }
  return DAT_105300bc;
}



undefined4 * __thiscall FUN_101c5270(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_100e9200(param_2,param_3);
  *param_1 = CHudChatLine::vftable;
  if (DAT_105300ac == '\0') {
    DAT_105300ac = '\x01';
    iVar1 = FUN_102dc8c0("CHudChatLine");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101c4dc0;
    uVar2 = FUN_102dc8c0("CBaseHudChatLine");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105300ad == '\0') {
    DAT_105300ad = '\x01';
    iVar1 = FUN_102e28e0("CHudChatLine");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101c4dc0;
    uVar2 = FUN_102e28e0("CBaseHudChatLine");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105300ae == '\0') {
    DAT_105300ae = '\x01';
    iVar1 = FUN_102dc900("CHudChatLine");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101c4dc0;
    uVar2 = FUN_102dc900("CBaseHudChatLine");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x72] = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c5340(void)

{
  if ((_DAT_105300cc & 1) == 0) {
    _DAT_105300cc = _DAT_105300cc | 1;
    DAT_105300c8 = FUN_102dc8c0("CHudChatLine");
    return DAT_105300c8;
  }
  return DAT_105300c8;
}



void FUN_101c5370(void)

{
  FUN_102e28e0("CHudChatLine");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c5380(void)

{
  if ((_DAT_105300d4 & 1) == 0) {
    _DAT_105300d4 = _DAT_105300d4 | 1;
    DAT_105300d0 = FUN_102dc900("CHudChatLine");
    return DAT_105300d0;
  }
  return DAT_105300d0;
}



undefined4 __thiscall FUN_101c53b0(undefined4 param_1,byte param_2)

{
  FUN_100e9310();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101c53d0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_20;
  char *pcStack_1c;
  int *piStack_18;
  undefined1 auStack_2 [2];
  
  piStack_18 = param_2;
  pcStack_1c = (char *)0x101c53e1;
  FUN_100e8970();
  piStack_18 = (int *)0x0;
  pcStack_1c = "ChatFont";
  uStack_20 = 0x101c53f1;
  uVar3 = (**(code **)(*param_2 + 0xc))();
  uStack_20 = uVar3;
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x330))();
  (**(code **)(**(int **)(param_1 + 0xd0) + 0x390))(uVar3);
  iVar1 = *param_2;
  iVar2 = **(int **)(param_1 + 0xd0);
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0x14))(auStack_2 + -10,"Panel.FgColor",0xffffffff);
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0x14))(&uStack_20,"Chat.TypingText",*puVar4);
  (**(code **)(iVar2 + 0xdc))(*puVar4);
  return;
}



undefined4 * __thiscall FUN_101c5480(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_100e9b90(param_2);
  *param_1 = CHudChat::vftable;
  param_1[0xd] = CHudChat::vftable;
  if (DAT_105300c4 == '\0') {
    DAT_105300c4 = '\x01';
    iVar1 = FUN_102dc8c0("CHudChat");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101c4de0;
    uVar2 = FUN_102dc8c0("CBaseHudChat");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105300c5 == '\0') {
    DAT_105300c5 = '\x01';
    iVar1 = FUN_102e28e0("CHudChat");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101c4de0;
    uVar2 = FUN_102e28e0("CBaseHudChat");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105300c6 == '\0') {
    DAT_105300c6 = '\x01';
    iVar1 = FUN_102dc900("CHudChat");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101c4de0;
    uVar2 = FUN_102dc900("CBaseHudChat");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5b] = 0;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    param_1[0x5a] = 0;
    return param_1;
  }
  uVar2 = FUN_102e54c0(param_1 + 0xd,"KeyStateLabel",&DAT_10372001);
  param_1[0x5a] = uVar2;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c5590(void)

{
  if ((_DAT_105300dc & 1) == 0) {
    _DAT_105300dc = _DAT_105300dc | 1;
    DAT_105300d8 = FUN_102dc8c0("CHudChat");
    return DAT_105300d8;
  }
  return DAT_105300d8;
}



void FUN_101c55c0(void)

{
  FUN_102e28e0("CHudChat");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c55d0(void)

{
  if ((_DAT_105300e4 & 1) == 0) {
    _DAT_105300e4 = _DAT_105300e4 | 1;
    DAT_105300e0 = FUN_102dc900("CHudChat");
    return DAT_105300e0;
  }
  return DAT_105300e0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101c5600(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(0xd8);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x13c) = 0;
    (**(code **)(_DAT_00000000 + 0x7c))(0);
    return;
  }
  piVar2 = (int *)FUN_101c5120(param_1,"ChatInputLine");
  *(int **)(param_1 + 0x13c) = piVar2;
  (**(code **)(*piVar2 + 0x7c))(0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101c5650(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(0x1e0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x140) = 0;
    (**(code **)(_DAT_00000000 + 0x7c))(0);
    return;
  }
  if (param_1 == 0) {
    piRam00000140 = (int *)FUN_101c5270(0,"ChatLine1");
    (**(code **)(*piRam00000140 + 0x7c))(0);
    return;
  }
  piVar2 = (int *)FUN_101c5270(param_1 + 0x34,"ChatLine1");
  *(int **)(param_1 + 0x140) = piVar2;
  (**(code **)(*piVar2 + 0x7c))(0);
  return;
}



void __thiscall FUN_101c56d0(int param_1,undefined4 param_2)

{
  FUN_100e8b60(param_2);
  *(undefined4 *)(param_1 + 0x138) = 0xff97c7d1;
                    // WARNING: Could not recover jumptable at 0x101c5724. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x134) + 0xd8))();
  return;
}



void __thiscall FUN_101c5730(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_81e [30];
  undefined1 auStack_800 [256];
  undefined1 auStack_700 [256];
  undefined1 auStack_600 [256];
  undefined1 auStack_500 [256];
  undefined1 auStack_400 [256];
  undefined1 auStack_300 [244];
  undefined1 auStack_20c [12];
  undefined1 auStack_200 [512];
  
  iVar3 = FUN_102ed500();
  if (iVar3 != 0) {
    iVar3 = *DAT_105831b8;
    uVar4 = (**(code **)(param_1[0xd] + 0x50))();
    piVar5 = (int *)(**(code **)(iVar3 + 0x20))(uVar4);
    uVar4 = (**(code **)(*piVar5 + 0xc))("ChatFont",0);
    FUN_102ed500(uVar4);
    FUN_102f59d0(uVar4);
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (iVar3 < 8) {
    puVar1 = *(undefined4 **)(param_2 + 0x18);
    if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_101c5814:
      *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        goto LAB_101c5814;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)(8 - iVar3) & 0x1f);
      *(int *)(param_2 + 0x14) = 0x20 - (8 - iVar3);
    }
  }
  else {
    *(int *)(param_2 + 0x14) = iVar3 + -8;
    if (iVar3 + -8 == 0) {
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
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (7 < iVar3) {
    uVar6 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar3 + -8;
    if (iVar3 + -8 == 0) {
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
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
    goto LAB_101c58fd;
  }
  uVar6 = *(uint *)(param_2 + 0x10);
  iVar3 = 8 - iVar3;
  puVar1 = *(undefined4 **)(param_2 + 0x18);
  if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
    *(undefined4 *)(param_2 + 0x14) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 4) = 1;
LAB_101c58c7:
    *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
  }
  else {
    if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x10) = *puVar1;
      goto LAB_101c58c7;
    }
    *(undefined1 *)(param_2 + 4) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    uVar2 = *(uint *)(&DAT_10464380 + iVar3 * 4);
    uVar4 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar3;
    uVar6 = uVar6 | (uVar2 & *(uint *)(param_2 + 0x10)) << ((byte)uVar4 & 0x1f);
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar3 & 0x1f);
  }
  else {
    uVar6 = 0;
  }
LAB_101c58fd:
  uVar4 = FUN_100e6200(param_2,auStack_800,0x100,0,0,0);
  FUN_100e62f0(param_2,auStack_700,0x100,0);
  FUN_100e6200(param_2,auStack_600,0x100,1,0,0);
  FUN_100e6200(param_2,auStack_500,0x100,1,0,0);
  FUN_100e6200(param_2,auStack_400,0x100,1,0,0);
  (**(code **)(*DAT_105831b4 + 0x20))
            (DAT_105831b4,auStack_300,0x100,uVar4,4,auStack_700,auStack_600,auStack_500,auStack_400)
  ;
  iVar3 = *DAT_105831b4;
  uVar4 = FUN_100e61d0(auStack_300,auStack_200,0x200);
  (**(code **)(iVar3 + 0x10))(uVar4);
  (**(code **)(*param_1 + 0x58))(param_1,uVar6,0x10,&DAT_10381128,auStack_20c);
  FUN_10191090();
  FUN_1014d820(auStack_81e + -0xe,0xffffffff,"HudChat.Message",0,0,0);
  FUN_10190e20();
  return;
}



void FUN_101c5a40(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *unaff_ESI;
  uint uVar9;
  undefined1 auStack_f22 [22];
  undefined1 auStack_f0c [12];
  undefined1 local_f00 [244];
  undefined1 auStack_e0c [12];
  undefined1 auStack_e00 [512];
  undefined1 local_c00 [512];
  undefined1 local_a00 [512];
  undefined1 local_800 [512];
  undefined1 local_600 [512];
  undefined1 local_400 [512];
  undefined1 local_200 [512];
  
  if (DAT_104ecbc0 == 0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar9 = *(uint *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_101c5afa:
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else {
      if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar2;
        goto LAB_101c5afa;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      uVar9 = uVar9 | (uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
      uVar8 = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
      goto LAB_101c5b2b;
    }
    uVar9 = 0;
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x10) & 0xff;
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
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
      uVar8 = *(uint *)(param_1 + 0x10) >> 8;
LAB_101c5b2b:
      *(uint *)(param_1 + 0x10) = uVar8;
    }
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (7 < iVar6) {
    uVar8 = *(uint *)(param_1 + 0x10) & 0xff;
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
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
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
    goto LAB_101c5c00;
  }
  uVar8 = *(uint *)(param_1 + 0x10);
  iVar6 = 8 - iVar6;
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 4) = 1;
LAB_101c5bca:
    *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
  }
  else {
    if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      goto LAB_101c5bca;
    }
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(char *)(param_1 + 4) == '\0') {
    uVar3 = *(uint *)(&DAT_10464380 + iVar6 * 4);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar6;
    uVar8 = uVar8 | (uVar3 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
  }
  else {
    uVar8 = 0;
  }
LAB_101c5c00:
  uVar4 = FUN_100e6200(param_1,local_c00,0x200,0,local_f00,0x100);
  FUN_100e62f0(param_1,local_a00,0x200,0);
  FUN_100e62f0(param_1,local_800,0x200,1);
  FUN_100e6200(param_1,local_600,0x200,1,0,0);
  FUN_100e6200(param_1,local_400,0x200,1,0,0);
  (**(code **)(*DAT_105831b4 + 0x20))
            (DAT_105831b4,local_200,0x200,uVar4,4,local_a00,local_800,local_600,local_400);
  iVar6 = *DAT_105831b4;
  uVar4 = FUN_100e61d0(local_200,auStack_e00,0x200);
  (**(code **)(iVar6 + 0x10))(uVar4);
  if (uVar8 == 0) {
    iVar6 = *unaff_ESI;
    uVar4 = (**(code **)(iVar6 + 0x74))(auStack_f0c,&DAT_10381128,auStack_e0c);
    (**(code **)(iVar6 + 0x58))(unaff_ESI,uVar9,uVar4);
    return;
  }
  uVar4 = 0;
  if ((0 < (int)uVar9) && (DAT_104ecbc0 != 0)) {
    iVar6 = *(int *)(DAT_104ecbc0 + 0x4c8);
    piVar1 = (int *)(DAT_104ecbc0 + 0x4c8);
    uVar5 = FUN_1009e4c0();
    iVar6 = (**(code **)(iVar6 + 0x34))(uVar5);
    iVar7 = (**(code **)(*piVar1 + 0x34))(uVar9);
    if (iVar7 != iVar6) {
      uVar4 = 4;
    }
  }
  (**(code **)(*unaff_ESI + 0x58))(unaff_ESI,uVar9,uVar4,&DAT_10381128,auStack_e0c);
  FUN_10191090();
  FUN_1014d820(auStack_f22 + -10,0xffffffff,"HudChat.Message",0,0,0);
  FUN_10190e20();
  return;
}



void __thiscall FUN_101c5de0(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  switch(param_3) {
  case 3:
    piVar1 = (int *)(**(code **)(*param_1 + 0x70))(&param_3,param_4);
    iVar2 = *piVar1;
    break;
  case 4:
    iVar2 = 0xc92d8;
    break;
  default:
    iVar2 = param_1[0x5b];
  }
  *param_2 = (char)iVar2;
  param_2[1] = (char)((uint)iVar2 >> 8);
  param_2[2] = (char)((uint)iVar2 >> 0x10);
  param_2[3] = 0xff;
  return;
}



void FUN_101c5ed0(void)

{
  FUN_100e65b0();
  FUN_1015a7b0("RadioText",&LAB_101c5ea0);
  FUN_1015a7b0("SayText",&LAB_101c4df0);
  FUN_1015a7b0("SayText2",&LAB_101c4e20);
  FUN_1015a7b0("TextMsg",&LAB_101c4e50);
  FUN_1015a7b0("RawAudio",&LAB_101c5250);
  return;
}



void __fastcall FUN_101c5f50(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_105831a8 + 0x90))(0);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  (**(code **)(*DAT_105831a8 + 0x78))(uVar1,"sprites/scope_arc",1,0);
  uVar1 = (**(code **)(*DAT_105831a8 + 0x90))(0);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  (**(code **)(*DAT_105831a8 + 0x78))(uVar1,"overlays/scope_lens",1,0);
  return;
}



void __fastcall FUN_101c5fb0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x101c5fb5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xc))();
  return;
}



void __thiscall FUN_101c5fc0(int *param_1,undefined4 param_2)

{
  undefined4 uStack_c;
  int *piStack_4;
  
  uStack_c = param_2;
  piStack_4 = param_1;
  FUN_102db850();
  uStack_c = 0;
  (**(code **)(*param_1 + 0x108))();
  (**(code **)(*param_1 + 0x104))(0);
  FUN_1015f010(&uStack_c,&piStack_4);
  FUN_102d0130(0,0,uStack_c,piStack_4);
  return;
}



undefined4 * __thiscall FUN_101c6020(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102dd810(0,"HudScope");
  FUN_100e26a0(param_2);
  *param_1 = CHudScope::vftable;
  param_1[0x33] = CHudScope::vftable;
  if (DAT_105300e8 == '\0') {
    DAT_105300e8 = '\x01';
    iVar1 = FUN_102dc8c0("CHudScope");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101c5f40;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105300e9 == '\0') {
    DAT_105300e9 = '\x01';
    iVar1 = FUN_102e28e0("CHudScope");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101c5f40;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105300ea == '\0') {
    DAT_105300ea = '\x01';
    iVar1 = FUN_102dc900("CHudScope");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101c5f40;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10283af0(0,0,1);
  FUN_10283af0(0,0,1);
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0x10);
  return param_1;
}



void FUN_101c6140(void)

{
  FUN_101c61c0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c6150(void)

{
  if ((_DAT_105300f0 & 1) == 0) {
    _DAT_105300f0 = _DAT_105300f0 | 1;
    DAT_105300ec = FUN_102dc8c0("CHudScope");
    return DAT_105300ec;
  }
  return DAT_105300ec;
}



void FUN_101c6180(void)

{
  FUN_102e28e0("CHudScope");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101c6190(void)

{
  if ((_DAT_105300f8 & 1) == 0) {
    _DAT_105300f8 = _DAT_105300f8 | 1;
    DAT_105300f4 = FUN_102dc900("CHudScope");
    return DAT_105300f4;
  }
  return DAT_105300f4;
}



undefined4 __thiscall FUN_101c61c0(undefined4 param_1,byte param_2)

{
  FUN_10283770();
  FUN_10283770();
  FUN_100e32c0();
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void FUN_101c6210(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float10 fVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uVar11;
  float *pfVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  int iVar19;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float *pfStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float *pfStack_84;
  float *pfStack_80;
  float fStack_6c;
  float fStack_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  pfStack_80 = (float *)0x0;
  pfStack_84 = (float *)0x101c622b;
  pfStack_84 = (float *)FUN_100579a0();
  fStack_88 = 3.084122e-29;
  piVar2 = (int *)___RTDynamicCast();
  if ((piVar2 != (int *)0x0) && (piVar3 = (int *)FUN_101bc3b0(), piVar3 != (int *)0x0)) {
    fVar8 = (float10)(**(code **)(*piVar2 + 0x44c))();
    fStack_58 = (float)fVar8;
    fStack_54 = (float)FUN_10019700();
    if ((fStack_58 != (float)(int)fStack_54) &&
       (cVar1 = (**(code **)(*piVar3 + 0x574))(), cVar1 != '\0')) {
      pfStack_80 = &fStack_6c;
      pfStack_84 = &fStack_68;
      fStack_88 = 3.0841568e-29;
      FUN_1015f010();
      iVar6 = (int)((int)fStack_6c + ((int)fStack_6c >> 0x1f & 0xfU)) >> 4;
      fStack_58 = (float)((int)fStack_6c - iVar6);
      iVar5 = ((int)fStack_68 - (int)fStack_6c) / 2 + iVar6;
      fStack_54 = (float)((int)fStack_68 - iVar5);
      pfStack_80 = *(float **)((int)local_64 + 0x110);
      fVar7 = (float)((int)fStack_68 / 2);
      iVar4 = (int)fStack_6c / 2;
      pfStack_84 = (float *)0x101c6317;
      fStack_60 = fVar7;
      fStack_5c = (float)iVar4;
      iStack_4c = iVar6;
      iStack_48 = iVar5;
      (**(code **)(*DAT_105831a8 + 0x80))();
      pfStack_84 = (float *)0xff;
      fStack_88 = 3.57331e-43;
      fStack_8c = 3.57331e-43;
      fStack_90 = 3.57331e-43;
      pfStack_94 = (float *)0x101c6338;
      (**(code **)(*DAT_105831a8 + 0x2c))();
      fStack_54 = (float)((int)fVar7 * 2);
      fStack_50 = (float)(iVar4 * 2);
      iStack_4c = 0x3f7f8000;
      iStack_48 = 0x3b000000;
      uStack_44 = 0;
      uStack_3c = 0x3b000000;
      uStack_38 = 0x3b000000;
      local_64 = 0.0;
      pfStack_94 = &fStack_54;
      fStack_98 = 5.60519e-45;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0x3b000000;
      uStack_28 = 0x3f7f8000;
      uStack_20 = 0;
      uStack_1c = 0x3f7f8000;
      uStack_18 = 0x3f7f8000;
      fStack_9c = 3.084251e-29;
      fStack_40 = fStack_50;
      fStack_24 = fStack_54;
      (**(code **)(*DAT_105831a8 + 0x18c))();
      fStack_9c = 3.57331e-43;
      fStack_a0 = 0.0;
      fStack_a4 = 0.0;
      fStack_a8 = 0.0;
      (**(code **)(*DAT_105831a8 + 0x2c))();
      uVar17 = 0;
      pfVar10 = pfStack_94;
      iVar19 = iVar4;
      (**(code **)(*DAT_105831a8 + 0x3c))(0,iVar4,pfStack_94,iVar4);
      uVar14 = 0;
      fVar13 = fVar7;
      fVar15 = fVar7;
      fVar16 = fStack_a8;
      (**(code **)(*DAT_105831a8 + 0x3c))(fVar7,0,fVar7,fStack_a8);
      (**(code **)(*DAT_105831a8 + 0x80))(pfVar10[0x43]);
      fVar18 = (float)(int)pfVar10;
      fStack_8c = (float)iVar19;
      fStack_88 = 0.001953125;
      pfStack_84 = (float *)0x3b000000;
      pfStack_80 = (float *)(float)(int)fStack_a4;
      pfStack_94 = (float *)(float)(int)fStack_a8;
      fStack_68 = 0.9980469;
      local_64 = 0.9980469;
      fStack_58 = 0.001953125;
      fStack_54 = 0.9980469;
      fStack_90 = fVar18;
      fStack_6c = (float)pfStack_94;
      fStack_60 = fVar18;
      fStack_5c = (float)pfStack_94;
      (**(code **)(*DAT_105831a8 + 0x18c))(4,&fStack_90);
      fStack_98 = (float)((int)fVar7 + -1);
      pfVar10 = &fStack_98;
      fStack_a8 = (float)(int)fStack_a4;
      fStack_90 = 0.001953125;
      fStack_8c = 0.9980469;
      pfStack_80 = (float *)0x3f7f8000;
      local_64 = (float)(iVar4 + 1);
      fStack_6c = 0.001953125;
      fStack_60 = 0.001953125;
      fStack_5c = 0.001953125;
      fStack_a4 = (float)(iVar4 + 1);
      pfStack_94 = (float *)fStack_a8;
      fStack_88 = fVar16;
      pfStack_84 = (float *)fStack_a8;
      fStack_68 = fStack_98;
      (**(code **)(*DAT_105831a8 + 0x18c))(4,pfVar10);
      fStack_a8 = (float)(int)fStack_a8;
      fStack_98 = 0.9980469;
      pfStack_94 = (float *)0x3b000000;
      fStack_88 = 0.001953125;
      pfStack_84 = (float *)0x3b000000;
      fStack_6c = fStack_a4;
      fStack_68 = 0.9980469;
      local_64 = 0.9980469;
      fStack_a0 = fStack_a8;
      fStack_9c = fVar16;
      fStack_90 = fVar15;
      fStack_8c = fVar16;
      pfStack_80 = (float *)fVar15;
      (**(code **)(*DAT_105831a8 + 0x18c))(4,&fStack_a0);
      pfVar12 = &fStack_a8;
      uVar11 = 4;
      fStack_a0 = 0.9980469;
      fStack_9c = 0.9980469;
      fStack_90 = 0.001953125;
      fStack_8c = 0.9980469;
      pfStack_80 = (float *)0x3b000000;
      fStack_6c = 0.001953125;
      fStack_a8 = fVar18;
      fStack_a4 = (float)uVar17;
      fStack_98 = fVar13;
      pfStack_94 = (float *)uVar17;
      fStack_88 = fVar13;
      pfStack_84 = (float *)uVar14;
      (**(code **)(*DAT_105831a8 + 0x18c))(4,pfVar12);
      uVar17 = 0;
      pfVar9 = pfVar10;
      (**(code **)(*DAT_105831a8 + 0x30))(0,0,pfVar10,iVar6);
      uVar14 = 0;
      (**(code **)(*DAT_105831a8 + 0x30))(0,pfVar9,pfVar12,uVar11);
      (**(code **)(*DAT_105831a8 + 0x30))(0,iVar6,iVar5,uVar17);
      (**(code **)(*DAT_105831a8 + 0x30))(pfVar10,iVar6,pfVar9,uVar14);
    }
  }
  return;
}



void FUN_101c6750(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  switch(param_1) {
  case 0x43:
    *param_2 = 0x3ecccccd;
    *param_3 = 0x3e800000;
    return;
  case 0x44:
    *param_2 = 0x3f000000;
    *param_3 = 0x3e99999a;
    return;
  default:
    *param_2 = 0x3f800000;
    *param_3 = 0x3f000000;
    return;
  case 0x47:
    *param_2 = 0x3f800000;
    *param_3 = 0x3f7d70a4;
    return;
  case 0x4d:
    *param_2 = 0x3f000000;
    *param_3 = 0x3e99999a;
    return;
  case 0x50:
    *param_2 = 0x3ecccccd;
    *param_3 = 0x3ee66666;
    return;
  case 0x54:
    *param_2 = 0x3f266666;
    *param_3 = 0x3e99999a;
    return;
  case 0x56:
    *param_2 = 0x3f000000;
    *param_3 = 0x3ee66666;
    return;
  case 0x57:
    *param_2 = 0x3f800000;
    *param_3 = 0x3f19999a;
    return;
  }
}



void FUN_101c6880(void)

{
  FUN_101bc3b0();
  return;
}



undefined4 FUN_101c6890(float param_1,char param_2)

{
  if ((param_1 <= 110.0) && (param_2 == '\0')) {
    return 0;
  }
  return 1;
}



void __fastcall thunk_FUN_1001a440(int param_1)

{
  *(undefined4 *)(param_1 + 0x1030) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x102c) = 0;
  return;
}



undefined4 __fastcall FUN_101c68d0(int *param_1)

{
  int iVar1;
  
  if ((char)param_1[0x58] == '\0') {
    return 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x3d0))();
  if ((((iVar1 == 0) && (iVar1 = FUN_101bcc80(), iVar1 != 0)) &&
      (iVar1 = FUN_101bcc80(), iVar1 != 6)) && (iVar1 = FUN_101bcc80(), iVar1 != 8)) {
    return 1;
  }
  return 0;
}



bool __fastcall FUN_101c6920(int param_1)

{
  return *(char *)(param_1 + -0x13b5) == '\0';
}



undefined4 __fastcall FUN_101c6930(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_10058260(param_1);
  if (cVar1 == '\0') {
    uVar2 = FUN_10011420();
    return uVar2;
  }
  return *(undefined4 *)(param_1 + 0x12a8);
}



undefined4 __fastcall FUN_101c6950(int param_1)

{
  if (0.0 < *(float *)(param_1 + 4)) {
    return 1;
  }
  return 0;
}



float10 __fastcall FUN_101c6970(int param_1)

{
  float10 fVar1;
  
  if (0.0 < *(float *)(param_1 + 4)) {
    fVar1 = (float10)FUN_100c8250();
    return fVar1 - (float10)*(float *)(param_1 + 4);
  }
  return (float10)99999.9;
}



undefined4 __fastcall FUN_101c69a0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1094);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



uint __thiscall FUN_101c69d0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  uint uVar4;
  float10 fVar5;
  
  if ((0.0 < *(float *)(param_1 + 0x151c)) && (0.0 < *(float *)(param_1 + 0x151c))) {
    fVar5 = (float10)FUN_100c8250();
    fVar5 = fVar5 - (float10)*(float *)(param_1 + 0x151c);
    fVar3 = (float10)1;
    if (fVar3 >= fVar5) {
      return (uint)(ushort)((ushort)(fVar3 < fVar5) << 8 | (ushort)(NAN(fVar3) || NAN(fVar5)) << 10
                           | (ushort)(fVar3 == fVar5) << 0xe);
    }
  }
  fVar1 = *param_2 - *(float *)(param_1 + 0x1534);
  fVar2 = param_2[1] - *(float *)(param_1 + 0x1538);
  fVar1 = fVar2 * fVar2 + fVar1 * fVar1;
  if (fVar1 < 4096.0) {
    return (uint)(ushort)((ushort)(fVar1 < 4096.0) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 4096.0) << 0xe);
  }
  fVar1 = *param_3;
  fVar2 = *(float *)(param_1 + 0x1528);
  uVar4 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                        (ushort)(fVar1 == fVar2) << 0xe);
  if (fVar1 == fVar2) {
    fVar1 = param_3[1];
    fVar2 = *(float *)(param_1 + 0x152c);
    uVar4 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 == fVar2) {
      fVar1 = param_3[2];
      fVar2 = *(float *)(param_1 + 0x1530);
      uVar4 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 == fVar2) {
        return uVar4;
      }
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}



void FUN_101c6a80(void)

{
  float10 fVar1;
  float local_4;
  
  fVar1 = (float10)FUN_100c8250();
  local_4 = (float)fVar1;
  FUN_1000e4f0(&local_4);
  return;
}



void __thiscall
FUN_101c6aa0(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,undefined4 param_8)

{
  float *pfVar1;
  int iVar2;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(int *)(param_1 + 0x14b0) == 1) {
    param_4 = param_2;
    param_2 = param_3;
  }
  else {
    param_4 = param_4 * (float)*(int *)(param_1 + 0x14b0) + param_2;
    param_2 = (float)*(int *)(param_1 + 0x14b0) * param_5 + param_3;
  }
  pfVar1 = (float *)FUN_10058630();
  local_c = *pfVar1 - param_4;
  local_4 = pfVar1[2];
  if (local_c < param_6 * -1.0) {
    local_c = param_6 * -1.0;
  }
  if (*(int *)(param_1 + 0x14ac) == 1) {
    local_8 = pfVar1[1] + param_2;
    if (param_7 < local_8) {
      local_8 = param_7;
    }
  }
  else {
    local_8 = pfVar1[1] - param_2;
    if (local_8 < param_7 * -1.0) {
      local_8 = param_7 * -1.0;
    }
  }
  iVar2 = FUN_1015b1a0("KickBack",0,param_8,0);
  if (iVar2 == 0) {
    param_2 = (float)(1 - *(int *)(param_1 + 0x14ac));
    FUN_10016070(&param_2);
  }
  FUN_1005c020(&local_c);
  return;
}



void __thiscall
FUN_101c6bc0(float param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float10 fVar1;
  float local_4;
  
  local_4 = param_1;
  fVar1 = (float10)FUN_100c8250();
  local_4 = (float)fVar1;
  FUN_1000e4f0(&local_4);
  *(undefined4 *)((int)param_1 + 0x14e8) = *param_2;
  *(undefined4 *)((int)param_1 + 0x14ec) = param_2[1];
  *(undefined4 *)((int)param_1 + 0x14f0) = param_2[2];
  *(undefined4 *)((int)param_1 + 0x14f4) = *param_3;
  *(undefined4 *)((int)param_1 + 0x14f8) = param_3[1];
  *(undefined4 *)((int)param_1 + 0x14fc) = param_3[2];
  *(undefined4 *)((int)param_1 + 0x1500) = *param_4;
  *(undefined4 *)((int)param_1 + 0x1504) = param_4[1];
  *(undefined4 *)((int)param_1 + 0x1508) = param_4[2];
  return;
}



void __thiscall
FUN_101c6c50(float param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  float10 fVar1;
  float local_4;
  
  local_4 = param_1;
  fVar1 = (float10)FUN_100c8250();
  local_4 = (float)fVar1;
  FUN_1000e4f0(&local_4);
  *(undefined4 *)((int)param_1 + 0x1534) = *param_2;
  *(undefined4 *)((int)param_1 + 0x1538) = param_2[1];
  *(undefined4 *)((int)param_1 + 0x153c) = param_2[2];
  *(undefined4 *)((int)param_1 + 0x1528) = *param_3;
  *(undefined4 *)((int)param_1 + 0x152c) = param_3[1];
  *(undefined4 *)((int)param_1 + 0x1530) = param_3[2];
  *(undefined4 *)((int)param_1 + 0x1540) = *param_4;
  *(undefined4 *)((int)param_1 + 0x1544) = param_4[1];
  *(undefined4 *)((int)param_1 + 0x1548) = param_4[2];
  *(undefined4 *)((int)param_1 + 0x154c) = *param_5;
  *(undefined4 *)((int)param_1 + 0x1550) = param_5[1];
  *(undefined4 *)((int)param_1 + 0x1554) = param_5[2];
  return;
}



void __thiscall FUN_101c6d00(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = *(undefined4 *)(param_1 + 0x1528);
  uVar1 = *(undefined4 *)(param_1 + 0x1530);
  param_2[1] = *(undefined4 *)(param_1 + 0x152c);
  param_2[2] = uVar1;
  return;
}



undefined4 __fastcall FUN_101c6d30(int *param_1)

{
  float10 fVar1;
  int iVar2;
  float10 fVar3;
  
  if ((char)param_1[0x6bc] != '\0') {
    fVar3 = (float10)FUN_101db820();
    fVar1 = (float10)0.0;
    if ((!NAN(fVar3) && !NAN(fVar1)) && fVar3 < fVar1 != (fVar3 == fVar1)) {
      iVar2 = (**(code **)(*param_1 + 0x1b4))();
      if (iVar2 < 2) {
        return 1;
      }
    }
  }
  return 0;
}



void __thiscall
FUN_101c6d70(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  char cVar1;
  int *piVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  local_10 = 0x42b40000;
  local_c = 0xc2b40000;
  local_8 = param_4;
  local_4 = param_5;
  if (param_2 != (int *)0x0) {
    cVar1 = (**(code **)(*param_2 + 0x214))();
    if (cVar1 != '\0') {
      piVar2 = param_2;
      goto LAB_101c6db9;
    }
  }
  piVar2 = (int *)0x0;
LAB_101c6db9:
  *(undefined4 *)(param_1 + 600) = param_3;
  *(int **)(param_1 + 0x254) = piVar2;
  FUN_1000cc80(param_2,&local_10);
  return;
}



void __thiscall FUN_101c6de0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x158) = param_2;
  return;
}



void __fastcall FUN_101c6df0(int param_1)

{
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined1 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined1 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0xffffffff;
  return;
}



int __fastcall FUN_101c6e30(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + -0xf8;
  if ((((*(uint *)(param_1 + -0xf8) & 0x7f800000) == 0x7f800000) ||
      ((*(uint *)(param_1 + -0xf4) & 0x7f800000) == 0x7f800000)) ||
     ((*(uint *)(param_1 + -0xf0) & 0x7f800000) == 0x7f800000)) {
    iVar1 = param_1 + -0x1f0;
  }
  return iVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall thunk_FUN_1000f190(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  float fStack_4;
  
  fStack_4 = *(float *)(param_1 + 0x24);
  if (180.0 < fStack_4) {
    fStack_4 = fStack_4 - 360.0;
  }
  if (fStack_4 <= 90.0) {
    if (fStack_4 < -90.0) {
      fStack_4 = -90.0;
    }
  }
  else {
    fStack_4 = 90.0;
  }
  iVar1 = FUN_10031b80(param_2,"body_pitch");
  uVar2 = FUN_10031b80(param_2,"head_pitch");
  if (-1 < iVar1) {
    fVar3 = (float10)FUN_1000db60(fStack_4,uVar2,iVar1);
    _DAT_104dde08 = (float)fVar3;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101c6ea0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  float *pfVar1;
  float10 fVar2;
  undefined4 unaff_retaddr;
  
  param_1[0xd] = param_1[8];
  fVar2 = (float10)FUN_102be2b0(param_1[8]);
  pfVar1 = (float *)(param_1 + 0x16);
  param_1[0xd] = (int)(float)fVar2;
  if ((float)fVar2 != *pfVar1) {
    FUN_1000cd90((float)fVar2,param_3,param_2,*(undefined4 *)(PTR_DAT_104aa844 + 0x10),pfVar1);
    param_1[0x1a] = *(int *)(PTR_DAT_104aa844 + 0xc);
  }
  fVar2 = (float10)FUN_102be2b0((float)param_1[8] - *pfVar1);
  param_1[0x1d] = (int)*pfVar1;
  param_1[0x1e] = 0;
  param_1[0x1c] = 0;
  (**(code **)(*param_1 + 0x24))((float)fVar2);
  _DAT_104dde04 = unaff_retaddr;
  return;
}



void FUN_101c6f50(void)

{
  FUN_1000fbf0();
  return;
}



undefined4 __fastcall FUN_101c6f60(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(*(code *)**(undefined4 **)param_1[0x96])();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  uVar2 = (**(code **)(*param_1 + 0x3c))(param_1[0x27]);
  uVar2 = (**(code **)(*piVar1 + 0x568))(unaff_retaddr,uVar2);
  uVar2 = (**(code **)(*param_1 + 0x40))(uVar2);
  return uVar2;
}



undefined4 __fastcall FUN_101c6fb0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(*(code *)**(undefined4 **)param_1[0x96])();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x580))();
    if ((iVar2 != 0xb) && (iVar2 = (**(code **)(*piVar1 + 0x580))(), iVar2 != 10)) {
      return 0xffffffff;
    }
    piVar1 = (int *)___RTDynamicCast(piVar1,0,&C_WeaponCSBase::RTTI_Type_Descriptor,
                                     &C_BaseCSGrenade::RTTI_Type_Descriptor,0);
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      uVar3 = (**(code **)(*param_1 + 0x3c))(param_1[0x27]);
      uVar3 = (**(code **)(iVar2 + 0x624))(uVar3);
      uVar3 = (**(code **)(*param_1 + 0x40))(uVar3);
      return uVar3;
    }
  }
  return 0xffffffff;
}



undefined4 __fastcall FUN_101c7040(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(*(code *)**(undefined4 **)param_1[0x96])();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x580))();
    if ((iVar2 != 0xb) && (iVar2 = (**(code **)(*piVar1 + 0x580))(), iVar2 != 10)) {
      return 0xffffffff;
    }
    piVar1 = (int *)___RTDynamicCast(piVar1,0,&C_WeaponCSBase::RTTI_Type_Descriptor,
                                     &C_BaseCSGrenade::RTTI_Type_Descriptor,0);
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      uVar3 = (**(code **)(*param_1 + 0x3c))(param_1[0x27]);
      uVar3 = (**(code **)(iVar2 + 0x628))(uVar3);
      uVar3 = (**(code **)(*param_1 + 0x40))(uVar3);
      return uVar3;
    }
  }
  return 0xffffffff;
}



void __fastcall FUN_101c70d0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x101c70db. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 600) + 4))();
  return;
}



undefined4 __fastcall FUN_101c70e0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x254) != 0) {
    piVar1 = (int *)FUN_101ee990();
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x55c))(0x42c);
      return uVar2;
    }
  }
  return 0x610;
}



int FUN_101c7110(int param_1)

{
  if (0x5a4 < param_1) {
    switch(param_1) {
    case 0x5a5:
    case 0x5ab:
    case 0x5b7:
    case 0x5c2:
    case 0x5c4:
    case 0x5c5:
    case 0x5d1:
    case 0x5d3:
    case 0x5de:
    case 0x5e0:
    case 0x5e6:
    case 0x5e8:
    case 0x5e9:
    case 0x5f1:
    case 0x5f3:
    case 0x601:
    case 0x603:
    case 0x60b:
    case 0x610:
    case 0x613:
    case 0x618:
      goto switchD_101c713d_caseD_133;
    case 0x5a6:
    case 0x5ac:
    case 0x5b8:
    case 0x5c6:
    case 0x5c9:
    case 0x5cb:
    case 0x5d5:
    case 0x5d8:
    case 0x5e2:
    case 0x5e4:
    case 0x5ea:
    case 0x5ed:
    case 0x5ef:
    case 0x605:
    case 0x607:
    case 0x60c:
    case 0x611:
    case 0x614:
    case 0x619:
switchD_101c713d_caseD_15a:
      return 6;
    case 0x5a7:
    case 0x5ad:
    case 0x5b4:
    case 0x5b9:
    case 0x5c8:
    case 0x5ca:
    case 0x5cc:
    case 0x5d4:
    case 0x5d9:
    case 0x5e1:
    case 0x5e5:
    case 0x5ec:
    case 0x5ee:
    case 0x5f0:
    case 0x604:
    case 0x608:
    case 0x60d:
    case 0x612:
    case 0x615:
    case 0x61a:
switchD_101c713d_caseD_15e:
      return 10;
    default:
      goto switchD_101c713d_caseD_134;
    case 0x5bb:
    case 0x5c3:
    case 0x5d2:
    case 0x5df:
    case 0x5e7:
    case 0x5f2:
    case 0x602:
    case 0x609:
    case 0x616:
      goto switchD_101c7161_caseD_43b;
    case 0x5bc:
    case 0x5c7:
    case 0x5d6:
    case 0x5e3:
    case 0x5eb:
    case 0x606:
    case 0x60a:
    case 0x617:
switchD_101c713d_caseD_160:
      param_1 = 0xc;
      goto switchD_101c713d_caseD_134;
    }
  }
  if (param_1 == 0x5a4) {
switchD_101c7161_caseD_43b:
    return 0x2d;
  }
  if (0x434 < param_1) {
    switch(param_1) {
    case 0x438:
    case 0x439:
    case 0x43a:
    case 0x43e:
    case 0x49a:
    case 0x4b6:
    case 0x4b7:
    case 0x4b8:
    case 0x4b9:
    case 0x4ba:
    case 0x4bb:
    case 0x4bc:
    case 0x4bd:
    case 0x4ee:
    case 0x4ef:
    case 0x4f0:
    case 0x4f1:
      goto switchD_101c713d_caseD_133;
    case 0x43b:
    case 0x43c:
    case 0x43d:
    case 0x43f:
      goto switchD_101c7161_caseD_43b;
    default:
      goto switchD_101c713d_caseD_134;
    }
  }
  if (0x42e < param_1) {
    return 0x1d;
  }
  switch(param_1) {
  case 0x133:
  case 0x136:
switchD_101c713d_caseD_133:
    return 1;
  default:
switchD_101c713d_caseD_134:
    return param_1;
  case 0x15a:
  case 0x165:
    goto switchD_101c713d_caseD_15a;
  case 0x15e:
  case 0x166:
    goto switchD_101c713d_caseD_15e;
  case 0x160:
    goto switchD_101c713d_caseD_160;
  }
}



undefined4 __fastcall FUN_101c7350(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x2480);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0);
}



undefined4 __fastcall FUN_101c7390(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1aa8);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



undefined4 __fastcall FUN_101c73c0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1ac8);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



void FUN_101c73f0(int param_1,int param_2,int param_3,float param_4,float param_5,float param_6,
                 float *param_7)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float local_8;
  float fStack_4;
  
  if ((*(int *)(param_1 + 0x7c8) == 0) &&
     (iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(), iVar1 != 0)) {
    FUN_10030c10();
  }
  piVar2 = *(int **)(param_1 + 0x7c8);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    piVar2 = (int *)0x0;
  }
  if ((-1 < param_2) && (-1 < param_3)) {
    fVar4 = (float10)0;
    if ((float10)param_4 <= (float10)0.5) {
      fVar3 = fVar4;
    }
    else {
      fVar3 = (float10)param_4 / (float10)param_5;
      if (fVar3 <= (float10)10.0) {
        if (fVar3 < (float10)0.01) {
          fVar3 = (float10)0.01;
        }
      }
      else {
        fVar3 = (float10)10.0;
      }
      fVar4 = (float10)fcos((float10)param_6 * (float10)0.017453292);
      fVar4 = fVar4 * fVar3;
      fVar5 = (float10)fsin((float10)param_6 * (float10)0.017453292);
      fVar3 = -(fVar5 * fVar3);
    }
    fStack_4 = (float)fVar3;
    local_8 = (float)fVar4;
    FUN_1002ff90(piVar2,param_2,(float)fVar4);
    FUN_1002ff90(piVar2,param_3,fStack_4);
    if (param_7 != (float *)0x0) {
      if (ABS(local_8) < 0.01) {
        local_8 = 0.0;
      }
      if (ABS(fStack_4) < 0.01) {
        fStack_4 = 0.0;
      }
      *param_7 = local_8;
      param_7[1] = fStack_4;
    }
  }
  return;
}



undefined4 FUN_101c7540(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + 0x30) & 0x20000000) != 0) {
    return 1;
  }
  piVar1 = (int *)(**(code **)(*DAT_10517298 + 0x28))();
  if (((piVar1 == (int *)0x0) ||
      (iVar2 = (**(code **)(*piVar1 + 0x14))((int)*(short *)(param_1 + 0x40)), iVar2 == 0)) ||
     (*(char *)(iVar2 + 0x4e) == '\0')) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_101c7580(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0x21c))();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 900))
                    (0,&C_BaseCombatWeapon::RTTI_Type_Descriptor,
                     &C_BaseCSGrenade::RTTI_Type_Descriptor,0);
  iVar3 = ___RTDynamicCast(uVar2);
  if ((iVar3 != 0) && ((*(char *)(iVar3 + 0xb49) != '\0' || (0.0 < *(float *)(iVar3 + 0xb4c))))) {
    return 1;
  }
  return 0;
}



void __fastcall FUN_101c75e0(int *param_1)

{
  char cVar1;
  
  if (param_1[0x95] != 0) {
    cVar1 = FUN_101dcca0(5);
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x40))(0x4e0);
      return;
    }
  }
  if ((param_1[0x95] == 0) || (*(char *)(param_1[0x95] + 0x2314) == '\0')) {
    (**(code **)(*param_1 + 0x40))(0x4aa);
    return;
  }
  (**(code **)(*param_1 + 0x40))(0x4ab);
  return;
}



float10 __fastcall FUN_101c7650(int *param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  uVar1 = FUN_10034b10(*(undefined4 *)(param_1[6] + 0x738));
  uVar1 = (**(code **)(*param_1 + 0x3c))(uVar1);
  switch(uVar1) {
  case 1:
  case 6:
                    // WARNING: Could not recover jumptable at 0x101c7691. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar2 = (float10)(**(code **)(*(int *)param_1[0x95] + 0x4d4))();
    return fVar2;
  default:
    return (float10)0;
  case 10:
  case 0x1d:
                    // WARNING: Could not recover jumptable at 0x101c76a2. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar2 = (float10)(**(code **)(*(int *)param_1[0x95] + 0x4d0))();
    return fVar2;
  case 0xc:
                    // WARNING: Could not recover jumptable at 0x101c76b3. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar2 = (float10)(**(code **)(*(int *)param_1[0x95] + 0x4d8))();
    return fVar2;
  }
}



undefined4 __fastcall FUN_101c76f0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  undefined *puVar5;
  undefined4 in_EAX;
  undefined *puVar6;
  
  cVar2 = *(char *)(param_1 + 0x174);
  puVar6 = (undefined *)
           (CONCAT31((int3)((uint)in_EAX >> 8),~*(byte *)(*(int *)(param_1 + 0x18) + 0x304)) &
           0xffffff01);
  *(char *)(param_1 + 0x174) = (char)puVar6;
  puVar5 = PTR_DAT_104aa844;
  if ((cVar2 == '\0') && ((char)puVar6 != '\0')) {
    *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    puVar6 = puVar5;
  }
  if (*(char *)(param_1 + 0x100) == '\0') {
    if (*(char *)(param_1 + 0x174) != '\0') {
      fVar4 = *(float *)(param_1 + 0x178) + 0.2;
      fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
      puVar6 = (undefined *)
               CONCAT22((short)((uint)PTR_DAT_104aa844 >> 0x10),
                        (ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                        (ushort)(fVar4 == fVar1) << 0xe);
      if (fVar4 < fVar1) {
        *(undefined1 *)(param_1 + 0x109) = 1;
        *(undefined1 *)(param_1 + 0x100) = 1;
        *(undefined1 *)(param_1 + 0x108) = 1;
        *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      }
    }
  }
  else {
    if (*(char *)(param_1 + 0x108) != '\0') {
      *(undefined1 *)(param_1 + 0x108) = 0;
    }
    fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x104);
    puVar6 = (undefined *)
             CONCAT22((short)((uint)puVar6 >> 0x10),
                      (ushort)(fVar1 < 0.2) << 8 | (ushort)NAN(fVar1) << 10 |
                      (ushort)(fVar1 == 0.2) << 0xe);
    if ((fVar1 < 0.2 == 0 && (fVar1 == 0.2) == 0) &&
       ((*(byte *)(*(int *)(param_1 + 0x18) + 0x304) & 1) != 0)) {
      iVar3 = *(int *)(param_1 + 0x254);
      *(undefined1 *)(param_1 + 0x100) = 0;
      puVar6 = (undefined *)0x0;
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0x1665) = 1;
        return CONCAT31((int3)((uint)iVar3 >> 8),*(undefined1 *)(param_1 + 0x100));
      }
    }
  }
  return CONCAT31((int3)((uint)puVar6 >> 8),*(undefined1 *)(param_1 + 0x100));
}



undefined4 __fastcall FUN_101c77d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10001b40();
  if (*(char *)(iVar1 + 0x8b) == '\0') {
    return 1;
  }
  if (((*(int *)(param_1 + 0x254) == 0) || (*(char *)(*(int *)(param_1 + 0x254) + 0x8b) == '\0')) ||
     (iVar1 = FUN_101dae80(), iVar1 == 0)) {
    return 0;
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int __thiscall FUN_101c7810(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  if (*(int *)(param_1 + 0x254) == 0) {
    return param_2;
  }
  piVar2 = (int *)FUN_101bc3b0();
  if (piVar2 == (int *)0x0) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x254) + 0x128))();
    if ((iVar3 == 2) && (param_2 == 1)) {
      return 0x610;
    }
  }
  else {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x254) + 0x1b4))();
    fVar5 = (float10)FUN_101db820();
    cVar1 = FUN_101c6d30();
    if ((cVar1 == '\0') ||
       (iVar4 = (**(code **)(**(int **)(param_1 + 0x254) + 0x128))(), iVar4 != 2)) {
      iVar4 = 0;
      if ((_DAT_1053f7a4 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((*(float *)(iVar4 * 0x10 + 0x2c + DAT_1053f7ac) <= (float)(fVar5 + (float10)iVar3)) ||
         (iVar3 = (**(code **)(**(int **)(param_1 + 0x254) + 0x128))(), iVar3 != 2)) {
        if ((*(char *)((int)*(int **)(param_1 + 0x254) + 0x19f5) != '\0') &&
           (iVar3 = (**(code **)(**(int **)(param_1 + 0x254) + 0x128))(), iVar3 == 2)) {
          if (param_2 == 1) {
            iVar3 = (**(code **)(*piVar2 + 0x55c))(0x42c);
            return iVar3;
          }
          if (param_2 == 6) {
            iVar3 = (**(code **)(*piVar2 + 0x55c))(0x42d);
            return iVar3;
          }
          if (param_2 == 10) {
            iVar3 = (**(code **)(*piVar2 + 0x55c))(0x42e);
            return iVar3;
          }
        }
      }
      else {
        if (param_2 == 1) goto LAB_101c78b6;
        if (param_2 == 6) goto LAB_101c78dc;
        if (param_2 == 10) {
          iVar3 = (**(code **)(*piVar2 + 0x55c))(0x42a);
          return iVar3;
        }
      }
    }
    else {
      if (param_2 == 1) {
LAB_101c78b6:
        iVar3 = (**(code **)(*piVar2 + 0x55c))(0x427);
        return iVar3;
      }
      if ((param_2 == 6) || (param_2 == 10)) {
LAB_101c78dc:
        iVar3 = (**(code **)(*piVar2 + 0x55c))(0x429);
        return iVar3;
      }
    }
    if (param_2 < 0x1e) {
      if (param_2 == 0x1d) {
switchD_101c79f6_caseD_1:
        iVar3 = (**(code **)(*piVar2 + 0x55c))(param_2);
        return iVar3;
      }
      switch(param_2) {
      case 1:
      case 6:
      case 10:
      case 0xc:
        goto switchD_101c79f6_caseD_1;
      }
    }
    else if (param_2 < 0x428) {
      if ((param_2 == 0x427) || (param_2 == 0x2d)) goto switchD_101c79f6_caseD_1;
    }
    else if ((0x428 < param_2) && (param_2 < 0x42f)) goto switchD_101c79f6_caseD_1;
  }
  return param_2;
}



void __fastcall FUN_101c7a50(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_1003e680(10);
    iVar2 = 0;
    iVar1 = FUN_1003c6d0();
    if (0 < iVar1) {
      do {
        iVar1 = FUN_1003cb50(iVar2);
        *(undefined4 *)(iVar1 + 0xc) = 0xf;
        iVar2 = iVar2 + 1;
        iVar1 = FUN_1003c6d0();
      } while (iVar2 < iVar1);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101c7aa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined1 auStack_9e [18];
  undefined1 auStack_8c [4];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 local_70 [3];
  undefined1 auStack_64 [16];
  undefined1 auStack_54 [20];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_2c;
  char cStack_21;
  
  FUN_1000fcf0(param_2,param_3);
  uVar3 = *(uint *)(*(int *)(param_1 + -0x248) + 0x304);
  local_70[0] = 0x7fc00000;
  *(undefined4 *)(param_1 + -0xf0) = 0x7fc00000;
  *(undefined4 *)(param_1 + -0xf4) = 0x7fc00000;
  *(undefined4 *)(param_1 + -0xf8) = 0x7fc00000;
  if (((((uVar3 >> 1 & 1) != 0) && ((uVar3 & 1) != 0)) && (*(int *)(param_1 + -0xc) != 0)) &&
     (cVar4 = FUN_101dcca0(3), cVar4 != '\0')) {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + -0x248) + 0x28))();
    uStack_88 = *puVar5;
    uStack_84 = puVar5[1];
    uStack_80 = puVar5[2];
    uVar6 = (**(code **)(**(int **)(param_1 + -0xc) + 0x414))
                      (0,*(undefined4 *)(param_1 + -0x248),0,auStack_54);
    FUN_1015b590(*(undefined4 *)(param_1 + -0x248),auStack_8c,auStack_9e + -6,uVar6);
    if (((cStack_21 == '\0') && (0.0 <= fStack_2c)) && (fStack_2c < 1.0)) {
      iVar7 = 0;
      if ((_DAT_105421d4 & 0x200) != 0) {
        iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar1 = *(float *)(iVar7 * 0x10 + 0x2c + DAT_105421dc);
      if ((!NAN(fVar1) && !NAN(fStack_38)) && fVar1 < fStack_38 != (fVar1 == fStack_38)) {
        FUN_102bbd80(param_1 + -0x1f0,local_70,auStack_9e + -6,&uStack_80);
        uStack_80 = uStack_40;
        uStack_7c = uStack_3c;
        fStack_78 = fStack_38;
        iVar7 = FUN_100229b0(auStack_64,&uStack_80);
        fVar1 = *(float *)(iVar7 + 8);
        pfVar8 = (float *)FUN_100229b0(auStack_64,auStack_9e + -6);
        fVar9 = (float10)*pfVar8;
        fVar10 = (float10)pfVar8[1];
        fVar2 = pfVar8[2];
        fVar11 = SQRT(fVar9 * fVar9 + fVar10 * fVar10);
        if ((float10)0.001 < fVar11) {
          fVar10 = (float10)fpatan(fVar10,fVar9);
          fVar9 = (float10)57.29578;
          *(float *)(param_1 + -0xf4) = (float)(fVar10 * fVar9);
          fVar10 = (float10)fpatan(-(float10)fVar2,fVar11);
          *(float *)(param_1 + -0xf8) = (float)(fVar10 * fVar9);
          fVar10 = (float10)fpatan(-(float10)fVar1,(float10)fStack_38);
          *(float *)(param_1 + -0xf0) = (float)(fVar10 * fVar9);
          return;
        }
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101c7d20(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (-1 < param_1[0x94]) {
    iVar3 = *param_1;
    uVar1 = FUN_10034b10(*(undefined4 *)(param_1[0x95] + 0x738));
    iVar2 = (**(code **)(iVar3 + 0x3c))(uVar1);
    iVar3 = *param_1;
    uVar1 = FUN_10034b10(param_1[0x94]);
    iVar3 = (**(code **)(iVar3 + 0x3c))(uVar1);
    FUN_10034430(param_1[0x94]);
    *(undefined4 *)(param_1[0x95] + 0x60) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    iVar4 = 0;
    if ((_DAT_1053132c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (((((*(int *)((iVar4 + 3) * 0x10 + DAT_10531334) != 0) && (iVar2 != 6)) && (iVar2 != 10)) &&
        (iVar2 != 0xc)) || (((iVar3 != 6 && (iVar3 != 10)) && (iVar3 != 0xc)))) {
      FUN_1002fed0(0);
    }
    iVar3 = param_1[0x95];
    if (*(int *)(iVar3 + 0x7c8) == 0) {
      iVar2 = (**(code **)(*(int *)(iVar3 + 4) + 0x28))();
      if (iVar2 != 0) {
        FUN_10030c10();
      }
    }
    if ((*(int **)(iVar3 + 0x7c8) != (int *)0x0) && (**(int **)(iVar3 + 0x7c8) != 0)) {
      iVar3 = FUN_10154bc0();
      if (param_1[0x94] < iVar3) {
        FUN_10034650();
      }
    }
    FUN_10030200();
    FUN_10046070();
    param_1[0x94] = -1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101c7e60(int param_1,undefined4 param_2)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  undefined **ppuVar11;
  undefined **ppuVar12;
  float fVar13;
  float fStack_e0;
  undefined **ppuStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined **ppuStack_d0;
  undefined **ppuStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined **appuStack_a0 [6];
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [44];
  float fStack_34;
  
  FUN_1000eec0(param_2);
  if (*(int *)(param_1 + 0x254) == 0) {
    return;
  }
  FUN_1000ced0(&local_b0);
  fVar9 = (float10)(*(code *)PTR_FUN_104d4d9c)(fStack_b4 * fStack_b4 + local_b0 * local_b0);
  fVar13 = (float)fVar9;
  fVar9 = (float10)(**(code **)(**(int **)(param_1 + 0x254) + 0x4d4))();
  uVar4 = FUN_10001b40(*(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x124),fVar13,
                       (float)fVar9,*(undefined4 *)(param_1 + 0x88),param_1 + 0x228);
  FUN_101c73f0(uVar4);
  fVar9 = (float10)(**(code **)(**(int **)(param_1 + 0x254) + 0x4d0))();
  uVar4 = FUN_10001b40(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 300),fVar13,
                       (float)fVar9,*(undefined4 *)(param_1 + 0x88),param_1 + 0x230);
  FUN_101c73f0(uVar4);
  fVar9 = (float10)(**(code **)(**(int **)(param_1 + 0x254) + 0x4d8))();
  uVar4 = FUN_10001b40(*(undefined4 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x134),fVar13,
                       (float)fVar9,*(undefined4 *)(param_1 + 0x88),param_1 + 0x238);
  FUN_101c73f0(uVar4);
  iVar5 = 0;
  if ((_DAT_105310d4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar5 + 3) * 0x10 + DAT_105310dc) != 0) &&
     (iVar5 = (**(code **)(**(int **)(param_1 + 0x254) + 0x128))(), iVar5 == 2)) {
    pfVar8 = (float *)(PTR_DAT_104aa844 + 0xc);
    if (*(float *)(param_1 + 0x13c) + 0.1 < *pfVar8) {
      fVar13 = 1.0 / (*pfVar8 - *(float *)(param_1 + 0x13c));
      *(float *)(param_1 + 0x14c) = fVar13 * (fStack_b4 - *(float *)(param_1 + 0x140));
      *(float *)(param_1 + 0x150) = (local_b0 - *(float *)(param_1 + 0x144)) * fVar13;
      *(float *)(param_1 + 0x154) = fVar13 * (fStack_ac - *(float *)(param_1 + 0x148));
      *(float *)(param_1 + 0x13c) = *pfVar8;
      *(float *)(param_1 + 0x140) = fStack_b4;
      *(float *)(param_1 + 0x144) = local_b0;
      *(float *)(param_1 + 0x148) = fStack_ac;
    }
    ppuStack_dc = (undefined **)0x0;
    fStack_d8 = *(float *)(param_1 + 0x58);
    fStack_d4 = 0.0;
    FUN_102bbd80(&ppuStack_dc,&ppuStack_d0,&fStack_c0,0);
    fVar13 = (*(float *)(param_1 + 0x14c) * (float)ppuStack_d0 +
             *(float *)(param_1 + 0x154) * fStack_c8 +
             *(float *)(param_1 + 0x150) * (float)ppuStack_cc) * 0.35;
    fStack_e0 = (fStack_c0 * *(float *)(param_1 + 0x14c) +
                *(float *)(param_1 + 0x154) * fStack_b8 + *(float *)(param_1 + 0x150) * fStack_bc) *
                0.35;
    if (fVar13 <= 45.0) {
      if (fVar13 < -45.0) {
        fVar13 = -45.0;
      }
    }
    else {
      fVar13 = 45.0;
    }
    if (fStack_e0 <= 45.0) {
      if (fStack_e0 < -45.0) {
        fStack_e0 = -45.0;
      }
    }
    else {
      fStack_e0 = 45.0;
    }
    fVar9 = (float10)FUN_10032b40(*(undefined4 *)(param_1 + 0x3c));
    fStack_a8 = (float)(fVar9 * (float10)90.0 - (float10)45.0);
    fVar9 = (float10)FUN_10032b40(*(undefined4 *)(param_1 + 0x40));
    fStack_c4 = (float)(fVar9 * (float10)90.0 - (float10)45.0);
    FUN_1002ff90(param_2,*(undefined4 *)(param_1 + 0x3c),fVar13 * 0.1 + fStack_a8 * 0.9);
    FUN_1002ff90(param_2,*(undefined4 *)(param_1 + 0x40),fStack_e0 * 0.1 + fStack_c4 * 0.9);
  }
  iVar5 = *(int *)(param_1 + 0x9c);
  if (0x4d7 < iVar5) {
    if ((iVar5 != 0x4ee) && (iVar5 != 0x4f0)) {
      return;
    }
    uVar6 = (*(int **)(param_1 + 0x254))[0x6aa];
    if (uVar6 == 0xffffffff) {
      return;
    }
    if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar6 & 0xfff) * 0x10 + 4) + 4) != uVar6 >> 0xc) {
      return;
    }
    if (*(int *)(PTR_DAT_104aad70 + (uVar6 & 0xfff) * 0x10 + 4) == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x138) < 0) {
      return;
    }
    pfVar8 = (float *)(**(code **)(**(int **)(param_1 + 0x254) + 0x28))();
    pfVar7 = (float *)FUN_101eee80(auStack_7c,1);
    ppuStack_dc = (undefined **)(*pfVar7 - *pfVar8);
    fStack_d8 = pfVar7[1] - pfVar8[1];
    fStack_d4 = pfVar7[2] - pfVar8[2];
    (*(code *)PTR_FUN_104d4da8)();
    iVar5 = *(int *)(param_1 + 0x138);
    ppuVar11 = ppuStack_dc;
LAB_101c8611:
    FUN_1000d7f0(iVar5,ppuVar11);
    return;
  }
  if (iVar5 < 0x4d6) {
    if (iVar5 < 0x4cf) {
      if (iVar5 != 0x4ce) {
        if (iVar5 < 0x21) {
          return;
        }
        if (0x22 < iVar5) {
          return;
        }
        piVar1 = *(int **)(param_1 + 0x254);
        pfVar8 = (float *)FUN_101c6d00(auStack_70);
        ppuStack_dc = (undefined **)-*pfVar8;
        fStack_d8 = -pfVar8[1];
        fStack_d4 = -pfVar8[2];
        pfVar8 = (float *)(**(code **)(*piVar1 + 0x28))();
        ppuStack_d0 = (undefined **)*pfVar8;
        ppuStack_cc = (undefined **)pfVar8[1];
        fStack_c8 = pfVar8[2];
        ppuStack_dc = (undefined **)((float)ppuStack_d0 + (float)ppuStack_dc * 64.0);
        fStack_d8 = (float)ppuStack_cc + fStack_d8 * 64.0;
        fStack_d4 = fStack_d4 * 64.0 + fStack_c8;
        pfVar8 = (float *)(**(code **)(**(int **)(param_1 + 0x254) + 0x45c))(auStack_88);
        fStack_a8 = *pfVar8 + 1.0;
        fStack_a4 = pfVar8[1] + 1.0;
        appuStack_a0[0] = (undefined **)pfVar8[2];
        pfVar8 = (float *)(**(code **)(**(int **)(param_1 + 0x254) + 0x460))(auStack_68);
        fStack_c8 = *pfVar8 - 1.0;
        fStack_c4 = pfVar8[1] - 1.0;
        ppuVar11 = (undefined **)((pfVar8[2] + (float)ppuStack_d0) - 1.0);
        fStack_c0 = 1.0;
        ppuVar12 = ppuStack_d0;
        ppuStack_cc = ppuVar11;
        if ((float)ppuStack_d0 <= (float)ppuVar11) {
          do {
            ppuStack_dc = ppuVar11;
            ppuStack_d0 = ppuVar11;
            FUN_1015b250(0,0,0);
            appuStack_a0[0] = CTraceFilterNoNPCsOrPlayer::vftable;
            uVar6 = (**(code **)(**(int **)(param_1 + 0x254) + 0x414))(0,appuStack_a0,auStack_60);
            FUN_10015e70(&fStack_d8,appuStack_a0 + -0x11,&fStack_ac,&fStack_c8,uVar6 & 0xfffcffff);
            if (fStack_34 < 1.0) {
              cVar3 = FUN_101c7540(auStack_60);
              if (cVar3 != '\0') break;
            }
            ppuVar11 = (undefined **)((float)ppuVar11 - 1.0);
          } while ((!NAN((float)ppuVar12) && !NAN((float)ppuVar11)) &&
                   (float)ppuVar12 < (float)ppuVar11 != ((float)ppuVar12 == (float)ppuVar11));
        }
        iVar5 = FUN_1000d7a0("dismount");
        if (iVar5 < 0) {
          return;
        }
        ppuVar11 = (undefined **)
                   (((float)ppuStack_cc - (float)ppuVar11) / ((float)ppuStack_cc - (float)ppuVar12))
        ;
        goto LAB_101c8611;
      }
    }
    else if (iVar5 != 0x4d4) {
      return;
    }
  }
  FUN_1000ced0(&ppuStack_d0);
  fVar9 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             (fStack_d4 * fStack_d4 + (float)ppuStack_d0 * (float)ppuStack_d0);
  fVar10 = (float10)600.0;
  if (fVar9 <= fVar10) {
    fVar9 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               (fStack_d4 * fStack_d4 + (float)ppuStack_d0 * (float)ppuStack_d0);
    fVar10 = (float10)10.0;
    if (fVar10 <= fVar9) {
      fVar10 = (float10)FUN_1000cc60();
    }
  }
  fVar13 = (float)fVar10;
  fVar9 = (float10)FUN_1002f740((float)fVar10,0x41200000,0x44160000,0x443b8000,0x43af0000);
  fVar9 = (float10)FUN_1002f740(ppuStack_cc,(float)(fVar9 * (float10)-1.0),(float)fVar9,0,0x3f800000
                               );
  if (fVar13 <= 600.0) {
    fVar2 = 0.0;
    if (0.0 <= fVar13) goto LAB_101c8508;
  }
  else {
    fVar2 = 600.0;
  }
  fVar13 = fVar2;
LAB_101c8508:
  FUN_101b14b0("vert_vel",(float)((float10)1 - fVar9));
  fVar9 = (float10)FUN_1002f740(fVar13,0,0x43fa0000,0,0x3f800000);
  FUN_101b14b0("horiz_vel",(float)fVar9);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101c8630(int *param_1)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18 [2];
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  FUN_1000ced0(local_18);
  fVar10 = (float10)(*(code *)PTR_FUN_104d4d9c)(fStack_1c * fStack_1c + local_18[0] * local_18[0]);
  iVar9 = param_1[0xe];
  *(undefined1 *)(param_1 + 0xe) = 0;
  fVar11 = (float10)FUN_102be2b0((float)param_1[0x16] - (float)param_1[8]);
  if (fVar11 <= (float10)(float)param_1[2]) {
    if (fVar11 < (float10)(float)param_1[3]) {
      fVar1 = (float)param_1[3];
      goto LAB_101c86aa;
    }
  }
  else {
    fVar1 = (float)param_1[2];
LAB_101c86aa:
    param_1[0x16] = (int)(fVar1 + (float)param_1[8]);
  }
  iVar5 = param_1[0x95];
  if (*(char *)(iVar5 + 0x160) == '\t') {
    fStack_28 = *(float *)(iVar5 + 0x10e8);
    fStack_24 = *(float *)(iVar5 + 0x10ec);
    fStack_10 = -fStack_28;
    fStack_20 = *(float *)(iVar5 + 0x10f0);
    fStack_c = -fStack_24;
    fStack_8 = -fStack_20;
    FUN_102bbed0(&fStack_10,&fStack_28);
    fVar10 = (float10)FUN_102be2b0(fStack_24);
    param_1[0xd] = (int)(float)fVar10;
    return;
  }
  iVar5 = FUN_101f0220();
  if (iVar5 != 0) {
    piVar6 = (int *)FUN_101f0220();
    pfVar7 = (float *)(**(code **)(*(int *)param_1[0x95] + 0x28))();
    pfVar8 = (float *)(**(code **)(*piVar6 + 0x28))();
    fStack_28 = *pfVar8 - *pfVar7;
    fStack_24 = pfVar8[1] - pfVar7[1];
    fStack_20 = pfVar8[2] - pfVar7[2];
    (*(code *)PTR_FUN_104d4da8)();
    FUN_102bbed0(&fStack_28,&fStack_10);
    fVar10 = (float10)FUN_102be2b0(fStack_c);
    param_1[0xd] = (int)(float)fVar10;
    return;
  }
  iVar5 = param_1[0x27];
  cVar4 = FUN_101dcca0(3);
  if ((cVar4 != '\0') && (iVar5 == 0x4d5)) {
    iVar9 = param_1[0x95];
    fStack_28 = *(float *)(iVar9 + 0x10e8);
    fStack_24 = *(float *)(iVar9 + 0x10ec);
    fStack_10 = -fStack_28;
    fStack_20 = *(float *)(iVar9 + 0x10f0);
    fStack_c = -fStack_24;
    fStack_8 = -fStack_20;
    FUN_102bbed0(&fStack_10,&fStack_28);
    fVar10 = (float10)FUN_102be2b0(fStack_24);
    param_1[0xd] = (int)(float)fVar10;
    return;
  }
  cVar4 = FUN_101ef3f0();
  if (cVar4 != '\0') {
    param_1[0xd] = *(int *)(param_1[0x95] + 0x1780);
    return;
  }
  if ((char)param_1[0x17] == '\0') {
    *(undefined1 *)(param_1 + 0x17) = 1;
    param_1[0x16] = param_1[8];
    param_1[0xd] = param_1[8];
    param_1[0x1a] = 0;
    goto LAB_101c89a8;
  }
  if (fVar10 <= (float10)0.5) {
    iVar9 = 0;
    if ((_DAT_104de07c & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((*(float *)(PTR_DAT_104aa844 + 0xc) - (float)param_1[0x1a] <=
         *(float *)(iVar9 * 0x10 + 0x2c + DAT_104de084)) ||
       ((float)param_1[8] == (float)param_1[0xd])) goto LAB_101c89a8;
    fVar1 = (float)param_1[8];
  }
  else {
    fVar1 = (float)param_1[0xd];
    fVar10 = (float10)fpatan((float10)local_18[0],(float10)fStack_1c);
    fVar10 = fVar10 * (float10)57.29578;
    param_1[0xd] = (int)(float)fVar10;
    fVar13 = (float10)(float)param_1[8] * (float10)0.017453292;
    fVar11 = (float10)fcos(fVar13);
    fVar13 = (float10)fsin(fVar13);
    fVar14 = fVar10 * (float10)0.017453292;
    fVar12 = (float10)fcos(fVar14);
    fVar14 = (float10)fsin(fVar14);
    fVar2 = (float)(fVar14 * fVar13 + fVar12 * fVar11);
    fVar10 = (float10)FUN_102be2b0((float)(fVar10 - (float10)fVar1));
    if ((char)iVar9 != '\0') {
      fVar10 = (float10)FUN_102be2b0((float)param_1[0xd] + 180.0);
      fVar10 = (float10)FUN_102be2b0((float)(fVar10 - (float10)fVar1));
    }
    if (0.2 <= fVar2) {
LAB_101c8941:
      if (-0.5 <= fVar2) {
        *(undefined1 *)(param_1 + 0xe) = 0;
        goto LAB_101c89a8;
      }
    }
    else if ((char)iVar9 == '\0') {
      if (ABS(fVar10) <= (float10)175.0) goto LAB_101c8941;
    }
    else if ((float10)90.0 <= ABS(fVar10)) goto LAB_101c8941;
    *(undefined1 *)(param_1 + 0xe) = 1;
    fVar1 = (float)param_1[0xd] + 180.0;
  }
  param_1[0xd] = (int)fVar1;
LAB_101c89a8:
  fVar10 = (float10)FUN_102be2b0((float)param_1[0xd] - (float)param_1[8]);
  if (fVar10 <= (float10)(float)param_1[2]) {
    if ((float10)(float)param_1[3] <= fVar10) {
      return;
    }
    fVar1 = (float)param_1[3];
  }
  else {
    fVar1 = (float)param_1[2];
  }
  pcVar3 = *(code **)(*param_1 + 0x4c);
  param_1[0xd] = (int)(fVar1 + (float)param_1[8]);
  (*pcVar3)();
  return;
}



void __fastcall FUN_101c89f0(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x50)) {
    FUN_1000d7f0(*(int *)(param_1 + 0x50),0x3f000000);
  }
  if (-1 < *(int *)(param_1 + 0x48)) {
    FUN_1000d7f0(*(int *)(param_1 + 0x48),0x3f000000);
  }
  return;
}



void __fastcall FUN_101c8a40(int param_1)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
  undefined4 uVar11;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [4];
  float local_8;
  
  piVar2 = *(int **)(param_1 + 0x254);
  if (piVar2 != (int *)0x0) {
    if (((*(char *)((int)piVar2 + 0x8b) == '\0') && (*(char *)((int)piVar2 + 0x19e5) != '\0')) &&
       ((char)piVar2[0x8c5] == '\0')) {
      FUN_1000d3d0();
      return;
    }
    if (piVar2 != (int *)0x0) {
      if ((char)piVar2[0x8c5] != '\0') {
        FUN_101c89f0();
        iVar9 = *(int *)(param_1 + 0x254);
        local_18 = DAT_1056cff0 - *(float *)(iVar9 + 0x2344);
        local_14 = DAT_1056cff4 - *(float *)(iVar9 + 0x2348);
        local_10 = DAT_1056cff8 - *(float *)(iVar9 + 0x234c);
        FUN_102bbed0(&local_18,local_c);
        *(float *)(param_1 + 0x20) = local_8;
        FUN_101c6ea0(*(undefined4 *)(param_1 + 8),0x43870000);
        return;
      }
      if (((piVar2 != (int *)0x0) && (uVar3 = piVar2[0x6b2], uVar3 != 0xffffffff)) &&
         ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) == uVar3 >> 0xc &&
          (*(int *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) != 0)))) {
        piVar6 = (int *)FUN_101c73c0();
        pfVar7 = (float *)(**(code **)(*piVar2 + 0x28))();
        pfVar8 = (float *)(**(code **)(*piVar6 + 0x28))();
        local_18 = *pfVar8 - *pfVar7;
        local_14 = pfVar8[1] - pfVar7[1];
        local_10 = pfVar8[2] - pfVar7[2];
        FUN_102bbed0(&local_18,local_c);
        *(float *)(param_1 + 0x20) = local_8;
        FUN_101c6ea0(*(undefined4 *)(param_1 + 8),0x43870000);
        return;
      }
    }
  }
  iVar9 = *(int *)(param_1 + 0x9c);
  if (((iVar9 == 0x47a) || (iVar9 == 0x479)) || ((iVar9 == 0x47b || (iVar9 == 0x47c)))) {
    FUN_101c89f0();
    iVar9 = FUN_101f01a0();
    if (iVar9 != 0) {
      pfVar7 = (float *)FUN_101f01a0();
      local_18 = *pfVar7;
      local_14 = pfVar7[1];
      local_10 = pfVar7[2];
      FUN_102bbed0(&local_18,local_c);
      iVar9 = *(int *)(param_1 + 0x9c);
      *(float *)(param_1 + 0x20) = local_8;
      if (iVar9 == 0x47a) {
        *(float *)(param_1 + 0x20) = local_8 + 180.0;
      }
      else if (iVar9 == 0x47b) {
        *(float *)(param_1 + 0x20) = local_8 - 90.0;
      }
      else if (iVar9 == 0x47c) {
        *(float *)(param_1 + 0x20) = local_8 + 90.0;
      }
      fVar10 = (float10)FUN_102be2b0(*(undefined4 *)(param_1 + 0x20));
      *(float *)(param_1 + 0x20) = (float)fVar10;
      FUN_101c6ea0(0,0x43870000);
    }
  }
  else {
    cVar5 = FUN_101dcca0(5);
    if ((cVar5 == '\0') ||
       ((*(int *)(param_1 + 0x9c) != 0x4f8 && (*(int *)(param_1 + 0x9c) != 0x4f9)))) {
      if (*(char *)(*(int *)(param_1 + 0x254) + 0x1755) != '\0') {
        fVar1 = *(float *)(param_1 + 0x24);
        if (180.0 < fVar1) {
          fVar1 = fVar1 - 360.0;
        }
        fVar4 = 90.0;
        if ((90.0 < fVar1) || (fVar4 = -90.0, fVar1 < -90.0)) {
          fVar1 = fVar4;
        }
        FUN_1000da70(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),fVar1,
                     0x40400000);
        uVar11 = 0x40400000;
        fVar10 = (float10)FUN_102be2b0(*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x58),
                                       0x40400000);
        FUN_1000da70(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54),(float)fVar10,
                     uVar11);
      }
      FUN_1000d3d0();
      return;
    }
  }
  return;
}



void __fastcall FUN_101c8d60(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_1000d840();
  iVar1 = FUN_10001b40();
  if (*(int *)(iVar1 + 0x7c8) == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x28))();
    if (iVar2 != 0) {
      FUN_10030c10();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x7c8);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10031b80(piVar3,"walk_x");
  *(undefined4 *)(param_1 + 0x120) = uVar4;
  iVar1 = FUN_10001b40();
  if (*(int *)(iVar1 + 0x7c8) == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x28))();
    if (iVar2 != 0) {
      FUN_10030c10();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x7c8);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10031b80(piVar3,"walk_y");
  *(undefined4 *)(param_1 + 0x124) = uVar4;
  iVar1 = FUN_10001b40();
  if (*(int *)(iVar1 + 0x7c8) == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x28))();
    if (iVar2 != 0) {
      FUN_10030c10();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x7c8);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10031b80(piVar3,"run_x");
  *(undefined4 *)(param_1 + 0x128) = uVar4;
  iVar1 = FUN_10001b40();
  if (*(int *)(iVar1 + 0x7c8) == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x28))();
    if (iVar2 != 0) {
      FUN_10030c10();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x7c8);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10031b80(piVar3,"run_y");
  *(undefined4 *)(param_1 + 300) = uVar4;
  iVar1 = FUN_10001b40();
  if (*(int *)(iVar1 + 0x7c8) == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x28))();
    if (iVar2 != 0) {
      FUN_10030c10();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x7c8);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10031b80(piVar3,"crouchwalk_x");
  *(undefined4 *)(param_1 + 0x130) = uVar4;
  iVar1 = FUN_10001b40();
  if (*(int *)(iVar1 + 0x7c8) == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x28))();
    if (iVar2 != 0) {
      FUN_10030c10();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x7c8);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10031b80(piVar3,"crouchwalk_y");
  *(undefined4 *)(param_1 + 0x134) = uVar4;
  iVar1 = FUN_10001b40();
  if (*(int *)(iVar1 + 0x7c8) == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x28))();
    if (iVar2 != 0) {
      FUN_10030c10();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x7c8);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10031b80(piVar3,"tongue_angle");
  *(undefined4 *)(param_1 + 0x138) = uVar4;
  return;
}



ushort __fastcall FUN_101c8f80(int param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  ushort in_AX;
  float10 fVar4;
  
  iVar2 = *(int *)(param_1 + 0x254);
  if ((((iVar2 != 0) && (*(char *)(iVar2 + 0x8b) == '\0')) && (*(char *)(iVar2 + 0x19e5) != '\0'))
     && (*(char *)(iVar2 + 0x1ac0) == '\0')) {
    in_AX = FUN_1014b930();
    if ((char)in_AX == '\0') {
      fVar1 = *(float *)(param_1 + 0x110);
      in_AX = (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
      if (0.0 < fVar1) {
        fVar4 = (float10)FUN_100c8250();
        fVar4 = fVar4 - (float10)*(float *)(param_1 + 0x110);
        fVar3 = (float10)1.0;
        in_AX = (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                (ushort)(fVar4 == fVar3) << 0xe;
        if (fVar4 >= fVar3 && (fVar4 == fVar3) == 0) {
          return CONCAT11((char)(in_AX >> 8),1);
        }
      }
    }
  }
  return in_AX & 0xff00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_101c8ff0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xce) == '\0') {
    if (*(int *)(param_1 + 0x15c) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x15c) + 0x1470);
    }
    if ((*(int *)(param_1 + 0xd8) == iVar2) && (cVar1 = FUN_101c7580(), cVar1 == '\0')) {
      return 0;
    }
  }
  else if (_DAT_104ba588 <= *(float *)(param_1 + 0xd0)) {
    return 0;
  }
  return 1;
}



void __thiscall FUN_101c9050(int param_1,undefined4 param_2)

{
  int iVar1;
  float10 fVar2;
  
  if ((((*(char *)(param_1 + 0x1c4) != '\0') || (*(char *)(param_1 + 0x1c6) != '\0')) ||
      (*(char *)(param_1 + 0x1c5) != '\0')) &&
     (*(int *)(param_1 + 0x1d4) != *(int *)(param_1 + 0x9c))) {
    *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x9c);
    if (*(char *)(param_1 + 0x1c4) == '\0') {
      if (*(char *)(param_1 + 0x1c5) == '\0') {
        iVar1 = FUN_101c7040();
      }
      else {
        iVar1 = FUN_101c6fb0();
      }
    }
    else {
      iVar1 = FUN_101c6fb0();
    }
    if ((0 < iVar1) && (iVar1 != *(int *)(param_1 + 0x1cc))) {
      *(int *)(param_1 + 0x1cc) = iVar1;
    }
  }
  if (*(char *)(param_1 + 0x1c4) == '\0') {
    if (*(char *)(param_1 + 0x1c5) == '\0') {
      if ((*(char *)(param_1 + 0x1c6) != '\0') && (-1 < *(int *)(param_1 + 0x1cc))) {
        fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2d0))
                                   (param_2,*(int *)(param_1 + 0x1cc));
        fVar2 = fVar2 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10) +
                (float10)*(float *)(param_1 + 0x1c8);
        *(float *)(param_1 + 0x1c8) = (float)fVar2;
        if ((float10)1 < fVar2) {
          *(undefined1 *)(param_1 + 0x1c6) = 0;
          *(undefined4 *)(param_1 + 0x1cc) = 0;
          return;
        }
      }
    }
    else if (-1 < *(int *)(param_1 + 0x1cc)) {
      fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2d0))
                                 (param_2,*(int *)(param_1 + 0x1cc));
      fVar2 = fVar2 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10) +
              (float10)*(float *)(param_1 + 0x1c8);
      *(float *)(param_1 + 0x1c8) = (float)fVar2;
      if ((float10)1 < fVar2) {
        *(undefined4 *)(param_1 + 0x1c8) = 0;
        return;
      }
    }
  }
  else if (-1 < *(int *)(param_1 + 0x1cc)) {
    fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2d0))
                               (param_2,*(int *)(param_1 + 0x1cc));
    fVar2 = fVar2 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10) +
            (float10)*(float *)(param_1 + 0x1c8);
    *(float *)(param_1 + 0x1c8) = (float)fVar2;
    if ((float10)1 < fVar2) {
      *(float *)(param_1 + 0x1c8) = (float)(float10)1;
      return;
    }
  }
  return;
}



void __thiscall FUN_101c91d0(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
  fVar2 = *(float *)(param_1 + 0x188);
  if (*(char *)(param_1 + 0x17c) != '\0') {
    if (-1 < *(int *)(param_1 + 0x184)) {
      fVar3 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2d0))
                                 (param_2,*(int *)(param_1 + 0x184));
      fVar3 = fVar3 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10) +
              (float10)*(float *)(param_1 + 0x180);
      *(float *)(param_1 + 0x180) = (float)fVar3;
      if ((float10)1 < fVar3) {
        if (fVar1 < fVar2) {
          *(float *)(param_1 + 0x180) = (float)(float10)1;
        }
        else {
          *(undefined1 *)(param_1 + 0x17c) = 0;
          *(undefined4 *)(param_1 + 0x184) = 0;
        }
      }
    }
    if (*(char *)(param_1 + 0x17c) != '\0') {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x188) = 0;
  return;
}



void __thiscall FUN_101c9270(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
  fVar2 = *(float *)(param_1 + 0x198);
  if (*(char *)(param_1 + 0x18c) != '\0') {
    if (-1 < *(int *)(param_1 + 0x194)) {
      fVar3 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2d0))
                                 (param_2,*(int *)(param_1 + 0x194));
      fVar3 = fVar3 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10) +
              (float10)*(float *)(param_1 + 400);
      *(float *)(param_1 + 400) = (float)fVar3;
      if ((float10)1 < fVar3) {
        if (fVar1 < fVar2) {
          *(float *)(param_1 + 400) = (float)(float10)1;
        }
        else {
          *(undefined1 *)(param_1 + 0x18c) = 0;
          *(undefined4 *)(param_1 + 0x194) = 0;
        }
      }
    }
    if (*(char *)(param_1 + 0x18c) != '\0') {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x198) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int __thiscall FUN_101c9310(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  iVar1 = 0;
  if ((_DAT_105312b4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_105312bc) != 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    if ((*(int *)(iVar1 + 0x7c8) == 0) &&
       (iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x28))(), iVar2 != 0)) {
      FUN_10030c10();
    }
    if ((*(int **)(iVar1 + 0x7c8) != (int *)0x0) && (**(int **)(iVar1 + 0x7c8) != 0)) {
      iVar2 = 0;
      iVar1 = FUN_10154be0();
      if (0 < iVar1) {
        do {
          piVar3 = (int *)FUN_101556a0();
          iVar1 = *piVar3;
          fVar4 = (float10)FUN_10032b40();
          FUN_1000d660(param_1,param_2,"pose_param %s: %.2f",iVar1 + (int)piVar3,(double)fVar4);
          param_2 = param_2 + 1;
          iVar2 = iVar2 + 1;
          iVar1 = FUN_10154be0();
        } while (iVar2 < iVar1);
      }
    }
  }
  iVar1 = FUN_1000dd50();
  FUN_1000d660(param_1,iVar1,
               "walk_x: %.2f, walk_y: %.2f, run_x: %.2f, run_y: %.2f, crouchwalk_x: %.2f, crouchwalk_y: %.2f"
               ,(double)*(float *)(param_1 + 0x228),(double)*(float *)(param_1 + 0x22c),
               (double)*(float *)(param_1 + 0x230),(double)*(float *)(param_1 + 0x234),
               (double)*(float *)(param_1 + 0x238),(double)*(float *)(param_1 + 0x23c));
  return iVar1 + 1;
}



void __thiscall FUN_101c9450(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_ESI;
  float10 fVar4;
  
  if (0.0 < *(float *)(param_1 + 0x1ec)) {
    FUN_100c8250();
  }
  if ((*(int *)(param_1 + 0x254) != 0) && (cVar1 = FUN_101dcca0(5), cVar1 != '\0')) {
    if (*(char *)(param_1 + 0x1d8) == '\0') goto LAB_101c951e;
    iVar2 = FUN_101dccd0();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_101dccd0();
      cVar1 = (**(code **)(*piVar3 + 0x29c))();
      if (cVar1 != '\0') {
        *(undefined1 *)(param_1 + 0x1d8) = 0;
        *(undefined4 *)(param_1 + 0x1dc) = 0;
        *(undefined4 *)(param_1 + 0x1e0) = 0xffffffff;
      }
    }
  }
  if ((((*(char *)(param_1 + 0x1d8) != '\0') && (iVar2 = *(int *)(param_1 + 0x254), iVar2 != 0)) &&
      (*(char *)(iVar2 + 0x8b) == '\0')) &&
     ((*(char *)(iVar2 + 0x19e5) != '\0' && (cVar1 = FUN_101dcca0(5), cVar1 != '\0')))) {
    *(undefined1 *)(param_1 + 0x1d8) = 0;
    *(undefined4 *)(param_1 + 0x1e0) = 0xffffffff;
  }
LAB_101c951e:
  if ((*(char *)(param_1 + 0x1d8) != '\0') && (-1 < *(int *)(param_1 + 0x1e0))) {
    fVar4 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2d0))
                               (param_2,*(int *)(param_1 + 0x1e0));
    fVar4 = fVar4 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10) +
            (float10)*(float *)(param_1 + 0x1dc);
    *(float *)(param_1 + 0x1dc) = (float)fVar4;
    if ((float10)1 < fVar4) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
        *(undefined1 *)(param_1 + 0x1d8) = 0;
        *(undefined4 *)(param_1 + 0x1e0) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x1dc) = 0;
        if ((undefined1 *)(param_1 + 0x1f0) != (undefined1 *)0x0) {
          *(undefined1 *)(param_1 + 0x1f0) = 0;
          return;
        }
      }
    }
  }
  return;
}



void __thiscall FUN_101c95a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  if ((*(char *)(param_1 + 0x208) != '\0') && (-1 < *(int *)(param_1 + 0x210))) {
    fVar3 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2d0))
                               (param_2,*(int *)(param_1 + 0x210));
    fVar3 = fVar3 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10) +
            (float10)*(float *)(param_1 + 0x20c);
    *(float *)(param_1 + 0x20c) = (float)fVar3;
    if ((float10)1 < fVar3) {
      *(undefined1 *)(param_1 + 0x208) = 0;
      *(undefined4 *)(param_1 + 0x210) = 0;
      return;
    }
    puVar1 = (undefined4 *)FUN_1003cb50(8);
    puVar1[5] = *(undefined4 *)(param_1 + 0x20c);
    *puVar1 = *(undefined4 *)(param_1 + 0x210);
    puVar1[4] = 0x3f800000;
    puVar1[2] = 0x3f800000;
    iVar2 = FUN_10155580(*(undefined4 *)(param_1 + 0x210));
    if ((*(byte *)(iVar2 + 0xc) & 2) == 0) {
      fVar3 = (float10)FUN_1002ff20(param_2,*(undefined4 *)(param_1 + 0x210));
      fVar4 = (float10)*(float *)(param_1 + 0x20c) * fVar3;
      if (fVar4 < (float10)*(float *)(iVar2 + 0x68)) {
        puVar1[2] = (float)((float10)1 -
                           ((float10)*(float *)(iVar2 + 0x68) - fVar4) /
                           (float10)*(float *)(iVar2 + 0x68));
        puVar1[3] = 8;
        return;
      }
      if (fVar3 - fVar4 < (float10)*(float *)(iVar2 + 0x6c)) {
        puVar1[2] = (float)((float10)1 -
                           (fVar4 + ((float10)*(float *)(iVar2 + 0x6c) - fVar3)) /
                           (float10)*(float *)(iVar2 + 0x6c));
        puVar1[3] = 8;
        return;
      }
    }
    puVar1[3] = 8;
  }
  return;
}



undefined4 * __thiscall FUN_101c96c0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_103dbbac;
    param_1[0x3f] = &DAT_103dbba4;
    param_1[0x98] = IPlayerAnimState::vftable;
  }
  FUN_1000ff70(0);
  param_2 = 0xbf800000;
  param_1[0x3e] = ICSPlayerAnimState::vftable;
  *(undefined ***)(*(int *)(param_1[0x3f] + 4) + 0xfc + (int)param_1) = ICSPlayerAnimState::vftable;
  *param_1 = CCSPlayerAnimState::vftable;
  param_1[0x3e] = CCSPlayerAnimState::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CCSPlayerAnimState::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x25c;
  param_1[0x43] = IntervalTimer::vftable;
  FUN_1000e4f0(&param_2);
  param_2 = 0xbf800000;
  param_1[0x45] = CountdownTimer::vftable;
  FUN_1000e5a0(&param_2);
  param_2 = 0;
  FUN_1000e4f0(&param_2);
  param_2 = 0xbf800000;
  param_1[0x57] = CountdownTimer::vftable;
  FUN_1000e5a0(&param_2);
  param_2 = 0;
  FUN_1000e4f0(&param_2);
  param_2 = 0xbf800000;
  param_1[0x6c] = CountdownTimer::vftable;
  FUN_1000e5a0(&param_2);
  param_2 = 0;
  FUN_1000e4f0(&param_2);
  param_2 = 0xbf800000;
  param_1[0x79] = CountdownTimer::vftable;
  FUN_1000e5a0(&param_2);
  param_2 = 0;
  FUN_1000e4f0(&param_2);
  param_2 = 0xbf800000;
  param_1[0x7f] = CountdownTimer::vftable;
  FUN_1000e5a0(&param_2);
  param_2 = 0;
  FUN_1000e4f0(&param_2);
  param_2 = 0xbf800000;
  param_1[0x87] = CountdownTimer::vftable;
  FUN_1000e5a0(&param_2);
  param_2 = 0;
  FUN_1000e4f0(&param_2);
  param_1[0x6f] = 0x3f800000;
  param_1[0x41] = 0;
  param_1[0x5e] = 0;
  param_1[0x60] = 0;
  param_1[6] = 0;
  param_1[0x62] = 0;
  *(undefined1 *)((int)param_1 + 0x10a) = 0;
  param_1[100] = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x66] = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  param_1[0x6a] = 0;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  *(undefined1 *)((int)param_1 + 0x109) = 0;
  param_2 = 0xbf800000;
  *(undefined1 *)(param_1 + 0x5f) = 0;
  param_1[0x61] = 0xffffffff;
  *(undefined1 *)(param_1 + 99) = 0;
  param_1[0x65] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x67) = 0;
  param_1[0x68] = 0xffffffff;
  param_1[0x6b] = 0x23;
  FUN_1000e5a0(&param_2);
  param_1[0x77] = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  param_1[0x7d] = 0;
  param_1[0x78] = 0xffffffff;
  param_1[0x83] = 0;
  *(undefined1 *)((int)param_1 + 0x1f1) = 0;
  param_1[0x72] = 0;
  param_1[0x7e] = 0xffffffff;
  param_1[0x86] = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  param_1[0x84] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x1c6) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined1 *)((int)param_1 + 0x1c5) = 0;
  param_1[0x73] = 0xffffffff;
  param_1[0x74] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x94] = 0xffffffff;
  param_1[0x4f] = 0;
  param_1[0x5c] = 0x7fc00000;
  param_1[0x5b] = 0x7fc00000;
  param_1[0x5a] = 0x7fc00000;
  return param_1;
}



undefined4 __fastcall FUN_101c9a20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + -0x5c);
  if (((iVar1 == 0x1d) || (iVar1 == 0x4ce)) || (iVar1 == 0x4cf)) {
    return 1;
  }
  return 0;
}



bool __fastcall FUN_101c9a40(int param_1)

{
  return *(int *)(param_1 + -0x5c) == 0x428;
}



void __thiscall FUN_101c9a50(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x14c);
    param_2[1] = *(undefined4 *)(param_1 + 0x150);
    param_2[2] = *(undefined4 *)(param_1 + 0x154);
  }
  return;
}



void __fastcall FUN_101c9a80(int param_1)

{
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  return;
}



undefined4 __fastcall FUN_101c9aa0(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x15c) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x15c) + 0x1730));
}



void FUN_101c9ab0(void)

{
  FUN_1000cce0();
  return;
}



void FUN_101c9ac0(void)

{
  FUN_101c6f50();
  return;
}



void FUN_101c9ad0(void)

{
  FUN_101c6e30();
  return;
}



undefined4 __fastcall FUN_101c9ae0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1ac8);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0);
}



undefined4 FUN_101c9b20(void)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)FUN_1003cb50(1);
  if (-1 < *piVar3) {
    cVar2 = FUN_1002f5c0();
    piVar1 = DAT_105831c8;
    if (cVar2 != '\0') {
      (**(code **)(*DAT_105831c8 + 100))();
      iVar4 = FUN_10034b10(*piVar3);
      if (iVar4 - 0x438U < 8) {
        (**(code **)(*piVar1 + 0x68))();
        return 1;
      }
      (**(code **)(*piVar1 + 0x68))();
      return 0;
    }
  }
  return 0;
}



undefined4 __fastcall FUN_101c9b90(int param_1)

{
  if ((*(char *)(*(int *)(param_1 + 0x15c) + 0x2314) == '\0') ||
     ((*(int *)(param_1 + -0x5c) != 0x4b8 && (*(int *)(param_1 + -0x5c) != 0x4b9)))) {
    return 0;
  }
  return 1;
}



bool __fastcall FUN_101c9bc0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x254);
  if ((iVar2 != 0) &&
     ((((*(char *)(iVar2 + 0x8b) != '\0' || (*(char *)(iVar2 + 0x19e5) == '\0')) &&
       (*(char *)(iVar2 + 0x160) != '\t')) &&
      ((cVar1 = FUN_1014b930(), cVar1 == '\0' && (cVar1 = FUN_101c7350(), cVar1 == '\0')))))) {
    cVar1 = FUN_101dcca0(3);
    if ((cVar1 != '\0') &&
       ((cVar1 = FUN_101eef70(), cVar1 != '\0' && (*(int *)(param_1 + 0x9c) == 0x4d5)))) {
      return false;
    }
    if (*(int *)(*(int *)(param_1 + 0x254) + 0x169c) == 0) {
      iVar2 = FUN_101f0220();
      return iVar2 == 0;
    }
  }
  return false;
}



undefined4 __thiscall FUN_101c9c50(undefined4 param_1,byte param_2)

{
  FUN_1000fb80();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



float10 __fastcall FUN_101c9c70(int param_1)

{
  float10 fVar1;
  
  if (0.0 < *(float *)(param_1 + 0x1a1c)) {
    fVar1 = (float10)FUN_100c8250();
    return fVar1 - (float10)*(float *)(param_1 + 0x1a1c);
  }
  return (float10)99999.9;
}



undefined4 __fastcall FUN_101c9ca0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x15c) + 0x1ac8);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    return 1;
  }
  piVar2 = (int *)FUN_101bc3b0();
  if (((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x580))(), iVar3 == 9)) &&
     ((iVar3 = ___RTDynamicCast(piVar2,0,&C_WeaponCSBase::RTTI_Type_Descriptor,
                                &C_FirstAidKit::RTTI_Type_Descriptor,0), iVar3 != 0 &&
      (*(char *)(iVar3 + 0xb48) != '\0')))) {
    return 1;
  }
  if ((0.0 < *(float *)(param_1 + 0x24)) &&
     (fVar4 = (float10)FUN_100c8250(), fVar4 <= (float10)*(float *)(param_1 + 0x24))) {
    return 1;
  }
  return 0;
}



void FUN_101c9d50(void)

{
  FUN_101c7aa0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101c9d60(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float local_18;
  float afStack_14 [2];
  undefined1 auStack_c [8];
  float fStack_4;
  
  local_18 = 1.0;
  if ((*(int *)(param_1 + 0x254) == 0) || (piVar3 = (int *)FUN_101bc3b0(), piVar3 == (int *)0x0)) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*piVar3 + 0x580))();
  }
  if ((*(int *)(param_1 + 0x158) != iVar4) &&
     ((*(int *)(param_1 + 0x158) = iVar4, *(float *)(param_1 + 0x11c) <= 0.0 ||
      (fVar6 = (float10)FUN_100c8250(), (float10)*(float *)(param_1 + 0x11c) < fVar6)))) {
    afStack_14[1] = 0.2;
    fVar6 = (float10)FUN_100c8250();
    afStack_14[0] = (float)(fVar6 + (float10)0.2);
    FUN_1000e5a0(afStack_14);
    FUN_1000e4f0(afStack_14 + 1);
  }
  iVar4 = *(int *)(param_1 + 0x254);
  if (iVar4 == 0) {
LAB_101c9f39:
    cVar2 = FUN_101dcca0(5);
    if (cVar2 == '\0') {
      iVar4 = FUN_101bc310();
      if (((*(int *)(param_1 + 0x254) != iVar4) ||
          (iVar4 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))(), iVar4 != 0)) ||
         (cVar2 = (**(code **)(**(int **)(param_1 + 0x254) + 0x39c))(), cVar2 != '\0')) {
        cVar2 = FUN_101dcca0(3);
        if ((cVar2 == '\0') || (cVar2 = FUN_101eef70(), cVar2 == '\0')) {
          fVar6 = (float10)FUN_101f02d0();
          if (fVar6 == (float10)0.0) goto LAB_101ca059;
        }
        else if (*(int *)(param_1 + 0x9c) != 0x4d5) goto LAB_101ca06a;
        goto LAB_101c9f25;
      }
      iVar4 = 0;
      if ((_DAT_105313a4 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar1 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_105313ac);
LAB_101ca05f:
      param_2[1] = uVar1;
      uVar1 = 0x42b40000;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x9c);
      if ((iVar4 == 0x4f8) || (iVar4 == 0x4f9)) goto LAB_101c9f25;
      if ((iVar4 == 0x4e2) || (iVar4 == 0x4e1)) {
        param_2[1] = 0xbdcccccd;
        uVar1 = 0x3dcccccd;
      }
      else {
        cVar2 = FUN_101eea90(iVar4);
        if (cVar2 == '\0') {
LAB_101ca059:
          uVar1 = 0xc2b40000;
          goto LAB_101ca05f;
        }
        param_2[1] = 0xc3340000;
        uVar1 = 0x43340000;
      }
    }
  }
  else {
    if (*(char *)(iVar4 + 0x160) == '\t') {
      param_2[1] = 0xc3340000;
      *param_2 = 0x43340000;
      FUN_1000ced0(auStack_c);
      iVar4 = FUN_10058a20();
      if ((iVar4 == 0) || (cVar2 = FUN_10058260(*(undefined4 *)(param_1 + 0x254)), cVar2 != '\0')) {
        local_18 = ABS(fStack_4) * 0.01;
      }
      else {
        local_18 = ABS(fStack_4 - *(float *)(iVar4 + 0x4dc)) * 0.01;
      }
      goto LAB_101ca06a;
    }
    if (iVar4 == 0) goto LAB_101c9f39;
    if ((*(char *)(iVar4 + 0x8b) == '\0') && (*(char *)(iVar4 + 0x19e5) != '\0')) {
      iVar4 = 0;
      *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      if ((_DAT_1053141c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar5 = 0;
      param_2[1] = -*(float *)(iVar4 * 0x10 + 0x2c + DAT_10531424);
      if ((_DAT_1053141c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *param_2 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10531424);
      goto LAB_101ca06a;
    }
    if ((iVar4 == 0) || (cVar2 = FUN_1014b930(), cVar2 == '\0')) goto LAB_101c9f39;
LAB_101c9f25:
    param_2[1] = 0xc3340000;
    uVar1 = 0x43340000;
  }
  *param_2 = uVar1;
LAB_101ca06a:
  iVar4 = FUN_101f0220();
  if (((iVar4 != 0) && (iVar4 = *(int *)(param_1 + 0x254), 0.0 < *(float *)(iVar4 + 0x1a1c))) &&
     (fVar6 = (float10)FUN_100c8250(), fVar6 - (float10)*(float *)(iVar4 + 0x1a1c) < (float10)0.3))
  {
    iVar4 = 0;
    if ((_DAT_1053114c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    local_18 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10531154);
  }
  iVar4 = FUN_10001b40();
  *(float *)(iVar4 + 0x4f8) = local_18;
  FUN_101c76f0();
  return;
}



void __fastcall FUN_101ca100(int param_1)

{
  undefined4 uVar1;
  undefined4 local_4;
  
  *(undefined1 *)(param_1 + -0x160) = 0;
  *(undefined1 *)(param_1 + -0xc4) = 0;
  *(undefined1 *)(param_1 + -0x88) = 0;
  *(undefined1 *)(param_1 + -0x6f) = 0;
  *(undefined1 *)(param_1 + -0x58) = 0;
  *(undefined1 *)(param_1 + -0x157) = 0;
  *(undefined1 *)(param_1 + -0x9b) = 0;
  *(undefined1 *)(param_1 + -0x9c) = 0;
  *(undefined1 *)(param_1 + -0x9a) = 0;
  if (*(int *)(param_1 + -0xc) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + -0xc) + 0x1470);
  }
  *(undefined4 *)(param_1 + -0x90) = uVar1;
  *(undefined4 *)(param_1 + -0xe0) = 0;
  *(undefined4 *)(param_1 + -0xd8) = 0;
  *(undefined1 *)(param_1 + -0xe4) = 0;
  *(undefined4 *)(param_1 + -0xd0) = 0;
  *(undefined4 *)(param_1 + -0xdc) = 0xffffffff;
  *(undefined4 *)(param_1 + -200) = 0;
  *(undefined1 *)(param_1 + -0xd4) = 0;
  *(undefined4 *)(param_1 + -0xcc) = 0xffffffff;
  *(undefined1 *)(param_1 + -0x4c) = 0;
  local_4 = 0xbf800000;
  FUN_1000e5a0(&local_4);
  *(undefined4 *)(param_1 + -0x48) = 0;
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  *(undefined4 *)(param_1 + -0x14) = 0;
  FUN_1000cd00();
  return;
}



void __thiscall
FUN_101ca1c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,char *param_5)

{
  double dVar1;
  
  if (param_4 == 0x2b) {
    *(undefined4 *)(param_1 + 0xc4) = 0x3f800000;
  }
  else if ((param_4 == 0x2f) && (param_5 != (char *)0x0)) {
    dVar1 = _atof(param_5);
    FUN_1000fb30((float)dVar1);
    return;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_101ca200(int *param_1,int param_2)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  piVar4 = (int *)(*(code *)**(undefined4 **)param_1[0x96])();
  if (piVar4 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == 2) {
    return 0xffffffff;
  }
  iVar5 = (**(code **)(*param_1 + 0x3c))(param_1[0x27]);
  if (((int *)param_1[0x95] == (int *)0x0) ||
     (iVar6 = (**(code **)(*(int *)param_1[0x95] + 0x128))(), iVar6 != 3)) {
    if ((iVar5 == 0x2d) || (iVar5 == 0xc)) {
      bVar2 = 1;
    }
    else {
      bVar2 = 0;
    }
    switch(param_2) {
    case 0xd:
      if ((*(byte *)(param_1[0x95] + 0x304) & 1) != 0) {
        *(undefined1 *)((int)param_1 + 0x10a) = 1;
        uVar7 = (**(code **)(*param_1 + 0x40))((-(uint)bVar2 & 3) + 0x438);
        return uVar7;
      }
      break;
    case 0xe:
    case 0x10:
      if ((*(byte *)(param_1[0x95] + 0x304) & 1) != 0) {
        pcVar1 = *(code **)(*param_1 + 0x40);
        *(undefined1 *)((int)param_1 + 0x10a) = 1;
        uVar7 = (*pcVar1)(bVar2 + 0x43e);
        return uVar7;
      }
      break;
    case 0xf:
      if ((*(byte *)(param_1[0x95] + 0x304) & 1) != 0) {
        *(undefined1 *)((int)param_1 + 0x10a) = 1;
        uVar7 = (**(code **)(*param_1 + 0x40))((-(uint)bVar2 & 3) + 0x43a);
        return uVar7;
      }
      break;
    case 0x11:
      break;
    default:
      iVar5 = (**(code **)(*piVar4 + 0x560))(param_2,iVar5);
      if (iVar5 != -1) {
        iVar6 = 0;
        if ((_DAT_10531494 & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar6 + 3) * 0x10 + DAT_1053149c) == 0) {
          switch(iVar5) {
          case 0x5ae:
            uVar7 = (**(code **)(*param_1 + 0x40))(0x5b1);
            return uVar7;
          case 0x5af:
            uVar7 = (**(code **)(*param_1 + 0x40))(0x5b2);
            return uVar7;
          case 0x5b0:
            uVar7 = (**(code **)(*param_1 + 0x40))(0x5b3);
            return uVar7;
          case 0x5b5:
            iVar5 = 0x5b6;
          }
        }
        uVar7 = (**(code **)(*param_1 + 0x40))(iVar5);
        return uVar7;
      }
      break;
    case 0x17:
      uVar7 = (**(code **)(*param_1 + 0x40))(0x4a9);
      return uVar7;
    case 0x19:
      uVar7 = (**(code **)(*param_1 + 0x40))(0x4b0);
      return uVar7;
    }
    return 0xffffffff;
  }
  if (param_2 == 0x1c) {
    cVar3 = FUN_101c7350();
    if (cVar3 != '\0') {
      uVar7 = (**(code **)(*param_1 + 0x40))(0x4e4);
      return uVar7;
    }
  }
  else if ((param_2 == 9) && (cVar3 = FUN_101dcca0(5), cVar3 != '\0')) {
    *(undefined1 *)(param_1 + 0x76) = 0;
    FUN_1000fb60();
    pcVar1 = *(code **)(*param_1 + 0x40);
    param_1[0x78] = -1;
    uVar7 = (*pcVar1)(0x4e3);
    return uVar7;
  }
  if (param_2 == 1) {
    cVar3 = FUN_101dcca0(1);
    if ((cVar3 != '\0') || (cVar3 = FUN_101dcca0(2), cVar3 != '\0')) {
      uVar7 = (**(code **)(*param_1 + 0x40))(0x4ac);
      return uVar7;
    }
  }
  else if (param_2 == 0x1b) {
    uVar7 = (**(code **)(*param_1 + 0x40))(0x4e2);
    return uVar7;
  }
  cVar3 = FUN_101dcca0(5);
  if ((cVar3 == '\0') || (((iVar5 != 10 && (iVar5 != 6)) && (iVar5 != 0xc)))) {
    uVar7 = (**(code **)(*param_1 + 0x40))(0x471);
    return uVar7;
  }
  uVar7 = (**(code **)(*param_1 + 0x40))(0x4f6);
  return uVar7;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101ca580(int param_1,undefined4 param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  float10 fVar5;
  float10 fVar6;
  
  if (*(int *)(param_1 + 0x1ac) != 0x23) {
    *(undefined4 *)(param_1 + 0x1ac) = 0x23;
  }
  iVar3 = 0;
  if ((_DAT_10531494 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_1053149c) == 0) {
LAB_101ca5fb:
    if ((((*(char *)(param_1 + 0x19c) != '\0') && (iVar3 = *(int *)(param_1 + 0x254), iVar3 != 0))
        && (*(char *)(iVar3 + 0x8b) == '\0')) &&
       ((*(char *)(iVar3 + 0x19e5) != '\0' && (cVar2 = FUN_101dcca0(5), cVar2 != '\0')))) {
      *(undefined1 *)(param_1 + 0x19c) = 0;
      *(undefined4 *)(param_1 + 0x1a0) = 0xffffffff;
    }
  }
  else if (*(char *)(param_1 + 0x19c) != '\0') {
    if (*(int *)(param_1 + 0x1c0) != *(int *)(param_1 + 0x9c)) {
      *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x9c);
      iVar3 = FUN_101ca200(*(undefined4 *)(param_1 + 0x1a4));
      if (0 < iVar3) {
        *(int *)(param_1 + 0x1a0) = iVar3;
      }
    }
    goto LAB_101ca5fb;
  }
  fVar1 = *(float *)(param_1 + 0x1bc);
  if (*(char *)(param_1 + 0x19c) != '\0') {
    if (-1 < *(int *)(param_1 + 0x1a0)) {
      fVar5 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2d0))
                                 (param_2,*(int *)(param_1 + 0x1a0));
      fVar6 = fVar5 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10) * (float10)fVar1 +
              (float10)*(float *)(param_1 + 0x1a8);
      *(float *)(param_1 + 0x1a8) = (float)fVar6;
      fVar5 = (float10)0;
      if ((float10)fVar1 <= fVar5) {
        bVar4 = fVar6 < fVar5 | (byte)((ushort)((ushort)(NAN(fVar6) || NAN(fVar5)) << 10) >> 8);
      }
      else {
        bVar4 = (float10)1 < fVar6 |
                (byte)((ushort)((ushort)(NAN((float10)1) || NAN(fVar6)) << 10) >> 8);
      }
      if ((POPCOUNT(bVar4) & 1U) != 0) {
        *(undefined1 *)(param_1 + 0x19c) = 0;
        *(undefined4 *)(param_1 + 0x1a0) = 0;
      }
    }
    if (*(char *)(param_1 + 0x19c) != '\0') {
      if ((0.0 < *(float *)(param_1 + 0x1b8)) &&
         (fVar5 = (float10)FUN_100c8250(), (float10)*(float *)(param_1 + 0x1b8) < fVar5)) {
        (**(code **)(**(int **)(param_1 + 0x254) + 0x2e8))();
        param_2 = 0xbf800000;
        FUN_1000e5a0(&param_2);
      }
      goto LAB_101ca72d;
    }
  }
  param_2 = 0xbf800000;
  *(undefined1 *)(param_1 + 0x10a) = 0;
  FUN_1000e5a0(&param_2);
LAB_101ca72d:
  if ((0.0 < *(float *)(param_1 + 0x164)) &&
     (fVar5 = (float10)FUN_100c8250(), fVar5 <= (float10)*(float *)(param_1 + 0x164))) {
    iVar3 = FUN_10001b40();
    *(undefined4 *)(iVar3 + 0x4e8) = 0;
  }
  return;
}



void FUN_101ca770(void)

{
  FUN_101ca100();
  return;
}



int FUN_101ca780(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_10001310(0x264);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_101c96c0(1);
  }
  FUN_101c6d70(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1 + 0xf8;
}



int __thiscall FUN_101ca7d0(int *param_1,int param_2,int param_3,int *param_4,undefined4 *param_5)

{
  float fVar1;
  code *pcVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 uVar12;
  
  if (*(char *)((int)param_1 + 0xf9) != '\0') {
    *(undefined1 *)((int)param_1 + 0xf9) = 0;
    param_1[0x3f] = 0;
    param_1[0x40] = -1;
  }
  piVar3 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  switch(param_2) {
  case 0:
  case 1:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x17:
  case 0x19:
  case 0x1b:
  case 0x1c:
    if ((param_2 == 0) || (param_2 == 1)) {
      fVar1 = (float)param_1[-0x35];
      if (180.0 < fVar1) {
        fVar1 = fVar1 - 360.0;
      }
      if (fVar1 <= 90.0) {
        if (fVar1 < -90.0) {
          fVar1 = -90.0;
        }
      }
      else {
        fVar1 = 90.0;
      }
      fVar10 = (float10)FUN_1000da70(param_1[-0x2c],param_1[-0x2b],fVar1,0x40400000);
      uVar12 = 0x40400000;
      fVar11 = (float10)FUN_102be2b0((float)param_1[-0x36] - (float)param_1[-0x28],0x40400000);
      fVar11 = (float10)FUN_1000da70(param_1[-0x2a],param_1[-0x29],(float)fVar11,uVar12);
      iVar6 = FUN_101f0220();
      if (iVar6 != 0) break;
      if (((20.0 < ABS((float)fVar10)) || (20.0 < ABS((float)fVar11))) && (param_1[0x2a] < 1)) {
        FUN_1000fb30(0x3f000000);
      }
    }
    piVar5 = (int *)param_1[0x57];
    if (((piVar5 == (int *)0x0) || (cVar4 = FUN_10057d00(), cVar4 == '\0')) || (param_2 != 0)) {
      param_1[0x2c] = 0;
      if (param_3 < 1) {
        iVar6 = FUN_101ca200(param_2);
        param_1[0x2a] = iVar6;
      }
      else {
        FUN_101ca200(param_2);
        param_1[0x2a] = param_3;
      }
      param_1[0x2b] = param_2;
      *(bool *)(param_1 + 0x29) = param_1[0x2a] != -1;
      param_1[0x32] = param_1[-0x17];
      if ((param_1[0x2a] != -1) && (((char)param_1[0x21] != '\0' || ((char)param_1[0x25] != '\0'))))
      {
        FUN_101c6df0();
        param_1[0x2d] = param_2;
        *(undefined1 *)(param_1 + 0x29) = 0;
        param_1[0x2a] = -1;
        *(undefined1 *)(param_1 + 0x21) = 0;
        *(undefined1 *)(param_1 + 0x25) = 0;
      }
      if (((((char)param_1[0x29] != '\0') && ((char)param_1[0x21] == '\0')) &&
          ((char)param_1[0x25] == '\0')) && ((param_2 == 0 || (param_2 == 1)))) {
        cVar4 = FUN_1000d760();
        if ((cVar4 != '\0') && (cVar4 = FUN_1000d780(), cVar4 == '\0')) {
          (**(code **)(*(int *)param_1[0x57] + 0x2e8))();
        }
        FUN_1000fb30(0x3dcccccd);
      }
      param_1[0x31] = 0x3f800000;
      if (param_4 != (int *)0x0) {
        *param_4 = param_1[0x2a];
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = 1;
      }
      iVar6 = param_1[0x2a];
      (**(code **)(*piVar3 + 0x68))();
      return iVar6;
    }
    (**(code **)(*piVar5 + 0x2e8))();
    break;
  case 3:
    if ((char)param_1[2] == '\0') {
      *(undefined1 *)((int)param_1 + 0x11) = 0;
      *(undefined1 *)(param_1 + 2) = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      param_1[3] = *(int *)(PTR_DAT_104aa844 + 0xc);
      if (param_1[0x57] != 0) {
        *(undefined1 *)(param_1[0x57] + 0x1664) = 1;
      }
    }
    break;
  case 0x12:
    *(undefined1 *)(param_1 + 0x47) = 1;
    param_1[0x52] = 0;
    param_1[0x53] = 0;
    param_1[0x54] = 0;
    param_1[0x55] = 0;
    FUN_1000fb30(0x40b00000);
    break;
  case 0x13:
    if ((char)param_1[0x47] != '\0') {
      *(undefined1 *)(param_1 + 0x47) = 0;
      FUN_1000fb60();
    }
    break;
  case 0x14:
    *(undefined1 *)(param_1 + 0x47) = 0;
    param_1[0x48] = *(int *)(PTR_DAT_104aa844 + 0xc);
    FUN_1000fb60();
    break;
  case 0x15:
  case 0x16:
    if ((param_1[0x57] == 0) || (cVar4 = FUN_101dcca0(5), cVar4 == '\0')) {
      if (((char)param_1[0x38] != '\0') && ((float)param_1[0x39] < 0.5)) break;
      param_1[0x39] = 0;
      FUN_1000fb60();
      FUN_101e3780();
    }
    else {
      cVar4 = FUN_10057d00();
      if ((cVar4 != '\0') ||
         ((((((char)param_1[0x29] != '\0' && (param_1[0x2b] == 9)) ||
            (iVar6 = param_1[-0x17], iVar6 == 0x47a)) || ((iVar6 == 0x479 || (iVar6 == 0x47b)))) ||
          (iVar6 == 0x47c)))) break;
      cVar4 = FUN_1000d780();
      if ((cVar4 != '\0') && (*(undefined1 *)(param_1 + 0x3e) = 1, 1.0 < (float)param_1[0x39])) {
        param_1[0x39] = 0;
      }
      FUN_1000fb30(0x40000000);
    }
    iVar6 = FUN_101c75e0(param_2);
    *(bool *)(param_1 + 0x38) = iVar6 != -1;
    param_1[0x3a] = iVar6;
    if (param_4 != (int *)0x0) {
      *param_4 = iVar6;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 6;
    }
    break;
  case 0x18:
    pcVar2 = *(code **)(param_1[-0x3e] + 0x40);
    param_1[0x3f] = 0;
    iVar6 = (*pcVar2)(0x451);
    *(bool *)((int)param_1 + 0xf9) = iVar6 != -1;
    param_1[0x40] = iVar6;
    if (param_4 != (int *)0x0) {
      *param_4 = iVar6;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 7;
    }
    break;
  case 0x1a:
    cVar4 = FUN_101c8f80();
    if ((cVar4 != '\0') || (*(float *)(PTR_DAT_104aa844 + 0xc) < (float)param_1[0x48] + 2.0)) {
      param_1[0x48] = 0;
    }
    else if ((((char)param_1[0x21] == '\0') || (param_1[0x23] < 1)) ||
            (((iVar6 = FUN_10034b10(param_1[0x23]), iVar6 != 0x5d7 &&
              (((iVar6 != 0x5a8 && (iVar6 != 0x5bd)) && (iVar6 != 0x60e)))) && (iVar6 != 0x61b)))) {
      iVar6 = FUN_101c6f60(0x1a);
      param_1[0x23] = iVar6;
      if (iVar6 != -1) {
        if (param_4 != (int *)0x0) {
          *param_4 = iVar6;
        }
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = 3;
        }
        param_1[0x22] = 0;
        *(undefined1 *)(param_1 + 0x21) = 1;
        FUN_10001b40();
        iVar6 = FUN_10002540();
        if ((iVar6 != 0) && (*(int *)(iVar6 + 4) != 0)) {
          iVar6 = FUN_10155580(param_1[0x23]);
          if ((0 < *(int *)(iVar6 + 0x18)) && (iVar9 = 0, 0 < *(int *)(iVar6 + 0x18))) {
            iVar8 = 0;
            do {
              iVar7 = *(int *)(iVar6 + 0x1c) + iVar8 + iVar6;
              if (((iVar7 != 0) && ((*(uint *)(iVar7 + 8) & 0x400) != 0)) &&
                 (*(int *)(iVar7 + 4) == 0x2f)) {
                (**(code **)(*param_1 + 0x28))(&DAT_1056cff0,&DAT_1056cffc,0x2f,iVar7 + 0xc);
              }
              iVar9 = iVar9 + 1;
              iVar8 = iVar8 + 0x50;
            } while (iVar9 < *(int *)(iVar6 + 0x18));
          }
        }
      }
    }
    break;
  case 0x21:
    *(undefined1 *)(param_1 + 0x29) = 0;
    param_1[0x2a] = -1;
    if (param_4 != (int *)0x0) {
      *param_4 = -1;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 1;
    }
    break;
  case 0x22:
    piVar5 = (int *)FUN_1003cb50(9);
    *(undefined4 *)(param_1[0x57] + 0x824) = 0xbc23d70a;
    piVar5[6] = *(int *)(PTR_DAT_104aa844 + 0xc);
    *piVar5 = param_3;
    piVar5[5] = 0;
    if (*piVar5 < 1) {
      piVar5[2] = 0;
      piVar5[3] = 0xf;
    }
    else {
      piVar5[2] = 0x3f800000;
      piVar5[3] = 9;
    }
  }
  (**(code **)(*piVar3 + 0x68))();
  return -1;
}



void __thiscall FUN_101caf30(int param_1,undefined4 param_2)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_101c7d20();
  FUN_1000fe70(param_2);
  FUN_101ca580(param_2);
  FUN_101c91d0(param_2);
  FUN_101c9270(param_2);
  FUN_101c9050(param_2);
  FUN_101c9450(param_2);
  FUN_101c95a0(param_2);
  iVar4 = FUN_10001b40();
  fVar1 = *(float *)(iVar4 + 0x740);
  uVar6 = *(undefined4 *)(param_1 + 0x9c);
  cVar3 = FUN_101ee9d0(uVar6);
  if (cVar3 == '\0') {
    cVar3 = FUN_101eea90(uVar6);
    if (cVar3 == '\0') {
      bVar2 = false;
      goto LAB_101cafb7;
    }
  }
  bVar2 = true;
LAB_101cafb7:
  iVar4 = FUN_10001b40();
  iVar4 = *(int *)(iVar4 + 0x738);
  if (((bVar2) && (*(float *)(param_1 + 0x240) <= fVar1)) && (-1 < iVar4)) {
    iVar5 = FUN_10154bc0();
    if (iVar4 < iVar5) {
      local_18 = DAT_1056cff0;
      local_14 = DAT_1056cff4;
      local_c = DAT_1056cffc;
      local_8 = DAT_1056d000;
      puVar9 = &local_c;
      pfVar8 = &local_18;
      local_10 = DAT_1056cff8;
      uVar6 = *(undefined4 *)(param_1 + 0x240);
      local_4 = DAT_1056d004;
      fVar7 = fVar1;
      FUN_10001b40(iVar4,uVar6,fVar1,pfVar8,puVar9);
      FUN_10034460(iVar4,uVar6,fVar7,pfVar8,puVar9);
      FUN_102bc550(&local_18,*(undefined4 *)(param_1 + 0x74),&local_18);
      *(float *)(param_1 + 0x244) = *(float *)(param_1 + 0x244) + local_18;
      *(float *)(param_1 + 0x248) = local_14 + *(float *)(param_1 + 0x248);
      *(float *)(param_1 + 0x24c) = local_10 + *(float *)(param_1 + 0x24c);
      *(float *)(param_1 + 0x240) = fVar1;
      return;
    }
  }
  (**(code **)(*(int *)(param_1 + 0xf8) + 0x20))();
  *(undefined4 *)(param_1 + 0x240) = 0;
  return;
}



void FUN_101cb0e0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x3b8))(param_2);
  FUN_10137970(param_1,param_2,param_2,param_3);
  return;
}



void __thiscall thunk_FUN_10137c10(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(param_2 + 0xa8) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(param_2 + 0x108) = *(undefined4 *)(param_4 + 0x40);
  *(undefined4 *)(param_2 + 0x10c) = *(undefined4 *)(param_4 + 0x44);
  *(undefined4 *)(param_2 + 0x110) = *(undefined4 *)(param_4 + 0x48);
  *(undefined4 *)(param_2 + 0x2ec) = *(undefined4 *)(param_4 + 0x9c);
  *(undefined4 *)(param_2 + 0x2f0) = *(undefined4 *)(param_4 + 0xa0);
  *(undefined4 *)(param_2 + 0x2f4) = *(undefined4 *)(param_4 + 0xa4);
  *(undefined4 *)(param_2 + 0xdf8) = *(undefined4 *)(param_4 + 0x24);
  *(undefined4 *)(param_2 + 0x1098) = *(undefined4 *)(param_4 + 0x3c);
  piVar2 = (int *)FUN_10125a90();
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))();
    *(undefined4 *)(param_1 + 4) = *puVar3;
  }
  FUN_10040ce0((undefined4 *)(param_4 + 0x9c));
  uVar1 = *(uint *)(param_2 + 0x108c);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0x15c))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x18))(param_2,param_3,param_4);
    }
  }
  return;
}



undefined4 __thiscall FUN_101cb130(undefined4 param_1,byte param_2)

{
  FUN_101363e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_101cb160(void)

{
  FUN_1015a960("Geiger",1);
  FUN_1015a960("Train",1);
  FUN_1015a960("HudText",0xffffffff);
  FUN_1015a960("SayText",0xffffffff);
  FUN_1015a960("SayText2",0xffffffff);
  FUN_1015a960("TextMsg",0xffffffff);
  FUN_1015a960("HudMsg",0xffffffff);
  FUN_1015a960("ResetHUD",1);
  FUN_1015a960("GameTitle",0);
  FUN_1015a960("ItemPickup",0xffffffff);
  FUN_1015a960("ShowMenu",0xffffffff);
  FUN_1015a960("Shake",0xd);
  FUN_1015a960(&DAT_103c43b4,10);
  FUN_1015a960("VGUIMenu",0xffffffff);
  FUN_1015a960("Rumble",3);
  FUN_1015a960("CloseCaption",0xffffffff);
  FUN_1015a960("SendAudio",0xffffffff);
  FUN_1015a960("RawAudio",0xffffffff);
  FUN_1015a960("VoiceMask",9);
  FUN_1015a960("RequestState",0);
  FUN_1015a960("BarTime",0xffffffff);
  FUN_1015a960("Damage",0xffffffff);
  FUN_1015a960("RadioText",0xffffffff);
  FUN_1015a960("HintText",0xffffffff);
  FUN_1015a960("KeyHintText",0xffffffff);
  FUN_1015a960("ReloadEffect",4);
  FUN_1015a960("PlayerAnimEvent",0xffffffff);
  FUN_1015a960("AmmoDenied",2);
  FUN_1015a960("UpdateRadar",0xffffffff);
  FUN_1015a960("KillCam",0xffffffff);
  FUN_1015a960("MarkAchievement",0xffffffff);
  FUN_1015a960("Splatter",1);
  FUN_1015a960("SplatterClear",0);
  FUN_1015a960("MessageText",0xffffffff);
  FUN_1015a960("TransitionRestore",0);
  FUN_1015a960("Spawn",1);
  FUN_1015a960("CreditsLine",0xffffffff);
  FUN_1015a960("ShowStats",0xffffffff);
  FUN_1015a960("MusicCmd",0xffffffff);
  FUN_1015a960("WitchBloodSplatter",0xffffffff);
  return;
}



void FUN_101cb440(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"effects/flashbang",param_1,param_2,0);
  FUN_10135910(1,"effects/flashbang_white",param_1,param_2,0);
  FUN_10135910(1,"effects/nightvision",param_1,param_2,0);
  return;
}



undefined4 * __fastcall FUN_101cb490(undefined4 *param_1)

{
  FUN_10173c90();
  *param_1 = CCSViewRender::vftable;
  param_1[0xfa] = 0;
  return param_1;
}



void FUN_101cb4b0(void)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    piVar1 = (int *)(**(code **)(*DAT_10580c68 + 0x34))
                              (*(undefined4 *)((int)&PTR_s_r_screenfademinsize_104ba740 + uVar2));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(*(undefined4 *)((int)&DAT_104ba744 + uVar2));
    }
    uVar2 = uVar2 + 8;
  } while (uVar2 < 0x10);
  FUN_10164ba0();
  return;
}



void FUN_101cb500(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  return;
}



void FUN_101cb520(void)

{
  undefined4 uVar1;
  
  uVar1 = 0x42200000;
  FUN_1017fec0(0x42200000);
  FUN_1017eb80(uVar1);
  FUN_101737d0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101cb550(void)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *unaff_ESI;
  char *pcStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iVar9;
  
  piVar5 = (int *)thunk_FUN_100579a0();
  if (piVar5 != (int *)0x0) {
    bVar3 = false;
    iVar6 = (**(code **)(*piVar5 + 0x3d0))();
    if (((iVar6 == 4) && (piVar7 = (int *)(**(code **)(*piVar5 + 0x3d4))(), piVar7 != (int *)0x0))
       && (cVar4 = (**(code **)(*piVar7 + 0x214))(), cVar4 != '\0')) {
      bVar3 = true;
      piVar5 = piVar7;
    }
    if ((piVar5 != (int *)0x0) && (0.0 < (float)piVar5[0x534])) {
      uStack_1c = 0;
      uStack_20 = 1;
      pcStack_24 = "ClientEffect textures";
      iVar6 = (**(code **)(*DAT_10562cc8 + 0x11c))("effects/nightvision");
      if (iVar6 != 0) {
        iVar9 = 0xff;
        if ((_DAT_105315c4 & 0x200) != 0) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((_DAT_1053163c & 0x200) != 0) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((_DAT_105316b4 & 0x200) != 0) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (bVar3) {
          iVar8 = 0;
          if ((_DAT_1053154c & 0x200) != 0) {
            iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if ((*(int *)((iVar8 + 3) * 0x10 + DAT_10531554) != 0) && ((_DAT_1053154c & 0x200) != 0))
          {
            (**(code **)(*DAT_10580c6c + 0x48))();
          }
        }
        iVar8 = (**(code **)(*DAT_10562cd8 + 0x44))();
        if (iVar8 < 0x50) {
          iVar9 = 0xe1;
        }
        else {
          FUN_1011a750(0,*unaff_ESI,unaff_ESI[1],unaff_ESI[2],unaff_ESI[3],0,0);
        }
        if ((char)piVar5[0x52d] == '\0') {
          fVar1 = 40.0;
          fVar2 = 0.0;
        }
        else {
          fVar2 = (float)iVar9;
          fVar1 = 15.0;
        }
        if (fVar2 <= (float)piVar5[0x534]) {
          if (fVar2 < (float)piVar5[0x534]) {
            fVar1 = (float)piVar5[0x534] - fVar1;
            piVar5[0x534] = (int)fVar1;
            if (fVar1 <= 0.0) {
              piVar5[0x534] = 0;
            }
            else {
              piVar5[0x534] = (int)fVar1;
            }
          }
        }
        else {
          fVar1 = fVar1 + (float)piVar5[0x534];
          piVar5[0x534] = (int)fVar1;
          if ((float)iVar9 <= fVar1) {
            piVar5[0x534] = (int)(float)iVar9;
          }
          else {
            piVar5[0x534] = (int)fVar1;
          }
        }
        fVar1 = (float)piVar5[0x534];
        (**(code **)(*DAT_104f31a8 + 0x60))((int)register0x00000010 + -0x18,iVar6);
        iVar9 = (**(code **)(*DAT_10562cd8 + 0x44))();
        if (0x4f < iVar9) {
          FUN_1001e8b0(DAT_10562cc8);
          (**(code **)(*(int *)(int)ROUND(fVar1) + 300))(iVar6);
          (**(code **)(*DAT_104f31a8 + 0x60))(&pcStack_24,iVar6);
          (**(code **)(*(int *)(int)ROUND(fVar1) + 300))(iVar6);
          FUN_1001e770();
        }
      }
    }
  }
  return;
}



void __fastcall FUN_101cb870(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_EBP;
  undefined2 in_FPUControlWord;
  int iVar10;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined4 uStack_44;
  char *pcStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uVar11;
  int *piStack_18;
  int *piStack_c;
  
  iVar2 = thunk_FUN_100579a0();
  if (iVar2 == 0) {
    return;
  }
  if (*(float *)(iVar2 + 0x14d8) < *(float *)(PTR_DAT_104aa844 + 0xc)) {
    return;
  }
  uStack_38 = (undefined4 *)0x0;
  uStack_3c = 1;
  pcStack_40 = "ClientEffect textures";
  uStack_44 = "effects/flashbang";
  piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))();
  if (piVar3 == (int *)0x0) {
    return;
  }
  piStack_4c = (int *)0x101cb8ef;
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar4 != (int *)0x0) {
    piStack_4c = (int *)0x101cb902;
    (**(code **)(*piVar4 + 8))();
  }
  if (*(float *)(iVar2 + 0x14dc) <= *(float *)(iVar2 + 0x14d4)) {
    if (*(int *)(param_1 + 1000) == 0) goto LAB_101cbb48;
    uStack_38 = (undefined4 *)CONCAT22(uStack_38._2_2_,in_FPUControlWord);
    puStack_50 = (undefined4 *)((int)register0x00000010 + -0x34);
    pcStack_54 = (char *)0x101cbc23;
    piStack_4c = piVar3;
    (**(code **)(*DAT_104f31a8 + 0x60))();
    pcStack_54 = (char *)0x101cbc30;
    iVar7 = (**(code **)(*DAT_10562cd8 + 0x44))();
    if (iVar7 < 0x50) goto LAB_101cbb48;
    uStack_38 = (undefined4 *)(*piVar4 + 0x19c);
    piVar6 = *(int **)(param_1 + 1000);
    piStack_4c = (int *)0x1;
    puStack_50 = (undefined4 *)0x1;
    pcStack_54 = (char *)0x0;
    pcStack_58 = (char *)0x101cbc5b;
    pcStack_58 = (char *)(**(code **)(*piVar6 + 0x10))();
    iStack_5c = 0x101cbc65;
    iStack_5c = (**(code **)(*piVar6 + 0xc))();
    puStack_60 = (undefined4 *)0x101cbc6f;
    iVar2 = (**(code **)(*piVar6 + 0x10))();
    puStack_60 = (undefined4 *)(float)(iVar2 + -1);
    puStack_64 = (undefined4 *)0x101cbc87;
    iVar2 = (**(code **)(*piVar6 + 0xc))();
    puStack_64 = (undefined4 *)(float)(iVar2 + -1);
    uStack_68 = 0;
    uStack_6c = 0;
    (*(code *)*uStack_38)(piVar3,*piStack_c,piStack_c[1],piStack_c[2],piStack_c[3]);
    (**(code **)(*DAT_104f31a8 + 0x60))(&uStack_6c,piVar3);
    piVar6 = *(int **)(param_1 + 1000);
    puStack_64 = (undefined4 *)(*piVar4 + 0x19c);
    uVar5 = (**(code **)(*piVar6 + 0x10))(0,1,1);
    uVar5 = (**(code **)(*piVar6 + 0xc))(uVar5);
    iVar2 = (**(code **)(*piVar6 + 0x10))(uVar5);
    piStack_4c = (int *)(iVar2 + -1);
    iVar8 = (**(code **)(*piVar6 + 0xc))((float)(int)piStack_4c);
    iVar2 = piStack_c[2];
    iVar7 = piStack_c[1];
    iVar9 = piStack_c[3];
    iVar10 = *piStack_c;
  }
  else {
    fVar1 = *(float *)(iVar2 + 0x14d4) + 45.0;
    *(float *)(iVar2 + 0x14d4) = fVar1;
    if (*(float *)(iVar2 + 0x14dc) <= fVar1) {
      fVar1 = *(float *)(iVar2 + 0x14dc);
    }
    uStack_38 = (undefined4 *)CONCAT22(uStack_38._2_2_,in_FPUControlWord);
    *(float *)(iVar2 + 0x14d4) = fVar1;
    piStack_4c = (int *)0x1;
    puStack_50 = (undefined4 *)0x101cb97f;
    uVar5 = FUN_10145220();
    *(undefined4 *)(param_1 + 1000) = uVar5;
    piStack_4c = (int *)0x0;
    puStack_50 = &uStack_38;
    pcStack_54 = "$basetexture";
    pcStack_58 = (char *)0x101cb99d;
    piVar6 = (int *)(**(code **)(*piVar3 + 0x2c))();
    unaff_EBP = *piStack_18;
    pcStack_58 = *(char **)(param_1 + 1000);
    iStack_5c = 0x101cb9cc;
    (**(code **)(*piVar6 + 0x38))();
    uStack_68 = *(undefined4 *)(param_1 + 1000);
    iStack_5c = 0;
    puStack_60 = (undefined4 *)((int)register0x00000010 + -0x30);
    puStack_64 = (undefined4 *)0x0;
    uStack_6c = 0x101cb9e8;
    (**(code **)(*piVar4 + 0x1bc))();
    uStack_6c = 0;
    (**(code **)(*piVar4 + 0x48))(*(undefined4 *)(param_1 + 1000));
    (**(code **)(*DAT_104f31a8 + 0x60))(&iStack_5c,piVar3);
    iVar7 = (**(code **)(*DAT_10562cd8 + 0x44))();
    iVar2 = unaff_EBP;
    if (iVar7 < 0x50) goto LAB_101cbb48;
    iVar2 = *piVar4;
    piVar6 = *(int **)(param_1 + 1000);
    piStack_4c = (int *)0x1;
    puStack_50 = (undefined4 *)0x1;
    pcStack_54 = (char *)0x0;
    pcStack_58 = (char *)0x101cba45;
    pcStack_58 = (char *)(**(code **)(*piVar6 + 0x10))();
    iStack_5c = 0x101cba51;
    iStack_5c = (**(code **)(*piVar6 + 0xc))();
    puStack_60 = (undefined4 *)0x101cba5d;
    iVar7 = (**(code **)(*piVar6 + 0x10))();
    puStack_60 = (undefined4 *)(float)(iVar7 + -1);
    puStack_64 = (undefined4 *)0x101cba77;
    iVar7 = (**(code **)(*piVar6 + 0xc))();
    puStack_64 = (undefined4 *)(float)(iVar7 + -1);
    uStack_68 = 0;
    uStack_6c = 0;
    (**(code **)(iVar2 + 0x19c))(piVar3,*piStack_18,piStack_18[1],piStack_18[2],piStack_18[3]);
    (**(code **)(*DAT_104f31a8 + 0x60))(&uStack_6c,piVar3);
    piVar6 = *(int **)(param_1 + 1000);
    puStack_64 = (undefined4 *)(*piVar4 + 0x19c);
    uVar5 = (**(code **)(*piVar6 + 0x10))(0,1,1);
    uVar5 = (**(code **)(*piVar6 + 0xc))(uVar5);
    iVar2 = (**(code **)(*piVar6 + 0x10))(uVar5);
    piStack_4c = (int *)(iVar2 + -1);
    iVar8 = (**(code **)(*piVar6 + 0xc))((float)(int)piStack_4c);
    iVar2 = piStack_18[2];
    iVar7 = piStack_18[1];
    iVar9 = piStack_18[3];
    iVar10 = *piStack_18;
  }
  piStack_4c = (int *)(iVar8 + -1);
  (*(code *)*puStack_64)(piVar3,iVar10,iVar7,iVar2,iVar9,0,0,(float)(int)piStack_4c);
  iVar2 = unaff_EBP;
LAB_101cbb48:
  piStack_4c = (int *)0x0;
  puStack_50 = (undefined4 *)0x1;
  pcStack_54 = "ClientEffect textures";
  pcStack_58 = "effects/flashbang_white";
  iStack_5c = 0x101cbb66;
  iVar7 = (**(code **)(*DAT_10562cc8 + 0x11c))();
  if (iVar7 != 0) {
    if (*(float *)(iVar2 + 0x14dc) <= *(float *)(iVar2 + 0x14d4)) {
      fVar1 = *(float *)(iVar2 + 0x14d8) - *(float *)(PTR_DAT_104aa844 + 0xc);
      if (fVar1 <= 3.0) {
        fVar1 = fVar1 * 0.33333334;
        iStack_5c = 0x101cbd9b;
        iVar9 = (**(code **)(*DAT_10562cd8 + 0x44))();
        if (0x4f < iVar9) {
          fVar1 = fVar1 * fVar1;
        }
      }
      else {
        fVar1 = 1.0;
      }
      fVar1 = fVar1 * *(float *)(iVar2 + 0x14dc);
      if (fVar1 <= 0.0) {
        fVar1 = 0.0;
      }
      if (*(float *)(iVar2 + 0x14dc) <= fVar1) {
        fVar1 = *(float *)(iVar2 + 0x14dc);
      }
    }
    else {
      fVar1 = *(float *)(iVar2 + 0x14d4);
    }
    uVar11 = (undefined1)(int)ROUND(fVar1);
    uStack_44 = (char *)CONCAT31(CONCAT21(CONCAT11(uStack_44._3_1_,uVar11),uVar11),uVar11);
    puStack_60 = &uStack_44;
    puStack_64 = (undefined4 *)0x101cbe13;
    iStack_5c = iVar7;
    (**(code **)(*DAT_104f31a8 + 0x60))();
  }
  iStack_5c = 0x101cbe1c;
  FUN_1001e770();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void thunk_FUN_101cb550(void)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *unaff_ESI;
  char *pcStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iVar9;
  
  piVar5 = (int *)thunk_FUN_100579a0();
  if (piVar5 != (int *)0x0) {
    bVar3 = false;
    iVar6 = (**(code **)(*piVar5 + 0x3d0))();
    if (((iVar6 == 4) && (piVar7 = (int *)(**(code **)(*piVar5 + 0x3d4))(), piVar7 != (int *)0x0))
       && (cVar4 = (**(code **)(*piVar7 + 0x214))(), cVar4 != '\0')) {
      bVar3 = true;
      piVar5 = piVar7;
    }
    if ((piVar5 != (int *)0x0) && (0.0 < (float)piVar5[0x534])) {
      uStack_1c = 0;
      uStack_20 = 1;
      pcStack_24 = "ClientEffect textures";
      iVar6 = (**(code **)(*DAT_10562cc8 + 0x11c))("effects/nightvision");
      if (iVar6 != 0) {
        iVar9 = 0xff;
        if ((_DAT_105315c4 & 0x200) != 0) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((_DAT_1053163c & 0x200) != 0) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((_DAT_105316b4 & 0x200) != 0) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (bVar3) {
          iVar8 = 0;
          if ((_DAT_1053154c & 0x200) != 0) {
            iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if ((*(int *)((iVar8 + 3) * 0x10 + DAT_10531554) != 0) && ((_DAT_1053154c & 0x200) != 0))
          {
            (**(code **)(*DAT_10580c6c + 0x48))();
          }
        }
        iVar8 = (**(code **)(*DAT_10562cd8 + 0x44))();
        if (iVar8 < 0x50) {
          iVar9 = 0xe1;
        }
        else {
          FUN_1011a750(0,*unaff_ESI,unaff_ESI[1],unaff_ESI[2],unaff_ESI[3],0,0);
        }
        if ((char)piVar5[0x52d] == '\0') {
          fVar1 = 40.0;
          fVar2 = 0.0;
        }
        else {
          fVar2 = (float)iVar9;
          fVar1 = 15.0;
        }
        if (fVar2 <= (float)piVar5[0x534]) {
          if (fVar2 < (float)piVar5[0x534]) {
            fVar1 = (float)piVar5[0x534] - fVar1;
            piVar5[0x534] = (int)fVar1;
            if (fVar1 <= 0.0) {
              piVar5[0x534] = 0;
            }
            else {
              piVar5[0x534] = (int)fVar1;
            }
          }
        }
        else {
          fVar1 = fVar1 + (float)piVar5[0x534];
          piVar5[0x534] = (int)fVar1;
          if ((float)iVar9 <= fVar1) {
            piVar5[0x534] = (int)(float)iVar9;
          }
          else {
            piVar5[0x534] = (int)fVar1;
          }
        }
        fVar1 = (float)piVar5[0x534];
        (**(code **)(*DAT_104f31a8 + 0x60))((int)register0x00000010 + -0x18,iVar6);
        iVar9 = (**(code **)(*DAT_10562cd8 + 0x44))();
        if (0x4f < iVar9) {
          FUN_1001e8b0(DAT_10562cc8);
          (**(code **)(*(int *)(int)ROUND(fVar1) + 300))(iVar6);
          (**(code **)(*DAT_104f31a8 + 0x60))(&pcStack_24,iVar6);
          (**(code **)(*(int *)(int)ROUND(fVar1) + 300))(iVar6);
          FUN_1001e770();
        }
      }
    }
  }
  return;
}



void __fastcall thunk_FUN_101cb870(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_EBP;
  undefined2 in_FPUControlWord;
  int iVar10;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined4 uStack_44;
  char *pcStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uVar11;
  int *piStack_18;
  int *piStack_c;
  
  iVar2 = thunk_FUN_100579a0();
  if (iVar2 == 0) {
    return;
  }
  if (*(float *)(iVar2 + 0x14d8) < *(float *)(PTR_DAT_104aa844 + 0xc)) {
    return;
  }
  uStack_38 = (undefined4 *)0x0;
  uStack_3c = 1;
  pcStack_40 = "ClientEffect textures";
  uStack_44 = "effects/flashbang";
  piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))();
  if (piVar3 == (int *)0x0) {
    return;
  }
  piStack_4c = (int *)0x101cb8ef;
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar4 != (int *)0x0) {
    piStack_4c = (int *)0x101cb902;
    (**(code **)(*piVar4 + 8))();
  }
  if (*(float *)(iVar2 + 0x14dc) <= *(float *)(iVar2 + 0x14d4)) {
    if (*(int *)(param_1 + 1000) == 0) goto LAB_101cbb48;
    uStack_38 = (undefined4 *)CONCAT22(uStack_38._2_2_,in_FPUControlWord);
    puStack_50 = (undefined4 *)((int)register0x00000010 + -0x34);
    pcStack_54 = (char *)0x101cbc23;
    piStack_4c = piVar3;
    (**(code **)(*DAT_104f31a8 + 0x60))();
    pcStack_54 = (char *)0x101cbc30;
    iVar7 = (**(code **)(*DAT_10562cd8 + 0x44))();
    if (iVar7 < 0x50) goto LAB_101cbb48;
    uStack_38 = (undefined4 *)(*piVar4 + 0x19c);
    piVar6 = *(int **)(param_1 + 1000);
    piStack_4c = (int *)0x1;
    puStack_50 = (undefined4 *)0x1;
    pcStack_54 = (char *)0x0;
    pcStack_58 = (char *)0x101cbc5b;
    pcStack_58 = (char *)(**(code **)(*piVar6 + 0x10))();
    iStack_5c = 0x101cbc65;
    iStack_5c = (**(code **)(*piVar6 + 0xc))();
    puStack_60 = (undefined4 *)0x101cbc6f;
    iVar2 = (**(code **)(*piVar6 + 0x10))();
    puStack_60 = (undefined4 *)(float)(iVar2 + -1);
    puStack_64 = (undefined4 *)0x101cbc87;
    iVar2 = (**(code **)(*piVar6 + 0xc))();
    puStack_64 = (undefined4 *)(float)(iVar2 + -1);
    uStack_68 = 0;
    uStack_6c = 0;
    (*(code *)*uStack_38)(piVar3,*piStack_c,piStack_c[1],piStack_c[2],piStack_c[3]);
    (**(code **)(*DAT_104f31a8 + 0x60))(&uStack_6c,piVar3);
    piVar6 = *(int **)(param_1 + 1000);
    puStack_64 = (undefined4 *)(*piVar4 + 0x19c);
    uVar5 = (**(code **)(*piVar6 + 0x10))(0,1,1);
    uVar5 = (**(code **)(*piVar6 + 0xc))(uVar5);
    iVar2 = (**(code **)(*piVar6 + 0x10))(uVar5);
    piStack_4c = (int *)(iVar2 + -1);
    iVar8 = (**(code **)(*piVar6 + 0xc))((float)(int)piStack_4c);
    iVar2 = piStack_c[2];
    iVar7 = piStack_c[1];
    iVar9 = piStack_c[3];
    iVar10 = *piStack_c;
  }
  else {
    fVar1 = *(float *)(iVar2 + 0x14d4) + 45.0;
    *(float *)(iVar2 + 0x14d4) = fVar1;
    if (*(float *)(iVar2 + 0x14dc) <= fVar1) {
      fVar1 = *(float *)(iVar2 + 0x14dc);
    }
    uStack_38 = (undefined4 *)CONCAT22(uStack_38._2_2_,in_FPUControlWord);
    *(float *)(iVar2 + 0x14d4) = fVar1;
    piStack_4c = (int *)0x1;
    puStack_50 = (undefined4 *)0x101cb97f;
    uVar5 = FUN_10145220();
    *(undefined4 *)(param_1 + 1000) = uVar5;
    piStack_4c = (int *)0x0;
    puStack_50 = &uStack_38;
    pcStack_54 = "$basetexture";
    pcStack_58 = (char *)0x101cb99d;
    piVar6 = (int *)(**(code **)(*piVar3 + 0x2c))();
    unaff_EBP = *piStack_18;
    pcStack_58 = *(char **)(param_1 + 1000);
    iStack_5c = 0x101cb9cc;
    (**(code **)(*piVar6 + 0x38))();
    uStack_68 = *(undefined4 *)(param_1 + 1000);
    iStack_5c = 0;
    puStack_60 = (undefined4 *)((int)register0x00000010 + -0x30);
    puStack_64 = (undefined4 *)0x0;
    uStack_6c = 0x101cb9e8;
    (**(code **)(*piVar4 + 0x1bc))();
    uStack_6c = 0;
    (**(code **)(*piVar4 + 0x48))(*(undefined4 *)(param_1 + 1000));
    (**(code **)(*DAT_104f31a8 + 0x60))(&iStack_5c,piVar3);
    iVar7 = (**(code **)(*DAT_10562cd8 + 0x44))();
    iVar2 = unaff_EBP;
    if (iVar7 < 0x50) goto LAB_101cbb48;
    iVar2 = *piVar4;
    piVar6 = *(int **)(param_1 + 1000);
    piStack_4c = (int *)0x1;
    puStack_50 = (undefined4 *)0x1;
    pcStack_54 = (char *)0x0;
    pcStack_58 = (char *)0x101cba45;
    pcStack_58 = (char *)(**(code **)(*piVar6 + 0x10))();
    iStack_5c = 0x101cba51;
    iStack_5c = (**(code **)(*piVar6 + 0xc))();
    puStack_60 = (undefined4 *)0x101cba5d;
    iVar7 = (**(code **)(*piVar6 + 0x10))();
    puStack_60 = (undefined4 *)(float)(iVar7 + -1);
    puStack_64 = (undefined4 *)0x101cba77;
    iVar7 = (**(code **)(*piVar6 + 0xc))();
    puStack_64 = (undefined4 *)(float)(iVar7 + -1);
    uStack_68 = 0;
    uStack_6c = 0;
    (**(code **)(iVar2 + 0x19c))(piVar3,*piStack_18,piStack_18[1],piStack_18[2],piStack_18[3]);
    (**(code **)(*DAT_104f31a8 + 0x60))(&uStack_6c,piVar3);
    piVar6 = *(int **)(param_1 + 1000);
    puStack_64 = (undefined4 *)(*piVar4 + 0x19c);
    uVar5 = (**(code **)(*piVar6 + 0x10))(0,1,1);
    uVar5 = (**(code **)(*piVar6 + 0xc))(uVar5);
    iVar2 = (**(code **)(*piVar6 + 0x10))(uVar5);
    piStack_4c = (int *)(iVar2 + -1);
    iVar8 = (**(code **)(*piVar6 + 0xc))((float)(int)piStack_4c);
    iVar2 = piStack_18[2];
    iVar7 = piStack_18[1];
    iVar9 = piStack_18[3];
    iVar10 = *piStack_18;
  }
  piStack_4c = (int *)(iVar8 + -1);
  (*(code *)*puStack_64)(piVar3,iVar10,iVar7,iVar2,iVar9,0,0,(float)(int)piStack_4c);
  iVar2 = unaff_EBP;
LAB_101cbb48:
  piStack_4c = (int *)0x0;
  puStack_50 = (undefined4 *)0x1;
  pcStack_54 = "ClientEffect textures";
  pcStack_58 = "effects/flashbang_white";
  iStack_5c = 0x101cbb66;
  iVar7 = (**(code **)(*DAT_10562cc8 + 0x11c))();
  if (iVar7 != 0) {
    if (*(float *)(iVar2 + 0x14dc) <= *(float *)(iVar2 + 0x14d4)) {
      fVar1 = *(float *)(iVar2 + 0x14d8) - *(float *)(PTR_DAT_104aa844 + 0xc);
      if (fVar1 <= 3.0) {
        fVar1 = fVar1 * 0.33333334;
        iStack_5c = 0x101cbd9b;
        iVar9 = (**(code **)(*DAT_10562cd8 + 0x44))();
        if (0x4f < iVar9) {
          fVar1 = fVar1 * fVar1;
        }
      }
      else {
        fVar1 = 1.0;
      }
      fVar1 = fVar1 * *(float *)(iVar2 + 0x14dc);
      if (fVar1 <= 0.0) {
        fVar1 = 0.0;
      }
      if (*(float *)(iVar2 + 0x14dc) <= fVar1) {
        fVar1 = *(float *)(iVar2 + 0x14dc);
      }
    }
    else {
      fVar1 = *(float *)(iVar2 + 0x14d4);
    }
    uVar11 = (undefined1)(int)ROUND(fVar1);
    uStack_44 = (char *)CONCAT31(CONCAT21(CONCAT11(uStack_44._3_1_,uVar11),uVar11),uVar11);
    puStack_60 = &uStack_44;
    puStack_64 = (undefined4 *)0x101cbe13;
    iStack_5c = iVar7;
    (**(code **)(*DAT_104f31a8 + 0x60))();
  }
  iStack_5c = 0x101cbe1c;
  FUN_1001e770();
  return;
}



undefined4 * __fastcall FUN_101cbe50(undefined4 *param_1)

{
  FUN_101806d0();
  param_1[0x198] = 0x3f800000;
  *param_1 = CCSWeaponInfo::vftable;
  *(undefined1 *)((int)param_1 + 0x6ed) = 0;
  return param_1;
}



void __thiscall FUN_101cbe80(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  float10 fVar4;
  undefined4 uVar5;
  
  FUN_101807d0(param_2,param_3);
  iVar1 = FUN_102c7ae0("MaxPlayerSpeed",1);
  *(float *)(param_1 + 0x660) = (float)iVar1;
  uVar2 = FUN_102c7ae0("WeaponPrice",0xffffffff);
  *(undefined4 *)(param_1 + 0x81c) = uVar2;
  *(undefined4 *)(param_1 + 0x820) = uVar2;
  fVar4 = (float10)FUN_102c7c20("WeaponArmorRatio",0x3f800000);
  *(float *)(param_1 + 0x670) = (float)fVar4;
  uVar2 = FUN_102c7ae0("CrosshairMinDistance",4);
  *(undefined4 *)(param_1 + 0x674) = uVar2;
  uVar2 = FUN_102c7ae0("CrosshairDeltaDistance",3);
  *(undefined4 *)(param_1 + 0x678) = uVar2;
  iVar1 = FUN_102c7ae0("CanEquipWithShield",0);
  *(bool *)(param_1 + 0x67c) = iVar1 != 0;
  fVar4 = (float10)FUN_102c7c20("MuzzleFlashScale",0x3f800000);
  *(float *)(param_1 + 0x7e4) = (float)fVar4;
  pcVar3 = (char *)FUN_102c87e0("MuzzleFlashStyle","CS_MUZZLEFLASH_NORM");
  if (pcVar3 != (char *)0x0) {
    iVar1 = __stricmp(pcVar3,"CS_MUZZLEFLASH_X");
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x7e0) = 1;
    }
    else {
      iVar1 = __stricmp(pcVar3,"CS_MUZZLEFLASH_NONE");
      *(uint *)(param_1 + 0x7e0) = (iVar1 != 0) - 1;
    }
  }
  uVar2 = FUN_102c7ae0("Penetration",1);
  *(undefined4 *)(param_1 + 0x7e8) = uVar2;
  uVar2 = FUN_102c7ae0("Damage",0x2a);
  *(undefined4 *)(param_1 + 0x7ec) = uVar2;
  fVar4 = (float10)FUN_102c7c20("Range",0x46000000);
  *(float *)(param_1 + 0x7f0) = (float)fVar4;
  fVar4 = (float10)FUN_102c7c20("RangeModifier",0x3f7ae148);
  *(float *)(param_1 + 0x7f4) = (float)fVar4;
  uVar2 = FUN_102c7ae0("Bullets",1);
  *(undefined4 *)(param_1 + 0x7f8) = uVar2;
  fVar4 = (float10)FUN_102c7c20("CycleTime",0x3e19999a);
  *(float *)(param_1 + 0x7fc) = (float)fVar4;
  iVar1 = FUN_102c7ae0("AccuracyQuadratic",0);
  *(bool *)(param_1 + 0x800) = iVar1 != 0;
  fVar4 = (float10)FUN_102c7c20("AccuracyDivisor",0xbf800000);
  *(float *)(param_1 + 0x804) = (float)fVar4;
  fVar4 = (float10)FUN_102c7c20("AccuracyOffset",0);
  *(float *)(param_1 + 0x808) = (float)fVar4;
  fVar4 = (float10)FUN_102c7c20("MaxInaccuracy",0);
  *(float *)(param_1 + 0x80c) = (float)fVar4;
  fVar4 = (float10)FUN_102c7c20("NoiseFactor",0x43960000);
  *(float *)(param_1 + 0x818) = (float)fVar4;
  fVar4 = (float10)FUN_102c7c20("TimeToIdle",0x40000000);
  *(float *)(param_1 + 0x810) = (float)fVar4;
  fVar4 = (float10)FUN_102c7c20("IdleInterval",0x41a00000);
  *(float *)(param_1 + 0x814) = (float)fVar4;
  *(undefined4 *)(param_1 + 0x668) = 0;
  pcVar3 = (char *)FUN_102c87e0(&DAT_103dc210,0);
  if (pcVar3 != (char *)0x0) {
    iVar1 = __stricmp(pcVar3,"CT");
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x668) = 3;
    }
    else {
      iVar1 = __stricmp(pcVar3,"TERRORIST");
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x668) = 2;
      }
      else {
        iVar1 = __stricmp(pcVar3,"ANY");
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x668) = 0;
        }
      }
    }
  }
  uVar2 = FUN_102c87e0("WrongTeamMsg",&DAT_10372001);
  FUN_102c53f0(param_1 + 0x67d,uVar2,0x20);
  uVar2 = FUN_102c87e0("shieldviewmodel",&DAT_10372001);
  FUN_102c53f0(param_1 + 0x6ad,uVar2,0x40);
  uVar2 = FUN_102c87e0("PlayerAnimationExtension",&DAT_103dc1d8);
  FUN_102c53f0(param_1 + 0x69d,uVar2,0x10);
  fVar4 = (float10)FUN_102c7c20("BotAudibleRange",0x44fa0000);
  *(float *)(param_1 + 0x66c) = (float)fVar4;
  pcVar3 = (char *)FUN_102c87e0("WeaponType",0);
  *(undefined4 *)(param_1 + 0x664) = 10;
  if (pcVar3 != (char *)0x0) {
    iVar1 = __stricmp(pcVar3,"Knife");
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x664) = 0;
    }
    else {
      iVar1 = __stricmp(pcVar3,"Pistol");
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x664) = 1;
      }
      else {
        iVar1 = __stricmp(pcVar3,"Rifle");
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x664) = 3;
        }
        else {
          iVar1 = __stricmp(pcVar3,"Shotgun");
          if (iVar1 == 0) {
            *(undefined4 *)(param_1 + 0x664) = 4;
          }
          else {
            iVar1 = __stricmp(pcVar3,"SniperRifle");
            if (iVar1 == 0) {
              *(undefined4 *)(param_1 + 0x664) = 5;
            }
            else {
              iVar1 = __stricmp(pcVar3,"SubMachinegun");
              if (iVar1 == 0) {
                *(undefined4 *)(param_1 + 0x664) = 2;
              }
              else {
                iVar1 = __stricmp(pcVar3,"Machinegun");
                if (iVar1 == 0) {
                  *(undefined4 *)(param_1 + 0x664) = 6;
                }
                else {
                  iVar1 = __stricmp(pcVar3,"C4");
                  if (iVar1 == 0) {
                    *(undefined4 *)(param_1 + 0x664) = 7;
                  }
                  else {
                    iVar1 = __stricmp(pcVar3,"Grenade");
                    if (iVar1 == 0) {
                      *(undefined4 *)(param_1 + 0x664) = 8;
                    }
                    else {
                      iVar1 = __stricmp(pcVar3,"Healing");
                      if (iVar1 == 0) {
                        *(undefined4 *)(param_1 + 0x664) = 9;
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
  uVar5 = 0x50;
  uVar2 = FUN_102c87e0("AddonModel",&DAT_10372001);
  FUN_102c53f0(param_1 + 0x6ed,uVar2,uVar5);
  uVar5 = 0x50;
  uVar2 = FUN_102c87e0("DroppedModel",&DAT_10372001);
  FUN_102c53f0(param_1 + 0x73d,uVar2,uVar5);
  uVar5 = 0x50;
  uVar2 = FUN_102c87e0("SilencerModel",&DAT_10372001);
  FUN_102c53f0(param_1 + 0x78d,uVar2,uVar5);
  return;
}



void FUN_101cc3a0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"effects/blood_gore",param_1,param_2,0);
  FUN_10135910(1,"effects/blood_drop",param_1,param_2,0);
  FUN_10135910(1,"effects/blood_puff",param_1,param_2,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101cc3f0(float *param_1,undefined4 param_2,float param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  float unaff_EBX;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  char *pcVar13;
  float *pfVar14;
  float fVar15;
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
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float *pfStack_4;
  
  cVar1 = FUN_1015b670();
  if (cVar1 == '\0') {
    if ((_DAT_10531f44 & 1) == 0) {
      _DAT_10531f44 = _DAT_10531f44 | 1;
      DAT_10531f40 = (**(code **)(*DAT_10580c68 + 0x34))("violence_hblood");
    }
    iVar2 = DAT_10531f40;
    if (DAT_10531f40 != 0) {
      iVar7 = 0;
      if ((*(uint *)(DAT_10531f40 + 0x14) & 0x200) != 0) {
        iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar7 + 3) * 0x10 + *(int *)(iVar2 + 0x1c)) == 0) {
        return;
      }
    }
    iVar2 = 0;
    if ((_DAT_10531f6c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    param_3 = param_3 * 0.02;
    if (param_3 <= *(float *)(iVar2 * 0x10 + 0x2c + DAT_10531f74) - 0.5) {
      if (param_3 < 0.0) {
        param_3 = 0.0;
      }
    }
    else {
      iVar2 = 0;
      if ((_DAT_10531f6c & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      param_3 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_10531f74) - 0.5;
    }
    fStack_44 = param_3 + 0.5;
    pfVar14 = &fStack_18;
    (**(code **)(*DAT_104f319c + 4))(pfVar14,param_1,1);
    fStack_3c = fStack_24 * 64.0 * 0.003921569;
    fStack_38 = fStack_20 * 0.0 * 0.003921569;
    fStack_34 = fStack_1c * 4.0 * 0.003921569;
    puVar3 = (undefined4 *)FUN_10001310(0x10c);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_101206b0("bloodgore");
      *puVar3 = CBloodSprayEmitter::vftable;
      FUN_10120400();
      FUN_10120a10(param_1);
      pcVar13 = "effects/blood_core";
      puVar3[0x42] = 0;
      FUN_1011e290("effects/blood_core");
      uVar4 = FUN_1011e2c0(pcVar13);
      FUN_10057700(0xbf000000,0x3f000000);
      fStack_30 = fStack_18 * *pfStack_4;
      fStack_2c = pfStack_4[1] * fStack_14;
      fStack_28 = pfStack_4[2] * fStack_10;
      fStack_48 = *param_1 + *pfStack_4 * 2.0;
      fStack_44 = pfStack_4[1] * 2.0 + param_1[1];
      fStack_40 = pfStack_4[2] * 2.0 + param_1[2];
      iVar2 = FUN_10120670(0x3c,uVar4,&fStack_48);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x2c) = 0;
        *(undefined4 *)(iVar2 + 0x28) = 0x3f400000;
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41800000,0x42000000);
        *(float *)(iVar2 + 0x18) = (float)((float10)fStack_38 * fVar8);
        *(float *)(iVar2 + 0x1c) = (float)((float10)fStack_34 * fVar8);
        *(float *)(iVar2 + 0x20) = (float)((float10)fStack_30 * fVar8);
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41000000,0x41800000);
        *(float *)(iVar2 + 0x20) = (float)((float10)*(float *)(iVar2 + 0x20) - fVar8);
        fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x40000000);
        fVar10 = (float10)fStack_54 * fVar9;
        fVar8 = (float10)1;
        if (fVar8 < fVar10) {
          fVar10 = fVar8;
        }
        fVar11 = (float10)255.0;
        *(char *)(iVar2 + 0x30) = (char)(int)ROUND(fVar10 * fVar11);
        fVar10 = (float10)fStack_50 * fVar9;
        if (fVar8 < (float10)fStack_50 * fVar9) {
          fVar10 = fVar8;
        }
        *(char *)(iVar2 + 0x31) = (char)(int)ROUND(fVar10 * fVar11);
        fVar9 = (float10)fStack_4c * fVar9;
        if (fVar8 < fVar9) {
          fVar9 = fVar8;
        }
        *(undefined1 *)(iVar2 + 0x35) = 8;
        *(undefined1 *)(iVar2 + 0x36) = 0x20;
        *(undefined1 *)(iVar2 + 0x33) = 0xff;
        *(undefined1 *)(iVar2 + 0x34) = 0;
        pfVar14 = (float *)(int)ROUND(fVar11 * fVar9);
        *(char *)(iVar2 + 0x32) = (char)pfVar14;
        iVar7 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
        *(float *)(iVar2 + 0x24) = (float)iVar7;
        *(undefined4 *)(iVar2 + 0x38) = 0;
      }
      pcVar13 = "effects/blood_gore";
      FUN_1011e290("effects/blood_gore");
      fVar5 = (float)FUN_1011e2c0(pcVar13);
      fVar15 = 1.4013e-45;
      fStack_54 = 5.60519e-45;
      do {
        fStack_48 = *param_1 + *pfStack_4 * 2.0;
        fStack_44 = pfStack_4[1] * 2.0 + param_1[1];
        fStack_40 = pfStack_4[2] * 2.0 + param_1[2];
        iVar2 = FUN_10120670(0x3c,fVar5,&fStack_48);
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0x2c) = 0;
          fVar12 = 0.75;
          fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x3f800000);
          *(float *)(iVar2 + 0x28) = (float)fVar8;
          fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41800000,0x42000000);
          fVar10 = (float10)(int)pfVar14;
          *(float *)(iVar2 + 0x18) = (float)((float10)fStack_40 * fVar8 * fVar10);
          *(float *)(iVar2 + 0x1c) = (float)((float10)fStack_3c * fVar8 * fVar10);
          *(float *)(iVar2 + 0x20) = (float)(fVar10 * (float10)fStack_38 * fVar8);
          fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41800000,0x42000000);
          *(float *)(iVar2 + 0x20) =
               (float)((float10)*(float *)(iVar2 + 0x20) - fVar8 * (float10)fVar12);
          fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x40000000);
          fVar10 = (float10)fVar15 * fVar9;
          fVar8 = (float10)1;
          if (fVar8 < fVar10) {
            fVar10 = fVar8;
          }
          fVar11 = (float10)255.0;
          *(char *)(iVar2 + 0x30) = (char)(int)ROUND(fVar10 * fVar11);
          fVar10 = (float10)fVar5 * fVar9;
          if (fVar8 < (float10)fVar5 * fVar9) {
            fVar10 = fVar8;
          }
          *(char *)(iVar2 + 0x31) = (char)(int)ROUND(fVar10 * fVar11);
          fVar9 = (float10)fStack_54 * fVar9;
          if (fVar8 < fVar9) {
            fVar9 = fVar8;
          }
          pfVar14 = (float *)(int)ROUND(fVar11 * fVar9);
          *(char *)(iVar2 + 0x32) = (char)pfVar14;
          iVar7 = (**(code **)(*DAT_104f31d8 + 8))(4,8);
          *(undefined1 *)(iVar2 + 0x33) = 0xff;
          *(undefined1 *)(iVar2 + 0x34) = 0;
          cVar1 = (char)(int)ROUND((float)iVar7 * fVar12);
          *(char *)(iVar2 + 0x35) = cVar1;
          *(char *)(iVar2 + 0x36) = cVar1 * '\x04';
          iVar7 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
          *(float *)(iVar2 + 0x24) = (float)iVar7;
          *(undefined4 *)(iVar2 + 0x38) = 0;
        }
        fVar15 = (float)((int)fVar15 + 1);
        fStack_54 = (float)((int)fStack_54 + -1);
      } while (fStack_54 != 0.0);
      iVar2 = FUN_10001310(0x184);
      if ((iVar2 != 0) && (piVar6 = (int *)FUN_101ae980("blooddrops"), piVar6 != (int *)0x0)) {
        FUN_10120400();
        FUN_10120a10(param_1);
        piVar6[0x5c] = 0x43c80000;
        (**(code **)(*piVar6 + 0x48))
                  (param_1,pfStack_4,0x3f800000,0x41200000,0x42c80000,0x43c80000,0x3e4ccccd,0,0);
        pcVar13 = "effects/blood_drop";
        FUN_1011e290("effects/blood_drop");
        uVar4 = FUN_1011e2c0(pcVar13);
        iVar2 = 0;
        do {
          fStack_48 = *param_1;
          fStack_44 = param_1[1];
          fStack_40 = param_1[2];
          iVar7 = FUN_10120670(0x38,uVar4,&fStack_48);
          if (iVar7 == 0) break;
          *(undefined4 *)(iVar7 + 0x2c) = 0;
          FUN_10057700(0xbf800000,0x3f800000);
          fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42000000,0x43000000);
          *(float *)(iVar7 + 0x18) = (float)((float10)fStack_20 * fVar8);
          *(float *)(iVar7 + 0x1c) = (float)((float10)fStack_1c * fVar8);
          *(float *)(iVar7 + 0x20) = (float)((float10)fStack_18 * fVar8);
          fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x40400000);
          *(float *)(iVar7 + 0x34) = (float)(fVar8 * (float10)unaff_EBX);
          fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3dcccccd,0x3e19999a);
          *(float *)(iVar7 + 0x30) = (float)fVar8;
          fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3f800000);
          *(float *)(iVar7 + 0x28) = (float)fVar8;
          FUN_100cd750(iVar7 + 0x24,fStack_3c,fStack_38,fStack_34,0x3f800000);
          iVar2 = iVar2 + 1;
        } while (iVar2 < 0x20);
        FUN_101209a0();
      }
      FUN_101209a0();
    }
  }
  return;
}



void FUN_101ccf80(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"effects/muzzleflashX",param_1,param_2,0);
  FUN_10135910(1,"sprites/muzzleflash4",param_1,param_2,0);
  return;
}



void FUN_101ccfc0(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int local_24;
  undefined4 uStack_20;
  int iStack_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float fStack_4;
  
  iVar2 = param_1;
  FUN_1011ee90(&local_24,"CS_MuzzleFlash",*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x44),0);
  if (local_24 != 0) {
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
    piVar3 = (int *)FUN_100c81d0();
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)FUN_100c81b0();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x58))(&local_c,&local_18);
        local_18 = (local_18 + local_c) * 0.5;
        local_14 = (local_14 + local_8) * 0.5;
        local_10 = (local_10 + fStack_4) * 0.5;
      }
    }
    else {
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x10c))();
      local_18 = *pfVar4;
      local_14 = pfVar4[1];
      local_10 = pfVar4[2];
    }
    local_c = local_18 + 3.0;
    local_8 = local_14 + 3.0;
    fStack_4 = local_10 + 3.0;
    local_18 = local_18 - 3.0;
    local_14 = local_14 - 3.0;
    local_10 = local_10 - 3.0;
    FUN_10119e70(&local_18,&local_c,1);
    FUN_10120470(0,0x40a00000);
    uStack_20 = FUN_10120460("sprites/muzzleflash4");
    param_1 = 0;
    do {
      iVar5 = FUN_10120670(0x3c,uStack_20,&DAT_1056cff0);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        *(undefined4 *)(iVar5 + 0x28) = 0x3da3d70a;
        *(undefined4 *)(iVar5 + 0x18) = DAT_1056cff0;
        *(undefined4 *)(iVar5 + 0x1c) = DAT_1056cff4;
        *(undefined4 *)(iVar5 + 0x20) = DAT_1056cff8;
        *(undefined1 *)(iVar5 + 0x30) = 0xff;
        *(undefined1 *)(iVar5 + 0x31) = 0xff;
        *(undefined1 *)(iVar5 + 0x32) = 0xff;
        *(undefined1 *)(iVar5 + 0x33) = 0x50;
        *(undefined1 *)(iVar5 + 0x34) = 0x1e;
        uVar1 = (uint)ROUND(((float)param_1 + 1.0) * 3.0 * *(float *)(iVar2 + 0x38));
        iStack_1c._0_1_ = (undefined1)uVar1;
        *(undefined1 *)(iVar5 + 0x35) = (undefined1)iStack_1c;
        iStack_1c = (int)ROUND((double)(uVar1 & 0xff) * 0.8);
        *(undefined1 *)(iVar5 + 0x36) = (undefined1)iStack_1c;
        iVar6 = (**(code **)(*DAT_104f31d8 + 8))(0,3);
        *(float *)(iVar5 + 0x24) = (float)iVar6;
        *(undefined4 *)(iVar5 + 0x38) = 0;
      }
      param_1 = param_1 + 1;
    } while (param_1 < 3);
    if (local_24 != 0) {
      FUN_101209a0();
    }
  }
  return;
}



void FUN_101cd210(int param_1)

{
  uint uVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  ushort in_FPUControlWord;
  float10 fVar6;
  int local_20 [2];
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_1011ee90(local_20,"CS_MuzzleFlashX",*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x44),0);
  piVar2 = (int *)FUN_100c81d0();
  if (piVar2 != (int *)0x0) {
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x10c))();
    fStack_c = *pfVar3 + 3.0;
    fStack_8 = pfVar3[1] + 3.0;
    fStack_4 = pfVar3[2] + 3.0;
    fStack_18 = *pfVar3 - 3.0;
    fStack_14 = pfVar3[1] - 3.0;
    fStack_10 = pfVar3[2] - 3.0;
    FUN_10119e70(&fStack_18,&fStack_c,1);
  }
  FUN_10120470(0,0x40a00000);
  uVar4 = FUN_10120460("effects/muzzleflashX");
  iVar5 = FUN_10120670(0x3c,uVar4,&DAT_1056cff0);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(undefined4 *)(iVar5 + 0x28) = 0x3da3d70a;
    *(undefined4 *)(iVar5 + 0x18) = DAT_1056cff0;
    *(undefined4 *)(iVar5 + 0x1c) = DAT_1056cff4;
    *(undefined4 *)(iVar5 + 0x20) = DAT_1056cff8;
    *(undefined1 *)(iVar5 + 0x30) = 0xff;
    *(undefined1 *)(iVar5 + 0x31) = 0xff;
    *(undefined1 *)(iVar5 + 0x32) = 0xff;
    *(undefined1 *)(iVar5 + 0x33) = 0x82;
    *(undefined1 *)(iVar5 + 0x34) = 0x50;
    fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f666666,0x3f8ccccd);
    uVar1 = (uint)ROUND(fVar6 * (float10)*(float *)(param_1 + 0x38) * (float10)6.0);
    *(char *)(iVar5 + 0x35) = (char)uVar1;
    fStack_4 = (float)(uint)in_FPUControlWord;
    *(char *)(iVar5 + 0x36) = (char)(int)ROUND((double)(uVar1 & 0xff) * 0.8);
    fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbe800000,0x3e800000);
    *(float *)(iVar5 + 0x24) = (float)fVar6;
    *(undefined4 *)(iVar5 + 0x38) = 0;
  }
  if (local_20[0] != 0) {
    FUN_101209a0();
  }
  return;
}



void FUN_101cd530(void)

{
  return;
}



undefined * FUN_101cd540(char *param_1,char param_2)

{
  DAT_10533118 = DAT_10533118 + 1 & 0x80000003;
  if ((int)DAT_10533118 < 0) {
    DAT_10533118 = (DAT_10533118 - 1 | 0xfffffffc) + 1;
  }
  __vsnprintf(&DAT_10532118 + DAT_10533118 * 0x400,0x400,param_1,&param_2);
  return &DAT_10532118 + DAT_10533118 * 0x400;
}



char * FUN_101cd590(char *param_1,size_t *param_2,char *param_3,char param_4)

{
  char cVar1;
  char *pcVar2;
  
  if ((int)*param_2 < 1) {
    return (char *)0x0;
  }
  __vsnprintf(param_1,*param_2,param_3,&param_4);
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  *param_2 = *param_2 - ((int)pcVar2 - (int)(param_1 + 1));
  do {
    pcVar2 = param_1;
    param_1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  return pcVar2;
}



wchar_t * FUN_101cd5f0(wchar_t *param_1,size_t *param_2,wchar_t *param_3,char param_4)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  
  if ((int)*param_2 < 1) {
    return (wchar_t *)0x0;
  }
  __vsnwprintf(param_1,*param_2,param_3,&param_4);
  pwVar2 = param_1;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  *param_2 = *param_2 - ((int)pwVar2 - (int)(param_1 + 1) >> 1);
  pwVar2 = param_1;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  return param_1 + ((int)pwVar2 - (int)(param_1 + 1) >> 1);
}



undefined1 * FUN_101cd650(void)

{
  return &DAT_10533120;
}



char * FUN_101cd660(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  cVar2 = s___AVCResourcePrecacher_EjectBras_104baaec[0x33];
  iVar4 = 0;
  DAT_10533120 = 0;
  if (param_1 != (char *)0x0) {
    cVar3 = *param_1;
    while( true ) {
      while (' ' < cVar3) {
        if ((cVar3 != '/') || (param_1[1] != '/')) {
          if (cVar3 == s___AVCResourcePrecacher_EjectBras_104baaec[0x33]) {
            cVar3 = param_1[1];
            pcVar1 = param_1 + 2;
            while ((cVar3 != cVar2 && (cVar3 != '\0'))) {
              (&DAT_10533120)[iVar4] = cVar3;
              iVar4 = iVar4 + 1;
              cVar3 = *pcVar1;
              pcVar1 = pcVar1 + 1;
            }
            (&DAT_10533120)[iVar4] = 0;
            return pcVar1;
          }
          if ((((cVar3 == '{') || (cVar3 == '}')) || (cVar3 == ')')) ||
             (((cVar3 == '(' || (cVar3 == '\'')) || (cVar3 == ',')))) {
            DAT_10533121 = 0;
            DAT_10533120 = cVar3;
            return param_1 + 1;
          }
          goto LAB_101cd710;
        }
        cVar3 = *param_1;
        while ((cVar3 != '\0' && (cVar3 != '\n'))) {
          pcVar1 = param_1 + 1;
          param_1 = param_1 + 1;
          cVar3 = *pcVar1;
        }
      }
      if (cVar3 == '\0') break;
      cVar3 = param_1[1];
      param_1 = param_1 + 1;
    }
  }
  return (char *)0x0;
LAB_101cd710:
  iVar5 = iVar4;
  param_1 = param_1 + 1;
  (&DAT_10533120)[iVar5] = cVar3;
  cVar3 = *param_1;
  if ((cVar3 == '{') || (cVar3 == '}')) {
LAB_101cd742:
    (&DAT_10533121)[iVar5] = 0;
    return param_1;
  }
  if ((cVar3 == ')') ||
     ((((cVar3 == '(' || (cVar3 == '\'')) || (cVar3 == ',')) || (iVar4 = iVar5 + 1, cVar3 < '!'))))
  goto LAB_101cd742;
  goto LAB_101cd710;
}



void __thiscall FUN_101cd830(int *param_1,undefined4 param_2)

{
  int unaff_ESI;
  undefined1 uStack00000000;
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  FUN_102db850(param_2);
  (**(code **)(*param_1 + 0x108))(0);
  FUN_102d00a0(auStack_8,auStack_8 + -8);
  FUN_1015f010(&uStack_c,&uStack00000000);
  FUN_102d0130(0,unaff_ESI,uStack_c,_uStack00000000 - unaff_ESI);
  return;
}



bool __fastcall FUN_101cd8a0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_100e45c0();
  if (cVar1 == '\0') {
    return false;
  }
  return *(int *)(param_1 + 0x16c) != 0;
}



void __fastcall FUN_101cd8c0(float *param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar2 = (float10)(*(code *)PTR_FUN_104d4d9c)(*param_1 * *param_1 + param_1[1] * param_1[1]);
  fVar1 = (float10)0;
  if (fVar1 == fVar2) {
    param_1[1] = (float)fVar1;
    *param_1 = (float)fVar1;
    return;
  }
  *param_1 = (float)((float10)*param_1 * ((float10)1 / fVar2));
  param_1[1] = (float)(((float10)1 / fVar2) * (float10)param_1[1]);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101cd910(float *param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  char cVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  int iStack_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float fStack_c;
  float fStack_8;
  
  pfVar7 = (float *)FUN_101645f0();
  local_3c = *pfVar7;
  local_38 = pfVar7[1];
  local_34 = pfVar7[2];
  puVar8 = (undefined4 *)FUN_10164610();
  local_18 = *puVar8;
  local_14 = puVar8[1];
  local_10 = puVar8[2];
  FUN_102bbd80(&local_18,&local_30,0,0);
  iVar9 = 0;
  if ((_DAT_10533734 & 0x200) != 0) {
    iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  pfVar7 = param_1;
  if (*(int *)((iVar9 + 3) * 0x10 + DAT_1053373c) != 0) {
    local_1c = 0.0;
    local_24 = local_30;
    local_20 = local_2c;
    (*(code *)PTR_FUN_104d4da8)();
    fVar1 = pfVar7[1] * local_20 + pfVar7[2] * local_1c + *pfVar7 * local_24;
    if (fVar1 <= 0.0) {
      fStack_c = local_30 * 20.0;
      fStack_8 = local_2c * 20.0;
      fVar3 = fStack_c + *pfVar7 * 10.0 + fVar1 * 0.0;
      fVar2 = fStack_8 + pfVar7[1] * 10.0 + fVar1 * 0.0;
      fVar1 = local_28 * 20.0 + pfVar7[2] * 10.0 + fVar1 * 72.0;
    }
    else {
      fVar3 = local_30 * 20.0 + *pfVar7 * 10.0;
      fVar2 = local_2c * 20.0 + pfVar7[1] * 10.0;
      fVar1 = local_28 * 20.0 + pfVar7[2] * 10.0;
    }
    local_38 = local_38 + fVar2;
    local_3c = fVar3 + local_3c;
    local_34 = fVar1 + local_34;
    cVar6 = FUN_1009f010(local_3c,local_38,local_34,&param_1,&iStack_40,0);
    if (cVar6 != '\0') {
      iVar9 = FUN_1009e590();
      param_1 = (float *)((int)param_1 - iVar9 / 2);
      iVar9 = FUN_1009e570();
      local_3c = (float)(int)param_1;
      iStack_40 = iStack_40 - iVar9 / 2;
      local_38 = (float)iStack_40;
      FUN_101cd8c0();
      pfVar4 = param_4;
      pfVar7 = param_3;
      *param_3 = (float)((float10)local_3c * (float10)param_2);
      fVar10 = (float10)param_2 * (float10)local_38;
      *param_4 = (float)fVar10;
      fVar10 = (float10)fpatan((float10)*param_3,fVar10);
      fVar10 = (fVar10 + (float10)3.141592653589793) * (float10)57.29577951308232;
      *param_5 = (float)fVar10;
      param_3 = (float *)(float)(-fVar10 * (float10)0.017453292519943295);
      iVar9 = FUN_1009e590();
      param_4 = (float *)(iVar9 / 2);
      fsin((float10)(float)param_3);
      param_4 = (float *)FUN_10323720();
      *pfVar7 = (float)(int)param_4;
      iVar9 = FUN_1009e570();
      param_4 = (float *)(iVar9 / 2);
      fcos((float10)(float)param_3);
      iVar9 = FUN_10323720();
      *pfVar4 = (float)iVar9;
      return;
    }
  }
  local_28 = 0.0;
  (*(code *)PTR_FUN_104d4da8)();
  pfVar5 = param_4;
  pfVar4 = param_3;
  fVar10 = (float10)0;
  fVar13 = (float10)local_28 * fVar10;
  fVar11 = (float10)local_2c;
  fVar12 = (float10)local_30;
  fVar1 = *pfVar7;
  fVar2 = pfVar7[2];
  fVar3 = pfVar7[1];
  *param_3 = (float)-(((fVar13 - fVar11) * (float10)*pfVar7 +
                      (float10)pfVar7[2] * (fVar11 * fVar10 - fVar12 * fVar10) +
                      (float10)pfVar7[1] * (fVar12 - fVar13)) * (float10)param_2);
  fVar10 = -((float10)param_2 *
            (fVar11 * (float10)fVar3 + fVar12 * (float10)fVar1 + (float10)fVar2 * (float10)local_28)
            );
  *param_4 = (float)fVar10;
  fVar10 = (float10)fpatan((float10)*param_3,fVar10);
  fVar10 = (fVar10 + (float10)3.141592653589793) * (float10)57.29577951308232;
  *param_5 = (float)fVar10;
  param_3 = (float *)(float)(-fVar10 * (float10)0.017453292519943295);
  iVar9 = FUN_1009e590();
  param_4 = (float *)(iVar9 / 2);
  fsin((float10)(float)param_3);
  param_4 = (float *)FUN_10323720();
  *pfVar4 = (float)(int)param_4;
  iVar9 = FUN_1009e570();
  param_4 = (float *)(iVar9 / 2);
  fcos((float10)(float)param_3);
  iVar9 = FUN_10323720();
  *pfVar5 = (float)iVar9;
  return;
}



void __thiscall FUN_101cdcb0(int param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  int unaff_retaddr;
  float fVar17;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float afStack_1fc [36];
  undefined4 uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined1 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  char cStack_14c;
  int *piStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined1 uStack_13c;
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
  uint *puStack_34;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  fVar2 = *(float *)(param_1 + 0x174);
  fVar17 = 1.4013e-45;
  piVar4 = (int *)(**(code **)(*piVar3 + 0xe0))(1,0,0);
  iVar7 = unaff_retaddr - iStack_8;
  fVar9 = (float10)(iStack_4 - iStack_c);
  fVar10 = (float10)iVar7;
  fVar1 = (float)((float10)iStack_8 + fVar10 * (float10)0.5);
  fVar11 = (float10)fcos(-(float10)param_3 * (float10)0.017453292519943295);
  fVar12 = (float10)fsin(-(float10)param_3 * (float10)0.017453292519943295);
  fVar13 = -fVar12;
  fVar16 = fVar10 * (float10)-0.5 * fVar13 +
           fVar9 * (float10)-0.5 * fVar11 + (float10)iStack_c + fVar9 * (float10)0.5;
  fVar14 = fVar10 * (float10)-0.5 * fVar11 +
           (float10)(float)(fVar9 * (float10)-0.5 * fVar12 + (float10)fVar1);
  fVar15 = fVar9 * fVar11 + fVar16;
  fVar12 = fVar9 * fVar12 + fVar14;
  fStack_208 = (float)(fVar10 * fVar13 + fVar15);
  fStack_204 = (float)((float10)iVar7 * fVar11 + fVar12);
  fStack_200 = (float)(fVar10 * fVar13 + fVar16);
  afStack_1fc[0] = (float)(fVar10 * fVar11 + fVar14);
  fVar9 = (float10)(**(code **)(*DAT_105831a8 + 0x1c0))();
  FUN_1001e2e0();
  uStack_13c = 1;
  uStack_140 = 7;
  piStack_144 = piVar4;
  (**(code **)(*piVar4 + 0x28))(2);
  (**(code **)(*piStack_148 + 0x44))(4,6,afStack_1fc);
  piStack_138 = piVar4 + 1;
  uStack_12c = uStack_16c;
  uStack_13c = uStack_158;
  uStack_130 = 0;
  uStack_134 = 6;
  uStack_118 = 0;
  piStack_148 = (int *)uStack_164;
  uStack_128 = 0;
  FUN_1001dff0(piVar4,4,&fStack_208);
  uStack_128 = 0;
  FUN_1001e060();
  iVar5 = FUN_10323720();
  uVar8 = iVar5 << 0x18 | 0xffffff;
  *puStack_34 = uVar8;
  *puStack_54 = 0;
  puStack_54[1] = 0;
  *pfStack_5c = fVar2;
  pfStack_5c[1] = (float)fVar9;
  pfStack_5c[2] = fVar17;
  FUN_1001e0e0();
  *puStack_34 = uVar8;
  *puStack_54 = 0x3f800000;
  puStack_54[1] = 0;
  *pfStack_5c = (float)iVar7;
  pfStack_5c[1] = fVar1;
  pfStack_5c[2] = fVar17;
  FUN_1001e0e0();
  *puStack_34 = uVar8;
  *puStack_54 = 0x3f800000;
  puStack_54[1] = 0x3f800000;
  *pfStack_5c = (float)fVar16;
  pfStack_5c[1] = (float)fVar14;
  pfStack_5c[2] = fVar17;
  FUN_1001e0e0();
  *puStack_34 = uVar8;
  *puStack_54 = 0;
  puStack_54[1] = 0x3f800000;
  *pfStack_5c = (float)fVar15;
  pfStack_5c[1] = (float)fVar12;
  pfStack_5c[2] = fVar17;
  FUN_1001e0e0();
  if (cStack_14c != '\0') {
    uVar6 = FUN_1001e460(uStack_150,uStack_64);
    FUN_1001e1c0(uStack_150,uVar6);
  }
  (**(code **)(*piStack_154 + 0x50))(uStack_64,uStack_130,&fStack_208);
  piStack_144 = (int *)0x0;
  uStack_140 = 0;
  uStack_74 = 0;
  uStack_7c = 0;
  uStack_d4 = 0xffffffff;
  uStack_160 = 0;
  (**(code **)(*piVar4 + 0x30))(0xffffffff,0);
  FUN_1001e280();
  (**(code **)(*piVar3 + 0xc))();
  (**(code **)(*piVar3 + 4))();
  return;
}



void __fastcall FUN_101ce0a0(int param_1)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  void *_Dst;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_14;
  undefined1 local_c [12];
  
  iVar11 = *(int *)(param_1 + 0x138) + -1;
  if (-1 < iVar11) {
    iVar12 = iVar11 * 0x28;
    do {
      iVar4 = *(int *)(param_1 + 300);
      FUN_10323720();
      FUN_10323720();
      fVar13 = (float10)FUN_10323720();
      uVar2 = *(uint *)(iVar12 + iVar4 + 0x18);
      if (((uVar2 != 0xffffffff) &&
          (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
         (piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4), piVar3 != (int *)0x0))
      {
        iVar4 = (**(code **)(*piVar3 + 0x230))(local_c);
        fStack_14 = *(float *)(iVar4 + 8);
        pfVar5 = (float *)(**(code **)(*piVar3 + 0x28))();
        fStack_28 = *pfVar5;
        fStack_14 = fStack_14 + 20.0;
        fStack_24 = pfVar5[1];
        fStack_20 = pfVar5[2];
        pfVar6 = (float *)FUN_101645f0();
        fVar17 = pfVar6[1];
        fVar1 = pfVar6[2];
        pfVar5 = (float *)(iVar12 + 0xc + *(int *)(param_1 + 300));
        *pfVar5 = fStack_28 - *pfVar6;
        pfVar5[1] = fStack_24 - fVar17;
        pfVar5[2] = fStack_14 - fVar1;
        (*(code *)PTR_FUN_104d4da8)();
        iVar4 = *(int *)(param_1 + 300) + iVar12;
        *(float *)(iVar4 + 0xc) =
             *(float *)(*(int *)(param_1 + 300) + 0x1c + iVar12) + *(float *)(iVar4 + 0xc);
        *(float *)(iVar4 + 0x10) = *(float *)(iVar4 + 0x20) + *(float *)(iVar4 + 0x10);
        *(float *)(iVar4 + 0x14) = *(float *)(iVar4 + 0x24) + *(float *)(iVar4 + 0x14);
        (*(code *)PTR_FUN_104d4da8)();
        fVar13 = (float10)0;
      }
      fVar14 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) -
               (float10)*(float *)(iVar12 + 8 + *(int *)(param_1 + 300));
      fVar17 = (float)fVar14;
      if ((float10)*(float *)(param_1 + 0x118) <= fVar14) {
        fVar14 = (float10)*(float *)(param_1 + 0x118);
      }
      fVar15 = (float10)*(float *)(param_1 + 0x118);
      fVar16 = (float10)*(float *)(param_1 + 0xf0);
      if (fVar15 == fVar13) {
        if (fVar15 <= fVar14) {
          fVar16 = (float10)*(float *)(param_1 + 0xf8);
        }
      }
      else {
        fVar16 = (((float10)*(float *)(param_1 + 0xf8) - fVar16) * fVar14) / fVar15 + fVar16;
      }
      FUN_101cd910(iVar12 + *(int *)(param_1 + 300) + 0xc,(float)fVar16,&fStack_28,auStack_2c,
                   &uStack_30);
      if (*(float *)(iVar12 + 4 + *(int *)(param_1 + 300)) - *(float *)(PTR_DAT_104aa844 + 0xc) <=
          0.0) {
        iVar4 = (*(int *)(param_1 + 0x138) - iVar11) + -1;
        if (0 < iVar4) {
          _Dst = (void *)(*(int *)(param_1 + 300) + iVar12);
          _memmove(_Dst,(void *)((int)_Dst + 0x28),iVar4 * 0x28);
        }
        *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + -1;
      }
      else {
        fVar17 = fVar17 / (*(float *)(iVar12 + 4 + *(int *)(param_1 + 300)) -
                          *(float *)(iVar12 + *(int *)(param_1 + 300) + 8));
        fVar1 = *(float *)(param_1 + 0x120);
        if ((NAN(fVar17) || NAN(fVar1)) || fVar17 < fVar1 == (fVar17 == fVar1)) {
          fVar1 = *(float *)(param_1 + 0x120);
          if (fVar1 == 1.0) {
            if (NAN(fVar17) || 1.0 < fVar17 == (fVar17 == 1.0)) {
              fVar17 = 0.0;
            }
            else {
              fVar17 = 1.0;
            }
          }
          else {
            fVar17 = (fVar17 - fVar1) / (1.0 - fVar1);
          }
          fVar17 = 1.0 - fVar17;
        }
        else {
          fVar17 = 1.0;
        }
        uVar18 = uStack_30;
        uVar7 = FUN_10323720(fVar17,uStack_30);
        uVar8 = FUN_10323720(uVar7);
        uVar9 = FUN_10323720(uVar8);
        uVar10 = FUN_10323720(uVar9);
        FUN_101cdcb0(uVar10,uVar9,uVar8,uVar7,fVar17,uVar18);
      }
      iVar11 = iVar11 + -1;
      iVar12 = iVar12 + -0x28;
    } while (-1 < iVar11);
  }
  return;
}



int __thiscall FUN_101ce450(int *param_1,int param_2,undefined4 *param_3)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1024b950((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 0x28);
    _memmove((void *)((int)_Src + 0x28),_Src,iVar2 * 0x28);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    puVar1[2] = param_3[2];
    puVar1[3] = param_3[3];
    puVar1[4] = param_3[4];
    puVar1[5] = param_3[5];
    puVar1[6] = param_3[6];
    puVar1[7] = param_3[7];
    puVar1[8] = param_3[8];
    puVar1[9] = param_3[9];
  }
  return param_2;
}



void __fastcall FUN_101ce500(int param_1)

{
  *(undefined4 *)(param_1 + 0x16c) = 0;
  if (*(int *)(param_1 + 0x168) < 0) {
    *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(param_1 + 0x160);
    return;
  }
  if (*(int *)(param_1 + 0x160) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x160));
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(param_1 + 0x160);
  return;
}



void FUN_101ce560(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105336ff == '\0') {
    DAT_105336ff = '\x01';
    iVar1 = FUN_102e28e0("CHudDamageIndicator");
    local_18 = "MinimumWidth";
    local_14 = "m_flMinimumWidth";
    local_10 = "proportional_float";
    local_c = &DAT_1038bff4;
    local_4 = &LAB_101cd770;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101ce5c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10533700 == '\0') {
    DAT_10533700 = '\x01';
    iVar1 = FUN_102e28e0("CHudDamageIndicator");
    local_18 = "MaximumWidth";
    local_14 = "m_flMaximumWidth";
    local_10 = "proportional_float";
    local_c = &DAT_10386960;
    local_4 = &LAB_10207e40;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101ce620(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10533701 == '\0') {
    DAT_10533701 = '\x01';
    iVar1 = FUN_102e28e0("CHudDamageIndicator");
    local_18 = "MinimumHeight";
    local_14 = "m_flMinimumHeight";
    local_10 = "proportional_float";
    local_c = &DAT_103aed80;
    local_4 = &LAB_10207e60;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101ce680(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10533702 == '\0') {
    DAT_10533702 = '\x01';
    iVar1 = FUN_102e28e0("CHudDamageIndicator");
    local_18 = "MaximumHeight";
    local_14 = "m_flMaximumHeight";
    local_10 = "proportional_float";
    local_c = &DAT_10386960;
    local_4 = &LAB_101cd790;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101ce6e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10533703 == '\0') {
    DAT_10533703 = '\x01';
    iVar1 = FUN_102e28e0("CHudDamageIndicator");
    local_18 = "StartRadius";
    local_14 = "m_flStartRadius";
    local_10 = "proportional_float";
    local_c = &DAT_103a8230;
    local_4 = &LAB_101cd7b0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101ce740(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10533704 == '\0') {
    DAT_10533704 = '\x01';
    iVar1 = FUN_102e28e0("CHudDamageIndicator");
    local_18 = "EndRadius";
    local_14 = "m_flEndRadius";
    local_10 = "proportional_float";
    local_c = &DAT_103a8280;
    local_4 = &LAB_101cd7d0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101ce7a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10533705 == '\0') {
    DAT_10533705 = '\x01';
    iVar1 = FUN_102e28e0("CHudDamageIndicator");
    local_18 = "MaximumDamage";
    local_14 = "m_iMaximumDamage";
    local_10 = "float";
    local_c = &DAT_10386960;
    local_4 = &LAB_101cd7f0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101ce800(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10533706 == '\0') {
    DAT_10533706 = '\x01';
    iVar1 = FUN_102e28e0("CHudDamageIndicator");
    local_18 = "MinimumTime";
    local_14 = "m_flMinimumTime";
    local_10 = "float";
    local_c = &DAT_1038158c;
    local_4 = &LAB_101cd810;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101ce860(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10533707 == '\0') {
    DAT_10533707 = '\x01';
    iVar1 = FUN_102e28e0("CHudDamageIndicator");
    local_18 = "MaximumTime";
    local_14 = "m_flMaximumTime";
    local_10 = "float";
    local_c = &DAT_10389cb8;
    local_4 = &LAB_100deac0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101ce8c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10533708 == '\0') {
    DAT_10533708 = '\x01';
    iVar1 = FUN_102e28e0("CHudDamageIndicator");
    local_18 = "TravelTime";
    local_14 = "m_flTravelTime";
    local_10 = "float";
    local_c = &DAT_103dc67c;
    local_4 = &LAB_100deae0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101ce920(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10533709 == '\0') {
    DAT_10533709 = '\x01';
    iVar1 = FUN_102e28e0("CHudDamageIndicator");
    local_18 = "FadeOutPercentage";
    local_14 = "m_flFadeOutPercentage";
    local_10 = "float";
    local_c = &DAT_103b32c0;
    local_4 = &LAB_100deb00;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101ce980(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1053370a == '\0') {
    DAT_1053370a = '\x01';
    iVar1 = FUN_102e28e0("CHudDamageIndicator");
    local_18 = "Noise";
    local_14 = "m_flNoise";
    local_10 = "float";
    local_c = &DAT_1038c080;
    local_4 = &LAB_100deb20;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_101ce9e0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudDamageIndicator");
  *param_1 = CHudDamageIndicator::vftable;
  param_1[0xd] = CHudDamageIndicator::vftable;
  if (DAT_105336fc == '\0') {
    DAT_105336fc = '\x01';
    iVar1 = FUN_102dc8c0("CHudDamageIndicator");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101cd760;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105336fd == '\0') {
    DAT_105336fd = '\x01';
    iVar1 = FUN_102e28e0("CHudDamageIndicator");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101cd760;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105336fe == '\0') {
    DAT_105336fe = '\x01';
    iVar1 = FUN_102dc900("CHudDamageIndicator");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101cd760;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_101ce560();
  FUN_101ce5c0();
  FUN_101ce620();
  FUN_101ce680();
  FUN_101ce6e0();
  FUN_101ce740();
  FUN_101ce7a0();
  FUN_101ce800();
  FUN_101ce860();
  FUN_101ce8c0();
  FUN_101ce920();
  FUN_101ce980();
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  FUN_10283af0(0,0,1);
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(8);
  FUN_10283a30("VGUI/damageindicator","VGUI textures",1);
  return param_1;
}



void FUN_101ceb50(void)

{
  FUN_101cf1b0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ceb60(void)

{
  if ((_DAT_10533710 & 1) == 0) {
    _DAT_10533710 = _DAT_10533710 | 1;
    DAT_1053370c = FUN_102dc8c0("CHudDamageIndicator");
    return DAT_1053370c;
  }
  return DAT_1053370c;
}



void FUN_101ceb90(void)

{
  FUN_102e28e0("CHudDamageIndicator");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ceba0(void)

{
  if ((_DAT_10533718 & 1) == 0) {
    _DAT_10533718 = _DAT_10533718 | 1;
    DAT_10533714 = FUN_102dc900("CHudDamageIndicator");
    return DAT_10533714;
  }
  return DAT_10533714;
}



void __thiscall FUN_101cebd0(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  uint uVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float unaff_EBP;
  float unaff_ESI;
  uint *puVar11;
  float10 fVar12;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  uint local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  uint local_10;
  
  iVar9 = *(int *)(param_2 + 0x14);
  local_10 = 0xffffffff;
  if (iVar9 < 8) {
    local_28 = *(uint *)(param_2 + 0x10);
    iVar9 = 8 - iVar9;
    puVar1 = *(undefined4 **)(param_2 + 0x18);
    if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_101cec89:
      *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        goto LAB_101cec89;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar7 = *(uint *)(&DAT_10464380 + iVar9 * 4);
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar9;
      local_28 = local_28 | (uVar7 & *(uint *)(param_2 + 0x10)) << ((byte)uVar3 & 0x1f);
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar9 & 0x1f);
    }
    else {
      local_28 = 0;
    }
  }
  else {
    local_28 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar9 + -8;
    if (iVar9 + -8 == 0) {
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
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
  }
  if (*(float *)(param_1 + 0x134) < (float)(int)local_28) {
    local_28 = FUN_10323720();
  }
  iVar9 = *(int *)(param_2 + 0x14);
  if (iVar9 < 0x20) {
    puVar1 = *(undefined4 **)(param_2 + 0x18);
    uVar7 = *(uint *)(param_2 + 0x10);
    iVar9 = 0x20 - iVar9;
    if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_101ced8a:
      *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        goto LAB_101ced8a;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar2 = *(uint *)(&DAT_10464380 + iVar9 * 4);
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar9;
      uVar7 = uVar7 | (uVar2 & *(uint *)(param_2 + 0x10)) << ((byte)uVar3 & 0x1f);
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar9 & 0x1f);
      goto LAB_101cee58;
    }
    uVar7 = 0;
LAB_101ced9c:
    local_10 = ((int)uVar7 >> 0xb) << 0xc | uVar7 & 0x7ff;
    if ((local_10 == 0xffffffff) ||
       (*(float *)((int)(PTR_DAT_104aad70 + (uVar7 & 0x7ff) * 0x10 + 4) + 4) !=
        (float)((int)uVar7 >> 0xb & 0xfffffU))) goto LAB_101cedb9;
    fVar10 = *(float *)(PTR_DAT_104aad70 + (uVar7 & 0x7ff) * 0x10 + 4);
    if (fVar10 != 0.0) {
      FUN_1017ec00(&local_34);
      local_40 = local_34;
      local_3c = local_30;
      local_38 = local_2c;
      goto LAB_101cedd8;
    }
  }
  else {
    uVar7 = *(uint *)(param_2 + 0x10);
    *(int *)(param_2 + 0x14) = iVar9 + -0x20;
    if (iVar9 + -0x20 == 0) {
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
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
LAB_101cee58:
    if (uVar7 != 0x1fffff) goto LAB_101ced9c;
    local_10 = 0xffffffff;
LAB_101cedb9:
    fVar10 = 0.0;
  }
  pfVar6 = (float *)FUN_101645f0();
  local_40 = *pfVar6;
  local_3c = pfVar6[1];
  local_38 = pfVar6[2];
LAB_101cedd8:
  local_38 = local_38 + 20.0;
  local_20 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  fVar8 = *(float *)(param_1 + 0x134);
  local_24 = *(float *)(param_1 + 0x13c);
  if (fVar8 == 0.0) {
    if (fVar8 <= (float)(int)local_28) {
      local_24 = *(float *)(param_1 + 0x144);
    }
  }
  else {
    local_24 = ((*(float *)(param_1 + 0x144) - local_24) * (float)(int)local_28) / fVar8 + local_24;
  }
  local_24 = local_24 + *(float *)(PTR_DAT_104aa844 + 0xc);
  if (((local_40 == DAT_1056cff0) && (local_3c == DAT_1056cff4)) && (local_38 == DAT_1056cff8)) {
    pfVar6 = (float *)FUN_101645f0();
    local_40 = *pfVar6;
    local_3c = pfVar6[1];
    local_38 = pfVar6[2];
  }
  pfVar6 = (float *)FUN_101645f0();
  local_1c = local_40 - *pfVar6;
  local_18 = local_3c - pfVar6[1];
  local_14 = local_38 - pfVar6[2];
  (*(code *)PTR_FUN_104d4da8)();
  fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                              (-*(float *)(param_1 + 0x15c),*(undefined4 *)(param_1 + 0x15c));
  local_3c = (float)fVar12;
  fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                              (-*(float *)(param_1 + 0x15c),*(undefined4 *)(param_1 + 0x15c));
  local_40 = (float)fVar12;
  fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                              (-*(float *)(param_1 + 0x15c),*(undefined4 *)(param_1 + 0x15c));
  local_1c = (float)fVar12;
  local_34 = unaff_ESI + local_34;
  local_30 = unaff_EBP + local_30;
  local_2c = (float)(fVar12 + (float10)local_2c);
  (*(code *)PTR_FUN_104d4da8)();
  if (fVar10 != 0.0) {
    iVar9 = 0;
    if (0 < *(int *)(param_1 + 0x16c)) {
      puVar11 = (uint *)(*(int *)(param_1 + 0x160) + 0x18);
      do {
        uVar7 = *puVar11;
        if (uVar7 == 0xffffffff) {
LAB_101cf053:
          fVar8 = 0.0;
        }
        else {
          fVar10 = local_14;
          if (*(float *)((int)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4) + 4) !=
              (float)(uVar7 >> 0xc)) goto LAB_101cf053;
          fVar8 = *(float *)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4);
        }
        if (fVar10 == fVar8) {
          iVar9 = iVar9 * 0x28;
          *(undefined4 *)(*(int *)(param_1 + 0x160) + 8 + iVar9) =
               *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
          iVar4 = *(int *)(param_1 + 0x160);
          if ((int)local_40 < *(int *)(iVar9 + iVar4)) {
            local_40 = *(float *)(iVar9 + iVar4);
          }
          *(float *)(iVar9 + iVar4) = local_40;
          fVar5 = (float)*(int *)(*(int *)(param_1 + 0x160) + iVar9);
          fVar10 = *(float *)(param_1 + 0x134);
          fVar8 = *(float *)(param_1 + 0x13c);
          if (fVar10 == 0.0) {
            if (fVar10 <= fVar5) {
              fVar8 = *(float *)(param_1 + 0x144);
            }
          }
          else {
            fVar8 = ((*(float *)(param_1 + 0x144) - fVar8) * fVar5) / fVar10 + fVar8;
          }
          *(float *)(*(int *)(param_1 + 0x160) + 4 + iVar9) =
               fVar8 + *(float *)(PTR_DAT_104aa844 + 0xc);
          pfVar6 = (float *)(*(int *)(param_1 + 0x160) + 0xc + iVar9);
          *pfVar6 = local_34;
          pfVar6[1] = local_30;
          pfVar6[2] = local_2c;
          return;
        }
        iVar9 = iVar9 + 1;
        puVar11 = puVar11 + 10;
      } while (iVar9 < *(int *)(param_1 + 0x16c));
    }
  }
  FUN_101ce450(*(undefined4 *)(param_1 + 0x16c),&local_40);
  return;
}



undefined4 __thiscall FUN_101cf1b0(undefined4 param_1,byte param_2)

{
  FUN_10283770();
  FUN_101499e0();
  FUN_102da780();
  FUN_100e32c0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __fastcall FUN_101cf200(int *param_1)

{
  FUN_1015a7b0("Damage",&LAB_101cf180);
                    // WARNING: Could not recover jumptable at 0x101cf220. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x20))();
  return;
}



void FUN_101cf230(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = FUN_10001310(0xe4);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = iVar3;
      uVar2 = (**(code **)(*DAT_104f31bc + 4))(2,iVar3);
      uVar2 = FUN_101c10b0(uVar2,iVar1);
    }
    (&DAT_105337a4)[iVar3] = uVar2;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  return;
}



void FUN_101cf280(void)

{
  int *piVar1;
  
  piVar1 = &DAT_105337a4;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x78))(1);
    }
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0x105337ac);
  return;
}



void FUN_101cf2b0(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
                    // WARNING: Could not recover jumptable at 0x101cf2cd. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)**(undefined4 **)(&DAT_105337a4)[iVar1])();
  return;
}



void FUN_101cf2d0(int *param_1)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = &DAT_105337a4;
  do {
    iVar2 = param_1[3];
    uVar3 = *puVar5;
    if (param_1[1] < iVar2 + 1) {
      FUN_10227a50((iVar2 - param_1[1]) + 1);
    }
    param_1[3] = param_1[3] + 1;
    iVar4 = (param_1[3] - iVar2) + -1;
    param_1[4] = *param_1;
    if (0 < iVar4) {
      _Src = (void *)(*param_1 + iVar2 * 4);
      _memmove((void *)((int)_Src + 4),_Src,iVar4 * 4);
    }
    puVar1 = (undefined4 *)(*param_1 + iVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uVar3;
    }
    puVar5 = puVar5 + 1;
  } while ((int)puVar5 < 0x105337ac);
  return;
}



undefined ** FUN_101cf350(void)

{
  return &PTR_LAB_104babfc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101cf360(void)

{
  if ((_DAT_10533918 & 1) == 0) {
    _DAT_10533918 = _DAT_10533918 | 1;
    FUN_100c78d0(&DAT_105337b0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_105337ec,"baseclass",0,0,PTR_DAT_104c2630,&LAB_100c7870);
    FUN_10144f50(&DAT_10533828,"m_bRedraw",0xb48,1);
    FUN_10144f50(&DAT_10533864,"m_bPinPulled",0xb49,1);
    FUN_100c7640(&DAT_105338a0,"m_fThrowTime",0xb4c,4,0,FUN_100c77d0);
    FUN_10144f50(&DAT_105338dc,"m_isGoingToRoll",0xb50,1);
  }
  FUN_100c7610(&DAT_105337ec,5,"DT_BaseCSGrenade");
  return 1;
}



undefined * FUN_101cf430(void)

{
  return &DAT_104babe4;
}



undefined4 FUN_101cf440(undefined4 param_1)

{
  switch(param_1) {
  default:
    return 0x5da;
  case 6:
  case 10:
  case 0xc:
  case 0x2d:
    return 0x5dc;
  }
}



undefined4 FUN_101cf4b0(undefined4 param_1)

{
  switch(param_1) {
  default:
    return 0x5db;
  case 6:
  case 10:
  case 0xc:
  case 0x2d:
    return 0x5dd;
  }
}



int __thiscall FUN_101cf520(int param_1,int param_2)

{
  if ((*(char *)(param_1 + 0xb49) != '\0') || (0.0 < *(float *)(param_1 + 0xb4c))) {
    if (param_2 < 0x428) {
      if (param_2 == 0x427) {
        return 0x5e0;
      }
      switch(param_2) {
      case 1:
switchD_101cf559_caseD_1:
        return 0x5de;
      case 6:
switchD_101cf559_caseD_6:
        return 0x5e2;
      case 10:
switchD_101cf559_caseD_a:
        return 0x5e1;
      case 0xc:
        return 0x5e3;
      case 0x1d:
        goto switchD_101cf559_caseD_1d;
      case 0x2d:
        return 0x5df;
      }
    }
    else {
      switch(param_2) {
      case 0x429:
        return 0x5e4;
      case 0x42a:
        return 0x5e5;
      case 0x42b:
        goto switchD_101cf61d_caseD_42b;
      case 0x42c:
        goto switchD_101cf559_caseD_1;
      case 0x42d:
        goto switchD_101cf559_caseD_6;
      case 0x42e:
        goto switchD_101cf559_caseD_a;
      }
    }
  }
  if (0x427 < param_2) {
    switch(param_2) {
    case 0x429:
      return 0x5d8;
    case 0x42a:
      return 0x5d9;
    case 0x42b:
switchD_101cf61d_caseD_42b:
      return 0x5b4;
    case 0x42c:
switchD_101cf5db_caseD_1:
      return 0x5d1;
    case 0x42d:
      goto switchD_101cf5db_caseD_6;
    case 0x42e:
      goto switchD_101cf5db_caseD_a;
    default:
      goto switchD_101cf5db_caseD_2;
    }
  }
  if (param_2 == 0x427) {
    return 0x5d3;
  }
  switch(param_2) {
  case 1:
    goto switchD_101cf5db_caseD_1;
  default:
switchD_101cf5db_caseD_2:
    return param_2;
  case 6:
switchD_101cf5db_caseD_6:
    return 0x5d5;
  case 10:
switchD_101cf5db_caseD_a:
    return 0x5d4;
  case 0xc:
    return 0x5d6;
  case 0x1d:
switchD_101cf559_caseD_1d:
    return 0x434;
  case 0x2d:
    return 0x5d2;
  }
}



// WARNING: Removing unreachable block (ram,0x101cf774)
// WARNING: Removing unreachable block (ram,0x101cf750)
// WARNING: Removing unreachable block (ram,0x101cf7ae)

undefined4 * __fastcall FUN_101cf710(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_1023e8f0();
  *param_1 = C_BaseCSGrenade::vftable;
  param_1[1] = C_BaseCSGrenade::vftable;
  param_1[2] = C_BaseCSGrenade::vftable;
  param_1[3] = C_BaseCSGrenade::vftable;
  param_1[0x132] = C_BaseCSGrenade::vftable;
  if (*(char *)(param_1 + 0x2d2) != '\0') {
    *(undefined1 *)(param_1 + 0x2d2) = 0;
  }
  if (*(char *)((int)param_1 + 0xb49) != '\0') {
    *(undefined1 *)((int)param_1 + 0xb49) = 0;
  }
  local_4 = (undefined4 *)0x0;
  FUN_10013060(&local_4);
  if (*(char *)(param_1 + 0x2d4) != '\0') {
    *(undefined1 *)(param_1 + 0x2d4) = 0;
  }
  return param_1;
}



undefined4 FUN_101cf7d0(void)

{
  return 0x5aa;
}



void __fastcall FUN_101cf7e0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x101cf7e8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x570))();
  return;
}



ushort __fastcall FUN_101cf7f0(int param_1)

{
  float fVar1;
  ushort in_AX;
  ushort uVar2;
  
  if (((*(char *)(param_1 + 0xb48) == '\0') && (*(char *)(param_1 + 0xb49) == '\0')) &&
     (*(char *)(param_1 + 0xb50) == '\0')) {
    fVar1 = *(float *)(param_1 + 0xb4c);
    in_AX = (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
    if (0.0 >= fVar1) {
      uVar2 = FUN_1020fa20();
      return uVar2;
    }
  }
  return in_AX & 0xff00;
}



// WARNING: Removing unreachable block (ram,0x101cf86a)
// WARNING: Removing unreachable block (ram,0x101cf846)
// WARNING: Removing unreachable block (ram,0x101cf8a4)

void __fastcall FUN_101cf830(int param_1)

{
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0xb48) != '\0') {
    *(undefined1 *)(param_1 + 0xb48) = 0;
  }
  if (*(char *)(param_1 + 0xb49) != '\0') {
    *(undefined1 *)(param_1 + 0xb49) = 0;
  }
  local_4 = 0;
  FUN_10013060(&local_4);
  if (*(char *)(param_1 + 0xb50) != '\0') {
    *(undefined1 *)(param_1 + 0xb50) = 0;
  }
  FUN_1023fa90();
  return;
}



// WARNING: Removing unreachable block (ram,0x101cf90a)
// WARNING: Removing unreachable block (ram,0x101cf8e6)
// WARNING: Removing unreachable block (ram,0x101cf944)

void __thiscall FUN_101cf8d0(int param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0xb48) != '\0') {
    *(undefined1 *)(param_1 + 0xb48) = 0;
  }
  if (*(char *)(param_1 + 0xb49) != '\0') {
    *(undefined1 *)(param_1 + 0xb49) = 0;
  }
  local_4 = 0;
  FUN_10013060(&local_4);
  if (*(char *)(param_1 + 0xb50) != '\0') {
    *(undefined1 *)(param_1 + 0xb50) = 0;
  }
  FUN_1023d160(param_2);
  return;
}



void __fastcall FUN_101cf970(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EBX;
  undefined1 auStack_a [10];
  
  if (((((char)param_1[0x2d2] == '\0') && (*(char *)((int)param_1 + 0xb49) == '\0')) &&
      ((char)param_1[0x2d4] == '\0')) && ((float)param_1[0x2d3] <= 0.0)) {
    uVar2 = FUN_1023d090();
    piVar3 = (int *)FUN_101bbdb0(uVar2);
    if (((piVar3 != (int *)0x0) && (iVar4 = FUN_100112c0(param_1[0x209]), 0 < iVar4)) &&
       ((cVar1 = (**(code **)(*piVar3 + 0x4f8))(), cVar1 != '\0' &&
        (cVar1 = FUN_1023f6d0(), cVar1 == '\0')))) {
      (**(code **)(*param_1 + 0x35c))(0xba);
      FUN_1023bef0(auStack_a + -3);
      FUN_1023bef0(auStack_a + -3);
      FUN_1023bef0(auStack_a + -3);
      (**(code **)(*piVar3 + 0x4ec))(0x1d,0);
      FUN_100120e0(DAT_105831c8);
      (**(code **)(*param_1 + 0x370))(*(float *)(PTR_DAT_104aa844 + 0xc) + 0.5);
      FUN_10013060(auStack_a + -0xe);
                    // WARNING: Could not recover jumptable at 0x101cfac8. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*unaff_EBX + 0x68))();
      return;
    }
  }
  return;
}



undefined4 __fastcall FUN_101cfae0(int *param_1)

{
  int iVar1;
  float10 fVar2;
  undefined1 auStack_2 [2];
  
  if ((((char)param_1[0x2d2] != '\0') &&
      ((float)param_1[0x1f8] <= *(float *)(PTR_DAT_104aa844 + 0xc))) &&
     ((float)param_1[0x1f9] <= *(float *)(PTR_DAT_104aa844 + 0xc))) {
    (**(code **)(*param_1 + 0x35c))(0x222);
    FUN_10012b10();
    FUN_10013060(auStack_2 + -6);
    FUN_10012b10();
    FUN_10013060(auStack_2 + -6);
    iVar1 = *param_1;
    fVar2 = (float10)FUN_10012b10();
    (**(code **)(iVar1 + 0x370))((float)(fVar2 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc)));
  }
  return 1;
}



void __fastcall FUN_101cfba0(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint3 unaff_EDI;
  undefined1 uStack_a;
  undefined1 local_9 [9];
  
  piVar1 = (int *)FUN_1023d090();
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_1005b060(), iVar2 != 0)) {
    if (((float)param_1[0x1f8] <= *(float *)(PTR_DAT_104aa844 + 0xc)) &&
       ((*(char *)((int)param_1 + 0xb49) != '\0' && ((piVar1[0x401] & 0x801U) == 0)))) {
      (**(code **)(*piVar1 + 0x4ec))(0x1f,0);
      (**(code **)(*param_1 + 0x62c))();
      FUN_100120e0(DAT_105831c8);
      FUN_1023bef0(local_9 + -8);
      (**(code **)(*param_1 + 0x35c))(0xb9);
      (**(code **)(*param_1 + 0x370))(*(float *)(PTR_DAT_104aa844 + 0xc) + 1.3);
      FUN_10013060(local_9 + -0xf);
                    // WARNING: Could not recover jumptable at 0x101cfcac. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)(uint)unaff_EDI + 0x68))();
      return;
    }
    if (((*(char *)((int)param_1 + 0xb49) == '\0') ||
        ((float)param_1[0x1f8] <= *(float *)(PTR_DAT_104aa844 + 0xc))) ||
       (*(char *)((int)param_1 + 0xb4a) != '\0')) {
      if ((0.0 < (float)param_1[0x2d3]) &&
         ((float)param_1[0x2d3] < *(float *)(PTR_DAT_104aa844 + 0xc))) {
                    // WARNING: Could not recover jumptable at 0x101cfd1a. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_1 + 0x630))();
        return;
      }
      if ((char)param_1[0x2d2] == '\0') {
        FUN_102406a0();
        return;
      }
    }
    else {
      local_9[0] = 1;
      FUN_1023bef0(local_9);
    }
  }
  return;
}



void __fastcall FUN_101cfd40(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  if (*(byte *)(param_1 + 0xb48) == 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if ((int)(*(byte *)(param_1 + 0xb48) - 1) < 1) {
      iVar1 = -1;
    }
  }
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0xb48) = 1;
  }
  local_4 = 0;
  FUN_10013060(&local_4);
  return;
}



void FUN_101cfd80(void)

{
  float local_4;
  
  local_4 = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.2;
  FUN_10013060(&local_4);
  return;
}



int FUN_101cfe10(undefined4 param_1,int param_2)

{
  switch(param_1) {
  case 9:
    return (-(uint)(param_2 != 1) & 3) + 0x5ae;
  case 10:
    return (-(uint)(param_2 != 1) & 3) + 0x5af;
  case 0xb:
    return (-(uint)(param_2 != 1) & 3) + 0x5b0;
  case 0xc:
    return (param_2 != 1) + 0x5b5;
  default:
    return 0x5a9;
  }
}



undefined * FUN_101cfe90(uint param_1)

{
  if (param_1 < 0x16) {
    return (&PTR_DAT_104bad70)[param_1];
  }
  return (undefined *)0x0;
}



undefined4 FUN_101cfeb0(int param_1)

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



byte FUN_101cfef0(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = 0x17;
  bVar4 = true;
  pcVar2 = "AMMO_TYPE_ASSAULTRIFLE";
  pcVar3 = param_1;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (!bVar4) {
    iVar1 = 0x17;
    bVar4 = true;
    pcVar2 = "AMMO_TYPE_HUNTINGRIFLE";
    pcVar3 = param_1;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (!bVar4) {
      bVar4 = true;
      pcVar2 = "?AMMO_TYPE_BUCKSHOT";
      iVar1 = 0x13;
      do {
        pcVar2 = pcVar2 + 1;
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pcVar2 == *param_1;
        param_1 = param_1 + 1;
      } while (bVar4);
      return !bVar4 - 1U & 2;
    }
  }
  return 3;
}



undefined ** FUN_101cff40(void)

{
  return &PTR_LAB_104bae40;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101cff50(void)

{
  if ((_DAT_10533bf4 & 1) == 0) {
    _DAT_10533bf4 = _DAT_10533bf4 | 1;
    FUN_100c78d0(&DAT_10533b40,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10533b7c,"baseclass",0,0,PTR_DAT_104a38f8,&LAB_100c7870);
    FUN_100c78d0(&DAT_10533bb8,"m_iExtraPrimaryAmmo",0x8a0,4,0,0);
  }
  FUN_100c7610(&DAT_10533b7c,2,"DT_WeaponCSBase");
  return 1;
}



undefined * FUN_101cffd0(void)

{
  return &DAT_104bae28;
}



void __fastcall FUN_101cffe0(undefined4 *param_1)

{
  *param_1 = C_WeaponCSBase::vftable;
  param_1[1] = C_WeaponCSBase::vftable;
  param_1[2] = C_WeaponCSBase::vftable;
  param_1[3] = C_WeaponCSBase::vftable;
  param_1[0x132] = C_WeaponCSBase::vftable;
  FUN_10014f20();
  return;
}



undefined4 FUN_101d0010(undefined4 param_1)

{
  return param_1;
}



undefined4 FUN_101d0020(void)

{
  return 0x5a8;
}



undefined4 __thiscall thunk_FUN_10012ed0(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  
  piVar3 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  uVar1 = param_1[0x1f6];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    cVar4 = (**(code **)(*piVar2 + 0x218))();
    if (cVar4 != '\0') {
      cVar4 = (**(code **)(*piVar2 + 0x214))();
      if (cVar4 != '\0') {
        iVar5 = FUN_1005b060(param_1[0x1f7]);
        if (iVar5 != 0) {
          uVar6 = FUN_100408f0();
          thunk_FUN_10047a90(uVar6);
        }
      }
    }
  }
  iVar5 = FUN_100348c0(param_2);
  if (iVar5 == -1) {
    (**(code **)(*piVar3 + 0x68))();
    return 0;
  }
  param_1[0x203] = param_2;
  param_1[0x202] = iVar5;
  iVar5 = FUN_10034740(param_1[0x1ce],iVar5,0);
  if (param_2 != 0xb2) {
    cVar4 = (**(code **)(*param_1 + 0x3a0))();
    if ((cVar4 != '\0') && (iVar5 != param_1[0x202])) {
      param_1[0x201] = 2;
      FUN_10034430(iVar5);
      (**(code **)(*param_1 + 0x360))(iVar5);
      goto LAB_1001300d;
    }
  }
  param_1[0x201] = param_1[0x203];
  FUN_10034430(param_1[0x202]);
  (**(code **)(*param_1 + 0x360))(param_1[0x202]);
  param_1[0x13e] = 0x3f800000;
LAB_1001300d:
  FUN_10034650();
  FUN_1002fed0(0);
  iVar5 = *param_1;
  param_1[0x18] = *(int *)(PTR_DAT_104aa844 + 0xc);
  fVar7 = (float10)FUN_10012b10();
  (**(code **)(iVar5 + 0x370))((float)(fVar7 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc)));
  (**(code **)(*piVar3 + 0x68))();
  return 1;
}



int FUN_101d0040(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_100121a0(0,&C_BaseCombatCharacter::RTTI_Type_Descriptor,
                       &C_CSPlayer::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_100117b0(0);
    return iVar2;
  }
  iVar2 = FUN_10011790();
  return iVar2 + 0xa6;
}



void FUN_101d0080(void)

{
  FUN_100132b0();
  FUN_1014c910("Default.ClipEmpty_Pistol");
  FUN_1014c910("Default.ClipEmpty_Rifle");
  FUN_1014c910("Default.Zoom");
  FUN_100989d0("CS_MuzzleFlash_X");
  FUN_100989d0("CS_MuzzleFlash");
  FUN_100989d0("gunshotsplash");
  return;
}



void FUN_101d00d0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100121a0(0,&C_BaseCombatCharacter::RTTI_Type_Descriptor,
                       &C_CSPlayer::RTTI_Type_Descriptor,0);
  ___RTDynamicCast(uVar1);
  return;
}



bool __fastcall FUN_101d00f0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x330))();
  return cVar1 != '\0';
}



undefined4 FUN_101d0100(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_100121a0(0,&C_BaseCombatCharacter::RTTI_Type_Descriptor,
                       &C_CSPlayer::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_100147f0(param_1);
  return uVar1;
}



void __fastcall FUN_101d0140(int param_1)

{
  *(undefined4 *)(param_1 + 0x888) = 0x50;
  FUN_100126e0();
  return;
}



void thunk_FUN_102d0a60(void)

{
  return;
}



uint __thiscall FUN_101d0160(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int *in_EAX;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
LAB_101d016c:
    return (uint)in_EAX & 0xffffff00;
  }
  iVar3 = FUN_10011790();
  if (*(int *)(iVar3 + 0x664) != 0) {
    in_EAX = (int *)(**(code **)(*param_2 + 0x128))();
    if (in_EAX == (int *)0x3) goto LAB_101d016c;
  }
  in_EAX = *(int **)(param_1 + 0x8a8);
  if ((in_EAX != (int *)0x0) && (param_2 == in_EAX)) {
    fVar1 = *(float *)(param_1 + 0x8a4);
    fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
    in_EAX = (int *)CONCAT22((short)((uint)PTR_DAT_104aa844 >> 0x10),
                             (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) goto LAB_101d016c;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



void __thiscall FUN_101d01c0(int *param_1,int *param_2)

{
  char cVar1;
  
  if (param_2 != (int *)0x0) {
    cVar1 = (**(code **)(*param_2 + 0x214))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x554))(param_2);
      if (cVar1 != '\0') {
        FUN_102d0a60(param_2);
      }
    }
  }
  return;
}



void FUN_101d0200(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = "CHudCrosshair";
  FUN_100e1720("CHudCrosshair");
  iVar1 = FUN_100e1ff0(pcVar2);
  if (iVar1 == 0) {
    return;
  }
  FUN_100f13b0();
  return;
}



void __thiscall FUN_101d0220(int param_1,undefined4 param_2)

{
  char cVar1;
  
  FUN_1003fc00(param_2);
  cVar1 = FUN_10040f70();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)(param_1 + -8) + 0x1e4))();
    if (cVar1 == '\0') {
      FUN_10046880();
    }
  }
  return;
}



uint __fastcall FUN_101d0260(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x510))();
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_100121a0(0,&C_BaseCombatCharacter::RTTI_Type_Descriptor,
                         &C_CSPlayer::RTTI_Type_Descriptor,0);
    piVar3 = (int *)___RTDynamicCast(uVar2);
    if (piVar3 == (int *)0x0) {
LAB_101d02d4:
      uVar1 = FUN_1003fd10();
      return uVar1;
    }
    uVar1 = (**(code **)(*piVar3 + 0x128))();
    if (uVar1 != 3) {
      uVar1 = (**(code **)(*(int *)piVar3[0x516] + 0x24))();
      if ((char)uVar1 == '\0') {
        uVar1 = (**(code **)(*(int *)piVar3[0x516] + 8))();
        if ((char)uVar1 == '\0') goto LAB_101d02d4;
      }
    }
  }
  return uVar1 & 0xffffff00;
}



undefined4 FUN_101d02e0(void)

{
  int iVar1;
  
  iVar1 = FUN_10011790();
  return *(undefined4 *)(iVar1 + 0x7e0);
}



void __fastcall FUN_101d02f0(int param_1)

{
  (**(code **)(*(int *)(param_1 + 4) + 0x90))("muzzle_flash");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101d0310(int *param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float fVar1;
  float local_18;
  float fStack_14;
  float fStack_10;
  undefined1 local_c [12];
  
  FUN_102bbd80(param_4,&local_18,local_c,0);
  (**(code **)(*param_1 + 0x450))();
  fVar1 = _DAT_1053393c * 0.4;
  *param_3 = local_18 * fVar1 + *param_3;
  param_3[1] = fVar1 * fStack_14 + param_3[1];
  param_3[2] = fVar1 * fStack_10 + param_3[2];
  param_3[2] = _DAT_1053393c * 0.1 + param_3[2];
  param_4[2] = _DAT_1053393c * 0.5 + param_4[2];
  *param_4 = *param_4 - _DAT_1053393c * 0.4;
  param_4[1] = param_4[1] - _DAT_10533938 * 0.3;
  return;
}



void __thiscall FUN_101d03c0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x580))(param_1[0x20b],param_1[0x228],0);
  FUN_1023d260(param_2,uVar1);
  return;
}



void __thiscall FUN_101d03f0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x580))(param_1[0x20b],param_1[0x228]);
  FUN_101d3810(param_2,uVar1);
  return;
}



undefined4 * __thiscall FUN_101d0420(undefined4 *param_1,byte param_2)

{
  *param_1 = C_WeaponCSBase::vftable;
  param_1[1] = C_WeaponCSBase::vftable;
  param_1[2] = C_WeaponCSBase::vftable;
  param_1[3] = C_WeaponCSBase::vftable;
  param_1[0x132] = C_WeaponCSBase::vftable;
  FUN_10014f20();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



uint __fastcall FUN_101d0470(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined **appuStack_20 [8];
  
  uVar1 = (**(code **)(*param_1 + 0x28))();
  FUN_10190df0();
  appuStack_20[0] = CPASFilter::vftable;
  FUN_10191190(uVar1);
  appuStack_20[0] = CPASAttenuationFilter::vftable;
  FUN_10190e70();
  iVar2 = FUN_10011790();
  if (*(int *)(iVar2 + 0x664) == 1) {
    uVar1 = (**(code **)(param_1[2] + 0x24))("Default.ClipEmpty_Pistol");
  }
  else {
    uVar1 = (**(code **)(param_1[2] + 0x24))("Default.ClipEmpty_Rifle",0,0,0);
  }
  FUN_1014d820(appuStack_20,uVar1);
  uVar3 = FUN_10190e20();
  return uVar3 & 0xffffff00;
}



float10 FUN_101d0510(void)

{
  int iVar1;
  
  iVar1 = FUN_10011790();
  return (float10)*(float *)(iVar1 + 0x660);
}



bool FUN_101d0520(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_100121a0(0,&C_BaseCombatCharacter::RTTI_Type_Descriptor,
                       &C_CSPlayer::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  return iVar2 != 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101d0550(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if ((_DAT_105111bc & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_105111c4) == 0) {
                    // WARNING: Could not recover jumptable at 0x101d058b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x58c))();
    return;
  }
  piVar3 = (int *)FUN_100579a0();
  if (piVar3 == (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x101d05a5. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x58c))();
    return;
  }
  cVar1 = (**(code **)(*piVar3 + 0x4f8))();
  if (cVar1 == '\0') {
                    // WARNING: Could not recover jumptable at 0x101d05c3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x58c))();
    return;
  }
  cVar1 = FUN_10057fc0();
  if (cVar1 != '\0') {
                    // WARNING: Could not recover jumptable at 0x101d05dc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x58c))();
    return;
  }
  cVar1 = (**(code **)(*piVar3 + 0x39c))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x550))();
    if (cVar1 == '\0') {
      iVar2 = FUN_102174a0();
      if (iVar2 != 0) {
        FUN_10217630(3);
      }
      return;
    }
  }
                    // WARNING: Could not recover jumptable at 0x101d061f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x58c))();
  return;
}



bool FUN_101d0630(void)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_100121a0();
  cVar1 = FUN_10058260(uVar2);
  return cVar1 != '\0';
}



undefined4 __thiscall
FUN_101d0650(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined1 local_60 [48];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  if (param_5 != 0x1389) {
    return 0;
  }
  piVar2 = (int *)FUN_100121a0();
  if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) {
    fVar5 = (float10)(**(code **)(*piVar2 + 0x44c))();
    iVar3 = FUN_10019700();
    if (((float)fVar5 < (float)iVar3) && (cVar1 = (**(code **)(*param_1 + 0x5a8))(), cVar1 != '\0'))
    {
      return 1;
    }
  }
  FUN_100155b0();
  uStack_30 = 0;
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 8))();
  uStack_2c = *puVar4;
  uStack_1c = 1;
  iVar3 = FUN_10011790();
  uStack_28 = *(undefined4 *)(iVar3 + 0x7e4);
  iVar3 = (**(code **)(*param_1 + 0x5ac))();
  if (iVar3 != -1) {
    if (iVar3 != 1) {
      FUN_1019e320("CS_MuzzleFlash",local_60);
      return 1;
    }
    FUN_1019e320("CS_MuzzleFlash_X",local_60);
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_101d0750(void)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar13;
  float10 extraout_ST1;
  float fStack_8;
  
  piVar5 = (int *)FUN_100121a0();
  if ((piVar5 == (int *)0x0) || (cVar4 = (**(code **)(*piVar5 + 0x214))(), cVar4 == '\0')) {
    piVar5 = (int *)0x0;
  }
  if ((*(float *)(PTR_DAT_104aa844 + 0x10) != 0.0) && (piVar5 != (int *)0x0)) {
    iVar6 = 0;
    if ((_DAT_105339ec & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (0.0 < *(float *)(iVar6 * 0x10 + 0x2c + DAT_105339f4)) {
      iVar6 = 0;
      if ((_DAT_10533adc & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (0.0 < *(float *)(iVar6 * 0x10 + 0x2c + DAT_10533ae4)) {
        iVar6 = 0;
        if ((_DAT_10533adc & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10533ae4);
        if (NAN(fVar1) || 1.0 < fVar1 == (fVar1 == 1.0)) {
          fVar9 = (float10)FUN_1000cc60();
          puVar3 = PTR_DAT_104aa844;
          fStack_8 = (float)fVar9;
          fVar10 = (float10)320.0;
          fVar13 = ((float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)_DAT_10533c00) * fVar10;
          fVar12 = (float10)0;
          if (fVar13 < fVar12) {
            fVar13 = fVar12;
          }
          fVar11 = (float10)_DAT_10533bfc + fVar13;
          if (fVar9 <= fVar11) {
            fVar13 = (float10)_DAT_10533bfc - fVar13;
            if (fVar9 < fVar13) {
              fStack_8 = (float)fVar13;
              fVar9 = fVar13;
            }
          }
          else {
            fStack_8 = (float)fVar11;
            fVar9 = fVar11;
          }
          if (fVar9 <= fVar10) {
            fVar13 = (float10)-320.0;
            if (fVar9 < fVar13) {
              fStack_8 = (float)fVar13;
              fVar9 = fVar13;
            }
          }
          else {
            fStack_8 = (float)fVar10;
            fVar9 = fVar10;
          }
          _DAT_10533bfc = (float)fVar9;
          fVar12 = (float10)FUN_1002f740((float)fVar9,(float)fVar12,(float)fVar10,(float)fVar12,
                                         0x3f800000);
          _DAT_10533bf8 =
               (float)(((float10)*(float *)(puVar3 + 0xc) - (float10)_DAT_10533c00) * fVar12 +
                      (float10)_DAT_10533bf8);
          _DAT_10533c00 = *(float *)(puVar3 + 0xc);
          if ((_DAT_105339ec & 0x200) != 0) {
            (**(code **)(*DAT_10580c6c + 0x48))();
          }
          iVar6 = 0;
          if ((_DAT_105339ec & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          iVar7 = FUN_10323720();
          iVar8 = 0;
          fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_105339f4);
          if ((_DAT_105339ec & 0x200) != 0) {
            iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fVar1 = (float)(extraout_ST0 - (float10)iVar7 * (float10)fVar1) /
                  *(float *)(iVar8 * 0x10 + 0x2c + DAT_105339f4);
          iVar6 = 0;
          if ((_DAT_10533adc & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(float *)(iVar6 * 0x10 + 0x2c + DAT_10533ae4) <= fVar1) {
            iVar6 = 0;
            if ((_DAT_10533adc & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar2 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10533ae4);
            iVar6 = 0;
            if ((_DAT_10533adc & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar12 = (float10)3.141592653589793 +
                     (((float10)fVar1 - (float10)fVar2) * (float10)3.141592653589793) /
                     ((float10)1 - (float10)*(float *)(iVar6 * 0x10 + 0x2c + DAT_10533ae4));
          }
          else {
            iVar6 = 0;
            if ((_DAT_10533adc & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar12 = ((float10)fVar1 * (float10)3.141592653589793) /
                     (float10)*(float *)(iVar6 * 0x10 + 0x2c + DAT_10533ae4);
          }
          fVar12 = (float10)fsin(fVar12);
          fVar12 = (fVar12 * (float10)0.7 + (float10)0.3) * (float10)fStack_8 * (float10)0.005;
          _DAT_1053393c = (float)fVar12;
          if (fVar12 <= (float10)4.0) {
            if (fVar12 < (float10)-7.0) {
              _DAT_1053393c = (float)(float10)-7.0;
            }
          }
          else {
            _DAT_1053393c = (float)(float10)4.0;
          }
          if ((_DAT_105339ec & 0x200) != 0) {
            (**(code **)(*DAT_10580c6c + 0x48))();
          }
          iVar6 = 0;
          if ((_DAT_105339ec & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          iVar7 = FUN_10323720();
          iVar8 = 0;
          fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_105339f4);
          fVar12 = extraout_ST0_00;
          if ((_DAT_105339ec & 0x200) != 0) {
            iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
            fVar12 = (float10)2.0;
          }
          iVar6 = 0;
          fVar1 = (float)((float10)(float)(extraout_ST1 -
                                          (float10)iVar7 * (float10)fVar1 * extraout_ST0_00) /
                         (fVar12 * (float10)*(float *)(iVar8 * 0x10 + 0x2c + DAT_105339f4)));
          if ((_DAT_10533adc & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(float *)(iVar6 * 0x10 + 0x2c + DAT_10533ae4) <= fVar1) {
            iVar6 = 0;
            if ((_DAT_10533adc & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar2 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10533ae4);
            iVar6 = 0;
            if ((_DAT_10533adc & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar12 = (float10)3.141592653589793 +
                     (((float10)fVar1 - (float10)fVar2) * (float10)3.141592653589793) /
                     ((float10)1 - (float10)*(float *)(iVar6 * 0x10 + 0x2c + DAT_10533ae4));
          }
          else {
            iVar6 = 0;
            if ((_DAT_10533adc & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar12 = ((float10)fVar1 * (float10)3.141592653589793) /
                     (float10)*(float *)(iVar6 * 0x10 + 0x2c + DAT_10533ae4);
          }
          fVar12 = (float10)fsin(fVar12);
          fVar12 = (fVar12 * (float10)0.7 + (float10)0.3) *
                   (float10)(float)((float10)fStack_8 * (float10)0.005);
          _DAT_10533938 = (float)fVar12;
          fVar9 = (float10)4.0;
          if ((fVar9 < fVar12) || (fVar9 = (float10)-7.0, fVar12 < fVar9)) {
            _DAT_10533938 = (float)fVar9;
            return (float10)0;
          }
        }
      }
    }
  }
  return (float10)0;
}



undefined4 * __fastcall FUN_101d0c90(undefined4 *param_1)

{
  FUN_10014a80();
  *param_1 = C_WeaponCSBase::vftable;
  param_1[1] = C_WeaponCSBase::vftable;
  param_1[2] = C_WeaponCSBase::vftable;
  param_1[3] = C_WeaponCSBase::vftable;
  param_1[0x132] = C_WeaponCSBase::vftable;
  FUN_100410e0(1);
  param_1[0x229] = 0;
  *(undefined1 *)(param_1 + 0x225) = 1;
  param_1[0x22a] = 0;
  FUN_100b93b0(*(ushort *)(param_1 + 0x6b) | 8);
  param_1[0x224] = 0;
  *(undefined1 *)(param_1 + 0x217) = 0;
  return param_1;
}



void FUN_101d0d10(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_4;
  
  pcVar2 = "CHudCrosshair";
  FUN_100e1720("CHudCrosshair");
  iVar1 = FUN_100e1ff0(pcVar2);
  if (iVar1 != 0) {
    local_4 = 0xffffffff;
    FUN_100f1220(0,&local_4);
  }
  return;
}



undefined4 __fastcall FUN_101d0d50(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_100121a0(0,&C_BaseCombatCharacter::RTTI_Type_Descriptor,
                       &C_CSPlayer::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_1[0x20b] < 1) {
    uVar1 = (**(code **)(*param_1 + 0x4b8))();
    iVar2 = FUN_100112c0(uVar1);
    if ((iVar2 < 1) && (iVar2 = (**(code **)(*param_1 + 0x470))(), iVar2 != -1)) {
      return 0;
    }
  }
  return 1;
}



undefined4 __thiscall
FUN_101d0e20(int *param_1,float param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 unaff_EDI;
  float10 fVar5;
  
  uVar3 = FUN_100121a0(0,&C_BaseCombatCharacter::RTTI_Type_Descriptor,
                       &C_CSPlayer::RTTI_Type_Descriptor,0);
  piVar4 = (int *)___RTDynamicCast(uVar3);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x214))();
    if (cVar2 != '\0') {
      FUN_10018c00(param_5);
      (**(code **)(*param_1 + 0x368))();
      iVar1 = *param_1;
      uVar3 = (**(code **)(iVar1 + 0x5b8))();
      (**(code **)(iVar1 + 0x35c))(uVar3);
      (**(code **)(*piVar4 + 0x4ec))(0x1a,0);
      fVar5 = (float10)(**(code **)(*param_1 + 0x4f8))();
      param_2 = (float)fVar5;
      param_1[0x13e] = 0x3f800000;
      fVar5 = (float10)FUN_10012b10();
      param_2 = (float)(fVar5 * (float10)param_2);
      piVar4[0x2e4] = *(int *)(PTR_DAT_104aa844 + 0xc);
      cVar2 = (**(code **)(*param_1 + 0x5c0))();
      if (cVar2 != '\0') {
        param_2 = *(float *)(PTR_DAT_104aa844 + 0xc) + param_2;
        FUN_10013060(&param_2);
        FUN_10013060(PTR_DAT_104aa844 + 0xc);
      }
      (**(code **)(*param_1 + 0x39c))(1);
      (**(code **)(*param_1 + 0x588))(unaff_EDI);
      FUN_10013880(0);
      return 1;
    }
  }
  return 0;
}



void FUN_101d0f50(undefined4 param_1)

{
  undefined1 uStack00000000;
  
  (**(code **)(*DAT_104f31b8 + 8))(param_1);
  FUN_10016070(&uStack00000000);
  return;
}



undefined4 __fastcall FUN_101d0f80(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piStack_4;
  
  piStack_4 = param_1;
  uVar2 = FUN_100121a0(0,&C_BaseCombatCharacter::RTTI_Type_Descriptor,
                       &C_CSPlayer::RTTI_Type_Descriptor,0);
  iVar3 = ___RTDynamicCast(uVar2);
  if (iVar3 != 0) {
    uVar2 = (**(code **)(*param_1 + 0x4b8))();
    iVar3 = FUN_100112c0(uVar2);
    if (iVar3 < 1) {
      return 1;
    }
    iVar3 = FUN_10011790();
    cVar1 = FUN_10013d50(*(undefined4 *)(iVar3 + 0x168),0,0xbd);
    if (cVar1 != '\0') {
      piStack_4 = (int *)0x0;
      FUN_10016070(&piStack_4);
      *(undefined1 *)(param_1 + 0x217) = 1;
      return 1;
    }
  }
  return 0;
}



void __fastcall FUN_101d1010(int *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 uStack_5;
  int iStack_4;
  
  uVar3 = FUN_100121a0(0,&C_BaseCombatCharacter::RTTI_Type_Descriptor,
                       &C_CSPlayer::RTTI_Type_Descriptor,0);
  iVar4 = ___RTDynamicCast(uVar3);
  if (iVar4 == 0) {
    return;
  }
  cVar2 = (**(code **)(*param_1 + 0x3a0))();
  if (cVar2 == '\0') {
    return;
  }
  (**(code **)(*param_1 + 0x5b0))();
  if (((char)param_1[0x1fb] != '\0') &&
     (*(float *)(iVar4 + 0xb90) <= *(float *)(PTR_DAT_104aa844 + 0xc))) {
    piVar1 = param_1 + 0x20b;
    iVar5 = (**(code **)(*param_1 + 0x470))();
    iVar7 = *piVar1;
    iVar6 = FUN_100112c0(param_1[0x209]);
    if (iVar5 - iVar7 < iVar6) {
      iVar7 = (**(code **)(*param_1 + 0x470))();
      iVar7 = iVar7 - *piVar1;
    }
    else {
      iVar7 = FUN_100112c0(param_1[0x209]);
    }
    iStack_4 = *piVar1 + iVar7;
    FUN_10016070(&iStack_4);
    FUN_10011240(iVar7,param_1[0x209]);
    uStack_5 = 0;
    FUN_1023bef0(&uStack_5);
  }
  if ((((*(uint *)(iVar4 + 0x1004) & 0x800) != 0) &&
      ((float)param_1[0x1f9] <= *(float *)(PTR_DAT_104aa844 + 0xc))) &&
     (cVar2 = (**(code **)(*param_1 + 0x5b4))(), cVar2 != '\0')) {
    if (param_1[0x20c] != -1) {
      uVar3 = (**(code **)(*param_1 + 0x4bc))();
      iVar7 = FUN_100112c0(uVar3);
      if (iVar7 == 0) {
        *(undefined1 *)((int)param_1 + 0x7ee) = 1;
      }
    }
    (**(code **)(*param_1 + 0x3dc))();
    *(uint *)(iVar4 + 0x1004) = *(uint *)(iVar4 + 0x1004) & 0xfffff7ff;
    return;
  }
  if (((*(uint *)(iVar4 + 0x1004) & 1) == 0) ||
     (*(float *)(PTR_DAT_104aa844 + 0xc) < (float)param_1[0x1f8])) {
    if ((((*(uint *)(iVar4 + 0x1004) & 0x2000) != 0) &&
        ((iVar7 = (**(code **)(*param_1 + 0x470))(), iVar7 != -1 && ((char)param_1[0x1fb] == '\0')))
        ) && ((float)param_1[0x1f8] < *(float *)(PTR_DAT_104aa844 + 0xc))) {
                    // WARNING: Could not recover jumptable at 0x101d1247. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x3d4))();
      return;
    }
    if ((*(uint *)(iVar4 + 0x1004) & 0x801) != 0) {
      return;
    }
    if ((char)param_1[0x225] != '\0') {
      *(undefined1 *)(param_1 + 0x225) = 0;
      if (0xf < *(int *)(iVar4 + 0x14b0)) {
        iStack_4 = 0xf;
        FUN_10016070(&iStack_4);
      }
      param_1[0x227] = (int)(*(float *)(PTR_DAT_104aa844 + 0xc) + 0.4);
    }
    *(undefined1 *)((int)param_1 + 0x7ee) = 0;
    iVar7 = FUN_10011790();
    if (*(int *)(iVar7 + 0x664) == 1) {
      iStack_4 = 0;
      FUN_10016070(&iStack_4);
    }
    else if ((0 < *(int *)(iVar4 + 0x14b0)) &&
            ((float)param_1[0x227] < *(float *)(PTR_DAT_104aa844 + 0xc))) {
      param_1[0x227] = (int)(*(float *)(PTR_DAT_104aa844 + 0xc) + 0.0225);
      FUN_1023c530(0);
    }
    cVar2 = FUN_101d0d50();
    if (((((cVar2 != '\0') || (*(float *)(PTR_DAT_104aa844 + 0xc) <= (float)param_1[0x1f8])) &&
         ((char)param_1[0x217] == '\0')) &&
        ((param_1[0x20b] == 0 && (uVar8 = (**(code **)(*param_1 + 0x48c))(), (uVar8 & 2) == 0)))) &&
       ((float)param_1[0x1f8] < *(float *)(PTR_DAT_104aa844 + 0xc))) {
                    // WARNING: Could not recover jumptable at 0x101d136d. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x3d4))();
      return;
    }
                    // WARNING: Could not recover jumptable at 0x101d137f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x3b8))();
    return;
  }
  if (param_1[0x20b] != 0) {
    iVar7 = (**(code **)(*param_1 + 0x470))();
    if (iVar7 != -1) goto LAB_101d11da;
    uVar3 = (**(code **)(*param_1 + 0x4b8))();
    iVar7 = FUN_100112c0(uVar3);
    if (iVar7 != 0) goto LAB_101d11da;
  }
  *(undefined1 *)((int)param_1 + 0x7ee) = 1;
LAB_101d11da:
  if ((*(char *)(iVar4 + 0x146c) == '\0') && (iVar4 = FUN_101bcc80(), iVar4 == 0)) {
                    // WARNING: Could not recover jumptable at 0x101d11fe. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x3d8))();
    return;
  }
  return;
}



undefined ** FUN_101d1390(void)

{
  return &PTR_LAB_104baf7c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101d13a0(void)

{
  if ((_DAT_10533c80 & 1) == 0) {
    _DAT_10533c80 = _DAT_10533c80 | 1;
    FUN_100c78d0(&DAT_10533c08,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10533c44,"baseclass",0,0,PTR_DAT_104c2630,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_10533c44,1,"DT_WeaponCSBaseGun");
  return 1;
}



undefined * FUN_101d1410(void)

{
  return &DAT_104baf64;
}



void __fastcall FUN_101d1420(int param_1)

{
  *(undefined1 *)(param_1 + 0x894) = 0;
  *(undefined4 *)(param_1 + 0x898) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0xb48) = 0xbf800000;
  FUN_1023f590();
  return;
}



float10 FUN_101d1450(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10011790();
  return (float10)*(float *)(iVar1 + 0x818);
}



void FUN_101d1460(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_1023d090();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x101d1473. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x2e4))();
  return;
}



undefined4 __fastcall FUN_101d1480(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1aa8);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0);
}



void FUN_101d1580(void)

{
  int iVar1;
  
  iVar1 = FUN_1023d090();
  if (iVar1 == 0) {
    return;
  }
  FUN_102406a0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101d15a0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  iVar2 = FUN_1023d090();
  if ((iVar2 != 0) && (iVar3 = thunk_FUN_10011790(), *(float *)(iVar3 + 0x804) != -1.0)) {
    iVar2 = *(int *)(iVar2 + 0x14b0);
    local_4 = iVar2;
    if (*(char *)(iVar3 + 0x800) == '\0') {
      local_4 = iVar2 * iVar2;
    }
    local_4 = local_4 * iVar2;
    *(float *)(param_1 + 0x898) =
         (float)local_4 / *(float *)(iVar3 + 0x804) + *(float *)(iVar3 + 0x808);
    cVar1 = FUN_101d1480();
    if (cVar1 != '\0') {
      iVar2 = 0;
      if ((_DAT_10545b1c & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *(float *)(param_1 + 0x898) =
           *(float *)(iVar2 * 0x10 + 0x2c + DAT_10545b24) + *(float *)(param_1 + 0x898);
    }
    if (*(float *)(iVar3 + 0x80c) < *(float *)(param_1 + 0x898)) {
      *(undefined4 *)(param_1 + 0x898) = *(undefined4 *)(iVar3 + 0x80c);
    }
  }
  return;
}



void __fastcall FUN_101d1680(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (((float)param_1[0x1fa] <= *(float *)(PTR_DAT_104aa844 + 0xc)) && (param_1[0x20b] != 0)) {
    iVar1 = *param_1;
    iVar2 = thunk_FUN_10011790();
    (**(code **)(iVar1 + 0x370))(*(float *)(iVar2 + 0x814) + *(float *)(PTR_DAT_104aa844 + 0xc));
    (**(code **)(*param_1 + 0x35c))(0xb4);
  }
  return;
}



undefined4 __fastcall FUN_101d16e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_4;
  
  local_4 = param_1;
  iVar1 = FUN_1023d090();
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x898) = 0x3e4ccccd;
  local_4 = 0;
  FUN_10016070(&local_4);
  *(undefined4 *)(param_1 + 0xb48) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x894) = 0;
  uVar2 = FUN_1023fa90();
  return uVar2;
}



undefined4 __fastcall FUN_101d1740(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_2 [2];
  
  piVar2 = (int *)FUN_1023d090();
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*param_1 + 0x4b8))();
    iVar4 = FUN_100112c0(uVar3);
    if (0 < iVar4) {
      uVar6 = 0xbd;
      uVar3 = (**(code **)(*param_1 + 0x474))(0xbd);
      uVar5 = (**(code **)(*param_1 + 0x470))(uVar3);
      cVar1 = FUN_10013d50(uVar5,uVar3,uVar6);
      if (cVar1 != '\0') {
        (**(code **)(*piVar2 + 0x468))(7);
        param_1[0x226] = 0x3e4ccccd;
        FUN_10016070(auStack_2 + -6);
        *(undefined1 *)(param_1 + 0x225) = 0;
        return 1;
      }
    }
  }
  return 0;
}



void FUN_101d17e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  int *piVar5;
  int *piVar6;
  int unaff_retaddr;
  
  iVar1 = param_1;
  (**(code **)(*DAT_105831a8 + 0x28))(param_1);
  (**(code **)(*DAT_105831a8 + 0x48))(param_1);
  piVar6 = &DAT_104bafd4;
  piVar5 = &DAT_104bafbc;
  do {
    iVar2 = piVar5[-1];
    iVar3 = *piVar5;
    iVar4 = iVar2;
    if ((iVar2 < iVar3) || (iVar4 = iVar3, iVar2 <= iVar3)) {
      iVar2 = iVar3;
    }
    iVar3 = *piVar6;
    if (*piVar6 < piVar6[-1]) {
      iVar3 = piVar6[-1];
    }
    (**(code **)(*DAT_105831a8 + 0x30))(iVar4,iVar3,iVar2,DAT_104bafd4);
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + -1;
  } while ((int)piVar5 < 0x104bafd8);
  piVar6 = &DAT_104bafd4;
  piVar5 = &DAT_104bafbc;
  do {
    iVar4 = unaff_retaddr - piVar5[-1];
    iVar2 = unaff_retaddr - *piVar5;
    iVar3 = iVar4;
    if ((iVar2 <= iVar4) && (iVar3 = iVar2, iVar2 < iVar4)) {
      iVar2 = iVar4;
    }
    iVar4 = piVar6[-1];
    if (piVar6[-1] <= *piVar6) {
      iVar4 = *piVar6;
    }
    (**(code **)(*DAT_105831a8 + 0x30))(iVar3,iVar4,iVar2,DAT_104bafd4);
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + -1;
  } while ((int)piVar5 < 0x104bafd8);
  piVar6 = &DAT_104bafd4;
  piVar5 = &DAT_104bafbc;
  do {
    param_1 = unaff_retaddr - piVar5[-1];
    iVar3 = unaff_retaddr - *piVar5;
    iVar2 = param_1;
    if (param_1 < iVar3) {
LAB_101d18df:
      param_1 = iVar3;
    }
    else {
      iVar2 = iVar3;
      if (param_1 <= iVar3) goto LAB_101d18df;
    }
    iVar3 = iVar1 - piVar6[-1];
    if (iVar1 - *piVar6 <= iVar1 - piVar6[-1]) {
      iVar3 = iVar1 - *piVar6;
    }
    (**(code **)(*DAT_105831a8 + 0x30))(iVar2,iVar1 - DAT_104bafd4,param_1,iVar3);
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + -1;
  } while ((int)piVar5 < 0x104bafd8);
  piVar6 = &DAT_104bafd4;
  piVar5 = &DAT_104bafbc;
  do {
    param_1 = piVar5[-1];
    iVar2 = *piVar5;
    iVar3 = param_1;
    if (param_1 < iVar2) {
LAB_101d1947:
      param_1 = iVar2;
    }
    else {
      iVar3 = iVar2;
      if (param_1 <= iVar2) goto LAB_101d1947;
    }
    iVar2 = iVar1 - piVar6[-1];
    if (iVar1 - *piVar6 <= iVar1 - piVar6[-1]) {
      iVar2 = iVar1 - *piVar6;
    }
    (**(code **)(*DAT_105831a8 + 0x30))(iVar3,iVar1 - DAT_104bafd4,param_1,iVar2);
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + -1;
    if (0x104bafd7 < (int)piVar5) {
      (**(code **)(*DAT_105831a8 + 0x30))(0,DAT_104bafd4,DAT_104bafd4,iVar1 - DAT_104bafd4);
      (**(code **)(*DAT_105831a8 + 0x30))(DAT_104bafd4,0,unaff_ESI - DAT_104bafd4,iVar1);
      (**(code **)(*DAT_105831a8 + 0x30))
                (unaff_ESI - DAT_104bafd4,DAT_104bafd4,unaff_ESI,iVar1 - DAT_104bafd4);
      return;
    }
  } while( true );
}



void __thiscall FUN_101d19f0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102e4f90(param_2);
  iVar1 = *param_1;
  iVar2 = *param_2;
  uVar3 = (**(code **)(iVar1 + 0x54))();
  uVar3 = (**(code **)(iVar2 + 0xc))("MenuTitle",uVar3);
  (**(code **)(iVar1 + 0x330))(uVar3);
  return;
}



void FUN_101d1a30(void)

{
  undefined1 *puVar1;
  int *piVar2;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_1015f010(local_8,&local_10);
  piVar2 = &local_c;
  puVar1 = local_4;
  (**(code **)(*DAT_105831a8 + 0x164))();
  if ((float10)local_10 / (float10)local_c < (float10)(int)puVar1 / (float10)(int)piVar2) {
    FUN_10323720();
    return;
  }
  FUN_10323720();
  return;
}



void FUN_101d1aa0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_105831b8 + 0x38))(param_1,param_2);
  FUN_101d1a30(uVar1);
  return;
}



void FUN_101d1ad0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined1 local_4 [4];
  
  FUN_102d0180(&local_8,local_c,&local_10,local_4);
  uVar1 = (**(code **)(*unaff_ESI + 0x50))();
  uVar1 = (**(code **)(*DAT_105831b8 + 0x38))(uVar1,local_8);
  local_10 = FUN_101d1a30(uVar1);
  uVar1 = (**(code **)(*unaff_ESI + 0x50))();
  uVar2 = (**(code **)(*DAT_105831b8 + 0x38))(uVar1,unaff_EDI);
  uVar2 = FUN_101d1a30(uVar2);
  uVar1 = (**(code **)(*unaff_ESI + 0x50))(uVar1,unaff_EDI,uVar2);
  uVar3 = (**(code **)(*DAT_105831b8 + 0x38))(uVar1,unaff_EDI);
  uVar3 = FUN_101d1a30(uVar3);
  uVar4 = (**(code **)(*unaff_ESI + 0x50))(uVar1,uVar3);
  uVar4 = (**(code **)(*DAT_105831b8 + 0x38))(uVar4,uVar2);
  uVar4 = FUN_101d1a30(uVar4);
  FUN_102d0130(uVar3,uVar1,uVar2,uVar4);
  return;
}



void FUN_101d1bb0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_14;
  int local_10;
  undefined4 uStack_c;
  int iStack_8;
  int iStack_4;
  
  if (param_1 != 0) {
    FUN_102d0100(&local_14,&local_10);
    iVar1 = FUN_101d1a30(0x14);
    iVar2 = FUN_101d1a30(10);
    uStack_c = FUN_101d1a30(0x2a);
    iStack_8 = FUN_101d1a30(0x178);
    iStack_4 = FUN_101d1a30(0x4c);
    iVar3 = FUN_102d3b10("TopLeftPanel",0);
    if (iVar3 != 0) {
      FUN_102d04a0(0xffffffec);
      FUN_102d0130(iVar1 + param_2,iVar1 + param_3,iVar2,iVar2);
    }
    iVar3 = FUN_102d3b10("TopRightPanel",0);
    if (iVar3 != 0) {
      FUN_102d04a0(0xffffffec);
      FUN_102d0130(((local_14 - iVar2) - iVar1) - param_2,iVar1 + param_3,iVar2,iVar2);
    }
    iVar3 = FUN_102d3b10("BottomLeftPanel",0);
    if (iVar3 != 0) {
      FUN_102d04a0(0xffffffec);
      FUN_102d0130(iVar1 + param_2,((local_10 - iVar2) - iVar1) - param_3,iVar2,iVar2);
    }
    iVar3 = FUN_102d3b10("BottomRightPanel",0);
    if (iVar3 != 0) {
      FUN_102d04a0(0xffffffec);
      FUN_102d0130(((local_14 - iVar2) - iVar1) - param_2,((local_10 - iVar2) - iVar1) - param_3,
                   iVar2,iVar2);
    }
    iVar3 = FUN_102d3b10("TopSolid",0);
    if (iVar3 != 0) {
      FUN_102d04a0(0xffffffec);
      iVar3 = iVar2 + iVar1 + param_2;
      FUN_102d0130(iVar3,iVar1 + param_3,local_14 + iVar3 * -2,iVar2);
    }
    iVar3 = FUN_102d3b10("UpperMiddleSolid",0);
    if (iVar3 != 0) {
      FUN_102d04a0(0xffffffec);
      FUN_102d0130(iVar1 + param_2,iVar2 + iVar1 + param_3,local_14 + (iVar1 + param_2) * -2,
                   uStack_c);
    }
    iVar3 = FUN_102d3b10("LowerMiddleSolid",0);
    if (iVar3 != 0) {
      FUN_102d04a0(0xffffffec);
      iVar3 = iVar2 + iVar1 + param_2;
      FUN_102d0130(iVar3,((local_10 - iVar2) - iVar1) - param_3,local_14 + iVar3 * -2,iVar2);
    }
    iVar3 = FUN_102d3b10("BottomSolid",0);
    if (iVar3 != 0) {
      FUN_102d04a0(0xffffffec);
      FUN_102d0130(iVar1 + param_2,(((local_10 - iStack_8) - iVar2) - iVar1) - param_3,
                   local_14 + (iVar1 + param_2) * -2,iStack_8);
    }
    iVar3 = FUN_102d3b10("TopClear",0);
    if (iVar3 != 0) {
      FUN_102d04a0(0xffffffec);
      FUN_102d0130(0,0,local_14,iVar1 + param_3);
    }
    iVar3 = FUN_102d3b10("BottomClear",0);
    if (iVar3 != 0) {
      FUN_102d04a0(0xffffffec);
      FUN_102d0130(0,(local_10 - iVar1) - param_3,local_14,iVar1 + param_3);
    }
    iVar3 = FUN_102d3b10("LeftClear",0);
    if (iVar3 != 0) {
      FUN_102d04a0(0xffffffec);
      FUN_102d0130(0,iVar1 + param_3,iVar1 + param_2,local_10 + (iVar1 + param_3) * -2);
    }
    iVar3 = FUN_102d3b10("RightClear",0);
    if (iVar3 != 0) {
      FUN_102d04a0(0xffffffec);
      FUN_102d0130((local_14 - iVar1) - param_2,iVar1 + param_3,iVar1 + param_2,
                   local_10 + (iVar1 + param_3) * -2);
    }
    iVar3 = FUN_102d3b10("ExclamationPanel",0);
    if (iVar3 != 0) {
      FUN_102d04a0(0xffffffed);
      iVar3 = iVar2 / 2 + iVar1;
      FUN_102d0130(iVar3 + param_2,iVar3 + param_3,uStack_c,uStack_c);
    }
    uVar8 = 0;
    pTVar7 = &vgui::Label::RTTI_Type_Descriptor;
    pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar4 = FUN_102d3b10("CaptionLabel",0);
    iVar3 = ___RTDynamicCast(uVar4,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar3 != 0) {
      FUN_102d04a0(0xffffffed);
      FUN_102d0130(iStack_4 + param_2,iVar2 / 2 + iVar1 + param_3,local_14,uStack_c);
    }
  }
  return;
}



void FUN_101d1fb0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar1 = FUN_10001310(0xe4);
  if (iVar1 != 0) {
    FUN_102fc7e0(param_1,"TopLeftPanel","gfx/vgui/round_corner_nw");
  }
  iVar1 = FUN_10001310(0xe4);
  if (iVar1 != 0) {
    FUN_102fc7e0(param_1,"TopRightPanel","gfx/vgui/round_corner_ne");
  }
  iVar1 = FUN_10001310(0xe4);
  if (iVar1 != 0) {
    FUN_102fc7e0(param_1,"BottomLeftPanel","gfx/vgui/round_corner_sw");
  }
  iVar1 = FUN_10001310(0xe4);
  if (iVar1 != 0) {
    FUN_102fc7e0(param_1,"BottomRightPanel","gfx/vgui/round_corner_se");
  }
  iVar1 = FUN_10001310(0xe4);
  if (iVar1 != 0) {
    FUN_102fc7e0(param_1,"TopSolid","gfx/vgui/solid_background");
  }
  iVar1 = FUN_10001310(0xe4);
  if (iVar1 != 0) {
    FUN_102fc7e0(param_1,"UpperMiddleSolid","gfx/vgui/solid_background");
  }
  iVar1 = FUN_10001310(0xe4);
  if (iVar1 != 0) {
    FUN_102fc7e0(param_1,"LowerMiddleSolid","gfx/vgui/solid_background");
  }
  iVar1 = FUN_10001310(0xe4);
  if (iVar1 != 0) {
    FUN_102fc7e0(param_1,"BottomSolid","gfx/vgui/solid_background");
  }
  iVar1 = FUN_10001310(0xe4);
  if (iVar1 != 0) {
    FUN_102fc7e0(param_1,"TopClear","gfx/vgui/trans_background");
  }
  iVar1 = FUN_10001310(0xe4);
  if (iVar1 != 0) {
    FUN_102fc7e0(param_1,"BottomClear","gfx/vgui/trans_background");
  }
  iVar1 = FUN_10001310(0xe4);
  if (iVar1 != 0) {
    FUN_102fc7e0(param_1,"LeftClear","gfx/vgui/trans_background");
  }
  iVar1 = FUN_10001310(0xe4);
  if (iVar1 != 0) {
    FUN_102fc7e0(param_1,"RightClear","gfx/vgui/trans_background");
  }
  uVar7 = 0;
  pTVar6 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar4 = 0;
  uVar2 = FUN_102d3b10("CaptionLabel",0);
  iVar1 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
  if ((iVar1 == 0) && (puVar3 = (undefined4 *)FUN_10001310(0x11c), puVar3 != (undefined4 *)0x0)) {
    FUN_102e54c0(param_1,"CaptionLabel",&DAT_10372001);
    *puVar3 = CaptionLabel::vftable;
  }
  return;
}



void FUN_101d21c0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 auStack_6 [6];
  
  piVar1 = param_2;
  puVar8 = &param_2;
  iVar2 = (**(code **)(*param_2 + 0x14))(puVar8,"BgColor",0);
  iVar2 = CONCAT13(*(undefined1 *)(iVar2 + 3),0xffffff);
  (**(code **)(*piVar1 + 0x14))(auStack_6 + -10,"FgColor");
  if (iVar2 != 0) {
    uVar7 = 0;
    pTVar6 = &vgui::CBitmapImagePanel::RTTI_Type_Descriptor;
    pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar3 = FUN_102d3b10("TopLeftPanel",0);
    iVar2 = ___RTDynamicCast(uVar3,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xd8) = 0;
    }
    uVar7 = 0;
    pTVar6 = &vgui::CBitmapImagePanel::RTTI_Type_Descriptor;
    pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar3 = FUN_102d3b10("TopRightPanel",0);
    iVar2 = ___RTDynamicCast(uVar3,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xd8) = 0;
    }
    uVar7 = 0;
    pTVar6 = &vgui::CBitmapImagePanel::RTTI_Type_Descriptor;
    pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar3 = FUN_102d3b10("BottomLeftPanel",0);
    iVar2 = ___RTDynamicCast(uVar3,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xd8) = 0;
    }
    uVar7 = 0;
    pTVar6 = &vgui::CBitmapImagePanel::RTTI_Type_Descriptor;
    pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar3 = FUN_102d3b10("BottomRightPanel",0);
    iVar2 = ___RTDynamicCast(uVar3,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xd8) = 0;
    }
    uVar7 = 0;
    pTVar6 = &vgui::CBitmapImagePanel::RTTI_Type_Descriptor;
    pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar3 = FUN_102d3b10("TopSolid",0);
    iVar2 = ___RTDynamicCast(uVar3,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xd8) = 0;
    }
    uVar7 = 0;
    pTVar6 = &vgui::CBitmapImagePanel::RTTI_Type_Descriptor;
    pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar3 = FUN_102d3b10("UpperMiddleSolid",0);
    iVar2 = ___RTDynamicCast(uVar3,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xd8) = 0;
    }
    uVar7 = 0;
    pTVar6 = &vgui::CBitmapImagePanel::RTTI_Type_Descriptor;
    pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar3 = FUN_102d3b10("LowerMiddleSolid",0);
    iVar2 = ___RTDynamicCast(uVar3,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xd8) = 0;
    }
    uVar7 = 0;
    pTVar6 = &vgui::CBitmapImagePanel::RTTI_Type_Descriptor;
    pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar3 = FUN_102d3b10("BottomSolid",0);
    iVar2 = ___RTDynamicCast(uVar3,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xd8) = 0;
    }
    uVar7 = 0;
    pTVar6 = &vgui::CBitmapImagePanel::RTTI_Type_Descriptor;
    pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar3 = FUN_102d3b10("ExclamationPanel",0);
    iVar2 = ___RTDynamicCast(uVar3,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 != 0) {
      *(undefined4 **)(iVar2 + 0xd8) = puVar8;
    }
  }
  return;
}



void FUN_101d23e0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  void *_Src;
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  iVar9 = 0;
  if ((param_1 != (int *)0x0) && (iVar4 = (**(code **)(*param_1 + 0x314))(), iVar4 != 0)) {
    (**(code **)(*param_1 + 0x314))();
    iVar4 = FUN_1031cbf0();
    if (iVar4 != 0) {
      (**(code **)(*param_1 + 0x314))();
      piVar5 = (int *)FUN_1031cbf0();
      iStack_14 = 0;
      uStack_10 = 0;
      iStack_c = 0;
      iStack_8 = 0;
      uStack_4 = 0;
      iStack_28 = 0;
      iStack_24 = 0;
      iStack_20 = 0;
      iStack_1c = 0;
      iStack_18 = 0;
      if (0 < piVar5[3]) {
        iVar4 = 0;
        do {
          piVar6 = (int *)FUN_102d1a90();
          bVar2 = false;
          iVar7 = 0;
          bVar3 = false;
          if (0 < iVar4) {
            do {
              bVar2 = bVar3;
              if (piVar6 == *(int **)(iStack_14 + iVar7 * 4)) {
                bVar2 = true;
              }
              iVar7 = iVar7 + 1;
              bVar3 = bVar2;
            } while (iVar7 < iVar4);
          }
          piStack_34 = piVar6;
          if ((piVar6 != (int *)0x0) && (!bVar2)) {
            FUN_100608e0(iVar4,&piStack_34);
            if (piVar6 != param_1) {
              FUN_101d1ad0();
            }
            iVar4 = iStack_8;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < piVar5[3]);
      }
      iStack_38 = 0;
      iVar9 = 0;
      if (0 < piVar5[3]) {
        do {
          piStack_34 = *(int **)(*piVar5 + iStack_38 * 4);
          piVar6 = (int *)FUN_102d1a90();
          bVar2 = false;
          iVar4 = 0;
          bVar3 = false;
          if (0 < iVar9) {
            do {
              bVar2 = bVar3;
              if (piVar6 == *(int **)(iStack_28 + iVar4 * 4)) {
                bVar2 = true;
              }
              iVar4 = iVar4 + 1;
              bVar3 = bVar2;
            } while (iVar4 < iVar9);
          }
          iVar4 = iVar9;
          if ((piVar6 != (int *)0x0) && (!bVar2)) {
            if (iStack_24 < iVar9 + 1) {
              FUN_10227a50((iVar9 - iStack_24) + 1);
              iVar4 = iStack_1c;
            }
            iVar7 = iStack_28;
            iVar4 = iVar4 + 1;
            iVar8 = (iVar4 - iVar9) + -1;
            iStack_18 = iStack_28;
            iStack_1c = iVar4;
            if (0 < iVar8) {
              _Src = (void *)(iStack_28 + iVar9 * 4);
              _memmove((void *)((int)_Src + 4),_Src,iVar8 * 4);
            }
            puVar1 = (undefined4 *)(iVar7 + iVar9 * 4);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = piVar6;
            }
            if (piVar6 != param_1) {
              FUN_102d00a0(&iStack_2c,&iStack_30);
              FUN_102d0070(iStack_2c + param_4,iStack_30 + param_5);
            }
          }
          iStack_38 = iStack_38 + 1;
          iVar9 = iVar4;
        } while (iStack_38 < piVar5[3]);
      }
      if ((-1 < iStack_20) && (iStack_28 != 0)) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_28);
      }
      if ((-1 < iStack_c) && (iStack_14 != 0)) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_14);
      }
    }
  }
  return;
}



void FUN_101d2620(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_c;
  int local_8;
  int *local_4;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    FUN_1015f010(&local_c,&local_4);
    FUN_102d0100(&local_8,&param_1);
    iVar5 = 0;
    iVar6 = 0;
    FUN_102d0130(0,0,local_c,local_4);
    iVar2 = local_8;
    if ((local_8 != local_c) || (param_1 != local_4)) {
      uVar4 = (**(code **)(*piVar1 + 0x50))();
      uVar4 = (**(code **)(*DAT_105831b8 + 0x38))(uVar4,iVar2);
      FUN_101d1a30(uVar4);
      piVar3 = local_4;
      uVar4 = (**(code **)(*piVar1 + 0x50))();
      uVar4 = (**(code **)(*DAT_105831b8 + 0x38))(uVar4,piVar3);
      param_1 = (int *)FUN_101d1a30(uVar4);
      iVar5 = ((int)local_4 - (int)param_1) / 2;
      iVar6 = (local_c - local_8) / 2;
      FUN_101d23e0(piVar1,param_1,local_8,iVar6,iVar5);
    }
    FUN_101d1bb0(piVar1,iVar6,iVar5);
  }
  return;
}



void __fastcall FUN_101d2720(undefined4 *param_1)

{
  *param_1 = CCSTextWindow::vftable;
  param_1[100] = CCSTextWindow::vftable;
  FUN_101ba190();
  return;
}



void __fastcall FUN_101d2740(int param_1)

{
  FUN_101b9b50();
  (**(code **)(**(int **)(param_1 + 0xa18) + 0x30))(0);
  return;
}



void __thiscall FUN_101d2760(int param_1,undefined4 param_2)

{
  FUN_102d0240(param_2);
  if ((char)param_2 == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x101d2787. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xba8) + 0x30))();
  return;
}



void __thiscall FUN_101d2790(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (((char)param_2 != '\0') && (*(int *)(param_1 + 0xa24) == -1)) {
    uVar1 = (**(code **)(*DAT_104f31e4 + 8))("showscores");
    *(undefined4 *)(param_1 + 0xa24) = uVar1;
  }
  FUN_101b9d80(param_2);
  return;
}



void __thiscall FUN_101d27d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + 0xbb4) == -1) || (*(int *)(param_1 + 0xbb4) != param_2)) {
    FUN_102d0a70(param_2);
    return;
  }
  piVar1 = (int *)FUN_101b2fb0();
  (**(code **)(*piVar1 + 8))("scores",1);
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c8550("PollHideCode",&DAT_103c0ee4,param_2);
  }
  piVar1 = (int *)FUN_101b2fb0();
  (**(code **)(*piVar1 + 0x20))("scores",uVar3);
  return;
}



void __fastcall FUN_101d2850(int param_1)

{
  FUN_102e8230();
  if (*(char *)(param_1 + 3000) == '\0') {
    FUN_101d2620(param_1);
  }
  *(undefined1 *)(param_1 + 3000) = 1;
  return;
}



void __thiscall FUN_101d2880(undefined4 param_1,undefined4 param_2)

{
  thunk_FUN_102e8c90(param_2);
  FUN_101d21c0(param_1,param_2);
  return;
}



void FUN_101d28a0(void)

{
  FUN_101d2a10();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101d28b0(void)

{
  if ((_DAT_10533d50 & 1) == 0) {
    _DAT_10533d50 = _DAT_10533d50 | 1;
    DAT_10533d4c = FUN_102dc8c0("CCSTextWindow");
    return DAT_10533d4c;
  }
  return DAT_10533d4c;
}



void FUN_101d28e0(void)

{
  FUN_102e28e0("CCSTextWindow");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101d28f0(void)

{
  if ((_DAT_10533d5c & 1) == 0) {
    _DAT_10533d5c = _DAT_10533d5c | 1;
    DAT_10533d58 = FUN_102dc900("CCSTextWindow");
    return DAT_10533d58;
  }
  return DAT_10533d58;
}



undefined4 * __thiscall FUN_101d2920(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_101b9f00(param_2);
  *param_1 = CCSTextWindow::vftable;
  param_1[100] = CCSTextWindow::vftable;
  if (DAT_10533d49 == '\0') {
    DAT_10533d49 = '\x01';
    iVar1 = FUN_102dc8c0("CCSTextWindow");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101d2710;
    uVar2 = FUN_102dc8c0("CTextWindow");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10533d54 == '\0') {
    DAT_10533d54 = '\x01';
    iVar1 = FUN_102e28e0("CCSTextWindow");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101d2710;
    uVar2 = FUN_102e28e0("CTextWindow");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10533d55 == '\0') {
    DAT_10533d55 = '\x01';
    iVar1 = FUN_102dc900("CCSTextWindow");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101d2710;
    uVar2 = FUN_102dc900("CTextWindow");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102d4940(1);
  param_1[0x2ed] = 0xffffffff;
  FUN_101d1fb0(param_1);
  *(undefined1 *)(param_1 + 0x2ee) = 0;
  return param_1;
}



undefined4 * __thiscall FUN_101d2a10(undefined4 *param_1,byte param_2)

{
  *param_1 = CCSTextWindow::vftable;
  param_1[100] = CCSTextWindow::vftable;
  FUN_101ba190();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_101d2a40(float *param_1,float *param_2)

{
  FUN_10033df0(param_1,param_2);
  *param_1 = *param_1 - 16.0;
  param_1[1] = param_1[1] - 16.0;
  param_1[2] = param_1[2] - 16.0;
  *param_2 = *param_2 + 16.0;
  param_2[1] = param_2[1] + 16.0;
  param_2[2] = param_2[2] + 16.0;
  return;
}



void __fastcall thunk_FUN_1002fe60(int param_1)

{
  if ((*(int *)(param_1 + 0x4c8) == 0) || (*(char *)(param_1 + 0x50) != '\x17')) {
    FUN_10040860();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1002fe7a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x4c8) + 8))();
  return;
}



int FUN_101d2aa0(int param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_102c54c0(param_1,0xff,param_2,&param_3);
  *(undefined1 *)(param_1 + 0xff) = 0;
  return param_1;
}



undefined4 * __fastcall FUN_101d2ad0(undefined4 *param_1)

{
  FUN_10060c30();
  *param_1 = C_AddonProp::vftable;
  param_1[1] = C_AddonProp::vftable;
  param_1[2] = C_AddonProp::vftable;
  param_1[3] = C_AddonProp::vftable;
  param_1[0x132] = C_AddonProp::vftable;
  FUN_100e1710("addon");
  return param_1;
}



int __fastcall FUN_101d2b10(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (DAT_1051dfc0 != (int *)0x0) {
    iVar4 = (**(code **)(*DAT_1051dfc0 + 0x1c))();
    if (iVar4 != 0) goto LAB_101d2b31;
  }
  cVar3 = FUN_1002fbf0();
  if (cVar3 == '\0') {
    uVar1 = *(uint *)(param_1 + 0x16c);
    if (((uVar1 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
       (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
      puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x10c))();
      *(undefined4 *)(param_1 + 0x7e0) = *puVar5;
      *(undefined4 *)(param_1 + 0x7e4) = puVar5[1];
      *(undefined4 *)(param_1 + 0x7e8) = puVar5[2];
    }
    return param_1 + 0x7e0;
  }
LAB_101d2b31:
  iVar4 = FUN_100461a0();
  return iVar4;
}



int __fastcall FUN_101d2ba0(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (DAT_1051dfc0 != (int *)0x0) {
    iVar4 = (**(code **)(*DAT_1051dfc0 + 0x1c))();
    if (iVar4 != 0) goto LAB_101d2bc1;
  }
  cVar3 = FUN_1002fbf0();
  if (cVar3 == '\0') {
    uVar1 = *(uint *)(param_1 + 0x16c);
    if (((uVar1 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
       (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
      puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x2c))();
      *(undefined4 *)(param_1 + 0x7ec) = *puVar5;
      *(undefined4 *)(param_1 + 0x7f0) = puVar5[1];
      *(undefined4 *)(param_1 + 0x7f4) = puVar5[2];
    }
    return param_1 + 0x7ec;
  }
LAB_101d2bc1:
  iVar4 = FUN_100461b0();
  return iVar4;
}



undefined4 __fastcall FUN_101d2c20(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  
  uVar1 = *(uint *)(param_1 + 0x168);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar2 != 0)) {
    cVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x20))();
    if (cVar3 == '\0') {
      return 1;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_101d2c70(int *param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined1 auStack_100 [256];
  
  cVar3 = (**(code **)(*param_1 + 0xc))();
  if (cVar3 == '\0') {
    return 0;
  }
  param_1[0x56] = param_1[0x56] | 0x8000;
  piVar4 = (int *)(**(code **)(param_1[-1] + 0x28))();
  param_1[0x1f7] = *piVar4;
  piVar1 = param_1 + 0x1f7;
  param_1[0x1f8] = piVar4[1];
  param_1[0x1f9] = piVar4[2];
  piVar4 = (int *)(**(code **)(param_1[-1] + 0x2c))();
  param_1[0x1fa] = *piVar4;
  param_1[0x1fb] = piVar4[1];
  iVar5 = 0;
  param_1[0x1fc] = piVar4[2];
  if ((_DAT_10533d84 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_10533d8c) != 0) {
    uVar2 = param_1[0x5a];
    if (((uVar2 == 0xffffffff) ||
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) ||
       (piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4), piVar4 == (int *)0x0)) {
      FUN_100bda40(piVar1,param_1 + 0x1fa,0x40400000,0xff,0,0,0xff,0,0x3dcccccd);
    }
    else {
      uVar7 = (**(code **)(*piVar4 + 0x10c))(0,0xff,0,1,0x3dcccccd);
      FUN_100bcdf0(piVar1,uVar7);
      FUN_101d2aa0(auStack_100,&DAT_103bf09c);
      cVar3 = (**(code **)(*piVar4 + 0x214))();
      if (cVar3 == '\0') {
        iVar5 = ___RTDynamicCast(piVar4,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                 &C_TransitioningPlayer::RTTI_Type_Descriptor,0);
        if (iVar5 == 0) {
          cVar3 = (**(code **)(piVar4[2] + 0x20))();
          pcVar6 = " (dormant)";
          if (cVar3 == '\0') {
            pcVar6 = "";
          }
          uVar7 = FUN_10040ff0(pcVar6);
          uVar7 = (**(code **)(piVar4[2] + 0x24))(uVar7);
          pcVar6 = "%d: %s%s";
        }
        else {
          cVar3 = (**(code **)(*(int *)(iVar5 + 8) + 0x20))();
          pcVar6 = " (dormant)";
          if (cVar3 == '\0') {
            pcVar6 = "";
          }
          uVar7 = (**(code **)(*(int *)(iVar5 + 8) + 0x24))(iVar5 + 0xd18,pcVar6);
          pcVar6 = "[TRANSITIONING] %d: %s%s";
        }
        FUN_101d2aa0(auStack_100,pcVar6,uVar7);
      }
      else {
        cVar3 = (**(code **)(piVar4[2] + 0x20))();
        pcVar6 = " (dormant)";
        if (cVar3 == '\0') {
          pcVar6 = "";
        }
        uVar7 = FUN_10057920(pcVar6);
        uVar7 = (**(code **)(piVar4[2] + 0x24))(uVar7);
        FUN_101d2aa0(auStack_100,"%d: %s%s",uVar7);
      }
      FUN_100bdb70(piVar1,auStack_100,0,0x3dcccccd);
    }
  }
  uVar7 = FUN_10030fe0(param_2);
  return uVar7;
}



undefined4 FUN_101d2ee0(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0x6a) || (uVar1 = 3, 0x98 < param_1)) {
    uVar1 = 2;
  }
  return uVar1;
}



char * FUN_101d2f00(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "Awards/escape";
  case 1:
    return "Awards/escape_survival";
  case 2:
    return "Awards/escape_untouchable";
  case 3:
    return "Awards/team_escaped_alive";
  case 4:
    return "Awards/team_escaped_survivor";
  case 5:
    return "Awards/team_escaped_untouchable";
  case 6:
    return "Awards/dark";
  case 7:
    return "Awards/alive";
  case 8:
    return "Awards/survivor";
  case 9:
    return "Awards/untouchable";
  case 10:
    return "Awards/sharpshooter";
  case 0xb:
    return "Awards/expert_sharpshooter";
  case 0xc:
    return "Awards/mission_sharpshooter";
  case 0xd:
    return "Awards/mission_expert_sharpshooter";
  case 0xe:
    return "Awards/it_survival";
  case 0xf:
    return "Awards/grenadier";
  case 0x10:
    return "Awards/boomer_combo";
  case 0x11:
    return "Awards/tank_slayer";
  case 0x12:
    return "Awards/witch_slayer";
  case 0x13:
    return "Awards/witch_executioner";
  case 0x14:
    return "Awards/skeet_shoot";
  case 0x15:
    return "Awards/parry";
  case 0x16:
    return "Awards/ambush";
  case 0x17:
    return "Awards/mugger";
  case 0x18:
    return "Awards/assassin";
  case 0x19:
    return "Awards/narrow_escape";
  case 0x1a:
    return "Awards/vomit_stop";
  case 0x1b:
    return "Awards/whiplash";
  case 0x1c:
    return "Awards/mvp";
  case 0x1d:
    return "Awards/faultless_mission";
  case 0x1e:
    return "Awards/sniper";
  case 0x1f:
    return "Awards/expert_sniper";
  case 0x20:
    return "Awards/mission_sniper";
  case 0x21:
    return "Awards/mission_expert_sniper";
  case 0x22:
    return "Awards/headhunter";
  case 0x23:
    return "Awards/expert_headhunter";
  case 0x24:
    return "Awards/mission_headhunter";
  case 0x25:
    return "Awards/mission_expert_headhunter";
  case 0x26:
    return "Awards/cold_blooded";
  case 0x27:
    return "Awards/expert_cold_blooded";
  case 0x28:
    return "Awards/mission_cold_blooded";
  case 0x29:
    return "Awards/mission_expert_cold_blooded";
  case 0x2a:
    return "Awards/bomber";
  case 0x2b:
    return "Awards/pyromaniac";
  case 0x2c:
    return "Awards/witch_hunter";
  case 0x2d:
    return "Awards/tough_guy";
  case 0x2e:
    return "Awards/pistol_expert";
  case 0x2f:
    return "Awards/dual_pistol_expert";
  case 0x30:
    return "Awards/pump_shotgun_expert";
  case 0x31:
    return "Awards/sub_machine_gun_expert";
  case 0x32:
    return "Awards/assault_rifle_expert";
  case 0x33:
    return "Awards/hunting_rifle_expert";
  case 0x34:
    return "Awards/auto_shotgun_expert";
  case 0x35:
    return "Awards/hurdle";
  case 0x36:
    return "Awards/bronze_hospital_win";
  case 0x37:
    return "Awards/silver_hospital_win";
  case 0x38:
    return "Awards/gold_hospital_win";
  case 0x39:
    return "Awards/diamond_hospital_win";
  case 0x3a:
    return "Awards/bronze_airport_win";
  case 0x3b:
    return "Awards/silver_airport_win";
  case 0x3c:
    return "Awards/gold_airport_win";
  case 0x3d:
    return "Awards/diamond_airport_win";
  case 0x3e:
    return "Awards/bronze_farmhouse_win";
  case 0x3f:
    return "Awards/silver_farmhouse_win";
  case 0x40:
    return "Awards/gold_farmhouse_win";
