  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *param_1 = 0xffffffff;
  param_1[1] = 0;
  return;
}



void FUN_101c1710(void)

{
  if (DAT_105a1f2c != (int *)0x0) {
    (**(code **)(*DAT_105a1f2c + 0x34))();
    DAT_105a1f2c = (int *)0x0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101c1730(void)

{
  if (DAT_105a1f2c != (int *)0x0) {
    (**(code **)(*DAT_105a1f2c + 0x34))();
    DAT_105a1f2c = (int *)0x0;
  }
  _DAT_105a1f28 = 0;
  if (DAT_105c5e94 != (int *)0x0) {
    DAT_105a1f2c = (int *)(**(code **)(*DAT_105c5e94 + 0x118))
                                    ("particle/screenspace_fog","ClientEffect textures",1,0);
    if (DAT_105a1f2c != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x101c1785. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*DAT_105a1f2c + 0x30))();
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101c1790(void)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puStack_c8;
  undefined4 *puStack_bc;
  
  if (((_DAT_105a1f28 != 0.0) && (DAT_105a1f2c != 0)) && (DAT_105c5e94 != (int *)0x0)) {
    DAT_105a1f30 = 0.3;
    DAT_105a1f34 = 0.3;
    DAT_105a1f38 = 0.3;
    piVar1 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
    (**(code **)(*piVar1 + 0x50))(1);
    (**(code **)(*piVar1 + 0x7c))();
    (**(code **)(*piVar1 + 0x80))
              (0,0,0x3ff0000000000000,0x3ff0000000000000,0xc0f869f000000000,0x40f869f000000000);
    (**(code **)(*piVar1 + 0x50))(0);
    (**(code **)(*piVar1 + 0x7c))();
    (**(code **)(*piVar1 + 0x50))(10);
    (**(code **)(*piVar1 + 0x7c))();
    piVar2 = (int *)(**(code **)(*piVar1 + 0xe0))(0,0,0,DAT_105a1f2c);
    FUN_100222d0();
    fVar6 = 0.0;
    if (DAT_105a1f30 <= 0.0) {
      fVar3 = fVar6;
    }
    else {
      fVar3 = DAT_105a1f30;
      if (1.0 <= DAT_105a1f30) {
        fVar3 = 1.0;
      }
    }
    if (DAT_105a1f34 <= 0.0) {
      fVar4 = fVar6;
    }
    else {
      fVar4 = DAT_105a1f34;
      if (1.0 <= DAT_105a1f34) {
        fVar4 = 1.0;
      }
    }
    if (DAT_105a1f38 <= 0.0) {
      fVar5 = fVar6;
    }
    else {
      fVar5 = DAT_105a1f38;
      if (1.0 <= DAT_105a1f38) {
        fVar5 = 1.0;
      }
    }
    if ((0.0 < _DAT_105a1f28) && (fVar6 = 1.0, _DAT_105a1f28 < 1.0)) {
      fVar6 = _DAT_105a1f28;
    }
    FUN_10022850(piVar2,7,1);
    *puStack_c8 = 0;
    puStack_c8[1] = 0;
    puStack_c8[2] = _DAT_105124bc;
    FUN_10076ff0(fVar3,fVar4,fVar5,fVar6);
    *puStack_bc = 0;
    puStack_bc[1] = 0;
    FUN_100227d0();
    *puStack_c8 = 0;
    puStack_c8[1] = 0x3f800000;
    puStack_c8[2] = _DAT_105124bc;
    FUN_10076ff0(fVar3,fVar4,fVar5,fVar6);
    *puStack_bc = 0;
    puStack_bc[1] = 0;
    FUN_100227d0();
    *puStack_c8 = 0x3f800000;
    puStack_c8[1] = 0x3f800000;
    puStack_c8[2] = _DAT_105124bc;
    FUN_10076ff0(fVar3,fVar4,fVar5,fVar6);
    *puStack_bc = 0;
    puStack_bc[1] = 0;
    FUN_100227d0();
    *puStack_c8 = 0x3f800000;
    puStack_c8[1] = 0;
    puStack_c8[2] = _DAT_105124bc;
    FUN_10076ff0(fVar3,fVar4,fVar5,fVar6);
    *puStack_bc = 0;
    puStack_bc[1] = 0;
    FUN_100227d0();
    FUN_100224c0(0,0);
    (**(code **)(*piVar2 + 0x30))(0xffffffff,0);
    FUN_10022270();
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  return;
}



undefined4 * __fastcall FUN_101c1b30(undefined4 *param_1)

{
  FUN_100531c0();
  *param_1 = &PTR_FUN_1041947c;
  param_1[1] = &PTR_FUN_104193cc;
  param_1[2] = &PTR_LAB_10419394;
  param_1[3] = &PTR_LAB_1041937c;
  param_1[0x176] = &PTR_FUN_10419374;
  return param_1;
}



void __fastcall FUN_101c1b70(undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)*param_1;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_10046ec0(pcVar1);
    *param_1 = 0;
  }
  pcVar1 = (char *)param_1[1];
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_10046ec0(pcVar1);
    param_1[1] = 0;
  }
  pcVar1 = (char *)param_1[2];
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_10046ec0(pcVar1);
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    FUN_102df1f0();
    param_1[3] = 0;
  }
  return;
}



void __thiscall FUN_101c1bf0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_10292690(param_2);
  iVar1 = FUN_102dea20(&DAT_103f3634,0x36);
  param_1[0x60] = iVar1;
  iVar1 = FUN_102dea20("start_framed",0);
  *(bool *)(param_1 + 0x62) = iVar1 != 0;
  iVar1 = FUN_102dea20("allow_offscreen",0);
  *(bool *)(param_1 + 0x6d) = iVar1 != 0;
  iVar1 = FUN_102dde40();
  while (iVar1 != 0) {
    uVar2 = FUN_102ddbb0("model");
    iVar3 = FUN_102da170(uVar2);
    if (iVar3 == 0) {
      (**(code **)(*param_1 + 0x3a8))(iVar1);
    }
    iVar1 = FUN_102dde50();
  }
  return;
}



void __thiscall FUN_101c1c90(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_2 + 4))();
  iVar2 = FUN_102da0e0(uVar1,"game_newmap");
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x40) = 1;
  }
  return;
}



undefined4 __fastcall FUN_101c1cc0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x18c) == 0) {
    return 0;
  }
  cVar1 = FUN_1001d4c0();
  if ((cVar1 != '\0') && (iVar2 = *(int *)(*(int *)(param_1 + 0x18c) + 4), iVar2 != 0)) {
    iVar2 = FUN_102da090(iVar2);
    if (0 < iVar2) {
      iVar2 = (**(code **)(*DAT_1054ca0c + 0x34))(*(undefined4 *)(*(int *)(param_1 + 0x18c) + 4),0);
      if (iVar2 != 0) {
        return *(undefined4 *)(*(int *)(param_1 + 0x18c) + 4);
      }
    }
  }
  return **(undefined4 **)(param_1 + 0x18c);
}



void FUN_101c1d30(void)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*DAT_105c5ea4 + 0xbc))();
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*DAT_105c5e94 + 0x130))("editor/cubemap",0,1,0);
    FUN_102d79c0(uVar2);
    return;
  }
  uVar2 = (**(code **)(*DAT_105c5e94 + 0x130))("editor/cubemap.hdr",0,1,0);
  FUN_102d79c0(uVar2);
  return;
}



void __fastcall FUN_101c1d90(int *param_1)

{
  int iVar1;
  
  if ((char)param_1[0x6b] != '\0') {
    FUN_101c1d30();
    (**(code **)(*param_1 + 0x3ac))();
    iVar1 = FUN_102da090(*(undefined4 *)(param_1[99] + 0xc));
    if (0 < iVar1) {
      (**(code **)(*param_1 + 0x3b0))();
    }
    *(undefined1 *)(param_1 + 0x6b) = 0;
  }
  return;
}



void __thiscall
FUN_101c1de0(undefined4 *param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6)

{
  float fVar1;
  undefined1 auVar2 [16];
  float local_20;
  
  *param_1 = 3;
  param_1[1] = *param_3;
  param_1[2] = param_3[1];
  param_1[3] = param_3[2];
  param_1[4] = *param_2;
  param_1[5] = param_2[1];
  param_1[6] = param_2[2];
  param_1[7] = *param_4;
  param_1[8] = param_4[1];
  param_1[9] = param_4[2];
  param_1[7] = (float)param_1[7] - *param_2;
  param_1[8] = (float)param_1[8] - param_2[1];
  param_1[9] = (float)param_1[9] - param_2[2];
  fVar1 = (float)param_1[7] * (float)param_1[7] + (float)param_1[8] * (float)param_1[8] +
          (float)param_1[9] * (float)param_1[9] + 1.1920929e-07;
  auVar2 = rsqrtss(ZEXT416((uint)fVar1),ZEXT416((uint)fVar1));
  local_20 = auVar2._0_4_;
  fVar1 = local_20 * 0.5 * (3.0 - local_20 * fVar1 * local_20);
  param_1[7] = (float)param_1[7] * fVar1;
  param_1[8] = (float)param_1[8] * fVar1;
  param_1[9] = fVar1 * (float)param_1[9];
  param_1[0xb] = 0x40a00000;
  param_1[0xf] = param_5;
  param_1[0x10] = param_6;
  param_1[10] = 0;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_1034ff40();
  return;
}



void __thiscall FUN_101c1ee0(int param_1,undefined4 param_2)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float afStack_160 [4];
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
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float local_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float local_f4;
  float fStack_f0;
  float fStack_ec;
  int iStack_e8;
  float fStack_e4;
  float fStack_e0;
  int iStack_dc;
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
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float afStack_6c [2];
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
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  (**(code **)(*DAT_1054ca28 + 0x1c))(param_2,&local_10c,&local_f4);
  local_f4 = (fStack_118 + fStack_100) * 0.5;
  fStack_108 = (fStack_114 + fStack_fc) * 0.5;
  fStack_104 = (fStack_110 + fStack_f8) * 0.5;
  fStack_118 = fStack_118 - local_f4;
  fStack_114 = fStack_114 - fStack_108;
  fStack_110 = fStack_110 - fStack_104;
  fStack_100 = fStack_100 - local_f4;
  fStack_fc = fStack_fc - fStack_108;
  fStack_f8 = fStack_f8 - fStack_104;
  local_f4 = -local_f4;
  iVar2 = *(int *)(param_1 + 0x18c);
  fStack_f0 = -fStack_108;
  fStack_ec = -fStack_104;
  uStack_74 = *(undefined4 *)(iVar2 + 0x14);
  uStack_70 = *(undefined4 *)(iVar2 + 0x18);
  uStack_78 = *(undefined4 *)(iVar2 + 0x10);
  fStack_d8 = fStack_100;
  fStack_d4 = fStack_fc;
  fStack_d0 = fStack_f8;
  fStack_cc = fStack_118;
  fStack_c8 = fStack_fc;
  fStack_c4 = fStack_f8;
  fStack_c0 = fStack_100;
  fStack_bc = fStack_114;
  fStack_b8 = fStack_f8;
  fStack_b4 = fStack_118;
  fStack_b0 = fStack_114;
  fStack_ac = fStack_f8;
  fStack_a8 = fStack_100;
  fStack_a4 = fStack_fc;
  fStack_a0 = fStack_110;
  fStack_9c = fStack_118;
  fStack_98 = fStack_fc;
  fStack_94 = fStack_110;
  fStack_90 = fStack_100;
  fStack_8c = fStack_114;
  fStack_88 = fStack_110;
  fStack_84 = fStack_118;
  fStack_80 = fStack_114;
  fStack_7c = fStack_110;
  FUN_1034b000(&uStack_78,afStack_160 + -1);
  iVar2 = 0;
  do {
    FUN_1034a440((int)afStack_6c + iVar2 + -0x6c,afStack_160 + -1,(int)afStack_6c + iVar2);
    iVar2 = iVar2 + 0xc;
  } while (iVar2 < 0x60);
  local_10c = -local_f4;
  fStack_108 = -fStack_f0;
  fStack_104 = -fStack_ec;
  FUN_1034a440(&local_10c,afStack_160 + -1,&fStack_124);
  FUN_1027af50(&iStack_dc,&iStack_e8);
  fStack_e0 = (float)iStack_dc;
  fStack_e4 = (float)iStack_e8;
  fVar3 = (float10)*(int *)(param_1 + 0x180) * (float10)0.5;
  fVar4 = (float10)fptan((float10)0.017453292 * fVar3);
  fVar10 = (float)fVar4;
  fVar3 = (float10)FUN_1034ce80((float)fVar3,fStack_e0 / fStack_e4);
  pfVar1 = afStack_6c;
  iVar2 = 2;
  fVar5 = (float10)fptan(fVar3 * (float10)0.017453292);
  fVar4 = (float10)0;
  fVar3 = (float10)1;
  fVar6 = fVar3 / fVar5;
  fVar9 = fVar3 / (float10)fVar10;
  do {
    fVar7 = ABS((float10)pfVar1[2] * fVar6 - (float10)*pfVar1);
    fVar8 = ABS((float10)pfVar1[1] * fVar9 - (float10)*pfVar1);
    if (fVar7 <= fVar8) {
      fVar7 = (float10)(float)fVar8;
    }
    if (fVar4 <= fVar7) {
      fVar4 = fVar7;
    }
    fVar7 = ABS((float10)pfVar1[5] * fVar6 - (float10)pfVar1[3]);
    fVar8 = ABS((float10)pfVar1[4] * fVar9 - (float10)pfVar1[3]);
    if (fVar7 <= fVar8) {
      fVar7 = (float10)(float)fVar8;
    }
    if (fVar4 <= fVar7) {
      fVar4 = fVar7;
    }
    fVar7 = ABS((float10)pfVar1[8] * fVar6 - (float10)pfVar1[6]);
    fVar8 = ABS((float10)pfVar1[7] * fVar9 - (float10)pfVar1[6]);
    if (fVar7 <= fVar8) {
      fVar7 = (float10)(float)fVar8;
    }
    if (fVar4 <= fVar7) {
      fVar4 = fVar7;
    }
    fVar7 = ABS((float10)pfVar1[0xb] * fVar6 - (float10)pfVar1[9]);
    fVar8 = ABS((float10)pfVar1[10] * fVar9 - (float10)pfVar1[9]);
    if (fVar7 <= fVar8) {
      fVar7 = (float10)(float)fVar8;
    }
    if (fVar4 <= fVar7) {
      fVar4 = fVar7;
    }
    pfVar1 = pfVar1 + 0xc;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = *(int *)(param_1 + 0x18c);
  fVar4 = fVar4 * (float10)1.1;
  fVar6 = (float10)*(float *)(iVar2 + 0x30) + (float10)fStack_124;
  fStack_124 = (float)fVar6;
  fStack_120 = *(float *)(iVar2 + 0x34) + fStack_120;
  fStack_11c = *(float *)(iVar2 + 0x38) + fStack_11c;
  *(float *)(iVar2 + 0x1c) = (float)(fVar4 - fVar6);
  *(float *)(*(int *)(param_1 + 0x18c) + 0x20) = -fStack_120;
  *(float *)(*(int *)(param_1 + 0x18c) + 0x24) = -fStack_11c;
  fVar9 = (float10)0.5;
  fVar8 = (float10)fStack_e0;
  fVar7 = (float10)fStack_e4;
  afStack_160[0] =
       (float)(((float10)fStack_64 / (((float10)afStack_6c[0] + fVar4) * fVar5) + fVar3) * fVar9 *
              fVar7);
  afStack_160[1] =
       (float)(((float10)(float)((float10)fStack_5c /
                                (((float10)fStack_60 + fVar4) * (float10)fVar10)) + fVar3) * fVar9 *
              fVar8);
  afStack_160[2] =
       (float)(((float10)fStack_58 / ((float10)(float)((float10)fStack_60 + fVar4) * fVar5) + fVar3)
               * fVar9 * fVar7);
  afStack_160[3] =
       (float)(((float10)(float)((float10)fStack_50 /
                                (((float10)fStack_54 + fVar4) * (float10)fVar10)) + fVar3) * fVar9 *
              fVar8);
  fStack_150 = (float)(((float10)fStack_4c / ((float10)(float)((float10)fStack_54 + fVar4) * fVar5)
                       + fVar3) * fVar9 * fVar7);
  fStack_14c = (float)(((float10)(float)((float10)fStack_44 /
                                        (((float10)fStack_48 + fVar4) * (float10)fVar10)) + fVar3) *
                       fVar9 * fVar8);
  fStack_148 = (float)(((float10)fStack_40 / ((float10)(float)((float10)fStack_48 + fVar4) * fVar5)
                       + fVar3) * fVar9 * fVar7);
  fStack_144 = (float)(((float10)(float)((float10)fStack_38 /
                                        (((float10)fStack_3c + fVar4) * (float10)fVar10)) + fVar3) *
                       fVar9 * fVar8);
  fStack_140 = (float)(((float10)fStack_34 / ((float10)(float)((float10)fStack_3c + fVar4) * fVar5)
                       + fVar3) * fVar9 * fVar7);
  fStack_13c = (float)(((float10)(float)((float10)fStack_2c /
                                        (((float10)fStack_30 + fVar4) * (float10)fVar10)) + fVar3) *
                       fVar9 * fVar8);
  fStack_138 = (float)(((float10)fStack_28 / ((float10)(float)((float10)fStack_30 + fVar4) * fVar5)
                       + fVar3) * fVar9 * fVar7);
  fStack_134 = (float)(((float10)(float)((float10)fStack_20 /
                                        (((float10)fStack_24 + fVar4) * (float10)fVar10)) + fVar3) *
                       fVar9 * fVar8);
  fStack_130 = (float)(((float10)fStack_1c / ((float10)(float)((float10)fStack_24 + fVar4) * fVar5)
                       + fVar3) * fVar9 * fVar7);
  iVar2 = 0;
  fStack_12c = (float)(((float10)fStack_14 / (((float10)fStack_18 + fVar4) * (float10)fVar10) +
                       fVar3) * fVar9 * fVar8);
  fStack_128 = (float)(((float10)fStack_10 / (((float10)fStack_18 + fVar4) * fVar5) + fVar3) * fVar9
                      * fVar7);
  fVar3 = (float10)99999.0;
  fVar5 = (float10)-99999.0;
  fVar6 = fVar5;
  fVar4 = fVar3;
  do {
    if ((float10)afStack_160[iVar2 * 2 + -1] <= fVar3) {
      fVar3 = (float10)afStack_160[iVar2 * 2 + -1];
    }
    if ((float10)afStack_160[iVar2 * 2] <= fVar4) {
      fVar4 = (float10)afStack_160[iVar2 * 2];
    }
    if (fVar5 <= (float10)afStack_160[iVar2 * 2 + -1]) {
      fVar5 = (float10)afStack_160[iVar2 * 2 + -1];
    }
    if (fVar6 <= (float10)afStack_160[iVar2 * 2]) {
      fVar6 = (float10)afStack_160[iVar2 * 2];
    }
    if ((float10)afStack_160[iVar2 * 2 + 1] <= fVar3) {
      fVar3 = (float10)afStack_160[iVar2 * 2 + 1];
    }
    if ((float10)afStack_160[iVar2 * 2 + 2] <= fVar4) {
      fVar4 = (float10)afStack_160[iVar2 * 2 + 2];
    }
    if (fVar5 <= (float10)afStack_160[iVar2 * 2 + 1]) {
      fVar5 = (float10)afStack_160[iVar2 * 2 + 1];
    }
    if (fVar6 <= (float10)afStack_160[iVar2 * 2 + 2]) {
      fVar6 = (float10)afStack_160[iVar2 * 2 + 2];
    }
    if ((float10)afStack_160[iVar2 * 2 + 3] <= fVar3) {
      fVar3 = (float10)afStack_160[iVar2 * 2 + 3];
    }
    if ((float10)afStack_160[iVar2 * 2 + 4] <= fVar4) {
      fVar4 = (float10)afStack_160[iVar2 * 2 + 4];
    }
    if (fVar5 <= (float10)afStack_160[iVar2 * 2 + 3]) {
      fVar5 = (float10)afStack_160[iVar2 * 2 + 3];
    }
    if (fVar6 <= (float10)afStack_160[iVar2 * 2 + 4]) {
      fVar6 = (float10)afStack_160[iVar2 * 2 + 4];
    }
    if ((float10)afStack_160[iVar2 * 2 + 5] <= fVar3) {
      fVar3 = (float10)afStack_160[iVar2 * 2 + 5];
    }
    if ((float10)afStack_160[iVar2 * 2 + 6] <= fVar4) {
      fVar4 = (float10)afStack_160[iVar2 * 2 + 6];
    }
    if (fVar5 <= (float10)afStack_160[iVar2 * 2 + 5]) {
      fVar5 = (float10)afStack_160[iVar2 * 2 + 5];
    }
    if (fVar6 <= (float10)afStack_160[iVar2 * 2 + 6]) {
      fVar6 = (float10)afStack_160[iVar2 * 2 + 6];
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 < 8);
  if (fVar3 <= fVar8) {
    if (fVar3 < (float10)0) {
      fVar3 = (float10)0;
    }
  }
  else {
    fVar3 = fVar8;
  }
  if (fVar4 <= fVar7) {
    if (fVar4 < (float10)0) {
      fVar4 = (float10)0;
    }
  }
  else {
    fVar4 = fVar7;
  }
  if (fVar5 <= fVar8) {
    if (fVar5 < (float10)0) {
      fVar5 = (float10)0;
    }
  }
  else {
    fVar5 = fVar8;
  }
  if (fVar6 <= fVar7) {
    if (fVar6 < (float10)0) {
      fVar6 = (float10)0;
    }
  }
  else {
    fVar6 = fVar7;
  }
  *(float *)(*(int *)(param_1 + 0x18c) + 0x28) = (float)-(fVar8 * fVar9 - (fVar5 + fVar3) * fVar9);
  *(float *)(*(int *)(param_1 + 0x18c) + 0x2c) = (float)-(fVar7 * fVar9 - (fVar6 + fVar4) * fVar9);
  return;
}



undefined4 * __thiscall FUN_101c2710(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  *param_1 = 0xffffffff;
  if (param_2 == (int *)0x0) {
    *param_1 = 0xffffffff;
    return param_1;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *param_1 = *puVar1;
  return param_1;
}



void __thiscall FUN_101c2740(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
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
  FUN_10037000(piVar2,param_2,param_3);
  return;
}



void __fastcall FUN_101c2790(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = *(uint *)(param_1 + 0x1a8);
  if (uVar2 != 0xffffffff) {
    piVar3 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
    if (((piVar3 != (int *)0x0) && (piVar3[1] == uVar2 >> 0xc)) && (*piVar3 != 0)) {
      uVar2 = *(uint *)(param_1 + 0x1a8);
      if (((uVar2 == 0xffffffff) ||
          (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
          puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)*puVar1;
      }
      (**(code **)(*piVar3 + 0x288))();
      uVar2 = *(uint *)(param_1 + 0x1a8);
      if (((uVar2 != 0xffffffff) &&
          (PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4 != (undefined *)0x0)) &&
         (*(uint *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4 + 4) == uVar2 >> 0xc)) {
        FUN_1004a770();
        *(undefined4 *)(param_1 + 0x1a8) = 0xffffffff;
        return;
      }
      FUN_1004a770();
      *(undefined4 *)(param_1 + 0x1a8) = 0xffffffff;
    }
  }
  return;
}



int __thiscall FUN_101c2920(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18c);
  iVar2 = 0;
  if (0 < *(int *)(iVar1 + 0x4c)) {
    do {
      iVar1 = FUN_102da170(**(undefined4 **)(*(int *)(iVar1 + 0x40) + iVar2 * 4),param_2);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x18c);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0x4c));
  }
  return -1;
}



void __thiscall FUN_101c2a70(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if ((char)param_1[0x6b] != '\0') {
    FUN_101c1d30();
    (**(code **)(*param_1 + 0x3ac))();
    iVar1 = FUN_102da090(*(undefined4 *)(param_1[99] + 0xc));
    if (0 < iVar1) {
      (**(code **)(*param_1 + 0x3b0))();
    }
    *(undefined1 *)(param_1 + 0x6b) = 0;
  }
  if (param_2 != 0) {
    uVar2 = FUN_102df740("animation",&DAT_103b65cf);
    pcVar3 = (char *)FUN_102df740("activity",&DAT_103b65cf);
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      (**(code **)(*param_1 + 0x39c))(uVar2);
    }
    else {
      iVar1 = FUN_10012b90();
      if (iVar1 != 0) {
        iVar1 = FUN_101c2920(pcVar3);
        if (iVar1 != -1) {
          pcVar3 = *(char **)(*(int *)(*(int *)(param_1[99] + 0x40) + iVar1 * 4) + 8);
        }
        uVar2 = FUN_10004cc0(pcVar3);
        FUN_10012b90(uVar2);
        iVar1 = FUN_10039ec0(uVar2);
        if (iVar1 != -1) {
          FUN_10012b90(iVar1);
          FUN_1000e9e0(iVar1);
          uVar2 = 0;
          FUN_10012b90(0);
          FUN_10035010(uVar2);
          return;
        }
      }
    }
  }
  return;
}



void __fastcall FUN_101c2b80(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0x184) = 0;
  uVar2 = *(uint *)(param_1 + 400);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
    iVar4 = *DAT_1054ca28;
    uVar3 = FUN_10046ad0();
    iVar4 = (**(code **)(iVar4 + 4))(uVar3);
    if ((iVar4 != 0) && (*(char *)(param_1 + 0x188) != '\0')) {
      FUN_101c1ee0(iVar4);
    }
  }
  return;
}



void __fastcall FUN_101c2c20(int param_1)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  float unaff_EDI;
  undefined4 uStack_18;
  float fStack_14;
  undefined1 auStack_10 [16];
  
  if ((((*(float *)(param_1 + 0x184) != 0.0) &&
       (uVar3 = *(uint *)(param_1 + 400), uVar3 != 0xffffffff)) &&
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
     ((piVar1[1] == uVar3 >> 0xc && (*piVar1 != 0)))) {
    iVar5 = *DAT_1054ca28;
    fVar4 = (float)FUN_10046ad0();
    iVar5 = (**(code **)(iVar5 + 4))();
    if (iVar5 != 0) {
      (**(code **)(*DAT_1054ca28 + 0x1c))(iVar5,auStack_10,auStack_10 + -0xc);
      iVar5 = *(int *)(param_1 + 0x18c);
      fVar2 = *(float *)(iVar5 + 0x38);
      *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(param_1 + 0x184);
      *(float *)(*(int *)(param_1 + 0x18c) + 0x20) =
           -((fVar4 - uStack_18) * 0.5 + uStack_18 + *(float *)(iVar5 + 0x34));
      *(float *)(*(int *)(param_1 + 0x18c) + 0x24) =
           -(fVar2 + fStack_14 + (unaff_EDI - fStack_14) * 0.5);
    }
  }
  return;
}



void __fastcall FUN_101c2d40(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = *(uint *)(param_1 + 400);
  if ((((uVar3 != 0xffffffff) &&
       (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) &&
      (piVar2[1] == uVar3 >> 0xc)) && (*piVar2 != 0)) {
    FUN_1004a770();
    *(undefined4 *)(param_1 + 400) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x1a0)) {
    do {
      uVar3 = *(uint *)(*(int *)(param_1 + 0x194) + iVar5 * 4);
      if (((uVar3 != 0xffffffff) &&
          (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0))
         && ((piVar2[1] == uVar3 >> 0xc && (*piVar2 != 0)))) {
        FUN_1004a770();
      }
      iVar4 = (*(int *)(param_1 + 0x1a0) - iVar5) + -1;
      if (0 < iVar4) {
        iVar1 = *(int *)(param_1 + 0x194) + iVar5 * 4;
        FUN_102dafa0(iVar1,iVar1 + 4,iVar4 * 4);
      }
      *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x1a0));
  }
  return;
}



void __fastcall FUN_101c3520(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[3]) {
    do {
      iVar1 = *(int *)(*param_1 + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_101c1b70();
        FUN_10046ec0(iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[3]);
  }
  param_1[3] = 0;
  if (param_1[2] < 0) {
    param_1[4] = *param_1;
    return;
  }
  if (*param_1 != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
    *param_1 = 0;
  }
  param_1[1] = 0;
  param_1[4] = *param_1;
  return;
}



void __fastcall FUN_101c35a0(int *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_1[3]) {
    do {
      puVar1 = *(undefined4 **)(*param_1 + iVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        pcVar2 = (char *)*puVar1;
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          FUN_10046ec0(pcVar2);
          *puVar1 = 0;
        }
        FUN_10046ec0(puVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[3]);
  }
  param_1[3] = 0;
  if (param_1[2] < 0) {
    param_1[4] = *param_1;
    return;
  }
  if (*param_1 != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
    *param_1 = 0;
  }
  param_1[1] = 0;
  param_1[4] = *param_1;
  return;
}



void __fastcall FUN_101c3630(undefined4 *param_1)

{
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  return;
}



void __fastcall FUN_101c3680(undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)*param_1;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_10046ec0(pcVar1);
    *param_1 = 0;
  }
  pcVar1 = (char *)param_1[1];
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_10046ec0(pcVar1);
    param_1[1] = 0;
  }
  pcVar1 = (char *)param_1[3];
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_10046ec0(pcVar1);
    param_1[3] = 0;
  }
  FUN_101c3520();
  FUN_101c35a0();
  FUN_100918b0();
  FUN_100918b0();
  return;
}



void FUN_101c3700(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("CModelPanel");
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



undefined4 * __thiscall FUN_101c3780(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_10292f60(param_2,param_3);
  puVar1 = param_1 + 0x5b;
  *puVar1 = &PTR_FUN_103b6774;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  param_1[0x5c] = 0x2a;
  *param_1 = &PTR_FUN_10419874;
  *puVar1 = &PTR_LAB_10419864;
  if (DAT_105a1f60 == '\0') {
    DAT_105a1f60 = '\x01';
    iVar2 = FUN_10288960("CModelPanel");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_101c1be0;
    uVar3 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105a1f61 == '\0') {
    DAT_105a1f61 = '\x01';
    iVar2 = FUN_1028eae0("CModelPanel");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_101c1be0;
    uVar3 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105a1f62 == '\0') {
    DAT_105a1f62 = '\x01';
    iVar2 = FUN_102889a0("CModelPanel");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_101c1be0;
    uVar3 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105a1fb4 == '\0') {
    DAT_105a1fb4 = '\x01';
    FUN_101c3700("AddAnimation",&LAB_1029a9d0,0,0,0,1,6,0,0,0);
  }
  if (DAT_105a1fb5 == '\0') {
    DAT_105a1fb5 = '\x01';
    FUN_101c3700("SetAnimation",&LAB_1029a9f0,0,0,0,1,6,0,0,0);
  }
  param_1[100] = 0xffffffff;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0xffffffff;
  FUN_10121400();
  FUN_10121400();
  param_1[0x60] = 0x36;
  param_1[100] = 0xffffffff;
  param_1[99] = 0;
  param_1[0x6a] = 0xffffffff;
  param_1[0x6c] = 0;
  *(undefined1 *)(param_1 + 0x6b) = 1;
  *(undefined1 *)(param_1 + 0x62) = 0;
  *(undefined1 *)(param_1 + 0x6d) = 0;
  *(undefined1 *)(param_1 + 0x5d) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(puVar1,"game_newmap",0);
  return param_1;
}



void __fastcall FUN_101c39e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1[99];
  puVar1 = param_1 + 0x5b;
  *param_1 = &PTR_FUN_10419874;
  *puVar1 = &PTR_LAB_10419864;
  if (iVar2 != 0) {
    FUN_101c3680();
    FUN_10046ec0(iVar2);
    param_1[99] = 0;
  }
  FUN_101c2790();
  FUN_101c2d40();
  FUN_102d7930();
  FUN_102d7930();
  FUN_100918b0();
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



void __thiscall FUN_101c3e70(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  pcVar1 = param_2;
  if (((*(int *)(param_1 + 0x18c) != 0) && (param_2 != (char *)0x0)) && (*param_2 != '\0')) {
    iVar2 = FUN_102da090(param_2);
    uVar3 = FUN_10001090(iVar2 + 1);
    FUN_102db010(uVar3,pcVar1,iVar2 + 1);
    **(undefined4 **)(param_1 + 0x18c) = uVar3;
    if (*(int *)(param_1 + 0x18c) != 0) {
      FUN_101c35a0();
    }
    iVar2 = param_3;
    if ((param_3 != 0) && (puVar4 = (undefined4 *)FUN_10001090(8), puVar4 != (undefined4 *)0x0)) {
      *puVar4 = 0;
      puVar4[1] = 0;
      param_2 = (char *)puVar4;
      iVar2 = FUN_102da090(iVar2);
      uVar3 = FUN_10001090(iVar2 + 1);
      FUN_102db010(uVar3,param_3,iVar2 + 1);
      *puVar4 = uVar3;
      puVar4[1] = 0;
      FUN_10231af0(*(undefined4 *)(*(int *)(param_1 + 0x18c) + 0x60),&param_2);
    }
    *(undefined1 *)(param_1 + 0x1ac) = 1;
  }
  return;
}



void __fastcall FUN_101c3f50(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *unaff_EBX;
  float10 fVar9;
  undefined4 uVar10;
  undefined1 auStack_6 [6];
  
  piVar8 = DAT_105c5e5c;
  if (param_1[99] == 0) {
    return;
  }
  (**(code **)(*DAT_105c5e5c + 100))();
  (**(code **)(*param_1 + 0x390))();
  pcVar3 = (char *)(**(code **)(*param_1 + 0x3b4))();
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
                    // WARNING: Could not recover jumptable at 0x101c4201. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar8 + 0x68))();
    return;
  }
  iVar4 = FUN_10046e90(0xcd8);
  if ((iVar4 == 0) || (piVar5 = (int *)FUN_101c1b30(), piVar5 == (int *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x101c3fd2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar8 + 0x68))();
    return;
  }
  cVar2 = (**(code **)(*piVar5 + 0x164))(pcVar3,0);
  if (cVar2 == '\0') {
    FUN_1004a770();
                    // WARNING: Could not recover jumptable at 0x101c3ffc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar8 + 0x68))();
    return;
  }
  FUN_101d1450(piVar5);
  FUN_100475c0();
  FUN_10019360(0x20);
  if (-1 < *(int *)(param_1[99] + 8)) {
    FUN_10035120(*(int *)(param_1[99] + 8));
  }
  iVar4 = param_1[99];
  if (*(int *)(iVar4 + 0x4c) < 1) goto LAB_101c4106;
  iVar7 = param_1[0x6c];
  cVar2 = FUN_102c4170(iVar7);
  if (cVar2 != '\0') {
    iVar4 = *(int *)(*(int *)(iVar4 + 0x40) + iVar7 * 4);
    pcVar3 = *(char **)(iVar4 + 8);
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      pcVar3 = *(char **)(iVar4 + 4);
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) goto LAB_101c4102;
      iVar7 = FUN_10039f10(pcVar3);
    }
    else {
      uVar6 = FUN_10004cc0(pcVar3);
      iVar7 = FUN_10039ec0(uVar6);
    }
    if (iVar7 != -1) {
      FUN_1000e9e0(iVar7);
      FUN_10035010(0);
      if (*(int *)(iVar4 + 0xc) != 0) {
        iVar4 = FUN_102dde40();
        while (iVar4 != 0) {
          uVar6 = FUN_102ddbb0();
          fVar9 = (float10)FUN_102deb90(0,0);
          FUN_101c2740(uVar6,(float)fVar9);
          iVar4 = FUN_102dde50();
        }
      }
      piVar5[0x48] = *(int *)(PTR_DAT_10503500 + 0xc);
    }
  }
LAB_101c4102:
  piVar8 = unaff_EBX;
LAB_101c4106:
  iVar4 = param_1[99];
  iVar7 = 0;
  if (0 < *(int *)(iVar4 + 0x60)) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(iVar4 + 0x54) + iVar7 * 4);
      iVar4 = FUN_10046e90(0x8f0);
      if ((iVar4 != 0) && (piVar8 = (int *)FUN_1003f0f0(), piVar8 != (int *)0x0)) {
        cVar2 = (**(code **)(*piVar8 + 0x164))(*puVar1,0);
        if (cVar2 == '\0') {
          FUN_1004a770();
        }
        else {
          FUN_100475c0();
          FUN_10019360(0x20);
          uVar10 = 1;
          uVar6 = FUN_10012b90(1);
          FUN_1001ada0(uVar6,uVar10);
          iVar4 = puVar1[1];
          if (-1 < iVar4) {
            FUN_10035120(iVar4);
          }
          piVar8[0x48] = *(int *)(PTR_DAT_10503500 + 0xc);
          FUN_101c2710(piVar8);
          FUN_10231af0(param_1[0x68],auStack_6 + -6);
        }
      }
      iVar4 = param_1[99];
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(iVar4 + 0x60));
    piVar8 = unaff_EBX;
  }
  FUN_101c2b80();
                    // WARNING: Could not recover jumptable at 0x101c41f2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar8 + 0x68))();
  return;
}



undefined4 * __thiscall FUN_101c4240(undefined4 *param_1,undefined4 param_2)

{
  FUN_10296b90(param_2,"ViewPortBackGround",1,1);
  *param_1 = &PTR_FUN_10419d04;
  FUN_1027b550("ClientScheme");
  FUN_10295e60(0);
  FUN_10294d10(0);
  FUN_10294d30(0);
  FUN_1027fc60(1);
  return param_1;
}



void FUN_101c42b0(void)

{
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_101718c0(&local_4,&local_8);
  FUN_1027af80(0,0,local_4,local_8);
  FUN_102947d0();
  return;
}



undefined4 FUN_101c42f0(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  return *(undefined4 *)(&DAT_105a1fc8 + iVar1 * 4);
}



undefined4 FUN_101c4310(void)

{
  return DAT_105a1fd0;
}



undefined4 __fastcall FUN_101c4320(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_4;
  
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 != 0) {
    FUN_102de100("scripts/hudanimations_manifest.txt");
  }
  if (DAT_105c5e90 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DAT_105c5e90 + 4;
  }
  cVar1 = FUN_102dff80(iVar2,"scripts/hudanimations_manifest.txt",&DAT_103cd9f0);
  if (cVar1 == '\0') {
    FUN_102df1f0();
    return 0;
  }
  local_4 = 1;
  iVar2 = FUN_102dde40();
  while (iVar2 != 0) {
    uVar3 = FUN_102ddbb0(&DAT_103e41b0);
    iVar2 = FUN_102da170(uVar3);
    if (iVar2 == 0) {
      uVar3 = FUN_102df740(0,&DAT_103b65cf);
      uVar4 = (**(code **)*param_1)(uVar3,local_4);
      FUN_1028ee10(uVar4,uVar3,local_4);
      local_4 = 0;
    }
    iVar2 = FUN_102dde50();
  }
  FUN_102df1f0();
  return 1;
}



void __fastcall FUN_101c44d0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("scores","PANEL_SCOREBOARD");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("specgui","PANEL_SPECGUI");
  (**(code **)(iVar1 + 0x394))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x38c))("nav_progress","PANEL_NAV_PROGRESS");
  (**(code **)(iVar1 + 0x394))(uVar2);
  return;
}



