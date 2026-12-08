      FUN_102c7e70("color2",param_3);
      FUN_102c7970("DmeRandomAlphaInitializer",1);
      FUN_102c7fa0("minStartAlpha",0xff);
      FUN_102c7fa0("maxStartAlpha",0xff);
      FUN_102c7fa0("minEndAlpha",0x80);
      FUN_102c7fa0("maxEndAlpha",0x80);
      FUN_102c7970("DmeMuzzleFlashSizeInitializer",1);
      fVar1 = fStack_30 * 0.11111111;
      FUN_102c8010("indexedBase",fVar1 * 4.0);
      FUN_102c8010("indexedDelta",fVar1);
      FUN_102c8010("minRandomFactor",0x40c00000);
      FUN_102c8010("maxRandomFactor",0x41100000);
      FUN_10248d50(0,uVar7);
      FUN_102c8290();
    }
LAB_101ac64f:
    if (local_34 != 0) {
      FUN_101209a0();
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101ac670(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_GunshipImpact",0,
             "Particle/Effect_Rendering",false,4);
  puVar1 = (undefined4 *)FUN_10001310(0xd8);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100dd800();
    *puVar1 = CImpactOverlay::vftable;
    puVar1[0x29] = 0;
    puVar1[1] = *param_1 + *param_2;
    puVar1[2] = param_1[1] + param_2[1];
    puVar1[3] = param_1[2] + param_2[2];
    puVar1[0x22] = 1;
    puVar1[0x2a] = param_3;
    puVar1[0x2b] = param_4;
    puVar1[0x2c] = param_5;
    puVar1[0xd] = 0x3c23d70a;
    puVar1[0xe] = 0x3c23d70a;
    FUN_100dea10();
  }
                    // WARNING: Could not recover jumptable at 0x101ac718. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101ac720(undefined4 *param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x3f800000;
  FUN_101ac670(&local_c,&local_18,0x42c80000,0,0x43480000);
  return;
}



void FUN_101ac810(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  undefined4 *puVar5;
  int local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_GunshipMuzzleEffect",0,
             "Particle/Effect_Rendering",false,4);
  FUN_10120c30(local_20,"MuzzleFlash");
  FUN_10120a10(param_1);
  FUN_102bbcf0(param_2,local_c);
  local_18 = *param_1;
  local_14 = param_1[1];
  puVar5 = &local_18;
  local_10 = param_1[2];
  uVar1 = FUN_10120460("effects/gunshipmuzzle");
  iVar2 = FUN_10120670(0x3c,uVar1,puVar5);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x28) = 0x3e19999a;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42200000,0x42480000);
    *(char *)(iVar2 + 0x35) = (char)(int)ROUND(fVar4);
    *(char *)(iVar2 + 0x36) = (char)(int)ROUND(fVar4);
    iVar3 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
    *(undefined1 *)(iVar2 + 0x30) = 0xff;
    *(undefined1 *)(iVar2 + 0x31) = 0xff;
    *(undefined1 *)(iVar2 + 0x32) = 0xff;
    *(undefined1 *)(iVar2 + 0x33) = 0xff;
    *(undefined1 *)(iVar2 + 0x34) = 0xff;
    *(float *)(iVar2 + 0x24) = (float)iVar3;
    *(undefined4 *)(iVar2 + 0x38) = 0x3e19999a;
  }
  if (local_20[0] != 0) {
    FUN_101209a0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101ac960(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_101ab860(param_3,param_4,"FX_Smoke");
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_10120400();
    iVar2 = iVar1;
  }
  FUN_10120a10(param_1);
  *(float *)(iVar2 + 0x108) = *(float *)(PTR_DAT_104aa844 + 0xc) + param_5;
  FUN_102bbcf0(param_2,iVar2 + 0x114);
  *(undefined4 *)(iVar2 + 0x120) = *param_6;
  *(undefined4 *)(iVar2 + 0x124) = param_6[1];
  *(undefined4 *)(iVar2 + 0x128) = param_6[2];
  *(undefined4 *)(iVar2 + 300) = param_6[3];
  *(undefined4 *)(iVar2 + 0x110) = 0x3cf5c28f;
  FUN_101ab8c0();
  FUN_101209a0();
  return;
}



void FUN_101aca10(undefined4 *param_1)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_1c = *param_1;
  local_10 = 0x42480000;
  local_18 = param_1[1];
  local_c = 0x42480000;
  local_8 = 0x42480000;
  local_14 = param_1[2];
  local_4 = 0x437f0000;
  local_24 = param_1[10];
  local_28 = param_1[9];
  local_20 = param_1[0xb];
  FUN_101ac960(&local_1c,&local_28,param_1[0xd],param_1[0x11],0x42c80000,&local_10);
  return;
}



void FUN_101aca90(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  float *pfVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  float unaff_EBP;
  float unaff_ESI;
  float10 fVar13;
  undefined1 auStack_10a [2];
  float fStack_108;
  int *piStack_104;
  float fStack_100;
  float fStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [4];
  int *piStack_f0;
  float fStack_ec;
  int *piStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  char *pcStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  char *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  char *local_bc;
  float local_b8;
  char *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [12];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_3c;
  int *piStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  local_d0 = DAT_1056cff0;
  local_cc = DAT_1056cff4;
  local_c8 = DAT_1056cff8;
  local_bc = DAT_1056cff8;
  local_c4 = DAT_1056cff0;
  local_70 = 0xffffffff;
  local_ac = 0;
  local_c0 = DAT_1056cff4;
  local_b8 = -NAN;
  local_b0 = 0xffffffff;
  local_a8 = 8.0;
  local_74 = 1;
  local_6c = 0;
  local_a4 = 0.01;
  local_e4 = 9;
  local_b4 = "sprites/lgtning.vmt";
  fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40400000,0x40c00000);
  local_a8 = (float)fVar13;
  local_a4 = 0.0;
  fStack_a0 = 0.0;
  piVar8 = (int *)(**(code **)(*DAT_104f31d8 + 8))(0x10,0x20);
  local_a4 = (float)(int)piVar8;
  local_e4 = uStack_4;
  fStack_a0 = 255.0;
  uStack_98 = 0;
  uStack_80 = 0x20;
  fStack_9c = 32.0;
  uStack_84 = 1;
  uStack_7c = 0x400;
  uStack_94 = 0x41f00000;
  piStack_f0 = piStack_c;
  fStack_ec = fStack_8;
  piStack_e8 = piStack_c;
  fStack_90 = *param_1 * 255.0;
  fStack_8c = param_1[1] * 255.0;
  fStack_88 = param_1[2] * 255.0;
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x28))(auStack_f4);
  FUN_10057700(0xbf800000,0x3f800000);
  piStack_104 = piVar8;
  fStack_100 = unaff_ESI;
  fStack_fc = unaff_EBP;
  (*(code *)PTR_FUN_104d4da8)();
  fVar5 = (float)piStack_104 * 100.0;
  fVar6 = fStack_100 * 100.0;
  fVar7 = fStack_fc * 100.0;
  pfVar9 = (float *)(**(code **)(*piStack_c + 0x10c))();
  fVar1 = *pfVar9;
  fVar2 = pfVar9[1];
  fStack_108 = pfVar9[2] + fVar7;
  uVar10 = (**(code **)(*piStack_c + 0x10c))(auStack_10a + -6,0x400b,piStack_c,0,auStack_68);
  FUN_100114f0(uVar10);
  if (fStack_3c < 1.0) {
    local_e4 = DAT_1056cff0;
    uStack_f8 = 9;
    uStack_e0 = DAT_1056cff4;
    local_c8 = "sprites/lgtning.vmt";
    pcStack_dc = DAT_1056cff8;
    uStack_d8 = uStack_5c;
    uStack_d4 = uStack_58;
    local_d0 = uStack_54;
    local_bc = (char *)0x41000000;
    local_b8 = 0.05;
    fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40000000,0x40c00000);
    local_bc = (char *)(float)fVar13;
    local_b8 = 0.0;
    local_b4 = (char *)0x0;
    iVar11 = (**(code **)(*DAT_104f31d8 + 8))(0x10,0x20);
    local_b8 = (float)iVar11;
    local_ac = 0;
    uStack_94 = 0x20;
    uStack_98 = CONCAT31(uStack_98._1_3_,1);
    fStack_fc = 0.0;
    local_b4 = (char *)0x437f0000;
    piStack_104 = piStack_c;
    fStack_100 = fStack_8;
    local_b0 = 0x42000000;
    local_a8 = 30.0;
    local_a4 = *param_1 * 255.0;
    fStack_a0 = param_1[1] * 255.0;
    fStack_9c = param_1[2] * 255.0;
    (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x28))(&fStack_108);
  }
  iVar11 = *DAT_104f31a4;
  iVar12 = (**(code **)(piStack_c[2] + 0x24))();
  iVar11 = (**(code **)(iVar11 + 0x14))(iVar12 + 0x10000000);
  FUN_10057700(0xc2000000,0x42000000);
  pfVar9 = (float *)(**(code **)(*piStack_c + 0x10c))();
  fVar3 = pfVar9[1];
  fVar4 = pfVar9[2];
  *(float *)(iVar11 + 4) = *pfVar9 + fVar7;
  *(float *)(iVar11 + 8) = fVar3 + fVar1 + fVar5;
  *(float *)(iVar11 + 0xc) = fVar4 + fVar2 + fVar6;
  *(undefined1 *)(iVar11 + 0x14) = 0xeb;
  *(undefined1 *)(iVar11 + 0x15) = 0xeb;
  *(undefined1 *)(iVar11 + 0x16) = 0xff;
  *(undefined1 *)(iVar11 + 0x17) = 4;
  iVar12 = (**(code **)(*DAT_104f31d8 + 8))(0x20,0x80);
  *(float *)(iVar11 + 0x10) = (float)iVar12;
  *(float *)(iVar11 + 0x1c) = (float)iVar12 * 10.0;
  *(float *)(iVar11 + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.1;
  return;
}



int * FUN_101ad060(int *param_1,undefined4 param_2,undefined4 *param_3,float param_4,int param_5,
                  undefined4 param_6,undefined1 *param_7,undefined1 param_8,undefined4 param_9,
                  undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_Smoke",0,"Particle/Effect_Rendering",false
             ,4);
  FUN_10120c30(&local_8,"FX_Smoke");
  FUN_10120a10(param_2);
  iVar3 = 0;
  if (0 < param_5) {
    do {
      uVar1 = FUN_10120460(param_9);
      iVar2 = FUN_10120670(0x3c,uVar1,param_2);
      if (iVar2 == 0) {
        *param_1 = 0;
        goto LAB_101ad192;
      }
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x28) = param_6;
      *(undefined4 *)(iVar2 + 0x18) = *param_3;
      *(undefined4 *)(iVar2 + 0x1c) = param_3[1];
      *(undefined4 *)(iVar2 + 0x20) = param_3[2];
      *(undefined1 *)(iVar2 + 0x30) = *param_7;
      *(undefined1 *)(iVar2 + 0x31) = param_7[1];
      *(undefined1 *)(iVar2 + 0x32) = param_7[2];
      *(undefined1 *)(iVar2 + 0x33) = param_8;
      *(undefined1 *)(iVar2 + 0x34) = 0;
      local_4 = (int)ROUND(param_4);
      *(char *)(iVar2 + 0x35) = (char)local_4;
      *(char *)(iVar2 + 0x36) = (char)local_4 * '\x02';
      *(undefined4 *)(iVar2 + 0x24) = param_10;
      *(undefined4 *)(iVar2 + 0x38) = param_11;
    } while (iVar3 < param_5);
  }
  iVar3 = local_8;
  *param_1 = 0;
  if (local_8 != 0) {
    FUN_10120400();
    if (*param_1 != 0) {
      FUN_101209a0();
    }
    *param_1 = iVar3;
LAB_101ad192:
    if (local_8 != 0) {
      FUN_101209a0();
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return param_1;
}



void FUN_101ad1d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  int local_28;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_Smoke",0,"Particle/Effect_Rendering",false
             ,4);
  if (0 < param_4) {
    local_28 = param_4;
    do {
      FUN_102bbcf0(param_2,&local_c);
      iVar1 = FUN_10144ec0();
      local_18 = (float)iVar1 * 3.051851e-05 - 0.5;
      iVar1 = FUN_10144ec0();
      local_14 = (float)iVar1 * 3.051851e-05 - 0.5;
      iVar1 = FUN_10144ec0();
      local_18 = local_18 + local_c;
      local_14 = local_14 + local_8;
      local_10 = ((float)iVar1 * 3.051851e-05 - 0.5) + local_4;
      (*(code *)PTR_FUN_104d4da8)();
      uVar10 = 0x41800000;
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41800000,0x42000000);
      fStack_1c = (float)((float10)fStack_1c * fVar5);
      local_18 = (float)(fVar5 * (float10)local_18);
      uVar8 = 0x40800000;
      fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40800000,0x41800000);
      fStack_20 = (float)(fVar6 + (float10)(float)((float10)fStack_20 * fVar5));
      if (param_5 == 0) {
        (**(code **)(*DAT_104f31d8 + 8))(0x40,0xa4);
      }
      iVar1 = param_6;
      if (param_6 == -1) {
        iVar1 = (**(code **)(*DAT_104f31d8 + 8))(10,0x19);
      }
      uVar7 = 8;
      uVar2 = (**(code **)(*DAT_104f31d8 + 8))(4,8);
      uVar3 = FUN_10323720();
      iVar4 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      fVar9 = (float)iVar4;
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc0800000,0x40800000);
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                 (0x3f000000,0x3f800000,&local_18,iVar1,"particle/white",uVar7,
                                  (float)fVar5);
      FUN_101ad060(&fStack_1c,param_1,&local_18,(float)(int)fStack_20,1,(float)fVar5,uVar7,uVar8,
                   fVar9,uVar10,uVar2,uVar3);
      if (fStack_1c != 0.0) {
        FUN_101209a0();
      }
      local_28 = local_28 + -1;
    } while (local_28 != 0);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101ad450(undefined4 param_1,float *param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  float10 fVar3;
  float10 fVar4;
  undefined4 uStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float local_c;
  float local_8;
  float local_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_Scent",0,"Particle/Effect_Rendering",false
             ,4);
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  (*(code *)PTR_FUN_104d4da8)();
  if (0 < param_3) {
    do {
      fStack_18 = local_c;
      fStack_14 = local_8;
      fStack_10 = local_4;
      (*(code *)PTR_FUN_104d4da8)();
      fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42000000);
      fStack_1c = (float)((float10)fStack_1c * fVar3);
      fStack_18 = (float)(fVar3 * (float10)fStack_18);
      fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40800000,0x41800000);
      uStack_20 = (float)(fVar4 + (float10)(float)((float10)uStack_20 * fVar3));
      uVar1 = (**(code **)(*DAT_104f31d8 + 8))(0xdc,0xf0);
      fStack_10 = (float)CONCAT31(fStack_10._1_3_,uVar1);
      uVar2 = (**(code **)(*DAT_104f31d8 + 8))(10,0x19);
      (**(code **)(*DAT_104f31d8 + 8))(4,6);
      (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc0800000,0x40800000);
      fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                 (0x3f000000,0x3f800000,(int)register0x00000010 + -0x30,uVar2,
                                  "particle/white",unaff_EDI,(float)fVar3);
      FUN_101ad060(&fStack_1c,param_1,&fStack_18,(float)(int)uStack_20,1,(float)fVar3);
      if (fStack_1c != 0.0) {
        FUN_101209a0();
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



short __fastcall FUN_101ad650(int param_1)

{
  float fVar1;
  byte bVar2;
  
  fVar1 = *(float *)(param_1 + 0x10);
  bVar2 = 0.0 < fVar1 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8);
  if (0.0 < fVar1) {
    return CONCAT11(bVar2,1);
  }
  return (ushort)bVar2 << 8;
}



void __fastcall FUN_101ad670(int param_1)

{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x34))();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



void __thiscall FUN_101ad690(int param_1,double param_2)

{
  *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + (float)param_2;
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - (float)param_2;
  return;
}



undefined4 * __thiscall
FUN_101ad6b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  undefined4 *unaff_ESI;
  undefined4 unaff_retaddr;
  undefined4 in_stack_00000024;
  undefined4 *puVar2;
  
  FUN_100b7090(param_2);
  *param_1 = CFXDiscreetLine::vftable;
  if (DAT_10562cc8 != (int *)0x0) {
    puVar2 = (undefined4 *)0x0;
    piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))
                              (in_stack_00000024,"ClientEffect textures",1);
    param_1[3] = piVar1;
    (**(code **)(*piVar1 + 0x30))();
    param_1[5] = *puVar2;
    param_1[6] = puVar2[1];
    param_1[7] = puVar2[2];
    param_1[8] = *unaff_ESI;
    param_1[9] = unaff_ESI[1];
    param_1[10] = unaff_ESI[2];
    param_1[0xb] = unaff_retaddr;
    param_1[0xd] = param_3;
    param_1[0xe] = param_4;
    param_1[4] = param_5;
    param_1[0xc] = 0;
    param_1[0xf] = param_2;
  }
  return param_1;
}



undefined4 * __thiscall FUN_101ad750(undefined4 *param_1,byte param_2)

{
  *param_1 = CFXDiscreetLine::vftable;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0x34))();
    param_1[3] = 0;
  }
  FUN_100b70b0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101ad790(int *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  float unaff_EDI;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fStack_22c;
  float fStack_228;
  undefined4 uStack_224;
  float fStack_220;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  undefined4 uStack_174;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  char cStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined1 uStack_144;
  int *piStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 uStack_120;
  undefined4 uStack_dc;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_6c;
  float *pfStack_64;
  float *pfStack_60;
  undefined4 *puStack_5c;
  uint *puStack_3c;
  
  (**(code **)(*param_1 + 0x14))();
  fVar1 = (float)param_1[0xc] * (float)param_1[0xb];
  fVar2 = fVar1 - (float)param_1[0xf];
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  if ((fVar1 == 0.0) && (fVar2 == 0.0)) {
    return;
  }
  if ((float)param_1[0xd] != 0.0) {
    if ((float)param_1[0xd] <= fVar1) {
      fVar1 = (float)param_1[0xd];
    }
    if ((float)param_1[0xd] <= fVar2) {
      fVar2 = (float)param_1[0xd];
    }
  }
  if ((float)param_1[0xf] == 0.0) {
    fStack_204 = 0.01;
  }
  else {
    fStack_204 = (float)param_1[0xf];
  }
  fStack_204 = ABS(fVar1 - fVar2) / fStack_204;
  fStack_210 = (float)param_1[8] * fVar1 + (float)param_1[5];
  fStack_20c = (float)param_1[9] * fVar1 + (float)param_1[6];
  fStack_208 = (float)param_1[10] * fVar1 + (float)param_1[7];
  fVar16 = (float)param_1[8] * fVar2 + (float)param_1[5];
  fVar15 = (float)param_1[9] * fVar2 + (float)param_1[6];
  fVar1 = (float)param_1[10] * fVar2 + (float)param_1[7];
  fStack_1fc = fStack_210 - fVar16;
  fStack_1f8 = fStack_20c - fVar15;
  fStack_1f4 = fStack_208 - fVar1;
  pfVar8 = (float *)FUN_10173660();
  fVar3 = (fStack_208 - pfVar8[2]) * fStack_1f8 - (fStack_20c - pfVar8[1]) * fStack_1f4;
  fVar4 = fStack_1f4 * (fStack_210 - *pfVar8) - (fStack_208 - pfVar8[2]) * fStack_1fc;
  fVar2 = fStack_1fc * (fStack_20c - pfVar8[1]) - fStack_1f8 * (fStack_210 - *pfVar8);
  (*(code *)PTR_FUN_104d4da8)();
  FUN_1001e2e0();
  piVar9 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 8))();
  }
  iVar10 = 0;
  if ((_DAT_1052cdac & 0x200) != 0) {
    iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar10 + 3) * 0x10 + DAT_1052cdb4) == 0) {
    fVar17 = 0.0;
    fVar16 = 0.0;
    fVar15 = 1.4013e-45;
    piVar11 = (int *)(**(code **)(*piVar9 + 0xe0))();
    uStack_144 = 1;
    uStack_148 = 7;
    piStack_14c = piVar11;
    (**(code **)(*piVar11 + 0x28))(2);
    (**(code **)(*piStack_150 + 0x44))(4,6,&fStack_204);
    piStack_140 = piVar11 + 1;
    uStack_134 = uStack_174;
    uStack_144 = uStack_160;
    uStack_138 = 0;
    uStack_13c = 6;
    uStack_120 = 0;
    piStack_150 = (int *)uStack_16c;
    uStack_130 = 0;
    FUN_1001dff0(piVar11,4,&fStack_210);
    uStack_130 = 0;
    FUN_1001e060();
    fVar1 = -(float)param_1[0xe];
    *pfStack_64 = fVar15 * fVar1 + param_2;
    pfStack_64[1] = fVar16 * fVar1 + fVar3;
    pfStack_64[2] = fVar17 * fVar1 + fVar4;
    *puStack_5c = 0x3f800000;
    puStack_5c[1] = 0;
    *puStack_3c = 0xffffffff;
    *pfStack_60 = fVar15;
    pfStack_60[1] = fVar16;
    pfStack_60[2] = fVar17;
    FUN_1001e0e0();
    fVar1 = (float)param_1[0xe];
    *pfStack_64 = fVar15 * fVar1 + param_2;
    pfStack_64[1] = fVar16 * fVar1 + fVar3;
    pfStack_64[2] = fVar17 * fVar1 + fVar4;
    *puStack_5c = 0;
    puStack_5c[1] = 0;
    *puStack_3c = 0xffffffff;
    *pfStack_60 = fVar15;
    pfStack_60[1] = fVar16;
    pfStack_60[2] = fVar17;
    FUN_1001e0e0();
    fVar1 = (float)param_1[0xe];
    *pfStack_64 = fVar15 * fVar1 + fVar2;
    pfStack_64[1] = fVar16 * fVar1 + fStack_22c;
    pfStack_64[2] = fVar17 * fVar1 + fStack_228;
    *puStack_5c = 0;
    puStack_5c[1] = uStack_224;
    *puStack_3c = 0xffffffff;
    *pfStack_60 = fVar15;
    pfStack_60[1] = fVar16;
    pfStack_60[2] = fVar17;
    FUN_1001e0e0();
    fVar1 = -(float)param_1[0xe];
    *pfStack_64 = fVar15 * fVar1 + fVar2;
    pfStack_64[1] = fVar16 * fVar1 + fStack_22c;
    pfStack_64[2] = fVar17 * fVar1 + fStack_228;
    *puStack_5c = 0x3f800000;
    puStack_5c[1] = uStack_224;
    *puStack_3c = 0xffffffff;
  }
  else {
    iVar10 = FUN_1009e590();
    fVar5 = (float)iVar10 * 0.5;
    pfVar8 = (float *)FUN_10173660();
    fStack_1fc = fVar16 - *pfVar8;
    fStack_1f8 = fVar15 - pfVar8[1];
    fStack_1f4 = fVar1 - pfVar8[2];
    pfVar8 = (float *)FUN_10173680();
    fVar1 = *pfVar8 * fStack_1fc + pfVar8[1] * fStack_1f8 + pfVar8[2] * fStack_1f4;
    fVar15 = ((float)param_1[0xe] / fVar1) * fVar5;
    if (0.5 <= fVar15) {
      fStack_200 = 1.0;
      fVar1 = (float)param_1[0xe];
    }
    else {
      fVar14 = (float10)FUN_1002f740(fVar15,0x3e800000,0x40000000,0x3e99999a,0x3f800000);
      fStack_200 = (float)fVar14;
      if (fVar14 <= (float10)1) {
        if ((float10)0.25 <= fVar14) {
          fVar1 = (fVar1 / fVar5) * 0.5;
        }
        else {
          fStack_200 = (float)(float10)0.25;
          fVar1 = (fVar1 / fVar5) * 0.5;
        }
      }
      else {
        fStack_200 = (float)(float10)1;
        fVar1 = (fVar1 / fVar5) * 0.5;
      }
    }
    fVar17 = 0.0;
    fVar16 = 0.0;
    fVar15 = 1.4013e-45;
    piVar11 = (int *)(**(code **)(*piVar9 + 0xe0))();
    uStack_144 = 1;
    uStack_148 = 7;
    piStack_14c = piVar11;
    (**(code **)(*piVar11 + 0x28))(2);
    (**(code **)(*piStack_150 + 0x44))(8,0xc,&fStack_204);
    piStack_140 = piVar11 + 1;
    uStack_134 = uStack_174;
    uStack_144 = uStack_160;
    uStack_138 = 0;
    uStack_13c = 0xc;
    uStack_120 = 0;
    piStack_150 = (int *)uStack_16c;
    uStack_130 = 0;
    FUN_1001dff0(piVar11,8,&fStack_210);
    uStack_130 = 0;
    FUN_1001e060();
    fVar6 = -unaff_EDI;
    *pfStack_64 = fVar15 * fVar6 + param_2;
    pfStack_64[1] = fVar16 * fVar6 + fVar3;
    pfStack_64[2] = fVar17 * fVar6 + fVar4;
    *puStack_5c = 0x3f800000;
    puStack_5c[1] = 0;
    uVar12 = (int)ROUND(fStack_220 * 255.0) & 0xff;
    uVar12 = ((uVar12 | 0xffffff00) << 8 | uVar12) << 8 | uVar12;
    *puStack_3c = uVar12;
    *pfStack_60 = fVar15;
    pfStack_60[1] = fVar16;
    pfStack_60[2] = fVar17;
    FUN_1001e0e0();
    *pfStack_64 = fVar15 * unaff_EDI + param_2;
    pfStack_64[1] = fVar16 * unaff_EDI + fVar3;
    pfStack_64[2] = fVar17 * unaff_EDI + fVar4;
    *puStack_5c = 0;
    puStack_5c[1] = 0;
    *puStack_3c = uVar12;
    *pfStack_60 = fVar15;
    pfStack_60[1] = fVar16;
    pfStack_60[2] = fVar17;
    FUN_1001e0e0();
    *pfStack_64 = fVar15 * unaff_EDI + fVar2;
    pfStack_64[1] = fVar16 * unaff_EDI + fStack_22c;
    pfStack_64[2] = fVar17 * unaff_EDI + fVar1;
    *puStack_5c = 0;
    puStack_5c[1] = fVar5;
    *puStack_3c = uVar12;
    *pfStack_60 = fVar15;
    pfStack_60[1] = fVar16;
    pfStack_60[2] = fVar17;
    FUN_1001e0e0();
    *pfStack_64 = fVar15 * fVar6 + fVar2;
    pfStack_64[1] = fVar16 * fVar6 + fStack_22c;
    pfStack_64[2] = fVar17 * fVar6 + fVar1;
    *puStack_5c = 0x3f800000;
    puStack_5c[1] = fVar5;
    *puStack_3c = uVar12;
    *pfStack_60 = fVar15;
    pfStack_60[1] = fVar16;
    pfStack_60[2] = fVar17;
    FUN_1001e0e0();
    fVar6 = unaff_EDI + unaff_EDI;
    fVar7 = -fVar6;
    *pfStack_64 = fVar15 * fVar7 + param_2;
    pfStack_64[1] = fVar16 * fVar7 + fVar3;
    pfStack_64[2] = fVar17 * fVar7 + fVar4;
    *puStack_5c = 0x3f800000;
    puStack_5c[1] = 0;
    uVar12 = (int)ROUND(fStack_220 * 64.0) & 0xff;
    uVar12 = ((uVar12 | 0xffffff00) << 8 | uVar12) << 8 | uVar12;
    *puStack_3c = uVar12;
    *pfStack_60 = fVar15;
    pfStack_60[1] = fVar16;
    pfStack_60[2] = fVar17;
    FUN_1001e0e0();
    *pfStack_64 = fVar15 * fVar6 + param_2;
    pfStack_64[1] = fVar16 * fVar6 + fVar3;
    pfStack_64[2] = fVar17 * fVar6 + fVar4;
    *puStack_5c = 0;
    puStack_5c[1] = 0;
    *puStack_3c = uVar12;
    *pfStack_60 = fVar15;
    pfStack_60[1] = fVar16;
    pfStack_60[2] = fVar17;
    FUN_1001e0e0();
    *pfStack_64 = fVar15 * fVar6 + fVar2;
    pfStack_64[1] = fVar16 * fVar6 + fStack_22c;
    pfStack_64[2] = fVar17 * fVar6 + fVar1;
    *puStack_5c = 0;
    puStack_5c[1] = fVar5;
    *puStack_3c = uVar12;
    *pfStack_60 = fVar15;
    pfStack_60[1] = fVar16;
    pfStack_60[2] = fVar17;
    FUN_1001e0e0();
    *pfStack_64 = fVar15 * fVar7 + fVar2;
    pfStack_64[1] = fVar16 * fVar7 + fStack_22c;
    pfStack_64[2] = fVar17 * fVar7 + fVar1;
    *puStack_5c = 0x3f800000;
    puStack_5c[1] = fVar5;
    *puStack_3c = uVar12;
  }
  *pfStack_60 = fVar15;
  pfStack_60[1] = fVar16;
  pfStack_60[2] = fVar17;
  FUN_1001e0e0();
  if (cStack_154 != '\0') {
    uVar13 = FUN_1001e460(uStack_158,uStack_6c);
    FUN_1001e1c0(uStack_158,uVar13);
  }
  (**(code **)(*piStack_15c + 0x50))(uStack_6c,uStack_138,&fStack_210);
  piStack_14c = (int *)0x0;
  uStack_148 = 0;
  uStack_7c = 0;
  uStack_84 = 0;
  uStack_dc = 0xffffffff;
  uStack_168 = 0;
  (**(code **)(*piVar11 + 0x30))(0xffffffff,0);
  (**(code **)(*piVar9 + 0xc))();
  (**(code **)(*piVar9 + 4))();
  FUN_1001e280();
  return;
}



short __fastcall FUN_101ae340(int param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  
  fVar1 = *(float *)(param_1 + 0x4c);
  fVar2 = *(float *)(param_1 + 0x50);
  bVar3 = fVar1 < fVar2 | (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8);
  if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
    return (ushort)bVar3 << 8;
  }
  return CONCAT11(bVar3,1);
}



void __fastcall FUN_101ae360(int param_1)

{
  if (*(int **)(param_1 + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x54) + 0x34))();
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  return;
}



void __thiscall FUN_101ae380(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}



void __thiscall FUN_101ae400(int param_1,double param_2)

{
  float fVar1;
  
  fVar1 = (float)param_2;
  *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + fVar1;
  *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0x24) * fVar1 + *(float *)(param_1 + 0xc);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x28) * fVar1 + *(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x14) = fVar1 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x18) = fVar1 * *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x18);
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x34) * fVar1 + *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x20) = fVar1 * *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x20);
  return;
}



undefined4 * __thiscall FUN_101ae460(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100b7090(param_2);
  *param_1 = CFXLine::vftable;
  FUN_101ae380(param_3);
  param_1[0x14] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_101ae490(undefined4 *param_1,byte param_2)

{
  *param_1 = CFXLine::vftable;
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 0x34))();
    param_1[0x15] = 0;
  }
  FUN_100b70b0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101ae4d0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 auStack_20a [6];
  undefined1 auStack_204 [8];
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  undefined4 uStack_174;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  char cStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined1 uStack_144;
  int *piStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 uStack_120;
  undefined4 uStack_dc;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_6c;
  float *pfStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  uint *puStack_3c;
  
  (**(code **)(*param_1 + 0x14))();
  fStack_1fc = (float)param_1[3] - (float)param_1[6];
  fStack_1f8 = (float)param_1[4] - (float)param_1[7];
  fStack_1f4 = (float)param_1[5] - (float)param_1[8];
  FUN_10173660();
  (*(code *)PTR_FUN_104d4da8)();
  piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))();
  }
  piVar6 = (int *)(**(code **)(*piVar5 + 0xe0))();
  FUN_1001e2e0();
  uStack_144 = 1;
  uStack_148 = 7;
  piStack_14c = piVar6;
  (**(code **)(*piVar6 + 0x28))(2);
  (**(code **)(*piStack_150 + 0x44))(4,6,auStack_204);
  piStack_140 = piVar6 + 1;
  uStack_134 = uStack_174;
  uStack_144 = uStack_160;
  uStack_138 = 0;
  uStack_13c = 6;
  uStack_120 = 0;
  piStack_150 = (int *)uStack_16c;
  uStack_130 = 0;
  FUN_1001dff0(piVar6,4,auStack_20a + -6);
  uStack_130 = 0;
  FUN_1001e060();
  fVar3 = ((float)param_1[0x12] - (float)param_1[0x11]) *
          ((float)param_1[0x14] / (float)param_1[0x13]) + (float)param_1[0x11];
  fVar1 = ((float)param_1[0x10] - (float)param_1[0xf]) *
          ((float)param_1[0x14] / (float)param_1[0x13]) + (float)param_1[0xf];
  if (fVar1 <= 1.0) {
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  uVar8 = (int)ROUND(fVar1 * 255.0) << 0x18 | 0xffffff;
  fVar4 = -fVar3;
  fVar1 = (float)param_1[4];
  fVar2 = (float)param_1[5];
  *pfStack_64 = fVar4 * 1.4013e-45 + (float)param_1[3];
  pfStack_64[1] = fVar4 * 0.0 + fVar1;
  pfStack_64[2] = fVar4 * 0.0 + fVar2;
  *puStack_5c = 0x3f800000;
  puStack_5c[1] = 0x3f800000;
  *puStack_3c = uVar8;
  *puStack_60 = 1;
  puStack_60[1] = 0;
  puStack_60[2] = 0;
  FUN_1001e0e0();
  fVar1 = (float)param_1[4];
  fVar2 = (float)param_1[5];
  *pfStack_64 = fVar3 * 1.4013e-45 + (float)param_1[3];
  pfStack_64[1] = fVar3 * 0.0 + fVar1;
  pfStack_64[2] = fVar3 * 0.0 + fVar2;
  *puStack_5c = 0;
  puStack_5c[1] = 0x3f800000;
  *puStack_3c = uVar8;
  *puStack_60 = 1;
  puStack_60[1] = 0;
  puStack_60[2] = 0;
  FUN_1001e0e0();
  fVar1 = (float)param_1[7];
  fVar2 = (float)param_1[8];
  *pfStack_64 = fVar3 * 1.4013e-45 + (float)param_1[6];
  pfStack_64[1] = fVar3 * 0.0 + fVar1;
  pfStack_64[2] = fVar3 * 0.0 + fVar2;
  *puStack_5c = 0;
  puStack_5c[1] = 0;
  *puStack_3c = uVar8;
  *puStack_60 = 1;
  puStack_60[1] = 0;
  puStack_60[2] = 0;
  FUN_1001e0e0();
  fVar1 = (float)param_1[7];
  fVar3 = (float)param_1[8];
  *pfStack_64 = fVar4 * 1.4013e-45 + (float)param_1[6];
  pfStack_64[1] = fVar4 * 0.0 + fVar1;
  pfStack_64[2] = fVar4 * 0.0 + fVar3;
  *puStack_5c = 0x3f800000;
  puStack_5c[1] = 0;
  *puStack_3c = uVar8;
  *puStack_60 = 1;
  puStack_60[1] = 0;
  puStack_60[2] = 0;
  FUN_1001e0e0();
  if (cStack_154 != '\0') {
    uVar7 = FUN_1001e460(uStack_158,uStack_6c);
    FUN_1001e1c0(uStack_158,uVar7);
  }
  (**(code **)(*piStack_15c + 0x50))(uStack_6c,uStack_138,auStack_20a + -6);
  piStack_14c = (int *)0x0;
  uStack_148 = 0;
  uStack_7c = 0;
  uStack_84 = 0;
  uStack_168 = 0;
  uStack_dc = 0xffffffff;
  (**(code **)(*piVar6 + 0x30))(0xffffffff,0);
  FUN_1001e280();
  (**(code **)(*piVar5 + 0xc))();
  (**(code **)(*piVar5 + 4))();
  return;
}



undefined4 * __thiscall FUN_101ae980(undefined4 *param_1,undefined4 param_2)

{
  FUN_101206b0(param_2);
  *param_1 = CTrailParticles::vftable;
  FUN_10116410();
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  return param_1;
}



void __thiscall
FUN_101ae9c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9,char param_10)

{
  if (param_10 == '\0') {
    *(uint *)(param_1 + 0x17c) = *(uint *)(param_1 + 0x17c) | param_9 | 2;
  }
  else {
    *(uint *)(param_1 + 0x17c) = *(uint *)(param_1 + 0x17c) | param_9;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x10))
            (param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



void __fastcall FUN_101aea30(int param_1)

{
  if (*(float *)(PTR_DAT_104aa844 + 0xc) <= *(float *)(param_1 + 0x108)) {
    if ((*(byte *)(param_1 + 0x114) & 1) != 0) {
      FUN_1011eb40();
      return;
    }
  }
  else {
    FUN_1019ea70();
  }
  return;
}



void __thiscall FUN_101aea60(int *param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  float10 fVar6;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined1 local_4;
  undefined1 uStack_3;
  
  iVar2 = FUN_101736e0();
  if (iVar2 < 8) {
    bVar5 = (iVar2 < 0) - 1U & (byte)iVar2;
  }
  else {
    bVar5 = 7;
  }
  bVar5 = '\x01' << (bVar5 & 0x1f);
  iVar2 = FUN_101736e0();
  if (iVar2 < 8) {
    bVar4 = (iVar2 < 0) - 1U & (byte)iVar2;
  }
  else {
    bVar4 = 7;
  }
  if ((*(byte *)(param_1 + 0x45) & '\x01' << (bVar4 & 0x1f)) == 0) {
    local_4 = 0;
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x24))();
    uStack_1c = *puVar3;
    uStack_18 = puVar3[1];
    uStack_14 = puVar3[2];
    uStack_10 = 0x40000000;
    local_4 = 1;
    uStack_3 = 0;
    uStack_c = 0x3f800000;
    uStack_8 = 0x3d800000;
    fVar6 = (float10)FUN_1007df00(&uStack_1c,param_1 + 0x44);
    if (fVar6 == (float10)0.0) {
      fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc) - (float)param_1[0x43];
      if (!NAN(fVar1) && fVar1 < 0.1 != (fVar1 == 0.1)) {
        return;
      }
      *(byte *)((int)param_1 + 0x115) = *(byte *)((int)param_1 + 0x115) & ~bVar5;
    }
    else {
      *(byte *)((int)param_1 + 0x115) = ~bVar5 & *(byte *)((int)param_1 + 0x115) | bVar5;
    }
    *(byte *)(param_1 + 0x45) = ~bVar5 & *(byte *)(param_1 + 0x45) | bVar5;
  }
  if ((*(byte *)((int)param_1 + 0x115) & bVar5) != 0) {
    FUN_10120a70(param_2);
  }
  return;
}



void __thiscall FUN_101aeb90(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar5 = (int)param_2;
  *(undefined1 *)((int)param_2 + 0x2028) = 1;
  iVar7 = *(int *)(*(int *)((int)param_2 + 4) + 8);
  *(int *)((int)param_2 + 0x2024) = iVar7;
  if (iVar7 != *(int *)((int)param_2 + 4) + 4) {
    **(undefined4 **)((int)param_2 + 8) = *(undefined4 *)(iVar7 + 8);
    iVar7 = *(int *)((int)param_2 + 0x2024);
    while (iVar7 != 0) {
      param_2 = (1.0 - *(float *)(iVar7 + 0x2c) / *(float *)(iVar7 + 0x28)) *
                *(float *)(iVar7 + 0x30);
      if (param_2 < 0.01) {
        param_2 = 0.01;
      }
      iVar6 = FUN_1011e290();
      local_1c = *(float *)(iVar7 + 0xc) * *(float *)(iVar6 + 0x60) +
                 *(float *)(iVar6 + 100) * *(float *)(iVar7 + 0x10) +
                 *(float *)(iVar6 + 0x68) * *(float *)(iVar7 + 0x14) + *(float *)(iVar6 + 0x6c);
      local_18 = *(float *)(iVar6 + 0x74) * *(float *)(iVar7 + 0x10) +
                 *(float *)(iVar6 + 0x78) * *(float *)(iVar7 + 0x14) +
                 *(float *)(iVar6 + 0x70) * *(float *)(iVar7 + 0xc) + *(float *)(iVar6 + 0x7c);
      fVar3 = *(float *)(iVar6 + 0x84) * *(float *)(iVar7 + 0x10) +
              *(float *)(iVar6 + 0x88) * *(float *)(iVar7 + 0x14) +
              *(float *)(iVar6 + 0x80) * *(float *)(iVar7 + 0xc) + *(float *)(iVar6 + 0x8c);
      local_14 = fVar3;
      iVar6 = FUN_1011e290();
      FUN_102c02d0(iVar6 + 0x60,(float *)(iVar7 + 0x18),&local_34);
      fVar2 = 1.0;
      fVar1 = *(float *)(iVar7 + 0x2c);
      if ((NAN(fVar1) || fVar1 < 0.3 == (fVar1 == 0.3)) || ((*(byte *)(param_1 + 0x17c) & 8) == 0))
      {
        if ((*(byte *)(param_1 + 0x17c) & 4) != 0) {
          fVar2 = 1.0 - *(float *)(iVar7 + 0x2c) / *(float *)(iVar7 + 0x28);
        }
      }
      else {
        fVar2 = *(float *)(iVar7 + 0x2c);
      }
      local_10 = (float)*(byte *)(iVar7 + 0x24) * fVar2 * 0.003921569;
      local_c = (float)*(byte *)(iVar7 + 0x25) * fVar2 * 0.003921569;
      local_8 = (float)*(byte *)(iVar7 + 0x26) * fVar2 * 0.003921569;
      local_4 = (float)*(byte *)(iVar7 + 0x27) * fVar2 * 0.003921569;
      fVar1 = *(float *)(iVar7 + 0x18) * param_2;
      fVar2 = *(float *)(iVar7 + 0x1c) * param_2;
      fVar4 = *(float *)(iVar7 + 0x20) * param_2;
      fVar8 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar1 * fVar1 + fVar4 * fVar4 + fVar2 * fVar2);
      if ((float10)*(float *)(iVar7 + 0x34) <= fVar8) {
        fVar8 = (float10)*(float *)(iVar7 + 0x34);
      }
      fStack_28 = local_34 * param_2;
      fStack_24 = fStack_30 * param_2;
      fStack_20 = param_2 * fStack_2c;
      FUN_101ab610(*(undefined4 *)(iVar5 + 8),&local_1c,&fStack_28,(float)fVar8,&local_10,0,
                   0x3f800000);
      iVar7 = FUN_10069d60(fVar3);
    }
  }
  return;
}



void __thiscall FUN_101aedc0(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined1 local_54 [84];
  
  if ((*(byte *)(param_1 + 0x17c) & 2) == 0) {
    FUN_10116180();
  }
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar4 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
    while( true ) {
      fVar2 = *(float *)(param_2 + 8);
      pfVar1 = (float *)(iVar4 + 0x18);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))(iVar4 + 0xc,pfVar1,0,fVar2,local_54);
      if ((*(byte *)(param_1 + 0x17c) & 1) != 0) {
        fVar3 = 1.0 - *(float *)(param_1 + 0x180) * fVar2;
        if (fVar3 < 0.0) {
          fVar3 = 0.0;
        }
        *pfVar1 = *pfVar1 * fVar3;
        *(float *)(iVar4 + 0x1c) = *(float *)(iVar4 + 0x1c) * fVar3;
        *(float *)(iVar4 + 0x20) = fVar3 * *(float *)(iVar4 + 0x20);
      }
      fVar2 = *(float *)(iVar4 + 0x2c) + fVar2;
      *(float *)(iVar4 + 0x2c) = fVar2;
      if (*(float *)(iVar4 + 0x28) <= fVar2) {
        FUN_10119360(iVar4);
      }
      iVar4 = *(int *)(param_2 + 0x10);
      if (iVar4 == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
    }
  }
  return;
}



undefined4 FUN_101aeeb0(undefined4 *param_1,int param_2)

{
  float10 fVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  float10 fVar3;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_54 [44];
  float local_28;
  
  if (param_2 == 0) {
    uVar2 = FUN_101645f0(0x4081,0,0,local_54);
    FUN_100114f0(param_1,uVar2);
    uVar2 = CONCAT22(extraout_var,
                     (ushort)(1.0 < local_28) << 8 | (ushort)NAN(local_28) << 10 |
                     (ushort)(local_28 == 1.0) << 0xe);
    if (1.0 >= local_28 && (local_28 == 1.0) == 0) {
LAB_101aef47:
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else {
    local_70 = *param_1;
    local_6c = param_1[1];
    local_58 = 1;
    local_68 = param_1[2];
    local_57 = 0;
    local_64 = 0x40000000;
    local_60 = 0x3f800000;
    local_5c = 0x3d800000;
    fVar3 = (float10)FUN_1007df00(&local_70,param_2);
    fVar1 = (float10)0.0;
    uVar2 = CONCAT22(extraout_var_00,
                     (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                     (ushort)(fVar3 == fVar1) << 0xe);
    if (fVar3 < fVar1 || (fVar3 == fVar1) != 0) goto LAB_101aef47;
  }
  return uVar2;
}



void FUN_101aef50(undefined4 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int unaff_EBP;
  int iVar11;
  char unaff_SI;
  float unaff_EDI;
  float10 fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uStack_2c;
  int iStack_24;
  float *pfStack_1c;
  
  iVar11 = 0;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_ElectricSpark",0,
             "Particle/Effect_Rendering",false,4);
  piVar4 = (int *)FUN_10001310();
  if (piVar4 == (int *)0x0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  FUN_101206b0();
  *piVar4 = (int)CTrailParticles::vftable;
  FUN_10116410();
  piVar4[0x60] = 0;
  piVar4[0x5f] = 0;
  FUN_10120400();
  if (DAT_1052ce10 == 0) {
    DAT_1052ce10 = FUN_10120460();
  }
  fVar15 = 0.0;
  fVar14 = 1.4013e-45;
  (**(code **)(*piVar4 + 0x48))(param_1,0,0,0x42800000,0x43960000,0x44480000,0x3e99999a);
  FUN_10120a10(param_1);
  uVar13 = 0x40800000;
  (**(code **)(*DAT_104f31d8 + 4))(0x40000000,0x40800000);
  iVar5 = FUN_10323720();
  if (0 < iVar5) {
    do {
      iVar6 = FUN_10120670(0x38,DAT_1052ce10,param_1);
      if (iVar6 == 0) goto LAB_101af799;
      *(undefined4 *)(iVar6 + 0x2c) = 0;
      fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x40000000);
      *(float *)(iVar6 + 0x28) = (float)(fVar12 * (float10)uStack_2c);
      FUN_10057700(0xbf800000,0x3f800000);
      (**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3f800000);
      if (uStack_2c != 0) {
        (*(code *)PTR_FUN_104d4da8)();
      }
      fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40000000,0x40a00000);
      *(float *)(iVar6 + 0x34) = (float)fVar12;
      fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3ca3d70a,0x3d4ccccd);
      *(float *)(iVar6 + 0x30) = (float)(fVar12 * (float10)(int)fVar15);
      fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42800000,0x43960000);
      iVar11 = iVar11 + 1;
      *(float *)(iVar6 + 0x18) = (float)((float10)fVar14 * fVar12);
      *(float *)(iVar6 + 0x1c) = (float)((float10)fVar15 * fVar12);
      *(float *)(iVar6 + 0x20) = (float)((float10)unaff_EDI * fVar12);
      *(undefined1 *)(iVar6 + 0x24) = 0xff;
      *(undefined1 *)(iVar6 + 0x25) = 0xff;
      *(undefined1 *)(iVar6 + 0x26) = 0xff;
      *(undefined1 *)(iVar6 + 0x27) = 0xff;
    } while (iVar11 < iVar5);
  }
  puVar7 = (undefined4 *)FUN_10001310(0x184);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_101206b0("FX_ElectricSpark 2");
    *puVar7 = CTrailParticles::vftable;
    FUN_10116410();
    puVar7[0x60] = 0;
    puVar7[0x5f] = 0;
    FUN_10120400();
    FUN_10120a10(param_1);
    puVar7[0x5c] = 0x43c80000;
    puVar7[0x5f] = puVar7[0x5f] | 1;
    iVar11 = (**(code **)(*DAT_104f31d8 + 8))(0x10,0x20);
    iVar11 = iVar11 * iStack_24;
    iVar5 = 0;
    if (0 < iVar11) {
      do {
        iVar6 = FUN_10120670(0x38,DAT_1052ce10,param_1);
        if (iVar6 == 0) goto LAB_101af790;
        *(undefined4 *)(iVar6 + 0x2c) = 0;
        iVar8 = FUN_10144ec0();
        fVar14 = ((float)iVar8 * 3.051851e-05 + (float)iVar8 * 3.051851e-05) - 1.0;
        iVar8 = FUN_10144ec0();
        fVar15 = ((float)iVar8 * 3.051851e-05 + (float)iVar8 * 3.051851e-05) - 1.0;
        iVar8 = FUN_10144ec0();
        fVar16 = ((float)iVar8 * 3.051851e-05 + (float)iVar8 * 3.051851e-05) - 1.0;
        if (pfStack_1c != (float *)0x0) {
          fVar14 = *pfStack_1c + fVar14;
          fVar15 = pfStack_1c[1] + fVar15;
          fVar16 = fVar16 + pfStack_1c[2];
          (*(code *)PTR_FUN_104d4da8)();
        }
        fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40000000,0x40800000);
        *(float *)(iVar6 + 0x34) = (float)fVar12;
        fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3ca3d70a,0x3cf5c28f);
        *(float *)(iVar6 + 0x30) = (float)(fVar12 * (float10)unaff_EBP);
        fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3dcccccd,0x3e4ccccd);
        *(float *)(iVar6 + 0x28) = (float)(fVar12 * (float10)(int)fVar16);
        fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x43000000,0x43800000);
        iVar5 = iVar5 + 1;
        *(float *)(iVar6 + 0x18) = (float)((float10)fVar14 * fVar12);
        *(float *)(iVar6 + 0x1c) = (float)((float10)fVar15 * fVar12);
        *(float *)(iVar6 + 0x20) = (float)((float10)fVar16 * fVar12);
        *(undefined1 *)(iVar6 + 0x24) = 0xff;
        *(undefined1 *)(iVar6 + 0x25) = 0xff;
        *(undefined1 *)(iVar6 + 0x26) = 0xff;
        *(undefined1 *)(iVar6 + 0x27) = 0xff;
      } while (iVar5 < iVar11);
    }
    fVar14 = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.2;
    puVar9 = (undefined4 *)FUN_10001310(0x118);
    puVar7 = (undefined4 *)0x0;
    if (puVar9 != (undefined4 *)0x0) {
      FUN_101206b0("FX_ElectricSpark 3");
      *puVar9 = CSimpleGlowEmitter::vftable;
      FUN_10120a10(param_1);
      puVar9[0x44] = 0;
      *(undefined1 *)(puVar9 + 0x45) = 0;
      *(undefined1 *)((int)puVar9 + 0x115) = 0;
      puVar9[0x43] = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      puVar9[0x42] = fVar14;
      puVar7 = puVar9;
    }
    puVar9 = (undefined4 *)0x0;
    if (puVar7 != (undefined4 *)0x0) {
      FUN_10120400();
      puVar9 = puVar7;
    }
    puVar7 = param_1;
    uVar10 = FUN_10120460("effects/yellowflare_noz");
    iVar11 = FUN_10120670(0x3c,uVar10,puVar7);
    if (iVar11 != 0) {
      *(undefined4 *)(iVar11 + 0x2c) = 0;
      *(undefined4 *)(iVar11 + 0x28) = 0x3e4ccccd;
      *(undefined4 *)(iVar11 + 0x18) = 0;
      *(undefined4 *)(iVar11 + 0x1c) = 0;
      *(undefined4 *)(iVar11 + 0x20) = 0;
      *(undefined1 *)(iVar11 + 0x30) = 0xff;
      *(undefined1 *)(iVar11 + 0x31) = 0xff;
      *(undefined1 *)(iVar11 + 0x32) = 0xff;
      *(undefined1 *)(iVar11 + 0x33) = 0xff;
      *(undefined1 *)(iVar11 + 0x34) = 0xff;
      cVar1 = (**(code **)(*DAT_104f31d8 + 8))(4,8);
      *(char *)(iVar11 + 0x35) = cVar1 * (char)uStack_2c;
      *(undefined1 *)(iVar11 + 0x36) = 0;
      iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      *(float *)(iVar11 + 0x24) = (float)iVar5;
      *(undefined4 *)(iVar11 + 0x38) = 0;
      puVar7 = param_1;
      uVar10 = FUN_10120460("effects/yellowflare_noz");
      iVar11 = FUN_10120670(0x3c,uVar10,puVar7);
      if (iVar11 != 0) {
        *(undefined4 *)(iVar11 + 0x2c) = 0;
        fVar14 = 4.48416e-44;
        *(undefined4 *)(iVar11 + 0x28) = 0x3e4ccccd;
        *(undefined4 *)(iVar11 + 0x18) = 0;
        *(undefined4 *)(iVar11 + 0x1c) = 0;
        *(undefined4 *)(iVar11 + 0x20) = 0;
        iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0x20,0x40);
        *(undefined1 *)(iVar11 + 0x34) = 0;
        uVar2 = (undefined1)(int)ROUND((float10)iVar5);
        *(undefined1 *)(iVar11 + 0x30) = uVar2;
        *(undefined1 *)(iVar11 + 0x31) = uVar2;
        *(undefined1 *)(iVar11 + 0x32) = uVar2;
        *(undefined1 *)(iVar11 + 0x33) = uVar2;
        cVar1 = (**(code **)(*DAT_104f31d8 + 8))(0x20,0x40);
        *(undefined1 *)(iVar11 + 0x36) = 0;
        *(char *)(iVar11 + 0x35) = cVar1 * unaff_SI;
        iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
        *(float *)(iVar11 + 0x24) = (float)iVar5;
        fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000,0x3f800000);
        *(float *)(iVar11 + 0x38) = (float)fVar12;
        uVar10 = *param_1;
        fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc0800000,0x40800000);
        fVar14 = (float)(fVar12 + (float10)fVar14);
        (**(code **)(*DAT_104f31d8 + 4))(0xc0800000,0x40800000);
        iVar11 = FUN_10120670(0x3c,DAT_10525534,(int)register0x00000010 + -0x38);
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0x2c) = 0;
          *(undefined4 *)(iVar11 + 0x28) = 0x3f800000;
          *(undefined4 *)(iVar11 + 0x18) = 0;
          *(undefined4 *)(iVar11 + 0x1c) = 0;
          *(undefined4 *)(iVar11 + 0x20) = 0;
          *(undefined4 *)(iVar11 + 0x20) = 0x41800000;
          fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                      (0xc1800000,0x41800000,uVar10,uVar13,fVar14);
          *(float *)(iVar11 + 0x18) = (float)fVar12;
          fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1800000,0x41800000);
          *(float *)(iVar11 + 0x1c) = (float)fVar12;
          *(undefined1 *)(iVar11 + 0x30) = 0xff;
          *(undefined1 *)(iVar11 + 0x31) = 0xff;
          *(undefined1 *)(iVar11 + 0x32) = 200;
          uVar2 = (**(code **)(*DAT_104f31d8 + 8))(0x10,0x20);
          *(undefined1 *)(iVar11 + 0x33) = uVar2;
          *(undefined1 *)(iVar11 + 0x34) = 0;
          bVar3 = (**(code **)(*DAT_104f31d8 + 8))(4,8);
          *(byte *)(iVar11 + 0x35) = bVar3;
          *(char *)(iVar11 + 0x36) = (char)(int)ROUND((float)bVar3 * 4.0);
          iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
          *(float *)(iVar11 + 0x24) = (float)iVar5;
          fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc0000000,0x40000000);
          *(float *)(iVar11 + 0x38) = (float)fVar12;
        }
      }
    }
    if (puVar9 != (undefined4 *)0x0) {
      FUN_101209a0();
    }
LAB_101af790:
    FUN_101209a0();
  }
LAB_101af799:
  FUN_101209a0();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101af7d0(float *param_1,int param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  float unaff_EBP;
  float unaff_ESI;
  float10 fVar3;
  undefined4 *unaff_retaddr;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float afStack_98 [2];
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_6c;
  int *piStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_44;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_MetalSpark",0,"Particle/Effect_Rendering",
             false,4);
  iVar1 = 0;
  if ((_DAT_1052ce44 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1052ce4c) == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  fStack_90 = *param_1 + *param_3;
  fStack_8c = param_3[1] + param_1[1];
  fStack_88 = param_3[2] + param_1[2];
  iVar1 = FUN_100cd810("FX_MetalSpark 1");
  if (iVar1 == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  FUN_10120400();
  FUN_10120a10(&fStack_90);
  *(uint *)(iVar1 + 0x17c) = *(uint *)(iVar1 + 0x17c) | 1;
  *(undefined4 *)(iVar1 + 0x180) = 0x41000000;
  *(undefined4 *)(iVar1 + 0x170) = 0x43c80000;
  *(undefined4 *)(iVar1 + 0x174) = 0x3e800000;
  fStack_6c = fStack_90 + 32.0;
  piStack_68 = (int *)(fStack_8c + 32.0);
  fStack_64 = fStack_88 + 32.0;
  fStack_60 = fStack_90 - 32.0;
  fStack_5c = fStack_8c - 32.0;
  fStack_58 = fStack_88 - 32.0;
  FUN_10119e70(&fStack_60,&fStack_6c,1);
  fVar8 = 1.12104e-44;
  iVar1 = (**(code **)(*DAT_104f31d8 + 8))(4,8);
  fVar4 = (float)(iVar1 * param_2 * 2);
  fVar9 = fVar4;
  if (DAT_1052ce10 == 0) {
    DAT_1052ce10 = FUN_10120460("effects/spark");
  }
  iVar1 = 0;
  if (0 < (int)fVar4) {
    do {
      iVar2 = FUN_10120670(0x38,DAT_1052ce10,afStack_98);
      if (iVar2 == 0) goto LAB_101afc74;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      if ((param_2 < 2) || (iVar1 != (iVar1 / 3) * 3)) {
        uVar6 = 0x3dcccccd;
        uVar7 = 0x3d4ccccd;
      }
      else {
        uVar6 = 0x3e800000;
        uVar7 = 0x3e19999a;
      }
      fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(uVar7,uVar6);
      *(float *)(iVar2 + 0x28) = (float)fVar3;
      fVar5 = 2.0;
      fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0);
      fStack_88 = (float)fVar3;
      uVar7 = *unaff_retaddr;
      fVar3 = fVar3 * (float10)0.5;
      afStack_98[0] = (float)fVar3;
      fVar4 = (float)fVar3;
      (**(code **)(*DAT_104f31d8 + 4))((float)-fVar3,fVar4);
      fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(unaff_ESI,fVar9);
      fVar9 = (float)(fVar3 + (float10)fVar5);
      fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(uVar7,fVar8);
      unaff_ESI = (float)(fVar3 + (float10)fVar4);
      (*(code *)PTR_FUN_104d4da8)();
      fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x40800000);
      *(float *)(iVar2 + 0x34) = (float)fVar3;
      fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3ccccccd,0x3dcccccd);
      *(float *)(iVar2 + 0x30) = (float)fVar3;
      fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                 ((2.0 - unaff_EBP) * 128.0,(2.0 - unaff_EBP) * 512.0);
      iVar1 = iVar1 + 1;
      *(float *)(iVar2 + 0x18) = (float)((float10)fStack_84 * fVar3);
      *(float *)(iVar2 + 0x1c) = (float)((float10)fStack_80 * fVar3);
      *(float *)(iVar2 + 0x20) = (float)((float10)fStack_7c * fVar3);
      *(undefined1 *)(iVar2 + 0x24) = 0xff;
      *(undefined1 *)(iVar2 + 0x25) = 0xff;
      *(undefined1 *)(iVar2 + 0x26) = 0xff;
      *(undefined1 *)(iVar2 + 0x27) = 0xff;
    } while (iVar1 < (int)fVar9);
    param_3 = param_1;
  }
  fStack_30 = 0.0;
  uStack_34 = 0;
  fStack_5c = 0.0;
  piStack_68 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))
                                ("effects/yellowflare","ClientEffect textures",1,0);
  if (piStack_68 != (int *)0x0) {
    (**(code **)(*piStack_68 + 0x30))();
  }
  uStack_34 = 0x3f800000;
  fStack_30 = 1.0;
  uStack_2c = 0x3f800000;
  fStack_58 = *param_3;
  fStack_54 = param_3[1];
  fStack_50 = param_3[2];
  fStack_3c = 1.0;
  uStack_38 = 0;
  uStack_44 = 0x3dcccccd;
  fStack_64 = fVar8;
  fStack_60 = unaff_ESI;
  fStack_5c = fVar9;
  iVar1 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
  fStack_30 = (float)iVar1;
  uStack_2c = 0;
  iVar1 = (**(code **)(*DAT_104f31d8 + 8))(0x18,0x1c);
  fStack_3c = (float)iVar1;
  uStack_38 = 0;
  FUN_100b7350(&fStack_5c);
LAB_101afc74:
  FUN_101209a0();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101afca0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EDI;
  undefined2 in_FPUControlWord;
  float10 fVar4;
  float10 fVar5;
  undefined1 auStack_1e [10];
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  undefined4 local_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_EnergySplash",0,
             "Particle/Effect_Rendering",false,4);
  local_14 = *(float *)(param_1 + 4) + *(float *)(param_2 + 4) * 2.0;
  local_10 = *(float *)(param_2 + 8) * 2.0 + *(float *)(param_1 + 8);
  local_c = 0x3f800000;
  local_8 = 1.0;
  local_4 = 0x3f800000;
  iVar1 = (**(code **)(*DAT_104f31d8 + 8))
                    (0,0x168,0,&local_c,0x3e800000,"effects/combinemuzzle1_nocull",3);
  FUN_100b7390(param_1,param_2,0x42800000,0,0x3f400000,0x3f800000,0,0x3ecccccd,(float)iVar1);
  local_14 = 1.0;
  local_10 = 1.0;
  local_c = 0x3f800000;
  local_8 = (float)(**(code **)(*DAT_104f31d8 + 8))
                             (0,0x168,0,&local_14,0x3f000000,"effects/combinemuzzle2_nocull",3);
  FUN_100b7390(param_1,param_2,0x41800000,0x42000000,0x3f400000,0x3f800000,0,0x3ecccccd,
               (float)(int)local_8);
  local_c = 0;
  piVar2 = (int *)FUN_10120c30(auStack_1e + -0x12,"C_EntityDissolve");
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    FUN_10120400();
    local_c = iVar1;
  }
  if (unaff_EDI != 0) {
    FUN_101209a0();
  }
  FUN_10120a10(param_1);
  if (DAT_1052ce10 == 0) {
    DAT_1052ce10 = FUN_10120460("effects/spark");
  }
  iVar1 = 0;
  do {
    (**(code **)(*DAT_104f31d8 + 4))(0xc1000000,0x41000000);
    (**(code **)(*DAT_104f31d8 + 4))(0xc1000000,0x41000000);
    (**(code **)(*DAT_104f31d8 + 4))(0,0x40800000);
    iVar3 = FUN_10120670(0x3c,DAT_1052ce10,auStack_1e + -10);
    if (iVar3 == 0) break;
    fVar4 = (float10)FUN_10118cb0(0xc0800000,0x40800000);
    local_8 = (float)fVar4;
    fVar4 = (float10)FUN_10118cb0(0xc0800000,0x40800000);
    fVar5 = (float10)FUN_10118cb0(0x41800000,0x42800000);
    *(float *)(iVar3 + 0x18) = local_8;
    *(float *)(iVar3 + 0x1c) = (float)fVar4;
    *(float *)(iVar3 + 0x20) = (float)fVar5;
    fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40000000,0x40800000);
    local_10 = (float)CONCAT22(local_10._2_2_,in_FPUControlWord);
    *(char *)(iVar3 + 0x35) = (char)(int)ROUND(fVar4);
    fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3ecccccd,0x3f19999a);
    *(float *)(iVar3 + 0x28) = (float)fVar4;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    local_8 = (float)FUN_10118cd0(0,0x168);
    *(float *)(iVar3 + 0x24) = (float)(int)local_8;
    fVar4 = (float10)FUN_10118cb0(0xc0800000,0x40800000);
    iVar1 = iVar1 + 1;
    *(float *)(iVar3 + 0x38) = (float)fVar4;
    *(undefined1 *)(iVar3 + 0x30) = 0xff;
    *(undefined1 *)(iVar3 + 0x31) = 0xff;
    *(undefined1 *)(iVar3 + 0x32) = 0xff;
    *(undefined1 *)(iVar3 + 0x33) = 0xff;
    *(undefined1 *)(iVar3 + 0x34) = 0;
    *(undefined1 *)(iVar3 + 0x36) = 0;
  } while (iVar1 < 8);
  if (local_c != 0) {
    FUN_101209a0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101b0070(float *param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int iVar3;
  float unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float *pfStack_30;
  float local_18;
  float local_14;
  float local_10;
  
  pfStack_30 = (float *)0x184;
  local_18 = *param_1 + *param_2;
  local_14 = param_2[1] + param_1[1];
  local_10 = param_2[2] + param_1[2];
  local_34 = 0x101b00a8;
  piVar1 = (int *)FUN_10001310();
  iVar3 = 0;
  if (piVar1 != (int *)0x0) {
    pfStack_30 = (float *)0x103d13a8;
    local_34 = 0x101b00c7;
    FUN_101206b0();
    *piVar1 = (int)CTrailParticles::vftable;
    pfStack_30 = (float *)0x101b00d8;
    FUN_10116410();
    piVar1[0x60] = 0;
    piVar1[0x5f] = 0;
    pfStack_30 = (float *)0x101b00ed;
    FUN_10120400();
    pfStack_30 = &local_18;
    local_34 = 0x101b00f9;
    FUN_10120a10();
    pfStack_30 = (float *)0x0;
    local_34 = 1;
    local_38 = 0x3ecccccd;
    local_3c = 0x44480000;
    (**(code **)(*piVar1 + 0x48))(&local_18,param_2,0x3e99999a,0x43000000,0x44000000);
    if (DAT_1052ce10 == 0) {
      DAT_1052ce10 = FUN_10120460("effects/spark");
    }
    do {
      iVar2 = FUN_10120670(0x38,DAT_1052ce10,&local_3c);
      if (iVar2 == 0) break;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      uVar7 = 0;
      fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x40000000);
      fVar4 = fVar4 * (float10)0.3;
      (**(code **)(*DAT_104f31d8 + 4))((float)-fVar4,(float)fVar4);
      (**(code **)(*DAT_104f31d8 + 4))(unaff_EBX,pfStack_30);
      (**(code **)(*DAT_104f31d8 + 4))(uVar7,local_38);
      fVar6 = 5.0;
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40000000,0x40a00000);
      *(float *)(iVar2 + 0x34) = (float)fVar5;
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3c75c28f,0x3d75c28f);
      *(float *)(iVar2 + 0x30) = (float)fVar5;
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40000000,0x40000000);
      *(float *)(iVar2 + 0x28) = (float)fVar5;
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))((2.0 - fVar6) * 128.0,(2.0 - fVar6) * 512.0)
      ;
      iVar3 = iVar3 + 1;
      *(float *)(iVar2 + 0x18) = (float)((float10)(float)pfStack_30 * fVar5);
      *(float *)(iVar2 + 0x1c) = (float)((float10)unaff_EDI * fVar5);
      *(float *)(iVar2 + 0x20) = (float)((float10)(float)fVar4 * fVar5);
      *(undefined1 *)(iVar2 + 0x24) = 0xff;
      *(undefined1 *)(iVar2 + 0x25) = 0xff;
      *(undefined1 *)(iVar2 + 0x26) = 0xff;
      *(undefined1 *)(iVar2 + 0x27) = 0xff;
    } while (iVar3 < 0x23);
    FUN_101209a0();
  }
  return;
}



void FUN_101b0310(undefined4 *param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  local_18 = param_1[6];
  local_14 = param_1[7];
  local_10 = param_1[8];
  FUN_101b0070(&local_c,&local_18);
  return;
}



// WARNING: Removing unreachable block (ram,0x101b038d)
// WARNING: Removing unreachable block (ram,0x101b0391)
// WARNING: Removing unreachable block (ram,0x101b039e)

void __thiscall FUN_101b0360(int param_1,uint param_2,int *param_3)

{
  *(uint *)(param_1 + 4) = param_2;
  param_2 = param_2 & 0xffffff00;
  (**(code **)(*param_3 + 0x2c))("$USINGPIXELSHADER",&param_2);
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return;
}



void __fastcall FUN_101b03b0(undefined4 *param_1)

{
  if (param_1[1] == 0) {
    *param_1 = *(undefined4 *)(PTR_DAT_104aa844 + 0x18);
    return;
  }
  FUN_10119c30(param_1 + 0xc);
  *param_1 = *(undefined4 *)(PTR_DAT_104aa844 + 0x18);
  return;
}



void __fastcall FUN_101b03e0(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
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



void FUN_101b0430(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"particle/screenspace_fog",param_1,param_2,0);
  return;
}



void FUN_101b0450(void)

{
  if (DAT_1052cebc != (int *)0x0) {
    (**(code **)(*DAT_1052cebc + 0x34))();
    DAT_1052cebc = (int *)0x0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101b0470(void)

{
  if (DAT_1052cebc != (int *)0x0) {
    (**(code **)(*DAT_1052cebc + 0x34))();
    DAT_1052cebc = (int *)0x0;
  }
  _DAT_1052ceb8 = 0;
  if (DAT_10562cc8 != (int *)0x0) {
    DAT_1052cebc = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))
                                    ("particle/screenspace_fog","ClientEffect textures",1,0);
    if (DAT_1052cebc != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x101b04c5. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*DAT_1052cebc + 0x30))();
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101b04d0(void)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puStack_c8;
  undefined4 *puStack_c0;
  
  if (((_DAT_1052ceb8 != 0.0) && (DAT_1052cebc != 0)) && (DAT_10562cc8 != (int *)0x0)) {
    DAT_1052cec0 = 0.3;
    DAT_1052cec4 = 0.3;
    DAT_1052cec8 = 0.3;
    piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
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
    piVar2 = (int *)(**(code **)(*piVar1 + 0xe0))(0,0,0,DAT_1052cebc);
    FUN_1001e2e0();
    fVar6 = 0.0;
    if (DAT_1052cec0 <= 0.0) {
      fVar3 = fVar6;
    }
    else {
      fVar3 = DAT_1052cec0;
      if (1.0 <= DAT_1052cec0) {
        fVar3 = 1.0;
      }
    }
    if (DAT_1052cec4 <= 0.0) {
      fVar4 = fVar6;
    }
    else {
      fVar4 = DAT_1052cec4;
      if (1.0 <= DAT_1052cec4) {
        fVar4 = 1.0;
      }
    }
    if (DAT_1052cec8 <= 0.0) {
      fVar5 = fVar6;
    }
    else {
      fVar5 = DAT_1052cec8;
      if (1.0 <= DAT_1052cec8) {
        fVar5 = 1.0;
      }
    }
    if ((0.0 < _DAT_1052ceb8) && (fVar6 = 1.0, _DAT_1052ceb8 < 1.0)) {
      fVar6 = _DAT_1052ceb8;
    }
    FUN_1001e790(piVar2,7,1);
    *puStack_c8 = 0;
    puStack_c8[1] = 0;
    puStack_c8[2] = _DAT_104b99bc;
    FUN_1006f750(fVar3,fVar4,fVar5,fVar6);
    *puStack_c0 = 0;
    puStack_c0[1] = 0;
    FUN_1001e0e0();
    *puStack_c8 = 0;
    puStack_c8[1] = 0x3f800000;
    puStack_c8[2] = _DAT_104b99bc;
    FUN_1006f750(fVar3,fVar4,fVar5,fVar6);
    *puStack_c0 = 0;
    puStack_c0[1] = 0;
    FUN_1001e0e0();
    *puStack_c8 = 0x3f800000;
    puStack_c8[1] = 0x3f800000;
    puStack_c8[2] = _DAT_104b99bc;
    FUN_1006f750(fVar3,fVar4,fVar5,fVar6);
    *puStack_c0 = 0;
    puStack_c0[1] = 0;
    FUN_1001e0e0();
    *puStack_c8 = 0x3f800000;
    puStack_c8[1] = 0;
    puStack_c8[2] = _DAT_104b99bc;
    FUN_1006f750(fVar3,fVar4,fVar5,fVar6);
    *puStack_c0 = 0;
    puStack_c0[1] = 0;
    FUN_1001e0e0();
    FUN_1001e4d0(0,0);
    (**(code **)(*piVar2 + 0x30))(0xffffffff,0);
    FUN_1001e280();
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  return;
}



undefined4 * __fastcall FUN_101b0870(undefined4 *param_1)

{
  FUN_1004ce50();
  *param_1 = CModelPanelModel::vftable;
  param_1[1] = CModelPanelModel::vftable;
  param_1[2] = CModelPanelModel::vftable;
  param_1[3] = CModelPanelModel::vftable;
  param_1[0x132] = CModelPanelModel::vftable;
  return param_1;
}



void __fastcall FUN_101b08b0(undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)*param_1;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_100012f0(pcVar1);
    *param_1 = 0;
  }
  pcVar1 = (char *)param_1[1];
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_100012f0(pcVar1);
    param_1[1] = 0;
  }
  pcVar1 = (char *)param_1[2];
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_100012f0(pcVar1);
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    FUN_102c8290();
    param_1[3] = 0;
  }
  return;
}



void __thiscall FUN_101b0930(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  
  FUN_102e60f0(param_2);
  iVar1 = FUN_102c7ae0(&DAT_103ac2a8,0x36);
  param_1[0x44] = iVar1;
  iVar1 = FUN_102c7ae0("start_framed",0);
  *(bool *)(param_1 + 0x46) = iVar1 != 0;
  iVar1 = FUN_102c7ae0("allow_offscreen",0);
  *(bool *)(param_1 + 0x51) = iVar1 != 0;
  iVar1 = FUN_10001b40();
  while (iVar1 != 0) {
    _Str1 = (char *)FUN_102c6cb0();
    iVar2 = __stricmp(_Str1,"model");
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x380))(iVar1);
    }
    iVar1 = FUN_10275ad0();
  }
  return;
}



void __thiscall FUN_101b09d0(int param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar1 = (char *)(**(code **)(*param_2 + 4))();
  iVar2 = 0xc;
  bVar4 = true;
  pcVar3 = "game_newmap";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar4 = *pcVar1 == *pcVar3;
    pcVar1 = pcVar1 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    *(undefined1 *)(param_1 + 0x40) = 1;
  }
  return;
}



undefined4 __fastcall FUN_101b0a00(int param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x11c) == 0) {
    return 0;
  }
  cVar2 = FUN_100190e0();
  if ((cVar2 != '\0') && (pcVar1 = *(char **)(*(int *)(param_1 + 0x11c) + 4), pcVar1 != (char *)0x0)
     ) {
    pcVar3 = pcVar1;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (0 < (int)pcVar3 - (int)(pcVar1 + 1)) {
      iVar4 = (**(code **)(*DAT_104f319c + 0x34))(pcVar1,0);
      if (iVar4 != 0) {
        return *(undefined4 *)(*(int *)(param_1 + 0x11c) + 4);
      }
    }
  }
  return **(undefined4 **)(param_1 + 0x11c);
}



void FUN_101b0a70(void)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*DAT_10562cd8 + 0xbc))();
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*DAT_10562cc8 + 0x134))("editor/cubemap",0,1);
    FUN_10283970(uVar2);
    return;
  }
  uVar2 = (**(code **)(*DAT_10562cc8 + 0x134))("editor/cubemap.hdr",0,1);
  FUN_10283970(uVar2);
  return;
}



void __fastcall FUN_101b0ad0(int *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  if ((char)param_1[0x4f] != '\0') {
    FUN_101b0a70();
    (**(code **)(*param_1 + 900))();
    pcVar3 = *(char **)(param_1[0x47] + 0xc);
    pcVar1 = pcVar3 + 1;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (0 < (int)pcVar3 - (int)pcVar1) {
      (**(code **)(*param_1 + 0x388))();
    }
    *(undefined1 *)(param_1 + 0x4f) = 0;
  }
  return;
}



undefined4 __thiscall FUN_101b0b30(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0xc) <= param_2)) {
    return 0;
  }
  return 1;
}



void __thiscall
FUN_101b0b50(undefined4 *param_1,float *param_2,undefined4 *param_3,float *param_4,
            undefined4 param_5,undefined4 param_6)

{
  float *pfVar1;
  
  *param_1 = 3;
  param_1[1] = *param_3;
  pfVar1 = (float *)(param_1 + 7);
  param_1[2] = param_3[1];
  param_1[3] = param_3[2];
  param_1[4] = *param_2;
  param_1[5] = param_2[1];
  param_1[6] = param_2[2];
  *pfVar1 = *param_4;
  param_1[8] = param_4[1];
  param_1[9] = param_4[2];
  *pfVar1 = *pfVar1 - *param_2;
  param_1[8] = (float)param_1[8] - param_2[1];
  param_1[9] = (float)param_1[9] - param_2[2];
  (*(code *)PTR_FUN_104d4dac)();
  param_1[0xb] = 0x40a00000;
  param_1[0xf] = param_5;
  param_1[0x10] = param_6;
  param_1[10] = 0;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_102c1350();
  return;
}



undefined4 __thiscall FUN_101b0c00(undefined4 param_1,byte param_2)

{
  FUN_1004c9f0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101b0c20(int param_1,undefined4 param_2)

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
  
  (**(code **)(*DAT_104f31b8 + 0x1c))(param_2,&local_10c,&local_f4);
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
  iVar2 = *(int *)(param_1 + 0x11c);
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
  FUN_102bc180(&uStack_78,afStack_160 + -1);
  iVar2 = 0;
  do {
    FUN_102bb5a0((int)afStack_6c + iVar2 + -0x6c,afStack_160 + -1,(int)afStack_6c + iVar2);
    iVar2 = iVar2 + 0xc;
  } while (iVar2 < 0x60);
  local_10c = -local_f4;
  fStack_108 = -fStack_f0;
  fStack_104 = -fStack_ec;
  FUN_102bb5a0(&local_10c,afStack_160 + -1,&fStack_124);
  FUN_102d0100(&iStack_dc,&iStack_e8);
  fStack_e0 = (float)iStack_dc;
  fStack_e4 = (float)iStack_e8;
  fVar3 = (float10)*(int *)(param_1 + 0x110) * (float10)0.5;
  fVar4 = (float10)fptan((float10)0.017453292 * fVar3);
  fVar10 = (float)fVar4;
  fVar3 = (float10)FUN_102be3a0((float)fVar3,fStack_e0 / fStack_e4);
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
  iVar2 = *(int *)(param_1 + 0x11c);
  fVar4 = fVar4 * (float10)1.1;
  fVar6 = (float10)*(float *)(iVar2 + 0x30) + (float10)fStack_124;
  fStack_124 = (float)fVar6;
  fStack_120 = *(float *)(iVar2 + 0x34) + fStack_120;
  fStack_11c = *(float *)(iVar2 + 0x38) + fStack_11c;
  *(float *)(iVar2 + 0x1c) = (float)(fVar4 - fVar6);
  *(float *)(*(int *)(param_1 + 0x11c) + 0x20) = -fStack_120;
  *(float *)(*(int *)(param_1 + 0x11c) + 0x24) = -fStack_11c;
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
  *(float *)(*(int *)(param_1 + 0x11c) + 0x28) = (float)-(fVar8 * fVar9 - (fVar5 + fVar3) * fVar9);
  *(float *)(*(int *)(param_1 + 0x11c) + 0x2c) = (float)-(fVar7 * fVar9 - (fVar6 + fVar4) * fVar9);
  return;
}



undefined4 __fastcall FUN_101b1450(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



undefined4 * __thiscall FUN_101b1480(undefined4 *param_1,int *param_2)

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



void __thiscall FUN_101b14b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
    if (iVar1 != 0) {
      FUN_10030c10();
    }
  }
  piVar2 = *(int **)(param_1 + 0x7c8);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    piVar2 = (int *)0x0;
  }
  FUN_10031be0(piVar2,param_2,param_3);
  return;
}



void __fastcall FUN_101b1500(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = *(uint *)(param_1 + 0x138);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = *(uint *)(param_1 + 0x138);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      (**(code **)(*piVar2 + 0x274))();
      uVar1 = *(uint *)(param_1 + 0x138);
      if ((uVar1 != 0xffffffff) &&
         (*(uint *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 8) == uVar1 >> 0xc)) {
        FUN_10044840();
        *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
        return;
      }
      FUN_10044840();
      *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
    }
  }
  return;
}



void __fastcall FUN_101b15c0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (param_1[0x47] != 0) {
    (**(code **)(*param_1 + 0x364))();
    iVar2 = FUN_10040bd0(0x518);
    if ((iVar2 != 0) && (piVar3 = (int *)FUN_10089ac0(), piVar3 != (int *)0x0)) {
      cVar1 = (**(code **)(*piVar3 + 0x154))(&DAT_10372001,5);
      if (cVar1 == '\0') {
        FUN_10044840();
        return;
      }
      piVar4 = (int *)(**(code **)(*piVar3 + 8))();
      param_1[0x4e] = *piVar4;
      iVar2 = *piVar3;
      uVar5 = FUN_101b1450(1);
      (**(code **)(iVar2 + 0x278))(*(undefined4 *)(param_1[0x47] + 0xc),uVar5);
    }
  }
  return;
}



int __thiscall FUN_101b1650(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x11c);
  iVar2 = 0;
  if (0 < *(int *)(iVar1 + 0x4c)) {
    do {
      iVar1 = __stricmp((char *)**(undefined4 **)(*(int *)(iVar1 + 0x40) + iVar2 * 4),param_2);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x11c);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0x4c));
  }
  return -1;
}



undefined1 __thiscall FUN_101b16a0(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_1;
  
  piVar3 = DAT_105831c8;
  uVar2 = 0;
  local_1 = 0;
  (**(code **)(*DAT_105831c8 + 100))();
  if (*(int *)(param_1 + 0x11c) != 0) {
    iVar4 = FUN_101b1650(param_2);
    if (iVar4 != -1) {
      param_2 = *(undefined4 *)
                 (*(int *)(*(int *)(*(int *)(param_1 + 0x11c) + 0x40) + iVar4 * 4) + 4);
    }
    uVar1 = *(uint *)(param_1 + 0x120);
    local_1 = uVar2;
    if ((((uVar1 != 0xffffffff) &&
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
        (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) &&
       (iVar4 = FUN_10034910(param_2), iVar4 != -1)) {
      FUN_101b1450();
      FUN_10034430(iVar4);
      FUN_10034650();
      uVar5 = 0;
      FUN_101b1450(0);
      FUN_1002fed0(uVar5);
      local_1 = 1;
    }
  }
  (**(code **)(*piVar3 + 0x68))();
  return local_1;
}



void __thiscall FUN_101b17a0(int *param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  
  FUN_101b0ad0();
  if (param_2 != 0) {
    uVar1 = FUN_102c87e0("animation",&DAT_10372001);
    pcVar2 = (char *)FUN_102c87e0("activity",&DAT_10372001);
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
      (**(code **)(*param_1 + 0x374))(uVar1);
    }
    else {
      iVar3 = FUN_101b1450();
      if (iVar3 != 0) {
        iVar3 = FUN_101b1650(pcVar2);
        if (iVar3 != -1) {
          pcVar2 = *(char **)(*(int *)(*(int *)(param_1[0x47] + 0x40) + iVar3 * 4) + 8);
        }
        uVar1 = FUN_10003620(pcVar2);
        FUN_101b1450(uVar1);
        iVar3 = FUN_100348c0(uVar1);
        if (iVar3 != -1) {
          FUN_101b1450(iVar3);
          FUN_1000cef0(iVar3);
          uVar1 = 0;
          FUN_101b1450(0);
          FUN_1002fed0(uVar1);
          return;
        }
      }
    }
  }
  return;
}



void __fastcall FUN_101b1870(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x114) = 0;
  uVar1 = *(uint *)(param_1 + 0x120);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    iVar3 = *DAT_104f31b8;
    uVar2 = FUN_100408f0();
    iVar3 = (**(code **)(iVar3 + 4))(uVar2);
    if ((iVar3 != 0) && (*(char *)(param_1 + 0x118) != '\0')) {
      FUN_101b0c20(iVar3);
    }
  }
  return;
}



void __fastcall FUN_101b1910(int param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  float unaff_EDI;
  undefined4 uStack_18;
  float fStack_14;
  undefined1 auStack_10 [16];
  
  if ((((*(float *)(param_1 + 0x114) != 0.0) &&
       (uVar2 = *(uint *)(param_1 + 0x120), uVar2 != 0xffffffff)) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
    iVar4 = *DAT_104f31b8;
    fVar3 = (float)FUN_100408f0();
    iVar4 = (**(code **)(iVar4 + 4))();
    if (iVar4 != 0) {
      (**(code **)(*DAT_104f31b8 + 0x1c))(iVar4,auStack_10,auStack_10 + -0xc);
      iVar4 = *(int *)(param_1 + 0x11c);
      fVar1 = *(float *)(iVar4 + 0x38);
      *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(param_1 + 0x114);
      *(float *)(*(int *)(param_1 + 0x11c) + 0x20) =
           -((fVar3 - uStack_18) * 0.5 + uStack_18 + *(float *)(iVar4 + 0x34));
      *(float *)(*(int *)(param_1 + 0x11c) + 0x24) =
           -(fVar1 + fStack_14 + (unaff_EDI - fStack_14) * 0.5);
    }
  }
  return;
}



void __fastcall FUN_101b1a20(int param_1)

{
  void *_Dst;
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x120);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    FUN_10044840();
    *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x130)) {
    do {
      uVar1 = *(uint *)(*(int *)(param_1 + 0x124) + iVar3 * 4);
      if (((uVar1 != 0xffffffff) &&
          (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
         (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
        FUN_10044840();
      }
      iVar2 = (*(int *)(param_1 + 0x130) - iVar3) + -1;
      if (0 < iVar2) {
        _Dst = (void *)(*(int *)(param_1 + 0x124) + iVar3 * 4);
        _memmove(_Dst,(void *)((int)_Dst + 4),iVar2 * 4);
      }
      *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + -1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x130));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101b1b60(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  undefined *puVar11;
  int *piVar12;
  int *unaff_EBP;
  float10 fVar13;
  undefined1 auStack_1ea [2];
  int iStack_1e8;
  int iStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int *local_1b8;
  int iStack_1b4;
  int iStack_1b0;
  undefined4 auStack_1ac [3];
  undefined1 auStack_1a0 [12];
  undefined1 auStack_194 [28];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  float fStack_154;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_dc [60];
  undefined1 auStack_a0 [36];
  undefined1 auStack_7c [124];
  
  FUN_10245e20();
  iVar4 = FUN_100579a0();
  piVar12 = DAT_105831c8;
  if (iVar4 == 0) {
    return;
  }
  if (param_1[0x47] == 0) {
    return;
  }
  local_1b8 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  (**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_10098800();
  FUN_101b0ad0();
  uVar2 = param_1[0x48];
  if (((uVar2 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) == 0)) {
    FUN_10098870();
    (**(code **)(*piVar12 + 0x68))();
    return;
  }
  FUN_102d0180(&iStack_1e8,&iStack_1e4);
  if (((char)param_1[0x51] == '\0') && (iStack_1e8 < 0)) {
    iStack_1e8 = 0;
  }
  fStack_1d0 = 0.0;
  uVar5 = (**(code **)(*DAT_104f319c + 0x1f0))(&iStack_1b0,&iStack_1b4);
  FUN_1015f050(uVar5);
  iStack_1e8 = iStack_1e8 + iStack_1b0;
  iStack_1e4 = iStack_1e4 + iStack_1b4;
  fStack_1d4 = ((float)iStack_1c0 / (float)iStack_1bc) * 0.75;
  pcVar6 = (char *)(**(code **)(*param_1 + 0x38c))();
  pcVar6 = _strstr(pcVar6,"models/player/");
  if (pcVar6 != (char *)0x0) {
    if (1.05 < fStack_1d4) {
      fStack_1e0 = -60.0;
      goto LAB_101b1cef;
    }
    if (fStack_1d4 < 0.95) {
      fStack_1e0 = 15.0;
      goto LAB_101b1cef;
    }
  }
  fStack_1e0 = fStack_1d0;
LAB_101b1cef:
  iVar4 = param_1[0x47];
  fStack_1e0 = fStack_1e0 + *(float *)(iVar4 + 0x1c);
  uStack_1dc = *(undefined4 *)(iVar4 + 0x20);
  uStack_1d8 = *(undefined4 *)(iVar4 + 0x24);
  FUN_101b1450();
  FUN_100440f0();
  iVar4 = param_1[0x47];
  uStack_1dc = *(undefined4 *)(iVar4 + 0x14);
  uStack_1d8 = *(undefined4 *)(iVar4 + 0x18);
  fStack_1e0 = *(float *)(iVar4 + 0x10);
  FUN_101b1450();
  FUN_100441f0();
  iVar4 = FUN_101b1450();
  if (*(int *)(iVar4 + 0x738) != -1) {
    piVar7 = (int *)FUN_101b1450();
    (**(code **)(*piVar7 + 0x2cc))();
  }
  FUN_100aa840();
  uStack_178 = FUN_10323720();
  uStack_174 = FUN_10323720();
  uStack_170 = auStack_1ac[0];
  uStack_16c = uStack_1c4;
  uStack_168 = 0;
  fVar13 = (float10)FUN_10164850();
  fStack_154 = (float)fVar13;
  piStack_14c = DAT_1056cff0;
  uStack_148 = DAT_1056cff4;
  uStack_144 = DAT_1056cff8;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0x40e00000;
  uStack_130 = 0x447a0000;
  piVar7 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))();
  }
  cVar3 = (**(code **)(*DAT_10562cd8 + 0xbc))();
  if (cVar3 == '\0') {
    pcVar10 = *(code **)(*piVar7 + 0x14);
  }
  else {
    pcVar10 = *(code **)(*piVar7 + 0x14);
  }
  (*pcVar10)();
  (**(code **)(*piVar7 + 0x270))(DAT_1056cff0,DAT_1056cff4);
  if ((_DAT_1052cf40 & 1) == 0) {
    _DAT_1052cf40 = _DAT_1052cf40 | 1;
    _DAT_1052cef8 = 0x3ecccccd;
    _DAT_1052cefc = 0x3ecccccd;
    _DAT_1052cf00 = 0x3ecccccd;
    _DAT_1052cf04 = 0x3ecccccd;
    _DAT_1052cf08 = 0x3ecccccd;
    _DAT_1052cf0c = 0x3ecccccd;
    _DAT_1052cf10 = 0x3ecccccd;
    _DAT_1052cf14 = 0x3ecccccd;
    _DAT_1052cf18 = 0x3ecccccd;
    _DAT_1052cf1c = 0x3ecccccd;
    _DAT_1052cf20 = 0x3ecccccd;
    _DAT_1052cf24 = 0x3ecccccd;
    _DAT_1052cf28 = 0x3ecccccd;
    _DAT_1052cf2c = 0x3ecccccd;
    _DAT_1052cf30 = 0x3ecccccd;
    _DAT_1052cf34 = 0x3ecccccd;
    _DAT_1052cf38 = 0x3ecccccd;
    _DAT_1052cf3c = 0x3ecccccd;
  }
  (**(code **)(*DAT_10583198 + 0x40))(&DAT_1052cef8);
  (**(code **)(*DAT_10583198 + 0x48))(0,0);
  if (*(char *)(param_1[0x47] + 0x3c) != '\0') {
    iVar4 = FUN_101b1450();
    (**(code **)(*(int *)(iVar4 + 4) + 0x54))(auStack_1ac,auStack_1a0);
    piVar8 = (int *)FUN_101b1450();
    (**(code **)(*piVar8 + 0x28))();
    unaff_EBP = DAT_1056cff0;
    iStack_1c0 = 0x3f800000;
    iStack_1bc = 0x3f800000;
    local_1b8 = (int *)0x3f800000;
    FUN_101b0b50(auStack_1ea + -10,&iStack_1c0,auStack_1ea + -0x1a,0x3d0f5c29,0x3f5f7cee);
    (**(code **)(*DAT_10583198 + 0x48))(1,auStack_dc);
  }
  (**(code **)(*DAT_104f31a8 + 0x98))(auStack_194,0,0,auStack_7c);
  (**(code **)(*DAT_104f31a0 + 0x58))(1);
  uStack_1d8 = 0x3f800000;
  fStack_1d4 = 1.0;
  fStack_1d0 = 1.0;
  (**(code **)(*DAT_104f31a8 + 0x18))(&uStack_1d8);
  (**(code **)(*DAT_104f31a8 + 0x10))(0x3f800000);
  iVar4 = FUN_101b1450();
  (**(code **)(*(int *)(iVar4 + 4) + 0x2c))(1);
  iVar4 = 0;
  if (0 < param_1[0x4c]) {
    puVar11 = PTR_DAT_104aad70;
    do {
      puVar1 = (uint *)(param_1[0x49] + iVar4 * 4);
      uVar2 = *puVar1;
      if (((uVar2 != 0xffffffff) &&
          (*(uint *)((int)(puVar11 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
         (*(int *)(puVar11 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
        uVar2 = *puVar1;
        if ((uVar2 == 0xffffffff) ||
           (*(uint *)((int)(puVar11 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
          iVar9 = 0;
        }
        else {
          iVar9 = *(int *)(puVar11 + (uVar2 & 0xfff) * 0x10 + 4);
        }
        (**(code **)(*(int *)(iVar9 + 4) + 0x2c))(1);
        puVar11 = PTR_DAT_104aad70;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[0x4c]);
    piVar12 = unaff_EBP;
  }
  (**(code **)(*DAT_104f31a0 + 0x58))(0);
  (**(code **)(*DAT_104f31a8 + 0xa0))(auStack_a0);
  (**(code **)(*piVar7 + 0x14))(0);
  (**(code **)(*piVar7 + 0xc))();
  (**(code **)(*piVar7 + 4))();
  FUN_10098870();
  (**(code **)(*piVar12 + 0x68))();
  return;
}



void __fastcall FUN_101b21c0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[3]) {
    do {
      iVar1 = *(int *)(*param_1 + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_101b08b0();
        FUN_100012f0(iVar1);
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



void __fastcall FUN_101b2240(int *param_1)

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
          FUN_100012f0(pcVar2);
          *puVar1 = 0;
        }
        FUN_100012f0(puVar1);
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



void __fastcall FUN_101b22d0(undefined4 *param_1)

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



void __fastcall FUN_101b2320(undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)*param_1;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_100012f0(pcVar1);
    *param_1 = 0;
  }
  pcVar1 = (char *)param_1[1];
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_100012f0(pcVar1);
    param_1[1] = 0;
  }
  pcVar1 = (char *)param_1[3];
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_100012f0(pcVar1);
    param_1[3] = 0;
  }
  FUN_101b21c0();
  FUN_101b2240();
  FUN_101499e0();
  FUN_101499e0();
  return;
}



void FUN_101b23a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("CModelPanel");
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



undefined4 * __thiscall FUN_101b2420(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102e69c0(param_2,param_3);
  puVar1 = param_1 + 0x3f;
  *puVar1 = CGameEventListener::vftable;
  *(undefined1 *)(param_1 + 0x41) = 0;
  param_1[0x40] = 0x2a;
  *param_1 = CModelPanel::vftable;
  *puVar1 = CModelPanel::vftable;
  if (DAT_1052cef0 == '\0') {
    DAT_1052cef0 = '\x01';
    iVar2 = FUN_102dc8c0("CModelPanel");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_101b0920;
    uVar3 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_1052cef1 == '\0') {
    DAT_1052cef1 = '\x01';
    iVar2 = FUN_102e28e0("CModelPanel");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_101b0920;
    uVar3 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_1052cef2 == '\0') {
    DAT_1052cef2 = '\x01';
    iVar2 = FUN_102dc900("CModelPanel");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_101b0920;
    uVar3 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_1052cf44 == '\0') {
    DAT_1052cf44 = '\x01';
    FUN_101b23a0("AddAnimation",&LAB_102ee2f0,0,0,0,1,6,0,0,0);
  }
  if (DAT_1052cf45 == '\0') {
    DAT_1052cf45 = '\x01';
    FUN_101b23a0("SetAnimation",&LAB_101b0bf0,0,0,0,1,6,0,0,0);
  }
  param_1[0x48] = 0xffffffff;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0xffffffff;
  FUN_10135e60();
  FUN_10135e60();
  param_1[0x44] = 0x36;
  param_1[0x48] = 0xffffffff;
  param_1[0x47] = 0;
  param_1[0x4e] = 0xffffffff;
  param_1[0x50] = 0;
  *(undefined1 *)(param_1 + 0x4f) = 1;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined1 *)(param_1 + 0x51) = 0;
  *(undefined1 *)(param_1 + 0x41) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(puVar1,"game_newmap",0);
  return param_1;
}



void FUN_101b2610(void)

{
  FUN_101b2ee0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b2620(void)

{
  if ((_DAT_1052cf4c & 1) == 0) {
    _DAT_1052cf4c = _DAT_1052cf4c | 1;
    DAT_1052cf48 = FUN_102dc8c0("CModelPanel");
    return DAT_1052cf48;
  }
  return DAT_1052cf48;
}



void FUN_101b2650(void)

{
  FUN_102e28e0("CModelPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b2660(void)

{
  if ((_DAT_1052cf54 & 1) == 0) {
    _DAT_1052cf54 = _DAT_1052cf54 | 1;
    DAT_1052cf50 = FUN_102dc900("CModelPanel");
    return DAT_1052cf50;
  }
  return DAT_1052cf50;
}



void __fastcall FUN_101b2690(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1[0x47];
  puVar1 = param_1 + 0x3f;
  *param_1 = CModelPanel::vftable;
  *puVar1 = CModelPanel::vftable;
  if (iVar2 != 0) {
    FUN_101b2320();
    FUN_100012f0(iVar2);
    param_1[0x47] = 0;
  }
  FUN_101b1500();
  FUN_101b1a20();
  FUN_102838e0();
  FUN_102838e0();
  FUN_101499e0();
  *puVar1 = CGameEventListener::vftable;
  param_1[0x40] = 0xd;
  if (*(char *)(param_1 + 0x41) != '\0') {
    (**(code **)(*DAT_104f31e8 + 0x14))(puVar1);
    *(undefined1 *)(param_1 + 0x41) = 0;
  }
  *puVar1 = IGameEventListener2::vftable;
  FUN_102e66c0();
  return;
}



void __thiscall FUN_101b2730(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  
  iVar1 = param_1[0x47];
  if (iVar1 != 0) {
    FUN_101b2320();
    FUN_100012f0(iVar1);
    param_1[0x47] = 0;
  }
  iVar1 = FUN_10001310(0x68);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_101b22d0();
  }
  uVar3 = param_2;
  param_1[0x47] = iVar1;
  if (iVar1 != 0) {
    uVar2 = FUN_1015ad80(param_2,"modelname",0);
    *(undefined4 *)param_1[0x47] = uVar2;
    uVar2 = FUN_1015ad80(uVar3,"modelname_hwm",0);
    *(undefined4 *)(param_1[0x47] + 4) = uVar2;
    uVar2 = FUN_102c7ae0(&DAT_103b848c,0xffffffff);
    *(undefined4 *)(param_1[0x47] + 8) = uVar2;
    iVar1 = param_1[0x47];
    fVar7 = (float10)FUN_102c7c20("angles_x",0);
    param_2 = (undefined4 *)(float)fVar7;
    fVar7 = (float10)FUN_102c7c20("angles_y",0);
    fVar8 = (float10)FUN_102c7c20("angles_z",0);
    *(undefined4 **)(iVar1 + 0x10) = param_2;
    *(float *)(iVar1 + 0x14) = (float)fVar7;
    *(float *)(iVar1 + 0x18) = (float)fVar8;
    iVar1 = param_1[0x47];
    fVar7 = (float10)FUN_102c7c20("origin_x",0x42dc0000);
    param_2 = (undefined4 *)(float)fVar7;
    fVar7 = (float10)FUN_102c7c20("origin_y",0x40a00000);
    fVar8 = (float10)FUN_102c7c20("origin_z",0x40a00000);
    *(undefined4 **)(iVar1 + 0x1c) = param_2;
    *(float *)(iVar1 + 0x20) = (float)fVar7;
    *(float *)(iVar1 + 0x24) = (float)fVar8;
    iVar1 = param_1[0x47];
    fVar7 = (float10)FUN_102c7c20("frame_origin_x",0x42dc0000);
    param_2 = (undefined4 *)(float)fVar7;
    fVar7 = (float10)FUN_102c7c20("frame_origin_y",0x40a00000);
    fVar8 = (float10)FUN_102c7c20("frame_origin_z",0x40a00000);
    *(undefined4 **)(iVar1 + 0x30) = param_2;
    *(float *)(iVar1 + 0x34) = (float)fVar7;
    *(float *)(iVar1 + 0x38) = (float)fVar8;
    uVar3 = FUN_1015ad80(uVar3,&DAT_103d1d68,0);
    *(undefined4 *)(param_1[0x47] + 0xc) = uVar3;
    iVar1 = FUN_102c7ae0("spotlight",0);
    *(bool *)(param_1[0x47] + 0x3c) = iVar1 == 1;
    iVar1 = param_1[0x47];
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    iVar1 = FUN_10001b40();
    while (iVar1 != 0) {
      pcVar4 = (char *)FUN_102c6cb0();
      iVar5 = __stricmp(pcVar4,"animation");
      if (iVar5 == 0) {
        (**(code **)(*param_1 + 0x378))(iVar1);
      }
      else {
        pcVar4 = (char *)FUN_102c6cb0();
        iVar5 = __stricmp(pcVar4,"attached_model");
        if ((iVar5 == 0) && (puVar6 = (undefined4 *)FUN_10001310(8), puVar6 != (undefined4 *)0x0)) {
          *puVar6 = 0;
          puVar6[1] = 0;
          param_2 = puVar6;
          uVar3 = FUN_1015ad80(iVar1,"modelname",0);
          *puVar6 = uVar3;
          uVar3 = FUN_102c7ae0(&DAT_103b848c,0xffffffff);
          puVar6[1] = uVar3;
          FUN_100608e0(*(undefined4 *)(param_1[0x47] + 0x60),&param_2);
        }
      }
      iVar1 = FUN_10275ad0();
    }
    *(undefined1 *)(param_1 + 0x4f) = 1;
  }
  return;
}



void __thiscall FUN_101b2a00(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  char *_Str1;
  undefined4 *puVar4;
  int iVar5;
  
  iVar3 = (int)param_2;
  if ((param_2 != (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)FUN_10001310(0x14), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined1 *)(puVar1 + 4) = 0;
    param_2 = puVar1;
    uVar2 = FUN_1015ad80(iVar3,&DAT_103862b0,0);
    *puVar1 = uVar2;
    uVar2 = FUN_1015ad80(iVar3,"sequence",0);
    puVar1[1] = uVar2;
    uVar2 = FUN_1015ad80(iVar3,"activity",0);
    puVar1[2] = uVar2;
    iVar3 = FUN_102c7ae0("default",0);
    *(bool *)(puVar1 + 4) = iVar3 == 1;
    iVar3 = FUN_10001b40();
    while (iVar3 != 0) {
      _Str1 = (char *)FUN_102c6cb0();
      iVar3 = __stricmp(_Str1,"pose_parameters");
      if (iVar3 == 0) {
        uVar2 = FUN_102c8050();
        puVar1[3] = uVar2;
      }
      iVar3 = FUN_10275ad0();
    }
    FUN_100608e0(*(undefined4 *)(*(int *)(param_1 + 0x11c) + 0x4c),&param_2);
    if (*(char *)(puVar1 + 4) != '\0') {
      iVar3 = *(int *)(*(int *)(param_1 + 0x11c) + 0x4c);
      iVar5 = 0;
      if (0 < iVar3) {
        puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x11c) + 0x40);
        do {
          if ((undefined4 *)*puVar4 == puVar1) goto LAB_101b2b01;
          iVar5 = iVar5 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar5 < iVar3);
      }
      iVar5 = -1;
LAB_101b2b01:
      *(int *)(param_1 + 0x140) = iVar5;
    }
  }
  return;
}



void __thiscall FUN_101b2b10(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  pcVar6 = param_2;
  if (((*(int *)(param_1 + 0x11c) != 0) && (param_2 != (char *)0x0)) && (*param_2 != '\0')) {
    pcVar1 = param_2 + 1;
    pcVar3 = param_2;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    uVar4 = FUN_10001310(pcVar3 + (1 - (int)pcVar1));
    FUN_102c53f0(uVar4,pcVar6,pcVar3 + (1 - (int)pcVar1));
    **(undefined4 **)(param_1 + 0x11c) = uVar4;
    if (*(int *)(param_1 + 0x11c) != 0) {
      FUN_101b2240();
    }
    pcVar6 = param_3;
    if ((param_3 != (char *)0x0) &&
       (puVar5 = (undefined4 *)FUN_10001310(8), puVar5 != (undefined4 *)0x0)) {
      *puVar5 = 0;
      puVar5[1] = 0;
      pcVar1 = pcVar6 + 1;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      param_2 = (char *)puVar5;
      uVar4 = FUN_10001310(pcVar6 + (1 - (int)pcVar1));
      FUN_102c53f0(uVar4,param_3,pcVar6 + (1 - (int)pcVar1));
      *puVar5 = uVar4;
      puVar5[1] = 0;
      FUN_100608e0(*(undefined4 *)(*(int *)(param_1 + 0x11c) + 0x60),&param_2);
    }
    *(undefined1 *)(param_1 + 0x13c) = 1;
  }
  return;
}



void __fastcall FUN_101b2c10(int *param_1)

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
  
  piVar8 = DAT_105831c8;
  if (param_1[0x47] == 0) {
    return;
  }
  (**(code **)(*DAT_105831c8 + 100))();
  (**(code **)(*param_1 + 0x368))();
  pcVar3 = (char *)(**(code **)(*param_1 + 0x38c))();
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
                    // WARNING: Could not recover jumptable at 0x101b2eb0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar8 + 0x68))();
    return;
  }
  iVar4 = FUN_10040bd0(0xb90);
  if ((iVar4 == 0) || (piVar5 = (int *)FUN_101b0870(), piVar5 == (int *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x101b2c92. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar8 + 0x68))();
    return;
  }
  cVar2 = (**(code **)(*piVar5 + 0x154))(pcVar3,0);
  if (cVar2 == '\0') {
    FUN_10044840();
                    // WARNING: Could not recover jumptable at 0x101b2cbc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar8 + 0x68))();
    return;
  }
  FUN_1004aa80(piVar5);
  FUN_10041550();
  FUN_100150a0(0x20);
  if (-1 < *(int *)(param_1[0x47] + 8)) {
    piVar5[0x134] = *(int *)(param_1[0x47] + 8);
  }
  iVar4 = param_1[0x47];
  if (*(int *)(iVar4 + 0x4c) < 1) goto LAB_101b2dc3;
  iVar7 = param_1[0x50];
  cVar2 = FUN_101b0b30(iVar7);
  if (cVar2 != '\0') {
    iVar4 = *(int *)(*(int *)(iVar4 + 0x40) + iVar7 * 4);
    pcVar3 = *(char **)(iVar4 + 8);
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      pcVar3 = *(char **)(iVar4 + 4);
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) goto LAB_101b2dbf;
      iVar7 = FUN_10034910(pcVar3);
    }
    else {
      uVar6 = FUN_10003620(pcVar3);
      iVar7 = FUN_100348c0(uVar6);
    }
    if (iVar7 != -1) {
      FUN_1000cef0(iVar7);
      FUN_1002fed0(0);
      if (*(int *)(iVar4 + 0xc) != 0) {
        iVar4 = FUN_10001b40();
        while (iVar4 != 0) {
          uVar6 = FUN_102c6cb0();
          fVar9 = (float10)FUN_102c7c20(0,0);
          FUN_101b14b0(uVar6,(float)fVar9);
          iVar4 = FUN_10275ad0();
        }
      }
      piVar5[0x18] = *(int *)(PTR_DAT_104aa844 + 0xc);
    }
  }
LAB_101b2dbf:
  piVar8 = unaff_EBX;
LAB_101b2dc3:
  iVar4 = param_1[0x47];
  iVar7 = 0;
  if (0 < *(int *)(iVar4 + 0x60)) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(iVar4 + 0x54) + iVar7 * 4);
      iVar4 = FUN_10040bd0(0x7d8);
      if ((iVar4 != 0) && (piVar8 = (int *)FUN_10039c20(), piVar8 != (int *)0x0)) {
        cVar2 = (**(code **)(*piVar8 + 0x154))(*puVar1,0);
        if (cVar2 == '\0') {
          FUN_10044840();
        }
        else {
          FUN_10041550();
          FUN_100150a0(0x20);
          uVar10 = 1;
          uVar6 = FUN_101b1450(1);
          FUN_10016b90(uVar6,uVar10);
          iVar4 = puVar1[1];
          if (-1 < iVar4) {
            piVar8[0x134] = iVar4;
          }
          piVar8[0x18] = *(int *)(PTR_DAT_104aa844 + 0xc);
          FUN_101b1480(piVar8);
          FUN_100608e0(param_1[0x4c],auStack_6 + -6);
        }
      }
      iVar4 = param_1[0x47];
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(iVar4 + 0x60));
    piVar8 = unaff_EBX;
  }
  FUN_101b1870();
                    // WARNING: Could not recover jumptable at 0x101b2ea1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar8 + 0x68))();
  return;
}



undefined4 __thiscall FUN_101b2ee0(undefined4 param_1,byte param_2)

{
  FUN_101b2690();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_101b2f10(undefined4 *param_1,undefined4 param_2)

{
  FUN_102ea5c0(param_2,"ViewPortBackGround",1);
  *param_1 = CBaseViewport::CBackGroundPanel::vftable;
  FUN_102d06f0("ClientScheme");
  FUN_102e98a0(0);
  FUN_102e8770(0);
  FUN_102e8790(0);
  FUN_102d4940(1);
  return param_1;
}



void FUN_101b2f70(void)

{
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_1015f010(&local_4,&local_8);
  FUN_102d0130(0,0,local_4,local_8);
  FUN_102e8230();
  return;
}



undefined4 FUN_101b2fb0(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return *(undefined4 *)(&DAT_1052cf58 + iVar1 * 4);
}



undefined4 __fastcall FUN_101b2fd0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *_Str1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_4;
  
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 != 0) {
    FUN_102c7020("scripts/hudanimations_manifest.txt");
  }
  if (DAT_10562cc4 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DAT_10562cc4 + 4;
  }
  cVar1 = FUN_102c7070(iVar2,"scripts/hudanimations_manifest.txt",&DAT_10389ac0);
  if (cVar1 == '\0') {
    FUN_102c8290();
    return 0;
  }
  local_4 = 1;
  iVar2 = FUN_10001b40();
  while (iVar2 != 0) {
    _Str1 = (char *)FUN_102c6cb0();
    iVar2 = __stricmp(_Str1,"file");
    if (iVar2 == 0) {
      uVar3 = FUN_102c87e0(0,&DAT_10372001);
      uVar4 = (**(code **)*param_1)(uVar3,local_4);
      FUN_102e2c10(uVar4,uVar3,local_4);
      local_4 = 0;
    }
    iVar2 = FUN_10275ad0();
  }
  FUN_102c8290();
  return 1;
}



void __thiscall FUN_101b30b0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102d3580(param_2,param_3);
  (**(code **)(*param_1 + 0x378))(0);
  (**(code **)(*param_1 + 0x368))();
  iVar2 = FUN_10001310(400);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_101b2f10(0);
  }
  param_1[0x45] = iVar2;
  FUN_102d04a0(0xffffffec);
  (**(code **)(*(int *)param_1[0x45] + 0x7c))(0);
  (**(code **)(*param_1 + 0x370))();
  iVar2 = *DAT_105831ac;
  uVar3 = (*(code *)**(undefined4 **)param_1[0x45])();
  (**(code **)(iVar2 + 0x54))(uVar3);
  (**(code **)(param_1[0x3f] + 8))(&DAT_103d228c,0);
  cVar1 = (**(code **)(*DAT_104f319c + 0x154))();
  if (cVar1 != '\0') {
    (**(code **)(param_1[0x3f] + 8))(&DAT_103ac2e8,1);
  }
  return;
}



void __fastcall FUN_101b3190(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("scores","PANEL_SCOREBOARD");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))(&DAT_1038e850,"PANEL_INFO");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))(&DAT_103ac2e8,"PANEL_SPECGUI");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x364))("nav_progress","PANEL_NAV_PROGRESS");
  (**(code **)(iVar1 + 0x36c))(uVar2);
  return;
}



int __thiscall FUN_101b3220(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = 0;
  iVar1 = 7;
  bVar5 = true;
  pcVar3 = "scores";
  pcVar4 = param_2;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    iVar2 = FUN_10001310(0x220);
    if (iVar2 != 0) {
      if (param_1 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = param_1 + 0xfc;
      }
      iVar2 = FUN_101b6230(iVar2);
      if (iVar2 != 0) {
        iVar2 = iVar2 + 0xfc;
        goto LAB_101b339f;
      }
    }
  }
  else {
    iVar1 = 5;
    bVar5 = true;
    pcVar3 = "info";
    pcVar4 = param_2;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      iVar2 = FUN_10001310(0xbb0);
      if (iVar2 != 0) {
        if (param_1 == 0) {
          iVar2 = FUN_101b9f00(0);
        }
        else {
          iVar2 = FUN_101b9f00(param_1 + 0xfc);
        }
LAB_101b3391:
        if (iVar2 != 0) {
          iVar2 = iVar2 + 400;
          goto LAB_101b339f;
        }
      }
    }
    else {
      iVar1 = 9;
      bVar5 = true;
      pcVar3 = "specmenu";
      pcVar4 = param_2;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        iVar2 = FUN_10001310(0x1c0);
        if (iVar2 != 0) {
          if (param_1 == 0) {
            iVar2 = FUN_101b9260(0);
          }
          else {
            iVar2 = FUN_101b9260(param_1 + 0xfc);
          }
          goto LAB_101b3391;
        }
      }
      else {
        iVar1 = 8;
        bVar5 = true;
        pcVar3 = "specgui";
        pcVar4 = param_2;
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          iVar2 = FUN_10001310(0x11c);
          if (iVar2 != 0) {
            if (param_1 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = param_1 + 0xfc;
            }
            iVar2 = FUN_101b8a50(iVar2);
            if (iVar2 != 0) {
              iVar2 = iVar2 + 0xfc;
              goto LAB_101b339f;
            }
          }
        }
        else {
          iVar1 = FUN_10001400("nav_progress",param_2);
          if (iVar1 != 0) goto LAB_101b339f;
          iVar2 = FUN_10001310(0x1b8);
          if (iVar2 != 0) {
            if (param_1 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = param_1 + 0xfc;
            }
            iVar2 = FUN_101b7950(iVar2);
            goto LAB_101b3391;
          }
        }
      }
    }
  }
  iVar2 = 0;
LAB_101b339f:
  iVar1 = 0x17;
  bVar5 = true;
  pcVar3 = "commentary_modelviewer";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pcVar3 == *param_2;
    pcVar3 = pcVar3 + 1;
    param_2 = param_2 + 1;
  } while (bVar5);
  if (!bVar5) {
    return iVar2;
  }
  iVar2 = FUN_10001310(0x1c4);
  if (iVar2 != 0) {
    if (param_1 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = param_1 + 0xfc;
    }
    iVar2 = FUN_100bc090(param_1);
    if (iVar2 != 0) {
      return iVar2 + 400;
    }
  }
  return 0;
}



void __thiscall FUN_101b3400(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  if (param_4 == 0) {
    (**(code **)(*param_1 + 8))(param_2,param_3);
    return;
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0x14))(param_2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(param_4);
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    (**(code **)(**(int **)(&DAT_1052cf58 + iVar2 * 4) + 4))(piVar1,unaff_retaddr);
  }
  if ((char)param_4 != '\0') {
    FUN_102c8290();
  }
  return;
}



void __thiscall FUN_101b3480(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  uVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\game_controls\\baseviewport.cpp",
               0x1ad,uVar4);
  if ((char)param_3 == '\0') {
    if ((int *)param_1[0xd] == param_2) {
      param_1[0xd] = 0;
    }
    piVar1 = (int *)param_1[0xe];
    if (piVar1 != (int *)0x0) {
      param_1[0xd] = piVar1;
      param_1[0xe] = 0;
      (**(code **)(*piVar1 + 0x28))(1);
    }
  }
  else {
    cVar3 = (**(code **)(*param_2 + 0x18))();
    if (cVar3 != '\0') {
      cVar3 = (**(code **)(*DAT_104f319c + 300))();
      if (cVar3 != '\0') {
        cVar3 = (**(code **)(*DAT_104f319c + 0x154))();
        if (cVar3 == '\0') goto LAB_101b358d;
      }
      piVar1 = (int *)param_1[0xd];
      if ((piVar1 != (int *)0x0) && (piVar1 != param_2)) {
        cVar3 = (**(code **)(*piVar1 + 0x30))();
        if (cVar3 != '\0') {
          iVar2 = *param_2;
          uVar4 = (**(code **)(*(int *)param_1[0xd] + 4))();
          cVar3 = (**(code **)(iVar2 + 0x20))(uVar4);
          if (cVar3 == '\0') {
            param_1[0xe] = param_2;
            FUN_100992b0();
            return;
          }
          param_1[0xe] = (int *)param_1[0xd];
          (**(code **)(*(int *)param_1[0xd] + 0x28))(0);
        }
      }
      param_1[0xd] = param_2;
    }
  }
  (**(code **)(*param_2 + 0x28))(param_3);
  (**(code **)*param_1)();
LAB_101b358d:
  FUN_100992b0();
  return;
}



undefined4 __fastcall FUN_101b35a0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}



void __thiscall FUN_101b35b0(int *param_1,int param_2,int param_3)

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



bool __fastcall FUN_101b3640(int param_1)

{
  return *(int *)(param_1 + 0x130) == 0;
}



void __thiscall FUN_101b3650(int param_1,int param_2)

{
  FUN_102d5130(param_2);
  FUN_102d4940(1);
  (**(code **)(**(int **)(param_1 + 0x114) + 0x98))(param_2);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x204))(1);
  *(bool *)(param_1 + 300) = param_2 != 0;
  return;
}



void __thiscall FUN_101b36a0(int param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  
  pcVar2 = (char *)(**(code **)(*param_2 + 4))();
  iVar3 = 0xc;
  bVar5 = true;
  pcVar4 = "game_newmap";
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar5 = *pcVar2 == *pcVar4;
    pcVar2 = pcVar2 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    (**(code **)(*(int *)(param_1 + -4) + 8))(&DAT_103d228c,0);
    cVar1 = (**(code **)(*DAT_104f319c + 0x154))();
    if (cVar1 != '\0') {
      (**(code **)(*(int *)(param_1 + -4) + 8))(&DAT_103ac2e8,1);
    }
  }
  return;
}



void __fastcall FUN_101b3700(undefined4 param_1)

{
  FUN_1009e570(param_1);
  FUN_10323720();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b3720(void)

{
  if ((_DAT_1052d0a4 & 1) == 0) {
    _DAT_1052d0a4 = _DAT_1052d0a4 | 1;
    DAT_1052d0a0 = FUN_102dc8c0("Frame");
    return DAT_1052d0a0;
  }
  return DAT_1052d0a0;
}



void FUN_101b3750(void)

{
  FUN_102e28e0("Frame");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b3760(void)

{
  if ((_DAT_1052d0ac & 1) == 0) {
    _DAT_1052d0ac = _DAT_1052d0ac | 1;
    DAT_1052d0a8 = FUN_102dc900("Frame");
    return DAT_1052d0a8;
  }
  return DAT_1052d0a8;
}



void __thiscall FUN_101b3790(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_2;
  FUN_102e8c90(param_2);
  iVar1 = *param_1;
  param_2 = (int *)0x0;
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))(&param_2,"ViewportBG",0);
  (**(code **)(iVar1 + 0xd8))(*puVar3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101b38b0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((_DAT_1052cff4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (0 < *(int *)((iVar2 + 3) * 0x10 + DAT_1052cffc)) {
    iVar2 = 0;
    if ((_DAT_1052cff4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar1 = *(undefined4 *)((iVar2 + 3) * 0x10 + DAT_1052cffc);
    (**(code **)(*DAT_105831a8 + 0x2c))(0xff,0,0,0xff);
    (**(code **)(*DAT_105831a8 + 0x3c))(uVar1,0,uVar1,uVar1);
    (**(code **)(*DAT_105831a8 + 0x3c))(0,uVar1,uVar1,uVar1);
  }
  return;
}



void __fastcall FUN_101b3950(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = *DAT_105831ac;
  uVar4 = (*(code *)**(undefined4 **)(param_1 + -0xfc))();
  uVar4 = (**(code **)(iVar1 + 0xf0))(uVar4);
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\game_controls\\baseviewport.cpp",
               0xf2,uVar4);
  iVar1 = *(int *)(param_1 + 0x28);
  iVar5 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x1c) + iVar5 * 4);
      cVar3 = (**(code **)(*piVar2 + 0x30))();
      if (cVar3 != '\0') {
        (**(code **)(*piVar2 + 0x10))();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  FUN_100992b0();
  return;
}



undefined4 __thiscall FUN_101b39e0(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  bool bVar7;
  
  iVar2 = *(int *)(param_1 + 0x28);
  iVar6 = 0;
  if (0 < iVar2) {
    do {
      pbVar3 = (byte *)(**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar6 * 4) + 4))();
      pbVar5 = param_2;
      do {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_101b3a22:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_101b3a27;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_101b3a22;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_101b3a27:
      if (iVar4 == 0) {
        return *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar6 * 4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  return 0;
}



void __thiscall FUN_101b3a50(int *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  
  iVar4 = 4;
  bVar7 = true;
  pcVar5 = param_2;
  pcVar6 = "all";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    iVar4 = 0;
    if (0 < param_1[10]) {
      do {
        iVar1 = param_1[-0x3f];
        uVar2 = (**(code **)(**(int **)(param_1[7] + iVar4 * 4) + 0x2c))(param_3,0);
        (**(code **)(iVar1 + 0x88))(uVar2);
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_1[10]);
      return;
    }
  }
  else {
    iVar4 = 7;
    bVar7 = true;
    pcVar5 = param_2;
    pcVar6 = "active";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      piVar3 = (int *)param_1[0xd];
    }
    else {
      piVar3 = (int *)(**(code **)(*param_1 + 0x14))(param_2);
    }
    if (piVar3 != (int *)0x0) {
      iVar4 = param_1[-0x3f];
      uVar2 = (**(code **)(*piVar3 + 0x2c))(param_3,0);
      (**(code **)(iVar4 + 0x88))(uVar2);
    }
  }
  return;
}



void __thiscall FUN_101b3b10(int *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = 4;
  bVar4 = true;
  pcVar2 = param_2;
  pcVar3 = "all";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    iVar1 = 0;
    if (0 < param_1[10]) {
      do {
        (**(code **)(*param_1 + 4))(*(undefined4 *)(param_1[7] + iVar1 * 4),param_3);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[10]);
      return;
    }
  }
  else {
    iVar1 = 7;
    bVar4 = true;
    pcVar2 = param_2;
    pcVar3 = "active";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (bVar4) {
      iVar1 = param_1[0xd];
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



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101b3b90(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 unaff_EBX;
  int iVar5;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 local_4;
  
  local_4 = FUN_100405b0();
  FUN_10040590(1);
  iVar5 = 0;
  if (*(int **)(param_1 + 0x130) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x130) + 0x30))();
    if (cVar1 == '\0') {
      if (*(int **)(param_1 + 0x134) == (int *)0x0) {
        *(undefined4 *)(param_1 + 0x130) = 0;
      }
      else {
        cVar1 = (**(code **)(**(int **)(param_1 + 0x134) + 0x24))();
        if (cVar1 == '\0') {
          *(undefined4 *)(param_1 + 0x130) = 0;
          *(undefined4 *)(param_1 + 0x134) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_1 + 0x134);
          (**(code **)(*(int *)(param_1 + 0xfc) + 4))(*(undefined4 *)(param_1 + 0x134),1);
          *(undefined4 *)(param_1 + 0x134) = 0;
        }
      }
    }
  }
  FUN_102e30c0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  iVar2 = 0;
  if ((_DAT_1052cf7c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  FUN_102dea50(*(int *)((iVar2 + 3) * 0x10 + DAT_1052cf84) != 0);
  iVar2 = *(int *)(param_1 + 0x124);
  if (0 < iVar2) {
    do {
      piVar4 = *(int **)(*(int *)(param_1 + 0x118) + iVar5 * 4);
      cVar1 = (**(code **)(*piVar4 + 0x14))();
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*piVar4 + 0x30))();
        if (cVar1 != '\0') {
          (**(code **)(*piVar4 + 0x10))();
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  iVar5 = *DAT_105831ac;
  uVar3 = FUN_101cf2b0(auStack_c,auStack_8);
  (**(code **)(iVar5 + 0x14))(uVar3);
  if ((*(int *)(param_1 + 0x140) != unaff_ESI) || (*(int *)(param_1 + 0x144) != unaff_EBP)) {
    *(int *)(param_1 + 0x140) = unaff_ESI;
    *(int *)(param_1 + 0x144) = unaff_EBP;
    piVar4 = (int *)FUN_101c1910();
    (**(code **)(*piVar4 + 0x1c))();
  }
  FUN_102d8cb0();
  FUN_10040590(unaff_EBX);
  return;
}



void __thiscall FUN_101b3d20(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  if (param_2 != 0) {
    iVar3 = *DAT_105831b8;
    uVar2 = FUN_101cf2b0(param_2,"HudScheme");
    uVar2 = (**(code **)(iVar3 + 0x30))(uVar2);
    (**(code **)(*param_1 + 0x13c))(uVar2);
    (**(code **)(*param_1 + 0x204))(1);
    (**(code **)(*(int *)param_1[0x4f] + 0x13c))(uVar2);
  }
  cVar1 = FUN_101b2fd0();
  if (cVar1 == '\0') {
    uVar5 = 1;
    pcVar4 = "scripts/HudAnimations.txt";
    uVar2 = (**(code **)*param_1)("scripts/HudAnimations.txt",1);
    FUN_102e2c10(uVar2,pcVar4,uVar5);
  }
  (**(code **)(*param_1 + 0x204))(1);
  (**(code **)(*param_1 + 0x300))("scripts/HudLayout.res",0,0);
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (iVar3 == 0) {
    FUN_100e1ba0();
    FUN_100e4d60();
  }
  (**(code **)(*param_1 + 0xf4))(1,1);
  iVar3 = 0;
  if (0 < param_1[0x49]) {
    do {
      (**(code **)(**(int **)(param_1[0x46] + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[0x49]);
  }
  FUN_100e1720();
  FUN_100f9740();
  return;
}



void __thiscall FUN_101b3e30(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uStack00000000;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x14))(param_2);
  if (piVar2 != (int *)0x0) {
    FUN_101dafa0(&uStack00000000);
    uVar3 = (**(code **)(*piVar2 + 0x2c))();
    (**(code **)(*DAT_105831ac + 0x74))(uVar3);
    if ((int *)param_1[0xd] == piVar2) {
      param_1[0xd] = 0;
    }
    if ((int *)param_1[0xe] == piVar2) {
      param_1[0xe] = 0;
    }
    iVar1 = param_1[-0x3f];
    uVar3 = (**(code **)(iVar1 + 0x364))(param_2,param_2);
    (**(code **)(iVar1 + 0x36c))(uVar3);
  }
  return;
}



void __fastcall FUN_101b3eb0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x124)) {
    do {
      uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + iVar2 * 4) + 0x2c))();
      (**(code **)(*DAT_105831ac + 0x74))(uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x124));
  }
  if (*(int **)(param_1 + 0x114) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x114) + 300))();
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
  *(undefined4 *)(param_1 + 0x124) = 0;
  if (-1 < *(int *)(param_1 + 0x120)) {
    if (*(int *)(param_1 + 0x118) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x118));
      *(undefined4 *)(param_1 + 0x118) = 0;
    }
    *(undefined4 *)(param_1 + 0x11c) = 0;
  }
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  return;
}



undefined4 * __fastcall FUN_101b3f60(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_102e69c0(0,"CBaseViewport");
  param_1[0x3f] = IViewPort::vftable;
  param_1[0x40] = IGameEventListener2::vftable;
  *param_1 = CBaseViewport::vftable;
  param_1[0x3f] = CBaseViewport::vftable;
  param_1[0x40] = CBaseViewport::vftable;
  if (DAT_1052d0b0 == '\0') {
    DAT_1052d0b0 = '\x01';
    iVar2 = FUN_102dc8c0("CBaseViewport");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_101b2f00;
    uVar3 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_1052d0b1 == '\0') {
    DAT_1052d0b1 = '\x01';
    iVar2 = FUN_102e28e0("CBaseViewport");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_101b2f00;
    uVar3 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_1052d0b2 == '\0') {
    DAT_1052d0b2 = '\x01';
    iVar2 = FUN_102dc900("CBaseViewport");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_101b2f00;
    uVar3 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(undefined4 **)(&DAT_1052cf58 + iVar2 * 4) = param_1 + 0x3f;
  *(undefined1 *)((int)param_1 + 0x12d) = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  FUN_102d1b50(0);
  FUN_102d1c60(0);
  param_1[0x45] = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  iVar2 = *DAT_105831b8;
  uVar3 = FUN_101cf2b0("resource/ClientScheme.res","ClientScheme");
  uVar3 = (**(code **)(iVar2 + 0x30))(uVar3);
  FUN_102d0750(uVar3);
  FUN_102d4940(1);
  iVar2 = FUN_10001310(0x148);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_102e2940(param_1);
  }
  param_1[0x4f] = piVar4;
  (**(code **)(*piVar4 + 0x13c))(uVar3);
  (**(code **)(*(int *)param_1[0x4f] + 0x204))(1);
  cVar1 = FUN_101b2fd0();
  if (cVar1 == '\0') {
    FUN_102e2c10(param_1[0x11],"scripts/HudAnimations.txt",1);
  }
  param_1[0x51] = 0xffffffff;
  param_1[0x50] = 0xffffffff;
  param_1[0x42] = 0x2a;
  return param_1;
}



void __fastcall FUN_101b4160(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x101b416b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x114) + 0x50))();
  return;
}



void __fastcall FUN_101b4170(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x101b417e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x114) + 0x94))();
  return;
}



void __fastcall FUN_101b4180(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x101b4188. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x18) + 0x7c))();
  return;
}



void FUN_101b4190(void)

{
  FUN_101b4340();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b41a0(void)

{
  if ((_DAT_1052d0b8 & 1) == 0) {
    _DAT_1052d0b8 = _DAT_1052d0b8 | 1;
    DAT_1052d0b4 = FUN_102dc8c0("CBaseViewport");
    return DAT_1052d0b4;
  }
  return DAT_1052d0b4;
}



void FUN_101b41d0(void)

{
  FUN_102e28e0("CBaseViewport");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b41e0(void)

{
  if ((_DAT_1052d0c0 & 1) == 0) {
    _DAT_1052d0c0 = _DAT_1052d0c0 | 1;
    DAT_1052d0bc = FUN_102dc900("CBaseViewport");
    return DAT_1052d0bc;
  }
  return DAT_1052d0bc;
}



undefined4 __thiscall FUN_101b4210(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uStack00000000;
  
  if (param_2 == (int *)0x0) {
    DevMsg("CBaseViewport::AddNewPanel(%s): NULL panel.\n",param_3);
    return 0;
  }
  iVar2 = param_1[0x3f];
  uVar1 = (**(code **)(*param_2 + 4))();
  iVar2 = (**(code **)(iVar2 + 0x14))(uVar1);
  if (iVar2 == 0) {
    FUN_100608e0(param_1[0x49],&uStack00000000);
    iVar2 = *param_2;
    uVar1 = (**(code **)*param_1)();
    (**(code **)(iVar2 + 0x34))(uVar1);
    return 1;
  }
  uVar1 = (**(code **)(*param_2 + 4))();
  DevMsg("CBaseViewport::AddNewPanel: panel with name \'%s\' already exists.\n",uVar1);
  return 0;
}



void __fastcall FUN_101b42b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x40;
  *param_1 = CBaseViewport::vftable;
  param_1[0x3f] = CBaseViewport::vftable;
  *puVar1 = CBaseViewport::vftable;
  param_1[0x42] = 0xd;
  *(undefined1 *)((int)param_1 + 0x12d) = 0;
  if ((*(char *)(param_1 + 0x4b) == '\0') && ((int *)param_1[0x45] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[0x45] + 300))();
  }
  param_1[0x45] = 0;
  FUN_101b3eb0();
  (**(code **)(*DAT_104f31e8 + 0x14))(puVar1);
  FUN_101499e0();
  *puVar1 = IGameEventListener2::vftable;
  FUN_102e66c0();
  return;
}



undefined4 __thiscall FUN_101b4340(undefined4 param_1,byte param_2)

{
  FUN_101b42b0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101b43f0(int param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_102d8cb0();
  if (*(int *)(param_1 + 0x21c) != -1) {
    cVar1 = (**(code **)(*DAT_10562cd0 + 0x2c))(*(int *)(param_1 + 0x21c));
    if (cVar1 == '\0') {
      *(undefined4 *)(param_1 + 0x21c) = 0xffffffff;
      piVar2 = (int *)FUN_101b2fb0();
      (**(code **)(*piVar2 + 8))("scores",0);
      FUN_1017fec0();
      FUN_1017eb90();
      return;
    }
  }
  return;
}



void __thiscall FUN_101b4450(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x21c) = param_2;
  return;
}



void __fastcall FUN_101b4460(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  (**(code **)(**(int **)(param_1 + 0x18) + 0x330))();
  (**(code **)(**(int **)(param_1 + 0x18) + 0x308))();
  *(undefined4 *)(param_1 + 0x3c) = 0;
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + -0xfc) + 0x374);
  *(undefined4 *)(param_1 + 0x1c) = 0;
                    // WARNING: Could not recover jumptable at 0x101b449c. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



void __thiscall FUN_101b44a0(int *param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  
  if (param_1[0x10] == 0) {
    (**(code **)(param_1[-0x3f] + 0xf4))(1,1);
  }
  if (param_2 == '\0') {
    param_1[0x48] = -1;
  }
  piVar1 = param_1 + -0x3f;
  cVar2 = FUN_102d0270();
  if (cVar2 != param_2) {
    if (param_2 != '\0') {
      (**(code **)(*param_1 + 0xc))();
      (**(code **)(*param_1 + 0x10))();
      (**(code **)(*piVar1 + 0x7c))(1);
      (**(code **)(*piVar1 + 0xd4))();
      return;
    }
    FUN_102d0240(0);
    (**(code **)(*piVar1 + 0x208))(0);
    (**(code **)(*piVar1 + 0x20c))(0);
  }
  return;
}



void __thiscall FUN_101b4550(int param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  
  pcVar2 = (char *)(**(code **)(*param_2 + 4))();
  iVar5 = 0xc;
  bVar8 = true;
  pcVar6 = pcVar2;
  pcVar7 = "hltv_status";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar6 == *pcVar7;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  } while (bVar8);
  if (bVar8) {
    uVar3 = (**(code **)(*param_2 + 0x18))("clients",0);
    *(undefined4 *)(param_1 + 0x34) = uVar3;
    iVar5 = (**(code **)(*param_2 + 0x18))("proxies",0);
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) - iVar5;
  }
  else {
    iVar5 = 0xd;
    bVar8 = true;
    pcVar6 = pcVar2;
    pcVar7 = "server_spawn";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar8 = *pcVar6 == *pcVar7;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (!bVar8) {
      iVar5 = 0x11;
      bVar8 = true;
      pcVar6 = "hostname_changed";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar8 = *pcVar2 == *pcVar6;
        pcVar2 = pcVar2 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar8);
      if (!bVar8) goto LAB_101b4636;
    }
    uVar3 = (**(code **)(*param_2 + 0x20))("hostname",&DAT_10372001);
    piVar4 = (int *)FUN_102d3b10("ServerName",0);
    if (piVar4 != (int *)0x0) {
      iVar5 = FUN_102c7000(0x20);
      if (iVar5 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c8490("SetText",&DAT_103ac2e0,uVar3);
      }
      (**(code **)(*(int *)(param_1 + -0x100) + 0x84))(piVar4,uVar3,0);
      (**(code **)(*piVar4 + 0xd4))();
    }
  }
LAB_101b4636:
  cVar1 = (**(code **)(*(int *)(param_1 + -0x100) + 0x80))();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(param_1 + -4) + 0x10))();
  }
  return;
}



undefined4 __fastcall FUN_101b4660(int param_1)

{
  if (*(float *)(param_1 + 0x3c) < *(float *)(PTR_DAT_104aa844 + 0xc)) {
    return 1;
  }
  return 0;
}



void __fastcall FUN_101b4680(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  (**(code **)(*(int *)param_1[0x45] + 0x304))(param_1[0x46],&DAT_10372001,0);
  (**(code **)(*(int *)param_1[0x45] + 0x310))(param_1[0x46],1);
  iVar1 = *(int *)param_1[0x45];
  iVar2 = *DAT_105831b8;
  uVar3 = (**(code **)(*param_1 + 0x50))(0xa0,0);
  uVar3 = (**(code **)(iVar2 + 0x34))(uVar3);
  (**(code **)(iVar1 + 0x318))(param_1[0x46],&DAT_103862b0,"#PlayerName",0,uVar3);
  iVar1 = *(int *)param_1[0x45];
  iVar2 = *DAT_105831b8;
  uVar3 = (**(code **)(*param_1 + 0x50))(0x3c,0);
  uVar3 = (**(code **)(iVar2 + 0x34))(uVar3);
  (**(code **)(iVar1 + 0x318))(param_1[0x46],"frags","#PlayerScore",0,uVar3);
  iVar1 = *(int *)param_1[0x45];
  iVar2 = *DAT_105831b8;
  uVar3 = (**(code **)(*param_1 + 0x50))(0x3c,0);
  uVar3 = (**(code **)(iVar2 + 0x34))(uVar3);
  (**(code **)(iVar1 + 0x318))(param_1[0x46],"deaths","#PlayerDeath",0,uVar3);
  iVar1 = *(int *)param_1[0x45];
  iVar2 = *DAT_105831b8;
  uVar3 = (**(code **)(*param_1 + 0x50))(0x50,0);
  uVar3 = (**(code **)(iVar2 + 0x34))(uVar3);
  (**(code **)(iVar1 + 0x318))(param_1[0x46],&DAT_103d2950,"#PlayerPing",0,uVar3);
  return;
}



undefined4 FUN_101b4890(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_1007ed70();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x2c))(param_1);
  FUN_102c7fa0("deaths",uVar2);
  uVar2 = (**(code **)(*piVar1 + 0x30))(param_1);
  FUN_102c7fa0("frags",uVar2);
  uVar2 = (**(code **)(*piVar1 + 0x28))(param_1);
  FUN_102c7fa0(&DAT_103d2950,uVar2);
  uVar2 = (**(code **)(*piVar1 + 0x20))(param_1);
  FUN_102c7ea0(&DAT_103862b0,uVar2);
  FUN_102c7fa0("playerIndex",param_1);
  return 1;
}



int __thiscall FUN_101b4920(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x114) + 0x36c))();
  if (-1 < iVar2) {
    do {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x114) + 0x368))(iVar3);
      if (cVar1 != '\0') {
        (**(code **)(**(int **)(param_1 + 0x114) + 0x35c))(iVar3);
        iVar2 = FUN_102c6eb0(*(undefined4 *)(param_1 + 0x210));
        if ((iVar2 != 0) && (iVar2 = FUN_102c7ae0(0,0), iVar2 == param_2)) {
          return iVar3;
        }
      }
      iVar3 = iVar3 + 1;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x114) + 0x36c))();
    } while (iVar3 <= iVar2);
  }
  return -1;
}



void FUN_101b49b0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_24;
  int aiStack_20 [8];
  
  uVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\game_controls\\ClientScoreBoardDialog.cpp"
               ,0x24c,uVar1);
  FUN_1015f010(aiStack_20,&iStack_24);
  iVar2 = FUN_102d12f0();
  iVar2 = (iStack_24 - iVar2) / 2;
  iVar3 = FUN_102d12c0(iVar2);
  FUN_102d0070((aiStack_20[0] - iVar3) / 2,iVar2);
  FUN_100992b0();
  return;
}



void __fastcall FUN_101b4a30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EDI;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  (**(code **)(**(int **)(param_1 + 0x18) + 0x330))();
  (**(code **)(*(int *)(param_1 + -0xfc) + 0x378))();
  (**(code **)(*(int *)(param_1 + -0xfc) + 0x37c))();
  (**(code **)(**(int **)(param_1 + 0x18) + 0x390))(auStack_4,auStack_8);
  iVar1 = (**(code **)(*(int *)(param_1 + -0xfc) + 0x388))();
  iVar1 = unaff_EDI + iVar1;
  uVar2 = FUN_102d12c0();
  if (*(int *)(param_1 + 0x118) < iVar1) {
    FUN_102d00d0(uVar2,iVar1);
  }
  else {
    FUN_102d00d0(uVar2,*(int *)(param_1 + 0x118));
    iVar1 = *(int *)(param_1 + 0x118);
  }
  FUN_102d00d0(uVar2,iVar1);
  FUN_101b49b0();
  *(float *)(param_1 + 0x3c) = *(float *)(PTR_DAT_104aa844 + 0xc) + 1.0;
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void __fastcall FUN_101b4b00(int *param_1)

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
  
  param_1[0x46] = 0;
  iVar10 = -1;
  local_8 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      iVar8 = local_8;
      piVar2 = (int *)FUN_1007ed70();
      if ((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x10))(iVar8), cVar1 == '\0')) {
        iVar5 = FUN_101b4920(iVar8);
        if (iVar5 != -1) {
          (**(code **)(*(int *)param_1[0x45] + 0x328))(iVar5);
        }
      }
      else {
        iVar10 = FUN_102c7000(0x20);
        if (iVar10 == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = FUN_102c7020(&DAT_103725f0);
        }
        (**(code **)(*param_1 + 0x370))(local_8,iVar10);
        (**(code **)(*param_1 + 0x368))(local_8,iVar10);
        pcVar3 = (char *)FUN_102c87e0(&DAT_103862b0,&DAT_10372001);
        pcVar4 = pcVar3;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        uVar9 = 0x101b4bda;
        FUN_1009e770(pcVar3,&local_8,((int)pcVar4 - (int)(pcVar3 + 1)) * 2 + 1);
        FUN_102c7ea0(&DAT_103862b0,uVar9);
        FUN_101b4920(local_8);
        iVar5 = local_8;
        (**(code **)(*piVar2 + 0x34))();
        iVar8 = local_8;
        (**(code **)(*piVar2 + 0x1c))(local_8);
        if (iVar5 == -1) {
          iVar5 = (**(code **)(*(int *)param_1[0x45] + 800))(iVar8);
        }
        else {
          (**(code **)(*(int *)param_1[0x45] + 0x324))(iVar5,iVar8);
        }
        puVar6 = (undefined4 *)(*(int *)param_1[0x45] + 0x334);
        puVar7 = (undefined4 *)(**(code **)(*piVar2 + 0xc))(iVar8);
        (*(code *)*puVar6)(iVar5,*puVar7);
        FUN_102c8290();
        iVar8 = local_8;
      }
      local_8 = iVar8 + 1;
    } while (local_8 <= *(int *)(PTR_DAT_104aa844 + 0x14));
    if (iVar10 != -1) {
      (**(code **)(*(int *)param_1[0x45] + 0x354))(iVar10);
    }
  }
  return;
}



void __thiscall FUN_101b4cf0(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined1 auStack_87e [94];
  undefined1 auStack_820 [20];
  undefined1 auStack_80c [2060];
  
  if (param_2 == 1) {
    piVar2 = (int *)FUN_1007ed70();
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar6 = *DAT_105831b4;
    uVar3 = (**(code **)(*piVar2 + 4))(param_3);
    puVar4 = (undefined1 *)(**(code **)(iVar6 + 8))(uVar3);
    if (puVar4 == (undefined1 *)0x0) {
      iVar6 = *DAT_105831b4;
      uVar3 = (**(code **)(*piVar2 + 4))(param_3,auStack_87e + -10,0x80);
      (**(code **)(iVar6 + 0xc))(uVar3);
      puVar4 = auStack_87e + -10;
    }
    iVar6 = *DAT_105831b4;
    uVar3 = (**(code **)(iVar6 + 8))("#Player",2,puVar4);
    (**(code **)(iVar6 + 0x20))(DAT_105831b4,auStack_80c,0x800,uVar3);
    (**(code **)(*(int *)param_1[0x45] + 0x304))(param_1[0x46],&DAT_10372001,&LAB_101b47f0);
    cVar1 = (**(code **)(*param_1 + 0x364))();
    if (cVar1 != '\0') {
      (**(code **)(*(int *)param_1[0x45] + 0x318))
                (param_1[0x46],"avatar",&DAT_10372001,10,param_1[0x79],0);
    }
    iVar6 = *(int *)param_1[0x45];
    iVar5 = *DAT_105831b8;
    uVar3 = (**(code **)(*param_1 + 0x50))(0xa0,0);
    iVar5 = (**(code **)(iVar5 + 0x34))(uVar3);
    (**(code **)(iVar6 + 0x314))(param_1[0x46],&DAT_103862b0,auStack_820,0,iVar5 - param_1[0x79]);
    iVar6 = *(int *)param_1[0x45];
    iVar5 = *DAT_105831b8;
    uVar3 = (**(code **)(*param_1 + 0x50))(0x3c,0);
    uVar3 = (**(code **)(iVar5 + 0x34))(uVar3);
    (**(code **)(iVar6 + 0x318))(param_1[0x46],"frags",&DAT_10372001,0,uVar3);
    iVar6 = *(int *)param_1[0x45];
    iVar5 = *DAT_105831b8;
    uVar3 = (**(code **)(*param_1 + 0x50))(0x3c,0);
    uVar3 = (**(code **)(iVar5 + 0x34))(uVar3);
    (**(code **)(iVar6 + 0x318))(param_1[0x46],"deaths",&DAT_10372001,0,uVar3);
    iVar6 = *(int *)param_1[0x45];
    iVar5 = *DAT_105831b8;
    uVar3 = (**(code **)(*param_1 + 0x50))(0x50,0);
    uVar3 = (**(code **)(iVar5 + 0x34))(uVar3);
    pcVar7 = "ping";
  }
  else {
    if (param_2 != 3) {
      return;
    }
    (**(code **)(*(int *)param_1[0x45] + 0x304))(param_1[0x46],&DAT_10372001,0);
    cVar1 = (**(code **)(*param_1 + 0x364))();
    if (cVar1 != '\0') {
      (**(code **)(*(int *)param_1[0x45] + 0x318))
                (param_1[0x46],"avatar",&DAT_10372001,10,param_1[0x79],0);
    }
    iVar6 = *(int *)param_1[0x45];
    iVar5 = *DAT_105831b8;
    uVar3 = (**(code **)(*param_1 + 0x50))(0xa0,0);
    iVar5 = (**(code **)(iVar5 + 0x34))(uVar3);
    (**(code **)(iVar6 + 0x318))(param_1[0x46],&DAT_103862b0,"#Spectators",0,iVar5 - param_1[0x79]);
    iVar6 = *(int *)param_1[0x45];
    iVar5 = *DAT_105831b8;
    uVar3 = (**(code **)(*param_1 + 0x50))(0x3c,0);
    uVar3 = (**(code **)(iVar5 + 0x34))(uVar3);
    pcVar7 = "frags";
  }
  (**(code **)(iVar6 + 0x318))(param_1[0x46],pcVar7,&DAT_10372001,0,uVar3);
  return;
}



undefined2 * __thiscall FUN_101b5020(int param_1,ushort param_2)

{
  if ((DAT_1052d14c & 1) == 0) {
    DAT_1052d14c = DAT_1052d14c | 1;
    DAT_1052d144 = 0xffff;
    DAT_1052d146 = 0xffff;
    DAT_1052d148 = 0xffff;
    DAT_1052d14a = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1052d144;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



void __fastcall FUN_101b5080(int *param_1)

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
  
  iVar2 = FUN_103164e0();
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      piVar3 = (int *)FUN_103164f0(iVar2);
      (**(code **)(*piVar3 + 0xc))(local_c,local_14);
      piVar3 = DAT_105831b8;
      local_c[0] = (int *)FUN_103164f0(iVar2);
      iVar5 = *local_c[0];
      iVar1 = *piVar3;
      iStack_10 = *piVar3 + 0x34;
      uVar4 = (**(code **)(*param_1 + 0x50))(unaff_ESI);
      uVar4 = (**(code **)(iVar1 + 0x34))(uVar4);
      uVar4 = (**(code **)(*param_1 + 0x50))(unaff_ESI,uVar4);
      uVar4 = (*(code *)*piVar3)(uVar4);
      (**(code **)(iVar5 + 0x10))(uVar4);
      iVar2 = iVar2 + 1;
      iVar5 = FUN_103164e0();
    } while (iVar2 < iVar5);
  }
  (**(code **)(*(int *)param_1[0x45] + 0x394))(param_1[0x4f],0);
  (**(code **)(*(int *)param_1[0x45] + 0x7c))(1);
  (**(code **)(*param_1 + 0xd8))(0);
  return;
}



ushort * __thiscall
FUN_101b51a0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_1052d14c & 1) == 0) {
        DAT_1052d14c = DAT_1052d14c | 1;
        DAT_1052d144 = 0xffff;
        DAT_1052d146 = 0xffff;
        DAT_1052d148 = 0xffff;
        DAT_1052d14a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1052d144;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1052d14c & 1) == 0) {
        DAT_1052d14c = DAT_1052d14c | 1;
        DAT_1052d144 = 0xffff;
        DAT_1052d146 = 0xffff;
        DAT_1052d148 = 0xffff;
        DAT_1052d14a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1052d144;
        uVar1 = DAT_1052d144;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_101b52b0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_101b5020(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_101b5020(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_101b5020(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_101b5020(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_101b5020(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_101b5020(param_2);
    psVar4 = (short *)FUN_101b5020(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_101b5020(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_101b5020(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_101b53a0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_101b5020(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_101b5020(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_101b5020(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_101b5020(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_101b5020(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_101b5020(param_2);
    iVar3 = FUN_101b5020(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_101b5020(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_101b5020(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_101b54a0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_1052d14c & 1) == 0) {
        DAT_1052d14c = DAT_1052d14c | 1;
        DAT_1052d144 = 0xffff;
        DAT_1052d146 = 0xffff;
        DAT_1052d148 = 0xffff;
        DAT_1052d14a = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_1052d144;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_1052d14c & 1) == 0) {
        DAT_1052d14c = DAT_1052d14c | 1;
        DAT_1052d144 = 0xffff;
        DAT_1052d146 = 0xffff;
        DAT_1052d148 = 0xffff;
        DAT_1052d14a = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_1052d144;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_101b55a0(int param_1)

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
         (puVar4 = (ushort *)FUN_101b5020(local_4), *puVar4 != uVar7)) {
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



void __thiscall FUN_101b5660(int param_1,uint param_2)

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
      if ((DAT_1052d14c & 1) == 0) {
        DAT_1052d14c = DAT_1052d14c | 1;
        DAT_1052d144 = 0xffff;
        DAT_1052d146 = 0xffff;
        DAT_1052d148 = 0xffff;
        DAT_1052d14a = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_1052d144;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1052d14c & 1) == 0) {
        DAT_1052d14c = DAT_1052d14c | 1;
        DAT_1052d144 = 0xffff;
        DAT_1052d146 = 0xffff;
        DAT_1052d148 = 0xffff;
        DAT_1052d14a = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_1052d144;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1052d14c & 1) == 0) {
        DAT_1052d14c = DAT_1052d14c | 1;
        DAT_1052d144 = 0xffff;
        DAT_1052d146 = 0xffff;
        DAT_1052d148 = 0xffff;
        DAT_1052d14a = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_1052d144;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1052d14c & 1) == 0) {
        DAT_1052d14c = DAT_1052d14c | 1;
        DAT_1052d144 = 0xffff;
        DAT_1052d146 = 0xffff;
        DAT_1052d148 = 0xffff;
        DAT_1052d14a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1052d144;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_1052d14c & 1) == 0) {
        DAT_1052d14c = DAT_1052d14c | 1;
        DAT_1052d144 = 0xffff;
        DAT_1052d146 = 0xffff;
        DAT_1052d148 = 0xffff;
        DAT_1052d14a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1052d144;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1052d14c & 1) == 0) {
        DAT_1052d14c = DAT_1052d14c | 1;
        DAT_1052d144 = 0xffff;
        DAT_1052d146 = 0xffff;
        DAT_1052d148 = 0xffff;
        DAT_1052d14a = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_1052d144;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_1052d14c & 1) == 0) {
          DAT_1052d14c = DAT_1052d14c | 1;
          DAT_1052d144 = 0xffff;
          DAT_1052d146 = 0xffff;
          DAT_1052d148 = 0xffff;
          DAT_1052d14a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1052d144;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_1052d14c & 1) == 0) {
          DAT_1052d14c = DAT_1052d14c | 1;
          DAT_1052d144 = 0xffff;
          DAT_1052d146 = 0xffff;
          DAT_1052d148 = 0xffff;
          DAT_1052d14a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1052d144;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_101b5a80:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_1052d14c & 1) == 0) {
            DAT_1052d14c = DAT_1052d14c | 1;
            DAT_1052d144 = 0xffff;
            DAT_1052d146 = 0xffff;
            DAT_1052d148 = 0xffff;
            DAT_1052d14a = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_1052d144;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_1052d14c & 1) == 0) {
            DAT_1052d14c = DAT_1052d14c | 1;
            DAT_1052d144 = 0xffff;
            DAT_1052d146 = 0xffff;
            DAT_1052d148 = 0xffff;
            DAT_1052d14a = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_1052d144;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_101b52b0(uVar8);
            if ((DAT_1052d14c & 1) == 0) {
              DAT_1052d14c = DAT_1052d14c | 1;
              DAT_1052d144 = 0xffff;
              DAT_1052d146 = 0xffff;
              DAT_1052d148 = 0xffff;
              DAT_1052d14a = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1052d144;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_1052d14c & 1) == 0) {
              DAT_1052d14c = DAT_1052d14c | 1;
              DAT_1052d144 = 0xffff;
              DAT_1052d146 = 0xffff;
              DAT_1052d148 = 0xffff;
              DAT_1052d14a = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1052d144;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_101b53a0(uVar6);
        }
      }
      else {
        if ((DAT_1052d14c & 1) == 0) {
          DAT_1052d14c = DAT_1052d14c | 1;
          DAT_1052d144 = 0xffff;
          DAT_1052d146 = 0xffff;
          DAT_1052d148 = 0xffff;
          DAT_1052d14a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_1052d144;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_1052d14c & 1) == 0) {
          DAT_1052d14c = DAT_1052d14c | 1;
          DAT_1052d144 = 0xffff;
          DAT_1052d146 = 0xffff;
          DAT_1052d148 = 0xffff;
          DAT_1052d14a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1052d144;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_101b5a80;
        if ((DAT_1052d14c & 1) == 0) {
          DAT_1052d14c = DAT_1052d14c | 1;
          DAT_1052d144 = 0xffff;
          DAT_1052d146 = 0xffff;
          DAT_1052d148 = 0xffff;
          DAT_1052d14a = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_1052d144;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_1052d14c & 1) == 0) {
          DAT_1052d14c = DAT_1052d14c | 1;
          DAT_1052d144 = 0xffff;
          DAT_1052d146 = 0xffff;
          DAT_1052d148 = 0xffff;
          DAT_1052d14a = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_1052d144;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_101b53a0(uVar8);
          if ((DAT_1052d14c & 1) == 0) {
            DAT_1052d14c = DAT_1052d14c | 1;
            DAT_1052d144 = 0xffff;
            DAT_1052d146 = 0xffff;
            DAT_1052d148 = 0xffff;
            DAT_1052d14a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1052d144;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_1052d14c & 1) == 0) {
            DAT_1052d14c = DAT_1052d14c | 1;
            DAT_1052d144 = 0xffff;
            DAT_1052d146 = 0xffff;
            DAT_1052d148 = 0xffff;
            DAT_1052d14a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1052d144;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_101b52b0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void FUN_101b5c40(undefined4 *param_1)

{
  undefined4 local_8 [2];
  
  local_8[0] = *param_1;
  FUN_101b54a0(local_8);
  return;
}



void __fastcall FUN_101b5c60(int param_1)

{
  FUN_101b55a0();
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



void __thiscall FUN_101b5cc0(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_101b5660(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_101b5660(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_101b5660(param_2);
  return;
}



void FUN_101b5d30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("CClientScoreBoardDialog");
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



undefined4 __fastcall FUN_101b5db0(undefined4 param_1)

{
  if (DAT_1052d150 == '\0') {
    DAT_1052d150 = '\x01';
    FUN_101b5d30("PollHideCode",&LAB_1021e7c0,0,0,0,1,2,&DAT_103c0ee4,0,0);
  }
  return param_1;
}



void FUN_101b5e00(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1052d151 == '\0') {
    DAT_1052d151 = '\x01';
    iVar1 = FUN_102e28e0("CClientScoreBoardDialog");
    local_18 = "avatar_width";
    local_14 = "m_iAvatarWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103d2a24;
    local_4 = &LAB_101b4370;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101b5e60(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1052d152 == '\0') {
    DAT_1052d152 = '\x01';
    iVar1 = FUN_102e28e0("CClientScoreBoardDialog");
    local_18 = "name_width";
    local_14 = "m_iNameWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103a8240;
    local_4 = &LAB_101b4380;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101b5ec0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1052d153 == '\0') {
    DAT_1052d153 = '\x01';
    iVar1 = FUN_102e28e0("CClientScoreBoardDialog");
    local_18 = "class_width";
    local_14 = "m_iClassWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103d2a64;
    local_4 = &LAB_101b4390;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101b5f20(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1052d154 == '\0') {
    DAT_1052d154 = '\x01';
    iVar1 = FUN_102e28e0("CClientScoreBoardDialog");
    local_18 = "score_width";
    local_14 = "m_iScoreWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103d2a64;
    local_4 = &LAB_101b43a0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101b5f80(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1052d155 == '\0') {
    DAT_1052d155 = '\x01';
    iVar1 = FUN_102e28e0("CClientScoreBoardDialog");
    local_18 = "death_width";
    local_14 = "m_iDeathWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103d2a64;
    local_4 = &LAB_101b43b0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101b5fe0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1052d156 == '\0') {
    DAT_1052d156 = '\x01';
    iVar1 = FUN_102e28e0("CClientScoreBoardDialog");
    local_18 = "ping_width";
    local_14 = "m_iPingWidth";
    local_10 = "proportional_int";
    local_c = &DAT_103d2abc;
    local_4 = &LAB_101b43c0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void __fastcall FUN_101b6040(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1[0x4f];
  puVar1 = param_1 + 0x40;
  *param_1 = CClientScoreBoardDialog::vftable;
  param_1[0x3f] = CClientScoreBoardDialog::vftable;
  *puVar1 = CClientScoreBoardDialog::vftable;
  if (iVar2 != 0) {
    FUN_10316500();
    FUN_100012f0(iVar2);
    param_1[0x4f] = 0;
  }
  FUN_101b5c60();
  *puVar1 = CGameEventListener::vftable;
  param_1[0x41] = 0xd;
  if (*(char *)(param_1 + 0x42) != '\0') {
    (**(code **)(*DAT_104f31e8 + 0x14))(puVar1);
    *(undefined1 *)(param_1 + 0x42) = 0;
  }
  *puVar1 = IGameEventListener2::vftable;
  param_1[0x3f] = IViewPortPanel::vftable;
  FUN_102e66c0();
  return;
}



char * FUN_101b60d0(void)

{
  return "scores";
}



void FUN_101b60e0(void)

{
  FUN_101b6490();
  return;
}



void FUN_101b60f0(void)

{
  FUN_101318c0();
  return;
}



void FUN_101b6100(void)

{
  FUN_101b60d0();
  return;
}



void FUN_101b6110(void)

{
  FUN_101b6490();
  return;
}



void FUN_101b6120(void)

{
  thunk_FUN_102d0270();
  return;
}



void FUN_101b6130(void)

{
  thunk_FUN_102d5130();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b6140(void)

{
  if ((_DAT_1052d15c & 1) == 0) {
    _DAT_1052d15c = _DAT_1052d15c | 1;
    DAT_1052d158 = FUN_102dc8c0("CClientScoreBoardDialog");
    return DAT_1052d158;
  }
  return DAT_1052d158;
}



void FUN_101b6170(void)

{
  FUN_102e28e0("CClientScoreBoardDialog");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b6180(void)

{
  if ((_DAT_1052d164 & 1) == 0) {
    _DAT_1052d164 = _DAT_1052d164 | 1;
    DAT_1052d160 = FUN_102dc900("CClientScoreBoardDialog");
    return DAT_1052d160;
  }
  return DAT_1052d160;
}



void __thiscall FUN_101b61b0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_102db850(param_2);
  iVar1 = param_1[0x4f];
  if (iVar1 != 0) {
    FUN_10316500();
    FUN_100012f0(iVar1);
  }
  iVar1 = FUN_10001310(0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_103165b0(0);
  }
  param_1[0x4f] = iVar1;
  FUN_101b55a0();
  _memset(param_1 + 0x50,0,0x84);
  (**(code **)(*param_1 + 0x38c))(param_2);
  return;
}



undefined4 * __fastcall FUN_101b6230(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_EBX;
  
  FUN_102e69c0(0,"scores");
  param_1[0x3f] = IViewPortPanel::vftable;
  puVar1 = param_1 + 0x40;
  *puVar1 = CGameEventListener::vftable;
  *(undefined1 *)(param_1 + 0x42) = 0;
  param_1[0x41] = 0x2a;
  *param_1 = CClientScoreBoardDialog::vftable;
  param_1[0x3f] = CClientScoreBoardDialog::vftable;
  *puVar1 = CClientScoreBoardDialog::vftable;
  if (DAT_1052d140 == '\0') {
    DAT_1052d140 = '\x01';
    iVar3 = FUN_102dc8c0("CClientScoreBoardDialog");
    *(undefined1 **)(iVar3 + 0x1c) = &LAB_101b4360;
    uVar4 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
  }
  if (DAT_1052d141 == '\0') {
    DAT_1052d141 = '\x01';
    iVar3 = FUN_102e28e0("CClientScoreBoardDialog");
    *(undefined1 **)(iVar3 + 0x18) = &LAB_101b4360;
    uVar4 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar3 + 0x14) = uVar4;
  }
  if (DAT_1052d142 == '\0') {
    DAT_1052d142 = '\x01';
    iVar3 = FUN_102dc900("CClientScoreBoardDialog");
    *(undefined1 **)(iVar3 + 0x44) = &LAB_101b4360;
    uVar4 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
  }
  FUN_101b5db0();
  piVar2 = param_1 + 0x71;
  *piVar2 = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  *(undefined2 *)(param_1 + 0x75) = 0xffff;
  *(undefined2 *)(param_1 + 0x76) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1d6) = 0;
  *(undefined2 *)((int)param_1 + 0x1da) = 0xffff;
  param_1[0x77] = param_1[0x72];
  FUN_101b5e00();
  FUN_101b5e60();
  FUN_101b5ec0();
  FUN_101b5f20();
  FUN_101b5f80();
  FUN_101b5fe0();
  piVar5 = (int *)KeyValuesSystem();
  uVar4 = (**(code **)(*piVar5 + 0xc))("playerIndex",1);
  param_1[0x86] = unaff_EBX;
  param_1[0x84] = uVar4;
  param_1[0x87] = 0xffffffff;
  param_1[0x4c] = 0;
  FUN_102d4940(1);
  FUN_102d1b50(0);
  FUN_102d1c60(0);
  FUN_102d06f0("ClientScheme");
  iVar3 = FUN_10001310(0x16c);
  if (iVar3 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_10319990(param_1,"PlayerList");
  }
  param_1[0x45] = piVar5;
  (**(code **)(*piVar5 + 0x38c))(0);
  FUN_102e6720("Resource/UI/ScoreBoard.res",0,0);
  uVar4 = FUN_102d12f0();
  param_1[0x85] = uVar4;
  (**(code **)(*(int *)param_1[0x45] + 0x7c))(0);
  param_1[0x4d] = 0;
  *(undefined1 *)(param_1 + 0x42) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(puVar1,"hltv_status",0);
  *(undefined1 *)(param_1 + 0x42) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(puVar1,"server_spawn",0);
  param_1[0x4f] = 0;
  if (*piVar2 == 0) {
    *piVar2 = (int)&LAB_101b43d0;
  }
  FUN_101b55a0();
  _memset(param_1 + 0x50,0,0x84);
  return param_1;
}



undefined4 __thiscall FUN_101b6490(undefined4 param_1,byte param_2)

{
  FUN_101b6040();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_101b64b0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_101b51a0(param_2,&local_4,&param_2);
  uVar3 = FUN_10128e10();
  FUN_101b5cc0((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void FUN_101b6520(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = *param_1;
  local_4 = *param_2;
  FUN_101b64b0(&local_8);
  return;
}



void __thiscall FUN_101b6550(int *param_1,int param_2,int param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 uVar7;
  undefined4 uStack_90;
  undefined1 auStack_84 [64];
  int iStack_44;
  
  if ((((param_3 != 0) && (cVar1 = (**(code **)(*param_1 + 0x364))(), cVar1 != '\0')) &&
      (iVar3 = SteamFriends(), iVar3 != 0)) &&
     (((iVar3 = SteamUtils(), iVar3 != 0 &&
       (cVar1 = (**(code **)(*DAT_104f319c + 0x20))(param_2,auStack_84), cVar1 != '\0')) &&
      (iStack_44 != 0)))) {
    piVar4 = (int *)SteamUtils();
    uVar7 = 1;
    uVar5 = (**(code **)(*piVar4 + 8))(1);
    FUN_10001550(iStack_44,1,uVar5,uVar7);
    piVar4 = (int *)SteamFriends();
    iVar3 = (**(code **)(*piVar4 + 0x20))(unaff_ESI,uStack_90);
    if (param_1[param_2 + 0x50] != iVar3) {
      param_1[param_2 + 0x50] = iVar3;
      sVar2 = FUN_101b5c40(auStack_84 + -0x1c);
      if (sVar2 == -1) {
        iVar3 = FUN_10001310(0x20);
        if (iVar3 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)FUN_1015c6b0();
        }
        FUN_1015c7c0(unaff_EBX,uStack_90);
        (**(code **)(*piVar4 + 0x10))(0x20,0x20);
        FUN_10316590(piVar4);
        FUN_101b6520(auStack_84 + -0x1c,auStack_84 + -0x18);
      }
    }
    uVar6 = FUN_101b5c40(auStack_84 + -0x1c);
    if ((uVar6 & 0xffff) != 0xffff) {
      FUN_102c7fa0("avatar",*(undefined4 *)((uVar6 & 0xffff) * 0x10 + 0xc + param_1[0x72]));
    }
  }
  return;
}



bool __thiscall FUN_101b66e0(int param_1,char *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  if ((param_2 == (char *)0x0) || (param_3 == (byte *)0x0)) {
    return true;
  }
  iVar3 = 5;
  bVar6 = true;
  pcVar4 = param_2;
  pcVar5 = "team";
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar6 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (!bVar6) {
    iVar3 = 4;
    bVar6 = true;
    pcVar4 = "map";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *param_2 == *pcVar4;
      param_2 = param_2 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar6);
    if (bVar6) {
      iVar3 = FUN_10001400(param_1 + 0x3a8,param_3);
      return iVar3 == 0;
    }
    return true;
  }
  pbVar2 = (byte *)(param_1 + 0x3a4);
  while( true ) {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < *param_3;
    if (bVar1 != *param_3) break;
    if (bVar1 == 0) {
      return true;
    }
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < param_3[1];
    if (bVar1 != param_3[1]) break;
    pbVar2 = pbVar2 + 2;
    param_3 = param_3 + 2;
    if (bVar1 == 0) {
      return true;
    }
  }
  return 1 - bVar6 == (uint)(bVar6 != 0);
}



void __fastcall FUN_101b67a0(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_118;
  int *local_10c;
  char local_108 [260];
  
  iVar1 = param_1[0x133];
  local_118 = 0;
  if (0 < iVar1) {
    do {
      uVar6 = *(undefined4 *)(param_1[0x130] + 4 + local_118 * 8);
      iVar4 = FUN_10308020(uVar6);
      if (iVar4 != 0) {
        uVar7 = 0xff;
        uVar5 = FUN_102c87e0("custom",&DAT_10372001);
        FUN_102c53f0(local_108,uVar5,uVar7);
        if (local_108[0] == '\0') {
          uVar7 = 0xff;
          uVar5 = FUN_102c87e0("toggle",&DAT_10372001);
          FUN_102c53f0(local_108,uVar5,uVar7);
          if (local_108[0] != '\0') {
            FUN_102c6a70(local_108);
            cVar3 = FUN_102c6740();
            if (cVar3 != '\0') {
              cVar3 = (**(code **)(*local_10c + 8))(0x200);
              iVar4 = 0;
              if (cVar3 != '\0') {
                iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              FUN_10308350(uVar6,local_10c[(iVar4 + 3) * 4] != 0);
            }
          }
        }
        else {
          iVar2 = *param_1;
          uVar6 = FUN_10307fc0(uVar6);
          (**(code **)(iVar2 + 1000))(iVar4,uVar6);
        }
      }
      local_118 = local_118 + 1;
    } while (local_118 < iVar1);
  }
  return;
}



void __thiscall FUN_101b68f0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((char)param_2 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x80))();
    if (cVar1 == '\0') {
      FUN_101b67a0();
    }
  }
  FUN_1030a0e0(param_2);
  return;
}



void __thiscall FUN_101b6920(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  int iVar4;
  undefined4 uVar5;
  int local_108;
  int *local_104;
  char local_100 [256];
  
  uVar5 = 0xff;
  bVar1 = false;
  uVar3 = FUN_102c87e0("toggle",&DAT_10372001);
  FUN_102c53f0(local_100,uVar3,uVar5);
  if (local_100[0] != '\0') {
    FUN_102c6a70(local_100);
    cVar2 = FUN_102c6740();
    if (cVar2 == '\0') {
      uVar3 = FUN_102c87e0("typedata",&DAT_10372001);
      Msg("CommandComboBox::OnMessage: cvar %s not found.\n",uVar3);
    }
    else {
      iVar4 = 0;
      cVar2 = (**(code **)(*local_104 + 8))(0x200);
      if (cVar2 != '\0') {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar4 + 3) * 0x10 + local_108) == 0) {
        (**(code **)*unaff_EBX)(1);
        FUN_101b67a0();
      }
      else {
        (**(code **)*unaff_EBX)(0);
        FUN_101b67a0();
      }
    }
    bVar1 = true;
  }
  uVar5 = 0xff;
  uVar3 = FUN_102c87e0("command",&DAT_10372001);
  FUN_102c53f0(local_100,uVar3,uVar5);
  if (local_100[0] != '\0') {
    (**(code **)(*DAT_104f319c + 0x1c))(local_100);
    bVar1 = true;
  }
  uVar5 = 0xff;
  uVar3 = FUN_102c87e0("custom",&DAT_10372001);
  FUN_102c53f0(local_100,uVar3,uVar5);
  if (local_100[0] == '\0') {
    if (!bVar1) goto LAB_101b6ab2;
  }
  else {
    (**(code **)(*param_1 + 0x3ec))(param_2);
  }
  iVar4 = FUN_102c7000(0x20);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020("CommandMenuClosed");
  }
  iVar4 = *param_1;
  uVar3 = (**(code **)(iVar4 + 0x90))(uVar3,0);
  (**(code **)(iVar4 + 0x84))(uVar3);
LAB_101b6ab2:
  FUN_102d5a60(param_2,param_3);
  return;
}



void __fastcall FUN_101b6ad0(int param_1)

{
  *(undefined4 *)(param_1 + 0x3a0) =
       *(undefined4 *)(*(int *)(param_1 + 0x4ac) + -4 + *(int *)(param_1 + 0x4b8) * 4);
  *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x4b8) + -1;
  return;
}



undefined4 * __thiscall
FUN_101b6af0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1030a280(param_2,param_3);
  *param_1 = CommandMenu::vftable;
  if (DAT_1052d178 == '\0') {
    DAT_1052d178 = '\x01';
    iVar1 = FUN_102dc8c0("CommandMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101b66d0;
    uVar2 = FUN_102dc8c0(&DAT_103d2ef0);
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1052d179 == '\0') {
    DAT_1052d179 = '\x01';
    iVar1 = FUN_102e28e0("CommandMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101b66d0;
    uVar2 = FUN_102e28e0(&DAT_103d2ef0);
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1052d17a == '\0') {
    DAT_1052d17a = '\x01';
    iVar1 = FUN_102dc900("CommandMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101b66d0;
    uVar2 = FUN_102dc900(&DAT_103d2ef0);
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[299] = 0;
  param_1[300] = 0;
  param_1[0x12d] = 0;
  param_1[0x12e] = 0;
  param_1[0x12f] = 0;
  param_1[0x130] = 0;
  param_1[0x131] = 0;
  param_1[0x132] = 0;
  param_1[0x133] = 0;
  param_1[0x134] = 0;
  if (param_4 != 0) {
    param_1[0xe7] = param_4;
    FUN_1030a0e0(0);
    param_1[0xe8] = param_1;
    param_1[0x12a] = 0;
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b6c10(void)

{
  if ((_DAT_1052d180 & 1) == 0) {
    _DAT_1052d180 = _DAT_1052d180 | 1;
    DAT_1052d17c = FUN_102dc8c0("CommandMenu");
    return DAT_1052d17c;
  }
  return DAT_1052d17c;
}



void FUN_101b6c40(void)

{
  FUN_102e28e0("CommandMenu");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b6c50(void)

{
  if ((_DAT_1052d188 & 1) == 0) {
    _DAT_1052d188 = _DAT_1052d188 | 1;
    DAT_1052d184 = FUN_102dc900("CommandMenu");
    return DAT_1052d184;
  }
  return DAT_1052d184;
}



void __fastcall FUN_101b6c80(int *param_1)

{
  *param_1 = (int)CommandMenu::vftable;
  FUN_101b68f0(0);
  param_1[0x12e] = 0;
  param_1[0x133] = 0;
  (**(code **)(*param_1 + 300))();
  if (param_1[0x12a] != 0) {
    FUN_102c8290();
    param_1[0x12a] = 0;
  }
  FUN_101499e0();
  FUN_101499e0();
  FUN_103099b0();
  return;
}



undefined4 __thiscall FUN_101b6cf0(undefined4 param_1,byte param_2)

{
  FUN_101b6c80();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101b6d10(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_6 [6];
  
  iVar2 = FUN_10001310(0x398);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c87e0(&DAT_103862b0,&DAT_10372001);
    uVar3 = FUN_1030a280(param_1,uVar3);
  }
  iVar2 = **(int **)(param_1 + 0x3a0);
  iVar5 = param_1;
  uVar6 = uVar3;
  uVar4 = FUN_102c87e0("label",&DAT_10372001);
  (**(code **)(iVar2 + 0x340))(uVar4,iVar5,uVar6,param_2);
  FUN_102e0990(*(undefined4 *)(param_1 + 0x4cc),auStack_6 + -0x12);
  if (*(int *)(param_1 + 0x4b0) <= *(int *)(param_1 + 0x4b8)) {
    FUN_10227a50(1);
  }
  *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x4b8) + 1;
  *(int *)(param_1 + 0x4bc) = *(int *)(param_1 + 0x4ac);
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x4ac) + -4 + *(int *)(param_1 + 0x4b8) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(param_1 + 0x3a0);
  }
  *(undefined4 *)(param_1 + 0x3a0) = uVar3;
  return;
}



void __thiscall FUN_101b6df0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  
  iVar1 = **(int **)(param_1 + 0x3a0);
  uStack_18 = param_2;
  uVar2 = FUN_102c8050(param_1);
  uVar3 = FUN_102c87e0("label",&DAT_10372001);
  (**(code **)(iVar1 + 0x30c))(uVar3,uVar2);
  FUN_102e0990(*(undefined4 *)(param_1 + 0x4cc),&uStack_18);
  return;
}



void __thiscall FUN_101b6e60(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  
  iVar1 = **(int **)(param_1 + 0x3a0);
  uStack_18 = param_2;
  uVar2 = FUN_102c8050(param_1);
  uVar3 = FUN_102c87e0("label",&DAT_10372001);
  (**(code **)(iVar1 + 0x328))(uVar3,uVar2);
  FUN_102e0990(*(undefined4 *)(param_1 + 0x4cc),&uStack_18);
  return;
}



void __thiscall FUN_101b6ed0(int *param_1,undefined4 param_2)

{
  int iStack_10;
  
  iStack_10 = param_1[0xe8];
  (**(code **)(*param_1 + 0x3e4))(param_2);
  FUN_102e0990(param_1[0x133],&iStack_10);
  return;
}



// WARNING: Removing unreachable block (ram,0x101b7045)

undefined4 __thiscall FUN_101b6f20(int *param_1,undefined4 param_2,int param_3)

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
  uVar2 = FUN_102c87e0("custom",&DAT_10372001);
  FUN_102c53f0(local_100,uVar2,uVar5);
  if (local_100[0] != '\0') {
    FUN_101b6ed0(param_2);
    return 1;
  }
  iVar3 = *param_1;
  uVar2 = FUN_102c87e0("ruledata",&DAT_10372001);
  uVar5 = FUN_102c87e0(&DAT_103d3360,&DAT_10372001);
  cVar1 = (**(code **)(iVar3 + 0x3f0))(uVar5,uVar2);
  if (cVar1 != '\0') {
    uVar5 = 0xff;
    uVar2 = FUN_102c87e0("toggle",&DAT_10372001);
    FUN_102c53f0(local_100 + -8,uVar2,uVar5);
    if (unaff_DI != '\0') {
      FUN_101b6e60(param_2);
      return 1;
    }
    uVar5 = 0xff;
    uVar2 = FUN_102c87e0("command",&DAT_10372001);
    FUN_102c53f0(local_100 + -8,uVar2,uVar5);
    FUN_101b6d10(param_2);
    iVar3 = FUN_10001b40();
    while (iVar3 != 0) {
      iVar4 = FUN_102c8270(0);
      if (iVar4 == 0) {
        FUN_101b6f20(iVar3,param_3 + 1);
      }
      iVar3 = FUN_10275ad0();
    }
    FUN_101b6ad0();
  }
  return 1;
}



undefined4 __thiscall FUN_101b70b0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != 0) {
    uVar2 = FUN_1009e530();
    FUN_102c5470(param_1 + 0x3a4,4,&DAT_1039722c,uVar2);
    uVar2 = (**(code **)(*DAT_104f319c + 0xcc))(param_1 + 0x3a8,0x100);
    FUN_102c5800(uVar2);
    if (param_2 != *(int *)(param_1 + 0x4a8)) {
      if (*(int *)(param_1 + 0x4a8) != 0) {
        FUN_102c8290();
      }
      uVar2 = FUN_102c8050();
      *(undefined4 *)(param_1 + 0x4a8) = uVar2;
    }
    iVar3 = FUN_10001b40();
    while( true ) {
      if (iVar3 == 0) {
        FUN_101b67a0();
        return 1;
      }
      iVar4 = FUN_102c8270(0);
      if ((iVar4 == 0) && (cVar1 = FUN_101b6f20(iVar3,0), cVar1 == '\0')) break;
      iVar3 = FUN_10275ad0();
    }
  }
  return 0;
}



undefined1 FUN_101b7170(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_102c7000(0x20);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102c7020(param_1);
  }
  if (DAT_10562cc4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DAT_10562cc4 + 4;
  }
  cVar1 = FUN_102c7070(iVar3,param_1,&DAT_10389ac0);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = FUN_101b70b0(uVar4);
  FUN_102c8290();
  return uVar2;
}



void __thiscall FUN_101b7200(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x80;
  iVar2 = param_1 + 0xd4;
  uVar1 = FUN_102c87e0(&DAT_10397480,&DAT_10372001);
  FUN_102c53f0(iVar2,uVar1,uVar3);
  FUN_100e1ba0(iVar2);
  uVar1 = FUN_100e4520(iVar2);
  *(undefined4 *)(param_1 + 0xd0) = uVar1;
  iVar2 = FUN_102c7ae0("scaleImage",0);
  *(bool *)(param_1 + 0x154) = iVar2 != 0;
  FUN_102dbec0(param_2);
  return;
}



void __thiscall FUN_101b7270(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 + 0xd4;
  FUN_102c53f0(iVar2,param_2,0x80);
  FUN_100e1ba0(iVar2);
  uVar1 = FUN_100e4520(iVar2);
  *(undefined4 *)(param_1 + 0xd0) = uVar1;
  return;
}



void __fastcall FUN_101b72b0(int param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_10245e20();
  if (*(int *)(param_1 + 0xd0) != 0) {
    FUN_102d0180(local_4,local_8,&local_c,&local_10);
    if (*(char *)(param_1 + 0x154) != '\0') {
      FUN_100e18c0(0,0,local_c,local_10,param_1 + 0x156);
      return;
    }
    FUN_100e1d00(0,0,param_1 + 0x156);
  }
  return;
}



void __thiscall FUN_101b7320(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar1 = param_2;
  FUN_102db850(param_2);
  piVar4 = param_1 + 0x35;
  if ((char)param_1[0x35] != '\0') {
    FUN_100e1ba0(piVar4);
    iVar2 = FUN_100e4520(piVar4);
    param_1[0x34] = iVar2;
  }
  iVar2 = *param_1;
  param_2 = (int *)0xffffffff;
  puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x14))(&param_2,"FgColor",0xffffffff);
  (**(code **)(iVar2 + 0xdc))(*puVar3);
  return;
}



void FUN_101b7390(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1052d1a3 == '\0') {
    DAT_1052d1a3 = '\x01';
    iVar1 = FUN_102e28e0("CIconPanel");
    local_18 = "iconColor";
    local_14 = "m_IconColor";
    local_10 = "Color";
    local_c = "255 255 255 255";
    local_4 = &LAB_101b71f0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_101b73f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = CIconPanel::vftable;
  if (DAT_1052d1a0 == '\0') {
    DAT_1052d1a0 = '\x01';
    iVar1 = FUN_102dc8c0("CIconPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101b71e0;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1052d1a1 == '\0') {
    DAT_1052d1a1 = '\x01';
    iVar1 = FUN_102e28e0("CIconPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101b71e0;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1052d1a2 == '\0') {
    DAT_1052d1a2 = '\x01';
    iVar1 = FUN_102dc900("CIconPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101b71e0;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_101b7390();
  *(undefined4 *)((int)param_1 + 0x156) = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x55) = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b74d0(void)

{
  if ((_DAT_1052d1a8 & 1) == 0) {
    _DAT_1052d1a8 = _DAT_1052d1a8 | 1;
    DAT_1052d1a4 = FUN_102dc8c0("CIconPanel");
    return DAT_1052d1a4;
  }
  return DAT_1052d1a4;
}



void FUN_101b7500(void)

{
  FUN_102e28e0("CIconPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b7510(void)

{
  if ((_DAT_1052d1b0 & 1) == 0) {
    _DAT_1052d1b0 = _DAT_1052d1b0 | 1;
    DAT_1052d1ac = FUN_102dc900("CIconPanel");
    return DAT_1052d1ac;
  }
  return DAT_1052d1ac;
}



void __fastcall FUN_101b7860(int param_1)

{
  int iVar1;
  
  FUN_102e8230();
  if (*(int *)(param_1 + 0x19c) != 0) {
    iVar1 = FUN_102d12c0();
    FUN_102d3f30((*(int *)(param_1 + 0x1a0) * iVar1) / *(int *)(param_1 + 0x19c));
  }
  return;
}



void __thiscall FUN_101b78a0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  (**(code **)(*(int *)param_1[0x6a] + 0x304))(param_2);
  if (param_2 < 1) {
    param_2 = 1;
  }
  param_1[0x67] = param_2;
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
  param_1[0x68] = param_2;
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void FUN_101b7900(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_102c7ae0("current",0);
  uVar2 = FUN_102c7ae0("total",0);
  uVar3 = FUN_102c87e0(&DAT_103725ec,&DAT_10372001);
  FUN_101b78a0(uVar3,uVar2,uVar1);
  return;
}



undefined4 * __thiscall FUN_101b7950(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102ea5c0(0,"nav_progress",1);
  param_1[100] = IViewPortPanel::vftable;
  *param_1 = CNavProgress::vftable;
  param_1[100] = CNavProgress::vftable;
  if (DAT_1052d460 == '\0') {
    DAT_1052d460 = '\x01';
    iVar1 = FUN_102dc8c0("CNavProgress");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101b7850;
    uVar2 = FUN_102dc8c0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1052d461 == '\0') {
    DAT_1052d461 = '\x01';
    iVar1 = FUN_102e28e0("CNavProgress");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101b7850;
    uVar2 = FUN_102e28e0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1052d462 == '\0') {
    DAT_1052d462 = '\x01';
    iVar1 = FUN_102dc900("CNavProgress");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101b7850;
    uVar2 = FUN_102dc900("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x66] = param_2;
  FUN_102d06f0("ClientScheme");
  FUN_102e8770(0);
  FUN_102e8790(0);
  FUN_102d4940(1);
  FUN_102e98a0(0);
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"TitleLabel",&DAT_10372001);
  }
  param_1[0x69] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"TextLabel",&DAT_10372001);
  }
  param_1[0x6a] = uVar2;
  iVar1 = FUN_10001310(0xcc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102dd810(param_1,"ProgressBarBorder");
  }
  param_1[0x6b] = uVar2;
  iVar1 = FUN_10001310(0xcc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102dd810(param_1,"ProgressBar");
  }
  param_1[0x6c] = uVar2;
  iVar1 = FUN_10001310(0xcc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102dd810(param_1,"ProgressBarSizer");
  }
  param_1[0x6d] = uVar2;
  FUN_102e9590("Resource/UI/NavProgress.res",0,0);
  return param_1;
}



char * FUN_101b7b40(void)

{
  return "nav_progress";
}



void __thiscall thunk_FUN_102d5130(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *DAT_105831ac;
  if (param_2 == 0) {
    uVar4 = (**(code **)*param_1)(0);
    (**(code **)(iVar5 + 0x40))(uVar4);
  }
  else {
    uVar4 = (**(code **)*param_1)(param_2);
    (**(code **)(iVar5 + 0x40))(uVar4);
  }
  iVar5 = (**(code **)(*param_1 + 0x94))();
  if ((iVar5 != 0) && (cVar2 = (**(code **)(*param_1 + 0xd0))(), cVar2 == '\0')) {
    iVar5 = *param_1;
    iVar1 = *DAT_105831ac;
    uVar4 = (**(code **)(iVar5 + 0x94))();
    uVar4 = (**(code **)(iVar1 + 0x6c))(uVar4);
    (**(code **)(iVar5 + 0x204))(uVar4);
    iVar5 = *DAT_105831ac;
    uVar4 = (**(code **)(*param_1 + 0x94))();
    cVar2 = (**(code **)(iVar5 + 0x80))(uVar4);
    cVar3 = (**(code **)(*param_1 + 0x214))();
    if (cVar2 != cVar3) {
      iVar5 = *param_1;
      iVar1 = *DAT_105831ac;
      uVar4 = (**(code **)(iVar5 + 0x94))();
      uVar4 = (**(code **)(iVar1 + 0x80))(uVar4);
      (**(code **)(iVar5 + 0x20c))(uVar4);
    }
    iVar5 = *DAT_105831ac;
    uVar4 = (**(code **)(*param_1 + 0x94))();
    cVar2 = (**(code **)(iVar5 + 0x84))(uVar4);
    cVar3 = (**(code **)(*param_1 + 0x210))();
    if (cVar2 != cVar3) {
      iVar5 = *param_1;
      iVar1 = *DAT_105831ac;
      uVar4 = (**(code **)(iVar5 + 0x94))();
      uVar4 = (**(code **)(iVar1 + 0x84))(uVar4);
      (**(code **)(iVar5 + 0x208))(uVar4);
    }
  }
  iVar5 = (**(code **)(*param_1 + 0x94))();
  if (iVar5 != 0) {
    iVar5 = *DAT_105831ac;
    uVar4 = (**(code **)(*param_1 + 0x94))();
    uVar4 = (**(code **)(iVar5 + 0xf0))(uVar4);
    FUN_102d3a40(uVar4);
  }
  return;
}



void FUN_101b7b60(void)

{
  FUN_101b7b40();
  return;
}



void FUN_101b7b70(void)

{
  FUN_101b7bf0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b7b80(void)

{
  if ((_DAT_1052d468 & 1) == 0) {
    _DAT_1052d468 = _DAT_1052d468 | 1;
    DAT_1052d464 = FUN_102dc8c0("CNavProgress");
    return DAT_1052d464;
  }
  return DAT_1052d464;
}



void FUN_101b7bb0(void)

{
  FUN_102e28e0("CNavProgress");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b7bc0(void)

{
  if ((_DAT_1052d470 & 1) == 0) {
    _DAT_1052d470 = _DAT_1052d470 | 1;
    DAT_1052d46c = FUN_102dc900("CNavProgress");
    return DAT_1052d46c;
  }
  return DAT_1052d46c;
}



undefined4 * __thiscall FUN_101b7bf0(undefined4 *param_1,byte param_2)

{
  *param_1 = CNavProgress::vftable;
  param_1[100] = CNavProgress::vftable;
  param_1[100] = IViewPortPanel::vftable;
  FUN_102e7940();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101b7c30(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_18;
  int *piStack_14;
  
  piStack_14 = param_2;
  uStack_18 = 0x101b7c40;
  FUN_102e8c90();
  piStack_14 = (int *)0x2;
  uStack_18 = 0x101b7c4e;
  (**(code **)(*param_1 + 0x114))();
  uStack_18 = 0;
  (**(code **)(*(int *)param_1[0x6d] + 0x7c))();
  iVar1 = *(int *)param_1[0x6b];
  uVar2 = (**(code **)(*param_2 + 8))("ButtonDepressedBorder");
  (**(code **)(iVar1 + 0xfc))(uVar2);
  (**(code **)(*(int *)param_1[0x6b] + 0xd8))(0);
  iVar1 = *(int *)param_1[0x6c];
  uVar2 = (**(code **)(*param_2 + 8))("ButtonBorder");
  (**(code **)(iVar1 + 0xfc))(uVar2);
  uStack_18 = 0;
  iVar1 = *(int *)param_1[0x6c];
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x14))(&uStack_18,"ProgressBar.FgColor",0);
  (**(code **)(iVar1 + 0xd8))(*puVar3);
  return;
}



void __thiscall FUN_101b7d40(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102f9c50(param_2);
  iVar1 = *param_1;
  iVar2 = *param_2;
  uVar3 = (**(code **)(iVar1 + 0x54))();
  uVar3 = (**(code **)(iVar2 + 0xc))("Marlett",uVar3);
  (**(code **)(iVar1 + 0x330))(uVar3);
  return;
}



void __thiscall FUN_101b7d80(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 auStackY_a4 [128];
  
  FUN_102e8c90();
  (**(code **)(**(int **)(param_1 + 0x1ac) + 0x460))();
  FUN_102cff80();
  (**(code **)(**(int **)(param_1 + 0x1a8) + 0x460))();
  FUN_102cff80();
  (**(code **)(**(int **)(param_1 + 0x1a4) + 0x460))();
  FUN_102cff80();
  if (DAT_1052d478 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x1ac) + 0x460))();
    iVar1 = *piVar2;
    puVar3 = (undefined4 *)(**(code **)(*DAT_1052d478 + 0x370))(&param_2);
    (**(code **)(iVar1 + 0xd8))(*puVar3);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x1a8) + 0x460))();
    iVar1 = *piVar2;
    puVar3 = (undefined4 *)(**(code **)(*DAT_1052d478 + 0x370))(auStackY_a4 + 0xa0);
    (**(code **)(iVar1 + 0xd8))(*puVar3);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x1a4) + 0x460))();
    iVar1 = *piVar2;
    puVar3 = (undefined4 *)(**(code **)(*DAT_1052d478 + 0x370))(auStackY_a4 + 0x98);
    (**(code **)(iVar1 + 0xd8))(*puVar3);
  }
  return;
}



void FUN_101b7e90(void)

{
  undefined4 uVar1;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  FUN_1015f010(&local_8,local_4);
  uVar1 = FUN_102d12f0();
  FUN_102d00d0(local_8,uVar1);
  return;
}



void FUN_101b7ed0(char *param_1)

{
  int iVar1;
  
  iVar1 = __stricmp(param_1,"specnext");
  if (iVar1 == 0) {
                    // WARNING: Could not recover jumptable at 0x101b7efb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*DAT_104f319c + 0x1c))();
    return;
  }
  iVar1 = __stricmp(param_1,"specprev");
  if (iVar1 == 0) {
                    // WARNING: Could not recover jumptable at 0x101b7f23. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*DAT_104f319c + 0x1c))();
    return;
  }
  return;
}



void __thiscall FUN_101b7f30(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x1bc)) {
    (**(code **)(**(int **)(param_1 + 0x1b8) + 4))(param_1 + 400,0);
  }
  return;
}



void __thiscall FUN_101b7f60(int param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(param_1 + -400);
  cVar2 = FUN_102d0270();
  if (cVar2 != param_2) {
    if (param_2 == '\0') {
      (**(code **)(*piVar1 + 0x7c))(0);
      (**(code **)(*piVar1 + 0x208))(0);
    }
    else {
      (**(code **)(*piVar1 + 0x36c))();
      (**(code **)(*piVar1 + 0x208))(1);
    }
    (**(code **)(*piVar1 + 0x20c))(param_2 != '\0');
    uVar3 = 1;
    cVar2 = (**(code **)(*DAT_104f319c + 0x154))();
    if (cVar2 != '\0') {
      FUN_100dfcc0();
      cVar2 = FUN_100e0cb0();
      if (cVar2 != '\0') {
        uVar3 = 0;
      }
    }
    (**(code **)(**(int **)(param_1 + 0x20) + 0x7c))(uVar3);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x7c))(uVar3);
    (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))(uVar3);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x7c))(uVar3);
  }
  return;
}



void FUN_101b8030(void)

{
  int local_10;
  undefined4 local_c;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_1015f010(&local_c,&local_10);
  FUN_102d0130(0,0,local_c,local_10);
  FUN_102d00a0(local_4,&local_8);
  FUN_102d00d0(local_c,local_10 - local_8);
  return;
}



void __thiscall FUN_101b8090(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  if ((char)param_2 != '\0') {
    cVar1 = (**(code **)(*(int *)(param_1 + -0xfc) + 0x80))();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x1c) = 0;
    }
  }
  (**(code **)(*(int *)(param_1 + -0xfc) + 0x7c))(param_2);
  if (((char)param_2 == '\0') && (*(char *)(param_1 + 0x1c) != '\0')) {
    piVar2 = (int *)FUN_101b2fb0();
    (**(code **)(*piVar2 + 8))("scores",0);
  }
  return;
}



void FUN_101b80f0(int param_1,int *param_2)

{
  short sVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_retaddr;
  undefined1 auStack_14e [10];
  undefined1 auStack_12c [104];
  undefined1 auStack_c4 [24];
  short asStack_ac [86];
  
  piVar3 = (int *)FUN_1007ed70();
  if (((param_1 < 1) || (*(int *)(PTR_DAT_104aa844 + 0x14) < param_1)) || (piVar3 == (int *)0x0)) {
    (**(code **)(*param_2 + 0x300))();
    return;
  }
  iVar4 = *piVar3;
  (**(code **)(iVar4 + 0x34))();
  (**(code **)(iVar4 + 0xc))();
  (**(code **)(*unaff_retaddr + 0xdc))();
  iVar4 = 0;
  do {
    sVar1 = *(short *)((int)L"Unable to find #Spec_PlayerItem*" + iVar4);
    *(short *)((int)asStack_ac + iVar4) = sVar1;
    iVar4 = iVar4 + 2;
  } while (sVar1 != 0);
  _memset(auStack_12c,0,0x80);
  iVar4 = *DAT_105831b4;
  uVar5 = (**(code **)(*piVar3 + 0x20))(param_1,auStack_12c);
  uVar5 = FUN_1009e7f0(uVar5);
  (**(code **)(iVar4 + 0xc))(uVar5);
  iVar4 = (**(code **)(*piVar3 + 0x38))(param_1);
  if (0 < iVar4) {
    cVar2 = (**(code **)(*piVar3 + 0x14))(param_1);
    if (cVar2 != '\0') {
      FUN_103251d8(auStack_14e + -6,0x14,&DAT_103abda4,iVar4);
      iVar4 = *DAT_105831b4;
      uVar5 = (**(code **)(iVar4 + 8))("#Spec_PlayerItem_Team",2,auStack_14e + 0xe,auStack_14e + -6)
      ;
      (**(code **)(iVar4 + 0x20))(DAT_105831b4,auStack_c4,0xa0,uVar5);
      goto LAB_101b8255;
    }
  }
  iVar4 = *DAT_105831b4;
  uVar5 = (**(code **)(iVar4 + 8))("#Spec_PlayerItem",1,auStack_14e + 0xe);
  (**(code **)(iVar4 + 0x20))(DAT_105831b4,auStack_c4,0xa0,uVar5);
LAB_101b8255:
  (**(code **)(*unaff_retaddr + 0x300))(auStack_c4,0);
  return;
}



undefined4 FUN_101b82a0(int param_1)

{
  if ((param_1 == 4) || (param_1 == 5)) {
    return 1;
  }
  return 0;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall FUN_101b82c0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_EBX;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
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
  
  uStack_4 = 0x101b82ca;
  FUN_1015f010(&local_112c,local_1104);
  FUN_102d0180(local_110c,local_1108,local_1114,&local_1124);
  uVar2 = FUN_1009e4e0();
  local_1118 = FUN_1009e500();
  piVar3 = (int *)FUN_101b2fb0();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x14))("overview");
  if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x30))(), cVar1 != '\0')) {
    uVar4 = (**(code **)(*piVar3 + 0x2c))();
    (**(code **)(*DAT_105831ac + 0xc))(uVar4,&local_1124,aiStack_1120);
    (**(code **)(*DAT_105831ac + 0x14))(uVar4,aiStack_1120 + -6,aiStack_1120);
    if (aiStack_1120[0] < iStack_1128) {
      FUN_102d00d0((unaff_EBX - local_112c) - local_1124,iStack_1128);
      local_112c = local_112c + local_1124;
      goto LAB_101b83b7;
    }
  }
  FUN_102d00d0(unaff_EBX,iStack_1128);
  local_112c = 0;
LAB_101b83b7:
  FUN_102d0070(local_112c,0);
  iVar5 = **(int **)(param_1 + 0x14);
  uVar2 = (**(code **)(*(int *)(param_1 + -0xfc) + 0x36c))(uVar2);
  (**(code **)(iVar5 + 0x7c))(uVar2);
  (**(code **)(*(int *)(param_1 + -0xfc) + 0x374))(local_1124,*(undefined4 *)(param_1 + 0x14));
  cVar1 = (**(code **)(*DAT_104f319c + 0x154))();
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*DAT_104f319c + 0xcc))(local_1114,0x80);
    FUN_102c5800(uVar2);
    (**(code **)(*DAT_105831b4 + 0xc))(local_1114,auStack_1094,0x80);
    iVar5 = *DAT_105831b4;
    uVar2 = (**(code **)(iVar5 + 8))("#Spec_Map",1,auStack_10a0);
    (**(code **)(iVar5 + 0x20))(DAT_105831b4,auStack_1024,0x800,uVar2);
    (**(code **)(*DAT_105831b4 + 0xc))(&DAT_10372001,auStack_824,0x800);
  }
  else {
    iVar5 = FUN_100dfcc0();
    FUN_102c5470(local_1114,0x80,"Spectators : %d",*(undefined4 *)(iVar5 + 0x58));
    (**(code **)(*DAT_105831b4 + 0xc))(local_1114,auStack_1014,0x800);
    iVar5 = FUN_100dfcc0();
    FUN_102c53f0(aiStack_1120,iVar5 + 0x5c,0x80);
    (**(code **)(*DAT_105831b4 + 0xc))(aiStack_1120,auStack_820,0x800);
  }
  uVar8 = 0;
  pTVar7 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar4 = 0;
  uVar2 = FUN_102d3b10("extrainfo",0);
  piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar6,pTVar7,uVar8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x300))(auStack_102c,0);
  }
  uVar8 = 0;
  pTVar7 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar4 = 0;
  uVar2 = FUN_102d3b10("titlelabel",0);
  piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar6,pTVar7,uVar8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x300))(auStack_82c,0);
  }
  return;
}



undefined4 __thiscall FUN_101b85b0(undefined4 param_1,byte param_2)

{
  FUN_102f8df0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101b85d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *_Str2;
  int *piVar3;
  char *_Str1;
  undefined1 auStack_7e [126];
  
  uVar1 = FUN_102c7bf0("panel",0);
  iVar2 = ___RTDynamicCast(uVar1,0,&vgui::Panel::RTTI_Type_Descriptor,
                           &vgui::ComboBox::RTTI_Type_Descriptor,0);
  if (iVar2 == *(int *)(param_1 + 0x1ac)) {
                    // WARNING: Could not recover jumptable at 0x101b8628. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x1ac) + 0x300))();
    return;
  }
  if (iVar2 == *(int *)(param_1 + 0x1a4)) {
    iVar2 = FUN_102eb4d0();
    if (iVar2 != 0) {
      iVar2 = FUN_1007ed70();
      if (iVar2 != 0) {
        _Str2 = (char *)FUN_102c87e0("player",&DAT_10372001);
        uVar1 = FUN_1009e500();
        piVar3 = (int *)FUN_1007ed70();
        _Str1 = (char *)(**(code **)(*piVar3 + 0x20))(uVar1);
        iVar2 = __stricmp(_Str1,_Str2);
        if (iVar2 != 0) {
          FUN_102c5470(auStack_7e + -6,0x80,"spec_player \"%s\"",_Str2);
          (**(code **)(*DAT_104f319c + 0x1c))(auStack_7e + -6);
        }
      }
    }
  }
  return;
}



void __thiscall FUN_101b86c0(int param_1,int *param_2)

{
  char *pcVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  pcVar1 = (char *)(**(code **)(*param_2 + 4))();
  iVar4 = 0x14;
  bVar6 = true;
  pcVar3 = "spec_target_updated";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar6 = *pcVar3 == *pcVar1;
    pcVar3 = pcVar3 + 1;
    pcVar1 = pcVar1 + 1;
  } while (bVar6);
  if (((bVar6) && (piVar2 = (int *)FUN_1007ed70(), piVar2 != (int *)0x0)) &&
     (iVar4 = FUN_1009e500(), iVar4 - 1U < 0x20)) {
    pcVar3 = (char *)(**(code **)(*piVar2 + 0x20))(iVar4);
    pcVar1 = "";
    iVar4 = FUN_102eb4d0();
    if (iVar4 != 0) {
      pcVar1 = (char *)FUN_102c87e0("player",&DAT_10372001);
    }
    iVar4 = __stricmp(pcVar1,pcVar3);
    if (iVar4 != 0) {
      iVar5 = 0;
      iVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x434))();
      if (0 < iVar4) {
        do {
          iVar4 = FUN_102eb500(iVar5);
          if (iVar4 != 0) {
            pcVar1 = (char *)FUN_102c87e0("player",&DAT_10372001);
            iVar4 = __stricmp(pcVar1,pcVar3);
            if (iVar4 == 0) {
              FUN_102eb430(iVar5);
              return;
            }
          }
          iVar5 = iVar5 + 1;
          iVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x434))();
        } while (iVar5 < iVar4);
        return;
      }
    }
  }
  return;
}



void __fastcall FUN_101b87b0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  char *_Str1;
  char *pcVar7;
  undefined1 auStack_206 [6];
  undefined1 auStack_1ee [50];
  undefined1 auStack_1bc [4];
  undefined1 auStack_1b8 [120];
  undefined1 auStack_140 [4];
  undefined1 auStack_13c [160];
  undefined1 auStack_9c [156];
  
  piVar2 = (int *)FUN_1007ed70();
  (**(code **)(*param_1 + 0xc))();
  if (param_1[0xb] == -1) {
    iVar3 = (**(code **)(*DAT_104f31e4 + 8))();
    param_1[0xb] = iVar3;
  }
  if (piVar2 != (int *)0x0) {
    iVar3 = 1;
    if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
      do {
        cVar1 = (**(code **)(*piVar2 + 0x10))();
        if (((cVar1 != '\0') && (cVar1 = (**(code **)(*piVar2 + 0x1c))(), cVar1 == '\0')) &&
           (cVar1 = (**(code **)(*piVar2 + 0x14))(), cVar1 != '\0')) {
          iVar5 = *DAT_105831b4;
          (**(code **)(*piVar2 + 0x20))();
          FUN_1009e7f0();
          (**(code **)(iVar5 + 0xc))();
          iVar5 = *piVar2;
          uVar4 = (**(code **)(iVar5 + 0x34))(iVar3);
          iVar5 = (**(code **)(iVar5 + 4))(uVar4);
          if (iVar5 == 0) {
            iVar5 = *DAT_105831b4;
            uVar4 = (**(code **)(iVar5 + 8))("#Spec_PlayerItem",1,auStack_1b8);
            (**(code **)(iVar5 + 0x20))(DAT_105831b4,auStack_13c,0xa0,uVar4);
          }
          else {
            FUN_102c5470(auStack_206 + 0xe,0x40,&DAT_103b0da8,iVar5);
            puVar6 = (undefined1 *)(**(code **)(*DAT_105831b4 + 8))(auStack_206 + 0xe);
            if (puVar6 == (undefined1 *)0x0) {
              (**(code **)(*DAT_105831b4 + 0xc))(iVar5,auStack_9c,0x80);
              puVar6 = auStack_9c;
            }
            iVar5 = *DAT_105831b4;
            uVar4 = (**(code **)(iVar5 + 8))("#Spec_PlayerItem_Team",2,auStack_1bc,puVar6);
            (**(code **)(iVar5 + 0x20))(DAT_105831b4,auStack_140,0xa0,uVar4);
          }
          FUN_102c5470(auStack_206 + -10,0x10,&DAT_1038254c,iVar3);
          iVar5 = FUN_102c7000(0x20);
          if (iVar5 == 0) {
            uVar4 = 0;
          }
          else {
            puVar6 = auStack_206 + -10;
            pcVar7 = "index";
            uVar4 = (**(code **)(*piVar2 + 0x20))(iVar3,"index",puVar6);
            uVar4 = FUN_102c85c0("UserData","player",uVar4,pcVar7,puVar6);
          }
          (**(code **)(*(int *)param_1[5] + 0x42c))(auStack_140,uVar4);
          FUN_102c8290();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 <= *(int *)(PTR_DAT_104aa844 + 0x14));
    }
    FUN_1009e500();
    pcVar7 = (char *)(**(code **)(*piVar2 + 0x20))();
    iVar5 = 0;
    iVar3 = (**(code **)(*(int *)param_1[5] + 0x434))();
    if (0 < iVar3) {
      do {
        iVar3 = FUN_102eb500();
        if (iVar3 != 0) {
          _Str1 = (char *)FUN_102c87e0();
          iVar3 = __stricmp(_Str1,pcVar7);
          if (iVar3 == 0) {
            FUN_102eb430();
            return;
          }
        }
        iVar5 = iVar5 + 1;
        iVar3 = (**(code **)(*(int *)param_1[5] + 0x434))();
      } while (iVar5 < iVar3);
      return;
    }
  }
  return;
}



undefined4 * __thiscall FUN_101b8a50(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102e69c0(0,&DAT_103ac2e8);
  param_1[0x3f] = IViewPortPanel::vftable;
  *param_1 = CSpectatorGUI::vftable;
  param_1[0x3f] = CSpectatorGUI::vftable;
  if (DAT_1052d674 == '\0') {
    DAT_1052d674 = '\x01';
    iVar1 = FUN_102dc8c0("CSpectatorGUI");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101b7d20;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1052d675 == '\0') {
    DAT_1052d675 = '\x01';
    iVar1 = FUN_102e28e0("CSpectatorGUI");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101b7d20;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1052d676 == '\0') {
    DAT_1052d676 = '\x01';
    iVar1 = FUN_102dc900("CSpectatorGUI");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101b7d20;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x46) = 0;
  param_1[0x45] = param_2;
  DAT_1052d478 = param_1;
  FUN_102d0240(0);
  FUN_102d4940(1);
  FUN_102d06f0("ClientScheme");
  FUN_102d1c60(0);
  FUN_102d1b50(0);
  iVar1 = FUN_10001310(0xcc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102dd810(param_1,"topbar");
  }
  param_1[0x41] = uVar2;
  iVar1 = FUN_10001310(0xcc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102dd810(param_1,"bottombarblank");
  }
  param_1[0x42] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102e54c0(param_1,"playerlabel",&DAT_10372001);
  }
  param_1[0x44] = piVar3;
  (**(code **)(*piVar3 + 0x7c))(0);
  iVar1 = (**(code **)(*(int *)param_1[0x44] + 0x364))();
  if (iVar1 != 0) {
    iVar1 = *DAT_105831b8;
    uVar2 = FUN_102d06a0();
    piVar3 = (int *)(**(code **)(iVar1 + 0x20))(uVar2);
    iVar1 = (**(code **)(*piVar3 + 0xc))("DefaultVerySmallFallBack",0);
    if (iVar1 != 0) {
      FUN_1031a200(1,iVar1);
    }
  }
  FUN_102d3eb0(0);
  FUN_102d3ed0(0);
  FUN_102d3f90(0,0);
  return param_1;
}



undefined1 * FUN_101b8c50(void)

{
  return &DAT_103ac2e8;
}



void FUN_101b8c60(void)

{
  FUN_102d12f0();
  return;
}



void FUN_101b8c70(void)

{
  FUN_102d12f0();
  return;
}



void FUN_101b8c80(void)

{
  FUN_101b8fc0();
  return;
}



void FUN_101b8c90(void)

{
  FUN_101b8c50();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b8ca0(void)

{
  if ((_DAT_1052d680 & 1) == 0) {
    _DAT_1052d680 = _DAT_1052d680 | 1;
    DAT_1052d67c = FUN_102dc8c0("CSpectatorGUI");
    return DAT_1052d67c;
  }
  return DAT_1052d67c;
}



void FUN_101b8cd0(void)

{
  FUN_102e28e0("CSpectatorGUI");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b8ce0(void)

{
  if ((_DAT_1052d688 & 1) == 0) {
    _DAT_1052d688 = _DAT_1052d688 | 1;
    DAT_1052d684 = FUN_102dc900("CSpectatorGUI");
    return DAT_1052d684;
  }
  return DAT_1052d684;
}



void FUN_101b8fa0(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xc4;
  return;
}



undefined4 * __thiscall FUN_101b8fc0(undefined4 *param_1,byte param_2)

{
  *param_1 = CSpectatorGUI::vftable;
  param_1[0x3f] = CSpectatorGUI::vftable;
  DAT_1052d478 = 0;
  param_1[0x3f] = IViewPortPanel::vftable;
  FUN_102e66c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101b9010(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_1c;
  char *pcStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  uStack_14 = 0;
  pcStack_18 = "Resource/UI/Spectator.res";
  uStack_1c = 0x101b9028;
  (**(code **)(*param_1 + 0x300))();
  uStack_1c = 1;
  (**(code **)(*(int *)param_1[0x42] + 0x7c))();
  (**(code **)(*(int *)param_1[0x41] + 0x7c))(1);
  FUN_102db850(uStack_10);
  uStack_10 = 0;
  (**(code **)(*param_1 + 0xd8))(0);
  iVar1 = *(int *)param_1[0x41];
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x370))(&uStack_14);
  (**(code **)(iVar1 + 0xd8))(*puVar2);
  iVar1 = *(int *)param_1[0x42];
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x370))(&uStack_1c);
  (**(code **)(iVar1 + 0xd8))(*puVar2);
  (**(code **)(*param_1 + 0x104))(0);
  (**(code **)(*param_1 + 0xfc))(0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101b90f0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  FUN_102d8cb0();
  cVar1 = (**(code **)(*param_1 + 0x80))();
  if (cVar1 != '\0') {
    iVar2 = 0;
    if ((_DAT_1052d4b4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((bool)(char)param_1[0x46] != (*(int *)((iVar2 + 3) * 0x10 + DAT_1052d4bc) != 0)) {
      iVar2 = 0;
      if ((_DAT_1052d4b4 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_1052d4bc) != 0) {
        piVar3 = (int *)FUN_101b2fb0();
        iVar2 = (**(code **)(*piVar3 + 0x18))();
        if (iVar2 != 0) {
          return;
        }
      }
      iVar2 = 0;
      if ((_DAT_1052d4b4 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *(bool *)(param_1 + 0x46) = *(int *)((iVar2 + 3) * 0x10 + DAT_1052d4bc) != 0;
      piVar3 = (int *)FUN_101b2fb0();
      (**(code **)(*piVar3 + 8))("scores",(char)param_1[0x46]);
    }
  }
  return;
}



void FUN_101b91e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("CSpectatorMenu");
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



undefined4 * __thiscall FUN_101b9260(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_102ea5c0(0,"specmenu",1);
  param_1[100] = IViewPortPanel::vftable;
  puVar1 = param_1 + 0x65;
  *puVar1 = CGameEventListener::vftable;
  *(undefined1 *)(param_1 + 0x67) = 0;
  param_1[0x66] = 0x2a;
  *param_1 = CSpectatorMenu::vftable;
  param_1[100] = CSpectatorMenu::vftable;
  *puVar1 = CSpectatorMenu::vftable;
  if (DAT_1052d677 == '\0') {
    DAT_1052d677 = '\x01';
    iVar2 = FUN_102dc8c0("CSpectatorMenu");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_101b7d30;
    uVar3 = FUN_102dc8c0("vgui::Frame");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_1052d678 == '\0') {
    DAT_1052d678 = '\x01';
    iVar2 = FUN_102e28e0("CSpectatorMenu");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_101b7d30;
    uVar3 = FUN_102e28e0("vgui::Frame");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_1052d679 == '\0') {
    DAT_1052d679 = '\x01';
    iVar2 = FUN_102dc900("CSpectatorMenu");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_101b7d30;
    uVar3 = FUN_102dc900("vgui::Frame");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_1052d68c == '\0') {
    DAT_1052d68c = '\x01';
    FUN_101b91e0("TextChanged",&LAB_1031f430,0,0,0,1,6,0,0,0);
  }
  param_1[0x6f] = 0xffffffff;
  param_1[0x6e] = param_2;
  FUN_102d1c60(1);
  FUN_102d1b50(1);
  FUN_102e98a0(0);
  FUN_102e8770(0);
  FUN_102e8790(0);
  FUN_102d4940(1);
  FUN_102d06f0("ClientScheme");
  iVar2 = FUN_10001310(0x3cc);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102ec110(param_1,"playercombo",10,0);
  }
  param_1[0x69] = uVar3;
  iVar2 = *DAT_105831b8;
  uVar3 = FUN_102d06a0();
  piVar4 = (int *)(**(code **)(iVar2 + 0x20))(uVar3);
  iVar2 = (**(code **)(*piVar4 + 0xc))("DefaultVerySmallFallBack",0);
  if (iVar2 != 0) {
    (**(code **)(*(int *)param_1[0x69] + 0x478))(1,iVar2);
  }
  iVar2 = FUN_10001310(0x3cc);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102ec110(param_1,"viewcombo",10,0);
  }
  param_1[0x6a] = uVar3;
  iVar2 = FUN_10001310(0x3cc);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102ec110(param_1,"settingscombo",10,0);
  }
  param_1[0x6b] = uVar3;
  piVar4 = (int *)FUN_10001310(0x16c);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    FUN_102fa5c0(param_1,"specprev",&DAT_10372001,0,0);
    *piVar4 = (int)CSpecButton::vftable;
  }
  param_1[0x6c] = piVar4;
  (**(code **)(*piVar4 + 0x304))(&DAT_103b3e38);
  piVar4 = (int *)FUN_10001310(0x16c);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    FUN_102fa5c0(param_1,"specnext",&DAT_10372001,0,0);
    *piVar4 = (int)CSpecButton::vftable;
  }
  param_1[0x6d] = piVar4;
  (**(code **)(*piVar4 + 0x304))(&DAT_103af7f4);
  (**(code **)(*(int *)param_1[0x69] + 0x300))(&DAT_10372001);
  (**(code **)(*(int *)param_1[0x6a] + 0x300))("#Spec_Modes");
  (**(code **)(*(int *)param_1[0x6b] + 0x300))("#Spec_Options");
  (**(code **)(*(int *)param_1[0x69] + 0x474))(2);
  (**(code **)(*(int *)param_1[0x6a] + 0x474))(2);
  (**(code **)(*(int *)param_1[0x6b] + 0x474))(2);
  iVar2 = FUN_10001310(0x4d8);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_101b2fb0();
    uVar3 = FUN_101b6af0(param_1[0x6a],"spectatormenu",uVar3);
  }
  FUN_101b7170("Resource/spectatormenu.res");
  (**(code **)(*(int *)param_1[0x6b] + 0x45c))(uVar3);
  iVar2 = FUN_10001310(0x4d8);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_101b2fb0();
    uVar3 = FUN_101b6af0(param_1[0x6a],"spectatormodes",uVar3);
  }
  FUN_101b7170("Resource/spectatormodes.res");
  (**(code **)(*(int *)param_1[0x6a] + 0x45c))(uVar3);
  FUN_102e9590("Resource/UI/BottomSpectator.res",0,0);
  *(undefined1 *)(param_1 + 0x67) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(puVar1,"spec_target_updated",0);
  return param_1;
}



char * FUN_101b9670(void)

{
  return "specmenu";
}



void FUN_101b9680(void)

{
  FUN_102eb400();
  return;
}



void FUN_101b9690(void)

{
  FUN_101b9790();
  return;
}



void FUN_101b96a0(void)

{
  FUN_101b9790();
  return;
}



void FUN_101b96b0(void)

{
  FUN_101b9670();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b96c0(void)

{
  if ((_DAT_1052d694 & 1) == 0) {
    _DAT_1052d694 = _DAT_1052d694 | 1;
    DAT_1052d690 = FUN_102dc8c0("CSpectatorMenu");
    return DAT_1052d690;
  }
  return DAT_1052d690;
}



void FUN_101b96f0(void)

{
  FUN_102e28e0("CSpectatorMenu");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b9700(void)

{
  if ((_DAT_1052d69c & 1) == 0) {
    _DAT_1052d69c = _DAT_1052d69c | 1;
    DAT_1052d698 = FUN_102dc900("CSpectatorMenu");
    return DAT_1052d698;
  }
  return DAT_1052d698;
}



void __fastcall FUN_101b9730(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x65;
  *param_1 = CSpectatorMenu::vftable;
  param_1[100] = CSpectatorMenu::vftable;
  *puVar1 = CSpectatorMenu::vftable;
  *puVar1 = CGameEventListener::vftable;
  param_1[0x66] = 0xd;
  if (*(char *)(param_1 + 0x67) != '\0') {
    (**(code **)(*DAT_104f31e8 + 0x14))(puVar1);
    *(undefined1 *)(param_1 + 0x67) = 0;
  }
  *puVar1 = IGameEventListener2::vftable;
  param_1[100] = IViewPortPanel::vftable;
  FUN_102e7940();
  return;
}



undefined4 __thiscall FUN_101b9790(undefined4 param_1,byte param_2)

{
  FUN_101b9730();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall thunk_FUN_102e8c90(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  long lVar7;
  double dVar8;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  char *pcStack_54;
  char *pcStack_50;
  int iStack_4c;
  char *pcStack_48;
  undefined4 **ppuStack_44;
  char *pcStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  char *pcStack_34;
  int *piStack_30;
  undefined1 *puStack_2c;
  char *pcStack_28;
  int *piStack_24;
  undefined4 *puStack_20;
  char *pcStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_2 [2];
  
  piVar3 = param_2;
  uStack_18 = param_2;
  pcStack_1c = (char *)0x102e8ca1;
  FUN_102db850();
  uStack_18 = piVar3;
  pcStack_1c = "FrameTitleBar.TextColor";
  puStack_20 = &param_2;
  piStack_24 = (int *)0x102e8cb8;
  piStack_24 = (int *)(**(code **)(*param_1 + 0x148))();
  pcStack_28 = (char *)((int)param_1 + 0x10e);
  puStack_2c = (undefined1 *)0x102e8cc7;
  FUN_102d5950();
  piStack_24 = piVar3;
  pcStack_28 = "FrameTitleBar.BgColor";
  puStack_2c = auStack_2 + -6;
  piStack_30 = (int *)0x102e8cde;
  piStack_30 = (int *)(**(code **)(*param_1 + 0x148))();
  pcStack_34 = (char *)((int)param_1 + 0x106);
  puStack_38 = (undefined1 *)0x102e8ced;
  FUN_102d5950();
  piStack_30 = piVar3;
  pcStack_34 = "FrameTitleBar.DisabledTextColor";
  puStack_38 = auStack_2 + -0x12;
  piStack_3c = (int *)0x102e8d04;
  piStack_3c = (int *)(**(code **)(*param_1 + 0x148))();
  pcStack_40 = (char *)((int)param_1 + 0x112);
  ppuStack_44 = (undefined4 **)0x102e8d13;
  FUN_102d5950();
  piStack_3c = piVar3;
  pcStack_40 = "FrameTitleBar.DisabledBgColor";
  ppuStack_44 = &puStack_20;
  pcStack_48 = (char *)0x102e8d2a;
  pcStack_48 = (char *)(**(code **)(*param_1 + 0x148))();
  iStack_4c = (int)param_1 + 0x10a;
  pcStack_50 = (char *)0x102e8d39;
  FUN_102d5950();
  if ((*(byte *)((int)param_1 + 0x181) & 8) == 0) {
    pcStack_48 = "FrameTitleBar.Font";
  }
  else {
    pcStack_48 = "FrameTitleBar.SmallFont";
  }
  iStack_4c = 0x102e8d57;
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))();
  iStack_4c = param_1[0x5f];
  if (iStack_4c == 0) {
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      pcVar4 = "Default";
    }
    iVar2 = *piVar3;
    iStack_4c = 0x102e8d80;
    iStack_4c = (**(code **)(*param_1 + 0x54))();
    pcStack_54 = (char *)0x102e8d89;
    pcStack_50 = pcVar4;
    iStack_4c = (**(code **)(iVar2 + 0xc))();
  }
  pcStack_50 = (char *)0x102e8d9a;
  (**(code **)(*(int *)param_1[0x48] + 0x80))();
  pcStack_50 = (char *)0x102e8da5;
  FUN_10319fd0();
  iVar2 = *piVar3;
  if ((*(byte *)((int)param_1 + 0x181) & 8) == 0) {
    pcStack_50 = (char *)0x102e8dcf;
    pcStack_50 = (char *)(**(code **)(*param_1 + 0x54))();
    pcStack_54 = "Marlett";
    uStack_58 = 0x102e8ddc;
    uVar5 = (**(code **)(iVar2 + 0xc))();
  }
  else {
    pcStack_50 = (char *)0x102e8db9;
    pcStack_50 = (char *)(**(code **)(*param_1 + 0x54))();
    pcStack_54 = "MarlettSmall";
    uStack_58 = 0x102e8dc6;
    uVar5 = (**(code **)(iVar2 + 0xc))();
  }
  uStack_5c = 0x102e8def;
  uStack_58 = uVar5;
  (**(code **)(*(int *)param_1[0x52] + 0x330))();
  uStack_60 = 0x102e8e00;
  uStack_5c = uVar5;
  (**(code **)(*(int *)param_1[0x53] + 0x330))();
  uStack_64 = 0x102e8e11;
  uStack_60 = uVar5;
  (**(code **)(*(int *)param_1[0x54] + 0x330))();
  uStack_64 = uVar5;
  (**(code **)(*(int *)param_1[0x55] + 0x330))();
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))("Frame.TransitionEffectTime");
  dVar8 = _atof(pcVar4);
  param_1[0x58] = (int)(float)dVar8;
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))("Frame.FocusTransitionEffectTime");
  dVar8 = _atof(pcVar4);
  param_1[0x59] = (int)(float)dVar8;
  iVar2 = *piVar3;
  puVar6 = (undefined4 *)(**(code **)(*param_1 + 0xe0))(&pcStack_54);
  puVar1 = (undefined4 *)((int)param_1 + 0x116);
  uVar5 = (**(code **)(iVar2 + 0x14))(&uStack_60,"Frame.BgColor",*puVar6);
  FUN_102d5950(puVar1,uVar5);
  uVar5 = (**(code **)(*piVar3 + 0x14))(&uStack_64,"Frame.OutOfFocusBgColor",*puVar1);
  FUN_102d5950((int)param_1 + 0x11a,uVar5);
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))("Frame.ClientInsetX");
  if (pcVar4 != (char *)0x0) {
    lVar7 = _atol(pcVar4);
    param_1[0x5a] = lVar7;
  }
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))("Frame.ClientInsetY");
  if (pcVar4 != (char *)0x0) {
    lVar7 = _atol(pcVar4);
    param_1[0x5b] = lVar7;
  }
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))("Frame.TitleTextInsetX");
  if (pcVar4 != (char *)0x0) {
    lVar7 = _atol(pcVar4);
    param_1[0x5c] = lVar7;
  }
  (**(code **)(*param_1 + 0xd8))(*puVar1);
  iVar2 = *param_1;
  uVar5 = (**(code **)(*piVar3 + 8))("FrameBorder");
  (**(code **)(iVar2 + 0xfc))(uVar5);
  FUN_102e7fd0(*(byte *)(param_1 + 0x60) >> 2 & 1);
  return;
}



void __fastcall FUN_101b97d0(int *param_1)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar2;
  
  pcVar2 = "This could be your Title.";
  do {
    cVar1 = *pcVar2;
    *(char *)((int)(param_1 + -0x40f5349) + (int)pcVar2) = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = "Just for 10 Euros a week!";
  do {
    cVar1 = *pcVar2;
    pcVar2[(int)param_1 + -0x103d4c09] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  *(undefined1 *)((int)param_1 + 0x90b) = 0;
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x10);
  param_1[0x283] = 0;
                    // WARNING: Could not recover jumptable at 0x101b9822. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



void __fastcall FUN_101b9830(int param_1)

{
  undefined4 unaff_retaddr;
  
  (**(code **)(**(int **)(param_1 + 0xba0) + 0x7c))(1);
  (**(code **)(**(int **)(param_1 + 0xba0) + 0x300))(unaff_retaddr);
  (**(code **)(**(int **)(param_1 + 0xba0) + 0x338))();
  return;
}



void __fastcall FUN_101b9870(int param_1)

{
  undefined4 unaff_retaddr;
  
  (**(code **)(**(int **)(param_1 + 0xba4) + 0x7c))(1);
  (**(code **)(**(int **)(param_1 + 0xba4) + 0x300))(unaff_retaddr,0);
  return;
}



void __fastcall FUN_101b98a0(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_2 [2];
  
  if ((((DAT_104f321c != (int *)0x0) &&
       (iVar1 = (**(code **)(*DAT_104f321c + 0x30))((int)param_1 + 0x29b), iVar1 != 0xffff)) &&
      (pcVar2 = (char *)(**(code **)(*DAT_104f321c + 0x2c))(iVar1,auStack_2 + -6),
      pcVar2 != (char *)0x0)) && (*pcVar2 != '\0')) {
    iVar3 = FUN_102c4a50(pcVar2,"http://",7);
    if (iVar3 == 0) {
      (**(code **)(*param_1 + 0x414))(pcVar2);
      return;
    }
    if (*pcVar2 != '<') {
      (**(code **)(*param_1 + 0x410))(pcVar2);
      return;
    }
    iVar3 = (**(code **)(*(int *)(DAT_10562cc4 + 4) + 8))
                      ("textwindow_temp.html",&DAT_103bd3c8,"DEFAULT_WRITE_PATH");
    if (iVar3 != 0) {
      (**(code **)(*(int *)(DAT_10562cc4 + 4) + 4))(pcVar2,iVar1,iVar3);
      (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0xc))(iVar3);
      pcVar4 = (char *)(**(code **)(*(int *)(DAT_10562cc4 + 4) + 0x18))("textwindow_temp.html",0);
      if (pcVar4 == pcVar2) {
        (**(code **)(*param_1 + 0x40c))("textwindow_temp.html");
      }
    }
  }
  return;
}



void __thiscall FUN_101b99d0(int *param_1,char *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcStack_a20;
  char *pcStack_a1c;
  undefined1 local_a10 [256];
  undefined1 auStack_910 [12];
  char local_904 [228];
  undefined1 auStack_820 [16];
  undefined1 auStack_810 [2064];
  
  pcStack_a1c = ".htm";
  pcStack_a20 = param_2;
  iVar2 = FUN_102c4e90();
  if (iVar2 == 0) {
    pcStack_a1c = ".html";
    pcStack_a20 = param_2;
    iVar2 = FUN_102c4e90();
    if (iVar2 == 0) {
      pcStack_a1c = "GAME";
      pcStack_a20 = "rb";
      iVar2 = (**(code **)(DAT_10562cc4[1] + 8))((int)param_1 + 0x29b);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = (**(code **)(DAT_10562cc4[1] + 0x1c))(iVar2);
      if (uVar3 < 0x7ff) {
        iVar4 = (**(code **)(DAT_10562cc4[1] + 0x1c))(iVar2);
      }
      else {
        iVar4 = 0x7ff;
      }
      (**(code **)DAT_10562cc4[1])(auStack_810,iVar4,iVar2);
      (**(code **)(DAT_10562cc4[1] + 0xc))(iVar2);
      pcVar1 = *(code **)(*param_1 + 0x410);
      auStack_820[iVar4] = 0;
      (*pcVar1)(auStack_820);
      return;
    }
  }
  pcStack_a1c = (char *)0x10b;
  pcStack_a20 = "file://";
  FUN_102c53f0(local_a10);
  pcStack_a1c = (char *)0x104;
  pcStack_a20 = local_904;
  (**(code **)(*DAT_10562cc4 + 0x80))(param_2);
  FUN_102c50c0(&pcStack_a1c,auStack_910,0x10b,0xffffffff);
  (**(code **)(*DAT_104f31c8 + 0xec))(auStack_910);
  (**(code **)(*param_1 + 0x414))(&pcStack_a20);
  return;
}



void __fastcall FUN_101b9b50(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + -400);
  (**(code **)(*(int *)(param_1 + -400) + 0x368))(param_1 + 0xc,0);
  (**(code **)(**(int **)(param_1 + 0xa1c) + 0x304))(param_1 + 0xc);
  (**(code **)(**(int **)(param_1 + 0xa14) + 0x7c))(0);
  (**(code **)(**(int **)(param_1 + 0xa10) + 0x7c))(0);
  iVar2 = *(int *)(param_1 + 0xa0c);
  if (iVar2 == 1) {
    (**(code **)(*piVar1 + 0x418))(param_1 + 0x10b);
    return;
  }
  if (iVar2 == 2) {
    (**(code **)(*piVar1 + 0x414))(param_1 + 0x10b);
    return;
  }
  if (iVar2 == 3) {
    (**(code **)(*piVar1 + 0x40c))(param_1 + 0x10b);
    return;
  }
  if (iVar2 == 0) {
    (**(code **)(*piVar1 + 0x410))(param_1 + 0x10b);
    return;
  }
  DevMsg("CTextWindow::Update: unknown content type %i\n",iVar2);
  return;
}



void __thiscall FUN_101b9c30(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = 5;
  bVar4 = true;
  pcVar2 = param_2;
  pcVar3 = "okay";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    if (*(char *)(param_1 + 0xa9b) != '\0') {
      (**(code **)(*DAT_104f319c + 0x1c))(param_1 + 0xa9b);
    }
    (**(code **)(**(int **)(param_1 + 0x198) + 4))(param_1 + 400,0);
  }
  FUN_102e90f0(param_2);
  return;
}



void __fastcall FUN_101b9c90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(param_1 + -400);
  uVar2 = FUN_102c87e0(&DAT_103d4dd0,&DAT_10372001);
  uVar3 = FUN_102c87e0(&DAT_103725ec,&DAT_10372001);
  uVar4 = FUN_102c87e0("title",&DAT_10372001);
  uVar5 = FUN_102c7ae0(&DAT_1038dd78,0);
  (**(code **)(iVar1 + 0x408))(uVar5,uVar4,uVar3,uVar2);
  return;
}



void __thiscall
FUN_101b9d00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  FUN_102c53f0(param_1 + 0x19c,param_3,0xff);
  FUN_102c53f0(param_1 + 0x29b,param_4,0x800);
  if (param_5 == 0) {
    *(undefined1 *)(param_1 + 0xa9b) = 0;
  }
  else {
    FUN_102c53f0(param_1 + 0xa9b,param_5,0xff);
  }
  *(undefined4 *)(param_1 + 0xb9c) = param_2;
  (**(code **)(*(int *)(param_1 + 400) + 0x10))();
  return;
}



void __thiscall FUN_101b9d80(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = (int *)(param_1 + -400);
  cVar2 = FUN_102d0270();
  if (cVar2 != (char)param_2) {
    (**(code **)(**(int **)(param_1 + 8) + 0x10))(param_2);
    if ((char)param_2 != '\0') {
      (**(code **)(*piVar1 + 0x36c))();
      (**(code **)(*piVar1 + 0x208))(1);
      return;
    }
    (**(code **)(*piVar1 + 0x7c))(0);
    (**(code **)(*piVar1 + 0x208))(0);
  }
  return;
}



undefined4 * __thiscall FUN_101b9f00(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102ea5c0(0,&DAT_1038e850,1);
  param_1[100] = IViewPortPanel::vftable;
  *param_1 = CTextWindow::vftable;
  param_1[100] = CTextWindow::vftable;
  if (DAT_1052d6a0 == '\0') {
    DAT_1052d6a0 = '\x01';
    iVar1 = FUN_102dc8c0("CTextWindow");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101b97b0;
    uVar2 = FUN_102dc8c0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1052d6a1 == '\0') {
    DAT_1052d6a1 = '\x01';
    iVar1 = FUN_102e28e0("CTextWindow");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101b97b0;
    uVar2 = FUN_102e28e0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1052d6a2 == '\0') {
    DAT_1052d6a2 = '\x01';
    iVar1 = FUN_102dc900("CTextWindow");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101b97b0;
    uVar2 = FUN_102dc900("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x66] = param_2;
  *(undefined1 *)(param_1 + 0x67) = 0;
  *(undefined1 *)((int)param_1 + 0x29b) = 0;
  *(undefined1 *)((int)param_1 + 0xa9b) = 0;
  FUN_102d06f0("ClientScheme");
  FUN_102e8770(0);
  FUN_102e8790(0);
  FUN_102d4940(1);
  FUN_102e98a0(0);
  iVar1 = FUN_10001310(0x3b0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102f1640(param_1,"TextMessage");
  }
  param_1[0x2e8] = uVar2;
  iVar1 = FUN_10001310(0x128);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1031bc90(param_1,"HTMLMessage",0);
  }
  param_1[0x2e9] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"MessageTitle","Message Title");
  }
  param_1[0x2eb] = uVar2;
  iVar1 = FUN_10001310(0x16c);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102fa5c0(param_1,&DAT_103d4df8,"#PropertyDialog_OK",0,0);
  }
  param_1[0x2ea] = piVar3;
  (**(code **)(*piVar3 + 0x40c))(&DAT_103d4dc8);
  (**(code **)(*(int *)param_1[0x2e8] + 0x3a8))(1);
  param_1[0x2e7] = 0;
  return param_1;
}



undefined1 * FUN_101ba0f0(void)

{
  return &DAT_1038e850;
}



void FUN_101ba100(void)

{
  FUN_101ba1d0();
  return;
}



void FUN_101ba110(void)

{
  FUN_101ba0f0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ba120(void)

{
  if ((_DAT_1052d6a8 & 1) == 0) {
    _DAT_1052d6a8 = _DAT_1052d6a8 | 1;
    DAT_1052d6a4 = FUN_102dc8c0("CTextWindow");
    return DAT_1052d6a4;
  }
  return DAT_1052d6a4;
}



void FUN_101ba150(void)

{
  FUN_102e28e0("CTextWindow");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ba160(void)

{
  if ((_DAT_1052d6b0 & 1) == 0) {
    _DAT_1052d6b0 = _DAT_1052d6b0 | 1;
    DAT_1052d6ac = FUN_102dc900("CTextWindow");
    return DAT_1052d6ac;
  }
  return DAT_1052d6ac;
}



void __fastcall FUN_101ba190(undefined4 *param_1)

{
  *param_1 = CTextWindow::vftable;
  param_1[100] = CTextWindow::vftable;
  (**(code **)(*DAT_10562cc4 + 0x3c))("textwindow_temp.html","DEFAULT_WRITE_PATH");
  param_1[100] = IViewPortPanel::vftable;
  FUN_102e7940();
  return;
}



undefined4 * __fastcall FUN_101ba1d0(undefined4 *param_1)

{
  uint unaff_ESI;
  
  *param_1 = CTextWindow::vftable;
  param_1[100] = CTextWindow::vftable;
  (**(code **)(*DAT_10562cc4 + 0x3c))("textwindow_temp.html","DEFAULT_WRITE_PATH");
  param_1[100] = IViewPortPanel::vftable;
  FUN_102e7940();
  if ((unaff_ESI & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_101ba230(void)

{
  return &PTR_LAB_104b9b60;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ba240(void)

{
  if ((_DAT_1052d78c & 1) == 0) {
    _DAT_1052d78c = _DAT_1052d78c | 1;
    FUN_100c78d0(&DAT_1052d6d8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052d714,"baseclass",0,0,PTR_DAT_104a4254,&LAB_100c7870);
    FUN_100c7690(&DAT_1052d750,"m_vInitialVelocity",0xd20,0xc,0,FUN_100c77e0);
  }
  FUN_100c7610(&DAT_1052d714,2,"DT_BaseCSGrenadeProjectile");
  return 1;
}



undefined4 __thiscall FUN_101ba2d0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_100182e0();
  iVar3 = FUN_100579a0();
  if (iVar2 == iVar3) {
    iVar2 = FUN_100182e0();
    iVar3 = FUN_100579a0();
    if (iVar2 != iVar3) goto LAB_101ba3b8;
    iVar2 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
    if (iVar2 == 0) goto LAB_101ba3b8;
  }
  iVar2 = FUN_100182e0();
  if (iVar2 != 0) {
    piVar4 = (int *)FUN_100182e0();
    iVar2 = (**(code **)(*piVar4 + 0x128))();
    if ((iVar2 == 2) && (*(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0xd28) < 1.0)) {
      uVar5 = FUN_100182e0(0,&C_BaseCombatCharacter::RTTI_Type_Descriptor,
                           &C_CSPlayer::RTTI_Type_Descriptor,0);
      iVar2 = ___RTDynamicCast(uVar5);
      if (iVar2 != 0) {
        cVar1 = (**(code **)(**(int **)(iVar2 + 0x1458) + 8))();
        if (cVar1 == '\0') {
          cVar1 = (**(code **)(**(int **)(iVar2 + 0x1458) + 0x24))();
          if (cVar1 != '\0') {
            uVar5 = FUN_10030fe0(param_2);
            return uVar5;
          }
        }
        return 0;
      }
    }
  }
LAB_101ba3b8:
  uVar5 = FUN_10030fe0(param_2);
  return uVar5;
}



void __fastcall FUN_101ba3d0(int param_1)

{
  *(undefined4 *)(param_1 + 0xd2c) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  FUN_1004a7e0();
  return;
}



undefined4 __thiscall FUN_101ba3f0(undefined4 param_1,byte param_2)

{
  FUN_10018110();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101ba480(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_1003b5d0(param_2);
  if (param_2 == 0) {
    iVar1 = FUN_10040850();
    *(undefined2 *)(iVar1 + 0x10) = 0;
    *(undefined2 *)(iVar1 + 0xe) = 0;
    fVar3 = (float10)FUN_10042a40(2);
    pfVar2 = (float *)FUN_10040cc0();
    local_c = *pfVar2 - *(float *)(param_1 + 0xd18);
    local_8 = pfVar2[1] - *(float *)(param_1 + 0xd1c);
    local_4 = pfVar2[2] - *(float *)(param_1 + 0xd20);
    FUN_10046d90((float)fVar3 - 1.0,&local_c,0);
    pfVar2 = (float *)FUN_10040cc0();
    local_c = *pfVar2;
    local_8 = pfVar2[1];
    local_4 = pfVar2[2];
    FUN_10046d90((float)fVar3,&local_c,0);
  }
  return;
}



void FUN_101ba550(undefined4 *param_1,int param_2)

{
  undefined1 local_14 [20];
  
  *param_1 = 0xffffffff;
  FUN_101bb070();
  FUN_101bb090(local_14);
  FUN_101bb090(local_14);
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined1 *)(param_2 + 0x2c) = 0;
  *(undefined1 *)(param_2 + 0x2d) = 0;
  *(undefined1 *)(param_2 + 0x2e) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined1 *)(param_2 + 0x34) = 0;
  *(undefined1 *)(param_2 + 0x35) = 0;
  return;
}



void __thiscall FUN_101ba5b0(int param_1,undefined1 *param_2)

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
  iVar1 = FUN_101bb170(1);
  iVar2 = FUN_101bb170(0);
  iVar6 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) == 0) {
    iVar6 = iVar1;
  }
  iVar3 = FUN_101cfeb0(iVar6);
  if (iVar3 != 0) {
    if (iVar6 != iVar1) {
      uVar4 = FUN_101cfe90(iVar6);
      puVar5 = (undefined1 *)FUN_101cd590(puVar5,&param_2,"buy %s\n",uVar4);
    }
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      do {
        puVar5 = (undefined1 *)FUN_101cd590(puVar5,&param_2,"buyammo1\n");
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0xc));
    }
  }
  iVar6 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar6 = iVar2;
  }
  iVar1 = FUN_101cfeb0(iVar6);
  if (iVar1 != 0) {
    if (iVar6 != iVar2) {
      uVar4 = FUN_101cfe90(iVar6);
      puVar5 = (undefined1 *)FUN_101cd590(puVar5,&param_2,"buy %s\n",uVar4);
    }
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0x20)) {
      do {
        puVar5 = (undefined1 *)FUN_101cd590(puVar5,&param_2,"buyammo2\n");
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
    puVar5 = (undefined1 *)FUN_101cd590(puVar5,&param_2,pcVar7);
  }
  if (*(char *)(param_1 + 0x2d) != '\0') {
    puVar5 = (undefined1 *)FUN_101cd590(puVar5,&param_2,"buy smokegrenade\n");
  }
  if (*(char *)(param_1 + 0x2e) != '\0') {
    puVar5 = (undefined1 *)FUN_101cd590(puVar5,&param_2,"buy hegrenade\n");
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      puVar5 = (undefined1 *)FUN_101cd590(puVar5,&param_2,"buy flashbang\n");
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x30));
  }
  if (*(char *)(param_1 + 0x34) != '\0') {
    puVar5 = (undefined1 *)FUN_101cd590(puVar5,&param_2,"buy defuser\n");
  }
  if (*(char *)(param_1 + 0x35) != '\0') {
    FUN_101cd590(puVar5,&param_2,"buy nvgs\n");
  }
  return;
}



undefined * __fastcall FUN_101ba770(int param_1)

{
  undefined4 uVar1;
  undefined4 local_4;
  
  DAT_1052d7a8 = 0;
  local_4 = 0x400;
  uVar1 = FUN_101cfe90(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),
                       (-(uint)(*(char *)(param_1 + 0x10) != '\0') & 0xffffffee) + 0x3d);
  FUN_101cd590(&DAT_1052d7a8,&local_4,"%s/%d%c",uVar1);
  return &DAT_1052d7a8;
}



int __thiscall FUN_101ba7c0(int param_1,int param_2)

{
  FUN_101bb090(param_2);
  FUN_101bb090(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0x2c);
  *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(param_2 + 0x2d);
  *(undefined1 *)(param_1 + 0x2e) = *(undefined1 *)(param_2 + 0x2e);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined1 *)(param_1 + 0x34) = *(undefined1 *)(param_2 + 0x34);
  *(undefined1 *)(param_1 + 0x35) = *(undefined1 *)(param_2 + 0x35);
  return param_1;
}



int __fastcall FUN_101ba810(int param_1)

{
  undefined1 local_14 [20];
  
  FUN_101bb070();
  FUN_101bb070();
  FUN_101bb070();
  FUN_101bb090(local_14);
  FUN_101bb090(local_14);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  return param_1;
}



void __thiscall FUN_101ba870(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_1[3] - param_2) - param_3;
  if ((0 < iVar1) && (0 < param_3)) {
    _memmove((void *)(*param_1 + (param_2 + param_3) * 0x38),(void *)(*param_1 + param_2 * 0x38),
             iVar1 * 0x38);
  }
  return;
}



void __fastcall FUN_101ba8d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  FUN_102c8e50();
  FUN_102c7f10("PresetName",param_1);
  FUN_102c7fa0("Version",4);
  if (0 < *(int *)(param_1 + 0x8c)) {
    iVar1 = *(int *)(param_1 + 0x80);
    uVar2 = FUN_101ba770();
    FUN_102c7ea0("Primary",uVar2);
    uVar2 = FUN_101ba770();
    FUN_102c7ea0("Secondary",uVar2);
    puVar3 = &DAT_103d5940;
    if (*(char *)(iVar1 + 0x2c) == '\0') {
      puVar3 = &DAT_10372001;
    }
    uVar2 = FUN_101cd540("vest%s/%d flash/%d sgren/%d hegren/%d defuser/%d nvgs/%d",puVar3,
                         *(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x30),
                         *(undefined1 *)(iVar1 + 0x2d),*(undefined1 *)(iVar1 + 0x2e),
                         *(undefined1 *)(iVar1 + 0x34),*(undefined1 *)(iVar1 + 0x35));
    FUN_102c7ea0("Equipment",uVar2);
  }
  return;
}



int __thiscall FUN_101ba980(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x8c) <= param_2)) {
    return 0;
  }
  return *(int *)(param_1 + 0x80) + param_2 * 0x38;
}



int __thiscall FUN_101ba9b0(int *param_1,int param_2,int param_3,int param_4)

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
    FUN_10128b60((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  param_1[4] = *param_1;
  FUN_101ba870(param_2,param_3);
  if (0 < param_3) {
    iVar2 = param_2 * 0x38;
    do {
      if (*param_1 + iVar2 != 0) {
        FUN_101ba810();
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
      FUN_101bb090(puVar4 + -10);
      FUN_101bb090(puVar4 + -5);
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



int __thiscall FUN_101baab0(int *param_1,int param_2,undefined4 *param_3)

{
  void *_Src;
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10128b60((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x38);
    _memmove((void *)((int)_Src + 0x38),_Src,iVar1 * 0x38);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 0x38);
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return param_2;
}



wchar_t * __fastcall FUN_101bab40(wchar_t *param_1)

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
    _Source = (wchar_t *)(**(code **)(*DAT_105831b4 + 8))("#Cstrike_BuyPresetBlank");
    if (_Source != (wchar_t *)0x0) {
      _wcsncpy(param_1,_Source,0x40);
    }
  }
  param_1[0x3f] = L'\0';
  return param_1;
}



void FUN_101babb0(void)

{
  FUN_101499e0();
  return;
}



void __thiscall FUN_101babc0(wchar_t *param_1,int param_2)

{
  char cVar1;
  wchar_t *_Source;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  bool bVar7;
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
    _Source = (wchar_t *)FUN_102c8940("PresetName",&DAT_103823f8);
    _wcsncpy(param_1,_Source,_Count);
    param_1[0x3f] = L'\0';
    cVar1 = FUN_10015310();
    if (cVar1 != '\0') {
      DevMsg("Parsing Buy Preset %ls\n",param_1);
    }
    iVar2 = FUN_102c7ae0("Version",0);
    if (iVar2 == 4) {
      FUN_102c87e0("Primary",0);
      FUN_102c87e0("Secondary",0);
      iVar2 = FUN_102c87e0("Equipment",0);
      local_8c = 0;
      local_88 = 0;
      local_84 = 0;
      local_7c = 0;
      FUN_101ba810();
      local_80 = 0;
      if (iVar2 != 0) {
        iVar2 = FUN_101cd660(iVar2);
        while ((iVar2 != 0 && (pcVar3 = (char *)FUN_101cd650(), pcVar3 != (char *)0x0))) {
          pcVar6 = pcVar3;
          do {
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          if (0x1f < (int)pcVar6 - (int)(pcVar3 + 1)) break;
          FUN_102c53f0(local_20,pcVar3,0x20);
          local_1 = 0;
          pcVar3 = local_20;
          cVar1 = local_20[0];
          while (cVar1 != '\0') {
            if (*pcVar3 == '/') {
              *pcVar3 = ' ';
            }
            pcVar3 = pcVar3 + 1;
            cVar1 = *pcVar3;
          }
          iVar4 = FID_conflict__sscanf(local_20,"%s %d",local_78,&local_94);
          if (iVar4 != 2) break;
          iVar4 = 5;
          bVar7 = true;
          pcVar3 = local_78;
          pcVar6 = "vest";
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar7 = *pcVar3 == *pcVar6;
            pcVar3 = pcVar3 + 1;
            pcVar6 = pcVar6 + 1;
          } while (bVar7);
          if (bVar7) {
            local_2c = 0;
            local_30 = ((int)local_94 < 1) - 1 & 100;
          }
          else {
            iVar4 = 9;
            bVar7 = true;
            pcVar3 = local_78;
            pcVar6 = "vesthelm";
            do {
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              bVar7 = *pcVar3 == *pcVar6;
              pcVar3 = pcVar3 + 1;
              pcVar6 = pcVar6 + 1;
            } while (bVar7);
            if (bVar7) {
              local_2c = 1;
              local_30 = ((int)local_94 < 1) - 1 & 100;
            }
            else {
              iVar4 = 8;
              bVar7 = true;
              pcVar3 = local_78;
              pcVar6 = "defuser";
              do {
                if (iVar4 == 0) break;
                iVar4 = iVar4 + -1;
                bVar7 = *pcVar3 == *pcVar6;
                pcVar3 = pcVar3 + 1;
                pcVar6 = pcVar6 + 1;
              } while (bVar7);
              if (bVar7) {
                local_24 = 0 < (int)local_94;
              }
              else {
                iVar4 = 5;
                bVar7 = true;
                pcVar3 = local_78;
                pcVar6 = "nvgs";
                do {
                  if (iVar4 == 0) break;
                  iVar4 = iVar4 + -1;
                  bVar7 = *pcVar3 == *pcVar6;
                  pcVar3 = pcVar3 + 1;
                  pcVar6 = pcVar6 + 1;
                } while (bVar7);
                if (bVar7) {
                  local_23 = 0 < (int)local_94;
                }
                else {
                  iVar4 = 6;
                  bVar7 = true;
                  pcVar3 = local_78;
                  pcVar6 = "sgren";
                  do {
                    if (iVar4 == 0) break;
                    iVar4 = iVar4 + -1;
                    bVar7 = *pcVar3 == *pcVar6;
                    pcVar3 = pcVar3 + 1;
                    pcVar6 = pcVar6 + 1;
                  } while (bVar7);
                  if (bVar7) {
                    local_2b = 0 < (int)local_94;
                  }
                  else {
                    iVar4 = 7;
                    bVar7 = true;
                    pcVar3 = local_78;
                    pcVar6 = "hegren";
                    do {
                      if (iVar4 == 0) break;
                      iVar4 = iVar4 + -1;
                      bVar7 = *pcVar3 == *pcVar6;
                      pcVar3 = pcVar3 + 1;
                      pcVar6 = pcVar6 + 1;
                    } while (bVar7);
                    if (bVar7) {
                      local_2a = 0 < (int)local_94;
                    }
                    else {
                      iVar4 = 6;
                      bVar7 = true;
                      pcVar3 = local_78;
                      pcVar6 = "flash";
                      do {
                        if (iVar4 == 0) break;
                        iVar4 = iVar4 + -1;
                        bVar7 = *pcVar3 == *pcVar6;
                        pcVar3 = pcVar3 + 1;
                        pcVar6 = pcVar6 + 1;
                      } while (bVar7);
                      if (bVar7) {
                        local_28 = 2;
                        uVar5 = local_94 & ((int)local_94 < 0) - 1;
                        if ((int)uVar5 < 3) {
                          local_28 = uVar5;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          iVar2 = FUN_101cd660(iVar2);
        }
        FUN_101baab0(*(undefined4 *)(local_90 + 6),local_58);
      }
      FUN_101499e0();
      return;
    }
    cVar1 = FUN_10015310();
    if (cVar1 != '\0') {
      DevMsg("Invalid preset version %d\n",iVar2);
    }
  }
  return;
}



void __thiscall FUN_101baeb0(int param_1,int param_2,undefined4 param_3)

{
  if ((-1 < param_2) && (param_2 <= *(int *)(param_1 + 0x8c))) {
    if (param_2 == *(int *)(param_1 + 0x8c)) {
      FUN_101baab0();
      return;
    }
    FUN_101ba7c0(param_3);
  }
  return;
}



int * __thiscall FUN_101baf00(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  local_4 = param_2[3];
  iVar1 = 0;
  param_1[3] = 0;
  FUN_101ba9b0(0,local_4,0);
  if (0 < local_4) {
    do {
      iVar2 = *param_2 + iVar1;
      iVar3 = *param_1 + iVar1;
      FUN_101bb090(iVar2);
      FUN_101bb090(iVar2 + 0x14);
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



undefined2 * __thiscall FUN_101baf90(undefined2 *param_1,int param_2)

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
  FUN_101baf00(param_2 + 0x80);
  return param_1;
}



int __thiscall FUN_101bafd0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  FUN_101baf90(param_2);
  return param_1;
}



undefined2 * FUN_101bb010(int param_1,char param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined *puVar4;
  
  iVar3 = 0;
  if (PTR_s__L4D_Weapon_Pistol_104b9bc4 != (undefined *)0x0) {
    iVar1 = 0;
    do {
      if (*(int *)((int)&DAT_104b9bc0 + iVar1) == param_1) {
        if (param_2 == '\0') {
          puVar4 = (&PTR_s__L4D_Weapon_Pistol_104b9bc4)[iVar3 * 3];
        }
        else {
          puVar4 = *(undefined **)(iVar3 * 0xc + 0x104b9bc8);
        }
        puVar2 = (undefined2 *)(**(code **)(*DAT_105831b4 + 8))(puVar4);
        if (puVar2 == (undefined2 *)0x0) {
          return &DAT_103823f8;
        }
        return puVar2;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar3 * 0xc;
    } while ((&PTR_s__L4D_Weapon_Pistol_104b9bc4)[iVar3 * 3] != (undefined *)0x0);
  }
  return (undefined2 *)0x0;
}



void __fastcall FUN_101bb070(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  return;
}



void __thiscall FUN_101bb090(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  return;
}



int * FUN_101bb0c0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  
  iVar2 = thunk_FUN_100579a0();
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  iVar6 = 0;
  puVar5 = (uint *)(iVar2 + 0xc2c);
  do {
    uVar1 = *puVar5;
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    piVar4 = (int *)___RTDynamicCast(uVar3,0,&C_BaseCombatWeapon::RTTI_Type_Descriptor,
                                     &C_WeaponCSBase::RTTI_Type_Descriptor,0);
    if (piVar4 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar4 + 0x490))();
      if (iVar2 == param_1) {
        iVar2 = (**(code **)(*piVar4 + 0x494))();
        if (iVar2 == param_2) {
          return piVar4;
        }
      }
    }
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar6 < 0x30);
  return (int *)0x0;
}



undefined4 FUN_101bb170(char param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = thunk_FUN_100579a0();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_101bb0c0(param_1 == '\0',param_1 == '\0');
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x101bb19d. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar3 = (**(code **)(*piVar2 + 0x580))();
      return uVar3;
    }
  }
  return 0;
}



void __fastcall FUN_101bb1a0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcStack_4;
  
  piVar1 = (int *)thunk_FUN_100579a0();
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = (**(code **)(*piVar1 + 0x128))();
  if (iVar2 == 2) {
    pcStack_4 = "cfg/BuyPresets_TER.vdf";
  }
  else {
    if (iVar2 != 3) {
      return;
    }
    pcStack_4 = "cfg/BuyPresets_CT.vdf";
  }
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020("Presets");
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      FUN_101ba8d0(uVar3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  if (DAT_104f31c8 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DAT_104f31c8 + 4;
  }
  FUN_102c86c0(iVar2,pcStack_4,0);
  FUN_102c8290();
  return;
}



int __thiscall FUN_101bb260(int *param_1,int param_2)

{
  if ((param_2 < 0) || (param_1[3] <= param_2)) {
    return 0;
  }
  return param_2 * 0x94 + *param_1;
}



void __thiscall FUN_101bb280(int *param_1,int param_2)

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
    iVar3 = thunk_FUN_100579a0();
    if (iVar3 != 0) {
      FUN_1014d6d0("BuyPreset.CantBuy",0,0);
    }
    cVar1 = FUN_10015310();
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
        iVar2 = FUN_101ba980(iVar3);
        if (iVar2 != 0) {
          FUN_101ba810();
          FUN_101ba550(&local_13c,local_138);
          if (0 < local_13c) {
            cVar1 = FUN_10015310();
            if (cVar1 != '\0') {
              DevMsg("cl_buy_favorite: buying %ls for a total of $%d.\n",iVar4,local_13c);
            }
            FUN_101ba5b0(local_100);
            cVar1 = FUN_10015310();
            if (cVar1 != '\0') {
              DevMsg("%s\n",local_100);
            }
            (**(code **)(*DAT_104f319c + 0x1c))(local_100);
            return;
          }
          if (local_13c == 0) {
            iVar2 = thunk_FUN_100579a0();
            if (iVar2 != 0) {
              FUN_1014d6d0("BuyPreset.AlreadyBought",0,0);
            }
            cVar1 = FUN_10015310();
            if (iVar3 != 0) goto LAB_101bb316;
            if (cVar1 == '\0') {
              return;
            }
            pcVar5 = "cl_buy_favorite: already have a complete %ls set.\n";
            goto LAB_101bb320;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(iVar4 + 0x8c));
    }
    iVar3 = thunk_FUN_100579a0();
    if (iVar3 != 0) {
      FUN_1014d6d0("BuyPreset.CantBuy",0,0);
    }
    cVar1 = FUN_10015310();
LAB_101bb316:
    if (cVar1 != '\0') {
      pcVar5 = "cl_buy_favorite: can\'t afford anything better from %ls.\n";
LAB_101bb320:
      DevMsg(pcVar5,iVar4);
    }
  }
  return;
}



void __fastcall FUN_101bb420(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_101babb0();
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



int __thiscall FUN_101bb460(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1004f380((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x94);
    _memmove((void *)((int)_Src + 0x94),_Src,iVar1 * 0x94);
  }
  if (param_2 * 0x94 + *param_1 != 0) {
    FUN_101bafd0(param_3);
  }
  return param_2;
}



int __thiscall FUN_101bb4e0(int *param_1,int param_2,int param_3,int param_4)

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
    FUN_1004f380((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar4 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar4;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_101bb579;
    _memmove((void *)((param_3 + param_2) * 0x94 + iVar4),(void *)(param_2 * 0x94 + iVar4),
             iVar1 * 0x94);
  }
  if (0 < param_3) {
    iVar4 = param_2 * 0x94;
    do {
      if (*param_1 + iVar4 != 0) {
        FUN_101bab40();
      }
      iVar4 = iVar4 + 0x94;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
LAB_101bb579:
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
      FUN_101baf00(iVar5 + 0x80);
      param_3 = param_3 + 0x94;
      iVar5 = iVar5 + 0x94;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return param_2;
}



void __thiscall FUN_101bb600(int param_1,int param_2,int param_3)

{
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xc))) && (param_3 != 0)) {
    FUN_101baf90(param_3);
  }
  return;
}



int * __thiscall FUN_101bb630(int *param_1,int *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  local_8 = param_2[3];
  FUN_101bb420();
  FUN_101bb4e0(param_1[3],local_8,0);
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
    FUN_101baf00(iVar1 + iVar5 + 0x80);
    iVar5 = iVar5 + 0x94;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return param_1;
}



void __fastcall FUN_101bb6d0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_94 [148];
  
  piVar2 = (int *)thunk_FUN_100579a0();
  if (((piVar2 != (int *)0x0) &&
      (iVar3 = (**(code **)(*piVar2 + 0x128))(), iVar3 != *(int *)(param_1 + 0x28))) &&
     ((iVar3 == 3 || (iVar3 == 2)))) {
    FUN_101bb420();
    pcVar5 = "cfg/BuyPresets_TER.vdf";
    if (iVar3 == 3) {
      pcVar5 = "cfg/BuyPresets_CT.vdf";
    }
    iVar4 = FUN_102c7000(0x20);
    if (iVar4 != 0) {
      FUN_102c7020("Presets");
    }
    if (DAT_104f31c8 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = DAT_104f31c8 + 4;
    }
    cVar1 = FUN_102c7070(iVar4,pcVar5,0);
    iVar4 = FUN_10001b40();
    while (iVar4 != 0) {
      FUN_101bab40();
      FUN_101babc0(iVar4);
      FUN_101bb460(*(undefined4 *)(param_1 + 0xc),auStack_94);
      iVar4 = FUN_10275ad0();
      FUN_101babb0();
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      pcVar5 = "cfg/BuyPresetsDefault_TER.vdf";
      if (iVar3 == 3) {
        pcVar5 = "cfg/BuyPresetsDefault_CT.vdf";
      }
      iVar3 = FUN_102c7000(0x20);
      if (iVar3 != 0) {
        FUN_102c7020("Presets");
      }
      if (DAT_104f31c8 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = DAT_104f31c8 + 4;
      }
      FUN_102c7070(iVar3,pcVar5,0);
      iVar3 = FUN_10001b40();
      while (iVar3 != 0) {
        FUN_101bab40();
        FUN_101babc0(iVar3);
        FUN_101bb460(*(undefined4 *)(param_1 + 0xc),auStack_94);
        iVar3 = FUN_10275ad0();
        FUN_101babb0();
      }
      FUN_102c8290();
    }
    iVar3 = *(int *)(param_1 + 0xc);
    while (iVar3 < 4) {
      FUN_101bab40();
      FUN_101bb460(*(undefined4 *)(param_1 + 0xc),auStack_94);
      FUN_101babb0();
      iVar3 = *(int *)(param_1 + 0xc);
    }
    FUN_102c8290();
    FUN_101bb630(param_1);
    if (cVar1 == '\0') {
      FUN_101bb1a0();
      return;
    }
  }
  return;
}



void __fastcall FUN_101bb8c0(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_94 [148];
  
  FUN_101bb6d0();
  piVar1 = (int *)thunk_FUN_100579a0();
  if ((piVar1 == (int *)0x0) ||
     ((iVar2 = (**(code **)(*piVar1 + 0x128))(), iVar2 != 3 && (iVar2 != 2)))) {
    return;
  }
  FUN_101bb420();
  pcVar3 = "cfg/BuyPresetsDefault_TER.vdf";
  if (iVar2 == 3) {
    pcVar3 = "cfg/BuyPresetsDefault_CT.vdf";
  }
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 != 0) {
    FUN_102c7020("Presets");
  }
  if (DAT_104f31c8 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DAT_104f31c8 + 4;
  }
  FUN_102c7070(iVar2,pcVar3,0);
  iVar2 = FUN_10001b40();
  while (iVar2 != 0) {
    FUN_101bab40();
    FUN_101babc0(iVar2);
    FUN_101bb460(*(undefined4 *)(param_1 + 0x20),auStack_94);
    iVar2 = FUN_10275ad0();
    FUN_101babb0();
  }
  FUN_102c8290();
  return;
}



void FUN_101bb9c0(void)

{
  int *piVar1;
  int *piVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_40 [64];
  
  piVar1 = DAT_1052dba8;
  FUN_101bb6d0();
  piVar2 = DAT_1052dba8;
  if (piVar1[3] == 0) {
    Msg("cl_buy_favorite: no favorites are defined\n");
    return;
  }
  FUN_101bb6d0();
  Msg("usage:  cl_buy_favorite <1...%d>\n",piVar2[3]);
  piVar1 = DAT_1052dba8;
  iVar5 = 0;
  FUN_101bb6d0();
  if (0 < piVar1[3]) {
    iVar4 = 0;
    do {
      if ((((-1 < iVar5) && (iVar5 < DAT_1052dba8[3])) &&
          (psVar3 = (short *)(*DAT_1052dba8 + iVar4), psVar3 != (short *)0x0)) && (*psVar3 != 0)) {
        (**(code **)(*DAT_105831b4 + 0x10))(psVar3,auStack_40,0x40);
        Msg(" %d. %s\n",iVar5 + 1,auStack_40);
      }
      piVar1 = DAT_1052dba8;
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x94;
      FUN_101bb6d0();
    } while (iVar5 < piVar1[3]);
  }
  return;
}



int * FUN_101bbdb0(int *param_1)

{
  char cVar1;
  
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x214))();
    if (cVar1 != '\0') {
      return param_1;
    }
  }
  return (int *)0x0;
}



undefined4 FUN_101bbde0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar2 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
  if (iVar2 == 0) {
    piVar3 = (int *)thunk_FUN_100579a0();
    cVar1 = (**(code **)(*piVar3 + 0x39c))();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  uVar4 = FUN_10030fe0(param_1);
  return uVar4;
}



undefined * FUN_101bbe20(void)

{
  return &DAT_104b9dd8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101bbe40(void)

{
  if ((_DAT_1052ddf8 & 1) == 0) {
    _DAT_1052ddf8 = _DAT_1052ddf8 | 1;
    FUN_100c78d0(&DAT_1052dd08,"should_never_see_this",0,4,0,0);
    FUN_10144f20(&DAT_1052dd44,"m_hPlayer",0x10,4,FUN_10145000);
    FUN_100c78d0(&DAT_1052dd80,"m_iEvent",0x14,4,0,0);
    FUN_100c78d0(&DAT_1052ddbc,"m_nData",0x18,4,0,0);
  }
  FUN_100c7610(&DAT_1052dd44,3,"DT_TEPlayerAnimEvent");
  return 1;
}



undefined * FUN_101bbed0(void)

{
  return &DAT_104b9db4;
}



undefined ** FUN_101bbee0(void)

{
  return &PTR_LAB_104b9df4;
}



void __thiscall
FUN_101bbef0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  char cVar1;
  
  cVar1 = FUN_10058260(param_1);
  if (cVar1 != '\0') {
    FUN_10058830(param_2,param_3,param_4,param_5);
    return;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x214))();
  }
  cVar1 = FUN_101dcca0(5);
  if ((cVar1 == '\0') && (cVar1 = FUN_101dcca0(3), cVar1 == '\0')) {
    FUN_100318e0(param_2,*(float *)(PTR_DAT_104aa844 + 0xc) - param_5);
    FUN_100bcbb0(param_1,param_3,*(undefined4 *)(PTR_DAT_104aa844 + 0xc),param_1[0x532],
                 param_1[0x533]);
    (**(code **)(param_1[1] + 0x44))(param_4,0x80,0x7ff00,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
    return;
  }
  FUN_10058830(param_2,param_3,param_4,param_5);
  return;
}



void __fastcall FUN_101bbff0(int param_1)

{
  (**(code **)(*DAT_1051dfc0 + 0x50))(0);
  FUN_10041f00(param_1 + 0x150c);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101bc060(void)

{
  if ((_DAT_1052dfa4 & 1) == 0) {
    _DAT_1052dfa4 = _DAT_1052dfa4 | 1;
    FUN_100c78d0(&DAT_1052de00,"should_never_see_this",0,4,0,0);
    FUN_100c7640(&DAT_1052de3c,"m_flStamina",0x14a8,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1052de78,"m_iDirection",0x14ac,4,0,0);
    FUN_100c78d0(&DAT_1052deb4,"m_iShotsFired",0x14b0,4,0,0);
    FUN_100c7640(&DAT_1052def0,"m_flVelocityModifier",0x14bc,4,0,FUN_100c77d0);
    FUN_10144f50(&DAT_1052df2c,"m_duckUntilOnGround",0x14e4,1);
    FUN_100c7690(&DAT_1052df68,"m_vecOrigin",0x2ec,0xc,0,&LAB_101bc020);
  }
  FUN_100c7610(&DAT_1052de3c,6,"DT_CSLocalPlayerExclusive");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101bc180(void)

{
  if ((_DAT_1052e020 & 1) == 0) {
    _DAT_1052e020 = _DAT_1052e020 | 1;
    FUN_100c78d0(&DAT_1052dfa8,"should_never_see_this",0,4,0,0);
    FUN_100c7690(&DAT_1052dfe4,"m_vecOrigin",0x2ec,0xc,0,&LAB_101bc160);
  }
  FUN_100c7610(&DAT_1052dfe4,1,"DT_CSNonLocalPlayerExclusive");
  return 1;
}



undefined ** FUN_101bc1f0(void)

{
  return &PTR_LAB_104b9e0c;
}



void __fastcall thunk_FUN_10057d20(int *param_1)

{
  code *pcVar1;
  undefined1 auStack_10 [16];
  
  FUN_10015050();
  FUN_10015030(0x80);
  FUN_10015060(param_1[0x1c] & 0x10);
  pcVar1 = *(code **)(*param_1 + 0x7c);
  param_1[0x3f0] = 0;
  (*pcVar1)();
  FUN_10017d30(auStack_10,0,0,0,0xffffffff,0,0);
  (**(code **)(*param_1 + 0x388))();
  *(undefined1 *)(param_1 + 0x413) = 0;
  return;
}



float10 FUN_101bc210(void)

{
  return (float10)10.0;
}



undefined4 * __fastcall FUN_101bc220(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = FUN_1002fe40();
  if (cVar1 == '\0') {
                    // WARNING: Could not recover jumptable at 0x101bc24c. Too many branches
                    // WARNING: Treating indirect jump as call
    puVar2 = (undefined4 *)
             (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1454) + 4) + 4) + 4 +
                                  *(int *)(param_1 + 0x1454)) + 0x10))();
    return puVar2;
  }
  return &DAT_1056cffc;
}



undefined4 FUN_101bc250(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0xbf800000;
    return 1;
  }
  uVar1 = FUN_10043630();
  return uVar1;
}



void __thiscall thunk_FUN_100317e0(int param_1,undefined4 param_2)

{
  if ((*(int *)(param_1 + 0x4cc) == 0) || (*(char *)(param_1 + 0x54) != '\x17')) {
    FUN_10016d20(param_2);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x4cc) + 0x1c))(param_2);
  FUN_10031770();
  return;
}



void __thiscall FUN_101bc290(int param_1,int param_2)

{
  FUN_1005d700(param_2);
  if (param_2 == 0) {
    (**(code **)(*(int *)(param_1 + -8) + 0x1ac))(0xc4a1a000);
  }
  FUN_10046070();
  return;
}



void __fastcall thunk_FUN_10048c40(int param_1)

{
  FUN_10047a90((int)*(short *)(param_1 + 0x88));
  return;
}



bool FUN_101bc2e0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_100379e0(param_1);
  return cVar1 != '\0';
}



undefined4 FUN_101bc300(void)

{
  return 100;
}



int * FUN_101bc310(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = (int *)FUN_100579a0();
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x3d0))();
    if (iVar3 == 4) {
      piVar4 = (int *)(**(code **)(*piVar2 + 0x3d4))();
      if (piVar4 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar4 + 0x214))();
        if (cVar1 != '\0') {
          piVar2 = (int *)FUN_101bbdb0(piVar4);
          return piVar2;
        }
      }
    }
  }
  return piVar2;
}



undefined1 FUN_101bc370(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  FUN_1003a8f0(1,1);
  uVar1 = FUN_10059ab0(param_1,param_2);
  FUN_10037430();
  return uVar1;
}



void __fastcall FUN_101bc3b0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 900))
                    (0,&C_BaseCombatWeapon::RTTI_Type_Descriptor,
                     &C_WeaponCSBase::RTTI_Type_Descriptor,0);
  ___RTDynamicCast(uVar1);
  return;
}



bool __thiscall thunk_FUN_100436a0(int param_1,byte param_2)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0x6c) >> 5 & 1) == 0) {
    if ((param_2 & 1) == 0) {
      if ((*(uint *)(param_1 + 0x6c) >> 6 & 1) == 0) {
        iVar1 = (**(code **)(*DAT_104f31b8 + 0x24))(*(undefined4 *)(param_1 + 0x58));
        return iVar1 != 3;
      }
    }
    else if ((*(char *)(param_1 + 0x70) == '\0') ||
            ((char)((uint)*(undefined4 *)(param_1 + 0x54) >> 0x18) != '\0')) {
      return true;
    }
  }
  return false;
}



undefined4 __thiscall FUN_101bc3f0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  cVar1 = (**(code **)(*param_2 + 0x38c))();
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = (**(code **)(*param_1 + 900))();
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*param_1 + 900))();
    cVar1 = (**(code **)(*piVar3 + 900))();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



int __fastcall FUN_101bc440(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_10058260(param_1);
  if ((cVar1 == '\0') || (DAT_104e4c68 != 0)) {
    return param_1 + 0x1578;
  }
  iVar2 = FUN_10019f00();
  return iVar2;
}



void __thiscall FUN_101bc470(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 2) {
    (**(code **)**(undefined4 **)(param_1 + 0x1458))(param_2,param_3,0,0);
  }
  return;
}



void __fastcall thunk_FUN_1005d410(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [40];
  
  cVar2 = FUN_10058260(param_1);
  if (cVar2 == '\0') {
    FUN_10048ee0(auStack_28);
    iVar1 = *param_1;
    uVar3 = (**(code **)(iVar1 + 0x28))(auStack_28);
    uVar3 = (**(code **)(*param_1 + 0x35c))(uVar3);
    (**(code **)(iVar1 + 0x474))(uVar3);
    FUN_1003f0f0();
    return;
  }
  FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseplayer.cpp",0x7c7,param_1);
  FUN_1005bd30();
  FUN_1005cf30();
  FUN_100992b0();
  FUN_1003f0f0();
  return;
}



void __thiscall
thunk_FUN_10018e90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x3d0))();
  switch(uVar1) {
  case 1:
    (**(code **)(*param_1 + 0x4a4))(param_2,param_3,param_4);
    return;
  case 2:
    FUN_1005a5f0(param_2,param_3,param_4);
    break;
  case 3:
  case 6:
    (**(code **)(*param_1 + 0x4a8))(param_2,param_3,param_4);
    return;
  case 4:
    (**(code **)(*param_1 + 0x4a0))(param_2,param_3,param_4);
    return;
  case 5:
    (**(code **)(*param_1 + 0x49c))(param_2,param_3,param_4);
    return;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101bc520(void)

{
  if ((_DAT_1052e424 & 1) == 0) {
    _DAT_1052e424 = _DAT_1052e424 | 1;
    FUN_100c78d0(&DAT_1052e028,"should_never_see_this",0,4,0,0);
    FUN_100c7690(&DAT_1052e064,"m_vecOrigin",0x2ec,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1052e0a0,"m_vecRagdollOrigin",0x850,0xc,0,FUN_100c77e0);
    FUN_10144f20(&DAT_1052e0dc,"m_hPlayer",0x840,4,FUN_10145000);
    FUN_100c78d0(&DAT_1052e118,"m_nModelIndex",0x88,2,0,0);
    FUN_100c78d0(&DAT_1052e154,"m_nForceBone",0x510,4,0,0);
    FUN_100c7690(&DAT_1052e190,"m_vecForce",0x504,0xc,0,&LAB_101bc4c0);
    FUN_100c7690(&DAT_1052e1cc,"m_vecRagdollVelocity",0x844,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1052e208,"m_iDeathPose",0x85c,4,0,0);
    FUN_100c78d0(&DAT_1052e244,"m_iDeathFrame",0x860,4,0,0);
    FUN_100c78d0(&DAT_1052e280,"m_iTeamNum",0x94,4,0,0);
    FUN_100c78d0(&DAT_1052e2bc,"m_bClientSideAnimation",0x708,1,0,0);
    FUN_10144f50(&DAT_1052e2f8,"m_bOnFire",0x864,1);
    FUN_10144f50(&DAT_1052e334,"m_bInterpOrigin",0x865,1);
    FUN_100c78d0(&DAT_1052e370,"m_ragdollType",0x868,4,0,0);
    FUN_100c78d0(&DAT_1052e3ac,"m_zombieClass",0x86c,4,0,0);
    FUN_100c78d0(&DAT_1052e3e8,"m_survivorCharacter",0x870,4,0,0);
  }
  FUN_100c7610(&DAT_1052e064,0x10,"DT_CSRagdoll");
  return 1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

undefined4 __thiscall FUN_101bc720(int *param_1,undefined4 param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float local_90b4;
  int *piVar10;
  int iStack_9098;
  int *piStack_9094;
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
  undefined4 auStack_9010 [12];
  undefined1 auStack_8fe0 [6096];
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
  
  pfStack_4 = (float *)0x101bc72a;
  local_90b4 = 1.4013e-45;
  local_9080 = param_1;
  iVar3 = FUN_1003c6f0(param_2);
  local_90b4 = 0.1;
  local_907c = iVar3;
  (**(code **)(*param_1 + 0x2c4))(local_6000,local_4800,local_1800);
  thunk_FUN_10047a90(uStack_8);
  iVar7 = 0;
  if ((*(int *)(iVar3 + 0x7c8) == 0) &&
     (iVar4 = (**(code **)(*(int *)(iVar3 + 4) + 0x28))(), iVar4 != 0)) {
    FUN_10030c10();
  }
  piVar10 = *(int **)(iVar3 + 0x7c8);
  if ((piVar10 == (int *)0x0) || (*piVar10 == 0)) {
    piVar10 = (int *)0x0;
  }
  if ((param_1[0x1f2] == 0) && (iVar3 = (**(code **)(param_1[1] + 0x28))(), iVar3 != 0)) {
    FUN_10030c10();
  }
  piStack_9094 = (int *)param_1[0x1f2];
  if ((piStack_9094 == (int *)0x0) || (*piStack_9094 == 0)) {
    piStack_9094 = (int *)0x0;
  }
  iStack_9098 = *(int *)(*piVar10 + 0x9c);
  _memset(auStack_9010,0,0x1800);
  _memset(auStack_3010,0,0x1800);
  _memset(auStack_7810,0,0x1800);
  if (0 < iStack_9098) {
    iVar3 = 0;
    do {
      iVar4 = *(int *)(*piVar10 + 0xa0) + *piVar10;
      iVar4 = FUN_10241ec0(piStack_9094,*(int *)(iVar4 + iVar3) + iVar4 + iVar3);
      if (-1 < iVar4) {
        puVar8 = auStack_6010 + iVar4 * 0xc;
        puVar9 = (undefined4 *)((int)auStack_9010 + iVar7);
        for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar8 = auStack_4810 + iVar4 * 0xc;
        puVar9 = (undefined4 *)((int)auStack_3010 + iVar7);
        for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar8 = auStack_1810 + iVar4 * 0xc;
        puVar9 = (undefined4 *)((int)auStack_7810 + iVar7);
        for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        param_1 = piStack_9090;
      }
      iVar3 = iVar3 + 0xd8;
      iVar7 = iVar7 + 0x30;
      iStack_9098 = iStack_9098 + -1;
    } while (iStack_9098 != 0);
  }
  pfVar2 = pfStack_4;
  fVar1 = *pfStack_4;
  (*(code *)PTR_FUN_104d4da8)();
  FUN_102bb740(auStack_9010,3,&local_90b4);
  local_90b4 = local_90b4 - fVar1 * 500.0;
  FUN_102bb760(&local_90b4,3,auStack_9010);
  FUN_102bb740(auStack_8fe0,3,&local_90b4);
  local_90b4 = local_90b4 - fVar1 * 50.0;
  FUN_102bb760(&local_90b4,3,auStack_8fe0);
  param_1[0x141] = (int)*pfVar2;
  param_1[0x142] = (int)pfVar2[1];
  param_1[0x143] = (int)pfVar2[2];
  param_1[0x144] = 0;
  FUN_10037aa0(auStack_9010,auStack_3010,auStack_7810,0x3dcccccd);
  if ((char)param_1[0x219] != '\0') {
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
    uVar5 = FUN_10144470(uStack_908c,0,&uStack_9060,&uStack_9038,&uStack_9088);
    FUN_10016c00(uVar5);
  }
  return uStack_908c;
}



void FUN_101bcb10(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  char *pcVar4;
  
  if (param_2 != 0) {
    bVar3 = false;
    if (*(int *)(param_1 + 4) == 0) {
      *(undefined1 *)(param_2 + 0x1584) = 0;
    }
    else {
      bVar3 = *(char *)(param_2 + 0x1584) == '\0';
      *(undefined1 *)(param_2 + 0x1584) = 1;
    }
    cVar1 = FUN_10058260(param_2);
    if ((cVar1 != '\0') && (bVar3)) {
      FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cstrike\\c_cs_player.cpp",
                   0x2e4,param_2);
      pcVar4 = "CHudHistoryResource";
      FUN_100e1720("CHudHistoryResource");
      iVar2 = FUN_100e1ff0(pcVar4);
      if (iVar2 != 0) {
        FUN_100df9e0(3,"defuser",0);
      }
      FUN_100992b0();
    }
  }
  return;
}



undefined4 __fastcall FUN_101bcc80(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1468);
}



uint __thiscall FUN_101bcc90(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iStack_2b0;
  int iStack_2ac;
  undefined1 auStack_2a8 [12];
  undefined1 auStack_29c [12];
  undefined1 auStack_290 [48];
  undefined1 auStack_260 [48];
  undefined1 auStack_230 [48];
  undefined4 auStack_200 [128];
  
  if (param_1[0x1f2] == 0) {
    iVar3 = (**(code **)(param_1[1] + 0x28))();
    if (iVar3 != 0) {
      FUN_10030c10();
    }
  }
  puVar1 = (uint *)param_1[0x1f2];
  if ((puVar1 == (uint *)0x0) || (*puVar1 == 0)) {
    return (uint)puVar1 & 0xffffff00;
  }
  uVar2 = *puVar1;
  iVar3 = *(int *)(uVar2 + 0xb0) + param_1[0x136] * 0xc + uVar2;
  if ((iVar3 == 0) || (*(int *)(iVar3 + 4) == 0)) {
    return uVar2 & 0xffffff00;
  }
  FUN_100338b0(auStack_200);
  *param_2 = 0x7f7fffff;
  param_2[1] = 0x7f7fffff;
  param_2[2] = 0x7f7fffff;
  *param_3 = 0xff7fffff;
  param_3[1] = 0xff7fffff;
  param_3[2] = 0xff7fffff;
  uVar4 = (**(code **)(*param_1 + 0x28))(auStack_230);
  uVar4 = (**(code **)(param_1[1] + 8))(uVar4);
  FUN_102be860(uVar4);
  FUN_102be7a0(auStack_230,auStack_290);
  (**(code **)(*param_1 + 0x28))();
  (**(code **)(param_1[1] + 8))();
  iVar5 = 0;
  iStack_2ac = 0;
  if (0 < *(int *)(iVar3 + 4)) {
    iStack_2b0 = 0;
    do {
      piVar6 = (int *)(iStack_2b0 + iVar3 + *(int *)(iVar3 + 8));
      FUN_102bb940(auStack_290,auStack_200[*piVar6],auStack_260);
      FUN_102bed90(auStack_260,piVar6 + 2,piVar6 + 5,auStack_29c,auStack_2a8);
      FUN_1001cde0(param_2,auStack_29c,param_2);
      FUN_1001ce40(param_3,auStack_2a8,param_3);
      iStack_2b0 = iStack_2b0 + 0x44;
      iVar5 = iStack_2ac + 1;
      iStack_2ac = iVar5;
    } while (iVar5 < *(int *)(iVar3 + 4));
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}



void __thiscall FUN_101bce30(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  if (param_4 == 1) {
    puVar2 = (undefined4 *)(**(code **)(param_1[0x61] + 4))();
    *param_2 = *puVar2;
    param_2[1] = puVar2[1];
    pcVar1 = *(code **)(param_1[0x61] + 8);
    param_2[2] = puVar2[2];
    puVar2 = (undefined4 *)(*pcVar1)();
    *param_3 = *puVar2;
    param_3[1] = puVar2[1];
    param_3[2] = puVar2[2];
    return;
  }
  (**(code **)(*param_1 + 0x54))(param_2,param_3);
  return;
}



void __thiscall FUN_101bcea0(int *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_1002fe40();
  if (cVar1 != '\0') {
                    // WARNING: Could not recover jumptable at 0x101bcebf. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[0x132] + 0xc))();
    return;
  }
  iVar2 = (**(code **)(*param_1 + 0x28))();
  if (iVar2 != 0) {
    iVar2 = *DAT_104f31b8;
    uVar3 = (**(code **)(*param_1 + 0x28))();
    iVar2 = (**(code **)(iVar2 + 0x70))(uVar3);
    if ((iVar2 != 0) && (param_1[0x1cd] != -1)) {
      if (*(int *)(PTR_DAT_104aa844 + 4) != param_1[0x599]) {
        FUN_101bcc90(param_1 + 0x59a,param_1 + 0x59d);
        param_1[0x599] = *(int *)(PTR_DAT_104aa844 + 4);
      }
      *param_2 = param_1[0x59a];
      param_2[1] = param_1[0x59b];
      param_2[2] = param_1[0x59c];
      *param_3 = param_1[0x59d];
      param_3[1] = param_1[0x59e];
      param_3[2] = param_1[0x59f];
      return;
    }
  }
  *param_2 = DAT_1056cff0;
  param_2[1] = DAT_1056cff4;
  param_2[2] = DAT_1056cff8;
  *param_3 = DAT_1056cff0;
  param_3[1] = DAT_1056cff4;
  param_3[2] = DAT_1056cff8;
  return;
}



void __thiscall FUN_101bcfc0(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"weapon_molotov_held");
  if ((iVar1 != 0) && (iVar1 = __stricmp(param_2,"weapon_pipebomb_fuse"), iVar1 != 0)) {
    return;
  }
  if (param_3 != *(int *)(param_1 + 0x7e0)) {
    if (param_3 != 0) {
      FUN_1011ef20();
    }
    if (*(int *)(param_1 + 0x7e0) != 0) {
      FUN_1011f160();
    }
    *(int *)(param_1 + 0x7e0) = param_3;
  }
  return;
}



void __thiscall FUN_101bd020(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x7e0) == param_2) && (*(int *)(param_1 + 0x7e0) != 0)) {
    FUN_1011f160();
    *(undefined4 *)(param_1 + 0x7e0) = 0;
  }
  return;
}



void __fastcall FUN_101bd050(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[0x1f6] == 10) {
    iVar2 = param_1[0x1f8];
    if (iVar2 == 0) {
      FUN_10116e20("weapon_molotov_held",4,param_1,&DAT_103d630c,0,0xffffffff);
      FUN_1003ba20();
      return;
    }
  }
  else {
    if (param_1[0x1f6] != 0xb) goto LAB_101bd0e8;
    iVar2 = param_1[0x1f8];
    if (iVar2 == 0) {
      FUN_10116e20("weapon_pipebomb_fuse",4,param_1,&DAT_1039fde4,0,0xffffffff);
      FUN_1003ba20();
      return;
    }
  }
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
  *(undefined4 *)(iVar2 + 0x1a44) = *puVar1;
  *(undefined4 *)(iVar2 + 0x1a48) = puVar1[1];
  *(undefined4 *)(iVar2 + 0x1a4c) = puVar1[2];
  *(byte *)(param_1[0x1f8] + 0x1a3c) = *(byte *)(param_1[0x1f8] + 0x1a3c) | 8;
LAB_101bd0e8:
  FUN_1003ba20();
  return;
}



undefined4 * __fastcall FUN_101bd100(undefined4 *param_1)

{
  FUN_10039c20();
  *param_1 = C_ShadowWeapon::vftable;
  param_1[1] = C_ShadowWeapon::vftable;
  param_1[2] = C_ShadowWeapon::vftable;
  param_1[3] = C_ShadowWeapon::vftable;
  param_1[0x132] = C_ShadowWeapon::vftable;
  param_1[0x1f8] = 0;
  return param_1;
}



void __fastcall FUN_101bd140(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 0x304) & 2) == 0) {
    iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar2 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    FUN_100b9430(iVar2 + 0xc,iVar1 + 0x18);
    return;
  }
  iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  iVar2 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  FUN_100b9430(iVar2 + 0x24,iVar1 + 0x30);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101bd1b0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  
  iVar9 = (**(code **)(*DAT_104f319c + 0x1f0))();
  cVar8 = *(char *)((int)param_1 + iVar9 + 0x1558);
  *(undefined1 *)((int)param_1 + iVar9 + 0x1558) = 1;
  piVar10 = (int *)FUN_100579a0();
  pfVar11 = (float *)(**(code **)(*piVar10 + 0x28))();
  pfVar12 = (float *)(**(code **)(*param_1 + 0x28))();
  fVar1 = *pfVar12;
  fVar2 = *pfVar11;
  fVar3 = pfVar12[1];
  fVar4 = pfVar11[1];
  fVar5 = pfVar12[2];
  iVar13 = 0;
  fVar6 = pfVar11[2];
  if ((_DAT_1052eeac & 0x200) != 0) {
    iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar7 = *(float *)(iVar13 * 0x10 + 0x2c + DAT_1052eeb4);
  if ((fVar5 - fVar6) * (fVar5 - fVar6) +
      (fVar1 - fVar2) * (fVar1 - fVar2) + (fVar3 - fVar4) * (fVar3 - fVar4) <= fVar7 * fVar7) {
    *(undefined1 *)((int)param_1 + iVar9 + 0x1558) = 0;
  }
  if (cVar8 == *(char *)((int)param_1 + iVar9 + 0x1558)) {
    return;
  }
  FUN_10040c90();
  return;
}



void __fastcall FUN_101bd290(int *param_1)

{
  char cVar1;
  int iVar2;
  
  if (param_1[0x1ce] != -1) {
    (**(code **)(*param_1 + 0x2cc))(0);
  }
  cVar1 = FUN_10058260(param_1);
  if (cVar1 == '\0') {
    (**(code **)(*(int *)(*(int *)(*(int *)(param_1[0x516] + 4) + 4) + 4 + param_1[0x516]) + 8))
              (param_1[0x55f],param_1[0x55e]);
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x234))();
    (**(code **)(*(int *)(*(int *)(*(int *)(param_1[0x516] + 4) + 4) + 4 + param_1[0x516]) + 8))
              (*(undefined4 *)(iVar2 + 4),param_1[0x55e]);
  }
  if (param_1[0x1ce] != -1) {
    (**(code **)(*param_1 + 0x17c))(1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101bd340(int *param_1)

{
  float fVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 unaff_EBX;
  char cVar10;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined1 auStack_44 [40];
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [16];
  
  cVar2 = FUN_10248c10();
  if (cVar2 != '\0') {
    (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
  }
  cVar2 = FUN_10058260(param_1);
  if (cVar2 != '\0') {
    FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cstrike\\c_cs_player.cpp",0x8da
                 ,param_1);
    (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
    FUN_100992b0();
  }
  for (iVar4 = (**(code **)(*DAT_104f319c + 0x208))(); iVar4 != -1;
      iVar4 = (**(code **)(*DAT_104f319c + 0x20c))(iVar4)) {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cstrike\\c_cs_player.cpp",0x8e3
                 ,iVar4);
    piVar5 = (int *)FUN_100579a0();
    if (((piVar5 != (int *)0x0) && (iVar6 = (**(code **)(*piVar5 + 0x3d0))(), iVar6 == 4)) &&
       (piVar5 = (int *)(**(code **)(*piVar5 + 0x3d4))(), piVar5 == param_1)) {
      FUN_100992b0();
      return;
    }
    FUN_100992b0();
  }
  uVar7 = (**(code **)(*param_1 + 900))
                    (0,&C_BaseCombatWeapon::RTTI_Type_Descriptor,
                     &C_WeaponCSBase::RTTI_Type_Descriptor,0);
  piVar5 = (int *)___RTDynamicCast(uVar7);
  if (piVar5 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar5 + 0x5ac))();
  iVar4 = (**(code **)(param_1[1] + 0x90))("muzzle_flash");
  cVar2 = (char)((uint)unaff_EBX >> 8);
  cVar10 = (char)((uint)unaff_EBX >> 0x10);
  if ((-1 < iVar4) &&
     (cVar3 = (**(code **)(param_1[1] + 0x98))(iVar4,&uStack_80,auStack_44), cVar3 != '\0')) {
    if (cVar10 == '\0') {
      if (cVar2 != '\0') {
        return;
      }
    }
    else {
      if (cVar2 != '\0') goto LAB_101bd7b8;
      iVar4 = (**(code **)(*DAT_104f31a4 + 0x14))(param_1[0x14] + 0x40000000);
      *(undefined4 *)(iVar4 + 4) = uStack_80;
      *(undefined4 *)(iVar4 + 8) = uStack_7c;
      *(undefined4 *)(iVar4 + 0xc) = uStack_78;
      *(undefined4 *)(iVar4 + 0x10) = 0x42d20000;
      fVar1 = _DAT_104b9dd4 * 105.0;
      *(float *)(iVar4 + 0x10) = fVar1;
      *(float *)(iVar4 + 0x1c) = fVar1 * 20.0;
      fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
      *(undefined1 *)(iVar4 + 0x14) = 0xff;
      *(undefined1 *)(iVar4 + 0x15) = 0xc0;
      *(undefined1 *)(iVar4 + 0x16) = 0x40;
      *(float *)(iVar4 + 0x18) = fVar1 + 0.075;
      *(undefined1 *)(iVar4 + 0x17) = 5;
      if ((char)((uint)unaff_EBX >> 0x18) != '\0') {
        iVar6 = FUN_102c7000(0x20);
        if (iVar6 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = FUN_102c7020("TempEntity");
        }
        FUN_102c7fa0(&DAT_103cdab4,0);
        FUN_102c7ea0(&DAT_103862b0,"TE_DynamicLight");
        FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
        FUN_102c8010("duration",*(undefined4 *)(iVar4 + 0x18));
        FUN_102c8010("originx",*(undefined4 *)(iVar4 + 4));
        FUN_102c8010("originy",*(undefined4 *)(iVar4 + 8));
        FUN_102c8010("originz",*(undefined4 *)(iVar4 + 0xc));
        FUN_102c8010("radius",*(undefined4 *)(iVar4 + 0x10));
        FUN_102c8010("decay",*(undefined4 *)(iVar4 + 0x1c));
        FUN_102c7e70("color",0x40c0ff);
        FUN_102c7fa0("exponent",(int)*(char *)(iVar4 + 0x17));
        FUN_102c7fa0("lightindex",param_1[0x14] + 0x40000000);
        FUN_10248d50(0,uVar7);
        FUN_102c8290();
      }
    }
    iVar4 = thunk_FUN_10011790();
    uVar7 = FUN_101cfef0(iVar4 + 0x180);
    puVar8 = (undefined4 *)(**(code **)(*param_1 + 0x234))();
    uStack_5c = *puVar8;
    uStack_58 = puVar8[1];
    uStack_54 = puVar8[2];
    FUN_102bbd80(&uStack_5c,auStack_10,&fStack_68,&fStack_74);
    fStack_50 = fStack_68 * 100.0 + fStack_74 * 20.0;
    fStack_4c = fStack_64 * 100.0 + fStack_70 * 20.0;
    fStack_48 = fStack_6c * 20.0 + fStack_60 * 100.0;
    FUN_102bbed0(&fStack_50,auStack_1c);
    iVar4 = (**(code **)(*piVar5 + 0x470))();
    if (0 < iVar4) {
      uVar9 = (**(code **)(*piVar5 + 0x5a4))();
      cVar3 = (**(code **)(piVar5[1] + 0x98))(uVar9,&uStack_80,auStack_44);
      if (cVar3 == '\0') {
        uVar9 = (**(code **)(*piVar5 + 0x5a0))();
        cVar3 = (**(code **)(piVar5[1] + 0x98))(uVar9,&uStack_80,auStack_44);
        if (cVar3 == '\0') goto LAB_101bd7b8;
      }
      (**(code **)(*(int *)PTR_PTR_104b9060 + 0x6c))(&uStack_80,auStack_1c,0x78,uVar7,param_1);
    }
  }
LAB_101bd7b8:
  if (((cVar10 != '\0') && (cVar2 == '\0')) && (iVar4 = (**(code **)(*piVar5 + 0x5a0))(), 0 < iVar4)
     ) {
    thunk_FUN_10011790();
    FUN_10058260(param_1);
    iVar6 = (**(code **)(*piVar5 + 0x580))();
    if (iVar6 == 6) {
      FUN_10116ad0("weapon_muzzle_flash_assaultrifle",4,piVar5,iVar4,0,0xffffffff);
      return;
    }
    iVar6 = (**(code **)(*piVar5 + 0x580))();
    if ((iVar6 == 5) || (iVar6 = (**(code **)(*piVar5 + 0x580))(), iVar6 == 4)) {
      FUN_10116ad0("weapon_muzzle_flash_autoshotgun",4,piVar5,iVar4,0,0xffffffff);
    }
    else {
      iVar6 = (**(code **)(*piVar5 + 0x580))();
      if (iVar6 == 7) {
        FUN_10116ad0("weapon_muzzle_flash_huntingrifle",4,piVar5,iVar4,0,0xffffffff);
        return;
      }
      iVar6 = (**(code **)(*piVar5 + 0x580))();
      if (iVar6 == 2) {
        FUN_10116ad0("weapon_muzzle_flash_pistol",4,piVar5,iVar4,0,0xffffffff);
        return;
      }
      iVar6 = (**(code **)(*piVar5 + 0x580))();
      if (iVar6 == 3) {
        FUN_10116ad0("weapon_muzzle_flash_smg",4,piVar5,iVar4,0,0xffffffff);
        return;
      }
    }
  }
  return;
}



uint __thiscall FUN_101bd910(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_100579a0();
  if (iVar2 != param_1 + -4) {
LAB_101bd9a8:
    uVar3 = FUN_100580c0(param_2);
    return uVar3;
  }
  iVar2 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
  if (iVar2 != 0) goto LAB_101bd9a8;
  cVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x39c))();
  if (cVar1 != '\0') goto LAB_101bd9a8;
  if (param_2 == 0) {
    return (uint)(*(char *)(param_1 + 0x87) == '\0');
  }
  if (*(char *)(param_1 + 0x87) != '\0') {
    FUN_101bbdb0(param_1 + -4);
    iVar2 = FUN_101dae80();
    if (iVar2 != 0) goto LAB_101bd992;
  }
  iVar2 = FUN_101bbdb0(param_1 + -4);
  if (*(char *)(iVar2 + 0x2314) == '\0') {
    return 0;
  }
LAB_101bd992:
  uVar3 = FUN_100580c0(param_2);
  return uVar3;
}



bool __fastcall FUN_101bd9c0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x87) == '\0') {
    iVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x128))();
    return iVar2 != 1;
  }
  if ((int *)(param_1 + -4) != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x214))();
    if (cVar1 != '\0') {
      iVar2 = FUN_101dae80();
      return iVar2 != 0;
    }
  }
  iVar2 = FUN_101dae80();
  return iVar2 != 0;
}



undefined4 __fastcall FUN_101bda20(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x14c4);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = *(uint *)(param_1 + 0x14c4);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      uVar1 = *(uint *)(iVar2 + 0x884);
      if (((uVar1 != 0xffffffff) &&
          (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
         (iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar2 != 0)) {
        return *(undefined4 *)(iVar2 + 0x4cc);
      }
    }
  }
  return 0;
}



void __thiscall
FUN_101bdab0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  bool bVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 *puStack_24;
  undefined1 auStack_c [12];
  
  puVar3 = param_4;
  if (((int)param_4 < 0x1b5b) &&
     ((7000 < (int)param_4 || ((0x28 < (int)param_4 && ((int)param_4 < 0x2b)))))) {
    if ((*(byte *)(param_1 + 0xc1) & 1) != 0) {
      bVar5 = param_4 == (undefined4 *)0x1b59;
      param_4 = (undefined4 *)CONCAT31(param_4._1_3_,param_4 == (undefined4 *)0x29);
      if ((((bVar5) || (puVar3 == (undefined4 *)0x1b5a)) && (param_5 != (char *)0x0)) &&
         (*param_5 == 'l')) {
        param_4 = (undefined4 *)CONCAT31(param_4._1_3_,1);
      }
      FUN_100446a0();
      iVar1 = param_1[0x46];
      iVar2 = param_1[0x47];
      puStack_24 = (undefined4 *)0x101bdb52;
      fVar6 = (float10)(*(code *)PTR_FUN_104d4d9c)();
      param_5 = (char *)(float)fVar6;
      fVar7 = (float10)(**(code **)(*param_1 + 0x4d4))();
      uVar4 = param_4;
      fVar6 = (float10)(float)param_5;
      param_5 = (char *)CONCAT31(param_5._1_3_,1);
      if (fVar6 <= fVar7 + (float10)10.0) {
        param_5 = (char *)((uint)param_5._1_3_ << 8);
      }
      puStack_24 = &param_3;
      (**(code **)(*param_1 + 0x4e4))(param_5,param_4,0,auStack_c,&param_2);
      FUN_100cb7b0(&puStack_24,uVar4,iVar1,iVar2,0);
      return;
    }
  }
  else {
    puStack_24 = param_4;
    FUN_10038f70(param_2,param_3);
  }
  return;
}



void __fastcall FUN_101bdbf0(int param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  
  uVar2 = *(uint *)(param_1 + 0x14c0);
  if (uVar2 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
      uVar2 = *(uint *)(param_1 + 0x14c0);
      if ((uVar2 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
      }
      if (*(char *)(iVar3 + 0x880) != '\0') {
                    // WARNING: Could not recover jumptable at 0x101bdc61. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(int *)(iVar3 + 4) + 4))();
        return;
      }
    }
  }
  iVar3 = FUN_10058a20();
  if ((iVar3 == 0) || (*(float *)(iVar3 + 0x4dc) == 0.0)) {
    FUN_1002fe60();
    return;
  }
  fVar5 = (float10)FUN_10057ba0();
  iVar3 = (**(code **)(*(int *)(iVar3 + 4) + 4))();
  fVar1 = *(float *)(iVar3 + 8);
  puVar4 = (undefined4 *)FUN_1002fe60();
  *(undefined4 *)(param_1 + 0x15f4) = *puVar4;
  *(undefined4 *)(param_1 + 0x15f8) = puVar4[1];
  *(undefined4 *)(param_1 + 0x15fc) = puVar4[2];
  *(float *)(param_1 + 0x15fc) = fVar1 + (float)fVar5;
  return;
}



void __fastcall FUN_101bdcf0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar1 = *(int *)(param_1 + 0x15e8 + iVar2 * 4);
  if (iVar1 != 0) {
    FUN_10117fe0(iVar1);
    *(undefined4 *)(param_1 + 0x15e8 + iVar2 * 4) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x15f0 + iVar2 * 4);
  if (iVar1 != 0) {
    FUN_10117fe0(iVar1);
    *(undefined4 *)(param_1 + 0x15f0 + iVar2 * 4) = 0;
  }
  return;
}



bool __fastcall FUN_101bdd50(int param_1)

{
  return *(int *)(param_1 + 0x1480) != 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101bdd60(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (uVar1 == 0xffffffff) {
    return;
  }
  if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc) {
    return;
  }
  piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  if (((piVar2 != (int *)0x0) && (cVar3 = (**(code **)(*piVar2 + 0x214))(), cVar3 != '\0')) &&
     (cVar3 = (**(code **)(piVar2[2] + 0x20))(), cVar3 == '\0')) {
    if ((_DAT_1052e430 & 1) == 0) {
      _DAT_1052e430 = _DAT_1052e430 | 1;
      FUN_102c6a70("cl_predict");
    }
    cVar3 = FUN_10058260(piVar2);
    if ((cVar3 != '\0') && (cVar3 = FUN_10002a10(), cVar3 != '\0')) {
      switch(*(undefined4 *)(param_1 + 0x10)) {
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x19:
      case 0x1c:
        break;
      default:
        goto switchD_101bde09_caseD_10;
      }
    }
    (**(code **)(*piVar2 + 0x4ec))(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
switchD_101bde09_caseD_10:
  return;
}



void FUN_101bde50(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = (**(code **)(*DAT_104f31b8 + 8))(param_2);
  FUN_101bc720(unaff_retaddr,uVar1,param_2);
  return;
}



int __fastcall FUN_101bde80(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_100c8250();
  if ((float10)*(float *)(param_1 + 0x15d0) < fVar1) {
    if (*(int *)(param_1 + 0x15c4) != 0) {
      return *(int *)(param_1 + 0x15c4);
    }
    if ((*(int *)(param_1 + 0x15d4) != 0) &&
       (fVar1 = (float10)FUN_100c8250(), fVar1 <= (float10)*(float *)(param_1 + 0x15e0))) {
      return *(int *)(param_1 + 0x15d4);
    }
  }
  return 0;
}



void __fastcall FUN_101bdee0(int *param_1)

{
  char *_Str1;
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  char *_Str2;
  
  cVar2 = FUN_10058260(param_1);
  if (cVar2 == '\0') {
    uVar1 = param_1[0x598];
    if (uVar1 == 0xffffffff) {
      return;
    }
    if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc) {
      return;
    }
    if (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0) {
      return;
    }
    uVar1 = param_1[0x598];
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 8) != uVar1 >> 0xc)) {
      FUN_10044840();
      return;
    }
    FUN_10044840();
    return;
  }
  FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cstrike\\c_cs_player.cpp",0x5f1,
               param_1);
  iVar3 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
  if ((iVar3 == 0) && (cVar2 = (**(code **)(*param_1 + 0x39c))(), cVar2 == '\0')) {
    iVar3 = FUN_101b1450();
    if (iVar3 != 0) {
      FUN_101b1450();
      FUN_10044840();
    }
    FUN_100992b0();
    return;
  }
  uVar4 = (**(code **)(*param_1 + 900))
                    (0,&C_BaseCombatWeapon::RTTI_Type_Descriptor,
                     &C_WeaponCSBase::RTTI_Type_Descriptor,0);
  piVar5 = (int *)___RTDynamicCast(uVar4);
  if ((piVar5 == (int *)0x0) || (cVar2 = (**(code **)(*piVar5 + 0x3a0))(), cVar2 == '\0')) {
    uVar1 = param_1[0x598];
    if ((uVar1 == 0xffffffff) ||
       ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc ||
        (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)))) goto LAB_101bdfef;
  }
  else {
    iVar3 = (**(code **)(*piVar5 + 0x580))();
    if ((iVar3 != 1) &&
       ((cVar2 = (**(code **)(*(int *)param_1[0x516] + 0x24))(), cVar2 == '\0' &&
        (cVar2 = (**(code **)(*(int *)param_1[0x516] + 8))(), cVar2 == '\0')))) {
      iVar3 = FUN_101b1450();
      if (iVar3 == 0) {
        if ((piVar5[0x1ff] != 0) && (iVar3 = (**(code **)(*param_1 + 0x128))(), iVar3 != 3)) {
          iVar3 = FUN_10040bd0(0x7e8);
          if (iVar3 == 0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)FUN_101bd100();
          }
          iVar3 = *piVar6;
          uVar4 = (**(code **)(*piVar5 + 0x468))(0);
          (**(code **)(iVar3 + 0x154))(uVar4);
          FUN_10016b90(param_1,1);
          iVar3 = (**(code **)(*piVar5 + 0x580))();
          iVar7 = (**(code **)(*piVar5 + 0x468))();
          piVar6[0x1f7] = iVar7;
          piVar6[0x1f6] = iVar3;
          FUN_10046590();
          FUN_100b92d0(0);
          piVar6[0x57] = piVar6[0x57] & 0xfffbffff;
          FUN_1004aa80(piVar6);
          FUN_100992b0();
          return;
        }
      }
      else {
        _Str1 = *(char **)(iVar3 + 0x7dc);
        _Str2 = (char *)(**(code **)(*piVar5 + 0x468))();
        iVar3 = __stricmp(_Str1,_Str2);
        if (iVar3 != 0) {
          FUN_10044840();
          FUN_100992b0();
          return;
        }
      }
      goto LAB_101bdfef;
    }
    iVar3 = FUN_101b1450();
    if (iVar3 == 0) goto LAB_101bdfef;
    FUN_101b1450();
  }
  FUN_10044840();
LAB_101bdfef:
  FUN_100992b0();
  return;
}



int __thiscall FUN_101be1f0(int param_1,byte param_2)

{
  if (*(int *)(param_1 + 0x7e0) != 0) {
    FUN_1011f160();
  }
  FUN_1003bf00();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101be220(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if ((_DAT_1052e438 & 1) == 0) {
    _DAT_1052e438 = _DAT_1052e438 | 1;
    DAT_1052e434 = (**(code **)(*DAT_10580c68 + 0x34))("violence_hblood");
  }
  iVar1 = DAT_1052e434;
  if (DAT_1052e434 != 0) {
    iVar2 = 0;
    if ((*(uint *)(DAT_1052e434 + 0x14) & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + *(int *)(iVar1 + 0x1c)) == 0) {
      return;
    }
  }
  FUN_10015950(param_1,param_2,param_3);
  return;
}



void __fastcall FUN_101be2a0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[7] != -1) {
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



void __thiscall FUN_101be300(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[5];
  if (iVar2 == -1) {
    iVar2 = param_1[7];
    if ((iVar2 < 0) || (iVar1 = param_1[1], iVar1 <= iVar2)) {
      iVar1 = param_1[1];
      iVar2 = (0 < iVar1) - 1;
    }
    else {
      iVar2 = iVar2 + 1;
      if ((iVar2 < 0) || (iVar1 <= iVar2)) {
        iVar2 = -1;
      }
    }
    if ((iVar2 < 0) || (iVar1 <= iVar2)) {
      FUN_10315520(1);
      iVar2 = param_1[7];
      if ((iVar2 < 0) || (iVar1 = param_1[1], iVar1 <= iVar2)) {
        iVar1 = param_1[1];
        iVar2 = (0 < iVar1) - 1;
      }
      else {
        iVar2 = iVar2 + 1;
        if ((iVar2 < 0) || (iVar1 <= iVar2)) {
          iVar2 = -1;
        }
      }
      if ((iVar2 < 0) || (iVar1 <= iVar2)) {
        Error("CUtlLinkedList overflow!\n");
      }
    }
    param_1[7] = iVar2;
  }
  else {
    param_1[5] = *(int *)(*param_1 + 0x10 + iVar2 * 0x14);
  }
  iVar1 = iVar2 * 0x14;
  if (param_2 == '\0') {
    *(int *)(iVar1 + 0x10 + *param_1) = iVar2;
    *(int *)(iVar1 + 0xc + *param_1) = iVar2;
    param_1[8] = *param_1;
    return;
  }
  *(undefined4 *)(iVar1 + 0x10 + *param_1) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0xc + *param_1) = 0xffffffff;
  param_1[8] = *param_1;
  return;
}



void __thiscall FUN_101be400(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = FUN_10040d80();
  FUN_10041f30(uVar3);
  FUN_1005c8c0(param_2);
  iVar4 = (**(code **)(*(int *)(param_1 + -8) + 900))();
  if (iVar4 != 0) {
    FUN_10046070();
  }
  iVar4 = *(int *)(param_1 + 0x162c);
  while (iVar4 != -1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1620) + 0x10 + iVar4 * 0x14);
    uVar2 = *(uint *)(*(int *)(param_1 + 0x1620) + iVar4 * 0x14);
    iVar4 = iVar1;
    if (((uVar2 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
      FUN_10046070();
    }
  }
  return;
}



void __thiscall FUN_101be4a0(int *param_1,byte *param_2,char param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  float unaff_ESI;
  int unaff_EDI;
  byte *unaff_retaddr;
  byte bStack_ed;
  undefined4 uStack_ec;
  undefined1 auStack_da [2];
  float local_d8 [2];
  float fStack_d0;
  undefined1 auStack_c8 [8];
  undefined1 local_c0 [20];
  float fStack_ac;
  char cStack_8;
  int *piStack_4;
  
  if (param_3 == '\0') {
    iVar3 = param_1[0x2e7];
  }
  else {
    iVar3 = param_1[0x2e6];
  }
  uStack_ec = local_c0;
  (**(code **)(param_1[1] + 0x98))(iVar3);
  iVar3 = (**(code **)(*param_1 + 0x28))();
  fVar1 = *(float *)(iVar3 + 8);
  if ((char)unaff_retaddr != '\0') {
    fStack_d0 = fVar1 - 64.0;
    uVar4 = (**(code **)(*param_1 + 0x414))(0,param_1,5,local_c0);
    FUN_100114f0(auStack_da + -10,local_d8,uVar4);
    cVar2 = FUN_100dd650();
    if (cVar2 != '\0') {
      fVar1 = fStack_ac;
    }
  }
  fStack_d0 = fVar1 + 20.0;
  uVar5 = (**(code **)*DAT_104f31e0)(local_d8,0);
  bStack_ed = (byte)(uVar5 >> 5);
  bVar6 = bStack_ed & 1;
  if ((uVar5 >> 5 & 1) == 0) {
    uVar5 = (**(code **)*DAT_104f31e0)(&uStack_ec,0);
    bStack_ed = bStack_ed & 1;
    if ((uVar5 & 0x20) == 0) goto LAB_101be5ac;
  }
  bStack_ed = 1;
LAB_101be5ac:
  if (((*(byte *)(param_1 + 0xc1) & 1) == 0) && (cStack_8 == '\0')) {
    bStack_ed = 0;
    bVar6 = 0;
  }
  else if (bStack_ed != 0) {
    FUN_100155b0();
    local_d8[0] = unaff_ESI + 1024.0;
    FUN_100114f0(&uStack_ec,auStack_da + -6,0x4030,0,0,auStack_c8);
  }
  if (piStack_4 != (int *)0x0) {
    *piStack_4 = (int)uStack_ec;
    piStack_4[1] = unaff_EDI;
    piStack_4[2] = (int)unaff_ESI;
  }
  if (unaff_retaddr != (byte *)0x0) {
    *unaff_retaddr = bStack_ed;
  }
  if (param_2 != (byte *)0x0) {
    *param_2 = bVar6;
  }
  return;
}



void __thiscall FUN_101be670(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((-1 < param_2) && (param_2 < param_1[1])) && (param_2 <= param_1[7])) {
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



void __thiscall FUN_101be6f0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (((-1 < param_2) && (param_2 < param_1[1])) && (param_2 <= param_1[7])) {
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



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101be770(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar1 = *(uint *)(param_1 + 0x840);
  if ((((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
      (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
     ((cVar3 = (**(code **)(*piVar2 + 0x214))(), cVar3 == '\0' ||
      (cVar3 = (**(code **)(piVar2[2] + 0x20))(), cVar3 != '\0')))) {
    if (*(char *)(param_1 + 0x880) == '\0') {
      puVar5 = &DAT_1056cff0;
      uVar7 = FUN_100408f0(&DAT_1056cff0);
      FUN_101bc720(*(undefined4 *)(param_1 + 0x868),uVar7,puVar5);
    }
    *(undefined1 *)(param_1 + 0x54) = 0;
    FUN_100412e0(10,0);
  }
  else {
    cVar3 = FUN_10058260(param_1);
    if ((cVar3 != '\0') && (*(int *)(param_1 + 0x86c) == 2)) {
      *(undefined1 *)(param_1 + 0x880) = 1;
    }
    if (*(char *)(param_1 + 0x880) == '\0') {
      iVar6 = *(int *)(param_1 + 0x860);
      piVar2[0x532] = *(int *)(param_1 + 0x85c);
      piVar2[0x533] = iVar6;
      piVar4 = (int *)FUN_1003c8f0(*(undefined4 *)(param_1 + 0x868));
      if (piVar4 == (int *)0x0) {
        *(undefined4 *)(param_1 + 0x884) = 0xffffffff;
      }
      else {
        puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))();
        *(undefined4 *)(param_1 + 0x884) = *puVar5;
      }
      iVar6 = ___RTDynamicCast(piVar4,0,&C_BaseAnimating::RTTI_Type_Descriptor,
                               &C_ClientRagdoll::RTTI_Type_Descriptor,0);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 0x7e8) = piVar2[0x5c9];
        *(int *)(iVar6 + 0x7ec) = piVar2[0x5ca];
        uVar1 = *(uint *)(param_1 + 0x58);
        FUN_10017090(uVar1,uVar1 >> 8,uVar1 >> 0x10,0xff);
      }
      FUN_101dde40(iVar6);
      if (((*(char *)(param_1 + 0x864) != '\0') && (cVar3 = FUN_1020fa20(), cVar3 != '\0')) &&
         (piVar4 != (int *)0x0)) {
        uVar7 = FUN_10144470(piVar4,0,0,0,0);
        FUN_10016c00(uVar7);
      }
      FUN_1003bab0(piVar2);
      iVar6 = 0;
      if ((_DAT_1052f104 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((((*(int *)((iVar6 + 3) * 0x10 + DAT_1052f10c) != 0) &&
           (iVar6 = (**(code **)(*DAT_104f31b8 + 4))((int)*(short *)(param_1 + 0x88)), iVar6 != 0))
          && (iVar6 = (**(code **)(*DAT_104f31b8 + 0xc))(iVar6), iVar6 != 0)) &&
         (iVar6 = FUN_102c4e90(iVar6,"boomer"), iVar6 != 0)) {
        fStack_c = 0.0;
        fStack_8 = 0.0;
        fStack_4 = 100.0;
        FUN_101bde50(4,"models/infected/limbs/exploded_boomer_head.mdl",&fStack_c);
        iStack_14 = RandomInt(0xffffff9c,100);
        fStack_10 = (float)iStack_14;
        iStack_14 = RandomInt(0xffffff9c,100);
        fStack_8 = (float)iStack_14;
        fStack_c = fStack_10;
        fStack_10 = (float)RandomInt(0x19,0x4b);
        fStack_4 = (float)(int)fStack_10;
        uVar7 = FUN_101bde50(4,"models/infected/limbs/exploded_boomer_rarm.mdl",&fStack_c);
        FUN_10116ad0("boomer_chunk_smoke",1,uVar7,0xffffffff,0,0xffffffff);
        fStack_10 = (float)RandomInt(0xffffff9c,100);
        fStack_c = (float)(int)fStack_10;
        fStack_10 = (float)RandomInt(0xffffff9c,100);
        fStack_8 = (float)(int)fStack_10;
        fStack_10 = (float)RandomInt(0x19,0x4b);
        fStack_4 = (float)(int)fStack_10;
        uVar7 = FUN_101bde50(4,"models/infected/limbs/exploded_boomer_steak1.mdl",&fStack_c);
        FUN_10116ad0("boomer_chunk_smoke",1,uVar7,0xffffffff,0,0xffffffff);
        fStack_10 = (float)RandomInt(0xffffff9c,100);
        fStack_c = (float)(int)fStack_10;
        fStack_10 = (float)RandomInt(0xffffff9c,100);
        fStack_8 = (float)(int)fStack_10;
        fStack_10 = (float)RandomInt(0x19,0x4b);
        fStack_4 = (float)(int)fStack_10;
        uVar7 = FUN_101bde50(4,"models/infected/limbs/exploded_boomer_steak2.mdl",&fStack_c);
        FUN_10116ad0("boomer_chunk_smoke",1,uVar7,0xffffffff,0,0xffffffff);
        fStack_10 = (float)RandomInt(0xffffff9c,100);
        fStack_c = (float)(int)fStack_10;
        fStack_10 = (float)RandomInt(0xffffff9c,100);
        fStack_8 = (float)(int)fStack_10;
        fStack_10 = (float)RandomInt(0x19,0x4b);
        fStack_4 = (float)(int)fStack_10;
        uVar7 = FUN_101bde50(4,"models/infected/limbs/exploded_boomer_steak3.mdl",&fStack_c);
        FUN_10116ad0("boomer_chunk_smoke",1,uVar7,0xffffffff,0,0xffffffff);
        FUN_10116ad0("boomer_leg_smoke",1,piVar4,0xffffffff,0,0xffffffff);
      }
    }
    *(undefined1 *)(param_1 + 0x54) = 0;
    FUN_100412e0(10,0);
  }
  iStack_14 = 0;
  FUN_10016070(&iStack_14);
  *(undefined1 *)(param_1 + 0x880) = 1;
  return;
}



void FUN_101bebf0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_10058260(param_2);
  if (cVar1 != '\0') {
    if ((*(float *)(param_1 + 4) != *(float *)(param_2 + 0x14e0)) && (0.0 < *(float *)(param_1 + 4))
       ) {
      *(undefined4 *)(param_2 + 0x14d4) = 0x3f800000;
    }
    FUN_10013060((float *)(param_1 + 4));
    *(float *)(param_2 + 0x14d8) = *(float *)(PTR_DAT_104aa844 + 0xc) + *(float *)(param_2 + 0x14e0)
    ;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101bec50(void)

{
  if ((_DAT_1052ec38 & 1) == 0) {
    _DAT_1052ec38 = _DAT_1052ec38 | 1;
    FUN_100c78d0(&DAT_1052e440,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052e47c,"baseclass",0,0,PTR_DAT_104a6f20,&LAB_100c7870);
    FUN_100c7730(&DAT_1052e4b8,"cslocaldata",0,0,&DAT_1052f238,&LAB_100c7870);
    FUN_100c7730(&DAT_1052e4f4,"csnonlocaldata",0,0,&DAT_1052f250,&LAB_100c7870);
    FUN_100c78d0(&DAT_1052e530,"m_iAddonBits",0x1474,4,0,0);
    FUN_100c78d0(&DAT_1052e56c,"m_iPrimaryAddon",0x1478,4,0,0);
    FUN_100c78d0(&DAT_1052e5a8,"m_iSecondaryAddon",0x147c,4,0,0);
    FUN_100c78d0(&DAT_1052e5e4,"m_iThrowGrenadeCounter",0x1470,4,0,0);
    FUN_100c78d0(&DAT_1052e620,"m_iPlayerState",0x1468,4,0,0);
    FUN_100c78d0(&DAT_1052e65c,"m_iAccount",0x1568,4,0,0);
    FUN_100c78d0(&DAT_1052e698,"m_bInBombZone",0x146d,1,0,0);
    FUN_100c78d0(&DAT_1052e6d4,"m_bInBuyZone",0x146e,1,0,0);
    FUN_100c78d0(&DAT_1052e710,"m_iClass",0x1570,4,0,0);
    FUN_100c78d0(&DAT_1052e74c,"m_ArmorValue",0x1574,4,0,0);
    FUN_100c7640(&DAT_1052e788,"m_angEyeAngles[0]",0x1578,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052e7c4,"m_angEyeAngles[1]",0x157c,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052e800,"m_flStamina",0x14a8,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1052e83c,"m_bHasDefuser",0x1584,1,0,FUN_101bcb10);
    FUN_100c78d0(&DAT_1052e878,"m_bNightVisionOn",0x14b4,1,0,&LAB_101beba0);
    FUN_10144f50(&DAT_1052e8b4,"m_bHasNightVision",0x14b5,1);
    FUN_100c78d0(&DAT_1052e8f0,"m_iNightVisionScale",0x14b8,4,0,0);
    FUN_10144f50(&DAT_1052e92c,"m_bInHostageRescueZone",0x1585,1);
    FUN_100c78d0(&DAT_1052e968,"m_ArmorValue",0x1574,4,0,0);
    FUN_10144f50(&DAT_1052e9a4,"m_bIsDefusing",0x146c,1);
    FUN_100c78d0(&DAT_1052e9e0,"m_bHasHelmet",0x156c,1,0,0);
    FUN_100c7690(&DAT_1052ea1c,"m_vecRagdollVelocity",0x158c,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_1052ea58,"m_flFlashDuration",0x14e0,4,0,FUN_101bebf0);
    FUN_100c7640(&DAT_1052ea94,"m_flFlashMaxAlpha",0x14dc,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1052ead0,"m_iProgressBarDuration",0x1480,4,0,0);
    FUN_100c7640(&DAT_1052eb0c,"m_flProgressBarStartTime",0x14a4,4,0,FUN_100c77d0);
    FUN_100c76e0(&DAT_1052eb48,"m_progressBarText",0x1484,0x20,0,&LAB_100c7830);
    FUN_10144f20(&DAT_1052eb84,"m_hRagdoll",0x14c4,4,FUN_10145000);
    FUN_100c78d0(&DAT_1052ebc0,"m_cycleLatch",0x1658,4,0,&LAB_101bcba0);
    FUN_100c7690(&DAT_1052ebfc,"m_lastLadderNormal",0x1528,0xc,0,FUN_100c77e0);
  }
  FUN_100c7610(&DAT_1052e47c,0x21,"DT_CSPlayer");
  return 1;
}



char __fastcall FUN_101bf040(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  if (*(short *)(param_1 + 0x72) != -1) {
    iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if ((*(uint *)(param_1 + 0x74 + (iVar1 >> 5) * 4) & 1 << ((byte)iVar1 & 0x1f)) != 0) {
      iVar1 = FUN_101bc310();
      if (iVar1 == param_1 + -4) {
        return '\x01';
      }
      iVar1 = FUN_100579a0();
      if (iVar1 != param_1 + -4) {
        fVar2 = (float10)FUN_100c8250();
        if ((float10)*(float *)(param_1 + 0x1560) < fVar2) {
          FUN_1000fb30(0x3e19999a);
          FUN_101bd1b0();
        }
      }
      iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
      return (*(char *)(iVar1 + 0x1554 + param_1) == '\0') * '\x02' + '\x01';
    }
  }
  return '\0';
}



undefined4 * __fastcall FUN_101bf100(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_1003d5e0();
  *param_1 = C_CSRagdoll::vftable;
  param_1[1] = C_CSRagdoll::vftable;
  param_1[2] = C_CSRagdoll::vftable;
  param_1[3] = C_CSRagdoll::vftable;
  param_1[0x132] = C_CSRagdoll::vftable;
  param_1[0x210] = 0xffffffff;
  param_1[0x221] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x220) = 0;
  local_4 = (undefined4 *)0x0;
  FUN_10016070(&local_4);
  return param_1;
}



void __fastcall FUN_101bf160(undefined4 *param_1)

{
  *param_1 = C_CSRagdoll::vftable;
  param_1[1] = C_CSRagdoll::vftable;
  param_1[2] = C_CSRagdoll::vftable;
  param_1[3] = C_CSRagdoll::vftable;
  param_1[0x132] = C_CSRagdoll::vftable;
  FUN_10122ec0(param_1);
  FUN_1001c9e0();
  FUN_101499e0();
  FUN_1003bf00();
  return;
}



void __fastcall FUN_101bf1b0(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 local_200 [512];
  
  uVar4 = FUN_100408f0();
  *(undefined4 *)(param_1 + 0x878) = uVar4;
  iVar6 = 9999;
  iVar7 = -9999;
  iVar8 = 1;
  do {
    FUN_102c5470(local_200,0x200,"death%d",iVar8);
    iVar5 = FUN_10034910(local_200);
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
    FUN_101be770();
    return;
  }
  uVar4 = RandomInt(iVar6,iVar7);
  FUN_102c5470(local_200,0x200,"death%d",uVar4);
  uVar4 = FUN_10034910(local_200);
  FUN_10034430(uVar4);
  FUN_1003b7a0();
  FUN_10041f00(param_1 + 0x850);
  FUN_100440f0(param_1 + 0x850);
  FUN_10046760(param_1 + 0x844);
  uVar1 = *(uint *)(param_1 + 0x840);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar2 + 0x214))();
    if (cVar3 != '\0') {
      cVar3 = (**(code **)(piVar2[2] + 0x20))();
      if (cVar3 == '\0') {
        uVar4 = FUN_100408f0();
        FUN_10047a90(uVar4);
        FUN_10042400(param_1);
        uVar4 = (**(code **)(piVar2[1] + 8))();
        FUN_100441f0(uVar4);
        uVar4 = (**(code **)(piVar2[1] + 8))();
        FUN_10041f30(uVar4);
      }
    }
  }
  FUN_10044960(param_1 + 0x14);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101bf330(int param_1,int param_2)

{
  int iVar1;
  
  FUN_10037c70(param_2);
  if (param_2 != 0) {
    iVar1 = 0;
    if ((_DAT_1052eccc & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_1052ecd4) == 0) {
      *(undefined1 *)(param_1 + 0x4c) = 0;
    }
    return;
  }
  if (DAT_1051ac9c == '\0') {
    FUN_101be770();
    return;
  }
  FUN_101bf1b0();
  return;
}



undefined4 * __fastcall FUN_101bf3a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  float10 fVar2;
  float local_8;
  float fStack_4;
  
  FUN_1005d8c0();
  param_1[0x510] = ICSPlayerAnimStateHelpers::vftable;
  local_8 = -1.0;
  *param_1 = C_CSPlayer::vftable;
  param_1[1] = C_CSPlayer::vftable;
  param_1[2] = C_CSPlayer::vftable;
  param_1[3] = C_CSPlayer::vftable;
  param_1[0x132] = C_CSPlayer::vftable;
  param_1[0x510] = C_CSPlayer::vftable;
  param_1[0x511] = 0;
  param_1[0x512] = 0;
  param_1[0x513] = 0;
  param_1[0x514] = 0;
  param_1[0x515] = 0;
  param_1[0x531] = 0xffffffff;
  param_1[0x546] = IntervalTimer::vftable;
  FUN_1000e4f0(&local_8);
  local_8 = -1.0;
  param_1[0x548] = IntervalTimer::vftable;
  FUN_1000e4f0(&local_8);
  local_8 = -1.0;
  param_1[0x557] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_8);
  local_8 = 0.0;
  FUN_1000e4f0(&local_8);
  param_1[0x566] = CInterpolatedVarArrayBase<QAngle,0>::vftable;
  param_1[0x568] = 0;
  *(undefined2 *)(param_1 + 0x569) = 0;
  *(undefined2 *)((int)param_1 + 0x15a6) = 0;
  *(undefined2 *)(param_1 + 0x56a) = 0;
  *(undefined2 *)((int)param_1 + 0x15aa) = 0x10;
  FUN_10045010(4);
  param_1[0x56f] = 0;
  param_1[0x56c] = 0;
  param_1[0x570] = "C_CSPlayer::m_iv_angEyeAngles";
  param_1[0x567] = 0;
  *(undefined1 *)(param_1 + 0x56d) = 1;
  *(undefined1 *)((int)param_1 + 0x15b5) = 0;
  param_1[0x56b] = 0;
  param_1[0x56e] = 0;
  param_1[0x566] = CInterpolatedVar<QAngle>::vftable;
  FUN_10041840(1);
  local_8 = -1.0;
  param_1[0x572] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_8);
  local_8 = 0.0;
  FUN_1000e4f0(&local_8);
  local_8 = -1.0;
  param_1[0x576] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_8);
  local_8 = 0.0;
  FUN_1000e4f0(&local_8);
  param_1[0x581] = 0;
  param_1[0x582] = 0;
  param_1[0x583] = 0;
  param_1[0x588] = 0xffffffff;
  param_1[0x584] = 0xffffffff;
  param_1[0x585] = 0xffffffff;
  param_1[0x586] = 0xffffffff;
  param_1[0x587] = 0;
  param_1[0x589] = param_1[0x581];
  param_1[0x58a] = 0;
  param_1[0x58b] = 0;
  param_1[0x58c] = 0;
  param_1[0x591] = 0xffffffff;
  param_1[0x58d] = 0xffffffff;
  param_1[0x58e] = 0xffffffff;
  param_1[0x58f] = 0xffffffff;
  param_1[0x592] = param_1[0x58a];
  param_1[0x590] = 0;
  param_1[0x598] = 0xffffffff;
  param_1[0x55e] = 0;
  param_1[0x55f] = 0;
  param_1[0x560] = 0;
  FUN_10048f90(param_1 + 0x55e,param_1 + 0x566,2,0);
  local_8 = 0.0;
  puVar1 = (undefined4 *)FUN_10016070(&local_8);
  param_1[0x593] = *puVar1;
  param_1[0x595] = 0;
  param_1[0x594] = 0;
  local_8 = 0.0;
  FUN_10016070(&local_8);
  local_8 = 0.0;
  FUN_10013060(&local_8);
  param_1[0x521] = 0;
  param_1[0x522] = 0;
  param_1[0x523] = 0;
  param_1[0x524] = 0;
  param_1[0x525] = 0;
  param_1[0x526] = 0;
  param_1[0x527] = 0;
  param_1[0x528] = 0;
  param_1[0x55d] = 0;
  *(undefined1 *)(param_1 + 0x55b) = 0;
  param_1[0x571] = 0;
  fVar2 = (float10)FUN_100c8250();
  local_8 = (float)(fVar2 + (float10)(float)param_1[0x573]);
  FUN_1000e5a0(&local_8);
  param_1[0x575] = 0;
  fVar2 = (float10)FUN_100c8250();
  local_8 = (float)(fVar2 + (float10)(float)param_1[0x577]);
  FUN_1000e5a0(&local_8);
  local_8 = 0.0;
  FUN_10016070(&local_8);
  param_1[0x562] = 0;
  param_1[0x517] = 1;
  param_1[0x597] = 0xbf800000;
  param_1[0x579] = 0;
  param_1[0x57c] = 0;
  *(undefined1 *)(param_1 + 0x599) = 0;
  *(undefined1 *)((int)param_1 + 0x1665) = 0;
  *(undefined2 *)(param_1 + 0x556) = 0;
  fVar2 = (float10)RandomFloat(0,0x3f000000);
  local_8 = (float)fVar2;
  fVar2 = (float10)FUN_100c8250();
  fStack_4 = (float)(fVar2 + (float10)local_8);
  FUN_1000e5a0(&fStack_4);
  FUN_1000e4f0(&local_8);
  param_1[0x59a] = 0xffffffff;
  return param_1;
}



float10 FUN_101bf790(void)

{
  return (float10)250.0;
}



float10 FUN_101bf7a0(void)

{
  return (float10)100.0;
}



float10 FUN_101bf7b0(void)

{
  return (float10)83.0;
}



void __thiscall FUN_101bf7c0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x165c) = param_2;
  return;
}



float10 __fastcall FUN_101bf7d0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x165c);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101bf7e0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  undefined1 *puVar9;
  undefined1 *puStack_f4;
  undefined1 uStack_f0;
  undefined1 uStack_ef;
  undefined1 uStack_ee;
  byte bStack_ed;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  undefined1 uStack_d1;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float afStack_c0 [8];
  undefined1 auStack_a0 [12];
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined1 auStack_88 [36];
  undefined1 auStack_64 [55];
  char cStack_2d;
  int *piStack_18;
  undefined1 auStack_10 [16];
  
  cVar1 = FUN_10058260(param_1);
  if (cVar1 == '\0') {
    return;
  }
  FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cstrike\\c_cs_player.cpp",0x753,
               param_1);
  param_1[0x571] = 0;
  iVar2 = 0;
  if ((_DAT_1052fcdc & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1052fce4) != 2) {
    iVar2 = 0;
    if ((_DAT_1052fe44 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((((*(int *)((iVar2 + 3) * 0x10 + DAT_1052fe4c) == 0) ||
         (*(char *)((int)param_1 + 0x8b) == '\0')) &&
        (iVar2 = (**(code **)(*param_1 + 0x3d0))(), iVar2 != 5)) &&
       (iVar2 = (**(code **)(*param_1 + 0x3d0))(), iVar2 != 1)) {
      piVar3 = (int *)FUN_10169d70();
      (**(code **)(*piVar3 + 8))(&uStack_f0,&uStack_ef,&uStack_ee,&bStack_ed,&uStack_d1);
      puStack_f4 = (undefined1 *)(uint)bStack_ed;
      if (((float)(int)puStack_f4 <= 75.0) ||
         ((*(char *)((int)param_1 + 0x8b) != '\0' &&
          (iVar2 = (**(code **)(*param_1 + 0x3d0))(), iVar2 != 4)))) {
        pfVar4 = (float *)FUN_10164630();
        pfVar5 = (float *)FUN_101645f0();
        fStack_e0 = *pfVar4 * 2500.0 + *pfVar5;
        fStack_dc = pfVar4[1] * 2500.0 + pfVar5[1];
        fStack_d8 = pfVar4[2] * 2500.0 + pfVar5[2];
        pfVar4 = (float *)FUN_10164630();
        pfVar5 = (float *)FUN_101645f0();
        fStack_d0 = *pfVar4 * 0.0 + *pfVar5;
        fStack_cc = pfVar4[1] * 0.0 + pfVar5[1];
        fStack_c8 = pfVar4[2] * 0.0 + pfVar5[2];
        fStack_94 = fStack_e0 - fStack_d0;
        fStack_90 = fStack_dc - fStack_cc;
        fStack_8c = fStack_d8 - fStack_c8;
        piVar3 = (int *)(**(code **)(*param_1 + 0x124))();
        if (piVar3 == (int *)0x0) {
          FUN_100992b0();
          return;
        }
        iVar2 = (**(code **)(*piVar3 + 0x28c))();
        do {
          do {
            iVar2 = iVar2 + -1;
            if (iVar2 < 0) {
              FUN_100992b0();
              return;
            }
            piVar3 = (int *)FUN_10091770(iVar2);
          } while (((piVar3 == (int *)0x0) ||
                   (cVar1 = (**(code **)(piVar3[2] + 0x20))(), cVar1 != '\0')) ||
                  (piVar3 == param_1));
          FUN_100b8360(piVar3 + 100,piVar3 + 0x67,auStack_a0,&fStack_ec);
          cVar1 = FUN_100ba000(&fStack_d0,&fStack_94,auStack_a0,&fStack_ec,0x40c00000,auStack_10);
        } while (cVar1 == '\0');
        FUN_1015bb90(0);
        uVar6 = FUN_101bc310();
        FUN_1015bbc0(uVar6);
        puStack_f4 = auStack_88;
        FUN_10230d10(&puStack_f4);
        FUN_10010ff0(&fStack_d0,&fStack_e0,0x2006041,auStack_88,auStack_64);
        if (cStack_2d == '\0') {
          pfVar4 = (float *)FUN_10164630();
          fStack_ec = *pfVar4 * 40.0 + fStack_e0;
          fStack_e8 = pfVar4[1] * 40.0 + fStack_dc;
          fStack_e4 = pfVar4[2] * 40.0 + fStack_d8;
          FUN_1015b860(&fStack_d0,&fStack_ec,0x4200400b,auStack_88,auStack_64);
          pfVar4 = (float *)FUN_10164630();
          fStack_ec = *pfVar4 * 40.0 + fStack_e0;
          fStack_e8 = pfVar4[1] * 40.0 + fStack_dc;
          fStack_e4 = pfVar4[2] * 40.0 + fStack_d8;
          FUN_10201ba0(&fStack_d0,&fStack_ec,0x4200400b,auStack_88,auStack_64);
          if ((((cStack_2d == '\0') && (cVar1 = FUN_100dd670(), cVar1 != '\0')) &&
              (piStack_18 != (int *)0x0)) && (piStack_18 != param_1)) {
            iVar2 = 0;
            if ((_DAT_1052fcdc & 0x200) != 0) {
              iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if ((*(int *)((iVar2 + 3) * 0x10 + DAT_1052fce4) == 1) &&
               (cVar1 = (**(code **)(*piStack_18 + 0x214))(), cVar1 != '\0')) {
              iVar2 = (**(code **)(*piStack_18 + 0x128))();
              iVar7 = (**(code **)(*param_1 + 0x128))();
              if (iVar2 != iVar7) goto LAB_101bfd96;
            }
            iVar2 = 0;
            if (0 < param_1[0x514]) {
              do {
                piVar3 = *(int **)(param_1[0x511] + iVar2 * 4);
                if (piVar3 != (int *)0x0) {
                  pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))();
                  fStack_ec = *pfVar4;
                  fStack_e8 = pfVar4[1];
                  fStack_e4 = pfVar4[2];
                  uVar6 = (**(code **)(*param_1 + 0x28))();
                  puVar9 = auStack_a0;
                  (**(code **)(*piStack_18 + 0x28))(puVar9,uVar6);
                  FUN_1000cc00(puVar9,uVar6);
                  fVar8 = (float10)FUN_10018210();
                  fStack_c4 = (float)fVar8;
                  uVar6 = FUN_10164630(&fStack_ec,0x43258000,&puStack_f4,afStack_c0);
                  uVar6 = FUN_101645f0(uVar6);
                  cVar1 = FUN_100b9bd0(uVar6);
                  if (((0.0 <= (float)puStack_f4) && (cVar1 != '\0')) &&
                     ((afStack_c0[0] < fStack_c4 && (33.100002 < (float)puStack_f4 - afStack_c0[0]))
                     )) goto LAB_101bfd96;
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 < param_1[0x514]);
            }
            iVar2 = FUN_101bde80();
            if ((iVar2 == 0) && ((param_1[0x575] == 0 || (cVar1 = FUN_1000d780(), cVar1 != '\0'))))
            {
              iVar2 = 0;
              if ((_DAT_1052fd54 & 0x200) != 0) {
                iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              FUN_1000fb30(*(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_1052fd5c));
            }
            iVar2 = (**(code **)(piStack_18[2] + 0x24))();
            param_1[0x571] = iVar2;
            param_1[0x575] = iVar2;
            iVar2 = 0;
            if ((_DAT_1052fdcc & 0x200) != 0) {
              iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            FUN_1000fb30(*(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_1052fdd4));
          }
        }
LAB_101bfd96:
        FUN_101499e0();
        FUN_100992b0();
        return;
      }
    }
  }
  FUN_100992b0();
  return;
}



undefined4 __thiscall FUN_101bfdd0(undefined4 param_1,byte param_2)

{
  FUN_101bf160();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101bfe70(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 local_20 [32];
  
  if (*(int *)(param_1 + 0x1610) != -1) {
    iVar6 = *(int *)(param_1 + 0x1610);
    do {
      iVar3 = *(int *)(param_1 + 0x1604);
      iVar7 = iVar6 * 0x10;
      fVar1 = *(float *)(iVar7 + 4 + iVar3);
      iVar4 = *(int *)(iVar7 + 0xc + iVar3);
      fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
      if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
        FUN_10191090();
        uVar5 = FUN_10041d70(*(undefined4 *)(iVar7 + iVar3),0,0,0);
        FUN_1014d820(local_20,uVar5);
        FUN_101be670(iVar6);
        *(undefined4 *)(*(int *)(param_1 + 0x1604) + 0xc + iVar7) =
             *(undefined4 *)(param_1 + 0x1618);
        *(int *)(param_1 + 0x1618) = iVar6;
        FUN_10190e20();
      }
      iVar6 = iVar4;
    } while (iVar4 != -1);
  }
  return;
}



undefined4 __fastcall FUN_101bff20(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  uVar5 = FUN_1003f0a0();
  iVar7 = *(int *)(param_1 + 0x1458);
  if (iVar7 != 0) {
    (**(code **)(*(int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7) + 4))();
  }
  if ((((*(int *)(param_1 + 0x1660) != -1) &&
       (uVar2 = *(uint *)(param_1 + 0x1660), uVar2 != 0xffffffff)) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
    FUN_10044840();
  }
  if (*(int *)(param_1 + 0x1634) != -1) {
    iVar7 = *(int *)(param_1 + 0x1634);
    do {
      iVar6 = *(int *)(param_1 + 0x1628);
      iVar4 = iVar7 * 0x14;
      iVar3 = *(int *)(iVar6 + 0x10 + iVar4);
      uVar2 = *(uint *)(iVar6 + iVar4);
      if (uVar2 != 0xffffffff) {
        piVar1 = (int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
        if ((piVar1[1] == uVar2 >> 0xc) && (*piVar1 != 0)) {
          if (piVar1[1] == uVar2 >> 0xc) {
            iVar6 = *piVar1;
          }
          else {
            iVar6 = 0;
