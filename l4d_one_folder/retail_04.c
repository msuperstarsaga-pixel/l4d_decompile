  float local_360;
  float fStack_35c;
  float fStack_358;
  float fStack_354;
  float local_350;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  float local_340;
  float fStack_33c;
  uint uStack_338;
  uint uStack_334;
  float local_330;
  float fStack_32c;
  float fStack_328;
  float fStack_324;
  float local_320;
  float fStack_31c;
  float fStack_318;
  float fStack_314;
  float local_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float local_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  undefined1 local_2f0 [8];
  float fStack_2e8;
  float fStack_2e4;
  float local_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  uint local_2d0;
  uint uStack_2cc;
  uint uStack_2c8;
  uint uStack_2c4;
  uint local_2c0;
  uint uStack_2bc;
  uint uStack_2b8;
  uint uStack_2b4;
  uint local_2b0;
  uint uStack_2ac;
  uint uStack_2a8;
  uint uStack_2a4;
  float local_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  uint local_290;
  uint uStack_28c;
  uint uStack_288;
  uint uStack_284;
  uint local_280;
  uint uStack_27c;
  uint uStack_278;
  uint uStack_274;
  uint local_270;
  uint uStack_26c;
  uint uStack_268;
  uint uStack_264;
  float local_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  undefined1 local_250 [8];
  float fStack_248;
  float fStack_244;
  float local_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float local_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float local_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float local_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float local_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float local_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float local_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float local_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float *local_174;
  float local_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  uint local_144;
  undefined8 local_140;
  float fStack_138;
  float fStack_134;
  float *local_128;
  float *local_124;
  float *local_120;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  int local_f4;
  float *local_f0;
  float *local_e0;
  float *local_d0;
  float *local_c0;
  float *local_b0;
  float *local_a0;
  float *local_90;
  float *local_80;
  float *local_70;
  float **local_60;
  float *local_50;
  float **local_34;
  float *local_30;
  float **local_18;
  int *local_14;
  
  if (NAN(param_8) || param_8 < 0.0 == (param_8 == 0.0)) {
    if (1.0 < param_8) {
      param_8 = 1.0;
    }
    local_30 = (float *)*(uint **)(param_4 + 0xc);
    if (((uint)*(uint **)(param_4 + 0xc) & 0x4000) != 0) {
      uStack_4e4 = param_9;
      apfStack_4f0[1] = param_7;
      apfStack_4f0[0] = param_6;
      aiStack_500[3] = param_5;
      aiStack_500[2] = param_4;
      aiStack_500[1] = param_3;
      aiStack_500[0] = param_2;
      piStack_504 = param_1;
      aiStack_514[3] = 0x1002ef6c;
      local_4e8 = param_8;
      FUN_1002ea40();
      return;
    }
    iVar3 = param_1[1];
    local_60 = (float **)0x0;
    if (iVar3 != 0) {
      local_60 = (float **)
                 (*(int *)(*(int *)(iVar3 + 8) + 8 + param_5 * 0x10) * 0x90 + *(int *)(iVar3 + 0x58)
                 );
    }
    pfVar19 = *(float **)(*param_1 + 0x9c);
    uVar18 = (int)pfVar19 * 4 + 0xfU & 0xfffffff0;
    local_128 = pfVar19;
    uStack_4e4 = 0x1002efc9;
    iVar3 = -uVar18;
    pfVar13 = (float *)((int)apfStack_4f0 + iVar3 + 0x10);
    pfVar15 = (float *)((int)apfStack_4f0 + iVar3 + 0x10);
    iVar14 = 0;
    local_120 = (float *)((int)apfStack_4f0 + iVar3 + 0x10);
    if (local_60 == (float **)0x0) {
      if (0 < (int)pfVar19) {
        iVar16 = param_1[0xb] - ((int)apfStack_4f0 + iVar3 + 0x10);
        local_f4 = iVar16;
        do {
          pfVar19 = local_128;
          if ((*(uint *)((int)pfVar13 + iVar16) & param_9) == 0) {
            fVar36 = 0.0;
          }
          else {
            fVar36 = *(float *)(*(int *)(param_4 + 0x9c) + iVar14 * 4 + param_4) * param_8;
            iVar16 = local_f4;
          }
          *pfVar13 = fVar36;
          iVar14 = iVar14 + 1;
          pfVar13 = pfVar13 + 1;
        } while (iVar14 < (int)pfVar19);
      }
    }
    else {
      local_14 = (int *)0x0;
      if (0 < (int)pfVar19) {
        local_f4 = param_1[0xb] - ((int)apfStack_4f0 + iVar3 + 0x10);
        do {
          if (((*(uint *)(local_f4 + (int)pfVar15) & param_9) == 0) ||
             (iVar14 = *(int *)((int)local_60[1] + (int)local_14 * 4), iVar14 < 0)) {
            fVar36 = 0.0;
          }
          else {
            fVar36 = *(float *)(*(int *)(param_4 + 0x9c) + iVar14 * 4 + param_4) * param_8;
          }
          *pfVar15 = fVar36;
          local_14 = (int *)((int)local_14 + 1);
          pfVar15 = pfVar15 + 1;
        } while ((int)local_14 < (int)pfVar19);
      }
    }
    local_34 = (float **)((uint)pfVar19 & 0xfffffffc);
    if (((uint)local_30 & 4) == 0) {
      *(undefined4 *)((int)apfStack_4f0 + iVar3 + 0xc) = 0x1002fe40;
      local_f4 = (int)apfStack_4f0 + uVar18 * -2 + 0x10;
      *(undefined4 *)((int)apfStack_4f0 + uVar18 * -2 + 0xc) = 0x1002fe4d;
      local_174 = (float *)((int)apfStack_4f0 + uVar18 * -3 + 0x10);
      *(undefined4 *)((int)apfStack_4f0 + uVar18 * -3 + 0xc) = 0x1002fe5a;
      local_60 = apfStack_4f0 + (4 - uVar18);
      apfStack_4f0[3 - uVar18] = (float *)0x1002fe64;
      iVar3 = uVar18 * -5;
      local_124 = (float *)((int)apfStack_4f0 + iVar3 + 0x10);
      local_144 = 0;
      local_50 = (float *)0x0;
      local_14 = (int *)0x0;
      if (0 < (int)pfVar19) {
        local_80 = (float *)(param_3 + 4);
        local_34 = (float **)((int)param_7 - param_3);
        local_30 = local_174;
        local_d0 = (float *)(param_2 - (int)param_6);
        local_90 = (float *)((int)local_60 - (int)local_124);
        local_a0 = (float *)(local_f4 - (int)local_174);
        local_c0 = param_6;
        local_18 = (float **)param_7;
        local_70 = local_124;
        do {
          pfVar15 = local_90;
          pfVar19 = local_a0;
          fVar36 = local_120[(int)local_14];
          if (fVar36 == 1.0) {
            fVar36 = local_c0[1];
            fVar38 = local_c0[2];
            fVar39 = local_c0[3];
            pfVar19 = (float *)((int)local_d0 + (int)local_c0);
            *pfVar19 = *local_c0;
            pfVar19[1] = fVar36;
            pfVar19[2] = fVar38;
            pfVar19[3] = fVar39;
            local_80[-1] = (float)*local_18;
            *local_80 = *(float *)((int)local_80 + (int)local_34);
            local_80[1] = (float)local_18[2];
          }
          else if (0.0 < fVar36) {
            if ((*(uint *)(param_1[0xb] + (int)local_14 * 4) & 0x100000) == 0) {
              *local_30 = fVar36;
              *(int **)((int)pfVar19 + (int)local_30) = local_14;
              local_30 = local_30 + 1;
              local_144 = local_144 + 1;
            }
            else {
              *local_70 = fVar36;
              *(int **)((int)pfVar15 + (int)local_70) = local_14;
              local_70 = local_70 + 1;
              local_50 = (float *)((int)local_50 + 1);
            }
          }
          local_c0 = local_c0 + 4;
          local_18 = local_18 + 3;
          local_80 = local_80 + 3;
          local_14 = (int *)((int)local_14 + 1);
        } while ((int)local_14 < (int)local_128);
      }
      local_34 = (float **)(local_144 & 0xfffffffc);
      iVar14 = 0;
      _local_250 = _DAT_104c9a00;
      local_14 = (int *)0x0;
      if (0 < (int)local_34) {
        local_18 = (float **)(local_f4 + 8);
        do {
          pfVar19 = local_174 + (int)local_14;
          fVar36 = *pfVar19;
          fVar38 = pfVar19[1];
          fVar39 = pfVar19[2];
          fVar40 = pfVar19[3];
          iVar14 = (int)local_18[-2];
          pfVar19 = (float *)(iVar14 * 0xc + param_3);
          local_128 = (float *)(iVar14 * 0xc + param_3);
          iVar16 = (int)local_18[-1];
          pfVar15 = (float *)(iVar16 * 0xc + param_3);
          local_b0 = (float *)(iVar16 * 0xc + param_3);
          iVar4 = (int)*local_18;
          pfVar13 = (float *)(iVar4 * 0xc + param_3);
          local_f0 = (float *)(iVar4 * 0xc + param_3);
          iVar5 = (int)local_18[1];
          pfVar1 = (float *)(iVar5 * 0xc + param_3);
          local_e0 = (float *)(iVar5 * 0xc + param_3);
          pfVar6 = param_7 + iVar14 * 3;
          local_3c0 = *pfVar6;
          fStack_3bc = pfVar6[1];
          fStack_3b8 = pfVar6[2];
          fStack_3b4 = pfVar6[3];
          pfVar6 = param_7 + iVar16 * 3;
          local_3b0 = *pfVar6;
          fStack_3ac = pfVar6[1];
          fStack_3a8 = pfVar6[2];
          fStack_3a4 = pfVar6[3];
          pfVar6 = param_7 + iVar4 * 3;
          local_3a0 = *pfVar6;
          fStack_39c = pfVar6[1];
          fStack_398 = pfVar6[2];
          fStack_394 = pfVar6[3];
          local_140._0_4_ = (float)local_250._0_4_ - fVar36;
          local_140._4_4_ = (float)local_250._4_4_ - fVar38;
          fStack_138 = fStack_248 - fVar39;
          fStack_134 = fStack_244 - fVar40;
          pfVar6 = param_7 + iVar5 * 3;
          local_390 = *pfVar6;
          fStack_38c = pfVar6[1];
          fStack_388 = pfVar6[2];
          fStack_384 = pfVar6[3];
          local_380 = fVar36 * local_3c0 + (float)local_140 * *pfVar19;
          fStack_37c = fVar36 * fStack_3bc + (float)local_140 * pfVar19[1];
          fStack_378 = fVar36 * fStack_3b8 + (float)local_140 * pfVar19[2];
          fStack_374 = fVar36 * fStack_3b4 + (float)local_140 * pfVar19[3];
          local_370 = fVar38 * local_3b0 + local_140._4_4_ * *pfVar15;
          fStack_36c = fVar38 * fStack_3ac + local_140._4_4_ * pfVar15[1];
          fStack_368 = fVar38 * fStack_3a8 + local_140._4_4_ * pfVar15[2];
          fStack_364 = fVar38 * fStack_3a4 + local_140._4_4_ * pfVar15[3];
          local_90 = (float *)(iVar16 * 0x10);
          pfVar19 = (float *)((int)local_90 + param_2);
          fVar36 = *pfVar19;
          fVar38 = pfVar19[1];
          fVar28 = pfVar19[2];
          fVar30 = pfVar19[3];
          local_30 = (float *)((int)local_90 + param_2);
          local_c0 = (float *)(iVar4 * 0x10);
          pfVar19 = (float *)((int)local_c0 + param_2);
          fVar32 = *pfVar19;
          fVar34 = pfVar19[1];
          fVar47 = pfVar19[2];
          fVar49 = pfVar19[3];
          local_70 = (float *)((int)local_c0 + param_2);
          local_350 = fVar40 * local_390 + fStack_134 * *pfVar1;
          fStack_34c = fVar40 * fStack_38c + fStack_134 * pfVar1[1];
          fStack_348 = fVar40 * fStack_388 + fStack_134 * pfVar1[2];
          fStack_344 = fVar40 * fStack_384 + fStack_134 * pfVar1[3];
          local_a0 = (float *)(iVar14 * 0x10);
          pfVar19 = (float *)((int)local_a0 + param_2);
          fVar40 = *pfVar19;
          fVar57 = pfVar19[1];
          fVar59 = pfVar19[2];
          fVar7 = pfVar19[3];
          local_360 = fVar39 * local_3a0 + fStack_138 * *pfVar13;
          fStack_35c = fVar39 * fStack_39c + fStack_138 * pfVar13[1];
          fStack_358 = fVar39 * fStack_398 + fStack_138 * pfVar13[2];
          fStack_354 = fVar39 * fStack_394 + fStack_138 * pfVar13[3];
          pfVar19 = (float *)((int)local_a0 + param_2);
          local_80 = (float *)(param_2 + iVar5 * 0x10);
          fVar39 = *local_80;
          fVar8 = local_80[1];
          fVar9 = local_80[2];
          fVar10 = local_80[3];
          *(float **)((int)apfStack_4f0 + iVar3 + 0xc) = &local_200;
          local_320 = fVar57;
          fStack_31c = fVar38;
          fStack_318 = fVar34;
          fStack_314 = fVar8;
          local_d0 = (float *)(iVar5 * 0x10);
          *(int *)((int)apfStack_4f0 + iVar3 + 8) = (int)local_a0 + (int)param_6;
          *(float **)((int)apfStack_4f0 + iVar3 + 4) = pfVar19;
          local_330 = fVar40;
          fStack_32c = fVar36;
          fStack_328 = fVar32;
          fStack_324 = fVar39;
          local_310 = fVar59;
          fStack_30c = fVar28;
          fStack_308 = fVar47;
          fStack_304 = fVar9;
          local_300 = fVar7;
          fStack_2fc = fVar30;
          fStack_2f8 = fVar49;
          fStack_2f4 = fVar10;
          local_120 = pfVar19;
          *(undefined4 *)((int)apfStack_4f0 + iVar3) = 0x100301eb;
          FUN_1034b3c0();
          pfVar19 = local_90;
          *(undefined1 **)((int)apfStack_4f0 + iVar3) = local_2f0;
          pfVar15 = local_30;
          *(int *)((int)aiStack_500 + iVar3 + 0xc) = (int)pfVar19 + (int)param_6;
          *(float **)((int)aiStack_500 + iVar3 + 8) = pfVar15;
          *(undefined4 *)((int)aiStack_500 + iVar3 + 4) = 0x10030204;
          FUN_1034b3c0();
          pfVar19 = local_c0;
          *(float **)((int)aiStack_500 + iVar3 + 4) = &local_2e0;
          pfVar15 = local_70;
          *(int *)((int)aiStack_500 + iVar3) = (int)pfVar19 + (int)param_6;
          *(float **)((int)aiStack_514 + iVar3 + 0x10) = pfVar15;
          *(undefined4 *)((int)aiStack_514 + iVar3 + 0xc) = 0x10030220;
          FUN_1034b3c0();
          pfVar19 = local_d0;
          *(float **)((int)aiStack_514 + iVar3 + 0xc) = &local_3d0;
          pfVar15 = local_80;
          *(int *)((int)aiStack_514 + iVar3 + 8) = (int)pfVar19 + (int)param_6;
          *(float **)((int)aiStack_514 + iVar3 + 4) = pfVar15;
          *(undefined4 *)((int)aiStack_514 + iVar3) = 0x1003023c;
          FUN_1034b3c0();
          fVar36 = fStack_1fc * local_320 + local_200 * local_330 + fStack_1f8 * local_310 +
                   fStack_1f4 * local_300;
          fVar38 = (float)local_2f0._4_4_ * fStack_31c + (float)local_2f0._0_4_ * fStack_32c +
                   fStack_2e8 * fStack_30c + fStack_2e4 * fStack_2fc;
          fVar39 = fStack_2dc * fStack_318 + local_2e0 * fStack_328 + fStack_2d8 * fStack_308 +
                   fStack_2d4 * fStack_2f8;
          fVar40 = fStack_3cc * fStack_314 + local_3d0 * fStack_324 + fStack_3c8 * fStack_304 +
                   fStack_3c4 * fStack_2f4;
          uVar18 = -(uint)(fVar36 < 0.999999);
          uVar56 = -(uint)(fVar38 < 0.999999);
          uVar58 = -(uint)(fVar39 < 0.999999);
          uVar60 = -(uint)(fVar40 < 0.999999);
          fVar28 = 1.0 - fVar36 * fVar36;
          fVar32 = 1.0 - fVar38 * fVar38;
          auVar43._0_8_ = CONCAT44(fVar32,fVar28);
          auVar43._8_4_ = 1.0 - fVar39 * fVar39;
          auVar43._12_4_ = 1.0 - fVar40 * fVar40;
          auVar54._8_4_ = auVar43._8_4_;
          auVar54._0_8_ = auVar43._0_8_;
          auVar54._12_4_ = auVar43._12_4_;
          auVar44 = rsqrtps(auVar43,auVar54);
          auVar61._0_4_ = auVar44._0_4_ * auVar44._0_4_ * fVar28;
          auVar61._4_4_ = auVar44._4_4_ * auVar44._4_4_ * fVar32;
          auVar61._8_4_ = auVar44._8_4_ * auVar44._8_4_ * auVar43._8_4_;
          auVar61._12_4_ = auVar44._12_4_ * auVar44._12_4_ * auVar43._12_4_;
          auVar54 = rsqrtps(auVar61,auVar54);
          fVar30 = (3.0 - auVar61._0_4_) * auVar54._0_4_ * 0.5;
          fVar34 = (3.0 - auVar61._4_4_) * auVar54._4_4_ * 0.5;
          fVar47 = (3.0 - auVar61._8_4_) * auVar54._8_4_ * 0.5;
          fVar49 = (3.0 - auVar61._12_4_) * auVar54._12_4_ * 0.5;
          fVar20 = (float10)fpatan((float10)(fVar30 * fVar28),(float10)fVar36);
          local_1e0 = (float)fVar20;
          fVar20 = (float10)fpatan((float10)(fVar34 * fVar32),(float10)fVar38);
          fStack_1dc = (float)fVar20;
          fVar20 = (float10)fpatan((float10)(fVar47 * auVar43._8_4_),(float10)fVar39);
          fStack_1d8 = (float)fVar20;
          fVar20 = (float10)fpatan((float10)(fVar49 * auVar43._12_4_),(float10)fVar40);
          fStack_1d4 = (float)fVar20;
          local_110 = local_1e0 * (1.0 - (float)local_140);
          fStack_10c = fStack_1dc * (1.0 - local_140._4_4_);
          fStack_108 = fStack_1d8 * (1.0 - fStack_138);
          fStack_104 = fStack_1d4 * (1.0 - fStack_134);
          fVar20 = (float10)fsin((float10)local_110);
          local_170 = (float)local_140 * local_1e0;
          fStack_16c = local_140._4_4_ * fStack_1dc;
          fStack_168 = fStack_138 * fStack_1d8;
          fStack_164 = fStack_134 * fStack_1d4;
          local_160 = (float)fVar20;
          fVar20 = (float10)fsin((float10)fStack_10c);
          fStack_15c = (float)fVar20;
          fVar20 = (float10)fsin((float10)fStack_108);
          fStack_158 = (float)fVar20;
          fVar20 = (float10)fsin((float10)fStack_104);
          fStack_154 = (float)fVar20;
          fVar20 = (float10)fsin((float10)local_170);
          fVar36 = (float)((uint)(local_160 * fVar30) & uVar18 |
                          ~uVar18 & (uint)(1.0 - (float)local_140));
          fVar38 = (float)((uint)(fStack_15c * fVar34) & uVar56 |
                          ~uVar56 & (uint)(1.0 - local_140._4_4_));
          fVar39 = (float)((uint)(fStack_158 * fVar47) & uVar58 | ~uVar58 & (uint)(1.0 - fStack_138)
                          );
          fVar40 = (float)((uint)(fStack_154 * fVar49) & uVar60 | ~uVar60 & (uint)(1.0 - fStack_134)
                          );
          local_1d0 = (float)fVar20;
          fVar20 = (float10)fsin((float10)fStack_16c);
          fStack_1cc = (float)fVar20;
          fVar20 = (float10)fsin((float10)fStack_168);
          fStack_1c8 = (float)fVar20;
          fVar20 = (float10)fsin((float10)fStack_164);
          fStack_1c4 = (float)fVar20;
          fVar28 = (float)((uint)(local_1d0 * fVar30) & uVar18 | ~uVar18 & (uint)(float)local_140);
          fVar30 = (float)((uint)(fStack_1cc * fVar34) & uVar56 | ~uVar56 & (uint)local_140._4_4_);
          fVar32 = (float)((uint)(fStack_1c8 * fVar47) & uVar58 | ~uVar58 & (uint)fStack_138);
          fVar34 = (float)((uint)(fStack_1c4 * fVar49) & uVar60 | ~uVar60 & (uint)fStack_134);
          *local_120 = fVar28 * local_330 + fVar36 * local_200;
          local_120[1] = local_320 * fVar28 + fStack_1fc * fVar36;
          local_120[2] = local_310 * fVar28 + fStack_1f8 * fVar36;
          local_120[3] = local_300 * fVar28 + fStack_1f4 * fVar36;
          *local_30 = fVar30 * fStack_32c + fVar38 * (float)local_2f0._0_4_;
          local_30[1] = fStack_31c * fVar30 + (float)local_2f0._4_4_ * fVar38;
          local_30[2] = fStack_30c * fVar30 + fStack_2e8 * fVar38;
          local_30[3] = fStack_2fc * fVar30 + fStack_2e4 * fVar38;
          *local_70 = fVar32 * fStack_328 + fVar39 * local_2e0;
          local_70[1] = fStack_318 * fVar32 + fStack_2dc * fVar39;
          local_70[2] = fStack_308 * fVar32 + fStack_2d8 * fVar39;
          local_70[3] = fStack_2f8 * fVar32 + fStack_2d4 * fVar39;
          *local_80 = fVar34 * fStack_324 + fVar40 * local_3d0;
          local_80[1] = fStack_314 * fVar34 + fStack_3cc * fVar40;
          local_80[2] = fStack_304 * fVar34 + fStack_3c8 * fVar40;
          local_80[3] = fStack_2f4 * fVar34 + fStack_3c4 * fVar40;
          *local_128 = local_380;
          local_128[1] = fStack_37c;
          local_128[2] = fStack_378;
          *local_b0 = local_370;
          local_b0[1] = fStack_36c;
          local_18 = local_18 + 4;
          local_b0[2] = fStack_368;
          *local_f0 = local_360;
          local_f0[1] = fStack_35c;
          local_f0[2] = fStack_358;
          *local_e0 = local_350;
          local_e0[1] = fStack_34c;
          local_e0[2] = fStack_348;
          iVar14 = (int)local_14 + 4;
          local_14 = (int *)iVar14;
        } while (iVar14 < (int)local_34);
      }
      if (iVar14 < (int)local_144) {
        local_e0 = (float *)((int)local_174 - local_f4);
        local_30 = (float *)(local_144 - iVar14);
        local_14 = (int *)(local_f4 + iVar14 * 4);
        do {
          local_18 = *(float ***)((int)local_e0 + (int)local_14);
          iVar14 = *local_14;
          pfVar19 = (float *)(param_2 + iVar14 * 0x10);
          fVar36 = 1.0 - (float)local_18;
          *(float **)((int)apfStack_4f0 + iVar3 + 0xc) = &local_110;
          *(float **)((int)apfStack_4f0 + iVar3 + 8) = pfVar19;
          local_f0 = pfVar19;
          local_b0 = (float *)fVar36;
          *(float *)((int)apfStack_4f0 + iVar3 + 8) = fVar36;
          *(float **)((int)apfStack_4f0 + iVar3 + 4) = pfVar19;
          *(float **)((int)apfStack_4f0 + iVar3) = param_6 + iVar14 * 4;
          *(undefined4 *)((int)aiStack_500 + iVar3 + 0xc) = 0x100305fd;
          FUN_1034db10();
          *local_f0 = local_110;
          local_f0[1] = fStack_10c;
          local_f0[2] = fStack_108;
          local_f0[3] = fStack_104;
          iVar14 = *local_14;
          iVar16 = iVar14 * 0xc;
          local_30 = (float *)((int)local_30 + -1);
          pfVar19 = (float *)(iVar16 + 8 + param_3);
          *(float *)(iVar16 + param_3) =
               (float)local_b0 * *(float *)(iVar16 + param_3) +
               param_7[iVar14 * 3] * (float)local_18;
          *(float *)(iVar16 + 4 + param_3) =
               (float)local_b0 * *(float *)(iVar16 + 4 + param_3) +
               param_7[iVar14 * 3 + 1] * (float)local_18;
          *pfVar19 = (float)local_b0 * *pfVar19 + (float)local_18 * param_7[iVar14 * 3 + 2];
          local_14 = local_14 + 1;
        } while (local_30 != (float *)0x0);
      }
      local_14 = (int *)0x0;
      if (0 < (int)((uint)local_50 & 0xfffffffc)) {
        local_18 = local_60 + 2;
        do {
          pfVar19 = local_124 + (int)local_14;
          fVar36 = *pfVar19;
          fVar38 = pfVar19[1];
          fVar39 = pfVar19[2];
          fVar40 = pfVar19[3];
          pfVar15 = local_18[-2];
          pfVar19 = (float *)((int)pfVar15 * 0xc + param_3);
          fVar28 = *pfVar19;
          fVar30 = pfVar19[1];
          fVar32 = pfVar19[2];
          local_80 = (float *)((int)pfVar15 * 0xc + param_3);
          pfVar13 = local_18[-1];
          pfVar19 = (float *)((int)pfVar13 * 0xc + param_3);
          fVar34 = *pfVar19;
          fVar47 = pfVar19[1];
          fVar49 = pfVar19[2];
          local_c0 = (float *)((int)pfVar13 * 0xc + param_3);
          pfVar1 = *local_18;
          pfVar19 = (float *)((int)pfVar1 * 0xc + param_3);
          fVar57 = *pfVar19;
          fVar59 = pfVar19[1];
          fVar7 = pfVar19[2];
          local_d0 = (float *)((int)pfVar1 * 0xc + param_3);
          pfVar6 = local_18[1];
          pfVar19 = (float *)((int)pfVar6 * 0xc + param_3);
          fVar8 = *pfVar19;
          fVar9 = pfVar19[1];
          fVar10 = pfVar19[2];
          local_120 = (float *)((int)pfVar6 * 0xc + param_3);
          pfVar19 = param_7 + (int)pfVar15 * 3;
          local_3c0 = *pfVar19;
          fStack_3bc = pfVar19[1];
          fStack_3b8 = pfVar19[2];
          fStack_3b4 = pfVar19[3];
          pfVar19 = param_7 + (int)pfVar13 * 3;
          local_3b0 = *pfVar19;
          fStack_3ac = pfVar19[1];
          fStack_3a8 = pfVar19[2];
          fStack_3a4 = pfVar19[3];
          pfVar19 = param_7 + (int)pfVar1 * 3;
          local_3a0 = *pfVar19;
          fStack_39c = pfVar19[1];
          fStack_398 = pfVar19[2];
          fStack_394 = pfVar19[3];
          pfVar19 = param_7 + (int)pfVar6 * 3;
          local_390 = *pfVar19;
          fStack_38c = pfVar19[1];
          fStack_388 = pfVar19[2];
          fStack_384 = pfVar19[3];
          fVar29 = (float)local_250._0_4_ - fVar36;
          fVar31 = (float)local_250._4_4_ - fVar38;
          fVar33 = fStack_248 - fVar39;
          fVar35 = fStack_244 - fVar40;
          auVar54 = *(undefined1 (*) [16])((int)pfVar15 * 0x10 + param_2);
          local_a0 = (float *)((int)pfVar15 * 0x10 + param_2);
          pfVar19 = (float *)((int)pfVar13 * 0x10 + param_2);
          fStack_1bc = *pfVar19;
          fStack_1ac = pfVar19[1];
          fStack_19c = pfVar19[2];
          fStack_18c = pfVar19[3];
          local_90 = (float *)((int)pfVar13 * 0x10 + param_2);
          pfVar19 = (float *)((int)pfVar1 * 0x10 + param_2);
          fStack_1b8 = *pfVar19;
          fStack_1a8 = pfVar19[1];
          fStack_198 = pfVar19[2];
          fStack_188 = pfVar19[3];
          pfVar17 = (float *)((int)pfVar1 * 0x10 + param_2);
          pfVar19 = (float *)((int)pfVar6 * 0x10 + param_2);
          fStack_1b4 = *pfVar19;
          fStack_1a4 = pfVar19[1];
          fStack_194 = pfVar19[2];
          fStack_184 = pfVar19[3];
          local_70 = (float *)((int)pfVar6 * 0x10 + param_2);
          local_1b0 = auVar54._4_4_;
          local_1c0 = auVar54._0_4_;
          local_2f0._0_4_ = auVar54._8_4_;
          uVar11 = local_2f0._0_4_;
          local_2f0._4_4_ = auVar54._12_4_;
          uVar12 = local_2f0._4_4_;
          local_1a0 = (float)local_2f0._0_4_;
          auVar54 = *(undefined1 (*) [16])(param_6 + (int)pfVar15 * 4);
          pfVar19 = param_6 + (int)pfVar13 * 4;
          fStack_23c = *pfVar19;
          fStack_22c = pfVar19[1];
          fStack_21c = pfVar19[2];
          fStack_20c = pfVar19[3];
          local_190 = (float)local_2f0._4_4_;
          pfVar19 = param_6 + (int)pfVar1 * 4;
          fStack_238 = *pfVar19;
          fStack_228 = pfVar19[1];
          local_2e0 = pfVar19[2];
          fStack_2dc = pfVar19[3];
          pfVar19 = param_6 + (int)pfVar6 * 4;
          fStack_234 = *pfVar19;
          fStack_224 = pfVar19[1];
          fStack_2d8 = pfVar19[2];
          fStack_2d4 = pfVar19[3];
          auVar55._8_4_ = fStack_21c;
          auVar55._0_8_ = auVar54._8_8_;
          auVar55._12_4_ = fStack_20c;
          local_230 = auVar54._4_4_;
          local_240 = auVar54._0_4_;
          local_2f0._0_4_ = auVar54._8_4_;
          local_2f0._4_4_ = auVar54._12_4_;
          local_220 = (float)local_2f0._0_4_;
          local_210 = (float)local_2f0._4_4_;
          fVar50 = local_230 * local_1b0 + local_240 * local_1c0 +
                   (float)local_2f0._0_4_ * (float)uVar11 + (float)local_2f0._4_4_ * (float)uVar12;
          fVar51 = fStack_22c * fStack_1ac + fStack_23c * fStack_1bc + fStack_21c * fStack_19c +
                   fStack_20c * fStack_18c;
          fVar52 = fStack_228 * fStack_1a8 + fStack_238 * fStack_1b8 + local_2e0 * fStack_198 +
                   fStack_2dc * fStack_188;
          fVar53 = fStack_224 * fStack_1a4 + fStack_234 * fStack_1b4 + fStack_2d8 * fStack_194 +
                   fStack_2d4 * fStack_184;
          local_160 = 1.0 - fVar29;
          fStack_15c = 1.0 - fVar31;
          fStack_158 = 1.0 - fVar33;
          fStack_154 = 1.0 - fVar35;
          auVar44._0_4_ = fVar50 * fVar50;
          auVar44._4_4_ = fVar51 * fVar51;
          auVar44._8_4_ = fVar52 * fVar52;
          auVar44._12_4_ = fVar53 * fVar53;
          uVar18 = -(uint)(fVar50 < 0.999999);
          uVar56 = -(uint)(fVar51 < 0.999999);
          uVar58 = -(uint)(fVar52 < 0.999999);
          uVar60 = -(uint)(fVar53 < 0.999999);
          auVar62._0_4_ = 1.0 - auVar44._0_4_;
          auVar62._4_4_ = 1.0 - auVar44._4_4_;
          auVar62._8_4_ = 1.0 - auVar44._8_4_;
          auVar62._12_4_ = 1.0 - auVar44._12_4_;
          auVar54 = rsqrtps(auVar44,auVar62);
          auVar63._0_4_ = auVar54._0_4_ * auVar54._0_4_ * auVar62._0_4_;
          auVar63._4_4_ = auVar54._4_4_ * auVar54._4_4_ * auVar62._4_4_;
          auVar63._8_4_ = auVar54._8_4_ * auVar54._8_4_ * auVar62._8_4_;
          auVar63._12_4_ = auVar54._12_4_ * auVar54._12_4_ * auVar62._12_4_;
          auVar54 = rsqrtps(auVar63,auVar62);
          local_1f0 = (3.0 - auVar63._0_4_) * auVar54._0_4_ * 0.5;
          fStack_1ec = (3.0 - auVar63._4_4_) * auVar54._4_4_ * 0.5;
          fStack_1e8 = (3.0 - auVar63._8_4_) * auVar54._8_4_ * 0.5;
          fStack_1e4 = (3.0 - auVar63._12_4_) * auVar54._12_4_ * 0.5;
          fVar20 = (float10)fpatan((float10)(local_1f0 * auVar62._0_4_),(float10)fVar50);
          local_1d0 = (float)fVar20;
          fVar20 = (float10)fpatan((float10)(fStack_1ec * auVar62._4_4_),(float10)fVar51);
          fStack_1cc = (float)fVar20;
          fVar20 = (float10)fpatan((float10)(fStack_1e8 * auVar62._8_4_),(float10)fVar52);
          fStack_1c8 = (float)fVar20;
          fVar20 = (float10)fpatan((float10)(fStack_1e4 * auVar62._12_4_),(float10)fVar53);
          fStack_1c4 = (float)fVar20;
          fVar20 = (float10)fsin((float10)(local_1d0 * local_160));
          local_110 = local_1d0 * fVar29;
          fStack_10c = fStack_1cc * fVar31;
          fStack_108 = fStack_1c8 * fVar33;
          fStack_104 = fStack_1c4 * fVar35;
          local_170 = (float)fVar20;
          fVar20 = (float10)fsin((float10)(fStack_1cc * fStack_15c));
          fStack_16c = (float)fVar20;
          fVar20 = (float10)fsin((float10)(fStack_1c8 * fStack_158));
          fStack_168 = (float)fVar20;
          fVar20 = (float10)fsin((float10)(fStack_1c4 * fStack_154));
          fStack_164 = (float)fVar20;
          fVar20 = (float10)fsin((float10)local_110);
          local_1e0 = (float)fVar20;
          fVar20 = (float10)fsin((float10)fStack_10c);
          fStack_1dc = (float)fVar20;
          fVar20 = (float10)fsin((float10)fStack_108);
          fStack_1d8 = (float)fVar20;
          fVar20 = (float10)fsin((float10)fStack_104);
          fStack_1d4 = (float)fVar20;
          local_140._0_4_ =
               (float)((uint)(local_170 * local_1f0) & uVar18 | ~uVar18 & (uint)local_160);
          local_140._4_4_ =
               (float)((uint)(fStack_16c * fStack_1ec) & uVar56 | ~uVar56 & (uint)fStack_15c);
          fStack_138 = (float)((uint)(fStack_168 * fStack_1e8) & uVar58 | ~uVar58 & (uint)fStack_158
                              );
          fStack_134 = (float)((uint)(fStack_164 * fStack_1e4) & uVar60 | ~uVar60 & (uint)fStack_154
                              );
          fVar50 = (float)((uint)(local_1e0 * local_1f0) & uVar18 | ~uVar18 & (uint)fVar29);
          fVar51 = (float)((uint)(fStack_1dc * fStack_1ec) & uVar56 | ~uVar56 & (uint)fVar31);
          fVar52 = (float)((uint)(fStack_1d8 * fStack_1e8) & uVar58 | ~uVar58 & (uint)fVar33);
          fVar53 = (float)((uint)(fStack_1d4 * fStack_1e4) & uVar60 | ~uVar60 & (uint)fVar35);
          local_310 = (float)local_2f0._0_4_ * (float)local_140;
          fStack_30c = fStack_21c * local_140._4_4_;
          fStack_308 = local_2e0 * fStack_138;
          fStack_304 = fStack_2d8 * fStack_134;
          local_200 = fVar52 * fStack_1b8 + fStack_138 * fStack_238;
          fStack_1fc = fVar53 * fStack_1b4 + fStack_134 * fStack_234;
          local_320 = local_1b0 * fVar50 + local_230 * (float)local_140;
          fStack_31c = fStack_1ac * fVar51 + fStack_22c * local_140._4_4_;
          fStack_318 = fStack_1a8 * fVar52 + fStack_228 * fStack_138;
          fStack_314 = fStack_1a4 * fVar53 + fStack_224 * fStack_134;
          local_300 = (float)uVar12 * fVar50 + (float)local_2f0._4_4_ * (float)local_140;
          fStack_2fc = fStack_18c * fVar51 + fStack_20c * local_140._4_4_;
          fStack_2f8 = fStack_188 * fVar52 + fStack_2dc * fStack_138;
          fStack_2f4 = fStack_184 * fVar53 + fStack_2d4 * fStack_134;
          *local_a0 = fVar50 * local_1c0 + (float)local_140 * local_240;
          local_a0[1] = local_320;
          local_a0[2] = (float)uVar11 * fVar50 + local_310;
          local_a0[3] = local_300;
          *local_90 = fVar51 * fStack_1bc + local_140._4_4_ * fStack_23c;
          local_90[1] = fStack_31c;
          local_90[2] = fStack_19c * fVar51 + fStack_30c;
          local_90[3] = fStack_2fc;
          *pfVar17 = local_200;
          pfVar17[1] = fStack_318;
          pfVar17[2] = fStack_198 * fVar52 + fStack_308;
          pfVar17[3] = fStack_2f8;
          *local_70 = fStack_1fc;
          local_70[1] = fStack_314;
          local_70[2] = fStack_194 * fVar53 + fStack_304;
          local_70[3] = fStack_2f4;
          *local_80 = fVar36 * local_3c0 + fVar29 * fVar28;
          local_80[1] = fVar36 * fStack_3bc + fVar29 * fVar30;
          local_80[2] = fVar36 * fStack_3b8 + fVar29 * fVar32;
          *local_c0 = fVar38 * local_3b0 + fVar31 * fVar34;
          local_c0[1] = fVar38 * fStack_3ac + fVar31 * fVar47;
          local_c0[2] = fVar38 * fStack_3a8 + fVar31 * fVar49;
          local_18 = local_18 + 4;
          *local_d0 = fVar39 * local_3a0 + fVar33 * fVar57;
          local_d0[1] = fVar39 * fStack_39c + fVar33 * fVar59;
          local_d0[2] = fVar39 * fStack_398 + fVar33 * fVar7;
          *local_120 = fVar40 * local_390 + fVar35 * fVar8;
          local_120[1] = fVar40 * fStack_38c + fVar35 * fVar9;
          local_120[2] = fVar40 * fStack_388 + fVar35 * fVar10;
          local_14 = (int *)((int)local_14 + 4);
          _local_2f0 = auVar55;
          fStack_218 = local_2e0;
          fStack_214 = fStack_2d8;
          fStack_208 = fStack_2dc;
          fStack_204 = fStack_2d4;
          fStack_1f8 = fStack_318;
          fStack_1f4 = fStack_314;
        } while ((int)local_14 < (int)((uint)local_50 & 0xfffffffc));
      }
      if ((int)local_14 < (int)local_50) {
        local_e0 = (float *)((int)local_124 - (int)local_60);
        local_30 = (float *)((int)local_50 - (int)local_14);
        local_34 = local_60 + (int)local_14;
        while( true ) {
          local_18 = *(float ***)((int)local_e0 + (int)local_34);
          pfVar19 = *local_34;
          pfVar15 = (float *)(param_2 + (int)pfVar19 * 0x10);
          fVar36 = 1.0 - (float)local_18;
          *(float **)((int)apfStack_4f0 + iVar3 + 0xc) = &local_110;
          *(float **)((int)apfStack_4f0 + iVar3 + 8) = pfVar15;
          local_f0 = pfVar15;
          local_b0 = (float *)fVar36;
          *(float *)((int)apfStack_4f0 + iVar3 + 8) = fVar36;
          *(float **)((int)apfStack_4f0 + iVar3 + 4) = pfVar15;
          *(float **)((int)apfStack_4f0 + iVar3) = param_6 + (int)pfVar19 * 4;
          *(undefined4 *)((int)aiStack_500 + iVar3 + 0xc) = 0x10030d60;
          FUN_1034b470();
          *local_f0 = local_110;
          local_f0[1] = fStack_10c;
          local_f0[2] = fStack_108;
          local_f0[3] = fStack_104;
          pfVar15 = *local_34;
          iVar14 = (int)pfVar15 * 0xc;
          local_30 = (float *)((int)local_30 + -1);
          pfVar19 = (float *)(iVar14 + 8 + param_3);
          *(float *)(iVar14 + param_3) =
               (float)local_b0 * *(float *)(iVar14 + param_3) +
               param_7[(int)pfVar15 * 3] * (float)local_18;
          *(float *)(iVar14 + 4 + param_3) =
               (float)local_b0 * *(float *)(iVar14 + 4 + param_3) +
               param_7[(int)pfVar15 * 3 + 1] * (float)local_18;
          *pfVar19 = (float)local_b0 * *pfVar19 + (float)local_18 * param_7[(int)pfVar15 * 3 + 2];
          if (local_30 == (float *)0x0) break;
          local_34 = local_34 + 1;
        }
        return;
      }
    }
    else {
      local_14 = (int *)0x0;
      if (0 < (int)local_34) {
        local_60 = (float **)(param_2 + 0x10);
        local_50 = param_6 + 0xc;
        pfVar15 = param_7 + 6;
        pfVar19 = (float *)(param_3 + 0x14);
        local_d0 = (float *)(param_2 - (int)param_6);
        do {
          pfVar13 = local_120 + (int)local_14;
          local_160 = *pfVar13;
          fStack_15c = pfVar13[1];
          fStack_158 = pfVar13[2];
          fStack_154 = pfVar13[3];
          fStack_32c = (float)*local_60;
          fStack_31c = (float)local_60[1];
          fStack_30c = (float)local_60[2];
          fStack_2fc = (float)local_60[3];
          local_3d0 = (float)local_60[-4];
          fStack_3cc = (float)local_60[-3];
          fStack_3c8 = (float)local_60[-2];
          fStack_3c4 = (float)local_60[-1];
          fStack_328 = *(float *)*(undefined1 (*) [16])(local_60 + 4);
          fStack_318 = (float)local_60[5];
          fStack_308 = (float)local_60[6];
          fStack_2f8 = (float)local_60[7];
          _local_2f0 = *(undefined1 (*) [16])(local_60 + 4);
          pfVar13 = (float *)((int)local_d0 + (int)local_50);
          fStack_324 = *pfVar13;
          fStack_314 = pfVar13[1];
          fStack_304 = pfVar13[2];
          fStack_2f4 = pfVar13[3];
          local_30 = (float *)((int)local_d0 + (int)local_50);
          fStack_23c = local_50[-8];
          fStack_22c = local_50[-7];
          fStack_21c = local_50[-6];
          fStack_20c = local_50[-5];
          fStack_238 = local_50[-4];
          fStack_228 = local_50[-3];
          fStack_218 = local_50[-2];
          fStack_208 = local_50[-1];
          local_240 = local_50[-0xc];
          local_230 = local_50[-0xb];
          local_220 = local_50[-10];
          local_210 = local_50[-9];
          fStack_234 = *local_50;
          fStack_224 = local_50[1];
          fStack_214 = local_50[2];
          fStack_204 = local_50[3];
          fStack_138 = -0.0;
          local_140 = 0x8000000080000000;
          fStack_134 = -0.0;
          local_330 = local_3d0;
          local_320 = fStack_3cc;
          local_310 = fStack_3c8;
          local_300 = fStack_3c4;
          local_2e0 = fStack_32c;
          fStack_2dc = fStack_31c;
          fStack_2d8 = fStack_30c;
          fStack_2d4 = fStack_2fc;
          local_200 = fStack_324;
          fStack_1fc = fStack_314;
          fStack_1f8 = fStack_304;
          fStack_1f4 = fStack_2f4;
          if ((*(byte *)(param_4 + 0xc) & 0x10) == 0) {
            local_250._4_4_ = -(uint)(fStack_20c < 0.0);
            local_250._0_4_ = -(uint)(local_210 < 0.0);
            fStack_248 = (float)-(uint)(fStack_208 < 0.0);
            fStack_244 = (float)-(uint)(fStack_204 < 0.0);
            *(undefined4 *)((int)apfStack_4f0 + iVar3 + 0xc) = 0x1002f619;
            fVar20 = (float10)FUN_103638c0();
            local_170 = (float)fVar20;
            *(undefined4 *)((int)apfStack_4f0 + iVar3 + 0xc) = 0x1002f62a;
            fVar20 = (float10)FUN_103638c0();
            fStack_16c = (float)fVar20;
            *(undefined4 *)((int)apfStack_4f0 + iVar3 + 0xc) = 0x1002f63b;
            fVar20 = (float10)FUN_103638c0();
            fStack_168 = (float)fVar20;
            *(undefined4 *)((int)apfStack_4f0 + iVar3 + 0xc) = 0x1002f64c;
            fVar20 = (float10)FUN_103638c0();
            fStack_164 = (float)fVar20;
            uVar18 = -(uint)(0.999999 < local_210 ||
                            0.999999 < (float)((uint)local_210 ^ (uint)(float)local_140));
            uVar56 = -(uint)(0.999999 < fStack_20c ||
                            0.999999 < (float)((uint)fStack_20c ^ (uint)local_140._4_4_));
            uVar58 = -(uint)(0.999999 < fStack_208 ||
                            0.999999 < (float)((uint)fStack_208 ^ (uint)fStack_138));
            uVar60 = -(uint)(0.999999 < fStack_204 ||
                            0.999999 < (float)((uint)fStack_204 ^ (uint)fStack_134));
            auVar42._0_4_ = local_230 * local_230 + local_240 * local_240 + local_220 * local_220;
            auVar42._4_4_ =
                 fStack_22c * fStack_22c + fStack_23c * fStack_23c + fStack_21c * fStack_21c;
            auVar42._8_4_ =
                 fStack_228 * fStack_228 + fStack_238 * fStack_238 + fStack_218 * fStack_218;
            auVar42._12_4_ =
                 fStack_224 * fStack_224 + fStack_234 * fStack_234 + fStack_214 * fStack_214;
            fVar20 = (float10)(local_170 * local_160);
            fVar21 = (float10)fsin(fVar20);
            uVar41 = local_250._0_4_ & (uint)(float)local_140;
            uVar45 = local_250._4_4_ & (uint)local_140._4_4_;
            uVar46 = (uint)fStack_248 & (uint)fStack_138;
            uVar48 = (uint)fStack_244 & (uint)fStack_134;
            auVar54 = rsqrtps(auVar42,auVar42);
            fVar36 = auVar54._0_4_;
            fVar38 = auVar54._4_4_;
            fVar39 = auVar54._8_4_;
            fVar40 = auVar54._12_4_;
            fVar36 = (3.0 - fVar36 * fVar36 * auVar42._0_4_) * fVar36 * 0.5;
            fVar38 = (3.0 - fVar38 * fVar38 * auVar42._4_4_) * fVar38 * 0.5;
            fVar39 = (3.0 - fVar39 * fVar39 * auVar42._8_4_) * fVar39 * 0.5;
            fVar40 = (3.0 - fVar40 * fVar40 * auVar42._12_4_) * fVar40 * 0.5;
            local_110 = (float)fVar21;
            fVar20 = (float10)fcos(fVar20);
            local_190 = (float)fVar20;
            fVar20 = (float10)(fStack_16c * fStack_15c);
            fVar21 = (float10)fsin(fVar20);
            fStack_10c = (float)fVar21;
            fVar20 = (float10)fcos(fVar20);
            fStack_18c = (float)fVar20;
            fVar20 = (float10)(fStack_168 * fStack_158);
            fVar21 = (float10)fsin(fVar20);
            fStack_108 = (float)fVar21;
            fVar20 = (float10)fcos(fVar20);
            fStack_188 = (float)fVar20;
            fVar20 = (float10)(fStack_164 * fStack_154);
            fVar21 = (float10)fsin(fVar20);
            fStack_104 = (float)fVar21;
            fVar20 = (float10)fcos(fVar20);
            fStack_184 = (float)fVar20;
            local_1c0 = (float)((uint)local_240 & uVar18 |
                               ~uVar18 & ((uint)(local_240 * fVar36 * local_110) ^ uVar41));
            fStack_1bc = (float)((uint)fStack_23c & uVar56 |
                                ~uVar56 & ((uint)(fStack_23c * fVar38 * fStack_10c) ^ uVar45));
            fStack_1b8 = (float)((uint)fStack_238 & uVar58 |
                                ~uVar58 & ((uint)(fStack_238 * fVar39 * fStack_108) ^ uVar46));
            fStack_1b4 = (float)((uint)fStack_234 & uVar60 |
                                ~uVar60 & ((uint)(fStack_234 * fVar40 * fStack_104) ^ uVar48));
            local_1b0 = (float)((uint)local_230 & uVar18 |
                               ~uVar18 & ((uint)(local_230 * fVar36 * local_110) ^ uVar41));
            fStack_1ac = (float)((uint)fStack_22c & uVar56 |
                                ~uVar56 & ((uint)(fStack_22c * fVar38 * fStack_10c) ^ uVar45));
            fStack_1a8 = (float)((uint)fStack_228 & uVar58 |
                                ~uVar58 & ((uint)(fStack_228 * fVar39 * fStack_108) ^ uVar46));
            fStack_1a4 = (float)((uint)fStack_224 & uVar60 |
                                ~uVar60 & ((uint)(fStack_224 * fVar40 * fStack_104) ^ uVar48));
            local_1a0 = (float)((uint)local_220 & uVar18 |
                               ~uVar18 & ((uint)(local_220 * fVar36 * local_110) ^ uVar41));
            fStack_19c = (float)((uint)fStack_21c & uVar56 |
                                ~uVar56 & ((uint)(fStack_21c * fVar38 * fStack_10c) ^ uVar45));
            fStack_198 = (float)((uint)fStack_218 & uVar58 |
                                ~uVar58 & ((uint)(fStack_218 * fVar39 * fStack_108) ^ uVar46));
            fStack_194 = (float)((uint)fStack_214 & uVar60 |
                                ~uVar60 & ((uint)(fStack_214 * fVar40 * fStack_104) ^ uVar48));
            fVar36 = (float)((uint)local_210 & uVar18 | ~uVar18 & ((uint)local_190 ^ uVar41));
            fVar38 = (float)((uint)fStack_20c & uVar56 | ~uVar56 & ((uint)fStack_18c ^ uVar45));
            fVar39 = (float)((uint)fStack_208 & uVar58 | ~uVar58 & ((uint)fStack_188 ^ uVar46));
            fVar40 = (float)((uint)fStack_204 & uVar60 | ~uVar60 & ((uint)fStack_184 ^ uVar48));
            local_250._0_4_ = local_1a0 * local_310;
            local_250._4_4_ = fStack_19c * fStack_30c;
            fStack_248 = fStack_198 * fStack_308;
            fStack_244 = fStack_194 * fStack_304;
            uVar41 = -(uint)(local_330 * local_1c0 + fVar36 * local_300 + local_1b0 * local_320 +
                             (float)local_250._0_4_ < 0.0) & (uint)(float)local_140;
            uVar45 = -(uint)(fStack_32c * fStack_1bc + fVar38 * fStack_2fc + fStack_1ac * fStack_31c
                             + (float)local_250._4_4_ < 0.0) & (uint)local_140._4_4_;
            uVar46 = -(uint)(fStack_328 * fStack_1b8 + fVar39 * fStack_2f8 + fStack_1a8 * fStack_318
                             + fStack_248 < 0.0) & (uint)fStack_138;
            uVar48 = -(uint)(fStack_324 * fStack_1b4 + fVar40 * fStack_2f4 + fStack_1a4 * fStack_314
                             + fStack_244 < 0.0) & (uint)fStack_134;
            local_350 = (float)((uint)(((fVar36 * local_300 - local_330 * local_1c0) -
                                       local_1b0 * local_320) - (float)local_250._0_4_) ^ uVar41);
            fStack_34c = (float)((uint)(((fVar38 * fStack_2fc - fStack_32c * fStack_1bc) -
                                        fStack_1ac * fStack_31c) - (float)local_250._4_4_) ^ uVar45)
            ;
            fStack_348 = (float)((uint)(((fVar39 * fStack_2f8 - fStack_328 * fStack_1b8) -
                                        fStack_1a8 * fStack_318) - fStack_248) ^ uVar46);
            fStack_344 = (float)((uint)(((fVar40 * fStack_2f4 - fStack_324 * fStack_1b4) -
                                        fStack_1a4 * fStack_314) - fStack_244) ^ uVar48);
            uVar18 = (uint)((local_1b0 * local_310 + local_300 * local_1c0 + fVar36 * local_330) -
                           local_1a0 * local_320) ^ uVar41;
            uVar56 = (uint)((fStack_1ac * fStack_30c + fStack_2fc * fStack_1bc + fVar38 * fStack_32c
                            ) - fStack_19c * fStack_31c) ^ uVar45;
            uVar58 = (uint)((fStack_1a8 * fStack_308 + fStack_2f8 * fStack_1b8 + fVar39 * fStack_328
                            ) - fStack_198 * fStack_318) ^ uVar46;
            uVar60 = (uint)((fStack_1a4 * fStack_304 + fStack_2f4 * fStack_1b4 + fVar40 * fStack_324
                            ) - fStack_194 * fStack_314) ^ uVar48;
            local_370 = (float)((uint)(local_1a0 * local_330 +
                                      local_1b0 * local_300 +
                                      (fVar36 * local_320 - local_310 * local_1c0)) ^ uVar41);
            fStack_36c = (float)((uint)(fStack_19c * fStack_32c +
                                       fStack_1ac * fStack_2fc +
                                       (fVar38 * fStack_31c - fStack_30c * fStack_1bc)) ^ uVar45);
            fStack_368 = (float)((uint)(fStack_198 * fStack_328 +
                                       fStack_1a8 * fStack_2f8 +
                                       (fVar39 * fStack_318 - fStack_308 * fStack_1b8)) ^ uVar46);
            fStack_364 = (float)((uint)(fStack_194 * fStack_324 +
                                       fStack_1a4 * fStack_2f4 +
                                       (fVar40 * fStack_314 - fStack_304 * fStack_1b4)) ^ uVar48);
            local_360 = (float)((uint)(local_1a0 * local_300 +
                                      ((local_320 * local_1c0 + fVar36 * local_310) -
                                      local_1b0 * local_330)) ^ uVar41);
            fStack_35c = (float)((uint)(fStack_19c * fStack_2fc +
                                       ((fStack_31c * fStack_1bc + fVar38 * fStack_30c) -
                                       fStack_1ac * fStack_32c)) ^ uVar45);
            fStack_358 = (float)((uint)(fStack_198 * fStack_2f8 +
                                       ((fStack_318 * fStack_1b8 + fVar39 * fStack_308) -
                                       fStack_1a8 * fStack_328)) ^ uVar46);
            fStack_354 = (float)((uint)(fStack_194 * fStack_2f4 +
                                       ((fStack_314 * fStack_1b4 + fVar40 * fStack_304) -
                                       fStack_1a4 * fStack_324)) ^ uVar48);
            fVar36 = local_160;
            fVar38 = fStack_15c;
            fVar39 = fStack_158;
            fVar40 = fStack_154;
            local_290 = uVar18;
            uStack_28c = uVar56;
            uStack_288 = uVar58;
            uStack_284 = uVar60;
            local_280 = (uint)local_370;
            uStack_27c = (uint)fStack_36c;
            uStack_278 = (uint)fStack_368;
            uStack_274 = (uint)fStack_364;
            local_270 = (uint)local_360;
            uStack_26c = (uint)fStack_35c;
            uStack_268 = (uint)fStack_358;
            uStack_264 = (uint)fStack_354;
            local_260 = local_350;
            fStack_25c = fStack_34c;
            fStack_258 = fStack_348;
            fStack_254 = fStack_344;
            local_160 = local_170 * local_160;
            fStack_15c = fStack_16c * fStack_15c;
            fStack_158 = fStack_168 * fStack_158;
            fStack_154 = fStack_164 * fStack_154;
          }
          else {
            fStack_1ec = (float)-(uint)(fStack_20c < 0.0);
            local_1f0 = (float)-(uint)(local_210 < 0.0);
            fStack_1e8 = (float)-(uint)(fStack_208 < 0.0);
            fStack_1e4 = (float)-(uint)(fStack_204 < 0.0);
            *(undefined4 *)((int)apfStack_4f0 + iVar3 + 0xc) = 0x1002f204;
            fVar20 = (float10)FUN_103638c0();
            local_1d0 = (float)fVar20;
            *(undefined4 *)((int)apfStack_4f0 + iVar3 + 0xc) = 0x1002f215;
            fVar20 = (float10)FUN_103638c0();
            fStack_1cc = (float)fVar20;
            *(undefined4 *)((int)apfStack_4f0 + iVar3 + 0xc) = 0x1002f226;
            fVar20 = (float10)FUN_103638c0();
            fStack_1c8 = (float)fVar20;
            *(undefined4 *)((int)apfStack_4f0 + iVar3 + 0xc) = 0x1002f237;
            fVar20 = (float10)FUN_103638c0();
            fStack_1c4 = (float)fVar20;
            uVar18 = -(uint)(0.999999 < local_210 ||
                            0.999999 < (float)((uint)local_210 ^ (uint)(float)local_140));
            uVar56 = -(uint)(0.999999 < fStack_20c ||
                            0.999999 < (float)((uint)fStack_20c ^ (uint)local_140._4_4_));
            uVar58 = -(uint)(0.999999 < fStack_208 ||
                            0.999999 < (float)((uint)fStack_208 ^ (uint)fStack_138));
            uVar60 = -(uint)(0.999999 < fStack_204 ||
                            0.999999 < (float)((uint)fStack_204 ^ (uint)fStack_134));
            auVar37._0_4_ = local_230 * local_230 + local_240 * local_240 + local_220 * local_220;
            auVar37._4_4_ =
                 fStack_22c * fStack_22c + fStack_23c * fStack_23c + fStack_21c * fStack_21c;
            auVar37._8_4_ =
                 fStack_228 * fStack_228 + fStack_238 * fStack_238 + fStack_218 * fStack_218;
            auVar37._12_4_ =
                 fStack_224 * fStack_224 + fStack_234 * fStack_234 + fStack_214 * fStack_214;
            fVar20 = (float10)fsin((float10)(local_1d0 * local_160));
            uVar41 = (uint)local_1f0 & (uint)(float)local_140;
            uVar45 = (uint)fStack_1ec & (uint)local_140._4_4_;
            uVar46 = (uint)fStack_1e8 & (uint)fStack_138;
            uVar48 = (uint)fStack_1e4 & (uint)fStack_134;
            auVar54 = rsqrtps(ZEXT816(0),auVar37);
            fVar36 = auVar54._0_4_;
            fVar38 = auVar54._4_4_;
            fVar39 = auVar54._8_4_;
            fVar40 = auVar54._12_4_;
            fVar36 = (3.0 - fVar36 * fVar36 * auVar37._0_4_) * fVar36 * 0.5;
            fVar38 = (3.0 - fVar38 * fVar38 * auVar37._4_4_) * fVar38 * 0.5;
            fVar39 = (3.0 - fVar39 * fVar39 * auVar37._8_4_) * fVar39 * 0.5;
            fVar40 = (3.0 - fVar40 * fVar40 * auVar37._12_4_) * fVar40 * 0.5;
            local_1e0 = (float)fVar20;
            fVar20 = (float10)fcos((float10)(local_1d0 * local_160));
            fVar21 = (float10)fsin((float10)(fStack_1cc * fStack_15c));
            fStack_1dc = (float)fVar21;
            fVar21 = (float10)fcos((float10)(fStack_1cc * fStack_15c));
            fVar22 = (float10)fsin((float10)(fStack_1c8 * fStack_158));
            fStack_1d8 = (float)fVar22;
            fVar22 = (float10)fcos((float10)(fStack_1c8 * fStack_158));
            fVar23 = (float10)fsin((float10)(fStack_1c4 * fStack_154));
            fStack_1d4 = (float)fVar23;
            fVar23 = (float10)fcos((float10)(fStack_1c4 * fStack_154));
            local_1c0 = fVar36 * local_240 * local_1e0;
            fStack_1bc = fVar38 * fStack_23c * fStack_1dc;
            fStack_1b8 = fVar39 * fStack_238 * fStack_1d8;
            fStack_1b4 = fVar40 * fStack_234 * fStack_1d4;
            local_1a0 = (float)((uint)(local_1e0 * fVar36 * local_220) ^ uVar41);
            fStack_19c = (float)((uint)(fStack_1dc * fVar38 * fStack_21c) ^ uVar45);
            fStack_198 = (float)((uint)(fStack_1d8 * fVar39 * fStack_218) ^ uVar46);
            fStack_194 = (float)((uint)(fStack_1d4 * fVar40 * fStack_214) ^ uVar48);
            fVar47 = (float)(~uVar18 & ((uint)local_1c0 ^ uVar41) | uVar18 & (uint)local_240);
            fVar49 = (float)(~uVar56 & ((uint)fStack_1bc ^ uVar45) | uVar56 & (uint)fStack_23c);
            fVar57 = (float)(~uVar58 & ((uint)fStack_1b8 ^ uVar46) | uVar58 & (uint)fStack_238);
            fVar59 = (float)(~uVar60 & ((uint)fStack_1b4 ^ uVar48) | uVar60 & (uint)fStack_234);
            local_1b0 = (float)(~uVar18 & ((uint)(local_1e0 * fVar36 * local_230) ^ uVar41) |
                               (uint)local_230 & uVar18);
            fStack_1ac = (float)(~uVar56 & ((uint)(fStack_1dc * fVar38 * fStack_22c) ^ uVar45) |
                                (uint)fStack_22c & uVar56);
            fStack_1a8 = (float)(~uVar58 & ((uint)(fStack_1d8 * fVar39 * fStack_228) ^ uVar46) |
                                (uint)fStack_228 & uVar58);
            fStack_1a4 = (float)(~uVar60 & ((uint)(fStack_1d4 * fVar40 * fStack_224) ^ uVar48) |
                                (uint)fStack_224 & uVar60);
            fVar36 = (float)(~uVar18 & (uint)local_1a0 | (uint)local_220 & uVar18);
            fVar38 = (float)(~uVar56 & (uint)fStack_19c | (uint)fStack_21c & uVar56);
            fVar39 = (float)(~uVar58 & (uint)fStack_198 | (uint)fStack_218 & uVar58);
            fVar40 = (float)(~uVar60 & (uint)fStack_194 | (uint)fStack_214 & uVar60);
            local_190 = (float)(~uVar18 & ((uint)(float)fVar20 ^ uVar41) | (uint)local_210 & uVar18)
            ;
            fStack_18c = (float)(~uVar56 & ((uint)(float)fVar21 ^ uVar45) |
                                (uint)fStack_20c & uVar56);
            fStack_188 = (float)(~uVar58 & ((uint)(float)fVar22 ^ uVar46) |
                                (uint)fStack_208 & uVar58);
            fStack_184 = (float)(~uVar60 & ((uint)(float)fVar23 ^ uVar48) |
                                (uint)fStack_204 & uVar60);
            local_250._0_4_ = local_190 * local_300;
            local_250._4_4_ = fStack_18c * fStack_2fc;
            fStack_248 = fStack_188 * fStack_2f8;
            fStack_244 = fStack_184 * fStack_2f4;
            fVar28 = local_1b0 * local_320;
            fVar30 = fStack_1ac * fStack_31c;
            fVar32 = fStack_1a8 * fStack_318;
            fVar34 = fStack_1a4 * fStack_314;
            uVar41 = (uint)(float)local_140 &
                     -(uint)(fVar47 * local_330 + (float)local_250._0_4_ + fVar28 +
                             fVar36 * local_310 < 0.0);
            uVar45 = (uint)local_140._4_4_ &
                     -(uint)(fVar49 * fStack_32c + (float)local_250._4_4_ + fVar30 +
                             fVar38 * fStack_30c < 0.0);
            uVar46 = (uint)fStack_138 &
                     -(uint)(fVar57 * fStack_328 + fStack_248 + fVar32 + fVar39 * fStack_308 < 0.0);
            uVar48 = (uint)fStack_134 &
                     -(uint)(fVar59 * fStack_324 + fStack_244 + fVar34 + fVar40 * fStack_304 < 0.0);
            local_350 = (float)((uint)((((float)local_250._0_4_ - fVar47 * local_330) - fVar28) -
                                      fVar36 * local_310) ^ uVar41);
            fStack_34c = (float)((uint)((((float)local_250._4_4_ - fVar49 * fStack_32c) - fVar30) -
                                       fVar38 * fStack_30c) ^ uVar45);
            fStack_348 = (float)((uint)(((fStack_248 - fVar57 * fStack_328) - fVar32) -
                                       fVar39 * fStack_308) ^ uVar46);
            fStack_344 = (float)((uint)(((fStack_244 - fVar59 * fStack_324) - fVar34) -
                                       fVar40 * fStack_304) ^ uVar48);
            uVar18 = (uint)((fVar36 * local_320 + local_190 * local_330 + fVar47 * local_300) -
                           local_1b0 * local_310) ^ uVar41;
            uVar56 = (uint)((fVar38 * fStack_31c + fStack_18c * fStack_32c + fVar49 * fStack_2fc) -
                           fStack_1ac * fStack_30c) ^ uVar45;
            uVar58 = (uint)((fVar39 * fStack_318 + fStack_188 * fStack_328 + fVar57 * fStack_2f8) -
                           fStack_1a8 * fStack_308) ^ uVar46;
            uVar60 = (uint)((fVar40 * fStack_314 + fStack_184 * fStack_324 + fVar59 * fStack_2f4) -
                           fStack_1a4 * fStack_304) ^ uVar48;
            local_370 = (float)((uint)(fVar47 * local_310 +
                                      local_190 * local_320 +
                                      (local_1b0 * local_300 - fVar36 * local_330)) ^ uVar41);
            fStack_36c = (float)((uint)(fVar49 * fStack_30c +
                                       fStack_18c * fStack_31c +
                                       (fStack_1ac * fStack_2fc - fVar38 * fStack_32c)) ^ uVar45);
            fStack_368 = (float)((uint)(fVar57 * fStack_308 +
                                       fStack_188 * fStack_318 +
                                       (fStack_1a8 * fStack_2f8 - fVar39 * fStack_328)) ^ uVar46);
            fStack_364 = (float)((uint)(fVar59 * fStack_304 +
                                       fStack_184 * fStack_314 +
                                       (fStack_1a4 * fStack_2f4 - fVar40 * fStack_324)) ^ uVar48);
            local_360 = (float)((uint)(local_190 * local_310 +
                                      ((local_1b0 * local_330 + fVar36 * local_300) -
                                      fVar47 * local_320)) ^ uVar41);
            fStack_35c = (float)((uint)(fStack_18c * fStack_30c +
                                       ((fStack_1ac * fStack_32c + fVar38 * fStack_2fc) -
                                       fVar49 * fStack_31c)) ^ uVar45);
            fStack_358 = (float)((uint)(fStack_188 * fStack_308 +
                                       ((fStack_1a8 * fStack_328 + fVar39 * fStack_2f8) -
                                       fVar57 * fStack_318)) ^ uVar46);
            fStack_354 = (float)((uint)(fStack_184 * fStack_304 +
                                       ((fStack_1a4 * fStack_324 + fVar40 * fStack_2f4) -
                                       fVar59 * fStack_314)) ^ uVar48);
            fVar36 = local_160;
            fVar38 = fStack_15c;
            fVar39 = fStack_158;
            fVar40 = fStack_154;
            local_2d0 = uVar18;
            uStack_2cc = uVar56;
            uStack_2c8 = uVar58;
            uStack_2c4 = uVar60;
            local_2c0 = (uint)local_370;
            uStack_2bc = (uint)fStack_36c;
            uStack_2b8 = (uint)fStack_368;
            uStack_2b4 = (uint)fStack_364;
            local_2b0 = (uint)local_360;
            uStack_2ac = (uint)fStack_35c;
            uStack_2a8 = (uint)fStack_358;
            uStack_2a4 = (uint)fStack_354;
            local_2a0 = local_350;
            fStack_29c = fStack_34c;
            fStack_298 = fStack_348;
            fStack_294 = fStack_344;
            local_160 = fVar28;
            fStack_15c = fVar30;
            fStack_158 = fVar32;
            fStack_154 = fVar34;
          }
          uVar41 = -(uint)(fVar36 <= 0.0);
          uVar46 = -(uint)(fVar38 <= 0.0);
          uVar24 = -(uint)(fVar39 <= 0.0);
          uVar26 = -(uint)(fVar40 <= 0.0);
          local_370 = (float)((uint)local_320 & uVar41 | ~uVar41 & (uint)local_370);
          fStack_36c = (float)((uint)fStack_31c & uVar46 | ~uVar46 & (uint)fStack_36c);
          fStack_368 = (float)((uint)fStack_318 & uVar24 | ~uVar24 & (uint)fStack_368);
          fStack_364 = (float)((uint)fStack_314 & uVar26 | ~uVar26 & (uint)fStack_364);
          uStack_338 = (uint)local_300 & uVar41 | ~uVar41 & (uint)local_350;
          uStack_334 = (uint)fStack_2fc & uVar46 | ~uVar46 & (uint)fStack_34c;
          fStack_1e8 = (float)((uint)fStack_2f8 & uVar24 | ~uVar24 & (uint)fStack_348);
          fStack_1e4 = (float)((uint)fStack_2f4 & uVar26 | ~uVar26 & (uint)fStack_344);
          uVar45 = -(uint)(0.0 < fVar36);
          uVar48 = -(uint)(0.0 < fVar38);
          uVar25 = -(uint)(0.0 < fVar39);
          uVar27 = -(uint)(0.0 < fVar40);
          local_360 = (float)((uint)local_310 & uVar41 | ~uVar41 & (uint)local_360);
          fStack_35c = (float)((uint)fStack_30c & uVar46 | ~uVar46 & (uint)fStack_35c);
          fStack_358 = (float)((uint)fStack_308 & uVar24 | ~uVar24 & (uint)fStack_358);
          fStack_354 = (float)((uint)fStack_304 & uVar26 | ~uVar26 & (uint)fStack_354);
          fStack_33c = fStack_35c;
          local_340 = local_360;
          fStack_1ec = fStack_354;
          local_1f0 = fStack_358;
          local_60[-4] = (float *)(((uint)local_330 & uVar41 | ~uVar41 & uVar18) & uVar45 |
                                  ~uVar45 & (uint)local_3d0);
          local_60[-3] = (float *)((uint)local_370 & uVar45 | ~uVar45 & (uint)fStack_3cc);
          local_60[-2] = (float *)((uint)local_360 & uVar45 | ~uVar45 & (uint)fStack_3c8);
          local_60[-1] = (float *)(uStack_338 & uVar45 | ~uVar45 & (uint)fStack_3c4);
          *local_60 = (float *)(((uint)fStack_32c & uVar46 | ~uVar46 & uVar56) & uVar48 |
                               ~uVar48 & (uint)local_2e0);
          local_60[1] = (float *)((uint)fStack_36c & uVar48 | ~uVar48 & (uint)fStack_2dc);
          local_60[2] = (float *)((uint)fStack_35c & uVar48 | ~uVar48 & (uint)fStack_2d8);
          local_60[3] = (float *)(uStack_334 & uVar48 | ~uVar48 & (uint)fStack_2d4);
          local_60[4] = (float *)(((uint)fStack_328 & uVar24 | ~uVar24 & uVar58) & uVar25 |
                                 ~uVar25 & local_2f0._0_4_);
          local_60[5] = (float *)((uint)fStack_368 & uVar25 | ~uVar25 & local_2f0._4_4_);
          local_60[6] = (float *)((uint)fStack_358 & uVar25 | ~uVar25 & (uint)fStack_2e8);
          local_60[7] = (float *)((uint)fStack_1e8 & uVar25 | ~uVar25 & (uint)fStack_2e4);
          *local_30 = (float)(((uint)fStack_324 & uVar26 | ~uVar26 & uVar60) & uVar27 |
                             ~uVar27 & (uint)local_200);
          local_30[1] = (float)((uint)fStack_364 & uVar27 | ~uVar27 & (uint)fStack_1fc);
          local_30[2] = (float)((uint)fStack_354 & uVar27 | ~uVar27 & (uint)fStack_1f8);
          local_30[3] = (float)((uint)fStack_1e4 & uVar27 | ~uVar27 & (uint)fStack_1f4);
          local_3a0 = pfVar19[1];
          fStack_39c = pfVar19[2];
          fStack_398 = pfVar19[3];
          fStack_394 = pfVar19[4];
          local_3c0 = pfVar19[-5];
          fStack_3bc = pfVar19[-4];
          fStack_3b8 = pfVar19[-3];
          fStack_3b4 = pfVar19[-2];
          local_3b0 = pfVar19[-2];
          fStack_3ac = pfVar19[-1];
          fStack_3a8 = *pfVar19;
          fStack_3a4 = pfVar19[1];
          local_390 = pfVar19[4];
          fStack_38c = pfVar19[5];
          fStack_388 = pfVar19[6];
          fStack_384 = pfVar19[7];
          fVar7 = *pfVar15;
          fVar8 = pfVar15[1];
          fVar9 = pfVar15[2];
          fVar28 = pfVar15[-5];
          fVar30 = pfVar15[-4];
          fVar32 = pfVar15[-3];
          fVar34 = pfVar15[-2];
          fVar47 = pfVar15[-1];
          fVar49 = pfVar15[3];
          fVar57 = pfVar15[4];
          fVar59 = pfVar15[5];
          local_50 = local_50 + 0x10;
          pfVar19[-5] = (float)(~-(uint)(0.0 < fVar36) & (uint)local_3c0 |
                               -(uint)(0.0 < fVar36) & (uint)(fVar36 * pfVar15[-6] + local_3c0));
          pfVar19[-4] = (float)(~-(uint)(0.0 < fVar36) & (uint)fStack_3bc |
                               -(uint)(0.0 < fVar36) & (uint)(fVar36 * fVar28 + fStack_3bc));
          pfVar19[-3] = (float)(~-(uint)(0.0 < fVar36) & (uint)fStack_3b8 |
                               -(uint)(0.0 < fVar36) & (uint)(fVar36 * fVar30 + fStack_3b8));
          pfVar19[-2] = (float)(~-(uint)(0.0 < fVar38) & (uint)local_3b0 |
                               -(uint)(0.0 < fVar38) & (uint)(fVar38 * fVar32 + local_3b0));
          pfVar19[-1] = (float)(~-(uint)(0.0 < fVar38) & (uint)fStack_3ac |
                               -(uint)(0.0 < fVar38) & (uint)(fVar38 * fVar34 + fStack_3ac));
          *pfVar19 = (float)(~-(uint)(0.0 < fVar38) & (uint)fStack_3a8 |
                            -(uint)(0.0 < fVar38) & (uint)(fVar38 * fVar47 + fStack_3a8));
          pfVar19[1] = (float)(~-(uint)(0.0 < fVar39) & (uint)local_3a0 |
                              -(uint)(0.0 < fVar39) & (uint)(fVar39 * fVar7 + local_3a0));
          pfVar19[2] = (float)(~-(uint)(0.0 < fVar39) & (uint)fStack_39c |
                              -(uint)(0.0 < fVar39) & (uint)(fVar39 * fVar8 + fStack_39c));
          pfVar19[3] = (float)(~-(uint)(0.0 < fVar39) & (uint)fStack_398 |
                              -(uint)(0.0 < fVar39) & (uint)(fVar39 * fVar9 + fStack_398));
          pfVar19[4] = (float)(~-(uint)(0.0 < fVar40) & (uint)local_390 |
                              -(uint)(0.0 < fVar40) & (uint)(fVar40 * fVar49 + local_390));
          pfVar19[5] = (float)(~-(uint)(0.0 < fVar40) & (uint)fStack_38c |
                              -(uint)(0.0 < fVar40) & (uint)(fVar40 * fVar57 + fStack_38c));
          local_14 = (int *)((int)local_14 + 4);
          local_60 = local_60 + 0x10;
          pfVar19[6] = (float)(~-(uint)(0.0 < fVar40) & (uint)fStack_388 |
                              -(uint)(0.0 < fVar40) & (uint)(fVar40 * fVar59 + fStack_388));
          pfVar19 = pfVar19 + 0xc;
          pfVar15 = pfVar15 + 0xc;
        } while ((int)local_14 < (int)local_34);
        pfVar19 = local_128;
      }
      if ((int)local_14 < (int)pfVar19) {
        local_50 = param_7 + (int)local_14 * 3;
        local_34 = (float **)((int)param_7 - param_3);
        iVar14 = (int)local_14 * 0x10 + param_2;
        pfVar19 = (float *)((int)local_14 * 0xc + 4 + param_3);
        param_6 = (float *)((int)param_6 - param_2);
        local_124 = param_6;
        do {
          fVar36 = local_120[(int)local_14];
          if (0.0 < fVar36) {
            bVar2 = *(byte *)(param_4 + 0xc);
            local_18 = (float **)fVar36;
            *(int *)((int)apfStack_4f0 + iVar3 + 0xc) = iVar14;
            if ((bVar2 & 0x10) == 0) {
              *(int *)((int)apfStack_4f0 + iVar3 + 8) = iVar14;
              *(int *)((int)apfStack_4f0 + iVar3 + 4) = (int)param_6 + iVar14;
              *(int *)((int)apfStack_4f0 + iVar3) = param_4;
              *(float *)((int)apfStack_4f0 + iVar3) = fVar36;
              *(undefined4 *)((int)aiStack_500 + iVar3 + 0xc) = 0x1002fdf2;
              FUN_100275c0();
              pfVar19[-1] = *local_50 * (float)local_18 + pfVar19[-1];
              fVar36 = *(float *)((int)local_34 + (int)pfVar19);
            }
            else {
              *(int *)((int)apfStack_4f0 + iVar3 + 8) = (int)param_6 + iVar14;
              *(int *)((int)apfStack_4f0 + iVar3 + 4) = param_4;
              *(float *)((int)apfStack_4f0 + iVar3 + 4) = fVar36;
              *(int *)((int)apfStack_4f0 + iVar3) = iVar14;
              *(undefined4 *)((int)aiStack_500 + iVar3 + 0xc) = 0x1002fdb2;
              FUN_10027620();
              pfVar19[-1] = *local_50 * (float)local_18 + pfVar19[-1];
              fVar36 = *(float *)((int)local_34 + (int)pfVar19);
            }
            *pfVar19 = fVar36 * (float)local_18 + *pfVar19;
            pfVar19[1] = (float)local_18 * local_50[2] + pfVar19[1];
            param_6 = local_124;
          }
          local_50 = local_50 + 3;
          local_14 = (int *)((int)local_14 + 1);
          iVar14 = iVar14 + 0x10;
          pfVar19 = pfVar19 + 3;
        } while ((int)local_14 < (int)local_128);
        return;
      }
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x10030eed)
// WARNING: Removing unreachable block (ram,0x10030ea4)
// WARNING: Removing unreachable block (ram,0x10030f32)
// WARNING: Removing unreachable block (ram,0x10030e61)

undefined1
FUN_10030e10(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            float param_6,int param_7,undefined4 param_8)

{
  float10 fVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float10 fVar10;
  float fVar11;
  uint uVar12;
  float fVar13;
  undefined1 local_31;
  uint local_30;
  float fStack_28;
  uint uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  local_31 = 1;
  local_30 = FUN_10026c90();
  if (local_30 == 0) {
    iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x613);
    if (iVar3 == 0) {
      local_30 = 0;
    }
    else {
      local_30 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(local_30 - 4) = iVar3;
    }
  }
  fVar4 = (float)FUN_10026c90();
  if (fVar4 == 0.0) {
    iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x813);
    if (iVar3 == 0) {
      fStack_1c = 0.0;
    }
    else {
      fStack_1c = (float)(iVar3 + 0x13U & 0xfffffff0);
      *(int *)((int)fStack_1c - 4) = iVar3;
    }
    fVar4 = fStack_1c;
  }
  uStack_24 = FUN_10026c90();
  if (uStack_24 == 0) {
    iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x613);
    if (iVar3 == 0) {
      uStack_24 = 0;
    }
    else {
      uStack_24 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(uStack_24 - 4) = iVar3;
    }
  }
  fStack_20 = (float)FUN_10026c90();
  if (fStack_20 == 0.0) {
    iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x813);
    if (iVar3 == 0) {
      fStack_20 = 0.0;
    }
    else {
      fStack_20 = (float)(iVar3 + 0x13U & 0xfffffff0);
      *(int *)((int)fStack_20 - 4) = iVar3;
    }
  }
  iVar5 = FUN_10164c80();
  iVar3 = param_4;
  iVar8 = param_5;
  if (iVar5 <= param_5) {
    iVar8 = 0;
    uVar6 = FUN_10165740(0);
    FUN_10027b20(uVar6);
  }
  fStack_28 = 0.0;
  fStack_1c = 0.0;
  param_4 = 0;
  param_5 = 0;
  FUN_100276e0(param_1,param_7,iVar3,iVar8,0,&fStack_28,&param_4);
  FUN_100276e0(param_1,param_7,iVar3,iVar8,1,&fStack_1c,&param_5);
  fVar1 = (float10)1;
  uVar12 = *(uint *)(iVar3 + 0xc);
  if ((uVar12 & 0x100) == 0) {
    if ((char)uVar12 < '\0') {
      iVar5 = FUN_101658e0(iVar8,*(undefined4 *)(iVar3 + 0xb4));
      if (iVar5 == -1) {
        param_6 = (float)(float10)0;
        fVar9 = (float10)0;
      }
      else {
        param_6 = *(float *)(param_7 + iVar5 * 4);
        fVar9 = (float10)param_6;
      }
    }
    else {
      fVar10 = (float10)0;
      fVar9 = (float10)param_6;
      if ((fVar9 < fVar10) || (fVar1 <= fVar9)) {
        if ((uVar12 & 1) == 0) {
          if (fVar9 <= fVar1) {
            if (fVar9 < fVar10) {
              param_6 = (float)fVar10;
              fVar9 = fVar10;
            }
          }
          else {
            param_6 = (float)fVar1;
            fVar9 = fVar1;
          }
        }
        else {
          iVar5 = FUN_10362b70();
          fVar9 = extraout_ST0_00 - (float10)iVar5;
          param_6 = (float)fVar9;
          if (extraout_ST1 <= fVar9) goto LAB_10031079;
          param_6 = (float)(fVar9 + fVar10);
          fVar9 = fVar9 + fVar10;
        }
      }
      else {
LAB_10031079:
      }
    }
  }
  else {
    FUN_10029b60(param_1,iVar3,iVar8,param_7);
    iVar5 = FUN_10362b70();
    param_6 = (float)(extraout_ST0 - (float10)iVar5);
    fVar9 = extraout_ST0 - (float10)iVar5;
  }
  iVar5 = param_4;
  fVar11 = fVar4;
  uVar12 = local_30;
  if (fStack_28 < 0.001) {
    if (0.001 <= fStack_1c) {
      fVar13 = (float)fVar9;
      if (fStack_1c <= 0.999) {
        FUN_10026bf0(param_4,param_5);
        FUN_1002e3a0(param_2,param_3,iVar3,iVar8);
        fVar13 = param_6;
        uVar6 = param_8;
        FUN_10026bf0(param_4,param_5 + 1);
        FUN_1002e3a0(local_30,fVar4,iVar3,iVar8,fVar13,uVar6);
        fStack_10 = fStack_1c;
        goto LAB_1003170b;
      }
      iVar5 = param_5 + 1;
    }
    else {
      cVar2 = FUN_10027930(param_1,iVar8,iVar3,param_4,param_5);
      if (cVar2 != '\0') {
LAB_100310c4:
        local_31 = 0;
        goto LAB_10031714;
      }
      iVar5 = param_5;
      fVar13 = param_6;
    }
    uVar6 = param_8;
    FUN_10026bf0(param_4,iVar5);
    FUN_1002e3a0(param_2,param_3,iVar3,iVar8,fVar13,uVar6);
    goto LAB_10031714;
  }
  if (fStack_28 <= 0.999) {
    if (0.001 <= fStack_1c) {
      if (fStack_1c <= 0.999) {
        if (*(int *)(DAT_1053be9c + 0x30) == 0) {
          fVar13 = (float)fVar9;
          uVar6 = param_8;
          FUN_10026bf0(param_4,param_5);
          FUN_1002e3a0(param_2,param_3,iVar3,iVar8,fVar13,uVar6);
          iVar5 = param_4 + 1;
          fVar13 = param_6;
          uVar6 = param_8;
          FUN_10026bf0(iVar5,param_5);
          FUN_1002e3a0(local_30,fVar4,iVar3,iVar8,fVar13,uVar6);
          FUN_1002c060(param_1,param_3,param_2,iVar3,iVar8,fVar4,local_30,fStack_28,param_8);
          param_5 = param_5 + 1;
          fVar13 = param_6;
          uVar6 = param_8;
          FUN_10026bf0(param_4,param_5);
          FUN_1002e3a0(local_30,fVar4,iVar3,iVar8,fVar13,uVar6);
          fVar13 = param_6;
          uVar6 = param_8;
          FUN_10026bf0(iVar5,param_5);
          FUN_1002e3a0(uStack_24,fStack_20,iVar3,iVar8,fVar13,uVar6);
          FUN_1002c060(param_1,fVar4,local_30,iVar3,iVar8,fStack_20,uStack_24,fStack_28,param_8);
          goto LAB_100312ac;
        }
        FUN_10027990(param_4,param_5,fStack_28,fStack_1c,iVar3,auStack_c,&fStack_18);
        if (fStack_14 < 0.001) {
          FUN_1002e3a0(param_2,param_3,iVar3,iVar8,param_6,param_8);
          FUN_1002e3a0(local_30,fVar4,iVar3,iVar8,param_6,param_8);
          fStack_10 = fStack_10 / (fStack_18 + fStack_10);
          goto LAB_1003170b;
        }
        FUN_1002e3a0(param_2,param_3,iVar3,iVar8,param_6,param_8);
        FUN_1002e3a0(local_30,fVar4,iVar3,iVar8,param_6,param_8);
        FUN_1002c060(param_1,param_3,param_2,iVar3,iVar8,fVar4,local_30,
                     fStack_14 / (fStack_18 + fStack_14),param_8);
        FUN_1002e3a0(uStack_24,fStack_20,iVar3,iVar8,param_6,param_8);
        fVar11 = fStack_20;
        uVar12 = uStack_24;
        goto LAB_100316ff;
      }
      param_5 = param_5 + 1;
      fVar13 = (float)fVar9;
      uVar6 = param_8;
      FUN_10026bf0(param_4,param_5);
      FUN_1002e3a0(param_2,param_3,iVar3,iVar8,fVar13,uVar6);
      iVar5 = param_4 + 1;
    }
    else {
      iVar5 = param_4 + 1;
      cVar2 = FUN_10027930(param_1,iVar8,iVar3,iVar5,param_5);
      if (cVar2 != '\0') {
        fVar11 = param_6;
        uVar6 = param_8;
        FUN_10026bf0(param_4,param_5);
        FUN_1002e3a0(param_2,param_3,iVar3,iVar8,fVar11,uVar6);
        FUN_1002cae0(param_1,param_3,param_2,iVar8,1.0 - fStack_28,param_8);
        goto LAB_10031714;
      }
      cVar2 = FUN_10027930(param_1,iVar8,iVar3,param_4,param_5);
      if (cVar2 != '\0') {
        fVar11 = param_6;
        uVar6 = param_8;
        FUN_10026bf0(iVar5,param_5);
        FUN_1002e3a0(param_2,param_3,iVar3,iVar8,fVar11,uVar6);
        FUN_1002cae0(param_1,param_3,param_2,iVar8,fStack_28,param_8);
        goto LAB_10031714;
      }
      FUN_10026bf0(param_4,param_5);
      FUN_1002e3a0(param_2,param_3,iVar3,iVar8);
    }
    fVar13 = param_6;
    uVar6 = param_8;
    FUN_10026bf0(iVar5,param_5);
    FUN_1002e3a0(local_30,fVar4,iVar3,iVar8,fVar13,uVar6);
    fStack_10 = fStack_28;
LAB_1003170b:
    FUN_1002c060(param_1,param_3,param_2,iVar3,iVar8,fVar11,uVar12,fStack_10,param_8);
  }
  else {
    if (0.001 <= fStack_1c) {
      fVar13 = (float)fVar9;
      if (fStack_1c <= 0.999) {
        iVar5 = param_4 + 1;
        FUN_10026bf0(iVar5,param_5);
        FUN_1002e3a0(param_2,param_3,iVar3,iVar8);
        fVar13 = param_6;
        uVar6 = param_8;
        FUN_10026bf0(iVar5,param_5 + 1);
        FUN_1002e3a0(local_30,fVar4,iVar3,iVar8,fVar13,uVar6);
LAB_100312ac:
        fStack_10 = fStack_1c;
LAB_100316ff:
        goto LAB_1003170b;
      }
      iVar7 = param_5 + 1;
    }
    else {
      cVar2 = FUN_10027930(param_1,iVar8,iVar3,param_4 + 1,param_5);
      if (cVar2 != '\0') goto LAB_100310c4;
      iVar7 = param_5;
      fVar13 = param_6;
    }
    uVar6 = param_8;
    FUN_10026bf0(iVar5 + 1,iVar7);
    FUN_1002e3a0(param_2,param_3,iVar3,iVar8,fVar13,uVar6);
  }
LAB_10031714:
  FUN_10026c30(local_30);
  FUN_10026c30(fVar4);
  FUN_10026c30(uStack_24);
  FUN_10026c30(fStack_20);
  return local_31;
}



void FUN_10031760(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  fVar3 = *(float *)(param_1 + 0xc + *(int *)(param_1 + 0xc));
  piVar1 = (int *)(param_1 + *(int *)(param_1 + 0xc));
  if (0.0 < (float)piVar1[1] * (float)piVar1[1] + (float)piVar1[2] * (float)piVar1[2] +
            fVar3 * fVar3) {
    local_24 = piVar1[1];
    local_20 = piVar1[2];
    local_1c = piVar1[3];
    FUN_1034a500(&local_24,*piVar1 * 0x30 + param_3,local_c);
    puVar2 = (undefined4 *)(param_1 + *(int *)(param_1 + 0xc));
    local_18 = *(undefined4 *)(puVar2[7] * 0x30 + 0xc + param_3);
    iVar4 = puVar2[7] * 0x30 + param_3;
    local_14 = *(undefined4 *)(iVar4 + 0x1c);
    local_10 = *(undefined4 *)(iVar4 + 0x2c);
    FUN_1002cfa0(*puVar2,puVar2[7],puVar2[0xe],param_2,&local_18,local_c,param_3);
    return;
  }
  puVar2 = (undefined4 *)(param_1 + *(int *)(param_1 + 0xc));
  FUN_1002d970(*puVar2,puVar2[7],puVar2[0xe],param_2,param_3);
  return;
}



void __thiscall FUN_10031850(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  float *local_570;
  int local_56c;
  int local_568;
  float local_564;
  int local_560;
  float local_55c;
  float local_558;
  float local_554;
  float local_550;
  float local_54c;
  float local_548;
  float local_544;
  undefined1 local_540 [16];
  undefined1 local_530 [16];
  undefined1 local_520 [48];
  undefined1 local_4f0 [48];
  undefined1 local_4c0 [48];
  float local_490 [4];
  undefined1 local_480 [16];
  float local_470 [283];
  
  piVar7 = *(int **)(param_1 + 0xff8);
  local_56c = 0;
  if (0 < *(int *)(*piVar7 + 0x11c)) {
    local_570 = (float *)0x0;
    pfVar8 = local_490 + 1;
    do {
      piVar2 = *(int **)(param_1 + 0xff8);
      iVar5 = *(int *)(*piVar2 + 0x120) + (int)local_570 + *piVar2;
      iVar5 = *(int *)(*(int *)(iVar5 + 0xc) + 0x38 + iVar5);
      pfVar8[7] = 0.0;
      pfVar8[-1] = -NAN;
      if ((*(uint *)(param_1 + 0x105c) & *(uint *)(piVar2[0xb] + iVar5 * 4)) != 0) {
        FUN_1002d400(piVar7,param_1 + 0x1024,param_2,param_3,iVar5,param_4,param_5);
        FUN_1034d4d0(iVar5 * 0x30 + param_4,pfVar8 + 3,pfVar8);
      }
      piVar7 = *(int **)(param_1 + 0xff8);
      local_570 = (float *)((int)local_570 + 0x10);
      local_56c = local_56c + 1;
      pfVar8 = pfVar8 + 9;
    } while (local_56c < *(int *)(*piVar7 + 0x11c));
  }
  local_560 = 0;
  if (0 < *(int *)(param_1 + 0x1008)) {
    local_568 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0xffc);
      local_56c = 0;
      if (0 < *(int *)(iVar5 + 0xc + local_568)) {
        local_570 = (float *)0x0;
        do {
          iVar10 = *(int *)(iVar5 + local_568) + (int)local_570;
          iVar6 = *(int *)(iVar10 + 8);
          iVar5 = iVar6 * 0x24;
          *(undefined4 *)(local_4c0 + iVar5 + 0x30) = 0xffffffff;
          if (*(int *)(iVar10 + 4) == 1) {
            FUN_1034db50(iVar10 + 0x2c,iVar10 + 0x20,local_520);
            if (*(int *)(iVar10 + 0xc) == -1) {
              FUN_1034a8f0(param_1 + 0x1024,local_520,local_4c0);
            }
            else {
              FUN_1002d400(*(undefined4 *)(param_1 + 0xff8),param_1 + 0x1024,param_2,param_3,
                           *(int *)(iVar10 + 0xc),param_4,param_5);
              FUN_1034a820(*(int *)(iVar10 + 0xc) * 0x30 + param_4,local_520,local_4c0);
            }
            local_564 = *(float *)(iVar10 + 0x60) * *(float *)(iVar10 + 0x5c);
            local_544 = 1.0 - local_564;
            local_470[iVar6 * 9] = local_544 * local_470[iVar6 * 9] + local_564;
            FUN_1034d4d0(local_4c0,local_530,&local_55c);
            puVar12 = local_530;
            local_490[iVar6 * 9 + 1] = local_544 * local_490[iVar6 * 9 + 1] + local_55c * local_564;
            local_490[iVar6 * 9 + 2] = local_490[iVar6 * 9 + 2] * local_544 + local_558 * local_564;
            local_490[iVar6 * 9 + 3] = local_490[iVar6 * 9 + 3] * local_544 + local_554 * local_564;
LAB_10031b33:
            FUN_1034db10(local_480 + iVar5,puVar12,local_564,local_480 + iVar5);
          }
          else if (*(int *)(iVar10 + 4) == 4) {
            local_564 = *(float *)(iVar10 + 0x60) * *(float *)(iVar10 + 0x5c);
            iVar11 = **(int **)(param_1 + 0xff8);
            iVar11 = *(int *)(iVar10 + 8) * 0x10 + *(int *)(iVar11 + 0x120) + iVar11;
            iVar10 = *(int *)(*(int *)(iVar11 + 0xc) + 0x38 + iVar11);
            FUN_1002d400(*(int **)(param_1 + 0xff8),param_1 + 0x1024,param_2,param_3,iVar10,param_4,
                         param_5);
            FUN_1034d4d0(iVar10 * 0x30 + param_4,local_540,&local_550);
            puVar12 = local_540;
            fVar1 = 1.0 - local_564;
            local_490[iVar6 * 9 + 1] = local_490[iVar6 * 9 + 1] * fVar1 + local_550 * local_564;
            local_490[iVar6 * 9 + 2] = local_490[iVar6 * 9 + 2] * fVar1 + local_54c * local_564;
            local_490[iVar6 * 9 + 3] = local_490[iVar6 * 9 + 3] * fVar1 + local_548 * local_564;
            goto LAB_10031b33;
          }
          iVar5 = *(int *)(param_1 + 0xffc);
          local_570 = (float *)((int)local_570 + 0x84);
          local_56c = local_56c + 1;
        } while (local_56c < *(int *)(iVar5 + 0xc + local_568));
      }
      local_560 = local_560 + 1;
      local_568 = local_568 + 0x14;
    } while (local_560 < *(int *)(param_1 + 0x1008));
  }
  local_56c = 0;
  if (0 < *(int *)(param_1 + 0xff0)) {
    puVar9 = (undefined4 *)(param_1 + 0xf4);
    do {
      if (0.0 < (float)puVar9[-0x26]) {
        iVar5 = puVar9[-0x3d];
        FUN_1034dc60(puVar9 + -0x37,&local_550);
        FUN_1034dff0(&local_550,puVar9 + -0x3a,local_520);
        FUN_1034dc60(puVar9 + -0x22,local_540);
        FUN_1034dff0(local_540,puVar9 + -0x25,local_4f0);
        FUN_1034a8f0(local_4f0,local_520,local_4c0);
        FUN_1034d4d0(local_4c0,local_530,&local_55c);
        fVar1 = (float)puVar9[-0x26];
        local_470[iVar5 * 9] = fVar1;
        fVar3 = 1.0 - fVar1;
        local_490[iVar5 * 9 + 1] = fVar3 * local_490[iVar5 * 9 + 1] + local_55c * fVar1;
        local_490[iVar5 * 9 + 2] = local_490[iVar5 * 9 + 2] * fVar3 + local_558 * fVar1;
        local_490[iVar5 * 9 + 3] = local_490[iVar5 * 9 + 3] * fVar3 + local_554 * fVar1;
        FUN_1034db10(local_480 + iVar5 * 0x24,local_530,local_470[iVar5 * 9],
                     local_480 + iVar5 * 0x24);
      }
      if (*(char *)(puVar9 + -0xb) != '\0') {
        puVar9[2] = puVar9[-0x22];
        puVar9[3] = puVar9[-0x21];
        puVar9[4] = puVar9[-0x20];
        *(undefined1 *)((int)puVar9 + -0x2b) = 1;
        puVar9[5] = puVar9[-0x1f];
        puVar9[-1] = puVar9[-0x25];
        *puVar9 = puVar9[-0x24];
        puVar9[1] = puVar9[-0x23];
      }
      local_56c = local_56c + 1;
      puVar9 = puVar9 + 0x55;
    } while (local_56c < *(int *)(param_1 + 0xff0));
  }
  iVar5 = **(int **)(param_1 + 0xff8);
  local_56c = 0;
  if (0 < *(int *)(iVar5 + 0x11c)) {
    local_570 = local_490 + 1;
    local_568 = 0;
    do {
      iVar5 = *(int *)(iVar5 + 0x120) + local_568 + iVar5;
      if (0.0 < local_570[7]) {
        cVar4 = FUN_10031760(iVar5,local_570,param_4);
        if (cVar4 == '\0') {
          if (local_570[-1] != -NAN) {
            iVar5 = (int)local_570[-1] * 0x154;
            *(float *)(iVar5 + 0x10c + param_1) = *(float *)(iVar5 + 0x10c + param_1) * 0.8;
            iVar6 = iVar5 + param_1;
            *(float *)(iVar6 + 0x110) = *(float *)(iVar5 + 0x110 + param_1) * 0.8;
            *(float *)(iVar6 + 0x114) = *(float *)(iVar6 + 0x114) * 0.8;
            FUN_1034b600(iVar6 + 0x118,0x3f4ccccd,iVar6 + 0x118);
          }
        }
        else {
          FUN_1034a5e0(*(int *)(*(int *)(iVar5 + 0xc) + 0x38 + iVar5) * 0x30 + param_4,3,local_540);
          FUN_1034db50(local_570 + 3,local_540,
                       *(int *)(*(int *)(iVar5 + 0xc) + 0x38 + iVar5) * 0x30 + param_4);
          iVar6 = *(int *)(*(int *)(iVar5 + 0xc) + 0x38 + iVar5);
          FUN_1034d6c0(*(int *)(*(int *)(*(int *)(param_1 + 0xff8) + 0x40) + iVar6 * 4) * 0x30 +
                       param_4,local_4f0);
          FUN_1034a820(local_4f0,iVar6 * 0x30 + param_4,local_520);
          FUN_1034d4d0(local_520,iVar6 * 0x10 + param_3,param_2 + iVar6 * 0xc);
          iVar6 = *(int *)(*(int *)(iVar5 + 0xc) + 0x1c + iVar5);
          FUN_1034d6c0(*(int *)(*(int *)(*(int *)(param_1 + 0xff8) + 0x40) + iVar6 * 4) * 0x30 +
                       param_4,local_4f0);
          FUN_1034a820(local_4f0,iVar6 * 0x30 + param_4,local_520);
          FUN_1034d4d0(local_520,iVar6 * 0x10 + param_3,param_2 + iVar6 * 0xc);
          iVar5 = *(int *)(iVar5 + *(int *)(iVar5 + 0xc));
          FUN_1034d6c0(*(int *)(*(int *)(*(int *)(param_1 + 0xff8) + 0x40) + iVar5 * 4) * 0x30 +
                       param_4,local_4f0);
          FUN_1034a820(local_4f0,iVar5 * 0x30 + param_4,local_520);
          FUN_1034d4d0(local_520,iVar5 * 0x10 + param_3,param_2 + iVar5 * 0xc);
        }
      }
      iVar5 = **(int **)(param_1 + 0xff8);
      local_568 = local_568 + 0x10;
      local_56c = local_56c + 1;
      local_570 = local_570 + 9;
    } while (local_56c < *(int *)(iVar5 + 0x11c));
  }
  return;
}



void __thiscall
FUN_10031f60(int param_1,int *param_2,int param_3,undefined4 param_4,int param_5,int param_6,
            undefined4 param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar7 = **(int **)(param_1 + 0xff8);
  iVar7 = *param_2 * 0x10 + *(int *)(iVar7 + 0x120) + iVar7;
  iVar6 = *(int *)(*(int *)(iVar7 + 0xc) + 0x38 + iVar7);
  if ((*(uint *)(param_1 + 0x105c) & *(uint *)((*(int **)(param_1 + 0xff8))[0xb] + iVar6 * 4)) != 0)
  {
    FUN_1002d400(*(undefined4 *)(param_1 + 0xff8),param_1 + 0x1024,param_4,param_5,iVar6,param_6,
                 param_7);
    param_3 = param_3 * 0x84;
    iVar5 = param_6 + iVar6 * 0x30;
    iVar3 = *(int *)(param_1 + 0x1010) + param_3;
    fVar1 = (float)param_2[1];
    fVar2 = 1.0 - (float)param_2[1];
    local_1c = *(float *)(iVar5 + 0xc) * fVar2 + *(float *)(iVar3 + 0x20) * fVar1;
    local_18 = *(float *)(iVar5 + 0x1c) * fVar2 + *(float *)(iVar3 + 0x24) * fVar1;
    local_14 = *(float *)(iVar3 + 0x28) * fVar1 + fVar2 * *(float *)(iVar5 + 0x2c);
    if (*(float *)(iVar3 + 0x6c) * *(float *)(iVar3 + 0x6c) +
        *(float *)(iVar3 + 0x70) * *(float *)(iVar3 + 0x70) +
        *(float *)(iVar3 + 0x74) * *(float *)(iVar3 + 0x74) <= 0.0) {
      FUN_10031760(iVar7,&local_1c,param_6);
    }
    else {
      iVar3 = param_3 + *(int *)(param_1 + 0x1010);
      puVar4 = (undefined4 *)(*(int *)(iVar7 + 0xc) + iVar7);
      FUN_1002cfa0(*puVar4,puVar4[7],*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x38 + iVar7),&local_1c
                   ,iVar3 + 0x78,iVar3 + 0x6c,param_6);
    }
    local_1c = *(float *)(iVar5 + 0xc);
    local_18 = *(float *)(iVar5 + 0x1c);
    local_14 = *(float *)(iVar5 + 0x2c);
    FUN_1034db50(param_3 + 0x2c + *(int *)(param_1 + 0x1010),&local_1c,iVar5);
    iVar6 = iVar6 * 0x10;
    local_10 = *(undefined4 *)(param_5 + iVar6);
    local_c = *(undefined4 *)(param_5 + 4 + iVar6);
    iVar6 = param_5 + iVar6;
    local_8 = *(undefined4 *)(iVar6 + 8);
    local_4 = *(undefined4 *)(iVar6 + 0xc);
    FUN_1002d500(*(undefined4 *)(param_1 + 0xff8),
                 *(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x38 + iVar7),param_6,param_4,param_5);
    FUN_1034db10(iVar6,&local_10,param_2[2],iVar6);
    FUN_1002d500(*(undefined4 *)(param_1 + 0xff8),
                 *(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x1c + iVar7),param_6,param_4,param_5);
    FUN_1002d500(*(undefined4 *)(param_1 + 0xff8),*(undefined4 *)(*(int *)(iVar7 + 0xc) + iVar7),
                 param_6,param_4,param_5);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_10032170(int *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,float param_6
                 ,float *param_7,float param_8,uint param_9)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iStack_64;
  float fStack_60;
  float *pfStack_5c;
  float local_58;
  undefined4 uStack_54;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  int local_2c;
  undefined1 *local_28;
  int local_24;
  int local_20;
  float local_1c;
  float *local_18;
  int local_14;
  
  if (((((uint)param_2 & 0xf) == 0) && (((uint)param_6 & 0xf) == 0)) &&
     (*(int *)(DAT_1053bf3c + 0x30) != 0)) {
    uStack_54 = param_9;
    local_58 = param_8;
    pfStack_5c = param_7;
    fStack_60 = param_6;
    iStack_64 = param_5;
    FUN_1002eef0(param_1,param_2,param_3,param_4);
    return;
  }
  if (NAN(param_8) || param_8 < 0.0 == (param_8 == 0.0)) {
    if (1.0 < param_8) {
      param_8 = 1.0;
    }
    local_1c = (float)*(uint *)(param_4 + 0xc);
    if ((*(uint *)(param_4 + 0xc) & 0x4000) != 0) {
      uStack_54 = param_9;
      pfStack_5c = param_7;
      fStack_60 = param_6;
      iStack_64 = param_5;
      local_58 = param_8;
      FUN_1002ea40(param_1,param_2,param_3,param_4);
      return;
    }
    iVar7 = param_1[1];
    local_24 = 0;
    if (iVar7 != 0) {
      local_24 = *(int *)(*(int *)(iVar7 + 8) + 8 + param_5 * 0x10) * 0x90 + *(int *)(iVar7 + 0x58);
    }
    iVar7 = *(int *)(*param_1 + 0x9c);
    local_2c = iVar7;
    uStack_54 = 0x10032289;
    iVar4 = -(iVar7 * 4 + 0xfU & 0xfffffff0);
    pfVar5 = (float *)((int)register0x00000010 + iVar4 + -0x50);
    iVar6 = 0;
    local_28 = (undefined1 *)((int)register0x00000010 + iVar4 + -0x50);
    if (0 < iVar7) {
      local_20 = param_1[0xb] - ((int)register0x00000010 + iVar4 + -0x50);
      do {
        if ((*(uint *)(local_20 + (int)pfVar5) & param_9) == 0) {
LAB_100322b0:
          *pfVar5 = 0.0;
        }
        else {
          if (local_24 == 0) {
            fVar1 = *(float *)(*(int *)(param_4 + 0x9c) + iVar6 * 4 + param_4);
          }
          else {
            iVar3 = *(int *)(*(int *)(local_24 + 4) + iVar6 * 4);
            if (iVar3 < 0) goto LAB_100322b0;
            fVar1 = *(float *)(*(int *)(param_4 + 0x9c) + iVar3 * 4 + param_4);
          }
          *pfVar5 = fVar1 * param_8;
        }
        iVar6 = iVar6 + 1;
        pfVar5 = pfVar5 + 1;
      } while (iVar6 < iVar7);
    }
    local_14 = 0;
    if (((uint)local_1c & 4) == 0) {
      if (0 < iVar7) {
        local_18 = param_7;
        local_20 = (int)param_7 - param_3;
        pfVar5 = (float *)(param_3 + 4);
        iVar7 = (int)param_6 - (int)param_2;
        local_24 = iVar7;
        do {
          iVar6 = local_14;
          local_1c = *(float *)(local_28 + local_14 * 4);
          if (NAN(local_1c) || local_1c < 0.0 == (local_1c == 0.0)) {
            fVar1 = 1.0 - local_1c;
            local_30 = fVar1;
            if ((*(uint *)(param_1[0xb] + local_14 * 4) & 0x100000) == 0) {
              *(undefined4 **)((int)&uStack_54 + iVar4) = &local_40;
              *(int *)((int)&local_58 + iVar4) = iVar6;
              *(float *)((int)&local_58 + iVar4) = fVar1;
              *(undefined4 **)((int)&pfStack_5c + iVar4) = param_2;
              *(int *)((int)&fStack_60 + iVar4) = (int)param_2 + iVar7;
              *(undefined4 *)((int)&iStack_64 + iVar4) = 0x1003243b;
              FUN_1034db10();
            }
            else {
              *(undefined4 **)((int)&uStack_54 + iVar4) = &local_40;
              *(undefined4 **)((int)&local_58 + iVar4) = &local_40;
              *(float *)((int)&local_58 + iVar4) = fVar1;
              *(undefined4 **)((int)&pfStack_5c + iVar4) = param_2;
              *(int *)((int)&fStack_60 + iVar4) = iVar7 + (int)param_2;
              *(undefined4 *)((int)&iStack_64 + iVar4) = 0x10032427;
              FUN_1034b470();
            }
            *param_2 = local_40;
            param_2[1] = local_3c;
            param_2[2] = local_38;
            param_2[3] = local_34;
            pfVar5[-1] = local_30 * pfVar5[-1] + *local_18 * local_1c;
            *pfVar5 = *pfVar5 * local_30 + *(float *)(local_20 + (int)pfVar5) * local_1c;
            pfVar5[1] = local_1c * local_18[2] + pfVar5[1] * local_30;
            iVar7 = local_24;
          }
          local_18 = local_18 + 3;
          local_14 = local_14 + 1;
          param_2 = param_2 + 4;
          pfVar5 = pfVar5 + 3;
        } while (local_14 < local_2c);
      }
    }
    else if (0 < iVar7) {
      local_18 = param_7;
      local_20 = (int)param_7 - param_3;
      pfVar5 = (float *)(param_3 + 4);
      iVar7 = (int)param_6 - (int)param_2;
      local_24 = iVar7;
      do {
        fVar1 = *(float *)(local_28 + local_14 * 4);
        if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
          bVar2 = *(byte *)(param_4 + 0xc);
          local_1c = fVar1;
          *(undefined4 **)((int)&uStack_54 + iVar4) = param_2;
          if ((bVar2 & 0x10) == 0) {
            *(undefined4 **)((int)&local_58 + iVar4) = param_2;
            *(int *)((int)&pfStack_5c + iVar4) = iVar7 + (int)param_2;
            *(int *)((int)&fStack_60 + iVar4) = param_4;
            *(float *)((int)&fStack_60 + iVar4) = fVar1;
            *(undefined4 *)((int)&iStack_64 + iVar4) = 0x10032367;
            FUN_100275c0();
          }
          else {
            *(int *)((int)&local_58 + iVar4) = iVar7 + (int)param_2;
            *(int *)((int)&pfStack_5c + iVar4) = param_4;
            *(float *)((int)&pfStack_5c + iVar4) = fVar1;
            *(undefined4 **)((int)&fStack_60 + iVar4) = param_2;
            *(undefined4 *)((int)&iStack_64 + iVar4) = 0x1003235a;
            FUN_10027620();
          }
          pfVar5[-1] = *local_18 * local_1c + pfVar5[-1];
          *pfVar5 = *(float *)(local_20 + (int)pfVar5) * local_1c + *pfVar5;
          pfVar5[1] = local_1c * local_18[2] + pfVar5[1];
          iVar7 = local_24;
        }
        local_18 = local_18 + 3;
        local_14 = local_14 + 1;
        param_2 = param_2 + 4;
        pfVar5 = pfVar5 + 3;
      } while (local_14 < local_2c);
      return;
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x10032521)

void __thiscall FUN_100324c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint local_20;
  int iStack_1c;
  int iStack_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar6 = FUN_10164ce0();
  if (iVar6 != 0) {
    local_20 = FUN_10026c90();
    if (local_20 == 0) {
      iVar6 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x1813);
      if (iVar6 == 0) {
        local_20 = 0;
      }
      else {
        local_20 = iVar6 + 0x13U & 0xfffffff0;
        *(int *)(local_20 - 4) = iVar6;
      }
    }
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    uVar7 = FUN_10164ce0();
    iStack_18 = FUN_1002dbb0(*(undefined4 *)(param_1 + 0x101c),uVar7,0);
    iVar6 = *(int *)(param_1 + 0x1010);
    iStack_18 = iStack_18 * 0x84;
    iVar8 = FUN_10164ce0();
    _memset((void *)(iVar6 + iStack_18),0,iVar8 * 0x84);
    iStack_1c = 0;
    iVar6 = FUN_10164ce0();
    if (0 < iVar6) {
      do {
        piVar9 = (int *)FUN_10165ba0(iStack_1c);
        iVar6 = **(int **)(param_1 + 0xff8);
        iVar6 = *(int *)(iVar6 + 0x120) + *piVar9 * 0x10 + iVar6;
        iVar8 = *(int *)(*(int *)(iVar6 + 0xc) + 0x38 + iVar6);
        if ((*(uint *)(param_1 + 0x105c) & *(uint *)((*(int **)(param_1 + 0xff8))[0xb] + iVar8 * 4))
            != 0) {
          FUN_1002d400(*(undefined4 *)(param_1 + 0xff8),param_1 + 0x1024,param_2,param_3,iVar8,
                       local_20,&local_10);
          iVar10 = *(int *)(param_1 + 0x1010) + iStack_18;
          iVar5 = *piVar9;
          *(int *)(iVar10 + 0x10) = iStack_1c;
          *(int *)(iVar10 + 8) = iVar5;
          *(undefined4 *)(iVar10 + 4) = 2;
          FUN_1034d4d0(iVar8 * 0x30 + local_20,iVar10 + 0x2c,iVar10 + 0x20);
          iVar8 = *(int *)(iVar6 + 0xc);
          fVar2 = *(float *)(iVar8 + 0xc + iVar6);
          pfVar1 = (float *)(iVar8 + 4 + iVar6);
          fVar3 = pfVar1[1];
          fVar4 = *pfVar1;
          if (fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 <= 0.0) {
            *(undefined4 *)(iVar10 + 0x6c) = 0;
            *(undefined4 *)(iVar10 + 0x70) = 0;
            *(undefined4 *)(iVar10 + 0x74) = 0;
          }
          else {
            FUN_1034a500((int *)(iVar8 + iVar6) + 1,*(int *)(iVar8 + iVar6) * 0x30 + local_20,
                         iVar10 + 0x6c);
            iVar6 = *(int *)(*(int *)(iVar6 + 0xc) + 0x1c + iVar6) * 0x30;
            iVar8 = iVar6 + local_20;
            *(undefined4 *)(iVar10 + 0x78) = *(undefined4 *)(iVar6 + 0xc + local_20);
            *(undefined4 *)(iVar10 + 0x7c) = *(undefined4 *)(iVar8 + 0x1c);
            *(undefined4 *)(iVar10 + 0x80) = *(undefined4 *)(iVar8 + 0x2c);
          }
        }
        iStack_18 = iStack_18 + 0x84;
        iStack_1c = iStack_1c + 1;
        iVar6 = FUN_10164ce0();
      } while (iStack_1c < iVar6);
    }
    FUN_10026c30(local_20);
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x10032785)

void __thiscall FUN_10032710(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint local_20;
  int iStack_1c;
  int iStack_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(**(int **)(param_1 + 0xff8) + 0x11c) != 0) && (*(int *)(param_2 + 0xa4) != 0)) {
    local_20 = FUN_10026c90();
    if (local_20 == 0) {
      iVar6 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x1813);
      if (iVar6 == 0) {
        local_20 = 0;
      }
      else {
        local_20 = iVar6 + 0x13U & 0xfffffff0;
        *(int *)(local_20 - 4) = iVar6;
      }
    }
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    iStack_1c = FUN_1002dbb0(*(undefined4 *)(param_1 + 0x101c),*(undefined4 *)(param_2 + 0xa4),0);
    iStack_1c = iStack_1c * 0x84;
    _memset((void *)(*(int *)(param_1 + 0x1010) + iStack_1c),0,*(int *)(param_2 + 0xa4) * 0x84);
    iVar6 = 0;
    if (0 < *(int *)(param_2 + 0xa4)) {
      iStack_18 = 0;
      do {
        iVar8 = **(int **)(param_1 + 0xff8);
        iVar8 = *(int *)(*(int *)(param_2 + 0xa8) + iStack_18 + param_2) * 0x10 +
                *(int *)(iVar8 + 0x120) + iVar8;
        iVar5 = *(int *)(iVar8 + 0x38 + *(int *)(iVar8 + 0xc));
        if ((*(uint *)(param_1 + 0x105c) & *(uint *)((*(int **)(param_1 + 0xff8))[0xb] + iVar5 * 4))
            != 0) {
          FUN_1002d400(*(undefined4 *)(param_1 + 0xff8),param_1 + 0x1024,param_3,param_4,iVar5,
                       local_20,&local_10);
          iVar7 = *(int *)(param_1 + 0x1010) + iStack_1c;
          *(int *)(iVar7 + 8) = iVar6;
          *(int *)(iVar7 + 0x10) = iVar6;
          *(undefined4 *)(iVar7 + 4) = 2;
          FUN_1034d4d0(iVar5 * 0x30 + local_20,iVar7 + 0x2c,iVar7 + 0x20);
          iVar5 = *(int *)(iVar8 + 0xc);
          fVar2 = *(float *)(iVar8 + 0xc + iVar5);
          pfVar1 = (float *)(iVar8 + 4 + iVar5);
          fVar3 = pfVar1[1];
          fVar4 = *pfVar1;
          if (fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 <= 0.0) {
            *(undefined4 *)(iVar7 + 0x6c) = 0;
            *(undefined4 *)(iVar7 + 0x70) = 0;
            *(undefined4 *)(iVar7 + 0x74) = 0;
          }
          else {
            FUN_1034a500(iVar8 + iVar5 + 4,*(int *)(iVar8 + iVar5) * 0x30 + local_20,iVar7 + 0x6c);
          }
        }
        iStack_1c = iStack_1c + 0x84;
        iStack_18 = iStack_18 + 0x20;
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_2 + 0xa4));
    }
    FUN_10026c30(local_20);
  }
  return;
}



void __fastcall FUN_10032920(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  code *pcVar6;
  float *pfVar7;
  int local_88;
  undefined1 local_84 [4];
  undefined4 local_80;
  float local_7c;
  undefined4 local_78;
  int local_74;
  float local_28;
  undefined4 local_24;
  float local_20;
  
  local_88 = 0;
  if (0 < *(int *)(param_1 + 0xff0)) {
    pfVar7 = (float *)(param_1 + 0x14c);
    pcVar6 = DevWarning_exref;
    do {
      fVar3 = *(float *)(param_1 + 0x1058) - pfVar7[-2];
      if (*(char *)(pfVar7 + 1) == '\0') {
        if (fVar3 < 0.5) {
          *(undefined1 *)(pfVar7 + 1) = 1;
          *pfVar7 = 0.0;
          pfVar7[-1] = pfVar7[-2];
          goto LAB_10032992;
        }
      }
      else {
LAB_10032992:
        fVar1 = (*(float *)(param_1 + 0x1058) - pfVar7[-1]) * 4.0;
        if (0.25 <= fVar3) {
          fVar1 = *pfVar7 - fVar1;
          if (fVar1 <= 0.0) {
            fVar1 = 0.0;
          }
        }
        else {
          fVar1 = fVar1 + *pfVar7;
          if (1.0 <= fVar1) {
            fVar1 = 1.0;
          }
        }
        *pfVar7 = fVar1;
        if (*pfVar7 <= 0.0) {
          *(undefined1 *)(pfVar7 + 1) = 0;
        }
        else {
          fVar1 = *pfVar7;
          local_7c = pfVar7[-0x53];
          local_78 = 0;
          local_80 = 4;
          fVar4 = fVar1 * fVar1 * fVar1;
          local_28 = fVar1 * fVar1 * 3.0 - (fVar4 + fVar4);
          local_24 = 0x3f800000;
          if (0.25 <= fVar3) {
            local_20 = local_28;
          }
          else {
            local_20 = 0.0;
          }
          local_74 = local_88;
          if (((int)local_7c < 0) ||
             (iVar2 = **(int **)(param_1 + 0xff8), *(int *)(iVar2 + 0x11c) <= (int)local_7c)) {
            (*pcVar6)(1,"AutoIKRelease (%s) got an out of range chain %d (%d)\n",
                      **(int **)(param_1 + 0xff8) + 0xc,local_7c,
                      *(undefined4 *)(**(int **)(param_1 + 0xff8) + 0x11c));
          }
          else {
            iVar5 = (int)local_7c * 0x10 + *(int *)(iVar2 + 0x120) + iVar2;
            if (iVar5 == 0) {
              (*pcVar6)(1,"AutoIKRelease (%s) got a NULL pchain %d\n",iVar2 + 0xc,local_7c);
            }
            else {
              iVar5 = *(int *)(*(int *)(iVar5 + 0xc) + 0x38 + iVar5);
              if ((iVar5 < 0) || (*(int *)(iVar2 + 0x9c) <= iVar5)) {
                (*pcVar6)(1,"AutoIKRelease (%s) got an out of range bone %d (%d)\n",
                          **(int **)(param_1 + 0xff8) + 0xc,iVar5,
                          *(undefined4 *)(**(int **)(param_1 + 0xff8) + 0x9c));
              }
              else {
                pcVar6 = DevWarning_exref;
                if (*(int *)(iVar2 + 0xa0) + iVar5 * 0xd8 + iVar2 == 0) {
                  DevWarning(1,"AutoIKRelease (%s) got a NULL pBone %d\n",iVar2 + 0xc,iVar5);
                }
                else {
                  if ((*(uint *)(param_1 + 0x105c) &
                      *(uint *)(*(int *)(*(int *)(param_1 + 0xff8) + 0x2c) + iVar5 * 4)) == 0) {
                    *(undefined1 *)(pfVar7 + 1) = 0;
                    goto LAB_10032ab9;
                  }
                  FUN_1002db50(*(undefined4 *)
                                (*(int *)(param_1 + 0xffc) + 0xc + (int)local_7c * 0x14));
                  FUN_100286f0(local_84);
                  pcVar6 = DevWarning_exref;
                }
              }
            }
          }
        }
        pfVar7[-1] = *(float *)(param_1 + 0x1058);
      }
LAB_10032ab9:
      local_88 = local_88 + 1;
      pfVar7 = pfVar7 + 0x55;
    } while (local_88 < *(int *)(param_1 + 0xff0));
  }
  return;
}



void __thiscall FUN_10032c00(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = FUN_10026c90();
  if (uVar2 == 0) {
    iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x1813);
    if (iVar3 != 0) {
      uVar2 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(uVar2 - 4) = iVar3;
    }
    if ((uVar2 & 0xf) != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  iVar3 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x101c)) {
    do {
      uVar4 = FUN_10165ba0(iVar3);
      FUN_10031f60(uVar4,iVar3,param_2,param_3,uVar2,&local_10);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x101c));
  }
  FUN_10026c30(uVar2);
  return;
}



// WARNING: Removing unreachable block (ram,0x10032cfd)

void __thiscall FUN_10032cb0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = FUN_10026c90();
  iVar2 = 0;
  if (local_14 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x1813);
    if (iVar1 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = iVar1 + 0x13U & 0xfffffff0;
      *(int *)(local_14 - 4) = iVar1;
    }
  }
  iVar1 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x101c)) {
    do {
      FUN_10031f60(*(int *)(param_2 + 0xa8) + iVar2 + param_2,iVar1,param_3,param_4,local_14,
                   &local_10);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x20;
    } while (iVar1 < *(int *)(param_1 + 0x101c));
  }
  FUN_10026c30(local_14);
  return;
}



void __thiscall
FUN_10032d70(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  int local_14c;
  int local_148;
  int local_140;
  float local_13c;
  float local_138;
  float local_134;
  int local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float local_ac;
  undefined1 local_a0 [16];
  float local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 local_80 [16];
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0xff0)) {
    puVar7 = (undefined4 *)(param_1 + 0x14);
    while( true ) {
      iVar6 = iVar6 + 1;
      puVar7[0x12] = 0;
      puVar7[0xc] = 0x3f800000;
      puVar7[0xd] = 0x3f800000;
      puVar7[0xe] = 0;
      puVar7[0xf] = 0;
      puVar7[0x10] = 0;
      puVar7[-2] = 0;
      puVar7[-1] = 0;
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7[4] = 0;
      if (*(int *)(param_1 + 0xff0) <= iVar6) break;
      puVar7 = puVar7 + 0x55;
    }
  }
  FUN_10032920();
  local_130 = 0;
  if (0 < *(int *)(param_1 + 0x1008)) {
    local_14c = 0;
    do {
      iVar6 = *(int *)(param_1 + 0xffc);
      local_148 = 0;
      if (0 < *(int *)(local_14c + 0xc + iVar6)) {
        local_140 = 0;
        do {
          iVar6 = *(int *)(local_14c + iVar6) + local_140;
          switch(*(undefined4 *)(iVar6 + 4)) {
          case 3:
          case 5:
            puVar7 = (undefined4 *)(*(int *)(iVar6 + 0x10) * 0x154 + param_1);
            *puVar7 = *(undefined4 *)(iVar6 + 8);
            puVar7[1] = *(undefined4 *)(iVar6 + 4);
            if (*(int *)(iVar6 + 4) == 5) {
              puVar7[2] = *(undefined4 *)(iVar6 + 0x68);
            }
            else {
              puVar7[2] = 0;
            }
            if ((*(float *)(iVar6 + 0x60) == 1.0) || ((float)puVar7[0x17] == 0.0)) {
              puVar7[6] = *(undefined4 *)(iVar6 + 0x2c);
              puVar7[7] = *(undefined4 *)(iVar6 + 0x30);
              puVar7[8] = *(undefined4 *)(iVar6 + 0x34);
              puVar7[9] = *(undefined4 *)(iVar6 + 0x38);
              puVar7[3] = *(undefined4 *)(iVar6 + 0x20);
              puVar7[4] = *(undefined4 *)(iVar6 + 0x24);
              puVar7[5] = *(undefined4 *)(iVar6 + 0x28);
              puVar7[0x13] = *(undefined4 *)(iVar6 + 0x14);
              puVar7[0x14] = *(undefined4 *)(iVar6 + 0x1c);
              puVar7[0x15] = *(undefined4 *)(iVar6 + 0x18);
              puVar7[0x11] = *(float *)(iVar6 + 100) * *(float *)(iVar6 + 0x60);
              puVar7[0x12] = *(undefined4 *)(iVar6 + 0x58);
              puVar7[0x17] = *(float *)(iVar6 + 0x5c) * *(float *)(iVar6 + 0x60);
            }
            else {
              FUN_1034db10(puVar7 + 6,iVar6 + 0x2c,*(undefined4 *)(iVar6 + 0x60),puVar7 + 6);
              fVar5 = *(float *)(iVar6 + 0x60);
              fVar2 = *(float *)(iVar6 + 0x24);
              fVar3 = *(float *)(iVar6 + 0x28);
              puVar7[3] = (*(float *)(iVar6 + 0x20) - (float)puVar7[3]) * fVar5 + (float)puVar7[3];
              puVar7[4] = (float)puVar7[4] + (fVar2 - (float)puVar7[4]) * fVar5;
              puVar7[5] = (fVar3 - (float)puVar7[5]) * fVar5 + (float)puVar7[5];
              puVar7[0x13] = (*(float *)(iVar6 + 0x14) - (float)puVar7[0x13]) *
                             *(float *)(iVar6 + 0x60) + (float)puVar7[0x13];
              puVar7[0x14] = (*(float *)(iVar6 + 0x1c) - (float)puVar7[0x14]) *
                             *(float *)(iVar6 + 0x60) + (float)puVar7[0x14];
              puVar7[0x15] = (*(float *)(iVar6 + 0x18) - (float)puVar7[0x15]) *
                             *(float *)(iVar6 + 0x60) + (float)puVar7[0x15];
              if (*(float *)(iVar6 + 100) <= (float)puVar7[0x11]) {
                uVar4 = *(undefined4 *)(iVar6 + 100);
              }
              else {
                uVar4 = puVar7[0x11];
              }
              puVar7[0x11] = uVar4;
              puVar7[0x12] = (*(float *)(iVar6 + 0x58) - (float)puVar7[0x12]) *
                             *(float *)(iVar6 + 0x60) + (float)puVar7[0x12];
              puVar7[0x17] = (*(float *)(iVar6 + 0x5c) - (float)puVar7[0x17]) *
                             *(float *)(iVar6 + 0x60) + (float)puVar7[0x17];
            }
            if (*(int *)(iVar6 + 4) == 3) {
              puVar7[0x45] = 0;
              puVar7[0x1a] = *(float *)(param_1 + 0x1050) + (float)puVar7[0x14];
            }
            break;
          case 4:
            iVar8 = *(int *)(iVar6 + 0x10) * 0x154 + param_1;
            if (*(float *)(iVar6 + 100) <= 0.0) {
              fVar5 = 1.0 - *(float *)(iVar6 + 0x5c);
              if (*(float *)(iVar8 + 0x44) < fVar5) {
                fVar5 = *(float *)(iVar8 + 0x44);
              }
              *(float *)(iVar8 + 0x44) = fVar5;
            }
            else {
              *(undefined4 *)(iVar8 + 0x44) = 0;
            }
            *(float *)(iVar8 + 0x5c) =
                 (1.0 - *(float *)(iVar6 + 0x60) * *(float *)(iVar6 + 0x5c)) *
                 *(float *)(iVar8 + 0x5c);
            break;
          case 6:
            iVar8 = *(int *)(iVar6 + 0x10) * 0x154 + param_1;
            if (*(float *)(iVar6 + 100) <= 0.0) {
              fVar5 = 1.0 - *(float *)(iVar6 + 0x5c);
              if (*(float *)(iVar8 + 0x44) < fVar5) {
                fVar5 = *(float *)(iVar8 + 0x44);
              }
              *(float *)(iVar8 + 0x44) = fVar5;
            }
            else {
              *(undefined4 *)(iVar8 + 0x44) = 0;
            }
          }
          iVar6 = *(int *)(param_1 + 0xffc);
          local_140 = local_140 + 0x84;
          local_148 = local_148 + 1;
        } while (local_148 < *(int *)(local_14c + 0xc + iVar6));
      }
      local_130 = local_130 + 1;
      local_14c = local_14c + 0x14;
    } while (local_130 < *(int *)(param_1 + 0x1008));
  }
  local_148 = 0;
  if (0 < *(int *)(param_1 + 0xff0)) {
    puVar7 = (undefined4 *)(param_1 + 0x30);
    do {
      if (0.0 < (float)puVar7[0xb]) {
        iVar6 = **(int **)(param_1 + 0xff8);
        iVar8 = puVar7[-0xc] * 0x10 + *(int *)(iVar6 + 0x120);
        iVar9 = iVar8 + iVar6;
        iVar6 = *(int *)(*(int *)(iVar8 + 0xc + iVar6) + 0x38 + iVar9);
        FUN_1002d400(*(int **)(param_1 + 0xff8),param_1 + 0x1024,param_2,param_3,iVar6,param_4,
                     param_5);
        FUN_1034db50(puVar7 + -6,puVar7 + -9,local_70);
        FUN_1034d6c0(local_70,local_70);
        FUN_1034a8f0(iVar6 * 0x30 + param_4,local_70,local_40);
        if ((float)puVar7[5] == 1.0) {
          *(undefined1 *)(puVar7 + 0x26) = 1;
        }
        else {
          *(undefined1 *)(puVar7 + 0x26) = 0;
        }
        iVar6 = *(int *)(param_1 + 0x1054);
        if (((iVar6 < 0) || ((int)puVar7[0x28] < iVar6 + -1)) || (iVar6 < (int)puVar7[0x28])) {
          *(undefined1 *)((int)puVar7 + 0x99) = 0;
          puVar7[0x27] = 0;
        }
        puVar7[0x28] = *(undefined4 *)(param_1 + 0x1054);
        FUN_1034d4d0(local_40,puVar7 + 1,puVar7 + -2);
        puVar7[0xf] = puVar7[1];
        puVar7[0x10] = puVar7[2];
        puVar1 = puVar7 + 0xf;
        puVar7[0x11] = puVar7[3];
        puVar7[0x12] = puVar7[4];
        puVar7[0xc] = puVar7[-2];
        puVar7[0xd] = puVar7[-1];
        puVar7[0xe] = *puVar7;
        fVar5 = (float)puVar7[5];
        if (*(char *)((int)puVar7 + 0x99) != '\0') {
          if ((float)puVar7[5] == 1.0) {
            puVar7[0x37] = (float)puVar7[0x30] - (float)puVar7[0xc];
            puVar7[0x38] = (float)puVar7[0x31] - (float)puVar7[0xd];
            puVar7[0x39] = (float)puVar7[0x32] - (float)puVar7[0xe];
            FUN_1034b600(puVar1,0xbf800000,local_a0);
            FUN_1034b6d0(local_a0,puVar7 + 0x33,&local_f8);
            FUN_1034b5a0(&local_f8);
            puVar7[0x3a] = local_f8;
            puVar7[0x3b] = local_f4;
            puVar7[0x3c] = local_f0;
            puVar7[0x3d] = local_ec;
            *puVar1 = puVar7[0x33];
            puVar7[0x10] = puVar7[0x34];
            puVar7[0x11] = puVar7[0x35];
            puVar7[0x12] = puVar7[0x36];
            puVar7[0xc] = puVar7[0x30];
            puVar7[0xd] = puVar7[0x31];
            puVar7[0xe] = puVar7[0x32];
            puVar7[0x27] = fVar5;
          }
          else if ((float)puVar7[5] <= 0.0) {
            puVar7[0x33] = *puVar1;
            puVar7[0x34] = puVar7[0x10];
            puVar7[0x35] = puVar7[0x11];
            *(undefined1 *)((int)puVar7 + 0x99) = 0;
            puVar7[0x36] = puVar7[0x12];
            puVar7[0x30] = puVar7[0xc];
            puVar7[0x31] = puVar7[0xd];
            puVar7[0x32] = puVar7[0xe];
            puVar7[0x37] = 0;
            puVar7[0x38] = 0;
            puVar7[0x39] = 0;
            puVar7[0x3a] = 0;
            puVar7[0x3b] = 0;
            puVar7[0x3c] = 0;
            puVar7[0x3d] = 0;
            puVar7[0x27] = fVar5;
          }
          else {
            if ((0.0 < fVar5) && (fVar5 < (float)puVar7[0x27])) {
              fVar2 = (float)puVar7[0x27] - fVar5;
              if (0.0 < (float)puVar7[0x27]) {
                fVar2 = fVar2 / (float)puVar7[0x27];
              }
              fVar2 = 1.0 - fVar2;
              puVar7[0x37] = fVar2 * (float)puVar7[0x37];
              puVar7[0x38] = fVar2 * (float)puVar7[0x38];
              puVar7[0x39] = fVar2 * (float)puVar7[0x39];
              FUN_1034b600(puVar7 + 0x3a,fVar2,puVar7 + 0x3a);
            }
            puVar7[0xc] = (float)puVar7[0x37] + (float)puVar7[0xc];
            puVar7[0xd] = (float)puVar7[0x38] + (float)puVar7[0xd];
            puVar7[0xe] = (float)puVar7[0x39] + (float)puVar7[0xe];
            FUN_1034b600(puVar7 + 0x3a,0x3f800000,local_80);
            FUN_1034b6d0(puVar1,local_80,&local_108);
            FUN_1034b5a0(&local_108);
            *puVar1 = local_108;
            puVar7[0x10] = local_104;
            puVar7[0x11] = local_100;
            puVar7[0x12] = local_fc;
            puVar7[0x33] = *puVar1;
            puVar7[0x34] = puVar7[0x10];
            puVar7[0x35] = puVar7[0x11];
            puVar7[0x36] = puVar7[0x12];
            puVar7[0x30] = puVar7[0xc];
            puVar7[0x31] = puVar7[0xd];
            puVar7[0x32] = puVar7[0xe];
            puVar7[0x27] = fVar5;
          }
        }
        iVar8 = iVar9 + *(int *)(iVar9 + 0xc);
        iVar6 = *(int *)(iVar9 + *(int *)(iVar9 + 0xc)) * 0x30;
        local_114 = *(float *)(iVar6 + 0xc + param_4);
        iVar6 = iVar6 + param_4;
        local_110 = *(float *)(iVar6 + 0x1c);
        local_10c = *(float *)(iVar6 + 0x2c);
        iVar6 = *(int *)(iVar8 + 0x1c) * 0x30;
        local_120 = *(float *)(iVar6 + 0xc + param_4);
        iVar6 = iVar6 + param_4;
        local_11c = *(float *)(iVar6 + 0x1c);
        local_118 = *(float *)(iVar6 + 0x2c);
        iVar6 = *(int *)(iVar8 + 0x38) * 0x30;
        local_12c = *(float *)(iVar6 + 0xc + param_4);
        iVar6 = iVar6 + param_4;
        local_128 = *(float *)(iVar6 + 0x1c);
        local_124 = *(float *)(iVar6 + 0x2c);
        local_ac = local_120 - local_114;
        local_c0 = SQRT(local_ac * local_ac +
                        (local_118 - local_10c) * (local_118 - local_10c) +
                        (local_11c - local_110) * (local_11c - local_110));
        uStack_bc = 0;
        uStack_b8 = 0;
        uStack_b4 = 0;
        local_d0 = SQRT((local_124 - local_118) * (local_124 - local_118) +
                        (local_12c - local_120) * (local_12c - local_120) +
                        (local_128 - local_11c) * (local_128 - local_11c));
        uStack_cc = 0;
        uStack_c8 = 0;
        uStack_c4 = 0;
        if (*(char *)((int)puVar7 + 0x99) != '\0') {
          fVar5 = ((float)puVar7[0x37] + local_12c) - local_114;
          fVar2 = ((float)puVar7[0x38] + local_128) - local_110;
          fVar3 = ((float)puVar7[0x39] + local_124) - local_10c;
          local_90 = SQRT(fVar3 * fVar3 + fVar5 * fVar5 + fVar2 * fVar2);
          uStack_8c = 0;
          uStack_88 = 0;
          uStack_84 = 0;
          if (((local_90 < ABS(local_c0 - local_d0)) || (local_d0 + local_c0 < local_90 * 0.95)) &&
             (0.2 < (float)puVar7[5])) {
            puVar7[0x45] = *(undefined4 *)(param_1 + 0x1058);
          }
          if ((0.2 < (float)puVar7[5]) &&
             ((ABS((float)puVar7[0x3d]) + ABS((float)puVar7[0x3d])) - 1.0 < 0.707)) {
            puVar7[0x45] = *(undefined4 *)(param_1 + 0x1058);
          }
        }
        local_13c = (float)puVar7[0xc] - local_114;
        local_138 = (float)puVar7[0xd] - local_110;
        local_134 = (float)puVar7[0xe] - local_10c;
        fVar10 = (float10)FUN_1034a2e0(&local_13c);
        puVar7[0x14] = (float)fVar10;
        puVar7[0x15] = local_c0;
        puVar7[0x16] = local_d0;
        puVar7[0x17] = local_114;
        puVar7[0x18] = local_110;
        puVar7[0x19] = local_10c;
        puVar7[0x1d] = local_120;
        puVar7[0x1e] = local_11c;
        puVar7[0x1f] = local_118;
        fVar5 = ABS(local_c0 - local_d0) * 1.01;
        local_dc = local_13c * fVar5;
        local_d8 = local_138 * fVar5;
        local_e8 = local_dc + local_114;
        local_e0 = local_134 * fVar5 + local_10c;
        puVar7[0x1a] = local_e8;
        puVar7[0x1b] = local_d8 + local_110;
        puVar7[0x1c] = local_e0;
        fVar5 = local_d0 + local_c0;
        puVar7[0x20] = fVar5 * local_13c * 0.99 + local_114;
        puVar7[0x21] = local_138 * fVar5 * 0.99 + local_110;
        puVar7[0x22] = local_134 * fVar5 * 0.99 + local_10c;
        puVar7[0x23] = fVar5 * 0.0 * 0.99 + local_114;
        puVar7[0x24] = fVar5 * 0.0 * 0.99 + local_110;
        puVar7[0x25] = local_10c + fVar5 * -1.0 * 0.99;
      }
      local_148 = local_148 + 1;
      puVar7 = puVar7 + 0x55;
    } while (local_148 < *(int *)(param_1 + 0xff0));
  }
  return;
}



void __fastcall FUN_10033830(int *param_1)

{
  int iVar1;
  
  FUN_101680b0();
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



void __fastcall FUN_10033890(int param_1)

{
  *(undefined4 *)(param_1 + 0xffc) = 0;
  *(undefined4 *)(param_1 + 0x1000) = 0;
  *(undefined4 *)(param_1 + 0x1004) = 0;
  *(undefined4 *)(param_1 + 0x1008) = 0;
  *(undefined4 *)(param_1 + 0x100c) = 0;
  *(undefined4 *)(param_1 + 0x1010) = 0;
  *(undefined4 *)(param_1 + 0x1014) = 0;
  *(undefined4 *)(param_1 + 0x1018) = 0;
  *(undefined4 *)(param_1 + 0x101c) = 0;
  *(undefined4 *)(param_1 + 0x1020) = 0;
  *(undefined4 *)(param_1 + 0x1058) = 0xbf800000;
  *(int *)(param_1 + 0xff4) = param_1;
  *(undefined4 *)(param_1 + 0x1054) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xff8) = 0;
  *(undefined4 *)(param_1 + 0xff0) = 0;
  return;
}



void __thiscall
FUN_10033900(void *param_1,int param_2,undefined4 param_3,float param_4,undefined4 param_5,
            float param_6)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float10 extraout_ST0;
  float10 fVar5;
  float10 extraout_ST0_00;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST1;
  int local_a8;
  undefined1 local_a4 [16];
  undefined1 local_94 [16];
  undefined1 local_84 [4];
  int local_80;
  int local_7c;
  int local_78;
  float local_28;
  float local_24;
  
  if (*(int *)(**(int **)((int)param_1 + 0xff8) + 0x11c) == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x90) == 0) {
    return;
  }
  fVar7 = (float10)1;
  fVar6 = (float10)0;
  if ((float10)param_6 <= fVar7) {
    if ((float10)param_6 < fVar6) {
      param_6 = (float)fVar6;
    }
  }
  else {
    param_6 = (float)fVar7;
  }
  if ((*(uint *)(param_2 + 0xc) & 0x100) == 0) {
    fVar5 = (float10)param_4;
    if ((fVar5 < fVar6) || (fVar7 <= fVar5)) {
      if ((*(uint *)(param_2 + 0xc) & 1) == 0) {
        fVar7 = (float10)0.9999;
        if ((fVar7 <= fVar5) || ((float10)0 <= fVar5)) {
          if (fVar5 < fVar7) goto LAB_10033a49;
        }
        else {
          fVar7 = (float10)0;
        }
        param_4 = (float)fVar7;
      }
      else {
        iVar3 = FUN_10362b70();
        fVar6 = extraout_ST0_00 - (float10)iVar3;
        param_4 = (float)fVar6;
        if (fVar6 < fVar7) {
          param_4 = (float)(extraout_ST1 + fVar6);
        }
      }
    }
  }
  else {
    FUN_10029b60(*(int **)((int)param_1 + 0xff8),param_2,param_3,param_5);
    iVar3 = FUN_10362b70();
    param_4 = (float)(extraout_ST0 - (float10)iVar3);
  }
LAB_10033a49:
  FUN_10029950(*(undefined4 *)((int)param_1 + 0xff8),param_2,param_3,param_5,local_94,local_a4);
  local_a8 = 0;
  if (0 < *(int *)(param_2 + 0x90)) {
    do {
      cVar2 = FUN_1002ace0(*(undefined4 *)((int)param_1 + 0xff8),param_2,param_3,param_4,local_a8,
                           param_5,local_94,local_a4,local_84);
      if (cVar2 != '\0') {
        iVar3 = **(int **)((int)param_1 + 0xff8);
        iVar1 = (*(int **)((int)param_1 + 0xff8))[0xb];
        iVar4 = *(int *)(iVar3 + 0x120) + local_7c * 0x10;
        if (((*(uint *)(iVar1 + *(int *)(iVar4 + iVar3 + 0x38 + *(int *)(iVar4 + 0xc + iVar3)) * 4)
             & *(uint *)((int)param_1 + 0x105c)) != 0) &&
           ((local_78 < 0 ||
            ((*(uint *)(iVar1 + local_78 * 4) & *(uint *)((int)param_1 + 0x105c)) != 0)))) {
          if (*(int *)((int)param_1 + 0xff0) == 0) {
            *(undefined4 *)((int)param_1 + 0xff0) = 0xc;
            *(void **)((int)param_1 + 0xff4) = param_1;
            _memset(param_1,0,0xff0);
            FUN_1002db20();
          }
          local_24 = param_6;
          if (((param_6 * local_28 <= 0.999) || (local_80 == 6)) ||
             (*(undefined4 *)(*(int *)((int)param_1 + 0xffc) + local_7c * 0x14 + 0xc) = 0,
             local_80 != 4)) {
            FUN_1002db50(*(undefined4 *)(*(int *)((int)param_1 + 0xffc) + 0xc + local_7c * 0x14));
            FUN_100286f0(local_84);
          }
        }
      }
      local_a8 = local_a8 + 1;
    } while (local_a8 < *(int *)(param_2 + 0x90));
  }
  return;
}



int __thiscall FUN_10033be0(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = param_4;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_101d1480((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar3 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar3;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_10033c80;
    FUN_102dafa0(iVar3 + (param_3 + param_2) * 0x14,iVar3 + param_2 * 0x14,iVar1 * 0x14);
  }
  if (0 < param_3) {
    iVar3 = param_2 * 0x14;
    iVar1 = param_3;
    do {
      puVar2 = (undefined4 *)(*param_1 + iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
      }
      iVar3 = iVar3 + 0x14;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
LAB_10033c80:
  if ((param_4 != (int *)0x0) && (0 < param_3)) {
    param_4 = (int *)param_3;
    param_3 = param_2 * 0x14;
    do {
      iVar3 = piVar4[3];
      *(undefined4 *)(*param_1 + param_3 + 0xc) = 0;
      FUN_1002dbb0(0,iVar3,0);
      if (0 < iVar3) {
        iVar1 = 0;
        do {
          FUN_100286f0(*piVar4 + iVar1);
          iVar1 = iVar1 + 0x84;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      param_3 = param_3 + 0x14;
      piVar4 = piVar4 + 5;
      param_4 = (int *)((int)param_4 + -1);
    } while (param_4 != (int *)0x0);
  }
  return param_2;
}



void __thiscall
FUN_10033d00(void *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  *(int **)((int)param_1 + 0xff8) = param_2;
  FUN_101680b0();
  iVar1 = *(int *)(*param_2 + 0x11c);
  if (iVar1 == 0) {
    *(undefined4 *)((int)param_1 + 0xff0) = 0;
  }
  else {
    FUN_101680b0();
    FUN_10033be0(*(undefined4 *)((int)param_1 + 0x1008),iVar1,0);
    if (*(int *)((int)param_1 + 0xff0) == 0) {
      *(undefined4 *)((int)param_1 + 0xff0) = 0xc;
      *(void **)((int)param_1 + 0xff4) = param_1;
      _memset(param_1,0,0xff0);
      FUN_1002db20();
    }
  }
  FUN_1034d780(param_3,param_4,(int)param_1 + 0x1024);
  *(undefined4 *)((int)param_1 + 0x1058) = param_5;
  *(undefined4 *)((int)param_1 + 0x1054) = param_6;
  *(undefined4 *)((int)param_1 + 0x105c) = param_7;
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// WARNING: Removing unreachable block (ram,0x10033e75)

void FUN_10033dc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,float param_9,
                 undefined4 param_10)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_retaddr;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (((*(int *)(DAT_1053bfe4 + 0x30) != 0) && ((param_4 & 0xf) != 0)) &&
     (cVar2 = Plat_IsInDebugSession(), cVar2 != '\0')) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (param_9 <= 1.0) {
    if (param_9 < 0.0) {
      param_9 = 0.0;
    }
  }
  else {
    param_9 = 1.0;
  }
  if (-1 < param_5) {
    iVar3 = FUN_10026c90();
    if ((iVar3 == 0) && (iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x613), iVar3 != 0))
    {
      *(int *)((iVar3 + 0x13U & 0xfffffff0) - 4) = iVar3;
    }
    uVar4 = FUN_10026c90();
    if (uVar4 == 0) {
      iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x813);
      if (iVar3 != 0) {
        uVar4 = iVar3 + 0x13U & 0xfffffff0;
        *(int *)(uVar4 - 4) = iVar3;
      }
      if ((uVar4 & 0xf) != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    iVar3 = param_5;
    (**(code **)(*(int *)PTR_PTR_10509f44 + 4))
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    iVar5 = FUN_10165740(param_5);
    FUN_10033890();
    if (*(int *)(iVar5 + 0xa4) != 0) {
      FUN_10033d00(param_1,&DAT_105ebd18,&DAT_105ebd0c,0,0,param_8);
      FUN_10032710(iVar5,uStack_1c,uStack_18);
    }
    if ((*(uint *)(iVar5 + 0xc) & 0x200) != 0) {
      FUN_1002cbd0(param_1,iVar3,uVar4,param_8);
    }
    cVar2 = FUN_10030e10(param_1,iVar3,uVar4,iVar5,uStack_14,uStack_10,uStack_c,param_8,
                         unaff_retaddr);
    if (cVar2 != '\0') {
      FUN_10027f20(param_1,iStack_20,iVar3,uVar4,iVar5,uStack_14,uStack_10,uStack_c,param_8,
                   0x3f800000,unaff_retaddr);
      FUN_10032170(param_1,uStack_18,uStack_1c,iVar5,uStack_14,uVar4,iVar3,0x10033dca,param_8);
    }
    FUN_10026c30(iVar3);
    FUN_10026c30(uVar4);
    if (iStack_20 != 0) {
      FUN_10033900(iVar5,uStack_14,uStack_10,uStack_c,0x10033dca);
    }
    FUN_10027cf0(param_1,iStack_20,uStack_1c,uStack_18,iVar5,uStack_14,uStack_10,uStack_c,param_8,
                 0x10033dca,unaff_retaddr);
    if (*(int *)(iVar5 + 0xa4) != 0) {
      FUN_10032cb0(iVar5,uStack_1c,uStack_18);
    }
    FUN_100918b0();
    FUN_10033830();
  }
  return;
}



void FUN_10034120(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  float10 extraout_ST0;
  int local_c;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  if (param_2 != 0) {
    FUN_100324c0(param_3,param_4);
  }
  local_c = 0;
  local_4 = FUN_10168770(&local_c);
  if (0 < local_4) {
    do {
      uVar1 = *(undefined2 *)(local_c + iVar3 * 2);
      iVar2 = FUN_10165740(uVar1);
      if ((*(byte *)(iVar2 + 0xc) & 8) != 0) {
        FUN_10029b60(param_1,iVar2,uVar1,param_5);
        local_8 = FUN_10362b70(param_5,param_6,0x3f800000,param_7);
        FUN_10033dc0(param_1,0,param_3,param_4,uVar1,(float)(extraout_ST0 - (float10)local_8));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_4);
  }
  if (param_2 != 0) {
    FUN_10032c00(param_3,param_4);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10034200(void)

{
  if ((_DAT_1053c354 & 1) == 0) {
    _DAT_1053c354 = _DAT_1053c354 | 1;
    FUN_100d4850(&DAT_1053c048,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1053c084,"baseclass",0,0,PTR_DAT_104fdfe0,FUN_100d47f0);
    FUN_100d4850(&DAT_1053c0c0,"m_lifeState",0x11f,1,0,0);
    FUN_101568a0(&DAT_1053c0fc,"m_bPerformAvoidance",0xe94,1);
    FUN_101568a0(&DAT_1053c138,"m_bIsMoving",0xe95,1);
    FUN_101568a0(&DAT_1053c174,"m_bFadeCorpse",0xe96,1);
    FUN_100d4850(&DAT_1053c1b0,"m_iDeathPose",0xe84,4,0,0);
    FUN_100d4850(&DAT_1053c1ec,"m_iDeathFrame",0xe88,4,0,0);
    FUN_100d4850(&DAT_1053c228,"m_iSpeedModRadius",0xe8c,4,0,0);
    FUN_100d4850(&DAT_1053c264,"m_iSpeedModSpeed",0xe90,4,0,0);
    FUN_100d4850(&DAT_1053c2a0,"m_bSpeedModActive",0xe97,1,0,0);
    FUN_101568a0(&DAT_1053c2dc,"m_bImportanRagdoll",0xe98,1);
    FUN_100d4550(&DAT_1053c318,"m_flTimePingEffect",0xe80,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1053c084,0xc,"DT_AI_BaseNPC");
  return 1;
}



undefined1 FUN_10034390(void)

{
  int iVar1;
  
  iVar1 = FUN_10047510();
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined1 *)(iVar1 + 0xe98);
}



undefined4 __thiscall FUN_10034540(undefined4 param_1,byte param_2)

{
  FUN_10044ec0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void * FUN_10034560(void *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  void *unaff_retaddr;
  
  if ((param_3 & param_3 - 1) != 0) {
    return (void *)0x0;
  }
  if (((uint)param_1 & param_3 - 1) != 0) {
    return (void *)0x0;
  }
  if (param_1 == (void *)0x0) {
    pvVar2 = (void *)FUN_10026900(param_2,param_3);
    return pvVar2;
  }
  iVar1 = *(int *)(((uint)param_1 & 0xfffffffc) - 4);
  iVar4 = (int)param_1 - iVar1;
  uVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 0x20))(iVar1);
  if (uVar3 < (uint)(iVar4 + (int)param_1)) {
    param_1 = (void *)FUN_10026900(param_1,param_2);
    _memcpy(param_1,unaff_retaddr,uVar3 - iVar4);
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
  }
  return param_1;
}



void __fastcall FUN_10034600(undefined1 *param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x10) = 8;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  return;
}



float10 FUN_10034630(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_3;
  fVar2 = (float10)param_2;
  if (fVar2 != fVar1) {
    return (((float10)param_1 - fVar2) * ((float10)param_5 - (float10)param_4)) / (fVar1 - fVar2) +
           (float10)param_4;
  }
  if ((float10)0.0 <= (float10)param_1 - fVar1) {
    return (float10)param_5;
  }
  return (float10)param_4;
}



undefined4 FUN_10034690(float *param_1,float *param_2)

{
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return 1;
  }
  return 0;
}



bool __fastcall FUN_100346d0(int param_1)

{
  return *(int *)(param_1 + 8) != 0xf;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100346e0(void)

{
  if ((_DAT_1053d7b0 & 1) == 0) {
    _DAT_1053d7b0 = _DAT_1053d7b0 | 1;
    FUN_100d4850(&DAT_1053d738,"should_never_see_this",0,4,0,0);
    FUN_100d4550(&DAT_1053d774,"m_flCycle",0x5fc,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1053d774,1,"DT_ServerAnimationData");
  return 1;
}



void __thiscall FUN_10034780(int param_1,undefined1 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x9ac) = param_3;
  *(undefined1 *)(param_1 + 0x9a8) = param_2;
  FUN_10046f70();
  FUN_1004c9b0();
  return;
}



void __fastcall FUN_10034850(int param_1)

{
  undefined4 uVar1;
  
  FUN_1004eed0(param_1 + 0x614,param_1 + 0x7dc,1,1);
  uVar1 = 1;
  if (*(char *)(param_1 + 0x818) != '\0') {
    uVar1 = 9;
  }
  FUN_1004eed0(param_1 + 0x6c8,param_1 + 0x728,uVar1,1);
  FUN_1004eed0(param_1 + 0x5fc,param_1 + 0x844,uVar1,1);
  return;
}



void __thiscall FUN_100348c0(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x614);
  param_2[1] = *(undefined4 *)(param_1 + 0x618);
  param_2[2] = *(undefined4 *)(param_1 + 0x61c);
  param_2[3] = *(undefined4 *)(param_1 + 0x620);
  return;
}



void __thiscall FUN_100348f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 != 0) {
    iVar2 = 0;
    iVar1 = FUN_10164ca0();
    if (0 < iVar1) {
      puVar3 = (undefined4 *)(param_1 + 0x6c8);
      do {
        *(undefined4 *)(param_3 + iVar2 * 4) = *puVar3;
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
        iVar1 = FUN_10164ca0();
      } while (iVar2 < iVar1);
    }
  }
  return;
}



float10 FUN_10034940(float param_1,char param_2)

{
  int iVar1;
  float10 extraout_ST0;
  float10 fVar2;
  float10 fVar3;
  
  if (param_2 == '\0') {
    fVar3 = (float10)param_1;
    fVar2 = (float10)0.999;
    if (fVar3 <= (float10)0.999) {
      fVar2 = fVar3;
      if (fVar3 < (float10)0) {
        return (float10)0;
      }
    }
  }
  else {
    iVar1 = FUN_10362b70();
    fVar2 = extraout_ST0 - (float10)iVar1;
    if (fVar2 < (float10)0) {
      return fVar2 + (float10)1.0;
    }
  }
  return fVar2;
}



void __fastcall FUN_100349a0(int param_1)

{
  *(undefined1 *)(param_1 + 0x8b0) = 1;
  return;
}



void FUN_10034a80(void)

{
  return;
}



void __thiscall FUN_10034ac0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = (**(code **)(iVar1 + 0x80))(param_2,param_3,param_4);
  (**(code **)(iVar1 + 0x88))(uVar2);
  return;
}



undefined4 __thiscall FUN_10034b00(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *unaff_retaddr;
  undefined1 local_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_1c;
  undefined4 uStack_c;
  
  cVar1 = (**(code **)(param_1[1] + 0x84))(param_2,local_30);
  if (cVar1 == '\0') {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
    *unaff_retaddr = *puVar2;
    unaff_retaddr[1] = puVar2[1];
    unaff_retaddr[2] = puVar2[2];
    return 0;
  }
  *unaff_retaddr = uStack_2c;
  unaff_retaddr[1] = uStack_1c;
  unaff_retaddr[2] = uStack_c;
  return 1;
}



void FUN_10034b80(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = *param_1;
  while (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0x650);
    pcVar2 = *(code **)(*(int *)(iVar3 + 4) + 0x34);
    *(undefined4 *)(iVar3 + 0x650) = 0;
    (*pcVar2)(0,0xffffffff,0xffffffff,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
    iVar3 = iVar1;
  }
  return;
}



void FUN_10034bf0(void)

{
  DAT_1053c370 = *(undefined4 *)g_pThreadPool_exref;
  return;
}



int __fastcall FUN_10034c00(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = FUN_10049d80();
  if (iVar3 != 0) {
    cVar2 = (**(code **)(*(int *)(iVar3 + 8) + 0x20))();
    if (cVar2 == '\0') {
      piVar1 = (int *)(iVar3 + 4);
      iVar4 = (**(code **)(*(int *)(iVar3 + 4) + 0x20))();
      if (iVar4 == 0) {
        Warning("mod_studio: MOVETYPE_FOLLOW with no model.\n");
        return 0;
      }
      iVar4 = *DAT_1054ca28;
      uVar5 = (**(code **)(*piVar1 + 0x20))();
      iVar4 = (**(code **)(iVar4 + 0x24))(uVar5);
      if (iVar4 == 3) {
        return iVar3;
      }
      iVar3 = *DAT_1054ca28;
      uVar5 = (**(code **)(*piVar1 + 0x20))();
      uVar5 = (**(code **)(iVar3 + 0x24))(uVar5);
      uVar5 = (**(code **)(*piVar1 + 0x20))(uVar5);
      uVar5 = (**(code **)(iVar3 + 0xc))(uVar5);
      uVar5 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(uVar5);
      uVar5 = (**(code **)(iVar3 + 0xc))(uVar5);
      Warning("Attached %s (mod_studio) to %s (%d)\n",uVar5);
      return 0;
    }
  }
  return 0;
}



void __fastcall FUN_10034ce0(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_1053c378 + -1;
  *(undefined4 *)(param_1 + 0x8a8) = 0xff7fffff;
  *(int *)(param_1 + 0x648) = iVar1;
  return;
}



undefined1 __fastcall FUN_10034d00(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = ThreadInMainThread();
  if (cVar1 == '\0') {
    return 1;
  }
  cVar1 = (**(code **)(*param_1 + 0x318))();
  uVar2 = DAT_1053c87c._1_1_;
  if (cVar1 == '\0') {
    uVar2 = (undefined1)DAT_1053c87c;
  }
  return uVar2;
}



void FUN_10034d30(void)

{
  DAT_1053c378 = DAT_1053c378 + 1;
  return;
}



undefined4 __thiscall FUN_10034d40(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    (**(code **)(*(int *)(param_1 + -0x5d4) + 0x74))();
    *param_2 = 0;
    return 1;
  }
  if (param_3 == 1) {
    uVar1 = (**(code **)(*(int *)(param_1 + -0x5d8) + 0x328))(param_2);
    return uVar1;
  }
  return 0;
}



undefined4 __fastcall FUN_10034ed0(int param_1)

{
  if (((1.0 <= *(float *)(param_1 + 0x2c)) && (*(char *)(param_1 + 0x36) == '\0')) &&
     (*(char *)(param_1 + 0x37) == '\0')) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_10034f00(int param_1)

{
  if ((*(int *)(param_1 + 0x5dc) == 0) || (*(char *)(param_1 + 0x13d) == '\0')) {
    return 0;
  }
  return 1;
}



void __fastcall FUN_10034f20(int param_1)

{
  if ((*(int *)(param_1 + 0x5d8) == 0) || (*(char *)(param_1 + 0x139) == '\0')) {
    FUN_10046a40();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10034f3d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x5d8) + 8))();
  return;
}



void __thiscall FUN_10034f70(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_10046d40(param_2);
  uVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x28))();
  *(undefined4 *)(param_1 + 0x878) = uVar1;
  uVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x90))();
  *(undefined4 *)(param_1 + 0x87c) = uVar1;
  *(undefined1 *)(param_1 + 0x811) = *(undefined1 *)(param_1 + 0x670);
  return;
}



void __thiscall FUN_10035010(int param_1,float param_2)

{
  if (param_2 == *(float *)(param_1 + 0x5fc)) {
    return;
  }
  *(float *)(param_1 + 0x5fc) = param_2;
  FUN_1001a950();
  return;
}



float10 __thiscall FUN_10035040(int param_1,undefined4 param_2,undefined4 param_3)

{
  float local_20;
  float fStack_1c;
  float fStack_18;
  
  FUN_1000dc50(param_2,param_3,param_1 + 0x6c8,&local_20);
  return (float10)SQRT(fStack_18 * fStack_18 + fStack_1c * fStack_1c + local_20 * local_20);
}



uint FUN_100350a0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_1000d8f0(param_1,param_2);
  return uVar1 & 1;
}



float10 __thiscall FUN_100350c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  float10 fVar2;
  
  if (param_2 != 0) {
    iVar1 = FUN_10164c80();
    if ((param_3 < iVar1) && (-1 < param_3)) {
      fVar2 = (float10)FUN_10029c50(param_2,param_3,param_1 + 0x6c8);
      return fVar2;
    }
    DevWarning(2,"C_BaseAnimating::SequenceDuration( %d ) out of range\n",param_3);
  }
  return (float10)0.1;
}



void __thiscall FUN_10035120(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x604) != param_2) {
    *(int *)(param_1 + 0x604) = param_2;
    FUN_10046b30();
  }
  return;
}



void __thiscall FUN_10035140(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x608) != param_2) {
    *(int *)(param_1 + 0x608) = param_2;
    FUN_10046b30();
  }
  return;
}



undefined4 __fastcall FUN_10035160(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5e0);
}



void __thiscall FUN_10035170(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if ((param_2 != 0) && (-1 < param_3)) {
    FUN_10029880(param_2,param_3,param_4,&param_4);
    *(undefined4 *)(param_1 + 0x6c8 + param_3 * 4) = param_4;
  }
  return;
}



void __fastcall FUN_100351b0(int param_1)

{
  FUN_102daf40(param_1 + 0x688,0,0x3c);
  FUN_1004e040();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10035240(void)

{
  if ((_DAT_1053d8a8 & 1) == 0) {
    _DAT_1053d8a8 = _DAT_1053d8a8 | 1;
    FUN_100d4850(&DAT_1053d7b8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1053d7f4,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4850(&DAT_1053d830,"m_modelIndex",0x5d8,4,0,0);
    FUN_100d4850(&DAT_1053d86c,"m_solidIndex",0x5dc,4,0,0);
  }
  FUN_100d4520(&DAT_1053d7f4,3,"DT_BoneFollower");
  return 1;
}



undefined4 __fastcall FUN_100352e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2e [46];
  
  iVar1 = (**(code **)(*DAT_1054ca28 + 0x10))(*(undefined4 *)(param_1 + 0x5d4));
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x2c))(auStack_2e + -6);
    uVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x30))(uVar2);
    FUN_1034d780(uVar2);
    (**(code **)(*DAT_1054ca0c + 300))
              (*(undefined4 *)(*(int *)(iVar1 + 4) + *(int *)(param_1 + 0x5d8) * 4),0,
               auStack_2e + -6,&DAT_104fd650);
  }
  return 1;
}



void __fastcall FUN_10035360(int param_1)

{
  *(byte *)(param_1 + 0x624) = *(char *)(param_1 + 0x624) + 1U & 3;
  return;
}



void FUN_10035380(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x2c))();
  if (cVar1 == '\0') {
    FUN_102db130(&DAT_1053d8b0,0x400,param_1,&param_2);
    DevMsg(1,&DAT_103c53c8,&DAT_1053d8b0);
  }
  return;
}



void __fastcall FUN_10035420(int param_1)

{
  *(undefined1 *)(param_1 + 0x83d) = 1;
  return;
}



void __fastcall FUN_10035440(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1003544f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 0x728) + 0x14))();
  return;
}



void __thiscall FUN_10035460(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  *param_2 = *(undefined4 *)(iVar1 + 0x80);
  uVar2 = *(undefined4 *)(iVar1 + 0x88);
  param_2[1] = *(undefined4 *)(iVar1 + 0x84);
  param_2[2] = uVar2;
  return;
}



void __thiscall FUN_10035490(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  *param_2 = *(undefined4 *)(iVar1 + 0x8c);
  uVar2 = *(undefined4 *)(iVar1 + 0x94);
  param_2[1] = *(undefined4 *)(iVar1 + 0x90);
  param_2[2] = uVar2;
  return;
}



void __thiscall FUN_100354c0(int *param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = param_2 != *(byte *)((int)param_1 + 0x1d);
  if ((int)param_2 < 1) {
    param_2 = 1;
  }
  *(char *)((int)param_1 + 0x1d) = (char)param_2;
  if (bVar2) {
    FUN_10046ec0(param_1[8]);
    FUN_10046ec0(param_1[5]);
    iVar1 = FUN_10001090(*(undefined1 *)((int)param_1 + 0x1d));
    param_1[8] = iVar1;
    iVar1 = FUN_10001090((uint)*(byte *)((int)param_1 + 0x1d) * 4);
    param_1[5] = iVar1;
    _memset((void *)param_1[8],0,(uint)*(byte *)((int)param_1 + 0x1d));
    _memset((void *)param_1[5],0,(uint)*(byte *)((int)param_1 + 0x1d) * 4);
    (**(code **)(*param_1 + 0x14))();
  }
  return;
}



void __thiscall FUN_10035560(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_100355bb;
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
LAB_100355bb:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x24);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __thiscall FUN_10035600(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1[2];
  if (-1 < (int)uVar2) {
    uVar1 = param_1[1];
    param_2 = param_2 + uVar1;
    if (uVar2 == 0) {
      if (uVar1 == 0) {
        uVar1 = 1;
      }
      for (; (int)uVar1 < param_2; uVar1 = uVar1 * 2) {
      }
    }
    else {
      uVar1 = ((param_2 + -1) / (int)uVar2 + 1) * uVar2;
    }
    param_1[1] = uVar1;
    if (*param_1 != 0) {
      uVar2 = FUN_10034560(*param_1,uVar1 * 0x30,0x10);
      *param_1 = uVar2;
      return;
    }
    iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar1 * 0x30 + 0x13);
    if (iVar3 == 0) {
      *param_1 = 0;
      return;
    }
    uVar2 = iVar3 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar3;
    *param_1 = uVar2;
  }
  return;
}



float10 __thiscall FUN_10035690(float *param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar3 = (float10)0;
  fVar2 = fVar3;
  if (fVar3 < (float10)param_1[1]) {
    fVar1 = (float10)1;
    fVar2 = fVar1 - ((float10)param_2 - (float10)*param_1) / (float10)param_1[1];
    if ((fVar3 < fVar2) && ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1))) {
      fVar3 = fVar2 * fVar2 * fVar2;
      return (float10)3.0 * fVar2 * fVar2 - (fVar3 + fVar3);
    }
    if (fVar1 < fVar2) {
      return fVar1;
    }
  }
  return fVar2;
}



undefined4 * __thiscall FUN_10035710(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  FUN_101a22b0();
  *param_1 = &PTR_FUN_103c6108;
  FUN_101a26e0(uVar1);
  *param_1 = &PTR_FUN_103c6120;
  return param_1;
}



uint __fastcall FUN_10035750(uint *param_1)

{
  uint uVar1;
  
  *param_1 = *param_1 & 3;
  uVar1 = 0;
  do {
    if (param_1[uVar1] != 0) {
      return uVar1 & 0xffffff00;
    }
    uVar1 = uVar1 - 1;
  } while (-1 < (int)uVar1);
  return CONCAT31((int3)(uVar1 >> 8),1);
}



int __thiscall FUN_10035770(int *param_1,undefined4 param_2)

{
  CThreadFastMutex *this;
  DWORD DVar1;
  int iVar2;
  
  iVar2 = param_1[3];
  if (((iVar2 != 1) && (iVar2 != 2)) && (iVar2 != 4)) {
    return iVar2;
  }
  this = (CThreadFastMutex *)(param_1 + 5);
  DVar1 = GetCurrentThreadId();
  if (DVar1 != *(DWORD *)this) {
    iVar2 = 0;
    LOCK();
    if (*(int *)this == 0) {
      *(DWORD *)this = DVar1;
    }
    else {
      iVar2 = *(int *)this;
    }
    UNLOCK();
    if (iVar2 != 0) {
      CThreadFastMutex::Lock(this,DVar1,0);
      goto LAB_100357be;
    }
  }
  param_1[6] = param_1[6] + 1;
LAB_100357be:
  (**(code **)*param_1)();
  iVar2 = param_1[3];
  switch(iVar2) {
  default:
    break;
  case 1:
  case 4:
    iVar2 = (**(code **)(*param_1 + 0x10))(param_2);
    param_1[3] = iVar2;
    if ((char)param_2 != '\0') {
      (**(code **)(*param_1 + 0x14))();
    }
    CThreadEvent::Set((CThreadEvent *)(param_1 + 10));
  }
  (**(code **)(*param_1 + 4))();
  param_1 = param_1 + 6;
  *param_1 = *param_1 + -1;
  if (*param_1 == 0) {
    LOCK();
    *(undefined4 *)this = 0;
    UNLOCK();
  }
  return iVar2;
}



float10 FUN_10035840(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_3;
  fVar2 = (float10)param_2;
  if (fVar2 == fVar1) {
    if ((float10)0.0 <= (float10)param_1 - fVar1) {
      return (float10)param_5;
    }
    return (float10)param_4;
  }
  fVar2 = ((float10)param_1 - fVar2) / (fVar1 - fVar2);
  fVar1 = (float10)0;
  if ((fVar1 <= fVar2) && (fVar1 = (float10)1, fVar2 <= fVar1)) {
    return (float10)param_4 + ((float10)param_5 - (float10)param_4) * fVar2;
  }
  return (float10)param_4 + ((float10)param_5 - (float10)param_4) * fVar1;
}



bool __fastcall FUN_100358c0(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x2368);
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    return false;
  }
  return *piVar1 != 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10035930(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [3];
  code *pcStack_78;
  undefined *puStack_74;
  char *pcStack_70;
  undefined *puStack_6c;
  char *pcStack_68;
  undefined *puStack_64;
  code *pcStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_1053e160 & 1) == 0) {
    _DAT_1053e160 = _DAT_1053e160 | 1;
    pcStack_48 = (code *)0x0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_1053dcb0;
    pcStack_60 = (code *)0x10035960;
    FUN_100d4850();
    pcStack_60 = FUN_100d47f0;
    puStack_64 = PTR_DAT_104fe1cc;
    pcStack_68 = (char *)0x0;
    puStack_6c = (undefined *)0x0;
    pcStack_70 = "baseclass";
    puStack_74 = &DAT_1053dcec;
    pcStack_78 = (code *)0x1003597e;
    FUN_100d4690();
    pcStack_78 = (code *)&LAB_10035900;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x840;
    FUN_100d4850(&DAT_1053dd28,"m_nSequence");
    pcStack_48 = (code *)0x0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x644;
    pcStack_58 = "m_nForceBone";
    puStack_5c = &DAT_1053dd64;
    pcStack_60 = (code *)0x100359b8;
    FUN_100d4850();
    pcStack_60 = (code *)&LAB_100d4740;
    puStack_64 = (undefined *)0x0;
    pcStack_68 = (char *)0xc;
    puStack_6c = (undefined *)0x638;
    pcStack_70 = "m_vecForce";
    puStack_74 = &DAT_1053dda0;
    pcStack_78 = (code *)0x100359d5;
    FUN_100d45a0();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x604;
    FUN_100d4850(&DAT_1053dddc,"m_nSkin");
    pcStack_48 = (code *)0x0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x608;
    pcStack_58 = "m_nBody";
    puStack_5c = &DAT_1053de18;
    pcStack_60 = (code *)0x10035a0c;
    FUN_100d4850();
    pcStack_60 = (code *)0x0;
    puStack_64 = (undefined *)0x0;
    pcStack_68 = (char *)0x4;
    puStack_6c = (undefined *)0x5e0;
    pcStack_70 = "m_nHitboxSet";
    puStack_74 = &DAT_1053de54;
    pcStack_78 = (code *)0x10035a26;
    FUN_100d4850();
    pcStack_78 = FUN_100d4730;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x6c4;
    FUN_100d4550(&DAT_1053de90,"m_flModelWidthScale");
    pcStack_48 = FUN_100d4730;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x6c8;
    puStack_5c = local_3c;
    pcStack_58 = "m_flPoseParameter[0]";
    pcStack_60 = (code *)0x10035a63;
    puVar1 = (undefined4 *)FUN_100d4550();
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1053decc,"m_flPoseParameter",0x6c8,4,0x18);
    FUN_100d4550(&DAT_1053df08,"m_flPlaybackRate",0x600,4,0,FUN_100d4730);
    pcStack_48 = FUN_100d4730;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x614;
    puStack_5c = local_3c;
    pcStack_58 = "m_flEncodedController[0]";
    pcStack_60 = (code *)0x10035ace;
    puVar1 = (undefined4 *)FUN_100d4550();
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1053df44,"m_flEncodedController",0x614,4,4);
    FUN_100d4850(&DAT_1053df80,"m_bClientSideAnimation",0x818,1,0,0);
    pcStack_48 = (code *)0x0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x1;
    uStack_54 = 0x678;
    pcStack_58 = "m_bClientSideFrameReset";
    puStack_5c = &DAT_1053dfbc;
    pcStack_60 = (code *)0x10035b33;
    FUN_100d4850();
    pcStack_60 = (code *)0x1;
    puStack_64 = (undefined *)0x13d;
    pcStack_68 = "m_bClientSideRagdoll";
    puStack_6c = &DAT_1053dff8;
    pcStack_70 = "j";
    FUN_101568a0();
    pcStack_70 = (char *)0x0;
    puStack_74 = (undefined *)0x0;
    pcStack_78 = (code *)0x4;
    apcStack_84[2] = (char *)0x60c;
    apcStack_84[1] = "m_nNewSequenceParity";
    apcStack_84[0] = &DAT_1053e034;
    FUN_100d4850();
    pcStack_48 = (code *)0x0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x610;
    pcStack_58 = "m_nResetEventsParity";
    puStack_5c = &DAT_1053e070;
    pcStack_60 = (code *)0x10035b80;
    FUN_100d4850();
    pcStack_60 = (code *)0x0;
    puStack_64 = (undefined *)0x0;
    pcStack_68 = (char *)0x1;
    puStack_6c = (undefined *)0x624;
    pcStack_70 = "m_nMuzzleFlashParity";
    puStack_74 = &DAT_1053e0ac;
    pcStack_78 = (code *)0x10035b9a;
    FUN_100d4850();
    pcStack_78 = FUN_10156900;
    apcStack_84[2] = (char *)0x4;
    apcStack_84[1] = (char *)0x8c8;
    apcStack_84[0] = "m_hLightingOrigin";
    FUN_10156870(&DAT_1053e0e8);
    pcStack_48 = FUN_100d47f0;
    puStack_4c = &DAT_1053c6f0;
    puStack_50 = (undefined *)0x0;
    uStack_54 = 0;
    pcStack_58 = "serveranimdata";
    puStack_5c = &DAT_1053e124;
    pcStack_60 = (code *)0x10035bd5;
    FUN_100d4690();
  }
  pcStack_48 = (code *)0x103c93d0;
  puStack_4c = (undefined *)0x13;
  puStack_50 = &DAT_1053dcec;
  uStack_54 = 0x10035bee;
  FUN_100d4520();
  return 1;
}



void __thiscall FUN_10035c00(int param_1,float *param_2,byte param_3)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar2 = *(int **)(param_1 + 0x164);
  if (piVar2 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar2 + 0x18))();
    if (cVar3 != '\0') {
      fStack_18 = param_2[3] - *param_2;
      fStack_14 = param_2[4] - param_2[1];
      fStack_10 = param_2[5] - param_2[2];
      if ((param_3 & 0x40) != 0) {
        fStack_18 = fStack_18 * 500.0;
        fStack_14 = fStack_14 * 500.0;
        fStack_10 = fStack_10 * 500.0;
        (**(code **)(*piVar2 + 0xf0))(&fStack_18);
        FUN_1014eef0();
        return;
      }
      fVar1 = param_2[0xb];
      fStack_c = fStack_18 * fVar1 + *param_2;
      fStack_8 = fStack_14 * fVar1 + param_2[1];
      fStack_4 = fStack_10 * fVar1 + param_2[2];
      FUN_1034a2e0(&fStack_18);
      fVar1 = *(float *)(DAT_1053c5a4 + 0x2c);
      fStack_18 = fStack_18 * fVar1;
      fStack_14 = fStack_14 * fVar1;
      fStack_10 = fVar1 * fStack_10;
      (**(code **)(*piVar2 + 0xf4))(&fStack_18,&fStack_c);
      FUN_1014eef0();
    }
  }
  return;
}



void __fastcall FUN_10035d10(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 extraout_ST0;
  float10 fVar7;
  
  if (*(int *)(param_1 + 0x928) == -2) {
    return;
  }
  piVar6 = *(int **)(param_1 + 0x5dc);
  if (piVar6 == (int *)0x0) {
    return;
  }
  iVar3 = (**(code **)(*piVar6 + 0x10))();
  if (piVar6 == (int *)0xfffffffc) {
    return;
  }
  fVar7 = (float10)0;
  switch(*(undefined4 *)(param_1 + 0x928)) {
  case 0:
    fVar1 = *(float *)(param_1 + 0x924) - *(float *)(PTR_DAT_10503500 + 0xc);
    FUN_10035840(fVar1,*(undefined4 *)(param_1 + 0x920),(float)fVar7,
                 (float)*(int *)(param_1 + 0x918),(float)*(int *)(param_1 + 0x91c));
    uVar5 = FUN_10362b70();
    fVar7 = (float10)0;
    *(undefined4 *)(param_1 + 0x914) = uVar5;
    if ((float10)fVar1 <= fVar7) {
      fVar1 = (float)piVar6[0xb0];
      *(float *)(param_1 + 0x920) = fVar1;
      fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
      *(undefined4 *)(param_1 + 0x928) = 1;
      *(float *)(param_1 + 0x924) = fVar1 + fVar2;
    }
    break;
  case 1:
    if (*(float *)(param_1 + 0x924) < *(float *)(PTR_DAT_10503500 + 0xc)) {
      fVar1 = (float)piVar6[0xaf];
      *(float *)(param_1 + 0x920) = fVar1;
      fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
      *(undefined4 *)(param_1 + 0x928) = 2;
      *(float *)(param_1 + 0x924) = fVar1 + fVar2;
    }
    break;
  case 2:
    fVar1 = *(float *)(param_1 + 0x924) - *(float *)(PTR_DAT_10503500 + 0xc);
    FUN_10035840(fVar1,(float)fVar7,*(undefined4 *)(param_1 + 0x920),
                 (float)*(int *)(param_1 + 0x918),(float)*(int *)(param_1 + 0x91c));
    uVar5 = FUN_10362b70();
    fVar7 = (float10)0;
    *(undefined4 *)(param_1 + 0x914) = uVar5;
    if (fVar7 < (float10)fVar1) break;
LAB_10035eeb:
    *(undefined4 *)(param_1 + 0x928) = 0xfffffffe;
    break;
  case 0xffffffff:
    uVar5 = FUN_10362b70();
    *(undefined4 *)(param_1 + 0x918) = uVar5;
    iVar4 = FUN_10362b70();
    *(int *)(param_1 + 0x91c) = iVar4;
    fVar7 = extraout_ST0;
    if ((*(int *)(param_1 + 0x918) != 0) || (iVar4 != 0)) {
      *(undefined4 *)(param_1 + 0x928) = 0;
      fVar1 = (float)piVar6[0xae];
      *(float *)(param_1 + 0x920) = fVar1;
      fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
      *(int *)(param_1 + 0x914) = *(int *)(param_1 + 0x918);
      *(float *)(param_1 + 0x924) = fVar1 + fVar2;
      break;
    }
    goto LAB_10035eeb;
  }
  if (0 < iVar3) {
    piVar6 = piVar6 + 8;
    do {
      if (*piVar6 != 0) {
        (**(code **)(*(int *)*piVar6 + 0x20))((float)fVar7,(float)*(int *)(param_1 + 0x914));
        fVar7 = (float10)0;
      }
      piVar6 = piVar6 + 6;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (*(int **)(param_1 + 0x164) == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10035f3b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x164) + 0x60))();
  return;
}



void __fastcall FUN_10035f60(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x92d) != '\0') {
    FUN_10046840();
    iVar1 = FUN_10362b70();
    FUN_10048c00(4,0);
    FUN_1004c300(iVar1);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x92c) = 1;
    }
  }
  return;
}



undefined4 __fastcall FUN_10036090(int param_1)

{
  CThreadFastMutex *this;
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  this = (CThreadFastMutex *)(param_1 + 0x8d8);
  DVar1 = GetCurrentThreadId();
  if (DVar1 == *(DWORD *)this) {
LAB_100360b8:
    *(int *)(param_1 + 0x8dc) = *(int *)(param_1 + 0x8dc) + 1;
  }
  else {
    iVar2 = 0;
    LOCK();
    if (*(int *)this == 0) {
      *(DWORD *)this = DVar1;
    }
    else {
      iVar2 = *(int *)this;
    }
    UNLOCK();
    if (iVar2 == 0) goto LAB_100360b8;
    CThreadFastMutex::Lock(this,DVar1,0);
  }
  iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
  if (iVar2 == 0) goto LAB_10036197;
  uVar3 = (**(code **)(*DAT_1054ca28 + 0xa4))(iVar2);
  *(short *)(param_1 + 0x8d4) = (short)uVar3;
  if ((short)uVar3 == -1) goto LAB_10036197;
  iVar2 = (**(code **)(*DAT_105c5e5c + 0xa0))(uVar3);
  piVar5 = *(int **)(param_1 + 0x8d0);
  piVar6 = (int *)0x0;
  if (piVar5 == (int *)0x0) {
    if (iVar2 != 0) {
      iVar4 = FUN_10001090(0x68);
      if (iVar4 == 0) {
        piVar5 = (int *)0x0;
        FUN_10167bb0(iVar2,DAT_105c5e5c);
      }
      else {
        piVar5 = (int *)FUN_10168220();
        FUN_10167bb0(iVar2,DAT_105c5e5c);
      }
      goto LAB_1003616c;
    }
    *(undefined2 *)(param_1 + 0x8d4) = 0xffff;
  }
  else {
LAB_1003616c:
    piVar6 = piVar5;
    if ((piVar5 != (int *)0x0) && (piVar5[1] != 0)) {
      (**(code **)(*DAT_105c5e5c + 0xa0))(*(undefined2 *)(*piVar5 + 0x158));
    }
  }
  *(int **)(param_1 + 0x8d0) = piVar6;
LAB_10036197:
  piVar5 = (int *)(param_1 + 0x8dc);
  *piVar5 = *piVar5 + -1;
  if (*piVar5 == 0) {
    LOCK();
    *(undefined4 *)this = 0;
    UNLOCK();
  }
  return *(undefined4 *)(param_1 + 0x8dc);
}



void __fastcall FUN_100361b0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x8d0) != 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    if (iVar1 != 0) {
      (**(code **)(*DAT_105c5e5c + 0xa4))(*(undefined2 *)(param_1 + 0x8d4));
      if ((*(int **)(param_1 + 0x8d0))[1] != 0) {
        (**(code **)(*DAT_105c5e5c + 0xa4))(*(undefined2 *)(**(int **)(param_1 + 0x8d0) + 0x158));
      }
    }
  }
  return;
}



void __thiscall FUN_10036210(int param_1,int param_2,undefined4 param_3)

{
  FUN_1034a5c0(param_2 * 0x30 + *(int *)(param_1 + 0x660),param_3);
  return;
}



void __thiscall FUN_10036260(int param_1,int *param_2,int param_3,int param_4,float param_5)

{
  float *pfVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  
  if (((param_2 != (int *)0x0) && (pcVar2 = *(char **)(param_1 + 0x634), pcVar2 != (char *)0x0)) &&
     (*pcVar2 != '\0')) {
    if (0.2 < param_5 - *(float *)(pcVar2 + 4)) {
      *pcVar2 = '\0';
      return;
    }
    param_5 = (param_5 - *(float *)(pcVar2 + 4)) * 5.0;
    if (param_5 <= 1.0) {
      if (param_5 < 0.0) {
        param_5 = 0.0;
      }
    }
    else {
      param_5 = 1.0;
    }
    iVar4 = 0;
    if (0 < *(int *)(*param_2 + 0x9c)) {
      iVar3 = 0;
      pfVar5 = (float *)(param_3 + 8);
      do {
        pfVar1 = (float *)((int)pfVar5 + *(int *)(param_1 + 0x634) + -param_3 + 4);
        pfVar5[-2] = (pfVar5[-2] -
                     *(float *)((int)pfVar5 + *(int *)(param_1 + 0x634) + -param_3 + 4)) * param_5 +
                     *pfVar1;
        pfVar5[-1] = (pfVar5[-1] - pfVar1[1]) * param_5 + pfVar1[1];
        *pfVar5 = (*pfVar5 - pfVar1[2]) * param_5 + pfVar1[2];
        FUN_1034db10(iVar3 + 0x60c + *(int *)(param_1 + 0x634),param_4,param_5,param_4);
        iVar4 = iVar4 + 1;
        pfVar5 = pfVar5 + 3;
        iVar3 = iVar3 + 0x10;
        param_4 = param_4 + 0x10;
      } while (iVar4 < *(int *)(*param_2 + 0x9c));
      return;
    }
  }
  return;
}



undefined1 __thiscall FUN_100363a0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 unaff_retaddr;
  undefined1 *puStack_68;
  undefined1 local_60 [40];
  undefined1 auStack_38 [56];
  
  puStack_68 = local_60;
  cVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x84))(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_1004a400();
  FUN_1034d6c0(param_1 + 0x2f4,auStack_38);
  FUN_1034a8f0(auStack_38,&puStack_68,unaff_retaddr);
  return 1;
}



undefined4 FUN_10036410(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 local_30 [12];
  undefined4 local_24;
  undefined4 local_14;
  undefined4 local_4;
  
  cVar1 = FUN_100363a0(param_1,local_30);
  if (cVar1 == '\0') {
    return 0;
  }
  *param_2 = local_24;
  param_2[1] = local_14;
  param_2[2] = local_4;
  FUN_1034a390(local_30,param_3);
  return 1;
}



undefined4 __thiscall FUN_10036460(int *param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseAnimating::DrawModel",0,
             "Other_Model_Rendering",false,4);
  piVar1 = DAT_105c5e5c;
  if ((char)param_1[0x4e] == '\0') {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  uVar5 = 0;
  if (*(int *)(DAT_1053c8b4 + 0x30) == 0) goto LAB_10036573;
  (**(code **)(*DAT_105c5e5c + 100))();
  uVar6 = 0;
  if (*(int *)(DAT_1053c8b4 + 0x30) == 2) {
    uVar6 = 0x20;
  }
  if ((param_2 & 0x40000000) != 0) {
    uVar6 = uVar6 | 0x40000000;
  }
  if ((param_2 & 0x800) != 0) {
    uVar6 = uVar6 | 0x800;
  }
  if ((param_2 & 0x10000000) != 0) {
    uVar6 = uVar6 | 0x10000000;
  }
  (**(code **)(*param_1 + 0x74))();
  cVar2 = FUN_10049d30();
  if (cVar2 == '\0') {
    pcVar4 = *(code **)(param_1[-1] + 0x2a4);
    uVar6 = uVar6 | param_2;
LAB_1003655d:
    uVar5 = (*pcVar4)(uVar6,param_3);
  }
  else {
    iVar3 = FUN_10034c00();
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*(int *)(iVar3 + 4) + 0x24))(0,param_3);
      if (iVar3 != 0) {
        pcVar4 = *(code **)(param_1[-1] + 0x2a4);
        uVar6 = uVar6 | 1;
        goto LAB_1003655d;
      }
    }
  }
  (**(code **)(*piVar1 + 0x68))();
LAB_10036573:
  FUN_10048ab0();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return uVar5;
}



void __fastcall FUN_10036c00(int param_1)

{
  undefined4 *puStack_20;
  undefined4 uStack_18;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [12];
  
  puStack_20 = (undefined4 *)0x10036c13;
  puStack_20 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x5dc) + 8))();
  FUN_1004a070();
  puStack_20 = &DAT_105ebd18;
  FUN_1004a150();
  puStack_20 = &uStack_18;
  (**(code **)(**(int **)(param_1 + 0x5dc) + 0xc))(auStack_c);
  FUN_100c5d50(auStack_14,&puStack_20);
  FUN_1001a950(0x10);
  return;
}



void __thiscall FUN_10036c70(int param_1,undefined4 param_2)

{
  if ((*(int *)(param_1 + 0x5dc) == 0) || (*(char *)(param_1 + 0x13d) == '\0')) {
    FUN_1001afc0(param_2);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x5dc) + 0x1c))(param_2);
  FUN_10036c00();
  return;
}



void __fastcall FUN_10036cc0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x884) = *(undefined4 *)(param_1 + 0x838);
  *(undefined4 *)(param_1 + 0x868) = *(undefined4 *)(param_1 + 0x5f4);
  *(undefined1 *)(param_1 + 0x880) = 0;
  *(undefined4 *)(param_1 + 0x800) = *(undefined4 *)(param_1 + 0x60c);
  iVar2 = 3;
  *(undefined4 *)(param_1 + 0x804) = *(undefined4 *)(param_1 + 0x610);
  *(undefined4 *)(param_1 + 0x808) = *(undefined4 *)(param_1 + 0x614);
  *(undefined4 *)(param_1 + 0x80c) = *(undefined4 *)(param_1 + 0x618);
  puVar1 = (undefined4 *)(param_1 + 0x74c);
  do {
    iVar2 = iVar2 + -1;
    *puVar1 = puVar1[-0x23];
    puVar1[1] = puVar1[-0x22];
    puVar1[2] = puVar1[-0x21];
    puVar1[3] = puVar1[-0x20];
    puVar1[4] = puVar1[-0x1f];
    puVar1[5] = puVar1[-0x1e];
    puVar1[6] = puVar1[-0x1d];
    puVar1[7] = puVar1[-0x1c];
    puVar1 = puVar1 + 8;
  } while (iVar2 != 0);
  FUN_100498c0();
  return;
}



void __thiscall FUN_10036d80(int param_1,int param_2)

{
  FUN_1004e390(param_2);
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x8c4) = *(undefined1 *)(param_1 + 0x61c);
    *(undefined4 *)(param_1 + 0x818) = *(undefined4 *)(param_1 + 0x608);
    *(undefined4 *)(param_1 + 2000) = *(undefined4 *)(param_1 + 0x838);
  }
  return;
}



void __thiscall FUN_10036dc0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  undefined4 unaff_retaddr;
  float fVar4;
  int *piVar5;
  
  iVar2 = DAT_1053c378;
  param_1[0x22a] = -0x800001;
  param_1[0x192] = iVar2 + -1;
  piVar5 = param_1;
  (**(code **)(*param_1 + 0x1a0))(param_3);
  if ((char)param_1[0x206] == '\0') {
    (**(code **)(param_1[1] + 0x34))(unaff_retaddr,0x80,0x7ff00,param_2);
    return;
  }
  fVar4 = (float)param_1[0x17f];
  fVar1 = (float)param_1[0x21d];
  if (fVar4 < fVar1) {
    fVar1 = fVar1 - 1.0;
  }
  fVar3 = (float10)FUN_10034630(param_2,param_1[0x21e],param_1[0x48],fVar1,fVar4,param_3,fVar4,
                                piVar5);
  if (fVar3 <= (float10)1) {
    if (fVar3 < (float10)0) {
      fVar3 = (float10)0;
    }
  }
  else {
    fVar3 = (float10)1;
  }
  if (fVar3 != (float10)(float)param_1[0x17f]) {
    param_1[0x17f] = (int)(float)fVar3;
    FUN_1001a950(8);
  }
  fVar4 = 1.79366e-43;
  (**(code **)(param_1[1] + 0x34))(unaff_retaddr,0x80,0x7ff00,param_2);
  if (fVar4 == (float)param_1[0x17f]) {
    return;
  }
  param_1[0x17f] = (int)fVar4;
  FUN_1001a950(8);
  return;
}



void __fastcall FUN_10036f10(int *param_1)

{
  if ((((char)param_1[0x206] != '\0') && (param_1[0x19d] != -1)) && (param_1[0x210] != -1)) {
    (**(code **)(*param_1 + 0x18c))(1);
    (**(code **)(*param_1 + 0x2ec))(0);
  }
  return;
}



float10 FUN_10036f60(undefined4 param_1,undefined4 param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)FUN_100350c0(param_1,param_2);
  fVar2 = (float10)0;
  if (fVar2 < fVar1) {
    fVar2 = (float10)FUN_10035040(param_1,param_2);
    fVar2 = fVar2 / (float10)(float)fVar1;
  }
  return fVar2;
}



int FUN_10036fa0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return -1;
  }
  iVar3 = 0;
  iVar1 = FUN_10164ca0();
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_10165860(iVar3);
      iVar1 = FUN_102da170(*piVar2 + (int)piVar2,param_2);
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_10164ca0();
    } while (iVar3 < iVar1);
  }
  return -1;
}



float10 __thiscall FUN_10037000(int param_1,int param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  fVar1 = param_4;
  iVar2 = FUN_10036fa0(param_2,param_3);
  if (param_2 == 0) {
    return (float10)param_4;
  }
  if (iVar2 < 0) {
    return (float10)fVar1;
  }
  fVar3 = (float10)FUN_10029880(param_2,iVar2,param_4,&param_4);
  *(float *)(param_1 + 0x6c8 + iVar2 * 4) = param_4;
  return fVar3;
}



void __fastcall FUN_10037070(int param_1)

{
  code *pcVar1;
  
  if (*(undefined4 **)(param_1 + 0x5dc) != (undefined4 *)0x0) {
    pcVar1 = *(code **)**(undefined4 **)(param_1 + 0x5dc);
    *(undefined4 *)(param_1 + 0x5dc) = 0;
    (*pcVar1)(1);
    FUN_1001a690(0);
    if ((((DAT_105ebd0c != *(float *)(param_1 + 0x824)) ||
         (DAT_105ebd10 != *(float *)(param_1 + 0x828))) ||
        (DAT_105ebd14 != *(float *)(param_1 + 0x82c))) ||
       (((*(float *)(param_1 + 0x830) != DAT_105ebd0c ||
         (*(float *)(param_1 + 0x834) != DAT_105ebd10)) ||
        (*(float *)(param_1 + 0x838) != DAT_105ebd14)))) {
      FUN_100c5d50(param_1 + 0x824,param_1 + 0x830);
    }
  }
  *(undefined1 *)(param_1 + 0x83c) = 0;
  return;
}



undefined4 * __thiscall FUN_10037180(int param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iStack_98;
  undefined4 *puStack_94;
  undefined1 auStack_90 [48];
  undefined1 local_60 [48];
  undefined1 auStack_30 [48];
  
  cVar1 = FUN_1027a840();
  if (cVar1 == '\0') {
    return (undefined4 *)0x0;
  }
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseAnimating::RecordBones",0,"Tools",false
             ,4);
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(local_60);
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))(uVar2);
  FUN_1034d780(uVar2);
  if (DAT_1053c376 == '\0') {
    puStack_94 = &DAT_1053c930;
  }
  else {
    puStack_94 = (undefined4 *)FUN_102779e0();
  }
  DAT_1053c376 = '\x01';
  *puStack_94 = *(undefined4 *)(*param_2 + 0x9c);
  iVar4 = *param_2;
  iVar5 = 0;
  if (0 < *(int *)(iVar4 + 0x9c)) {
    iVar6 = 0;
    puVar8 = puStack_94 + 1;
    iStack_98 = param_3;
    puVar7 = puStack_94 + 0x183;
    do {
      iVar4 = *(int *)(iVar4 + 0xa0) + iVar6 + iVar4;
      if ((*(uint *)(iVar4 + 0xa0) & 0x7ff00) == 0) {
        puVar7[-2] = 0;
        puVar7[-1] = 0;
        *puVar7 = 0;
        puVar7[1] = 0x3f800000;
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
        if (iVar4 == -1) {
          puVar3 = local_60;
        }
        else {
          puVar3 = (undefined1 *)(iVar4 * 0x30 + param_3);
        }
        FUN_1034d6c0(puVar3,auStack_90);
        FUN_1034a8f0(auStack_90,iStack_98,auStack_30);
        FUN_1034d4d0(auStack_30,puVar7 + -2,puVar8);
      }
      iVar4 = *param_2;
      iStack_98 = iStack_98 + 0x30;
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0xd8;
      puVar8 = puVar8 + 3;
      puVar7 = puVar7 + 4;
    } while (iVar5 < *(int *)(iVar4 + 0x9c));
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return puStack_94;
}



int __thiscall FUN_10037310(int *param_1,int param_2)

{
  param_2 = param_2 + (uint)*(ushort *)((int)param_1 + 6);
  if ((int)(uint)*(ushort *)(param_1 + 1) <= param_2) {
    param_2 = param_2 - (uint)*(ushort *)(param_1 + 1);
  }
  return *param_1 + param_2 * 8;
}



void __thiscall FUN_10037330(int *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  
  if ((int)(uint)*(ushort *)(param_1 + 1) < param_2) {
    uVar4 = (uint)*(ushort *)((int)param_1 + 10);
    uVar7 = ((int)((uVar4 - 1) + param_2) / (int)uVar4) * uVar4 + (uint)*(ushort *)(param_1 + 1);
    uVar4 = -(uint)((int)((ulonglong)uVar7 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar7 * 8);
    puVar2 = (uint *)FUN_10001090(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
    if (puVar2 == (uint *)0x0) {
      puVar2 = (uint *)0x0;
    }
    else {
      *puVar2 = uVar7;
      puVar2 = puVar2 + 1;
    }
    if ((short)param_1[1] != 0) {
      iVar6 = 0;
      puVar5 = puVar2;
      do {
        iVar3 = (uint)*(ushort *)((int)param_1 + 6) + iVar6;
        if ((int)(uint)*(ushort *)(param_1 + 1) <= iVar3) {
          iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 1);
        }
        iVar1 = *param_1;
        *puVar5 = *(uint *)(iVar1 + iVar3 * 8);
        puVar5[1] = *(uint *)(iVar1 + 4 + iVar3 * 8);
        iVar6 = iVar6 + 1;
        puVar5 = puVar5 + 2;
      } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 1));
    }
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(short *)(param_1 + 1) = (short)uVar7;
    if (*param_1 != 0) {
      FUN_10046ec0(*param_1 + -4);
    }
    *param_1 = (int)puVar2;
  }
  return;
}



void __fastcall FUN_10037400(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = param_1 + 3;
  if ((uint)param_1[3] < (uint)param_1[4]) {
    if ((code *)param_1[1] != (code *)0x0) {
      (*(code *)param_1[1])();
    }
    uVar3 = param_1[4];
    LOCK();
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 4;
    UNLOCK();
    while (uVar2 < uVar3) {
      (*(code *)*param_1)(uVar2);
      LOCK();
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 4;
      UNLOCK();
    }
    if ((code *)param_1[2] != (code *)0x0) {
      (*(code *)param_1[2])();
    }
  }
  return;
}



void __thiscall FUN_10037460(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      iVar1 = (uint)*(ushort *)(param_1 + 0xe) + iVar2;
      if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar1) {
        iVar1 = iVar1 - (uint)*(ushort *)(param_1 + 0xc);
      }
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 8 + iVar1 * 0xc) + param_2 * 4) = *param_3;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  return;
}



void __thiscall FUN_100374b0(int *param_1,int param_2)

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
      iVar1 = 4;
    }
    if ((int)uVar3 <= iVar1) goto LAB_1003750b;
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
LAB_1003750b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 8);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



uint __fastcall FUN_10037570(int param_1)

{
  uint in_EAX;
  int iVar1;
  
  if (*(short *)(param_1 + 0x136) == -1) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  return (uint)((1 << ((byte)iVar1 & 0x1f) & *(uint *)(param_1 + 0x138 + (iVar1 >> 5) * 4)) != 0);
}



uint __fastcall FUN_100375c0(int param_1)

{
  uint uVar1;
  
  *(uint *)(param_1 + 0x138) = *(uint *)(param_1 + 0x138) & 3;
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x138 + uVar1 * 4) != 0) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 - 1;
  } while (-1 < (int)uVar1);
  return uVar1 & 0xffffff00;
}



undefined4 __fastcall FUN_10037600(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x59c);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



void __fastcall FUN_10037640(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1[0x234] == 0) && (iVar2 = (**(code **)(param_1[1] + 0x20))(), iVar2 != 0)) {
    FUN_10036090();
  }
  if (((int *)param_1[0x234] == (int *)0x0) || (*(int *)param_1[0x234] == 0)) {
    uVar3 = FUN_102b4420();
    FUN_1004e420(uVar3);
    if ((param_1[0x234] == 0) && (iVar2 = (**(code **)(param_1[1] + 0x20))(), iVar2 != 0)) {
      FUN_10036090();
    }
    if ((int *)param_1[0x234] == (int *)0x0) {
      return;
    }
    if (*(int *)param_1[0x234] == 0) {
      return;
    }
  }
  iVar2 = param_1[0x177];
  if (iVar2 != 0) {
    iVar1 = iVar2 + 4;
    if ((iVar1 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) {
      if ((param_1[0x32] & 0x10000000U) == 0) {
        if ((param_1[0x32] & 0x8000000U) != 0) {
          uVar3 = FUN_10037600(0,&PTR_PTR_104fb16c,&PTR_PTR_104fd6a8,0);
          uVar3 = ___RTDynamicCast(uVar3);
          uVar3 = FUN_10155d80(param_1,uVar3,param_1 + 0x24c,param_1 + 0x256,param_1 + 0x260);
          FUN_1001ae20(uVar3);
        }
      }
      else {
        FUN_10155830(param_1,param_1[0x23e]);
      }
      FUN_1001a690(0);
      FUN_1001a690(*(undefined4 *)(iVar2 + 0x1c));
      (**(code **)(param_1[1] + 0x34))(0,0xffffffff,0x7ff00,*(undefined4 *)(PTR_DAT_10503500 + 0xc))
      ;
      *(undefined4 *)(iVar2 + 0x24) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      iVar2 = *DAT_1054ca28;
      uVar3 = FUN_10046ad0(1);
      uVar3 = FUN_10046ad0(uVar3);
      uVar3 = (**(code **)(iVar2 + 0x10))(uVar3);
      FUN_10155c30(iVar1,uVar3);
      uVar3 = FUN_10046ad0();
      FUN_10155400(DAT_10591b1c,iVar1,uVar3);
      FUN_1014f1c0(param_1);
      FUN_10048910();
      FUN_10048840(0);
      FUN_10046f70();
      FUN_1004c9b0();
      (**(code **)(*param_1 + 0x1bc))(0xc4a1a000);
      if ((char)param_1[0x23d] == '\x01') {
        FUN_1021fcf0(param_1,1);
      }
      FUN_10155250(param_1);
      FUN_1004d020();
      FUN_10036c00();
      return;
    }
    *(undefined1 *)(param_1 + 0x24b) = 1;
    param_1[0x177] = 0;
  }
  return;
}



void __fastcall FUN_10037860(int param_1)

{
  float fVar1;
  undefined4 *puVar2;
  undefined1 auStack_2e [2];
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [12];
  
  if (*(char *)(param_1 + 0x920) == '\x01') {
                    // WARNING: Could not recover jumptable at 0x1003787c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(param_1 + -4) + 4))();
    return;
  }
  if (*(int *)(DAT_1053c744 + 0x30) != 0) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x5d0) + 8))();
    uStack_24 = *puVar2;
    uStack_20 = puVar2[1];
    uStack_1c = puVar2[2];
    (**(code **)(**(int **)(param_1 + 0x5d0) + 0xc))(auStack_c);
    (**(code **)(*DAT_1054ca1c + 4))
              (auStack_2c,auStack_14,&uStack_20,auStack_2e + -10,0,0xff,0,0x10,0);
  }
  FUN_10035d10();
  FUN_10035f60();
  fVar1 = *(float *)(param_1 + 0x8f4) - *(float *)(DAT_1053c4cc + 0x2c);
  *(float *)(param_1 + 0x8f4) = fVar1;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  *(float *)(param_1 + 0x8f4) = fVar1;
  fVar1 = *(float *)(param_1 + 0x8fc) - *(float *)(DAT_1053c514 + 0x2c);
  *(float *)(param_1 + 0x8fc) = fVar1;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  *(float *)(param_1 + 0x8fc) = fVar1;
  fVar1 = *(float *)(param_1 + 0x900) - *(float *)(DAT_1053c55c + 0x2c);
  *(float *)(param_1 + 0x900) = fVar1;
  if (0.0 <= fVar1) {
    *(float *)(param_1 + 0x900) = fVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0x900) = 0;
  return;
}



void __fastcall FUN_10037a70(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  piVar1 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  cVar2 = FUN_10047250();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_1 + 0x1d4))();
    if (cVar2 == '\0') {
      if (param_1[0x234] == 0) {
        iVar3 = (**(code **)(param_1[1] + 0x20))();
        if (iVar3 != 0) {
          FUN_10036090();
        }
      }
      if (((int *)param_1[0x234] != (int *)0x0) && (*(int *)param_1[0x234] != 0)) {
        FUN_10001e60();
        cVar2 = FUN_10167cc0();
        if (cVar2 != '\0') {
          FUN_10034850();
          goto LAB_10037b17;
        }
      }
    }
  }
  FUN_1004d070(param_1 + 0x185,0);
  FUN_1004d070(param_1 + 0x1b2,0);
  FUN_1004d070(param_1 + 0x17f,0);
LAB_10037b17:
                    // WARNING: Could not recover jumptable at 0x10037b20. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x68))();
  return;
}



void __thiscall FUN_10037b30(int param_1,undefined4 param_2)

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
  FUN_1002a180(piVar2,param_2);
  return;
}



void __thiscall FUN_10037b80(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar1 = *(int **)(param_1 + 0x8d0);
  if ((((piVar1 == (int *)0x0) || (*piVar1 == 0)) || (param_2 < 0)) ||
     ((*(int *)(*piVar1 + 0x9c) <= param_2 || ((*(uint *)(piVar1[0xb] + param_2 * 4) & 0x100) == 0))
     )) {
    FUN_1004a400();
    FUN_1034a5c0(param_1 + 0x2f4,param_3);
    return;
  }
  if (*(int *)(param_1 + 0x648) != DAT_1053c378) {
    (**(code **)(*(int *)(param_1 + 4) + 0x34))
              (0,0xffffffff,0x100,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  }
  FUN_10036210(param_2,param_3);
  return;
}



float10 __thiscall FUN_10037c30(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    if (iVar1 != 0) {
      FUN_10036090();
    }
  }
  if ((*(int **)(param_1 + 0x8d0) != (int *)0x0) && (**(int **)(param_1 + 0x8d0) != 0)) {
    iVar1 = FUN_10164ca0();
    if ((param_2 <= iVar1) && (-1 < param_2)) {
      return (float10)*(float *)(param_1 + 0x6c8 + param_2 * 4);
    }
  }
  return (float10)0;
}



void __thiscall FUN_10037ce0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int unaff_EBP;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_9a [42];
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [52];
  int iStack_c;
  
  iVar7 = 0;
  if ((param_1[0x234] == 0) && (iVar3 = (**(code **)(param_1[1] + 0x20))(), iVar3 != 0)) {
    FUN_10036090();
  }
  piVar1 = (int *)param_1[0x234];
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) &&
     (((char *)param_1[0x18d] == (char *)0x0 || (*(char *)param_1[0x18d] == '\0')))) {
    (**(code **)(param_2[1] + 0x34))(0,0xffffffff,0x7ff00,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
    (**(code **)(*param_2 + 0x30))();
    uVar4 = (**(code **)(*param_1 + 0x2c))(auStack_70);
    uVar4 = (**(code **)(*param_1 + 0x30))(uVar4);
    FUN_1034d780(uVar4);
    if (param_1[0x18d] == 0) {
      iVar3 = FUN_10001090(0xe0c);
      param_1[0x18d] = iVar3;
      if (iVar3 == 0) {
        Msg("Memory allocation of RagdollInfo_t failed!\n");
        return;
      }
    }
    FUN_102daf40(param_1[0x18d],0,0xe0c);
    iVar3 = *(int *)(*piVar1 + 0x9c);
    *(undefined1 *)param_1[0x18d] = 1;
    *(undefined4 *)(param_1[0x18d] + 4) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    iVar8 = 0;
    *(int *)(param_1[0x18d] + 8) = iVar3;
    if (0 < iVar3) {
      iVar9 = 0;
      iVar6 = 0;
      do {
        iVar2 = *(int *)(*(int *)(unaff_EBP + 0x40) + iVar8 * 4);
        if (iVar2 == -1) {
          puVar5 = auStack_70;
        }
        else {
          puVar5 = (undefined1 *)(iVar2 * 0x30 + *(int *)(iStack_c + 0x660));
        }
        FUN_1034d6c0(puVar5,auStack_9a + -6);
        FUN_1034a8f0(auStack_9a + -6,*(int *)(iStack_c + 0x660) + iVar6,auStack_40);
        FUN_1034d4d0(auStack_40,iVar9 + 0x60c + param_1[0x18d],param_1[0x18d] + 0xc + iVar7);
        iVar9 = iVar9 + 0x10;
        iVar8 = iVar8 + 1;
        iVar6 = iVar6 + 0x30;
        iVar7 = iVar7 + 0xc;
      } while (iVar8 < iVar3);
    }
  }
  return;
}



void __thiscall FUN_10037ed0(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_64;
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [48];
  
  if ((*(int *)(param_1 + 0x8d0) == 0) &&
     (iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar3 != 0)) {
    FUN_10036090();
  }
  piVar1 = *(int **)(param_1 + 0x8d0);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    if (*(int *)(param_1 + 0x634) == 0) {
      _Dst = (void *)FUN_10001090(0xe0c);
      *(void **)(param_1 + 0x634) = _Dst;
      if (_Dst == (void *)0x0) {
        Msg("Memory allocation of RagdollInfo_t failed!\n");
        return;
      }
      _memset(_Dst,0,0xe0c);
    }
    iVar3 = *piVar1;
    iVar2 = *(int *)(iVar3 + 0xa0);
    **(undefined1 **)(param_1 + 0x634) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x634) + 4) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    *(int **)(*(int *)(param_1 + 0x634) + 8) = param_2;
    if (0 < (int)param_2) {
      iVar4 = 0;
      iVar6 = 0;
      iVar5 = 0;
      iStack_64 = (int)param_2;
      param_2 = (int *)(iVar2 + iVar3 + 4);
      do {
        if (*param_2 == -1) {
          iVar3 = param_3;
        }
        else {
          iVar3 = *param_2 * 0x30 + *(int *)(param_4 + 4);
        }
        FUN_1034d6c0(iVar3,auStack_60);
        FUN_1034a8f0(auStack_60,*(int *)(param_4 + 4) + iVar5,auStack_30);
        FUN_1034d4d0(auStack_30,iVar4 + 0x60c + *(int *)(param_1 + 0x634),
                     iVar6 + 0xc + *(int *)(param_1 + 0x634));
        param_2 = param_2 + 0x36;
        iVar5 = iVar5 + 0x30;
        iVar6 = iVar6 + 0xc;
        iVar4 = iVar4 + 0x10;
        iStack_64 = iStack_64 + -1;
      } while (iStack_64 != 0);
    }
  }
  return;
}



void __thiscall
FUN_10038040(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float fStack_54;
  float fStack_50;
  
  if (param_2 != 0) {
    cVar2 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
    if (cVar2 != '\0') {
      param_1[0x207] = param_1[0x183];
      return;
    }
    FUN_1015cdf0(param_2,param_1[0x210],param_1[0x183] != param_1[0x207],
                 CONCAT31((uint3)((uint)param_1[0x2e] >> 0xb),~(byte)((uint)param_1[0x2e] >> 3)) &
                 0xffffff01);
    param_1[0x207] = param_1[0x183];
    FUN_1015cee0(param_2,param_1[0x210],param_3,param_1[0x180],
                 *(undefined4 *)(PTR_DAT_10503500 + 0xc));
    fStack_50 = (float)(param_1[0x17c] + -2);
    if (-1 < (int)fStack_50) {
      fStack_54 = (float)((int)fStack_50 * 0x24);
      do {
        iVar6 = param_1[0x179] + (int)fStack_54;
        iVar5 = *(int *)(iVar6 + 0x1c);
        fVar1 = *(float *)(iVar6 + 0x18);
        fVar7 = (float10)(**(code **)(*param_1 + 0x2f0))(param_2,*(undefined4 *)(iVar6 + 0xc));
        uVar3 = FUN_1000d8f0(param_2,*(undefined4 *)(iVar6 + 0xc));
        fVar7 = (float10)FUN_10034940((float)(fVar7 * (float10)fStack_54 * (float10)fStack_50 +
                                             (float10)fVar1),uVar3 & 0xffffff01);
        iVar4 = (**(code **)(param_1[2] + 0x24))();
        if (iVar5 == iVar4) {
          fVar1 = *(float *)(iVar6 + 0x14);
          iVar5 = FUN_10165740();
          FUN_10035380("%8.4f : %30s : %5.3f : %4.2f  +\n",
                       (double)*(float *)(PTR_DAT_10503500 + 0xc),*(int *)(iVar5 + 4) + iVar5,
                       (double)(float)fVar7,(double)fVar1);
        }
        FUN_10033dc0(param_2,param_1[0x18a],param_5,param_6,*(undefined4 *)(iVar6 + 0xc),
                     (float)fVar7);
        fStack_54 = (float)((int)fStack_54 + -0x24);
        fStack_50 = (float)((int)fStack_50 + -1);
      } while (-1 < (int)fStack_50);
    }
  }
  return;
}



uint __thiscall FUN_10038250(int param_1,uint param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (((int)param_2 < 1) || (*(int *)(param_1 + 0x8c0) < (int)param_2)) {
    return param_2 & 0xffffff00;
  }
  fVar2 = 0.0;
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x8b4) + -0x4c + param_2 * 0x4c);
  if (((*(float *)(PTR_DAT_10503500 + 0x10) <= 0.0) || (iVar5 = puVar6[0x12] * 2 >> 1, iVar5 < 1))
     || (iVar5 != *(int *)(PTR_DAT_10503500 + 4) + -1)) {
    puVar6[0xf] = 0;
    puVar6[0x10] = 0;
  }
  else {
    fVar1 = (float)param_3[7];
    fVar3 = 1.0 / *(float *)(PTR_DAT_10503500 + 0x10);
    fVar2 = fVar3 * ((float)param_3[0xb] - (float)puVar6[0xb]);
    puVar6[0xf] = fVar3 * ((float)param_3[3] - (float)puVar6[3]);
    puVar6[0x10] = fVar3 * (fVar1 - (float)puVar6[7]);
  }
  puVar6[0x11] = fVar2;
  puVar4 = PTR_DAT_10503500;
  puVar6[0x12] = *(uint *)(PTR_DAT_10503500 + 4) & 0x7fffffff;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *param_3;
    param_3 = param_3 + 1;
    puVar6 = puVar6 + 1;
  }
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}



void __thiscall FUN_10038350(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined1 local_30 [48];
  
  if ((param_2 != 0) && (iVar1 = FUN_10164cc0(), iVar1 != 0)) {
    iVar3 = 0;
    iVar1 = FUN_10164cc0();
    if (0 < iVar1) {
      do {
        iVar1 = FUN_101659d0(iVar3);
        iVar2 = FUN_10165a30(iVar3);
        if ((*(uint *)(iVar1 + 4) & 0x10000) == 0) {
          FUN_1034a8f0(iVar2 * 0x30 + param_1[0x198],iVar1 + 0xc,local_30);
        }
        else {
          FUN_1034a5e0(iVar1 + 0xc,3,local_48);
          FUN_1034a440(local_48,iVar2 * 0x30 + param_1[0x198],local_3c);
          FUN_1034af10(local_30);
          FUN_1034a600(local_3c,3,local_30);
        }
        (**(code **)(*param_1 + 0x31c))(iVar3,local_30);
        iVar3 = iVar3 + 1;
        FUN_10038250(iVar3,local_30);
        iVar1 = FUN_10164cc0();
      } while (iVar3 < iVar1);
    }
  }
  return;
}



uint __thiscall FUN_10038520(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint in_EAX;
  int iVar2;
  undefined4 *puVar3;
  
  if ((0 < param_2) && (param_2 <= *(int *)(param_1 + 0x8bc))) {
    in_EAX = (**(code **)(*(int *)(param_1 + -4) + 0x324))();
    if ((char)in_EAX != '\0') {
      iVar1 = *(int *)(param_1 + 0x8b0);
      puVar3 = (undefined4 *)(iVar1 + -0x4c + param_2 * 0x4c);
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_3 = *puVar3;
        puVar3 = puVar3 + 1;
        param_3 = param_3 + 1;
      }
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}



undefined4 __thiscall FUN_10038570(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  char cVar2;
  
  if ((0 < param_2) && (param_2 <= param_1[0x230])) {
    cVar2 = (**(code **)(*param_1 + 0x324))();
    if (cVar2 != '\0') {
      iVar1 = param_1[0x22d] + -0x10 + param_2 * 0x4c;
      *param_3 = *(undefined4 *)(param_1[0x22d] + -0x10 + param_2 * 0x4c);
      param_3[1] = *(undefined4 *)(iVar1 + 4);
      param_3[2] = *(undefined4 *)(iVar1 + 8);
      *param_4 = 0;
      param_4[1] = 0;
      param_4[2] = 0;
      param_4[3] = 0;
      return 1;
    }
  }
  return 0;
}



undefined4 __thiscall FUN_10038690(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    if (iVar1 != 0) {
      FUN_10036090();
    }
  }
  if (((*(int **)(param_1 + 0x8d0) != (int *)0x0) && (**(int **)(param_1 + 0x8d0) != 0)) &&
     (-1 < param_2)) {
    iVar1 = FUN_10164ca0();
    if (param_2 < iVar1) {
      iVar1 = FUN_10165860(param_2);
      *param_3 = *(undefined4 *)(iVar1 + 8);
      *param_4 = *(undefined4 *)(iVar1 + 0xc);
      return 1;
    }
  }
  *param_3 = 0;
  *param_4 = 0x3f800000;
  return 0;
}



void __thiscall FUN_10038710(int *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar1 = (int)param_2;
  if (((*(short *)((int)param_1 + 0x692) != 0) && (param_2 != 0.0)) &&
     (iVar2 = FUN_10036fa0(param_2,"mouth"), iVar2 != -1)) {
    pbVar3 = (byte *)(**(code **)(*param_1 + 0x34))();
    fStack_4 = (float)*pbVar3 * 0.015625;
    param_2 = fStack_4;
    if (1.0 < fStack_4) {
      param_2 = 1.0;
    }
    FUN_10038690(iVar2,&fStack_c,&fStack_8);
    FUN_10035170(iVar1,iVar2,(1.0 - param_2) * fStack_c + fStack_8 * param_2);
    FUN_10037460(iVar2,&fStack_4);
  }
  return;
}



void __thiscall FUN_100387d0(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((param_2 != (int *)0x0) && (iVar5 = 0, 0 < *(int *)(*param_2 + 0x9c))) {
    iVar4 = 0;
    do {
      if (((*(uint *)(param_2[0xb] + iVar5 * 4) & param_3) != 0) &&
         (iVar2 = *(int *)(param_2[0x10] + iVar5 * 4), -1 < iVar2)) {
        iVar3 = *(int *)(param_1 + 0x660);
        local_c = *(undefined4 *)(iVar4 + 0xc + iVar3);
        iVar1 = iVar4 + iVar3;
        local_8 = *(undefined4 *)(iVar1 + 0x1c);
        iVar3 = iVar2 * 0x30 + iVar3;
        local_4 = *(undefined4 *)(iVar1 + 0x2c);
        local_18 = *(undefined4 *)(iVar3 + 0xc);
        local_14 = *(undefined4 *)(iVar3 + 0x1c);
        local_10 = *(undefined4 *)(iVar3 + 0x2c);
        (**(code **)(*DAT_1054ca1c + 0x24))(iVar1,0x40400000,0);
        (**(code **)(*DAT_1054ca1c + 0xc))
                  (&local_18,(int)register0x00000010 + -0x24,0,0xff,0xff,1,0);
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x30;
    } while (iVar5 < *(int *)(*param_2 + 0x9c));
  }
  return;
}



uint __thiscall FUN_100388c0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  piVar2 = DAT_105c5e5c;
  if (*(int *)(param_1 + 0x648) == DAT_1053c378) {
LAB_10038979:
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x8a0)) {
      iVar5 = 0;
      do {
        *(int *)(param_2 + iVar3 * 4) = *(int *)(param_1 + 0x894) + iVar5;
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 0x30;
      } while (iVar3 < *(int *)(param_1 + 0x8a0));
    }
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  (**(code **)(*DAT_105c5e5c + 100))();
  iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 0x8d0) == 0) {
      iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
      if (iVar3 != 0) {
        FUN_10036090();
      }
    }
    piVar1 = *(int **)(param_1 + 0x8d0);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      iVar3 = *(int *)(*piVar1 + 0xb0) + *(int *)(param_1 + 0x5e0) * 0xc + *piVar1;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
        (**(code **)(*(int *)(param_1 + 4) + 0x34))
                  (0,0xffffffff,0x100,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
        (**(code **)(*piVar2 + 0x68))();
        goto LAB_10038979;
      }
    }
  }
  uVar4 = (**(code **)(*piVar2 + 0x68))();
  return uVar4 & 0xffffff00;
}



int __fastcall FUN_100389c0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (((((*(char *)(param_1 + 0x686) == '\0') || (*(char *)(param_1 + 0x687) != '\0')) ||
       (cVar1 = FUN_10037570(), cVar1 == '\0')) ||
      ((*(int *)(DAT_1053c8b4 + 0x30) != 1 || (*(int *)(DAT_1053c8fc + 0x30) != 0)))) ||
     (*(int *)(DAT_10596034 + 0x30) != 0)) {
    return 0;
  }
  cVar1 = FUN_10049d30();
  if ((cVar1 == '\0') || (iVar2 = FUN_10034c00(), iVar2 != 0)) {
    return param_1 + 0x5d8;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_10038a30(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = *(uint *)(param_1 + 0x8c8);
  if ((((uVar3 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar3 >> 0xc)) && (*piVar1 != 0)) {
    uVar3 = *(uint *)(param_1 + 0x8c8);
    if (((uVar3 != 0xffffffff) &&
        (puVar2 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
        puVar2 != (undefined4 *)0x0)) && (puVar2[1] == uVar3 >> 0xc)) {
      uVar4 = (**(code **)(*(int *)*puVar2 + 0x2c))();
      *(undefined4 *)(param_2 + 0x28) = uVar4;
      return 1;
    }
    uVar4 = (**(code **)(_DAT_00000000 + 0x2c))();
    *(undefined4 *)(param_2 + 0x28) = uVar4;
  }
  return 1;
}



void __thiscall FUN_10038ac0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  undefined1 auStack_5e [22];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [68];
  
  if (param_3 != 0) {
    (**(code **)(*DAT_1054ca10 + 0x4c))(param_3,param_2,param_4);
  }
  if (*(int *)(DAT_1053c67c + 0x30) != 0) {
    if ((param_1[0x177] != 0) && (*(char *)((int)param_1 + 0x13d) != '\0')) {
      (**(code **)(*(int *)param_1[0x177] + 0x18))();
      return;
    }
    if ((*(char *)((int)param_1 + 0x216) != '\0') && ((*(byte *)(param_1 + 0x85) & 4) == 0)) {
      iVar1 = (**(code **)(param_1[0x7d] + 0x2c))();
      if (iVar1 == 6) {
        iVar1 = *DAT_1054ca28;
        uVar2 = FUN_10046ad0();
        puVar3 = (ushort *)(**(code **)(iVar1 + 0x10))(uVar2);
        if ((puVar3 != (ushort *)0x0) && ((*puVar3 & 0x7fff) == 1)) {
          uVar2 = (**(code **)(*param_1 + 0x2c))(auStack_5e + -6);
          uVar2 = (**(code **)(*param_1 + 0x30))(uVar2);
          FUN_1034d780(uVar2);
          (**(code **)(*DAT_1054ca0c + 300))
                    (**(undefined4 **)(puVar3 + 2),0,auStack_5e + -6,&DAT_104fd6f0);
          if ((int *)param_1[0x59] != (int *)0x0) {
            (**(code **)(*(int *)param_1[0x59] + 0xc4))(auStack_44);
            (**(code **)(*DAT_1054ca0c + 300))
                      (**(undefined4 **)(puVar3 + 2),0,auStack_48,&DAT_104fd6ec);
          }
        }
      }
    }
  }
  return;
}



undefined4 FUN_10038c10(int *param_1,undefined1 *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  float fStack_10;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  if (*(int *)(DAT_105adf5c + 0x30) == 0) {
    piVar2 = (int *)FUN_101fb220(0xffffffff);
  }
  else {
    piVar2 = (int *)thunk_FUN_1005dfb0();
  }
  if (((piVar2 == (int *)0x0) || (param_1 == (int *)0x0)) ||
     ((param_1 == piVar2 && (*(char *)((int)param_1 + 0x11f) == '\0')))) {
    return 0;
  }
  iVar3 = (**(code **)(*param_1 + 0x130))();
  if ((iVar3 == 3) && (iVar3 = (**(code **)(*piVar2 + 0x130))(), iVar3 != 3)) {
    cVar1 = FUN_101fc490(3);
    if (cVar1 == '\0') {
      return 1;
    }
    cVar1 = FUN_100358c0();
    if (cVar1 == '\0') {
      return 1;
    }
  }
  cVar1 = (**(code **)(param_1[2] + 0x20))();
  if (cVar1 != '\0') {
    return 0;
  }
  FUN_101ff900(auStack_4,auStack_8,auStack_c,&fStack_10);
  if (0.0 < fStack_10) {
    cVar1 = FUN_101fb9a0();
    if ((cVar1 == '\0') && (iVar3 = (**(code **)(*param_1 + 0x130))(), iVar3 == 2)) {
      iVar3 = 1 << ((char)param_1[0x658] + 3U & 0x1f);
    }
    else {
      iVar3 = 2;
    }
    *param_2 = 1;
    *(int *)(param_2 + 0x1c) = iVar3;
    *(int *)(param_2 + 0x14) = iVar3;
    *(undefined4 *)(param_2 + 0x10) = 8;
    *(undefined4 *)(param_2 + 0xc) = 3;
    *(undefined4 *)(param_2 + 4) = 1;
    *(undefined4 *)(param_2 + 8) = 3;
    return 1;
  }
  return 0;
}



void __thiscall FUN_10038e10(int *param_1,float *param_2,float *param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((param_1[0x176] != 0) && (*(char *)((int)param_1 + 0x139) != '\0')) {
    (**(code **)(*(int *)param_1[0x176] + 0xc))(param_2,param_3);
    *param_2 = *param_2 - 5.0;
    param_2[1] = param_2[1] - 5.0;
    param_2[2] = param_2[2] - 5.0;
    *param_3 = *param_3 + 5.0;
    param_3[1] = param_3[1] + 5.0;
    param_3[2] = param_3[2] + 5.0;
    return;
  }
  iVar5 = (**(code **)(*param_1 + 0x20))();
  if (iVar5 == 0) {
    *param_2 = DAT_105ebd0c;
    param_2[1] = DAT_105ebd10;
    param_2[2] = DAT_105ebd14;
    *param_3 = DAT_105ebd0c;
    param_3[1] = DAT_105ebd10;
    param_3[2] = DAT_105ebd14;
    return;
  }
  if (param_1[0x233] == 0) {
    iVar5 = (**(code **)(*param_1 + 0x20))();
    if (iVar5 != 0) {
      FUN_10036090();
    }
  }
  piVar1 = (int *)param_1[0x233];
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
LAB_10038ff8:
    *param_2 = DAT_105ebd0c;
    param_2[1] = DAT_105ebd10;
    param_2[2] = DAT_105ebd14;
    *param_3 = DAT_105ebd0c;
    param_3[1] = DAT_105ebd10;
    param_3[2] = DAT_105ebd14;
    return;
  }
  cVar4 = FUN_10167cc0();
  if ((cVar4 == '\0') || (param_1[0x20f] == -1)) goto LAB_10038ff8;
  uVar6 = FUN_10035460(&fStack_c);
  iVar5 = FUN_10034690(&DAT_105ebd0c,uVar6);
  if (iVar5 != 0) {
    uVar6 = FUN_10035490(&fStack_c);
    iVar5 = FUN_10034690(&DAT_105ebd0c,uVar6);
    if (iVar5 != 0) {
      iVar5 = *piVar1;
      fVar2 = *(float *)(iVar5 + 0x6c);
      fVar3 = *(float *)(iVar5 + 0x70);
      *param_2 = *(float *)(iVar5 + 0x68);
      param_2[1] = fVar2;
      param_2[2] = fVar3;
      iVar5 = *piVar1;
      fStack_c = *(float *)(iVar5 + 0x74);
      fStack_8 = *(float *)(iVar5 + 0x78);
      fVar2 = *(float *)(iVar5 + 0x7c);
      *param_3 = fStack_c;
      param_3[1] = fStack_8;
      fStack_4 = fVar2;
      goto LAB_10038fc2;
    }
  }
  pfVar7 = (float *)FUN_10035460(&fStack_c);
  *param_2 = *pfVar7;
  param_2[1] = pfVar7[1];
  param_2[2] = pfVar7[2];
  pfVar7 = (float *)FUN_10035490(&fStack_c);
  *param_3 = *pfVar7;
  param_3[1] = pfVar7[1];
  fVar2 = pfVar7[2];
LAB_10038fc2:
  param_3[2] = fVar2;
  iVar5 = FUN_10165740(param_1[0x20f]);
  FUN_10020bc0(iVar5 + 0x20,param_2,param_2);
  FUN_10020c20(iVar5 + 0x2c,param_3,param_3);
  return;
}



void __thiscall
FUN_10039090(int param_1,undefined4 param_2,undefined4 param_3,void *param_4,float param_5)

{
  float10 fVar1;
  
  FUN_10036dc0(param_2,*(float *)(PTR_DAT_10503500 + 0xc) - param_5);
  FUN_10036dc0(param_3,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  fVar1 = (float10)FUN_10134870();
  if ((float10)*(float *)(PTR_DAT_10503500 + 0xc) == fVar1) {
    _memcpy(param_4,*(void **)(param_1 + 0x894),*(int *)(param_1 + 0x8a0) * 0x30);
    return;
  }
  FUN_10036dc0(param_4,(float)fVar1);
  return;
}



int __thiscall FUN_10039120(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1[0x233] == 0) {
    iVar2 = (**(code **)(*param_1 + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar1 = (int *)param_1[0x233];
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return -1;
  }
  iVar2 = FUN_1002a120(piVar1,param_2);
  return iVar2 + 1;
}



void __fastcall FUN_10039170(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  piVar3 = DAT_105c5e5c;
  if (((char)param_1[0x206] == '\0') || (param_1[0x19d] == -1)) {
    return;
  }
  (**(code **)(*DAT_105c5e5c + 100))();
  iVar1 = DAT_1053c37c + param_1[0x19d] * 8;
  uVar4 = (**(code **)(*param_1 + 0x2f8))();
  *(undefined4 *)(iVar1 + 4) = uVar4;
  uVar2 = param_1[0x2e];
  iVar1 = param_1[0x210];
  if (param_1[0x234] == 0) {
    iVar5 = (**(code **)(param_1[1] + 0x20))();
    if (iVar5 != 0) {
      FUN_10036090();
    }
  }
  piVar6 = (int *)param_1[0x234];
  if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) {
    piVar6 = (int *)0x0;
  }
  FUN_1015cdf0(piVar6,iVar1,param_1[0x183] != param_1[0x207],(uVar2 >> 3 & 1) == 0);
                    // WARNING: Could not recover jumptable at 0x1003922d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 0x68))();
  return;
}



void __fastcall FUN_10039420(int param_1)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    if (iVar3 != 0) {
      FUN_10036090();
    }
  }
  piVar1 = *(int **)(param_1 + 0x8d0);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    bVar2 = FUN_1000d8f0(piVar1,*(undefined4 *)(param_1 + 0x840));
    uVar4 = *(undefined4 *)(param_1 + 0x840);
    *(byte *)(param_1 + 0x685) = bVar2 & 1;
    fVar5 = (float10)FUN_100350c0(piVar1,uVar4);
    fVar6 = (float10)0;
    if (fVar6 < fVar5) {
      fVar6 = (float10)FUN_10035040(piVar1,uVar4);
      fVar6 = fVar6 / (float10)(float)fVar5;
    }
    *(float *)(param_1 + 0x67c) = (float)fVar6;
    uVar4 = FUN_10165740(*(undefined4 *)(param_1 + 0x840));
    FUN_1000db50(uVar4);
  }
  return;
}



void __thiscall FUN_100394c0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x840) != param_2) {
    *(int *)(param_1 + 0x840) = param_2;
    FUN_1001a950(0x30);
    if (*(char *)(param_1 + 0x818) != '\0') {
      FUN_10039170();
    }
    FUN_10039420();
  }
  return;
}



void __thiscall FUN_10039500(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_1000daf0(piVar2,param_2,param_3,param_4);
  return;
}



uint __thiscall
FUN_10039550(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar1 = *(int **)(param_1 + 0x8d0);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return (uint)piVar1 & 0xffffff00;
  }
  uVar3 = FUN_10029ec0(piVar1,param_2,param_3,param_4,param_1 + 0x6c8,param_5,param_6);
  return uVar3;
}



void __thiscall FUN_100395c0(int param_1,float *param_2)

{
  undefined4 uVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  int iStack_10;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  pfVar3 = param_2;
  uVar1 = *(undefined4 *)(param_1 + 0x840);
  if ((*(int *)(param_1 + 0x8d0) == 0) &&
     (iVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar4 != 0)) {
    FUN_10036090();
  }
  piVar5 = *(int **)(param_1 + 0x8d0);
  if ((piVar5 == (int *)0x0) || (*piVar5 == 0)) {
    piVar5 = (int *)0x0;
  }
  fVar8 = (float10)FUN_1000dd30(piVar5,uVar1,param_1 + 0x6c8,&local_c);
  fVar8 = (float10)1 / fVar8;
  *param_2 = (float)((float10)local_c * fVar8);
  param_2[1] = (float)((float10)fStack_8 * fVar8);
  param_2[2] = (float)((float10)fStack_4 * fVar8);
  iVar4 = *(int *)(param_1 + 0x5f0) + -2;
  if (-1 < iVar4) {
    iStack_10 = iVar4 * 0x24;
    do {
      pfVar7 = (float *)(*(int *)(param_1 + 0x5e4) + iStack_10);
      if (0.0 < *(float *)(*(int *)(param_1 + 0x5e4) + 4 + iStack_10)) {
        param_2 = (float *)(1.0 - (*(float *)(PTR_DAT_10503500 + 0xc) - *pfVar7) / pfVar7[1]);
        if (((float)param_2 <= 0.0) ||
           (NAN((float)param_2) || (float)param_2 < 1.0 == ((float)param_2 == 1.0))) {
          if ((float)param_2 <= 1.0) goto LAB_100396b5;
          param_2 = (float *)0x3f800000;
        }
        else {
          fVar2 = (float)param_2 * (float)param_2 * (float)param_2;
          param_2 = (float *)((float)param_2 * (float)param_2 * 3.0 - (fVar2 + fVar2));
LAB_100396b5:
          if ((float)param_2 == 0.0) goto LAB_10039764;
        }
        piVar5 = *(int **)(param_1 + 0x8d0);
        fVar2 = pfVar7[3];
        if (piVar5 == (int *)0x0) {
          iVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
          if (iVar6 != 0) {
            FUN_10036090();
          }
          piVar5 = *(int **)(param_1 + 0x8d0);
          if (piVar5 != (int *)0x0) goto LAB_100396f5;
LAB_100396fa:
          piVar5 = (int *)0x0;
        }
        else {
LAB_100396f5:
          if (*piVar5 == 0) goto LAB_100396fa;
        }
        fVar8 = (float10)FUN_1000dd30(piVar5,fVar2,param_1 + 0x6c8,&local_c);
        fVar8 = (float10)1 / fVar8;
        fVar9 = (float10)(float)param_2;
        *pfVar3 = (float)((float10)*pfVar3 + (fVar8 * (float10)local_c - (float10)*pfVar3) * fVar9);
        pfVar3[1] = (float)((fVar8 * (float10)fStack_8 - (float10)pfVar3[1]) * fVar9 +
                           (float10)pfVar3[1]);
        pfVar3[2] = (float)((float10)pfVar3[2] +
                           fVar9 * (fVar8 * (float10)fStack_4 - (float10)pfVar3[2]));
      }
LAB_10039764:
      iVar4 = iVar4 + -1;
      iStack_10 = iStack_10 + -0x24;
    } while (-1 < iVar4);
  }
  return;
}



void __thiscall
FUN_100397a0(int param_1,float *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  float fStack_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  
  if ((*(int *)(param_1 + 0x8d0) == 0) &&
     (iVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar4 != 0)) {
    FUN_10036090();
  }
  iVar4 = param_3;
  piVar1 = *(int **)(param_1 + 0x8d0);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    fStack_14 = 0.0;
    local_10 = 0.0;
    if ((*param_2 == 0.0) || (ABS(*param_2) <= ABS(param_2[1]))) {
      if (param_2[1] == 0.0) goto LAB_10039899;
      fStack_14 = (*param_2 / ABS(param_2[1])) * (float)param_5;
      if (0.0 <= param_2[1]) {
        param_5 = param_6;
      }
      else {
        param_5 = -param_6;
      }
      local_10 = (float)param_5;
    }
    else {
      if (*param_2 < 0.0) {
        param_5 = -param_5;
      }
      fStack_14 = (float)param_5;
      local_10 = (float)param_6 * (param_2[1] / ABS(*param_2));
    }
    if ((fStack_14 == 0.0) && (local_10 == 0.0)) {
LAB_10039899:
      FUN_10035170(piVar1,param_3,fStack_14);
      FUN_10035170(piVar1,param_4,local_10);
      return;
    }
    param_5 = 0;
    if (-1 < param_3) {
      FUN_10029880(piVar1,param_3,fStack_14,&param_6);
      *(int *)(param_1 + 0x6c8 + iVar4 * 4) = param_6;
    }
    iVar3 = param_4;
    if (-1 < param_4) {
      FUN_10029880(piVar1,param_4,local_10,&param_6);
      *(int *)(param_1 + 0x6c8 + iVar3 * 4) = param_6;
    }
    do {
      FUN_100395c0(&fStack_c);
      if (ABS(fStack_c) <= 0.001) {
        fStack_14 = 0.0;
      }
      else {
        fStack_14 = (*param_2 / fStack_c) * fStack_14;
      }
      if (-1 < iVar4) {
        FUN_10029880(piVar1,iVar4,fStack_14,&param_6);
        *(int *)(param_1 + 0x6c8 + iVar4 * 4) = param_6;
      }
      if (ABS(fStack_8) <= 0.001) {
        local_10 = 0.0;
      }
      else {
        local_10 = (param_2[1] / fStack_8) * local_10;
      }
      if (-1 < iVar3) {
        FUN_10029880(piVar1,iVar3,local_10,&param_3);
        *(int *)(param_1 + 0x6c8 + iVar3 * 4) = param_3;
      }
      if (((1.0 <= fStack_14) || (fStack_14 <= -1.0)) ||
         ((-1.0 <= *param_2 - fStack_c && (*param_2 - fStack_c <= 1.0)))) {
        if ((1.0 <= local_10) || (local_10 <= -1.0)) {
          bVar2 = false;
        }
        else {
          if ((param_2[1] - fStack_8 < -1.0) || (1.0 < param_2[1] - fStack_8)) goto LAB_10039a87;
          bVar2 = false;
        }
      }
      else {
LAB_10039a87:
        bVar2 = true;
      }
    } while ((param_5 < 5) && (param_5 = param_5 + 1, bVar2));
  }
  return;
}



float10 __thiscall FUN_10039ab0(int *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_ESI;
  float10 fVar6;
  float10 extraout_ST0;
  float10 fVar7;
  
  if ((param_1[0x234] == 0) && (iVar4 = (**(code **)(param_1[1] + 0x20))(), iVar4 != 0)) {
    FUN_10036090();
  }
  piVar3 = (int *)param_1[0x234];
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    return (float10)0;
  }
  fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
  if ((float10)0 == (float10)param_2) {
    fVar2 = fVar1 - (float)param_1[0x48];
    if (!NAN(fVar2) && fVar2 < 0.001 != (fVar2 == 0.001)) {
      return (float10)0;
    }
  }
  fVar6 = (float10)(**(code **)(*param_1 + 0x2f0))(piVar3,param_1[0x210]);
  param_1[0x21d] = param_1[0x17f];
  param_1[0x21e] = param_1[0x48];
  fVar6 = fVar6 * (float10)(float)param_1[0x180] * (float10)fVar1 + (float10)(float)param_1[0x17f];
  fVar2 = (float)fVar6;
  param_1[0x48] = unaff_ESI;
  if ((fVar6 < (float10)0) ||
     (fVar7 = (float10)1, (!NAN(fVar7) && !NAN(fVar6)) && fVar7 < fVar6 != (fVar7 == fVar6))) {
    uVar5 = FUN_1000d8f0(piVar3,param_1[0x210]);
    if ((uVar5 & 1) == 0) {
      fVar6 = (float10)0;
      if (fVar6 <= (float10)fVar2) {
        fVar6 = (float10)1;
      }
    }
    else {
      iVar4 = FUN_10362b70();
      fVar6 = extraout_ST0 - (float10)iVar4;
    }
    *(undefined1 *)(param_1 + 0x1a1) = 1;
  }
  if (fVar6 != (float10)(float)param_1[0x17f]) {
    param_1[0x17f] = (int)(float)fVar6;
    FUN_1001a950(8);
  }
  FUN_1001a950(8);
  iVar4 = param_1[0x210];
  fVar7 = (float10)FUN_100350c0(piVar3,iVar4);
  fVar6 = (float10)0;
  if (fVar6 < fVar7) {
    fVar6 = (float10)FUN_10035040(piVar3,iVar4);
    fVar6 = fVar6 / (float10)(float)fVar7;
  }
  param_1[0x19f] = (int)(float)fVar6;
  return (float10)fVar1;
}



void __fastcall FUN_10039c50(int *param_1)

{
  code *pcVar1;
  char cVar2;
  
  if (param_1[0x210] == -1) {
    param_1[0x210] = 0;
    FUN_1001a950(0x30);
    if ((char)param_1[0x206] != '\0') {
      FUN_10039170();
    }
    FUN_10039420();
  }
  pcVar1 = *(code **)(*param_1 + 0x220);
  param_1[0x180] = 0x3f800000;
  param_1[0x1a0] = 0;
  *(undefined1 *)(param_1 + 0x1a1) = 0;
  cVar2 = (*pcVar1)();
  if (cVar2 == '\0') {
    param_1[0x183] = param_1[0x183] + 1U & 7;
  }
  param_1[0x184] = param_1[0x184] + 1U & 7;
  return;
}



undefined4 __thiscall FUN_10039ce0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + 0x8d0) == 0) &&
     (iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar2 != 0)) {
    FUN_10036090();
  }
  piVar1 = *(int **)(param_1 + 0x8d0);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return 0xffffffff;
  }
  if (param_4 == 0) {
    param_4 = 1;
    uVar3 = FUN_1000d930(piVar1,param_2,param_3,&param_4);
    if (param_4 != 1) {
      return 0xffffffff;
    }
  }
  else {
    uVar3 = FUN_1000d930(piVar1,param_2,param_3,param_4);
  }
  return uVar3;
}



void __thiscall FUN_10039d60(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x608);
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
  FUN_1000dea0(piVar3,(int *)(param_1 + 0x608),param_2,param_3);
  if (iVar1 != *(int *)(param_1 + 0x608)) {
    FUN_10046b30();
  }
  return;
}



void __thiscall FUN_10039dd0(int param_1,undefined4 param_2)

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
  FUN_1000df00(piVar2,*(undefined4 *)(param_1 + 0x608),param_2);
  return;
}



void __thiscall FUN_10039e20(int param_1,undefined4 param_2)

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
  FUN_1000df50(piVar2,param_2);
  return;
}



void __thiscall FUN_10039e70(int param_1,undefined4 param_2)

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
  FUN_1000dfb0(piVar2,param_2);
  return;
}



void __thiscall FUN_10039ec0(int param_1,undefined4 param_2)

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
  FUN_1000e490(piVar2,param_2,0xffffffff);
  return;
}



void __thiscall FUN_10039f10(int param_1,undefined4 param_2)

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
  FUN_1000e570(piVar2,param_2);
  return;
}



void FUN_10039f60(void)

{
  FUN_10037070();
  FUN_1004e290();
  return;
}



void __thiscall FUN_10039ff0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  undefined4 *puVar6;
  
  if ((((((*(byte *)(param_1 + 0xb8) & 1) != 0) && ((*(uint *)(param_1 + 0xb8) >> 7 & 1) != 0)) &&
       (uVar2 = *(uint *)(param_1 + 0x1dc), uVar2 != 0xffffffff)) &&
      ((piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0 &&
       (piVar1[1] == uVar2 >> 0xc)))) && (iVar3 = *piVar1, iVar3 != 0)) {
    puVar6 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 4) + 4))();
    *param_3 = *puVar6;
    param_3[1] = puVar6[1];
    pcVar4 = *(code **)(*(int *)(iVar3 + 4) + 8);
    param_3[2] = puVar6[2];
    puVar6 = (undefined4 *)(*pcVar4)();
    *param_4 = *puVar6;
    param_4[1] = puVar6[1];
    param_4[2] = puVar6[2];
    return;
  }
  if ((*(int *)(param_1 + 0x890) == 0) || (cVar5 = FUN_100267e0(param_3,param_4), cVar5 == '\0')) {
    FUN_100486e0(param_2,param_3,param_4);
    return;
  }
  return;
}



char * __thiscall FUN_1003a0c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_2 == -1) {
    return "Not Found!";
  }
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar1 = *(int **)(param_1 + 0x8d0);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return "No model!";
  }
  pcVar3 = (char *)FUN_1000de00(piVar1,param_2);
  return pcVar3;
}



undefined4 __thiscall FUN_1003a120(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 != -1) {
    if (*(int *)(param_1 + 0x8d0) == 0) {
      iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
      if (iVar2 != 0) {
        FUN_10036090();
      }
    }
    piVar1 = *(int **)(param_1 + 0x8d0);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      uVar3 = FUN_1000e140(piVar1,param_2,0);
      return uVar3;
    }
  }
  return 0xffffffff;
}



undefined4 __thiscall FUN_1003a180(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_21c;
  undefined1 auStack_218 [12];
  undefined1 auStack_20c [12];
  undefined4 auStack_200 [128];
  
  iVar3 = 0;
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    if (iVar1 != 0) {
      FUN_10036090();
    }
  }
  piVar2 = *(int **)(param_1 + 0x8d0);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    return 0;
  }
  iVar1 = *(int *)(*piVar2 + 0xb0) + *(int *)(param_1 + 0x5e0) * 0xc + *piVar2;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
    return 0;
  }
  FUN_100388c0(auStack_200);
  *param_2 = 0x7f7fffff;
  param_2[1] = 0x7f7fffff;
  param_2[2] = 0x7f7fffff;
  *param_3 = 0xff7fffff;
  param_3[1] = 0xff7fffff;
  param_3[2] = 0xff7fffff;
  if (0 < *(int *)(iVar1 + 4)) {
    iStack_21c = 0;
    do {
      piVar2 = (int *)(iStack_21c + iVar1 + *(int *)(iVar1 + 8));
      FUN_1034dcb0(auStack_200[*piVar2],piVar2 + 2,piVar2 + 5,auStack_218,auStack_20c);
      FUN_10020bc0(param_2,auStack_218,param_2);
      FUN_10020c20(param_3,auStack_20c,param_3);
      iStack_21c = iStack_21c + 0x44;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar1 + 4));
  }
  return 1;
}



uint __thiscall FUN_1003a2a0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_280;
  int iStack_27c;
  undefined1 auStack_278 [12];
  undefined1 auStack_26c [12];
  undefined1 auStack_260 [48];
  undefined1 auStack_230 [48];
  undefined4 auStack_200 [128];
  
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    if (iVar3 != 0) {
      FUN_10036090();
    }
  }
  puVar1 = *(uint **)(param_1 + 0x8d0);
  if ((puVar1 == (uint *)0x0) || (*puVar1 == 0)) {
    return (uint)puVar1 & 0xffffff00;
  }
  uVar2 = *puVar1;
  iVar3 = *(int *)(uVar2 + 0xb0) + *(int *)(param_1 + 0x5e0) * 0xc + uVar2;
  if ((iVar3 == 0) || (*(int *)(iVar3 + 4) == 0)) {
    return uVar2 & 0xffffff00;
  }
  FUN_100388c0(auStack_200);
  *param_2 = 0x7f7fffff;
  param_2[1] = 0x7f7fffff;
  param_2[2] = 0x7f7fffff;
  *param_3 = 0xff7fffff;
  param_3[1] = 0xff7fffff;
  param_3[2] = 0xff7fffff;
  FUN_1004a400();
  FUN_1034d6c0(param_1 + 0x2f4,auStack_260);
  iVar4 = 0;
  iStack_27c = 0;
  if (0 < *(int *)(iVar3 + 4)) {
    iStack_280 = 0;
    do {
      iVar4 = *(int *)(iVar3 + 8) + iStack_280;
      iVar5 = iVar4 + iVar3;
      FUN_1034a8f0(auStack_260,auStack_200[*(int *)(iVar4 + iVar3)],auStack_230);
      FUN_1034dcb0(auStack_230,iVar5 + 8,iVar5 + 0x14,auStack_26c,auStack_278);
      FUN_10020bc0(param_2,auStack_26c,param_2);
      FUN_10020c20(param_3,auStack_278,param_3);
      iStack_280 = iStack_280 + 0x44;
      iVar4 = iStack_27c + 1;
      iStack_27c = iVar4;
    } while (iVar4 < *(int *)(iVar3 + 4));
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}



// WARNING: Removing unreachable block (ram,0x1003a571)
// WARNING: Removing unreachable block (ram,0x1003a5c3)

void __fastcall FUN_1003a540(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x674) != -1) {
    iVar1 = DAT_1053c388 + -1;
    if (iVar1 == *(int *)(param_1 + 0x674)) {
      if (0 < DAT_1053c388) {
        DAT_1053c388 = DAT_1053c388 + -1;
        *(undefined4 *)(param_1 + 0x674) = 0xffffffff;
        return;
      }
    }
    else {
      iVar2 = *(int *)(DAT_1053c37c + iVar1 * 8);
      uVar3 = *(undefined4 *)(DAT_1053c37c + iVar1 * 8 + 4);
      if (0 < DAT_1053c388) {
        DAT_1053c388 = DAT_1053c388 + -1;
      }
      *(undefined4 *)(iVar2 + 0x674) = *(undefined4 *)(param_1 + 0x674);
      iVar1 = *(int *)(param_1 + 0x674);
      *(int *)(DAT_1053c37c + iVar1 * 8) = iVar2;
      *(undefined4 *)(DAT_1053c37c + 4 + iVar1 * 8) = uVar3;
    }
    *(undefined4 *)(param_1 + 0x674) = 0xffffffff;
  }
  return;
}



void FUN_1003a620(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"UpdateClientSideAnimations",0,
             "Client_Animation",false,4);
  iVar1 = DAT_1053c388;
  iVar3 = 0;
  if (0 < DAT_1053c388) {
    iVar2 = DAT_1053c37c;
    do {
      if ((*(byte *)(iVar2 + 4 + iVar3 * 8) & 1) != 0) {
        (**(code **)(**(int **)(iVar2 + iVar3 * 8) + 0x2f4))();
        iVar2 = DAT_1053c37c;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
                    // WARNING: Could not recover jumptable at 0x1003a678. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1003a680(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 auStackY_22c [128];
  int *local_8;
  
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseAnimating::GetToolRecordingState",0,
               "Tools",false,4);
    uVar4 = extraout_ECX;
    if (param_1[0x234] == 0) {
      iVar2 = (**(code **)(param_1[1] + 0x20))();
      uVar4 = extraout_ECX_00;
      if (iVar2 != 0) {
        FUN_10036090();
        uVar4 = extraout_ECX_01;
      }
    }
    local_8 = (int *)param_1[0x234];
    if ((local_8 == (int *)0x0) || (*local_8 == 0)) {
      local_8 = (int *)0x0;
      iVar2 = 1;
    }
    else {
      iVar2 = *(int *)(*local_8 + 0x9c);
    }
    auStackY_22c[iVar2 * -0xc + 0x84] = uVar4;
    auStackY_22c[iVar2 * -0xc + 0x84] = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    piVar3 = param_1 + 1;
    auStackY_22c[iVar2 * -0xc + 0x83] = 0x7ff00;
    if (local_8 == (int *)0x0) {
      pcVar5 = *(code **)(*piVar3 + 0x34);
      auStackY_22c[iVar2 * -0xc + 0x82] = 0xffffffff;
      auStackY_22c[iVar2 * -0xc + 0x81] = 0;
    }
    else {
      pcVar5 = *(code **)(*piVar3 + 0x34);
      auStackY_22c[iVar2 * -0xc + 0x82] = *(undefined4 *)(*local_8 + 0x9c);
      auStackY_22c[iVar2 * -0xc + 0x81] = auStackY_22c + iVar2 * -0xc + 0x85;
    }
    puVar6 = auStackY_22c + iVar2 * -0xc + 0x80;
    auStackY_22c[iVar2 * -0xc + 0x80] = 0x1003a74b;
    (*pcVar5)();
    *(undefined4 *)((int)puVar6 + -4) = param_2;
    *(undefined4 *)((int)puVar6 + -8) = 0x1003a756;
    FUN_1004abe0();
    pcVar5 = *(code **)(*piVar3 + 0x90);
    puVar7 = (undefined1 *)((int)puVar6 + -4);
    *(undefined4 *)((int)puVar6 + -4) = 0x1003a762;
    _DAT_1053e164 = (*pcVar5)();
    pcVar5 = *(code **)(*piVar3 + 0x28);
    puVar8 = puVar7 + -4;
    *(undefined4 *)(puVar7 + -4) = 0x1003a770;
    _DAT_1053e168 = (*pcVar5)();
    _DAT_1053e16c = param_1[0x210];
    *(undefined **)(puVar8 + -4) = &DAT_1053e164;
    *(char **)(puVar8 + -8) = "baseanimating";
    _DAT_1053e170 = 0;
    *(undefined4 *)(puVar8 + -0xc) = 0x1003a79b;
    FUN_102defa0();
    pcVar5 = *(code **)(*param_1 + 0x318);
    puVar9 = puVar8 + -4;
    *(undefined4 *)(puVar8 + -4) = 0x1003a7a7;
    cVar1 = (*pcVar5)();
    *(uint *)(puVar9 + -4) = (uint)(cVar1 != '\0');
    *(char **)(puVar9 + -8) = "viewmodel";
    *(undefined4 *)(puVar9 + -0xc) = 0x1003a7ba;
    FUN_102def10();
    pcVar5 = *(code **)(*param_1 + 0x318);
    puVar10 = puVar9 + -4;
    *(undefined4 *)(puVar9 + -4) = 0x1003a7c6;
    cVar1 = (*pcVar5)();
    if (cVar1 != '\0') {
      pcVar5 = *(code **)(*param_1 + 0x350);
      puVar11 = (undefined4 *)(puVar10 + -4);
      puVar10 = puVar10 + -4;
      *puVar11 = 0x1003a7d6;
      piVar3 = (int *)(*pcVar5)();
      if (piVar3 != (int *)0x0) {
        pcVar5 = *(code **)(*piVar3 + 0x55c);
        *(undefined4 *)(puVar10 + -4) = param_2;
        puVar12 = (undefined4 *)(puVar10 + -8);
        puVar10 = puVar10 + -8;
        *puVar12 = 0x1003a7e7;
        (*pcVar5)();
      }
    }
    if (local_8 != (int *)0x0) {
      *(undefined4 **)(puVar10 + -4) = auStackY_22c + iVar2 * -0xc + 0x85;
      *(int **)(puVar10 + -8) = local_8;
      *(undefined4 *)(puVar10 + -0xc) = 0x1003a7fa;
      _DAT_1053e170 = FUN_10037180();
    }
    *(undefined4 *)(puVar10 + -4) = 0x1003a80b;
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  return;
}



undefined4 __fastcall FUN_1003a820(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar1 = *(int **)(param_1 + 0x8d0);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return 0;
  }
  return *(undefined4 *)(*piVar1 + 0x10c);
}



int __thiscall FUN_1003a860(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x8d0) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar1 = *(int **)(param_1 + 0x8d0);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return 0;
  }
  iVar2 = *(int *)(*piVar1 + 0x110) + param_2 * 0x14 + *piVar1;
  return *(int *)(iVar2 + 4) + iVar2;
}



float10 FUN_1003a8c0(void)

{
  int iVar1;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar2;
  
  iVar1 = FUN_10362b70();
  fVar2 = extraout_ST1 - (float10)iVar1;
  if ((float10)0 <= fVar2) {
    return fVar2;
  }
  return extraout_ST0 + fVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1003a930(int param_1)

{
  _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 0x1d) * 4);
  *(undefined4 *)(param_1 + 0x18) = _DAT_105705ec;
  return;
}



void __thiscall FUN_1003a980(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    FUN_10046ec0(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  if (param_2 != *(uint *)(param_1 + 4)) {
    FUN_10046ec0(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 8) == 0) {
    *(uint *)(param_1 + 4) = param_2;
    uVar1 = FUN_10001090(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 4));
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



void __thiscall FUN_1003a9f0(int param_1,undefined4 *param_2,float param_3,int param_4,int param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  
  if (param_4 == param_5) {
    iVar2 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar3 = *(int *)(param_5 + 8) - (int)param_2;
      do {
        iVar2 = iVar2 + 1;
        *param_2 = *(undefined4 *)(iVar3 + (int)param_2);
        param_2 = param_2 + 1;
      } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else {
    iVar2 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      pfVar5 = *(float **)(param_4 + 8);
      iVar4 = *(int *)(param_5 + 8) - (int)pfVar5;
      iVar3 = (int)param_2 - (int)pfVar5;
      do {
        fVar1 = *(float *)((int)pfVar5 + iVar4);
        if (*(char *)(iVar2 + *(int *)(param_1 + 0x20)) == '\0') {
          *(float *)(iVar3 + (int)pfVar5) = (fVar1 - *pfVar5) * param_3 + *pfVar5;
        }
        else {
          fVar6 = (float10)FUN_1003a8c0(param_3,*pfVar5,fVar1);
          *(float *)(iVar3 + (int)pfVar5) = (float)fVar6;
        }
        iVar2 = iVar2 + 1;
        pfVar5 = pfVar5 + 1;
      } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  return;
}



void __thiscall FUN_1003aaa0(int param_1,float *param_2,int *param_3,int *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  
  fVar2 = *(float *)*param_4 - *(float *)*param_3;
  if ((0.0001 < ABS(param_5 - fVar2)) && (0.0001 < fVar2)) {
    iVar5 = 0;
    *param_2 = *(float *)*param_4 - param_5;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      fVar2 = 1.0 - param_5 / fVar2;
      pfVar4 = *(float **)(*param_3 + 8);
      iVar3 = *(int *)(*param_4 + 8) - (int)pfVar4;
      do {
        fVar1 = *(float *)(iVar3 + (int)pfVar4);
        if (*(char *)(iVar5 + *(int *)(param_1 + 0x20)) == '\0') {
          *(float *)((int)param_2[2] + iVar5 * 4) = (fVar1 - *pfVar4) * fVar2 + *pfVar4;
        }
        else {
          fVar6 = (float10)FUN_1003a8c0(fVar2,*pfVar4,fVar1);
          *(float *)((int)param_2[2] + iVar5 * 4) = (float)fVar6;
        }
        iVar5 = iVar5 + 1;
        pfVar4 = pfVar4 + 1;
      } while (iVar5 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *param_3 = (int)param_2;
    return;
  }
  return;
}



float10 FUN_1003ab80(void)

{
  int iVar1;
  float10 extraout_ST0;
  float10 fVar2;
  
  iVar1 = FUN_10362b70();
  fVar2 = extraout_ST0 - (float10)iVar1;
  if (fVar2 < (float10)0) {
    fVar2 = fVar2 + (float10)1.0;
  }
  return fVar2;
}



void __thiscall FUN_1003ac90(int param_1,float param_2,void *param_3,char param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  short sVar4;
  int iVar5;
  void *_Dst;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (param_4 == '\0') {
    FUN_1014f960(*(ushort *)(param_1 + 0x10) + 1);
    uVar6 = (uint)*(ushort *)(param_1 + 0xc);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    iVar8 = (*(ushort *)(param_1 + 0xe) - 1) + uVar6;
    if ((int)uVar6 <= iVar8) {
      iVar8 = iVar8 - uVar6;
    }
    *(short *)(param_1 + 0xe) = (short)iVar8;
    iVar8 = 1;
    iVar7 = 0;
    if (1 < *(ushort *)(param_1 + 0x10)) {
      do {
        iVar9 = iVar8;
        iVar8 = (uint)*(ushort *)(param_1 + 0xe) + iVar9;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
          iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
        }
        if (*(float *)(*(int *)(param_1 + 8) + iVar8 * 0xc) <= param_2) break;
        iVar8 = (uint)*(ushort *)(param_1 + 0xe) + iVar9;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
          iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar5 = *(int *)(param_1 + 8);
        puVar2 = (undefined4 *)(iVar5 + iVar8 * 0xc);
        puVar3 = (undefined4 *)(iVar5 + iVar7 * 0xc);
        puVar3[2] = puVar2[2];
        puVar3[1] = puVar2[1];
        *puVar3 = *puVar2;
        puVar2[2] = 0;
        puVar2[1] = 0;
        iVar8 = iVar9 + 1;
        iVar7 = iVar9;
      } while (iVar9 + 1 < (int)(uint)*(ushort *)(param_1 + 0x10));
    }
  }
  else {
    sVar4 = *(short *)(param_1 + 0x10);
    while (sVar4 != 0) {
      uVar6 = (uint)*(ushort *)(param_1 + 0xe);
      if (*(ushort *)(param_1 + 0xc) <= uVar6) {
        uVar6 = uVar6 - *(ushort *)(param_1 + 0xc);
      }
      if (*(float *)(*(int *)(param_1 + 8) + uVar6 * 0xc) - param_2 <= -0.0001) break;
      if (*(short *)(param_1 + 0x10) != 0) {
        uVar6 = *(ushort *)(param_1 + 0xe) + 1;
        if (*(ushort *)(param_1 + 0xc) <= uVar6) {
          uVar6 = uVar6 - *(ushort *)(param_1 + 0xc);
        }
        *(short *)(param_1 + 0xe) = (short)uVar6;
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
      }
      sVar4 = *(short *)(param_1 + 0x10);
    }
    FUN_1014f960(*(ushort *)(param_1 + 0x10) + 1);
    uVar6 = (uint)*(ushort *)(param_1 + 0xc);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    iVar8 = (*(ushort *)(param_1 + 0xe) - 1) + uVar6;
    if ((int)uVar6 <= iVar8) {
      iVar8 = iVar8 - uVar6;
    }
    *(short *)(param_1 + 0xe) = (short)iVar8;
    iVar7 = 0;
  }
  iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
    iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x1d);
  pfVar1 = (float *)(*(int *)(param_1 + 8) + iVar7 * 0xc);
  *pfVar1 = param_2;
  FUN_1003a980(uVar6);
  _Dst = (void *)pfVar1[2];
  if ((_Dst != (void *)0x0) && (uVar6 != 0)) {
    _memcpy(_Dst,param_3,uVar6 * 4);
  }
  return;
}



void __thiscall FUN_1003ae40(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(ushort *)(param_1 + 0x10) != 0) {
    while( true ) {
      iVar1 = (uint)*(ushort *)(param_1 + 0xe) + iVar2;
      if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar1) {
        iVar1 = iVar1 - (uint)*(ushort *)(param_1 + 0xc);
      }
      if (*(float *)(*(int *)(param_1 + 8) + iVar1 * 8) < param_2) break;
      iVar2 = iVar2 + 1;
      if ((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar2) {
        return;
      }
    }
    if (iVar2 + 3 < (int)(uint)*(ushort *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = (short)(iVar2 + 3);
    }
  }
  return;
}



void __thiscall FUN_1003aea0(int param_1,int param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  if (param_4 == param_5) {
    iVar2 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      do {
        param_5 = param_5 + 1;
        iVar2 = iVar2 + 1;
        *(float *)(param_2 + -4 + iVar2 * 4) = *param_5;
      } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else {
    iVar2 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar3 = (int)param_5 - (int)param_4;
      do {
        param_4 = param_4 + 1;
        fVar1 = *(float *)((int)param_4 + iVar3);
        if (*(char *)(iVar2 + *(int *)(param_1 + 0x20)) == '\0') {
          *(float *)(param_2 + iVar2 * 4) = (fVar1 - *param_4) * param_3 + *param_4;
        }
        else {
          fVar4 = (float10)FUN_1003a8c0(param_3,*param_4,fVar1);
          *(float *)(param_2 + iVar2 * 4) = (float)fVar4;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  return;
}



void __thiscall
FUN_1003af50(int param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,float param_5)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  
  pfVar2 = (float *)*param_4;
  pfVar4 = (float *)*param_3;
  fVar1 = *pfVar2 - *pfVar4;
  if ((0.0001 < ABS(param_5 - fVar1)) && (0.0001 < fVar1)) {
    iVar5 = 0;
    *param_2 = *pfVar2 - param_5;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      fVar1 = 1.0 - param_5 / fVar1;
      pfVar3 = param_2;
      do {
        pfVar4 = pfVar4 + 1;
        pfVar3 = pfVar3 + 1;
        pfVar2 = pfVar2 + 1;
        if (*(char *)(iVar5 + *(int *)(param_1 + 0x20)) == '\0') {
          *pfVar3 = (*pfVar2 - *pfVar4) * fVar1 + *pfVar4;
        }
        else {
          fVar6 = (float10)FUN_1003a8c0(fVar1,*pfVar4,*pfVar2);
          *pfVar3 = (float)fVar6;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *param_3 = param_2;
    return;
  }
  return;
}



void __thiscall FUN_1003b030(int param_1,float param_2,void *param_3,char param_4)

{
  float *pfVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (param_4 == '\0') {
    FUN_10037330(*(ushort *)(param_1 + 0x10) + 1);
    uVar5 = (uint)*(ushort *)(param_1 + 0xc);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    iVar7 = (*(ushort *)(param_1 + 0xe) - 1) + uVar5;
    if ((int)uVar5 <= iVar7) {
      iVar7 = iVar7 - uVar5;
    }
    *(short *)(param_1 + 0xe) = (short)iVar7;
    iVar7 = 1;
    iVar6 = 0;
    if (1 < *(ushort *)(param_1 + 0x10)) {
      do {
        iVar8 = iVar7;
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar8;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        if (*(float *)(*(int *)(param_1 + 8) + iVar7 * 8) <= param_2) break;
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar8;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar6 = (uint)*(ushort *)(param_1 + 0xe) + iVar6;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar6) {
          iVar6 = iVar6 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar4 = *(int *)(param_1 + 8);
        *(undefined4 *)(iVar4 + iVar6 * 8) = *(undefined4 *)(iVar4 + iVar7 * 8);
        *(undefined4 *)(iVar4 + 4 + iVar6 * 8) = *(undefined4 *)(iVar4 + 4 + iVar7 * 8);
        iVar7 = iVar8 + 1;
        iVar6 = iVar8;
      } while (iVar8 + 1 < (int)(uint)*(ushort *)(param_1 + 0x10));
    }
  }
  else {
    sVar3 = *(short *)(param_1 + 0x10);
    while (sVar3 != 0) {
      uVar5 = (uint)*(ushort *)(param_1 + 0xe);
      if (*(ushort *)(param_1 + 0xc) <= uVar5) {
        uVar5 = uVar5 - *(ushort *)(param_1 + 0xc);
      }
      if (*(float *)(*(int *)(param_1 + 8) + uVar5 * 8) - param_2 <= -0.0001) break;
      if (*(short *)(param_1 + 0x10) != 0) {
        uVar5 = *(ushort *)(param_1 + 0xe) + 1;
        if (*(ushort *)(param_1 + 0xc) <= uVar5) {
          uVar5 = uVar5 - *(ushort *)(param_1 + 0xc);
        }
        *(short *)(param_1 + 0xe) = (short)uVar5;
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
      }
      sVar3 = *(short *)(param_1 + 0x10);
    }
    FUN_10037330(*(ushort *)(param_1 + 0x10) + 1);
    uVar5 = (uint)*(ushort *)(param_1 + 0xc);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    iVar7 = (*(ushort *)(param_1 + 0xe) - 1) + uVar5;
    if ((int)uVar5 <= iVar7) {
      iVar7 = iVar7 - uVar5;
    }
    *(short *)(param_1 + 0xe) = (short)iVar7;
    iVar6 = 0;
  }
  iVar6 = (uint)*(ushort *)(param_1 + 0xe) + iVar6;
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar6) {
    iVar6 = iVar6 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pfVar1 = (float *)(*(int *)(param_1 + 8) + iVar6 * 8);
  bVar2 = *(byte *)(param_1 + 0x1d);
  *pfVar1 = param_2;
  _memcpy(pfVar1 + 1,param_3,(uint)bVar2 * 4);
  return;
}



bool __thiscall
FUN_1003b1c0(int param_1,char *param_2,float param_3,float param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  param_2[0x10] = '\0';
  param_2[0x11] = '\0';
  param_2[0x12] = '\0';
  param_2[0x13] = '\0';
  iVar7 = 0;
  *param_2 = '\0';
  param_2[0xc] = -1;
  param_2[0xd] = -1;
  param_2[0xe] = -1;
  param_2[0xf] = -1;
  param_2[8] = -1;
  param_2[9] = -1;
  param_2[10] = -1;
  param_2[0xb] = -1;
  param_2[4] = -1;
  param_2[5] = -1;
  param_2[6] = -1;
  param_2[7] = -1;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      *(int *)(param_2 + 8) = iVar7;
      iVar3 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
      if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
        iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
      }
      fVar1 = *(float *)(*(int *)(param_1 + 8) + iVar3 * 0xc);
      if (fVar1 == 0.0) break;
      if (fVar1 <= param_3 - param_4) {
        iVar3 = *(int *)(param_2 + 0xc);
        if (iVar3 == -1) {
          *(int *)(param_2 + 0xc) = iVar7;
          if (param_5 == (undefined4 *)0x0) {
            return true;
          }
          *param_5 = 1;
          return true;
        }
        iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        fVar2 = *(float *)(*(int *)(param_1 + 8) + iVar4 * 0xc) - fVar1;
        if (fVar2 <= 0.0001) {
          return true;
        }
        fVar2 = ((param_3 - param_4) - fVar1) / fVar2;
        *(float *)(param_2 + 0x10) = fVar2;
        if (2.0 <= fVar2) {
          fVar2 = 2.0;
        }
        *(float *)(param_2 + 0x10) = fVar2;
        iVar4 = iVar7 + 1;
        if ((((*(byte *)(param_1 + 0x1c) & 0x10) == 0) && (-1 < iVar4)) &&
           (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x10))) {
          *(int *)(param_2 + 4) = iVar4;
          iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar4;
          if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
            iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
          }
          if (0.0001 < fVar1 - *(float *)(*(int *)(param_1 + 8) + iVar4 * 0xc)) {
            *param_2 = '\x01';
          }
        }
        if (param_5 == (undefined4 *)0x0) {
          return true;
        }
        if (iVar3 != (*(short *)(param_1 + 0x10) != 0) - 1) {
          return true;
        }
        uVar5 = (uint)*(byte *)(param_1 + 0x1d) * 4;
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar9 = *(byte **)(*(int *)(param_1 + 8) + 8 + iVar7 * 0xc);
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar8 = *(byte **)(*(int *)(param_1 + 8) + 8 + iVar7 * 0xc);
        uVar6 = uVar5;
        goto joined_r0x1003b358;
      }
      *(int *)(param_2 + 0xc) = iVar7;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  if (*(int *)(param_2 + 0xc) == -1) {
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 8);
    return *(int *)(param_2 + 8) != -1;
  }
  *(int *)(param_2 + 8) = *(int *)(param_2 + 0xc);
  return true;
joined_r0x1003b358:
  if (uVar6 < 4) goto LAB_1003b374;
  if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_1003b378;
  uVar6 = uVar6 - 4;
  pbVar9 = pbVar9 + 4;
  pbVar8 = pbVar8 + 4;
  goto joined_r0x1003b358;
LAB_1003b374:
  if (uVar6 == 0) {
LAB_1003b3db:
    iVar4 = 0;
  }
  else {
LAB_1003b378:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar6 == 1) {
LAB_1003b3d8:
        iVar3 = *(int *)(param_2 + 0xc);
        goto LAB_1003b3db;
      }
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar6 == 2) goto LAB_1003b3d8;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar6 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_1003b3d8;
        }
      }
    }
    iVar3 = *(int *)(param_2 + 0xc);
    iVar4 = 1;
    if (iVar7 < 1) {
      iVar4 = -1;
    }
  }
  if (iVar4 != 0) {
    return true;
  }
  if (*param_2 == '\0') goto LAB_1003b4af;
  iVar7 = (uint)*(ushort *)(param_1 + 0xe) + *(int *)(param_2 + 4);
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
    iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar9 = *(byte **)(*(int *)(param_1 + 8) + 8 + iVar7 * 0xc);
  iVar3 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
    iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar8 = *(byte **)(*(int *)(param_1 + 8) + 8 + iVar3 * 0xc);
  for (; 3 < uVar5; uVar5 = uVar5 - 4) {
    if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_1003b448;
    pbVar9 = pbVar9 + 4;
    pbVar8 = pbVar8 + 4;
  }
  if (uVar5 == 0) {
LAB_1003b4a5:
    iVar3 = 0;
  }
  else {
LAB_1003b448:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar5 == 1) goto LAB_1003b4a5;
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar5 == 2) goto LAB_1003b4a5;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar5 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_1003b4a5;
        }
      }
    }
    iVar3 = 1;
    if (iVar7 < 1) {
      iVar3 = -1;
    }
  }
  if (iVar3 != 0) {
    return true;
  }
LAB_1003b4af:
  *param_5 = 1;
  return true;
}



void __thiscall
FUN_1003b500(int param_1,int param_2,float *param_3,float *param_4,float param_5,float param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  if ((ABS(*param_3 - *param_4) < 0.001) ||
     (fVar2 = *param_4, (!NAN(param_5) && !NAN(fVar2)) && param_5 < fVar2 != (param_5 == fVar2))) {
    iVar4 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        *(undefined4 *)(param_2 + -4 + iVar4 * 4) = *(undefined4 *)((int)param_4[2] + iVar1);
      } while (iVar4 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else {
    if (param_5 - *param_4 < param_6) {
      param_6 = param_5 - *param_4;
    }
    fVar2 = *param_4;
    iVar4 = 0;
    fVar3 = *param_3;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        *(float *)(iVar1 + param_2) =
             (*(float *)(iVar1 + (int)param_4[2]) - *(float *)((int)param_3[2] + iVar1)) *
             ((1.0 / (fVar2 - fVar3)) * param_6 + 1.0) + *(float *)((int)param_3[2] + iVar1);
      } while (iVar4 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  return;
}



bool __thiscall
FUN_1003b5d0(int param_1,char *param_2,float param_3,float param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  param_2[0x10] = '\0';
  param_2[0x11] = '\0';
  param_2[0x12] = '\0';
  param_2[0x13] = '\0';
  iVar7 = 0;
  *param_2 = '\0';
  param_2[0xc] = -1;
  param_2[0xd] = -1;
  param_2[0xe] = -1;
  param_2[0xf] = -1;
  param_2[8] = -1;
  param_2[9] = -1;
  param_2[10] = -1;
  param_2[0xb] = -1;
  param_2[4] = -1;
  param_2[5] = -1;
  param_2[6] = -1;
  param_2[7] = -1;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      *(int *)(param_2 + 8) = iVar7;
      iVar3 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
      if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
        iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
      }
      fVar1 = *(float *)(*(int *)(param_1 + 8) + iVar3 * 8);
      if (fVar1 == 0.0) break;
      if (fVar1 <= param_3 - param_4) {
        iVar3 = *(int *)(param_2 + 0xc);
        if (iVar3 == -1) {
          *(int *)(param_2 + 0xc) = iVar7;
          if (param_5 == (undefined4 *)0x0) {
            return true;
          }
          *param_5 = 1;
          return true;
        }
        iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        fVar2 = *(float *)(*(int *)(param_1 + 8) + iVar4 * 8) - fVar1;
        if (fVar2 <= 0.0001) {
          return true;
        }
        fVar2 = ((param_3 - param_4) - fVar1) / fVar2;
        *(float *)(param_2 + 0x10) = fVar2;
        if (2.0 <= fVar2) {
          fVar2 = 2.0;
        }
        *(float *)(param_2 + 0x10) = fVar2;
        iVar4 = iVar7 + 1;
        if ((((*(byte *)(param_1 + 0x1c) & 0x10) == 0) && (-1 < iVar4)) &&
           (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x10))) {
          *(int *)(param_2 + 4) = iVar4;
          iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar4;
          if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
            iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
          }
          if (0.0001 < fVar1 - *(float *)(*(int *)(param_1 + 8) + iVar4 * 8)) {
            *param_2 = '\x01';
          }
        }
        if (param_5 == (undefined4 *)0x0) {
          return true;
        }
        if (iVar3 != (*(short *)(param_1 + 0x10) != 0) - 1) {
          return true;
        }
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
        uVar5 = (uint)*(byte *)(param_1 + 0x1d) * 4;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar9 = (byte *)(*(int *)(param_1 + 8) + 4 + iVar7 * 8);
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar8 = (byte *)(*(int *)(param_1 + 8) + 4 + iVar7 * 8);
        uVar6 = uVar5;
        goto joined_r0x1003b759;
      }
      *(int *)(param_2 + 0xc) = iVar7;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  if (*(int *)(param_2 + 0xc) == -1) {
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 8);
    return *(int *)(param_2 + 8) != -1;
  }
  *(int *)(param_2 + 8) = *(int *)(param_2 + 0xc);
  return true;
joined_r0x1003b759:
  if (uVar6 < 4) goto LAB_1003b774;
  if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_1003b778;
  uVar6 = uVar6 - 4;
  pbVar9 = pbVar9 + 4;
  pbVar8 = pbVar8 + 4;
  goto joined_r0x1003b759;
LAB_1003b774:
  if (uVar6 == 0) {
LAB_1003b7db:
    iVar4 = 0;
  }
  else {
LAB_1003b778:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar6 == 1) {
LAB_1003b7d8:
        iVar3 = *(int *)(param_2 + 0xc);
        goto LAB_1003b7db;
      }
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar6 == 2) goto LAB_1003b7d8;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar6 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_1003b7d8;
        }
      }
    }
    iVar3 = *(int *)(param_2 + 0xc);
    iVar4 = 1;
    if (iVar7 < 1) {
      iVar4 = -1;
    }
  }
  if (iVar4 != 0) {
    return true;
  }
  if (*param_2 == '\0') goto LAB_1003b8a5;
  iVar7 = (uint)*(ushort *)(param_1 + 0xe) + *(int *)(param_2 + 4);
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
    iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar9 = (byte *)(*(int *)(param_1 + 8) + 4 + iVar7 * 8);
  iVar3 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
    iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar8 = (byte *)(*(int *)(param_1 + 8) + 4 + iVar3 * 8);
  for (; 3 < uVar5; uVar5 = uVar5 - 4) {
    if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_1003b83e;
    pbVar9 = pbVar9 + 4;
    pbVar8 = pbVar8 + 4;
  }
  if (uVar5 == 0) {
LAB_1003b89b:
    iVar3 = 0;
  }
  else {
LAB_1003b83e:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar5 == 1) goto LAB_1003b89b;
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar5 == 2) goto LAB_1003b89b;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar5 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_1003b89b;
        }
      }
    }
    iVar3 = 1;
    if (iVar7 < 1) {
      iVar3 = -1;
    }
  }
  if (iVar3 != 0) {
    return true;
  }
LAB_1003b8a5:
  *param_5 = 1;
  return true;
}



void __thiscall
FUN_1003b900(int param_1,int param_2,float *param_3,float *param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  if ((ABS(*param_3 - *param_4) < 0.001) ||
     (fVar1 = *param_4, (!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1))) {
    iVar3 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      do {
        param_4 = param_4 + 1;
        iVar3 = iVar3 + 1;
        *(float *)(param_2 + -4 + iVar3 * 4) = *param_4;
      } while (iVar3 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else {
    if (param_5 - *param_4 < param_6) {
      param_6 = param_5 - *param_4;
    }
    fVar1 = *param_4;
    iVar3 = 0;
    fVar2 = *param_3;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar4 = (int)param_4 - (int)param_3;
      do {
        param_3 = param_3 + 1;
        iVar3 = iVar3 + 1;
        *(float *)(param_2 + -4 + iVar3 * 4) =
             (*(float *)(iVar4 + (int)param_3) - *param_3) *
             ((1.0 / (fVar1 - fVar2)) * param_6 + 1.0) + *param_3;
      } while (iVar3 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  return;
}



uint __thiscall FUN_1003b9d0(int *param_1,char param_2)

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
      FUN_100d6160(1);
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
        if (DAT_1053e178 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_1053e178 = DAT_1053e178 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_1053e174 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_1053e174 = DAT_1053e174 + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 6 + (uint)uVar2 * 8);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 8;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 6 + *param_1) = uVar2;
    *(ushort *)(iVar6 + 4 + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 6 + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 4 + *param_1) = 0xffff;
  return uVar4;
}



int __thiscall FUN_1003bb70(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = param_2;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_10035600((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar3 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar3;
  if ((0 < iVar2) && (0 < param_3)) {
    FUN_102dafa0((param_3 + param_2) * 0x30 + iVar3,param_2 * 0x30 + iVar3,iVar2 * 0x30);
  }
  if ((param_4 != (undefined4 *)0x0) && (0 < param_3)) {
    iVar3 = param_2 * 0x30;
    param_2 = param_3;
    do {
      puVar5 = (undefined4 *)(*param_1 + iVar3);
      iVar3 = iVar3 + 0x30;
      param_2 = param_2 + -1;
      puVar4 = param_4;
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      param_4 = param_4 + 0xc;
    } while (param_2 != 0);
  }
  return iVar1;
}



uint __thiscall FUN_1003bc20(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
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
  uVar3 = FUN_1000d8f0(piVar2,param_2);
  return uVar3 & 1;
}



void __fastcall FUN_1003bc70(int param_1)

{
  FUN_1014fa70();
  if (*(int *)(param_1 + 4) != 0) {
    FUN_1003ac90(*(undefined4 *)(PTR_DAT_10503500 + 0xc),*(int *)(param_1 + 4),0);
    FUN_1003ac90(*(undefined4 *)(PTR_DAT_10503500 + 0xc),*(undefined4 *)(param_1 + 4),0);
    FUN_1003ac90(*(undefined4 *)(PTR_DAT_10503500 + 0xc),*(undefined4 *)(param_1 + 4),0);
    _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 0x1d) * 4);
  }
  return;
}



void __thiscall FUN_1003bcf0(int param_1,int param_2)

{
  undefined4 *puVar1;
  void *_Src;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar2 = ___RTDynamicCast(param_2,0,&PTR_PTR_104fd670,&PTR_PTR_104fd6f4,0);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x1d) == *(char *)(param_1 + 0x1d))) {
    iVar3 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(iVar2 + 0x14) + iVar3 * 4);
        *(undefined1 *)(iVar3 + *(int *)(param_1 + 0x20)) =
             *(undefined1 *)(iVar3 + *(int *)(iVar2 + 0x20));
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0xe) = 0;
    param_2 = 0;
    if (*(short *)(iVar2 + 0x10) != 0) {
      do {
        FUN_1014f960(*(ushort *)(param_1 + 0x10) + 1);
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
        iVar3 = (*(ushort *)(param_1 + 0xe) - 1) + (uint)*(ushort *)(param_1 + 0x10);
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
          iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar3 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
          iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + iVar3 * 0xc);
        iVar3 = (uint)*(ushort *)(iVar2 + 0xe) + param_2;
        if ((int)(uint)*(ushort *)(iVar2 + 0xc) <= iVar3) {
          iVar3 = iVar3 - (uint)*(ushort *)(iVar2 + 0xc);
        }
        uVar5 = (uint)*(byte *)(param_1 + 0x1d);
        _Src = *(void **)(*(int *)(iVar2 + 8) + 8 + iVar3 * 0xc);
        *puVar1 = *(undefined4 *)(*(int *)(iVar2 + 8) + iVar3 * 0xc);
        if (uVar5 == 0) {
          FUN_10046ec0(puVar1[2]);
          uVar4 = 0;
          puVar1[1] = 0;
LAB_1003be4a:
          puVar1[2] = uVar4;
        }
        else {
          if (uVar5 != puVar1[1]) {
            FUN_10046ec0(puVar1[2]);
            puVar1[2] = 0;
            puVar1[1] = 0;
          }
          if (puVar1[2] == 0) {
            puVar1[1] = uVar5;
            uVar4 = FUN_10001090(uVar5 * 4);
            goto LAB_1003be4a;
          }
        }
        if (((void *)puVar1[2] != (void *)0x0) && (uVar5 != 0)) {
          _memcpy((void *)puVar1[2],_Src,uVar5 * 4);
        }
        param_2 = param_2 + 1;
      } while (param_2 < (int)(uint)*(ushort *)(iVar2 + 0x10));
    }
  }
  return;
}



void __fastcall FUN_1003be90(int param_1)

{
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_1003b030(*(undefined4 *)(PTR_DAT_10503500 + 0xc),*(int *)(param_1 + 4),0);
    FUN_1003b030(*(undefined4 *)(PTR_DAT_10503500 + 0xc),*(undefined4 *)(param_1 + 4),0);
    FUN_1003b030(*(undefined4 *)(PTR_DAT_10503500 + 0xc),*(undefined4 *)(param_1 + 4),0);
    _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 0x1d) * 4);
  }
  return;
}



int __fastcall FUN_1003c050(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100389c0();
  if ((iVar1 == 0) || (0 < *(int *)(param_1 + 0x62c))) {
    return 0;
  }
  return param_1 + 0x5d8;
}



void __fastcall FUN_1003c080(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0x594);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) &&
     ((iVar3 = *piVar1, iVar3 != 0 && ((*(byte *)(iVar3 + 0xb0) & 1) == 0)))) {
    (**(code **)(*(int *)(iVar3 + 8) + 4))();
  }
  iVar3 = (**(code **)(*(int *)(param_1 + 4) + 8))();
  if (iVar3 != 0xffff) {
    FUN_100abc80(*(undefined4 *)(param_1 + 0x148));
  }
  FUN_100d5a50(*(undefined4 *)(param_1 + 0x148));
  (**(code **)(*DAT_1054ca34 + 0x14))(0x8c,*(undefined2 *)(param_1 + 0x214));
  FUN_10048910();
  FUN_10037070();
  FUN_1004e290();
  return;
}



void FUN_1003c160(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 local_30 [12];
  undefined4 local_24;
  undefined4 local_14;
  undefined4 local_4;
  
  FUN_10037b80(param_1,local_30);
  FUN_1034a390(local_30,param_3);
  *param_2 = local_24;
  param_2[1] = local_14;
  param_2[2] = local_4;
  return;
}



void __fastcall FUN_1003c1a0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_8;
  
  if ((*(int *)(param_1 + 0x628) != 0) &&
     (local_8 = *(int *)(*(int *)(param_1 + 0x628) + 0xff0), 0 < local_8)) {
    do {
      cVar1 = FUN_10028ad0();
      if ((cVar1 != '\0') && (iVar2 = FUN_10185550(), iVar2 != -1)) {
        uVar3 = FUN_10185550();
        piVar4 = (int *)FUN_100ac910(uVar3);
        if (piVar4 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar4 + 0x30))();
          uVar5 = (**(code **)(*piVar4 + 0x2c))(uVar3);
          uVar6 = (**(code **)(piVar4[2] + 0x24))(uVar5);
          FUN_10028830(uVar6,uVar5,uVar3);
        }
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}



void __fastcall FUN_1003c250(int *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fStack_5f4;
  float fStack_5f0;
  float fStack_5ec;
  float fStack_5e8;
  float fStack_5e4;
  float fStack_5e0;
  int iStack_5dc;
  int iStack_5d8;
  float fStack_5d4;
  float fStack_5d0;
  float fStack_5cc;
  int *piStack_5c8;
  float fStack_5c4;
  int *local_5c0;
  float fStack_5bc;
  float fStack_5b8;
  float fStack_5b4;
  float fStack_5b0;
  float fStack_5ac;
  float fStack_5a8;
  float fStack_5a4;
  undefined4 uStack_5a0;
  float fStack_59c;
  float fStack_598;
  float fStack_594;
  float fStack_590;
  float fStack_58c;
  float fStack_588;
  float fStack_584;
  float fStack_580;
  float fStack_57c;
  float fStack_578;
  float fStack_574;
  undefined4 uStack_570;
  float fStack_56c;
  float fStack_568;
  float fStack_564;
  float fStack_560;
  float fStack_55c;
  float fStack_558;
  float fStack_554;
  float fStack_550;
  undefined4 uStack_54c;
  float fStack_548;
  float fStack_544;
  undefined4 uStack_540;
  float fStack_53c;
  float fStack_538;
  undefined4 uStack_534;
  float fStack_530;
  float fStack_52c;
  undefined4 uStack_528;
  float fStack_524;
  float fStack_520;
  float fStack_51c;
  undefined1 auStack_518 [12];
  float fStack_50c;
  int *piStack_508;
  float fStack_504;
  float fStack_500;
  float fStack_4fc;
  float fStack_4f8;
  char cStack_4e1;
  int *piStack_4cc;
  undefined **appuStack_4bc [4];
  undefined1 auStack_4ac [16];
  float fStack_49c;
  float fStack_494;
  float fStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined1 auStack_478 [88];
  int iStack_420;
  
  if ((param_1[0x18a] != 0) && (iVar12 = *(int *)(param_1[0x18a] + 0xff0), iVar12 != 0)) {
    local_5c0 = param_1;
    fStack_598 = (float)(**(code **)(*DAT_1054ca34 + 0x44))();
    (**(code **)(*DAT_1054ca34 + 0x40))(0x1ac,0);
    FUN_100466d0(0);
    FUN_1016d2c0(param_1,param_1[0xc9],0);
    appuStack_4bc[0] = &PTR_LAB_103c8f04;
    uVar5 = (**(code **)(param_1[1] + 8))(0,0,&fStack_5f4);
    FUN_1034ac50(uVar5);
    fStack_5e4 = 3.4028235e+38;
    fStack_5e0 = -3.4028235e+38;
    if (0 < iVar12) {
      iStack_5dc = 0;
      iStack_5d8 = iVar12;
      do {
        iVar12 = param_1[0x18a] + iStack_5dc;
        cVar4 = FUN_10028ad0();
        if (cVar4 != '\0') {
          if (*(int *)(iVar12 + 4) == 3) {
            pfVar9 = (float *)(**(code **)(param_1[1] + 4))();
            fStack_59c = *(float *)(iVar12 + 0x60) - *pfVar9;
            fStack_598 = *(float *)(iVar12 + 100) - pfVar9[1];
            fStack_594 = *(float *)(iVar12 + 0x68) - pfVar9[2];
            fStack_49c = fStack_5f0 * fStack_598;
            fStack_494 = fStack_5f4 * fStack_59c * fStack_5f4;
            fStack_59c = fStack_59c - fStack_494;
            fStack_598 = fStack_598 - fStack_49c * fStack_5f0;
            fStack_594 = fStack_594 - fStack_5ec * fStack_594 * fStack_5ec;
            fStack_588 = *(float *)(iVar12 + 0x50);
            fStack_590 = fStack_5f4 * fStack_588;
            fStack_58c = fStack_5f0 * fStack_588;
            fStack_588 = fStack_5ec * fStack_588;
            pfVar9 = (float *)(**(code **)(*param_1 + 0x2c))();
            fStack_5d4 = fStack_590 + *pfVar9 + fStack_59c;
            fStack_5d0 = pfVar9[1] + fStack_598 + fStack_58c;
            fStack_5cc = pfVar9[2] + fStack_594 + fStack_588;
            fVar14 = *(float *)(iVar12 + 0x4c);
            fStack_5c4 = fStack_5f4 * fVar14 + fStack_5d4;
            local_5c0 = (int *)(fStack_5f0 * fVar14 + fStack_5d0);
            fStack_5bc = fStack_5ec * fVar14 + fStack_5cc;
            fVar14 = -*(float *)(iVar12 + 0x4c);
            fStack_5b8 = fVar14 * fStack_5f4 + fStack_5d4;
            fStack_5b4 = fStack_5f0 * fVar14 + fStack_5d0;
            fStack_5b0 = fStack_5cc + fStack_5ec * fVar14;
            fVar14 = 1.0;
            if (1.0 < *(float *)(iVar12 + 0x54)) {
              fVar14 = *(float *)(iVar12 + 0x54);
            }
            fStack_51c = fVar14 + fVar14;
            fStack_5e8 = -fVar14;
            uStack_528 = 0;
            fStack_560 = fStack_5d4;
            fStack_55c = fStack_5d0;
            fStack_558 = fStack_5cc;
            fStack_530 = fStack_5e8;
            fStack_52c = fStack_5e8;
            fStack_524 = fVar14;
            fStack_520 = fVar14;
            FUN_10012940(&fStack_5c4,&fStack_5b8,&fStack_530,&fStack_524);
            piVar6 = piStack_5c8;
            iVar7 = *DAT_1054ca50;
            uVar5 = (**(code **)(*piStack_5c8 + 0x214))(appuStack_4bc,auStack_518);
            (**(code **)(iVar7 + 0x14))(auStack_478,uVar5);
            if ((piStack_4cc == (int *)0x0) || ((char)piStack_4cc[0x47] != '\a')) {
              FUN_10028820();
            }
            else {
              piVar1 = piStack_4cc + 2;
              uVar5 = (**(code **)(*piStack_4cc + 0x30))();
              uVar10 = (**(code **)(*piStack_4cc + 0x2c))(uVar5);
              uVar11 = (**(code **)(*piVar1 + 0x24))(uVar10);
              FUN_100287d0(uVar11,uVar10,uVar5);
            }
            if (cStack_4e1 == '\0') {
LAB_1003c8c5:
              cVar4 = FUN_100ebe10();
              if (cVar4 == '\0') {
                cVar4 = FUN_100ebe30();
                if (cVar4 == '\0') goto LAB_1003caa8;
                FUN_10028930(&fStack_50c);
                uVar5 = (**(code **)(piVar6[1] + 8))();
                FUN_10028950(uVar5);
                if (*(float *)(iVar12 + 0x48) < 0.1) {
                  fVar14 = *(float *)(iVar12 + 0x60) * fStack_5f4 +
                           *(float *)(iVar12 + 100) * fStack_5f0 +
                           *(float *)(iVar12 + 0x68) * fStack_5ec;
                  if (fVar14 < fStack_5e4) {
                    fStack_5e4 = fVar14;
                  }
                  if (fStack_5e0 < fVar14) {
                    fStack_5e0 = fVar14;
                  }
                }
              }
              else {
                fVar14 = fStack_500 * fStack_5f4 + fStack_4f8 * fStack_5ec + fStack_4fc * fStack_5f0
                ;
                if (fVar14 < 0.832) {
                  fStack_500 = fStack_500 - fStack_5f4 * fVar14;
                  fStack_4fc = fStack_4fc - fStack_5f0 * fVar14;
                  fStack_4f8 = fStack_4f8 - fStack_5ec * fVar14;
                  fVar14 = SQRT(0.30777597 /
                                (fStack_500 * fStack_500 +
                                fStack_4fc * fStack_4fc + fStack_4f8 * fStack_4f8));
                  fStack_500 = fStack_500 * fVar14 + fStack_5f4 * 0.832;
                  fStack_4fc = fStack_5f0 * 0.832 + fStack_4fc * fVar14;
                  fStack_4f8 = fStack_5ec * 0.832 + fVar14 * fStack_4f8;
                }
                FUN_10028a60(&fStack_50c,&fStack_500);
                FUN_10028970(&fStack_500);
                FUN_10028ac0(1);
                if (*(float *)(iVar12 + 0x48) < 0.1) {
                  fVar14 = *(float *)(iVar12 + 0x60) * fStack_5f4 +
                           *(float *)(iVar12 + 100) * fStack_5f0 +
                           *(float *)(iVar12 + 0x68) * fStack_5ec;
                  if (fVar14 < fStack_5e4) {
                    fStack_5e4 = fVar14;
                  }
                  if (fStack_5e0 < fVar14) {
                    fStack_5e0 = fVar14;
                  }
                }
              }
            }
            else {
              fStack_5ac = fStack_5d4 - *(float *)(iVar12 + 0x98);
              fStack_5a8 = fStack_5d0 - *(float *)(iVar12 + 0x9c);
              fStack_5a4 = fStack_5cc - *(float *)(iVar12 + 0xa0);
              FUN_1034a2e0(&fStack_5ac);
              uStack_54c = 0x3f800000;
              fStack_548 = fStack_5e8;
              fStack_544 = fStack_5e8;
              uStack_540 = 0;
              fVar13 = *(float *)(iVar12 + 0x4c);
              fStack_56c = fStack_5d4 - fStack_5ac * fVar13;
              fStack_568 = fStack_5d0 - fStack_5a8 * fVar13;
              fStack_564 = fStack_5cc - fStack_5a4 * fVar13;
              fStack_554 = fVar14;
              fStack_550 = fVar14;
              FUN_10012940(&fStack_56c,&fStack_560,&fStack_548,&fStack_554);
              (**(code **)(*DAT_1054ca50 + 0x14))(auStack_478,0x200400b,appuStack_4bc,auStack_518);
              if (cStack_4e1 == '\0') {
                fStack_5c4 = fStack_50c;
                local_5c0 = piStack_508;
                fStack_5bc = fStack_504;
                fVar13 = -*(float *)(iVar12 + 0x4c);
                fStack_5b8 = fStack_5f4 * fVar13 + fStack_50c;
                fStack_5b4 = fStack_5f0 * fVar13 + (float)piStack_508;
                fStack_5b0 = fStack_504 + fStack_5ec * fVar13;
                uStack_534 = 0x3f800000;
                fStack_578 = fStack_5e8;
                fStack_574 = fStack_5e8;
                uStack_570 = 0;
                fStack_53c = fVar14;
                fStack_538 = fVar14;
                FUN_10012940(&fStack_5c4,&fStack_5b8,&fStack_578,&fStack_53c);
                (**(code **)(*DAT_1054ca50 + 0x14))(auStack_478,0x200400b,appuStack_4bc,auStack_518)
                ;
                if (cStack_4e1 == '\0') goto LAB_1003c8c5;
              }
              cVar4 = FUN_100ebe10();
              if (cVar4 == '\0') {
LAB_1003caa8:
                FUN_10028af0();
              }
              else {
                FUN_10028930(&fStack_50c);
                uVar5 = (**(code **)(piVar6[1] + 8))();
                FUN_10028950(uVar5);
                FUN_10028ac0(1);
              }
            }
          }
          else if (*(int *)(iVar12 + 4) == 5) {
            fVar14 = *(float *)(iVar12 + 0x54);
            FUN_100a92a0((float *)(iVar12 + 0x60),0x42800000,0,0x200);
            piVar6 = (int *)FUN_100a8840();
            while (piVar6 != (int *)0x0) {
              iVar7 = (**(code **)(*piVar6 + 0xa0))();
              if (iVar7 != 0) {
                iVar8 = (**(code **)(*(int *)(iVar7 + 4) + 0x80))(*(undefined4 *)(iVar12 + 8));
                if (0 < iVar8) {
                  (**(code **)(*(int *)(iVar7 + 4) + 0x88))(iVar8,&fStack_584,auStack_4ac);
                  fVar13 = *(float *)(iVar12 + 0x60) - fStack_584;
                  fVar2 = *(float *)(iVar12 + 100) - fStack_580;
                  fVar3 = *(float *)(iVar12 + 0x68) - fStack_57c;
                  fStack_5e8 = fVar3 * fVar3 + fVar2 * fVar2 + fVar13 * fVar13;
                  fVar13 = SQRT(fStack_5e8);
                  uStack_484 = 0;
                  uStack_480 = 0;
                  uStack_47c = 0;
                  fStack_488 = fVar13;
                  if (fVar13 < fVar14) {
                    FUN_10028930(&fStack_584);
                    FUN_10028950(auStack_4ac);
                    fVar14 = fVar13;
                  }
                }
              }
              iStack_420 = iStack_420 + 1;
              piVar6 = (int *)FUN_100a8840();
            }
            fVar13 = *(float *)(iVar12 + 0x54);
            if ((!NAN(fVar13) && !NAN(fVar14)) && fVar13 < fVar14 != (fVar13 == fVar14)) {
              FUN_10028af0();
            }
          }
        }
        iStack_5dc = iStack_5dc + 0x154;
        iStack_5d8 = iStack_5d8 + -1;
        if (iStack_5d8 == 0) break;
        param_1 = piStack_5c8;
      } while( true );
    }
    FUN_10046710();
    (**(code **)(*DAT_1054ca34 + 0x40))(uStack_5a0,1);
  }
  return;
}



void FUN_1003cb20(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = ThreadInMainThread();
  if (cVar2 != '\0') {
    iVar3 = DAT_1053c874 + -1;
    if (-1 < iVar3) {
      DAT_1053c87c = *(undefined4 *)(DAT_1053c868 + iVar3 * 8);
      iVar1 = DAT_1053c868 + iVar3 * 8;
      DAT_1053c880 = *(undefined4 *)(iVar1 + 4);
      iVar3 = (DAT_1053c874 - iVar3) + -1;
      if (0 < iVar3) {
        FUN_102dafa0(iVar1,iVar1 + 8,iVar3 * 8);
      }
      DAT_1053c874 = DAT_1053c874 + -1;
    }
  }
  return;
}



void FUN_1003cb80(void)

{
  FUN_1003cb20(1);
  return;
}



uint __thiscall FUN_1003cb90(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 unaff_EDI;
  uint unaff_retaddr;
  undefined1 auStack_114 [2];
  undefined1 auStack_112 [2];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [12];
  undefined1 auStack_f4 [4];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int *piStack_d8;
  undefined1 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined2 uStack_b0;
  undefined1 auStack_80 [128];
  
  piVar1 = param_1 + 1;
  iVar4 = (**(code **)(param_1[1] + 0x20))();
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = *DAT_1054ca28;
  uVar5 = (**(code **)(*piVar1 + 0x20))();
  iVar4 = (**(code **)(iVar4 + 0x24))(uVar5);
  if (iVar4 != 3) {
    uVar6 = FUN_10049790(unaff_retaddr,param_2);
    return uVar6;
  }
  if (param_1[0x234] == 0) {
    iVar4 = (**(code **)(*piVar1 + 0x20))();
    if (iVar4 != 0) {
      FUN_10036090();
    }
  }
  if (((int *)param_1[0x234] == (int *)0x0) || (*(int *)param_1[0x234] == 0)) {
    return 0;
  }
  piVar7 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))();
  }
  if (((unaff_retaddr & 0x800) == 0) && ((unaff_retaddr & 1) != 0)) {
    FUN_10034600();
    cVar2 = (**(code **)(*param_1 + 0x328))(auStack_110);
    if (cVar2 != '\0') {
      (**(code **)(*piVar7 + 0x1cc))(auStack_110);
    }
  }
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  piStack_d8 = piVar1;
  uStack_b0 = (**(code **)(*piVar1 + 0x78))();
  iStack_c0 = param_1[0x14];
  puStack_d4 = (undefined1 *)(**(code **)(*piVar1 + 0x20))();
  puVar8 = (undefined4 *)(**(code **)(*piVar1 + 4))();
  uStack_f0 = *puVar8;
  uStack_ec = puVar8[1];
  uStack_e8 = puVar8[2];
  puVar8 = (undefined4 *)(**(code **)(*piVar1 + 8))();
  uStack_e4 = *puVar8;
  uStack_e0 = puVar8[1];
  uStack_dc = puVar8[2];
  uStack_bc = (**(code **)(*piVar1 + 0x90))();
  iStack_b8 = param_1[0x182];
  iStack_b4 = param_1[0x178];
  uVar6 = 0;
  cVar2 = (**(code **)(*param_1 + 0x2a8))(&uStack_f0);
  if (cVar2 != '\0') {
    if (puStack_d4 == (undefined1 *)0x0) {
      puStack_d4 = auStack_80;
      FUN_1034d780(&uStack_e8,auStack_f4,puStack_d4);
    }
    (**(code **)(*piVar7 + 0x184))();
    bVar3 = (**(code **)(*DAT_1054ca10 + 0x48))(auStack_f4,auStack_114,auStack_114 + -4);
    uVar6 = (uint)bVar3;
    if ((bVar3 == 0) || (((uint)puStack_d4 & 1) == 0)) {
      puVar9 = (undefined1 *)0x0;
    }
    else {
      puVar9 = auStack_114 + -0xc;
    }
    FUN_10038ac0(auStack_100,puVar9,uVar5);
    (**(code **)(*piVar7 + 0x188))();
  }
  if ((char)((uint)unaff_EDI >> 0x18) != '\0') {
    FUN_10034600();
    auStack_114[0] = 0;
    (**(code **)(*piVar7 + 0x1cc))(auStack_114);
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))();
    (**(code **)(*piVar7 + 4))();
  }
  return uVar6;
}



void __fastcall FUN_1003ce30(int *param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  float local_8;
  
  if (param_1[0x210] != -1) {
    local_8 = (float)param_1[0x17f];
    cVar4 = FUN_100375c0();
    if (((cVar4 == '\0') && (cVar4 = (**(code **)(*param_1 + 0x318))(), cVar4 == '\0')) &&
       (cVar4 = (**(code **)(*param_1 + 800))(), cVar4 == '\0')) {
      bVar3 = true;
      cVar4 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
      if (cVar4 == '\0') {
        return;
      }
    }
    else {
      bVar3 = false;
    }
    if ((char)param_1[0x233] != (char)param_1[0x189]) {
      *(char *)(param_1 + 0x233) = (char)param_1[0x189];
      (**(code **)(*param_1 + 0x308))();
    }
    if ((!bVar3) && (iVar5 = FUN_10165740(param_1[0x210]), *(int *)(iVar5 + 0x18) != 0)) {
      iVar6 = FUN_1000dbd0(iVar5);
      iVar8 = param_1[0x208];
      param_1[0x208] = param_1[0x184];
      if ((param_1[0x1f6] != param_1[0x210]) || (param_1[0x184] != iVar8)) {
        param_1[0x1f6] = param_1[0x210];
        local_8 = 0.0;
        param_1[0x1f5] = -0x43dc28f6;
      }
      if ((float)param_1[0x1f5] != local_8) {
        fVar1 = (float)param_1[0x1f5];
        if ((!NAN(local_8) && !NAN(fVar1)) && local_8 < fVar1 != (local_8 == fVar1)) {
          if ((float)param_1[0x1f5] - local_8 <= 0.5) {
            return;
          }
          iVar8 = 0;
          if (0 < *(int *)(iVar5 + 0x18)) {
            puVar9 = (uint *)(iVar6 + 8);
            do {
              if ((*puVar9 & 0x400) == 0) {
                if (4999 < (int)puVar9[-1]) goto LAB_1003cfa1;
              }
              else if ((*puVar9 & 0x10) != 0) {
LAB_1003cfa1:
                if ((float)param_1[0x1f5] < (float)puVar9[-2]) {
                  iVar2 = *param_1;
                  uVar7 = (**(code **)(iVar2 + 0x30))(puVar9[-1],puVar9 + 1);
                  uVar7 = (**(code **)(*param_1 + 0x2c))(uVar7);
                  (**(code **)(iVar2 + 0x2b4))(uVar7);
                }
              }
              iVar8 = iVar8 + 1;
              puVar9 = puVar9 + 0x14;
            } while (iVar8 < *(int *)(iVar5 + 0x18));
          }
          param_1[0x1f5] = -0x43dc28f6;
        }
        iVar8 = 0;
        if (0 < *(int *)(iVar5 + 0x18)) {
          puVar9 = (uint *)(iVar6 + 8);
          do {
            if ((*puVar9 & 0x400) == 0) {
              if (4999 < (int)puVar9[-1]) goto LAB_1003d01e;
            }
            else if ((*puVar9 & 0x10) != 0) {
LAB_1003d01e:
              if (((float)param_1[0x1f5] < (float)puVar9[-2]) && ((float)puVar9[-2] <= local_8)) {
                iVar6 = *param_1;
                uVar7 = (**(code **)(iVar6 + 0x30))(puVar9[-1],puVar9 + 1);
                uVar7 = (**(code **)(*param_1 + 0x2c))(uVar7);
                (**(code **)(iVar6 + 0x2b4))(uVar7);
              }
            }
            iVar8 = iVar8 + 1;
            puVar9 = puVar9 + 0x14;
          } while (iVar8 < *(int *)(iVar5 + 0x18));
        }
        param_1[0x1f5] = (int)local_8;
        return;
      }
    }
  }
  return;
}



undefined4 __thiscall FUN_1003d0a0(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_20;
  float local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  if (*(int *)(param_1 + 0x5dc) == 0) {
    local_1c = *(float *)(param_1 + 0x5fc);
    uVar3 = 0;
    if (*(char *)(param_1 + 0x818) == '\0') {
      uVar1 = FUN_1003bc20(*(undefined4 *)(param_1 + 0x840));
      **(undefined1 **)(param_1 + 0x864) = uVar1;
    }
    iVar2 = FUN_1004c800(&param_2,local_c,local_18,&local_20);
    if (iVar2 == 0) {
      if (local_20 != 0) {
        FUN_1004f570(0);
        return 1;
      }
    }
    else {
      if (local_1c != *(float *)(param_1 + 0x5fc)) {
        uVar3 = 8;
      }
      if (local_20 != 0) {
        FUN_1004f570(0);
      }
      FUN_10048470(local_c,local_18,uVar3);
    }
  }
  return 1;
}



undefined4 __thiscall
FUN_1003d160(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_30 [48];
  
  if (param_1[0x234] == 0) {
    iVar3 = (**(code **)(param_1[1] + 0x20))();
    if (iVar3 != 0) {
      FUN_10036090();
    }
  }
  piVar1 = (int *)param_1[0x234];
  if ((((piVar1 == (int *)0x0) || (*piVar1 == 0)) || (param_1[0x177] != 0)) ||
     ((char)param_1[0x20f] != '\0')) {
    return 0;
  }
  pcVar2 = *(code **)(*param_1 + 0x108);
  *(undefined1 *)(param_1 + 0x20f) = 1;
  piVar4 = (int *)(*pcVar2)();
  param_1[0x209] = *piVar4;
  param_1[0x20a] = piVar4[1];
  param_1[0x20b] = piVar4[2];
  piVar4 = (int *)(**(code **)(*param_1 + 0x10c))();
  param_1[0x20c] = *piVar4;
  param_1[0x20d] = piVar4[1];
  param_1[0x20e] = piVar4[2];
  iVar3 = param_1[0x47];
  FUN_100481f0(3,0);
  param_1[0x180] = 0x3f800000;
  iVar5 = FUN_10150340(param_1,piVar1,param_1 + 0x18e,param_1[0x191],param_2,param_3,param_4,param_5
                      );
  param_1[0x177] = iVar5;
  FUN_10046f70();
  FUN_1004c9b0();
  if (((char)param_1[0x18c] != '\0') && (param_1[0x177] != 0)) {
    uVar6 = (**(code **)(*param_1 + 0x2c))(auStack_30);
    uVar6 = (**(code **)(*param_1 + 0x30))(uVar6);
    FUN_1034d780(uVar6);
    (**(code **)(*param_1 + 0x2dc))(*(undefined4 *)(*piVar1 + 0x9c),auStack_30,param_1 + 0x197);
  }
  FUN_100481f0((char)iVar3,0);
  param_1[0x1ed] = param_1[0x210];
  uVar6 = FUN_10039ec0(0x18);
  FUN_100394c0(uVar6);
  param_1[0x180] = 0;
  param_1[0x17e] = param_1[0x210];
  (**(code **)(*param_1 + 0x160))();
  FUN_10155250(param_1);
  FUN_1004c390();
  return 1;
}



void __thiscall FUN_1003d330(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  char cVar6;
  int unaff_retaddr;
  
  cVar6 = (char)((uint)unaff_ESI >> 0x18);
  if ((*(int *)(param_1 + 0x5d4) != 0) &&
     (iVar3 = *(int *)(param_1 + 0x5f0), *(int *)(param_1 + 0x838) != iVar3)) {
    if (*(int *)(param_1 + 0x838) != iVar3) {
      *(int *)(param_1 + 0x838) = iVar3;
      FUN_1001a950(0x30);
      if (*(char *)(param_1 + 0x810) != '\0') {
        FUN_10039170();
      }
      FUN_10039420();
    }
    *(undefined4 *)(param_1 + 0x5f8) = 0;
  }
  if ((*(int *)(param_1 + 0x5d4) == 0) && (iVar3 = *(int *)(param_1 + 0x7ac), iVar3 != -1)) {
    if (*(int *)(param_1 + 0x838) != iVar3) {
      *(int *)(param_1 + 0x838) = iVar3;
      FUN_1001a950(0x30);
      if (*(char *)(param_1 + 0x810) != '\0') {
        FUN_10039170();
      }
      FUN_10039420();
    }
    *(undefined4 *)(param_1 + 0x7ac) = 0xffffffff;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x5f0) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x7ac) = 0xffffffff;
  }
  iVar3 = *DAT_1054ca28;
  uVar2 = FUN_10046ad0();
  iVar3 = (**(code **)(iVar3 + 4))(uVar2);
  piVar5 = (int *)(param_1 + -4);
  iVar4 = (**(code **)(*piVar5 + 0x20))();
  if (iVar3 != iVar4) {
    cVar6 = '\x01';
  }
  FUN_10050570(unaff_retaddr);
  iVar3 = (**(code **)(*piVar5 + 0x28))();
  if ((*(int *)(param_1 + 0x878) != iVar3) ||
     (iVar3 = (**(code **)(*piVar5 + 0x90))(), *(int *)(param_1 + 0x87c) != iVar3)) {
    FUN_10046b30();
  }
  if ((unaff_retaddr == 0) || (cVar6 != '\0')) {
    (**(code **)(*(int *)(param_1 + -8) + 0x19c))();
    if ((*(int *)(param_1 + 0x8c8) == 0) &&
       (iVar3 = (**(code **)(*(int *)(param_1 + -4) + 0x20))(), iVar3 != 0)) {
      FUN_10036090();
    }
    piVar5 = *(int **)(param_1 + 0x8c8);
    if ((piVar5 == (int *)0x0) || (*piVar5 == 0)) {
      piVar5 = (int *)0x0;
    }
    iVar3 = FUN_10036fa0(piVar5,"mouth");
    if (iVar3 != -1) {
      *(undefined2 *)(param_1 + 0x68a) = 1;
    }
  }
  if (*(int *)(param_1 + 0x838) != *(int *)(param_1 + 0x5f0)) {
    FUN_10039420();
  }
  if ((cVar6 != '\0') || (*(int *)(param_1 + 0x838) != *(int *)(param_1 + 0x5f0))) {
    FUN_1001a950(0x30);
    *(undefined4 *)(param_1 + 0x5f0) = *(undefined4 *)(param_1 + 0x838);
  }
  if (((*(char *)(param_1 + 0x810) != '\0') &&
      (*(char *)(param_1 + 0x670) != *(char *)(param_1 + 0x811))) &&
     (*(float *)(param_1 + 0x5f4) != 0.0)) {
    *(undefined4 *)(param_1 + 0x5f4) = 0;
    FUN_1001a950(8);
  }
  if (*(char *)(param_1 + 0x135) == '\0') {
LAB_1003d58d:
    if (*(int *)(param_1 + 0x5d4) == 0) goto LAB_1003d5a6;
  }
  else {
    if ((*(char *)(param_1 + 0x834) == '\0') && (*(int *)(DAT_1053c5ec + 0x30) == 0)) {
      iVar3 = *(int *)(param_1 + -8);
      uVar2 = (**(code **)(iVar3 + 0x2d8))();
      (**(code **)(iVar3 + 0x2d4))(uVar2);
    }
    if ((*(char *)(param_1 + 0x135) == '\0') || (*(char *)(param_1 + 0x834) != '\x01'))
    goto LAB_1003d58d;
    if (*(int *)(param_1 + 0x5d4) == 0) {
      FUN_10019360(0x20);
      goto LAB_1003d58d;
    }
  }
  if (*(char *)(param_1 + 0x135) == '\0') {
    FUN_10037070();
  }
LAB_1003d5a6:
  if ((*(uint *)(param_1 + 0xb0) >> 3 & 1) != 0) {
    if ((*(char **)(param_1 + 0x62c) != (char *)0x0) && (**(char **)(param_1 + 0x62c) != '\0')) {
      Msg("delete ragdoll due to nointerp\n");
      FUN_10046ec0(*(undefined4 *)(param_1 + 0x62c));
      *(undefined4 *)(param_1 + 0x62c) = 0;
    }
    FUN_1004fff0(3);
  }
  uVar1 = *(uint *)(param_1 + 0x8c0);
  if (((uVar1 == 0xffffffff) ||
      (piVar5 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar5 == (int *)0x0)) ||
     (piVar5[1] != uVar1 >> 0xc)) {
    *(undefined1 *)(param_1 + 0x67f) = 0;
    return;
  }
  *(bool *)(param_1 + 0x67f) = *piVar5 != 0;
  return;
}



void __thiscall FUN_1003d7a0(int param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined4 uStack_24;
  undefined4 uStack_14;
  undefined4 uStack_4;
  
  if ((*(int *)(param_1 + 0x8d0) == 0) &&
     (iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar2 != 0)) {
    FUN_10036090();
  }
  piVar1 = *(int **)(param_1 + 0x8d0);
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) &&
     (iVar2 = *(int *)(*piVar1 + 0xb0) + *(int *)(param_1 + 0x5e0) * 0xc + *piVar1, iVar2 != 0)) {
    uVar6 = 0;
    local_50 = 0xff;
    uStack_54 = 0;
    if (0 < *(int *)(iVar2 + 4)) {
      iStack_58 = 0;
      iVar3 = 0;
      do {
        iVar4 = *(int *)(iVar2 + 8) + iStack_58;
        iVar5 = iVar4 + iVar2;
        FUN_10037b80(*(undefined4 *)(iVar4 + iVar2),auStack_30);
        FUN_1034a390(auStack_30,auStack_3c);
        uStack_48 = uStack_24;
        uStack_44 = uStack_14;
        uStack_40 = uStack_4;
        if (param_3 == '\0') {
          local_50 = FUN_10362b70();
          uStack_54 = FUN_10362b70();
          uVar6 = FUN_10362b70();
        }
        (**(code **)(*DAT_1054ca1c + 4))
                  (&uStack_48,iVar5 + 8,iVar5 + 0x14,auStack_3c,local_50,uStack_54,uVar6,0,param_2);
        iStack_58 = iStack_58 + 0x44;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(iVar2 + 4));
    }
  }
  return;
}



undefined4 * __thiscall FUN_1003d910(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103c96f4;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  FUN_10046ec0(param_1[8]);
  FUN_10046ec0(param_1[5]);
  if (param_1[2] != 0) {
    FUN_10046ec0(param_1[2] + -4);
  }
  param_1[2] = 0;
  *param_1 = &PTR_LAB_103c93a0;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined1 __thiscall FUN_1003d970(int *param_1,undefined4 param_2,float param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 uVar6;
  int iVar7;
  
  uVar6 = 1;
  if ((short)param_1[4] == 0) goto LAB_1003da2f;
  uVar3 = (uint)*(ushort *)((int)param_1 + 0xe);
  uVar1 = (uint)*(byte *)((int)param_1 + 0x1d) * 4;
  if (*(ushort *)(param_1 + 3) <= uVar3) {
    uVar3 = uVar3 - *(ushort *)(param_1 + 3);
  }
  pbVar4 = *(byte **)(param_1[2] + 8 + uVar3 * 0xc);
  pbVar5 = (byte *)param_1[1];
  for (; 3 < uVar1; uVar1 = uVar1 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_1003d9c8;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar1 == 0) {
LAB_1003da25:
    iVar2 = 0;
  }
  else {
LAB_1003d9c8:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar7 == 0) {
      if (uVar1 == 1) goto LAB_1003da25;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar7 == 0) {
        if (uVar1 == 2) goto LAB_1003da25;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar7 == 0) {
          if ((uVar1 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar7 == 0))
          goto LAB_1003da25;
        }
      }
    }
    iVar2 = 1;
    if (iVar7 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 == 0) {
    uVar6 = 0;
  }
LAB_1003da2f:
  FUN_1003ac90(param_2,param_1[1],1);
  if (param_4 != '\0') {
    (**(code **)(*param_1 + 0xc))();
  }
  FUN_10150500((*(float *)(PTR_DAT_10503500 + 0xc) - param_3) - 0.05);
  return uVar6;
}



undefined1 __thiscall FUN_1003da80(int *param_1,undefined4 param_2,float param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 uVar6;
  int iVar7;
  
  uVar6 = 1;
  if ((short)param_1[4] == 0) goto LAB_1003db37;
  uVar3 = (uint)*(ushort *)((int)param_1 + 0xe);
  uVar1 = (uint)*(byte *)((int)param_1 + 0x1d) * 4;
  if (*(ushort *)(param_1 + 3) <= uVar3) {
    uVar3 = uVar3 - *(ushort *)(param_1 + 3);
  }
  pbVar4 = (byte *)(param_1[2] + 4 + uVar3 * 8);
  pbVar5 = (byte *)param_1[1];
  for (; 3 < uVar1; uVar1 = uVar1 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_1003dad0;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar1 == 0) {
LAB_1003db2d:
    iVar2 = 0;
  }
  else {
LAB_1003dad0:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar7 == 0) {
      if (uVar1 == 1) goto LAB_1003db2d;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar7 == 0) {
        if (uVar1 == 2) goto LAB_1003db2d;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar7 == 0) {
          if ((uVar1 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar7 == 0))
          goto LAB_1003db2d;
        }
      }
    }
    iVar2 = 1;
    if (iVar7 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 == 0) {
    uVar6 = 0;
  }
LAB_1003db37:
  FUN_1003b030(param_2,param_1[1],1);
  if (param_4 != '\0') {
    (**(code **)(*param_1 + 0xc))();
  }
  FUN_1003ae40((*(float *)(PTR_DAT_10503500 + 0xc) - param_3) - 0.05);
  return uVar6;
}



void __thiscall
FUN_1003db90(int param_1,int param_2,float param_3,int param_4,float *param_5,float *param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_102e2830();
  local_c = 0;
  iVar7 = 0;
  local_4 = 0;
  local_8 = 0;
  FUN_1003a980(*(undefined1 *)(param_1 + 0x1d));
  pfVar6 = param_5;
  FUN_1003aaa0(&local_c,&param_4,&param_5,*param_6 - *param_5);
  if (*(char *)(param_1 + 0x1d) != '\0') {
    pfVar6 = (float *)pfVar6[2];
    iVar5 = *(int *)(param_4 + 8) - (int)pfVar6;
    pfVar4 = (float *)(param_2 - (int)pfVar6);
    param_5 = pfVar4;
    do {
      if (*(char *)(iVar7 + *(int *)(param_1 + 0x20)) == '\0') {
        fVar2 = param_3 * param_3;
        pfVar1 = (float *)((int)param_6[2] + iVar7 * 4);
        fVar3 = fVar2 * param_3;
        *(float *)((int)pfVar4 + (int)pfVar6) =
             (fVar2 * 3.0 - fVar3 * 2.0) * *pfVar1 + ((fVar3 * 2.0 - fVar2 * 3.0) + 1.0) * *pfVar6 +
             (*pfVar6 - *(float *)(iVar5 + (int)pfVar6)) * ((fVar3 - fVar2 * 2.0) + param_3) +
             (*pfVar1 - *pfVar6) * (fVar3 - fVar2);
      }
      else {
        fVar8 = (float10)FUN_1003ab80(param_3,*(undefined4 *)(iVar5 + (int)pfVar6),*pfVar6,
                                      *(undefined4 *)((int)param_6[2] + iVar7 * 4));
        *(float *)((int)param_5 + (int)pfVar6) = (float)fVar8;
        pfVar4 = param_5;
      }
      iVar7 = iVar7 + 1;
      pfVar6 = pfVar6 + 1;
    } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x1d));
  }
  FUN_10046ec0(local_4);
  local_4 = 0;
  FUN_102e2850();
  return;
}



void __thiscall
FUN_1003dd00(int param_1,int param_2,float param_3,int param_4,float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  undefined1 local_8 [8];
  
  FUN_102e2830();
  pfVar3 = param_6;
  pfVar6 = param_5;
  FUN_1003af50(local_8,&param_4,&param_5,*param_6 - *param_5);
  iVar7 = 0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    iVar4 = (int)pfVar3 - (int)pfVar6;
    iVar5 = param_4 - (int)param_5;
    do {
      pfVar6 = pfVar6 + 1;
      if (*(char *)(iVar7 + *(int *)(param_1 + 0x20)) == '\0') {
        fVar1 = param_3 * param_3;
        fVar2 = fVar1 * param_3;
        *(float *)(param_2 + iVar7 * 4) =
             (fVar1 * 3.0 - fVar2 * 2.0) * *(float *)(iVar4 + (int)pfVar6) +
             ((fVar2 * 2.0 - fVar1 * 3.0) + 1.0) * *pfVar6 +
             (*pfVar6 - *(float *)((int)pfVar6 + iVar5)) * ((fVar2 - fVar1 * 2.0) + param_3) +
             (*(float *)(iVar4 + (int)pfVar6) - *pfVar6) * (fVar2 - fVar1);
      }
      else {
        fVar8 = (float10)FUN_1003ab80(param_3,*(undefined4 *)((int)pfVar6 + iVar5),*pfVar6,
                                      *(undefined4 *)(iVar4 + (int)pfVar6));
        *(float *)(param_2 + iVar7 * 4) = (float)fVar8;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x1d));
  }
  FUN_102e2850();
  return;
}



void __fastcall FUN_1003de30(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  if (*(short *)((int)param_1 + 0x16) != -1) {
    uVar2 = *(ushort *)(param_1 + 3);
    while (uVar2 != 0xffff) {
      iVar3 = *param_1 + (uint)uVar2 * 100;
      uVar1 = *(ushort *)(iVar3 + 0x62);
      *(ushort *)(iVar3 + 0x60) = uVar2;
      if (uVar1 == 0xffff) {
        uVar2 = *(ushort *)(param_1 + 4);
      }
      else {
        uVar2 = uVar1;
      }
      *(ushort *)(iVar3 + 0x62) = uVar2;
      uVar2 = uVar1;
    }
    if ((short)param_1[3] != -1) {
      *(short *)(param_1 + 4) = (short)param_1[3];
    }
    *(undefined2 *)(param_1 + 3) = 0xffff;
    *(undefined2 *)((int)param_1 + 0xe) = 0xffff;
    *(undefined2 *)((int)param_1 + 0x12) = 0;
  }
  return;
}



void __fastcall FUN_1003dea0(uint *param_1)

{
  if (-1 < (int)param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)((*param_1 & 0xfffffffc) - 4));
      *param_1 = 0;
    }
    param_1[1] = 0;
    if (-1 < (int)param_1[2]) {
      if (*param_1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
        *param_1 = 0;
      }
      param_1[1] = 0;
    }
  }
  return;
}



int __thiscall FUN_1003df50(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = param_2;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_10035560((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar4 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar4;
  if (0 < iVar2) {
    if (param_3 < 1) goto LAB_1003dffe;
    FUN_102dafa0(iVar4 + (param_3 + param_2) * 0x24,iVar4 + param_2 * 0x24,iVar2 * 0x24);
  }
  if (0 < param_3) {
    iVar4 = param_2 * 0x24;
    param_2 = param_3;
    do {
      iVar2 = *param_1 + iVar4;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        FUN_100421c0();
      }
      iVar4 = iVar4 + 0x24;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
LAB_1003dffe:
  if ((param_4 != (undefined4 *)0x0) && (0 < param_3)) {
    iVar4 = iVar1 * 0x24;
    param_2 = param_3;
    do {
      puVar5 = (undefined4 *)(*param_1 + iVar4);
      iVar4 = iVar4 + 0x24;
      param_2 = param_2 + -1;
      puVar3 = param_4;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      param_4 = param_4 + 9;
    } while (param_2 != 0);
  }
  return iVar1;
}



int __thiscall FUN_1003e040(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_8;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_100af130((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar3 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar3;
  if ((0 < iVar1) && (0 < param_3)) {
    FUN_102dafa0((param_2 + param_3) * 0x4c + iVar3,param_2 * 0x4c + iVar3,iVar1 * 0x4c);
  }
  if (param_4 != 0) {
    iVar3 = 0;
    if (3 < param_3) {
      iVar1 = param_2 * 0x4c;
      local_8 = (param_3 - 4U >> 2) + 1;
      iVar3 = local_8 * 4;
      puVar2 = (undefined4 *)(param_4 + 0x84);
      do {
        puVar5 = (undefined4 *)(*param_1 + iVar1);
        puVar7 = puVar2 + -0x21;
        puVar6 = puVar5;
        for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar5[0xc] = puVar2[-0x15];
        puVar5[0xd] = puVar2[-0x14];
        puVar5[0xe] = puVar2[-0x13];
        puVar5[0xf] = puVar2[-0x12];
        puVar5[0x10] = puVar2[-0x11];
        puVar5[0x11] = puVar2[-0x10];
        puVar5[0x12] = puVar5[0x12] ^ (puVar2[-0xf] * 2 >> 1 ^ puVar5[0x12]) & 0x7fffffffU;
        puVar5[0x12] = (puVar2[-0xf] ^ puVar5[0x12]) & 0x7fffffff ^ puVar2[-0xf];
        puVar7 = (undefined4 *)(iVar1 + 0x4c + *param_1);
        puVar6 = puVar2 + -0xe;
        puVar5 = puVar7;
        for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar7[0xc] = puVar2[-2];
        puVar7[0xd] = puVar2[-1];
        puVar7[0xe] = *puVar2;
        puVar7[0xf] = puVar2[1];
        puVar7[0x10] = puVar2[2];
        puVar7[0x11] = puVar2[3];
        puVar7[0x12] = puVar7[0x12] ^ (puVar2[4] * 2 >> 1 ^ puVar7[0x12]) & 0x7fffffffU;
        puVar7[0x12] = (puVar2[4] ^ puVar7[0x12]) & 0x7fffffff ^ puVar2[4];
        puVar7 = (undefined4 *)(iVar1 + 0x98 + *param_1);
        puVar6 = puVar2 + 5;
        puVar5 = puVar7;
        for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar7[0xc] = puVar2[0x11];
        puVar7[0xd] = puVar2[0x12];
        puVar7[0xe] = puVar2[0x13];
        puVar7[0xf] = puVar2[0x14];
        puVar7[0x10] = puVar2[0x15];
        puVar7[0x11] = puVar2[0x16];
        puVar7[0x12] = puVar7[0x12] ^ (puVar2[0x17] * 2 >> 1 ^ puVar7[0x12]) & 0x7fffffffU;
        puVar7[0x12] = (puVar2[0x17] ^ puVar7[0x12]) & 0x7fffffff ^ puVar2[0x17];
        puVar7 = (undefined4 *)(iVar1 + 0xe4 + *param_1);
        puVar6 = puVar2 + 0x18;
        puVar5 = puVar7;
        for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar7[0xc] = puVar2[0x24];
        puVar7[0xd] = puVar2[0x25];
        puVar7[0xe] = puVar2[0x26];
        puVar7[0xf] = puVar2[0x27];
        puVar7[0x10] = puVar2[0x28];
        puVar7[0x11] = puVar2[0x29];
        puVar7[0x12] = puVar7[0x12] ^ (puVar2[0x2a] * 2 >> 1 ^ puVar7[0x12]) & 0x7fffffffU;
        iVar1 = iVar1 + 0x130;
        local_8 = local_8 + -1;
        puVar7[0x12] = (puVar2[0x2a] ^ puVar7[0x12]) & 0x7fffffff ^ puVar2[0x2a];
        puVar2 = puVar2 + 0x4c;
      } while (local_8 != 0);
    }
    if (iVar3 < param_3) {
      iVar1 = (param_2 + iVar3) * 0x4c;
      param_3 = param_3 - iVar3;
      puVar2 = (undefined4 *)(iVar3 * 0x4c + 0x38 + param_4);
      do {
        puVar5 = (undefined4 *)(*param_1 + iVar1);
        puVar7 = puVar2 + -0xe;
        puVar6 = puVar5;
        for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar5[0xc] = puVar2[-2];
        puVar5[0xd] = puVar2[-1];
        puVar5[0xe] = *puVar2;
        puVar5[0xf] = puVar2[1];
        puVar5[0x10] = puVar2[2];
        puVar5[0x11] = puVar2[3];
        puVar5[0x12] = puVar5[0x12] ^ (puVar2[4] * 2 >> 1 ^ puVar5[0x12]) & 0x7fffffffU;
        iVar1 = iVar1 + 0x4c;
        param_3 = param_3 + -1;
        puVar5[0x12] = (puVar2[4] ^ puVar5[0x12]) & 0x7fffffff ^ puVar2[4];
        puVar2 = puVar2 + 0x13;
      } while (param_3 != 0);
    }
  }
  return param_2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1003e380(void)

{
  char *pcVar1;
  
  if ((_DAT_1053e198 & 1) == 0) {
    _DAT_1053e198 = _DAT_1053e198 | 1;
    _DAT_1053e17c = "C_ClientRagdoll";
    _DAT_1053e184 = 0;
    _DAT_1053e188 = 0;
    _DAT_1053e18c = 0;
    _DAT_1053e190 = 0;
    _DAT_1053e194 = 0;
    pcVar1 = "C_ClientRagdoll";
    do {
      _DAT_1053e180 = pcVar1;
      pcVar1 = _DAT_1053e180 + 1;
    } while (*_DAT_1053e180 != '\0');
    _DAT_1053e180 = _DAT_1053e180 + -0x103c8e88;
    _atexit((_func_4879 *)&LAB_103a80c0);
  }
  _DAT_104fd320 = &DAT_104fe1e8;
  _DAT_104fd318 = 0x14;
  _DAT_104fd314 = &DAT_104fd984;
  return &DAT_104fd314;
}



void __fastcall FUN_1003e410(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x7c4);
  if (uVar2 != 0xffff) {
    iVar3 = *(int *)(param_1 + 0x7b8);
    do {
      (**(code **)(*(int *)(*(int *)(iVar3 + uVar2 * 8) + 8) + 4))();
      iVar3 = *(int *)(param_1 + 0x7b8);
      uVar2 = (uint)*(ushort *)(iVar3 + 6 + uVar2 * 8);
    } while (uVar2 != 0xffff);
  }
  piVar1 = (int *)(param_1 + 0x7b8);
  FUN_10017220();
  if (-1 < *(int *)(param_1 + 0x7c0)) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    *(undefined4 *)(param_1 + 0x7bc) = 0;
  }
  *(undefined2 *)(param_1 + 0x7cc) = 0;
  *(undefined2 *)(param_1 + 0x7c8) = 0xffff;
  *(undefined2 *)(param_1 + 0x7ce) = 0xffff;
  *(int *)(param_1 + 2000) = *piVar1;
  return;
}



void FUN_1003e4a0(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  float unaff_ESI;
  char *pcStack_ec;
  undefined1 auStack_dc [2];
  undefined1 auStack_da [2];
  float fStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_b6;
  undefined1 auStack_98 [52];
  undefined1 auStack_64 [44];
  float fStack_38;
  short sStack_24;
  int iStack_18;
  undefined4 uStack_c;
  
  if (param_2 == '\0') {
    pcStack_ec = "RightFoot";
  }
  else {
    pcStack_ec = "LeftFoot";
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x80))();
  if (iVar1 != -1) {
    (**(code **)(*(int *)(param_1 + 4) + 0x88))(iVar1,auStack_dc + -4,auStack_64);
    fStack_d8 = unaff_ESI - 48.0;
    FUN_1001aee0(&pcStack_ec,auStack_dc + -4,0x600400b,param_1,0,auStack_64);
    if ((fStack_38 < 1.0) && (iStack_18 != 0)) {
      iVar1 = (**(code **)(*DAT_10591b20 + 0x14))((int)sStack_24);
      if (iVar1 != 0) {
        FUN_1001f480();
        if (param_2 == '\0') {
          fStack_d8 = (float)(**(code **)(*DAT_10591b20 + 0x18))(*(undefined2 *)(iVar1 + 0x32));
        }
        else {
          fStack_d8 = (float)(**(code **)(*DAT_10591b20 + 0x18))(*(undefined2 *)(iVar1 + 0x30));
        }
        FUN_10035710(param_1,fStack_d8);
        uStack_d4 = uStack_c;
        uStack_b6 = 1;
        uVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x24))(auStack_dc);
        FUN_1015e8b0(auStack_98,uVar2);
        FUN_101a22e0();
        FUN_100918b0();
      }
    }
  }
  return;
}



void __thiscall
FUN_1003e600(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,char *param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  char *pcVar6;
  float local_248;
  float local_244 [2];
  undefined4 uStack_23c;
  undefined1 auStack_238 [44];
  undefined1 auStack_20c [12];
  char local_200 [256];
  char local_100 [256];
  
  if (0x20 < param_4) {
    if (param_4 < 0x1775) {
      if (param_4 == 0x1774) {
        if ((param_5 == (char *)0x0) || (*param_5 == '\0')) {
          param_5 = "NPC_CombineS";
        }
        FUN_1004eda0(&local_248);
        if (local_248 * local_248 + local_244[0] * local_244[0] <= 22500.0) {
          pcVar6 = "%s.FootstepLeft";
        }
        else {
          pcVar6 = "%s.RunFootstepLeft";
        }
        FUN_102db0e0(local_100,0x100,pcVar6,param_5);
        FUN_1015e900(local_100,0,0);
        return;
      }
      if (param_4 < 0x1396) {
        if (param_4 != 0x1395) {
          if (param_4 < 0x26) {
            if (param_4 == 0x25) {
              uVar2 = FUN_102daed0(local_100,0x100,param_5,0x20);
              FUN_102db010(local_200,local_100,0x100);
              FUN_102daed0(local_100,0x100,uVar2,0x20);
              lVar4 = _atol(local_100);
              iVar3 = FUN_10039e20(local_200);
              if (iVar3 < 0) {
                return;
              }
              FUN_10039d60(iVar3,lVar4);
              return;
            }
            if (param_4 == 0x23) {
              iVar3 = FUN_10039e20(param_5);
              if (iVar3 < 0) {
                return;
              }
              FUN_10039d60(iVar3,1);
              return;
            }
            if (param_4 != 0x24) {
              return;
            }
            iVar3 = FUN_10039e20(param_5);
            if (iVar3 < 0) {
              return;
            }
            FUN_10039d60(iVar3,0);
            return;
          }
          if (param_4 < 0x1389) {
            return;
          }
          if ((0x138c < param_4) && (param_4 != 0x1393)) {
            return;
          }
        }
      }
      else if (param_4 < 0x13a8) {
        if (((param_4 != 0x13a7) && (param_4 != 0x139d)) && (param_4 != 0x139f)) {
          return;
        }
      }
      else if (param_4 != 0x13a9) {
        if (param_4 != 0x1771) {
          return;
        }
        if (param_1[0x230] < 1) {
          return;
        }
        DevWarning("Unhandled eject brass animevent\n");
        return;
      }
    }
    else {
      if (0x2329 < param_4) {
        switch(param_4) {
        case 0x2333:
        case 0x233d:
        case 0x2347:
        case 0x2351:
        case 0x235b:
        case 0x2365:
        case 0x236f:
        case 0x2379:
        case 0x2383:
          goto switchD_1003e62b_caseD_14;
        default:
          goto switchD_1003e62b_caseD_10;
        }
      }
      if (param_4 != 0x2329) {
        switch(param_4) {
        case 0x1775:
          goto switchD_1003eb9d_caseD_1775;
        case 0x1776:
          FUN_1003e4a0(param_1,1,0x3f000000);
          return;
        case 0x1777:
          FUN_1003e4a0(param_1,0,0x3f000000);
          return;
        case 0x1778:
          FUN_1003e4a0(param_1,1,0x3f800000);
          return;
        case 0x1779:
          FUN_1003e4a0(param_1,0,0x3f800000);
          return;
        default:
          return;
        }
      }
    }
switchD_1003e62b_caseD_14:
    (**(code **)(*param_1 + 0x2b8))(param_2,param_3,param_4,param_5);
    return;
  }
  if (param_4 != 0x20) {
    switch(param_4) {
    case 0xf:
      FUN_101a2600();
      cVar1 = (**(code **)(*param_1 + 0x220))();
      if (cVar1 != '\0') {
        uVar2 = FUN_1000ea00(param_1);
        FUN_101a2300(uVar2);
      }
      if (param_1[0x230] < 1) {
        uVar2 = (**(code **)(*param_1 + 0x2c))(0,0);
        uVar2 = FUN_10048000(param_2,uVar2);
      }
      else {
        (**(code **)(param_1[1] + 0x88))(1,auStack_238,auStack_20c);
        uVar2 = FUN_10048000(param_2,local_244,0,0);
      }
      FUN_1015ea50(auStack_238,uVar2);
      FUN_101a22e0();
      return;
    default:
switchD_1003e62b_caseD_10:
      return;
    case 0x11:
      uVar2 = FUN_10048000(param_5);
      FUN_1015df20(uVar2);
      return;
    case 0x14:
      goto switchD_1003e62b_caseD_14;
    case 0x15:
      (**(code **)(*param_1 + 700))(param_5,1);
      return;
    case 0x16:
      (**(code **)(*param_1 + 700))(param_5,0);
      return;
    }
  }
  uVar2 = FUN_102daed0(local_200,0x100,param_5,0x20);
  FUN_102db010(local_100,local_200,0x100);
  uVar2 = FUN_102daed0(local_200,0x100,uVar2,0x20);
  iVar3 = FUN_10126f00(local_200);
  if (iVar3 == -1) {
LAB_1003e7b2:
    Warning("Invalid attach type specified for particle effect anim event. Trying to spawn effect \'%s\' with attach type of \'%s\'\n"
            ,local_100,local_200);
    return;
  }
  uVar2 = FUN_102daed0(local_200,0x100,uVar2,0x20);
  lVar4 = _atol(local_200);
  if (((local_200[0] == '0') || (lVar4 != 0)) ||
     (lVar4 = (**(code **)(param_1[1] + 0x80))(local_200), lVar4 != -1)) {
    uStack_23c = FUN_10128360(local_100,iVar3,lVar4,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
    iVar3 = FUN_102daed0(local_200,0x100,uVar2,0x20);
    if (iVar3 == 0) {
      return;
    }
    iVar5 = FUN_10126f00(local_200);
    if (iVar5 == -1) goto LAB_1003e7b2;
    FUN_102daed0(local_200,0x100,iVar3,0x20);
    lVar4 = _atol(local_200);
    if (((local_200[0] == '0') || (lVar4 != 0)) ||
       (iVar3 = (**(code **)(param_1[1] + 0x80))(local_200), iVar3 != -1)) {
      FUN_101280b0(uStack_23c,1,param_1,iVar5,local_200,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
      return;
    }
  }
  Warning("Failed to find attachment point specified for particle effect anim event. Trying to spawn effect \'%s\' on attachment named \'%s\'\n"
          ,local_100,local_200);
  return;
switchD_1003eb9d_caseD_1775:
  if ((param_5 == (char *)0x0) || (*param_5 == '\0')) {
    param_5 = "NPC_CombineS";
  }
  FUN_1004eda0(&local_248);
  if (local_248 * local_248 + local_244[0] * local_244[0] <= 22500.0) {
    pcVar6 = "%s.FootstepRight";
  }
  else {
    pcVar6 = "%s.RunFootstepRight";
  }
  FUN_102db0e0(local_100,0x100,pcVar6,param_5);
  FUN_1015e900(local_100,0,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_1003ed60(int param_1,float param_2,float param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 local_18;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  cVar2 = FUN_1003b1c0(local_14,param_2,param_3,&local_18);
  if (cVar2 == '\0') {
    return local_18;
  }
  if (local_14[0] == '\0') {
    if ((((local_8 != local_c) || (iVar1 = local_8 + 1, DAT_105705e4 == '\0')) || (iVar1 < 0)) ||
       ((((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar1 ||
         (pfVar4 = (float *)FUN_1014f940(iVar1), *pfVar4 == 0.0)) ||
        ((param_3 <= 1e-06 || (*(float *)(param_1 + 0x18) < _DAT_105705e8)))))) {
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = local_8 + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = local_c + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar1 = *(int *)(param_1 + 8);
      FUN_1003a9f0(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_c * 0xc,iVar1 + local_8 * 0xc)
      ;
    }
    else {
      uVar9 = *(undefined4 *)(DAT_1057060c + 0x2c);
      fVar8 = param_2 - param_3;
      uVar5 = FUN_1014f940(local_8);
      uVar6 = FUN_1014f940(iVar1);
      FUN_1003b500(*(undefined4 *)(param_1 + 4),uVar6,uVar5,fVar8,uVar9);
    }
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    uVar7 = (uint)*(ushort *)(param_1 + 0xc);
    local_8 = uVar3 + local_8;
    if ((int)uVar7 <= local_8) {
      local_8 = local_8 - uVar7;
    }
    local_c = local_c + uVar3;
    if ((int)uVar7 <= local_c) {
      local_c = local_c - uVar7;
    }
    local_10 = uVar3 + local_10;
    if ((int)uVar7 <= local_10) {
      local_10 = local_10 - uVar7;
    }
    iVar1 = *(int *)(param_1 + 8);
    FUN_1003db90(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_10 * 0xc,iVar1 + local_c * 0xc,
                 iVar1 + local_8 * 0xc,0);
  }
  FUN_10150500((param_2 - param_3) - 0.05);
  return local_18;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_1003ef10(int param_1,float param_2,float param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 local_18;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  cVar2 = FUN_1003b5d0(local_14,param_2,param_3,&local_18);
  if (cVar2 == '\0') {
    return local_18;
  }
  if (local_14[0] == '\0') {
    if ((((local_8 != local_c) || (iVar1 = local_8 + 1, DAT_105705e4 == '\0')) || (iVar1 < 0)) ||
       ((((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar1 ||
         (pfVar4 = (float *)FUN_10037310(iVar1), *pfVar4 == 0.0)) ||
        ((param_3 <= 1e-06 || (*(float *)(param_1 + 0x18) < _DAT_105705e8)))))) {
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = local_8 + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = local_c + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar1 = *(int *)(param_1 + 8);
      FUN_1003aea0(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_c * 8,iVar1 + local_8 * 8);
    }
    else {
      uVar9 = *(undefined4 *)(DAT_1057060c + 0x2c);
      fVar8 = param_2 - param_3;
      uVar5 = FUN_10037310(local_8);
      uVar6 = FUN_10037310(iVar1);
      FUN_1003b900(*(undefined4 *)(param_1 + 4),uVar6,uVar5,fVar8,uVar9);
    }
  }
  else {
    uVar7 = (uint)*(ushort *)(param_1 + 0xe);
    uVar3 = (uint)*(ushort *)(param_1 + 0xc);
    local_8 = uVar7 + local_8;
    if ((int)uVar3 <= local_8) {
      local_8 = local_8 - uVar3;
    }
    local_c = local_c + uVar7;
    if ((int)uVar3 <= local_c) {
      local_c = local_c - uVar3;
    }
    local_10 = uVar7 + local_10;
    if ((int)uVar3 <= local_10) {
      local_10 = local_10 - uVar3;
    }
    iVar1 = *(int *)(param_1 + 8);
    FUN_1003dd00(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_10 * 8,iVar1 + local_c * 8,
                 iVar1 + local_8 * 8,0);
  }
  FUN_1003ae40((param_2 - param_3) - 0.05);
  return local_18;
}



undefined4 * __fastcall FUN_1003f0f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_100500b0();
  param_1[0x176] = &PTR_LAB_103c8efc;
  *param_1 = &PTR_FUN_103c9c24;
  param_1[1] = &PTR_FUN_103c9b74;
  param_1[2] = &PTR_LAB_103c9b38;
  param_1[3] = &PTR_LAB_103c9b20;
  param_1[0x176] = &PTR_FUN_103c9b18;
  param_1[0x179] = 0;
  param_1[0x17a] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x197] = 0;
  param_1[0x198] = 0;
  param_1[0x19a] = 0;
  param_1[0x199] = 0;
  param_1[0x19b] = 0;
  param_1[0x19c] = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a8] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1ab] = 0;
  *(undefined1 *)(param_1 + 0x1a7) = 0;
  param_1[0x1ae] = 0;
  param_1[0x1a9] = 0;
  *(undefined1 *)(param_1 + 0x1aa) = 0;
  param_1[0x1ac] = 0;
  *(undefined1 *)(param_1 + 0x1ad) = 0;
  param_1[0x1af] = 0;
  *(undefined1 *)(param_1 + 0x1b0) = 0;
  *(undefined2 *)(param_1 + 0x1a4) = 0;
  *(undefined2 *)((int)param_1 + 0x692) = 0;
  param_1[0x1ca] = &PTR_FUN_103c96bc;
  param_1[0x1cc] = 0;
  *(undefined2 *)(param_1 + 0x1cd) = 0;
  *(undefined2 *)((int)param_1 + 0x736) = 0;
  *(undefined2 *)(param_1 + 0x1ce) = 0;
  *(undefined2 *)((int)param_1 + 0x73a) = 0x10;
  FUN_1014f960(4);
  param_1[0x1d3] = 0;
  param_1[0x1d0] = 0;
  param_1[0x1d4] = "C_BaseAnimating::m_iv_flPoseParameter";
  param_1[0x1cb] = 0;
  *(undefined1 *)(param_1 + 0x1d1) = 1;
  *(undefined1 *)((int)param_1 + 0x745) = 0;
  param_1[0x1cf] = 0;
  param_1[0x1d2] = 0;
  param_1[0x1ca] = &PTR_FUN_103c9750;
  FUN_100354c0(0x18);
  param_1[0x1ee] = 0;
  param_1[0x1ef] = 0;
  param_1[0x1f0] = 0;
  *(undefined2 *)((int)param_1 + 0x7ce) = 0xffff;
  *(undefined2 *)(param_1 + 0x1f1) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x7c6) = 0xffff;
  *(undefined2 *)(param_1 + 0x1f2) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x7ca) = 0;
  *(undefined2 *)(param_1 + 499) = 0;
  param_1[500] = param_1[0x1ee];
  puVar1 = param_1 + 0x1f7;
  *puVar1 = &PTR_FUN_103c96bc;
  param_1[0x1f9] = 0;
  *(undefined2 *)(param_1 + 0x1fa) = 0;
  *(undefined2 *)((int)param_1 + 0x7ea) = 0;
  *(undefined2 *)(param_1 + 0x1fb) = 0;
  *(undefined2 *)((int)param_1 + 0x7ee) = 0x10;
  FUN_1014f960(4);
  param_1[0x200] = 0;
  param_1[0x1fd] = 0;
  param_1[0x201] = "C_BaseAnimating::m_iv_flEncodedController";
  param_1[0x1f8] = 0;
  *(undefined1 *)(param_1 + 0x1fe) = 1;
  *(undefined1 *)((int)param_1 + 0x7f9) = 0;
  param_1[0x1fc] = 0;
  param_1[0x1ff] = 0;
  *puVar1 = &PTR_FUN_103c9784;
  FUN_100354c0(4);
  param_1[0x211] = &PTR_FUN_103c96f4;
  param_1[0x213] = 0;
  *(undefined2 *)(param_1 + 0x214) = 0;
  *(undefined2 *)((int)param_1 + 0x852) = 0;
  *(undefined2 *)(param_1 + 0x215) = 0;
  *(undefined2 *)((int)param_1 + 0x856) = 0x10;
  FUN_10037330(4);
  param_1[0x21a] = 0;
  param_1[0x217] = 0;
  param_1[0x21b] = "C_BaseAnimating::m_iv_flCycle";
  param_1[0x212] = 0;
  *(undefined1 *)(param_1 + 0x218) = 1;
  *(undefined1 *)((int)param_1 + 0x861) = 0;
  param_1[0x216] = 0;
  param_1[0x219] = 0;
  param_1[0x211] = &PTR_FUN_103c97b8;
  FUN_100354c0(1);
  param_1[0x225] = 0;
  param_1[0x226] = 0;
  param_1[0x227] = 0;
  param_1[0x228] = 0;
  param_1[0x229] = 0;
  param_1[0x22d] = 0;
  param_1[0x22e] = 0;
  param_1[0x22f] = 0;
  param_1[0x230] = 0;
  param_1[0x231] = 0;
  param_1[0x232] = 0xffffffff;
  param_1[0x236] = 0;
  param_1[0x237] = 0;
  param_1[0x239] = 0;
  param_1[0x238] = 0;
  param_1[0x23a] = 0;
  param_1[0x23b] = 0xffffffff;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[400] = 0;
  param_1[0x191] = 0xffffffff;
  FUN_10047c00(0x3f800000);
  param_1[0x19d] = 0xffffffff;
  param_1[0x17e] = 0xffffffff;
  param_1[0x1ed] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x686) = 0;
  *(undefined1 *)((int)param_1 + 0x687) = 0;
  *(undefined1 *)((int)param_1 + 0x83e) = 0;
  param_1[0x177] = 0;
  *(undefined1 *)(param_1 + 0x20f) = 0;
  *(undefined1 *)(param_1 + 0x222) = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  param_1[0x188] = 0;
  FUN_1004eed0(param_1 + 0x185,puVar1,1,1);
  uVar3 = 1;
  if (*(char *)(param_1 + 0x206) != '\0') {
    uVar3 = 9;
  }
  FUN_1004eed0(param_1 + 0x1b2,param_1 + 0x1ca,uVar3,1);
  FUN_1004eed0(param_1 + 0x17f,param_1 + 0x211,uVar3,1);
  iVar2 = DAT_104fd32c;
  param_1[0x22a] = 0xff7fffff;
  param_1[0x194] = 0;
  param_1[0x192] = 0xffffffff;
  param_1[0x193] = iVar2 + -1;
  param_1[0x209] = DAT_105ebd0c;
  param_1[0x20a] = DAT_105ebd10;
  param_1[0x20b] = DAT_105ebd14;
  param_1[0x20c] = DAT_105ebd0c;
  param_1[0x20d] = DAT_105ebd10;
  param_1[0x20e] = DAT_105ebd14;
  param_1[0x1f6] = 0xffffffff;
  param_1[0x207] = 0xffffffff;
  param_1[0x208] = 0xffffffff;
  param_1[0x180] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x18c) = 0;
  param_1[0x18d] = 0;
  param_1[0x18a] = 0;
  *(undefined1 *)(param_1 + 0x206) = 0;
  *(undefined1 *)(param_1 + 0x233) = 0;
  *(undefined1 *)(param_1 + 0x189) = 0;
  if ((float)param_1[0x1b1] != 1.0) {
    param_1[0x1b1] = 0x3f800000;
  }
  param_1[0x21d] = 0;
  param_1[0x21e] = 0;
  param_1[0x18b] = 0;
  param_1[0x234] = 0;
  *(undefined2 *)(param_1 + 0x235) = 0xffff;
  *(undefined1 *)((int)param_1 + 0x83d) = 0;
  *(undefined1 *)(param_1 + 0x21f) = 0;
  param_1[0x22b] = 0;
  *(undefined1 *)(param_1 + 0x22c) = 1;
  FUN_1004fff0(3);
  return param_1;
}



void __fastcall FUN_1003f570(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0xffff;
  *(undefined2 *)(param_1 + 3) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xe) = 0xffff;
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[6] = *param_1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1003f5a0(int *param_1)

{
  uint uVar1;
  char cVar2;
  DWORD DVar3;
  DWORD DVar4;
  int *piStack_4;
  
  if (DAT_1053c374 == '\0') {
    return;
  }
  if (DAT_1053c375 != '\0') {
    return;
  }
  if (param_1[0x193] == DAT_104fd32c) {
    return;
  }
  piStack_4 = param_1;
  cVar2 = (**(code **)(*param_1 + 0x318))();
  if (cVar2 != '\0') {
    return;
  }
  if (param_1[0x193] == DAT_104fd32c) {
    return;
  }
  uVar1 = _DAT_1053e1a4 & 1;
  param_1[0x193] = DAT_104fd32c;
  if (uVar1 == 0) {
    _DAT_1053e1a4 = _DAT_1053e1a4 | 1;
    DAT_1053e19c = 0;
    DAT_1053e1a0 = 0;
  }
  DVar3 = GetCurrentThreadId();
  if (DVar3 != DAT_1053e19c) {
    DVar4 = 0;
    LOCK();
    if (DAT_1053e19c == 0) {
      DAT_1053e19c = DVar3;
    }
    else {
      DVar4 = DAT_1053e19c;
    }
    UNLOCK();
    if (DVar4 != 0) {
      CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_1053e19c,DVar3,0);
      goto LAB_1003f65b;
    }
  }
  DAT_1053e1a0 = DAT_1053e1a0 + 1;
LAB_1003f65b:
  piStack_4 = param_1;
  FUN_10231af0(DAT_1053c80c,&piStack_4);
  DAT_1053e1a0 = DAT_1053e1a0 + -1;
  if (DAT_1053e1a0 == 0) {
    LOCK();
    DAT_1053e19c = 0;
    UNLOCK();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall
FUN_1003f690(int *param_1,void *param_2,int param_3,uint param_4,float param_5)

{
  int *piVar1;
  int *piVar2;
  CThreadFastMutex *pCVar3;
  DWORD DVar4;
  int iVar5;
  float fVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char *pcVar10;
  undefined4 uVar11;
  DWORD DVar12;
  DWORD DVar13;
  int iVar14;
  int *piVar15;
  float *pfVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int *piVar20;
  undefined4 unaff_EDI;
  float10 fVar21;
  int *piVar22;
  undefined4 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  float fVar26;
  undefined4 uStack_e9c;
  float fStack_e8c;
  CThreadFastMutex *pCStack_e88;
  float fStack_e7c;
  float fStack_e78;
  float fStack_e74;
  float fStack_e70;
  float fStack_e6c;
  float fStack_e68;
  float fStack_e64;
  float fStack_e60;
  float afStack_e5c [7];
  undefined1 auStack_e40 [16];
  undefined1 auStack_e30 [4];
  undefined1 auStack_e2c [20];
  undefined1 auStack_e18 [1512];
  undefined1 auStack_830 [4];
  undefined1 auStack_82c [20];
  undefined1 auStack_818 [2068];
  
  pcVar10 = "Client_Animation";
  if (DAT_1053c375 != '\0') {
    pcVar10 = "Client_Animation_Threaded";
  }
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseAnimating::SetupBones",0,pcVar10,false,
             4);
  piVar1 = param_1 + -1;
  cVar7 = ThreadInMainThread();
  if (cVar7 != '\0') {
    cVar8 = (**(code **)(*piVar1 + 0x318))();
    cVar7 = DAT_1053c87c._1_1_;
    if (cVar8 == '\0') {
      cVar7 = (char)DAT_1053c87c;
    }
    if (cVar7 == '\0') {
      fVar6 = _DAT_1053e1a8 + 1.0;
      fVar26 = *(float *)PTR_DAT_10503500;
      if ((!NAN(fVar6) && !NAN(fVar26)) && fVar6 < fVar26 != (fVar6 == fVar26)) {
        uVar11 = FUN_10047280();
        FUN_10035380("*** ERROR: Bone access not allowed (entity %i:%s)\n",param_1[0x13],uVar11);
        _DAT_1053e1a8 = *(float *)PTR_DAT_10503500;
      }
    }
  }
  if (param_1[0x20f] == -1) goto LAB_1003fe1a;
  if (param_4 == 0xffffffff) {
    param_4 = param_1[0x194];
  }
  if (*(int *)(DAT_1053c3ac + 0x30) != 0) {
    param_4 = param_4 | 0x7ff00;
  }
  cVar7 = FUN_10019740();
  if (cVar7 != '\0') {
    param_4 = param_4 | 0x7ff00;
  }
  cVar7 = FUN_10069610();
  if (cVar7 != '\0') {
    cVar7 = (**(code **)(*piVar1 + 0x220))();
    if (cVar7 != '\0') {
      param_4 = param_4 | 0x7ff00;
    }
  }
  if (DAT_1053c375 != '\0') {
    DVar12 = GetCurrentThreadId();
    if (DVar12 != param_1[0x19a]) {
      DVar13 = 0;
      LOCK();
      DVar4 = param_1[0x19a];
      if (DVar4 == 0) {
        param_1[0x19a] = DVar12;
      }
      else {
        DVar13 = DVar4;
      }
      UNLOCK();
      if (DVar13 != 0) goto LAB_1003fe1a;
    }
    param_1[0x19b] = param_1[0x19b] + 1;
  }
  pCStack_e88 = (CThreadFastMutex *)(param_1 + 0x19a);
  DVar12 = GetCurrentThreadId();
  if (DVar12 == *(DWORD *)pCStack_e88) {
LAB_1003f7f0:
    param_1[0x19b] = param_1[0x19b] + 1;
  }
  else {
    iVar14 = 0;
    LOCK();
    if (*(int *)pCStack_e88 == 0) {
      *(DWORD *)pCStack_e88 = DVar12;
    }
    else {
      iVar14 = *(int *)pCStack_e88;
    }
    UNLOCK();
    if (iVar14 == 0) goto LAB_1003f7f0;
    CThreadFastMutex::Lock(pCStack_e88,DVar12,0);
  }
  if (DAT_1053c375 != '\0') {
    piVar2 = param_1 + 0x19b;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      LOCK();
      *(undefined4 *)pCStack_e88 = 0;
      UNLOCK();
    }
  }
  cVar7 = FUN_10047250();
  if (cVar7 != '\0') {
    cVar7 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
    if (cVar7 != '\0') {
      fVar21 = (float10)FUN_10356be0();
      param_5 = (float)fVar21;
    }
  }
  if (param_1[0x191] != DAT_1053c378) {
    fVar21 = (float10)(**(code **)(*piVar1 + 0x32c))();
    if (((float10)(float)param_1[0x229] <= fVar21) || (param_5 < (float)param_1[0x229])) {
      param_1[0x229] = (int)param_5;
      param_1[0x198] = 0;
      param_1[0x199] = 0;
    }
    param_1[0x194] = param_1[0x195];
    param_1[0x195] = 0;
    iVar14 = FUN_10001e60();
    if (iVar14 != 0) {
      *(undefined4 *)(iVar14 + 0x58) = 0;
      *(undefined4 *)(iVar14 + 0x5c) = 0;
      *(undefined4 *)(iVar14 + 0x60) = 0;
    }
  }
  FUN_1003f5a0();
  param_1[0x195] = param_1[0x195] | param_4;
  param_1[0x191] = DAT_1053c378;
  piVar2 = DAT_105c5e5c;
  if ((param_1[0x198] & param_4) == param_4) goto LAB_1003fda5;
  (**(code **)(*DAT_105c5e5c + 100))();
  piVar15 = (int *)FUN_10001e60();
  if (piVar15 != (int *)0x0) {
    cVar7 = FUN_10167cc0();
    if (cVar7 != '\0') {
      uVar11 = (**(code **)(*param_1 + 4))(auStack_e40);
      uVar11 = (**(code **)(*param_1 + 8))(uVar11);
      FUN_1034d780(uVar11);
      param_4 = param_4 | param_1[0x194];
      fStack_e8c = (float)param_1[0x198];
      param_1[0x199] = (uint)fStack_e8c | param_4;
      param_1[0x198] = (uint)fStack_e8c | param_4;
      if (*(int *)(DAT_1053c3f4 + 0x30) == -1) {
        (**(code **)(*param_1 + 0x44))(&fStack_e68,afStack_e5c);
        iVar14 = *piVar15;
        fStack_e8c = (fStack_e64 + fStack_e70) * 0.5;
        pCStack_e88 = (CThreadFastMutex *)((fStack_e60 + fStack_e6c) * 0.5);
        pfVar16 = (float *)(**(code **)(*piVar1 + 0x2c))();
        fStack_e7c = *pfVar16 + fStack_e8c;
        fStack_e78 = pfVar16[1] + (float)pCStack_e88;
        fStack_e74 = pfVar16[2] + (afStack_e5c[0] + fStack_e68) * 0.5;
        iVar5 = *DAT_1054ca1c;
        uVar11 = (**(code **)(param_1[1] + 0x24))(iVar14 + 0xc);
        (**(code **)(iVar5 + 0x10))(DAT_1054ca1c,&fStack_e7c,0,0,"%d:%s",uVar11);
      }
      if ((*(byte *)(*piVar15 + 0x98) & 0x10) == 0) {
        if (DAT_1053c375 == '\0') {
          FUN_10119b00(piVar1);
        }
        FUN_100192f0(8);
        if (((param_1[0x189] == 0) && (0 < *(int *)(*piVar15 + 0x11c))) &&
           ((*(byte *)(param_1 + 0x14) & 2) == 0)) {
          iVar14 = FUN_10001090(0x1060);
          if (iVar14 == 0) {
            iVar14 = 0;
          }
          else {
            iVar14 = FUN_10033890();
          }
          param_1[0x189] = iVar14;
        }
        uVar17 = (uint)fStack_e8c | param_4;
        if (param_1[0x189] != 0) {
          cVar7 = FUN_10049bf0();
          if ((cVar7 != '\0') || (((uint)param_1[0x2d] >> 3 & 1) != 0)) {
            FUN_1002db20();
          }
          uVar11 = *(undefined4 *)(PTR_DAT_10503500 + 4);
          fVar26 = param_5;
          uVar18 = (**(code **)(*param_1 + 4))(param_5,uVar11,uVar17);
          uVar19 = (**(code **)(*param_1 + 8))(uVar18);
          FUN_10033d00(piVar15,uVar19,uVar18,fVar26,uVar11,uVar17);
        }
        if (param_1 == (int *)0x4) {
          piVar20 = (int *)0x0;
        }
        else {
          piVar20 = param_1 + 1;
        }
        (*(code *)**(undefined4 **)PTR_PTR_10509f44)(piVar20);
        piVar20 = piVar15;
        (**(code **)(*piVar1 + 0x2c4))(piVar15,auStack_e18,auStack_818,param_5,uStack_e9c);
        cVar8 = (char)((uint)piVar20 >> 0x18);
        FUN_1002dc60();
        cVar7 = FUN_10069600();
        if (cVar7 == '\0') {
LAB_1003fdf4:
          cVar7 = '\0';
        }
        else {
          cVar7 = (**(code **)(*piVar1 + 0x220))();
          if (cVar7 == '\0') goto LAB_1003fdf4;
          cVar7 = '\x01';
          cVar9 = (**(code **)(*DAT_1054ca0c + 0x138))();
          if (cVar9 != '\0') {
            pfVar16 = &fStack_e6c;
            puVar25 = auStack_82c;
            puVar24 = auStack_e2c;
            puVar23 = &param_4;
            piVar20 = piVar15;
            uVar11 = (**(code **)(param_1[1] + 0x24))(piVar15,puVar23,puVar24,puVar25,pfVar16);
            thunk_FUN_1006bd10(uVar11);
            FUN_1006b320(uVar11,piVar20,puVar23,puVar24,puVar25,pfVar16);
          }
        }
        if (param_1[0x189] != 0) {
          cVar9 = FUN_10034f00();
          if (cVar9 == '\0') {
            (**(code **)(*piVar1 + 0x29c))(param_5);
            FUN_10032d70(auStack_e30,auStack_830,param_1[0x197],&fStack_e70);
            (**(code **)(*piVar1 + 0x2a0))(param_5);
            FUN_10031850(auStack_e2c,auStack_82c,param_1[0x197],&fStack_e6c);
          }
        }
        if (((char)param_1[0x21e] != '\0') && (cVar7 != '\0')) {
          cVar7 = (**(code **)(*DAT_1054ca0c + 0x13c))();
          if (cVar7 != '\0') {
            iVar14 = param_1[0x17e];
            piVar20 = param_1 + 0x196;
            puVar25 = auStack_82c;
            puVar24 = auStack_e2c;
            pfVar16 = afStack_e5c;
            piVar22 = piVar15;
            uVar17 = param_4;
            uVar11 = (**(code **)(param_1[1] + 0x24))
                               (piVar15,iVar14,pfVar16,puVar24,puVar25,param_4,piVar20);
            thunk_FUN_1006e7f0(uVar11);
            FUN_1006e1b0(uVar11,piVar22,iVar14,pfVar16,puVar24,puVar25,uVar17,piVar20);
          }
        }
        (**(code **)(*piVar1 + 0x294))
                  (piVar15,auStack_e2c,auStack_82c,afStack_e5c,unaff_EDI,&fStack_e6c);
        if (cVar8 != '\0') {
          cVar7 = (**(code **)(*DAT_1054ca0c + 0x138))();
          if (cVar7 != '\0') {
            piVar20 = param_1 + 0x196;
            puVar23 = &param_4;
            piVar22 = piVar15;
            uVar11 = (**(code **)(param_1[1] + 0x24))(piVar15,puVar23,piVar20);
            thunk_FUN_1006bd10(uVar11);
            FUN_1006b750(uVar11,piVar22,puVar23,piVar20);
          }
        }
        if (*(int *)(DAT_1053c6c4 + 0x30) != 0) {
          FUN_100387d0(piVar15,param_4);
          cVar7 = FUN_10069640();
          if (cVar7 != '\0') {
            piVar20 = piVar15;
            uVar11 = (**(code **)(param_1[1] + 0x24))(piVar15);
            thunk_FUN_1006bd10(uVar11);
            FUN_1006b1b0(uVar11,piVar20);
          }
        }
        FUN_10019300(8);
        (**(code **)(*piVar1 + 0x2ac))(piVar15);
      }
      else {
        FUN_1034a5c0(auStack_e40,param_1[0x197]);
      }
      if ((((uint)fStack_e8c & 0x200) == 0) && ((param_4 & 0x200) != 0)) {
        FUN_10038350(piVar15);
      }
      (**(code **)(*piVar2 + 0x68))();
LAB_1003fda5:
      if (param_2 != (void *)0x0) {
        iVar14 = param_1[0x227];
        if (param_3 < iVar14) {
          Warning("SetupBones: invalid bone array size (%d - needs %d)\n",param_3,iVar14);
          pCVar3 = pCStack_e88 + 4;
          *(int *)pCVar3 = *(int *)pCVar3 + -1;
          if (*(int *)pCVar3 == 0) {
            LOCK();
            *(undefined4 *)pCStack_e88 = 0;
            UNLOCK();
          }
          CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
          return 0;
        }
        _memcpy(param_2,(void *)param_1[0x224],iVar14 * 0x30);
      }
      pCVar3 = pCStack_e88 + 4;
      *(int *)pCVar3 = *(int *)pCVar3 + -1;
      if (*(int *)pCVar3 == 0) {
        LOCK();
        *(undefined4 *)pCStack_e88 = 0;
        UNLOCK();
      }
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return 1;
    }
  }
  (**(code **)(*piVar2 + 0x68))();
  param_1 = param_1 + 0x19b;
  *param_1 = *param_1 + -1;
  if (*param_1 == 0) {
    LOCK();
    *(undefined4 *)pCStack_e88 = 0;
    UNLOCK();
  }
LAB_1003fe1a:
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 0;
}



void FUN_1003fe70(undefined1 param_1,undefined1 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar1 = ThreadInMainThread();
  if (cVar1 != '\0') {
    uStack_8 = DAT_1053c87c;
    uStack_4 = DAT_1053c880;
    FUN_10243f50(DAT_1053c874,&uStack_8);
    DAT_1053c87c._0_2_ = CONCAT11(param_2,param_1);
    DAT_1053c880 = param_3;
  }
  return;
}



undefined4 __thiscall FUN_1003fed0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1003fe70(param_2,param_3,1);
  return param_1;
}



void __fastcall FUN_1003fef0(int param_1)

{
  undefined4 uVar1;
  int local_8 [2];
  
  if (*(int *)(param_1 + 0x674) == -1) {
    local_8[1] = 0;
    local_8[0] = param_1;
    uVar1 = FUN_10243f50(DAT_1053c388,local_8);
    *(undefined4 *)(param_1 + 0x674) = uVar1;
    FUN_10039170();
    return;
  }
  return;
}



int ** __thiscall
FUN_1003ff40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int **ppiVar2;
  int *local_4;
  
  local_4 = param_1;
  puVar1 = (undefined4 *)FUN_10001090(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[3] = 1;
    *puVar1 = &PTR_LAB_103c97f8;
    puVar1[2] = &PTR_LAB_103c97ec;
    puVar1[4] = param_3;
    puVar1[5] = param_4;
    puVar1[6] = param_5;
    puVar1[7] = param_6;
    puVar1[8] = param_2;
  }
  ppiVar2 = &local_4;
  (**(code **)(*param_1 + 0x50))(puVar1,ppiVar2,0,8);
  return ppiVar2;
}



int * __thiscall FUN_1003fff0(int *param_1,byte param_2)

{
  FUN_1003de30();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10040040(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x8ac);
  *(undefined1 *)(param_1 + 0x8b0) = 0;
  if (piVar1 != (int *)0x0) {
    FUN_1003de30();
    if (-1 < piVar1[2]) {
      if (*piVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
        *piVar1 = 0;
      }
      piVar1[1] = 0;
    }
    FUN_10046ec0(piVar1);
    *(undefined4 *)(param_1 + 0x8ac) = 0;
  }
  return;
}



void __thiscall
FUN_100400a0(int *param_1,int *param_2,int param_3,int param_4,int param_5,uint param_6,int param_7)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int iStack_114;
  int *piStack_110;
  int iStack_10c;
  int iStack_104;
  undefined1 auStack_fc [12];
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  char local_90 [140];
  
  pcVar2 = "Client_Animation";
  if (DAT_1053c375 != '\0') {
    pcVar2 = "Client_Animation_Threaded";
  }
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseAnimating::BuildTransformations",0,
             pcVar2,false,4);
  if (param_2 != (int *)0x0) {
    _memset(local_90,0,0x80);
    iVar4 = *(int *)(*param_2 + 0xa0) + *param_2;
    bVar7 = false;
    if ((int *)param_1[0x177] != (int *)0x0) {
      iVar5 = param_1[0x199];
      iVar3 = param_1[0x19a];
      param_1[0x19a] = 0x7ff00;
      param_1[0x199] = 0x7ff00;
      (**(code **)(*(int *)param_1[0x177] + 4))
                (param_1,iVar4,*(undefined4 *)(*param_2 + 0x9c),local_90,param_1 + 0x197);
      param_1[0x19a] = iVar3;
      param_1[0x199] = iVar5;
      bVar7 = *(char *)(param_1[0x177] + 8) == '\0';
    }
    if ((*(byte *)(param_1 + 0x2e) & 1) == 0) {
      iVar5 = param_1[0x224];
      if (iVar5 != 0) {
        FUN_100918b0();
        FUN_100918b0();
        FUN_10046ec0(iVar5);
        param_1[0x224] = 0;
      }
    }
    else {
      if (param_1[0x224] == 0) {
        iVar5 = FUN_10001090(0x3c);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_10026430();
        }
        param_1[0x224] = iVar5;
        FUN_10026280(param_1);
      }
      FUN_10026740(param_6);
    }
    uVar6 = 0;
    if (0 < *(int *)(*param_2 + 0x9c)) {
      iStack_10c = param_3;
      iStack_104 = param_4;
      piStack_110 = (int *)(iVar4 + 4);
      iStack_114 = 0;
      do {
        if ((*(uint *)(param_2[0xb] + uVar6 * 4) & param_6) != 0) {
          iVar5 = param_1[0x224];
          if (((iVar5 == 0) || (*(int *)(iVar5 + 0xc) == 0)) ||
             (((uint)*(byte *)(*(int *)(iVar5 + 0x28) + ((int)uVar6 >> 3)) & 1 << ((byte)uVar6 & 7))
              == 0)) {
            if (local_90[uVar6] == '\0') {
              cVar1 = FUN_1002d570(param_2,uVar6,param_1 + 0x197);
              if (cVar1 == '\0') {
                if ((*(uint *)(param_7 + (uVar6 >> 5) * 4) & 1 << ((byte)uVar6 & 0x1f)) == 0) {
                  FUN_1034db50(iStack_104,iStack_10c,auStack_f0);
                  if ((((*(byte *)(param_2[0xb] + uVar6 * 4) & 4) != 0) &&
                      ((*(byte *)((int)piStack_110 +
                                 *param_2 + *(int *)(*param_2 + 0xa0) + (-4 - iVar4) + 0xa4) & 5) !=
                       0)) && ((*(int *)(DAT_1053c43c + 0x30) == 0 && (param_1[0x22b] != 0)))) {
                    FUN_1003fff0(1);
                    param_1[0x22b] = 0;
                  }
                  if ((((*(byte *)(param_2[0xb] + uVar6 * 4) & 4) == 0) ||
                      ((*(byte *)((int)piStack_110 +
                                 *param_2 + *(int *)(*param_2 + 0xa0) + (-4 - iVar4) + 0xa4) & 5) ==
                       0)) || ((*(int *)(DAT_1053c43c + 0x30) == 0 || ((char)param_1[0x22c] == '\0')
                               ))) {
                    iVar5 = *(int *)(param_2[0x10] + uVar6 * 4);
                    if (iVar5 == -1) {
                      iVar3 = param_1[0x198];
                      iVar5 = param_5;
                    }
                    else {
                      iVar3 = param_1[0x198];
                      iVar5 = iVar5 * 0x30 + iVar3;
                    }
                    FUN_1034a820(iVar5,auStack_f0,iVar3 + iStack_114);
                  }
                  else {
                    if (*piStack_110 == -1) {
                      iVar5 = param_5;
                    }
                    else {
                      iVar5 = *piStack_110 * 0x30 + param_1[0x198];
                    }
                    FUN_1034a820(iVar5,auStack_f0,auStack_c0);
                    if (piStack_110[0x29] == 0) {
                      iVar5 = 0;
                    }
                    else {
                      iVar5 = piStack_110[0x29] + -4 + (int)piStack_110;
                    }
                    if (param_1[0x22b] == 0) {
                      iVar3 = FUN_10001090(0x1c);
                      if (iVar3 == 0) {
                        iVar3 = 0;
                      }
                      else {
                        iVar3 = FUN_1003f570();
                      }
                      param_1[0x22b] = iVar3;
                    }
                    FUN_10115be0(uVar6,*(undefined4 *)(PTR_DAT_10503500 + 0xc),iVar5,auStack_c0,
                                 param_1[0x198] + iStack_114);
                  }
                }
                if (*(int *)(param_2[0x10] + uVar6 * 4) == -1) {
                  (**(code **)(*param_1 + 0x298))(param_1[0x198] + iStack_114);
                }
              }
            }
            else if ((bVar7) && (*piStack_110 != -1)) {
              FUN_1034a440(iStack_10c,*piStack_110 * 0x30 + param_1[0x198],auStack_fc);
              FUN_1034a600(auStack_fc,3,param_1[0x198] + iStack_114);
            }
          }
        }
        iStack_10c = iStack_10c + 0xc;
        iStack_104 = iStack_104 + 0x10;
        piStack_110 = piStack_110 + 0x36;
        iStack_114 = iStack_114 + 0x30;
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < *(int *)(*param_2 + 0x9c));
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



undefined4 __thiscall FUN_100404f0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float unaff_EBP;
  float unaff_ESI;
  float unaff_EDI;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  cVar4 = ThreadInMainThread();
  if (cVar4 != '\0') {
    fStack_18 = DAT_1053c87c;
    fStack_14 = DAT_1053c880;
    FUN_10243f50(DAT_1053c874,&fStack_18);
    DAT_1053c87c = (float)CONCAT22(DAT_1053c87c._2_2_,1);
    DAT_1053c880 = 1.4013e-45;
  }
  cVar4 = FUN_10048210(param_2);
  if (cVar4 == '\0') {
    FUN_1003cb20(1);
    return 0;
  }
  FUN_1003cb20(1);
  if (*(int *)(param_2 + 0x5c) != 0) {
    cVar4 = (**(code **)(*param_1 + 0x230))();
    if ((cVar4 != '\0') && (param_1[0x18a] != 0)) {
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
      puVar1 = *(undefined4 **)(param_2 + 0x5c);
      *puVar1 = *puVar5;
      puVar1[1] = puVar5[1];
      puVar1[2] = puVar5[2];
      iVar2 = *DAT_1054ca28;
      uVar6 = (**(code **)(param_1[1] + 0x20))(auStack_c,&fStack_18);
      (**(code **)(iVar2 + 0x18))(uVar6);
      pfVar3 = *(float **)(param_2 + 0x5c);
      *pfVar3 = (unaff_EBP + fStack_18) * 0.5 + *pfVar3;
      pfVar3[1] = (unaff_EDI + fStack_14) * 0.5 + pfVar3[1];
      pfVar3[2] = (unaff_ESI + fStack_10) * 0.5 + pfVar3[2];
    }
  }
  return 1;
}



void __thiscall
FUN_10040668(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  
  *(undefined4 *)(unaff_ESI + 0x8ec) = param_1;
  iVar1 = FUN_10128360(param_4,4,param_1,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
  puVar2 = (undefined4 *)(unaff_ESI + 0x8e0);
  if (*(int *)(unaff_ESI + 0x8e8) != iVar1) {
    if (*(int *)(unaff_ESI + 0x8e8) != 0) {
      FUN_102ebd00(puVar2);
      *(undefined4 *)(unaff_ESI + 0x8e8) = 0;
    }
    *(int *)(unaff_ESI + 0x8e8) = iVar1;
    if (iVar1 != 0) {
      *puVar2 = *(undefined4 *)(iVar1 + 0x2b0);
      if (*(int *)(iVar1 + 0x2b0) != 0) {
        *(undefined4 **)(*(int *)(iVar1 + 0x2b0) + 4) = puVar2;
      }
      *(undefined4 *)(unaff_ESI + 0x8e4) = 0;
      *(undefined4 **)(iVar1 + 0x2b0) = puVar2;
    }
  }
  return;
}



void __thiscall FUN_10040700(int param_1,undefined4 param_2)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  float *pfVar6;
  bool bVar7;
  
  FUN_10050670(param_2);
  if (*(char *)(param_1 + 0x810) == '\0') {
    FUN_1003a540();
  }
  else if ((*(char *)(param_1 + 0x880) == '\0') &&
          (*(float *)(param_1 + 0x868) != *(float *)(param_1 + 0x5f4))) {
    *(float *)(param_1 + 0x5f4) = *(float *)(param_1 + 0x868);
    FUN_1001a950(8);
    FUN_1003fef0();
  }
  else {
    FUN_1003fef0();
  }
  bVar2 = false;
  iVar5 = 0;
  pfVar6 = (float *)(param_1 + 0x60c);
  do {
    if (bVar2) break;
    if (*pfVar6 != pfVar6[0x7d]) {
      bVar2 = true;
    }
    iVar5 = iVar5 + 1;
    pfVar6 = pfVar6 + 1;
  } while (iVar5 < 4);
  bVar7 = false;
  iVar5 = 0;
  pfVar6 = (float *)(param_1 + 0x6c0);
  do {
    if (bVar7) break;
    if ((((*pfVar6 != pfVar6[0x23]) || (pfVar6[1] != pfVar6[0x24])) || (pfVar6[2] != pfVar6[0x25]))
       || ((pfVar6[3] != pfVar6[0x26] || (pfVar6[4] != pfVar6[0x27])))) {
      bVar7 = true;
      break;
    }
    if (pfVar6[5] != pfVar6[0x28]) {
      bVar7 = true;
    }
    iVar5 = iVar5 + 6;
    pfVar6 = pfVar6 + 6;
  } while (iVar5 < 0x18);
  if (((*(float *)(param_1 + 0x5f4) != *(float *)(param_1 + 0x868)) || (bVar2)) || (bVar7)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  bVar7 = *(int *)(param_1 + 0x884) != *(int *)(param_1 + 0x838);
  if ((bVar2) || (bVar7)) {
    bVar4 = -bVar2 & 8;
    if (bVar7) {
      bVar4 = bVar4 | 0x30;
    }
    FUN_1001a950(bVar4);
    if (*(char *)(param_1 + 0x810) != '\0') {
      FUN_10039170();
    }
  }
  piVar3 = DAT_105c5e5c;
  if (*(int *)(param_1 + 0x604) != *(int *)(param_1 + 0x814)) {
    (**(code **)(*DAT_105c5e5c + 100))();
    if ((*(int *)(param_1 + 0x8c8) == 0) &&
       (iVar5 = (**(code **)(*(int *)(param_1 + -4) + 0x20))(), iVar5 != 0)) {
      FUN_10036090();
    }
    piVar1 = *(int **)(param_1 + 0x8c8);
    if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && ((*(byte *)(*piVar1 + 0x98) & 0x10) == 0)) {
      (**(code **)(*(int *)(param_1 + 0x83c) + 0x14))();
    }
    (**(code **)(*piVar3 + 0x68))();
  }
  return;
}



void __thiscall FUN_100408f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  iVar3 = *(int *)(param_2 + 0x5f0);
  if (*(int *)(param_1 + 0x5f0) < iVar3) {
    FUN_1003df50(*(int *)(param_1 + 0x5f0),iVar3 - *(int *)(param_1 + 0x5f0),0);
  }
  if (0 < iVar3) {
    iVar1 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(param_2 + 0x5e4) + iVar1);
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x5e4) + iVar1);
      iVar1 = iVar1 + 0x24;
      iVar3 = iVar3 + -1;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    } while (iVar3 != 0);
  }
  return;
}



void __fastcall FUN_10040960(int param_1)

{
  undefined4 uVar1;
  int local_8 [2];
  
  *(undefined1 *)(param_1 + 0x818) = 1;
  if (*(int *)(param_1 + 0x674) == -1) {
    local_8[1] = 0;
    local_8[0] = param_1;
    uVar1 = FUN_10243f50(DAT_1053c388,local_8);
    *(undefined4 *)(param_1 + 0x674) = uVar1;
    FUN_10039170();
    return;
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_100409b0(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar6;
  undefined1 *puVar5;
  int iVar7;
  int aiStack_2c [6];
  
  if (param_3 != 0) {
    if (param_5 == (int *)0x0) {
      param_5 = *(int **)g_pThreadPool_exref;
    }
    LOCK();
    *(int *)(param_1 + 0xc) = param_2;
    UNLOCK();
    *(int *)(param_1 + 0x10) = param_2 + param_3 * 4;
    iVar4 = param_3 + -1;
    if (param_4 < param_3 + -1) {
      iVar4 = param_4;
    }
    if (param_5 != (int *)0x0) {
      aiStack_2c[5] = 0x10040a03;
      iVar2 = (**(code **)(*param_5 + 0x1c))();
      if (iVar2 < iVar4) {
        iVar4 = iVar2;
      }
      if (0 < iVar4) {
        aiStack_2c[5] = 0x10040a20;
        iVar2 = -(iVar4 * 4 + 0xfU & 0xfffffff0);
        puVar5 = (undefined1 *)((int)aiStack_2c + iVar2 + 0x18);
        iVar7 = iVar4;
        do {
          *(code **)((int)aiStack_2c + iVar2 + 8) = FUN_10037400;
          *(undefined4 *)((int)aiStack_2c + iVar2 + 0xc) = 0;
          *(undefined4 *)((int)aiStack_2c + iVar2 + 0x10) = 0;
          *(undefined4 *)((int)aiStack_2c + iVar2 + 0x14) = 0;
          *(int *)((int)aiStack_2c + iVar2 + 4) = param_1;
          iVar7 = iVar7 + -1;
          *(undefined4 *)((int)aiStack_2c + iVar2) = 0x10040a4a;
          uVar3 = FUN_1003ff40();
          *(undefined4 *)((int)aiStack_2c + iVar7 * 4 + iVar2 + 0x18) = uVar3;
        } while (iVar7 != 0);
        *(undefined4 *)((int)aiStack_2c + iVar2 + 0x14) = 0x10040a59;
        FUN_10037400();
        if (iVar4 < 1) {
          return;
        }
        iVar7 = 0;
        do {
          *(undefined4 *)(puVar5 + -4) = 1;
          *(undefined4 *)(puVar5 + -8) = 0x10040a6a;
          FUN_10035770();
          pcVar1 = *(code **)(**(int **)((int)aiStack_2c + iVar7 * 4 + iVar2 + 0x18) + 4);
          puVar6 = (undefined4 *)(puVar5 + -4);
          puVar5 = puVar5 + -4;
          *puVar6 = 0x10040a74;
          (*pcVar1)();
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar4);
        return;
      }
    }
    aiStack_2c[5] = 0x10040a8e;
    FUN_10037400();
  }
  return;
}



ushort __thiscall FUN_10040aa0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_1003b9d0(0);
  if (uVar2 == 0xffff) {
    return 0xffff;
  }
  FUN_1021eef0(uVar2);
  iVar3 = *param_1 + (uint)uVar2 * 8;
  *(undefined2 *)(iVar3 + 6) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar3 + 4) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar2;
  if (uVar1 == 0xffff) {
    *(ushort *)(param_1 + 3) = uVar2;
  }
  else {
    *(ushort *)(*param_1 + 6 + (uint)uVar1 * 8) = uVar2;
  }
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  puVar4 = (undefined4 *)(*param_1 + (uint)uVar2 * 8);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  return uVar2;
}



void __thiscall FUN_10040b20(int param_1,undefined4 param_2)

{
  int iVar1;
  char *_Str;
  undefined4 uVar2;
  long lVar3;
  
  iVar1 = FUN_102de890("Cables",0);
  if (iVar1 != 0) {
    iVar1 = FUN_102dde40();
    while (iVar1 != 0) {
      param_2 = FUN_1008fe70(param_1,iVar1);
      FUN_10040aa0(&param_2);
      iVar1 = FUN_102dde50();
    }
  }
  iVar1 = FUN_102de890("Particles",0);
  if ((iVar1 != 0) && (iVar1 = FUN_102dde40(), iVar1 != 0)) {
    while( true ) {
      param_2 = FUN_102df740(&DAT_103ca170,&DAT_103b65cf);
      _Str = (char *)FUN_102df740("attachment_point",&DAT_103b65cf);
      uVar2 = FUN_102df740("attachment_type",&DAT_103b65cf);
      iVar1 = FUN_10126f00(uVar2);
      if (iVar1 == -1) {
        uVar2 = FUN_102b4420(param_2,uVar2);
        Warning("Invalid attach type specified for particle effect in model \'%s\' keyvalues section. Trying to spawn effect \'%s\' with attach type of \'%s\'\n"
                ,uVar2);
        return;
      }
      lVar3 = _atol(_Str);
      if (((*_Str != '0') && (lVar3 == 0)) &&
         (lVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x80))(_Str), lVar3 == -1)) break;
      FUN_10128360(param_2,iVar1,lVar3,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
      iVar1 = FUN_102dde50();
      if (iVar1 == 0) {
        return;
      }
    }
    uVar2 = FUN_102b4420(param_2,_Str);
    Warning("Failed to find attachment point specified for particle effect in model \'%s\' keyvalues section. Trying to spawn effect \'%s\' on attachment named \'%s\'\n"
            ,uVar2);
  }
  return;
}



void FUN_10040cb0(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((DAT_1053c370 == (int *)0x0) || (iVar4 = (**(code **)(*DAT_1053c370 + 0x1c))(), iVar4 == 0))
     || (*(int *)(DAT_1053c83c + 0x30) == 0)) {
    DAT_104fd32c = DAT_104fd32c + 1;
    DAT_1053c374 = 0;
    DAT_1053c80c = 0;
    return;
  }
  DAT_1053c374 = 1;
  if (1 < DAT_1053c80c) {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseAnimating::ThreadedBoneSetup",0,
               "Client_Animation_Threaded",false,4);
    iVar5 = DAT_1053c80c;
    iVar4 = DAT_1053c80c;
    while (iVar4 = iVar4 + -1, DAT_1053c80c = iVar5, -1 < iVar4) {
      iVar2 = *(int *)(DAT_1053c800 + iVar4 * 4);
      uVar3 = *(uint *)(iVar2 + 0x1dc);
      if (((uVar3 != 0xffffffff) &&
          (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar6 != (int *)0x0))
         && ((piVar6[1] == uVar3 >> 0xc && (*piVar6 != 0)))) {
        uVar3 = *(uint *)(iVar2 + 0x1dc);
        if (((uVar3 == 0xffffffff) ||
            (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
            puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar3 >> 0xc)) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)*puVar1;
        }
        iStack_18 = (**(code **)(*piVar6 + 0xa0))();
        iVar7 = iStack_18;
        iVar5 = DAT_1053c80c;
        if (iStack_18 != 0) {
          while ((((uVar3 = *(uint *)(iVar7 + 0x1dc), uVar3 != 0xffffffff &&
                   (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
                   piVar6 != (int *)0x0)) && (piVar6[1] == uVar3 >> 0xc)) && (*piVar6 != 0))) {
            uVar3 = *(uint *)(iVar7 + 0x1dc);
            if (((uVar3 == 0xffffffff) ||
                (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
                puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar3 >> 0xc)) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = (int *)*puVar1;
            }
            iVar5 = (**(code **)(*piVar6 + 0xa0))();
            if (iVar5 == 0) break;
            iVar7 = iVar5;
          }
          *(undefined4 *)(iVar2 + 0x650) = *(undefined4 *)(iVar7 + 0x650);
          *(int *)(iVar7 + 0x650) = iVar2;
          if (0 < DAT_1053c80c) {
            if (iVar4 != DAT_1053c80c + -1) {
              *(undefined4 *)(DAT_1053c800 + iVar4 * 4) =
                   *(undefined4 *)(DAT_1053c800 + -4 + DAT_1053c80c * 4);
            }
            DAT_1053c80c = DAT_1053c80c + -1;
          }
          iVar5 = DAT_1053c80c;
          iStack_18 = iVar7;
          if (*(int *)(iVar7 + 0x64c) != DAT_104fd32c) {
            *(int *)(iVar7 + 0x64c) = DAT_104fd32c;
            FUN_10231af0(DAT_1053c80c,&iStack_18);
            iVar5 = DAT_1053c80c;
          }
        }
      }
    }
    DAT_1053c375 = 1;
    if (*(int *)(DAT_1053c83c + 0x30) == 1) {
      uStack_4 = 0;
      LOCK();
      uStack_8 = 0;
      UNLOCK();
      pcStack_14 = FUN_10034b80;
      puStack_10 = &LAB_101291a0;
      puStack_c = &LAB_10034bd0;
      FUN_100409b0(DAT_1053c800,iVar5,0x7fffffff,DAT_1053c370);
    }
    else {
      iVar4 = 0;
      if (0 < iVar5) {
        do {
          FUN_10034b80(DAT_1053c800 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar5);
      }
    }
    DAT_1053c375 = 0;
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  DAT_104fd32c = DAT_104fd32c + 1;
  DAT_1053c80c = 0;
  return;
}



void __fastcall FUN_10040f60(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  *(undefined1 *)(param_1 + 0x8cd) = 0;
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100(&DAT_103b65cf);
  }
  iVar2 = *DAT_1054ca28;
  uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(0,0);
  uVar5 = (**(code **)(iVar2 + 0x4c))(uVar4);
  uVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(uVar5);
  uVar7 = (**(code **)(iVar2 + 0xc))(uVar6);
  cVar1 = FUN_102e0610(uVar7,uVar6,uVar5,uVar4);
  if (cVar1 != '\0') {
    FUN_10040b20(uVar3);
  }
  FUN_102df1f0();
  return;
}



bool __fastcall FUN_10041000(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = *(char *)((int)param_1 + 0x83e) == '\0';
  if (*(char *)((int)param_1 + 0x8cd) != '\0') {
    FUN_10040f60();
  }
  if (*(float *)(PTR_DAT_10503500 + 0x10) != 0.0) {
    if (param_1[0x234] == 0) {
      iVar3 = (**(code **)(param_1[1] + 0x20))();
      if (iVar3 != 0) {
        FUN_10036090();
      }
    }
    piVar1 = (int *)param_1[0x234];
    if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && (cVar2 = FUN_10167cc0(), cVar2 != '\0')) {
      if ((*(uint *)(*piVar1 + 0x98) & 0x80000) == 0) {
        (**(code **)(*param_1 + 0x2b0))(piVar1);
      }
      else {
        bVar4 = false;
      }
    }
  }
  if (((uint)param_1[0x2e] >> 3 & 1) != 0) {
    (**(code **)(*param_1 + 0x19c))();
  }
  if (((param_1[0x210] != -1) && (param_1[0x177] != 0)) && (*(char *)((int)param_1 + 0x13d) == '\0')
     ) {
    FUN_10037070();
  }
  return bVar4;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_100410d0(int *param_1,int *param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined4 unaff_retaddr;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uStack_1108;
  float fStack_1100;
  undefined8 uStack_10fc;
  undefined8 uStack_10f4;
  int *piStack_10ec;
  undefined4 uStack_10e8;
  undefined1 auStack_10c8 [8];
  undefined1 local_10c0 [40];
  undefined1 auStack_1098 [4092];
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_8c;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_4;
  
  uStack_4 = 0x100410da;
  if (param_2 != (int *)0x0) {
    cVar2 = FUN_10167cc0();
    if (cVar2 != '\0') {
      iVar4 = param_1[0x210];
      uStack_10e8 = (undefined1 *)0x1004110b;
      iVar3 = FUN_10164c80();
      if ((iVar3 <= iVar4) || (param_1[0x210] == -1)) {
        uStack_10e8 = (undefined1 *)0x0;
        piStack_10ec = (int *)0x10041121;
        FUN_100394c0();
      }
      uStack_10e8 = (undefined1 *)0x10041126;
      cVar2 = FUN_10069640();
      if (cVar2 != '\0') {
        uStack_10e8 = (undefined1 *)0x10041136;
        cVar2 = (**(code **)(*param_1 + 0x220))();
        if (cVar2 != '\0') {
          uStack_10e8 = (undefined1 *)0x1004113f;
          thunk_FUN_1006bd10();
          uStack_10e8 = (undefined1 *)0x10041146;
          fVar7 = (float10)FUN_1006ac70();
          uStack_10e8 = (undefined1 *)(float)fVar7;
          piStack_10ec = (int *)0x10041155;
          piStack_10ec = (int *)(**(code **)(param_1[2] + 0x24))();
          uStack_10f4 = CONCAT44(0x1004115b,(undefined4)uStack_10f4);
          thunk_FUN_1006bd10();
          uStack_10f4 = CONCAT44(0x10041162,(undefined4)uStack_10f4);
          uStack_10e8 = (undefined1 *)FUN_1006b2f0();
          if (-1 < (int)uStack_10e8) {
            piStack_10ec = (int *)0x1004116e;
            FUN_100394c0();
          }
        }
      }
      uStack_10e8 = local_10c0;
      piStack_10ec = param_2;
      uStack_10f4 = CONCAT44(0x10041180,(undefined4)uStack_10f4);
      (**(code **)(*param_1 + 0x290))();
      fVar1 = (float)param_1[0x17f];
      iVar4 = *(int *)(DAT_1053c3f4 + 0x30);
      uStack_10f4 = CONCAT44(0x1004119d,(undefined4)uStack_10f4);
      iVar3 = (**(code **)(param_1[2] + 0x24))();
      if (iVar4 == iVar3) {
        uStack_10f4 = CONCAT44(param_1[0x210],0x100411af);
        iVar4 = FUN_10165740();
        uStack_10f4 = 0x3ff0000000000000;
        fStack_1100 = (float)(*(int *)(iVar4 + 4) + iVar4);
        uStack_10fc = (double)fVar1;
        uStack_1108 = (double)param_3;
        FUN_10035380("%8.4f : %30s : %5.3f : %4.2f\n");
      }
      uStack_10f4 = CONCAT44(param_4,param_2);
      uStack_10fc = (double)CONCAT44(unaff_retaddr,param_2);
      fStack_1100 = 2.6046268e-29;
      FUN_1002cbd0();
      uStack_10f4 = CONCAT44(param_3,0x3f800000);
      uStack_10fc = (double)CONCAT44(param_4,auStack_10c8);
      uStack_1108 = (double)CONCAT44(param_1[0x210],param_2);
      fStack_1100 = fVar1;
      FUN_10033dc0(param_2,param_1[0x18a],unaff_retaddr);
      uStack_10f4 = CONCAT44(param_4,param_2);
      uStack_10fc = (double)CONCAT44(unaff_retaddr,auStack_10c8);
      uStack_1108._0_4_ = 0x10041262;
      uStack_1108._4_4_ = param_2;
      fStack_1100 = fVar1;
      (**(code **)(*param_1 + 0x2c8))();
      uStack_1108 = (double)CONCAT44(uStack_1108._4_4_,param_4);
      (**(code **)(*param_1 + 0x2cc))(param_2,uStack_18,param_2,auStack_10c8 + -0x18,uStack_10);
      FUN_10033890();
      uVar9 = *(undefined4 *)(PTR_DAT_10503500 + 4);
      uVar8 = uStack_28;
      uVar10 = param_4;
      uVar5 = (**(code **)(param_1[1] + 4))(uStack_28,uVar9,param_4);
      uVar6 = (**(code **)(param_1[1] + 8))(uVar5);
      FUN_10033d00(param_2,uVar6,uVar5,uVar8,uVar9,uVar10);
      FUN_10034120(param_2,auStack_1098,uStack_30,param_2,(int)&uStack_10fc + 4,param_4,uStack_28);
      FUN_100918b0();
      FUN_101680b0();
      if (-1 < iStack_94) {
        if (iStack_9c != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_9c);
          iStack_9c = 0;
        }
        uStack_98 = 0;
      }
      iStack_8c = iStack_9c;
      if ((-1 < iStack_94) && (iStack_9c != 0)) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_9c);
      }
      if (*(int *)(*param_2 + 0xa4) != 0) {
        (**(code **)(*param_1 + 0x288))(&uStack_1108);
        FUN_1002ccb0(param_2,uStack_30,param_2,&uStack_1108,param_4);
      }
      FUN_10036260(param_2,uStack_30,param_2,uStack_28);
    }
  }
  return;
}



int * __fastcall FUN_100413d0(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_EBX;
  int *piVar7;
  uint uVar8;
  undefined1 auStack_2 [2];
  
  FUN_100484f0();
  *(undefined1 *)((int)param_1 + 0x686) = 0;
  if (param_1[0x234] != 0) {
    FUN_100361b0();
    iVar4 = param_1[0x234];
    if (iVar4 != 0) {
      FUN_10167ca0();
      FUN_100918b0();
      FUN_100918b0();
      FUN_100918b0();
      FUN_10046ec0(iVar4);
    }
    param_1[0x234] = 0;
  }
  param_1[0x17c] = 0;
  piVar2 = (int *)param_1[0x22b];
  if (piVar2 != (int *)0x0) {
    FUN_1003de30();
    if (-1 < piVar2[2]) {
      if (*piVar2 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
        *piVar2 = 0;
      }
      piVar2[1] = 0;
    }
    FUN_10046ec0(piVar2);
    param_1[0x22b] = 0;
  }
  iVar4 = (**(code **)(param_1[1] + 0x20))();
  if (iVar4 != 0) {
    FUN_10036090();
    FUN_10037a70();
    if ((param_1[0x234] == 0) && (iVar4 = (**(code **)(param_1[1] + 0x20))(), iVar4 != 0)) {
      FUN_10036090();
    }
    piVar2 = (int *)param_1[0x234];
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      *(byte *)((int)param_1 + 0x83e) = (byte)(*(uint *)(*piVar2 + 0x98) >> 4) & 1;
      iVar4 = *DAT_1054ca28;
      uVar5 = (**(code **)(param_1[1] + 0x20))();
      cVar3 = (**(code **)(iVar4 + 0x2c))(uVar5);
      iVar6 = DAT_1053c378;
      param_1[0x22a] = -0x800001;
      iVar4 = param_1[0x224];
      *(bool *)((int)param_1 + 0x686) = cVar3 == '\0';
      param_1[0x192] = iVar6 + -1;
      if (iVar4 != 0) {
        FUN_100918b0();
        FUN_100918b0();
        FUN_10046ec0(iVar4);
        param_1[0x224] = 0;
      }
      iVar4 = *(int *)(*piVar2 + 0x9c);
      if (param_1[0x228] != iVar4) {
        param_1[0x228] = 0;
        FUN_1003bb70(0,iVar4,0);
        if (0 < *(int *)(*piVar2 + 0x9c)) {
          unaff_EBX = 0;
          iVar4 = 0;
          do {
            FUN_1034af10(param_1[0x225] + unaff_EBX);
            unaff_EBX = unaff_EBX + 0x30;
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(*piVar2 + 0x9c));
        }
      }
      param_1[0x197] = (int)param_1;
      param_1[0x198] = param_1[0x225];
      iVar4 = param_1[0x18a];
      if (iVar4 != 0) {
        FUN_100918b0();
        FUN_10033830();
        *(undefined4 *)(iVar4 + 0xff0) = 0;
        *(int *)(iVar4 + 0xff4) = iVar4;
        FUN_10046ec0(iVar4);
        param_1[0x18a] = 0;
      }
      iVar4 = param_1[0x230];
      iVar6 = FUN_10164cc0();
      if (iVar4 != iVar6) {
        uVar5 = FUN_10164cc0();
        param_1[0x230] = 0;
        FUN_1003e040(0,uVar5,0);
        iVar4 = 0;
        if (0 < param_1[0x230]) {
          iVar6 = 0;
          do {
            puVar1 = (uint *)(iVar6 + 0x48 + param_1[0x22d]);
            *puVar1 = *puVar1 & 0x7fffffff;
            puVar1 = (uint *)(iVar6 + 0x48 + param_1[0x22d]);
            *puVar1 = *puVar1 & 0x80000000;
            iVar4 = iVar4 + 1;
            iVar6 = iVar6 + 0x4c;
          } while (iVar4 < param_1[0x230]);
        }
      }
      uVar5 = FUN_10164ca0();
      FUN_100354c0(uVar5);
      iVar6 = 0;
      iVar4 = FUN_10164ca0();
      if (0 < iVar4) {
        piVar7 = param_1 + 0x1b2;
        do {
          iVar4 = FUN_10165860(iVar6);
          *(bool *)(iVar6 + param_1[0x1d2]) = *(float *)(iVar4 + 0x10) != 0.0;
          if ((param_1[0x14] == -1) && (-1 < iVar6)) {
            FUN_10029880(piVar2,iVar6,0,auStack_2 + -6);
            *piVar7 = unaff_EBX;
          }
          iVar6 = iVar6 + 1;
          piVar7 = piVar7 + 1;
          iVar4 = FUN_10164ca0();
        } while (iVar6 < iVar4);
      }
      uVar8 = *(uint *)(*piVar2 + 0xa4);
      if (3 < uVar8) {
        uVar8 = 4;
      }
      FUN_100354c0(uVar8);
      iVar4 = 0;
      if (0 < (int)uVar8) {
        iVar6 = 0;
        do {
          *(bool *)(iVar4 + param_1[0x1ff]) =
               (*(byte *)(*(int *)(*piVar2 + 0xa8) + iVar6 + 4 + *piVar2) & 0x38) != 0;
          (**(code **)(*param_1 + 0x28c))(iVar4,0);
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x38;
        } while (iVar4 < (int)uVar8);
      }
      *(undefined1 *)((int)param_1 + 0x8cd) = 1;
      FUN_1004fff0(3);
      FUN_1003e410();
      iVar4 = (**(code **)(param_1[1] + 0x80))(&DAT_103ca1d0);
      param_1[0x18b] = iVar4;
      cVar3 = (**(code **)(*param_1 + 0x268))();
      if (cVar3 != '\0') {
        FUN_1004fff0(0);
      }
      iVar4 = FUN_10164cc0();
      if (iVar4 != 0) {
        param_1[0x2c] = param_1[0x2c] | 0x40000;
      }
      cVar3 = (**(code **)(*param_1 + 0x314))();
      if ((cVar3 != '\0') && (param_1[0x210] != 0)) {
        param_1[0x210] = 0;
        FUN_1001a950(0x30);
        if ((char)param_1[0x206] != '\0') {
          FUN_10039170();
        }
        FUN_10039420();
      }
      (**(code **)(*param_1 + 0x2d0))();
      return piVar2;
    }
  }
  return (int *)0x0;
}



void __fastcall FUN_10041810(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x628);
  if (iVar1 != 0) {
    FUN_100918b0();
    FUN_10033830();
    *(undefined4 *)(iVar1 + 0xff0) = 0;
    *(int *)(iVar1 + 0xff4) = iVar1;
    FUN_10046ec0(iVar1);
    *(undefined4 *)(param_1 + 0x628) = 0;
  }
  FUN_1004a830();
  return;
}



void __fastcall FUN_10041860(undefined4 *param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = param_1[0x193] == DAT_104fd32c;
  *param_1 = &PTR_FUN_103c9c24;
  param_1[1] = &PTR_FUN_103c9b74;
  param_1[2] = &PTR_LAB_103c9b38;
  param_1[3] = &PTR_LAB_103c9b20;
  param_1[0x176] = &PTR_FUN_103c9b18;
  if ((bVar4) && (iVar3 = 0, 0 < DAT_1053c80c)) {
    do {
      if (*(undefined4 **)(DAT_1053c800 + iVar3 * 4) == param_1) {
        if ((iVar3 != -1) && (0 < DAT_1053c80c)) {
          if (iVar3 != DAT_1053c80c + -1) {
            *(undefined4 *)(DAT_1053c800 + iVar3 * 4) =
                 *(undefined4 *)(DAT_1053c800 + -4 + DAT_1053c80c * 4);
          }
          DAT_1053c80c = DAT_1053c80c + -1;
        }
        break;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1053c80c);
  }
  FUN_1003a540();
  FUN_1003e410();
  FUN_10046ec0(param_1[0x18d]);
  iVar3 = param_1[0x18a];
  if (iVar3 != 0) {
    FUN_100918b0();
    FUN_10033830();
    *(undefined4 *)(iVar3 + 0xff0) = 0;
    *(int *)(iVar3 + 0xff4) = iVar3;
    FUN_10046ec0(iVar3);
  }
  iVar3 = param_1[0x224];
  if (iVar3 != 0) {
    FUN_100918b0();
    FUN_100918b0();
    FUN_10046ec0(iVar3);
  }
  FUN_100361b0();
  iVar3 = param_1[0x234];
  if (iVar3 != 0) {
    FUN_10167ca0();
    FUN_100918b0();
    FUN_100918b0();
    FUN_100918b0();
    FUN_10046ec0(iVar3);
  }
  piVar2 = (int *)param_1[0x22b];
  if (piVar2 != (int *)0x0) {
    FUN_1003de30();
    if (-1 < piVar2[2]) {
      if (*piVar2 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
        *piVar2 = 0;
      }
      piVar2[1] = 0;
    }
    FUN_10046ec0(piVar2);
    param_1[0x22b] = 0;
  }
  if (param_1[0x23a] != 0) {
    FUN_102ebd00(param_1 + 0x238);
    param_1[0x23a] = 0;
  }
  FUN_100918b0();
  puVar1 = param_1 + 0x225;
  param_1[0x228] = 0;
  if (-1 < (int)param_1[0x227]) {
    if (*puVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(undefined4 *)((*puVar1 & 0xfffffffc) - 4))
      ;
      *puVar1 = 0;
    }
    param_1[0x226] = 0;
  }
  param_1[0x229] = *puVar1;
  FUN_1003dea0();
  param_1[0x211] = &PTR_FUN_103c96f4;
  *(undefined2 *)(param_1 + 0x215) = 0;
  *(undefined2 *)((int)param_1 + 0x852) = 0;
  FUN_10046ec0(param_1[0x219]);
  FUN_10046ec0(param_1[0x216]);
  if (param_1[0x213] != 0) {
    FUN_10046ec0(param_1[0x213] + -4);
  }
  param_1[0x213] = 0;
  param_1[0x211] = &PTR_LAB_103c93a0;
  param_1[0x1f7] = &PTR_FUN_103c96bc;
  FUN_1014fa70();
  FUN_10046ec0(param_1[0x1ff]);
  FUN_10046ec0(param_1[0x1fc]);
  FUN_101502a0();
  param_1[0x1f7] = &PTR_LAB_103c93a0;
  FUN_10017220();
  if (-1 < (int)param_1[0x1f0]) {
    iVar3 = param_1[0x1ee];
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x1ee] = 0;
    }
    param_1[0x1ef] = 0;
  }
  param_1[0x1ca] = &PTR_FUN_103c96bc;
  FUN_1014fa70();
  FUN_10046ec0(param_1[0x1d2]);
  FUN_10046ec0(param_1[0x1cf]);
  FUN_101502a0();
  param_1[0x1ca] = &PTR_LAB_103c93a0;
  *(undefined2 *)(param_1 + 0x1a4) = 0;
  FUN_100918b0();
  FUN_1004f8d0();
  return;
}



undefined4 * __thiscall FUN_10041b50(undefined4 *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1003f0f0();
  param_1[0x23c] = &PTR_LAB_103c8ef4;
  *param_1 = &PTR_FUN_103ca2ec;
  param_1[1] = &PTR_FUN_103ca23c;
  param_1[2] = &PTR_LAB_103ca204;
  param_1[3] = &PTR_LAB_103ca1ec;
  param_1[0x176] = &PTR_FUN_103ca1e4;
  param_1[0x23c] = &PTR_LAB_103ca1dc;
  param_1[0x245] = 0;
  param_1[0x24a] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x24b) = 0;
  *(undefined1 *)(param_1 + 0x23d) = 0;
  *(undefined1 *)((int)param_1 + 0x92d) = 0;
  *(undefined1 *)((int)param_1 + 0x8f5) = 0;
  param_1[0x23f] = 1;
  *(undefined1 *)(param_1 + 0x26a) = 0;
  param_1[0x26b] = 0;
  FUN_100f1000("client_ragdoll");
  if (param_2 == '\x01') {
    iVar1 = FUN_10001090(0x304);
    if (iVar1 != 0) {
      uVar2 = FUN_101502f0();
      param_1[0x177] = uVar2;
      return param_1;
    }
    param_1[0x177] = 0;
  }
  return param_1;
}



undefined4 __fastcall FUN_10041c50(int param_1)

{
  return *(undefined4 *)(param_1 + 0x8fc);
}



int * __thiscall FUN_10041c70(int *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  char unaff_BL;
  undefined4 unaff_ESI;
  float10 fVar7;
  
  cVar2 = (**(code **)(*param_1 + 0x27c))();
  if (cVar2 == '\x01') {
    cVar2 = FUN_1021e850(param_1,param_2);
    if (cVar2 != '\0') {
      FUN_10019360(0x20);
      return (int *)0x0;
    }
  }
  iVar4 = FUN_10046e90(0x9b0);
  if (iVar4 != 0) {
    piVar5 = (int *)FUN_10041b50(0);
    if (piVar5 != (int *)0x0) {
      piVar5[0x23f] = param_2;
      FUN_1003e410();
      uVar6 = (**(code **)(param_1[1] + 0x20))();
      uVar6 = (**(code **)(*DAT_1054ca28 + 0xc))(uVar6);
      cVar2 = (**(code **)(*piVar5 + 0x164))(uVar6,0);
      if (cVar2 == '\0') {
        (**(code **)(piVar5[2] + 4))();
        return (int *)0x0;
      }
      FUN_10048770(piVar5);
      uVar6 = (**(code **)(*param_1 + 0x2c))();
      FUN_1004a070(uVar6);
      uVar6 = (**(code **)(*param_1 + 0x30))();
      FUN_1004a150(uVar6);
      FUN_101565b0(param_1);
      FUN_10156690(param_1);
      *(undefined1 *)((int)piVar5 + 0x8cd) = 1;
      FUN_1004fff0(3);
      FUN_1003e410();
      cVar2 = (**(code **)(*param_1 + 0x27c))();
      if (cVar2 == '\x01') {
        uVar3 = FUN_10034390(param_1);
        *(undefined1 *)((int)piVar5 + 0x8f5) = uVar3;
        FUN_1021fcf0(piVar5,param_2);
        *(undefined1 *)(piVar5 + 0x23d) = 1;
      }
      if (unaff_BL != '\0') {
        *(undefined1 *)(param_1 + 0x20f) = 1;
        FUN_10019360(0x20);
      }
      if (((uint)param_1[0x2e] >> 4 & 1) != 0) {
        FUN_10019360(0x10);
      }
      *(undefined1 *)((int)piVar5 + 0x13d) = 1;
      FUN_10048c00(*(undefined1 *)((int)param_1 + 0x11b),0);
      cVar2 = *(char *)((int)param_1 + 0x5e);
      cVar1 = *(char *)((int)param_1 + 0x5d);
      if ((char)piVar5[0x17] != (char)param_1[0x17]) {
        *(char *)(piVar5 + 0x17) = (char)param_1[0x17];
      }
      if (*(char *)((int)piVar5 + 0x5d) != cVar1) {
        *(char *)((int)piVar5 + 0x5d) = cVar1;
      }
      if (*(char *)((int)piVar5 + 0x5e) != cVar2) {
        *(char *)((int)piVar5 + 0x5e) = cVar2;
      }
      uVar6 = FUN_10046840();
      FUN_1004c300(uVar6);
      fVar7 = (float10)FUN_10046870();
      FUN_10047c00((float)fVar7);
      iVar4 = (**(code **)(param_1[1] + 0x28))();
      if (piVar5[0x182] != iVar4) {
        piVar5[0x182] = iVar4;
        FUN_10046b30();
      }
      iVar4 = (**(code **)(param_1[1] + 0x90))();
      if (piVar5[0x181] != iVar4) {
        piVar5[0x181] = iVar4;
        FUN_10046b30();
      }
      piVar5[0x18e] = param_1[0x18e];
      piVar5[399] = param_1[399];
      piVar5[400] = param_1[400];
      piVar5[0x191] = param_1[0x191];
      (**(code **)(*piVar5 + 0x1bc))(0xc4a1a000);
      uVar6 = FUN_100ebd80(unaff_ESI);
      FUN_102b7f90(uVar6);
      FUN_100408f0(param_1);
      return piVar5;
    }
  }
  return (int *)0x0;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

int __thiscall FUN_10041ee0(int *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puStack_4810;
  undefined4 uStack_480c;
  undefined1 auStack_4800 [6128];
  undefined1 auStack_3010 [16];
  undefined1 auStack_3000 [6128];
  undefined1 auStack_1810 [16];
  undefined1 auStack_1800 [6140];
  undefined4 uStack_4;
  
  uStack_4 = 0x10041eea;
  uStack_480c = 1;
  puStack_4810 = (undefined1 *)0x10041ef5;
  FUN_100486a0();
  uStack_480c = 0x10041efe;
  (**(code **)(*param_1 + 0x2c))();
  uStack_480c = 1;
  puStack_4810 = param_2;
  iVar1 = FUN_10041c70();
  if (iVar1 == 0) {
    return 0;
  }