int __thiscall FUN_101c4540(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_102da0e0("scores",param_2);
  if (iVar1 == 0) {
    iVar2 = FUN_10001090(0x294);
    if (iVar2 != 0) {
      if (param_1 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = param_1 + 0x16c;
      }
      iVar2 = FUN_101c96c0(iVar2);
      if (iVar2 != 0) {
        iVar2 = iVar2 + 0x16c;
        goto LAB_101c46be;
      }
    }
  }
  else {
    iVar1 = FUN_102da0e0(&DAT_103d38e8,param_2);
    if (iVar1 == 0) {
      iVar2 = FUN_10001090(0xc38);
      if (iVar2 != 0) {
        if (param_1 == 0) {
          iVar2 = FUN_101cd4a0(0);
        }
        else {
          iVar2 = FUN_101cd4a0(param_1 + 0x16c);
        }
LAB_101c46b0:
        if (iVar2 != 0) {
          iVar2 = iVar2 + 0x200;
          goto LAB_101c46be;
        }
      }
    }
    else {
      iVar1 = FUN_102da0e0("specmenu",param_2);
      if (iVar1 == 0) {
        iVar2 = FUN_10001090(0x230);
        if (iVar2 != 0) {
          if (param_1 == 0) {
            iVar2 = FUN_101cc620(0);
          }
          else {
            iVar2 = FUN_101cc620(param_1 + 0x16c);
          }
          goto LAB_101c46b0;
        }
      }
      else {
        iVar1 = FUN_102da0e0("specgui",param_2);
        if (iVar1 == 0) {
          iVar2 = FUN_10001090(0x18c);
          if (iVar2 != 0) {
            if (param_1 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = param_1 + 0x16c;
            }
            iVar2 = FUN_101cbe80(iVar2);
            if (iVar2 != 0) {
              iVar2 = iVar2 + 0x16c;
              goto LAB_101c46be;
            }
          }
        }
        else {
          iVar1 = FUN_102da0e0("nav_progress",param_2);
          if (iVar1 != 0) goto LAB_101c46be;
          iVar2 = FUN_10001090(0x228);
          if (iVar2 != 0) {
            if (param_1 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = param_1 + 0x16c;
            }
            iVar2 = FUN_101cadb0(iVar2);
            goto LAB_101c46b0;
          }
        }
      }
    }
  }
  iVar2 = 0;
LAB_101c46be:
  iVar1 = FUN_102da0e0("commentary_modelviewer",param_2);
  if (iVar1 != 0) {
    return iVar2;
  }
  iVar2 = FUN_10001090(0x234);
  if (iVar2 != 0) {
    if (param_1 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = param_1 + 0x16c;
    }
    iVar2 = FUN_100c8f40(param_1);
    if (iVar2 != 0) {
      return iVar2 + 0x200;
    }
  }
  return 0;
}



void __thiscall FUN_101c4720(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_4 == 0) {
    (**(code **)(*param_1 + 8))(param_2,param_3);
    return;
  }
  if ((int *)(-(uint)(param_1 != (int *)0x16c) & (uint)param_1) != DAT_105a1fd0) {
    (**(code **)(*DAT_105a1fd0 + 0xc))(param_2,param_3,param_4,0);
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0x14))(param_2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(param_4);
    iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    (**(code **)(**(int **)(&DAT_105a1fc8 + iVar2 * 4) + 4))(piVar1,param_3);
  }
  if ((char)param_4 != '\0') {
    FUN_102df1f0();
  }
  return;
}



void __thiscall FUN_101c47d0(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar6 = 1;
  uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
  uVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))(uVar4);
  FUN_100a1570(".\\game_controls\\baseviewport.cpp",0x1b3,uVar5,uVar4,uVar6);
  if ((char)param_3 == '\0') {
    if ((int *)param_1[0x18] == param_2) {
      param_1[0x18] = 0;
    }
    piVar1 = (int *)param_1[0x19];
    if (piVar1 != (int *)0x0) {
      param_1[0x18] = piVar1;
      param_1[0x19] = 0;
      (**(code **)(*piVar1 + 0x28))(1);
    }
  }
  else {
    cVar3 = (**(code **)(*param_2 + 0x18))();
    if (cVar3 != '\0') {
      cVar3 = (**(code **)(*DAT_1054ca0c + 0x138))();
      if ((cVar3 != '\0') && (DAT_1054ca09 == '\0')) goto LAB_101c48e5;
      piVar1 = (int *)param_1[0x18];
      if ((piVar1 != (int *)0x0) && (piVar1 != param_2)) {
        cVar3 = (**(code **)(*piVar1 + 0x30))();
        if (cVar3 != '\0') {
          iVar2 = *param_2;
          uVar4 = (**(code **)(*(int *)param_1[0x18] + 4))();
          cVar3 = (**(code **)(iVar2 + 0x20))(uVar4);
          if (cVar3 == '\0') {
            param_1[0x19] = param_2;
            FUN_100a16c0();
            return;
          }
          param_1[0x19] = (int *)param_1[0x18];
          (**(code **)(*(int *)param_1[0x18] + 0x28))(0);
        }
      }
      param_1[0x18] = param_2;
    }
  }
  (**(code **)(*param_2 + 0x28))(param_3);
  (**(code **)*param_1)();
LAB_101c48e5:
  FUN_100a16c0();
  return;
}



void __thiscall FUN_101c4930(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  (**(code **)(*param_1 + 0x3c4))();
  param_1[0x61] = param_2;
  param_1[0x62] = param_3;
  iVar2 = FUN_10001090(0x200);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_101c4240(0);
  }
  param_1[99] = iVar2;
  FUN_1027b2f0(0xffffffec);
  (**(code **)(*(int *)param_1[99] + 0x80))(0);
  *(undefined1 *)(param_1 + 0x5e) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1 + 0x5c,"game_newmap",0);
  iVar2 = *DAT_105c5e4c;
  uVar3 = (**(code **)(*param_1 + 0x3b0))("resource/ClientScheme.res","ClientScheme");
  uVar3 = (**(code **)(iVar2 + 0x30))(uVar3);
  (**(code **)(*param_1 + 0x140))(uVar3);
  (**(code **)(*param_1 + 0x204))(1);
  (**(code **)(*param_1 + 0x398))();
  iVar2 = FUN_10001090(0x1b8);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_1028eb40(param_1);
  }
  param_1[0x76] = (int)piVar4;
  (**(code **)(*piVar4 + 0x140))(uVar3);
  (**(code **)(*(int *)param_1[0x76] + 0x204))(1);
  cVar1 = FUN_101c4320();
  if (cVar1 == '\0') {
    uVar6 = 1;
    pcVar5 = "scripts/HudAnimations.txt";
    uVar3 = (**(code **)*param_1)("scripts/HudAnimations.txt",1);
    FUN_1028ee10(uVar3,pcVar5,uVar6);
  }
  *(undefined1 *)((int)param_1 + 0x1c9) = 1;
  return;
}



void __thiscall FUN_101c4ae0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_2 + 4))();
  iVar2 = FUN_102da0e0(uVar1,"game_newmap");
  if (iVar2 == 0) {
    (**(code **)(*(int *)(param_1 + -4) + 8))(&DAT_1041a194,0);
    if (DAT_1054ca09 != '\0') {
      (**(code **)(*(int *)(param_1 + -4) + 8))("specgui",1);
    }
  }
  return;
}



void FUN_101c4b40(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 != 0) {
    iVar1 = FUN_102de100(param_2);
    if (iVar1 != 0) {
      FUN_102de9f0(iVar1);
    }
  }
  return;
}



void __thiscall FUN_101c4c20(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_2;
  FUN_10295240(param_2);
  iVar1 = *param_1;
  param_2 = (int *)0x0;
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))(&param_2,"ViewportBG",0);
  (**(code **)(iVar1 + 0xdc))(*puVar3);
  return;
}



undefined4 __thiscall FUN_101c4d90(int param_1,int param_2)

{
  if ((DAT_105a20d8 & 1) == 0) {
    DAT_105a20d8 = DAT_105a20d8 | 1;
    DAT_105a20c8 = 0xffffffff;
    DAT_105a20cc = 0xffffffff;
    DAT_105a20d0 = 0xffffffff;
    DAT_105a20d4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105a20d4;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 0xc);
}



undefined4 __thiscall FUN_101c4de0(int param_1,int param_2)

{
  int iVar1;
  
  if ((DAT_105a20d8 & 1) == 0) {
    DAT_105a20d8 = DAT_105a20d8 | 1;
    DAT_105a20c8 = 0xffffffff;
    DAT_105a20cc = 0xffffffff;
    DAT_105a20d0 = 0xffffffff;
    DAT_105a20d4 = 1;
  }
  if (param_2 == -1) {
    return CONCAT31(0x105a20,DAT_105a20d4 == 1);
  }
  iVar1 = *(int *)(param_1 + 4) + param_2 * 0x18;
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + 0xc) == 1);
}



void __fastcall FUN_101c4e50(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = *DAT_105c5e40;
  uVar3 = (*(code *)**(undefined4 **)(param_1 + -0x16c))();
  uVar3 = (**(code **)(iVar5 + 0xf4))(uVar3);
  uVar6 = 1;
  uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
  FUN_100a1570(".\\game_controls\\baseviewport.cpp",0xf0,uVar3,uVar4,uVar6);
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x48) + iVar5 * 4);
      cVar2 = (**(code **)(*piVar1 + 0x30))();
      if (cVar2 != '\0') {
        (**(code **)(*piVar1 + 0x10))();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x54));
  }
  FUN_100a16c0();
  return;
}



void __thiscall FUN_101c4fb0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((int *)(-(uint)(param_1 != (int *)0x16c) & (uint)param_1) != DAT_105a1fd0) {
    (**(code **)(*DAT_105a1fd0 + 8))(param_2,param_3);
  }
  iVar1 = FUN_102da0e0(param_2,&DAT_1041a194);
  if (iVar1 == 0) {
    iVar1 = 0;
    if (0 < param_1[0x15]) {
      do {
        (**(code **)(*param_1 + 4))(*(undefined4 *)(param_1[0x12] + iVar1 * 4),param_3);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[0x15]);
      return;
    }
  }
  else {
    iVar1 = FUN_102da0e0(param_2,"active");
    if (iVar1 == 0) {
      iVar1 = param_1[0x18];
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x14))(param_2);
    }
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 4))(iVar1,param_3);
    }
  }
  return;
}



void __fastcall FUN_101c5050(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_EBX;
  int iVar6;
  int unaff_EDI;
  undefined4 uVar7;
  undefined1 auStack_2c [2];
  undefined1 auStack_2a [6];
  undefined1 local_24;
  
  local_24 = FUN_100466b0();
  FUN_10046690(1);
  if ((int *)param_1[0x73] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x73] + 0x30))();
    if (cVar1 == '\0') {
      if ((int *)param_1[0x74] == (int *)0x0) {
        param_1[0x73] = 0;
      }
      else {
        cVar1 = (**(code **)(*(int *)param_1[0x74] + 0x24))();
        if (cVar1 == '\0') {
          param_1[0x73] = 0;
          param_1[0x74] = 0;
        }
        else {
          param_1[0x73] = param_1[0x74];
          (**(code **)(param_1[0x5b] + 4))(param_1[0x74],1);
          param_1[0x74] = 0;
        }
      }
    }
  }
  FUN_1028f2c0(*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  FUN_1028ad40(*(int *)(DAT_105a201c + 0x30) != 0);
  iVar6 = *DAT_105c5e40;
  iVar2 = (**(code **)*param_1)();
  uVar3 = (**(code **)(iVar6 + 0xf4))();
  uVar7 = 1;
  uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
  FUN_100a1570(".\\game_controls\\baseviewport.cpp",0x2ba,uVar3,uVar4,uVar7);
  iVar6 = 0;
  if (0 < (int)param_1[0x70]) {
    do {
      piVar5 = *(int **)(param_1[0x6d] + iVar6 * 4);
      if (piVar5 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar5 + 0x14))();
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*piVar5 + 0x30))();
          if (cVar1 != '\0') {
            (**(code **)(*piVar5 + 0x10))();
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_1[0x70]);
  }
  iVar6 = *DAT_105c5e40;
  uVar3 = FUN_101e2f50(auStack_2c + -4,auStack_2c);
  (**(code **)(iVar6 + 0x14))(uVar3);
  if ((param_1[0x77] != iVar2) || (param_1[0x78] != unaff_EDI)) {
    param_1[0x77] = iVar2;
    param_1[0x78] = unaff_EDI;
    piVar5 = (int *)FUN_101d53a0();
    (**(code **)(*piVar5 + 0x28))(0);
  }
  FUN_10284c50();
  FUN_100a16c0();
  FUN_10046690(unaff_EBX);
  return;
}



void __fastcall FUN_101c5220(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iStack_4;
  
  uVar6 = 0;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(uVar2);
  FUN_100a0470(uVar3,uVar2,uVar6);
  iVar5 = 0;
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x20c))();
  if (cVar1 != '\0') {
    iVar5 = FUN_102de0e0(0x24);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_102de100("conditions");
      if (iVar5 != 0) {
        iVar4 = FUN_102de0e0(0x24);
        if (iVar4 != 0) {
          iVar4 = FUN_102de100("if_split_screen_active");
          if (iVar4 != 0) {
            FUN_102de9f0(iVar4);
          }
        }
        FUN_102dcba0("ss_verticalsplit");
        cVar1 = FUN_102dc640();
        if ((cVar1 == '\0') || (*(int *)(iStack_4 + 0x30) == 0)) {
          iVar4 = FUN_102de0e0(0x24);
          if (iVar4 != 0) {
            iVar4 = FUN_102de100("if_split_screen_horizontal");
            if (iVar4 != 0) {
              FUN_102de9f0(iVar4);
            }
          }
          iVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
          if (iVar4 == 0) {
            pcVar7 = "if_split_screen_top";
          }
          else {
            pcVar7 = "if_split_screen_bottom";
          }
        }
        else {
          FUN_101c4b40(iVar5,"if_split_screen_vertical");
          iVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
          if (iVar4 == 0) {
            pcVar7 = "if_split_screen_left";
          }
          else {
            pcVar7 = "if_split_screen_right";
          }
        }
        FUN_101c4b40(iVar5,pcVar7);
      }
    }
  }
  (**(code **)(*param_1 + 0x328))("scripts/HudLayout.res",0,0,iVar5);
  if (iVar5 != 0) {
    FUN_102df1f0();
  }
  FUN_100a0510();
  return;
}



undefined4 __thiscall FUN_101c53a0(int param_1,int param_2)

{
  if ((DAT_105a20d8 & 1) == 0) {
    DAT_105a20d8 = DAT_105a20d8 | 1;
    DAT_105a20c8 = 0xffffffff;
    DAT_105a20cc = 0xffffffff;
    DAT_105a20d0 = 0xffffffff;
    DAT_105a20d4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105a20d0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



undefined4 __thiscall FUN_101c53f0(int param_1,int param_2)

{
  if ((DAT_105a20d8 & 1) == 0) {
    DAT_105a20d8 = DAT_105a20d8 | 1;
    DAT_105a20c8 = 0xffffffff;
    DAT_105a20cc = 0xffffffff;
    DAT_105a20d0 = 0xffffffff;
    DAT_105a20d4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105a20c8;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_101c5440(int param_1,int param_2)

{
  if ((DAT_105a20d8 & 1) == 0) {
    DAT_105a20d8 = DAT_105a20d8 | 1;
    DAT_105a20c8 = 0xffffffff;
    DAT_105a20cc = 0xffffffff;
    DAT_105a20d0 = 0xffffffff;
    DAT_105a20d4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105a20cc;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_101c5490(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_105a20d8 & 1) == 0) {
        DAT_105a20d8 = DAT_105a20d8 | 1;
        DAT_105a20c8 = -1;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105a20c8;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105a20d8 & 1) == 0) {
        DAT_105a20d8 = DAT_105a20d8 | 1;
        DAT_105a20c8 = -1;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105a20c8;
        iVar1 = DAT_105a20c8;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_101c5580(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_101c53a0(param_2);
  if ((DAT_105a20d8 & 1) == 0) {
    DAT_105a20d8 = DAT_105a20d8 | 1;
    DAT_105a20c8 = -1;
    DAT_105a20cc = 0xffffffff;
    DAT_105a20d0 = 0xffffffff;
    DAT_105a20d4 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105a20,DAT_105a20c8 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_101c55f0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_101c5440(param_2);
  if ((DAT_105a20d8 & 1) == 0) {
    DAT_105a20d8 = DAT_105a20d8 | 1;
    DAT_105a20c8 = 0xffffffff;
    DAT_105a20cc = 0xffffffff;
    DAT_105a20d0 = 0xffffffff;
    DAT_105a20d4 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_105a20c8;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_105a20d8 & 1) == 0) {
    DAT_105a20d8 = DAT_105a20d8 | 1;
    DAT_105a20c8 = 0xffffffff;
    DAT_105a20cc = 0xffffffff;
    DAT_105a20d0 = 0xffffffff;
    DAT_105a20d4 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_105a20c8;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_101c53f0(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_101c53a0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_101c5580(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_101c53a0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_101c53a0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_101c5720(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_105a20d8 & 1) == 0) {
    DAT_105a20d8 = DAT_105a20d8 | 1;
    DAT_105a20c8 = 0xffffffff;
    DAT_105a20cc = 0xffffffff;
    DAT_105a20d0 = 0xffffffff;
    DAT_105a20d4 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_105a20c8;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_101c5440(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_101c5440(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_101c5440(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_101c53a0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_101c53a0(param_2);
    iVar4 = FUN_101c5440(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_101c53a0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_101c53a0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



int __thiscall FUN_101c5930(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_105a20d8 & 1) == 0) {
        DAT_105a20d8 = DAT_105a20d8 | 1;
        DAT_105a20c8 = -1;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_105a20c8;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_105a20d8 & 1) == 0) {
        DAT_105a20d8 = DAT_105a20d8 | 1;
        DAT_105a20c8 = -1;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_105a20c8;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_101c5a20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar1 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar1 != -1) {
      if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 8))) &&
         ((iVar1 <= iVar2 && (iVar2 = FUN_101c53f0(iVar1), iVar2 != iVar1)))) {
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



void __fastcall FUN_101c5ab0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_105a20d8;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105a20c8 = -1;
      DAT_105a20cc = 0xffffffff;
      DAT_105a20d0 = 0xffffffff;
      DAT_105a20d4 = 1;
      DAT_105a20d8 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_105a20c8;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105a20c8 = -1;
      DAT_105a20cc = 0xffffffff;
      DAT_105a20d0 = 0xffffffff;
      DAT_105a20d4 = 1;
      DAT_105a20d8 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_105a20c8;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



void __thiscall FUN_101c5b50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_101c5440(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_101c53a0(param_2);
    uVar5 = DAT_105a20d8;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105a20c8 = -1;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
        DAT_105a20d8 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_105a20c8;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105a20c8 = -1;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
        DAT_105a20d8 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_105a20c8;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105a20c8 = -1;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
        DAT_105a20d8 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_101c5440(param_2);
    uVar5 = DAT_105a20d8;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105a20c8 = -1;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
        DAT_105a20d8 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_105a20c8;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105a20c8 = -1;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
        DAT_105a20d8 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_105a20c8;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __thiscall FUN_101c5ce0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_105a20d8 & 1) == 0) {
        DAT_105a20d8 = DAT_105a20d8 | 1;
        DAT_105a20c8 = 0xffffffff;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105a20c8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_105a20d8 & 1) == 0) {
        DAT_105a20d8 = DAT_105a20d8 | 1;
        DAT_105a20c8 = 0xffffffff;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_105a20c8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105a20d8 & 1) == 0) {
        DAT_105a20d8 = DAT_105a20d8 | 1;
        DAT_105a20c8 = 0xffffffff;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105a20c8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_105a20d8 & 1) == 0) {
        DAT_105a20d8 = DAT_105a20d8 | 1;
        DAT_105a20c8 = 0xffffffff;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105a20c8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_105a20d8 & 1) == 0) {
        DAT_105a20d8 = DAT_105a20d8 | 1;
        DAT_105a20c8 = 0xffffffff;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105a20c8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_105a20d8 & 1) == 0) {
        DAT_105a20d8 = DAT_105a20d8 | 1;
        DAT_105a20c8 = 0xffffffff;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_105a20c8;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105a20c8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105a20c8;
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
          if ((DAT_105a20d8 & 1) == 0) {
            DAT_105a20d8 = DAT_105a20d8 | 1;
            DAT_105a20c8 = 0xffffffff;
            DAT_105a20cc = 0xffffffff;
            DAT_105a20d0 = 0xffffffff;
            DAT_105a20d4 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105a20c8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_105a20d8 & 1) == 0) {
            DAT_105a20d8 = DAT_105a20d8 | 1;
            DAT_105a20c8 = 0xffffffff;
            DAT_105a20cc = 0xffffffff;
            DAT_105a20d0 = 0xffffffff;
            DAT_105a20d4 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_105a20c8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_101c55f0(iVar1);
            if ((DAT_105a20d8 & 1) == 0) {
              DAT_105a20d8 = DAT_105a20d8 | 1;
              DAT_105a20c8 = 0xffffffff;
              DAT_105a20cc = 0xffffffff;
              DAT_105a20d0 = 0xffffffff;
              DAT_105a20d4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105a20c8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105a20d8 & 1) == 0) {
              DAT_105a20d8 = DAT_105a20d8 | 1;
              DAT_105a20c8 = 0xffffffff;
              DAT_105a20cc = 0xffffffff;
              DAT_105a20d0 = 0xffffffff;
              DAT_105a20d4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105a20c8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_101c5720(iVar5);
        }
      }
      else {
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_105a20c8;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105a20c8;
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
          cVar2 = FUN_101c5580(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_101c5720(iVar1);
            if ((DAT_105a20d8 & 1) == 0) {
              DAT_105a20d8 = DAT_105a20d8 | 1;
              DAT_105a20c8 = 0xffffffff;
              DAT_105a20cc = 0xffffffff;
              DAT_105a20d0 = 0xffffffff;
              DAT_105a20d4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105a20c8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105a20d8 & 1) == 0) {
              DAT_105a20d8 = DAT_105a20d8 | 1;
              DAT_105a20c8 = 0xffffffff;
              DAT_105a20cc = 0xffffffff;
              DAT_105a20d0 = 0xffffffff;
              DAT_105a20d4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105a20c8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_101c55f0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __thiscall FUN_101c6220(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_105a20d8 & 1) == 0) {
        DAT_105a20d8 = DAT_105a20d8 | 1;
        DAT_105a20c8 = 0xffffffff;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105a20c8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if (puVar3[3] != 1) break;
      if ((DAT_105a20d8 & 1) == 0) {
        DAT_105a20d8 = DAT_105a20d8 | 1;
        DAT_105a20c8 = 0xffffffff;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105a20c8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar4 = puVar3[2];
      if ((DAT_105a20d8 & 1) == 0) {
        DAT_105a20d8 = DAT_105a20d8 | 1;
        DAT_105a20c8 = 0xffffffff;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
      }
      if (iVar4 == -1) {
        piVar2 = &DAT_105a20c8;
      }
      else {
        piVar2 = (int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
      }
      if (param_2 == *piVar2) {
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (iVar4 == -1) {
          puVar3 = &DAT_105a20c8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
        }
        iVar5 = puVar3[1];
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105a20c8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar4 * 0x18) = 0;
          FUN_101c55f0(iVar4);
          if ((DAT_105a20d8 & 1) == 0) {
            DAT_105a20d8 = DAT_105a20d8 | 1;
            DAT_105a20c8 = 0xffffffff;
            DAT_105a20cc = 0xffffffff;
            DAT_105a20d0 = 0xffffffff;
            DAT_105a20d4 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105a20c8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          iVar4 = puVar3[2];
          if ((DAT_105a20d8 & 1) == 0) {
            DAT_105a20d8 = DAT_105a20d8 | 1;
            DAT_105a20c8 = 0xffffffff;
            DAT_105a20cc = 0xffffffff;
            DAT_105a20d0 = 0xffffffff;
            DAT_105a20d4 = 1;
          }
          if (iVar4 == -1) {
            puVar3 = &DAT_105a20c8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
          }
          iVar5 = puVar3[1];
        }
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (iVar5 == -1) {
          piVar2 = &DAT_105a20c8;
        }
        else {
          piVar2 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (*piVar2 == -1) {
          puVar3 = &DAT_105a20c8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + *piVar2 * 0x18);
        }
        if (puVar3[3] != 1) {
LAB_101c650c:
          if ((DAT_105a20d8 & 1) == 0) {
            DAT_105a20d8 = DAT_105a20d8 | 1;
            DAT_105a20c8 = 0xffffffff;
            DAT_105a20cc = 0xffffffff;
            DAT_105a20d0 = 0xffffffff;
            DAT_105a20d4 = 1;
          }
          if (iVar5 == -1) {
            puVar3 = &DAT_105a20c8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
          }
          if ((DAT_105a20d8 & 1) == 0) {
            DAT_105a20d8 = DAT_105a20d8 | 1;
            DAT_105a20c8 = 0xffffffff;
            DAT_105a20cc = 0xffffffff;
            DAT_105a20d0 = 0xffffffff;
            DAT_105a20d4 = 1;
          }
          if (puVar3[1] == -1) {
            puVar3 = &DAT_105a20c8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[1] * 0x18);
          }
          if (puVar3[3] == 1) {
            if ((DAT_105a20d8 & 1) == 0) {
              DAT_105a20d8 = DAT_105a20d8 | 1;
              DAT_105a20c8 = 0xffffffff;
              DAT_105a20cc = 0xffffffff;
              DAT_105a20d0 = 0xffffffff;
              DAT_105a20d4 = 1;
            }
            if (iVar5 == -1) {
              piVar2 = &DAT_105a20c8;
            }
            else {
              piVar2 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
            }
            *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *piVar2 * 0x18) = 1;
            *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
            FUN_101c5720(iVar5);
            if ((DAT_105a20d8 & 1) == 0) {
              DAT_105a20d8 = DAT_105a20d8 | 1;
              DAT_105a20c8 = 0xffffffff;
              DAT_105a20cc = 0xffffffff;
              DAT_105a20d0 = 0xffffffff;
              DAT_105a20d4 = 1;
            }
            if (param_2 == -1) {
              puVar3 = &DAT_105a20c8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
            }
            iVar4 = puVar3[2];
            if ((DAT_105a20d8 & 1) == 0) {
              DAT_105a20d8 = DAT_105a20d8 | 1;
              DAT_105a20c8 = 0xffffffff;
              DAT_105a20cc = 0xffffffff;
              DAT_105a20d0 = 0xffffffff;
              DAT_105a20d4 = 1;
            }
            if (iVar4 == -1) {
              puVar3 = &DAT_105a20c8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
            }
            iVar5 = puVar3[1];
          }
          if ((DAT_105a20d8 & 1) == 0) {
            DAT_105a20d8 = DAT_105a20d8 | 1;
            DAT_105a20c8 = 0xffffffff;
            DAT_105a20cc = 0xffffffff;
            DAT_105a20d0 = 0xffffffff;
            DAT_105a20d4 = 1;
          }
          if (iVar4 == -1) {
            puVar3 = &DAT_105a20c8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
          }
          *(undefined4 *)(iVar5 * 0x18 + 0xc + *(int *)(param_1 + 4)) = puVar3[3];
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar4 * 0x18) = 1;
          if ((DAT_105a20d8 & 1) == 0) {
            DAT_105a20d8 = DAT_105a20d8 | 1;
            DAT_105a20c8 = 0xffffffff;
            DAT_105a20cc = 0xffffffff;
            DAT_105a20d0 = 0xffffffff;
            DAT_105a20d4 = 1;
          }
          if (iVar5 == -1) {
            puVar3 = &DAT_105a20c8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + puVar3[1] * 0x18) = 1;
          FUN_101c55f0(iVar4);
          goto LAB_101c6b66;
        }
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105a20c8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        cVar1 = FUN_101c4de0(puVar3[1]);
        if (cVar1 == '\0') goto LAB_101c650c;
LAB_101c692a:
        if (iVar5 != -1) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
        }
        param_2 = iVar4;
      }
      else {
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (iVar4 == -1) {
          piVar2 = &DAT_105a20c8;
        }
        else {
          piVar2 = (int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
        }
        iVar5 = *piVar2;
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105a20c8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar4 * 0x18) = 0;
          FUN_101c5720(iVar4);
          if ((DAT_105a20d8 & 1) == 0) {
            DAT_105a20d8 = DAT_105a20d8 | 1;
            DAT_105a20c8 = 0xffffffff;
            DAT_105a20cc = 0xffffffff;
            DAT_105a20d0 = 0xffffffff;
            DAT_105a20d4 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105a20c8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          iVar4 = puVar3[2];
          if ((DAT_105a20d8 & 1) == 0) {
            DAT_105a20d8 = DAT_105a20d8 | 1;
            DAT_105a20c8 = 0xffffffff;
            DAT_105a20cc = 0xffffffff;
            DAT_105a20d0 = 0xffffffff;
            DAT_105a20d4 = 1;
          }
          if (iVar4 == -1) {
            piVar2 = &DAT_105a20c8;
          }
          else {
            piVar2 = (int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
          }
          iVar5 = *piVar2;
        }
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105a20c8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (puVar3[1] == -1) {
          puVar3 = &DAT_105a20c8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[1] * 0x18);
        }
        if (puVar3[3] == 1) {
          if ((DAT_105a20d8 & 1) == 0) {
            DAT_105a20d8 = DAT_105a20d8 | 1;
            DAT_105a20c8 = 0xffffffff;
            DAT_105a20cc = 0xffffffff;
            DAT_105a20d0 = 0xffffffff;
            DAT_105a20d4 = 1;
          }
          if (iVar5 == -1) {
            puVar3 = &DAT_105a20c8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
          }
          cVar1 = FUN_101c4de0(*puVar3);
          if (cVar1 != '\0') goto LAB_101c692a;
        }
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (iVar5 == -1) {
          piVar2 = &DAT_105a20c8;
        }
        else {
          piVar2 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (*piVar2 == -1) {
          puVar3 = &DAT_105a20c8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + *piVar2 * 0x18);
        }
        if (puVar3[3] == 1) {
          if ((DAT_105a20d8 & 1) == 0) {
            DAT_105a20d8 = DAT_105a20d8 | 1;
            DAT_105a20c8 = 0xffffffff;
            DAT_105a20cc = 0xffffffff;
            DAT_105a20d0 = 0xffffffff;
            DAT_105a20d4 = 1;
          }
          if (iVar5 == -1) {
            puVar3 = &DAT_105a20c8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + puVar3[1] * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_101c55f0(iVar5);
          if ((DAT_105a20d8 & 1) == 0) {
            DAT_105a20d8 = DAT_105a20d8 | 1;
            DAT_105a20c8 = 0xffffffff;
            DAT_105a20cc = 0xffffffff;
            DAT_105a20d0 = 0xffffffff;
            DAT_105a20d4 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105a20c8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          iVar4 = puVar3[2];
          if ((DAT_105a20d8 & 1) == 0) {
            DAT_105a20d8 = DAT_105a20d8 | 1;
            DAT_105a20c8 = 0xffffffff;
            DAT_105a20cc = 0xffffffff;
            DAT_105a20d0 = 0xffffffff;
            DAT_105a20d4 = 1;
          }
          if (iVar4 == -1) {
            piVar2 = &DAT_105a20c8;
          }
          else {
            piVar2 = (int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
          }
          iVar5 = *piVar2;
        }
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (iVar4 == -1) {
          puVar3 = &DAT_105a20c8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
        }
        *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = puVar3[3];
        *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar4 * 0x18) = 1;
        if ((DAT_105a20d8 & 1) == 0) {
          DAT_105a20d8 = DAT_105a20d8 | 1;
          DAT_105a20c8 = 0xffffffff;
          DAT_105a20cc = 0xffffffff;
          DAT_105a20d0 = 0xffffffff;
          DAT_105a20d4 = 1;
        }
        if (iVar5 == -1) {
          piVar2 = &DAT_105a20c8;
        }
        else {
          piVar2 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *piVar2 * 0x18) = 1;
        FUN_101c5720(iVar4);
LAB_101c6b66:
        param_2 = *(int *)(param_1 + 0x10);
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + param_2 * 0x18) = 1;
  return;
}



void __fastcall FUN_101c6ba0(int param_1)

{
  FUN_101c5a20();
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



void __thiscall FUN_101c6c00(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_101c5ce0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_101c5ce0(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_101c5ce0(param_2);
  return;
}



void __thiscall FUN_101c6c70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  
  iVar2 = param_2;
  if (param_2 == -1) {
    return;
  }
  iVar4 = FUN_101c53f0(param_2);
  if ((iVar4 == -1) || (iVar4 = FUN_101c5440(param_2), iVar4 == -1)) {
    iVar4 = param_2;
  }
  else {
    iVar4 = FUN_101c5440(param_2);
    uVar9 = DAT_105a20d8;
    while( true ) {
      if ((uVar9 & 1) == 0) {
        uVar9 = uVar9 | 1;
        DAT_105a20c8 = -1;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
        DAT_105a20d8 = uVar9;
      }
      if (iVar4 == -1) {
        piVar5 = &DAT_105a20c8;
      }
      else {
        piVar5 = (int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
      }
      if (*piVar5 == -1) break;
      if ((uVar9 & 1) == 0) {
        uVar9 = uVar9 | 1;
        DAT_105a20c8 = -1;
        DAT_105a20cc = 0xffffffff;
        DAT_105a20d0 = 0xffffffff;
        DAT_105a20d4 = 1;
        DAT_105a20d8 = uVar9;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_105a20c8;
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
      }
    }
  }
  iVar6 = FUN_101c53f0(iVar4);
  if (iVar6 == -1) {
    param_2 = FUN_101c5440(iVar4);
  }
  else {
    param_2 = FUN_101c53f0(iVar4);
  }
  if (param_2 != -1) {
    uVar7 = FUN_101c53a0(iVar4);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = uVar7;
  }
  if (iVar4 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = param_2;
  }
  else {
    cVar3 = FUN_101c5580(iVar4);
    if (cVar3 == '\0') {
      iVar6 = FUN_101c53a0(iVar4);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar6 * 0x18) = param_2;
    }
    else {
      iVar6 = FUN_101c53a0(iVar4);
      *(int *)(*(int *)(param_1 + 4) + iVar6 * 0x18) = param_2;
    }
  }
  iVar6 = FUN_101c4d90(iVar4);
  if (iVar4 != iVar2) {
    uVar7 = FUN_101c53a0(iVar2);
    iVar1 = iVar4 * 0x18;
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1) = uVar7;
    uVar7 = FUN_101c5440(iVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar1) = uVar7;
    uVar7 = FUN_101c53f0(iVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar1) = uVar7;
    if (iVar2 == *(int *)(param_1 + 0x10)) {
      *(int *)(param_1 + 0x10) = iVar4;
    }
    else {
      cVar3 = FUN_101c5580(iVar2);
      if (cVar3 == '\0') {
        iVar8 = FUN_101c53a0(iVar2);
        *(int *)(*(int *)(param_1 + 4) + 4 + iVar8 * 0x18) = iVar4;
      }
      else {
        iVar8 = FUN_101c53a0(iVar2);
        *(int *)(*(int *)(param_1 + 4) + iVar8 * 0x18) = iVar4;
      }
    }
    iVar8 = FUN_101c53f0(iVar4);
    if (iVar8 != -1) {
      iVar8 = FUN_101c53f0(iVar4);
      *(int *)(*(int *)(param_1 + 4) + 8 + iVar8 * 0x18) = iVar4;
    }
    iVar8 = FUN_101c5440(iVar4);
    if (iVar8 != -1) {
      iVar8 = FUN_101c5440(iVar4);
      *(int *)(*(int *)(param_1 + 4) + 8 + iVar8 * 0x18) = iVar4;
    }
    uVar7 = FUN_101c4d90(iVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1) = uVar7;
  }
  if ((param_2 != -1) && (iVar6 == 1)) {
    FUN_101c6220(param_2);
  }
  return;
}



void __fastcall FUN_101c6eb0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_101c5ab0();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_101c5b50(iVar1);
    } while (iVar1 != -1);
  }
  FUN_101c5a20();
  return;
}



void __fastcall FUN_101c6f40(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x1c0)) {
    do {
      uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x1b4) + iVar2 * 4) + 0x2c))();
      (**(code **)(*DAT_105c5e40 + 0x78))(uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x1c0));
  }
  if (*(int **)(param_1 + 0x18c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18c) + 0x130))();
    *(undefined4 *)(param_1 + 0x18c) = 0;
  }
  FUN_101c6eb0();
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  return;
}



int __thiscall FUN_101c6fc0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_101c5490(param_2,&local_4,&param_2);
  iVar3 = FUN_102826e0();
  FUN_101c6c00(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



undefined4 * __fastcall FUN_101c7020(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10292f60(0,"CBaseViewport");
  param_1[0x5b] = &PTR_LAB_1041a170;
  param_1[0x5c] = &PTR_FUN_103b6774;
  *(undefined1 *)(param_1 + 0x5e) = 0;
  param_1[0x5d] = 0x2a;
  *param_1 = &PTR_FUN_1041a32c;
  param_1[0x5b] = &PTR_FUN_1041a304;
  param_1[0x5c] = &PTR_LAB_1041a2f4;
  if (DAT_105a20c4 == '\0') {
    DAT_105a20c4 = '\x01';
    iVar1 = FUN_10288960("CBaseViewport");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101c4230;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105a20c5 == '\0') {
    DAT_105a20c5 = '\x01';
    iVar1 = FUN_1028eae0("CBaseViewport");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101c4230;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105a20c6 == '\0') {
    DAT_105a20c6 = '\x01';
    iVar1 = FUN_102889a0("CBaseViewport");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101c4230;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0xffffffff;
  param_1[0x69] = 0;
  param_1[0x6a] = 0xffffffff;
  param_1[0x6b] = 0xffffffff;
  param_1[0x6c] = param_1[0x65];
  if (param_1[100] == 0) {
    param_1[100] = &LAB_10004c90;
  }
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  *(undefined1 *)((int)param_1 + 0x1c9) = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  FUN_1027c930(0);
  FUN_1027ca40(0);
  param_1[0x78] = 0xffffffff;
  param_1[0x77] = 0xffffffff;
  param_1[99] = 0;
  *(undefined1 *)(param_1 + 0x72) = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x60] = 0x2a;
  return param_1;
}



void __fastcall FUN_101c7270(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x5c;
  *param_1 = &PTR_FUN_1041a32c;
  param_1[0x5b] = &PTR_FUN_1041a304;
  *puVar1 = &PTR_LAB_1041a2f4;
  param_1[0x60] = 0xd;
  *(undefined1 *)((int)param_1 + 0x1c9) = 0;
  if ((*(char *)(param_1 + 0x72) == '\0') && ((int *)param_1[99] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[99] + 0x130))();
  }
  param_1[99] = 0;
  FUN_101c6f40();
  FUN_100918b0();
  FUN_101c6eb0();
  FUN_101c6ba0();
  *puVar1 = &PTR_FUN_103b6774;
  param_1[0x5d] = 0xd;
  if (*(char *)(param_1 + 0x5e) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(puVar1);
    }
    *(undefined1 *)(param_1 + 0x5e) = 0;
  }
  *puVar1 = &PTR_LAB_103b6718;
  FUN_10292c60();
  return;
}



