  cVar2 = FUN_101865f0();
  cVar3 = FUN_1027a840();
  if ((cVar2 != '\0') || (cVar3 != '\0')) {
    uStack_310 = 0x1018f4a9;
    piVar4 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    if (piVar4 != (int *)0x0) {
      uStack_310 = 0x1018f4b9;
      (**(code **)(*piVar4 + 8))();
    }
    uStack_310 = 0x1018f4ca;
    (**(code **)(*DAT_105c5e5c + 100))();
    uStack_310 = 1;
    uStack_314 = 0x1018f4d6;
    (**(code **)(*piVar4 + 0x50))();
    uStack_314 = 0x1018f4e0;
    (**(code **)(*piVar4 + 0x54))();
    uStack_80 = unaff_retaddr[0x13];
    puVar10 = unaff_retaddr;
    puVar11 = auStack_c4;
    for (iVar9 = 0x30; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    uStack_7c = unaff_retaddr[0x14];
    uStack_a0 = unaff_retaddr[10];
    uStack_314 = unaff_retaddr[3];
    iStack_318 = unaff_retaddr[2];
    fVar12 = (float10)(**(code **)(*DAT_1054ca0c + 0x180))();
    fStack_78 = (float)fVar12;
    iVar9 = *DAT_1054ca18;
    uVar5 = (**(code **)(*param_1 + 0x28))();
    piVar14 = (int *)0x0;
    uVar13 = 0;
    (**(code **)(iVar9 + 0xa0))(auStack_cc,0,0,uVar5);
    (**(code **)(*piVar4 + 0x2c))(0);
    FUN_1018e050();
    (**(code **)(*(int *)PTR_DAT_10503be8 + 0x38))(&uStack_314);
    cVar2 = FUN_1027a840();
    if ((cVar2 != '\0') &&
       ((cVar2 = (char)((uint)uVar13 >> 0x18), iVar9 = iStack_208,
        (char)((uint)uVar13 >> 0x10) == '\0' || (cVar2 == '\0')))) {
      while (iVar9 = iVar9 + -1, -1 < iVar9) {
        piVar6 = (int *)(**(code **)**(undefined4 **)(iStack_318 + iVar9 * 8))();
        iVar7 = (**(code **)(*piVar6 + 0x1c))();
        cVar3 = cVar2;
        if (iVar7 != 0) {
          cVar3 = (char)((uint)uVar13 >> 0x10);
        }
        if ((cVar3 == '\0') && (0 < iStack_208)) {
          if (iVar9 != iStack_208 + -1) {
            *(undefined4 *)(iStack_318 + iVar9 * 8) =
                 *(undefined4 *)(iStack_318 + -8 + iStack_208 * 8);
            *(undefined4 *)(iStack_318 + 4 + iVar9 * 8) =
                 *(undefined4 *)(iStack_318 + -4 + iStack_208 * 8);
          }
          iStack_208 = iStack_208 + -1;
        }
      }
      iVar9 = iStack_f0;
      while (iVar9 = iVar9 + -1, -1 < iVar9) {
        piVar6 = (int *)(**(code **)**(undefined4 **)(aiStack_200[0] + iVar9 * 8))();
        iVar7 = (**(code **)(*piVar6 + 0x1c))();
        cVar3 = cVar2;
        if (iVar7 != 0) {
          cVar3 = (char)((uint)uVar13 >> 0x10);
        }
        if ((cVar3 == '\0') && (0 < iStack_f0)) {
          if (iVar9 != iStack_f0 + -1) {
            *(undefined4 *)(aiStack_200[0] + iVar9 * 8) =
                 *(undefined4 *)(aiStack_200[0] + -8 + iStack_f0 * 8);
            *(undefined4 *)(aiStack_200[0] + 4 + iVar9 * 8) =
                 *(undefined4 *)(aiStack_200[0] + -4 + iStack_f0 * 8);
          }
          iStack_f0 = iStack_f0 + -1;
        }
      }
    }
    iVar9 = 0;
    if (0 < iStack_208) {
      do {
        uVar8 = (**(code **)(**(int **)(iStack_318 + iVar9 * 8) + 0x10))();
        if ((uVar8 & 1) != 0) {
          FUN_1012ae20(0);
          bVar1 = true;
          goto LAB_1018f6d2;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iStack_208);
    }
    bVar1 = false;
LAB_1018f6d2:
    FUN_10186660(&iStack_318,0);
    if (!bVar1) {
      FUN_10187510(aiStack_200);
    }
    FUN_10186660(aiStack_200,0x80000000);
    (**(code **)(*piVar4 + 0x2c))(0,0x3f800000);
    iVar9 = *DAT_1054ca18;
    uVar13 = (**(code **)(*piVar14 + 0x28))();
    (**(code **)(iVar9 + 0xa8))(uVar13);
    (**(code **)(*piVar4 + 0x50))(1);
    (**(code **)(*piVar4 + 0x58))();
    FUN_1018df20();
    (**(code **)(iRam3dcccccd + 0x68))();
    (**(code **)(*piVar4 + 0xc))();
    (**(code **)(*piVar4 + 4))();
  }
  return;
}



void __thiscall FUN_1018f7a0(int *param_1,int *param_2,undefined4 param_3,uint param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piStack_220;
  int iStack_218;
  uint uStack_214;
  undefined1 auStack_210 [4];
  undefined1 uStack_20c;
  undefined1 uStack_20b;
  undefined1 uStack_20a;
  undefined1 uStack_209;
  undefined1 uStack_208;
  undefined1 uStack_207;
  undefined1 uStack_206;
  undefined1 uStack_205;
  undefined4 *puStack_204;
  int iStack_200;
  int *piStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  int *piStack_1e0;
  int *local_1dc;
  int aiStack_1c4 [9];
  float fStack_1a0;
  float fStack_170;
  undefined4 uStack_150;
  byte bStack_108;
  int aiStack_104 [64];
  
  local_1dc = param_1;
  piStack_1e0 = (int *)(**(code **)(*DAT_1054ca0c + 0x1f8))();
  FUN_100a08e0(param_2);
  FUN_1003fed0(1,1);
  iVar6 = (**(code **)(*DAT_105c5ea4 + 0x48))();
  if (iVar6 < 0x5a) {
    uVar7 = FUN_10001d00("left4dead");
    iVar6 = FUN_102da170(uVar7);
    if (iVar6 == 0) {
      if (DAT_10510056 != '\0') {
        DAT_10510056 = '\0';
        Msg("This game has a minimum requirement of Shader Model 2.0 to run properly.\n");
        FUN_1003cb80();
        return;
      }
      goto LAB_101903b0;
    }
  }
  piVar8 = DAT_105c5e5c;
  piStack_1fc = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  piStack_1ec = (int *)FUN_10015c10();
  uVar10 = (uint)*(ushort *)(piStack_1ec + 3);
  if (uVar10 != 0xffff) {
    do {
      iStack_1f0 = *(int *)(uVar10 * 8 + *piStack_1ec);
      cVar5 = (**(code **)(*(int *)(iStack_1f0 + 8) + 0x20))();
      if (cVar5 == '\0') {
        FUN_10045940();
      }
      uVar10 = (uint)*(ushort *)(uVar10 * 8 + 6 + *piStack_1ec);
    } while (uVar10 != 0xffff);
    piVar8 = piStack_1fc;
  }
  (**(code **)(*piVar8 + 0x68))();
  piVar8 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 8))();
  }
  piStack_1ec = (int *)(**(code **)(*piVar8 + 0x1c))();
  (**(code **)(*piVar8 + 0xc))();
  (**(code **)(*piVar8 + 4))();
  piVar9 = piStack_1e0;
  piVar8 = DAT_1054ca18;
  piStack_1fc = (int *)0x0;
  if (((char)param_1[(int)piStack_1e0 * 2 + 0xf5] != '\0') ||
     ((float)param_1[(int)piStack_1e0 * 2 + 0xf6] <= *(float *)(PTR_DAT_10503500 + 0xc))) {
    *(undefined4 *)(&DAT_10597e20 + (int)piStack_1e0 * 4) = 0;
    DAT_10597e29 = 1;
    (**(code **)(*piVar8 + 0x20))();
    FUN_100c87b0();
    FUN_10183230();
    FUN_1018cfb0(piVar9,param_2,param_3,&param_4,piStack_1ec);
    (**(code **)(*(int *)PTR_DAT_10503d4c + 0xb8))();
    iStack_1f0 = 0;
    piVar8 = (int *)FUN_10001090(0xf0);
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      FUN_10186ad0(param_1);
      piVar8[0x35] = 0;
      piVar8[0x36] = 0;
      piVar8[0x37] = 0;
      piVar8[0x38] = 0;
      piVar8[0x39] = 0;
      piVar8[0x3a] = 0;
      *piVar8 = (int)&PTR_FUN_1040e22c;
      piVar8[0x3b] = 0;
    }
    cVar5 = FUN_101899e0(param_2,&param_4,&iStack_1f0);
    uStack_1f4 = CONCAT31(uStack_1f4._1_3_,cVar5);
    if (cVar5 != '\0') {
      (**(code **)param_1[0xf3])(piVar8);
    }
    if (piVar8 != (int *)0x0) {
      piVar9 = piVar8 + 1;
      LOCK();
      iVar6 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if ((iVar6 == 1) && (cVar5 = (**(code **)(*piVar8 + 4))(), cVar5 != '\0')) {
        (**(code **)*piVar8)(1);
      }
    }
    piVar8 = DAT_105c5e5c;
    if ((param_4 & 1) == 0) {
      (**(code **)(*DAT_105c5e5c + 100))();
      iVar6 = (**(code **)*DAT_1054ca50)(param_2 + 0xb,0xffffffff,0);
      if (iVar6 == 1) {
        param_4 = param_4 | 1;
      }
      (**(code **)(*piVar8 + 0x68))();
    }
    (**(code **)(*param_1 + 0x84))(param_2);
    if (DAT_10597e2c == 0) {
      FUN_1018cc00(uStack_1f8,uStack_1f4,param_2,param_4,0,param_5 & 1,0,0);
    }
    else {
      (**(code **)(*param_1 + 0xa0))(param_2,param_4,DAT_10597e2c);
    }
    DAT_10597e28 = 1;
    (**(code **)(*param_1 + 0x88))(param_2);
    (**(code **)(*DAT_1054ca0c + 0x134))();
    piVar8 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))();
    }
    (**(code **)(*piVar8 + 0xac))(0);
    (**(code **)(*piVar8 + 0xc))();
    (**(code **)(*piVar8 + 4))();
    (**(code **)(*DAT_1054ca18 + 0x24))();
    (**(code **)(*DAT_1054ca18 + 0x44))();
    (**(code **)(*param_1 + 0x90))();
    if (*(int *)(DAT_1056c26c + 0x30) == 0) {
      cVar5 = FUN_10181a70();
      if (cVar5 != '\0') {
        FUN_10185ff0(DAT_105c5e94);
        FUN_101843a0(param_2);
        piVar8 = (int *)CONCAT13(uStack_205,CONCAT12(uStack_206,CONCAT11(uStack_207,uStack_208)));
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 0xc))();
          (**(code **)(*piVar8 + 4))();
        }
        uStack_208 = 0;
        uStack_207 = 0;
        uStack_206 = 0;
        uStack_205 = 0;
      }
      if ((param_2[0x1d] != 1) && (*(int *)(DAT_10596ddc + 0x30) != 0)) {
        FUN_10185ff0(DAT_105c5e94);
        FUN_10183920(param_2);
        piVar8 = (int *)CONCAT13(uStack_205,CONCAT12(uStack_206,CONCAT11(uStack_207,uStack_208)));
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 0xc))();
          (**(code **)(*piVar8 + 4))();
        }
        uStack_208 = 0;
        uStack_207 = 0;
        uStack_206 = 0;
        uStack_205 = 0;
      }
    }
    piVar8 = (int *)FUN_101d53a0();
    (**(code **)(*piVar8 + 0x88))(param_2);
    FUN_1018f460(param_2,param_5 & 1);
    FUN_100869c0();
    piVar8 = (int *)FUN_1017c800();
    (**(code **)(*piVar8 + 8))
              (&uStack_1f8,(int)&uStack_1f8 + 1,(int)&uStack_1f8 + 2,(int)&uStack_1f8 + 3,
               auStack_210);
    FUN_101814e0(CONCAT13(uStack_209,CONCAT12(uStack_20a,CONCAT11(uStack_20b,uStack_20c))),
                 CONCAT13(uStack_208,CONCAT12(uStack_209,CONCAT11(uStack_20a,uStack_20b))),
                 CONCAT13(uStack_207,CONCAT12(uStack_208,CONCAT11(uStack_209,uStack_20a))),
                 CONCAT13(uStack_206,CONCAT12(uStack_207,CONCAT11(uStack_208,uStack_209))));
    FUN_101c1790();
    FUN_10187560(*param_2,param_2[1],param_2[2],param_2[3]);
    (**(code **)(*DAT_1054ca0c + 0x8c))();
    iVar6 = (**(code **)(*DAT_105c5ea4 + 0x8c))();
    if (iVar6 != 0) {
      piVar8 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)();
      }
      (**(code **)(*piVar8 + 8))();
      piStack_1fc = (int *)0x3f800000;
      uStack_1f8 = (int *)0x3f800000;
      uStack_1f4 = 0x3f800000;
      (**(code **)(*piVar8 + 0x234))();
      (**(code **)(*piVar8 + 0xc))();
      (**(code **)(*piVar8 + 4))();
      piStack_220 = (int *)0x0;
    }
    if ((*(int *)(DAT_1056c26c + 0x30) == 0) && ((*(byte *)(param_2 + 0x2f) & 4) != 0)) {
      FUN_10185ff0();
      if (DAT_10598db4 == '\0') {
        DAT_10598db4 = '\x01';
        piVar8 = (int *)CommandLine_Tier0();
        iVar6 = (**(code **)(*piVar8 + 0xc))("-timeload");
        if (iVar6 != 0) {
          fVar11 = (float10)Plat_FloatTime();
          Warning("time to initial render = %f\n",(double)fVar11);
        }
      }
      uStack_214 = uStack_214 & 0xffffff00;
      iVar6 = FUN_1005dfb0();
      if (iVar6 != 0) {
        uStack_214 = CONCAT31(uStack_214._1_3_,(char)(*(uint *)(iVar6 + 0xb8) >> 2)) & 0xffffff01;
      }
      FUN_10184970(*param_2,param_2[1],param_2[2],param_2[3],uStack_214);
      if (piStack_220 != (int *)0x0) {
        (**(code **)(*piStack_220 + 0xc))();
        (**(code **)(*piStack_220 + 4))();
      }
    }
    (**(code **)(*DAT_1054ca0c + 0x18c))(*param_2,param_2[1],param_2[2]);
    iVar6 = param_2[1];
    iVar1 = param_2[2];
    iVar2 = *param_2;
    iVar3 = param_2[3];
    cVar5 = (**(code **)(*DAT_1054ca0c + 400))();
    if (cVar5 == '\0') {
      (**(code **)(*(int *)PTR_PTR_1050c958 + 0x28))(iVar2,iVar6,iVar1,iVar3);
    }
    piVar8 = (int *)FUN_101d53a0();
    (**(code **)(*piVar8 + 0x8c))(param_2);
    FUN_10187fb0(param_2);
    if ((char)param_1[iStack_218 * 2 + 0xf5] != '\0') {
      piVar8 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 8))();
      }
      iVar1 = *piVar8;
      uVar7 = FUN_10156a00(0,0,0);
      (**(code **)(iVar1 + 0x1b8))(uVar7);
      (**(code **)(*piVar8 + 0xc))();
      (**(code **)(*piVar8 + 4))();
      *(undefined1 *)(param_1 + iStack_218 * 2 + 0xf5) = 0;
    }
    piVar8 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))();
    }
    (**(code **)(*piVar8 + 0x18))(iVar6);
    (**(code **)(*piVar8 + 0xc))();
    (**(code **)(*piVar8 + 4))();
    if ((char)param_1[0xd6] != '\0') {
      piVar8 = param_1 + 0x69;
      piVar9 = aiStack_104;
      for (iVar6 = 0x30; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar9 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar9 = piVar9 + 1;
      }
      piVar8 = piStack_1e0 + 0xa4;
      piVar9 = aiStack_1c4;
      for (iVar6 = 0x30; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar9 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar9 = piVar9 + 1;
      }
      fVar11 = (float10)FUN_10177460(fStack_1a0,fStack_170 * 0.75);
      param_1 = piStack_1e0;
      fStack_1a0 = (float)fVar11;
      pcVar4 = *(code **)(*piStack_1e0 + 0x18);
      bStack_108 = bStack_108 & 0xfb;
      uStack_150 = 1;
      *(undefined1 *)(piStack_1e0 + 0xd6) = 0;
      (*pcVar4)(aiStack_1c4,param_3,piStack_1e0[0xd4],piStack_1e0[0xd5]);
      FUN_100a08e0(aiStack_104);
    }
  }
  else {
    iVar6 = FUN_10001090(0x10c);
    if (iVar6 == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_10187160(param_1);
    }
    FUN_10189a90(param_2);
    (**(code **)param_1[0xf3])(piVar8);
    DAT_10597e29 = 1;
    DAT_10597e28 = 1;
    if (piVar8 != (int *)0x0) {
      piVar9 = piVar8 + 1;
      LOCK();
      iVar6 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if ((iVar6 == 1) && (cVar5 = (**(code **)(*piVar8 + 4))(), cVar5 != '\0')) {
        (**(code **)*piVar8)(1);
      }
    }
  }
  cVar5 = FUN_10171900();
  if (cVar5 != '\0') {
    piVar8 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))();
    }
    (**(code **)(*piVar8 + 0x1ac))();
    (**(code **)(*DAT_105c5e98 + 0x74))(&puStack_204,&uStack_1f8);
    if (*param_2 != 0) {
      (**(code **)(*piVar8 + 0x98))(*param_2,param_2[1],1,param_2[3]);
      uVar13 = 0;
      uVar12 = 0;
      uVar7 = 0;
      (**(code **)(*piVar8 + 0x120))();
      (**(code **)(*piVar8 + 0x30))(1,0,0,uVar7,uVar12,uVar13);
    }
    if (*param_2 + param_2[2] !=
        CONCAT13(uStack_209,CONCAT12(uStack_20a,CONCAT11(uStack_20b,uStack_20c)))) {
      (**(code **)(*piVar8 + 0x98))(*param_2 + param_2[2] + -1,param_2[1],1,param_2[3]);
      uVar13 = 0;
      uVar12 = 0;
      uVar7 = 0;
      (**(code **)(*piVar8 + 0x120))();
      (**(code **)(*piVar8 + 0x30))(1,0,0,uVar7,uVar12,uVar13);
    }
    if (param_2[1] != 0) {
      (**(code **)(*piVar8 + 0x98))(*param_2,param_2[1],param_2[2],1);
      uVar13 = 0;
      uVar12 = 0;
      uVar7 = 0;
      (**(code **)(*piVar8 + 0x120))();
      (**(code **)(*piVar8 + 0x30))(1,0,0,uVar7,uVar12,uVar13);
    }
    if (param_2[3] + param_2[1] != iStack_200) {
      (**(code **)(*piVar8 + 0x98))(*param_2,param_2[3] + param_2[1] + -1,param_2[2],1);
      uVar13 = 0;
      uVar12 = 0;
      uVar7 = 0;
      (**(code **)(*piVar8 + 0x120))();
      (**(code **)(*piVar8 + 0x30))(1,0,0,uVar7,uVar12,uVar13);
    }
    (**(code **)(*piVar8 + 0x1b0))();
    (**(code **)(*piVar8 + 4))();
    (**(code **)(*piVar8 + 0xc))();
    (**(code **)(*piVar8 + 4))();
  }
  uStack_1f8 = param_1 + 0x69;
  FUN_100a08e0(param_3);
  piVar8 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 8))();
  }
  puStack_204 = (undefined4 *)(*DAT_1054ca18 + 0xa4);
  uVar7 = (**(code **)(*param_1 + 0x28))();
  (*(code *)*puStack_204)(param_3,0,iStack_1f0,uVar7);
  (**(code **)(*param_1 + 0x94))(param_3);
  if ((param_5 & 2) != 0) {
    CVProfile::EnterScope((CVProfile *)g_VProfCurrentProfile_exref,"VGui_DrawHud",0,"VGUI",false,4);
    FUN_10171f70();
    iStack_1f0 = 0;
    piStack_1ec = (int *)0x0;
    uStack_1e8 = 0;
    uStack_1e4 = 0;
    piStack_1e0 = (int *)0x0;
    iStack_218 = FUN_101e2f50();
    FUN_10231af0(0,&iStack_218);
    iVar6 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    if (iVar6 == 0) {
      iStack_218 = FUN_101e2f80();
      FUN_10231af0(uStack_1e4,&iStack_218);
      iStack_218 = (**(code **)(*DAT_1054ca2c + 4))(6);
      FUN_10231af0(uStack_1e4,&iStack_218);
    }
    FUN_10186720(&iStack_1f0,param_3);
    DAT_10597e28 = 1;
    (**(code **)(*DAT_1054ca18 + 0x98))(2);
    DAT_10597e28 = 0;
    FUN_101720f0();
    piVar9 = (int *)FUN_101d53a0();
    (**(code **)(*piVar9 + 0x84))();
    (**(code **)(*piVar8 + 0x10))(0);
    FUN_100918b0();
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  FUN_10180230(param_3);
  (**(code **)(*param_1 + 0x98))(param_3);
  DAT_10597e29 = 0;
  DAT_10597e28 = 0;
  FUN_1017eff0();
  iVar6 = *DAT_1054ca18;
  uVar7 = (**(code **)(*param_1 + 0x28))();
  (**(code **)(iVar6 + 0xa8))(uVar7);
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0xc))();
    (**(code **)(*piVar8 + 4))();
  }
  FUN_1018b210();
  FUN_100a08e0(param_2);
LAB_101903b0:
  FUN_1003cb80();
  return;
}



void __fastcall FUN_101903d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  iVar2 = (**(code **)(*(int *)(DAT_1054ca38 + 4) + 8))(PTR_s_voice_ban_dt_10510058,&DAT_10404858);
  if (iVar2 != 0) {
    uStack_10 = 1;
    (**(code **)(*(int *)(DAT_1054ca38 + 4) + 4))(&uStack_10,4,iVar2);
    iVar3 = 0x100;
    do {
      for (iVar1 = *(int *)(param_1 + 0x24); iVar1 != param_1; iVar1 = *(int *)(iVar1 + 0x24)) {
        (**(code **)(*(int *)(DAT_1054ca38 + 4) + 4))(iVar1,0x20,iVar2);
      }
      param_1 = param_1 + 0x28;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    (**(code **)(*(int *)(DAT_1054ca38 + 4) + 0xc))(iVar2);
  }
  return;
}



void __fastcall FUN_10190470(int param_1)

{
  int iVar1;
  
  param_1 = param_1 + 0x28;
  iVar1 = 0x40;
  do {
    *(int *)(param_1 + -8) = param_1 + -0x28;
    *(int *)(param_1 + -4) = param_1 + -0x28;
    *(int *)(param_1 + 0x48) = param_1 + 0x28;
    *(int *)(param_1 + 0x4c) = param_1 + 0x28;
    *(int *)(param_1 + 0x20) = param_1;
    *(int *)(param_1 + 0x24) = param_1;
    *(int *)(param_1 + 0x70) = param_1 + 0x50;
    *(int *)(param_1 + 0x74) = param_1 + 0x50;
    param_1 = param_1 + 0xa0;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



byte * __thiscall FUN_101904b0(int param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  
  bVar4 = 0;
  iVar6 = 8;
  pbVar1 = param_2 + 2;
  do {
    bVar4 = bVar4 + pbVar1[-2] + pbVar1[-1] + pbVar1[1] + *pbVar1;
    iVar6 = iVar6 + -1;
    pbVar1 = pbVar1 + 4;
  } while (iVar6 != 0);
  pbVar1 = *(byte **)(param_1 + 0x24 + (uint)bVar4 * 0x28);
  do {
    if (pbVar1 == (byte *)(param_1 + (uint)bVar4 * 0x28)) {
      return (byte *)0x0;
    }
    uVar2 = 0x20;
    pbVar5 = pbVar1;
    pbVar7 = param_2;
    do {
      if (*(int *)pbVar7 != *(int *)pbVar5) goto LAB_10190528;
      uVar2 = uVar2 - 4;
      pbVar5 = pbVar5 + 4;
      pbVar7 = pbVar7 + 4;
    } while (3 < uVar2);
    if (uVar2 == 0) {
LAB_10190585:
      iVar3 = 0;
    }
    else {
LAB_10190528:
      iVar6 = (uint)*pbVar7 - (uint)*pbVar5;
      if (iVar6 == 0) {
        if (uVar2 == 1) goto LAB_10190585;
        iVar6 = (uint)pbVar7[1] - (uint)pbVar5[1];
        if (iVar6 == 0) {
          if (uVar2 == 2) goto LAB_10190585;
          iVar6 = (uint)pbVar7[2] - (uint)pbVar5[2];
          if (iVar6 == 0) {
            if ((uVar2 == 3) || (iVar6 = (uint)pbVar7[3] - (uint)pbVar5[3], iVar6 == 0))
            goto LAB_10190585;
          }
        }
      }
      iVar3 = 1;
      if (iVar6 < 1) {
        iVar3 = -1;
      }
    }
    if (iVar3 == 0) {
      return pbVar1;
    }
    pbVar1 = *(byte **)(pbVar1 + 0x24);
  } while( true );
}



undefined4 * __thiscall FUN_101905b0(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar2 = (undefined4 *)FUN_10001090(0x28);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  bVar1 = 0;
  iVar4 = 8;
  pcVar3 = (char *)((int)param_2 + 2);
  do {
    bVar1 = bVar1 + pcVar3[-2] + pcVar3[-1] + pcVar3[1] + *pcVar3;
    iVar4 = iVar4 + -1;
    pcVar3 = pcVar3 + 4;
  } while (iVar4 != 0);
  param_1 = param_1 + (uint)bVar1 * 0x28;
  puVar5 = puVar2;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_2;
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar2[9] = param_1;
  puVar2[8] = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 **)(param_1 + 0x20) = puVar2;
  *(undefined4 **)(puVar2[8] + 0x24) = puVar2;
  return puVar2;
}



undefined4 __fastcall FUN_10190630(undefined4 param_1)

{
  FUN_10190470();
  return param_1;
}



void __fastcall FUN_10190640(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0x100;
  do {
    iVar2 = *(int *)(param_1 + 0x24);
    while (iVar2 != param_1) {
      iVar1 = *(int *)(iVar2 + 0x24);
      FUN_10046ec0(iVar2);
      iVar2 = iVar1;
    }
    param_1 = param_1 + 0x28;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_10190470();
  return;
}



bool FUN_10190680(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_101904b0(param_1);
  return iVar1 != 0;
}



void FUN_101906a0(undefined4 param_1,char param_2)

{
  int iVar1;
  
  if (param_2 == '\0') {
    iVar1 = FUN_101904b0(param_1);
    if (iVar1 != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x24) = *(undefined4 *)(iVar1 + 0x24);
      *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x20) = *(undefined4 *)(iVar1 + 0x20);
      FUN_10046ec0(iVar1);
      return;
    }
  }
  else {
    iVar1 = FUN_101904b0(param_1);
    if (iVar1 == 0) {
      FUN_101905b0(param_1);
    }
  }
  return;
}



void thunk_FUN_10190640(void)

{
  FUN_10190640();
  return;
}



undefined4 FUN_10190710(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  
  uStack_30 = 0x1019071c;
  FUN_10190640();
  uStack_30 = 0;
  puStack_34 = &DAT_103ea2d4;
  puStack_38 = PTR_s_voice_ban_dt_10510058;
  iVar1 = (**(code **)(*(int *)(DAT_1054ca38 + 4) + 8))();
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(DAT_1054ca38 + 4))(&uStack_30,4);
    if (iVar1 == 1) {
      (**(code **)(*(int *)(DAT_1054ca38 + 4) + 0x10))(1,0,2);
      iVar2 = (**(code **)(*(int *)(DAT_1054ca38 + 4) + 0x14))(1);
      (**(code **)(*(int *)(DAT_1054ca38 + 4) + 0x10))(1,4,1);
      for (uVar3 = iVar2 - 4U >> 5; uVar3 != 0; uVar3 = uVar3 - 1) {
        (*(code *)**(undefined4 **)(DAT_1054ca38 + 4))(&puStack_38,0x20,1);
        FUN_101905b0(&puStack_38);
      }
    }
    (**(code **)(*(int *)(DAT_1054ca38 + 4) + 0xc))(iVar1);
  }
  return 1;
}



void FUN_10190800(void)

{
  if (DAT_10598db8 != (undefined4 *)0x0) {
    (**(code **)*DAT_10598db8)(1);
  }
  DAT_10598db8 = (undefined4 *)0x0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10190820(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_1040ecb8;
  if ((int *)param_1[0xa0d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa0d] + 0x34))();
  }
  _DAT_10598dbc = 0;
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x90))();
  if ((iVar1 != 0) && (*(char *)(param_1 + 0xa0e) != '\0')) {
    FUN_101903d0(iVar1);
  }
  thunk_FUN_10190640();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10190880(undefined4 param_1)

{
  _DAT_1051005c = param_1;
  return;
}



void __fastcall FUN_10190890(int param_1)

{
  *(undefined1 *)(param_1 + 0x24) = 0;
                    // WARNING: Could not recover jumptable at 0x1019089c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x20) + 8))();
  return;
}



void FUN_101908a0(undefined4 param_1)

{
  char cVar1;
  undefined1 local_90 [36];
  undefined1 auStack_6c [108];
  
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x20))(param_1,local_90);
  if (cVar1 == '\0') {
    return;
  }
  FUN_10190680(auStack_6c);
  return;
}



void __fastcall FUN_101908f0(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *unaff_retaddr;
  undefined1 local_c [12];
  
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x244))(local_c);
  *unaff_retaddr = *puVar3;
  unaff_retaddr[1] = puVar3[1];
  pcVar1 = *(code **)(*param_1 + 0x2c);
  unaff_retaddr[2] = puVar3[2];
  puVar3 = (undefined4 *)(*pcVar1)();
  uVar2 = puVar3[1];
  *unaff_retaddr = *puVar3;
  unaff_retaddr[1] = uVar2;
  return;
}



undefined4 __thiscall FUN_10190950(undefined4 param_1,byte param_2)

{
  FUN_10190820();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10190970(int param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uStack_b14;
  undefined1 local_b00 [44];
  undefined1 auStack_ad4 [212];
  undefined1 auStack_a00 [512];
  undefined1 local_800 [2048];
  
  if (DAT_1054ca08 == '\0') {
    if (*(int *)(DAT_10598e24 + 0x30) != 0) {
      Msg("CVoiceStatus::UpdateServerState: g_bLevelInitialized\n");
      return;
    }
  }
  else {
    iVar6 = 0;
    uVar3 = (uint)(*(int *)(DAT_10598ddc + 0x30) != 0);
    if ((param_2 != '\0') || (*(uint *)(param_1 + 8) != uVar3)) {
      *(uint *)(param_1 + 8) = uVar3;
      FUN_102db0e0(local_b00,0x100,"VModEnable %d",uVar3);
      uVar4 = (**(code **)(*DAT_1054ca0c + 0x204))();
      FUN_100a70f0("CVoiceStatus::UpdateServerState",uVar4);
      (**(code **)(*DAT_1054ca0c + 0x18))(local_b00,1);
      FUN_100a0290();
      if (*(int *)(DAT_10598e24 + 0x30) != 0) {
        Msg("CVoiceStatus::UpdateServerState: Sending \'%s\'\n",local_b00);
      }
    }
    FUN_102db010(local_800,&DAT_1040ecf8,0x800);
    uVar5 = 0;
    uStack_b14 = 0;
    uVar3 = 0;
    do {
      if (0x1f < iVar6) break;
      uVar1 = uVar3 + 1;
      cVar2 = (**(code **)(*DAT_1054ca0c + 0x20))(uVar1,local_b00);
      if (cVar2 != '\0') {
        cVar2 = FUN_10190680(auStack_ad4);
        if (cVar2 != '\0') {
          uVar5 = uVar5 | 1 << ((byte)uVar3 & 0x1f);
        }
        if ((*(uint *)(param_1 + 0x1c + (iVar6 >> 5) * 4) & 1 << ((byte)iVar6 & 0x1f)) != 0) {
          uStack_b14 = uStack_b14 | 1 << ((byte)uVar3 & 0x1f);
        }
      }
      iVar6 = iVar6 + 1;
      uVar3 = uVar1;
    } while (uVar1 < 0x20);
    FUN_102db0e0(auStack_a00,0x200,&DAT_1040ecf0,uVar5);
    FUN_102da8e0(local_800,auStack_a00,0x800,0xffffffff);
    if ((uStack_b14 == uVar5) && (param_2 == '\0')) {
      if (*(int *)(DAT_10598e24 + 0x30) != 0) {
        Msg("CVoiceStatus::UpdateServerState: no change\n");
      }
    }
    else {
      if (*(int *)(DAT_10598e24 + 0x30) != 0) {
        Msg("CVoiceStatus::UpdateServerState: Sending \'%s\'\n",local_800);
      }
      (**(code **)(*DAT_1054ca0c + 0x18))(local_800,0);
    }
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  }
  return;
}



void FUN_10190e90(undefined4 param_1)

{
  char cVar1;
  undefined1 local_90 [36];
  undefined1 auStack_6c [108];
  
  if (*(int *)(DAT_10598e24 + 0x30) != 0) {
    Msg("CVoiceStatus::SetPlayerBlockedState part 1\n");
  }
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x20))(param_1,local_90);
  if (cVar1 != '\0') {
    if (*(int *)(DAT_10598e24 + 0x30) != 0) {
      Msg("CVoiceStatus::SetPlayerBlockedState part 2\n");
    }
    if (*(int *)(DAT_10598e24 + 0x30) != 0) {
      cVar1 = FUN_10190680(auStack_6c);
      Msg("CVoiceStatus::SetPlayerBlockedState: setting player %d ban to %d\n",param_1,cVar1 == '\0'
         );
    }
    cVar1 = FUN_10190680(auStack_6c);
    FUN_101906a0(auStack_6c,cVar1 == '\0');
    FUN_10190970(0);
  }
  return;
}



void __fastcall FUN_10191080(int param_1)

{
  int iVar1;
  float *pfVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)(param_1 + 0x29);
  pfVar2 = (float *)(param_1 + 0x284c);
  iVar1 = 4;
  do {
    puVar3[-4] = 0;
    *puVar3 = 0;
    if (*pfVar2 != -1.0) {
      (**(code **)((int)pfVar2[-2] + 4))(pfVar2);
      *pfVar2 = -1.0;
    }
    puVar3 = puVar3 + 1;
    pfVar2 = pfVar2 + 3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



void __fastcall FUN_101910d0(int param_1)

{
  if (1.0 < *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 4)) {
    FUN_10190970(0);
  }
  return;
}



void __fastcall FUN_10191100(float param_1)

{
  uint *puVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float fVar11;
  float unaff_EBX;
  int iVar12;
  float unaff_EDI;
  float10 fVar13;
  float fVar14;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float local_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float *pfStack_54;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  
  local_21c = param_1;
  if (*(int *)(DAT_10598f44 + 0x30) == 0) {
    if (*(int *)(DAT_10598efc + 0x30) != 0) {
      iVar12 = FUN_1005dfb0(0xffffffff);
      iVar7 = FUN_1005e220();
      if ((*(int *)(DAT_105b4d1c + 0x30) == 0) ||
         (fVar13 = (float10)FUN_100d51e0(),
         fVar13 <= (float10)*(float *)((int)param_1 + (iVar7 * 3 + 0xa11) * 4 + 8))) {
        cVar3 = *(char *)(iVar7 + 0x25 + (int)param_1);
      }
      else {
        cVar3 = '\0';
      }
      iVar12 = (**(code **)(*(int *)(iVar12 + 8) + 0x24))();
      puVar1 = (uint *)((int)param_1 + 0x10 + (iVar12 + -1 >> 5) * 4);
      uVar5 = 1 << ((byte)(iVar12 + -1) & 0x1f);
      if (cVar3 == '\0') {
        *puVar1 = *puVar1 & ~uVar5;
      }
      else {
        *puVar1 = *puVar1 | uVar5;
      }
    }
  }
  else {
    iVar12 = 0;
    do {
      iVar7 = iVar12 + 1;
      iVar4 = (**(code **)(*(int *)(PTR_DAT_10503b84 + 0x10014) + 0xc))(iVar7);
      if (((iVar4 != 0) && ((int *)(iVar4 + 8) != (int *)0x0)) &&
         (cVar3 = (**(code **)(*(int *)(iVar4 + 8) + 0x20))(), cVar3 == '\0')) {
        if (*(int *)(DAT_10598f44 + 0x30) < 1) {
          puVar1 = (uint *)((int)param_1 + 0x10 + (iVar12 >> 5) * 4);
          *puVar1 = *puVar1 & ~(1 << ((byte)iVar12 & 0x1f));
        }
        else {
          puVar1 = (uint *)((int)param_1 + 0x10 + (iVar12 >> 5) * 4);
          *puVar1 = *puVar1 | 1 << ((byte)iVar12 & 0x1f);
        }
      }
      iVar12 = iVar7;
    } while (iVar7 < 0x20);
  }
  if ((*(char *)((int)param_1 + 0x2840) == '\0') && (*(int *)((int)param_1 + 0x2834) != 0)) {
    piVar6 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))();
    }
    iVar12 = 0;
    do {
      if ((((((*(uint *)((int)local_21c + 0x10 + (iVar12 >> 5) * 4) & 1 << ((byte)iVar12 & 0x1f)) !=
              0) && (iVar7 = (**(code **)(*(int *)(PTR_DAT_10503b84 + 0x10014) + 0xc))(iVar12 + 1),
                    iVar7 != 0)) && (piVar8 = (int *)(iVar7 + 8), piVar8 != (int *)0x0)) &&
          ((cVar3 = (**(code **)(*piVar8 + 0x20))(), cVar3 == '\0' &&
           (piVar8 = (int *)___RTDynamicCast(piVar8,0,&PTR_PTR_104fc3b0,&PTR_PTR_104ff45c,0),
           piVar8 != (int *)0x0)))) &&
         ((cVar3 = FUN_1005e5c0(), cVar3 == '\0' &&
          (cVar3 = (**(code **)(*piVar8 + 0x380))(), cVar3 == '\0')))) {
        if (piVar8[0x2e7] < 1) {
          FUN_101908f0(&fStack_250);
        }
        else {
          (**(code **)(*piVar8 + 0x120))(piVar8[0x2e7],&fStack_250);
          unaff_EBX = 0.0;
          iVar7 = (**(code **)(*piVar8 + 0x2c))();
          fStack_250 = fStack_250 - *(float *)(iVar7 + 8);
          pfVar9 = (float *)(**(code **)(piVar8[1] + 4))();
          fStack_250 = *pfVar9 + fStack_250;
          fStack_24c = pfVar9[1] + fStack_24c;
          fStack_248 = pfVar9[2] + fStack_248;
        }
        fStack_248 = *(float *)(DAT_10598eb4 + 0x2c) + fStack_248;
        puVar10 = (undefined4 *)FUN_10185300();
        uStack_23c = *puVar10;
        uStack_238 = puVar10[1];
        fStack_234 = (float)puVar10[2];
        if (ABS(fStack_234) <= 0.95) {
          fStack_234 = 0.0;
          FUN_1034a2e0(&uStack_23c);
          fStack_228 = *(float *)(DAT_10598e6c + 0x2c);
          iVar7 = *piVar6;
          fVar14 = 0.0;
          fVar11 = (float)(**(code **)(*piVar8 + 0x4b0))();
          (**(code **)(iVar7 + 0x24))();
          piVar8 = (int *)(**(code **)(*piVar6 + 0xe0))(1,0,0,0);
          FUN_100222d0();
          FUN_10022850(piVar8,7,1);
          fVar2 = fStack_240;
          uStack_238 = 0x4b0000ff;
          uStack_23c = 0x4b0000ff;
          *puStack_4c = 0xffffffff;
          *puStack_48 = 0;
          puStack_48[1] = 0;
          fStack_248 = fStack_240 * 0.0;
          fStack_244 = -fStack_240;
          fStack_230 = unaff_EBX * fStack_244 + fVar11 + fStack_248;
          fStack_22c = fStack_250 * fStack_244 + fVar14 + fStack_248;
          fStack_228 = fStack_244 * fStack_24c + unaff_EDI + fStack_240;
          *pfStack_54 = fStack_230;
          pfStack_54[1] = fStack_22c;
          pfStack_54[2] = fStack_228;
          FUN_100227d0();
          uStack_23c = 0x4b0000ff;
          uStack_238 = 0x4b0000ff;
          *puStack_4c = 0xffffffff;
          *puStack_48 = 0x3f800000;
          puStack_48[1] = 0;
          fStack_20c = unaff_EBX * fStack_240 + fVar11 + fStack_248;
          fStack_208 = fStack_250 * fStack_240 + fVar14 + fStack_248;
          fStack_204 = fStack_240 * fStack_24c + unaff_EDI + fVar2;
          *pfStack_54 = fStack_20c;
          pfStack_54[1] = fStack_208;
          pfStack_54[2] = fStack_204;
          FUN_100227d0();
          fStack_248 = 8388863.0;
          *puStack_4c = 0xffffffff;
          *puStack_48 = 0x3f800000;
          puStack_48[1] = 0x3f800000;
          fStack_224 = unaff_EBX * fStack_240 + fVar11 + fStack_244 * 0.0;
          fStack_220 = fStack_250 * fStack_240 + fVar14 + fStack_244 * 0.0;
          local_21c = fStack_240 * fStack_24c + unaff_EDI + fStack_244;
          *pfStack_54 = fStack_224;
          pfStack_54[1] = fStack_220;
          pfStack_54[2] = local_21c;
          FUN_100227d0();
          fStack_248 = 8388863.0;
          *puStack_4c = 0xffffffff;
          *puStack_48 = 0;
          puStack_48[1] = 0x3f800000;
          fStack_218 = unaff_EBX * fStack_244 + fVar11 + fStack_244 * 0.0;
          fStack_214 = fStack_250 * fStack_244 + fVar14 + fStack_244 * 0.0;
          fStack_210 = fStack_244 * fStack_24c + unaff_EDI + fStack_244;
          *pfStack_54 = fStack_218;
          pfStack_54[1] = fStack_214;
          pfStack_54[2] = fStack_210;
          FUN_100227d0();
          FUN_100224c0(0,0);
          (**(code **)(*piVar8 + 0x30))(0xffffffff,0);
          FUN_10022270();
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < 0x20);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x10191753. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar6 + 4))();
      return;
    }
  }
  return;
}



void __thiscall FUN_10191760(int param_1,int param_2,int param_3,char param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_100 [256];
  
  if (*(int *)(param_1 + 0xc) != 0) {
    if (*(int *)(DAT_10598e24 + 0x30) != 0) {
      Msg("CVoiceStatus::UpdateSpeakerStatus: ent %d ss[%d] talking = %d\n",param_2,param_3,param_4)
      ;
    }
    if (param_2 == -1) {
      if ((-1 < param_3) && (*(bool *)(param_3 + 0x25 + param_1) = param_4 != '\0', param_4 != '\0')
         ) {
        FUN_102db0e0(local_100,0xff,"cmd%d voice_modenable 1",param_3 + 1);
        (**(code **)(*DAT_1054ca0c + 0x1a4))(local_100);
        return;
      }
    }
    else if (param_2 == -2) {
      if (-1 < param_3) {
        *(bool *)(param_3 + 0x2d + param_1) = param_4 != '\0';
        return;
      }
    }
    else if (param_2 == -3) {
      if ((-1 < param_3) && (*(bool *)(param_3 + 0x29 + param_1) = param_4 != '\0', param_4 != '\0')
         ) {
        FUN_100106f0(0x3f000000);
        return;
      }
    }
    else if ((param_2 - 1U < 0x20) && (param_2 = param_2 + -1, -1 < param_2)) {
      if (param_4 != '\0') {
        uVar3 = 1 << ((byte)param_2 & 0x1f);
        iVar2 = (param_2 >> 5) * 4;
        puVar1 = (uint *)(iVar2 + 0x10 + param_1);
        *puVar1 = *puVar1 | uVar3;
        puVar1 = (uint *)(iVar2 + 0x18 + param_1);
        *puVar1 = *puVar1 | uVar3;
        return;
      }
      puVar1 = (uint *)(param_1 + 0x10 + (param_2 >> 5) * 4);
      *puVar1 = *puVar1 & ~(1 << ((byte)param_2 & 0x1f));
    }
  }
  return;
}



void FUN_101918d0(void)

{
  if (DAT_10598db8 == 0) {
    return;
  }
  FUN_10191080();
  return;
}



undefined4 * __fastcall FUN_101918e0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  undefined1 *puVar5;
  
  *param_1 = &PTR_FUN_1040ecb8;
  if (param_1 + 4 != (undefined4 *)0x0) {
    param_1[4] = 0;
  }
  if (param_1 + 5 != (undefined4 *)0x0) {
    param_1[5] = 0;
  }
  if (param_1 + 6 != (undefined4 *)0x0) {
    param_1[6] = 0;
  }
  if (param_1 + 7 != (undefined4 *)0x0) {
    param_1[7] = 0;
  }
  FUN_10190630();
  piVar2 = param_1 + 0xa11;
  iVar1 = 3;
  piVar4 = piVar2;
  do {
    *piVar4 = (int)&PTR_LAB_103c5604;
    piVar2[1] = 0;
    (**(code **)(*piVar2 + 4))(piVar2 + 1);
    piVar2[2] = -0x40800000;
    (**(code **)(*piVar2 + 4))(piVar2 + 2);
    piVar4 = piVar4 + 3;
    piVar2 = piVar2 + 3;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0xa0f] = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 0xa0e) = 0;
  puVar5 = (undefined1 *)((int)param_1 + 0x2d);
  pfVar3 = (float *)(param_1 + 0xa13);
  iVar1 = 4;
  do {
    puVar5[-8] = 0;
    *puVar5 = 0;
    puVar5[-4] = 0;
    if (*pfVar3 != -1.0) {
      (**(code **)((int)pfVar3[-2] + 4))(pfVar3);
      *pfVar3 = -1.0;
    }
    puVar5 = puVar5 + 1;
    pfVar3 = pfVar3 + 3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0xa0d] = 0;
  *(undefined1 *)(param_1 + 0xa10) = 0;
  param_1[2] = 0xffffffff;
  return param_1;
}



void FUN_101919f0(void)

{
  int iVar1;
  
  if (DAT_10598db8 == 0) {
    iVar1 = FUN_10001090(0x2874);
    if (iVar1 != 0) {
      DAT_10598db8 = FUN_101918e0();
      return;
    }
    DAT_10598db8 = 0;
  }
  return;
}



void FUN_10191a30(void)

{
  int iVar1;
  
  if (DAT_10598db8 == 0) {
    iVar1 = FUN_10001090(0x2874);
    if (iVar1 != 0) {
      DAT_10598db8 = FUN_101918e0();
      return;
    }
    DAT_10598db8 = 0;
  }
  return;
}



bool __thiscall FUN_10191ff0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char unaff_DI;
  undefined1 auStackY_a0 [128];
  char cVar3;
  
  piVar1 = param_2;
  cVar3 = -0x18;
  uVar2 = (**(code **)(*param_2 + 0x2c))("$CHEAPWATERSTARTDISTANCE",&param_2,0);
  *(undefined4 *)(param_1 + 4) = uVar2;
  if (unaff_DI == '\0') {
    return false;
  }
  uVar2 = (**(code **)(*piVar1 + 0x2c))("$CHEAPWATERENDDISTANCE",auStackY_a0 + 0x98,0);
  *(undefined4 *)(param_1 + 8) = uVar2;
  return cVar3 != '\0';
}



void __fastcall FUN_10192050(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if ((param_1[1] != 0) && (param_1[2] != 0)) {
    puVar3 = local_4;
    (**(code **)(*DAT_10595358 + 0x48))(local_8,puVar3);
    (**(code **)(*(int *)param_1[1] + 0xc))(puVar3);
    (**(code **)(*(int *)param_1[2] + 0xc))(puVar3);
    cVar1 = FUN_1027a840();
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*param_1 + 0xc))();
      FUN_1027aa20(uVar2);
    }
  }
  return;
}



int FUN_101920e0(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_202 [2];
  undefined1 local_200 [504];
  undefined4 uStack_8;
  
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_102de100("WeaponDatafile");
  }
  FUN_102ddd80(1);
  FUN_102db0e0(local_200,0x200,"%s.txt",param_2);
  if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + 4;
  }
  cVar1 = FUN_102dff80(iVar3,local_200,&DAT_103cd9f0);
  if (cVar1 != '\0') {
    return iVar2;
  }
  if (param_3 != 0) {
    FUN_102db0e0(local_200,0x200,"%s.ctx",param_2);
    piVar6 = (int *)(param_1 + 4);
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))(local_200,&DAT_103ea2d4,&DAT_103cd9f0);
    if (iVar2 != 0) {
      iVar3 = iVar2;
      iVar4 = (**(code **)(*piVar6 + 0x1c))();
      iVar5 = MemAllocScratch(iVar4 + 1);
      (**(code **)*piVar6)(iVar5,iVar4,iVar2);
      *(undefined1 *)(iVar5 + iVar4) = 0;
      (**(code **)(*piVar6 + 0xc))(iVar2);
      FUN_1016c8e0(iVar5,iVar4,uStack_8);
      cVar1 = FUN_102e0610(auStack_202 + -0x12,iVar5,piVar6,0);
      MemFreeScratch();
      if (cVar1 == '\0') {
        FUN_102df1f0();
        return 0;
      }
      return iVar3;
    }
  }
  FUN_102df1f0();
  return 0;
}



undefined4 * __fastcall FUN_10192250(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1040f2cc;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x56) = 0;
  *(undefined1 *)((int)param_1 + 0xa6) = 0;
  *(undefined1 *)((int)param_1 + 0xf6) = 0;
  *(undefined1 *)((int)param_1 + 0x146) = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x5e) = 0;
  *(undefined1 *)((int)param_1 + 0x179) = 0;
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  _memset(param_1 + 0x70,0,0x550);
  *(undefined1 *)((int)param_1 + 0x71a) = 1;
  *(undefined1 *)((int)param_1 + 0x719) = 1;
  param_1[0x1c4] = 0;
  param_1[0x1c5] = 0;
  *(undefined1 *)(param_1 + 0x1c6) = 0;
  param_1[0x1c7] = 0;
  param_1[0x1c8] = 0;
  param_1[0x1c9] = 0;
  param_1[0x1ca] = 0;
  param_1[0x1cb] = 0;
  param_1[0x1d1] = 0;
  param_1[0x1d2] = 0;
  param_1[0x1cc] = 0;
  param_1[0x1cd] = 0;
  param_1[0x1ce] = 0;
  param_1[0x1cf] = 0;
  *(undefined1 *)(param_1 + 0x1d3) = 0;
  return param_1;
}



void __thiscall FUN_10192350(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  void *_Dst;
  uint uVar5;
  undefined **ppuVar6;
  char *pcVar7;
  bool bVar8;
  undefined4 uVar9;
  
  *(undefined1 *)(param_1 + 4) = 1;
  FUN_102db010(param_1 + 6,param_3,0x50);
  uVar9 = 0x50;
  uVar1 = FUN_102df740("printname","!!! Missing printname on weapon");
  FUN_102db010(param_1 + 0x56,uVar1,uVar9);
  uVar9 = 0x50;
  uVar1 = FUN_102df740("viewmodel",&DAT_103b65cf);
  FUN_102db010(param_1 + 0xa6,uVar1,uVar9);
  uVar9 = 0x50;
  uVar1 = FUN_102df740("playermodel",&DAT_103b65cf);
  FUN_102db010(param_1 + 0xf6,uVar1,uVar9);
  uVar9 = 0x10;
  uVar1 = FUN_102df740("anim_prefix",&DAT_103b65cf);
  FUN_102db010(param_1 + 0x146,uVar1,uVar9);
  uVar1 = FUN_102dea20("bucket",0);
  *(undefined4 *)(param_1 + 0x158) = uVar1;
  uVar1 = FUN_102dea20("bucket_position",0);
  *(undefined4 *)(param_1 + 0x15c) = uVar1;
  if (*(int *)(DAT_1059904c + 0x30) == 2) {
    uVar1 = FUN_102dea20("bucket_360",*(undefined4 *)(param_1 + 0x158));
    *(undefined4 *)(param_1 + 0x158) = uVar1;
    uVar1 = FUN_102dea20("bucket_position_360",*(undefined4 *)(param_1 + 0x15c));
    *(undefined4 *)(param_1 + 0x15c) = uVar1;
  }
  uVar1 = FUN_102dea20("clip_size",0xffffffff);
  *(undefined4 *)(param_1 + 0x160) = uVar1;
  uVar1 = FUN_102dea20("clip2_size",0xffffffff);
  *(undefined4 *)(param_1 + 0x164) = uVar1;
  uVar1 = FUN_102dea20("default_clip",*(undefined4 *)(param_1 + 0x160));
  *(undefined4 *)(param_1 + 0x168) = uVar1;
  uVar1 = FUN_102dea20("default_clip2",*(undefined4 *)(param_1 + 0x164));
  *(undefined4 *)(param_1 + 0x16c) = uVar1;
  uVar1 = FUN_102dea20("weight",0);
  *(undefined4 *)(param_1 + 0x170) = uVar1;
  uVar1 = FUN_102dea20("rumble",0xffffffff);
  *(undefined4 *)(param_1 + 0x174) = uVar1;
  uVar1 = FUN_102dea20("item_flags",8);
  *(undefined4 *)(param_1 + 0x17c) = uVar1;
  uVar5 = 0;
  do {
    iVar2 = FUN_102dea20(*(undefined4 *)((int)&PTR_s_ITEM_FLAG_SELECTONEMPTY_10510128 + uVar5),
                         0xffffffff);
    if (iVar2 == 0) {
      *(uint *)(param_1 + 0x17c) =
           *(uint *)(param_1 + 0x17c) & ~*(uint *)((int)&DAT_1051012c + uVar5);
    }
    else if (iVar2 == 1) {
      *(uint *)(param_1 + 0x17c) =
           *(uint *)(param_1 + 0x17c) | *(uint *)((int)&DAT_1051012c + uVar5);
    }
    uVar5 = uVar5 + 8;
  } while (uVar5 < 0x40);
  iVar2 = FUN_102dea20("showusagehint",0);
  *(bool *)(param_1 + 0x74c) = iVar2 != 0;
  iVar2 = FUN_102dea20("autoswitchto",1);
  *(bool *)(param_1 + 0x178) = iVar2 != 0;
  iVar2 = FUN_102dea20("autoswitchfrom",1);
  *(bool *)(param_1 + 0x179) = iVar2 != 0;
  iVar2 = FUN_102dea20("BuiltRightHanded",1);
  *(bool *)(param_1 + 0x719) = iVar2 != 0;
  iVar2 = FUN_102dea20("AllowFlipping",1);
  *(bool *)(param_1 + 0x71a) = iVar2 != 0;
  iVar2 = FUN_102dea20("MeleeWeapon",0);
  *(bool *)(param_1 + 0x718) = iVar2 != 0;
  pcVar3 = (char *)FUN_102df740("primary_ammo",&DAT_1040f2fc);
  iVar2 = 5;
  bVar8 = true;
  pcVar4 = "None";
  pcVar7 = pcVar3;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar8 = *pcVar4 == *pcVar7;
    pcVar4 = pcVar4 + 1;
    pcVar7 = pcVar7 + 1;
  } while (bVar8);
  iVar2 = param_1 + 0x180;
  if (bVar8) {
    pcVar3 = "";
  }
  FUN_102db010(iVar2,pcVar3,0x20);
  FUN_10211ef0(iVar2);
  uVar1 = FUN_1000d0c0(iVar2);
  *(undefined4 *)(param_1 + 0x710) = uVar1;
  pcVar3 = (char *)FUN_102df740("secondary_ammo",&DAT_1040f2fc);
  iVar2 = 5;
  bVar8 = true;
  pcVar4 = "None";
  pcVar7 = pcVar3;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar8 = *pcVar4 == *pcVar7;
    pcVar4 = pcVar4 + 1;
    pcVar7 = pcVar7 + 1;
  } while (bVar8);
  iVar2 = param_1 + 0x1a0;
  if (bVar8) {
    pcVar3 = "";
  }
  FUN_102db010(iVar2,pcVar3,0x20);
  FUN_10211ef0(iVar2);
  uVar1 = FUN_1000d0c0(iVar2);
  *(undefined4 *)(param_1 + 0x714) = uVar1;
  _Dst = (void *)(param_1 + 0x1c0);
  _memset(_Dst,0,0x550);
  iVar2 = FUN_102de890("SoundData",0);
  if (iVar2 != 0) {
    ppuVar6 = &PTR_s_empty_105100e0;
    do {
      pcVar4 = (char *)FUN_102df740(*ppuVar6,&DAT_103b65cf);
      if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
        FUN_102db010(_Dst,pcVar4,0x50);
      }
      ppuVar6 = ppuVar6 + 1;
      _Dst = (void *)((int)_Dst + 0x50);
    } while ((int)ppuVar6 < 0x10510124);
  }
  return;
}



undefined2 * __thiscall FUN_101926d0(int param_1,ushort param_2)

{
  if ((DAT_10598f8c & 1) == 0) {
    DAT_10598f8c = DAT_10598f8c | 1;
    DAT_10598f84 = 0xffff;
    DAT_10598f86 = 0xffff;
    DAT_10598f88 = 0xffff;
    DAT_10598f8a = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10598f84;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



ushort * __thiscall
FUN_10192730(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10598f8c & 1) == 0) {
        DAT_10598f8c = DAT_10598f8c | 1;
        DAT_10598f84 = 0xffff;
        DAT_10598f86 = 0xffff;
        DAT_10598f88 = 0xffff;
        DAT_10598f8a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10598f84;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10598f8c & 1) == 0) {
        DAT_10598f8c = DAT_10598f8c | 1;
        DAT_10598f84 = 0xffff;
        DAT_10598f86 = 0xffff;
        DAT_10598f88 = 0xffff;
        DAT_10598f8a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10598f84;
        uVar1 = DAT_10598f84;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __fastcall FUN_10192840(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10598f8c;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10598f84 = 0xffff;
      DAT_10598f86 = 0xffff;
      DAT_10598f88 = 0xffff;
      DAT_10598f8a = 1;
      DAT_10598f8c = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10598f84;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10598f84 = 0xffff;
      DAT_10598f86 = 0xffff;
      DAT_10598f88 = 0xffff;
      DAT_10598f8a = 1;
      DAT_10598f8c = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10598f84;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_101928f0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_101926d0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_101926d0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_101926d0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_101926d0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_101926d0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_101926d0(param_2);
    psVar4 = (short *)FUN_101926d0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_101926d0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_101926d0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_101929e0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_101926d0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_101926d0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_101926d0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_101926d0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_101926d0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_101926d0(param_2);
    iVar3 = FUN_101926d0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_101926d0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_101926d0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_10192ae0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10598f8c & 1) == 0) {
        DAT_10598f8c = DAT_10598f8c | 1;
        DAT_10598f84 = 0xffff;
        DAT_10598f86 = 0xffff;
        DAT_10598f88 = 0xffff;
        DAT_10598f8a = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_10598f84;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10598f8c & 1) == 0) {
        DAT_10598f8c = DAT_10598f8c | 1;
        DAT_10598f84 = 0xffff;
        DAT_10598f86 = 0xffff;
        DAT_10598f88 = 0xffff;
        DAT_10598f8a = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_10598f84;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10192be0(int param_1)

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
         (puVar3 = (ushort *)FUN_101926d0(uVar2), *puVar3 != uVar2)) {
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



void __thiscall FUN_10192cb0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_101926d0(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_101926d0(param_2);
    uVar5 = DAT_10598f8c;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10598f84 = 0xffff;
        DAT_10598f86 = 0xffff;
        DAT_10598f88 = 0xffff;
        DAT_10598f8a = 1;
        DAT_10598f8c = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10598f84;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10598f84 = 0xffff;
        DAT_10598f86 = 0xffff;
        DAT_10598f88 = 0xffff;
        DAT_10598f8a = 1;
        DAT_10598f8c = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10598f84;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10598f84 = 0xffff;
        DAT_10598f86 = 0xffff;
        DAT_10598f88 = 0xffff;
        DAT_10598f8a = 1;
        DAT_10598f8c = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_101926d0(param_2);
    uVar5 = DAT_10598f8c;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10598f84 = 0xffff;
        DAT_10598f86 = 0xffff;
        DAT_10598f88 = 0xffff;
        DAT_10598f8a = 1;
        DAT_10598f8c = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10598f84;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10598f84 = 0xffff;
        DAT_10598f86 = 0xffff;
        DAT_10598f88 = 0xffff;
        DAT_10598f8a = 1;
        DAT_10598f8c = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10598f84;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __thiscall FUN_10192e60(int param_1,uint param_2)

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
      if ((DAT_10598f8c & 1) == 0) {
        DAT_10598f8c = DAT_10598f8c | 1;
        DAT_10598f84 = 0xffff;
        DAT_10598f86 = 0xffff;
        DAT_10598f88 = 0xffff;
        DAT_10598f8a = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_10598f84;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10598f8c & 1) == 0) {
        DAT_10598f8c = DAT_10598f8c | 1;
        DAT_10598f84 = 0xffff;
        DAT_10598f86 = 0xffff;
        DAT_10598f88 = 0xffff;
        DAT_10598f8a = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_10598f84;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10598f8c & 1) == 0) {
        DAT_10598f8c = DAT_10598f8c | 1;
        DAT_10598f84 = 0xffff;
        DAT_10598f86 = 0xffff;
        DAT_10598f88 = 0xffff;
        DAT_10598f8a = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_10598f84;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10598f8c & 1) == 0) {
        DAT_10598f8c = DAT_10598f8c | 1;
        DAT_10598f84 = 0xffff;
        DAT_10598f86 = 0xffff;
        DAT_10598f88 = 0xffff;
        DAT_10598f8a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10598f84;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10598f8c & 1) == 0) {
        DAT_10598f8c = DAT_10598f8c | 1;
        DAT_10598f84 = 0xffff;
        DAT_10598f86 = 0xffff;
        DAT_10598f88 = 0xffff;
        DAT_10598f8a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10598f84;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10598f8c & 1) == 0) {
        DAT_10598f8c = DAT_10598f8c | 1;
        DAT_10598f84 = 0xffff;
        DAT_10598f86 = 0xffff;
        DAT_10598f88 = 0xffff;
        DAT_10598f8a = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_10598f84;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10598f8c & 1) == 0) {
          DAT_10598f8c = DAT_10598f8c | 1;
          DAT_10598f84 = 0xffff;
          DAT_10598f86 = 0xffff;
          DAT_10598f88 = 0xffff;
          DAT_10598f8a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10598f84;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10598f8c & 1) == 0) {
          DAT_10598f8c = DAT_10598f8c | 1;
          DAT_10598f84 = 0xffff;
          DAT_10598f86 = 0xffff;
          DAT_10598f88 = 0xffff;
          DAT_10598f8a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10598f84;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_10193280:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10598f8c & 1) == 0) {
            DAT_10598f8c = DAT_10598f8c | 1;
            DAT_10598f84 = 0xffff;
            DAT_10598f86 = 0xffff;
            DAT_10598f88 = 0xffff;
            DAT_10598f8a = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_10598f84;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_10598f8c & 1) == 0) {
            DAT_10598f8c = DAT_10598f8c | 1;
            DAT_10598f84 = 0xffff;
            DAT_10598f86 = 0xffff;
            DAT_10598f88 = 0xffff;
            DAT_10598f8a = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_10598f84;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_101928f0(uVar8);
            if ((DAT_10598f8c & 1) == 0) {
              DAT_10598f8c = DAT_10598f8c | 1;
              DAT_10598f84 = 0xffff;
              DAT_10598f86 = 0xffff;
              DAT_10598f88 = 0xffff;
              DAT_10598f8a = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10598f84;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10598f8c & 1) == 0) {
              DAT_10598f8c = DAT_10598f8c | 1;
              DAT_10598f84 = 0xffff;
              DAT_10598f86 = 0xffff;
              DAT_10598f88 = 0xffff;
              DAT_10598f8a = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10598f84;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_101929e0(uVar6);
        }
      }
      else {
        if ((DAT_10598f8c & 1) == 0) {
          DAT_10598f8c = DAT_10598f8c | 1;
          DAT_10598f84 = 0xffff;
          DAT_10598f86 = 0xffff;
          DAT_10598f88 = 0xffff;
          DAT_10598f8a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_10598f84;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10598f8c & 1) == 0) {
          DAT_10598f8c = DAT_10598f8c | 1;
          DAT_10598f84 = 0xffff;
          DAT_10598f86 = 0xffff;
          DAT_10598f88 = 0xffff;
          DAT_10598f8a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10598f84;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_10193280;
        if ((DAT_10598f8c & 1) == 0) {
          DAT_10598f8c = DAT_10598f8c | 1;
          DAT_10598f84 = 0xffff;
          DAT_10598f86 = 0xffff;
          DAT_10598f88 = 0xffff;
          DAT_10598f8a = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_10598f84;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_10598f8c & 1) == 0) {
          DAT_10598f8c = DAT_10598f8c | 1;
          DAT_10598f84 = 0xffff;
          DAT_10598f86 = 0xffff;
          DAT_10598f88 = 0xffff;
          DAT_10598f8a = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_10598f84;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_101929e0(uVar8);
          if ((DAT_10598f8c & 1) == 0) {
            DAT_10598f8c = DAT_10598f8c | 1;
            DAT_10598f84 = 0xffff;
            DAT_10598f86 = 0xffff;
            DAT_10598f88 = 0xffff;
            DAT_10598f8a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10598f84;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10598f8c & 1) == 0) {
            DAT_10598f8c = DAT_10598f8c | 1;
            DAT_10598f84 = 0xffff;
            DAT_10598f86 = 0xffff;
            DAT_10598f88 = 0xffff;
            DAT_10598f8a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10598f84;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_101928f0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_10193440(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_10192e60(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_10192e60(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_10192e60(param_2);
  return;
}



undefined ** FUN_101934b0(ushort param_1)

{
  if ((param_1 < DAT_1051017a) && (param_1 != 0xffff)) {
    return *(undefined ***)((uint)param_1 * 0x10 + 0xc + DAT_1051016c);
  }
  return &PTR_PTR_10510188;
}



void __fastcall FUN_101934e0(int param_1)

{
  FUN_10192be0();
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



void __fastcall FUN_10193540(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_10192840(); uVar1 != 0xffff; uVar1 = FUN_10192cb0((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((uint)uVar1 * 0x10 + 8 + *(int *)(param_1 + 4)));
  }
  FUN_10192be0();
  return;
}



undefined2 FUN_10193590(int param_1)

{
  undefined2 uVar1;
  int local_8 [2];
  
  if (param_1 == 0) {
    return 0xffff;
  }
  local_8[0] = param_1;
  uVar1 = FUN_10192ae0(local_8);
  return uVar1;
}



undefined4 __thiscall FUN_101935c0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10192730(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_10193440((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void FUN_10193630(void)

{
  short sVar1;
  int unaff_ESI;
  undefined1 auStack_2 [2];
  
  if ((unaff_ESI == 0) || (sVar1 = FUN_10192ae0(auStack_2 + -6), sVar1 == -1)) {
    FUN_10272cf0();
    FUN_10004bd0();
    FUN_101935c0(auStack_2 + -6);
    return;
  }
  return;
}



undefined4 FUN_10193680(undefined4 param_1,undefined4 param_2,ushort *param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined1 local_80 [128];
  
  if (param_3 == (ushort *)0x0) {
    return 0;
  }
  uVar1 = FUN_10193630();
  *param_3 = uVar1;
  if ((uVar1 < DAT_1051017a) && (uVar1 != 0xffff)) {
    ppuVar3 = *(undefined ***)((uint)uVar1 * 0x10 + 0xc + DAT_1051016c);
  }
  else {
    ppuVar3 = &PTR_PTR_10510188;
  }
  if (*(char *)(ppuVar3 + 1) == '\0') {
    FUN_102db0e0(local_80,0x80,"scripts/%s",param_2);
    iVar2 = FUN_101920e0(param_1,local_80,param_4);
    if (iVar2 == 0) {
      return 0;
    }
    (**(code **)*ppuVar3)(iVar2,param_2);
    FUN_102df1f0();
  }
  return 1;
}



void FUN_10193740(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 local_204;
  undefined1 local_200 [512];
  
  DAT_105a7e48 = 0;
  if (DAT_1051017a != 0) {
    return;
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 != 0) {
    FUN_102de100("weaponscripts");
  }
  FUN_102ddd80(1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  cVar1 = FUN_102dff80(iVar2,"scripts/weapon_manifest.txt",&DAT_103cd9f0);
  if (cVar1 != '\0') {
    iVar2 = FUN_102dde40();
    while (iVar2 != 0) {
      uVar3 = FUN_102ddbb0(&DAT_103e41b0);
      iVar2 = FUN_102da170(uVar3);
      if (iVar2 == 0) {
        uVar5 = 0x200;
        puVar4 = local_200;
        uVar3 = FUN_102df740(0,&DAT_103b65cf);
        FUN_102db4e0(uVar3,puVar4,uVar5);
        cVar1 = FUN_10193680(param_1,local_200,&local_204,param_2);
        if (cVar1 != '\0') {
          FUN_10194790(local_204);
        }
      }
      else {
        uVar3 = FUN_102ddbb0();
        Error("Expecting \'file\', got %s\n",uVar3);
      }
      iVar2 = FUN_102dde50();
    }
  }
  FUN_102df1f0();
  return;
}



undefined4 FUN_10193880(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  return *(undefined4 *)(&DAT_10598f90 + iVar1 * 4);
}



void __fastcall FUN_101938a0(int *param_1)

{
  (**(code **)(*param_1 + 0x24))();
  FUN_10119b00();
  param_1[0xe] = *(int *)(PTR_DAT_10503500 + 0xc);
  param_1[0x11] = *(int *)(PTR_DAT_10503500 + 0xc);
  return;
}



void __fastcall FUN_101938d0(int param_1)

{
  FUN_10119b00();
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  return;
}



void __fastcall FUN_10193900(int *param_1)

{
  int iVar1;
  char *pcVar2;
  
  FUN_10194cc0();
  pcVar2 = "CHudHistoryResource";
  FUN_100f1010(0xffffffff,"CHudHistoryResource");
  iVar1 = FUN_100f1bb0(pcVar2);
  if (iVar1 != 0) {
    FUN_10018ee0(0x15);
  }
                    // WARNING: Could not recover jumptable at 0x10193938. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x24))();
  return;
}



void __fastcall FUN_10193950(int param_1)

{
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return;
}



void __fastcall FUN_10193960(int param_1)

{
  *(undefined1 *)(param_1 + 0x3c) = 0;
  return;
}



undefined4 __thiscall FUN_10193970(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x88))();
  if ((cVar1 != '\0') && (param_4 != 0)) {
    iVar2 = FUN_102da170(param_4,"cancelselect");
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x54))();
      return 0;
    }
  }
  return 1;
}



undefined4 * __thiscall FUN_10193ca0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_1040f484;
  param_1[0x10] = 0xffffffff;
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  *(undefined4 **)(&DAT_10598f90 + iVar1 * 4) = param_1;
  FUN_100f1000(0x431);
  return param_1;
}



undefined4 __thiscall FUN_10193d00(undefined4 param_1,byte param_2)

{
  FUN_100f41f0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void FUN_10193e60(int *param_1)

{
  char cVar1;
  
  if (*(int *)(DAT_1059904c + 0x30) == 2) {
    (**(code **)(*param_1 + 0x350))();
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x350))();
  if (cVar1 == '\0') {
    return;
  }
  (**(code **)(*param_1 + 0x34c))();
  return;
}



void __fastcall FUN_10193f90(int *param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piStack_4;
  
  piStack_4 = param_1;
  piVar4 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar4 != (int *)0x0) {
    iVar5 = (**(code **)(*piVar4 + 0x3e4))();
    if ((iVar5 == 5) && (*(int *)(DAT_105a31dc + 0x30) == 0)) {
      cVar3 = FUN_102dc5e0(&piStack_4);
      if (cVar3 != '\0') {
        piVar2 = (int *)(*(float *)(DAT_105408b4 + 0x2c) + *(float *)(DAT_1054086c + 0x2c));
        if ((float)piStack_4 < (float)piVar2) {
          piVar2 = piStack_4;
        }
        FUN_102dc570(piVar2);
        piVar4[0x469] = *(int *)(DAT_1054086c + 0x2c);
      }
    }
    else {
      iVar5 = (**(code **)(*piVar4 + 0x3e4))();
      if ((((iVar5 == 4) || (iVar5 = (**(code **)(*piVar4 + 0x3e4))(), iVar5 == 6)) ||
          (iVar5 = (**(code **)(*piVar4 + 0x3e4))(), iVar5 == 5)) &&
         (uVar1 = *(uint *)(DAT_105a31dc + 0x30), iVar5 = (**(code **)(piVar4[2] + 0x24))(),
         uVar6 = (int)uVar1 >> 0x1f, (uVar1 ^ uVar6) - uVar6 == iVar5)) {
        (**(code **)(*DAT_1054ca0c + 0x18))("invnext",1);
      }
    }
  }
  cVar3 = FUN_100f4aa0();
  if (cVar3 != '\0') {
    (**(code **)(*param_1 + 0x5c))();
    if (0 < *(int *)(DAT_1059904c + 0x30)) {
      (**(code **)(*param_1 + 0x7c))();
    }
    param_1[0xe] = *(int *)(PTR_DAT_10503500 + 0xc);
  }
  return;
}



void __fastcall FUN_10194210(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x80))();
  if (iVar2 == 0) {
    (**(code **)(*DAT_1054ca0c + 0x1c))("cancelselect\n");
    return;
  }
  iVar2 = FUN_1005dfb0(0xffffffff);
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x80))();
    cVar1 = (**(code **)(*piVar3 + 0x34c))();
    if (cVar1 == '\0') {
      FUN_1015e900("Player.DenyWeaponSelection",0,0);
      return;
    }
    (**(code **)(*param_1 + 0x78))();
    param_1[0x10] = -1;
    (**(code **)(*DAT_1054ca0c + 0x1c))("cancelselect\n");
    FUN_1015e900("Player.WeaponSelected",0,0);
  }
  return;
}



int * FUN_101943e0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  int local_8;
  
  iVar5 = 0x14;
  if ((0x13 < param_2) || (5 < param_1)) {
    return (int *)0x0;
  }
  piVar6 = (int *)0x0;
  iVar4 = FUN_1005dfb0(0xffffffff);
  if (iVar4 == 0) {
    return (int *)0x0;
  }
  puVar7 = (uint *)(iVar4 + 0xd5c);
  local_8 = 0x30;
  do {
    uVar2 = *puVar7;
    if ((((uVar2 != 0xffffffff) &&
         (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
        (piVar1[1] == uVar2 >> 0xc)) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      cVar3 = FUN_10193e60(piVar1);
      if (cVar3 != '\0') {
        iVar4 = (**(code **)(*piVar1 + 0x4b4))();
        if (iVar4 == param_1) {
          iVar4 = (**(code **)(*piVar1 + 0x4b8))();
          if (iVar4 <= iVar5) {
            iVar4 = (**(code **)(*piVar1 + 0x4b8))();
            if (param_2 <= iVar4) {
              iVar5 = (**(code **)(*piVar1 + 0x4b8))();
              piVar6 = piVar1;
            }
          }
        }
      }
    }
    puVar7 = puVar7 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return piVar6;
}



void __fastcall FUN_101944e0(int *param_1)

{
  float fVar1;
  char cVar2;
  int local_4;
  
  FUN_102dcba0("next_weapon_timer");
  cVar2 = FUN_102dc640();
  if (cVar2 == '\0') {
    fVar1 = 1.0;
  }
  else {
    fVar1 = *(float *)(local_4 + 0x2c);
  }
  if (*(float *)(PTR_DAT_10503500 + 0xc) < fVar1 + (float)param_1[0x11]) {
    FUN_10193f90();
    param_1[0x11] = *(int *)(PTR_DAT_10503500 + 0xc);
    return;
  }
  (**(code **)(*param_1 + 100))();
  param_1[0x11] = *(int *)(PTR_DAT_10503500 + 0xc);
  return;
}



undefined4 FUN_10194640(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  
  iVar3 = FUN_1005dfb0(0xffffffff);
  if (iVar3 == 0) {
    return 0;
  }
  iVar5 = 0;
  puVar4 = (uint *)(iVar3 + 0xd5c);
  do {
    uVar2 = *puVar4;
    if ((((uVar2 != 0xffffffff) &&
         (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
        (piVar1[1] == uVar2 >> 0xc)) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      iVar3 = (**(code **)(*piVar1 + 0x4dc))();
      if (iVar3 == param_1) {
        iVar3 = FUN_10015650();
        return *(undefined4 *)(iVar3 + 0x728);
      }
      iVar3 = (**(code **)(*piVar1 + 0x4e0))();
      if (iVar3 == param_1) {
        iVar3 = FUN_10015650();
        return *(undefined4 *)(iVar3 + 0x72c);
      }
    }
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 1;
    if (0x2f < iVar5) {
      return 0;
    }
  } while( true );
}



undefined4 FUN_101946f0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  
  iVar3 = FUN_1005dfb0(0xffffffff);
  if (iVar3 == 0) {
    return 0;
  }
  iVar6 = 0;
  puVar5 = (uint *)(iVar3 + 0xd5c);
  while ((((uVar2 = *puVar5, uVar2 == 0xffffffff ||
           (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
          || (piVar1[1] != uVar2 >> 0xc)) ||
         ((piVar1 = (int *)*piVar1, piVar1 == (int *)0x0 ||
          ((iVar3 = (**(code **)(*piVar1 + 0x4dc))(), iVar3 != param_1 &&
           (iVar3 = (**(code **)(*piVar1 + 0x4e0))(), iVar3 != param_1))))))) {
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 1;
    if (0x2f < iVar6) {
      return 0;
    }
  }
  uVar4 = FUN_10015650();
  return uVar4;
}



void FUN_10194790(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *apcStack_cc [2];
  undefined1 *local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  int local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_80 [128];
  
  iVar1 = FUN_101934b0(param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 5) == '\0')) {
    *(undefined1 *)(iVar1 + 5) = 1;
    *(undefined4 *)(iVar1 + 0x720) = 0;
    *(undefined4 *)(iVar1 + 0x724) = 0;
    *(undefined4 *)(iVar1 + 0x728) = 0;
    *(undefined4 *)(iVar1 + 0x72c) = 0;
    *(undefined4 *)(iVar1 + 0x730) = 0;
    *(undefined4 *)(iVar1 + 0x734) = 0;
    *(undefined4 *)(iVar1 + 0x740) = 0;
    *(undefined4 *)(iVar1 + 0x744) = 0;
    *(undefined4 *)(iVar1 + 0x748) = 0;
    FUN_102db0e0(local_80,0x80,"scripts/%s",iVar1 + 6);
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0xffffffff;
    local_b0 = 0;
    local_ac = 0xffffffff;
    local_a8 = 0xffffffff;
    local_a4 = 0;
    local_c4 = &LAB_10004c90;
    uVar2 = (**(code **)(*DAT_1054c5f8 + 0x88))();
    FUN_100f4f60(&local_c4,local_80,uVar2);
    if (local_b0 == 0) {
      pcVar6 = "selection";
      FUN_100f14c0("selection");
      uVar2 = FUN_100f4990(pcVar6);
      pcVar6 = "selection";
      *(undefined4 *)(iVar1 + 0x720) = uVar2;
      FUN_100f14c0("selection");
      uVar2 = FUN_100f4990(pcVar6);
      pcVar6 = "bucket1";
      *(undefined4 *)(iVar1 + 0x724) = uVar2;
      FUN_100f14c0("bucket1");
      uVar2 = FUN_100f4990(pcVar6);
      *(undefined4 *)(iVar1 + 0x728) = uVar2;
      FUN_100f4420();
      FUN_100f3670();
      return;
    }
    apcStack_cc[0] = "crosshair";
    iVar3 = FUN_100f24c0(apcStack_cc);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_c0 + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100f14c0(iVar3);
      uVar2 = FUN_100f51c0(iVar3);
      *(undefined4 *)(iVar1 + 0x730) = uVar2;
    }
    apcStack_cc[0] = "autoaim";
    iVar3 = FUN_100f24c0(apcStack_cc);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_c0 + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100f14c0(iVar3);
      uVar2 = FUN_100f51c0(iVar3);
      *(undefined4 *)(iVar1 + 0x734) = uVar2;
    }
    apcStack_cc[0] = "zoom";
    iVar3 = FUN_100f24c0(apcStack_cc);
    if ((iVar3 == -1) || (iVar3 = *(int *)(local_c0 + 0x14 + iVar3 * 0x18), iVar3 == 0)) {
      *(undefined4 *)(iVar1 + 0x738) = *(undefined4 *)(iVar1 + 0x730);
    }
    else {
      FUN_100f14c0(iVar3);
      uVar2 = FUN_100f51c0(iVar3);
      *(undefined4 *)(iVar1 + 0x738) = uVar2;
    }
    apcStack_cc[0] = "zoom_autoaim";
    iVar3 = FUN_100f24c0(apcStack_cc);
    if ((iVar3 == -1) || (iVar3 = *(int *)(local_c0 + 0x14 + iVar3 * 0x18), iVar3 == 0)) {
      uVar2 = *(undefined4 *)(iVar1 + 0x738);
    }
    else {
      FUN_100f14c0(iVar3);
      uVar2 = FUN_100f51c0(iVar3);
    }
    *(undefined4 *)(iVar1 + 0x73c) = uVar2;
    apcStack_cc[0] = "weapon";
    iVar3 = FUN_100f24c0(apcStack_cc);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_c0 + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100f14c0(iVar3);
      iVar3 = FUN_100f51c0(iVar3);
      *(int *)(iVar1 + 0x724) = iVar3;
      if (iVar3 != 0) {
        FUN_100f1180();
      }
    }
    apcStack_cc[0] = "weapon_s";
    iVar3 = FUN_100f24c0(apcStack_cc);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_c0 + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100f14c0(iVar3);
      iVar3 = FUN_100f51c0(iVar3);
      *(int *)(iVar1 + 0x720) = iVar3;
      if (iVar3 != 0) {
        FUN_100f1180();
      }
    }
    apcStack_cc[0] = "weapon_small";
    iVar3 = FUN_100f24c0(apcStack_cc);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_c0 + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100f14c0(iVar3);
      iVar3 = FUN_100f51c0(iVar3);
      *(int *)(iVar1 + 0x740) = iVar3;
      if (iVar3 != 0) {
        FUN_100f1180();
      }
    }
    apcStack_cc[0] = "ammo";
    iVar3 = FUN_100f24c0(apcStack_cc);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_c0 + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100f14c0(iVar3);
      iVar3 = FUN_100f51c0(iVar3);
      *(int *)(iVar1 + 0x728) = iVar3;
      if (iVar3 != 0) {
        FUN_100f1180();
      }
    }
    apcStack_cc[0] = "ammo2";
    iVar3 = FUN_100f24c0(apcStack_cc);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_c0 + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100f14c0(iVar3);
      iVar3 = FUN_100f51c0(iVar3);
      *(int *)(iVar1 + 0x72c) = iVar3;
      if (iVar3 != 0) {
        FUN_100f1180();
      }
    }
    apcStack_cc[0] = "weapon_dual";
    iVar3 = FUN_100f24c0(apcStack_cc);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_c0 + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100f14c0(iVar3);
      iVar3 = FUN_100f51c0(iVar3);
      *(int *)(iVar1 + 0x748) = iVar3;
      if (iVar3 != 0) {
        FUN_100f1180();
      }
    }
    apcStack_cc[0] = "weapon_dual_s";
    iVar3 = FUN_100f24c0(apcStack_cc);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_c0 + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100f14c0(iVar3);
      iVar3 = FUN_100f51c0(iVar3);
      *(int *)(iVar1 + 0x744) = iVar3;
      if (iVar3 != 0) {
        FUN_100f1180();
      }
    }
    iVar3 = 0;
    do {
      uVar5 = 0;
      uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\weapons_resource.cpp",0xe7,iVar3,uVar2,uVar5);
      pcVar6 = "CHudHistoryResource";
      FUN_100f1010(0xffffffff,"CHudHistoryResource");
      iVar4 = FUN_100f1bb0(pcVar6);
      if (iVar4 != 0) {
        iVar4 = *(int *)(iVar1 + 0x724);
        if (iVar4 != 0) {
          FUN_10018ee0(*(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4));
        }
        iVar4 = *(int *)(iVar1 + 0x720);
        if (iVar4 != 0) {
          FUN_10018ee0(*(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4));
        }
        iVar4 = *(int *)(iVar1 + 0x728);
        if (iVar4 != 0) {
          FUN_10018ee0(*(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4));
        }
        iVar4 = *(int *)(iVar1 + 0x72c);
        if (iVar4 != 0) {
          FUN_10018ee0(*(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4));
        }
      }
      FUN_100a16c0();
      iVar3 = iVar3 + 1;
    } while (iVar3 < 2);
    FUN_100f4740(&local_c4);
    FUN_100f4420();
    FUN_100f3670();
  }
  return;
}



void FUN_10194cc0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  
  iVar3 = FUN_1005dfb0(0xffffffff);
  if (iVar3 != 0) {
    puVar5 = (uint *)(iVar3 + 0xd5c);
    iVar3 = 0x30;
    do {
      uVar2 = *puVar5;
      if ((((uVar2 != 0xffffffff) &&
           (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0))
          && (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
        if ((piVar1 == (int *)0x0) || (piVar1[1] != uVar2 >> 0xc)) {
          iVar4 = 0;
        }
        else {
          iVar4 = *piVar1;
        }
        FUN_10194790(CONCAT22((short)((uint)iVar4 >> 0x10),*(undefined2 *)(iVar4 + 0x972)));
      }
      puVar5 = puVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



undefined4 __thiscall FUN_10194d40(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x2c))("$world_mins",0,0);
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x2c))("$world_maxs",0,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return 1;
}



void __fastcall FUN_10194d80(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_1[1] != 0) && (param_1[2] != 0)) && (iVar2 = FUN_1009f6c0(), iVar2 != 0)) {
    (**(code **)(*(int *)param_1[1] + 0x30))(iVar2 + 0x5dc,3);
    (**(code **)(*(int *)param_1[2] + 0x30))(iVar2 + 0x5e8,3);
  }
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar3);
  }
  return;
}



void FUN_10194e20(void)

{
  int *piVar1;
  
  for (piVar1 = DAT_10599340; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
    (**(code **)(*piVar1 + 0x38))();
  }
  return;
}



void FUN_10194e50(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_10599344;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    puVar2 = (undefined4 *)puVar2[3];
    (*(code *)*puVar1)(1);
  }
  DAT_10599344 = (undefined4 *)0x0;
  return;
}



void FUN_10194e80(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  
  piVar2 = (int *)0x0;
  piVar3 = DAT_10599344;
  while (piVar3 != (int *)0x0) {
    piVar1 = (int *)piVar3[3];
    cVar4 = (**(code **)(*piVar3 + 0x3c))();
    if (cVar4 == '\0') {
      piVar3[3] = (int)piVar2;
      piVar2 = piVar3;
      piVar3 = piVar1;
    }
    else {
      (**(code **)*piVar3)(1);
      piVar3 = piVar1;
    }
  }
  DAT_10599344 = piVar2;
  return;
}



undefined4 __fastcall FUN_10194ed0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_10599344;
  *(int *)(param_1 + 0xc) = DAT_10599344;
  DAT_10599344 = param_1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}



void __fastcall FUN_10194ef0(undefined4 *param_1)

{
  param_1[1] = &PTR_FUN_1040f774;
  *param_1 = &PTR_LAB_103cc1b4;
  return;
}



void __fastcall FUN_10194f00(undefined4 *param_1)

{
  param_1[1] = &PTR_LAB_103cc108;
  *param_1 = &PTR_LAB_1040f7ac;
  param_1[1] = &PTR_FUN_1040f774;
  param_1[2] = DAT_10599340;
  DAT_10599340 = param_1;
  param_1[3] = 0;
  return;
}



void __fastcall FUN_10194fc0(undefined4 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = __allmul(*param_1,param_1[1],1000000,0);
  __alldiv(uVar1,*(undefined4 *)g_ClockSpeed_exref,*(undefined4 *)(g_ClockSpeed_exref + 4));
  return;
}



void FUN_10194ff0(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"particle/rain",param_1,param_2,0);
  FUN_10145c20(1,"particle/snow",param_1,param_2,0);
  FUN_10145c20(4,&DAT_1040f83c,param_1,param_2,0);
  FUN_10145c20(4,"rain_outer",param_1,param_2,0);
  FUN_10145c20(4,&DAT_1040f82c,param_1,param_2,0);
  FUN_10145c20(4,"ash_outer",param_1,param_2,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10195080(void)

{
  if ((_DAT_10599418 & 1) == 0) {
    _DAT_10599418 = _DAT_10599418 | 1;
    FUN_100d4850(&DAT_105993a0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105993dc,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105993dc,1,"DT_PrecipitationBlocker");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10195100(void)

{
  if ((_DAT_1059954c & 1) == 0) {
    _DAT_1059954c = _DAT_1059954c | 1;
    FUN_100d4850(&DAT_10599420,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059945c,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4850(&DAT_10599498,"m_nPrecipType",0x600,4,0,0);
    FUN_100d4550(&DAT_105994d4,"m_minSpeed",0x60c,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10599510,"m_maxSpeed",0x610,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1059945c,4,"DT_Precipitation");
  return 1;
}



void __fastcall FUN_101951c0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x5d8) == 0) {
    if (*(int *)(param_1 + 0x600) == 0) {
      *(undefined4 *)(param_1 + 0x5f4) = 0x43d48000;
      uVar1 = (**(code **)(*DAT_105c5e94 + 0x118))("particle/rain","ClientEffect textures",1,0);
      *(undefined4 *)(param_1 + 0x5f0) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x5e8) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x5f8) = 0x3eb33333;
    }
    else {
      if (*(int *)(param_1 + 0x600) != 1) {
        *(undefined4 *)(param_1 + 0x5f0) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x5e8) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x5dc) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x5e0) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x5e4) = 0x3f800000;
        return;
      }
      *(undefined4 *)(param_1 + 0x5f4) = 0x42a00000;
      uVar1 = (**(code **)(*DAT_105c5e94 + 0x118))("particle/snow","ClientEffect textures",1,0);
      *(undefined4 *)(param_1 + 0x5f0) = 0x3f19999a;
      *(undefined4 *)(param_1 + 0x5f8) = 0x3f333333;
    }
    *(undefined4 *)(param_1 + 0x5dc) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x5d8) = uVar1;
    *(undefined4 *)(param_1 + 0x5e0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x5e4) = 0x3f800000;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101952b0(void)

{
  if ((_DAT_105998d4 & 1) == 0) {
    _DAT_105998d4 = _DAT_105998d4 | 1;
    FUN_100d4850(&DAT_10599550,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_1059958c,"m_iMinWind",0xc,4,0,0);
    FUN_100d4850(&DAT_105995c8,"m_iMaxWind",0x10,4,0,0);
    FUN_100d4850(&DAT_10599604,"m_windRadius",0x14,4,0,0);
    FUN_100d4850(&DAT_10599640,"m_iMinGust",0x18,4,0,0);
    FUN_100d4850(&DAT_1059967c,"m_iMaxGust",0x1c,4,0,0);
    FUN_100d4550(&DAT_105996b8,"m_flMinGustDelay",0x20,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105996f4,"m_flMaxGustDelay",0x24,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10599730,"m_iGustDirChange",0x2c,4,0,0);
    FUN_100d4850(&DAT_1059976c,"m_iWindSeed",8,4,0,0);
    FUN_100d45a0(&DAT_105997a8,"m_location",0x30,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_105997e4,"m_iInitialWindDir",0x54,4,0,0);
    FUN_100d4550(&DAT_10599820,"m_flInitialWindSpeed",0x58,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059985c,"m_flStartTime",4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10599898,"m_flGustDuration",0x28,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1059958c,0xe,"DT_EnvWindShared");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10195470(void)

{
  if ((_DAT_1059998c & 1) == 0) {
    _DAT_1059998c = _DAT_1059998c | 1;
    FUN_100d4850(&DAT_105998d8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10599914,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4690(&DAT_10599950,"m_EnvWindShared",0x5d8,0,&DAT_1059a850,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_10599914,2,"DT_EnvWind");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10195540(void)

{
  if ((_DAT_10599af8 & 1) == 0) {
    _DAT_10599af8 = _DAT_10599af8 | 1;
    FUN_100d4850(&DAT_10599990,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105999cc,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4850(&DAT_10599a08,"m_nDensity",0x5d8,4,0,0);
    FUN_100d4850(&DAT_10599a44,"m_nLifetime",0x5dc,4,0,0);
    FUN_100d4850(&DAT_10599a80,"m_nSpeed",0x5e0,4,0,0);
    FUN_100d4850(&DAT_10599abc,"m_bEmit",0x5e4,1,0,0);
  }
  FUN_100d4520(&DAT_105999cc,5,"DT_Embers");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101956c0(void)

{
  if ((_DAT_10599c68 & 1) == 0) {
    _DAT_10599c68 = _DAT_10599c68 | 1;
    FUN_100d4850(&DAT_10599b00,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10599b3c,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d45a0(&DAT_10599b78,"m_targetPosition",0x5d8,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_10599bb4,"m_controlPosition",0x5e4,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_10599bf0,"m_scrollRate",0x5f0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10599c2c,"m_flWidth",0x5f4,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_10599b3c,5,"DT_QuadraticBeam");
  return 1;
}



void FUN_101957a0(void)

{
  int *piVar1;
  
  piVar1 = &DAT_10599c70;
  do {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0x10599c78);
  return;
}



void __fastcall FUN_101957d0(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = 0;
    if (0 < param_1[1]) {
      do {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(undefined4 *)(*param_1 + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[1]);
    }
    param_1[1] = 0;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
    *param_1 = 0;
  }
  return;
}



void __thiscall FUN_10195820(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1[1];
  param_1[1] = param_2;
  for (; param_2 < iVar3; param_2 = param_2 + 1) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(undefined4 *)(*param_1 + param_2 * 4));
  }
  if (*param_1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 4);
  }
  else {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 4);
  }
  *param_1 = iVar1;
  if (iVar1 == 0) {
    Error("CUtlBlockMemory overflow!\n");
  }
  iVar1 = param_1[2];
  if (iVar3 < param_1[1]) {
    do {
      uVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))((((iVar1 << 5) >> 5) + 1) * 0x30);
      *(undefined4 *)(*param_1 + iVar3 * 4) = uVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[1]);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_101958e0(float *param_1)

{
  float fVar1;
  uint uVar2;
  undefined2 uVar4;
  undefined4 uVar3;
  float unaff_ESI;
  
  uVar2 = (**(code **)*DAT_1054ca50)(param_1,0xffffffff,0);
  if ((~(byte)uVar2 & 1) == 0) {
    return uVar2 & 0xffffff00;
  }
  *param_1 = param_1[3] * unaff_ESI + *param_1;
  param_1[1] = param_1[4] * unaff_ESI + param_1[1];
  param_1[2] = unaff_ESI * param_1[5] + param_1[2];
  uVar4 = (undefined2)(uVar2 >> 0x10);
  if (_DAT_1059a09c <= param_1[3]) {
    if (_DAT_1059a09c < param_1[3]) {
      param_1[3] = param_1[3] - 5.0 / param_1[7];
      param_1[8] = 0.5;
      if (param_1[3] < _DAT_1059a09c) {
        param_1[3] = _DAT_1059a09c;
      }
    }
  }
  else {
    param_1[3] = 5.0 / param_1[7] + param_1[3];
    param_1[8] = 0.5;
    if (_DAT_1059a09c < param_1[3]) {
      param_1[3] = _DAT_1059a09c;
    }
  }
  if (_DAT_1059a0a0 <= param_1[4]) {
    fVar1 = param_1[4];
    uVar3 = CONCAT22(uVar4,(ushort)(_DAT_1059a0a0 < fVar1) << 8 |
                           (ushort)(NAN(_DAT_1059a0a0) || NAN(fVar1)) << 10 |
                           (ushort)(_DAT_1059a0a0 == fVar1) << 0xe);
    if (_DAT_1059a0a0 < fVar1) {
      param_1[4] = param_1[4] - 5.0 / param_1[7];
      param_1[8] = 0.5;
      fVar1 = param_1[4];
      uVar3 = CONCAT22(uVar4,(ushort)(_DAT_1059a0a0 < fVar1) << 8 |
                             (ushort)(NAN(_DAT_1059a0a0) || NAN(fVar1)) << 10 |
                             (ushort)(_DAT_1059a0a0 == fVar1) << 0xe);
      if (_DAT_1059a0a0 < fVar1 == 0 && (_DAT_1059a0a0 == fVar1) == 0) {
        param_1[4] = _DAT_1059a0a0;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  else {
    param_1[4] = 5.0 / param_1[7] + param_1[4];
    param_1[8] = 0.5;
    fVar1 = param_1[4];
    uVar3 = CONCAT22(uVar4,(ushort)(_DAT_1059a0a0 < fVar1) << 8 |
                           (ushort)(NAN(_DAT_1059a0a0) || NAN(fVar1)) << 10 |
                           (ushort)(_DAT_1059a0a0 == fVar1) << 0xe);
    if (_DAT_1059a0a0 < fVar1) {
      param_1[4] = _DAT_1059a0a0;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined2 __thiscall FUN_10195a20(int *param_1,float *param_2,float *param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if (param_4 != (int *)0x0) {
    fVar1 = *(float *)(DAT_10599e44 + 0x2c);
    pfVar5 = (float *)(**(code **)(*param_1 + 0x108))();
    fStack_8 = pfVar5[1];
    fStack_c = *pfVar5;
    pfVar5 = (float *)(**(code **)(*param_1 + 0x10c))();
    fStack_18 = *pfVar5;
    fStack_14 = pfVar5[1];
    fStack_10 = pfVar5[2];
    if (*(int *)(DAT_10599dfc + 0x30) != 0) {
      iVar6 = FUN_1009f6c0();
      fStack_c = *(float *)(iVar6 + 0x5dc);
      fStack_8 = *(float *)(iVar6 + 0x5e0);
      iVar6 = FUN_1009f6c0();
      fStack_18 = *(float *)(iVar6 + 0x5e8);
      fStack_14 = *(float *)(iVar6 + 0x5ec);
      fStack_10 = *(float *)(iVar6 + 0x5f0);
    }
    iVar6 = (**(code **)(*param_4 + 0x2c))();
    if (*(float *)(iVar6 + 8) + 512.0 <= fStack_10) {
      iVar6 = (**(code **)(*param_4 + 0x2c))();
      fStack_10 = *(float *)(iVar6 + 8) + 512.0;
    }
    iVar6 = (**(code **)(*param_4 + 0x2c))();
    fVar3 = (fStack_10 - *(float *)(iVar6 + 8)) / *(float *)(DAT_1059a784 + 0x2c);
    pfVar5 = (float *)(**(code **)(*param_4 + 0x2c))();
    fVar4 = _DAT_1059a09c * fVar3;
    fVar2 = *pfVar5;
    iVar6 = (**(code **)(*param_4 + 0x2c))();
    fVar4 = (fVar2 - fVar4) - fVar1 * 0.5;
    fVar2 = (*(float *)(iVar6 + 4) - _DAT_1059a0a0 * fVar3) - fVar1 * 0.5;
    fVar3 = fVar4 + fVar1;
    fVar1 = fVar2 + fVar1;
    if (fStack_18 < fVar4) {
      return 0;
    }
    if (fStack_14 < fVar2) {
      return 0;
    }
    if (fVar3 < fStack_c) {
      return 0;
    }
    if (fStack_8 <= fVar1) {
      if (fVar4 < fStack_c) {
        fVar4 = fStack_c;
      }
      *param_2 = fVar4;
      if (fVar2 < fStack_8) {
        fVar2 = fStack_8;
      }
      param_2[1] = fVar2;
      param_2[2] = fStack_10;
      if (fStack_18 < fVar3) {
        fVar3 = fStack_18;
      }
      if (fStack_14 < fVar1) {
        fVar1 = fStack_14;
      }
      *param_3 = fVar3 - fVar4;
      param_3[1] = fVar1 - param_2[1];
      return 1;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10195d00(void)

{
  float fVar1;
  float10 fVar2;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  float fStack_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = *(undefined4 *)(DAT_10599c94 + 0x2c);
  local_c = 0;
  local_4 = 0;
  local_14 = 0x41200000;
  local_18 = 0xc1200000;
  uStack_1c = 0x10195d3c;
  fVar2 = (float10)(**(code **)(*DAT_1054ca48 + 4))();
  fStack_10 = (float)(fVar2 + (float10)fStack_10);
  local_18 = *(undefined4 *)(DAT_10599cdc + 0x2c);
  uStack_1c = 0x3e4ccccd;
  fVar2 = (float10)(**(code **)(*DAT_1054ca48 + 4))();
  fVar1 = (float)((fVar2 + (float10)1.0) * (float10)-0.2);
  FUN_1034ac10(&uStack_1c,&DAT_1059a09c);
  _DAT_1059a09c = _DAT_1059a09c * fVar1;
  _DAT_1059a0a0 = _DAT_1059a0a0 * fVar1;
  _DAT_1059a0a4 = fVar1 * _DAT_1059a0a4;
  return;
}



undefined4 __thiscall FUN_10195e40(undefined4 param_1,byte param_2)

{
  FUN_100d6830();
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10195e70(int *param_1)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1[0x18a];
  iVar4 = param_1[0x189];
  iVar3 = param_1[0x175];
  iVar2 = param_1[0x176];
  uVar1 = (**(code **)(*param_1 + 0x24))(iVar2,iVar3,iVar4,iVar5);
  FUN_100d63b0(uVar1,iVar2,iVar3,iVar4,iVar5);
  (**(code **)(param_1[-2] + 0x1bc))(0);
  FUN_10050570(unaff_retaddr);
  return;
}



void FUN_10195ed0(int param_1,float param_2)

{
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  float local_c;
  float local_8;
  
  pfVar2 = (float *)(param_1 + 0x18);
  fVar3 = (float10)FUN_1034a2e0(pfVar2);
  fVar1 = (float)(fVar3 - (float10)param_2);
  FUN_1005dd10(0xbccccccd,0x3ccccccd);
  *pfVar2 = *pfVar2 + local_c;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + local_8;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_1034a2e0(pfVar2);
  *pfVar2 = *pfVar2 * fVar1;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * fVar1;
  *(float *)(param_1 + 0x20) = fVar1 * *(float *)(param_1 + 0x20);
  return;
}



void FUN_10196010(int param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  float10 fVar3;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar1 = (float *)(param_1 + 0x18);
  fVar3 = (float10)FUN_1034a2e0(pfVar1);
  fVar2 = (float)(fVar3 - (float10)param_2);
  fVar3 = (float10)RandomFloat(0xbccccccd,0x3ccccccd);
  *pfVar1 = (float)(fVar3 + (float10)*pfVar1);
  fVar3 = (float10)RandomFloat(0xbccccccd,0x3ccccccd);
  *(float *)(param_1 + 0x1c) = (float)(fVar3 + (float10)*(float *)(param_1 + 0x1c));
  FUN_1034a2e0(pfVar1);
  *pfVar1 = fVar2 * *pfVar1;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * fVar2;
  *(float *)(param_1 + 0x20) = fVar2 * *(float *)(param_1 + 0x20);
  FUN_100d64d0(&fStack_c,param_1 + 0xc);
  fVar2 = *(float *)(DAT_1059a2bc + 0x2c);
  *pfVar1 = *pfVar1 + fStack_c * fVar2;
  *(float *)(param_1 + 0x1c) = fStack_8 * fVar2 + *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x20) = fStack_4 * fVar2 + *(float *)(param_1 + 0x20);
  if (*(float *)(param_1 + 0x40) < *(float *)(param_1 + 0x20)) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x40);
    return;
  }
  if (*(float *)(param_1 + 0x20) < *(float *)(param_1 + 0x3c)) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x3c);
    return;
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  return;
}



void __thiscall FUN_10196110(int *param_1,int param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  float unaff_EBX;
  int iVar6;
  
  uVar2 = *(undefined4 *)(param_2 + 8);
  iVar6 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar6 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar6 + 4);
    while( true ) {
      (**(code **)(*param_1 + 0x40))(iVar6,uVar2);
      pfVar1 = (float *)(iVar6 + 0xc);
      *pfVar1 = *(float *)(iVar6 + 0x18) * unaff_EBX + *pfVar1;
      *(float *)(iVar6 + 0x10) = *(float *)(iVar6 + 0x1c) * unaff_EBX + *(float *)(iVar6 + 0x10);
      *(float *)(iVar6 + 0x14) = *(float *)(iVar6 + 0x14) + *(float *)(iVar6 + 0x20) * unaff_EBX;
      *(float *)(iVar6 + 0x2c) = *(float *)(iVar6 + 0x2c) + unaff_EBX;
      (**(code **)(*param_1 + 0x3c))(iVar6,unaff_EBX);
      fVar3 = *(float *)(iVar6 + 0x28);
      fVar4 = *(float *)(iVar6 + 0x2c);
      if (((!NAN(fVar3) && !NAN(fVar4)) && fVar3 < fVar4 != (fVar3 == fVar4)) ||
         (bVar5 = (**(code **)*DAT_1054ca50)(pfVar1,0xffffffff,0), (~bVar5 & 1) == 0)) {
        FUN_10129810(iVar6);
      }
      iVar6 = *(int *)(param_2 + 0x10);
      if (iVar6 == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar6 + 4);
    }
  }
  return;
}



void __thiscall FUN_10196240(int param_1,float *param_2,float *param_3)

{
  if (*param_2 < *(float *)(param_1 + 0x600)) {
    *(float *)(param_1 + 0x600) = *param_2;
  }
  if (*(float *)(param_1 + 0x60c) < *param_3) {
    *(float *)(param_1 + 0x60c) = *param_3;
  }
  if (param_2[1] < *(float *)(param_1 + 0x604)) {
    *(float *)(param_1 + 0x604) = param_2[1];
  }
  if (*(float *)(param_1 + 0x610) < param_3[1]) {
    *(float *)(param_1 + 0x610) = param_3[1];
  }
  if (param_2[2] < *(float *)(param_1 + 0x608)) {
    *(float *)(param_1 + 0x608) = param_2[2];
  }
  if (*(float *)(param_1 + 0x614) < param_3[2]) {
    *(float *)(param_1 + 0x614) = param_3[2];
  }
  FUN_1012a290((float *)(param_1 + 0x600),(float *)(param_1 + 0x60c),1);
  return;
}



void __thiscall FUN_10196300(int *param_1,int param_2)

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
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar1 * 0x30);
    *param_1 = iVar2;
  }
  return;
}



undefined4 FUN_101963b0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_1059a07c) {
    do {
      cVar1 = FUN_100c4980(param_1);
      if (cVar1 != '\0') {
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_1059a07c);
  }
  return 0;
}



bool __fastcall FUN_101963f0(uint *param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    return true;
  }
  return *piVar1 == 0;
}



void __thiscall FUN_10196520(int param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_10050570(param_2);
  if (param_2 == 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + -8) + 0x2c))();
    FUN_10131520(uVar1);
    *(float *)(param_1 + 0x5e4) = 1.0 / (float)*(int *)(param_1 + 0x5d0);
    *(undefined4 *)(param_1 + 0x5e8) = 0;
    uVar1 = FUN_10130ea0("particle/fire");
    *(undefined4 *)(param_1 + 0x5e0) = uVar1;
  }
  if (*(char *)(param_1 + 0x5dc) != '\0') {
    FUN_1004fff0(3);
  }
  return;
}



void __fastcall FUN_101965a0(int *param_1)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar6;
  undefined4 uStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  undefined1 local_24 [36];
  
  iVar5 = *DAT_1054ca28;
  uVar4 = (**(code **)(param_1[1] + 0x20))(local_24,&local_30);
  (**(code **)(iVar5 + 0x18))(uVar4);
  fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(local_30,unaff_EBX);
  fStack_2c = (float)fVar6;
  fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(fStack_34,unaff_ESI);
  local_30 = (float)fVar6;
  fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(uStack_38,unaff_EDI);
  fStack_34 = (float)fVar6;
  iVar5 = FUN_101310b0(0x3c,param_1[0x17a],local_24 + -0x18);
  if (iVar5 != 0) {
    fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x3f800000);
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(float *)(iVar5 + 0x28) = (float)param_1[0x177];
    *(char *)(iVar5 + 0x30) = (char)(int)ROUND((float10)*(byte *)(param_1 + 0x17) * fVar6);
    *(char *)(iVar5 + 0x31) = (char)(int)ROUND((float10)*(byte *)((int)param_1 + 0x5d) * fVar6);
    bVar1 = *(byte *)((int)param_1 + 0x5e);
    *(undefined1 *)(iVar5 + 0x33) = 0xff;
    *(undefined1 *)(iVar5 + 0x34) = 0;
    *(undefined1 *)(iVar5 + 0x35) = 1;
    *(undefined1 *)(iVar5 + 0x36) = 0;
    *(char *)(iVar5 + 0x32) = (char)(int)ROUND((float10)bVar1 * fVar6);
    *(undefined4 *)(iVar5 + 0x38) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    uVar4 = (**(code **)(*param_1 + 0x30))(&uStack_38);
    FUN_1034ac10(uVar4);
    fVar3 = (float)param_1[0x178];
    *(float *)(iVar5 + 0x18) = uStack_38 * fVar3;
    *(float *)(iVar5 + 0x1c) = fStack_34 * fVar3;
    *(float *)(iVar5 + 0x20) = local_30 * fVar3;
    iVar2 = param_1[0x178];
    fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                               ((float)-((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3),
                                (float)((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3));
    *(float *)(iVar5 + 0x18) = (float)(fVar6 + (float10)*(float *)(iVar5 + 0x18));
    iVar2 = param_1[0x178];
    fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                               ((float)-((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3),
                                (float)((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3));
    *(float *)(iVar5 + 0x1c) = (float)(fVar6 + (float10)*(float *)(iVar5 + 0x1c));
    iVar2 = param_1[0x178];
    fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                               ((float)-((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3),
                                (float)((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3));
    *(float *)(iVar5 + 0x20) = (float)(fVar6 + (float10)*(float *)(iVar5 + 0x20));
    FUN_1004c390();
  }
  return;
}



undefined4 __fastcall FUN_10196860(int *param_1)

{
  undefined4 uVar1;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar1 = (**(code **)(*param_1 + 0x20))(0,*(undefined1 *)((int)param_1 + 0x117));
  FUN_100229a0(uVar1);
  fStack_c = (float)*(byte *)(param_1 + 0x16) * 0.003921569;
  fStack_8 = (float)*(byte *)((int)param_1 + 0x59) * 0.003921569;
  fStack_4 = (float)*(byte *)((int)param_1 + 0x5a) * 0.003921569;
  uVar1 = (**(code **)(*param_1 + 4))
                    (param_1 + 0x178,param_1 + 0x175,param_1[0x17c],&fStack_c,
                     (float)param_1[0x17b] * *(float *)(PTR_DAT_10503500 + 0xc),0x3f800000);
  FUN_10025f60(uVar1);
  return 1;
}



undefined4 __fastcall FUN_10196920(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_101310f0("snowfall");
    *puVar1 = &PTR_FUN_104101fc;
  }
  if (puVar1 != *(undefined4 **)(param_1 + 0x5ec)) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_10130e40();
    }
    if (*(int *)(param_1 + 0x5ec) != 0) {
      FUN_101314b0();
    }
    *(undefined4 **)(param_1 + 0x5ec) = puVar1;
  }
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_10130f80(*(undefined4 *)(param_1 + 0x6b4));
  return 1;
}



int __thiscall FUN_101969a0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_54 [55];
  char local_1d;
  
  iVar1 = *(int *)(param_1 + 0x6ac);
  iVar3 = 0;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      FUN_1016d450(param_2,param_2,&DAT_105ebd0c,&DAT_105ebd0c,
                   *(undefined4 *)(iVar2 + 4 + *(int *)(param_1 + 0x6a0)),0,local_54);
      if (local_1d != '\0') {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x24;
    } while (iVar3 < iVar1);
  }
  return -1;
}



void __thiscall
FUN_10196a20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [44];
  float fStack_c;
  
  iVar1 = *(int *)(param_1 + 0x6ac);
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0x618) = 0;
  *(undefined1 *)(param_1 + 0x69c) = 0;
  if (iVar1 < 1) {
    return;
  }
  iVar5 = 0;
  do {
    iVar2 = *(int *)PTR_DAT_10503be8;
    uVar4 = (**(code **)(**(int **)(*(int *)(param_1 + 0x6a0) + 4 + iVar5) + 0x14))();
    cVar3 = (**(code **)(iVar2 + 0x14))(uVar4);
    if (cVar3 != '\0') {
      iVar2 = *(int *)(param_1 + 0x6a0) + iVar5;
      cVar3 = FUN_100c64f0(iVar2 + 0xc,iVar2 + 0x18,param_2,param_3);
      if (cVar3 == '\0') {
        fStack_44 = *param_5 * *(float *)(DAT_1059a5d4 + 0x2c);
        fStack_40 = param_5[1] * *(float *)(DAT_1059a5d4 + 0x2c);
        iVar2 = *(int *)(param_1 + 0x6a0) + iVar5;
        uStack_3c = 0;
        FUN_100c6d30(param_4,&fStack_44,iVar2 + 0xc,iVar2 + 0x18,0x3ea66666,auStack_38,0);
        if (fStack_c < 1.0) {
          *(int *)(param_1 + 0x61c + *(int *)(param_1 + 0x618) * 4) = iVar6;
          *(int *)(param_1 + 0x618) = *(int *)(param_1 + 0x618) + 1;
          if (0x1f < *(int *)(param_1 + 0x618)) {
            DevWarning(1,"Max Active Snow Volume Count!\n");
            return;
          }
          *(undefined1 *)(param_1 + 0x69c) = 1;
        }
      }
      else {
        *(int *)(param_1 + 0x61c + *(int *)(param_1 + 0x618) * 4) = iVar6;
        *(int *)(param_1 + 0x618) = *(int *)(param_1 + 0x618) + 1;
        if (0x1f < *(int *)(param_1 + 0x618)) {
          DevWarning(1,"Max Active Snow Volume Count!\n");
          return;
        }
      }
    }
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x24;
  } while (iVar6 < iVar1);
  return;
}



void __fastcall FUN_10196ba0(int *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  
  if (*(short *)((int)param_1 + 0x16) != -1) {
    uVar3 = *(ushort *)(param_1 + 3);
    while (uVar3 != 0xffff) {
      iVar2 = *param_1 + (uint)uVar3 * 0x30;
      uVar1 = *(ushort *)(iVar2 + 0x2e);
      *(ushort *)(iVar2 + 0x2c) = uVar3;
      if (uVar1 == 0xffff) {
        uVar3 = *(ushort *)(param_1 + 4);
      }
      else {
        uVar3 = uVar1;
      }
      *(ushort *)(iVar2 + 0x2e) = uVar3;
      uVar3 = uVar1;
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



uint __thiscall FUN_10196c10(int *param_1,char param_2)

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
      FUN_10196300(1);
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
        if (DAT_1059a8b4 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_1059a8b4 = DAT_1059a8b4 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_1059a8b0 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_1059a8b0 = DAT_1059a8b0 + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)((uint)uVar2 * 0x30 + 0x2e + *param_1);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 0x30;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 0x2e + *param_1) = uVar2;
    *(ushort *)(iVar6 + 0x2c + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 0x2e + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 0x2c + *param_1) = 0xffff;
  return uVar4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10196db0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  iVar2 = *(int *)(param_1 + 0x600);
  if ((((iVar2 != 4) && (iVar2 != 5)) && (iVar2 != 2)) && (iVar2 != 3)) {
    fVar1 = (float)param_2[9] - (*(float *)(PTR_DAT_10503500 + 0xc) - (float)param_2[6]);
    if (*(float *)(DAT_1059a73c + 0x2c) <= fVar1) {
      fVar1 = *(float *)(DAT_1059a73c + 0x2c);
    }
    fVar1 = fVar1 * (float)param_2[8];
    uVar3 = FUN_10185320(*param_2,param_2[1],param_2[2],&local_34);
    FUN_100807c0(uVar3);
    if (local_2c <= -1.0) {
      uVar3 = FUN_10185320(param_2 + 3,&local_40);
      FUN_1034eec0(uVar3);
      if (*(int *)(param_1 + 0x600) == 1) {
        if ((float10)(float)param_2[7] <= (float10)1) {
          param_2[8] = 0x3e99999a;
        }
        else {
          fVar5 = (float10)(float)param_2[7] * (float10)5.0 +
                  ((float10)(float)param_2[7] * (float10)0.1 + (float10)1) *
                  (float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)3.141592653589793;
          fVar4 = (float10)fcos(fVar5);
          local_28 = (float)(fVar4 * (float10)28.0);
          fVar4 = (float10)fsin(fVar5);
          local_24 = (float)(fVar4 * (float10)28.0);
          local_20 = 0;
          uVar3 = FUN_10185320(&local_28,&local_1c);
          FUN_1034eec0(uVar3);
          local_34 = local_34 + local_1c;
          local_30 = local_30 + local_18;
          local_2c = local_2c + local_14;
          local_40 = local_40 + local_1c;
          local_3c = local_3c + local_18;
          local_38 = local_14 + local_38;
          param_2[8] = 0x3e99999a;
        }
      }
      if (local_2c <= -1.0) {
        local_40 = local_40 * fVar1;
        local_3c = local_3c * fVar1;
        local_38 = fVar1 * local_38;
        param_2 = *(undefined4 **)(DAT_1059a6f4 + 0x2c);
        if (-(((float)param_2 / local_2c) * *(float *)(param_1 + 0x604)) < _DAT_105109a8) {
          param_2 = (undefined4 *)-((_DAT_105109a8 / *(float *)(param_1 + 0x604)) * local_2c);
        }
        local_10 = 0x3f800000;
        local_c = 0x3f800000;
        local_8 = 0x3f800000;
        fVar4 = (float10)FUN_10363fc0();
        local_4 = (float)fVar4;
        FUN_101bc680(param_3,&local_34,&local_40,param_2,&local_10,0x3f800000,0x3f800000);
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10197040(int param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x63c)) {
    iVar4 = 0;
    do {
      local_18 = *(float *)(*(int *)(param_1 + 0x630) + iVar4);
      iVar1 = *(int *)(param_1 + 0x630) + iVar4;
      local_14 = *(float *)(iVar1 + 4);
      local_10 = *(float *)(iVar1 + 8);
      pfVar2 = (float *)FUN_101852d0();
      local_c = local_18 - *pfVar2;
      local_8 = local_14 - pfVar2[1];
      local_4 = local_10 - pfVar2[2];
      pfVar2 = (float *)FUN_101852f0();
      if (1.0 < *pfVar2 * local_c + pfVar2[1] * local_8 + pfVar2[2] * local_4) {
        FUN_100e2ba0(&local_18,_DAT_1051098c,&DAT_105109c0,_DAT_10510990,_DAT_10510994);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < *(int *)(param_1 + 0x63c));
  }
  *(undefined4 *)(param_1 + 0x63c) = 0;
  if (*(int *)(param_1 + 0x638) < 0) {
    *(undefined4 *)(param_1 + 0x640) = *(undefined4 *)(param_1 + 0x630);
    return;
  }
  if (*(int *)(param_1 + 0x630) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x630));
    *(undefined4 *)(param_1 + 0x630) = 0;
  }
  *(undefined4 *)(param_1 + 0x634) = 0;
  *(undefined4 *)(param_1 + 0x640) = *(undefined4 *)(param_1 + 0x630);
  return;
}



// WARNING: Restarted to delay deadcode elimination for space: stack

void __fastcall FUN_10197180(int param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uStack_25c;
  undefined1 *puStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 *puStack_248;
  undefined1 auStack_232 [10];
  undefined1 auStack_228 [20];
  undefined1 auStack_214 [532];
  
  iVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  if ((((*(int *)(DAT_10599f64 + 0x30) != 0) && (*(int *)(param_1 + 0x600) != 4)) &&
      (*(int *)(param_1 + 0x600) != 5)) &&
     (((iVar5 = FUN_10185350(), iVar5 != 2 &&
       (uVar6 = (**(code **)(*DAT_10595358 + 0x1c))(), (uVar6 & 3) == 0)) &&
      ((*(int *)(param_1 + 0x600) != 2 && (*(int *)(param_1 + 0x600) != 3)))))) {
    puStack_248 = (undefined1 *)0x10197208;
    FUN_10197040();
    uVar2 = rdtsc();
    iVar5 = (int)uVar2;
    puStack_248 = (undefined1 *)DAT_105c5e94;
    uStack_24c = 0x10197233;
    FUN_10022950();
    puStack_248 = auStack_228;
    uStack_24c = 0;
    uStack_250 = 0x10197246;
    (**(code **)(iVar5 + 0x78))();
    uStack_250 = 0;
    uStack_254 = 0x10197250;
    (**(code **)(iVar5 + 0x50))();
    uStack_254 = 0x10197259;
    (**(code **)(iVar5 + 0x7c))();
    uStack_254 = 1;
    puStack_258 = (undefined1 *)0x10197267;
    (**(code **)(iVar5 + 0x15c))();
    puStack_258 = auStack_232 + -6;
    uStack_25c = 0x10197278;
    (**(code **)(iVar5 + 0x160))();
    uStack_25c = 0;
    (**(code **)(iVar5 + 0x24))(*(undefined4 *)(param_1 + 0x5d8));
    iVar7 = (**(code **)(iVar5 + 0xe0))(1,0,0,0);
    if (iVar7 != 0) {
      FUN_100222d0();
      FUN_10022850(iVar7,7,*(undefined2 *)(param_1 + 0x626));
      uVar1 = *(ushort *)(param_1 + 0x620);
      while (uVar1 != 0xffff) {
        iVar9 = (uint)uVar1 * 0x30;
        iVar7 = *(int *)(param_1 + 0x614) + iVar9;
        if (*(int *)(iVar7 + 0x28) == iVar4) {
          FUN_10196db0(iVar7,auStack_214);
        }
        uVar1 = *(ushort *)(*(int *)(param_1 + 0x614) + 0x2e + iVar9);
      }
      FUN_100224c0(0,1);
      FUN_10022270();
    }
    (**(code **)(iVar5 + 0x15c))(0);
    (**(code **)(iVar5 + 0x50))(0);
    (**(code **)(iVar5 + 0x60))(&uStack_25c);
    if (*(int *)(DAT_10599fac + 0x30) != 0) {
      FUN_10047950();
      piVar3 = DAT_1054ca0c;
      iVar4 = *DAT_1054ca0c;
      uVar8 = FUN_10194fc0();
      (**(code **)(iVar4 + 0x78))(piVar3,0x10,"Rain render    : %du",uVar8);
    }
    FUN_100227b0();
  }
  return;
}



void __fastcall FUN_10197390(int *param_1)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined1 uVar15;
  float fStack_208;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float afStack_1d8 [2];
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  int iStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  undefined4 uStack_180;
  float fStack_17c;
  float fStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  undefined4 auStack_140 [10];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [12];
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  char cStack_c9;
  int *piStack_b4;
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [8];
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [32];
  float fStack_3c;
  
  fVar3 = (float)FUN_1026b030();
  do {
    if (fVar3 == -NAN) {
      return;
    }
    uVar13 = 0;
    uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_effects.cpp",0x3f4,fVar3,uVar4,uVar13);
    if (param_1[(int)fVar3 * 10 + 0x191] == 0) {
      puVar5 = (undefined4 *)FUN_10001090(0x108);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        FUN_101310f0("ashtray");
        *puVar5 = &PTR_FUN_1040f86c;
      }
      if (puVar5 != (undefined4 *)param_1[(int)fVar3 * 10 + 0x191]) {
        if (puVar5 != (undefined4 *)0x0) {
          FUN_10130e40();
        }
        if (param_1[(int)fVar3 * 10 + 0x191] != 0) {
          FUN_101314b0();
        }
        param_1[(int)fVar3 * 10 + 0x191] = (int)puVar5;
      }
      if (puVar5 != (undefined4 *)0x0) {
        param_1[(int)fVar3 * 10 + 0x192] = 0x3baaaaab;
        param_1[(int)fVar3 * 10 + 0x193] = 0;
        param_1[(int)fVar3 * 10 + 0x194] = 0x3d888889;
        param_1[(int)fVar3 * 10 + 0x195] = 0;
        *(undefined1 *)(param_1 + (int)fVar3 * 10 + 0x196) = 0;
        param_1[((int)fVar3 * 5 + 0xcd) * 2] = 0;
        FUN_10130f80(fVar3);
        goto LAB_101974aa;
      }
    }
    else {
LAB_101974aa:
      piVar6 = (int *)FUN_1005dfb0(0xffffffff);
      if (piVar6 != (int *)0x0) {
        FUN_1004c320(&fStack_1f4,0,0);
        fStack_1ec = 0.0;
        fStack_208 = *(float *)(PTR_DAT_10503500 + 0x10);
        pfVar7 = (float *)(**(code **)(*param_1 + 0x108))();
        fStack_1a0 = *pfVar7;
        fStack_19c = pfVar7[1];
        fStack_198 = pfVar7[2];
        pfVar7 = (float *)(**(code **)(*param_1 + 0x10c))();
        fStack_1b8 = *pfVar7;
        fStack_1b4 = pfVar7[1];
        fStack_1b0 = pfVar7[2];
        while ((float)param_1[(int)fVar3 * 10 + 0x195] <= fStack_208) {
          fStack_208 = fStack_208 - (float)param_1[(int)fVar3 * 10 + 0x195];
          param_1[(int)fVar3 * 10 + 0x195] = param_1[(int)fVar3 * 10 + 0x194];
          (**(code **)(*piVar6 + 0x244))(&iStack_1d0);
          fStack_1b0 = fStack_1f8 * 56755.84;
          fStack_1ac = fStack_1f4 * 56755.84;
          fStack_1a8 = fStack_1f0 * 56755.84;
          pfVar7 = (float *)(**(code **)(*piVar6 + 0x244))(auStack_84);
          fStack_19c = fStack_1b4 + *pfVar7;
          fStack_198 = pfVar7[1] + fStack_1b0;
          fStack_194 = pfVar7[2] + fStack_1ac;
          FUN_100128b0(afStack_1d8,&fStack_19c);
          FUN_1016d2c0(piVar6,0,0);
          (**(code **)(*DAT_1054ca50 + 0x14))(auStack_108,0x6004003,auStack_118,auStack_70);
          if (*(int *)(DAT_1059491c + 0x30) != 0) {
            FUN_1016ff00(auStack_68,auStack_5c,0xff,0,0,1,0xbf800000);
          }
          if (fStack_3c != 1.0) {
            uStack_164 = 0x3f800000;
            uStack_160 = 0x3f800000;
            uStack_15c = 0x3f800000;
            uStack_170 = 0xbf800000;
            uStack_16c = 0xbf800000;
            uStack_168 = 0xbf800000;
            FUN_1016d450(&iStack_1d0,auStack_5c,&uStack_170,&uStack_164,param_1,0,auStack_100);
            if (piStack_b4 == param_1) {
              *(undefined1 *)(param_1 + (int)fVar3 * 10 + 0x196) = 1;
              if (cStack_c9 == '\0') {
                param_1[(int)fVar3 * 10 + 0x197] = (int)(fStack_f4 + fStack_1f4 * 256.0);
                param_1[(int)fVar3 * 10 + 0x198] = (int)(fStack_1f0 * 256.0 + fStack_f0);
                param_1[(int)fVar3 * 10 + 0x199] = (int)(fStack_ec + fStack_1ec * 256.0);
              }
              else {
                param_1[(int)fVar3 * 10 + 0x197] = iStack_1d0;
                param_1[(int)fVar3 * 10 + 0x198] = iStack_1cc;
                param_1[(int)fVar3 * 10 + 0x199] = iStack_1c8;
              }
            }
            else {
              *(undefined1 *)(param_1 + (int)fVar3 * 10 + 0x196) = 0;
            }
          }
        }
        param_1[(int)fVar3 * 10 + 0x195] =
             (int)((float)param_1[(int)fVar3 * 10 + 0x195] - fStack_208);
        if ((char)param_1[(int)fVar3 * 10 + 0x196] != '\0') {
          FUN_1004a5f0();
          fStack_1c4 = (float)piVar6[0x18];
          fStack_1c0 = (float)piVar6[0x19];
          iStack_1bc = piVar6[0x1a];
          fVar11 = (float10)FUN_1034a2e0(&fStack_1c4);
          fVar1 = (float)fVar11;
          fStack_200 = (float)param_1[(int)fVar3 * 10 + 0x197];
          fStack_1f8 = (float)param_1[(int)fVar3 * 10 + 0x199];
          fStack_1fc = (float)param_1[(int)fVar3 * 10 + 0x198];
          FUN_10131520(&fStack_200);
          pcVar14 = "effects/fleck_ash1";
          FUN_1012ead0("effects/fleck_ash1");
          auStack_140[0] = FUN_1012eb20(pcVar14);
          pcVar14 = "effects/fleck_ash2";
          FUN_1012ead0("effects/fleck_ash2");
          auStack_140[1] = FUN_1012eb20(pcVar14);
          pcVar14 = "effects/fleck_ash3";
          FUN_1012ead0("effects/fleck_ash3");
          auStack_140[2] = FUN_1012eb20(pcVar14);
          pcVar14 = "effects/ember_swirling001";
          FUN_1012ead0("effects/ember_swirling001");
          auStack_140[3] = FUN_1012eb20(pcVar14);
          fStack_1e8 = DAT_105ebd0c;
          fStack_1e4 = DAT_105ebd10;
          fStack_1e0 = DAT_105ebd14;
          if (0.0 < fVar1) {
            fStack_1e8 = fStack_1f4 * 256.0 + fStack_1c4 * (fVar1 + fVar1);
            fStack_1e4 = fStack_1f0 * 256.0 + fStack_1c0 * (fVar1 + fVar1);
          }
          while ((float)param_1[(int)fVar3 * 10 + 0x193] <= fStack_208) {
            fStack_208 = fStack_208 - (float)param_1[(int)fVar3 * 10 + 0x193];
            param_1[(int)fVar3 * 10 + 0x193] = param_1[(int)fVar3 * 10 + 0x192];
            iVar8 = RandomInt(0,0x80);
            iVar9 = FUN_10156810();
            fStack_14c = (float)iVar9 * 3.051851e-05 * 512.0 - 256.0;
            iVar9 = FUN_10156810();
            fStack_148 = (float)iVar9 * 3.051851e-05 * 512.0 - 256.0;
            FUN_10156810();
            fStack_200 = (float)param_1[(int)fVar3 * 10 + 0x197] + fStack_1e8 + fStack_14c;
            fStack_1fc = (float)param_1[(int)fVar3 * 10 + 0x198] + fStack_1e4 + fStack_148;
            fStack_1f8 = (float)iVar8 + (float)param_1[(int)fVar3 * 10 + 0x199];
            if ((((fStack_200 <= fStack_1b8) && (fStack_1fc <= fStack_1b4)) &&
                (fStack_1f8 <= fStack_1b0)) &&
               (((fStack_1a0 <= fStack_200 && (fStack_19c <= fStack_1fc)) &&
                (fStack_198 <= fStack_1f8)))) {
              iVar9 = (int)fVar3 * 5 + 0xcd;
              param_1[iVar9 * 2] = param_1[iVar9 * 2] + 1;
              bVar2 = 0xf9 < param_1[iVar9 * 2];
              if (bVar2) {
                param_1[iVar9 * 2] = 0;
              }
              iVar9 = (**(code **)(*DAT_1054ca48 + 8))(0,2);
              if (bVar2) {
                FUN_1005dd10(0xc3000000,0x43000000);
                fStack_200 = fStack_1f4 * 256.0 + (float)param_1[(int)fVar3 * 10 + 0x197] +
                             fStack_158;
                fStack_1fc = fStack_154 +
                             (float)param_1[(int)fVar3 * 10 + 0x198] + fStack_1f0 * 256.0;
                fStack_1f8 = fStack_150 +
                             (float)param_1[(int)fVar3 * 10 + 0x199] + fStack_1ec * 256.0;
                iVar10 = (**(code **)(*piVar6 + 0x244))(auStack_98);
                fVar11 = (float10)RandomFloat(0xc1800000,0x42800000);
                iVar9 = 3;
                fStack_1f8 = (float)(fVar11 + (float10)*(float *)(iVar10 + 8));
              }
              iVar9 = FUN_101310b0(0x3c,auStack_140[iVar9],&fStack_200);
              if (iVar9 != 0) {
                *(undefined4 *)(iVar9 + 0x2c) = 0;
                fVar11 = (float10)FUN_10034630((float)iVar8,0,0x43000000,0x40800000,0x41000000);
                *(float *)(iVar9 + 0x28) = (float)fVar11;
                if (bVar2) {
                  uVar4 = FUN_1005dd80(auStack_74,0xc2800000,0x42800000);
                  pfVar7 = &fStack_188;
                  puVar12 = auStack_8c;
                  (**(code **)(*piVar6 + 0x244))(puVar12,pfVar7,uVar4);
                  FUN_1000e600(puVar12,pfVar7);
                  fStack_1e0 = fStack_18c - fVar3;
                  fStack_1dc = fStack_188 - fStack_200;
                  afStack_1d8[0] = fStack_184 - fStack_1fc;
                  FUN_1034a2e0(&fStack_1e0);
                  *(float *)(iVar9 + 0x18) = fStack_1e0 * 75.0;
                  *(float *)(iVar9 + 0x1c) = fStack_1dc * 75.0;
                  *(float *)(iVar9 + 0x20) = afStack_1d8[0] * 75.0;
                  *(undefined4 *)(iVar9 + 0x28) = 0x40200000;
                }
                else {
                  fVar11 = (float10)RandomFloat(0xc1a00000,0x41a00000);
                  fStack_17c = (float)fVar11;
                  fVar11 = (float10)RandomFloat(0xc1a00000,0x41a00000);
                  fStack_178 = (float)fVar11;
                  fVar11 = (float10)RandomFloat(0xc1200000,0xc1700000);
                  *(undefined4 *)(iVar9 + 0x18) = uStack_180;
                  *(float *)(iVar9 + 0x1c) = fStack_17c;
                  *(float *)(iVar9 + 0x20) = (float)fVar11;
                }
                iVar8 = (**(code **)(*DAT_1054ca48 + 8))(0x7d,0xe1);
                *(undefined1 *)(iVar9 + 0x35) = 1;
                *(undefined1 *)(iVar9 + 0x36) = 1;
                *(undefined1 *)(iVar9 + 0x33) = 0xff;
                uVar15 = (undefined1)(int)ROUND((float10)iVar8);
                *(undefined1 *)(iVar9 + 0x30) = uVar15;
                *(undefined1 *)(iVar9 + 0x31) = uVar15;
                *(undefined1 *)(iVar9 + 0x32) = uVar15;
                iVar8 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
                *(float *)(iVar9 + 0x24) = (float)iVar8;
                fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbe19999a,0x3e19999a);
                *(float *)(iVar9 + 0x38) = (float)fVar11;
                *(undefined1 *)(iVar9 + 0x37) = 1;
                iVar8 = (**(code **)(*DAT_1054ca48 + 8))(0,10);
                if (iVar8 < 2) {
                  *(byte *)(iVar9 + 0x37) = *(byte *)(iVar9 + 0x37) | 4;
                }
              }
            }
          }
          param_1[(int)fVar3 * 10 + 0x193] =
               (int)((float)param_1[(int)fVar3 * 10 + 0x193] - fStack_208);
        }
      }
    }
    FUN_100a16c0();
    fVar3 = (float)FUN_10171a10(fVar3);
  } while( true );
}



undefined4 * __fastcall FUN_10197d80(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_100500b0();
  *param_1 = &PTR_FUN_104103bc;
  param_1[1] = &PTR_FUN_1041030c;
  param_1[2] = &PTR_LAB_104102d0;
  param_1[3] = &PTR_LAB_104102b8;
  param_1[0x17b] = 0xbf800000;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  puVar1 = (undefined4 *)FUN_10001090(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_101310f0("C_Embers");
    *puVar1 = &PTR_FUN_1040fd9c;
  }
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10130e40();
    puVar2 = puVar1;
  }
  if (puVar2 != (undefined4 *)param_1[0x17d]) {
    if (puVar2 != (undefined4 *)0x0) {
      FUN_10130e40();
    }
    if (param_1[0x17d] != 0) {
      FUN_101314b0();
    }
    param_1[0x17d] = puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_101314b0();
  }
  FUN_1004fff0(3);
  return param_1;
}



undefined4 * __thiscall FUN_10197e40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104103bc;
  param_1[1] = &PTR_FUN_1041030c;
  param_1[2] = &PTR_LAB_104102d0;
  param_1[3] = &PTR_LAB_104102b8;
  if (param_1[0x17d] != 0) {
    FUN_101314b0();
  }
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10197ef0(int param_1,undefined4 *param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  float fVar4;
  char cVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_28;
  byte bStack_12;
  
  if (param_4 != (int *)0x0) {
    param_3 = param_3 * 0x24;
    piVar3 = *(int **)(*(int *)(param_1 + 0x6a0) + 4 + param_3);
    if (piVar3 != (int *)0x0) {
      puVar6 = (undefined4 *)(**(code **)(*param_4 + 0x110))();
      fStack_60 = (float)*puVar6;
      fStack_5c = (float)puVar6[1];
      uStack_58 = puVar6[2];
      uStack_80 = *param_2;
      uStack_7c = param_2[1];
      uStack_78 = param_2[2];
      uStack_74 = uStack_80;
      uStack_70 = uStack_7c;
      uStack_6c = uStack_78;
      iVar7 = (**(code **)(*piVar3 + 0x10c))();
      uStack_78 = *(undefined4 *)(iVar7 + 8);
      uStack_6c = uStack_58;
      cVar5 = FUN_101963b0(&uStack_74,&uStack_80);
      if (cVar5 == '\0') {
        FUN_1001aee0(&uStack_74,&uStack_80,0x400b,0,0,auStack_54);
        if (fStack_28 < 1.0) {
          if ((bStack_12 & 4) == 0) {
            if (*(int *)(DAT_10599ff4 + 0x30) == 0) {
              return;
            }
            (**(code **)(*DAT_1054ca1c + 0xc))
                      (&uStack_74,&uStack_48,0xff,0,0,0,*(undefined4 *)(DAT_10599ff4 + 0x2c));
            return;
          }
          uStack_80 = uStack_48;
          uStack_7c = uStack_44;
          uStack_78 = uStack_40;
          if (*(int *)(DAT_10599ff4 + 0x30) != 0) {
            (**(code **)(*DAT_1054ca1c + 0xc))
                      (&uStack_74,&uStack_48,0,0,0xff,0,*(undefined4 *)(DAT_10599ff4 + 0x2c));
          }
        }
        iVar7 = FUN_101310b0(0x44,*(undefined4 *)(*(int *)(param_1 + 0x6a0) + param_3),param_2);
        if (iVar7 != 0) {
          fVar4 = -(float)piVar3[0x183];
          fStack_64 = -(float)piVar3[0x184];
          fStack_68 = fVar4;
          if (fStack_64 < fVar4) {
            fStack_68 = fStack_64;
            fStack_64 = fVar4;
          }
          *(float *)(iVar7 + 0x3c) = fStack_68;
          *(float *)(iVar7 + 0x40) = fStack_64;
          *(undefined4 *)(iVar7 + 0x2c) = 0;
          fVar9 = (float10)RandomFloat(0xc0a00000,0x40a00000);
          fStack_60 = (float)fVar9;
          fVar9 = (float10)RandomFloat(0xc0a00000,0x40a00000);
          fStack_5c = (float)fVar9;
          fVar9 = (float10)RandomFloat(fStack_68,fStack_64);
          *(float *)(iVar7 + 0x18) = fStack_60;
          iVar8 = *(int *)(param_1 + 0x6a0);
          *(float *)(iVar7 + 0x1c) = fStack_5c;
          *(float *)(iVar7 + 0x20) = (float)fVar9;
          *(float *)(iVar7 + 0x28) =
               ABS(((float)param_2[2] - *(float *)(iVar8 + 0x14 + param_3)) /
                   (*(float *)(iVar7 + 0x20) - 0.1));
          *(undefined1 *)(iVar7 + 0x30) = *(undefined1 *)(DAT_1059a46c + 0x30);
          *(undefined1 *)(iVar7 + 0x31) = *(undefined1 *)(DAT_1059a4b4 + 0x30);
          *(undefined1 *)(iVar7 + 0x32) = *(undefined1 *)(DAT_1059a4fc + 0x30);
          uVar1 = *(undefined1 *)((int)piVar3 + 0x5d);
          uVar2 = *(undefined1 *)((int)piVar3 + 0x5e);
          *(char *)(iVar7 + 0x30) = (char)piVar3[0x17];
          *(undefined1 *)(iVar7 + 0x31) = uVar1;
          *(undefined1 *)(iVar7 + 0x32) = uVar2;
          *(undefined1 *)(iVar7 + 0x35) = *(undefined1 *)(DAT_1059a544 + 0x30);
          *(undefined1 *)(iVar7 + 0x36) = *(undefined1 *)(DAT_1059a58c + 0x30);
          *(undefined1 *)(iVar7 + 0x33) = *(undefined1 *)(DAT_1059a3dc + 0x30);
          *(undefined1 *)(iVar7 + 0x34) = *(undefined1 *)(DAT_1059a424 + 0x30);
          iVar8 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
          *(float *)(iVar7 + 0x24) = (float)iVar8;
          fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbe19999a,0x3e19999a);
          *(float *)(iVar7 + 0x38) = (float)fVar9;
          *(undefined1 *)(iVar7 + 0x37) = 1;
        }
      }
      else if (*(int *)(DAT_10599ff4 + 0x30) != 0) {
        (**(code **)(*DAT_1054ca1c + 0xc))
                  (&uStack_74,&uStack_80,0xff,0,0,0,*(undefined4 *)(DAT_10599ff4 + 0x2c));
        return;
      }
    }
  }
  return;
}



void __thiscall FUN_10198260(int *param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  if (((int)(uint)param_2 < param_1[1]) && (param_2 <= *(ushort *)((int)param_1 + 0x16))) {
    iVar3 = (uint)param_2 * 0x30 + *param_1;
    if (*(ushort *)(iVar3 + 0x2c) != param_2) {
      uVar1 = *(ushort *)(iVar3 + 0x2e);
      uVar2 = *(ushort *)(iVar3 + 0x2c);
      if (uVar2 == 0xffff) {
        *(ushort *)(param_1 + 3) = uVar1;
      }
      else {
        *(ushort *)((uint)uVar2 * 0x30 + 0x2e + *param_1) = uVar1;
      }
      if (uVar1 != 0xffff) {
        *(ushort *)((uint)uVar1 * 0x30 + 0x2c + *param_1) = uVar2;
        *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
        *(ushort *)(iVar3 + 0x2e) = param_2;
        *(ushort *)(iVar3 + 0x2c) = param_2;
        return;
      }
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      *(ushort *)((int)param_1 + 0xe) = uVar2;
      *(ushort *)(iVar3 + 0x2e) = param_2;
      *(ushort *)(iVar3 + 0x2c) = param_2;
    }
  }
  return;
}



void FUN_10198310(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_1059a03c) {
    do {
      FUN_10197180();
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_1059a03c);
  }
  return;
}



void __thiscall
FUN_10198380(int param_1,float param_2,float param_3,float param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar2 = 0;
  while (*(float *)(param_1 + 0x5dc) <= param_2) {
    param_2 = param_2 - *(float *)(param_1 + 0x5dc);
    *(undefined4 *)(param_1 + 0x5dc) = *(undefined4 *)(param_1 + 0x5d8);
    iVar1 = FUN_101290d0();
    if (iVar1 < *(int *)(DAT_1059a10c + 0x30)) {
      iVar1 = *(int *)(param_1 + 0x61c + iVar2 * 4);
      fVar3 = (float10)RandomFloat(*(undefined4 *)(*(int *)(param_1 + 0x6a0) + iVar1 * 0x24 + 0xc),
                                   *(undefined4 *)(*(int *)(param_1 + 0x6a0) + 0x18 + iVar1 * 0x24))
      ;
      iVar1 = *(int *)(param_1 + 0x61c + iVar2 * 4);
      fStack_c = (float)fVar3;
      fVar3 = (float10)RandomFloat(*(undefined4 *)(*(int *)(param_1 + 0x6a0) + iVar1 * 0x24 + 0x10),
                                   *(undefined4 *)(*(int *)(param_1 + 0x6a0) + 0x1c + iVar1 * 0x24))
      ;
      iVar1 = *(int *)(param_1 + 0x61c + iVar2 * 4);
      fStack_8 = (float)fVar3;
      fVar3 = (float10)RandomFloat(*(undefined4 *)(*(int *)(param_1 + 0x6a0) + iVar1 * 0x24 + 0x14),
                                   *(undefined4 *)(*(int *)(param_1 + 0x6a0) + 0x20 + iVar1 * 0x24))
      ;
      fStack_4 = (float)fVar3;
      fVar4 = (float10)*(float *)(param_1 + 0x5f0) - (float10)fStack_c;
      fVar5 = (float10)*(float *)(param_1 + 0x5f4) - (float10)fStack_8;
      fVar3 = (float10)*(float *)(param_1 + 0x5f8) - fVar3;
      if (fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3 <
          (float10)(param_3 * param_4 * param_3 * param_4)) {
        FUN_10197ef0(&fStack_c,*(undefined4 *)(param_1 + 0x61c + iVar2 * 4),param_5);
      }
      iVar2 = (iVar2 + 1) % *(int *)(param_1 + 0x618);
    }
  }
  *(float *)(param_1 + 0x5dc) = *(float *)(param_1 + 0x5dc) - param_2;
  return;
}



void __thiscall FUN_101984e0(int param_1,float param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar4 = -param_2;
  fVar7 = (float10)RandomFloat(fVar4,param_2);
  fStack_c = (float)(fVar7 + (float10)*(float *)(param_1 + 0x5f0));
  fVar7 = (float10)RandomFloat(fVar4,param_2);
  fStack_8 = (float)(fVar7 + (float10)*(float *)(param_1 + 0x5f4));
  fVar7 = (float10)RandomFloat(fVar4,param_2);
  fVar7 = fVar7 + (float10)*(float *)(param_1 + 0x5f8);
  iVar2 = *(int *)(param_1 + 0x618);
  iVar6 = 0;
  fStack_4 = (float)fVar7;
  if (3 < iVar2) {
    iVar3 = *(int *)(param_1 + 0x6a0);
    piVar5 = (int *)(param_1 + 0x620);
    do {
      iVar1 = iVar3 + piVar5[-1] * 0x24;
      if ((((*(float *)(iVar3 + 0xc + piVar5[-1] * 0x24) <= fStack_c) &&
           (fStack_c <= *(float *)(iVar1 + 0x18))) && (*(float *)(iVar1 + 0x10) <= fStack_8)) &&
         (((fStack_8 <= *(float *)(iVar1 + 0x1c) && ((float10)*(float *)(iVar1 + 0x14) <= fVar7)) &&
          (fVar7 <= (float10)*(float *)(iVar1 + 0x20))))) goto LAB_10198746;
      iVar1 = iVar3 + *piVar5 * 0x24;
      if (((*(float *)(iVar3 + 0xc + *piVar5 * 0x24) <= fStack_c) &&
          (fStack_c <= *(float *)(iVar1 + 0x18))) &&
         ((*(float *)(iVar1 + 0x10) <= fStack_8 &&
          (((fStack_8 <= *(float *)(iVar1 + 0x1c) && ((float10)*(float *)(iVar1 + 0x14) <= fVar7))
           && (fVar7 <= (float10)*(float *)(iVar1 + 0x20))))))) {
        iVar6 = iVar6 + 1;
        goto LAB_10198746;
      }
      iVar1 = iVar3 + piVar5[1] * 0x24;
      if ((((*(float *)(iVar3 + 0xc + piVar5[1] * 0x24) <= fStack_c) &&
           (fStack_c <= *(float *)(iVar1 + 0x18))) &&
          ((*(float *)(iVar1 + 0x10) <= fStack_8 &&
           ((fStack_8 <= *(float *)(iVar1 + 0x1c) && ((float10)*(float *)(iVar1 + 0x14) <= fVar7))))
          )) && (fVar7 <= (float10)*(float *)(iVar1 + 0x20))) {
        iVar6 = iVar6 + 2;
        goto LAB_10198746;
      }
      iVar1 = iVar3 + piVar5[2] * 0x24;
      if (((((*(float *)(iVar3 + 0xc + piVar5[2] * 0x24) <= fStack_c) &&
            (fStack_c <= *(float *)(iVar1 + 0x18))) && (*(float *)(iVar1 + 0x10) <= fStack_8)) &&
          ((fStack_8 <= *(float *)(iVar1 + 0x1c) && ((float10)*(float *)(iVar1 + 0x14) <= fVar7))))
         && (fVar7 <= (float10)*(float *)(iVar1 + 0x20))) {
        iVar6 = iVar6 + 3;
        goto LAB_10198746;
      }
      iVar6 = iVar6 + 4;
      piVar5 = piVar5 + 4;
    } while (iVar6 < iVar2 + -3);
  }
  if (iVar6 < iVar2) {
    piVar5 = (int *)(param_1 + 0x61c + iVar6 * 4);
    do {
      iVar3 = *(int *)(param_1 + 0x6a0) + *piVar5 * 0x24;
      if (((*(float *)(*(int *)(param_1 + 0x6a0) + 0xc + *piVar5 * 0x24) <= fStack_c) &&
          (fStack_c <= *(float *)(iVar3 + 0x18))) &&
         ((*(float *)(iVar3 + 0x10) <= fStack_8 &&
          (((fStack_8 <= *(float *)(iVar3 + 0x1c) && ((float10)*(float *)(iVar3 + 0x14) <= fVar7))
           && (fVar7 <= (float10)*(float *)(iVar3 + 0x20))))))) break;
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < iVar2);
  }
LAB_10198746:
  if (iVar6 != iVar2) {
    FUN_10197ef0(&fStack_c,*(undefined4 *)(param_1 + 0x61c + iVar6 * 4),param_3);
  }
  return;
}



void __thiscall
FUN_10198780(int param_1,undefined4 param_2,float *param_3,float *param_4,undefined4 param_5)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((*(char *)(param_1 + 0x69c) != '\0') || (*(int *)(DAT_1059a664 + 0x30) == 0)) {
    fVar2 = *(float *)(DAT_1059a61c + 0x2c);
    fVar7 = (float10)RandomFloat(param_2,*(undefined4 *)(DAT_1059a5d4 + 0x2c));
    fStack_c = (float)((float10)*param_4 * fVar7 + (float10)*param_3);
    fStack_8 = (float)((float10)param_4[1] * fVar7 + (float10)param_3[1]);
    fVar7 = (float10)RandomFloat(0x42900000,fVar2);
    fStack_4 = (float)(fVar7 + (float10)param_3[2]);
    fVar7 = (float10)RandomFloat(-fVar2,fVar2);
    fStack_c = (float)(fVar7 + (float10)fStack_c);
    fVar7 = (float10)RandomFloat(-fVar2,fVar2);
    fVar7 = fVar7 + (float10)fStack_8;
    iVar3 = *(int *)(param_1 + 0x618);
    iVar6 = 0;
    fStack_8 = (float)fVar7;
    if (3 < iVar3) {
      iVar4 = *(int *)(param_1 + 0x6a0);
      piVar5 = (int *)(param_1 + 0x620);
      do {
        iVar1 = iVar4 + piVar5[-1] * 0x24;
        if ((((*(float *)(iVar4 + 0xc + piVar5[-1] * 0x24) <= fStack_c) &&
             (fStack_c <= *(float *)(iVar1 + 0x18))) && ((float10)*(float *)(iVar1 + 0x10) <= fVar7)
            ) && (((fVar7 <= (float10)*(float *)(iVar1 + 0x1c) &&
                   (*(float *)(iVar1 + 0x14) <= fStack_4)) && (fStack_4 <= *(float *)(iVar1 + 0x20))
                  ))) goto LAB_10198a3e;
        iVar1 = iVar4 + *piVar5 * 0x24;
        if (((*(float *)(iVar4 + 0xc + *piVar5 * 0x24) <= fStack_c) &&
            (fStack_c <= *(float *)(iVar1 + 0x18))) &&
           (((float10)*(float *)(iVar1 + 0x10) <= fVar7 &&
            (((fVar7 <= (float10)*(float *)(iVar1 + 0x1c) && (*(float *)(iVar1 + 0x14) <= fStack_4))
             && (fStack_4 <= *(float *)(iVar1 + 0x20))))))) {
          iVar6 = iVar6 + 1;
          goto LAB_10198a3e;
        }
        iVar1 = iVar4 + piVar5[1] * 0x24;
        if ((((*(float *)(iVar4 + 0xc + piVar5[1] * 0x24) <= fStack_c) &&
             (fStack_c <= *(float *)(iVar1 + 0x18))) &&
            (((float10)*(float *)(iVar1 + 0x10) <= fVar7 &&
             ((fVar7 <= (float10)*(float *)(iVar1 + 0x1c) && (*(float *)(iVar1 + 0x14) <= fStack_4))
             )))) && (fStack_4 <= *(float *)(iVar1 + 0x20))) {
          iVar6 = iVar6 + 2;
          goto LAB_10198a3e;
        }
        iVar1 = iVar4 + piVar5[2] * 0x24;
        if (((((*(float *)(iVar4 + 0xc + piVar5[2] * 0x24) <= fStack_c) &&
              (fStack_c <= *(float *)(iVar1 + 0x18))) &&
             ((float10)*(float *)(iVar1 + 0x10) <= fVar7)) &&
            ((fVar7 <= (float10)*(float *)(iVar1 + 0x1c) && (*(float *)(iVar1 + 0x14) <= fStack_4)))
            ) && (fStack_4 <= *(float *)(iVar1 + 0x20))) {
          iVar6 = iVar6 + 3;
          goto LAB_10198a3e;
        }
        iVar6 = iVar6 + 4;
        piVar5 = piVar5 + 4;
      } while (iVar6 < iVar3 + -3);
    }
    if (iVar6 < iVar3) {
      piVar5 = (int *)(param_1 + 0x61c + iVar6 * 4);
      do {
        iVar4 = *(int *)(param_1 + 0x6a0) + *piVar5 * 0x24;
        if (((*(float *)(*(int *)(param_1 + 0x6a0) + 0xc + *piVar5 * 0x24) <= fStack_c) &&
            (fStack_c <= *(float *)(iVar4 + 0x18))) &&
           (((float10)*(float *)(iVar4 + 0x10) <= fVar7 &&
            (((fVar7 <= (float10)*(float *)(iVar4 + 0x1c) && (*(float *)(iVar4 + 0x14) <= fStack_4))
             && (fStack_4 <= *(float *)(iVar4 + 0x20))))))) break;
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < iVar3);
    }
LAB_10198a3e:
    if (iVar6 != iVar3) {
      FUN_10197ef0(&fStack_c,*(undefined4 *)(param_1 + 0x61c + iVar6 * 4),param_5);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __thiscall FUN_10198ac0(int param_1,float *param_2,float param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined2 uVar7;
  undefined4 uVar5;
  uint uVar6;
  undefined2 extraout_var;
  undefined4 uStack_6c;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 auStack_54 [32];
  float fStack_34;
  
  fVar1 = param_2[9] - (*(float *)(PTR_DAT_10503500 + 0xc) - param_2[6]);
  if (0.0 >= fVar1 && (fVar1 == 0.0) == 0) {
    return CONCAT22((short)((uint)PTR_DAT_10503500 >> 0x10),
                    (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                    (ushort)(fVar1 == 0.0) << 0xe);
  }
  local_60 = *param_2;
  local_58 = param_2[2];
  local_5c = param_2[1];
  *param_2 = param_2[3] * param_3 + *param_2;
  param_2[1] = param_2[4] * param_3 + param_2[1];
  param_2[2] = param_3 * param_2[5] + param_2[2];
  fVar1 = *(float *)(DAT_10599cdc + 0x2c);
  uVar7 = (undefined2)((uint)local_58 >> 0x10);
  uVar6 = CONCAT22(uVar7,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 0.0) << 0xe);
  if (0.0 >= fVar1) goto LAB_10198bcc;
  fVar3 = 5.0 / param_2[7];
  fVar1 = param_2[3];
  if (_DAT_1059a09c <= fVar1) {
    if ((fVar1 <= _DAT_1059a09c) ||
       (fVar4 = fVar1 - fVar3, fVar1 = _DAT_1059a09c, fVar4 <= _DAT_1059a09c)) goto LAB_10198b83;
  }
  else {
    fVar4 = fVar1 + fVar3;
    fVar1 = _DAT_1059a09c;
    if (_DAT_1059a09c <= fVar4) {
LAB_10198b83:
      fVar4 = fVar1;
    }
  }
  param_2[3] = fVar4;
  fVar1 = param_2[4];
  if (_DAT_1059a0a0 <= fVar1) {
    uVar6 = CONCAT22(uVar7,(ushort)(_DAT_1059a0a0 < fVar1) << 8 |
                           (ushort)(NAN(_DAT_1059a0a0) || NAN(fVar1)) << 10 |
                           (ushort)(_DAT_1059a0a0 == fVar1) << 0xe);
    if (_DAT_1059a0a0 < fVar1) {
      fVar3 = fVar1 - fVar3;
      uVar6 = CONCAT22(uVar7,(ushort)(_DAT_1059a0a0 < fVar3) << 8 |
                             (ushort)(NAN(_DAT_1059a0a0) || NAN(fVar3)) << 10 |
                             (ushort)(_DAT_1059a0a0 == fVar3) << 0xe);
      fVar1 = _DAT_1059a0a0;
      if (_DAT_1059a0a0 < fVar3) goto LAB_10198bc9;
    }
LAB_10198bc7:
    fVar3 = fVar1;
  }
  else {
    fVar3 = fVar1 + fVar3;
    uVar6 = CONCAT22(uVar7,(ushort)(_DAT_1059a0a0 < fVar3) << 8 |
                           (ushort)(NAN(_DAT_1059a0a0) || NAN(fVar3)) << 10 |
                           (ushort)(_DAT_1059a0a0 == fVar3) << 0xe);
    fVar1 = _DAT_1059a0a0;
    if (_DAT_1059a0a0 < fVar3 != 0 || (_DAT_1059a0a0 == fVar3) != 0) goto LAB_10198bc7;
  }
LAB_10198bc9:
  param_2[4] = fVar3;
LAB_10198bcc:
  if (*(int *)(DAT_10599ed4 + 0x30) != 0) {
    uStack_6c = 0;
    uVar5 = (**(code **)*DAT_1054ca50)(param_2,0xffffffff);
    uVar6 = CONCAT31((int3)((uint)uVar5 >> 8),~(byte)uVar5);
    if ((~(byte)uVar5 & 1) == 0) {
      if ((*(int *)(param_1 + 0x63c) < 0x14) &&
         (iVar2 = *(int *)(DAT_10599d24 + 0x30), uVar6 = RandomInt(0,100), (int)uVar6 < iVar2)) {
        FUN_1001aee0(&uStack_6c,param_2,0x4030,0,0,&local_60);
        uVar6 = CONCAT22(extraout_var,
                         (ushort)(1.0 < fStack_34) << 8 | (ushort)NAN(fStack_34) << 10 |
                         (ushort)(fStack_34 == 1.0) << 0xe);
        if (1.0 >= fStack_34 && (fStack_34 == 1.0) == 0) {
          uVar6 = FUN_100f9a00(*(undefined4 *)(param_1 + 0x63c),auStack_54);
        }
      }
      return uVar6 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar6 >> 8),1);
}



void __fastcall FUN_10198c70(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_10410bac;
  param_1[1] = &PTR_FUN_10410afc;
  param_1[2] = &PTR_LAB_10410ac0;
  param_1[3] = &PTR_LAB_10410aa8;
  local_4 = param_1;
  FUN_1004af20(&local_4);
  FUN_101957a0();
  iVar5 = 1;
  piVar4 = param_1 + 0x1bb;
  do {
    iVar1 = piVar4[-1];
    piVar3 = piVar4 + -3;
    if (iVar1 != 0) {
      if ((int *)piVar4[-2] == (int *)0x0) {
        if (*(int **)(iVar1 + 0x2b0) == piVar3) {
          iVar2 = *piVar3;
          *(int *)(iVar1 + 0x2b0) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 4) = 0;
          }
        }
      }
      else {
        *(int *)piVar4[-2] = *piVar3;
        if (*piVar3 != 0) {
          *(int *)(*piVar3 + 4) = piVar4[-2];
        }
      }
      piVar4[-2] = 0;
      *piVar3 = 0;
      piVar4[-1] = 0;
    }
    iVar5 = iVar5 + -1;
    piVar4 = piVar3;
  } while (-1 < iVar5);
  iVar5 = 1;
  piVar4 = param_1 + 0x1b5;
  do {
    iVar1 = piVar4[-1];
    piVar3 = piVar4 + -3;
    if (iVar1 != 0) {
      if ((int *)piVar4[-2] == (int *)0x0) {
        if (*(int **)(iVar1 + 0x2b0) == piVar3) {
          iVar2 = *piVar3;
          *(int *)(iVar1 + 0x2b0) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 4) = 0;
          }
        }
      }
      else {
        *(int *)piVar4[-2] = *piVar3;
        if (*piVar3 != 0) {
          *(int *)(*piVar3 + 4) = piVar4[-2];
        }
      }
      piVar4[-2] = 0;
      *piVar3 = 0;
      piVar4[-1] = 0;
    }
    iVar5 = iVar5 + -1;
    piVar4 = piVar3;
  } while (-1 < iVar5);
  iVar5 = 1;
  piVar4 = param_1 + 0x1af;
  do {
    iVar1 = piVar4[-1];
    piVar3 = piVar4 + -3;
    if (iVar1 != 0) {
      if ((int *)piVar4[-2] == (int *)0x0) {
        if (*(int **)(iVar1 + 0x2b0) == piVar3) {
          iVar2 = *piVar3;
          *(int *)(iVar1 + 0x2b0) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 4) = 0;
          }
        }
      }
      else {
        *(int *)piVar4[-2] = *piVar3;
        if (*piVar3 != 0) {
          *(int *)(*piVar3 + 4) = piVar4[-2];
        }
      }
      piVar4[-2] = 0;
      *piVar3 = 0;
      piVar4[-1] = 0;
    }
    iVar5 = iVar5 + -1;
    piVar4 = piVar3;
  } while (-1 < iVar5);
  puVar6 = param_1 + 0x1a5;
  iVar5 = 1;
  do {
    piVar4 = puVar6 + -10;
    puVar6 = puVar6 + -10;
    if (*piVar4 != 0) {
      FUN_101314b0();
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  FUN_100918b0();
  FUN_10196ba0();
  if (-1 < (int)param_1[0x187]) {
    iVar5 = param_1[0x185];
    if (iVar5 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar5);
      param_1[0x185] = 0;
    }
    param_1[0x186] = 0;
  }
  FUN_1004f8d0();
  return;
}



undefined4 * __fastcall FUN_10198e10(undefined4 *param_1)

{
  FUN_100500b0();
  *param_1 = &PTR_FUN_10410f3c;
  param_1[1] = &PTR_FUN_10410e8c;
  param_1[2] = &PTR_LAB_10410e54;
  param_1[3] = &PTR_LAB_10410e3c;
  param_1[0x176] = 0xbf800000;
  param_1[0x177] = 0;
  param_1[0x17b] = 0;
  param_1[0x179] = 0;
  param_1[0x178] = 0xbf800000;
  param_1[0x1a8] = 0;
  param_1[0x1a9] = 0;
  param_1[0x1aa] = 0;
  param_1[0x1ab] = 0;
  param_1[0x1ac] = 0;
  param_1[0x17a] = 0;
  if (param_1[0x17b] != 0) {
    FUN_101314b0();
    param_1[0x17b] = 0;
  }
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0x7f7fffff;
  param_1[0x181] = 0x7f7fffff;
  param_1[0x182] = 0x7f7fffff;
  param_1[0x183] = 0x800000;
  param_1[0x184] = 0x800000;
  param_1[0x185] = 0x800000;
  param_1[0x186] = 0;
  param_1[0x1ab] = 0;
  if (-1 < (int)param_1[0x1aa]) {
    if (param_1[0x1a8] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x1a8]);
      param_1[0x1a8] = 0;
    }
    param_1[0x1a9] = 0;
  }
  param_1[0x1ac] = param_1[0x1a8];
  param_1[0x1ad] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_10198f40(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = param_1 + 0x1a8;
  *param_1 = &PTR_FUN_10410f3c;
  param_1[1] = &PTR_FUN_10410e8c;
  param_1[2] = &PTR_LAB_10410e54;
  param_1[3] = &PTR_LAB_10410e3c;
  param_1[0x1ab] = 0;
  if (-1 < (int)param_1[0x1aa]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[0x1a9] = 0;
  }
  param_1[0x1ac] = *piVar1;
  FUN_100918b0();
  if (param_1[0x17b] != 0) {
    FUN_101314b0();
  }
  FUN_1004f8d0();
  return;
}



void __thiscall FUN_10198fc0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  
  if (param_2 != (int *)0x0) {
    iVar2 = *(int *)(param_1 + 0x6ac);
    iVar4 = 0;
    if (0 < iVar2) {
      piVar8 = (int *)(*(int *)(param_1 + 0x6a0) + 4);
      do {
        if ((int *)*piVar8 == param_2) break;
        iVar4 = iVar4 + 1;
        piVar8 = piVar8 + 9;
      } while (iVar4 < iVar2);
    }
    if (iVar4 == iVar2) {
      iVar2 = *(int *)(param_1 + 0x6ac);
      piVar8 = (int *)(param_1 + 0x6a0);
      if (*(int *)(param_1 + 0x6a4) < iVar2 + 1) {
        FUN_10035560((iVar2 - *(int *)(param_1 + 0x6a4)) + 1);
      }
      *(int *)(param_1 + 0x6ac) = *(int *)(param_1 + 0x6ac) + 1;
      iVar4 = (*(int *)(param_1 + 0x6ac) - iVar2) + -1;
      *(int *)(param_1 + 0x6b0) = *piVar8;
      if (0 < iVar4) {
        iVar1 = *piVar8 + iVar2 * 0x24;
        FUN_102dafa0(iVar1 + 0x24,iVar1,iVar4 * 0x24);
      }
      iVar2 = iVar2 * 0x24;
      *(int **)(iVar2 + 4 + *piVar8) = param_2;
      puVar5 = (undefined4 *)FUN_10001090(0x108);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        FUN_101310f0("snowfall");
        *puVar5 = &PTR_FUN_104101fc;
      }
      *(undefined4 **)(iVar2 + 8 + *piVar8) = puVar5;
      iVar4 = *piVar8;
      pcVar9 = "particle/snow";
      FUN_1012ead0("particle/snow");
      uVar6 = FUN_1012eb20(pcVar9);
      *(undefined4 *)(iVar4 + iVar2) = uVar6;
      puVar5 = (undefined4 *)(iVar2 + 0xc + *piVar8);
      puVar7 = (undefined4 *)(**(code **)(*param_2 + 0x108))();
      iVar4 = *param_2;
      *puVar5 = *puVar7;
      puVar5[1] = puVar7[1];
      pcVar3 = *(code **)(iVar4 + 0x10c);
      puVar5[2] = puVar7[2];
      puVar5 = (undefined4 *)(iVar2 + 0x18 + *piVar8);
      puVar7 = (undefined4 *)(*pcVar3)();
      *puVar5 = *puVar7;
      puVar5[1] = puVar7[1];
      puVar5[2] = puVar7[2];
      FUN_10196240(iVar2 + *piVar8 + 0xc,iVar2 + *piVar8 + 0x18);
    }
  }
  return;
}



void __thiscall
FUN_10199110(int param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
            float param_6,undefined4 param_7)

{
  float fVar1;
  int iVar2;
  float local_8;
  int local_4;
  
  local_8 = 0.0;
  if (1.0 < param_6) {
    local_8 = param_6 * param_3;
  }
  local_4 = 0;
  while (*(float *)(param_1 + 0x5dc) <= param_2) {
    param_2 = param_2 - *(float *)(param_1 + 0x5dc);
    *(undefined4 *)(param_1 + 0x5dc) = *(undefined4 *)(param_1 + 0x5d8);
    iVar2 = FUN_101290d0();
    if (iVar2 < *(int *)(DAT_1059a10c + 0x30)) {
      if (local_4 < 1) {
        FUN_101984e0(param_3,param_7);
        fVar1 = param_3;
      }
      else {
        FUN_101984e0(local_8,param_7);
        fVar1 = local_8;
      }
      FUN_10198780(fVar1,param_4,param_5,param_7);
      if (1.0 < param_6) {
        local_4 = (local_4 + 1) % 3;
      }
    }
  }
  *(float *)(param_1 + 0x5dc) = *(float *)(param_1 + 0x5dc) - param_2;
  return;
}



undefined4 FUN_10199220(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = 0;
  do {
    if ((&DAT_10599c70)[iVar4] == 0) {
      uVar5 = 0;
      uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\c_effects.cpp",0xb13,iVar4,uVar1,uVar5);
      iVar2 = FUN_10046e90(0x6b8);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_10198e10();
      }
      (&DAT_10599c70)[iVar4] = iVar2;
      if (iVar2 == 0) {
        FUN_100a16c0();
        return 0;
      }
      *(int *)(iVar2 + 0x6b4) = iVar4;
      FUN_10196920();
      (**(code **)(*(int *)(&DAT_10599c70)[iVar4] + 0x164))(0,0);
      iVar2 = *(int *)PTR_DAT_10503be8;
      puVar3 = (undefined2 *)(**(code **)(*(int *)((&DAT_10599c70)[iVar4] + 4) + 0x1c))();
      (**(code **)(iVar2 + 0x74))(*puVar3,0);
      FUN_100a16c0();
    }
    FUN_10198fc0(param_1);
    iVar4 = iVar4 + 1;
    if (1 < iVar4) {
      return 1;
    }
  } while( true );
}



void __thiscall FUN_10199320(int *param_1,uint param_2)

{
  FUN_10198260(param_2);
  *(short *)((param_2 & 0xffff) * 0x30 + 0x2e + *param_1) = (short)param_1[4];
  *(short *)(param_1 + 4) = (short)param_2;
  return;
}



undefined4 * __fastcall FUN_10199350(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  FUN_101957d0();
  uVar1 = 0x3ff;
  uVar2 = 0x400;
  param_1[0x1b] = 0x3ff;
  do {
    uVar2 = (int)uVar2 >> 1;
    uVar1 = uVar1 & 0x7ffffff ^ (uVar1 & 0xf8000000) + 0x8000000;
  } while (1 < uVar2);
  param_1[0x1b] = uVar1;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *param_1 = 0;
  return param_1;
}



void __thiscall FUN_10199510(int param_1,int param_2)

{
  byte bVar1;
  
  if (param_2 == 0) {
    (**(code **)(*(int *)(param_1 + -8) + 0x1bc))(0xc4a1a000);
    if (*(int *)(param_1 + 0x5f8) == 3) {
      FUN_10199220(param_1 + -8);
    }
  }
  bVar1 = FUN_10046840();
  *(float *)(param_1 + 0x600) = (float)bVar1 * 0.01;
  FUN_10050570(param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __fastcall FUN_10199580(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  FUN_100500b0();
  param_1[0x17f] = 0;
  *param_1 = &PTR_FUN_10410bac;
  param_1[1] = &PTR_FUN_10410afc;
  param_1[2] = &PTR_LAB_10410ac0;
  param_1[3] = &PTR_LAB_10410aa8;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  *(undefined2 *)((int)param_1 + 0x62a) = 0xffff;
  *(undefined2 *)(param_1 + 0x188) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x622) = 0xffff;
  *(undefined2 *)(param_1 + 0x189) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x626) = 0;
  *(undefined2 *)(param_1 + 0x18a) = 0;
  param_1[0x18b] = param_1[0x185];
  param_1[0x18c] = 0;
  param_1[0x18d] = 0;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[400] = 0;
  param_1[0x191] = 0;
  param_1[0x192] = 0xbf800000;
  param_1[0x193] = 0;
  param_1[0x194] = 0xbf800000;
  param_1[0x195] = 0;
  *(undefined1 *)(param_1 + 0x196) = 0;
  param_1[0x197] = 0;
  param_1[0x198] = 0;
  param_1[0x199] = 0;
  param_1[0x19a] = 0;
  param_1[0x19b] = 0;
  param_1[0x19c] = 0xbf800000;
  param_1[0x19d] = 0;
  param_1[0x19e] = 0xbf800000;
  param_1[0x19f] = 0;
  *(undefined1 *)(param_1 + 0x1a0) = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1aa] = 0;
  param_1[0x1a9] = 0;
  param_1[0x1bb] = 0xbf800000;
  param_1[0x1ab] = 0;
  param_1[0x1bd] = 0xbf800000;
  param_1[0x1ad] = 0;
  param_1[0x1ac] = 0;
  param_1[0x1bc] = 0;
  param_1[0x1ae] = 0;
  param_1[0x1be] = 0;
  param_1[0x1b0] = 0;
  param_1[0x1af] = 0;
  param_1[0x1b1] = 0;
  param_1[0x1b3] = 0;
  param_1[0x1b2] = 0;
  param_1[0x1b4] = 0;
  param_1[0x1b6] = 0;
  param_1[0x1b5] = 0;
  param_1[0x1b7] = 0;
  param_1[0x1b9] = 0;
  param_1[0x1b8] = 0;
  param_1[0x1ba] = 0;
  param_1[0x180] = 0;
  param_1[0x181] = 0x3f800000;
  param_1[0x176] = 0;
  iVar6 = 0;
  piVar5 = param_1 + 0x1ab;
  do {
    iVar4 = *piVar5;
    if (iVar4 != 0) {
      if ((int *)piVar5[-1] == (int *)0x0) {
        if (*(int **)(iVar4 + 0x2b0) == piVar5 + -2) {
          iVar2 = piVar5[-2];
          *(int *)(iVar4 + 0x2b0) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 4) = 0;
          }
        }
      }
      else {
        *(int *)piVar5[-1] = piVar5[-2];
        if (piVar5[-2] != 0) {
          *(int *)(piVar5[-2] + 4) = piVar5[-1];
        }
      }
      piVar5[-1] = 0;
      piVar5[-2] = 0;
      *piVar5 = 0;
    }
    iVar4 = piVar5[6];
    if (iVar4 != 0) {
      piVar1 = piVar5 + 4;
      if ((int *)piVar5[5] == (int *)0x0) {
        if (*(int **)(iVar4 + 0x2b0) == piVar1) {
          iVar2 = *piVar1;
          *(int *)(iVar4 + 0x2b0) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 4) = 0;
          }
        }
      }
      else {
        *(int *)piVar5[5] = *piVar1;
        if (*piVar1 != 0) {
          *(int *)(*piVar1 + 4) = piVar5[5];
        }
      }
      piVar5[5] = 0;
      *piVar1 = 0;
      piVar5[6] = 0;
    }
    iVar4 = piVar5[0xc];
    if (iVar4 != 0) {
      piVar1 = piVar5 + 10;
      if ((int *)piVar5[0xb] == (int *)0x0) {
        if (*(int **)(iVar4 + 0x2b0) == piVar1) {
          iVar2 = *piVar1;
          *(int *)(iVar4 + 0x2b0) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 4) = 0;
          }
        }
      }
      else {
        *(int *)piVar5[0xb] = *piVar1;
        if (*piVar1 != 0) {
          *(int *)(*piVar1 + 4) = piVar5[0xb];
        }
      }
      piVar5[0xb] = 0;
      *piVar1 = 0;
      piVar5[0xc] = 0;
    }
    *(undefined1 *)((int)param_1 + iVar6 + 0x6fc) = 0;
    iVar4 = DAT_1059a03c;
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 3;
  } while (iVar6 < 2);
  if (DAT_1059a034 < DAT_1059a03c + 1) {
    FUN_1016cb60((DAT_1059a03c - DAT_1059a034) + 1);
  }
  DAT_1059a03c = DAT_1059a03c + 1;
  iVar6 = (DAT_1059a03c - iVar4) + -1;
  _DAT_1059a040 = DAT_1059a030;
  if (0 < iVar6) {
    iVar2 = DAT_1059a030 + iVar4 * 4;
    FUN_102dafa0(iVar2 + 4,iVar2,iVar6 * 4);
  }
  puVar3 = (undefined4 *)(DAT_1059a030 + iVar4 * 4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = param_1;
  }
  return param_1;
}



undefined4 __thiscall FUN_101998a0(undefined4 param_1,byte param_2)

{
  FUN_10198c70();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101998c0(int param_1,int param_2)

{
  param_1 = param_1 + param_2 * 0xc;
  if (*(int *)(param_1 + 0x6c4) != 0) {
    FUN_1012fa20(0,0,0);
    if (*(int *)(param_1 + 0x6c4) != 0) {
      FUN_102ebd00(param_1 + 0x6bc);
      *(undefined4 *)(param_1 + 0x6c4) = 0;
    }
  }
  if (*(int *)(param_1 + 0x6ac) != 0) {
    FUN_1012fa20(0,0,0);
    if (*(int *)(param_1 + 0x6ac) != 0) {
      FUN_102ebd00(param_1 + 0x6a4);
      *(undefined4 *)(param_1 + 0x6ac) = 0;
    }
  }
  return;
}



void __thiscall FUN_10199950(int param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  undefined1 auStack_22 [6];
  undefined1 auStack_1c [4];
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  iVar2 = param_1 + param_2 * 0xc;
  if (*(int *)(param_1 + 0x6dc + param_2 * 0xc) != 0) {
    FUN_1012fa20(0,0,0);
    if (*(int *)(iVar2 + 0x6dc) != 0) {
      FUN_102ebd00(iVar2 + 0x6d4);
      *(undefined4 *)(iVar2 + 0x6dc) = 0;
    }
  }
  local_18 = *(float *)(DAT_10599d6c + 0x2c) * *(float *)(param_1 + 0x608);
  local_14 = *(float *)(param_1 + 0x608) * 0.0;
  local_10 = local_14;
  iVar3 = FUN_10128360(*(undefined4 *)(param_1 + 0x6a0),1,0xffffffff,DAT_105ebd0c,DAT_105ebd10,
                       DAT_105ebd14);
  puVar1 = (undefined4 *)(iVar2 + 0x6d4);
  if (*(int *)(iVar2 + 0x6dc) != iVar3) {
    if (*(int *)(iVar2 + 0x6dc) != 0) {
      FUN_102ebd00(puVar1);
      *(undefined4 *)(iVar2 + 0x6dc) = 0;
    }
    *(int *)(iVar2 + 0x6dc) = iVar3;
    if (iVar3 != 0) {
      *puVar1 = *(undefined4 *)(iVar3 + 0x2b0);
      if (*(int *)(iVar3 + 0x2b0) != 0) {
        *(undefined4 **)(*(int *)(iVar3 + 0x2b0) + 4) = puVar1;
      }
      *(undefined4 *)(iVar2 + 0x6d8) = 0;
      *(undefined4 **)(iVar3 + 0x2b0) = puVar1;
    }
  }
  FUN_1012ff10(2,param_3);
  (**(code **)(*param_3 + 0x244))(local_c);
  FUN_10130000(1,auStack_22 + -6);
  FUN_10130000(3,auStack_1c);
  FUN_1012f7a0(unaff_retaddr);
  return;
}



void __thiscall FUN_10199ad0(int param_1,float param_2,int *param_3,float param_4,float param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  float unaff_EBP;
  float unaff_ESI;
  float local_48;
  float fStack_44;
  float fStack_40;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  int iStack_4;
  
  fVar2 = param_2;
  FUN_101998c0(param_2);
  iVar1 = param_1 + (int)fVar2 * 0xc;
  if (*(int *)(param_1 + 0x6dc + (int)fVar2 * 0xc) != 0) {
    FUN_1012fa20(0,0,0);
    if (*(int *)(iVar1 + 0x6dc) != 0) {
      FUN_102ebd00(iVar1 + 0x6d4);
      *(undefined4 *)(iVar1 + 0x6dc) = 0;
    }
  }
  piVar4 = param_3;
  puVar5 = (undefined4 *)(**(code **)(*param_3 + 0x244))(&local_48);
  uStack_34 = *puVar5;
  uStack_30 = puVar5[1];
  fStack_2c = (float)puVar5[2] + 180.0;
  fVar2 = (float)param_3 * 32.0;
  local_48 = param_4 * 32.0;
  fStack_44 = param_5 * 32.0;
  pfVar6 = (float *)(**(code **)(*piVar4 + 0x244))(auStack_10);
  fStack_2c = *pfVar6 + unaff_EBP;
  fStack_28 = pfVar6[1] + fVar2;
  fStack_24 = pfVar6[2] + 180.0 + local_48;
  local_48 = *(float *)(param_1 + 0x694);
  fVar2 = param_2 * local_48;
  fVar3 = (float)param_3 * local_48;
  local_48 = local_48 * param_4;
  pfVar6 = (float *)(**(code **)(*piVar4 + 0x244))(&param_2);
  fStack_24 = *pfVar6 + unaff_ESI;
  fStack_20 = pfVar6[1] + fVar2;
  fStack_1c = pfVar6[2] + 180.0 + fVar3;
  local_48 = *(float *)(DAT_10599d6c + 0x2c) * *(float *)(param_1 + 0x608);
  fStack_44 = *(float *)(param_1 + 0x608) * 0.0;
  fStack_40 = fStack_44;
  iStack_4 = FUN_10128360(*(undefined4 *)(param_1 + 0x6a0),1,0xffffffff,DAT_105ebd0c,DAT_105ebd10,
                          DAT_105ebd14);
  puVar5 = (undefined4 *)(iVar1 + 0x6d4);
  if (*(int *)(iVar1 + 0x6dc) != iStack_4) {
    if (*(int *)(iVar1 + 0x6dc) != 0) {
      FUN_102ebd00(puVar5);
      *(undefined4 *)(iVar1 + 0x6dc) = 0;
    }
    *(int *)(iVar1 + 0x6dc) = iStack_4;
    if (iStack_4 != 0) {
      *puVar5 = *(undefined4 *)(iStack_4 + 0x2b0);
      if (*(int *)(iStack_4 + 0x2b0) != 0) {
        *(undefined4 **)(*(int *)(iStack_4 + 0x2b0) + 4) = puVar5;
      }
      *(undefined4 *)(iVar1 + 0x6d8) = 0;
      *(undefined4 **)(iStack_4 + 0x2b0) = puVar5;
    }
  }
  iStack_4 = FUN_10128360(*(undefined4 *)(param_1 + 0x698),1,0xffffffff,DAT_105ebd0c,DAT_105ebd10,
                          DAT_105ebd14);
  puVar5 = (undefined4 *)(iVar1 + 0x6a4);
  if (*(int *)(iVar1 + 0x6ac) != iStack_4) {
    if (*(int *)(iVar1 + 0x6ac) != 0) {
      FUN_102ebd00(puVar5);
      *(undefined4 *)(iVar1 + 0x6ac) = 0;
    }
    *(int *)(iVar1 + 0x6ac) = iStack_4;
    if (iStack_4 != 0) {
      *puVar5 = *(undefined4 *)(iStack_4 + 0x2b0);
      if (*(int *)(iStack_4 + 0x2b0) != 0) {
        *(undefined4 **)(*(int *)(iStack_4 + 0x2b0) + 4) = puVar5;
      }
      *(undefined4 *)(iVar1 + 0x6a8) = 0;
      *(undefined4 **)(iStack_4 + 0x2b0) = puVar5;
    }
  }
  iVar7 = FUN_10128360(*(undefined4 *)(param_1 + 0x69c),1,0xffffffff,DAT_105ebd0c,DAT_105ebd10,
                       DAT_105ebd14);
  puVar5 = (undefined4 *)(iVar1 + 0x6bc);
  if (*(int *)(iVar1 + 0x6c4) != iVar7) {
    if (*(int *)(iVar1 + 0x6c4) != 0) {
      FUN_102ebd00(puVar5);
      *(undefined4 *)(iVar1 + 0x6c4) = 0;
    }
    *(int *)(iVar1 + 0x6c4) = iVar7;
    if (iVar7 != 0) {
      *puVar5 = *(undefined4 *)(iVar7 + 0x2b0);
      if (*(int *)(iVar7 + 0x2b0) != 0) {
        *(undefined4 **)(*(int *)(iVar7 + 0x2b0) + 4) = puVar5;
      }
      *(undefined4 *)(iVar1 + 0x6c0) = 0;
      *(undefined4 **)(iVar7 + 0x2b0) = puVar5;
    }
  }
  FUN_1012ff10(2,piVar4);
  FUN_1012ff10(2,piVar4);
  FUN_1012ff10(2,piVar4);
  FUN_10130000(1,auStack_3c);
  FUN_10130000(1,&uStack_30);
  FUN_10130000(1,&fStack_24);
  FUN_10130000(3,&local_48);
  FUN_10130000(3,&local_48);
  FUN_10130000(3,&local_48);
  FUN_1012f7a0(uStack_8);
  FUN_1012f7a0(uStack_8);
  FUN_1012f7a0(uStack_8);
  return;
}



undefined4 __thiscall FUN_10199f00(undefined4 param_1,byte param_2)

{
  FUN_10198f40();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_10199f20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  float fVar2;
  byte bVar3;
  
  if (0 < *(int *)(param_1 + 0x618)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x6a0) + 4 + *(int *)(param_1 + 0x61c) * 0x24);
    bVar3 = FUN_10046840();
    if (100 < bVar3) {
      bVar3 = 100;
    }
    if ((iVar1 != 0) && (bVar3 != 0)) {
      fVar2 = 1.0 / ((float)bVar3 * 5.0);
      goto LAB_10199f86;
    }
  }
  fVar2 = 0.002;
LAB_10199f86:
  *(float *)(param_1 + 0x5d8) = fVar2;
  if (*(int *)(param_1 + 0x5e8) == 2) {
    FUN_10198380(param_2,param_3,param_6,param_7);
    return;
  }
  FUN_10199110(param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



ushort __fastcall FUN_1019a000(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  uVar2 = FUN_10196c10(0);
  if (uVar2 == 0xffff) {
    return 0xffff;
  }
  FUN_10198260(uVar2);
  iVar3 = (uint)uVar2 * 0x30 + *param_1;
  *(undefined2 *)(iVar3 + 0x2e) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar3 + 0x2c) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar2;
  if (uVar1 == 0xffff) {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    *(ushort *)(param_1 + 3) = uVar2;
    return uVar2;
  }
  *(ushort *)((uint)uVar1 * 0x30 + 0x2e + *param_1) = uVar2;
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  return uVar2;
}



int __fastcall FUN_1019a0c0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_1019a000();
  iVar3 = (uVar1 & 0xffff) * 0x30 + *(int *)(param_1 + 0x614);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(param_1 + 0x5f0);
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  *(undefined4 *)(iVar3 + 0x28) = uVar2;
  return iVar3;
}



void FUN_1019a110(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  float10 fVar2;
  int unaff_retaddr;
  
  puVar1 = (undefined4 *)FUN_1019a0c0();
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = *param_3;
    puVar1[4] = param_3[1];
    puVar1[5] = param_3[2];
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    fVar2 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3fc00000);
    puVar1[7] = (float)fVar2;
    puVar1[9] = ABS(((float)param_1[2] - *(float *)(unaff_retaddr + 8)) / (float)param_3[2]);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1019a190(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  float10 extraout_ST0;
  float10 fVar10;
  undefined4 uVar11;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  int local_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  int local_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined1 auStack_98 [12];
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined1 auStack_54 [12];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_28;
  byte bStack_12;
  
  local_bc = param_1;
  iVar6 = FUN_1026b030();
  do {
    if (iVar6 == -1) {
      return;
    }
    uVar11 = 0;
    local_cc = iVar6;
    uVar7 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_effects.cpp",0x5de,iVar6,uVar7,uVar11);
    piVar8 = (int *)FUN_1005dfb0(0xffffffff);
    if (piVar8 != (int *)0x0) {
      puVar9 = (undefined4 *)(**(code **)(*piVar8 + 0x110))();
      uStack_80 = *puVar9;
      uStack_7c = puVar9[1];
      fStack_78 = (float)puVar9[2];
      cVar5 = FUN_10195a20(auStack_98,&fStack_b8,piVar8);
      if (cVar5 != '\0') {
        if (0.075 < param_2) {
          param_2 = 0.075;
        }
        fStack_d0 = (float)FUN_10362b70();
        *(float *)(param_1 + 0x5fc) = (float)(extraout_ST0 - (float10)(int)fStack_d0);
        fVar4 = _DAT_1059a0a0;
        fVar3 = _DAT_1059a09c;
        fStack_b0 = _DAT_1059a09c;
        fStack_ac = _DAT_1059a0a0;
        fVar2 = _DAT_1059a0a4 - *(float *)(DAT_1059a784 + 0x2c);
        fStack_a8 = fVar2;
        if (0 < (int)fStack_d0) {
          do {
            fStack_c8 = fVar3;
            fStack_c4 = fVar4;
            fStack_c0 = fVar2;
            fVar10 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                        ((float)-*(int *)(DAT_10599e8c + 0x30),
                                         (float)*(int *)(DAT_10599e8c + 0x30));
            fStack_d0 = (float)(fVar10 + (float10)fStack_b8);
            fVar10 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                        ((float)-*(int *)(DAT_10599e8c + 0x30),
                                         (float)*(int *)(DAT_10599e8c + 0x30));
            fStack_d4 = (float)(fVar10 + (float10)fStack_d4);
            (**(code **)(*DAT_1054ca48 + 4))(0,0x3f800000);
            fVar10 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x3f800000);
            iVar6 = 0;
            fStack_dc = fStack_e8;
            fStack_e4 = (float)(fVar10 * (float10)fStack_b4 + (float10)fStack_e4);
            fStack_d4 = fStack_78;
            fStack_d8 = fStack_e4;
            if (0 < DAT_1059a07c) {
              do {
                cVar5 = FUN_100c4980(&fStack_dc);
                if (cVar5 != '\0') {
                  if (*(int *)(DAT_10599ff4 + 0x30) != 0) {
                    (**(code **)(*DAT_1054ca1c + 0xc))
                              (&fStack_dc,&fStack_e8,0xff,0,0,0,*(undefined4 *)(DAT_10599ff4 + 0x2c)
                              );
                  }
                  goto LAB_1019a574;
                }
                iVar6 = iVar6 + 1;
              } while (iVar6 < DAT_1059a07c);
            }
            fVar1 = fStack_e0 - fStack_d4;
            fStack_88 = fStack_c4;
            fStack_8c = fStack_c8;
            fStack_dc = fStack_c8 * (1.0 / fVar1) * fVar1 + fStack_dc;
            fStack_d8 = (1.0 / fVar1) * fStack_c4 * fVar1 + fStack_d8;
            fStack_84 = fVar2;
            FUN_1001aee0(&fStack_dc,&fStack_e8,0x400b,0,0,auStack_54);
            if (1.0 <= fStack_28) {
LAB_1019a515:
              fStack_a4 = fStack_dc;
              fStack_a0 = fStack_d8;
              fStack_9c = fStack_d4;
              if (*(int *)(DAT_10599ff4 + 0x30) != 0) {
                (**(code **)(*DAT_1054ca1c + 0xc))
                          (&fStack_e8,&fStack_a4,0,0xff,0,1,*(undefined4 *)(DAT_10599ff4 + 0x2c));
              }
              FUN_1019a110(&fStack_e8,&fStack_a4,&fStack_c8);
            }
            else {
              if ((bStack_12 & 4) != 0) {
                fStack_e8 = fStack_48;
                fStack_e4 = fStack_44;
                fStack_e0 = fStack_40;
                if (*(int *)(DAT_10599ff4 + 0x30) != 0) {
                  (**(code **)(*DAT_1054ca1c + 0xc))
                            (&fStack_dc,&fStack_48,0,0,0xff,0,*(undefined4 *)(DAT_10599ff4 + 0x2c));
                }
                goto LAB_1019a515;
              }
              if (*(int *)(DAT_10599ff4 + 0x30) != 0) {
                (**(code **)(*DAT_1054ca1c + 0xc))
                          (&fStack_dc,&fStack_48,0xff,0,0,0,*(undefined4 *)(DAT_10599ff4 + 0x2c));
              }
            }
LAB_1019a574:
            fStack_d0 = (float)((int)fStack_d0 + -1);
          } while (fStack_d0 != 0.0);
          fStack_d0 = 0.0;
          param_1 = local_bc;
          iVar6 = local_cc;
        }
      }
    }
    FUN_100a16c0();
    iVar6 = FUN_10171a10(iVar6);
  } while( true );
}



void __fastcall FUN_1019a630(int param_1)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  float unaff_ESI;
  float10 fVar6;
  float10 fVar7;
  float *pfVar8;
  float fVar9;
  float fStack_4c;
  float fStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 local_18 [8];
  undefined1 auStack_10 [16];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"SnowFall",0,"Particle/Effect_Rendering",false
             ,4);
  piVar2 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar2 == (int *)0x0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  pfVar8 = (float *)(param_1 + 0x5f0);
  pfVar3 = (float *)(**(code **)(*piVar2 + 0x244))(local_18);
  *pfVar8 = *pfVar3;
  *(float *)(param_1 + 0x5f4) = pfVar3[1];
  *(float *)(param_1 + 0x5f8) = pfVar3[2];
  FUN_1004c320(&fStack_34,0,0);
  fStack_2c = 0.0;
  FUN_1004a5f0();
  fStack_40 = (float)piVar2[0x18];
  fStack_3c = (float)piVar2[0x19];
  fStack_38 = (float)piVar2[0x1a];
  fVar6 = (float10)FUN_1034a2e0(&fStack_40);
  fVar7 = (float10)*(float *)(DAT_1059a22c + 0x2c) * fVar6 * (float10)0.4 + (float10)64.0;
  *pfVar8 = (float)((float10)*pfVar8 + (float10)fStack_34 * fVar7);
  *(float *)(param_1 + 0x5f4) =
       (float)((float10)fStack_30 * fVar7 + (float10)*(float *)(param_1 + 0x5f4));
  *(float *)(param_1 + 0x5f8) =
       (float)(fVar7 * (float10)fStack_2c + (float10)*(float *)(param_1 + 0x5f8));
  fVar6 = fVar6 * (float10)*(float *)(DAT_1059a1e4 + 0x2c) * (float10)1.25;
  *pfVar8 = (float)((float10)*pfVar8 + (float10)fStack_40 * fVar6);
  *(float *)(param_1 + 0x5f4) =
       (float)((float10)fStack_3c * fVar6 + (float10)*(float *)(param_1 + 0x5f4));
  *(float *)(param_1 + 0x5f8) =
       (float)((float10)fStack_38 * fVar6 + (float10)*(float *)(param_1 + 0x5f8));
  fVar6 = (float10)(**(code **)(*piVar2 + 0x464))();
  fStack_4c = (float)(**(code **)(*piVar2 + 0x468))();
  fVar1 = (float)(int)fStack_4c;
  fVar9 = 1.0;
  if ((float)fVar6 != fVar1) {
    iVar4 = (**(code **)(*piVar2 + 0x468))();
    fStack_4c = (float)iVar4;
    fVar7 = (float10)(**(code **)(*piVar2 + 0x464))();
    fVar9 = (float)(((float10)iVar4 / fVar7) * (float10)0.5);
  }
  if (fStack_48 < *(float *)(param_1 + 0x5e4)) {
    *(float *)(param_1 + 0x5e4) = *(float *)(param_1 + 0x5e4) - fStack_48;
  }
  else {
    fStack_48 = fStack_48 - *(float *)(param_1 + 0x5e4);
    *(undefined4 *)(param_1 + 0x5e4) = *(undefined4 *)(param_1 + 0x5e0);
    *(undefined4 *)(param_1 + 0x5e8) = 0;
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x244))(auStack_10);
    fStack_2c = *pfVar3;
    fStack_28 = pfVar3[1];
    fStack_24 = pfVar3[2];
    iVar4 = FUN_101969a0(&fStack_2c);
    if (iVar4 == -1) {
      fVar9 = *(float *)(DAT_1059a19c + 0x2c);
    }
    else {
      fVar9 = fStack_48 * 0.5 + *(float *)(DAT_1059a154 + 0x2c);
      *(undefined4 *)(param_1 + 0x5e8) = 1;
    }
    *(float *)(param_1 + 0x5fc) = fVar9;
    fVar9 = *(float *)(param_1 + 0x5fc);
    if ((float)fVar6 != fVar1) {
      if (*(int *)(param_1 + 0x5e8) == 1) {
        fVar9 = *(float *)(DAT_1059a19c + 0x2c);
      }
      fVar9 = fVar9 * unaff_ESI;
    }
    (**(code **)(*piVar2 + 0x244))(auStack_20);
    FUN_10196a20(pfVar8,fStack_4c,auStack_1c,&fStack_34);
    if ((*(int *)(param_1 + 0x618) != 0) && (*(int *)(param_1 + 0x5e8) != 1)) {
      *(undefined4 *)(param_1 + 0x5e8) = 2;
    }
  }
  if (*(int *)(param_1 + 0x5e8) != 0) {
    FUN_10131520(pfVar8);
    pfVar8 = &fStack_34;
    uVar5 = (**(code **)(*piVar2 + 0x244))(auStack_10,pfVar8,fVar9,piVar2);
    FUN_10199f20(fStack_48,*(undefined4 *)(param_1 + 0x5fc),uVar5,pfVar8,fVar9,piVar2);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_1019a960(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[3]) {
    do {
      uVar1 = *(uint *)(*param_1 + iVar2 * 4);
      if (uVar1 != 0) {
        FUN_100918b0();
        FUN_100918b0();
        FUN_100918b0();
        FUN_100918b0();
        *(undefined4 *)(uVar1 + 0x70) = 0;
        FUN_101957d0();
        *(undefined4 *)(uVar1 + 0x74) = 0;
        FUN_101957d0();
        FUN_100918b0();
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(undefined4 *)((uVar1 & 0xfffffffc) - 4))
        ;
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



void __fastcall FUN_1019aa20(int param_1)

{
  undefined *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  ushort *puVar6;
  int unaff_ESI;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puStack_20;
  int aiStack_1c [7];
  
  if (*(int *)(param_1 + 0x600) == 5) {
    uVar5 = 0x438c0000;
    puVar1 = &DAT_1040f82c;
    *(char **)(param_1 + 0x6a0) = "ash_outer";
  }
  else {
    uVar5 = 0x43340000;
    puVar1 = &DAT_1040f83c;
    *(char **)(param_1 + 0x6a0) = "rain_outer";
  }
  *(undefined4 *)(param_1 + 0x694) = uVar5;
  *(undefined **)(param_1 + 0x69c) = puVar1;
  *(undefined **)(param_1 + 0x698) = puVar1;
  aiStack_1c[2] = param_1;
  FUN_1019a960();
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0xe3);
  if (iVar2 == 0) {
    puVar3 = (uint *)0x0;
  }
  else {
    *(int *)((iVar2 + 0x13U & 0xfffffff0) - 4) = iVar2;
    puVar3 = (uint *)FUN_10199350();
  }
  FUN_10231af0(DAT_1059a050,aiStack_1c + -2);
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0xe3);
  if (iVar2 == 0) {
    puVar4 = (uint *)0x0;
  }
  else {
    *(int *)((iVar2 + 0x13U & 0xfffffff0) - 4) = iVar2;
    puVar4 = (uint *)FUN_10199350();
  }
  FUN_10231af0(DAT_1059a050,aiStack_1c + -3);
  *puVar3 = *puVar3 | 2;
  *puVar4 = *puVar4 | 2;
  iVar2 = 1;
  puStack_20 = (uint *)0x0;
  if (0 < DAT_1059a03c) {
    do {
      puVar3 = puStack_20;
      iVar7 = *DAT_1054ca28;
      uVar5 = FUN_10046ad0();
      puVar6 = (ushort *)(**(code **)(iVar7 + 0x10))(uVar5);
      if ((puVar6 != (ushort *)0x0) && ((*puVar6 & 0x7fff) != 0)) {
        puStack_20 = (uint *)(**(code **)(*DAT_105c5e70 + 0xa4))
                                       (**(undefined4 **)(puVar6 + 2),aiStack_1c + -2);
        if (0 < (int)puStack_20) {
          iVar7 = 0;
          iVar8 = ((int)puStack_20 - 1U) / 3 + 1;
          do {
            aiStack_1c[0] = 0x3f800000;
            aiStack_1c[1] = 0x3f800000;
            aiStack_1c[2] = 0x3f800000;
            FUN_102e8d90(iVar2,iVar7 + unaff_ESI,iVar7 + unaff_ESI + 0xc,iVar7 + 0x18 + unaff_ESI,
                         aiStack_1c);
            iVar2 = iVar2 + 1;
            iVar7 = iVar7 + 0x24;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          puVar3 = puVar4;
        }
        (**(code **)(*DAT_10591b18 + 0xa8))(puStack_20,unaff_ESI);
      }
      puStack_20 = (uint *)((int)puVar3 + 1);
    } while ((int)puStack_20 < DAT_1059a03c);
    param_1 = aiStack_1c[0];
  }
  FUN_102e8ca0();
  iVar2 = 0;
  if (0 < DAT_1059a07c) {
    iVar7 = 1;
    do {
      iVar8 = *DAT_1054ca28;
      uVar5 = FUN_10046ad0();
      puVar6 = (ushort *)(**(code **)(iVar8 + 0x10))(uVar5);
      if ((puVar6 != (ushort *)0x0) && ((*puVar6 & 0x7fff) != 0)) {
        iVar8 = (**(code **)(*DAT_105c5e70 + 0xa4))(**(undefined4 **)(puVar6 + 2),&puStack_20);
        if (0 < iVar8) {
          iVar2 = 0;
          iVar9 = (iVar8 - 1U) / 3 + 1;
          do {
            aiStack_1c[0] = 0x3f800000;
            aiStack_1c[1] = 0x3f800000;
            aiStack_1c[2] = 0x3f800000;
            FUN_102e8d90(iVar7,iVar2 + (int)puVar4,iVar2 + (int)puVar4 + 0xc,
                         iVar2 + 0x18 + (int)puVar4,aiStack_1c);
            iVar7 = iVar7 + 1;
            iVar2 = iVar2 + 0x24;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          iVar2 = unaff_ESI;
        }
        (**(code **)(*DAT_10591b18 + 0xa8))(iVar8,puVar4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_1059a07c);
    param_1 = aiStack_1c[0];
  }
  FUN_102e8ca0();
  *(undefined1 *)(param_1 + 0x6fe) = 1;
  return;
}



void __fastcall FUN_1019ad30(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_10171a50(*(undefined4 *)(param_1 + 0x6a8));
  if (cVar1 == '\0') {
    return;
  }
  uVar3 = 0;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_effects.cpp",0x8db,*(undefined4 *)(param_1 + 0x6a8),uVar2,uVar3);
  if ((*(int *)(DAT_1059a0c4 + 0x30) != 0) &&
     ((*(int *)(param_1 + 0x5e0) != 0 || (cVar1 = FUN_10196920(), cVar1 != '\0')))) {
    FUN_1019a630();
  }
  FUN_100a16c0();
  return;
}



void __fastcall FUN_1019adb0(int param_1)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined4 uVar15;
  float *pfVar16;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float fStack_e8;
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
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [44];
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 auStack_20 [16];
  
  if ((*(int *)(DAT_10599db4 + 0x30) == 0) &&
     (cVar8 = (**(code **)(*DAT_1054ca0c + 0x20c))(), cVar8 != '\0')) {
    iVar9 = FUN_1026b030();
    if (iVar9 != -1) {
      do {
        iVar12 = param_1 + iVar9 * 0xc;
        if ((*(int *)(param_1 + 0x6dc + iVar9 * 0xc) != 0) &&
           (FUN_101998c0(iVar9), *(int *)(iVar12 + 0x6dc) != 0)) {
          FUN_1012fa20(0,0,0);
          if (*(int *)(iVar12 + 0x6dc) != 0) {
            FUN_102ebd00(iVar12 + 0x6d4);
            *(undefined4 *)(iVar12 + 0x6dc) = 0;
          }
        }
        iVar9 = FUN_10171a10(iVar9);
      } while (iVar9 != -1);
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x6fe) == '\0') {
      FUN_1019aa20();
    }
    for (iVar9 = FUN_1026b030(); iVar9 != -1; iVar9 = FUN_10171a10(iVar9)) {
      uVar15 = 0;
      uVar10 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\c_effects.cpp",0x4bc,iVar9,uVar10,uVar15);
      piVar11 = (int *)FUN_1005dfb0(0xffffffff);
      if (piVar11 != (int *)0x0) {
        if (*(char *)(iVar9 + 0x6fc + param_1) == '\0') {
          *(undefined4 *)(param_1 + 0x6ec + iVar9 * 8) = 0x3e000000;
          *(undefined4 *)(param_1 + 0x6f0 + iVar9 * 8) = 0;
          FUN_101998c0(iVar9);
          iVar12 = param_1 + iVar9 * 0xc;
          if (*(int *)(iVar12 + 0x6dc) != 0) {
            FUN_1012fa20(0,0,0);
            if (*(int *)(iVar12 + 0x6dc) != 0) {
              FUN_102ebd00(iVar12 + 0x6d4);
              *(undefined4 *)(iVar12 + 0x6dc) = 0;
            }
          }
          *(undefined1 *)(iVar9 + 0x6fc + param_1) = 1;
        }
        FUN_1004c320(&fStack_1b8,&fStack_14c,0);
        fStack_1b0 = 0.0;
        FUN_1034a2e0(&fStack_1b8);
        fStack_140 = fStack_14c + fStack_1b8;
        fStack_13c = fStack_1b4 + fStack_148;
        fStack_138 = fStack_144 + fStack_1b0;
        fStack_130 = fStack_1b8 - fStack_14c;
        fStack_12c = fStack_1b4 - fStack_148;
        fStack_128 = fStack_1b0 - fStack_144;
        FUN_1034a2e0(&fStack_140);
        FUN_1034a2e0(&fStack_130);
        uStack_100 = 0x43a00000;
        uStack_f4 = 0x7f7fffff;
        fStack_1a8 = *(float *)(PTR_DAT_10503500 + 0x10);
        uStack_fc = uStack_100;
        uStack_f8 = uStack_100;
        while (*(float *)(param_1 + 0x6f0 + iVar9 * 8) <= fStack_1a8) {
          fStack_1a8 = fStack_1a8 - *(float *)(param_1 + 0x6f0 + iVar9 * 8);
          *(undefined4 *)(param_1 + 0x6f0 + iVar9 * 8) =
               *(undefined4 *)(param_1 + 0x6ec + iVar9 * 8);
          (**(code **)(*piVar11 + 0x244))(&fStack_198);
          fStack_170 = fStack_198;
          fStack_16c = fStack_194;
          fStack_184 = fStack_190 + 180.0;
          fStack_e8 = fStack_1b4 * 32.0;
          fStack_18c = fStack_198;
          fStack_188 = fStack_194;
          fStack_164 = fStack_198 + fStack_1b8 * 32.0;
          fStack_160 = fStack_194 + fStack_e8;
          fStack_15c = fStack_1b0 * 32.0 + fStack_184;
          fStack_158 = fStack_198 + fStack_1b8 * 100.0;
          fStack_154 = fStack_194 + fStack_1b4 * 100.0;
          fStack_150 = fStack_1b0 * 100.0 + fStack_184;
          fStack_1a4 = *(float *)(DAT_10599d6c + 0x2c) * *(float *)(param_1 + 0x608);
          fStack_1a0 = *(float *)(param_1 + 0x608) * 0.0;
          uStack_110 = 0;
          uStack_10c = 0;
          uStack_108 = 0x3f800000;
          fStack_80 = fStack_1b4;
          fStack_7c = fStack_12c;
          fStack_78 = fStack_13c;
          uStack_74 = 0;
          fStack_70 = fStack_1b0;
          fStack_6c = fStack_128;
          fStack_68 = fStack_138;
          uStack_64 = 0x3f800000;
          fStack_c0 = fStack_198;
          fStack_bc = fStack_198;
          fStack_b8 = fStack_198;
          fStack_b4 = fStack_198;
          fStack_b0 = fStack_194;
          fStack_ac = fStack_194;
          fStack_a8 = fStack_194;
          fStack_a4 = fStack_194;
          fStack_a0 = fStack_190;
          fStack_9c = fStack_190;
          fStack_98 = fStack_190;
          fStack_94 = fStack_190;
          fStack_90 = fStack_1b8;
          fStack_8c = fStack_130;
          fStack_88 = fStack_140;
          uStack_84 = 0;
          fStack_19c = fStack_1a0;
          fStack_168 = fStack_184;
          uVar14 = FUN_102e8450(&fStack_c0,auStack_60,0xffffffff,0);
          uVar10 = (undefined4)uVar14;
          fStack_180 = fStack_30;
          fStack_17c = fStack_2c;
          fStack_178 = fStack_28;
          fStack_174 = fStack_24;
          fStack_120 = (float)(int)fStack_30;
          fStack_11c = (float)(int)fStack_2c;
          fStack_118 = (float)(int)fStack_28;
          fStack_114 = (float)(int)fStack_24;
          if ((fStack_24 == -NAN) ||
             (uVar10 = CONCAT22((short)((ulonglong)uVar14 >> 0x10),
                                (ushort)(0.0 < fStack_34) << 8 | (ushort)NAN(fStack_34) << 10 |
                                (ushort)(fStack_34 == 0.0) << 0xe),
             0.0 < fStack_34 || (fStack_34 == 0.0) != 0)) {
            bVar6 = false;
          }
          else {
            bVar6 = true;
          }
          fVar2 = auStack_20._0_4_;
          auVar13._4_4_ = -(uint)(0.0 <= fStack_11c);
          auVar13._0_4_ = -(uint)(0.0 <= fStack_120);
          auVar13._8_4_ = -(uint)(0.0 <= fStack_118);
          auVar13._12_4_ = -(uint)(0.0 <= fStack_114);
          iVar12 = movmskps((int)((ulonglong)uVar14 >> 0x20),auVar13);
          if ((iVar12 == 0) ||
             (auVar4._4_4_ = -(uint)(auStack_20._4_4_ <= 300.0),
             auVar4._0_4_ = -(uint)(fVar2 <= 300.0),
             auVar4._8_4_ = -(uint)(auStack_20._8_4_ <= 300.0),
             auVar4._12_4_ = -(uint)(auStack_20._12_4_ <= 300.0), iVar12 = movmskps(uVar10,auVar4),
             iVar12 == 0)) {
            bVar7 = false;
          }
          else {
            bVar7 = true;
          }
          if (bVar6) {
LAB_1019b38d:
            iVar12 = param_1 + iVar9 * 0xc;
            if (((*(int *)(param_1 + 0x6ac + iVar9 * 0xc) != 0) && (*(int *)(iVar12 + 0x6c4) != 0))
               && (*(int *)(iVar12 + 0x6dc) != 0)) {
              FUN_10130000(1,&fStack_170);
              FUN_10130000(1,&fStack_164);
              FUN_10130000(1,&fStack_158);
              FUN_10130000(3,&fStack_1a4);
              pfVar16 = &fStack_1a4;
              uVar10 = 3;
              goto LAB_1019b403;
            }
            FUN_10199ad0(iVar9,piVar11,fStack_1b8,fStack_1b4,fStack_1b0);
          }
          else if (bVar7) {
            fVar1 = *(float *)(param_1 + 0x694);
            auVar5._12_4_ = fVar2;
            auVar5._0_12_ = auStack_20._4_12_;
            auVar13 = minps(auStack_20,auVar5);
            auVar3._8_4_ = fVar2;
            auVar3._0_8_ = auStack_20._8_8_;
            auVar3._12_4_ = auStack_20._4_4_;
            auVar13 = minps(auVar13,auVar3);
            fStack_180 = auVar13._0_4_;
            fStack_17c = fStack_180;
            fStack_178 = fStack_180;
            fStack_174 = fStack_180;
            if ((NAN(fVar1) || NAN(fStack_180)) || fVar1 < fStack_180 == (fVar1 == fStack_180))
            goto LAB_1019b38d;
            if (*(int *)(param_1 + 0x6ac + iVar9 * 0xc) != 0) {
              FUN_101998c0(iVar9);
            }
            if (*(int *)(param_1 + iVar9 * 0xc + 0x6dc) == 0) {
              FUN_10199950(iVar9,piVar11,fStack_1b8,fStack_1b4,fStack_1b0);
            }
            else {
              pfVar16 = &fStack_170;
              uVar10 = 1;
LAB_1019b403:
              FUN_10130000(uVar10,pfVar16);
              FUN_10130000(3,&fStack_1a4);
            }
          }
          else {
            FUN_101998c0(iVar9);
            iVar12 = param_1 + iVar9 * 0xc;
            if (*(int *)(iVar12 + 0x6dc) != 0) {
              FUN_1012fa20(0,0,0);
              if (*(int *)(iVar12 + 0x6dc) != 0) {
                FUN_102ebd00(iVar12 + 0x6d4);
                *(undefined4 *)(iVar12 + 0x6dc) = 0;
              }
            }
          }
        }
        *(float *)(param_1 + 0x6f0 + iVar9 * 8) =
             *(float *)(param_1 + 0x6f0 + iVar9 * 8) - fStack_1a8;
      }
      FUN_100a16c0();
    }
  }
  return;
}



void __thiscall FUN_1019b480(int *param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  
  if ((param_1[0x180] == 4) || (param_1[0x180] == 5)) {
    FUN_1019adb0();
    return;
  }
  (**(code **)(*param_1 + 0x80))();
  iVar4 = FUN_100a8710();
  param_1[0x181] = (int)((float)iVar4 * 0.5);
  if (param_2 != 0.0) {
    FUN_10195d00();
  }
  if (param_1[0x180] == 2) {
    FUN_10197390();
    return;
  }
  if (param_1[0x180] != 3) {
    if (*(int *)(DAT_10599dfc + 0x30) == 0) {
      iVar4 = (**(code **)(*param_1 + 0x10c))();
      fVar1 = *(float *)(iVar4 + 8);
      iVar4 = (**(code **)(*param_1 + 0x108))();
    }
    else {
      iVar5 = FUN_1009f6c0();
      iVar4 = FUN_1009f6c0();
      fVar1 = *(float *)(iVar5 + 0x5f0);
      iVar4 = iVar4 + 0x5dc;
    }
    param_1[0x17b] = (int)((fVar1 - *(float *)(iVar4 + 8)) / (float)param_1[0x17d]);
    if (*(int *)(DAT_10599f1c + 0x30) != 0) {
      rdtsc();
      FUN_1019a190(param_2);
      if (param_1[0x180] == 0) {
        if (*(ushort *)(param_1 + 0x188) != 0xffff) {
          uVar8 = (uint)*(ushort *)(param_1 + 0x188);
          do {
            uVar7 = (uint)*(ushort *)(uVar8 * 0x30 + 0x2e + param_1[0x185]);
            cVar3 = FUN_10198ac0(uVar8 * 0x30 + param_1[0x185],param_2);
            if (cVar3 == '\0') {
              FUN_10199320(uVar8);
            }
            uVar8 = uVar7;
          } while (uVar7 != 0xffff);
        }
      }
      else if ((param_1[0x180] == 1) && (*(ushort *)(param_1 + 0x188) != 0xffff)) {
        uVar8 = (uint)*(ushort *)(param_1 + 0x188);
        do {
          uVar7 = (uint)*(ushort *)(param_1[0x185] + 0x2e + uVar8 * 0x30);
          cVar3 = FUN_101958e0(param_1[0x185] + uVar8 * 0x30,param_2);
          if (cVar3 == '\0') {
            FUN_10199320(uVar8);
          }
          uVar8 = uVar7;
        } while (uVar7 != 0xffff);
      }
      if (*(int *)(DAT_10599fac + 0x30) != 0) {
        FUN_10047950();
        piVar2 = DAT_1054ca0c;
        iVar4 = *DAT_1054ca0c;
        uVar6 = FUN_10194fc0(*(undefined2 *)((int)param_1 + 0x626));
        (**(code **)(iVar4 + 0x78))(piVar2,0xf,"Rain simulation: %du (%d tracers)",uVar6);
      }
    }
  }
  return;
}



void FUN_1019b6f0(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"effects/fleck_cement1",param_1,param_2,0);
  FUN_10145c20(1,"effects/fleck_cement2",param_1,param_2,0);
  FUN_10145c20(1,"effects/fleck_wood1",param_1,param_2,0);
  FUN_10145c20(1,"effects/fleck_wood2",param_1,param_2,0);
  FUN_10145c20(1,"effects/blood",param_1,param_2,0);
  FUN_10145c20(1,"effects/blood2",param_1,param_2,0);
  FUN_10145c20(1,"sprites/bloodspray",param_1,param_2,0);
  FUN_10145c20(1,"particle/particle_noisesphere",param_1,param_2,0);
  return;
}



void FUN_1019b7a0(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(7,"effects/fleck_wood1",param_1,param_2,&DAT_1059a8b8);
  FUN_10145c20(7,"effects/fleck_wood2",param_1,param_2,&DAT_1059a8bc);
  FUN_10145c20(7,"effects/fleck_cement1",param_1,param_2,&DAT_1059a8c0);
  FUN_10145c20(7,"effects/fleck_cement2",param_1,param_2,&DAT_1059a8c4);
  FUN_10145c20(7,"effects/fleck_glass1",param_1,param_2,&DAT_1059a8c8);
  FUN_10145c20(7,"effects/fleck_glass2",param_1,param_2,&DAT_1059a8cc);
  FUN_10145c20(7,"effects/fleck_tile1",param_1,param_2,&DAT_1059a8d0);
  FUN_10145c20(7,"effects/fleck_tile2",param_1,param_2,&DAT_1059a8d4);
  FUN_10145c20(7,"particle/particle_smokegrenade",param_1,param_2,&DAT_1059a8d8);
  FUN_10145c20(7,"particle/particle_noisesphere",param_1,param_2,&DAT_1059a8dc);
  FUN_10145c20(7,"effects/blood",param_1,param_2,&DAT_1059a8e0);
  FUN_10145c20(7,"effects/blood2",param_1,param_2,&DAT_1059a8e4);
  FUN_10145c20(7,"effects/muzzleflash1",param_1,param_2,&DAT_1059a8e8);
  FUN_10145c20(7,"effects/muzzleflash2",param_1,param_2,&DAT_1059a8ec);
  FUN_10145c20(7,"effects/muzzleflash3",param_1,param_2,&DAT_1059a8f0);
  FUN_10145c20(7,"effects/muzzleflash4",param_1,param_2,&DAT_1059a8f4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019b930(void)

{
  if ((_DAT_1059ab08 & 1) == 0) {
    _DAT_1059ab08 = _DAT_1059ab08 | 1;
    FUN_100d4850(&DAT_1059aa18,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059aa54,"baseclass",0,0,PTR_DAT_10511ebc,FUN_100d47f0);
    FUN_100d4850(&DAT_1059aa90,"m_nType",0x1c,4,0,0);
    FUN_100d45a0(&DAT_1059aacc,"m_vecDirection",0x20,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_1059aa54,3,"DT_TEGaussExplosion");
  return 1;
}



void FUN_1019b9d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_1005dd10(param_2,param_3);
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1019ba10(int param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *(float *)(param_1 + 0x18);
  local_8 = *(float *)(param_1 + 0x1c);
  local_4 = *(float *)(param_1 + 0x20);
  if ((float10)param_2 == (float10)_DAT_1059ab10) {
    fVar1 = (float10)_DAT_1059ab0c;
  }
  else {
    _DAT_1059ab10 = param_2;
    fVar1 = (float10)log2((float10)9.999999747378752e-05);
    fVar1 = (float10)0.6931471805599453 * fVar1 * (float10)param_2;
    fVar2 = (float10)1.4426950408889634 * (fVar1 + fVar1);
    fVar1 = ROUND(fVar2);
    fVar2 = (float10)f2xm1(fVar2 - fVar1);
    fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
    _DAT_1059ab0c = (float)fVar1;
  }
  *(float *)(param_1 + 0x18) = (float)((float10)*(float *)(param_1 + 0x18) * fVar1);
  *(float *)(param_1 + 0x1c) = (float)((float10)*(float *)(param_1 + 0x1c) * fVar1);
  *(float *)(param_1 + 0x20) = (float)((float10)*(float *)(param_1 + 0x20) * fVar1);
  if (*(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18) +
      *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
      *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) < 1024.0) {
    FUN_1034a2e0(&local_c);
    *(float *)(param_1 + 0x18) = local_c * 32.0;
    *(float *)(param_1 + 0x1c) = local_8 * 32.0;
    *(float *)(param_1 + 0x20) = local_4 * 32.0;
  }
  return;
}



void FUN_1019bb00(float *param_1,undefined4 *param_2)

{
  int iVar1;
  float *pfVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_EBX;
  float *unaff_EBP;
  float unaff_EDI;
  float10 fVar7;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float *local_8;
  float local_4;
  
  local_18 = *param_1;
  local_14 = param_1[1];
  local_10 = param_1[2];
  local_24 = param_1[3];
  local_20 = param_1[4];
  local_1c = param_1[5];
  local_c = *param_1 + (local_24 - local_18) * 1.1;
  local_8 = (float *)((local_20 - local_14) * 1.1 + param_1[1]);
  local_4 = (local_1c - local_10) * 1.1 + param_1[2];
  cVar3 = FUN_100ebe10();
  if (cVar3 == '\0') {
    if ((int *)param_1[0x13] == (int *)0x0) {
      Msg("Couldn\'t find surface in GetColorForSurface()\n");
      *param_2 = 0x437f0000;
      param_2[1] = 0x437f0000;
      param_2[2] = 0x437f0000;
      return;
    }
    piVar4 = (int *)(**(code **)(*(int *)param_1[0x13] + 0xc))();
    uVar5 = (**(code **)(*piVar4 + 0x18))();
    uVar5 = (**(code **)(*DAT_1054ca28 + 4))(uVar5);
    iVar1 = *DAT_1054ca28;
    uVar6 = (**(code **)(*piVar4 + 0x24))(param_1,&local_1c,(int)register0x00000010 + -0x28);
    uVar6 = (**(code **)(*piVar4 + 0x20))(uVar6);
    (**(code **)(iVar1 + 0x68))(uVar5,uVar6);
  }
  else if (param_1[0x14] == 0.0) {
    unaff_EBX = &local_24;
    unaff_EBP = &local_18;
    (**(code **)(*DAT_1054ca0c + 8))(param_1,&local_c);
  }
  else {
    unaff_EBX = &local_24;
    unaff_EBP = &local_18;
    (**(code **)(*DAT_1054ca40 + 0x20))(param_1,(int)param_1[0x14] + -1);
  }
  fVar7 = (float10)FUN_10363fc0();
  pfVar2 = local_8;
  *local_8 = (float)(fVar7 * (float10)(float)unaff_EBP);
  fVar7 = (float10)FUN_10363fc0();
  pfVar2[1] = (float)(fVar7 * (float10)(float)unaff_EBX);
  fVar7 = (float10)FUN_10363fc0();
  pfVar2[2] = (float)(fVar7 * (float10)unaff_EDI);
  return;
}



undefined4 * __thiscall FUN_1019bca0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10411944;
  param_1[1] = &PTR_FUN_1041190c;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_1019bcd0(float *param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 unaff_ESI;
  int unaff_EDI;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  undefined1 *puVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  undefined2 uVar16;
  float *pfVar15;
  float fVar17;
  int iVar18;
  undefined1 auStack_36 [6];
  int local_30 [3];
  float local_24;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  fVar1 = (float)(unaff_EDI + 0x18);
  local_18 = *(float *)(unaff_EDI + 0xc) + *(float *)(unaff_EDI + 0x18);
  local_14 = *(float *)(unaff_EDI + 0x1c) + *(float *)(unaff_EDI + 0x10);
  local_10 = *(float *)(unaff_EDI + 0x20) + *(float *)(unaff_EDI + 0x14);
  local_c = 0x40a00000;
  local_8 = 0x40a00000;
  local_4 = 0x40a00000;
  FUN_100dff30(local_30,"FX_DebrisFlecks",&local_18,&local_c);
  if (local_30[0] != 0) {
    local_24 = (float)param_3 * 128.0;
    fVar2 = 0.6 - (float)param_3 * 0.2;
    if (fVar2 < 0.2) {
      fVar2 = 0.2;
    }
    pfVar15 = &local_18;
    fVar17 = 64.0;
    (**(code **)(*(int *)(local_30[0] + 0x108) + 0x10))(pfVar15);
    uVar13 = 0x10;
    uVar12 = 4;
    iVar4 = (**(code **)(*DAT_1054ca48 + 8))(4,0x10);
    iVar18 = 0;
    if (0 < iVar4 * (int)local_18) {
      do {
        puVar10 = auStack_36 + -6;
        iVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,1,puVar10);
        iVar4 = FUN_101310b0(0x38,*(undefined4 *)((int)fVar17 + iVar4 * 4),puVar10);
        if (iVar4 == 0) break;
        *(undefined4 *)(iVar4 + 0x30) = 0;
        *(undefined4 *)(iVar4 + 0x2c) = 0x40400000;
        fVar14 = -fVar1;
        fVar11 = fVar1;
        (**(code **)(*DAT_1054ca48 + 4))(fVar14,fVar1);
        uVar16 = (undefined2)((uint)fVar14 >> 0x10);
        (**(code **)(*DAT_1054ca48 + 4))(uVar12,uVar13);
        fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(fVar11,unaff_ESI);
        fVar14 = *(float *)(unaff_EDI + 0x20);
        uVar3 = (**(code **)(*DAT_1054ca48 + 8))(1,2);
        *(undefined1 *)(iVar4 + 0x37) = uVar3;
        fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42800000,unaff_ESI);
        fVar6 = fVar6 * (float10)(int)(3 - (uint)*(byte *)(iVar4 + 0x37));
        *(float *)(iVar4 + 0x18) = (float)((float10)fVar1 * fVar6);
        *(float *)(iVar4 + 0x1c) = (float)((float10)fVar2 * fVar6);
        *(float *)(iVar4 + 0x20) = (float)((float10)fVar17 * fVar6);
        fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x43b40000);
        *(float *)(iVar4 + 0x24) = (float)fVar6;
        fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x43b40000);
        *(float *)(iVar4 + 0x28) = (float)fVar6;
        fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x3fa00000);
        fVar8 = (float10)*param_1 * fVar7;
        fVar6 = (float10)1;
        if (fVar6 < fVar8) {
          fVar8 = fVar6;
        }
        fVar9 = (float10)255.0;
        *(char *)(iVar4 + 0x34) = (char)(int)ROUND(fVar8 * fVar9);
        fVar8 = (float10)param_1[1] * fVar7;
        if (fVar6 < (float10)param_1[1] * fVar7) {
          fVar8 = fVar6;
        }
        *(char *)(iVar4 + 0x35) = (char)(int)ROUND(fVar8 * fVar9);
        fVar7 = (float10)param_1[2] * fVar7;
        if (fVar6 < fVar7) {
          fVar7 = fVar6;
        }
        pfVar15 = (float *)CONCAT22(uVar16,in_FPUControlWord);
        *(char *)(iVar4 + 0x36) = (char)(int)ROUND(fVar9 * fVar7);
        iVar18 = iVar18 + 1;
      } while (iVar18 < (int)(float)(fVar5 + (float10)fVar14));
    }
    if (fVar2 != 0.0) {
      FUN_101314b0(uVar12,uVar13,pfVar15);
    }
  }
  return;
}



void FUN_1019c060(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  float unaff_EBX;
  float unaff_ESI;
  int iVar4;
  float unaff_EDI;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  int iVar10;
  float in_stack_ffffff94;
  undefined2 uVar11;
  float fVar12;
  float fVar13;
  float local_5c;
  float local_58;
  float local_54;
  float fStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined1 auStack_3c [12];
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  float fStack_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 local_5;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_DebrisFlecks",0,
             "Particle/Effect_Rendering",false,4);
  if (*(int *)(DAT_1059a93c + 0x30) != 0) {
    FUN_1019bb00(param_2,&local_54);
    if (param_5 == '\0') {
      FUN_1019bcd0(&local_54,param_3,param_4);
    }
    local_5 = 0;
    fVar12 = 1.4013e-45;
    iVar4 = 2;
    fVar13 = *(float *)(param_2 + 0xc) + *(float *)(param_2 + 0x18) * 2.0;
    local_5c = *(float *)(param_2 + 0x10) + *(float *)(param_2 + 0x1c) * 2.0;
    local_58 = *(float *)(param_2 + 0x20) * 2.0 + *(float *)(param_2 + 0x14);
    do {
      local_28 = local_58;
      local_10 = 0;
      local_14 = 0x3f800000;
      local_30 = fVar13;
      local_2c = local_5c;
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf4ccccd,0x3f4ccccd);
      fStack_50 = (float)(fVar5 + (float10)*(float *)(param_2 + 0x18));
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf4ccccd,0x3f4ccccd);
      local_54 = (float)(fVar5 + (float10)*(float *)(param_2 + 0x1c));
      iVar10 = -0x40b33333;
      (**(code **)(*DAT_1054ca48 + 4))(0xbf4ccccd,0x3f4ccccd);
      cVar1 = (**(code **)(*DAT_1054ca48 + 8))(2,4);
      fVar9 = local_28;
      cVar1 = cVar1 * (char)param_4;
      local_28._3_1_ = SUB41(fVar9,3);
      local_28._0_3_ = CONCAT12((char)param_4 * cVar1 * '\b',CONCAT11(cVar1,(undefined1)local_28));
      fVar9 = 24.0;
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40000000,0x41c00000);
      fVar6 = (float10)iVar10;
      uStack_4c = (float)((float10)unaff_EBX * fVar5 * fVar6);
      fStack_48 = (float)((float10)in_stack_ffffff94 * fVar5 * fVar6);
      uStack_44 = (float)(fVar6 * (float10)fVar12 * fVar5);
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41000000,0x42000000);
      uVar11 = (undefined2)((uint)in_stack_ffffff94 >> 0x10);
      uStack_4c = (float)((float10)uStack_4c - fVar5 * (float10)fVar9);
      uVar2 = (**(code **)(*DAT_1054ca48 + 8))(100,200);
      uStack_44 = (float)CONCAT13(uVar2,(undefined3)uStack_44);
      uStack_40 = 0;
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x43b40000);
      local_58 = (float)fVar5;
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf800000,0x3f800000);
      uStack_4c = (float)fVar5;
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3fa00000);
      fVar6 = (float10)local_54 * fVar7;
      fVar5 = (float10)1;
      if (fVar5 < fVar6) {
        fVar6 = fVar5;
      }
      fVar8 = (float10)255.0;
      uStack_c = (undefined1)(int)ROUND(fVar6 * fVar8);
      fVar6 = (float10)fStack_50 * fVar7;
      if (fVar5 < (float10)fStack_50 * fVar7) {
        fVar6 = fVar5;
      }
      uStack_b = (undefined1)(int)ROUND(fVar6 * fVar8);
      fVar7 = (float10)uStack_4c * fVar7;
      if (fVar5 < fVar7) {
        fVar7 = fVar5;
      }
      in_stack_ffffff94 = (float)CONCAT22(uVar11,in_FPUControlWord);
      uStack_a = (undefined1)(int)ROUND(fVar8 * fVar7);
      FUN_1012f390(auStack_3c,DAT_1059a8d8,0);
      fVar12 = (float)((int)fVar12 + 1);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar4 = 4;
    do {
      uVar11 = (undefined2)((uint)in_stack_ffffff94 >> 0x10);
      local_2c = local_5c;
      local_28 = local_58;
      local_10 = 0;
      local_30 = fVar13;
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3e800000,0x3f000000);
      fStack_1c = (float)fVar5;
      (**(code **)(*DAT_1054ca48 + 4))(0xbf4ccccd,0x3f4ccccd);
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf4ccccd,0x3f4ccccd);
      local_5c = (float)(fVar5 + (float10)*(float *)(param_2 + 0x1c));
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf4ccccd,0x3f4ccccd);
      fVar13 = (float)(fVar5 + (float10)*(float *)(param_2 + 0x20));
      cVar1 = (**(code **)(*DAT_1054ca48 + 8))(1,4);
      fVar9 = local_30;
      local_30._0_2_ = CONCAT11(cVar1,(undefined1)local_30);
      local_30._3_1_ = SUB41(fVar9,3);
      local_30._0_3_ = CONCAT12(cVar1 * '\x04',(undefined2)local_30);
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41000000,0x42000000);
      local_54 = (float)((float10)unaff_EDI * fVar5);
      fStack_50 = (float)((float10)unaff_ESI * fVar5);
      uStack_4c = (float)((float10)unaff_EBX * fVar5);
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41000000,0x42800000);
      uStack_44 = (float)CONCAT13(0xff,(undefined3)uStack_44);
      local_54 = (float)((float10)local_54 - fVar5);
      uStack_40 = 0;
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x43b40000);
      local_58 = (float)fVar5;
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc0000000,0x40000000);
      uStack_4c = (float)fVar5;
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3fa00000);
      fVar6 = (float10)local_54 * fVar7;
      fVar5 = (float10)1;
      if (fVar5 < fVar6) {
        fVar6 = fVar5;
      }
      fVar8 = (float10)255.0;
      uStack_c = (undefined1)(int)ROUND(fVar6 * fVar8);
      fVar6 = (float10)fStack_50 * fVar7;
      if (fVar5 < (float10)fStack_50 * fVar7) {
        fVar6 = fVar5;
      }
      uStack_b = (undefined1)(int)ROUND(fVar6 * fVar8);
      fVar7 = (float10)uStack_4c * fVar7;
      if (fVar5 < fVar7) {
        fVar7 = fVar5;
      }
      in_stack_ffffff94 = (float)CONCAT22(uVar11,in_FPUControlWord);
      uStack_a = (undefined1)(int)ROUND(fVar8 * fVar7);
      FUN_1012f390(auStack_3c,DAT_1059a8e0,0);
      uVar11 = (undefined2)((uint)in_stack_ffffff94 >> 0x10);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    local_10 = 0;
    local_30 = fVar13;
    local_2c = local_5c;
    local_28 = local_58;
    fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f800000,0x3fc00000);
    fStack_1c = (float)fVar5;
    (**(code **)(*DAT_1054ca48 + 4))(0xbf4ccccd,0x3f4ccccd);
    (**(code **)(*DAT_1054ca48 + 4))(0xbf4ccccd,0x3f4ccccd);
    (**(code **)(*DAT_1054ca48 + 4))(0xbf4ccccd,0x3f4ccccd);
    bVar3 = (**(code **)(*DAT_1054ca48 + 8))(4,8);
    fVar13 = local_30;
    local_30._0_2_ = CONCAT11(bVar3,(undefined1)local_30);
    local_30._3_1_ = SUB41(fVar13,3);
    local_30._0_3_ = CONCAT12((char)(int)ROUND((float)bVar3 * 4.0),(undefined2)local_30);
    fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40000000,0x41c00000);
    local_54 = (float)((float10)unaff_EDI * fVar5);
    fStack_50 = (float)((float10)unaff_ESI * fVar5);
    uStack_4c = (float)((float10)unaff_EBX * fVar5);
    fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc0000000,0x40000000);
    local_54 = (float)fVar5;
    uVar2 = (**(code **)(*DAT_1054ca48 + 8))(100,200);
    uStack_4c = (float)CONCAT13(uVar2,(undefined3)uStack_4c);
    fStack_48 = (float)((uint)fStack_48 & 0xffffff00);
    fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x43b40000);
    fVar13 = (float)fVar5;
    fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc0000000,0x40000000);
    local_54 = (float)fVar5;
    fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3fa00000);
    fVar6 = (float10)local_54 * fVar7;
    fVar5 = (float10)1;
    if (fVar5 < fVar6) {
      fVar6 = fVar5;
    }
    fVar8 = (float10)255.0;
    uStack_c = (undefined1)(int)ROUND(fVar6 * fVar8);
    fVar6 = (float10)fStack_50 * fVar7;
    if (fVar5 < (float10)fStack_50 * fVar7) {
      fVar6 = fVar5;
    }
    uStack_b = (undefined1)(int)ROUND(fVar6 * fVar8);
    fVar7 = (float10)uStack_4c * fVar7;
    if (fVar5 < fVar7) {
      fVar7 = fVar5;
    }
    uStack_a = (undefined1)(int)ROUND(fVar8 * fVar7);
    FUN_1012f390(auStack_3c,DAT_1059a8d8,0,CONCAT22(uVar11,in_FPUControlWord),fVar12,
                 (int)ROUND(fVar8 * fVar7),fVar13);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_1019d430(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  float unaff_EBP;
  float unaff_ESI;
  undefined2 in_FPUControlWord;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  int unaff_retaddr;
  undefined4 uStack_34;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_1a [2];
  int local_18;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_Blood",0,"Particle/Effect_Rendering",false
             ,4);
  FUN_10131740();
  if (local_18 == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  FUN_10131520(param_1);
  fVar6 = -1.0;
  (**(code **)(*DAT_1054ca48 + 4))(0xbf800000,0x3f800000);
  fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf800000);
  fVar10 = *(float *)(unaff_retaddr + 4);
  fVar4 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf800000);
  fVar9 = *(float *)(unaff_retaddr + 8);
  FUN_1034a2e0(auStack_1a + -10);
  fVar7 = 0.0;
  do {
    fVar8 = fVar7;
    iVar1 = FUN_101310b0(0x3c,DAT_1059a8e0,param_1);
    if (iVar1 == 0) {
      if (fVar6 != 0.0) {
        FUN_101314b0();
      }
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return;
    }
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3e800000,0x3f000000);
    *(float *)(iVar1 + 0x28) = (float)fVar5;
    fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40000000,0x41000000);
    fVar5 = fVar5 * (float10)0x3f800000;
    *(float *)(iVar1 + 0x18) = (float)((float10)1.0 * fVar5);
    *(float *)(iVar1 + 0x1c) = (float)((float10)fVar6 * fVar5);
    *(float *)(iVar1 + 0x20) = (float)((float10)fVar8 * fVar5);
    fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc2000000,0xc1800000);
    *(float *)(iVar1 + 0x20) = (float)(fVar5 + (float10)*(float *)(iVar1 + 0x20));
    *(char *)(iVar1 + 0x30) = (char)(int)ROUND(unaff_ESI);
    *(char *)(iVar1 + 0x31) = (char)(int)ROUND(unaff_EBP);
    *(char *)(iVar1 + 0x32) = (char)(int)ROUND((float)(fVar4 + (float10)fVar9));
    *(char *)(iVar1 + 0x33) = (char)(int)ROUND((float)(fVar3 + (float10)fVar10));
    *(undefined1 *)(iVar1 + 0x34) = 0;
    *(undefined1 *)(iVar1 + 0x35) = 2;
    *(undefined1 *)(iVar1 + 0x36) = 8;
    iVar2 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
    *(float *)(iVar1 + 0x24) = (float)iVar2;
    fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc0000000,0x40000000);
    fVar7 = (float)((int)fVar7 + 1);
    *(float *)(iVar1 + 0x38) = (float)fVar5;
  } while ((int)fVar7 < 2);
  fVar9 = 0.0;
  fVar10 = (float)(int)ROUND(fStack_4);
  uStack_34._3_1_ = (undefined1)((ushort)in_FPUControlWord >> 8);
  uStack_34 = (uint)CONCAT12(uStack_34._3_1_,CONCAT11(SUB41(fVar10,0),(char)(int)ROUND(fStack_8)))
              << 8;
  do {
    fVar7 = fVar9;
    iVar1 = FUN_101310b0(0x3c,DAT_1059a8e4,param_1);
    if (iVar1 == 0) break;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0x3f000000;
    fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40800000,0x41800000);
    fVar3 = fVar3 * (float10)uStack_34;
    *(float *)(iVar1 + 0x18) = (float)((float10)fVar7 * fVar3);
    *(float *)(iVar1 + 0x1c) = (float)(fVar3 * (float10)fVar10);
    *(float *)(iVar1 + 0x20) = (float)((float10)unaff_ESI * fVar3);
    *(undefined1 *)(iVar1 + 0x32) = 0x80;
    *(char *)(iVar1 + 0x30) = (char)(int)ROUND(fStack_c);
    *(undefined1 *)(iVar1 + 0x31) = 0;
    *(undefined1 *)(iVar1 + 0x33) = 0x80;
    *(undefined1 *)(iVar1 + 0x34) = 0;
    *(undefined1 *)(iVar1 + 0x35) = 2;
    *(undefined1 *)(iVar1 + 0x36) = 8;
    iVar2 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
    *(float *)(iVar1 + 0x24) = (float)iVar2;
    fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc0800000,0x40800000);
    fVar9 = (float)((int)fVar9 + 1);
    *(float *)(iVar1 + 0x38) = (float)fVar3;
  } while ((int)fVar9 < 2);
  if (fVar6 != 0.0) {
    FUN_101314b0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_1019d880(undefined4 param_1,int param_2,char param_3)

{
  float *pfVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  int iVar6;
  float unaff_EBX;
  float unaff_EBP;
  float unaff_ESI;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  int local_18;
  undefined4 *local_14;
  int local_c [3];
  
  if (*(int *)(DAT_1059a984 + 0x30) == 0) {
    return;
  }
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_DustImpact",0,"Particle/Effect_Rendering",
             false,4);
  puVar5 = (undefined4 *)FUN_10001090(0x108);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_101310f0(&DAT_103d4594);
    *puVar5 = &PTR_FUN_104116f4;
  }
  local_14 = (undefined4 *)0x0;
  if (puVar5 != (undefined4 *)0x0) {
    FUN_10130e40();
    local_14 = puVar5;
  }
  FUN_10131520(param_1);
  FUN_1019bb00(param_2,local_c);
  local_18 = 0;
  do {
    iVar6 = FUN_101310b0(0x3c,DAT_1059a8d8,param_1);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x2c) = 0;
      iVar12 = 0x3f800000;
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000);
      *(float *)(iVar6 + 0x28) = (float)fVar7;
      pfVar1 = (float *)(iVar6 + 0x18);
      FUN_1005dd10(0xbe4ccccd,0x3e4ccccd);
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f800000,0x40c00000);
      fVar11 = *(float *)(param_2 + 0x1c);
      fVar14 = *(float *)(param_2 + 0x20);
      *pfVar1 = (float)((float10)*pfVar1 + (float10)*(float *)(param_2 + 0x18) * fVar7);
      *(float *)(iVar6 + 0x1c) =
           (float)((float10)fVar11 * fVar7 + (float10)*(float *)(iVar6 + 0x1c));
      *(float *)(iVar6 + 0x20) =
           (float)((float10)fVar14 * fVar7 + (float10)*(float *)(iVar6 + 0x20));
      FUN_1034a2e0(pfVar1);
      cVar3 = '\0';
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x437a0000);
      fVar7 = fVar7 * (float10)iVar12 * (float10)local_c[0];
      *pfVar1 = (float)((float10)*pfVar1 * fVar7);
      *(float *)(iVar6 + 0x1c) = (float)((float10)*(float *)(iVar6 + 0x1c) * fVar7);
      *(float *)(iVar6 + 0x20) = (float)(fVar7 * (float10)*(float *)(iVar6 + 0x20));
      fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x3fa00000);
      fVar9 = (float10)unaff_ESI * fVar8;
      fVar7 = (float10)1;
      if (fVar7 < fVar9) {
        fVar9 = fVar7;
      }
      fVar10 = (float10)255.0;
      *(char *)(iVar6 + 0x30) = (char)(int)ROUND(fVar9 * fVar10);
      fVar9 = (float10)unaff_EBP * fVar8;
      if (fVar7 < (float10)unaff_EBP * fVar8) {
        fVar9 = fVar7;
      }
      *(char *)(iVar6 + 0x31) = (char)(int)ROUND(fVar9 * fVar10);
      fVar8 = (float10)unaff_EBX * fVar8;
      if (fVar7 < fVar8) {
        fVar8 = fVar7;
      }
      *(char *)(iVar6 + 0x32) = (char)(int)ROUND(fVar10 * fVar8);
      cVar2 = (**(code **)(*DAT_1054ca48 + 8))(3,4);
      cVar3 = cVar2 * (cVar3 + '\x01') * param_3;
      *(char *)(iVar6 + 0x36) = param_3 * cVar3 * '\x04';
      *(char *)(iVar6 + 0x35) = cVar3;
      uVar4 = (**(code **)(*DAT_1054ca48 + 8))(0x20,0xff);
      *(undefined1 *)(iVar6 + 0x33) = uVar4;
      *(undefined1 *)(iVar6 + 0x34) = 0;
      iVar12 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
      *(float *)(iVar6 + 0x24) = (float)iVar12;
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1000000,0x41000000);
      *(float *)(iVar6 + 0x38) = (float)fVar7;
    }
    local_18 = local_18 + 1;
  } while (local_18 < 4);
  iVar6 = 0;
  do {
    iVar12 = FUN_101310b0(0x3c,DAT_1059a8e0,param_1);
    if (iVar12 != 0) {
      *(undefined4 *)(iVar12 + 0x2c) = 0;
      iVar13 = 0x3f400000;
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3e800000);
      *(float *)(iVar12 + 0x28) = (float)fVar7;
      pfVar1 = (float *)(iVar12 + 0x18);
      FUN_1005dd10(0xbe4ccccd,0x3e4ccccd);
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f800000,0x40c00000);
      fVar11 = *(float *)(param_2 + 0x1c);
      fVar14 = *(float *)(param_2 + 0x20);
      *pfVar1 = (float)((float10)*pfVar1 + (float10)*(float *)(param_2 + 0x18) * fVar7);
      *(float *)(iVar12 + 0x1c) =
           (float)((float10)fVar11 * fVar7 + (float10)*(float *)(iVar12 + 0x1c));
      *(float *)(iVar12 + 0x20) =
           (float)((float10)fVar14 * fVar7 + (float10)*(float *)(iVar12 + 0x20));
      FUN_1034a2e0(pfVar1);
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x437a0000,0x43fa0000);
      fVar7 = fVar7 * (float10)iVar13;
      *pfVar1 = (float)((float10)*pfVar1 * fVar7);
      *(float *)(iVar12 + 0x1c) = (float)((float10)*(float *)(iVar12 + 0x1c) * fVar7);
      *(float *)(iVar12 + 0x20) = (float)(fVar7 * (float10)*(float *)(iVar12 + 0x20));
      fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x3fa00000);
      fVar9 = (float10)unaff_ESI * fVar8;
      fVar7 = (float10)1;
      if (fVar7 < fVar9) {
        fVar9 = fVar7;
      }
      fVar10 = (float10)255.0;
      *(char *)(iVar12 + 0x30) = (char)(int)ROUND(fVar9 * fVar10);
      fVar9 = (float10)unaff_EBP * fVar8;
      if (fVar7 < (float10)unaff_EBP * fVar8) {
        fVar9 = fVar7;
      }
      *(char *)(iVar12 + 0x31) = (char)(int)ROUND(fVar9 * fVar10);
      fVar8 = (float10)unaff_EBX * fVar8;
      if (fVar7 < fVar8) {
        fVar8 = fVar7;
      }
      *(char *)(iVar12 + 0x32) = (char)(int)ROUND(fVar10 * fVar8);
      cVar3 = (**(code **)(*DAT_1054ca48 + 8))(2,4);
      *(undefined1 *)(iVar12 + 0x33) = 0xff;
      *(undefined1 *)(iVar12 + 0x34) = 0;
      cVar3 = cVar3 * ((char)iVar6 + '\x01');
      *(char *)(iVar12 + 0x35) = cVar3;
      *(char *)(iVar12 + 0x36) = cVar3 * '\x02';
      iVar13 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
      *(float *)(iVar12 + 0x24) = (float)iVar13;
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc0000000,0x40000000);
      *(float *)(iVar12 + 0x38) = (float)fVar7;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  iVar6 = 4;
  do {
    iVar12 = FUN_101310b0(0x3c,DAT_1059a8d8,param_1);
    if (iVar12 != 0) {
      fVar14 = 8.0;
      fVar11 = -8.0;
      (**(code **)(*DAT_1054ca48 + 4))();
      (**(code **)(*DAT_1054ca48 + 4))(0xc1000000,0x41000000);
      *(undefined4 *)(iVar12 + 0x2c) = 0;
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3f800000);
      *(float *)(iVar12 + 0x28) = (float)fVar7;
      pfVar1 = (float *)(iVar12 + 0x18);
      iVar13 = FUN_10156810();
      *pfVar1 = ((float)iVar13 * 3.051851e-05 + (float)iVar13 * 3.051851e-05) - 1.0;
      iVar13 = FUN_10156810();
      *(float *)(iVar12 + 0x1c) =
           ((float)iVar13 * 3.051851e-05 + (float)iVar13 * 3.051851e-05) - 1.0;
      iVar13 = FUN_10156810();
      *(float *)(iVar12 + 0x20) =
           ((float)iVar13 * 3.051851e-05 + (float)iVar13 * 3.051851e-05) - 1.0;
      *pfVar1 = *pfVar1 + *(float *)(param_2 + 0x18);
      *(float *)(iVar12 + 0x1c) = *(float *)(param_2 + 0x1c) + *(float *)(iVar12 + 0x1c);
      *(float *)(iVar12 + 0x20) = *(float *)(param_2 + 0x20) + *(float *)(iVar12 + 0x20);
      FUN_1034a2e0(pfVar1);
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x42480000);
      *pfVar1 = (float)((float10)*pfVar1 * fVar7);
      *(float *)(iVar12 + 0x1c) = (float)((float10)*(float *)(iVar12 + 0x1c) * fVar7);
      *(float *)(iVar12 + 0x20) = (float)(fVar7 * (float10)*(float *)(iVar12 + 0x20));
      fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x3fa00000);
      fVar9 = (float10)fVar11 * fVar8;
      fVar7 = (float10)1;
      if (fVar7 < fVar9) {
        fVar9 = fVar7;
      }
      fVar10 = (float10)255.0;
      *(char *)(iVar12 + 0x30) = (char)(int)ROUND(fVar9 * fVar10);
      fVar9 = (float10)fVar14 * fVar8;
      if (fVar7 < (float10)fVar14 * fVar8) {
        fVar9 = fVar7;
      }
      *(char *)(iVar12 + 0x31) = (char)(int)ROUND(fVar9 * fVar10);
      fVar8 = (float10)unaff_ESI * fVar8;
      if (fVar7 < fVar8) {
        fVar8 = fVar7;
      }
      *(char *)(iVar12 + 0x32) = (char)(int)ROUND(fVar10 * fVar8);
      cVar3 = (**(code **)(*DAT_1054ca48 + 8))(1,4);
      *(char *)(iVar12 + 0x35) = cVar3;
      *(char *)(iVar12 + 0x36) = cVar3 * '\x04';
      uVar4 = (**(code **)(*DAT_1054ca48 + 8))(0x20,0x40);
      *(undefined1 *)(iVar12 + 0x33) = uVar4;
      *(undefined1 *)(iVar12 + 0x34) = 0;
      iVar13 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
      *(float *)(iVar12 + 0x24) = (float)iVar13;
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1800000,0x41800000);
      *(float *)(iVar12 + 0x38) = (float)fVar7;
    }
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (local_14 != (undefined4 *)0x0) {
    FUN_101314b0();
  }
                    // WARNING: Could not recover jumptable at 0x1019e0a0. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_1019e0b0(undefined4 param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int iVar3;
  float unaff_ESI;
  float fVar4;
  float10 fVar5;
  float unaff_retaddr;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  char *pcStack_3c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float local_1c;
  float local_18;
  float fStack_10;
  float fStack_8;
  
  local_18 = 1.0;
  local_1c = -1.0;
  uStack_20 = 0x1019e0de;
  fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))();
  fVar4 = (float)(fVar5 + (float10)unaff_retaddr);
  uStack_20 = 0x3f800000;
  uStack_24 = 0xbf800000;
  fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))();
  local_18 = (float)(fVar5 + (float10)fStack_8);
  fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))();
  local_1c = (float)(fVar5 + (float10)fStack_10);
  FUN_1034a2e0();
  iVar1 = FUN_10001090();
  if ((iVar1 != 0) && (iVar1 = FUN_101bfc20(), iVar1 != 0)) {
    pcStack_3c = (char *)0x1019e183;
    FUN_10130e40();
    pcStack_3c = "effects/spark";
    fStack_40 = 3.0347694e-29;
    FUN_10130ea0();
    fStack_40 = 3.0347742e-29;
    pcStack_3c = (char *)fVar4;
    FUN_10131520();
    *(undefined4 *)(iVar1 + 0x170) = 0x44480000;
    *(uint *)(iVar1 + 0x17c) = *(uint *)(iVar1 + 0x17c) | 3;
    pcStack_3c = (char *)0x3e99999a;
    fStack_40 = 800.0;
    fStack_44 = 512.0;
    fStack_48 = 128.0;
    (**(code **)(*(int *)(iVar1 + 0x108) + 0x10))(fVar4,&uStack_24,0x3f4ccccd);
    iVar1 = (**(code **)(*DAT_1054ca48 + 8))(0x10,0x20);
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = FUN_101310b0(0x38,unaff_EBX,fVar4);
        if (iVar2 == 0) goto LAB_1019e35a;
        *(undefined4 *)(iVar2 + 0x2c) = 0;
        FUN_1005dd10(0xbf19999a,0x3f19999a);
        fStack_48 = *param_2 + fStack_48;
        fStack_44 = fStack_44 + param_2[1];
        fStack_40 = fStack_40 + param_2[2];
        FUN_1034a2e0(&fStack_48);
        fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f800000,0x40800000);
        *(float *)(iVar2 + 0x34) = (float)fVar5;
        fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3c23d70a,0x3dcccccd);
        *(float *)(iVar2 + 0x30) = (float)fVar5;
        fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3e800000,0x3f800000);
        *(float *)(iVar2 + 0x28) = (float)fVar5;
        fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x43000000,0x44000000);
        iVar3 = iVar3 + 1;
        *(float *)(iVar2 + 0x18) = (float)((float10)fStack_48 * fVar5);
        *(float *)(iVar2 + 0x1c) = (float)((float10)fStack_44 * fVar5);
        *(float *)(iVar2 + 0x20) = (float)((float10)fStack_40 * fVar5);
        *(undefined1 *)(iVar2 + 0x24) = 0xff;
        *(undefined1 *)(iVar2 + 0x25) = 0xff;
        *(undefined1 *)(iVar2 + 0x26) = 0xff;
        *(undefined1 *)(iVar2 + 0x27) = 0xff;
        fVar4 = unaff_ESI;
      } while (iVar3 < iVar1);
    }
    FUN_101c0230(fVar4,1,1,&fStack_48);
LAB_1019e35a:
    FUN_101314b0();
  }
  return;
}



void FUN_1019e390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1019e0b0(param_3,param_4,param_5);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019e3c0(void)

{
  if ((_DAT_1059ab90 & 1) == 0) {
    _DAT_1059ab90 = _DAT_1059ab90 | 1;
    FUN_100d4850(&DAT_1059ab18,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059ab54,"baseclass",0,0,PTR_DAT_104fc680,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_1059ab54,1,"DT_MovieExplosion");
  return 1;
}



void __fastcall FUN_1019e470(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10411c04;
  param_1[1] = &PTR_FUN_10411b54;
  param_1[2] = &PTR_LAB_10411b1c;
  param_1[3] = &PTR_LAB_10411b04;
  param_1[0x176] = &PTR_LAB_10411ad0;
  param_1[0x1b0] = &PTR_LAB_10411ac0;
  if (param_1[0x374] != 0) {
    FUN_1012d920(param_1 + 0x177);
  }
  param_1[0x1b0] = &PTR_LAB_103db964;
  FUN_1012deb0();
  param_1[0x176] = &PTR_LAB_103c72cc;
  FUN_1004f8d0();
  return;
}



void __thiscall FUN_1019e500(int param_1,undefined4 param_2)

{
  char cVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  float local_c;
  float local_8;
  float local_4;
  
  if (param_1 == 0x6c0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + -0xe8;
  }
  cVar1 = FUN_1012e240(param_1 + -0xe4,iVar4);
  if (cVar1 != '\0') {
    iVar4 = 0x32;
    pfVar5 = (float *)(param_1 + 0x18);
    do {
      FUN_1005dd10(0xbf800000,0x3f800000);
      pfVar5[-2] = local_c * 200.0;
      pfVar5[-1] = local_8 * 200.0;
      *pfVar5 = local_4 * 200.0;
      pfVar2 = (float *)(**(code **)(*(int *)(param_1 + -0x6c0) + 0x2c))();
      pfVar5[-5] = *pfVar2;
      iVar4 = iVar4 + -1;
      pfVar5[-4] = pfVar2[1];
      pfVar5[-3] = pfVar2[2];
      pfVar5[1] = 0.0;
      pfVar5[2] = 0.06666667;
      pfVar5[3] = 0.0;
      pfVar5 = pfVar5 + 9;
    } while (iVar4 != 0);
    *(undefined4 *)(param_1 + 0x70c) = 0;
    uVar3 = FUN_1012ee00("particle/particle_sphere");
    *(undefined4 *)(param_1 + 0x714) = uVar3;
    *(undefined4 *)(param_1 + 0x710) = param_2;
  }
  return;
}



void __thiscall FUN_1019e5f0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float10 fVar10;
  
  if (*(int *)(param_1 + 0x7f8) != 0) {
    fVar10 = (float10)param_2 + (float10)*(float *)(param_1 + 0x7f4);
    *(float *)(param_1 + 0x7f4) = (float)fVar10;
    if (fVar10 <= (float10)3.0) {
      fVar10 = (float10)fsin(fVar10 * (float10)1.0471967);
      iVar8 = 0x32;
      *(float *)(param_1 + 0x800) = (float)fVar10;
      pfVar9 = (float *)(param_1 + 0x100);
      do {
        pfVar9[-5] = pfVar9[-2] * param_2 + pfVar9[-5];
        pfVar9[-4] = pfVar9[-4] + pfVar9[-1] * param_2;
        pfVar9[-3] = pfVar9[-3] + param_2 * *pfVar9;
        pfVar9[-2] = pfVar9[-2] * 0.9;
        pfVar9[-1] = pfVar9[-1] * 0.9;
        *pfVar9 = *pfVar9 * 0.9;
        fVar3 = param_2;
        while (pfVar9[3] <= fVar3) {
          fVar3 = fVar3 - pfVar9[3];
          pfVar9[3] = pfVar9[2];
          iVar4 = FUN_1012e4d0(0x30,*(undefined4 *)(param_1 + 0x7fc));
          if (iVar4 != 0) {
            *(float *)(iVar4 + 0xc) = pfVar9[-5];
            *(float *)(iVar4 + 0x10) = pfVar9[-4];
            *(float *)(iVar4 + 0x14) = pfVar9[-3];
            iVar5 = FUN_10156810();
            iVar6 = FUN_10156810();
            iVar7 = FUN_10156810();
            fVar1 = pfVar9[-1];
            fVar2 = *pfVar9;
            *(float *)(iVar4 + 0x18) =
                 pfVar9[-2] * 0.2 + ((float)iVar5 * 3.051851e-05 * 40.0 - 20.0);
            *(float *)(iVar4 + 0x1c) = fVar1 * 0.2 + ((float)iVar6 * 3.051851e-05 * 40.0 - 20.0);
            *(float *)(iVar4 + 0x20) = fVar2 * 0.2 + ((float)iVar7 * 3.051851e-05 * 40.0 - 20.0);
          }
        }
        iVar8 = iVar8 + -1;
        pfVar9[3] = pfVar9[3] - fVar3;
        pfVar9 = pfVar9 + 9;
      } while (iVar8 != 0);
      return;
    }
  }
  return;
}



void FUN_1019e7b0(int param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
  bVar3 = iVar2 == *(int *)(param_1 + 4) + 4;
  while (!bVar3) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 4);
    fVar1 = *(float *)(param_1 + 8) + *(float *)(iVar2 + 0x24);
    *(float *)(iVar2 + 0x24) = fVar1;
    if (fVar1 <= 1.0) {
      fVar1 = *(float *)(param_1 + 8);
      *(float *)(iVar2 + 0xc) = *(float *)(iVar2 + 0xc) + fVar1 * *(float *)(iVar2 + 0x18);
      *(float *)(iVar2 + 0x10) = *(float *)(iVar2 + 0x1c) * fVar1 + *(float *)(iVar2 + 0x10);
      *(float *)(iVar2 + 0x14) = *(float *)(iVar2 + 0x14) + *(float *)(iVar2 + 0x20) * fVar1;
      iVar2 = *(int *)(param_1 + 0x10);
      bVar3 = iVar2 == *(int *)(param_1 + 4) + 4;
    }
    else {
      FUN_10129810(iVar2);
      iVar2 = *(int *)(param_1 + 0x10);
      bVar3 = iVar2 == *(int *)(param_1 + 4) + 4;
    }
  }
  return;
}



undefined4 * __fastcall FUN_1019e830(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_1001cca0();
  param_1[0x1b0] = &PTR_LAB_103db964;
  *param_1 = &PTR_FUN_10411c04;
  param_1[1] = &PTR_FUN_10411b54;
  param_1[2] = &PTR_LAB_10411b1c;
  param_1[3] = &PTR_LAB_10411b04;
  param_1[0x176] = &PTR_LAB_10411ad0;
  param_1[0x1b0] = &PTR_LAB_10411ac0;
  iVar2 = 0x31;
  puVar1 = param_1 + 0x1b8;
  do {
    iVar2 = iVar2 + -1;
    *puVar1 = 0xbf800000;
    puVar1[1] = 0;
    puVar1 = puVar1 + 9;
  } while (-1 < iVar2);
  param_1[0x374] = 0;
  return param_1;
}



undefined4 __thiscall FUN_1019e8b0(undefined4 param_1,byte param_2)

{
  FUN_1019e470();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1019e8d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar2 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar2;
  if (iVar2 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar2 + 8);
    iVar2 = *(int *)(param_2 + 0x2024);
    if (iVar2 != 0) {
      local_4 = 0;
      do {
        iVar1 = *(int *)(param_1 + 0x7f8);
        local_18 = *(float *)(iVar1 + 0x60) * *(float *)(iVar2 + 0xc) +
                   *(float *)(iVar1 + 100) * *(float *)(iVar2 + 0x10) +
                   *(float *)(iVar1 + 0x68) * *(float *)(iVar2 + 0x14) + *(float *)(iVar1 + 0x6c);
        local_14 = *(float *)(iVar1 + 0x70) * *(float *)(iVar2 + 0xc) +
                   *(float *)(iVar1 + 0x74) * *(float *)(iVar2 + 0x10) +
                   *(float *)(iVar1 + 0x78) * *(float *)(iVar2 + 0x14) + *(float *)(iVar1 + 0x7c);
        local_10 = *(float *)(iVar1 + 0x80) * *(float *)(iVar2 + 0xc) +
                   *(float *)(iVar1 + 0x84) * *(float *)(iVar2 + 0x10) +
                   *(float *)(iVar1 + 0x88) * *(float *)(iVar2 + 0x14) + *(float *)(iVar1 + 0x8c);
        fVar3 = (float10)fsin((float10)*(float *)(iVar2 + 0x24) * (float10)3.14159);
        local_c = (float)fVar3;
        local_8 = (float)(fVar3 * (float10)0.5);
        FUN_100714f0(*(undefined4 *)(param_2 + 8),&local_18,&local_c,
                     (float)(fVar3 * (float10)*(float *)(param_1 + 0x800)),0x41200000);
        iVar2 = FUN_10071420(local_10);
      } while (iVar2 != 0);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1019ea40(void)

{
  if ((_DAT_1059ac64 & 1) == 0) {
    _DAT_1059ac64 = _DAT_1059ac64 | 1;
    FUN_100d4850(&DAT_1059abb0,"should_never_see_this",0,4,0,0);
    FUN_100d45a0(&DAT_1059abec,"m_vOrigin",0x6cc,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059ac28,"m_vDirection",0x6d8,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_1059abec,2,"DT_ParticleFire");
  return 1;
}



void __fastcall FUN_1019eac0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1041202c;
  param_1[1] = &PTR_FUN_10411f7c;
  param_1[2] = &PTR_LAB_10411f44;
  param_1[3] = &PTR_LAB_10411f2c;
  param_1[0x176] = &PTR_LAB_10411ef8;
  param_1[0x1b0] = &PTR_LAB_10411ee8;
  if (param_1[0x1b1] != 0) {
    FUN_1012d920(param_1 + 0x177);
  }
  param_1[0x1b0] = &PTR_LAB_103db964;
  FUN_1012deb0();
  param_1[0x176] = &PTR_LAB_103c72cc;
  FUN_1004f8d0();
  return;
}



void __thiscall FUN_1019eb50(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_1 == 0x6c0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + -0xe8;
  }
  FUN_1012e240(param_1 + -0xe4,iVar1);
  uVar2 = FUN_1012ee00("particle/particle_fire");
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0xe2c) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x3d888889;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}



void FUN_1019ebb0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (iVar1 != *(int *)(param_1 + 4) + 4) {
    do {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 4);
      fVar2 = (float10)*(float *)(param_1 + 8) + (float10)*(float *)(iVar1 + 0x30);
      *(float *)(iVar1 + 0x30) = (float)fVar2;
      if (fVar2 <= (float10)2.0) {
        fVar2 = (float10)fcos(fVar2 * (float10)1.570795);
        fVar2 = (float10)1 - (fVar2 + (float10)1) * (float10)0.5;
        *(float *)(iVar1 + 0xc) =
             (float)((float10)*(float *)(iVar1 + 0x18) + (float10)*(float *)(iVar1 + 0x24) * fVar2);
        *(float *)(iVar1 + 0x10) =
             (float)((float10)*(float *)(iVar1 + 0x28) * fVar2 + (float10)*(float *)(iVar1 + 0x1c));
        *(float *)(iVar1 + 0x14) =
             (float)((float10)*(float *)(iVar1 + 0x20) + (float10)*(float *)(iVar1 + 0x2c) * fVar2);
      }
      else {
        FUN_10129810(iVar1);
      }
      iVar1 = *(int *)(param_1 + 0x10);
    } while (iVar1 != *(int *)(param_1 + 4) + 4);
  }
  return;
}



undefined4 * __fastcall FUN_1019ec40(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_1001cca0();
  param_1[0x1b0] = &PTR_LAB_103db964;
  *param_1 = &PTR_FUN_1041202c;
  param_1[1] = &PTR_FUN_10411f7c;
  param_1[2] = &PTR_LAB_10411f44;
  param_1[3] = &PTR_LAB_10411f2c;
  param_1[0x176] = &PTR_LAB_10411ef8;
  param_1[0x1b0] = &PTR_LAB_10411ee8;
  param_1[0x1b9] = 0xbf800000;
  iVar2 = 0x7f;
  param_1[0x1ba] = 0;
  puVar1 = param_1 + 0x1be;
  do {
    iVar2 = iVar2 + -1;
    *puVar1 = 0xbf800000;
    puVar1[1] = 0;
    puVar1 = puVar1 + 7;
  } while (-1 < iVar2);
  param_1[0x1b1] = 0;
  param_1[0x1b2] = 0;
  return param_1;
}



undefined4 __thiscall FUN_1019ecd0(undefined4 param_1,byte param_2)

{
  FUN_1019eac0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1019ecf0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  int iVar4;
  float10 fVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar4;
  if (iVar4 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar4 + 8);
    for (iVar4 = *(int *)(param_2 + 0x2024); iVar4 != 0; iVar4 = FUN_10071420((float)iVar4)) {
      fVar3 = (float10)1;
      iVar1 = (uint)*(byte *)(iVar4 + 0x38) * 0x18;
      fVar5 = (float10)fcos((float10)*(float *)(iVar4 + 0x30) * (float10)1.570795);
      fVar5 = fVar3 - (fVar5 + fVar3) * (float10)0.5;
      local_c = (float)(((float10)*(float *)(&DAT_10510d3c + iVar1) -
                        (float10)*(float *)(&DAT_10510d30 + iVar1)) * fVar5 +
                       (float10)*(float *)(&DAT_10510d30 + iVar1));
      local_8 = (float)(((float10)*(float *)(&DAT_10510d40 + iVar1) -
                        (float10)*(float *)(&DAT_10510d34 + iVar1)) * fVar5 +
                       (float10)*(float *)(&DAT_10510d34 + iVar1));
      iVar2 = *(int *)(param_1 + 0xec);
      local_4 = (float)(((float10)*(float *)(&DAT_10510d44 + iVar1) -
                        (float10)*(float *)(&DAT_10510d38 + iVar1)) * fVar5 +
                       (float10)*(float *)(&DAT_10510d38 + iVar1));
      local_18 = *(float *)(iVar4 + 0xc) * *(float *)(iVar2 + 0x60) +
                 *(float *)(iVar2 + 0x68) * *(float *)(iVar4 + 0x14) +
                 *(float *)(iVar2 + 100) * *(float *)(iVar4 + 0x10) + *(float *)(iVar2 + 0x6c);
      local_14 = *(float *)(iVar2 + 0x78) * *(float *)(iVar4 + 0x14) +
                 *(float *)(iVar2 + 0x74) * *(float *)(iVar4 + 0x10) +
                 *(float *)(iVar2 + 0x70) * *(float *)(iVar4 + 0xc) + *(float *)(iVar2 + 0x7c);
      local_10 = *(float *)(iVar2 + 0x88) * *(float *)(iVar4 + 0x14) +
                 *(float *)(iVar2 + 0x84) * *(float *)(iVar4 + 0x10) +
                 *(float *)(iVar2 + 0x80) * *(float *)(iVar4 + 0xc) + *(float *)(iVar2 + 0x8c);
      fVar5 = (float10)fcos((float10)*(float *)(iVar4 + 0x30) * (float10)3.14159);
      FUN_100714f0(*(undefined4 *)(param_2 + 8),&local_18,&local_c,
                   (float)(fVar3 - (fVar5 + fVar3) * (float10)0.5),_DAT_10510d20);
      iVar4 = FUN_10362b70();
    }
  }
  return;
}



void __thiscall FUN_1019f2c0(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *unaff_retaddr;
  int iStack_84;
  undefined1 local_80 [128];
  
  iVar5 = (**(code **)(*DAT_1054ca14 + 0x18))(local_80);
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0xa64) = 0;
  if (0 < iVar5) {
    do {
      iVar3 = *(int *)(local_80 + iVar6 * 4 + -4);
      fVar4 = *(float *)(iVar3 + 4) + *(float *)(iVar3 + 0x10);
      fVar2 = *unaff_retaddr;
      if ((NAN(fVar4) || NAN(fVar2)) || fVar4 < fVar2 == (fVar4 == fVar2)) {
        fVar4 = *(float *)(iVar3 + 8) + *(float *)(iVar3 + 0x10);
        fVar2 = unaff_retaddr[1];
        if ((NAN(fVar4) || NAN(fVar2)) || fVar4 < fVar2 == (fVar4 == fVar2)) {
          fVar4 = *(float *)(iVar3 + 0xc) + *(float *)(iVar3 + 0x10);
          fVar2 = unaff_retaddr[2];
          if (((((NAN(fVar4) || NAN(fVar2)) || fVar4 < fVar2 == (fVar4 == fVar2)) &&
               (*(float *)(iVar3 + 4) - *(float *)(iVar3 + 0x10) < *param_2)) &&
              (*(float *)(iVar3 + 8) - *(float *)(iVar3 + 0x10) < param_2[1])) &&
             (*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 0x10) < param_2[2])) {
            pfVar1 = (float *)(param_1 + (*(int *)(param_1 + 0xa64) + 0x3f) * 0x1c);
            if ((((*(char *)(iVar3 + 0x14) != '\0') || (*(char *)(iVar3 + 0x15) != '\0')) ||
                (*(char *)(iVar3 + 0x16) != '\0')) && (*(char *)(iVar3 + 0x17) != '\0')) {
              FUN_1034f610(iVar3 + 0x14,pfVar1);
              *pfVar1 = *pfVar1 * 0.003921569;
              pfVar1[1] = pfVar1[1] * 0.003921569;
              pfVar1[2] = pfVar1[2] * 0.003921569;
              fVar2 = *(float *)(iVar3 + 0x10) + 55.0;
              pfVar1[6] = fVar2 * fVar2;
              pfVar1[3] = *(float *)(iVar3 + 4);
              pfVar1[4] = *(float *)(iVar3 + 8);
              pfVar1[5] = *(float *)(iVar3 + 0xc);
              *(int *)(param_1 + 0xa64) = *(int *)(param_1 + 0xa64) + 1;
            }
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  return;
}



void __fastcall FUN_1019f430(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_1012ead0();
  iVar1 = *(int *)(iVar2 + 0x108);
  *(int *)(iVar2 + 0x108) = iVar1 + 1;
  *(int *)(param_1 + 0x6b4) = iVar1;
  return;
}



void __fastcall FUN_1019f460(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x177;
  *param_1 = &PTR_FUN_1041243c;
  param_1[1] = &PTR_FUN_1041238c;
  param_1[2] = &PTR_LAB_10412350;
  param_1[3] = &PTR_LAB_10412338;
  param_1[0x176] = &PTR_LAB_10412304;
  param_1[0x1b0] = &PTR_LAB_104122f4;
  FUN_1012ead0(puVar1);
  FUN_1012d920(puVar1);
  FUN_101a4b90();
  param_1[0x1b0] = &PTR_LAB_103db964;
  FUN_1012deb0();
  param_1[0x176] = &PTR_LAB_103c72cc;
  FUN_1004f8d0();
  return;
}



void __thiscall FUN_1019f500(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_10049d80();
  if (piVar1 != (int *)0x0) {
    if ((char)param_1[0x1b1] == '\0') {
      uVar2 = (**(code **)(*param_1 + 0x2c))();
      (**(code **)(*DAT_1054ca0c + 4))(&fStack_30,uVar2,1);
      param_1[0xbf2] = (int)(fStack_30 * 0.5);
      param_1[0xbf3] = (int)(fStack_2c * 0.5);
      param_1[0xbf4] = (int)(fStack_28 * 0.5);
      param_1[0xbf5] = param_1[0xbf2];
      param_1[0xbf6] = param_1[0xbf3];
      param_1[0xbf7] = param_1[0xbf4];
    }
    uVar2 = (**(code **)(*piVar1 + 0x30))(&local_24,local_c,local_18);
    FUN_1034ac50(uVar2);
    FUN_1004a5f0();
    param_1[0xc02] = (int)((float)param_1[0x18] + local_24 * 30.0);
    param_1[0xc03] = (int)(fStack_20 * 30.0 + (float)param_1[0x19]);
    param_1[0xc04] = (int)((float)param_1[0x1a] + fStack_1c * 30.0);
    uVar2 = (**(code **)(*param_1 + 0x2c))();
    FUN_10046fc0(uVar2);
    (**(code **)(param_1[0xbb6] + 4))(param_2);
  }
  return;
}



void __thiscall FUN_1019f630(int param_1,int param_2,float param_3)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float10 fVar15;
  float10 fVar16;
  
  piVar1 = (int *)(param_1 + 0xa70 + param_2 * 0x24);
  piVar2 = (int *)(param_1 + 0xa70 + piVar1[1] * 0x24);
  if (piVar1 < piVar2) {
    fVar15 = (float10)(float)piVar2[2] + (float10)param_3;
    piVar2[2] = (int)(float)fVar15;
    piVar1[2] = (int)(float)fVar15;
    pfVar3 = (float *)(param_1 + 0xa84 + param_2 * 0x24);
    fVar9 = (*(float *)(param_1 + 0x6c8) + *pfVar3) - *(float *)(param_1 + 0x6c8);
    fVar10 = (*(float *)(param_1 + 0x6cc) + pfVar3[1]) - *(float *)(param_1 + 0x6cc);
    fVar11 = (*(float *)(param_1 + 0x6d0) + pfVar3[2]) - *(float *)(param_1 + 0x6d0);
    pfVar3 = (float *)(param_1 + 0xa84 + piVar1[1] * 0x24);
    fVar12 = (*(float *)(param_1 + 0x6c8) + *pfVar3) - *(float *)(param_1 + 0x6c8);
    fVar13 = (*(float *)(param_1 + 0x6cc) + pfVar3[1]) - *(float *)(param_1 + 0x6cc);
    fVar14 = (*(float *)(param_1 + 0x6d0) + pfVar3[2]) - *(float *)(param_1 + 0x6d0);
    fVar16 = (float10)(float)piVar1[3];
    if ((!NAN(fVar16) && !NAN(fVar15)) && fVar16 < fVar15 != (fVar16 == fVar15)) {
      piVar2[1] = -1;
      piVar1[1] = -1;
      iVar6 = *piVar1;
      *(float *)(iVar6 + 0xc) = fVar12;
      *(float *)(iVar6 + 0x10) = fVar13;
      *(float *)(iVar6 + 0x14) = fVar14;
      iVar6 = *piVar2;
      *(float *)(iVar6 + 0xc) = fVar9;
      *(float *)(iVar6 + 0x10) = fVar10;
      *(float *)(iVar6 + 0x14) = fVar11;
      iVar6 = *piVar1;
      *piVar1 = *piVar2;
      *piVar2 = iVar6;
      iVar6 = piVar1[5];
      iVar7 = piVar1[6];
      iVar8 = piVar1[7];
      piVar1[5] = piVar2[5];
      piVar1[6] = piVar2[6];
      piVar1[7] = piVar2[7];
      piVar2[5] = iVar6;
      piVar2[6] = iVar7;
      piVar2[7] = iVar8;
      return;
    }
    fVar15 = (float10)fcos((fVar15 / (float10)(float)piVar1[3]) * (float10)3.1415927);
    fVar15 = (fVar15 + (float10)1) * (float10)0.5;
    fVar4 = (float)fVar15;
    fVar16 = (float10)1 - fVar15;
    fVar5 = (float)fVar16;
    *(float *)(*piVar1 + 0x20) =
         (float)(((float10)(float)piVar2[4] - (float10)(float)piVar1[4]) * fVar16 +
                (float10)(float)piVar1[4]);
    *(float *)(*piVar2 + 0x20) =
         (float)(((float10)(float)piVar2[4] - (float10)(float)piVar1[4]) * fVar15 +
                (float10)(float)piVar1[4]);
    FUN_1007c210((float)fVar16);
    FUN_1007c210(fVar4);
    iVar6 = *piVar1;
    fVar12 = fVar12 - fVar9;
    fVar13 = fVar13 - fVar10;
    fVar14 = fVar14 - fVar11;
    *(float *)(iVar6 + 0xc) = fVar12 * fVar5 + fVar9;
    *(float *)(iVar6 + 0x10) = fVar13 * fVar5 + fVar10;
    *(float *)(iVar6 + 0x14) = fVar14 * fVar5 + fVar11;
    iVar6 = *piVar2;
    *(float *)(iVar6 + 0xc) = fVar12 * fVar4 + fVar9;
    *(float *)(iVar6 + 0x10) = fVar13 * fVar4 + fVar10;
    *(float *)(iVar6 + 0x14) = fVar4 * fVar14 + fVar11;
  }
  return;
}



void __thiscall FUN_1019f8d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_24;
  int local_20;
  int local_18;
  
  piVar1 = (int *)(param_1 + 0xa70 + param_2 * 0x24);
  *(undefined4 *)(*(int *)(param_1 + 0xa70 + param_2 * 0x24) + 0x20) =
       *(undefined4 *)(param_1 + 0xa80 + param_2 * 0x24);
  *(char *)(*piVar1 + 0x25) = (char)piVar1[8];
  *(undefined1 *)(*piVar1 + 0x26) = *(undefined1 *)((int)piVar1 + 0x21);
  *(undefined1 *)(*piVar1 + 0x27) = *(undefined1 *)((int)piVar1 + 0x22);
  iVar6 = *(int *)(param_1 + 0x28d4);
  iVar10 = *(int *)(param_1 + 0x28d0) * iVar6;
  iVar4 = param_2 / iVar10;
  iVar10 = iVar10 * iVar4;
  iVar5 = (param_2 - iVar10) / iVar6;
  iVar10 = (param_2 - iVar6 * iVar5) - iVar10;
  iVar6 = FUN_10156810();
  iVar7 = FUN_10156810();
  iVar8 = FUN_10156810();
  bVar3 = false;
  local_18 = 0;
  do {
    if (bVar3) {
      return;
    }
    local_20 = 0;
    do {
      if (bVar3) break;
      local_24 = 0;
      iVar12 = *(int *)(&DAT_10510e98 + ((iVar6 + local_18) % 3) * 4) + iVar10;
      iVar13 = *(int *)(&DAT_10510e98 + ((local_20 + iVar7) % 3) * 4) + iVar5;
      do {
        iVar11 = *(int *)(&DAT_10510e98 + ((iVar8 + local_24) % 3) * 4) + iVar4;
        if ((((((iVar12 != iVar10) || (iVar13 != iVar5)) || (iVar11 != iVar4)) &&
             ((-1 < iVar12 && (-1 < iVar13)))) &&
            ((-1 < iVar11 &&
             ((iVar12 < *(int *)(param_1 + 0x28d0) && (iVar13 < *(int *)(param_1 + 0x28d4))))))) &&
           ((iVar11 < *(int *)(param_1 + 0x28d8) &&
            ((iVar9 = (*(int *)(param_1 + 0x28d0) * iVar11 + iVar13) * *(int *)(param_1 + 0x28d4) +
                      iVar12, iVar2 = param_1 + 0xa70 + iVar9 * 0x24,
             *(int *)(param_1 + 0xa70 + iVar9 * 0x24) != 0 && (*(int *)(iVar2 + 4) == -1)))))) {
          piVar1[1] = (*(int *)(param_1 + 0x28d0) * iVar11 + iVar13) * *(int *)(param_1 + 0x28d4) +
                      iVar12;
          *(int *)(iVar2 + 4) = param_2;
          *(undefined4 *)(iVar2 + 8) = 0;
          piVar1[2] = 0;
          iVar12 = FUN_10156810();
          bVar3 = true;
          piVar1[3] = (int)(((float)iVar12 * 3.051851e-05 + 1.0) * 5.0);
          break;
        }
        local_24 = local_24 + 1;
      } while (local_24 < 3);
      local_20 = local_20 + 1;
    } while (local_20 < 3);
    local_18 = local_18 + 1;
    if (2 < local_18) {
      return;
    }
  } while( true );
}



void __thiscall FUN_1019fae0(int param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0xfc);
  FUN_1019f500(param_2);
  fVar6 = (float10)fVar1;
  if ((float10)*(float *)(param_1 + 0x100) <= fVar6) {
    if ((float10)*(float *)(param_1 + 0x104) <= fVar6) {
      fVar6 = (float10)0;
    }
    else {
      fVar6 = (float10)fcos(((fVar6 - (float10)*(float *)(param_1 + 0x100)) /
                            ((float10)*(float *)(param_1 + 0x104) -
                            (float10)*(float *)(param_1 + 0x100))) * (float10)3.14159);
      fVar6 = (fVar6 + (float10)1.0) * (float10)0.5;
    }
  }
  else {
    fVar6 = (float10)1;
  }
  *(float *)(param_1 + 0x108) = (float)fVar6;
  *(float *)(param_1 + 0x108) =
       (*(float *)(param_1 + 0x2324) / (*(float *)(param_1 + 0x2304) + *(float *)(param_1 + 0x2304))
       ) * *(float *)(param_1 + 0x108);
  local_c = *(float *)(param_1 + 0xf0) - *(float *)(param_1 + 0x2304);
  local_8 = *(float *)(param_1 + 0xf4) - *(float *)(param_1 + 0x2304);
  local_4 = *(float *)(param_1 + 0xf8) - *(float *)(param_1 + 0x2304);
  local_18 = *(float *)(param_1 + 0xf0) + *(float *)(param_1 + 0x2304);
  local_14 = *(float *)(param_1 + 0x2304) + *(float *)(param_1 + 0xf4);
  local_10 = *(float *)(param_1 + 0x2304) + *(float *)(param_1 + 0xf8);
  FUN_1012a290(&local_c,&local_18,1);
  FUN_1019f2c0(&local_c,&local_18);
  if (*(char *)(param_1 + 0xec) == '\x01') {
    *(float *)(param_1 + 0x2320) = fVar1;
    if (5.5 < fVar1) {
      *(undefined4 *)(param_1 + 0x2320) = 0x40b00000;
    }
    fVar6 = (float10)fsin((float10)*(float *)(param_1 + 0x2320) * (float10)0.28559933214452665);
    iVar5 = 0;
    iVar3 = *(int *)(param_1 + 0x2300) * *(int *)(param_1 + 0x22fc) * *(int *)(param_1 + 0x22f8);
    *(float *)(param_1 + 0x2324) =
         (float)(((float10)*(float *)(param_1 + 0x2304) + (float10)*(float *)(param_1 + 0x2304)) *
                fVar6);
    if (0 < iVar3) {
      piVar4 = (int *)(param_1 + 0x498);
      do {
        if (*piVar4 != 0) {
          if (piVar4[1] == -1) {
            FUN_1019f8d0(iVar5,param_2);
          }
          else {
            FUN_1019f630(iVar5,param_2);
          }
        }
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 9;
      } while (iVar5 < iVar3);
    }
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0x5d8) + 0x2c))();
  *(undefined4 *)(param_1 + 0xf0) = *puVar2;
  *(undefined4 *)(param_1 + 0xf4) = puVar2[1];
  *(undefined4 *)(param_1 + 0xf8) = puVar2[2];
  return;
}



void __thiscall FUN_1019fcf0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0xa64) != 0) {
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0xa64)) {
      pfVar4 = (float *)(param_1 + 0x6f8);
      do {
        fVar1 = (param_2[1] - pfVar4[-1]) * (param_2[1] - pfVar4[-1]) +
                (param_2[2] - *pfVar4) * (param_2[2] - *pfVar4) +
                (*param_2 - pfVar4[-2]) * (*param_2 - pfVar4[-2]);
        if (fVar1 < pfVar4[1]) {
          fVar3 = 1.0 - fVar1 / pfVar4[1];
          fVar1 = pfVar4[-4];
          fVar2 = pfVar4[-3];
          *param_3 = *param_3 + pfVar4[-5] * fVar3 * 0.1;
          param_3[1] = param_3[1] + fVar1 * fVar3 * 0.1;
          param_3[2] = fVar2 * fVar3 * 0.1 + param_3[2];
        }
        iVar5 = iVar5 + 1;
        pfVar4 = pfVar4 + 7;
      } while (iVar5 < *(int *)(param_1 + 0xa64));
    }
    if (param_3[1] <= param_3[2]) {
      fVar1 = param_3[2];
    }
    else {
      fVar1 = param_3[1];
    }
    if (*param_3 <= fVar1) {
      if (param_3[1] <= param_3[2]) {
        fVar1 = param_3[2];
      }
      else {
        fVar1 = param_3[1];
      }
    }
    else {
      fVar1 = *param_3;
    }
    if (1.0 < fVar1) {
      fVar1 = 1.0 / fVar1;
      *param_3 = *param_3 * fVar1;
      param_3[1] = param_3[1] * fVar1;
      param_3[2] = fVar1 * param_3[2];
      return;
    }
  }
  return;
}



undefined4 * __fastcall FUN_1019fe60(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_1001cca0();
  param_1[0x1b0] = &PTR_LAB_103db964;
  *param_1 = &PTR_FUN_1041243c;
  param_1[1] = &PTR_FUN_1041238c;
  param_1[2] = &PTR_LAB_10412350;
  param_1[3] = &PTR_LAB_10412338;
  param_1[0x176] = &PTR_LAB_10412304;
  param_1[0x1b0] = &PTR_LAB_104122f4;
  FUN_101a4a10();
  param_1[0x29b] = 0;
  param_1[0xa38] = 0x3f000000;
  param_1[0xa39] = 0x3f000000;
  param_1[0xa3a] = 0x3f000000;
  param_1[0xa3b] = 0x3f19999a;
  param_1[0xa3c] = 0x3f19999a;
  param_1[0xa3d] = 0x3f19999a;
  param_1[0x299] = 0;
  *(undefined1 *)((int)param_1 + 0xa69) = 0;
  param_1[0xa3f] = 0;
  *(undefined1 *)(param_1 + 0x1b1) = 0;
  param_1[0xa3e] = 0;
  param_1[0x1b6] = 0;
  param_1[0x1b7] = 0;
  param_1[0x1b5] = 0;
  param_1[0xc0e] = 0;
  param_1[0xc0f] = 0;
  uVar1 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  *(undefined1 *)(param_1 + 0x29a) = 0;
  param_1[0xc10] = uVar1;
  return param_1;
}



undefined4 __thiscall FUN_1019ff40(undefined4 param_1,byte param_2)

{
  FUN_1019f460();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1019ff60(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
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
  float local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  fVar1 = *(float *)(DAT_1059ae54 + 0x2c);
  fVar2 = *(float *)(DAT_1059ae9c + 0x2c);
  fVar3 = *(float *)(DAT_1059aee4 + 0x2c);
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar9 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar9;
  if (iVar9 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar9 + 8);
    iVar9 = *(int *)(param_2 + 0x2024);
    while (iVar9 != 0) {
      fVar8 = 1.0;
      local_44 = *(float *)(iVar9 + 0xc) + *(float *)(param_1 + 0xf0);
      local_40 = *(float *)(iVar9 + 0x10) + *(float *)(param_1 + 0xf4);
      local_3c = *(float *)(iVar9 + 0x14) + *(float *)(param_1 + 0xf8);
      local_20 = SQRT(*(float *)(iVar9 + 0xc) * *(float *)(iVar9 + 0xc) +
                      *(float *)(iVar9 + 0x10) * *(float *)(iVar9 + 0x10) +
                      *(float *)(iVar9 + 0x14) * *(float *)(iVar9 + 0x14));
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      if (local_20 <= *(float *)(param_1 + 0x2324)) {
        fVar4 = *(float *)(param_1 + 0x2324) * 0.5;
        if (local_20 <= fVar4) {
          local_50 = local_44;
          local_4c = local_40;
          local_48 = local_3c;
        }
        else {
          fVar5 = 1.0 / local_20;
          local_48 = *(float *)(param_1 + 0xf8) + fVar5 * *(float *)(iVar9 + 0x14) * fVar4;
          local_50 = *(float *)(param_1 + 0xf0) + fVar5 * fVar4 * *(float *)(iVar9 + 0xc);
          local_4c = *(float *)(iVar9 + 0x10) * fVar4 * fVar5 + *(float *)(param_1 + 0xf4);
        }
        fVar4 = 1.0 - local_20 / *(float *)(param_1 + 0x2324);
        if (fVar4 <= _DAT_10510f30) {
          fVar8 = fVar4 / _DAT_10510f30;
        }
        fVar4 = *(float *)(param_1 + 0x108);
        fVar5 = *(float *)(iVar9 + 0x20);
        fVar6 = (float)*(byte *)(iVar9 + 0x24) * 0.0039200312;
        local_38 = (float)*(byte *)(iVar9 + 0x25) *
                   (*(float *)(param_1 + 0x2308) +
                   (*(float *)(param_1 + 0x2314) - *(float *)(param_1 + 0x2308)) * fVar6) *
                   0.003921569;
        local_34 = (*(float *)(param_1 + 0x230c) +
                   (*(float *)(param_1 + 0x2318) - *(float *)(param_1 + 0x230c)) * fVar6) *
                   (float)*(byte *)(iVar9 + 0x26) * 0.003921569;
        local_30 = (fVar6 * (*(float *)(param_1 + 0x231c) - *(float *)(param_1 + 0x2310)) +
                   *(float *)(param_1 + 0x2310)) * (float)*(byte *)(iVar9 + 0x27) * 0.003921569;
        FUN_1019fcf0(&local_50,&local_38);
        iVar10 = FUN_1012ead0();
        local_2c = *(float *)(iVar10 + 0x68) * local_48 + *(float *)(iVar10 + 100) * local_4c +
                   *(float *)(iVar10 + 0x60) * local_50 + *(float *)(iVar10 + 0x6c);
        local_28 = *(float *)(iVar10 + 0x70) * local_50 +
                   *(float *)(iVar10 + 0x74) * local_4c + *(float *)(iVar10 + 0x78) * local_48 +
                   *(float *)(iVar10 + 0x7c);
        fVar6 = local_50 * *(float *)(iVar10 + 0x80) +
                *(float *)(iVar10 + 0x88) * local_48 + *(float *)(iVar10 + 0x84) * local_4c +
                *(float *)(iVar10 + 0x8c);
        fVar7 = -fVar6;
        if (fVar7 <= fVar2) {
          if (fVar7 <= fVar1) {
            fVar7 = 0.0;
          }
          else {
            fVar7 = (fVar7 - fVar1) / (fVar2 - fVar1);
          }
        }
        else {
          fVar7 = 1.0;
        }
        local_24 = fVar6;
        FUN_1007c650(*(undefined4 *)(param_2 + 8),&local_2c,&local_38,
                     fVar7 * fVar4 * fVar8 * fVar3 * fVar5,0x425c0000,*(undefined4 *)(iVar9 + 0x1c))
        ;
      }
      else {
        iVar9 = FUN_1012ead0();
        fVar6 = *(float *)(iVar9 + 0x80) * local_44 +
                *(float *)(iVar9 + 0x84) * local_40 + *(float *)(iVar9 + 0x88) * local_3c +
                *(float *)(iVar9 + 0x8c);
      }
      iVar9 = FUN_10071420(fVar6);
    }
  }
  return;
}



void __thiscall FUN_101a02b0(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined3 uVar10;
  undefined4 uStack_10;
  undefined1 uStack_c;
  
  cVar5 = FUN_1027a840();
  if (cVar5 != '\0') {
    FUN_10018ee0(param_2);
    (**(code **)(*(int *)(param_1 + 0x2900) + 0x180))(param_2);
    cVar5 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (((cVar5 != '\0') && (*(char *)(param_1 + 0xa69) != '\0')) &&
       (*(int *)(param_1 + 0x6b4) == -1)) {
      *(undefined1 *)(param_1 + 0xa69) = 0;
      uVar6 = FUN_1019f430();
      iVar7 = FUN_102de0e0(0x24);
      if (iVar7 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = FUN_102de100("OldParticleSystem_Create");
      }
      FUN_102dee10(&DAT_103ca170,"C_ParticleSmokeGrenade");
      FUN_102def10(&DAT_103cd854,uVar6);
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_102de890("DmeSpriteEmitter",1);
      FUN_102def10("count",0xd8);
      FUN_102def80("duration",0);
      FUN_102dee10("material","particle/particle_smoker");
      FUN_102def10("active",1);
      FUN_102de890("initializers",1);
      FUN_102de890("DmeVoxelPositionInitializer",1);
      FUN_102def80("centerx",*(undefined4 *)(param_1 + 0x6c8));
      FUN_102def80("centery",*(undefined4 *)(param_1 + 0x6cc));
      FUN_102def80("centerz",*(undefined4 *)(param_1 + 0x6d0));
      FUN_102def80("particlesPerDimension",(float)*(int *)(param_1 + 0x28d0));
      FUN_102def80("particleSpacing",*(undefined4 *)(param_1 + 0x28dc));
      FUN_102de890("DmeRandomLifetimeInitializer",1);
      FUN_102def80("minLifetime",*(undefined4 *)(param_1 + 0x6dc));
      FUN_102def80("maxLifetime",*(undefined4 *)(param_1 + 0x6dc));
      FUN_102de890("DmeAttachmentVelocityInitializer",1);
      uVar6 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
      FUN_102defa0("entindex",uVar6);
      FUN_102def80("minRandomSpeed",0x41200000);
      FUN_102def80("maxRandomSpeed",0x41a00000);
      FUN_102de890("DmeRandomRollInitializer",1);
      FUN_102def80("minRoll",0xc0c00000);
      FUN_102def80("maxRoll",0x40c00000);
      FUN_102de890("DmeRandomRollSpeedInitializer",1);
      FUN_102def80("minRollSpeed",0xbf19999a);
      FUN_102def80("maxRollSpeed",0x3f19999a);
      FUN_102de890("DmeRandomInterpolatedColorInitializer",1);
      fVar1 = *(float *)(param_1 + 0x28e8) * 255.0;
      if (fVar1 <= 255.0) {
        if (fVar1 < 0.0) {
          fVar1 = 0.0;
        }
      }
      else {
        fVar1 = 255.0;
      }
      fVar2 = *(float *)(param_1 + 0x28e4) * 255.0;
      if (fVar2 <= 255.0) {
        if (fVar2 < 0.0) {
          fVar2 = 0.0;
        }
      }
      else {
        fVar2 = 255.0;
      }
      fVar3 = *(float *)(param_1 + 0x28e0) * 255.0;
      if (fVar3 <= 255.0) {
        if (fVar3 < 0.0) {
          fVar3 = 0.0;
        }
      }
      else {
        fVar3 = 255.0;
      }
      uStack_10._0_1_ = (undefined1)(int)ROUND(fVar3);
      uVar4 = (undefined1)uStack_10;
      uStack_10._0_1_ = (undefined1)(int)ROUND(fVar2);
      uVar9 = CONCAT11((undefined1)uStack_10,uVar4);
      uStack_10._0_1_ = (undefined1)(int)ROUND(fVar1);
      uVar10 = CONCAT12((undefined1)uStack_10,uVar9);
      fVar1 = *(float *)(param_1 + 0x28f4) * 255.0;
      if (fVar1 <= 255.0) {
        if (fVar1 < 0.0) {
          fVar1 = 0.0;
        }
      }
      else {
        fVar1 = 255.0;
      }
      fVar2 = *(float *)(param_1 + 0x28f0) * 255.0;
      if (fVar2 <= 255.0) {
        if (fVar2 < 0.0) {
          fVar2 = 0.0;
        }
      }
      else {
        fVar2 = 255.0;
      }
      fVar3 = *(float *)(param_1 + 0x28ec) * 255.0;
      if (fVar3 <= 255.0) {
        if (fVar3 < 0.0) {
          fVar3 = 0.0;
        }
      }
      else {
        fVar3 = 255.0;
      }
      uStack_c = (undefined1)(int)ROUND(fVar2);
      uStack_10._0_1_ = (undefined1)(int)ROUND(fVar3);
      uStack_10._0_2_ = CONCAT11(uStack_c,(undefined1)uStack_10);
      uStack_c = (undefined1)(int)ROUND(fVar1);
      uStack_10 = CONCAT13(0xff,CONCAT12(uStack_c,(undefined2)uStack_10));
      FUN_102dede0("color1",CONCAT13(0xff,uVar10));
      FUN_102dede0("color2",uStack_10);
      FUN_102de890("DmeRandomAlphaInitializer",1);
      FUN_102def10("minStartAlpha",0xff);
      FUN_102def10("maxStartAlpha",0xff);
      FUN_102def10("minEndAlpha",0);
      FUN_102def10("maxEndAlpha",0);
      FUN_102de890("DmeRandomSizeInitializer",1);
      FUN_102def80("minStartSize",0x425c0000);
      FUN_102def80("maxStartSize",0x425c0000);
      FUN_102def80("minEndSize",0x425c0000);
      FUN_102def80("maxEndSize",0x425c0000);
      FUN_102de890("DmeSolidKillInitializer",1);
      FUN_102de890("updaters",1);
      FUN_102de890("DmeRollUpdater",1);
      FUN_102de890("DmeColorUpdater",1);
      FUN_102de890("DmeAlphaCosineUpdater",1);
      FUN_102def80("duration",*(float *)(param_1 + 0x6dc) - *(float *)(param_1 + 0x6d8));
      FUN_102de890("DmeColorDynamicLightUpdater",1);
      FUN_102de890("DmeSmokeGrenadeUpdater",1);
      FUN_102def80("centerx",*(undefined4 *)(param_1 + 0x6c8));
      FUN_102def80("centery",*(undefined4 *)(param_1 + 0x6cc));
      FUN_102def80("centerz",*(undefined4 *)(param_1 + 0x6d0));
      FUN_102def80("particlesPerDimension",(float)*(int *)(param_1 + 0x28d0));
      FUN_102def80("particleSpacing",*(undefined4 *)(param_1 + 0x28dc));
      FUN_102def80("radiusExpandTime",0x40b00000);
      FUN_102def80("cutoffFraction",0x3f333333);
      FUN_1027a980(0,uVar8);
      FUN_102df1f0();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101a09f0(int param_1)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float *pfVar7;
  float fVar8;
  undefined1 auStack_68 [44];
  float fStack_3c;
  
  if ((*(char *)(param_1 + 0x6b8) != '\x01') || (*(float *)(param_1 + 0x6d4) <= 0.0)) {
    return;
  }
  uVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  uVar6 = FUN_10177260(uVar5,1,0,0,auStack_68);
  FUN_1001aee0((float *)(param_1 + 0x6bc),uVar6);
  pfVar7 = (float *)FUN_10177260(uVar5);
  fVar8 = *pfVar7 - *(float *)(param_1 + 0x6bc);
  fVar1 = pfVar7[1] - *(float *)(param_1 + 0x6c0);
  fVar3 = pfVar7[2] - *(float *)(param_1 + 0x6c4);
  fVar8 = SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar8 * fVar8);
  if (1.0 <= fStack_3c) {
    fVar1 = *(float *)(param_1 + 0x28f0);
    fVar3 = fVar1 * 0.25;
    if (fVar1 <= fVar8) {
      *(undefined4 *)(param_1 + 0x302c) = 0;
    }
    else if (fVar3 <= fVar8) {
      *(float *)(param_1 + 0x302c) =
           (1.0 - (fVar8 - fVar3) / (fVar1 - fVar3)) * *(float *)(param_1 + 0x6d4);
    }
    else {
      *(undefined4 *)(param_1 + 0x302c) = *(undefined4 *)(param_1 + 0x6d4);
    }
    *(float *)(param_1 + 0x302c) = *(float *)(DAT_1059ae0c + 0x2c) * *(float *)(param_1 + 0x302c);
  }
  else {
    *(undefined4 *)(param_1 + 0x302c) = 0;
  }
  fVar8 = 0.0;
  if (*(float *)(PTR_DAT_10503500 + 0xc) <= *(float *)(param_1 + 0x3034)) {
    return;
  }
  fVar1 = *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x3034);
  fVar1 = fVar1 + fVar1;
  fVar3 = *(float *)(param_1 + 0x302c) - *(float *)(param_1 + 0x3030);
  if (fVar3 <= 0.0) {
    fVar4 = -fVar1;
    if (fVar4 < fVar3) goto LAB_101a0b62;
  }
  else {
    bVar2 = fVar1 <= fVar3;
    fVar4 = fVar3;
    fVar3 = fVar1;
    if (bVar2) goto LAB_101a0b62;
  }
  fVar3 = fVar4;
LAB_101a0b62:
  *(float *)(param_1 + 0x3030) = fVar3 + *(float *)(param_1 + 0x3030);
  if (*(float *)(param_1 + 0x3030) <= *(float *)(param_1 + 0x302c)) {
    if (0.0 <= *(float *)(param_1 + 0x3030)) {
      fVar8 = *(float *)(param_1 + 0x3030);
    }
  }
  else {
    fVar8 = *(float *)(param_1 + 0x302c);
  }
  *(float *)(param_1 + 0x3030) = fVar8;
  _DAT_105a1f28 = fVar8 + _DAT_105a1f28;
  *(undefined4 *)(param_1 + 0x3034) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  return;
}



void __fastcall FUN_101a0bf0(int *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [44];
  float fStack_28;
  
  pcVar4 = *(code **)(*param_1 + 0x2c);
  *(undefined1 *)(param_1 + 0x1b1) = 1;
  piVar5 = (int *)(*pcVar4)();
  param_1[0x1b2] = *piVar5;
  pfVar1 = (float *)(param_1 + 0x1b2);
  param_1[0x1b3] = piVar5[1];
  param_1[0x1b4] = piVar5[2];
  FUN_101a2990(0);
  param_1[0xa3f] = 0;
  param_1[0xa36] = 6;
  param_1[0xa3e] = 0;
  param_1[0xa35] = 6;
  param_1[0xa34] = 6;
  param_1[0xa37] = 0x43250000;
  *(undefined1 *)((int)param_1 + 0xa69) = 1;
  fStack_94 = *pfVar1;
  fStack_90 = (float)param_1[0x1b3];
  fStack_8c = (float)param_1[0x1b4] - 165.0;
  FUN_1001aee0(pfVar1,&fStack_94,1,0,0,auStack_54);
  fStack_64 = -(fStack_28 * (float)param_1[0xa37]);
  fStack_94 = *pfVar1;
  fStack_90 = (float)param_1[0x1b3];
  fStack_8c = (float)param_1[0xa37] + (float)param_1[0x1b4];
  FUN_1001aee0(pfVar1,&fStack_94,1,0,0,auStack_54);
  fStack_5c = fStack_28 * (float)param_1[0xa37];
  fStack_94 = -(float)param_1[0xa37] + *pfVar1;
  fStack_90 = (float)param_1[0x1b3];
  fStack_8c = (float)param_1[0x1b4];
  FUN_1001aee0(pfVar1,&fStack_94,1,0,0,auStack_54);
  fStack_60 = -(fStack_28 * (float)param_1[0xa37]);
  fStack_94 = (float)param_1[0xa37] + *pfVar1;
  fStack_90 = (float)param_1[0x1b3];
  fStack_8c = (float)param_1[0x1b4];
  FUN_1001aee0(pfVar1,&fStack_94,1,0,0,auStack_54);
  fStack_68 = fStack_28 * (float)param_1[0xa37];
  fStack_94 = *pfVar1;
  fStack_90 = -(float)param_1[0xa37] + (float)param_1[0x1b3];
  fStack_8c = (float)param_1[0x1b4];
  FUN_1001aee0(pfVar1,&fStack_94,1,0,0,auStack_54);
  fStack_6c = -(fStack_28 * (float)param_1[0xa37]);
  fStack_94 = *pfVar1;
  fStack_90 = (float)param_1[0xa37] + (float)param_1[0x1b3];
  fStack_8c = (float)param_1[0x1b4];
  FUN_1001aee0(pfVar1,&fStack_94,1,0,0,auStack_54);
  fStack_28 = fStack_28 * (float)param_1[0xa37];
  iStack_84 = 0;
  if (0 < param_1[0xa34]) {
    fVar2 = fStack_6c;
    fStack_58 = fStack_28;
    do {
      fStack_78 = (float)iStack_84 * 0.2 * (float)param_1[0xa37] * 2.0 - (float)param_1[0xa37];
      if (fStack_60 <= fStack_78) {
        if (fStack_68 < fStack_78) {
          fStack_78 = fStack_68 - 15.0;
        }
      }
      else {
        fStack_78 = fStack_60 + 15.0;
      }
      fStack_78 = fStack_78 + *pfVar1;
      iStack_80 = 0;
      if (0 < param_1[0xa35]) {
        do {
          fStack_74 = (float)iStack_80 * 0.2 * (float)param_1[0xa37] * 2.0 - (float)param_1[0xa37];
          if (fVar2 <= fStack_74) {
            if (fStack_28 < fStack_74) {
              fStack_74 = fStack_28 - 15.0;
            }
          }
          else {
            fStack_74 = fVar2 + 15.0;
          }
          fStack_74 = fStack_74 + (float)param_1[0x1b3];
          iStack_7c = 0;
          if (0 < param_1[0xa36]) {
            do {
              iVar7 = iStack_7c;
              fStack_70 = (float)iStack_7c * 0.2 * (float)param_1[0xa37] * 2.0 -
                          (float)param_1[0xa37];
              if (fStack_64 <= fStack_70) {
                if (fStack_5c < fStack_70) {
                  fStack_70 = fStack_5c - 15.0;
                }
              }
              else {
                fStack_70 = fStack_64 + 15.0;
              }
              fStack_70 = fStack_70 + (float)param_1[0x1b4];
              uVar6 = (**(code **)*DAT_1054ca50)(&fStack_78,0xffffffff,0);
              if ((uVar6 & 1) == 0) {
                piVar5 = param_1 + ((param_1[0xa34] * iVar7 + iStack_80) * param_1[0xa35] +
                                   iStack_84) * 9 + 0x29c;
                if (piVar5 != (int *)0x0) {
                  FUN_10156810();
                  iVar7 = FUN_1012e4d0(0x2c,param_1[0x29b]);
                  if (iVar7 != 0) {
                    fVar2 = (float)param_1[0x1b3];
                    fVar3 = (float)param_1[0x1b4];
                    *(float *)(iVar7 + 0xc) = fStack_78 - *pfVar1;
                    *(float *)(iVar7 + 0x10) = fStack_74 - fVar2;
                    *(float *)(iVar7 + 0x14) = fStack_70 - fVar3;
                    iVar8 = FUN_10156810();
                    *(char *)(iVar7 + 0x24) = (char)((iVar8 * 0xff) / 0x7fff);
                    iVar8 = FUN_10156810();
                    *(float *)(iVar7 + 0x18) = (float)iVar8 * 3.051851e-05 * 1.2 - 0.6;
                    iVar8 = FUN_10156810();
                    *(float *)(iVar7 + 0x1c) = (float)iVar8 * 3.051851e-05 * 12.0 - 6.0;
                  }
                  (**(code **)(*DAT_1054ca0c + 4))(&fStack_94,&fStack_78,1);
                  fVar2 = *(float *)(DAT_1059af2c + 0x2c);
                  fVar3 = (1.0 - fVar2) * (fStack_8c + fStack_90 + fStack_94) * 0.33333334;
                  fStack_94 = fVar2 * fStack_94 + fVar3;
                  fStack_90 = fVar2 * fStack_90 + fVar3;
                  fStack_8c = fVar2 * fStack_8c + fVar3;
                  if (fStack_94 <= 1.0) {
                    if (fStack_94 < 0.0) {
                      fStack_94 = 0.0;
                    }
                  }
                  else {
                    fStack_94 = 1.0;
                  }
                  if (fStack_90 <= 1.0) {
                    if (fStack_90 < 0.0) {
                      fStack_90 = 0.0;
                    }
                  }
                  else {
                    fStack_90 = 1.0;
                  }
                  if (fStack_8c <= 1.0) {
                    if (fStack_8c < 0.0) {
                      fStack_8c = 0.0;
                    }
                  }
                  else {
                    fStack_8c = 1.0;
                  }
                  *piVar5 = iVar7;
                  piVar5[1] = -1;
                  iStack_88._0_1_ = (undefined1)(int)ROUND(fStack_94 * 255.9);
                  *(undefined1 *)(piVar5 + 8) = (undefined1)iStack_88;
                  iStack_88._0_1_ = (undefined1)(int)ROUND(fStack_90 * 255.9);
                  *(undefined1 *)((int)piVar5 + 0x21) = (undefined1)iStack_88;
                  iStack_88 = (int)ROUND(fStack_8c * 255.9);
                  *(undefined1 *)((int)piVar5 + 0x22) = (undefined1)iStack_88;
                  piVar5[4] = 0x3f800000;
                  fVar2 = (float)param_1[0x1b3];
                  fVar3 = (float)param_1[0x1b4];
                  piVar5[5] = (int)(fStack_78 - *pfVar1);
                  piVar5[6] = (int)(fStack_74 - fVar2);
                  piVar5[7] = (int)(fStack_70 - fVar3);
                  iVar7 = iStack_7c;
                }
              }
              iStack_7c = iVar7 + 1;
            } while (iStack_7c < param_1[0xa36]);
            fVar2 = fStack_6c;
            fStack_28 = fStack_58;
          }
          iStack_80 = iStack_80 + 1;
        } while (iStack_80 < param_1[0xa35]);
      }
      iStack_84 = iStack_84 + 1;
    } while (iStack_84 < param_1[0xa34]);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a12d0(void)

{
  if ((_DAT_1059ade8 & 1) == 0) {
    _DAT_1059ade8 = _DAT_1059ade8 | 1;
    FUN_100d4850(&DAT_1059ac80,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059acbc,"baseclass",0,0,PTR_DAT_104fc680,FUN_100d47f0);
    FUN_101568d0(&DAT_1059acf8,"m_flSpawnTime",0x6d4,4);
    FUN_100d4550(&DAT_1059ad34,"m_FadeStartTime",0x6d8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059ad70,"m_FadeEndTime",0x6dc,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059adac,"m_CurrentStage",0x6c4,1,0,&LAB_101a1290);
  }
  FUN_100d4520(&DAT_1059acbc,5,"DT_ParticleSmokeGrenade");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a1530(void)

{
  if ((_DAT_1059b330 & 1) == 0) {
    _DAT_1059b330 = _DAT_1059b330 | 1;
    FUN_100d4850(&DAT_1059af70,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059afac,"baseclass",0,0,PTR_DAT_104fd2f8,FUN_100d47f0);
    FUN_10156870(&DAT_1059afe8,"m_hPlayer",0x8f4,4,FUN_10156900);
    FUN_100d4850(&DAT_1059b024,"m_nSpeed",0x8f8,4,0,0);
    FUN_100d4850(&DAT_1059b060,"m_nRPM",0x8fc,4,0,0);
    FUN_100d4550(&DAT_1059b09c,"m_flThrottle",0x900,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059b0d8,"m_nBoostTimeLeft",0x904,4,0,0);
    FUN_100d4850(&DAT_1059b114,"m_nHasBoost",0x908,4,0,0);
    FUN_100d4850(&DAT_1059b150,"m_nScannerDisabledWeapons",0x90c,4,0,0);
    FUN_100d4850(&DAT_1059b18c,"m_nScannerDisabledVehicle",0x910,4,0,0);
    FUN_100d4850(&DAT_1059b1c8,"m_bEnterAnimOn",0x930,1,0,0);
    FUN_100d4850(&DAT_1059b204,"m_bExitAnimOn",0x931,1,0,0);
    FUN_100d4850(&DAT_1059b240,"m_bUnableToFire",0x97d,1,0,0);
    FUN_100d45a0(&DAT_1059b27c,"m_vecEyeExitEndpoint",0x970,0xc,0,&LAB_100d4740);
    FUN_101568a0(&DAT_1059b2b8,"m_bHasGun",0x97c,1);
    FUN_100d45a0(&DAT_1059b2f4,"m_vecGunCrosshair",0x938,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_1059afac,0xf,"DT_PropVehicleDriveable");
  return 1;
}



int __fastcall FUN_101a17e0(int *param_1)

{
  int iVar1;
  
  if (param_1[0x233] == 0) {
    iVar1 = (**(code **)(*param_1 + 0x20))();
    if (iVar1 != 0) {
      FUN_10036090();
    }
  }
  if (((int *)param_1[0x233] == (int *)0x0) || (*(int *)param_1[0x233] == 0)) {
    return 0;
  }
  return (-(uint)((*(byte *)(param_1 + 0x2d) & 0x30) != 0) & 0xfffffffe) + 2;
}



void __thiscall FUN_101a1950(int param_1,undefined4 param_2,int param_3)

{
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(DAT_1059b394 + 0x30) != 0) {
    local_8 = 0xc2aa0000;
    local_4 = 0x41c80000;
    (**(code **)(*(int *)(param_1 + -0x8f0) + 0x340))(0,&local_8,0,param_3 + 0xc);
  }
  return;
}



void __fastcall FUN_101a1bd0(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined8 local_1c;
  int local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  float local_8;
  
  if (*(char *)(param_1 + 0x8c) != '\0') {
    pcVar8 = "gunhair";
    FUN_100f14c0("gunhair");
    iVar3 = FUN_100f4990(pcVar8);
    if (iVar3 != 0) {
      iVar4 = FUN_100a8710();
      local_1c._0_4_ = (float)(iVar4 / 2);
      iVar4 = FUN_100a86f0();
      local_1c = (double)CONCAT44(local_1c._4_4_,(float)(iVar4 / 2));
      FUN_1017e080(param_1 + 0x48,local_c);
      local_14 = FUN_100a8710();
      local_1c = (double)(float)local_1c;
      iVar4 = FUN_100a86f0();
      local_14 = (*(int *)(iVar3 + 0xa8) - *(int *)(iVar3 + 0xa4)) / 2;
      local_1c = (double)CONCAT44(local_1c._4_4_,
                                  ((float)local_1c - ((float)iVar4 * local_8 + 1.0) * 0.5) -
                                  (float)local_14);
      if (*(char *)(param_1 + 0x8d) == '\0') {
        iVar3 = FUN_100f1010(0xffffffff);
        puVar5 = (undefined4 *)(iVar3 + 0x10);
      }
      else {
        iVar3 = FUN_100f1010(0xffffffff);
        puVar5 = (undefined4 *)(iVar3 + 0x14);
      }
      local_10 = *puVar5;
      puVar5 = &local_10;
      uVar6 = FUN_10362b70(puVar5);
      uVar7 = FUN_10362b70(uVar6);
      FUN_100f15f0(uVar7,uVar6,puVar5);
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      pcVar8 = "dmg_bio";
      FUN_100f14c0("dmg_bio");
      iVar3 = FUN_100f4990(pcVar8);
      if (iVar3 != 0) {
        if (*(char *)(param_1 + 0x31) == '\0') {
          puVar9 = &local_1c;
          local_1c = (double)CONCAT44(local_1c._4_4_,0xffff0000);
          local_10 = FUN_100a86f0(puVar9);
          uVar6 = FUN_10362b70();
          local_10 = FUN_100a8710(uVar6);
          uVar7 = FUN_10362b70();
          FUN_100f15f0(uVar7,uVar6,puVar9);
          *(undefined1 *)(param_1 + 0x31) = 1;
          *(undefined4 *)(param_1 + 0x2c) = 0;
          *(undefined1 *)(param_1 + 0x30) = 1;
        }
        else {
          cVar1 = (char)*(undefined4 *)(param_1 + 0x2c);
          if (*(char *)(param_1 + 0x30) == '\0') {
            bVar2 = cVar1 * '\n' + 0x37;
          }
          else {
            bVar2 = cVar1 * -10 - 1;
          }
          puVar9 = &local_1c;
          local_1c._0_3_ = (uint3)bVar2 << 0x10;
          local_1c._0_4_ = (float)CONCAT13(0xff,(int3)local_1c);
          local_10 = FUN_100a86f0(puVar9);
          uVar6 = FUN_10362b70();
          local_10 = FUN_100a8710(uVar6);
          uVar7 = FUN_10362b70();
          FUN_100f15f0(uVar7,uVar6,puVar9);
          iVar3 = (*(int *)(param_1 + 0x2c) + 1) % 0x14;
          *(int *)(param_1 + 0x2c) = iVar3;
          if (iVar3 == 0) {
            *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) ^ 1;
          }
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    pcVar8 = "dmg_bio";
    FUN_100f14c0("dmg_bio");
    iVar3 = FUN_100f4990(pcVar8);
    if (iVar3 != 0) {
      if (*(char *)(param_1 + 0x39) == '\0') {
        puVar9 = &local_1c;
        local_1c = (double)CONCAT44(local_1c._4_4_,0xffff0000);
        local_10 = FUN_100a86f0(puVar9);
        uVar6 = FUN_10362b70();
        local_10 = FUN_100a8710(uVar6);
        uVar7 = FUN_10362b70();
        FUN_100f15f0(uVar7,uVar6,puVar9);
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined1 *)(param_1 + 0x39) = 1;
        *(undefined1 *)(param_1 + 0x38) = 1;
        return;
      }
      cVar1 = (char)*(undefined4 *)(param_1 + 0x34);
      if (*(char *)(param_1 + 0x38) == '\0') {
        bVar2 = cVar1 * '\n' + 0x37;
      }
      else {
        bVar2 = cVar1 * -10 - 1;
      }
      puVar9 = &local_1c;
      local_1c._0_3_ = (uint3)bVar2 << 0x10;
      local_1c._0_4_ = (float)CONCAT13(0xff,(int3)local_1c);
      local_10 = FUN_100a86f0(puVar9);
      uVar6 = FUN_10362b70();
      local_10 = FUN_100a8710(uVar6);
      uVar7 = FUN_10362b70();
      FUN_100f15f0(uVar7,uVar6,puVar9);
      iVar3 = (*(int *)(param_1 + 0x34) + 1) % 0x14;
      *(int *)(param_1 + 0x34) = iVar3;
      if (iVar3 == 0) {
        *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) ^ 1;
      }
    }
  }
  return;
}



void __fastcall FUN_101a1fa0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10412d54;
  param_1[1] = &PTR_FUN_10412ca4;
  param_1[2] = &PTR_LAB_10412c6c;
  param_1[3] = &PTR_LAB_10412c54;
  param_1[0x176] = &PTR_FUN_10412c4c;
  param_1[0x23c] = &PTR_LAB_10412c0c;
  param_1[0x251] = &PTR_FUN_103cc530;
  *(undefined2 *)(param_1 + 0x255) = 0;
  *(undefined2 *)((int)param_1 + 0x952) = 0;
  FUN_10046ec0(param_1[0x259]);
  FUN_10046ec0(param_1[0x256]);
  if (param_1[0x253] != 0) {
    FUN_10046ec0(param_1[0x253] + -4);
  }
  param_1[0x253] = 0;
  param_1[0x251] = &PTR_LAB_103c93a0;
  FUN_10041860();
  return;
}



undefined4 __thiscall FUN_101a2040(undefined4 param_1,byte param_2)

{
  FUN_101a1fa0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_101a2060(void)

{
  char *pcVar1;
  
  if ((_DAT_1059b350 & 1) == 0) {
    _DAT_1059b350 = _DAT_1059b350 | 1;
    _DAT_1059b334 = "C_PropVehicleDriveable";
    _DAT_1059b33c = 0;
    _DAT_1059b340 = 0;
    _DAT_1059b344 = 0;
    _DAT_1059b348 = 0;
    _DAT_1059b34c = 0;
    pcVar1 = "C_PropVehicleDriveable";
    do {
      _DAT_1059b338 = pcVar1;
      pcVar1 = _DAT_1059b338 + 1;
    } while (*_DAT_1059b338 != '\0');
    _DAT_1059b338 = _DAT_1059b338 + -0x10412b10;
    _atexit((_func_4879 *)&LAB_103acff0);
  }
  _DAT_10510f44 = &DAT_104fe1e8;
  _DAT_10510f3c = 1;
  _DAT_10510f38 = &DAT_10510fa4;
  return &DAT_10510f38;
}



undefined4 * __fastcall FUN_101a20f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_1003f0f0();
  param_1[0x23c] = &PTR_LAB_103e722c;
  *param_1 = &PTR_FUN_10412d54;
  param_1[1] = &PTR_FUN_10412ca4;
  param_1[2] = &PTR_LAB_10412c6c;
  param_1[3] = &PTR_LAB_10412c54;
  param_1[0x176] = &PTR_FUN_10412c4c;
  param_1[0x23c] = &PTR_LAB_10412c0c;
  puVar1 = param_1 + 0x251;
  param_1[0x23d] = 0xffffffff;
  *puVar1 = &PTR_FUN_103cc530;
  param_1[0x253] = 0;
  *(undefined2 *)(param_1 + 0x254) = 0;
  *(undefined2 *)((int)param_1 + 0x952) = 0;
  *(undefined2 *)(param_1 + 0x255) = 0;
  *(undefined2 *)((int)param_1 + 0x956) = 0x10;
  FUN_1004ae50(4);
  param_1[0x25a] = 0;
  param_1[599] = 0;
  param_1[0x25b] = "C_PropVehicleDriveable::m_iv_vecGunCrosshair";
  param_1[0x252] = 0;
  *(undefined1 *)(param_1 + 600) = 1;
  *(undefined1 *)((int)param_1 + 0x961) = 0;
  param_1[0x256] = 0;
  param_1[0x259] = 0;
  *puVar1 = &PTR_FUN_103cc7a8;
  FUN_10047630(1);
  param_1[0x260] = 0xffffffff;
  _memset(param_1 + 0x261,0,0x78);
  param_1[0x263] = 0x41200000;
  param_1[0x264] = 0x42340000;
  param_1[0x261] = param_1;
  *(undefined1 *)(param_1 + 0x262) = 1;
  param_1[0x265] = 0x41a00000;
  *(undefined1 *)(param_1 + 0x270) = 1;
  param_1[0x266] = 0x42b40000;
  uVar2 = *(undefined4 *)(DAT_105a4434 + 0x2c);
  param_1[0x24d] = uVar2;
  param_1[0x267] = uVar2;
  FUN_1004eed0(param_1 + 0x24e,puVar1,2,0);
  return param_1;
}



void __fastcall FUN_101a22a0(int param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  return;
}



void __fastcall FUN_101a22b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104130fc;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  return;
}



void __fastcall FUN_101a22e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104130fc;
  FUN_100918b0();
  *param_1 = &PTR_LAB_10404f60;
  return;
}



void FUN_101a2300(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = FUN_1026b030();
  piVar1 = param_1;
  for (; iVar2 != -1; iVar2 = FUN_10171a10(iVar2)) {
    piVar3 = (int *)FUN_1005dfb0(iVar2);
    if ((piVar3 != (int *)0x0) &&
       ((piVar3 == piVar1 ||
        ((iVar4 = (**(code **)(*piVar3 + 0x3e4))(), iVar4 == 4 &&
         (piVar5 = (int *)(**(code **)(*piVar3 + 1000))(), piVar5 == piVar1)))))) {
      param_1 = (int *)piVar3[0x14];
      FUN_1004af20(&param_1);
    }
  }
  return;
}



void __fastcall FUN_101a2380(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piStack_4;
  
  if ((((char)param_1[7] == '\0') &&
      (piStack_4 = param_1, cVar2 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))(), cVar2 != '\0')
      ) && (cVar2 = FUN_1005dfe0(), cVar2 != '\0')) {
    pcVar1 = *(code **)(*param_1 + 0xc);
    *(undefined1 *)(param_1 + 7) = 1;
    iVar3 = (*pcVar1)();
    if ((iVar3 != 0) && ((0 < DAT_10511014 || (DAT_1051100c != '\0')))) {
      for (iVar3 = FUN_1026b030(); iVar3 != -1; iVar3 = FUN_10171a10(iVar3)) {
        iVar4 = FUN_1005dfb0(iVar3);
        if (iVar4 != 0) {
          piStack_4 = *(int **)(iVar4 + 0x50);
          FUN_1004af20(&piStack_4);
        }
      }
    }
  }
  return;
}



void __fastcall FUN_101a2420(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (**(code **)(*param_1 + 0xc))();
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    iVar4 = FUN_1016d050(*(undefined4 *)(param_1[2] + iVar3 * 4));
    if ((iVar4 != 0) && (cVar2 = FUN_1005e230(), cVar2 != '\0')) {
      iVar4 = (param_1[5] - iVar3) + -1;
      if (0 < iVar4) {
        iVar1 = param_1[2] + iVar3 * 4;
        FUN_102dafa0(iVar1,iVar1 + 4,iVar4 * 4);
      }
      param_1[5] = param_1[5] + -1;
    }
  }
  return;
}



undefined4 * __thiscall FUN_101a2490(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104130fc;
  FUN_100918b0();
  *param_1 = &PTR_LAB_10404f60;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101a24c0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  uVar4 = (**(code **)(*param_2 + 4))();
  *(undefined1 *)(param_1 + 4) = uVar4;
  uVar4 = (**(code **)(*param_2 + 8))();
  *(undefined1 *)(param_1 + 5) = uVar4;
  *(char *)(param_1 + 0x1c) = (char)param_2[7];
  *(undefined1 *)(param_1 + 0x1d) = *(undefined1 *)((int)param_2 + 0x1d);
  iVar5 = (**(code **)(*param_2 + 0xc))();
  iVar8 = 0;
  if (0 < iVar5) {
    do {
      uVar6 = (**(code **)(*param_2 + 0x10))(iVar8);
      iVar2 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0xc) < iVar2 + 1) {
        FUN_1016cb60((iVar2 - *(int *)(param_1 + 0xc)) + 1);
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      iVar3 = *(int *)(param_1 + 8);
      iVar7 = (*(int *)(param_1 + 0x14) - iVar2) + -1;
      *(int *)(param_1 + 0x18) = iVar3;
      if (0 < iVar7) {
        iVar3 = iVar3 + iVar2 * 4;
        FUN_102dafa0(iVar3 + 4,iVar3,iVar7 * 4);
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar6;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5);
  }
  return;
}



void __thiscall FUN_101a2580(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = param_2;
  if ((param_2 != 0) &&
     ((param_2 = *(int *)(param_2 + 0x50), *(char *)(param_1 + 0x1c) == '\0' ||
      ((DAT_10511014 < 1 && (DAT_1051100c == '\0')))))) {
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x14)) {
      piVar4 = *(int **)(param_1 + 8);
      do {
        if (*piVar4 == param_2) {
          if (iVar3 != -1) {
            return;
          }
          break;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x14));
    }
    cVar2 = FUN_1005e020(iVar1);
    if (cVar2 != '\0') {
      FUN_10231af0(*(undefined4 *)(param_1 + 0x14),&param_2);
    }
  }
  return;
}



undefined4 * __fastcall FUN_101a2600(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *param_1 = &PTR_FUN_1041312c;
  iVar3 = 0;
  do {
    uVar4 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_recipientfilter.cpp",0xff,iVar3,uVar1,uVar4);
    iVar2 = FUN_1005dfb0(0xffffffff);
    if (iVar2 != 0) {
      uVar1 = FUN_1005dfb0(0xffffffff);
      FUN_101a2580(uVar1);
    }
    FUN_100a16c0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  return param_1;
}



void __fastcall FUN_101a2690(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_1005dfe0();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x14) = 0;
    for (iVar2 = FUN_1026b030(); iVar2 != -1; iVar2 = FUN_10171a10(iVar2)) {
      uVar3 = FUN_1005dfb0(iVar2);
      FUN_101a2580(uVar3);
    }
  }
  return;
}



void FUN_101a26e0(void)

{
  FUN_101a2690();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a2700(void)

{
  if ((_DAT_1059b7bc & 1) == 0) {
    _DAT_1059b7bc = _DAT_1059b7bc | 1;
    FUN_100d4850(&DAT_1059b3c0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059b3fc,"baseclass",0,0,PTR_DAT_104fc680,FUN_100d47f0);
    FUN_100d4550(&DAT_1059b438,"m_SpawnRate",0x6c4,4,0,FUN_100d4730);
    FUN_100d45a0(&DAT_1059b474,"m_StartColor",0x6c8,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059b4b0,"m_EndColor",0x6d4,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_1059b4ec,"m_ParticleLifetime",0x6e4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059b528,"m_StopEmitTime",0x6e8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059b564,"m_MinSpeed",0x6ec,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059b5a0,"m_MaxSpeed",0x6f0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059b5dc,"m_MinDirectedSpeed",0x6f4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059b618,"m_MaxDirectedSpeed",0x6f8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059b654,"m_StartSize",0x6fc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059b690,"m_EndSize",0x700,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059b6cc,"m_SpawnRadius",0x704,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059b708,"m_bEmit",0x714,1,0,0);
    FUN_100d4850(&DAT_1059b744,"m_nAttachment",0x718,4,0,0);
    FUN_100d4550(&DAT_1059b780,"m_Opacity",0x6e0,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1059b3fc,0x10,"DT_SmokeTrail");
  return 1;
}



void __thiscall FUN_101a2990(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x714) = param_2;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a29b0(void)

{
  if ((_DAT_1059bbbc & 1) == 0) {
    _DAT_1059bbbc = _DAT_1059bbbc | 1;
    FUN_100d4850(&DAT_1059b7c0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059b7fc,"baseclass",0,0,PTR_DAT_104fc680,FUN_100d47f0);
    FUN_100d4550(&DAT_1059b838,"m_SpawnRate",0x6c4,4,0,FUN_100d4730);
    FUN_100d45a0(&DAT_1059b874,"m_StartColor",0x6c8,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059b8b0,"m_EndColor",0x6d4,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_1059b8ec,"m_ParticleLifetime",0x6e4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059b928,"m_StopEmitTime",0x6e8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059b964,"m_MinSpeed",0x6ec,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059b9a0,"m_MaxSpeed",0x6f0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059b9dc,"m_StartSize",0x6f4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059ba18,"m_EndSize",0x6f8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059ba54,"m_SpawnRadius",0x6fc,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059ba90,"m_bEmit",0x70c,1,0,0);
    FUN_100d4850(&DAT_1059bacc,"m_nAttachment",0x710,4,0,0);
    FUN_100d4550(&DAT_1059bb08,"m_Opacity",0x6e0,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059bb44,"m_bDamaged",0x70d,1,0,0);
    FUN_100d4550(&DAT_1059bb80,"m_flFlareScale",0x720,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1059b7fc,0x10,"DT_RocketTrail");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a2c50(void)

{
  if ((_DAT_1059bddc & 1) == 0) {
    _DAT_1059bddc = _DAT_1059bddc | 1;
    FUN_100d4850(&DAT_1059bbc0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059bbfc,"baseclass",0,0,PTR_DAT_104fc680,FUN_100d47f0);
    FUN_100d4550(&DAT_1059bc38,"m_flSpawnRate",0x6c4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059bc74,"m_flParticleLifetime",0x6c8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059bcb0,"m_flStartSize",0x6cc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059bcec,"m_flEndSize",0x6d0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059bd28,"m_flSpawnRadius",0x6d4,4,0,FUN_100d4730);
    FUN_101568a0(&DAT_1059bd64,"m_bEmit",0x6dc,1);
    FUN_101568a0(&DAT_1059bda0,"m_bDontRemove",0x6dd,1);
  }
  FUN_100d4520(&DAT_1059bbfc,8,"DT_SporeExplosion");
  return 1;
}



void __fastcall FUN_101a2d80(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_1 == 0x6c0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -0xe8;
  }
  cVar1 = FUN_1012e240(param_1 + -0xe4,iVar2);
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_10001090(0x108);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_101310f0("C_SporeExplosion");
      *puVar3 = &PTR_FUN_10413324;
    }
    *(undefined4 **)(param_1 + 0x2c) = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      uVar4 = FUN_10130ea0("particle/fire");
      *(undefined4 *)(param_1 + 0x20) = uVar4;
      uVar4 = (**(code **)(*(int *)(param_1 + -0x6c0) + 0x2c))();
      FUN_10131520(uVar4);
      FUN_10130eb0(0x42800000,0x43000000);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a2e60(void)

{
  if ((_DAT_1059bffc & 1) == 0) {
    _DAT_1059bffc = _DAT_1059bffc | 1;
    FUN_100d4850(&DAT_1059bde0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059be1c,"baseclass",0,0,PTR_DAT_104fc680,FUN_100d47f0);
    FUN_100d4550(&DAT_1059be58,"m_flSpawnRate",0x6cc,4,0,FUN_100d4730);
    FUN_100d45a0(&DAT_1059be94,"m_vecEndColor",0x6c0,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_1059bed0,"m_flParticleLifetime",0x6d0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059bf0c,"m_flStartSize",0x6d4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059bf48,"m_flEndSize",0x6d8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059bf84,"m_flSpawnRadius",0x6dc,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059bfc0,"m_bEmit",0x6ec,1,0,0);
  }
  FUN_100d4520(&DAT_1059be1c,8,"DT_SporeTrail");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a3010(void)

{
  if ((_DAT_1059c0f0 & 1) == 0) {
    _DAT_1059c0f0 = _DAT_1059c0f0 | 1;
    FUN_100d4850(&DAT_1059c000,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059c03c,"baseclass",0,0,PTR_DAT_104fc680,FUN_100d47f0);
    FUN_100d4850(&DAT_1059c078,"m_nAttachment",0x6c4,4,0,0);
    FUN_100d4550(&DAT_1059c0b4,"m_flLifetime",0x6c8,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1059c03c,3,"DT_FireTrail");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a30c0(void)

{
  if ((_DAT_1059c47c & 1) == 0) {
    _DAT_1059c47c = _DAT_1059c47c | 1;
    FUN_100d4850(&DAT_1059c0f8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059c134,"baseclass",0,0,PTR_DAT_104fc680,FUN_100d47f0);
    FUN_100d4550(&DAT_1059c170,"m_SpawnRate",0x6c4,4,0,FUN_100d4730);
    FUN_100d45a0(&DAT_1059c1ac,"m_Color",0x6c8,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_1059c1e8,"m_ParticleLifetime",0x6d8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059c224,"m_StopEmitTime",0x6e0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059c260,"m_MinSpeed",0x6e4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059c29c,"m_MaxSpeed",0x6e8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059c2d8,"m_MinDirectedSpeed",0x6ec,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059c314,"m_MaxDirectedSpeed",0x6f0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059c350,"m_StartSize",0x6f4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059c38c,"m_EndSize",0x6f8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059c3c8,"m_SpawnRadius",0x6fc,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059c404,"m_bEmit",0x70c,1,0,0);
    FUN_100d4550(&DAT_1059c440,"m_Opacity",0x6d4,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1059c134,0xe,"DT_DustTrail");
  return 1;
}



void __fastcall FUN_101a32d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_1012ead0();
  iVar1 = *(int *)(iVar2 + 0x108);
  *(int *)(iVar2 + 0x108) = iVar1 + 1;
  *(int *)(param_1 + 0xf4) = iVar1;
  return;
}



void __thiscall FUN_101a3400(int param_1,float param_2)

{
  *(float *)(param_1 + 0x6c4) = param_2;
  *(float *)(param_1 + 0x724) = 1.0 / param_2;
  *(undefined4 *)(param_1 + 0x728) = 0;
  return;
}



void FUN_101a3960(int param_1,float param_2)

{
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar2 = (float *)(param_1 + 0x18);
  fVar3 = (float10)FUN_1034a2e0(pfVar2);
  fVar1 = (float)(fVar3 - (float10)param_2 * (float10)64.0);
  FUN_1005dd10(0xbf000000,0x3f000000);
  *pfVar2 = *pfVar2 + local_c;
  *(float *)(param_1 + 0x1c) = local_8 + *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x20) = local_4 + *(float *)(param_1 + 0x20);
  FUN_1034a2e0(pfVar2);
  *pfVar2 = *pfVar2 * fVar1;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * fVar1;
  *(float *)(param_1 + 0x20) = fVar1 * *(float *)(param_1 + 0x20);
  return;
}



undefined4 * __fastcall FUN_101a3a60(undefined4 *param_1)

{
  FUN_1001cca0();
  param_1[0x1b0] = &PTR_LAB_103db964;
  *param_1 = &PTR_FUN_104135d4;
  param_1[1] = &PTR_FUN_10413524;
  param_1[2] = &PTR_LAB_104134e8;
  param_1[3] = &PTR_LAB_104134d0;
  param_1[0x176] = &PTR_LAB_1041349c;
  param_1[0x1b0] = &PTR_LAB_1041348c;
  param_1[0x1b9] = 0xbf800000;
  param_1[0x1ba] = 0;
  param_1[0x1bc] = 0;
  param_1[0x1b1] = 0x42000000;
  param_1[0x1bb] = 0;
  param_1[0x1b2] = 0x40a00000;
  param_1[0x1b3] = 0x42000000;
  param_1[0x1b4] = 0x42800000;
  param_1[0x1b5] = 0x42000000;
  param_1[0x1b9] = 0x3d000000;
  param_1[0x1ba] = 0;
  *(undefined1 *)((int)param_1 + 0x6dd) = 0;
  *(undefined1 *)(param_1 + 0x1b7) = 1;
  return param_1;
}



void __fastcall FUN_101a3b40(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104135d4;
  param_1[1] = &PTR_FUN_10413524;
  param_1[2] = &PTR_LAB_104134e8;
  param_1[3] = &PTR_LAB_104134d0;
  param_1[0x176] = &PTR_LAB_1041349c;
  param_1[0x1b0] = &PTR_LAB_1041348c;
  if (param_1[0x1bc] != 0) {
    FUN_1012d920(param_1 + 0x177);
  }
  param_1[0x1b0] = &PTR_LAB_103db964;
  FUN_1012deb0();
  param_1[0x176] = &PTR_LAB_103c72cc;
  FUN_1004f8d0();
  return;
}



void __fastcall FUN_101a3c50(int *param_1)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
  undefined1 uStack_28;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar4 = (**(code **)(*param_1 + 0x30))(&local_18);
  FUN_1034ac10(uVar4);
  iVar9 = 0;
  do {
    fVar1 = -(float)param_1[0x1b5];
    fVar2 = (float)param_1[0x1b5] - fVar1;
    iVar5 = FUN_10156810();
    iVar6 = FUN_10156810();
    iVar7 = FUN_10156810();
    pfVar8 = (float *)(**(code **)(*param_1 + 0x2c))();
    fStack_c = *pfVar8 + (float)iVar5 * 3.051851e-05 * fVar2 + fVar1;
    fStack_8 = pfVar8[1] + (float)iVar6 * 3.051851e-05 * fVar2 + fVar1;
    fStack_4 = pfVar8[2] + (float)iVar7 * 3.051851e-05 * fVar2 + fVar1;
    iVar5 = FUN_101310b0(0x3c,param_1[0x1b8],&fStack_c);
    if (iVar5 == 0) {
      return;
    }
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(undefined1 *)(iVar5 + 0x30) = 0xe1;
    *(undefined4 *)(iVar5 + 0x28) = 0x40000000;
    *(undefined1 *)(iVar5 + 0x31) = 0x8c;
    *(undefined1 *)(iVar5 + 0x32) = 0x40;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined4 *)(iVar5 + 0x38) = 0;
    uVar3 = FUN_10129290(0x80,0xff);
    *(undefined1 *)(iVar5 + 0x33) = uVar3;
    *(undefined1 *)(iVar5 + 0x34) = 0;
    uVar3 = FUN_10129290(1,2);
    *(undefined1 *)(iVar5 + 0x35) = uVar3;
    *(undefined1 *)(iVar5 + 0x36) = 1;
    fVar10 = (float10)FUN_10129270(0x43000000,0x43800000);
    iVar9 = iVar9 + 1;
    *(float *)(iVar5 + 0x18) = (float)((float10)local_18 * fVar10);
    *(float *)(iVar5 + 0x1c) = (float)((float10)fStack_14 * fVar10);
    *(float *)(iVar5 + 0x20) = (float)((float10)fStack_10 * fVar10);
  } while (iVar9 < 4);
  fVar2 = -((float)param_1[0x1b5] * 0.5);
  fVar1 = (float)param_1[0x1b5] * 0.5 - fVar2;
  iVar9 = FUN_10156810();
  iVar5 = FUN_10156810();
  iVar6 = FUN_10156810();
  pfVar8 = (float *)(**(code **)(*param_1 + 0x2c))();
  fStack_c = *pfVar8 + (float)iVar9 * 3.051851e-05 * fVar1 + fVar2;
  fStack_8 = pfVar8[1] + (float)iVar5 * 3.051851e-05 * fVar1 + fVar2;
  fStack_4 = pfVar8[2] + (float)iVar6 * 3.051851e-05 * fVar1 + fVar2;
  iVar9 = FUN_101310b0(0x3c,DAT_1059a8dc,&fStack_c);
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 0x2c) = 0;
    *(undefined4 *)(iVar9 + 0x28) = 0x3f800000;
    fVar10 = (float10)FUN_10129270(0,0x43b40000);
    *(float *)(iVar9 + 0x24) = (float)fVar10;
    fVar10 = (float10)FUN_10129270(0xc0000000,0x40000000);
    *(float *)(iVar9 + 0x38) = (float)fVar10;
    *(undefined1 *)(iVar9 + 0x30) = 0xe1;
    *(undefined1 *)(iVar9 + 0x31) = 0x8c;
    *(undefined1 *)(iVar9 + 0x32) = 0x40;
    uVar3 = FUN_10129290(0x20,0x40);
    *(undefined1 *)(iVar9 + 0x33) = uVar3;
    *(undefined1 *)(iVar9 + 0x34) = 0;
    uStack_28 = (undefined1)(int)ROUND((float)param_1[0x1b3]);
    *(undefined1 *)(iVar9 + 0x35) = uStack_28;
    uStack_28 = (undefined1)(int)ROUND((float)param_1[0x1b4]);
    *(undefined1 *)(iVar9 + 0x36) = uStack_28;
    fVar10 = (float10)FUN_10129270(0x42800000,0x43000000);
    *(float *)(iVar9 + 0x18) = (float)((float10)local_18 * fVar10);
    *(float *)(iVar9 + 0x1c) = (float)((float10)fStack_14 * fVar10);
    *(float *)(iVar9 + 0x20) = (float)((float10)fStack_10 * fVar10);
  }
  return;
}



void __thiscall FUN_101a3f70(int param_1,float param_2)

{
  float fVar1;
  bool bVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  float fStack_28;
  
  if (*(char *)(param_1 + 0x104) == '\0') {
    return;
  }
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  fStack_28 = param_2;
  pfVar4 = (float *)(**(code **)(*(int *)(param_1 + -0x5d8) + 0x2c))();
  pfVar5 = (float *)FUN_10177260(uVar3);
  bVar2 = *(float *)(param_1 + 0x100) != *(float *)(param_1 + 0xec);
  if (SQRT((pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
           (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
           (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4)) < *(float *)(DAT_1059c4e4 + 0x2c)) {
    if (!bVar2) goto LAB_101a4050;
    fVar1 = *(float *)(param_1 + 0xec);
  }
  else {
    if (bVar2) goto LAB_101a4050;
    fVar1 = *(float *)(param_1 + 0xec) * 0.5;
  }
  *(float *)(param_1 + 0x100) = fVar1;
  *(float *)(param_1 + 0x10c) = 1.0 / fVar1;
LAB_101a4050:
  while (*(float *)(param_1 + 0x110) <= fStack_28) {
    fStack_28 = fStack_28 - *(float *)(param_1 + 0x110);
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0x10c);
    FUN_101a3c50();
  }
  *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0x110) - fStack_28;
  return;
}



void __thiscall FUN_101a40a0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(*(int *)(param_2 + 4) + 8);
  bVar3 = iVar2 == *(int *)(param_2 + 4) + 4;
  while (!bVar3) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar2 + 4);
    fVar1 = *(float *)(param_2 + 8) + *(float *)(iVar2 + 0x24);
    *(float *)(iVar2 + 0x24) = fVar1;
    if (*(float *)(param_1 + 0xf0) < fVar1) {
      FUN_10129810(iVar2);
    }
    iVar2 = *(int *)(param_2 + 0x10);
    bVar3 = iVar2 == *(int *)(param_2 + 4) + 4;
  }
  return;
}



undefined4 * __fastcall FUN_101a40f0(undefined4 *param_1)

{
  FUN_1001cca0();
  *param_1 = &PTR_FUN_104139b4;
  param_1[1] = &PTR_FUN_10413904;
  param_1[2] = &PTR_LAB_104138c8;
  param_1[3] = &PTR_LAB_104138b0;
  param_1[0x176] = &PTR_LAB_1041387c;
  param_1[0x1bd] = 0xbf800000;
  param_1[0x1be] = 0;
  param_1[0x1d5] = 0;
  param_1[0x1b3] = 0x41200000;
  param_1[0x1b4] = 0x40a00000;
  param_1[0x1b5] = 0x420c0000;
  param_1[0x1b6] = 0x425c0000;
  param_1[0x1b7] = 0x40000000;
  param_1[0x1bd] = 0x3e4ccccd;
  param_1[0x1be] = 0;
  param_1[0x1b0] = 0;
  param_1[0x1b1] = 0;
  param_1[0x1b2] = 0;
  param_1[0x1bf] = 0;
  param_1[0x1c0] = 0;
  param_1[0x1c1] = 0;
  param_1[0x1c2] = 0;
  param_1[0x1c3] = 0;
  param_1[0x1c4] = 0;
  param_1[0x1b8] = 0;
  param_1[0x1b9] = 0;
  param_1[0x1ba] = 0;
  *(undefined1 *)(param_1 + 0x1bb) = 1;
  return param_1;
}



void __fastcall FUN_101a41f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104139b4;
  param_1[1] = &PTR_FUN_10413904;
  param_1[2] = &PTR_LAB_104138c8;
  param_1[3] = &PTR_LAB_104138b0;
  param_1[0x176] = &PTR_LAB_1041387c;
  if (param_1[0x1d5] != 0) {
    FUN_1012d920(param_1 + 0x177);
  }
  FUN_1012deb0();
  param_1[0x176] = &PTR_LAB_103c72cc;
  FUN_1004f8d0();
  return;
}



void __thiscall FUN_101a4250(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x5d8;
  }
  cVar1 = FUN_1012e240(param_1 + 0x5dc,iVar2);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x6f0) = DAT_1059a8dc;
    *(undefined4 *)(param_1 + 0x754) = param_2;
    *(undefined4 *)(param_1 + 0x6f4) = 0x3c800000;
    *(undefined4 *)(param_1 + 0x6f8) = 0;
  }
  return;
}



void __fastcall FUN_101a42b0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_1005dd10(0xc0800000,0x40800000);
  iVar2 = FUN_1012e4d0(0x3c,*(undefined4 *)(param_1 + 0x6f0));
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = local_c;
    *(undefined4 *)(iVar2 + 0x10) = local_8;
    *(undefined4 *)(iVar2 + 0x14) = local_4;
    iVar3 = FUN_10129290(0,0x168);
    *(float *)(iVar2 + 0x24) = (float)iVar3;
    fVar4 = (float10)FUN_10129270(0xc0000000,0x40000000);
    *(float *)(iVar2 + 0x38) = (float)fVar4;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined1 *)(iVar2 + 0x30) = 0xe1;
    *(undefined1 *)(iVar2 + 0x31) = 0x8c;
    *(undefined4 *)(iVar2 + 0x28) = 0x3f000000;
    *(undefined1 *)(iVar2 + 0x32) = 0x40;
    uVar1 = FUN_10129290(0x40,0x80);
    *(undefined1 *)(iVar2 + 0x33) = uVar1;
    *(undefined1 *)(iVar2 + 0x34) = 0;
    *(undefined1 *)(iVar2 + 0x35) = 1;
    *(undefined1 *)(iVar2 + 0x36) = 1;
    FUN_1005dd10(0xc1000000,0x41000000);
    *(undefined4 *)(iVar2 + 0x18) = local_c;
    *(undefined4 *)(iVar2 + 0x1c) = local_8;
    *(undefined4 *)(iVar2 + 0x20) = local_4;
  }
  return;
}



void __thiscall FUN_101a43b0(int param_1,float param_2)

{
  if ((*(int *)(param_1 + 0x17c) != 0) && (*(char *)(param_1 + 0x114) != '\0')) {
    while (*(float *)(param_1 + 0x120) <= param_2) {
      param_2 = param_2 - *(float *)(param_1 + 0x120);
      *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x11c);
      FUN_101a42b0();
    }
    *(float *)(param_1 + 0x120) = *(float *)(param_1 + 0x120) - param_2;
  }
  return;
}



void __thiscall FUN_101a4490(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float local_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined1 auStack_c [12];
  
  if (((*(int *)(param_1 + 0x184) != 0) && (*(char *)(param_1 + 0x134) != '\0')) &&
     ((*(float *)(param_1 + 0x108) == 0.0 ||
      (*(float *)(PTR_DAT_10503500 + 0xc) < *(float *)(param_1 + 0x108))))) {
    local_38 = param_2;
    FUN_1004a5f0();
    fVar1 = -param_2;
    pfVar3 = (float *)(**(code **)(*(int *)(param_1 + -0x5d8) + 0x2c))();
    fStack_24 = fVar1 * *(float *)(param_1 + -0x578) + *pfVar3;
    fStack_20 = *(float *)(param_1 + -0x574) * fVar1 + pfVar3[1];
    fStack_1c = fVar1 * *(float *)(param_1 + -0x570) + pfVar3[2];
    FUN_1004c320(auStack_c,0,0);
    while (*(float *)(param_1 + 0x17c) <= local_38) {
      local_38 = local_38 - *(float *)(param_1 + 0x17c);
      *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x178);
      fVar1 = param_2 - local_38;
      FUN_1005dd10(-*(float *)(param_1 + 0x124),*(undefined4 *)(param_1 + 0x124));
      fStack_30 = fStack_24 + fStack_30;
      fStack_2c = fStack_2c + fStack_20;
      fStack_28 = fStack_28 + fStack_1c;
      FUN_1004a5f0();
      pfVar3 = &fStack_30;
      fStack_30 = fVar1 * *(float *)(param_1 + -0x578) + fStack_30;
      fStack_2c = *(float *)(param_1 + -0x574) * fVar1 + fStack_2c;
      fStack_28 = fVar1 * *(float *)(param_1 + -0x570) + fStack_28;
      iVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,0,pfVar3);
      iVar4 = FUN_101310b0(0x3c,*(undefined4 *)(param_1 + 0x138 + iVar4 * 4),pfVar3);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x2c) = 0;
        pfVar3 = (float *)(iVar4 + 0x18);
        *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(param_1 + 0x100);
        FUN_1005dd10(0xbf800000,0x3f800000);
        fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                   (*(undefined4 *)(param_1 + 0x10c),
                                    *(undefined4 *)(param_1 + 0x110));
        *pfVar3 = (float)((float10)*pfVar3 * fVar6);
        *(float *)(iVar4 + 0x1c) = (float)((float10)*(float *)(iVar4 + 0x1c) * fVar6);
        *(float *)(iVar4 + 0x20) = (float)(fVar6 * (float10)*(float *)(iVar4 + 0x20));
        FUN_1004a5f0();
        fVar1 = *(float *)(param_1 + -0x574);
        fVar2 = *(float *)(param_1 + -0x570);
        *pfVar3 = *(float *)(param_1 + -0x578) + *pfVar3;
        *(float *)(iVar4 + 0x1c) = fVar1 + *(float *)(iVar4 + 0x1c);
        *(float *)(iVar4 + 0x20) = fVar2 + *(float *)(iVar4 + 0x20);
        fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                   (*(undefined4 *)(param_1 + 0x114),
                                    *(undefined4 *)(param_1 + 0x118));
        *pfVar3 = (float)((float10)fStack_1c * fVar6 + (float10)*pfVar3);
        *(float *)(iVar4 + 0x1c) =
             (float)((float10)fStack_18 * fVar6 + (float10)*(float *)(iVar4 + 0x1c));
        *(float *)(iVar4 + 0x20) =
             (float)(fVar6 * (float10)fStack_14 + (float10)*(float *)(iVar4 + 0x20));
        if (*(float *)(param_1 + 0xf0) <= *(float *)(param_1 + 0xf4)) {
          fStack_20 = *(float *)(param_1 + 0xf4);
        }
        else {
          fStack_20 = *(float *)(param_1 + 0xf0);
        }
        if (fStack_20 < *(float *)(param_1 + 0xf8)) {
          fStack_20 = *(float *)(param_1 + 0xf8);
        }
        fStack_20 = 1.0 / fStack_20;
        fStack_28 = fStack_20 * *(float *)(param_1 + 0xf0);
        fStack_24 = *(float *)(param_1 + 0xf4) * fStack_20;
        fStack_20 = *(float *)(param_1 + 0xf8) * fStack_20;
        fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbe4ccccd,0x3e4ccccd);
        fVar7 = (float10)fStack_30 * fVar6 + (float10)*(float *)(param_1 + 0xf0);
        fVar9 = (float10)*(float *)(param_1 + 0xf4) + (float10)fStack_2c * fVar6;
        fVar10 = (float10)*(float *)(param_1 + 0xf8) + (float10)fStack_28 * fVar6;
        fVar6 = (float10)1;
        if (fVar7 <= fVar6) {
          if (fVar7 < (float10)0) {
            fVar7 = (float10)0;
          }
        }
        else {
          fVar7 = fVar6;
        }
        fVar8 = (float10)0;
        if (fVar9 <= fVar6) {
          if (fVar9 < fVar8) {
            fVar9 = fVar8;
          }
        }
        else {
          fVar9 = fVar6;
        }
        if (fVar10 <= fVar6) {
          if (fVar8 <= fVar10) {
            fVar6 = fVar10;
          }
          else {
            fVar6 = fVar8;
          }
        }
        fVar10 = (float10)255.0;
        *(char *)(iVar4 + 0x30) = (char)(int)ROUND(fVar7 * fVar10);
        *(char *)(iVar4 + 0x31) = (char)(int)ROUND(fVar9 * fVar10);
        *(char *)(iVar4 + 0x32) = (char)(int)ROUND(fVar10 * fVar6);
        *(char *)(iVar4 + 0x35) = (char)(int)ROUND(*(float *)(param_1 + 0x11c));
        *(char *)(iVar4 + 0x36) = (char)(int)ROUND(*(float *)(param_1 + 0x120));
        fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                   (*(float *)(param_1 + 0xfc) * 0.75,
                                    *(float *)(param_1 + 0xfc) * 1.25);
        if (fVar6 <= (float10)1) {
          if (fVar6 < (float10)0) {
            fVar6 = (float10)0;
          }
        }
        else {
          fVar6 = (float10)1;
        }
        if ((*(float *)(param_1 + 0x108) != 0.0) &&
           (*(float *)(param_1 + 0x104) < *(float *)(param_1 + 0x108))) {
          fVar6 = SQRT(((float10)*(float *)(param_1 + 0x108) -
                       (float10)*(float *)(PTR_DAT_10503500 + 0xc)) /
                       ((float10)*(float *)(param_1 + 0x108) - (float10)*(float *)(param_1 + 0x104))
                      ) * fVar6;
        }
        *(undefined1 *)(iVar4 + 0x34) = 0;
        *(char *)(iVar4 + 0x33) = (char)(int)ROUND(fVar6 * (float10)255.0);
        iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
        *(float *)(iVar4 + 0x24) = (float)iVar5;
        fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf800000,0x3f800000);
        *(float *)(iVar4 + 0x38) = (float)fVar6;
      }
    }
    *(float *)(param_1 + 0x17c) = *(float *)(param_1 + 0x17c) - local_38;
  }
  return;
}



undefined4 * __fastcall FUN_101a4a10(undefined4 *param_1)

{
  FUN_1001cca0();
  param_1[0x1b0] = &PTR_LAB_103db964;
  *param_1 = &PTR_FUN_10413d8c;
  param_1[1] = &PTR_FUN_10413cdc;
  param_1[2] = &PTR_LAB_10413ca0;
  param_1[3] = &PTR_LAB_10413c88;
  param_1[0x176] = &PTR_LAB_10413c54;
  param_1[0x1b0] = &PTR_LAB_10413c44;
  param_1[0x1c9] = 0xbf800000;
  param_1[0x1ca] = 0;
  param_1[0x1cc] = 0;
  param_1[0x1c7] = 0;
  param_1[0x1b1] = 0x41200000;
  param_1[0x1c8] = 0;
  param_1[0x1c9] = 0x3dcccccd;
  param_1[0x1ca] = 0;
  param_1[0x1b2] = 0x3f000000;
  param_1[0x1b3] = 0x3f000000;
  param_1[0x1b4] = 0x3f000000;
  param_1[0x1b5] = 0;
  param_1[0x1b6] = 0;
  param_1[0x1b7] = 0;
  param_1[0x1b9] = 0x40a00000;
  param_1[0x1ba] = 0;
  param_1[0x1bb] = 0x40000000;
  param_1[0x1bc] = 0x40800000;
  param_1[0x1be] = 0;
  param_1[0x1bd] = 0;
  param_1[0x1bf] = 0x420c0000;
  param_1[0x1c0] = 0x425c0000;
  param_1[0x1c1] = 0x40000000;
  param_1[0x1c2] = 0;
  param_1[0x1c3] = 0;
  param_1[0x1c4] = 0;
  *(undefined1 *)(param_1 + 0x1c5) = 1;
  param_1[0x1c6] = 0xffffffff;
  param_1[0x1b8] = 0x3f000000;
  if (param_1[0x1cc] != 0) {
    FUN_101314b0();
    param_1[0x1cc] = 0;
  }
  param_1[0x1cb] = 0;
  return param_1;
}



void __fastcall FUN_101a4b90(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = &PTR_FUN_10413d8c;
  param_1[1] = &PTR_FUN_10413cdc;
  param_1[2] = &PTR_LAB_10413ca0;
  param_1[3] = &PTR_LAB_10413c88;
  param_1[0x176] = &PTR_LAB_10413c54;
  param_1[0x1b0] = &PTR_LAB_10413c44;
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (((cVar1 != '\0') && (param_1[0x1cc] != 0)) && (*(int *)(param_1[0x1cc] + 0xf4) != -1)) {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("OldParticleSystem_ActivateEmitter");
      }
      FUN_102def10(&DAT_103cd854,*(undefined4 *)(param_1[0x1cc] + 0xf4));
      FUN_102def10("emitter",0);
      FUN_102def10("active",0);
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_1027a980(0,uVar3);
      FUN_102df1f0();
    }
  }
  if (param_1[0x1cb] != 0) {
    FUN_1012d920(param_1 + 0x177);
  }
  if (param_1[0x1cc] != 0) {
    FUN_101314b0();
  }
  param_1[0x1b0] = &PTR_LAB_103db964;
  FUN_1012deb0();
  param_1[0x176] = &PTR_LAB_103c72cc;
  FUN_1004f8d0();
  return;
}



void __thiscall FUN_101a4cd0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_1 == 0x6c0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -0xe8;
  }
  cVar1 = FUN_1012e240(param_1 + -0xe4,iVar2);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x6c) = param_2;
    puVar3 = (undefined4 *)FUN_10001090(0x108);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_101310f0("smokeTrail");
      *puVar3 = &PTR_FUN_104131e4;
    }
    if (puVar3 != *(undefined4 **)(param_1 + 0x70)) {
      if (puVar3 != (undefined4 *)0x0) {
        FUN_10130e40();
      }
      if (*(int *)(param_1 + 0x70) != 0) {
        FUN_101314b0();
      }
      *(undefined4 **)(param_1 + 0x70) = puVar3;
    }
    if (*(int *)(param_1 + 0x70) != 0) {
      uVar4 = (**(code **)(*(int *)(param_1 + -0x6c0) + 0x2c))();
      FUN_10131520(uVar4);
      FUN_10130eb0(0x42800000,0x43000000);
      *(undefined4 *)(param_1 + 0x5c) = DAT_1059a8d8;
      *(undefined4 *)(param_1 + 0x60) = DAT_1059a8dc;
      *(float *)(param_1 + 100) = 1.0 / *(float *)(param_1 + 4);
      *(undefined4 *)(param_1 + 0x68) = 0;
    }
  }
  return;
}



void __thiscall FUN_101a4db0(int param_1,undefined4 param_2)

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
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  
  cVar4 = FUN_1027a840();
  if (cVar4 != '\0') {
    FUN_10018ee0(param_2);
    cVar4 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (((cVar4 != '\0') && (iVar7 = *(int *)(param_1 + 0x730), iVar7 != 0)) &&
       (piVar5 = (int *)FUN_1001a1d0(), piVar5 != (int *)0x0)) {
      if ((*(char *)(param_1 + 0x714) == '\0') ||
         ((*(float *)(param_1 + 0x6e8) != 0.0 &&
          (*(float *)(param_1 + 0x6e8) <= *(float *)(PTR_DAT_10503500 + 0xc))))) {
        param_2 = 0;
      }
      else {
        param_2 = 1;
      }
      if (*(int *)(iVar7 + 0xf4) == -1) {
        uVar6 = FUN_101a32d0();
        iVar7 = FUN_102de0e0(0x24);
        if (iVar7 == 0) {
          uStack_10 = 0;
        }
        else {
          uStack_10 = FUN_102de100("OldParticleSystem_Create");
        }
        FUN_102dee10(&DAT_103ca170,"C_SmokeTrail");
        FUN_102def10(&DAT_103cd854,uVar6);
        FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
        FUN_102de890("DmeRandomEmitter",1);
        uVar6 = FUN_10362b70();
        FUN_102def10("count",uVar6);
        FUN_102def80("duration",0xbf800000);
        FUN_102def10("active",param_2);
        FUN_102de890("emitter1",1);
        FUN_102def80("randomamount",0x3f000000);
        FUN_102de890("emitter2",1);
        FUN_102def80("randomamount",0x3f000000);
        FUN_102de890("DmeSpriteEmitter",1);
        FUN_102dee10("material","particle/white");
        FUN_102de890("initializers",1);
        FUN_102de890("DmePositionPointToEntityInitializer",1);
        uVar6 = (**(code **)(piVar5[2] + 0x24))();
        FUN_102defa0("entindex",uVar6);
        FUN_102def10("attachmentIndex",*(undefined4 *)(param_1 + 0x718));
        FUN_102def80("randomDist",*(undefined4 *)(param_1 + 0x704));
        puVar8 = (undefined4 *)(**(code **)(*piVar5 + 0x2c))();
        FUN_102def80("startx",*puVar8);
        iVar7 = (**(code **)(*piVar5 + 0x2c))();
        FUN_102def80("starty",*(undefined4 *)(iVar7 + 4));
        iVar7 = (**(code **)(*piVar5 + 0x2c))();
        FUN_102def80("startz",*(undefined4 *)(iVar7 + 8));
        FUN_102de890("DmeRandomLifetimeInitializer",1);
        FUN_102def80("minLifetime",*(undefined4 *)(param_1 + 0x6e4));
        FUN_102def80("maxLifetime",*(undefined4 *)(param_1 + 0x6e4));
        FUN_102de890("DmeAttachmentVelocityInitializer",1);
        uVar6 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
        FUN_102defa0("entindex",uVar6);
        FUN_102def80("minAttachmentSpeed",*(undefined4 *)(param_1 + 0x6f4));
        FUN_102def80("maxAttachmentSpeed",*(undefined4 *)(param_1 + 0x6f8));
        FUN_102def80("minRandomSpeed",*(undefined4 *)(param_1 + 0x6ec));
        FUN_102def80("maxRandomSpeed",*(undefined4 *)(param_1 + 0x6f0));
        FUN_102de890("DmeRandomRollInitializer",1);
        FUN_102def80("minRoll",0);
        FUN_102def80("maxRoll",0x43b40000);
        FUN_102de890("DmeRandomRollSpeedInitializer",1);
        FUN_102def80("minRollSpeed",0xbf800000);
        FUN_102def80("maxRollSpeed",0x3f800000);
        FUN_102de890("DmeRandomValueColorInitializer",1);
        fVar1 = *(float *)(param_1 + 0x6d0) * 255.0;
        if (fVar1 <= 255.0) {
          if (fVar1 < 0.0) {
            fVar1 = 0.0;
          }
        }
        else {
          fVar1 = 255.0;
        }
        fVar2 = *(float *)(param_1 + 0x6cc) * 255.0;
        if (fVar2 <= 255.0) {
          if (fVar2 < 0.0) {
            fVar2 = 0.0;
          }
        }
        else {
          fVar2 = 255.0;
        }
        fVar3 = *(float *)(param_1 + 0x6c8) * 255.0;
        if (fVar3 <= 255.0) {
          if (fVar3 < 0.0) {
            fVar3 = 0.0;
          }
        }
        else {
          fVar3 = 255.0;
        }
        uStack_c = (undefined1)(int)ROUND(fVar2);
        uStack_14._0_2_ = CONCAT11(uStack_c,(char)(int)ROUND(fVar3));
        uStack_c = (undefined1)(int)ROUND(fVar1);
        uStack_14 = CONCAT13(0xff,CONCAT12(uStack_c,(undefined2)uStack_14));
        FUN_102dede0("startColor",uStack_14);
        FUN_102def80("minStartValueDelta",0xbe4ccccd);
        FUN_102def80("maxStartValueDelta",0x3e4ccccd);
        FUN_102dede0("endColor",0xff000000);
        FUN_102de890("DmeRandomAlphaInitializer",1);
        uVar9 = FUN_10362b70();
        uVar10 = FUN_10362b70();
        FUN_102def10("minStartAlpha",0);
        FUN_102def10("maxStartAlpha",0);
        if ((int)uVar9 < 0x100) {
          uVar9 = ((int)uVar9 < 0) - 1 & uVar9;
        }
        else {
          uVar9 = 0xff;
        }
        FUN_102def10("minEndAlpha",uVar9);
        if ((int)uVar10 < 0x100) {
          uVar10 = uVar10 & ((int)uVar10 < 0) - 1;
        }
        else {
          uVar10 = 0xff;
        }
        FUN_102def10("maxEndAlpha",uVar10);
        FUN_102de890("DmeRandomSizeInitializer",1);
        FUN_102def80("minStartSize",*(undefined4 *)(param_1 + 0x6fc));
        FUN_102def80("maxStartSize",*(undefined4 *)(param_1 + 0x6fc));
        FUN_102def80("minEndSize",*(undefined4 *)(param_1 + 0x700));
        FUN_102def80("maxEndSize",*(undefined4 *)(param_1 + 0x700));
        FUN_102de890("updaters",1);
        FUN_102de890("DmePositionVelocityUpdater",1);
        FUN_102de890("DmeRollUpdater",1);
        FUN_102de890("DmeRollSpeedAttenuateUpdater",1);
        FUN_102def80("attenuation",0x3f3bbbbc);
        FUN_102def80("attenuationTme",0x3d088889);
        FUN_102def80("minRollSpeed",0x3f000000);
        FUN_102de890("DmeAlphaSineUpdater",1);
        FUN_102de890("DmeColorUpdater",1);
        FUN_102de890("DmeSizeUpdater",1);
        uVar6 = FUN_102defc0();
        FUN_102dee10("material","particle/particle_noisesphere");
        FUN_102de9f0(uVar6);
        FUN_1027a980(0,uStack_10);
        FUN_102df1f0();
        return;
      }
      iVar7 = FUN_102de0e0(0x24);
      if (iVar7 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_102de100("OldParticleSystem_ActivateEmitter");
      }
      FUN_102def10(&DAT_103cd854,*(undefined4 *)(*(int *)(param_1 + 0x730) + 0xf4));
      FUN_102def10("emitter",0);
      FUN_102def10("active",param_2);
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_1027a980(0,uVar6);
      FUN_102df1f0();
    }
  }
  return;
}



undefined4 * __fastcall FUN_101a5570(undefined4 *param_1)

{
  FUN_1001cca0();
  param_1[0x1b0] = &PTR_LAB_103db964;
  *param_1 = &PTR_FUN_1041434c;
  param_1[1] = &PTR_FUN_1041429c;
  param_1[2] = &PTR_LAB_10414264;
  param_1[3] = &PTR_LAB_1041424c;
  param_1[0x176] = &PTR_LAB_10414218;
  param_1[0x1b0] = &PTR_LAB_10414208;
  param_1[0x1cb] = 0xbf800000;
  param_1[0x1cc] = 0;
  param_1[0x1ce] = 0;
  param_1[0x1c9] = 0;
  param_1[0x1b1] = 0x41200000;
  param_1[0x1ca] = 0;
  param_1[0x1cb] = 0x3dcccccd;
  param_1[0x1cc] = 0;
  param_1[0x1b2] = 0x3f000000;
  param_1[0x1b3] = 0x3f000000;
  param_1[0x1b4] = 0x3f000000;
  param_1[0x1b5] = 0;
  param_1[0x1b6] = 0;
  param_1[0x1b7] = 0;
  param_1[0x1b9] = 0x40a00000;
  param_1[0x1ba] = 0;
  param_1[0x1bb] = 0x40000000;
  param_1[0x1bc] = 0x40800000;
  param_1[0x1bd] = 0x420c0000;
  param_1[0x1be] = 0x425c0000;
  param_1[0x1bf] = 0x40000000;
  param_1[0x1c0] = 0;
  param_1[0x1c1] = 0;
  param_1[0x1c2] = 0;
  *(undefined1 *)(param_1 + 0x1c3) = 1;
  *(undefined1 *)((int)param_1 + 0x70d) = 0;
  param_1[0x1b8] = 0x3f000000;
  param_1[0x1c4] = 0xffffffff;
  if (param_1[0x1ce] != 0) {
    FUN_101314b0();
    param_1[0x1ce] = 0;
  }
  param_1[0x1cd] = 0;
  return param_1;
}



void __fastcall FUN_101a56e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1041434c;
  param_1[1] = &PTR_FUN_1041429c;
  param_1[2] = &PTR_LAB_10414264;
  param_1[3] = &PTR_LAB_1041424c;
  param_1[0x176] = &PTR_LAB_10414218;
  param_1[0x1b0] = &PTR_LAB_10414208;
  if (param_1[0x1cd] != 0) {
    FUN_1012d920(param_1 + 0x177);
  }
  if (param_1[0x1ce] != 0) {
    FUN_101314b0();
  }
  param_1[0x1b0] = &PTR_LAB_103db964;
  FUN_1012deb0();
  param_1[0x176] = &PTR_LAB_103c72cc;
  FUN_1004f8d0();
  return;
}



void __thiscall FUN_101a5760(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_1 == 0x6c0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -0xe8;
  }
  cVar1 = FUN_1012e240(param_1 + -0xe4,iVar2);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x74) = param_2;
    puVar3 = (undefined4 *)FUN_10001090(0x108);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_101310f0("smokeTrail");
      *puVar3 = &PTR_FUN_10413194;
    }
    if (puVar3 != *(undefined4 **)(param_1 + 0x78)) {
      if (puVar3 != (undefined4 *)0x0) {
        FUN_10130e40();
      }
      if (*(int *)(param_1 + 0x78) != 0) {
        FUN_101314b0();
      }
      *(undefined4 **)(param_1 + 0x78) = puVar3;
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      uVar4 = (**(code **)(*(int *)(param_1 + -0x6c0) + 0x2c))();
      FUN_10131520(uVar4);
      FUN_10130eb0(0x42800000,0x43000000);
      *(undefined4 *)(param_1 + 100) = DAT_1059a8d8;
      *(undefined4 *)(param_1 + 0x68) = DAT_1059a8dc;
      *(float *)(param_1 + 0x6c) = 1.0 / *(float *)(param_1 + 4);
      *(undefined4 *)(param_1 + 0x70) = 0;
      puVar3 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0x6c0) + 0x2c))();
      *(undefined4 *)(param_1 + 0x54) = *puVar3;
      *(undefined4 *)(param_1 + 0x58) = puVar3[1];
      *(undefined4 *)(param_1 + 0x5c) = puVar3[2];
    }
  }
  return;
}



void __fastcall FUN_101a5860(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float unaff_EBX;
  int unaff_ESI;
  float10 fVar7;
  float10 extraout_ST0;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  int iVar14;
  int iStack_44;
  float local_40;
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
  float fStack_c;
  
  if ((*(int *)(param_1 + 0x160) != 0) && (*(float *)(PTR_DAT_10503500 + 0x10) != 0.0)) {
    FUN_10131740(&local_40,"MuzzleFlash");
    piVar1 = (int *)(param_1 + -0x5d8);
    uVar2 = (**(code **)(*(int *)(param_1 + -0x5d8) + 0x2c))();
    FUN_10131520(uVar2);
    uVar2 = (**(code **)(*piVar1 + 0x30))(&fStack_30);
    FUN_1034ac10(uVar2);
    fStack_30 = -fStack_30;
    fStack_2c = -fStack_2c;
    fStack_28 = -fStack_28;
    fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                               (*(float *)(param_1 + 0x148) - 0.5,*(float *)(param_1 + 0x148) + 0.5)
    ;
    local_40 = (float)fVar7;
    iVar14 = 1;
    iStack_44 = 0xb;
    do {
      fStack_18 = (float)iVar14 * *(float *)(param_1 + 0x148);
      fStack_18 = fStack_18 + fStack_18;
      fStack_20 = fStack_38 * fStack_18;
      fStack_1c = fStack_34 * fStack_18;
      fStack_18 = fStack_18 * fStack_30;
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))();
      fStack_2c = fStack_20 + *pfVar3;
      fStack_28 = pfVar3[1] + fStack_1c;
      fStack_24 = pfVar3[2] + fStack_18;
      uVar12 = 1;
      uVar2 = (**(code **)(*DAT_1054ca48 + 8))(1,4,&fStack_2c);
      uVar2 = FUN_100a85f0("effects/muzzleflash%d",uVar2);
      uVar2 = FUN_10130ea0(uVar2);
      iVar4 = FUN_101310b0(0x3c,uVar2,uVar12);
      if (iVar4 == 0) goto LAB_101a625f;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      *(undefined4 *)(iVar4 + 0x28) = 0x3c23d70a;
      *(undefined4 *)(iVar4 + 0x18) = 0;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined1 *)(iVar4 + 0x30) = 0xff;
      *(undefined1 *)(iVar4 + 0x31) = 0xff;
      *(undefined1 *)(iVar4 + 0x32) = 0xff;
      *(undefined1 *)(iVar4 + 0x33) = 0xff;
      *(undefined1 *)(iVar4 + 0x34) = 0x80;
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40a00000,0x40c00000);
      iVar14 = (int)ROUND(fVar7 * (float10)unaff_ESI * (float10)0.11111111 * (float10)unaff_EBX);
      uVar13 = (undefined1)iVar14;
      *(undefined1 *)(iVar4 + 0x35) = uVar13;
      *(undefined1 *)(iVar4 + 0x36) = uVar13;
      fStack_3c = (float)(**(code **)(*DAT_1054ca48 + 8))(0,0x168);
      iVar14 = iVar14 + 1;
      iStack_44 = iStack_44 + -1;
      *(float *)(iVar4 + 0x24) = (float)(int)fStack_3c;
      *(undefined4 *)(iVar4 + 0x38) = 0;
    } while (3 < iStack_44);
    if (*(char *)(param_1 + 0x134) != '\0') {
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))();
      fStack_20 = *pfVar3 - *(float *)(param_1 + 0x13c);
      fStack_1c = pfVar3[1] - *(float *)(param_1 + 0x140);
      fStack_18 = pfVar3[2] - *(float *)(param_1 + 0x144);
      FUN_1034a2e0(&fStack_20);
      iStack_44 = FUN_10362b70();
      if (0x32 < iStack_44) {
        iStack_44 = 0x32;
      }
      fVar7 = extraout_ST0 / (float10)iStack_44;
      iVar14 = iStack_44 + 1;
      iVar4 = 1;
      fStack_3c = (float)fVar7;
      iStack_44 = iVar14;
      if (1 < iVar14) {
        while( true ) {
          pfVar3 = &fStack_2c;
          fVar9 = (float10)iVar4;
          fStack_2c = (float)((float10)fStack_20 * fVar7 * fVar9 +
                             (float10)*(float *)(param_1 + 0x13c));
          fStack_28 = (float)((float10)*(float *)(param_1 + 0x140) +
                             (float10)fStack_1c * fVar7 * fVar9);
          fStack_24 = (float)((float10)*(float *)(param_1 + 0x144) +
                             fVar9 * (float10)fStack_18 * fVar7);
          iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,1,pfVar3);
          iVar5 = FUN_101310b0(0x3c,*(undefined4 *)(param_1 + 0x14c + iVar5 * 4),pfVar3);
          if (iVar5 != 0) {
            *(undefined4 *)(iVar5 + 0x2c) = 0;
            fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                       (*(float *)(param_1 + 0x10c) * 0.9,
                                        *(float *)(param_1 + 0x10c) * 1.1);
            *(float *)(iVar5 + 0x28) = (float)(fVar7 + (float10)*(float *)(param_1 + 0x10c));
            FUN_1005dd10(0xbf800000,0x3f800000);
            fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                       (*(undefined4 *)(param_1 + 0x114),
                                        *(undefined4 *)(param_1 + 0x118));
            *(float *)(iVar5 + 0x18) = (float)((float10)*(float *)(iVar5 + 0x18) * fVar7);
            *(float *)(iVar5 + 0x1c) = (float)((float10)*(float *)(iVar5 + 0x1c) * fVar7);
            *(float *)(iVar5 + 0x20) = (float)(fVar7 * (float10)*(float *)(iVar5 + 0x20));
            fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x3fa00000);
            fVar9 = fVar8 * (float10)*(float *)(param_1 + 0xf0);
            fVar10 = (float10)*(float *)(param_1 + 0xf4) * fVar8;
            fVar8 = (float10)*(float *)(param_1 + 0xf8) * fVar8;
            fVar7 = (float10)1;
            if (fVar9 <= fVar7) {
              if (fVar9 < (float10)0) {
                fVar9 = (float10)0;
              }
            }
            else {
              fVar9 = fVar7;
            }
            fVar11 = (float10)0;
            if (fVar10 <= fVar7) {
              if (fVar10 < fVar11) {
                fVar10 = fVar11;
              }
            }
            else {
              fVar10 = fVar7;
            }
            if (fVar8 <= fVar7) {
              if (fVar8 < fVar11) {
                fVar8 = fVar11;
              }
            }
            else {
              fVar8 = fVar7;
            }
            fVar7 = (float10)255.0;
            *(char *)(iVar5 + 0x30) = (char)(int)ROUND(fVar9 * fVar7);
            *(char *)(iVar5 + 0x31) = (char)(int)ROUND(fVar10 * fVar7);
            *(char *)(iVar5 + 0x32) = (char)(int)ROUND(fVar8 * fVar7);
            fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x3fa00000);
            *(char *)(iVar5 + 0x35) = (char)(int)ROUND(fVar7 * (float10)*(float *)(param_1 + 0x11c))
            ;
            fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f800000,0x3fa00000);
            *(char *)(iVar5 + 0x36) = (char)(int)ROUND(fVar7 * (float10)*(float *)(param_1 + 0x120))
            ;
            fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                       (*(float *)(param_1 + 0x108) * 0.75,
                                        *(float *)(param_1 + 0x108) * 1.25);
            if (fVar7 <= (float10)1) {
              if (fVar7 < (float10)0) {
                fVar7 = (float10)0;
              }
            }
            else {
              fVar7 = (float10)1;
            }
            *(undefined1 *)(iVar5 + 0x34) = 0;
            *(char *)(iVar5 + 0x33) = (char)(int)ROUND(fVar7 * (float10)255.0);
            iVar14 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
            *(float *)(iVar5 + 0x24) = (float)iVar14;
            fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1000000,0x41000000);
            *(float *)(iVar5 + 0x38) = (float)fVar7;
            iVar14 = iStack_44;
          }
          iVar4 = iVar4 + 1;
          if (iVar14 <= iVar4) break;
          fVar7 = (float10)fStack_3c;
        }
      }
    }
    if (*(char *)(param_1 + 0x135) != '\0') {
      FUN_101317b0(&iStack_44,"C_RocketTrail::damaged");
      uVar2 = (**(code **)(*piVar1 + 0x2c))();
      FUN_10131520(uVar2);
      uVar2 = FUN_10130ea0("sprites/white");
      iVar14 = 8;
      do {
        fStack_3c = (float)FUN_10156810();
        fStack_20 = (float)(int)fStack_3c * 3.051851e-05 * 16.0 - 8.0;
        fStack_3c = (float)FUN_10156810();
        fStack_1c = (float)(int)fStack_3c * 3.051851e-05 * 16.0 - 8.0;
        fStack_3c = (float)FUN_10156810();
        fStack_18 = (float)(int)fStack_3c * 3.051851e-05 * 16.0 - 8.0;
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))();
        fStack_14 = fStack_20 + *pfVar3;
        fStack_10 = pfVar3[1] + fStack_1c;
        fStack_c = pfVar3[2] + fStack_18;
        iVar4 = FUN_101310b0(0x3c,uVar2,&fStack_14);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x2c) = 0;
          *(undefined4 *)(iVar4 + 0x28) = 0x3e800000;
          fStack_3c = (float)FUN_10156810();
          *(float *)(iVar4 + 0x18) =
               ((float)(int)fStack_3c * 3.051851e-05 + (float)(int)fStack_3c * 3.051851e-05) - 1.0;
          fStack_3c = (float)FUN_10156810();
          *(float *)(iVar4 + 0x1c) =
               ((float)(int)fStack_3c * 3.051851e-05 + (float)(int)fStack_3c * 3.051851e-05) - 1.0;
          fStack_3c = (float)FUN_10156810();
          *(float *)(iVar4 + 0x20) =
               ((float)(int)fStack_3c * 3.051851e-05 + (float)(int)fStack_3c * 3.051851e-05) - 1.0;
          fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42000000,0x43000000);
          *(float *)(iVar4 + 0x18) = (float)(fVar7 * (float10)*(float *)(iVar4 + 0x18));
          *(float *)(iVar4 + 0x1c) = (float)((float10)*(float *)(iVar4 + 0x1c) * fVar7);
          *(float *)(iVar4 + 0x20) = (float)(fVar7 * (float10)*(float *)(iVar4 + 0x20));
          fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x3fa00000);
          fVar9 = fVar8 * (float10)*(float *)(param_1 + 0xf0);
          fVar10 = (float10)*(float *)(param_1 + 0xf4) * fVar8;
          fVar8 = (float10)*(float *)(param_1 + 0xf8) * fVar8;
          fVar7 = (float10)1;
          if (fVar9 <= fVar7) {
            if (fVar9 < (float10)0) {
              fVar9 = (float10)0;
            }
          }
          else {
            fVar9 = fVar7;
          }
          fVar11 = (float10)0;
          if (fVar10 <= fVar7) {
            if (fVar10 < fVar11) {
              fVar10 = fVar11;
            }
          }
          else {
            fVar10 = fVar7;
          }
          if (fVar8 <= fVar7) {
            if (fVar8 < fVar11) {
              fVar8 = fVar11;
            }
          }
          else {
            fVar8 = fVar7;
          }
          fVar7 = (float10)255.0;
          *(undefined1 *)(iVar4 + 0x35) = 8;
          *(undefined1 *)(iVar4 + 0x36) = 0x20;
          *(undefined1 *)(iVar4 + 0x33) = 0xff;
          *(undefined1 *)(iVar4 + 0x34) = 0;
          *(char *)(iVar4 + 0x30) = (char)(int)ROUND(fVar9 * fVar7);
          *(char *)(iVar4 + 0x31) = (char)(int)ROUND(fVar10 * fVar7);
          iVar14 = (int)ROUND(fVar8 * fVar7);
          *(char *)(iVar4 + 0x32) = (char)iVar14;
          iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
          *(float *)(iVar4 + 0x24) = (float)iVar5;
          fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1000000,0x41000000);
          *(float *)(iVar4 + 0x38) = (float)fVar7;
        }
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
      if (iStack_44 != 0) {
        FUN_101314b0();
      }
    }
    puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))();
    *(undefined4 *)(param_1 + 0x13c) = *puVar6;
    *(undefined4 *)(param_1 + 0x140) = puVar6[1];
    *(undefined4 *)(param_1 + 0x144) = puVar6[2];
LAB_101a625f:
    if (unaff_EBX != 0.0) {
      FUN_101314b0();
    }
  }
  return;
}



undefined4 __thiscall FUN_101a62c0(undefined4 param_1,byte param_2)

{
  FUN_101a3b40();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101a62e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 local_20 [32];
  
  FUN_101a2600();
  FUN_1015ea50(local_20,0,"Missile.ShotDown",param_1,0,0);
  puVar1 = (undefined4 *)FUN_10001090(0xd8);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100ec000();
    *puVar1 = &PTR_FUN_10413860;
    puVar1[0x29] = 0;
    puVar1[1] = *param_1;
    puVar1[2] = param_1[1];
    puVar1[3] = param_1[2];
    puVar1[0x22] = 1;
    puVar1[0x2a] = 0x3f800000;
    puVar1[0x2b] = 0x3f666666;
    puVar1[0x2c] = 0x3f333333;
    puVar1[0xd] = 0x3c23d70a;
    puVar1[0xe] = 0x3ba3d70a;
    FUN_100ed410();
  }
  FUN_101a22e0();
  return;
}



undefined4 __thiscall FUN_101a63e0(undefined4 param_1,byte param_2)

{
  FUN_101a41f0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101a6400(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x114) != '\0') {
    *(undefined1 *)(param_2 + 0x2028) = 1;
    iVar2 = *(int *)(*(int *)(param_2 + 4) + 8);
    *(int *)(param_2 + 0x2024) = iVar2;
    if (iVar2 != *(int *)(param_2 + 4) + 4) {
      **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar2 + 8);
      iVar2 = *(int *)(param_2 + 0x2024);
      if (iVar2 != 0) {
        local_c = 0x3f800000;
        local_8 = 0x3f800000;
        local_4 = 0x3f800000;
        do {
          iVar1 = *(int *)(param_1 + 0x17c);
          local_18 = *(float *)(iVar1 + 0x60) * *(float *)(iVar2 + 0xc) +
                     *(float *)(iVar1 + 100) * *(float *)(iVar2 + 0x10) +
                     *(float *)(iVar1 + 0x68) * *(float *)(iVar2 + 0x14) + *(float *)(iVar1 + 0x6c);
          local_14 = *(float *)(iVar1 + 0x74) * *(float *)(iVar2 + 0x10) +
                     *(float *)(iVar1 + 0x70) * *(float *)(iVar2 + 0xc) +
                     *(float *)(iVar1 + 0x78) * *(float *)(iVar2 + 0x14) + *(float *)(iVar1 + 0x7c);
          local_10 = *(float *)(iVar1 + 0x84) * *(float *)(iVar2 + 0x10) +
                     *(float *)(iVar1 + 0x80) * *(float *)(iVar2 + 0xc) +
                     *(float *)(iVar1 + 0x88) * *(float *)(iVar2 + 0x14) + *(float *)(iVar1 + 0x8c);
          FUN_100714f0(*(undefined4 *)(param_2 + 8),&local_18,&local_c,0x3f800000,0x40800000);
          iVar2 = FUN_10071420(local_10);
        } while (iVar2 != 0);
      }
    }
  }
  return;
}



void FUN_101a6510(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 auStack_6e [2];
  undefined4 auStack_6c [8];
  undefined4 auStack_4c [12];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*(int *)(iVar1 + 4) + 0x88))(1,param_2,param_3);
  FUN_1034d780(param_3,param_2,auStack_6e + -0xe);
  puVar2 = (undefined4 *)(auStack_6e + -0xe);
  puVar3 = auStack_4c;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0x3f800000;
  FUN_1034e4c0(auStack_4c);
  return;
}



undefined4 * __fastcall FUN_101a65a0(undefined4 *param_1)

{
  FUN_100e2570();
  *param_1 = &PTR_FUN_1041476c;
  param_1[1] = &PTR_FUN_104146bc;
  param_1[2] = &PTR_LAB_10414684;
  param_1[3] = &PTR_LAB_1041466c;
  param_1[0x176] = &PTR_LAB_10414638;
  param_1[0x1b0] = &PTR_LAB_10414628;
  param_1[0x1b8] = 0;
  param_1[0x1b9] = 0;
  return param_1;
}



void __fastcall FUN_101a6610(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1041476c;
  param_1[1] = &PTR_FUN_104146bc;
  param_1[2] = &PTR_LAB_10414684;
  param_1[3] = &PTR_LAB_1041466c;
  param_1[0x176] = &PTR_LAB_10414638;
  param_1[0x1b0] = &PTR_LAB_10414628;
  if (param_1[0x1b9] != 0) {
    FUN_101314b0();
  }
  if (param_1[0x1b8] != 0) {
    FUN_101314b0();
  }
  FUN_100e24e0();
  return;
}



void __fastcall FUN_101a6670(int param_1)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int unaff_EBP;
  float10 extraout_ST0;
  float10 fVar8;
  int iStack_34;
  undefined1 local_30 [4];
  float fStack_2c;
  int iStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(int *)(param_1 + 0x108) == 0) {
    return;
  }
  if ((*(float *)(param_1 + 0xf0) != 0.0) &&
     (*(float *)(param_1 + 0xf0) <= *(float *)(PTR_DAT_10503500 + 0xc))) {
    return;
  }
  FUN_10131740(local_30,"FireTrail");
  piVar1 = (int *)(param_1 + -0x5d8);
  uVar3 = (**(code **)(*(int *)(param_1 + -0x5d8) + 0x2c))();
  FUN_10131520(uVar3);
  pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))();
  fStack_18 = *pfVar4 - *(float *)(param_1 + 300);
  fStack_14 = pfVar4[1] - *(float *)(param_1 + 0x130);
  fStack_10 = pfVar4[2] - *(float *)(param_1 + 0x134);
  FUN_1034a2e0(&fStack_18);
  iStack_34 = FUN_10362b70();
  if (iStack_34 < 0x21) {
    if (iStack_34 < 1) {
      iStack_34 = 1;
    }
  }
  else {
    iStack_34 = 0x20;
  }
  fVar8 = (float10)iStack_34;
  iVar6 = iStack_34 + 1;
  iStack_34 = 1;
  fStack_2c = (float)(extraout_ST0 / fVar8);
  iStack_28 = iVar6;
  if (1 < iVar6) {
    do {
      FUN_1005dd10(0xc0800000,0x40800000);
      pfVar4 = &fStack_24;
      fVar2 = (float)iStack_34;
      fStack_24 = fStack_c + *(float *)(param_1 + 300) + fStack_18 * fStack_2c * fVar2;
      fStack_20 = fStack_14 * fStack_2c * fVar2 + *(float *)(param_1 + 0x130) + fStack_8;
      fStack_1c = fStack_4 + *(float *)(param_1 + 0x134) + fVar2 * fStack_10 * fStack_2c;
      iVar5 = (**(code **)(*DAT_1054ca48 + 8))(2,6,pfVar4);
      iVar5 = FUN_101310b0(0x3c,*(undefined4 *)(param_1 + 0x110 + iVar5 * 4),pfVar4);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        *(undefined4 *)(iVar5 + 0x28) = 0x3f000000;
        FUN_1005dd10(0,0x3f800000);
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42000000,0x42800000);
        *(float *)(iVar5 + 0x18) = (float)((float10)*(float *)(iVar5 + 0x18) * fVar8);
        *(float *)(iVar5 + 0x1c) = (float)((float10)*(float *)(iVar5 + 0x1c) * fVar8);
        *(float *)(iVar5 + 0x20) = (float)(fVar8 * (float10)*(float *)(iVar5 + 0x20));
        *(float *)(iVar5 + 0x20) = *(float *)(iVar5 + 0x20) + 50.0;
        *(undefined1 *)(iVar5 + 0x30) = 0xff;
        *(undefined1 *)(iVar5 + 0x31) = 0xff;
        *(undefined4 *)(iVar5 + 0x24) = 0;
        *(undefined1 *)(iVar5 + 0x32) = 0xff;
        *(undefined1 *)(iVar5 + 0x35) = 0x10;
        *(undefined1 *)(iVar5 + 0x36) = 4;
        *(undefined1 *)(iVar5 + 0x33) = 0xff;
        *(undefined1 *)(iVar5 + 0x34) = 0;
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1800000,0x41800000);
        *(float *)(iVar5 + 0x38) = (float)fVar8;
        iVar6 = iStack_28;
      }
      iStack_34 = iStack_34 + 1;
    } while (iStack_34 < iVar6);
  }
  FUN_1005dd10(0xc0800000,0x40800000);
  pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))();
  fStack_24 = *pfVar4 + fStack_c;
  fStack_20 = pfVar4[1] + fStack_8;
  fStack_1c = pfVar4[2] + fStack_4;
  uVar3 = 0;
  iVar6 = (**(code **)(*DAT_1054ca48 + 8))(0,1,&fStack_24);
  iVar6 = FUN_101310b0(0x3c,*(undefined4 *)(param_1 + 0x110 + iVar6 * 4),uVar3);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3d666667,0x3dc00000);
    *(float *)(iVar6 + 0x28) = (float)(fVar8 + (float10)0.75);
    FUN_1005dd10(0,0x3f800000);
    fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42000000,0x42800000);
    *(float *)(iVar6 + 0x18) = (float)(fVar8 * (float10)*(float *)(iVar6 + 0x18));
    *(float *)(iVar6 + 0x1c) = (float)((float10)*(float *)(iVar6 + 0x1c) * fVar8);
    *(float *)(iVar6 + 0x20) = (float)(fVar8 * (float10)*(float *)(iVar6 + 0x20));
    fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42480000,0x42c80000);
    *(float *)(iVar6 + 0x20) = (float)(fVar8 + (float10)*(float *)(iVar6 + 0x20));
    *(undefined1 *)(iVar6 + 0x30) = 0x7f;
    *(undefined1 *)(iVar6 + 0x31) = 0x7a;
    *(undefined1 *)(iVar6 + 0x32) = 0x66;
    fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x3fa00000);
    *(char *)(iVar6 + 0x35) = (char)(int)ROUND(fVar8 * (float10)16.0);
    *(char *)(iVar6 + 0x36) =
         (char)(int)ROUND((float)((int)ROUND(fVar8 * (float10)16.0) & 0xff) * 2.5);
    *(undefined1 *)(iVar6 + 0x33) = 0x40;
    *(undefined1 *)(iVar6 + 0x34) = 0;
    iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
    *(float *)(iVar6 + 0x24) = (float)iVar5;
    fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1800000,0x41800000);
    *(float *)(iVar6 + 0x38) = (float)fVar8;
  }
  puVar7 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))();
  *(undefined4 *)(param_1 + 300) = *puVar7;
  *(undefined4 *)(param_1 + 0x130) = puVar7[1];
  *(undefined4 *)(param_1 + 0x134) = puVar7[2];
  if (unaff_EBP != 0) {
    FUN_101314b0();
  }
  return;
}



undefined4 * __fastcall FUN_101a6b30(undefined4 *param_1)

{
  FUN_1001cca0();
  param_1[0x1b0] = &PTR_LAB_103db964;
  *param_1 = &PTR_FUN_10414b54;
  param_1[1] = &PTR_FUN_10414aa4;
  param_1[2] = &PTR_LAB_10414a68;
  param_1[3] = &PTR_LAB_10414a50;
  param_1[0x176] = &PTR_LAB_10414a1c;
  param_1[0x1b0] = &PTR_LAB_10414a0c;
  param_1[0x1d4] = 0xbf800000;
  param_1[0x1d5] = 0;
  param_1[0x1d7] = 0;
  param_1[0x1c4] = 0;
  param_1[0x1c5] = 0;
  param_1[0x1c6] = 0;
  param_1[0x1c7] = 0;
  param_1[0x1c8] = 0;
  param_1[0x1c9] = 0;
  param_1[0x1ca] = 0;
  param_1[0x1cb] = 0;
  param_1[0x1cc] = 0;
  param_1[0x1cd] = 0;
  param_1[0x1ce] = 0;
  param_1[0x1cf] = 0;
  param_1[0x1d0] = 0;
  param_1[0x1d1] = 0;
  param_1[0x1d2] = 0;
  param_1[0x1d3] = 0;
  param_1[0x1b1] = 0x41200000;
  param_1[0x1d4] = 0x3dcccccd;
  param_1[0x1d5] = 0;
  param_1[0x1b2] = 0x3f000000;
  param_1[0x1b3] = 0x3f000000;
  param_1[0x1b4] = 0x3f000000;
  param_1[0x1b6] = 0x40a00000;
  param_1[0x1b7] = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  param_1[0x1b8] = 0;
  param_1[0x1b9] = 0x40000000;
  param_1[0x1ba] = 0x40800000;
  param_1[0x1bc] = 0;
  param_1[0x1bb] = 0;
  param_1[0x1bd] = 0x420c0000;
  param_1[0x1be] = 0x425c0000;
  param_1[0x1bf] = 0x40000000;
  param_1[0x1c0] = 0;
  param_1[0x1c1] = 0;
  param_1[0x1c2] = 0;
  *(undefined1 *)(param_1 + 0x1c3) = 1;
  param_1[0x1b5] = 0x3f000000;
  if (param_1[0x1d7] != 0) {
    FUN_101314b0();
    param_1[0x1d7] = 0;
  }
  param_1[0x1d6] = 0;
  return param_1;
}



void __fastcall FUN_101a6cf0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = &PTR_FUN_10414b54;
  param_1[1] = &PTR_FUN_10414aa4;
  param_1[2] = &PTR_LAB_10414a68;
  param_1[3] = &PTR_LAB_10414a50;
  param_1[0x176] = &PTR_LAB_10414a1c;
  param_1[0x1b0] = &PTR_LAB_10414a0c;
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (((cVar1 != '\0') && (param_1[0x1d7] != 0)) && (*(int *)(param_1[0x1d7] + 0xf4) != -1)) {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("OldParticleSystem_ActivateEmitter");
      }
      FUN_102def10(&DAT_103cd854,*(undefined4 *)(param_1[0x1d7] + 0xf4));
      FUN_102def10("emitter",0);
      FUN_102def10("active",0);
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_1027a980(0,uVar3);
      FUN_102df1f0();
    }
  }
  if (param_1[0x1d6] != 0) {
    FUN_1012d920(param_1 + 0x177);
  }
  if (param_1[0x1d7] != 0) {
    FUN_101314b0();
  }
  param_1[0x1b0] = &PTR_LAB_103db964;
  FUN_1012deb0();
  param_1[0x176] = &PTR_LAB_103c72cc;
  FUN_1004f8d0();
  return;
}



void __thiscall FUN_101a6e30(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == 0x6c0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + -0xe8;
  }
  cVar1 = FUN_1012e240(param_1 + -0xe4,iVar4);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x98) = param_2;
    puVar2 = (undefined4 *)FUN_10001090(0x108);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_101310f0("DustTrail");
      *puVar2 = &PTR_FUN_10413144;
    }
    if (puVar2 != *(undefined4 **)(param_1 + 0x9c)) {
      if (puVar2 != (undefined4 *)0x0) {
        FUN_10130e40();
      }
      if (*(int *)(param_1 + 0x9c) != 0) {
        FUN_101314b0();
      }
      *(undefined4 **)(param_1 + 0x9c) = puVar2;
    }
    if (*(int *)(param_1 + 0x9c) != 0) {
      uVar3 = (**(code **)(*(int *)(param_1 + -0x6c0) + 0x2c))();
      FUN_10131520(uVar3);
      FUN_10130eb0(0x42800000,0x43000000);
      puVar2 = (undefined4 *)(param_1 + 0x50);
      iVar4 = 0x10;
      do {
        uVar3 = FUN_10130ea0("particle/smokesprites_0001");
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



void __thiscall FUN_101a6f50(int param_1,undefined4 param_2)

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
  
  cVar4 = FUN_1027a840();
  if (cVar4 != '\0') {
    FUN_10018ee0(param_2);
    cVar4 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (((cVar4 != '\0') && (iVar7 = *(int *)(param_1 + 0x75c), iVar7 != 0)) &&
       (piVar5 = (int *)FUN_1001a1d0(), piVar5 != (int *)0x0)) {
      if ((*(char *)(param_1 + 0x70c) == '\0') ||
         ((*(float *)(param_1 + 0x6e0) != 0.0 &&
          (*(float *)(param_1 + 0x6e0) <= *(float *)(PTR_DAT_10503500 + 0xc))))) {
        param_2 = 0;
      }
      else {
        param_2 = 1;
      }
      if (*(int *)(iVar7 + 0xf4) == -1) {
        uVar6 = FUN_101a32d0();
        iVar7 = FUN_102de0e0(0x24);
        if (iVar7 == 0) {
          uStack_c = 0;
        }
        else {
          uStack_c = FUN_102de100("OldParticleSystem_Create");
        }
        FUN_102dee10(&DAT_103ca170,"C_DustTrail");
        FUN_102def10(&DAT_103cd854,uVar6);
        FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
        FUN_102de890("DmeSpriteEmitter",1);
        FUN_102dee10("material","particle/smokesprites_0001");
        uVar6 = FUN_10362b70();
        FUN_102def10("count",uVar6);
        FUN_102def80("duration",0xbf800000);
        FUN_102def10("active",param_2);
        FUN_102de890("initializers",1);
        FUN_102de890("DmePositionPointToEntityInitializer",1);
        uVar6 = (**(code **)(piVar5[2] + 0x24))();
        FUN_102defa0("entindex",uVar6);
        FUN_102def10("attachmentIndex",*(undefined1 *)(param_1 + 0x1d0));
        FUN_102def80("randomDist",*(undefined4 *)(param_1 + 0x6fc));
        puVar8 = (undefined4 *)(**(code **)(*piVar5 + 0x2c))();
        FUN_102def80("startx",*puVar8);
        iVar7 = (**(code **)(*piVar5 + 0x2c))();
        FUN_102def80("starty",*(undefined4 *)(iVar7 + 4));
        iVar7 = (**(code **)(*piVar5 + 0x2c))();
        FUN_102def80("startz",*(undefined4 *)(iVar7 + 8));
        FUN_102de890("DmeDecayVelocityInitializer",1);
        FUN_1004a5f0();
        FUN_102def80("velocityX",piVar5[0x18]);
        FUN_1004a5f0();
        FUN_102def80("velocityY",piVar5[0x19]);
        FUN_1004a5f0();
        FUN_102def80("velocityZ",piVar5[0x1a]);
        FUN_102def80("decayto",0x3f000000);
        FUN_102def80("decaytime",0x3e99999a);
        FUN_102de890("DmeRandomLifetimeInitializer",1);
        FUN_102def80("minLifetime",*(undefined4 *)(param_1 + 0x6d8));
        FUN_102def80("maxLifetime",*(undefined4 *)(param_1 + 0x6d8));
        FUN_102de890("DmeRandomRollInitializer",1);
        FUN_102def80("minRoll",0);
        FUN_102def80("maxRoll",0x43b40000);
        FUN_102de890("DmeRandomRollSpeedInitializer",1);
        FUN_102def80("minRollSpeed",0xbf800000);
        FUN_102def80("maxRollSpeed",0x3f800000);
        FUN_102de890("DmeRandomValueColorInitializer",1);
        fVar1 = *(float *)(param_1 + 0x6d0) * 255.0;
        if (fVar1 <= 255.0) {
          if (fVar1 < 0.0) {
            fVar1 = 0.0;
          }
        }
        else {
          fVar1 = 255.0;
        }
        fVar2 = *(float *)(param_1 + 0x6cc) * 255.0;
        if (fVar2 <= 255.0) {
          if (fVar2 < 0.0) {
            fVar2 = 0.0;
          }
        }
        else {
          fVar2 = 255.0;
        }
        fVar3 = *(float *)(param_1 + 0x6c8) * 255.0;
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
        FUN_102dede0("startColor",uStack_10);
        FUN_102def80("minStartValueDelta",0);
        FUN_102def80("maxStartValueDelta",0);
        FUN_102dede0("endColor",uStack_10);
        FUN_102de890("DmeRandomAlphaInitializer",1);
        uVar9 = FUN_10362b70();
        uVar10 = FUN_10362b70();
        if ((int)uVar9 < 0x100) {
          uVar11 = ((int)uVar9 < 0) - 1 & uVar9;
        }
        else {
          uVar11 = 0xff;
        }
        FUN_102def10("minStartAlpha",uVar11);
        if ((int)uVar10 < 0x100) {
          uVar11 = uVar10 & ((int)uVar10 < 0) - 1;
        }
        else {
          uVar11 = 0xff;
        }
        FUN_102def10("maxStartAlpha",uVar11);
        if ((int)uVar9 < 0x100) {
          uVar9 = ((int)uVar9 < 0) - 1 & uVar9;
        }
        else {
          uVar9 = 0xff;
        }
        FUN_102def10("minEndAlpha",uVar9);
        if ((int)uVar10 < 0x100) {
          uVar10 = uVar10 & ((int)uVar10 < 0) - 1;
        }
        else {
          uVar10 = 0xff;
        }
        FUN_102def10("maxEndAlpha",uVar10);
        FUN_102de890("DmeRandomSizeInitializer",1);
        FUN_102def80("minStartSize",*(undefined4 *)(param_1 + 0x6f4));
        FUN_102def80("maxStartSize",*(undefined4 *)(param_1 + 0x6f4));
        FUN_102def80("minEndSize",*(undefined4 *)(param_1 + 0x6f8));
        FUN_102def80("maxEndSize",*(undefined4 *)(param_1 + 0x6f8));
        FUN_102de890("updaters",1);
        FUN_102de890("DmePositionVelocityDecayUpdater",1);
        FUN_102de890("DmeRollUpdater",1);
        FUN_102de890("DmeRollSpeedAttenuateUpdater",1);
        FUN_102def80("attenuation",0x3f3bbbbc);
        FUN_102def80("attenuationTme",0x3d088889);
        FUN_102def80("minRollSpeed",0x3f000000);
        FUN_102de890("DmeAlphaSineRampUpdater",1);
        FUN_102de890("DmeColorUpdater",1);
        FUN_102de890("DmeSizeUpdater",1);
        FUN_1027a980(0,uStack_c);
        FUN_102df1f0();
        return;
      }
      iVar7 = FUN_102de0e0(0x24);
      if (iVar7 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_102de100("OldParticleSystem_ActivateEmitter");
      }
      FUN_102def10(&DAT_103cd854,*(undefined4 *)(*(int *)(param_1 + 0x75c) + 0xf4));
      FUN_102def10("emitter",0);
      FUN_102def10("active",param_2);
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_1027a980(0,uVar6);
      FUN_102df1f0();
    }
  }
  return;
}



undefined4 __thiscall FUN_101a76f0(undefined4 param_1,byte param_2)

{
  FUN_101a4b90();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_101a7750(undefined4 param_1,byte param_2)

{
  FUN_101a56e0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_101a77b0(undefined4 param_1,byte param_2)

{
  FUN_101a6610();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_101a7990(undefined4 param_1,byte param_2)

{
  FUN_101a6cf0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a79c0(void)

{
  if ((_DAT_1059ca38 & 1) == 0) {
    _DAT_1059ca38 = _DAT_1059ca38 | 1;
    FUN_100d4850(&DAT_1059c588,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059c5c4,"baseclass",0,0,PTR_DAT_104fc680,FUN_100d47f0);
    FUN_100d4550(&DAT_1059c600,"m_SpreadSpeed",0x714,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059c63c,"m_Speed",0x718,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059c678,"m_StartSize",0x71c,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059c6b4,"m_EndSize",0x720,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059c6f0,"m_Rate",0x724,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059c72c,"m_JetLength",0x728,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059c768,"m_bEmit",0x72c,4,0,0);
    FUN_100d4550(&DAT_1059c7a4,"m_flBaseSpread",0x730,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059c7e0,"m_flTwist",0x784,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059c81c,"m_flRollSpeed",0x7c0,4,0,FUN_100d4730);
    FUN_10156870(&DAT_1059c858,"m_iMaterialModel",0x788,4,&LAB_10156830);
    FUN_100d45a0(&DAT_1059c894,"m_AmbientLight.m_vPos",0x734,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059c8d0,"m_AmbientLight.m_vColor",0x740,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_1059c90c,"m_AmbientLight.m_flIntensity",0x74c,4,0,FUN_100d4730);
    FUN_100d45a0(&DAT_1059c948,"m_DirLight.m_vPos",0x750,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059c984,"m_DirLight.m_vColor",0x75c,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_1059c9c0,"m_DirLight.m_flIntensity",0x768,4,0,FUN_100d4730);
    FUN_100d45a0(&DAT_1059c9fc,"m_vWind",0x778,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_1059c5c4,0x13,"DT_SmokeStack");
  return 1;
}



void __fastcall FUN_101a7cc0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10415154;
  param_1[1] = &PTR_FUN_104150a4;
  param_1[2] = &PTR_LAB_10415068;
  param_1[3] = &PTR_LAB_10415050;
  param_1[0x176] = &PTR_LAB_1041501c;
  param_1[0x1b0] = &PTR_LAB_1041500c;
  if (param_1[0x1ea] != 0) {
    FUN_1012d920(param_1 + 0x177);
  }
  param_1[0x1b0] = &PTR_LAB_103db964;
  FUN_1012deb0();
  param_1[0x176] = &PTR_LAB_103c72cc;
  FUN_1004f8d0();
  return;
}



void FUN_101a7d50(int *param_1,float *param_2,float *param_3,float param_4,float param_5,
                 undefined4 *param_6,float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
