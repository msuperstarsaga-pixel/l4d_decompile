        param_6 = param_6 + 1;
        if ((*(float *)(iVar4 + 0x954) != 0.0) && (!bVar2)) {
          fVar11 = (float10)FUN_1016d0a0("CTerrorPlayer::FireBullet Spread",
                                         -*(float *)(iVar4 + 0x954),*(undefined4 *)(iVar4 + 0x954),
                                         param_6);
          fStack_80 = (float)fVar11;
          fVar11 = (float10)FUN_1016d0a0("CTerrorPlayer::FireBullet SpreadDir",0,0x43340000,param_6)
          ;
          fVar11 = (fVar11 + fVar11) * (float10)0.017453292519943295;
          fStack_84 = param_5[2];
          fVar12 = (float10)fsin(fVar11);
          puStack_8c = (undefined1 *)
                       (float)(fVar12 * (float10)fVar14 * (float10)fStack_80 + (float10)*param_5);
          fVar11 = (float10)fcos(fVar11);
          fStack_88 = (float)(fVar11 * (float10)fStack_80 + (float10)param_5[1]);
        }
        FUN_1034ac10(&puStack_8c,auStack_1c);
        FUN_10261a80(&piStack_78,auStack_1c,auStack_40);
        bVar2 = false;
      } while (0 < iVar10);
      piVar8 = piStack_7c;
    }
    (**(code **)(*piVar8 + 0x68))();
    FUN_100918b0();
  }
  return;
}



void FUN_10262510(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_80 [128];
  
  piVar4 = (int *)FUN_100ac910(param_1);
  if ((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0x220))(), cVar1 != '\0')) {
    iVar5 = FUN_101e3a20(param_4);
    if (iVar5 == 0) {
      DevMsg("FireTerrorBullets: weapon alias for ID %d not found\n",param_4);
      return;
    }
    FUN_102db0e0(auStack_80,0x80,"weapon_%s",iVar5);
    sVar2 = FUN_10193590(auStack_80);
    sVar3 = FUN_100cd150();
    if (sVar2 == sVar3) {
      DevMsg("FireTerrorBullets: LookupWeaponInfoSlot failed for weapon %s\n",auStack_80);
      return;
    }
    uVar6 = FUN_101934b0(sVar2);
    cVar1 = (**(code **)(piVar4[2] + 0x20))();
    if (cVar1 == '\0') {
      (**(code **)(*piVar4 + 0x510))(param_5 != 0,0);
    }
    cVar1 = FUN_1005e020(piVar4);
    if (cVar1 == '\0') {
      cVar1 = FUN_101fd740(0x12);
      FUN_1025fb90(piVar4,param_1,(-(cVar1 != '\0') & 10U) + 1,param_2,uVar6,param_7);
    }
    FUN_102615c0();
    FUN_100e0060(3);
    FUN_10262160(*param_2,param_2[1],param_2[2],param_3,param_4,0);
    FUN_100e0060(0xffffffff);
    FUN_102611c0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102626c0(void)

{
  if ((_DAT_105bbf4c & 1) == 0) {
    _DAT_105bbf4c = _DAT_105bbf4c | 1;
    FUN_100d4850(&DAT_105bbd30,"should_never_see_this",0,4,0,0);
    FUN_100d45a0(&DAT_105bbd6c,"m_vecOrigin",0x14,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_105bbda8,"m_vecAngles[0]",0x20,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105bbde4,"m_vecAngles[1]",0x24,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105bbe20,"m_iWeaponID",0x2c,4,0,0);
    FUN_100d4850(&DAT_105bbe5c,"m_iMode",0x30,4,0,0);
    FUN_100d4850(&DAT_105bbe98,"m_iSeed",0x34,4,0,0);
    FUN_100d4850(&DAT_105bbed4,"m_iPlayer",0x10,4,0,0);
    FUN_100d4550(&DAT_105bbf10,"m_flSoundTime",0x38,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_105bbd6c,8,"DT_TEBullets");
  return 1;
}



void __fastcall FUN_102627e0(int param_1)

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
  local_58 = &PTR_LAB_103cf818;
  FUN_100194d0(&local_58);
  FUN_10262510(*(int *)(param_1 + 0xc) + 1,param_1 + 0x10,param_1 + 0x1c,
               *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
               *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102628d0(void)

{
  if ((_DAT_105bc020 & 1) == 0) {
    _DAT_105bc020 = _DAT_105bc020 | 1;
    FUN_100d4850(&DAT_105bbfa8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bbfe4,"baseclass",0,0,PTR_DAT_1051dc60,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bbfe4,1,"DT_WeaponClaw");
  return 1;
}



undefined4 * __fastcall FUN_10262950(undefined4 *param_1)

{
  FUN_102713d0();
  *param_1 = &PTR_FUN_1045b844;
  param_1[1] = &PTR_FUN_1045b794;
  param_1[2] = &PTR_LAB_1045b758;
  param_1[3] = &PTR_LAB_1045b740;
  param_1[0x176] = &PTR_FUN_1045b738;
  return param_1;
}



void FUN_10262990(void)

{
  FUN_10270080();
  FUN_1015dbc0("Claw.Swing");
  FUN_1015dbc0("Claw.Hit");
  FUN_1015dbc0("Claw.HitFlesh");
  FUN_1015dbc0("Claw.Swing");
  FUN_1015dbc0("Claw.Hit");
  FUN_1015dbc0("Claw.HitFlesh");
  FUN_100a0670("KnifeSlash");
  return;
}



void thunk_FUN_10271f70(void)

{
  FUN_10271f70();
  return;
}



void FUN_10262a00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  return;
}



void FUN_10262a20(void)

{
  int iVar1;
  
  iVar1 = FUN_10240b10();
  if (iVar1 != 0) {
    FUN_10240ca0(2);
  }
  return;
}



void __fastcall FUN_10262ab0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *_Str1;
  float10 fVar4;
  undefined1 auStack_1a [2];
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  piVar1 = (int *)FUN_1026f900();
  if ((piVar1 != (int *)0x0) &&
     (fVar4 = (float10)(**(code **)(*piVar1 + 0x4f0))(), (float10)10.0 <= fVar4)) {
    piVar1 = (int *)(**(code **)(*DAT_1054ca58 + 0x18))("weapon_fire",0,0);
    if (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      uVar2 = FUN_1005e050();
      (**(code **)(iVar3 + 0x2c))("userid",uVar2);
      _Str1 = (char *)param_1[4];
      if (_Str1 != (char *)0x0) {
        iVar3 = _strncmp(_Str1,"weapon_",7);
        if (iVar3 == 0) {
          _Str1 = _Str1 + 7;
        }
        (**(code **)(*piVar1 + 0x38))("weapon",_Str1);
      }
      iVar3 = *piVar1;
      uVar2 = (**(code **)(*param_1 + 0x5a8))();
      (**(code **)(iVar3 + 0x2c))("weaponid",uVar2);
      (**(code **)(*DAT_1054ca58 + 0x20))(piVar1);
    }
    uVar2 = *(undefined4 *)(DAT_105bc154 + 0x2c);
    piVar1 = (int *)FUN_10016070();
    (**(code **)(*piVar1 + 0x248))();
    FUN_1034ac10(auStack_1a + -10,&fStack_18);
    if (0.95 < (fStack_14 + fStack_18) * 0.0 - fStack_10 * 1.0) {
      uVar2 = *(undefined4 *)(DAT_105bc19c + 0x2c);
    }
    (**(code **)(*param_1 + 0x630))
              (*(undefined4 *)(DAT_105bc07c + 0x2c),*(undefined4 *)(DAT_105bc10c + 0x2c),uVar2);
  }
  return;
}



void __fastcall FUN_10262c30(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_1026f900();
  if (piVar1 != (int *)0x0) {
    if (*(int *)(DAT_105bc22c + 0x30) == 0) {
      uVar2 = 0xbb;
    }
    else {
      uVar2 = 0xc3;
    }
    (**(code **)(*param_1 + 0x37c))(uVar2);
    (**(code **)(*piVar1 + 0x510))(8,0);
    uVar2 = FUN_100a14e0(9,0,4);
    FUN_10119b00(uVar2);
  }
  return;
}



void FUN_10262c90(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  if (param_1 == '\0') {
    fVar1 = *(float *)(DAT_105bc07c + 0x2c);
    fVar2 = *(float *)(DAT_105bc0c4 + 0x2c);
    iVar4 = FUN_1026f950();
    fVar3 = *(float *)(iVar4 + 8);
    fVar5 = (float10)FUN_100d51e0();
    FUN_102708a0((float)(((float10)fVar3 - fVar5) - ((float10)fVar1 - (float10)fVar2)));
  }
  return;
}



void __fastcall FUN_10262e60(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_100195e0();
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x80))();
  }
  if (param_1[0x247] != -1) {
    param_1[0x247] = -1;
  }
  FUN_102715c0();
  return;
}



void __fastcall FUN_10262ea0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = "weapon_shell_casing_9mm";
  uVar2 = (**(code **)(*param_1 + 0x5a8))();
  switch(uVar2) {
  case 3:
  case 4:
    pcVar3 = "weapon_shell_casing_shotgun";
    break;
  case 5:
  case 6:
    pcVar3 = "weapon_shell_casing_rifle";
  }
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x5d0))();
  (**(code **)(iVar1 + 0x2c0))(pcVar3,uVar2);
  return;
}



void __fastcall FUN_10262fa0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  float10 fVar8;
  undefined4 uVar9;
  
  if ((*(float *)(param_1 + 0xc70) <= 0.0) ||
     (((0.0 < *(float *)(param_1 + 0xc70) &&
       (fVar8 = (float10)FUN_100d51e0(), fVar8 - (float10)*(float *)(param_1 + 0xc70) < (float10)0.5
       )) || (*(char *)(param_1 + 0xc78) != '\0')))) {
    uVar4 = 0x3dcccccd;
  }
  else {
    if (4 < *(int *)(param_1 + 0xc74)) {
      iVar1 = FUN_1026b030();
      if (iVar1 != -1) {
        do {
          piVar2 = (int *)FUN_1005dfb0(iVar1);
          bVar7 = false;
          piVar3 = (int *)FUN_1026f900();
          if (piVar3 == piVar2) {
            uVar9 = 0;
            uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
            FUN_100a1570("..\\shared\\terror\\weapons\\ClientTerrorGun.cpp",0x271,iVar1,uVar4,uVar9)
            ;
            iVar5 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(0xffffffff);
            bVar7 = iVar5 == 0;
            FUN_100a16c0();
          }
          iVar5 = iVar1;
          if (((((piVar2 == (int *)0x0) || (iVar6 = (**(code **)(*piVar2 + 0x3e4))(), iVar6 != 4))
               || (iVar6 = (**(code **)(*piVar2 + 1000))(), iVar6 != param_1 + -0xc)) && (!bVar7))
             || (iVar6 = FUN_1026f900(), iVar6 == 0)) {
            uVar9 = 0;
            uVar4 = (**(code **)(*(int *)(param_1 + -0xc) + 0x5cc))(0,iVar1);
            piVar2 = (int *)(param_1 + -0xc);
LAB_10263108:
            FUN_10126f40("weapon_muzzle_smoke",4,piVar2,uVar4,uVar9,iVar5);
          }
          else {
            uVar4 = 0;
            FUN_1026f900(0);
            piVar2 = (int *)FUN_10061550(uVar4);
            FUN_10126f40("weapon_muzzle_smoke",4,piVar2,1,0,iVar1);
            if (*(char *)(param_1 + 0xc62) != '\0') {
              uVar9 = 0;
              uVar4 = 2;
              goto LAB_10263108;
            }
          }
          iVar1 = FUN_10171a10(iVar1);
        } while (iVar1 != -1);
      }
      *(undefined1 *)(param_1 + 0xc78) = 1;
    }
    uVar4 = 0x461c3c00;
  }
  (**(code **)(*(int *)(param_1 + -0xc) + 0x1bc))(uVar4);
  return;
}



void __fastcall FUN_10263160(int param_1)

{
  float10 fVar1;
  
  *(undefined4 *)(param_1 + 0x18) = 2;
  FUN_100106f0(0x3d872b02);
  fVar1 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3ecccccd,0x40000000);
  *(float *)(param_1 + 0x28) = (float)fVar1;
  return;
}



void __fastcall FUN_10263660(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  if (0.0 < (float)param_1[799]) {
    fVar4 = (float10)FUN_100d51e0();
    if (fVar4 - (float10)(float)param_1[799] < (float10)0.5) {
      param_1[800] = param_1[800] + 1;
      goto LAB_102636a5;
    }
  }
  param_1[800] = 1;
LAB_102636a5:
  if ((char)param_1[0x321] != '\0') {
    uVar3 = 0;
    iVar2 = FUN_1026f900();
    if (iVar2 != 0) {
      uVar3 = 0;
      FUN_1026f900(0);
      uVar3 = FUN_10061550(uVar3);
    }
    FUN_10127200(param_1);
    FUN_10127200(uVar3);
  }
  fVar4 = (float10)FUN_100d51e0();
  if (fVar4 != (float10)(float)param_1[799]) {
    (**(code **)(param_1[0x31e] + 4))(param_1 + 799);
    param_1[799] = (int)(float)fVar4;
  }
  pcVar1 = *(code **)(*param_1 + 0x1bc);
  *(undefined1 *)(param_1 + 0x321) = 0;
  (*pcVar1)(0x3f000000);
  return;
}



int __thiscall FUN_10263730(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10250a40((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar3 = *param_1 + param_2 * 0x10;
    FUN_102dafa0(iVar3 + 0x10,iVar3,iVar1 * 0x10);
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



void FUN_102637b0(undefined4 param_1,undefined4 param_2,float param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int unaff_EBP;
  int iVar12;
  int *piVar13;
  int unaff_EDI;
  int *piVar14;
  uint uVar15;
  float10 fVar16;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar17;
  float fVar18;
  undefined1 uVar19;
  float fStack_260;
  float fVar20;
  float fVar21;
  int *piVar22;
  float fVar23;
  int local_22c;
  int local_218 [2];
  undefined8 local_210;
  int local_208;
  int local_204;
  float local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  int iStack_1c8;
  undefined4 uStack_17c;
  int iStack_178;
  int *piStack_174;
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
  int aiStack_124 [16];
  undefined4 uStack_e4;
  uint uStack_d4;
  float *pfStack_d0;
  undefined4 uStack_c4;
  uint *puStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int *piStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  int *piStack_80;
  undefined1 uStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  float *pfStack_6c;
  undefined4 uStack_68;
  uint *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  
  iVar3 = FUN_100a8710();
  iVar3 = iVar3 / 2;
  local_218[1] = iVar3;
  local_218[0] = FUN_100a86f0();
  local_218[0] = local_218[0] / 2;
  iVar4 = FUN_102122a0();
  if (iVar4 == 0) {
    fVar21 = 0.0;
  }
  else {
    iVar4 = FUN_102122a0();
    fVar21 = *(float *)(iVar4 + 0x50);
  }
  fVar16 = (float10)param_3;
  fVar17 = (float10)1;
  if (fVar21 != 0.0) {
    iVar3 = FUN_10362b70();
    fVar16 = extraout_ST0;
    fVar17 = extraout_ST1;
    local_218[1] = iVar3;
  }
  local_200 = (float)(fVar17 / fVar16);
  FUN_100a8710();
  iVar4 = *(int *)(DAT_105bc4cc + 0x30);
  iVar5 = FUN_100a8710();
  iVar5 = iVar5 + (iVar5 >> 0x1f & 0x7fU);
  local_22c = iVar5 >> 7;
  iVar5 = local_22c - (iVar5 >> 0x1f) >> 1;
  if (*(int *)(DAT_105bc514 + 0x30) != 0) {
    iVar5 = FUN_10362b70();
    if (iVar5 < 2) {
      iVar5 = 2;
    }
    local_22c = FUN_10362b70();
    if (local_22c <= iVar5 * 2) {
      local_22c = iVar5 * 2;
    }
    iVar6 = FUN_100a8710();
    if ((float)local_22c / (float)iVar6 <= 0.0125) {
      local_210 = (double)((float)local_22c / (float)iVar6);
    }
    else {
      local_210 = 0.012500000186264515;
    }
    FUN_100a8710();
    local_22c = FUN_10362b70();
  }
  iVar6 = FUN_10362b70();
  local_1fc = 0;
  local_1f8 = 0;
  local_1f4 = 0;
  local_1f0 = 0;
  local_1ec = 0;
  iVar7 = (iVar3 - iVar5) - local_22c;
  iVar12 = local_218[0] - iVar6;
  local_208 = (iVar3 - iVar7) - iVar5;
  local_204 = ((iVar4 - iVar12) - iVar6) + local_218[0];
  local_210 = (double)CONCAT44(iVar12,iVar7);
  FUN_10263730(0,&local_210);
  local_208 = (iVar5 - (iVar5 + iVar3)) + local_22c + iVar3;
  local_204 = ((iVar4 - iVar12) - iVar6) + local_218[0];
  local_210 = (double)CONCAT44(iVar12,iVar5 + iVar3);
  FUN_10263730(local_1f0,&local_210);
  iVar3 = iVar3 - iVar6;
  iVar7 = (local_218[0] - iVar5) - local_22c;
  local_208 = ((iVar4 - iVar3) - iVar6) + local_218[1];
  local_204 = (local_218[0] - iVar7) - iVar5;
  local_210 = (double)CONCAT44(iVar7,iVar3);
  FUN_10263730(local_1f0,&local_210);
  local_208 = ((iVar4 - iVar3) - iVar6) + local_218[1];
  local_210 = (double)CONCAT44(iVar5 + local_218[0],iVar3);
  local_204 = (iVar5 - (iVar5 + local_218[0])) + local_22c + local_218[0];
  FUN_10263730(local_1f0,&local_210);
  if (param_4 != '\0') {
    local_204 = ((iVar4 - iVar12) - iVar6) + local_218[0];
    local_208 = ((iVar4 - iVar3) - iVar6) + local_218[1];
    local_210 = (double)CONCAT44(iVar12,iVar3);
    FUN_10263730(local_1f0,&local_210);
  }
  puVar8 = (undefined4 *)FUN_101772e0();
  piVar9 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  local_210 = (double)CONCAT44(local_210._4_4_,piVar9);
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 8))();
  }
  (**(code **)(*piVar9 + 0x24))(*puVar8,0);
  piVar22 = (int *)0x0;
  fVar21 = 1.4013e-45;
  piVar9 = (int *)(**(code **)(*piVar9 + 0xe0))(1,0,0,0);
  (**(code **)(*DAT_105c5e3c + 0x1c0))();
  FUN_100222d0();
  iVar4 = local_208;
  if (0 < *(int *)(DAT_105bc364 + 0x30)) {
    bVar1 = *(byte *)(DAT_105bc484 + 0x30);
    (**(code **)(*DAT_105c5e3c + 0x1a4))(0x3f800000);
    (**(code **)(*DAT_105c5e3c + 0x28))();
    uStack_14c = CONCAT31(uStack_14c._1_3_,1);
    uStack_150 = 7;
    piStack_154 = piVar9;
    (**(code **)(*piVar9 + 0x28))(2);
    (**(code **)(*piStack_158 + 0x44))(iVar4 * 4,iVar4 * 6,(int)&local_210 + 4);
    uStack_140 = 0;
    uStack_128 = 0;
    uStack_138 = 0;
    piStack_148 = piVar9 + 1;
    uStack_13c = uStack_17c;
    piStack_158 = piStack_174;
    uStack_14c = uStack_168;
    iStack_144 = iVar4 * 6;
    FUN_10022060(piVar9,iVar4 * 4,local_218);
    uStack_138 = 0;
    FUN_100220d0();
    if (0 < iVar4) {
      iVar3 = (uint)bVar1 << 0x18;
      piVar13 = (int *)(local_22c + 4);
      fStack_260 = (float)iVar4;
      do {
        iVar5 = *piVar13;
        *pfStack_6c = (float)(piVar13[-1] + -1);
        pfStack_6c[1] = (float)(iVar5 + -1);
        pfStack_6c[2] = (float)piVar22;
        *puStack_64 = iVar3;
        FUN_100227d0();
        iVar5 = *piVar13;
        *pfStack_6c = (float)(piVar13[-1] + 1 + piVar13[1]);
        pfStack_6c[1] = (float)(iVar5 + -1);
        pfStack_6c[2] = (float)piVar22;
        *puStack_64 = iVar3;
        FUN_100227d0();
        iVar5 = piVar13[2];
        iVar6 = *piVar13;
        *pfStack_6c = (float)(piVar13[-1] + 1 + piVar13[1]);
        pfStack_6c[1] = (float)(iVar5 + 1 + iVar6);
        pfStack_6c[2] = (float)piVar22;
        *puStack_64 = iVar3;
        FUN_100227d0();
        iVar5 = piVar13[2];
        iVar6 = *piVar13;
        *pfStack_6c = (float)(piVar13[-1] + -1);
        pfStack_6c[1] = (float)(iVar5 + 1 + iVar6);
        pfStack_6c[2] = (float)piVar22;
        *puStack_64 = iVar3;
        FUN_100227d0();
        piVar13 = piVar13 + 4;
        fStack_260 = (float)((int)fStack_260 + -1);
      } while (fStack_260 != 0.0);
    }
    if ((char)piStack_15c != '\0') {
      switch(uStack_160) {
      case 4:
        iVar3 = iStack_74 * 2 + -2;
        break;
      case 5:
        iVar3 = iStack_74 * 2;
        break;
      case 6:
        iVar3 = iStack_74 * 3 + -6;
        break;
      case 7:
        iVar3 = (int)(iStack_74 * 6 + (iStack_74 * 6 >> 0x1f & 3U)) >> 2;
        break;
      case 8:
        iVar3 = 0;
        break;
      default:
        iVar3 = iStack_74;
      }
      FUN_100221b0(uStack_160,iVar3);
    }
    (**(code **)(*piStack_164 + 0x50))(iStack_74,uStack_140,local_218);
    piStack_154 = (int *)0x0;
    uStack_150 = 0;
    uStack_84 = 0;
    uStack_8c = 0;
    uStack_e4 = 0xffffffff;
    uStack_170 = 0;
    (**(code **)(*piVar9 + 0x30))(0xffffffff,0);
  }
  if (*(int *)(DAT_105bc364 + 0x30) < 1) {
    fStack_260 = (float)CONCAT13(*(undefined1 *)(DAT_105bc484 + 0x30),
                                 CONCAT12(*(undefined1 *)(DAT_105bc43c + 0x30),
                                          CONCAT11(*(undefined1 *)(DAT_105bc3f4 + 0x30),
                                                   *(undefined1 *)(DAT_105bc3ac + 0x30))));
  }
  else {
    fStack_260 = (float)CONCAT13(*(undefined1 *)(DAT_105bc484 + 0x30),0xffffff);
  }
  fVar20 = 1.0;
  fVar23 = fStack_260;
  (**(code **)(*DAT_105c5e3c + 0x1a4))(0x3f800000);
  (**(code **)(*DAT_105c5e3c + 0x28))();
  uStack_14c = CONCAT31(uStack_14c._1_3_,1);
  uStack_150 = 7;
  uVar11 = 0;
  iVar3 = iVar4 * 4;
  iVar5 = iVar4 * 6;
  piStack_154 = piVar9;
  (**(code **)(*piVar9 + 0x28))();
  iVar6 = iVar5;
  (**(code **)(*piStack_158 + 0x44))(iVar3,iVar5,(int)&local_210 + 4);
  cVar2 = (char)((uint)uVar11 >> 0x18);
  piStack_148 = piVar9 + 1;
  uStack_13c = uStack_17c;
  uStack_14c = uStack_168;
  iStack_144 = iVar5;
  piStack_158 = piStack_174;
  uStack_140 = 0;
  uStack_128 = 0;
  piStack_80 = piVar9;
  piVar13 = local_218;
  piVar14 = aiStack_124;
  for (iVar5 = 0x29; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar14 = *piVar13;
    piVar13 = piVar13 + 1;
    piVar14 = piVar14 + 1;
  }
  uStack_d4 = -(uint)(iStack_1c8 != 0) & 2;
  iStack_78 = iVar4 * 4;
  iStack_74 = 0;
  uStack_7c = 0;
  if (iStack_3c == -1) {
    iStack_3c = iStack_178;
    fStack_40 = 0.0;
    uStack_38 = uStack_17c;
  }
  uStack_68 = uStack_c4;
  uStack_60 = uStack_b8;
  uStack_5c = uStack_b4;
  uStack_58 = uStack_b0;
  uStack_54 = uStack_ac;
  uStack_50 = uStack_a8;
  uStack_4c = uStack_a4;
  uStack_48 = uStack_a0;
  uStack_44 = uStack_9c;
  uStack_138 = 0;
  uStack_70 = 0;
  pfStack_6c = pfStack_d0;
  puStack_64 = puStack_c0;
  if (0 < iVar4) {
    uVar15 = ((((uint)fStack_260 >> 0x18) << 8 | (uint)fStack_260 & 0xff) << 8 |
             (uint)fStack_260 >> 8 & 0xff) << 8 | (uint)fStack_260 >> 0x10 & 0xff;
    piVar13 = (int *)(local_22c + 4);
    do {
      iVar5 = *piVar13;
      *pfStack_6c = (float)piVar13[-1];
      pfStack_6c[1] = (float)iVar5;
      pfStack_6c[2] = (float)piVar22;
      *puStack_64 = uVar15;
      FUN_100227d0();
      iVar5 = *piVar13;
      *pfStack_6c = (float)(piVar13[-1] + piVar13[1]);
      pfStack_6c[1] = (float)iVar5;
      pfStack_6c[2] = (float)piVar22;
      *puStack_64 = uVar15;
      FUN_100227d0();
      iVar5 = *piVar13;
      iVar7 = piVar13[2];
      *pfStack_6c = (float)(piVar13[-1] + piVar13[1]);
      pfStack_6c[1] = (float)(iVar5 + iVar7);
      pfStack_6c[2] = (float)piVar22;
      *puStack_64 = uVar15;
      FUN_100227d0();
      fStack_260 = (float)(*piVar13 + piVar13[2]);
      *pfStack_6c = (float)piVar13[-1];
      pfStack_6c[1] = (float)(int)fStack_260;
      pfStack_6c[2] = (float)piVar22;
      *puStack_64 = uVar15;
      FUN_100227d0();
      cVar2 = (char)((uint)uVar11 >> 0x18);
      piVar13 = piVar13 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((char)piStack_15c != '\0') {
    switch(uStack_160) {
    case 4:
      iVar4 = iStack_74 * 2 + -2;
      break;
    case 5:
      iVar4 = iStack_74 * 2;
      break;
    case 6:
      iVar4 = iStack_74 * 3 + -6;
      break;
    case 7:
      iVar4 = (int)(iStack_74 * 6 + (iStack_74 * 6 >> 0x1f & 3U)) >> 2;
      break;
    case 8:
      iVar4 = 0;
      break;
    default:
      iVar4 = iStack_74;
    }
    FUN_100221b0(uStack_160,iVar4);
  }
  (**(code **)(*piStack_164 + 0x50))(iStack_74,uStack_140,local_218);
  piStack_154 = (int *)0x0;
  uStack_150 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  uStack_e4 = 0xffffffff;
  uStack_170 = 0;
  (**(code **)(*piVar9 + 0x30))(0xffffffff,0);
  if ((cVar2 == '\0') && (*(int *)(DAT_105bc55c + 0x30) != 0)) {
    uVar11 = CONCAT13((char)*(int *)(DAT_105bc55c + 0x30),(int3)iVar3);
    iVar4 = *(int *)(DAT_105bc5a4 + 0x30);
    if (-1 < iVar4) {
      if (iVar4 < 2) {
        fVar18 = *(float *)(iStack_3c + 4);
        iVar4 = FUN_100a8710();
        fStack_260 = (fVar18 + fStack_40) * (float)iVar4 * fVar23;
      }
      else if (iVar4 == 2) {
        fStack_260 = (float)iVar6;
      }
    }
    if (2.0 < fStack_260) {
      (**(code **)(*DAT_105c5e3c + 0x28))(uVar11);
      piVar9 = DAT_105c5e3c;
      fVar21 = fVar20;
      uVar10 = FUN_10362b70(0x40);
      (**(code **)(*piVar9 + 0x180))(fVar21,fStack_260,uVar10);
      fVar20 = fStack_260;
    }
    uVar19 = (undefined1)((uint)uVar11 >> 0x18);
    if (*(int *)(DAT_105bc5a4 + 0x30) == 1) {
      fVar18 = *(float *)(iStack_3c + 4);
      iVar4 = FUN_100a8710();
      if (2.0 < (float)iVar4 * fVar18 * fVar23) {
        uVar11 = CONCAT13(uVar19,0xff);
        (**(code **)(*DAT_105c5e3c + 0x28))(uVar11);
        uVar19 = (undefined1)((uint)uVar11 >> 0x18);
        iVar4 = *DAT_105c5e3c;
        uVar11 = FUN_10362b70(0x40);
        (**(code **)(iVar4 + 0x180))(fVar21,fVar20,uVar11);
      }
      iVar4 = FUN_100a8710();
      if (2.0 < (float)iVar4 * fVar23 * fStack_40) {
        (**(code **)(*DAT_105c5e3c + 0x28))(CONCAT13(uVar19,0xff00));
        iVar4 = *DAT_105c5e3c;
        uVar11 = FUN_10362b70(0x40);
        (**(code **)(iVar4 + 0x180))(fVar21,fVar20,uVar11);
      }
    }
  }
  if ((piStack_94 != (int *)0x0) && (cVar2 = (**(code **)(*piStack_94 + 8))(), cVar2 != '\0')) {
    (**(code **)(*piStack_94 + 0x10))();
  }
  if ((piStack_15c != (int *)0x0) && (cVar2 = (**(code **)(*piStack_15c + 8))(), cVar2 != '\0')) {
    (**(code **)(*piStack_15c + 0x10))();
  }
  (**(code **)(*piVar22 + 0xc))();
  (**(code **)(*piVar22 + 4))();
  if ((-1 < unaff_EBP) && (unaff_EDI != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(unaff_EDI);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10264730(void)

{
  if ((_DAT_105bc75c & 1) == 0) {
    _DAT_105bc75c = _DAT_105bc75c | 1;
    FUN_100d4850(&DAT_105bc6a8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bc6e4,"baseclass",0,0,PTR_DAT_1051dc60,FUN_100d47f0);
    FUN_101568a0(&DAT_105bc720,"m_isHealing",0xc68,1);
  }
  FUN_100d4520(&DAT_105bc6e4,2,"DT_WeaponFirstAidKit");
  return 1;
}



undefined4 * __fastcall FUN_10264ac0(undefined4 *param_1)

{
  FUN_102713d0();
  *param_1 = &PTR_FUN_1045c70c;
  param_1[1] = &PTR_FUN_1045c65c;
  param_1[2] = &PTR_LAB_1045c620;
  param_1[3] = &PTR_LAB_1045c608;
  param_1[0x176] = &PTR_FUN_1045c600;
  param_1[0x31b] = &PTR_LAB_103c5604;
  param_1[0x31c] = 0;
  (**(code **)(param_1[0x31b] + 4))(param_1 + 0x31c);
  param_1[0x31d] = 0xbf800000;
  (**(code **)(param_1[0x31b] + 4))(param_1 + 0x31d);
  return param_1;
}



undefined4 FUN_10264b30(void)

{
  return 8;
}



void __fastcall FUN_10264bb0(int *param_1)

{
  float *pfVar1;
  
  (**(code **)(*param_1 + 0x80))();
  FUN_102715c0();
  if (param_1[0x247] != *(int *)(DAT_105b3e44 + 0x30)) {
    param_1[0x247] = *(int *)(DAT_105b3e44 + 0x30);
  }
  if ((char)param_1[0x31a] != '\0') {
    *(undefined1 *)(param_1 + 0x31a) = 0;
  }
  pfVar1 = (float *)(param_1 + 0x31d);
  if (*pfVar1 != -1.0) {
    (**(code **)(param_1[0x31b] + 4))(pfVar1);
    *pfVar1 = -1.0;
  }
  return;
}



undefined4 __thiscall FUN_10264c20(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0xc68) != '\0') {
    return 0;
  }
  piVar2 = (int *)FUN_1026f900();
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    piVar3 = piVar2;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar2 + 0x3d4))(0x42c00000,0,0);
    if ((piVar3 == (int *)0x0) || (cVar1 = (**(code **)(*piVar3 + 0x220))(), cVar1 == '\0')) {
      piVar3 = (int *)0x0;
    }
  }
  if (((piVar3 == (int *)0x0) || (iVar4 = (**(code **)(*piVar3 + 0x130))(), iVar4 != 2)) ||
     (cVar1 = FUN_1015d050(), cVar1 != '\0')) {
    if (param_2 != 2) {
      return 0;
    }
    piVar3 = piVar2;
  }
  iVar4 = *(int *)(DAT_105bc80c + 0x30);
  iVar5 = (**(code **)(*piVar3 + 0x1c4))();
  if (((iVar4 + -1 <= iVar5) || (cVar1 = FUN_1020e460(), cVar1 != '\0')) ||
     ((cVar1 = FUN_1020e4b0(), cVar1 != '\0' || (cVar1 = FUN_1020e3b0(), cVar1 != '\0')))) {
    return 0;
  }
  if (*(char *)(param_1 + 0xc68) == '\x01') {
    return 1;
  }
  *(undefined1 *)(param_1 + 0xc68) = 1;
  return 1;
}



void __fastcall FUN_10264d10(int param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_1026f900();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x220))();
    if (cVar1 != '\0') {
      cVar1 = FUN_10265480();
      if ((cVar1 == '\0') && (piVar2[0x58c] = 1, *(char *)(param_1 + 0xc68) == '\0')) {
        if ((*(int *)(DAT_105bc854 + 0x30) != 0) && (*(int *)(DAT_105bc89c + 0x30) != 0)) {
          FUN_10264c20(0);
          return;
        }
        FUN_10264c20(2);
      }
    }
  }
  return;
}



void __fastcall FUN_10264d80(int param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_1026f900();
  if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 != '\0')) {
    if ((*(int *)(DAT_105bc854 + 0x30) == 0) || (*(int *)(DAT_105bc89c + 0x30) == 0)) {
LAB_10264de1:
      FUN_1026ff50();
      return;
    }
    if (*(char *)(param_1 + 0xc68) == '\0') {
      cVar1 = FUN_10264c20(1);
      if (cVar1 == '\0') goto LAB_10264de1;
      if (*(float *)(param_1 + 0x8fc) != 0.0) {
        *(undefined4 *)(param_1 + 0x8fc) = 0;
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10264e80(void)

{
  if ((_DAT_105bc970 & 1) == 0) {
    _DAT_105bc970 = _DAT_105bc970 | 1;
    FUN_100d4850(&DAT_105bc8f8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bc934,"baseclass",0,0,PTR_DAT_1051dc60,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bc934,1,"DT_GasCan");
  return 1;
}



int * __thiscall FUN_10264ff0(uint *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  
  uVar2 = *param_1;
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)*puVar1;
  }
  if (piVar4 != param_2) {
    if (param_2 != (int *)0x0) {
      puVar3 = (uint *)(**(code **)(*param_2 + 8))();
      *param_1 = *puVar3;
      return param_2;
    }
    *param_1 = 0xffffffff;
  }
  return param_2;
}



void __fastcall FUN_10265050(int param_1)

{
  if (*(char *)(param_1 + 0x9e1) != '\0') {
    *(undefined1 *)(param_1 + 0x9e1) = 0;
  }
  return;
}



void __thiscall FUN_10265070(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float10 fVar7;
  undefined4 uVar8;
  
  iVar1 = param_1[0x274];
  if (iVar1 == param_2) {
    return;
  }
  param_1[0x274] = param_2;
  fVar7 = (float10)FUN_100d51e0();
  if (fVar7 != (float10)(float)param_1[0x273]) {
    (**(code **)(param_1[0x272] + 4))(param_1 + 0x273);
    param_1[0x273] = (int)(float)fVar7;
  }
  iVar4 = FUN_1026f900();
  switch(param_1[0x274]) {
  case 0:
    uVar2 = param_1[0x275];
    if ((((uVar2 != 0xffffffff) &&
         (piVar5 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar5 != (int *)0x0)) &&
        (piVar5[1] == uVar2 >> 0xc)) && (*piVar5 != 0)) {
      param_1[0x275] = -1;
    }
    if (iVar1 == 1) {
      return;
    }
    piVar5 = (int *)FUN_1005dfa0();
    if (piVar5 != param_1) {
      return;
    }
    iVar3 = param_1[600];
    if (iVar3 < 0x661) {
      if (iVar3 != 0x660) {
        switch(iVar3) {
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
        case 0x5a2:
        case 0x5a4:
        case 0x5a8:
        case 0x5aa:
          break;
        default:
          goto switchD_10265153_caseD_52b;
        }
      }
switchD_10265153_caseD_52a:
      if ((iVar1 == 4) || (iVar1 == 5)) {
        uVar8 = 0x528;
      }
      else {
        uVar8 = 0x522;
      }
      (**(code **)(*param_1 + 0x37c))(uVar8);
      goto switchD_10265153_caseD_52b;
    }
    switch(iVar3) {
    case 0x665:
    case 0x667:
    case 0x66b:
    case 0x66d:
    case 0x671:
    case 0x68e:
    case 0x69f:
    case 0x6b9:
    case 0x6d1:
    case 0x6e9:
    case 0x702:
    case 0x71b:
    case 0x724:
    case 0x72d:
    case 0x734:
      goto switchD_10265153_caseD_52a;
    default:
switchD_10265153_caseD_52b:
      if (*(char *)((int)param_1 + 0x955) != '\0') {
        return;
      }
      *(undefined4 *)(iVar4 + 0xcd8) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      pfVar6 = (float *)(PTR_DAT_10503500 + 0xc);
      if (*(float *)(PTR_DAT_10503500 + 0xc) != (float)param_1[0x23e]) {
        param_1[0x23e] = (int)*pfVar6;
      }
      if (*pfVar6 == (float)param_1[0x23f]) {
        return;
      }
      param_1[0x23f] = (int)*pfVar6;
      return;
    }
  default:
    goto switchD_102650d7_caseD_1;
  case 2:
    uVar8 = 0x51e;
    break;
  case 3:
    (**(code **)(*param_1 + 0x37c))(0x520);
    return;
  case 4:
    uVar8 = 0x524;
    break;
  case 5:
    (**(code **)(*param_1 + 0x37c))(0x526);
    return;
  }
  (**(code **)(*param_1 + 0x37c))(uVar8);
  fVar7 = (float10)FUN_10016aa0();
  if (fVar7 != (float10)(float)param_1[0x276]) {
    param_1[0x276] = (int)(float)fVar7;
    return;
  }
switchD_102650d7_caseD_1:
  return;
}



void __thiscall FUN_102653e0(int param_1,float param_2)

{
  float *pfVar1;
  float10 fVar2;
  
  if (param_2 <= 0.0) {
    param_2 = *(float *)(DAT_105bc9fc + 0x2c);
  }
  pfVar1 = (float *)(param_1 + 0x9f8);
  if (*pfVar1 != -1.0) {
    (**(code **)(*(int *)(param_1 + 0x9f4) + 4))(pfVar1);
    *pfVar1 = -1.0;
  }
  FUN_10265070(0);
  if ((0.0 < *(float *)(param_1 + 0x9f0)) &&
     (fVar2 = (float10)FUN_100d51e0(),
     (float10)param_2 <= (float10)*(float *)(param_1 + 0x9f0) - fVar2)) {
    return;
  }
  FUN_100106f0(param_2);
  return;
}



bool __fastcall FUN_10265480(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar2 = (int *)FUN_1026f900();
  if (piVar2 == (int *)0x0) {
    FUN_10265070(0);
  }
  else {
    cVar1 = (**(code **)(*piVar2 + 0x3ec))();
    if (cVar1 == '\0') {
      if (*(char *)((int)param_1 + 0x9e1) != '\0') {
        if (param_1[0x274] == 0) {
          cVar1 = FUN_101dd350();
          return cVar1 != '\0';
        }
        uVar3 = FUN_10012b90();
        piVar2 = (int *)FUN_1000ea00(uVar3);
        if ((((piVar2 != (int *)0x0) && (iVar4 = (**(code **)(*piVar2 + 0x130))(), iVar4 == 2)) &&
            (iVar4 = (**(code **)(*param_1 + 0x5a8))(), iVar4 == 8)) &&
           (((cVar1 = FUN_1015d050(), cVar1 == '\0' && (cVar1 = FUN_1020e3b0(), cVar1 == '\0')) &&
            (iVar4 = (**(code **)(*piVar2 + 0x1c4))(), iVar4 < 99)))) {
          return false;
        }
        if (*(char *)((int)param_1 + 0x9e2) == '\0') {
          if (*(float *)(PTR_DAT_10503500 + 0xc) + 0.5 != (float)param_1[0x23f]) {
            param_1[0x23f] = (int)(*(float *)(PTR_DAT_10503500 + 0xc) + 0.5);
          }
          if ((float)param_1[0x23f] != (float)param_1[0x23e]) {
            param_1[0x23e] = param_1[0x23f];
          }
          FUN_10265050();
        }
      }
      return true;
    }
  }
  return false;
}



undefined1 FUN_102655a0(void)

{
  FUN_10265070(0);
  return 0;
}



int * __fastcall FUN_102655b0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  float unaff_EBX;
  float unaff_EBP;
  undefined4 uVar10;
  undefined4 uStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 auStack_84 [36];
  undefined1 auStack_60 [44];
  float fStack_34;
  char cStack_29;
  int *piStack_14;
  
  piVar2 = (int *)FUN_1026f900();
  iVar3 = (**(code **)(*piVar2 + 0x130))();
  if ((iVar3 != 2) ||
     ((*(char *)((int)piVar2 + 0x11f) == '\0' && (*(char *)((int)piVar2 + 0x1b7d) != '\0')))) {
    return (int *)0x0;
  }
  cVar1 = FUN_101dd350();
  if (cVar1 != '\0') {
    return (int *)0x0;
  }
  DAT_105175a0 = 1;
  piVar4 = (int *)(**(code **)(*piVar2 + 0x3d4))(0x42c00000,0,0);
  DAT_105175a0 = 0;
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  cVar1 = (**(code **)(*piVar4 + 0x220))();
  if (cVar1 == '\0') {
    piVar5 = (int *)FUN_10242950(piVar4);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)___RTDynamicCast(piVar4,0,&PTR_PTR_104fb16c,&PTR_PTR_105158d0,0);
      if (piVar5 != (int *)0x0) {
        uVar6 = (**(code **)(*piVar5 + 0x330))();
        uVar10 = 0xffffffff;
        iVar3 = FUN_101e3a40(uVar6);
        if ((iVar3 != 0) && (iVar7 = FUN_10211ef0(), iVar7 != 0)) {
          puVar8 = (undefined4 *)FUN_10211ef0();
          uVar10 = (**(code **)*puVar8)(*(undefined4 *)(iVar3 + 0x710),piVar2);
        }
        iVar3 = FUN_1026fb80(piVar2,uVar6,0xffffffff,uVar10,0);
        if ((iVar3 == 2) || (iVar3 == 3)) {
          return piVar5;
        }
        return (int *)0x0;
      }
      piVar5 = (int *)___RTDynamicCast(piVar4,0,&PTR_PTR_104fb16c,&PTR_PTR_1051688c,0);
      if ((piVar5 == (int *)0x0) || (uVar9 = (**(code **)(*piVar5 + 0xdc))(), (uVar9 & 0x10) == 0))
      {
        iVar3 = (**(code **)(*piVar4 + 0x154))();
        if ((iVar3 == 0) || (piVar2 = (int *)(**(code **)(*piVar4 + 0x154))(), piVar2 == piVar4)) {
          uVar9 = (**(code **)(*piVar4 + 0xdc))();
          return (int *)(-(uint)((uVar9 & 0x800) != 0) & (uint)piVar4);
        }
        return piVar4;
      }
    }
    else {
      uVar6 = (**(code **)(*piVar5 + 0x5a8))(piVar5[0x247],piVar5[0x26e]);
      iVar3 = FUN_1026fb80(piVar2,uVar6);
      if ((iVar3 != 2) && (iVar3 != 3)) {
        return (int *)0x0;
      }
    }
  }
  else {
    piVar5 = (int *)FUN_1000ea00();
    if ((char)piVar5[0x894] != '\0') {
      return piVar5;
    }
    iVar3 = (**(code **)(*piVar5 + 0x130))();
    if (iVar3 != 2) {
      return (int *)0x0;
    }
    cVar1 = FUN_1015d070();
    if ((cVar1 == '\0') || (cVar1 = FUN_101fbc10(), cVar1 != '\0')) {
      if (((((*(int *)(DAT_105bc854 + 0x30) == 0) || (*(int *)(DAT_105bc89c + 0x30) == 0)) &&
           (iVar3 = (**(code **)(*param_1 + 0x5a8))(), iVar3 == 8)) &&
          ((cVar1 = FUN_1015d050(), cVar1 == '\0' && (cVar1 = FUN_1020e3b0(), cVar1 == '\0')))) &&
         (iVar3 = (**(code **)(*piVar5 + 0x1c4))(), iVar3 < 99)) {
        return piVar5;
      }
      return (int *)0x0;
    }
    FUN_1001e3f0(auStack_84 + -0x24,&fStack_9c,0,0);
    FUN_1021d470(4);
    FUN_1016dab0(piVar2);
    fStack_90 = unaff_EBP + fStack_9c * 96.0;
    fStack_8c = unaff_EBX + fStack_98 * 96.0;
    fStack_88 = fStack_94 * 96.0 + uStack_a0;
    FUN_10013020(auStack_84 + -0x24,&fStack_90,0x4200608b,auStack_84,auStack_60);
    if ((fStack_34 <= 0.0) || ((cStack_29 != '\0' || (piVar5 != piStack_14)))) {
      FUN_100918b0();
      return (int *)0x0;
    }
    FUN_100918b0();
  }
  return piVar5;
}



void __fastcall FUN_10265940(int *param_1)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  float10 fVar10;
  
  piVar4 = (int *)FUN_1026f900();
  if (piVar4 == (int *)0x0) {
    return;
  }
  bVar1 = true;
  if (piVar4[0x45d] != 0) {
    iVar7 = *(int *)(piVar4[0x45d] + 4);
    iVar5 = (**(code **)(param_1[2] + 0x24))();
    iVar6 = FUN_10362b70();
    if ((iVar5 + iVar7) % iVar6 != 0) {
      if ((param_1[0x274] != 2) && (param_1[0x274] != 4)) {
        return;
      }
      bVar1 = false;
    }
  }
  if (*(char *)((int)param_1 + 0x955) != '\0') {
    FUN_102653e0(0x40200000);
    return;
  }
  cVar2 = (**(code **)(*param_1 + 0x628))();
  if (cVar2 == '\0') {
    FUN_102653e0(0);
    return;
  }
  cVar2 = FUN_1021d170();
  if (cVar2 != '\0') {
    FUN_102653e0(0);
    return;
  }
  if ((0.0 < (float)param_1[0x27c]) && (cVar2 = FUN_1000f180(), cVar2 == '\0')) {
LAB_10265c30:
    FUN_10265070(0);
    return;
  }
  bVar9 = false;
  piVar8 = (int *)0x0;
  cVar2 = FUN_101dd350();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*piVar4 + 0x51c))();
    if ((cVar2 != '\0') &&
       ((((float)param_1[0x23e] < *(float *)(PTR_DAT_10503500 + 0xc) &&
         ((piVar4[0x43e] & 0x2800U) == 0)) || (param_1[0x274] != 0)))) {
      if (bVar1) {
        piVar8 = (int *)FUN_102655b0();
      }
      else {
        piVar8 = (int *)FUN_10012b90();
      }
      bVar9 = piVar8 != (int *)0x0;
    }
  }
  else {
    bVar9 = true;
    piVar8 = (int *)FUN_101daf40();
  }
  iVar7 = FUN_10012b90();
  if ((iVar7 != 0) == bVar9) {
    FUN_101da6a0();
  }
  if (bVar9 == false) goto LAB_10265c30;
  cVar2 = (**(code **)(*piVar8 + 0x220))();
  switch(param_1[0x274]) {
  case 0:
    cVar3 = FUN_101dd350();
    if ((cVar3 == '\0') &&
       ((cVar3 = FUN_101da5a0(), cVar3 == '\0' ||
        (fVar10 = (float10)FUN_101da5c0(), (float10)0.5 <= fVar10)))) {
      FUN_10265070(1);
      FUN_10264ff0(piVar8);
      return;
    }
    goto LAB_10265b69;
  case 1:
    fVar10 = (float10)FUN_101da5c0();
    if (fVar10 <= (float10)0.5) break;
LAB_10265b69:
    if (cVar2 != '\0') {
      FUN_10265070(4);
      FUN_10264ff0(piVar8);
      return;
    }
LAB_10265c17:
    FUN_10265070(2);
    break;
  case 2:
    fVar10 = (float10)FUN_101da5c0();
    if ((float10)(float)param_1[0x276] < fVar10) {
      FUN_10265070(3);
      FUN_10264ff0(piVar8);
      return;
    }
    break;
  case 3:
    if (cVar2 != '\0') {
      FUN_10265070(4);
      FUN_10264ff0(piVar8);
      return;
    }
    break;
  case 4:
    fVar10 = (float10)FUN_101da5c0();
    if ((float10)(float)param_1[0x276] < fVar10) {
      FUN_10265070(5);
      FUN_10264ff0(piVar8);
      return;
    }
    break;
  case 5:
    if (cVar2 != '\0') break;
    goto LAB_10265c17;
  }
  FUN_10264ff0(piVar8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10265c70(void)

{
  if ((_DAT_105bcaa0 & 1) == 0) {
    _DAT_105bcaa0 = _DAT_105bcaa0 | 1;
    FUN_100d4850(&DAT_105bca28,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bca64,"baseclass",0,0,PTR_DAT_1051c258,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bca64,1,"DT_WeaponHunterClaw");
  return 1;
}



void FUN_10265d10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = FUN_1026f900();
  if ((iVar3 != 0) &&
     ((((uVar2 = *(uint *)(iVar3 + 0x2368), uVar2 == 0xffffffff ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar2 >> 0xc)) || (*piVar1 == 0)))) {
    FUN_10271760(param_1,param_2,param_3);
  }
  return;
}



undefined4 * __fastcall FUN_10265d80(undefined4 *param_1)

{
  FUN_10262950();
  *param_1 = &PTR_FUN_1045d754;
  param_1[1] = &PTR_FUN_1045d6a4;
  param_1[2] = &PTR_LAB_1045d668;
  param_1[3] = &PTR_LAB_1045d650;
  param_1[0x176] = &PTR_FUN_1045d648;
  param_1[0x31a] = &PTR_LAB_103c5604;
  param_1[0x31b] = 0;
  (**(code **)(param_1[0x31a] + 4))(param_1 + 0x31b);
  param_1[0x31c] = 0xbf800000;
  (**(code **)(param_1[0x31a] + 4))(param_1 + 0x31c);
  return param_1;
}



void __fastcall FUN_10265e60(int *param_1)

{
  (**(code **)(*param_1 + 0x80))();
  if ((float)param_1[0x31c] != -1.0) {
    (**(code **)(param_1[0x31a] + 4))(param_1 + 0x31c);
    param_1[0x31c] = -0x40800000;
  }
  if (param_1[0x247] != -1) {
    param_1[0x247] = -1;
  }
  FUN_10262e60();
  return;
}



void FUN_10265ed0(void)

{
  FUN_10036f10();
  FUN_102671f0();
  return;
}



void __fastcall FUN_10265fe0(int *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  char *pcVar11;
  char *local_24;
  undefined **appuStack_20 [8];
  
  piVar5 = (int *)FUN_1015f130();
  iVar8 = 0;
  local_24 = (char *)0x0;
  if ((char)param_1[0x24d] == '\0') {
LAB_10266036:
    if ((float)param_1[0x266] <= 0.0) {
      if (*(char *)((int)param_1 + 0x935) != '\0') {
        iVar8 = 1;
        local_24 = (char *)0x0;
      }
    }
    else {
      local_24 = "Minigun.SpinDown";
      iVar8 = (*(char *)((int)param_1 + 0x935) != '\0') + 4;
    }
  }
  else {
    fVar1 = *(float *)(DAT_105bd064 + 0x2c);
    fVar2 = (float)param_1[0x266];
    if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
      if ((char)param_1[0x24d] == '\0') goto LAB_10266036;
      iVar8 = 2;
      local_24 = "Minigun.SpinUp";
    }
    else {
      iVar8 = 3;
      local_24 = "Minigun.Fire";
    }
  }
  if (param_1[0x26a] == iVar8) {
    if (param_1[0x269] == 0) {
      return;
    }
    if (iVar8 == 3) {
      iVar8 = *piVar5;
      fVar10 = (float10)RandomFloat(0x3f666666,0x3f800000,0x3dcccccd);
      (**(code **)(iVar8 + 0x34))(param_1[0x269],(float)fVar10);
      return;
    }
    return;
  }
  uVar3 = param_1[0x24c];
  if ((((uVar3 == 0xffffffff) ||
       (piVar9 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar9 == (int *)0x0)) ||
      (piVar9[1] != uVar3 >> 0xc)) ||
     ((piVar9 = (int *)*piVar9, piVar9 == (int *)0x0 ||
      (cVar4 = (**(code **)(*piVar9 + 0x220))(), cVar4 == '\0')))) {
    piVar9 = (int *)0x0;
  }
  piVar6 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if (piVar6 == piVar9) {
    switch(iVar8) {
    case 0:
      pcVar11 = "Idle";
      break;
    case 1:
      pcVar11 = "OverHeat";
      break;
    case 2:
      pcVar11 = "SpinUp";
      break;
    case 3:
      pcVar11 = "Firing";
      break;
    case 4:
      pcVar11 = "SpinDown";
      break;
    case 5:
      pcVar11 = "HotSpinDown";
      break;
    default:
      goto switchD_10266124_default;
    }
    (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,3,"Weapons","MiniGun",pcVar11);
  }
switchD_10266124_default:
  if (param_1[0x269] != 0) {
    if (((param_1[0x26a] == 4) || (param_1[0x26a] == 5)) && (iVar8 == 0)) {
      piVar9 = (int *)FUN_1015f130();
      (**(code **)(*piVar9 + 0x38))(param_1[0x269],0x3e4ccccd,1);
    }
    else {
      piVar9 = (int *)FUN_1015f130();
      (**(code **)(*piVar9 + 0x2c))(param_1[0x269]);
    }
    param_1[0x269] = 0;
  }
  param_1[0x26a] = iVar8;
  if ((iVar8 != 0) && (local_24 != (char *)0x0)) {
    uVar7 = (**(code **)(*param_1 + 0x2c))();
    FUN_101a22b0();
    appuStack_20[0] = &PTR_FUN_103c6108;
    FUN_101a26e0(uVar7);
    appuStack_20[0] = &PTR_FUN_103c6120;
    iVar8 = *piVar5;
    uVar7 = (**(code **)(param_1[2] + 0x24))(local_24);
    iVar8 = (**(code **)(iVar8 + 0x28))(appuStack_20,uVar7);
    param_1[0x269] = iVar8;
    (**(code **)(*piVar5 + 8))(iVar8,0x3f800000,0x42c80000,0);
    (**(code **)(*piVar5 + 0x34))(param_1[0x269],0x3f800000,0x3dcccccd);
    FUN_101a22e0();
  }
  return;
}



undefined4 * __fastcall FUN_102666e0(undefined4 *param_1)

{
  FUN_1008a510();
  *param_1 = &PTR_FUN_1045e0dc;
  param_1[1] = &PTR_FUN_1045e02c;
  param_1[2] = &PTR_LAB_1045dff4;
  param_1[3] = &PTR_LAB_1045dfdc;
  param_1[0x176] = &PTR_FUN_1045dfd4;
  param_1[0x24c] = 0xffffffff;
  param_1[0x24f] = &PTR_LAB_1041e9cc;
  param_1[0x250] = 0xbf800000;
  (**(code **)(param_1[0x24f] + 4))(param_1 + 0x250);
  param_1[0x259] = 0;
  param_1[600] = 0;
  param_1[0x25a] = 0;
  param_1[0x25c] = 0;
  param_1[0x25b] = 0;
  param_1[0x25d] = 0;
  param_1[0x25f] = 0;
  param_1[0x25e] = 0;
  param_1[0x260] = 0;
  param_1[0x26a] = 0;
  param_1[0x269] = 0;
  if ((float)param_1[0x250] != -1.0) {
    (**(code **)(param_1[0x24f] + 4))(param_1 + 0x250);
    param_1[0x250] = 0xbf800000;
  }
  param_1[0x251] = 0;
  *(undefined1 *)((int)param_1 + 0x592) = 1;
  param_1[0x252] = 0;
  param_1[0x253] = 0;
  return param_1;
}



void __fastcall FUN_102667d0(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_1045e0dc;
  param_1[1] = &PTR_FUN_1045e02c;
  param_1[2] = &PTR_LAB_1045dff4;
  param_1[3] = &PTR_LAB_1045dfdc;
  param_1[0x176] = &PTR_FUN_1045dfd4;
  if (param_1[0x269] != 0) {
    piVar1 = (int *)FUN_1015f130();
    (**(code **)(*piVar1 + 0x2c))(param_1[0x269]);
    param_1[0x26a] = 0;
    param_1[0x269] = 0;
  }
  if (param_1[0x260] != 0) {
    FUN_102ebd00(param_1 + 0x25e);
    param_1[0x260] = 0;
  }
  if (param_1[0x25d] != 0) {
    FUN_102ebd00(param_1 + 0x25b);
    param_1[0x25d] = 0;
  }
  if (param_1[0x25a] != 0) {
    FUN_102ebd00(param_1 + 600);
    param_1[0x25a] = 0;
  }
  FUN_1008a020();
  return;
}



undefined4 __thiscall FUN_10266890(undefined4 param_1,byte param_2)

{
  FUN_102667d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102668b0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((*(int *)(param_1 + 0x958) != -1) && (*(int *)(param_1 + 0x980) == 0)) {
    iVar1 = FUN_10128360("weapon_shell_casing_minigun",4,*(int *)(param_1 + 0x958),DAT_105ebd0c,
                         DAT_105ebd10,DAT_105ebd14);
    puVar2 = (undefined4 *)(param_1 + 0x978);
    if (*(int *)(param_1 + 0x980) != iVar1) {
      if (*(int *)(param_1 + 0x980) != 0) {
        FUN_102ebd00(puVar2);
        *(undefined4 *)(param_1 + 0x980) = 0;
      }
      *(int *)(param_1 + 0x980) = iVar1;
      if (iVar1 != 0) {
        *puVar2 = *(undefined4 *)(iVar1 + 0x2b0);
        if (*(int *)(iVar1 + 0x2b0) != 0) {
          *(undefined4 **)(*(int *)(iVar1 + 0x2b0) + 4) = puVar2;
        }
        *(undefined4 *)(param_1 + 0x97c) = 0;
        *(undefined4 **)(iVar1 + 0x2b0) = puVar2;
      }
    }
  }
  return;
}



void __fastcall FUN_10266960(int param_1)

{
  if (*(int *)(param_1 + 0x980) != 0) {
    FUN_101283c0(*(int *)(param_1 + 0x980),0,0);
    if (*(int *)(param_1 + 0x980) != 0) {
      FUN_102ebd00(param_1 + 0x978);
      *(undefined4 *)(param_1 + 0x980) = 0;
    }
  }
  return;
}



void __fastcall FUN_102669b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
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
  undefined1 local_6c [12];
  undefined1 local_60 [12];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [72];
  
  if ((((*(int *)(param_1 + 0x9a8) == 3) &&
       (uVar2 = *(uint *)(param_1 + 0x930), uVar2 != 0xffffffff)) &&
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
     ((piVar1[1] == uVar2 >> 0xc && (*piVar1 != 0)))) {
    if (*(int *)(DAT_105bcd24 + 0x30) == 2) {
      if (*(int *)(param_1 + 0x968) == 0) {
        (**(code **)(*(int *)(param_1 + 4) + 0x88))
                  (*(undefined4 *)(param_1 + 0x95c),&local_94,&local_a0);
        FUN_10127110("weapon_muzzle_flash_minigun",local_94,fStack_90,fStack_8c,local_a0,fStack_9c,
                     fStack_98,param_1,0,0xffffffff);
      }
      else {
        (**(code **)(*(int *)(param_1 + 4) + 0x88))
                  (*(undefined4 *)(param_1 + 0x95c),local_6c,local_60);
        uVar6 = 0;
        uVar5 = 0;
        pfVar4 = &local_94;
        pfVar3 = &local_a0;
        FUN_10012b90(pfVar3,pfVar4,0,0);
        FUN_1001e3f0(pfVar3,pfVar4,uVar5,uVar6);
        FUN_1016d2c0(param_1,0,0);
        fStack_88 = local_a0 + local_94 * 10000.0;
        appuStack_7c[0] = &PTR_FUN_103cf7f0;
        fStack_84 = fStack_9c + fStack_90 * 10000.0;
        fStack_80 = fStack_8c * 10000.0 + fStack_98;
        FUN_10013020(&local_a0,&fStack_88,0x200400b,appuStack_7c,auStack_54);
        FUN_10130000(0,local_6c);
        FUN_10130000(1,auStack_48);
      }
    }
    else if (*(int *)(param_1 + 0x968) == 0) {
      FUN_10126f40("weapon_muzzle_flash_minigun",4,param_1,*(undefined4 *)(param_1 + 0x95c),0,
                   0xffffffff);
    }
  }
  else if (*(int *)(param_1 + 0x968) != 0) {
    FUN_1012fa20(0,0,0);
    if (*(int *)(param_1 + 0x968) != 0) {
      FUN_102ebd00(param_1 + 0x960);
      *(undefined4 *)(param_1 + 0x968) = 0;
    }
  }
  piVar1 = DAT_105c5e5c;
  if (*(char *)(param_1 + 0x935) == '\0') {
    if (*(int *)(param_1 + 0x974) != 0) {
      FUN_1012fa20(0,0,0);
      if (*(int *)(param_1 + 0x974) != 0) {
        FUN_102ebd00(param_1 + 0x96c);
        *(undefined4 *)(param_1 + 0x974) = 0;
      }
    }
  }
  else if (*(int *)(param_1 + 0x974) == 0) {
    (**(code **)(*DAT_105c5e5c + 100))();
    FUN_10126f40("minigun_overheat_smoke",4,param_1,*(undefined4 *)(param_1 + 0x95c),0,0xffffffff);
                    // WARNING: Could not recover jumptable at 0x10266c02. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x68))();
    return;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10266df0(void)

{
  if ((_DAT_105bcfb0 & 1) == 0) {
    _DAT_105bcfb0 = _DAT_105bcfb0 | 1;
    FUN_100d4850(&DAT_105bcd58,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bcd94,"baseclass",0,0,PTR_DAT_10502368,FUN_100d47f0);
    FUN_100d45a0(&DAT_105bcdd0,"m_initialAngles",0x918,0xc,0,&LAB_100d4740);
    FUN_10156870(&DAT_105bce0c,"m_owner",0x930,4,FUN_10156900);
    FUN_100d4550(&DAT_105bce48,"m_maxYaw",0x924,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105bce84,"m_maxPitch",0x928,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105bcec0,"m_minPitch",0x92c,4,0,FUN_100d4730);
    FUN_101568a0(&DAT_105bcefc,"m_firing",0x934,1);
    FUN_101568a0(&DAT_105bcf38,"m_overheated",0x935,1);
    FUN_100d4550(&DAT_105bcf74,"m_heat",0x938,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_105bcd94,9,"DT_PropMinigun");
  return 1;
}



void __thiscall FUN_10266f60(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(char *)(param_1 + 0x934) == '\0') {
    fVar1 = *(float *)(DAT_105bd01c + 0x2c);
  }
  else {
    fVar1 = *(float *)(DAT_105bcfd4 + 0x2c);
  }
  fVar1 = fVar1 * param_2;
  if (*(char *)(param_1 + 0x934) == '\0') {
    *(undefined4 *)(param_1 + 0x99c) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x99c) = *(undefined4 *)(DAT_105bd064 + 0x2c);
  }
  fVar2 = *(float *)(param_1 + 0x998);
  if (*(float *)(param_1 + 0x99c) != *(float *)(param_1 + 0x998)) {
    fVar3 = *(float *)(param_1 + 0x998);
    fVar4 = *(float *)(param_1 + 0x99c) - fVar3;
    if (fVar4 <= fVar1) {
      if (-fVar1 <= fVar4) {
        *(float *)(param_1 + 0x998) = *(float *)(param_1 + 0x99c);
      }
      else {
        *(float *)(param_1 + 0x998) = fVar3 - fVar1;
      }
    }
    else {
      *(float *)(param_1 + 0x998) = fVar3 + fVar1;
    }
  }
  if (fVar2 != *(float *)(param_1 + 0x998)) {
    if ((*(float *)(param_1 + 0x99c) != *(float *)(param_1 + 0x998)) ||
       (*(float *)(param_1 + 0x99c) <= 0.0)) {
      if ((*(float *)(DAT_105bd064 + 0x2c) == fVar2) && (*(float *)(param_1 + 0x99c) == 0.0)) {
        FUN_10266960();
      }
    }
    else {
      FUN_102668b0();
    }
  }
  *(float *)(param_1 + 0x9a0) = param_2 * *(float *)(param_1 + 0x998) + *(float *)(param_1 + 0x9a0);
  return;
}



void __thiscall FUN_102670a0(int *param_1,float *param_2)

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
    local_18 = DAT_105ebd18;
    local_14 = DAT_105ebd1c;
    local_10 = DAT_105ebd20;
    iVar4 = (**(code **)(*param_1 + 0x30))();
    local_14 = *(undefined4 *)(iVar4 + 4);
    FUN_1034ac10(&local_18,&fStack_c);
    fVar1 = *(float *)(DAT_105bd0ac + 0x2c);
    pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))();
    fVar2 = pfVar5[1];
    fVar3 = pfVar5[2];
    *param_2 = *pfVar5 - fStack_c * fVar1;
    param_2[1] = fVar2 - fStack_8 * fVar1;
    param_2[2] = fVar3 - fVar1 * fStack_4;
  }
  return;
}



float10 __thiscall
FUN_10267150(int param_1,undefined4 param_2,float param_3,float param_4,float param_5,float param_6)

{
  undefined4 uVar1;
  int local_4;
  
  uVar1 = param_2;
  if (*(int *)(param_1 + 0x988) < 0) {
    return (float10)param_4;
  }
  local_4 = param_1;
  FUN_10038690(param_2,&local_4,&param_2);
  if (param_4 <= param_3) {
    if ((param_3 <= param_4) || (param_3 = param_3 - param_5 * param_6, param_4 < param_3))
    goto LAB_102671cf;
  }
  else {
    param_3 = param_5 * param_6 + param_3;
    if (param_3 < param_4) goto LAB_102671cf;
  }
  param_3 = param_4;
LAB_102671cf:
  FUN_1000f1a0(uVar1,param_3);
  return (float10)param_3;
}



void __fastcall FUN_102671f0(int *param_1)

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
  
  uVar9 = *(undefined4 *)(PTR_DAT_10503500 + 0x10);
  uVar1 = param_1[0x24c];
  local_18 = 0x42480000;
  local_10 = 0x42480000;
  if ((((uVar1 != 0xffffffff) &&
       (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar6 != (int *)0x0)) &&
      (piVar6[1] == uVar1 >> 0xc)) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar6 + 0x220))();
    if (cVar3 != '\0') goto LAB_10267255;
  }
  piVar6 = (int *)0x0;
LAB_10267255:
  local_8 = DAT_105ebd1c;
  if (piVar6 == (int *)0x0) {
    fVar2 = DAT_105ebd18;
  }
  else {
    local_18 = 0x447a0000;
    local_10 = 0x447a0000;
    pfVar4 = (float *)(**(code **)(*param_1 + 0x248))();
    pfVar5 = (float *)(**(code **)(*piVar6 + 0x248))();
    local_8 = pfVar5[1] - pfVar4[1];
    fVar2 = *pfVar5 - *pfVar4;
  }
  uVar8 = uVar9;
  fVar7 = (float10)FUN_1034cd90(fVar2,local_18,uVar9);
  fVar7 = (float10)FUN_10267150(param_1[0x262],param_1[0x264],(float)fVar7,local_18,uVar8);
  param_1[0x264] = (int)(float)fVar7;
  fVar7 = (float10)FUN_1034cd90(local_8,local_10,uVar9);
  fVar7 = (float10)FUN_10267150(param_1[0x261],param_1[0x263],(float)fVar7,local_10,uVar9);
  param_1[0x263] = (int)(float)fVar7;
  FUN_10035440();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10267350(void)

{
  if ((_DAT_105bd1f8 & 1) == 0) {
    _DAT_105bd1f8 = _DAT_105bd1f8 | 1;
    FUN_100d4850(&DAT_105bd180,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bd1bc,"baseclass",0,0,PTR_DAT_10513780,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bd1bc,1,"DT_Molotov");
  return 1;
}



void __fastcall FUN_10267600(int param_1)

{
  int *piVar1;
  
  FUN_101e38e0();
  if (*(int *)(param_1 + 0xc78) != 0) {
    piVar1 = (int *)FUN_1015f130();
    (**(code **)(*piVar1 + 0x2c))(*(undefined4 *)(param_1 + 0xc78));
    *(undefined4 *)(param_1 + 0xc78) = 0;
  }
  return;
}



void __fastcall FUN_10267660(int *param_1)

{
  (**(code **)(*param_1 + 0x668))();
  FUN_1026fb10();
  return;
}



char __fastcall FUN_102676d0(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [32];
  
  cVar2 = FUN_101e34a0();
  if (cVar2 != '\0') {
    piVar3 = (int *)FUN_1015f130();
    FUN_101a2600();
    iVar1 = *piVar3;
    uVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x24))("Molotov.IdleLoop");
    uVar4 = (**(code **)(iVar1 + 0x28))(auStack_20,uVar4);
    *(undefined4 *)(param_1 + 0xc78) = uVar4;
    (**(code **)(*piVar3 + 8))(uVar4,0x3f800000,0x42c80000,0);
    FUN_101a22e0();
  }
  return cVar2;
}



undefined4 * __fastcall FUN_10267750(undefined4 *param_1)

{
  FUN_101e33d0();
  *param_1 = &PTR_FUN_1045e714;
  param_1[1] = &PTR_FUN_1045e664;
  param_1[2] = &PTR_LAB_1045e628;
  param_1[3] = &PTR_LAB_1045e610;
  param_1[0x176] = &PTR_FUN_1045e608;
  param_1[800] = 0;
  param_1[799] = 0;
  param_1[0x321] = 0;
  param_1[0x31e] = 0;
  return param_1;
}



void __fastcall FUN_102677a0(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_1045e714;
  param_1[1] = &PTR_FUN_1045e664;
  param_1[2] = &PTR_LAB_1045e628;
  param_1[3] = &PTR_LAB_1045e610;
  param_1[0x176] = &PTR_FUN_1045e608;
  if (param_1[0x31e] != 0) {
    piVar1 = (int *)FUN_1015f130();
    (**(code **)(*piVar1 + 0x2c))(param_1[0x31e]);
    param_1[0x31e] = 0;
  }
  if (param_1[0x321] != 0) {
    FUN_102ebd00(param_1 + 799);
    param_1[0x321] = 0;
  }
  FUN_101e3b50();
  return;
}



undefined4 __thiscall FUN_10267820(undefined4 param_1,byte param_2)

{
  FUN_102677a0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102678a0(int param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  piVar4 = (int *)FUN_10016070();
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x220))();
    if (cVar3 != '\0') goto LAB_102678c3;
  }
  piVar4 = (int *)0x0;
LAB_102678c3:
  uVar8 = 0;
  if (piVar4 != (int *)0x0) {
    iVar5 = (**(code **)(*piVar4 + 0x390))();
    if (iVar5 == param_1) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0x390))();
      cVar3 = (**(code **)(*piVar4 + 0x3c0))();
      if (cVar3 != '\0') {
        iVar5 = FUN_1026b030();
        if (iVar5 != -1) {
          do {
            iVar6 = FUN_1005e9e0(iVar5);
            if (iVar6 == 2) {
              uVar8 = uVar8 | 1 << ((byte)iVar5 & 0x1f);
            }
            iVar5 = FUN_10171a10(iVar5);
          } while (iVar5 != -1);
          if (uVar8 != 0) {
            if (*(int *)(param_1 + 0xc84) == 0) {
              uVar9 = DAT_105ebd0c;
              uVar10 = DAT_105ebd10;
              uVar11 = DAT_105ebd14;
              uVar7 = (**(code **)(*(int *)(param_1 + 4) + 0x80))
                                (&DAT_1041e4ec,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
              iVar5 = FUN_10128310(DAT_105bd238,4,uVar7,uVar9,uVar10,uVar11);
              puVar1 = (undefined4 *)(param_1 + 0xc7c);
              if (*(int *)(param_1 + 0xc84) != iVar5) {
                if (*(int *)(param_1 + 0xc84) != 0) {
                  FUN_102ebd00(puVar1);
                  *(undefined4 *)(param_1 + 0xc84) = 0;
                }
                *(int *)(param_1 + 0xc84) = iVar5;
                if (iVar5 != 0) {
                  *puVar1 = *(undefined4 *)(iVar5 + 0x2b0);
                  if (*(int *)(iVar5 + 0x2b0) != 0) {
                    *(undefined4 **)(*(int *)(iVar5 + 0x2b0) + 4) = puVar1;
                  }
                  *(undefined4 *)(param_1 + 0xc80) = 0;
                  *(undefined4 **)(iVar5 + 0x2b0) = puVar1;
                }
              }
            }
            if (uVar8 == 3) {
              FUN_1012f7a0(0xffffffff);
              return;
            }
            FUN_1012f7a0(uVar8 - 1);
            return;
          }
        }
      }
    }
  }
  if (*(int *)(param_1 + 0xc84) != 0) {
    FUN_1012fa20(0,0,0);
    pbVar2 = (byte *)(*(int *)(param_1 + 0xc84) + 0x2c0);
    *pbVar2 = *pbVar2 | 2;
    if (*(int *)(param_1 + 0xc84) != 0) {
      FUN_102ebd00(param_1 + 0xc7c);
      *(undefined4 *)(param_1 + 0xc84) = 0;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10267ab0(void)

{
  if ((_DAT_105bd2f0 & 1) == 0) {
    _DAT_105bd2f0 = _DAT_105bd2f0 | 1;
    FUN_100d4850(&DAT_105bd278,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bd2b4,"baseclass",0,0,PTR_DAT_10512664,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bd2b4,1,"DT_MolotovProjectile");
  return 1;
}



undefined4 __fastcall FUN_10267b20(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[0x3ae];
  if (iVar1 == 0) {
    FUN_10127290("weapon_molotov_thrown",4,param_1,&DAT_1041e4ec,0,0xffffffff);
    FUN_10044ac0();
    return 1;
  }
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
  *(undefined4 *)(iVar1 + 0x2c8) = *puVar2;
  *(undefined4 *)(iVar1 + 0x2cc) = puVar2[1];
  *(undefined4 *)(iVar1 + 0x2d0) = puVar2[2];
  *(byte *)(param_1[0x3ae] + 0x2c0) = *(byte *)(param_1[0x3ae] + 0x2c0) | 8;
  FUN_10044ac0();
  return 1;
}



undefined4 * __fastcall FUN_10267b90(undefined4 *param_1)

{
  FUN_1001ca60();
  *param_1 = &PTR_FUN_1045eebc;
  param_1[1] = &PTR_FUN_1045ee0c;
  param_1[2] = &PTR_LAB_1045edd4;
  param_1[3] = &PTR_LAB_1045edbc;
  param_1[0x176] = &PTR_FUN_1045edb4;
  param_1[0x3ad] = 0;
  param_1[0x3ac] = 0;
  param_1[0x3ae] = 0;
  return param_1;
}



int __thiscall FUN_10267c20(int param_1,byte param_2)

{
  if (*(int *)(param_1 + 0xeb8) != 0) {
    FUN_102ebd00(param_1 + 0xeb0);
    *(undefined4 *)(param_1 + 0xeb8) = 0;
  }
  FUN_1001c4f0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_10267e00(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if ((((param_2 == 0x40000001) && (uVar2 = *(uint *)(param_1 + 0x92c), uVar2 != 0xffffffff)) &&
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
     ((piVar1[1] == uVar2 >> 0xc && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)))) {
    cVar3 = (**(code **)(*piVar1 + 0x220))();
    if (cVar3 != '\0') {
      piVar4 = (int *)FUN_101fb220(0xffffffff);
      if (piVar1 == piVar4) {
        return 0;
      }
    }
  }
  uVar5 = FUN_10036460(param_2,param_3);
  return uVar5;
}



undefined4 __fastcall FUN_10267e80(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_100413d0();
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar3 = *(int **)(param_1 + 0x8d0);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10036fa0(piVar3,"minigun_vertical");
  *(undefined4 *)(param_1 + 0x988) = uVar4;
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar3 = *(int **)(param_1 + 0x8d0);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10036fa0(piVar3,"minigun_horizontal");
  *(undefined4 *)(param_1 + 0x990) = 0;
  *(undefined4 *)(param_1 + 0x98c) = 0;
  *(undefined4 *)(param_1 + 0x984) = uVar4;
  uVar4 = FUN_10037b30("ValveBiped.barrels");
  piVar3 = (int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x994) = uVar4;
  uVar4 = (**(code **)(*piVar3 + 0x80))("link");
  *(undefined4 *)(param_1 + 0x954) = uVar4;
  uVar4 = (**(code **)(*piVar3 + 0x80))("shell");
  *(undefined4 *)(param_1 + 0x958) = uVar4;
  uVar4 = (**(code **)(*piVar3 + 0x80))("muzzle_flash");
  *(undefined4 *)(param_1 + 0x95c) = uVar4;
  return uVar1;
}



void __fastcall FUN_10267f80(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 0x935) == '\0') {
    uVar4 = 0x3f800000;
    uVar3 = 0;
    uVar2 = 0x3f800000;
    fVar1 = 1.0 - 3.0 / *(float *)(DAT_105bd32c + 0x2c);
  }
  else {
    uVar4 = 0;
    uVar3 = 0x3f800000;
    uVar2 = 0;
    fVar1 = 3.0 / *(float *)(DAT_105bd374 + 0x2c);
  }
  FUN_10035840(*(undefined4 *)(param_1 + 0x938),fVar1,uVar2,uVar3,uVar4);
  return;
}



undefined4 * __fastcall FUN_10268050(undefined4 *param_1)

{
  FUN_1008a510();
  *param_1 = &PTR_FUN_1045f3dc;
  param_1[1] = &PTR_FUN_1045f32c;
  param_1[2] = &PTR_LAB_1045f2f4;
  param_1[3] = &PTR_LAB_1045f2dc;
  param_1[0x176] = &PTR_FUN_1045f2d4;
  param_1[0x24c] = 0xffffffff;
  param_1[0x24f] = &PTR_LAB_1041e9cc;
  param_1[0x250] = 0xbf800000;
  (**(code **)(param_1[0x24f] + 4))(param_1 + 0x250);
  param_1[0x259] = 0;
  param_1[600] = 0;
  param_1[0x25a] = 0;
  param_1[0x25c] = 0;
  param_1[0x25b] = 0;
  param_1[0x25d] = 0;
  param_1[0x25f] = 0;
  param_1[0x25e] = 0;
  param_1[0x260] = 0;
  if ((float)param_1[0x250] != -1.0) {
    (**(code **)(param_1[0x24f] + 4))(param_1 + 0x250);
    param_1[0x250] = 0xbf800000;
  }
  param_1[0x251] = 0;
  *(undefined1 *)((int)param_1 + 0x592) = 1;
  param_1[0x252] = 0;
  param_1[0x253] = 0;
  return param_1;
}



void __fastcall FUN_10268130(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1045f3dc;
  param_1[1] = &PTR_FUN_1045f32c;
  param_1[2] = &PTR_LAB_1045f2f4;
  param_1[3] = &PTR_LAB_1045f2dc;
  param_1[0x176] = &PTR_FUN_1045f2d4;
  if (param_1[0x260] != 0) {
    FUN_102ebd00(param_1 + 0x25e);
    param_1[0x260] = 0;
  }
  if (param_1[0x25d] != 0) {
    FUN_102ebd00(param_1 + 0x25b);
    param_1[0x25d] = 0;
  }
  if (param_1[0x25a] != 0) {
    FUN_102ebd00(param_1 + 600);
    param_1[0x25a] = 0;
  }
  FUN_1008a020();
  return;
}



undefined4 __thiscall FUN_102681d0(undefined4 param_1,byte param_2)

{
  FUN_10268130();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10268310(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_105c5e5c;
  if (*(char *)(param_1 + 0x935) == '\0') {
    if (*(int *)(param_1 + 0x974) != 0) {
      FUN_1012fa20(0,0,0);
      if (*(int *)(param_1 + 0x974) != 0) {
        FUN_102ebd00(param_1 + 0x96c);
        *(undefined4 *)(param_1 + 0x974) = 0;
      }
    }
  }
  else if (*(int *)(param_1 + 0x974) == 0) {
    (**(code **)(*DAT_105c5e5c + 100))();
    FUN_10126f40("minigun_overheat_smoke",4,param_1,*(undefined4 *)(param_1 + 0x95c),0,0xffffffff);
                    // WARNING: Could not recover jumptable at 0x10268359. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x68))();
    return;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10268400(void)

{
  if ((_DAT_105bd600 & 1) == 0) {
    _DAT_105bd600 = _DAT_105bd600 | 1;
    FUN_100d4850(&DAT_105bd3a8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bd3e4,"baseclass",0,0,PTR_DAT_10502368,FUN_100d47f0);
    FUN_100d45a0(&DAT_105bd420,"m_initialAngles",0x918,0xc,0,&LAB_100d4740);
    FUN_10156870(&DAT_105bd45c,"m_owner",0x930,4,FUN_10156900);
    FUN_100d4550(&DAT_105bd498,"m_maxYaw",0x924,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105bd4d4,"m_maxPitch",0x928,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105bd510,"m_minPitch",0x92c,4,0,FUN_100d4730);
    FUN_101568a0(&DAT_105bd54c,"m_firing",0x934,1);
    FUN_101568a0(&DAT_105bd588,"m_overheated",0x935,1);
    FUN_100d4550(&DAT_105bd5c4,"m_heat",0x938,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_105bd3e4,9,"DT_PropMountedGun");
  return 1;
}



void __thiscall FUN_10268550(int *param_1,float *param_2)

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
    local_18 = DAT_105ebd18;
    local_14 = DAT_105ebd1c;
    local_10 = DAT_105ebd20;
    iVar4 = (**(code **)(*param_1 + 0x30))();
    local_14 = *(undefined4 *)(iVar4 + 4);
    FUN_1034ac10(&local_18,&fStack_c);
    fVar1 = *(float *)(DAT_105bd63c + 0x2c);
    pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))();
    fVar2 = pfVar5[1];
    fVar3 = pfVar5[2];
    *param_2 = *pfVar5 - fStack_c * fVar1;
    param_2[1] = fVar2 - fStack_8 * fVar1;
    param_2[2] = fVar3 - fVar1 * fStack_4;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10268680(void)

{
  if ((_DAT_105bd6e0 & 1) == 0) {
    _DAT_105bd6e0 = _DAT_105bd6e0 | 1;
    FUN_100d4850(&DAT_105bd668,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bd6a4,"baseclass",0,0,PTR_DAT_1051dc60,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bd6a4,1,"DT_OxygenTank");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10268890(void)

{
  if ((_DAT_105bd7c8 & 1) == 0) {
    _DAT_105bd7c8 = _DAT_105bd7c8 | 1;
    FUN_100d4850(&DAT_105bd750,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bd78c,"baseclass",0,0,PTR_DAT_1051dc60,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bd78c,1,"DT_WeaponPainPills");
  return 1;
}



void FUN_10268950(void)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_1026f900();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x220))();
    if (cVar1 != '\0') {
      FUN_10271f70();
      return;
    }
  }
  return;
}



undefined4 FUN_10268980(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x220))();
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x130))();
      if (iVar2 == 2) {
        return 0;
      }
    }
  }
  uVar3 = FUN_1026fa00(param_1,param_2,param_3);
  return uVar3;
}



void __fastcall FUN_10268d30(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_1026f900();
  if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 != '\0')) &&
      (*(float *)(param_1 + 0xc70) <= 0.0)) &&
     (((piVar2 = (int *)(**(code **)(*piVar2 + 0x3d4))(0x43800000,0,0), piVar2 == (int *)0x0 ||
       (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 == '\0')) ||
      ((iVar3 = (**(code **)(*piVar2 + 0x130))(), iVar3 != 2 ||
       (cVar1 = FUN_1015d050(), cVar1 != '\0')))))) {
    FUN_1026ff50();
    return;
  }
  return;
}



undefined4 * __fastcall FUN_10268df0(undefined4 *param_1)

{
  FUN_102713d0();
  *param_1 = &PTR_FUN_10460074;
  param_1[1] = &PTR_FUN_1045ffc4;
  param_1[2] = &PTR_LAB_1045ff8c;
  param_1[3] = &PTR_LAB_1045ff74;
  param_1[0x176] = &PTR_FUN_1045ff6c;
  param_1[0x31a] = &PTR_LAB_103c5604;
  param_1[0x31b] = 0;
  (**(code **)(param_1[0x31a] + 4))(param_1 + 0x31b);
  param_1[0x31c] = 0xbf800000;
  (**(code **)(param_1[0x31a] + 4))(param_1 + 0x31c);
  param_1[0x31a] = &PTR_LAB_1045ff5c;
  param_1[0x31d] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_10268e70(int param_1)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = FUN_1026f900();
  if (iVar2 != 0) {
    FUN_1015e900("PainPills.Deploy",0,0);
  }
  pfVar1 = (float *)(param_1 + 0xc70);
  *(undefined4 *)(param_1 + 0xc74) = 0xffffffff;
  if (*pfVar1 != -1.0) {
    (**(code **)(*(int *)(param_1 + 0xc68) + 4))(pfVar1);
    *pfVar1 = -1.0;
  }
  FUN_10271690();
  return;
}



void __fastcall FUN_10268f20(int *param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  
  piVar3 = (int *)FUN_1026f900();
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x220))();
    if ((cVar2 != '\0') && ((float)param_1[0x31c] <= 0.0)) {
      cVar2 = FUN_10265480();
      if (cVar2 == '\0') {
        fVar1 = *(float *)(DAT_105bd824 + 0x2c);
        iVar4 = (**(code **)(*piVar3 + 0x1c4))();
        fVar6 = (float10)FUN_101fb820();
        if (fVar6 + (float10)iVar4 <= (float10)fVar1) {
          FUN_101d1450(piVar3);
          (**(code **)(*param_1 + 0x37c))(0xbb);
          (**(code **)(*piVar3 + 0x510))(0,0);
          fVar6 = (float10)FUN_10016aa0();
          FUN_100106f0((float)fVar6);
        }
        else {
          piVar3 = (int *)(**(code **)(*DAT_1054ca58 + 0x18))("pills_used_fail",0,0);
          if (piVar3 != (int *)0x0) {
            iVar4 = *piVar3;
            uVar5 = FUN_1005e050();
            (**(code **)(iVar4 + 0x2c))("userid",uVar5);
            (**(code **)(*DAT_1054ca58 + 0x1c))(piVar3,0);
            return;
          }
        }
      }
    }
  }
  return;
}



void __fastcall FUN_102690a0(int param_1)

{
  if (*(int *)(param_1 + 0x91c) != -1) {
    *(undefined4 *)(param_1 + 0x91c) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0xc74) = 0xffffffff;
  if (*(float *)(param_1 + 0xc70) != -1.0) {
    (**(code **)(*(int *)(param_1 + 0xc68) + 4))((undefined4 *)(param_1 + 0xc70));
    *(undefined4 *)(param_1 + 0xc70) = 0xbf800000;
  }
  FUN_102715c0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10269110(void)

{
  if ((_DAT_105bd988 & 1) == 0) {
    _DAT_105bd988 = _DAT_105bd988 | 1;
    FUN_100d4850(&DAT_105bd910,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bd94c,"baseclass",0,0,PTR_DAT_10513780,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bd94c,1,"DT_PipeBomb");
  return 1;
}



void __thiscall FUN_102691b0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x61c))(param_2);
  thunk_FUN_100171d0(uVar1);
  return;
}



undefined4 * __fastcall FUN_102693f0(undefined4 *param_1)

{
  FUN_101e33d0();
  *param_1 = &PTR_FUN_104608bc;
  param_1[1] = &PTR_FUN_1046080c;
  param_1[2] = &PTR_LAB_104607d0;
  param_1[3] = &PTR_LAB_104607b8;
  param_1[0x176] = &PTR_FUN_104607b0;
  param_1[799] = 0;
  param_1[0x31e] = 0;
  param_1[800] = 0;
  return param_1;
}



int __thiscall FUN_102694b0(int param_1,byte param_2)

{
  if (*(int *)(param_1 + 0xc80) != 0) {
    FUN_102ebd00(param_1 + 0xc78);
    *(undefined4 *)(param_1 + 0xc80) = 0;
  }
  FUN_101e3b50();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10269500(int param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  piVar4 = (int *)FUN_10016070();
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x220))();
    if (cVar3 != '\0') goto LAB_10269523;
  }
  piVar4 = (int *)0x0;
LAB_10269523:
  uVar8 = 0;
  if (piVar4 != (int *)0x0) {
    iVar5 = (**(code **)(*piVar4 + 0x390))();
    if (iVar5 == param_1) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0x390))();
      cVar3 = (**(code **)(*piVar4 + 0x3c0))();
      if (cVar3 != '\0') {
        iVar5 = FUN_1026b030();
        if (iVar5 != -1) {
          do {
            iVar6 = FUN_1005e9e0(iVar5);
            if (iVar6 == 2) {
              uVar8 = uVar8 | 1 << ((byte)iVar5 & 0x1f);
            }
            iVar5 = FUN_10171a10(iVar5);
          } while (iVar5 != -1);
          if (uVar8 != 0) {
            if (*(int *)(param_1 + 0xc80) == 0) {
              uVar9 = DAT_105ebd0c;
              uVar10 = DAT_105ebd10;
              uVar11 = DAT_105ebd14;
              uVar7 = (**(code **)(*(int *)(param_1 + 4) + 0x80))
                                (&DAT_103e57f4,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
              iVar5 = FUN_10128310(DAT_105bd9c8,4,uVar7,uVar9,uVar10,uVar11);
              puVar1 = (undefined4 *)(param_1 + 0xc78);
              if (*(int *)(param_1 + 0xc80) != iVar5) {
                if (*(int *)(param_1 + 0xc80) != 0) {
                  FUN_102ebd00(puVar1);
                  *(undefined4 *)(param_1 + 0xc80) = 0;
                }
                *(int *)(param_1 + 0xc80) = iVar5;
                if (iVar5 != 0) {
                  *puVar1 = *(undefined4 *)(iVar5 + 0x2b0);
                  if (*(int *)(iVar5 + 0x2b0) != 0) {
                    *(undefined4 **)(*(int *)(iVar5 + 0x2b0) + 4) = puVar1;
                  }
                  *(undefined4 *)(param_1 + 0xc7c) = 0;
                  *(undefined4 **)(iVar5 + 0x2b0) = puVar1;
                }
              }
            }
            if (uVar8 == 3) {
              FUN_1012f7a0(0xffffffff);
              return;
            }
            FUN_1012f7a0(uVar8 - 1);
            return;
          }
        }
      }
    }
  }
  if (*(int *)(param_1 + 0xc80) != 0) {
    FUN_1012fa20(0,0,0);
    pbVar2 = (byte *)(*(int *)(param_1 + 0xc80) + 0x2c0);
    *pbVar2 = *pbVar2 | 2;
    if (*(int *)(param_1 + 0xc80) != 0) {
      FUN_102ebd00(param_1 + 0xc78);
      *(undefined4 *)(param_1 + 0xc80) = 0;
    }
  }
  return;
}



void FUN_102696c0(void)

{
  FUN_10269500();
  FUN_1026fb10();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10269720(void)

{
  if ((_DAT_105bda80 & 1) == 0) {
    _DAT_105bda80 = _DAT_105bda80 | 1;
    FUN_100d4850(&DAT_105bda08,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bda44,"baseclass",0,0,PTR_DAT_10512664,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bda44,1,"DT_PipeBombProjectile");
  return 1;
}



undefined4 __fastcall FUN_10269790(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar1 = param_1[0x3ae];
  if (iVar1 == 0) {
    if (*(float *)(PTR_DAT_10503500 + 0xc) - (float)param_1[0x3ab] < 1.0) {
      piVar3 = (int *)FUN_1001c6a0();
      if (piVar3 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar3 + 0x220))();
        if (cVar2 != '\0') {
          cVar2 = (**(code **)(*(int *)piVar3[0x576] + 8))();
          if (cVar2 == '\0') {
            cVar2 = (**(code **)(*(int *)piVar3[0x576] + 0x24))();
            if (cVar2 != '\0') {
              FUN_10127290("weapon_pipebomb_fuse",4,param_1,&DAT_103e57f4,0,0xffffffff);
              FUN_10127290("weapon_pipebomb_blinking_light",4,param_1,"pipebomb_light",0,0xffffffff)
              ;
              FUN_10044ac0();
              return 1;
            }
          }
        }
      }
    }
  }
  else {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
    *(undefined4 *)(iVar1 + 0x2c8) = *puVar4;
    *(undefined4 *)(iVar1 + 0x2cc) = puVar4[1];
    *(undefined4 *)(iVar1 + 0x2d0) = puVar4[2];
    *(byte *)(param_1[0x3ae] + 0x2c0) = *(byte *)(param_1[0x3ae] + 0x2c0) | 8;
  }
  FUN_10044ac0();
  return 1;
}



undefined4 * __fastcall FUN_10269880(undefined4 *param_1)

{
  FUN_1001ca60();
  *param_1 = &PTR_FUN_1046107c;
  param_1[1] = &PTR_FUN_10460fcc;
  param_1[2] = &PTR_LAB_10460f90;
  param_1[3] = &PTR_LAB_10460f78;
  param_1[0x176] = &PTR_FUN_10460f70;
  param_1[0x3ad] = 0;
  param_1[0x3ac] = 0;
  param_1[0x3ae] = 0;
  param_1[0x3b0] = 0;
  param_1[0x3af] = 0;
  param_1[0x3b1] = 0;
  return param_1;
}



void __fastcall FUN_102698e0(int param_1)

{
  if (*(int *)(param_1 + 0xec4) != 0) {
    FUN_102ebd00(param_1 + 0xebc);
    *(undefined4 *)(param_1 + 0xec4) = 0;
  }
  if (*(int *)(param_1 + 0xeb8) != 0) {
    FUN_102ebd00(param_1 + 0xeb0);
    *(undefined4 *)(param_1 + 0xeb8) = 0;
  }
  FUN_1001c4f0();
  return;
}



undefined4 __thiscall FUN_10269980(undefined4 param_1,byte param_2)

{
  FUN_102698e0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10269a70(int param_1,int param_2)

{
  if ((param_2 == *(int *)(param_1 + 0xeb8)) && (*(int *)(param_1 + 0xeb8) != 0)) {
    FUN_102ebd00(param_1 + 0xeb0);
    *(undefined4 *)(param_1 + 0xeb8) = 0;
  }
  if ((param_2 == *(int *)(param_1 + 0xec4)) && (*(int *)(param_1 + 0xec4) != 0)) {
    FUN_102ebd00(param_1 + 0xebc);
    *(undefined4 *)(param_1 + 0xec4) = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10269af0(void)

{
  if ((_DAT_105bdb18 & 1) == 0) {
    _DAT_105bdb18 = _DAT_105bdb18 | 1;
    FUN_100d4850(&DAT_105bdaa0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bdadc,"baseclass",0,0,PTR_DAT_1051d9b0,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bdadc,1,"DT_Pistol");
  return 1;
}



void __fastcall FUN_10269b90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10270080();
  iVar1 = thunk_FUN_10015650();
  uVar2 = FUN_10047260(iVar1 + 0x9d4);
  *(undefined4 *)(param_1 + 0xc98) = uVar2;
  iVar1 = thunk_FUN_10015650();
  uVar2 = FUN_10047260(iVar1 + 0xa24);
  *(undefined4 *)(param_1 + 0xc9c) = uVar2;
  iVar1 = thunk_FUN_10015650();
  uVar2 = FUN_10047260(iVar1 + 0xf6);
  *(undefined4 *)(param_1 + 0xca0) = uVar2;
  return;
}



int __fastcall FUN_10269bf0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x5f4))();
  if (cVar1 == '\0') {
    iVar2 = thunk_FUN_10015650();
    return iVar2 + 0xf6;
  }
  iVar2 = FUN_1026f900();
  if (iVar2 == 0) {
    iVar2 = thunk_FUN_10015650();
    return iVar2 + 0xa24;
  }
  iVar2 = thunk_FUN_10015650();
  return iVar2 + 0x9d4;
}



int __fastcall FUN_10269c40(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x5f4))();
  if (cVar1 == '\0') {
    return param_1[0x328];
  }
  iVar2 = FUN_1026f900();
  if (iVar2 == 0) {
    return param_1[0x327];
  }
  return param_1[0x326];
}



undefined4 __thiscall FUN_10269c90(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x5f4))();
  if (cVar1 == '\0') {
    if (param_2 < 0x51f) {
      if (param_2 == 0x51e) {
        return 0x52c;
      }
      if (param_2 < 0xbe) {
        if (param_2 == 0xbd) {
          return 0x693;
        }
        if (param_2 == 0xb4) {
          return 0x68e;
        }
        if (param_2 == 0xbb) {
          return 0x691;
        }
      }
      else {
        if (param_2 == 0x204) {
          return 0x697;
        }
        if (param_2 == 0x222) {
          return 0x68f;
        }
      }
    }
    else if (param_2 < 0x646) {
      if (param_2 == 0x645) {
        return 0x69d;
      }
      switch(param_2) {
      case 0x520:
        return 0x52a;
      case 0x522:
        return 0x52e;
      case 0x524:
        return 0x532;
      case 0x526:
        return 0x530;
      case 0x528:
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
    else {
      switch(param_2) {
      case 0x652:
        return 0x695;
      case 0x657:
        return 0x699;
      case 0x659:
        return 0x69b;
      case 0x68f:
        return 0x690;
      case 0x691:
        return 0x692;
      case 0x693:
        return 0x694;
      case 0x695:
        return 0x696;
      case 0x697:
        return 0x698;
      case 0x699:
        return 0x69a;
      case 0x69b:
        return 0x69c;
      case 0x69d:
        return 0x69e;
      }
    }
  }
  else if (param_2 < 0x646) {
    if (param_2 == 0x645) {
      return 0x68c;
    }
    if (param_2 < 0x51f) {
      if (param_2 == 0x51e) {
        return 0x538;
      }
      if (param_2 < 0xbe) {
        if (param_2 == 0xbd) {
          return 0x678;
        }
        if (param_2 == 0xb4) {
          return 0x671;
        }
        if (param_2 == 0xbb) {
          return 0x674;
        }
        if (param_2 == 0xbc) {
          return 0x676;
        }
      }
      else {
        if (param_2 == 0xd5) {
          return 0x686;
        }
        if (param_2 == 0x204) {
          return 0x67e;
        }
        if (param_2 == 0x222) {
          return 0x672;
        }
      }
    }
    else {
      switch(param_2) {
      case 0x520:
        return 0x536;
      case 0x522:
        return 0x53a;
      case 0x524:
        return 0x53e;
      case 0x526:
        return 0x53c;
      case 0x528:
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
    switch(param_2) {
    case 0x64a:
      return 0x688;
    case 0x64c:
      return 0x68a;
    case 0x652:
      return 0x67a;
    case 0x654:
      return 0x67c;
    case 0x657:
      return 0x680;
    case 0x659:
      return 0x682;
    case 0x65b:
      return 0x684;
    case 0x672:
      return 0x673;
    case 0x674:
      return 0x675;
    case 0x676:
      return 0x677;
    case 0x678:
      return 0x679;
    case 0x67a:
      return 0x67b;
    case 0x67c:
      return 0x67d;
    case 0x67e:
      return 0x67f;
    case 0x680:
      return 0x681;
    case 0x682:
      return 0x683;
    case 0x684:
      return 0x685;
    case 0x686:
      return 0x687;
    case 0x688:
      return 0x689;
    case 0x68a:
      return 0x68b;
    case 0x68c:
      return 0x68d;
    }
  }
  uVar2 = FUN_1026f930(param_2);
  return uVar2;
}



int __thiscall FUN_1026a420(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  
  if ((8 < param_2) && (param_2 < 0xd)) {
    iVar2 = FUN_101e39a0(param_2,param_3);
    return iVar2;
  }
  cVar1 = (**(code **)(*param_1 + 0x5f4))();
  if (cVar1 == '\0') {
    return 0x61b;
  }
  return (param_2 != 0) + 0x628;
}



uint __fastcall FUN_1026a4e0(int *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x5f4))();
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_10270400();
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



float10 __fastcall FUN_1026a500(int *param_1)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x5f4))();
  if ((cVar1 == '\0') ||
     (((iVar2 = FUN_1026f900(), iVar2 != 0 && (*(char *)(iVar2 + 0x11f) == '\0')) &&
      (*(char *)(iVar2 + 0x1b7d) != '\0')))) {
    fVar3 = (float10)FUN_1026e200();
    return fVar3;
  }
  if (param_1[0x247] < 1) {
    return (float10)0.2;
  }
  return (float10)0.075;
}



undefined4 __fastcall FUN_1026a550(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x5f4))();
  if ((cVar1 == '\0') || (uVar2 = 2, *(char *)((int)param_1 + 0xc6d) == '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}



undefined4 __fastcall FUN_1026a580(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x5f4))();
  if ((cVar1 == '\0') || (*(char *)((int)param_1 + 0xc6d) == '\0')) {
    uVar2 = FUN_10015a00();
    return uVar2;
  }
  return 0x1c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1026a720(void)

{
  if ((_DAT_105bdc00 & 1) == 0) {
    _DAT_105bdc00 = _DAT_105bdc00 | 1;
    FUN_100d4850(&DAT_105bdb88,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bdbc4,"baseclass",0,0,PTR_DAT_1051dc60,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bdbc4,1,"DT_PropaneTank");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1026a910(void)

{
  if ((_DAT_105bdce8 & 1) == 0) {
    _DAT_105bdce8 = _DAT_105bdce8 | 1;
    FUN_100d4850(&DAT_105bdc70,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bdcac,"baseclass",0,0,PTR_DAT_1051bc40,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bdcac,1,"DT_PumpShotgun");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1026aec0(void)

{
  if ((_DAT_105bde18 & 1) == 0) {
    _DAT_105bde18 = _DAT_105bde18 | 1;
    FUN_100d4850(&DAT_105bdda0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bdddc,"baseclass",0,0,PTR_DAT_1051c258,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bdddc,1,"DT_WeaponSmokerClaw");
  return 1;
}



undefined4 FUN_1026b030(void)

{
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1026b060(void)

{
  if ((_DAT_105bdfd8 & 1) == 0) {
    _DAT_105bdfd8 = _DAT_105bdfd8 | 1;
    FUN_100d4850(&DAT_105bdf60,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bdf9c,"baseclass",0,0,PTR_DAT_1051d9b0,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bdf9c,1,"DT_SniperRifle");
  return 1;
}



float10 FUN_1026b150(void)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  piVar1 = (int *)FUN_1026f900();
  if (piVar1 != (int *)0x0) {
    fVar3 = (float10)(**(code **)(*piVar1 + 0x464))();
    iVar2 = (**(code **)(*piVar1 + 0x468))();
    if ((float)fVar3 != (float)iVar2) {
      return (float10)0;
    }
  }
  iVar2 = thunk_FUN_10015650();
  return (float10)*(float *)(iVar2 + 0x94c);
}



float10 FUN_1026b1b0(void)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  piVar1 = (int *)FUN_1026f900();
  if (piVar1 != (int *)0x0) {
    fVar3 = (float10)(**(code **)(*piVar1 + 0x464))();
    iVar2 = (**(code **)(*piVar1 + 0x468))();
    if ((float)fVar3 != (float)iVar2) {
      return (float10)0;
    }
  }
  iVar2 = thunk_FUN_10015650();
  return (float10)*(float *)(iVar2 + 0x944);
}



float10 FUN_1026b210(void)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  piVar1 = (int *)FUN_1026f900();
  if (piVar1 != (int *)0x0) {
    fVar3 = (float10)(**(code **)(*piVar1 + 0x464))();
    iVar2 = (**(code **)(*piVar1 + 0x468))();
    if ((float)fVar3 != (float)iVar2) {
      return (float10)0;
    }
  }
  iVar2 = thunk_FUN_10015650();
  return (float10)*(float *)(iVar2 + 0x940);
}



int FUN_1026b5a0(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  piVar2 = (int *)FUN_1026f900();
  if (piVar2 != (int *)0x0) {
    fVar4 = (float10)(**(code **)(*piVar2 + 0x464))();
    iVar3 = (**(code **)(*piVar2 + 0x468))();
    if ((float)fVar4 != (float)iVar3) {
      bVar1 = true;
      goto LAB_1026b5e6;
    }
  }
  bVar1 = false;
LAB_1026b5e6:
  if (param_1 < 0x428) {
    if (param_1 == 0x427) {
      return (-(uint)bVar1 & 10) + 0x5f5;
    }
    switch(param_1) {
    case 1:
      return (-(uint)bVar1 & 0xb) + 0x5f2;
    case 6:
      return 0x5f6;
    case 10:
      param_1 = (uint)!bVar1 * 2 + 0x5f6;
      break;
    case 0xc:
      return 0x5f7;
    case 0x1d:
      return 0x430;
    case 0x2d:
      return (-(uint)bVar1 & 0xb) + 0x5f3;
    }
  }
  else {
    switch(param_1) {
    case 0x429:
      return 0x5fb;
    case 0x42a:
      return 0x5fc;
    case 0x42b:
      return 0x5c0;
    case 0x42c:
      return 0x5f4;
    case 0x42d:
      return 0x5f9;
    case 0x42e:
      return 0x5fa;
    }
  }
  return param_1;
}



ushort FUN_1026b770(void)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  
  piVar4 = (int *)FUN_1026f900();
  if (piVar4 != (int *)0x0) {
    fVar6 = (float10)(**(code **)(*piVar4 + 0x464))();
    fVar1 = (float)fVar6;
    iVar5 = (**(code **)(*piVar4 + 0x468))();
    fVar2 = (float)iVar5;
    if (fVar1 != fVar2) {
      return (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
             (ushort)(fVar1 == fVar2) << 0xe;
    }
  }
  uVar3 = FUN_10270400();
  return uVar3;
}



float10 FUN_1026b7e0(void)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  piVar1 = (int *)FUN_1026f900();
  if (piVar1 != (int *)0x0) {
    fVar3 = (float10)(**(code **)(*piVar1 + 0x464))();
    iVar2 = (**(code **)(*piVar1 + 0x468))();
    if ((float)fVar3 != (float)iVar2) {
      return (float10)0.9999;
    }
  }
  fVar3 = (float10)FUN_1026df40();
  return fVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1026b8c0(void)

{
  if ((_DAT_105be0c0 & 1) == 0) {
    _DAT_105be0c0 = _DAT_105be0c0 | 1;
    FUN_100d4850(&DAT_105be048,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105be084,"baseclass",0,0,PTR_DAT_1051d9b0,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105be084,1,"DT_SubMachinegun");
  return 1;
}



undefined4 FUN_1026b9b0(void)

{
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1026bea0(void)

{
  if ((_DAT_105be220 & 1) == 0) {
    _DAT_105be220 = _DAT_105be220 | 1;
    FUN_100d4850(&DAT_105be130,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105be16c,"baseclass",0,0,PTR_DAT_1051c258,FUN_100d47f0);
    FUN_101568a0(&DAT_105be1a8,"m_isLowAttack",0xc7c,1);
    FUN_100d4690(&DAT_105be1e4,"m_lowAttackDurationTimer",0xc80,0,&DAT_10594ba4,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105be16c,3,"DT_WeaponTankClaw");
  return 1;
}



void __thiscall FUN_1026bf90(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = FUN_1026f900();
  if (iVar1 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    return;
  }
  iVar1 = (**(code **)(*param_1 + 0x248))();
  iStack_18 = param_1[0x31e];
  uStack_14 = *(undefined4 *)(iVar1 + 4);
  uStack_10 = *(undefined4 *)(iVar1 + 8);
  FUN_1034ac10(&iStack_18,&uStack_c);
  *param_2 = uStack_c;
  param_2[1] = uStack_8;
  param_2[2] = uStack_4;
  return;
}



undefined4 *
FUN_1026c380(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,float param_5)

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
    pcVar2 = (char *)FUN_10047280();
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
    if (((bVar5) || (cVar1 = FUN_10012b40(param_2,"prop_car_alarm"), cVar1 != '\0')) &&
       (iVar3 = FUN_1026f900(), iVar3 != 0)) {
      if (*(int **)(param_2 + 0x164) == (int *)0x0) {
        fVar6 = (float10)500.0;
      }
      else {
        fVar6 = (float10)(**(code **)(**(int **)(param_2 + 0x164) + 0x74))();
      }
      uVar9 = 0;
      uVar8 = 0;
      puVar7 = &param_3;
      FUN_1026f900(puVar7,0,0);
      FUN_1001e350(puVar7,uVar8,uVar9);
      if (param_5 <= (float)(fVar6 * (float10)6.666667e-05)) {
        param_5 = (float)(fVar6 * (float10)6.666667e-05);
      }
      FUN_1034a2e0(&param_3);
      *param_1 = param_3;
      param_1[1] = param_4;
      param_1[2] = param_5;
      return param_1;
    }
  }
  FUN_10262a00(param_1,param_2,param_3,param_4,param_5);
  return param_1;
}



undefined4 __thiscall FUN_1026c490(int param_1,undefined1 *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0xc30)) {
    puVar4 = (uint *)(param_1 + 0xa30);
    do {
      uVar1 = *puVar4;
      if ((((uVar1 != 0xffffffff) &&
           (piVar5 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar5 != (int *)0x0))
          && (piVar5[1] == uVar1 >> 0xc)) && (*piVar5 != 0)) {
        if ((piVar5 == (int *)0x0) || (piVar5[1] != uVar1 >> 0xc)) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)*piVar5;
        }
        cVar2 = (**(code **)(*piVar5 + 0x220))();
        if (cVar2 != '\0') {
          iVar3 = (**(code **)(*piVar5 + 0x130))();
          if (iVar3 != 3) {
            param_2[1] = 0;
            return 0;
          }
          *param_2 = 1;
        }
      }
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar6 < *(int *)(param_1 + 0xc30));
  }
  return 1;
}



void __fastcall FUN_1026c540(int *param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_1026f900();
  if ((iVar1 == 0) || ((*(char *)(iVar1 + 0x11f) == '\0' && (*(char *)(iVar1 + 0x1b7d) != '\0')))) {
    return;
  }
  if ((0.0 < (float)param_1[0x31c]) &&
     (fVar2 = (float10)FUN_100d51e0(), (float10)(float)param_1[0x31c] < fVar2)) {
    FUN_10010750();
    (**(code **)(*param_1 + 0x65c))();
  }
  thunk_FUN_10271f70();
  return;
}



undefined4 * __fastcall FUN_1026c5b0(undefined4 *param_1)

{
  float *pfVar1;
  
  FUN_10262950();
  *param_1 = &PTR_FUN_1046451c;
  param_1[1] = &PTR_FUN_1046446c;
  param_1[2] = &PTR_LAB_10464434;
  param_1[3] = &PTR_LAB_1046441c;
  param_1[0x176] = &PTR_FUN_10464414;
  param_1[0x31a] = &PTR_LAB_103c5604;
  param_1[0x31b] = 0;
  (**(code **)(param_1[0x31a] + 4))(param_1 + 0x31b);
  param_1[0x31c] = 0xbf800000;
  (**(code **)(param_1[0x31a] + 4))(param_1 + 0x31c);
  param_1[800] = &PTR_LAB_103c5604;
  param_1[0x321] = 0;
  (**(code **)(param_1[800] + 4))(param_1 + 0x321);
  param_1[0x322] = 0xbf800000;
  (**(code **)(param_1[800] + 4))(param_1 + 0x322);
  pfVar1 = (float *)(param_1 + 0x31c);
  param_1[800] = &PTR_LAB_10464404;
  if (*pfVar1 != -1.0) {
    (**(code **)(param_1[0x31a] + 4))(pfVar1);
    *pfVar1 = -1.0;
  }
  if (*(char *)(param_1 + 799) != '\0') {
    *(undefined1 *)(param_1 + 799) = 0;
  }
  if ((float)param_1[0x322] != -1.0) {
    (**(code **)(param_1[800] + 4))(param_1 + 0x322);
    param_1[0x322] = 0xbf800000;
  }
  return param_1;
}



undefined4 __thiscall FUN_1026c6d0(undefined4 param_1,byte param_2)

{
  FUN_101e3b50();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1026c6f0(int *param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float unaff_retaddr;
  undefined1 auStack_22 [6];
  int aiStack_1c [4];
  undefined1 auStack_c [12];
  
  iVar4 = FUN_1026f900();
  if ((iVar4 != 0) && (cVar3 = (**(code **)(*param_1 + 0x580))(), cVar3 == '\0')) {
    if (param_5 == (int *)0x0) {
      piVar5 = (int *)(**(code **)(*param_1 + 0x248))();
      aiStack_1c[0] = *piVar5;
    }
    else {
      (**(code **)(*param_1 + 0x400))(auStack_c);
      (**(code **)(*param_5 + 0x110))();
      FUN_1034a2e0(auStack_22 + -6);
      FUN_1034ad20(auStack_22 + -6,aiStack_1c);
    }
    param_1[0x31e] = aiStack_1c[0];
    fVar1 = *(float *)(DAT_105be27c + 0x2c);
    param_1[0x31d] = param_2;
    FUN_102708a0(fVar1 + unaff_retaddr);
    fVar2 = *(float *)(PTR_DAT_10503500 + 0xc) + fVar1 + unaff_retaddr;
    if (fVar2 != (float)param_1[0x23f]) {
      param_1[0x23f] = (int)fVar2;
    }
    if ((float)param_1[0x23f] != (float)param_1[0x23e]) {
      param_1[0x23e] = param_1[0x23f];
    }
    param_1[0x28a] = param_3;
    FUN_100106f0(fVar1);
    (**(code **)(*param_1 + 0x638))();
  }
  return;
}



void __fastcall FUN_1026c830(int *param_1)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  int *piStack_140;
  float fStack_13c;
  int *local_138;
  float fStack_134;
  float fStack_130;
  float afStack_12c [3];
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined **ppuStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined1 auStack_e0 [4];
  undefined **appuStack_dc [3];
  undefined1 auStack_d0 [12];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [44];
  float fStack_94;
  undefined1 auStack_6c [104];
  
  local_138 = param_1;
  piVar4 = (int *)FUN_1026f900();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x488))(5);
    FUN_1001e350(&fStack_120,0,0);
    fStack_14c = *(float *)(DAT_105be474 + 0x2c);
    fStack_154 = fStack_120 * fStack_14c;
    fStack_150 = fStack_11c * fStack_14c;
    fStack_14c = fStack_14c * fStack_118;
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x244))(afStack_12c);
    fVar9 = pfVar5[1];
    fVar1 = pfVar5[2];
    param_1[0x323] = (int)(*pfVar5 + fStack_158);
    param_1[0x324] = (int)(fVar9 + fStack_154);
    param_1[0x325] = (int)(fVar1 + fStack_150);
    *(undefined1 *)(param_1 + 0x326) = 0;
    *(undefined1 *)((int)param_1 + 0xc99) = 0;
    fVar9 = 0.0;
    cVar3 = FUN_1021c260();
    if (cVar3 == '\x01') {
      fVar9 = *(float *)(DAT_105be624 + 0x2c);
    }
    if (fVar9 < fStack_11c) {
      if ((char)param_1[799] != '\0') {
        *(undefined1 *)(param_1 + 799) = 0;
      }
      if ((float)param_1[0x322] != -1.0) {
        (**(code **)(param_1[800] + 4))(param_1 + 0x322);
        param_1[0x322] = -0x40800000;
      }
    }
    else {
      uVar6 = (**(code **)(*piVar4 + 0x248))(&fStack_14c);
      FUN_1034ac10(uVar6);
      fStack_144 = 0.0;
      iVar7 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      fVar9 = *(float *)(iVar7 + 0x20);
      fStack_164 = fStack_14c * fVar9 * 0.5 * 0.75;
      fStack_160 = fStack_148 * fVar9 * 0.5 * 0.75;
      fStack_15c = fVar9 * fStack_144 * 0.5 * 0.75;
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x244))(&fStack_130);
      piStack_140 = (int *)(*pfVar5 + 0.0);
      fStack_13c = pfVar5[1] + fStack_164;
      local_138 = (int *)(pfVar5[2] + fStack_160);
      fStack_15c = 90.0;
      fStack_158 = 0.0;
      fStack_154 = 0.0;
      FUN_1034ac10(&fStack_15c,&fStack_150);
      iVar7 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      fVar9 = *(float *)(iVar7 + 0x20);
      fStack_134 = fStack_150 * fVar9 * 2.0 + (float)piStack_140;
      fStack_130 = fStack_14c * fVar9 * 2.0 + fStack_13c;
      afStack_12c[0] = fVar9 * fStack_148 * 2.0 + (float)local_138;
      iVar7 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      fVar9 = *(float *)(iVar7 + 0x20);
      iVar7 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      fStack_118 = -*(float *)(iVar7 + 0x20);
      fStack_11c = -fVar9;
      iVar7 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      fStack_114 = -*(float *)(iVar7 + 0x20);
      (**(code **)(*DAT_1054c5f8 + 0x78))();
      iVar7 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      fStack_164 = *(float *)(iVar7 + 0x20);
      iVar7 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      fStack_160 = *(float *)(iVar7 + 0x20);
      FUN_10012940(&piStack_140,&fStack_134,&fStack_11c,afStack_12c + -0xf);
      uStack_104 = 0xbf800000;
      fStack_100 = fStack_15c;
      fStack_fc = fStack_158;
      ppuStack_110 = &PTR_LAB_10464b80;
      fStack_f8 = fStack_154;
      uStack_f4 = 0;
      iStack_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      iStack_e4 = 0;
      uStack_108 = 0;
      piStack_10c = piVar4;
      (**(code **)(*DAT_1054ca34 + 0x38))(1,auStack_6c,0,&ppuStack_110);
      iVar7 = 0;
      if (0 < iStack_e4) {
        do {
          piVar2 = *(int **)(iStack_f0 + iVar7 * 4);
          if ((((piVar2 != (int *)0x0) && (cVar3 = (**(code **)(*piVar2 + 0x220))(), cVar3 != '\0'))
              && (iVar8 = (**(code **)(*piVar2 + 0x130))(), iVar8 == 2)) &&
             ((*(char *)((int)piVar2 + 0x11f) == '\0' && (*(char *)((int)piVar2 + 0x1b7d) != '\0')))
             ) {
            FUN_1016d2c0(0,0,0);
            appuStack_dc[0] = &PTR_FUN_103cf7f0;
            (**(code **)(*piVar2 + 0x244))(&fStack_164);
            uVar6 = (**(code **)(*piVar4 + 0x42c))(0,auStack_e0,auStack_c4);
            uVar6 = (**(code **)(*piVar4 + 0x244))(&fStack_120,afStack_12c + -0x10,uVar6);
            FUN_10013020(uVar6);
            if (fStack_94 < 1.0) {
              FUN_10034ac0("rfoot",&fStack_164,&fStack_130);
              uVar6 = (**(code **)(*piVar4 + 0x42c))(0,appuStack_dc,auStack_c0);
              uVar6 = (**(code **)(*piVar4 + 0x244))(&piStack_140,afStack_12c + -0xf,uVar6);
              FUN_10013020(uVar6);
              if (fStack_94 < 1.0) {
                FUN_10034ac0(&DAT_103ca1d0,&fStack_164,&fStack_130);
                uVar6 = (**(code **)(*piVar4 + 0x42c))(0,appuStack_dc,auStack_c0);
                uVar6 = (**(code **)(*piVar4 + 0x244))(auStack_d0,afStack_12c + -0xf,uVar6);
                FUN_10013020(uVar6);
              }
            }
            if (fStack_94 == 1.0) {
              if ((char)piStack_140[799] != '\x01') {
                *(undefined1 *)(piStack_140 + 799) = 1;
              }
              FUN_100106f0(*(undefined4 *)(DAT_105be5dc + 0x2c));
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iStack_e4);
        param_1 = piStack_140;
      }
      FUN_100918b0();
    }
    (**(code **)(*param_1 + 0x37c))(0xbb);
    if ((char)param_1[799] != '\0') {
      (**(code **)(*piVar4 + 0x510))(9,0);
      return;
    }
    (**(code **)(*piVar4 + 0x510))(8,0);
  }
  return;
}



void __thiscall FUN_1026cdb0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  if (*(char *)(param_1 + 0xc7c) != '\0') {
    *(undefined1 *)(param_1 + 0xc7c) = 0;
  }
  if (param_2._0_1_ == '\0') {
    fVar1 = *(float *)(DAT_105be354 + 0x2c);
    fVar2 = *(float *)(DAT_105be3e4 + 0x2c);
    iVar3 = FUN_1026f950();
    param_2 = *(float *)(iVar3 + 8);
    fVar4 = (float10)FUN_100d51e0();
    FUN_102708a0((float)(((float10)param_2 - fVar4) - ((float10)fVar1 - (float10)fVar2)));
    return;
  }
  param_2 = (float)CONCAT22((short)((uint)param_2 >> 0x10),0x100);
  FUN_1026c490(&param_2);
  if ((param_2._0_1_ != '\0') && (param_2._1_1_ != '\0')) {
    fVar1 = *(float *)(DAT_105be354 + 0x2c);
    fVar2 = *(float *)(DAT_105be39c + 0x2c);
    iVar3 = FUN_1026f950();
    param_2 = *(float *)(iVar3 + 8);
    fVar4 = (float10)FUN_100d51e0();
    FUN_102708a0((float)(((float10)param_2 - fVar4) - ((float10)fVar1 - (float10)fVar2)));
  }
  return;
}



void __fastcall FUN_1026cef0(int param_1)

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
  undefined1 auStack_2e [2];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 local_18 [8];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x244))(local_18);
  FUN_1034ac10(param_1 + 0x10,&fStack_28);
  pfVar7 = (float *)(**(code **)(**(int **)(param_1 + 4) + 0x244))(auStack_10);
  pfVar8 = (float *)(**(code **)(*piStack_4 + 0x110))();
  fVar1 = *pfVar8;
  fVar2 = *pfVar7;
  fVar3 = pfVar8[1];
  fVar4 = pfVar7[1];
  fVar5 = pfVar8[2];
  fVar6 = pfVar7[2];
  FUN_1034a2e0(auStack_2e + -10);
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
  FUN_10231af0(*(undefined4 *)(param_1 + 0x28),&piStack_4);
  return;
}



void __fastcall FUN_1026cfe0(int *param_1)

{
  float fVar1;
  int *piVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  float unaff_EBX;
  int *unaff_ESI;
  undefined4 uStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  int *local_198;
  float fStack_194;
  float fStack_190;
  int *piStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float local_164;
  float fStack_160;
  undefined **ppuStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int iStack_150;
  float fStack_14c;
  float fStack_148;
  undefined4 uStack_144;
  undefined **ppuStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 auStack_110 [8];
  float fStack_f0;
  int *piStack_d0;
  undefined1 auStack_b4 [60];
  undefined1 auStack_78 [116];
  
  local_198 = param_1;
  piVar6 = (int *)FUN_1026f900();
  if (piVar6 == (int *)0x0) {
    return;
  }
  uVar7 = (**(code **)(*piVar6 + 0x248))(&local_164);
  FUN_1034ac10(uVar7);
  ppuStack_15c = (undefined **)0x0;
  iVar8 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  fVar1 = *(float *)(iVar8 + 0x20);
  fStack_194 = local_164 * fVar1 * 0.5 * 0.75;
  fStack_190 = fStack_160 * fVar1 * 0.5 * 0.75;
  piStack_18c = (int *)(fVar1 * (float)ppuStack_15c * 0.5 * 0.75);
  pfVar9 = (float *)(**(code **)(*piVar6 + 0x244))(&fStack_170);
  piStack_18c = (int *)(*pfVar9 + (float)local_198);
  fStack_188 = pfVar9[1] + fStack_194;
  fStack_184 = pfVar9[2] + fStack_190;
  uStack_158 = 0x42b40000;
  uStack_154 = 0;
  iStack_150 = 0;
  FUN_1034ac10(&uStack_158,&fStack_168);
  iVar8 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  fVar1 = *(float *)(iVar8 + 0x20);
  fStack_174 = fStack_168 * fVar1 + (float)piStack_18c;
  fStack_170 = local_164 * fVar1 + fStack_188;
  fStack_16c = fVar1 * fStack_160 + fStack_184;
  iVar8 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  fStack_14c = *(float *)(iVar8 + 0x20) * -0.5;
  iVar8 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  fStack_148 = *(float *)(iVar8 + 0x20) * -0.5;
  uStack_144 = 0;
  iVar8 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  local_198 = (int *)(*(float *)(iVar8 + 0x20) * 0.5);
  iVar8 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  fStack_194 = *(float *)(iVar8 + 0x20) * 0.5;
  fStack_190 = 0.0;
  FUN_10012940(&piStack_18c,&fStack_174,&fStack_14c,&local_198);
  iStack_130 = -0x40800000;
  uStack_12c = uStack_158;
  uStack_128 = uStack_154;
  ppuStack_13c = &PTR_LAB_10464b80;
  iStack_124 = iStack_150;
  uStack_120 = 0;
  uStack_11c = 0;
  uStack_118 = 0;
  uStack_114 = 0;
  auStack_110[0] = 0;
  uStack_134 = 0;
  piStack_138 = piVar6;
  (**(code **)(*DAT_1054ca34 + 0x38))(1,auStack_b4,0,&ppuStack_13c);
  if (DAT_1054c5f8 != (int *)0x0) {
    cVar5 = FUN_1021c260();
    bVar4 = true;
    if (cVar5 != '\0') goto LAB_1026d23a;
  }
  bVar4 = false;
LAB_1026d23a:
  fStack_188 = (float)((uint)fStack_188 & 0xffffff00);
  fStack_190 = 0.0;
  if (0 < iStack_124) {
    do {
      piVar2 = *(int **)(iStack_130 + (int)fStack_190 * 4);
      fStack_16c = (float)(**(code **)(*piVar2 + 0x130))();
      if (((*(char *)((int)unaff_ESI + 0xc99) == '\0') || (!bVar4)) || (fStack_16c != 2.8026e-45)) {
        FUN_1016d2c0(0,0,0);
        ppuStack_15c = &PTR_FUN_103cf7f0;
        cVar5 = (**(code **)(*piVar2 + 0x220))();
        if (cVar5 == '\0') {
          piStack_18c = (int *)0x0;
        }
        else {
          piStack_18c = piVar2;
          if ((fStack_16c == 2.8026e-45) &&
             ((*(char *)((int)piVar2 + 0x11f) != '\0' || (*(char *)((int)piVar2 + 0x1b7d) == '\0')))
             ) goto LAB_1026d3f6;
        }
        (**(code **)(*piVar6 + 0x3b4))((int)register0x00000010 + -0x1a8);
        pfVar9 = (float *)(**(code **)(*piVar2 + 0x110))();
        fStack_1a0 = *pfVar9;
        fStack_19c = pfVar9[1];
        local_198 = (int *)pfVar9[2];
        FUN_100128b0((int)register0x00000010 + -0x1ac,&fStack_1a0);
        (**(code **)(*DAT_1054ca50 + 0x14))(auStack_78,0x600400b,&fStack_160,&uStack_120);
        if (*(int *)(DAT_1059491c + 0x30) != 0) {
          FUN_1016ff00(&uStack_11c,auStack_110,0xff,0,0,1,0xbf800000);
        }
        if (fStack_f0 == 1.0) {
          fStack_184 = fStack_19c - unaff_EBX;
          fStack_180 = (float)local_198 - uStack_1a4;
          fStack_17c = fStack_194 - fStack_1a0;
          piStack_d0 = piVar2;
          (**(code **)(*unaff_ESI + 0x634))(&uStack_11c,&fStack_184,1);
          FUN_10270010(piVar2);
          fStack_188 = (float)CONCAT31(fStack_188._1_3_,1);
          if ((piStack_18c != (int *)0x0) && (fStack_16c == 2.8026e-45)) {
            *(undefined1 *)((int)unaff_ESI + 0xc99) = 1;
          }
        }
      }
LAB_1026d3f6:
      fStack_190 = (float)((int)fStack_190 + 1);
    } while ((int)fStack_190 < iStack_124);
    param_1 = unaff_ESI;
  }
  pcVar3 = *(code **)(*param_1 + 0x63c);
  *(undefined1 *)(param_1 + 0x289) = 0;
  (*pcVar3)(fStack_188);
  FUN_100918b0();
  return;
}



void __fastcall FUN_1026d450(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [12];
  undefined1 local_44 [44];
  int *local_18;
  
  piVar6 = (int *)FUN_1026f900();
  if (piVar6 != (int *)0x0) {
    FUN_102708c0(param_1[0x31d]);
    iVar5 = DAT_105ebd14;
    iVar4 = DAT_105ebd10;
    param_1[0x286] = DAT_105ebd0c;
    param_1[0x287] = iVar4;
    param_1[0x288] = iVar5;
    *(undefined1 *)(param_1 + 0x289) = 1;
    param_1[0x30d] = 0;
    param_1[0x30c] = 0;
    FUN_10225b40(piVar6,2,0x3e4ccccd,*(undefined4 *)(DAT_105be474 + 0x2c),0x42480000,0);
    FUN_10225650(local_44);
    if (local_18 == (int *)0x0) {
      FUN_1001e350(&local_5c,0,0);
      fVar2 = *(float *)(DAT_105be474 + 0x2c);
      pfVar7 = (float *)(**(code **)(*piVar6 + 0x244))(local_50);
      fVar3 = pfVar7[1];
      fVar1 = pfVar7[2] + fVar2 * local_54;
      param_1[0x323] = (int)(*pfVar7 + local_5c * fVar2);
      param_1[0x324] = (int)(fVar3 + local_58 * fVar2);
    }
    else {
      piVar6 = (int *)(**(code **)(*local_18 + 0x110))();
      param_1[0x323] = *piVar6;
      param_1[0x324] = piVar6[1];
      fVar1 = (float)piVar6[2];
    }
    param_1[0x325] = (int)fVar1;
    *(undefined1 *)(param_1 + 0x326) = 0;
    *(undefined1 *)((int)param_1 + 0xc99) = 0;
    if ((char)param_1[799] != '\0') {
      FUN_1026cfe0();
      FUN_100918b0();
      return;
    }
    (**(code **)(*param_1 + 0x640))();
    FUN_100918b0();
  }
  return;
}



void __thiscall FUN_1026d8c0(int *param_1,undefined4 param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  float *pfVar9;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined **local_cc [9];
  undefined1 local_a8 [12];
  undefined1 auStack_9c [42];
  char cStack_72;
  char cStack_71;
  int *local_5c;
  undefined1 auStack_54 [84];
  
  piVar4 = (int *)FUN_1026f900();
  if (piVar4 == (int *)0x0) {
    return;
  }
  local_e4 = *(float *)(DAT_105be30c + 0x2c);
  local_f0 = -local_e4;
  local_ec = local_f0;
  local_e8 = local_f0;
  local_e0 = local_e4;
  local_dc = local_e4;
  FUN_1016da80(0);
  local_cc[0] = &PTR_FUN_104382d8;
  FUN_1016dab0(piVar4);
  FUN_1001a030(param_2,param_3,&local_f0,&local_e4,0x600400b,local_cc,local_a8);
  if (*(int *)(DAT_105bef94 + 0x30) != 0) {
    FUN_100c9c30(param_2,param_3,&local_f0,&local_e4,&DAT_105ebd18,0xff,0xff,0xff,0x32,0x4121999a);
  }
  cVar3 = FUN_100ebe30();
  piVar5 = (int *)(-(uint)(cVar3 != '\0') & (uint)local_5c);
  if (piVar5 == (int *)0x0) {
    iVar6 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    fStack_d8 = *(float *)(iVar6 + 0x18) - 1.0;
    fStack_fc = -fStack_d8;
    fStack_f8 = fStack_fc;
    fStack_f4 = fStack_fc;
    fStack_d4 = fStack_d8;
    fStack_d0 = fStack_d8;
    uVar7 = (**(code **)(*piVar4 + 0x110))
                      (param_3,&fStack_fc,&fStack_d8,0x600400b,local_cc,local_a8);
    FUN_1001a030(uVar7);
    if (*(int *)(DAT_105bef94 + 0x30) != 0) {
      uVar7 = (**(code **)(*piVar4 + 0x110))
                        (param_3,&fStack_fc,&fStack_d8,&DAT_105ebd18,0xff,0xff,0xff,0x32,0x4121999a)
      ;
      FUN_100c9c30(uVar7);
    }
    if (((cStack_72 == '\0') && (cStack_71 == '\0')) && (cVar3 = FUN_100ebe30(), cVar3 != '\0')) {
      piVar5 = local_5c;
    }
    else {
      piVar5 = (int *)0x0;
    }
  }
  if ((DAT_1054c5f8 == (int *)0x0) || (cVar3 = FUN_1021c260(), cVar3 == '\0')) {
LAB_1026db2e:
    if ((piVar5 != (int *)0x0) && (cVar3 = (**(code **)(*piVar5 + 0x220))(), cVar3 != '\0')) {
      iVar6 = (**(code **)(*piVar5 + 0x130))();
      bVar2 = true;
      if (iVar6 == 2) goto LAB_1026db5d;
    }
  }
  else if (piVar5 != (int *)0x0) {
    uVar7 = (**(code **)(*piVar4 + 0x244))(&fStack_108,auStack_9c,0x600400b,local_cc,auStack_54);
    FUN_10013020(uVar7);
    if (*(int *)(DAT_105bef94 + 0x30) != 0) {
      uVar7 = (**(code **)(*piVar4 + 0x244))(&fStack_108,auStack_9c,0xff,0,0,1,0x4121999a);
      FUN_100c9cd0(uVar7);
    }
    cVar3 = FUN_100ebe10();
    if (cVar3 == '\0') goto LAB_1026db2e;
    piVar5 = (int *)0x0;
  }
  bVar2 = false;
LAB_1026db5d:
  if (piVar5 == (int *)0x0) {
    cVar3 = FUN_100ebe10();
    if (cVar3 != '\0') {
      pfVar8 = (float *)(**(code **)(*piVar4 + 0x110))();
      fStack_108 = *param_3 - *pfVar8;
      fStack_104 = param_3[1] - pfVar8[1];
      fStack_100 = param_3[2] - pfVar8[2];
      FUN_1034a2e0(&fStack_108);
      (**(code **)(*param_1 + 0x634))(local_a8,&fStack_108,(char)param_1[0x326] == '\0');
      *(undefined1 *)(param_1 + 0x326) = 1;
    }
  }
  else {
    if ((DAT_1054c5f8 == (int *)0x0) ||
       ((cVar3 = FUN_1021c260(), cVar3 == '\0' && (cVar3 = FUN_1021c2e0(), cVar3 == '\0')))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (((!bVar2) || (*(char *)((int)param_1 + 0xc99) == '\0')) || (bVar1)) {
      pfVar8 = (float *)(**(code **)(*piVar4 + 0x2c))();
      pfVar9 = (float *)(**(code **)(*piVar5 + 0x2c))();
      fStack_108 = *pfVar9 - *pfVar8;
      fStack_104 = pfVar9[1] - pfVar8[1];
      fStack_100 = pfVar9[2] - pfVar8[2];
      FUN_1034a2e0(&fStack_108);
      iVar6 = *param_1;
      cVar3 = FUN_10270530(piVar5);
      (**(code **)(iVar6 + 0x634))(local_a8,&fStack_108,cVar3 == '\0');
      FUN_10270010(piVar5);
      if (bVar2) {
        *(undefined1 *)((int)param_1 + 0xc99) = 1;
      }
    }
  }
  FUN_100918b0();
  return;
}



void __fastcall FUN_1026dca0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  iVar2 = FUN_1026f900();
  if (iVar2 != 0) {
    cVar1 = FUN_10034ac0("rhand",&local_18,local_c);
    if (cVar1 == '\0') {
      iVar2 = FUN_10037b30("ValveBiped.Bip01_R_Hand");
      if (iVar2 < 0) {
        return;
      }
      FUN_1003c160(iVar2,&local_18,local_c);
    }
    FUN_1026d8c0((undefined4 *)(param_1 + 0xc8c),&local_18);
    *(undefined4 *)(param_1 + 0xc8c) = local_18;
    *(undefined4 *)(param_1 + 0xc90) = local_14;
    *(undefined4 *)(param_1 + 0xc94) = local_10;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1026dd30(void)

{
  if ((_DAT_105be89c & 1) == 0) {
    _DAT_105be89c = _DAT_105be89c | 1;
    FUN_100d4850(&DAT_105be680,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105be6bc,"baseclass",0,0,PTR_DAT_1051dc60,FUN_100d47f0);
    FUN_101568a0(&DAT_105be6f8,"m_fireRightSide",0xc6d,1);
    FUN_101568a0(&DAT_105be734,"m_isDualWielding",0xc6e,1);
    FUN_101568a0(&DAT_105be770,"m_hasDualWeapons",0xc6f,1);
    FUN_101568a0(&DAT_105be7ac,"m_reloadFromEmpty",0xc6c,1);
    FUN_101568a0(&DAT_105be7e8,"m_inInitialPickup",0xc71,1);
    FUN_101568a0(&DAT_105be824,"m_needPump",0xc70,1);
    FUN_100d4850(&DAT_105be860,"m_partialReloadStage",0xc68,4,0,0);
  }
  FUN_100d4520(&DAT_105be6bc,8,"DT_TerrorGun");
  return 1;
}



void __fastcall FUN_1026de50(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1046503c;
  param_1[1] = &PTR_FUN_10464f8c;
  param_1[2] = &PTR_LAB_10464f54;
  param_1[3] = &PTR_LAB_10464f3c;
  param_1[0x176] = &PTR_FUN_10464f34;
  FUN_101e3b50();
  return;
}



void __fastcall FUN_1026de80(int *param_1)

{
  int *piVar1;
  
  FUN_100184a0();
  (**(code **)(*param_1 + 0x37c))(0xb4);
  piVar1 = (int *)FUN_1026f900();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x510))(7,0);
  }
  return;
}



unkbyte10 FUN_1026df40(void)

{
  int iVar1;
  unkbyte10 Var2;
  
  iVar1 = thunk_FUN_10015650();
  Var2 = fcos((float10)*(float *)(iVar1 + 0x91c) * (float10)0.017453292);
  return Var2;
}



void __fastcall FUN_1026df80(int param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  piVar2 = (int *)FUN_1026f900();
  if (piVar2 != (int *)0x0) {
    iVar3 = thunk_FUN_10015650();
    fVar1 = *(float *)(iVar3 + 0x934);
    fVar5 = (float10)(**(code **)(*piVar2 + 0x464))();
    iVar4 = (**(code **)(*piVar2 + 0x468))();
    fVar1 = (float)(fVar5 * (float10)fVar1) / (float)iVar4 + *(float *)(param_1 + 0xc74);
    if (*(float *)(iVar3 + 0x938) <= fVar1) {
      fVar1 = *(float *)(iVar3 + 0x938);
    }
    *(float *)(param_1 + 0xc74) = fVar1;
  }
  return;
}



undefined4 * __thiscall FUN_1026e000(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1046503c;
  param_1[1] = &PTR_FUN_10464f8c;
  param_1[2] = &PTR_LAB_10464f54;
  param_1[3] = &PTR_LAB_10464f3c;
  param_1[0x176] = &PTR_FUN_10464f34;
  FUN_101e3b50();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1026e070(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if ((*(char *)(param_1 + 0xc8c) != *(char *)(param_1 + 0xc66)) &&
     (*(char *)(param_1 + 0xc66) == '\x01')) {
    iVar2 = FUN_1026f900();
    if ((iVar2 != 0) && (cVar1 = FUN_1005e020(iVar2), cVar1 != '\0')) {
      uVar5 = 0;
      uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1610("..\\shared\\terror\\weapons\\TerrorGun.cpp",0x74,iVar2,uVar3,uVar5);
      piVar4 = (int *)(**(code **)(*DAT_1054ca58 + 0x18))("weapon_pickup",0,0);
      if (piVar4 != (int *)0x0) {
        iVar2 = *piVar4;
        uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
        (**(code **)(iVar2 + 0x2c))("context",uVar3);
        iVar2 = *piVar4;
        uVar3 = (**(code **)(*(int *)(param_1 + -8) + 0x5a8))();
        (**(code **)(iVar2 + 0x2c))("weaponid",uVar3);
        iVar2 = *piVar4;
        uVar3 = (**(code **)(*(int *)(param_1 + -8) + 0x4b4))();
        (**(code **)(iVar2 + 0x2c))("weaponslot",uVar3);
        (**(code **)(*DAT_1054ca58 + 0x20))(piVar4);
      }
      FUN_100a16c0();
    }
  }
  FUN_10040700(param_2);
  return;
}



float10 __fastcall FUN_1026e200(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1026f900();
  if (((iVar1 != 0) && (*(char *)(iVar1 + 0x11f) == '\0')) && (*(char *)(iVar1 + 0x1b7d) != '\0')) {
    return (float10)*(float *)(DAT_105bf264 + 0x2c);
  }
  if (*(int *)(param_1 + 0x91c) < 1) {
    iVar1 = thunk_FUN_10015650();
    return (float10)*(float *)(iVar1 + 0x8ec) * (float10)1.5;
  }
  iVar1 = thunk_FUN_10015650();
  return (float10)*(float *)(iVar1 + 0x8ec);
}



void __thiscall FUN_1026e260(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x61c))(param_2);
  piVar2 = (int *)FUN_1026f900();
  if (piVar2 == (int *)0x0) goto LAB_1026e405;
  if (param_2 == 0xbd) {
    if (*(char *)((int)param_1 + 0x959) == '\0') {
      (**(code **)(*piVar2 + 0x510))(4,0);
      uVar4 = 0xbd;
      goto LAB_1026e2f3;
    }
    (**(code **)(*piVar2 + 0x510))(6,0);
  }
  else if ((((param_2 == 0x222) && (*(char *)((int)param_1 + 0xc71) != '\0')) &&
           (iVar3 = param_1[0x31a], iVar3 != 2)) && ((iVar3 < 4 || (5 < iVar3)))) {
    (**(code **)(*piVar2 + 0x510))(4,0);
    uVar4 = 0xd5;
LAB_1026e2f3:
    iVar1 = (**(code **)(*param_1 + 0x61c))(uVar4);
    (**(code **)(*param_1 + 0x5f4))();
  }
  if (iVar1 != 0xb4) {
    iVar1 = *(int *)(DAT_105be9dc + 0x30);
    iVar3 = (**(code **)(piVar2[2] + 0x24))();
    if (iVar1 == iVar3) {
      uVar4 = FUN_10004cf0();
      iVar1 = FUN_10039ec0();
      if (iVar1 < 0) {
        iVar1 = FUN_102da6a0(uVar4,"holster");
        if (iVar1 == 0) {
          uVar4 = (**(code **)(*param_1 + 0x5a8))(uVar4,(double)*(float *)(PTR_DAT_10503500 + 0xc));
          uVar4 = FUN_101e3a20(uVar4);
          uVar4 = FUN_1005df20(uVar4);
          DevWarning("%s %s %s SendWeaponAnim(missing %s) @ %f!\n","client",uVar4);
          thunk_FUN_100171d0();
          return;
        }
      }
      else {
        iVar1 = FUN_102da6a0(uVar4,&DAT_1040f1f0);
        if (iVar1 == 0) {
          uVar4 = (**(code **)(*param_1 + 0x5a8))(uVar4,(double)*(float *)(PTR_DAT_10503500 + 0xc));
          uVar4 = FUN_101e3a20(uVar4);
          uVar4 = FUN_1005df20(uVar4);
          DevMsg("%s %s %s SendWeaponAnim(%s) @ %f\n","client",uVar4);
        }
      }
    }
  }
LAB_1026e405:
  thunk_FUN_100171d0();
  return;
}



bool __fastcall FUN_1026e420(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_1026f900();
  if (iVar2 == 0) {
    return false;
  }
  iVar2 = FUN_10136bf0();
  if (iVar2 != 0) {
    cVar1 = FUN_101e4ce0();
    if (cVar1 == '\0') {
      cVar1 = FUN_1015d010();
      if (cVar1 == '\0') {
        cVar1 = FUN_1015d050();
        if (cVar1 == '\0') {
          return *(char *)(param_1 + 0x955) != '\0';
        }
      }
    }
  }
  return true;
}



undefined4 __fastcall FUN_1026e480(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_1026f900();
  cVar1 = FUN_101fb340(uVar2);
  if (cVar1 != '\0') {
    uVar4 = 0;
    uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1610("..\\shared\\terror\\weapons\\TerrorGun.cpp",0x583,uVar2,uVar3,uVar4);
    uVar2 = (**(code **)(*param_1 + 0x66c))();
    FUN_100a16c0();
    return uVar2;
  }
  cVar1 = (**(code **)(*param_1 + 0x5f4))();
  if ((cVar1 == '\0') || (uVar2 = 2, *(char *)((int)param_1 + 0xc6d) == '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}



void FUN_1026e510(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined **ppuStack_8c;
  undefined1 uStack_88;
  undefined1 auStack_87 [131];
  undefined4 uStack_4;
  
  iVar1 = *(int *)(DAT_105be9dc + 0x30);
  iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  if ((iVar1 == iVar2) && ((*(byte *)(param_1 + 0x10f0) & 1) != 0)) {
    ppuStack_8c = &PTR_FUN_1045a1f8;
    uStack_88 = 1;
    auStack_87[0] = 0;
    uStack_4 = 0;
    FUN_1025e5b0(&ppuStack_8c,"%s can\'t attack - %s\n","client",param_2);
    FUN_10232310(param_1,auStack_87,0);
  }
  return;
}



void FUN_1026e630(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  piVar2 = (int *)FUN_1026f900();
  if (piVar2 != (int *)0x0) {
    fVar4 = (float10)(**(code **)(*piVar2 + 0x464))();
    iVar3 = (**(code **)(*piVar2 + 0x468))();
    if ((float)fVar4 == (float)iVar3) {
      cVar1 = FUN_1026e420();
      if (cVar1 == '\0') {
        FUN_1001ea60(piVar2,0x1e,0x3e99999a,0);
        return;
      }
    }
    else {
      fVar4 = (float10)(**(code **)(*piVar2 + 0x464))();
      if (fVar4 == (float10)30.0) {
        FUN_1001ea60(piVar2,0,0x3dcccccd,0);
      }
    }
  }
  return;
}



void __fastcall FUN_1026e6e0(int *param_1)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float fStack_c;
  float local_8;
  
  iVar5 = thunk_FUN_10015650();
  piVar6 = (int *)FUN_1026f900();
  if (piVar6 == (int *)0x0) {
    fVar8 = (float10)(**(code **)(*param_1 + 0x67c))();
    param_1[0x31d] = (int)(float)fVar8;
    return;
  }
  local_8 = 220.0;
  if (((*(byte *)(piVar6 + 0x32) & 1) != 0) && (*(char *)((int)param_1 + 0x955) == '\0')) {
    FUN_1004a5f0();
    fVar8 = (float10)FUN_1001c5d0();
    if (fVar8 <= (float10)220.0) {
      if (fVar8 < (float10)0) {
        fVar8 = (float10)0;
      }
    }
    else {
      fVar8 = (float10)220.0;
    }
    if ((*(byte *)(piVar6 + 0x32) & 2) == 0) {
      fVar9 = (float10)0.75;
    }
    else {
      fVar9 = (float10)0.5;
    }
    local_8 = (float)(fVar9 * fVar8);
  }
  fVar8 = (float10)(**(code **)(*param_1 + 0x674))();
  fVar9 = (float10)(**(code **)(*param_1 + 0x678))();
  if (((piVar6[0x32] & 1U) == 0) || (*(char *)((int)param_1 + 0x955) != '\0')) {
    fVar8 = (float10)(float)fVar8;
  }
  else if ((piVar6[0x32] & 2U) == 0) {
    fVar8 = (float10)(**(code **)(*param_1 + 0x67c))();
  }
  else {
    fVar8 = (float10)(**(code **)(*param_1 + 0x680))();
  }
  fVar8 = (float10)local_8 * (float10)0.0045454544 * ((float10)(float)fVar9 - fVar8) + fVar8;
  if (((uint)piVar6[0x93c] >> 0x11 & 1) != 0) {
    fVar8 = fVar8 * (float10)*(float *)(DAT_105bea24 + 0x2c);
  }
  fStack_c = (float)fVar8;
  if ((*(char *)((int)piVar6 + 0x11f) == '\0') && (*(char *)((int)piVar6 + 0x1b7d) != '\0')) {
    fVar8 = (float10)*(float *)(DAT_105bf21c + 0x2c) * (float10)10.0 + fVar8;
    fStack_c = (float)fVar8;
  }
  uVar3 = piVar6[0x712];
  if ((((uVar3 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar3 >> 0xc)) && (*piVar1 != 0)) {
    fStack_c = (float)((float10)10.0 * (float10)*(float *)(DAT_105b8644 + 0x2c) + fVar8);
  }
  cVar4 = (**(code **)(*param_1 + 0x664))();
  if (((cVar4 != '\0') && ((float)piVar6[0x6f0] <= 0.0)) && (local_8 < 10.0)) {
    fStack_c = *(float *)(DAT_105be994 + 0x2c) + fStack_c;
    fVar2 = *(float *)(DAT_105be994 + 0x2c);
    fVar8 = (float10)(**(code **)(*piVar6 + 0x464))();
    iVar7 = (**(code **)(*piVar6 + 0x468))();
    if ((float)param_1[0x31d] <= (float)(fVar8 * (float10)fVar2) / (float)iVar7) {
      fVar2 = *(float *)(DAT_105be994 + 0x2c);
      fVar8 = (float10)(**(code **)(*piVar6 + 0x464))();
      iVar7 = (**(code **)(*piVar6 + 0x468))();
      fVar2 = (float)(fVar8 * (float10)fVar2) / (float)iVar7;
    }
    else {
      fVar2 = (float)param_1[0x31d];
    }
    param_1[0x31d] = (int)fVar2;
  }
  fVar8 = (float10)(**(code **)(*piVar6 + 0x464))();
  iVar7 = (**(code **)(*piVar6 + 0x468))();
  fVar2 = (float)param_1[0x31d] -
          ((float)param_1[0x31d] - ((float)fVar8 / (float)iVar7) * fStack_c) *
          *(float *)(iVar5 + 0x93c) * *(float *)(PTR_DAT_10503500 + 0x10);
  iVar5 = 0x42b40000;
  if ((fVar2 <= 90.0) && (iVar5 = 0, 0.0 <= fVar2)) {
    param_1[0x31d] = (int)fVar2;
    return;
  }
  param_1[0x31d] = iVar5;
  return;
}



void __fastcall FUN_1026ea60(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_1026f900();
  if (iVar2 != 0) {
    cVar1 = (**(code **)(*param_1 + 0x598))();
    if ((cVar1 != '\0') && ((*(uint *)(iVar2 + 0x10f0) & 0x80000) != 0)) {
      iVar2 = FUN_101fd690();
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 0x5a0))();
      }
    }
    FUN_1026e6e0();
  }
  FUN_10271f70();
  return;
}



void FUN_1026eac0(void)

{
  int *piVar1;
  
  FUN_1026e6e0();
  FUN_10271b70();
  piVar1 = (int *)FUN_10016070();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1026eae5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x220))();
  return;
}



undefined4 * __fastcall FUN_1026eaf0(undefined4 *param_1)

{
  bool bVar1;
  
  FUN_102713d0();
  *param_1 = &PTR_FUN_1046503c;
  param_1[1] = &PTR_FUN_10464f8c;
  param_1[2] = &PTR_LAB_10464f54;
  param_1[3] = &PTR_LAB_10464f3c;
  param_1[0x176] = &PTR_FUN_10464f34;
  param_1[0x31e] = &PTR_LAB_1041e9cc;
  param_1[799] = 0xbf800000;
  (**(code **)(param_1[0x31e] + 4))(param_1 + 799);
  param_1[0x322] = &PTR_LAB_103c5604;
  param_1[0x323] = 0;
  (**(code **)(param_1[0x322] + 4))(param_1 + 0x323);
  param_1[0x324] = 0xbf800000;
  (**(code **)(param_1[0x322] + 4))(param_1 + 0x324);
  *(undefined1 *)((int)param_1 + 0x959) = 0;
  bVar1 = *(int *)(DAT_105bea6c + 0x30) != 0;
  if ((bool)*(char *)((int)param_1 + 0xc71) != bVar1) {
    *(bool *)((int)param_1 + 0xc71) = bVar1;
  }
  return param_1;
}



void __fastcall FUN_1026eba0(int *param_1)

{
  undefined1 uVar1;
  
  if (*(char *)((int)param_1 + 0xc6d) != '\x01') {
    *(undefined1 *)((int)param_1 + 0xc6d) = 1;
  }
  if (*(char *)((int)param_1 + 0xc6e) != '\0') {
    *(undefined1 *)((int)param_1 + 0xc6e) = 0;
  }
  if (*(char *)((int)param_1 + 0xc6f) != '\0') {
    *(undefined1 *)((int)param_1 + 0xc6f) = 0;
  }
  uVar1 = (**(code **)(*param_1 + 0x658))();
  param_1[0x31d] = 0;
  *(undefined1 *)((int)param_1 + 0x959) = uVar1;
  if (param_1[0x31a] != 0) {
    param_1[0x31a] = 0;
  }
  if ((char)param_1[0x31b] != '\0') {
    *(undefined1 *)(param_1 + 0x31b) = 0;
  }
  FUN_102715c0();
  if ((*(char *)((int)param_1 + 0xc71) != '\0') && (param_1[0x247] != 0)) {
    param_1[0x247] = 0;
  }
  return;
}



void __thiscall FUN_1026ec30(int *param_1,float param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  
  iVar2 = FUN_1026f900();
  if (iVar2 != 0) {
    *(float *)(iVar2 + 0xcd8) = *(float *)(PTR_DAT_10503500 + 0xc) + param_2;
  }
  pfVar3 = (float *)(PTR_DAT_10503500 + 0xc);
  if (*(float *)(PTR_DAT_10503500 + 0xc) + param_2 != (float)param_1[0x23e]) {
    param_1[0x23e] = (int)(*(float *)(PTR_DAT_10503500 + 0xc) + param_2);
  }
  fVar1 = *pfVar3 + param_2;
  if (fVar1 != (float)param_1[0x23f]) {
    param_1[0x23f] = (int)fVar1;
  }
  (**(code **)(*param_1 + 0x390))(param_2 + *pfVar3);
  return;
}



char __fastcall FUN_1026ecb0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = FUN_1026f900();
  if (iVar3 != 0) {
    cVar2 = (**(code **)(**(int **)(iVar3 + 0x15d8) + 0xc))();
    if (cVar2 == '\0') {
      cVar2 = FUN_101dd350();
      fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
      if (cVar2 == '\0') {
        if ((*(float *)(param_1 + 0x8f8) <= fVar1) || (*(char *)(param_1 + 0xc71) != '\0')) {
          cVar2 = FUN_100180f0();
          pfVar4 = (float *)(PTR_DAT_10503500 + 0xc);
          if (*(float *)(PTR_DAT_10503500 + 0xc) != *(float *)(param_1 + 0x8fc)) {
            *(float *)(param_1 + 0x8fc) = *pfVar4;
          }
          if (*pfVar4 != *(float *)(param_1 + 0x9fc)) {
            *(float *)(param_1 + 0x9fc) = *pfVar4;
          }
          if (cVar2 == '\0') {
            if (*pfVar4 + 1.0 == *(float *)(param_1 + 0x9dc)) {
              return '\0';
            }
            *(float *)(param_1 + 0x9dc) = *pfVar4 + 1.0;
            return '\0';
          }
          if (*(float *)(param_1 + 0x9dc) != 0.0) {
            *(undefined4 *)(param_1 + 0x9dc) = 0;
          }
          iVar3 = FUN_10013350(*(undefined4 *)(param_1 + 0x914));
          if ((iVar3 != 999) &&
             (FUN_10013330(*(int *)(param_1 + 0x91c) + iVar3,*(undefined4 *)(param_1 + 0x914)),
             *(int *)(param_1 + 0x91c) != 0)) {
            *(undefined4 *)(param_1 + 0x91c) = 0;
          }
          return cVar2;
        }
        fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
      }
    }
    else {
      fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
    }
    if (fVar1 + 1.0 != *(float *)(param_1 + 0x9dc)) {
      *(float *)(param_1 + 0x9dc) = fVar1 + 1.0;
      return '\0';
    }
  }
  return '\0';
}



void __fastcall FUN_1026ee00(int param_1)

{
  FUN_10018330();
  if (*(int *)(param_1 + 0xc68) != 0) {
    *(undefined4 *)(param_1 + 0xc68) = 0;
  }
  if (*(char *)(param_1 + 0xc71) != '\0') {
    *(undefined1 *)(param_1 + 0xc71) = 0;
  }
  if (*(char *)(param_1 + 0xc6c) != '\0') {
    *(undefined1 *)(param_1 + 0xc6c) = 0;
  }
  return;
}



void __fastcall FUN_1026ee80(int *param_1)

{
  float fVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  char cVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 uVar14;
  float fVar15;
  float fStack_3c;
  float fStack_34;
  int *piStack_30;
  int *piStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined1 auStack_10 [16];
  
  piVar7 = (int *)FUN_1026f900();
  if (piVar7 != (int *)0x0) {
    if ((*(char *)((int)param_1 + 0x9e2) != '\0') &&
       (cVar5 = (**(code **)(*param_1 + 0x654))(), cVar5 == '\0')) {
      FUN_1026e510(piVar7,"IsHoldingFireButton() && !IsFullyAutomatic()");
      return;
    }
    if ((char)param_1[0x31c] != '\0') {
      FUN_1026e510(piVar7,"m_needPump");
      return;
    }
    if (*(char *)((int)param_1 + 0x9e1) == '\0') {
      FUN_1026e510(piVar7,"IsFirePreventedUntilButtonRelease()");
      return;
    }
    FUN_102653e0(0);
    piVar4 = DAT_105c5e5c;
    piStack_28 = DAT_105c5e5c;
    (**(code **)(*DAT_105c5e5c + 100))();
    thunk_FUN_10015650();
    if (*(char *)((int)param_1 + 0x9e2) != '\x01') {
      *(undefined1 *)((int)param_1 + 0x9e2) = 1;
    }
    piVar7[0x58c] = piVar7[0x58c] + 1;
    if (param_1[0x247] < 1) {
      if (*(char *)((int)param_1 + 0x956) != '\0') {
        FUN_10063370();
        if (*(float *)(PTR_DAT_10503500 + 0xc) + 0.2 != (float)param_1[0x23e]) {
          param_1[0x23e] = (int)(*(float *)(PTR_DAT_10503500 + 0xc) + 0.2);
        }
      }
      FUN_1026e510(piVar7,"m_iClip1 <= 0");
      (**(code **)(*piVar4 + 0x68))();
      return;
    }
    if ((-1 < *(int *)(DAT_1053b1d4 + 0x30)) &&
       (iVar9 = param_1[0x247] + -1, param_1[0x247] != iVar9)) {
      param_1[0x247] = iVar9;
    }
    cVar5 = (**(code **)(*param_1 + 0x5f4))();
    if ((cVar5 != '\0') &&
       (bVar11 = *(char *)((int)param_1 + 0xc6d) == '\0',
       (bool)*(char *)((int)param_1 + 0xc6d) != bVar11)) {
      *(bool *)((int)param_1 + 0xc6d) = bVar11;
    }
    (**(code **)(*piVar7 + 0x304))();
    cVar5 = (**(code **)(*param_1 + 0x5f4))();
    if ((cVar5 == '\0') || (*(char *)((int)param_1 + 0xc6d) != '\0')) {
      uVar14 = 0xbb;
    }
    else {
      uVar14 = 0xbc;
    }
    (**(code **)(*param_1 + 0x37c))(uVar14);
    fVar15 = (float)param_1[0x31d];
    fStack_34 = -fVar15;
    fVar12 = (float10)FUN_1016d0a0("CTerrorGun::FireBullet HorizSpread",fStack_34,fVar15,0);
    fVar13 = (float10)FUN_1016d0a0("CTerrorGun::FireBullet VertSpread",fStack_34,fVar15,0);
    fVar15 = (float)fVar13;
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x248))();
    piStack_28 = (int *)*pfVar8;
    fStack_24 = pfVar8[1];
    fStack_20 = pfVar8[2];
    if (0.0 < *(float *)(DAT_105be8bc + 0x2c)) {
      piStack_28 = (int *)(*(float *)(DAT_105be8bc + 0x2c) * (float)fVar12 + (float)piStack_28);
      fStack_24 = *(float *)(DAT_105be8bc + 0x2c) * fVar15 + fStack_24;
      (**(code **)(*DAT_1054ca0c + 0x50))(&piStack_28);
      pfVar8 = (float *)(**(code **)(*piVar7 + 0x248))();
      piStack_28 = (int *)*pfVar8;
      fStack_24 = pfVar8[1];
      fStack_20 = pfVar8[2];
    }
    piStack_28 = (int *)((float)piStack_28 + (float)fVar12);
    fStack_24 = fStack_24 + fVar15;
    pfVar8 = (float *)FUN_1005f060();
    piStack_28 = (int *)(*pfVar8 + (float)piStack_28);
    fStack_24 = pfVar8[1] + fStack_24;
    fStack_20 = pfVar8[2] + fStack_20;
    (**(code **)(*piVar7 + 0x544))();
    iVar9 = (**(code **)(*param_1 + 0x4c8))();
    if (iVar9 != -1) {
      uVar14 = FUN_100a14e0(iVar9,0,4);
      FUN_10119b00(uVar14);
    }
    iVar9 = 0;
    cVar5 = FUN_101fd740(0x12);
    cVar6 = (**(code **)(*param_1 + 0x654))();
    if ((cVar6 == '\0') || (iVar10 = (**(code **)(*param_1 + 0x5a8))(), iVar10 == 4)) {
      pfVar8 = (float *)(PTR_DAT_10503500 + 0xc);
      fVar12 = (float10)(**(code **)(*param_1 + 0x668))();
      fVar12 = fVar12 + (float10)*pfVar8;
      if (fVar12 != (float10)(float)param_1[0x23e]) {
        param_1[0x23e] = (int)(float)fVar12;
      }
      uVar14 = (**(code **)(*param_1 + 0x5a8))
                         (*(char *)((int)param_1 + 0xc6d) == '\0',DAT_104fe1c0,*pfVar8);
      uVar14 = (**(code **)(*piVar7 + 0x3b4))(auStack_10,&piStack_28,uVar14);
      uVar14 = (**(code **)(piVar7[2] + 0x24))(uVar14);
      FUN_10262510(uVar14);
      if ((*(char *)((int)param_1 + 0x959) == '\0') ||
         (cVar6 = (**(code **)(*piVar7 + 0x46c))(), cVar6 != '\0')) {
        (**(code **)(*param_1 + 0x43c))
                  ((-(cVar5 != '\0') & 10U) + 1,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      }
    }
    else {
      fVar12 = (float10)(**(code **)(*param_1 + 0x668))();
      fStack_34 = (float)fVar12;
      pfVar8 = (float *)(PTR_DAT_10503500 + 0xc);
      if ((*(float *)(PTR_DAT_10503500 + 0x10) <
           *(float *)(PTR_DAT_10503500 + 0xc) - (float)param_1[0x23e]) &&
         (fVar1 = *pfVar8 - *(float *)(PTR_DAT_10503500 + 0x10), fVar1 != (float)param_1[0x23e])) {
        param_1[0x23e] = (int)fVar1;
      }
      if ((float)param_1[0x23e] <= *pfVar8) {
        do {
          if (param_1[0x247] < iVar9) break;
          uVar14 = (**(code **)(*param_1 + 0x5a8))
                             (*(char *)((int)param_1 + 0xc6d) == '\0',DAT_104fe1c0,param_1[0x23e]);
          uVar14 = (**(code **)(*piVar7 + 0x3b4))(auStack_10,&piStack_28,uVar14);
          uVar14 = (**(code **)(piVar7[2] + 0x24))(uVar14);
          FUN_10262510(uVar14);
          (**(code **)(*param_1 + 0x43c))(fVar15,param_1[0x23e]);
          if ((float)param_1[0x23e] + fStack_34 != (float)param_1[0x23e]) {
            param_1[0x23e] = (int)((float)param_1[0x23e] + fStack_34);
          }
          if ((iVar9 != 0) && (iVar10 = param_1[0x247] + -1, param_1[0x247] != iVar10)) {
            param_1[0x247] = iVar10;
          }
          iVar9 = iVar9 + 1;
        } while ((float)param_1[0x23e] <= *(float *)(PTR_DAT_10503500 + 0xc));
      }
    }
    if (param_1[0x247] == 0) {
      uVar14 = (**(code **)(*param_1 + 0x4dc))();
      iVar9 = FUN_10013350(uVar14);
      if (iVar9 < 1) {
        FUN_102f2eb0("!HEV_AMO0",0,0);
      }
    }
    (**(code **)(*param_1 + 0x390))(*(float *)(PTR_DAT_10503500 + 0xc) + 1.8);
    bVar2 = *(byte *)(piVar7 + 0x32);
    FUN_1004a5f0();
    fVar13 = (float10)FUN_100e33a0();
    fVar12 = (float10)5.0;
    bVar11 = fVar13 < fVar12 != (fVar13 == fVar12);
    uVar3 = piVar7[0x32];
    fStack_3c = *(float *)((int)fStack_34 + 0x928);
    fVar15 = *(float *)((int)fStack_34 + 0x92c);
    if (*(int *)(DAT_105be904 + 0x30) == 0) {
      fVar15 = 0.0;
    }
    if (*(int *)(DAT_105be94c + 0x30) == 0) {
      fStack_3c = 0.0;
    }
    cVar5 = FUN_101fd740(0x13);
    if (cVar5 != '\0') {
      fStack_3c = fStack_3c * 0.5;
      fVar15 = fVar15 * 0.5;
    }
    if ((~bVar2 & 1) == 0) {
      if ((uVar3 >> 1 & 1) == 0) {
        if (!((!NAN(fVar13) && !NAN(fVar12)) && bVar11)) {
          fStack_3c = fStack_3c * 1.25;
          fVar15 = fVar15 * 1.25;
        }
      }
      else if ((!NAN(fVar13) && !NAN(fVar12)) && bVar11) {
        fStack_3c = fStack_3c * 0.5;
        fVar15 = fVar15 * 0.5;
      }
      else {
        fStack_3c = fStack_3c * 0.9;
        fVar15 = fVar15 * 0.9;
      }
    }
    else {
      fStack_3c = fStack_3c * 2.0;
      fVar15 = fVar15 * 2.0;
    }
    if (piVar7[0x58b] != 0) {
      fVar15 = -fVar15;
    }
    fVar1 = *(float *)((int)fStack_34 + 0x930);
    iVar9 = FUN_1016d180("HorizKickDir",0,100,0);
    if ((float)iVar9 < fVar1) {
      piVar7[0x58b] = (uint)(piVar7[0x58b] == 0);
    }
    pfVar8 = (float *)FUN_1005f060();
    fStack_20 = *pfVar8 - fStack_3c;
    fStack_18 = pfVar8[2];
    fStack_1c = pfVar8[1] - fVar15;
    FUN_10061d70(&fStack_20);
    FUN_1026df80();
    if ((param_1[0x247] == 0) && ((char)param_1[0x31b] != '\x01')) {
      *(undefined1 *)(param_1 + 0x31b) = 1;
    }
    (**(code **)(*piStack_30 + 0x68))();
  }
  return;
}



void __fastcall FUN_1026f5d0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_1026f900();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x51c))();
    if (cVar1 == '\0') {
      FUN_1026e510(piVar2,"!player->CanAttack()");
    }
    else {
      cVar1 = (**(code **)(*param_1 + 0x3c0))();
      if (cVar1 == '\0') {
        FUN_1026e510(piVar2,"!IsWeaponVisible()");
        return;
      }
      cVar1 = FUN_10265480();
      if (cVar1 == '\0') {
        FUN_1026ee80();
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1026f650(void)

{
  if ((_DAT_105bee34 & 1) == 0) {
    _DAT_105bee34 = _DAT_105bee34 | 1;
    FUN_100d4850(&DAT_105beab0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105beaec,"m_helpingHandSuppressionTimer",0x9e8,0,&DAT_10594ba4,FUN_100d47f0);
    FUN_100d4690(&DAT_105beb28,"m_helpingHandTimer",0x9c8,0,&DAT_10594a24,FUN_100d47f0);
    FUN_100d4690(&DAT_105beb64,"m_helpingHandTargetTimer",0x9f4,0,&DAT_10594a24,FUN_100d47f0);
    FUN_100d4850(&DAT_105beba0,"m_helpingHandState",0x9d0,4,0,0);
    FUN_10156870(&DAT_105bebdc,"m_helpingHandTarget",0x9d4,4,FUN_10156900);
    FUN_100d4550(&DAT_105bec18,"m_helpingHandExtendDuration",0x9d8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105bec54,"m_reloadQueuedStartTime",0x9dc,4,0,FUN_100d4730);
    FUN_101568a0(&DAT_105bec90,"m_releasedAltFireButton",0x9e0,1);
    FUN_101568a0(&DAT_105beccc,"m_releasedFireButton",0x9e1,1);
    FUN_101568a0(&DAT_105bed08,"m_isHoldingAltFireButton",0x9e3,1);
    FUN_101568a0(&DAT_105bed44,"m_isHoldingFireButton",0x9e2,1);
    FUN_101568a0(&DAT_105bed80,"m_bPickedUpOnTransition",0x9e4,1);
    FUN_100d4850(&DAT_105bedbc,"m_iVsConsecutiveSwings",0xc38,4,0,0);
    FUN_101568d0(&DAT_105bedf8,"m_flVsLastSwingTime",0xc3c,4);
  }
  FUN_100d4520(&DAT_105beaec,0xe,"DT_LocalActiveL4DWeaponData");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1026f820(void)

{
  if ((_DAT_105bef64 & 1) == 0) {
    _DAT_105bef64 = _DAT_105bef64 | 1;
    FUN_100d4850(&DAT_105bee38,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bee74,"baseclass",0,0,PTR_DAT_105139a4,FUN_100d47f0);
    FUN_100d4690(&DAT_105beeb0,"LocalL4DWeaponData",0,0,&DAT_105bf368,FUN_100d47f0);
    FUN_100d4690(&DAT_105beeec,"m_attackTimer",0xa00,0,&DAT_10594ba4,FUN_100d47f0);
    FUN_100d4690(&DAT_105bef28,"m_swingTimer",0xa0c,0,&DAT_10594ba4,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105bee74,4,"DT_TerrorWeapon");
  return 1;
}



int * FUN_1026f900(void)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_10016070();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x220))();
    if (cVar1 != '\0') {
      return piVar2;
    }
  }
  return (int *)0x0;
}



int FUN_1026f930(int param_1)

{
  if (param_1 == 0x5ae) {
    param_1 = 0x5af;
  }
  return param_1;
}



int __fastcall FUN_1026f950(int param_1)

{
  return param_1 + 0xa00;
}



void __thiscall FUN_1026f9c0(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if ((char)param_1[0x289] != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x63c);
    *(undefined1 *)(param_1 + 0x289) = 0;
    (*pcVar1)(0 < param_1[0x30c]);
  }
  FUN_101e3c50(param_2);
  return;
}



uint FUN_1026fa00(uint param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint in_EAX;
  undefined4 uVar4;
  
  if ((param_3 != '\0') &&
     (piVar1 = *(int **)(param_1 + 0x4c), in_EAX = param_1, piVar1 != (int *)0x0)) {
    iVar2 = *DAT_1054ca7c;
    uVar4 = FUN_10047280("MeleeStrike");
    (**(code **)(iVar2 + 0x28))(DAT_1054ca7c,3,"Weapons",uVar4);
    cVar3 = (**(code **)(*piVar1 + 0x220))();
    if ((cVar3 != '\0') || (in_EAX = (**(code **)(*piVar1 + 0x234))(), (char)in_EAX != '\0')) {
      uVar4 = FUN_100a14e0(5,0,4);
      in_EAX = FUN_10119b00(uVar4);
    }
  }
  return in_EAX & 0xffffff00;
}



void FUN_1026faa0(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  piVar2 = (int *)FUN_10016070();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x220))();
    if (cVar1 != '\0') {
      FUN_1001e350(&uStack_24,auStack_c,auStack_18);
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



undefined4 FUN_1026fb10(void)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_10016070();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x220))();
    if (cVar1 != '\0') goto LAB_1026fb43;
  }
  FUN_10048c00(0,0);
  FUN_1004c300(0xff);
LAB_1026fb43:
  FUN_10041000();
  return 1;
}



undefined4 __fastcall FUN_1026fb50(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_100413d0();
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x80))("flashlight");
  *(undefined4 *)(param_1 + 0xc60) = uVar2;
  return uVar1;
}



undefined4 FUN_1026fb80(int *param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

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
  if ((param_1 == (int *)0x0) || (cVar1 = (**(code **)(*param_1 + 0x220))(), cVar1 == '\0')) {
    if (param_5 != (int *)0x0) {
      *param_5 = 0;
    }
    return 2;
  }
  cVar1 = FUN_1020ff40(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar8 = 0;
  param_1 = (int *)0x2;
  switch(param_2) {
  case 1:
    iVar6 = FUN_1020f370(1);
    if (iVar6 != 0) {
      iVar8 = 1;
    }
    break;
  case 2:
  case 3:
    iVar6 = FUN_1020f370(4);
    if (iVar6 != 0) {
      iVar8 = 4;
    }
    iVar6 = FUN_1020f370(5);
    if (iVar6 != 0) {
      iVar8 = 5;
    }
    iVar6 = FUN_1020f370(6);
    if (iVar6 == 0) {
      if (iVar8 == 0) {
        iVar6 = FUN_1020f370(2);
        if (iVar6 != 0) {
          iVar8 = 2;
        }
        iVar6 = FUN_1020f370(3);
        if (iVar6 != 0) {
          iVar8 = 3;
        }
        break;
      }
    }
    else {
      iVar8 = 6;
    }
    param_1 = (int *)0x1;
    break;
  case 4:
  case 5:
  case 6:
    iVar6 = FUN_1020f370(2);
    if (iVar6 != 0) {
      iVar8 = 2;
    }
    iVar6 = FUN_1020f370(3);
    if (iVar6 == 0) {
      if (iVar8 == 0) {
        iVar6 = FUN_1020f370(4);
        if (iVar6 != 0) {
          iVar8 = 4;
        }
        iVar6 = FUN_1020f370(5);
        if (iVar6 != 0) {
          iVar8 = 5;
        }
        iVar6 = FUN_1020f370(6);
        if (iVar6 != 0) {
          iVar8 = 6;
        }
      }
      else {
        param_1 = (int *)0x3;
      }
    }
    else {
      iVar8 = 3;
      param_1 = (int *)0x3;
    }
    break;
  case 8:
    if (piVar5[0x62a] == 0xe) {
      return 2;
    }
    uVar3 = 8;
    goto LAB_1026fc00;
  case 9:
  case 10:
    iVar6 = FUN_1020f370(10);
    if (iVar6 != 0) {
      iVar8 = 10;
    }
    iVar6 = FUN_1020f370(9);
    if (iVar6 != 0) {
      iVar8 = 9;
    }
    break;
  case 0xc:
    if (piVar5[0x62a] == 0xe) {
      return 2;
    }
    uVar3 = 0xc;
LAB_1026fc00:
    iVar6 = FUN_1020f370(uVar3);
    if (iVar6 != 0) {
      return 0;
    }
    break;
  case 0x1d:
    piVar2 = (int *)(**(code **)(*piVar5 + 0x52c))(0);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    uVar3 = (**(code **)(*piVar2 + 0x5a8))();
    iVar8 = FUN_101e3a40(uVar3);
    if (iVar8 == 0) {
      return 0;
    }
    iVar6 = FUN_10211ef0();
    if (iVar6 == 0) {
      return 0;
    }
    puVar4 = (undefined4 *)FUN_10211ef0();
    iVar6 = (**(code **)*puVar4)(*(undefined4 *)(iVar8 + 0x710),piVar5);
    iVar8 = FUN_10013350(*(undefined4 *)(iVar8 + 0x710));
    if (iVar8 < iVar6) {
      return 2;
    }
    return 0;
  }
  if ((param_2 == iVar8) && (param_2 != 0)) {
    if (param_2 == 1) {
      piVar5 = (int *)FUN_1020f370(1);
      cVar1 = (**(code **)(*piVar5 + 0x5f4))();
      bVar9 = cVar1 == '\0';
    }
    else {
      iVar7 = 0;
      iVar6 = FUN_101e3a40(param_2);
      if (iVar6 != 0) {
        iVar7 = FUN_10013350(*(undefined4 *)(iVar6 + 0x710));
      }
      if (iVar7 < param_4) goto LAB_1026fe1f;
      bVar9 = *(int *)(iVar6 + 0x158) == 2;
    }
    if (!bVar9) {
      param_1 = (int *)0x0;
    }
  }
LAB_1026fe1f:
  if (param_5 != (int *)0x0) {
    *param_5 = iVar8;
  }
  return param_1;
}



void __fastcall thunk_FUN_10015650(int param_1)

{
  FUN_101934b0(*(undefined2 *)(param_1 + 0x972));
  return;
}



void __fastcall FUN_1026fea0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_80 [128];
  
  FUN_102db0e0(local_80,0x80,"scripts/%s",(int)param_1 + 6);
  uVar1 = (**(code **)(*DAT_1054c5f8 + 0x88))();
  iVar2 = FUN_101920e0(DAT_1054ca38,local_80,uVar1);
  if (iVar2 != 0) {
    (**(code **)*param_1)(iVar2,(int)param_1 + 6);
    FUN_102df1f0();
  }
  return;
}



undefined4 thunk_FUN_101e3a40(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  undefined2 *puVar6;
  
  if (param_1 == 0) {
    return 0;
  }
  if (DAT_105a7e48 == '\0') {
    DAT_105a7e48 = '\x01';
    puVar6 = &DAT_105a7e4c;
    ppuVar5 = &PTR_s_weapon_none_105139a8;
    do {
      uVar2 = FUN_10193590(*ppuVar5);
      *puVar6 = uVar2;
      ppuVar5 = ppuVar5 + 1;
      puVar6 = puVar6 + 1;
    } while ((int)ppuVar5 < 0x10513a20);
  }
  sVar1 = (&DAT_105a7e4c)[param_1];
  sVar3 = FUN_100cd150();
  if (sVar1 == sVar3) {
    return 0;
  }
  uVar4 = FUN_101934b0(sVar1);
  return uVar4;
}



void __fastcall FUN_1026ff50(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_10016070();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x220))();
    if ((cVar1 != '\0') &&
       ((*(char *)((int)piVar2 + 0x11f) != '\0' || (*(char *)((int)piVar2 + 0x1b7d) == '\0')))) {
      cVar1 = (**(code **)(*piVar2 + 0x51c))();
      if (cVar1 != '\0') {
        cVar1 = FUN_102655a0();
        if (cVar1 == '\0') {
          cVar1 = (**(code **)(*param_1 + 0x3c0))();
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(*param_1 + 0x5fc))();
            if (cVar1 == '\0') {
              FUN_10119b00();
              return;
            }
            (**(code **)(*param_1 + 0x630))
                      (*(undefined4 *)(DAT_105befdc + 0x2c),*(undefined4 *)(DAT_105bf024 + 0x2c),
                       *(undefined4 *)(DAT_105bf06c + 0x2c));
          }
        }
      }
    }
  }
  return;
}



void __thiscall FUN_10270010(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0xc30);
  if (iVar1 < 0x80) {
    *(int *)(param_1 + 0xc30) = iVar1 + 1;
    if (param_2 != (int *)0x0) {
      puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
      *(undefined4 *)(param_1 + 0xa30 + iVar1 * 4) = *puVar2;
      return;
    }
    *(undefined4 *)(param_1 + 0xa30 + iVar1 * 4) = 0xffffffff;
  }
  return;
}



void FUN_10270080(void)

{
  char cVar1;
  
  FUN_101e3be0();
  cVar1 = FUN_100195e0();
  if (cVar1 == '\0') {
    return;
  }
  FUN_10015650();
  return;
}



undefined4 __thiscall FUN_102700a0(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_10016070();
  if (piVar2 == (int *)0x0) goto LAB_102700ff;
  cVar1 = (**(code **)(*piVar2 + 0x220))();
  if ((cVar1 == '\0') || (*(int *)(param_1 + 0x910) != 2)) goto LAB_102700ff;
  piVar2 = (int *)FUN_10016070();
  if (piVar2 == (int *)0x0) {
LAB_102700e8:
    piVar2 = (int *)0x0;
  }
  else {
    cVar1 = (**(code **)(*piVar2 + 0x220))();
    if (cVar1 == '\0') goto LAB_102700e8;
  }
  cVar1 = FUN_10038c10(piVar2,param_2);
  if (cVar1 != '\0') {
    return 1;
  }
LAB_102700ff:
  uVar3 = FUN_1001c610(param_2);
  return uVar3;
}



undefined2 * __thiscall FUN_10270110(int param_1,ushort param_2)

{
  if ((DAT_105bef70 & 1) == 0) {
    DAT_105bef70 = DAT_105bef70 | 1;
    DAT_105bef68 = 0xffff;
    DAT_105bef6a = 0xffff;
    DAT_105bef6c = 0xffff;
    DAT_105bef6e = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105bef68;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



float10 __fastcall FUN_10270170(int *param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  piVar3 = (int *)FUN_10016070();
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x220))();
    if (cVar2 != '\0') {
      iVar4 = FUN_10015650();
      fVar5 = (float10)FUN_10016aa0();
      if ((float10)0 == fVar5) {
        return (float10)1;
      }
      cVar2 = (**(code **)(*param_1 + 0x5f4))();
      if (cVar2 == '\0') {
        fVar1 = *(float *)(iVar4 + 0x95c);
      }
      else {
        fVar1 = *(float *)(iVar4 + 0x960);
      }
      fVar6 = (float10)fVar1;
      if (fVar6 <= (float10)0) {
        fVar6 = (float10)(float)fVar5;
      }
      fVar6 = fVar6 / (float10)(float)fVar5;
      if ((*(char *)((int)piVar3 + 0x11f) == '\0') && (*(char *)((int)piVar3 + 0x1b7d) != '\0')) {
        return fVar6 * (float10)*(float *)(DAT_105bf2ac + 0x2c);
      }
      if (((uint)piVar3[0x93c] >> 0x1d & 1) == 0) {
        return (float10)1 * fVar6;
      }
      return (float10)*(float *)(DAT_105bf18c + 0x2c) * fVar6;
    }
  }
  fVar5 = (float10)FUN_100633a0();
  return fVar5;
}



uint __fastcall FUN_102702d0(int *param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  piVar2 = (int *)FUN_10016070();
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x220))();
    if ((char)uVar3 != '\0') {
      if ((*(char *)((int)piVar2 + 0x11f) == '\0') && (*(char *)((int)piVar2 + 0x1b7d) != '\0')) {
        uVar3 = thunk_FUN_10015650();
        if (*(int *)(uVar3 + 0x754) != 1) goto LAB_102703ef;
      }
      uVar3 = FUN_1020f680();
      if (((((char)uVar3 == '\0') && ((char)piVar2[0x894] == '\0')) && ((char)piVar2[0x47] != '\t'))
         && ((char)piVar2[0x718] == '\0')) {
        uVar3 = FUN_101fd6d0();
        if ((char)uVar3 == '\0') {
          uVar3 = FUN_101fd690();
          if (uVar3 == 0) {
            uVar3 = FUN_101fbc50();
            if (uVar3 == 0) {
              uVar3 = FUN_1015d010();
              if ((char)uVar3 == '\0') {
                uVar3 = FUN_1020f0d0();
                if ((((char)uVar3 == '\0') || (piVar2[0x8e2] != 2)) &&
                   ((uVar3 = piVar2[0x62f], (int)uVar3 < 0x435 ||
                    ((0x437 < (int)uVar3 && (uVar3 != 0x4ef)))))) {
                  cVar1 = (**(code **)(*param_1 + 0x398))();
                  if (cVar1 == '\0') {
                    iVar4 = FUN_10013350(param_1[0x245]);
                    if (iVar4 == 0) {
                      iVar4 = (**(code **)(*param_1 + 0x4b4))();
                      uVar3 = 0;
                      if (iVar4 == 0) goto LAB_102703ef;
                    }
                  }
                  uVar3 = FUN_101e4020();
                  return uVar3;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_102703ef:
  return uVar3 & 0xffffff00;
}



bool FUN_10270400(void)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)FUN_10016070();
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x220))();
    if ((((cVar3 != '\0') &&
         ((*(char *)((int)piVar4 + 0x11f) != '\0' || (*(char *)((int)piVar4 + 0x1b7d) == '\0')))) &&
        ((uVar2 = piVar4[0x45e], uVar2 == 0xffffffff ||
         (((piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0 ||
           (piVar1[1] != uVar2 >> 0xc)) || (*piVar1 == 0)))))) &&
       (((char)piVar4[0x894] == '\0' && ((char)piVar4[0x47] != '\t')))) {
      cVar3 = FUN_1020e4b0();
      if (cVar3 == '\0') {
        cVar3 = FUN_1020e460();
        if (cVar3 == '\0') {
          cVar3 = FUN_101dd350();
          if (cVar3 == '\0') {
            cVar3 = FUN_101fbc10();
            if ((cVar3 == '\0') && ((char)piVar4[0x718] == '\0')) {
              cVar3 = FUN_101fd6d0();
              if (cVar3 == '\0') {
                iVar5 = FUN_101fd690();
                if (iVar5 == 0) {
                  iVar5 = FUN_101fbc50();
                  if (iVar5 == 0) {
                    cVar3 = FUN_1015d010();
                    if (cVar3 == '\0') {
                      cVar3 = FUN_1020f0d0();
                      return cVar3 == '\0';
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



uint __thiscall FUN_10270530(int param_1,int param_2)

{
  int *piVar1;
  uint in_EAX;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0xc30)) {
    puVar4 = (uint *)(param_1 + 0xa30);
    do {
      in_EAX = *puVar4;
      if (((in_EAX == 0xffffffff) ||
          (piVar1 = (int *)(PTR_DAT_10503b80 + (in_EAX & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
         || (in_EAX = in_EAX >> 0xc, piVar1[1] != in_EAX)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *piVar1;
      }
      if (iVar2 == param_2) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < *(int *)(param_1 + 0xc30));
  }
  return in_EAX & 0xffffff00;
}



ushort * __thiscall
FUN_102705a0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_105bef70 & 1) == 0) {
        DAT_105bef70 = DAT_105bef70 | 1;
        DAT_105bef68 = 0xffff;
        DAT_105bef6a = 0xffff;
        DAT_105bef6c = 0xffff;
        DAT_105bef6e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105bef68;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105bef70 & 1) == 0) {
        DAT_105bef70 = DAT_105bef70 | 1;
        DAT_105bef68 = 0xffff;
        DAT_105bef6a = 0xffff;
        DAT_105bef6c = 0xffff;
        DAT_105bef6e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105bef68;
        uVar1 = DAT_105bef68;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_102706b0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10270110(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10270110(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10270110(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10270110(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10270110(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10270110(param_2);
    psVar4 = (short *)FUN_10270110(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10270110(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10270110(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_102707a0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10270110(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10270110(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10270110(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10270110(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10270110(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10270110(param_2);
    iVar3 = FUN_10270110(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10270110(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10270110(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void FUN_102708a0(undefined4 param_1)

{
  FUN_100106f0(param_1);
  return;
}



void FUN_102708c0(undefined4 param_1)

{
  FUN_100106f0(param_1);
  return;
}



void __thiscall FUN_102708e0(int param_1,float *param_2,float *param_3)

{
  char cVar1;
  int *piVar2;
  float10 fVar3;
  
  piVar2 = (int *)FUN_10016070();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x220))();
    if (((cVar1 != '\0') && (*(char *)((int)piVar2 + 0x11f) == '\0')) &&
       (*(char *)((int)piVar2 + 0x1b7d) != '\0')) {
      fVar3 = (float10)FUN_100d51e0();
      if ((float10)*(float *)(param_1 + 0xc48) < fVar3) {
        FUN_100106f0(*(undefined4 *)(DAT_105bf2f4 + 0x2c));
        fVar3 = (float10)RandomFloat(*(float *)(DAT_105bf33c + 0x2c) * -1.0,
                                     *(undefined4 *)(DAT_105bf33c + 0x2c));
        *(float *)(param_1 + 0xc4c) = (float)fVar3;
        fVar3 = (float10)RandomFloat(*(float *)(DAT_105bf33c + 0x2c) * -1.0,
                                     *(undefined4 *)(DAT_105bf33c + 0x2c));
        *(float *)(param_1 + 0xc50) = (float)fVar3;
      }
      *param_2 = *(float *)(param_1 + 0xc4c) + *param_2;
      *param_3 = *(float *)(param_1 + 0xc50) + *param_3;
    }
  }
  return;
}



ushort __thiscall FUN_102709c0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_105bef70 & 1) == 0) {
        DAT_105bef70 = DAT_105bef70 | 1;
        DAT_105bef68 = 0xffff;
        DAT_105bef6a = 0xffff;
        DAT_105bef6c = 0xffff;
        DAT_105bef6e = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_105bef68;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_105bef70 & 1) == 0) {
        DAT_105bef70 = DAT_105bef70 | 1;
        DAT_105bef68 = 0xffff;
        DAT_105bef6a = 0xffff;
        DAT_105bef6c = 0xffff;
        DAT_105bef6e = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_105bef68;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10270ac0(int param_1)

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
         (puVar3 = (ushort *)FUN_10270110(uVar2), *puVar3 != uVar2)) {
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



void __fastcall FUN_10270b90(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_105bef70;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105bef68 = 0xffff;
      DAT_105bef6a = 0xffff;
      DAT_105bef6c = 0xffff;
      DAT_105bef6e = 1;
      DAT_105bef70 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_105bef68;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105bef68 = 0xffff;
      DAT_105bef6a = 0xffff;
      DAT_105bef6c = 0xffff;
      DAT_105bef6e = 1;
      DAT_105bef70 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_105bef68;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_10270c40(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_10270110(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_10270110(param_2);
    uVar5 = DAT_105bef70;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105bef68 = 0xffff;
        DAT_105bef6a = 0xffff;
        DAT_105bef6c = 0xffff;
        DAT_105bef6e = 1;
        DAT_105bef70 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_105bef68;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105bef68 = 0xffff;
        DAT_105bef6a = 0xffff;
        DAT_105bef6c = 0xffff;
        DAT_105bef6e = 1;
        DAT_105bef70 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_105bef68;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105bef68 = 0xffff;
        DAT_105bef6a = 0xffff;
        DAT_105bef6c = 0xffff;
        DAT_105bef6e = 1;
        DAT_105bef70 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_10270110(param_2);
    uVar5 = DAT_105bef70;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105bef68 = 0xffff;
        DAT_105bef6a = 0xffff;
        DAT_105bef6c = 0xffff;
        DAT_105bef6e = 1;
        DAT_105bef70 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_105bef68;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105bef68 = 0xffff;
        DAT_105bef6a = 0xffff;
        DAT_105bef6c = 0xffff;
        DAT_105bef6e = 1;
        DAT_105bef70 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_105bef68;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __thiscall FUN_10270df0(int param_1,uint param_2)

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
      if ((DAT_105bef70 & 1) == 0) {
        DAT_105bef70 = DAT_105bef70 | 1;
        DAT_105bef68 = 0xffff;
        DAT_105bef6a = 0xffff;
        DAT_105bef6c = 0xffff;
        DAT_105bef6e = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_105bef68;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105bef70 & 1) == 0) {
        DAT_105bef70 = DAT_105bef70 | 1;
        DAT_105bef68 = 0xffff;
        DAT_105bef6a = 0xffff;
        DAT_105bef6c = 0xffff;
        DAT_105bef6e = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_105bef68;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105bef70 & 1) == 0) {
        DAT_105bef70 = DAT_105bef70 | 1;
        DAT_105bef68 = 0xffff;
        DAT_105bef6a = 0xffff;
        DAT_105bef6c = 0xffff;
        DAT_105bef6e = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_105bef68;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_105bef70 & 1) == 0) {
        DAT_105bef70 = DAT_105bef70 | 1;
        DAT_105bef68 = 0xffff;
        DAT_105bef6a = 0xffff;
        DAT_105bef6c = 0xffff;
        DAT_105bef6e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105bef68;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_105bef70 & 1) == 0) {
        DAT_105bef70 = DAT_105bef70 | 1;
        DAT_105bef68 = 0xffff;
        DAT_105bef6a = 0xffff;
        DAT_105bef6c = 0xffff;
        DAT_105bef6e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105bef68;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105bef70 & 1) == 0) {
        DAT_105bef70 = DAT_105bef70 | 1;
        DAT_105bef68 = 0xffff;
        DAT_105bef6a = 0xffff;
        DAT_105bef6c = 0xffff;
        DAT_105bef6e = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_105bef68;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_105bef70 & 1) == 0) {
          DAT_105bef70 = DAT_105bef70 | 1;
          DAT_105bef68 = 0xffff;
          DAT_105bef6a = 0xffff;
          DAT_105bef6c = 0xffff;
          DAT_105bef6e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105bef68;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_105bef70 & 1) == 0) {
          DAT_105bef70 = DAT_105bef70 | 1;
          DAT_105bef68 = 0xffff;
          DAT_105bef6a = 0xffff;
          DAT_105bef6c = 0xffff;
          DAT_105bef6e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105bef68;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_10271210:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_105bef70 & 1) == 0) {
            DAT_105bef70 = DAT_105bef70 | 1;
            DAT_105bef68 = 0xffff;
            DAT_105bef6a = 0xffff;
            DAT_105bef6c = 0xffff;
            DAT_105bef6e = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_105bef68;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_105bef70 & 1) == 0) {
            DAT_105bef70 = DAT_105bef70 | 1;
            DAT_105bef68 = 0xffff;
            DAT_105bef6a = 0xffff;
            DAT_105bef6c = 0xffff;
            DAT_105bef6e = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_105bef68;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_102706b0(uVar8);
            if ((DAT_105bef70 & 1) == 0) {
              DAT_105bef70 = DAT_105bef70 | 1;
              DAT_105bef68 = 0xffff;
              DAT_105bef6a = 0xffff;
              DAT_105bef6c = 0xffff;
              DAT_105bef6e = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105bef68;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_105bef70 & 1) == 0) {
              DAT_105bef70 = DAT_105bef70 | 1;
              DAT_105bef68 = 0xffff;
              DAT_105bef6a = 0xffff;
              DAT_105bef6c = 0xffff;
              DAT_105bef6e = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105bef68;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_102707a0(uVar6);
        }
      }
      else {
        if ((DAT_105bef70 & 1) == 0) {
          DAT_105bef70 = DAT_105bef70 | 1;
          DAT_105bef68 = 0xffff;
          DAT_105bef6a = 0xffff;
          DAT_105bef6c = 0xffff;
          DAT_105bef6e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_105bef68;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_105bef70 & 1) == 0) {
          DAT_105bef70 = DAT_105bef70 | 1;
          DAT_105bef68 = 0xffff;
          DAT_105bef6a = 0xffff;
          DAT_105bef6c = 0xffff;
          DAT_105bef6e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105bef68;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_10271210;
        if ((DAT_105bef70 & 1) == 0) {
          DAT_105bef70 = DAT_105bef70 | 1;
          DAT_105bef68 = 0xffff;
          DAT_105bef6a = 0xffff;
          DAT_105bef6c = 0xffff;
          DAT_105bef6e = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_105bef68;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_105bef70 & 1) == 0) {
          DAT_105bef70 = DAT_105bef70 | 1;
          DAT_105bef68 = 0xffff;
          DAT_105bef6a = 0xffff;
          DAT_105bef6c = 0xffff;
          DAT_105bef6e = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_105bef68;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_102707a0(uVar8);
          if ((DAT_105bef70 & 1) == 0) {
            DAT_105bef70 = DAT_105bef70 | 1;
            DAT_105bef68 = 0xffff;
            DAT_105bef6a = 0xffff;
            DAT_105bef6c = 0xffff;
            DAT_105bef6e = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105bef68;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_105bef70 & 1) == 0) {
            DAT_105bef70 = DAT_105bef70 | 1;
            DAT_105bef68 = 0xffff;
            DAT_105bef6a = 0xffff;
            DAT_105bef6c = 0xffff;
            DAT_105bef6e = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105bef68;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_102706b0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



undefined4 * __fastcall FUN_102713d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_101e4520();
  *param_1 = &PTR_FUN_10465cf4;
  param_1[1] = &PTR_FUN_10465c44;
  param_1[2] = &PTR_LAB_10465c08;
  param_1[3] = &PTR_LAB_10465bf0;
  param_1[0x176] = &PTR_FUN_10465be8;
  param_1[0x272] = &PTR_LAB_1041e9cc;
  param_1[0x273] = 0xbf800000;
  (**(code **)(param_1[0x272] + 4))(param_1 + 0x273);
  param_1[0x272] = &PTR_LAB_10465b98;
  param_1[0x275] = 0xffffffff;
  param_1[0x27a] = &PTR_LAB_103c5604;
  param_1[0x27b] = 0;
  (**(code **)(param_1[0x27a] + 4))(param_1 + 0x27b);
  param_1[0x27c] = 0xbf800000;
  (**(code **)(param_1[0x27a] + 4))(param_1 + 0x27c);
  param_1[0x27a] = &PTR_LAB_10465ba8;
  param_1[0x27d] = &PTR_LAB_1041e9cc;
  param_1[0x27e] = 0xbf800000;
  (**(code **)(param_1[0x27d] + 4))(param_1 + 0x27e);
  param_1[0x27d] = &PTR_LAB_10465bb8;
  param_1[0x280] = &PTR_LAB_103c5604;
  param_1[0x281] = 0;
  (**(code **)(param_1[0x280] + 4))(param_1 + 0x281);
  param_1[0x282] = 0xbf800000;
  (**(code **)(param_1[0x280] + 4))(param_1 + 0x282);
  param_1[0x280] = &PTR_LAB_10465bc8;
  param_1[0x283] = &PTR_LAB_103c5604;
  param_1[0x284] = 0;
  (**(code **)(param_1[0x283] + 4))(param_1 + 0x284);
  param_1[0x285] = 0xbf800000;
  (**(code **)(param_1[0x283] + 4))(param_1 + 0x285);
  param_1[0x283] = &PTR_LAB_10465bd8;
  puVar2 = param_1 + 0x28c;
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  param_1[0x310] = &PTR_LAB_103c5604;
  param_1[0x311] = 0;
  (**(code **)(param_1[0x310] + 4))(param_1 + 0x311);
  param_1[0x312] = 0xbf800000;
  (**(code **)(param_1[0x310] + 4))(param_1 + 0x312);
  param_1[0x315] = &PTR_LAB_103c5604;
  param_1[0x316] = 0;
  (**(code **)(param_1[0x315] + 4))(param_1 + 0x316);
  param_1[0x317] = 0xbf800000;
  (**(code **)(param_1[0x315] + 4))(param_1 + 0x317);
  if ((float)param_1[0x277] == 0.0) {
    return param_1;
  }
  param_1[0x277] = 0;
  return param_1;
}



void __fastcall FUN_102715c0(int param_1)

{
  FUN_10017320();
  *(undefined1 *)(param_1 + 0x958) = 1;
  *(undefined1 *)(param_1 + 0x957) = 1;
  if (*(float *)(param_1 + 0xa08) != -1.0) {
    (**(code **)(*(int *)(param_1 + 0xa00) + 4))((undefined4 *)(param_1 + 0xa08));
    *(undefined4 *)(param_1 + 0xa08) = 0xbf800000;
  }
  if (*(float *)(param_1 + 0xa14) != -1.0) {
    (**(code **)(*(int *)(param_1 + 0xa0c) + 4))((undefined4 *)(param_1 + 0xa14));
    *(undefined4 *)(param_1 + 0xa14) = 0xbf800000;
  }
  *(undefined4 *)(param_1 + 0xc4c) = 0;
  *(undefined4 *)(param_1 + 0xc50) = 0;
  *(undefined1 *)(param_1 + 0xa24) = 0;
  FUN_10265070(0);
  if (*(char *)(param_1 + 0x9e4) != '\0') {
    *(undefined1 *)(param_1 + 0x9e4) = 0;
  }
  if (*(int *)(param_1 + 0xc38) != 0) {
    *(undefined4 *)(param_1 + 0xc38) = 0;
  }
  if (*(float *)(PTR_DAT_10503500 + 0xc) != *(float *)(param_1 + 0xc3c)) {
    *(undefined4 *)(param_1 + 0xc3c) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  }
  return;
}



uint __fastcall FUN_10271690(int param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  undefined1 auStack_10 [16];
  
  piVar2 = (int *)FUN_10016070();
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x220))();
    if ((char)uVar3 != '\0') {
      if (*(byte *)(param_1 + 0x9e1) != (~*(byte *)(piVar2 + 0x43e) & 1)) {
        *(byte *)(param_1 + 0x9e1) = ~*(byte *)(piVar2 + 0x43e) & 1;
      }
      bVar1 = ~(byte)((uint)piVar2[0x43e] >> 0xb) & 1;
      if (*(byte *)(param_1 + 0x9e0) != bVar1) {
        *(byte *)(param_1 + 0x9e0) = bVar1;
      }
      if (*(char *)(param_1 + 0x9e2) != '\0') {
        *(undefined1 *)(param_1 + 0x9e2) = 0;
      }
      if (*(char *)(param_1 + 0x9e3) != '\0') {
        *(undefined1 *)(param_1 + 0x9e3) = 0;
      }
      FUN_1001c110(auStack_10,0,0,0,0xffffffff,0,"Weapon_GiveThink");
      FUN_102653e0(0x40000000);
      uVar3 = FUN_101e3c90();
      return uVar3;
    }
  }
  return uVar3 & 0xffffff00;
}



void __thiscall FUN_10271760(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int *unaff_EDI;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float unaff_retaddr;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 auStack_6c [8];
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_14;
  
  cVar3 = (**(code **)(*param_1 + 0x580))();
  if ((((((cVar3 == '\0') && (piVar4 = (int *)FUN_10016070(), piVar4 != (int *)0x0)) &&
        (cVar3 = (**(code **)(*piVar4 + 0x220))(), cVar3 != '\0')) &&
       ((cVar3 = (**(code **)(*piVar4 + 0x530))(), cVar3 != '\0' &&
        ((*(char *)((int)piVar4 + 0x11f) != '\0' || (*(char *)((int)piVar4 + 0x1b7d) == '\0'))))))
      && (cVar3 = (**(code **)(*piVar4 + 0x380))(), cVar3 == '\0')) &&
     (((cVar3 = FUN_1020e620(), cVar3 == '\0' && ((char)piVar4[0x718] == '\0')) &&
      ((cVar3 = FUN_101fd6d0(), cVar3 == '\0' &&
       (((cVar3 = FUN_10222ea0(), cVar3 == '\0' && (cVar3 = FUN_1015d010(), cVar3 == '\0')) &&
        ((char)param_1[0x278] != '\0')))))))) {
    FUN_102653e0(0);
    fStack_7c = 0.0;
    if (((DAT_1054c5f8 != 0) &&
        ((cVar3 = FUN_1021c260(), cVar3 != '\0' || (cVar3 = FUN_1021c2e0(), cVar3 != '\0')))) &&
       ((iVar5 = (**(code **)(*piVar4 + 0x130))(), iVar5 == 2 &&
        (cVar3 = (**(code **)(*piVar4 + 0x3ec))(), cVar3 == '\0')))) {
      FUN_1020eb60();
      pfVar6 = (float *)(PTR_DAT_10503500 + 0xc);
      fVar7 = (float10)FUN_1020eb50();
      if ((float10)1 < (float10)*pfVar6 - fVar7) {
        FUN_10035840((float)(((float10)*pfVar6 - fVar7) - (float10)1),0,0x40800000,0,0x40c00000);
      }
      fVar7 = (float10)1;
      fStack_80 = (float)FUN_10362b70();
      if (2 < (int)fStack_80) {
        fVar7 = (float10)FUN_10035840((float)(int)fStack_80,0x40400000,(float)fVar7,
                                      (float)extraout_ST0,(float)extraout_ST1);
        fStack_7c = (float)fVar7;
      }
      FUN_10210dd0(fStack_80);
      piVar4[0x661] = *(int *)(PTR_DAT_10503500 + 0xc);
    }
    FUN_100106f0(param_3);
    FUN_100106f0(param_2);
    param_1[0x28a] = param_4;
    *(undefined1 *)(param_1 + 0x289) = 1;
    param_1[0x30c] = 0;
    param_1[0x30d] = 0;
    param_1[0x286] = DAT_105ebd0c;
    param_1[0x287] = DAT_105ebd10;
    param_1[0x288] = DAT_105ebd14;
    (**(code **)(*param_1 + 0x640))();
    FUN_1001e350(&fStack_78,0,0);
    FUN_10019870();
    pfVar6 = (float *)(**(code **)(*piVar4 + 0x3b4))(auStack_6c);
    fStack_58 = *pfVar6;
    fStack_54 = pfVar6[1];
    fStack_50 = pfVar6[2];
    fVar1 = (float)param_1[0x28a];
    uStack_14 = 0x80;
    fStack_64 = fStack_7c * fVar1 + fStack_58;
    fStack_60 = fStack_78 * fVar1 + fStack_54;
    fStack_5c = fStack_74 * fVar1 + fStack_50;
    FUN_10015fc0(DAT_105c5e5c);
    FUN_101af9d0("RagdollImpact",&fStack_64);
    fVar1 = *(float *)(PTR_DAT_10503500 + 0xc) + unaff_retaddr;
    if (*(char *)((int)param_1 + 0x955) == '\0') {
      if (fVar1 != (float)param_1[0x23e]) {
        param_1[0x23e] = (int)fVar1;
      }
      if (fVar1 != (float)param_1[0x23f]) {
        param_1[0x23f] = (int)fVar1;
      }
    }
    else {
      fVar2 = (float)param_1[0x23e];
      if ((float)param_1[0x23e] <= fVar1) {
        fVar2 = fVar1;
      }
      if (fVar2 != (float)param_1[0x23e]) {
        param_1[0x23e] = (int)fVar2;
      }
      fVar2 = (float)param_1[0x23f];
      if ((float)param_1[0x23f] <= fVar1) {
        fVar2 = fVar1;
      }
      if (fVar2 != (float)param_1[0x23f]) {
        param_1[0x23f] = (int)fVar2;
      }
    }
    (**(code **)(*piVar4 + 0x534))(fVar1 + fStack_80);
    (**(code **)(*param_1 + 0x638))();
    (**(code **)(*unaff_EDI + 0x68))();
  }
  return;
}



void __fastcall FUN_10271b70(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  float10 fVar4;
  
  FUN_10017e20();
  piVar3 = (int *)FUN_10016070();
  if (piVar3 == (int *)0x0) {
    return;
  }
  cVar2 = (**(code **)(*piVar3 + 0x220))();
  if (cVar2 == '\0') {
    return;
  }
  if (((char)param_1[0x278] == '\0') && ((piVar3[0x43e] & 0x800U) != 0)) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  if ((char)param_1[0x278] != cVar2) {
    *(char *)(param_1 + 0x278) = cVar2;
  }
  if ((*(char *)((int)param_1 + 0x9e1) == '\0') && ((*(byte *)(piVar3 + 0x43e) & 1) != 0)) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  if (*(char *)((int)param_1 + 0x9e1) != cVar2) {
    *(char *)((int)param_1 + 0x9e1) = cVar2;
  }
  if (((*(byte *)(piVar3 + 0x43e) & 1) == 0) && (*(char *)((int)param_1 + 0x9e2) != '\0')) {
    *(undefined1 *)((int)param_1 + 0x9e2) = 0;
  }
  if (((piVar3[0x43e] & 0x800U) == 0) && (*(char *)((int)param_1 + 0x9e3) != '\0')) {
    *(undefined1 *)((int)param_1 + 0x9e3) = 0;
  }
  fVar4 = (float10)FUN_100d51e0();
  if ((fVar4 <= (float10)(float)piVar3[0x6ec]) || (cVar2 = FUN_1015d010(), cVar2 != '\0')) {
    if ((char)param_1[0x289] != '\0') {
      pcVar1 = *(code **)(*param_1 + 0x63c);
      *(undefined1 *)(param_1 + 0x289) = 0;
      (*pcVar1)(0 < param_1[0x30c]);
    }
                    // WARNING: Could not recover jumptable at 0x10271ced. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x64c))();
    return;
  }
  if (((piVar3[0x43e] & 0x800U) != 0) && (cVar2 = (**(code **)(*param_1 + 0x5fc))(), cVar2 != '\0'))
  {
    cVar2 = (**(code **)(*param_1 + 0x600))();
    if ((cVar2 == '\0') && (*(char *)((int)param_1 + 0x955) != '\0')) goto LAB_10271ca0;
    piVar3[0x336] = *(int *)(PTR_DAT_10503500 + 0xc);
  }
  if (*(char *)((int)param_1 + 0x955) == '\0') {
                    // WARNING: Could not recover jumptable at 0x10271c9e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x64c))();
    return;
  }
LAB_10271ca0:
  (**(code **)(*param_1 + 0x650))();
                    // WARNING: Could not recover jumptable at 0x10271cb8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x64c))();
  return;
}



void __fastcall FUN_10271d00(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  
  piVar4 = (int *)FUN_10016070();
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x220))();
    if (cVar3 != '\0') {
      cVar3 = (**(code **)(*param_1 + 0x580))();
      if ((cVar3 == '\0') && (*(char *)((int)param_1 + 0x955) != '\0')) {
        cVar3 = FUN_101dd350();
        if ((cVar3 != '\0') ||
           (((*(char *)((int)param_1 + 0x959) != '\0' && ((*(byte *)(piVar4 + 0x43e) & 1) != 0)) &&
            (0 < param_1[0x247])))) {
          fVar1 = (float)param_1[0x27f];
          fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
          if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
            piVar4[0x336] = *(int *)(PTR_DAT_10503500 + 0xc);
            if (*(char *)((int)param_1 + 0x955) != '\0') {
              *(undefined1 *)((int)param_1 + 0x955) = 0;
            }
            if (*(float *)(PTR_DAT_10503500 + 0xc) != (float)param_1[0x23f]) {
              param_1[0x23f] = *(int *)(PTR_DAT_10503500 + 0xc);
            }
            if ((float)param_1[0x23f] != (float)param_1[0x23e]) {
              param_1[0x23e] = param_1[0x23f];
            }
                    // WARNING: Could not recover jumptable at 0x10271ded. Too many branches
                    // WARNING: Treating indirect jump as call
            (**(code **)(*param_1 + 0x3f0))();
            return;
          }
        }
      }
    }
  }
  return;
}



void __fastcall FUN_10271ec0(int *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  float *pfVar7;
  
  piVar5 = (int *)FUN_10016070();
  if ((piVar5 != (int *)0x0) && (cVar4 = (**(code **)(*piVar5 + 0x220))(), cVar4 != '\0')) {
    FUN_102653e0(0);
    iVar1 = *param_1;
    uVar6 = (**(code **)(iVar1 + 0x620))();
    (**(code **)(iVar1 + 0x37c))(uVar6);
    if ((*(int *)(DAT_105b2dfc + 0x30) != 0) && (piVar5[0x62a] == 7)) {
      pfVar7 = (float *)(PTR_DAT_10503500 + 0xc);
      fVar2 = ((float)param_1[0x23f] - *(float *)(PTR_DAT_10503500 + 0xc)) +
              ((float)param_1[0x23f] - *(float *)(PTR_DAT_10503500 + 0xc));
      fVar3 = *pfVar7 + fVar2;
      if (fVar3 != (float)param_1[0x23f]) {
        param_1[0x23f] = (int)fVar3;
      }
      fVar2 = fVar2 + *pfVar7;
      if (fVar2 != (float)param_1[0x23e]) {
        param_1[0x23e] = (int)fVar2;
        return;
      }
    }
  }
  return;
}



void __fastcall FUN_10271f70(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  char cVar4;
  float10 fVar5;
  
  piVar3 = (int *)FUN_10016070();
  if (piVar3 == (int *)0x0) {
LAB_10271fae:
    piVar3 = (int *)0x0;
  }
  else {
    cVar2 = (**(code **)(*piVar3 + 0x220))();
    if (cVar2 == '\0') goto LAB_10271fae;
    cVar2 = '\x01';
    if (((char)param_1[0x278] == '\0') && ((piVar3[0x43e] & 0x800U) != 0)) {
      cVar4 = '\0';
    }
    else {
      cVar4 = '\x01';
    }
    if ((char)param_1[0x278] != cVar4) {
      *(char *)(param_1 + 0x278) = cVar4;
    }
    if ((*(char *)((int)param_1 + 0x9e1) == '\0') && ((*(byte *)(piVar3 + 0x43e) & 1) != 0)) {
      cVar4 = '\0';
    }
    else {
      cVar4 = '\x01';
    }
    if (*(char *)((int)param_1 + 0x9e1) != cVar4) {
      *(char *)((int)param_1 + 0x9e1) = cVar4;
    }
    if ((*(char *)((int)param_1 + 0x9e3) == '\0') || ((piVar3[0x43e] & 0x800U) == 0)) {
      cVar4 = '\0';
    }
    else {
      cVar4 = '\x01';
    }
    if (*(char *)((int)param_1 + 0x9e3) != cVar4) {
      *(char *)((int)param_1 + 0x9e3) = cVar4;
    }
    if ((*(char *)((int)param_1 + 0x9e2) == '\0') || ((*(byte *)(piVar3 + 0x43e) & 1) == 0)) {
      cVar2 = '\0';
    }
    if (*(char *)((int)param_1 + 0x9e2) != cVar2) {
      *(char *)((int)param_1 + 0x9e2) = cVar2;
    }
    (**(code **)(*param_1 + 0x650))();
  }
  cVar2 = (**(code **)(*param_1 + 0x60c))();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_1 + 0x3c0))();
    if (cVar2 == '\0') {
                    // WARNING: Could not recover jumptable at 0x10272070. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x64c))();
      return;
    }
    FUN_10017a40();
  }
  else {
    FUN_101e4670();
  }
  FUN_10265940();
  if (piVar3 == (int *)0x0) {
LAB_102720da:
    fVar5 = (float10)FUN_100d51e0();
    if ((float10)(float)param_1[0x285] < fVar5) {
      if ((char)param_1[0x289] != '\0') {
        pcVar1 = *(code **)(*param_1 + 0x640);
        *(undefined1 *)(param_1 + 0x289) = 0;
        (*pcVar1)();
        (**(code **)(*param_1 + 0x63c))(0 < param_1[0x30c]);
      }
                    // WARNING: Could not recover jumptable at 0x10272131. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x64c))();
      return;
    }
    (**(code **)(*param_1 + 0x640))();
                    // WARNING: Could not recover jumptable at 0x1027214c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x64c))();
    return;
  }
  fVar5 = (float10)FUN_100d51e0();
  if ((float10)(float)piVar3[0x6ec] < fVar5) {
    cVar2 = FUN_1015d010();
    if (cVar2 == '\0') goto LAB_102720da;
  }
  if ((char)param_1[0x289] != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x63c);
    *(undefined1 *)(param_1 + 0x289) = 0;
    (*pcVar1)(0 < param_1[0x30c]);
  }
                    // WARNING: Could not recover jumptable at 0x102720d8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x64c))();
  return;
}



void __fastcall FUN_10272150(int param_1)

{
  FUN_10270ac0();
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



void __thiscall FUN_102721b0(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_10270df0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_10270df0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_10270df0(param_2);
  return;
}



void __fastcall FUN_10272260(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  for (uVar1 = FUN_10270b90(); uVar1 != 0xffff; uVar1 = FUN_10270c40((uint)uVar1)) {
    iVar2 = (uint)uVar1 * 0x10;
    FUN_10046ec0(*(undefined4 *)(*(int *)(param_1 + 0x984) + 8 + iVar2));
    FUN_10046ec0(*(undefined4 *)(*(int *)(param_1 + 0x984) + 0xc + iVar2));
  }
  FUN_10270ac0();
  for (uVar1 = FUN_10270b90(); uVar1 != 0xffff; uVar1 = FUN_10270c40((uint)uVar1)) {
    iVar2 = (uint)uVar1 * 0x10;
    FUN_10046ec0(*(undefined4 *)(iVar2 + 8 + *(int *)(param_1 + 0x9a0)));
    FUN_10046ec0(*(undefined4 *)(iVar2 + 0xc + *(int *)(param_1 + 0x9a0)));
  }
  FUN_10270ac0();
  for (uVar1 = FUN_10270b90(); uVar1 != 0xffff; uVar1 = FUN_10270c40((uint)uVar1)) {
    iVar2 = (uint)uVar1 * 0x10;
    FUN_10046ec0(*(undefined4 *)(*(int *)(param_1 + 0x9bc) + 8 + iVar2));
    FUN_10046ec0(*(undefined4 *)(*(int *)(param_1 + 0x9bc) + 0xc + iVar2));
  }
  FUN_10270ac0();
  return;
}



int __thiscall FUN_10272390(int param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  undefined4 local_8 [2];
  
  if (param_3 == '\0') {
    local_8[0] = param_2;
    uVar1 = FUN_102709c0(local_8);
    if ((uVar1 & 0xffff) != 0xffff) {
      return *(int *)((uVar1 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x984));
    }
  }
  else {
    local_8[0] = param_2;
    uVar1 = FUN_102709c0(local_8);
    if ((uVar1 & 0xffff) != 0xffff) {
      return *(int *)((uVar1 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x9a0));
    }
  }
  return param_1 + 0xa6;
}



undefined1 * __thiscall FUN_10272420(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 local_8 [2];
  
  local_8[0] = param_2;
  uVar1 = FUN_102709c0(local_8);
  if ((uVar1 & 0xffff) == 0xffff) {
    return &DAT_103b65cf;
  }
  return *(undefined1 **)((uVar1 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x9bc));
}



undefined1 __thiscall FUN_10272470(int *param_1,float *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  undefined1 auStack_132 [2];
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float afStack_118 [6];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [4];
  undefined **appuStack_f4 [5];
  undefined1 auStack_e0 [12];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [28];
  float fStack_b4;
  char cStack_aa;
  char cStack_a9;
  int iStack_94;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [100];
  
  piVar5 = (int *)FUN_10016070();
  if (piVar5 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar5 + 0x220))();
    if (cVar3 != '\0') {
      (**(code **)(*piVar5 + 0x3b4))(auStack_f8);
      afStack_118[0] = (float)param_1[0x28a];
      fStack_120 = *param_2 * afStack_118[0];
      fStack_11c = param_2[1] * afStack_118[0];
      afStack_118[0] = afStack_118[0] * param_2[2];
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x3b4))(auStack_70);
      fStack_130 = *pfVar6 + fStack_124;
      fStack_12c = pfVar6[1] + fStack_120;
      fStack_128 = pfVar6[2] + fStack_11c;
      afStack_118[3] = -3.0;
      afStack_118[4] = -3.0;
      afStack_118[5] = -3.0;
      afStack_118[0] = 3.0;
      afStack_118[1] = 3.0;
      afStack_118[2] = 3.0;
      FUN_1016da80(0);
      appuStack_f4[0] = &PTR_FUN_104382d8;
      FUN_1016dab0(piVar5);
      iVar9 = 0;
      if (0 < param_1[0x30c]) {
        puVar10 = (uint *)(param_1 + 0x28c);
        do {
          uVar2 = *puVar10;
          if ((((uVar2 != 0xffffffff) &&
               (piVar5 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
               piVar5 != (int *)0x0)) && (piVar5[1] == uVar2 >> 0xc)) && (*piVar5 != 0)) {
            if ((piVar5 == (int *)0x0) || (piVar5[1] != uVar2 >> 0xc)) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)*piVar5;
            }
            iVar7 = (**(code **)(*piVar5 + 0x228))();
            if (iVar7 != 0) {
              uVar2 = *puVar10;
              if (((uVar2 == 0xffffffff) ||
                  (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
                  puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
                uVar8 = 0;
              }
              else {
                uVar8 = *puVar1;
              }
              FUN_1016dab0(uVar8);
            }
          }
          iVar9 = iVar9 + 1;
          puVar10 = puVar10 + 1;
        } while (iVar9 < param_1[0x30c]);
      }
      uVar8 = FUN_100489d0(0);
      FUN_1016dab0(uVar8);
      FUN_10012940(auStack_100,&fStack_130,afStack_118 + 3,afStack_118);
      (**(code **)(*DAT_1054ca50 + 0x14))(auStack_68,0x4600400b,appuStack_f4,auStack_d0);
      if (*(int *)(DAT_1059491c + 0x30) != 0) {
        FUN_1016ff00(auStack_e0,auStack_d4,0xff,0xff,0,1,0xbf800000);
      }
      if (*(int *)(DAT_105bef94 + 0x30) != 0) {
        if (*(int *)(DAT_105bef94 + 0x30) < 2) {
          FUN_100c9cd0(afStack_118 + 2,auStack_132 + -0xe,0xff,0xff,0,1,0x40400000);
        }
        else {
          FUN_100c9c30(afStack_118 + 2,auStack_132 + -0xe,&fStack_11c,&fStack_128,&DAT_105ebd18,0xff
                       ,0xff,0,0xff);
        }
      }
      if ((((fStack_b4 < 1.0) || (cStack_aa != '\0')) || (cStack_a9 != '\0')) && (iStack_94 != 0)) {
        cVar3 = FUN_10270530(iStack_94);
        if (cVar3 == '\0') {
          FUN_10270010(iStack_94);
          uVar4 = (**(code **)(*param_1 + 0x634))(auStack_e0,param_2,1);
          FUN_100918b0();
          return uVar4;
        }
        uVar4 = (**(code **)(*param_1 + 0x634))(auStack_e0,param_2,0);
        FUN_100918b0();
        return uVar4;
      }
      FUN_100918b0();
    }
  }
  return 0;
}



void __fastcall FUN_102727b0(int *param_1)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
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
  
  piVar4 = (int *)FUN_10016070();
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x220))(), cVar3 != '\0')) {
    (**(code **)(*param_1 + 0x62c))(auStack_c);
    fVar7 = (float10)FUN_100d51e0();
    fVar8 = (float10)0;
    if (fVar8 < (float10)(float)param_1[0x285]) {
      fVar8 = (float10)(float)param_1[0x284];
    }
    fVar9 = (float10)1;
    if (((fVar7 - (float10)(float)param_1[0x285]) + (float10)(float)param_1[0x284]) / fVar8 <= fVar9
       ) {
      fVar8 = (float10)FUN_100d51e0();
      fVar9 = (float10)0;
      if ((float10)(float)param_1[0x285] <= fVar9) {
        fVar7 = fVar9;
      }
      else {
        fVar7 = (float10)(float)param_1[0x284];
      }
      if (fVar9 <= ((fVar8 - (float10)(float)param_1[0x285]) + (float10)(float)param_1[0x284]) /
                   fVar7) {
        fVar8 = (float10)FUN_100d51e0();
        fVar9 = (float10)0;
        if (fVar9 < (float10)(float)param_1[0x285]) {
          fVar9 = (float10)(float)param_1[0x284];
        }
        fVar9 = ((fVar8 - (float10)(float)param_1[0x285]) + (float10)(float)param_1[0x284]) / fVar9;
      }
    }
    FUN_1034ad20(auStack_10,auStack_28);
    fVar8 = (float10)(**(code **)(*param_1 + 0x644))();
    fStack_24 = (float)(((float10)1 - (float10)(float)fVar9) * fVar8 + (float10)fStack_24);
    fVar8 = (float10)(**(code **)(*param_1 + 0x648))();
    fStack_24 = (float)(fVar8 * (float10)(float)fVar9 + (float10)fStack_24);
    FUN_1034ac10(auStack_28,&fStack_34);
    if ((((float)param_1[0x286] != DAT_105ebd0c) || ((float)param_1[0x287] != DAT_105ebd10)) ||
       ((float)param_1[0x288] != DAT_105ebd14)) {
      iVar6 = 4 - (uint)(param_1[0x30d] != 0);
      uVar5 = (uint)(param_1[0x30d] != 0);
      if ((int)uVar5 <= iVar6) {
        do {
          fVar2 = (float)(int)uVar5 / (float)iVar6;
          fStack_1c = (fStack_34 - (float)param_1[0x286]) * fVar2 + (float)param_1[0x286];
          fStack_18 = (fStack_30 - (float)param_1[0x287]) * fVar2 + (float)param_1[0x287];
          fStack_14 = (fStack_2c - (float)param_1[0x288]) * fVar2 + (float)param_1[0x288];
          FUN_1034a2e0(&fStack_1c);
          cVar3 = FUN_10272470(&fStack_1c);
          if ((cVar3 != '\0') && (pfVar1 = (float *)(param_1 + 0x285), *pfVar1 != -1.0)) {
            (**(code **)(param_1[0x283] + 4))(pfVar1);
            *pfVar1 = -1.0;
          }
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 <= iVar6);
      }
      param_1[0x30d] = param_1[0x30d] + 1;
    }
    param_1[0x286] = (int)fStack_34;
    param_1[0x287] = (int)fStack_30;
    param_1[0x288] = (int)fStack_2c;
  }
  return;
}



void __fastcall FUN_10272a20(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  piVar2 = (int *)FUN_10016070();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x220))();
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*piVar2 + 0x130))();
      if (iVar3 == 2) {
        iVar3 = piVar2[0x658];
        FUN_10015650();
        uVar4 = (**(code **)(*param_1 + 0x5f4))();
        uVar5 = FUN_10220150(iVar3,uVar4);
        FUN_10272390(uVar5,uVar4);
        return;
      }
    }
  }
  FUN_101e3ba0(0);
  return;
}



undefined4 * __fastcall FUN_10272aa0(undefined4 *param_1)

{
  FUN_101dfc70();
  *param_1 = &PTR_LAB_10466360;
  param_1[0x260] = 0;
  param_1[0x261] = 0;
  param_1[0x262] = 0;
  param_1[0x263] = 0;
  *(undefined2 *)((int)param_1 + 0x992) = 0;
  *(undefined2 *)(param_1 + 0x264) = 0xffff;
  *(undefined2 *)(param_1 + 0x265) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x996) = 0xffff;
  param_1[0x266] = param_1[0x261];
  param_1[0x267] = 0;
  param_1[0x268] = 0;
  param_1[0x269] = 0;
  param_1[0x26a] = 0;
  *(undefined2 *)(param_1 + 0x26b) = 0xffff;
  *(undefined2 *)(param_1 + 0x26c) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x9ae) = 0;
  *(undefined2 *)((int)param_1 + 0x9b2) = 0xffff;
  param_1[0x26d] = param_1[0x268];
  param_1[0x26e] = 0;
  param_1[0x26f] = 0;
  param_1[0x270] = 0;
  param_1[0x271] = 0;
  *(undefined2 *)(param_1 + 0x272) = 0xffff;
  *(undefined2 *)(param_1 + 0x273) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x9ca) = 0;
  *(undefined2 *)((int)param_1 + 0x9ce) = 0xffff;
  param_1[0x274] = param_1[0x26f];
  param_1[0x24a] = 0x3f800000;
  param_1[0x24b] = 0x3f000000;
  param_1[0x24c] = 0x41200000;
  param_1[0x24d] = 0x3f800000;
  param_1[0x24e] = 0x41f00000;
  param_1[0x24f] = 0x40a00000;
  param_1[0x250] = 0;
  param_1[0x251] = 0x3f4ccccd;
  param_1[0x252] = 0x3fc00000;
  param_1[0x253] = 0x40a00000;
  param_1[0x254] = 0;
  param_1[0x255] = 0;
  param_1[0x256] = 0;
  param_1[599] = 0;
  param_1[600] = 0;
  param_1[0x259] = 0;
  param_1[0x25a] = 0;
  if (param_1[0x260] == 0) {
    param_1[0x260] = &LAB_10004c90;
  }
  if (param_1[0x267] == 0) {
    param_1[0x267] = &LAB_10004c90;
  }
  if (param_1[0x26e] == 0) {
    param_1[0x26e] = &LAB_10004c90;
  }
  param_1[0x25c] = 0;
  *(undefined1 *)(param_1 + 0x289) = 0;
  param_1[0x25d] = 0;
  *(undefined1 *)(param_1 + 0x275) = 0;
  param_1[0x25e] = 0;
  *(undefined1 *)(param_1 + 0x29d) = 0;
  param_1[0x25f] = 0;
  param_1[0x25b] = 1;
  param_1[0x247] = 0x3da3d70a;
  param_1[0x246] = 1;
  param_1[0x248] = 0x45070000;
  param_1[0x249] = 0x3f800000;
  return param_1;
}



undefined4 * __thiscall FUN_10272ca0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_10466360;
  FUN_10272260();
  FUN_10272150();
  FUN_10272150();
  FUN_10272150();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 FUN_10272cf0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001090(0xac4);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_10272aa0();
  return uVar2;
}



void FUN_102735d0(int param_1,int param_2,undefined4 param_3)

{
  if (*(float *)(param_1 + 4) != *(float *)(param_2 + 0x10)) {
    *(undefined1 *)(param_2 + 0x21) = 1;
    if (*(float *)(*(int *)(param_2 + 4) + 0xf0c) + 1.0 < *(float *)(PTR_DAT_10503500 + 0xc)) {
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 4);
      return;
    }
    FUN_100d4730(param_1,param_2,param_3);
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 4);
  }
  return;
}



void FUN_10273640(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 4) < 6) {
    FUN_100d47a0(param_1,param_2,param_3);
    *(undefined1 *)(param_2 + 0x21) = 1;
  }
  else {
    puVar1 = (undefined4 *)FUN_10042440(*(undefined4 *)(param_2 + 0x18));
    if (5 < *(int *)(param_2 + 0x14)) {
      FUN_100d47a0(param_1,param_2,param_3);
      *(undefined1 *)(param_2 + 0x21) = 1;
      return;
    }
    if ((puVar1 != (undefined4 *)0x0) && ((float)puVar1[1] == 0.0)) {
      *puVar1 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      puVar1[1] = 0x3f000000;
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102736c0(void)

{
  if ((_DAT_105bf4ec & 1) == 0) {
    _DAT_105bf4ec = _DAT_105bf4ec | 1;
    FUN_100d4850(&DAT_105bf3c0,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_105bf3fc,"m_nSequence",0x1c,4,0,&LAB_10273560);
    FUN_100d4550(&DAT_105bf438,"m_flStartTime",0xc,4,0,FUN_102735d0);
    FUN_100d4850(&DAT_105bf474,"m_nOrder",0x14,4,0,FUN_10273640);
    FUN_101568a0(&DAT_105bf4b0,"m_bLooping",0x20,1);
  }
  FUN_100d4520(&DAT_105bf3fc,4,"DT_InfectedAnimationLayer");
  return 1;
}



int FUN_102738a0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *param_1;
  iVar4 = 0;
  if (0 < *(int *)(iVar2 + 0x9c)) {
    iVar3 = 0;
    do {
      piVar1 = (int *)(*(int *)(iVar2 + 0xa0) + iVar3 + iVar2);
      iVar2 = FUN_102da170(param_2,*piVar1 + (int)piVar1);
      if (iVar2 == 0) {
        return iVar4;
      }
      iVar2 = *param_1;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xd8;
    } while (iVar4 < *(int *)(iVar2 + 0x9c));
  }
  return -1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_10273900(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float unaff_ESI;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uStack_9094;
  int iStack_9090;
  int iStack_908c;
  undefined1 auStack_9088 [16];
  undefined1 local_9078;
  undefined4 local_9077;
  undefined4 local_9073;
  undefined4 local_906f;
  undefined4 local_906b;
  undefined4 local_9067;
  undefined4 local_9063;
  undefined4 local_905f;
  undefined2 local_905b;
  undefined1 local_9059;
  undefined4 uStack_9058;
  int iStack_9054;
  undefined1 auStack_9050 [16];
  undefined1 local_9040;
  undefined1 local_903f [39];
  undefined4 auStack_9018 [11];
  float fStack_8fec;
  undefined4 auStack_7818 [5];
  undefined1 auStack_7804 [6124];
  undefined4 auStack_6018 [1536];
  undefined4 auStack_4818 [5];
  undefined1 auStack_4804 [6124];
  undefined4 auStack_3018 [1536];
  undefined4 auStack_1818 [5];
  undefined1 auStack_1804 [6144];
  undefined4 uStack_4;
  
  uStack_4 = 0x1027390a;
  local_9077 = 0;
  local_9073 = 0;
  local_906f = 0;
  local_906b = 0;
  local_9067 = 0;
  local_9063 = 0;
  local_905f = 0;
  local_905b = 0;
  local_9059 = 0;
  local_9040 = 0;
  local_9078 = 0;
  _memset(local_903f,0,0x3f);
  switch(param_4) {
  case 1:
    FUN_102db010(&local_9040,"models/infected/limbs/limb_male_larm01.mdl",0x40);
    FUN_102db010(&local_9078,"severed_LArm",0x20);
    break;
  case 2:
    FUN_102db010(&local_9040,"models/infected/limbs/limb_male_rarm01.mdl",0x40);
    FUN_102db010(&local_9078,"severed_RArm",0x20);
    break;
  case 4:
    FUN_102db010(&local_9040,"models/infected/limbs/limb_male_lleg01.mdl",0x40);
    FUN_102db010(&local_9078,"severed_LLeg",0x20);
    break;
  case 8:
    FUN_102db010(&local_9040,"models/infected/limbs/limb_male_rleg01.mdl",0x40);
    FUN_102db010(&local_9078,"severed_RLeg",0x20);
    break;
  case 0x10:
    FUN_102db010(&local_9078,"severed_Head",0x20);
  }
  iVar1 = (**(code **)(*(int *)(param_2 + 4) + 0x80))(&local_9078);
  if (iVar1 != -1) {
    FUN_10126f40("blood_impact_arterial_spray",4,param_2,iVar1,0,0xffffffff);
    uStack_9094 = (float)param_1[0x3bb];
    iStack_9090 = param_1[0x3bc];
    iStack_908c = param_1[0x3bd];
    FUN_1034a2e0(&uStack_9094);
    if (param_3 == 0x10) {
      (**(code **)(*(int *)(param_2 + 4) + 0x88))(iVar1,auStack_9088,auStack_9050);
      FUN_1034ad20(auStack_9088 + -0x18,(int)&local_905f + 3);
      FUN_10127110("blood_impact_headshot_01",uStack_9094,iStack_9090,iStack_908c,
                   CONCAT13(local_9059,CONCAT21(local_905b,local_905f._3_1_)),uStack_9058,
                   iStack_9054,0,0,0xffffffff);
      return;
    }
    iStack_9054 = FUN_10041c70(0,param_2);
    if (iStack_9054 != 0) {
      (**(code **)(*param_1 + 0x2e4))(auStack_7804,auStack_4804,auStack_1804,0x3dcccccd);
      uVar2 = (**(code **)(*DAT_1054ca28 + 8))(&iStack_9054);
      thunk_FUN_1004e320(uVar2);
      piVar3 = (int *)FUN_10001e60();
      local_9073._3_1_ = SUB41(piVar3,0);
      local_906f._0_3_ = (undefined3)((uint)piVar3 >> 8);
      uVar2 = FUN_10001e60();
      iVar1 = *(int *)(*piVar3 + 0x9c);
      local_906f._3_1_ = (undefined1)uVar2;
      local_906b._0_3_ = (undefined3)((uint)uVar2 >> 8);
      _memset(auStack_9018,0,0x1800);
      _memset(auStack_3018,0,0x1800);
      _memset(auStack_6018,0,0x1800);
      if (0 < iVar1) {
        iVar7 = 0;
        iVar8 = 0;
        do {
          piVar4 = (int *)(*(int *)(*piVar3 + 0xa0) + iVar7 + *piVar3);
          iVar5 = FUN_102738a0(CONCAT31((undefined3)local_906b,local_906f._3_1_),
                               *piVar4 + (int)piVar4);
          if (-1 < iVar5) {
            puVar9 = auStack_7818 + iVar5 * 0xc;
            puVar10 = (undefined4 *)((int)auStack_9018 + iVar8);
            for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            puVar9 = auStack_4818 + iVar5 * 0xc;
            puVar10 = (undefined4 *)((int)auStack_3018 + iVar8);
            for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            puVar9 = auStack_1818 + iVar5 * 0xc;
            puVar10 = (undefined4 *)((int)auStack_6018 + iVar8);
            for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            piVar3 = (int *)CONCAT31((undefined3)local_906f,local_9073._3_1_);
          }
          iVar7 = iVar7 + 0xd8;
          iVar8 = iVar8 + 0x30;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      uStack_9094 = fStack_8fec - unaff_ESI * 500.0;
      FUN_1034a600(auStack_9088 + -0x14,3,auStack_9018);
      FUN_1003d160(auStack_9018,auStack_3018,auStack_6018,0x3dcccccd);
    }
  }
  return;
}



int __thiscall
FUN_10273db0(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,int param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  
  iVar3 = *(int *)(DAT_10539d74 + 0x30);
  iVar5 = (**(code **)(*(int *)(param_2 + 8) + 0x24))();
  if (iVar3 == iVar5) {
    uVar6 = *(undefined4 *)(param_4 + 8);
    fVar1 = *(float *)(param_4 + 0x14);
    fVar2 = *(float *)(param_4 + 0x1c);
    uVar4 = *(undefined4 *)(param_4 + 0xc);
    iVar3 = *DAT_1054ca0c;
    fVar7 = (float10)FUN_10035690();
    uVar6 = FUN_10004cf0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x1c),uVar4,
                         (double)fVar2,(double)fVar1,(double)fVar7,uVar6);
    (**(code **)(iVar3 + 0x78))
              (DAT_1054ca0c,param_6,"%s(%d) / seq %d, cycle %f, weight %f, fadeout %f, order %d",
               uVar6);
    return param_6 + 1;
  }
  return param_6;
}



void __thiscall FUN_10273ea0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 0xee8) != 0) && (*(char *)(param_1 + 0xf10) == '\0')) {
    *(undefined1 *)(param_1 + 0xf10) = 1;
    cVar1 = FUN_1016d6e0();
    if ((cVar1 != '\0') && (*(int *)(param_1 + 0xee8) != 0x20)) {
      *(undefined4 *)(param_1 + 0xee8) = 0;
    }
    if ((*(byte *)(param_1 + 0xee8) & 1) != 0) {
      FUN_10273900(param_2,param_3,1);
    }
    if ((*(byte *)(param_1 + 0xee8) & 2) != 0) {
      FUN_10273900(param_2,param_3,2);
    }
    if ((*(byte *)(param_1 + 0xee8) & 4) != 0) {
      FUN_10273900(param_2,param_3,4);
    }
    if ((*(byte *)(param_1 + 0xee8) & 8) != 0) {
      FUN_10273900(param_2,param_3,8);
    }
    if ((*(byte *)(param_1 + 0xee8) & 0x10) != 0) {
      FUN_10273900(param_2,param_3,0x10);
    }
  }
  return;
}



int __thiscall FUN_10273f60(int *param_1,undefined4 param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined1 auStack_2c [12];
  undefined1 local_20 [32];
  
  FUN_10127200(param_1);
  if (param_1[0x3ba] == 0x20) {
    cVar2 = FUN_100d4ea0();
    if ((cVar2 == '\0') && (((uint)param_1[0x2e] >> 5 & 1) == 0)) {
      local_38 = (float)param_1[0x3bb];
      local_34 = (float)param_1[0x3bc];
      local_30 = (float)param_1[0x3bd];
      iVar3 = FUN_10130bb0(0,"blood_atomized",0);
      if (iVar3 != 0) {
        *(float *)(iVar3 + 0x2c8) = local_38;
        *(float *)(iVar3 + 0x2cc) = local_34;
        *(float *)(iVar3 + 0x2d0) = local_30;
        FUN_10130000(0,&local_38);
        FUN_1012ff10(1,param_1);
      }
      FUN_101a2600();
      pfVar4 = (float *)(**(code **)(*param_1 + 0x110))();
      FUN_1019b9d0(auStack_2c,0,0x43b40000);
      fStack_44 = *pfVar4 - local_38;
      fStack_40 = pfVar4[1] - local_34;
      fStack_3c = pfVar4[2] - local_30;
      uVar5 = (**(code **)(*DAT_1054ca28 + 8))("models/infected/gibs/gibs.mdl");
      iVar3 = 0;
      if (0 < *(int *)(DAT_105bfad4 + 0x30)) {
        do {
          FUN_1034a2e0(&fStack_44);
          iVar6 = RandomInt(*(undefined4 *)(DAT_105bfb1c + 0x30),
                            *(undefined4 *)(DAT_105bfb64 + 0x30));
          fVar1 = (float)iVar6;
          fStack_44 = fStack_44 * fVar1;
          fStack_40 = fStack_40 * fVar1;
          fStack_3c = fVar1 * fStack_3c;
          FUN_101b9240(local_20,0,uVar5,0,pfVar4,auStack_2c,&fStack_44,2,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(DAT_105bfad4 + 0x30));
      }
      FUN_101a22e0();
    }
    FUN_10019360(0x20);
  }
  else {
    cVar2 = FUN_1016d6e0();
    if (cVar2 != '\0') {
      param_1[0x3ba] = 0;
      FUN_10035140(param_1[0x3be]);
    }
    iVar3 = FUN_10041ee0(param_2);
    if (iVar3 != 0) {
      cVar2 = FUN_10248dc0(&local_48);
      if (cVar2 != '\0') {
        FUN_10034780(1,local_48);
      }
      if ((param_1[0x3ba] != 0) && ((char)param_1[0x3c4] == '\0')) {
        param_1[0x191] = 0;
        FUN_10273ea0(iVar3,1);
      }
      return iVar3;
    }
  }
  return 0;
}



undefined1 * FUN_102741b0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  
  cVar1 = FUN_1016d6e0();
  if ((cVar1 == '\0') && (*(int *)(DAT_105bf9fc + 0x30) != 0)) {
    puVar2 = (undefined1 *)FUN_100194f0(param_1,param_2);
    return puVar2;
  }
  return &DAT_103b65cf;
}



void FUN_102741f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  
  cVar1 = FUN_1016d6e0();
  if ((cVar1 == '\0') && (*(int *)(DAT_105bf9fc + 0x30) != 0)) {
    FUN_10049fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



undefined4 __fastcall FUN_10274240(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  uVar1 = FUN_10044a70();
  piVar5 = (int *)(param_1 + 4);
  uVar2 = (**(code **)(*piVar5 + 0x80))("forward");
  *(undefined4 *)(param_1 + 0xecc) = uVar2;
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar3 = (**(code **)(*piVar5 + 0x20))();
    if (iVar3 != 0) {
      FUN_10036090();
    }
  }
  piVar4 = *(int **)(param_1 + 0x8d0);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    piVar4 = (int *)0x0;
  }
  uVar2 = FUN_10036fa0(piVar4,"move_x");
  *(undefined4 *)(param_1 + 0xed0) = uVar2;
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar3 = (**(code **)(*piVar5 + 0x20))();
    if (iVar3 != 0) {
      FUN_10036090();
    }
  }
  piVar4 = *(int **)(param_1 + 0x8d0);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    piVar4 = (int *)0x0;
  }
  uVar2 = FUN_10036fa0(piVar4,"move_y");
  *(undefined4 *)(param_1 + 0xed4) = uVar2;
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar3 = (**(code **)(*piVar5 + 0x20))();
    if (iVar3 != 0) {
      FUN_10036090();
    }
  }
  piVar4 = *(int **)(param_1 + 0x8d0);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    piVar4 = (int *)0x0;
  }
  uVar2 = FUN_10036fa0(piVar4,"body_yaw");
  *(undefined4 *)(param_1 + 0xed8) = uVar2;
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar3 = (**(code **)(*piVar5 + 0x20))();
    if (iVar3 != 0) {
      FUN_10036090();
    }
  }
  piVar4 = *(int **)(param_1 + 0x8d0);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    piVar4 = (int *)0x0;
  }
  uVar2 = FUN_10036fa0(piVar4,"body_pitch");
  *(undefined4 *)(param_1 + 0xedc) = uVar2;
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar3 = (**(code **)(*piVar5 + 0x20))();
    if (iVar3 != 0) {
      FUN_10036090();
    }
  }
  piVar4 = *(int **)(param_1 + 0x8d0);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    piVar4 = (int *)0x0;
  }
  uVar2 = FUN_10036fa0(piVar4,"lean_yaw");
  *(undefined4 *)(param_1 + 0xee0) = uVar2;
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar3 = (**(code **)(*piVar5 + 0x20))();
    if (iVar3 != 0) {
      FUN_10036090();
    }
  }
  piVar5 = *(int **)(param_1 + 0x8d0);
  if ((piVar5 == (int *)0x0) || (*piVar5 == 0)) {
    piVar5 = (int *)0x0;
  }
  uVar2 = FUN_10036fa0(piVar5,"lean_pitch");
  *(undefined4 *)(param_1 + 0xee4) = uVar2;
  return uVar1;
}



void __thiscall FUN_10274460(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  iVar1 = *param_1;
  if (param_1[2] < 0) {
    param_1[4] = iVar1;
    return;
  }
  param_1[1] = param_2;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 0x24);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 0x24);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



void __thiscall FUN_102744c0(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 fVar7;
  float unaff_retaddr;
  
  if (5 < *(int *)(param_1 + 0x14)) {
    *(undefined1 *)(param_1 + 0x21) = 0;
    FUN_100421c0();
    FUN_10041fe0(0xf);
    return;
  }
  if (*(char *)(param_1 + 0x21) != '\0') {
    *(undefined1 *)(param_1 + 0x21) = 0;
    uVar5 = FUN_1000e140(param_3,*(undefined4 *)(param_1 + 0x1c),0);
    *(undefined4 *)(param_1 + 8) = uVar5;
    FUN_10042220(*(undefined4 *)(param_1 + 0x1c));
    param_4[4] = 0;
    FUN_10042280(0x3f800000);
    FUN_10041fe0(*(undefined4 *)(param_1 + 0x14));
    param_4[6] = 0x3f800000;
    FUN_10042250(0);
    *param_4 = 0;
    param_4[1] = 0;
    return;
  }
  if (*(int *)(param_1 + 0x1c) < 0) {
LAB_1027469f:
    *(undefined1 *)(param_1 + 0x21) = 0;
    FUN_100421c0();
    FUN_10041fe0(0xf);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  iVar3 = FUN_10164c80();
  if (iVar3 <= iVar4) goto LAB_1027469f;
  fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
  fVar2 = *(float *)(param_1 + 0xc);
  fVar6 = (float10)(**(code **)(*param_2 + 0x2f0))(param_3,iVar4);
  fVar6 = fVar6 * (float10)unaff_retaddr;
  fVar7 = (float10)1;
  if ((!NAN(fVar7) && !NAN(fVar6)) && fVar7 < fVar6 != (fVar7 == fVar6)) {
    if (*(char *)(param_1 + 0x20) == '\0') goto LAB_102745b6;
    iVar4 = FUN_10362b70();
    fVar6 = extraout_ST0 - (float10)iVar4;
  }
  FUN_10041fe0(fVar1 - fVar2);
  FUN_10042250((float)fVar6);
  if ((float)param_2[1] <= 0.0) {
    param_2 = (int *)0x3f800000;
  }
  else {
    fVar7 = (float10)FUN_10035690(*(undefined4 *)(PTR_DAT_10503500 + 0xc));
    param_2 = (int *)(float)fVar7;
    if (fVar7 <= (float10)0) {
LAB_102745b6:
      *(undefined1 *)(param_1 + 0x21) = 0;
      FUN_100421c0();
      FUN_10041fe0(0xf);
      *(undefined4 *)(param_1 + 0x14) = 0xf;
      return;
    }
  }
  iVar4 = FUN_10165740(*(undefined4 *)(param_1 + 0x1c));
  if ((*(byte *)(iVar4 + 0xc) & 2) == 0) {
    fVar7 = (float10)FUN_100350c0(param_3,*(undefined4 *)(param_1 + 0x1c));
    fVar6 = (float10)(float)fVar6 * fVar7;
    if ((*(char *)(param_1 + 0x20) == '\0') ||
       ((float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)*(float *)(param_1 + 0xc) <=
        fVar7 * (float10)0.5)) {
      if ((float10)*(float *)(iVar4 + 0x68) <= fVar6) {
        if ((float10)*(float *)(iVar4 + 0x6c) <= fVar7 - fVar6) {
          FUN_10042280(param_2);
          return;
        }
        fVar7 = (fVar6 + ((float10)*(float *)(iVar4 + 0x6c) - fVar7)) /
                (float10)*(float *)(iVar4 + 0x6c);
      }
      else {
        fVar7 = ((float10)*(float *)(iVar4 + 0x68) - fVar6) / (float10)*(float *)(iVar4 + 0x68);
      }
      FUN_10042280((float)(((float10)1 - fVar7) * (float10)(float)param_2));
      return;
    }
  }
  FUN_10042280(param_2);
  return;
}



void __fastcall FUN_10274730(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x20))();
  if ((cVar1 != '\0') || (*(int *)(DAT_105bf9b4 + 0x30) != 0)) {
    return;
  }
  if ((*(int *)(param_1 + 0x8d0) == 0) &&
     (iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar2 != 0)) {
    FUN_10036090();
  }
  piVar4 = *(int **)(param_1 + 0x8d0);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    piVar4 = (int *)0x0;
  }
  iVar5 = 0;
  iVar2 = FUN_10041c50();
  if (0 < iVar2) {
    do {
      if (*(int *)(param_1 + 0xeb4) <= iVar5) break;
      uVar3 = FUN_10042440(iVar5);
      FUN_102744c0(param_1,piVar4,uVar3,iVar5);
      iVar5 = iVar5 + 1;
      iVar2 = FUN_10041c50();
    } while (iVar5 < iVar2);
  }
  FUN_10248da0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_102747e0(int *param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  float10 fVar10;
  char cStack_51;
  int *piStack_4c;
  
  bVar3 = true;
  FUN_102491d0();
  cVar4 = FUN_10248ed0();
  if ((cVar4 != '\0') && ((char)param_1[0x3a7] == '\0')) {
    bVar3 = false;
  }
  FUN_10044ac0();
  if (*(int *)(DAT_105bf9b4 + 0x30) != 0) {
    return 1;
  }
  if (bVar3) {
    (**(code **)(*param_1 + 0x398))();
  }
  else {
    param_1[0x180] = 0x3f800000;
  }
  if ((param_1[0x234] == 0) && (iVar5 = (**(code **)(param_1[1] + 0x20))(), iVar5 != 0)) {
    FUN_10036090();
  }
  piStack_4c = (int *)param_1[0x234];
  if ((piStack_4c == (int *)0x0) || (*piStack_4c == 0)) {
    piStack_4c = (int *)0x0;
  }
  if (bVar3) {
    iVar5 = 0x1e;
    if ((piStack_4c != (int *)0x0) &&
       (iVar7 = *(int *)(DAT_10539d74 + 0x30), iVar6 = (**(code **)(param_1[2] + 0x24))(),
       iVar7 == iVar6)) {
      iVar6 = 0;
      iVar7 = FUN_10164ca0();
      if (0 < iVar7) {
        do {
          piVar8 = (int *)FUN_10165860();
          fVar1 = (float)piVar8[2];
          iVar7 = *piVar8;
          fVar2 = (float)piVar8[3];
          fVar10 = (float10)FUN_10037c30();
          (**(code **)(*DAT_1054ca0c + 0x78))
                    (DAT_1054ca0c,iVar5,"%s: %f",iVar7 + (int)piVar8,
                     (double)(fVar10 * (float10)fVar2 + ((float10)1 - fVar10) * (float10)fVar1));
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + 1;
          iVar7 = FUN_10164ca0();
        } while (iVar6 < iVar7);
      }
      iVar7 = *DAT_1054ca0c;
      uVar9 = FUN_10004cf0(param_1[0x3c0],param_1[0x210],(double)(float)param_1[0x17f]);
      (**(code **)(iVar7 + 0x78))(DAT_1054ca0c,iVar5,"%s(%d) cycle %f",uVar9);
      iVar5 = iVar5 + 1;
      iVar6 = 0;
      iVar7 = FUN_10041c50();
      if (0 < iVar7) {
        do {
          if (param_1[0x3ad] <= iVar6) break;
          uVar9 = FUN_10042440();
          iVar5 = FUN_10273db0(param_1,piStack_4c,uVar9,iVar6,iVar5);
          iVar6 = iVar6 + 1;
          iVar7 = FUN_10041c50();
        } while (iVar6 < iVar7);
      }
    }
    if (*(int *)(DAT_105bf96c + 0x30) != 0) {
      if ((_DAT_105bf548 & 1) == 0) {
        _DAT_105bf548 = _DAT_105bf548 | 1;
        FUN_102dcba0();
      }
      (**(code **)(param_1[2] + 0x24))();
      FUN_102dc590();
      if ((_DAT_105bf548 & 2) == 0) {
        _DAT_105bf548 = _DAT_105bf548 | 2;
        FUN_102dcba0("z_debug_infected_server_anim");
      }
      uVar9 = (**(code **)(param_1[2] + 0x24))();
      (**(code **)*DAT_105bf538)(uVar9);
      if ((_DAT_105bf548 & 4) == 0) {
        _DAT_105bf548 = _DAT_105bf548 | 4;
        FUN_102dcba0();
      }
      if (*(int *)(DAT_105bf534 + 0x30) == 0) {
        (**(code **)*DAT_105bf530)();
      }
      if (1 < *(int *)(DAT_105bf96c + 0x30)) {
        (**(code **)(param_1[2] + 0x24))();
        (**(code **)*DAT_105bf540)();
      }
    }
  }
  if ((char)param_1[0x3c2] == '\0') {
    if (((char)param_1[0x1a1] != '\0') && (*(char *)((int)param_1 + 0x685) == '\0')) {
      *(undefined1 *)(param_1 + 0x3c2) = 1;
      param_1[0x3c1] = *(int *)(PTR_DAT_10503500 + 0xc);
      FUN_10039c50();
    }
    if ((char)param_1[0x3c2] == '\0') goto LAB_10274bbe;
  }
  *(undefined1 *)(param_1 + 0x3c2) = 0;
  if (piStack_4c != (int *)0x0) {
    iVar5 = param_1[0x210];
    if (iVar5 < 0) {
      param_1[0x3c0] = -1;
    }
    else {
      iVar7 = FUN_1003a120();
      param_1[0x3c0] = iVar7;
      if (iVar7 == 0x472) {
        RandomFloat(0,0x3e99999a);
        FUN_10035010();
      }
      else {
        (**(code **)(*param_1 + 0x2f0))(piStack_4c,iVar5);
        FUN_10362b70();
        FUN_10035010();
      }
    }
  }
LAB_10274bbe:
  (**(code **)(*param_1 + 0x18c))();
  if (((char)param_1[0x3c4] == '\0') && (param_1[0x3ba] != 0)) {
    if (cStack_51 != '\0') {
      FUN_10273ea0(param_1,0);
      return 1;
    }
    *(undefined1 *)(param_1 + 0x3c4) = 1;
  }
  return 1;
}



bool __thiscall FUN_10274c10(int param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar1 = '\0';
  local_40[0] = 0;
  local_38 = 1;
  local_3c = 1;
  local_34 = 1;
  local_30 = 8;
  local_2c = 0;
  local_24 = 0xffffffff;
  local_28 = 0xffffffff;
  if ((param_2 & 1) != 0) {
    cVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x328))(local_40);
  }
  piVar2 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  if (cVar1 != '\0') {
    (**(code **)(*piVar2 + 0x1cc))(local_40);
  }
  iVar3 = FUN_10036460(param_2,param_3);
  if (cVar1 != '\0') {
    uStack_4 = 0xffffffff;
    uStack_8 = 0xffffffff;
    uStack_18 = 1;
    uStack_1c = 1;
    uStack_14 = 1;
    uStack_10 = 8;
    uStack_c = 0;
    auStack_20[0] = 0;
    (**(code **)(*piVar2 + 0x1cc))(auStack_20);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))();
    (**(code **)(*piVar2 + 4))();
  }
  return iVar3 != 0;
}



void __fastcall FUN_10274d20(int *param_1)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  float10 fVar8;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float local_74;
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
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_2c [4];
  float fStack_28;
  undefined1 auStack_24 [4];
  float afStack_20 [7];
  
  FUN_1004eda0(&local_74);
  if ((param_1[0x234] == 0) && (iVar5 = (**(code **)(param_1[1] + 0x20))(), iVar5 != 0)) {
    FUN_10036090();
  }
  piVar7 = (int *)param_1[0x234];
  if ((piVar7 == (int *)0x0) || (*piVar7 == 0)) {
    piVar7 = (int *)0x0;
  }
  FUN_1004c320(&fStack_68,&fStack_50,auStack_2c);
  if ((param_1[0x3b3] != 0) &&
     (fVar8 = (float10)FUN_100d51e0(), (float10)(float)param_1[0x3b2] < fVar8)) {
    if (DAT_1051e21c != *(int *)(PTR_DAT_10503500 + 4)) {
      DAT_105bf54c = 0;
      DAT_1051e21c = *(int *)(PTR_DAT_10503500 + 4);
    }
    DAT_105bf54c = DAT_105bf54c + 1;
    if (DAT_105bf54c < 4) {
      (**(code **)(*param_1 + 0x120))(param_1[0x3b3],&fStack_5c);
      pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))();
      fStack_64 = fStack_64 - *pfVar6;
      fStack_60 = fStack_60 - pfVar6[1];
      fStack_5c = fStack_5c - pfVar6[2];
      (**(code **)(*param_1 + 0x260))(&fStack_64);
      fVar8 = (float10)RandomFloat(0x3f800000,0x40000000);
      FUN_100106f0((float)fVar8);
    }
  }
  if (-1 < param_1[0x3b6]) {
    uVar2 = param_1[0x3c5];
    if ((((uVar2 == 0xffffffff) ||
         (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
        (piVar1[1] != uVar2 >> 0xc)) ||
       ((piVar1 = (int *)*piVar1, piVar1 == (int *)0x0 || (*(char *)((int)piVar1 + 0x11f) != '\0')))
       ) {
      fStack_5c = fStack_68 * 100.0;
      fStack_58 = fStack_64 * 100.0;
      fStack_54 = fStack_60 * 100.0;
      pfVar6 = (float *)(**(code **)(*param_1 + 0x244))(afStack_20);
      fStack_60 = fStack_60 + *pfVar6;
      fStack_5c = pfVar6[1] + fStack_5c;
      fStack_58 = pfVar6[2] + fStack_58;
    }
    else {
      pfVar6 = (float *)(**(code **)(*piVar1 + 0x244))(afStack_20);
      fStack_60 = *pfVar6;
      fStack_5c = pfVar6[1];
      fStack_58 = pfVar6[2];
    }
    pfVar6 = (float *)(**(code **)(*param_1 + 0x244))(auStack_24);
    fStack_44 = fStack_5c - *pfVar6;
    fStack_40 = fStack_58 - pfVar6[1];
    fStack_3c = fStack_54 - pfVar6[2];
    FUN_1034a2e0(&fStack_44);
    FUN_1034ad20(&fStack_44,&uStack_38);
    pfVar6 = (float *)FUN_10047050();
    fStack_58 = pfVar6[1];
    fStack_5c = *pfVar6;
    fStack_54 = pfVar6[2];
    fVar8 = (float10)FUN_100a8730(uStack_34,fStack_58);
    FUN_10035170(piVar7,param_1[0x3b6],(float)fVar8);
    fVar8 = (float10)FUN_100a8730(uStack_38,fStack_5c);
    FUN_10035170(piVar7,param_1[0x3b7],(float)fVar8);
  }
  iVar5 = FUN_102491d0();
  if ((0x14 < *(int *)(iVar5 + 0xc)) || (65536.0 < (float)param_1[0x3a8])) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  iVar5 = param_1[0x3b4];
  if (-1 < iVar5) {
    if ((-1 < param_1[0x3b5]) && (bVar3)) {
      fStack_44 = fStack_68 * local_74 + fStack_64 * fStack_70 + fStack_60 * fStack_6c;
      fStack_40 = -(local_74 * fStack_50 + fStack_70 * fStack_4c + fStack_48 * fStack_6c);
      fStack_3c = 0.0;
      FUN_100397a0(&fStack_44,iVar5,param_1[0x3b5],1,0xffffffff);
      goto LAB_1027510b;
    }
    if (-1 < iVar5) {
      fStack_7c = local_74 * fStack_68 + fStack_70 * fStack_64 + fStack_6c * fStack_60;
      fVar8 = (float10)(**(code **)(*param_1 + 0x3a4))();
      FUN_10035170(piVar7,param_1[0x3b4],(float)((float10)fStack_7c / fVar8));
    }
  }
  if (-1 < param_1[0x3b5]) {
    fStack_7c = fStack_50 * local_74 + fStack_48 * fStack_6c + fStack_4c * fStack_70;
    fVar8 = (float10)(**(code **)(*param_1 + 0x3a4))();
    FUN_10035170(piVar7,param_1[0x3b5],(float)((float10)fStack_7c / fVar8));
  }
LAB_1027510b:
  if (-1 < param_1[0x3b8]) {
    FUN_10035170(piVar7,param_1[0x3b8],param_1[0x3c6]);
  }
  if (-1 < param_1[0x3b9]) {
    FUN_10038690(param_1[0x3b9],&fStack_7c,&fStack_78);
    FUN_10035170(piVar7,param_1[0x3b9],(fStack_7c + fStack_78) * 0.5);
  }
  fStack_78 = (float)param_1[0x19f];
  afStack_20[0] = SQRT(local_74 * local_74 + fStack_6c * fStack_6c + fStack_70 * fStack_70);
  afStack_20[1] = 0.0;
  afStack_20[2] = 0.0;
  afStack_20[3] = 0.0;
  cVar4 = (**(code **)(*param_1 + 0x3a0))(0x10);
  if (cVar4 != '\0') {
    iVar5 = (**(code **)(param_1[2] + 0x24))();
    param_1[0x180] =
         (int)(((float)(&DAT_105eb900)[(uint)((float)iVar5 * 40.743664 + 12582976.0) & 0xff] - -1.0)
               * 0.100000024 + 0.9);
    return;
  }
  cVar4 = (**(code **)(*param_1 + 0x3a0))(1);
  if ((((cVar4 == '\0') &&
       ((NAN(fStack_28) || NAN(fStack_80)) || fStack_28 < fStack_80 == (fStack_28 == fStack_80))) &&
      (0.0 < fStack_80)) && ((*(byte *)(param_1 + 0x32) & 1) != 0)) {
    fStack_28 = fStack_28 / fStack_80;
    iVar5 = 0x40800000;
    if ((fStack_28 <= 4.0) && (iVar5 = -0x3f800000, -4.0 <= fStack_28)) {
      param_1[0x180] = (int)fStack_28;
      return;
    }
    param_1[0x180] = iVar5;
    return;
  }
  param_1[0x180] = 0x3f800000;
  return;
}



int __thiscall FUN_102752e0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_10035560((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar2 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar2;
  if ((0 < iVar1) && (0 < param_3)) {
    FUN_102dafa0(iVar2 + (param_2 + param_3) * 0x24,iVar2 + param_2 * 0x24,iVar1 * 0x24);
  }
  iVar2 = 0;
  if (3 < param_3) {
    iVar1 = param_2 * 0x24;
    iVar4 = (param_3 - 4U >> 2) + 1;
    iVar2 = iVar4 * 4;
    do {
      puVar3 = (undefined4 *)(*param_1 + iVar1);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = &PTR_FUN_1046699c;
        puVar3[7] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 6;
        *(undefined1 *)(puVar3 + 8) = 0;
        puVar3[6] = 0;
        puVar3[1] = 0;
      }
      puVar3 = (undefined4 *)(iVar1 + 0x24 + *param_1);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = &PTR_FUN_1046699c;
        puVar3[7] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 6;
        *(undefined1 *)(puVar3 + 8) = 0;
        puVar3[6] = 0;
        puVar3[1] = 0;
      }
      puVar3 = (undefined4 *)(iVar1 + 0x48 + *param_1);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = &PTR_FUN_1046699c;
        puVar3[7] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 6;
        *(undefined1 *)(puVar3 + 8) = 0;
        puVar3[6] = 0;
        puVar3[1] = 0;
      }
      puVar3 = (undefined4 *)(iVar1 + 0x6c + *param_1);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = &PTR_FUN_1046699c;
        puVar3[7] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 6;
        *(undefined1 *)(puVar3 + 8) = 0;
        puVar3[6] = 0;
        puVar3[1] = 0;
      }
      iVar1 = iVar1 + 0x90;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (iVar2 < param_3) {
    iVar1 = (iVar2 + param_2) * 0x24;
    iVar2 = param_3 - iVar2;
    do {
      puVar3 = (undefined4 *)(*param_1 + iVar1);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[3] = 0;
        *puVar3 = &PTR_FUN_1046699c;
        puVar3[4] = 0;
        puVar3[7] = 0;
        puVar3[5] = 6;
        *(undefined1 *)(puVar3 + 8) = 0;
        puVar3[6] = 0;
        puVar3[1] = 0;
      }
      iVar1 = iVar1 + 0x24;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (param_4 != 0) {
    if (3 < param_3) {
      iVar2 = param_2 * 0x24;
      iVar1 = (param_3 - 4U >> 2) + 1;
      iVar5 = iVar1 * 4;
      puVar3 = (undefined4 *)(param_4 + 0x2c);
      do {
        iVar4 = *param_1;
        *(undefined4 *)(iVar4 + 4 + iVar2) = puVar3[-10];
        *(undefined4 *)(iVar4 + 8 + iVar2) = puVar3[-9];
        *(undefined4 *)(iVar4 + 0xc + iVar2) = puVar3[-8];
        iVar4 = iVar4 + iVar2;
        *(undefined4 *)(iVar4 + 0x10) = puVar3[-7];
        *(undefined4 *)(iVar4 + 0x14) = puVar3[-6];
        *(undefined4 *)(iVar4 + 0x18) = puVar3[-5];
        *(undefined4 *)(iVar4 + 0x1c) = puVar3[-4];
        *(undefined1 *)(iVar4 + 0x20) = *(undefined1 *)(puVar3 + -3);
        *(undefined1 *)(iVar4 + 0x21) = *(undefined1 *)((int)puVar3 + -0xb);
        iVar4 = *param_1;
        *(undefined4 *)(iVar2 + 0x28 + iVar4) = puVar3[-1];
        *(undefined4 *)(iVar2 + 0x2c + iVar4) = *puVar3;
        iVar4 = iVar2 + 0x24 + iVar4;
        *(undefined4 *)(iVar4 + 0xc) = puVar3[1];
        *(undefined4 *)(iVar4 + 0x10) = puVar3[2];
        *(undefined4 *)(iVar4 + 0x14) = puVar3[3];
        *(undefined4 *)(iVar4 + 0x18) = puVar3[4];
        *(undefined4 *)(iVar4 + 0x1c) = puVar3[5];
        *(undefined1 *)(iVar4 + 0x20) = *(undefined1 *)(puVar3 + 6);
        *(undefined1 *)(iVar4 + 0x21) = *(undefined1 *)((int)puVar3 + 0x19);
        iVar4 = *param_1;
        *(undefined4 *)(iVar2 + 0x4c + iVar4) = puVar3[8];
        *(undefined4 *)(iVar2 + 0x50 + iVar4) = puVar3[9];
        iVar4 = iVar2 + 0x48 + iVar4;
        *(undefined4 *)(iVar4 + 0xc) = puVar3[10];
        *(undefined4 *)(iVar4 + 0x10) = puVar3[0xb];
        *(undefined4 *)(iVar4 + 0x14) = puVar3[0xc];
        *(undefined4 *)(iVar4 + 0x18) = puVar3[0xd];
        *(undefined4 *)(iVar4 + 0x1c) = puVar3[0xe];
        *(undefined1 *)(iVar4 + 0x20) = *(undefined1 *)(puVar3 + 0xf);
        *(undefined1 *)(iVar4 + 0x21) = *(undefined1 *)((int)puVar3 + 0x3d);
        iVar4 = *param_1;
        *(undefined4 *)(iVar2 + 0x70 + iVar4) = puVar3[0x11];
        iVar4 = iVar2 + 0x6c + iVar4;
        *(undefined4 *)(iVar4 + 8) = puVar3[0x12];
        *(undefined4 *)(iVar4 + 0xc) = puVar3[0x13];
        *(undefined4 *)(iVar4 + 0x10) = puVar3[0x14];
        *(undefined4 *)(iVar4 + 0x14) = puVar3[0x15];
        *(undefined4 *)(iVar4 + 0x18) = puVar3[0x16];
        *(undefined4 *)(iVar4 + 0x1c) = puVar3[0x17];
        *(undefined1 *)(iVar4 + 0x20) = *(undefined1 *)(puVar3 + 0x18);
        *(undefined1 *)(iVar4 + 0x21) = *(undefined1 *)((int)puVar3 + 0x61);
        iVar2 = iVar2 + 0x90;
        iVar1 = iVar1 + -1;
        puVar3 = puVar3 + 0x24;
      } while (iVar1 != 0);
    }
    if (iVar5 < param_3) {
      iVar2 = (param_2 + iVar5) * 0x24;
      param_3 = param_3 - iVar5;
      puVar3 = (undefined4 *)(param_4 + 8 + iVar5 * 0x24);
      do {
        iVar5 = *param_1 + iVar2;
        *(undefined4 *)(iVar5 + 4) = puVar3[-1];
        *(undefined4 *)(iVar5 + 8) = *puVar3;
        *(undefined4 *)(iVar5 + 0xc) = puVar3[1];
        iVar2 = iVar2 + 0x24;
        param_3 = param_3 + -1;
        *(undefined4 *)(iVar5 + 0x10) = puVar3[2];
        *(undefined4 *)(iVar5 + 0x14) = puVar3[3];
        *(undefined4 *)(iVar5 + 0x18) = puVar3[4];
        *(undefined4 *)(iVar5 + 0x1c) = puVar3[5];
        *(undefined1 *)(iVar5 + 0x20) = *(undefined1 *)(puVar3 + 6);
        *(undefined1 *)(iVar5 + 0x21) = *(undefined1 *)((int)puVar3 + 0x19);
        puVar3 = puVar3 + 9;
      } while (param_3 != 0);
    }
  }
  return param_2;
}



undefined4 * __fastcall FUN_10275650(undefined4 *param_1)

{
  FUN_10249220();
  *param_1 = &PTR_FUN_10466cbc;
  param_1[1] = &PTR_FUN_10466c0c;
  param_1[2] = &PTR_LAB_10466bd4;
  param_1[3] = &PTR_LAB_10466bbc;
  param_1[0x176] = &PTR_LAB_10466bb4;
  param_1[0x3aa] = 0;
  param_1[0x3ab] = 0;
  param_1[0x3ac] = 0;
  param_1[0x3ad] = 0;
  param_1[0x3ae] = 0;
  param_1[0x3b0] = &PTR_LAB_103c5604;
  param_1[0x3b1] = 0;
  (**(code **)(param_1[0x3b0] + 4))(param_1 + 0x3b1);
  param_1[0x3b2] = 0xbf800000;
  (**(code **)(param_1[0x3b0] + 4))(param_1 + 0x3b2);
  param_1[0x3c5] = 0xffffffff;
  param_1[0x3ba] = 0;
  param_1[0x3bb] = 0;
  param_1[0x3bc] = 0;
  param_1[0x3bd] = 0;
  *(undefined1 *)(param_1 + 0x3c4) = 0;
  FUN_100f1000("infected");
  param_1[0x3c3] = 0;
  *(undefined1 *)(param_1 + 0x3bf) = 0;
  *(undefined1 *)(param_1 + 0x3c2) = 0;
  param_1[0x3b3] = 0xffffffff;
  param_1[0x3b4] = 0xffffffff;
  param_1[0x3b5] = 0xffffffff;
  param_1[0x3b6] = 0xffffffff;
  param_1[0x3b7] = 0xffffffff;
  param_1[0x3b8] = 0xffffffff;
  param_1[0x3b9] = 0xffffffff;
  if (*(int *)(DAT_105bfa8c + 0x30) == 0) {
    *(undefined1 *)(param_1 + 0x3a5) = 1;
    param_1[0x3a4] = 0;
  }
  return param_1;
}



void __fastcall FUN_102757d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10466cbc;
  param_1[1] = &PTR_FUN_10466c0c;
  param_1[2] = &PTR_LAB_10466bd4;
  param_1[3] = &PTR_LAB_10466bbc;
  param_1[0x176] = &PTR_LAB_10466bb4;
  FUN_100918b0();
  FUN_10249300();
  return;
}



undefined4 * __thiscall FUN_10275850(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10466cbc;
  param_1[1] = &PTR_FUN_10466c0c;
  param_1[2] = &PTR_LAB_10466bd4;
  param_1[3] = &PTR_LAB_10466bbc;
  param_1[0x176] = &PTR_LAB_10466bb4;
  FUN_100918b0();
  FUN_10249300();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10275920(void)

{
  undefined4 *puVar1;
  int iVar2;
  code **ppcVar3;
  code *apcStack_80 [4];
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
  
  if ((_DAT_105bf94c & 1) == 0) {
    _DAT_105bf94c = _DAT_105bf94c | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_105bf550;
    pcStack_60 = (code *)0x10275950;
    FUN_100d4850();
    pcStack_60 = FUN_100d47f0;
    puStack_64 = PTR_DAT_1051a734;
    uStack_68 = 0;
    uStack_6c = 0;
    pcStack_70 = "baseclass";
    apcStack_80[3] = (code *)&DAT_105bf58c;
    apcStack_80[2] = (code *)0x1027596e;
    FUN_100d4690();
    apcStack_80[2] = FUN_100d47f0;
    apcStack_80[1] = (code *)&DAT_105bfb90;
    apcStack_80[0] = (code *)0x0;
    puVar1 = (undefined4 *)FUN_100d4690(local_3c,0,0);
    ppcVar3 = apcStack_80;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d4b80(&DAT_105bf5c8,"m_clientAnimatedOverlay",0xea8,0x24,&LAB_102758a0,&LAB_10275290,6);
    FUN_100d4850(&DAT_105bf604,"m_fFlags",200,4,0,0);
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x1;
    puStack_54 = (undefined *)0x11e;
    pcStack_58 = "m_nWaterLevel";
    puStack_5c = &DAT_105bf640;
    pcStack_60 = (code *)0x102759ef;
    FUN_100d4850();
    pcStack_60 = (code *)&LAB_10273770;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 4;
    uStack_6c = 0xf04;
    pcStack_70 = "m_sequenceStartTime";
    apcStack_80[3] = (code *)&DAT_105bf67c;
    apcStack_80[2] = (code *)0x10275a0c;
    FUN_100d4550();
    apcStack_80[2] = FUN_10156900;
    apcStack_80[1] = (code *)0x4;
    apcStack_80[0] = (code *)0xf14;
    FUN_10156870(&DAT_105bf6b8,"m_clientLookatTarget");
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0xf18;
    pcStack_58 = "m_clientLeanYaw";
    puStack_5c = &DAT_105bf6f4;
    pcStack_60 = (code *)0x10275a47;
    FUN_100d4550();
    pcStack_60 = (code *)&LAB_100d4760;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 0xc;
    uStack_6c = 0xfc;
    pcStack_70 = "m_vecOrigin";
    apcStack_80[3] = (code *)&DAT_105bf730;
    apcStack_80[2] = (code *)0x10275a64;
    FUN_100d45f0();
    apcStack_80[2] = FUN_100d4730;
    apcStack_80[1] = (code *)0x0;
    apcStack_80[0] = (code *)0x4;
    FUN_100d4550(&DAT_105bf76c,"m_vecOrigin[2]",0x104);
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0xf0;
    pcStack_58 = "m_angRotation[0]";
    puStack_5c = &DAT_105bf7a8;
    pcStack_60 = (code *)0x10275aa1;
    FUN_100d4550();
    pcStack_60 = FUN_100d4730;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 4;
    uStack_6c = 0xf4;
    pcStack_70 = "m_angRotation[1]";
    apcStack_80[3] = (code *)&DAT_105bf7e4;
    apcStack_80[2] = (code *)0x10275abe;
    FUN_100d4550();
    apcStack_80[2] = FUN_100d4730;
    apcStack_80[1] = (code *)0x0;
    apcStack_80[0] = (code *)0x4;
    FUN_100d4550(&DAT_105bf820,"m_angRotation[2]",0xf8);
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0xee8;
    pcStack_58 = "m_gibbedLimbs";
    puStack_5c = &DAT_105bf85c;
    pcStack_60 = (code *)0x10275af8;
    FUN_100d4850();
    pcStack_60 = (code *)&LAB_100d4740;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 0xc;
    uStack_6c = 0xeec;
    pcStack_70 = "m_gibbedLimbForce";
    apcStack_80[3] = (code *)&DAT_105bf898;
    apcStack_80[2] = (code *)0x10275b15;
    FUN_100d45a0();
    apcStack_80[2] = (code *)0x0;
    apcStack_80[1] = (code *)0x0;
    apcStack_80[0] = (code *)0x4;
    FUN_100d4850(&DAT_105bf8d4,"m_originalBody",0xef8);
    pcStack_48 = (code *)0x1;
    uStack_4c = 0xefc;
    pcStack_50 = "m_mobRush";
    puStack_54 = &DAT_105bf910;
    pcStack_58 = (char *)0x10275b48;
    FUN_101568a0();
  }
  pcStack_48 = (code *)0x10467064;
  uStack_4c = 0x10;
  pcStack_50 = &DAT_105bf58c;
  puStack_54 = (undefined *)0x10275b61;
  FUN_100d4520();
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10275b80(void)

{
  if ((_DAT_105bfc74 & 1) == 0) {
    _DAT_105bfc74 = _DAT_105bfc74 | 1;
    FUN_100d4850(&DAT_105bfbc0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105bfbfc,"baseclass",0,0,PTR_DAT_1051e1d8,FUN_100d47f0);
    FUN_100d4550(&DAT_105bfc38,"m_rage",0xf24,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_105bfbfc,2,"DT_Witch");
  return 1;
}



undefined4 * __fastcall FUN_10275c10(undefined4 *param_1)

{
  FUN_10275650();
  param_1[0x3c8] = 0xbf800000;
  *param_1 = &PTR_FUN_1046730c;
  param_1[1] = &PTR_FUN_1046725c;
  param_1[0x3ca] = 0;
  param_1[2] = &PTR_LAB_10467224;
  param_1[0x3c9] = 0;
  param_1[3] = &PTR_LAB_1046720c;
  param_1[0x176] = &PTR_LAB_10467204;
  param_1[0x3cb] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_10275cf0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1046730c;
  param_1[1] = &PTR_FUN_1046725c;
  param_1[2] = &PTR_LAB_10467224;
  param_1[3] = &PTR_LAB_1046720c;
  param_1[0x176] = &PTR_LAB_10467204;
  if (param_1[0x3cb] != 0) {
    *(undefined4 *)(param_1[0x3cb] + 0x18) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  }
  param_1[0x3cb] = 0;
  FUN_102757d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10275d60(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined *puStack_b4;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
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
  undefined1 auStack_54 [8];
  float fStack_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [60];
  
  if (*(int *)(DAT_105bff3c + 0x30) == 0) {
    if (param_1[0x3cb] != 0) {
      *(undefined4 *)(param_1[0x3cb] + 0x18) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    }
    param_1[0x3cb] = 0;
    return;
  }
  if (param_1[0x3cb] == 0) {
    puStack_b4 = (undefined *)0x10275dbb;
    iVar6 = (**(code **)(*DAT_1054ca14 + 0x14))();
    param_1[0x3cb] = iVar6;
  }
  puStack_b4 = (undefined *)0x10275dcb;
  uVar7 = (**(code **)(*param_1 + 0x14))();
  *(undefined4 *)(param_1[0x3cb] + 0x40) = uVar7;
  puStack_b4 = &DAT_104676c0;
  uVar7 = (**(code **)(param_1[1] + 0x80))();
  cVar5 = (**(code **)(*param_1 + 0x120))(uVar7,auStack_40);
  if (cVar5 != '\0') {
    pfVar8 = (float *)(**(code **)(param_1[1] + 4))();
    puStack_b4 = (undefined *)*pfVar8;
    fVar2 = pfVar8[1];
    fVar3 = pfVar8[2];
    puVar9 = (undefined4 *)(**(code **)(param_1[1] + 8))();
    uStack_90 = *puVar9;
    uStack_8c = puVar9[1];
    uStack_88 = puVar9[2];
    FUN_1034d780(&uStack_90,&puStack_b4,auStack_3c);
    FUN_1034a4a0(auStack_48,auStack_3c,auStack_54);
    FUN_1034ac50(&uStack_90,&fStack_6c,&fStack_78,&fStack_a8);
    if (fStack_4c <= *(float *)(DAT_105bfe1c + 0x2c)) {
      fStack_4c = *(float *)(DAT_105bfe1c + 0x2c);
    }
    fVar4 = fStack_4c + *(float *)(DAT_105bfdd4 + 0x2c);
    fVar1 = *(float *)(DAT_105bfd8c + 0x2c);
    iVar6 = param_1[0x3cb];
    fStack_94 = *(float *)(DAT_105bfd44 + 0x2c);
    fStack_9c = fStack_6c * fStack_94;
    fStack_98 = fStack_68 * fStack_94;
    fStack_94 = fStack_94 * fStack_64;
    fStack_60 = fStack_9c + (float)puStack_b4;
    fStack_5c = fVar2 + fStack_98;
    fStack_84 = fStack_60 + fStack_78 * fVar1 + fStack_a8 * fVar4;
    fStack_80 = fStack_5c + fStack_74 * fVar1 + fStack_a4 * fVar4;
    fStack_7c = fVar3 + fStack_94 + fStack_70 * fVar1 + fStack_a0 * fVar4;
    *(float *)(iVar6 + 4) = fStack_84;
    *(float *)(iVar6 + 8) = fStack_80;
    *(float *)(iVar6 + 0xc) = fStack_7c;
    *(undefined4 *)(param_1[0x3cb] + 0x10) = *(undefined4 *)(DAT_105bfeac + 0x2c);
    *(undefined4 *)(param_1[0x3cb] + 0x1c) = 0;
    iVar6 = param_1[0x3cb];
    *(float *)(iVar6 + 0x2c) = -fStack_a8;
    *(float *)(iVar6 + 0x30) = -fStack_a4;
    *(float *)(iVar6 + 0x34) = -fStack_a0;
    *(undefined4 *)(param_1[0x3cb] + 0x3c) = *(undefined4 *)(DAT_105bff84 + 0x2c);
    *(undefined4 *)(param_1[0x3cb] + 0x38) = *(undefined4 *)(param_1[0x3cb] + 0x3c);
    if (*(int *)(DAT_105bfef4 + 0x30) != 0) {
      FUN_100ca660(&fStack_84,&uStack_90,0x41200000,1,0);
    }
    *(float *)(param_1[0x3cb] + 0x18) = *(float *)(PTR_DAT_10503500 + 0xc) + 1e+06;
    *(undefined1 *)(param_1[0x3cb] + 0x14) = *(undefined1 *)(DAT_105bffcc + 0x30);
    *(undefined1 *)(param_1[0x3cb] + 0x15) = *(undefined1 *)(DAT_105c0014 + 0x30);
    *(undefined1 *)(param_1[0x3cb] + 0x16) = *(undefined1 *)(DAT_105c005c + 0x30);
    *(undefined1 *)(param_1[0x3cb] + 0x17) = *(undefined1 *)(DAT_105bfe64 + 0x30);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10276070(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  
  FUN_10274d20();
  fVar2 = *(float *)(param_1 + 0xf20);
  if (!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0)) {
    if ((_DAT_105bfcc0 & 1) == 0) {
      _DAT_105bfcc0 = _DAT_105bfcc0 | 1;
      FUN_102dcba0("host_timescale");
    }
    fVar2 = (*(float *)(DAT_105bfce4 + 0x2c) - 1.0) * *(float *)(DAT_105bfcbc + 0x2c) + 1.0;
    fVar2 = (1.0 - fVar2) * *(float *)(param_1 + 0xf24) + *(float *)(param_1 + 0xf28) * fVar2;
    *(float *)(param_1 + 0xf28) = fVar2;
    uVar1 = FUN_10362b70(fVar2);
    FUN_1000f1a0(uVar1,fVar2);
  }
  return;
}



undefined1 FUN_10276160(void)

{
  FUN_102747e0();
  FUN_10275d60();
  FUN_10119b00();
  return 1;
}



undefined4 FUN_10276180(int param_1)

{
  if (param_1 < 0x442) {
    if (param_1 == 0x441) {
switchD_102761b5_caseD_442:
      return 1;
    }
    if (((param_1 != 0x18) && (0x20 < param_1)) && (param_1 < 0x23)) {
      return 2;
    }
  }
  else {
    switch(param_1) {
    case 0x442:
    case 0x44c:
    case 0x44d:
    case 0x44e:
    case 0x44f:
    case 0x450:
    case 0x453:
    case 0x454:
    case 0x457:
    case 0x45a:
    case 0x45d:
    case 0x464:
    case 0x470:
    case 0x472:
    case 0x474:
    case 0x476:
    case 0x477:
    case 0x478:
    case 0x479:
    case 0x47a:
    case 0x47b:
    case 0x47c:
    case 0x47d:
    case 0x47e:
    case 0x47f:
    case 0x480:
    case 0x481:
    case 0x482:
    case 0x483:
    case 0x488:
    case 0x489:
    case 0x48a:
    case 0x48b:
    case 0x48c:
    case 0x48d:
    case 0x48e:
    case 0x48f:
    case 0x490:
    case 0x491:
    case 0x4a2:
    case 0x4a3:
    case 0x4a7:
    case 0x4a8:
      goto switchD_102761b5_caseD_442;
    case 0x444:
    case 0x445:
    case 0x446:
    case 0x447:
    case 0x448:
    case 0x449:
    case 0x44a:
    case 1099:
      return 0x11;
    case 0x496:
    case 0x497:
    case 0x498:
    case 0x499:
    case 0x49b:
    case 0x49d:
    case 0x49e:
    case 0x49f:
    case 0x4a0:
    case 0x4a1:
      return 5;
    case 0x4bf:
      return 3;
    case 0x4c0:
    case 0x4c1:
    case 0x4c2:
    case 0x4c3:
    case 0x4c5:
    case 0x4c6:
    case 0x4c7:
    case 0x4c8:
    case 0x4ca:
    case 0x4cc:
    case 0x4cd:
    case 0x4cf:
    case 0x4d1:
      return 0xb;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102762a0(void)

{
  if ((_DAT_105c0100 & 1) == 0) {
    _DAT_105c0100 = _DAT_105c0100 | 1;
    FUN_100d4850(&DAT_105c0088,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105c00c4,"baseclass",0,0,PTR_DAT_10515d2c,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105c00c4,1,"DT_Tank");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10276320(void)

{
  if ((_DAT_105c0180 & 1) == 0) {
    _DAT_105c0180 = _DAT_105c0180 | 1;
    FUN_100d4850(&DAT_105c0108,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105c0144,"baseclass",0,0,PTR_DAT_10515d2c,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105c0144,1,"DT_Boomer");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102763a0(void)

{
  if ((_DAT_105c0200 & 1) == 0) {
    _DAT_105c0200 = _DAT_105c0200 | 1;
    FUN_100d4850(&DAT_105c0188,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105c01c4,"baseclass",0,0,PTR_DAT_10515d2c,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105c01c4,1,"DT_Smoker");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10276420(void)

{
  if ((_DAT_105c0280 & 1) == 0) {
    _DAT_105c0280 = _DAT_105c0280 | 1;
    FUN_100d4850(&DAT_105c0208,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105c0244,"baseclass",0,0,PTR_DAT_10515d2c,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105c0244,1,"DT_Hunter");
  return 1;
}



undefined4 __thiscall FUN_10276650(undefined4 param_1,byte param_2)

{
  FUN_10202590();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10276680(void)

{
  if ((_DAT_105c03d8 & 1) == 0) {
    _DAT_105c03d8 = _DAT_105c03d8 | 1;
    FUN_100d4850(&DAT_105c02e8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105c0324,"baseclass",0,0,PTR_DAT_10515d2c,FUN_100d47f0);
    FUN_100d4850(&DAT_105c0360,"m_humanSpectatorUserID",0x2528,4,0,0);
    FUN_100d4850(&DAT_105c039c,"m_humanSpectatorEntIndex",0x252c,4,0,0);
  }
  FUN_100d4520(&DAT_105c0324,3,"DT_SurvivorBot");
  return 1;
}



undefined4 * __thiscall FUN_10276790(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1046937c;
  param_1[1] = &PTR_FUN_104692cc;
  param_1[2] = &PTR_LAB_10469290;
  param_1[3] = &PTR_LAB_10469278;
  param_1[0x176] = &PTR_FUN_10469270;
  param_1[0x570] = &PTR_LAB_10469264;
  FUN_10202590();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_102767e0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  
  iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  iVar3 = FUN_10191a30();
  bVar5 = (*(uint *)(iVar3 + 0x10 + (iVar2 + -1 >> 5) * 4) & 1 << ((byte)(iVar2 + -1) & 0x1f)) != 0;
  if (0 < *(int *)(param_1 + 0x2528)) {
    iVar2 = *(int *)(param_1 + 0x252c);
    uVar4 = FUN_1016d050(iVar2);
    cVar1 = FUN_1005e020(uVar4);
    if (cVar1 != '\0') {
      FUN_1005e220();
      FUN_10191a30();
      if (*(int *)(DAT_105b4d1c + 0x30) == 0) {
        return 0;
      }
      FUN_100d51e0();
      return 0;
    }
    if (0 < iVar2) {
      iVar3 = FUN_10191a30();
      bVar5 = (*(uint *)(iVar3 + 0x10 + (iVar2 + -1 >> 5) * 4) & 1 << ((byte)(iVar2 + -1) & 0x1f))
              != 0;
    }
  }
  if ((bVar5) && (cVar1 = FUN_1005e020(param_1), cVar1 == '\0')) {
    return 1;
  }
  return 0;
}



undefined4 * __thiscall FUN_102768b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_10296b90(0,param_2,1,1);
  *param_1 = &PTR_FUN_104698e4;
  return param_1;
}



undefined ** FUN_102768d0(void)

{
  return &PTR_PTR_1051e4ec;
}



undefined4 __thiscall FUN_10276920(undefined4 param_1,byte param_2)

{
  FUN_10293ee0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_10276a40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,0);
  *param_1 = &PTR_FUN_10469dcc;
  if (DAT_105c0468 == '\0') {
    DAT_105c0468 = '\x01';
    iVar1 = FUN_10288960("CSelectionOverlayPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10276a20;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c0469 == '\0') {
    DAT_105c0469 = '\x01';
    iVar1 = FUN_1028eae0("CSelectionOverlayPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10276a20;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c046a == '\0') {
    DAT_105c046a = '\x01';
    iVar1 = FUN_102889a0("CSelectionOverlayPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10276a20;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x50] = param_4;
  param_1[0x51] = param_3;
  FUN_1027f0a0(0);
  FUN_1027f080(0);
  return param_1;
}



void __thiscall FUN_10276b20(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  (**(code **)(*param_1 + 400))(param_2);
  piVar2 = (int *)(**(code **)(*param_1 + 0x94))();
  cVar1 = (**(code **)(*piVar2 + 0xd0))();
  if (cVar1 != '\0') {
    iVar3 = FUN_102de0e0(0x24);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_102df3e0("Command","command",&DAT_1046a0f4);
    }
    (**(code **)(*param_1 + 0x88))(param_1[0x51],uVar4,0);
  }
  return;
}



undefined4 * __thiscall FUN_10276c10(undefined4 *param_1,undefined4 param_2)

{
  wchar_t wVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  bool bVar9;
  undefined4 unaff_retaddr;
  undefined4 uVar10;
  int local_310;
  undefined1 auStack_30c [8];
  char local_304 [248];
  wchar_t awStack_20c [4];
  undefined1 auStack_204 [516];
  
  FUN_10292f60(param_2,0);
  *param_1 = &PTR_FUN_1046a184;
  if (DAT_105c047c == '\0') {
    DAT_105c047c = '\x01';
    iVar2 = FUN_10288960("CMissionPanel");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_10276a30;
    uVar3 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105c047d == '\0') {
    DAT_105c047d = '\x01';
    iVar2 = FUN_1028eae0("CMissionPanel");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_10276a30;
    uVar3 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105c047e == '\0') {
    DAT_105c047e = '\x01';
    iVar2 = FUN_102889a0("CMissionPanel");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_10276a30;
    uVar3 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  uVar3 = FUN_102df740("Screenshot",&DAT_103b65cf);
  local_310 = FUN_102df740("Title",&DAT_103b65cf);
  FUN_102de890(&DAT_1046a16c,1);
  uVar10 = 0x20;
  uVar4 = FUN_102df740(&DAT_103c5804,&DAT_103b65cf);
  FUN_102db010((int)param_1 + 0x291,uVar4,uVar10);
  FUN_102db010(param_1 + 99,uVar3,0x104);
  iVar2 = FUN_10001090(0x16c);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_1028fb40(param_1,"LevelPicBorder");
  }
  FUN_102808e0();
  param_1[0x5c] = uVar4;
  iVar2 = FUN_10001090(0x16c);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_1028fb40(param_1,"LevelPic");
  }
  FUN_102808e0();
  param_1[0x5d] = uVar4;
  iVar2 = FUN_10001090(0x194);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_10291a20(param_1,"ChapterNameLabel",local_310);
  }
  param_1[0x5e] = uVar4;
  FUN_1027f080(0);
  FUN_102db0e0(local_304,0x104,"missions/%s",uVar3);
  pcVar5 = _strstr(local_304,".");
  if (pcVar5 != (char *)0x0) {
    *pcVar5 = '\0';
  }
  (**(code **)(*(int *)param_1[0x5d] + 0x328))(local_304);
  FUN_10292cc0("Resource/MissionPanel.res",0,0,0);
  FUN_1027aef0(auStack_30c,&local_310);
  iVar2 = FUN_1027c020();
  iVar2 = iVar2 + local_310;
  uVar3 = FUN_1027bff0(iVar2);
  FUN_1027af20(uVar3,iVar2);
  iVar2 = FUN_10001090(0x148);
  if (iVar2 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_10276a40(param_1,unaff_retaddr,param_2);
  }
  uVar3 = FUN_1027c020();
  uVar4 = FUN_1027bff0(uVar3);
  FUN_1027af80(0,0,uVar4,uVar3);
  (**(code **)(*piVar6 + 0xd8))();
  (**(code **)(*(int *)param_1[0x5e] + 0x330))(auStack_204,0x200);
  pwVar8 = L"Coming Soon";
  pwVar7 = awStack_20c;
  do {
    wVar1 = *pwVar7;
    bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
    if (wVar1 != *pwVar8) {
LAB_10276f16:
      iVar2 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_10276f1b;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar7[1];
    bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
    if (wVar1 != pwVar8[1]) goto LAB_10276f16;
    pwVar7 = pwVar7 + 2;
    pwVar8 = pwVar8 + 2;
  } while (wVar1 != L'\0');
  iVar2 = 0;
LAB_10276f1b:
  *(bool *)(param_1 + 0xa4) = iVar2 == 0;
  return param_1;
}



undefined4 __thiscall FUN_10276fb0(undefined4 param_1,byte param_2)

{
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102770b0(int *param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = (**(code **)(*param_1 + 0xd0))();
  if (cVar2 == '\0') {
    (**(code **)(*(int *)param_1[0x5e] + 0xe0))(0);
    FUN_1028f740(param_1[0x60]);
    FUN_1027b320(0x80);
    return;
  }
  pcVar1 = *(code **)(*(int *)param_1[0x5e] + 0xe0);
  if (param_2 == '\0') {
    (*pcVar1)(param_1[0x5f]);
    iVar3 = param_1[0x62];
  }
  else {
    (*pcVar1)(param_1[0x61]);
    iVar3 = param_1[0x61];
  }
  FUN_1028f740(iVar3);
  FUN_1027b320(0xff);
  return;
}



void __thiscall FUN_10277160(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  *(int *)(param_1 + 0x200) = param_2;
  if (0 < *(int *)(param_1 + 0x214)) {
    do {
      if ((iVar3 < param_2 * 3) || (param_2 * 3 + 3 <= iVar3)) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x208) + iVar3 * 4) + 0x80))(0);
      }
      else {
        uVar4 = 0x28;
        iVar2 = FUN_1027bff0(0x28);
        FUN_1027aec0((iVar2 + 0x10) * (iVar3 % 3) + 0x18,uVar4);
        (**(code **)(**(int **)(*(int *)(param_1 + 0x208) + iVar3 * 4) + 0x80))(1);
        FUN_102770b0(0);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x214));
  }
  pcVar1 = *(code **)(**(int **)(param_1 + 0x224) + 0x80);
  if (param_2 != 0) {
    (*pcVar1)(1);
  }
  else {
    (*pcVar1)(0);
  }
  (**(code **)(**(int **)(param_1 + 0x224) + 0xcc))(param_2 != 0);
  if (param_2 * 3 + 3 < *(int *)(param_1 + 0x214)) {
    if ((param_2 == 0) && (*(int *)(param_1 + 0x214) < 4)) {
      (**(code **)(**(int **)(param_1 + 0x220) + 0x80))(1);
      uVar4 = 0;
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x220) + 0x80))(1);
      uVar4 = 1;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x220) + 0x80))(0);
    uVar4 = 0;
  }
  (**(code **)(**(int **)(param_1 + 0x220) + 0xcc))(uVar4);
                    // WARNING: Could not recover jumptable at 0x102772c3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x21c) + 0xcc))(0);
  return;
}



void __thiscall FUN_102772d0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  *(int *)(param_1 + 0x204) = param_2;
  if (0 < *(int *)(param_1 + 0x214)) {
    do {
      if (iVar3 == param_2) {
        FUN_102770b0(1);
      }
      else {
        piVar1 = *(int **)(*(int *)(param_1 + 0x208) + iVar3 * 4);
        cVar2 = (**(code **)(*piVar1 + 0xd0))();
        if (cVar2 == '\0') {
          (**(code **)(*(int *)piVar1[0x5e] + 0xe0))(0);
          FUN_1028f740(piVar1[0x60]);
          uVar4 = 0x80;
        }
        else {
          (**(code **)(*(int *)piVar1[0x5e] + 0xe0))(piVar1[0x5f]);
          FUN_1028f740(piVar1[0x62]);
          uVar4 = 0xff;
        }
        FUN_1027b320(uVar4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x214));
  }
                    // WARNING: Could not recover jumptable at 0x102773c2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x21c) + 0xcc))();
  return;
}



void __fastcall FUN_102773d0(int *param_1)

{
  undefined1 auStack_3fe [1022];
  
  if ((-1 < param_1[0x81]) && (param_1[0x81] < param_1[0x85])) {
    (**(code **)(*DAT_105c6210 + 0x34))("sv_cheats");
    DevMsg("FCVAR_CHEAT cvars reverted to defaults.\n");
    (**(code **)(*DAT_1054ca0c + 0x1c))(auStack_3fe + -6);
    (**(code **)(*param_1 + 0x388))();
  }
  return;
}



void __fastcall FUN_102774d0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x94))();
  cVar1 = (**(code **)(*piVar2 + 0xd0))();
  if (cVar1 != '\0') {
    FUN_102772d0(param_1[0x50]);
  }
  return;
}



undefined4 * __fastcall FUN_10277510(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  size_t sVar9;
  size_t _NumOfElements;
  int unaff_ESI;
  int iVar10;
  void *unaff_EDI;
  undefined4 uStack_9c;
  size_t sStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  FUN_102768b0("CreateServer");
  *param_1 = &PTR_FUN_1046a654;
  piVar1 = param_1 + 0x82;
  *piVar1 = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  FUN_10295ec0(1);
  FUN_1027af80(0,0,0x174,0xa0);
  FUN_10294d30(0);
  param_1[0x80] = 0;
  param_1[0x81] = 0xffffffff;
  FUN_10294b80("#GameUI_NewGame",1);
  iVar5 = FUN_10001090(0x1e4);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_102a7000(param_1,&DAT_1046a59c,"#gameui_next",0,0);
  }
  param_1[0x88] = uVar6;
  iVar5 = FUN_10001090(0x1e4);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_102a7000(param_1,&DAT_1046a594,"#gameui_prev",0,0);
  }
  param_1[0x89] = uVar6;
  iVar5 = FUN_10001090(0x1e4);
  if (iVar5 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_102a7000(param_1,&DAT_1046a5a4,"#GameUI_Play",0,0);
  }
  param_1[0x87] = piVar7;
  (**(code **)(*piVar7 + 0x438))(&DAT_1046a5a4);
  iVar5 = FUN_10001090(0x1e4);
  if (iVar5 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_102a7000(param_1,"Cancel","#GameUI_Cancel",0,0);
  }
  (**(code **)(*piVar7 + 0x438))("Close");
  uStack_9c = 0;
  sStack_98 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  iVar5 = (**(code **)(*DAT_1054ca38 + 0x70))("missions/*.txt",(int)register0x00000010 + -0xa0);
  _NumOfElements = 0;
  while (iVar5 != 0) {
    FUN_102db0e0(&uStack_90,0x80,"missions/%s",iVar5);
    iVar5 = FUN_102de0e0(0x24);
    if (iVar5 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_102de100("mission");
    }
    if (DAT_1054ca38 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = DAT_1054ca38 + 1;
    }
    cVar4 = FUN_102dff80(piVar7,&uStack_90,&DAT_103dc480);
    if (cVar4 == '\0') {
      FUN_102df1f0();
      sVar9 = _NumOfElements;
    }
    else {
      FUN_102dee10("filename",&uStack_90);
      sVar9 = _NumOfElements;
      if (0 < (int)(_NumOfElements + 1)) {
        FUN_1016cb60(_NumOfElements + 1);
        sVar9 = sStack_98;
      }
      sVar9 = sVar9 + 1;
      iVar5 = (sVar9 - _NumOfElements) + -1;
      if (0 < iVar5) {
        iVar10 = unaff_ESI + _NumOfElements * 4;
        FUN_102dafa0(iVar10 + 4,iVar10,iVar5 * 4);
      }
      puVar3 = (undefined4 *)(unaff_ESI + _NumOfElements * 4);
      sStack_98 = sVar9;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = uVar6;
      }
    }
    iVar5 = (**(code **)(*DAT_1054ca38 + 0x74))(unaff_EDI);
    _NumOfElements = sVar9;
  }
  (**(code **)(*DAT_1054ca38 + 0x7c))(unaff_EDI);
  _qsort(unaff_EDI,_NumOfElements,4,(_PtFuncCompare *)&LAB_10276980);
  iVar5 = 0;
  if (0 < (int)_NumOfElements) {
    do {
      iVar10 = iVar5;
      iVar8 = FUN_10001090(0x2b4);
      if (iVar8 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)FUN_10276c10(param_1,iVar5,*(undefined4 *)((int)unaff_EDI + iVar5 * 4));
      }
      FUN_102808e0();
      (**(code **)(*piVar7 + 0x80))(0);
      iVar5 = param_1[0x85];
      if ((int)param_1[0x83] < iVar5 + 1) {
        FUN_1016cb60((iVar5 - param_1[0x83]) + 1);
      }
      param_1[0x85] = param_1[0x85] + 1;
      iVar8 = (param_1[0x85] - iVar5) + -1;
      param_1[0x86] = *piVar1;
      if (0 < iVar8) {
        iVar2 = *piVar1 + iVar5 * 4;
        FUN_102dafa0(iVar2 + 4,iVar2,iVar8 * 4);
      }
      puVar3 = (undefined4 *)(*piVar1 + iVar5 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = piVar7;
      }
      iVar5 = iVar10 + 1;
    } while (iVar5 < 0);
    _NumOfElements = uStack_9c;
  }
  iVar10 = 0;
  if (0 < (int)_NumOfElements) {
    do {
      FUN_102df1f0();
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)_NumOfElements);
  }
  FUN_10295b40("resource/CreateServer.res",0,0,0);
  FUN_1027f140(0,0);
  FUN_10277160(0);
  FUN_102772d0(0);
  if ((-1 < (int)unaff_EDI) && (iVar5 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar5);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102778f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1046a654;
  DAT_105c0440 = 0;
  FUN_100918b0();
  FUN_10293ee0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10277980(int param_1)

{
  if (*(char *)(param_1 + 0xe04) == '\0') {
    Warning("Called Release() on CBoneList not allocated via Alloc() method\n");
    return;
  }
  FUN_10046ec0(param_1);
  return;
}



undefined4 * __fastcall FUN_102779a0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 0x381) = 0;
  *param_1 = 0;
  FUN_102daf40(param_1 + 1,0,0x600);
  FUN_102daf40(param_1 + 0x181,0,0x800);
  return param_1;
}



undefined4 * FUN_102779e0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(0xe08);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(puVar1 + 0x381) = 0;
  *puVar1 = 0;
  FUN_102daf40(puVar1 + 1,0,0x600);
  FUN_102daf40(puVar1 + 0x181,0,0x800);
  *(undefined1 *)(puVar1 + 0x381) = 1;
  return puVar1;
}



void FUN_10277da0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined2 *puVar5;
  undefined4 unaff_retaddr;
  
  piVar2 = param_1;
  uVar3 = (**(code **)*param_1)();
  FUN_100d5990(&param_1,uVar3);
  psVar4 = (short *)(**(code **)(*piVar2 + 0x1c))();
  if (*psVar4 == -1) {
    (**(code **)(*(int *)PTR_DAT_10503be8 + 0x10))(piVar2,param_2,param_3,param_4);
    return;
  }
  iVar1 = *(int *)PTR_DAT_10503be8;
  puVar5 = (undefined2 *)(**(code **)(*piVar2 + 0x1c))();
  (**(code **)(iVar1 + 100))(*puVar5,param_2);
  iVar1 = *(int *)PTR_DAT_10503be8;
  puVar5 = (undefined2 *)(**(code **)(*piVar2 + 0x1c))();
  (**(code **)(iVar1 + 0xc))(*puVar5,param_1);
  iVar1 = *(int *)PTR_DAT_10503be8;
  puVar5 = (undefined2 *)(**(code **)(*piVar2 + 0x1c))();
  (**(code **)(iVar1 + 0x70))(*puVar5,unaff_retaddr);
  iVar1 = *(int *)PTR_DAT_10503be8;
  puVar5 = (undefined2 *)(**(code **)(*piVar2 + 0x1c))();
  (**(code **)(iVar1 + 0x30))(*puVar5);
  return;
}



void FUN_10277e80(int *param_1)

{
  short *psVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  psVar1 = (short *)(**(code **)(*param_1 + 0x1c))();
  if (*psVar1 != -1) {
    (**(code **)(*(int *)PTR_DAT_10503be8 + 4))(*psVar1);
  }
  piVar2 = (int *)(**(code **)*param_1)();
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))();
  FUN_100d5a50(*puVar3);
  return;
}



void FUN_10277ed0(int *param_1)

{
  int iVar1;
  short *psVar2;
  undefined2 *puVar3;
  
  psVar2 = (short *)(**(code **)(*param_1 + 0x1c))();
  if (*psVar2 != -1) {
    iVar1 = *(int *)PTR_DAT_10503be8;
    puVar3 = (undefined2 *)(**(code **)(*param_1 + 0x1c))();
    (**(code **)(iVar1 + 0x30))(*puVar3);
  }
  return;
}



undefined4
FUN_10277f40(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,byte *param_5,
            float param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [3];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  bool bStack_7;
  
  piVar1 = param_1;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
  uStack_58 = *puVar4;
  uStack_54 = puVar4[1];
  uStack_50 = puVar4[2];
  puVar4 = (undefined4 *)(**(code **)(*piVar1 + 8))();
  uStack_4c = *puVar4;
  uStack_48 = puVar4[1];
  auStack_44[0] = puVar4[2];
  iVar6 = *DAT_1054ca28;
  uVar5 = (**(code **)(*piVar1 + 0x20))();
  iVar6 = (**(code **)(iVar6 + 0x28))(uVar5);
  if (iVar6 == 0) {
    return 0;
  }
  uVar5 = FUN_10162440(auStack_5c,&uStack_50,auStack_2c,auStack_38,auStack_44);
  FUN_100969e0(uVar5);
  pbVar3 = param_5;
  uVar7 = (uint)param_5[2];
  uVar8 = (uint)*param_5;
  param_5 = (byte *)(uint)param_5[1];
  fVar9 = (float10)(**(code **)(*DAT_1054ca18 + 0x14))();
  iVar2 = param_3;
  if ((param_3 != 0) && ((param_3 == 3 || (param_3 == 9)))) {
    uStack_8 = 1;
    if (param_6 == 0.0) {
      fStack_14 = 2.0;
    }
    else {
      fStack_14 = param_6;
    }
    bStack_7 = param_6 != 0.0;
    uStack_18 = uStack_54;
    uStack_1c = uStack_58;
    uStack_10 = 0x3f800000;
    uStack_c = 0x3d800000;
    fVar10 = (float10)FUN_100967b0(auStack_20,param_7,param_3,param_4,pbVar3[3],&param_1);
    if (fVar10 * (float10)(float)fVar9 <= (float10)0) {
      return 0;
    }
    uVar8 = FUN_10362b70();
    param_5 = (byte *)FUN_10362b70();
    uVar7 = FUN_10362b70();
    (**(code **)(*DAT_1054ca18 + 0x10))((float)extraout_ST0);
  }
  FUN_10096e90(piVar1 + -1,iVar6,auStack_5c,param_1,param_2,iVar2,uVar8,param_5,uVar7,pbVar3[3],
               auStack_2c,auStack_38,auStack_44,0x3f800000);
  if ((iVar2 == 3) || (iVar2 == 9)) {
    (**(code **)(*DAT_1054ca18 + 0x10))((float)fVar9);
  }
  return 1;
}



undefined4 FUN_10278270(undefined4 *param_1,float *param_2)

{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 *unaff_retaddr;
  undefined1 local_c [12];
  
  piVar2 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x244))(local_c);
  *unaff_retaddr = *puVar3;
  unaff_retaddr[1] = puVar3[1];
  pcVar1 = *(code **)(*piVar2 + 0x248);
  unaff_retaddr[2] = puVar3[2];
  puVar3 = (undefined4 *)(*pcVar1)();
  *param_1 = *puVar3;
  param_1[1] = puVar3[1];
  pcVar1 = *(code **)(*piVar2 + 0x464);
  param_1[2] = puVar3[2];
  fVar4 = (float10)(*pcVar1)();
  *param_2 = (float)fVar4;
  return 1;
}



undefined2 * __thiscall FUN_10278320(int param_1,ushort param_2)

{
  if ((DAT_105c0498 & 1) == 0) {
    DAT_105c0498 = DAT_105c0498 | 1;
    DAT_105c0490 = 0xffff;
    DAT_105c0492 = 0xffff;
    DAT_105c0494 = 0xffff;
    DAT_105c0496 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105c0490;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



ushort * __thiscall
FUN_102783c0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_105c0498 & 1) == 0) {
        DAT_105c0498 = DAT_105c0498 | 1;
        DAT_105c0490 = 0xffff;
        DAT_105c0492 = 0xffff;
        DAT_105c0494 = 0xffff;
        DAT_105c0496 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105c0490;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105c0498 & 1) == 0) {
        DAT_105c0498 = DAT_105c0498 | 1;
        DAT_105c0490 = 0xffff;
        DAT_105c0492 = 0xffff;
        DAT_105c0494 = 0xffff;
        DAT_105c0496 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105c0490;
        uVar1 = DAT_105c0490;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __fastcall FUN_102784d0(int param_1)

{
  ushort *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ushort *puVar4;
  int iVar5;
  ushort local_2;
  
  uVar3 = *(ushort *)(param_1 + 0x14);
  if (uVar3 == 0xffff) {
    puVar1 = (ushort *)(param_1 + 0x16);
    iVar5 = *(int *)(param_1 + 8);
    if ((int)(uint)*(ushort *)(param_1 + 0x16) < iVar5) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar5) {
        uVar3 = *puVar1 + 1;
      }
      else {
        uVar3 = 0xffff;
      }
    }
    else {
      iVar5 = *(int *)(param_1 + 8);
      uVar3 = (0 < iVar5) - 1;
    }
    if (iVar5 <= (int)(uint)uVar3) {
      FUN_100acb20(1);
      iVar5 = *(int *)(param_1 + 8);
      if ((int)(uint)*puVar1 < iVar5) {
        puVar4 = (ushort *)FUN_101b2c00(&local_2,puVar1);
      }
      else {
        iVar5 = *(int *)(param_1 + 8);
        puVar4 = &local_2;
      }
      uVar3 = *puVar4;
      if (iVar5 <= (int)(uint)uVar3) {
        Error("CUtlRBTree overflow!\n");
      }
    }
    *puVar1 = uVar3;
  }
  else {
    *(undefined2 *)(param_1 + 0x14) =
         *(undefined2 *)((uint)uVar3 * 0x10 + 2 + *(int *)(param_1 + 4));
  }
  puVar2 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return;
}



void __thiscall FUN_10278610(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10278320(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10278320(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10278320(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10278320(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10278320(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10278320(param_2);
    psVar4 = (short *)FUN_10278320(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10278320(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10278320(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



undefined4 * __thiscall FUN_10278700(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  
  *param_1 = param_2;
  param_1[1] = 0xffffffff;
  if (param_3 == (int *)0x0) {
    param_1[1] = 0xffffffff;
    return param_1;
  }
  puVar3 = (uint *)(**(code **)(*param_3 + 8))();
  uVar2 = *puVar3;
  param_1[1] = uVar2;
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    uRam00000158 = *param_1;
    return param_1;
  }
  *(undefined4 *)(*piVar1 + 0x158) = *param_1;
  return param_1;
}



ushort __thiscall FUN_10278780(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_105c0498 & 1) == 0) {
        DAT_105c0498 = DAT_105c0498 | 1;
        DAT_105c0490 = 0xffff;
        DAT_105c0492 = 0xffff;
        DAT_105c0494 = 0xffff;
        DAT_105c0496 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_105c0490;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_105c0498 & 1) == 0) {
        DAT_105c0498 = DAT_105c0498 | 1;
        DAT_105c0490 = 0xffff;
        DAT_105c0492 = 0xffff;
        DAT_105c0494 = 0xffff;
        DAT_105c0496 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_105c0490;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10278880(int param_1)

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
         (puVar3 = (ushort *)FUN_10278320(uVar2), *puVar3 != uVar2)) {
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



void __thiscall FUN_10278950(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10278320(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10278320(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10278320(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10278320(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10278320(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10278320(param_2);
    iVar3 = FUN_10278320(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10278320(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10278320(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void __thiscall FUN_10278a50(int param_1,uint param_2)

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
      if ((DAT_105c0498 & 1) == 0) {
        DAT_105c0498 = DAT_105c0498 | 1;
        DAT_105c0490 = 0xffff;
        DAT_105c0492 = 0xffff;
        DAT_105c0494 = 0xffff;
        DAT_105c0496 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_105c0490;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105c0498 & 1) == 0) {
        DAT_105c0498 = DAT_105c0498 | 1;
        DAT_105c0490 = 0xffff;
        DAT_105c0492 = 0xffff;
        DAT_105c0494 = 0xffff;
        DAT_105c0496 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_105c0490;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105c0498 & 1) == 0) {
        DAT_105c0498 = DAT_105c0498 | 1;
        DAT_105c0490 = 0xffff;
        DAT_105c0492 = 0xffff;
        DAT_105c0494 = 0xffff;
        DAT_105c0496 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_105c0490;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_105c0498 & 1) == 0) {
        DAT_105c0498 = DAT_105c0498 | 1;
        DAT_105c0490 = 0xffff;
        DAT_105c0492 = 0xffff;
        DAT_105c0494 = 0xffff;
        DAT_105c0496 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105c0490;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_105c0498 & 1) == 0) {
        DAT_105c0498 = DAT_105c0498 | 1;
        DAT_105c0490 = 0xffff;
        DAT_105c0492 = 0xffff;
        DAT_105c0494 = 0xffff;
        DAT_105c0496 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105c0490;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105c0498 & 1) == 0) {
        DAT_105c0498 = DAT_105c0498 | 1;
        DAT_105c0490 = 0xffff;
        DAT_105c0492 = 0xffff;
        DAT_105c0494 = 0xffff;
        DAT_105c0496 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_105c0490;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_105c0498 & 1) == 0) {
          DAT_105c0498 = DAT_105c0498 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105c0490;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_105c0498 & 1) == 0) {
          DAT_105c0498 = DAT_105c0498 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105c0490;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_10278e70:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_105c0498 & 1) == 0) {
            DAT_105c0498 = DAT_105c0498 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_105c0490;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_105c0498 & 1) == 0) {
            DAT_105c0498 = DAT_105c0498 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_105c0490;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10278610(uVar8);
            if ((DAT_105c0498 & 1) == 0) {
              DAT_105c0498 = DAT_105c0498 | 1;
              DAT_105c0490 = 0xffff;
              DAT_105c0492 = 0xffff;
              DAT_105c0494 = 0xffff;
              DAT_105c0496 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105c0490;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_105c0498 & 1) == 0) {
              DAT_105c0498 = DAT_105c0498 | 1;
              DAT_105c0490 = 0xffff;
              DAT_105c0492 = 0xffff;
              DAT_105c0494 = 0xffff;
              DAT_105c0496 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105c0490;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10278950(uVar6);
        }
      }
      else {
        if ((DAT_105c0498 & 1) == 0) {
          DAT_105c0498 = DAT_105c0498 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_105c0490;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_105c0498 & 1) == 0) {
          DAT_105c0498 = DAT_105c0498 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105c0490;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_10278e70;
        if ((DAT_105c0498 & 1) == 0) {
          DAT_105c0498 = DAT_105c0498 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_105c0490;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_105c0498 & 1) == 0) {
          DAT_105c0498 = DAT_105c0498 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_105c0490;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10278950(uVar8);
          if ((DAT_105c0498 & 1) == 0) {
            DAT_105c0498 = DAT_105c0498 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105c0490;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_105c0498 & 1) == 0) {
            DAT_105c0498 = DAT_105c0498 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105c0490;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10278610(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_10279030(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  local_4 = 0xffffffff;
  uVar2 = FUN_10278780(&local_8);
  if (((((uVar2 & 0xffff) != 0xffff) &&
       (iVar3 = (uVar2 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0xc), iVar3 != 0)) &&
      (uVar2 = *(uint *)(iVar3 + 4), uVar2 != 0xffffffff)) &&
     (((piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0 &&
       (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)))) {
    iVar3 = (**(code **)(*(int *)(*piVar1 + 8) + 0x24))();
    if (iVar3 != 0) {
      FUN_1004d050(param_3);
    }
  }
  return;
}



uint __thiscall FUN_10279180(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  local_4 = 0xffffffff;
  uVar2 = FUN_10278780(&local_8);
  if ((uVar2 & 0xffff) == 0xffff) {
    return uVar2 & 0xff00;
  }
  iVar3 = (uVar2 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0xc);
  uVar2 = *(uint *)(iVar3 + 4);
  if (uVar2 != 0xffffffff) {
    piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
    if (((piVar1 != (int *)0x0) && (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
      uVar2 = *(uint *)(iVar3 + 4);
      if (((uVar2 == 0xffffffff) ||
          (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
         || (piVar1[1] != uVar2 >> 0xc)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *piVar1;
      }
      if (*(char *)(iVar3 + 0x160) != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



undefined4 __thiscall FUN_10279240(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  local_4 = 0xffffffff;
  uVar3 = FUN_10278780(&local_8);
  if ((uVar3 & 0xffff) != 0xffff) {
    iVar1 = (uVar3 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0xc);
    uVar3 = *(uint *)(iVar1 + 4);
    if (uVar3 != 0xffffffff) {
      piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4);
      if (((piVar2 != (int *)0x0) && (piVar2[1] == uVar3 >> 0xc)) && (*piVar2 != 0)) {
        uVar3 = *(uint *)(iVar1 + 4);
        if (((uVar3 == 0xffffffff) ||
            (PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4 == (undefined *)0x0)) ||
           (*(uint *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4 + 4) != uVar3 >> 0xc)) {
          uVar4 = FUN_10046ad0();
          return uVar4;
        }
        uVar4 = FUN_10046ad0();
        return uVar4;
      }
    }
  }
  return 0;
}



undefined4 __thiscall FUN_102792f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  local_4 = 0xffffffff;
  uVar3 = FUN_10278780(&local_8);
  if ((uVar3 & 0xffff) != 0xffff) {
    iVar1 = (uVar3 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0xc);
    uVar3 = *(uint *)(iVar1 + 4);
    if (uVar3 != 0xffffffff) {
      piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4);
      if (((piVar2 != (int *)0x0) && (piVar2[1] == uVar3 >> 0xc)) && (*piVar2 != 0)) {
        uVar3 = *(uint *)(iVar1 + 4);
        if (((uVar3 == 0xffffffff) ||
            (PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4 == (undefined *)0x0)) ||
           (*(uint *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4 + 4) != uVar3 >> 0xc)) {
          uVar4 = FUN_102b4420();
          return uVar4;
        }
        uVar4 = FUN_102b4420();
        return uVar4;
      }
    }
  }
  return 0;
}



undefined4 __thiscall FUN_102793a0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  local_4 = 0xffffffff;
  uVar3 = FUN_10278780(&local_8);
  if ((uVar3 & 0xffff) != 0xffff) {
    iVar1 = (uVar3 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0xc);
    uVar3 = *(uint *)(iVar1 + 4);
    if (uVar3 != 0xffffffff) {
      piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4);
      if (((piVar2 != (int *)0x0) && (piVar2[1] == uVar3 >> 0xc)) && (*piVar2 != 0)) {
        uVar3 = *(uint *)(iVar1 + 4);
        if (((uVar3 == 0xffffffff) ||
            (PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4 == (undefined *)0x0)) ||
           (*(uint *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4 + 4) != uVar3 >> 0xc)) {
          uVar4 = FUN_10047280();
          return uVar4;
        }
        uVar4 = FUN_10047280();
        return uVar4;
      }
    }
  }
  return 0;
}



bool FUN_10279450(undefined4 param_1)

{
  short sVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_1;
  local_4 = 0xffffffff;
  sVar1 = FUN_10278780(&local_8);
  return sVar1 != -1;
}



undefined4 * __thiscall FUN_10279480(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_3;
  local_4 = 0xffffffff;
  uVar4 = FUN_10278780(&local_8);
  uVar2 = DAT_105ebd10;
  if ((uVar4 & 0xffff) == 0xffff) {
    *param_2 = DAT_105ebd0c;
    uVar3 = DAT_105ebd14;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    return param_2;
  }
  iVar1 = (uVar4 & 0xffff) * 0x10 + 8 + *(int *)(param_1 + 0xc);
  uVar4 = *(uint *)(iVar1 + 4);
  if (uVar4 != 0xffffffff) {
    piVar6 = (int *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4);
    if (((piVar6 != (int *)0x0) && (piVar6[1] == uVar4 >> 0xc)) && (*piVar6 != 0)) {
      uVar4 = *(uint *)(iVar1 + 4);
      if (((uVar4 == 0xffffffff) ||
          (puVar5 = (undefined4 *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4),
          puVar5 == (undefined4 *)0x0)) || (puVar5[1] != uVar4 >> 0xc)) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)*puVar5;
      }
      puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0x2c))();
      *param_2 = *puVar5;
      uVar2 = puVar5[2];
      param_2[1] = puVar5[1];
      param_2[2] = uVar2;
      return param_2;
    }
  }
  *param_2 = DAT_105ebd0c;
  uVar3 = DAT_105ebd14;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  return param_2;
}



void __thiscall FUN_102796e0(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_10278a50(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_10278a50(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_10278a50(param_2);
  return;
}



void __thiscall FUN_10279750(int param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 *puVar4;
  short *psVar5;
  ushort *puVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  
  if ((short)param_2 != *(short *)(param_1 + 0x10)) {
    uVar3 = DAT_105c0498;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105c0490 = 0xffff;
        DAT_105c0492 = 0xffff;
        DAT_105c0494 = 0xffff;
        DAT_105c0496 = 1;
        DAT_105c0498 = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_105c0490;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105c0490 = 0xffff;
        DAT_105c0492 = 0xffff;
        DAT_105c0494 = 0xffff;
        DAT_105c0496 = 1;
        DAT_105c0498 = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_105c0490;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105c0490 = 0xffff;
        DAT_105c0492 = 0xffff;
        DAT_105c0494 = 0xffff;
        DAT_105c0496 = 1;
        DAT_105c0498 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_105c0490;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
          DAT_105c0498 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_105c0490;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
          DAT_105c0498 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105c0490;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10278610(uVar10);
          if ((DAT_105c0498 & 1) == 0) {
            DAT_105c0498 = DAT_105c0498 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_105c0490;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_105c0498 & 1) == 0) {
            DAT_105c0498 = DAT_105c0498 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_105c0490;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_105c0498;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
          DAT_105c0498 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_105c0490;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
          DAT_105c0498 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_105c0490;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
            DAT_105c0498 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_105c0490;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
            DAT_105c0498 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_105c0490;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_10279a9d;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_105c0498;
          }
        }
        else {
LAB_10279a9d:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
            DAT_105c0498 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_105c0490;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
            DAT_105c0498 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_105c0490;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_105c0498 = uVar3 | 1;
              DAT_105c0490 = 0xffff;
              DAT_105c0492 = 0xffff;
              DAT_105c0494 = 0xffff;
              DAT_105c0496 = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_105c0490;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_10278950(uVar9);
            if ((DAT_105c0498 & 1) == 0) {
              DAT_105c0498 = DAT_105c0498 | 1;
              DAT_105c0490 = 0xffff;
              DAT_105c0492 = 0xffff;
              DAT_105c0494 = 0xffff;
              DAT_105c0496 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_105c0490;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_105c0498 & 1) == 0) {
              DAT_105c0498 = DAT_105c0498 | 1;
              DAT_105c0490 = 0xffff;
              DAT_105c0492 = 0xffff;
              DAT_105c0494 = 0xffff;
              DAT_105c0496 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_105c0490;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_105c0498;
          }
          if ((uVar3 & 1) == 0) {
            DAT_105c0498 = uVar3 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_105c0490;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_105c0498 & 1) == 0) {
            DAT_105c0498 = DAT_105c0498 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_105c0490;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_10278610(uVar10);
LAB_1027a14d:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_105c0498;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
          DAT_105c0498 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_105c0490;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
          DAT_105c0498 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105c0490;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10278950(uVar10);
          if ((DAT_105c0498 & 1) == 0) {
            DAT_105c0498 = DAT_105c0498 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_105c0490;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_105c0498 & 1) == 0) {
            DAT_105c0498 = DAT_105c0498 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_105c0490;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_105c0498;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
          DAT_105c0498 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_105c0490;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
          DAT_105c0498 = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_105c0490;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_10279f29:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
            DAT_105c0498 = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_105c0490;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
            DAT_105c0498 = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_105c0490;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_105c0498 = uVar3 | 1;
              DAT_105c0490 = 0xffff;
              DAT_105c0492 = 0xffff;
              DAT_105c0494 = 0xffff;
              DAT_105c0496 = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_105c0490;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_10278610(uVar9);
            if ((DAT_105c0498 & 1) == 0) {
              DAT_105c0498 = DAT_105c0498 | 1;
              DAT_105c0490 = 0xffff;
              DAT_105c0492 = 0xffff;
              DAT_105c0494 = 0xffff;
              DAT_105c0496 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_105c0490;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_105c0498 & 1) == 0) {
              DAT_105c0498 = DAT_105c0498 | 1;
              DAT_105c0490 = 0xffff;
              DAT_105c0492 = 0xffff;
              DAT_105c0494 = 0xffff;
              DAT_105c0496 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_105c0490;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_105c0498;
          }
          if ((uVar3 & 1) == 0) {
            DAT_105c0498 = uVar3 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_105c0490;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_105c0498 & 1) == 0) {
            DAT_105c0498 = DAT_105c0498 | 1;
            DAT_105c0490 = 0xffff;
            DAT_105c0492 = 0xffff;
            DAT_105c0494 = 0xffff;
            DAT_105c0496 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_105c0490;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_10278950(uVar10);
          goto LAB_1027a14d;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
          DAT_105c0498 = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_105c0490;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105c0490 = 0xffff;
          DAT_105c0492 = 0xffff;
          DAT_105c0494 = 0xffff;
          DAT_105c0496 = 1;
          DAT_105c0498 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_105c0490;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_10279f29;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_105c0498;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __fastcall FUN_1027a190(int param_1)

{
  FUN_10278880();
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



void __thiscall FUN_1027a1f0(int param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  ushort *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  
  uVar3 = param_2;
  sVar9 = (short)param_2;
  if (sVar9 == -1) {
    return;
  }
  psVar4 = (short *)FUN_10278320(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_10278320(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_10278320(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_105c0498;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_105c0490 = 0xffff;
        DAT_105c0492 = 0xffff;
        DAT_105c0494 = 0xffff;
        DAT_105c0496 = 1;
        DAT_105c0498 = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_105c0490;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_105c0490 = 0xffff;
        DAT_105c0492 = 0xffff;
        DAT_105c0494 = 0xffff;
        DAT_105c0496 = 1;
        DAT_105c0498 = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_105c0490;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_10278320(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_10278320(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_10278320(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_10278320(uVar12);
    *(undefined2 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_10278320(uVar12);
    psVar4 = (short *)FUN_10278320(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_10278320(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_10278320(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_10278320(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_10278320(uVar3);
    iVar10 = uVar12 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_10278320(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_10278320(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_10278320(uVar3);
      psVar4 = (short *)FUN_10278320(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_10278320(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_10278320(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_10278320(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_10278320(uVar12);
      *(short *)((uint)*puVar6 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_10278320(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_10278320(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_10278320(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_10279750(param_2);
  }
  return;
}



undefined4 * __fastcall FUN_1027a4c0(undefined4 *param_1)

{
  param_1[1] = &PTR_FUN_1046aafc;
  *param_1 = &PTR_FUN_1046ab44;
  param_1[1] = &PTR_LAB_1046ab38;
  param_1[2] = &LAB_103231a0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 6) = 0xffff;
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1e) = 0xffff;
  param_1[8] = param_1[3];
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  FUN_100ae410(param_1 + 1);
  return param_1;
}



undefined4 * __thiscall FUN_1027a530(undefined4 *param_1,byte param_2)

{
  FUN_100918b0();
  FUN_1027a190();
  *param_1 = &PTR_LAB_103ea0f8;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_1027a560(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_102783c0(param_2,&local_4,&param_2);
  uVar3 = FUN_102784d0();
  FUN_102796e0((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void __thiscall FUN_1027a5d0(int param_1,uint param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = (short)param_2;
  if (sVar2 != -1) {
    FUN_1027a1f0(param_2);
    iVar1 = (param_2 & 0xffff) * 0x10;
    *(short *)(iVar1 + *(int *)(param_1 + 4)) = sVar2;
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar1) = *(undefined2 *)(param_1 + 0x14);
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
    *(short *)(param_1 + 0x14) = sVar2;
  }
  return;