void __thiscall FUN_101c7330(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 * 0x18;
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1));
  if (param_2 != -1) {
    FUN_101c6c70(param_2);
    *(int *)(iVar1 + *(int *)(param_1 + 4)) = param_2;
    *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar1) = *(undefined4 *)(param_1 + 0x18);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    *(int *)(param_1 + 0x18) = param_2;
  }
  return;
}



undefined4 __thiscall FUN_101c7390(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_6 [2];
  undefined1 auStack_4 [4];
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar2 = param_1[0x5b];
  uVar1 = (**(code **)(*param_2 + 4))();
  iVar2 = (**(code **)(iVar2 + 0x14))(uVar1);
  if (iVar2 == 0) {
    uVar1 = (**(code **)(*param_2 + 4))();
    FUN_10004bd0(uVar1);
    FUN_101c6fc0(auStack_6 + -6);
    iVar2 = *param_2;
    uVar1 = (**(code **)*param_1)();
    (**(code **)(iVar2 + 0x34))(uVar1);
    FUN_10231af0(param_1[0x70],auStack_4);
    return 1;
  }
  uVar1 = (**(code **)(*param_2 + 4))();
  DevMsg("CBaseViewport::AddNewPanel: panel with name \'%s\' already exists.\n",uVar1);
  return 0;
}



void __thiscall FUN_101c7450(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_6 [6];
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x14))(param_2);
  if (piVar1 != (int *)0x0) {
    if ((param_2 != 0) && (iVar2 = FUN_101c5930(auStack_6 + -6), iVar2 != -1)) {
      FUN_101c7330(iVar2);
    }
    iVar2 = param_1[0x15] + -1;
    if (-1 < iVar2) {
      piVar4 = (int *)(param_1[0x12] + iVar2 * 4);
      do {
        if ((int *)*piVar4 == piVar1) {
          iVar5 = (param_1[0x15] - iVar2) + -1;
          if (0 < iVar5) {
            iVar2 = param_1[0x12] + iVar2 * 4;
            FUN_102dafa0(iVar2,iVar2 + 4,iVar5 * 4);
          }
          param_1[0x15] = param_1[0x15] + -1;
          break;
        }
        iVar2 = iVar2 + -1;
        piVar4 = piVar4 + -1;
      } while (-1 < iVar2);
    }
    uVar3 = (**(code **)(*piVar1 + 0x2c))();
    (**(code **)(*DAT_105c5e40 + 0x78))(uVar3);
    if ((int *)param_1[0x18] == piVar1) {
      param_1[0x18] = 0;
    }
    if ((int *)param_1[0x19] == piVar1) {
      param_1[0x19] = 0;
    }
    iVar2 = param_1[-0x5b];
    uVar3 = (**(code **)(iVar2 + 0x38c))(param_2,param_2);
    (**(code **)(iVar2 + 0x394))(uVar3);
  }
  return;
}



void __fastcall FUN_101c75b0(int param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_10284c50();
  if (*(int *)(param_1 + 0x28c) != -1) {
    cVar1 = (**(code **)(*DAT_105c5e9c + 0x2c))(*(int *)(param_1 + 0x28c));
    if (cVar1 == '\0') {
      *(undefined4 *)(param_1 + 0x28c) = 0xffffffff;
      piVar2 = (int *)FUN_101c42f0();
      (**(code **)(*piVar2 + 8))("scores",0);
      FUN_10191a30();
      FUN_10190890();
      return;
    }
  }
  return;
}



void __fastcall FUN_101c7620(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  (**(code **)(**(int **)(param_1 + 0x18) + 0x358))();
  (**(code **)(**(int **)(param_1 + 0x18) + 0x330))();
  *(undefined4 *)(param_1 + 0x3c) = 0;
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + -0x16c) + 0x39c);
  *(undefined4 *)(param_1 + 0x1c) = 0;
                    // WARNING: Could not recover jumptable at 0x101c765c. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



void __thiscall FUN_101c77b0(int *param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  
  if (param_1[0x10] == 0) {
    (**(code **)(param_1[-0x5b] + 0xf8))(1,1);
  }
  if (param_2 == '\0') {
    param_1[0x48] = -1;
  }
  piVar1 = param_1 + -0x5b;
  cVar2 = FUN_1027b0c0();
  if (cVar2 != param_2) {
    if (param_2 != '\0') {
      (**(code **)(*param_1 + 0xc))();
      (**(code **)(*param_1 + 0x10))();
      (**(code **)(*piVar1 + 0x80))(1);
      (**(code **)(*piVar1 + 0xd8))();
      return;
    }
    FUN_1027b090(0);
    (**(code **)(*piVar1 + 0x208))(0);
    (**(code **)(*piVar1 + 0x20c))(0);
  }
  return;
}



void __thiscall FUN_101c7860(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = (**(code **)(*param_2 + 4))();
  iVar3 = FUN_102da0e0(uVar2,"hltv_status");
  if (iVar3 == 0) {
    uVar2 = (**(code **)(*param_2 + 0x18))("clients",0);
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    iVar3 = (**(code **)(*param_2 + 0x18))("proxies",0);
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) - iVar3;
  }
  else {
    iVar3 = FUN_102da0e0(uVar2,"server_spawn");
    if ((iVar3 == 0) || (iVar3 = FUN_102da0e0(uVar2,"hostname_changed"), iVar3 == 0)) {
      uVar2 = (**(code **)(*param_2 + 0x24))("hostname",&DAT_103b65cf);
      piVar4 = (int *)FUN_1027eb00("ServerName",0);
      if (piVar4 != (int *)0x0) {
        iVar3 = FUN_102de0e0(0x24);
        if (iVar3 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_102df3e0("SetText",&DAT_103f366c,uVar2);
        }
        (**(code **)(*(int *)(param_1 + -0x170) + 0x88))(piVar4,uVar2,0);
        (**(code **)(*piVar4 + 0xd8))();
      }
    }
  }
  cVar1 = (**(code **)(*(int *)(param_1 + -0x170) + 0x84))();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(param_1 + -4) + 0x10))();
  }
  return;
}



void __fastcall FUN_101c79a0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  (**(code **)(*(int *)param_1[0x61] + 0x32c))(param_1[0x62],&DAT_103b65cf,0);
  (**(code **)(*(int *)param_1[0x61] + 0x338))(param_1[0x62],1);
  iVar1 = *(int *)param_1[0x61];
  iVar2 = *DAT_105c5e4c;
  uVar3 = (**(code **)(*param_1 + 0x50))(0xa0,0);
  uVar3 = (**(code **)(iVar2 + 0x34))(uVar3);
  (**(code **)(iVar1 + 0x340))(param_1[0x62],&DAT_103ca170,"#PlayerName",0,uVar3);
  iVar1 = *(int *)param_1[0x61];
  iVar2 = *DAT_105c5e4c;
  uVar3 = (**(code **)(*param_1 + 0x50))(0x3c,0);
  uVar3 = (**(code **)(iVar2 + 0x34))(uVar3);
  (**(code **)(iVar1 + 0x340))(param_1[0x62],"frags","#PlayerScore",0,uVar3);
  iVar1 = *(int *)param_1[0x61];
  iVar2 = *DAT_105c5e4c;
  uVar3 = (**(code **)(*param_1 + 0x50))(0x3c,0);
  uVar3 = (**(code **)(iVar2 + 0x34))(uVar3);
  (**(code **)(iVar1 + 0x340))(param_1[0x62],"deaths","#PlayerDeath",0,uVar3);
  iVar1 = *(int *)param_1[0x61];
  iVar2 = *DAT_105c5e4c;
  uVar3 = (**(code **)(*param_1 + 0x50))(0x50,0);
  uVar3 = (**(code **)(iVar2 + 0x34))(uVar3);
  (**(code **)(iVar1 + 0x340))(param_1[0x62],&DAT_1041a930,"#PlayerPing",0,uVar3);
  return;
}



int __thiscall FUN_101c7c40(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x184) + 0x3a0))();
  if (-1 < iVar2) {
    do {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x184) + 0x39c))(iVar3);
      if (cVar1 != '\0') {
        (**(code **)(**(int **)(param_1 + 0x184) + 0x390))(iVar3);
        iVar2 = FUN_102dddd0(*(undefined4 *)(param_1 + 0x280));
        if ((iVar2 != 0) && (iVar2 = FUN_102dea20(0,0), iVar2 == param_2)) {
          return iVar3;
        }
      }
      iVar3 = iVar3 + 1;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x184) + 0x3a0))();
    } while (iVar3 <= iVar2);
  }
  return -1;
}



void __fastcall FUN_101c7cd0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int aiStack_24 [9];
  
  uVar3 = 1;
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(uVar1);
  FUN_100a1570(".\\game_controls\\ClientScoreBoardDialog.cpp",0x27b,uVar2,uVar1,uVar3);
  FUN_1027af50(aiStack_24,&iStack_2c);
  FUN_101718c0(&iStack_28,&iStack_30);
  switch(*(undefined4 *)(param_1 + 0x290)) {
  case 0:
    FUN_1027aec0(0,0);
    FUN_100a16c0();
    return;
  case 1:
    iStack_30 = 0;
    iStack_28 = (iStack_28 - aiStack_24[0]) / 2;
    break;
  case 2:
    FUN_1027aec0(iStack_28 - aiStack_24[0],0);
    FUN_100a16c0();
    return;
  case 3:
    FUN_1027aec0(0,(iStack_30 - iStack_2c) / 2);
    FUN_100a16c0();
    return;
  case 4:
    iStack_30 = (iStack_30 - iStack_2c) / 2;
    iStack_28 = (iStack_28 - aiStack_24[0]) / 2;
    break;
  case 5:
    FUN_1027aec0(iStack_28 - aiStack_24[0],(iStack_30 - iStack_2c) / 2);
    FUN_100a16c0();
    return;
  case 6:
    FUN_1027aec0(0,iStack_30 - iStack_2c);
    FUN_100a16c0();
    return;
  case 7:
    iStack_30 = iStack_30 - iStack_2c;
    iStack_28 = (iStack_28 - aiStack_24[0]) / 2;
    break;
  case 8:
    iStack_30 = iStack_30 - iStack_2c;
    iStack_28 = iStack_28 - aiStack_24[0];
    break;
  default:
    goto switchD_101c7d3f_default;
  }
  FUN_1027aec0(iStack_28,iStack_30);
switchD_101c7d3f_default:
  FUN_100a16c0();
  return;
}



void __fastcall FUN_101c7e90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EDI;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  (**(code **)(**(int **)(param_1 + 0x18) + 0x358))();
  (**(code **)(*(int *)(param_1 + -0x16c) + 0x3a0))();
  (**(code **)(*(int *)(param_1 + -0x16c) + 0x3a4))();
  (**(code **)(**(int **)(param_1 + 0x18) + 0x3cc))(auStack_4,auStack_8);
  iVar1 = (**(code **)(*(int *)(param_1 + -0x16c) + 0x3b0))();
  iVar1 = unaff_EDI + iVar1;
  uVar2 = FUN_1027bff0();
  if (*(int *)(param_1 + 0x118) < iVar1) {
    FUN_1027af20(uVar2,iVar1);
  }
  else {
    FUN_1027af20(uVar2,*(int *)(param_1 + 0x118));
    iVar1 = *(int *)(param_1 + 0x118);
  }
  FUN_1027af20(uVar2,iVar1);
  FUN_101c7cd0();
  *(float *)(param_1 + 0x3c) = *(float *)(PTR_DAT_10503500 + 0xc) + 1.0;
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void __fastcall FUN_101c7f60(int *param_1)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int local_8;
  
  param_1[0x62] = 0;
  iVar10 = -1;
  local_8 = 1;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      iVar8 = local_8;
      piVar2 = (int *)FUN_100879b0();
      if ((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x10))(iVar8), cVar1 == '\0')) {
        iVar5 = FUN_101c7c40(iVar8);
        if (iVar5 != -1) {
          (**(code **)(*(int *)param_1[0x61] + 0x350))(iVar5);
        }
      }
      else {
        iVar10 = FUN_102de0e0(0x24);
        if (iVar10 == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = FUN_102de100(&DAT_103eb4d4);
        }
        (**(code **)(*param_1 + 0x398))(local_8,iVar10);
        (**(code **)(*param_1 + 0x390))(local_8,iVar10);
        pcVar3 = (char *)FUN_102df740(&DAT_103ca170,&DAT_103b65cf);
        pcVar4 = pcVar3;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        uVar9 = 0x101c8040;
        FUN_100a88a0(pcVar3,&local_8,((int)pcVar4 - (int)(pcVar3 + 1)) * 2 + 1);
        FUN_102dee10(&DAT_103ca170,uVar9);
        FUN_101c7c40(local_8);
        iVar5 = local_8;
        (**(code **)(*piVar2 + 0x34))();
        iVar8 = local_8;
        (**(code **)(*piVar2 + 0x1c))(local_8);
        if (iVar5 == -1) {
          iVar5 = (**(code **)(*(int *)param_1[0x61] + 0x348))(iVar8);
        }
        else {
          (**(code **)(*(int *)param_1[0x61] + 0x34c))(iVar5,iVar8);
        }
        puVar6 = (undefined4 *)(*(int *)param_1[0x61] + 0x35c);
        puVar7 = (undefined4 *)(**(code **)(*piVar2 + 0xc))(iVar8);
        (*(code *)*puVar6)(iVar5,*puVar7);
        FUN_102df1f0();
        iVar8 = local_8;
      }
      local_8 = iVar8 + 1;
    } while (local_8 <= *(int *)(PTR_DAT_10503500 + 0x14));
    if (iVar10 != -1) {
      (**(code **)(*(int *)param_1[0x61] + 0x388))(iVar10);
    }
  }
  return;
}



undefined2 * __thiscall FUN_101c8480(int param_1,ushort param_2)

{
  if ((DAT_105a2144 & 1) == 0) {
    DAT_105a2144 = DAT_105a2144 | 1;
    DAT_105a213c = 0xffff;
    DAT_105a213e = 0xffff;
    DAT_105a2140 = 0xffff;
    DAT_105a2142 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105a213c;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



void __fastcall FUN_101c84e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 unaff_ESI;
  undefined1 local_14 [4];
  int iStack_10;
  int *local_c [3];
  
  iVar2 = FUN_1014f2e0();
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      piVar3 = (int *)FUN_102c4190(iVar2);
      (**(code **)(*piVar3 + 0xc))(local_c,local_14);
      piVar3 = DAT_105c5e4c;
      local_c[0] = (int *)FUN_102c4190(iVar2);
      iVar5 = *local_c[0];
      iVar1 = *piVar3;
      iStack_10 = *piVar3 + 0x34;
      uVar4 = (**(code **)(*param_1 + 0x50))(unaff_ESI);
      uVar4 = (**(code **)(iVar1 + 0x34))(uVar4);
      uVar4 = (**(code **)(*param_1 + 0x50))(unaff_ESI,uVar4);
      uVar4 = (*(code *)*piVar3)(uVar4);
      (**(code **)(iVar5 + 0x10))(uVar4);
      iVar2 = iVar2 + 1;
      iVar5 = FUN_1014f2e0();
    } while (iVar2 < iVar5);
  }
  (**(code **)(*(int *)param_1[0x61] + 0x3d0))(param_1[0x6b],0);
  (**(code **)(*(int *)param_1[0x61] + 0x80))(1);
  (**(code **)(*param_1 + 0xdc))(0);
  return;
}



ushort * __thiscall
FUN_101c8610(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_105a2144 & 1) == 0) {
        DAT_105a2144 = DAT_105a2144 | 1;
        DAT_105a213c = 0xffff;
        DAT_105a213e = 0xffff;
        DAT_105a2140 = 0xffff;
        DAT_105a2142 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105a213c;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105a2144 & 1) == 0) {
        DAT_105a2144 = DAT_105a2144 | 1;
        DAT_105a213c = 0xffff;
        DAT_105a213e = 0xffff;
        DAT_105a2140 = 0xffff;
        DAT_105a2142 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105a213c;
        uVar1 = DAT_105a213c;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_101c8720(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_101c8480(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_101c8480(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_101c8480(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_101c8480(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_101c8480(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_101c8480(param_2);
    psVar4 = (short *)FUN_101c8480(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_101c8480(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_101c8480(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_101c8810(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_101c8480(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_101c8480(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_101c8480(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_101c8480(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_101c8480(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_101c8480(param_2);
    iVar3 = FUN_101c8480(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_101c8480(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_101c8480(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_101c8910(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_105a2144 & 1) == 0) {
        DAT_105a2144 = DAT_105a2144 | 1;
        DAT_105a213c = 0xffff;
        DAT_105a213e = 0xffff;
        DAT_105a2140 = 0xffff;
        DAT_105a2142 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_105a213c;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_105a2144 & 1) == 0) {
        DAT_105a2144 = DAT_105a2144 | 1;
        DAT_105a213c = 0xffff;
        DAT_105a213e = 0xffff;
        DAT_105a2140 = 0xffff;
        DAT_105a2142 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_105a213c;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_101c8a10(int param_1)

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
         (puVar3 = (ushort *)FUN_101c8480(uVar2), *puVar3 != uVar2)) {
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



void __thiscall FUN_101c8ae0(int param_1,uint param_2)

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
      if ((DAT_105a2144 & 1) == 0) {
        DAT_105a2144 = DAT_105a2144 | 1;
        DAT_105a213c = 0xffff;
        DAT_105a213e = 0xffff;
        DAT_105a2140 = 0xffff;
        DAT_105a2142 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_105a213c;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105a2144 & 1) == 0) {
        DAT_105a2144 = DAT_105a2144 | 1;
        DAT_105a213c = 0xffff;
        DAT_105a213e = 0xffff;
        DAT_105a2140 = 0xffff;
        DAT_105a2142 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_105a213c;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105a2144 & 1) == 0) {
        DAT_105a2144 = DAT_105a2144 | 1;
        DAT_105a213c = 0xffff;
        DAT_105a213e = 0xffff;
        DAT_105a2140 = 0xffff;
        DAT_105a2142 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_105a213c;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_105a2144 & 1) == 0) {
        DAT_105a2144 = DAT_105a2144 | 1;
        DAT_105a213c = 0xffff;
        DAT_105a213e = 0xffff;
        DAT_105a2140 = 0xffff;
        DAT_105a2142 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105a213c;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_105a2144 & 1) == 0) {
        DAT_105a2144 = DAT_105a2144 | 1;
        DAT_105a213c = 0xffff;
        DAT_105a213e = 0xffff;
        DAT_105a2140 = 0xffff;
        DAT_105a2142 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105a213c;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105a2144 & 1) == 0) {
        DAT_105a2144 = DAT_105a2144 | 1;
        DAT_105a213c = 0xffff;
        DAT_105a213e = 0xffff;
        DAT_105a2140 = 0xffff;
        DAT_105a2142 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_105a213c;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_105a2144 & 1) == 0) {
          DAT_105a2144 = DAT_105a2144 | 1;
          DAT_105a213c = 0xffff;
          DAT_105a213e = 0xffff;
          DAT_105a2140 = 0xffff;
          DAT_105a2142 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105a213c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_105a2144 & 1) == 0) {
          DAT_105a2144 = DAT_105a2144 | 1;
          DAT_105a213c = 0xffff;
          DAT_105a213e = 0xffff;
          DAT_105a2140 = 0xffff;
          DAT_105a2142 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105a213c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_101c8f00:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_105a2144 & 1) == 0) {
            DAT_105a2144 = DAT_105a2144 | 1;
            DAT_105a213c = 0xffff;
            DAT_105a213e = 0xffff;
            DAT_105a2140 = 0xffff;
            DAT_105a2142 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_105a213c;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_105a2144 & 1) == 0) {
            DAT_105a2144 = DAT_105a2144 | 1;
            DAT_105a213c = 0xffff;
            DAT_105a213e = 0xffff;
            DAT_105a2140 = 0xffff;
            DAT_105a2142 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_105a213c;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_101c8720(uVar8);
            if ((DAT_105a2144 & 1) == 0) {
              DAT_105a2144 = DAT_105a2144 | 1;
              DAT_105a213c = 0xffff;
              DAT_105a213e = 0xffff;
              DAT_105a2140 = 0xffff;
              DAT_105a2142 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105a213c;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_105a2144 & 1) == 0) {
              DAT_105a2144 = DAT_105a2144 | 1;
              DAT_105a213c = 0xffff;
              DAT_105a213e = 0xffff;
              DAT_105a2140 = 0xffff;
              DAT_105a2142 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105a213c;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_101c8810(uVar6);
        }
      }
      else {
        if ((DAT_105a2144 & 1) == 0) {
          DAT_105a2144 = DAT_105a2144 | 1;
          DAT_105a213c = 0xffff;
          DAT_105a213e = 0xffff;
          DAT_105a2140 = 0xffff;
          DAT_105a2142 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_105a213c;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_105a2144 & 1) == 0) {
          DAT_105a2144 = DAT_105a2144 | 1;
          DAT_105a213c = 0xffff;
          DAT_105a213e = 0xffff;
          DAT_105a2140 = 0xffff;
          DAT_105a2142 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105a213c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_101c8f00;
        if ((DAT_105a2144 & 1) == 0) {
          DAT_105a2144 = DAT_105a2144 | 1;
          DAT_105a213c = 0xffff;
          DAT_105a213e = 0xffff;
          DAT_105a2140 = 0xffff;
          DAT_105a2142 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_105a213c;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_105a2144 & 1) == 0) {
          DAT_105a2144 = DAT_105a2144 | 1;
          DAT_105a213c = 0xffff;
          DAT_105a213e = 0xffff;
          DAT_105a2140 = 0xffff;
          DAT_105a2142 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_105a213c;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_101c8810(uVar8);
          if ((DAT_105a2144 & 1) == 0) {
            DAT_105a2144 = DAT_105a2144 | 1;
            DAT_105a213c = 0xffff;
            DAT_105a213e = 0xffff;
            DAT_105a2140 = 0xffff;
            DAT_105a2142 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105a213c;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_105a2144 & 1) == 0) {
            DAT_105a2144 = DAT_105a2144 | 1;
            DAT_105a213c = 0xffff;
            DAT_105a213e = 0xffff;
            DAT_105a2140 = 0xffff;
            DAT_105a2142 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105a213c;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_101c8720(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void FUN_101c90c0(undefined4 *param_1)

{
  undefined4 local_8 [2];
  
  local_8[0] = *param_1;
  FUN_101c8910(local_8);
  return;
}



void __fastcall FUN_101c90e0(int param_1)

{
  FUN_101c8a10();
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



void __thiscall FUN_101c9140(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_101c8ae0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_101c8ae0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_101c8ae0(param_2);
  return;
}



void FUN_101c91b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("CClientScoreBoardDialog");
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



undefined4 __fastcall FUN_101c9230(undefined4 param_1)

{
  if (DAT_105a2148 == '\0') {
    DAT_105a2148 = '\x01';
    FUN_101c91b0("PollHideCode",&LAB_1029a9e0,0,0,0,1,2,&DAT_104084ec,0,0);
  }
  return param_1;
}



void FUN_101c9280(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a2149 == '\0') {
    DAT_105a2149 = '\x01';
    iVar1 = FUN_1028eae0("CClientScoreBoardDialog");
    local_18 = "avatar_width";
    local_14 = "m_iAvatarWidth";
    local_10 = "proportional_int";
    local_c = &DAT_1041a9d4;
    local_4 = &LAB_101c7550;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101c92e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a214a == '\0') {
    DAT_105a214a = '\x01';
    iVar1 = FUN_1028eae0("CClientScoreBoardDialog");
    local_18 = "name_width";
    local_14 = "m_iNameWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103eed04;
    local_4 = &LAB_101c7560;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101c9340(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a214b == '\0') {
    DAT_105a214b = '\x01';
    iVar1 = FUN_1028eae0("CClientScoreBoardDialog");
    local_18 = "class_width";
    local_14 = "m_iClassWidth";
    local_10 = "proportional_int";
    local_c = &DAT_1041aa14;
    local_4 = &LAB_101c7570;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101c93a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a214c == '\0') {
    DAT_105a214c = '\x01';
    iVar1 = FUN_1028eae0("CClientScoreBoardDialog");
    local_18 = "score_width";
    local_14 = "m_iScoreWidth";
    local_10 = "proportional_int";
    local_c = &DAT_1041aa14;
    local_4 = &LAB_101c7580;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101c9400(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a214d == '\0') {
    DAT_105a214d = '\x01';
    iVar1 = FUN_1028eae0("CClientScoreBoardDialog");
    local_18 = "death_width";
    local_14 = "m_iDeathWidth";
    local_10 = "proportional_int";
    local_c = &DAT_1041aa14;
    local_4 = &LAB_101c7590;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101c9460(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a214e == '\0') {
    DAT_105a214e = '\x01';
    iVar1 = FUN_1028eae0("CClientScoreBoardDialog");
    local_18 = "ping_width";
    local_14 = "m_iPingWidth";
    local_10 = "proportional_int";
    local_c = &DAT_1041aa6c;
    local_4 = &LAB_101c75a0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void __fastcall FUN_101c94c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1[0x6b];
  puVar1 = param_1 + 0x5c;
  *param_1 = &PTR_FUN_1041aae4;
  param_1[0x5b] = &PTR_LAB_1041aaa4;
  *puVar1 = &PTR_LAB_1041aa90;
  if (iVar2 != 0) {
    FUN_102c41a0();
    FUN_10046ec0(iVar2);
    param_1[0x6b] = 0;
  }
  FUN_101c90e0();
  *puVar1 = &PTR_FUN_103b6774;
  param_1[0x5d] = 0xd;
  if (*(char *)(param_1 + 0x5e) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(puVar1);
    }
    *(undefined1 *)(param_1 + 0x5e) = 0;
  }
  *puVar1 = &PTR_LAB_103b6718;
  param_1[0x5b] = &PTR_LAB_103ecb8c;
  FUN_10292c60();
  return;
}



void __thiscall FUN_101c9640(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_10287510(param_2);
  iVar1 = param_1[0x6b];
  if (iVar1 != 0) {
    FUN_102c41a0();
    FUN_10046ec0(iVar1);
  }
  iVar1 = FUN_10001090(0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_102c4250(0);
  }
  param_1[0x6b] = iVar1;
  FUN_101c8a10();
  _memset(param_1 + 0x6c,0,0x84);
  (**(code **)(*param_1 + 0x3b4))(param_2);
  return;
}



undefined4 * __fastcall FUN_101c96c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_EBX;
  
  FUN_10292f60(0,"scores");
  param_1[0x5b] = &PTR_LAB_103ecb8c;
  puVar1 = param_1 + 0x5c;
  *puVar1 = &PTR_FUN_103b6774;
  *(undefined1 *)(param_1 + 0x5e) = 0;
  param_1[0x5d] = 0x2a;
  *param_1 = &PTR_FUN_1041aae4;
  param_1[0x5b] = &PTR_LAB_1041aaa4;
  *puVar1 = &PTR_LAB_1041aa90;
  if (DAT_105a2138 == '\0') {
    DAT_105a2138 = '\x01';
    iVar3 = FUN_10288960("CClientScoreBoardDialog");
    *(undefined1 **)(iVar3 + 0x1c) = &LAB_101c7540;
    uVar4 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
  }
  if (DAT_105a2139 == '\0') {
    DAT_105a2139 = '\x01';
    iVar3 = FUN_1028eae0("CClientScoreBoardDialog");
    *(undefined1 **)(iVar3 + 0x18) = &LAB_101c7540;
    uVar4 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar3 + 0x14) = uVar4;
  }
  if (DAT_105a213a == '\0') {
    DAT_105a213a = '\x01';
    iVar3 = FUN_102889a0("CClientScoreBoardDialog");
    *(undefined1 **)(iVar3 + 0x44) = &LAB_101c7540;
    uVar4 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
  }
  FUN_101c9230();
  piVar2 = param_1 + 0x8d;
  *piVar2 = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  *(undefined2 *)(param_1 + 0x91) = 0xffff;
  *(undefined2 *)(param_1 + 0x92) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x246) = 0;
  *(undefined2 *)((int)param_1 + 0x24a) = 0xffff;
  param_1[0x93] = param_1[0x8e];
  FUN_101c9280();
  FUN_101c92e0();
  FUN_101c9340();
  FUN_101c93a0();
  FUN_101c9400();
  FUN_101c9460();
  piVar5 = (int *)KeyValuesSystem();
  uVar4 = (**(code **)(*piVar5 + 0xc))("playerIndex",1);
  param_1[0xa2] = unaff_EBX;
  param_1[0xa0] = uVar4;
  param_1[0xa3] = 0xffffffff;
  param_1[0x68] = 0;
  FUN_1027fc60(1);
  FUN_1027c930(0);
  FUN_1027ca40(0);
  FUN_1027b550("ClientScheme");
  iVar3 = FUN_10001090(0x1e8);
  if (iVar3 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_102c7a40(param_1,"PlayerList");
  }
  param_1[0x61] = piVar5;
  (**(code **)(*piVar5 + 0x3c8))(0);
  FUN_10292cc0("Resource/UI/ScoreBoard.res",0,0,0);
  uVar4 = FUN_1027c020();
  param_1[0xa1] = uVar4;
  (**(code **)(*(int *)param_1[0x61] + 0x80))(0);
  param_1[0x69] = 0;
  *(undefined1 *)(param_1 + 0x5e) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(puVar1,"hltv_status",0);
  *(undefined1 *)(param_1 + 0x5e) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(puVar1,"server_spawn",0);
  param_1[0x6b] = 0;
  if (*piVar2 == 0) {
    *piVar2 = (int)&LAB_103231a0;
  }
  FUN_101c8a10();
  _memset(param_1 + 0x6c,0,0x84);
  return param_1;
}



undefined4 __thiscall FUN_101c9920(undefined4 param_1,byte param_2)

{
  FUN_101c94c0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_101c9940(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_101c8610(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_101c9140((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void FUN_101c99b0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = *param_1;
  local_4 = *param_2;
  FUN_101c9940(&local_8);
  return;
}



bool __thiscall FUN_101c9b70(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return true;
  }
  iVar1 = FUN_102da0e0(param_2,&DAT_103cf3b4);
  if (iVar1 == 0) {
    param_1 = param_1 + 0x41c;
  }
  else {
    iVar1 = FUN_102da0e0(param_2,&DAT_103f2a30);
    if (iVar1 != 0) {
      return true;
    }
    param_1 = param_1 + 0x420;
  }
  iVar1 = FUN_102da0e0(param_1,param_3);
  return iVar1 == 0;
}



void __fastcall FUN_101c9be0(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_118;
  int local_10c;
  char local_108 [260];
  
  iVar1 = param_1[0x151];
  local_118 = 0;
  if (0 < iVar1) {
    do {
      uVar6 = *(undefined4 *)(param_1[0x14e] + 4 + local_118 * 8);
      iVar4 = FUN_102b4ec0(uVar6);
      if (iVar4 != 0) {
        uVar7 = 0xff;
        uVar5 = FUN_102df740("custom",&DAT_103b65cf);
        FUN_102db010(local_108,uVar5,uVar7);
        if (local_108[0] == '\0') {
          uVar7 = 0xff;
          uVar5 = FUN_102df740("toggle",&DAT_103b65cf);
          FUN_102db010(local_108,uVar5,uVar7);
          if (local_108[0] != '\0') {
            FUN_102dcba0(local_108);
            cVar3 = FUN_102dc640();
            if (cVar3 != '\0') {
              FUN_102b5200(uVar6,*(int *)(local_10c + 0x30) != 0);
            }
          }
        }
        else {
          iVar2 = *param_1;
          uVar6 = FUN_102b4e30(uVar6);
          (**(code **)(iVar2 + 0x410))(iVar4,uVar6);
        }
      }
      local_118 = local_118 + 1;
    } while (local_118 < iVar1);
  }
  return;
}



void __thiscall FUN_101c9d00(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((char)param_2 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x84))();
    if (cVar1 == '\0') {
      FUN_101c9be0();
    }
  }
  FUN_102b70f0(param_2);
  return;
}



void __fastcall FUN_101c9eb0(int param_1)

{
  *(undefined4 *)(param_1 + 0x418) =
       *(undefined4 *)(*(int *)(param_1 + 0x524) + -4 + *(int *)(param_1 + 0x530) * 4);
  *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + -1;
  return;
}



undefined4 * __thiscall
FUN_101c9ed0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102b7290(param_2,param_3);
  *param_1 = &PTR_FUN_1041af44;
  if (DAT_105a2170 == '\0') {
    DAT_105a2170 = '\x01';
    iVar1 = FUN_10288960("CommandMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101c9b60;
    uVar2 = FUN_10288960(&DAT_1041aed0);
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105a2171 == '\0') {
    DAT_105a2171 = '\x01';
    iVar1 = FUN_1028eae0("CommandMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101c9b60;
    uVar2 = FUN_1028eae0(&DAT_1041aed0);
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105a2172 == '\0') {
    DAT_105a2172 = '\x01';
    iVar1 = FUN_102889a0("CommandMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101c9b60;
    uVar2 = FUN_102889a0(&DAT_1041aed0);
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x149] = 0;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0;
  param_1[0x14c] = 0;
  param_1[0x14d] = 0;
  param_1[0x14e] = 0;
  param_1[0x14f] = 0;
  param_1[0x150] = 0;
  param_1[0x151] = 0;
  param_1[0x152] = 0;
  if (param_4 != 0) {
    param_1[0x105] = param_4;
    FUN_102b70f0(0);
    param_1[0x106] = param_1;
    param_1[0x148] = 0;
  }
  return param_1;
}



void __fastcall FUN_101ca060(int *param_1)

{
  *param_1 = (int)&PTR_FUN_1041af44;
  FUN_101c9d00(0);
  param_1[0x14c] = 0;
  param_1[0x151] = 0;
  (**(code **)(*param_1 + 0x130))();
  if (param_1[0x148] != 0) {
    FUN_102df1f0();
    param_1[0x148] = 0;
  }
  FUN_100918b0();
  FUN_100918b0();
  FUN_102b69c0();
  return;
}



undefined4 __thiscall FUN_101ca0d0(undefined4 param_1,byte param_2)

{
  FUN_101ca060();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101ca0f0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_6 [6];
  
  iVar2 = FUN_10001090(0x410);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102df740(&DAT_103ca170,&DAT_103b65cf);
    uVar3 = FUN_102b7290(param_1,uVar3);
  }
  iVar2 = **(int **)(param_1 + 0x418);
  iVar5 = param_1;
  uVar6 = uVar3;
  uVar4 = FUN_102df740("label",&DAT_103b65cf);
  (**(code **)(iVar2 + 0x368))(uVar4,iVar5,uVar6,param_2);
  FUN_10243f50(*(undefined4 *)(param_1 + 0x544),auStack_6 + -0x12);
  if (*(int *)(param_1 + 0x528) <= *(int *)(param_1 + 0x530)) {
    FUN_1016cb60(1);
  }
  *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
  *(int *)(param_1 + 0x534) = *(int *)(param_1 + 0x524);
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x524) + -4 + *(int *)(param_1 + 0x530) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(param_1 + 0x418);
  }
  *(undefined4 *)(param_1 + 0x418) = uVar3;
  return;
}



void __thiscall FUN_101ca1d0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  
  iVar1 = **(int **)(param_1 + 0x418);
  uStack_18 = param_2;
  uVar2 = FUN_102defc0(param_1);
  uVar3 = FUN_102df740("label",&DAT_103b65cf);
  (**(code **)(iVar1 + 0x334))(uVar3,uVar2);
  FUN_10243f50(*(undefined4 *)(param_1 + 0x544),&uStack_18);
  return;
}



void __thiscall FUN_101ca240(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  
  iVar1 = **(int **)(param_1 + 0x418);
  uStack_18 = param_2;
  uVar2 = FUN_102defc0(param_1);
  uVar3 = FUN_102df740("label",&DAT_103b65cf);
  (**(code **)(iVar1 + 0x350))(uVar3,uVar2);
  FUN_10243f50(*(undefined4 *)(param_1 + 0x544),&uStack_18);
  return;
}



void __thiscall FUN_101ca2b0(int *param_1,undefined4 param_2)

{
  int iStack_10;
  
  iStack_10 = param_1[0x106];
  (**(code **)(*param_1 + 0x40c))(param_2);
  FUN_10243f50(param_1[0x151],&iStack_10);
  return;
}



// WARNING: Removing unreachable block (ram,0x101ca425)

undefined4 __thiscall FUN_101ca300(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char unaff_DI;
  undefined4 uVar5;
  char local_100 [2];
  char acStack_fe [254];
  
  if (100 < param_3) {
    Msg("CommandMenu::LoadFromKeyValueInternal: depth > 100.\n");
    return 0;
  }
  uVar5 = 0xff;
  uVar2 = FUN_102df740("custom",&DAT_103b65cf);
  FUN_102db010(local_100,uVar2,uVar5);
  if (local_100[0] != '\0') {
    FUN_101ca2b0(param_2);
    return 1;
  }
  iVar3 = *param_1;
  uVar2 = FUN_102df740("ruledata",&DAT_103b65cf);
  uVar5 = FUN_102df740(&DAT_1041b360,&DAT_103b65cf);
  cVar1 = (**(code **)(iVar3 + 0x418))(uVar5,uVar2);
  if (cVar1 != '\0') {
    uVar5 = 0xff;
    uVar2 = FUN_102df740("toggle",&DAT_103b65cf);
    FUN_102db010(local_100 + -8,uVar2,uVar5);
    if (unaff_DI != '\0') {
      FUN_101ca240(param_2);
      return 1;
    }
    uVar5 = 0xff;
    uVar2 = FUN_102df740("command",&DAT_103b65cf);
    FUN_102db010(local_100 + -8,uVar2,uVar5);
    FUN_101ca0f0(param_2);
    iVar3 = FUN_102dde40();
    while (iVar3 != 0) {
      iVar4 = FUN_102df1d0(0);
      if (iVar4 == 0) {
        FUN_101ca300(iVar3,param_3 + 1);
      }
      iVar3 = FUN_102dde50();
    }
    FUN_101c9eb0();
  }
  return 1;
}



undefined4 __thiscall FUN_101ca490(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != 0) {
    uVar2 = FUN_100a86b0();
    FUN_102db0e0(param_1 + 0x41c,4,&DAT_103d0e40,uVar2);
    uVar2 = (**(code **)(*DAT_1054ca0c + 0xd0))(param_1 + 0x420,0x100);
    FUN_102db4e0(uVar2);
    if (param_2 != *(int *)(param_1 + 0x520)) {
      if (*(int *)(param_1 + 0x520) != 0) {
        FUN_102df1f0();
      }
      uVar2 = FUN_102defc0();
      *(undefined4 *)(param_1 + 0x520) = uVar2;
    }
    iVar3 = FUN_102dde40();
    while( true ) {
      if (iVar3 == 0) {
        FUN_101c9be0();
        return 1;
      }
      iVar4 = FUN_102df1d0(0);
      if ((iVar4 == 0) && (cVar1 = FUN_101ca300(iVar3,0), cVar1 == '\0')) break;
      iVar3 = FUN_102dde50();
    }
  }
  return 0;
}



undefined1 FUN_101ca550(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_102de0e0(0x24);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102de100(param_1);
  }
  if (DAT_105c5e90 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DAT_105c5e90 + 4;
  }
  cVar1 = FUN_102dff80(iVar3,param_1,&DAT_103cd9f0);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = FUN_101ca490(uVar4);
  FUN_102df1f0();
  return uVar2;
}



void __thiscall FUN_101ca5e0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x80;
  iVar2 = param_1 + 0x144;
  uVar1 = FUN_102df740(&DAT_103dc800,&DAT_103b65cf);
  FUN_102db010(iVar2,uVar1,uVar3);
  FUN_100f14c0(iVar2);
  uVar1 = FUN_100f4990(iVar2);
  *(undefined4 *)(param_1 + 0x140) = uVar1;
  iVar2 = FUN_102dea20("scaleImage",0);
  *(bool *)(param_1 + 0x1c4) = iVar2 != 0;
  FUN_10287ba0(param_2);
  return;
}



void __thiscall FUN_101ca650(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x144;
  FUN_102db010(iVar2,param_2,0x80);
  FUN_100f14c0(iVar2);
  uVar1 = FUN_100f4990(iVar2);
  *(undefined4 *)(param_1 + 0x140) = uVar1;
  return;
}



void __fastcall FUN_101ca690(int param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_10119b00();
  if (*(int *)(param_1 + 0x140) != 0) {
    FUN_1027afd0(local_4,local_8,&local_c,&local_10);
    if (*(char *)(param_1 + 0x1c4) != '\0') {
      FUN_100f11e0(0,0,local_c,local_10,param_1 + 0x1c6);
      return;
    }
    FUN_100f15f0(0,0,param_1 + 0x1c6);
  }
  return;
}



void __thiscall FUN_101ca700(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar1 = param_2;
  FUN_10287510(param_2);
  piVar4 = param_1 + 0x51;
  if ((char)param_1[0x51] != '\0') {
    FUN_100f14c0(piVar4);
    iVar2 = FUN_100f4990(piVar4);
    param_1[0x50] = iVar2;
  }
  iVar2 = *param_1;
  param_2 = (int *)0xffffffff;
  puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x14))(&param_2,"FgColor",0xffffffff);
  (**(code **)(iVar2 + 0xe0))(*puVar3);
  return;
}



void FUN_101ca770(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a219b == '\0') {
    DAT_105a219b = '\x01';
    iVar1 = FUN_1028eae0("CIconPanel");
    local_18 = "iconColor";
    local_14 = "m_IconColor";
    local_10 = "Color";
    local_c = "255 255 255 255";
    local_4 = &LAB_101ca5d0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_101ca7d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1041b3e4;
  if (DAT_105a2198 == '\0') {
    DAT_105a2198 = '\x01';
    iVar1 = FUN_10288960("CIconPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101ca5c0;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105a2199 == '\0') {
    DAT_105a2199 = '\x01';
    iVar1 = FUN_1028eae0("CIconPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101ca5c0;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105a219a == '\0') {
    DAT_105a219a = '\x01';
    iVar1 = FUN_102889a0("CIconPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101ca5c0;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_101ca770();
  *(undefined4 *)((int)param_1 + 0x1c6) = 0;
  *(undefined1 *)(param_1 + 0x51) = 0;
  param_1[0x50] = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  return param_1;
}



void __fastcall FUN_101cac50(int param_1)

{
  int iVar1;
  
  FUN_102947d0();
  if (*(int *)(param_1 + 0x20c) != 0) {
    iVar1 = FUN_1027bff0();
    FUN_1027f0e0((*(int *)(param_1 + 0x210) * iVar1) / *(int *)(param_1 + 0x20c));
  }
  return;
}



void __thiscall FUN_101cac90(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  (**(code **)(*(int *)param_1[0x86] + 0x32c))(param_2);
  if (param_2 < 1) {
    param_2 = 1;
  }
  param_1[0x83] = param_2;
  iVar1 = param_2;
  if (param_3 <= param_2) {
    iVar1 = param_3;
  }
  if (iVar1 < 0) {
    param_2 = 0;
  }
  else if (param_3 <= param_2) {
    param_2 = param_3;
  }
  param_1[0x84] = param_2;
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void FUN_101cacf0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_102dea20("current",0);
  uVar2 = FUN_102dea20("total",0);
  uVar3 = FUN_102df740(&DAT_1041b8dc,&DAT_103b65cf);
  FUN_101cac90(uVar3,uVar2,uVar1);
  return;
}



void __thiscall FUN_101cad40(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = (int *)(param_1 + -0x200);
  cVar2 = FUN_1027b0c0();
  if (cVar2 != (char)param_2) {
    (**(code **)(**(int **)(param_1 + 8) + 0x10))(param_2);
    if ((char)param_2 != '\0') {
      (**(code **)(*piVar1 + 0x394))();
      (**(code **)(*piVar1 + 0x208))(1);
      return;
    }
    (**(code **)(*piVar1 + 0x80))(0);
    (**(code **)(*piVar1 + 0x208))(0);
  }
  return;
}



undefined4 * __thiscall FUN_101cadb0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10296b90(0,"nav_progress",1,1);
  param_1[0x80] = &PTR_LAB_103ecb8c;
  *param_1 = &PTR_FUN_1041b994;
  param_1[0x80] = &PTR_LAB_1041b954;
  if (DAT_105a2368 == '\0') {
    DAT_105a2368 = '\x01';
    iVar1 = FUN_10288960("CNavProgress");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101cac40;
    uVar2 = FUN_10288960("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105a2369 == '\0') {
    DAT_105a2369 = '\x01';
    iVar1 = FUN_1028eae0("CNavProgress");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101cac40;
    uVar2 = FUN_1028eae0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105a236a == '\0') {
    DAT_105a236a = '\x01';
    iVar1 = FUN_102889a0("CNavProgress");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101cac40;
    uVar2 = FUN_102889a0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x82] = param_2;
  FUN_1027b550("ClientScheme");
  FUN_10294d10(0);
  FUN_10294d30(0);
  FUN_1027fc60(1);
  FUN_10295e60(0);
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"TitleLabel",&DAT_103b65cf);
  }
  param_1[0x85] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"TextLabel",&DAT_103b65cf);
  }
  param_1[0x86] = uVar2;
  iVar1 = FUN_10001090(0x13c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102899c0(param_1,"ProgressBarBorder");
  }
  param_1[0x87] = uVar2;
  iVar1 = FUN_10001090(0x13c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102899c0(param_1,"ProgressBar");
  }
  param_1[0x88] = uVar2;
  iVar1 = FUN_10001090(0x13c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102899c0(param_1,"ProgressBarSizer");
  }
  param_1[0x89] = uVar2;
  FUN_10295b40("Resource/UI/NavProgress.res",0,0,0);
  return param_1;
}



undefined4 * __thiscall FUN_101cb040(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1041b994;
  param_1[0x80] = &PTR_LAB_1041b954;
  param_1[0x80] = &PTR_LAB_103ecb8c;
  FUN_10293ee0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101cb080(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_18;
  int *piStack_14;
  
  piStack_14 = param_2;
  uStack_18 = 0x101cb090;
  FUN_10295240();
  piStack_14 = (int *)0x2;
  uStack_18 = 0x101cb09e;
  (**(code **)(*param_1 + 0x118))();
  uStack_18 = 0;
  (**(code **)(*(int *)param_1[0x89] + 0x80))();
  iVar1 = *(int *)param_1[0x87];
  uVar2 = (**(code **)(*param_2 + 8))("ButtonDepressedBorder");
  (**(code **)(iVar1 + 0x100))(uVar2);
  (**(code **)(*(int *)param_1[0x87] + 0xdc))(0);
  iVar1 = *(int *)param_1[0x88];
  uVar2 = (**(code **)(*param_2 + 8))("ButtonBorder");
  (**(code **)(iVar1 + 0x100))(uVar2);
  uStack_18 = 0;
  iVar1 = *(int *)param_1[0x88];
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x14))(&uStack_18,"ProgressBar.FgColor",0);
  (**(code **)(iVar1 + 0xdc))(*puVar3);
  return;
}



void __thiscall FUN_101cb190(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102a65f0(param_2);
  iVar1 = *param_1;
  iVar2 = *param_2;
  uVar3 = (**(code **)(iVar1 + 0x54))();
  uVar3 = (**(code **)(iVar2 + 0xc))("Marlett",uVar3);
  (**(code **)(iVar1 + 0x35c))(uVar3);
  return;
}



void FUN_101cb320(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_102da170(param_1,"specnext");
  if (iVar1 == 0) {
                    // WARNING: Could not recover jumptable at 0x101cb34b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*DAT_1054ca0c + 0x1c))();
    return;
  }
  iVar1 = FUN_102da170(param_1,"specprev");
  if (iVar1 == 0) {
                    // WARNING: Could not recover jumptable at 0x101cb373. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*DAT_1054ca0c + 0x1c))();
    return;
  }
  return;
}



void __thiscall FUN_101cb3b0(int param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(param_1 + -0x200);
  cVar2 = FUN_1027b0c0();
  if (cVar2 != param_2) {
    if (param_2 == '\0') {
      (**(code **)(*piVar1 + 0x80))(0);
      (**(code **)(*piVar1 + 0x208))(0);
    }
    else {
      (**(code **)(*piVar1 + 0x394))();
      (**(code **)(*piVar1 + 0x208))(1);
    }
    (**(code **)(*piVar1 + 0x20c))(param_2 != '\0');
    uVar3 = 1;
    if (DAT_1054ca09 != '\0') {
      FUN_100ef6d0();
      cVar2 = FUN_100f06c0();
      if (cVar2 != '\0') {
        uVar3 = 0;
      }
    }
    (**(code **)(**(int **)(param_1 + 0x20) + 0x80))(uVar3);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x80))(uVar3);
    (**(code **)(**(int **)(param_1 + 0x14) + 0x80))(uVar3);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x80))(uVar3);
  }
  return;
}



