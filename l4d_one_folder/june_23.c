}



void FUN_10195700(void)

{
  FUN_101963b0();
  return;
}



void FUN_10195710(void)

{
  FUN_101963b0();
  return;
}



void __fastcall FUN_10195720(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = C_DustTrail::vftable;
  param_1[1] = C_DustTrail::vftable;
  param_1[2] = C_DustTrail::vftable;
  param_1[3] = C_DustTrail::vftable;
  param_1[0x132] = C_DustTrail::vftable;
  param_1[0x16c] = C_DustTrail::vftable;
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (((cVar1 != '\0') && (param_1[0x193] != 0)) && (*(int *)(param_1[0x193] + 0xf4) != -1)) {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("OldParticleSystem_ActivateEmitter");
      }
      FUN_102c7fa0(&DAT_10372600,*(undefined4 *)(param_1[0x193] + 0xf4));
      FUN_102c7fa0("emitter",0);
      FUN_102c7fa0("active",0);
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_10248d50(0,uVar3);
      FUN_102c8290();
    }
  }
  if (param_1[0x192] != 0) {
    FUN_1011d2e0(param_1 + 0x133);
  }
  if (param_1[0x193] != 0) {
    FUN_101209a0();
  }
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  FUN_100189c0();
  return;
}



void __thiscall FUN_10195850(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == 0x5b0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + -0xe8;
  }
  cVar1 = FUN_1011da40(param_1 + -0xe4,iVar4);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x98) = param_2;
    puVar2 = (undefined4 *)FUN_10001310(0x108);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_101206b0("DustTrail");
      *puVar2 = CDustFollower::vftable;
    }
    if (puVar2 != *(undefined4 **)(param_1 + 0x9c)) {
      if (puVar2 != (undefined4 *)0x0) {
        FUN_10120400();
      }
      if (*(int *)(param_1 + 0x9c) != 0) {
        FUN_101209a0();
      }
      *(undefined4 **)(param_1 + 0x9c) = puVar2;
    }
    if (*(int *)(param_1 + 0x9c) != 0) {
      uVar3 = (**(code **)(*(int *)(param_1 + -0x5b0) + 0x28))();
      FUN_10120a10(uVar3);
      FUN_10120470(0x42800000,0x43000000);
      puVar2 = (undefined4 *)(param_1 + 0x50);
      iVar4 = 0x10;
      do {
        uVar3 = FUN_10120460("particle/smokesprites_0001");
        *puVar2 = uVar3;
        puVar2 = puVar2 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      *(float *)(param_1 + 0x90) = 1.0 / *(float *)(param_1 + 4);
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
  }
  return;
}



void __thiscall FUN_10195970(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  cVar4 = FUN_10248c10();
  if (cVar4 != '\0') {
    FUN_102d0a60(param_2);
    cVar4 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (((cVar4 != '\0') && (iVar7 = *(int *)(param_1 + 0x64c), iVar7 != 0)) &&
       (piVar5 = (int *)FUN_10016010(), piVar5 != (int *)0x0)) {
      if ((*(char *)(param_1 + 0x5fc) == '\0') ||
         ((*(float *)(param_1 + 0x5d0) != 0.0 &&
          (*(float *)(param_1 + 0x5d0) <= *(float *)(PTR_DAT_104aa844 + 0xc))))) {
        param_2 = 0;
      }
      else {
        param_2 = 1;
      }
      if (*(int *)(iVar7 + 0xf4) == -1) {
        uVar6 = FUN_10191e10();
        iVar7 = FUN_102c7000(0x20);
        if (iVar7 == 0) {
          uStack_c = 0;
        }
        else {
          uStack_c = FUN_102c7020("OldParticleSystem_Create");
        }
        FUN_102c7ea0(&DAT_103862b0,"C_DustTrail");
        FUN_102c7fa0(&DAT_10372600,uVar6);
        FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
        FUN_102c7970("DmeSpriteEmitter",1);
        FUN_102c7ea0("material","particle/smokesprites_0001");
        uVar6 = FUN_10323720();
        FUN_102c7fa0("count",uVar6);
        FUN_102c8010("duration",0xbf800000);
        FUN_102c7fa0("active",param_2);
        FUN_102c7970("initializers",1);
        FUN_102c7970("DmePositionPointToEntityInitializer",1);
        uVar6 = (**(code **)(piVar5[2] + 0x24))();
        FUN_102c8030("entindex",uVar6);
        FUN_102c7fa0("attachmentIndex",*(undefined1 *)(param_1 + 0x162));
        FUN_102c8010("randomDist",*(undefined4 *)(param_1 + 0x5ec));
        puVar8 = (undefined4 *)(**(code **)(*piVar5 + 0x28))();
        FUN_102c8010("startx",*puVar8);
        iVar7 = (**(code **)(*piVar5 + 0x28))();
        FUN_102c8010("starty",*(undefined4 *)(iVar7 + 4));
        iVar7 = (**(code **)(*piVar5 + 0x28))();
        FUN_102c8010("startz",*(undefined4 *)(iVar7 + 8));
        FUN_102c7970("DmeDecayVelocityInitializer",1);
        FUN_100446a0();
        FUN_102c8010("velocityX",piVar5[0x45]);
        FUN_100446a0();
        FUN_102c8010("velocityY",piVar5[0x46]);
        FUN_100446a0();
        FUN_102c8010("velocityZ",piVar5[0x47]);
        FUN_102c8010("decayto",0x3f000000);
        FUN_102c8010("decaytime",0x3e99999a);
        FUN_102c7970("DmeRandomLifetimeInitializer",1);
        FUN_102c8010("minLifetime",*(undefined4 *)(param_1 + 0x5c8));
        FUN_102c8010("maxLifetime",*(undefined4 *)(param_1 + 0x5c8));
        FUN_102c7970("DmeRandomRollInitializer",1);
        FUN_102c8010("minRoll",0);
        FUN_102c8010("maxRoll",0x43b40000);
        FUN_102c7970("DmeRandomRollSpeedInitializer",1);
        FUN_102c8010("minRollSpeed",0xbf800000);
        FUN_102c8010("maxRollSpeed",0x3f800000);
        FUN_102c7970("DmeRandomValueColorInitializer",1);
        fVar1 = *(float *)(param_1 + 0x5c0) * 255.0;
        if (fVar1 <= 255.0) {
          if (fVar1 < 0.0) {
            fVar1 = 0.0;
          }
        }
        else {
          fVar1 = 255.0;
        }
        fVar2 = *(float *)(param_1 + 0x5bc) * 255.0;
        if (fVar2 <= 255.0) {
          if (fVar2 < 0.0) {
            fVar2 = 0.0;
          }
        }
        else {
          fVar2 = 255.0;
        }
        fVar3 = *(float *)(param_1 + 0x5b8) * 255.0;
        if (fVar3 <= 255.0) {
          if (fVar3 < 0.0) {
            fVar3 = 0.0;
          }
        }
        else {
          fVar3 = 255.0;
        }
        uStack_8 = (undefined1)(int)ROUND(fVar2);
        uStack_10._0_2_ = CONCAT11(uStack_8,(char)(int)ROUND(fVar3));
        uStack_8 = (undefined1)(int)ROUND(fVar1);
        uStack_10 = CONCAT13(0xff,CONCAT12(uStack_8,(undefined2)uStack_10));
        FUN_102c7e70("startColor",uStack_10);
        FUN_102c8010("minStartValueDelta",0);
        FUN_102c8010("maxStartValueDelta",0);
        FUN_102c7e70("endColor",uStack_10);
        FUN_102c7970("DmeRandomAlphaInitializer",1);
        uVar9 = FUN_10323720();
        uVar10 = FUN_10323720();
        if ((int)uVar9 < 0x100) {
          uVar11 = ((int)uVar9 < 0) - 1 & uVar9;
        }
        else {
          uVar11 = 0xff;
        }
        FUN_102c7fa0("minStartAlpha",uVar11);
        if ((int)uVar10 < 0x100) {
          uVar11 = uVar10 & ((int)uVar10 < 0) - 1;
        }
        else {
          uVar11 = 0xff;
        }
        FUN_102c7fa0("maxStartAlpha",uVar11);
        if ((int)uVar9 < 0x100) {
          uVar9 = ((int)uVar9 < 0) - 1 & uVar9;
        }
        else {
          uVar9 = 0xff;
        }
        FUN_102c7fa0("minEndAlpha",uVar9);
        if ((int)uVar10 < 0x100) {
          uVar10 = uVar10 & ((int)uVar10 < 0) - 1;
        }
        else {
          uVar10 = 0xff;
        }
        FUN_102c7fa0("maxEndAlpha",uVar10);
        FUN_102c7970("DmeRandomSizeInitializer",1);
        FUN_102c8010("minStartSize",*(undefined4 *)(param_1 + 0x5e4));
        FUN_102c8010("maxStartSize",*(undefined4 *)(param_1 + 0x5e4));
        FUN_102c8010("minEndSize",*(undefined4 *)(param_1 + 0x5e8));
        FUN_102c8010("maxEndSize",*(undefined4 *)(param_1 + 0x5e8));
        FUN_102c7970("updaters",1);
        FUN_102c7970("DmePositionVelocityDecayUpdater",1);
        FUN_102c7970("DmeRollUpdater",1);
        FUN_102c7970("DmeRollSpeedAttenuateUpdater",1);
        FUN_102c8010("attenuation",0x3f3bbbbc);
        FUN_102c8010("attenuationTme",0x3d088889);
        FUN_102c8010("minRollSpeed",0x3f000000);
        FUN_102c7970("DmeAlphaSineRampUpdater",1);
        FUN_102c7970("DmeColorUpdater",1);
        FUN_102c7970("DmeSizeUpdater",1);
        FUN_10248d50(0,uStack_c);
        FUN_102c8290();
        return;
      }
      iVar7 = FUN_102c7000(0x20);
      if (iVar7 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_102c7020("OldParticleSystem_ActivateEmitter");
      }
      FUN_102c7fa0(&DAT_10372600,*(undefined4 *)(*(int *)(param_1 + 0x64c) + 0xf4));
      FUN_102c7fa0("emitter",0);
      FUN_102c7fa0("active",param_2);
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_10248d50(0,uVar6);
      FUN_102c8290();
    }
  }
  return;
}



undefined4 __thiscall FUN_10196110(undefined4 param_1,byte param_2)

{
  FUN_10193630();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_10196170(undefined4 param_1,byte param_2)

{
  FUN_10194170();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_101961d0(undefined4 param_1,byte param_2)

{
  FUN_10195050();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101961f0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  FUN_100d5140(param_2,param_3);
  piVar2 = (int *)FUN_10120c30(&param_3,"FireTrail");
  iVar1 = *piVar2;
  if (iVar1 != *(int *)(param_1 + 0x20)) {
    if (iVar1 != 0) {
      FUN_10120400();
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_101209a0();
    }
    *(int *)(param_1 + 0x20) = iVar1;
  }
  if (param_3 != 0) {
    FUN_101209a0();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar3 = (**(code **)(*(int *)(param_1 + -0x5b0) + 0x28))();
    FUN_10120a10(uVar3);
    *(undefined4 *)(param_1 + 0x28) = DAT_10525530;
    *(undefined4 *)(param_1 + 0x2c) = DAT_10525534;
    uVar3 = FUN_10120460("sprites/white");
    *(undefined4 *)(param_1 + 0x30) = uVar3;
    uVar3 = FUN_10120460("sprites/white");
    *(undefined4 *)(param_1 + 0x34) = uVar3;
    uVar3 = FUN_10120460("sprites/white");
    *(undefined4 *)(param_1 + 0x38) = uVar3;
    uVar3 = FUN_10120460("sprites/white");
    *(undefined4 *)(param_1 + 0x3c) = uVar3;
    uVar3 = FUN_10120460("sprites/white");
    *(undefined4 *)(param_1 + 0x40) = uVar3;
    puVar4 = (undefined4 *)FUN_10001310(0x108);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_101206b0("FireTrail_Smoke");
      *puVar4 = CSmokeParticle::vftable;
    }
    if (puVar4 != *(undefined4 **)(param_1 + 0x24)) {
      if (puVar4 != (undefined4 *)0x0) {
        FUN_10120400();
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_101209a0();
      }
      *(undefined4 **)(param_1 + 0x24) = puVar4;
    }
    uVar3 = (**(code **)(*(int *)(param_1 + -0x5b0) + 0x28))();
    FUN_10120a10(uVar3);
    FUN_10120470(0x42800000,0x43000000);
    if (*(int *)(param_1 + 0x24) != 0) {
      puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0x5b0) + 0x28))();
      *(undefined4 *)(param_1 + 0x44) = *puVar4;
      *(undefined4 *)(param_1 + 0x48) = puVar4[1];
      *(undefined4 *)(param_1 + 0x4c) = puVar4[2];
    }
  }
  return;
}



undefined4 __thiscall FUN_101963b0(undefined4 param_1,byte param_2)

{
  FUN_10195720();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_101963d0(void)

{
  return &PTR_LAB_104b87a0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101963e0(void)

{
  if ((_DAT_10527840 & 1) == 0) {
    _DAT_10527840 = _DAT_10527840 | 1;
    FUN_100c78d0(&DAT_10527390,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_105273cc,"baseclass",0,0,PTR_DAT_104a4458,&LAB_100c7870);
    FUN_100c7640(&DAT_10527408,"m_SpreadSpeed",0x604,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10527444,"m_Speed",0x608,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10527480,"m_StartSize",0x60c,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105274bc,"m_EndSize",0x610,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105274f8,"m_Rate",0x614,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10527534,"m_JetLength",0x618,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_10527570,"m_bEmit",0x61c,4,0,0);
    FUN_100c7640(&DAT_105275ac,"m_flBaseSpread",0x620,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105275e8,"m_flTwist",0x674,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10527624,"m_flRollSpeed",0x6b0,4,0,FUN_100c77d0);
    FUN_10144f20(&DAT_10527660,"m_iMaterialModel",0x678,4,&LAB_10144ee0);
    FUN_100c7690(&DAT_1052769c,"m_AmbientLight.m_vPos",0x624,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_105276d8,"m_AmbientLight.m_vColor",0x630,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_10527714,"m_AmbientLight.m_flIntensity",0x63c,4,0,FUN_100c77d0);
    FUN_100c7690(&DAT_10527750,"m_DirLight.m_vPos",0x640,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1052778c,"m_DirLight.m_vColor",0x64c,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_105277c8,"m_DirLight.m_flIntensity",0x658,4,0,FUN_100c77d0);
    FUN_100c7690(&DAT_10527804,"m_vWind",0x668,0xc,0,FUN_100c77e0);
  }
  FUN_100c7610(&DAT_105273cc,0x13,"DT_SmokeStack");
  return 1;
}



void __fastcall FUN_10196660(undefined4 *param_1)

{
  *param_1 = C_SmokeStack::vftable;
  param_1[1] = C_SmokeStack::vftable;
  param_1[2] = C_SmokeStack::vftable;
  param_1[3] = C_SmokeStack::vftable;
  param_1[0x132] = C_SmokeStack::vftable;
  param_1[0x16c] = C_SmokeStack::vftable;
  if (param_1[0x1a6] != 0) {
    FUN_1011d2e0(param_1 + 0x133);
  }
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  FUN_100189c0();
  return;
}



void __thiscall FUN_101966c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_100497e0(param_2);
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x5a8);
    uVar2 = FUN_1011e290(0);
    (**(code **)(iVar1 + 4))(uVar2);
  }
  *(float *)(param_1 + 0x68c) = *(float *)(param_1 + 0x600) / *(float *)(param_1 + 0x610);
  return;
}



undefined4 __thiscall FUN_10196710(int param_1,undefined4 *param_2,int *param_3)

{
  *param_2 = &DAT_10527844;
  *param_3 = param_1 + -0x5b0;
  return 1;
}



void FUN_10196730(void)

{
  FUN_101b03b0();
  return;
}



void FUN_10196740(void)

{
  FUN_101969e0();
  return;
}



void FUN_10196750(void)

{
  FUN_101969e0();
  return;
}



void FUN_10196760(int *param_1,float *param_2,float *param_3,float param_4,float param_5,
                 undefined4 *param_6,float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  undefined1 local_1c;
  undefined1 local_18;
  undefined1 local_14;
  undefined1 local_10;
  
  if ((0.5 <= param_4) && (iVar8 = param_1[1], iVar8 != 0)) {
    fVar1 = *param_3;
    fVar2 = param_3[2];
    fVar13 = (float10)fcos((float10)param_7);
    pfVar9 = *(float **)(iVar8 + 0x1ac);
    local_14 = (undefined1)(int)ROUND(param_3[1]);
    fVar3 = (float)fVar13;
    fVar14 = (float10)fsin((float10)param_7);
    fVar4 = (float)fVar14;
    fVar5 = param_2[1];
    fVar6 = param_2[2];
    fVar15 = (fVar14 - fVar13) * (float10)param_5;
    *pfVar9 = (float)(fVar15 + (float10)*param_2);
    pfVar9[1] = (float)((-fVar14 - fVar13) * (float10)param_5 + (float10)fVar5);
    pfVar9[2] = fVar6;
    local_1c = (undefined1)(int)ROUND(param_4);
    local_18 = (undefined1)(int)ROUND(fVar1);
    local_10 = (undefined1)(int)ROUND(fVar2);
    uVar12 = CONCAT31(CONCAT21(CONCAT11(local_1c,local_18),local_14),local_10);
    **(undefined4 **)(iVar8 + 0x1d4) = uVar12;
    puVar10 = *(undefined4 **)(iVar8 + 0x1b4);
    uVar7 = ((undefined4 *)*param_1)[3];
    puVar11 = *(undefined4 **)(iVar8 + 0x1b0);
    *puVar10 = *(undefined4 *)*param_1;
    puVar10[1] = uVar7;
    *puVar11 = *param_6;
    puVar11[1] = param_6[1];
    puVar11[2] = param_6[2];
    FUN_1001e0e0();
    fVar5 = (fVar3 - fVar4) * param_5;
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    pfVar9 = *(float **)(iVar8 + 0x1ac);
    puVar10 = *(undefined4 **)(iVar8 + 0x1d4);
    *pfVar9 = (-fVar3 - fVar4) * param_5 + *param_2;
    pfVar9[1] = fVar5 + fVar1;
    pfVar9[2] = fVar2;
    *puVar10 = uVar12;
    uVar7 = ((undefined4 *)*param_1)[1];
    puVar10 = *(undefined4 **)(iVar8 + 0x1b4);
    puVar11 = *(undefined4 **)(iVar8 + 0x1b0);
    *puVar10 = *(undefined4 *)*param_1;
    puVar10[1] = uVar7;
    *puVar11 = *param_6;
    puVar11[1] = param_6[1];
    puVar11[2] = param_6[2];
    FUN_1001e0e0();
    pfVar9 = *(float **)(iVar8 + 0x1ac);
    param_5 = (fVar4 + fVar3) * param_5;
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *pfVar9 = *param_2 + fVar5;
    pfVar9[1] = param_5 + fVar1;
    pfVar9[2] = fVar2;
    **(undefined4 **)(iVar8 + 0x1d4) = uVar12;
    uVar7 = *(undefined4 *)(*param_1 + 4);
    puVar10 = *(undefined4 **)(iVar8 + 0x1b4);
    puVar11 = *(undefined4 **)(iVar8 + 0x1b0);
    *puVar10 = *(undefined4 *)(*param_1 + 8);
    puVar10[1] = uVar7;
    *puVar11 = *param_6;
    puVar11[1] = param_6[1];
    puVar11[2] = param_6[2];
    FUN_1001e0e0();
    fVar1 = param_2[1];
    pfVar9 = *(float **)(iVar8 + 0x1ac);
    puVar10 = *(undefined4 **)(iVar8 + 0x1d4);
    fVar2 = param_2[2];
    *pfVar9 = *param_2 + param_5;
    pfVar9[1] = fVar1 + (float)fVar15;
    pfVar9[2] = fVar2;
    *puVar10 = uVar12;
    uVar7 = *(undefined4 *)(*param_1 + 0xc);
    puVar10 = *(undefined4 **)(iVar8 + 0x1b4);
    puVar11 = *(undefined4 **)(iVar8 + 0x1b0);
    *puVar10 = *(undefined4 *)(*param_1 + 8);
    puVar10[1] = uVar7;
    *puVar11 = *param_6;
    puVar11[1] = param_6[1];
    puVar11[2] = param_6[2];
    FUN_1001e0e0();
    return;
  }
  return;
}



undefined4 __thiscall FUN_101969e0(undefined4 param_1,byte param_2)

{
  FUN_10196660();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_10196a00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_1 + 8);
  local_8 = *(undefined4 *)(param_1 + 0xc);
  local_4 = *(undefined4 *)(param_1 + 0x10);
  FUN_10116a00(param_3,param_1 + 0x14,param_1 + 0x20,*(undefined4 *)(param_1 + 0x2c),&local_c);
  if (*(char *)(param_1 + 0x4c) == '\0') {
    FUN_10116a00(param_3,param_1 + 0x30,param_1 + 0x3c,*(undefined4 *)(param_1 + 0x48),&local_c);
  }
  FUN_10116970(&local_c);
  FUN_10196760(param_2,param_4,&local_c,param_5,param_6,&DAT_1056cff0,param_7);
  return;
}



void __fastcall FUN_10196ab0(int param_1)

{
  *(uint *)(param_1 + 0x554) = *(uint *)(param_1 + 0x554) & 0xffffffef;
  return;
}



void __fastcall FUN_10196ac0(int param_1)

{
  *(float *)(param_1 + 0x5bc) = (float)*(byte *)(param_1 + 0x58) * 0.003921569;
  *(float *)(param_1 + 0x5c0) = (float)*(byte *)(param_1 + 0x59) * 0.003921569;
  *(float *)(param_1 + 0x5c4) = (float)*(byte *)(param_1 + 0x5a) * 0.003921569;
  *(undefined4 *)(param_1 + 0x5c8) = *(undefined4 *)(param_1 + 0x624);
  *(undefined4 *)(param_1 + 0x5cc) = *(undefined4 *)(param_1 + 0x628);
  *(undefined4 *)(param_1 + 0x5d0) = *(undefined4 *)(param_1 + 0x62c);
  *(undefined4 *)(param_1 + 0x5d4) = *(undefined4 *)(param_1 + 0x630);
  *(undefined4 *)(param_1 + 0x5d8) = *(undefined4 *)(param_1 + 0x634);
  *(undefined4 *)(param_1 + 0x5dc) = *(undefined4 *)(param_1 + 0x638);
  *(undefined4 *)(param_1 + 0x5e0) = *(undefined4 *)(param_1 + 0x63c);
  *(undefined4 *)(param_1 + 0x5e4) = *(undefined4 *)(param_1 + 0x640);
  *(undefined4 *)(param_1 + 0x5e8) = *(undefined4 *)(param_1 + 0x644);
  *(undefined4 *)(param_1 + 0x5ec) = *(undefined4 *)(param_1 + 0x648);
  *(undefined4 *)(param_1 + 0x5f0) = *(undefined4 *)(param_1 + 0x64c);
  *(undefined4 *)(param_1 + 0x5f4) = *(undefined4 *)(param_1 + 0x650);
  *(undefined4 *)(param_1 + 0x5f8) = *(undefined4 *)(param_1 + 0x654);
  *(undefined4 *)(param_1 + 0x5fc) = *(undefined4 *)(param_1 + 0x658);
  *(float *)(param_1 + 0x690) = (float)*(byte *)(param_1 + 0x5b);
  return;
}



void __thiscall FUN_10196bc0(int param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar5 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar5;
  if (iVar5 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar5 + 8);
    for (iVar5 = *(int *)(param_2 + 0x2024); iVar5 != 0;
        iVar5 = FUN_10069d60(*(undefined4 *)(iVar5 + 0x3c))) {
      iVar2 = *(int *)(param_1 + 0x1d0);
      pfVar1 = (float *)(iVar5 + 0xc);
      local_c = *(float *)(iVar2 + 0x60) * *pfVar1 +
                *(float *)(iVar2 + 100) * *(float *)(iVar5 + 0x10) +
                *(float *)(iVar2 + 0x68) * *(float *)(iVar5 + 0x14) + *(float *)(iVar2 + 0x6c);
      local_8 = *(float *)(iVar2 + 0x70) * *pfVar1 +
                *(float *)(iVar2 + 0x74) * *(float *)(iVar5 + 0x10) +
                *(float *)(iVar2 + 0x78) * *(float *)(iVar5 + 0x14) + *(float *)(iVar2 + 0x7c);
      local_4 = *(float *)(iVar2 + 0x80) * *pfVar1 +
                *(float *)(iVar2 + 0x84) * *(float *)(iVar5 + 0x10) +
                *(float *)(iVar2 + 0x88) * *(float *)(iVar5 + 0x14) + *(float *)(iVar2 + 0x8c);
      fVar4 = *(float *)(iVar5 + 0x30) * *(float *)(param_1 + 0x1cc);
      fVar3 = ((float)(&DAT_1056cbe0)[(uint)(fVar4 * 256.0 + 12582848.0) & 0xff] + 1.0) * 0.5;
      if (0.5 < fVar4) {
        fVar3 = fVar3 * fVar3;
      }
      FUN_10196a00(*(undefined4 *)(param_2 + 8),pfVar1,&local_c,fVar3 * *(float *)(param_1 + 0x1c8),
                   *(float *)(param_1 + 0x144) +
                   (*(float *)(param_1 + 0x148) - *(float *)(param_1 + 0x144)) * fVar4,
                   *(float *)(iVar5 + 0x34) * 0.017453292);
    }
  }
  return;
}



void __thiscall FUN_10196d20(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  
  uVar4 = *(uint *)(param_1 + 0x98);
  if ((*(int *)(param_1 + 0x154) == 0) || ((uVar4 & 0x50) != 0)) {
    iVar7 = *(int *)(*(int *)(param_2 + 4) + 8);
    if (iVar7 != *(int *)(param_2 + 4) + 4) {
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar7 + 4);
      while( true ) {
        fVar2 = *(float *)(param_2 + 8) + *(float *)(iVar7 + 0x30);
        *(float *)(iVar7 + 0x30) = fVar2;
        if (fVar2 * *(float *)(param_1 + 0x1cc) < 1.0) {
          if (*(int *)(param_1 + 0x1c4) != 0) {
            fVar2 = *(float *)(iVar7 + 0xc);
            piVar1 = (int *)(param_1 + -0x4c8);
            pfVar5 = (float *)(**(code **)(*(int *)(param_1 + -0x4c8) + 0x28))();
            fVar2 = fVar2 - *pfVar5;
            fVar3 = *(float *)(iVar7 + 0x10);
            iVar6 = (**(code **)(*piVar1 + 0x28))();
            fVar3 = fVar3 - *(float *)(iVar6 + 4);
            pfVar5 = (float *)(**(code **)(*piVar1 + 0x28))();
            *(float *)(iVar7 + 0xc) =
                 *(float *)(param_1 + 0x1b4) * fVar2 + *(float *)(param_1 + 0x1b8) * fVar3 + *pfVar5
            ;
            iVar6 = (**(code **)(*piVar1 + 0x28))();
            *(float *)(iVar7 + 0x10) =
                 *(float *)(param_1 + 0x1bc) * fVar2 +
                 *(float *)(param_1 + 0x1c0) * fVar3 + *(float *)(iVar6 + 4);
          }
          fVar3 = *(float *)(param_2 + 8) * *(float *)(param_2 + 8) * 0.5;
          fVar2 = *(float *)(param_2 + 8);
          *(float *)(iVar7 + 0xc) =
               *(float *)(iVar7 + 0x18) * fVar2 + *(float *)(iVar7 + 0xc) +
               *(float *)(iVar7 + 0x24) * fVar3;
          *(float *)(iVar7 + 0x10) =
               *(float *)(iVar7 + 0x10) + *(float *)(iVar7 + 0x1c) * fVar2 +
               *(float *)(iVar7 + 0x28) * fVar3;
          *(float *)(iVar7 + 0x14) =
               *(float *)(iVar7 + 0x14) + *(float *)(iVar7 + 0x20) * fVar2 +
               *(float *)(iVar7 + 0x2c) * fVar3;
          fVar2 = *(float *)(param_2 + 8);
          *(float *)(iVar7 + 0x18) = fVar2 * *(float *)(iVar7 + 0x24) + *(float *)(iVar7 + 0x18);
          *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x28) * fVar2 + *(float *)(iVar7 + 0x1c);
          *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x2c) * fVar2 + *(float *)(iVar7 + 0x20);
          *(float *)(iVar7 + 0x34) =
               *(float *)(iVar7 + 0x38) * *(float *)(param_2 + 8) + *(float *)(iVar7 + 0x34);
          iVar6 = *(int *)(param_1 + 0x1d0);
          *(float *)(iVar7 + 0x3c) =
               *(float *)(iVar6 + 0x80) * *(float *)(iVar7 + 0xc) +
               *(float *)(iVar6 + 0x84) * *(float *)(iVar7 + 0x10) +
               *(float *)(iVar6 + 0x88) * *(float *)(iVar7 + 0x14) + *(float *)(iVar6 + 0x8c);
        }
        else {
          FUN_10119360(iVar7);
        }
        iVar7 = *(int *)(param_2 + 0x10);
        if (iVar7 == *(int *)(param_2 + 4) + 4) break;
        *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar7 + 4);
      }
    }
    *(byte *)(param_1 + 0x1e4) = (byte)(uVar4 >> 6) & 1;
  }
  return;
}



void __thiscall FUN_10196f00(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_1fe [13];
  undefined1 local_1f1 [497];
  
  if (param_1 == 0x5b0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + -0xe8;
  }
  FUN_1011da40(param_1 + -0xe4,iVar1);
  _memset(local_1f1,0,0x1f1);
  iVar1 = (**(code **)(*DAT_104f31b8 + 4))(*(undefined4 *)(param_1 + 200));
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*DAT_104f31b8 + 0xc))(iVar1,0x200);
    FUN_102c53f0(auStack_1fe + -6,uVar2);
    puVar3 = (undefined1 *)FUN_102c4f60(auStack_1fe + -6,&DAT_1039cd0c);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
    }
  }
  uVar2 = FUN_1011e5a0(auStack_1fe + -6);
  *(undefined4 *)(param_1 + 0xec) = uVar2;
  *(float *)(param_1 + 0xf0) = 1.0 / *(float *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = param_2;
  *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0x58) / *(float *)(param_1 + 0x68);
  iVar1 = FUN_1011d560(*(undefined4 *)(param_1 + 0xec));
  if (iVar1 != 0) {
    FUN_101b0360(param_2,iVar1);
  }
  FUN_10196ac0();
  *(uint *)(param_1 + -0x50) = *(uint *)(param_1 + -0x50) | 0x10;
  (**(code **)(*(int *)(param_1 + -0x5b0) + 0x1ac))(*(float *)(PTR_DAT_104aa844 + 0xc) + 5.0);
  return;
}



void __thiscall FUN_10197060(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float local_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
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
  float local_c;
  float fStack_8;
  float fStack_4;
  
  if (*(int *)(param_1 + 0x1d0) != 0) {
    if ((*(int *)(param_1 + 0x154) != 0) && ((*(byte *)(param_1 + 0x98) & 0x50) != 0)) {
      uVar3 = (**(code **)(*(int *)(param_1 + -0x4c8) + 0x2c))(&local_54,&local_48,&local_c);
      FUN_102bbd80(uVar3);
      while (*(float *)(param_1 + 0x1dc) <= param_2) {
        param_2 = param_2 - *(float *)(param_1 + 0x1dc);
        *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_1 + 0x1d8);
        (**(code **)(*DAT_104f31d8 + 8))(0,*(undefined4 *)(param_1 + 0x1e0));
        iVar4 = FUN_1011e100(0x40,*(undefined4 *)(param_1 + 0x1d4));
        if (iVar4 != 0) {
          iVar5 = FUN_10144ec0();
          fVar7 = (float10)iVar5 * (float10)3.051851e-05 * (float10)6.2831855;
          fVar8 = (float10)fsin(fVar7);
          fVar8 = fVar8 * (float10)*(float *)(param_1 + 0x158);
          fStack_30 = (float)((float10)local_54 * fVar8);
          fStack_2c = (float)((float10)fStack_50 * fVar8);
          fStack_28 = (float)(fVar8 * (float10)fStack_4c);
          fVar7 = (float10)fcos(fVar7);
          fVar7 = fVar7 * (float10)*(float *)(param_1 + 0x158);
          fStack_3c = (float)((float10)local_48 * fVar7);
          fStack_38 = (float)((float10)fStack_44 * fVar7);
          fStack_34 = (float)(fVar7 * (float10)fStack_40);
          pfVar6 = (float *)(**(code **)(*(int *)(param_1 + -0x4c8) + 0x28))();
          fVar1 = pfVar6[1];
          fVar2 = pfVar6[2];
          *(float *)(iVar4 + 0xc) = *pfVar6 + fStack_3c + fStack_30;
          *(float *)(iVar4 + 0x10) = fVar1 + fStack_38 + fStack_2c;
          *(float *)(iVar4 + 0x14) = fVar2 + fStack_34 + fStack_28;
          fStack_10 = *(float *)(param_1 + 0x140);
          fStack_18 = local_c * fStack_10;
          fStack_14 = fStack_8 * fStack_10;
          fStack_10 = fStack_10 * fStack_4;
          fVar1 = *(float *)(param_1 + 0x13c);
          fVar2 = *(float *)(param_1 + 0x13c);
          iVar5 = FUN_10144ec0();
          fStack_1c = (float)iVar5 * 3.051851e-05 * (fVar2 - -fVar1) + -fVar1;
          fStack_24 = local_54 * fStack_1c;
          fStack_20 = fStack_50 * fStack_1c;
          fStack_1c = fStack_1c * fStack_4c;
          fVar1 = *(float *)(param_1 + 0x13c);
          fVar2 = *(float *)(param_1 + 0x13c);
          iVar5 = FUN_10144ec0();
          fVar1 = (float)iVar5 * 3.051851e-05 * (fVar2 - -fVar1) + -fVar1;
          *(float *)(iVar4 + 0x18) = local_48 * fVar1 + fStack_24 + fStack_18;
          *(float *)(iVar4 + 0x1c) = fStack_44 * fVar1 + fStack_20 + fStack_14;
          *(float *)(iVar4 + 0x20) = fStack_40 * fVar1 + fStack_1c + fStack_10;
          *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(param_1 + 0x1a0);
          *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(param_1 + 0x1a4);
          *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(param_1 + 0x1a8);
          *(undefined4 *)(iVar4 + 0x30) = 0;
          *(undefined4 *)(iVar4 + 0x34) = 0;
          fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                     (-*(float *)(param_1 + 0x1e8),*(undefined4 *)(param_1 + 0x1e8))
          ;
          *(float *)(iVar4 + 0x38) = (float)fVar7;
          *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(iVar4 + 0x14);
        }
      }
      *(float *)(param_1 + 0x1dc) = *(float *)(param_1 + 0x1dc) - param_2;
    }
    fVar7 = (float10)FUN_10118cf0();
    fVar7 = (float10)*(float *)(param_1 + 0x1ac) * (float10)0.017453292 * fVar7;
    *(uint *)(param_1 + 0x1c4) = (uint)((float10)0 != fVar7);
    if (((float10)0 != fVar7) != 0) {
      fVar8 = (float10)fcos(fVar7);
      *(float *)(param_1 + 0x1b4) = (float)fVar8;
      fVar7 = (float10)fsin(fVar7);
      *(float *)(param_1 + 0x1b8) = (float)fVar7;
      *(float *)(param_1 + 0x1bc) = (float)-fVar7;
      *(float *)(param_1 + 0x1c0) = (float)fVar8;
      FUN_10196ac0();
      return;
    }
    FUN_10196ac0();
  }
  return;
}



undefined4 * __fastcall FUN_10197390(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10018910();
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  *param_1 = C_SmokeStack::vftable;
  param_1[1] = C_SmokeStack::vftable;
  param_1[2] = C_SmokeStack::vftable;
  param_1[3] = C_SmokeStack::vftable;
  param_1[0x132] = C_SmokeStack::vftable;
  param_1[0x16c] = C_SmokeStack::vftable;
  FUN_101b03e0();
  param_1[0x1a8] = 0xbf800000;
  param_1[0x1a9] = 0;
  param_1[0x1a6] = 0;
  param_1[0x181] = 0x41700000;
  param_1[0x1a7] = 0;
  *(undefined1 *)(param_1 + 0x1ab) = 0;
  param_1[0x182] = 0x41f00000;
  param_1[0x183] = 0x41200000;
  param_1[0x19e] = 0xffffffff;
  param_1[0x184] = 0x41700000;
  param_1[0x187] = 1;
  local_4 = (undefined4 *)0xff000000;
  param_1[0x185] = 0x42a00000;
  param_1[0x186] = 0x43340000;
  param_1[0x188] = 0x41a00000;
  FUN_10016070(&local_4);
  param_1[0x189] = 0;
  param_1[0x18a] = 0;
  param_1[0x18b] = 0xc2c80000;
  param_1[0x18c] = 0x42200000;
  param_1[0x18d] = 0x42200000;
  param_1[0x18e] = 0x42200000;
  param_1[399] = 0x45fa0000;
  param_1[0x193] = 0x437f0000;
  param_1[0x194] = 0x43000000;
  param_1[0x195] = 0;
  param_1[0x19a] = 0;
  param_1[0x19b] = 0;
  param_1[0x19c] = 0;
  param_1[0x19d] = 0;
  return param_1;
}



undefined ** FUN_10197540(void)

{
  return &PTR_LAB_104b87d8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10197550(void)

{
  if ((_DAT_10527ba8 & 1) == 0) {
    _DAT_10527ba8 = _DAT_10527ba8 | 1;
    FUN_100c78d0(&DAT_10527860,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052789c,"baseclass",0,0,PTR_DAT_104a4458,&LAB_100c7870);
    FUN_100c7640(&DAT_105278d8,"m_SpreadSpeed",0x5b4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10527914,"m_Speed",0x5b8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10527950,"m_StartSize",0x5bc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052798c,"m_EndSize",0x5c0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105279c8,"m_Rate",0x5c4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10527a04,"m_JetLength",0x5c8,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_10527a40,"m_bEmit",0x5cc,4,0,0);
    FUN_100c78d0(&DAT_10527a7c,"m_bFaceLeft",0x5d4,1,0,0);
    FUN_100c78d0(&DAT_10527ab8,"m_nType",0x5d0,4,0,0);
    FUN_100c78d0(&DAT_10527af4,"m_spawnflags",0x5d8,4,0,0);
    FUN_100c7640(&DAT_10527b30,"m_flRollSpeed",0x5dc,4,0,FUN_100c77d0);
    FUN_100c76e0(&DAT_10527b6c,"m_NoiseStart",0x5e0,0x104,0,&LAB_100c7830);
  }
  FUN_100c7610(&DAT_1052789c,0xd,"DT_SteamJet");
  return 1;
}



void __fastcall FUN_10197720(undefined4 *param_1)

{
  *param_1 = C_SteamJet::vftable;
  param_1[1] = C_SteamJet::vftable;
  param_1[2] = C_SteamJet::vftable;
  param_1[3] = C_SteamJet::vftable;
  param_1[0x132] = C_SteamJet::vftable;
  param_1[0x16c] = C_SteamJet::vftable;
  if (param_1[0x1cf] != 0) {
    FUN_1011d2e0(param_1 + 0x133);
  }
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  FUN_100189c0();
  return;
}



void __thiscall FUN_10197780(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_100497e0(param_2);
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x5a8);
    uVar2 = FUN_1011e290(0);
    (**(code **)(iVar1 + 4))(uVar2);
  }
  *(float *)(param_1 + 0x6f4) = *(float *)(param_1 + 0x5c0) / *(float *)(param_1 + 0x5b0);
  if (*(float *)(param_1 + 0x5b8) < *(float *)(param_1 + 0x5b4)) {
    FUN_10118e30(*(undefined4 *)(param_1 + 0x5b4));
    return;
  }
  FUN_10118e30(*(undefined4 *)(param_1 + 0x5b8));
  return;
}



undefined4 __thiscall FUN_10197810(int param_1,undefined4 *param_2,int *param_3)

{
  *param_2 = &DAT_10527bac;
  *param_3 = param_1 + -0x5b0;
  return 1;
}



void FUN_10197830(void)

{
  FUN_10197850();
  return;
}



void FUN_10197840(void)

{
  FUN_10197850();
  return;
}



undefined4 __thiscall FUN_10197850(undefined4 param_1,byte param_2)

{
  FUN_10197720();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_10197870(int param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 local_1c;
  undefined1 local_18;
  undefined1 local_14;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((0.001 <= param_4) && (iVar5 = *(int *)(param_1 + 4), iVar5 != 0)) {
    fVar1 = *param_3;
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    FUN_10057700(0xbf800000,0x3f800000);
    fVar4 = param_2[1];
    pfVar6 = *(float **)(iVar5 + 0x1ac);
    local_18 = (undefined1)(int)ROUND(fVar2 * 254.9);
    local_14 = (undefined1)(int)ROUND(fVar3 * 254.9);
    fVar2 = param_2[2];
    param_4._0_1_ = (undefined1)(int)ROUND(param_4 * 254.9);
    *pfVar6 = *param_2 - param_5;
    pfVar6[1] = fVar4 - param_5;
    pfVar6[2] = fVar2;
    local_1c = (undefined1)(int)ROUND(fVar1 * 254.9);
    uVar9 = CONCAT31(CONCAT21(CONCAT11(param_4._0_1_,local_1c),local_18),local_14);
    **(undefined4 **)(iVar5 + 0x1d4) = uVar9;
    puVar7 = *(undefined4 **)(iVar5 + 0x1b0);
    *puVar7 = local_c;
    puVar7[1] = local_8;
    puVar7[2] = local_4;
    puVar7 = *(undefined4 **)(iVar5 + 0x1b4);
    *puVar7 = 0;
    puVar7[1] = 0x3f800000;
    FUN_1001e0e0();
    fVar1 = param_2[1];
    pfVar6 = *(float **)(iVar5 + 0x1ac);
    fVar2 = param_2[2];
    *pfVar6 = *param_2 - param_5;
    pfVar6[1] = fVar1 + param_5;
    pfVar6[2] = fVar2;
    **(undefined4 **)(iVar5 + 0x1d4) = uVar9;
    puVar7 = *(undefined4 **)(iVar5 + 0x1b0);
    *puVar7 = local_c;
    puVar7[1] = local_8;
    puVar7[2] = local_4;
    puVar7 = *(undefined4 **)(iVar5 + 0x1b4);
    *puVar7 = 0;
    puVar7[1] = 0;
    FUN_1001e0e0();
    fVar1 = param_2[1];
    pfVar6 = *(float **)(iVar5 + 0x1ac);
    puVar7 = *(undefined4 **)(iVar5 + 0x1d4);
    fVar2 = param_2[2];
    *pfVar6 = *param_2 + param_5;
    pfVar6[1] = fVar1 + param_5;
    pfVar6[2] = fVar2;
    *puVar7 = uVar9;
    puVar7 = *(undefined4 **)(iVar5 + 0x1b0);
    *puVar7 = local_c;
    puVar7[1] = local_8;
    puVar7[2] = local_4;
    puVar7 = *(undefined4 **)(iVar5 + 0x1b4);
    *puVar7 = 0x3f800000;
    puVar7[1] = 0;
    FUN_1001e0e0();
    fVar1 = param_2[1];
    pfVar6 = *(float **)(iVar5 + 0x1ac);
    fVar2 = param_2[2];
    *pfVar6 = *param_2 + param_5;
    pfVar6[1] = fVar1 - param_5;
    pfVar6[2] = fVar2;
    **(undefined4 **)(iVar5 + 0x1d4) = uVar9;
    puVar7 = *(undefined4 **)(iVar5 + 0x1b0);
    puVar8 = *(undefined4 **)(iVar5 + 0x1b4);
    *puVar7 = local_c;
    puVar7[1] = local_8;
    puVar7[2] = local_4;
    *puVar8 = 0x3f800000;
    puVar8[1] = 0x3f800000;
    FUN_1001e0e0();
    return;
  }
  return;
}



void __fastcall FUN_10197ac0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  int iStack_58;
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
  undefined1 auStack_c [12];
  
  pfVar5 = (float *)(**(code **)(*param_1 + 0x28))();
  if (((ABS((float)param_1[0x1b9] - *pfVar5) <= 0.1) &&
      (ABS((float)param_1[0x1ba] - pfVar5[1]) <= 0.1)) &&
     (fVar2 = ABS((float)param_1[0x1bb] - pfVar5[2]), !NAN(fVar2) && fVar2 < 0.1 != (fVar2 == 0.1)))
  {
    uVar6 = (**(code **)(*param_1 + 0x2c))(0x3dcccccd);
    cVar4 = FUN_10019070(param_1 + 0x1bc,uVar6);
    if (cVar4 != '\0') {
      return;
    }
  }
  piVar7 = (int *)(**(code **)(*param_1 + 0x28))();
  param_1[0x1b9] = *piVar7;
  param_1[0x1ba] = piVar7[1];
  param_1[0x1bb] = piVar7[2];
  piVar7 = (int *)(**(code **)(*param_1 + 0x2c))();
  param_1[0x1bc] = *piVar7;
  param_1[0x1bd] = piVar7[1];
  param_1[0x1be] = piVar7[2];
  uVar6 = (**(code **)(*param_1 + 0x2c))(&fStack_54,&fStack_3c,auStack_c);
  FUN_102bbd80(uVar6);
  if ((char)param_1[0x175] != '\0') {
    fVar2 = -fStack_3c;
    fVar1 = -fStack_38;
    fStack_48 = fStack_54;
    fStack_44 = fStack_50;
    fVar3 = -fStack_34;
    fStack_40 = fStack_4c;
    fStack_3c = fStack_54;
    fStack_38 = fStack_50;
    fStack_34 = fStack_4c;
    fStack_54 = fVar2;
    fStack_50 = fVar1;
    fStack_4c = fVar3;
  }
  pfVar5 = (float *)(**(code **)(*param_1 + 0x28))();
  fStack_28 = (float)param_1[0x1bf] * (float)param_1[0x16e];
  fStack_44 = pfVar5[1];
  fStack_48 = *pfVar5;
  fStack_40 = pfVar5[2];
  fStack_30 = fStack_54 * fStack_28;
  fStack_2c = fStack_50 * fStack_28;
  fStack_28 = fStack_28 * fStack_4c;
  pfVar8 = (float *)(**(code **)(*param_1 + 0x28))();
  iStack_58 = 0;
  pfVar5 = (float *)(param_1 + 0x1c2);
  fStack_30 = (*pfVar8 + fStack_30) - fStack_48;
  fStack_2c = (pfVar8[1] + fStack_2c) - fStack_44;
  fStack_28 = (pfVar8[2] + fStack_28) - fStack_40;
  do {
    fVar2 = (float)iStack_58 * 0.25;
    fStack_24 = fStack_30 * fVar2 + fStack_48;
    fStack_20 = fStack_2c * fVar2 + fStack_44;
    fStack_1c = fStack_28 * fVar2 + fStack_40;
    (**(code **)(*DAT_104f319c + 4))(&fStack_18,&fStack_24,0);
    pfVar5[-2] = fStack_18;
    pfVar5[-1] = fStack_14;
    *pfVar5 = fStack_10;
    if ((*(byte *)(param_1 + 0x176) & 1) == 0) {
      pfVar5[-2] = (float)*(byte *)(param_1 + 0x16) * 0.003921569 * fStack_18;
      pfVar5[-1] = (float)*(byte *)((int)param_1 + 0x59) * 0.003921569 * fStack_14;
      *pfVar5 = fStack_10 * (float)*(byte *)((int)param_1 + 0x5a) * 0.003921569;
    }
    else {
      pfVar5[-2] = (float)*(byte *)(param_1 + 0x16) * 0.003921569 + fStack_18;
      pfVar5[-1] = (float)*(byte *)((int)param_1 + 0x59) * 0.003921569 + fStack_14;
      *pfVar5 = fStack_10 + (float)*(byte *)((int)param_1 + 0x5a) * 0.003921569;
      fVar2 = 1.0;
      if (pfVar5[-2] <= 1.0) {
        if (0.0 <= pfVar5[-2]) {
          fVar1 = pfVar5[-2];
        }
        else {
          fVar1 = 0.0;
        }
      }
      else {
        fVar1 = fVar2;
      }
      pfVar5[-2] = fVar1;
      if (pfVar5[-1] <= 1.0) {
        if (0.0 <= pfVar5[-1]) {
          fVar2 = pfVar5[-1];
        }
        else {
          fVar2 = 0.0;
        }
      }
      pfVar5[-1] = fVar2;
      if (*pfVar5 <= 1.0) {
        fVar2 = 0.0;
        if (0.0 <= *pfVar5) {
          fVar2 = *pfVar5;
        }
        *pfVar5 = fVar2;
      }
      else {
        *pfVar5 = 1.0;
      }
    }
    if (pfVar5[-1] <= *pfVar5) {
      fVar2 = *pfVar5;
    }
    else {
      fVar2 = pfVar5[-1];
    }
    if (pfVar5[-2] <= fVar2) {
      if (pfVar5[-1] <= *pfVar5) {
        fVar2 = *pfVar5;
      }
      else {
        fVar2 = pfVar5[-1];
      }
    }
    else {
      fVar2 = pfVar5[-2];
    }
    if (1.0 < fVar2) {
      fVar2 = 1.0 / fVar2;
      pfVar5[-2] = pfVar5[-2] * fVar2;
      pfVar5[-1] = pfVar5[-1] * fVar2;
      *pfVar5 = *pfVar5 * fVar2;
    }
    iStack_58 = iStack_58 + 1;
    pfVar5 = pfVar5 + 3;
  } while (iStack_58 < 5);
  return;
}



undefined4 * __fastcall FUN_10197e80(undefined4 *param_1)

{
  FUN_10018910();
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  *param_1 = C_SteamJet::vftable;
  param_1[1] = C_SteamJet::vftable;
  param_1[2] = C_SteamJet::vftable;
  param_1[3] = C_SteamJet::vftable;
  param_1[0x132] = C_SteamJet::vftable;
  param_1[0x16c] = C_SteamJet::vftable;
  param_1[0x1d1] = 0xbf800000;
  param_1[0x1d2] = 0;
  param_1[0x1cf] = 0;
  param_1[0x16d] = 0x41700000;
  param_1[0x1d0] = 0;
  *(undefined1 *)(param_1 + 0x1d3) = 0;
  param_1[0x16e] = 0x42f00000;
  *(undefined1 *)(param_1 + 0x175) = 0;
  param_1[0x173] = 1;
  param_1[0x16f] = 0x41200000;
  param_1[0x170] = 0x41c80000;
  param_1[0x171] = 0x41d00000;
  param_1[0x172] = 0x42a00000;
  param_1[0x158] = param_1[0x158] & 0xffffffef;
  param_1[0x1b9] = 0x6753c21c;
  param_1[0x1ba] = 0x6753c21c;
  param_1[0x1bb] = 0x6753c21c;
  param_1[0x1bc] = 0x6753c21c;
  param_1[0x1bd] = 0x6753c21c;
  param_1[0x1be] = 0x6753c21c;
  *(undefined1 *)(param_1 + 0x178) = 0;
  return param_1;
}



void __thiscall FUN_10197f80(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0x5b0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + -0xe8;
  }
  FUN_1011da40(param_1 + -0xe4,iVar1);
  if (*(int *)(param_1 + 0x20) == 1) {
    uVar2 = FUN_1011e5a0("sprites/heatwave");
    *(undefined4 *)(param_1 + 400) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 400) = DAT_10525530;
  }
  *(float *)(param_1 + 0x194) = 1.0 / *(float *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x18c) = param_2;
  *(float *)(param_1 + 0x14c) = *(float *)(param_1 + 0x18) / *(float *)(param_1 + 8);
  FUN_10197ac0();
  return;
}



void __thiscall FUN_10198010(int param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  float10 fVar12;
  undefined1 uStack_58;
  float local_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if (*(int *)(param_1 + 0x274) != 0) {
    bVar11 = *(int *)(param_1 + 0x104) == 0;
    if (!bVar11) {
      if ((*(char *)(param_1 + 0x284) == '\0') && (*(char *)(param_1 + 0x118) != '\0')) {
        FUN_1014d6d0(param_1 + 0x118,0,0);
      }
      iVar10 = 0;
      for (; *(float *)(param_1 + 0x280) <= param_2; param_2 = param_2 - fVar2) {
        fVar2 = *(float *)(param_1 + 0x280);
        iVar10 = iVar10 + 1;
        *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(param_1 + 0x27c);
      }
      *(float *)(param_1 + 0x280) = *(float *)(param_1 + 0x280) - param_2;
      if (0 < iVar10) {
        piVar1 = (int *)(param_1 + -0x4c8);
        uVar5 = (**(code **)(*(int *)(param_1 + -0x4c8) + 0x2c))(&local_54,&local_48,&local_24);
        FUN_102bbd80(uVar5);
        if (*(char *)(param_1 + 0x10c) != '\0') {
          fVar2 = -local_48;
          fVar3 = -fStack_44;
          fVar4 = -fStack_40;
          local_48 = local_54;
          fStack_44 = fStack_50;
          fStack_40 = fStack_4c;
          local_54 = fVar2;
          fStack_50 = fVar3;
          fStack_4c = fVar4;
        }
        fStack_34 = *(float *)(param_1 + 0xf0);
        fStack_3c = local_54 * fStack_34;
        fStack_38 = fStack_50 * fStack_34;
        fStack_34 = fStack_34 * fStack_4c;
        pfVar6 = (float *)(**(code **)(*piVar1 + 0x28))();
        fStack_30 = *pfVar6 + fStack_3c;
        fStack_2c = pfVar6[1] + fStack_38;
        fStack_28 = pfVar6[2] + fStack_34;
        uVar5 = (**(code **)(*piVar1 + 0x28))(&fStack_30,auStack_c);
        FUN_1001cde0(uVar5);
        uVar5 = (**(code **)(*piVar1 + 0x28))(&fStack_30,auStack_18);
        FUN_1001ce40(uVar5);
        FUN_10119e70(auStack_c,auStack_18,1);
        if ((*(byte *)(param_1 + 0x98) & 0x40) != 0) {
          do {
            iVar10 = iVar10 + -1;
            iVar7 = FUN_1011e100(0x38,*(undefined4 *)(param_1 + 0x278));
            if (iVar7 != 0) {
              puVar8 = (undefined4 *)(**(code **)(*piVar1 + 0x28))();
              *(undefined4 *)(iVar7 + 0xc) = *puVar8;
              *(undefined4 *)(iVar7 + 0x10) = puVar8[1];
              *(undefined4 *)(iVar7 + 0x14) = puVar8[2];
              fStack_28 = *(float *)(param_1 + 0xf0);
              fStack_30 = local_54 * fStack_28;
              fStack_2c = fStack_50 * fStack_28;
              fStack_28 = fStack_28 * fStack_4c;
              fVar2 = *(float *)(param_1 + 0xec);
              fVar3 = *(float *)(param_1 + 0xec);
              iVar9 = FUN_10144ec0();
              fStack_34 = (float)iVar9 * 3.051851e-05 * (fVar3 - -fVar2) + -fVar2;
              fStack_3c = local_24 * fStack_34;
              fStack_38 = fStack_20 * fStack_34;
              fStack_34 = fStack_34 * fStack_1c;
              fVar2 = *(float *)(param_1 + 0xec);
              fVar3 = *(float *)(param_1 + 0xec);
              iVar9 = FUN_10144ec0();
              fVar2 = (float)iVar9 * 3.051851e-05 * (fVar3 - -fVar2) + -fVar2;
              *(float *)(iVar7 + 0x18) = local_48 * fVar2 + fStack_3c + fStack_30;
              *(float *)(iVar7 + 0x1c) = fStack_44 * fVar2 + fStack_38 + fStack_2c;
              *(float *)(iVar7 + 0x20) = fStack_40 * fVar2 + fStack_34 + fStack_28;
              *(undefined4 *)(iVar7 + 0x2c) = 0;
              *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(param_1 + 0x234);
              uStack_58 = (undefined1)(int)ROUND(*(float *)(param_1 + 0xf4));
              *(undefined1 *)(iVar7 + 0x34) = uStack_58;
              uStack_58 = (undefined1)(int)ROUND(*(float *)(param_1 + 0xf8));
              *(undefined1 *)(iVar7 + 0x35) = uStack_58;
              fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x43b40000);
              *(float *)(iVar7 + 0x24) = (float)fVar12;
              fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                          (-*(float *)(param_1 + 0x114),
                                           *(undefined4 *)(param_1 + 0x114));
              *(float *)(iVar7 + 0x28) = (float)fVar12;
            }
          } while (iVar10 != 0);
        }
        FUN_10197ac0();
      }
      bVar11 = *(int *)(param_1 + 0x104) == 0;
    }
    *(bool *)(param_1 + 0x284) = !bVar11;
  }
  return;
}



void __thiscall FUN_101983d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 fVar4;
  float10 fVar5;
  float10 extraout_ST1;
  float10 fVar6;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar2 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar2;
  if (iVar2 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar2 + 8);
    iVar2 = *(int *)(param_2 + 0x2024);
    while (iVar2 != 0) {
      iVar1 = *(int *)(param_1 + 0x274);
      fVar3 = (float10)0.003921569;
      local_c = *(float *)(iVar1 + 0x60) * *(float *)(iVar2 + 0xc) +
                *(float *)(iVar1 + 100) * *(float *)(iVar2 + 0x10) +
                *(float *)(iVar1 + 0x68) * *(float *)(iVar2 + 0x14) + *(float *)(iVar1 + 0x6c);
      local_8 = *(float *)(iVar1 + 0x74) * *(float *)(iVar2 + 0x10) +
                *(float *)(iVar1 + 0x70) * *(float *)(iVar2 + 0xc) +
                *(float *)(iVar1 + 0x78) * *(float *)(iVar2 + 0x14) + *(float *)(iVar1 + 0x7c);
      local_4 = *(float *)(iVar1 + 0x84) * *(float *)(iVar2 + 0x10) +
                *(float *)(iVar1 + 0x80) * *(float *)(iVar2 + 0xc) +
                *(float *)(iVar1 + 0x88) * *(float *)(iVar2 + 0x14) + *(float *)(iVar1 + 0x8c);
      iVar1 = FUN_10323720();
      fVar4 = extraout_ST0 - (float10)iVar1;
      iVar1 = param_1 + iVar1 * 0xc;
      fVar5 = ((float10)*(float *)(iVar1 + 0x244) - (float10)*(float *)(iVar1 + 0x238)) * fVar4 +
              (float10)*(float *)(iVar1 + 0x238);
      fVar6 = (float10)*(float *)(iVar1 + 0x23c) +
              ((float10)*(float *)(iVar1 + 0x248) - (float10)*(float *)(iVar1 + 0x23c)) * fVar4;
      fVar4 = (float10)*(float *)(iVar1 + 0x240) +
              ((float10)*(float *)(iVar1 + 0x24c) - (float10)*(float *)(iVar1 + 0x240)) * fVar4;
      if (fVar3 < fVar5) {
        fVar5 = fVar3;
      }
      local_18 = (float)fVar5;
      if (fVar3 < fVar6) {
        fVar6 = fVar3;
      }
      local_14 = (float)fVar6;
      if (fVar3 < fVar4) {
        fVar4 = fVar3;
      }
      local_10 = (float)fVar4;
      fVar5 = (float10)fsin(((float10)*(float *)(iVar2 + 0x2c) / (float10)*(float *)(iVar2 + 0x30))
                            * (float10)3.14159);
      if (*(int *)(param_1 + 0x108) == 1) {
        FUN_10197870(*(undefined4 *)(param_2 + 8),&local_c,&local_18,
                     (float)(fVar5 * (float10)*(byte *)(param_1 + -0x46d) * extraout_ST1),
                     (*(float *)(param_1 + 0xf8) - *(float *)(param_1 + 0xf4)) *
                     *(float *)(iVar2 + 0x2c) + *(float *)(param_1 + 0xf4));
      }
      else {
        FUN_100748e0(*(undefined4 *)(param_2 + 8),&local_c,&local_18,
                     (float)(fVar5 * (float10)*(byte *)(param_1 + -0x46d) * extraout_ST1),
                     ((float)*(byte *)(iVar2 + 0x35) - (float)*(byte *)(iVar2 + 0x34)) *
                     *(float *)(iVar2 + 0x2c) + (float)*(byte *)(iVar2 + 0x34),
                     *(undefined4 *)(iVar2 + 0x24));
      }
      iVar2 = FUN_10069d60(local_4);
    }
  }
  return;
}



void __thiscall FUN_10198610(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  
  if (((*(byte *)(param_1 + 0x98) & 0x40) != 0) || (*(int *)(param_1 + 0x104) == 0)) {
    iVar2 = *(int *)(*(int *)(param_2 + 4) + 8);
    bVar3 = iVar2 == *(int *)(param_2 + 4) + 4;
    while (!bVar3) {
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar2 + 4);
      fVar1 = *(float *)(param_2 + 8) + *(float *)(iVar2 + 0x2c);
      *(float *)(iVar2 + 0x2c) = fVar1;
      if (fVar1 <= *(float *)(iVar2 + 0x30)) {
        *(float *)(iVar2 + 0x24) =
             *(float *)(iVar2 + 0x28) * *(float *)(param_2 + 8) + *(float *)(iVar2 + 0x24);
        fVar1 = *(float *)(param_2 + 8);
        *(float *)(iVar2 + 0xc) = *(float *)(iVar2 + 0xc) + *(float *)(iVar2 + 0x18) * fVar1;
        *(float *)(iVar2 + 0x10) = *(float *)(iVar2 + 0x1c) * fVar1 + *(float *)(iVar2 + 0x10);
        *(float *)(iVar2 + 0x14) = *(float *)(iVar2 + 0x14) + *(float *)(iVar2 + 0x20) * fVar1;
        iVar2 = *(int *)(param_2 + 0x10);
        bVar3 = iVar2 == *(int *)(param_2 + 4) + 4;
      }
      else {
        FUN_10119360(iVar2);
        iVar2 = *(int *)(param_2 + 0x10);
        bVar3 = iVar2 == *(int *)(param_2 + 4) + 4;
      }
    }
  }
  return;
}



void FUN_101986f0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(2,"models/crossbow_bolt.mdl",param_1,param_2,0);
  return;
}



void FUN_10198710(void)

{
  undefined4 uVar1;
  float *unaff_retaddr;
  undefined1 auStack_22 [2];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined1 auStack_14 [16];
  float *pfStack_4;
  
  uVar1 = (**(code **)(*DAT_104f319c + 0x34))("models/crossbow_bolt.mdl",0);
  FUN_102bbed0(unaff_retaddr,auStack_14);
  if (*(int *)(PTR_DAT_104aa844 + 0x14) < 2) {
    fStack_20 = 0.0;
    fStack_1c = 0.0;
    fStack_18 = 0.0;
    (**(code **)(*(int *)PTR_PTR_104b9060 + 0x30))
              (uVar1,auStack_22 + -10,auStack_14,&fStack_20,0x3f800000,0x400000);
    return;
  }
  fStack_20 = *pfStack_4 - *unaff_retaddr * 8.0;
  fStack_1c = pfStack_4[1] - unaff_retaddr[1] * 8.0;
  fStack_18 = pfStack_4[2] - unaff_retaddr[2] * 8.0;
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x30))
            (uVar1,&fStack_20,auStack_14,auStack_22 + -10,0x41f00000,0);
  return;
}



void __thiscall
FUN_10198820(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_1 = CRagdollBoltEnumerator::vftable;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  param_1[4] = *param_2;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  uVar3 = param_2[7];
  param_1[8] = param_2[4];
  param_1[9] = uVar1;
  param_1[10] = uVar2;
  param_1[0xb] = uVar3;
  uVar1 = param_2[9];
  uVar2 = param_2[10];
  uVar3 = param_2[0xb];
  param_1[0xc] = param_2[8];
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar3;
  uVar1 = param_2[0xd];
  uVar2 = param_2[0xe];
  uVar3 = param_2[0xf];
  param_1[0x10] = param_2[0xc];
  param_1[0x11] = uVar1;
  param_1[0x12] = uVar2;
  param_1[0x13] = uVar3;
  param_1[0x14] = param_2[0x10];
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x11);
  *(undefined1 *)((int)param_1 + 0x55) = *(undefined1 *)((int)param_2 + 0x45);
  param_1[0x18] = param_3;
  param_1[0x19] = param_4;
  param_1[0x1a] = param_5;
  return;
}



void __fastcall FUN_10198880(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 0xb) = 1;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



void FUN_101988b0(float *param_1,float *param_2)

{
  float local_13c;
  float local_138;
  float local_134;
  undefined1 local_130 [88];
  undefined1 local_d8 [66];
  byte local_96;
  undefined1 local_80 [124];
  
  local_13c = *param_1 + *param_2 * 16.0;
  local_138 = param_1[1] + param_2[1] * 16.0;
  local_134 = param_2[2] * 16.0 + param_1[2];
  FUN_100114f0(param_1,&local_13c,0x400b,0,0,local_d8);
  if ((local_96 & 4) == 0) {
    local_13c = *param_1 - *param_2 * 128.0;
    local_138 = param_1[1] - param_2[1] * 128.0;
    local_134 = param_1[2] - param_2[2] * 128.0;
    FUN_10010a40(param_1,&local_13c);
    FUN_10198820(local_130,*param_1,param_1[1],param_1[2]);
    (**(code **)(*DAT_104f31c4 + 0x38))(8,local_130,0,local_80);
    FUN_10198710(param_1,param_2);
  }
  return;
}



undefined4 __thiscall FUN_101989e0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  undefined1 *puStack_11c;
  char *pcStack_118;
  undefined1 *puStack_114;
  int iStack_110;
  float fStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  int *piStack_100;
  undefined1 *puStack_fc;
  undefined1 auStack_d8 [48];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [48];
  undefined1 auStack_64 [16];
  undefined1 auStack_54 [28];
  float fStack_38;
  short sStack_1c;
  
  puStack_fc = (undefined1 *)0x101989fa;
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
  puStack_fc = (undefined1 *)*puVar3;
  piStack_100 = (int *)0x10198a0c;
  piVar4 = (int *)FUN_100a24b0();
  if (piVar4 != (int *)0x0) {
    puStack_fc = auStack_54;
    uStack_104 = 0x46004003;
    iStack_108 = param_1 + 0x10;
    fStack_10c = 3.02804e-29;
    piStack_100 = piVar4;
    (**(code **)(*DAT_104f31e0 + 8))();
    if ((((-1 < sStack_1c) && (iVar1 = piVar4[0x133], iVar1 != 0)) &&
        ((int)sStack_1c < *(int *)(iVar1 + 4))) &&
       ((piVar2 = *(int **)(iVar1 + 4 + (sStack_1c * 3 + 3) * 8), piVar2 != (int *)0x0 &&
        (fStack_38 < 1.0)))) {
      fStack_10c = 3.0280653e-29;
      piVar5 = (int *)FUN_10122eb0();
      if (piVar5 != (int *)0x0) {
        fStack_10c = 3.028071e-29;
        fVar6 = (float10)(**(code **)(*piVar2 + 0x74))();
        fStack_10c = (float)(fVar6 + fVar6);
        iStack_110 = 0x10198aab;
        (**(code **)(*piVar2 + 0x70))();
        iStack_110 = 0x10198ab4;
        FUN_10198880();
        iStack_110 = param_1 + 0x60;
        puStack_114 = auStack_98;
        pcStack_118 = (char *)0x10198ac9;
        (**(code **)(*piVar5 + 0xe4))();
        pcStack_118 = auStack_64;
        puStack_11c = auStack_94;
        (**(code **)(*piVar2 + 0xe4))();
        (**(code **)(*DAT_10519494 + 0x4c))(piVar5,piVar2,0,auStack_a8);
        FUN_10030550(piVar4,0x3f4ccccd);
        FUN_1001b320();
        puStack_114 = (undefined1 *)0x3f800000;
        puStack_11c = (undefined1 *)0x2;
        pcStack_118 = "Weapon_Crossbow.BoltSkewer";
        iStack_110 = 0x4b;
        uStack_104 = (**(code **)(*piVar4 + 0x28))();
        FUN_1014d680(auStack_d8,0,&puStack_11c);
        FUN_101499e0();
        FUN_10190e20();
        return 1;
      }
    }
  }
  return 0;
}



void __thiscall FUN_10198b90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019a080(param_2,param_2,param_3,param_4);
  }
  return;
}



void __thiscall
FUN_10198bc0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019a4f0(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,
                 param_20);
  }
  return;
}



void __thiscall
FUN_10198c50(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019a760(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18);
  }
  return;
}



void __thiscall
FUN_10198ce0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019aa80(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13);
  }
  return;
}



void __thiscall
FUN_10198d60(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019ad40(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18);
  }
  return;
}



void __thiscall
FUN_10198df0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019ab20(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18);
  }
  return;
}



void __thiscall
FUN_10198e80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019af60(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18);
  }
  return;
}



void __thiscall
FUN_10198f10(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019b180(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19);
  }
  return;
}



void __thiscall FUN_10198fa0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019b3e0(param_2,param_2,param_3,param_4);
  }
  return;
}



void __thiscall
FUN_10198fd0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019be60(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}



void __thiscall
FUN_10199020(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019b880(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}



void __thiscall
FUN_10199070(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019c640(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11);
  }
  return;
}



void __thiscall
FUN_101990d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019cc00(param_2,param_2,param_3,param_4,param_5);
  }
  return;
}



void __thiscall
FUN_10199110(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101a9060(param_2,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



void __thiscall
FUN_10199150(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019cd60(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



void __thiscall
FUN_101991a0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019cf40(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



void __thiscall
FUN_101991f0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019d580(param_2,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}



void __thiscall
FUN_10199230(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019d900(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 0x10000000);
  }
  return;
}



void __thiscall
FUN_10199290(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019eef0(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,1);
  }
  return;
}



void __thiscall
FUN_101992f0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101a00d0(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



void __thiscall
FUN_10199370(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101a06c0(param_2,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}



void __thiscall
FUN_101993c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019f4c0(param_2,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}



void __thiscall
FUN_10199400(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019f150(param_2,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



void __thiscall FUN_10199440(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101a09a0(param_2,param_2,param_3);
  }
  return;
}



void __thiscall
FUN_10199470(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101a0d70(param_2,param_2,param_3,param_4,param_5);
  }
  return;
}



void __thiscall FUN_101994b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_10199f40(param_2,param_2,param_3,param_4);
  }
  return;
}



void __thiscall
FUN_101994e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019e660(param_2,param_2,param_3,param_4,param_5);
  }
  return;
}



void __thiscall
FUN_10199520(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101a8b00(param_2,param_2,param_3,param_4,param_5);
  }
  return;
}



void __thiscall FUN_10199560(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101a94a0(param_2,param_2,param_3,param_4);
  }
  return;
}



void __thiscall
FUN_10199590(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101a9630(param_2,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



void __thiscall
FUN_101995d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101a9910(param_2,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



void __thiscall
FUN_10199610(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101a9cf0(param_2,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



void __thiscall
FUN_10199650(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101aa180(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



void __thiscall FUN_101996a0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101aa5c0(param_2,param_2,param_3,param_4);
  }
  return;
}



void __thiscall
FUN_101996d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101a7550(param_2,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



void __thiscall
FUN_10199710(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_100739b0(param_2,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



void __thiscall
FUN_10199760(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1018ce60(param_2,param_2,param_3,param_4,param_5);
  }
  return;
}



void __thiscall
FUN_101997a0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101a80e0(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8 != 0,param_9);
  }
  return;
}



void __thiscall
FUN_101997f0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_1019d120(param_2,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}



void FUN_10199830(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 uVar5;
  undefined1 auStack_3a [6];
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined **appuStack_28 [9];
  float fStack_4;
  
  (**(code **)(*(int *)PTR_PTR_104adf70 + 0x30))(1);
  FUN_100c7f10(1);
  (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
  uVar5 = 0;
  (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x7c))(0);
  FUN_10190df0();
  appuStack_28[0] = CBroadcastRecipientFilter::vftable;
  FUN_10191110();
  fVar1 = fStack_4;
  uVar2 = FUN_102c7ae0(&DAT_103cdab4,0);
  switch(uVar2) {
  case 0:
    FUN_1019db50(appuStack_28,0,fVar1);
    break;
  case 1:
    FUN_101aa660(appuStack_28,0,fVar1);
    break;
  case 2:
    FUN_1019e380(appuStack_28,0,fVar1);
    break;
  case 3:
    fVar4 = (float10)FUN_102c7c20("originx",0);
    fStack_34 = (float)fVar4;
    fVar4 = (float10)FUN_102c7c20("originy",0);
    fStack_30 = (float)fVar4;
    fVar4 = (float10)FUN_102c7c20("originz",0);
    fStack_2c = (float)fVar4;
    FUN_102c7c20("anglesx",0);
    FUN_102c7c20("anglesy",0);
    FUN_102c7c20("anglesz",0);
    fVar4 = (float10)FUN_102c7c20("scale",0);
    fStack_4 = (float)fVar4;
    uVar2 = FUN_102c7ae0(&DAT_1038dd78,0);
    FUN_101a7550(appuStack_28,0,&fStack_34,auStack_3a + -6,fStack_4,uVar2);
    break;
  case 4:
    FUN_102c7c20("originx",0);
    FUN_102c7c20("originy",0);
    FUN_102c7c20("originz",0);
    fVar4 = (float10)FUN_102c7c20("directionx",0);
    fStack_34 = (float)fVar4;
    fVar4 = (float10)FUN_102c7c20("directiony",0);
    fStack_30 = (float)fVar4;
    fVar4 = (float10)FUN_102c7c20("directionz",0);
    fStack_2c = (float)fVar4;
    FUN_1019a080(appuStack_28,0,auStack_3a + -6,&fStack_34);
    break;
  case 5:
    FUN_102c7c20("originx",0);
    FUN_102c7c20("originy",0);
    FUN_102c7c20("originz",0);
    fVar4 = (float10)FUN_102c7c20("directionx",0);
    fStack_34 = (float)fVar4;
    fVar4 = (float10)FUN_102c7c20("directiony",0);
    fStack_30 = (float)fVar4;
    fVar4 = (float10)FUN_102c7c20("directionz",0);
    fStack_2c = (float)fVar4;
    FUN_10199f40(appuStack_28,0,auStack_3a + -6,&fStack_34);
    break;
  case 6:
    fVar4 = (float10)FUN_102c7c20("originx",0);
    fStack_34 = (float)fVar4;
    fVar4 = (float10)FUN_102c7c20("originy",0);
    fStack_30 = (float)fVar4;
    fVar4 = (float10)FUN_102c7c20("originz",0);
    fStack_2c = (float)fVar4;
    fVar4 = (float10)FUN_102c7c20("scale",0);
    fStack_4 = (float)fVar4;
    uVar2 = FUN_102c7ae0("framerate",0);
    FUN_101a9630(appuStack_28,0,&fStack_34,0,fStack_4,uVar2);
    break;
  case 7:
    FUN_102c7c20("originx",0);
    FUN_102c7c20("originy",0);
    FUN_102c7c20("originz",0);
    fVar4 = (float10)FUN_102c7c20("directionx",0);
    fStack_34 = (float)fVar4;
    fVar4 = (float10)FUN_102c7c20("directiony",0);
    fStack_30 = (float)fVar4;
    fVar4 = (float10)FUN_102c7c20("directionz",0);
    fStack_2c = (float)fVar4;
    uVar2 = FUN_102c7ae0("magnitude",0);
    uVar3 = FUN_102c7ae0("traillength",0);
    FUN_101a9910(appuStack_28,0,auStack_3a + -6,uVar2,uVar3,&fStack_34);
    break;
  case 8:
    FUN_1019ba30(appuStack_28,0,fVar1);
    break;
  case 9:
    FUN_1019c900(appuStack_28,0,fVar1);
    break;
  case 10:
    FUN_101a0770(appuStack_28,0,fVar1);
    break;
  case 0xb:
    FUN_101a8320(appuStack_28,0,fVar1);
    break;
  case 0xc:
    FUN_101a9d90(appuStack_28,0,fVar1);
    break;
  case 0xd:
    FUN_101aa220(appuStack_28,0,fVar1);
    break;
  case 0xf:
    FUN_1019c300(appuStack_28,0,fVar1);
    break;
  case 0x10:
    FUN_101a01c0(appuStack_28,0,fVar1);
    break;
  case 0x11:
    FUN_1019d680(appuStack_28,0,fVar1);
    break;
  case 0x12:
    FUN_101a91b0(appuStack_28,0,fVar1);
    break;
  case 0x13:
    FUN_1019ef90(appuStack_28,0,fVar1);
  }
  FUN_100c7f10(0);
  (**(code **)(*(int *)PTR_PTR_104adf70 + 0x30))(0);
  (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x7c))(uVar5);
  FUN_10190e20();
  return;
}



bool __thiscall FUN_10199dd0(int param_1,int *param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = (**(code **)(*param_2 + 0xc))();
    return iVar1 == 0;
  }
  return true;
}



void FUN_10199e00(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("TempEntity");
      }
      FUN_102c7fa0(&DAT_103cdab4,5);
      FUN_102c7ea0(&DAT_103862b0,"TE_MetalSparks");
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c8010("originx",*unaff_EBX);
      FUN_102c8010("originy",unaff_EBX[1]);
      FUN_102c8010("originz",unaff_EBX[2]);
      FUN_102c8010("directionx",*unaff_EDI);
      FUN_102c8010("directiony",unaff_EDI[1]);
      FUN_102c8010("directionz",unaff_EDI[2]);
      FUN_10248d50(0,uVar3);
      FUN_102c8290();
      return;
    }
  }
  return;
}



void __fastcall FUN_10199f10(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104adf70 + 0x18))(param_1 + 0xc,param_1 + 0x18);
  FUN_10199e00();
  return;
}



void FUN_10199f40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)PTR_PTR_104adf70 + 0x18))(param_3,param_4);
  FUN_10199e00();
  return;
}



void FUN_10199f70(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("TempEntity");
      }
      FUN_102c7fa0(&DAT_103cdab4,4);
      FUN_102c7ea0(&DAT_103862b0,"TE_ArmorRicochet");
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c8010("originx",*unaff_EBX);
      FUN_102c8010("originy",unaff_EBX[1]);
      FUN_102c8010("originz",unaff_EBX[2]);
      FUN_102c8010("directionx",*unaff_EDI);
      FUN_102c8010("directiony",unaff_EDI[1]);
      FUN_102c8010("directionz",unaff_EDI[2]);
      FUN_10248d50(0,uVar3);
      FUN_102c8290();
      return;
    }
  }
  return;
}



void FUN_1019a080(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)PTR_PTR_104adf70 + 0x20))(param_3,param_4);
  FUN_10199f70();
  return;
}



void __fastcall FUN_1019a0b0(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104adf70 + 0x20))(param_1 + 0xc,param_1 + 0x18);
  FUN_10199f70();
  return;
}



undefined * FUN_1019a0e0(void)

{
  return &DAT_104b88c8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019a100(void)

{
  if ((_DAT_10527c94 & 1) == 0) {
    _DAT_10527c94 = _DAT_10527c94 | 1;
    FUN_100c78d0(&DAT_10527be0,"should_never_see_this",0,4,0,0);
    FUN_100c7690(&DAT_10527c1c,"m_vecPos",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_10527c58,"m_vecDir",0x1c,0xc,0,FUN_100c77e0);
  }
  FUN_100c7610(&DAT_10527c1c,2,"DT_TEMetalSparks");
  return 1;
}



undefined * FUN_1019a180(void)

{
  return &DAT_104b88e0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019a1a0(void)

{
  if ((_DAT_10527d10 & 1) == 0) {
    _DAT_10527d10 = _DAT_10527d10 | 1;
    FUN_100c78d0(&DAT_10527c98,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10527cd4,"baseclass",0,0,PTR_DAT_104b88c0,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_10527cd4,1,"DT_TEArmorRicochet");
  return 1;
}



undefined4 * __thiscall FUN_1019a210(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEMetalSparks::vftable;
  param_1[1] = C_TEMetalSparks::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1019a240(undefined4 *param_1)

{
  FUN_10183560();
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[4] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0xc] = 0;
  param_1[7] = 0;
  param_1[0xb] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *param_1 = C_TEBaseBeam::vftable;
  param_1[1] = C_TEBaseBeam::vftable;
  return param_1;
}



void __fastcall FUN_1019a290(undefined4 *param_1)

{
  *param_1 = C_TEBaseBeam::vftable;
  param_1[1] = C_TEBaseBeam::vftable;
  FUN_10183550();
  return;
}



undefined ** FUN_1019a2b0(void)

{
  return &PTR_LAB_104b893c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019a300(void)

{
  if ((_DAT_10528160 & 1) == 0) {
    _DAT_10528160 = _DAT_10528160 | 1;
    FUN_100c78d0(&DAT_10527da0,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_10527ddc,"m_nModelIndex",0x10,4,0,0);
    FUN_100c78d0(&DAT_10527e18,"m_nHaloIndex",0x14,4,0,0);
    FUN_100c78d0(&DAT_10527e54,"m_nStartFrame",0x18,4,0,0);
    FUN_100c78d0(&DAT_10527e90,"m_nFrameRate",0x1c,4,0,0);
    FUN_100c7640(&DAT_10527ecc,"m_fLife",0x20,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10527f08,"m_fWidth",0x24,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10527f44,"m_fEndWidth",0x28,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_10527f80,"m_nFadeLength",0x2c,4,0,0);
    FUN_100c7640(&DAT_10527fbc,"m_fAmplitude",0x30,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_10527ff8,"m_nSpeed",0x44,4,0,0);
    FUN_100c78d0(&DAT_10528034,&DAT_103c4478,0x34,4,0,0);
    FUN_100c78d0(&DAT_10528070,&DAT_103c447c,0x38,4,0,0);
    FUN_100c78d0(&DAT_105280ac,&DAT_103c4480,0x3c,4,0,0);
    FUN_100c78d0(&DAT_105280e8,&DAT_103cdcd0,0x40,4,0,0);
    FUN_100c78d0(&DAT_10528124,"m_nFlags",0x48,4,0,0);
  }
  FUN_100c7610(&DAT_10527ddc,0xf,"DT_BaseBeam");
  return 1;
}



undefined4 * __thiscall FUN_1019a4c0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEBaseBeam::vftable;
  param_1[1] = C_TEBaseBeam::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1019a4f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,int param_14,undefined4 param_15,int param_16,int param_17,
                 int param_18,int param_19,int param_20)

{
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x24))
            (param_3,param_4,param_5,param_6,param_7,param_8,0,param_11,param_12,param_13,
             (float)param_14,param_15,(float)param_19,(float)param_20 * 0.1,param_9,
             (float)param_10 * 0.1,(float)param_16,(float)param_17,(float)param_18);
  return;
}



void __fastcall FUN_1019a5a0(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x24))
            (*(undefined4 *)(param_1 + 0x48),param_1 + 0x50,*(undefined4 *)(param_1 + 0x4c),
             param_1 + 0x5c,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),0,
             *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
             *(undefined4 *)(param_1 + 0x24),(float)*(int *)(param_1 + 0x28),
             *(undefined4 *)(param_1 + 0x2c),(float)*(int *)(param_1 + 0x3c),
             (float)*(int *)(param_1 + 0x40) * 0.1,*(undefined4 *)(param_1 + 0x14),
             (float)*(int *)(param_1 + 0x18) * 0.1,(float)*(int *)(param_1 + 0x30),
             (float)*(int *)(param_1 + 0x34),(float)*(int *)(param_1 + 0x38));
  return;
}



undefined * FUN_1019a640(void)

{
  return &DAT_104b8974;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019a660(void)

{
  if ((_DAT_105282e8 & 1) == 0) {
    _DAT_105282e8 = _DAT_105282e8 | 1;
    FUN_100c78d0(&DAT_10528180,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_105281bc,"baseclass",0,0,PTR_DAT_104b8938,&LAB_100c7870);
    FUN_100c78d0(&DAT_105281f8,"m_nStartEntity",0x4c,4,0,0);
    FUN_100c78d0(&DAT_10528234,"m_nEndEntity",0x50,4,0,0);
    FUN_100c7690(&DAT_10528270,"m_vecStartPoint",0x54,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_105282ac,"m_vecEndPoint",0x60,0xc,0,FUN_100c77e0);
  }
  FUN_100c7610(&DAT_105281bc,5,"DT_TEBeamEntPoint");
  return 1;
}



undefined4 * __thiscall FUN_1019a730(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEBeamEntPoint::vftable;
  param_1[1] = C_TEBeamEntPoint::vftable;
  FUN_1019a290();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1019a760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,int param_14,int param_15,int param_16,int param_17,
                 int param_18)

{
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x1c))
            (param_3,param_4,param_5,param_6,0,param_9,param_10,param_11,(float)param_12,param_13,
             (float)param_17,(float)param_18 * 0.1,param_7,(float)param_8 * 0.1,(float)param_14,
             (float)param_15,(float)param_16,0xffffffff);
  return;
}



void __fastcall FUN_1019a800(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x1c))
            (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
             *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),0,
             *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
             *(undefined4 *)(param_1 + 0x24),(float)*(int *)(param_1 + 0x28),
             *(undefined4 *)(param_1 + 0x2c),(float)*(int *)(param_1 + 0x3c),
             (float)*(int *)(param_1 + 0x40) * 0.1,*(undefined4 *)(param_1 + 0x14),
             (float)*(int *)(param_1 + 0x18) * 0.1,(float)*(int *)(param_1 + 0x30),
             (float)*(int *)(param_1 + 0x34),(float)*(int *)(param_1 + 0x38),0xffffffff);
  return;
}



undefined * FUN_1019a890(void)

{
  return &DAT_104b89b0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019a8b0(void)

{
  if ((_DAT_10528468 & 1) == 0) {
    _DAT_10528468 = _DAT_10528468 | 1;
    FUN_100c78d0(&DAT_10528378,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_105283b4,"baseclass",0,0,PTR_DAT_104b8938,&LAB_100c7870);
    FUN_100c78d0(&DAT_105283f0,"m_nStartEntity",0x4c,4,0,0);
    FUN_100c78d0(&DAT_1052842c,"m_nEndEntity",0x50,4,0,0);
  }
  FUN_100c7610(&DAT_105283b4,3,"DT_TEBeamEnts");
  return 1;
}



undefined4 * __thiscall FUN_1019a950(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEBeamEnts::vftable;
  param_1[1] = C_TEBeamEnts::vftable;
  FUN_1019a290();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1019a980(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x4c))
            (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0xc),
             *(undefined4 *)(param_1 + 0x10),0,*(undefined4 *)(param_1 + 0x1c),
             *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
             (float)*(int *)(param_1 + 0x28),(float)*(int *)(param_1 + 0x30),
             (float)*(int *)(param_1 + 0x34),(float)*(int *)(param_1 + 0x38),
             (float)*(int *)(param_1 + 0x3c));
  return;
}



undefined * FUN_1019a9e0(void)

{
  return &DAT_104b89e8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019aa00(void)

{
  if ((_DAT_10528594 & 1) == 0) {
    _DAT_10528594 = _DAT_10528594 | 1;
    FUN_100c78d0(&DAT_105284e0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052851c,"baseclass",0,0,PTR_DAT_104b8938,&LAB_100c7870);
    FUN_100c78d0(&DAT_10528558,"m_iEntIndex",0x4c,4,0,0);
  }
  FUN_100c7610(&DAT_1052851c,2,"DT_TEBeamFollow");
  return 1;
}



void FUN_1019aa80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13)

{
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x4c))
            (param_3,param_4,param_5,0,param_6,param_7,param_8,param_9,param_10,param_11,param_12,
             param_13);
  return;
}



undefined4 * __thiscall FUN_1019aaf0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEBeamFollow::vftable;
  param_1[1] = C_TEBeamFollow::vftable;
  FUN_1019a290();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1019ab20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,int param_14,int param_15,int param_16,int param_17,
                 int param_18)

{
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x1c))
            (param_3,param_4,param_5,param_6,0,param_9,param_10,param_11,(float)param_12,param_13,
             (float)param_17,(float)param_18 * 0.1,param_7,(float)param_8 * 0.1,(float)param_14,
             (float)param_15,(float)param_16,8);
  return;
}



void __fastcall FUN_1019abc0(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x1c))
            (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
             *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),0,
             *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
             *(undefined4 *)(param_1 + 0x24),(float)*(int *)(param_1 + 0x28),
             *(undefined4 *)(param_1 + 0x2c),(float)*(int *)(param_1 + 0x3c),
             (float)*(int *)(param_1 + 0x40) * 0.1,*(undefined4 *)(param_1 + 0x14),
             (float)*(int *)(param_1 + 0x18) * 0.1,(float)*(int *)(param_1 + 0x30),
             (float)*(int *)(param_1 + 0x34),(float)*(int *)(param_1 + 0x38),8);
  return;
}



undefined * FUN_1019ac50(void)

{
  return &DAT_104b8a24;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019ac70(void)

{
  if ((_DAT_105286f0 & 1) == 0) {
    _DAT_105286f0 = _DAT_105286f0 | 1;
    FUN_100c78d0(&DAT_10528600,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052863c,"baseclass",0,0,PTR_DAT_104b8938,&LAB_100c7870);
    FUN_100c78d0(&DAT_10528678,"m_nStartEntity",0x4c,4,0,0);
    FUN_100c78d0(&DAT_105286b4,"m_nEndEntity",0x50,4,0,0);
  }
  FUN_100c7610(&DAT_1052863c,3,"DT_TEBeamLaser");
  return 1;
}



undefined4 * __thiscall FUN_1019ad10(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEBeamLaser::vftable;
  param_1[1] = C_TEBeamLaser::vftable;
  FUN_1019a290();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1019ad40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,int param_14,int param_15,int param_16,int param_17,
                 int param_18)

{
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x2c))
            (param_3,param_4,param_5,param_6,0,param_9,param_10,param_11,(float)param_12,param_13,
             (float)param_17,(float)param_18 * 0.1,param_7,(float)param_8 * 0.1,(float)param_14,
             (float)param_15,(float)param_16);
  return;
}



void __fastcall FUN_1019ade0(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x2c))
            (param_1 + 0x48,param_1 + 0x54,*(undefined4 *)(param_1 + 0xc),
             *(undefined4 *)(param_1 + 0x10),0,*(undefined4 *)(param_1 + 0x1c),
             *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
             (float)*(int *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
             (float)*(int *)(param_1 + 0x3c),(float)*(int *)(param_1 + 0x40) * 0.1,
             *(undefined4 *)(param_1 + 0x14),(float)*(int *)(param_1 + 0x18) * 0.1,
             (float)*(int *)(param_1 + 0x30),(float)*(int *)(param_1 + 0x34),
             (float)*(int *)(param_1 + 0x38));
  return;
}



undefined * FUN_1019ae70(void)

{
  return &DAT_104b8a5c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019ae90(void)

{
  if ((_DAT_10528858 & 1) == 0) {
    _DAT_10528858 = _DAT_10528858 | 1;
    FUN_100c78d0(&DAT_10528768,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_105287a4,"baseclass",0,0,PTR_DAT_104b8938,&LAB_100c7870);
    FUN_100c7690(&DAT_105287e0,"m_vecStartPoint",0x4c,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1052881c,"m_vecEndPoint",0x58,0xc,0,FUN_100c77e0);
  }
  FUN_100c7610(&DAT_105287a4,3,"DT_TEBeamPoints");
  return 1;
}



undefined4 * __thiscall FUN_1019af30(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEBeamPoints::vftable;
  param_1[1] = C_TEBeamPoints::vftable;
  FUN_1019a290();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1019af60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 int param_13,int param_14,int param_15,int param_16,int param_17,
                 undefined4 param_18)

{
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x34))
            (param_3,param_4,param_5,param_6,0,param_9,param_10,(float)param_11 * 0.1,0,param_12,
             (float)param_16,(float)param_17 * 0.1,param_7,(float)param_8 * 0.1,(float)param_13,
             (float)param_14,(float)param_15,param_18);
  return;
}



void __fastcall FUN_1019b000(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x34))
            (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
             *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),0,
             *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
             *(undefined4 *)(param_1 + 0x24),(float)*(int *)(param_1 + 0x28),
             *(undefined4 *)(param_1 + 0x2c),(float)*(int *)(param_1 + 0x3c),
             (float)*(int *)(param_1 + 0x40) * 0.1,*(undefined4 *)(param_1 + 0x14),
             (float)*(int *)(param_1 + 0x18) * 0.1,(float)*(int *)(param_1 + 0x30),
             (float)*(int *)(param_1 + 0x34),(float)*(int *)(param_1 + 0x38),
             *(undefined4 *)(param_1 + 0x44));
  return;
}



undefined * FUN_1019b090(void)

{
  return &DAT_104b8a98;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019b0b0(void)

{
  if ((_DAT_105289d0 & 1) == 0) {
    _DAT_105289d0 = _DAT_105289d0 | 1;
    FUN_100c78d0(&DAT_105288e0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052891c,"baseclass",0,0,PTR_DAT_104b8938,&LAB_100c7870);
    FUN_100c78d0(&DAT_10528958,"m_nStartEntity",0x4c,4,0,0);
    FUN_100c78d0(&DAT_10528994,"m_nEndEntity",0x50,4,0,0);
  }
  FUN_100c7610(&DAT_1052891c,3,"DT_TEBeamRing");
  return 1;
}



undefined4 * __thiscall FUN_1019b150(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEBeamRing::vftable;
  param_1[1] = C_TEBeamRing::vftable;
  FUN_1019a290();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1019b180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,int param_14,int param_15,int param_16,int param_17,
                 int param_18,undefined4 param_19)

{
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x3c))
            (param_3,param_4,param_5,param_6,param_7,0,param_10,param_11,(float)param_12 * 0.1,0,
             param_13,(float)param_17,(float)param_18 * 0.1,param_8,(float)param_9 * 0.1,
             (float)param_14,(float)param_15,(float)param_16,param_19);
  return;
}



void __fastcall FUN_1019b230(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x3c))
            (param_1 + 0x48,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58),
             *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),0,
             *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
             *(undefined4 *)(param_1 + 0x24),(float)*(int *)(param_1 + 0x28),
             *(undefined4 *)(param_1 + 0x2c),(float)*(int *)(param_1 + 0x3c),
             (float)*(int *)(param_1 + 0x40) * 0.1,*(undefined4 *)(param_1 + 0x14),
             (float)*(int *)(param_1 + 0x18) * 0.1,(float)*(int *)(param_1 + 0x30),
             (float)*(int *)(param_1 + 0x34),(float)*(int *)(param_1 + 0x38),
             *(undefined4 *)(param_1 + 0x44));
  return;
}



undefined * FUN_1019b2d0(void)

{
  return &DAT_104b8ad0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019b2f0(void)

{
  if ((_DAT_10528b74 & 1) == 0) {
    _DAT_10528b74 = _DAT_10528b74 | 1;
    FUN_100c78d0(&DAT_10528a48,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10528a84,"baseclass",0,0,PTR_DAT_104b8938,&LAB_100c7870);
    FUN_100c7690(&DAT_10528ac0,"m_vecCenter",0x4c,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_10528afc,"m_flStartRadius",0x58,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10528b38,"m_flEndRadius",0x5c,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_10528a84,4,"DT_TEBeamRingPoint");
  return 1;
}



undefined4 * __thiscall FUN_1019b3b0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEBeamRingPoint::vftable;
  param_1[1] = C_TEBeamRingPoint::vftable;
  FUN_1019a290();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1019b3e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DevMsg(1,"Beam spline with %i points invoked\n",param_3);
  return;
}



void __fastcall FUN_1019b400(int param_1)

{
  DevMsg(1,"Beam spline with %i points received\n",*(undefined4 *)(param_1 + 0xcc));
  return;
}



undefined * FUN_1019b420(void)

{
  return &DAT_104b8b0c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019b440(void)

{
  if ((_DAT_10528ce0 & 1) == 0) {
    _DAT_10528ce0 = _DAT_10528ce0 | 1;
    FUN_100c78d0(&DAT_10528bf0,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_10528c2c,"m_nPoints",0xd0,4,0,0);
    FUN_100c7690(&DAT_10528c68,"m_vecPoints[0]",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7780(&DAT_10528ca4,0x10,0xc,"m_vecPoints",0);
  }
  FUN_100c7610(&DAT_10528c2c,3,"DT_TEBeamSpline");
  return 1;
}



undefined4 * __thiscall FUN_1019b4e0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEBeamSpline::vftable;
  param_1[1] = C_TEBeamSpline::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined * FUN_1019b510(void)

{
  return &DAT_104b8b48;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019b530(void)

{
  if ((_DAT_10529030 & 1) == 0) {
    _DAT_10529030 = _DAT_10529030 | 1;
    FUN_100c78d0(&DAT_10528dd8,"should_never_see_this",0,4,0,0);
    FUN_100c7690(&DAT_10528e14,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_10528e50,"m_vecDirection",0x1c,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_10528e8c,&DAT_103c4478,0x28,4,0,0);
    FUN_100c78d0(&DAT_10528ec8,&DAT_103c447c,0x2c,4,0,0);
    FUN_100c78d0(&DAT_10528f04,&DAT_103c4480,0x30,4,0,0);
    FUN_100c78d0(&DAT_10528f40,&DAT_103cdcd0,0x34,4,0,0);
    FUN_100c78d0(&DAT_10528f7c,"m_nSprayModel",0x3c,4,0,0);
    FUN_100c78d0(&DAT_10528fb8,"m_nDropModel",0x38,4,0,0);
    FUN_100c78d0(&DAT_10528ff4,"m_nSize",0x40,4,0,0);
  }
  FUN_100c7610(&DAT_10528e14,9,"DT_TEBloodSprite");
  return 1;
}



undefined4 * __thiscall FUN_1019b660(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEBloodSprite::vftable;
  param_1[1] = C_TEBloodSprite::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_1019b690(int param_1,undefined4 *param_2,undefined4 *param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined4 param_8)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_4;
  
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      uStack_4 = CONCAT13(param_7,CONCAT12(param_6,CONCAT11(param_5,param_4)));
      if (param_1 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*DAT_104f31b8 + 4))(param_1);
      }
      if (in_EAX == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (**(code **)(*DAT_104f31b8 + 4))();
      }
      if (iVar2 == 0) {
        puVar4 = &DAT_10372001;
      }
      else {
        puVar4 = (undefined1 *)(**(code **)(*DAT_104f31b8 + 0xc))(iVar2);
      }
      if (iVar3 == 0) {
        puVar5 = &DAT_10372001;
      }
      else {
        puVar5 = (undefined1 *)(**(code **)(*DAT_104f31b8 + 0xc))(iVar3);
      }
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_102c7020("TempEntity");
      }
      FUN_102c7fa0(&DAT_103cdab4,8);
      FUN_102c7ea0(&DAT_103862b0,"TE_BloodSprite");
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c8010("originx",*param_2);
      FUN_102c8010("originy",param_2[1]);
      FUN_102c8010("originz",param_2[2]);
      FUN_102c8010("directionx",*param_3);
      FUN_102c8010("directiony",param_3[1]);
      FUN_102c8010("directionz",param_3[2]);
      FUN_102c7e70("color",uStack_4);
      FUN_102c7ea0("spraymodel",puVar4);
      FUN_102c7ea0("dropmodel",puVar5);
      FUN_102c7fa0(&DAT_103ac6b0,param_8);
      FUN_10248d50(0,uVar6);
      FUN_102c8290();
      return;
    }
  }
  return;
}



void FUN_1019b880(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9)

{
  int unaff_retaddr;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float local_20;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *param_3 + *param_4 * 4.0;
  local_8 = param_3[1] + param_4[1] * 4.0;
  local_4 = param_4[2] * 4.0 + param_3[2];
  local_20 = (float)param_9;
  uStack_24 = DAT_104f2cd0;
  uStack_28 = DAT_104f2ccc;
  uStack_2c = param_8;
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x1c))(&local_c,param_5,param_6,param_7);
  FUN_1018bec0(&uStack_2c,param_4,(float)(int)local_c,(float)(int)local_8,(float)(int)local_4,
               (float)unaff_retaddr);
  FUN_1019b690(param_3,param_4,local_c,local_8,param_7,param_8,param_1);
  return;
}



void __fastcall FUN_1019b960(int param_1)

{
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float local_1c;
  float local_c;
  float local_8;
  float local_4;
  
  uStack_20 = *(undefined4 *)(param_1 + 0x34);
  local_c = *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x18) * 4.0;
  local_8 = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x1c) * 4.0;
  local_4 = *(float *)(param_1 + 0x20) * 4.0 + *(float *)(param_1 + 0x14);
  local_1c = (float)*(int *)(param_1 + 0x3c);
  uStack_24 = *(undefined4 *)(param_1 + 0x38);
  uStack_28 = *(undefined4 *)(param_1 + 0x30);
  uStack_2c = *(undefined4 *)(param_1 + 0x2c);
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x1c))
            (&local_c,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
  FUN_1018bec0(&uStack_2c,param_1 + 0x18,(float)*(int *)(param_1 + 0x24),
               (float)*(int *)(param_1 + 0x28),(float)*(int *)(param_1 + 0x2c),
               (float)*(int *)(param_1 + 0x30));
  FUN_1019b690((float *)(param_1 + 0xc),param_1 + 0x18,*(undefined4 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
               *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x3c));
  return;
}



void FUN_1019ba30(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  uint local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar2 = (float10)FUN_102c7c20("originx",0);
  local_c = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("originy",0);
  local_8 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("originz",0);
  local_4 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("directionx",0);
  local_18 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("directiony",0);
  local_14 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("directionz",0);
  local_10 = (float)fVar2;
  local_20 = 0;
  local_1f = 0;
  local_1e = 0;
  local_1d = 0;
  FUN_102c7cf0(&local_1c,"color",&local_20);
  uVar1 = FUN_102c7ae0(&DAT_103ac6b0,0);
  FUN_1019b880(param_1,0,&local_c,&local_18,local_1c & 0xff,local_1c >> 8 & 0xff,
               local_1c >> 0x10 & 0xff,local_1c >> 0x18,uVar1);
  return;
}



undefined * FUN_1019bb30(void)

{
  return &DAT_104b8b84;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019bb50(void)

{
  if ((_DAT_10529278 & 1) == 0) {
    _DAT_10529278 = _DAT_10529278 | 1;
    FUN_100c78d0(&DAT_10529098,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_105290d4,"baseclass",0,0,PTR_DAT_104b93bc,&LAB_100c7870);
    FUN_100c7690(&DAT_10529110,"m_vecDirection",0x1c,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1052914c,&DAT_103c4478,0x28,4,0,0);
    FUN_100c78d0(&DAT_10529188,&DAT_103c447c,0x2c,4,0,0);
    FUN_100c78d0(&DAT_105291c4,&DAT_103c4480,0x30,4,0,0);
    FUN_100c78d0(&DAT_10529200,&DAT_103cdcd0,0x34,4,0,0);
    FUN_100c78d0(&DAT_1052923c,"m_nAmount",0x38,4,0,0);
  }
  FUN_100c7610(&DAT_105290d4,7,"DT_TEBloodStream");
  return 1;
}



void __thiscall FUN_1019bc50(int param_1,float param_2,float param_3,float param_4)

{
  undefined1 local_4;
  
  local_4 = (undefined1)(int)ROUND(param_2 * 255.9);
  *(undefined1 *)(param_1 + 0x2c) = local_4;
  param_3._0_1_ = (undefined1)(int)ROUND(param_3 * 255.9);
  *(undefined1 *)(param_1 + 0x2d) = param_3._0_1_;
  param_3._0_1_ = (undefined1)(int)ROUND(param_4 * 255.9);
  *(undefined1 *)(param_1 + 0x2e) = param_3._0_1_;
  return;
}



undefined4 * __thiscall FUN_1019bce0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEBloodStream::vftable;
  param_1[1] = C_TEBloodStream::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_1019bd10(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  undefined4 uVar4;
  
  cVar1 = FUN_10248c10(param_1);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      uVar4 = CONCAT13(param_5,CONCAT12(param_4,CONCAT11(param_3,param_2)));
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("TempEntity");
      }
      FUN_102c7fa0(&DAT_103cdab4,0xf);
      FUN_102c7ea0(&DAT_103862b0,"TE_BloodStream");
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c8010("originx",*unaff_EBX);
      FUN_102c8010("originy",unaff_EBX[1]);
      FUN_102c8010("originz",unaff_EBX[2]);
      FUN_102c8010("directionx",*unaff_EDI);
      FUN_102c8010("directiony",unaff_EDI[1]);
      FUN_102c8010("directionz",unaff_EDI[2]);
      FUN_102c7e70("color",uVar4);
      FUN_102c7fa0("amount",param_6);
      FUN_10248d50(0,uVar3);
      FUN_102c8290();
      return;
    }
  }
  return;
}



void FUN_1019be60(undefined4 param_1,undefined4 param_2,int *param_3,float *param_4,int param_5,
                 int param_6,int param_7,int param_8,int param_9)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  float unaff_EBX;
  int iVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float local_3c;
  int local_38;
  int local_34;
  int iStack_30;
  int iStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_1019bd10(param_5,param_6,param_7,param_8,param_9);
  FUN_101a7e70(&local_34,"TEBloodStream",param_3);
  if (local_34 != 0) {
    local_3c = 0.05;
    local_38 = param_9;
    local_18 = *param_4;
    local_14 = param_4[1];
    local_10 = param_4[2];
    (*(code *)PTR_FUN_104d4da8)();
    iStack_30 = 100;
    do {
      iVar2 = FUN_101a76c0();
      if (iVar2 != 0) {
        fVar10 = (float)param_7;
        fVar9 = (float)param_6;
        fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f333333,0x3f800000,fVar9,fVar10);
        FUN_1019bc50((float)(fVar5 * (float10)param_5),fVar9,fVar10);
        iStack_2c = (int)ROUND((float)param_8 * 255.9);
        *(undefined1 *)(iVar2 + 0x2f) = (undefined1)iStack_2c;
        *(int *)(iVar2 + 0xc) = *param_3;
        *(int *)(iVar2 + 0x10) = param_3[1];
        *(int *)(iVar2 + 0x14) = param_3[2];
        *(undefined4 *)(iVar2 + 0x24) = 0x40000000;
        *(undefined1 *)(iVar2 + 0x28) = 9;
        fVar10 = local_10 - local_3c;
        local_3c = local_3c - 0.005;
        fVar9 = (float)local_38;
        *(float *)(iVar2 + 0x18) = local_18 * fVar9;
        *(float *)(iVar2 + 0x1c) = local_14 * fVar9;
        *(float *)(iVar2 + 0x20) = fVar10 * fVar9;
        local_38 = FUN_10323720();
      }
      iStack_30 = iStack_30 + -1;
    } while (iStack_30 != 0);
    local_3c = 0.075;
    iStack_30 = 0;
    if (0 < param_9 / 5) {
      iStack_30 = param_9 / 5;
      do {
        iVar2 = FUN_101a76c0();
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0x24) = 0x40400000;
          fStack_28 = (float)param_7;
          fStack_24 = (float)param_6;
          uVar8 = 0x3f800000;
          uVar7 = 0x3f333333;
          fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                     (0x3f333333,0x3f800000,fStack_24,fStack_28);
          FUN_1019bc50((float)(fVar5 * (float10)(int)param_3),uVar7,uVar8);
          local_34 = (int)ROUND((float)param_6 * 255.9);
          uVar1 = (undefined1)local_34;
          *(undefined1 *)(iVar2 + 0x2f) = (undefined1)local_34;
          *(int *)(iVar2 + 0xc) = *param_3;
          *(int *)(iVar2 + 0x10) = param_3[1];
          *(int *)(iVar2 + 0x14) = param_3[2];
          *(undefined1 *)(iVar2 + 0x28) = 8;
          local_14 = fStack_20;
          local_10 = fStack_1c;
          fStack_c = local_18 - unaff_EBX;
          unaff_EBX = unaff_EBX - 0.005;
          (**(code **)(*DAT_104f31d8 + 4))(0,0x3f800000);
          iVar3 = FUN_10323720();
          fVar5 = extraout_ST0 * (float10)1.7;
          fStack_20 = (float)fVar5;
          fVar6 = (float10)iVar3;
          fStack_1c = (float)iVar3;
          *(float *)(iVar2 + 0x18) = (float)(fVar6 * (float10)fStack_c * fVar5);
          *(float *)(iVar2 + 0x1c) = (float)((float10)fStack_8 * fVar5 * fVar6);
          iVar4 = 2;
          *(float *)(iVar2 + 0x20) = (float)(fVar6 * (float10)fStack_4 * fVar5);
          do {
            iVar2 = FUN_101a76c0();
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 0x24) = 0x40400000;
              uVar8 = 0x3f800000;
              uVar7 = 0x3f333333;
              fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                         (0x3f333333,0x3f800000,fStack_24,fStack_28);
              FUN_1019bc50((float)fVar5,uVar7,uVar8);
              *(undefined1 *)(iVar2 + 0x2f) = uVar1;
              fVar10 = (float)param_3[1];
              local_34 = *param_3;
              fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000,0x3f800000);
              local_3c = (float)(fVar5 + (float10)local_3c);
              (**(code **)(*DAT_104f31d8 + 4))(0xbf800000,0x3f800000);
              fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000,0x3f800000);
              *(int *)(iVar2 + 0xc) = iStack_2c;
              *(int *)(iVar2 + 0x10) = iVar3;
              *(float *)(iVar2 + 0x14) = (float)(fVar5 + (float10)fVar10);
              *(undefined1 *)(iVar2 + 0x28) = 8;
              *(float *)(iVar2 + 0x18) = fStack_1c * local_18 * fStack_20;
              *(float *)(iVar2 + 0x1c) = local_14 * fStack_20 * fStack_1c;
              *(float *)(iVar2 + 0x20) = fStack_1c * (local_10 - local_3c) * fStack_20;
            }
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        iStack_30 = iStack_30 + -1;
      } while (iStack_30 != 0);
    }
    if (local_34 != 0) {
      FUN_101209a0();
    }
  }
  return;
}



void __fastcall FUN_1019c2a0(int param_1)

{
  undefined **local_20 [8];
  
  FUN_10190df0();
  local_20[0] = CBroadcastRecipientFilter::vftable;
  FUN_10191110();
  FUN_1019be60(local_20,0,param_1 + 0xc,param_1 + 0x18,*(undefined4 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
               *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
  FUN_10190e20();
  return;
}



void FUN_1019c300(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  uint local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar2 = (float10)FUN_102c7c20("originx",0);
  local_c = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("originy",0);
  local_8 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("originz",0);
  local_4 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("directionx",0);
  local_18 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("directiony",0);
  local_14 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("directionz",0);
  local_10 = (float)fVar2;
  local_20 = 0;
  local_1f = 0;
  local_1e = 0;
  local_1d = 0;
  FUN_102c7cf0(&local_1c,"color",&local_20);
  uVar1 = FUN_102c7ae0("amount",0);
  FUN_1019be60(param_1,0,&local_c,&local_18,local_1c & 0xff,local_1c >> 8 & 0xff,
               local_1c >> 0x10 & 0xff,local_1c >> 0x18,uVar1);
  return;
}



undefined * FUN_1019c400(void)

{
  return &DAT_104b8bc0;
}



void FUN_1019c420(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  undefined1 *puStack_4;
  
  cVar1 = FUN_10248c10();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  if ((in_EAX == 0) || (iVar2 = (**(code **)(*DAT_104f31b8 + 4))(), iVar2 == 0)) {
    puStack_4 = &DAT_10372001;
  }
  else {
    puStack_4 = (undefined1 *)(**(code **)(*DAT_104f31b8 + 0xc))(iVar2);
  }
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020("TempEntity");
  }
  FUN_102c7fa0(&DAT_103cdab4,9);
  FUN_102c7ea0(&DAT_103862b0,"TE_BreakModel");
  FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  FUN_102c8010("originx",*param_1);
  FUN_102c8010("originy",param_1[1]);
  FUN_102c8010("originz",param_1[2]);
  FUN_102c8010("anglesx",*param_2);
  FUN_102c8010("anglesy",param_2[1]);
  FUN_102c8010("anglesz",param_2[2]);
  FUN_102c8010("sizex",*unaff_EBX);
  FUN_102c8010("sizey",unaff_EBX[1]);
  FUN_102c8010("sizez",unaff_EBX[2]);
  FUN_102c8010(&DAT_103ce55c,*unaff_EDI);
  FUN_102c8010(&DAT_103ce554,unaff_EDI[1]);
  FUN_102c8010(&DAT_103ce54c,unaff_EDI[2]);
  FUN_102c7ea0("model",puStack_4);
  FUN_102c7fa0("randomization",param_3);
  FUN_102c7fa0("count",param_4);
  FUN_102c8010("duration",param_5);
  FUN_102c7fa0("flags",param_6);
  FUN_10248d50(0,uVar3);
  FUN_102c8290();
  return;
}



void FUN_1019c640(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 uVar2;
  
  uVar2 = param_11;
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x34))
            (param_3,param_4,param_5,param_6,(float)param_8,param_10,param_9,param_7,param_11);
  uVar1 = FUN_10323720(param_9,(float)unaff_EBP,param_11);
  FUN_1019c420(param_7,uVar2,uVar1);
  return;
}



void __fastcall FUN_1019c6c0(int param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x34))
            (param_1 + 0xc,param_1 + 0x18,param_1 + 0x24,param_1 + 0x30,
             (float)*(int *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x48),
             *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x40),
             *(undefined1 *)(param_1 + 0x4c));
  uVar1 = FUN_10323720(*(undefined4 *)(param_1 + 0x44),(float)*(int *)(param_1 + 0x40),
                       *(undefined4 *)(param_1 + 0x4c));
  FUN_1019c420(param_1 + 0xc,param_1 + 0x18,uVar1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019c740(void)

{
  if ((_DAT_105295dc & 1) == 0) {
    _DAT_105295dc = _DAT_105295dc | 1;
    FUN_100c78d0(&DAT_105292d0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052930c,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_10529348,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_10529384,"m_angRotation[0]",0x1c,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105293c0,"m_angRotation[1]",0x20,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105293fc,"m_angRotation[2]",0x24,4,0,FUN_100c77d0);
    FUN_100c7690(&DAT_10529438,"m_vecSize",0x28,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_10529474,"m_vecVelocity",0x34,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_105294b0,"m_nModelIndex",0x44,4,0,0);
    FUN_100c78d0(&DAT_105294ec,"m_nRandomization",0x40,4,0,0);
    FUN_100c78d0(&DAT_10529528,"m_nCount",0x48,4,0,0);
    FUN_100c7640(&DAT_10529564,"m_fTime",0x4c,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_105295a0,"m_nFlags",0x50,4,0,0);
  }
  FUN_100c7610(&DAT_1052930c,0xc,"DT_TEBreakModel");
  return 1;
}



undefined4 * __thiscall FUN_1019c8d0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEBreakModel::vftable;
  param_1[1] = C_TEBreakModel::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1019c900(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  float local_38;
  undefined1 local_34 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar6 = (float10)FUN_102c7c20("originx",0);
  local_c = (float)fVar6;
  fVar6 = (float10)FUN_102c7c20("originy",0);
  local_8 = (float)fVar6;
  fVar6 = (float10)FUN_102c7c20("originz",0);
  local_4 = (float)fVar6;
  fVar6 = (float10)FUN_102c7c20("anglesx",0);
  local_18 = (float)fVar6;
  fVar6 = (float10)FUN_102c7c20("anglesy",0);
  local_14 = (float)fVar6;
  fVar6 = (float10)FUN_102c7c20("anglesz",0);
  local_10 = (float)fVar6;
  fVar6 = (float10)FUN_102c7c20("sizex",0);
  local_24 = (float)fVar6;
  fVar6 = (float10)FUN_102c7c20("sizey",0);
  local_20 = (float)fVar6;
  fVar6 = (float10)FUN_102c7c20("sizez",0);
  local_1c = (float)fVar6;
  fVar6 = (float10)FUN_102c7c20(&DAT_103ce55c,0);
  local_30 = (float)fVar6;
  fVar6 = (float10)FUN_102c7c20(&DAT_103ce554,0);
  local_2c = (float)fVar6;
  fVar6 = (float10)FUN_102c7c20(&DAT_103ce54c,0);
  local_28 = (float)fVar6;
  local_38 = 0.0;
  FUN_102c7cf0(local_34,"color",&local_38);
  pcVar1 = (char *)FUN_102c87e0("model",&DAT_10372001);
  if (*pcVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*DAT_104f31b8 + 8))(pcVar1);
  }
  uVar3 = FUN_102c7ae0("randomization",0);
  uVar4 = FUN_102c7ae0("count",0);
  fVar6 = (float10)FUN_102c7c20("duration",0);
  local_38 = (float)fVar6;
  uVar5 = FUN_102c7ae0("flags",0);
  FUN_1019c640(param_1,0,&local_c,&local_18,&local_24,&local_30,uVar2,uVar3,uVar4,local_38,uVar5);
  return;
}



undefined * FUN_1019caf0(void)

{
  return &DAT_104b8bfc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019cb10(void)

{
  if ((_DAT_1052977c & 1) == 0) {
    _DAT_1052977c = _DAT_1052977c | 1;
    FUN_100c78d0(&DAT_10529650,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052968c,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_105296c8,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_10529704,"m_nEntity",0x1c,4,0,0);
    FUN_100c78d0(&DAT_10529740,"m_nIndex",0x20,4,0,0);
  }
  FUN_100c7610(&DAT_1052968c,4,"DT_TEBSPDecal");
  return 1;
}



undefined4 * __thiscall FUN_1019cbd0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEBSPDecal::vftable;
  param_1[1] = C_TEBSPDecal::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1019cc00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_100a23f0(param_4);
  if (piVar1 == (int *)0x0) {
    DevMsg(1,"Decal: entity = %i",param_4);
    return;
  }
  iVar2 = 0;
  if ((_DAT_1050e464 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1050e46c) != 0) {
    iVar2 = *DAT_104f31a4;
    uVar3 = (**(code **)(*piVar1 + 0x2c))(param_3,0,1);
    uVar3 = (**(code **)(*piVar1 + 0x28))(uVar3);
    uVar3 = (**(code **)(piVar1[1] + 0x28))(uVar3);
    (**(code **)(iVar2 + 4))(param_5,param_4,uVar3);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1019ccb0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_100a23f0(*(undefined4 *)(param_1 + 0x18));
  if (piVar1 == (int *)0x0) {
    DevMsg(1,"Decal: entity = %i",*(undefined4 *)(param_1 + 0x18));
    return;
  }
  iVar2 = 0;
  if ((_DAT_1050e464 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1050e46c) != 0) {
    iVar2 = *DAT_104f31a4;
    uVar3 = (**(code **)(*piVar1 + 0x2c))(param_1 + 0xc,0,1);
    uVar3 = (**(code **)(*piVar1 + 0x28))(uVar3);
    uVar3 = (**(code **)(piVar1[1] + 0x28))(uVar3);
    (**(code **)(iVar2 + 4))(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x18),uVar3);
  }
  return;
}



void FUN_1019cd60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x38))(param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



void __fastcall FUN_1019cda0(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x38))
            (param_1 + 0xc,param_1 + 0x18,*(undefined4 *)(param_1 + 0x24),
             *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
             *(undefined4 *)(param_1 + 0x30));
  return;
}



undefined * FUN_1019cde0(void)

{
  return &DAT_104b8c34;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019ce00(void)

{
  if ((_DAT_105299a0 & 1) == 0) {
    _DAT_105299a0 = _DAT_105299a0 | 1;
    FUN_100c78d0(&DAT_105297c0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_105297fc,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_10529838,"m_vecMins",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_10529874,"m_vecMaxs",0x1c,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_105298b0,"m_nModelIndex",0x2c,4,0,0);
    FUN_100c7640(&DAT_105298ec,"m_fHeight",0x28,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_10529928,"m_nCount",0x30,4,0,0);
    FUN_100c7640(&DAT_10529964,"m_fSpeed",0x34,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_105297fc,7,"DT_TEBubbles");
  return 1;
}



undefined4 * __thiscall FUN_1019cf10(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEBubbles::vftable;
  param_1[1] = C_TEBubbles::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1019cf40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x3c))(param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



void __fastcall FUN_1019cf80(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x3c))
            (param_1 + 0xc,param_1 + 0x18,*(undefined4 *)(param_1 + 0x24),
             *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
             *(undefined4 *)(param_1 + 0x30));
  return;
}



undefined * FUN_1019cfc0(void)

{
  return &DAT_104b8c6c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019cfe0(void)

{
  if ((_DAT_10529bd8 & 1) == 0) {
    _DAT_10529bd8 = _DAT_10529bd8 | 1;
    FUN_100c78d0(&DAT_105299f8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10529a34,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_10529a70,"m_vecMins",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_10529aac,"m_vecMaxs",0x1c,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_10529ae8,"m_nModelIndex",0x2c,4,0,0);
    FUN_100c7640(&DAT_10529b24,"m_flWaterZ",0x28,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_10529b60,"m_nCount",0x30,4,0,0);
    FUN_100c7640(&DAT_10529b9c,"m_fSpeed",0x34,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_10529a34,7,"DT_TEBubbleTrail");
  return 1;
}



undefined4 * __thiscall FUN_1019d0f0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEBubbleTrail::vftable;
  param_1[1] = C_TEBubbleTrail::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1019d120(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x78))
            (param_3,param_4,&DAT_1056cff0,param_5,param_6,param_7,0,0);
  return;
}



undefined * FUN_1019d150(void)

{
  return &DAT_104b8ca8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019d170(void)

{
  if ((_DAT_10529dd4 & 1) == 0) {
    _DAT_10529dd4 = _DAT_10529dd4 | 1;
    FUN_100c78d0(&DAT_10529c30,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10529c6c,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_10529ca8,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_10529ce4,"m_vecVelocity",0x1c,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_10529d20,"m_nModelIndex",0x28,4,0,0);
    FUN_100c78d0(&DAT_10529d5c,"m_nLifeTime",0x2c,4,0,0);
    FUN_10144f20(&DAT_10529d98,"m_hOwner",0x30,4,FUN_10145000);
  }
  FUN_100c7610(&DAT_10529c6c,6,"DT_TEClientProjectile");
  return 1;
}



undefined4 * __thiscall FUN_1019d260(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEClientProjectile::vftable;
  param_1[1] = C_TEClientProjectile::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1019d290(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x2c);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x78))
            (param_1 + 0xc,param_1 + 0x18,&DAT_1056cff0,*(undefined4 *)(param_1 + 0x24),
             *(undefined4 *)(param_1 + 0x28),uVar2,0,0);
  return;
}



undefined * FUN_1019d2f0(void)

{
  return &DAT_104b8ce8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019d310(void)

{
  if ((_DAT_10529fcc & 1) == 0) {
    _DAT_10529fcc = _DAT_10529fcc | 1;
    FUN_100c78d0(&DAT_10529e28,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10529e64,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_10529ea0,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_10529edc,"m_vecStart",0x1c,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_10529f18,"m_nEntity",0x28,4,0,0);
    FUN_100c78d0(&DAT_10529f54,"m_nHitbox",0x2c,4,0,0);
    FUN_100c78d0(&DAT_10529f90,"m_nIndex",0x30,4,0,0);
  }
  FUN_100c7610(&DAT_10529e64,6,"DT_TEDecal");
  return 1;
}



void FUN_1019d400(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if ((cVar1 != '\0') && (param_2 == 0)) {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("TempEntity");
      }
      FUN_102c7fa0(&DAT_103cdab4,0x11);
      FUN_102c7ea0(&DAT_103862b0,"TE_Decal");
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c8010("originx",*param_1);
      FUN_102c8010("originy",param_1[1]);
      FUN_102c8010("originz",param_1[2]);
      FUN_102c8010("startx",*unaff_EDI);
      FUN_102c8010("starty",unaff_EDI[1]);
      FUN_102c8010("startz",unaff_EDI[2]);
      FUN_102c7fa0("hitbox",param_3);
      uVar4 = (**(code **)(*DAT_104f31a4 + 0x1c))(param_4);
      FUN_102c7ea0("decalname",uVar4);
      FUN_10248d50(0,uVar3);
      FUN_102c8290();
      return;
    }
  }
  return;
}



undefined4 * __thiscall FUN_1019d550(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEDecal::vftable;
  param_1[1] = C_TEDecal::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1019d580(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,undefined4 param_7)

{
  int *piVar1;
  undefined1 local_b8 [180];
  
  FUN_1019d400(param_3,param_5,param_6,param_7);
  if ((param_5 == 0) && (param_6 != 0)) {
    FUN_10010a40(param_4,param_3);
    (**(code **)(*DAT_104f31d0 + 0x18))(param_4,param_3,param_6 + -1,param_7,0,local_b8);
    return;
  }
  piVar1 = (int *)FUN_100a23f0(param_5);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c0))(param_4,param_3,param_3,param_6,param_7,0,local_b8,0xffffffff);
  }
  return;
}



void __fastcall FUN_1019d620(int param_1)

{
  undefined **local_20 [8];
  
  FUN_10190df0();
  local_20[0] = CBroadcastRecipientFilter::vftable;
  FUN_10191110();
  FUN_1019d580(local_20,0,param_1 + 0xc,param_1 + 0x18,*(undefined4 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
  FUN_10190e20();
  return;
}



void FUN_1019d680(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 unaff_retaddr;
  undefined1 auStack_16 [6];
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar3 = (float10)FUN_102c7c20("originx",0);
  local_c = (float)fVar3;
  fVar3 = (float10)FUN_102c7c20("originy",0);
  local_8 = (float)fVar3;
  fVar3 = (float10)FUN_102c7c20("originz",0);
  local_4 = (float)fVar3;
  FUN_102c7c20("startx",0);
  FUN_102c7c20("starty",0);
  fVar3 = (float10)FUN_102c7c20("startz",0);
  local_10 = (float)fVar3;
  uVar1 = FUN_102c7ae0("hitbox",0);
  uVar2 = FUN_102c87e0("decalname",&DAT_10372001);
  uVar2 = (**(code **)*DAT_104f31a4)(uVar2);
  FUN_1019d580(unaff_retaddr,0,&local_10,auStack_16 + -6,0,uVar1,uVar2);
  return;
}



undefined * FUN_1019d770(void)

{
  return &DAT_104b8d1c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019d790(void)

{
  if ((_DAT_1052a278 & 1) == 0) {
    _DAT_1052a278 = _DAT_1052a278 | 1;
    FUN_100c78d0(&DAT_1052a020,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052a05c,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_1052a098,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1052a0d4,&DAT_103c4478,0x20,4,0,0);
    FUN_100c78d0(&DAT_1052a110,&DAT_103c447c,0x24,4,0,0);
    FUN_100c78d0(&DAT_1052a14c,&DAT_103c4480,0x28,4,0,0);
    FUN_100c78d0(&DAT_1052a188,"exponent",0x2c,4,0,0);
    FUN_100c7640(&DAT_1052a1c4,"m_fRadius",0x1c,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052a200,"m_fTime",0x30,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052a23c,"m_fDecay",0x34,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_1052a05c,9,"DT_TEDynamicLight");
  return 1;
}



undefined4 * __thiscall FUN_1019d8d0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEDynamicLight::vftable;
  param_1[1] = C_TEDynamicLight::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1019d900(undefined4 param_1,undefined4 *param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined4 param_6,undefined4 param_7,float param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (**(code **)(*DAT_104f31a4 + 0x10))(param_11);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 4) = *param_2;
    *(undefined4 *)(iVar2 + 8) = param_2[1];
    *(undefined4 *)(iVar2 + 0xc) = param_2[2];
    *(undefined1 *)(iVar2 + 0x15) = param_4;
    *(undefined4 *)(iVar2 + 0x10) = param_7;
    *(undefined1 *)(iVar2 + 0x14) = param_3;
    *(undefined1 *)(iVar2 + 0x16) = param_5;
    *(undefined1 *)(iVar2 + 0x17) = (undefined1)param_6;
    *(float *)(iVar2 + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + param_8;
    *(undefined4 *)(iVar2 + 0x1c) = param_9;
    cVar1 = FUN_10248c10();
    if ((cVar1 != '\0') && (cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))(), cVar1 != '\0')
       ) {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("TempEntity");
      }
      FUN_102c7fa0(&DAT_103cdab4,0);
      FUN_102c7ea0(&DAT_103862b0,"TE_DynamicLight");
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c8010("duration",param_8);
      FUN_102c8010("originx",*param_2);
      FUN_102c8010("originy",param_2[1]);
      FUN_102c8010("originz",param_2[2]);
      FUN_102c8010("radius",param_7);
      FUN_102c8010("decay",param_9);
      FUN_102c7e70("color",CONCAT13(0xff,CONCAT12(param_5,CONCAT11(param_4,param_3))));
      FUN_102c7fa0("exponent",param_6);
      FUN_102c7fa0("lightindex",param_11);
      FUN_10248d50(0,uVar3);
      FUN_102c8290();
      return;
    }
  }
  return;
}



void __fastcall FUN_1019dad0(int param_1)

{
  undefined **local_20 [8];
  
  FUN_10190df0();
  local_20[0] = CBroadcastRecipientFilter::vftable;
  FUN_10191110();
  FUN_1019d900(local_20,0,param_1 + 0xc,*(undefined4 *)(param_1 + 0x1c),
               *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),0x10000000);
  FUN_10190e20();
  return;
}



void FUN_1019db50(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float10 fVar3;
  float local_1c;
  uint local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar3 = (float10)FUN_102c7c20("originx",0);
  local_c = (float)fVar3;
  fVar3 = (float10)FUN_102c7c20("originy",0);
  local_8 = (float)fVar3;
  fVar3 = (float10)FUN_102c7c20("originz",0);
  local_4 = (float)fVar3;
  fVar3 = (float10)FUN_102c7c20("duration",0);
  local_14 = (float)fVar3;
  local_1c = 0.0;
  FUN_102c7cf0(&local_18,"color",&local_1c);
  uVar1 = FUN_102c7ae0("exponent",0);
  fVar3 = (float10)FUN_102c7c20("radius",0);
  local_10 = (float)fVar3;
  fVar3 = (float10)FUN_102c7c20("decay",0);
  local_1c = (float)fVar3;
  uVar2 = FUN_102c7ae0("lightindex",0x10000000);
  FUN_1019d900(param_1,0,&local_c,local_18 & 0xff,local_18 >> 8 & 0xff,local_18 >> 0x10 & 0xff,uVar1
               ,local_10,local_14,local_1c,uVar2);
  return;
}



void __thiscall FUN_1019dc80(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = DAT_1052a2d0;
  DAT_1052a2d0 = param_1;
  return;
}



void FUN_1019dca0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_EDI;
  undefined1 auStack_3fe [1022];
  
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if ((cVar1 != '\0') && ((unaff_EDI[0xc] & 0x80000000) == 0)) {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("TempEntity");
      }
      uVar4 = (**(code **)(*DAT_10519498 + 0x1c))((int)*(short *)(unaff_EDI + 0x12));
      FUN_102c5470(auStack_3fe + -6,0x400,"TE_DispatchEffect %s %s",param_1,uVar4);
      FUN_102c7fa0(&DAT_103cdab4,2);
      FUN_102c7ea0(&DAT_103862b0,auStack_3fe + -6);
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c8010("originx",*unaff_EDI);
      FUN_102c8010("originy",unaff_EDI[1]);
      FUN_102c8010("originz",unaff_EDI[2]);
      FUN_102c8010("startx",unaff_EDI[3]);
      FUN_102c8010("starty",unaff_EDI[4]);
      FUN_102c8010("startz",unaff_EDI[5]);
      FUN_102c8010("normalx",unaff_EDI[6]);
      FUN_102c8010("normaly",unaff_EDI[7]);
      FUN_102c8010("normalz",unaff_EDI[8]);
      FUN_102c8010("anglesx",unaff_EDI[9]);
      FUN_102c8010("anglesy",unaff_EDI[10]);
      FUN_102c8010("anglesz",unaff_EDI[0xb]);
      FUN_102c7fa0("flags",unaff_EDI[0xc]);
      FUN_102c8010("scale",unaff_EDI[0xe]);
      FUN_102c8010("magnitude",unaff_EDI[0xf]);
      FUN_102c8010("radius",unaff_EDI[0x10]);
      FUN_102c7ea0("surfaceprop",uVar4);
      FUN_102c7fa0("color",*(undefined1 *)(unaff_EDI + 0x16));
      FUN_102c7fa0("damagetype",unaff_EDI[0x14]);
      FUN_102c7fa0("hitbox",unaff_EDI[0x15]);
      FUN_102c7ea0("effectname",param_1);
      FUN_102c7fa0("attachmentindex",unaff_EDI[0x11]);
      uVar4 = FUN_100c81f0();
      FUN_102c8030("entindex",uVar4);
      FUN_10248d50(0,uVar3);
      FUN_102c8290();
    }
  }
  return;
}



undefined * FUN_1019df20(void)

{
  return &DAT_104b8d58;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019df40(void)

{
  if ((_DAT_1052a424 & 1) == 0) {
    _DAT_1052a424 = _DAT_1052a424 | 1;
    FUN_100c78d0(&DAT_1052a370,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052a3ac,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7730(&DAT_1052a3e8,"m_EffectData",0x10,0,&DAT_1050df38,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1052a3ac,2,"DT_TEEffectDispatch");
  return 1;
}



void FUN_1019dfd0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(4,"error",param_1,param_2,0);
  return;
}



undefined4 * __fastcall FUN_1019dff0(undefined4 *param_1)

{
  FUN_10183560();
  *param_1 = C_TEEffectDispatch::vftable;
  param_1[1] = C_TEEffectDispatch::vftable;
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
  param_1[0x15] = 0;
  param_1[0x12] = 0x3f800000;
  *(undefined2 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x13] = 0;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x14] = 0;
  param_1[0x11] = 0xffffffff;
  return param_1;
}



undefined4 * __thiscall FUN_1019e060(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEEffectDispatch::vftable;
  param_1[1] = C_TEEffectDispatch::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1019e090(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  iVar1 = FUN_102499a0(0x1b80);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_10120110(0,"error");
  }
  *(byte *)(iVar1 + 0x1a3c) = *(byte *)(iVar1 + 0x1a3c) | 0x40;
  *(undefined4 *)(iVar1 + 0x1a38) = 0;
  FUN_1011ef20();
  if (*(int *)(iVar1 + 0x50) != 0) {
    *(undefined4 *)(iVar1 + 0x1a44) = *param_1;
    *(undefined4 *)(iVar1 + 0x1a48) = param_1[1];
    *(undefined4 *)(iVar1 + 0x1a4c) = param_1[2];
    FUN_1011f7d0(0,param_1);
    FUN_1011f7d0(1,param_1 + 3);
    FUN_102bbd80(param_1 + 9,local_c,local_18,local_24);
    FUN_1011faa0(0,local_c,local_18,local_24);
  }
  FUN_1011f160();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1019e150(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  short *psVar3;
  ushort *puVar4;
  uint uVar5;
  ushort local_8 [3];
  undefined1 local_2 [2];
  
  if ((_DAT_1052a47c & 1) == 0) {
    _DAT_1052a47c = _DAT_1052a47c | 1;
    DAT_1052a430 = 0;
    _DAT_1052a434 = 0;
    _DAT_1052a438 = 0;
    DAT_1052a43c = 0;
    _DAT_1052a440 = 0;
    FUN_102cb410(0,0x20,1);
    _atexit((_func_4879 *)&LAB_10368dd0);
  }
  if (DAT_1052a428 == '\0') {
    DAT_1052a428 = 0;
    for (puVar2 = DAT_1052a2d0; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[2]) {
      psVar3 = (short *)FUN_102cb200(local_2,*puVar2);
      if (*psVar3 == -1) {
        FUN_102cb450(local_8,*puVar2);
        uVar5 = (uint)local_8[0];
        if ((DAT_1052a43c <= (int)uVar5) && (DAT_1052a43c < (int)(uVar5 + 1))) {
          FUN_1015baf0(DAT_1052a43c,(uVar5 + 1) - DAT_1052a43c,0);
        }
        *(undefined4 **)(DAT_1052a430 + uVar5 * 4) = puVar2;
      }
      else {
        Warning("Encountered multiple different effects with the same name \"%s\"!\n",*puVar2);
      }
    }
    DAT_1052a428 = '\x01';
  }
  puVar4 = (ushort *)FUN_102cb200(local_2,param_1);
  uVar1 = *puVar4;
  if (uVar1 == 0xffff) {
    Warning("DispatchEffect: effect \"%s\" not found on client\n");
    return;
  }
  FUN_10135af0(2,param_1);
  (**(code **)(*(int *)(DAT_1052a430 + (uint)uVar1 * 4) + 4))(param_2);
  FUN_101354b0();
  return;
}



void __fastcall FUN_1019e2a0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f3210 + 0x24))(*(undefined4 *)(param_1 + 0x68));
  if (iVar1 != 0) {
    FUN_1019e150(iVar1,param_1 + 0xc);
    FUN_1019dca0(iVar1);
  }
  return;
}



void FUN_1019e2e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)PTR_PTR_104b8868 + 4))(param_1);
  if (cVar1 == '\0') {
    FUN_1019e150(param_2,param_3);
    FUN_1019dca0(param_2);
  }
  return;
}



void FUN_1019e320(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 unaff_retaddr;
  undefined **local_20 [8];
  
  FUN_10190df0();
  local_20[0] = CPASFilter::vftable;
  FUN_10191190(param_2);
  cVar1 = (**(code **)(*(int *)PTR_PTR_104b8868 + 4))(local_20);
  if (cVar1 == '\0') {
    FUN_1019e150(unaff_retaddr,param_2);
    FUN_1019dca0(unaff_retaddr);
  }
  FUN_10190e20();
  return;
}



void FUN_1019e380(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 unaff_retaddr;
  undefined1 auStack_62 [2];
  undefined4 local_60 [24];
  
  FUN_102c7c20("originx",0);
  FUN_102c7c20("originy",0);
  FUN_102c7c20("originz",0);
  FUN_102c7c20("startx",0);
  FUN_102c7c20("starty",0);
  FUN_102c7c20("startz",0);
  FUN_102c7c20("normalx",0);
  FUN_102c7c20("normaly",0);
  FUN_102c7c20("normalz",0);
  FUN_102c7c20("anglesx",0);
  FUN_102c7c20("anglesy",0);
  FUN_102c7c20("anglesz",0);
  FUN_102c7ae0("flags",0);
  FUN_102c7c20("scale",0);
  FUN_102c7c20("magnitude",0);
  FUN_102c7c20("radius",0);
  uVar2 = FUN_102c87e0("surfaceprop",&DAT_10372001);
  (**(code **)(*DAT_10519498 + 0xc))(uVar2);
  FUN_102c7ae0("damagetype",0);
  FUN_102c7ae0("hitbox",0);
  FUN_102c7ae0("color",0);
  FUN_102c7ae0("attachmentindex",0);
  if (*(int **)(PTR_DAT_104aad74 + 4) == (int *)0x0) {
    puVar3 = (undefined4 *)(auStack_62 + -6);
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(PTR_DAT_104aad74 + 4) + 8))();
  }
  FUN_102c7bf0("entindex",*puVar3);
  uVar2 = FUN_102c87e0("effectname",&DAT_10372001);
  cVar1 = (**(code **)(*(int *)PTR_PTR_104b8868 + 4))(unaff_retaddr);
  if (cVar1 == '\0') {
    FUN_1019e150(uVar2,auStack_62 + -6);
    FUN_1019dca0(uVar2);
  }
  return;
}



void __fastcall FUN_1019e630(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104adf70 + 0x1c))
            (param_1 + 0xc,param_1 + 0x18,*(undefined1 *)(param_1 + 0x24));
  return;
}



void FUN_1019e660(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*(int *)PTR_PTR_104adf70 + 0x1c))(param_3,param_4,param_5);
  return;
}



undefined * FUN_1019e680(void)

{
  return &DAT_104b8dd4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019e6a0(void)

{
  if ((_DAT_1052a570 & 1) == 0) {
    _DAT_1052a570 = _DAT_1052a570 | 1;
    FUN_100c78d0(&DAT_1052a480,"should_never_see_this",0,4,0,0);
    FUN_100c7690(&DAT_1052a4bc,"m_vecPos",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1052a4f8,"m_vecDir",0x1c,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1052a534,"m_bExplosive",0x28,1,0,0);
  }
  FUN_100c7610(&DAT_1052a4bc,3,"DT_TEEnergySplash");
  return 1;
}



undefined4 * __thiscall FUN_1019e740(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEEnergySplash::vftable;
  param_1[1] = C_TEEnergySplash::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined * FUN_1019e770(void)

{
  return &DAT_104b8e10;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019e790(void)

{
  if ((_DAT_1052a818 & 1) == 0) {
    _DAT_1052a818 = _DAT_1052a818 | 1;
    FUN_100c78d0(&DAT_1052a5c0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052a5fc,"baseclass",0,0,PTR_DAT_104b93bc,&LAB_100c7870);
    FUN_100c78d0(&DAT_1052a638,"m_nModelIndex",0x1c,4,0,0);
    FUN_100c7640(&DAT_1052a674,"m_fScale",0x20,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1052a6b0,"m_nFrameRate",0x24,4,0,0);
    FUN_100c78d0(&DAT_1052a6ec,"m_nFlags",0x28,4,0,0);
    FUN_100c7690(&DAT_1052a728,"m_vecNormal",0x2c,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1052a764,"m_chMaterialType",0x38,1,0,0);
    FUN_100c78d0(&DAT_1052a7a0,"m_nRadius",0x3c,4,0,0);
    FUN_100c78d0(&DAT_1052a7dc,"m_nMagnitude",0x40,4,0,0);
  }
  FUN_100c7610(&DAT_1052a5fc,9,"DT_TEExplosion");
  return 1;
}



void __fastcall FUN_1019e8c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  
  cVar1 = FUN_10248c10();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  if ((*(int *)(param_1 + 0x1c) == 0) ||
     (iVar2 = (**(code **)(*DAT_104f31b8 + 4))(*(int *)(param_1 + 0x1c)), iVar2 == 0)) {
    puVar3 = &DAT_10372001;
  }
  else {
    puVar3 = (undefined1 *)(**(code **)(*DAT_104f31b8 + 0xc))(iVar2);
  }
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102c7020("TempEntity");
  }
  FUN_102c7fa0(&DAT_103cdab4,0x13);
  FUN_102c7ea0(&DAT_103862b0,"TE_Explosion");
  FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  FUN_102c8010("originx",*(undefined4 *)(param_1 + 0x10));
  FUN_102c8010("originy",*(undefined4 *)(param_1 + 0x14));
  FUN_102c8010("originz",*(undefined4 *)(param_1 + 0x18));
  FUN_102c8010("directionx",*(undefined4 *)(param_1 + 0x2c));
  FUN_102c8010("directiony",*(undefined4 *)(param_1 + 0x30));
  FUN_102c8010("directionz",*(undefined4 *)(param_1 + 0x34));
  FUN_102c7ea0("model",puVar3);
  FUN_102c8010("scale",*(undefined4 *)(param_1 + 0x20));
  FUN_102c7fa0("framerate",*(undefined4 *)(param_1 + 0x24));
  FUN_102c7fa0("flags",*(undefined4 *)(param_1 + 0x28));
  FUN_102c7fa0("materialtype",(int)*(char *)(param_1 + 0x38));
  FUN_102c7fa0("radius",*(undefined4 *)(param_1 + 0x3c));
  FUN_102c7fa0("magnitude",*(undefined4 *)(param_1 + 0x40));
  FUN_10248d50(0,uVar4);
  FUN_102c8290();
  return;
}



void __fastcall FUN_1019ea70(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
  bVar2 = iVar1 == *(int *)(param_1 + 4) + 4;
  while (!bVar2) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 4);
    FUN_10119360(iVar1);
    iVar1 = *(int *)(param_1 + 0x10);
    bVar2 = iVar1 == *(int *)(param_1 + 4) + 4;
  }
  return;
}



undefined4 * __thiscall FUN_1019eaa0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEExplosion::vftable;
  param_1[1] = C_TEExplosion::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



float * __fastcall FUN_1019ead0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  
  puVar4 = PTR_DAT_104aa844;
  fVar3 = *(float *)(PTR_DAT_104aa844 + 0x10) + *(float *)(param_1 + 0xa4);
  *(float *)(param_1 + 0xa4) = fVar3;
  pfVar5 = (float *)CONCAT22((short)((uint)puVar4 >> 0x10),
                             (ushort)(0.1 < fVar3) << 8 | (ushort)NAN(fVar3) << 10 |
                             (ushort)(fVar3 == 0.1) << 0xe);
  if (0.1 < fVar3 || (fVar3 == 0.1) != 0) {
    return pfVar5;
  }
  iVar8 = 0;
  fVar3 = 1.0 - fVar3 * 10.0;
  if (0 < *(int *)(param_1 + 0x88)) {
    pfVar6 = (float *)(param_1 + 0x30);
    pfVar7 = (float *)(param_1 + 0xb0);
    do {
      iVar8 = iVar8 + 1;
      fVar1 = pfVar7[-1];
      pfVar5 = pfVar6 + 6;
      fVar2 = *pfVar7;
      pfVar6[-2] = pfVar7[-2] * fVar3;
      pfVar6[-1] = fVar1 * fVar3;
      *pfVar6 = fVar2 * fVar3;
      pfVar6[1] = *(float *)(PTR_DAT_104aa844 + 0x10) * 16.0 + pfVar6[1];
      pfVar6[2] = *(float *)(PTR_DAT_104aa844 + 0x10) * 16.0 + pfVar6[2];
      pfVar6 = pfVar5;
      pfVar7 = pfVar7 + 3;
    } while (iVar8 < *(int *)(param_1 + 0x88));
  }
  return (float *)CONCAT31((int3)((uint)pfVar5 >> 8),1);
}



void FUN_1019eb80(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
  bVar2 = iVar1 == *(int *)(param_1 + 4) + 4;
  while (!bVar2) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 4);
    FUN_10119360(iVar1);
    iVar1 = *(int *)(param_1 + 0x10);
    bVar2 = iVar1 == *(int *)(param_1 + 4) + 4;
  }
  return;
}



void __thiscall
FUN_1019ebc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  *param_1 = CRagdollExplosionEnumerator::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = param_2;
  param_1[7] = param_3;
  param_1[8] = param_4;
  param_1[9] = param_6;
  param_1[10] = param_5;
  return;
}



void __fastcall FUN_1019ec00(undefined4 *param_1)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_28;
  int *piStack_8;
  
  iVar7 = 0;
  *param_1 = CRagdollExplosionEnumerator::vftable;
  if (0 < (int)param_1[4]) {
    do {
      piVar2 = *(int **)(param_1[1] + iVar7 * 4);
      pfVar6 = (float *)(**(code **)(piVar2[0x62] + 0x20))();
      fStack_60 = *pfVar6;
      fStack_5c = pfVar6[1];
      fStack_58 = pfVar6[2];
      fVar3 = fStack_60 - (float)param_1[6];
      fVar4 = fStack_5c - (float)param_1[7];
      fVar5 = fStack_58 - (float)param_1[8];
      fVar8 = (float10)(*(code *)PTR_FUN_104d4da8)();
      fVar8 = (float10)(float)param_1[9] -
              ((float10)(float)param_1[9] / (float10)(float)param_1[10]) * fVar8;
      fVar1 = (float)fVar8;
      if (((float10)1 < fVar8) &&
         ((FUN_100114f0(param_1 + 6,&fStack_60,0x600400b,0,0,&fStack_54), 1.0 <= fStack_28 ||
          (piStack_8 == piVar2)))) {
        fStack_54 = fStack_48 - fVar3 * fVar1;
        fStack_50 = fStack_44 - fVar4 * fVar1;
        fStack_4c = (fStack_40 - fVar5 * fVar1) - 32.0;
        (**(code **)(*piVar2 + 0x1e0))(&fStack_54,0x40,0);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)param_1[4]);
  }
  param_1[4] = 0;
  if (-1 < (int)param_1[3]) {
    if (param_1[1] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[1]);
      param_1[1] = 0;
    }
    param_1[2] = 0;
  }
  iVar7 = param_1[1];
  param_1[5] = iVar7;
  if (-1 < (int)param_1[3]) {
    if (iVar7 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar7);
      param_1[1] = 0;
    }
    param_1[2] = 0;
  }
  return;
}



void __fastcall FUN_1019ed90(int param_1)

{
  undefined4 extraout_EDX;
  undefined1 local_2c [44];
  
  if (((*(int *)(param_1 + 0x3c) != 0) && (*(int *)(param_1 + 0x40) != 0)) &&
     (*(char *)(param_1 + 0x4c) != '\0')) {
    FUN_1019ebc0(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x18),(float)*(int *)(param_1 + 0x3c),
                 (float)*(int *)(param_1 + 0x40));
    (**(code **)(*DAT_104f31c4 + 0x34))(8,extraout_EDX,(float)*(int *)(param_1 + 0x3c),0,local_2c);
    FUN_1019ec00();
  }
  return;
}



void __fastcall FUN_1019ee10(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_1019e8c0();
  FUN_1019ed90();
  puVar1 = (undefined4 *)(param_1 + 0xc);
  uVar2 = (**(code **)*DAT_104f31e0)(puVar1,0);
  if ((uVar2 & 0x20) == 0) {
    if ((*(byte *)(param_1 + 0x24) & 0x40) == 0) {
      puVar3 = (undefined4 *)FUN_10001310(0xd8);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_100dd800();
        *puVar3 = CExplosionOverlay::vftable;
        puVar3[0x29] = 0;
        puVar3[1] = *puVar1;
        puVar3[2] = *(undefined4 *)(param_1 + 0x10);
        puVar3[3] = *(undefined4 *)(param_1 + 0x14);
        puVar3[0x22] = 1;
        puVar3[0x2a] = 0x3f800000;
        puVar3[0x2b] = 0x3f666666;
        puVar3[0x2c] = 0x3f333333;
        puVar3[0xd] = 0x3d4ccccd;
        puVar3[0xe] = 0x3ccccccd;
        FUN_100dea10();
      }
    }
    puVar3 = (undefined4 *)FUN_100cf200();
  }
  else {
    puVar3 = (undefined4 *)FUN_100cf240();
  }
  (**(code **)*puVar3)
            (puVar1,(float)*(int *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x1c),
             *(undefined4 *)(param_1 + 0x24));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1019eef0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 *param_10,undefined1 param_11,undefined1 param_12)

{
  _DAT_1052a840 = param_5;
  _DAT_1052a83c = param_4;
  _DAT_1052a844 = param_6;
  _DAT_1052a848 = param_7;
  _DAT_1052a830 = *param_3;
  _DAT_1052a834 = param_3[1];
  _DAT_1052a838 = param_3[2];
  _DAT_1052a84c = *param_10;
  _DAT_1052a850 = param_10[1];
  _DAT_1052a854 = param_10[2];
  DAT_1052a858 = param_11;
  _DAT_1052a85c = param_8;
  _DAT_1052a860 = param_9;
  DAT_1052a86c = param_12;
  FUN_1019ee10(0);
  return;
}



void FUN_1019ef90(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined4 local_24;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar7 = (float10)FUN_102c7c20("originx",0);
  local_c = (float)fVar7;
  fVar7 = (float10)FUN_102c7c20("originy",0);
  local_8 = (float)fVar7;
  fVar7 = (float10)FUN_102c7c20("originz",0);
  local_4 = (float)fVar7;
  fVar7 = (float10)FUN_102c7c20("directionx",0);
  local_18 = (float)fVar7;
  fVar7 = (float10)FUN_102c7c20("directiony",0);
  local_14 = (float)fVar7;
  fVar7 = (float10)FUN_102c7c20("directionz",0);
  local_10 = (float)fVar7;
  pcVar1 = (char *)FUN_102c87e0("model",&DAT_10372001);
  if (*pcVar1 == '\0') {
    local_24 = 0;
  }
  else {
    local_24 = (**(code **)(*DAT_104f31b8 + 8))(pcVar1);
  }
  fVar7 = (float10)FUN_102c7c20("scale",0);
  uVar2 = FUN_102c7ae0("framerate",0);
  uVar3 = FUN_102c7ae0("flags",0);
  uVar4 = FUN_102c7ae0("materialtype",0);
  uVar5 = FUN_102c7ae0("radius",0);
  uVar6 = FUN_102c7ae0("magnitude",0);
  FUN_1019eef0(param_1,0,&local_c,local_24,(float)fVar7,uVar2,uVar3,uVar5,uVar6,&local_18,uVar4,0);
  return;
}



undefined4 __thiscall FUN_1019f100(int param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
  param_2 = (int *)FUN_100a24b0(*puVar2);
  if (param_2 != (int *)0x0) {
    cVar1 = FUN_1013eea0(param_2);
    if (cVar1 == '\0') {
      FUN_100608e0(*(undefined4 *)(param_1 + 0x10),&param_2);
    }
  }
  return 0;
}



void FUN_1019f150(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  if (param_3 != 0) {
    (**(code **)(*(int *)PTR_PTR_104b9060 + 0x44))(param_3,param_4,param_5,param_6);
  }
  return;
}



undefined * FUN_1019f180(void)

{
  return &DAT_104b8e74;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019f1a0(void)

{
  if ((_DAT_1052a9f0 & 1) == 0) {
    _DAT_1052a9f0 = _DAT_1052a9f0 | 1;
    FUN_100c78d0(&DAT_1052a888,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052a8c4,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c78d0(&DAT_1052a900,"m_nEntity",0x10,4,0,0);
    FUN_100c78d0(&DAT_1052a93c,"m_nModelIndex",0x14,4,0,0);
    FUN_100c78d0(&DAT_1052a978,"m_nDensity",0x18,4,0,0);
    FUN_100c78d0(&DAT_1052a9b4,"m_nCurrent",0x1c,4,0,0);
  }
  FUN_100c7610(&DAT_1052a8c4,5,"DT_TEFizz");
  return 1;
}



undefined4 * __thiscall FUN_1019f270(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEFizz::vftable;
  param_1[1] = C_TEFizz::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1019f2a0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100a23f0(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != 0) {
    (**(code **)(*(int *)PTR_PTR_104b9060 + 0x44))
              (iVar1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18));
  }
  return;
}



undefined * FUN_1019f2e0(void)

{
  return &DAT_104b8ea8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019f300(void)

{
  if ((_DAT_1052abd4 & 1) == 0) {
    _DAT_1052abd4 = _DAT_1052abd4 | 1;
    FUN_100c78d0(&DAT_1052aa30,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052aa6c,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_1052aaa8,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1052aae4,"m_vecDirection",0x1c,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1052ab20,"m_nEntity",0x34,4,0,0);
    FUN_100c78d0(&DAT_1052ab5c,"m_nIndex",0x38,4,0,0);
    FUN_100c78d0(&DAT_1052ab98,"m_chMaterialType",0x3c,1,0,0);
  }
  FUN_100c7610(&DAT_1052aa6c,6,"DT_TEFootprintDecal");
  return 1;
}



undefined4 * __thiscall FUN_1019f3f0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEFootprintDecal::vftable;
  param_1[1] = C_TEFootprintDecal::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1019f420(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = 0;
  if ((_DAT_1050e464 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar1 + 3) * 0x10 + DAT_1050e46c) != 0) &&
     (piVar2 = (int *)FUN_100a23f0(*(undefined4 *)(param_1 + 0x30)), piVar2 != (int *)0x0)) {
    iVar1 = *DAT_104f31a4;
    uVar3 = (**(code **)(*piVar2 + 0x2c))(param_1 + 0xc,param_1 + 0x18,0);
    uVar3 = (**(code **)(*piVar2 + 0x28))(uVar3);
    uVar3 = (**(code **)(piVar2[1] + 0x28))(uVar3);
    (**(code **)(iVar1 + 4))(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x30),uVar3);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1019f4c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = 0;
  if ((_DAT_1050e464 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar1 + 3) * 0x10 + DAT_1050e46c) != 0) &&
     (piVar2 = (int *)FUN_100a23f0(param_5), piVar2 != (int *)0x0)) {
    iVar1 = *DAT_104f31a4;
    uVar3 = (**(code **)(*piVar2 + 0x2c))(param_3,param_4,0);
    uVar3 = (**(code **)(*piVar2 + 0x28))(uVar3);
    uVar3 = (**(code **)(piVar2[1] + 0x28))(uVar3);
    (**(code **)(iVar1 + 4))(param_6,param_5,uVar3);
  }
  return;
}



void FUN_1019f560(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"effects/fleck_glass1",param_1,param_2,0);
  FUN_10135910(1,"effects/fleck_glass2",param_1,param_2,0);
  FUN_10135910(1,"effects/fleck_tile1",param_1,param_2,0);
  FUN_10135910(1,"effects/fleck_tile2",param_1,param_2,0);
  return;
}



undefined * FUN_1019f5c0(void)

{
  return &DAT_104b8ee8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019f5e0(void)

{
  if ((_DAT_1052aff0 & 1) == 0) {
    _DAT_1052aff0 = _DAT_1052aff0 | 1;
    FUN_100c78d0(&DAT_1052ac30,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052ac6c,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_1052aca8,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1052ace4,"m_vecAngles",0x1c,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1052ad20,"m_vecForce",0x28,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1052ad5c,"m_vecForcePos",0x34,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_1052ad98,"m_flWidth",0x40,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052add4,"m_flHeight",0x44,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052ae10,"m_flShardSize",0x48,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1052ae4c,"m_nSurfaceType",0x50,4,0,0);
    FUN_100c78d0(&DAT_1052ae88,"m_uchFrontColor[0]",0x54,1,0,0);
    FUN_100c78d0(&DAT_1052aec4,"m_uchFrontColor[1]",0x55,1,0,0);
    FUN_100c78d0(&DAT_1052af00,"m_uchFrontColor[2]",0x56,1,0,0);
    FUN_100c78d0(&DAT_1052af3c,"m_uchBackColor[0]",0x57,1,0,0);
    FUN_100c78d0(&DAT_1052af78,"m_uchBackColor[1]",0x58,1,0,0);
    FUN_100c78d0(&DAT_1052afb4,"m_uchBackColor[2]",0x59,1,0,0);
  }
  FUN_100c7610(&DAT_1052ac6c,0xf,"DT_TEShatterSurface");
  return 1;
}



undefined4 * __thiscall FUN_1019f7b0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEShatterSurface::vftable;
  param_1[1] = C_TEShatterSurface::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1019f7e0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      uStack_8 = CONCAT13(0xff,*(undefined3 *)(param_1 + 0x54));
      uStack_4 = CONCAT13(0xff,*(undefined3 *)(param_1 + 0x57));
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("TempEntity");
      }
      FUN_102c7fa0(&DAT_103cdab4,0x10);
      FUN_102c7ea0(&DAT_103862b0,"TE_ShatterSurface");
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c8010("originx",*(undefined4 *)(param_1 + 0x10));
      FUN_102c8010("originy",*(undefined4 *)(param_1 + 0x14));
      FUN_102c8010("originz",*(undefined4 *)(param_1 + 0x18));
      FUN_102c8010("anglesx",*(undefined4 *)(param_1 + 0x1c));
      FUN_102c8010("anglesy",*(undefined4 *)(param_1 + 0x20));
      FUN_102c8010("anglesz",*(undefined4 *)(param_1 + 0x24));
      FUN_102c8010("forcex",*(undefined4 *)(param_1 + 0x28));
      FUN_102c8010("forcey",*(undefined4 *)(param_1 + 0x2c));
      FUN_102c8010("forcez",*(undefined4 *)(param_1 + 0x30));
      FUN_102c8010("forceposx",*(undefined4 *)(param_1 + 0x34));
      FUN_102c8010("forceposy",*(undefined4 *)(param_1 + 0x38));
      FUN_102c8010("forceposz",*(undefined4 *)(param_1 + 0x3c));
      FUN_102c7e70("frontcolor",uStack_8);
      FUN_102c7e70("backcolor",uStack_4);
      FUN_102c8010("width",*(undefined4 *)(param_1 + 0x40));
      FUN_102c8010("height",*(undefined4 *)(param_1 + 0x44));
      FUN_102c8010(&DAT_103ac6b0,*(undefined4 *)(param_1 + 0x48));
      FUN_102c7fa0("surfacetype",*(undefined4 *)(param_1 + 0x50));
      FUN_10248d50(0,uVar3);
      FUN_102c8290();
      return;
    }
  }
  return;
}



void __fastcall FUN_1019fa10(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  float unaff_EDI;
  float10 fVar7;
  undefined4 uVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_86 [2];
  float fStack_84;
  float fStack_80;
  int iStack_7c;
  float fStack_6c;
  float local_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float *pfStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_1019f7e0();
  FUN_10118af0(&local_68,"C_TEShatterSurface 1");
  fVar12 = (float)(param_1 + 0xc);
  local_38 = fVar12;
  FUN_10120a10(fVar12);
  fVar10 = 0.0;
  pfVar9 = &local_64;
  (**(code **)(*DAT_104f319c + 0x108))(fVar12,0);
  puVar6 = &DAT_10525520;
  if (*(int *)(param_1 + 0x4c) != 0) {
    puVar6 = &DAT_10525528;
  }
  iVar4 = FUN_10323720();
  iStack_40 = FUN_10323720();
  FUN_102bbd80((undefined4 *)(param_1 + 0x18),0,&fStack_58,&local_64);
  fVar12 = *(float *)(param_1 + 0x44);
  fStack_58 = fStack_58 * fVar12;
  fStack_54 = fStack_54 * fVar12;
  fStack_50 = fVar12 * fStack_50;
  fVar12 = *(float *)(param_1 + 0x44);
  fVar1 = local_64 * fVar12;
  fVar2 = fStack_60 * fVar12;
  fVar12 = fStack_5c * fVar12;
  fVar11 = *pfStack_4c + *(float *)(param_1 + 0x44) * 0.5;
  local_68 = 1e+10;
  fStack_6c = 0.0;
  local_64 = fVar1;
  fStack_60 = fVar2;
  fStack_5c = fVar12;
  if (0 < iVar4) {
    fVar3 = (float)iStack_40;
    iStack_48 = iVar4;
    fStack_3c = fVar3;
    do {
      if (0 < iStack_40) {
        iStack_44 = iStack_40;
        do {
          uVar8 = 0;
          iVar4 = (**(code **)(*DAT_104f31d8 + 8))(0,1,auStack_86 + -0xe);
          iVar4 = FUN_10120670(0x40,*(undefined4 *)(puVar6 + iVar4 * 4),uVar8);
          fVar12 = 0.0;
          iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,3);
          if (iVar5 != 0) {
            fVar12 = 1.4013e-45 - *(float *)(param_1 + 0x30);
            fVar11 = (float)pfVar9 - *(float *)(param_1 + 0x34);
            fVar1 = fVar10 - *(float *)(param_1 + 0x38);
            fVar1 = fVar1 * fVar1 + fVar11 * fVar11 + fVar12 * fVar12;
            unaff_EDI = *(float *)(param_1 + 0x24);
            fVar11 = *(float *)(param_1 + 0x28);
            fVar12 = *(float *)(param_1 + 0x2c);
            if (0.0 < fVar1) {
              fVar1 = 40.0 / fVar1;
              unaff_EDI = fVar1 * unaff_EDI;
              fVar11 = fVar11 * fVar1;
              fVar12 = fVar12 * fVar1;
            }
          }
          if (iVar4 != 0) {
            fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40000000,0x40a00000);
            *(float *)(iVar4 + 0x34) = (float)fVar7;
            *(float **)(iVar4 + 0x18) = pfVar9;
            *(float *)(iVar4 + 0x1c) = fVar10;
            *(float *)(iVar4 + 0x20) = unaff_EDI;
            iVar5 = FUN_10144ec0();
            local_38 = (float)iVar5 * 3.051851e-05 * 50.0 - 25.0;
            iVar5 = FUN_10144ec0();
            fStack_34 = (float)iVar5 * 3.051851e-05 * 50.0 - 25.0;
            iVar5 = FUN_10144ec0();
            *(float *)(iVar4 + 0x18) = *(float *)(iVar4 + 0x18) + local_38;
            *(float *)(iVar4 + 0x1c) = fStack_34 + *(float *)(iVar4 + 0x1c);
            *(float *)(iVar4 + 0x20) =
                 ((float)iVar5 * 3.051851e-05 * 50.0 - 25.0) + *(float *)(iVar4 + 0x20);
            fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                       (*(float *)(param_1 + 0x44) * -0.5,
                                        *(float *)(param_1 + 0x44) * 0.5);
            *(char *)(iVar4 + 0x3b) = (char)(int)ROUND(fVar7 + (float10)*(float *)(param_1 + 0x44));
            *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(param_1 + 0x18);
            *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(param_1 + 0x1c);
            *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
            fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc3c80000,0x43c80000);
            *(float *)(iVar4 + 0x30) = (float)fVar7;
            *(char *)(iVar4 + 0x38) = (char)(int)ROUND((float)*(byte *)(param_1 + 0x50) * 0.0);
            *(char *)(iVar4 + 0x39) = (char)(int)ROUND((float)*(byte *)(param_1 + 0x51) * fStack_84)
            ;
            *(char *)(iVar4 + 0x3a) = (char)(int)ROUND((float)*(byte *)(param_1 + 0x52) * fStack_80)
            ;
            *(char *)(iVar4 + 0x3c) = (char)(int)ROUND((float)*(byte *)(param_1 + 0x53) * 0.0);
            *(char *)(iVar4 + 0x3d) = (char)(int)ROUND((float)*(byte *)(param_1 + 0x54) * fStack_84)
            ;
            *(char *)(iVar4 + 0x3e) = (char)(int)ROUND((float)*(byte *)(param_1 + 0x55) * fStack_80)
            ;
          }
          fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                     (unaff_EDI * unaff_EDI + fVar11 * fVar11 + fVar12 * fVar12);
          if ((float10)fStack_6c < fVar7) {
            fStack_6c = (float)fVar7;
          }
          if (fVar7 < (float10)local_68) {
            local_68 = (float)fVar7;
          }
          iStack_44 = iStack_44 + -1;
          fVar11 = fVar11 + local_64;
        } while (iStack_44 != 0);
        iStack_44 = 0;
        fVar12 = fStack_5c;
        fVar3 = fStack_3c;
        fVar2 = fStack_60;
        fVar1 = local_64;
      }
      iStack_48 = iStack_48 + -1;
      local_38 = fVar3 * fVar1;
      fStack_34 = fVar2 * fVar3;
      fStack_30 = fVar12 * fVar3;
      fVar11 = fStack_58 + (fVar11 - local_38);
    } while (iStack_48 != 0);
    iStack_48 = 0;
  }
  uStack_2c = *(undefined4 *)(param_1 + 0x24);
  uStack_28 = *(undefined4 *)(param_1 + 0x28);
  uStack_24 = *(undefined4 *)(param_1 + 0x2c);
  (*(code *)PTR_FUN_104d4da8)();
  (**(code **)(*(int *)(iStack_7c + 0x108) + 0x10))
            (pfStack_4c,&uStack_2c,0x3e99999a,local_68,fStack_6c,0x43fa0000,0x3e99999a);
  if (unaff_EDI != 0.0) {
    FUN_101209a0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101a00d0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined1 param_11,undefined1 param_12,
                 undefined1 param_13,undefined1 param_14,undefined1 param_15,undefined1 param_16)

{
  _DAT_1052b018 = *param_3;
  _DAT_1052b01c = param_3[1];
  _DAT_1052b020 = param_3[2];
  _DAT_1052b024 = *param_4;
  _DAT_1052b028 = param_4[1];
  _DAT_1052b02c = param_4[2];
  _DAT_1052b030 = *param_5;
  _DAT_1052b034 = param_5[1];
  _DAT_1052b038 = param_5[2];
  _DAT_1052b03c = *param_6;
  _DAT_1052b040 = param_6[1];
  _DAT_1052b044 = param_6[2];
  _DAT_1052b058 = param_10;
  _DAT_1052b048 = param_7;
  DAT_1052b05c = param_11;
  _DAT_1052b04c = param_8;
  DAT_1052b05d = param_12;
  DAT_1052b05e = param_13;
  _DAT_1052b050 = param_9;
  DAT_1052b05f = param_14;
  DAT_1052b060 = param_15;
  DAT_1052b061 = param_16;
  FUN_1019fa10(0);
  return;
}



void FUN_101a01c0(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  float local_44;
  uint local_40;
  uint local_3c;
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
  float local_c;
  float local_8;
  float local_4;
  
  fVar2 = (float10)FUN_102c7c20("originx",0);
  local_c = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("originy",0);
  local_8 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("originz",0);
  local_4 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("anglesx",0);
  local_18 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("anglesy",0);
  local_14 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("anglesz",0);
  local_10 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("forcex",0);
  local_24 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("forcey",0);
  local_20 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("forcez",0);
  local_1c = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("forceposx",0);
  local_30 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("forceposy",0);
  local_2c = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("forceposz",0);
  local_28 = (float)fVar2;
  local_44 = 0.0;
  FUN_102c7cf0(&local_3c,"frontcolor",&local_44);
  local_44 = 0.0;
  FUN_102c7cf0(&local_40,"backcolor",&local_44);
  fVar2 = (float10)FUN_102c7c20("width",0);
  local_34 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("height",0);
  local_38 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20(&DAT_103ac6b0,0);
  local_44 = (float)fVar2;
  uVar1 = FUN_102c7ae0("surfacetype",0);
  FUN_101a00d0(param_1,0,&local_c,&local_18,&local_24,&local_30,local_34,local_38,local_44,uVar1,
               local_3c & 0xff,local_3c >> 8 & 0xff,local_3c >> 0x10 & 0xff,local_40 & 0xff,
               local_40 >> 8 & 0xff,local_40 >> 0x10 & 0xff);
  return;
}



undefined * FUN_101a03e0(void)

{
  return &DAT_104b8f6c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a0400(void)

{
  if ((_DAT_1052b224 & 1) == 0) {
    _DAT_1052b224 = _DAT_1052b224 | 1;
    FUN_100c78d0(&DAT_1052b080,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052b0bc,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_1052b0f8,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1052b134,"m_nModelIndex",0x1c,4,0,0);
    FUN_100c7640(&DAT_1052b170,"m_fScale",0x20,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052b1ac,"m_fLife",0x24,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1052b1e8,"m_nBrightness",0x28,4,0,0);
  }
  FUN_100c7610(&DAT_1052b0bc,6,"DT_TEGlowSprite");
  return 1;
}



void FUN_101a04f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_10248c10();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  if ((in_EAX == 0) || (iVar2 = (**(code **)(*DAT_104f31b8 + 4))(), iVar2 == 0)) {
    puVar3 = &DAT_10372001;
  }
  else {
    puVar3 = (undefined1 *)(**(code **)(*DAT_104f31b8 + 0xc))(iVar2);
  }
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102c7020("TempEntity");
  }
  FUN_102c7fa0(&DAT_103cdab4,10);
  FUN_102c7ea0(&DAT_103862b0,"TE_GlowSprite");
  FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  FUN_102c8010("originx",*unaff_EDI);
  FUN_102c8010("originy",unaff_EDI[1]);
  FUN_102c8010("originz",unaff_EDI[2]);
  FUN_102c7ea0("model",puVar3);
  FUN_102c8010("duration",param_1);
  FUN_102c8010(&DAT_103ac6b0,param_2);
  FUN_102c7fa0("brightness",param_3);
  FUN_10248d50(0,uVar4);
  FUN_102c8290();
  return;
}



void __fastcall FUN_101a0640(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)PTR_PTR_104b9060 + 0x50))
                    (param_1 + 0xc,&DAT_1056cff0,*(undefined4 *)(param_1 + 0x1c),
                     *(undefined4 *)(param_1 + 0x18),5,0,
                     (float)*(int *)(param_1 + 0x24) * 0.003921569,*(undefined4 *)(param_1 + 0x20),
                     0x10100,&DAT_1056cff0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x804) = 0x3e4ccccd;
  }
  FUN_101a04f0(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),
               *(undefined4 *)(param_1 + 0x24));
  return;
}



void FUN_101a06c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_1056cff0;
  uVar2 = 0x10100;
  iVar1 = (**(code **)(*(int *)PTR_PTR_104b9060 + 0x50))
                    (param_3,&DAT_1056cff0,param_6,param_4,5,0,(float)param_7 * 0.003921569,param_5,
                     0x10100,&DAT_1056cff0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x804) = 0x3e4ccccd;
  }
  FUN_101a04f0(param_5,uVar2,puVar3);
  return;
}



undefined4 * __thiscall FUN_101a0740(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEGlowSprite::vftable;
  param_1[1] = C_TEGlowSprite::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_101a0770(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  float local_c;
  float local_8;
  float local_4;
  
  fVar4 = (float10)FUN_102c7c20("originx",0);
  local_c = (float)fVar4;
  fVar4 = (float10)FUN_102c7c20("originy",0);
  local_8 = (float)fVar4;
  fVar4 = (float10)FUN_102c7c20("originz",0);
  local_4 = (float)fVar4;
  pcVar1 = (char *)FUN_102c87e0("model",&DAT_10372001);
  if (*pcVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*DAT_104f31b8 + 8))(pcVar1);
  }
  fVar4 = (float10)FUN_102c7c20("duration",0);
  fVar5 = (float10)FUN_102c7c20(&DAT_103ac6b0,0);
  FUN_102c7c20("brightness",0);
  uVar3 = FUN_10323720();
  FUN_101a06c0(param_1,param_2,&local_c,uVar2,(float)fVar4,(float)fVar5,uVar3);
  return;
}



undefined * FUN_101a0860(void)

{
  return &DAT_104b8fa8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a0880(void)

{
  if ((_DAT_1052b3d8 & 1) == 0) {
    _DAT_1052b3d8 = _DAT_1052b3d8 | 1;
    FUN_100c78d0(&DAT_1052b270,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052b2ac,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_1052b2e8,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1052b324,"m_vecNormal",0x1c,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1052b360,"m_iType",0x28,4,0,0);
    FUN_100c78d0(&DAT_1052b39c,"m_ucFlags",0x2c,1,0,0);
  }
  FUN_100c7610(&DAT_1052b2ac,5,"DT_TEImpact");
  return 1;
}



undefined4 * __thiscall FUN_101a0950(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEImpact::vftable;
  param_1[1] = C_TEImpact::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101a0980(int param_1)

{
  undefined4 uStack00000004;
  
  uStack00000004 = *(undefined4 *)(param_1 + 0xc);
                    // WARNING: Could not recover jumptable at 0x101a0994. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x58))();
  return;
}



void FUN_101a09a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x58))(param_3);
  return;
}



undefined * FUN_101a09c0(void)

{
  return &DAT_104b8fe0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a09e0(void)

{
  if ((_DAT_1052b4dc & 1) == 0) {
    _DAT_1052b4dc = _DAT_1052b4dc | 1;
    FUN_100c78d0(&DAT_1052b428,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052b464,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c78d0(&DAT_1052b4a0,"m_nPlayer",0x10,4,0,0);
  }
  FUN_100c7610(&DAT_1052b464,2,"DT_TEKillPlayerAttachments");
  return 1;
}



undefined4 * __thiscall FUN_101a0a60(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEKillPlayerAttachments::vftable;
  param_1[1] = C_TEKillPlayerAttachments::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined * FUN_101a0a90(void)

{
  return &DAT_104b9024;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a0ab0(void)

{
  if ((_DAT_1052b600 & 1) == 0) {
    _DAT_1052b600 = _DAT_1052b600 | 1;
    FUN_100c78d0(&DAT_1052b510,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052b54c,"baseclass",0,0,PTR_DAT_104b93bc,&LAB_100c7870);
    FUN_100c78d0(&DAT_1052b588,"m_nModelIndex",0x1c,4,0,0);
    FUN_100c78d0(&DAT_1052b5c4,"m_nReversed",0x20,4,0,0);
  }
  FUN_100c7610(&DAT_1052b54c,3,"DT_TELargeFunnel");
  return 1;
}



undefined4 * __thiscall FUN_101a0b50(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TELargeFunnel::vftable;
  param_1[1] = C_TELargeFunnel::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101a0b80(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  int local_20;
  int local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_10120c30(&local_18,"TELargeFunnel");
  pfVar1 = (float *)(param_1 + 0x10);
  FUN_10120a10(pfVar1);
  local_10 = (float)FUN_10120460("sprites/flare6");
  local_1c = -0x100;
  do {
    local_20 = -0x100;
    do {
      iVar2 = FUN_10120670(0x3c,local_10,pfVar1);
      if (iVar2 != 0) {
        if (*(int *)(param_1 + 0x20) == 0) {
          local_14 = (float)local_1c;
          *(float *)(iVar2 + 0xc) = local_14 + *pfVar1;
          *(float *)(iVar2 + 0x10) = (float)local_20 + *(float *)(param_1 + 0x14);
          fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42c80000,0x44480000);
          *(float *)(iVar2 + 0x14) = (float)(fVar4 + (float10)*(float *)(param_1 + 0x18));
          fVar6 = (float10)*pfVar1 - (float10)*(float *)(iVar2 + 0xc);
          fVar5 = (float10)*(float *)(param_1 + 0x14) - (float10)*(float *)(iVar2 + 0x10);
          fVar4 = (float10)*(float *)(param_1 + 0x18) - (float10)*(float *)(iVar2 + 0x14);
          *(undefined1 *)(iVar2 + 0x33) = 0;
          *(undefined1 *)(iVar2 + 0x34) = 0xff;
        }
        else {
          *(float *)(iVar2 + 0xc) = *pfVar1;
          *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_1 + 0x14);
          *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 0x18);
          local_14 = (float)local_1c;
          local_8 = (float)local_20;
          local_c = local_14;
          fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42c80000,0x44480000);
          fVar5 = (float10)local_10;
          *(undefined1 *)(iVar2 + 0x33) = 0xff;
          fVar6 = (float10)local_14;
          *(undefined1 *)(iVar2 + 0x34) = 0;
        }
        fVar7 = (float10)0.25;
        *(float *)(iVar2 + 0x18) = (float)(fVar6 * fVar7);
        *(float *)(iVar2 + 0x1c) = (float)(fVar5 * fVar7);
        *(float *)(iVar2 + 0x20) = (float)(fVar7 * fVar4);
        *(undefined4 *)(iVar2 + 0x2c) = 0;
        *(undefined4 *)(iVar2 + 0x28) = 0x40800000;
        iVar3 = (**(code **)(*DAT_104f31d8 + 8))(0,10);
        *(undefined1 *)(iVar2 + 0x31) = 0xff;
        if (iVar3 < 5) {
          *(undefined1 *)(iVar2 + 0x30) = 0;
          *(undefined1 *)(iVar2 + 0x32) = 0;
          *(undefined1 *)(iVar2 + 0x35) = 4;
        }
        else {
          *(undefined1 *)(iVar2 + 0x30) = 0xff;
          *(undefined1 *)(iVar2 + 0x32) = 0xff;
          *(undefined1 *)(iVar2 + 0x35) = 0xf;
        }
        *(float *)(iVar2 + 0x24) = local_14;
        *(undefined1 *)(iVar2 + 0x36) = *(undefined1 *)(iVar2 + 0x35);
        *(undefined1 *)(iVar2 + 0x37) = 0;
        *(undefined4 *)(iVar2 + 0x38) = 0;
      }
      local_20 = local_20 + 0x18;
    } while (local_20 < 0x101);
    local_1c = local_1c + 0x18;
  } while (local_1c < 0x101);
  if (local_18 != 0) {
    FUN_101209a0();
  }
  return;
}



void FUN_101a0d60(void)

{
  FUN_101a0b80();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101a0d70(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  _DAT_1052b614 = *param_3;
  _DAT_1052b618 = param_3[1];
  _DAT_1052b61c = param_3[2];
  _DAT_1052b624 = param_5;
  _DAT_1052b620 = param_4;
  FUN_101a0b80();
  return;
}



undefined4 * __thiscall FUN_101a0db0(undefined4 *param_1,byte param_2)

{
  *param_1 = ITempEnts::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_101a0dd0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"effects/muzzleflash1",param_1,param_2,0);
  FUN_10135910(1,"effects/muzzleflash2",param_1,param_2,0);
  FUN_10135910(1,"effects/muzzleflash3",param_1,param_2,0);
  FUN_10135910(1,"effects/muzzleflash4",param_1,param_2,0);
  return;
}



undefined4 FUN_101a0e30(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float afStack_30 [12];
  
  iVar2 = (**(code **)(param_1[1] + 0x28))();
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = *DAT_104f31b8;
  uVar3 = (**(code **)(param_1[1] + 0x28))(afStack_30,afStack_30 + 3);
  (**(code **)(iVar2 + 0x18))(uVar3);
  iVar2 = 0;
  do {
    iVar4 = (**(code **)(*param_1 + 0x28))();
    pcVar1 = *(code **)(*param_1 + 0x28);
    *(float *)((int)afStack_30 + iVar2 + 0xc) =
         *(float *)(iVar2 + iVar4) + *(float *)((int)afStack_30 + iVar2 + -0xc);
    iVar4 = (*pcVar1)();
    iVar5 = iVar2 + 4;
    *(float *)((int)afStack_30 + iVar2 + 0x18) =
         *(float *)(iVar2 + iVar4) + *(float *)((int)afStack_30 + iVar2);
    iVar2 = iVar5;
  } while (iVar5 < 0xc);
  param_1[0x14] = -1;
  if (param_1[0x213] == 5) {
    FUN_100440d0();
    return 1;
  }
  FUN_100424e0(param_1[0x213]);
  return 1;
}



void __fastcall FUN_101a0ef0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_104f319c + 0x34))("models/Shells/shell_9mm.mdl",0);
  *(undefined4 *)(param_1 + 0x9c) = uVar1;
  uVar1 = (**(code **)(*DAT_104f319c + 0x34))("models/Shells/shell_9mm.mdl",0);
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  uVar1 = (**(code **)(*DAT_104f319c + 0x34))("models/Shells/shell_12gauge.mdl",0);
  *(undefined4 *)(param_1 + 0xa4) = uVar1;
  uVar1 = (**(code **)(*DAT_104f319c + 0x34))("models/Shells/shell_556.mdl",0);
  *(undefined4 *)(param_1 + 0xa8) = uVar1;
  uVar1 = (**(code **)(*DAT_104f319c + 0x34))("models/Shells/shell_556.mdl",0);
  *(undefined4 *)(param_1 + 0xac) = uVar1;
  uVar1 = (**(code **)(*DAT_104f319c + 0x34))("models/Shells/shell_9mm.mdl",0);
  *(undefined4 *)(param_1 + 0xb0) = uVar1;
  uVar1 = (**(code **)(*DAT_104f319c + 0x34))("models/Shells/shell_556.mdl",0);
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  uVar1 = (**(code **)(*DAT_104f319c + 0x34))("models/Shells/shell_link.mdl",0);
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  return;
}



void __fastcall FUN_101a0fd0(int *param_1)

{
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
                    // WARNING: Could not recover jumptable at 0x101a1040. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x18))();
  return;
}



void __fastcall FUN_101a1050(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x101a1055. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x18))();
  return;
}



void __fastcall FUN_101a1060(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 0xbc);
  do {
    if (*piVar4 == 0) {
      uVar1 = FUN_1009e470("effects/muzzleflash%d_noz",iVar3 + 1);
      FUN_1011e290(uVar1);
      iVar2 = FUN_1011e2c0(uVar1);
      *piVar4 = iVar2;
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 4);
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 0xcc);
  do {
    if (*piVar4 == 0) {
      uVar1 = FUN_1009e470("effects/muzzleflash%d",iVar3 + 1);
      FUN_1011e290(uVar1);
      iVar2 = FUN_1011e2c0(uVar1);
      *piVar4 = iVar2;
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 4);
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 0xdc);
  do {
    if (*piVar4 == 0) {
      uVar1 = FUN_1009e470("effects/combinemuzzle%d_noz",iVar3 + 1);
      FUN_1011e290(uVar1);
      iVar2 = FUN_1011e2c0(uVar1);
      *piVar4 = iVar2;
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 2);
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 0xe4);
  do {
    if (*piVar4 == 0) {
      uVar1 = FUN_1009e470("effects/combinemuzzle%d",iVar3 + 1);
      FUN_1011e290(uVar1);
      iVar2 = FUN_1011e2c0(uVar1);
      *piVar4 = iVar2;
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 2);
  return;
}



undefined4 * __fastcall FUN_101a1150(undefined4 *param_1)

{
  FUN_10039c20();
  param_1[0x1f6] = C_SpriteRenderer::vftable;
  *param_1 = C_LocalTempEntity::vftable;
  param_1[1] = C_LocalTempEntity::vftable;
  param_1[2] = C_LocalTempEntity::vftable;
  param_1[3] = C_LocalTempEntity::vftable;
  param_1[0x132] = C_LocalTempEntity::vftable;
  param_1[0x1f6] = C_LocalTempEntity::vftable;
  param_1[0x221] = 0;
  param_1[0x222] = 0;
  param_1[0x223] = 0;
  param_1[0x1fa] = 0;
  param_1[0x214] = 0;
  return param_1;
}



void __thiscall FUN_101a11c0(int *param_1,undefined4 param_2,float param_3)

{
  code *pcVar1;
  
  FUN_10045e50(param_1 + 5);
  pcVar1 = *(code **)(*param_1 + 0x19c);
  param_1[0x14] = -1;
  (*pcVar1)();
  param_1[0x1fc] = (int)(param_3 + 0.75);
  param_1[0x1fb] = 0;
  FUN_100461c0(param_2);
  FUN_100412e0(0,0);
  param_1[0x200] = 0x3f000000;
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x135] = 0;
  param_1[0x134] = 0;
  param_1[0x201] = 0x3f800000;
  param_1[0x202] = 0;
  param_1[0x210] = 0;
  *(undefined1 *)(param_1 + 0x216) = 0;
  *(undefined2 *)(param_1 + 0x204) = 0xffff;
  return;
}



undefined4 __thiscall FUN_101a1250(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_LocalTempEntity::DrawStudioModel",0,
             "Other_Model_Rendering",false,4);
  piVar1 = param_1 + 1;
  iVar4 = (**(code **)(param_1[1] + 0x28))();
  if (iVar4 != 0) {
    iVar4 = *DAT_104f31b8;
    uVar5 = (**(code **)(*piVar1 + 0x28))();
    iVar4 = (**(code **)(iVar4 + 0x24))(uVar5);
    piVar3 = DAT_105831c8;
    if (iVar4 == 3) {
      (**(code **)(*DAT_105831c8 + 100))();
      if (param_1[0x1f2] == 0) {
        iVar4 = (**(code **)(*piVar1 + 0x28))();
        if (iVar4 != 0) {
          FUN_10030c10();
        }
      }
      if (((int *)param_1[0x1f2] == (int *)0x0) || (*(int *)param_1[0x1f2] == 0)) {
        (**(code **)(*piVar3 + 0x68))();
        CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
        return 0;
      }
      if ((code *)param_1[0x1fa] == (code *)0x0) {
        puVar2 = (undefined4 *)*DAT_104f31a0;
        uVar5 = (**(code **)(*param_1 + 0x2c))(param_1[0x134],param_1[0x135],param_1[0x136],0,0);
        uVar5 = (**(code **)(*param_1 + 0x28))(uVar5);
        uVar5 = (**(code **)(*piVar1 + 0x28))(uVar5);
        uVar5 = (*(code *)*puVar2)(param_2,piVar1,0xffff,param_1[0x14],uVar5);
      }
      else {
        uVar5 = (*(code *)param_1[0x1fa])(param_1,param_2);
      }
      (**(code **)(*piVar3 + 0x68))();
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return uVar5;
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 0;
}



void FUN_101a13b0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_retaddr;
  
  piVar2 = (int *)FUN_10131e00(0);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*DAT_104f31b8 + 4))(param_1);
    if (iVar3 == 0) {
      DevMsg("CTempEnts::PhysicsProp: model index %i not found\n",DAT_104f31b8);
      return;
    }
    uVar4 = (**(code **)(*DAT_104f31b8 + 0xc))(iVar3);
    FUN_1030e8e0(uVar4);
    piVar2[0x134] = unaff_retaddr;
    FUN_100440f0(param_1);
    FUN_100441f0(param_2);
    (**(code **)(piVar2[0x1f8] + 0x80))(3);
    FUN_10015060(param_4);
    cVar1 = FUN_101310e0();
    if (cVar1 == '\0') {
      (**(code **)(piVar2[2] + 4))();
      return;
    }
    if ((int *)piVar2[0x2f] == (int *)0x0) {
      (**(code **)(piVar2[2] + 4))();
    }
    else {
      (**(code **)(*(int *)piVar2[0x2f] + 0xd4))(param_2,0);
      if ((param_1 & 1) != 0) {
        (**(code **)(*piVar2 + 0x1b0))(0);
        (**(code **)(*piVar2 + 0x318))();
        return;
      }
    }
  }
  return;
}



void FUN_101a14c0(undefined4 param_1,undefined4 param_2)

{
  FUN_101ac060(0x3f800000,param_1,param_2,0,1);
  return;
}



void FUN_101a14f0(undefined4 param_1,undefined4 param_2)

{
  FUN_101ac060(0x3f000000,param_1,param_2,0,1);
  return;
}



void FUN_101a1520(undefined4 param_1,undefined4 param_2)

{
  FUN_101ac060(0x3fc00000,param_1,param_2,0,0);
  return;
}



undefined2 * __thiscall FUN_101a1550(int param_1,ushort param_2)

{
  if ((DAT_1052b648 & 1) == 0) {
    DAT_1052b648 = DAT_1052b648 | 1;
    DAT_1052b640 = 0xffff;
    DAT_1052b642 = 0xffff;
    DAT_1052b644 = 0xffff;
    DAT_1052b646 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1052b640;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
}



void __thiscall FUN_101a15b0(int *param_1,int param_2)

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
        uVar1 = 3;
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
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0xc);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_101a1670(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  int iVar6;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  float10 fVar8;
  undefined4 uVar9;
  float *pfVar10;
  int local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  int iStack_8;
  int iStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"MuzzleFlash_Combine_Player",0,
             "Particle/Effect_Rendering",false,4);
  FUN_1011ee90(&local_18,"MuzzleFlash",param_2,param_3,1);
  FUN_101a1060();
  fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40000000,0x40100000);
  FUN_10120520(1);
  iVar6 = 0xb;
  iStack_4 = 1;
  do {
    pfVar10 = &fStack_14;
    uVar9 = 0;
    fStack_14 = (float)iStack_4 * (float)fVar7 * 8.0;
    fStack_10 = fStack_14 * 0.0;
    fStack_c = fStack_10;
    iVar4 = (**(code **)(*DAT_104f31d8 + 8))(0,1);
    iVar4 = FUN_10120670(0x3c,*(undefined4 *)(param_1 + 0xdc + iVar4 * 4),uVar9);
    if (iVar4 == 0) goto LAB_101a190a;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x28) = 0x3ccccccd;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined1 *)(iVar4 + 0x30) = 0xff;
    *(undefined1 *)(iVar4 + 0x31) = 0xff;
    cVar2 = (**(code **)(*DAT_104f31d8 + 8))(0,0x37);
    *(char *)(iVar4 + 0x32) = cVar2 + -0x38;
    *(undefined1 *)(iVar4 + 0x33) = 0xff;
    *(undefined1 *)(iVar4 + 0x34) = 0xff;
    fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40c00000,0x41000000);
    fVar1 = (float10)local_18;
    local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord);
    uVar3 = (undefined1)(int)ROUND(fVar8 * fVar1 * (float10)0.083333336 * (float10)(float)pfVar10);
    *(undefined1 *)(iVar4 + 0x35) = uVar3;
    *(undefined1 *)(iVar4 + 0x36) = uVar3;
    iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
    iStack_4 = iStack_4 + 1;
    iVar6 = iVar6 + -1;
    *(float *)(iVar4 + 0x24) = (float)iVar5;
    *(undefined4 *)(iVar4 + 0x38) = 0;
  } while (6 < iVar6);
  uVar9 = 0;
  iVar6 = (**(code **)(*DAT_104f31d8 + 8))(0,1,&DAT_1056cff0);
  iVar6 = FUN_10120670(0x3c,*(undefined4 *)(param_1 + 0xdc + iVar6 * 4),uVar9);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    *(undefined4 *)(iVar6 + 0x28) = 0x3ccccccd;
    *(undefined4 *)(iVar6 + 0x18) = 0;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    *(undefined1 *)(iVar6 + 0x30) = 0xff;
    *(undefined1 *)(iVar6 + 0x31) = 0xff;
    *(undefined1 *)(iVar6 + 0x32) = 0xff;
    uVar3 = (**(code **)(*DAT_104f31d8 + 8))(0x40,0x80);
    *(undefined1 *)(iVar6 + 0x33) = uVar3;
    *(undefined1 *)(iVar6 + 0x34) = 0x20;
    fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41200000,0x41800000);
    local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord);
    *(char *)(iVar6 + 0x35) = (char)(int)ROUND(fVar7);
    *(char *)(iVar6 + 0x36) = (char)(int)ROUND(fVar7);
    iStack_8 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
    *(float *)(iVar6 + 0x24) = (float)iStack_8;
    *(undefined4 *)(iVar6 + 0x38) = 0;
  }
LAB_101a190a:
  if (unaff_EDI != 0) {
    FUN_101209a0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_101a1930(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  undefined2 in_FPUControlWord;
  float10 fVar6;
  float10 fVar7;
  float *pfVar8;
  float fVar9;
  undefined1 uVar10;
  undefined1 local_18 [4];
  float fStack_14;
  float fStack_10;
  float fStack_c;
  int iStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"MuzzleFlash_SMG1_Player",0,
             "Particle/Effect_Rendering",false,4);
  FUN_1011ee90(local_18,"MuzzleFlash_SMG1_Player",param_2,param_3,1);
  FUN_101a1060();
  fVar9 = 1.5;
  fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3fa00000);
  FUN_10120520(1);
  iVar5 = 7;
  iStack_4 = 1;
  do {
    pfVar8 = &fStack_14;
    fStack_14 = (float)iStack_4 * (float)fVar6 * 8.0;
    fStack_10 = fStack_14 * 0.0;
    fStack_c = fStack_10;
    iVar3 = (**(code **)(*DAT_104f31d8 + 8))(0,3,pfVar8);
    iVar3 = FUN_10120670(0x3c,*(undefined4 *)(param_1 + 0xbc + iVar3 * 4),pfVar8);
    if (iVar3 == 0) break;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x28) = 0x3ccccccd;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined1 *)(iVar3 + 0x30) = 0xff;
    *(undefined1 *)(iVar3 + 0x31) = 0xff;
    cVar2 = (**(code **)(*DAT_104f31d8 + 8))(0,0x37);
    *(char *)(iVar3 + 0x32) = cVar2 + -0x38;
    *(undefined1 *)(iVar3 + 0x33) = 0xff;
    *(undefined1 *)(iVar3 + 0x34) = 0xff;
    fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40c00000,0x41000000);
    fVar1 = (float10)(int)fStack_10;
    fStack_10 = (float)CONCAT22(fStack_10._2_2_,in_FPUControlWord);
    uVar10 = (undefined1)(int)ROUND(fVar7 * fVar1 * (float10)0.16666667 * (float10)fVar9);
    *(undefined1 *)(iVar3 + 0x35) = uVar10;
    *(undefined1 *)(iVar3 + 0x36) = uVar10;
    iVar4 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
    iStack_4 = iStack_4 + 1;
    iVar5 = iVar5 + -1;
    *(float *)(iVar3 + 0x24) = (float)iVar4;
    *(undefined4 *)(iVar3 + 0x38) = 0;
  } while (2 < iVar5);
  if (unaff_EBP != 0) {
    FUN_101209a0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_101a1b10(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int unaff_EBP;
  int iVar6;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  float10 fVar8;
  float *pfVar9;
  float fVar10;
  undefined1 uVar11;
  undefined1 local_54 [4];
  float fStack_50;
  float fStack_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  int iStack_10;
  undefined1 local_c [8];
  int iStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"MuzzleFlash_Shotgun_Player",0,
             "Particle/Effect_Rendering",false,4);
  FUN_10120c30(local_54,"MuzzleFlash_Shotgun_Player");
  FUN_10120520(1);
  FUN_101a1060();
  FUN_101ab6b0(param_2,param_3,&local_48,local_c);
  local_3c = local_48 + 4.0;
  local_38 = local_44 + 4.0;
  local_34 = local_40 + 4.0;
  local_30 = local_48 - 4.0;
  local_2c = local_44 - 4.0;
  local_28 = local_40 - 4.0;
  FUN_10119e70(&local_30,&local_3c,1);
  FUN_102bbd80(local_c,&local_24,0,0);
  fVar10 = 1.5;
  fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3fa00000);
  iStack_4 = 1;
  iVar6 = 7;
  do {
    pfVar9 = &fStack_20;
    fVar2 = (float)iStack_4 * (float)fVar7 * 8.0;
    fStack_20 = local_2c * fVar2 + fStack_50;
    fStack_1c = local_28 * fVar2 + fStack_4c;
    fStack_18 = local_24 * fVar2 + local_48;
    iVar4 = (**(code **)(*DAT_104f31d8 + 8))(0,3,pfVar9);
    iVar4 = FUN_10120670(0x3c,*(undefined4 *)(param_1 + 0xbc + iVar4 * 4),pfVar9);
    if (iVar4 == 0) break;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x28) = 0x38d1b717;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined1 *)(iVar4 + 0x30) = 0xff;
    *(undefined1 *)(iVar4 + 0x31) = 0xff;
    cVar3 = (**(code **)(*DAT_104f31d8 + 8))(0,0x37);
    *(char *)(iVar4 + 0x32) = cVar3 + -0x38;
    *(undefined1 *)(iVar4 + 0x33) = 0xff;
    *(undefined1 *)(iVar4 + 0x34) = 0xff;
    fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40c00000,0x41000000);
    fVar1 = (float10)iStack_10;
    iStack_10 = CONCAT22(iStack_10._2_2_,in_FPUControlWord);
    uVar11 = (undefined1)(int)ROUND(fVar8 * fVar1 * (float10)0.16666667 * (float10)fVar10);
    *(undefined1 *)(iVar4 + 0x35) = uVar11;
    *(undefined1 *)(iVar4 + 0x36) = uVar11;
    iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
    iStack_4 = iStack_4 + 1;
    iVar6 = iVar6 + -1;
    *(float *)(iVar4 + 0x24) = (float)iVar5;
    *(undefined4 *)(iVar4 + 0x38) = 0;
  } while (2 < iVar6);
  if (unaff_EBP != 0) {
    FUN_101209a0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_101a1d90(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float unaff_EBX;
  float unaff_ESI;
  ushort in_FPUControlWord;
  float10 fVar8;
  float10 fVar9;
  float *pfVar10;
  float local_54;
  float fStack_50;
  float local_48;
  float local_44;
  float local_40;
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
  undefined1 local_c [4];
  int iStack_8;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"MuzzleFlash_357_Player",0,
             "Particle/Effect_Rendering",false,4);
  FUN_10120c30(&local_54,"MuzzleFlash_357_Player");
  FUN_10120520(1);
  FUN_101a1060();
  FUN_101ab6b0(param_2,param_3,&local_3c,local_c);
  local_24 = local_3c + 4.0;
  local_20 = local_38 + 4.0;
  local_1c = local_34 + 4.0;
  local_18 = local_3c - 4.0;
  local_14 = local_38 - 4.0;
  local_10 = local_34 - 4.0;
  FUN_10119e70(&local_18,&local_24,1);
  FUN_102bbd80(local_c,&local_48,0,0);
  local_30 = local_48 * 8.0 + local_3c;
  local_2c = local_44 * 8.0 + local_38;
  local_28 = local_40 * 8.0 + local_34;
  iVar5 = FUN_10120670(0x3c,DAT_10525530,&local_30);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3f800000);
    *(float *)(iVar5 + 0x28) = (float)fVar8;
    *(undefined4 *)(iVar5 + 0x18) = 0;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    *(undefined4 *)(iVar5 + 0x20) = 0;
    fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41000000,0x42800000);
    *(float *)(iVar5 + 0x18) = (float)((float10)unaff_EBX * fVar8);
    *(float *)(iVar5 + 0x1c) = (float)((float10)local_54 * fVar8);
    *(float *)(iVar5 + 0x20) = (float)((float10)fStack_50 * fVar8);
    fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40800000,0x41800000);
    *(float *)(iVar5 + 0x20) = (float)(fVar8 + (float10)*(float *)(iVar5 + 0x20));
    uVar2 = (**(code **)(*DAT_104f31d8 + 8))(200,0xff);
    *(undefined1 *)(iVar5 + 0x30) = uVar2;
    *(undefined1 *)(iVar5 + 0x31) = uVar2;
    *(undefined1 *)(iVar5 + 0x32) = uVar2;
    uVar2 = (**(code **)(*DAT_104f31d8 + 8))(0x40,0x80);
    *(undefined1 *)(iVar5 + 0x33) = uVar2;
    *(undefined1 *)(iVar5 + 0x34) = 0;
    bVar3 = (**(code **)(*DAT_104f31d8 + 8))(2,4);
    *(byte *)(iVar5 + 0x35) = bVar3;
    local_28 = (float)(uint)in_FPUControlWord;
    local_2c = (float)(int)ROUND((float)bVar3 * 8.0);
    *(undefined1 *)(iVar5 + 0x36) = local_2c._0_1_;
    local_30 = (float)(**(code **)(*DAT_104f31d8 + 8))(0,0x168);
    *(float *)(iVar5 + 0x24) = (float)(int)local_30;
    fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf000000,0x3f000000);
    *(float *)(iVar5 + 0x38) = (float)fVar8;
    fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3fa00000,0x3fc00000);
    iVar5 = 7;
    fStack_50 = (float)fVar8;
    param_2 = 1;
    do {
      pfVar10 = &local_30;
      fVar1 = (float)param_2 * fStack_50 * 8.0;
      local_30 = local_48 * fVar1 + local_3c;
      local_2c = local_44 * fVar1 + local_38;
      local_28 = local_40 * fVar1 + local_34;
      iVar6 = (**(code **)(*DAT_104f31d8 + 8))(0,3,pfVar10);
      iVar6 = FUN_10120670(0x3c,*(undefined4 *)(param_1 + 0xbc + iVar6 * 4),pfVar10);
      if (iVar6 == 0) break;
      *(undefined4 *)(iVar6 + 0x2c) = 0;
      *(undefined4 *)(iVar6 + 0x28) = 0x3c23d70a;
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      *(undefined4 *)(iVar6 + 0x20) = 0;
      *(undefined1 *)(iVar6 + 0x30) = 0xff;
      *(undefined1 *)(iVar6 + 0x31) = 0xff;
      cVar4 = (**(code **)(*DAT_104f31d8 + 8))(0,0x37);
      *(char *)(iVar6 + 0x32) = cVar4 + -0x38;
      *(undefined1 *)(iVar6 + 0x33) = 0xff;
      *(undefined1 *)(iVar6 + 0x34) = 0xff;
      fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40c00000,0x41000000);
      fVar8 = (float10)iStack_8;
      iStack_8 = CONCAT22(iStack_8._2_2_,in_FPUControlWord);
      uVar2 = (undefined1)(int)ROUND(fVar9 * fVar8 * (float10)0.16666667 * (float10)unaff_ESI);
      *(undefined1 *)(iVar6 + 0x35) = uVar2;
      *(undefined1 *)(iVar6 + 0x36) = uVar2;
      iVar7 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      param_2 = param_2 + 1;
      iVar5 = iVar5 + -1;
      *(float *)(iVar6 + 0x24) = (float)iVar7;
      *(undefined4 *)(iVar6 + 0x38) = 0;
    } while (2 < iVar5);
  }
  if (local_54 != 0.0) {
    FUN_101209a0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_101a21d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  float fVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float unaff_EBX;
  float unaff_EBP;
  float unaff_ESI;
  ushort in_FPUControlWord;
  float10 fVar9;
  float10 fVar10;
  float *pfVar11;
  float fVar12;
  undefined1 local_54 [4];
  float fStack_50;
  float fStack_4c;
  float local_48;
  float local_44;
  float local_40;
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
  undefined1 local_c [8];
  int iStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"MuzzleFlash_Pistol_Player",0,
             "Particle/Effect_Rendering",false,4);
  FUN_10120c30(local_54,"MuzzleFlash_Pistol_Player");
  FUN_10120520(1);
  FUN_101a1060();
  FUN_101ab6b0(param_2,param_3,&local_3c,local_c);
  local_24 = local_3c + 4.0;
  local_20 = local_38 + 4.0;
  local_1c = local_34 + 4.0;
  local_18 = local_3c - 4.0;
  local_14 = local_38 - 4.0;
  local_10 = local_34 - 4.0;
  FUN_10119e70(&local_18,&local_24,1);
  FUN_102bbd80(local_c,&local_48,0,0);
  local_30 = local_48 * 8.0 + local_3c;
  local_2c = local_44 * 8.0 + local_38;
  fVar12 = 4.2039e-45;
  local_28 = local_40 * 8.0 + local_34;
  iVar6 = (**(code **)(*DAT_104f31d8 + 8))(0);
  if (iVar6 != 0) {
    iVar6 = FUN_10120670(0x3c,DAT_10525530,&local_38);
    if (iVar6 == 0) goto LAB_101a25f9;
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3e800000,0x3f000000);
    *(float *)(iVar6 + 0x28) = (float)fVar9;
    *(undefined4 *)(iVar6 + 0x18) = 0;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42400000,0x42800000);
    *(float *)(iVar6 + 0x18) = (float)((float10)unaff_ESI * fVar9);
    *(float *)(iVar6 + 0x1c) = (float)((float10)unaff_EBP * fVar9);
    *(float *)(iVar6 + 0x20) = (float)((float10)unaff_EBX * fVar9);
    fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40800000,0x41800000);
    *(float *)(iVar6 + 0x20) = (float)(fVar9 + (float10)*(float *)(iVar6 + 0x20));
    uVar3 = (**(code **)(*DAT_104f31d8 + 8))(200,0xff);
    *(undefined1 *)(iVar6 + 0x30) = uVar3;
    *(undefined1 *)(iVar6 + 0x31) = uVar3;
    *(undefined1 *)(iVar6 + 0x32) = uVar3;
    uVar3 = (**(code **)(*DAT_104f31d8 + 8))(0x40,0x80);
    *(undefined1 *)(iVar6 + 0x33) = uVar3;
    *(undefined1 *)(iVar6 + 0x34) = 0;
    bVar4 = (**(code **)(*DAT_104f31d8 + 8))(2,4);
    *(byte *)(iVar6 + 0x35) = bVar4;
    local_30 = (float)(uint)in_FPUControlWord;
    local_34 = (float)(int)ROUND((float)bVar4 * 4.0);
    *(undefined1 *)(iVar6 + 0x36) = local_34._0_1_;
    local_38 = (float)(**(code **)(*DAT_104f31d8 + 8))(0,0x168);
    *(float *)(iVar6 + 0x24) = (float)(int)local_38;
    fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbdcccccd,0x3dcccccd);
    *(float *)(iVar6 + 0x38) = (float)fVar9;
  }
  fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x3fa00000);
  iVar6 = 7;
  iStack_4 = 1;
  do {
    pfVar11 = &local_38;
    fVar2 = (float)iStack_4 * (float)fVar9 * 4.0;
    local_38 = fStack_50 * fVar2 + local_44;
    local_34 = fStack_4c * fVar2 + local_40;
    local_30 = local_48 * fVar2 + local_3c;
    iVar7 = (**(code **)(*DAT_104f31d8 + 8))(0,3,pfVar11);
    iVar7 = FUN_10120670(0x3c,*(undefined4 *)(param_1 + 0xbc + iVar7 * 4),pfVar11);
    if (iVar7 == 0) break;
    *(undefined4 *)(iVar7 + 0x2c) = 0;
    *(undefined4 *)(iVar7 + 0x28) = 0x3c23d70a;
    *(undefined4 *)(iVar7 + 0x18) = 0;
    *(undefined4 *)(iVar7 + 0x1c) = 0;
    *(undefined4 *)(iVar7 + 0x20) = 0;
    *(undefined1 *)(iVar7 + 0x30) = 0xff;
    *(undefined1 *)(iVar7 + 0x31) = 0xff;
    cVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,0x37);
    *(char *)(iVar7 + 0x32) = cVar5 + -0x38;
    *(undefined1 *)(iVar7 + 0x33) = 0xff;
    *(undefined1 *)(iVar7 + 0x34) = 0xff;
    fVar10 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40c00000,0x41000000);
    fVar1 = (float10)(int)local_10;
    local_10 = (float)CONCAT22(local_10._2_2_,in_FPUControlWord);
    uVar3 = (undefined1)(int)ROUND(fVar10 * fVar1 * (float10)0.16666667 * (float10)fVar12);
    *(undefined1 *)(iVar7 + 0x35) = uVar3;
    *(undefined1 *)(iVar7 + 0x36) = uVar3;
    iVar8 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
    iStack_4 = iStack_4 + 1;
    iVar6 = iVar6 + -1;
    *(float *)(iVar7 + 0x24) = (float)iVar8;
    *(undefined4 *)(iVar7 + 0x38) = 0;
  } while (2 < iVar6);
LAB_101a25f9:
  if (unaff_EBP != 0.0) {
    FUN_101209a0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



ushort * __thiscall
FUN_101a2620(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    iVar2 = (uint)uVar1 * 0xc;
    cVar3 = (*(code *)*param_1)(param_2,iVar2 + 8 + param_1[1]);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_1052b648 & 1) == 0) {
        DAT_1052b648 = DAT_1052b648 | 1;
        DAT_1052b640 = 0xffff;
        DAT_1052b642 = 0xffff;
        DAT_1052b644 = 0xffff;
        DAT_1052b646 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1052b640;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1052b648 & 1) == 0) {
        DAT_1052b648 = DAT_1052b648 | 1;
        DAT_1052b640 = 0xffff;
        DAT_1052b642 = 0xffff;
        DAT_1052b644 = 0xffff;
        DAT_1052b646 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1052b640;
        uVar1 = DAT_1052b640;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



void __thiscall FUN_101a2730(int *param_1,char param_2)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort local_2;
  
  uVar4 = *(ushort *)(param_1 + 4);
  if (uVar4 == 0xffff) {
    iVar2 = param_1[1];
    puVar1 = (ushort *)(param_1 + 5);
    if ((int)(uint)*(ushort *)(param_1 + 5) < iVar2) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar2) {
        uVar4 = *puVar1 + 1;
      }
      else {
        uVar4 = 0xffff;
      }
    }
    else {
      uVar4 = (0 < iVar2) - 1;
    }
    if (iVar2 <= (int)(uint)uVar4) {
      FUN_101a15b0(1);
      iVar2 = param_1[1];
      if ((int)(uint)*puVar1 < iVar2) {
        puVar3 = (ushort *)FUN_102b39f0(&local_2,puVar1);
      }
      else {
        puVar3 = &local_2;
      }
      uVar4 = *puVar3;
      if (iVar2 <= (int)(uint)uVar4) {
        Error("CUtlLinkedList overflow!\n");
      }
    }
    *puVar1 = uVar4;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 10 + (uint)uVar4 * 0xc);
  }
  iVar2 = (uint)uVar4 * 0xc;
  if (param_2 == '\0') {
    *(ushort *)(iVar2 + 10 + *param_1) = uVar4;
    *(ushort *)(iVar2 + 8 + *param_1) = uVar4;
    param_1[6] = *param_1;
    return;
  }
  *(undefined2 *)(iVar2 + 10 + *param_1) = 0xffff;
  *(undefined2 *)(iVar2 + 8 + *param_1) = 0xffff;
  param_1[6] = *param_1;
  return;
}



void __thiscall FUN_101a2850(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_101a1550(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_101a1550(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_101a1550(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_101a1550(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0xc) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_101a1550(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_101a1550(param_2);
    psVar4 = (short *)FUN_101a1550(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_101a1550(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
    else {
      iVar6 = FUN_101a1550(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_101a2950(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_101a1550(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_101a1550(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_101a1550(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_101a1550(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0xc) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_101a1550(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_101a1550(param_2);
    iVar4 = FUN_101a1550(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_101a1550(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
    else {
      iVar4 = FUN_101a1550(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0xc) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __thiscall FUN_101a2a50(int *param_1,float param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  undefined *puVar10;
  undefined4 uVar11;
  ushort extraout_var;
  ushort extraout_var_00;
  undefined4 *puVar12;
  ushort uVar14;
  ushort extraout_var_01;
  uint uVar13;
  undefined2 extraout_var_02;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  undefined **ppuStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float local_c4;
  float *pfStack_c0;
  float local_bc;
  float *pfStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_88;
  undefined2 uStack_74;
  byte bStack_72;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_2c;
  undefined2 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_e0 = *(float *)(PTR_DAT_104aa844 + 0xc) * 5.5;
  iVar6 = 0;
  if ((_DAT_105172b4 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_c4 = -(*(float *)(iVar6 * 0x10 + 0x2c + DAT_105172bc) * param_2);
  local_bc = local_c4 * 0.5;
  local_c8 = 1.0;
  piVar7 = (int *)FUN_10040cc0();
  param_1[0x21e] = *piVar7;
  pfVar1 = (float *)(param_1 + 0x21b);
  param_1[0x21f] = piVar7[1];
  param_1[0x220] = piVar7[2];
  fVar15 = (float10)param_2;
  *pfVar1 = (float)((float10)(float)param_1[0x221] * fVar15 + (float10)*pfVar1);
  param_1[0x21c] =
       (int)(float)((float10)(float)param_1[0x21c] + (float10)(float)param_1[0x222] * fVar15);
  param_1[0x21d] =
       (int)(float)((float10)(float)param_1[0x21d] + (float10)(float)param_1[0x223] * fVar15);
  uVar13 = param_1[0x1fb];
  if ((uVar13 & 0x8000) == 0) {
    if ((uVar13 & 1) == 0) {
      if ((uVar13 & 0x400) == 0) {
        fStack_ec = (float)((float10)*pfVar1 * fVar15);
        fStack_e8 = (float)((float10)(float)param_1[0x21c] * fVar15);
        fStack_e4 = (float)(fVar15 * (float10)(float)param_1[0x21d]);
        pfVar8 = (float *)FUN_10040cc0();
        pfVar9 = &fStack_d8;
        fStack_d8 = *pfVar8 + fStack_ec;
        fStack_d4 = pfVar8[1] + fStack_e8;
        fStack_d0 = pfVar8[2] + fStack_e4;
      }
      else {
        pfStack_c0 = &fStack_cc;
        pfStack_b8 = &local_e0;
        ppuStack_dc = (undefined **)((float)param_1[0x21d] + local_e0);
        fVar15 = (float10)fcos((float10)(float)ppuStack_dc);
        fVar16 = (float10)fsin((float10)(float)ppuStack_dc);
        fStack_cc = (float)fVar15;
        local_e0 = (float)fVar16;
        fVar15 = (float10)fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)20.0);
        fVar16 = (float10)param_2;
        fStack_ec = (float)(fVar15 * (float10)8.0 + (float10)*pfVar1 * fVar16);
        fVar15 = (float10)fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)30.0);
        fStack_e8 = (float)((float10)(float)param_1[0x21c] * fVar16 + fVar15 * (float10)4.0);
        fStack_e4 = (float)(fVar16 * (float10)(float)param_1[0x21d]);
        pfVar8 = (float *)FUN_10040cc0();
        fStack_d8 = fStack_ec + *pfVar8;
        fStack_d4 = pfVar8[1] + fStack_e8;
        pfVar9 = &fStack_d8;
        fStack_d0 = pfVar8[2] + fStack_e4;
      }
    }
    else {
      param_1[0x1fe] = (int)(float)((float10)*pfVar1 * fVar15 + (float10)(float)param_1[0x1fe]);
      fVar15 = fVar15 * (float10)(float)param_1[0x21c] + (float10)(float)param_1[0x1ff];
      param_1[0x1ff] = (int)(float)fVar15;
      fVar16 = (float10)fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) +
                             (float10)(float)param_1[0x21d]);
      fStack_cc = (float)((float10)(float)param_1[0x20f] * (float10)10.0 * fVar16 +
                         (float10)(float)param_1[0x1fe]);
      fVar16 = (float10)fsin((float10)(float)param_1[0x21d] + (float10)local_e0 + (float10)0.7);
      local_e0 = (float)((float10)(float)param_1[0x20f] * (float10)8.0 * fVar16 + fVar15);
      fVar15 = (float10)FUN_10040cd0(2);
      pfVar9 = &fStack_ec;
      fStack_ec = fStack_cc;
      fStack_e8 = local_e0;
      fStack_e4 = (float)((float10)(float)param_1[0x21d] * (float10)param_2 + fVar15);
    }
LAB_101a2d2f:
    FUN_10040ce0(pfVar9);
  }
  else {
    piVar7 = (int *)(**(code **)(*(int *)(PTR_DAT_104aad74 + 0x10014) + 0xc))
                              ((int)(short)param_1[0x204]);
    if (piVar7 != (int *)0x0) {
      pfVar8 = (float *)(**(code **)(*piVar7 + 0x28))();
      fStack_ec = (float)param_1[0x205] + *pfVar8;
      pfVar9 = &fStack_ec;
      fStack_e8 = (float)param_1[0x206] + pfVar8[1];
      fStack_e4 = (float)param_1[0x207] + pfVar8[2];
      goto LAB_101a2d2f;
    }
  }
  uVar13 = param_1[0x1fb];
  if ((uVar13 & 0x100) == 0) {
    fVar15 = (float10)param_2;
    if ((uVar13 & 0x800) != 0) {
      fVar15 = (float10)10.0 * fVar15 + (float10)(float)param_1[0x212];
      param_1[0x212] = (int)(float)fVar15;
      if (fVar15 < (float10)(float)param_1[0x1fd]) goto LAB_101a2deb;
      ppuStack_dc = (undefined **)FUN_10323720();
      param_1[0x212] = (int)(float)(extraout_ST0_00 - (float10)(int)ppuStack_dc);
      fVar15 = extraout_ST1_00;
    }
  }
  else {
    fVar2 = (float)param_1[0x211] * param_2 + (float)param_1[0x212];
    param_1[0x212] = (int)fVar2;
    if (fVar2 < (float)param_1[0x1fd]) {
LAB_101a2deb:
      fVar15 = (float10)param_2;
    }
    else {
      ppuStack_dc = (undefined **)FUN_10323720();
      param_1[0x212] = (int)(float)(extraout_ST0 - (float10)(int)ppuStack_dc);
      fVar15 = extraout_ST1;
      if ((uVar13 & 0x10000) == 0) {
        param_1[0x1fc] = 0;
        return (uint)ppuStack_dc & 0xffffff00;
      }
    }
  }
  if ((uVar13 & 0x20000) != 0) {
    param_1[0x20f] = (int)(float)((float10)0.5 * fVar15 + (float10)(float)param_1[0x20f]);
  }
  if ((uVar13 & 4) == 0) {
    if (((uVar13 & 0x4000000) != 0) &&
       (fVar15 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                    (*pfVar1 * *pfVar1 +
                                     (float)param_1[0x21c] * (float)param_1[0x21c] +
                                     (float)param_1[0x21d] * (float)param_1[0x21d]),
       (float10)0.0 < fVar15)) {
      FUN_102bbed0(pfVar1,&fStack_ec);
      FUN_100441f0(&fStack_ec);
    }
  }
  else {
    fStack_ec = (float)((float10)(float)param_1[0x208] * fVar15);
    fStack_e8 = (float)((float10)(float)param_1[0x209] * fVar15);
    fStack_e4 = (float)(fVar15 * (float10)(float)param_1[0x20a]);
    pfVar9 = (float *)FUN_10040d80();
    fStack_d8 = fStack_ec + *pfVar9;
    fStack_d4 = pfVar9[1] + fStack_e8;
    fStack_d0 = pfVar9[2] + fStack_e4;
    FUN_10040da0(&fStack_d8);
  }
  puVar10 = (undefined *)param_1[0x1fb];
  if (((uint)puVar10 & 0x1020) != 0) {
    fStack_d8 = 0.0;
    fStack_d4 = 0.0;
    fStack_d0 = 0.0;
    if (((uint)puVar10 & 0x1000) == 0) {
      if (((uint)puVar10 & 0x20) != 0) {
        ppuStack_dc = CTraceFilterWorldOnly::vftable;
        uVar11 = FUN_10040cc0(0x200400b,&ppuStack_dc,&uStack_b4);
        FUN_10010ff0(param_1 + 0x21e,uVar11);
        uVar14 = extraout_var_00;
        if (fStack_88 != 1.0) {
          local_c8 = fStack_88;
          fStack_d8 = fStack_9c;
          fStack_d4 = fStack_98;
          fStack_d0 = fStack_94;
          goto LAB_101a30b9;
        }
LAB_101a346a:
        puVar10 = (undefined *)((uint)uVar14 << 0x10);
      }
    }
    else {
      fStack_e8 = (float)param_1[0x21f];
      fStack_ec = (float)param_1[0x21e];
      fStack_e4 = (float)param_1[0x220];
      iVar6 = 0;
      if ((_DAT_1052b764 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_1052b76c)) && ((param_1[0x1fb] & 0x10000000U) != 0)
         ) {
        iVar6 = 0;
        if ((_DAT_1052b764 & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar3 = *(int *)(PTR_DAT_104aa844 + 4);
        puVar10 = (undefined *)(*(int *)((iVar6 + 3) * 0x10 + DAT_1052b76c) + param_1[0x217]);
        if (iVar3 < (int)puVar10) goto LAB_101a346c;
        cVar5 = FUN_100154d0(&DAT_1056cff0);
        if (cVar5 != '\0') {
          fStack_ec = (float)param_1[0x218];
          fStack_e8 = (float)param_1[0x219];
          fStack_e4 = (float)param_1[0x21a];
        }
        param_1[0x217] = iVar3;
      }
      iVar6 = 0;
      if ((param_1[0x1fb] & 0x2000000U) != 0) {
        iVar6 = param_1[0xc2];
      }
      uVar11 = FUN_100182b0(iVar6,&uStack_b4);
      uVar11 = FUN_10040cc0(0x200400b,uVar11);
      FUN_100114f0(&fStack_ec,uVar11);
      iVar6 = (uint)extraout_var << 0x10;
      if ((fStack_88 != 1.0) &&
         ((iVar6 = FUN_100dd650(), (char)iVar6 != '\0' ||
          (iVar6 = FUN_100a23f0((int)(short)param_1[0x204]), iStack_68 != iVar6)))) {
        local_c8 = fStack_88;
        fStack_d8 = fStack_9c;
        fStack_d4 = fStack_98;
        fStack_d0 = fStack_94;
      }
      uVar14 = (ushort)((uint)iVar6 >> 0x10);
      param_1[0x218] = iStack_a8;
      param_1[0x219] = iStack_a4;
      param_1[0x21a] = iStack_a0;
LAB_101a30b9:
      puVar10 = (undefined *)((uint)uVar14 << 0x10);
      if (local_c8 != 1.0) {
        FUN_10040ce0(&iStack_a8);
        local_e0 = (float)param_1[0x201];
        if ((((param_1[0x1fb] & 10U) != 0) && (local_e0 = local_e0 * 0.5, 0.9 < fStack_d0)) &&
           ((float)param_1[0x21d] <= 0.0)) {
          fVar4 = local_c4 * 3.0;
          fVar2 = (float)param_1[0x21d];
          if ((!NAN(fVar4) && !NAN(fVar2)) && fVar4 < fVar2 != (fVar4 == fVar2)) {
            local_e0 = 0.0;
            param_1[0x1fb] = param_1[0x1fb] & 0xffffffc1;
            FUN_10040e00(0,0);
            FUN_10040e00(2,0);
          }
        }
        if ((param_1[0x1fb] & 0x1000000U) != 0) {
          param_1[0x213] = 5;
          param_1[0x1fb] = param_1[0x1fb] & 0xfeffffff;
        }
        if (param_1[0x202] != 0) {
          (**(code **)(*(int *)PTR_PTR_104b9060 + 0x70))(param_1,local_e0);
        }
        if (param_1[0x214] != 0) {
          FUN_100155b0();
          iStack_60 = iStack_a8;
          iStack_5c = iStack_a4;
          uStack_c = uStack_64;
          iStack_58 = iStack_a0;
          uStack_18 = uStack_74;
          uStack_54 = uStack_b4;
          uStack_10 = 0;
          uStack_50 = uStack_b0;
          uStack_4c = uStack_ac;
          iVar6 = (**(code **)(*(int *)(PTR_DAT_104aad74 + 0x10014) + 0xc))
                            ((int)(short)param_1[0x204]);
          if (((iVar6 != 0) && (iVar6 + 8 != 0)) &&
             (piVar7 = (int *)___RTDynamicCast(iVar6 + 8,0,&IClientNetworkable::RTTI_Type_Descriptor
                                               ,&C_BasePlayer::RTTI_Type_Descriptor,0),
             piVar7 != (int *)0x0)) {
            uStack_10 = (**(code **)(*piVar7 + 0x128))();
          }
          if (iStack_68 != 0) {
            uVar11 = (**(code **)(*(int *)(iStack_68 + 8) + 0x24))();
            puVar12 = (undefined4 *)FUN_10015560(&ppuStack_dc,uVar11);
            uStack_2c = *puVar12;
          }
          FUN_1019e320(param_1[0x214],&iStack_60);
        }
        if ((param_1[0x1fb] & 0x8000000U) != 0) {
          FUN_10117ed0(0,0,0);
          *(undefined1 *)(param_1 + 0x216) = 1;
        }
        uVar13 = param_1[0x1fb];
        if ((uVar13 & 0x4000) == 0) {
          if ((uVar13 & 0x40000) == 0) {
            uVar14 = (ushort)(uVar13 >> 0x10);
            if (local_e0 != 0.0) {
              fStack_e4 = (float)param_1[0x21d];
              fStack_e8 = (float)param_1[0x21c];
              fStack_ec = *pfVar1;
              fVar2 = (fStack_e4 * fStack_d0 + fStack_e8 * fStack_d4 + fStack_ec * fStack_d8) * -2.0
              ;
              *pfVar1 = fVar2 * fStack_d8 + *pfVar1;
              param_1[0x21c] = (int)(fStack_d4 * fVar2 + (float)param_1[0x21c]);
              param_1[0x21d] = (int)(fStack_d0 * fVar2 + (float)param_1[0x21d]);
              fVar15 = (float10)FUN_10040d90(1);
              FUN_10040e00(1,(float)-fVar15);
              uVar14 = extraout_var_01;
            }
            if (local_e0 == 1.0) goto LAB_101a346a;
            FUN_1001dfa0(pfVar1,local_e0,pfVar1);
            pfVar9 = (float *)FUN_10040d80();
            fStack_ec = *pfVar9 * 0.9;
            fStack_e8 = pfVar9[1] * 0.9;
            fStack_e4 = pfVar9[2] * 0.9;
            puVar10 = (undefined *)FUN_10040da0(&fStack_ec);
          }
          else {
            puVar10 = (undefined *)FUN_100dd650();
            if (((char)puVar10 == '\0') || ((bStack_72 & 4) != 0)) {
              param_1[0x1fb] = param_1[0x1fb] & 0xffffff7f;
              puVar10 = PTR_DAT_104aa844;
              param_1[0x1fc] = *(int *)(PTR_DAT_104aa844 + 0xc);
            }
            else {
              *pfVar1 = DAT_1056cff0;
              param_1[0x21c] = DAT_1056cff4;
              param_1[0x21d] = DAT_1056cff8;
              param_1[0x221] = (int)DAT_1056cff0;
              param_1[0x222] = DAT_1056cff4;
              param_1[0x223] = DAT_1056cff8;
              param_1[0x1fb] = param_1[0x1fb] & 0xffffefdf;
            }
          }
        }
        else {
          puVar10 = (undefined *)(uVar13 & 0xffffff7f);
          param_1[0x1fb] = (int)puVar10;
          param_1[0x1fc] = *(int *)(PTR_DAT_104aa844 + 0xc);
        }
      }
    }
  }
LAB_101a346c:
  if (((*(byte *)(param_1 + 0x1fb) & 0x40) != 0) && (param_3 == param_1[0x210])) {
    iVar6 = (**(code **)(*DAT_104f31a4 + 0x10))(0x10000000);
    puVar12 = (undefined4 *)FUN_10040cc0();
    *(undefined4 *)(iVar6 + 4) = *puVar12;
    *(undefined4 *)(iVar6 + 8) = puVar12[1];
    *(undefined4 *)(iVar6 + 0xc) = puVar12[2];
    *(undefined1 *)(iVar6 + 0x14) = 0xff;
    *(undefined1 *)(iVar6 + 0x15) = 0x78;
    *(undefined4 *)(iVar6 + 0x10) = 0x42700000;
    *(undefined1 *)(iVar6 + 0x16) = 0;
    puVar10 = PTR_DAT_104aa844;
    *(float *)(iVar6 + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.01;
  }
  uVar13 = CONCAT22((short)((uint)puVar10 >> 0x10),
                    (ushort)(1.0 < local_c8) << 8 | (ushort)NAN(local_c8) << 10 |
                    (ushort)(local_c8 == 1.0) << 0xe);
  if (local_c8 == 1.0) {
    uVar13 = param_1[0x1fb];
    if ((uVar13 & 2) == 0) {
      if ((uVar13 & 8) == 0) goto LAB_101a350d;
      fVar2 = (float)param_1[0x21d] + local_bc;
    }
    else {
      fVar2 = (float)param_1[0x21d] + local_c4;
    }
    param_1[0x21d] = (int)fVar2;
  }
LAB_101a350d:
  if ((param_1[0x1fb] & 0x200000U) != 0) {
    uVar11 = (**(code **)(*param_1 + 0x28))();
    FUN_100c9740(&fStack_ec,uVar11);
    if (fStack_ec <= *pfVar1) {
      if ((fStack_ec < *pfVar1) && (*pfVar1 = *pfVar1 - param_2 * 50.0, *pfVar1 < fStack_ec)) {
        *pfVar1 = fStack_ec;
      }
    }
    else {
      *pfVar1 = param_2 * 50.0 + *pfVar1;
      if (fStack_ec < *pfVar1) {
        *pfVar1 = fStack_ec;
      }
    }
    if (fStack_e8 <= (float)param_1[0x21c]) {
      fVar2 = (float)param_1[0x21c];
      uVar13 = CONCAT22(extraout_var_02,
                        (ushort)(fStack_e8 < fVar2) << 8 |
                        (ushort)(NAN(fStack_e8) || NAN(fVar2)) << 10 |
                        (ushort)(fStack_e8 == fVar2) << 0xe);
      if (fStack_e8 < fVar2) {
        param_1[0x21c] = (int)((float)param_1[0x21c] - param_2 * 50.0);
        fVar2 = (float)param_1[0x21c];
        uVar13 = CONCAT22(extraout_var_02,
                          (ushort)(fStack_e8 < fVar2) << 8 |
                          (ushort)(NAN(fStack_e8) || NAN(fVar2)) << 10 |
                          (ushort)(fStack_e8 == fVar2) << 0xe);
        if (fStack_e8 < fVar2 == 0 && (fStack_e8 == fVar2) == 0) {
          param_1[0x21c] = (int)fStack_e8;
          return CONCAT31((int3)(uVar13 >> 8),1);
        }
      }
    }
    else {
      param_1[0x21c] = (int)(param_2 * 50.0 + (float)param_1[0x21c]);
      fVar2 = (float)param_1[0x21c];
      uVar13 = CONCAT22(extraout_var_02,
                        (ushort)(fStack_e8 < fVar2) << 8 |
                        (ushort)(NAN(fStack_e8) || NAN(fVar2)) << 10 |
                        (ushort)(fStack_e8 == fVar2) << 0xe);
      if (fStack_e8 < fVar2) {
        param_1[0x21c] = (int)fStack_e8;
        return CONCAT31((int3)(uVar13 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)(uVar13 >> 8),1);
}



undefined4 __thiscall FUN_101a3640(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  uVar3 = (uint)*(ushort *)(param_1 + 3);
  iVar5 = 0;
  piVar6 = (int *)0x0;
  if (uVar3 != 0xffff) {
    do {
      iVar2 = *(int *)(*param_1 + uVar3 * 0xc);
      iVar1 = *param_1 + uVar3 * 0xc;
      if (iVar2 != iVar5) {
        piVar6 = *(int **)(iVar1 + 4);
        iVar5 = iVar2;
      }
      if (*(int *)(iVar1 + 4) == param_2) {
        if (piVar6 == (int *)0x0) {
          return 0;
        }
        uVar4 = (**(code **)(*piVar6 + 0x28))();
        return uVar4;
      }
      uVar3 = (uint)*(ushort *)(iVar1 + 10);
    } while (uVar3 != 0xffff);
  }
  return 0;
}



void FUN_101a36a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined2 local_8;
  undefined4 local_4;
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_4 = 0;
  local_1c = param_2;
  if (param_1 == 0) {
    local_30 = 0;
  }
  else {
    local_30 = param_1 + 4;
  }
  local_18 = *(undefined4 *)(param_1 + 0x50);
  local_8 = 0xffff;
  uStack_2c = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
  puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + 4) + 4))();
  uStack_48 = *puVar1;
  uStack_44 = puVar1[1];
  uStack_40 = puVar1[2];
  puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + 4) + 8))();
  uStack_3c = *puVar1;
  uStack_10 = *(undefined4 *)(param_1 + 0x4d4);
  uStack_38 = puVar1[1];
  uStack_c = *(undefined4 *)(param_1 + 0x4d8);
  uStack_34 = puVar1[2];
  uStack_14 = *(undefined4 *)(param_1 + 0x4d0);
  iVar2 = FUN_101a3640(param_1);
  if (iVar2 != 0) {
    local_20 = iVar2;
  }
  (**(code **)(*DAT_104f31a0 + 0x40))(&uStack_48);
  return;
}



void __thiscall FUN_101a3780(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((param_2 < 1) || (*(int *)(PTR_DAT_104aa844 + 0x14) < param_2)) {
    Warning("Bad client in KillAttachedTents()!\n");
  }
  else {
    uVar2 = (uint)*(ushort *)(param_1 + 0x40);
    if (uVar2 != 0xffff) {
      do {
        iVar1 = *(int *)(uVar2 * 8 + *(int *)(param_1 + 0x34));
        if (((*(uint *)(iVar1 + 0x7ec) & 0x8000) != 0) && (*(short *)(iVar1 + 0x810) == param_2)) {
          *(undefined4 *)(iVar1 + 0x7f0) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
        }
        uVar2 = (uint)*(ushort *)(uVar2 * 8 + 6 + *(int *)(param_1 + 0x34));
      } while (uVar2 != 0xffff);
      return;
    }
  }
  return;
}



void FUN_101a3800(undefined4 param_1,float param_2)

{
  float *pfVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float unaff_EBX;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined1 auStack_22 [10];
  undefined1 local_18 [12];
  int local_c [3];
  
  FUN_101ac060(0x3f400000,param_1,param_2,0,0);
  piVar3 = (int *)FUN_100a2480(param_1);
  if (piVar3 != (int *)0x0) {
    piVar11 = local_c;
    puVar10 = local_18;
    (**(code **)(*piVar3 + 0x98))();
    FUN_102bbcf0(local_18,auStack_22 + -0xe);
    fVar9 = 2.8026e-45;
    fVar8 = 0.0;
    iVar4 = (**(code **)(*DAT_104f31d8 + 8))();
    if (iVar4 == 0) {
      FUN_10120ca0(local_c,"muzzle_embers");
      FUN_10120a10(auStack_22 + -10);
      iVar4 = (**(code **)(*DAT_104f31d8 + 8))(0,4);
      iVar6 = 0;
      if (0 < iVar4) {
        do {
          iVar5 = FUN_10120670(0x3c,DAT_10525540,auStack_22 + -10);
          if (iVar5 == 0) {
            if (local_c[0] == 0) {
              return;
            }
            FUN_101209a0();
            return;
          }
          *(undefined4 *)(iVar5 + 0x2c) = 0;
          fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3e4ccccd,0x3ecccccd);
          *(float *)(iVar5 + 0x28) = (float)fVar7;
          pfVar1 = (float *)(iVar5 + 0x18);
          FUN_10057700(0xbd4ccccd,0x3d4ccccd);
          *pfVar1 = param_2 + *pfVar1;
          *(float *)(iVar5 + 0x1c) = (float)puVar10 + *(float *)(iVar5 + 0x1c);
          *(float *)(iVar5 + 0x20) = (float)piVar11 + *(float *)(iVar5 + 0x20);
          (*(code *)PTR_FUN_104d4da8)();
          fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42800000,0x43800000);
          iVar6 = iVar6 + 1;
          *pfVar1 = (float)((float10)*pfVar1 * fVar7);
          *(float *)(iVar5 + 0x1c) = (float)((float10)*(float *)(iVar5 + 0x1c) * fVar7);
          *(float *)(iVar5 + 0x20) = (float)(fVar7 * (float10)*(float *)(iVar5 + 0x20));
          *(undefined1 *)(iVar5 + 0x30) = 0xff;
          *(undefined1 *)(iVar5 + 0x31) = 0x80;
          *(undefined4 *)(iVar5 + 0x24) = 0;
          *(undefined1 *)(iVar5 + 0x32) = 0x40;
          *(undefined4 *)(iVar5 + 0x38) = 0;
          *(undefined1 *)(iVar5 + 0x33) = 0xff;
          *(undefined1 *)(iVar5 + 0x34) = 0;
          *(undefined1 *)(iVar5 + 0x35) = 1;
          *(undefined1 *)(iVar5 + 0x36) = 0;
        } while (iVar6 < iVar4);
      }
      if (local_c[0] != 0) {
        FUN_101209a0();
      }
    }
    iVar4 = FUN_10001310(0x184);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_101ae980("MuzzleFlash_Shotgun_NPC");
    }
    local_c[0] = 0;
    if (iVar4 != 0) {
      FUN_10120400();
      local_c[0] = iVar4;
    }
    iVar4 = local_c[0];
    FUN_10120a10(auStack_22 + -10);
    puVar2 = (uint *)(iVar4 + 0x17c);
    *puVar2 = *puVar2 | 4;
    *(undefined4 *)(iVar4 + 0x170) = 0;
    iVar4 = (**(code **)(*DAT_104f31d8 + 8))(4,8);
    iVar6 = 0;
    if (0 < iVar4) {
      do {
        iVar5 = FUN_10120670(0x38,DAT_10525540,auStack_22 + -0x12);
        if (iVar5 == 0) break;
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3dcccccd,0x3e4ccccd);
        *(float *)(iVar5 + 0x28) = (float)fVar7;
        pfVar1 = (float *)(iVar5 + 0x18);
        FUN_10057700(0xbd4ccccd,0x3d4ccccd);
        *pfVar1 = *pfVar1 + fVar8;
        *(float *)(iVar5 + 0x1c) = fVar9 + *(float *)(iVar5 + 0x1c);
        *(float *)(iVar5 + 0x20) = param_2 + *(float *)(iVar5 + 0x20);
        (*(code *)PTR_FUN_104d4da8)();
        (*(code *)PTR_FUN_104d4da8)();
        fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x43800000,0x44800000);
        fVar7 = ((float10)1 - (float10)unaff_EBX) * fVar7;
        *pfVar1 = (float)((float10)*pfVar1 * fVar7);
        *(float *)(iVar5 + 0x1c) = (float)((float10)*(float *)(iVar5 + 0x1c) * fVar7);
        *(float *)(iVar5 + 0x20) = (float)(fVar7 * (float10)*(float *)(iVar5 + 0x20));
        *(undefined1 *)(iVar5 + 0x24) = 0xff;
        *(undefined1 *)(iVar5 + 0x25) = 0xf2;
        *(undefined1 *)(iVar5 + 0x26) = 0xbf;
        *(undefined1 *)(iVar5 + 0x27) = 0xff;
        *(undefined4 *)(iVar5 + 0x30) = 0x3d4ccccd;
        fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3e800000,0x3f000000);
        *(float *)(iVar5 + 0x34) = (float)fVar7;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar4);
    }
    FUN_101209a0();
  }
  return;
}



ushort __thiscall FUN_101a3bc0(undefined4 *param_1,undefined4 param_2)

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
    iVar1 = (uint)uVar4 * 0xc;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 8 + iVar1,param_2);
      if (cVar2 == '\0') {
        return uVar4;
      }
      if ((DAT_1052b648 & 1) == 0) {
        DAT_1052b648 = DAT_1052b648 | 1;
        DAT_1052b640 = 0xffff;
        DAT_1052b642 = 0xffff;
        DAT_1052b644 = 0xffff;
        DAT_1052b646 = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_1052b640;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_1052b648 & 1) == 0) {
        DAT_1052b648 = DAT_1052b648 | 1;
        DAT_1052b640 = 0xffff;
        DAT_1052b642 = 0xffff;
        DAT_1052b644 = 0xffff;
        DAT_1052b646 = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_1052b640;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_101a3cd0(int param_1)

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
         (puVar4 = (ushort *)FUN_101a1550(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0xc) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0xc + *(int *)(param_1 + 4)) = uVar7;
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



void __thiscall FUN_101a3d90(int param_1,ushort param_2)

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
      if ((DAT_1052b648 & 1) == 0) {
        DAT_1052b648 = DAT_1052b648 | 1;
        DAT_1052b640 = 0xffff;
        DAT_1052b642 = 0xffff;
        DAT_1052b644 = 0xffff;
        DAT_1052b646 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_1052b640;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      if ((DAT_1052b648 & 1) == 0) {
        DAT_1052b648 = DAT_1052b648 | 1;
        DAT_1052b640 = 0xffff;
        DAT_1052b642 = 0xffff;
        DAT_1052b644 = 0xffff;
        DAT_1052b646 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1052b640;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_1052b648 & 1) == 0) {
        DAT_1052b648 = DAT_1052b648 | 1;
        DAT_1052b640 = 0xffff;
        DAT_1052b642 = 0xffff;
        DAT_1052b644 = 0xffff;
        DAT_1052b646 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_1052b640;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1052b648 & 1) == 0) {
        DAT_1052b648 = DAT_1052b648 | 1;
        DAT_1052b640 = 0xffff;
        DAT_1052b642 = 0xffff;
        DAT_1052b644 = 0xffff;
        DAT_1052b646 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1052b640;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_1052b648 & 1) == 0) {
        DAT_1052b648 = DAT_1052b648 | 1;
        DAT_1052b640 = 0xffff;
        DAT_1052b642 = 0xffff;
        DAT_1052b644 = 0xffff;
        DAT_1052b646 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1052b640;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if ((DAT_1052b648 & 1) == 0) {
        DAT_1052b648 = DAT_1052b648 | 1;
        DAT_1052b640 = 0xffff;
        DAT_1052b642 = 0xffff;
        DAT_1052b644 = 0xffff;
        DAT_1052b646 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_1052b640;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_1052b648 & 1) == 0) {
          DAT_1052b648 = DAT_1052b648 | 1;
          DAT_1052b640 = 0xffff;
          DAT_1052b642 = 0xffff;
          DAT_1052b644 = 0xffff;
          DAT_1052b646 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1052b640;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = puVar4[1];
        if ((DAT_1052b648 & 1) == 0) {
          DAT_1052b648 = DAT_1052b648 | 1;
          DAT_1052b640 = 0xffff;
          DAT_1052b642 = 0xffff;
          DAT_1052b644 = 0xffff;
          DAT_1052b646 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_1052b640;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0xc);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_1052b648 & 1) == 0) {
            DAT_1052b648 = DAT_1052b648 | 1;
            DAT_1052b640 = 0xffff;
            DAT_1052b642 = 0xffff;
            DAT_1052b644 = 0xffff;
            DAT_1052b646 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_1052b640;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_1052b648 & 1) == 0) {
            DAT_1052b648 = DAT_1052b648 | 1;
            DAT_1052b640 = 0xffff;
            DAT_1052b642 = 0xffff;
            DAT_1052b644 = 0xffff;
            DAT_1052b646 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_1052b640;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (puVar4[1] == param_2) {
            FUN_101a2850(uVar8);
            iVar5 = FUN_101a1550(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_101a1550(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_101a2950(uVar7);
        }
      }
      else {
        if ((DAT_1052b648 & 1) == 0) {
          DAT_1052b648 = DAT_1052b648 | 1;
          DAT_1052b640 = 0xffff;
          DAT_1052b642 = 0xffff;
          DAT_1052b644 = 0xffff;
          DAT_1052b646 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_1052b640;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = *puVar6;
        if ((DAT_1052b648 & 1) == 0) {
          DAT_1052b648 = DAT_1052b648 | 1;
          DAT_1052b640 = 0xffff;
          DAT_1052b642 = 0xffff;
          DAT_1052b644 = 0xffff;
          DAT_1052b646 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_1052b640;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0xc);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar2 * 0xc) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_1052b648 & 1) == 0) {
            DAT_1052b648 = DAT_1052b648 | 1;
            DAT_1052b640 = 0xffff;
            DAT_1052b642 = 0xffff;
            DAT_1052b644 = 0xffff;
            DAT_1052b646 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_1052b640;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_1052b648 & 1) == 0) {
            DAT_1052b648 = DAT_1052b648 | 1;
            DAT_1052b640 = 0xffff;
            DAT_1052b642 = 0xffff;
            DAT_1052b644 = 0xffff;
            DAT_1052b646 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_1052b640;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (*puVar6 == param_2) {
            FUN_101a2950(uVar8);
            iVar5 = FUN_101a1550(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_101a1550(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_101a2850(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0xc) = 1;
  return;
}



undefined4 __fastcall FUN_101a4300(int *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  float10 fVar21;
  undefined4 unaff_retaddr;
  int iVar22;
  int iVar23;
  undefined4 uVar24;
  
  uVar20 = 0;
  iVar8 = (**(code **)(*param_1 + 0x28))();
  if (iVar8 == 0) {
    return 0;
  }
  if ((param_1[0x1fa] & 0x800000U) != 0) {
    pfVar9 = (float *)FUN_101645f0();
    pfVar10 = (float *)(**(code **)(param_1[-1] + 0x28))();
    fVar2 = *pfVar10;
    fVar3 = *pfVar9;
    fVar4 = pfVar10[1];
    fVar5 = pfVar9[1];
    fVar6 = pfVar10[2];
    fVar7 = pfVar9[2];
    (*(code *)PTR_FUN_104d4da8)();
    fVar2 = (float)param_1[0x20b] * (fVar2 - fVar3) +
            (float)param_1[0x20c] * (fVar4 - fVar5) + (float)param_1[0x20d] * (fVar6 - fVar7);
    if (0.0 < fVar2) {
      if (0.3 <= fVar2) {
        fVar2 = 0.3;
      }
      fVar21 = (float10)FUN_1002f740(fVar2,0,0x3e99999a,0,0x3f800000);
      if ((float10)1.0 <= (float10)param_1[0x20a] - (float10)param_1[0x20a] * fVar21) {
        fVar21 = (float10)param_1[0x20a] - (float10)param_1[0x20a] * fVar21;
      }
      else {
        fVar21 = (float10)1;
      }
      FUN_100170c0((int)ROUND(fVar21) & 0xff);
    }
  }
  iVar8 = *DAT_104f31b8;
  uVar11 = (**(code **)(*param_1 + 0x28))();
  iVar8 = (**(code **)(iVar8 + 0x24))(uVar11);
  if (iVar8 == 2) {
    if (param_1[0x134] < 1) {
      uVar20 = 0;
    }
    else {
      uVar20 = FUN_100a23f0(param_1[0x134]);
    }
    uVar15 = (uint)*(byte *)((int)param_1 + 0x56);
    uVar14 = (uint)*(byte *)(param_1 + 0x1c);
    uVar24 = 0x3f800000;
    iVar8 = param_1[0x20e];
    piVar1 = param_1 + -1;
    uVar16 = (uint)*(byte *)((int)param_1 + 0x55);
    iVar22 = param_1[0x211];
    uVar17 = (uint)*(byte *)(param_1 + 0x15);
    uVar18 = (uint)*(byte *)((int)param_1 + 0x57);
    uVar19 = (uint)*(byte *)(param_1 + 0x14);
    iVar23 = param_1[0x133];
    uVar11 = (**(code **)(*piVar1 + 0x2c))
                       (iVar22,uVar20,iVar23,uVar14,uVar19,uVar18,uVar17,uVar16,uVar15,iVar8,
                        0x3f800000);
    uVar12 = (**(code **)(*piVar1 + 0x28))(uVar11);
    uVar13 = (**(code **)(*param_1 + 0x28))(uVar12);
    uVar20 = FUN_1008fdd0(piVar1,uVar13,uVar12,uVar11,iVar22,uVar20,iVar23,uVar14,uVar19,uVar18,
                          uVar17,uVar16,uVar15,iVar8,uVar24);
  }
  else if (iVar8 == 3) {
    uVar20 = FUN_101a1250(unaff_retaddr);
    return uVar20;
  }
  return uVar20;
}



bool __fastcall FUN_101a4510(int param_1)

{
  int iVar1;
  bool bVar2;
  float local_4;
  
  bVar2 = true;
  local_4 = *(float *)(param_1 + 0x7f0) - *(float *)(PTR_DAT_104aa844 + 0xc);
  if (local_4 < 0.0) {
    if ((*(byte *)(param_1 + 0x7ec) & 0x80) == 0) {
      bVar2 = false;
    }
    else {
      if (*(char *)(param_1 + 0x74) == '\0') {
        FUN_100412e0(2,0);
      }
      iVar1 = FUN_10323720();
      bVar2 = 0 < iVar1;
      if (!bVar2) {
        iVar1 = 0;
      }
      local_4 = (float)CONCAT13((char)iVar1,(int3)*(undefined4 *)(param_1 + 0x58));
      FUN_10016070(&local_4);
    }
  }
  if ((*(uint *)(param_1 + 0x7ec) & 0x400000) == 0) {
    return bVar2;
  }
  if (*(float *)(param_1 + 0x7f0) == 0.0) {
    return false;
  }
  return true;
}



void FUN_101a45d0(int param_1)

{
  float10 fVar1;
  undefined4 unaff_retaddr;
  undefined1 auStackY_94 [128];
  
  if (param_1 != 0) {
    FUN_100412e0(4,0);
    *(undefined1 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x86c) = 0;
    *(undefined4 *)(param_1 + 0x870) = 0;
    *(undefined4 *)(param_1 + 0x874) = 0x41f00000;
    (**(code **)(*DAT_104f31d8 + 8))(0x14,0x23);
    FUN_10016070(auStackY_94 + 0x90);
    fVar1 = (float10)FUN_10040cd0(2);
    FUN_10040d40(2,(float)(fVar1 + (float10)20.0));
    *(undefined4 *)(param_1 + 0x83c) = unaff_retaddr;
    *(undefined4 *)(param_1 + 0x7ec) = 0x200000;
  }
  return;
}



void FUN_101a4670(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  switch(param_1) {
  case 1:
    if (param_4 == '\0') {
      FUN_101a3800(param_2,param_3);
      return;
    }
    FUN_101a1b10(param_2,param_3);
    return;
  case 2:
    if (param_4 == '\0') {
      FUN_101a14c0(param_2,param_3);
      return;
    }
    FUN_101a1930(param_2,param_3);
    return;
  case 4:
    if (param_4 == '\0') {
      FUN_101a14f0(param_2,param_3);
      return;
    }
    FUN_101a21d0(param_2,param_3);
    return;
  case 5:
    if (param_4 != '\0') {
      FUN_101a1670(param_2,param_3);
      return;
    }
    break;
  case 6:
    if (param_4 != '\0') {
      FUN_101a1d90(param_2,param_3);
      return;
    }
    break;
  case 7:
    if (param_4 == '\0') {
      FUN_101a1520(param_2,param_3);
    }
  }
  return;
}



void FUN_101a4770(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  float10 fVar2;
  undefined4 uVar3;
  
  iVar1 = param_1;
  if (param_1 != 0) {
    if ((param_3 & 1) == 0) {
      if ((param_3 & 0x10) == 0) {
        uVar3 = 5;
      }
      else {
        uVar3 = 4;
      }
      FUN_100412e0(uVar3,0);
      FUN_100170c0(0xb4);
    }
    else {
      FUN_100412e0(0,0);
      param_1 = CONCAT13(0xff,(int3)*(undefined4 *)(iVar1 + 0x58));
      FUN_10016070(&param_1);
    }
    if ((param_3 & 0x20) != 0) {
      param_3 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      FUN_10040e00(2,(float)(int)param_3);
    }
    *(undefined1 *)(iVar1 + 0x54) = 0;
    *(undefined4 *)(iVar1 + 0x86c) = 0;
    *(undefined4 *)(iVar1 + 0x870) = 0;
    *(undefined4 *)(iVar1 + 0x874) = 0x41000000;
    param_3 = CONCAT13(*(undefined1 *)(iVar1 + 0x5b),0xffffff);
    FUN_10016070(&param_3);
    fVar2 = (float10)FUN_10040cd0(2);
    FUN_10040d40(2,(float)(fVar2 + (float10)10.0));
    *(undefined4 *)(iVar1 + 0x83c) = param_2;
  }
  return;
}



void __fastcall FUN_101a4880(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1 + 0x40);
  while (uVar1 != 0xffff) {
    iVar3 = (uint)uVar1 * 8;
    puVar2 = *(undefined4 **)(iVar3 + *(int *)(param_1 + 0x34));
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(0);
    }
    FUN_102cd830(puVar2);
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x34) + 6 + iVar3);
  }
  FUN_100fb6d0();
  FUN_100c9830();
  DAT_104b9170 = 0;
  return;
}



void FUN_101a48f0(int *param_1,float param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_10e [70];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0;
  undefined4 local_ac;
  undefined1 local_a8;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar3 = param_1[0x202];
  bVar1 = false;
  if (iVar3 < 0x21) {
    if (iVar3 == 0x20) {
      pcVar4 = "Bounce.Shell";
      bVar1 = true;
    }
    else {
      switch(iVar3) {
      case 1:
        pcVar4 = "Bounce.Glass";
        break;
      case 2:
        pcVar4 = "Bounce.Metal";
        break;
      default:
        goto switchD_101a4922_caseD_3;
      case 4:
        pcVar4 = "Bounce.Flesh";
        break;
      case 8:
        pcVar4 = "Bounce.Wood";
        break;
      case 0x10:
        pcVar4 = "Bounce.Shrapnel";
      }
    }
  }
  else if (iVar3 < 0x401) {
    if (iVar3 == 0x400) {
      pcVar4 = "Bounce.RifleShell";
    }
    else if (iVar3 == 0x40) {
      pcVar4 = "Bounce.Concrete";
    }
    else {
      if (iVar3 != 0x80) {
        return;
      }
      pcVar4 = "Bounce.ShotgunShell";
      bVar1 = true;
    }
  }
  else if (iVar3 == 0x800) {
    pcVar4 = "Bounce.PistolShell";
  }
  else {
    if (iVar3 != 0x1000) {
      return;
    }
    pcVar4 = "Bounce.ShotgunShell";
  }
  iVar3 = FUN_10323720();
  if (bVar1) {
    if (iVar3 < 200) {
      uVar5 = 3;
      goto LAB_101a49c3;
    }
  }
  else {
    uVar5 = 5;
LAB_101a49c3:
    iVar3 = (**(code **)(*DAT_104f31d8 + 8))(0,uVar5);
    if (iVar3 != 0) {
      return;
    }
  }
  local_c4 = 0x3f800000;
  local_c8 = 0;
  local_c0 = 100;
  local_bc = 100;
  local_b8 = 100;
  local_b4 = 0x4b;
  local_a8 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_28 = 0;
  local_24 = 0;
  cVar2 = FUN_1014c8a0(pcVar4,&local_c8,0);
  if ((cVar2 != '\0') && (0.0 < param_2)) {
    iVar3 = (**(code **)(*DAT_104f31d8 + 8))(0,3);
    if ((iVar3 == 0) && (!bVar1)) {
      (**(code **)(*DAT_104f31d8 + 8))(local_c4,local_c0);
    }
    FUN_10191090();
    FUN_1001b320();
    (**(code **)(*param_1 + 0x28))();
    FUN_1014d680(&local_28,0,auStack_10e + -6);
    FUN_101499e0();
    FUN_10190e20();
  }
switchD_101a4922_caseD_3:
  return;
}



void __thiscall FUN_101a4b80(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  
  uVar1 = *(ushort *)(param_1 + 3);
  while (uVar3 = uVar1, uVar3 != 0xffff) {
    iVar2 = (uint)uVar3 * 0xc;
    uVar1 = *(ushort *)(*param_1 + 10 + iVar2);
    if (*(int *)(*param_1 + iVar2 + 4) == param_2) {
      FUN_10085db0((uint)uVar3);
      *(short *)(iVar2 + 10 + *param_1) = (short)param_1[4];
      *(ushort *)(param_1 + 4) = uVar3;
    }
  }
  return;
}



void __thiscall FUN_101a4be0(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (param_2 & 0xffff) * 8;
  piVar1 = *(int **)(iVar2 + *(int *)(param_1 + 0x34));
  if (piVar1 != (int *)0x0) {
    FUN_100e9170(param_2);
    *(undefined2 *)(*(int *)(param_1 + 0x34) + 6 + iVar2) = *(undefined2 *)(param_1 + 0x44);
    *(short *)(param_1 + 0x44) = (short)param_2;
    FUN_10042550();
    if ((piVar1[0x1fb] & 0x8000000U) != 0) {
      if ((char)piVar1[0x216] == '\0') {
        FUN_10117ed0(0,0,0);
      }
      puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))();
      FUN_100c8ac0(*puVar3);
    }
    FUN_101a4b80(piVar1);
    (**(code **)*piVar1)(0);
    FUN_102cd830(piVar1);
  }
  return;
}



undefined4 __fastcall FUN_101a4c90(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x40);
  if (uVar1 != 0xffff) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x34) + uVar1 * 8) + 0x80c) == 0) {
        FUN_101a4be0(uVar1);
        return 1;
      }
      uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x34) + uVar1 * 8 + 6);
    } while (uVar1 != 0xffff);
  }
  return 0;
}



void __fastcall FUN_101a4cd0(int param_1)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if ((*(short *)(param_1 + 0x46) != 0) &&
     (cVar3 = (**(code **)(*DAT_104f319c + 0x68))(), cVar3 != '\0')) {
    fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10);
    DAT_1052b64c = DAT_1052b64c + 1 & 0x1f;
    if (fVar1 == 0.0) {
      uVar4 = (uint)*(ushort *)(param_1 + 0x40);
      if (uVar4 != 0xffff) {
        iVar5 = *(int *)(param_1 + 0x34);
        do {
          FUN_101a0e30(*(undefined4 *)(iVar5 + uVar4 * 8));
          iVar5 = *(int *)(param_1 + 0x34);
          uVar4 = (uint)*(ushort *)(iVar5 + 6 + uVar4 * 8);
        } while (uVar4 != 0xffff);
        return;
      }
    }
    else if (*(ushort *)(param_1 + 0x40) != 0xffff) {
      uVar4 = (uint)*(ushort *)(param_1 + 0x40);
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0x34) + uVar4 * 8);
        uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 0x34) + 6 + uVar4 * 8);
        cVar3 = (**(code **)(*piVar2 + 0x310))();
        if ((cVar3 == '\0') ||
           (cVar3 = (**(code **)(*piVar2 + 0x314))(fVar1,DAT_1052b64c), cVar3 == '\0')) {
LAB_101a4de2:
          FUN_101a4be0(uVar4);
        }
        else {
          iVar5 = FUN_101a0e30(piVar2);
          if ((iVar5 == 0) && ((piVar2[0x1fb] & 0x2000U) == 0)) {
            piVar2[0x1fc] = *(int *)(PTR_DAT_104aa844 + 0xc);
            piVar2[0x1fb] = piVar2[0x1fb] & 0xffffff7f;
            goto LAB_101a4de2;
          }
        }
        uVar4 = uVar6;
      } while (uVar6 != 0xffff);
    }
  }
  return;
}



ushort __thiscall FUN_101a4e00(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar3 = FUN_101a2730(0);
  FUN_10085db0((uint)uVar3);
  iVar2 = (uint)uVar3 * 0xc;
  iVar4 = *param_1 + iVar2;
  *(undefined2 *)(iVar4 + 10) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar4 + 8) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar3;
  if (uVar1 == 0xffff) {
    *(ushort *)(param_1 + 3) = uVar3;
  }
  else {
    *(ushort *)(*param_1 + 10 + (uint)uVar1 * 0xc) = uVar3;
  }
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  puVar5 = (undefined4 *)(*param_1 + iVar2);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = *param_2;
    puVar5[1] = param_2[1];
  }
  return uVar3;
}



int * __thiscall FUN_101a4e80(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_EBX;
  int *piVar3;
  
  iVar1 = (int)param_3;
  if (param_3 == (int *)0x0) {
    DevWarning(1,"Can\'t create temporary entity with NULL model!\n");
    return (int *)0x0;
  }
  if (*(ushort *)(param_1 + 0x46) < 500) {
    piVar3 = (int *)FUN_102cdaa0();
    if (piVar3 != (int *)0x0) {
      FUN_101a1150();
    }
  }
  else {
    piVar3 = (int *)0x0;
  }
  param_3 = piVar3;
  if (piVar3 == (int *)0x0) {
    DevWarning(1,"Overflow %d temporary ents!\n",500);
    return (int *)0x0;
  }
  FUN_100499e0(&param_3);
  (**(code **)(*piVar3 + 0x30c))(iVar1,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  piVar3[0x203] = 0;
  FUN_100440f0(unaff_EBX);
  piVar3[0x213] = 5;
  FUN_100424e0(5);
  piVar2 = (int *)CommandLine_Tier0();
  (**(code **)(*piVar2 + 0xc))("-tools",0);
  return piVar3;
}



int * __thiscall FUN_101a4f60(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int *piVar3;
  undefined1 auStackY_a4 [128];
  
  iVar2 = (int)param_3;
  if (param_3 == (int *)0x0) {
    DevWarning(1,"temporary ent model invalid\n");
    return (int *)0x0;
  }
  if (*(ushort *)(param_1 + 0x46) < 500) {
    piVar3 = (int *)FUN_102cdaa0();
    if (piVar3 != (int *)0x0) {
      FUN_101a1150();
    }
  }
  else {
    piVar3 = (int *)0x0;
  }
  param_3 = piVar3;
  if (piVar3 == (int *)0x0) {
    FUN_101a4c90();
    if (*(ushort *)(param_1 + 0x46) < 500) {
      piVar3 = (int *)FUN_102cdaa0();
      if (piVar3 != (int *)0x0) {
        FUN_101a1150();
      }
    }
    param_3 = piVar3;
    if (piVar3 == (int *)0x0) {
      DevWarning(1,"Couldn\'t alloc a high priority TENT (max %i)!\n",500);
      return (int *)0x0;
    }
  }
  piVar3 = param_3;
  FUN_100499e0(&param_3);
  (**(code **)(*piVar3 + 0x30c))(iVar2,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  piVar3[0x203] = 1;
  FUN_10040ce0(unaff_EBX);
  piVar3[0x213] = 5;
  FUN_100424e0(5);
  piVar1 = (int *)CommandLine_Tier0();
  iVar2 = (**(code **)(*piVar1 + 0xc))("-tools",0);
  if (iVar2 != 0) {
    FUN_100c8a00(auStackY_a4 + 0x9c,piVar3);
  }
  return piVar3;
}



void FUN_101a5080(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_ESI;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x34))("sprites/animglow01.vmt",0);
  if (iVar1 != 0) {
    iVar2 = (**(code **)(*DAT_104f31b8 + 0x20))(iVar1);
    iVar1 = FUN_101a4e80(unaff_ESI,iVar1);
    if (iVar1 != 0) {
      *(float *)(iVar1 + 0x7f4) = (float)(iVar2 + -1);
      FUN_100412e0(3,0);
      *(undefined1 *)(iVar1 + 0x54) = 0xe;
      *(undefined4 *)(iVar1 + 0x844) = 0x3f800000;
      *(undefined4 *)(iVar1 + 0x82c) = 0xff;
      iVar2 = (**(code **)(*DAT_104f31d8 + 8))(0,iVar2 + -1);
      *(float *)(iVar1 + 0x848) = (float)iVar2;
      *(undefined4 *)(iVar1 + 0x83c) = 0x3f800000;
      FUN_100440f0(unaff_ESI);
      *(float *)(iVar1 + 0x7f0) = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.01;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_101a5150(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  float unaff_EBX;
  undefined4 uVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  int aiStack_c [2];
  int *piStack_4;
  
  iVar2 = 0;
  if ((_DAT_1052b674 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1052b67c) == 0) {
    return;
  }
  switch(param_5) {
  case 1:
    iVar2 = *(int *)(param_1 + 0xa0);
    goto LAB_101a51f8;
  case 2:
    iVar2 = *(int *)(param_1 + 0xa4);
    uVar6 = 0x1000;
    break;
  case 3:
    iVar2 = *(int *)(param_1 + 0xa8);
    uVar6 = 0x400;
    break;
  case 4:
    iVar2 = *(int *)(param_1 + 0xac);
    uVar6 = 0x400;
    break;
  case 5:
    iVar2 = *(int *)(param_1 + 0xb0);
    uVar6 = 0x400;
    break;
  case 6:
    iVar2 = *(int *)(param_1 + 0xb4);
    uVar6 = 0x400;
    break;
  case 7:
    iVar2 = *(int *)(param_1 + 0xb8);
    uVar6 = 0x400;
    break;
  default:
    iVar2 = *(int *)(param_1 + 0x9c);
LAB_101a51f8:
    uVar6 = 0x800;
  }
  if (iVar2 != 0) {
    FUN_102bbd80(param_3,aiStack_c,&fStack_24,auStack_18);
    fVar13 = 20.0;
    fVar12 = -20.0;
    (**(code **)(*DAT_104f31d8 + 4))();
    fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1200000,0x41200000);
    fVar8 = (float10)fStack_24;
    fVar11 = (float10)fStack_20;
    fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x41200000);
    fVar10 = (float10)aiStack_c[0];
    fVar8 = (float10)fStack_24 * fVar10 + (float10)fStack_24 * fVar9 + (float10)fVar12 +
            (float10)(float)(fVar8 * fVar7);
    fVar11 = (float10)fStack_20 * fVar9 + (float10)fStack_20 * fVar10 + (float10)fVar13 +
             (float10)(float)(fVar7 * fVar11);
    fVar7 = fVar10 * (float10)fStack_1c + (float10)fStack_1c * fVar9 +
            (float10)(float)((float10)fStack_28 * fVar7) + (float10)unaff_EBX;
    fVar12 = (float)fVar7;
    fVar13 = (float)fVar8;
    fVar14 = (float)fVar11;
    if (piStack_4 != (int *)0x0) {
      FUN_100446a0();
      fVar13 = (float)piStack_4[0x45] + (float)fVar8;
      fVar14 = (float)piStack_4[0x46] + (float)fVar11;
      fVar12 = (float)piStack_4[0x47] + (float)fVar7;
    }
    iVar2 = FUN_101a4e80(uStack_14,iVar2);
    if (iVar2 != 0) {
      if (piStack_4 == (int *)0x0) {
        puVar3 = &DAT_1056cffc;
      }
      else {
        puVar3 = (undefined4 *)(**(code **)(*piStack_4 + 0x234))();
      }
      FUN_100441f0(puVar3);
      *(float *)(iVar2 + 0x86c) = fVar13;
      *(float *)(iVar2 + 0x870) = fVar14;
      *(float *)(iVar2 + 0x874) = fVar12;
      *(undefined4 *)(iVar2 + 0x808) = uVar6;
      *(undefined4 *)(iVar2 + 0x4d4) = 0;
      *(undefined4 *)(iVar2 + 0x148) = 0x3ecccccd;
      *(undefined4 *)(iVar2 + 0x7ec) = 0x10002a6;
      fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc3800000,0x43800000);
      *(float *)(iVar2 + 0x820) = (float)fVar11;
      fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc3800000,0x43800000);
      *(float *)(iVar2 + 0x824) = (float)fVar11;
      *(undefined4 *)(iVar2 + 0x828) = 0;
      FUN_100412e0(0,0);
      *(undefined4 *)(iVar2 + 0x82c) = 0xff;
      *(float *)(iVar2 + 0x7f0) = *(float *)(PTR_DAT_104aa844 + 0xc) + 10.0;
      if (piStack_4 != (int *)0x0) {
        iVar4 = (**(code **)(*piStack_4 + 0x3d0))();
        piVar5 = piStack_4;
        if (iVar4 == 4) {
          uVar6 = (**(code **)(*piStack_4 + 0x3d4))();
          piVar5 = (int *)FUN_101bbdb0(uVar6);
        }
        if (piVar5 != (int *)0x0) {
          uVar1 = (**(code **)(piVar5[2] + 0x24))();
          *(undefined2 *)(iVar2 + 0x810) = uVar1;
          FUN_10058260(piVar5);
          *(undefined4 *)(iVar2 + 0x84c) = 0;
          return;
        }
      }
      *(undefined2 *)(iVar2 + 0x810) = 0;
      *(undefined4 *)(iVar2 + 0x84c) = 0;
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x101a566c)

void __fastcall FUN_101a54f0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  short sVar6;
  undefined4 *puVar7;
  char local_29;
  undefined4 *local_28;
  int *local_24;
  int local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  ushort local_c;
  short local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined4 local_4;
  
  local_24 = *(int **)(param_1 + 0x1c);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0xffff;
  local_a = 0;
  local_8 = 0xffff;
  local_6 = 0xffff;
  local_4 = 0;
  local_1c = &LAB_101288e0;
  local_20 = param_1;
  if (local_24 != (int *)0x0) {
    do {
      FUN_101a2620(&local_24,&local_28,&local_29);
      uVar5 = FUN_1009b1d0();
      iVar1 = (uint)uVar5 * 0xc;
      *(short *)(iVar1 + 4 + local_18) = (short)local_28;
      *(undefined2 *)(iVar1 + 2 + local_18) = 0xffff;
      *(undefined2 *)(iVar1 + local_18) = 0xffff;
      *(undefined2 *)(iVar1 + 6 + local_18) = 0;
      if ((short)local_28 == -1) {
        local_c = uVar5;
      }
      else if (local_29 == '\0') {
        *(ushort *)(local_18 + 2 + ((uint)local_28 & 0xffff) * 0xc) = uVar5;
      }
      else {
        *(ushort *)(local_18 + ((uint)local_28 & 0xffff) * 0xc) = uVar5;
      }
      FUN_101a3d90((uint)uVar5);
      local_a = local_a + 1;
      piVar2 = (int *)(iVar1 + 8 + local_18);
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)local_24;
      }
      local_24 = (int *)*local_24;
    } while (local_24 != (int *)0x0);
    local_24 = (int *)0x0;
  }
  iVar1 = local_20 + 0xc;
  for (iVar3 = *(int *)(local_20 + 0x10); iVar3 != iVar1; iVar3 = *(int *)(iVar3 + 4)) {
    iVar4 = *(int *)(iVar3 + 8);
    for (puVar7 = (undefined4 *)(iVar3 + 0xc); puVar7 < (undefined4 *)(iVar4 + 0xc + iVar3);
        puVar7 = puVar7 + 0x224) {
      local_28 = puVar7;
      sVar6 = FUN_101a3bc0(&local_28);
      if (sVar6 == -1) {
        (**(code **)*puVar7)(0);
      }
    }
  }
  FUN_102cd7f0();
  FUN_101a3cd0();
  if ((-1 < local_10) && (local_18 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_18);
  }
  return;
}



void __fastcall FUN_101a5690(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = CTempEnts::vftable;
  FUN_101a54f0();
  FUN_100fb6d0();
  FUN_100fb6d0();
  if (-1 < (int)param_1[0xf]) {
    iVar1 = param_1[0xd];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0xd] = 0;
    }
    param_1[0xe] = 0;
  }
  FUN_102cd850();
  *param_1 = ITempEnts::vftable;
  return;
}



void FUN_101a56f0(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  float unaff_EDI;
  int iVar6;
  float10 fVar7;
  int unaff_retaddr;
  int *piVar8;
  float fStack_48;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float local_2c;
  int aiStack_28 [2];
  int iStack_20;
  int iStack_18;
  float fStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  float *pfStack_8;
  float fStack_4;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
  if ((iVar1 != 0) && (param_2 != 0.0)) {
    fStack_48 = param_2;
    fVar2 = (float)(**(code **)(*DAT_104f31b8 + 4))();
    if (fVar2 != 0.0) {
      iVar1 = *DAT_104f31b8;
      fStack_34 = fVar2;
      uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(aiStack_28);
      (**(code **)(iVar1 + 0x18))(uVar3);
      fStack_38 = fStack_14 - local_2c;
      iVar1 = FUN_10323720();
      fVar4 = (float)FUN_10323720();
      iVar5 = FUN_10040d80();
      pfStack_8 = &fStack_48;
      fStack_4 = *(float *)(iVar5 + 4) * 0.017453292;
      piStack_c = aiStack_28 + -9;
      fVar7 = (float10)fcos((float10)fStack_4);
      fsin((float10)fStack_4);
      fStack_48 = (float)fVar7 * (float)unaff_retaddr;
      iVar5 = (**(code **)(*DAT_104f31b8 + 0x20))(fVar2);
      iVar6 = 0;
      if (0 < (int)param_2 + 1) {
        piStack_c = (int *)(iVar1 + -1);
        fStack_4 = (float)((int)fStack_48 + -1);
        do {
          uVar3 = 0;
          piVar8 = piStack_c;
          uStack_10 = (**(code **)(*DAT_104f31d8 + 8))();
          fStack_34 = (float)uStack_10 + unaff_EDI;
          iStack_18 = (**(code **)(*DAT_104f31d8 + 8))(0,piStack_c);
          fStack_38 = (float)iStack_18 + fVar4;
          fStack_34 = unaff_EDI;
          iVar1 = FUN_101a4e80(&uStack_3c,&uStack_10);
          if (iVar1 == 0) {
            return;
          }
          *(uint *)(iVar1 + 0x7ec) = *(uint *)(iVar1 + 0x7ec) | 1;
          *(undefined4 *)(iVar1 + 0x7f8) = uStack_3c;
          *(float *)(iVar1 + 0x7fc) = fStack_38;
          iStack_20 = (**(code **)(*DAT_104f31d8 + 8))(0x50,0x8c);
          *(int **)(iVar1 + 0x86c) = piVar8;
          *(undefined4 *)(iVar1 + 0x870) = uVar3;
          *(float *)(iVar1 + 0x874) = (float)iStack_20;
          *(float *)(iVar1 + 0x7f0) =
               ((float)&uStack_10 / (float)iStack_20 + *(float *)(PTR_DAT_104aa844 + 0xc)) - 0.1;
          aiStack_28[0] = (**(code **)(*DAT_104f31d8 + 8))(0,iVar5 + -1);
          *(float *)(iVar1 + 0x848) = (float)aiStack_28[0];
          fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40000000,0x40a00000);
          *(float *)(iVar1 + 0x83c) = (float)((float10)1 / fVar7);
          FUN_100412e0(4,0);
          uStack_10 = CONCAT13(0xff,(int3)*(undefined4 *)(iVar1 + 0x58));
          FUN_10016070(&uStack_10);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)param_2 + 1);
      }
    }
  }
  return;
}



void FUN_101a5990(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar7;
  float10 fVar8;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float local_1c;
  float fStack_18;
  int iStack_14;
  int iStack_c;
  int iStack_4;
  
  if (param_4 != 0) {
    iStack_2c = param_4;
    fStack_24 = (float)(**(code **)(*DAT_104f31b8 + 4))();
    if (fStack_24 != 0.0) {
      fStack_18 = (float)(**(code **)(*DAT_104f31b8 + 0x20))();
      iVar6 = 0;
      if (0 < param_3) {
        do {
          iVar4 = *DAT_104f31d8;
          puStack_44 = (undefined4 *)0x101a5a07;
          puStack_44 = (undefined4 *)FUN_10323720();
          uStack_48 = 0x101a5a0d;
          uStack_48 = FUN_10323720();
          iStack_c = (**(code **)(iVar4 + 8))();
          local_1c = (float)iStack_c;
          iVar4 = *DAT_104f31d8;
          uVar1 = FUN_10323720();
          uVar1 = FUN_10323720(uVar1);
          iStack_14 = (**(code **)(iVar4 + 8))(uVar1);
          fStack_20 = (float)iStack_14;
          iVar4 = *DAT_104f31d8;
          fVar2 = (float)FUN_10323720();
          fVar3 = (float)FUN_10323720();
          local_1c = (float)(**(code **)(iVar4 + 8))();
          fStack_24 = (float)(int)local_1c;
          iVar4 = FUN_101a4e80(&iStack_2c,unaff_ESI);
          if (iVar4 == 0) {
            return;
          }
          *(uint *)(iVar4 + 0x7ec) = *(uint *)(iVar4 + 0x7ec) | 1;
          *(int *)(iVar4 + 0x7f8) = iStack_2c;
          *(undefined4 *)(iVar4 + 0x7fc) = uStack_28;
          iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0xfffffffd,3);
          fStack_24 = (float)iVar5;
          fVar8 = (float10)fcos((float10)iVar5);
          fVar7 = (float10)fsin((float10)iVar5);
          *unaff_EDI = (float)fVar8;
          *unaff_ESI = (float)fVar7;
          iStack_2c = (**(code **)(*DAT_104f31d8 + 8))(0x50,0x8c);
          *(float *)(iVar4 + 0x86c) = fVar3 * fStack_18;
          *(float *)(iVar4 + 0x870) = fStack_18 * fVar2;
          *(float *)(iVar4 + 0x874) = (float)iStack_2c;
          *(float *)(iVar4 + 0x7f0) =
               ((fStack_24 - ((float)&uStack_48 - *(float *)(iStack_4 + 8))) / (float)iStack_2c +
               *(float *)(PTR_DAT_104aa844 + 0xc)) - 0.1;
          iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,(int)unaff_ESI + -1);
          *(float *)(iVar4 + 0x848) = (float)iVar5;
          fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40800000,0x41800000);
          puStack_44 = (undefined4 *)0x0;
          uStack_48 = 4;
          *(float *)(iVar4 + 0x83c) = (float)((float10)1 / fVar8);
          FUN_100412e0();
          puStack_44 = &param_2;
          param_2._0_1_ = 0xff;
          param_2._1_1_ = 0xff;
          param_2._2_1_ = 0xff;
          param_2._3_1_ = 0xc0;
          uStack_48 = 0x101a5be5;
          FUN_10016070();
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_3);
      }
    }
  }
  return;
}



void FUN_101a5c00(undefined4 param_1,undefined4 param_2,int param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  float unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  float fStack_24;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float *pfStack_8;
  float *pfStack_4;
  
  if (param_4 != 0.0) {
    fStack_24 = param_4;
    fVar1 = (float)(**(code **)(*DAT_104f31b8 + 4))();
    if (fVar1 != 0.0) {
      local_18 = (float)(**(code **)(*DAT_104f31b8 + 0x20))(fVar1);
      iVar3 = 0;
      if (0 < param_3) {
        while( true ) {
          fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x3f800000);
          fStack_1c = (float)(((float10)*pfStack_8 - (float10)*pfStack_4) * fVar4 +
                             (float10)*pfStack_4);
          local_18 = (float)(((float10)pfStack_8[1] - (float10)pfStack_4[1]) * fVar4 +
                            (float10)pfStack_4[1]);
          fStack_14 = (float)(((float10)pfStack_8[2] - (float10)pfStack_4[2]) * fVar4 +
                             (float10)pfStack_4[2]);
          iVar2 = FUN_101a4e80(&fStack_1c,fVar1);
          if (iVar2 == 0) break;
          *(uint *)(iVar2 + 0x7ec) = *(uint *)(iVar2 + 0x7ec) | 1;
          *(float *)(iVar2 + 0x7f8) = fStack_1c;
          *(float *)(iVar2 + 0x7fc) = local_18;
          fStack_14 = (float)(**(code **)(*DAT_104f31d8 + 8))(0xfffffffd,3);
          fStack_1c = (float)(**(code **)(*DAT_104f31d8 + 8))(0x50,0x8c);
          fVar4 = (float10)fcos((float10)unaff_EDI);
          fVar5 = (float10)fsin((float10)unaff_EDI);
          *(float *)(iVar2 + 0x86c) = (float)(fVar4 * (float10)(float)pfStack_8);
          *(float *)(iVar2 + 0x870) = (float)(fVar5 * (float10)(float)pfStack_8);
          *(float *)(iVar2 + 0x874) = (float)(int)fStack_1c;
          *(float *)(iVar2 + 0x7f0) =
               ((fStack_14 - fStack_24) / (float)(int)fStack_1c + *(float *)(PTR_DAT_104aa844 + 0xc)
               ) - 0.1;
          fVar1 = (float)(**(code **)(*DAT_104f31d8 + 8))(0,unaff_EBX + -1);
          *(float *)(iVar2 + 0x848) = (float)(int)fVar1;
          fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40800000,0x41000000);
          *(float *)(iVar2 + 0x83c) = (float)((float10)1 / fVar4);
          FUN_100412e0(4,0);
          param_2._0_1_ = 0xff;
          param_2._1_1_ = 0xff;
          param_2._2_1_ = 0xff;
          param_2._3_1_ = 0xc0;
          FUN_10016070(&param_2);
          iVar3 = iVar3 + 1;
          if (param_3 <= iVar3) {
            return;
          }
          fStack_24 = fVar1;
        }
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101a5e00(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,float param_4,
                 int param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  undefined4 unaff_retaddr;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_62 [6];
  float local_5c;
  float fStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  undefined3 uStack_1c;
  undefined1 uStack_19;
  byte bStack_18;
  float fStack_14;
  float fStack_c;
  undefined4 uStack_4;
  
  puVar1 = param_1;
  if ((param_8 != 0) &&
     (iVar11 = param_8, iVar2 = (**(code **)(*DAT_104f31b8 + 4))(param_8), iVar2 != 0)) {
    local_5c = (float)(int)(char)param_8;
    uVar5 = (uint)local_5c >> 7;
    (**(code **)(*DAT_104f31b8 + 0x20))();
    if (param_5 == 0) {
      param_5 = FUN_10323720();
    }
    iVar3 = 0;
    if ((_DAT_1052b6ec & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_1052b6f4) < param_5) {
      iVar3 = 0;
      if ((_DAT_1052b6ec & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      param_5 = *(int *)((iVar3 + 3) * 0x10 + DAT_1052b6f4);
    }
    FUN_102be860(unaff_retaddr,uStack_4,&uStack_38);
    param_1 = (undefined4 *)0x0;
    iVar3 = iVar2;
    if (0 < param_5) {
      while( true ) {
        uStack_4 = *puVar1;
        iVar10 = -0x41000000;
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf000000,0x3f000000);
        fStack_58 = (float)(fVar6 * (float10)fStack_c);
        fStack_c = (float)puVar1[1];
        uVar9 = 0x3f000000;
        iVar8 = -0x41000000;
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf000000,0x3f000000);
        local_5c = (float)(fVar6 * (float10)fStack_14);
        fStack_14 = (float)puVar1[2];
        (**(code **)(*DAT_104f31d8 + 4))(0xbf000000,0x3f000000);
        FUN_102bb5a0(auStack_62 + -6,&uStack_50,&local_5c);
        iVar3 = FUN_101a4e80(&local_5c,iVar3);
        if (iVar3 == 0) break;
        *(int *)(iVar3 + 0x808) = iVar2;
        iVar4 = (**(code **)(*DAT_104f31b8 + 0x24))(iVar10);
        if (iVar4 == 2) {
          fStack_28 = (float)(**(code **)(*DAT_104f31d8 + 8))(0,iVar10 + -1);
          *(float *)(iVar3 + 0x848) = (float)(int)fStack_28;
        }
        else {
          iVar10 = (**(code **)(*DAT_104f31b8 + 0x24))(uVar9);
          if (iVar10 == 3) {
            uVar9 = (**(code **)(*DAT_104f31d8 + 8))(0,iVar8 + -1);
            *(undefined4 *)(iVar3 + 0x4d4) = uVar9;
          }
        }
        *(uint *)(iVar3 + 0x7ec) = *(uint *)(iVar3 + 0x7ec) | 0xa8;
        fVar7 = 0.0;
        iVar8 = (**(code **)(*DAT_104f31d8 + 8))(0,0xff);
        if (iVar8 < 200) {
          *(uint *)(iVar3 + 0x7ec) = *(uint *)(iVar3 + 0x7ec) | 4;
          fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc3800000,0x437f0000);
          *(float *)(iVar3 + 0x820) = (float)fVar6;
          fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc3800000,0x437f0000);
          *(float *)(iVar3 + 0x824) = (float)fVar6;
          fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc3800000,0x437f0000);
          *(float *)(iVar3 + 0x828) = (float)fVar6;
        }
        iVar8 = (**(code **)(*DAT_104f31d8 + 8))(0,0xff);
        if ((iVar8 < 100) && ((bStack_18 & 0x10) != 0)) {
          *(uint *)(iVar3 + 0x7ec) = *(uint *)(iVar3 + 0x7ec) | 0x10;
        }
        if ((bStack_18 & 0x21) == 0) {
          FUN_100412e0(0,0);
          *(undefined4 *)(iVar3 + 0x82c) = 0xff;
        }
        else {
          FUN_100412e0(2,0);
          _uStack_1c = CONCAT13(0x80,(int3)*(undefined4 *)(iVar3 + 0x58));
          FUN_10016070(&uStack_1c);
          *(undefined4 *)(iVar3 + 0x804) = 0x3e99999a;
          *(undefined4 *)(iVar3 + 0x82c) = 0x80;
        }
        uStack_2c = param_2[1];
        uStack_38 = *param_2;
        fStack_34 = -fStack_28;
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(fStack_34,fStack_28);
        fStack_40 = (float)(fVar6 + (float10)fStack_40);
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(fStack_3c,uStack_30);
        fStack_44 = (float)(fVar6 + (float10)fStack_3c);
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,uStack_38);
        *(undefined4 *)(iVar3 + 0x86c) = uStack_50;
        *(undefined4 *)(iVar3 + 0x870) = uStack_4c;
        *(float *)(iVar3 + 0x874) = (float)(fVar6 + (float10)fVar7);
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x3f800000);
        fVar7 = *(float *)(PTR_DAT_104aa844 + 0xc);
        *(code **)(iVar3 + 0x7e8) = FUN_101a36a0;
        *(float *)(iVar3 + 0x7f0) = (float)(fVar6 + (float10)fVar7 + (float10)param_4);
        if ((uVar5 & 1) == 0) {
          DAT_104b9170 = (float)((int)DAT_104b9170 + 1);
        }
        fStack_58 = DAT_104b9170;
        iStack_54 = iVar3;
        FUN_101a4e00(&fStack_58);
        param_1 = (undefined4 *)((int)param_1 + 1);
        if (param_5 <= (int)param_1) {
          return;
        }
        iVar3 = iVar11;
      }
    }
  }
  return;
}



int FUN_101a6310(undefined4 *param_1,undefined4 *param_2,undefined1 param_3,int param_4,int param_5,
                undefined4 param_6,int param_7)

{
  float fVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  undefined1 auStack_a [10];
  
  iVar4 = param_4;
  if (param_4 != 0) {
    iVar3 = (**(code **)(*DAT_104f31b8 + 4))(param_4);
    if (iVar3 == 0) {
      Warning("ClientProjectile: No model %d!\n",iVar4);
    }
    else {
      iVar4 = FUN_101a4e80(unaff_retaddr,iVar3);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x86c) = *param_1;
        *(undefined4 *)(iVar4 + 0x870) = param_1[1];
        *(undefined4 *)(iVar4 + 0x874) = param_1[2];
        *(undefined4 *)(iVar4 + 0x884) = *param_2;
        *(undefined4 *)(iVar4 + 0x888) = param_2[1];
        *(undefined4 *)(iVar4 + 0x88c) = param_2[2];
        FUN_102bbed0(param_1,auStack_a + -6);
        FUN_100441f0(auStack_a + -6);
        FUN_100440f0(unaff_retaddr);
        iVar3 = param_5;
        fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
        *(undefined4 *)(iVar4 + 0x7ec) = 0x4041000;
        *(float *)(iVar4 + 0x7f0) = (float)param_4 + fVar1;
        if (param_5 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*(int *)(param_5 + 8) + 0x24))();
        }
        *(undefined2 *)(iVar4 + 0x810) = uVar2;
        FUN_10042860(iVar3);
        iVar3 = param_7;
        *(undefined4 *)(iVar4 + 0x850) = param_6;
        if (param_7 != 0) {
          FUN_100c8a00(&param_3,iVar4);
          FUN_10117d40(iVar3,1,0xffffffff,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
          *(uint *)(iVar4 + 0x7ec) = *(uint *)(iVar4 + 0x7ec) | 0x8000000;
          *(int *)(iVar4 + 0x854) = iVar3;
        }
        return iVar4;
      }
    }
  }
  return 0;
}



int FUN_101a6470(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,float param_6,uint param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float10 extraout_ST0;
  undefined4 *unaff_retaddr;
  undefined4 uStack_4;
  
  if (param_4 == 0) {
    return 0;
  }
  iVar2 = (**(code **)(*DAT_104f31b8 + 4))(param_4);
  if (iVar2 == 0) {
    Warning("No model %d!\n",param_4);
    return 0;
  }
  iVar3 = (**(code **)(*DAT_104f31b8 + 0x20))(iVar2);
  uVar1 = uStack_4;
  iVar2 = FUN_101a4e80(uStack_4,iVar2);
  if (iVar2 == 0) {
    return 0;
  }
  *(float *)(iVar2 + 0x7f4) = (float)(iVar3 + -1);
  *(undefined4 *)(iVar2 + 0x844) = 0x41200000;
  FUN_100412e0(param_3,0);
  *(undefined4 *)(iVar2 + 0x83c) = param_1;
  *(undefined1 *)(iVar2 + 0x54) = (undefined1)param_4;
  uVar4 = FUN_10323720();
  *(undefined4 *)(iVar2 + 0x82c) = uVar4;
  *(undefined4 *)(iVar2 + 0x830) = *param_8;
  *(undefined4 *)(iVar2 + 0x834) = param_8[1];
  *(undefined4 *)(iVar2 + 0x838) = param_8[2];
  param_3._0_1_ = (undefined1)(int)ROUND(extraout_ST0);
  uStack_4 = CONCAT13((undefined1)param_3,0xffffff);
  FUN_10016070(&uStack_4);
  *(uint *)(iVar2 + 0x7ec) = *(uint *)(iVar2 + 0x7ec) | param_7;
  *(undefined4 *)(iVar2 + 0x86c) = *unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x870) = unaff_retaddr[1];
  *(undefined4 *)(iVar2 + 0x874) = unaff_retaddr[2];
  FUN_10040ce0(uVar1);
  if (param_6 == 0.0) {
    param_6 = (float)iVar3 * 0.1 + *(float *)(PTR_DAT_104aa844 + 0xc) + 1.0;
  }
  else {
    param_6 = param_6 + *(float *)(PTR_DAT_104aa844 + 0xc);
  }
  *(float *)(iVar2 + 0x7f0) = param_6;
  *(undefined4 *)(iVar2 + 0x848) = 0;
  return iVar2;
}



void FUN_101a6620(float param_1,undefined4 param_2,float param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_EBX;
  float unaff_EBP;
  int iVar5;
  float unaff_ESI;
  float fVar6;
  float unaff_EDI;
  float10 fVar7;
  float fVar8;
  int iStack_c;
  undefined4 uStack_4;
  
  fVar1 = (float)(**(code **)(*DAT_104f31b8 + 4))();
  if (fVar1 == 0.0) {
    Warning("No model %d!\n",param_3);
    return;
  }
  fVar8 = fVar1;
  iVar2 = (**(code **)(*DAT_104f31b8 + 0x20))();
  iVar5 = 0;
  if (0 < (int)fVar1) {
    fVar6 = fVar1;
    while (iVar3 = FUN_101a4e80(uStack_4,fVar6), iVar3 != 0) {
      FUN_100412e0(4,0);
      param_4._0_1_ = 0xff;
      param_4._1_1_ = 0xff;
      param_4._2_1_ = 0xff;
      param_4._3_1_ = 0xff;
      FUN_10016070(&param_4);
      *(uint *)(iVar3 + 0x7ec) = *(uint *)(iVar3 + 0x7ec) | 0x88;
      *(undefined4 *)(iVar3 + 0x83c) = 0x3f000000;
      *(undefined4 *)(iVar3 + 0x82c) = 0xff;
      *(undefined4 *)(iVar3 + 0x800) = 0x40000000;
      *(undefined1 *)(iVar3 + 0x54) = 0xe;
      (**(code **)(*DAT_104f31d8 + 4))(-unaff_EDI,unaff_EDI);
      (**(code **)(*DAT_104f31d8 + 4))(unaff_ESI,unaff_EBP);
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,fVar8);
      unaff_ESI = (float)(fVar7 + (float10)(float)(iVar2 + -1));
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))((float)iStack_c * 0.8,(float)iStack_c * 1.2)
      ;
      *(float *)(iVar3 + 0x86c) = (float)((float10)fVar8 * fVar7);
      *(float *)(iVar3 + 0x870) = (float)(fVar7 * (float10)unaff_EBP);
      *(float *)(iVar3 + 0x874) = (float)(fVar7 * (float10)param_3);
      FUN_10040ce0(unaff_ESI);
      *(float *)(iVar3 + 0x7f0) = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.35;
      iVar4 = (**(code **)(*DAT_104f31d8 + 8))(0,unaff_EBX);
      iVar5 = iVar5 + 1;
      *(float *)(iVar3 + 0x848) = (float)iVar4;
      if ((int)fVar1 <= iVar5) {
        return;
      }
      fVar6 = param_1;
    }
  }
  return;
}



void FUN_101a6870(float param_1,int param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float unaff_EBP;
  float *pfVar5;
  undefined4 unaff_EDI;
  float10 fVar6;
  float *unaff_retaddr;
  int iVar7;
  float in_stack_0000001c;
  int iVar8;
  float fVar9;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float fStack_c;
  undefined4 uStack_8;
  float *pfStack_4;
  
  fVar9 = param_3;
  iVar2 = (**(code **)(*DAT_104f31b8 + 4))(param_3);
  if (iVar2 == 0) {
    Warning("No model %d!\n",param_3,fVar9,0);
    return;
  }
  iVar3 = (**(code **)(*DAT_104f31b8 + 0x20))();
  pfVar5 = pfStack_4;
  fStack_2c = *unaff_retaddr - *pfStack_4;
  fStack_28 = unaff_retaddr[1] - pfStack_4[1];
  fStack_24 = unaff_retaddr[2] - pfStack_4[2];
  uStack_14 = fStack_2c;
  fStack_10 = fStack_28;
  fStack_c = fStack_24;
  (*(code *)PTR_FUN_104d4da8)();
  iVar7 = 0;
  if (0 < param_2) {
    while( true ) {
      fVar1 = 0.0;
      if (iVar7 != 0) {
        fVar1 = (float)iVar7 / ((float)param_2 - 1.0);
      }
      fStack_20 = fStack_2c * fVar1 + *pfVar5;
      fStack_1c = fStack_28 * fVar1 + pfVar5[1];
      fStack_18 = fVar1 * fStack_24 + pfVar5[2];
      iVar4 = FUN_101a4e80(&fStack_20,fVar9);
      if (iVar4 == 0) break;
      *(uint *)(iVar4 + 0x7ec) = *(uint *)(iVar4 + 0x7ec) | 0x8a8;
      local_38 = uStack_14 * in_stack_0000001c;
      iVar8 = -0x7f;
      fStack_34 = fStack_10 * in_stack_0000001c;
      fStack_30 = in_stack_0000001c * fStack_c;
      uStack_8 = (**(code **)(*DAT_104f31d8 + 8))(0xffffff81,0x80);
      fStack_10 = (float)(**(code **)(*DAT_104f31d8 + 8))(0xffffff81,0x80);
      fVar9 = (float)(int)fStack_10 * param_1 + fVar9;
      fStack_18 = (float)(**(code **)(*DAT_104f31d8 + 8))(0xffffff81,0x80);
      *(int *)(iVar4 + 0x86c) = iVar2;
      *(undefined4 *)(iVar4 + 0x870) = unaff_EDI;
      *(float *)(iVar4 + 0x874) = (float)(int)fStack_18 * (float)pfStack_4 + unaff_EBP;
      FUN_10040ce0(&local_38);
      *(undefined4 *)(iVar4 + 0x83c) = uStack_8;
      FUN_100412e0(3,0);
      *(int *)(iVar4 + 0x82c) = iVar7;
      *(undefined1 *)(iVar4 + 0x54) = 0xe;
      uStack_14 = (float)CONCAT13(*(undefined1 *)(iVar4 + 0x5b),0xffffff);
      FUN_10016070(&uStack_14);
      fStack_20 = (float)(**(code **)(*DAT_104f31d8 + 8))(0,iVar3 + -1);
      *(float *)(iVar4 + 0x848) = (float)(int)fStack_20;
      *(float *)(iVar4 + 0x7f4) = (float)iVar8;
      fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x40800000);
      iVar7 = iVar7 + 1;
      *(float *)(iVar4 + 0x7f0) =
           (float)(fVar6 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc) + (float10)param_3);
      if (param_2 <= iVar7) {
        return;
      }
      pfVar5 = pfStack_4;
    }
  }
  return;
}



void FUN_101a6b10(int param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_e [14];
  
  if ((param_1 < 1) || (*(int *)(PTR_DAT_104aa844 + 0x14) < param_1)) {
    Warning("Bad client in AttachTentToPlayer()!\n");
    return;
  }
  piVar2 = (int *)(**(code **)(*(int *)(PTR_DAT_104aad74 + 0x10014) + 0xc))(param_1);
  if (piVar2 == (int *)0x0) {
    Warning("Couldn\'t get IClientEntity for %i\n",param_1);
    return;
  }
  iVar3 = (**(code **)(*DAT_104f31b8 + 4))(param_1);
  if (iVar3 == 0) {
    Warning("No model %d!\n",param_1);
    return;
  }
  (**(code **)(*piVar2 + 0x28))();
  iVar4 = FUN_101a4f60(auStack_e + -6,iVar3);
  if (iVar4 == 0) {
    Warning("No temp ent.\n");
    return;
  }
  FUN_100412e0(0,0);
  FUN_100170c0(0xff);
  *(short *)(iVar4 + 0x810) = (short)param_1;
  *(undefined4 *)(iVar4 + 0x82c) = 0xff;
  *(undefined1 *)(iVar4 + 0x54) = 0xe;
  *(undefined4 *)(iVar4 + 0x814) = 0;
  *(undefined4 *)(iVar4 + 0x818) = 0;
  *(int *)(iVar4 + 0x81c) = param_1;
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
  *(uint *)(iVar4 + 0x7ec) = *(uint *)(iVar4 + 0x7ec) | 0xa000;
  *(float *)(iVar4 + 0x7f0) = fVar1 + param_2;
  iVar6 = *DAT_104f31b8;
  uVar5 = (**(code **)(*(int *)(iVar4 + 4) + 0x28))();
  iVar6 = (**(code **)(iVar6 + 0x24))(uVar5);
  if (iVar6 == 2) {
    iVar3 = (**(code **)(*DAT_104f31b8 + 0x20))(iVar3);
    *(uint *)(iVar4 + 0x7ec) = *(uint *)(iVar4 + 0x7ec) | 0x10100;
    *(float *)(iVar4 + 0x7f4) = (float)(iVar3 + -1);
    *(undefined4 *)(iVar4 + 0x844) = 0x41200000;
    *(undefined4 *)(iVar4 + 0x848) = 0;
    return;
  }
  *(undefined4 *)(iVar4 + 0x7f4) = 0;
  *(undefined4 *)(iVar4 + 0x848) = 0;
  return;
}



void FUN_101a6cf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_101a4e80(param_1,param_2);
  if (iVar1 != 0) {
    FUN_100412e0(3,0);
    *(undefined1 *)(iVar1 + 0x54) = 0xe;
    param_2 = CONCAT13(200,(int3)*(undefined4 *)(iVar1 + 0x58));
    FUN_10016070(&param_2);
    *(undefined4 *)(iVar1 + 0x83c) = param_4;
    *(undefined4 *)(iVar1 + 0x82c) = 200;
    *(undefined4 *)(iVar1 + 0x7ec) = 0x80;
    *(undefined4 *)(iVar1 + 0x86c) = DAT_1056cff0;
    *(undefined4 *)(iVar1 + 0x870) = DAT_1056cff4;
    *(undefined4 *)(iVar1 + 0x874) = DAT_1056cff8;
    FUN_10040ce0(param_1);
    *(undefined4 *)(iVar1 + 0x800) = 0x41000000;
    *(undefined4 *)(iVar1 + 0x7f0) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    *(undefined4 *)(iVar1 + 0x848) = 0;
    iVar1 = (**(code **)(*DAT_104f31d8 + 8))(0,7);
    FUN_10040e00(2,(float)(iVar1 * 0x2d));
  }
  return;
}



void __thiscall
FUN_101a6de0(undefined4 param_1,undefined1 param_2,int param_3,undefined1 param_4,undefined1 param_5
            ,undefined4 param_6,float param_7)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  float10 fVar3;
  undefined1 uStack00000011;
  undefined1 uStack00000012;
  undefined1 uStack00000013;
  
  if ((param_7 != 0.0) && (iVar1 = (**(code **)(*DAT_104f31b8 + 4))(param_7), iVar1 != 0)) {
    iVar2 = (**(code **)(*DAT_104f31b8 + 0x20))(iVar1);
    uStack00000011 = param_2;
    uStack00000013 = param_4;
    uStack00000012 = (undefined1)param_3;
    iVar1 = FUN_101a4f60(param_1,iVar1);
    if (iVar1 != 0) {
      FUN_100412e0(2,0);
      *(undefined1 *)(iVar1 + 0x54) = 0x13;
      fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(param_7 * 0.04,param_7 * 0.028571429);
      *(float *)(iVar1 + 0x83c) = (float)fVar3;
      *(undefined4 *)(iVar1 + 0x7ec) = 0x100;
      FUN_10016070(&param_3);
      *(uint *)(iVar1 + 0x82c) = (uint)*(byte *)(iVar1 + 0x5b);
      *(undefined4 *)(iVar1 + 0x86c) = DAT_1056cff0;
      param_3 = iVar2 + -1;
      *(undefined4 *)(iVar1 + 0x870) = DAT_1056cff4;
      *(undefined4 *)(iVar1 + 0x874) = DAT_1056cff8;
      *(float *)(iVar1 + 0x844) = (float)(iVar2 * 4);
      *(float *)(iVar1 + 0x7f0) =
           (float)unaff_EDI / (float)(iVar2 * 4) + *(float *)(PTR_DAT_104aa844 + 0xc);
      *(undefined4 *)(iVar1 + 0x848) = 0;
      *(float *)(iVar1 + 0x7f4) = (float)param_3;
      *(undefined4 *)(iVar1 + 0x804) = 0;
      iVar1 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      FUN_10040e00(2,(float)iVar1);
    }
  }
  return;
}



int __thiscall FUN_101a6f50(undefined4 param_1,float param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(float *)(PTR_DAT_104aa844 + 0x10) == 0.0) {
    return 0;
  }
  iVar1 = (**(code **)(*DAT_104f31b8 + 4))(param_3);
  if ((param_3 != 0) && (iVar1 != 0)) {
    iVar2 = (**(code **)(*DAT_104f31b8 + 0x24))(iVar1);
    if (iVar2 == 2) {
      iVar2 = (**(code **)(*DAT_104f31b8 + 0x20))(iVar1);
      iVar1 = FUN_101a4e80(param_1,iVar1);
      if (iVar1 == 0) {
        return 0;
      }
      *(uint *)(iVar1 + 0x7ec) = *(uint *)(iVar1 + 0x7ec) | 0x100;
      *(float *)(iVar1 + 0x7f4) = (float)(iVar2 + -1);
      *(undefined4 *)(iVar1 + 0x83c) = 0x3f800000;
      if (param_2 == 0.0) {
        param_2 = 10.0;
      }
      *(float *)(iVar1 + 0x844) = param_2;
      *(float *)(iVar1 + 0x7f0) = (float)iVar2 / param_2 + *(float *)(PTR_DAT_104aa844 + 0xc);
      *(undefined4 *)(iVar1 + 0x848) = 0;
      FUN_10040ce0(param_1);
      return iVar1;
    }
  }
  DevWarning(1,"No Sprite %d!\n",param_3);
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_101a7070(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  float10 fVar2;
  undefined4 uVar3;
  float afStack_30 [3];
  int iStack_24;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = 0;
  if ((_DAT_1052b674 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar1 + 3) * 0x10 + DAT_1052b67c) != 0) &&
     (iStack_24 = *(int *)(param_1 + 0x88 + param_5 * 4), iStack_24 != 0)) {
    afStack_30[2] = (float)param_2;
    afStack_30[1] = 3.0458028e-29;
    iVar1 = FUN_101a4e80();
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 0x7ec) = *(uint *)(iVar1 + 0x7ec) | 0xa6;
      *(uint *)(iVar1 + 0x808) = (-(uint)(param_5 != 2) & 0xffffffa0) + 0x80;
      *(undefined4 *)(iVar1 + 0x4d4) = 0;
      iStack_24 = 0x44800000;
      afStack_30[2] = -1024.0;
      afStack_30[1] = 3.045829e-29;
      fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
      *(float *)(iVar1 + 0x820) = (float)fVar2;
      afStack_30[1] = 1024.0;
      afStack_30[0] = -1024.0;
      fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
      *(float *)(iVar1 + 0x824) = (float)fVar2;
      fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc4800000,0x44800000);
      *(float *)(iVar1 + 0x828) = (float)fVar2;
      FUN_100441f0(uStack_c);
      FUN_100412e0(0,0);
      *(undefined4 *)(iVar1 + 0x82c) = 0xff;
      FUN_102bbcf0(uStack_10,afStack_30);
      uVar3 = 0x43160000;
      fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x43160000,0x43480000);
      afStack_30[0] = (float)(fVar2 * (float10)afStack_30[0]);
      (**(code **)(*DAT_104f31d8 + 4))();
      (**(code **)(*DAT_104f31d8 + 4))(0xc2800000,0x42800000);
      fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x42800000);
      *(undefined4 *)(iVar1 + 0x86c) = 0x42800000;
      *(undefined4 *)(iVar1 + 0x870) = uVar3;
      *(float *)(iVar1 + 0x874) = (float)(fVar2 + (float10)-64.0);
      fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x3f800000);
      *(float *)(iVar1 + 0x7f0) =
           (float)(fVar2 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc) + (float10)1.0);
    }
  }
  return;
}



int FUN_101a72b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,uint param_6)

{
  int iVar1;
  float unaff_ESI;
  float10 fVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_101a4e80(param_2,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_100441f0(param_3);
  *(uint *)(iVar1 + 0x7ec) = *(uint *)(iVar1 + 0x7ec) | param_6;
  *(undefined4 *)(iVar1 + 0x4d4) = 0;
  puVar3 = (undefined4 *)0x437f0000;
  fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc37f0000);
  *(float *)(iVar1 + 0x820) = (float)fVar2;
  fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc37f0000,0x437f0000);
  *(float *)(iVar1 + 0x824) = (float)fVar2;
  fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc37f0000,0x437f0000);
  *(float *)(iVar1 + 0x828) = (float)fVar2;
  FUN_100412e0(0,0);
  *(undefined4 *)(iVar1 + 0x82c) = 0xff;
  *(undefined4 *)(iVar1 + 0x86c) = *puVar3;
  *(undefined4 *)(iVar1 + 0x870) = puVar3[1];
  *(undefined4 *)(iVar1 + 0x874) = puVar3[2];
  *(float *)(iVar1 + 0x7f0) = *(float *)(PTR_DAT_104aa844 + 0xc) + unaff_ESI;
  return iVar1;
}



undefined4 __thiscall FUN_101a73c0(undefined4 param_1,byte param_2)

{
  FUN_101a5690();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_101a73e0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("TempEntity");
      }
      FUN_102c7fa0(&DAT_103cdab4,3);
      FUN_102c7ea0(&DAT_103862b0,"TE_MuzzleFlash");
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c8010("originx",*unaff_EBX);
      FUN_102c8010("originy",unaff_EBX[1]);
      FUN_102c8010("originz",unaff_EBX[2]);
      FUN_102c8010("anglesx",*unaff_EDI);
      FUN_102c8010("anglesy",unaff_EDI[1]);
      FUN_102c8010("anglesz",unaff_EDI[2]);
      FUN_102c8010("scale",param_1);
      FUN_102c7fa0(&DAT_1038dd78,param_2);
      FUN_10248d50(0,uVar3);
      FUN_102c8290();
      return;
    }
  }
  return;
}



void __fastcall FUN_101a7510(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104adf70 + 0x14))
            (param_1 + 0xc,param_1 + 0x18,*(undefined4 *)(param_1 + 0x24),
             *(undefined4 *)(param_1 + 0x28));
  FUN_101a73e0(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
  return;
}



void FUN_101a7550(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*(int *)PTR_PTR_104adf70 + 0x14))(param_3,param_4,param_5,0);
  FUN_101a73e0(param_1,0);
  return;
}



undefined * FUN_101a7590(void)

{
  return &DAT_104b9210;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a75b0(void)

{
  if ((_DAT_1052b930 & 1) == 0) {
    _DAT_1052b930 = _DAT_1052b930 | 1;
    FUN_100c78d0(&DAT_1052b7c8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052b804,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_1052b840,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1052b87c,"m_vecAngles",0x1c,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_1052b8b8,"m_flScale",0x28,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1052b8f4,"m_nType",0x2c,4,0,0);
  }
  FUN_100c7610(&DAT_1052b804,5,"DT_TEMuzzleFlash");
  return 1;
}



undefined4 * __thiscall FUN_101a7680(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEMuzzleFlash::vftable;
  param_1[1] = C_TEMuzzleFlash::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_101a76b0(void)

{
  return &PTR_LAB_104b93c0;
}



void __fastcall FUN_101a76c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x104) == 0) {
    uVar1 = FUN_1011e5a0("particle/particledefault");
    *(undefined4 *)(param_1 + 0x104) = uVar1;
  }
  iVar2 = FUN_10120670(0x30,*(undefined4 *)(param_1 + 0x104),param_1 + 0xe0);
  if (iVar2 != 0) {
    *(undefined2 *)(iVar2 + 0x2a) = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a7710(void)

{
  if ((_DAT_1052baac & 1) == 0) {
    _DAT_1052baac = _DAT_1052baac | 1;
    FUN_100c78d0(&DAT_1052b980,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052b9bc,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7640(&DAT_1052b9f8,"m_vecOrigin[0]",0x10,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052ba34,"m_vecOrigin[1]",0x14,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052ba70,"m_vecOrigin[2]",0x18,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_1052b9bc,4,"DT_TEParticleSystem");
  return 1;
}



undefined4 * __fastcall FUN_101a77d0(undefined4 *param_1)

{
  FUN_10183560();
  *param_1 = C_TEParticleSystem::vftable;
  param_1[1] = C_TEParticleSystem::vftable;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_101a7800(undefined4 *param_1,byte param_2)

{
  *param_1 = CTEParticleRenderer::vftable;
  FUN_101205c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101a7830(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  short local_8;
  short local_4;
  
  iVar7 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (iVar7 != *(int *)(param_1 + 4) + 4) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar7 + 4);
    while( true ) {
      fVar1 = *(float *)(iVar7 + 0x24) - *(float *)(param_1 + 8);
      *(float *)(iVar7 + 0x24) = fVar1;
      if (0.0 <= fVar1) {
        fVar1 = *(float *)(param_1 + 8);
        iVar5 = 0;
        fVar3 = fVar1 * 4.0;
        if ((_DAT_105172b4 & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar2 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_105172bc) * fVar1 * 0.05;
        switch(*(undefined1 *)(iVar7 + 0x28)) {
        case 1:
          *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x20) - fVar2 * 20.0;
          break;
        case 2:
          *(float *)(iVar7 + 0x20) = fVar2;
          break;
        case 3:
          local_8 = (short)(int)ROUND(fVar1 * 5.0 * 1024.0);
          *(short *)(iVar7 + 0x2a) = *(short *)(iVar7 + 0x2a) + local_8;
          uVar4 = *(ushort *)(iVar7 + 0x2a) >> 10;
          if (uVar4 < 6) {
            iVar5 = (uint)uVar4 * 0xc;
            FUN_1019bc50((float)*(int *)(&DAT_104b9308 + iVar5) * 0.003921569,
                         (float)*(int *)(&DAT_104b930c + iVar5) * 0.003921569,
                         (float)*(int *)(&DAT_104b9310 + iVar5) * 0.003921569);
            *(float *)(iVar7 + 0x20) = fVar2 + *(float *)(iVar7 + 0x20);
          }
          else {
            *(undefined4 *)(iVar7 + 0x24) = 0xbf800000;
            *(float *)(iVar7 + 0x20) = fVar2 + *(float *)(iVar7 + 0x20);
          }
          break;
        case 4:
          local_8 = (short)(int)ROUND(fVar1 * 10.0 * 1024.0);
          *(short *)(iVar7 + 0x2a) = *(short *)(iVar7 + 0x2a) + local_8;
          uVar4 = *(ushort *)(iVar7 + 0x2a) >> 10;
          if (uVar4 < 8) {
            iVar5 = (uint)uVar4 * 0xc;
            FUN_1019bc50((float)*(int *)(&DAT_104b9248 + iVar5) * 0.003921569,
                         (float)*(int *)(&DAT_104b924c + iVar5) * 0.003921569,
                         (float)*(int *)(&DAT_104b9250 + iVar5) * 0.003921569);
          }
          else {
            *(undefined4 *)(iVar7 + 0x24) = 0xbf800000;
          }
          *(float *)(iVar7 + 0x18) = *(float *)(iVar7 + 0x18) + fVar3 * *(float *)(iVar7 + 0x18);
          *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) * fVar3 + *(float *)(iVar7 + 0x1c);
          *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x20) + *(float *)(iVar7 + 0x20) * fVar3;
          *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x20) - fVar2;
          break;
        case 5:
          local_4 = (short)(int)ROUND(fVar1 * 15.0 * 1024.0);
          *(short *)(iVar7 + 0x2a) = *(short *)(iVar7 + 0x2a) + local_4;
          uVar4 = *(ushort *)(iVar7 + 0x2a) >> 10;
          if (uVar4 < 8) {
            iVar5 = (uint)uVar4 * 0xc;
            FUN_1019bc50((float)*(int *)(&DAT_104b92a8 + iVar5) * 0.003921569,
                         (float)*(int *)(&DAT_104b92ac + iVar5) * 0.003921569,
                         (float)*(int *)(&DAT_104b92b0 + iVar5) * 0.003921569);
          }
          else {
            *(undefined4 *)(iVar7 + 0x24) = 0xbf800000;
          }
          *(float *)(iVar7 + 0x18) = *(float *)(iVar7 + 0x18) - *(float *)(iVar7 + 0x18) * fVar1;
          *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) - *(float *)(iVar7 + 0x1c) * fVar1;
          *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x20) - *(float *)(iVar7 + 0x20) * fVar1;
          *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x20) - fVar2;
          break;
        case 6:
        case 7:
          local_4 = (short)(int)ROUND(fVar1 * 10.0 * 1024.0);
          *(short *)(iVar7 + 0x2a) = *(short *)(iVar7 + 0x2a) + local_4;
          uVar4 = *(ushort *)(iVar7 + 0x2a) >> 10;
          uVar6 = (uint)uVar4;
          if (8 < uVar4) {
            *(undefined2 *)(iVar7 + 0x2a) = 0;
            uVar6 = 0;
          }
          FUN_1019bc50((float)(int)(&DAT_104b9350)[uVar6 * 3] * 0.003921569,
                       (float)(int)(&DAT_104b9354)[uVar6 * 3] * 0.003921569,
                       (float)(int)(&DAT_104b9358)[uVar6 * 3] * 0.003921569);
          *(float *)(iVar7 + 0x18) =
               *(float *)(iVar7 + 0x18) - fVar1 * *(float *)(iVar7 + 0x18) * 0.5;
          *(float *)(iVar7 + 0x1c) =
               *(float *)(iVar7 + 0x1c) - *(float *)(iVar7 + 0x1c) * fVar1 * 0.5;
          *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x20) - fVar2 * 5.0;
          iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,3);
          if (iVar5 == 0) {
            *(undefined1 *)(iVar7 + 0x28) = 7;
            *(undefined1 *)(iVar7 + 0x2f) = 0xcc;
          }
          else {
            *(undefined1 *)(iVar7 + 0x28) = 6;
            *(undefined1 *)(iVar7 + 0x2f) = 0;
          }
          break;
        case 8:
          *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x20) - fVar2 * 4.0;
          break;
        case 9:
          *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x20) - fVar2 * 8.0;
        }
        *(float *)(iVar7 + 0xc) = *(float *)(iVar7 + 0xc) + fVar1 * *(float *)(iVar7 + 0x18);
        *(float *)(iVar7 + 0x10) = *(float *)(iVar7 + 0x1c) * fVar1 + *(float *)(iVar7 + 0x10);
        *(float *)(iVar7 + 0x14) = *(float *)(iVar7 + 0x14) + *(float *)(iVar7 + 0x20) * fVar1;
      }
      else {
        FUN_10119360(iVar7);
      }
      iVar7 = *(int *)(param_1 + 0x10);
      if (iVar7 == *(int *)(param_1 + 4) + 4) break;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar7 + 4);
    }
  }
  return;
}



void __thiscall FUN_101a7d40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar2 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar2;
  if (iVar2 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar2 + 8);
    iVar2 = *(int *)(param_2 + 0x2024);
    while (iVar2 != 0) {
      iVar1 = FUN_1011e290();
      local_18 = *(float *)(iVar1 + 0x60) * *(float *)(iVar2 + 0xc) +
                 *(float *)(iVar1 + 0x68) * *(float *)(iVar2 + 0x14) +
                 *(float *)(iVar1 + 100) * *(float *)(iVar2 + 0x10) + *(float *)(iVar1 + 0x6c);
      local_14 = *(float *)(iVar1 + 0x78) * *(float *)(iVar2 + 0x14) +
                 *(float *)(iVar1 + 0x74) * *(float *)(iVar2 + 0x10) +
                 *(float *)(iVar1 + 0x70) * *(float *)(iVar2 + 0xc) + *(float *)(iVar1 + 0x7c);
      local_10 = *(float *)(iVar1 + 0x88) * *(float *)(iVar2 + 0x14) +
                 *(float *)(iVar1 + 0x84) * *(float *)(iVar2 + 0x10) +
                 *(float *)(iVar1 + 0x80) * *(float *)(iVar2 + 0xc) + *(float *)(iVar1 + 0x8c);
      local_c = (float)*(byte *)(iVar2 + 0x2c) * 0.0039077764;
      local_8 = (float)*(byte *)(iVar2 + 0x2d) * 0.0039077764;
      local_4 = (float)*(byte *)(iVar2 + 0x2e) * 0.0039077764;
      FUN_10069880(*(undefined4 *)(param_2 + 8),&local_18,&local_c,
                   (float)*(byte *)(iVar2 + 0x2f) * 0.0039077764,*(undefined4 *)(param_1 + 0x100));
      iVar2 = FUN_10069d60(local_10);
    }
  }
  return;
}



int * FUN_101a7e70(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_10120550(param_2);
    puVar1[0x40] = 0x3fc00000;
    *puVar1 = CTEParticleRenderer::vftable;
    puVar1[0x41] = 0;
    FUN_101203e0(1);
    FUN_10120a10(param_3);
  }
  *param_1 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10120400();
    if (*param_1 != 0) {
      FUN_101209a0();
    }
    *param_1 = (int)puVar1;
  }
  return param_1;
}



undefined * FUN_101a7ef0(void)

{
  return &DAT_104b9400;
}



void FUN_101a7f10(undefined4 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  undefined1 *puStack_4;
  
  cVar1 = FUN_10248c10();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  if ((in_EAX == 0) || (iVar2 = (**(code **)(*DAT_104f31b8 + 4))(), iVar2 == 0)) {
    puStack_4 = &DAT_10372001;
  }
  else {
    puStack_4 = (undefined1 *)(**(code **)(*DAT_104f31b8 + 0xc))(iVar2);
  }
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020("TempEntity");
  }
  FUN_102c7fa0(&DAT_103cdab4,0xb);
  FUN_102c7ea0(&DAT_103862b0,"TE_PhysicsProp");
  FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  FUN_102c8010("originx",*param_1);
  FUN_102c8010("originy",param_1[1]);
  FUN_102c8010("originz",param_1[2]);
  FUN_102c8010("anglesx",*unaff_EBX);
  FUN_102c8010("anglesy",unaff_EBX[1]);
  FUN_102c8010("anglesz",unaff_EBX[2]);
  FUN_102c8010(&DAT_103ce55c,*unaff_EDI);
  FUN_102c8010(&DAT_103ce554,unaff_EDI[1]);
  FUN_102c8010(&DAT_103ce54c,unaff_EDI[2]);
  FUN_102c7ea0("model",puStack_4);
  FUN_102c7fa0("breakmodel",param_2);
  FUN_102c7fa0(&DAT_103b848c,param_3);
  FUN_102c7fa0("effects",param_4);
  FUN_10248d50(0,uVar3);
  FUN_102c8290();
  return;
}



void FUN_101a80e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,uint param_8,
                 undefined4 param_9)

{
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x74))
            (param_3,param_4,param_5,param_6,param_7,param_8 & 0xff,param_9);
  FUN_101a7f10(unaff_EBP,param_8,unaff_ESI,param_9);
  return;
}



void __fastcall FUN_101a8140(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x74))
            (*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),param_1 + 0xc,
             param_1 + 0x18,param_1 + 0x24,*(undefined4 *)(param_1 + 0x38),
             *(undefined4 *)(param_1 + 0x3c));
  FUN_101a7f10(param_1 + 0xc,*(int *)(param_1 + 0x38) != 0,*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x3c));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a81a0(void)

{
  if ((_DAT_1052bd5c & 1) == 0) {
    _DAT_1052bd5c = _DAT_1052bd5c | 1;
    FUN_100c78d0(&DAT_1052bac8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052bb04,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_1052bb40,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_1052bb7c,"m_angRotation[0]",0x1c,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052bbb8,"m_angRotation[1]",0x20,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052bbf4,"m_angRotation[2]",0x24,4,0,FUN_100c77d0);
    FUN_100c7690(&DAT_1052bc30,"m_vecVelocity",0x28,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1052bc6c,"m_nModelIndex",0x34,4,0,0);
    FUN_100c78d0(&DAT_1052bca8,"m_nFlags",0x3c,4,0,0);
    FUN_100c78d0(&DAT_1052bce4,"m_nSkin",0x38,4,0,0);
    FUN_100c78d0(&DAT_1052bd20,"m_nEffects",0x40,4,0,0);
  }
  FUN_100c7610(&DAT_1052bb04,10,"DT_TEPhysicsProp");
  return 1;
}



undefined4 * __thiscall FUN_101a82f0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEPhysicsProp::vftable;
  param_1[1] = C_TEPhysicsProp::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_101a8320(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float *pfVar6;
  char *pcStack_40;
  char *local_3c;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_3c = (char *)0x0;
  pcStack_40 = "skin";
  uVar1 = FUN_102c7ae0();
  local_3c = (char *)0x0;
  pcStack_40 = "originx";
  fVar5 = (float10)FUN_102c7c20();
  local_24 = (float)fVar5;
  local_3c = (char *)0x0;
  pcStack_40 = "originy";
  fVar5 = (float10)FUN_102c7c20();
  local_20 = (float)fVar5;
  local_3c = (char *)0x0;
  pcStack_40 = "originz";
  fVar5 = (float10)FUN_102c7c20();
  local_1c = (float)fVar5;
  local_3c = (char *)0x0;
  pcStack_40 = "anglesx";
  fVar5 = (float10)FUN_102c7c20();
  local_c = (float)fVar5;
  local_3c = (char *)0x0;
  pcStack_40 = "anglesy";
  fVar5 = (float10)FUN_102c7c20();
  local_8 = (float)fVar5;
  local_3c = (char *)0x0;
  pcStack_40 = "anglesz";
  fVar5 = (float10)FUN_102c7c20();
  local_4 = (float)fVar5;
  local_3c = (char *)0x0;
  pcStack_40 = "velx";
  fVar5 = (float10)FUN_102c7c20();
  local_18 = (float)fVar5;
  local_3c = (char *)0x0;
  pcStack_40 = "vely";
  fVar5 = (float10)FUN_102c7c20();
  local_14 = (float)fVar5;
  local_3c = (char *)0x0;
  pcStack_40 = "velz";
  fVar5 = (float10)FUN_102c7c20();
  local_10 = (float)fVar5;
  local_3c = "";
  pcStack_40 = "model";
  local_3c = (char *)FUN_102c87e0();
  if (*local_3c == '\0') {
    uVar2 = 0;
  }
  else {
    pcStack_40 = (char *)0x101a8425;
    uVar2 = (**(code **)(*DAT_104f31b8 + 8))();
  }
  local_3c = (char *)0x0;
  pcStack_40 = "breakmodel";
  iVar3 = FUN_102c7ae0();
  local_3c = (char *)0x0;
  pcStack_40 = "effects";
  uVar4 = FUN_102c7ae0();
  pcStack_40 = (char *)(uint)(iVar3 != 0);
  pfVar6 = &local_18;
  local_3c = (char *)uVar4;
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x74))(uVar2,uVar1,&local_24,&local_c,pfVar6);
  FUN_101a7f10(&pcStack_40,pfVar6,uVar1,uVar4);
  return;
}



void FUN_101a84a0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"decals/playerlogo01",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo02",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo03",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo04",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo05",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo06",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo07",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo08",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo09",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo10",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo11",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo12",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo13",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo14",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo15",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo16",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo17",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo18",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo19",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo20",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo21",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo22",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo23",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo24",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo25",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo26",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo27",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo28",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo29",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo30",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo31",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo32",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo33",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo34",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo35",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo36",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo37",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo38",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo39",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo40",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo41",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo42",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo43",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo44",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo45",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo46",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo47",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo48",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo49",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo40",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo41",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo42",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo43",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo44",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo45",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo46",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo47",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo48",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo49",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo50",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo51",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo52",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo53",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo54",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo55",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo56",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo57",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo58",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo59",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo60",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo61",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo62",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo63",param_1,param_2,0);
  FUN_10135910(1,"decals/playerlogo64",param_1,param_2,0);
  return;
}



undefined * FUN_101a89f0(void)

{
  return &DAT_104b943c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a8a10(void)

{
  if ((_DAT_1052beec & 1) == 0) {
    _DAT_1052beec = _DAT_1052beec | 1;
    FUN_100c78d0(&DAT_1052bdc0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052bdfc,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_1052be38,"m_vecOrigin",0x14,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1052be74,"m_nEntity",0x20,4,0,0);
    FUN_100c78d0(&DAT_1052beb0,"m_nPlayer",0x10,4,0,0);
  }
  FUN_100c7610(&DAT_1052bdfc,4,"DT_TEPlayerDecal");
  return 1;
}



undefined4 * __thiscall FUN_101a8ad0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEPlayerDecal::vftable;
  param_1[1] = C_TEPlayerDecal::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101a8b00(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 in_stack_00000010;
  char cVar8;
  char *pcStack_6d0;
  undefined4 uStack_6c8;
  char *pcStack_6c4;
  undefined4 uStack_6c0;
  char *pcStack_6bc;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6ac;
  undefined1 *puStack_6a8;
  undefined1 auStack_684 [88];
  char acStack_62c [4];
  undefined1 auStack_628 [8];
  char acStack_620 [4];
  int iStack_61c;
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [504];
  undefined1 auStack_220 [8];
  undefined1 auStack_218 [492];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = 0;
  if ((_DAT_1052bf04 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1052bf0c) == 0) {
    puStack_6a8 = (undefined1 *)0x101a8b4b;
    piVar3 = (int *)FUN_100a23f0();
    if (piVar3 != (int *)0x0) {
      puStack_6a8 = auStack_684;
      uStack_6ac = in_stack_00000010;
      (**(code **)(*DAT_104f319c + 0x20))();
      if (iStack_61c != 0) {
        iVar2 = *DAT_10562cc8;
        uStack_6b4 = 0;
        uStack_6b8 = 1;
        pcStack_6bc = "Decal textures";
        uStack_6c0 = in_stack_00000010;
        pcStack_6c4 = "decals/playerlogo%2.2d";
        uStack_6c8 = (undefined4 *)0x101a8b9b;
        uStack_6c0 = FUN_1009e470();
        pcStack_6c4 = (char *)0x101a8bad;
        piVar4 = (int *)(**(code **)(iVar2 + 0x11c))();
        if (piVar4 != (int *)0x0) {
          pcStack_6c4 = (char *)0x101a8bc3;
          cVar1 = (**(code **)(*piVar4 + 0xa8))();
          if (cVar1 == '\0') {
            pcStack_6c4 = (char *)0x10;
            uStack_6c8 = &uStack_6ac;
            pcStack_6d0 = acStack_62c;
            FUN_102c5740();
            FUN_102c5470(auStack_218,0x200,"temp/%s",&uStack_6ac);
            FUN_102c5470(auStack_418,0x200,"materials/temp/%s.vtf",&uStack_6ac);
            pcStack_6c4 = (char *)0x0;
            uStack_6c8 = (undefined4 *)auStack_418;
            cVar1 = (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0x28))();
            if (cVar1 == '\0') {
              pcStack_6d0 = "downloads/%s.dat";
              FUN_102c5470(acStack_620,0x200);
              pcStack_6d0 = acStack_620;
              cVar1 = (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0x28))();
              if (cVar1 == '\0') {
                return;
              }
              cVar1 = (**(code **)(*DAT_104f319c + 0x10))(auStack_628,auStack_428);
              if (cVar1 == '\0') {
                return;
              }
            }
            pcStack_6d0 = (char *)0x1;
            cVar8 = '\x10';
            iVar2 = (**(code **)(*DAT_10562cc8 + 0x134))(auStack_220);
            cVar1 = FUN_1013c430(iVar2);
            if (cVar1 == '\0') {
              uStack_6c8 = (undefined4 *)((uint)uStack_6c8 & 0xffffff);
              piVar5 = (int *)(**(code **)(*piVar4 + 0x2c))("$basetexture",(int)&uStack_6c8 + 3,1);
              if (((cVar8 != '\0') && (piVar5 != (int *)0x0)) &&
                 (iVar6 = (**(code **)*piVar5)(), iVar6 != iVar2)) {
                (**(code **)(*piVar5 + 0x38))(iVar2);
                (**(code **)(*piVar4 + 0xd4))();
              }
              pcStack_6d0 = (char *)0xffffffff;
              iVar2 = *DAT_104f31a4;
              uVar7 = (**(code **)(*piVar3 + 0x2c))(uStack_2c,0,0,&pcStack_6d0);
              uVar7 = (**(code **)(*piVar3 + 0x28))(uVar7);
              uVar7 = (**(code **)(piVar3[1] + 0x28))(uVar7);
              (**(code **)(iVar2 + 0xc))(piVar4,uStack_28,uStack_24,uVar7);
            }
          }
        }
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101a8d90(int param_1)

{
  int iVar1;
  undefined1 local_20 [32];
  
  iVar1 = 0;
  if ((_DAT_1050e464 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1050e46c) != 0) {
    FUN_10191090();
    FUN_101a8b00(local_20,0,param_1 + 0x10,*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 0x1c));
    FUN_10190e20();
  }
  return;
}



undefined * FUN_101a8e00(void)

{
  return &DAT_104b94b8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a8e20(void)

{
  if ((_DAT_1052c120 & 1) == 0) {
    _DAT_1052c120 = _DAT_1052c120 | 1;
    FUN_100c78d0(&DAT_1052bfb8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052bff4,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_1052c030,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1052c06c,"m_angRotation",0x1c,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_1052c0a8,"m_flDistance",0x28,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1052c0e4,"m_nIndex",0x2c,4,0,0);
  }
  FUN_100c7610(&DAT_1052bff4,5,"DT_TEProjectedDecal");
  return 1;
}



void FUN_101a8ef0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("TempEntity");
      }
      FUN_102c7fa0(&DAT_103cdab4,0x12);
      FUN_102c7ea0(&DAT_103862b0,"TE_ProjectDecal");
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c8010("originx",*param_1);
      FUN_102c8010("originy",param_1[1]);
      FUN_102c8010("originz",param_1[2]);
      FUN_102c8010("anglesx",*unaff_EDI);
      FUN_102c8010("anglesy",unaff_EDI[1]);
      FUN_102c8010("anglesz",unaff_EDI[2]);
      FUN_102c8010("distance",param_2);
      uVar4 = (**(code **)(*DAT_104f31a4 + 0x1c))(param_3);
      FUN_102c7ea0("decalname",uVar4);
      FUN_10248d50(0,uVar3);
      FUN_102c8290();
      return;
    }
  }
  return;
}



undefined4 * __thiscall FUN_101a9030(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEProjectedDecal::vftable;
  param_1[1] = C_TEProjectedDecal::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_101a9060(undefined4 param_1,undefined4 param_2,undefined **param_3,undefined4 param_4,
                 float param_5,undefined4 param_6)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_54 [44];
  float local_28;
  int *local_8;
  int local_4;
  
  uVar3 = param_6;
  uVar2 = param_4;
  pfVar1 = (float *)param_3;
  FUN_101a8ef0(param_3,param_5,param_6);
  FUN_102bbcf0(uVar2,&local_60);
  local_6c = local_60 * param_5 + *pfVar1;
  param_3 = CTraceFilterHitAll::vftable;
  local_68 = local_5c * param_5 + pfVar1[1];
  local_64 = param_5 * local_58 + pfVar1[2];
  FUN_10010ff0(pfVar1,&local_6c,0xffffffff,&param_3,local_54);
  if (local_28 != 1.0) {
    if (local_4 != 0) {
      (**(code **)(*DAT_104f31d0 + 0x18))(pfVar1,&local_6c,local_4 + -1,uVar3,0,local_54);
      return;
    }
    (**(code **)(*local_8 + 0x1c0))(pfVar1,&local_6c,&local_6c,0,uVar3,0,local_54,0xffffffff);
  }
  return;
}



void __fastcall FUN_101a9150(int param_1)

{
  undefined **local_20 [8];
  
  FUN_10190df0();
  local_20[0] = CBroadcastRecipientFilter::vftable;
  FUN_10191110();
  FUN_101a9060(local_20,0,param_1 + 0xc,param_1 + 0x18,*(undefined4 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x28));
  FUN_10190e20();
  return;
}



void FUN_101a91b0(void)

{
  undefined4 uVar1;
  undefined4 unaff_ESI;
  float10 fVar2;
  undefined4 unaff_retaddr;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar2 = (float10)FUN_102c7c20("originx",0);
  local_c = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("originy",0);
  local_8 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("originz",0);
  local_4 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("anglesx",0);
  local_18 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("anglesy",0);
  local_14 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("anglesz",0);
  local_10 = (float)fVar2;
  fVar2 = (float10)FUN_102c7c20("distance",0);
  local_1c = (float)fVar2;
  uVar1 = FUN_102c87e0("decalname",&DAT_10372001);
  uVar1 = (**(code **)*DAT_104f31a4)(uVar1);
  FUN_101a9060(unaff_retaddr,0,&local_10,&local_1c,unaff_ESI,uVar1);
  return;
}



undefined * FUN_101a92a0(void)

{
  return &DAT_104b951c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a92c0(void)

{
  if ((_DAT_1052c224 & 1) == 0) {
    _DAT_1052c224 = _DAT_1052c224 | 1;
    FUN_100c78d0(&DAT_1052c170,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052c1ac,"baseclass",0,0,PTR_DAT_104b93bc,&LAB_100c7870);
    FUN_100c7690(&DAT_1052c1e8,"m_vecEnd",0x1c,0xc,0,FUN_100c77e0);
  }
  FUN_100c7610(&DAT_1052c1ac,2,"DT_TEShowLine");
  return 1;
}



undefined4 * __thiscall FUN_101a9340(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEShowLine::vftable;
  param_1[1] = C_TEShowLine::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101a9370(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  int iStack_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0xc);
  pfVar1 = (float *)(param_1 + 0xc);
  local_8 = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x10);
  local_4 = *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x14);
  fVar4 = (float10)(*(code *)PTR_FUN_104d4da8)();
  fVar2 = (float)fVar4;
  local_c = local_c * 3.0;
  local_8 = local_8 * 3.0;
  local_4 = local_4 * 3.0;
  FUN_101a7e70(&iStack_10,"TEShowLine",pfVar1);
  if (iStack_10 != 0) {
    while (0.0 < fVar2) {
      fVar2 = fVar2 - 3.0;
      iVar3 = FUN_101a76c0();
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x18) = 0;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x41f00000;
        FUN_1019bc50(0,0x3f800000,0x3f800000);
        *(undefined1 *)(iVar3 + 0x2f) = 0xff;
        *(undefined1 *)(iVar3 + 0x28) = 0;
        *(float *)(iVar3 + 0xc) = *pfVar1;
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
        *pfVar1 = *pfVar1 + local_c;
        *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + local_8;
        *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + local_4;
      }
    }
    if (iStack_10 != 0) {
      FUN_101209a0();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101a94a0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  _DAT_1052c238 = *param_3;
  _DAT_1052c23c = param_3[1];
  _DAT_1052c240 = param_3[2];
  _DAT_1052c244 = *param_4;
  _DAT_1052c248 = param_4[1];
  _DAT_1052c24c = param_4[2];
  FUN_101a9370(0);
  return;
}



void FUN_101a94f0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("TempEntity");
      }
      FUN_102c7fa0(&DAT_103cdab4,6);
      FUN_102c7ea0(&DAT_103862b0,"TE_Smoke");
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c8010("originx",*unaff_EDI);
      FUN_102c8010("originy",unaff_EDI[1]);
      FUN_102c8010("originz",unaff_EDI[2]);
      FUN_102c8010("scale",param_1);
      FUN_102c7fa0("framerate",param_2);
      FUN_10248d50(0,uVar3);
      FUN_102c8290();
      return;
    }
  }
  return;
}



void __fastcall FUN_101a95e0(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104adf70 + 8))
            (param_1 + 0xc,*(undefined4 *)(param_1 + 0x18),*(float *)(param_1 + 0x1c) * 10.0,
             (float)*(int *)(param_1 + 0x20));
  FUN_101a94f0(*(float *)(param_1 + 0x1c) * 10.0,*(undefined4 *)(param_1 + 0x20));
  return;
}



void FUN_101a9630(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,int param_6)

{
  (**(code **)(*(int *)PTR_PTR_104adf70 + 8))(param_3,param_4,param_5 * 10.0,(float)param_6);
  FUN_101a94f0(param_1,param_2);
  return;
}



undefined * FUN_101a9680(void)

{
  return &DAT_104b9554;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a96a0(void)

{
  if ((_DAT_1052c3d0 & 1) == 0) {
    _DAT_1052c3d0 = _DAT_1052c3d0 | 1;
    FUN_100c78d0(&DAT_1052c268,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052c2a4,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_1052c2e0,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1052c31c,"m_nModelIndex",0x1c,4,0,0);
    FUN_100c7640(&DAT_1052c358,"m_fScale",0x20,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1052c394,"m_nFrameRate",0x24,4,0,0);
  }
  FUN_100c7610(&DAT_1052c2a4,5,"DT_TESmoke");
  return 1;
}



undefined4 * __thiscall FUN_101a9770(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TESmoke::vftable;
  param_1[1] = C_TESmoke::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_101a97a0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("TempEntity");
      }
      FUN_102c7fa0(&DAT_103cdab4,7);
      FUN_102c7ea0(&DAT_103862b0,"TE_Sparks");
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c8010("originx",*unaff_EBX);
      FUN_102c8010("originy",unaff_EBX[1]);
      FUN_102c8010("originz",unaff_EBX[2]);
      FUN_102c8010("directionx",*unaff_EDI);
      FUN_102c8010("directiony",unaff_EDI[1]);
      FUN_102c8010("directionz",unaff_EDI[2]);
      FUN_102c7fa0("magnitude",param_1);
      FUN_102c7fa0("traillength",param_2);
      FUN_10248d50(0,uVar3);
      FUN_102c8290();
      return;
    }
  }
  return;
}



void __fastcall FUN_101a98d0(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104adf70 + 0xc))
            (param_1 + 0xc,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
             param_1 + 0x20);
  FUN_101a97a0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  return;
}



void FUN_101a9910(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*(int *)PTR_PTR_104adf70 + 0xc))(param_3,param_4,param_5,param_6);
  FUN_101a97a0(param_4,param_5);
  return;
}



undefined * FUN_101a9950(void)

{
  return &DAT_104b9588;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a9970(void)

{
  if ((_DAT_1052c544 & 1) == 0) {
    _DAT_1052c544 = _DAT_1052c544 | 1;
    FUN_100c78d0(&DAT_1052c418,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052c454,"baseclass",0,0,PTR_DAT_104b93bc,&LAB_100c7870);
    FUN_100c78d0(&DAT_1052c490,"m_nMagnitude",0x1c,4,0,0);
    FUN_100c78d0(&DAT_1052c4cc,"m_nTrailLength",0x20,4,0,0);
    FUN_100c7690(&DAT_1052c508,"m_vecDir",0x24,0xc,0,FUN_100c77e0);
  }
  FUN_100c7610(&DAT_1052c454,4,"DT_TESparks");
  return 1;
}



undefined4 * __thiscall FUN_101a9a30(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TESparks::vftable;
  param_1[1] = C_TESparks::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined * FUN_101a9a60(void)

{
  return &DAT_104b95c0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a9a80(void)

{
  if ((_DAT_1052c6f8 & 1) == 0) {
    _DAT_1052c6f8 = _DAT_1052c6f8 | 1;
    FUN_100c78d0(&DAT_1052c590,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052c5cc,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_1052c608,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1052c644,"m_nModelIndex",0x1c,4,0,0);
    FUN_100c7640(&DAT_1052c680,"m_fScale",0x20,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1052c6bc,"m_nBrightness",0x24,4,0,0);
  }
  FUN_100c7610(&DAT_1052c5cc,5,"DT_TESprite");
  return 1;
}



void FUN_101a9b50(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_10248c10();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  if ((in_EAX == 0) || (iVar2 = (**(code **)(*DAT_104f31b8 + 4))(), iVar2 == 0)) {
    puVar3 = &DAT_10372001;
  }
  else {
    puVar3 = (undefined1 *)(**(code **)(*DAT_104f31b8 + 0xc))(iVar2);
  }
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102c7020("TempEntity");
  }
  FUN_102c7fa0(&DAT_103cdab4,0xc);
  FUN_102c7ea0(&DAT_103862b0,"TE_Sprite");
  FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  FUN_102c8010("originx",*unaff_EDI);
  FUN_102c8010("originy",unaff_EDI[1]);
  FUN_102c8010("originz",unaff_EDI[2]);
  FUN_102c7ea0("model",puVar3);
  FUN_102c8010("scale",param_1);
  FUN_102c7fa0("brightness",param_2);
  FUN_10248d50(0,uVar4);
  FUN_102c8290();
  return;
}



void __fastcall FUN_101a9c80(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x50))
            (param_1 + 0xc,&DAT_1056cff0,*(undefined4 *)(param_1 + 0x1c),
             *(undefined4 *)(param_1 + 0x18),5,0,(float)*(int *)(param_1 + 0x20) * 0.003921569,0,
             0x100,&DAT_1056cff0);
  FUN_101a9b50(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
  return;
}



void FUN_101a9cf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0x100;
  uVar1 = 0;
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x50))
            (param_3,&DAT_1056cff0,param_5,param_4,5,0,(float)param_6 * 0.003921569,0,0x100,
             &DAT_1056cff0);
  FUN_101a9b50(uVar1,uVar2);
  return;
}



undefined4 * __thiscall FUN_101a9d60(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TESprite::vftable;
  param_1[1] = C_TESprite::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_101a9d90(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  float local_c;
  float local_8;
  float local_4;
  
  fVar4 = (float10)FUN_102c7c20("originx",0);
  local_c = (float)fVar4;
  fVar4 = (float10)FUN_102c7c20("originy",0);
  local_8 = (float)fVar4;
  fVar4 = (float10)FUN_102c7c20("originz",0);
  local_4 = (float)fVar4;
  pcVar1 = (char *)FUN_102c87e0("model",&DAT_10372001);
  if (*pcVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*DAT_104f31b8 + 8))(pcVar1);
  }
  fVar4 = (float10)FUN_102c7c20("scale",0);
  uVar3 = FUN_102c7ae0("brightness",0);
  FUN_101a9cf0(param_1,param_2,&local_c,uVar2,(float)fVar4,uVar3);
  return;
}



undefined * FUN_101a9e60(void)

{
  return &DAT_104b95f8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a9e80(void)

{
  if ((_DAT_1052c920 & 1) == 0) {
    _DAT_1052c920 = _DAT_1052c920 | 1;
    FUN_100c78d0(&DAT_1052c740,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052c77c,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_1052c7b8,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1052c7f4,"m_vecDirection",0x1c,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1052c830,"m_nModelIndex",0x28,4,0,0);
    FUN_100c7640(&DAT_1052c86c,"m_fNoise",0x30,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1052c8a8,"m_nCount",0x34,4,0,0);
    FUN_100c78d0(&DAT_1052c8e4,"m_nSpeed",0x2c,4,0,0);
  }
  FUN_100c7610(&DAT_1052c77c,7,"DT_TESpriteSpray");
  return 1;
}



void FUN_101a9f90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_10248c10();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  if ((in_EAX == 0) || (iVar2 = (**(code **)(*DAT_104f31b8 + 4))(), iVar2 == 0)) {
    puVar3 = &DAT_10372001;
  }
  else {
    puVar3 = (undefined1 *)(**(code **)(*DAT_104f31b8 + 0xc))(iVar2);
  }
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102c7020("TempEntity");
  }
  FUN_102c7fa0(&DAT_103cdab4,0xd);
  FUN_102c7ea0(&DAT_103862b0,"TE_SpriteSpray");
  FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  FUN_102c8010("originx",*unaff_EBX);
  FUN_102c8010("originy",unaff_EBX[1]);
  FUN_102c8010("originz",unaff_EBX[2]);
  FUN_102c8010("directionx",*unaff_EDI);
  FUN_102c8010("directiony",unaff_EDI[1]);
  FUN_102c8010("directionz",unaff_EDI[2]);
  FUN_102c7ea0("model",puVar3);
  FUN_102c7fa0("speed",param_1);
  FUN_102c8010("noise",param_2);
  FUN_102c7fa0("count",param_3);
  FUN_10248d50(0,uVar4);
  FUN_102c8290();
  return;
}



void __fastcall FUN_101aa110(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)PTR_PTR_104b9060;
  uVar2 = FUN_10323720();
  uVar2 = FUN_10323720(uVar2);
  (**(code **)(iVar1 + 0x5c))
            (param_1 + 0xc,param_1 + 0x18,*(undefined4 *)(param_1 + 0x24),
             *(undefined4 *)(param_1 + 0x30),uVar2);
  FUN_101a9f90(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
               *(undefined4 *)(param_1 + 0x30));
  return;
}



void FUN_101aa180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  puVar1 = PTR_PTR_104b9060;
  uVar2 = FUN_10323720();
  uVar2 = FUN_10323720(uVar2);
  (**(code **)(*(int *)puVar1 + 0x5c))(param_3,param_4,param_5,param_8,uVar2);
  FUN_101a9f90(unaff_retaddr,param_1,param_8);
  return;
}



undefined4 * __thiscall FUN_101aa1f0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TESpriteSpray::vftable;
  param_1[1] = C_TESpriteSpray::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_101aa220(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 fVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar5 = (float10)FUN_102c7c20("originx",0);
  local_c = (float)fVar5;
  fVar5 = (float10)FUN_102c7c20("originy",0);
  local_8 = (float)fVar5;
  fVar5 = (float10)FUN_102c7c20("originz",0);
  local_4 = (float)fVar5;
  fVar5 = (float10)FUN_102c7c20("directionx",0);
  local_18 = (float)fVar5;
  fVar5 = (float10)FUN_102c7c20("directiony",0);
  local_14 = (float)fVar5;
  fVar5 = (float10)FUN_102c7c20("directionz",0);
  local_10 = (float)fVar5;
  pcVar1 = (char *)FUN_102c87e0("model",&DAT_10372001);
  if (*pcVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*DAT_104f31b8 + 8))(pcVar1);
  }
  uVar3 = FUN_102c7ae0("speed",0);
  fVar5 = (float10)FUN_102c7c20("noise",0);
  uVar4 = FUN_102c7ae0("count",0);
  FUN_101aa180(param_1,param_2,&local_c,&local_18,uVar2,uVar3,(float)fVar5,uVar4);
  return;
}



undefined * FUN_101aa340(void)

{
  return &DAT_104b9634;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101aa360(void)

{
  if ((_DAT_1052ca68 & 1) == 0) {
    _DAT_1052ca68 = _DAT_1052ca68 | 1;
    FUN_100c78d0(&DAT_1052c978,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052c9b4,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c7690(&DAT_1052c9f0,"m_vecOrigin",0x10,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1052ca2c,"m_nIndex",0x1c,4,0,0);
  }
  FUN_100c7610(&DAT_1052c9b4,3,"DT_TEWorldDecal");
  return 1;
}



void FUN_101aa400(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("TempEntity");
      }
      FUN_102c7fa0(&DAT_103cdab4,1);
      FUN_102c7ea0(&DAT_103862b0,"TE_WorldDecal");
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c8010("originx",*unaff_EDI);
      FUN_102c8010("originy",unaff_EDI[1]);
      FUN_102c8010("originz",unaff_EDI[2]);
      uVar4 = (**(code **)(*DAT_104f31a4 + 0x1c))(param_1);
      FUN_102c7ea0("decalname",uVar4);
      FUN_10248d50(0,uVar3);
      FUN_102c8290();
      return;
    }
  }
  return;
}



undefined4 * __thiscall FUN_101aa4f0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEWorldDecal::vftable;
  param_1[1] = C_TEWorldDecal::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101aa520(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = 0;
  if ((_DAT_1050e464 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar1 + 3) * 0x10 + DAT_1050e46c) != 0) &&
     (piVar2 = (int *)FUN_100a23f0(0), piVar2 != (int *)0x0)) {
    iVar1 = *DAT_104f31a4;
    uVar3 = (**(code **)(*piVar2 + 0x2c))(param_1 + 0xc,0,0);
    uVar3 = (**(code **)(*piVar2 + 0x28))(uVar3);
    uVar3 = (**(code **)(piVar2[1] + 0x28))(uVar3);
    (**(code **)(iVar1 + 4))(*(undefined4 *)(param_1 + 0x18),0,uVar3);
  }
  FUN_101aa400(*(undefined4 *)(param_1 + 0x18));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101aa5c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = 0;
  if ((_DAT_1050e464 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar1 + 3) * 0x10 + DAT_1050e46c) != 0) &&
     (piVar2 = (int *)FUN_100a23f0(0), piVar2 != (int *)0x0)) {
    iVar1 = *DAT_104f31a4;
    uVar3 = (**(code **)(*piVar2 + 0x2c))(param_3,0,0);
    uVar3 = (**(code **)(*piVar2 + 0x28))(uVar3);
    uVar3 = (**(code **)(piVar2[1] + 0x28))(uVar3);
    (**(code **)(iVar1 + 4))(param_4,0,uVar3);
  }
  FUN_101aa400(param_4);
  return;
}



void FUN_101aa660(void)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  undefined1 auStack_a [10];
  
  FUN_102c7c20("originx",0);
  FUN_102c7c20("originy",0);
  FUN_102c7c20("originz",0);
  uVar1 = FUN_102c87e0("decalname",&DAT_10372001);
  uVar1 = (**(code **)*DAT_104f31a4)(uVar1);
  FUN_101aa5c0(unaff_retaddr,0,auStack_a + -6,uVar1);
  return;
}



undefined ** FUN_101aa6f0(void)

{
  return &PTR_LAB_104b9670;
}



undefined4 * __fastcall FUN_101aa700(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_10049070();
  *param_1 = C_TestTraceline::vftable;
  param_1[1] = C_TestTraceline::vftable;
  param_1[2] = C_TestTraceline::vftable;
  param_1[3] = C_TestTraceline::vftable;
  uVar1 = (**(code **)(*DAT_10562cc8 + 0x11c))
                    ("shadertest/wireframevertexcolor","Other textures",1,0);
  param_1[0x132] = uVar1;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101aa790(void)

{
  if ((_DAT_1052cc4c & 1) == 0) {
    _DAT_1052cc4c = _DAT_1052cc4c | 1;
    FUN_100c78d0(&DAT_1052caa8,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_1052cae4,"m_clrRender",0x58,4,0,0);
    FUN_100c7690(&DAT_1052cb20,"m_vecOrigin",0x2ec,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_1052cb5c,"m_angRotation[0]",0x2f8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052cb98,"m_angRotation[1]",0x2fc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052cbd4,"m_angRotation[2]",0x300,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1052cc10,"moveparent",0x17c,4,0,FUN_10145000);
  }
  FUN_100c7610(&DAT_1052cae4,6,"DT_TestTraceline");
  return 1;
}



undefined4 * __thiscall FUN_101aa890(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TestTraceline::vftable;
  param_1[1] = C_TestTraceline::vftable;
  param_1[2] = C_TestTraceline::vftable;
  param_1[3] = C_TestTraceline::vftable;
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_101aa8d0(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6,undefined1 *param_7,char param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_8 == '\0') {
    *(int **)(param_1 + 0xb4) = param_2;
    *(undefined1 *)(param_1 + 0xbc) = 1;
    *(undefined4 *)(param_1 + 0xb8) = 3;
    (**(code **)(*param_2 + 0x28))(3);
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x44))(4,4,param_1);
    *(int **)(param_1 + 0xd0) = param_2 + 1;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 4;
    *(undefined1 *)(param_1 + 0xf0) = 0;
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined1 *)(param_1 + 0xcc) = *(undefined1 *)(param_1 + 0xb0);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    FUN_1001dff0(param_2,4,param_1);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    FUN_1001e060();
    puVar1 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    puVar1[2] = param_3[2];
    **(undefined4 **)(param_1 + 0x1d4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
    FUN_1001e0e0();
    puVar1 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar1 = *param_4;
    puVar1[1] = param_4[1];
    puVar1[2] = param_4[2];
    **(undefined4 **)(param_1 + 0x1d4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
    FUN_1001e0e0();
    puVar1 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar1 = *param_6;
    puVar1[1] = param_6[1];
    puVar1[2] = param_6[2];
    **(undefined4 **)(param_1 + 0x1d4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
    FUN_1001e0e0();
    puVar1 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar1 = *param_5;
    puVar1[1] = param_5[1];
    puVar1[2] = param_5[2];
    **(undefined4 **)(param_1 + 0x1d4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
  }
  else {
    FUN_1001e790(param_2,5,4);
    puVar1 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    puVar1[2] = param_3[2];
    **(undefined4 **)(param_1 + 0x1d4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
    FUN_1001e0e0();
    puVar1 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar1 = *param_4;
    puVar1[1] = param_4[1];
    puVar1[2] = param_4[2];
    **(undefined4 **)(param_1 + 0x1d4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
    FUN_1001e0e0();
    puVar1 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar1 = *param_5;
    puVar1[1] = param_5[1];
    puVar1[2] = param_5[2];
    **(undefined4 **)(param_1 + 0x1d4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
    FUN_1001e0e0();
    puVar1 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar1 = *param_6;
    puVar1[1] = param_6[1];
    puVar1[2] = param_6[2];
    **(undefined4 **)(param_1 + 0x1d4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
  }
  FUN_1001e0e0();
  if (*(char *)(param_1 + 0xbc) != '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0xb8);
    uVar3 = FUN_1001e460(uVar2,*(undefined4 *)(param_1 + 0x1a4));
    FUN_1001e1c0(uVar2,uVar3);
  }
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x50))
            (*(undefined4 *)(param_1 + 0x1a4),*(undefined4 *)(param_1 + 0xd8),param_1);
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  (**(code **)(*param_2 + 0x30))(0xffffffff,0);
  return;
}



void FUN_101aac40(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_2ac;
  int local_248 [69];
  undefined4 local_134;
  undefined1 local_12c;
  int *local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_a8;
  int *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_248[2] = 3;
  local_248[0xf] = 3;
  local_248[3] = 1;
  local_248[5] = 1;
  local_248[0x11] = 3;
  local_248[1] = 2;
  local_248[4] = 0;
  local_248[6] = 5;
  local_248[7] = 4;
  local_248[8] = 4;
  local_248[9] = 5;
  local_248[10] = 7;
  local_248[0xb] = 6;
  local_248[0xc] = 2;
  local_248[0xd] = 6;
  local_248[0xe] = 7;
  local_248[0x10] = 1;
  local_248[0x12] = 7;
  local_248[0x13] = 5;
  local_248[0x14] = 0;
  local_248[0x15] = 4;
  local_248[0x16] = 6;
  local_248[0x17] = 2;
  piVar5 = local_248 + 1;
  local_2ac = 6;
  do {
    iVar1 = piVar5[-1];
    local_134 = 0;
    local_12c = 0;
    local_118 = (int *)0x0;
    local_114 = 0;
    local_110 = 0;
    local_108 = 0;
    local_104 = 0;
    local_100 = 0xffffffff;
    local_fc = 0;
    local_50 = (int *)0x0;
    local_c = 0xffffffff;
    local_8 = 0;
    local_44 = 0;
    local_40 = 0;
    local_48 = 0;
    local_10 = 0;
    local_a8 = 0xffffffff;
    piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    uVar4 = (**(code **)(*piVar3 + 0xe0))(1,0,0,0);
    FUN_101aa8d0(uVar4,local_248 + iVar1 * 3 + -0x1c,local_248 + *piVar5 * 3 + -0x1c,
                 local_248 + piVar5[1] * 3 + -0x1c,local_248 + piVar5[2] * 3 + -0x1c,local_8,1);
    (**(code **)(*piVar3 + 0xc))();
    (**(code **)(*piVar3 + 4))();
    if (local_50 != (int *)0x0) {
      cVar2 = (**(code **)(*local_50 + 8))();
      if (cVar2 != '\0') {
        (**(code **)(*local_50 + 0x10))();
      }
    }
    if (local_118 != (int *)0x0) {
      cVar2 = (**(code **)(*local_118 + 8))();
      if (cVar2 != '\0') {
        (**(code **)(*local_118 + 0x10))();
      }
    }
    piVar5 = piVar5 + 4;
    local_2ac = local_2ac + -1;
  } while (local_2ac != 0);
  return;
}



undefined4 __fastcall FUN_101aaf20(int param_1)

{
  int *piVar1;
  float *pfVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined1 *puStack_298;
  float *pfStack_294;
  undefined4 uStack_290;
  float *pfStack_28c;
  undefined1 *puStack_288;
  undefined4 uStack_284;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float local_260;
  float fStack_25c;
  float fStack_258;
  undefined1 auStack_254 [2];
  char cStack_252;
  float fStack_250;
  undefined1 auStack_220 [12];
  undefined1 auStack_214 [144];
  undefined4 uStack_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined1 uStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  char cStack_164;
  int *piStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_154;
  int *piStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined1 uStack_130;
  undefined4 uStack_ec;
  undefined4 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_7c;
  float *pfStack_74;
  undefined4 *puStack_4c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  uStack_284 = local_18;
  puStack_288 = local_c;
  piVar1 = (int *)(param_1 + -4);
  pfStack_28c = &local_260;
  uStack_290 = 0x101aaf4e;
  uStack_290 = (**(code **)(*(int *)(param_1 + -4) + 0x2c))();
  pfStack_294 = (float *)0x101aaf54;
  FUN_102bbd80();
  fStack_26c = local_260 * 56755.84;
  fStack_268 = fStack_25c * 56755.84;
  fStack_264 = fStack_258 * 56755.84;
  uStack_284 = (undefined1 *)0x101aaf84;
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x28))();
  fStack_26c = *pfVar2 + fStack_26c;
  pfStack_294 = &fStack_26c;
  fStack_268 = pfVar2[1] + fStack_268;
  uStack_284 = auStack_254;
  fStack_264 = pfVar2[2] + fStack_264;
  puStack_288 = (undefined1 *)0x0;
  pfStack_28c = (float *)0x0;
  uStack_290 = 0x400b;
  puStack_298 = (undefined1 *)0x101aafc2;
  puStack_298 = (undefined1 *)(**(code **)(*piVar1 + 0x28))();
  uStack_29c = 0x101aafc8;
  FUN_100114f0();
  uStack_284 = (undefined1 *)0x101aafdb;
  piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar3 != (int *)0x0) {
    uStack_284 = (undefined1 *)0x101aafeb;
    (**(code **)(*piVar3 + 8))();
  }
  uStack_284 = *(undefined1 **)(param_1 + 0x4c4);
  puStack_288 = (undefined1 *)0x0;
  pfStack_28c = (float *)0x0;
  uStack_290 = 1;
  pfStack_294 = (float *)0x101ab003;
  piVar4 = (int *)(**(code **)(*piVar3 + 0xe0))();
  pfStack_294 = (float *)0x101ab011;
  FUN_1001e2e0();
  uStack_154 = 1;
  uStack_158 = 1;
  pfStack_294 = (float *)0x1;
  puStack_298 = (undefined1 *)0x101ab036;
  piStack_15c = piVar4;
  (**(code **)(*piVar4 + 0x28))();
  puStack_298 = auStack_214;
  uStack_29c = 2;
  uStack_2a0 = 2;
  uStack_2a4 = (undefined1 *)0x101ab050;
  (**(code **)(*piStack_160 + 0x44))();
  piStack_150 = piVar4 + 1;
  uStack_144 = uStack_184;
  uStack_2a4 = auStack_220;
  uStack_154 = uStack_170;
  uStack_148 = 0;
  uStack_14c = 2;
  uStack_130 = 0;
  piStack_160 = (int *)uStack_17c;
  uStack_140 = 0;
  FUN_1001dff0(piVar4,2);
  uStack_140 = 0;
  uStack_2a4 = (undefined1 *)0x101ab0ce;
  FUN_1001e060();
  uStack_2a4 = (undefined1 *)0x101ab0d7;
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x28))();
  *pfStack_74 = *pfVar2;
  pfStack_74[1] = pfVar2[1];
  pfStack_74[2] = pfVar2[2];
  *puStack_4c = 0xffffffff;
  uStack_2a4 = (undefined1 *)0x101ab10b;
  FUN_1001e0e0();
  *pfStack_74 = fStack_268;
  pfStack_74[1] = fStack_264;
  pfStack_74[2] = local_260;
  *puStack_4c = 0xffffffff;
  uStack_2a4 = (undefined1 *)0x101ab141;
  FUN_1001e0e0();
  if (cStack_164 != '\0') {
    uStack_2a4 = (undefined1 *)uStack_7c;
    uStack_2a4 = (undefined1 *)FUN_1001e460(uStack_168);
    FUN_1001e1c0(uStack_168);
  }
  uStack_2a4 = auStack_220;
  (**(code **)(*piStack_16c + 0x50))(uStack_7c,uStack_148);
  piStack_15c = (int *)0x0;
  uStack_158 = 0;
  uStack_8c = 0;
  uStack_94 = 0;
  uStack_ec = 0xffffffff;
  uStack_178 = 0;
  (**(code **)(*piVar4 + 0x30))(0xffffffff,0);
  if (fStack_25c != 1.0) {
    uStack_2a4 = (undefined1 *)CONCAT13((char)((uint)uStack_2a4 >> 0x18),0xff00);
    FUN_101aac40(auStack_254 + -0x28,&uStack_2a4);
  }
  if ((cStack_252 == '\0') && (fStack_250 != 0.0)) {
    uStack_2a4 = (undefined1 *)CONCAT13(uStack_2a4._3_1_,0xff);
    FUN_101aac40(&puStack_288,&uStack_2a4);
  }
  FUN_1001e280();
  (**(code **)(*piVar3 + 0xc))();
  (**(code **)(*piVar3 + 4))();
  return 1;
}



short __fastcall FUN_101ab270(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  float *unaff_ESI;
  float *unaff_EDI;
  
  fVar1 = -param_2[2];
  fVar2 = fVar1 - param_1[2];
  if ((fVar1 <= 0.0) && (0.0 >= fVar2)) {
    return CONCAT11(0.0 < fVar2 | (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8),1);
  }
  *unaff_ESI = *param_2;
  unaff_ESI[1] = param_2[1];
  unaff_ESI[2] = param_2[2];
  *unaff_EDI = *param_1;
  unaff_EDI[1] = param_1[1];
  unaff_EDI[2] = param_1[2];
  if ((0.0 < fVar1) && (0.0 < fVar2)) {
    return (ushort)(byte)(0.0 < fVar2 | (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) << 8;
  }
  fVar2 = fVar2 - fVar1;
  if ((fVar2 < 0.001) && (fVar2 >= -0.001 && (fVar2 == -0.001) == 0)) {
    return CONCAT11(fVar2 < -0.001 | (byte)((ushort)((ushort)(fVar2 == -0.001) << 0xe) >> 8),1);
  }
  fVar2 = -(fVar1 / fVar2);
  bVar3 = fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8);
  if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
    *unaff_EDI = *param_1 * fVar2;
    unaff_EDI[1] = param_1[1] * fVar2;
    unaff_EDI[2] = fVar2 * param_1[2];
    return (ushort)bVar3 << 8;
  }
  *unaff_ESI = *param_1 * fVar2 + *param_2;
  unaff_ESI[1] = param_1[1] * fVar2 + param_2[1];
  unaff_ESI[2] = fVar2 * param_1[2] + param_2[2];
  return (ushort)bVar3 << 8;
}



undefined4 FUN_101ab340(undefined4 param_1,undefined4 param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  cVar5 = FUN_101ab270();
  if (cVar5 == '\0') {
    fVar4 = local_4 * local_14 - local_8 * local_10;
    fVar1 = local_10 * local_c - local_4 * local_18;
    fVar3 = local_8 * local_18 - local_14 * local_c;
    fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1;
    if (0.001 <= fVar2) {
      fVar2 = (param_3 * 0.5) / SQRT(fVar2);
      *param_4 = local_c - fVar4 * fVar2;
      param_4[1] = local_8 - fVar1 * fVar2;
      param_4[2] = local_4 - fVar2 * fVar3;
      param_4[3] = local_c + fVar4 * fVar2;
      param_4[4] = fVar1 * fVar2 + local_8;
      param_4[5] = fVar2 * fVar3 + local_4;
      param_4[6] = *param_4 + local_18;
      param_4[7] = param_4[1] + local_14;
      param_4[8] = param_4[2] + local_10;
      param_4[9] = local_18 + param_4[3];
      param_4[10] = param_4[4] + local_14;
      param_4[0xb] = local_10 + param_4[5];
      return 1;
    }
  }
  return 0;
}



void FUN_101ab480(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 local_30;
  undefined4 local_2c;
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
  
  cVar2 = FUN_101ab340(param_2,param_3,param_4,&local_30);
  if (cVar2 == '\0') {
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar1 = local_30;
  puVar1[1] = local_2c;
  puVar1[2] = local_28;
  puVar1 = *(undefined4 **)(param_1 + 0x1b4);
  *puVar1 = 0;
  puVar1[1] = param_6;
  if (param_5 == 0) {
    **(undefined4 **)(param_1 + 0x1d4) = 0xffffffff;
  }
  else {
    FUN_100d3b40(param_5);
  }
  FUN_1001e0e0();
  puVar1 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar1 = local_24;
  puVar1[1] = local_20;
  puVar1[2] = local_1c;
  puVar1 = *(undefined4 **)(param_1 + 0x1b4);
  *puVar1 = 0x3f800000;
  puVar1[1] = param_6;
  if (param_5 == 0) {
    **(undefined4 **)(param_1 + 0x1d4) = 0xffffffff;
  }
  else {
    FUN_100d3b40(param_5);
  }
  FUN_1001e0e0();
  puVar1 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar1 = local_c;
  puVar1[1] = local_8;
  puVar1[2] = local_4;
  puVar1 = *(undefined4 **)(param_1 + 0x1b4);
  *puVar1 = 0x3f800000;
  puVar1[1] = param_7;
  if (param_5 == 0) {
    **(undefined4 **)(param_1 + 0x1d4) = 0xffffffff;
  }
  else {
    FUN_100d3b40(param_5);
  }
  FUN_1001e0e0();
  puVar1 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar1 = local_18;
  puVar1[1] = local_14;
  puVar1[2] = local_10;
  puVar1 = *(undefined4 **)(param_1 + 0x1b4);
  *puVar1 = 0;
  puVar1[1] = param_7;
  if (param_5 == 0) {
    **(undefined4 **)(param_1 + 0x1d4) = 0xffffffff;
    FUN_1001e0e0();
    return;
  }
  FUN_100d3b40(param_5);
  FUN_1001e0e0();
  return;
}



void FUN_101ab610(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_101ab480(*(int *)(param_1 + 4),param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}



void FUN_101ab650(undefined4 *param_1)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [32];
  
  local_2c = *param_1;
  local_28 = param_1[1];
  local_24 = param_1[2];
  FUN_10191090();
  FUN_1014d820(local_20,0,"FX_RicochetSound.Ricochet",&local_2c,0,0);
  FUN_10190e20();
  return;
}



undefined4 FUN_101ab6b0(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int unaff_ESI;
  int *unaff_retaddr;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 local_c [12];
  
  if ((param_1 == (undefined4 *)0xffffffff) || (param_2 < 1)) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = DAT_1056cff0;
      param_3[1] = DAT_1056cff4;
      param_3[2] = DAT_1056cff8;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
      param_4[1] = 0;
      param_4[2] = 0;
    }
  }
  else {
    piVar1 = (int *)FUN_100a2480(param_1);
    if (piVar1 != (int *)0x0) {
      puVar2 = local_c;
      (**(code **)(*piVar1 + 0x98))(param_2);
      if (unaff_retaddr != (int *)0x0) {
        *unaff_retaddr = (int)&local_18;
        unaff_retaddr[1] = (int)puVar2;
        unaff_retaddr[2] = unaff_ESI;
      }
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = local_18;
        param_1[1] = uStack_14;
        param_1[2] = uStack_10;
      }
      return 1;
    }
  }
  return 0;
}



undefined4 * FUN_101ab860(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(0x138);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_101206b0(param_3);
  *puVar1 = CSmokeEmitter::vftable;
  puVar1[0x4c] = 0xffffffff;
  puVar1[0x42] = 0;
  puVar1[0x43] = 0;
  puVar1[0x4c] = param_1;
  puVar1[0x4d] = param_2;
  return puVar1;
}



void __fastcall FUN_101ab8c0(int param_1)

{
  float fVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  int iStack_3c;
  float local_30;
  float fStack_2c;
  float fStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 auStack_18 [6];
  
  local_20 = *(undefined4 *)(param_1 + 0xe4);
  local_24 = *(undefined4 *)(param_1 + 0xe0);
  local_1c = *(undefined4 *)(param_1 + 0xe8);
  piVar4 = (int *)FUN_100a2480(*(undefined4 *)(param_1 + 0x130));
  if ((piVar4 != (int *)0x0) && (*(int *)(param_1 + 0x134) != 0)) {
    (**(code **)(*piVar4 + 0x98))(*(int *)(param_1 + 0x134),&local_24,&local_30);
    FUN_10120a10(&local_24);
  }
  iVar5 = RandomInt(1,2);
  iStack_3c = 0;
  if (0 < iVar5) {
    do {
      iVar6 = FUN_10120670(0x3c,DAT_10525530,&local_24);
      if (iVar6 == 0) break;
      *(undefined4 *)(iVar6 + 0x2c) = 0;
      fVar9 = (float10)RandomFloat(0x3f000000,0x3f800000);
      *(float *)(iVar6 + 0x28) = (float)fVar9;
      FUN_10057700(0xbdcccccd,0x3dcccccd);
      local_30 = *(float *)(param_1 + 0x114) + local_30;
      fStack_2c = *(float *)(param_1 + 0x118) + fStack_2c;
      fStack_28 = *(float *)(param_1 + 0x11c) + fStack_28;
      (*(code *)PTR_FUN_104d4da8)();
      fVar9 = (float10)RandomFloat(0x43200000,0x44200000);
      fVar10 = (float10)local_30;
      iVar8 = 0;
      local_30 = (float)(fVar10 * fVar9);
      fStack_2c = (float)((float10)fStack_2c * fVar9);
      fStack_28 = (float)((float10)fStack_28 * fVar9);
      *(float *)(iVar6 + 0x18) = (float)(fVar10 * fVar9);
      *(float *)(iVar6 + 0x1c) = fStack_2c;
      *(float *)(iVar6 + 0x20) = fStack_28;
      do {
        uVar7 = FUN_10323720();
        auStack_18[iVar8 * 2] = uVar7;
        uVar7 = FUN_10323720();
        auStack_18[iVar8 * 2 + 1] = uVar7;
        iVar8 = iVar8 + 1;
      } while (iVar8 < 3);
      uVar2 = (**(code **)(*DAT_104f31d8 + 8))(auStack_18[0],auStack_18[1]);
      *(undefined1 *)(iVar6 + 0x30) = uVar2;
      uVar2 = (**(code **)(*DAT_104f31d8 + 8))(auStack_18[0],auStack_18[1]);
      *(undefined1 *)(iVar6 + 0x31) = uVar2;
      uVar2 = (**(code **)(*DAT_104f31d8 + 8))(auStack_18[0],auStack_18[1]);
      *(undefined1 *)(iVar6 + 0x32) = uVar2;
      fVar1 = *(float *)(param_1 + 300);
      *(undefined1 *)(iVar6 + 0x34) = 0;
      *(char *)(iVar6 + 0x33) = (char)(int)ROUND(fVar1);
      cVar3 = RandomInt(0x32,0x3c);
      *(char *)(iVar6 + 0x35) = cVar3;
      *(char *)(iVar6 + 0x36) = cVar3 * '\x03';
      fVar9 = (float10)RandomFloat(0,0x43b40000);
      *(float *)(iVar6 + 0x24) = (float)fVar9;
      fVar9 = (float10)RandomFloat(0xc0800000,0x40800000);
      *(float *)(iVar6 + 0x38) = (float)fVar9;
      iStack_3c = iStack_3c + 1;
    } while (iStack_3c < iVar5);
  }
  *(float *)(param_1 + 0x10c) = *(float *)(PTR_DAT_104aa844 + 0xc) + *(float *)(param_1 + 0x110);
  return;
}



void __thiscall FUN_101abb90(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar1 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar1 + 4);
    while( true ) {
      if ((*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(param_1 + 0x108)) &&
         (*(float *)(param_1 + 0x10c) <= *(float *)(PTR_DAT_104aa844 + 0xc))) {
        FUN_101ab8c0();
      }
      if (*(int *)(param_2 + 0x10) == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(*(int *)(param_2 + 0x10) + 4);
    }
  }
  FUN_1011eb40(param_2);
  return;
}



float * __fastcall FUN_101abc00(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  
  puVar4 = PTR_DAT_104aa844;
  fVar3 = *(float *)(PTR_DAT_104aa844 + 0x10) + *(float *)(param_1 + 0xa4);
  *(float *)(param_1 + 0xa4) = fVar3;
  pfVar5 = (float *)CONCAT22((short)((uint)puVar4 >> 0x10),
                             (ushort)(0.1 < fVar3) << 8 | (ushort)NAN(fVar3) << 10 |
                             (ushort)(fVar3 == 0.1) << 0xe);
  if (0.1 < fVar3 || (fVar3 == 0.1) != 0) {
    return pfVar5;
  }
  iVar8 = 0;
  fVar3 = 1.0 - fVar3 * 10.0;
  if (0 < *(int *)(param_1 + 0x88)) {
    pfVar6 = (float *)(param_1 + 0x30);
    pfVar7 = (float *)(param_1 + 0xb0);
    do {
      iVar8 = iVar8 + 1;
      fVar1 = pfVar7[-1];
      pfVar5 = pfVar6 + 6;
      fVar2 = *pfVar7;
      pfVar6[-2] = pfVar7[-2] * fVar3;
      pfVar6[-1] = fVar1 * fVar3;
      *pfVar6 = fVar2 * fVar3;
      pfVar6[1] = *(float *)(PTR_DAT_104aa844 + 0x10) + pfVar6[1];
      pfVar6[2] = *(float *)(PTR_DAT_104aa844 + 0x10) + pfVar6[2];
      pfVar6 = pfVar5;
      pfVar7 = pfVar7 + 3;
    } while (iVar8 < *(int *)(param_1 + 0x88));
  }
  return (float *)CONCAT31((int3)((uint)pfVar5 >> 8),1);
}



void FUN_101abca0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  float local_10;
  undefined1 local_c [12];
  
  FUN_102bbcf0(param_2,local_c);
  local_10 = 100.0;
  iVar1 = 5;
  do {
    FUN_100b72d0(param_1,local_c,local_10,0x42000000,local_10 * 0.3,0x40a00000,0x3e99999a,
                 "effects/bluespark");
    local_10 = local_10 * 1.5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



void FUN_101abe20(float *param_1,undefined4 param_2,undefined1 *param_3)

{
  float10 fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_EDI;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  float *pfVar6;
  float fVar7;
  undefined1 uStack_2c;
  int local_28;
  int iStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_MuzzleEffect",0,
             "Particle/Effect_Rendering",false,4);
  FUN_10120c30(&local_28,"MuzzleFlash");
  FUN_10120a10(param_1);
  FUN_102bbcf0(param_2,&local_18);
  (**(code **)(*DAT_104f31d8 + 4))((float)param_3 - 0.25,(float)param_3 + 0.25);
  local_28 = 1;
  fVar7 = 1.54143e-44;
  do {
    pfVar6 = &fStack_14;
    fVar2 = (float)local_28 * (float)param_1 + (float)local_28 * (float)param_1;
    fStack_14 = *param_1 + fStack_20 * fVar2;
    fStack_10 = fStack_1c * fVar2 + param_1[1];
    fStack_c = local_18 * fVar2 + param_1[2];
    uVar3 = (**(code **)(*DAT_104f31d8 + 8))(1,4,pfVar6);
    uVar3 = FUN_1009e470("effects/muzzleflash%d",uVar3);
    uVar3 = FUN_10120460(uVar3);
    iVar4 = FUN_10120670(0x3c,uVar3,pfVar6);
    if (iVar4 == 0) break;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x28) = 0x3dcccccd;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    if (param_3 == (undefined1 *)0x0) {
      *(undefined1 *)(iVar4 + 0x30) = 0xff;
      *(undefined1 *)(iVar4 + 0x31) = 0xff;
      *(undefined1 *)(iVar4 + 0x32) = 0xff;
    }
    else {
      *(undefined1 *)(iVar4 + 0x30) = *param_3;
      *(undefined1 *)(iVar4 + 0x31) = param_3[1];
      *(undefined1 *)(iVar4 + 0x32) = param_3[2];
    }
    *(undefined1 *)(iVar4 + 0x33) = 0xff;
    *(undefined1 *)(iVar4 + 0x34) = 0x80;
    fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40c00000,0x41100000);
    fVar1 = (float10)unaff_EDI;
    unaff_EDI = CONCAT22((short)((uint)unaff_EDI >> 0x10),in_FPUControlWord);
    uStack_2c = (undefined1)(int)ROUND(fVar5 * fVar1 * (float10)0.11111111 * (float10)fVar7);
    *(undefined1 *)(iVar4 + 0x35) = uStack_2c;
    *(undefined1 *)(iVar4 + 0x36) = uStack_2c;
    iStack_24 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
    local_28 = local_28 + 1;
    fVar7 = (float)((int)fVar7 + -1);
    *(float *)(iVar4 + 0x24) = (float)iStack_24;
    *(undefined4 *)(iVar4 + 0x38) = 0;
  } while (3 < (int)fVar7);
  if (unaff_EBX != 0) {
    FUN_101209a0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101ac060(float param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                 char param_5)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  float unaff_EBX;
  int iVar11;
  undefined2 in_FPUControlWord;
  float10 fVar12;
  float10 fVar13;
  int unaff_retaddr;
  float *pfVar14;
  int local_34;
  float fStack_30;
  int iStack_2c;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_MuzzleEffect",0,
             "Particle/Effect_Rendering",false,4);
  FUN_1011ee90(&local_34,"MuzzleFlash",param_2,param_3,0);
  if (local_34 != 0) {
    local_24 = param_1 * 16.0;
    local_18 = -local_24;
    local_14 = -local_24;
    local_10 = -local_24;
    local_20 = local_24;
    local_1c = local_24;
    FUN_10119e70(&local_18,&local_24,1);
    fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(param_1 - 0.25,param_1 + 0.25);
    fStack_30 = (float)fVar12;
    if ((float10)0.5 <= fVar12) {
      if ((float10)8.0 < fVar12) {
        fStack_30 = (float)(float10)8.0;
      }
    }
    else {
      fStack_30 = (float)(float10)0.5;
    }
    iVar11 = 0xb;
    iStack_2c = 1;
    do {
      pfVar14 = &fStack_c;
      fStack_c = (float)iStack_2c * param_1 + (float)iStack_2c * param_1;
      fStack_8 = fStack_c * 0.0;
      fStack_4 = fStack_8;
      iVar4 = (**(code **)(*DAT_104f31d8 + 8))(0,3,pfVar14);
      iVar4 = FUN_10120670(0x3c,(&DAT_10525540)[iVar4],pfVar14);
      if (iVar4 == 0) goto LAB_101ac64f;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      if (param_5 == '\0') {
        uVar7 = 0x3dcccccd;
      }
      else {
        uVar7 = 0x38d1b717;
      }
      *(undefined4 *)(iVar4 + 0x28) = uVar7;
      *(undefined4 *)(iVar4 + 0x18) = 0;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      if (param_4 == (undefined1 *)0x0) {
        *(undefined1 *)(iVar4 + 0x30) = 0xff;
        *(undefined1 *)(iVar4 + 0x31) = 0xff;
        *(undefined1 *)(iVar4 + 0x32) = 0xff;
      }
      else {
        *(undefined1 *)(iVar4 + 0x30) = *param_4;
        *(undefined1 *)(iVar4 + 0x31) = param_4[1];
        *(undefined1 *)(iVar4 + 0x32) = param_4[2];
      }
      *(undefined1 *)(iVar4 + 0x33) = 0xff;
      *(undefined1 *)(iVar4 + 0x34) = 0x80;
      fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40c00000,0x41100000);
      fVar12 = (float10)unaff_retaddr;
      unaff_retaddr = CONCAT22((short)((uint)unaff_retaddr >> 0x10),in_FPUControlWord);
      fStack_30 = (float)(int)ROUND(fVar13 * fVar12 * (float10)0.11111111 * (float10)unaff_EBX);
      *(undefined1 *)(iVar4 + 0x35) = fStack_30._0_1_;
      *(undefined1 *)(iVar4 + 0x36) = fStack_30._0_1_;
      iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      iStack_2c = iStack_2c + 1;
      iVar11 = iVar11 + -1;
      *(float *)(iVar4 + 0x24) = (float)iVar5;
      *(undefined4 *)(iVar4 + 0x38) = 0;
    } while (3 < iVar11);
    cVar2 = FUN_10248c10();
    if ((cVar2 != '\0') && (cVar2 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))(), cVar2 != '\0')
       ) {
      iVar11 = FUN_100a24b0(param_2);
      if (iVar11 != 0) {
        (**(code **)(*(int *)(iVar11 + 4) + 0xb0))();
      }
      iVar5 = local_34;
      iVar6 = FUN_1011e290();
      iVar4 = *(int *)(iVar6 + 0x108);
      *(int *)(iVar6 + 0x108) = iVar4 + 1;
      *(int *)(iVar5 + 0xf4) = iVar4;
      iVar5 = FUN_102c7000(0x20);
      if (iVar5 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_102c7020("OldParticleSystem_Create");
      }
      FUN_102c7ea0(&DAT_103862b0,"FX_MuzzleEffectAttached");
      FUN_102c7fa0(&DAT_10372600,iVar4);
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c7970("DmeSpriteEmitter",1);
      FUN_102c7fa0("count",9);
      FUN_102c8010("duration",0);
      FUN_102c7ea0("material","effects/muzzleflash2");
      FUN_102c7fa0("active",1);
      FUN_102c7970("initializers",1);
      FUN_102c7970("DmeLinearAttachedPositionInitializer",1);
      uVar8 = (**(code **)(*(int *)(iVar11 + 8) + 0x24))();
      FUN_102c8030("entindex",uVar8);
      FUN_102c7fa0("attachmentIndex",param_3);
      FUN_102c8010("linearOffsetX",param_1 + param_1);
      FUN_102c7970("DmeRandomLifetimeInitializer",1);
      if (param_5 == '\0') {
        uVar8 = 0x3dcccccd;
      }
      else {
        uVar8 = 0x3d2aaaab;
      }
      FUN_102c8010("minLifetime",uVar8);
      if (param_5 == '\0') {
        uVar8 = 0x3dcccccd;
      }
      else {
        uVar8 = 0x3d2aaaab;
      }
      FUN_102c8010("maxLifetime",uVar8);
      FUN_102c7970("DmeConstantVelocityInitializer",1);
      FUN_102c8010("velocityX",0);
      FUN_102c8010("velocityY",0);
      FUN_102c8010("velocityZ",0);
      FUN_102c7970("DmeRandomRollInitializer",1);
      FUN_102c8010("minRoll",0);
      FUN_102c8010("maxRoll",0x43b40000);
      FUN_102c7970("DmeRandomRollSpeedInitializer",1);
      FUN_102c8010("minRollSpeed",0);
      FUN_102c8010("maxRollSpeed",0);
      FUN_102c7970("DmeRandomInterpolatedColorInitializer",1);
      if (param_4 == (undefined1 *)0x0) {
        uVar10 = 0xff;
        uVar9 = 0xff;
        uVar3 = 0xff;
      }
      else {
        uVar10 = param_4[2];
        uVar9 = param_4[1];
        uVar3 = *param_4;
      }
      param_3 = CONCAT13(0xff,CONCAT12(uVar10,CONCAT11(uVar9,uVar3)));
      FUN_102c7e70("color1",param_3);
