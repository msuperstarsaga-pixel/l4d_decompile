        else {
          fStack_264 = param_8 + (param_9 - param_8) * fStack_234;
        }
        fStack_264 = fStack_264 * 2.0;
        fStack_268 = fStack_284;
        FUN_10284660(&fStack_280);
        iVar7 = iVar7 + iStack_258;
        fStack_284 = fStack_284 + (float)fVar10;
        iStack_2a0 = iStack_2a0 + 1;
      } while (iStack_2a0 < param_13);
      piVar5 = piStack_250;
    }
    FUN_102844c0();
    FUN_1001e280();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xc))();
      (**(code **)(*piVar5 + 4))();
    }
  }
  return;
}



void FUN_1001f980(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,float *param_6,float *param_7,float param_8,float param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,int param_13,
                 uint param_14,float *param_15,float param_16,undefined4 param_17)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float10 fVar7;
  float fStack_2b4;
  int iStack_2b0;
  float local_2a8;
  int iStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  uint uStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  int *piStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  undefined4 uStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  undefined1 auStack_23c [12];
  undefined **ppuStack_230;
  undefined4 uStack_4;
  
  uVar3 = FUN_10323720(param_5);
  iVar4 = FUN_1001e8e0(param_3,uVar3);
  if ((iVar4 != 0) && (1 < param_13)) {
    if ((*(int **)(iVar4 + 0x10) != (int *)0x0) &&
       (piVar5 = (int *)(**(code **)(**(int **)(iVar4 + 0x10) + 0xbc))
                                  ("$hdrcolorscale",&DAT_104e03c4), piVar5 != (int *)0x0)) {
      (**(code **)(*piVar5 + 0xc))(param_17);
    }
    if (param_1 < param_13) {
      param_13 = param_1;
    }
    fVar2 = 1.0 / (float)(param_13 + -1);
    fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               (*param_7 * *param_7 + param_7[1] * param_7[1] +
                                param_7[2] * param_7[2]);
    fStack_274 = (float)(fVar7 * (float10)0.01 * (float10)fVar2);
    fVar7 = (float10)FUN_103241da();
    fStack_2a0 = (float)fVar7;
    uStack_288 = param_14 & 0x40;
    fStack_2b4 = 1.0;
    if (uStack_288 != 0) {
      fStack_2b4 = 0.0;
    }
    fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               (*param_7 * *param_7 +
                                param_7[1] * param_7[1] + param_7[2] * param_7[2]);
    fVar7 = (float10)param_16 / fVar7;
    if (fVar7 <= (float10)1) {
      if (fVar7 < (float10)1e-06) {
        fVar7 = (float10)1e-06;
      }
    }
    else {
      fVar7 = (float10)1;
    }
    fVar1 = (float)fVar7;
    FUN_1001e590();
    piVar5 = (int *)(**(code **)(*DAT_10562ccc + 0x180))();
    piStack_270 = piVar5;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))();
    }
    ppuStack_230 = CBeamSegDraw::vftable;
    FUN_1001e2e0();
    uStack_4 = 0;
    FUN_10284560(piVar5,param_13,0,0,0);
    local_2a8 = 0.0;
    fStack_29c = 0.0;
    iStack_2b0 = 0;
    iStack_2a4 = 0;
    if (0 < param_13) {
      do {
        uStack_24c = 0x3f800000;
        fStack_278 = (float)iStack_2a4 * fVar2;
        if (uStack_288 == 0) {
          if ((param_14 & 0x80) != 0) {
            fStack_2b4 = 1.0 - fStack_278 / fVar1;
          }
        }
        else if ((param_14 & 0x80) == 0) {
          fStack_2b4 = fStack_278 / fVar1;
        }
        else if (0.5 <= fStack_278) {
          fStack_2b4 = (1.0 - fStack_278 / fVar1) * 2.0;
        }
        else {
          fStack_2b4 = (fStack_278 / fVar1) * 2.0;
        }
        if (0.0 <= fStack_2b4) {
          if (1.0 < fStack_2b4) {
            fStack_2b4 = 1.0;
          }
        }
        else {
          fStack_2b4 = 0.0;
        }
        fStack_260 = *param_15 * fStack_2b4;
        fStack_25c = fStack_2b4 * param_15[1];
        fStack_258 = fStack_2b4 * param_15[2];
        FUN_1001e600(&fStack_26c,iStack_2a4,param_1,param_2,param_6,param_7,auStack_23c,param_13,
                     param_11,param_10,fStack_278,param_14);
        if (param_9 == param_8) {
          fStack_250 = param_8;
        }
        else {
          fStack_250 = (param_9 - param_8) * fStack_278 + param_8;
        }
        fStack_250 = fStack_250 + fStack_250;
        if (iStack_2a4 < iStack_2b0) {
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        fStack_254 = fStack_2a0;
        FUN_10284660(&fStack_26c);
        fStack_2a0 = fStack_2a0 + fStack_274;
        if (((double)param_13 * 0.5 == (double)iStack_2a4) &&
           (local_2a8 = fStack_250 * 0.25, 1.0 < local_2a8)) {
          iStack_2b0 = iStack_2b0 + 1;
          fStack_294 = fStack_26c;
          fStack_290 = fStack_268;
          fStack_28c = fStack_264;
          pfVar6 = (float *)FUN_10164650();
          fStack_284 = *pfVar6 * 32.0;
          fStack_280 = pfVar6[1] * 32.0;
          fStack_27c = pfVar6[2] * 32.0;
          pfVar6 = (float *)FUN_10164670();
          fStack_248 = (*param_6 + *param_7 + *pfVar6 * 32.0 + fStack_284) - fStack_294;
          fStack_244 = (param_6[1] + param_7[1] + pfVar6[1] * 32.0 + fStack_280) - fStack_290;
          fStack_240 = (param_6[2] + param_7[2] + pfVar6[2] * 32.0 + fStack_27c) - fStack_28c;
          fStack_29c = param_9;
          if (iStack_2a4 < iStack_2b0) {
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
        }
        iStack_2a4 = iStack_2a4 + 1;
      } while (iStack_2a4 < param_13);
      piVar5 = piStack_270;
    }
    FUN_102844c0();
    if (iStack_2b0 != 0) {
      FUN_1001f980(param_1,param_2,param_3,param_4,param_5,&fStack_294,&fStack_248,local_2a8,
                   fStack_29c,param_10,param_11,param_12,param_13,param_14,param_15,param_16,
                   param_17);
    }
    FUN_1001e280();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xc))();
      (**(code **)(*piVar5 + 4))();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1001ff00(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,float *param_8,float param_9,
                 float param_10,float param_11,float param_12,undefined4 param_13,int param_14,
                 uint param_15,float *param_16,undefined4 param_17,undefined4 param_18,
                 undefined4 param_19)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  int unaff_ESI;
  int iVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 fVar11;
  int unaff_retaddr;
  float fVar12;
  int iStack_31c;
  int iStack_314;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  undefined4 uStack_2f0;
  int iStack_2ec;
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  int iStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float *pfStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  int *piStack_250;
  int *piStack_24c;
  float fStack_248;
  float *pfStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  undefined **ppuStack_230;
  undefined4 uStack_4;
  
  uVar4 = FUN_10323720(param_7);
  iVar5 = FUN_1001e8e0(param_3,uVar4);
  if ((iVar5 != 0) && (1 < (int)param_15)) {
    if ((*(int **)(iVar5 + 0x10) != (int *)0x0) &&
       (piVar6 = (int *)(**(code **)(**(int **)(iVar5 + 0x10) + 0xbc))
                                  ("$hdrcolorscale",&DAT_104e03c8), piVar6 != (int *)0x0)) {
      (**(code **)(*piVar6 + 0xc))(param_19);
    }
    if ((int)param_1 < (int)param_15) {
      param_15 = param_1;
    }
    local_2e8 = (float)((uint)param_16 & 0x10);
    if ((local_2e8 != 0.0) && ((int)param_15 < 0x10)) {
      param_15 = 0x10;
    }
    uVar4 = *(undefined4 *)(iVar5 + 0x10);
    piVar6 = (int *)(**(code **)(*DAT_10562ccc + 0x180))();
    piStack_24c = piVar6;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))();
    }
    ppuStack_230 = CBeamSegDraw::vftable;
    FUN_1001e2e0();
    fVar12 = (float)((int)param_8 + -1);
    uStack_4 = 0;
    fStack_2c4 = fVar12;
    FUN_10284560(piVar6,(param_15 - 1) * (int)fVar12,uVar4,0,0);
    iVar5 = (**(code **)(*DAT_104f31b8 + 0x28))(param_4);
    iStack_2d8 = 0;
    if (iVar5 != 0) {
      FUN_10152380(3);
      iStack_2d8 = *(int *)(iVar5 + 0x10);
    }
    if (param_9 == param_10) {
      fStack_2ac = 0.0;
    }
    else {
      fStack_2ac = (param_10 - param_9) / (float)param_7;
    }
    iVar5 = (int)param_8 * 0xd;
    fVar1 = *param_8 - *(float *)(iVar5 + -0xc);
    fVar3 = param_8[1] - *(float *)(iVar5 + -8);
    fVar2 = param_8[2] - *(float *)(iVar5 + -4);
    (*(code *)PTR_FUN_104d4d9c)(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1);
    local_2e8 = 0.0;
    fStack_2e4 = 0.0;
    iStack_314 = 0;
    fStack_2e0 = 0.0;
    if (0 < (int)fVar12) {
      fStack_2a8 = 1.0 / (float)unaff_ESI;
      fVar10 = (float10)FUN_103241da();
      fStack_260 = (float)fVar10;
      fStack_268 = (float)(unaff_retaddr + -1);
      piStack_24c = (int *)(param_15 & 0x40);
      while( true ) {
        if (iStack_314 == 0) {
          local_2e8 = *param_8;
          fStack_2e4 = param_8[1];
          fStack_2e0 = param_8[2];
          fStack_2c4 = local_2e8;
          fStack_2c0 = fStack_2e4;
          fStack_2bc = fStack_2e0;
        }
        else {
          fStack_2c4 = param_8[iStack_314 * 3 + -3];
          fStack_2c0 = param_8[iStack_314 * 3 + -2];
          fStack_2bc = param_8[iStack_314 * 3 + -1];
        }
        fStack_25c = param_8[iStack_314 * 3];
        iVar5 = iStack_314 + 2;
        fStack_258 = param_8[iStack_314 * 3 + 1];
        fStack_254 = param_8[iStack_314 * 3 + 2];
        fStack_280 = param_8[iStack_314 * 3 + 3];
        fStack_27c = param_8[iStack_314 * 3 + 4];
        fStack_278 = param_8[iStack_314 * 3 + 5];
        if (iVar5 < (int)fVar12) {
          fStack_2b8 = param_8[iVar5 * 3];
          fStack_2b4 = param_8[iVar5 * 3 + 1];
          fStack_2b0 = param_8[iVar5 * 3 + 2];
        }
        else {
          fStack_2b8 = param_8[iStack_314 * 3 + 3];
          fStack_2b4 = param_8[iStack_314 * 3 + 4];
          fStack_2b0 = param_8[iStack_314 * 3 + 5];
        }
        fVar10 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                    ((fStack_27c - fStack_258) * (fStack_27c - fStack_258) +
                                     (fStack_278 - fStack_254) * (fStack_278 - fStack_254) +
                                     (fStack_280 - fStack_25c) * (fStack_280 - fStack_25c));
        fVar10 = fVar10 * (float10)0.01;
        if (fVar10 < (float10)0.5) {
          fVar10 = (float10)0.5;
        }
        fStack_2d4 = (float)fVar10;
        fStack_248 = (float)((float10)fStack_2a8 * fVar10);
        fStack_2d0 = fStack_260;
        if (iStack_2ec == 0) {
          param_11 = (float)(fVar10 * (float10)param_11);
        }
        else {
          param_11 = param_11 * 100.0;
          fStack_2d4 = (float)param_14 * 0.1;
        }
        iVar7 = FUN_10323720();
        iVar5 = iVar7;
        if (iStack_2ec != 0) {
          iVar5 = 0;
        }
        fStack_2fc = 1.0;
        if (piStack_24c != (int *)0x0) {
          fStack_2fc = 0.0;
        }
        uStack_2f0 = 0x3f800000;
        iVar9 = iStack_314 + 1;
        fStack_304 = *param_16 * fStack_2fc;
        fStack_300 = fStack_2fc * param_16[1];
        fStack_2fc = fStack_2fc * param_16[2];
        iStack_31c = 1;
        fStack_264 = (float)iStack_314 * fStack_2ac + param_9;
        fStack_26c = fStack_2ac * (float)iVar9 + param_9;
        fVar12 = 0.0;
        fVar10 = extraout_ST0;
        fStack_240 = fStack_304;
        fStack_23c = fStack_300;
        fStack_238 = fStack_2fc;
        if (1 < param_14) {
          while( true ) {
            fVar1 = (float)((float10)iStack_31c * fVar10);
            fStack_2a4 = 0.0;
            fStack_2a0 = 0.0;
            fStack_29c = 0.0;
            FUN_102bcef0(&fStack_2c4,&fStack_25c,&fStack_280,&fStack_2b8,
                         (float)((float10)iStack_31c * fVar10),&fStack_2a4);
            fStack_310 = fStack_2a4;
            fStack_30c = fStack_2a0;
            fStack_308 = fStack_29c;
            if (iStack_2d8 != 0) {
              fStack_28c = fStack_2a4 - local_2e8;
              fStack_288 = fStack_2a0 - fStack_2e4;
              fStack_284 = fStack_29c - fStack_2e0;
              (*(code *)PTR_FUN_104d4da8)();
              pfVar8 = (float *)FUN_10173660();
              fStack_298 = *pfVar8 - fStack_310;
              fStack_294 = pfVar8[1] - fStack_30c;
              fStack_290 = pfVar8[2] - fStack_308;
              (*(code *)PTR_FUN_104d4da8)();
              fVar2 = ABS(fStack_294 * fStack_288 +
                          fStack_290 * fStack_284 + fStack_298 * fStack_28c);
              if ((_DAT_104a4f4c < fVar2) && (fVar12 < fVar2)) {
                fVar12 = fVar2;
              }
              local_2e8 = fStack_310;
              fStack_2e4 = fStack_30c;
              fStack_2e0 = fStack_308;
            }
            if (param_11 != 0.0) {
              fVar2 = param_11 * *(float *)(param_1 + (iVar5 >> 0x10) * 4);
              if (iStack_2ec == 0) {
                pfVar8 = (float *)FUN_101736a0();
                fStack_310 = *pfVar8 * fVar2 + fStack_310;
                fStack_30c = pfVar8[1] * fVar2 + fStack_30c;
                fStack_308 = fVar2 * pfVar8[2] + fStack_308;
                fVar10 = (float10)fcos((float10)fVar1 * (float10)9.42477796076938 +
                                       (float10)param_12);
                fVar2 = (float)((float10)param_11 *
                                (float10)*(float *)(param_1 + (iVar5 >> 0x10) * 4) * fVar10);
                pfVar8 = (float *)FUN_10173690();
                fVar3 = fVar2 * *pfVar8;
              }
              else {
                pfStack_244 = &fStack_2cc;
                pfStack_274 = &fStack_2dc;
                fStack_270 = fVar1 * fStack_2d4 * 3.1415927 + param_12;
                fVar10 = (float10)fcos((float10)fStack_270);
                fVar11 = (float10)fsin((float10)fStack_270);
                fStack_2cc = (float)fVar10;
                fStack_2dc = (float)fVar11;
                pfVar8 = (float *)FUN_101736a0();
                fStack_2dc = fStack_2dc * fVar2;
                fStack_310 = *pfVar8 * fStack_2dc + fStack_310;
                fStack_30c = pfVar8[1] * fStack_2dc + fStack_30c;
                fStack_308 = fStack_2dc * pfVar8[2] + fStack_308;
                pfVar8 = (float *)FUN_10173690();
                fVar2 = fStack_2cc * fVar2;
                fVar3 = *pfVar8 * fVar2;
              }
              fStack_310 = fVar3 + fStack_310;
              fStack_30c = pfVar8[1] * fVar2 + fStack_30c;
              fStack_308 = fVar2 * pfVar8[2] + fStack_308;
            }
            fStack_2f4 = param_9;
            if (param_9 != param_10) {
              fStack_2f4 = (fStack_26c - fStack_264) * fVar1 + fStack_264;
            }
            fStack_2f4 = fStack_2f4 + fStack_2f4;
            fStack_2f8 = fStack_2d0;
            FUN_10284660(&fStack_310);
            iStack_31c = iStack_31c + 1;
            fStack_2d0 = fStack_2d0 + fStack_248;
            iVar5 = iVar5 + iVar7;
            if (param_14 <= iStack_31c) break;
            fVar10 = (float10)fStack_2a8;
          }
        }
        if ((int)fStack_2c8 <= iVar9) break;
        fVar12 = fStack_2c8;
        iStack_314 = iVar9;
      }
      piVar6 = piStack_250;
    }
    FUN_102844c0();
    iVar5 = iStack_2d8;
    if (iStack_2d8 != 0) {
      (**(code **)(*piVar6 + 0x24))(iStack_2d8,0);
      FUN_1001e9f0(iVar5,&fStack_280,param_4,&fStack_240,param_18);
    }
    FUN_1001e280();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0xc))();
      (**(code **)(*piVar6 + 4))();
    }
  }
  return;
}



void FUN_10020760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10323720(param_3);
  iVar2 = FUN_1001e8e0(param_1,uVar1);
  if (iVar2 != 0) {
    FUN_1001e9f0(*(undefined4 *)(iVar2 + 0x10),param_4,param_5,param_6,param_7);
  }
  return;
}



void FUN_100207b0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar10;
  float *in_stack_00000014;
  float *in_stack_0000001c;
  float in_stack_00000028;
  int in_stack_00000030;
  int iVar11;
  float fVar12;
  float fStack_22c;
  int *piStack_220;
  undefined1 auStack_208 [8];
  int *piStack_200;
  undefined1 auStack_1fc [16];
  float fStack_1ec;
  undefined4 uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined1 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  int *piStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined1 uStack_13c;
  int *piStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 uStack_118;
  undefined4 uStack_d4;
  int *piStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_64;
  float *pfStack_5c;
  undefined4 *puStack_54;
  uint *puStack_34;
  float *pfStack_8;
  
  FUN_10323720();
  iVar6 = FUN_1001e8e0();
  if ((iVar6 != 0) && (1 < in_stack_00000030)) {
    if ((*(int **)(iVar6 + 0x10) != (int *)0x0) &&
       (piVar7 = (int *)(**(code **)(**(int **)(iVar6 + 0x10) + 0xbc))(), piVar7 != (int *)0x0)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    if (param_1 < in_stack_00000030) {
      in_stack_00000030 = param_1;
    }
    fVar10 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                (*in_stack_0000001c * *in_stack_0000001c +
                                 in_stack_0000001c[1] * in_stack_0000001c[1] +
                                 in_stack_0000001c[2] * in_stack_0000001c[2]);
    fVar10 = fVar10 * (float10)0.01;
    if (fVar10 < (float10)0.5) {
      fVar10 = (float10)0.5;
    }
    fVar1 = (float)(((float10)1 / (float10)(in_stack_00000030 + -1)) * fVar10);
    FUN_103241da();
    fStack_1ec = in_stack_0000001c[2] * in_stack_00000028;
    piVar7 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    piStack_200 = piVar7;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))();
    }
    fVar12 = 0.0;
    piVar8 = (int *)(**(code **)(*piVar7 + 0xe0))(1,0,0,0);
    FUN_1001e2e0();
    uStack_13c = 1;
    uStack_140 = 3;
    iVar6 = in_stack_00000030 * 2;
    piStack_144 = piVar8;
    (**(code **)(*piVar8 + 0x28))(3);
    (**(code **)(*piStack_148 + 0x44))(iVar6,iVar6,auStack_1fc);
    piStack_148 = (int *)uStack_164;
    uStack_12c = uStack_16c;
    piStack_138 = piVar8 + 1;
    uStack_13c = uStack_158;
    uStack_130 = 0;
    uStack_118 = 0;
    uStack_128 = 0;
    iStack_134 = iVar6;
    FUN_1001dff0(piVar8,iVar6,auStack_208);
    uStack_128 = 0;
    FUN_1001e060();
    iVar6 = 0;
    if (0 < in_stack_00000030) {
      do {
        fVar2 = *pfStack_8;
        fVar3 = pfStack_8[1];
        fVar4 = pfStack_8[2];
        *puStack_34 = (((uint)(*in_stack_00000014 * 255.0 + 8388608.0) & 0xff | 0xffffff00) << 8 |
                      (uint)(in_stack_00000014[1] * 255.0 + 8388608.0) & 0xff) << 8 |
                      (uint)(in_stack_00000014[2] * 255.0 + 8388608.0) & 0xff;
        *puStack_54 = 0x3f800000;
        puStack_54[1] = fVar12;
        *pfStack_5c = fVar2;
        pfStack_5c[1] = fVar3;
        pfStack_5c[2] = fVar4;
        iVar11 = iVar6;
        FUN_1001e0e0();
        fVar10 = (float10)(((float)iVar11 * unaff_EBX + (float)iVar11 * unaff_EBX) * 3.1415927);
        fcos(fVar10);
        fsin(fVar10);
        fVar2 = *pfStack_8;
        fVar3 = pfStack_8[1];
        fVar4 = pfStack_8[2];
        *puStack_34 = (((uint)(*in_stack_00000014 * 255.0 + 8388608.0) & 0xff | 0xffffff00) << 8 |
                      (uint)(in_stack_00000014[1] * 255.0 + 8388608.0) & 0xff) << 8 |
                      (uint)(in_stack_00000014[2] * 255.0 + 8388608.0) & 0xff;
        *puStack_54 = 0;
        puStack_54[1] = fVar12;
        *pfStack_5c = unaff_ESI * fVar1 + fVar2;
        pfStack_5c[1] = unaff_EDI * fVar1 + fVar3;
        pfStack_5c[2] = fVar4;
        FUN_1001e0e0();
        iVar6 = iVar6 + 1;
        fVar12 = fVar12 + fStack_22c;
      } while (iVar6 < in_stack_00000030);
      piVar8 = (int *)(in_stack_00000030 + -1);
      piVar7 = piStack_220;
    }
    if ((char)piStack_14c != '\0') {
      uVar9 = FUN_1001e460(uStack_150,uStack_64);
      FUN_1001e1c0(uStack_150,uVar9);
    }
    (**(code **)(*piStack_154 + 0x50))(uStack_64,uStack_130,auStack_208);
    piStack_144 = (int *)0x0;
    uStack_140 = 0;
    uStack_74 = 0;
    uStack_7c = 0;
    uStack_d4 = 0xffffffff;
    uStack_160 = 0;
    (**(code **)(*piVar8 + 0x30))(0xffffffff,0);
    if ((piStack_84 != (int *)0x0) && (cVar5 = (**(code **)(*piStack_84 + 8))(), cVar5 != '\0')) {
      (**(code **)(*piStack_84 + 0x10))();
    }
    if ((piStack_14c != (int *)0x0) && (cVar5 = (**(code **)(*piStack_14c + 8))(), cVar5 != '\0')) {
      (**(code **)(*piStack_14c + 0x10))();
    }
    (**(code **)(*piVar7 + 0xc))();
    (**(code **)(*piVar7 + 4))();
  }
  return;
}



void FUN_10020c80(int param_1,float param_2,undefined4 param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  float unaff_EBX;
  float10 fVar11;
  float10 fVar12;
  float unaff_retaddr;
  int in_stack_00000030;
  float fStack_248;
  int *piStack_220;
  undefined1 auStack_208 [8];
  int *piStack_200;
  undefined1 auStack_1fc [144];
  undefined4 uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined1 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  int *piStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined1 uStack_13c;
  int *piStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 uStack_118;
  undefined4 uStack_d4;
  int *piStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_64;
  float *pfStack_5c;
  undefined4 *puStack_54;
  uint *puStack_34;
  float *pfStack_8;
  int iStack_4;
  
  FUN_10323720();
  iVar7 = FUN_1001e8e0();
  if ((iVar7 != 0) && (1 < in_stack_00000030)) {
    if ((*(int **)(iVar7 + 0x10) != (int *)0x0) &&
       (piVar8 = (int *)(**(code **)(**(int **)(iVar7 + 0x10) + 0xbc))(), piVar8 != (int *)0x0)) {
      (**(code **)(*piVar8 + 0xc))();
    }
    if (param_1 < in_stack_00000030) {
      in_stack_00000030 = param_1;
    }
    (*(code *)PTR_FUN_104d4d9c)();
    fVar11 = (float10)FUN_103241da();
    piVar8 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    piStack_200 = piVar8;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))();
    }
    fStack_248 = 0.0;
    piVar9 = (int *)(**(code **)(*piVar8 + 0xe0))(1);
    FUN_1001e2e0();
    uStack_13c = 1;
    uStack_140 = 3;
    iVar7 = in_stack_00000030 * 2;
    piStack_144 = piVar9;
    (**(code **)(*piVar9 + 0x28))(3);
    (**(code **)(*piStack_148 + 0x44))(iVar7,iVar7,auStack_1fc);
    piStack_148 = (int *)uStack_164;
    uStack_12c = uStack_16c;
    piStack_138 = piVar9 + 1;
    uStack_13c = uStack_158;
    uStack_130 = 0;
    uStack_118 = 0;
    uStack_128 = 0;
    iStack_134 = iVar7;
    FUN_1001dff0(piVar9,iVar7,auStack_208);
    uStack_128 = 0;
    FUN_1001e060();
    fVar1 = *(float *)(iStack_4 + 8);
    iVar7 = 0;
    if (0 < in_stack_00000030) {
      do {
        fVar2 = (float)iVar7 * (float)(in_stack_00000030 + -1);
        fVar12 = (float10)((fVar2 + fVar2) * 3.1415927);
        fVar5 = (float10)fcos(fVar12);
        fVar12 = (float10)fsin(fVar12);
        fVar2 = *pfStack_8;
        fVar3 = pfStack_8[1];
        fVar4 = pfStack_8[2];
        *puStack_34 = 0xff000000;
        *puStack_54 = 0x3f800000;
        puStack_54[1] = fStack_248;
        *pfStack_5c = (float)fVar12 * fVar1 * param_2 + fVar2;
        pfStack_5c[1] = (float)fVar5 * fVar1 * param_2 + fVar3;
        pfStack_5c[2] = unaff_retaddr + fVar4;
        FUN_1001e0e0();
        fVar2 = *pfStack_8;
        fVar3 = pfStack_8[1];
        fVar4 = pfStack_8[2];
        *puStack_34 = (((uint)(*param_5 * 255.0 + 8388608.0) & 0xff | 0xffffff00) << 8 |
                      (uint)(param_5[1] * 255.0 + 8388608.0) & 0xff) << 8 |
                      (uint)(param_5[2] * 255.0 + 8388608.0) & 0xff;
        *puStack_54 = 0;
        puStack_54[1] = fStack_248;
        *pfStack_5c = (float)fVar12 * (fVar1 + unaff_retaddr) * param_2 + fVar2;
        pfStack_5c[1] = (fVar1 + unaff_retaddr) * (float)fVar5 * param_2 + fVar3;
        pfStack_5c[2] = fVar4 - unaff_retaddr;
        FUN_1001e0e0();
        iVar7 = iVar7 + 1;
        fStack_248 = fStack_248 + unaff_EBX;
      } while (iVar7 < in_stack_00000030);
      piVar9 = (int *)(float)fVar11;
      piVar8 = piStack_220;
    }
    if ((char)piStack_14c != '\0') {
      uVar10 = FUN_1001e460(uStack_150,uStack_64);
      FUN_1001e1c0(uStack_150,uVar10);
    }
    (**(code **)(*piStack_154 + 0x50))(uStack_64,uStack_130,auStack_208);
    piStack_144 = (int *)0x0;
    uStack_140 = 0;
    uStack_74 = 0;
    uStack_7c = 0;
    uStack_d4 = 0xffffffff;
    uStack_160 = 0;
    (**(code **)(*piVar9 + 0x30))(0xffffffff,0);
    if ((piStack_84 != (int *)0x0) && (cVar6 = (**(code **)(*piStack_84 + 8))(), cVar6 != '\0')) {
      (**(code **)(*piStack_84 + 0x10))();
    }
    if ((piStack_14c != (int *)0x0) && (cVar6 = (**(code **)(*piStack_14c + 8))(), cVar6 != '\0')) {
      (**(code **)(*piStack_14c + 0x10))();
    }
    (**(code **)(*piVar8 + 0xc))();
    (**(code **)(*piVar8 + 4))();
  }
  return;
}



// WARNING: Restarted to delay deadcode elimination for space: stack

void FUN_10021170(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uVar11;
  uint uVar12;
  float fVar13;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float *in_stack_0000001c;
  float *in_stack_00000020;
  float in_stack_00000028;
  int in_stack_00000034;
  int *piVar17;
  float fStack_2c8;
  float fStack_2c4;
  float fVar18;
  float *pfStack_2b8;
  float fStack_29c;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float local_278;
  float local_274;
  float local_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float *pfStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float *pfStack_21c;
  int aiStack_218 [3];
  undefined1 auStack_20c [20];
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined1 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  char cStack_15c;
  int *piStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined1 uStack_14c;
  int *piStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 uStack_128;
  undefined4 uStack_e4;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_74;
  float *pfStack_6c;
  undefined4 *puStack_64;
  undefined4 uStack_2c;
  int iStack_28;
  code *pcStack_24;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  local_1f8 = 0;
  local_1f4 = 0;
  FUN_10323720();
  iVar6 = FUN_1001e8e0();
  if (iVar6 != 0) {
    if ((*(int **)(iVar6 + 0x10) != (int *)0x0) &&
       (piVar7 = (int *)(**(code **)(**(int **)(iVar6 + 0x10) + 0xbc))(), piVar7 != (int *)0x0)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    local_278 = *in_stack_00000020;
    local_274 = in_stack_00000020[1];
    local_270 = in_stack_00000020[2];
    if (1 < in_stack_00000034) {
      iVar6 = FUN_10323720();
      if (param_1 * 8 < iVar6) {
        iVar6 = param_1 * 8;
      }
      fVar14 = (float10)(*(code *)PTR_FUN_104d4d9c)();
      fVar14 = fVar14 * (float10)0.031415926535897934;
      if (fVar14 < (float10)0.5) {
        fVar14 = (float10)0.5;
      }
      fStack_29c = (float)fVar14;
      fVar16 = (float10)1 / (float10)(iVar6 + -1);
      pfStack_23c = (float *)(float)fVar16;
      fStack_22c = (float)(fVar16 * fVar14 * (float10)0.125);
      fVar14 = (float10)FUN_103241da();
      fStack_288 = (float)fVar14;
      fStack_254 = fStack_29c * in_stack_00000028 * 0.125;
      iVar8 = FUN_10323720();
      local_278 = local_278 * 0.5;
      pfStack_21c = (float *)(iVar8 * 8);
      local_274 = local_274 * 0.5;
      fStack_25c = 0.0;
      local_270 = local_270 * 0.5;
      fStack_238 = *in_stack_0000001c + local_278;
      fStack_234 = in_stack_0000001c[1] + local_274;
      fStack_230 = in_stack_0000001c[2] + local_270;
      fVar14 = (float10)(*(code *)PTR_FUN_104d4d9c)();
      fStack_26c = (float)((float10)fStack_238 + fVar14);
      fStack_268 = (float)((float10)fStack_234 + fVar14);
      fStack_264 = fStack_230 + fStack_254;
      fStack_250 = (float)((float10)fStack_238 - fVar14);
      fStack_24c = (float)((float10)fStack_234 - fVar14);
      fStack_248 = fStack_230 - fStack_254;
      iVar8 = (**(code **)(*DAT_104f319c + 0x7c))();
      if (iVar8 != 0) {
        pfStack_2b8 = &fStack_258;
        cVar5 = (**(code **)(*DAT_104f319c + 0x84))();
        if (cVar5 == '\0') {
          fStack_290 = -fStack_288;
          fStack_28c = 0.0;
          fStack_2c4 = 2.5653405e-29;
          (*(code *)PTR_FUN_104d4da8)();
          fStack_2c4 = (float)DAT_10562cc8;
          fVar13 = (float)((int)(iVar6 + (iVar6 >> 0x1f & 7U)) >> 3);
          fStack_290 = fStack_290 * (float)&fStack_250;
          fStack_28c = (float)&fStack_250 * fStack_28c;
          fStack_2c8 = 2.5653613e-29;
          fStack_268 = fVar13;
          FUN_1001e8b0();
          fStack_2c4 = 0.0;
          fStack_2c8 = 0.0;
          piVar7 = (int *)(**(code **)((int)fStack_250 + 0xe0))(1,0);
          FUN_1001e2e0();
          uStack_14c = 1;
          uStack_150 = 3;
          iVar8 = iVar6 * 2 + 2;
          piStack_154 = piVar7;
          (**(code **)(*piVar7 + 0x28))(3);
          (**(code **)(*piStack_158 + 0x44))(iVar8,iVar8,auStack_20c);
          piStack_158 = (int *)uStack_174;
          uStack_13c = uStack_17c;
          piStack_148 = piVar7 + 1;
          uStack_14c = uStack_168;
          uStack_140 = 0;
          uStack_128 = 0;
          uStack_138 = 0;
          iStack_144 = iVar8;
          FUN_1001dff0(piVar7,iVar8,aiStack_218);
          uStack_138 = 0;
          FUN_1001e060();
          fStack_22c = (float)(iVar6 + 1);
          iVar6 = 0;
          if (0 < (int)fStack_22c) {
            pfStack_21c = &fStack_290;
            pfStack_23c = &local_270;
            do {
              pfVar10 = pfStack_23c;
              local_274 = (float)iVar6 * fStack_26c;
              fVar15 = (float10)((local_274 + local_274) * 3.1415927);
              fVar16 = (float10)fcos(fVar15);
              fVar15 = (float10)fsin(fVar15);
              *pfStack_21c = (float)fVar16;
              *pfVar10 = (float)fVar15;
              fStack_2c8 = (float)&local_274 * fStack_290 + unaff_EDI * local_270 + fStack_268;
              fStack_2c4 = unaff_ESI * local_270 + (float)&fStack_250 * fStack_290 + fStack_264;
              fVar18 = fStack_290 * (float)&fStack_26c + (float)fVar14 * local_270 + fStack_260;
              if (fStack_284 != 0.0) {
                uVar12 = (int)fStack_28c >> 0x10 & 0x7f;
                fVar3 = fStack_284 * *(float *)(iStack_28 + uVar12 * 4);
                pfVar10 = (float *)(iStack_28 + uVar12 * 4);
                pfVar9 = (float *)FUN_101736a0();
                fStack_2c8 = *pfVar9 * fVar3 + fStack_2c8;
                fStack_2c4 = pfVar9[1] * fVar3 + fStack_2c4;
                fVar1 = pfVar9[2];
                fVar16 = (float10)fcos((float10)local_274 * (float10)75.39822368615503 +
                                       (float10)fStack_4);
                fVar2 = (float)((float10)*pfVar10 * (float10)fStack_284 * fVar16);
                pfVar10 = (float *)FUN_10173690();
                fStack_2c8 = *pfVar10 * fVar2 + fStack_2c8;
                fStack_2c4 = pfVar10[1] * fVar2 + fStack_2c4;
                fVar18 = fVar2 * pfVar10[2] + fVar3 * fVar1 + fVar18;
              }
              FUN_1016b5c0(&fStack_2c8,&fStack_280);
              if (iVar6 != 0) {
                fVar1 = fStack_280 - fStack_228;
                fVar2 = fStack_27c - fStack_224;
                (*(code *)PTR_FUN_104d4da8)();
                local_274 = fVar1;
                pfVar10 = (float *)FUN_101736a0();
                fStack_258 = *pfVar10 * local_274;
                fStack_254 = pfVar10[1] * local_274;
                fStack_250 = local_274 * pfVar10[2];
                pfVar10 = (float *)FUN_10173690();
                fVar2 = -fVar2;
                fVar3 = fVar2 * *pfVar10 + fStack_258;
                fVar4 = pfVar10[1] * fVar2 + fStack_254;
                fVar1 = pfVar10[2] * fVar2 + fStack_250;
                fStack_238 = fVar3 * fStack_c + fStack_2c8;
                fStack_234 = fVar4 * fStack_c + fStack_2c4;
                fStack_230 = fVar1 * fStack_c + fVar18;
                fVar2 = -fStack_c;
                fStack_248 = fVar2 * fVar3 + fStack_2c8;
                fStack_244 = fVar4 * fVar2 + fStack_2c4;
                fStack_240 = fVar1 * fVar2 + fVar18;
                pfStack_2b8 = (float *)((float)pfStack_2b8 + fStack_25c);
                FUN_1001e160(param_2);
                *puStack_64 = 0x3f800000;
                puStack_64[1] = pfStack_2b8;
                *pfStack_6c = fStack_248;
                pfStack_6c[1] = fStack_244;
                pfStack_6c[2] = fStack_240;
                FUN_1001e0e0();
                FUN_1001e160(param_2);
                *puStack_64 = 0;
                puStack_64[1] = pfStack_2b8;
                *pfStack_6c = fStack_238;
                pfStack_6c[1] = fStack_234;
                pfStack_6c[2] = fStack_230;
                FUN_1001e0e0();
              }
              fStack_28c = (float)((int)fStack_28c + (int)fStack_24c);
              fStack_228 = fStack_280;
              fStack_288 = (float)((int)fStack_288 + -1);
              fStack_224 = fStack_27c;
              if ((fStack_288 == 0.0) && (fStack_8 != 0.0)) {
                fStack_288 = fVar13;
                (*pcStack_24)(iStack_28,uStack_2c,0x3f800000);
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < (int)fStack_22c);
          }
          if (cStack_15c != '\0') {
            uVar11 = FUN_1001e460(uStack_160,uStack_74);
            FUN_1001e1c0(uStack_160,uVar11);
          }
          piVar17 = aiStack_218;
          (**(code **)(*piStack_164 + 0x50))(uStack_74,uStack_140);
          piStack_154 = (int *)0x0;
          uStack_150 = 0;
          uStack_84 = 0;
          uStack_8c = 0;
          uStack_e4 = 0xffffffff;
          uStack_170 = 0;
          (**(code **)(*piVar7 + 0x30))(0xffffffff,0);
          FUN_1001e280();
          (**(code **)(*piVar17 + 0xc))();
          (**(code **)(*piVar17 + 4))();
        }
      }
      return;
    }
  }
  return;
}



void FUN_100219b0(undefined4 param_1,int *param_2,float param_3,undefined4 param_4,float *param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  byte bVar9;
  float fVar10;
  int unaff_EBP;
  uint uVar11;
  undefined4 unaff_EDI;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float in_stack_0000002c;
  float in_stack_00000030;
  undefined4 in_stack_0000003c;
  undefined2 uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fStack_248;
  float fVar21;
  float fVar22;
  float fVar23;
  float fStack_22c;
  float fStack_228;
  int *local_224;
  float local_220;
  float local_21c;
  float fStack_218;
  float fStack_208;
  int *piStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  int *piStack_1f0;
  float fStack_1ec;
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
  
  iVar5 = FUN_1001e8e0(param_1,param_3,param_4);
  if (iVar5 != 0) {
    if ((*(int **)(iVar5 + 0x10) != (int *)0x0) &&
       (piVar6 = (int *)(**(code **)(**(int **)(iVar5 + 0x10) + 0xbc))
                                  ("$hdrcolorscale",&DAT_104e03d8), piVar6 != (int *)0x0)) {
      (**(code **)(*piVar6 + 0xc))(in_stack_0000003c);
    }
    local_224 = (int *)(*param_6 - *param_7);
    local_220 = param_6[1] - param_7[1];
    local_21c = 0.0;
    (*(code *)PTR_FUN_104d4da8)();
    pfVar7 = (float *)FUN_101736a0();
    fStack_218 = *pfVar7 * (float)local_224;
    piVar3 = (int *)(pfVar7[1] * (float)local_224);
    fVar1 = pfVar7[2];
    pfVar7 = (float *)FUN_10173690();
    fVar10 = -local_220;
    fVar4 = fVar10 * *pfVar7 + fStack_218;
    fVar2 = pfVar7[1] * fVar10 + (float)piVar3;
    fVar10 = pfVar7[2] * fVar10 + (float)local_224 * fVar1;
    fVar1 = *param_5;
    fStack_208 = fVar2 * in_stack_0000002c + param_5[1];
    piStack_204 = (int *)(fVar10 * in_stack_0000002c + param_5[2]);
    fStack_228 = -in_stack_0000002c;
    fStack_200 = fStack_228 * fVar4 + *param_5;
    fStack_1fc = fVar2 * fStack_228 + param_5[1];
    fStack_1f8 = fStack_228 * fVar10 + param_5[2];
    fStack_1ec = 1.0 / in_stack_00000030;
    FUN_10323720();
    FUN_10323720();
    FUN_10323720();
    fVar10 = 0.0;
    fStack_22c = 0.0;
    piVar6 = param_2;
    if (param_2 != (int *)0x0) {
      do {
        piVar6 = (int *)*piVar6;
        fVar10 = (float)((int)fVar10 + 1);
      } while (piVar6 != (int *)0x0);
      fStack_22c = fVar10;
    }
    piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    piStack_1f0 = piVar6;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))();
    }
    fStack_248 = 0.0;
    uVar20 = 0;
    uVar19 = 0;
    uVar18 = 1;
    piVar6 = (int *)(**(code **)(*piVar6 + 0xe0))(1,0,0);
    piStack_204 = piVar6;
    FUN_1001e2e0();
    unaff_EBP = unaff_EBP * 4;
    uStack_13c = 1;
    uStack_140 = 7;
    piStack_144 = piVar6;
    (**(code **)(*piVar6 + 0x28))(2);
    (**(code **)(*piStack_148 + 0x44))(unaff_EDI,unaff_EBP,&fStack_1fc);
    piStack_138 = piVar6 + 1;
    uStack_130 = 0;
    uStack_118 = 0;
    uStack_128 = 0;
    piStack_148 = (int *)uStack_164;
    uStack_12c = uStack_16c;
    uStack_13c = uStack_158;
    uStack_134 = uVar20;
    FUN_1001dff0(piVar6,uVar19,&fStack_208);
    uStack_128 = 0;
    FUN_1001e060();
    if (param_2 != (int *)0x0) {
      do {
        *pfStack_5c = fStack_22c;
        pfStack_5c[1] = fStack_228;
        pfStack_5c[2] = (float)local_224;
        uVar18 = ((uVar18 & 0xff | 0xffffff00) << 8 | uVar18 >> 8 & 0xff) << 8 |
                 uVar18 >> 0x10 & 0xff;
        *puStack_34 = uVar18;
        *puStack_54 = 0;
        puStack_54[1] = 0;
        FUN_1001e0e0();
        *pfStack_5c = local_220;
        pfStack_5c[1] = local_21c;
        pfStack_5c[2] = fStack_218;
        *puStack_34 = uVar18;
        *puStack_54 = 0x3f800000;
        puStack_54[1] = 0;
        FUN_1001e0e0();
        pfVar7 = (float *)(param_2 + 2);
        FUN_1016b5c0(pfVar7,param_6);
        fVar21 = *param_6 - *param_7;
        fVar22 = param_6[1] - param_7[1];
        (*(code *)PTR_FUN_104d4da8)();
        pfVar8 = (float *)FUN_101736a0();
        fVar23 = *pfVar8 * fVar21;
        fVar10 = pfVar8[1];
        fVar2 = pfVar8[2];
        pfVar8 = (float *)FUN_10173690();
        fVar12 = -(float10)fVar22;
        fVar13 = (float10)*pfVar8 * fVar12 + (float10)fVar23;
        fVar14 = (float10)pfVar8[1] * fVar12 + (float10)(fVar10 * fVar21);
        fVar12 = (float10)pfVar8[2] * fVar12 + (float10)(fVar21 * fVar2);
        fVar15 = (float10)param_3;
        fStack_22c = (float)(fVar13 * fVar15 + (float10)*pfVar7);
        fStack_228 = (float)(fVar14 * fVar15 + (float10)(float)param_2[3]);
        local_224 = (int *)(float)(fVar15 * fVar12 + (float10)(float)param_2[4]);
        fVar15 = (float10)fStack_248;
        fVar16 = fVar15 * fVar13 + (float10)*pfVar7;
        local_220 = (float)fVar16;
        fVar13 = fVar15 * fVar14 + (float10)(float)param_2[3];
        local_21c = (float)fVar13;
        fVar12 = fVar12 * fVar15 + (float10)(float)param_2[4];
        fStack_218 = (float)fVar12;
        if (*param_2 == 0) {
          uVar18 = 0;
        }
        else {
          fVar16 = (float10)param_6[2] *
                   ((float10)(float)param_2[1] - (float10)*(float *)(PTR_DAT_104aa844 + 0xc)) *
                   (float10)(fVar4 * in_stack_0000002c + fVar1);
          iVar5 = FUN_10323720();
          if (iVar5 < 0x100) {
            bVar9 = (iVar5 < 0) - 1U & (byte)iVar5;
          }
          else {
            bVar9 = 0xff;
          }
          iVar5 = FUN_10323720();
          if (iVar5 < 0x100) {
            uVar17 = CONCAT11((iVar5 < 0) - 1U & (byte)iVar5,bVar9);
          }
          else {
            uVar17 = CONCAT11(0xff,bVar9);
          }
          iVar5 = FUN_10323720();
          fVar12 = extraout_ST0;
          fVar13 = extraout_ST1;
          if (iVar5 < 0x100) {
            uVar18 = (uint)CONCAT12((iVar5 < 0) - 1U & (byte)iVar5,uVar17);
          }
          else {
            uVar18 = (uint)CONCAT12(0xff,uVar17);
          }
        }
        *pfStack_5c = (float)fVar16;
        pfStack_5c[1] = (float)fVar13;
        pfStack_5c[2] = (float)fVar12;
        uVar11 = ((uVar18 & 0xff | 0xffffff00) << 8 | uVar18 >> 8 & 0xff) << 8 | uVar18 >> 0x10;
        *puStack_34 = uVar11;
        *puStack_54 = 0x3f800000;
        puStack_54[1] = 0x3f800000;
        FUN_1001e0e0();
        *pfStack_5c = fStack_22c;
        pfStack_5c[1] = fStack_228;
        pfStack_5c[2] = (float)local_224;
        *puStack_34 = uVar11;
        *puStack_54 = 0;
        puStack_54[1] = 0x3f800000;
        FUN_1001e0e0();
        *param_7 = *param_6;
        param_7[1] = param_6[1];
        param_7[2] = param_6[2];
        param_2 = (int *)*param_2;
      } while (param_2 != (int *)0x0);
      piVar6 = piVar3;
    }
    if (cStack_14c != '\0') {
      uVar19 = FUN_1001e460(uStack_150,uStack_64);
      FUN_1001e1c0(uStack_150,uVar19);
    }
    (**(code **)(*piStack_154 + 0x50))(uStack_64,uStack_130,&fStack_208);
    piStack_144 = (int *)0x0;
    uStack_140 = 0;
    uStack_74 = 0;
    uStack_7c = 0;
    uStack_160 = 0;
    uStack_d4 = 0xffffffff;
    (**(code **)(*piVar6 + 0x30))(0xffffffff,0);
    FUN_1001e280();
    (**(code **)(*local_224 + 0xc))();
    (**(code **)(*local_224 + 4))();
  }
  return;
}



void FUN_10022090(float *param_1,float *param_2,float *param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  float fStack_278;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  float fStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_234;
  undefined **ppuStack_230;
  int *piStack_154;
  int *piStack_8c;
  undefined4 uStack_4;
  
  piVar5 = (int *)(**(code **)(*DAT_10562ccc + 0x180))();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))();
  }
  ppuStack_230 = CBeamSegDraw::vftable;
  FUN_1001e2e0();
  uStack_4 = 0;
  FUN_10284560(piVar5,0x11,0,0,0);
  uStack_24c = 0x3f800000;
  uStack_250 = param_4;
  fStack_278 = 0.0;
  fVar7 = (float10)FUN_103241da();
  iVar6 = 0;
  do {
    fVar1 = 1.0 - fStack_278;
    fVar2 = fVar1 * fVar1;
    fVar3 = fVar1 * fStack_278 + fVar1 * fStack_278;
    fVar1 = fStack_278 * fStack_278;
    fStack_234 = fVar3 * param_2[2];
    fStack_248 = *param_1 * fVar2;
    fStack_244 = param_1[1] * fVar2;
    fStack_26c = *param_2 * fVar3 + fStack_248 + *param_3 * fVar1;
    fStack_268 = param_3[1] * fVar1 + fStack_244 + fVar3 * param_2[1];
    fStack_264 = param_1[2] * fVar2 + fStack_234 + param_3[2] * fVar1;
    fStack_254 = (float)fVar7 - fStack_278;
    if ((iVar6 == 0) || (iVar6 == 0x10)) {
      uStack_260 = DAT_1056cff0;
      uStack_25c = DAT_1056cff4;
      uStack_258 = DAT_1056cff8;
    }
    else {
      uStack_260 = *param_5;
      uStack_25c = param_5[1];
      uStack_258 = param_5[2];
    }
    FUN_10284660(&fStack_26c);
    fStack_278 = fStack_278 + 0.0625;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x11);
  FUN_102844c0();
  if (piStack_8c != (int *)0x0) {
    cVar4 = (**(code **)(*piStack_8c + 8))();
    if (cVar4 != '\0') {
      (**(code **)(*piStack_8c + 0x10))();
    }
  }
  if (piStack_154 != (int *)0x0) {
    cVar4 = (**(code **)(*piStack_154 + 8))();
    if (cVar4 != '\0') {
      (**(code **)(*piStack_154 + 0x10))();
    }
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0xc))();
    (**(code **)(*piVar5 + 4))();
  }
  return;
}



void __thiscall FUN_10022290(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



void FUN_100222b0(undefined4 param_1,undefined4 param_2)

{
  FUN_102bb740(param_1,3,param_2);
  return;
}



int __thiscall FUN_100222d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_102cb410(param_2,param_3,param_4);
  CThreadSpinRWLock::CThreadSpinRWLock((CThreadSpinRWLock *)(param_1 + 0x38));
  return param_1;
}



undefined4 __thiscall FUN_10022300(int param_1,undefined4 param_2,undefined4 param_3)

{
  CThreadSpinRWLock::LockForWrite((CThreadSpinRWLock *)(param_1 + 0x38));
  FUN_102cb450(param_2,param_3);
  CThreadSpinRWLock::UnlockWrite((CThreadSpinRWLock *)(param_1 + 0x38));
  return param_2;
}



undefined4 __thiscall FUN_10022340(int param_1,undefined4 param_2,undefined4 param_3)

{
  CThreadSpinRWLock::LockForWrite((CThreadSpinRWLock *)(param_1 + 0x38));
  FUN_102cb200(param_2,param_3);
  CThreadSpinRWLock::UnlockWrite((CThreadSpinRWLock *)(param_1 + 0x38));
  return param_2;
}



int __thiscall FUN_10022380(int *param_1,int param_2)

{
  return *param_1 + param_2 * 4;
}



void __thiscall FUN_10022390(int *param_1,int param_2)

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
        iVar1 = 0x20;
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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1]);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1]);
    *param_1 = iVar2;
  }
  return;
}



void __fastcall FUN_10022440(int *param_1)

{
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



void __fastcall FUN_10022490(undefined4 *param_1)

{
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
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



void __thiscall FUN_100224d0(undefined4 *param_1,int param_2)

{
  void *_Src;
  
  param_1[3] = 0;
  if (param_2 != 0) {
    if ((int)param_1[1] < param_2) {
      FUN_10022390(param_2 - param_1[1]);
    }
    param_1[3] = param_1[3] + param_2;
    _Src = (void *)*param_1;
    param_1[4] = _Src;
    if ((0 < param_1[3] - param_2) && (0 < param_2)) {
      _memmove((void *)((int)_Src + param_2),_Src,param_1[3] - param_2);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10022520(int *param_1)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int *piStack_110;
  undefined2 uStack_10c;
  undefined2 uStack_10a;
  int *local_108;
  undefined1 auStack_104 [2];
  undefined1 auStack_102 [2];
  undefined1 auStack_100 [256];
  
  iVar5 = *param_1;
  if (iVar5 != 0) {
    if ((*(int *)(iVar5 + 0x7c8) == 0) &&
       (iVar4 = (**(code **)(*(int *)(iVar5 + 4) + 0x28))(), iVar4 != 0)) {
      FUN_10030c10();
    }
    piVar2 = *(int **)(iVar5 + 0x7c8);
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      local_108 = piVar2;
      iVar5 = FUN_1002fc00();
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_10002540();
      }
      if (((iVar5 != param_1[1]) || (iVar4 != param_1[2])) || (piVar2 != (int *)param_1[3])) {
        FUN_10022440();
        FUN_10022440();
        if ((iVar5 == 0) || (iVar4 == 0)) {
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
        }
        else {
          param_1[3] = (int)local_108;
          param_1[1] = iVar5;
          param_1[2] = iVar4;
          FUN_100224d0(((int)(*(int *)(*local_108 + 0x9c) +
                             (*(int *)(*local_108 + 0x9c) >> 0x1f & 7U)) >> 3) + 1);
          _memset((void *)param_1[10],0,param_1[0xd]);
          piStack_110 = (int *)(*(int *)(*(int *)param_1[3] + 0xa0) + *(int *)param_1[3]);
          param_1[4] = 0x40000;
          iVar5 = 0;
          if ((_DAT_1051d24c & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          iVar5 = *(int *)((iVar5 + 3) * 0x10 + DAT_1051d254);
          iVar4 = 0;
          if (0 < *(int *)(*(int *)param_1[3] + 0x9c)) {
            do {
              iVar6 = FUN_100263a0(param_1[2],*piStack_110 + (int)piStack_110);
              if (-1 < iVar6) {
                uStack_10c = (undefined2)iVar4;
                uStack_10a = (undefined2)iVar6;
                FUN_100608e0(param_1[8],&uStack_10c);
                pbVar1 = (byte *)((iVar4 >> 3) + param_1[10]);
                *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar4 & 7);
                if (((*(uint *)(((int *)param_1[2])[0xb] + iVar6 * 4) & 0x40000) == 0) &&
                   (param_1[4] = 0x7ff00, iVar5 != 0)) {
                  iVar3 = *(int *)param_1[2];
                  iVar6 = *(int *)(iVar3 + 0xa0) + iVar6 * 0xd8;
                  FUN_102c5470(auStack_100,0x100,
                               "Performance warning: Merge with \'%s\'. Mark bone \'%s\' in model \'%s\' as being used by bone merge in the .qc!\n"
                               ,*local_108 + 0xc,*(int *)(iVar6 + iVar3) + iVar6 + iVar3,iVar3 + 0xc
                              );
                  if ((_DAT_104e0428 & 1) == 0) {
                    _DAT_104e0428 = _DAT_104e0428 | 1;
                    FUN_100222d0(0,0x20,0);
                    _atexit((_func_4879 *)&LAB_10363a60);
                  }
                  psVar7 = (short *)FUN_10022340(auStack_102,auStack_100);
                  if (*psVar7 == -1) {
                    FUN_10022300(auStack_104,auStack_100);
                    Warning(&DAT_10381128,auStack_100);
                  }
                }
              }
              piStack_110 = piStack_110 + 0x36;
              iVar4 = iVar4 + 1;
            } while (iVar4 < *(int *)(*(int *)param_1[3] + 0x9c));
          }
          if (param_1[8] == 0) {
            param_1[4] = 0;
            return;
          }
        }
      }
    }
  }
  return;
}



void __fastcall FUN_100227d0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  FUN_10022520();
  if ((param_1[3] != 0) && (param_1[8] != 0)) {
    uVar1 = *(uint *)(PTR_DAT_104aa844 + 0xc);
    (**(code **)(*(int *)(param_1[1] + 4) + 0x44))(0,0xffffffff,param_1[4]);
    iVar3 = 0;
    if (0 < param_1[8]) {
      do {
        uVar2 = (uint)*(ushort *)(param_1[5] + iVar3 * 4);
        if ((*(uint *)(*(int *)(param_1[3] + 0x2c) + uVar2 * 4) & uVar1) != 0) {
          FUN_102bb720((uint)*(ushort *)(param_1[5] + iVar3 * 4 + 2) * 0x30 +
                       *(int *)(param_1[1] + 0x52c),uVar2 * 0x30 + *(int *)(*param_1 + 0x52c));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[8]);
    }
  }
  return;
}



undefined4 __fastcall FUN_10022870(int *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [52];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_10022520();
  if ((param_1[3] == 0) || (param_1[8] == 0)) {
    return 0;
  }
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\bone_merge_cache.cpp",0xa2,0);
  (**(code **)(*(int *)(param_1[1] + 4) + 0x44))
            (0,0xffffffff,param_1[4],*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  uVar1 = ((undefined2 *)param_1[5])[1];
  iVar2 = *(int *)(param_1[1] + 0x52c);
  FUN_10026a20(param_1[3],*(undefined4 *)(*param_1 + 0x738),0,*(undefined2 *)param_1[5],auStack_70);
  FUN_102be7a0(auStack_70,auStack_40);
  FUN_102bb940((uint)uVar1 * 0x30 + iVar2,auStack_40,auStack_a0);
  FUN_102bb4f0(auStack_a0,uStack_8);
  FUN_102bb740(auStack_a0,3,uStack_c);
  FUN_100992b0();
  return 1;
}



undefined4 __thiscall FUN_10022970(float *param_1,float *param_2)

{
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return 1;
  }
  return 0;
}



void __thiscall FUN_100229b0(float *param_1,float *param_2,float *param_3)

{
  *param_2 = param_1[1] * param_3[2] - param_3[1] * param_1[2];
  param_2[1] = *param_3 * param_1[2] - *param_1 * param_3[2];
  param_2[2] = param_3[1] * *param_1 - param_1[1] * *param_3;
  return;
}



float10 FUN_100229f0(float param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_1;
  fVar2 = fVar1 * fVar1 * fVar1;
  return (float10)3.0 * fVar1 * fVar1 - (fVar2 + fVar2);
}



void __thiscall FUN_10022a10(uint *param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  fVar3 = (float)(int)((*param_1 & 0x1fffff) - 0x100000) * 9.5367386e-07;
  *param_2 = fVar3;
  fVar4 = (float)(int)((uVar1 >> 0x15 | (uVar2 & 0x3ff) << 0xb) - 0x100000) * 9.5367386e-07;
  param_2[1] = fVar4;
  fVar5 = (float)(int)((uVar2 >> 10 & 0x1fffff) - 0x100000) * 9.5367386e-07;
  param_2[2] = fVar5;
  fVar3 = SQRT(((1.0 - fVar3 * fVar3) - fVar4 * fVar4) - fVar5 * fVar5);
  param_2[3] = fVar3;
  if ((uVar2 & 0x80000000) == 0) {
    return;
  }
  param_2[3] = -fVar3;
  return;
}



void __thiscall FUN_10022ac0(ushort *param_1,float *param_2)

{
  ushort uVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  fVar3 = (float)(int)(*param_1 - 0x8000) * 3.0517112e-05;
  *param_2 = fVar3;
  fVar5 = (float)(int)(uVar1 - 0x8000) * 3.0517112e-05;
  param_2[1] = fVar5;
  fVar4 = (float)(int)((uVar2 & 0x7fff) - 0x4000) * 6.1033294e-05;
  param_2[2] = fVar4;
  fVar3 = SQRT(((1.0 - fVar3 * fVar3) - fVar5 * fVar5) - fVar4 * fVar4);
  param_2[3] = fVar3;
  if ((uVar2 & 0x8000) == 0) {
    return;
  }
  param_2[3] = -fVar3;
  return;
}



float10 FUN_10022b50(uint param_1)

{
  uint uVar1;
  float10 fVar2;
  
  if (((ushort)(param_1 >> 10) & 0x1f) == 0x1f) {
    if ((param_1 & 0x3ff) == 0) {
      if ((param_1 & 0x8000) == 0) {
        return (float10)1 * (float10)65504.0;
      }
      return (float10)-1.0 * (float10)65504.0;
    }
    if ((param_1 & 0x3ff) != 0) {
      return (float10)0;
    }
  }
  if (((param_1 >> 10 & 0x1f) != 0) || ((param_1 & 0x3ff) == 0)) {
    uVar1 = (param_1 & 0xffff) >> 10 & 0x1f;
    return (float10)(float)((((uint)(uVar1 != 0) * (uVar1 + 0x70) * 0x80 | param_1 & 0x8000) * 8 |
                            param_1 & 0x3ff) << 0xd);
  }
  fVar2 = (float10)(param_1 & 0x3ff) * (float10)0.0009765625;
  if ((param_1 & 0x8000) == 0) {
    return (float10)1 * fVar2 * (float10)6.1035156e-05;
  }
  return (float10)-1.0 * fVar2 * (float10)6.1035156e-05;
}



int __thiscall FUN_10022c20(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 <= param_2) {
    param_2 = iVar1 + -1;
  }
  if (*(int *)(param_1 + 0x48) <= param_3) {
    param_3 = *(int *)(param_1 + 0x48) + -1;
  }
  return (int)*(short *)(*(int *)(param_1 + 0x3c) + (iVar1 * param_3 + param_2) * 2 + param_1);
}



undefined4 __thiscall FUN_10022c60(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  
  if (((uint)param_2 & 7) != 0) {
    Error("CTSListBase: Misaligned node\n");
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return uVar4;
  }
  iVar1 = param_1[1];
  uVar4 = *param_1;
  *param_2 = uVar4;
  cVar3 = ThreadInterlockedAssignIf64(param_1,param_2,iVar1 + 0x10001,uVar4,iVar1);
  while (cVar3 == '\0') {
    iVar1 = param_1[1];
    uVar4 = *param_1;
    *param_2 = uVar4;
    cVar3 = ThreadInterlockedAssignIf64(param_1,param_2,iVar1 + 0x10001,uVar4,iVar1);
  }
  return uVar4;
}



undefined4 * __fastcall FUN_10022cd0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  
  puVar1 = (undefined4 *)*param_1;
  iVar2 = param_1[1];
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    cVar3 = ThreadInterlockedAssignIf64(param_1,*puVar1,iVar2 + -1,puVar1,iVar2);
    if (cVar3 != '\0') break;
    puVar1 = (undefined4 *)*param_1;
    iVar2 = param_1[1];
  }
  return puVar1;
}



int __fastcall FUN_10022d10(int *param_1)

{
  int iVar1;
  char cVar2;
  
  do {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      return 0;
    }
    cVar2 = ThreadInterlockedAssignIf64(param_1,0,param_1[1] & 0xffff0000,iVar1,param_1[1]);
  } while (cVar2 == '\0');
  return iVar1;
}



void FUN_10022d50(int param_1,byte *param_2,float param_3,float *param_4,float *param_5)

{
  short sVar1;
  uint uVar2;
  
  if (param_2 == (byte *)0x0) {
LAB_10022d58:
    *param_5 = 0.0;
    *param_4 = 0.0;
    return;
  }
  if ((param_2[1] == 1) && (*param_2 == 1)) {
    sVar1 = *(short *)(param_2 + 2);
    *param_5 = (float)(int)sVar1 * param_3;
    *param_4 = (float)(int)sVar1 * param_3;
    return;
  }
  uVar2 = (uint)param_2[1];
  if ((int)uVar2 <= param_1) {
    do {
      param_1 = param_1 - uVar2;
      param_2 = param_2 + (uint)*param_2 * 2 + 2;
      if (param_2[1] == 0) goto LAB_10022d58;
      uVar2 = (uint)param_2[1];
    } while ((int)uVar2 <= param_1);
  }
  if ((int)(uint)*param_2 <= param_1) {
    sVar1 = *(short *)(param_2 + (uint)*param_2 * 2);
    *param_4 = (float)(int)sVar1 * param_3;
    if (param_1 + 1 < (int)(uint)param_2[1]) {
      *param_5 = (float)(int)sVar1 * param_3;
      return;
    }
    *param_5 = param_3 * (float)(int)*(short *)(param_2 + (uint)*param_2 * 2 + 4);
    return;
  }
  sVar1 = *(short *)(param_2 + param_1 * 2 + 2);
  *param_4 = (float)(int)sVar1 * param_3;
  if (param_1 + 1 < (int)(uint)*param_2) {
    *param_5 = param_3 * (float)(int)*(short *)(param_2 + param_1 * 2 + 4);
    return;
  }
  if (param_1 + 1 < (int)(uint)param_2[1]) {
    *param_5 = (float)(int)sVar1 * param_3;
    return;
  }
  *param_5 = param_3 * (float)(int)*(short *)(param_2 + (uint)*param_2 * 2 + 4);
  return;
}



void FUN_10022e70(int param_1,byte *param_2,float param_3,float *param_4)

{
  uint uVar1;
  
  if (param_2 == (byte *)0x0) {
    *param_4 = 0.0;
    return;
  }
  uVar1 = (uint)param_2[1];
  if ((int)uVar1 <= param_1) {
    do {
      param_1 = param_1 - uVar1;
      param_2 = param_2 + (uint)*param_2 * 2 + 2;
      if (param_2[1] == 0) {
        *param_4 = 0.0;
        return;
      }
      uVar1 = (uint)param_2[1];
    } while ((int)uVar1 <= param_1);
  }
  if (param_1 < (int)(uint)*param_2) {
    *param_4 = (float)(int)*(short *)(param_2 + param_1 * 2 + 2) * param_3;
    return;
  }
  *param_4 = (float)(int)*(short *)(param_2 + (uint)*param_2 * 2) * param_3;
  return;
}



void FUN_10022ef0(undefined4 param_1,float param_2,float *param_3,float *param_4,undefined4 *param_5
                 ,uint param_6,undefined4 param_7,int param_8,float *param_9)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  float *pfVar4;
  short *psVar5;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  bVar1 = *(byte *)(param_8 + 1);
  if ((bVar1 & 2) != 0) {
    FUN_10022ac0(&local_40);
LAB_10022f13:
    *param_9 = local_40;
    param_9[1] = local_3c;
    param_9[2] = local_38;
    param_9[3] = local_34;
    return;
  }
  if ((bVar1 & 0x20) != 0) {
    FUN_10022a10(&local_40);
    goto LAB_10022f13;
  }
  if ((bVar1 & 8) == 0) {
    if ((bVar1 & 0x10) == 0) {
      *param_9 = *param_3;
      param_9[1] = param_3[1];
      param_9[2] = param_3[2];
      param_9[3] = param_3[3];
      return;
    }
    *param_9 = 0.0;
    param_9[1] = 0.0;
    param_9[2] = 0.0;
    param_9[3] = 1.0;
    return;
  }
  psVar5 = (short *)(param_8 + 4);
  sVar2 = *psVar5;
  if (param_2 <= 0.001) {
    if (sVar2 < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)sVar2 + (int)psVar5;
    }
    FUN_10022e70(param_1,iVar3,*param_5,&local_40);
    if (*(short *)(param_8 + 6) < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)*(short *)(param_8 + 6) + (int)psVar5;
    }
    FUN_10022e70(param_1,iVar3,param_5[1],&local_3c);
    if (*(short *)(param_8 + 8) < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)*(short *)(param_8 + 8) + (int)psVar5;
    }
    FUN_10022e70(param_1,iVar3,param_5[2],&local_38);
    if ((*(byte *)(param_8 + 1) & 0x10) == 0) {
      local_40 = *param_4 + local_40;
      local_3c = param_4[1] + local_3c;
      local_38 = param_4[2] + local_38;
    }
    pfVar4 = &local_40;
  }
  else {
    if (sVar2 < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)sVar2 + (int)psVar5;
    }
    FUN_10022d50(param_1,iVar3,*param_5,&local_4c,&local_40);
    if (*(short *)(param_8 + 6) < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)*(short *)(param_8 + 6) + (int)psVar5;
    }
    FUN_10022d50(param_1,iVar3,param_5[1],&local_48,&local_3c);
    if (*(short *)(param_8 + 8) < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)*(short *)(param_8 + 8) + (int)psVar5;
    }
    FUN_10022d50(param_1,iVar3,param_5[2],&local_44,&local_38);
    if ((*(byte *)(param_8 + 1) & 0x10) == 0) {
      local_4c = *param_4 + local_4c;
      local_48 = param_4[1] + local_48;
      local_44 = param_4[2] + local_44;
      local_40 = *param_4 + local_40;
      local_3c = param_4[1] + local_3c;
      local_38 = param_4[2] + local_38;
    }
    if (((local_40 != local_4c) || (local_3c != local_48)) || (local_38 != local_44)) {
      FUN_102bcc10(&local_4c,local_20);
      FUN_102bcc10(&local_40,local_30);
      FUN_102bf3d0(local_20,local_30,param_2,param_9);
      goto LAB_100231ac;
    }
    pfVar4 = &local_4c;
  }
  FUN_102bcc10(pfVar4,param_9);
LAB_100231ac:
  if (((*(byte *)(param_8 + 1) & 0x10) == 0) && ((param_6 & 0x100000) != 0)) {
    FUN_102bc660(param_7,param_9,param_9);
  }
  return;
}



void FUN_100231e0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,byte *param_5,
                 undefined4 param_6)

{
  int iVar1;
  uint uVar2;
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
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_4 == 0) {
    FUN_10022ef0(param_1,param_2,param_3 + 0x2c,param_3 + 0x3c,param_3 + 0x54,
                 *(undefined4 *)(param_3 + 0xa0),param_3 + 0x90,param_5,param_6);
    return;
  }
  uVar2 = (uint)*param_5;
  iVar1 = uVar2 * 0x10 + *(int *)(param_4 + 0x24);
  local_20 = *(undefined4 *)(iVar1 + param_4);
  iVar1 = iVar1 + param_4;
  local_1c = *(undefined4 *)(iVar1 + 4);
  local_18 = *(undefined4 *)(iVar1 + 8);
  local_14 = *(undefined4 *)(iVar1 + 0xc);
  iVar1 = *(int *)(param_4 + 0x20) + uVar2 * 0xc;
  local_38 = *(undefined4 *)(iVar1 + param_4);
  iVar1 = iVar1 + param_4;
  local_34 = *(undefined4 *)(iVar1 + 4);
  local_30 = *(undefined4 *)(iVar1 + 8);
  iVar1 = *(int *)(param_4 + 0x14) + uVar2 * 0xc;
  local_2c = *(undefined4 *)(iVar1 + param_4);
  iVar1 = iVar1 + param_4;
  local_28 = *(undefined4 *)(iVar1 + 4);
  local_24 = *(undefined4 *)(iVar1 + 8);
  iVar1 = uVar2 * 0x10 + *(int *)(param_4 + 0x10);
  local_10 = *(undefined4 *)(iVar1 + param_4);
  iVar1 = iVar1 + param_4;
  local_c = *(undefined4 *)(iVar1 + 4);
  local_8 = *(undefined4 *)(iVar1 + 8);
  local_4 = *(undefined4 *)(iVar1 + 0xc);
  FUN_10022ef0(param_1,param_2,&local_10,&local_2c,&local_38,
               *(undefined4 *)(*(int *)(param_4 + 4) + uVar2 * 4 + param_4),&local_20,param_5,
               param_6);
  return;
}



void FUN_10023310(float param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float local_50;
  float local_4c;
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
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  if (param_1 <= 0.0001) {
    FUN_10022e70();
    FUN_10022e70();
    FUN_10022e70();
    FUN_10022e70();
    FUN_10022e70();
    FUN_10022e70();
    FUN_102bcc10(&local_2c,param_3);
    return;
  }
  FUN_10022d50();
  FUN_10022d50();
  FUN_10022d50();
  fVar1 = 1.0 - param_1;
  *param_2 = local_2c * fVar1 + local_38 * param_1;
  param_2[1] = local_28 * fVar1 + local_34 * param_1;
  param_2[2] = local_30 * param_1 + local_24 * fVar1;
  FUN_10022d50();
  FUN_10022d50();
  FUN_10022d50();
  if (((local_44 == local_50) && (local_40 == local_4c)) && (local_3c == local_48)) {
    FUN_102bcc10(&local_50,param_3);
    return;
  }
  FUN_102bcc10(&local_50,local_10);
  FUN_102bcc10(&local_44,local_20);
  FUN_102bf3d0(local_10,local_20,param_1,param_3);
  return;
}



void FUN_10023600(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  FUN_102bc8a0(param_2,param_1,local_10);
  FUN_102bc970(local_10,param_3,&local_20);
  FUN_102bc840(&local_20);
  *param_4 = local_20;
  param_4[1] = local_1c;
  param_4[2] = local_18;
  param_4[3] = local_14;
  return;
}



void FUN_10023660(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  FUN_102bc8a0(param_3,param_2,local_10);
  FUN_102bc970(param_1,local_10,&local_20);
  FUN_102bc840(&local_20);
  *param_4 = local_20;
  param_4[1] = local_1c;
  param_4[2] = local_18;
  param_4[3] = local_14;
  return;
}



void FUN_100236c0(float *param_1,float param_2,undefined4 param_3,float *param_4)

{
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_102bc660(param_1,param_3,&local_10);
  *param_4 = local_10 * param_2 + *param_1;
  param_4[1] = local_c * param_2 + param_1[1];
  param_4[2] = local_8 * param_2 + param_1[2];
  param_4[3] = param_2 * local_4 + param_1[3];
  return;
}



void FUN_10023720(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 float *param_6,int *param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  iVar2 = FUN_10155720(param_4,*(undefined4 *)(param_3 + 0x4c + param_5 * 4));
  if (iVar2 == -1) {
    *param_6 = 0.0;
    *param_7 = 0;
    return;
  }
  iVar3 = FUN_101556a0();
  fVar1 = *(float *)(param_2 + iVar2 * 4);
  fVar5 = (float10)fVar1;
  if (*(float *)(iVar3 + 0x10) != 0.0) {
    fVar5 = (float10)FUN_10324800((double)((((float10)*(float *)(iVar3 + 0x10) -
                                            ((float10)*(float *)(iVar3 + 0xc) +
                                             (float10)*(float *)(iVar3 + 8) +
                                            (float10)*(float *)(iVar3 + 0x10)) * (float10)0.5) +
                                           fVar5) / (float10)*(float *)(iVar3 + 0x10)));
    fVar5 = (float10)fVar1 - fVar5 * (float10)*(float *)(iVar3 + 0x10);
  }
  fVar6 = (float10)0;
  fVar7 = (float10)*(float *)(iVar3 + 0xc) - (float10)*(float *)(iVar3 + 8);
  if (*(int *)(param_3 + 0xa0) == 0) {
    fVar8 = ((float10)*(float *)(param_3 + 0x54 + param_5 * 4) - (float10)*(float *)(iVar3 + 8)) /
            fVar7;
    fVar5 = (fVar5 - fVar8) /
            (((float10)*(float *)(param_3 + 0x5c + param_5 * 4) - (float10)*(float *)(iVar3 + 8)) /
             fVar7 - fVar8);
    *param_6 = (float)fVar5;
    if (fVar6 <= fVar5) {
      if ((float10)1 < fVar5) {
        *param_6 = (float)(float10)1;
      }
    }
    else {
      *param_6 = (float)fVar6;
    }
    *param_7 = 0;
    if (*(int *)(param_3 + 0x44 + param_5 * 4) < 3) {
      return;
    }
    iVar2 = FUN_10323720();
    *param_7 = iVar2;
    if (iVar2 == *(int *)(param_3 + 0x44 + param_5 * 4) + -1) {
      *param_7 = *(int *)(param_3 + 0x44 + param_5 * 4) + -2;
    }
    *param_6 = (float)(*(int *)(param_3 + 0x44 + param_5 * 4) + -1) * *param_6 - (float)*param_7;
    return;
  }
  fVar7 = fVar7 * fVar5 + (float10)*(float *)(iVar3 + 8);
  *param_7 = 0;
  pfVar4 = (float *)(*(int *)(param_3 + 0xa0) + *(int *)(param_3 + 0x44) * param_5 * 4 + param_3);
  *param_6 = (float)((fVar7 - (float10)*pfVar4) / ((float10)pfVar4[1] - (float10)*pfVar4));
  fVar5 = (float10)1;
  if (*param_7 < *(int *)(param_3 + 0x44 + param_5 * 4) + -2) {
    do {
      if ((float10)*param_6 <= fVar5) break;
      *param_7 = *param_7 + 1;
      iVar2 = *(int *)(param_3 + 0xa0) + (*(int *)(param_3 + 0x44) * param_5 + *param_7) * 4;
      pfVar4 = (float *)(iVar2 + param_3);
      *param_6 = (float)((fVar7 - (float10)*(float *)(iVar2 + param_3)) /
                        ((float10)pfVar4[1] - (float10)*pfVar4));
    } while (*param_7 < *(int *)(param_3 + 0x44 + param_5 * 4) + -2);
  }
  if (fVar6 <= (float10)*param_6) {
    if ((float10)*param_6 <= fVar5) {
      return;
    }
  }
  else {
    fVar5 = fVar6;
  }
  *param_6 = (float)fVar5;
  return;
}



void FUN_10023910(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 local_30 [48];
  
  FUN_102be7a0(*(int *)(*param_1 + 0xa0) + param_2 * 0xd8 + 0x60 + *param_1,local_30);
  FUN_102bb940(*(int *)(*param_1 + 0xa0) + param_3 * 0xd8 + 0x60 + *param_1,local_30,param_4);
  return;
}



uint FUN_10023970(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0x44);
  if (iVar2 <= param_4) {
    param_4 = iVar2 + -1;
  }
  if (*(int *)(param_3 + 0x48) <= param_5) {
    param_5 = *(int *)(param_3 + 0x48) + -1;
  }
  uVar1 = FUN_10155620(param_2,(int)*(short *)(*(int *)(param_3 + 0x3c) +
                                               (iVar2 * param_5 + param_4) * 2 + param_3));
  iVar2 = FUN_10155500(uVar1);
  return *(uint *)(iVar2 + 0xc) >> 5 & 1;
}



void FUN_100239d0(int param_1,int param_2,float param_3,float param_4,int param_5,int *param_6,
                 float *param_7)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  pfVar1 = param_7;
  if ((~((char)param_2 + (char)param_1) & 1U) == 0) {
    if (1.0 < param_3 + param_4) {
      iVar4 = 1;
      iVar5 = 0;
      iVar2 = 1;
      iVar6 = 1;
      *param_7 = 1.0 - param_4;
      iVar3 = 0;
      local_8 = 1;
      param_4 = (param_3 - 1.0) + param_4;
      goto LAB_10023a7d;
    }
    *param_7 = param_4;
    iVar5 = 1;
    param_3 = 1.0 - param_3;
    iVar6 = 0;
    local_8 = 0;
  }
  else {
    if (param_3 <= param_4) {
      iVar2 = 1;
      *param_7 = param_3;
      iVar6 = 0;
      param_4 = param_4 - param_3;
      iVar3 = 0;
      iVar5 = 1;
      iVar4 = 1;
      local_8 = 0;
      goto LAB_10023a7d;
    }
    iVar5 = 0;
    iVar6 = 1;
    *param_7 = 1.0 - param_3;
    local_8 = 1;
  }
  param_4 = param_3 - param_4;
  iVar3 = 1;
  iVar2 = 0;
  iVar4 = 0;
LAB_10023a7d:
  iVar5 = iVar5 + param_2;
  param_7[1] = param_4;
  param_7 = (float *)(iVar2 + param_1);
  if (*(int *)(param_5 + 0x44) <= (int)param_7) {
    param_7 = (float *)(*(int *)(param_5 + 0x44) + -1);
  }
  if (*(int *)(param_5 + 0x48) <= iVar5) {
    iVar5 = *(int *)(param_5 + 0x48) + -1;
  }
  *param_6 = (int)*(short *)(*(int *)(param_5 + 0x3c) +
                             (*(int *)(param_5 + 0x44) * iVar5 + (int)param_7) * 2 + param_5);
  iVar4 = iVar4 + param_2;
  iVar6 = param_1 + iVar6;
  if (*(int *)(param_5 + 0x44) <= iVar6) {
    iVar6 = *(int *)(param_5 + 0x44) + -1;
  }
  if (*(int *)(param_5 + 0x48) <= iVar4) {
    iVar4 = *(int *)(param_5 + 0x48) + -1;
  }
  param_6[1] = (int)*(short *)(*(int *)(param_5 + 0x3c) +
                               (*(int *)(param_5 + 0x44) * iVar4 + iVar6) * 2 + param_5);
  param_2 = param_2 + local_8;
  param_1 = param_1 + iVar3;
  if (*(int *)(param_5 + 0x44) <= param_1) {
    param_1 = *(int *)(param_5 + 0x44) + -1;
  }
  if (*(int *)(param_5 + 0x48) <= param_2) {
    param_2 = *(int *)(param_5 + 0x48) + -1;
  }
  param_6[2] = (int)*(short *)(*(int *)(param_5 + 0x3c) +
                               (*(int *)(param_5 + 0x44) * param_2 + param_1) * 2 + param_5);
  if (pfVar1[1] < 0.001) {
    pfVar1[1] = 0.0;
  }
  pfVar1[2] = (1.0 - *pfVar1) - pfVar1[1];
  return;
}



void __thiscall FUN_10023b60(undefined4 *param_1,undefined4 *param_2)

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
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  return;
}



void FUN_10023d30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6,float param_7,int param_8,undefined4 param_9,
                 float param_10,undefined4 param_11)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  float local_10;
  float local_c;
  int local_8;
  int local_4;
  
  local_8 = 0;
  if (0 < *(int *)(param_5 + 0x94)) {
    local_4 = 0;
    do {
      psVar7 = (short *)(local_4 + param_5 + *(int *)(param_5 + 0x98));
      if ((*(uint *)(psVar7 + 2) & 0x1000) == 0) {
        local_c = param_7;
        local_10 = param_10;
        if (*(float *)(psVar7 + 10) != *(float *)(psVar7 + 4)) {
          fVar3 = param_7;
          if ((*(uint *)(psVar7 + 2) & 0x4000) != 0) {
            uVar4 = FUN_10155660(param_6,(int)*psVar7);
            iVar5 = FUN_10155720(uVar4,(int)psVar7[1]);
            if (iVar5 == -1) {
              fVar3 = 0.0;
            }
            else {
              iVar6 = FUN_101556a0(iVar5);
              fVar3 = (*(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 8)) *
                      *(float *)(param_8 + iVar5 * 4) + *(float *)(iVar6 + 8);
            }
          }
          local_10 = 1.0;
          if ((fVar3 < *(float *)(psVar7 + 4)) ||
             (fVar1 = *(float *)(psVar7 + 10),
             (!NAN(fVar1) && !NAN(fVar3)) && fVar1 < fVar3 != (fVar1 == fVar3))) goto LAB_10023f29;
          if ((*(float *)(psVar7 + 6) <= fVar3) ||
             (*(float *)(psVar7 + 6) == *(float *)(psVar7 + 4))) {
            if ((*(float *)(psVar7 + 8) < fVar3) &&
               (*(float *)(psVar7 + 8) != *(float *)(psVar7 + 10))) {
              local_10 = *(float *)(psVar7 + 10) - fVar3;
              fVar1 = *(float *)(psVar7 + 10) - *(float *)(psVar7 + 8);
              goto LAB_10023e5f;
            }
          }
          else {
            local_10 = fVar3 - *(float *)(psVar7 + 4);
            fVar1 = *(float *)(psVar7 + 6) - *(float *)(psVar7 + 4);
LAB_10023e5f:
            local_10 = local_10 / fVar1;
          }
          uVar2 = *(uint *)(psVar7 + 2);
          if ((uVar2 & 0x40) != 0) {
            fVar1 = local_10 * local_10 * local_10;
            local_10 = local_10 * local_10 * 3.0 - (fVar1 + fVar1);
          }
          if ((-1 < (char)uVar2) || (fVar3 <= *(float *)(psVar7 + 8))) {
            if ((uVar2 & 0x200) == 0) {
              local_10 = param_10 * local_10;
            }
          }
          else {
            local_10 = (local_10 * param_10) / ((1.0 - param_10) + local_10 * param_10);
          }
          if ((uVar2 & 0x4000) == 0) {
            local_c = (param_7 - *(float *)(psVar7 + 4)) /
                      (*(float *)(psVar7 + 10) - *(float *)(psVar7 + 4));
          }
        }
        uVar4 = FUN_10155660(param_6,(int)*psVar7);
        FUN_1002eed0(param_1,param_2,param_3,param_4,uVar4,local_c,param_8,param_9,local_10,param_11
                    );
      }
LAB_10023f29:
      local_8 = local_8 + 1;
      local_4 = local_4 + 0x18;
    } while (local_8 < *(int *)(param_5 + 0x94));
  }
  return;
}



void FUN_10023f60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,undefined4 param_6,float param_7,undefined4 param_8,
                 undefined4 param_9,float param_10,undefined4 param_11)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  short *psVar7;
  int local_c;
  float local_8;
  int local_4;
  
  iVar4 = (int)param_5;
  if (((*(uint *)((int)param_5 + 0xc) & 0x200) != 0) &&
     (local_4 = 0, 0 < *(int *)((int)param_5 + 0x94))) {
    local_c = 0;
    do {
      fVar3 = 1.0;
      iVar6 = *(int *)(iVar4 + 0x98) + local_c;
      uVar2 = *(uint *)(iVar6 + 4 + iVar4);
      psVar7 = (short *)(iVar6 + iVar4);
      if ((uVar2 & 0x1000) != 0) {
        param_5 = param_10;
        local_8 = param_7;
        if (*(float *)(psVar7 + 10) != *(float *)(psVar7 + 4)) {
          if ((param_7 < *(float *)(psVar7 + 4)) ||
             (fVar1 = *(float *)(psVar7 + 10),
             (!NAN(fVar1) && !NAN(param_7)) && fVar1 < param_7 != (fVar1 == param_7)))
          goto LAB_10024102;
          if ((*(float *)(psVar7 + 6) <= param_7) ||
             (*(float *)(psVar7 + 6) == *(float *)(psVar7 + 4))) {
            if ((*(float *)(psVar7 + 8) < param_7) &&
               (*(float *)(psVar7 + 8) != *(float *)(psVar7 + 10))) {
              fVar3 = *(float *)(psVar7 + 10) - param_7;
              fVar1 = *(float *)(psVar7 + 10) - *(float *)(psVar7 + 8);
              goto LAB_1002404d;
            }
          }
          else {
            fVar3 = param_7 - *(float *)(psVar7 + 4);
            fVar1 = *(float *)(psVar7 + 6) - *(float *)(psVar7 + 4);
LAB_1002404d:
            fVar3 = fVar3 / fVar1;
          }
          if ((uVar2 & 0x40) != 0) {
            fVar1 = fVar3 * fVar3 * fVar3;
            fVar3 = fVar3 * fVar3 * 3.0 - (fVar1 + fVar1);
          }
          if ((-1 < (char)uVar2) || (param_7 <= *(float *)(psVar7 + 8))) {
            if ((uVar2 & 0x200) == 0) {
              fVar3 = param_10 * fVar3;
            }
          }
          else {
            fVar3 = (fVar3 * param_10) / ((1.0 - param_10) + fVar3 * param_10);
          }
          local_8 = (param_7 - *(float *)(psVar7 + 4)) /
                    (*(float *)(psVar7 + 10) - *(float *)(psVar7 + 4));
          param_5 = fVar3;
        }
        uVar5 = FUN_10155660(param_6,(int)*psVar7);
        FUN_1002eed0(param_1,param_2,param_3,param_4,uVar5,local_8,param_8,param_9,param_5,param_11)
        ;
      }
LAB_10024102:
      local_c = local_c + 0x18;
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(iVar4 + 0x94));
  }
  return;
}



void FUN_10024140(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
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
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  local_40 = 1.0;
  if (0.0 < param_5) {
    local_40 = 1.0 / param_5;
  }
  FUN_102bb4f0(param_3,local_c);
  FUN_102bb740(param_3,3,&local_30);
  FUN_102bb4f0(param_4,local_18);
  FUN_102bb740(param_4,3,&local_3c);
  *param_1 = (local_3c - local_30) * local_40;
  param_1[1] = (local_38 - local_2c) * local_40;
  param_1[2] = (local_34 - local_28) * local_40;
  FUN_102be320(local_c,local_18,&local_24,&param_5);
  param_5 = param_5 * local_40;
  *param_2 = local_24 * param_5;
  param_2[1] = local_20 * param_5;
  param_2[2] = param_5 * local_1c;
  return;
}



void FUN_10024220(undefined4 param_1,float *param_2)

{
  float local_24;
  float local_20;
  float local_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  local_24 = *param_2;
  local_20 = param_2[1];
  local_1c = param_2[2];
  (*(code *)PTR_FUN_104d4da8)();
  FUN_102bb760(&local_24,0,param_1);
  FUN_102bb740(param_1,2,&fStack_c);
  fStack_18 = fStack_8 * local_1c - fStack_4 * local_20;
  fStack_14 = fStack_4 * local_24 - fStack_c * local_1c;
  fStack_10 = fStack_c * local_20 - fStack_8 * local_24;
  (*(code *)PTR_FUN_104d4da8)();
  FUN_102bb760(&fStack_18,1,param_1);
  fStack_c = fStack_10 * local_20 - fStack_14 * local_1c;
  fStack_8 = fStack_18 * local_1c - fStack_10 * local_24;
  fStack_4 = fStack_14 * local_24 - local_20 * fStack_18;
  FUN_102bb760(&fStack_c,2,param_1);
  return;
}



float10 FUN_10024330(int param_1,int param_2,float param_3,int *param_4,float *param_5)

{
  int iVar1;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar3;
  
  if ((float10)*(float *)(param_1 + 0x58) <= (float10)1) {
    fVar2 = (float10)param_3;
  }
  else {
    fVar2 = (float10)param_3;
    if (fVar2 < (float10)*(float *)(param_1 + 0x4c)) {
      fVar2 = fVar2 + (float10)1;
    }
  }
  fVar3 = (float10)0;
  *param_5 = (float)((fVar2 - (float10)*(float *)(param_1 + 0x4c)) *
                     (float10)(*(int *)(param_2 + 0x10) + -1) + (float10)*(int *)(param_1 + 0x44));
  iVar1 = FUN_10323720();
  *param_4 = iVar1;
  *param_5 = *param_5 - (float)iVar1;
  if (fVar3 < (float10)*(float *)(param_1 + 0x4c)) {
    *param_4 = *(int *)(param_1 + 0x44);
    *param_5 = (float)extraout_ST1;
    return extraout_ST1;
  }
  if ((float10)*(float *)(param_1 + 0x50) <= fVar3) {
    if (fVar3 < (float10)*(float *)(param_1 + 0x54)) {
      return fVar2;
    }
    if ((float10)*(float *)(param_1 + 0x58) <= fVar3) {
      *param_5 = (*(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x4c)) *
                 (float)(*(int *)(param_2 + 0x10) + -1) + (float)*(int *)(param_1 + 0x44);
      iVar1 = FUN_10323720();
      *param_4 = iVar1;
      *param_5 = *param_5 - (float)iVar1;
      fVar2 = extraout_ST0;
    }
    else {
      fVar2 = fVar2 - (fVar3 - (float10)*(float *)(param_1 + 0x54)) /
                      ((float10)*(float *)(param_1 + 0x58) - (float10)*(float *)(param_1 + 0x54));
    }
  }
  else {
    fVar2 = (fVar3 - (float10)*(float *)(param_1 + 0x4c)) /
            ((float10)*(float *)(param_1 + 0x50) - (float10)*(float *)(param_1 + 0x4c));
  }
  fVar3 = fVar2 * fVar2 * fVar2;
  return (float10)3.0 * fVar2 * fVar2 - (fVar3 + fVar3);
}



float10 FUN_10024460(int param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar3 = (float10)1;
  if ((float10)*(float *)(param_1 + 0x48) <= fVar3) {
    fVar1 = (float10)param_2;
  }
  else {
    fVar1 = (float10)param_2;
    if (fVar1 < (float10)*(float *)(param_1 + 0x3c)) {
      fVar1 = fVar1 + fVar3;
    }
  }
  fVar2 = (float10)0;
  if ((float10)*(float *)(param_1 + 0x3c) <= fVar1) {
    if ((float10)*(float *)(param_1 + 0x40) <= fVar1) {
      if (fVar1 < (float10)*(float *)(param_1 + 0x44)) {
        return fVar3;
      }
      if (fVar1 < (float10)*(float *)(param_1 + 0x48)) {
        fVar2 = fVar3 - (fVar1 - (float10)*(float *)(param_1 + 0x44)) /
                        ((float10)*(float *)(param_1 + 0x48) - (float10)*(float *)(param_1 + 0x44));
      }
    }
    else {
      fVar2 = (fVar1 - (float10)*(float *)(param_1 + 0x3c)) /
              ((float10)*(float *)(param_1 + 0x40) - (float10)*(float *)(param_1 + 0x3c));
    }
    fVar3 = fVar2 * fVar2 * fVar2;
    return (float10)3.0 * fVar2 * fVar2 - (fVar3 + fVar3);
  }
  return fVar2;
}



ushort FUN_10024510(int param_1,float param_2)

{
  float fVar1;
  ushort uVar2;
  
  if ((1.0 < *(float *)(param_1 + 0x48)) && (param_2 < *(float *)(param_1 + 0x3c))) {
    param_2 = param_2 + 1.0;
  }
  fVar1 = *(float *)(param_1 + 0x40);
  uVar2 = (ushort)(param_2 < fVar1) << 8 | (ushort)(NAN(param_2) || NAN(fVar1)) << 10 |
          (ushort)(param_2 == fVar1) << 0xe;
  if (param_2 >= fVar1) {
    fVar1 = *(float *)(param_1 + 0x48);
    uVar2 = (ushort)(param_2 < fVar1) << 8 | (ushort)(NAN(param_2) || NAN(fVar1)) << 10 |
            (ushort)(param_2 == fVar1) << 0xe;
    if (param_2 < fVar1) {
      return CONCAT11((char)(uVar2 >> 8),1);
    }
  }
  return uVar2;
}



float10 FUN_10024560(int param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  if ((float10)*(float *)(param_1 + 0x48) <= (float10)1) {
    fVar2 = (float10)param_2;
  }
  else {
    fVar2 = (float10)param_2;
    if (fVar2 < (float10)*(float *)(param_1 + 0x3c)) {
      fVar2 = fVar2 + (float10)1;
    }
  }
  fVar1 = (float10)*(float *)(param_1 + 0x44);
  if (((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) &&
     (fVar2 < (float10)*(float *)(param_1 + 0x48))) {
    return (fVar2 - (float10)*(float *)(param_1 + 0x44)) /
           ((float10)*(float *)(param_1 + 0x48) - (float10)*(float *)(param_1 + 0x44));
  }
  return (float10)0;
}



undefined4
FUN_100245c0(undefined4 param_1,float param_2,undefined4 param_3,undefined4 param_4,float *param_5,
            float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float fVar6;
  float *pfVar7;
  float10 fVar8;
  int local_4;
  
  fVar1 = param_2;
  fVar8 = (float10)FUN_10024330(param_2,param_3,param_4,&local_4,&param_2);
  *param_7 = (float)fVar8;
  fVar5 = (float10)0;
  if (fVar8 <= (float10)1) {
    if (fVar8 < fVar5) {
      fVar8 = fVar5;
    }
  }
  else {
    fVar8 = (float10)1;
  }
  *param_7 = (float)fVar8;
  if ((*(int *)((int)fVar1 + 4) != 3) && (fVar8 < (float10)0.0001)) {
    return 0;
  }
  if ((*(int *)((int)fVar1 + 0x48) == 0) ||
     (pfVar7 = (float *)(*(int *)((int)fVar1 + 0x48) +
                         (local_4 - *(int *)((int)fVar1 + 0x44)) * 0x1c + (int)fVar1),
     pfVar7 == (float *)0x0)) {
    if (*(int *)((int)fVar1 + 0x3c) + (int)fVar1 == 0) {
      *param_7 = (float)fVar5;
      return 0;
    }
    FUN_10023310(param_2,param_5,param_6);
    return 1;
  }
  if (param_2 < 0.001) {
    *param_6 = pfVar7[3];
    param_6[1] = pfVar7[4];
    param_6[2] = pfVar7[5];
    param_6[3] = pfVar7[6];
    *param_5 = *pfVar7;
    param_5[1] = pfVar7[1];
    param_5[2] = pfVar7[2];
    return 1;
  }
  FUN_102bf3d0(pfVar7 + 3,pfVar7 + 10,param_2,param_6);
  fVar1 = pfVar7[8];
  fVar2 = pfVar7[9];
  fVar6 = 1.0 - param_2;
  fVar3 = pfVar7[1];
  fVar4 = pfVar7[2];
  *param_5 = *pfVar7 * fVar6 + pfVar7[7] * param_2;
  param_5[1] = fVar3 * fVar6 + fVar1 * param_2;
  param_5[2] = fVar2 * param_2 + fVar4 * fVar6;
  return 1;
}



undefined4
FUN_10024740(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,int param_5,
            undefined4 param_6,int *param_7,float *param_8,void *param_9)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  void *pvVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  float local_2c;
  undefined1 local_20 [4];
  float local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [16];
  
  pvVar4 = param_9;
  _memset(param_9,0,0x84);
  *(undefined4 *)((int)param_9 + 0x48) = 0;
  local_2c = 0.0;
  *(undefined4 *)((int)param_9 + 0x44) = 0;
  param_9 = (void *)0x0;
  *(undefined4 *)((int)pvVar4 + 0x40) = 0;
  *(undefined4 *)((int)pvVar4 + 0x3c) = 0;
  iVar8 = (int)param_7 - (int)param_8;
  pfVar9 = param_8;
  do {
    if (*pfVar9 != 0.0) {
      iVar7 = *(int *)(*(int *)(iVar8 + (int)pfVar9) + 0x3c);
      if (iVar7 <= param_5) {
        return 0;
      }
      if (iVar7 != *(int *)(*param_7 + 0x3c)) {
        return 0;
      }
      iVar7 = FUN_10154a60(param_5);
      if (iVar7 == 0) {
        return 0;
      }
      if (local_2c == 0.0) {
        local_2c = (float)iVar7;
LAB_10024892:
        fVar2 = 0.0;
      }
      else {
        fVar2 = *(float *)(iVar7 + 0x4c) - *(float *)((int)local_2c + 0x4c);
        if (fVar2 <= 0.5) {
          if (-0.5 <= fVar2) goto LAB_10024892;
          fVar2 = 1.0;
        }
        else {
          fVar2 = -1.0;
        }
      }
      *(float *)((int)pvVar4 + 0x3c) =
           (*(float *)(iVar7 + 0x4c) + fVar2) * *pfVar9 + *(float *)((int)pvVar4 + 0x3c);
      *(float *)((int)pvVar4 + 0x40) =
           (*(float *)(iVar7 + 0x50) + fVar2) * *pfVar9 + *(float *)((int)pvVar4 + 0x40);
      *(float *)((int)pvVar4 + 0x44) =
           (*(float *)(iVar7 + 0x54) + fVar2) * *pfVar9 + *(float *)((int)pvVar4 + 0x44);
      *(float *)((int)pvVar4 + 0x48) =
           (*(float *)(iVar7 + 0x58) + fVar2) * *pfVar9 + *(float *)((int)pvVar4 + 0x48);
    }
    param_9 = (void *)((int)param_9 + 1);
    pfVar9 = pfVar9 + 1;
  } while ((int)param_9 < 4);
  if (*(float *)((int)pvVar4 + 0x3c) <= 1.0) {
    if (*(float *)((int)pvVar4 + 0x3c) < 0.0) {
      *(float *)((int)pvVar4 + 0x3c) = *(float *)((int)pvVar4 + 0x3c) + 1.0;
      *(float *)((int)pvVar4 + 0x40) = *(float *)((int)pvVar4 + 0x40) + 1.0;
      *(float *)((int)pvVar4 + 0x44) = *(float *)((int)pvVar4 + 0x44) + 1.0;
      *(float *)((int)pvVar4 + 0x48) = *(float *)((int)pvVar4 + 0x48) + 1.0;
    }
  }
  else {
    *(float *)((int)pvVar4 + 0x3c) = *(float *)((int)pvVar4 + 0x3c) - 1.0;
    *(float *)((int)pvVar4 + 0x40) = *(float *)((int)pvVar4 + 0x40) - 1.0;
    *(float *)((int)pvVar4 + 0x44) = *(float *)((int)pvVar4 + 0x44) - 1.0;
    *(float *)((int)pvVar4 + 0x48) = *(float *)((int)pvVar4 + 0x48) - 1.0;
  }
  fVar10 = (float10)FUN_10024460(pvVar4,param_4);
  *(float *)((int)pvVar4 + 0x5c) = (float)fVar10;
  fVar11 = (float10)0.001;
  if ((!NAN(fVar10) && !NAN(fVar11)) && fVar10 < fVar11 != (fVar10 == fVar11)) {
    iVar7 = FUN_10154a60(param_5);
    if (iVar7 == 0) {
      return 0;
    }
    if ((*(byte *)(*param_7 + 0xc) & 1) == 0) {
      return 0;
    }
    iVar7 = FUN_10154a60(param_5);
    if (*(int *)(iVar7 + 4) != 3) {
      return 0;
    }
    if (*(float *)((int)pvVar4 + 0x48) - *(float *)((int)pvVar4 + 0x3c) <= 0.75) {
      return 0;
    }
    *(undefined4 *)((int)pvVar4 + 0x5c) = 0x3a83126f;
    param_4 = *(float *)((int)pvVar4 + 0x48) - 0.001;
  }
  *(undefined4 *)((int)pvVar4 + 0x20) = 0;
  puVar1 = (undefined4 *)((int)pvVar4 + 0x2c);
  *(undefined4 *)((int)pvVar4 + 0x24) = 0;
  param_9 = (void *)0x0;
  *(undefined4 *)((int)pvVar4 + 0x28) = 0;
  *puVar1 = 0;
  *(undefined4 *)((int)pvVar4 + 0x30) = 0;
  *(undefined4 *)((int)pvVar4 + 0x34) = 0;
  *(undefined4 *)((int)pvVar4 + 0x38) = 0;
  local_2c = 0.0;
  do {
    if (*param_8 != 0.0) {
      iVar7 = FUN_10154a60(param_5);
      if (iVar7 == 0) {
        return 0;
      }
      *(undefined4 *)((int)pvVar4 + 8) = *(undefined4 *)(iVar7 + 8);
      *(undefined4 *)((int)pvVar4 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
      *(undefined4 *)((int)pvVar4 + 4) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)((int)pvVar4 + 0x10) = *(undefined4 *)(iVar7 + 0x10);
      *(float *)((int)pvVar4 + 0x14) =
           *(float *)(iVar7 + 0x14) * *param_8 + *(float *)((int)pvVar4 + 0x14);
      *(float *)((int)pvVar4 + 0x1c) =
           *(float *)(iVar7 + 0x1c) * *param_8 + *(float *)((int)pvVar4 + 0x1c);
      *(float *)((int)pvVar4 + 0x18) =
           *(float *)(iVar7 + 0x18) * *param_8 + *(float *)((int)pvVar4 + 0x18);
      *(float *)((int)pvVar4 + 0x50) =
           *(float *)(iVar7 + 100) * *param_8 + *(float *)((int)pvVar4 + 0x50);
      *(float *)((int)pvVar4 + 0x4c) =
           *(float *)(iVar7 + 0x68) * *param_8 + *(float *)((int)pvVar4 + 0x4c);
      fVar11 = (float10)FUN_10024560(pvVar4,param_4);
      iVar3 = *(int *)((int)pvVar4 + 4);
      *(float *)((int)pvVar4 + 0x58) =
           (float)(fVar11 * (float10)*param_8 + (float10)*(float *)((int)pvVar4 + 0x58));
      if ((iVar3 < 1) || ((3 < iVar3 && (iVar3 != 5)))) {
LAB_10024a8c:
        local_2c = *param_8 + local_2c;
      }
      else {
        cVar5 = FUN_100245c0(param_1,iVar7,*(undefined4 *)(iVar8 + (int)param_8),param_4,&local_1c,
                             local_10,local_20);
        if (cVar5 != '\0') {
          fVar2 = *param_8;
          *(float *)((int)pvVar4 + 0x20) = *(float *)((int)pvVar4 + 0x20) + local_1c * fVar2;
          *(float *)((int)pvVar4 + 0x24) = local_18 * fVar2 + *(float *)((int)pvVar4 + 0x24);
          *(float *)((int)pvVar4 + 0x28) = *(float *)((int)pvVar4 + 0x28) + local_14 * fVar2;
          FUN_100236c0(puVar1,*param_8,local_10,puVar1);
          goto LAB_10024a8c;
        }
      }
      bVar6 = FUN_10024510(pvVar4,param_4);
      *(float *)((int)pvVar4 + 100) = (float)bVar6 * *(float *)((int)pvVar4 + 0x5c);
      if (*(int *)((int)pvVar4 + 4) == 5) {
        *(int *)((int)pvVar4 + 0x68) = *(int *)(iVar7 + 0x78) + iVar7;
      }
    }
    param_9 = (void *)((int)param_9 + 1);
    param_8 = param_8 + 1;
    if (3 < (int)param_9) {
      if (!NAN(local_2c) && local_2c < 0.0001 != (local_2c == 0.0001)) {
        return 0;
      }
      if (local_2c < 0.999) {
        local_2c = 1.0 / local_2c;
        *(float *)((int)pvVar4 + 0x20) = *(float *)((int)pvVar4 + 0x20) * local_2c;
        *(float *)((int)pvVar4 + 0x24) = *(float *)((int)pvVar4 + 0x24) * local_2c;
        *(float *)((int)pvVar4 + 0x28) = local_2c * *(float *)((int)pvVar4 + 0x28);
        FUN_102bc8a0(puVar1,local_2c,puVar1);
      }
      if ((*(int *)((int)pvVar4 + 4) == 1) && (*(int *)((int)pvVar4 + 0xc) != -1)) {
        iVar8 = FUN_10155a40(param_3,*(int *)((int)pvVar4 + 0xc));
        *(int *)((int)pvVar4 + 0xc) = iVar8;
        if (iVar8 == -1) {
          return 0;
        }
      }
      FUN_102bc840(puVar1);
      return 1;
    }
  } while( true );
}



void __thiscall FUN_10024b80(undefined4 *param_1,undefined4 *param_2)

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
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  return;
}



void __thiscall FUN_10024c60(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  *(undefined4 *)(param_1 + 0xd4) = param_2;
  *(undefined4 *)(param_1 + 0xd8) = *param_3;
  *(undefined4 *)(param_1 + 0xdc) = param_3[1];
  *(undefined4 *)(param_1 + 0xe0) = param_3[2];
  *(undefined4 *)(param_1 + 0xe4) = *param_4;
  *(undefined4 *)(param_1 + 0xe8) = param_4[1];
  *(undefined4 *)(param_1 + 0xec) = param_4[2];
  return;
}



void __fastcall FUN_10024cb0(int param_1)

{
  *(undefined4 *)(param_1 + 0xd4) = 0xffffffff;
  return;
}



undefined4 __fastcall FUN_10024cc0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xd4);
}



void __thiscall FUN_10024cd0(int param_1,undefined4 param_2,float *param_3,float *param_4)

{
  undefined1 local_c0 [48];
  undefined1 local_90 [48];
  undefined1 local_60 [48];
  undefined1 local_30 [48];
  
  if ((((*param_3 != *(float *)(param_1 + 0xd8)) || (param_3[1] != *(float *)(param_1 + 0xdc))) ||
      (param_3[2] != *(float *)(param_1 + 0xe0))) ||
     (((*param_4 != *(float *)(param_1 + 0xe4) || (param_4[1] != *(float *)(param_1 + 0xe8))) ||
      (param_4[2] != *(float *)(param_1 + 0xec))))) {
    FUN_102be860(param_4,param_3,local_30);
    FUN_102be890(param_1 + 0xe4,param_1 + 0xd8,local_90);
    FUN_102bec30(param_1 + 0xfc,param_1 + 0xf0,local_c0);
    FUN_102bb940(local_90,local_c0,local_60);
    FUN_102bb940(local_30,local_60,local_c0);
    FUN_102be5b0(local_c0,param_1 + 0xfc,param_1 + 0xf0);
  }
  return;
}



void __thiscall FUN_10024dd0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x60) = *param_2;
  *(undefined4 *)(param_1 + 100) = param_2[1];
  *(undefined4 *)(param_1 + 0x68) = param_2[2];
  return;
}



void __thiscall FUN_10024df0(int param_1,undefined4 param_2)

{
  FUN_102bcd10(param_2,param_1 + 0x6c);
  return;
}



void __thiscall FUN_10024e10(int param_1,float *param_2)

{
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined1 local_3c [12];
  undefined1 local_30 [48];
  
  FUN_102bca50(param_1 + 0x6c,local_30);
  FUN_102bb740(local_30,1,&local_54);
  local_48 = param_2[2] * local_50 - param_2[1] * local_4c;
  local_44 = *param_2 * local_4c - param_2[2] * local_54;
  local_40 = param_2[1] * local_54 - *param_2 * local_50;
  local_54 = param_2[1] * local_40 - param_2[2] * local_44;
  local_50 = param_2[2] * local_48 - *param_2 * local_40;
  local_4c = *param_2 * local_44 - param_2[1] * local_48;
  FUN_102bb760(&local_48,0,local_30);
  FUN_102bb760(&local_54,1,local_30);
  FUN_102bb760(param_2,2,local_30);
  FUN_102be5b0(local_30,param_1 + 0x6c,local_3c);
  return;
}



void __thiscall FUN_10024f00(int param_1,undefined4 *param_2,int param_3)

{
  *(undefined4 *)(param_1 + 0x60) = *param_2;
  *(undefined4 *)(param_1 + 100) = param_2[1];
  *(undefined4 *)(param_1 + 0x68) = param_2[2];
  if (*(float *)(param_3 + 8) <= 0.9999) {
    if (0.707 < *(float *)(param_3 + 8)) {
      *(float *)(param_1 + 0x68) =
           *(float *)(param_1 + 0x68) -
           (SQRT(1.0 - *(float *)(param_3 + 8) * *(float *)(param_3 + 8)) / *(float *)(param_3 + 8))
           * *(float *)(param_1 + 0x54);
      return;
    }
    *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x54);
  }
  return;
}



void __thiscall FUN_10024f60(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x7c) = param_2;
  return;
}



undefined4 __fastcall FUN_10024f70(int param_1)

{
  if (0.0 < *(float *)(param_1 + 0x5c)) {
    return 1;
  }
  return 0;
}



void __fastcall FUN_10024f90(int param_1)

{
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x40);
  *(undefined1 *)(param_1 + 0x7c) = 0;
  return;
}



void FUN_10025010(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  int local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [48];
  
  piVar9 = *(int **)(param_2 * 0xd8 + 0xa8 + param_1);
  local_60 = param_2 * 0xd8 + param_1;
  if (piVar9 != (int *)0x0) {
    piVar9 = (int *)((int)piVar9 + local_60);
  }
  piVar6 = (int *)(*piVar9 * 0xd8 + 4 + param_1);
  iVar2 = piVar9[1];
  iVar4 = *piVar9 * 0x30 + *(int *)(param_3 + 4);
  fVar1 = *(float *)(iVar4 + iVar2 * 4);
  if (*piVar6 == -1) {
    local_68 = *(float *)(iVar4 + 0x10 + piVar9[1] * 4);
    local_64 = *(float *)(iVar4 + 0x20 + piVar9[1] * 4);
    local_6c = fVar1;
  }
  else {
    local_58 = *(undefined4 *)(iVar4 + 0x10 + iVar2 * 4);
    local_54 = *(undefined4 *)(iVar4 + 0x20 + iVar2 * 4);
    local_5c = fVar1;
    FUN_102bb6c0(&local_5c,*piVar6 * 0x30 + *(int *)(param_3 + 4),&local_6c);
  }
  if (NAN(local_6c) || 0.0 < local_6c == (local_6c == 0.0)) {
    piVar6 = piVar9 + 0x18;
    pfVar7 = (float *)(piVar9 + 5);
    local_74 = -local_6c;
  }
  else {
    piVar6 = piVar9 + 0x14;
    pfVar7 = (float *)(piVar9 + 2);
    local_74 = local_6c;
  }
  if (local_68 < 0.0) {
    piVar5 = piVar9 + 0x20;
    local_78 = -local_68;
    pfVar11 = (float *)(piVar9 + 0xb);
  }
  else {
    piVar5 = piVar9 + 0x1c;
    pfVar11 = (float *)(piVar9 + 8);
    local_78 = local_68;
  }
  if (local_64 < 0.0) {
    piVar8 = piVar9 + 0x28;
    pfVar10 = (float *)(piVar9 + 0x11);
    local_88 = -local_64;
  }
  else {
    piVar8 = piVar9 + 0x24;
    pfVar10 = (float *)(piVar9 + 0xe);
    local_88 = local_64;
  }
  if (local_78 + local_74 <= 0.0) {
    FUN_102bebf0(piVar8,piVar8,0,local_50);
    local_84 = *pfVar10;
    local_80 = pfVar10[1];
    local_7c = pfVar10[2];
  }
  else {
    local_70 = 1.0 / (local_88 + local_78 + local_74);
    FUN_102bebf0(piVar5,piVar6,local_74 / (local_78 + local_74),local_40);
    local_88 = local_70 * local_88;
    FUN_102bebf0(local_40,piVar8,local_88,local_50);
    fVar1 = local_74 * local_70;
    fVar3 = local_70 * local_78;
    local_84 = *pfVar10 * local_88 + fVar3 * *pfVar11 + *pfVar7 * fVar1;
    local_80 = pfVar10[1] * local_88 + pfVar11[1] * fVar3 + pfVar7[1] * fVar1;
    local_7c = local_88 * pfVar10[2] + pfVar11[2] * fVar3 + pfVar7[2] * fVar1;
  }
  FUN_102bec30(local_50,&local_84,local_30);
  FUN_102bb940(*(int *)(local_60 + 4) * 0x30 + *(int *)(param_3 + 4),local_30,
               param_2 * 0x30 + *(int *)(param_3 + 4));
  return;
}



void FUN_100252b0(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float10 fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  float local_158;
  int local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  int local_134;
  float local_130;
  undefined1 local_12c [12];
  undefined1 local_120 [16];
  undefined1 local_110 [48];
  undefined1 local_e0 [48];
  undefined1 local_b0 [48];
  float afStack_80 [32];
  
  iVar3 = param_2 * 0xd8 + param_1;
  local_134 = iVar3;
  if (((*(int *)(iVar3 + 0xa8) != 0) &&
      (piVar4 = (int *)(*(int *)(iVar3 + 0xa8) + iVar3), piVar4 != (int *)0x0)) &&
     (*(int *)(*piVar4 * 0xd8 + 4 + param_1) != -1)) {
    local_158 = 0.0;
    FUN_102be7a0(*(int *)(*piVar4 * 0xd8 + 4 + param_1) * 0x30 + *(int *)(param_3 + 4),local_e0);
    FUN_102bb940(local_e0,*piVar4 * 0x30 + *(int *)(param_3 + 4),local_b0);
    FUN_102be5b0(local_b0,local_120,&local_140);
    iVar5 = 0;
    if (piVar4[1] < 1) {
      fVar6 = (float10)0.0;
    }
    else {
      iVar3 = 0;
      do {
        FUN_102bc940((int)piVar4 + piVar4[2] + iVar3 + 4,local_120);
        fVar6 = (float10)FUN_103246f0();
        fVar6 = fVar6 * (float10)*(float *)(piVar4[2] + iVar3 + (int)piVar4);
        fVar6 = (float10)1 - (fVar6 + fVar6);
        afStack_80[iVar5] = (float)fVar6;
        if (fVar6 < (float10)0) {
          fVar6 = (float10)0;
        }
        afStack_80[iVar5] = (float)fVar6;
        iVar5 = iVar5 + 1;
        fVar6 = fVar6 + (float10)local_158;
        iVar3 = iVar3 + 0x30;
        local_158 = (float)fVar6;
      } while (iVar5 < piVar4[1]);
      iVar3 = local_134;
    }
    fVar2 = (float10)0.001;
    if ((!NAN(fVar6) && !NAN(fVar2)) && fVar6 < fVar2 != (fVar6 == fVar2)) {
      FUN_102bed40(piVar4[2] + 0x20 + (int)piVar4,local_12c);
      FUN_102bf370(local_12c,piVar4[2] + 0x14 + (int)piVar4,local_110);
      FUN_102bb940(*(int *)(iVar3 + 4) * 0x30 + *(int *)(param_3 + 4),local_110,
                   param_2 * 0x30 + *(int *)(param_3 + 4));
      return;
    }
    iVar3 = 0;
    local_150 = 0.0;
    local_14c = 0.0;
    local_148 = 0.0;
    local_144 = 0.0;
    local_140 = 0.0;
    local_13c = 0.0;
    local_138 = 0.0;
    if (0 < piVar4[1]) {
      local_154 = 0;
      do {
        if (afStack_80[iVar3] != 0.0) {
          iVar5 = piVar4[2] + local_154;
          local_130 = afStack_80[iVar3] * (float)((float10)1 / fVar6);
          pfVar1 = (float *)((int)piVar4 + iVar5 + 0x20);
          FUN_102bc660(pfVar1,&local_150,&local_150);
          local_150 = *pfVar1 * local_130 + local_150;
          local_14c = *(float *)((int)piVar4 + iVar5 + 0x24) * local_130 + local_14c;
          local_148 = *(float *)((int)piVar4 + iVar5 + 0x28) * local_130 + local_148;
          local_144 = *(float *)((int)piVar4 + iVar5 + 0x2c) * local_130 + local_144;
          local_140 = *(float *)((int)piVar4 + iVar5 + 0x14) * local_130 + local_140;
          local_13c = *(float *)((int)piVar4 + iVar5 + 0x18) * local_130 + local_13c;
          local_138 = local_130 * *(float *)((int)piVar4 + iVar5 + 0x1c) + local_138;
        }
        local_154 = local_154 + 0x30;
        iVar3 = iVar3 + 1;
      } while (iVar3 < piVar4[1]);
    }
    FUN_102bec30(&local_150,&local_140,local_110);
  }
  FUN_102bb940(*(int *)(local_134 + 4) * 0x30 + *(int *)(param_3 + 4),local_110,
               param_2 * 0x30 + *(int *)(param_3 + 4));
  return;
}



void FUN_100255c0(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float local_174;
  float local_170;
  float local_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 local_120 [48];
  undefined1 auStack_f0 [48];
  undefined1 local_c0 [48];
  undefined1 auStack_90 [48];
  undefined1 local_60 [48];
  undefined1 local_30 [48];
  
  param_1 = param_2 * 0xd8 + param_1;
  if ((*(int *)(param_1 + 0xa8) != 0) &&
     (piVar7 = (int *)(*(int *)(param_1 + 0xa8) + param_1), piVar7 != (int *)0x0)) {
    pfVar1 = (float *)(piVar7 + 5);
    FUN_102bb720(*piVar7 * 0x30 + *(int *)(param_3 + 4),local_c0);
    FUN_102bb5a0(piVar7 + 8,local_c0,&local_174);
    if (param_4 == 0) {
      FUN_102bb720(piVar7[1] * 0x30 + *(int *)(param_3 + 4),local_120);
    }
    else {
      iVar6 = FUN_10155810(piVar7[1]);
      FUN_102bb940(*(int *)(iVar6 + 8) * 0x30 + *(int *)(param_3 + 4),iVar6 + 0xc,local_120);
    }
    FUN_102bb740(local_120,3,&local_15c);
    FUN_102bed40(param_1 + 0x2c,&local_180);
    FUN_102bf370(&local_180,piVar7 + 8,local_60);
    FUN_102bb940(*piVar7 * 0x30 + *(int *)(param_3 + 4),local_60,local_30);
    fVar2 = local_15c - local_174;
    fVar3 = local_158 - local_170;
    fVar4 = local_154 - local_16c;
    (*(code *)PTR_FUN_104d4dac)();
    fStack_1a4 = (float)piVar7[3] * fVar4 - (float)piVar7[4] * fVar3;
    fStack_1a0 = (float)piVar7[4] * fVar2 - (float)piVar7[2] * fVar4;
    fStack_19c = (float)piVar7[2] * fVar3 - fVar2 * (float)piVar7[3];
    (*(code *)PTR_FUN_104d4dac)();
    fVar8 = (float10)FUN_103246f0(auStack_150);
    FUN_102bcba0(&fStack_1a4,(float)(fVar8 * (float10)57.29578));
    if (1.0 - ABS((float)piVar7[2] * *pfVar1 +
                  (float)piVar7[6] * (float)piVar7[3] + (float)piVar7[7] * (float)piVar7[4]) <=
        1.1920929e-07) {
      FUN_102bec30(auStack_150,&local_174,auStack_f0);
    }
    else {
      FUN_102bca50(auStack_150,auStack_90);
      FUN_102bb660(pfVar1,auStack_90,&fStack_168);
      fVar5 = fStack_160 * fVar4 + fStack_164 * fVar3 + fStack_168 * fVar2;
      fStack_18c = fStack_168 - fVar5 * fVar2;
      fStack_188 = fStack_164 - fVar3 * fVar5;
      fStack_184 = fStack_160 - fVar5 * fVar4;
      (*(code *)PTR_FUN_104d4dac)();
      FUN_102bb660(pfVar1,local_30,&local_180);
      fVar5 = fStack_178 * fVar4 + fStack_17c * fVar3 + local_180 * fVar2;
      fStack_198 = local_180 - fVar5 * fVar2;
      fStack_194 = fStack_17c - fVar3 * fVar5;
      fStack_190 = fStack_178 - fVar5 * fVar4;
      (*(code *)PTR_FUN_104d4dac)();
      if (1.0 - ABS(fStack_190 * fStack_184 + fStack_194 * fStack_188 + fStack_198 * fStack_18c) <=
          1.1920929e-07) {
        local_1a8 = 0.0;
        fStack_1a4 = fStack_18c;
        fStack_1a0 = fStack_188;
        fStack_19c = fStack_184;
      }
      else {
        fVar8 = (float10)FUN_103246f0();
        local_1a8 = (float)fVar8;
        fStack_1a4 = fStack_190 * fStack_188 - fStack_194 * fStack_184;
        fStack_1a0 = fStack_184 * fStack_198 - fStack_190 * fStack_18c;
        fStack_19c = fStack_194 * fStack_18c - fStack_188 * fStack_198;
      }
      (*(code *)PTR_FUN_104d4dac)();
      FUN_102bcba0(&fStack_1a4,local_1a8 * 57.29578,auStack_130);
      FUN_102bc970(auStack_130,auStack_150,auStack_140);
      FUN_102bec30(auStack_140,&local_174,auStack_f0);
    }
    FUN_102bb720(auStack_f0,param_2 * 0x30 + *(int *)(param_3 + 4));
  }
  return;
}



int __thiscall FUN_100259f0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  iVar2 = 0;
  if (0 < *(int *)(iVar1 + 0xa4)) {
    iVar3 = 0;
    do {
      if (*(int *)(iVar1 + 0x14 + iVar3 + *(int *)(iVar1 + 0xa8)) == param_2) {
        return *(int *)(iVar1 + 0xa8) + iVar2 * 0x38 + iVar1;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x38;
    } while (iVar2 < *(int *)(iVar1 + 0xa4));
  }
  return 0;
}



float10 FUN_10025a40(int param_1,undefined4 param_2,float param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar5;
  float10 fVar6;
  
  if (param_1 == 0) {
    return (float10)param_3;
  }
  iVar1 = FUN_100259f0(param_2);
  if (iVar1 == 0) {
    *param_4 = 0.0;
    return (float10)param_3;
  }
  fVar6 = (float10)1;
  fVar5 = (float10)0;
  if ((*(byte *)(iVar1 + 4) & 0x38) == 0) {
    fVar3 = (float10)param_3;
  }
  else {
    fVar3 = (float10)param_3;
    if (*(float *)(iVar1 + 0xc) < *(float *)(iVar1 + 8)) {
      fVar3 = -fVar3;
    }
    if (*(float *)(iVar1 + 8) + 359.0 < *(float *)(iVar1 + 0xc)) {
      if (fVar3 <= (float10)360.0) {
        if (fVar3 < fVar5) {
          fVar6 = fVar5;
          iVar2 = FUN_10323720();
          fVar3 = (float10)iVar2 * (float10)360.0 + extraout_ST0_00;
          fVar5 = extraout_ST1_00;
        }
      }
      else {
        fVar6 = fVar5;
        iVar2 = FUN_10323720();
        fVar3 = extraout_ST0 - (float10)iVar2 * (float10)360.0;
        fVar5 = extraout_ST1;
      }
    }
    else {
      fVar4 = ((float10)*(float *)(iVar1 + 8) + (float10)*(float *)(iVar1 + 0xc)) * (float10)0.5;
      if (fVar4 + (float10)180.0 < fVar3) {
        fVar3 = fVar3 - (float10)360.0;
      }
      if (fVar3 < fVar4 - (float10)180.0) {
        fVar3 = (float10)360.0 + fVar3;
      }
    }
  }
  fVar3 = (fVar3 - (float10)*(float *)(iVar1 + 8)) /
          ((float10)*(float *)(iVar1 + 0xc) - (float10)*(float *)(iVar1 + 8));
  *param_4 = (float)fVar3;
  if (fVar5 <= fVar3) {
    if (fVar6 < fVar3) {
      *param_4 = (float)fVar6;
    }
  }
  else {
    *param_4 = (float)fVar5;
  }
  fVar6 = (float10)*param_4 * (float10)*(float *)(iVar1 + 0xc) +
          (fVar6 - (float10)*param_4) * (float10)*(float *)(iVar1 + 8);
  if (((*(byte *)(iVar1 + 4) & 0x38) != 0) && (*(float *)(iVar1 + 0xc) < *(float *)(iVar1 + 8))) {
    fVar6 = fVar6 * (float10)-1.0;
  }
  return fVar6;
}



float10 FUN_10025ba0(undefined4 param_1,int param_2,float param_3,float *param_4)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  if ((param_2 < 0) || (iVar1 = FUN_10154be0(), iVar1 <= param_2)) {
    return (float10)0;
  }
  iVar1 = FUN_101556a0();
  if (*(float *)(iVar1 + 0x10) == 0.0) {
    fVar2 = (float10)param_3;
  }
  else {
    fVar2 = (float10)FUN_10324800((double)(((*(float *)(iVar1 + 0x10) -
                                            (*(float *)(iVar1 + 0xc) + *(float *)(iVar1 + 8) +
                                            *(float *)(iVar1 + 0x10)) * 0.5) + param_3) /
                                          *(float *)(iVar1 + 0x10)));
    fVar2 = (float10)param_3 - fVar2 * (float10)*(float *)(iVar1 + 0x10);
  }
  fVar3 = (float10)0;
  fVar2 = (fVar2 - (float10)*(float *)(iVar1 + 8)) /
          ((float10)*(float *)(iVar1 + 0xc) - (float10)*(float *)(iVar1 + 8));
  *param_4 = (float)fVar2;
  if ((fVar3 <= fVar2) && (fVar3 = (float10)1, fVar2 <= fVar3)) {
    return ((float10)*(float *)(iVar1 + 0xc) - (float10)*(float *)(iVar1 + 8)) * (float10)*param_4 +
           (float10)*(float *)(iVar1 + 8);
  }
  *param_4 = (float)fVar3;
  return ((float10)*(float *)(iVar1 + 0xc) - (float10)*(float *)(iVar1 + 8)) * (float10)*param_4 +
         (float10)*(float *)(iVar1 + 8);
}



void FUN_10025c70(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5,
                 float *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float local_1c;
  float local_18;
  int local_14 [2];
  float local_c;
  float local_8;
  int local_4;
  
  iVar7 = param_1;
  if (param_1 != 0) {
    iVar4 = FUN_10154bc0();
    uVar5 = param_4;
    iVar2 = param_3;
    iVar1 = param_2;
    if (param_3 < iVar4) {
      local_18 = 0.0;
      local_1c = 0.0;
      local_14[0] = 0;
      param_1 = 0;
      FUN_10023720(iVar7,param_4,param_2,param_3,0,&local_18,local_14);
      FUN_10023720(iVar7,uVar5,iVar1,iVar2,1,&local_1c,&param_1);
      iVar7 = local_14[0];
      iVar4 = *(int *)(iVar1 + 0x44);
      if (iVar4 <= local_14[0]) {
        local_14[0] = iVar4 + -1;
      }
      iVar6 = param_1;
      if (*(int *)(iVar1 + 0x48) <= param_1) {
        iVar6 = *(int *)(iVar1 + 0x48) + -1;
      }
      uVar5 = FUN_10155620(iVar2,(int)*(short *)(*(int *)(iVar1 + 0x3c) +
                                                 (iVar4 * iVar6 + local_14[0]) * 2 + iVar1));
      uVar5 = FUN_10155500(uVar5);
      local_c = 1.0 - local_1c;
      *param_5 = uVar5;
      local_4 = iVar7 + 1;
      local_8 = 1.0 - local_18;
      *param_6 = local_8 * local_c;
      iVar4 = *(int *)(iVar1 + 0x44);
      local_14[0] = local_4;
      if (iVar4 <= local_4) {
        local_14[0] = iVar4 + -1;
      }
      if (param_1 < *(int *)(iVar1 + 0x48)) {
        iVar6 = param_1;
      }
      else {
        iVar6 = *(int *)(iVar1 + 0x48) + -1;
      }
      uVar5 = FUN_10155620(iVar2,(int)*(short *)(*(int *)(iVar1 + 0x3c) +
                                                 (iVar4 * iVar6 + local_14[0]) * 2 + iVar1));
      uVar5 = FUN_10155500(uVar5);
      param_5[1] = uVar5;
      param_6[1] = local_c * local_18;
      iVar4 = *(int *)(iVar1 + 0x44);
      param_1 = param_1 + 1;
      if (iVar4 <= iVar7) {
        iVar7 = iVar4 + -1;
      }
      iVar6 = param_1;
      if (*(int *)(iVar1 + 0x48) <= param_1) {
        iVar6 = *(int *)(iVar1 + 0x48) + -1;
      }
      uVar5 = FUN_10155620(iVar2,(int)*(short *)(*(int *)(iVar1 + 0x3c) +
                                                 (iVar4 * iVar6 + iVar7) * 2 + iVar1));
      uVar5 = FUN_10155500(uVar5);
      puVar3 = param_5;
      param_5[2] = uVar5;
      param_6[2] = local_8 * local_1c;
      iVar4 = *(int *)(iVar1 + 0x44);
      iVar7 = local_4;
      if (iVar4 <= local_4) {
        iVar7 = iVar4 + -1;
      }
      if (param_1 < *(int *)(iVar1 + 0x48)) {
        iVar6 = param_1;
      }
      else {
        iVar6 = *(int *)(iVar1 + 0x48) + -1;
      }
      uVar5 = FUN_10155620(iVar2,(int)*(short *)(*(int *)(iVar1 + 0x3c) +
                                                 (iVar4 * iVar6 + iVar7) * 2 + iVar1));
      uVar5 = FUN_10155500(uVar5);
      puVar3[3] = uVar5;
      param_6[3] = local_1c * local_18;
      return;
    }
  }
  param_6[3] = 0.0;
  param_6[2] = 0.0;
  param_6[1] = 0.0;
  *param_6 = 0.0;
  return;
}



float10 FUN_10025e80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float10 fVar1;
  float10 fVar2;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_10025c70(param_1,param_2,param_3,param_4,&local_10,&local_20);
  fVar1 = (float10)0;
  if (((float10)local_20 <= fVar1) || (*(int *)(local_10 + 0x10) < 2)) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = ((float10)*(float *)(local_10 + 8) / (float10)(*(int *)(local_10 + 0x10) + -1)) *
            (float10)local_20;
  }
  if ((fVar1 < (float10)local_1c) && (1 < *(int *)(local_c + 0x10))) {
    fVar2 = ((float10)*(float *)(local_c + 8) / (float10)(*(int *)(local_c + 0x10) + -1)) *
            (float10)local_1c + fVar2;
  }
  if ((fVar1 < (float10)local_18) && (1 < *(int *)(local_8 + 0x10))) {
    fVar2 = ((float10)*(float *)(local_8 + 8) / (float10)(*(int *)(local_8 + 0x10) + -1)) *
            (float10)local_18 + fVar2;
  }
  if ((fVar1 < (float10)local_14) && (1 < *(int *)(local_4 + 0x10))) {
    return fVar2 + ((float10)*(float *)(local_4 + 8) / (float10)(*(int *)(local_4 + 0x10) + -1)) *
                   (float10)local_14;
  }
  return fVar2;
}



float10 FUN_10025f70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  float10 fVar2;
  
  uVar1 = FUN_10155580(param_2);
  fVar2 = (float10)FUN_10025e80(param_1,uVar1,param_2,param_3);
  if ((float10)0 == fVar2) {
    return (float10)0;
  }
  return (float10)1 / fVar2;
}



uint FUN_10025fb0(int param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint in_EAX;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar10;
  float10 fVar9;
  float10 fVar11;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar12;
  
  pfVar3 = param_3;
  fVar12 = (float10)0;
  *param_3 = (float)fVar12;
  param_3[1] = (float)fVar12;
  param_3[2] = (float)fVar12;
  *param_4 = (float)fVar12;
  param_4[1] = (float)fVar12;
  param_4[2] = (float)fVar12;
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 != 0) {
    fVar10 = (float10)1;
    param_3 = (float *)0x0;
    fVar8 = (float10)param_2;
    if (fVar8 <= fVar10) {
      if (fVar8 < fVar12) {
        fVar12 = fVar8;
        iVar6 = FUN_10323720();
        param_3 = (float *)(iVar6 + -1);
        fVar10 = extraout_ST0_00;
        fVar8 = extraout_ST1_00;
      }
    }
    else {
      fVar12 = fVar8;
      param_3 = (float *)FUN_10323720();
      fVar10 = extraout_ST0;
      fVar8 = extraout_ST1;
    }
    fVar9 = (float10)(int)param_3;
    in_EAX = *(int *)(param_1 + 0x10) - 1;
    iVar6 = 0;
    fVar8 = (float10)(int)in_EAX * (fVar8 - fVar9);
    if (0 < iVar7) {
      iVar7 = 0;
      do {
        iVar4 = *(int *)(param_1 + 0x18) + iVar7;
        fVar11 = (float10)*(int *)(iVar4 + param_1);
        piVar5 = (int *)(iVar4 + param_1);
        in_EAX = CONCAT22((short)(in_EAX >> 0x10),
                          (ushort)(fVar11 < fVar8) << 8 | (ushort)(NAN(fVar11) || NAN(fVar8)) << 10
                          | (ushort)(fVar11 == fVar8) << 0xe);
        if (fVar11 >= fVar8) {
          fVar8 = (fVar8 - fVar12) / ((float10)*piVar5 - fVar12);
          fVar12 = (float10)(float)piVar5[2] * fVar8 +
                   ((float10)(float)piVar5[3] - (float10)(float)piVar5[2]) * fVar8 * fVar8 *
                   (float10)0.5;
          fVar1 = (float)piVar5[6];
          fVar2 = (float)piVar5[7];
          *pfVar3 = (float)((float10)*pfVar3 + (float10)(float)piVar5[5] * fVar12);
          pfVar3[1] = (float)((float10)fVar1 * fVar12 + (float10)pfVar3[1]);
          pfVar3[2] = (float)((float10)pfVar3[2] + (float10)fVar2 * fVar12);
          param_4[1] = (float)((fVar10 - fVar8) * (float10)param_4[1] +
                              (float10)(float)piVar5[4] * fVar8);
          if (param_3 == (float *)0x0) {
            return CONCAT31((int3)(in_EAX >> 8),1);
          }
          iVar6 = *(int *)(param_1 + 0x14) * 0x2c + *(int *)(param_1 + 0x18);
          iVar7 = iVar6 + -0x2c + param_1;
          fVar1 = *(float *)(iVar7 + 0x24);
          fVar2 = *(float *)(iVar7 + 0x28);
          *pfVar3 = (float)((float10)*pfVar3 + (float10)*(float *)(iVar6 + -0xc + param_1) * fVar9);
          pfVar3[1] = (float)((float10)fVar1 * fVar9 + (float10)pfVar3[1]);
          pfVar3[2] = (float)((float10)pfVar3[2] + (float10)fVar2 * fVar9);
          param_4[1] = (float)(fVar9 * (float10)*(float *)(iVar7 + 0x10) + (float10)param_4[1]);
          return CONCAT31((int3)((uint)iVar7 >> 8),1);
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0x2c;
        *pfVar3 = (float)piVar5[8];
        pfVar3[1] = (float)piVar5[9];
        pfVar3[2] = (float)piVar5[10];
        param_4[1] = (float)piVar5[4];
        fVar12 = fVar11;
      } while (iVar6 < *(int *)(param_1 + 0x14));
    }
  }
  return in_EAX & 0xffffff00;
}



undefined4
FUN_10026130(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [4];
  float local_14;
  undefined1 local_c [4];
  float local_8;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    return 0;
  }
  FUN_10025fb0(param_1,param_2,&local_30,local_c);
  FUN_10025fb0(param_1,param_3,&local_3c,local_18);
  local_24 = local_3c - local_30;
  local_20 = local_38 - local_2c;
  local_1c = local_34 - local_28;
  *(float *)(param_5 + 4) = local_14 - local_8;
  FUN_102bc550(&local_24,-local_8,param_4);
  return 1;
}



undefined1
FUN_100261e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,float *param_6,float *param_7)

{
  float fVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [4];
  int local_10 [4];
  
  iVar5 = FUN_10155580(param_2);
  FUN_10025c70(param_1,iVar5,param_2,param_5,local_10,local_20);
  *param_6 = 0.0;
  param_6[1] = 0.0;
  param_6[2] = 0.0;
  *param_7 = 0.0;
  uVar3 = 0;
  param_7[1] = 0.0;
  iVar6 = 0;
  param_7[2] = 0.0;
  do {
    if (*(float *)((int)local_20 + iVar6) != 0.0) {
      iVar2 = *(int *)((int)local_10 + iVar6);
      local_38 = 0.0;
      local_34 = 0.0;
      local_30 = 0.0;
      local_2c = 0.0;
      local_28 = 0.0;
      local_24 = 0.0;
      cVar4 = FUN_10026130(iVar2,param_3,param_4,&local_38,&local_2c);
      if (cVar4 == '\0') {
        if (((*(byte *)(iVar2 + 0xc) & 4) == 0) && (*(int *)(iVar2 + 0x14) == 0)) {
          if (0.0 < *(float *)(iVar5 + *(int *)(iVar5 + 0x9c))) {
            uVar3 = 1;
          }
        }
      }
      else {
        fVar1 = *(float *)((int)local_20 + iVar6);
        uVar3 = 1;
        *param_6 = *param_6 + local_38 * fVar1;
        param_6[1] = local_34 * fVar1 + param_6[1];
        param_6[2] = param_6[2] + local_30 * fVar1;
        fVar1 = *(float *)((int)local_20 + iVar6);
        *param_7 = *param_7 + local_2c * fVar1;
        param_7[1] = local_28 * fVar1 + param_7[1];
        param_7[2] = local_24 * fVar1 + param_7[2];
      }
    }
    iVar6 = iVar6 + 4;
  } while (iVar6 < 0x10);
  return uVar3;
}



int FUN_10026340(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_1 != 0) && (cVar1 = FUN_10155db0(), cVar1 != '\0')) {
    iVar4 = 0;
    iVar2 = FUN_10154c00();
    if (0 < iVar2) {
      do {
        piVar3 = (int *)FUN_10155810(iVar4);
        iVar2 = __stricmp(param_2,(char *)(*piVar3 + (int)piVar3));
        if (iVar2 == 0) {
          return iVar4;
        }
        iVar4 = iVar4 + 1;
        iVar2 = FUN_10154c00();
      } while (iVar4 < iVar2);
    }
  }
  return -1;
}



uint FUN_100263a0(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0xa0);
  iVar8 = *(int *)(iVar1 + 0x9c) + -1;
  iVar6 = 0;
  iVar5 = *(int *)(iVar1 + 0x16c) + iVar1;
  if (iVar8 < 0) {
    return 0xffffffff;
  }
  do {
    iVar7 = iVar8 + iVar6 >> 1;
    piVar3 = (int *)((uint)*(byte *)(iVar7 + iVar5) * 0xd8 + iVar2 + iVar1);
    iVar4 = __stricmp((char *)(*piVar3 + (int)piVar3),param_2);
    if (iVar4 < 0) {
      iVar6 = iVar7 + 1;
    }
    else {
      if (iVar4 < 1) {
        return (uint)*(byte *)(iVar7 + iVar5);
      }
      iVar8 = iVar7 + -1;
    }
  } while (iVar6 <= iVar8);
  return 0xffffffff;
}



int FUN_10026420(int *param_1)

{
  return *(int *)(*param_1 + 0x134) + *param_1;
}



void __fastcall FUN_10026430(int param_1)

{
  CThreadFastMutex *this;
  DWORD DVar1;
  int iVar2;
  
  this = (CThreadFastMutex *)(param_1 + 0x4c);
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
      return;
    }
  }
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return;
}



uint __fastcall FUN_10026470(int param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  
  DVar2 = GetCurrentThreadId();
  if (DVar2 != *(DWORD *)(param_1 + 0x4c)) {
    DVar3 = 0;
    LOCK();
    DVar1 = *(DWORD *)(param_1 + 0x4c);
    if (DVar1 == 0) {
      *(DWORD *)(param_1 + 0x4c) = DVar2;
    }
    else {
      DVar3 = DVar1;
    }
    UNLOCK();
    if (DVar3 != 0) {
      return DVar3 & 0xffffff00;
    }
  }
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return 1;
}



void __fastcall FUN_100264a0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x50);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    LOCK();
    *(undefined4 *)(param_1 + 0x4c) = 0;
    UNLOCK();
  }
  return;
}



undefined4 * __thiscall FUN_100264c0(undefined4 *param_1,byte param_2)

{
  *param_1 = CDataManager<>::vftable;
  FUN_102cb900();
  *(ushort *)((int)param_1 + 0x4a) = *(ushort *)((int)param_1 + 0x4a) | 1;
  FUN_102cb830();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_100264f0(undefined4 param_1,float param_2,float *param_3,int param_4,int param_5,
                 float *param_6)

{
  undefined2 *puVar1;
  int iVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  bVar3 = *(byte *)(param_5 + 1);
  if ((bVar3 & 1) != 0) {
    puVar1 = (undefined2 *)(param_5 + (bVar3 >> 1 & 1) * 6 + 4 + (bVar3 >> 5 & 1) * 8);
    fVar8 = (float10)FUN_10022b50(*puVar1);
    local_c = (float)fVar8;
    fVar8 = (float10)FUN_10022b50(puVar1[1]);
    local_8 = (float)fVar8;
    fVar8 = (float10)FUN_10022b50(puVar1[2]);
    *param_6 = local_c;
    param_6[1] = local_8;
    param_6[2] = (float)fVar8;
    return;
  }
  if ((bVar3 & 4) == 0) {
    if ((bVar3 & 0x10) == 0) {
      *param_6 = *param_3;
      param_6[1] = param_3[1];
      param_6[2] = param_3[2];
      return;
    }
    *param_6 = 0.0;
    param_6[1] = 0.0;
    param_6[2] = 0.0;
    return;
  }
  iVar6 = 0;
  iVar2 = param_5 + 4 + ((bVar3 & 8) >> 3) * 6;
  pfVar7 = param_6;
  if (param_2 <= 0.001) {
    do {
      sVar4 = *(short *)(iVar2 + iVar6 * 2);
      if (sVar4 < 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = sVar4 + iVar2;
      }
      FUN_10022e70(param_1,iVar5,*(undefined4 *)((int)pfVar7 + (param_4 - (int)param_6)),pfVar7);
      iVar6 = iVar6 + 1;
      pfVar7 = pfVar7 + 1;
    } while (iVar6 < 3);
  }
  else {
    do {
      sVar4 = *(short *)(iVar2 + iVar6 * 2);
      if (sVar4 < 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = sVar4 + iVar2;
      }
      FUN_10022d50(param_1,iVar5,*(undefined4 *)((int)pfVar7 + (param_4 - (int)param_6)),&local_14,
                   &local_10);
      iVar6 = iVar6 + 1;
      *pfVar7 = local_10 * param_2 + (1.0 - param_2) * local_14;
      pfVar7 = pfVar7 + 1;
    } while (iVar6 < 3);
  }
  if ((*(byte *)(param_5 + 1) & 0x10) == 0) {
    *param_6 = *param_3 + *param_6;
    param_6[1] = param_3[1] + param_6[1];
    param_6[2] = param_3[2] + param_6[2];
  }
  return;
}



void FUN_10026690(undefined4 param_1,undefined4 param_2,int param_3,int param_4,byte *param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_4 == 0) {
    FUN_100264f0(param_1,param_2,param_3 + 0x20,param_3 + 0x48,param_5,param_6);
    return;
  }
  iVar1 = *(int *)(param_4 + 0x1c) + (uint)*param_5 * 0xc;
  local_18 = *(undefined4 *)(iVar1 + param_4);
  iVar1 = iVar1 + param_4;
  local_14 = *(undefined4 *)(iVar1 + 4);
  local_10 = *(undefined4 *)(iVar1 + 8);
  iVar1 = *(int *)(param_4 + 0xc) + (uint)*param_5 * 0xc;
  local_c = *(undefined4 *)(iVar1 + param_4);
  iVar1 = iVar1 + param_4;
  local_8 = *(undefined4 *)(iVar1 + 4);
  local_4 = *(undefined4 *)(iVar1 + 8);
  FUN_100264f0(param_1,param_2,&local_c,&local_18,param_5,param_6);
  return;
}



void FUN_10026740(byte param_1,float param_2,int *param_3,int *param_4,int param_5,float *param_6,
                 float *param_7)

{
  undefined2 *puVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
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
  
  if ((param_1 & 8) == 0) {
    if ((param_1 & 2) != 0) {
      FUN_10022ac0(&local_30);
      *param_6 = local_30;
      param_6[1] = local_2c;
      param_6[2] = local_28;
      param_6[3] = local_24;
      *param_4 = *param_4 + 6;
    }
  }
  else {
    FUN_10022ac0(&local_30);
    local_10 = local_30;
    local_c = local_2c;
    local_4 = local_24;
    local_8 = local_28;
    FUN_10022ac0(&local_30);
    local_1c = local_2c;
    local_20 = local_30;
    local_18 = local_28;
    local_14 = local_24;
    FUN_102bf3d0(&local_10,&local_20,param_2,param_6);
    *param_3 = *param_3 + 6;
  }
  if ((param_1 & 4) != 0) {
    puVar1 = (undefined2 *)*param_3;
    fVar2 = (float10)FUN_10022b50(*puVar1);
    fVar3 = (float10)FUN_10022b50(puVar1[1]);
    fVar4 = (float10)FUN_10022b50(puVar1[2]);
    fVar5 = (float10)FUN_10022b50(*(undefined2 *)((int)puVar1 + param_5));
    local_30 = (float)fVar5;
    fVar5 = (float10)FUN_10022b50(*(undefined2 *)((int)puVar1 + param_5 + 2));
    local_2c = (float)fVar5;
    fVar5 = (float10)FUN_10022b50(*(undefined2 *)((int)puVar1 + param_5 + 4));
    fVar6 = (float10)param_2;
    *param_3 = (int)(puVar1 + 3);
    fVar7 = (float10)1 - fVar6;
    *param_7 = (float)(fVar7 * (float10)(float)fVar2 + (float10)local_30 * fVar6);
    param_7[1] = (float)((float10)(float)fVar3 * fVar7 + (float10)local_2c * fVar6);
    param_7[2] = (float)(fVar5 * fVar6 + fVar7 * (float10)(float)fVar4);
    return;
  }
  if ((param_1 & 1) != 0) {
    puVar1 = (undefined2 *)*param_4;
    fVar2 = (float10)FUN_10022b50(*puVar1);
    local_30 = (float)fVar2;
    fVar2 = (float10)FUN_10022b50(puVar1[1]);
    local_2c = (float)fVar2;
    fVar2 = (float10)FUN_10022b50(puVar1[2]);
    *param_7 = local_30;
    *param_4 = (int)(puVar1 + 3);
    param_7[1] = local_2c;
    param_7[2] = (float)fVar2;
  }
  return;
}



void FUN_10026910(byte param_1,int *param_2,int *param_3,float *param_4,float *param_5)

{
  undefined2 *puVar1;
  float10 fVar2;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((param_1 & 8) == 0) {
    if ((param_1 & 2) != 0) {
      FUN_10022ac0(&local_10);
      *param_4 = local_10;
      param_4[1] = local_c;
      param_4[2] = local_8;
      param_4[3] = local_4;
      *param_3 = *param_3 + 6;
    }
  }
  else {
    FUN_10022ac0(&local_10);
    *param_4 = local_10;
    param_4[1] = local_c;
    param_4[2] = local_8;
    param_4[3] = local_4;
    *param_2 = *param_2 + 6;
  }
  if ((param_1 & 4) == 0) {
    if ((param_1 & 1) == 0) {
      return;
    }
    puVar1 = (undefined2 *)*param_3;
    fVar2 = (float10)FUN_10022b50(*puVar1);
    local_10 = (float)fVar2;
    fVar2 = (float10)FUN_10022b50(puVar1[1]);
    local_c = (float)fVar2;
    fVar2 = (float10)FUN_10022b50(puVar1[2]);
    *param_3 = (int)(puVar1 + 3);
  }
  else {
    puVar1 = (undefined2 *)*param_2;
    fVar2 = (float10)FUN_10022b50(*puVar1);
    local_10 = (float)fVar2;
    fVar2 = (float10)FUN_10022b50(puVar1[1]);
    local_c = (float)fVar2;
    fVar2 = (float10)FUN_10022b50(puVar1[2]);
    *param_2 = (int)(puVar1 + 3);
  }
  *param_5 = local_10;
  param_5[1] = local_c;
  param_5[2] = (float)fVar2;
  return;
}



void FUN_10026a20(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5
                 )

{
  int iVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  iVar3 = FUN_10155580(param_2);
  iVar1 = *(int *)(iVar3 + 0x44);
  iVar5 = 0;
  iVar6 = 0;
  if (iVar1 < 1) {
    iVar6 = iVar1 + -1;
  }
  if (*(int *)(iVar3 + 0x48) < 1) {
    iVar5 = *(int *)(iVar3 + 0x48) + -1;
  }
  iVar6 = FUN_10155500((int)*(short *)(*(int *)(iVar3 + 0x3c) + (iVar1 * iVar5 + iVar6) * 2 + iVar3)
                      );
  param_1 = (int *)param_3;
  iVar5 = *(int *)(*piVar2 + 0xa0) + param_4 * 0xd8 + *piVar2;
  if ((*(byte *)(iVar6 + 0xc) & 0x40) == 0) {
    for (pbVar4 = (byte *)FUN_10154b80(&param_1); pbVar4 != (byte *)0x0;
        pbVar4 = pbVar4 + *(short *)(pbVar4 + 2)) {
      if (*pbVar4 == param_4) {
        if (0.0 < *(float *)(*(int *)(iVar3 + 0x9c) + param_4 * 4 + iVar3)) {
          FUN_10022ef0(param_1,0,iVar5 + 0x2c,iVar5 + 0x3c,iVar5 + 0x54,
                       *(undefined4 *)(iVar5 + 0xa0),iVar5 + 0x90,pbVar4,&local_10);
          FUN_100264f0(param_1,0,iVar5 + 0x20,iVar5 + 0x48,pbVar4,&local_1c);
          goto LAB_10026b86;
        }
        break;
      }
      if (*(short *)(pbVar4 + 2) == 0) break;
    }
  }
  local_14 = 0;
  if ((*(byte *)(iVar6 + 0xc) & 4) == 0) {
    local_10 = *(undefined4 *)(iVar5 + 0x2c);
    local_c = *(undefined4 *)(iVar5 + 0x30);
    local_8 = *(undefined4 *)(iVar5 + 0x34);
    local_4 = *(undefined4 *)(iVar5 + 0x38);
    local_1c = *(undefined4 *)(iVar5 + 0x20);
    local_18 = *(undefined4 *)(iVar5 + 0x24);
    local_14 = *(undefined4 *)(iVar5 + 0x28);
  }
  else {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0x3f800000;
    local_1c = 0;
    local_18 = 0;
  }
LAB_10026b86:
  FUN_102bec30(&local_10,&local_1c,param_5);
  return;
}



void __thiscall FUN_10026bb0(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  float fVar1;
  
  param_1[9] = *param_2;
  param_1[10] = param_2[1];
  param_1[0xb] = param_2[2];
  fVar1 = 1.0 / SQRT((float)param_1[9] * (float)param_1[9] + (float)param_1[10] * (float)param_1[10]
                     + (float)param_1[0xb] * (float)param_1[0xb]);
  param_1[9] = fVar1 * (float)param_1[9];
  param_1[10] = fVar1 * (float)param_1[10];
  param_1[0xb] = fVar1 * (float)param_1[0xb];
  fVar1 = (float)param_1[9] * *param_3 +
          (float)param_1[10] * param_3[1] + (float)param_1[0xb] * param_3[2];
  param_1[0xc] = *param_3 - (float)param_1[9] * fVar1;
  param_1[0xd] = param_3[1] - (float)param_1[10] * fVar1;
  param_1[0xe] = param_3[2] - fVar1 * (float)param_1[0xb];
  fVar1 = 1.0 / SQRT((float)param_1[0xc] * (float)param_1[0xc] +
                     (float)param_1[0xd] * (float)param_1[0xd] +
                     (float)param_1[0xe] * (float)param_1[0xe]);
  param_1[0xc] = fVar1 * (float)param_1[0xc];
  param_1[0xd] = fVar1 * (float)param_1[0xd];
  param_1[0xe] = fVar1 * (float)param_1[0xe];
  param_1[0xf] = (float)param_1[0xe] * (float)param_1[10] -
                 (float)param_1[0xd] * (float)param_1[0xb];
  param_1[0x10] =
       (float)param_1[0xc] * (float)param_1[0xb] - (float)param_1[0xe] * (float)param_1[9];
  param_1[0x11] = (float)param_1[0xd] * (float)param_1[9] - (float)param_1[0xc] * (float)param_1[10]
  ;
  *param_1 = param_1[9];
  param_1[1] = param_1[0xc];
  param_1[2] = param_1[0xf];
  param_1[3] = param_1[10];
  param_1[4] = param_1[0xd];
  param_1[5] = param_1[0x10];
  param_1[6] = param_1[0xb];
  param_1[7] = param_1[0xe];
  param_1[8] = param_1[0x11];
  return;
}



uint FUN_10026cd0(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int in_EAX;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  float *unaff_EDI;
  float local_a0 [9];
  float *local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_64;
  undefined1 local_60 [12];
  undefined1 local_54 [24];
  float afStack_3c [4];
  byte local_2c;
  float local_28;
  undefined1 local_1d;
  
  local_7c = (float *)(in_EAX + 8);
  local_a0[5] = *(float *)(param_2 + 0x2c) * 0.5;
  pfVar1 = (float *)(in_EAX + 0x14);
  local_a0[3] = unaff_EDI[4] * local_a0[5];
  local_a0[4] = unaff_EDI[5] * local_a0[5];
  local_a0[5] = unaff_EDI[6] * local_a0[5];
  local_a0[0] = (*local_7c + *pfVar1) * 0.5;
  local_a0[1] = (*(float *)(in_EAX + 0xc) + *(float *)(in_EAX + 0x18)) * 0.5;
  local_a0[2] = (*(float *)(in_EAX + 0x10) + *(float *)(in_EAX + 0x1c)) * 0.5;
  FUN_102bb5a0(local_a0,param_1,&local_78);
  fVar4 = local_a0[5];
  fVar5 = local_a0[4];
  fVar2 = local_a0[3];
  local_a0[0] = *pfVar1 - local_a0[0];
  iVar9 = 0;
  local_a0[1] = *(float *)(in_EAX + 0x18) - local_a0[1];
  local_a0[2] = *(float *)(in_EAX + 0x1c) - local_a0[2];
  local_78 = (*unaff_EDI + local_a0[3]) - local_78;
  local_74 = (unaff_EDI[1] + local_a0[4]) - local_74;
  local_64 = (unaff_EDI[2] + local_a0[5]) - local_70;
  local_a0[6] = 0.0;
  local_a0[7] = 0.0;
  local_a0[8] = 0.0;
  pfVar7 = param_1 + 4;
  do {
    fVar3 = fVar2 * pfVar7[-4] + fVar5 * *pfVar7 + fVar4 * pfVar7[4];
    *(float *)((int)local_a0 + iVar9 + 0x18) = fVar3;
    fVar3 = ABS(fVar3);
    *(float *)((int)local_a0 + iVar9 + 0xc) = fVar3;
    if (*(float *)((int)local_a0 + iVar9) + fVar3 <
        ABS(local_78 * pfVar7[-4] + local_74 * *pfVar7 + local_64 * pfVar7[4])) {
      return 0xffffffff;
    }
    iVar9 = iVar9 + 4;
    pfVar7 = pfVar7 + 1;
  } while (iVar9 < 0xc);
  fVar3 = local_64 * fVar5 - fVar4 * local_74;
  fVar4 = fVar4 * local_78 - local_64 * fVar2;
  fVar2 = local_74 * fVar2 - fVar5 * local_78;
  if ((ABS(fVar4 * param_1[4] + *param_1 * fVar3 + param_1[8] * fVar2) <=
       local_a0[4] * local_a0[2] + local_a0[5] * local_a0[1]) &&
     (ABS(param_1[1] * fVar3 + param_1[5] * fVar4 + param_1[9] * fVar2) <=
      local_a0[3] * local_a0[2] + local_a0[5] * local_a0[0])) {
    if (ABS(param_1[10] * fVar2 + param_1[6] * fVar4 + param_1[2] * fVar3) <=
        local_a0[3] * local_a0[1] + local_a0[4] * local_a0[0]) {
      FUN_102bb600();
      local_a0[6] = local_a0[6] * 2.0;
      local_a0[7] = local_a0[7] * 2.0;
      local_a0[8] = local_a0[8] * 2.0;
      cVar6 = FUN_100ba170(local_60,local_a0 + 6,local_7c,pfVar1,0,local_54,0);
      if (cVar6 != '\0') {
        uVar8 = (uint)local_2c;
        *(undefined1 *)(param_2 + 0x37) = local_1d;
        *(float *)(param_2 + 0x2c) = local_28 * *(float *)(param_2 + 0x2c);
        fVar2 = afStack_3c[uVar8];
        if (!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0)) {
          uVar8 = uVar8 + 3;
        }
        return uVar8;
      }
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}



undefined4
FUN_10026fa0(int *param_1,undefined4 *param_2,int *param_3,int param_4,int param_5,uint param_6,
            undefined4 *param_7)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_c8;
  int local_c4;
  int local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  undefined1 local_8d;
  float local_8c;
  undefined1 local_82;
  char local_81;
  undefined4 local_60 [4];
  float local_50;
  float local_4c;
  float local_48;
  
  param_7[0xb] = 0x3f800000;
  *(undefined1 *)((int)param_7 + 0x37) = 0;
  puVar5 = local_60;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_2;
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  }
  local_c0 = -1;
  local_c8 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    local_c4 = 0;
    do {
      iVar3 = *(int *)(param_4 + 8) + local_c4;
      iVar4 = *(int *)(iVar3 + param_4);
      iVar3 = iVar3 + param_4;
      if ((*(uint *)(iVar4 * 0xd8 + *(int *)(*param_3 + 0xa0) + 0xb4 + *param_3) & param_6) != 0) {
        cVar1 = FUN_100bb310(local_60,*(undefined4 *)(param_5 + iVar4 * 4),iVar3 + 8,iVar3 + 0x14,0,
                             &local_b8);
        if (cVar1 != '\0') {
          *param_7 = local_b8;
          param_7[1] = local_b4;
          param_7[2] = local_b0;
          param_7[3] = local_ac;
          param_7[4] = local_a8;
          param_7[5] = local_a4;
          *(undefined1 *)(param_7 + 10) = local_90;
          param_7[6] = local_a0;
          *(undefined1 *)((int)param_7 + 0x29) = local_8f;
          param_7[7] = local_9c;
          param_7[8] = local_98;
          param_7[9] = local_94;
          *(undefined1 *)((int)param_7 + 0x2b) = local_8d;
          *(undefined1 *)((int)param_7 + 0x2a) = local_8e;
          *(undefined1 *)((int)param_7 + 0x36) = local_82;
          param_7[0xb] = local_8c * (float)param_7[0xb];
          *(char *)((int)param_7 + 0x37) = local_81;
          local_c0 = local_c8;
          local_50 = local_50 * local_8c;
          local_4c = local_4c * local_8c;
          local_48 = local_8c * local_48;
          if (local_81 != '\0') goto LAB_10027127;
        }
      }
      local_c4 = local_c4 + 0x44;
      local_c8 = local_c8 + 1;
    } while (local_c8 < *(int *)(param_4 + 4));
    local_c8 = local_c0;
LAB_10027127:
    if (-1 < local_c8) {
      param_7[0x11] = *(undefined4 *)(*(int *)(param_4 + 8) + local_c8 * 0x44 + 4 + param_4);
      param_7[0x14] = local_c8;
      iVar4 = *(int *)(*(int *)(param_4 + 8) + local_c8 * 0x44 + param_4) * 0xd8 +
              *(int *)(*param_3 + 0xa0) + *param_3;
      param_7[0xc] = *(uint *)(iVar4 + 0xb4) | 0x40000000;
      *(undefined2 *)(param_7 + 0x12) = *(undefined2 *)(iVar4 + 0xac);
      param_7[0xf] = "**studio**";
      *(undefined2 *)((int)param_7 + 0x42) = 0x8000;
      uVar2 = (**(code **)(*param_1 + 0xc))(*(int *)(iVar4 + 0xb0) + iVar4);
      *(undefined2 *)(param_7 + 0x10) = uVar2;
      return 1;
    }
  }
  return 0;
}



uint FUN_100271b0(int *param_1,float *param_2,int *param_3,int param_4,int param_5,uint param_6,
                 int param_7)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int local_c;
  uint local_8;
  
  pfVar3 = param_2;
  uVar5 = 0;
  if (*(char *)(param_2 + 0x11) == '\0') {
    uVar5 = FUN_10026fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return uVar5;
  }
  *(undefined4 *)(param_7 + 0x2c) = 0x3f800000;
  *(undefined1 *)(param_7 + 0x37) = 0;
  local_8 = 0xffffffff;
  param_2 = (float *)0x0;
  if (0 < *(int *)(param_4 + 4)) {
    local_c = 0;
    do {
      iVar6 = *(int *)(param_4 + 8) + local_c;
      if ((*(uint *)(*(int *)(iVar6 + param_4) * 0xd8 + *(int *)(*param_3 + 0xa0) + 0xb4 + *param_3)
          & param_6) != 0) {
        iVar6 = FUN_10026cd0(*(undefined4 *)(param_5 + *(int *)(iVar6 + param_4) * 4),param_7);
        if (-1 < iVar6) {
          local_8 = (uint)param_2;
        }
      }
      local_c = local_c + 0x44;
      uVar5 = (int)param_2 + 1;
      param_2 = (float *)uVar5;
    } while ((int)uVar5 < *(int *)(param_4 + 4));
    if (-1 < (int)local_8) {
      fVar2 = *(float *)(param_7 + 0x2c);
      piVar7 = (int *)(*(int *)(param_4 + 8) + local_8 * 0x44 + param_4);
      *(float *)(param_7 + 0xc) = pfVar3[4] * fVar2 + *pfVar3;
      *(float *)(param_7 + 0x10) = pfVar3[5] * fVar2 + pfVar3[1];
      *(float *)(param_7 + 0x14) = fVar2 * pfVar3[6] + pfVar3[2];
      *(undefined4 *)(param_7 + 0x44) =
           *(undefined4 *)(*(int *)(param_4 + 8) + local_8 * 0x44 + 4 + param_4);
      *(uint *)(param_7 + 0x50) = local_8;
      iVar6 = *piVar7 * 0xd8 + *(int *)(*param_3 + 0xa0) + *param_3;
      *(uint *)(param_7 + 0x30) = *(uint *)(iVar6 + 0xb4) | 0x40000000;
      *(undefined2 *)(param_7 + 0x48) = *(undefined2 *)(iVar6 + 0xac);
      *(char **)(param_7 + 0x3c) = "**studio**";
      *(undefined2 *)(param_7 + 0x42) = 0x8000;
      uVar4 = (**(code **)(*param_1 + 0xc))(*(int *)(iVar6 + 0xb0) + iVar6);
      *(undefined2 *)(param_7 + 0x40) = uVar4;
      iVar6 = *(int *)(param_4 + *piVar7 * 4);
      if ((int)local_8 < 3) {
        *(float *)(param_7 + 0x18) = -*(float *)(iVar6 + local_8 * 4);
        *(float *)(param_7 + 0x1c) = -*(float *)(iVar6 + 0x10 + local_8 * 4);
        fVar2 = -*(float *)(iVar6 + 0x20 + local_8 * 4);
      }
      else {
        iVar1 = local_8 * 4;
        local_8 = local_8 - 3;
        *(undefined4 *)(param_7 + 0x18) = *(undefined4 *)(iVar6 + -0xc + iVar1);
        *(undefined4 *)(param_7 + 0x1c) = *(undefined4 *)(iVar6 + 0x10 + local_8 * 4);
        fVar2 = *(float *)(iVar6 + 0x20 + local_8 * 4);
      }
      *(float *)(param_7 + 0x20) = fVar2;
      *(undefined1 *)(param_7 + 0x28) = 3;
      *(float *)(param_7 + 0x24) =
           *(float *)(param_7 + 0x18) * *(float *)(param_7 + 0xc) +
           *(float *)(param_7 + 0x10) * *(float *)(param_7 + 0x1c) +
           *(float *)(param_7 + 0x14) * *(float *)(param_7 + 0x20);
      return CONCAT31((int3)(local_8 >> 8),1);
    }
  }
  return uVar5 & 0xffffff00;
}



undefined4 FUN_100273a0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



void __thiscall FUN_100273b0(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x84);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x84);
    *param_1 = iVar2;
  }
  return;
}



void FUN_10027460(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7,int param_8,uint param_9,float param_10)

{
  float *pfVar1;
  undefined2 *puVar2;
  float fVar3;
  short sVar4;
  float fVar5;
  uint uVar6;
  undefined2 *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 fVar15;
  int local_d8;
  int local_d4;
  uint *local_cc;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  float local_94;
  uint local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  undefined1 local_10 [16];
  
  if ((*(int *)(param_5 + 0x5c) != 0) &&
     (puVar7 = (undefined2 *)(*(int *)(param_5 + 0x5c) + param_5), puVar7 != (undefined2 *)0x0)) {
    sVar4 = *(short *)(param_5 + 0x5a);
    if (sVar4 == 1) {
      iVar10 = 0;
      if (0 < *(int *)(param_2 + 0x9c)) {
        puVar8 = (uint *)(param_4 + 0xa0);
        do {
          if (param_3 == 0) {
            iVar9 = iVar10;
          }
          else {
            iVar9 = *(int *)(*(int *)(param_3 + 0x18) + iVar10 * 4);
          }
          if ((*puVar8 & 0x200000) != 0) {
            if ((-1 < iVar9) && ((*(uint *)(*(int *)(param_1 + 0x2c) + iVar9 * 4) & param_9) != 0))
            {
              fVar11 = (float10)FUN_10022b50(*puVar7);
              fVar12 = (float10)FUN_10022b50(puVar7[1]);
              fVar13 = (float10)FUN_10022b50(puVar7[2]);
              fVar14 = (float10)param_10;
              pfVar1 = (float *)(param_7 + iVar9 * 0xc);
              fVar15 = (float10)1 - fVar14;
              *pfVar1 = (float)((float10)*pfVar1 * fVar15 + (float10)(float)fVar11 * fVar14);
              pfVar1[1] = (float)((float10)pfVar1[1] * fVar15 + (float10)(float)fVar12 * fVar14);
              pfVar1[2] = (float)(fVar13 * fVar14 + (float10)pfVar1[2] * fVar15);
            }
            puVar7 = puVar7 + 3;
          }
          if ((*puVar8 & 0x400000) != 0) {
            if ((-1 < iVar9) && ((*(uint *)(*(int *)(param_1 + 0x2c) + iVar9 * 4) & param_9) != 0))
            {
              FUN_10022a10(&local_ac);
              local_b8 = local_a8;
              iVar9 = iVar9 * 0x10 + param_8;
              local_b4 = local_a4;
              local_bc = local_ac;
              local_b0 = local_a0;
              FUN_102bf3d0(iVar9,&local_bc,param_10,iVar9);
            }
            puVar7 = puVar7 + 4;
          }
          iVar10 = iVar10 + 1;
          puVar8 = puVar8 + 0x36;
        } while (iVar10 < *(int *)(param_2 + 0x9c));
        return;
      }
    }
    else {
      iVar9 = FUN_10323720();
      iVar10 = sVar4 + -1;
      if (iVar9 < iVar10) {
        fVar11 = (float10)1;
        if (((extraout_ST0 - (float10)(*(short *)(param_5 + 0x58) * iVar9)) /
             (float10)(int)*(short *)(param_5 + 0x58) <= fVar11) &&
           (fVar11 = (float10)0,
           fVar11 <= (extraout_ST0 - (float10)(*(short *)(param_5 + 0x58) * iVar9)) /
                     (float10)(int)*(short *)(param_5 + 0x58))) {
          fVar11 = (extraout_ST0 - (float10)(*(short *)(param_5 + 0x58) * iVar9)) /
                   (float10)(int)*(short *)(param_5 + 0x58);
        }
      }
      else {
        iVar9 = sVar4 + -2;
        fVar11 = (float10)1;
      }
      fVar3 = (float)fVar11;
      uVar6 = ((int)(iVar9 - 1U) < 1) - 1 & iVar9 - 1U;
      local_d4 = iVar9 + 1;
      if (iVar10 <= iVar9 + 1) {
        local_d4 = iVar10;
      }
      local_d8 = 0;
      if (0 < *(int *)(param_2 + 0x9c)) {
        local_cc = (uint *)(param_4 + 0xa0);
        local_90 = uVar6;
        do {
          if (param_3 == 0) {
            iVar10 = local_d8;
          }
          else {
            iVar10 = *(int *)(*(int *)(param_3 + 0x18) + local_d8 * 4);
          }
          if ((*local_cc & 0x200000) != 0) {
            if ((-1 < iVar10) && ((*(uint *)(*(int *)(param_1 + 0x2c) + iVar10 * 4) & param_9) != 0)
               ) {
              fVar11 = (float10)FUN_10022b50(puVar7[uVar6 * 3]);
              local_9c = (float)fVar11;
              fVar11 = (float10)FUN_10022b50(puVar7[uVar6 * 3 + 1]);
              local_98 = (float)fVar11;
              fVar11 = (float10)FUN_10022b50(puVar7[uVar6 * 3 + 2]);
              local_94 = (float)fVar11;
              local_64 = local_9c;
              puVar2 = puVar7 + iVar9 * 3;
              local_60 = local_98;
              local_5c = local_94;
              fVar11 = (float10)FUN_10022b50(*puVar2);
              local_8c = (float)fVar11;
              fVar11 = (float10)FUN_10022b50(puVar2[1]);
              local_88 = (float)fVar11;
              fVar11 = (float10)FUN_10022b50(puVar2[2]);
              local_84 = (float)fVar11;
              local_70 = local_8c;
              puVar2 = puVar7 + local_d4 * 3;
              local_6c = local_88;
              local_68 = local_84;
              fVar11 = (float10)FUN_10022b50(*puVar2);
              fVar12 = (float10)FUN_10022b50(puVar2[1]);
              fVar13 = (float10)FUN_10022b50(puVar2[2]);
              local_50 = (float)fVar13;
              local_58 = (float)fVar11;
              local_54 = (float)fVar12;
              FUN_102bd4b0(&local_64,&local_70,&local_58,fVar3,&local_4c);
              fVar5 = 1.0 - param_10;
              pfVar1 = (float *)(param_7 + iVar10 * 0xc);
              *pfVar1 = fVar5 * *pfVar1 + local_4c * param_10;
              pfVar1[1] = pfVar1[1] * fVar5 + local_48 * param_10;
              pfVar1[2] = local_44 * param_10 + pfVar1[2] * fVar5;
              uVar6 = local_90;
            }
            puVar7 = puVar7 + *(short *)(param_5 + 0x5a) * 3;
          }
          if ((*local_cc & 0x400000) != 0) {
            if ((-1 < iVar10) && ((*(uint *)(*(int *)(param_1 + 0x2c) + iVar10 * 4) & param_9) != 0)
               ) {
              FUN_10022a10(&local_40);
              local_a8 = local_3c;
              local_ac = local_40;
              local_a4 = local_38;
              local_a0 = local_34;
              FUN_10022a10(&local_20);
              local_bc = local_20;
              local_b8 = local_1c;
              local_b4 = local_18;
              local_b0 = local_14;
              FUN_10022a10(&local_30);
              local_78 = local_28;
              local_80 = local_30;
              local_7c = local_2c;
              local_74 = local_24;
              if (param_10 == 1.0) {
                FUN_102bd550(&local_ac,&local_bc,&local_80,fVar3,iVar10 * 0x10 + param_8);
              }
              else {
                FUN_102bd550(&local_ac,&local_bc,&local_80,fVar3,local_10);
                iVar10 = iVar10 * 0x10 + param_8;
                FUN_102bf3d0(iVar10,local_10,param_10,iVar10);
              }
            }
            puVar7 = puVar7 + *(short *)(param_5 + 0x5a) * 4;
          }
          local_cc = local_cc + 0x36;
          local_d8 = local_d8 + 1;
        } while (local_d8 < *(int *)(param_2 + 0x9c));
      }
    }
  }
  return;
}



void FUN_10027a90(float *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,int param_6
                 ,float *param_7,float param_8,uint param_9)

{
  uint uVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int local_20;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar3 = (int *)param_1;
  iVar7 = (int)param_1[1];
  iVar6 = 0;
  local_20 = 0;
  if (iVar7 != 0) {
    local_20 = *(int *)(*(int *)(iVar7 + 8) + 8 + param_5 * 0x10) * 0x90 + *(int *)(iVar7 + 0x58);
  }
  if (!NAN(param_8) && param_8 < 0.0 != (param_8 == 0.0)) {
    return;
  }
  if (NAN(param_8) || 1.0 < param_8 == (param_8 == 1.0)) {
    fVar2 = 1.0 - param_8;
    if (0 < *(int *)((int)*param_1 + 0x9c)) {
      param_1 = param_7;
      pfVar8 = (float *)(param_3 + 4);
      param_6 = param_6 - (int)param_2;
      do {
        uVar1 = *(uint *)(piVar3[0xb] + iVar6 * 4);
        if ((param_9 & uVar1) != 0) {
          if (local_20 == 0) {
            iVar7 = iVar6;
          }
          else {
            iVar7 = *(int *)(*(int *)(local_20 + 4) + iVar6 * 4);
          }
          if ((-1 < iVar7) && (0.0 < *(float *)(*(int *)(param_4 + 0x9c) + iVar7 * 4 + param_4))) {
            if ((uVar1 & 0x100000) == 0) {
              FUN_102bf3d0((int)param_2 + param_6,param_2,fVar2,&local_10);
            }
            else {
              FUN_102beaf0();
            }
            *param_2 = local_10;
            param_2[1] = local_c;
            param_2[2] = local_8;
            param_2[3] = local_4;
            pfVar8[-1] = pfVar8[-1] * fVar2 + *param_1 * param_8;
            *pfVar8 = fVar2 * *pfVar8 + *(float *)((int)pfVar8 + ((int)param_7 - param_3)) * param_8
            ;
            pfVar8[1] = fVar2 * pfVar8[1] + param_1[2] * param_8;
          }
        }
        param_1 = param_1 + 3;
        iVar6 = iVar6 + 1;
        param_2 = param_2 + 4;
        pfVar8 = pfVar8 + 3;
      } while (iVar6 < *(int *)(*piVar3 + 0x9c));
    }
  }
  else {
    iVar7 = 0;
    if (0 < *(int *)((int)*param_1 + 0x9c)) {
      iVar6 = (int)param_7 - param_3;
      puVar5 = (undefined4 *)(param_3 + 4);
      param_6 = param_6 - (int)param_2;
      do {
        if ((*(uint *)((int)param_1[0xb] + iVar7 * 4) & param_9) != 0) {
          if (local_20 == 0) {
            iVar4 = iVar7;
          }
          else {
            iVar4 = *(int *)(*(int *)(local_20 + 4) + iVar7 * 4);
          }
          if ((-1 < iVar4) && (0.0 < *(float *)(*(int *)(param_4 + 0x9c) + iVar4 * 4 + param_4))) {
            *param_2 = *(undefined4 *)(param_6 + (int)param_2);
            param_2[1] = *(undefined4 *)(param_6 + 4 + (int)param_2);
            param_2[2] = *(undefined4 *)(param_6 + 8 + (int)param_2);
            param_2[3] = *(undefined4 *)(param_6 + 0xc + (int)param_2);
            puVar5[-1] = *param_7;
            *puVar5 = *(undefined4 *)(iVar6 + (int)puVar5);
            puVar5[1] = param_7[2];
          }
        }
        iVar7 = iVar7 + 1;
        param_2 = param_2 + 4;
        param_7 = param_7 + 3;
        puVar5 = puVar5 + 3;
      } while (iVar7 < *(int *)((int)*param_1 + 0x9c));
      return;
    }
  }
  return;
}



void FUN_10027cf0(int *param_1,int param_2,int param_3,int param_4,float param_5,uint param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  
  piVar1 = param_1;
  iVar2 = FUN_10155580(param_4);
  iVar4 = param_1[1];
  param_1 = (int *)0x0;
  if (iVar4 != 0) {
    param_1 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 8 + param_4 * 0x10) * 0x90 +
                     *(int *)(iVar4 + 0x58));
  }
  iVar4 = 0;
  if (0 < *(int *)(*piVar1 + 0x9c)) {
    pfVar5 = (float *)(param_3 + 8);
    do {
      if ((*(uint *)(piVar1[0xb] + iVar4 * 4) & param_6) != 0) {
        if (param_1 == (int *)0x0) {
          iVar3 = iVar4;
        }
        else {
          iVar3 = *(int *)(*(int *)((int)param_1 + 4) + iVar4 * 4);
        }
        if ((-1 < iVar3) && (0.0 < *(float *)(*(int *)(iVar2 + 0x9c) + iVar3 * 4 + iVar2))) {
          FUN_102beb90(param_2,1.0 - param_5,param_2);
          pfVar5[-2] = pfVar5[-2] * param_5;
          pfVar5[-1] = pfVar5[-1] * param_5;
          *pfVar5 = param_5 * *pfVar5;
        }
      }
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 0x10;
      pfVar5 = pfVar5 + 3;
    } while (iVar4 < *(int *)(*piVar1 + 0x9c));
  }
  return;
}



void FUN_10027de0(uint *param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  
  iVar4 = *param_1;
  iVar10 = *(int *)(iVar4 + 400);
  if (iVar10 == 0) {
LAB_10027e09:
    if (*(int *)(iVar4 + 0x9c) < 1) {
      return;
    }
    puVar11 = (uint *)param_1[0xb];
    iVar12 = 0;
    puVar8 = (undefined4 *)(param_3 + 8);
    puVar9 = (undefined4 *)(param_2 + 8);
    iVar10 = 0;
    do {
      if ((*puVar11 & param_4) != 0) {
        iVar5 = *(int *)(iVar4 + 0xa0) + iVar12;
        iVar6 = iVar5 + iVar4;
        puVar9[-2] = *(undefined4 *)(iVar5 + 0x20 + iVar4);
        puVar9[-1] = *(undefined4 *)(iVar6 + 0x24);
        *puVar9 = *(undefined4 *)(iVar6 + 0x28);
        uVar1 = *(undefined4 *)(iVar6 + 0x30);
        uVar2 = *(undefined4 *)(iVar6 + 0x34);
        uVar3 = *(undefined4 *)(iVar6 + 0x38);
        puVar8[-2] = *(undefined4 *)(iVar6 + 0x2c);
        puVar8[-1] = uVar1;
        *puVar8 = uVar2;
        puVar8[1] = uVar3;
      }
      iVar10 = iVar10 + 1;
      puVar11 = puVar11 + 1;
      iVar12 = iVar12 + 0xd8;
      puVar9 = puVar9 + 3;
      puVar8 = puVar8 + 4;
    } while (iVar10 < *(int *)(iVar4 + 0x9c));
    return;
  }
  iVar12 = *(int *)(iVar10 + 0x10 + iVar4);
  if ((iVar12 == 0) || (iVar10 + iVar4 + iVar12 == 0)) goto LAB_10027e09;
  iVar10 = *(int *)(iVar4 + 400);
  if (iVar10 != 0) {
    iVar12 = *(int *)(iVar10 + 0x10 + iVar4);
    if (iVar12 != 0) {
      iVar12 = iVar12 + iVar10 + iVar4;
      goto LAB_10027eab;
    }
  }
  iVar12 = 0;
LAB_10027eab:
  iVar10 = 0;
  if (*(int *)(iVar4 + 0x9c) < 1) {
    return;
  }
  param_1 = (uint *)param_1[0xb];
  puVar8 = (undefined4 *)(param_2 + 8);
  puVar9 = (undefined4 *)(param_3 + 8);
  do {
    if ((param_4 & *param_1) != 0) {
      iVar6 = *(int *)(iVar12 + 0xc) + (-8 - param_2);
      iVar5 = iVar12 + iVar6;
      uVar1 = *(undefined4 *)((int)puVar8 + iVar5 + 4);
      uVar2 = *(undefined4 *)((int)puVar8 + iVar5 + 8);
      puVar8[-2] = *(undefined4 *)((int)puVar8 + iVar12 + iVar6);
      iVar5 = *(int *)(iVar12 + 0x10);
      puVar8[-1] = uVar1;
      puVar7 = (undefined4 *)((int)puVar9 + iVar12 + iVar5 + (-8 - param_3));
      *puVar8 = uVar2;
      uVar1 = puVar7[1];
      uVar2 = puVar7[2];
      uVar3 = puVar7[3];
      puVar9[-2] = *puVar7;
      puVar9[-1] = uVar1;
      *puVar9 = uVar2;
      puVar9[1] = uVar3;
    }
    param_1 = param_1 + 1;
    iVar10 = iVar10 + 1;
    puVar8 = puVar8 + 3;
    puVar9 = puVar9 + 4;
  } while (iVar10 < *(int *)(iVar4 + 0x9c));
  return;
}



void FUN_10027f90(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [16];
  
  iVar3 = *param_1;
  iVar6 = 0;
  if (0 < *(int *)(iVar3 + 0xa4)) {
    iVar5 = 0;
    do {
      iVar4 = *(int *)(iVar3 + 0xa8) + iVar5;
      iVar2 = *(int *)(iVar4 + iVar3);
      iVar4 = iVar4 + iVar3;
      if ((*(uint *)(param_1[0xb] + iVar2 * 4) & param_5) == 0) {
switchD_10028023_caseD_3:
        goto LAB_10028121;
      }
      fVar1 = *(float *)(param_4 + *(int *)(iVar4 + 0x14) * 4);
      if (0.0 <= fVar1) {
        if (1.0 < fVar1) {
          fVar1 = 1.0;
        }
      }
      else {
        fVar1 = 0.0;
      }
      local_14 = (1.0 - fVar1) * *(float *)(iVar4 + 8) + *(float *)(iVar4 + 0xc) * fVar1;
      switch(*(uint *)(iVar4 + 4) & 0x3ffff) {
      case 1:
        *(float *)(param_2 + iVar2 * 0xc) = local_14 + *(float *)(param_2 + iVar2 * 0xc);
        break;
      case 2:
        *(float *)(param_2 + 4 + iVar2 * 0xc) = local_14 + *(float *)(param_2 + 4 + iVar2 * 0xc);
        break;
      default:
        goto switchD_10028023_caseD_3;
      case 4:
        *(float *)(param_2 + 8 + iVar2 * 0xc) = local_14 + *(float *)(param_2 + 8 + iVar2 * 0xc);
        break;
      case 8:
        local_1c = local_14 * 0.017453292;
        local_18 = 0.0;
        local_14 = 0.0;
        FUN_102bcc10(&local_1c,local_10);
        iVar3 = param_3 + iVar2 * 0x10;
        goto LAB_1002805a;
      case 0x10:
        local_1c = 0.0;
        local_18 = local_14 * 0.017453292;
        local_14 = 0.0;
        FUN_102bcc10(&local_1c,local_10);
        iVar3 = iVar2 * 0x10 + param_3;
        goto LAB_1002805a;
      case 0x20:
        local_1c = 0.0;
        local_18 = 0.0;
        local_14 = local_14 * 0.017453292;
        FUN_102bcc10(&local_1c,local_10);
        iVar3 = iVar2 * 0x10 + param_3;
LAB_1002805a:
        FUN_10023600(0x3f800000,local_10,iVar3,iVar3);
      }
LAB_10028121:
      iVar3 = *param_1;
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0x38;
    } while (iVar6 < *(int *)(iVar3 + 0xa4));
  }
  return;
}



undefined4 __thiscall
FUN_10028180(float *param_1,float param_2,float param_3,float *param_4,undefined4 param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  FUN_10026bb0(param_4,param_5);
  fVar1 = param_1[9] * *param_4 + param_1[10] * param_4[1] + param_1[0xb] * param_4[2];
  fVar3 = param_1[0xc] * *param_4 + param_1[0xd] * param_4[1] + param_1[0xe] * param_4[2];
  fVar2 = param_1[0xf] * *param_4 + param_1[0x10] * param_4[1] + param_1[0x11] * param_4[2];
  fVar1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1);
  fVar3 = ((param_2 * param_2 - param_3 * param_3) / fVar1 + fVar1) * 0.5;
  fVar2 = SQRT(param_2 * param_2 - fVar3 * fVar3);
  *param_6 = *param_1 * fVar3 + param_1[1] * fVar2 + param_1[2] * 0.0;
  param_6[1] = param_1[5] * 0.0 + param_1[3] * fVar3 + param_1[4] * fVar2;
  param_6[2] = param_1[8] * 0.0 + param_1[6] * fVar3 + param_1[7] * fVar2;
  if ((fVar1 - param_3 < fVar3) && (fVar3 < param_2)) {
    return 1;
  }
  return 0;
}



undefined4
FUN_10028280(int param_1,int param_2,int param_3,float *param_4,float *param_5,float *param_6,
            int param_7)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float local_a0;
  float local_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float local_88;
  double dStack_84;
  float local_7c;
  float local_78;
  float local_74;
  float fStack_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float local_54;
  float local_50;
  float local_4c;
  
  iVar1 = param_1 * 0x30 + param_7;
  FUN_102bb740(iVar1,3,&local_7c);
  iVar2 = param_2 * 0x30 + param_7;
  FUN_102bb740(iVar2,3,&local_54);
  param_7 = param_3 * 0x30 + param_7;
  FUN_102bb740(param_7,3,&local_60);
  local_a0 = *param_4 - local_7c;
  local_9c = param_4[1] - local_78;
  local_98 = param_4[2] - local_74;
  local_90 = *param_5 - local_7c;
  local_8c = param_5[1] - local_78;
  local_88 = param_5[2] - local_74;
  local_6c = local_90;
  local_68 = local_8c;
  local_64 = local_88;
  fVar6 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((local_54 - local_7c) * (local_54 - local_7c) +
                              (local_50 - local_78) * (local_50 - local_78) +
                              (local_4c - local_74) * (local_4c - local_74));
  fStack_94 = (float)fVar6;
  fVar6 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((fStack_58 - local_4c) * (fStack_58 - local_4c) +
                              (fStack_5c - local_50) * (fStack_5c - local_50) +
                              (local_60 - local_54) * (local_60 - local_54));
  fStack_70 = (float)fVar6;
  if ((float10)fStack_94 < fVar6) {
    fVar6 = (float10)fStack_94;
  }
  dStack_84 = (double)CONCAT44(dStack_84._4_4_,(float)fVar6);
  fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((param_4[2] - local_74) * (param_4[2] - local_74) +
                              (param_4[1] - local_78) * (param_4[1] - local_78) +
                              (*param_4 - local_7c) * (*param_4 - local_7c));
  fVar8 = (float10)fStack_70 + (float10)fStack_94;
  fVar6 = fVar7 - (float10)dStack_84._0_4_;
  if (fVar7 - (float10)dStack_84._0_4_ < fVar8) {
    fVar6 = fVar8;
  }
  fVar6 = fVar6 * (float10)100.0;
  local_90 = (float)((float10)*param_6 * fVar6 + (float10)local_90);
  local_8c = (float)((float10)param_6[1] * fVar6 + (float10)local_8c);
  local_88 = (float)((float10)param_6[2] * fVar6 + (float10)local_88);
  dStack_84 = (double)(fVar8 * (float10)0.9998);
  fVar6 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             (local_a0 * local_a0 + local_9c * local_9c + local_98 * local_98);
  if ((float10)dStack_84 < fVar6) {
    (*(code *)PTR_FUN_104d4da8)();
    fVar3 = (float)dStack_84;
    local_a0 = local_a0 * fVar3;
    local_9c = fVar3 * local_9c;
    local_98 = fVar3 * local_98;
  }
  if (fStack_70 <= fStack_94) {
    fVar3 = fStack_70;
  }
  else {
    fVar3 = fStack_94;
  }
  fVar4 = ABS(fStack_94 - fStack_70) * 1.15;
  if (fVar4 <= fVar3 * 0.15) {
    if (fStack_70 <= fStack_94) {
      fVar4 = fStack_70;
    }
    else {
      fVar4 = fStack_94;
    }
    fVar4 = fVar4 * 0.15;
  }
  dStack_84 = (double)CONCAT44(dStack_84._4_4_,fVar4);
  fVar6 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             (local_a0 * local_a0 + local_98 * local_98 + local_9c * local_9c);
  if (fVar6 < (float10)dStack_84._0_4_) {
    local_a0 = local_60 - local_7c;
    local_9c = fStack_5c - local_78;
    local_98 = fStack_58 - local_74;
    (*(code *)PTR_FUN_104d4da8)();
    local_a0 = local_a0 * dStack_84._0_4_;
    local_9c = local_9c * dStack_84._0_4_;
    local_98 = dStack_84._0_4_ * local_98;
  }
  cVar5 = FUN_10028180(fStack_94,fStack_70,&local_a0,&local_90,&local_6c);
  if (cVar5 == '\0') {
    return 0;
  }
  FUN_10024220(iVar1,&local_6c);
  local_90 = local_a0 - local_6c;
  local_8c = local_9c - local_68;
  local_88 = local_98 - local_64;
  FUN_10024220(iVar2,&local_90);
  *(float *)(iVar2 + 0xc) = local_6c + local_7c;
  *(float *)(iVar2 + 0x1c) = local_68 + local_78;
  *(float *)(iVar2 + 0x2c) = local_64 + local_74;
  *(float *)(param_7 + 0xc) = local_a0 + local_7c;
  *(float *)(param_7 + 0x1c) = local_78 + local_9c;
  *(float *)(param_7 + 0x2c) = local_74 + local_98;
  return 1;
}



uint FUN_10028660(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_30 [48];
  
  uVar3 = 1 << ((byte)param_5 & 0x1f);
  if ((*(uint *)(param_7 + (param_5 >> 5) * 4) & uVar3) == 0) {
    FUN_102bec30(param_5 * 0x10 + param_4,param_3 + param_5 * 0xc,local_30);
    iVar2 = *(int *)(*(int *)(param_1 + 0x40) + param_5 * 4);
    iVar4 = (int)param_5 >> 5;
    if (iVar2 == -1) {
      FUN_102bb940(param_2,local_30,param_5 * 0x30 + param_6);
      puVar1 = (uint *)(param_7 + iVar4 * 4);
      *puVar1 = *puVar1 | uVar3;
      return param_7 + iVar4 * 4;
    }
    FUN_10028660(param_1,param_2,param_3,param_4,iVar2,param_6,param_7);
    FUN_102bb940(iVar2 * 0x30 + param_6,local_30,param_5 * 0x30 + param_6);
    puVar1 = (uint *)(param_7 + iVar4 * 4);
    *puVar1 = *puVar1 | uVar3;
    uVar3 = param_7 + iVar4 * 4;
  }
  return uVar3;
}



void FUN_10028740(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 local_60 [48];
  undefined1 local_30 [48];
  
  FUN_102be7a0(*(int *)(*(int *)(param_1 + 0x40) + param_2 * 4) * 0x30 + param_3,local_60);
  FUN_102bb940(local_60,param_2 * 0x30 + param_3,local_30);
  FUN_102be5b0(local_30,param_2 * 0x10 + param_5,param_4 + param_2 * 0xc);
  return;
}



undefined4 FUN_100287b0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0xa0) + *param_1;
  if ((*(byte *)(param_1[0xb] + param_2 * 4) & 4) != 0) {
    switch(*(undefined4 *)(param_2 * 0xd8 + 0xa4 + iVar1)) {
    case 1:
      FUN_10025010(iVar1,param_2,param_3);
      return 1;
    case 2:
      FUN_100252b0(iVar1,param_2,param_3);
      return 1;
    case 3:
      FUN_100255c0(iVar1,param_2,param_3,0);
      return 1;
    case 4:
      FUN_100255c0(iVar1,param_2,param_3,param_1);
      return 1;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_10028850(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,float param_10,undefined4 param_11,
            undefined4 param_12)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined1 local_c8 [16];
  undefined1 local_b8 [12];
  undefined1 local_ac [12];
  undefined1 local_a0 [16];
  undefined1 local_90 [48];
  undefined1 local_60 [48];
  undefined1 local_30 [48];
  
  fVar5 = 1.0;
  if ((_DAT_104e0658 & 1) == 0) {
    _DAT_104e0658 = _DAT_104e0658 | 1;
    _DAT_104e0628 = 0x3f800000;
    _DAT_104e062c = 0;
    _DAT_104e0630 = 0;
    _DAT_104e0634 = 0;
    _DAT_104e0638 = 0;
    _DAT_104e0640 = 0;
    _DAT_104e0644 = 0;
    _DAT_104e0648 = 0;
    _DAT_104e064c = 0;
    _DAT_104e0654 = 0;
    _DAT_104e063c = 0x3f800000;
    _DAT_104e0650 = 0x3f800000;
  }
  local_d8 = 1.0;
  if (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xc) < 1.0) {
    if ((1.0 < *(float *)(param_1 + 0x14)) && (param_10 < *(float *)(param_1 + 8))) {
      param_10 = param_10 + 1.0;
    }
    if ((param_10 < *(float *)(param_1 + 8)) ||
       (fVar3 = *(float *)(param_1 + 0x14),
       (!NAN(fVar3) && !NAN(param_10)) && fVar3 < param_10 != (fVar3 == param_10))) {
      return;
    }
    if ((*(float *)(param_1 + 0xc) <= param_10) ||
       (*(float *)(param_1 + 0xc) == *(float *)(param_1 + 8))) {
      if ((*(float *)(param_1 + 0x10) < param_10) &&
         (*(float *)(param_1 + 0x10) != *(float *)(param_1 + 0x14))) {
        fVar5 = (*(float *)(param_1 + 0x14) - param_10) /
                (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x10));
      }
    }
    else {
      fVar5 = (param_10 - *(float *)(param_1 + 8)) /
              (*(float *)(param_1 + 0xc) - *(float *)(param_1 + 8));
    }
    fVar3 = fVar5 * fVar5 * fVar5;
    local_d8 = fVar5 * fVar5 * 3.0 - (fVar3 + fVar3);
  }
  FUN_10023310(param_12,local_ac,local_a0);
  FUN_10028660(param_2,&DAT_104e0628,param_5,param_6,param_8,param_3,param_4);
  FUN_10028660(param_2,&DAT_104e0628,param_5,param_6,param_9,param_3,param_4);
  FUN_102bed40(local_a0,local_b8);
  FUN_102bf370(local_b8,local_ac,local_60);
  iVar1 = param_8 * 0x30 + param_3;
  FUN_102bb940(param_9 * 0x30 + param_3,local_60,iVar1);
  iVar4 = *(int *)(param_8 * 0xd8 + 4 + param_7);
  if (iVar4 == -1) {
    if (local_d8 == 1.0) {
      FUN_102be5b0(iVar1,param_8 * 0x10 + param_6,param_5 + param_8 * 0xc);
      return;
    }
    FUN_102be5b0(iVar1,local_c8,&local_d4);
  }
  else {
    FUN_102be7a0(iVar4 * 0x30 + param_3,local_30);
    FUN_102bb940(local_30,iVar1,local_90);
    if (local_d8 == 1.0) {
      FUN_102be5b0(local_90,param_8 * 0x10 + param_6,param_5 + param_8 * 0xc);
      return;
    }
    FUN_102be5b0(local_90,local_c8,&local_d4);
  }
  param_6 = param_8 * 0x10 + param_6;
  FUN_102bebf0(param_6,local_c8,local_d8,param_6);
  pfVar2 = (float *)(param_5 + param_8 * 0xc);
  *pfVar2 = (*(float *)(param_5 + param_8 * 0xc) - local_d4) * local_d8 + local_d4;
  pfVar2[1] = (pfVar2[1] - local_d0) * local_d8 + local_d0;
  pfVar2[2] = local_d8 * (pfVar2[2] - local_cc) + local_cc;
  return;
}



undefined4 FUN_10028bd0(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined2 extraout_var;
  undefined4 uVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float local_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_102bb740(param_1 * 0x30 + param_5,3,&local_30);
  FUN_102bb740(param_2 * 0x30 + param_5,3,&local_24);
  FUN_102bb740(param_3 * 0x30 + param_5,3,&local_3c);
  local_18 = local_24 - local_30;
  local_14 = local_20 - local_2c;
  local_10 = local_1c - local_28;
  fVar2 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             (local_10 * local_10 + local_14 * local_14 + local_18 * local_18);
  fVar3 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((fStack_34 - local_1c) * (fStack_34 - local_1c) +
                              (fStack_38 - local_20) * (fStack_38 - local_20) +
                              (local_3c - local_24) * (local_3c - local_24));
  fVar4 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((fStack_34 - local_28) * (fStack_34 - local_28) +
                              (fStack_38 - local_2c) * (fStack_38 - local_2c) +
                              (local_3c - local_30) * (local_3c - local_30));
  fVar3 = ((float10)(float)fVar3 + (float10)(float)fVar2) * (float10)0.9998;
  if (fVar3 < fVar4) {
    return CONCAT22(extraout_var,
                    (ushort)(fVar3 < fVar4) << 8 | (ushort)(NAN(fVar3) || NAN(fVar4)) << 10 |
                    (ushort)(fVar3 == fVar4) << 0xe);
  }
  fVar4 = (float10)(float)fVar2 / fVar4;
  fStack_c = (float)((float10)local_18 - ((float10)local_3c - (float10)local_30) * fVar4);
  fStack_8 = (float)((float10)local_14 - ((float10)fStack_38 - (float10)local_2c) * fVar4);
  fStack_4 = (float)((float10)local_10 - ((float10)fStack_34 - (float10)local_28) * fVar4);
  (*(code *)PTR_FUN_104d4da8)();
  uVar1 = FUN_10028280(param_1,param_2,param_3,param_4,&local_24,&fStack_c,param_5);
  return uVar1;
}



void __fastcall FUN_10028d70(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xff0)) {
    puVar2 = (undefined4 *)(param_1 + 0xd0);
    do {
      *puVar2 = 0xffffd8f1;
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x55;
    } while (iVar1 < *(int *)(param_1 + 0xff0));
  }
  return;
}



int __thiscall FUN_10028da0(int *param_1,int param_2)

{
  int iVar1;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_100273b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x84);
    _memmove((void *)((int)_Src + 0x84),_Src,iVar1 * 0x84);
  }
  return param_2;
}



int __thiscall FUN_10028e00(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_100273b0((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar1 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar1;
  if ((0 < iVar2) && (0 < param_3)) {
    _memmove((void *)((param_2 + param_3) * 0x84 + iVar1),(void *)(param_2 * 0x84 + iVar1),
             iVar2 * 0x84);
  }
  if ((param_4 != 0) && (0 < param_3)) {
    do {
      FUN_10024b80(param_4);
      param_4 = param_4 + 0x84;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return param_2;
}



void __fastcall FUN_10028eb0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}



void __fastcall
FUN_10028ed0(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,int param_5,
            undefined4 *param_6,int param_7,float param_8,uint param_9)

{
  float fVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int in_EAX;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  float10 extraout_ST0;
  int *local_48;
  int local_38;
  byte *local_34;
  int local_30;
  float local_2c;
  int local_28;
  int local_24;
  float local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar6 = param_4;
  iVar14 = param_3;
  local_24 = *(int *)(*(int *)(param_3 + 8) + 8 + in_EAX * 0x10) * 0x90 + *(int *)(param_3 + 0x58);
  iVar7 = FUN_10155620(in_EAX,param_2);
  param_4 = (int *)FUN_10155500(iVar7);
  local_18 = FUN_101554a0(in_EAX);
  iVar10 = *(int *)(local_18 + 400);
  if (iVar10 == 0) {
LAB_10028f35:
    local_38 = 0;
  }
  else {
    local_38 = *(int *)(iVar10 + 0x10 + local_18);
    if (local_38 == 0) goto LAB_10028f35;
    local_38 = local_38 + iVar10 + local_18;
  }
  local_18 = *(int *)(local_18 + 0xa0) + local_18;
  iVar8 = *(int *)(*(int *)(iVar14 + 0x1c) + iVar7 * 8) * 0x90 + *(int *)(iVar14 + 0x58);
  iVar7 = FUN_101554d0(iVar7);
  iVar14 = (int)param_4;
  iVar10 = *(int *)(iVar7 + 400);
  if (iVar10 != 0) {
    local_30 = *(int *)(iVar10 + 0x10 + iVar7);
    if (local_30 != 0) {
      local_30 = local_30 + iVar10 + iVar7;
      goto LAB_10028f88;
    }
  }
  local_30 = 0;
LAB_10028f88:
  param_3 = *(int *)((int)param_4 + 0x10) + -1;
  local_28 = *(int *)(iVar7 + 0xa0) + iVar7;
  local_20 = (float)param_3 * param_8;
  param_3 = FUN_10323720();
  local_34 = (byte *)0x0;
  local_48 = (int *)0x0;
  fVar1 = (float)(extraout_ST0 - (float10)param_3);
  local_1c = param_3;
  if ((*(byte *)(iVar14 + 0xc) & 0x40) == 0) {
    local_34 = (byte *)FUN_10154730(&param_3,&local_2c);
  }
  else {
    local_48 = (int *)FUN_10154730(&param_3,&local_2c);
  }
  iVar14 = *(int *)(param_7 + 0x9c) + param_7;
  iVar10 = *piVar6;
  local_14 = *(int *)(iVar10 + 0xa0) + iVar10;
  iVar16 = 0;
  if (0 < *(int *)(iVar10 + 0x9c)) {
    puVar15 = (undefined4 *)(param_5 + 8);
    puVar13 = param_6;
    do {
      if ((((*(uint *)(piVar6[0xb] + iVar16 * 4) & param_9) != 0) &&
          (iVar10 = *(int *)(*(int *)(local_24 + 4) + iVar16 * 4), -1 < iVar10)) &&
         (0.0 < *(float *)(iVar14 + iVar10 * 4))) {
        if ((*(byte *)((int)param_4 + 0xc) & 4) == 0) {
          if (local_38 == 0) {
            iVar10 = local_18 + iVar10 * 0xd8;
            *puVar13 = *(undefined4 *)(iVar10 + 0x2c);
            puVar13[1] = *(undefined4 *)(iVar10 + 0x30);
            puVar13[2] = *(undefined4 *)(iVar10 + 0x34);
            puVar13[3] = *(undefined4 *)(iVar10 + 0x38);
            puVar15[-2] = *(undefined4 *)(iVar10 + 0x20);
            puVar15[-1] = *(undefined4 *)(iVar10 + 0x24);
            uVar3 = *(undefined4 *)(iVar10 + 0x28);
          }
          else {
            puVar9 = (undefined4 *)(iVar10 * 0x10 + *(int *)(local_38 + 0x10) + local_38);
            *puVar13 = *puVar9;
            puVar13[1] = puVar9[1];
            puVar13[2] = puVar9[2];
            puVar13[3] = puVar9[3];
            puVar9 = (undefined4 *)(*(int *)(local_38 + 0xc) + iVar10 * 0xc + local_38);
            local_10 = *puVar9;
            local_c = puVar9[1];
            uVar3 = puVar9[2];
            puVar15[-2] = local_10;
            puVar15[-1] = local_c;
            local_8 = uVar3;
          }
          *puVar15 = uVar3;
        }
        else {
          *puVar13 = 0;
          puVar13[1] = 0;
          puVar13[2] = 0;
          puVar13[3] = 0x3f800000;
          puVar15[-2] = 0;
          puVar15[-1] = 0;
          *puVar15 = 0;
        }
        piVar6[0x22] = piVar6[0x22] + 1;
      }
      iVar16 = iVar16 + 1;
      puVar13 = puVar13 + 4;
      puVar15 = puVar15 + 3;
    } while (iVar16 < *(int *)(*piVar6 + 0x9c));
  }
  param_7 = iVar14;
  if (local_48 == (int *)0x0) {
    if (local_34 == (byte *)0x0) {
      FUN_10027460(piVar6,iVar7,iVar8,local_28,param_4,local_20,param_5,param_6,param_9,0x3f800000);
      return;
    }
    while (iVar10 = local_28, bVar2 = *local_34, bVar2 != 0xff) {
      iVar16 = *(int *)(*(int *)(iVar8 + 0x18) + (uint)bVar2 * 4);
      if (((-1 < iVar16) && ((*(uint *)(piVar6[0xb] + iVar16 * 4) & param_9) != 0)) &&
         ((iVar4 = *(int *)(*(int *)(local_24 + 4) + iVar16 * 4), -1 < iVar4 &&
          (0.0 < *(float *)(iVar14 + iVar4 * 4))))) {
        FUN_100231e0(param_3,fVar1,(uint)bVar2 * 0xd8 + local_28,local_30,local_34,
                     param_6 + iVar16 * 4);
        FUN_10026690(param_3,fVar1,(uint)*local_34 * 0xd8 + iVar10,local_30,local_34,
                     param_5 + iVar16 * 0xc);
        piVar6[0x21] = piVar6[0x21] + 1;
        iVar14 = param_7;
      }
      if ((*(short *)(local_34 + 2) == 0) ||
         (local_34 = local_34 + *(short *)(local_34 + 2), local_34 == (byte *)0x0)) break;
    }
    if (0.0 < local_2c) {
      FUN_10027460(piVar6,iVar7,iVar8,local_28,param_4,local_20,param_5,param_6,param_9,local_2c);
    }
    iVar10 = (int)param_4;
    if (*(int *)((int)param_4 + 0x48) != 0) {
      uVar11 = FUN_10022cd0();
      if ((uVar11 == 0) && (uVar11 = FUN_10001310(0x1800), (uVar11 & 7) != 0)) {
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      param_7 = 0;
      if (0 < *(int *)(iVar10 + 0x48)) {
        do {
          piVar12 = (int *)FUN_10154ac0(param_7);
          if (piVar12 == (int *)0x0) break;
          iVar10 = *(int *)(*(int *)(iVar8 + 0x18) + *piVar12 * 4);
          if ((((-1 < iVar10) && ((*(uint *)(piVar6[0xb] + iVar10 * 4) & param_9) != 0)) &&
              (iVar14 = *(int *)(*(int *)(iVar8 + 0x18) + piVar12[1] * 4), -1 < iVar14)) &&
             ((*(uint *)(piVar6[0xb] + iVar14 * 4) & param_9) != 0)) {
            FUN_10028850(piVar6,uVar11,&local_10,param_5,param_6,local_14,iVar10,iVar14,param_8,
                         local_1c,fVar1);
          }
          param_7 = param_7 + 1;
        } while (param_7 < *(int *)((int)param_4 + 0x48));
      }
      FUN_10022c60(uVar11);
    }
  }
  else {
    iVar10 = local_48[2];
    param_8 = (float)(*local_48 + (int)local_48);
    iVar16 = 0;
    iVar14 = iVar10 * param_3 + local_48[1] + (int)local_48;
    param_4 = (int *)iVar14;
    if (fVar1 <= 0.0) {
      if (0 < *(int *)(iVar7 + 0x9c)) {
        do {
          iVar10 = *(int *)(*(int *)(iVar8 + 0x18) + iVar16 * 4);
          if ((iVar10 < 0) || ((*(uint *)(piVar6[0xb] + iVar10 * 4) & param_9) == 0)) {
            bVar2 = *(byte *)((int)local_48 + iVar16 + 0x18);
            if ((bVar2 & 8) == 0) {
              if ((bVar2 & 2) != 0) {
                param_8 = (float)((int)param_8 + 6);
              }
            }
            else {
              iVar14 = iVar14 + 6;
              param_4 = (int *)iVar14;
            }
            if ((bVar2 & 4) == 0) {
              if ((bVar2 & 1) != 0) {
                param_8 = (float)((int)param_8 + 6);
              }
            }
            else {
              iVar14 = iVar14 + 6;
              param_4 = (int *)iVar14;
            }
          }
          else {
            FUN_10026910(*(undefined1 *)((int)local_48 + iVar16 + 0x18),&param_4,&param_8,
                         param_6 + iVar10 * 4,param_5 + iVar10 * 0xc);
            iVar14 = (int)param_4;
          }
          iVar16 = iVar16 + 1;
        } while (iVar16 < *(int *)(iVar7 + 0x9c));
        return;
      }
    }
    else if (0 < *(int *)(iVar7 + 0x9c)) {
      do {
        iVar4 = *(int *)(*(int *)(iVar8 + 0x18) + iVar16 * 4);
        if ((iVar4 < 0) || ((*(uint *)(piVar6[0xb] + iVar4 * 4) & param_9) == 0)) {
          bVar2 = *(byte *)((int)local_48 + iVar16 + 0x18);
          if ((bVar2 & 8) == 0) {
            if ((bVar2 & 2) != 0) {
              param_8 = (float)((int)param_8 + 6);
            }
          }
          else {
            iVar14 = iVar14 + 6;
            param_4 = (int *)iVar14;
          }
          if ((bVar2 & 4) == 0) {
            if ((bVar2 & 1) != 0) {
              param_8 = (float)((int)param_8 + 6);
            }
          }
          else {
            iVar14 = iVar14 + 6;
            param_4 = (int *)iVar14;
          }
        }
        else {
          FUN_10026740(*(undefined1 *)((int)local_48 + iVar16 + 0x18),fVar1,&param_4,&param_8,iVar10
                       ,param_6 + iVar4 * 4,param_5 + iVar4 * 0xc);
          iVar14 = (int)param_4;
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 < *(int *)(iVar7 + 0x9c));
      return;
    }
  }
  return;
}



void __fastcall
FUN_10029560(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5,
            undefined4 param_6,float param_7,uint param_8)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *unaff_ESI;
  int iVar9;
  float10 extraout_ST0;
  float *local_3c;
  int local_38;
  byte *local_34;
  int local_30;
  float local_2c;
  float local_28;
  int local_24;
  int *local_20;
  undefined4 *local_1c;
  float local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  unaff_ESI[0x23] = unaff_ESI[0x23] + 1;
  piVar8 = (int *)0x0;
  if (unaff_ESI[1] != 0) {
    FUN_10028ed0(unaff_ESI[1]);
    return;
  }
  iVar4 = FUN_10155500(param_2);
  iVar5 = *unaff_ESI;
  iVar9 = *(int *)(iVar5 + 0xa0) + iVar5;
  if (*(int *)(iVar5 + 400) != 0) {
    iVar5 = iVar5 + *(int *)(iVar5 + 400);
    iVar2 = *(int *)(iVar5 + 0x10);
    if (iVar2 != 0) {
      local_1c = (undefined4 *)(iVar2 + iVar5);
      goto LAB_100295e0;
    }
  }
  local_1c = (undefined4 *)0x0;
LAB_100295e0:
  local_14 = *(int *)(iVar4 + 0x10) + -1;
  local_18 = (float)local_14 * param_7;
  local_38 = iVar4;
  local_24 = iVar9;
  local_30 = FUN_10323720();
  local_34 = (byte *)0x0;
  local_20 = (int *)0x0;
  local_28 = (float)(extraout_ST0 - (float10)local_30);
  local_2c = 0.0;
  local_14 = local_30;
  if ((*(byte *)(iVar4 + 0xc) & 0x40) == 0) {
    local_34 = (byte *)FUN_10154730(&local_30,&local_2c);
  }
  else {
    piVar8 = (int *)FUN_10154730(&local_30,&local_2c);
    local_20 = piVar8;
  }
  local_3c = (float *)(*(int *)(param_5 + 0x9c) + param_5);
  if (local_34 == (byte *)0x0) {
    if (piVar8 == (int *)0x0) {
      if (0 < *(int *)(*unaff_ESI + 0x9c)) {
        puVar7 = (undefined4 *)(iVar9 + 0x28);
        puVar6 = (undefined4 *)(param_3 + 8);
        param_4 = param_4 + 2;
        iVar5 = 0;
        do {
          if ((0.0 < *local_3c) && ((*(uint *)(unaff_ESI[0xb] + iVar5 * 4) & param_8) != 0)) {
            if ((*(byte *)(local_38 + 0xc) & 4) == 0) {
              param_4[-2] = puVar7[1];
              param_4[-1] = puVar7[2];
              *param_4 = puVar7[3];
              param_4[1] = puVar7[4];
              puVar6[-2] = puVar7[-2];
              puVar6[-1] = puVar7[-1];
              *puVar6 = *puVar7;
            }
            else {
              param_4[-2] = 0;
              param_4[-1] = 0;
              *param_4 = 0;
              param_4[1] = 0x3f800000;
              puVar6[-2] = 0;
              puVar6[-1] = 0;
              *puVar6 = 0;
            }
          }
          local_3c = local_3c + 1;
          iVar5 = iVar5 + 1;
          param_4 = param_4 + 4;
          puVar6 = puVar6 + 3;
          puVar7 = puVar7 + 0x36;
        } while (iVar5 < *(int *)(*unaff_ESI + 0x9c));
      }
      FUN_10027460();
      return;
    }
  }
  else if (piVar8 == (int *)0x0) {
    local_20 = (int *)0x0;
    if (0 < *(int *)(*unaff_ESI + 0x9c)) {
      puVar7 = (undefined4 *)(iVar9 + 0x28);
      puVar6 = (undefined4 *)(param_3 + 8);
      do {
        if ((local_34 == (byte *)0x0) || ((int *)(uint)*local_34 != local_20)) {
          if ((0.0 < *local_3c) && ((*(uint *)(unaff_ESI[0xb] + (int)local_20 * 4) & param_8) != 0))
          {
            if ((*(byte *)(local_38 + 0xc) & 4) == 0) {
              *param_4 = puVar7[1];
              param_4[1] = puVar7[2];
              param_4[2] = puVar7[3];
              param_4[3] = puVar7[4];
              puVar6[-2] = puVar7[-2];
              puVar6[-1] = puVar7[-1];
              *puVar6 = *puVar7;
            }
            else {
              *param_4 = 0;
              param_4[1] = 0;
              param_4[2] = 0;
              param_4[3] = 0x3f800000;
              puVar6[-2] = 0;
              puVar6[-1] = 0;
              *puVar6 = 0;
            }
            unaff_ESI[0x22] = unaff_ESI[0x22] + 1;
          }
        }
        else {
          if ((0.0 < *local_3c) && ((*(uint *)(unaff_ESI[0xb] + (int)local_20 * 4) & param_8) != 0))
          {
            FUN_100231e0(local_30,local_28,local_24,local_1c,local_34,param_4);
            FUN_10026690(local_30,local_28,local_24,local_1c,local_34,puVar6 + -2);
            unaff_ESI[0x21] = unaff_ESI[0x21] + 1;
            unaff_ESI[0x22] = unaff_ESI[0x22] + 1;
          }
          if (*(short *)(local_34 + 2) == 0) {
            local_34 = (byte *)0x0;
          }
          else {
            local_34 = local_34 + *(short *)(local_34 + 2);
          }
        }
        local_24 = local_24 + 0xd8;
        local_3c = local_3c + 1;
        local_20 = (int *)((int)local_20 + 1);
        param_4 = param_4 + 4;
        puVar6 = puVar6 + 3;
        puVar7 = puVar7 + 0x36;
      } while ((int)local_20 < *(int *)(*unaff_ESI + 0x9c));
      iVar4 = local_38;
    }
    if (0.0 < local_2c) {
      FUN_10027460();
    }
    if (*(int *)(iVar4 + 0x48) == 0) {
      return;
    }
    local_20 = (int *)FUN_10022cd0();
    if ((local_20 == (int *)0x0) &&
       (local_20 = (int *)FUN_10001310(0x1800), ((uint)local_20 & 7) != 0)) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_1c = (undefined4 *)0x0;
    if (0 < *(int *)(iVar4 + 0x48)) {
      do {
        piVar8 = (int *)FUN_10154ac0(local_1c);
        if (piVar8 == (int *)0x0) break;
        if (((*(uint *)(unaff_ESI[0xb] + *piVar8 * 4) & param_8) != 0) &&
           ((*(uint *)(unaff_ESI[0xb] + piVar8[1] * 4) & param_8) != 0)) {
          FUN_10028850();
        }
        local_1c = (undefined4 *)((int)local_1c + 1);
      } while ((int)local_1c < *(int *)(iVar4 + 0x48));
    }
    FUN_10022c60(local_20);
    return;
  }
  iVar5 = piVar8[2];
  local_38 = *piVar8 + (int)piVar8;
  local_34 = (byte *)(iVar5 * local_30 + piVar8[1] + (int)piVar8);
  iVar4 = 0;
  local_14 = iVar5;
  if (local_28 <= 0.0) {
    if (0 < *(int *)(*unaff_ESI + 0x9c)) {
      local_1c = param_4;
      do {
        if ((*local_3c <= 0.0) || ((*(uint *)(unaff_ESI[0xb] + iVar4 * 4) & param_8) == 0)) {
          bVar1 = *(byte *)(iVar4 + 0x18 + (int)piVar8);
          if ((bVar1 & 8) == 0) {
            if ((bVar1 & 2) != 0) {
              local_38 = local_38 + 6;
            }
          }
          else {
            local_34 = local_34 + 6;
          }
          if ((bVar1 & 4) == 0) {
            if ((bVar1 & 1) != 0) {
              local_38 = local_38 + 6;
            }
          }
          else {
            local_34 = local_34 + 6;
          }
        }
        else {
          FUN_10026910(*(undefined1 *)(iVar4 + 0x18 + (int)piVar8),&local_34,&local_38,local_1c,
                       param_3);
        }
        local_1c = local_1c + 4;
        local_3c = local_3c + 1;
        iVar4 = iVar4 + 1;
        param_3 = param_3 + 0xc;
      } while (iVar4 < *(int *)(*unaff_ESI + 0x9c));
      return;
    }
  }
  else if (0 < *(int *)(*unaff_ESI + 0x9c)) {
    do {
      if ((*local_3c <= 0.0) || ((*(uint *)(unaff_ESI[0xb] + iVar4 * 4) & param_8) == 0)) {
        bVar1 = *(byte *)((int)local_20 + iVar4 + 0x18);
        if ((bVar1 & 8) == 0) {
          if ((bVar1 & 2) != 0) {
            local_38 = local_38 + 6;
          }
        }
        else {
          local_34 = local_34 + 6;
        }
        if ((bVar1 & 4) == 0) {
          if ((bVar1 & 1) != 0) {
            local_38 = local_38 + 6;
          }
        }
        else {
          local_34 = local_34 + 6;
        }
      }
      else {
        FUN_10026740(*(undefined1 *)((int)local_20 + iVar4 + 0x18),local_28,&local_34,&local_38,
                     iVar5,param_4,param_3);
        iVar5 = local_14;
      }
      local_3c = local_3c + 1;
      iVar4 = iVar4 + 1;
      param_3 = param_3 + 0xc;
      param_4 = param_4 + 4;
    } while (iVar4 < *(int *)(*unaff_ESI + 0x9c));
    return;
  }
  return;
}



void FUN_10029ba0(int *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,int param_6,
                 float *param_7,float param_8,uint param_9)

{
  float fVar1;
  float fVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  float *pfVar10;
  uint local_144;
  uint local_140;
  float *local_13c;
  uint local_138;
  uint local_134;
  float local_130;
  int *local_12c;
  int local_128;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  int local_f8;
  int local_f4;
  undefined1 local_f0 [48];
  undefined1 local_c0 [12];
  undefined1 local_b4 [12];
  undefined1 local_a8 [12];
  undefined1 local_9c [16];
  undefined1 local_8c [16];
  undefined1 local_7c [16];
  undefined1 local_6c [12];
  undefined1 local_60 [48];
  undefined1 local_30 [48];
  
  FUN_102bc090(local_f0);
  local_138 = FUN_10022cd0();
  iVar9 = 0;
  if ((local_138 == 0) && (local_138 = FUN_10001310(0x1800), (local_138 & 7) != 0)) {
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  local_118 = 0;
  local_114 = 0;
  local_110 = 0;
  local_10c = 0;
  local_134 = FUN_10022cd0();
  if ((local_134 == 0) && (local_134 = FUN_10001310(0x1800), (local_134 & 7) != 0)) {
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  local_108 = 0;
  local_104 = 0;
  local_100 = 0;
  local_fc = 0;
  local_140 = FUN_10022cd0();
  if ((local_140 == 0) && (local_140 = FUN_10001310(0x1800), (local_140 & 7) != 0)) {
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  iVar6 = param_1[1];
  local_128 = 0;
  if (iVar6 != 0) {
    local_128 = *(int *)(*(int *)(iVar6 + 8) + 8 + param_5 * 0x10) * 0x90 + *(int *)(iVar6 + 0x58);
  }
  iVar6 = *param_1;
  if (0 < *(int *)(iVar6 + 0x9c)) {
    local_12c = (int *)(*(int *)(iVar6 + 0xa0) + iVar6 + 4);
    local_13c = param_7;
    iVar6 = (int)param_7 - param_3;
    local_f8 = local_134 - local_138;
    iVar7 = param_6 - (int)param_2;
    pfVar10 = (float *)(param_3 + 8);
    local_f4 = local_138 - local_140;
    puVar8 = param_2;
    local_144 = local_140;
    do {
      if ((*(uint *)(param_1[0xb] + iVar9 * 4) & param_9) != 0) {
        iVar3 = *local_12c;
        if (local_128 == 0) {
          local_130 = *(float *)(*(int *)(param_4 + 0x9c) + iVar9 * 4 + param_4) * param_8;
          if (iVar3 != -1) {
            iVar5 = *(int *)(param_4 + 0x9c) + iVar3 * 4;
LAB_10029d98:
            if ((*(float *)(iVar5 + param_4) * param_8 == 1.0) && (local_130 == 1.0)) {
              pfVar10[-2] = *local_13c;
              pfVar10[-1] = *(float *)(iVar6 + -4 + (int)pfVar10);
              *pfVar10 = *(float *)(iVar6 + (int)pfVar10);
              *puVar8 = *(undefined4 *)(iVar7 + (int)puVar8);
              puVar8[1] = *(undefined4 *)(iVar7 + 4 + (int)puVar8);
              puVar8[2] = *(undefined4 *)(iVar7 + 8 + (int)puVar8);
              puVar8[3] = *(undefined4 *)(iVar7 + 0xc + (int)puVar8);
              goto LAB_10029fcc;
            }
          }
        }
        else {
          iVar5 = *(int *)(*(int *)(local_128 + 4) + iVar9 * 4);
          if (iVar5 < 0) goto LAB_10029fcc;
          local_130 = *(float *)(*(int *)(param_4 + 0x9c) + iVar5 * 4 + param_4) * param_8;
          if (iVar3 != -1) {
            iVar5 = *(int *)(param_4 + 0x9c) + *(int *)(*(int *)(local_128 + 4) + iVar3 * 4) * 4;
            goto LAB_10029d98;
          }
        }
        if (0.0 < local_130) {
          FUN_10028660(param_1,local_f0,param_3,param_2,iVar9,local_134,&local_108);
          FUN_10028660(param_1,local_f0,param_7,param_6,iVar9,local_138,&local_118);
          iVar5 = local_144 + local_f4;
          FUN_102be5b0(iVar5 + local_f8,local_8c,local_c0);
          FUN_102be5b0(iVar5,local_9c,local_6c);
          FUN_102bebf0(local_8c,local_9c,local_130,local_7c);
          FUN_102bed40(local_7c,local_a8);
          FUN_102bf370(local_a8,local_c0,local_144);
          if (iVar3 == -1) {
            FUN_102be5b0(local_144,puVar8,local_b4);
          }
          else {
            FUN_102be7a0(iVar3 * 0x30 + local_140,local_60);
            FUN_102bb940(local_60,local_144,local_30);
            FUN_102be5b0(local_30,puVar8,local_b4);
            fVar1 = *(float *)(iVar6 + -4 + (int)pfVar10);
            fVar2 = *(float *)(iVar6 + (int)pfVar10);
            pfVar10[-2] = (*local_13c - pfVar10[-2]) * local_130 + pfVar10[-2];
            pfVar10[-1] = (fVar1 - pfVar10[-1]) * local_130 + pfVar10[-1];
            *pfVar10 = *pfVar10 + local_130 * (fVar2 - *pfVar10);
          }
        }
      }
LAB_10029fcc:
      local_12c = local_12c + 0x36;
      local_144 = local_144 + 0x30;
      local_13c = local_13c + 3;
      iVar9 = iVar9 + 1;
      puVar8 = puVar8 + 4;
      pfVar10 = pfVar10 + 3;
    } while (iVar9 < *(int *)(*param_1 + 0x9c));
  }
  FUN_10022c60(local_138);
  FUN_10022c60(local_134);
  FUN_10022c60(local_140);
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1002a040(int *param_1,int param_2,int param_3,int param_4,int param_5,float param_6,
                 int param_7,float param_8,uint param_9)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  uint uVar30;
  float *pfVar31;
  float fVar32;
  float *pfVar33;
  int iVar34;
  float10 fVar35;
  float10 fVar36;
  float10 fVar37;
  float10 fVar38;
  float10 fVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  undefined1 auVar56 [16];
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  uint uVar67;
  float fVar68;
  float fVar69;
  uint uVar71;
  float fVar72;
  float fVar73;
  uint uVar74;
  float fVar75;
  uint uVar76;
  undefined1 auVar70 [16];
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  uint uVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar87;
  uint uVar88;
  uint uVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  undefined1 auVar86 [16];
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar104;
  float fVar105;
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  int iStack_4a4;
  float afStack_4a0 [3];
  undefined4 uStack_494;
  uint local_2f0;
  uint uStack_2ec;
  uint uStack_2e8;
  uint uStack_2e4;
  uint local_2e0;
  uint uStack_2dc;
  uint uStack_2d8;
  uint uStack_2d4;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float local_1a0;
  float fStack_19c;
  float fStack_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float *local_140;
  float *local_130;
  float *local_120;
  float *local_110;
  float *local_100;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float *local_e0;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float *local_b0;
  float local_a0;
  int local_90;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float *local_70;
  float *local_60;
  float *local_44;
  float *local_40;
  float *local_3c;
  float local_38;
  float *local_34;
  float *local_30;
  float *local_1c;
  float local_18;
  float *local_14;
  
  if (NAN(param_8) || param_8 < 0.0 == (param_8 == 0.0)) {
    if (1.0 < param_8) {
      param_8 = 1.0;
    }
    local_30 = (float *)*(uint *)(param_4 + 0xc);
    if ((*(uint *)(param_4 + 0xc) & 0x4000) != 0) {
      uStack_494 = param_9;
      afStack_4a0[1] = (float)param_7;
      afStack_4a0[0] = param_6;
      iStack_4a4 = param_5;
      afStack_4a0[2] = param_8;
      FUN_10029ba0(param_1,param_2,param_3,param_4);
      return;
    }
    iVar22 = param_1[1];
    local_1c = (float *)0x0;
    if (iVar22 != 0) {
      local_1c = (float *)(*(int *)(*(int *)(iVar22 + 8) + 8 + param_5 * 0x10) * 0x90 +
                          *(int *)(iVar22 + 0x58));
    }
    pfVar33 = *(float **)(*param_1 + 0x9c);
    uVar30 = (int)pfVar33 * 4 + 0xfU & 0xfffffff0;
    local_3c = pfVar33;
    uStack_494 = 0x1002a119;
    iVar22 = -uVar30;
    pfVar31 = (float *)((int)afStack_4a0 + iVar22 + 0x10);
    pfVar25 = (float *)((int)afStack_4a0 + iVar22 + 0x10);
    local_70 = (float *)((int)afStack_4a0 + iVar22 + 0x10);
    local_18 = 0.0;
    if (local_1c == (float *)0x0) {
      if (0 < (int)pfVar33) {
        pfVar31 = (float *)(param_1[0xb] - ((int)afStack_4a0 + iVar22 + 0x10));
        local_40 = pfVar31;
        do {
          if ((*(uint *)((int)pfVar25 + (int)pfVar31) & param_9) == 0) {
            fVar32 = 0.0;
          }
          else {
            fVar32 = *(float *)(*(int *)(param_4 + 0x9c) + (int)local_18 * 4 + param_4) * param_8;
            pfVar31 = local_40;
          }
          *pfVar25 = fVar32;
          local_18 = (float)((int)local_18 + 1);
          pfVar25 = pfVar25 + 1;
        } while ((int)local_18 < (int)pfVar33);
      }
    }
    else if (0 < (int)pfVar33) {
      local_40 = (float *)(param_1[0xb] - ((int)afStack_4a0 + iVar22 + 0x10));
      do {
        if (((*(uint *)((int)local_40 + (int)pfVar31) & param_9) == 0) ||
           (iVar34 = *(int *)(*(int *)((int)local_1c + 4) + (int)local_18 * 4), iVar34 < 0)) {
          fVar32 = 0.0;
        }
        else {
          fVar32 = *(float *)(*(int *)(param_4 + 0x9c) + iVar34 * 4 + param_4) * param_8;
        }
        *pfVar31 = fVar32;
        local_18 = (float)((int)local_18 + 1);
        pfVar31 = pfVar31 + 1;
      } while ((int)local_18 < (int)pfVar33);
    }
    local_44 = (float *)((uint)pfVar33 & 0xfffffffc);
    if (((uint)local_30 & 4) == 0) {
      *(undefined4 *)((int)afStack_4a0 + iVar22 + 0xc) = 0x1002afd2;
      local_14 = (float *)((int)afStack_4a0 + uVar30 * -2 + 0x10);
      *(undefined4 *)((int)afStack_4a0 + uVar30 * -2 + 0xc) = 0x1002afdc;
      local_38 = (float)((int)afStack_4a0 + uVar30 * -3 + 0x10);
      *(undefined4 *)((int)afStack_4a0 + uVar30 * -3 + 0xc) = 0x1002afe6;
      local_34 = afStack_4a0 + (4 - uVar30);
      afStack_4a0[3 - uVar30] = 2.5773517e-29;
      iVar34 = uVar30 * -5;
      iVar22 = (int)afStack_4a0 + iVar34 + 0x10;
      uVar82 = 0;
      uVar30 = 0;
      local_30 = (float *)0x0;
      local_1c = (float *)0x0;
      local_18 = 0.0;
      local_40 = (float *)iVar22;
      if (3 < (int)pfVar33) {
        local_44 = local_70 + 2;
        local_60 = (float *)(4 - (int)local_70);
        local_30 = (float *)(-8 - (int)local_70);
        fVar32 = 2.8026e-45;
        local_1c = (float *)0x8;
        do {
          fVar1 = local_44[-2];
          if (0.0 < fVar1) {
            if ((*(uint *)(param_1[0xb] + (int)local_30 + (int)local_44) & 0x100000) == 0) {
              *(float *)((int)local_14 + uVar30 * 4) = local_18;
              *(float *)((int)local_38 + uVar30 * 4) = fVar1;
              uVar30 = uVar30 + 1;
            }
            else {
              local_34[uVar82] = local_18;
              *(float *)(iVar22 + uVar82 * 4) = fVar1;
              uVar82 = uVar82 + 1;
            }
          }
          fVar1 = local_44[-1];
          if (0.0 < fVar1) {
            if ((*(uint *)(param_1[0xb] + (int)local_30 + 4 + (int)local_44) & 0x100000) == 0) {
              *(int *)((int)local_14 + uVar30 * 4) = (int)fVar32 + -1;
              *(float *)((int)local_38 + uVar30 * 4) = fVar1;
              uVar30 = uVar30 + 1;
            }
            else {
              local_34[uVar82] = (float)((int)fVar32 + -1);
              *(float *)(iVar22 + uVar82 * 4) = fVar1;
              uVar82 = uVar82 + 1;
            }
          }
          fVar1 = *local_44;
          if (0.0 < fVar1) {
            if ((*(uint *)((int)local_1c + param_1[0xb]) & 0x100000) == 0) {
              *(float *)((int)local_14 + uVar30 * 4) = fVar32;
              *(float *)((int)local_38 + uVar30 * 4) = fVar1;
              uVar30 = uVar30 + 1;
            }
            else {
              local_34[uVar82] = fVar32;
              *(float *)(iVar22 + uVar82 * 4) = fVar1;
              uVar82 = uVar82 + 1;
            }
          }
          fVar1 = local_44[1];
          if (0.0 < fVar1) {
            if ((*(uint *)(param_1[0xb] + (int)local_60 + (int)local_44) & 0x100000) == 0) {
              *(int *)((int)local_14 + uVar30 * 4) = (int)fVar32 + 1;
              *(float *)((int)local_38 + uVar30 * 4) = fVar1;
              uVar30 = uVar30 + 1;
            }
            else {
              local_34[uVar82] = (float)((int)fVar32 + 1);
              *(float *)(iVar22 + uVar82 * 4) = fVar1;
              uVar82 = uVar82 + 1;
            }
          }
          local_1c = (float *)((int)local_1c + 0x10);
          local_44 = local_44 + 4;
          local_18 = (float)((int)local_18 + 4);
          fVar32 = (float)((int)fVar32 + 4);
        } while ((int)local_18 < (int)((int)local_3c - 3U));
        pfVar33 = local_3c;
        local_30 = (float *)uVar30;
        local_1c = (float *)uVar82;
      }
      if ((int)local_18 < (int)pfVar33) {
        local_60 = (float *)((int)local_34 - iVar22);
        local_44 = (float *)((int)local_14 - (int)local_38);
        pfVar33 = (float *)((int)local_38 + (int)local_30 * 4);
        pfVar31 = local_30;
        pfVar25 = local_1c;
        fVar32 = local_18;
        local_30 = (float *)(iVar22 + (int)local_1c * 4);
        local_1c = pfVar33;
        do {
          pfVar26 = local_60;
          fVar1 = local_70[(int)fVar32];
          if (0.0 < fVar1) {
            if ((*(uint *)(param_1[0xb] + (int)fVar32 * 4) & 0x100000) == 0) {
              *pfVar33 = fVar1;
              *(float *)((int)local_44 + (int)pfVar33) = fVar32;
              pfVar31 = (float *)((int)pfVar31 + 1);
              pfVar33 = pfVar33 + 1;
              local_1c = pfVar33;
            }
            else {
              *local_30 = fVar1;
              *(float *)((int)pfVar26 + (int)local_30) = fVar32;
              pfVar25 = (float *)((int)pfVar25 + 1);
              local_30 = local_30 + 1;
              pfVar33 = local_1c;
            }
          }
          fVar32 = (float)((int)fVar32 + 1);
        } while ((int)fVar32 < (int)local_3c);
        local_30 = pfVar31;
        local_1c = pfVar25;
      }
      local_44 = (float *)((uint)local_30 & 0xfffffffc);
      local_18 = 0.0;
      local_1c0 = (float)DAT_10463860;
      fStack_1bc = DAT_10463860._4_4_;
      fStack_1b8 = DAT_10463860._8_4_;
      fStack_1b4 = DAT_10463860._12_4_;
      if (0 < (int)local_44) {
        local_3c = (float *)((int)local_14 + 8);
        do {
          pfVar33 = (float *)((int)local_38 + (int)local_18 * 4);
          fVar32 = *pfVar33;
          fVar1 = pfVar33[1];
          fVar4 = pfVar33[2];
          fVar5 = pfVar33[3];
          iVar22 = (int)local_3c[-2] * 0xc;
          pfVar33 = (float *)(iVar22 + param_3);
          fVar6 = *pfVar33;
          fVar7 = pfVar33[1];
          fVar8 = pfVar33[2];
          local_100 = (float *)(iVar22 + param_3);
          iVar24 = (int)local_3c[-1] * 0xc;
          pfVar33 = (float *)(iVar24 + param_3);
          fVar9 = *pfVar33;
          fVar10 = pfVar33[1];
          fVar11 = pfVar33[2];
          pfVar26 = (float *)(iVar24 + param_3);
          iVar23 = (int)*local_3c * 0xc;
          pfVar33 = (float *)(iVar23 + param_3);
          fVar12 = *pfVar33;
          fVar13 = pfVar33[1];
          fVar14 = pfVar33[2];
          pfVar27 = (float *)(iVar23 + param_3);
          iVar3 = (int)local_3c[1] * 0xc;
          pfVar33 = (float *)(iVar3 + param_3);
          fVar19 = *pfVar33;
          fVar20 = pfVar33[1];
          fVar45 = pfVar33[2];
          pfVar28 = (float *)(iVar3 + param_3);
          pfVar33 = (float *)(iVar22 + param_7);
          fVar47 = *pfVar33;
          fVar49 = pfVar33[1];
          fVar51 = pfVar33[2];
          pfVar33 = (float *)(iVar24 + param_7);
          fVar84 = *pfVar33;
          fVar85 = pfVar33[1];
          fVar91 = pfVar33[2];
          pfVar33 = (float *)(iVar23 + param_7);
          fVar92 = *pfVar33;
          fVar95 = pfVar33[1];
          fVar96 = pfVar33[2];
          fVar44 = local_1c0 - fVar32;
          fVar46 = fStack_1bc - fVar1;
          fVar48 = fStack_1b8 - fVar4;
          fVar50 = fStack_1b4 - fVar5;
          pfVar33 = (float *)(iVar3 + param_7);
          fVar99 = *pfVar33;
          fVar100 = pfVar33[1];
          fVar21 = pfVar33[2];
          local_110 = (float *)((int)local_3c[-1] * 0x10);
          local_120 = (float *)((int)local_3c[-2] * 0x10);
          pfVar33 = (float *)((int)local_110 + param_2);
          fVar15 = *pfVar33;
          fVar77 = pfVar33[1];
          fVar16 = pfVar33[2];
          fVar53 = pfVar33[3];
          pfVar33 = (float *)((int)local_120 + param_2);
          fVar61 = pfVar33[1];
          fVar94 = pfVar33[2];
          fVar105 = pfVar33[3];
          local_60 = (float *)((int)local_110 + param_2);
          local_140 = (float *)((int)*local_3c * 0x10);
          local_70 = (float *)((int)local_140 + param_2);
          fVar58 = *local_70;
          fVar64 = local_70[1];
          fVar90 = local_70[2];
          fVar72 = local_70[3];
          local_e0 = (float *)((int)local_3c[1] * 0x10);
          pfVar31 = (float *)(param_2 + (int)local_e0);
          fVar68 = *pfVar31;
          fVar54 = pfVar31[1];
          fVar83 = pfVar31[2];
          fVar17 = pfVar31[3];
          pfVar29 = (float *)((int)local_120 + param_2);
          local_130 = (float *)(param_2 + (int)local_e0);
          pfVar31 = (float *)((int)local_120 + (int)param_6);
          fVar97 = pfVar31[1];
          fVar65 = pfVar31[2];
          fVar98 = pfVar31[3];
          pfVar25 = (float *)((int)local_110 + (int)param_6);
          fVar18 = *pfVar25;
          fVar80 = pfVar25[1];
          fVar69 = pfVar25[2];
          fVar73 = pfVar25[3];
          pfVar25 = (float *)((int)local_140 + (int)param_6);
          fVar75 = *pfVar25;
          fVar52 = pfVar25[1];
          fVar57 = pfVar25[2];
          fVar60 = pfVar25[3];
          pfVar25 = (float *)((int)local_e0 + (int)param_6);
          fVar63 = *pfVar25;
          fVar81 = pfVar25[1];
          fVar87 = pfVar25[2];
          fVar93 = pfVar25[3];
          fVar55 = *pfVar31 * *pfVar33 + fVar97 * fVar61 + fVar65 * fVar94 + fVar98 * fVar105;
          fVar59 = fVar18 * fVar15 + fVar80 * fVar77 + fVar69 * fVar16 + fVar73 * fVar53;
          fVar62 = fVar75 * fVar58 + fVar52 * fVar64 + fVar57 * fVar90 + fVar60 * fVar72;
          fVar66 = fVar63 * fVar68 + fVar81 * fVar54 + fVar87 * fVar83 + fVar93 * fVar17;
          uVar30 = -(uint)(fVar55 < 0.0);
          uVar89 = -(uint)(fVar59 < 0.0);
          uVar67 = -(uint)(fVar62 < 0.0);
          uVar74 = -(uint)(fVar66 < 0.0);
          fVar55 = (float)((uint)-fVar55 & uVar30 | ~uVar30 & (uint)fVar55);
          fVar59 = (float)((uint)-fVar59 & uVar89 | ~uVar89 & (uint)fVar59);
          fVar62 = (float)((uint)-fVar62 & uVar67 | ~uVar67 & (uint)fVar62);
          fVar66 = (float)((uint)-fVar66 & uVar74 | ~uVar74 & (uint)fVar66);
          fVar101 = 1.0 - fVar55 * fVar55;
          fVar104 = 1.0 - fVar59 * fVar59;
          auVar102._0_8_ = CONCAT44(fVar104,fVar101);
          auVar102._8_4_ = 1.0 - fVar62 * fVar62;
          auVar102._12_4_ = 1.0 - fVar66 * fVar66;
          auVar86._8_4_ = auVar102._8_4_;
          auVar86._0_8_ = auVar102._0_8_;
          auVar86._12_4_ = auVar102._12_4_;
          auVar103 = rsqrtps(auVar102,auVar86);
          uVar82 = -(uint)(fVar55 < 0.999999);
          uVar88 = -(uint)(fVar59 < 0.999999);
          uVar71 = -(uint)(fVar62 < 0.999999);
          uVar76 = -(uint)(fVar66 < 0.999999);
          auVar106._0_4_ = auVar103._0_4_ * auVar103._0_4_ * fVar101;
          auVar106._4_4_ = auVar103._4_4_ * auVar103._4_4_ * fVar104;
          auVar106._8_4_ = auVar103._8_4_ * auVar103._8_4_ * auVar102._8_4_;
          auVar106._12_4_ = auVar103._12_4_ * auVar103._12_4_ * auVar102._12_4_;
          auVar86 = rsqrtps(auVar106,auVar86);
          local_150 = (3.0 - auVar106._0_4_) * auVar86._0_4_ * 0.5;
          fStack_14c = (3.0 - auVar106._4_4_) * auVar86._4_4_ * 0.5;
          fStack_148 = (3.0 - auVar106._8_4_) * auVar86._8_4_ * 0.5;
          fStack_144 = (3.0 - auVar106._12_4_) * auVar86._12_4_ * 0.5;
          fVar38 = (float10)fpatan((float10)(local_150 * fVar101),(float10)fVar55);
          local_d0 = (float)fVar38;
          fVar38 = (float10)fpatan((float10)(fStack_14c * fVar104),(float10)fVar59);
          fStack_cc = (float)fVar38;
          fVar38 = (float10)fpatan((float10)(fStack_148 * auVar102._8_4_),(float10)fVar62);
          fStack_c8 = (float)fVar38;
          fVar38 = (float10)fpatan((float10)(fStack_144 * auVar102._12_4_),(float10)fVar66);
          fStack_c4 = (float)fVar38;
          local_80 = local_d0 * (1.0 - fVar44);
          fStack_7c = fStack_cc * (1.0 - fVar46);
          fStack_78 = fStack_c8 * (1.0 - fVar48);
          fStack_74 = fStack_c4 * (1.0 - fVar50);
          fVar38 = (float10)fsin((float10)local_80);
          local_c0 = fVar44 * local_d0;
          fStack_bc = fVar46 * fStack_cc;
          fStack_b8 = fVar48 * fStack_c8;
          fStack_b4 = fVar50 * fStack_c4;
          fVar35 = (float10)fsin((float10)fStack_7c);
          fVar36 = (float10)fsin((float10)fStack_78);
          fVar37 = (float10)fsin((float10)fStack_74);
          fVar39 = (float10)fsin((float10)local_c0);
          local_f0 = (float)fVar39;
          fVar39 = (float10)fsin((float10)fStack_bc);
          fStack_ec = (float)fVar39;
          fVar39 = (float10)fsin((float10)fStack_b8);
          fStack_e8 = (float)fVar39;
          fVar39 = (float10)fsin((float10)fStack_b4);
          fStack_e4 = (float)fVar39;
          fVar55 = (float)((uint)((float)fVar38 * local_150) & uVar82 |
                          ~uVar82 & (uint)(1.0 - fVar44));
          fVar59 = (float)((uint)((float)fVar35 * fStack_14c) & uVar88 |
                          ~uVar88 & (uint)(1.0 - fVar46));
          fVar62 = (float)((uint)((float)fVar36 * fStack_148) & uVar71 |
                          ~uVar71 & (uint)(1.0 - fVar48));
          fVar66 = (float)((uint)((float)fVar37 * fStack_144) & uVar76 |
                          ~uVar76 & (uint)(1.0 - fVar50));
          fVar101 = (float)((uVar30 & 0x80000000 ^ (uint)(local_f0 * local_150)) & uVar82 |
                           ~uVar82 & (uint)fVar44);
          fVar104 = (float)((uVar89 & 0x80000000 ^ (uint)(fStack_ec * fStack_14c)) & uVar88 |
                           ~uVar88 & (uint)fVar46);
          fVar78 = (float)((uVar67 & 0x80000000 ^ (uint)(fStack_e8 * fStack_148)) & uVar71 |
                          ~uVar71 & (uint)fVar48);
          fVar79 = (float)((uVar74 & 0x80000000 ^ (uint)(fStack_e4 * fStack_144)) & uVar76 |
                          ~uVar76 & (uint)fVar50);
          *pfVar29 = *pfVar33 * fVar101 + *pfVar31 * fVar55;
          pfVar29[1] = fVar61 * fVar101 + fVar97 * fVar55;
          pfVar29[2] = fVar94 * fVar101 + fVar65 * fVar55;
          pfVar29[3] = fVar105 * fVar101 + fVar98 * fVar55;
          *local_60 = fVar15 * fVar104 + fVar18 * fVar59;
          local_60[1] = fVar77 * fVar104 + fVar80 * fVar59;
          local_60[2] = fVar16 * fVar104 + fVar69 * fVar59;
          local_60[3] = fVar53 * fVar104 + fVar73 * fVar59;
          *local_70 = fVar58 * fVar78 + fVar75 * fVar62;
          local_70[1] = fVar64 * fVar78 + fVar52 * fVar62;
          local_70[2] = fVar90 * fVar78 + fVar57 * fVar62;
          local_70[3] = fVar72 * fVar78 + fVar60 * fVar62;
          *local_130 = fVar68 * fVar79 + fVar63 * fVar66;
          local_130[1] = fVar54 * fVar79 + fVar81 * fVar66;
          local_130[2] = fVar83 * fVar79 + fVar87 * fVar66;
          local_130[3] = fVar17 * fVar79 + fVar93 * fVar66;
          *local_100 = fVar32 * fVar47 + fVar44 * fVar6;
          local_100[1] = fVar32 * fVar49 + fVar44 * fVar7;
          local_100[2] = fVar32 * fVar51 + fVar44 * fVar8;
          *pfVar26 = fVar1 * fVar84 + fVar46 * fVar9;
          pfVar26[1] = fVar1 * fVar85 + fVar46 * fVar10;
          pfVar26[2] = fVar1 * fVar91 + fVar46 * fVar11;
          *pfVar27 = fVar4 * fVar92 + fVar48 * fVar12;
          pfVar27[1] = fVar4 * fVar95 + fVar48 * fVar13;
          pfVar27[2] = fVar4 * fVar96 + fVar48 * fVar14;
          *pfVar28 = fVar5 * fVar99 + fVar50 * fVar19;
          pfVar28[1] = fVar5 * fVar100 + fVar50 * fVar20;
          pfVar28[2] = fVar5 * fVar21 + fVar50 * fVar45;
          local_18 = (float)((int)local_18 + 4);
          local_3c = local_3c + 4;
        } while ((int)local_18 < (int)local_44);
      }
      if ((int)local_18 < (int)local_30) {
        local_90 = (int)local_38 - (int)local_14;
        local_30 = (float *)((int)local_30 - (int)local_18);
        local_3c = (float *)((int)local_14 + (int)local_18 * 4);
        do {
          local_14 = *(float **)(local_90 + (int)local_3c);
          fVar32 = *local_3c;
          pfVar33 = (float *)((int)fVar32 * 0x10 + param_2);
          fVar1 = 1.0 - (float)local_14;
          *(float **)((int)afStack_4a0 + iVar34 + 0xc) = &local_80;
          *(float **)((int)afStack_4a0 + iVar34 + 8) = pfVar33;
          local_b0 = pfVar33;
          local_a0 = fVar1;
          *(float *)((int)afStack_4a0 + iVar34 + 8) = fVar1;
          *(float **)((int)afStack_4a0 + iVar34 + 4) = pfVar33;
          *(int *)((int)afStack_4a0 + iVar34) = (int)fVar32 * 0x10 + (int)param_6;
          *(undefined4 *)((int)afStack_4a0 + iVar34 + -4) = 0x1002b82f;
          FUN_102bebf0();
          *local_b0 = local_80;
          pfVar31 = local_3c + 1;
          local_b0[1] = fStack_7c;
          local_b0[2] = fStack_78;
          local_b0[3] = fStack_74;
          iVar22 = (int)*local_3c * 0xc;
          local_30 = (float *)((int)local_30 + -1);
          pfVar33 = (float *)(iVar22 + 8 + param_3);
          *(float *)(iVar22 + param_3) =
               (float)local_14 * *(float *)(iVar22 + param_7) +
               local_a0 * *(float *)(iVar22 + param_3);
          *(float *)(iVar22 + 4 + param_3) =
               *(float *)(iVar22 + 4 + param_3) * local_a0 +
               *(float *)(iVar22 + 4 + param_7) * (float)local_14;
          *pfVar33 = local_a0 * *pfVar33 + (float)local_14 * *(float *)(iVar22 + 8 + param_7);
          local_3c = pfVar31;
        } while (local_30 != (float *)0x0);
      }
      local_44 = (float *)((uint)local_1c & 0xfffffffc);
      local_18 = 0.0;
      if (0 < (int)local_44) {
        local_3c = local_34 + 2;
        do {
          pfVar33 = (float *)((int)local_40 + (int)local_18 * 4);
          fVar32 = *pfVar33;
          fVar1 = pfVar33[1];
          fVar4 = pfVar33[2];
          fVar5 = pfVar33[3];
          iVar22 = (int)local_3c[-2] * 0xc;
          pfVar33 = (float *)(iVar22 + param_3);
          fVar6 = *pfVar33;
          fVar7 = pfVar33[1];
          fVar8 = pfVar33[2];
          local_120 = (float *)(iVar22 + param_3);
          iVar24 = (int)local_3c[-1] * 0xc;
          pfVar33 = (float *)(iVar24 + param_3);
          fVar9 = *pfVar33;
          fVar10 = pfVar33[1];
          fVar11 = pfVar33[2];
          local_110 = (float *)(iVar24 + param_3);
          iVar23 = (int)*local_3c * 0xc;
          pfVar33 = (float *)(iVar23 + param_3);
          fVar12 = *pfVar33;
          fVar13 = pfVar33[1];
          fVar14 = pfVar33[2];
          local_60 = (float *)(iVar23 + param_3);
          iVar3 = (int)local_3c[1] * 0xc;
          pfVar33 = (float *)(iVar3 + param_3);
          fVar15 = *pfVar33;
          fVar77 = pfVar33[1];
          fVar16 = pfVar33[2];
          pfVar27 = (float *)(iVar3 + param_3);
          pfVar33 = (float *)(iVar22 + param_7);
          fVar54 = *pfVar33;
          fVar83 = pfVar33[1];
          fVar17 = pfVar33[2];
          pfVar33 = (float *)(iVar24 + param_7);
          fVar97 = *pfVar33;
          fVar65 = pfVar33[1];
          fVar98 = pfVar33[2];
          pfVar33 = (float *)(iVar23 + param_7);
          fVar18 = *pfVar33;
          fVar80 = pfVar33[1];
          fVar69 = pfVar33[2];
          fVar45 = local_1c0 - fVar32;
          fVar47 = fStack_1bc - fVar1;
          fVar49 = fStack_1b8 - fVar4;
          fVar51 = fStack_1b4 - fVar5;
          pfVar33 = (float *)(iVar3 + param_7);
          fVar73 = *pfVar33;
          fVar75 = pfVar33[1];
          fVar52 = pfVar33[2];
          iVar22 = (int)local_3c[-2] * 0x10;
          auVar86 = *(undefined1 (*) [16])(iVar22 + param_2);
          iVar24 = (int)local_3c[-1] * 0x10;
          pfVar33 = (float *)(iVar24 + param_2);
          fVar53 = *pfVar33;
          fVar61 = pfVar33[1];
          fVar94 = pfVar33[2];
          fVar105 = pfVar33[3];
          local_140 = (float *)(iVar24 + param_2);
          iVar23 = (int)*local_3c * 0x10;
          pfVar33 = (float *)(iVar23 + param_2);
          fVar57 = pfVar33[2];
          fVar60 = pfVar33[3];
          local_130 = (float *)(iVar23 + param_2);
          local_100 = (float *)((int)local_3c[1] * 0x10);
          pfVar31 = (float *)(param_2 + (int)local_100);
          fVar58 = pfVar31[2];
          fStack_154 = pfVar31[3];
          pfVar28 = (float *)(iVar22 + param_2);
          local_e0 = (float *)(param_2 + (int)local_100);
          local_1a0 = auVar86._8_4_;
          fVar19 = local_1a0;
          fStack_19c = auVar86._12_4_;
          fVar20 = fStack_19c;
          auVar102 = *(undefined1 (*) [16])(iVar22 + (int)param_6);
          pfVar25 = (float *)(iVar24 + (int)param_6);
          fVar64 = *pfVar25;
          fVar90 = pfVar25[1];
          fVar72 = pfVar25[2];
          fVar68 = pfVar25[3];
          pfVar25 = (float *)(iVar23 + (int)param_6);
          fVar63 = pfVar25[2];
          fVar81 = pfVar25[3];
          pfVar26 = (float *)((int)local_100 + (int)param_6);
          fVar87 = pfVar26[2];
          fVar93 = pfVar26[3];
          local_1a0 = auVar102._8_4_;
          fStack_19c = auVar102._12_4_;
          fVar84 = auVar102._4_4_ * auVar86._4_4_ + auVar102._0_4_ * auVar86._0_4_ +
                   local_1a0 * fVar19 + fStack_19c * fVar20;
          fVar91 = fVar90 * fVar61 + fVar64 * fVar53 + fVar72 * fVar94 + fVar68 * fVar105;
          fVar95 = pfVar25[1] * pfVar33[1] + *pfVar25 * *pfVar33 + fVar63 * fVar57 + fVar81 * fVar60
          ;
          fVar99 = pfVar26[1] * pfVar31[1] + *pfVar26 * *pfVar31 + fVar87 * fVar58 +
                   fVar93 * fStack_154;
          auVar103._0_4_ = fVar84 * fVar84;
          auVar103._4_4_ = fVar91 * fVar91;
          auVar103._8_4_ = fVar95 * fVar95;
          auVar103._12_4_ = fVar99 * fVar99;
          uVar30 = -(uint)(fVar84 < 0.999999);
          uVar82 = -(uint)(fVar91 < 0.999999);
          uVar89 = -(uint)(fVar95 < 0.999999);
          uVar88 = -(uint)(fVar99 < 0.999999);
          auVar107._0_4_ = 1.0 - auVar103._0_4_;
          auVar107._4_4_ = 1.0 - auVar103._4_4_;
          auVar107._8_4_ = 1.0 - auVar103._8_4_;
          auVar107._12_4_ = 1.0 - auVar103._12_4_;
          auVar103 = rsqrtps(auVar103,auVar107);
          auVar108._0_4_ = auVar103._0_4_ * auVar103._0_4_ * auVar107._0_4_;
          auVar108._4_4_ = auVar103._4_4_ * auVar103._4_4_ * auVar107._4_4_;
          auVar108._8_4_ = auVar103._8_4_ * auVar103._8_4_ * auVar107._8_4_;
          auVar108._12_4_ = auVar103._12_4_ * auVar103._12_4_ * auVar107._12_4_;
          auVar103 = rsqrtps(auVar108,auVar107);
          fVar85 = (3.0 - auVar108._0_4_) * auVar103._0_4_ * 0.5;
          fVar92 = (3.0 - auVar108._4_4_) * auVar103._4_4_ * 0.5;
          fVar96 = (3.0 - auVar108._8_4_) * auVar103._8_4_ * 0.5;
          fVar100 = (3.0 - auVar108._12_4_) * auVar103._12_4_ * 0.5;
          fVar38 = (float10)fpatan((float10)(fVar85 * auVar107._0_4_),(float10)fVar84);
          local_f0 = (float)fVar38;
          fVar38 = (float10)fpatan((float10)(fVar92 * auVar107._4_4_),(float10)fVar91);
          fStack_ec = (float)fVar38;
          fVar38 = (float10)fpatan((float10)(fVar96 * auVar107._8_4_),(float10)fVar95);
          fStack_e8 = (float)fVar38;
          fVar38 = (float10)fpatan((float10)(fVar100 * auVar107._12_4_),(float10)fVar99);
          fStack_e4 = (float)fVar38;
          fVar38 = (float10)fsin((float10)(local_f0 * (1.0 - fVar45)));
          local_c0 = (float)fVar38;
          fVar38 = (float10)fsin((float10)(fStack_ec * (1.0 - fVar47)));
          fStack_bc = (float)fVar38;
          fVar38 = (float10)fsin((float10)(fStack_e8 * (1.0 - fVar49)));
          fStack_b8 = (float)fVar38;
          fVar38 = (float10)fsin((float10)(fStack_e4 * (1.0 - fVar51)));
          fStack_b4 = (float)fVar38;
          fVar38 = (float10)fsin((float10)(local_f0 * fVar45));
          fVar35 = (float10)fsin((float10)(fStack_ec * fVar47));
          fVar36 = (float10)fsin((float10)(fStack_e8 * fVar49));
          fVar37 = (float10)fsin((float10)(fStack_e4 * fVar51));
          local_80 = (float)((uint)(local_c0 * fVar85) & uVar30);
          fStack_7c = (float)((uint)(fStack_bc * fVar92) & uVar82);
          fStack_78 = (float)((uint)(fStack_b8 * fVar96) & uVar89);
          fStack_74 = (float)((uint)(fStack_b4 * fVar100) & uVar88);
          local_d0 = (float)((uint)local_80 | ~uVar30 & (uint)(1.0 - fVar45));
          fStack_cc = (float)((uint)fStack_7c | ~uVar82 & (uint)(1.0 - fVar47));
          fStack_c8 = (float)((uint)fStack_78 | ~uVar89 & (uint)(1.0 - fVar49));
          fStack_c4 = (float)((uint)fStack_74 | ~uVar88 & (uint)(1.0 - fVar51));
          fVar84 = (float)((uint)((float)fVar38 * fVar85) & uVar30 | ~uVar30 & (uint)fVar45);
          fVar85 = (float)((uint)((float)fVar35 * fVar92) & uVar82 | ~uVar82 & (uint)fVar47);
          fVar91 = (float)((uint)((float)fVar36 * fVar96) & uVar89 | ~uVar89 & (uint)fVar49);
          fVar92 = (float)((uint)((float)fVar37 * fVar100) & uVar88 | ~uVar88 & (uint)fVar51);
          local_150 = fVar91 * *pfVar33 + fStack_c8 * *pfVar25;
          fStack_14c = fVar92 * *pfVar31 + fStack_c4 * *pfVar26;
          fStack_148 = pfVar33[1] * fVar91 + pfVar25[1] * fStack_c8;
          fStack_144 = pfVar31[1] * fVar92 + pfVar26[1] * fStack_c4;
          *pfVar28 = fVar84 * auVar86._0_4_ + local_d0 * auVar102._0_4_;
          pfVar28[1] = auVar86._4_4_ * fVar84 + auVar102._4_4_ * local_d0;
          pfVar28[2] = fVar19 * fVar84 + local_1a0 * local_d0;
          pfVar28[3] = fVar20 * fVar84 + fStack_19c * local_d0;
          *local_140 = fVar85 * fVar53 + fStack_cc * fVar64;
          local_140[1] = fVar61 * fVar85 + fVar90 * fStack_cc;
          local_140[2] = fVar94 * fVar85 + fVar72 * fStack_cc;
          local_140[3] = fVar105 * fVar85 + fVar68 * fStack_cc;
          *local_130 = local_150;
          local_130[1] = fStack_148;
          local_130[2] = fVar57 * fVar91 + fVar63 * fStack_c8;
          local_130[3] = fVar60 * fVar91 + fVar81 * fStack_c8;
          *local_e0 = fStack_14c;
          local_e0[1] = fStack_144;
          local_e0[2] = fVar58 * fVar92 + fVar87 * fStack_c4;
          local_e0[3] = fStack_154 * fVar92 + fVar93 * fStack_c4;
          *local_120 = fVar32 * fVar54 + fVar45 * fVar6;
          local_120[1] = fVar32 * fVar83 + fVar45 * fVar7;
          local_120[2] = fVar32 * fVar17 + fVar45 * fVar8;
          *local_110 = fVar1 * fVar97 + fVar47 * fVar9;
          local_110[1] = fVar1 * fVar65 + fVar47 * fVar10;
          local_110[2] = fVar1 * fVar98 + fVar47 * fVar11;
          *local_60 = fVar4 * fVar18 + fVar49 * fVar12;
          local_60[1] = fVar4 * fVar80 + fVar49 * fVar13;
          local_60[2] = fVar4 * fVar69 + fVar49 * fVar14;
          *pfVar27 = fVar5 * fVar73 + fVar51 * fVar15;
          pfVar27[1] = fVar5 * fVar75 + fVar51 * fVar77;
          pfVar27[2] = fVar5 * fVar52 + fVar51 * fVar16;
          local_18 = (float)((int)local_18 + 4);
          local_3c = local_3c + 4;
        } while ((int)local_18 < (int)local_44);
      }
      if ((int)local_18 < (int)local_1c) {
        local_90 = (int)local_40 - (int)local_34;
        local_30 = (float *)((int)local_1c - (int)local_18);
        local_1c = local_34 + (int)local_18;
        do {
          local_14 = *(float **)(local_90 + (int)local_1c);
          fVar32 = *local_1c;
          pfVar33 = (float *)((int)fVar32 * 0x10 + param_2);
          fVar1 = 1.0 - (float)local_14;
          *(float **)((int)afStack_4a0 + iVar34 + 0xc) = &local_80;
          *(float **)((int)afStack_4a0 + iVar34 + 8) = pfVar33;
          local_b0 = pfVar33;
          local_a0 = fVar1;
          *(float *)((int)afStack_4a0 + iVar34 + 8) = fVar1;
          *(float **)((int)afStack_4a0 + iVar34 + 4) = pfVar33;
          *(int *)((int)afStack_4a0 + iVar34) = (int)fVar32 * 0x10 + (int)param_6;
          *(undefined4 *)((int)afStack_4a0 + iVar34 + -4) = 0x1002bf4b;
          FUN_102bc710();
          *local_b0 = local_80;
          local_b0[1] = fStack_7c;
          local_b0[2] = fStack_78;
          local_b0[3] = fStack_74;
          iVar22 = (int)*local_1c * 0xc;
          local_30 = (float *)((int)local_30 + -1);
          pfVar33 = (float *)(iVar22 + 8 + param_3);
          *(float *)(iVar22 + param_3) =
               *(float *)(iVar22 + param_7) * (float)local_14 +
               *(float *)(iVar22 + param_3) * local_a0;
          *(float *)(iVar22 + 4 + param_3) =
               local_a0 * *(float *)(iVar22 + 4 + param_3) +
               *(float *)(iVar22 + 4 + param_7) * (float)local_14;
          *pfVar33 = (float)local_14 * *(float *)(iVar22 + 8 + param_7) + *pfVar33 * local_a0;
          local_1c = local_1c + 1;
        } while (local_30 != (float *)0x0);
        return;
      }
    }
    else {
      local_18 = 0.0;
      if (0 < (int)local_44) {
        local_1c = (float *)(param_7 + 0x18);
        pfVar33 = (float *)(param_2 + 0x10);
        pfVar31 = (float *)(param_3 + 0x14);
        local_30 = (float *)((int)param_6 + 0x30);
        local_40 = (float *)(param_2 - (int)param_6);
        do {
          pfVar25 = local_70 + (int)local_18;
          local_c0 = *pfVar25;
          fStack_bc = pfVar25[1];
          fStack_b8 = pfVar25[2];
          fStack_b4 = pfVar25[3];
          fVar32 = pfVar33[-4];
          fVar1 = pfVar33[-3];
          fVar4 = pfVar33[-2];
          fVar5 = pfVar33[-1];
          fVar6 = *pfVar33;
          fVar7 = pfVar33[1];
          fVar8 = pfVar33[2];
          fVar9 = pfVar33[3];
          fVar10 = pfVar33[4];
          fVar11 = pfVar33[5];
          fVar12 = pfVar33[6];
          fVar13 = pfVar33[7];
          pfVar25 = (float *)((int)local_30 + (int)local_40);
          fVar14 = *pfVar25;
          fVar15 = pfVar25[1];
          fVar77 = pfVar25[2];
          fVar16 = pfVar25[3];
          local_60 = (float *)((int)local_30 + (int)local_40);
          fVar53 = local_30[-4];
          fVar61 = local_30[-3];
          fVar94 = local_30[-2];
          fVar105 = local_30[-1];
          fVar58 = local_30[-8];
          fVar64 = local_30[-7];
          fVar90 = local_30[-6];
          fVar72 = local_30[-5];
          fVar68 = local_30[-0xc];
          fVar54 = local_30[-0xb];
          fVar83 = local_30[-10];
          fVar17 = local_30[-9];
          fVar97 = *local_30;
          fVar65 = local_30[1];
          fVar98 = local_30[2];
          fVar18 = local_30[3];
          local_150 = -0.0;
          fStack_14c = -0.0;
          fStack_148 = -0.0;
          fStack_144 = -0.0;
          if ((*(byte *)(param_4 + 0xc) & 0x10) == 0) {
            *(undefined4 *)((int)afStack_4a0 + iVar22 + 0xc) = 0x1002a795;
            fVar38 = (float10)FUN_103246f0();
            local_80 = (float)fVar38;
            *(undefined4 *)((int)afStack_4a0 + iVar22 + 0xc) = 0x1002a7a3;
            fVar38 = (float10)FUN_103246f0();
            fStack_7c = (float)fVar38;
            *(undefined4 *)((int)afStack_4a0 + iVar22 + 0xc) = 0x1002a7b1;
            fVar38 = (float10)FUN_103246f0();
            fStack_78 = (float)fVar38;
            *(undefined4 *)((int)afStack_4a0 + iVar22 + 0xc) = 0x1002a7bf;
            fVar38 = (float10)FUN_103246f0();
            fStack_74 = (float)fVar38;
            uVar30 = -(uint)(0.999999 < fVar17 || 0.999999 < (float)((uint)fVar17 ^ (uint)local_150)
                            );
            uVar82 = -(uint)(0.999999 < fVar72 ||
                            0.999999 < (float)((uint)fVar72 ^ (uint)fStack_14c));
            uVar89 = -(uint)(0.999999 < fVar105 ||
                            0.999999 < (float)((uint)fVar105 ^ (uint)fStack_148));
            uVar88 = -(uint)(0.999999 < fVar18 ||
                            0.999999 < (float)((uint)fVar18 ^ (uint)fStack_144));
            auVar70._0_4_ = fVar54 * fVar54 + fVar68 * fVar68 + fVar83 * fVar83;
            auVar70._4_4_ = fVar64 * fVar64 + fVar58 * fVar58 + fVar90 * fVar90;
            auVar70._8_4_ = fVar61 * fVar61 + fVar53 * fVar53 + fVar94 * fVar94;
            auVar70._12_4_ = fVar65 * fVar65 + fVar97 * fVar97 + fVar98 * fVar98;
            local_38 = fStack_74 * fStack_b4;
            uVar67 = -(uint)(fVar17 < 0.0) & (uint)local_150;
            uVar71 = -(uint)(fVar72 < 0.0) & (uint)fStack_14c;
            uVar74 = -(uint)(fVar105 < 0.0) & (uint)fStack_148;
            uVar76 = -(uint)(fVar18 < 0.0) & (uint)fStack_144;
            auVar86 = rsqrtps(ZEXT416(0),auVar70);
            fVar80 = auVar86._0_4_;
            fVar73 = auVar86._4_4_;
            fVar75 = auVar86._8_4_;
            fVar52 = auVar86._12_4_;
            fVar69 = (3.0 - fVar80 * fVar80 * auVar70._0_4_) * fVar80 * 0.5;
            fVar73 = (3.0 - fVar73 * fVar73 * auVar70._4_4_) * fVar73 * 0.5;
            fVar75 = (3.0 - fVar75 * fVar75 * auVar70._8_4_) * fVar75 * 0.5;
            fVar52 = (3.0 - fVar52 * fVar52 * auVar70._12_4_) * fVar52 * 0.5;
            fVar38 = (float10)fcos((float10)(local_80 * local_c0));
            fsin((float10)(local_80 * local_c0));
            fVar35 = (float10)fcos((float10)(fStack_7c * fStack_bc));
            fsin((float10)(fStack_7c * fStack_bc));
            fVar36 = (float10)fcos((float10)(fStack_78 * fStack_b8));
            fsin((float10)(fStack_78 * fStack_b8));
            local_34 = &fStack_c4;
            fVar37 = (float10)fcos((float10)local_38);
            fVar39 = (float10)fsin((float10)local_38);
            fVar80 = (float)fVar39;
            fVar54 = (float)(~uVar30 & ((uint)(fVar54 * fVar69 * fVar80) ^ uVar67) |
                            (uint)fVar54 & uVar30);
            fVar64 = (float)(~uVar82 & ((uint)(fVar64 * fVar73 * 0.0) ^ uVar71) |
                            (uint)fVar64 & uVar82);
            fVar61 = (float)(~uVar89 & ((uint)(fVar61 * fVar75 * 0.0) ^ uVar74) |
                            (uint)fVar61 & uVar89);
            fVar65 = (float)(~uVar88 & ((uint)(fVar65 * fVar52 * 0.0) ^ uVar76) |
                            (uint)fVar65 & uVar88);
            fVar83 = (float)(~uVar30 & ((uint)(fVar83 * fVar69 * fVar80) ^ uVar67) |
                            (uint)fVar83 & uVar30);
            fVar90 = (float)(~uVar82 & ((uint)(fVar90 * fVar73 * 0.0) ^ uVar71) |
                            (uint)fVar90 & uVar82);
            fVar94 = (float)(~uVar89 & ((uint)(fVar94 * fVar75 * 0.0) ^ uVar74) |
                            (uint)fVar94 & uVar89);
            fVar98 = (float)(~uVar88 & ((uint)(fVar98 * fVar52 * 0.0) ^ uVar76) |
                            (uint)fVar98 & uVar88);
            fVar68 = (float)(~uVar30 & ((uint)(fVar68 * fVar69 * fVar80) ^ uVar67) |
                            (uint)fVar68 & uVar30);
            fVar80 = (float)(~uVar82 & ((uint)(fVar58 * fVar73 * 0.0) ^ uVar71) |
                            (uint)fVar58 & uVar82);
            fVar69 = (float)(~uVar89 & ((uint)(fVar53 * fVar75 * 0.0) ^ uVar74) |
                            (uint)fVar53 & uVar89);
            fVar97 = (float)(~uVar88 & ((uint)(fVar97 * fVar52 * 0.0) ^ uVar76) |
                            (uint)fVar97 & uVar88);
            fVar53 = (float)(~uVar30 & ((uint)(float)fVar38 ^ uVar67) | (uint)fVar17 & uVar30);
            fVar58 = (float)(~uVar82 & ((uint)(float)fVar35 ^ uVar71) | (uint)fVar72 & uVar82);
            fVar105 = (float)(~uVar89 & ((uint)(float)fVar36 ^ uVar74) | (uint)fVar105 & uVar89);
            fStack_154 = (float)(~uVar88 & ((uint)(float)fVar37 ^ uVar76) | (uint)fVar18 & uVar88);
            local_2e0 = -(uint)(fVar32 * fVar68 + fVar53 * fVar5 + fVar54 * fVar1 + fVar83 * fVar4 <
                               0.0) & 0x80000000;
            uStack_2dc = -(uint)(fVar6 * fVar80 + fVar58 * fVar9 + fVar64 * fVar7 + fVar90 * fVar8 <
                                0.0) & 0x80000000;
            uStack_2d8 = -(uint)(fVar10 * fVar69 + fVar105 * fVar13 + fVar61 * fVar11 +
                                 fVar94 * fVar12 < 0.0) & 0x80000000;
            uStack_2d4 = -(uint)(fVar14 * fVar97 + fStack_154 * fVar16 + fVar65 * fVar15 +
                                 fVar98 * fVar77 < 0.0) & 0x80000000;
            uVar82 = (uint)(((fVar53 * fVar5 - fVar32 * fVar68) - fVar54 * fVar1) - fVar83 * fVar4)
                     ^ local_2e0;
            uVar88 = (uint)(((fVar58 * fVar9 - fVar6 * fVar80) - fVar64 * fVar7) - fVar90 * fVar8) ^
                     uStack_2dc;
            uVar71 = (uint)(((fVar105 * fVar13 - fVar10 * fVar69) - fVar61 * fVar11) -
                           fVar94 * fVar12) ^ uStack_2d8;
            uVar76 = (uint)(((fStack_154 * fVar16 - fVar14 * fVar97) - fVar65 * fVar15) -
                           fVar98 * fVar77) ^ uStack_2d4;
            uVar30 = (uint)((fVar54 * fVar4 + fVar5 * fVar68 + fVar53 * fVar32) - fVar83 * fVar1) ^
                     local_2e0;
            uVar89 = (uint)((fVar64 * fVar8 + fVar9 * fVar80 + fVar58 * fVar6) - fVar90 * fVar7) ^
                     uStack_2dc;
            uVar67 = (uint)((fVar61 * fVar12 + fVar13 * fVar69 + fVar105 * fVar10) - fVar94 * fVar11
                           ) ^ uStack_2d8;
            uVar74 = (uint)((fVar65 * fVar77 + fVar16 * fVar97 + fStack_154 * fVar14) -
                           fVar98 * fVar15) ^ uStack_2d4;
            local_2f0 = (uint)(fVar83 * fVar32 + fVar54 * fVar5 + (fVar53 * fVar1 - fVar4 * fVar68))
                        ^ local_2e0;
            uStack_2ec = (uint)(fVar90 * fVar6 + fVar64 * fVar9 + (fVar58 * fVar7 - fVar8 * fVar80))
                         ^ uStack_2dc;
            uStack_2e8 = (uint)(fVar94 * fVar10 +
                               fVar61 * fVar13 + (fVar105 * fVar11 - fVar12 * fVar69)) ^ uStack_2d8;
            uStack_2e4 = (uint)(fVar98 * fVar14 +
                               fVar65 * fVar16 + (fStack_154 * fVar15 - fVar77 * fVar97)) ^
                         uStack_2d4;
            local_2e0 = (uint)(fVar83 * fVar5 +
                              ((fVar1 * fVar68 + fVar53 * fVar4) - fVar54 * fVar32)) ^ local_2e0;
            uStack_2dc = (uint)(fVar90 * fVar9 +
                               ((fVar7 * fVar80 + fVar58 * fVar8) - fVar64 * fVar6)) ^ uStack_2dc;
            uStack_2d8 = (uint)(fVar94 * fVar13 +
                               ((fVar11 * fVar69 + fVar105 * fVar12) - fVar61 * fVar10)) ^
                         uStack_2d8;
            uStack_2d4 = (uint)(fVar98 * fVar16 +
                               ((fVar15 * fVar97 + fStack_154 * fVar77) - fVar65 * fVar14)) ^
                         uStack_2d4;
          }
          else {
            *(undefined4 *)((int)afStack_4a0 + iVar22 + 0xc) = 0x1002a326;
            fVar35 = (float10)FUN_103246f0();
            *(undefined4 *)((int)afStack_4a0 + iVar22 + 0xc) = 0x1002a337;
            fVar36 = (float10)FUN_103246f0();
            *(undefined4 *)((int)afStack_4a0 + iVar22 + 0xc) = 0x1002a348;
            fVar37 = (float10)FUN_103246f0();
            *(undefined4 *)((int)afStack_4a0 + iVar22 + 0xc) = 0x1002a359;
            fVar38 = (float10)FUN_103246f0();
            uVar30 = -(uint)(0.999999 < fVar17 || 0.999999 < (float)((uint)fVar17 ^ (uint)local_150)
                            );
            uVar82 = -(uint)(0.999999 < fVar72 ||
                            0.999999 < (float)((uint)fVar72 ^ (uint)fStack_14c));
            uVar89 = -(uint)(0.999999 < fVar105 ||
                            0.999999 < (float)((uint)fVar105 ^ (uint)fStack_148));
            uVar88 = -(uint)(0.999999 < fVar18 ||
                            0.999999 < (float)((uint)fVar18 ^ (uint)fStack_144));
            auVar56._0_4_ = fVar54 * fVar54 + fVar68 * fVar68 + fVar83 * fVar83;
            auVar56._4_4_ = fVar64 * fVar64 + fVar58 * fVar58 + fVar90 * fVar90;
            auVar56._8_4_ = fVar61 * fVar61 + fVar53 * fVar53 + fVar94 * fVar94;
            auVar56._12_4_ = fVar65 * fVar65 + fVar97 * fVar97 + fVar98 * fVar98;
            local_38 = (float)fVar38 * fStack_b4;
            uVar67 = -(uint)(fVar17 < 0.0) & (uint)local_150;
            uVar71 = -(uint)(fVar72 < 0.0) & (uint)fStack_14c;
            uVar74 = -(uint)(fVar105 < 0.0) & (uint)fStack_148;
            uVar76 = -(uint)(fVar18 < 0.0) & (uint)fStack_144;
            auVar86 = rsqrtps(ZEXT416(0),auVar56);
            fVar80 = auVar86._0_4_;
            fVar69 = auVar86._4_4_;
            fVar73 = auVar86._8_4_;
            fVar75 = auVar86._12_4_;
            fVar52 = (3.0 - fVar80 * fVar80 * auVar56._0_4_) * fVar80 * 0.5;
            fVar57 = (3.0 - fVar69 * fVar69 * auVar56._4_4_) * fVar69 * 0.5;
            fVar60 = (3.0 - fVar73 * fVar73 * auVar56._8_4_) * fVar73 * 0.5;
            fVar63 = (3.0 - fVar75 * fVar75 * auVar56._12_4_) * fVar75 * 0.5;
            fVar38 = (float10)fcos((float10)((float)fVar35 * local_c0));
            fVar35 = (float10)fsin((float10)((float)fVar35 * local_c0));
            fVar80 = (float)fVar35;
            fVar35 = (float10)fcos((float10)((float)fVar36 * fStack_bc));
            fVar36 = (float10)fsin((float10)((float)fVar36 * fStack_bc));
            fVar69 = (float)fVar36;
            fVar36 = (float10)fcos((float10)((float)fVar37 * fStack_b8));
            fVar37 = (float10)fsin((float10)((float)fVar37 * fStack_b8));
            fVar73 = (float)fVar37;
            local_34 = &fStack_e4;
            fVar37 = (float10)fcos((float10)local_38);
            fVar39 = (float10)fsin((float10)local_38);
            fVar75 = (float)fVar39;
            fVar81 = (float)(~uVar30 & ((uint)(fVar52 * fVar68 * fVar80) ^ uVar67) |
                            uVar30 & (uint)fVar68);
            fVar87 = (float)(~uVar82 & ((uint)(fVar57 * fVar58 * fVar69) ^ uVar71) |
                            uVar82 & (uint)fVar58);
            fVar93 = (float)(~uVar89 & ((uint)(fVar60 * fVar53 * fVar73) ^ uVar74) |
                            uVar89 & (uint)fVar53);
            fVar97 = (float)(~uVar88 & ((uint)(fVar63 * fVar97 * fVar75) ^ uVar76) |
                            uVar88 & (uint)fVar97);
            fVar53 = (float)(~uVar30 & ((uint)(fVar80 * fVar52 * fVar54) ^ uVar67) |
                            (uint)fVar54 & uVar30);
            fVar58 = (float)(~uVar82 & ((uint)(fVar69 * fVar57 * fVar64) ^ uVar71) |
                            (uint)fVar64 & uVar82);
            fVar61 = (float)(~uVar89 & ((uint)(fVar73 * fVar60 * fVar61) ^ uVar74) |
                            (uint)fVar61 & uVar89);
            fVar64 = (float)(~uVar88 & ((uint)(fVar75 * fVar63 * fVar65) ^ uVar76) |
                            (uint)fVar65 & uVar88);
            fVar68 = (float)(~uVar30 & ((uint)(float)fVar38 ^ uVar67) | (uint)fVar17 & uVar30);
            fVar72 = (float)(~uVar82 & ((uint)(float)fVar35 ^ uVar71) | (uint)fVar72 & uVar82);
            fVar105 = (float)(~uVar89 & ((uint)(float)fVar36 ^ uVar74) | (uint)fVar105 & uVar89);
            fStack_154 = (float)(~uVar88 & ((uint)(float)fVar37 ^ uVar76) | (uint)fVar18 & uVar88);
            fVar54 = (float)(~uVar30 & ((uint)(fVar80 * fVar52 * fVar83) ^ uVar67) |
                            (uint)fVar83 & uVar30);
            fVar90 = (float)(~uVar82 & ((uint)(fVar69 * fVar57 * fVar90) ^ uVar71) |
                            (uint)fVar90 & uVar82);
            fVar94 = (float)(~uVar89 & ((uint)(fVar73 * fVar60 * fVar94) ^ uVar74) |
                            (uint)fVar94 & uVar89);
            fVar83 = (float)(~uVar88 & ((uint)(fVar75 * fVar63 * fVar98) ^ uVar76) |
                            (uint)fVar98 & uVar88);
            local_2e0 = -(uint)(fVar81 * fVar32 + fVar68 * fVar5 + fVar53 * fVar1 + fVar54 * fVar4 <
                               0.0) & 0x80000000;
            uStack_2dc = -(uint)(fVar87 * fVar6 + fVar72 * fVar9 + fVar58 * fVar7 + fVar90 * fVar8 <
                                0.0) & 0x80000000;
            uStack_2d8 = -(uint)(fVar93 * fVar10 + fVar105 * fVar13 + fVar61 * fVar11 +
                                 fVar94 * fVar12 < 0.0) & 0x80000000;
            uStack_2d4 = -(uint)(fVar97 * fVar14 + fStack_154 * fVar16 + fVar64 * fVar15 +
                                 fVar83 * fVar77 < 0.0) & 0x80000000;
            uVar82 = (uint)(((fVar68 * fVar5 - fVar81 * fVar32) - fVar53 * fVar1) - fVar54 * fVar4)
                     ^ local_2e0;
            uVar88 = (uint)(((fVar72 * fVar9 - fVar87 * fVar6) - fVar58 * fVar7) - fVar90 * fVar8) ^
                     uStack_2dc;
            uVar71 = (uint)(((fVar105 * fVar13 - fVar93 * fVar10) - fVar61 * fVar11) -
                           fVar94 * fVar12) ^ uStack_2d8;
            uVar76 = (uint)(((fStack_154 * fVar16 - fVar97 * fVar14) - fVar64 * fVar15) -
                           fVar83 * fVar77) ^ uStack_2d4;
            uVar30 = (uint)((fVar54 * fVar1 + fVar68 * fVar32 + fVar81 * fVar5) - fVar53 * fVar4) ^
                     local_2e0;
            uVar89 = (uint)((fVar90 * fVar7 + fVar72 * fVar6 + fVar87 * fVar9) - fVar58 * fVar8) ^
                     uStack_2dc;
            uVar67 = (uint)((fVar94 * fVar11 + fVar105 * fVar10 + fVar93 * fVar13) - fVar61 * fVar12
                           ) ^ uStack_2d8;
            uVar74 = (uint)((fVar83 * fVar15 + fStack_154 * fVar14 + fVar97 * fVar16) -
                           fVar64 * fVar77) ^ uStack_2d4;
            local_2f0 = (uint)(fVar81 * fVar4 + fVar68 * fVar1 + (fVar53 * fVar5 - fVar54 * fVar32))
                        ^ local_2e0;
            uStack_2ec = (uint)(fVar87 * fVar8 + fVar72 * fVar7 + (fVar58 * fVar9 - fVar90 * fVar6))
                         ^ uStack_2dc;
            uStack_2e8 = (uint)(fVar93 * fVar12 +
                               fVar105 * fVar11 + (fVar61 * fVar13 - fVar94 * fVar10)) ^ uStack_2d8;
            uStack_2e4 = (uint)(fVar97 * fVar77 +
                               fStack_154 * fVar15 + (fVar64 * fVar16 - fVar83 * fVar14)) ^
                         uStack_2d4;
            local_2e0 = (uint)(fVar68 * fVar4 +
                              ((fVar53 * fVar32 + fVar54 * fVar5) - fVar81 * fVar1)) ^ local_2e0;
            uStack_2dc = (uint)(fVar72 * fVar8 +
                               ((fVar58 * fVar6 + fVar90 * fVar9) - fVar87 * fVar7)) ^ uStack_2dc;
            uStack_2d8 = (uint)(fVar105 * fVar12 +
                               ((fVar61 * fVar10 + fVar94 * fVar13) - fVar93 * fVar11)) ^ uStack_2d8
            ;
            uStack_2d4 = (uint)(fStack_154 * fVar77 +
                               ((fVar64 * fVar14 + fVar83 * fVar16) - fVar97 * fVar15)) ^ uStack_2d4
            ;
          }
          local_14 = &fStack_154;
          uVar40 = -(uint)(local_c0 <= 0.0);
          uVar41 = -(uint)(fStack_bc <= 0.0);
          uVar42 = -(uint)(fStack_b8 <= 0.0);
          uVar43 = -(uint)(fStack_b4 <= 0.0);
          fVar53 = (float)((uint)fVar4 & uVar40 | ~uVar40 & local_2e0);
          fVar61 = (float)((uint)fVar8 & uVar41 | ~uVar41 & uStack_2dc);
          local_150 = (float)((uint)fVar12 & uVar42 | ~uVar42 & uStack_2d8);
          fStack_14c = (float)((uint)fVar77 & uVar43 | ~uVar43 & uStack_2d4);
          fVar77 = (float)((uint)fVar5 & uVar40 | ~uVar40 & uVar82);
          fVar94 = (float)((uint)fVar9 & uVar41 | ~uVar41 & uVar88);
          fStack_148 = (float)((uint)fVar13 & uVar42 | ~uVar42 & uVar71);
          fStack_144 = (float)((uint)fVar16 & uVar43 | ~uVar43 & uVar76);
          uVar82 = -(uint)(0.0 < local_c0);
          uVar88 = -(uint)(0.0 < fStack_bc);
          uVar71 = -(uint)(0.0 < fStack_b8);
          uVar76 = -(uint)(0.0 < fStack_b4);
          fVar4 = *local_60;
          fVar5 = local_60[1];
          fVar8 = local_60[2];
          fVar9 = local_60[3];
          pfVar33[-4] = (float)(((uint)fVar32 & uVar40 | ~uVar40 & uVar30) & uVar82 |
                               ~uVar82 & (uint)pfVar33[-4]);
          pfVar33[-3] = (float)(((uint)fVar1 & uVar40 | ~uVar40 & local_2f0) & uVar82 |
                               ~uVar82 & (uint)pfVar33[-3]);
          pfVar33[-2] = (float)((uint)fVar53 & uVar82 | ~uVar82 & (uint)pfVar33[-2]);
          pfVar33[-1] = (float)((uint)fVar77 & uVar82 | ~uVar82 & (uint)pfVar33[-1]);
          *pfVar33 = (float)(((uint)fVar6 & uVar41 | ~uVar41 & uVar89) & uVar88 |
                            ~uVar88 & (uint)*pfVar33);
          pfVar33[1] = (float)(((uint)fVar7 & uVar41 | ~uVar41 & uStack_2ec) & uVar88 |
                              ~uVar88 & (uint)pfVar33[1]);
          pfVar33[2] = (float)((uint)fVar61 & uVar88 | ~uVar88 & (uint)pfVar33[2]);
          pfVar33[3] = (float)((uint)fVar94 & uVar88 | ~uVar88 & (uint)pfVar33[3]);
          pfVar33[4] = (float)(((uint)fVar10 & uVar42 | ~uVar42 & uVar67) & uVar71 |
                              ~uVar71 & (uint)pfVar33[4]);
          pfVar33[5] = (float)(((uint)fVar11 & uVar42 | ~uVar42 & uStack_2e8) & uVar71 |
                              ~uVar71 & (uint)pfVar33[5]);
          pfVar33[6] = (float)((uint)local_150 & uVar71 | ~uVar71 & (uint)pfVar33[6]);
          pfVar33[7] = (float)((uint)fStack_148 & uVar71 | ~uVar71 & (uint)pfVar33[7]);
          *local_60 = (float)(((uint)fVar14 & uVar43 | ~uVar43 & uVar74) & uVar76 |
                             ~uVar76 & (uint)fVar4);
          local_60[1] = (float)(((uint)fVar15 & uVar43 | ~uVar43 & uStack_2e4) & uVar76 |
                               ~uVar76 & (uint)fVar5);
          local_60[2] = (float)((uint)fStack_14c & uVar76 | ~uVar76 & (uint)fVar8);
          local_60[3] = (float)((uint)fStack_144 & uVar76 | ~uVar76 & (uint)fVar9);
          fVar32 = local_1c[-5];
          fVar1 = local_1c[-4];
          fVar4 = local_1c[-3];
          fVar5 = local_1c[-2];
          fVar6 = local_1c[-1];
          fVar10 = *local_1c;
          fVar11 = local_1c[1];
          fVar12 = local_1c[2];
          fVar7 = local_1c[3];
          fVar8 = local_1c[4];
          fVar9 = local_1c[5];
          pfVar31[-5] = (float)(~-(uint)(0.0 < local_c0) & (uint)pfVar31[-5] |
                               -(uint)(0.0 < local_c0) &
                               (uint)(local_c0 * local_1c[-6] + pfVar31[-5]));
          pfVar31[-4] = (float)(~-(uint)(0.0 < local_c0) & (uint)pfVar31[-4] |
                               -(uint)(0.0 < local_c0) & (uint)(local_c0 * fVar32 + pfVar31[-4]));
          pfVar31[-3] = (float)(~-(uint)(0.0 < local_c0) & (uint)pfVar31[-3] |
                               -(uint)(0.0 < local_c0) & (uint)(local_c0 * fVar1 + pfVar31[-3]));
          pfVar31[-2] = (float)(~-(uint)(0.0 < fStack_bc) & (uint)pfVar31[-2] |
                               -(uint)(0.0 < fStack_bc) & (uint)(fStack_bc * fVar4 + pfVar31[-2]));
          pfVar31[-1] = (float)(~-(uint)(0.0 < fStack_bc) & (uint)pfVar31[-1] |
                               -(uint)(0.0 < fStack_bc) & (uint)(fStack_bc * fVar5 + pfVar31[-1]));
          *pfVar31 = (float)(~-(uint)(0.0 < fStack_bc) & (uint)*pfVar31 |
                            -(uint)(0.0 < fStack_bc) & (uint)(fStack_bc * fVar6 + *pfVar31));
          pfVar31[1] = (float)(~-(uint)(0.0 < fStack_b8) & (uint)pfVar31[1] |
                              -(uint)(0.0 < fStack_b8) & (uint)(fStack_b8 * fVar10 + pfVar31[1]));
          pfVar31[2] = (float)(~-(uint)(0.0 < fStack_b8) & (uint)pfVar31[2] |
                              -(uint)(0.0 < fStack_b8) & (uint)(fStack_b8 * fVar11 + pfVar31[2]));
          pfVar31[3] = (float)(~-(uint)(0.0 < fStack_b8) & (uint)pfVar31[3] |
                              -(uint)(0.0 < fStack_b8) & (uint)(fStack_b8 * fVar12 + pfVar31[3]));
          pfVar31[4] = (float)(~-(uint)(0.0 < fStack_b4) & (uint)pfVar31[4] |
                              -(uint)(0.0 < fStack_b4) & (uint)(fStack_b4 * fVar7 + pfVar31[4]));
          pfVar31[5] = (float)(~-(uint)(0.0 < fStack_b4) & (uint)pfVar31[5] |
                              -(uint)(0.0 < fStack_b4) & (uint)(fStack_b4 * fVar8 + pfVar31[5]));
          pfVar31[6] = (float)(~-(uint)(0.0 < fStack_b4) & (uint)pfVar31[6] |
                              -(uint)(0.0 < fStack_b4) & (uint)(fStack_b4 * fVar9 + pfVar31[6]));
          local_18 = (float)((int)local_18 + 4);
          local_30 = local_30 + 0x10;
          local_1c = local_1c + 0xc;
          pfVar33 = pfVar33 + 0x10;
          pfVar31 = pfVar31 + 0xc;
          local_c0 = fVar53;
          fStack_bc = fVar61;
          fStack_b8 = fVar77;
          fStack_b4 = fVar94;
        } while ((int)local_18 < (int)local_44);
      }
      if ((int)local_18 < (int)local_3c) {
        local_40 = (float *)((int)local_18 * 0xc + param_7);
        local_1c = (float *)(param_7 - param_3);
        iVar34 = (int)local_18 * 0x10 + param_2;
        local_30 = (float *)((int)param_6 - param_2);
        pfVar33 = (float *)((int)local_18 * 0xc + 4 + param_3);
        do {
          fVar32 = local_70[(int)local_18];
          if (0.0 < fVar32) {
            iVar24 = (int)local_30 + iVar34;
            bVar2 = *(byte *)(param_4 + 0xc);
            local_14 = (float *)fVar32;
            *(int *)((int)afStack_4a0 + iVar22 + 0xc) = iVar34;
            if ((bVar2 & 0x10) == 0) {
              *(int *)((int)afStack_4a0 + iVar22 + 8) = iVar34;
              *(int *)((int)afStack_4a0 + iVar22 + 4) = iVar24;
              *(int *)((int)afStack_4a0 + iVar22) = param_4;
              *(float *)((int)afStack_4a0 + iVar22) = fVar32;
              *(undefined4 *)((int)afStack_4a0 + iVar22 + -4) = 0x1002af9f;
              FUN_10023600();
            }
            else {
              *(int *)((int)afStack_4a0 + iVar22 + 8) = iVar24;
              *(int *)((int)afStack_4a0 + iVar22 + 4) = param_4;
              *(float *)((int)afStack_4a0 + iVar22 + 4) = fVar32;
              *(int *)((int)afStack_4a0 + iVar22) = iVar34;
              *(undefined4 *)((int)afStack_4a0 + iVar22 + -4) = 0x1002af65;
              FUN_10023660();
            }
            pfVar33[-1] = *local_40 * (float)local_14 + pfVar33[-1];
            *pfVar33 = *(float *)((int)local_1c + (int)pfVar33) * (float)local_14 + *pfVar33;
            pfVar33[1] = (float)local_14 * local_40[2] + pfVar33[1];
          }
          local_40 = local_40 + 3;
          local_18 = (float)((int)local_18 + 1);
          iVar34 = iVar34 + 0x10;
          pfVar33 = pfVar33 + 3;
        } while ((int)local_18 < (int)local_3c);
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1
FUN_1002bff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            float param_6,int param_7,undefined4 param_8)

{
  code *pcVar1;
  float10 fVar2;
  int iVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar11;
  float10 extraout_ST1;
  float10 fVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  undefined1 local_31;
  uint local_30;
  float fStack_2c;
  int iStack_28;
  float fStack_24;
  uint uStack_20;
  uint uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  local_31 = 1;
  local_30 = FUN_10022cd0();
  if ((local_30 == 0) && (local_30 = FUN_10001310(0x600), (local_30 & 7) != 0)) {
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  uVar6 = FUN_10022cd0();
  if (uVar6 == 0) {
    uVar6 = FUN_10001310(0x800);
    uStack_1c = uVar6;
    if ((uVar6 & 7) != 0) {
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
  }
  uStack_20 = FUN_10022cd0();
  if ((uStack_20 == 0) && (uStack_20 = FUN_10001310(0x600), (uStack_20 & 7) != 0)) {
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  uStack_1c = FUN_10022cd0();
  if ((uStack_1c == 0) && (uStack_1c = FUN_10001310(0x800), (uStack_1c & 7) != 0)) {
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  iVar7 = FUN_10154bc0();
  iVar3 = param_4;
  iVar10 = param_5;
  if (iVar7 <= param_5) {
    iVar10 = 0;
    uVar8 = FUN_10155580(0);
    FUN_10023b60(uVar8);
  }
  fStack_2c = 0.0;
  fStack_24 = 0.0;
  param_4 = 0;
  param_5 = 0;
  FUN_10023720(param_1,param_7,iVar3,iVar10,0,&fStack_2c,&param_4);
  FUN_10023720(param_1,param_7,iVar3,iVar10,1,&fStack_24,&param_5);
  fVar2 = (float10)1;
  uVar13 = *(uint *)(iVar3 + 0xc);
  if ((uVar13 & 0x100) == 0) {
    if ((char)uVar13 < '\0') {
      iVar7 = FUN_10155720(iVar10,*(undefined4 *)(iVar3 + 0xb4));
      if (iVar7 == -1) {
        param_6 = (float)(float10)0;
        fVar11 = (float10)0;
      }
      else {
        param_6 = *(float *)(param_7 + iVar7 * 4);
        fVar11 = (float10)param_6;
      }
    }
    else {
      fVar12 = (float10)0;
      fVar11 = (float10)param_6;
      if ((fVar11 < fVar12) || (fVar2 <= fVar11)) {
        if ((uVar13 & 1) == 0) {
          if (fVar11 <= fVar2) {
            if (fVar11 < fVar12) {
              param_6 = (float)fVar12;
              fVar11 = fVar12;
            }
          }
          else {
            param_6 = (float)fVar2;
            fVar11 = fVar2;
          }
        }
        else {
          iStack_28 = FUN_10323720();
          fVar11 = extraout_ST0_00 - (float10)iStack_28;
          param_6 = (float)fVar11;
          if (extraout_ST1 <= fVar11) goto LAB_1002c1e4;
          param_6 = (float)(fVar11 + fVar12);
          fVar11 = fVar11 + fVar12;
        }
      }
      else {
LAB_1002c1e4:
      }
    }
  }
  else {
    FUN_10025e80(param_1,iVar3,iVar10,param_7);
    iStack_28 = FUN_10323720();
    param_6 = (float)(extraout_ST0 - (float10)iStack_28);
    fVar11 = extraout_ST0 - (float10)iStack_28;
  }
  uVar13 = uVar6;
  uVar14 = local_30;
  if (fStack_2c < 0.001) {
    if (0.001 <= fStack_24) {
      fVar15 = (float)fVar11;
      if (fStack_24 <= 0.999) {
        FUN_10022c20(param_4,param_5);
        FUN_10029560(param_2,param_3,iVar3,iVar10);
        fVar15 = param_6;
        uVar8 = param_8;
        FUN_10022c20(param_4,param_5 + 1);
        FUN_10029560(local_30,uVar6,iVar3,iVar10,fVar15,uVar8);
        fStack_10 = fStack_24;
        goto LAB_1002c8a6;
      }
      iVar7 = param_5 + 1;
    }
    else {
      cVar5 = FUN_10023970(param_1,iVar10,iVar3,param_4,param_5);
      if (cVar5 != '\0') {
LAB_1002c22f:
        local_31 = 0;
        goto LAB_1002c8af;
      }
      iVar7 = param_5;
      fVar15 = param_6;
    }
    uVar8 = param_8;
    FUN_10022c20(param_4,iVar7);
    FUN_10029560(param_2,param_3,iVar3,iVar10,fVar15,uVar8);
    goto LAB_1002c8af;
  }
  if (fStack_2c <= 0.999) {
    if (0.001 <= fStack_24) {
      if (fStack_24 <= 0.999) {
        iVar7 = 0;
        if ((_DAT_104e0464 & 0x200) != 0) {
          iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
          fVar11 = (float10)param_6;
        }
        if (*(int *)((iVar7 + 3) * 0x10 + DAT_104e046c) == 0) {
          fVar15 = (float)fVar11;
          uVar8 = param_8;
          FUN_10022c20(param_4,param_5);
          FUN_10029560(param_2,param_3,iVar3,iVar10,fVar15,uVar8);
          iStack_28 = param_4 + 1;
          fVar15 = param_6;
          uVar8 = param_8;
          FUN_10022c20(iStack_28,param_5);
          FUN_10029560(local_30,uVar6,iVar3,iVar10,fVar15,uVar8);
          FUN_10027a90(param_1,param_3,param_2,iVar3,iVar10,uVar6,local_30,fStack_2c,param_8);
          param_5 = param_5 + 1;
          fVar15 = param_6;
          uVar8 = param_8;
          FUN_10022c20(param_4,param_5);
          FUN_10029560(local_30,uVar6,iVar3,iVar10,fVar15,uVar8);
          fVar15 = param_6;
          uVar8 = param_8;
          FUN_10022c20(iStack_28,param_5);
          FUN_10029560(uStack_20,uStack_1c,iVar3,iVar10,fVar15,uVar8);
          FUN_10027a90(param_1,uVar6,local_30,iVar3,iVar10,uStack_1c,uStack_20,fStack_2c,param_8);
          goto LAB_1002c417;
        }
        FUN_100239d0(param_4,param_5,fStack_2c,fStack_24,iVar3,auStack_c,&fStack_18);
        if (fStack_14 < 0.001) {
          FUN_10029560(param_2,param_3,iVar3,iVar10,param_6,param_8);
          FUN_10029560(local_30,uVar6,iVar3,iVar10,param_6,param_8);
          fStack_10 = fStack_10 / (fStack_18 + fStack_10);
          goto LAB_1002c8a6;
        }
        FUN_10029560(param_2,param_3,iVar3,iVar10,param_6,param_8);
        FUN_10029560(local_30,uVar6,iVar3,iVar10,param_6,param_8);
        FUN_10027a90(param_1,param_3,param_2,iVar3,iVar10,uVar6,local_30,
                     fStack_14 / (fStack_18 + fStack_14),param_8);
        FUN_10029560(uStack_20,uStack_1c,iVar3,iVar10,param_6,param_8);
        uVar13 = uStack_1c;
        uVar14 = uStack_20;
        goto LAB_1002c89a;
      }
      param_5 = param_5 + 1;
      fVar15 = (float)fVar11;
      uVar8 = param_8;
      FUN_10022c20(param_4,param_5);
      FUN_10029560(param_2,param_3,iVar3,iVar10,fVar15,uVar8);
      iVar7 = param_4 + 1;
    }
    else {
      iStack_28 = param_4 + 1;
      cVar5 = FUN_10023970(param_1,iVar10,iVar3,iStack_28,param_5);
      if (cVar5 != '\0') {
        fVar15 = param_6;
        uVar8 = param_8;
        FUN_10022c20(param_4,param_5);
        FUN_10029560(param_2,param_3,iVar3,iVar10,fVar15,uVar8);
        FUN_10027cf0(param_1,param_3,param_2,iVar10,1.0 - fStack_2c,param_8);
        goto LAB_1002c8af;
      }
      cVar5 = FUN_10023970(param_1,iVar10,iVar3,param_4,param_5);
      if (cVar5 != '\0') {
        fVar15 = param_6;
        uVar8 = param_8;
        FUN_10022c20(iStack_28,param_5);
        FUN_10029560(param_2,param_3,iVar3,iVar10,fVar15,uVar8);
        FUN_10027cf0(param_1,param_3,param_2,iVar10,fStack_2c,param_8);
        goto LAB_1002c8af;
      }
      FUN_10022c20(param_4,param_5);
      FUN_10029560(param_2,param_3,iVar3,iVar10);
      iVar7 = iStack_28;
    }
    fVar15 = param_6;
    uVar8 = param_8;
    FUN_10022c20(iVar7,param_5);
    FUN_10029560(local_30,uVar6,iVar3,iVar10,fVar15,uVar8);
    fStack_10 = fStack_2c;
LAB_1002c8a6:
    FUN_10027a90(param_1,param_3,param_2,iVar3,iVar10,uVar13,uVar14,fStack_10,param_8);
  }
  else {
    if (0.001 <= fStack_24) {
      fVar15 = (float)fVar11;
      if (fStack_24 <= 0.999) {
        iStack_28 = param_4 + 1;
        FUN_10022c20(iStack_28,param_5);
        FUN_10029560(param_2,param_3,iVar3,iVar10);
        fVar15 = param_6;
        uVar8 = param_8;
        FUN_10022c20(iStack_28,param_5 + 1);
        FUN_10029560(local_30,uVar6,iVar3,iVar10,fVar15,uVar8);
LAB_1002c417:
        fStack_10 = fStack_24;
LAB_1002c89a:
        goto LAB_1002c8a6;
      }
      iVar7 = param_5 + 1;
      iVar9 = param_4 + 1;
    }
    else {
      iStack_28 = param_4 + 1;
      cVar5 = FUN_10023970(param_1,iVar10,iVar3,iStack_28,param_5);
      if (cVar5 != '\0') goto LAB_1002c22f;
      iVar7 = param_5;
      iVar9 = iStack_28;
      fVar15 = param_6;
    }
    uVar8 = param_8;
    FUN_10022c20(iVar9,iVar7);
    FUN_10029560(param_2,param_3,iVar3,iVar10,fVar15,uVar8);
  }
LAB_1002c8af:
  FUN_10022c60(local_30);
  FUN_10022c60(uVar6);
  FUN_10022c60(uStack_20);
  FUN_10022c60(uStack_1c);
  return local_31;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1
FUN_1002c020(uint param_1,float param_2,int param_3,float param_4,uint param_5,uint param_6,
            float param_7,float param_8,float param_9,undefined1 param_10)

{
  code *pcVar1;
  float10 fVar2;
  int iVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar11;
  float10 extraout_ST1;
  float10 fVar12;
  undefined1 unaff_retaddr;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  float in_stack_0000004c;
  int in_stack_00000050;
  undefined4 in_stack_00000054;
  uint uVar13;
  uint uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
  uVar6 = FUN_10022cd0();
  if (uVar6 == 0) {
    uVar6 = FUN_10001310(0x800);
    param_6 = uVar6;
    if ((uVar6 & 7) != 0) {
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
  }
  param_5 = FUN_10022cd0();
  if ((param_5 == 0) && (param_5 = FUN_10001310(0x600), (param_5 & 7) != 0)) {
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  param_6 = FUN_10022cd0();
  if ((param_6 == 0) && (param_6 = FUN_10001310(0x800), (param_6 & 7) != 0)) {
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  uVar16 = in_stack_00000038;
  iVar7 = FUN_10154bc0();
  iVar3 = uStack00000044;
  iVar10 = uStack00000048;
  if (iVar7 <= uStack00000048) {
    iVar10 = 0;
    uVar8 = FUN_10155580(0);
    FUN_10023b60(uVar8);
  }
  param_2 = 0.0;
  param_4 = 0.0;
  uStack00000044 = 0;
  uStack00000048 = 0;
  FUN_10023720(uVar16,in_stack_00000050,iVar3,iVar10,0,&param_2,&uStack00000044);
  FUN_10023720(uVar16,in_stack_00000050,iVar3,iVar10,1,&param_4,&uStack00000048);
  fVar2 = (float10)1;
  uVar13 = *(uint *)(iVar3 + 0xc);
  if ((uVar13 & 0x100) == 0) {
    if ((char)uVar13 < '\0') {
      iVar7 = FUN_10155720(iVar10,*(undefined4 *)(iVar3 + 0xb4));
      if (iVar7 == -1) {
        in_stack_0000004c = (float)(float10)0;
        fVar11 = (float10)0;
      }
      else {
        in_stack_0000004c = *(float *)(in_stack_00000050 + iVar7 * 4);
        fVar11 = (float10)in_stack_0000004c;
      }
    }
    else {
      fVar12 = (float10)0;
      fVar11 = (float10)in_stack_0000004c;
      if ((fVar11 < fVar12) || (fVar2 <= fVar11)) {
        if ((uVar13 & 1) == 0) {
          if (fVar11 <= fVar2) {
            if (fVar11 < fVar12) {
              in_stack_0000004c = (float)fVar12;
              fVar11 = fVar12;
            }
          }
          else {
            in_stack_0000004c = (float)fVar2;
            fVar11 = fVar2;
          }
        }
        else {
          param_3 = FUN_10323720();
          fVar11 = extraout_ST0_00 - (float10)param_3;
          in_stack_0000004c = (float)fVar11;
          if (extraout_ST1 <= fVar11) goto LAB_1002c1e4;
          in_stack_0000004c = (float)(fVar11 + fVar12);
          fVar11 = fVar11 + fVar12;
        }
      }
      else {
LAB_1002c1e4:
      }
    }
  }
  else {
    FUN_10025e80(uVar16,iVar3,iVar10,in_stack_00000050);
    param_3 = FUN_10323720();
    in_stack_0000004c = (float)(extraout_ST0 - (float10)param_3);
    fVar11 = extraout_ST0 - (float10)param_3;
  }
  uVar13 = uVar6;
  uVar14 = param_1;
  if (param_2 < 0.001) {
    if (0.001 <= param_4) {
      fVar15 = (float)fVar11;
      if (param_4 <= 0.999) {
        FUN_10022c20(uStack00000044,uStack00000048);
        FUN_10029560(in_stack_0000003c,in_stack_00000040,iVar3,iVar10);
        fVar15 = in_stack_0000004c;
        uVar8 = in_stack_00000054;
        FUN_10022c20(uStack00000044,uStack00000048 + 1);
        FUN_10029560(param_1,uVar6,iVar3,iVar10,fVar15,uVar8);
        fVar15 = param_4;
        goto LAB_1002c8a6;
      }
      iVar7 = uStack00000048 + 1;
    }
    else {
      cVar5 = FUN_10023970(uVar16,iVar10,iVar3,uStack00000044,uStack00000048);
      if (cVar5 != '\0') {
LAB_1002c22f:
        unaff_retaddr = 0;
        goto LAB_1002c8af;
      }
      iVar7 = uStack00000048;
      fVar15 = in_stack_0000004c;
    }
    uVar16 = in_stack_00000054;
    FUN_10022c20(uStack00000044,iVar7);
    FUN_10029560(in_stack_0000003c,in_stack_00000040,iVar3,iVar10,fVar15,uVar16);
    goto LAB_1002c8af;
  }
  if (param_2 <= 0.999) {
    if (0.001 <= param_4) {
      if (param_4 <= 0.999) {
        iVar7 = 0;
        if ((_DAT_104e0464 & 0x200) != 0) {
          iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
          fVar11 = (float10)in_stack_0000004c;
        }
        if (*(int *)((iVar7 + 3) * 0x10 + DAT_104e046c) == 0) {
          fVar15 = (float)fVar11;
          uVar8 = in_stack_00000054;
          FUN_10022c20(uStack00000044,uStack00000048);
          FUN_10029560(in_stack_0000003c,in_stack_00000040,iVar3,iVar10,fVar15,uVar8);
          param_3 = uStack00000044 + 1;
          fVar15 = in_stack_0000004c;
          uVar8 = in_stack_00000054;
          FUN_10022c20(param_3,uStack00000048);
          FUN_10029560(param_1,uVar6,iVar3,iVar10,fVar15,uVar8);
          FUN_10027a90(uVar16,in_stack_00000040,in_stack_0000003c,iVar3,iVar10,uVar6,param_1,param_2
                       ,in_stack_00000054);
          uStack00000048 = uStack00000048 + 1;
          fVar15 = in_stack_0000004c;
          uVar8 = in_stack_00000054;
          FUN_10022c20(uStack00000044,uStack00000048);
          FUN_10029560(param_1,uVar6,iVar3,iVar10,fVar15,uVar8);
          fVar15 = in_stack_0000004c;
          uVar8 = in_stack_00000054;
          FUN_10022c20(param_3,uStack00000048);
          FUN_10029560(param_5,param_6,iVar3,iVar10,fVar15,uVar8);
          FUN_10027a90(uVar16,uVar6,param_1,iVar3,iVar10,param_6,param_5,param_2,in_stack_00000054);
          goto LAB_1002c417;
        }
        FUN_100239d0(uStack00000044,uStack00000048,param_2,param_4,iVar3,&param_10,&param_7);
        if (param_8 < 0.001) {
          FUN_10029560(in_stack_0000003c,in_stack_00000040,iVar3,iVar10,in_stack_0000004c,
                       in_stack_00000054);
          FUN_10029560(param_1,uVar6,iVar3,iVar10,in_stack_0000004c,in_stack_00000054);
          fVar15 = param_9 / (param_7 + param_9);
          goto LAB_1002c8a6;
        }
        FUN_10029560(in_stack_0000003c,in_stack_00000040,iVar3,iVar10,in_stack_0000004c,
                     in_stack_00000054);
        FUN_10029560(param_1,uVar6,iVar3,iVar10,in_stack_0000004c,in_stack_00000054);
        FUN_10027a90(uVar16,in_stack_00000040,in_stack_0000003c,iVar3,iVar10,uVar6,param_1,
                     param_8 / (param_7 + param_8),in_stack_00000054);
        FUN_10029560(param_5,param_6,iVar3,iVar10,in_stack_0000004c,in_stack_00000054);
        uVar13 = param_6;
        uVar14 = param_5;
        fVar15 = param_9;
        goto LAB_1002c89a;
      }
      uStack00000048 = uStack00000048 + 1;
      fVar15 = (float)fVar11;
      uVar8 = in_stack_00000054;
      FUN_10022c20(uStack00000044,uStack00000048);
      FUN_10029560(in_stack_0000003c,in_stack_00000040,iVar3,iVar10,fVar15,uVar8);
      iVar7 = uStack00000044 + 1;
    }
    else {
      param_3 = uStack00000044 + 1;
      cVar5 = FUN_10023970(uVar16,iVar10,iVar3,param_3,uStack00000048);
      if (cVar5 != '\0') {
        fVar15 = in_stack_0000004c;
        uVar17 = in_stack_00000054;
        FUN_10022c20(uStack00000044,uStack00000048);
        uVar8 = in_stack_00000040;
        FUN_10029560(in_stack_0000003c,in_stack_00000040,iVar3,iVar10,fVar15,uVar17);
        FUN_10027cf0(uVar16,uVar8,in_stack_0000003c,iVar10,1.0 - param_2,in_stack_00000054);
        goto LAB_1002c8af;
      }
      cVar5 = FUN_10023970(uVar16,iVar10,iVar3,uStack00000044,uStack00000048);
      if (cVar5 != '\0') {
        fVar15 = in_stack_0000004c;
        uVar17 = in_stack_00000054;
        FUN_10022c20(param_3,uStack00000048);
        uVar8 = in_stack_00000040;
        FUN_10029560(in_stack_0000003c,in_stack_00000040,iVar3,iVar10,fVar15,uVar17);
        FUN_10027cf0(uVar16,uVar8,in_stack_0000003c,iVar10,param_2,in_stack_00000054);
        goto LAB_1002c8af;
      }
      FUN_10022c20(uStack00000044,uStack00000048);
      FUN_10029560(in_stack_0000003c,in_stack_00000040,iVar3,iVar10);
      iVar7 = param_3;
    }
    fVar15 = in_stack_0000004c;
    uVar8 = in_stack_00000054;
    FUN_10022c20(iVar7,uStack00000048);
    FUN_10029560(param_1,uVar6,iVar3,iVar10,fVar15,uVar8);
    fVar15 = param_2;
LAB_1002c8a6:
    FUN_10027a90(uVar16,in_stack_00000040,in_stack_0000003c,iVar3,iVar10,uVar13,uVar14,fVar15,
                 in_stack_00000054);
  }
  else {
    if (0.001 <= param_4) {
      fVar15 = (float)fVar11;
      if (param_4 <= 0.999) {
        param_3 = uStack00000044 + 1;
        FUN_10022c20(param_3,uStack00000048);
        FUN_10029560(in_stack_0000003c,in_stack_00000040,iVar3,iVar10);
        fVar15 = in_stack_0000004c;
        uVar8 = in_stack_00000054;
        FUN_10022c20(param_3,uStack00000048 + 1);
        FUN_10029560(param_1,uVar6,iVar3,iVar10,fVar15,uVar8);
LAB_1002c417:
        fVar15 = param_4;
LAB_1002c89a:
        goto LAB_1002c8a6;
      }
      iVar7 = uStack00000048 + 1;
      iVar9 = uStack00000044 + 1;
    }
    else {
      param_3 = uStack00000044 + 1;
      cVar5 = FUN_10023970(uVar16,iVar10,iVar3,param_3,uStack00000048);
      if (cVar5 != '\0') goto LAB_1002c22f;
      iVar7 = uStack00000048;
      iVar9 = param_3;
      fVar15 = in_stack_0000004c;
    }
    uVar16 = in_stack_00000054;
    FUN_10022c20(iVar9,iVar7);
    FUN_10029560(in_stack_0000003c,in_stack_00000040,iVar3,iVar10,fVar15,uVar16);
  }
LAB_1002c8af:
  FUN_10022c60(param_1);
  FUN_10022c60(uVar6);
  FUN_10022c60(param_5);
  FUN_10022c60(param_6);
  return unaff_retaddr;
}



void FUN_1002c900(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  float fVar2;
  undefined4 *puVar3;
  int local_24;
  int local_20;
  int local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  fVar2 = *(float *)(param_1 + 0xc + *(int *)(param_1 + 0xc));
  piVar1 = (int *)(param_1 + *(int *)(param_1 + 0xc));
  if (0.0 < (float)piVar1[1] * (float)piVar1[1] + (float)piVar1[2] * (float)piVar1[2] +
            fVar2 * fVar2) {
    local_24 = piVar1[1];
    local_20 = piVar1[2];
    local_1c = piVar1[3];
    FUN_102bb660(&local_24,*piVar1 * 0x30 + param_3,local_18);
    FUN_102bb740(*(int *)(param_1 + 0x1c + *(int *)(param_1 + 0xc)) * 0x30 + param_3,3,local_c);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0xc) + param_1);
    FUN_10028280(*puVar3,puVar3[7],puVar3[0xe],param_2,local_c,local_18,param_3);
    return;
  }
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0xc) + param_1);
  FUN_10028bd0(*puVar3,puVar3[7],*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x38 + param_1),param_2,
               param_3);
  return;
}



void __thiscall FUN_1002c9e0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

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
  int local_560;
  int local_55c;
  int local_558;
  float *local_554;
  float local_550;
  float local_54c;
  float local_548;
  float local_544;
  float local_540;
  float local_53c;
  float local_538;
  float local_534;
  undefined1 local_530 [16];
  undefined1 local_520 [16];
  undefined1 local_510 [48];
  undefined1 local_4e0 [48];
  undefined1 local_4b0 [48];
  float local_480 [4];
  undefined1 local_470 [16];
  float local_460 [280];
  
  piVar7 = *(int **)(param_1 + 0xff8);
  local_560 = 0;
  if (0 < *(int *)(*piVar7 + 0x11c)) {
    local_558 = 0;
    pfVar8 = local_480 + 1;
    do {
      piVar2 = *(int **)(param_1 + 0xff8);
      iVar5 = *(int *)(*piVar2 + 0x120) + local_558 + *piVar2;
      iVar5 = *(int *)(*(int *)(iVar5 + 0xc) + 0x38 + iVar5);
      pfVar8[7] = 0.0;
      pfVar8[-1] = -NAN;
      if ((*(uint *)(param_1 + 0x105c) & *(uint *)(piVar2[0xb] + iVar5 * 4)) != 0) {
        FUN_10028660(piVar7,param_1 + 0x1024,param_2,param_3,iVar5,param_4,param_5);
        FUN_102be5b0(iVar5 * 0x30 + param_4,pfVar8 + 3,pfVar8);
      }
      piVar7 = *(int **)(param_1 + 0xff8);
      local_558 = local_558 + 0x10;
      local_560 = local_560 + 1;
      pfVar8 = pfVar8 + 9;
    } while (local_560 < *(int *)(*piVar7 + 0x11c));
  }
  local_554 = (float *)0x0;
  if (0 < *(int *)(param_1 + 0x1008)) {
    local_55c = 0;
    do {
      iVar5 = *(int *)(param_1 + 0xffc);
      local_560 = 0;
      if (0 < *(int *)(iVar5 + 0xc + local_55c)) {
        local_558 = 0;
        do {
          iVar10 = *(int *)(iVar5 + local_55c) + local_558;
          iVar6 = *(int *)(iVar10 + 8);
          iVar5 = iVar6 * 0x24;
          *(undefined4 *)(local_4b0 + iVar5 + 0x30) = 0xffffffff;
          if (*(int *)(iVar10 + 4) == 1) {
            FUN_102bec30(iVar10 + 0x2c,iVar10 + 0x20,local_510);
            if (*(int *)(iVar10 + 0xc) == -1) {
              FUN_102bb940(param_1 + 0x1024,local_510,local_4b0);
            }
            else {
              FUN_10028660(*(undefined4 *)(param_1 + 0xff8),param_1 + 0x1024,param_2,param_3,
                           *(int *)(iVar10 + 0xc),param_4,param_5);
              FUN_102bb940(*(int *)(iVar10 + 0xc) * 0x30 + param_4,local_510,local_4b0);
            }
            local_550 = *(float *)(iVar10 + 0x60) * *(float *)(iVar10 + 0x5c);
            local_534 = 1.0 - local_550;
            local_460[iVar6 * 9] = local_534 * local_460[iVar6 * 9] + local_550;
            FUN_102be5b0(local_4b0,local_520,&local_54c);
            puVar12 = local_520;
            local_480[iVar6 * 9 + 1] = local_534 * local_480[iVar6 * 9 + 1] + local_54c * local_550;
            local_480[iVar6 * 9 + 2] = local_480[iVar6 * 9 + 2] * local_534 + local_548 * local_550;
            local_480[iVar6 * 9 + 3] = local_480[iVar6 * 9 + 3] * local_534 + local_544 * local_550;
LAB_1002cce3:
            FUN_102bebf0(local_470 + iVar5,puVar12,local_550,local_470 + iVar5);
          }
          else if (*(int *)(iVar10 + 4) == 4) {
            local_550 = *(float *)(iVar10 + 0x60) * *(float *)(iVar10 + 0x5c);
            iVar11 = **(int **)(param_1 + 0xff8);
            iVar11 = *(int *)(iVar10 + 8) * 0x10 + *(int *)(iVar11 + 0x120) + iVar11;
            iVar10 = *(int *)(*(int *)(iVar11 + 0xc) + 0x38 + iVar11);
            FUN_10028660(*(int **)(param_1 + 0xff8),param_1 + 0x1024,param_2,param_3,iVar10,param_4,
                         param_5);
            FUN_102be5b0(iVar10 * 0x30 + param_4,local_530,&local_540);
            puVar12 = local_530;
            fVar1 = 1.0 - local_550;
            local_480[iVar6 * 9 + 1] = local_480[iVar6 * 9 + 1] * fVar1 + local_540 * local_550;
            local_480[iVar6 * 9 + 2] = local_480[iVar6 * 9 + 2] * fVar1 + local_53c * local_550;
            local_480[iVar6 * 9 + 3] = local_480[iVar6 * 9 + 3] * fVar1 + local_538 * local_550;
            goto LAB_1002cce3;
          }
          iVar5 = *(int *)(param_1 + 0xffc);
          local_558 = local_558 + 0x84;
          local_560 = local_560 + 1;
        } while (local_560 < *(int *)(iVar5 + 0xc + local_55c));
      }
      local_554 = (float *)((int)local_554 + 1);
      local_55c = local_55c + 0x14;
    } while ((int)local_554 < *(int *)(param_1 + 0x1008));
  }
  local_560 = 0;
  if (0 < *(int *)(param_1 + 0xff0)) {
    puVar9 = (undefined4 *)(param_1 + 0xf4);
    do {
      if (0.0 < (float)puVar9[-0x26]) {
        iVar5 = puVar9[-0x3d];
        FUN_102bed40(puVar9 + -0x37,&local_540);
        FUN_102bf370(&local_540,puVar9 + -0x3a,local_510);
        FUN_102bed40(puVar9 + -0x22,local_530);
        FUN_102bf370(local_530,puVar9 + -0x25,local_4e0);
        FUN_102bb940(local_4e0,local_510,local_4b0);
        FUN_102be5b0(local_4b0,local_520,&local_54c);
        fVar1 = (float)puVar9[-0x26];
        local_460[iVar5 * 9] = fVar1;
        fVar3 = 1.0 - fVar1;
        local_480[iVar5 * 9 + 1] = fVar3 * local_480[iVar5 * 9 + 1] + local_54c * fVar1;
        local_480[iVar5 * 9 + 2] = local_480[iVar5 * 9 + 2] * fVar3 + local_548 * fVar1;
        local_480[iVar5 * 9 + 3] = local_480[iVar5 * 9 + 3] * fVar3 + local_544 * fVar1;
        FUN_102bebf0(local_470 + iVar5 * 0x24,local_520,local_460[iVar5 * 9],
                     local_470 + iVar5 * 0x24);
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
      local_560 = local_560 + 1;
      puVar9 = puVar9 + 0x55;
    } while (local_560 < *(int *)(param_1 + 0xff0));
  }
  iVar5 = **(int **)(param_1 + 0xff8);
  local_560 = 0;
  if (0 < *(int *)(iVar5 + 0x11c)) {
    local_554 = local_480 + 1;
    local_55c = 0;
    do {
      iVar5 = *(int *)(iVar5 + 0x120) + local_55c + iVar5;
      if (0.0 < local_554[7]) {
        FUN_102bb740(*(int *)(*(int *)(iVar5 + 0xc) + 0x38 + iVar5) * 0x30 + param_4,3,&local_54c);
        cVar4 = FUN_1002c900(iVar5,local_554,param_4);
        if (cVar4 == '\0') {
          if (local_554[-1] != -NAN) {
            iVar5 = (int)local_554[-1] * 0x154;
            *(float *)(iVar5 + 0x10c + param_1) = *(float *)(iVar5 + 0x10c + param_1) * 0.8;
            iVar6 = iVar5 + param_1;
            *(float *)(iVar6 + 0x110) = *(float *)(iVar5 + 0x110 + param_1) * 0.8;
            *(float *)(iVar6 + 0x114) = *(float *)(iVar6 + 0x114) * 0.8;
            FUN_102bc8a0(iVar6 + 0x118,0x3f4ccccd,iVar6 + 0x118);
          }
        }
        else {
          FUN_102bb740(*(int *)(*(int *)(iVar5 + 0xc) + 0x38 + iVar5) * 0x30 + param_4,3,local_530);
          FUN_102bec30(local_554 + 3,local_530,
                       *(int *)(*(int *)(iVar5 + 0xc) + 0x38 + iVar5) * 0x30 + param_4);
          iVar6 = *(int *)(*(int *)(iVar5 + 0xc) + 0x38 + iVar5);
          FUN_102be7a0(*(int *)(*(int *)(*(int *)(param_1 + 0xff8) + 0x40) + iVar6 * 4) * 0x30 +
                       param_4,local_4e0);
          FUN_102bb940(local_4e0,iVar6 * 0x30 + param_4,local_510);
          FUN_102be5b0(local_510,iVar6 * 0x10 + param_3,param_2 + iVar6 * 0xc);
          iVar6 = *(int *)(*(int *)(iVar5 + 0xc) + 0x1c + iVar5);
          FUN_102be7a0(*(int *)(*(int *)(*(int *)(param_1 + 0xff8) + 0x40) + iVar6 * 4) * 0x30 +
                       param_4,local_4e0);
          FUN_102bb940(local_4e0,iVar6 * 0x30 + param_4,local_510);
          FUN_102be5b0(local_510,iVar6 * 0x10 + param_3,param_2 + iVar6 * 0xc);
          iVar5 = *(int *)(iVar5 + *(int *)(iVar5 + 0xc));
          FUN_102be7a0(*(int *)(*(int *)(*(int *)(param_1 + 0xff8) + 0x40) + iVar5 * 4) * 0x30 +
                       param_4,local_4e0);
          FUN_102bb940(local_4e0,iVar5 * 0x30 + param_4,local_510);
          FUN_102be5b0(local_510,iVar5 * 0x10 + param_3,param_2 + iVar5 * 0xc);
        }
      }
      iVar5 = **(int **)(param_1 + 0xff8);
      local_55c = local_55c + 0x10;
      local_560 = local_560 + 1;
      local_554 = local_554 + 9;
    } while (local_560 < *(int *)(iVar5 + 0x11c));
  }
  return;
}



void __thiscall
FUN_1002d140(int param_1,int *param_2,int param_3,undefined4 param_4,int param_5,int param_6,
            undefined4 param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float local_28;
  float local_24;
  float local_20;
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
    FUN_10028660(*(undefined4 *)(param_1 + 0xff8),param_1 + 0x1024,param_4,param_5,iVar6,param_6,
                 param_7);
    iVar3 = iVar6 * 0x30 + param_6;
    FUN_102bb740(iVar3,3,&local_1c);
    param_3 = param_3 * 0x84;
    fVar1 = (float)param_2[1];
    iVar4 = *(int *)(param_1 + 0x1010) + param_3;
    fVar2 = 1.0 - (float)param_2[1];
    local_28 = local_1c * fVar2 + *(float *)(iVar4 + 0x20) * fVar1;
    local_24 = local_18 * fVar2 + *(float *)(iVar4 + 0x24) * fVar1;
    local_20 = local_14 * fVar2 + *(float *)(iVar4 + 0x28) * fVar1;
    if (*(float *)(iVar4 + 0x6c) * *(float *)(iVar4 + 0x6c) +
        *(float *)(iVar4 + 0x70) * *(float *)(iVar4 + 0x70) +
        *(float *)(iVar4 + 0x74) * *(float *)(iVar4 + 0x74) <= 0.0) {
      FUN_1002c900(iVar7,&local_28,param_6);
    }
    else {
      iVar4 = param_3 + *(int *)(param_1 + 0x1010);
      puVar5 = (undefined4 *)(*(int *)(iVar7 + 0xc) + iVar7);
      FUN_10028280(*puVar5,puVar5[7],*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x38 + iVar7),&local_28
                   ,iVar4 + 0x78,iVar4 + 0x6c);
    }
    FUN_102bb740(iVar3,3,&local_28);
    FUN_102bec30(param_3 + 0x2c + *(int *)(param_1 + 0x1010),&local_28,iVar3);
    iVar6 = iVar6 * 0x10;
    local_10 = *(undefined4 *)(iVar6 + param_5);
    local_c = *(undefined4 *)(iVar6 + 4 + param_5);
    iVar6 = iVar6 + param_5;
    local_8 = *(undefined4 *)(iVar6 + 8);
    local_4 = *(undefined4 *)(iVar6 + 0xc);
    FUN_10028740(*(undefined4 *)(param_1 + 0xff8),
                 *(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x38 + iVar7),param_6,param_4,param_5);
    FUN_102bebf0(iVar6,&local_10,param_2[2],iVar6);
    FUN_10028740(*(undefined4 *)(param_1 + 0xff8),
                 *(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x1c + iVar7),param_6,param_4,param_5);
    FUN_10028740(*(undefined4 *)(param_1 + 0xff8),*(undefined4 *)(*(int *)(iVar7 + 0xc) + iVar7),
                 param_6,param_4,param_5);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1002d350(int *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,float param_6
                 ,float *param_7,float param_8,uint param_9)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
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
  
  if ((((uint)param_2 & 0xf) == 0) && (((uint)param_6 & 0xf) == 0)) {
    iVar5 = 0;
    if ((_DAT_104e0534 & 0x200) != 0) {
      uStack_54 = 0x1002d394;
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_104e053c) != 0) {
      uStack_54 = param_9;
      local_58 = param_8;
      pfStack_5c = param_7;
      fStack_60 = param_6;
      iStack_64 = param_5;
      FUN_1002a040(param_1,param_2,param_3,param_4);
      return;
    }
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
      FUN_10029ba0(param_1,param_2,param_3,param_4);
      return;
    }
    iVar5 = param_1[1];
    local_24 = 0;
    if (iVar5 != 0) {
      local_24 = *(int *)(*(int *)(iVar5 + 8) + 8 + param_5 * 0x10) * 0x90 + *(int *)(iVar5 + 0x58);
    }
    iVar5 = *(int *)(*param_1 + 0x9c);
    local_2c = iVar5;
    uStack_54 = 0x1002d492;
    iVar4 = -(iVar5 * 4 + 0xfU & 0xfffffff0);
    pfVar6 = (float *)((int)register0x00000010 + iVar4 + -0x50);
    iVar7 = 0;
    local_28 = (undefined1 *)((int)register0x00000010 + iVar4 + -0x50);
    if (0 < iVar5) {
      local_20 = param_1[0xb] - ((int)register0x00000010 + iVar4 + -0x50);
      do {
        if ((*(uint *)(local_20 + (int)pfVar6) & param_9) == 0) {
LAB_1002d4b9:
          *pfVar6 = 0.0;
        }
        else {
          if (local_24 == 0) {
            fVar1 = *(float *)(*(int *)(param_4 + 0x9c) + iVar7 * 4 + param_4);
          }
          else {
            iVar3 = *(int *)(*(int *)(local_24 + 4) + iVar7 * 4);
            if (iVar3 < 0) goto LAB_1002d4b9;
            fVar1 = *(float *)(*(int *)(param_4 + 0x9c) + iVar3 * 4 + param_4);
          }
          *pfVar6 = fVar1 * param_8;
        }
        iVar7 = iVar7 + 1;
        pfVar6 = pfVar6 + 1;
      } while (iVar7 < iVar5);
    }
    local_14 = 0;
    if (((uint)local_1c & 4) == 0) {
      if (0 < iVar5) {
        local_18 = param_7;
        local_20 = (int)param_7 - param_3;
        pfVar6 = (float *)(param_3 + 4);
        iVar5 = (int)param_6 - (int)param_2;
        local_24 = iVar5;
        do {
          iVar7 = local_14;
          local_1c = *(float *)(local_28 + local_14 * 4);
          if (NAN(local_1c) || local_1c < 0.0 == (local_1c == 0.0)) {
            fVar1 = 1.0 - local_1c;
            local_30 = fVar1;
            if ((*(uint *)(param_1[0xb] + local_14 * 4) & 0x100000) == 0) {
              *(undefined4 **)((int)&uStack_54 + iVar4) = &local_40;
              *(int *)((int)&local_58 + iVar4) = iVar7;
              *(float *)((int)&local_58 + iVar4) = fVar1;
              *(undefined4 **)((int)&pfStack_5c + iVar4) = param_2;
              *(int *)((int)&fStack_60 + iVar4) = iVar5 + (int)param_2;
              *(undefined4 *)((int)&iStack_64 + iVar4) = 0x1002d641;
              FUN_102bebf0();
            }
            else {
              *(undefined4 **)((int)&uStack_54 + iVar4) = &local_40;
              *(undefined4 **)((int)&local_58 + iVar4) = &local_40;
              *(float *)((int)&local_58 + iVar4) = fVar1;
              *(undefined4 **)((int)&pfStack_5c + iVar4) = param_2;
              *(int *)((int)&fStack_60 + iVar4) = iVar5 + (int)param_2;
              *(undefined4 *)((int)&iStack_64 + iVar4) = 0x1002d630;
              FUN_102bc710();
            }
            *param_2 = local_40;
            param_2[1] = local_3c;
            param_2[2] = local_38;
            param_2[3] = local_34;
            pfVar6[-1] = local_30 * pfVar6[-1] + *local_18 * local_1c;
            *pfVar6 = *pfVar6 * local_30 + *(float *)(local_20 + (int)pfVar6) * local_1c;
            pfVar6[1] = local_1c * local_18[2] + pfVar6[1] * local_30;
            iVar5 = local_24;
          }
          local_18 = local_18 + 3;
          local_14 = local_14 + 1;
          param_2 = param_2 + 4;
          pfVar6 = pfVar6 + 3;
        } while (local_14 < local_2c);
      }
    }
    else if (0 < iVar5) {
      local_18 = param_7;
      local_20 = (int)param_7 - param_3;
      pfVar6 = (float *)(param_3 + 4);
      iVar5 = (int)param_6 - (int)param_2;
      local_24 = iVar5;
      do {
        fVar1 = *(float *)(local_28 + local_14 * 4);
        if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
          bVar2 = *(byte *)(param_4 + 0xc);
          local_1c = fVar1;
          *(undefined4 **)((int)&uStack_54 + iVar4) = param_2;
          if ((bVar2 & 0x10) == 0) {
            *(undefined4 **)((int)&local_58 + iVar4) = param_2;
            *(int *)((int)&pfStack_5c + iVar4) = iVar5 + (int)param_2;
            *(int *)((int)&fStack_60 + iVar4) = param_4;
            *(float *)((int)&fStack_60 + iVar4) = fVar1;
            *(undefined4 *)((int)&iStack_64 + iVar4) = 0x1002d570;
            FUN_10023600();
          }
          else {
            *(int *)((int)&local_58 + iVar4) = iVar5 + (int)param_2;
            *(int *)((int)&pfStack_5c + iVar4) = param_4;
            *(float *)((int)&pfStack_5c + iVar4) = fVar1;
            *(undefined4 **)((int)&fStack_60 + iVar4) = param_2;
            *(undefined4 *)((int)&iStack_64 + iVar4) = 0x1002d563;
            FUN_10023660();
          }
          pfVar6[-1] = *local_18 * local_1c + pfVar6[-1];
          *pfVar6 = *(float *)(local_20 + (int)pfVar6) * local_1c + *pfVar6;
          pfVar6[1] = local_1c * local_18[2] + pfVar6[1];
          iVar5 = local_24;
        }
        local_18 = local_18 + 3;
        local_14 = local_14 + 1;
        param_2 = param_2 + 4;
        pfVar6 = pfVar6 + 3;
      } while (local_14 < local_2c);
      return;
    }
  }
  return;
}



void __thiscall FUN_1002d6d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int local_20;
  uint local_1c;
  int local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar7 = FUN_10154c20();
  if (iVar7 != 0) {
    local_1c = FUN_10022cd0();
    if ((local_1c == 0) && (local_1c = FUN_10001310(0x1800), (local_1c & 7) != 0)) {
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    uVar8 = FUN_10154c20();
    local_18 = FUN_10028e00(*(undefined4 *)(param_1 + 0x101c),uVar8,0);
    iVar7 = *(int *)(param_1 + 0x1010);
    local_18 = local_18 * 0x84;
    iVar9 = FUN_10154c20();
    _memset((void *)(iVar7 + local_18),0,iVar9 * 0x84);
    local_20 = 0;
    iVar7 = FUN_10154c20();
    if (0 < iVar7) {
      do {
        piVar10 = (int *)FUN_101559e0(local_20);
        iVar7 = **(int **)(param_1 + 0xff8);
        iVar7 = *(int *)(iVar7 + 0x120) + *piVar10 * 0x10 + iVar7;
        iVar9 = *(int *)(*(int *)(iVar7 + 0xc) + 0x38 + iVar7);
        if ((*(uint *)(param_1 + 0x105c) & *(uint *)((*(int **)(param_1 + 0xff8))[0xb] + iVar9 * 4))
            != 0) {
          FUN_10028660(*(undefined4 *)(param_1 + 0xff8),param_1 + 0x1024,param_2,param_3,iVar9,
                       local_1c,&local_10);
          iVar11 = *(int *)(param_1 + 0x1010) + local_18;
          iVar5 = *piVar10;
          *(int *)(iVar11 + 0x10) = local_20;
          *(int *)(iVar11 + 8) = iVar5;
          *(undefined4 *)(iVar11 + 4) = 2;
          FUN_102be5b0(iVar9 * 0x30 + local_1c,iVar11 + 0x2c,iVar11 + 0x20);
          iVar9 = *(int *)(iVar7 + 0xc);
          fVar2 = *(float *)(iVar9 + 0xc + iVar7);
          pfVar1 = (float *)(iVar9 + 4 + iVar7);
          fVar3 = pfVar1[1];
          fVar4 = *pfVar1;
          if (fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 <= 0.0) {
            *(undefined4 *)(iVar11 + 0x6c) = 0;
            *(undefined4 *)(iVar11 + 0x70) = 0;
            *(undefined4 *)(iVar11 + 0x74) = 0;
          }
          else {
            FUN_102bb660((int *)(iVar9 + iVar7) + 1,*(int *)(iVar9 + iVar7) * 0x30 + local_1c,
                         iVar11 + 0x6c);
            FUN_102bb740(*(int *)(*(int *)(iVar7 + 0xc) + 0x1c + iVar7) * 0x30 + local_1c,3,
                         iVar11 + 0x78);
          }
        }
        local_18 = local_18 + 0x84;
        local_20 = local_20 + 1;
        iVar7 = FUN_10154c20();
      } while (local_20 < iVar7);
    }
    FUN_10022c60(local_1c);
  }
  return;
}



void __thiscall FUN_1002d8f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(**(int **)(param_1 + 0xff8) + 0x11c) != 0) && (*(int *)(param_2 + 0xa4) != 0)) {
    local_20 = FUN_10022cd0();
    if ((local_20 == 0) && (local_20 = FUN_10001310(0x1800), (local_20 & 7) != 0)) {
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_18 = FUN_10028e00(*(undefined4 *)(param_1 + 0x101c),*(undefined4 *)(param_2 + 0xa4),0);
    local_18 = local_18 * 0x84;
    _memset((void *)(*(int *)(param_1 + 0x1010) + local_18),0,*(int *)(param_2 + 0xa4) * 0x84);
    local_1c = 0;
    if (0 < *(int *)(param_2 + 0xa4)) {
      local_14 = 0;
      do {
        iVar8 = **(int **)(param_1 + 0xff8);
        iVar8 = *(int *)(*(int *)(param_2 + 0xa8) + local_14 + param_2) * 0x10 +
                *(int *)(iVar8 + 0x120) + iVar8;
        iVar5 = *(int *)(iVar8 + 0x38 + *(int *)(iVar8 + 0xc));
        if ((*(uint *)(param_1 + 0x105c) & *(uint *)((*(int **)(param_1 + 0xff8))[0xb] + iVar5 * 4))
            != 0) {
          FUN_10028660(*(undefined4 *)(param_1 + 0xff8),param_1 + 0x1024,param_3,param_4,iVar5,
                       local_20,&local_10);
          iVar7 = *(int *)(param_1 + 0x1010) + local_18;
          *(int *)(iVar7 + 8) = local_1c;
          *(int *)(iVar7 + 0x10) = local_1c;
          *(undefined4 *)(iVar7 + 4) = 2;
          FUN_102be5b0(iVar5 * 0x30 + local_20,iVar7 + 0x2c,iVar7 + 0x20);
          iVar5 = *(int *)(iVar8 + 0xc);
          fVar2 = *(float *)(iVar8 + 0xc + iVar5);
          pfVar1 = (float *)(iVar8 + 4 + iVar5);
          fVar3 = pfVar1[1];
          fVar4 = *pfVar1;
          if (fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2 <= 0.0) {
            *(undefined4 *)(iVar7 + 0x6c) = 0;
            *(undefined4 *)(iVar7 + 0x70) = 0;
            *(undefined4 *)(iVar7 + 0x74) = 0;
          }
          else {
            FUN_102bb660(iVar8 + iVar5 + 4,*(int *)(iVar8 + iVar5) * 0x30 + local_20,iVar7 + 0x6c);
          }
        }
        local_18 = local_18 + 0x84;
        local_14 = local_14 + 0x20;
        local_1c = local_1c + 1;
      } while (local_1c < *(int *)(param_2 + 0xa4));
    }
    FUN_10022c60(local_20);
  }
  return;
}



void __fastcall FUN_1002db00(int param_1)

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
          goto LAB_1002db72;
        }
      }
      else {
LAB_1002db72:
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
                    goto LAB_1002dc99;
                  }
                  FUN_10028da0(*(undefined4 *)
                                (*(int *)(param_1 + 0xffc) + 0xc + (int)local_7c * 0x14));
                  FUN_10024b80(local_84);
                  pcVar6 = DevWarning_exref;
                }
              }
            }
          }
        }
        pfVar7[-1] = *(float *)(param_1 + 0x1058);
      }
LAB_1002dc99:
      local_88 = local_88 + 1;
      pfVar7 = pfVar7 + 0x55;
    } while (local_88 < *(int *)(param_1 + 0xff0));
  }
  return;
}



void __thiscall FUN_1002dde0(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = FUN_10022cd0();
  if ((uVar2 == 0) && (uVar2 = FUN_10001310(0x1800), (uVar2 & 7) != 0)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar4 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x101c)) {
    do {
      uVar3 = FUN_101559e0(iVar4);
      FUN_1002d140(uVar3,iVar4,param_2,param_3,uVar2,&local_10);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x101c));
  }
  FUN_10022c60(uVar2);
  return;
}



void __thiscall FUN_1002de80(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = FUN_10022cd0();
  if ((local_14 == 0) && (local_14 = FUN_10001310(0x1800), (local_14 & 7) != 0)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x101c)) {
    iVar2 = 0;
    do {
      FUN_1002d140(*(int *)(param_2 + 0xa8) + iVar2 + param_2,iVar3,param_3,param_4,local_14,
                   &local_10);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x20;
    } while (iVar3 < *(int *)(param_1 + 0x101c));
  }
  FUN_10022c60(local_14);
  return;
}



void __thiscall
FUN_1002df30(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  float10 fVar12;
  int local_f4;
  int local_f0;
  int local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float local_c4;
  float fStack_c0;
  float fStack_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float fStack_98;
  float fStack_94;
  float fStack_8c;
  float fStack_84;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [48];
  undefined1 local_30 [48];
  
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0xff0)) {
    puVar11 = (undefined4 *)(param_1 + 0x14);
    while( true ) {
      iVar8 = iVar8 + 1;
      puVar11[0x12] = 0;
      puVar11[0xc] = 0x3f800000;
      puVar11[0xd] = 0x3f800000;
      puVar11[0xe] = 0;
      puVar11[0xf] = 0;
      puVar11[0x10] = 0;
      puVar11[-2] = 0;
      puVar11[-1] = 0;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      if (*(int *)(param_1 + 0xff0) <= iVar8) break;
      puVar11 = puVar11 + 0x55;
    }
  }
  FUN_1002db00();
  local_f4 = 0;
  if (0 < *(int *)(param_1 + 0x1008)) {
    iVar8 = 0;
    do {
      iVar10 = *(int *)(param_1 + 0xffc);
      local_ec = 0;
      if (0 < *(int *)(iVar10 + 0xc + iVar8)) {
        local_f0 = 0;
        do {
          iVar10 = *(int *)(iVar10 + iVar8) + local_f0;
          switch(*(undefined4 *)(iVar10 + 4)) {
          case 3:
          case 5:
            puVar11 = (undefined4 *)(*(int *)(iVar10 + 0x10) * 0x154 + param_1);
            *puVar11 = *(undefined4 *)(iVar10 + 8);
            puVar11[1] = *(undefined4 *)(iVar10 + 4);
            if (*(int *)(iVar10 + 4) == 5) {
              puVar11[2] = *(undefined4 *)(iVar10 + 0x68);
            }
            else {
              puVar11[2] = 0;
            }
            if ((*(float *)(iVar10 + 0x60) == 1.0) || ((float)puVar11[0x17] == 0.0)) {
              puVar11[6] = *(undefined4 *)(iVar10 + 0x2c);
              puVar11[7] = *(undefined4 *)(iVar10 + 0x30);
              puVar11[8] = *(undefined4 *)(iVar10 + 0x34);
              puVar11[9] = *(undefined4 *)(iVar10 + 0x38);
              puVar11[3] = *(undefined4 *)(iVar10 + 0x20);
              puVar11[4] = *(undefined4 *)(iVar10 + 0x24);
              puVar11[5] = *(undefined4 *)(iVar10 + 0x28);
              puVar11[0x13] = *(undefined4 *)(iVar10 + 0x14);
              puVar11[0x14] = *(undefined4 *)(iVar10 + 0x1c);
              puVar11[0x15] = *(undefined4 *)(iVar10 + 0x18);
              puVar11[0x11] = *(float *)(iVar10 + 100) * *(float *)(iVar10 + 0x60);
              puVar11[0x12] = *(undefined4 *)(iVar10 + 0x58);
              puVar11[0x17] = *(float *)(iVar10 + 0x5c) * *(float *)(iVar10 + 0x60);
            }
            else {
              FUN_102bebf0(puVar11 + 6,iVar10 + 0x2c,*(undefined4 *)(iVar10 + 0x60),puVar11 + 6);
              fVar4 = *(float *)(iVar10 + 0x60);
              fVar5 = *(float *)(iVar10 + 0x24);
              fVar2 = *(float *)(iVar10 + 0x28);
              puVar11[3] = (*(float *)(iVar10 + 0x20) - (float)puVar11[3]) * fVar4 +
                           (float)puVar11[3];
              puVar11[4] = (float)puVar11[4] + (fVar5 - (float)puVar11[4]) * fVar4;
              puVar11[5] = (fVar2 - (float)puVar11[5]) * fVar4 + (float)puVar11[5];
              puVar11[0x13] =
                   (*(float *)(iVar10 + 0x14) - (float)puVar11[0x13]) * *(float *)(iVar10 + 0x60) +
                   (float)puVar11[0x13];
              puVar11[0x14] =
                   (*(float *)(iVar10 + 0x1c) - (float)puVar11[0x14]) * *(float *)(iVar10 + 0x60) +
                   (float)puVar11[0x14];
              puVar11[0x15] =
                   (*(float *)(iVar10 + 0x18) - (float)puVar11[0x15]) * *(float *)(iVar10 + 0x60) +
                   (float)puVar11[0x15];
              if (*(float *)(iVar10 + 100) <= (float)puVar11[0x11]) {
                uVar3 = *(undefined4 *)(iVar10 + 100);
              }
              else {
                uVar3 = puVar11[0x11];
              }
              puVar11[0x11] = uVar3;
              puVar11[0x12] =
                   (*(float *)(iVar10 + 0x58) - (float)puVar11[0x12]) * *(float *)(iVar10 + 0x60) +
                   (float)puVar11[0x12];
              puVar11[0x17] =
                   (*(float *)(iVar10 + 0x5c) - (float)puVar11[0x17]) * *(float *)(iVar10 + 0x60) +
                   (float)puVar11[0x17];
            }
            if (*(int *)(iVar10 + 4) == 3) {
              puVar11[0x45] = 0;
              puVar11[0x1a] = *(float *)(param_1 + 0x1050) + (float)puVar11[0x14];
            }
            break;
          case 4:
            iVar9 = *(int *)(iVar10 + 0x10) * 0x154 + param_1;
            if (*(float *)(iVar10 + 100) <= 0.0) {
              fVar4 = 1.0 - *(float *)(iVar10 + 0x5c);
              if (*(float *)(iVar9 + 0x44) < fVar4) {
                fVar4 = *(float *)(iVar9 + 0x44);
              }
              *(float *)(iVar9 + 0x44) = fVar4;
            }
            else {
              *(undefined4 *)(iVar9 + 0x44) = 0;
            }
            *(float *)(iVar9 + 0x5c) =
                 (1.0 - *(float *)(iVar10 + 0x60) * *(float *)(iVar10 + 0x5c)) *
                 *(float *)(iVar9 + 0x5c);
            break;
          case 6:
            iVar9 = *(int *)(iVar10 + 0x10) * 0x154 + param_1;
            if (*(float *)(iVar10 + 100) <= 0.0) {
              fVar4 = 1.0 - *(float *)(iVar10 + 0x5c);
              if (*(float *)(iVar9 + 0x44) < fVar4) {
                fVar4 = *(float *)(iVar9 + 0x44);
              }
              *(float *)(iVar9 + 0x44) = fVar4;
            }
            else {
              *(undefined4 *)(iVar9 + 0x44) = 0;
            }
          }
          iVar10 = *(int *)(param_1 + 0xffc);
          local_f0 = local_f0 + 0x84;
          local_ec = local_ec + 1;
        } while (local_ec < *(int *)(iVar10 + 0xc + iVar8));
      }
      local_f4 = local_f4 + 1;
      iVar8 = iVar8 + 0x14;
    } while (local_f4 < *(int *)(param_1 + 0x1008));
  }
  local_ec = 0;
  if (0 < *(int *)(param_1 + 0xff0)) {
    puVar11 = (undefined4 *)(param_1 + 0x30);
    do {
      if (0.0 < (float)puVar11[0xb]) {
        iVar8 = **(int **)(param_1 + 0xff8);
        iVar8 = puVar11[-0xc] * 0x10 + *(int *)(iVar8 + 0x120) + iVar8;
        iVar10 = *(int *)(*(int *)(iVar8 + 0xc) + 0x38 + iVar8);
        FUN_10028660(*(int **)(param_1 + 0xff8),param_1 + 0x1024,param_2,param_3,iVar10,param_4,
                     param_5);
        FUN_102bec30(puVar11 + -6,puVar11 + -9,local_60);
        FUN_102be7a0(local_60,local_60);
        FUN_102bb940(iVar10 * 0x30 + param_4,local_60,local_30);
        if ((float)puVar11[5] == 1.0) {
          *(undefined1 *)(puVar11 + 0x26) = 1;
        }
        else {
          *(undefined1 *)(puVar11 + 0x26) = 0;
        }
        iVar10 = *(int *)(param_1 + 0x1054);
        if (((iVar10 < 0) || ((int)puVar11[0x28] < iVar10 + -1)) || (iVar10 < (int)puVar11[0x28])) {
          *(undefined1 *)((int)puVar11 + 0x99) = 0;
          puVar11[0x27] = 0;
        }
        puVar11[0x28] = *(undefined4 *)(param_1 + 0x1054);
        FUN_102be5b0(local_30,puVar11 + 1,puVar11 + -2);
        puVar11[0xf] = puVar11[1];
        puVar11[0x10] = puVar11[2];
        puVar1 = puVar11 + 0xf;
        puVar11[0x11] = puVar11[3];
        puVar11[0x12] = puVar11[4];
        puVar11[0xc] = puVar11[-2];
        puVar11[0xd] = puVar11[-1];
        puVar11[0xe] = *puVar11;
        fVar4 = (float)puVar11[5];
        if (*(char *)((int)puVar11 + 0x99) != '\0') {
          if ((float)puVar11[5] == 1.0) {
            puVar11[0x37] = (float)puVar11[0x30] - (float)puVar11[0xc];
            puVar11[0x38] = (float)puVar11[0x31] - (float)puVar11[0xd];
            puVar11[0x39] = (float)puVar11[0x32] - (float)puVar11[0xe];
            FUN_102bc8a0(puVar1,0xbf800000,local_70);
            FUN_102bc970(local_70,puVar11 + 0x33,&local_a8);
            FUN_102bc840(&local_a8);
            puVar11[0x3a] = local_a8;
            puVar11[0x3b] = local_a4;
            puVar11[0x3c] = local_a0;
            puVar11[0x3d] = local_9c;
            *puVar1 = puVar11[0x33];
            puVar11[0x10] = puVar11[0x34];
            puVar11[0x11] = puVar11[0x35];
            puVar11[0x12] = puVar11[0x36];
            puVar11[0xc] = puVar11[0x30];
            puVar11[0xd] = puVar11[0x31];
            puVar11[0xe] = puVar11[0x32];
            puVar11[0x27] = fVar4;
          }
          else if ((float)puVar11[5] <= 0.0) {
            puVar11[0x33] = *puVar1;
            puVar11[0x34] = puVar11[0x10];
            puVar11[0x35] = puVar11[0x11];
            *(undefined1 *)((int)puVar11 + 0x99) = 0;
            puVar11[0x36] = puVar11[0x12];
            puVar11[0x30] = puVar11[0xc];
            puVar11[0x31] = puVar11[0xd];
            puVar11[0x32] = puVar11[0xe];
            puVar11[0x37] = 0;
            puVar11[0x38] = 0;
            puVar11[0x39] = 0;
            puVar11[0x3a] = 0;
            puVar11[0x3b] = 0;
            puVar11[0x3c] = 0;
            puVar11[0x3d] = 0;
            puVar11[0x27] = fVar4;
          }
          else {
            if ((0.0 < fVar4) && (fVar4 < (float)puVar11[0x27])) {
              fVar5 = (float)puVar11[0x27] - fVar4;
              if (0.0 < (float)puVar11[0x27]) {
                fVar5 = fVar5 / (float)puVar11[0x27];
              }
              fVar5 = 1.0 - fVar5;
              puVar11[0x37] = fVar5 * (float)puVar11[0x37];
              puVar11[0x38] = fVar5 * (float)puVar11[0x38];
              puVar11[0x39] = fVar5 * (float)puVar11[0x39];
              FUN_102bc8a0(puVar11 + 0x3a,fVar5,puVar11 + 0x3a);
            }
            puVar11[0xc] = (float)puVar11[0x37] + (float)puVar11[0xc];
            puVar11[0xd] = (float)puVar11[0x38] + (float)puVar11[0xd];
            puVar11[0xe] = (float)puVar11[0x39] + (float)puVar11[0xe];
            FUN_102bc8a0(puVar11 + 0x3a,0x3f800000,local_80);
            FUN_102bc970(puVar1,local_80,&local_b8);
            FUN_102bc840(&local_b8);
            *puVar1 = local_b8;
            puVar11[0x10] = local_b4;
            puVar11[0x11] = local_b0;
            puVar11[0x12] = local_ac;
            puVar11[0x33] = *puVar1;
            puVar11[0x34] = puVar11[0x10];
            puVar11[0x35] = puVar11[0x11];
            puVar11[0x36] = puVar11[0x12];
            puVar11[0x30] = puVar11[0xc];
            puVar11[0x31] = puVar11[0xd];
            puVar11[0x32] = puVar11[0xe];
            puVar11[0x27] = fVar4;
          }
        }
        FUN_102bb740(*(int *)(iVar8 + *(int *)(iVar8 + 0xc)) * 0x30 + param_4,3,&local_e8);
        FUN_102bb740(*(int *)(*(int *)(iVar8 + 0xc) + 0x1c + iVar8) * 0x30 + param_4,3,&local_dc);
        FUN_102bb740(*(int *)(*(int *)(iVar8 + 0xc) + 0x38 + iVar8) * 0x30 + param_4,3,&local_c4);
        fVar12 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                    ((local_d4 - local_e0) * (local_d4 - local_e0) +
                                     (local_d8 - local_e4) * (local_d8 - local_e4) +
                                     (local_dc - local_e8) * (local_dc - local_e8));
        fVar4 = (float)fVar12;
        fVar12 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                    ((fStack_bc - local_d4) * (fStack_bc - local_d4) +
                                     (fStack_c0 - local_d8) * (fStack_c0 - local_d8) +
                                     (local_c4 - local_dc) * (local_c4 - local_dc));
        fVar5 = (float)fVar12;
        if (*(char *)((int)puVar11 + 0x99) != '\0') {
          fVar2 = ((float)puVar11[0x37] + local_c4) - local_e8;
          fVar6 = ((float)puVar11[0x38] + fStack_c0) - local_e4;
          fVar7 = ((float)puVar11[0x39] + fStack_bc) - local_e0;
          fVar12 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                      (fVar2 * fVar2 + fVar7 * fVar7 + fVar6 * fVar6);
          if (((fVar12 < ABS((float10)fVar4 - (float10)fVar5)) ||
              ((float10)fVar5 + (float10)fVar4 < fVar12 * (float10)0.95)) &&
             (0.2 < (float)puVar11[5])) {
            puVar11[0x45] = *(undefined4 *)(param_1 + 0x1058);
          }
          if ((0.2 < (float)puVar11[5]) &&
             ((ABS((float)puVar11[0x3d]) + ABS((float)puVar11[0x3d])) - 1.0 < 0.707)) {
            puVar11[0x45] = *(undefined4 *)(param_1 + 0x1058);
          }
        }
        fStack_d0 = (float)puVar11[0xc] - local_e8;
        fStack_cc = (float)puVar11[0xd] - local_e4;
        fStack_c8 = (float)puVar11[0xe] - local_e0;
        fVar12 = (float10)(*(code *)PTR_FUN_104d4da8)();
        puVar11[0x14] = (float)fVar12;
        puVar11[0x15] = fVar4;
        puVar11[0x16] = fVar5;
        puVar11[0x17] = local_e8;
        puVar11[0x18] = local_e4;
        puVar11[0x19] = local_e0;
        puVar11[0x1d] = local_dc;
        puVar11[0x1e] = local_d8;
        puVar11[0x1f] = local_d4;
        fVar2 = ABS(fVar4 - fVar5) * 1.01;
        fStack_98 = fStack_d0 * fVar2;
        fStack_94 = fStack_cc * fVar2;
        fStack_8c = fStack_98 + local_e8;
        fStack_84 = fStack_c8 * fVar2 + local_e0;
        puVar11[0x1a] = fStack_8c;
        puVar11[0x1b] = fStack_94 + local_e4;
        puVar11[0x1c] = fStack_84;
        fVar5 = fVar5 + fVar4;
        puVar11[0x20] = fVar5 * fStack_d0 * 0.99 + local_e8;
        puVar11[0x21] = fStack_cc * fVar5 * 0.99 + local_e4;
        puVar11[0x22] = fStack_c8 * fVar5 * 0.99 + local_e0;
        puVar11[0x23] = fVar5 * 0.0 * 0.99 + local_e8;
        puVar11[0x24] = fVar5 * 0.0 * 0.99 + local_e4;
        puVar11[0x25] = local_e0 + fVar5 * -1.0 * 0.99;
      }
      local_ec = local_ec + 1;
      puVar11 = puVar11 + 0x55;
    } while (local_ec < *(int *)(param_1 + 0xff0));
  }
  return;
}



void __fastcall FUN_1002e9a0(int param_1)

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
FUN_1002ea10(void *param_1,int param_2,undefined4 param_3,float param_4,undefined4 param_5,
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
          if (fVar5 < fVar7) goto LAB_1002eb59;
        }
        else {
          fVar7 = (float10)0;
        }
        param_4 = (float)fVar7;
      }
      else {
        iVar3 = FUN_10323720();
        fVar6 = extraout_ST0_00 - (float10)iVar3;
        param_4 = (float)fVar6;
        if (fVar6 < fVar7) {
          param_4 = (float)(extraout_ST1 + fVar6);
        }
      }
    }
  }
  else {
    FUN_10025e80(*(int **)((int)param_1 + 0xff8),param_2,param_3,param_5);
    iVar3 = FUN_10323720();
    param_4 = (float)(extraout_ST0 - (float10)iVar3);
  }
LAB_1002eb59:
  FUN_10025c70(*(undefined4 *)((int)param_1 + 0xff8),param_2,param_3,param_5,local_94,local_a4);
  local_a8 = 0;
  if (0 < *(int *)(param_2 + 0x90)) {
    do {
      cVar2 = FUN_10024740(*(undefined4 *)((int)param_1 + 0xff8),param_2,param_3,param_4,local_a8,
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
            FUN_10028d70();
          }
          local_24 = param_6;
          if (((param_6 * local_28 <= 0.999) || (local_80 == 6)) ||
             (*(undefined4 *)(*(int *)((int)param_1 + 0xffc) + local_7c * 0x14 + 0xc) = 0,
             local_80 != 4)) {
            FUN_10028da0(*(undefined4 *)(*(int *)((int)param_1 + 0xffc) + 0xc + local_7c * 0x14));
            FUN_10024b80(local_84);
          }
        }
      }
      local_a8 = local_a8 + 1;
    } while (local_a8 < *(int *)(param_2 + 0x90));
  }
  return;
}



int __thiscall FUN_1002ecf0(int *param_1,int param_2,int param_3,int *param_4)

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
    FUN_10315520((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar3 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar3;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_1002ed90;
    _memmove((void *)(iVar3 + (param_3 + param_2) * 0x14),(void *)(iVar3 + param_2 * 0x14),
             iVar1 * 0x14);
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
LAB_1002ed90:
  if ((param_4 != (int *)0x0) && (0 < param_3)) {
    param_4 = (int *)param_3;
    param_3 = param_2 * 0x14;
    do {
      iVar3 = piVar4[3];
      *(undefined4 *)(*param_1 + param_3 + 0xc) = 0;
      FUN_10028e00(0,iVar3,0);
      if (0 < iVar3) {
        iVar1 = 0;
        do {
          FUN_10024b80(*piVar4 + iVar1);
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
FUN_1002ee10(void *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  *(int **)((int)param_1 + 0xff8) = param_2;
  FUN_1014a530();
  iVar1 = *(int *)(*param_2 + 0x11c);
  if (iVar1 == 0) {
    *(undefined4 *)((int)param_1 + 0xff0) = 0;
  }
  else {
    FUN_1014a530();
    FUN_1002ecf0(*(undefined4 *)((int)param_1 + 0x1008),iVar1,0);
    if (*(int *)((int)param_1 + 0xff0) == 0) {
      *(undefined4 *)((int)param_1 + 0xff0) = 0xc;
      *(void **)((int)param_1 + 0xff4) = param_1;
      _memset(param_1,0,0xff0);
      FUN_10028d70();
    }
  }
  FUN_102be860(param_3,param_4,(int)param_1 + 0x1024);
  *(undefined4 *)((int)param_1 + 0x1058) = param_5;
  *(undefined4 *)((int)param_1 + 0x1054) = param_6;
  *(undefined4 *)((int)param_1 + 0x105c) = param_7;
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1002eed0(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,float param_9,
                 undefined4 param_10)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iStack_2098;
  undefined4 uStack_2094;
  undefined4 uStack_2090;
  undefined4 uStack_208c;
  float fStack_2088;
  undefined4 uStack_2084;
  undefined1 auStack_1898 [6276];
  undefined4 uStack_14;
  
  uStack_14 = 0x1002eee0;
  iVar3 = 0;
  if ((_DAT_104e05c4 & 0x200) != 0) {
    uStack_2084 = 0x1002eefe;
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar3 + 3) * 0x10 + DAT_104e05cc) != 0) && ((param_4 & 0xf) != 0)) {
    uStack_2084 = 0x1002ef1c;
    cVar2 = Plat_IsInDebugSession();
    if (cVar2 != '\0') {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  if (param_9 <= 1.0) {
    if (param_9 < 0.0) {
      param_9 = 0.0;
    }
  }
  else {
    param_9 = 1.0;
  }
  if (param_5 < 0) {
    return;
  }
  uStack_2084 = param_10;
  uStack_208c = param_8;
  uStack_2090 = param_7;
  uStack_2094 = param_6;
  iStack_2098 = param_5;
  fStack_2088 = param_9;
  (**(code **)(*(int *)PTR_PTR_104b0d48 + 4))(param_1,param_2,param_3,param_4);
  iVar3 = FUN_10155580(param_5);
  FUN_1002e9a0();
  if (*(int *)(iVar3 + 0xa4) != 0) {
    FUN_1002ee10(param_1,&DAT_1056cffc,&DAT_1056cff0,0,0,param_8);
    FUN_1002d8f0(iVar3,param_3,param_4);
  }
  if ((*(uint *)(iVar3 + 0xc) & 0x200) != 0) {
    FUN_10027de0(param_1,auStack_1898,&iStack_2098,param_8);
  }
  cVar2 = FUN_1002bff0(param_1,auStack_1898,&iStack_2098,iVar3,param_5,param_6,param_7,param_8,
                       param_10);
  if (cVar2 != '\0') {
    FUN_10023f60(param_1,param_2,auStack_1898,&iStack_2098,iVar3,param_5,param_6,param_7,param_8,
                 0x3f800000,param_10);
    FUN_1002d350(param_1,param_4,param_3,iVar3,param_5,&iStack_2098,auStack_1898,param_9,param_8);
  }
  if (param_2 != 0) {
    FUN_1002ea10(iVar3,param_5,param_6,param_7,param_9);
  }
  FUN_10023d30(param_1,param_2,param_3,param_4,iVar3,param_5,param_6,param_7,param_8,param_9,
               param_10);
  if (*(int *)(iVar3 + 0xa4) != 0) {
    FUN_1002de80(iVar3,param_3,param_4);
  }
  FUN_101499e0();
  FUN_10127b30();
  return;
}



void FUN_1002f140(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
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
    FUN_1002d6d0(param_3,param_4);
  }
  local_c = 0;
  local_4 = FUN_10156420(&local_c);
  if (0 < local_4) {
    do {
      uVar1 = *(undefined2 *)(local_c + iVar3 * 2);
      iVar2 = FUN_10155580(uVar1);
      if ((*(byte *)(iVar2 + 0xc) & 8) != 0) {
        FUN_10025e80(param_1,iVar2,uVar1,param_5);
        local_8 = FUN_10323720(param_5,param_6,0x3f800000,param_7);
        FUN_1002eed0(param_1,0,param_3,param_4,uVar1,(float)(extraout_ST0 - (float10)local_8));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_4);
  }
  if (param_2 != 0) {
    FUN_1002dde0(param_3,param_4);
  }
  return;
}



undefined ** FUN_1002f210(void)

{
  return &PTR_LAB_104a4fe8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1002f220(void)

{
  if ((_DAT_104e096c & 1) == 0) {
    _DAT_104e096c = _DAT_104e096c | 1;
    FUN_100c78d0(&DAT_104e0660,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e069c,"baseclass",0,0,PTR_DAT_104a5be4,&LAB_100c7870);
    FUN_100c78d0(&DAT_104e06d8,"m_lifeState",0x8b,1,0,0);
    FUN_10144f50(&DAT_104e0714,"m_bPerformAvoidance",0xd14,1);
    FUN_10144f50(&DAT_104e0750,"m_bIsMoving",0xd15,1);
    FUN_10144f50(&DAT_104e078c,"m_bFadeCorpse",0xd16,1);
    FUN_100c78d0(&DAT_104e07c8,"m_iDeathPose",0xd04,4,0,0);
    FUN_100c78d0(&DAT_104e0804,"m_iDeathFrame",0xd08,4,0,0);
    FUN_100c78d0(&DAT_104e0840,"m_iSpeedModRadius",0xd0c,4,0,0);
    FUN_100c78d0(0x104e087c,"m_iSpeedModSpeed",0xd10,4,0,0);
    FUN_100c78d0(&DAT_104e08b8,"m_bSpeedModActive",0xd17,1,0,0);
    FUN_10144f50(&DAT_104e08f4,"m_bImportanRagdoll",0xd18,1);
    FUN_100c7640(&DAT_104e0930,"m_flTimePingEffect",0xd00,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_104e069c,0xc,"DT_AI_BaseNPC");
  return 1;
}



undefined1 FUN_1002f3b0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = ___RTDynamicCast(param_1,0,&C_BaseAnimating::RTTI_Type_Descriptor,
                           &C_AI_BaseNPC::RTTI_Type_Descriptor,0);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined1 *)(iVar1 + 0xd18);
}



undefined1 __fastcall FUN_1002f3e0(int param_1)

{
  return *(undefined1 *)(param_1 + 0xd16);
}



int FUN_1002f3f0(void)

{
  char cVar1;
  
  cVar1 = FUN_1002fe40();
  return (-(uint)(cVar1 != '\0') & 0xfffe0000) + 0x202400b;
}



void __thiscall FUN_1002f410(int param_1,undefined4 param_2)

{
  FUN_10037c70(param_2);
  if ((*(char *)(param_1 + 0xd0f) == '\x01') ||
     (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(param_1 + 0xcf8))) {
    (**(code **)(*(int *)(param_1 + -8) + 0x1ac))(0xc4a1a000);
  }
  return;
}



void __thiscall
FUN_1002f460(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  float10 fVar1;
  
  FUN_100318e0(param_2,*(float *)(PTR_DAT_104aa844 + 0xc) - param_5);
  FUN_100bcbb0(param_1,param_3,*(undefined4 *)(PTR_DAT_104aa844 + 0xc),
               *(undefined4 *)(param_1 + 0xd04),*(undefined4 *)(param_1 + 0xd08));
  fVar1 = (float10)FUN_10123cc0();
  if ((float10)*(float *)(PTR_DAT_104aa844 + 0xc) == fVar1) {
    (**(code **)(*(int *)(param_1 + 4) + 0x44))
              (param_4,0x80,0x7ff00,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
    return;
  }
  FUN_100318e0(param_4,(float)fVar1);
  return;
}



undefined4 __thiscall FUN_1002f570(undefined4 param_1,byte param_2)

{
  FUN_1003f3b0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1002f590(undefined1 *param_1)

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



bool __fastcall FUN_1002f5c0(int param_1)

{
  return *(int *)(param_1 + 0xc) != 0xf;
}



undefined ** FUN_1002f5d0(void)

{
  return &PTR_LAB_104a5060;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1002f5e0(void)

{
  if ((_DAT_104e120c & 1) == 0) {
    _DAT_104e120c = _DAT_104e120c | 1;
    FUN_100c78d0(&DAT_104e1158,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e1194,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_10144f20(&DAT_104e11d0,"m_hLightingLandmark",0x4c8,4,FUN_10145000);
  }
  FUN_100c7610(&DAT_104e1194,2,"DT_InfoLightingRelative");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1002f660(void)

{
  if ((_DAT_104e1288 & 1) == 0) {
    _DAT_104e1288 = _DAT_104e1288 | 1;
    FUN_100c78d0(&DAT_104e1210,"should_never_see_this",0,4,0,0);
    FUN_100c7640(&DAT_104e124c,"m_flCycle",0x740,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_104e124c,1,"DT_ServerAnimationData");
  return 1;
}



undefined ** FUN_1002f6d0(void)

{
  return &PTR_LAB_104a5078;
}



undefined * FUN_1002f6e0(void)

{
  return &DAT_104a5028;
}



undefined * FUN_1002f6f0(void)

{
  return &DAT_104a5040;
}



void FUN_1002f700(char param_1)

{
  if (param_1 == '\0') {
    FUN_10040c90();
    return;
  }
  FUN_10046590();
  return;
}



void __fastcall FUN_1002f720(int *param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*param_1 + 0x1ac);
  *(undefined1 *)((int)param_1 + 0x815) = 1;
  (*pcVar1)(0xc4a1a000);
  return;
}



float10 FUN_1002f740(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_3;
  fVar2 = (float10)param_2;
  if (fVar2 != fVar1) {
    return (((float10)param_1 - fVar2) * ((float10)param_5 - (float10)param_4)) / (fVar1 - fVar2) +
           (float10)param_4;
  }
  fVar2 = (float10)param_1;
  if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
    return (float10)param_4;
  }
  return (float10)param_5;
}



undefined4 FUN_1002f790(float *param_1,float *param_2)

{
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return 1;
  }
  return 0;
}



void __fastcall FUN_1002f7d0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_104f31b8;
  uVar2 = (**(code **)(param_1[-1] + 0x14))();
  uVar2 = (**(code **)(*param_1 + 0x30))(uVar2);
  uVar2 = (**(code **)(*param_1 + 0xa0))(uVar2);
  uVar2 = (**(code **)(*param_1 + 0x28))(uVar2);
  (**(code **)(iVar1 + 0x98))(uVar2);
  return;
}



void __fastcall FUN_1002f820(int param_1)

{
  undefined4 uVar1;
  
  FUN_10048f90(param_1 + 0x6bc,param_1 + 0x6cc,1,1);
  uVar1 = 1;
  if (*(char *)(param_1 + 0x708) != '\0') {
    uVar1 = 9;
  }
  FUN_10048f90(param_1 + 0x5a4,param_1 + 0x604,uVar1,1);
  FUN_10048f90(param_1 + 0x740,param_1 + 0x744,uVar1,1);
  return;
}



void __thiscall FUN_1002f890(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x6bc);
  param_2[1] = *(undefined4 *)(param_1 + 0x6c0);
  param_2[2] = *(undefined4 *)(param_1 + 0x6c4);
  param_2[3] = *(undefined4 *)(param_1 + 0x6c8);
  return;
}



void __thiscall FUN_1002f8c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 != 0) {
    iVar2 = 0;
    iVar1 = FUN_10154be0();
    if (0 < iVar1) {
      puVar3 = (undefined4 *)(param_1 + 0x5a4);
      do {
        *(undefined4 *)(param_3 + iVar2 * 4) = *puVar3;
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
        iVar1 = FUN_10154be0();
      } while (iVar2 < iVar1);
    }
  }
  return;
}



float10 FUN_1002f910(float param_1,char param_2)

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
    iVar1 = FUN_10323720();
    fVar2 = extraout_ST0 - (float10)iVar1;
    if (fVar2 < (float10)0) {
      return fVar2 + (float10)1.0;
    }
  }
  return fVar2;
}



void __fastcall FUN_1002f970(int param_1)

{
  *(undefined1 *)(param_1 + 0x7a4) = 1;
  return;
}



uint __thiscall FUN_1002f980(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *in_EAX;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  if (((*(char *)(param_1 + 0x4fc) == '\0') ||
      (in_EAX = *(char **)(param_1 + 0x500), in_EAX == (char *)0x0)) || (*in_EAX == '\0')) {
    return (uint)in_EAX & 0xffffff00;
  }
  iVar5 = 0;
  if (0 < *(int *)(in_EAX + 8)) {
    iVar4 = 0;
    pcVar2 = (char *)(param_2 + 8);
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x500) + -param_2 + 4;
      *(undefined4 *)(pcVar2 + -8) =
           *(undefined4 *)(pcVar2 + *(int *)(param_1 + 0x500) + -param_2 + 4);
      puVar3 = (undefined4 *)(param_3 + iVar4);
      *(undefined4 *)(pcVar2 + -4) = *(undefined4 *)(pcVar2 + iVar1 + 4);
      iVar5 = iVar5 + 1;
      in_EAX = pcVar2 + 0xc;
      *(undefined4 *)pcVar2 = *(undefined4 *)(pcVar2 + iVar1 + 8);
      iVar1 = iVar4 + 0x60c + *(int *)(param_1 + 0x500);
      *puVar3 = *(undefined4 *)(iVar4 + 0x60c + *(int *)(param_1 + 0x500));
      puVar3[1] = *(undefined4 *)(iVar1 + 4);
      puVar3[2] = *(undefined4 *)(iVar1 + 8);
      puVar3[3] = *(undefined4 *)(iVar1 + 0xc);
      iVar4 = iVar4 + 0x10;
      if (*(int *)(*(int *)(param_1 + 0x500) + 8) <= iVar5) break;
      pcVar2 = in_EAX;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



void FUN_1002fa50(void)

{
  return;
}



void __fastcall FUN_1002fa60(int param_1)

{
  (**(code **)(*(int *)(param_1 + 4) + 0x44))
            (0,0xffffffff,0x200,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  return;
}



void __thiscall FUN_1002fa90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = (**(code **)(iVar1 + 0x90))(param_2,param_3,param_4);
  (**(code **)(iVar1 + 0x98))(uVar2);
  return;
}



undefined4 __thiscall FUN_1002fad0(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *unaff_retaddr;
  undefined1 *puStack_38;
  undefined1 local_30 [48];
  
  puStack_38 = local_30;
  cVar1 = (**(code **)(param_1[1] + 0x94))(param_2);
  if (cVar1 == '\0') {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    *unaff_retaddr = *puVar2;
    unaff_retaddr[1] = puVar2[1];
    unaff_retaddr[2] = puVar2[2];
    return 0;
  }
  FUN_102bb740(&puStack_38,3,unaff_retaddr);
  return 1;
}



int __fastcall FUN_1002fb40(int param_1)

{
  return param_1 + 0x560;
}



void FUN_1002fbb0(void)

{
  DAT_104e0988 = *(undefined4 *)g_pThreadPool_exref;
  return;
}



void FUN_1002fbc0(void)

{
  if (DAT_104e0988 == *(int **)g_pThreadPool_exref) {
    return;
  }
  (**(code **)(*DAT_104e0988 + 0x14))(0xffffffff);
                    // WARNING: Could not recover jumptable at 0x1002fbe3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104e0988 + 4))();
  return;
}



undefined1 FUN_1002fbf0(void)

{
  return DAT_104e098d;
}



int __fastcall FUN_1002fc00(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = FUN_10043de0();
  if (iVar3 != 0) {
    cVar2 = (**(code **)(*(int *)(iVar3 + 8) + 0x20))();
    if (cVar2 == '\0') {
      piVar1 = (int *)(iVar3 + 4);
      iVar4 = (**(code **)(*(int *)(iVar3 + 4) + 0x28))();
      if (iVar4 == 0) {
        Warning("mod_studio: MOVETYPE_FOLLOW with no model.\n");
        return 0;
      }
      iVar4 = *DAT_104f31b8;
      uVar5 = (**(code **)(*piVar1 + 0x28))();
      iVar4 = (**(code **)(iVar4 + 0x24))(uVar5);
      if (iVar4 == 3) {
        return iVar3;
      }
      iVar3 = *DAT_104f31b8;
      uVar5 = (**(code **)(*piVar1 + 0x28))();
      uVar5 = (**(code **)(iVar3 + 0x24))(uVar5);
      uVar5 = (**(code **)(*piVar1 + 0x28))(uVar5);
      uVar5 = (**(code **)(iVar3 + 0xc))(uVar5);
      uVar5 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(uVar5);
      uVar5 = (**(code **)(iVar3 + 0xc))(uVar5);
      Warning("Attached %s (mod_studio) to %s (%d)\n",uVar5);
      return 0;
    }
  }
  return 0;
}



void __fastcall FUN_1002fce0(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_104e0990 + -1;
  *(undefined4 *)(param_1 + 0x79c) = 0xff7fffff;
  *(int *)(param_1 + 0x514) = iVar1;
  return;
}



void FUN_1002fd00(void)

{
  DAT_104e0990 = DAT_104e0990 + 1;
  return;
}



undefined4 __thiscall FUN_1002fd10(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char local_80 [128];
  
  uVar4 = 0;
  uVar1 = FUN_1009e6d0(local_80,param_2,0x20);
  iVar2 = __stricmp(local_80,"COMBINE");
  if (iVar2 == 0) {
    uVar4 = 5;
  }
  else {
    iVar2 = __stricmp(local_80,"SMG1");
    if (iVar2 == 0) {
      uVar4 = 2;
    }
    else {
      iVar2 = __stricmp(local_80,"PISTOL");
      if (iVar2 == 0) {
        uVar4 = 4;
      }
      else {
        iVar2 = __stricmp(local_80,"SHOTGUN");
        if (iVar2 == 0) {
          uVar4 = 1;
        }
        else {
          iVar2 = __stricmp(local_80,"357");
          if (iVar2 == 0) {
            uVar4 = 6;
          }
          else {
            iVar2 = __stricmp(local_80,"RPG");
            if (iVar2 == 0) {
              uVar4 = 7;
            }
          }
        }
      }
    }
  }
  FUN_1009e6d0(local_80,uVar1,0x20);
  iVar2 = (**(code **)(param_1[1] + 0x90))(local_80);
  if (iVar2 < 1) {
    return 0;
  }
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))(iVar2,param_2);
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x28))(uVar4,*puVar3);
  return 1;
}



undefined4 __fastcall FUN_1002fe40(int param_1)

{
  if ((*(int *)(param_1 + 0x4cc) == 0) || (*(char *)(param_1 + 0x54) != '\x17')) {
    return 0;
  }
  return 1;
}



void __fastcall FUN_1002fe60(int param_1)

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



undefined4 * __fastcall FUN_1002fe90(int param_1)

{
  undefined4 *puVar1;
  
  if ((*(int *)(param_1 + 0x4c8) == 0) || (*(char *)(param_1 + 0x50) != '\x17')) {
    puVar1 = (undefined4 *)FUN_10040870();
    return puVar1;
  }
  return &DAT_1056cffc;
}



void __thiscall FUN_1002feb0(int param_1,undefined4 param_2)

{
  FUN_10040af0(param_2);
  *(undefined1 *)(param_1 + 0x701) = *(undefined1 *)(param_1 + 0x53c);
  return;
}



void __thiscall FUN_1002fed0(int param_1,float param_2)

{
  if (param_2 == *(float *)(param_1 + 0x740)) {
    return;
  }
  *(float *)(param_1 + 0x740) = param_2;
  FUN_100167c0();
  return;
}



uint FUN_1002ff00(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_1000c0e0(param_1,param_2);
  return uVar1 & 1;
}



float10 __thiscall FUN_1002ff20(int param_1,int param_2,int param_3)

{
  int iVar1;
  float10 fVar2;
  
  if (param_2 != 0) {
    iVar1 = FUN_10154bc0();
    if ((param_3 < iVar1) && (-1 < param_3)) {
      fVar2 = (float10)FUN_10025f70(param_2,param_3,param_1 + 0x5a4);
      return fVar2;
    }
    DevWarning(2,"C_BaseAnimating::SequenceDuration( %d ) out of range\n",param_3);
  }
  return (float10)0.1;
}



undefined4 __fastcall FUN_1002ff80(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4d8);
}



void __thiscall FUN_1002ff90(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if ((param_2 != 0) && (-1 < param_3)) {
    FUN_10025ba0(param_2,param_3,param_4,&param_4);
    *(undefined4 *)(param_1 + 0x5a4 + param_3 * 4) = param_4;
  }
  return;
}



void __fastcall FUN_1002ffd0(int param_1)

{
  _memset((void *)(param_1 + 0x560),0,0x40);
  FUN_10047760();
  return;
}



undefined ** FUN_1002fff0(void)

{
  return &PTR_LAB_104a50f8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10030060(void)

{
  if ((_DAT_104e1380 & 1) == 0) {
    _DAT_104e1380 = _DAT_104e1380 | 1;
    FUN_100c78d0(&DAT_104e1290,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e12cc,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c78d0(&DAT_104e1308,"m_modelIndex",0x4c8,4,0,0);
    FUN_100c78d0(&DAT_104e1344,"m_solidIndex",0x4cc,4,0,0);
  }
  FUN_100c7610(&DAT_104e12cc,3,"DT_BoneFollower");
  return 1;
}



undefined4 __fastcall FUN_10030100(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2e [46];
  
  iVar1 = (**(code **)(*DAT_104f31b8 + 0x10))(*(undefined4 *)(param_1 + 0x4c4));
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x28))(auStack_2e + -6);
    uVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x2c))(uVar2);
    FUN_102be860(uVar2);
    (**(code **)(*DAT_104f319c + 0x120))
              (*(undefined4 *)(*(int *)(iVar1 + 4) + *(int *)(param_1 + 0x4c8) * 4),0,
               auStack_2e + -6,&DAT_104a5370);
  }
  return 1;
}



void FUN_10030180(undefined4 param_1,undefined1 param_2)

{
  if (*(float *)(PTR_DAT_104aa844 + 0x10) != 0.0) {
    FUN_102c54c0(&DAT_104e1388,0x400,param_1,&param_2);
    DevMsg(1,&DAT_10381128,&DAT_104e1388);
  }
  return;
}



void FUN_100301c0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    iVar2 = FUN_102c7bf0("baseanimating",0);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
      FUN_10245e30();
    }
    FUN_102d0a60(param_1);
  }
  return;
}



void __fastcall FUN_10030200(int param_1)

{
  *(undefined1 *)(param_1 + 0x73c) = 1;
  return;
}



bool __fastcall FUN_10030210(int param_1)

{
  return *(char *)(param_1 + 0x73c) == '\0';
}



void __fastcall FUN_10030220(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1003022f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 0x604) + 0x14))();
  return;
}



void __thiscall FUN_10030250(int *param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = param_2 != *(byte *)((int)param_1 + 0x1d);
  if ((int)param_2 < 1) {
    param_2 = 1;
  }
  *(char *)((int)param_1 + 0x1d) = (char)param_2;
  if (bVar2) {
    FUN_100012f0(param_1[8]);
    FUN_100012f0(param_1[5]);
    iVar1 = FUN_10001310(*(undefined1 *)((int)param_1 + 0x1d));
    param_1[8] = iVar1;
    iVar1 = FUN_10001310((uint)*(byte *)((int)param_1 + 0x1d) * 4);
    param_1[5] = iVar1;
    _memset((void *)param_1[8],0,(uint)*(byte *)((int)param_1 + 0x1d));
    _memset((void *)param_1[5],0,(uint)*(byte *)((int)param_1 + 0x1d) * 4);
    (**(code **)(*param_1 + 0x14))();
  }
  return;
}



void __thiscall FUN_100302f0(int *param_1,int param_2)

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
        uVar1 = 4;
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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 8);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 8);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_100303c0(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x4c);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x4c);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_10030470(int *param_1,undefined4 *param_2)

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



void __thiscall FUN_100304a0(int *param_1,undefined4 *param_2)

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



float10 __thiscall FUN_100304d0(int param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar3 = (float10)0;
  fVar2 = fVar3;
  if (fVar3 < (float10)*(float *)(param_1 + 0x1c)) {
    fVar1 = (float10)1;
    fVar2 = fVar1 - ((float10)param_2 - (float10)*(float *)(param_1 + 0x18)) /
                    (float10)*(float *)(param_1 + 0x1c);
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



undefined4 * __thiscall FUN_10030530(undefined4 *param_1,byte param_2)

{
  *param_1 = IInterpolatedVar::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10030550(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x28))();
  FUN_10190df0();
  *param_1 = CPASFilter::vftable;
  FUN_10191190(uVar1);
  *param_1 = CPASAttenuationFilter::vftable;
  return param_1;
}



int __thiscall FUN_10030590(int *param_1,undefined4 param_2)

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
      goto LAB_100305de;
    }
  }
  param_1[6] = param_1[6] + 1;
LAB_100305de:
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



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10030690(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [3];
  code *pcStack_78;
  code *pcStack_74;
  char *pcStack_70;
  char *pcStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  code *pcStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_104e1cec & 1) == 0) {
    _DAT_104e1cec = _DAT_104e1cec | 1;
    pcStack_48 = (code *)0x0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_104e1788;
    pcStack_60 = (code *)0x100306c0;
    FUN_100c78d0();
    pcStack_60 = (code *)&LAB_100c7870;
    puStack_64 = PTR_DAT_104a5d8c;
    uStack_68 = 0;
    pcStack_6c = (char *)0x0;
    pcStack_70 = "baseclass";
    pcStack_74 = (code *)&DAT_104e17c4;
    pcStack_78 = (code *)0x100306de;
    FUN_100c7730();
    pcStack_78 = (code *)&LAB_10030660;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x738;
    FUN_100c78d0(&DAT_104e1800,"m_nSequence");
    pcStack_48 = (code *)0x0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x510;
    pcStack_58 = "m_nForceBone";
    puStack_5c = &DAT_104e183c;
    pcStack_60 = (code *)0x10030718;
    FUN_100c78d0();
    pcStack_60 = FUN_100c77e0;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 0xc;
    pcStack_6c = (char *)0x504;
    pcStack_70 = "m_vecForce";
    pcStack_74 = (code *)&DAT_104e1878;
    pcStack_78 = (code *)0x10030735;
    FUN_100c7690();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x4d0;
    FUN_100c78d0(&DAT_104e18b4,"m_nSkin");
    pcStack_48 = (code *)0x0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x4d4;
    pcStack_58 = "m_nBody";
    puStack_5c = &DAT_104e18f0;
    pcStack_60 = (code *)0x1003076c;
    FUN_100c78d0();
    pcStack_60 = (code *)0x0;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 4;
    pcStack_6c = (char *)0x4d8;
    pcStack_70 = "m_nHitboxSet";
    pcStack_74 = (code *)&DAT_104e192c;
    pcStack_78 = (code *)0x10030786;
    FUN_100c78d0();
    pcStack_78 = FUN_100c77d0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x5a0;
    FUN_100c7640(&DAT_104e1968,"m_flModelWidthScale");
    pcStack_48 = FUN_100c77d0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x5a4;
    puStack_5c = local_3c;
    pcStack_58 = "m_flPoseParameter[0]";
    pcStack_60 = (code *)0x100307c3;
    puVar1 = (undefined4 *)FUN_100c7640();
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104e19a4,"m_flPoseParameter",0x5a4,4,0x18);
    FUN_100c7640(&DAT_104e19e0,"m_flPlaybackRate",0x4f8,4,0,FUN_100c77d0);
    pcStack_48 = FUN_100c77d0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x6bc;
    puStack_5c = local_3c;
    pcStack_58 = "m_flEncodedController[0]";
    pcStack_60 = (code *)0x1003082e;
    puVar1 = (undefined4 *)FUN_100c7640();
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104e1a1c,"m_flEncodedController",0x6bc,4,4);
    FUN_100c78d0(&DAT_104e1a58,"m_bClientSideAnimation",0x708,1,0,0);
    pcStack_48 = (code *)0x0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x1;
    uStack_54 = 0x544;
    pcStack_58 = "m_bClientSideFrameReset";
    puStack_5c = &DAT_104e1a94;
    pcStack_60 = (code *)0x10030893;
    FUN_100c78d0();
    pcStack_60 = (code *)0x0;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 4;
    pcStack_6c = (char *)0x70c;
    pcStack_70 = "m_nNewSequenceParity";
    pcStack_74 = (code *)&DAT_104e1ad0;
    pcStack_78 = (code *)0x100308ad;
    FUN_100c78d0();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x710;
    FUN_100c78d0(&DAT_104e1b0c,"m_nResetEventsParity");
    pcStack_48 = (code *)0x0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x1;
    uStack_54 = 0x7c4;
    pcStack_58 = "m_nMuzzleFlashParity";
    puStack_5c = &DAT_104e1b48;
    pcStack_60 = (code *)0x100308e4;
    FUN_100c78d0();
    pcStack_60 = FUN_10145000;
    puStack_64 = (undefined *)0x4;
    uStack_68 = 0x7bc;
    pcStack_6c = "m_hLightingOrigin";
    pcStack_70 = &DAT_104e1b84;
    pcStack_74 = (code *)0x100308ff;
    FUN_10144f20();
    pcStack_74 = FUN_10145000;
    pcStack_78 = (code *)0x4;
    apcStack_84[2] = (char *)0x7c0;
    apcStack_84[1] = "m_hLightingOriginRelative";
    apcStack_84[0] = &DAT_104e1bc0;
    FUN_10144f20();
    pcStack_48 = (code *)&LAB_100c7870;
    puStack_4c = &DAT_104e0e70;
    puStack_50 = (undefined *)0x0;
    uStack_54 = 0;
    pcStack_58 = "serveranimdata";
    puStack_5c = &DAT_104e1bfc;
    pcStack_60 = (code *)0x1003093a;
    FUN_100c7730();
    pcStack_60 = FUN_100c77d0;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 4;
    pcStack_6c = (char *)0x548;
    pcStack_70 = "m_fadeMinDist";
    pcStack_74 = (code *)&DAT_104e1c38;
    pcStack_78 = (code *)0x10030957;
    FUN_100c7640();
    pcStack_78 = FUN_100c77d0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x54c;
    FUN_100c7640(&DAT_104e1c74,"m_fadeMaxDist");
    pcStack_48 = FUN_100c77d0;
    puStack_4c = (undefined *)0x0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x550;
    pcStack_58 = "m_flFadeScale";
    puStack_5c = &DAT_104e1cb0;
    pcStack_60 = (code *)0x10030994;
    FUN_100c7640();
  }
  pcStack_48 = (code *)0x103854d0;
  puStack_4c = (undefined *)0x16;
  puStack_50 = &DAT_104e17c4;
  uStack_54 = 0x100309ad;
  FUN_100c7610();
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100309c0(int param_1,float *param_2,byte param_3)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar2 = *(int **)(param_1 + 0xbc);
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
        FUN_1013dcb0();
        return;
      }
      fVar1 = param_2[0xb];
      fStack_c = fStack_18 * fVar1 + *param_2;
      fStack_8 = fStack_14 * fVar1 + param_2[1];
      fStack_4 = fStack_10 * fVar1 + param_2[2];
      (*(code *)PTR_FUN_104d4da8)();
      iVar4 = 0;
      if ((_DAT_104e0d04 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_104e0d0c);
      fStack_18 = fStack_18 * fVar1;
      fStack_14 = fStack_14 * fVar1;
      fStack_10 = fVar1 * fStack_10;
      (**(code **)(*piVar2 + 0xf4))(&fStack_18,&fStack_c);
      FUN_1013dcb0();
    }
  }
  return;
}



float10 FUN_10030af0(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_3;
  fVar2 = (float10)param_2;
  if (fVar2 == fVar1) {
    fVar2 = (float10)param_1;
    if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
      return (float10)param_4;
    }
    return (float10)param_5;
  }
  fVar2 = ((float10)param_1 - fVar2) / (fVar1 - fVar2);
  fVar1 = (float10)0;
  if ((fVar1 <= fVar2) && (fVar1 = (float10)1, fVar2 <= fVar1)) {
    return (float10)param_4 + ((float10)param_5 - (float10)param_4) * fVar2;
  }
  return (float10)param_4 + ((float10)param_5 - (float10)param_4) * fVar1;
}



float10 __fastcall FUN_10030b70(int param_1)

{
  if (*(int *)(param_1 + 0x4cc) == 0) {
    return (float10)-3.4028235e+38;
  }
  return (float10)*(float *)(*(int *)(param_1 + 0x4cc) + 0x2ec);
}



int __thiscall FUN_10030b90(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x4cc) == 0) || (*(char *)(param_1 + 0x54) != '\x17')) {
    iVar1 = FUN_10041b00(param_2,param_3);
    return iVar1;
  }
  iVar3 = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x4cc) + 0x10))();
  if (0 < iVar1) {
    do {
      if (param_3 <= iVar3) {
        return iVar3;
      }
      uVar2 = (**(code **)(**(int **)(param_1 + 0x4cc) + 0x14))(iVar3);
      *(undefined4 *)(param_2 + iVar3 * 4) = uVar2;
      iVar3 = iVar3 + 1;
      iVar1 = (**(code **)(**(int **)(param_1 + 0x4cc) + 0x10))();
    } while (iVar3 < iVar1);
  }
  return iVar3;
}



undefined4 __fastcall FUN_10030c10(int param_1)

{
  CThreadFastMutex *this;
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  this = (CThreadFastMutex *)(param_1 + 2000);
  DVar1 = GetCurrentThreadId();
  if (DVar1 == *(DWORD *)this) {
LAB_10030c38:
    *(int *)(param_1 + 0x7d4) = *(int *)(param_1 + 0x7d4) + 1;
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
    if (iVar2 == 0) goto LAB_10030c38;
    CThreadFastMutex::Lock(this,DVar1,0);
  }
  iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
  if (iVar2 == 0) goto LAB_10030d1a;
  uVar3 = (**(code **)(*DAT_104f31b8 + 0xa0))(iVar2);
  *(short *)(param_1 + 0x7cc) = (short)uVar3;
  if ((short)uVar3 == -1) goto LAB_10030d1a;
  iVar2 = (**(code **)(*DAT_105831c8 + 0xa0))(uVar3);
  piVar5 = *(int **)(param_1 + 0x7c8);
  piVar6 = (int *)0x0;
  if (piVar5 == (int *)0x0) {
    if (iVar2 != 0) {
      iVar4 = FUN_10001310(0x90);
      if (iVar4 == 0) {
        piVar5 = (int *)0x0;
        FUN_10155cc0(iVar2,DAT_105831c8);
      }
      else {
        piVar5 = (int *)FUN_101562b0();
        FUN_10155cc0(iVar2,DAT_105831c8);
      }
      goto LAB_10030cef;
    }
    *(undefined2 *)(param_1 + 0x7cc) = 0xffff;
  }
  else {
LAB_10030cef:
    piVar6 = piVar5;
    if ((piVar5 != (int *)0x0) && (piVar5[1] != 0)) {
      (**(code **)(*DAT_105831c8 + 0xa0))(*(undefined2 *)(*piVar5 + 0x158));
    }
  }
  *(int **)(param_1 + 0x7c8) = piVar6;
LAB_10030d1a:
  piVar5 = (int *)(param_1 + 0x7d4);
  *piVar5 = *piVar5 + -1;
  if (*piVar5 == 0) {
    LOCK();
    *(undefined4 *)this = 0;
    UNLOCK();
  }
  return *(undefined4 *)(param_1 + 0x7d4);
}



void __fastcall FUN_10030d30(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x7c8) != 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
    if (iVar1 != 0) {
      (**(code **)(*DAT_105831c8 + 0xa4))(*(undefined2 *)(param_1 + 0x7cc));
      if ((*(int **)(param_1 + 0x7c8))[1] != 0) {
        (**(code **)(*DAT_105831c8 + 0xa4))(*(undefined2 *)(**(int **)(param_1 + 0x7c8) + 0x158));
      }
    }
  }
  return;
}



void __thiscall FUN_10030d90(int param_1,int param_2,undefined4 param_3)

{
  FUN_102bb720(param_2 * 0x30 + *(int *)(param_1 + 0x52c),param_3);
  return;
}



undefined4 __fastcall FUN_10030dc0(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x4cc) == 0) || (*(char *)(param_1 + 0x54) != '\x17')) {
    uVar1 = FUN_10043e50();
    return uVar1;
  }
  return 2;
}



void __thiscall FUN_10030de0(int param_1,int *param_2,int param_3,int param_4,float param_5)

{
  float *pfVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  
  if (((param_2 != (int *)0x0) && (pcVar2 = *(char **)(param_1 + 0x500), pcVar2 != (char *)0x0)) &&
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
        pfVar1 = (float *)((int)pfVar5 + *(int *)(param_1 + 0x500) + -param_3 + 4);
        pfVar5[-2] = (pfVar5[-2] -
                     *(float *)((int)pfVar5 + *(int *)(param_1 + 0x500) + -param_3 + 4)) * param_5 +
                     *pfVar1;
        pfVar5[-1] = (pfVar5[-1] - pfVar1[1]) * param_5 + pfVar1[1];
        *pfVar5 = (*pfVar5 - pfVar1[2]) * param_5 + pfVar1[2];
        FUN_102bebf0(iVar3 + 0x60c + *(int *)(param_1 + 0x500),param_4,param_5,param_4);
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



undefined1 __thiscall FUN_10030f20(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 unaff_retaddr;
  undefined1 *puStack_68;
  undefined1 local_60 [40];
  undefined1 auStack_38 [56];
  
  puStack_68 = local_60;
  cVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x94))(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_100444a0();
  FUN_102be7a0(param_1 + 700,auStack_38);
  FUN_102bb940(auStack_38,&puStack_68,unaff_retaddr);
  return 1;
}



undefined4 FUN_10030f90(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 local_30 [12];
  undefined4 local_24;
  undefined4 local_14;
  undefined4 local_4;
  
  cVar1 = FUN_10030f20(param_1,local_30);
  if (cVar1 == '\0') {
    return 0;
  }
  *param_2 = local_24;
  param_2[1] = local_14;
  param_2[2] = local_4;
  FUN_102bb4f0(local_30,param_3);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_10030fe0(int *param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_8;
  
  uVar4 = 0;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseAnimating::DrawModel",0,
             "Other_Model_Rendering",false,4);
  if ((char)param_1[0x1e] == '\0') {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  iVar3 = 0;
  local_8 = 0;
  if ((_DAT_104e10ec & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  piVar1 = DAT_105831c8;
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_104e10f4) == 0) goto LAB_10031115;
  (**(code **)(*DAT_105831c8 + 100))();
  iVar3 = 0;
  if ((_DAT_104e10ec & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_104e10f4) == 2) {
    uVar4 = 0x20;
  }
  if ((param_2 & 0x40000000) != 0) {
    uVar4 = uVar4 | 0x40000000;
  }
  if ((param_2 & 0x800) != 0) {
    uVar4 = uVar4 | 0x800;
  }
  (**(code **)(*param_1 + 0x84))();
  cVar2 = FUN_10043d90();
  if (cVar2 == '\0') {
    uVar4 = uVar4 | param_2;
LAB_100310f7:
    local_8 = (**(code **)(param_1[-1] + 0x290))(uVar4);
  }
  else {
    iVar3 = FUN_1002fc00();
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*(int *)(iVar3 + 4) + 0x2c))(0);
      if (iVar3 != 0) {
        uVar4 = uVar4 | 1;
        goto LAB_100310f7;
      }
    }
  }
  (**(code **)(*piVar1 + 0x68))();
LAB_10031115:
  FUN_100428d0();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return local_8;
}



void __thiscall
FUN_10031140(int *param_1,char *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 unaff_EDI;
  undefined1 *puVar5;
  undefined1 auStack_1aa [2];
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 local_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined1 auStack_180 [24];
  long lStack_168;
  undefined4 uStack_164;
  int iStack_154;
  undefined1 auStack_138 [24];
  undefined1 local_120 [32];
  char local_100 [116];
  char acStack_8c [12];
  undefined1 local_80 [128];
  
  if (param_4 < 0x138a) {
    if (param_4 == 0x1389) {
code_r0x100312df:
      switch(param_4) {
      case 0x1389:
        iVar2 = 0;
        break;
      default:
        return;
      case 0x138b:
        iVar2 = 0;
        break;
      case 0x1393:
        iVar2 = 1;
        break;
      case 0x1395:
        iVar2 = 1;
        break;
      case 0x139d:
        iVar2 = 2;
        break;
      case 0x139f:
        iVar2 = 2;
        break;
      case 0x13a9:
      case 0x13a7:
        iVar2 = 3;
      }
      if (iVar2 < param_1[0x1ed]) {
        (**(code **)(param_1[1] + 0x98))(iVar2 + 1,&local_19c,&local_1a8);
        uVar1 = (**(code **)(*DAT_104f31a8 + 0x6c))();
        FUN_10015560(&local_19c,uVar1);
        iVar2 = *(int *)PTR_PTR_104b9060;
        lVar4 = _atol(param_2);
        (**(code **)(iVar2 + 0x24))(&local_1a8,auStack_1aa + -10,lVar4,local_19c,unaff_EDI);
        return;
      }
      return;
    }
    if (param_4 != 0x14) {
      return;
    }
    uVar1 = FUN_1009e6d0(local_100,param_5,0x20);
    FUN_102c53f0(local_80,local_100,0x80);
    uVar1 = FUN_1009e6d0(local_100,uVar1,0x20);
    iVar2 = _isdigit((int)local_100[0]);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(param_1[1] + 0x90))();
    }
    else {
      iVar2 = _atol(local_100);
    }
    FUN_1009e6d0(local_100,uVar1,0x20);
    lStack_168 = _atol(local_100);
    if (iVar2 == -1) {
      return;
    }
    if (param_1[0x1ed] < iVar2) {
      return;
    }
    (**(code **)(param_1[1] + 0x98))(iVar2,&local_19c,&local_1a8);
    FUN_100155b0();
    uStack_198 = local_1a8;
    uStack_194 = uStack_1a4;
    uStack_190 = uStack_1a0;
    FUN_102bbcf0(auStack_1aa + -10,auStack_180);
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))();
    uStack_164 = *puVar3;
    iVar2 = iVar2 + 1;
    param_2 = acStack_8c;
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
        goto code_r0x100314e8;
      default:
        return;
      }
    }
    if (param_4 != 0x2329) {
      switch(param_4) {
      case 0x138a:
        (**(code **)(param_1[1] + 0x98))(1,&local_19c,&local_1a8);
        FUN_102bbcf0(auStack_1aa + -10,auStack_138);
        iVar2 = *(int *)PTR_PTR_104adf70;
        puVar5 = auStack_138;
        uVar1 = 1;
        lVar4 = _atol(param_2);
        (**(code **)(iVar2 + 0xc))(&local_1a8,lVar4,uVar1,puVar5);
        return;
      case 0x138b:
      case 0x1393:
      case 0x1395:
      case 0x139d:
      case 0x139f:
      case 0x13a7:
      case 0x13a9:
        goto code_r0x100312df;
      case 0x138c:
        FUN_10191090();
        if (param_1[0x1ed] < 1) {
          uVar1 = FUN_10041d70(param_5,0,0,0);
        }
        else {
          (**(code **)(param_1[1] + 0x98))(1,&local_19c,&local_1a8);
          uVar1 = FUN_10041d70(param_5,&local_19c,0,0);
        }
        FUN_1014d820(local_120,uVar1);
        FUN_10190e20();
        return;
      default:
        return;
      }
    }
code_r0x100314e8:
    switch(param_4) {
    case 0x2329:
      iVar2 = 0;
      break;
    default:
      return;
    case 0x2333:
      iVar2 = 1;
      break;
    case 0x233d:
      iVar2 = 2;
      break;
    case 0x2347:
      iVar2 = 3;
      break;
    case 0x2351:
      iVar2 = 4;
      break;
    case 0x235b:
      iVar2 = 5;
      break;
    case 0x2365:
      iVar2 = 6;
      break;
    case 0x236f:
      iVar2 = 7;
      break;
    case 0x2379:
      iVar2 = 8;
      break;
    case 0x2383:
      iVar2 = 9;
    }
    if (param_1[0x1ed] <= iVar2) {
      return;
    }
    iVar2 = iVar2 + 1;
    (**(code **)(param_1[1] + 0x98))(iVar2,&local_19c,&local_1a8);
    FUN_100155b0();
    uStack_198 = local_1a8;
    uStack_194 = uStack_1a4;
    uStack_190 = uStack_1a0;
    FUN_102bbcf0(auStack_1aa + -10,auStack_180);
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))();
    uStack_164 = *puVar3;
  }
  iStack_154 = iVar2;
  FUN_1019e320(param_2,&uStack_198);
  return;
}



undefined4 __fastcall FUN_10031740(int param_1)

{
  char cVar1;
  
  if ((*(char *)(param_1 + 0x708) == '\0') &&
     ((((cVar1 = *(char *)(param_1 + 0x160), cVar1 == '\x03' || (cVar1 == '\0')) ||
       (cVar1 == '\x02')) || ((cVar1 == '\x04' || (cVar1 == '\x05')))))) {
    return 0;
  }
  return 1;
}



void __fastcall FUN_10031770(int param_1)

{
  undefined4 *puStack_20;
  undefined4 uStack_18;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [12];
  
  puStack_20 = (undefined4 *)0x10031783;
  puStack_20 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x4cc) + 8))();
  FUN_100440f0();
  puStack_20 = &DAT_1056cffc;
  FUN_100441f0();
  puStack_20 = &uStack_18;
  (**(code **)(**(int **)(param_1 + 0x4cc) + 0xc))(auStack_c);
  FUN_100b9430(auStack_14,&puStack_20);
  FUN_100167c0(8);
  return;
}



void __thiscall FUN_100317e0(int param_1,undefined4 param_2)

{
  if ((*(int *)(param_1 + 0x4cc) == 0) || (*(char *)(param_1 + 0x54) != '\x17')) {
    FUN_10016d20(param_2);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x4cc) + 0x1c))(param_2);
  FUN_10031770();
  return;
}



void __fastcall FUN_10031820(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x778) = *(undefined4 *)(param_1 + 0x730);
  *(undefined4 *)(param_1 + 0x768) = *(undefined4 *)(param_1 + 0x738);
  *(undefined1 *)(param_1 + 0x775) = 0;
  *(undefined4 *)(param_1 + 0x6f0) = *(undefined4 *)(param_1 + 0x6b4);
  iVar2 = 3;
  *(undefined4 *)(param_1 + 0x6f4) = *(undefined4 *)(param_1 + 0x6b8);
  *(undefined4 *)(param_1 + 0x6f8) = *(undefined4 *)(param_1 + 0x6bc);
  *(undefined4 *)(param_1 + 0x6fc) = *(undefined4 *)(param_1 + 0x6c0);
  puVar1 = (undefined4 *)(param_1 + 0x628);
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
  FUN_100438b0();
  return;
}



void __thiscall FUN_100318e0(int *param_1,float param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  float fVar4;
  float fVar5;
  int *piVar6;
  
  iVar3 = DAT_104e0990;
  param_1[0x1e7] = -0x800001;
  param_1[0x145] = iVar3 + -1;
  piVar6 = param_1;
  (**(code **)(*param_1 + 400))(param_3);
  if ((char)param_1[0x1c2] == '\0') {
    (**(code **)(param_1[1] + 0x44))(unaff_retaddr,0x80,0x7ff00,param_2);
    return;
  }
  fVar5 = (float)param_1[0x1d0];
  fVar4 = (float)param_1[0x1dd];
  if (fVar5 < fVar4) {
    fVar4 = fVar4 - 1.0;
  }
  fVar1 = (float)param_1[0x1de];
  fVar2 = (float)param_1[0x18];
  if (fVar2 == fVar1) {
    if ((!NAN(fVar2) && !NAN(param_2)) && fVar2 < param_2 != (fVar2 == param_2)) {
      fVar4 = fVar5;
    }
  }
  else {
    fVar4 = ((fVar5 - fVar4) * (param_2 - fVar1)) / (fVar2 - fVar1) + fVar4;
  }
  if (fVar4 <= 1.0) {
    if (fVar4 < 0.0) {
      fVar4 = 0.0;
    }
  }
  else {
    fVar4 = 1.0;
  }
  if (fVar4 != (float)param_1[0x1d0]) {
    param_1[0x1d0] = (int)fVar4;
    FUN_100167c0(8);
  }
  fVar4 = 1.79366e-43;
  (**(code **)(param_1[1] + 0x44))(unaff_retaddr,0x80,0x7ff00,param_2,param_3,fVar5,piVar6);
  if (fVar4 == (float)param_1[0x1d0]) {
    return;
  }
  param_1[0x1d0] = (int)fVar4;
  FUN_100167c0(8);
  return;
}



void __fastcall FUN_10031a30(int *param_1)

{
  if (((uint)param_1[0x1c] >> 3 & 1) != 0) {
    (**(code **)(*param_1 + 0x18c))();
  }
  FUN_10245e20();
  return;
}



void __fastcall FUN_10031a50(int *param_1)

{
  if ((((char)param_1[0x1c2] != '\0') && (param_1[0x150] != -1)) && (param_1[0x1ce] != -1)) {
    (**(code **)(*param_1 + 0x17c))(1);
    (**(code **)(*param_1 + 0x2cc))(0);
  }
  return;
}



float10 __thiscall FUN_10031aa0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  if (param_2 == (int *)0x0) {
    return (float10)0;
  }
  if (-1 < param_3) {
    iVar1 = FUN_10154bc0();
    if (param_3 < iVar1) {
      param_1 = param_1 + 0x5a4;
      uVar2 = FUN_10155580(param_3);
      fVar3 = (float10)FUN_10025e80(param_2,uVar2,param_3,param_1);
      return fVar3;
    }
  }
  iVar1 = *param_2;
  uVar2 = FUN_10154bc0();
  Warning("Couldn\'t access sequence %d on model %s - only %d sequences\n",param_3,iVar1 + 0xc,uVar2
         );
  return (float10)0;
}



float10 __thiscall FUN_10031b10(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  float10 fVar2;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = (float10)FUN_1002ff20(param_2,param_3);
  fVar2 = (float10)0;
  if (fVar2 < fVar1) {
    FUN_1000c3e0(param_2,param_3,param_1 + 0x5a4,&local_c);
    fVar2 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               (local_4 * local_4 + local_8 * local_8 + local_c * local_c);
    fVar2 = fVar2 / (float10)(float)fVar1;
  }
  return fVar2;
}



int FUN_10031b80(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return -1;
  }
  iVar3 = 0;
  iVar1 = FUN_10154be0();
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_101556a0(iVar3);
      iVar1 = __stricmp((char *)(*piVar2 + (int)piVar2),param_2);
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_10154be0();
    } while (iVar3 < iVar1);
  }
  return -1;
}



float10 __thiscall FUN_10031be0(int param_1,int param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  fVar1 = param_4;
  iVar2 = FUN_10031b80(param_2,param_3);
  if (param_2 == 0) {
    return (float10)param_4;
  }
  if (iVar2 < 0) {
    return (float10)fVar1;
  }
  fVar3 = (float10)FUN_10025ba0(param_2,iVar2,param_4,&param_4);
  *(float *)(param_1 + 0x5a4 + iVar2 * 4) = param_4;
  return fVar3;
}



void __fastcall FUN_10031c50(int param_1)

{
  code *pcVar1;
  
  if (*(undefined4 **)(param_1 + 0x4cc) != (undefined4 *)0x0) {
    pcVar1 = *(code **)**(undefined4 **)(param_1 + 0x4cc);
    *(undefined4 *)(param_1 + 0x4cc) = 0;
    (*pcVar1)(1);
    FUN_10016500(0);
    if ((((DAT_1056cff0 != *(float *)(param_1 + 0x720)) ||
         (DAT_1056cff4 != *(float *)(param_1 + 0x724))) ||
        (DAT_1056cff8 != *(float *)(param_1 + 0x728))) ||
       (((*(float *)(param_1 + 0x72c) != DAT_1056cff0 ||
         (*(float *)(param_1 + 0x730) != DAT_1056cff4)) ||
        (*(float *)(param_1 + 0x734) != DAT_1056cff8)))) {
      FUN_100b9430(param_1 + 0x720,param_1 + 0x72c);
    }
  }
  *(undefined1 *)(param_1 + 0x71c) = 0;
  return;
}



undefined4 * __thiscall FUN_10031d50(int param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iStack_98;
  undefined1 auStack_90 [48];
  undefined1 local_60 [48];
  undefined1 auStack_30 [48];
  
  cVar1 = FUN_10248c10();
  if (cVar1 == '\0') {
    return (undefined4 *)0x0;
  }
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseAnimating::RecordBones",0,"Tools",false
             ,4);
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(local_60);
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))(uVar2);
  FUN_102be860(uVar2);
  puVar3 = (undefined4 *)FUN_10245e50();
  *puVar3 = *(undefined4 *)(*param_2 + 0x9c);
  iVar5 = *param_2;
  iVar6 = 0;
  if (0 < *(int *)(iVar5 + 0x9c)) {
    iVar7 = 0;
    puVar9 = puVar3 + 1;
    iStack_98 = param_3;
    puVar8 = puVar3 + 0x183;
    do {
      iVar5 = *(int *)(iVar5 + 0xa0) + iVar7 + iVar5;
      if ((*(uint *)(iVar5 + 0xa0) & 0x7ff00) == 0) {
        puVar8[-2] = 0;
        puVar8[-1] = 0;
        *puVar8 = 0;
        puVar8[1] = 0x3f800000;
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
        if (iVar5 == -1) {
          puVar4 = local_60;
        }
        else {
          puVar4 = (undefined1 *)(iVar5 * 0x30 + param_3);
        }
        FUN_102be7a0(puVar4,auStack_90);
        FUN_102bb940(auStack_90,iStack_98,auStack_30);
        FUN_102be5b0(auStack_30,puVar8 + -2,puVar9);
      }
      iVar5 = *param_2;
      iStack_98 = iStack_98 + 0x30;
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0xd8;
      puVar9 = puVar9 + 3;
      puVar8 = puVar8 + 4;
    } while (iVar6 < *(int *)(iVar5 + 0x9c));
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return puVar3;
}



int __thiscall FUN_10031ed0(int *param_1,int param_2)

{
  param_2 = param_2 + (uint)*(ushort *)((int)param_1 + 6);
  if ((int)(uint)*(ushort *)(param_1 + 1) <= param_2) {
    param_2 = param_2 - (uint)*(ushort *)(param_1 + 1);
  }
  return *param_1 + param_2 * 8;
}



void __thiscall FUN_10031ef0(int *param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  if ((int)(uint)*(ushort *)(param_1 + 1) < (int)param_2) {
    uVar5 = (uint)*(ushort *)((int)param_1 + 10);
    uVar7 = ((int)((uVar5 - 1) + (int)param_2) / (int)uVar5) * uVar5 +
            (uint)*(ushort *)(param_1 + 1);
    uVar5 = -(uint)((int)((ulonglong)uVar7 * 0xc >> 0x20) != 0) | (uint)((ulonglong)uVar7 * 0xc);
    puVar3 = (uint *)FUN_10001310(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
    if (puVar3 == (uint *)0x0) {
      param_2 = (uint *)0x0;
    }
    else {
      param_2 = puVar3 + 1;
      *puVar3 = uVar7;
      _vector_constructor_iterator_(param_2,0xc,uVar7,(_func_void_ptr_void_ptr *)&LAB_10030240);
    }
    iVar6 = 0;
    if ((short)param_1[1] != 0) {
      puVar3 = param_2 + 1;
      do {
        iVar4 = (uint)*(ushort *)((int)param_1 + 6) + iVar6;
        if ((int)(uint)*(ushort *)(param_1 + 1) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 1);
        }
        puVar2 = (uint *)(*param_1 + iVar4 * 0xc);
        puVar3[1] = puVar2[2];
        *puVar3 = puVar2[1];
        puVar3[-1] = *puVar2;
        puVar2[2] = 0;
        puVar2[1] = 0;
        iVar6 = iVar6 + 1;
        puVar3 = puVar3 + 3;
      } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 1));
    }
    iVar6 = *param_1;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(short *)(param_1 + 1) = (short)uVar7;
    if (iVar6 != 0) {
      iVar4 = *(int *)(iVar6 + -4) + -1;
      if (-1 < iVar4) {
        puVar8 = (undefined4 *)(iVar6 + *(int *)(iVar6 + -4) * 0xc + 8);
        do {
          puVar1 = puVar8 + -3;
          puVar8 = puVar8 + -3;
          FUN_100012f0(*puVar1);
          iVar4 = iVar4 + -1;
          *puVar8 = 0;
        } while (-1 < iVar4);
      }
      FUN_100012f0(iVar6 + -4);
    }
    *param_1 = (int)param_2;
  }
  return;
}



void __thiscall FUN_10032000(int *param_1,int param_2)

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
    puVar2 = (uint *)FUN_10001310(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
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
      FUN_100012f0(*param_1 + -4);
    }
    *param_1 = (int)puVar2;
  }
  return;
}



void __thiscall FUN_100320d0(int param_1,int param_2,undefined4 *param_3)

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



uint __fastcall FUN_10032120(int param_1)

{
  uint in_EAX;
  int iVar1;
  
  if (*(short *)(param_1 + 0x76) == -1) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return (uint)((1 << ((byte)iVar1 & 0x1f) & *(uint *)(param_1 + 0x78 + (iVar1 >> 5) * 4)) != 0);
}



uint __fastcall FUN_10032160(int param_1)

{
  uint uVar1;
  
  *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 3;
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x78 + uVar1 * 4) != 0) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 - 1;
  } while (-1 < (int)uVar1);
  return uVar1 & 0xffffff00;
}



undefined4 * __thiscall FUN_10032190(undefined4 *param_1,byte param_2)

{
  *param_1 = CMouthInfo::vftable;
  *(undefined2 *)(param_1 + 0xf) = 0;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_100321c0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x490);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



void __thiscall FUN_10032260(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_30 [48];
  
  uVar1 = *(uint *)(param_1 + 0x4c8);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = *(uint *)(param_1 + 0x4c8);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      FUN_100444a0();
      FUN_102be7a0(iVar2 + 700,local_30);
      FUN_100444a0();
      FUN_102bb940(param_1 + 700,local_30,param_2);
      return;
    }
  }
  FUN_102bc090(param_2);
  return;
}



void __fastcall FUN_10032320(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1[0x1f2] == 0) && (iVar2 = (**(code **)(param_1[1] + 0x28))(), iVar2 != 0)) {
    FUN_10030c10();
  }
  if (((int *)param_1[0x1f2] == (int *)0x0) || (*(int *)param_1[0x1f2] == 0)) {
    uVar3 = FUN_1030e8d0();
    FUN_10047d40(uVar3);
    if ((param_1[0x1f2] == 0) && (iVar2 = (**(code **)(param_1[1] + 0x28))(), iVar2 != 0)) {
      FUN_10030c10();
    }
    if ((int *)param_1[0x1f2] == (int *)0x0) {
      return;
    }
    if (*(int *)param_1[0x1f2] == 0) {
      return;
    }
  }
  iVar2 = param_1[0x133];
  if (iVar2 != 0) {
    iVar1 = iVar2 + 4;
    if ((iVar1 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) {
      if ((param_1[0xc1] & 0x10000000U) == 0) {
        if ((param_1[0xc1] & 0x8000000U) != 0) {
          uVar3 = FUN_100321c0(0,&C_BaseEntity::RTTI_Type_Descriptor,
                               &C_EntityFlame::RTTI_Type_Descriptor,0);
          uVar3 = ___RTDynamicCast(uVar3);
          uVar3 = FUN_10144470(param_1,uVar3,param_1 + 0x206,param_1 + 0x210,param_1 + 0x21a);
          FUN_10016c00(uVar3);
        }
      }
      else {
        FUN_10143de0(param_1,param_1[0x1f8]);
      }
      FUN_10016500(0);
      FUN_10016500(*(undefined4 *)(iVar2 + 0x1c));
      (**(code **)(param_1[1] + 0x44))(0,0xffffffff,0x7ff00,*(undefined4 *)(PTR_DAT_104aa844 + 0xc))
      ;
      *(undefined4 *)(iVar2 + 0x24) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      iVar2 = *DAT_104f31b8;
      uVar3 = FUN_100408f0(1);
      uVar3 = FUN_100408f0(uVar3);
      uVar3 = (**(code **)(iVar2 + 0x10))(uVar3);
      FUN_10144320(iVar1,uVar3);
      uVar3 = FUN_100408f0();
      FUN_101439d0(DAT_10519494,iVar1,uVar3);
      FUN_1013e000(param_1);
      FUN_10042550();
      FUN_100424e0(0);
      FUN_10040c90();
      FUN_10046590();
      (**(code **)(*param_1 + 0x1ac))(0xc4a1a000);
      if ((char)param_1[0x1f7] == '\x01') {
        FUN_101ff820(param_1,0);
      }
      FUN_10143840(param_1);
      FUN_10046bc0();
      FUN_10031770();
      return;
    }
    *(undefined1 *)(param_1 + 0x205) = 1;
    param_1[0x133] = 0;
  }
  return;
}



void __fastcall FUN_10032540(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  if (*(int *)(param_1 + 0x810) == -2) {
    return;
  }
  piVar7 = *(int **)(param_1 + 0x4cc);
  if (piVar7 == (int *)0x0) {
    return;
  }
  iVar5 = (**(code **)(*piVar7 + 0x10))();
  if (piVar7 == (int *)0xfffffffc) {
    return;
  }
  switch(*(undefined4 *)(param_1 + 0x810)) {
  case 0:
    fVar1 = *(float *)(param_1 + 0x80c) - *(float *)(PTR_DAT_104aa844 + 0xc);
    FUN_10030af0(fVar1,*(undefined4 *)(param_1 + 0x808),0,(float)*(int *)(param_1 + 0x800),
                 (float)*(int *)(param_1 + 0x804));
    uVar6 = FUN_10323720();
    *(undefined4 *)(param_1 + 0x7fc) = uVar6;
    if (fVar1 <= 0.0) {
      fVar1 = (float)piVar7[0xae];
      *(float *)(param_1 + 0x808) = fVar1;
      fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
      *(undefined4 *)(param_1 + 0x810) = 1;
      *(float *)(param_1 + 0x80c) = fVar1 + fVar2;
    }
    break;
  case 1:
    if (*(float *)(param_1 + 0x80c) < *(float *)(PTR_DAT_104aa844 + 0xc)) {
      fVar1 = (float)piVar7[0xad];
      *(float *)(param_1 + 0x808) = fVar1;
      fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
      *(undefined4 *)(param_1 + 0x810) = 2;
      *(float *)(param_1 + 0x80c) = fVar1 + fVar2;
    }
    break;
  case 2:
    fVar1 = *(float *)(param_1 + 0x80c) - *(float *)(PTR_DAT_104aa844 + 0xc);
    FUN_10030af0(fVar1,0,*(undefined4 *)(param_1 + 0x808),(float)*(int *)(param_1 + 0x800),
                 (float)*(int *)(param_1 + 0x804));
    uVar6 = FUN_10323720();
    *(undefined4 *)(param_1 + 0x7fc) = uVar6;
    if (0.0 < fVar1) break;
LAB_1003270b:
    *(undefined4 *)(param_1 + 0x810) = 0xfffffffe;
    break;
  case 0xffffffff:
    iVar3 = piVar7[0xaf];
    *(int *)(param_1 + 0x800) = iVar3;
    iVar4 = piVar7[0xb0];
    *(int *)(param_1 + 0x804) = iVar4;
    if ((iVar3 != 0) || (iVar4 != 0)) {
      *(undefined4 *)(param_1 + 0x810) = 0;
      fVar1 = (float)piVar7[0xac];
      *(float *)(param_1 + 0x808) = fVar1;
      fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
      *(int *)(param_1 + 0x7fc) = iVar3;
      *(float *)(param_1 + 0x80c) = fVar1 + fVar2;
      break;
    }
    goto LAB_1003270b;
  }
  if (0 < iVar5) {
    piVar7 = piVar7 + 8;
    do {
      if (*piVar7 != 0) {
        (**(code **)(*(int *)*piVar7 + 0x20))(0,(float)*(int *)(param_1 + 0x7fc));
      }
      piVar7 = piVar7 + 6;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (*(int **)(param_1 + 0xbc) == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1003275b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xbc) + 0x60))();
  return;
}



void __thiscall
FUN_10032780(int *param_1,undefined4 param_2,int param_3,void *param_4,void *param_5)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_46 [2];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [48];
  
  FUN_10093500(param_2,param_3,param_4,param_5);
  if (param_1[0x1f1] == 0) {
    iVar3 = (**(code **)(*param_1 + 0x28))();
    if (iVar3 != 0) {
      FUN_10030c10();
    }
  }
  piVar1 = (int *)param_1[0x1f1];
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    if (*(int *)(*piVar1 + 0x104) != 0) {
      _memset(param_4,0,param_3 * 4);
      if (param_5 != (void *)0x0) {
        _memset(param_5,0,param_3 * 4);
      }
    }
    if (0 < param_1[0x13c]) {
      cVar2 = (**(code **)(*param_1 + 0x94))(param_1[0x13c],auStack_30);
      if (cVar2 != '\0') {
        FUN_102bb5a0(auStack_46 + -10,auStack_38,auStack_44);
        iVar3 = *DAT_104f31a0;
        uVar4 = (**(code **)(*param_1 + 0x30))(auStack_44);
        uVar4 = FUN_10002540(uVar4);
        (**(code **)(iVar3 + 8))(uVar4);
      }
    }
  }
  return;
}



void FUN_10032890(void)

{
  DAT_104a5058 = 0xffffffff;
  if (DAT_104e101c != 0) {
    Msg("%d entities in bone setup array. Should have been cleaned up by now\n",DAT_104e101c);
    DAT_104e101c = 0;
  }
  return;
}



undefined4 __thiscall FUN_100328c0(undefined4 param_1,byte param_2)

{
  FUN_100fc590();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_100328e0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  if (param_1[0x1f1] == 0) {
    iVar3 = (**(code **)(*param_1 + 0x28))();
    if (iVar3 != 0) {
      FUN_10030c10();
    }
  }
  piVar1 = (int *)param_1[0x1f1];
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    cVar2 = FUN_10155db0();
    if ((cVar2 != '\0') && ((*(byte *)(param_1 + 0x1b) & 0x30) == 0)) {
      iVar3 = FUN_10154bc0();
      if ((iVar3 != 0) && ((param_1[0x132] == 0 || ((char)param_1[0x14] != '\x17')))) {
        iVar3 = FUN_10154be0();
        if ((0 < iVar3) || ((0 < *(int *)(*piVar1 + 0xa4) || (0 < *(int *)(*piVar1 + 0x11c))))) {
          return 3;
        }
      }
      return 2;
    }
  }
  return 0;
}



void __fastcall FUN_10032980(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  piVar1 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  cVar2 = FUN_10040f70();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_1 + 0x1c4))();
    if (cVar2 == '\0') {
      if (param_1[0x1f2] == 0) {
        iVar3 = (**(code **)(param_1[1] + 0x28))();
        if (iVar3 != 0) {
          FUN_10030c10();
        }
      }
      if (((int *)param_1[0x1f2] != (int *)0x0) && (*(int *)param_1[0x1f2] != 0)) {
        FUN_10002540();
        cVar2 = FUN_10155db0();
        if (cVar2 != '\0') {
          FUN_1002f820();
          goto LAB_10032a27;
        }
      }
    }
  }
  FUN_10046c50(param_1 + 0x1af,0);
  FUN_10046c50(param_1 + 0x169,0);
  FUN_10046c50(param_1 + 0x1d0,0);
LAB_10032a27:
                    // WARNING: Could not recover jumptable at 0x10032a30. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x68))();
  return;
}



void __thiscall FUN_10032a40(int param_1,undefined4 param_2)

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
  FUN_100263a0(piVar2,param_2);
  return;
}



void __thiscall FUN_10032a90(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
    if (iVar2 != 0) {
      FUN_10030c10();
    }
  }
  piVar1 = *(int **)(param_1 + 0x7c8);
  if ((((piVar1 == (int *)0x0) || (*piVar1 == 0)) || (param_2 < 0)) ||
     ((*(int *)(*piVar1 + 0x9c) <= param_2 || ((*(uint *)(piVar1[0xb] + param_2 * 4) & 0x100) == 0))
     )) {
    FUN_100444a0();
    FUN_102bb720(param_1 + 700,param_3);
    return;
  }
  if (*(int *)(param_1 + 0x514) != DAT_104e0990) {
    (**(code **)(*(int *)(param_1 + 4) + 0x44))
              (0,0xffffffff,0x100,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  }
  FUN_10030d90(param_2,param_3);
  return;
}



float10 __thiscall FUN_10032b40(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
    if (iVar1 != 0) {
      FUN_10030c10();
    }
  }
  if ((*(int **)(param_1 + 0x7c8) != (int *)0x0) && (**(int **)(param_1 + 0x7c8) != 0)) {
    iVar1 = FUN_10154be0();
    if ((param_2 <= iVar1) && (-1 < param_2)) {
      return (float10)*(float *)(param_1 + 0x5a4 + param_2 * 4);
    }
  }
  return (float10)0;
}



void __thiscall FUN_10032ba0(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  float10 fVar5;
  
  bVar3 = *(byte *)(param_1 + 0x54);
  if (0xe < bVar3) {
    if (bVar3 < 0x11) {
      iVar4 = RandomInt(0,0x31);
      if (iVar4 == 0) {
        iVar4 = RandomInt(0,1);
        if (iVar4 == 1) {
          iVar4 = 2;
        }
        pfVar1 = param_2 + iVar4 * 4;
        fVar5 = (float10)RandomFloat(0x3f800000,0x3fbdf3b6);
        *pfVar1 = (float)((float10)*pfVar1 * fVar5);
        pfVar1[1] = (float)((float10)pfVar1[1] * fVar5);
        pfVar1[2] = (float)(fVar5 * (float10)pfVar1[2]);
      }
      else {
        iVar4 = RandomInt(0,0x31);
        if (iVar4 == 0) {
          RandomInt(0,1);
          fVar5 = (float10)RandomFloat(0xc1200000,0x41200000);
          iVar4 = RandomInt(0,2);
          param_2[iVar4 * 4 + 3] = (float)fVar5 + param_2[iVar4 * 4 + 3];
        }
      }
    }
    else if (bVar3 == 0x11) {
      fVar2 = (*(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x60)) * 10.0 + 1.0;
      if (2.0 < fVar2) {
        fVar2 = 2.0;
      }
      param_2[1] = param_2[1] * fVar2;
      param_2[5] = param_2[5] * fVar2;
      param_2[9] = fVar2 * param_2[9];
    }
  }
  fVar2 = *(float *)(param_1 + 0x5a0);
  if (fVar2 == 1.0) {
    return;
  }
  *param_2 = *param_2 * fVar2;
  param_2[1] = param_2[1] * fVar2;
  param_2[2] = param_2[2] * fVar2;
  param_2[4] = fVar2 * param_2[4];
  param_2[5] = param_2[5] * fVar2;
  param_2[6] = fVar2 * param_2[6];
  return;
}



void __thiscall FUN_10032d00(int *param_1,int *param_2)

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
  if ((param_1[0x1f2] == 0) && (iVar3 = (**(code **)(param_1[1] + 0x28))(), iVar3 != 0)) {
    FUN_10030c10();
  }
  piVar1 = (int *)param_1[0x1f2];
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) &&
     (((char *)param_1[0x140] == (char *)0x0 || (*(char *)param_1[0x140] == '\0')))) {
    (**(code **)(param_2[1] + 0x44))(0,0xffffffff,0x7ff00,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
    (**(code **)(*param_2 + 0x2c))();
    uVar4 = (**(code **)(*param_1 + 0x28))(auStack_70);
    uVar4 = (**(code **)(*param_1 + 0x2c))(uVar4);
    FUN_102be860(uVar4);
    if (param_1[0x140] == 0) {
      iVar3 = FUN_10001310(0xe0c);
      param_1[0x140] = iVar3;
      if (iVar3 == 0) {
        Msg("Memory allocation of RagdollInfo_t failed!\n");
        return;
      }
    }
    _memset((void *)param_1[0x140],0,0xe0c);
    iVar3 = *(int *)(*piVar1 + 0x9c);
    *(undefined1 *)param_1[0x140] = 1;
    *(undefined4 *)(param_1[0x140] + 4) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    iVar8 = 0;
    *(int *)(param_1[0x140] + 8) = iVar3;
    if (0 < iVar3) {
      iVar9 = 0;
      iVar6 = 0;
      do {
        iVar2 = *(int *)(*(int *)(unaff_EBP + 0x40) + iVar8 * 4);
        if (iVar2 == -1) {
          puVar5 = auStack_70;
        }
        else {
          puVar5 = (undefined1 *)(iVar2 * 0x30 + *(int *)(iStack_c + 0x52c));
        }
        FUN_102be7a0(puVar5,auStack_9a + -6);
        FUN_102bb940(auStack_9a + -6,*(int *)(iStack_c + 0x52c) + iVar6,auStack_40);
        FUN_102be5b0(auStack_40,iVar9 + 0x60c + param_1[0x140],param_1[0x140] + 0xc + iVar7);
        iVar9 = iVar9 + 0x10;
        iVar8 = iVar8 + 1;
        iVar6 = iVar6 + 0x30;
        iVar7 = iVar7 + 0xc;
      } while (iVar8 < iVar3);
    }
  }
  return;
}



void __thiscall FUN_10032ef0(int param_1,int *param_2,int param_3,int param_4)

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
  
  if ((*(int *)(param_1 + 0x7c8) == 0) &&
     (iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(), iVar3 != 0)) {
    FUN_10030c10();
  }
  piVar1 = *(int **)(param_1 + 0x7c8);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    if (*(int *)(param_1 + 0x500) == 0) {
      _Dst = (void *)FUN_10001310(0xe0c);
      *(void **)(param_1 + 0x500) = _Dst;
      if (_Dst == (void *)0x0) {
        Msg("Memory allocation of RagdollInfo_t failed!\n");
        return;
      }
      _memset(_Dst,0,0xe0c);
    }
    iVar3 = *piVar1;
    iVar2 = *(int *)(iVar3 + 0xa0);
    **(undefined1 **)(param_1 + 0x500) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x500) + 4) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    *(int **)(*(int *)(param_1 + 0x500) + 8) = param_2;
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
        FUN_102be7a0(iVar3,auStack_60);
        FUN_102bb940(auStack_60,*(int *)(param_4 + 4) + iVar5,auStack_30);
        FUN_102be5b0(auStack_30,iVar4 + 0x60c + *(int *)(param_1 + 0x500),
                     iVar6 + 0xc + *(int *)(param_1 + 0x500));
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



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_10033060(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float fStack_4c;
  int iStack_48;
  
  if (param_2 != 0) {
    cVar4 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x38))();
    if (cVar4 != '\0') {
      param_1[0x1c5] = param_1[0x1c3];
      return;
    }
    FUN_1014b580(param_2,param_1[0x1ce],param_1[0x1c3] != param_1[0x1c5],
                 CONCAT31((uint3)((uint)param_1[0x1c] >> 0xb),~(byte)((uint)param_1[0x1c] >> 3)) &
                 0xffffff01);
    param_1[0x1c5] = param_1[0x1c3];
    FUN_1014b650(param_2,param_1[0x1ce],param_3,param_1[0x13e],
                 *(undefined4 *)(PTR_DAT_104aa844 + 0xc));
    iStack_48 = param_1[0x13a] + -2;
    if (-1 < iStack_48) {
      fStack_4c = (float)(iStack_48 * 0x20);
      do {
        iVar6 = param_1[0x137];
        fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
        fVar2 = *(float *)(iVar6 + 0x18 + (int)fStack_4c);
        puVar9 = (undefined4 *)(iVar6 + (int)fStack_4c);
        fVar10 = (float10)(**(code **)(*param_1 + 0x2d0))
                                    (param_2,*(undefined4 *)(iVar6 + (int)fStack_4c));
        fVar7 = (float)puVar9[4];
        fVar3 = (float)puVar9[5];
        uVar5 = FUN_1000c0e0(param_2,*puVar9);
        fVar10 = (float10)FUN_1002f910((float)(fVar10 * (float10)fVar7 * (float10)fStack_4c +
                                              (float10)fVar3),uVar5 & 0xffffff01);
        iVar6 = 0;
        if ((_DAT_104e0a34 & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar6 = *(int *)((iVar6 + 3) * 0x10 + DAT_104e0a3c);
        fVar7 = (float)(**(code **)(param_1[2] + 0x24))();
        if (fVar1 - fVar2 == fVar7) {
          iVar8 = FUN_10155580();
          FUN_10030180("%8.4f : %30s : %5.3f : %4.2f  +\n",
                       (double)*(float *)(PTR_DAT_104aa844 + 0xc),*(int *)(iVar8 + 4) + iVar8,
                       (double)(float)fVar10,(double)(float)puVar9[2]);
        }
        FUN_1002eed0(param_2,param_1[0x13c],param_5,param_6,*puVar9,(float)fVar10);
        fStack_4c = (float)(iVar6 + -0x20);
        iStack_48 = iStack_48 + -1;
      } while (-1 < iStack_48);
    }
  }
  return;
}



uint __thiscall FUN_10033270(int param_1,uint param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (((int)param_2 < 1) || (*(int *)(param_1 + 0x7b4) < (int)param_2)) {
    return param_2 & 0xffffff00;
  }
  fVar1 = 0.0;
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x7a8) + -0x4c + param_2 * 0x4c);
  if (((*(float *)(PTR_DAT_104aa844 + 0x10) <= 0.0) || (iVar4 = puVar5[0x12] * 2 >> 1, iVar4 < 1))
     || (iVar4 != *(int *)(PTR_DAT_104aa844 + 4) + -1)) {
    puVar5[0xf] = 0;
    puVar5[0x10] = 0;
  }
  else {
    FUN_102bb740(puVar5,3,&local_c);
    FUN_102bb740(param_3,3,&local_18);
    fVar2 = 1.0 / *(float *)(PTR_DAT_104aa844 + 0x10);
    fVar1 = fVar2 * (local_10 - local_4);
    puVar5[0xf] = fVar2 * (local_18 - local_c);
    puVar5[0x10] = fVar2 * (local_14 - local_8);
  }
  puVar5[0x11] = fVar1;
  puVar3 = PTR_DAT_104aa844;
  puVar5[0x12] = *(uint *)(PTR_DAT_104aa844 + 4) & 0x7fffffff;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}



void __thiscall FUN_10033350(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined1 local_30 [48];
  
  if ((param_2 != 0) && (iVar1 = FUN_10154c00(), iVar1 != 0)) {
    iVar3 = 0;
    iVar1 = FUN_10154c00();
    if (0 < iVar1) {
      do {
        iVar1 = FUN_10155810(iVar3);
        iVar2 = FUN_10155870(iVar3);
        if ((*(uint *)(iVar1 + 4) & 0x10000) == 0) {
          FUN_102bb940(iVar2 * 0x30 + param_1[0x14b],iVar1 + 0xc,local_30);
        }
        else {
          FUN_102bb740(iVar1 + 0xc,3,local_48);
          FUN_102bb5a0(local_48,iVar2 * 0x30 + param_1[0x14b],local_3c);
          FUN_102bc090(local_30);
          FUN_102bb760(local_3c,3,local_30);
        }
        (**(code **)(*param_1 + 0x2fc))(iVar3,local_30);
        iVar3 = iVar3 + 1;
        FUN_10033270(iVar3,local_30);
        iVar1 = FUN_10154c00();
      } while (iVar3 < iVar1);
    }
  }
  return;
}



undefined4 __thiscall FUN_10033450(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  
  if ((0 < param_2) && (param_2 <= *(int *)(param_1 + 0x7b0))) {
    cVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x304))();
    if (cVar2 != '\0') {
      iVar1 = *(int *)(param_1 + 0x7a4) + -0x4c + param_2 * 0x4c;
      if ((*(uint *)(iVar1 + 0x48) & 0x80000000) == 0) {
        FUN_102bb4f0(iVar1,iVar1 + 0x30);
        *(uint *)(iVar1 + 0x48) = *(uint *)(iVar1 + 0x48) | 0x80000000;
      }
      *param_4 = *(undefined4 *)(iVar1 + 0x30);
      param_4[1] = *(undefined4 *)(iVar1 + 0x34);
      param_4[2] = *(undefined4 *)(iVar1 + 0x38);
      FUN_102bb740(iVar1,3,param_3);
      return 1;
    }
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)(param_1 + -4) + 0x28))();
  *param_3 = *puVar3;
  param_3[1] = puVar3[1];
  param_3[2] = puVar3[2];
  puVar3 = (undefined4 *)(**(code **)(*(int *)(param_1 + -4) + 0x2c))();
  *param_4 = *puVar3;
  param_4[1] = puVar3[1];
  param_4[2] = puVar3[2];
  return 0;
}



uint __thiscall FUN_10033510(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint in_EAX;
  int iVar2;
  undefined4 *puVar3;
  
  if ((0 < param_2) && (param_2 <= *(int *)(param_1 + 0x7b0))) {
    in_EAX = (**(code **)(*(int *)(param_1 + -4) + 0x304))();
    if ((char)in_EAX != '\0') {
      iVar1 = *(int *)(param_1 + 0x7a4);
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



undefined4 __thiscall FUN_10033560(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  char cVar2;
  
  if ((0 < param_2) && (param_2 <= param_1[0x1ed])) {
    cVar2 = (**(code **)(*param_1 + 0x304))();
    if (cVar2 != '\0') {
      iVar1 = param_1[0x1ea] + -0x10 + param_2 * 0x4c;
      *param_3 = *(undefined4 *)(param_1[0x1ea] + -0x10 + param_2 * 0x4c);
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



uint FUN_100335d0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar1 = FUN_1015b270(param_1,param_2);
  if ((char)uVar1 != '\0') {
    piVar2 = (int *)(**(code **)(*param_1 + 0x1c))();
    if (piVar2 == (int *)0x0) {
      return 1;
    }
    while( true ) {
      uVar1 = (**(code **)(*piVar2 + 0x224))();
      if ((char)uVar1 != '\0') break;
      uVar1 = (**(code **)(*piVar2 + 0x220))();
      if ((char)uVar1 != '\0') break;
      uVar1 = (**(code **)(*piVar2 + 0x214))();
      if ((char)uVar1 != '\0') break;
      uVar1 = piVar2[0x5b];
      if (uVar1 == 0xffffffff) {
LAB_1003365c:
        piVar2 = (int *)0x0;
      }
      else {
        uVar3 = uVar1 & 0xfff;
        uVar1 = uVar1 >> 0xc;
        if (*(uint *)((int)(PTR_DAT_104aad70 + uVar3 * 0x10 + 4) + 4) != uVar1) goto LAB_1003365c;
        piVar2 = *(int **)(PTR_DAT_104aad70 + uVar3 * 0x10 + 4);
      }
      if (piVar2 == (int *)0x0) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}



undefined4 __thiscall FUN_10033670(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
    if (iVar1 != 0) {
      FUN_10030c10();
    }
  }
  if (((*(int **)(param_1 + 0x7c8) != (int *)0x0) && (**(int **)(param_1 + 0x7c8) != 0)) &&
     (-1 < param_2)) {
    iVar1 = FUN_10154be0();
    if (param_2 < iVar1) {
      iVar1 = FUN_101556a0(param_2);
      *param_3 = *(undefined4 *)(iVar1 + 8);
      *param_4 = *(undefined4 *)(iVar1 + 0xc);
      return 1;
    }
  }
  *param_3 = 0;
  *param_4 = 0x3f800000;
  return 0;
}



void __thiscall FUN_100336f0(int *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar1 = (int)param_2;
  if (((*(short *)((int)param_1 + 0x59e) != 0) && (param_2 != 0.0)) &&
     (iVar2 = FUN_10031b80(param_2,"mouth"), iVar2 != -1)) {
    iVar3 = (**(code **)(*param_1 + 0x30))();
    fStack_4 = (float)*(byte *)(iVar3 + 4) * 0.015625;
    param_2 = fStack_4;
    if (1.0 < fStack_4) {
      param_2 = 1.0;
    }
    FUN_10033670(iVar2,&fStack_c,&fStack_8);
    FUN_1002ff90(iVar1,iVar2,(1.0 - param_2) * fStack_c + fStack_8 * param_2);
    FUN_100320d0(iVar2,&fStack_4);
  }
  return;
}



void __thiscall FUN_100337c0(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_18 [2];
  undefined1 auStack_16 [10];
  undefined1 local_c [12];
  
  if ((param_2 != (int *)0x0) && (iVar3 = 0, 0 < *(int *)(*param_2 + 0x9c))) {
    iVar2 = 0;
    do {
      if (((*(uint *)(param_2[0xb] + iVar3 * 4) & param_3) != 0) &&
         (iVar1 = *(int *)(param_2[0x10] + iVar3 * 4), -1 < iVar1)) {
        FUN_102bb740(*(int *)(param_1 + 0x52c) + iVar2,3,local_c);
        FUN_102bb740(iVar1 * 0x30 + *(int *)(param_1 + 0x52c),3,local_18);
        (**(code **)(*DAT_104f31ac + 0x24))(*(int *)(param_1 + 0x52c) + iVar2,0x40400000,0);
        (**(code **)(*DAT_104f31ac + 0xc))(local_18,local_18 + -0xc,0,0xff,0xff,1,0);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x30;
    } while (iVar3 < *(int *)(*param_2 + 0x9c));
  }
  return;
}



uint __thiscall FUN_100338b0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  piVar2 = DAT_105831c8;
  if (*(int *)(param_1 + 0x514) == DAT_104e0990) {
LAB_10033969:
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x794)) {
      iVar5 = 0;