void FUN_101cb480(void)

{
  int local_10;
  undefined4 local_c;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_101718c0(&local_c,&local_10);
  FUN_1027af80(0,0,local_c,local_10);
  FUN_1027aef0(local_4,&local_8);
  FUN_1027af20(local_c,local_10 - local_8);
  return;
}



void __thiscall FUN_101cb4e0(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  if ((char)param_2 != '\0') {
    cVar1 = (**(code **)(*(int *)(param_1 + -0x16c) + 0x84))();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x1c) = 0;
    }
  }
  (**(code **)(*(int *)(param_1 + -0x16c) + 0x80))(param_2);
  if (((char)param_2 == '\0') && (*(char *)(param_1 + 0x1c) != '\0')) {
    piVar2 = (int *)FUN_101c42f0();
    (**(code **)(*piVar2 + 8))("scores",0);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall FUN_101cb710(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_EBX;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined4 uVar8;
  int local_112c;
  int iStack_1128;
  int local_1124;
  int aiStack_1120 [2];
  undefined4 local_1118;
  undefined1 local_1114 [8];
  undefined1 local_110c [4];
  undefined1 local_1108 [4];
  undefined1 local_1104 [100];
  undefined1 auStack_10a0 [12];
  undefined1 auStack_1094 [104];
  undefined1 auStack_102c [8];
  undefined1 auStack_1024 [16];
  undefined1 auStack_1014 [2024];
  undefined1 auStack_82c [8];
  undefined1 auStack_824 [4];
  undefined1 auStack_820 [2076];
  undefined4 uStack_4;
  
  uStack_4 = 0x101cb71a;
  FUN_101718c0(&local_112c,local_1104);
  FUN_1027afd0(local_110c,local_1108,local_1114,&local_1124);
  uVar2 = FUN_100a8660();
  local_1118 = FUN_100a8680();
  piVar3 = (int *)FUN_101c42f0();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x14))("overview");
  if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x30))(), cVar1 != '\0')) {
    uVar4 = (**(code **)(*piVar3 + 0x2c))();
    (**(code **)(*DAT_105c5e40 + 0xc))(uVar4,&local_1124,aiStack_1120);
    (**(code **)(*DAT_105c5e40 + 0x14))(uVar4,aiStack_1120 + -6,aiStack_1120);
    if (aiStack_1120[0] < iStack_1128) {
      FUN_1027af20((unaff_EBX - local_112c) - local_1124,iStack_1128);
      local_112c = local_112c + local_1124;
      goto LAB_101cb807;
    }
  }
  FUN_1027af20(unaff_EBX,iStack_1128);
  local_112c = 0;
LAB_101cb807:
  FUN_1027aec0(local_112c,0);
  iVar5 = **(int **)(param_1 + 0x14);
  uVar2 = (**(code **)(*(int *)(param_1 + -0x16c) + 0x394))(uVar2);
  (**(code **)(iVar5 + 0x80))(uVar2);
  (**(code **)(*(int *)(param_1 + -0x16c) + 0x39c))(local_1124,*(undefined4 *)(param_1 + 0x14));
  if (DAT_1054ca09 == '\0') {
    uVar2 = (**(code **)(*DAT_1054ca0c + 0xd0))(local_1114,0x80);
    FUN_102db4e0(uVar2);
    (**(code **)(*DAT_105c5e48 + 0x10))(local_1114,auStack_1094,0x80);
    iVar5 = *DAT_105c5e48;
    uVar2 = (**(code **)(iVar5 + 8))("#Spec_Map",1,auStack_10a0);
    (**(code **)(iVar5 + 0x24))(DAT_105c5e48,auStack_1024,0x800,uVar2);
    (**(code **)(*DAT_105c5e48 + 0x10))(&DAT_103b65cf,auStack_824,0x800);
  }
  else {
    iVar5 = FUN_100ef6d0();
    FUN_102db0e0(local_1114,0x80,"Spectators : %d",*(undefined4 *)(iVar5 + 0x58));
    (**(code **)(*DAT_105c5e48 + 0x10))(local_1114,auStack_1014,0x800);
    iVar5 = FUN_100ef6d0();
    FUN_102db010(aiStack_1120,iVar5 + 0x5c,0x80);
    (**(code **)(*DAT_105c5e48 + 0x10))(aiStack_1120,auStack_820,0x800);
  }
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_10508438;
  ppuVar6 = &PTR_PTR_104fb0bc;
  uVar4 = 0;
  uVar2 = FUN_1027eb00("extrainfo",0);
  piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,ppuVar6,ppuVar7,uVar8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x328))(auStack_102c,0);
  }
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_10508438;
  ppuVar6 = &PTR_PTR_104fb0bc;
  uVar4 = 0;
  uVar2 = FUN_1027eb00("titlelabel",0);
  piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,ppuVar6,ppuVar7,uVar8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x328))(auStack_82c,0);
  }
  return;
}



undefined4 * __thiscall FUN_101cbe80(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_10292f60(0,"specgui");
  param_1[0x5b] = &PTR_LAB_103ecb8c;
  *param_1 = &PTR_FUN_1041c42c;
  param_1[0x5b] = &PTR_LAB_1041c3ec;
  if (DAT_105a24ec == '\0') {
    DAT_105a24ec = '\x01';
    iVar1 = FUN_10288960("CSpectatorGUI");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101cb170;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105a24ed == '\0') {
    DAT_105a24ed = '\x01';
    iVar1 = FUN_1028eae0("CSpectatorGUI");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101cb170;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105a24ee == '\0') {
    DAT_105a24ee = '\x01';
    iVar1 = FUN_102889a0("CSpectatorGUI");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101cb170;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x62) = 0;
  param_1[0x61] = param_2;
  DAT_105a2380 = param_1;
  FUN_1027b090(0);
  FUN_1027fc60(1);
  FUN_1027b550("ClientScheme");
  FUN_1027ca40(0);
  FUN_1027c930(0);
  iVar1 = FUN_10001090(0x13c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102899c0(param_1,"topbar");
  }
  param_1[0x5d] = uVar2;
  iVar1 = FUN_10001090(0x13c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102899c0(param_1,"bottombarblank");
  }
  param_1[0x5e] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10291a20(param_1,"playerlabel",&DAT_103b65cf);
  }
  param_1[0x60] = piVar3;
  (**(code **)(*piVar3 + 0x80))(0);
  iVar1 = (**(code **)(*(int *)param_1[0x60] + 0x390))();
  if (iVar1 != 0) {
    iVar1 = *DAT_105c5e4c;
    uVar2 = FUN_1027b500();
    piVar3 = (int *)(**(code **)(iVar1 + 0x20))(uVar2);
    iVar1 = (**(code **)(*piVar3 + 0xc))("DefaultVerySmallFallBack",0);
    if (iVar1 != 0) {
      FUN_102c83d0(1,iVar1);
    }
  }
  FUN_1027f060(0);
  FUN_1027f080(0);
  FUN_1027f140(0,0);
  return param_1;
}



undefined4 * __thiscall FUN_101cc3f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1041c42c;
  param_1[0x5b] = &PTR_LAB_1041c3ec;
  DAT_105a2380 = 0;
  param_1[0x5b] = &PTR_LAB_103ecb8c;
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101cc440(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_20;
  char *pcStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  uStack_14 = 0;
  uStack_18 = 0;
  pcStack_1c = "Resource/UI/Spectator.res";
  uStack_20 = 0x101cc459;
  (**(code **)(*param_1 + 0x328))();
  uStack_20 = 1;
  (**(code **)(*(int *)param_1[0x5e] + 0x80))();
  (**(code **)(*(int *)param_1[0x5d] + 0x80))(1);
  FUN_10287510(uStack_14);
  uStack_14 = 0;
  (**(code **)(*param_1 + 0xdc))(0);
  iVar1 = *(int *)param_1[0x5d];
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x398))(&uStack_18);
  (**(code **)(iVar1 + 0xdc))(*puVar2);
  iVar1 = *(int *)param_1[0x5e];
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x398))(&uStack_20);
  (**(code **)(iVar1 + 0xdc))(*puVar2);
  (**(code **)(*param_1 + 0x108))(0);
  (**(code **)(*param_1 + 0x100))(0);
  return;
}



void __fastcall FUN_101cc520(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  FUN_10284c50();
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if ((cVar1 != '\0') && ((bool)(char)param_1[0x62] != (*(int *)(DAT_105a23c4 + 0x30) != 0))) {
    if (*(int *)(DAT_105a23c4 + 0x30) != 0) {
      piVar2 = (int *)FUN_101c42f0();
      iVar3 = (**(code **)(*piVar2 + 0x18))();
      if (iVar3 != 0) {
        return;
      }
    }
    *(bool *)(param_1 + 0x62) = *(int *)(DAT_105a23c4 + 0x30) != 0;
    piVar2 = (int *)FUN_101c42f0();
    (**(code **)(*piVar2 + 8))("scores",(char)param_1[0x62]);
  }
  return;
}



void FUN_101cc5a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("CSpectatorMenu");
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



undefined4 * __thiscall FUN_101cc620(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_10296b90(0,"specmenu",1,1);
  param_1[0x80] = &PTR_LAB_103ecb8c;
  puVar1 = param_1 + 0x81;
  *puVar1 = &PTR_FUN_103b6774;
  *(undefined1 *)(param_1 + 0x83) = 0;
  param_1[0x82] = 0x2a;
  *param_1 = &PTR_FUN_1041c8ec;
  param_1[0x80] = &PTR_LAB_1041c8ac;
  *puVar1 = &PTR_LAB_1041c898;
  if (DAT_105a24ef == '\0') {
    DAT_105a24ef = '\x01';
    iVar2 = FUN_10288960("CSpectatorMenu");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_101cb180;
    uVar3 = FUN_10288960("vgui::Frame");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105a24f0 == '\0') {
    DAT_105a24f0 = '\x01';
    iVar2 = FUN_1028eae0("CSpectatorMenu");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_101cb180;
    uVar3 = FUN_1028eae0("vgui::Frame");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105a24f1 == '\0') {
    DAT_105a24f1 = '\x01';
    iVar2 = FUN_102889a0("CSpectatorMenu");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_101cb180;
    uVar3 = FUN_102889a0("vgui::Frame");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105a2504 == '\0') {
    DAT_105a2504 = '\x01';
    FUN_101cc5a0("TextChanged",&LAB_102d4110,0,0,0,1,6,0,0,0);
  }
  param_1[0x8b] = 0xffffffff;
  param_1[0x8a] = param_2;
  FUN_1027ca40(1);
  FUN_1027c930(1);
  FUN_10295e60(0);
  FUN_10294d10(0);
  FUN_10294d30(0);
  FUN_1027fc60(1);
  FUN_1027b550("ClientScheme");
  iVar2 = FUN_10001090(0x43c);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10298710(param_1,"playercombo",10,0);
  }
  param_1[0x85] = uVar3;
  iVar2 = *DAT_105c5e4c;
  uVar3 = FUN_1027b500();
  piVar4 = (int *)(**(code **)(iVar2 + 0x20))(uVar3);
  iVar2 = (**(code **)(*piVar4 + 0xc))("DefaultVerySmallFallBack",0);
  if (iVar2 != 0) {
    (**(code **)(*(int *)param_1[0x85] + 0x4a0))(1,iVar2);
  }
  iVar2 = FUN_10001090(0x43c);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10298710(param_1,"viewcombo",10,0);
  }
  param_1[0x86] = uVar3;
  iVar2 = FUN_10001090(0x43c);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10298710(param_1,"settingscombo",10,0);
  }
  param_1[0x87] = uVar3;
  piVar4 = (int *)FUN_10001090(0x1e4);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    FUN_102a7000(param_1,"specprev",&DAT_103b65cf,0,0);
    *piVar4 = (int)&PTR_FUN_1041be6c;
  }
  param_1[0x88] = piVar4;
  (**(code **)(*piVar4 + 0x32c))(&DAT_103eacd4);
  piVar4 = (int *)FUN_10001090(0x1e4);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    FUN_102a7000(param_1,"specnext",&DAT_103b65cf,0,0);
    *piVar4 = (int)&PTR_FUN_1041be6c;
  }
  param_1[0x89] = piVar4;
  (**(code **)(*piVar4 + 0x32c))(&DAT_103f6d90);
  (**(code **)(*(int *)param_1[0x85] + 0x328))(&DAT_103b65cf);
  (**(code **)(*(int *)param_1[0x86] + 0x328))("#Spec_Modes");
  (**(code **)(*(int *)param_1[0x87] + 0x328))("#Spec_Options");
  (**(code **)(*(int *)param_1[0x85] + 0x49c))(2);
  (**(code **)(*(int *)param_1[0x86] + 0x49c))(2);
  (**(code **)(*(int *)param_1[0x87] + 0x49c))(2);
  iVar2 = FUN_10001090(0x550);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_101c42f0();
    uVar3 = FUN_101c9ed0(param_1[0x86],"spectatormenu",uVar3);
  }
  FUN_101ca550("Resource/spectatormenu.res");
  (**(code **)(*(int *)param_1[0x87] + 0x484))(uVar3);
  iVar2 = FUN_10001090(0x550);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_101c42f0();
    uVar3 = FUN_101c9ed0(param_1[0x86],"spectatormodes",uVar3);
  }
  FUN_101ca550("Resource/spectatormodes.res");
  (**(code **)(*(int *)param_1[0x86] + 0x484))(uVar3);
  FUN_10295b40("Resource/UI/BottomSpectator.res",0,0,0);
  *(undefined1 *)(param_1 + 0x83) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(puVar1,"spec_target_updated",0);
  return param_1;
}



char * FUN_101cca40(void)

{
  return "specmenu";
}



void thunk_FUN_1027b0c0(void)

{
  FUN_1027b0c0();
  return;
}



undefined4 __fastcall FUN_101cca70(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}



void __fastcall FUN_101ccb20(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x81;
  *param_1 = &PTR_FUN_1041c8ec;
  param_1[0x80] = &PTR_LAB_1041c8ac;
  *puVar1 = &PTR_LAB_1041c898;
  *puVar1 = &PTR_FUN_103b6774;
  param_1[0x82] = 0xd;
  if (*(char *)(param_1 + 0x83) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(puVar1);
    }
    *(undefined1 *)(param_1 + 0x83) = 0;
  }
  *puVar1 = &PTR_LAB_103b6718;
  param_1[0x80] = &PTR_LAB_103ecb8c;
  FUN_10293ee0();
  return;
}



undefined4 __thiscall FUN_101ccb90(undefined4 param_1,byte param_2)

{
  FUN_101ccb20();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101ccc00(int param_1)

{
  undefined4 uVar1;
  
  FUN_102dafd0(param_1 + 0x18,"This could be your Title.");
  FUN_102dafd0(param_1 + 0x117,"Just for 10 Euros a week!");
  *(undefined1 *)(param_1 + 0x917) = 0;
  if (*(char *)(param_1 + 0xa34) == '\0') {
    uVar1 = 0xff;
  }
  else {
    *(undefined4 *)(param_1 + 0xa30) = 3;
    uVar1 = 0;
  }
  FUN_1027b320(uVar1);
                    // WARNING: Could not recover jumptable at 0x101ccc60. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + -0x200) + 0x434))();
  return;
}



void __fastcall FUN_101ccc70(int param_1)

{
  undefined4 unaff_retaddr;
  
  (**(code **)(**(int **)(param_1 + 0xc1c) + 0x80))(1);
  (**(code **)(**(int **)(param_1 + 0xc1c) + 0x328))(unaff_retaddr);
  (**(code **)(**(int **)(param_1 + 0xc1c) + 0x360))();
  return;
}



void __fastcall FUN_101cccb0(int param_1)

{
  undefined4 unaff_retaddr;
  
  (**(code **)(**(int **)(param_1 + 0xc20) + 0x80))(1);
  (**(code **)(**(int **)(param_1 + 0xc20) + 0x328))(unaff_retaddr,&DAT_103b65cf,0);
  return;
}



void __thiscall FUN_101ccfa0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102da0e0(param_2,&DAT_1041cec8);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0xb17) != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1c))(param_1 + 0xb17);
    }
    (**(code **)(**(int **)(param_1 + 0x214) + 4))(param_1 + 0x200,0);
  }
  FUN_102956a0(param_2);
  return;
}



void __fastcall FUN_101cd100(int *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x390))(param_1 + 0x86,0);
  if (param_1[0x30a] != 0) {
    (**(code **)(*(int *)param_1[0x30a] + 0x32c))(param_1 + 0x86);
  }
  if (param_1[0x308] != 0) {
    (**(code **)(*(int *)param_1[0x308] + 0x80))(0);
  }
  if (param_1[0x307] != 0) {
    (**(code **)(*(int *)param_1[0x307] + 0x80))(0);
  }
  if ((char)param_1[0x30d] == '\0') {
    iVar1 = param_1[0x306];
    if (iVar1 == 1) {
      (**(code **)(*param_1 + 0x444))((int)param_1 + 0x317);
      return;
    }
    if (iVar1 == 2) {
      (**(code **)(*param_1 + 0x440))((int)param_1 + 0x317);
      return;
    }
    if (iVar1 == 3) {
      (**(code **)(*param_1 + 0x438))((int)param_1 + 0x317);
      return;
    }
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0x43c))((int)param_1 + 0x317);
      return;
    }
    DevMsg("CTextWindow::Update: unknown content type %i\n",iVar1);
  }
  return;
}



void __thiscall FUN_101cd200(int param_1,undefined4 param_2)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char cVar5;
  
  piVar1 = (int *)(param_1 + -0x200);
  cVar3 = FUN_1027b0c0();
  cVar5 = (char)param_2;
  if (cVar3 != cVar5) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x10))(param_2);
    pcVar2 = (char *)(param_1 + 0x117);
    *(undefined1 *)(param_1 + 0xa34) = 0;
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      iVar4 = FUN_102da260(pcVar2,"hostfile",8);
      if (iVar4 == 0) {
        *(undefined1 *)(param_1 + 0xa34) = 1;
      }
    }
    if (cVar5 != '\0') {
      (**(code **)(*piVar1 + 0xf8))(1,1);
    }
    (**(code **)(*piVar1 + 0x434))();
    if (cVar5 != '\0') {
      (**(code **)(*piVar1 + 0x394))();
      if (*(char *)(param_1 + 0xa34) == '\0') {
        (**(code **)(*piVar1 + 0x80))(1);
        (**(code **)(*piVar1 + 0x208))(1);
        (**(code **)(*piVar1 + 0x20c))(1);
        FUN_1027b320(0xff);
        return;
      }
      *(undefined4 *)(param_1 + 0xa30) = 0;
      *(float *)(param_1 + 0xa2c) = *(float *)(PTR_DAT_10503500 + 0xc) + 2.5;
      FUN_1027b320(0);
      (**(code **)(*piVar1 + 0x208))(0);
      (**(code **)(*piVar1 + 0x20c))(0);
      return;
    }
    (**(code **)(*piVar1 + 0x80))(0);
    if (*(char *)(param_1 + 0xa34) == '\0') {
      (**(code **)(*piVar1 + 0x208))(0);
    }
  }
  return;
}



void __thiscall FUN_101cd350(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_2 + 4))();
  iVar2 = FUN_102da0e0(uVar1,"game_newmap");
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0xa31) = 0;
  }
  return;
}



undefined4 * __thiscall FUN_101cd4a0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_10296b90(0,&DAT_103d38e8,1,1);
  param_1[0x80] = &PTR_LAB_103ecb8c;
  puVar1 = param_1 + 0x81;
  *puVar1 = &PTR_FUN_103b6774;
  *(undefined1 *)(param_1 + 0x83) = 0;
  param_1[0x82] = 0x2a;
  *param_1 = &PTR_FUN_1041cfdc;
  param_1[0x80] = &PTR_LAB_1041cf9c;
  *puVar1 = &PTR_LAB_1041cf88;
  if (DAT_105a2518 == '\0') {
    DAT_105a2518 = '\x01';
    iVar2 = FUN_10288960("CTextWindow");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_101ccbb0;
    uVar3 = FUN_10288960("vgui::Frame");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105a2519 == '\0') {
    DAT_105a2519 = '\x01';
    iVar2 = FUN_1028eae0("CTextWindow");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_101ccbb0;
    uVar3 = FUN_1028eae0("vgui::Frame");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105a251a == '\0') {
    DAT_105a251a = '\x01';
    iVar2 = FUN_102889a0("CTextWindow");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_101ccbb0;
    uVar3 = FUN_102889a0("vgui::Frame");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x85] = param_2;
  *(undefined1 *)(param_1 + 0x86) = 0;
  *(undefined1 *)((int)param_1 + 0x317) = 0;
  *(undefined1 *)((int)param_1 + 0xb17) = 0;
  FUN_1027b550("ClientScheme");
  FUN_10294d10(0);
  FUN_10294d30(0);
  FUN_1027fc60(1);
  FUN_10295e60(0);
  iVar2 = FUN_10001090(0x420);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_1029e970(param_1,"TextMessage");
  }
  param_1[0x307] = uVar3;
  iVar2 = FUN_10001090(0x1d0);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102cb6f0(param_1,"HTMLMessage",0,0);
  }
  param_1[0x308] = uVar3;
  iVar2 = FUN_10001090(0x194);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10291a20(param_1,"MessageTitle","Message Title");
  }
  param_1[0x30a] = uVar3;
  iVar2 = FUN_10001090(0x1e4);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_102a7000(param_1,&DAT_1041cf34,"#PropertyDialog_OK",0,0);
  }
  param_1[0x309] = piVar4;
  (**(code **)(*piVar4 + 0x438))(&DAT_1041cec8);
  (**(code **)(*(int *)param_1[0x307] + 0x3d0))(1);
  param_1[0x306] = 0;
  param_1[0x30c] = 0;
  *(undefined1 *)(param_1 + 0x30d) = 0;
  *(undefined1 *)(param_1 + 0x83) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(puVar1,"game_newmap",0);
  return param_1;
}



void __fastcall FUN_101cd7b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_1041cfdc;
  param_1[0x80] = &PTR_LAB_1041cf9c;
  puVar1 = param_1 + 0x81;
  *puVar1 = &PTR_LAB_1041cf88;
  (**(code **)(*DAT_105c5e90 + 0x40))("textwindow_temp.html","DEFAULT_WRITE_PATH");
  *puVar1 = &PTR_FUN_103b6774;
  param_1[0x82] = 0xd;
  if (*(char *)(param_1 + 0x83) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(puVar1);
    }
    *(undefined1 *)(param_1 + 0x83) = 0;
  }
  *puVar1 = &PTR_LAB_103b6718;
  param_1[0x80] = &PTR_LAB_103ecb8c;
  FUN_10293ee0();
  return;
}



undefined4 __thiscall FUN_101cd830(undefined4 param_1,byte param_2)

{
  FUN_101cd7b0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101cd850(int param_1)

{
  int iVar1;
  code *pcVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  
  cVar4 = (**(code **)(*(int *)(param_1 + -0x200) + 0x84))();
  if ((cVar4 != '\0') && (*(char *)(param_1 + 0xa34) != '\0')) {
    iVar1 = *(int *)(param_1 + 0xa30);
    if (iVar1 == 0) {
      fVar3 = *(float *)(param_1 + 0xa2c) - *(float *)(PTR_DAT_10503500 + 0xc);
      FUN_10035840(fVar3,0x40200000,0,0xc3000000,0x437f0000);
      uVar5 = FUN_10362b70();
      FUN_1027b320(uVar5);
      if (fVar3 <= 0.0) {
        *(undefined4 *)(param_1 + 0xa30) = 1;
        *(float *)(param_1 + 0xa2c) = *(float *)(PTR_DAT_10503500 + 0xc) + 5.0;
        return;
      }
    }
    else if (iVar1 == 1) {
      fVar3 = *(float *)(param_1 + 0xa2c) - *(float *)(PTR_DAT_10503500 + 0xc);
      if (!NAN(fVar3) && fVar3 < 0.0 != (fVar3 == 0.0)) {
        *(undefined4 *)(param_1 + 0xa30) = 2;
        *(float *)(param_1 + 0xa2c) = *(float *)(PTR_DAT_10503500 + 0xc) + 2.5;
        return;
      }
    }
    else if (iVar1 == 2) {
      fVar3 = *(float *)(param_1 + 0xa2c) - *(float *)(PTR_DAT_10503500 + 0xc);
      FUN_10035840(fVar3,0,0x40200000,0,0x437f0000);
      uVar5 = FUN_10362b70();
      FUN_1027b320(uVar5);
      if (fVar3 <= 0.0) {
        pcVar2 = *(code **)(*(int *)(param_1 + -0x200) + 0x80);
        *(undefined4 *)(param_1 + 0xa30) = 3;
        (*pcVar2)(0);
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101cda00(void)

{
  if ((_DAT_105a2654 & 1) == 0) {
    _DAT_105a2654 = _DAT_105a2654 | 1;
    FUN_100d4850(&DAT_105a25a0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a25dc,"baseclass",0,0,PTR_DAT_104fc444,FUN_100d47f0);
    FUN_100d45a0(&DAT_105a2618,"m_vInitialVelocity",0xea0,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_105a25dc,2,"DT_BaseCSGrenadeProjectile");
  return 1;
}



undefined4 __thiscall FUN_101cda90(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_1001c6a0();
  iVar3 = FUN_1005dfb0(0xffffffff);
  if (iVar2 == iVar3) {
    iVar2 = FUN_1001c6a0();
    iVar3 = FUN_1005dfb0(0xffffffff);
    if (iVar2 != iVar3) goto LAB_101cdb8d;
    iVar2 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(0xffffffff);
    if (iVar2 == 0) goto LAB_101cdb8d;
  }
  iVar2 = FUN_1001c6a0();
  if (iVar2 != 0) {
    piVar4 = (int *)FUN_1001c6a0();
    iVar2 = (**(code **)(*piVar4 + 0x130))();
    if ((iVar2 == 2) && (*(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0xea8) < 1.0)) {
      uVar5 = FUN_1001c6a0(0,&PTR_PTR_104fc640,&PTR_PTR_10512680,0);
      iVar2 = ___RTDynamicCast(uVar5);
      if (iVar2 != 0) {
        cVar1 = (**(code **)(**(int **)(iVar2 + 0x15d8) + 8))();
        if (cVar1 == '\0') {
          cVar1 = (**(code **)(**(int **)(iVar2 + 0x15d8) + 0x24))();
          if (cVar1 != '\0') {
            uVar5 = FUN_10036460(param_2,param_3);
            return uVar5;
          }
        }
        return 0;
      }
    }
  }
LAB_101cdb8d:
  uVar5 = FUN_10036460(param_2,param_3);
  return uVar5;
}



undefined4 __thiscall FUN_101cdbd0(undefined4 param_1,byte param_2)

{
  FUN_1001c4f0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101cdc60(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_10044d10(param_2);
  if (param_2 == 0) {
    iVar1 = FUN_10046a30();
    *(undefined2 *)(iVar1 + 0x10) = 0;
    *(undefined2 *)(iVar1 + 0xe) = 0;
    fVar3 = (float10)FUN_10048cd0(2);
    pfVar2 = (float *)FUN_10046fa0();
    local_c = *pfVar2 - *(float *)(param_1 + 0xe98);
    local_8 = pfVar2[1] - *(float *)(param_1 + 0xe9c);
    local_4 = pfVar2[2] - *(float *)(param_1 + 0xea0);
    FUN_1004d180((float)fVar3 - 1.0,&local_c,0);
    pfVar2 = (float *)FUN_10046fa0();
    local_c = *pfVar2;
    local_8 = pfVar2[1];
    local_4 = pfVar2[2];
    FUN_1004d180((float)fVar3,&local_c,0);
  }
  return;
}



void FUN_101cdd30(undefined4 *param_1,int param_2)

{
  undefined1 local_14 [20];
  
  *param_1 = 0xffffffff;
  FUN_101ce900();
  FUN_101ce920(local_14);
  FUN_101ce920(local_14);
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined1 *)(param_2 + 0x2c) = 0;
  *(undefined1 *)(param_2 + 0x2d) = 0;
  *(undefined1 *)(param_2 + 0x2e) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined1 *)(param_2 + 0x34) = 0;
  *(undefined1 *)(param_2 + 0x35) = 0;
  return;
}



void __thiscall FUN_101cdd90(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  char *pcVar7;
  
  puVar5 = param_2;
  *param_2 = 0;
  param_2 = (undefined1 *)0x100;
  iVar1 = FUN_101ce9e0(1);
  iVar2 = FUN_101ce9e0(0);
  iVar6 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) == 0) {
    iVar6 = iVar1;
  }
  iVar3 = FUN_101e3a40(iVar6);
  if (iVar3 != 0) {
    if (iVar6 != iVar1) {
      uVar4 = FUN_101e3a20(iVar6);
      puVar5 = (undefined1 *)FUN_101e1230(puVar5,&param_2,"buy %s\n",uVar4);
    }
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      do {
        puVar5 = (undefined1 *)FUN_101e1230(puVar5,&param_2,"buyammo1\n");
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0xc));
    }
  }
  iVar6 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar6 = iVar2;
  }
  iVar1 = FUN_101e3a40(iVar6);
  if (iVar1 != 0) {
    if (iVar6 != iVar2) {
      uVar4 = FUN_101e3a20(iVar6);
      puVar5 = (undefined1 *)FUN_101e1230(puVar5,&param_2,"buy %s\n",uVar4);
    }
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0x20)) {
      do {
        puVar5 = (undefined1 *)FUN_101e1230(puVar5,&param_2,"buyammo2\n");
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0x20));
    }
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    if (*(char *)(param_1 + 0x2c) == '\0') {
      pcVar7 = "buy vest\n";
    }
    else {
      pcVar7 = "buy vesthelm\n";
    }
    puVar5 = (undefined1 *)FUN_101e1230(puVar5,&param_2,pcVar7);
  }
  if (*(char *)(param_1 + 0x2d) != '\0') {
    puVar5 = (undefined1 *)FUN_101e1230(puVar5,&param_2,"buy smokegrenade\n");
  }
  if (*(char *)(param_1 + 0x2e) != '\0') {
    puVar5 = (undefined1 *)FUN_101e1230(puVar5,&param_2,"buy hegrenade\n");
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      puVar5 = (undefined1 *)FUN_101e1230(puVar5,&param_2,"buy flashbang\n");
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x30));
  }
  if (*(char *)(param_1 + 0x34) != '\0') {
    puVar5 = (undefined1 *)FUN_101e1230(puVar5,&param_2,"buy defuser\n");
  }
  if (*(char *)(param_1 + 0x35) != '\0') {
    FUN_101e1230(puVar5,&param_2,"buy nvgs\n");
  }
  return;
}



undefined * __fastcall FUN_101cdf50(int param_1)

{
  undefined4 uVar1;
  undefined4 local_4;
  
  DAT_105a2670 = 0;
  local_4 = 0x400;
  uVar1 = FUN_101e3a20(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),
                       (-(uint)(*(char *)(param_1 + 0x10) != '\0') & 0xffffffee) + 0x3d);
  FUN_101e1230(&DAT_105a2670,&local_4,"%s/%d%c",uVar1);
  return &DAT_105a2670;
}



int __thiscall FUN_101cdfa0(int param_1,int param_2)

{
  FUN_101ce920(param_2);
  FUN_101ce920(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0x2c);
  *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(param_2 + 0x2d);
  *(undefined1 *)(param_1 + 0x2e) = *(undefined1 *)(param_2 + 0x2e);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined1 *)(param_1 + 0x34) = *(undefined1 *)(param_2 + 0x34);
  *(undefined1 *)(param_1 + 0x35) = *(undefined1 *)(param_2 + 0x35);
  return param_1;
}



int __fastcall FUN_101cdff0(int param_1)

{
  undefined1 local_14 [20];
  
  FUN_101ce900();
  FUN_101ce900();
  FUN_101ce900();
  FUN_101ce920(local_14);
  FUN_101ce920(local_14);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  return param_1;
}



void __thiscall FUN_101ce050(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_1[3] - param_2) - param_3;
  if ((0 < iVar1) && (0 < param_3)) {
    FUN_102dafa0(*param_1 + (param_2 + param_3) * 0x38,*param_1 + param_2 * 0x38,iVar1 * 0x38);
  }
  return;
}



void __thiscall FUN_101ce0b0(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_101ce10b;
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
LAB_101ce10b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x38);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,iVar1 * 0x38);
  *param_1 = iVar2;
  return;
}



void __fastcall FUN_101ce160(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  FUN_102dfea0();
  FUN_102dee80("PresetName",param_1);
  FUN_102def10("Version",4);
  if (0 < *(int *)(param_1 + 0x8c)) {
    iVar1 = *(int *)(param_1 + 0x80);
    uVar2 = FUN_101cdf50();
    FUN_102dee10("Primary",uVar2);
    uVar2 = FUN_101cdf50();
    FUN_102dee10("Secondary",uVar2);
    puVar3 = &DAT_1041da98;
    if (*(char *)(iVar1 + 0x2c) == '\0') {
      puVar3 = &DAT_103b65cf;
    }
    uVar2 = FUN_101e11e0("vest%s/%d flash/%d sgren/%d hegren/%d defuser/%d nvgs/%d",puVar3,
                         *(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x30),
                         *(undefined1 *)(iVar1 + 0x2d),*(undefined1 *)(iVar1 + 0x2e),
                         *(undefined1 *)(iVar1 + 0x34),*(undefined1 *)(iVar1 + 0x35));
    FUN_102dee10("Equipment",uVar2);
  }
  return;
}



int __thiscall FUN_101ce210(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x8c) <= param_2)) {
    return 0;
  }
  return *(int *)(param_1 + 0x80) + param_2 * 0x38;
}



int __thiscall FUN_101ce240(int *param_1,int param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_3;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_101ce0b0((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  param_1[4] = *param_1;
  FUN_101ce050(param_2,param_3);
  if (0 < param_3) {
    iVar2 = param_2 * 0x38;
    do {
      if (*param_1 + iVar2 != 0) {
        FUN_101cdff0();
      }
      iVar2 = iVar2 + 0x38;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  if ((param_4 != 0) && (0 < iVar3)) {
    iVar2 = param_2 * 0x38;
    puVar4 = (undefined4 *)(param_4 + 0x28);
    param_3 = iVar3;
    do {
      iVar3 = *param_1 + iVar2;
      FUN_101ce920(puVar4 + -10);
      FUN_101ce920(puVar4 + -5);
      *(undefined4 *)(iVar3 + 0x28) = *puVar4;
      *(undefined1 *)(iVar3 + 0x2c) = *(undefined1 *)(puVar4 + 1);
      *(undefined1 *)(iVar3 + 0x2d) = *(undefined1 *)((int)puVar4 + 5);
      *(undefined1 *)(iVar3 + 0x2e) = *(undefined1 *)((int)puVar4 + 6);
      *(undefined4 *)(iVar3 + 0x30) = puVar4[2];
      *(undefined1 *)(iVar3 + 0x34) = *(undefined1 *)(puVar4 + 3);
      puVar1 = (undefined1 *)((int)puVar4 + 0xd);
      puVar4 = puVar4 + 0xe;
      iVar2 = iVar2 + 0x38;
      param_3 = param_3 + -1;
      *(undefined1 *)(iVar3 + 0x35) = *puVar1;
    } while (param_3 != 0);
  }
  return param_2;
}



int __thiscall FUN_101ce340(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101ce0b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x38;
    FUN_102dafa0(iVar1 + 0x38,iVar1,iVar2 * 0x38);
  }
  puVar3 = (undefined4 *)(*param_1 + param_2 * 0x38);
  if (puVar3 != (undefined4 *)0x0) {
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return param_2;
}



wchar_t * __fastcall FUN_101ce3d0(wchar_t *param_1)

{
  wchar_t *_Source;
  
  param_1[0x40] = L'\0';
  param_1[0x41] = L'\0';
  param_1[0x42] = L'\0';
  param_1[0x43] = L'\0';
  param_1[0x44] = L'\0';
  param_1[0x45] = L'\0';
  param_1[0x46] = L'\0';
  param_1[0x47] = L'\0';
  param_1[0x48] = L'\0';
  param_1[0x49] = L'\0';
  _wcsncpy(param_1,L"",0x40);
  if (*param_1 == L'\0') {
    _Source = (wchar_t *)(**(code **)(*DAT_105c5e48 + 8))("#Cstrike_BuyPresetBlank");
    if (_Source != (wchar_t *)0x0) {
      _wcsncpy(param_1,_Source,0x40);
    }
  }
  param_1[0x3f] = L'\0';
  return param_1;
}



void FUN_101ce440(void)

{
  FUN_100918b0();
  return;
}



void __thiscall FUN_101ce450(wchar_t *param_1,int param_2)

{
  char cVar1;
  wchar_t *_Source;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  bool bVar8;
  size_t _Count;
  uint local_94;
  wchar_t *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  char local_78 [32];
  undefined1 local_58 [40];
  uint local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  uint local_28;
  undefined1 local_24;
  undefined1 local_23;
  char local_20 [31];
  undefined1 local_1;
  
  local_90 = param_1 + 0x40;
  *param_1 = L'\0';
  param_1[0x46] = L'\0';
  param_1[0x47] = L'\0';
  if (param_2 != 0) {
    _Count = 0x40;
    _Source = (wchar_t *)FUN_102df890("PresetName",&DAT_103c6910);
    _wcsncpy(param_1,_Source,_Count);
    param_1[0x3f] = L'\0';
    cVar1 = FUN_10063370();
    if (cVar1 != '\0') {
      DevMsg("Parsing Buy Preset %ls\n",param_1);
    }
    iVar2 = FUN_102dea20("Version",0);
    if (iVar2 == 4) {
      FUN_102df740("Primary",0);
      FUN_102df740("Secondary",0);
      iVar2 = FUN_102df740("Equipment",0);
      local_8c = 0;
      local_88 = 0;
      local_84 = 0;
      local_7c = 0;
      FUN_101cdff0();
      local_80 = 0;
      if (iVar2 != 0) {
        iVar2 = FUN_101e12a0(iVar2);
        while (((iVar2 != 0 && (iVar3 = FUN_101e1290(), iVar3 != 0)) &&
               (iVar4 = FUN_102da090(iVar3), iVar4 < 0x20))) {
          FUN_102db010(local_20,iVar3,0x20);
          local_1 = 0;
          pcVar5 = local_20;
          cVar1 = local_20[0];
          while (cVar1 != '\0') {
            if (*pcVar5 == '/') {
              *pcVar5 = ' ';
            }
            pcVar5 = pcVar5 + 1;
            cVar1 = *pcVar5;
          }
          iVar3 = FID_conflict__sscanf(local_20,"%s %d",local_78,&local_94);
          if (iVar3 != 2) break;
          iVar3 = 5;
          bVar8 = true;
          pcVar5 = local_78;
          pcVar7 = "vest";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar8 = *pcVar5 == *pcVar7;
            pcVar5 = pcVar5 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          if (bVar8) {
            local_2c = 0;
            local_30 = ((int)local_94 < 1) - 1 & 100;
          }
          else {
            iVar3 = 9;
            bVar8 = true;
            pcVar5 = local_78;
            pcVar7 = "vesthelm";
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar8 = *pcVar5 == *pcVar7;
              pcVar5 = pcVar5 + 1;
              pcVar7 = pcVar7 + 1;
            } while (bVar8);
            if (bVar8) {
              local_2c = 1;
              local_30 = ((int)local_94 < 1) - 1 & 100;
            }
            else {
              iVar3 = 8;
              bVar8 = true;
              pcVar5 = local_78;
              pcVar7 = "defuser";
              do {
                if (iVar3 == 0) break;
                iVar3 = iVar3 + -1;
                bVar8 = *pcVar5 == *pcVar7;
                pcVar5 = pcVar5 + 1;
                pcVar7 = pcVar7 + 1;
              } while (bVar8);
              if (bVar8) {
                local_24 = 0 < (int)local_94;
              }
              else {
                iVar3 = 5;
                bVar8 = true;
                pcVar5 = local_78;
                pcVar7 = "nvgs";
                do {
                  if (iVar3 == 0) break;
                  iVar3 = iVar3 + -1;
                  bVar8 = *pcVar5 == *pcVar7;
                  pcVar5 = pcVar5 + 1;
                  pcVar7 = pcVar7 + 1;
                } while (bVar8);
                if (bVar8) {
                  local_23 = 0 < (int)local_94;
                }
                else {
                  iVar3 = 6;
                  bVar8 = true;
                  pcVar5 = local_78;
                  pcVar7 = "sgren";
                  do {
                    if (iVar3 == 0) break;
                    iVar3 = iVar3 + -1;
                    bVar8 = *pcVar5 == *pcVar7;
                    pcVar5 = pcVar5 + 1;
                    pcVar7 = pcVar7 + 1;
                  } while (bVar8);
                  if (bVar8) {
                    local_2b = 0 < (int)local_94;
                  }
                  else {
                    iVar3 = 7;
                    bVar8 = true;
                    pcVar5 = local_78;
                    pcVar7 = "hegren";
                    do {
                      if (iVar3 == 0) break;
                      iVar3 = iVar3 + -1;
                      bVar8 = *pcVar5 == *pcVar7;
                      pcVar5 = pcVar5 + 1;
                      pcVar7 = pcVar7 + 1;
                    } while (bVar8);
                    if (bVar8) {
                      local_2a = 0 < (int)local_94;
                    }
                    else {
                      iVar3 = 6;
                      bVar8 = true;
                      pcVar5 = local_78;
                      pcVar7 = "flash";
                      do {
                        if (iVar3 == 0) break;
                        iVar3 = iVar3 + -1;
                        bVar8 = *pcVar5 == *pcVar7;
                        pcVar5 = pcVar5 + 1;
                        pcVar7 = pcVar7 + 1;
                      } while (bVar8);
                      if (bVar8) {
                        local_28 = 2;
                        uVar6 = local_94 & ((int)local_94 < 0) - 1;
                        if ((int)uVar6 < 3) {
                          local_28 = uVar6;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          iVar2 = FUN_101e12a0(iVar2);
        }
        FUN_101ce340(*(undefined4 *)(local_90 + 6),local_58);
      }
      FUN_100918b0();
      return;
    }
    cVar1 = FUN_10063370();
    if (cVar1 != '\0') {
      DevMsg("Invalid preset version %d\n",iVar2);
    }
  }
  return;
}



void __thiscall FUN_101ce740(int param_1,int param_2,undefined4 param_3)

{
  if ((-1 < param_2) && (param_2 <= *(int *)(param_1 + 0x8c))) {
    if (param_2 == *(int *)(param_1 + 0x8c)) {
      FUN_101ce340();
      return;
    }
    FUN_101cdfa0(param_3);
  }
  return;
}



int * __thiscall FUN_101ce790(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  local_4 = param_2[3];
  iVar1 = 0;
  param_1[3] = 0;
  FUN_101ce240(0,local_4,0);
  if (0 < local_4) {
    do {
      iVar2 = *param_2 + iVar1;
      iVar3 = *param_1 + iVar1;
      FUN_101ce920(iVar2);
      FUN_101ce920(iVar2 + 0x14);
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
      *(undefined1 *)(iVar3 + 0x2c) = *(undefined1 *)(iVar2 + 0x2c);
      *(undefined1 *)(iVar3 + 0x2d) = *(undefined1 *)(iVar2 + 0x2d);
      *(undefined1 *)(iVar3 + 0x2e) = *(undefined1 *)(iVar2 + 0x2e);
      *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(iVar2 + 0x30);
      *(undefined1 *)(iVar3 + 0x34) = *(undefined1 *)(iVar2 + 0x34);
      iVar1 = iVar1 + 0x38;
      local_4 = local_4 + -1;
      *(undefined1 *)(iVar3 + 0x35) = *(undefined1 *)(iVar2 + 0x35);
    } while (local_4 != 0);
  }
  return param_1;
}



undefined2 * __thiscall FUN_101ce820(undefined2 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = 0x40;
  puVar1 = param_1;
  do {
    *puVar1 = *(undefined2 *)((param_2 - (int)param_1) + (int)puVar1);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_101ce790(param_2 + 0x80);
  return param_1;
}



int __thiscall FUN_101ce860(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  FUN_101ce820(param_2);
  return param_1;
}



undefined2 * FUN_101ce8a0(int param_1,char param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined *puVar4;
  
  iVar3 = 0;
  if (PTR_s__L4D_Weapon_Pistol_105126cc != (undefined *)0x0) {
    iVar1 = 0;
    do {
      if (*(int *)((int)&DAT_105126c8 + iVar1) == param_1) {
        if (param_2 == '\0') {
          puVar4 = (&PTR_s__L4D_Weapon_Pistol_105126cc)[iVar3 * 3];
        }
        else {
          puVar4 = *(undefined **)(iVar3 * 0xc + 0x105126d0);
        }
        puVar2 = (undefined2 *)(**(code **)(*DAT_105c5e48 + 8))(puVar4);
        if (puVar2 == (undefined2 *)0x0) {
          return &DAT_103c6910;
        }
        return puVar2;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar3 * 0xc;
    } while ((&PTR_s__L4D_Weapon_Pistol_105126cc)[iVar3 * 3] != (undefined *)0x0);
  }
  return (undefined2 *)0x0;
}



void __fastcall FUN_101ce900(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  return;
}



void __thiscall FUN_101ce920(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  return;
}



int * FUN_101ce950(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  
  iVar3 = FUN_101cfcf0();
  if (iVar3 == 0) {
    return (int *)0x0;
  }
  iVar5 = 0;
  puVar4 = (uint *)(iVar3 + 0xd5c);
  do {
    uVar2 = *puVar4;
    if ((((uVar2 != 0xffffffff) &&
         (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
        (piVar1[1] == uVar2 >> 0xc)) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      iVar3 = (**(code **)(*piVar1 + 0x4b4))();
      if (iVar3 == param_1) {
        iVar3 = (**(code **)(*piVar1 + 0x4b8))();
        if (iVar3 == param_2) {
          return piVar1;
        }
      }
    }
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar5 < 0x30);
  return (int *)0x0;
}



undefined4 FUN_101ce9e0(char param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_101cfcf0();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_101ce950(param_1 == '\0',param_1 == '\0');
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x101cea0d. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar3 = (**(code **)(*piVar2 + 0x5a8))();
      return uVar3;
    }
  }
  return 0;
}



void __thiscall FUN_101cea10(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_101cea6b;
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
LAB_101cea6b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x94);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __fastcall FUN_101ceaa0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcStack_4;
  
  piVar1 = (int *)FUN_101cfcf0();
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = (**(code **)(*piVar1 + 0x130))();
  if (iVar2 == 2) {
    pcStack_4 = "cfg/BuyPresets_TER.vdf";
  }
  else {
    if (iVar2 != 3) {
      return;
    }
    pcStack_4 = "cfg/BuyPresets_CT.vdf";
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100("Presets");
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      FUN_101ce160(uVar3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  if (DAT_1054ca38 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DAT_1054ca38 + 4;
  }
  FUN_102df630(iVar2,pcStack_4,0);
  FUN_102df1f0();
  return;
}



int __thiscall FUN_101ceb60(int *param_1,int param_2)

{
  if ((param_2 < 0) || (param_1[3] <= param_2)) {
    return 0;
  }
  return param_2 * 0x94 + *param_1;
}



void __thiscall FUN_101ceb80(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int local_13c;
  undefined1 local_138 [56];
  undefined1 local_100 [256];
  
  if ((param_2 < 0) || (param_1[3] <= param_2)) {
    iVar3 = FUN_101cfcf0();
    if (iVar3 != 0) {
      FUN_1015e900("BuyPreset.CantBuy",0,0);
    }
    cVar1 = FUN_10063370();
    if (cVar1 != '\0') {
      DevMsg("cl_buy_favorite: preset %d doesn\'t exist.\n",param_2);
      return;
    }
  }
  else {
    iVar4 = param_2 * 0x94 + *param_1;
    iVar3 = 0;
    if (0 < *(int *)(iVar4 + 0x8c)) {
      do {
        iVar2 = FUN_101ce210(iVar3);
        if (iVar2 != 0) {
          FUN_101cdff0();
          FUN_101cdd30(&local_13c,local_138);
          if (0 < local_13c) {
            cVar1 = FUN_10063370();
            if (cVar1 != '\0') {
              DevMsg("cl_buy_favorite: buying %ls for a total of $%d.\n",iVar4,local_13c);
            }
            FUN_101cdd90(local_100);
            cVar1 = FUN_10063370();
            if (cVar1 != '\0') {
              DevMsg("%s\n",local_100);
            }
            (**(code **)(*DAT_1054ca0c + 0x1c))(local_100);
            return;
          }
          if (local_13c == 0) {
            iVar2 = FUN_101cfcf0();
            if (iVar2 != 0) {
              FUN_1015e900("BuyPreset.AlreadyBought",0,0);
            }
            cVar1 = FUN_10063370();
            if (iVar3 != 0) goto LAB_101cec16;
            if (cVar1 == '\0') {
              return;
            }
            pcVar5 = "cl_buy_favorite: already have a complete %ls set.\n";
            goto LAB_101cec20;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(iVar4 + 0x8c));
    }
    iVar3 = FUN_101cfcf0();
    if (iVar3 != 0) {
      FUN_1015e900("BuyPreset.CantBuy",0,0);
    }
    cVar1 = FUN_10063370();
LAB_101cec16:
    if (cVar1 != '\0') {
      pcVar5 = "cl_buy_favorite: can\'t afford anything better from %ls.\n";
LAB_101cec20:
      DevMsg(pcVar5,iVar4);
    }
  }
  return;
}



void __fastcall FUN_101ced20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_101ce440();
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



int __thiscall FUN_101ced60(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101cea10((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x94;
    FUN_102dafa0(iVar2 + 0x94,iVar2,iVar1 * 0x94);
  }
  if (param_2 * 0x94 + *param_1 != 0) {
    FUN_101ce860(param_3);
  }
  return param_2;
}



int __thiscall FUN_101cede0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_4;
  iVar3 = param_3;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_101cea10((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar4 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar4;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_101cee79;
    FUN_102dafa0((param_3 + param_2) * 0x94 + iVar4,param_2 * 0x94 + iVar4,iVar1 * 0x94);
  }
  if (0 < param_3) {
    iVar4 = param_2 * 0x94;
    do {
      if (*param_1 + iVar4 != 0) {
        FUN_101ce3d0();
      }
      iVar4 = iVar4 + 0x94;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
LAB_101cee79:
  if ((param_4 != 0) && (0 < iVar3)) {
    param_3 = param_2 * 0x94;
    param_4 = iVar3;
    do {
      puVar2 = (undefined2 *)(*param_1 + param_3);
      iVar3 = iVar5 - (int)puVar2;
      iVar4 = 0x40;
      do {
        *puVar2 = *(undefined2 *)(iVar3 + (int)puVar2);
        puVar2 = puVar2 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      FUN_101ce790(iVar5 + 0x80);
      param_3 = param_3 + 0x94;
      iVar5 = iVar5 + 0x94;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return param_2;
}



void __thiscall FUN_101cef00(int param_1,int param_2,int param_3)

{
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xc))) && (param_3 != 0)) {
    FUN_101ce820(param_3);
  }
  return;
}



int * __thiscall FUN_101cef30(int *param_1,int *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  local_8 = param_2[3];
  FUN_101ced20();
  FUN_101cede0(param_1[3],local_8,0);
  if (local_8 < 1) {
    return param_1;
  }
  iVar5 = 0;
  do {
    iVar1 = *param_2;
    puVar2 = (undefined2 *)(*param_1 + iVar5);
    iVar4 = (iVar1 + iVar5) - (int)puVar2;
    iVar3 = 0x40;
    do {
      *puVar2 = *(undefined2 *)(iVar4 + (int)puVar2);
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_101ce790(iVar1 + iVar5 + 0x80);
    iVar5 = iVar5 + 0x94;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return param_1;
}



void __fastcall FUN_101cefd0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_94 [148];
  
  piVar2 = (int *)FUN_101cfcf0();
  if (((piVar2 != (int *)0x0) &&
      (iVar3 = (**(code **)(*piVar2 + 0x130))(), iVar3 != *(int *)(param_1 + 0x28))) &&
     ((iVar3 == 3 || (iVar3 == 2)))) {
    FUN_101ced20();
    pcVar5 = "cfg/BuyPresets_TER.vdf";
    if (iVar3 == 3) {
      pcVar5 = "cfg/BuyPresets_CT.vdf";
    }
    iVar4 = FUN_102de0e0(0x24);
    if (iVar4 != 0) {
      FUN_102de100("Presets");
    }
    if (DAT_1054ca38 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = DAT_1054ca38 + 4;
    }
    cVar1 = FUN_102dff80(iVar4,pcVar5,0);
    iVar4 = FUN_102dde40();
    while (iVar4 != 0) {
      FUN_101ce3d0();
      FUN_101ce450(iVar4);
      FUN_101ced60(*(undefined4 *)(param_1 + 0xc),auStack_94);
      iVar4 = FUN_102dde50();
      FUN_101ce440();
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      pcVar5 = "cfg/BuyPresetsDefault_TER.vdf";
      if (iVar3 == 3) {
        pcVar5 = "cfg/BuyPresetsDefault_CT.vdf";
      }
      iVar3 = FUN_102de0e0(0x24);
      if (iVar3 != 0) {
        FUN_102de100("Presets");
      }
      if (DAT_1054ca38 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = DAT_1054ca38 + 4;
      }
      FUN_102dff80(iVar3,pcVar5,0);
      iVar3 = FUN_102dde40();
      while (iVar3 != 0) {
        FUN_101ce3d0();
        FUN_101ce450(iVar3);
        FUN_101ced60(*(undefined4 *)(param_1 + 0xc),auStack_94);
        iVar3 = FUN_102dde50();
        FUN_101ce440();
      }
      FUN_102df1f0();
    }
    iVar3 = *(int *)(param_1 + 0xc);
    while (iVar3 < 4) {
      FUN_101ce3d0();
      FUN_101ced60(*(undefined4 *)(param_1 + 0xc),auStack_94);
      FUN_101ce440();
      iVar3 = *(int *)(param_1 + 0xc);
    }
    FUN_102df1f0();
    FUN_101cef30(param_1);
    if (cVar1 == '\0') {
      FUN_101ceaa0();
      return;
    }
  }
  return;
}



void __fastcall FUN_101cf1c0(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_94 [148];
  
  FUN_101cefd0();
  piVar1 = (int *)FUN_101cfcf0();
  if ((piVar1 == (int *)0x0) ||
     ((iVar2 = (**(code **)(*piVar1 + 0x130))(), iVar2 != 3 && (iVar2 != 2)))) {
    return;
  }
  FUN_101ced20();
  pcVar3 = "cfg/BuyPresetsDefault_TER.vdf";
  if (iVar2 == 3) {
    pcVar3 = "cfg/BuyPresetsDefault_CT.vdf";
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 != 0) {
    FUN_102de100("Presets");
  }
  if (DAT_1054ca38 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DAT_1054ca38 + 4;
  }
  FUN_102dff80(iVar2,pcVar3,0);
  iVar2 = FUN_102dde40();
  while (iVar2 != 0) {
    FUN_101ce3d0();
    FUN_101ce450(iVar2);
    FUN_101ced60(*(undefined4 *)(param_1 + 0x20),auStack_94);
    iVar2 = FUN_102dde50();
    FUN_101ce440();
  }
  FUN_102df1f0();
  return;
}



void FUN_101cf2c0(void)

{
  int *piVar1;
  int *piVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_40 [64];
  
  piVar1 = DAT_105a2a70;
  FUN_101cefd0();
  piVar2 = DAT_105a2a70;
  if (piVar1[3] == 0) {
    Msg("cl_buy_favorite: no favorites are defined\n");
    return;
  }
  FUN_101cefd0();
  Msg("usage:  cl_buy_favorite <1...%d>\n",piVar2[3]);
  piVar1 = DAT_105a2a70;
  iVar5 = 0;
  FUN_101cefd0();
  if (0 < piVar1[3]) {
    iVar4 = 0;
    do {
      if ((((-1 < iVar5) && (iVar5 < DAT_105a2a70[3])) &&
          (psVar3 = (short *)(*DAT_105a2a70 + iVar4), psVar3 != (short *)0x0)) && (*psVar3 != 0)) {
        (**(code **)(*DAT_105c5e48 + 0x14))(psVar3,auStack_40,0x40);
        Msg(" %d. %s\n",iVar5 + 1,auStack_40);
      }
      piVar1 = DAT_105a2a70;
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x94;
      FUN_101cefd0();
    } while (iVar5 < piVar1[3]);
  }
  return;
}



undefined4 FUN_101cf6b0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_retaddr;
  
  iVar2 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(0xffffffff);
  if (iVar2 == 0) {
    piVar3 = (int *)thunk_FUN_1005dfb0(0xffffffff);
    cVar1 = (**(code **)(*piVar3 + 0x3a8))();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  uVar4 = FUN_10036460(unaff_retaddr,param_1);
  return uVar4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101cf720(void)

{
  if ((_DAT_105a2c60 & 1) == 0) {
    _DAT_105a2c60 = _DAT_105a2c60 | 1;
    FUN_100d4850(&DAT_105a2b70,"should_never_see_this",0,4,0,0);
    FUN_10156870(&DAT_105a2bac,"m_hPlayer",0x10,4,FUN_10156900);
    FUN_100d4850(&DAT_105a2be8,"m_iEvent",0x14,4,0,0);
    FUN_100d4850(&DAT_105a2c24,"m_nData",0x18,4,0,0);
  }
  FUN_100d4520(&DAT_105a2bac,3,"DT_TEPlayerAnimEvent");
  return 1;
}



void __thiscall
FUN_101cf7d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  char cVar1;
  
  cVar1 = FUN_1005e020(param_1);
  if (cVar1 != '\0') {
    FUN_1005f260(param_2,param_3,param_4,param_5);
    return;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x220))();
  }
  cVar1 = FUN_101fc490(5);
  if ((cVar1 == '\0') && (cVar1 = FUN_101fc490(3), cVar1 == '\0')) {
    FUN_10036dc0(param_2,*(float *)(PTR_DAT_10503500 + 0xc) - param_5);
    FUN_100c9a30(param_1,param_3,*(undefined4 *)(PTR_DAT_10503500 + 0xc),param_1[0x592],
                 param_1[0x593]);
    (**(code **)(param_1[1] + 0x34))(param_4,0x80,0x7ff00,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
    return;
  }
  FUN_1005f260(param_2,param_3,param_4,param_5);
  return;
}



void __fastcall FUN_101cf8d0(int param_1)

{
  (**(code **)(*DAT_10595358 + 0x50))(0);
  FUN_10048190(param_1 + 0x1688);
  return;
}



void FUN_101cf900(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_1 + 4);
  local_8 = *(undefined4 *)(param_1 + 8);
  iVar1 = FUN_10046fa0();
  local_4 = *(undefined4 *)(iVar1 + 8);
  *param_3 = local_c;
  param_3[1] = local_8;
  param_3[2] = local_4;
  *(undefined4 *)(param_2 + 0x1688) = local_c;
  *(undefined4 *)(param_2 + 0x168c) = local_8;
  *(undefined4 *)(param_2 + 0x1690) = local_4;
  FUN_10046fc0(&local_c);
  return;
}



void FUN_101cf970(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = (undefined4 *)FUN_10046fa0();
  local_c = *puVar1;
  local_8 = puVar1[1];
  local_4 = *(undefined4 *)(param_1 + 4);
  *param_3 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_2 + 0x1688) = local_c;
  *(undefined4 *)(param_2 + 0x168c) = local_8;
  *(undefined4 *)(param_2 + 0x1690) = local_4;
  FUN_10046fc0(&local_c);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101cf9e0(void)

{
  if ((_DAT_105a2efc & 1) == 0) {
    _DAT_105a2efc = _DAT_105a2efc | 1;
    FUN_100d4850(&DAT_105a2c68,"should_never_see_this",0,4,0,0);
    FUN_100d4550(&DAT_105a2ca4,"m_flStamina",&DAT_00001628,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105a2ce0,"m_iDirection",0x162c,4,0,0);
    FUN_100d4850(&DAT_105a2d1c,"m_iShotsFired",0x1630,4,0,0);
    FUN_100d4550(&DAT_105a2d58,"m_flVelocityModifier",0x163c,4,0,FUN_100d4730);
    FUN_101568a0(&DAT_105a2d94,"m_duckUntilOnGround",0x1634,1);
    FUN_100d45f0(&DAT_105a2dd0,"m_vecOrigin",0xfc,0xc,0,FUN_101cf900);
    FUN_100d4550(&DAT_105a2e0c,"m_vecOrigin[2]",0x104,4,0,FUN_101cf970);
    FUN_100d4550(&DAT_105a2e48,"m_vecViewOffset[0]",0xcc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a2e84,"m_vecViewOffset[1]",0xd0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a2ec0,"m_vecViewOffset[2]",0xd4,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_105a2ca4,10,"DT_CSLocalPlayerExclusive");
  return 1;
}



void FUN_101cfb50(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_1 + 4);
  local_8 = *(undefined4 *)(param_1 + 8);
  iVar1 = FUN_10046fa0();
  local_4 = *(undefined4 *)(iVar1 + 8);
  *param_3 = local_c;
  param_3[1] = local_8;
  param_3[2] = local_4;
  FUN_10046fc0(&local_c);
  return;
}



void FUN_101cfba0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = (undefined4 *)FUN_10046fa0();
  local_c = *puVar1;
  local_8 = puVar1[1];
  local_4 = *(undefined4 *)(param_1 + 4);
  *param_3 = *(undefined4 *)(param_1 + 4);
  FUN_10046fc0(&local_c);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101cfbf0(void)

{
  if ((_DAT_105a3068 & 1) == 0) {
    _DAT_105a3068 = _DAT_105a3068 | 1;
    FUN_100d4850(&DAT_105a2f00,"should_never_see_this",0,4,0,0);
    FUN_100d45f0(&DAT_105a2f3c,"m_vecOrigin",0xfc,0xc,0,FUN_101cfb50);
    FUN_100d4550(&DAT_105a2f78,"m_vecOrigin[2]",0x104,4,0,FUN_101cfba0);
    FUN_100d4550(&DAT_105a2fb4,"m_vecViewOffset[0]",0xcc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a2ff0,"m_vecViewOffset[1]",0xd0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a302c,"m_vecViewOffset[2]",0xd4,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_105a2f3c,5,"DT_CSNonLocalPlayerExclusive");
  return 1;
}



void FUN_101cfcf0(void)

{
  FUN_1005dfb0(0xffffffff);
  return;
}



undefined4 * __fastcall FUN_101cfd10(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = FUN_10034f00();
  if (cVar1 == '\0') {
                    // WARNING: Could not recover jumptable at 0x101cfd3c. Too many branches
                    // WARNING: Treating indirect jump as call
    puVar2 = (undefined4 *)
             (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x15d4) + 4) + 4) + 4 +
                                  *(int *)(param_1 + 0x15d4)) + 0x10))();
    return puVar2;
  }
  return &DAT_105ebd18;
}



void __thiscall FUN_101cfd80(int param_1,int param_2)

{
  FUN_10063b50(param_2);
  if (param_2 == 0) {
    (**(code **)(*(int *)(param_1 + -8) + 0x1bc))(0xc4a1a000);
  }
  FUN_1004c390();
  return;
}



int * FUN_101cfe00(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = (int *)FUN_1005dfb0(0xffffffff);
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



undefined1 FUN_101cfe60(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  FUN_1003fed0(1,1);
  uVar1 = FUN_100601e0(param_1,param_2);
  FUN_1003cb80();
  return uVar1;
}



undefined4 __thiscall FUN_101cfeb0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  cVar1 = (**(code **)(*param_2 + 0x3ac))();
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x390))();
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x390))();
    cVar1 = (**(code **)(*piVar3 + 0x3a4))();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



void FUN_101cff00(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(4,"weapon_muzzle_flash_assaultrifle",param_1,param_2,&DAT_105a3080);
  FUN_10145c20(4,"weapon_muzzle_flash_autoshotgun",param_1,param_2,&DAT_105a307c);
  FUN_10145c20(4,"weapon_muzzle_flash_huntingrifle",param_1,param_2,&DAT_105a3078);
  FUN_10145c20(4,"weapon_muzzle_flash_pistol",param_1,param_2,&DAT_105a3074);
  FUN_10145c20(4,"weapon_muzzle_flash_smg",param_1,param_2,&DAT_105a3070);
  return;
}



int __fastcall FUN_101cff80(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_1005e020(param_1);
  if ((cVar1 == '\0') || (DAT_10540758 != 0)) {
    return param_1 + 0x16f4;
  }
  iVar2 = FUN_1001e200();
  return iVar2;
}



undefined1 FUN_101cffe0(void)

{
  FUN_10063800();
  return 1;
}



void __fastcall FUN_101d0000(int *param_1)

{
  FUN_100637b0();
                    // WARNING: Could not recover jumptable at 0x101d0013. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x50c))();
  return;
}



undefined4 FUN_101d0020(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1016d050(iVar3);
      if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 != '\0')) &&
          (cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar3), cVar1 != '\0')) &&
         (cVar1 = (**(code **)(*piVar2 + 0x380))(), cVar1 != '\0')) {
        FUN_1016dab0(piVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_10503500 + 0x14));
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101d00d0(void)

{
  if ((_DAT_105a3924 & 1) == 0) {
    _DAT_105a3924 = _DAT_105a3924 | 1;
    FUN_100d4850(&DAT_105a3528,"should_never_see_this",0,4,0,0);
    FUN_100d45a0(&DAT_105a3564,"m_vecOrigin",0xfc,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_105a35a0,"m_vecRagdollOrigin",0x968,0xc,0,&LAB_100d4740);
    FUN_10156870(&DAT_105a35dc,"m_hPlayer",0x958,4,FUN_10156900);
    FUN_100d4850(&DAT_105a3618,"m_nModelIndex",0x118,2,0,0);
    FUN_100d4850(&DAT_105a3654,"m_nForceBone",0x644,4,0,0);
    FUN_100d45a0(&DAT_105a3690,"m_vecForce",0x638,0xc,0,&DAT_101d00a0);
    FUN_100d45a0(&DAT_105a36cc,"m_vecRagdollVelocity",0x95c,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_105a3708,"m_iDeathPose",0x974,4,0,0);
    FUN_100d4850(&DAT_105a3744,"m_iDeathFrame",0x978,4,0,0);
    FUN_100d4850(&DAT_105a3780,"m_iTeamNum",0xbc,4,0,0);
    FUN_100d4850(&DAT_105a37bc,"m_bClientSideAnimation",0x818,1,0,0);
    FUN_101568a0(&DAT_105a37f8,"m_bOnFire",0x97c,1);
    FUN_101568a0(&DAT_105a3834,"m_bInterpOrigin",0x97d,1);
    FUN_100d4850(&DAT_105a3870,"m_ragdollType",0x980,4,0,0);
    FUN_100d4850(&DAT_105a38ac,"m_zombieClass",0x984,4,0,0);
    FUN_100d4850(&DAT_105a38e8,"m_survivorCharacter",0x988,4,0,0);
  }
  FUN_100d4520(&DAT_105a3564,0x10,"DT_CSRagdoll");
  return 1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

undefined4 __thiscall FUN_101d02d0(int *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 uStack_90a4;
  int *piStack_90a0;
  float fStack_909c;
  float fStack_9098;
  float fStack_9094;
  int *piStack_9090;
  undefined4 uStack_908c;
  undefined4 uStack_9088;
  undefined4 uStack_9084;
  int *local_9080;
  int local_907c;
  undefined4 uStack_9078;
  undefined4 uStack_9074;
  undefined4 uStack_9070;
  undefined4 uStack_906c;
  undefined4 uStack_9068;
  undefined4 uStack_9064;
  undefined4 uStack_9060;
  undefined4 uStack_905c;
  undefined4 uStack_9058;
  undefined4 uStack_9054;
  undefined4 uStack_9050;
  undefined4 uStack_904c;
  undefined4 uStack_9048;
  undefined4 uStack_9044;
  undefined4 uStack_9040;
  undefined4 uStack_903c;
  undefined4 uStack_9038;
  undefined4 uStack_9034;
  undefined4 uStack_9030;
  undefined4 uStack_902c;
  undefined4 uStack_9028;
  undefined4 uStack_9024;
  undefined4 uStack_9020;
  undefined4 uStack_901c;
  undefined4 uStack_9018;
  undefined4 uStack_9014;
  float afStack_9010 [7];
  float fStack_8ff4;
  float fStack_8fe4;
  undefined1 auStack_8fe0 [12];
  float fStack_8fd4;
  float fStack_8fc4;
  float fStack_8fb4;
  undefined4 auStack_7810 [1536];
  undefined4 auStack_6010 [4];
  undefined1 local_6000 [6128];
  undefined4 auStack_4810 [4];
  undefined1 local_4800 [6128];
  undefined4 auStack_3010 [1536];
  undefined4 auStack_1810 [4];
  undefined1 local_1800 [6136];
  undefined4 uStack_8;
  float *pfStack_4;
  
  pfStack_4 = (float *)0x101d02da;
  local_9080 = param_1;
  iVar5 = FUN_10041c70(param_2,1);
  iVar10 = 0;
  if (iVar5 == 0) {
    return 0;
  }
  local_907c = iVar5;
  (**(code **)(*param_1 + 0x2e4))(local_6000,local_4800,local_1800,0x3dcccccd);
  thunk_FUN_1004e320(uStack_8);
  if ((*(int *)(iVar5 + 0x8d0) == 0) &&
     (iVar6 = (**(code **)(*(int *)(iVar5 + 4) + 0x20))(), iVar6 != 0)) {
    FUN_10036090();
  }
  piVar13 = *(int **)(iVar5 + 0x8d0);
  if ((piVar13 == (int *)0x0) || (*piVar13 == 0)) {
    piVar13 = (int *)0x0;
  }
  if ((param_1[0x234] == 0) && (iVar5 = (**(code **)(param_1[1] + 0x20))(), iVar5 != 0)) {
    FUN_10036090();
  }
  piStack_90a0 = (int *)param_1[0x234];
  if ((piStack_90a0 == (int *)0x0) || (*piStack_90a0 == 0)) {
    piStack_90a0 = (int *)0x0;
  }
  uStack_90a4 = *(int *)(*piVar13 + 0x9c);
  _memset(afStack_9010,0,0x1800);
  _memset(auStack_3010,0,0x1800);
  _memset(auStack_7810,0,0x1800);
  if (0 < uStack_90a4) {
    iVar5 = 0;
    do {
      piVar7 = (int *)(*(int *)(*piVar13 + 0xa0) + iVar5 + *piVar13);
      iVar6 = FUN_102738a0(piStack_90a0,*piVar7 + (int)piVar7);
      if (-1 < iVar6) {
        puVar11 = auStack_6010 + iVar6 * 0xc;
        puVar12 = (undefined4 *)((int)afStack_9010 + iVar10);
        for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        puVar11 = auStack_4810 + iVar6 * 0xc;
        puVar12 = (undefined4 *)((int)auStack_3010 + iVar10);
        for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        puVar11 = auStack_1810 + iVar6 * 0xc;
        puVar12 = (undefined4 *)((int)auStack_7810 + iVar10);
        for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        param_1 = piStack_9090;
      }
      iVar5 = iVar5 + 0xd8;
      iVar10 = iVar10 + 0x30;
      uStack_90a4 = uStack_90a4 + -1;
    } while (uStack_90a4 != 0);
  }
  pfVar4 = pfStack_4;
  fVar1 = *pfStack_4;
  fVar2 = pfStack_4[1];
  fVar3 = pfStack_4[2];
  FUN_1034a2e0((int)register0x00000010 + -0x90b0);
  fStack_909c = afStack_9010[3] - fVar1 * 500.0;
  fStack_9098 = fStack_8ff4 - fVar2 * 500.0;
  fStack_9094 = fStack_8fe4 - fVar3 * 500.0;
  FUN_1034a600(&fStack_909c,3,afStack_9010);
  fStack_909c = fStack_8fd4 - fVar1 * 50.0;
  fStack_9098 = fStack_8fc4 - fVar2 * 50.0;
  fStack_9094 = fStack_8fb4 - fVar3 * 50.0;
  FUN_1034a600(&fStack_909c,3,auStack_8fe0);
  param_1[0x18e] = (int)*pfVar4;
  param_1[399] = (int)pfVar4[1];
  param_1[400] = (int)pfVar4[2];
  param_1[0x191] = 0;
  FUN_1003d160(afStack_9010,auStack_3010,auStack_7810,0x3dcccccd);
  if ((char)param_1[0x25f] != '\0') {
    uStack_9060 = 0x3e4ccccd;
    uStack_9038 = 0x3f800000;
    uStack_9088 = 0x40000000;
    uStack_9084 = 0x40000000;
    local_9080 = (int *)0x40000000;
    local_907c = 0x40000000;
    uStack_9078 = 0x40000000;
    uStack_9074 = 0x40000000;
    uStack_9070 = 0x40000000;
    uStack_906c = 0x40000000;
    uStack_9068 = 0x40000000;
    uStack_9064 = 0x40000000;
    uStack_905c = 0x3e4ccccd;
    uStack_9058 = 0x3e4ccccd;
    uStack_9054 = 0x3e4ccccd;
    uStack_9050 = 0x3e4ccccd;
    uStack_904c = 0x3e4ccccd;
    uStack_9048 = 0x3e4ccccd;
    uStack_9044 = 0x3e4ccccd;
    uStack_9040 = 0x3e4ccccd;
    uStack_903c = 0x3e4ccccd;
    uStack_9034 = 0x3f800000;
    uStack_9030 = 0x3f800000;
    uStack_902c = 0x3f800000;
    uStack_9028 = 0x3f800000;
    uStack_9024 = 0x3f800000;
    uStack_9020 = 0x3f800000;
    uStack_901c = 0x3f800000;
    uStack_9018 = 0x3f800000;
    uStack_9014 = 0x3f800000;
    uVar8 = FUN_10155d80(uStack_908c,0,&uStack_9060,&uStack_9038,&uStack_9088);
    FUN_1001ae20(uVar8);
  }
  return uStack_908c;
}



undefined4 __fastcall FUN_101d0840(int param_1)

{
  return *(undefined4 *)(param_1 + 0x15e8);
}



void __thiscall FUN_101d0950(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x8f8) == param_2) && (*(int *)(param_1 + 0x8f8) != 0)) {
    FUN_1012f9f0();
    *(undefined4 *)(param_1 + 0x8f8) = 0;
  }
  return;
}



undefined4 __fastcall FUN_101d0980(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[0x23c] == 9) {
    iVar2 = param_1[0x23e];
    if (iVar2 == 0) {
      FUN_10127290("weapon_molotov_held",4,param_1,&DAT_1041e4ec,0,0xffffffff);
      FUN_10041000();
      return 1;
    }
  }
  else {
    if (param_1[0x23c] != 10) goto LAB_101d0a1e;
    iVar2 = param_1[0x23e];
    if (iVar2 == 0) {
      FUN_10127290("weapon_pipebomb_fuse",4,param_1,&DAT_103e57f4,0,0xffffffff);
      FUN_10041000();
      return 1;
    }
  }
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
  *(undefined4 *)(iVar2 + 0x2c8) = *puVar1;
  *(undefined4 *)(iVar2 + 0x2cc) = puVar1[1];
  *(undefined4 *)(iVar2 + 0x2d0) = puVar1[2];
  *(byte *)(param_1[0x23e] + 0x2c0) = *(byte *)(param_1[0x23e] + 0x2c0) | 8;
LAB_101d0a1e:
  FUN_10041000();
  return 1;
}



undefined4 * __fastcall FUN_101d0a30(undefined4 *param_1)

{
  FUN_1003f0f0();
  *param_1 = &PTR_FUN_1041e604;
  param_1[1] = &PTR_FUN_1041e554;
  param_1[2] = &PTR_LAB_1041e518;
  param_1[3] = &PTR_LAB_1041e500;
  param_1[0x176] = &PTR_FUN_1041e4f8;
  param_1[0x23e] = 0;
  return param_1;
}



void __fastcall FUN_101d0a70(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 200) & 2) == 0) {
    iVar1 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    FUN_100c5d50(iVar2 + 0xc,iVar1 + 0x18);
    return;
  }
  iVar1 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  FUN_100c5d50(iVar2 + 0x24,iVar1 + 0x30);
  return;
}



void __fastcall FUN_101d0ae0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  cVar1 = *(char *)((int)param_1 + iVar2 + 0x16d4);
  *(undefined1 *)((int)param_1 + iVar2 + 0x16d4) = 1;
  iVar3 = FUN_1005dfb0(0xffffffff);
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_1005dfb0(0xffffffff);
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))();
    pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))();
    if ((pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
        (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5) +
        (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) <=
        *(float *)(DAT_105a3224 + 0x2c) * *(float *)(DAT_105a3224 + 0x2c)) {
      *(undefined1 *)((int)param_1 + iVar2 + 0x16d4) = 0;
    }
  }
  if (cVar1 == *(char *)((int)param_1 + iVar2 + 0x16d4)) {
    return;
  }
  FUN_10046f70();
  return;
}



void __fastcall FUN_101d0b90(int *param_1)

{
  char cVar1;
  int iVar2;
  
  if (param_1[0x210] != -1) {
    (**(code **)(*param_1 + 0x2ec))(0);
  }
  cVar1 = FUN_1005e020(param_1);
  if (cVar1 == '\0') {
    (**(code **)(*(int *)(*(int *)(*(int *)(param_1[0x576] + 4) + 4) + 4 + param_1[0x576]) + 8))
              (param_1[0x5be],param_1[0x5bd]);
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x248))();
    (**(code **)(*(int *)(*(int *)(*(int *)(param_1[0x576] + 4) + 4) + 4 + param_1[0x576]) + 8))
              (*(undefined4 *)(iVar2 + 4),param_1[0x5bd]);
  }
  if (param_1[0x210] != -1) {
    (**(code **)(*param_1 + 0x18c))(1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101d0c40(int *param_1)

{
  float fVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_EBX;
  uint uVar10;
  int iStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  cVar2 = FUN_1027a840();
  if (cVar2 != '\0') {
    (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x390))();
  if (piVar4 == (int *)0x0) {
    return;
  }
  uVar10 = 0;
  iVar5 = FUN_1026b030();
  if (iVar5 == -1) {
    return;
  }
  do {
    iVar6 = FUN_1005e9e0(iVar5);
    if (iVar6 == 2) {
      uVar10 = uVar10 | 1 << ((byte)iVar5 & 0x1f);
    }
    iVar5 = FUN_10171a10(iVar5);
  } while (iVar5 != -1);
  if (uVar10 == 0) {
    return;
  }
  (**(code **)(*piVar4 + 0x5b4))();
  iVar5 = (**(code **)(*piVar4 + 0x5d8))();
  if (iVar5 == -1) {
    return;
  }
  iVar6 = (**(code **)(piVar4[1] + 0x80))("muzzle_flash");
  iVar5 = unaff_EBX;
  if (-1 < iVar6) {
    bVar3 = (**(code **)(piVar4[1] + 0x88))(iVar6,&uStack_1c,&uStack_10);
    iVar5 = (uint)bVar3 << 0x18;
    if (bVar3 != 0) {
      iVar7 = (**(code **)(*DAT_1054ca14 + 0x14))(*(int *)(iStack_28 + 0x50) + 0x40000000);
      *(undefined4 *)(iVar7 + 4) = uStack_1c;
      *(undefined4 *)(iVar7 + 8) = uStack_18;
      *(undefined4 *)(iVar7 + 0xc) = uStack_14;
      *(undefined4 *)(iVar7 + 0x10) = 0x42d20000;
      fVar1 = _DAT_105128d4 * 105.0;
      *(float *)(iVar7 + 0x10) = fVar1;
      *(float *)(iVar7 + 0x1c) = fVar1 * 20.0;
      fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
      *(undefined1 *)(iVar7 + 0x14) = 0xff;
      *(undefined1 *)(iVar7 + 0x15) = 0xc0;
      *(undefined1 *)(iVar7 + 0x16) = 0x40;
      *(float *)(iVar7 + 0x18) = fVar1 + 0.075;
      *(undefined1 *)(iVar7 + 0x17) = 5;
      if ((char)((uint)unaff_EBX >> 0x10) != '\0') {
        iVar8 = FUN_102de0e0(0x24);
        if (iVar8 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_102de100("TempEntity");
        }
        FUN_102def10(&DAT_1041599c,0);
        FUN_102dee10(&DAT_103ca170,"TE_DynamicLight");
        FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
        FUN_102def80("duration",*(undefined4 *)(iVar7 + 0x18));
        FUN_102def80("originx",*(undefined4 *)(iVar7 + 4));
        FUN_102def80("originy",*(undefined4 *)(iVar7 + 8));
        FUN_102def80("originz",*(undefined4 *)(iVar7 + 0xc));
        FUN_102def80("radius",*(undefined4 *)(iVar7 + 0x10));
        FUN_102def80("decay",*(undefined4 *)(iVar7 + 0x1c));
        FUN_102dede0("color",0x40c0ff);
        FUN_102def10("exponent",(int)*(char *)(iVar7 + 0x17));
        FUN_102def10("lightindex",*(int *)(iStack_28 + 0x50) + 0x40000000);
        FUN_1027a980(0,uVar9);
        FUN_102df1f0();
      }
    }
  }
  iVar7 = (**(code **)(*piVar4 + 0x5cc))();
  if (iVar7 == iVar6) {
    if ((char)((uint)iVar5 >> 0x18) == '\0') {
      return;
    }
  }
  else {
    (**(code **)(piVar4[1] + 0x88))(iVar7,&uStack_1c,&uStack_10);
  }
  iVar5 = -1;
  iVar6 = (**(code **)(*piVar4 + 0x5a8))();
  if (iVar6 == 5) {
    iVar5 = DAT_105a3080;
  }
  else {
    iVar6 = (**(code **)(*piVar4 + 0x5a8))();
    if ((iVar6 == 4) || (iVar6 = (**(code **)(*piVar4 + 0x5a8))(), iVar6 == 3)) {
      iVar5 = DAT_105a307c;
    }
    else {
      iVar6 = (**(code **)(*piVar4 + 0x5a8))();
      if (iVar6 == 6) {
        iVar5 = DAT_105a3078;
      }
      else {
        iVar6 = (**(code **)(*piVar4 + 0x5a8))();
        if (iVar6 == 1) {
          iVar5 = DAT_105a3074;
        }
        else {
          iVar6 = (**(code **)(*piVar4 + 0x5a8))();
          if (iVar6 != 2) goto LAB_101d0fb8;
          iVar5 = DAT_105a3070;
        }
      }
    }
  }
  if (iVar5 == 0) {
    return;
  }
LAB_101d0fb8:
  if (param_1 == (int *)0x3) {
    iVar6 = -1;
  }
  else {
    iVar6 = (int)param_1 + -1;
  }
  FUN_10127010(iVar5,uStack_1c,uStack_18,uStack_14,uStack_1c,uStack_18,uStack_14,uStack_10,uStack_c,
               uStack_8,0,0,iVar6);
  return;
}



uint __thiscall FUN_101d1020(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_1005dfb0(0xffffffff);
  if (iVar2 == param_1 + -4) {
    iVar2 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(0xffffffff);
    if (iVar2 == 0) {
      cVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x3a8))();
      if (cVar1 == '\0') {
        if (param_2 == 0) {
          return (uint)(*(char *)(param_1 + 0x11b) == '\0');
        }
        if (*(char *)(param_1 + 0x11b) != '\0') {
          FUN_1000ea00(param_1 + -4);
          iVar2 = thunk_FUN_101fa9c0();
          if (iVar2 != 0) {
            uVar3 = FUN_1005e940(param_2,param_3);
            return uVar3;
          }
        }
        iVar2 = FUN_1000ea00(param_1 + -4);
        if (*(char *)(iVar2 + 0x2250) == '\0') {
          return 0;
        }
        uVar3 = FUN_1005e940(param_2,param_3);
        return uVar3;
      }
    }
  }
  uVar3 = FUN_1005e940(param_2,param_3);
  return uVar3;
}



bool __fastcall FUN_101d1100(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x11b) == '\0') {
    iVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x130))();
    return iVar2 != 1;
  }
  if ((int *)(param_1 + -4) != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x220))();
    if (cVar1 != '\0') {
      iVar2 = thunk_FUN_101fa9c0();
      return iVar2 != 0;
    }
  }
  iVar2 = thunk_FUN_101fa9c0();
  return iVar2 != 0;
}



void __thiscall
FUN_101d1200(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,char *param_5)

{
  float fVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  bool bVar2;
  float10 fVar3;
  int local_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  float local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_1c [24];
  
  if ((param_4 < 0x1b5b) && ((7000 < param_4 || ((0x29 < param_4 && (param_4 < 0x2c)))))) {
    if ((*(byte *)(param_1 + 0x32) & 1) != 0) {
      bVar2 = param_4 == 0x2a;
      if ((((param_4 == 0x1b59) || (param_4 == 0x1b5a)) && (param_5 != (char *)0x0)) &&
         (*param_5 == 'l')) {
        bVar2 = true;
      }
      FUN_1004a5f0();
      fVar1 = (float)param_1[0x19] * (float)param_1[0x19] +
              (float)param_1[0x18] * (float)param_1[0x18];
      local_30 = SQRT(fVar1);
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      fVar3 = (float10)(**(code **)(*param_1 + 0x4f4))();
      local_3c._1_3_ = (uint3)((uint)fVar1 >> 8);
      local_3c = CONCAT31(local_3c._1_3_,1);
      if ((float10)local_30 <= fVar3 + (float10)10.0) {
        local_3c = (uint)local_3c._1_3_ << 8;
      }
      (**(code **)(*param_1 + 0x504))(local_3c,bVar2,0,auStack_1c,auStack_34,auStack_38);
      FUN_100d8710(auStack_34,bVar2,unaff_ESI,unaff_EDI,0);
      return;
    }
  }
  else {
    FUN_1003e600(param_2,param_3,param_4,param_5);
  }
  return;
}



void __fastcall FUN_101d1340(int param_1)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  
  uVar3 = *(uint *)(param_1 + 0x1640);
  if (uVar3 != 0xffffffff) {
    piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4);
    if (((piVar1 != (int *)0x0) && (piVar1[1] == uVar3 >> 0xc)) && (*piVar1 != 0)) {
      uVar3 = *(uint *)(param_1 + 0x1640);
      if (((uVar3 == 0xffffffff) ||
          (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
         || (piVar1[1] != uVar3 >> 0xc)) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar1;
      }
      if (*(char *)(iVar4 + 0x998) != '\0') {
                    // WARNING: Could not recover jumptable at 0x101d13b9. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(int *)(iVar4 + 4) + 4))();
        return;
      }
    }
  }
  iVar4 = FUN_1005f430();
  if ((iVar4 == 0) || (*(float *)(iVar4 + 0x5ec) == 0.0)) {
    FUN_10034f20();
    return;
  }
  fVar6 = (float10)FUN_1005e1c0();
  iVar4 = (**(code **)(*(int *)(iVar4 + 4) + 4))();
  fVar2 = *(float *)(iVar4 + 8);
  puVar5 = (undefined4 *)FUN_10034f20();
  *(undefined4 *)(param_1 + 0x1790) = *puVar5;
  *(undefined4 *)(param_1 + 0x1794) = puVar5[1];
  *(undefined4 *)(param_1 + 0x1798) = puVar5[2];
  *(float *)(param_1 + 0x1798) = fVar2 + (float)fVar6;
  return;
}



undefined4 * __thiscall FUN_101d1450(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    *param_1 = 0xffffffff;
    return param_1;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *param_1 = *puVar1;
  return param_1;
}



void __thiscall FUN_101d1480(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_101d14db;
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
LAB_101d14db:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x14);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



undefined4 __thiscall FUN_101d1520(undefined4 param_1,byte param_2)

{
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101d1630(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = (**(code **)(*DAT_1054ca28 + 8))(param_2);
  FUN_101d02d0(unaff_retaddr,uVar1,param_2);
  return;
}



int __fastcall FUN_101d1660(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_100d51e0();
  if ((float10)*(float *)(param_1 + 0x174c) < fVar1) {
    if (*(int *)(param_1 + 0x1740) != 0) {
      return *(int *)(param_1 + 0x1740);
    }
    if ((*(int *)(param_1 + 0x1750) != 0) &&
       (fVar1 = (float10)FUN_100d51e0(), fVar1 <= (float10)*(float *)(param_1 + 0x175c))) {
      return *(int *)(param_1 + 0x1750);
    }
  }
  return 0;
}



void __fastcall FUN_101d16c0(int *param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  
  cVar2 = FUN_1005e020(param_1);
  if (cVar2 == '\0') {
    uVar1 = param_1[0x601];
    if (uVar1 == 0xffffffff) {
      return;
    }
    piVar5 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4);
    if (piVar5 == (int *)0x0) {
      return;
    }
    if (piVar5[1] != uVar1 >> 0xc) {
      return;
    }
    if (*piVar5 == 0) {
      return;
    }
    uVar1 = param_1[0x601];
    if (((uVar1 == 0xffffffff) ||
        (PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4 == (undefined *)0x0)) ||
       (*(uint *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4 + 4) != uVar1 >> 0xc)) {
      FUN_1004a770();
      return;
    }
    FUN_1004a770();
    return;
  }
  uVar8 = 0;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1610(".\\cstrike\\c_cs_player.cpp",0x61e,param_1,uVar3,uVar8);
  iVar4 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(0xffffffff);
  if ((iVar4 == 0) && (cVar2 = (**(code **)(*param_1 + 0x3a8))(), cVar2 == '\0')) {
    iVar4 = FUN_10012b90();
    if (iVar4 != 0) {
      FUN_10012b90();
      FUN_1004a770();
    }
    FUN_100a16c0();
    return;
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0x390))();
  if ((piVar5 == (int *)0x0) || (cVar2 = (**(code **)(*piVar5 + 0x3c0))(), cVar2 == '\0')) {
    uVar1 = param_1[0x601];
    if ((uVar1 == 0xffffffff) ||
       ((piVar5 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar5 == (int *)0x0 ||
        (piVar5[1] != uVar1 >> 0xc)))) goto LAB_101d17bc;
    iVar4 = *piVar5;
  }
  else {
    cVar2 = (**(code **)(*(int *)param_1[0x576] + 0x24))();
    if ((cVar2 == '\0') && (cVar2 = (**(code **)(*(int *)param_1[0x576] + 8))(), cVar2 == '\0')) {
      iVar4 = FUN_10012b90();
      if (iVar4 == 0) {
        if ((piVar5[0x243] != 0) && (iVar4 = (**(code **)(*param_1 + 0x130))(), iVar4 != 3)) {
          iVar4 = FUN_10046e90(0x900);
          if (iVar4 == 0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)FUN_101d0a30();
          }
          iVar4 = *piVar6;
          uVar3 = (**(code **)(*piVar5 + 0x48c))(0);
          (**(code **)(iVar4 + 0x164))(uVar3);
          FUN_1001ada0(param_1,1);
          iVar4 = (**(code **)(*piVar5 + 0x5a8))();
          iVar7 = (**(code **)(*piVar5 + 0x48c))();
          piVar6[0x23d] = iVar7;
          piVar6[0x23c] = iVar4;
          FUN_1004c9b0();
          FUN_100c5c60(0);
          piVar6[0x2c] = piVar6[0x2c] & 0xfffbffff;
          FUN_101d1450(piVar6);
          FUN_100a16c0();
          return;
        }
      }
      else {
        uVar3 = *(undefined4 *)(iVar4 + 0x8f4);
        uVar8 = (**(code **)(*piVar5 + 0x48c))();
        iVar4 = FUN_102da170(uVar3,uVar8);
        if (iVar4 != 0) {
          FUN_1004a770();
          FUN_100a16c0();
          return;
        }
      }
      goto LAB_101d17bc;
    }
    iVar4 = FUN_10012b90();
  }
  if (iVar4 != 0) {
    FUN_10012b90();
    FUN_1004a770();
  }
LAB_101d17bc:
  FUN_100a16c0();
  return;
}



int __thiscall FUN_101d19b0(int param_1,byte param_2)

{
  if (*(int *)(param_1 + 0x8f8) != 0) {
    FUN_1012f9f0();
  }
  FUN_10041860();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101d1a40(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[8] != -1) {
    iVar2 = param_1[3];
    while (iVar2 != -1) {
      iVar3 = *param_1 + iVar2 * 0x10;
      iVar1 = *(int *)(iVar3 + 0xc);
      *(int *)(iVar3 + 8) = iVar2;
      if (iVar1 == -1) {
        iVar2 = param_1[5];
      }
      else {
        iVar2 = iVar1;
      }
      *(int *)(iVar3 + 0xc) = iVar2;
      iVar2 = iVar1;
    }
    if (param_1[3] != -1) {
      param_1[5] = param_1[3];
    }
    param_1[3] = -1;
    param_1[4] = -1;
    param_1[6] = 0;
  }
  return;
}



void __fastcall FUN_101d1aa0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[8] != -1) {
    iVar3 = param_1[3];
    while (iVar3 != -1) {
      iVar1 = *param_1 + iVar3 * 0x14;
      iVar2 = *(int *)(iVar1 + 0x10);
      *(int *)(iVar1 + 0xc) = iVar3;
      if (iVar2 == -1) {
        iVar3 = param_1[5];
      }
      else {
        iVar3 = iVar2;
      }
      *(int *)(iVar1 + 0x10) = iVar3;
      iVar3 = iVar2;
    }
    if (param_1[3] != -1) {
      param_1[5] = param_1[3];
    }
    param_1[3] = -1;
    param_1[4] = -1;
    param_1[6] = 0;
  }
  return;
}



int __thiscall FUN_101d1b00(int *param_1,char param_2)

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
      FUN_10250a40(1);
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
        if (DAT_105a3940 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_105a3940 = DAT_105a3940 + 1;
        }
        return -1;
      }
    }
    if (iVar1 == -1) {
      if (DAT_105a393c < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_105a393c = DAT_105a393c + 1;
      }
      return -1;
    }
    param_1[7] = param_1[7] + 1;
    param_1[8] = iVar1;
  }
  else {
    param_1[5] = *(int *)(iVar1 * 0x10 + 0xc + *param_1);
  }
  iVar2 = iVar1 * 0x10;
  if (param_2 == '\0') {
    *(int *)(iVar2 + 0xc + *param_1) = iVar1;
    *(int *)(iVar2 + 8 + *param_1) = iVar1;
    return iVar1;
  }
  *(undefined4 *)(iVar2 + 0xc + *param_1) = 0xffffffff;
  *(undefined4 *)(iVar2 + 8 + *param_1) = 0xffffffff;
  return iVar1;
}



int __thiscall FUN_101d1c40(int *param_1,char param_2)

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
      FUN_101d1480(1);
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
        if (DAT_105a3948 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_105a3948 = DAT_105a3948 + 1;
        }
        return -1;
      }
    }
    if (iVar1 == -1) {
      if (DAT_105a3944 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_105a3944 = DAT_105a3944 + 1;
      }
      return -1;
    }
    param_1[7] = param_1[7] + 1;
    param_1[8] = iVar1;
  }
  else {
    param_1[5] = *(int *)(*param_1 + 0x10 + iVar1 * 0x14);
  }
  iVar2 = iVar1 * 0x14;
  if (param_2 == '\0') {
    *(int *)(iVar2 + 0x10 + *param_1) = iVar1;
    *(int *)(iVar2 + 0xc + *param_1) = iVar1;
    return iVar1;
  }
  *(undefined4 *)(iVar2 + 0x10 + *param_1) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0xc + *param_1) = 0xffffffff;
  return iVar1;
}



void __thiscall FUN_101d1d80(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = FUN_10047050();
  FUN_100481c0(uVar4);
  FUN_10062900(param_2);
  iVar5 = (**(code **)(*(int *)(param_1 + -8) + 0x390))();
  if (iVar5 != 0) {
    FUN_1004c390();
  }
  iVar5 = *(int *)(param_1 + 0x17cc);
  while (iVar5 != -1) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x17c0) + 0x10 + iVar5 * 0x14);
    uVar3 = *(uint *)(*(int *)(param_1 + 0x17c0) + iVar5 * 0x14);
    iVar5 = iVar2;
    if ((((uVar3 != 0xffffffff) &&
         (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
        (piVar1[1] == uVar3 >> 0xc)) && (*piVar1 != 0)) {
      FUN_1004c390();
    }
  }
  return;
}



void __thiscall
FUN_101d1ef0(int *param_1,undefined4 *param_2,char param_3,char param_4,undefined4 *param_5,
            char *param_6,char *param_7)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  char unaff_retaddr;
  float fVar6;
  undefined1 local_d8 [2];
  undefined1 auStack_d6 [6];
  float fStack_d0;
  undefined1 local_c0 [20];
  float fStack_ac;
  
  if (*(byte *)((int)param_1 + 0x11e) == 1) {
    cVar5 = '\x01';
    cVar1 = '\0';
  }
  else if (*(byte *)((int)param_1 + 0x11e) - 2 < 2) {
    cVar1 = '\x01';
    cVar5 = '\x01';
  }
  else {
    cVar1 = '\0';
    cVar5 = '\0';
  }
  if (((*(byte *)(param_1 + 0x32) & 1) == 0) && (param_4 == '\0')) {
    cVar5 = '\0';
    cVar1 = '\0';
  }
  if (param_6 != (char *)0x0) {
    *param_6 = cVar5;
  }
  if (param_7 != (char *)0x0) {
    *param_7 = cVar1;
  }
  if ((cVar5 == '\0') && (cVar1 == '\0')) {
    if (param_5 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
      *param_5 = *puVar2;
      param_5[1] = puVar2[1];
      param_5[2] = puVar2[2];
      return;
    }
  }
  else {
    if (param_3 == '\0') {
      iVar3 = param_1[0x38a];
    }
    else {
      iVar3 = param_1[0x389];
    }
    (**(code **)(param_1[1] + 0x88))(iVar3,local_d8,local_c0);
    iVar3 = (**(code **)(*param_1 + 0x2c))();
    fVar6 = *(float *)(iVar3 + 8);
    if (unaff_retaddr != '\0') {
      fStack_d0 = fVar6 - 64.0;
      uVar4 = (**(code **)(*param_1 + 0x42c))(0,param_1,5,local_c0);
      FUN_1001aee0(local_d8,local_d8,uVar4);
      cVar1 = FUN_100ebe10();
      if (cVar1 != '\0') {
        fVar6 = fStack_ac;
      }
    }
    if (cVar5 != '\0') {
      FUN_10019870();
      fStack_d0 = fVar6 + 1024.0;
      FUN_1001aee0(local_d8 + -0xc,local_d8,0x4030,0,0,local_c0);
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = unaff_EDI;
      param_2[1] = unaff_ESI;
      param_2[2] = fVar6;
    }
  }
  return;
}



void __thiscall FUN_101d20b0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((((param_2 == 0) || (0 < param_2)) && (param_2 < param_1[1])) && (param_2 <= param_1[8])) {
    iVar3 = param_2 * 0x10 + *param_1;
    if (*(int *)(iVar3 + 8) != param_2) {
      iVar1 = *(int *)(iVar3 + 0xc);
      iVar2 = *(int *)(iVar3 + 8);
      if (iVar2 == -1) {
        param_1[3] = iVar1;
      }
      else {
        *(int *)(*param_1 + 0xc + iVar2 * 0x10) = iVar1;
      }
      if (iVar1 != -1) {
        *(int *)(iVar1 * 0x10 + 8 + *param_1) = iVar2;
        param_1[6] = param_1[6] + -1;
        *(int *)(iVar3 + 0xc) = param_2;
        *(int *)(iVar3 + 8) = param_2;
        return;
      }
      param_1[6] = param_1[6] + -1;
      param_1[4] = iVar2;
      *(int *)(iVar3 + 0xc) = param_2;
      *(int *)(iVar3 + 8) = param_2;
    }
  }
  return;
}



void __thiscall FUN_101d2130(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((((param_2 == 0) || (0 < param_2)) && (param_2 < param_1[1])) && (param_2 <= param_1[8])) {
    iVar2 = *param_1;
    iVar1 = iVar2 + param_2 * 0x14;
    if (*(int *)(iVar2 + 0xc + param_2 * 0x14) != param_2) {
      iVar3 = *(int *)(iVar1 + 0x10);
      iVar4 = *(int *)(iVar1 + 0xc);
      if (iVar4 == -1) {
        param_1[3] = iVar3;
      }
      else {
        *(int *)(iVar2 + 0x10 + iVar4 * 0x14) = iVar3;
      }
      if (iVar3 != -1) {
        *(int *)(*param_1 + 0xc + iVar3 * 0x14) = iVar4;
        param_1[6] = param_1[6] + -1;
        *(int *)(iVar1 + 0x10) = param_2;
        *(int *)(iVar1 + 0xc) = param_2;
        return;
      }
      param_1[6] = param_1[6] + -1;
      param_1[4] = iVar4;
      *(int *)(iVar1 + 0x10) = param_2;
      *(int *)(iVar1 + 0xc) = param_2;
    }
  }
  return;
}



void __fastcall FUN_101d21b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar2 = *(uint *)(param_1 + 0x958);
  if ((((uVar2 == 0xffffffff) ||
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
      (piVar1[1] != uVar2 >> 0xc)) ||
     (((piVar1 = (int *)*piVar1, piVar1 == (int *)0x0 ||
       (cVar3 = (**(code **)(*piVar1 + 0x220))(), cVar3 == '\0')) ||
      (cVar3 = (**(code **)(piVar1[2] + 0x20))(), cVar3 != '\0')))) {
    if (*(char *)(param_1 + 0x998) == '\0') {
      puVar5 = &DAT_105ebd0c;
      uVar7 = FUN_10046ad0(&DAT_105ebd0c);
      FUN_101d02d0(*(undefined4 *)(param_1 + 0x980),uVar7,puVar5);
    }
  }
  else {
    cVar3 = FUN_1005e020(param_1);
    if ((cVar3 != '\0') && (*(int *)(param_1 + 0x984) == 2)) {
      *(undefined1 *)(param_1 + 0x998) = 1;
    }
    if (*(char *)(param_1 + 0x998) == '\0') {
      iVar6 = *(int *)(param_1 + 0x978);
      piVar1[0x592] = *(int *)(param_1 + 0x974);
      piVar1[0x593] = iVar6;
      piVar4 = (int *)FUN_10041ee0(*(undefined4 *)(param_1 + 0x980));
      if (piVar4 == (int *)0x0) {
        *(undefined4 *)(param_1 + 0x99c) = 0xffffffff;
      }
      else {
        puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))();
        *(undefined4 *)(param_1 + 0x99c) = *puVar5;
      }
      iVar6 = ___RTDynamicCast(piVar4,0,&PTR_PTR_104fb188,&PTR_PTR_104fde34,0);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 0x900) = piVar1[0x62d];
        *(int *)(iVar6 + 0x904) = piVar1[0x62e];
        FUN_1004c300(0xff);
      }
      FUN_10018ee0(iVar6);
      if ((*(char *)(param_1 + 0x97c) != '\0') && (piVar4 != (int *)0x0)) {
        uVar7 = FUN_10155d80(piVar4,0,0,0,0);
        FUN_1001ae20(uVar7);
      }
      FUN_100408f0(piVar1);
      if ((((*(int *)(DAT_105a341c + 0x30) != 0) &&
           (iVar6 = (**(code **)(*DAT_1054ca28 + 4))((int)*(short *)(param_1 + 0x118)), iVar6 != 0))
          && (iVar6 = (**(code **)(*DAT_1054ca28 + 0xc))(iVar6), iVar6 != 0)) &&
         (iVar6 = FUN_102da6a0(iVar6,"boomer"), iVar6 != 0)) {
        fStack_c = 0.0;
        fStack_8 = 0.0;
        fStack_4 = 100.0;
        FUN_101d1630(0,"models/infected/limbs/exploded_boomer_head.mdl",&fStack_c);
        iVar6 = RandomInt(0xffffff9c,100);
        iVar8 = RandomInt(0xffffff9c,100);
        fStack_8 = (float)iVar8;
        fStack_c = (float)iVar6;
        iVar6 = RandomInt(0x19,0x4b);
        fStack_4 = (float)iVar6;
        uVar7 = FUN_101d1630(0,"models/infected/limbs/exploded_boomer_rarm.mdl",&fStack_c);
        FUN_10126f40("boomer_chunk_smoke",1,uVar7,0xffffffff,0,0xffffffff);
        iVar6 = RandomInt(0xffffff9c,100);
        fStack_c = (float)iVar6;
        iVar6 = RandomInt(0xffffff9c,100);
        fStack_8 = (float)iVar6;
        iVar6 = RandomInt(0x19,0x4b);
        fStack_4 = (float)iVar6;
        uVar7 = FUN_101d1630(0,"models/infected/limbs/exploded_boomer_steak1.mdl",&fStack_c);
        FUN_10126f40("boomer_chunk_smoke",1,uVar7,0xffffffff,0,0xffffffff);
        iVar6 = RandomInt(0xffffff9c,100);
        fStack_c = (float)iVar6;
        iVar6 = RandomInt(0xffffff9c,100);
        fStack_8 = (float)iVar6;
        iVar6 = RandomInt(0x19,0x4b);
        fStack_4 = (float)iVar6;
        uVar7 = FUN_101d1630(0,"models/infected/limbs/exploded_boomer_steak2.mdl",&fStack_c);
        FUN_10126f40("boomer_chunk_smoke",1,uVar7,0xffffffff,0,0xffffffff);
        iVar6 = RandomInt(0xffffff9c,100);
        fStack_c = (float)iVar6;
        iVar6 = RandomInt(0xffffff9c,100);
        fStack_8 = (float)iVar6;
        iVar6 = RandomInt(0x19,0x4b);
        fStack_4 = (float)iVar6;
        uVar7 = FUN_101d1630(0,"models/infected/limbs/exploded_boomer_steak3.mdl",&fStack_c);
        FUN_10126f40("boomer_chunk_smoke",1,uVar7,0xffffffff,0,0xffffffff);
        FUN_10126f40("boomer_leg_smoke",1,piVar4,0xffffffff,0,0xffffffff);
      }
    }
  }
  FUN_10048c50(0,0x7f7fffff,0);
  FUN_10048c00(10,0);
  if (*(char *)(param_1 + 0x5c) != '\0') {
    *(undefined1 *)(param_1 + 0x5c) = 0;
  }
  if (*(char *)(param_1 + 0x5d) != '\0') {
    *(undefined1 *)(param_1 + 0x5d) = 0;
  }
  if (*(char *)(param_1 + 0x5e) != '\0') {
    *(undefined1 *)(param_1 + 0x5e) = 0;
  }
  FUN_1004c300(0);
  *(undefined1 *)(param_1 + 0x998) = 1;
  return;
}



void FUN_101d25f0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_1005e020(param_2);
  if (cVar1 != '\0') {
    if ((*(float *)(param_1 + 4) != *(float *)(param_2 + 0x1660)) && (0.0 < *(float *)(param_1 + 4))
       ) {
      *(undefined4 *)(param_2 + 0x1654) = 0x3f800000;
    }
    if (*(float *)(param_1 + 4) != *(float *)(param_2 + 0x1660)) {
      *(undefined4 *)(param_2 + 0x1660) = *(undefined4 *)(param_1 + 4);
    }
    *(float *)(param_2 + 0x1658) = *(float *)(PTR_DAT_10503500 + 0xc) + *(float *)(param_2 + 0x1660)
    ;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101d2660(void)

{
  if ((_DAT_105a4148 & 1) == 0) {
    _DAT_105a4148 = _DAT_105a4148 | 1;
    FUN_100d4850(&DAT_105a3950,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a398c,"baseclass",0,0,PTR_DAT_104ff548,FUN_100d47f0);
    FUN_100d4690(&DAT_105a39c8,"cslocaldata",0,0,&DAT_105a34cc,FUN_100d47f0);
    FUN_100d4690(&DAT_105a3a04,"csnonlocaldata",0,0,&DAT_105a34e4,FUN_100d47f0);
    FUN_100d4850(&DAT_105a3a40,"m_iAddonBits",0x15f4,4,0,0);
    FUN_100d4850(&DAT_105a3a7c,"m_iPrimaryAddon",0x15f8,4,0,0);
    FUN_100d4850(&DAT_105a3ab8,"m_iSecondaryAddon",0x15fc,4,0,0);
    FUN_100d4850(&DAT_105a3af4,"m_iThrowGrenadeCounter",0x15f0,4,0,0);
    FUN_100d4850(&DAT_105a3b30,"m_iPlayerState",0x15e8,4,0,0);
    FUN_100d4850(&DAT_105a3b6c,"m_iAccount",0x16e4,4,0,0);
    FUN_100d4850(&DAT_105a3ba8,"m_bInBombZone",0x15ed,1,0,0);
    FUN_100d4850(&DAT_105a3be4,"m_bInBuyZone",0x15ee,1,0,0);
    FUN_100d4850(&DAT_105a3c20,"m_iClass",0x16ec,4,0,0);
    FUN_100d4850(&DAT_105a3c5c,"m_ArmorValue",0x16f0,4,0,0);
    FUN_100d4550(&DAT_105a3c98,"m_angEyeAngles[0]",0x16f4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a3cd4,"m_angEyeAngles[1]",0x16f8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a3d10,"m_flStamina",&DAT_00001628,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105a3d4c,"m_bHasDefuser",0x1700,1,0,&LAB_101d06b0);
    FUN_100d4850(&DAT_105a3d88,"m_bNightVisionOn",0x1635,1,0,&LAB_101d25b0);
    FUN_101568a0(&DAT_105a3dc4,"m_bHasNightVision",0x1636,1);
    FUN_100d4850(&DAT_105a3e00,"m_iNightVisionScale",0x1638,4,0,0);
    FUN_101568a0(&DAT_105a3e3c,"m_bInHostageRescueZone",0x1701,1);
    FUN_100d4850(&DAT_105a3e78,"m_ArmorValue",0x16f0,4,0,0);
    FUN_101568a0(&DAT_105a3eb4,"m_bIsDefusing",0x15ec,1);
    FUN_100d4850(&DAT_105a3ef0,"m_bHasHelmet",0x16e8,1,0,0);
    FUN_100d45a0(&DAT_105a3f2c,"m_vecRagdollVelocity",0x1708,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_105a3f68,"m_flFlashDuration",0x1660,4,0,FUN_101d25f0);
    FUN_100d4550(&DAT_105a3fa4,"m_flFlashMaxAlpha",0x165c,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105a3fe0,"m_iProgressBarDuration",0x1600,4,0,0);
    FUN_100d4550(&DAT_105a401c,"m_flProgressBarStartTime",0x1624,4,0,FUN_100d4730);
    FUN_100d4640(&DAT_105a4058,"m_progressBarText",0x1604,0x20,0,&LAB_100d47b0);
    FUN_10156870(&DAT_105a4094,"m_hRagdoll",0x1644,4,FUN_10156900);
    FUN_100d4850(&DAT_105a40d0,"m_cycleLatch",0x17fc,4,0,&LAB_101d0760);
    FUN_100d45a0(&DAT_105a410c,"m_lastLadderNormal",0x16a4,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_105a398c,0x21,"DT_CSPlayer");
  return 1;
}



undefined4 * __fastcall FUN_101d2a50(undefined4 *param_1)

{
  FUN_10042fb0();
  *param_1 = &PTR_FUN_1041ee2c;
  param_1[1] = &PTR_FUN_1041ed7c;
  param_1[2] = &PTR_LAB_1041ed40;
  param_1[3] = &PTR_LAB_1041ed28;
  param_1[0x176] = &PTR_FUN_1041ed20;
  param_1[0x256] = 0xffffffff;
  param_1[0x267] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x266) = 0;
  if (param_1[0x260] != 1) {
    param_1[0x260] = 1;
  }
  return param_1;
}



void __fastcall FUN_101d2ab0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1041ee2c;
  param_1[1] = &PTR_FUN_1041ed7c;
  param_1[2] = &PTR_LAB_1041ed40;
  param_1[3] = &PTR_LAB_1041ed28;
  param_1[0x176] = &PTR_FUN_1041ed20;
  FUN_10133aa0(param_1);
  FUN_10020830();
  FUN_100918b0();
  FUN_10041860();
  return;
}



void __fastcall FUN_101d2b00(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 local_200 [512];
  
  uVar4 = FUN_10046ad0();
  *(undefined4 *)(param_1 + 0x990) = uVar4;
  iVar6 = 9999;
  iVar7 = -9999;
  iVar8 = 1;
  do {
    FUN_102db0e0(local_200,0x200,"death%d",iVar8);
    iVar5 = FUN_10039f10(local_200);
    if (iVar5 == -1) break;
    if (iVar8 <= iVar6) {
      iVar6 = iVar8;
    }
    if (iVar7 <= iVar8) {
      iVar7 = iVar8;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 100);
  if (iVar6 == 9999) {
    FUN_101d21b0();
    return;
  }
  uVar4 = RandomInt(iVar6,iVar7);
  FUN_102db0e0(local_200,0x200,"death%d",uVar4);
  uVar4 = FUN_10039f10(local_200);
  FUN_100394c0(uVar4);
  FUN_10040960();
  FUN_10048190(param_1 + 0x968);
  FUN_1004a070(param_1 + 0x968);
  FUN_1004cb80(param_1 + 0x95c);
  uVar2 = *(uint *)(param_1 + 0x958);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar1 + 0x220))();
    if (cVar3 != '\0') {
      cVar3 = (**(code **)(piVar1[2] + 0x20))();
      if (cVar3 == '\0') {
        uVar4 = FUN_10046ad0();
        FUN_1004e320(uVar4);
        FUN_10048770(param_1);
        uVar4 = (**(code **)(piVar1[1] + 8))();
        FUN_1004a150(uVar4);
        uVar4 = (**(code **)(piVar1[1] + 8))();
        FUN_100481c0(uVar4);
      }
    }
  }
  FUN_1004a800(param_1 + 0x14);
  return;
}



void __fastcall FUN_101d2ce0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined1 *puStack_f8;
  undefined1 uStack_f4;
  undefined1 uStack_f3;
  undefined1 uStack_f2;
  byte bStack_f1;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 uStack_d5;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [12];
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_88 [36];
  undefined1 auStack_64 [55];
  char cStack_2d;
  int *piStack_18;
  undefined1 auStack_10 [16];
  
  cVar1 = FUN_1005e020(param_1);
  if (cVar1 == '\0') {
    return;
  }
  uVar10 = 0;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1610(".\\cstrike\\c_cs_player.cpp",0x776,param_1,uVar2,uVar10);
  uVar2 = FUN_1005e220();
  param_1[0x5d0] = 0;
  if ((*(int *)(DAT_105a4a44 + 0x30) != 2) &&
     ((((*(int *)(DAT_105a4b1c + 0x30) == 0 || (*(char *)((int)param_1 + 0x11f) == '\0')) &&
       (iVar3 = (**(code **)(*param_1 + 0x3e4))(), iVar3 != 5)) &&
      (iVar3 = (**(code **)(*param_1 + 0x3e4))(), iVar3 != 1)))) {
    piVar4 = (int *)FUN_1017c800();
    (**(code **)(*piVar4 + 8))(&uStack_f4,&uStack_f3,&uStack_f2,&bStack_f1,&uStack_d5);
    puStack_f8 = (undefined1 *)(uint)bStack_f1;
    if (((float)(int)puStack_f8 <= 75.0) ||
       ((*(char *)((int)param_1 + 0x11f) != '\0' &&
        (iVar3 = (**(code **)(*param_1 + 0x3e4))(), iVar3 != 4)))) {
      pfVar5 = (float *)FUN_10177280(uVar2);
      pfVar6 = (float *)FUN_10177260(uVar2);
      fStack_e4 = *pfVar5 * 2500.0 + *pfVar6;
      fStack_e0 = pfVar5[1] * 2500.0 + pfVar6[1];
      fStack_dc = pfVar5[2] * 2500.0 + pfVar6[2];
      pfVar5 = (float *)FUN_10177280(uVar2);
      pfVar6 = (float *)FUN_10177260(uVar2);
      fStack_d4 = *pfVar5 * 0.0 + *pfVar6;
      fStack_d0 = pfVar5[1] * 0.0 + pfVar6[1];
      fStack_cc = pfVar5[2] * 0.0 + pfVar6[2];
      fStack_b4 = fStack_e4 - fStack_d4;
      fStack_b0 = fStack_e0 - fStack_d0;
      fStack_ac = fStack_dc - fStack_cc;
      piVar4 = (int *)(**(code **)(*param_1 + 300))();
      if (piVar4 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar4 + 0x2a0))();
        puStack_f8 = (undefined1 *)(iVar3 - 1);
        if (-1 < (int)puStack_f8) {
          do {
            piVar4 = (int *)FUN_10098d40(puStack_f8);
            if (((piVar4 != (int *)0x0) &&
                (cVar1 = (**(code **)(piVar4[2] + 0x20))(), cVar1 == '\0')) && (piVar4 != param_1))
            {
              FUN_100c48b0(piVar4 + 0x7f,piVar4 + 0x82,auStack_c0,&fStack_f0);
              cVar1 = FUN_100c6bc0(&fStack_d4,&fStack_b4,auStack_c0,&fStack_f0,0x40c00000,auStack_10
                                  );
              if (cVar1 != '\0') {
                FUN_1016da80(0);
                uVar10 = FUN_101cfe00();
                FUN_1016dab0(uVar10);
                puStack_f8 = auStack_88;
                FUN_101d0020(&puStack_f8);
                FUN_10013020(&fStack_d4,&fStack_e4,0x2006041,auStack_88,auStack_64);
                if (cStack_2d != '\0') goto LAB_101d3238;
                pfVar5 = (float *)FUN_10177280(uVar2);
                fStack_f0 = *pfVar5 * 40.0 + fStack_e4;
                fStack_ec = pfVar5[1] * 40.0 + fStack_e0;
                fStack_e8 = pfVar5[2] * 40.0 + fStack_dc;
                FUN_1016d7f0(&fStack_d4,&fStack_f0,0x4200400b,auStack_88,auStack_64);
                pfVar5 = (float *)FUN_10177280(uVar2);
                fStack_f0 = *pfVar5 * 40.0 + fStack_e4;
                fStack_ec = pfVar5[1] * 40.0 + fStack_e0;
                fStack_e8 = pfVar5[2] * 40.0 + fStack_dc;
                FUN_10221d50(&fStack_d4,&fStack_f0,0x4200400b,auStack_88,auStack_64);
                if ((((cStack_2d != '\0') || (cVar1 = FUN_100ebe30(), cVar1 == '\0')) ||
                    (piStack_18 == (int *)0x0)) || (piStack_18 == param_1)) goto LAB_101d3238;
                if ((*(int *)(DAT_105a4a44 + 0x30) == 1) &&
                   (cVar1 = (**(code **)(*piStack_18 + 0x220))(), cVar1 != '\0')) {
                  iVar3 = (**(code **)(*piStack_18 + 0x130))();
                  iVar7 = (**(code **)(*param_1 + 0x130))();
                  if (iVar3 != iVar7) goto LAB_101d3238;
                }
                iVar3 = 0;
                if (0 < param_1[0x574]) goto LAB_101d30f0;
                goto LAB_101d31cf;
              }
            }
            puStack_f8 = puStack_f8 + -1;
            if ((int)puStack_f8 < 0) {
              FUN_100a16c0();
              return;
            }
          } while( true );
        }
      }
      FUN_100a16c0();
      return;
    }
  }
  FUN_100a16c0();
  return;
  while (iVar3 = iVar3 + 1, iVar3 < param_1[0x574]) {
LAB_101d30f0:
    piVar4 = *(int **)(param_1[0x571] + iVar3 * 4);
    if (piVar4 != (int *)0x0) {
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))();
      fStack_f0 = *pfVar5;
      fStack_ec = pfVar5[1];
      fStack_e8 = pfVar5[2];
      uVar10 = (**(code **)(*param_1 + 0x2c))();
      puVar9 = auStack_c0;
      (**(code **)(*piStack_18 + 0x2c))(puVar9,uVar10);
      FUN_1000e630(puVar9,uVar10);
      fVar8 = (float10)FUN_1001c5d0();
      fStack_c4 = (float)fVar8;
      uVar10 = FUN_10177280(uVar2,&fStack_f0,0x43258000,&puStack_f8,&fStack_c8);
      uVar10 = FUN_10177260(uVar2,uVar10);
      cVar1 = FUN_100c65a0(uVar10);
      if (((0.0 <= (float)puStack_f8) && (cVar1 != '\0')) &&
         ((fStack_c8 < fStack_c4 && (33.100002 < (float)puStack_f8 - fStack_c8))))
      goto LAB_101d3238;
    }
  }
LAB_101d31cf:
  iVar3 = FUN_101d1660();
  if ((iVar3 == 0) && ((param_1[0x5d4] == 0 || (cVar1 = FUN_1000f180(), cVar1 != '\0')))) {
    FUN_100106f0(*(undefined4 *)(DAT_105a4a8c + 0x2c));
  }
  iVar3 = (**(code **)(piStack_18[2] + 0x24))();
  param_1[0x5d0] = iVar3;
  param_1[0x5d4] = iVar3;
  FUN_100106f0(*(undefined4 *)(DAT_105a4ad4 + 0x2c));
LAB_101d3238:
  FUN_100918b0();
  FUN_100a16c0();
  return;
}



undefined4 __thiscall FUN_101d3270(undefined4 param_1,byte param_2)

{
  FUN_101d2ab0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_101d32d0(undefined4 *param_1)

{
  float *pfVar1;
  float10 fVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  
  FUN_10063d70();
  param_1[0x570] = &PTR_LAB_1041e32c;
  *param_1 = &PTR_FUN_1041f2a4;
  param_1[1] = &PTR_FUN_1041f1f4;
  param_1[2] = &PTR_LAB_1041f1bc;
  param_1[3] = &PTR_LAB_1041f1a4;
  param_1[0x176] = &PTR_FUN_1041f19c;
  param_1[0x570] = &PTR_LAB_1041f190;
  param_1[0x571] = 0;
  param_1[0x572] = 0;
  param_1[0x573] = 0;
  param_1[0x574] = 0;
  param_1[0x575] = 0;
  param_1[0x591] = 0xffffffff;
  param_1[0x5a5] = &PTR_LAB_1041e9cc;
  param_1[0x5a6] = 0xbf800000;
  (**(code **)(param_1[0x5a5] + 4))(param_1 + 0x5a6);
  param_1[0x5a7] = &PTR_LAB_1041e9cc;
  param_1[0x5a8] = 0xbf800000;
  (**(code **)(param_1[0x5a7] + 4))(param_1 + 0x5a8);
  param_1[0x5b6] = &PTR_LAB_103c5604;
  param_1[0x5b7] = 0;
  (**(code **)(param_1[0x5b6] + 4))(param_1 + 0x5b7);
  param_1[0x5b8] = 0xbf800000;
  (**(code **)(param_1[0x5b6] + 4))(param_1 + 0x5b8);
  param_1[0x5c5] = &PTR_FUN_103cc564;
  param_1[0x5c7] = 0;
  *(undefined2 *)(param_1 + 0x5c8) = 0;
  *(undefined2 *)((int)param_1 + 0x1722) = 0;
  *(undefined2 *)(param_1 + 0x5c9) = 0;
  *(undefined2 *)((int)param_1 + 0x1726) = 0x10;
  FUN_1004ae50(4);
  param_1[0x5ce] = 0;
  param_1[0x5cb] = 0;
  param_1[0x5cf] = "C_CSPlayer::m_iv_angEyeAngles";
  param_1[0x5c6] = 0;
  *(undefined1 *)(param_1 + 0x5cc) = 1;
  *(undefined1 *)((int)param_1 + 0x1731) = 0;
  param_1[0x5ca] = 0;
  param_1[0x5cd] = 0;
  param_1[0x5c5] = &PTR_FUN_103cc7dc;
  FUN_10047630(1);
  param_1[0x5d1] = &PTR_LAB_103c5604;
  puVar3 = param_1 + 0x5d2;
  *puVar3 = 0;
  (**(code **)(param_1[0x5d1] + 4))();
  param_1[0x5d3] = 0xbf800000;
  (**(code **)(param_1[0x5d1] + 4))(param_1 + 0x5d3);
  param_1[0x5d5] = &PTR_LAB_103c5604;
  param_1[0x5d6] = 0;
  (**(code **)(param_1[0x5d5] + 4))(param_1 + 0x5d6);
  param_1[0x5d7] = 0xbf800000;
  (**(code **)(param_1[0x5d5] + 4))(param_1 + 0x5d7);
  param_1[0x5da] = 0;
  param_1[0x5d9] = 0;
  param_1[0x5db] = 0;
  param_1[0x5dd] = 0;
  param_1[0x5dc] = 0;
  param_1[0x5de] = 0;
  param_1[0x5e0] = 0;
  param_1[0x5df] = 0;
  param_1[0x5e1] = 0;
  param_1[0x5e3] = 0;
  param_1[0x5e2] = 0;
  param_1[0x5e4] = 0;
  param_1[0x5e8] = 0;
  param_1[0x5e9] = 0;
  param_1[0x5ea] = 0;
  param_1[0x5f0] = 0xffffffff;
  param_1[0x5f1] = param_1[0x5e8];
  param_1[0x5eb] = 0xffffffff;
  param_1[0x5ec] = 0xffffffff;
  param_1[0x5ed] = 0xffffffff;
  param_1[0x5ee] = 0;
  param_1[0x5ef] = 0;
  param_1[0x5f2] = 0;
  param_1[0x5f3] = 0;
  param_1[0x5f4] = 0;
  param_1[0x5fa] = 0xffffffff;
  param_1[0x5f5] = 0xffffffff;
  param_1[0x5f6] = 0xffffffff;
  param_1[0x5f7] = 0xffffffff;
  param_1[0x5f8] = 0;
  param_1[0x5f9] = 0;
  param_1[0x5fb] = param_1[0x5f2];
  param_1[0x601] = 0xffffffff;
  param_1[0x5bd] = 0;
  param_1[0x5be] = 0;
  param_1[0x5bf] = 0;
  FUN_100469c0(1);
  FUN_1004eed0(param_1 + 0x5bd,param_1 + 0x5c5,2,0);
  if (param_1[0x57d] != 0) {
    param_1[0x57d] = 0;
  }
  param_1[0x5fc] = param_1[0x57d];
  param_1[0x5fe] = 0;
  param_1[0x5fd] = 0;
  if (param_1[0x580] != 0) {
    param_1[0x580] = 0;
  }
  if ((float)param_1[0x589] != 0.0) {
    param_1[0x589] = 0;
  }
  param_1[0x581] = 0;
  param_1[0x582] = 0;
  param_1[0x583] = 0;
  param_1[0x584] = 0;
  param_1[0x585] = 0;
  param_1[0x586] = 0;
  param_1[0x587] = 0;
  param_1[0x588] = 0;
  param_1[0x5bc] = 0;
  *(undefined1 *)(param_1 + 0x5ba) = 0;
  param_1[0x5d0] = 0;
  fVar2 = (float10)FUN_100d51e0();
  pfVar1 = (float *)(param_1 + 0x5d3);
  fVar4 = (float)(fVar2 + (float10)(float)param_1[0x5d2]);
  if (fVar2 + (float10)(float)param_1[0x5d2] != (float10)*pfVar1) {
    (**(code **)(param_1[0x5d1] + 4))(pfVar1);
    *pfVar1 = fVar4;
  }
  param_1[0x5d4] = 0;
  fVar2 = (float10)FUN_100d51e0();
  pfVar1 = (float *)(param_1 + 0x5d7);
  fVar4 = (float)(fVar2 + (float10)(float)param_1[0x5d6]);
  if (fVar2 + (float10)(float)param_1[0x5d6] != (float10)*pfVar1) {
    (**(code **)(param_1[0x5d5] + 4))(pfVar1);
    *pfVar1 = fVar4;
  }
  param_1[0x58b] = 0;
  param_1[0x5c1] = 0;
  param_1[0x577] = 1;
  param_1[0x5d8] = 0;
  if (param_1[0x5e1] != 0) {
    FUN_102ebd00(param_1 + 0x5df);
    param_1[0x5e1] = 0;
  }
  param_1[0x600] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x602) = 0;
  *(undefined1 *)((int)param_1 + 0x1809) = 0;
  *(undefined2 *)(param_1 + 0x5b5) = 0;
  fVar2 = (float10)RandomFloat(0,0x3f000000);
  fVar4 = (float)fVar2;
  fVar2 = (float10)FUN_100d51e0();
  pfVar1 = (float *)(param_1 + 0x5b8);
  fVar5 = (float)(fVar2 + (float10)fVar4);
  if (fVar2 + (float10)fVar4 != (float10)*pfVar1) {
    (**(code **)(param_1[0x5b6] + 4))(pfVar1);
    *pfVar1 = fVar5;
  }
  pfVar1 = (float *)(param_1 + 0x5b7);
  if (fVar4 != *pfVar1) {
    (**(code **)(param_1[0x5b6] + 4))(pfVar1);
    *pfVar1 = (float)puVar3;
  }
  return param_1;
}



void __fastcall FUN_101d37b0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 local_20 [32];
  
  if (*(int *)(param_1 + 0x17ac) != -1) {
    iVar6 = *(int *)(param_1 + 0x17ac);
    do {
      iVar3 = *(int *)(param_1 + 0x17a0);
      iVar7 = iVar6 * 0x10;
      fVar1 = *(float *)(iVar7 + 4 + iVar3);
      iVar4 = *(int *)(iVar7 + 0xc + iVar3);
      fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
      if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
        FUN_101a2600();
        uVar5 = FUN_10048000(*(undefined4 *)(iVar7 + iVar3),0,0,0);
        FUN_1015ea50(local_20,uVar5);
        FUN_101d20b0(iVar6);
        *(undefined4 *)(*(int *)(param_1 + 0x17a0) + 0xc + iVar7) =
             *(undefined4 *)(param_1 + 0x17b4);
        *(int *)(param_1 + 0x17b4) = iVar6;
        FUN_101a22e0();
      }
      iVar6 = iVar4;
    } while (iVar4 != -1);
  }
  return;
}



undefined4 __fastcall FUN_101d3860(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  uVar5 = FUN_10044a70();
  iVar7 = *(int *)(param_1 + 0x15d8);
  if (iVar7 != 0) {
    (**(code **)(*(int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7) + 4))();
  }
  if ((((*(int *)(param_1 + 0x1804) != -1) &&
       (uVar2 = *(uint *)(param_1 + 0x1804), uVar2 != 0xffffffff)) &&
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
     ((piVar1[1] == uVar2 >> 0xc && (*piVar1 != 0)))) {
    FUN_1004a770();
  }
  if (*(int *)(param_1 + 0x17d4) != -1) {
    iVar7 = *(int *)(param_1 + 0x17d4);
    do {
      iVar3 = *(int *)(param_1 + 0x17c8);
      iVar4 = iVar7 * 0x14;
      uVar2 = *(uint *)(iVar4 + iVar3);
      iVar3 = *(int *)(iVar4 + 0x10 + iVar3);
      if (((uVar2 != 0xffffffff) &&
          (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0))
         && ((piVar1[1] == uVar2 >> 0xc && (*piVar1 != 0)))) {
        if ((piVar1 == (int *)0x0) || (piVar1[1] != uVar2 >> 0xc)) {
          iVar6 = 0;
        }
        else {
          iVar6 = *piVar1;
        }
        (**(code **)(*(int *)(iVar6 + 8) + 4))();
      }
      FUN_101d2130(iVar7);
      *(undefined4 *)(iVar4 + 0x10 + *(int *)(param_1 + 0x17c8)) = *(undefined4 *)(param_1 + 0x17dc)
      ;
      *(int *)(param_1 + 0x17dc) = iVar7;
      iVar7 = iVar3;
    } while (iVar3 != -1);
  }
  *(undefined4 *)(param_1 + 0x17f0) = 0;
  *(undefined4 *)(param_1 + 0x17f4) = 0;
  *(undefined4 *)(param_1 + 0x17f8) = 0;
  return uVar5;
}



void __fastcall FUN_101d39b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar1 = param_1 + iVar4 * 0xc;
  iVar3 = *(int *)(iVar1 + 0x176c);
  if (iVar3 != 0) {
    FUN_101284d0(iVar3);
    iVar2 = iVar4 * 3 + 0x5d9;
    iVar3 = param_1 + iVar2 * 4;
    if (*(int *)(param_1 + 8 + iVar2 * 4) != 0) {
      FUN_102ebd00(iVar3);
      *(undefined4 *)(iVar3 + 8) = 0;
    }
  }
  iVar1 = *(int *)(iVar1 + 0x1784);
  if (iVar1 != 0) {
    FUN_101284d0(iVar1);
    iVar3 = iVar4 * 3 + 0x5df;
    iVar1 = param_1 + iVar3 * 4;
    if (*(int *)(param_1 + 8 + iVar3 * 4) != 0) {
      FUN_102ebd00(iVar1);
      *(undefined4 *)(iVar1 + 8) = 0;
    }
  }
  return;
}



int __thiscall FUN_101d3a50(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_101d1b00(0);
  if (iVar2 == -1) {
    return -1;
  }
  FUN_101d20b0(iVar2);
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



int __fastcall FUN_101d3ac0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_101d1c40(0);
  if (iVar2 == -1) {
    return -1;
  }
  FUN_101d2130(iVar2);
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



void __thiscall FUN_101d3b70(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 unaff_EDI;
  undefined1 auStack_e [6];
  undefined4 uStack_8;
  
  iVar5 = (**(code **)(*(int *)(param_1 + 4) + 0x80))((&PTR_s_medkit_105127e8)[param_2 * 5]);
  if (iVar5 < 1) {
    return;
  }
  iVar5 = FUN_10046e90(0x918);
  if (iVar5 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_101ee170();
  }
  iVar5 = 1 << ((byte)param_2 & 0x1f);
  if (iVar5 == 0x20) {
    uVar7 = *(undefined4 *)(param_1 + 0x15fc);
LAB_101d3c8b:
    iVar5 = FUN_101e3a40(uVar7);
    if (iVar5 == 0) {
      Warning("C_CSPlayer::CreateAddonModel: Unable to get weapon info.\n");
      (**(code **)(piVar6[2] + 4))();
      return;
    }
    iVar9 = iVar5 + 0x7dd;
    if (*(char *)(iVar5 + 0x7dd) == '\0') {
      iVar9 = iVar5 + 0xf6;
    }
  }
  else {
    if (iVar5 == 0x10) {
      uVar7 = *(undefined4 *)(param_1 + 0x15f8);
      goto LAB_101d3c8b;
    }
    iVar9 = *(int *)(&DAT_105127f0 + param_2 * 0x14);
    if (iVar9 == 0) {
      sVar3 = FUN_10193590((&PTR_s_weapon_first_aid_kit_105127ec)[param_2 * 5]);
      sVar4 = FUN_100cd150();
      if (sVar3 == sVar4) {
        return;
      }
      uVar7 = FUN_101934b0(sVar3,0,&PTR_PTR_105108d8,&PTR_PTR_10512ba4,0);
      iVar8 = ___RTDynamicCast(uVar7);
      if (iVar8 == 0) {
        (**(code **)(piVar6[2] + 4))();
        Warning("C_CSPlayer::CreateAddonModel: Unable to get weapon info for %s.\n",
                (&PTR_s_weapon_first_aid_kit_105127ec)[param_2 * 5]);
        return;
      }
      iVar5 = *piVar6;
      iVar9 = iVar8 + 0x7dd;
      if (*(char *)(iVar8 + 0x7dd) == '\0') {
        iVar9 = iVar8 + 0xf6;
      }
      goto LAB_101d3cd7;
    }
  }
  iVar5 = *piVar6;
LAB_101d3cd7:
  (**(code **)(iVar5 + 0x164))(iVar9,0);
  FUN_10047bc0((float)*(int *)(DAT_105a338c + 0x30),(float)*(int *)(DAT_105a33d4 + 0x30));
  iVar5 = FUN_101d3ac0();
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x17c8) + iVar5 * 0x14);
  puVar10 = (undefined4 *)(**(code **)(*piVar6 + 8))();
  *puVar1 = *puVar10;
  puVar1[1] = uStack_8;
  puVar1[2] = unaff_EDI;
  FUN_101ee0c0((&DAT_105127f8)[param_2 * 0x14]);
  FUN_101ee1d0(param_1,puVar1[2]);
  FUN_10046fc0(auStack_e + -10);
  FUN_10047070(auStack_e + -10);
  cVar2 = FUN_1005e020(param_1);
  if (cVar2 != '\0') {
    FUN_100c5c60(0);
    piVar6[0x2c] = piVar6[0x2c] & 0xfffbffff;
  }
  return;
}



void __fastcall FUN_101d3db0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar11 = *(uint *)(param_1 + 0x15f4);
  for (iVar7 = FUN_1026b030(); iVar7 != -1; iVar7 = FUN_10171a10(iVar7)) {
    iVar8 = FUN_1005e9e0(iVar7);
    if (iVar8 == 2) goto LAB_101d3df9;
  }
  uVar11 = 0;
LAB_101d3df9:
  piVar5 = DAT_105c5e5c;
  if (*(int *)(DAT_105a3344 + 0x30) == 1) {
    uVar11 = uVar11 & 0xf0;
  }
  else if (*(int *)(DAT_105a3344 + 0x30) == 0) {
    uVar11 = 0;
  }
  uVar11 = uVar11 & 0xffffff3f;
  (**(code **)(*DAT_105c5e5c + 100))();
  if (*(int *)(param_1 + 0x17e0) != 0) {
    uVar9 = FUN_1003a120(*(undefined4 *)(param_1 + 0x840));
    uVar2 = *(undefined4 *)(param_1 + 0x5fc);
    for (iVar7 = *(int *)(param_1 + 0x17d4); iVar7 != -1;
        iVar7 = *(int *)(iVar7 * 0x14 + 0x10 + *(int *)(param_1 + 0x17c8))) {
      uVar12 = *(uint *)(*(int *)(param_1 + 0x17c8) + iVar7 * 0x14);
      if ((((uVar12 != 0xffffffff) &&
           (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar12 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0))
          && (piVar1[1] == uVar12 >> 0xc)) &&
         ((*piVar1 != 0 && (cVar6 = FUN_101ee0d0(), cVar6 != '\0')))) {
        FUN_101ee460(uVar9,uVar2);
      }
    }
  }
  if (((*(uint *)(param_1 + 0x17f0) == uVar11) &&
      (*(int *)(param_1 + 0x17f4) == *(int *)(param_1 + 0x15f8))) &&
     (*(int *)(param_1 + 0x17f8) == *(int *)(param_1 + 0x15fc))) {
                    // WARNING: Could not recover jumptable at 0x101d3f4f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar5 + 0x68))();
    return;
  }
  *(uint *)(param_1 + 0x17f0) = uVar11;
  *(undefined4 *)(param_1 + 0x17f4) = *(undefined4 *)(param_1 + 0x15f8);
  *(undefined4 *)(param_1 + 0x17f8) = *(undefined4 *)(param_1 + 0x15fc);
  if (*(int *)(param_1 + 0x17d4) != -1) {
    iVar7 = *(int *)(param_1 + 0x17d4);
    do {
      iVar8 = *(int *)(param_1 + 0x17c8);
      iVar4 = iVar7 * 0x14;
      iVar3 = *(int *)(iVar8 + 0x10 + iVar4);
      if ((uVar11 & 1 << ((byte)*(undefined4 *)(iVar8 + 4 + iVar4) & 0x1f)) == 0) {
        uVar12 = *(uint *)(iVar8 + iVar4);
        if ((((uVar12 != 0xffffffff) &&
             (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar12 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0
             )) && (piVar1[1] == uVar12 >> 0xc)) && (*piVar1 != 0)) {
          if ((piVar1 == (int *)0x0) || (piVar1[1] != uVar12 >> 0xc)) {
            iVar8 = 0;
          }
          else {
            iVar8 = *piVar1;
          }
          (**(code **)(*(int *)(iVar8 + 8) + 4))();
        }
        FUN_101d2130(iVar7);
        *(undefined4 *)(*(int *)(param_1 + 0x17c8) + 0x10 + iVar4) =
             *(undefined4 *)(param_1 + 0x17dc);
        *(int *)(param_1 + 0x17dc) = iVar7;
      }
      iVar7 = iVar3;
    } while (iVar3 != -1);
  }
  iVar7 = *(int *)(param_1 + 0x17d4);
  uVar12 = 0;
  if (iVar7 != -1) {
    do {
      iVar8 = iVar7 * 0x14;
      iVar7 = *(int *)(*(int *)(param_1 + 0x17c8) + iVar7 * 0x14 + 0x10);
      uVar12 = uVar12 | 1 << ((byte)*(undefined4 *)(*(int *)(param_1 + 0x17c8) + 4 + iVar8) & 0x1f);
    } while (iVar7 != -1);
  }
  iVar7 = 0;
  do {
    uVar10 = 1 << ((byte)iVar7 & 0x1f);
    if (((uVar11 & uVar10) != 0) && ((uVar12 & uVar10) == 0)) {
      FUN_101d3b70(iVar7);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 10);
                    // WARNING: Could not recover jumptable at 0x101d4076. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar5 + 0x68))();
  return;
}



void __fastcall FUN_101d4080(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x15f4) != 0) {
    *(undefined4 *)(param_1 + 0x15f4) = 0;
  }
  FUN_101d3db0();
  if (*(int *)(param_1 + 0x17d4) != -1) {
    iVar6 = *(int *)(param_1 + 0x17d4);
    do {
      iVar2 = *(int *)(param_1 + 0x17c8);
      iVar4 = iVar6 * 0x14;
      uVar3 = *(uint *)(iVar2 + iVar4);
      iVar2 = *(int *)(iVar2 + 0x10 + iVar4);
      if ((((uVar3 != 0xffffffff) &&
           (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0))
          && (piVar1[1] == uVar3 >> 0xc)) && (*piVar1 != 0)) {
        if ((piVar1 == (int *)0x0) || (piVar1[1] != uVar3 >> 0xc)) {
          iVar5 = 0;
        }
        else {
          iVar5 = *piVar1;
        }
        (**(code **)(*(int *)(iVar5 + 8) + 4))();
      }
      FUN_101d2130(iVar6);
      *(undefined4 *)(*(int *)(param_1 + 0x17c8) + 0x10 + iVar4) = *(undefined4 *)(param_1 + 0x17dc)
      ;
      *(int *)(param_1 + 0x17dc) = iVar6;
      iVar6 = iVar2;
    } while (iVar2 != -1);
  }
  return;
}



void __thiscall FUN_101d4130(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((param_2 == 1) && (FUN_101d4080(), *(int *)(param_1 + 0x1758) != 0)) {
    for (iVar1 = FUN_1026b030(); iVar1 != -1; iVar1 = FUN_10171a10(iVar1)) {
      uVar3 = 0;
      uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\cstrike\\c_cs_player.cpp",0x5c9,iVar1,uVar2,uVar3);
      FUN_101d39b0();
      FUN_100a16c0();
    }
  }
  FUN_10036d80(param_2);
  return;
}



void __fastcall FUN_101d41c0(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_8;
  uint uStack_4;
  
  if (*(char *)(param_1 + 0x113) == '\0') {
    (**(code **)(*(int *)(param_1 + -0xc) + 0x4fc))();
  }
  FUN_10119b00();
  piVar1 = (int *)(param_1 + -0xc);
  FUN_101d37b0();
  FUN_101d3db0();
  FUN_101d16c0();
  FUN_101d2ce0();
  fVar2 = *(float *)(param_1 + 0x16f8);
  fVar3 = *(float *)(PTR_DAT_10503500 + 0xc);
  if ((!NAN(fVar2) && !NAN(fVar3)) && fVar2 < fVar3 != (fVar2 == fVar3)) {
    FUN_10121150(piVar1);
    *(float *)(param_1 + 0x16f8) = *(float *)(PTR_DAT_10503500 + 0xc) + 0.05;
  }
  if ((*(char *)(param_1 + 0x17fc) == '\0') && (*(char *)(param_1 + 0x17fd) == '\0')) {
    return;
  }
  if (*(byte *)(param_1 + 0x112) == 1) {
    uStack_8 = 0;
LAB_101d4277:
    bVar5 = 1;
  }
  else {
    if (*(byte *)(param_1 + 0x112) - 2 < 2) {
      uStack_8 = 1;
      goto LAB_101d4277;
    }
    uStack_8 = 0;
    bVar5 = 0;
  }
  uStack_4 = (uint)bVar5;
  if (*(char *)(param_1 + 0x17fc) == '\0') {
    uVar7 = 1;
    uVar6 = 1;
    uVar4 = (**(code **)(*piVar1 + 0x2c))(1,uStack_4,uStack_8,1);
  }
  else {
    (**(code **)(*piVar1 + 0x500))();
    if (bVar5 == 0) goto LAB_101d42fb;
    uVar7 = 1;
    uVar6 = 1;
    uVar4 = (**(code **)(*piVar1 + 0x2c))(1,uStack_4,uStack_8,1);
  }
  FUN_100d8710(uVar4,uVar6,uStack_4,uStack_8,uVar7);
  if (bVar5 != 0) {
    (**(code **)(*piVar1 + 0x504))(1,1,1,0,0,0);
    (**(code **)(*piVar1 + 0x504))(1,0,1,0,0,0);
  }
LAB_101d42fb:
  *(undefined1 *)(param_1 + 0x17fc) = 0;
  *(undefined1 *)(param_1 + 0x17fd) = 0;
  return;
}



void __fastcall FUN_101d4310(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_d4;
  undefined1 auStack_70 [104];
  undefined4 uStack_8;
  
  piVar1 = (int *)FUN_1005dfb0();
  if ((param_1 != piVar1) &&
     (piVar1 = (int *)(**(code **)(*param_1 + 0x390))(), piVar1 != (int *)0x0)) {
    thunk_FUN_10015650();
    iVar4 = param_1[0x658];
    uVar2 = (**(code **)(*piVar1 + 0x5f4))();
    uVar3 = FUN_10220150(iVar4,uVar2);
    uVar2 = FUN_10272390(uVar3,uVar2);
    iVar4 = *DAT_1054ca28;
    uVar2 = (**(code **)(iVar4 + 8))(uVar2);
    iVar4 = (**(code **)(iVar4 + 4))(uVar2);
    if (iVar4 != 0) {
      uVar2 = (**(code **)(*DAT_1054ca28 + 0x74))(iVar4,DAT_105c5e5c);
      FUN_10168270(uVar2,iVar4);
      if (uStack_d4 == 0) {
        FUN_10018800();
        return;
      }
      iVar4 = (**(code **)(*piVar1 + 0x61c))(uStack_8);
      iVar6 = 0;
      iVar5 = FUN_10164c80();
      if (0 < iVar5) {
        do {
          iVar5 = FUN_10165740(iVar6);
          if (*(int *)(iVar5 + 0x10) == iVar4) {
            _memset(auStack_70,0,0x60);
            FUN_10029b60(auStack_70 + -0x68,iVar5,iVar6,auStack_70);
            iVar4 = 0;
            if (0 < *(int *)(iVar5 + 0x18)) {
              iVar6 = 0;
              do {
                if (*(int *)(*(int *)(iVar5 + 0x1c) + iVar6 + iVar5 + 4) == 0x138c) {
                  FUN_101d3a50(auStack_70 + -0x70);
                }
                iVar4 = iVar4 + 1;
                iVar6 = iVar6 + 0x50;
              } while (iVar4 < *(int *)(iVar5 + 0x18));
            }
            break;
          }
          iVar6 = iVar6 + 1;
          iVar5 = FUN_10164c80();
        } while (iVar6 < iVar5);
      }
      FUN_10167ca0();
      FUN_100918b0();
      FUN_100918b0();
      FUN_100918b0();
    }
  }
  return;
}



void FUN_101d44d0(int param_1)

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
LAB_101d456e:
      *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar1;
        goto LAB_101d456e;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar9 = *(uint *)(&DAT_10480290 + iVar8 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar8;
      uVar10 = (ushort)uVar2 | (ushort)((uVar9 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f))
      ;
      uVar9 = *(uint *)(param_1 + 0x10) >> ((byte)iVar8 & 0x1f);
      goto LAB_101d459e;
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
LAB_101d459e:
      *(uint *)(param_1 + 0x10) = uVar9;
    }
  }
  piVar7 = (int *)FUN_100489d0((int)(short)uVar10);
  if (piVar7 == (int *)0x0) {
    return;
  }
  cVar6 = (**(code **)(*piVar7 + 0x220))();
  if (cVar6 == '\0') {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x14);
  if (0xf < iVar8) {
    sVar5 = (short)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar8 + -0x10;
    if (iVar8 + -0x10 != 0) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 0x10;
      FUN_101d4310((int)sVar5);
      return;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      FUN_101d4310((int)sVar5);
      return;
    }
    if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_101d4310((int)sVar5);
      return;
    }
    *(undefined4 *)(param_1 + 0x10) = *puVar1;
    *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
    FUN_101d4310((int)sVar5);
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
      goto LAB_101d46a2;
    }
    *(undefined4 *)(param_1 + 0x10) = *puVar1;
  }
  *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
LAB_101d46a2:
  if (*(char *)(param_1 + 4) == '\0') {
    uVar9 = *(uint *)(param_1 + 0x10);
    uVar3 = *(uint *)(&DAT_10480290 + iVar8 * 4);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar8;
    *(uint *)(param_1 + 0x10) = uVar9 >> ((byte)iVar8 & 0x1f);
    FUN_101d4310((int)(short)((ushort)uVar2 | (ushort)((uVar3 & uVar9) << ((byte)uVar4 & 0x1f))));
    return;
  }
  FUN_101d4310(0);
  return;
}



void __fastcall FUN_101d46f0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  *param_1 = &PTR_FUN_1041f2a4;
  param_1[1] = &PTR_FUN_1041f1f4;
  param_1[2] = &PTR_LAB_1041f1bc;
  param_1[3] = &PTR_LAB_1041f1a4;
  param_1[0x176] = &PTR_FUN_1041f19c;
  param_1[0x570] = &PTR_LAB_1041f190;
  piVar5 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  FUN_101d4080();
  iVar6 = 0;
  do {
    uVar7 = 0;
    uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cstrike\\c_cs_player.cpp",0x3dd,iVar6,uVar3,uVar7);
    FUN_101d39b0();
    FUN_100a16c0();
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  (*(code *)**(undefined4 **)(*(int *)(*(int *)(param_1[0x576] + 4) + 4) + 4 + param_1[0x576]))();
  (**(code **)(*piVar5 + 0x68))();
  FUN_101d1aa0();
  if (-1 < (int)param_1[0x5f4]) {
    iVar6 = param_1[0x5f2];
    if (iVar6 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar6);
      param_1[0x5f2] = 0;
    }
    param_1[0x5f3] = 0;
  }
  FUN_101d1a40();
  if (-1 < (int)param_1[0x5ea]) {
    iVar6 = param_1[0x5e8];
    if (iVar6 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar6);
      param_1[0x5e8] = 0;
    }
    param_1[0x5e9] = 0;
  }
  iVar6 = 1;
  piVar5 = param_1 + 0x5e5;
  do {
    iVar1 = piVar5[-1];
    piVar4 = piVar5 + -3;
    if (iVar1 != 0) {
      if ((int *)piVar5[-2] == (int *)0x0) {
        if (*(int **)(iVar1 + 0x2b0) == piVar4) {
          iVar2 = *piVar4;
          *(int *)(iVar1 + 0x2b0) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 4) = 0;
          }
        }
      }
      else {
        *(int *)piVar5[-2] = *piVar4;
        if (*piVar4 != 0) {
          *(int *)(*piVar4 + 4) = piVar5[-2];
        }
      }
      piVar5[-2] = 0;
      *piVar4 = 0;
      piVar5[-1] = 0;
    }
    iVar6 = iVar6 + -1;
    piVar5 = piVar4;
  } while (-1 < iVar6);
  iVar6 = 1;
  piVar5 = param_1 + 0x5df;
  do {
    iVar1 = piVar5[-1];
    piVar4 = piVar5 + -3;
    if (iVar1 != 0) {
      if ((int *)piVar5[-2] == (int *)0x0) {
        if (*(int **)(iVar1 + 0x2b0) == piVar4) {
          iVar2 = *piVar4;
          *(int *)(iVar1 + 0x2b0) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 4) = 0;
          }
        }
      }
      else {
        *(int *)piVar5[-2] = *piVar4;
        if (*piVar4 != 0) {
          *(int *)(*piVar4 + 4) = piVar5[-2];
        }
      }
      piVar5[-2] = 0;
      *piVar4 = 0;
      piVar5[-1] = 0;
    }
    iVar6 = iVar6 + -1;
    piVar5 = piVar4;
  } while (-1 < iVar6);
  param_1[0x5c5] = &PTR_FUN_103cc564;
  *(undefined2 *)(param_1 + 0x5c9) = 0;
  *(undefined2 *)((int)param_1 + 0x1722) = 0;
  FUN_10046ec0(param_1[0x5cd]);
  FUN_10046ec0(param_1[0x5ca]);
  if (param_1[0x5c7] != 0) {
    FUN_10046ec0(param_1[0x5c7] + -4);
  }
  param_1[0x5c7] = 0;
  param_1[0x5c5] = &PTR_LAB_103c93a0;
  param_1[0x574] = 0;
  if (-1 < (int)param_1[0x573]) {
    if (param_1[0x571] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x571]);
      param_1[0x571] = 0;
    }
    param_1[0x572] = 0;
  }
  iVar6 = param_1[0x571];
  param_1[0x575] = iVar6;
  if (-1 < (int)param_1[0x573]) {
    if (iVar6 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar6);
      param_1[0x571] = 0;
    }
    param_1[0x572] = 0;
  }
  FUN_100630a0();
  return;
}



undefined4 __thiscall FUN_101d4970(undefined4 param_1,byte param_2)

{
  FUN_101d46f0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101d49a0(void)

{
  if ((_DAT_105a41c8 & 1) == 0) {
    _DAT_105a41c8 = _DAT_105a41c8 | 1;
    FUN_100d4850(&DAT_105a4150,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a418c,"baseclass",0,0,PTR_DAT_10502a0c,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105a418c,1,"DT_CSTeam");
  return 1;
}



undefined4 * __thiscall FUN_101d4a70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1041fcd4;
  param_1[1] = &PTR_FUN_1041fc24;
  param_1[2] = &PTR_LAB_1041fbe8;
  param_1[3] = &PTR_LAB_1041fbd0;
  FUN_10098e70();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101d4ab0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
  FUN_100a1570(".\\cstrike\\c_csrootpanel.cpp",0x5d,*(undefined4 *)(param_1 + 0x150),uVar1,uVar2);
  FUN_10280970(param_2,param_3);
  FUN_100a16c0();
  return;
}



void __fastcall FUN_101d4b10(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
  FUN_100a1570(".\\cstrike\\c_csrootpanel.cpp",99,*(undefined4 *)(param_1 + 0x150),uVar1,uVar2);
  FUN_10284c50();
  FUN_100a16c0();
  return;
}



undefined4 * __thiscall
FUN_101d4b60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_EDI;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_102899c0(0,param_4);
  *param_1 = &PTR_FUN_1041ffa4;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = param_3;
  FUN_10280c10(param_2);
  FUN_1027f0a0(0);
  FUN_1027f060(0);
  FUN_1027f080(0);
  FUN_1027f0c0(1);
  (**(code **)(*DAT_105c5e3c + 0x94))(&local_4,&param_4);
  FUN_1027af80(0,0,unaff_EDI,param_2);
  FUN_1027b2f0(0);
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x12],0);
  return param_1;
}



undefined4 * __thiscall FUN_101d4c20(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1041ffa4;
  FUN_100918b0();
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101d4c70(void)

{
  if ((_DAT_105a438c & 1) == 0) {
    _DAT_105a438c = _DAT_105a438c | 1;
    FUN_100d4850(&DAT_105a41e8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a4224,"baseclass",0,0,PTR_DAT_104fd2f8,FUN_100d47f0);
    FUN_101568a0(&DAT_105a4260,"m_bBombTicking",0x8f0,1);
    FUN_100d4550(&DAT_105a429c,"m_flC4Blow",0x8fc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a42d8,"m_flTimerLength",0x900,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a4314,"m_flDefuseLength",0x904,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a4350,"m_flDefuseCountDown",0x908,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_105a4224,6,"DT_PlantedC4");
  return 1;
}



void __fastcall FUN_101d4d70(int *param_1)

{
  FUN_10119b00();
  (**(code **)(*param_1 + 0x1bc))(0xc4a1a000);
  return;
}



undefined4 * __fastcall FUN_101d51f0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_1003f0f0();
  *param_1 = &PTR_LAB_10420444;
  param_1[1] = &PTR_FUN_10420394;
  param_1[2] = &PTR_LAB_1042035c;
  param_1[3] = &PTR_LAB_10420344;
  param_1[0x176] = &PTR_FUN_1042033c;
  local_4 = param_1;
  FUN_10231af0(DAT_105a43fc,&local_4);
  uVar1 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  *(undefined1 *)(param_1 + 0x244) = 1;
  param_1[0x243] = uVar1;
  param_1[0x23d] = *(float *)(PTR_DAT_10503500 + 0xc) + 1.0;
  param_1[0x23e] = *(float *)(PTR_DAT_10503500 + 0xc) + 1.0;
  return param_1;
}



void __thiscall FUN_101d52e0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_2;
  FUN_1004cb30(param_2);
  param_2 = param_1;
  if ((char)uVar1 != '\0') {
    FUN_1004af20(&param_2);
    return;
  }
  iVar2 = 0;
  if (0 < DAT_105a43fc) {
    do {
      if (*(int *)(DAT_105a43f0 + iVar2 * 4) == param_1) {
        if (iVar2 != -1) {
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_105a43fc);
  }
  FUN_10231af0(DAT_105a43fc,&param_2);
  return;
}



undefined4 FUN_101d53a0(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  return (&DAT_105a440c)[iVar1];
}



undefined4 FUN_101d53c0(void)

{
  return DAT_105a4408;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101d54b0(void)

{
  if ((_DAT_105a4548 & 1) == 0) {
    _DAT_105a4548 = _DAT_105a4548 | 1;
    FUN_100d4850(&DAT_105a44d0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a450c,"baseclass",0,0,PTR_DAT_104fb98c,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105a450c,1,"DT_WeaponCycler");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101d5600(void)

{
  if ((_DAT_105a4600 & 1) == 0) {
    _DAT_105a4600 = _DAT_105a4600 | 1;
    FUN_100d4850(&DAT_105a4588,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a45c4,"baseclass",0,0,PTR_DAT_104fb98c,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105a45c4,1,"DT_WeaponCubemap");
  return 1;
}



void FUN_101d5670(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  do {
    uVar4 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cstrike\\clientmode_csnormal.cpp",0xd1,iVar3,uVar1,uVar4);
    uVar1 = FUN_102122a0();
    (&DAT_105a440c)[iVar3] = uVar1;
    FUN_100a16c0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  DAT_105a4408 = FUN_102122c0();
  puVar2 = (undefined4 *)FUN_101262b0();
  (**(code **)*puVar2)("scripts/vgui_screens.txt");
  return;
}



void FUN_101d56f0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  do {
    uVar4 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cstrike\\clientmode_csnormal.cpp",0x104,iVar3,uVar1,uVar4);
    iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    (**(code **)(*(int *)(&DAT_105a440c)[iVar2] + 0x6c))();
    FUN_100a16c0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  return;
}



undefined4 * __fastcall FUN_101d5760(undefined4 *param_1)

{
  FUN_100b4850();
  *param_1 = &PTR_FUN_104215bc;
  param_1[1] = &PTR_LAB_104215ac;
  return param_1;
}



void __fastcall FUN_101d5780(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104215bc;
  param_1[1] = &PTR_LAB_104215ac;
  FUN_100b48b0();
  return;
}



void FUN_101d57a0(void)

{
  int *piVar1;
  
  FUN_100b51e0();
  piVar1 = (int *)FUN_102768d0();
                    // WARNING: Could not recover jumptable at 0x101d57b1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



uint FUN_101d57e0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  piVar1 = (int *)FUN_101cfcf0();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  piVar2 = (int *)FUN_1005dfa0();
  uVar4 = 0;
  if (piVar2 == (int *)0x0) {
LAB_101d5849:
    return uVar4 & 0xffffff00;
  }
  fVar5 = (float10)(**(code **)(*piVar1 + 0x464))();
  iVar3 = (**(code **)(*piVar1 + 0x468))();
  if ((float)fVar5 != (float)iVar3) {
    uVar4 = (**(code **)(*piVar2 + 0x5d4))();
    if ((char)uVar4 != '\0') goto LAB_101d5849;
  }
  uVar4 = FUN_100ea860();
  return uVar4;
}



void FUN_101d5860(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_1020cce0();
  (**(code **)(*piVar1 + 8))();
  piVar1 = (int *)FUN_102768d0();
  (**(code **)(*piVar1 + 8))();
  FUN_100b3fc0();
  return;
}



undefined4 __thiscall FUN_101d58a0(undefined4 param_1,byte param_2)

{
  FUN_100191b0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101d5bb0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  do {
    uVar4 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cstrike\\clientmode_csnormal.cpp",0xde,iVar3,uVar1,uVar4);
    iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    (**(code **)(*(int *)(&DAT_105a440c)[iVar2] + 0x68))(param_1);
    FUN_100a16c0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  if (0 < DAT_10540758) {
    DAT_1054c900 = 0;
  }
  DAT_10540758 = 0;
  DAT_1054075c = 0;
  _DAT_10540760 = 0;
  if ((((*(float *)(DAT_1056891c + 0x2c) == 0.0) && (*(float *)(DAT_10568964 + 0x2c) == 0.0)) &&
      (*(float *)(DAT_105689ac + 0x2c) == 0.0)) && (*(float *)(DAT_105689f4 + 0x2c) == 0.0)) {
    FUN_102dc560(&DAT_103eab7c);
    FUN_102dc560(&DAT_1040b1dc);
    FUN_102dc560(&DAT_103d08a8);
    FUN_102dc560(&DAT_103f2fcc);
    return;
  }
  return;
}



undefined4 * __thiscall FUN_101d5cd0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104215bc;
  param_1[1] = &PTR_LAB_104215ac;
  FUN_100b48b0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101d5d00(int param_1)

{
  int iVar1;
  
  FUN_100b4e40();
  iVar1 = param_1 + 4;
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(iVar1,"round_end",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(iVar1,"round_start",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(iVar1,"player_team",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(iVar1,"player_death",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(iVar1,"round_end_message",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(iVar1,"finale_start",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(iVar1,"finale_escape_start",0);
  FUN_1016c580("KillCam",&LAB_101d58c0);
  return;
}



undefined4 * __fastcall FUN_101d5dd0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_101c7020();
  *param_1 = &PTR_FUN_10421724;
  param_1[0x5b] = &PTR_FUN_104216f8;
  param_1[0x5c] = &PTR_LAB_104216e8;
  if (DAT_105a4604 == '\0') {
    DAT_105a4604 = '\x01';
    iVar1 = FUN_10288960("TerrorViewport");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101d5390;
    uVar2 = FUN_10288960("CBaseViewport");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105a4605 == '\0') {
    DAT_105a4605 = '\x01';
    iVar1 = FUN_1028eae0("TerrorViewport");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101d5390;
    uVar2 = FUN_1028eae0("CBaseViewport");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105a4606 == '\0') {
    DAT_105a4606 = '\x01';
    iVar1 = FUN_102889a0("TerrorViewport");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101d5390;
    uVar2 = FUN_102889a0("CBaseViewport");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



undefined4 __thiscall FUN_101d5f40(undefined4 param_1,byte param_2)

{
  FUN_101c7270();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101d5f60(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined1 auStack_19e [6];
  undefined1 auStack_188 [12];
  undefined1 auStack_17c [36];
  undefined1 auStack_158 [12];
  undefined1 auStack_14c [100];
  undefined1 auStack_e8 [232];
  
  iVar2 = FUN_100b44f0();
  iVar3 = (**(code **)(*param_2 + 0x18))();
  if (iVar2 != iVar3) {
    return;
  }
  iVar2 = FUN_100f6ba0();
  iVar3 = FUN_1005dfb0(0xffffffff);
  FUN_101a2600();
  if ((((iVar3 == 0) || (iVar2 == 0)) ||
      (pcVar4 = (char *)(**(code **)(*param_2 + 4))(), pcVar4 == (char *)0x0)) || (*pcVar4 == '\0'))
  goto LAB_101d6397;
  iVar2 = FUN_102da0e0("round_start",pcVar4);
  if (iVar2 == 0) {
    FUN_10142ce0();
    (**(code **)(*DAT_1054ca0c + 0x1c))("r_cleardecals\n");
    (**(code **)(*DAT_1054ca44 + 0x24))(1);
    FUN_100942c0();
    goto LAB_101d6397;
  }
  iVar2 = FUN_102da0e0("round_end",pcVar4);
  if (iVar2 == 0) goto LAB_101d6397;
  iVar2 = FUN_102da0e0("round_end_message",pcVar4);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*param_2 + 0x18))("winner",0);
    (**(code **)(*param_2 + 0x18))("reason",0);
    if (iVar2 != 3) {
      if (iVar2 == 2) {
        pcVar4 = "Event.TERWin";
      }
      else {
        pcVar4 = "Event.RoundDraw";
      }
      FUN_1015ea50(auStack_19e + -6,0xffffffff,pcVar4,0,0,0);
    }
    piVar5 = (int *)FUN_1016f870();
    iVar2 = *(int *)PTR_PTR_1050e79c;
    iVar3 = *piVar5;
    uVar6 = (**(code **)(*param_2 + 0x24))("message",&DAT_103b65cf,0);
    uVar6 = (**(code **)(iVar2 + 8))(uVar6);
    (**(code **)(iVar3 + 0x10))(uVar6);
    goto LAB_101d6397;
  }
  iVar2 = FUN_102da0e0("player_team",pcVar4);
  if (iVar2 == 0) {
    if (param_1 + -4 != DAT_105a4408) {
      piVar5 = (int *)FUN_100f6ba0();
      iVar2 = *DAT_1054ca0c;
      uVar6 = (**(code **)(*param_2 + 0x18))("userid",0);
      uVar6 = (**(code **)(iVar2 + 0x24))(uVar6);
      uVar6 = FUN_100ac910(uVar6);
      piVar7 = (int *)FUN_1000ea00(uVar6);
      if (((piVar5 != (int *)0x0) && (piVar7 != (int *)0x0)) &&
         (cVar1 = (**(code **)(*param_2 + 0x14))("disconnect",0), cVar1 == '\0')) {
        iVar2 = (**(code **)(*param_2 + 0x18))(&DAT_103cf3b4,0);
        cVar1 = FUN_1005e020(piVar7);
        if (cVar1 != '\0') {
          uVar9 = 0;
          uVar6 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
          FUN_100a1610(".\\cstrike\\clientmode_csnormal.cpp",0x233,piVar7,uVar6,uVar9);
          (**(code **)(*piVar7 + 0x3f4))(iVar2);
          FUN_100a16c0();
        }
        if ((0 < *(int *)(DAT_10594964 + 0x30)) &&
           ((cVar1 = (**(code **)(*param_2 + 0x14))("isbot",0), cVar1 == '\0' || (iVar2 == 2)))) {
          pcVar4 = (char *)(**(code **)(*param_2 + 0x24))(&DAT_103ca170,&DAT_103b65cf);
          if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
            pcVar4 = (char *)FUN_1005df20();
          }
          pcVar8 = "#Cstrike_game_join_spectators";
          if (iVar2 != 1) {
            if (iVar2 == 2) {
              pcVar8 = "#Cstrike_TitlesTXT_Game_join_terrorist";
            }
            else if (iVar2 == 3) {
              pcVar8 = "#Cstrike_TitlesTXT_Game_join_ct";
            }
          }
          (**(code **)(*DAT_105c5e48 + 0x10))(pcVar4,auStack_17c,0x40);
          iVar2 = *DAT_105c5e48;
          uVar6 = (**(code **)(iVar2 + 0xc))(pcVar8,1,auStack_188);
          (**(code **)(iVar2 + 0x24))(DAT_105c5e48,auStack_e8,200,uVar6);
          (**(code **)(*DAT_105c5e48 + 0x14))(auStack_e8,auStack_14c,100);
          (**(code **)(*piVar5 + 0x58))(piVar5,0,&DAT_103c53c8,auStack_158);
        }
      }
    }
    goto LAB_101d6397;
  }
  iVar2 = FUN_102da0e0("player_connect",pcVar4);
  if (iVar2 == 0) {
    if (*(int *)(DAT_10594964 + 0x30) < 2) {
      uVar6 = (**(code **)(*param_2 + 0x24))("address",&DAT_103b65cf);
      puVar10 = &DAT_103e4084;
LAB_101d62f9:
      cVar1 = FUN_1000d7d0(uVar6,puVar10);
      if (cVar1 != '\0') goto LAB_101d6397;
    }
  }
  else {
    iVar2 = FUN_102da0e0("player_disconnect",pcVar4);
    if (iVar2 == 0) {
      if (*(int *)(DAT_10594964 + 0x30) < 2) {
        uVar6 = (**(code **)(*param_2 + 0x24))("networkid",&DAT_103b65cf);
        puVar10 = &DAT_10421aec;
        goto LAB_101d62f9;
      }
    }
    else {
      iVar2 = FUN_102da0e0("finale_start",pcVar4);
      if (((iVar2 == 0) || (iVar2 = FUN_102da0e0("finale_escape_start",pcVar4), iVar2 == 0)) ||
         ((iVar2 = FUN_102da0e0("player_death",pcVar4), iVar2 == 0 ||
          (iVar2 = FUN_102da0e0("player_changename",pcVar4), iVar2 == 0)))) goto LAB_101d6397;
    }
  }
  FUN_100b5350(param_2);
LAB_101d6397:
  FUN_101a22e0();
  return;
}



void __fastcall FUN_101d6460(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  FUN_10119b00();
  iVar1 = FUN_10001090(0x1e8);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_101d5dd0();
  }
  *(int **)(param_1 + 0x10) = piVar2;
  (**(code **)(*piVar2 + 0x39c))(DAT_1054ca54,DAT_1054ca58);
  puVar3 = (undefined4 *)FUN_102768d0();
                    // WARNING: Could not recover jumptable at 0x101d64ad. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)*puVar3)();
  return;
}



undefined4 * __fastcall FUN_101d64b0(undefined4 *param_1)

{
  FUN_100e3740();
  *param_1 = &PTR_FUN_10421c5c;
  return param_1;
}



void __fastcall FUN_101d6520(int param_1)

{
  uint *puVar1;
  int iVar2;
  
  if (*(char *)(*(int *)(param_1 + 0x778) + 0x1634) != '\0') {
    iVar2 = FUN_10136bf0();
    if (iVar2 == 0) {
      if ((*(byte *)(*(int *)(param_1 + 8) + 0x24) & 4) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x778) + 0x1634) = 0;
        return;
      }
      puVar1 = (uint *)(*(int *)(param_1 + 8) + 0x24);
      *puVar1 = *puVar1 | 4;
    }
  }
  return;
}



void __thiscall FUN_101d6570(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  
  if (param_2 != (int *)0x0) {
    cVar1 = (**(code **)(*param_2 + 0x220))();
    if (cVar1 != '\0') {
      piVar2 = param_2;
      goto LAB_101d6592;
    }
  }
  piVar2 = (int *)0x0;
LAB_101d6592:
  *(int **)(param_1 + 0x778) = piVar2;
  FUN_100e3c40(param_2,param_3);
  return;
}



void __fastcall FUN_101d65b0(int *param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  if ((param_1[0x1de] != 0) && (0.0 < *(float *)(&DAT_00001628 + param_1[0x1de]))) {
    fVar3 = (float10)FUN_10363fc0();
    *(float *)(param_1[2] + 0x40) = (float)(fVar3 * (float10)*(float *)(param_1[2] + 0x40));
    *(float *)(param_1[2] + 0x44) = (float)(fVar3 * (float10)*(float *)(param_1[2] + 0x44));
  }
  FUN_100e67c0();
  iVar1 = *param_1;
  iVar2 = FUN_10136bf0();
  (**(code **)(iVar1 + 0x114))(iVar2 != 0);
  return;
}



void __fastcall FUN_101d6640(int *param_1)

{
  FUN_100e4370();
  (**(code **)(*param_1 + 0x114))(0);
  return;
}



short FUN_101d6660(int param_1)

{
  float fVar1;
  short sVar2;
  
  fVar1 = *(float *)(param_1 + 0x20);
  if (fVar1 == 1.0) {
    return (ushort)(byte)(1.0 < fVar1 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                         (byte)((ushort)((ushort)(fVar1 == 1.0) << 0xe) >> 8)) << 8;
  }
  sVar2 = FUN_100e48d0();
  return sVar2;
}



undefined4 __thiscall FUN_101d6750(undefined4 param_1,byte param_2)

{
  FUN_100e30f0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101d6770(int *param_1)

{
  float fVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float local_8;
  
  cVar2 = *(char *)(param_1[1] + 0x11c);
  if (((cVar2 != '\x01') && (cVar2 != '\b')) && (cVar2 != '\n')) {
    iVar4 = param_1[2];
    fVar3 = *(float *)(iVar4 + 0x2c) * *(float *)(iVar4 + 0x2c) +
            *(float *)(iVar4 + 0x30) * *(float *)(iVar4 + 0x30) +
            *(float *)(iVar4 + 0x34) * *(float *)(iVar4 + 0x34);
    fVar1 = *(float *)(iVar4 + 0x3c);
    if (fVar1 != 0.0) {
      iVar4 = param_1[2];
      if (*(float *)(iVar4 + 0x38) <= fVar1) {
        fVar1 = *(float *)(iVar4 + 0x38);
      }
      *(float *)(iVar4 + 0x38) = fVar1;
    }
    local_8 = 1.0;
    if (*(int *)(param_1[1] + 0x13d8) != 0) {
      local_8 = *(float *)(*(int *)(param_1[1] + 0x13d8) + 0x44);
    }
    fVar5 = (float10)FUN_100e5960();
    if (fVar5 < (float10)local_8) {
      local_8 = (float)fVar5;
    }
    fVar5 = (float10)(**(code **)(*param_1 + 0x11c))();
    *(float *)(param_1[2] + 0x38) =
         (float)(fVar5 * (float10)local_8 * (float10)*(float *)(param_1[2] + 0x38));
    if (DAT_10507d80 == '\0') {
      if ((SQRT(fVar3) != 0.0) && (iVar4 = param_1[2], *(float *)(iVar4 + 0x38) < SQRT(fVar3)))
      goto LAB_101d685c;
    }
    else if ((fVar3 != 0.0) &&
            (iVar4 = param_1[2], *(float *)(iVar4 + 0x38) * *(float *)(iVar4 + 0x38) < fVar3)) {
LAB_101d685c:
      fVar1 = *(float *)(iVar4 + 0x38) / SQRT(fVar3);
      *(float *)(iVar4 + 0x2c) = *(float *)(iVar4 + 0x2c) * fVar1;
      *(float *)(param_1[2] + 0x30) = *(float *)(param_1[2] + 0x30) * fVar1;
      *(float *)(param_1[2] + 0x34) = fVar1 * *(float *)(param_1[2] + 0x34);
      return;
    }
  }
  return;
}



float10 __fastcall FUN_101d68b0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(param_1 + 0x778);
  fVar2 = (float10)1;
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 200) & 1) != 0)) {
    fVar2 = (float10)*(float *)(iVar1 + 0x163c);
  }
  return fVar2;
}



void __fastcall FUN_101d68d0(int *param_1)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  (**(code **)(*param_1 + 0x50))();
  cVar2 = FUN_100e3270();
  iVar1 = param_1[2];
  if (cVar2 == '\0') {
    fStack_c = *(float *)(iVar1 + 0x4c);
    fStack_8 = *(float *)(iVar1 + 0x50);
    fStack_4 = *(float *)(iVar1 + 0x54);
    pfVar3 = (float *)FUN_1005f060();
    fStack_c = *pfVar3 + fStack_c;
    fStack_8 = pfVar3[1] + fStack_8;
    fStack_4 = pfVar3[2] + fStack_4;
    if ((*(char *)(param_1[1] + 0x11c) == '\x01') || (*(char *)(param_1[1] + 0x11c) == '\b')) {
      *(undefined4 *)(param_1[2] + 0x54) = 0;
    }
    else {
      iVar1 = param_1[2];
      fVar5 = (float10)(**(code **)(*param_1 + 0x4c))
                                 (&fStack_c,iVar1 + 0x40,*(undefined4 *)(DAT_1059058c + 0x2c),
                                  *(undefined4 *)(DAT_10590544 + 0x2c));
      *(float *)(iVar1 + 0x54) = (float)fVar5;
    }
    iVar1 = param_1[2];
    *(float *)(iVar1 + 0x4c) = fStack_c;
    *(float *)(iVar1 + 0x50) = fStack_8;
  }
  else {
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(iVar1 + 0x58);
    *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(iVar1 + 0x5c);
    *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(iVar1 + 0x60);
  }
  cVar2 = FUN_100e3270();
  if (cVar2 != '\0') {
    iVar1 = *(int *)param_1[1];
    iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    (**(code **)(iVar1 + 0x260))(iVar4 + 0x60);
  }
  iVar1 = param_1[2];
  fVar5 = (float10)FUN_1034cd90(*(undefined4 *)(iVar1 + 0x50));
  *(float *)(iVar1 + 0x50) = (float)fVar5;
  return;
}



bool __fastcall FUN_101d6ab0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0x778) == 0) {
    return true;
  }
  iVar1 = FUN_101d0840();
  if ((iVar1 != 0) && (iVar1 != 8)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x778) + 0x3e4))();
    return iVar1 != 0;
  }
  fVar2 = (float10)FUN_1005e0e0();
  if (fVar2 == (float10)0.0) {
    return true;
  }
  return false;
}



uint __fastcall FUN_101d6b10(int *param_1)

{
  int *piVar1;
  char cVar2;
  undefined2 extraout_var;
  uint uVar3;
  int iVar4;
  undefined2 extraout_var_00;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  
  uVar3 = param_1[0x1de];
  if ((uVar3 != 0) && (*(char *)(uVar3 + 0x10d4) != '\0')) {
    *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 2;
    return uVar3 & 0xffffff00;
  }
  fVar5 = (float10)FUN_1005e0e0();
  if (fVar5 != (float10)0.0) {
    fVar5 = (float10)FUN_1005e0e0();
    FUN_1005e0f0((float)(fVar5 - (float10)*(float *)(PTR_DAT_10503500 + 0x10)));
    fVar6 = (float10)FUN_1005e0e0();
    fVar5 = (float10)0;
    if (fVar5 < fVar6 || (fVar5 == fVar6) != 0) {
      return CONCAT22(extraout_var,
                      (ushort)(fVar5 < fVar6) << 8 | (ushort)(NAN(fVar5) || NAN(fVar6)) << 10 |
                      (ushort)(fVar5 == fVar6) << 0xe);
    }
    uVar3 = FUN_1005e0f0((float)fVar5);
    return uVar3 & 0xffffff00;
  }
  if (1 < *(byte *)(param_1[1] + 0x11e)) {
    (**(code **)(*param_1 + 0xfc))(0);
    iVar4 = FUN_100196f0();
    if (iVar4 == 0x20) {
      *(undefined4 *)(param_1[2] + 0x48) = 0x42c80000;
    }
    else {
      iVar4 = FUN_100196f0();
      if (iVar4 == 0x10) {
        *(undefined4 *)(param_1[2] + 0x48) = 0x42a00000;
      }
    }
    fVar6 = (float10)FUN_1005e100();
    fVar5 = (float10)0.0;
    uVar3 = CONCAT22(extraout_var_00,
                     (ushort)(fVar6 < fVar5) << 8 | (ushort)(NAN(fVar6) || NAN(fVar5)) << 10 |
                     (ushort)(fVar6 == fVar5) << 0xe);
    if ((!NAN(fVar6) && !NAN(fVar5)) && fVar6 < fVar5 != (fVar6 == fVar5)) {
      FUN_1005e110(0x447a0000);
      uVar3 = (**(code **)(*param_1 + 0xf8))();
    }
    return uVar3 & 0xffffff00;
  }
  iVar4 = FUN_10136bf0();
  if (iVar4 == 0) {
    *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 2;
    uVar3 = 0;
LAB_101d6c33:
    return uVar3 & 0xffffff00;
  }
  uVar3 = param_1[2];
  if ((*(byte *)(uVar3 + 0x28) & 2) != 0) goto LAB_101d6c33;
  (**(code **)(*param_1 + 0xfc))(0);
  (**(code **)(*(int *)param_1[1] + 0x498))
            (param_1[2] + 0x9c,((int *)param_1[1])[0x4f6],0x3f800000,1);
  (**(code **)(*(int *)param_1[0x1de] + 0x510))(3,0);
  piVar1 = (int *)param_1[1];
  fVar7 = 1.0;
  if (piVar1[0x4f6] != 0) {
    fVar7 = *(float *)(piVar1[0x4f6] + 0x48);
  }
  if (piVar1 == (int *)0x0) {
LAB_101d6cb8:
    if ((*(byte *)(param_1[2] + 0x24) & 4) == 0) {
      *(undefined1 *)(param_1[0x1de] + 0x1634) = 1;
      (**(code **)(*param_1 + 0xe8))();
    }
  }
  else {
    cVar2 = (**(code **)(*piVar1 + 0x3ec))();
    if (cVar2 != '\0') goto LAB_101d6cb8;
  }
  fVar8 = *(float *)(param_1[2] + 0x48);
  if (*(char *)(param_1[0x1de] + 0x1634) == '\0') {
    cVar2 = (**(code **)(*(int *)param_1[1] + 0x4d8))();
    if ((cVar2 == '\0') && ((*(byte *)(param_1[1] + 200) & 2) == 0)) {
      *(float *)(param_1[2] + 0x48) = fVar7 * 301.99338 + *(float *)(param_1[2] + 0x48);
      goto LAB_101d6d38;
    }
  }
  *(float *)(param_1[2] + 0x48) = fVar7 * 301.99338;
LAB_101d6d38:
  iVar4 = param_1[0x1de];
  if (iVar4 != 0) {
    if (0.0 < *(float *)(&DAT_00001628 + iVar4)) {
      *(float *)(param_1[2] + 0x48) =
           (100.0 - *(float *)(&DAT_00001628 + iVar4) * 0.001 * 19.0) * 0.01 *
           *(float *)(param_1[2] + 0x48);
    }
    *(undefined4 *)(&DAT_00001628 + param_1[0x1de]) = 0x44a47943;
  }
  FUN_100e6630();
  iVar4 = param_1[2];
  *(float *)(iVar4 + 0x70) = (*(float *)(iVar4 + 0x48) - fVar8) + *(float *)(iVar4 + 0x70);
  iVar4 = param_1[2];
  *(float *)(iVar4 + 100) = *(float *)(iVar4 + 100) + 0.1;
  *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 2;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}



void __fastcall FUN_101d6dc0(int param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x658) == '\0') {
    if ((((*(byte *)(*(int *)(param_1 + 8) + 0x24) & 4) == 0) &&
        (cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x4d8))(), cVar1 == '\0')) &&
       ((*(byte *)(*(int *)(param_1 + 4) + 200) & 2) == 0)) {
      return;
    }
    *(float *)(*(int *)(param_1 + 8) + 0x2c) = *(float *)(*(int *)(param_1 + 8) + 0x2c) * 0.34;
    *(float *)(*(int *)(param_1 + 8) + 0x30) = *(float *)(*(int *)(param_1 + 8) + 0x30) * 0.34;
    *(float *)(*(int *)(param_1 + 8) + 0x34) = *(float *)(*(int *)(param_1 + 8) + 0x34) * 0.34;
    *(undefined1 *)(param_1 + 0x658) = 1;
  }
  return;
}



void __fastcall FUN_101d6e30(int *param_1)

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
  
  iVar13 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  iVar14 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  fVar1 = *(float *)(iVar14 + 0x18);
  fVar2 = *(float *)(iVar13 + 0xc);
  fVar3 = *(float *)(iVar14 + 0x1c);
  fVar4 = *(float *)(iVar13 + 0x10);
  fVar5 = *(float *)(iVar14 + 0x20);
  fVar6 = *(float *)(iVar13 + 0x14);
  iVar13 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  iVar14 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  fVar7 = *(float *)(iVar14 + 0x30);
  fVar8 = *(float *)(iVar13 + 0x24);
  iVar13 = *(int *)param_1[1];
  uVar15 = (**(code **)(*param_1 + 0x20))(1);
  (**(code **)(iVar13 + 0x260))(uVar15);
  FUN_100192f0(2);
  *(undefined1 *)(param_1[1] + 0xf85) = 0;
  cVar12 = (**(code **)(*(int *)param_1[1] + 0x4d4))();
  if (cVar12 == '\0') {
    iVar13 = param_1[2];
    fVar9 = *(float *)(iVar13 + 0x9c);
    fVar10 = *(float *)(iVar13 + 0xa0);
    fVar11 = *(float *)(iVar13 + 0xa4);
    iVar13 = FUN_10136bf0();
    if (iVar13 == 0) {
      fVar9 = (fVar3 - fVar4) + fVar9;
      fVar10 = fVar10 + (fVar5 - fVar6);
      fVar11 = fVar11 + ((fVar1 - fVar2) - (fVar7 - fVar8));
    }
    else {
      iVar13 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      iVar14 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      fVar9 = fVar9 - (*(float *)(iVar14 + 0x24) - *(float *)(iVar13 + 0xc));
      fVar10 = fVar10 - (*(float *)(iVar14 + 0x28) - *(float *)(iVar13 + 0x10));
      fVar11 = fVar11 - (*(float *)(iVar14 + 0x2c) - *(float *)(iVar13 + 0x14));
    }
    iVar13 = param_1[2];
    iVar14 = param_1[1];
    *(float *)(iVar13 + 0x9c) = fVar9;
    *(float *)(iVar13 + 0xa0) = fVar10;
    *(float *)(iVar13 + 0xa4) = fVar11;
    *(undefined1 *)(iVar14 + 0xf84) = 1;
  }
  FUN_100e7be0(1);
  (**(code **)(*param_1 + 200))(0);
  return;
}



void __fastcall FUN_101d6fe0(int *param_1)

{
  uint *puVar1;
  int iVar2;
  
  if (*(char *)(param_1[0x1de] + 0x1634) != '\0') {
    iVar2 = FUN_10136bf0();
    if (iVar2 == 0) {
      if ((*(byte *)(param_1[2] + 0x24) & 4) == 0) {
