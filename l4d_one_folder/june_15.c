      iVar6 = FUN_10100f50();
      *(uint *)(iVar6 + 0x68) = uVar1 & 0x10;
      iVar6 = FUN_10100f50();
      if (*(int *)(iVar6 + 100) == 0) {
        Msg("%s:  unmapped\n","JOY_AXIS_V");
      }
      else {
        pcVar4 = "relative";
        if (*(int *)(iVar6 + 0x68) == 0) {
          pcVar4 = "absolute";
        }
        switch(*(int *)(iVar6 + 100)) {
        case 1:
          pcVar5 = "Forward";
          break;
        case 2:
          pcVar5 = "Look";
          break;
        case 3:
          pcVar5 = "Side";
          break;
        case 4:
          pcVar5 = "Turn";
          break;
        default:
          pcVar5 = "Unknown";
        }
        Msg("%s:  mapped to %s (%s)\n","JOY_AXIS_V",pcVar5,pcVar4);
      }
      Msg("Advanced Joystick settings initialized\n");
    }
    FUN_100992b0();
    local_24 = local_24 + 1;
  } while (local_24 < 2);
  FUN_102c6a70("joy_xcontroller_found");
  cVar2 = FUN_102c6740();
  if (cVar2 != '\0') {
    iVar6 = 0;
    cVar2 = (**(code **)(*piStack_20 + 8))(0x200);
    if (cVar2 != '\0') {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (piStack_20[(iVar6 + 3) * 4] != 0) {
      iVar6 = 0;
      if ((_DAT_1051451c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar6 + 3) * 0x10 + DAT_10514524) != 0) {
        iVar6 = 0;
        if ((_DAT_10513aec & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar6 + 3) * 0x10 + DAT_10513af4) == 0) {
          (**(code **)(*DAT_104f319c + 0x1c))("exec 360controller.cfg");
          FUN_102c6690(1);
          return;
        }
        return;
      }
    }
  }
  iVar6 = 0;
  if ((_DAT_10513aec & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_10513af4) != 0) {
    (**(code **)(*DAT_104f319c + 0x1c))("exec undo360controller.cfg");
    FUN_102c6690(0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100fff80(int *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  float unaff_ESI;
  int iVar13;
  bool bVar14;
  float10 fVar15;
  float10 fVar16;
  float unaff_retaddr;
  float fStack_564;
  float fStack_55c;
  float fStack_544;
  float afStack_540 [2];
  float fStack_538;
  float afStack_534 [3];
  int iStack_528;
  float fStack_524;
  int iStack_520;
  undefined4 uStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  int iStack_510;
  
  if (*(char *)((int)param_1 + 7) == '\0') {
    (**(code **)(*param_1 + 0x38))();
    *(undefined1 *)((int)param_1 + 7) = 1;
  }
  iVar9 = 0;
  if ((_DAT_1051451c & 0x200) != 0) {
    iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar9 + 3) * 0x10 + DAT_10514524) == 0) {
    return;
  }
  iVar9 = (**(code **)(*DAT_104f31f0 + 0x4c))();
  if (iVar9 == 0) {
    return;
  }
  cVar7 = (**(code **)(*DAT_105831a8 + 0xcc))();
  if (cVar7 != '\0') {
    return;
  }
  iVar9 = FUN_10100f50();
  if (*(float *)(iVar9 + 0x10) <= 0.0) {
    return;
  }
  iVar9 = FUN_10100f50();
  if (*(float *)(iVar9 + 0x10) < param_2) {
    iVar9 = FUN_10100f50();
    param_2 = *(float *)(iVar9 + 0x10);
  }
  iVar9 = FUN_10100f50();
  *(float *)(iVar9 + 0x10) = *(float *)(iVar9 + 0x10) - param_2;
  (**(code **)(*DAT_104f319c + 0x4c))(afStack_540);
  iVar9 = 0;
  afStack_534[0] = 0.0;
  afStack_534[1] = 0.0;
  afStack_534[2] = 0.0;
  iStack_528 = 0;
  fStack_524 = 0.0;
  iStack_520 = 0;
  uStack_51c = 0;
  iStack_518 = 0;
  uStack_514 = 0;
  iStack_510 = 0;
  iVar13 = 0;
  do {
    iVar10 = FUN_10100f50();
    if (*(int *)(iVar10 + 0x28 + iVar13) != 0) {
      iVar10 = *DAT_104f31f0;
      iVar11 = (**(code **)(*DAT_104f319c + 0x1f0))();
      iVar10 = (**(code **)(iVar10 + 0x38))(iVar9 + 4 + iVar11 * 6);
      fStack_564 = (float)iVar10;
      iVar10 = 0;
      if ((_DAT_105135c4 & 0x200) != 0) {
        iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar10 + 3) * 0x10 + DAT_105135cc) != 0) {
        fVar15 = (float10)FUN_10324df0();
        fVar15 = fVar15 * (float10)300.0;
        if ((float10)14000.0 < fVar15) {
          fVar15 = (float10)14000.0;
        }
        if (fStack_564 <= 0.0) {
          fVar15 = -fVar15;
        }
        fStack_564 = (float)fVar15;
      }
      iVar10 = FUN_10100f50();
      iVar10 = *(int *)(iVar10 + 0x28 + iVar13);
      afStack_534[iVar10 * 2] = fStack_564;
      iVar11 = FUN_10100f50();
      afStack_534[iVar10 * 2 + 1] = *(float *)(iVar11 + 0x2c + iVar13);
    }
    iVar13 = iVar13 + 0xc;
    iVar9 = iVar9 + 1;
  } while (iVar13 < 0x48);
  iVar9 = 0;
  if ((_DAT_105126c4 & 0x200) != 0) {
    iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar9 + 3) * 0x10 + DAT_105126cc) == 0) {
    iVar9 = FUN_10100d50();
    fVar1 = afStack_534[2];
    if ((*(byte *)(iVar9 + 8) & 1) != 0) {
      afStack_534[2] = 0.0;
      fStack_524 = fVar1;
      iStack_520 = iStack_528;
      fVar15 = (float10)(**(code **)(*(int *)PTR_DAT_104af9e8 + 0x44))();
      if (fVar15 < (float10)0.0) {
        fStack_524 = fStack_524 * -1.0;
      }
    }
  }
  iVar13 = FUN_10100d50();
  iVar9 = iStack_510;
  if ((*(byte *)(iVar13 + 8) & 1) == 0) {
    iVar13 = 0;
    if ((_DAT_105144a4 & 0x200) != 0) {
      iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((*(float *)(iVar13 * 0x10 + 0x2c + DAT_105144ac) != 0.0) &&
       (iVar13 = FUN_10100d50(), (*(byte *)(iVar13 + 8) & 1) != 0)) goto LAB_1010024c;
  }
  else {
LAB_1010024c:
    uStack_51c = uStack_514;
    uStack_514 = 0;
    iStack_518 = iVar9;
  }
  iVar13 = 0;
  if ((_DAT_10512a0c & 0x200) != 0) {
    iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar15 = (float10)FUN_100fecf0(afStack_534[2],
                                 *(float *)(iVar13 * 0x10 + 0x2c + DAT_10512a14) * 32768.0);
  iVar13 = 0;
  fVar1 = (float)fVar15;
  if ((_DAT_10512a84 & 0x200) != 0) {
    iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar15 = (float10)FUN_100fecf0(uStack_51c,
                                 *(float *)(iVar13 * 0x10 + 0x2c + DAT_10512a8c) * 32768.0);
  iVar13 = 0;
  fVar2 = (float)fVar15;
  if ((_DAT_10512afc & 0x200) != 0) {
    iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar15 = (float10)FUN_100fecf0(fStack_524,
                                 *(float *)(iVar13 * 0x10 + 0x2c + DAT_10512b04) * 32768.0);
  iVar13 = 0;
  fStack_55c = (float)fVar15;
  if ((_DAT_10512b74 & 0x200) != 0) {
    iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar15 = (float10)FUN_100fecf0(uStack_514,
                                 *(float *)(iVar13 * 0x10 + 0x2c + DAT_10512b7c) * 32768.0);
  iVar13 = 0;
  fVar3 = (float)fVar15;
  if ((_DAT_105136b4 & 0x200) != 0) {
    iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar13 + 3) * 0x10 + DAT_105136bc) != 0) {
    fStack_55c = fStack_55c * -1.0;
  }
  iVar13 = (**(code **)(*param_1 + 0x6c))();
  if (iVar13 != 0) {
    iVar13 = 0;
    if ((_DAT_10514594 & 0x200) != 0) {
      iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar13 + 3) * 0x10 + DAT_1051459c) != 0) {
      if ((fVar1 != 0.0) || (fVar2 != 0.0)) {
        iVar9 = FUN_10100f50();
        fVar15 = (float10)fpatan(-(float10)fVar2,-(float10)fVar1);
        afStack_540[0] = (float)(fVar15 * (float10)57.29578 + (float10)*(float *)(iVar9 + 0x74));
        (**(code **)(*DAT_104f319c + 0x50))(&fStack_544);
        fVar15 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                    (unaff_ESI * unaff_ESI + fStack_55c * fStack_55c);
        iVar9 = 0;
        if ((_DAT_1051433c & 0x200) != 0) {
          iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        *(float *)((int)param_2 + 0x18) =
             *(float *)(iVar9 * 0x10 + 0x2c + DAT_10514344) * (float)fVar15 +
             *(float *)((int)param_2 + 0x18);
      }
      if ((fStack_55c != 0.0) || (fVar3 != 0.0)) {
        iVar9 = FUN_10100f50();
        iVar13 = 0;
        if ((_DAT_10512cdc & 0x200) != 0) {
          iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        *(float *)(iVar9 + 0x70) =
             *(float *)(iVar13 * 0x10 + 0x2c + DAT_10512ce4) * fStack_55c + *(float *)(iVar9 + 0x70)
        ;
        iVar9 = FUN_10100f50();
        iVar13 = 0;
        if ((_DAT_10512d54 & 0x200) != 0) {
          iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        *(float *)(iVar9 + 0x74) =
             *(float *)(iVar13 * 0x10 + 0x2c + DAT_10512d5c) * fVar3 + *(float *)(iVar9 + 0x74);
      }
      if ((((fVar1 == 0.0) && (fVar2 == 0.0)) && (fStack_55c == 0.0)) && (fVar3 == 0.0)) {
        return;
      }
      iVar9 = FUN_10100f50();
      FUN_102c6670(*(float *)(iVar9 + 0x70) - fStack_544);
      iVar9 = FUN_10100f50();
      FUN_102c6670(*(float *)(iVar9 + 0x74) - afStack_540[0]);
      return;
    }
  }
  iVar13 = 0;
  if ((_DAT_105125d4 & 0x200) != 0) {
    iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  bVar14 = *(int *)((iVar13 + 3) * 0x10 + DAT_105125dc) != 0;
  if (bVar14) {
    fVar4 = unaff_retaddr;
  }
  else {
    fVar4 = *(float *)(PTR_DAT_104aa844 + 0x10);
  }
  FUN_100e1720();
  fVar15 = (float10)FUN_1006e310();
  fVar5 = (float)(fVar15 * (float10)fVar4);
  iVar13 = FUN_100579a0();
  if ((iVar13 == 0) || (cVar7 = FUN_10019a20(), cVar7 == '\0')) {
    if ((_DAT_10512dcc & 0x200) != 0) {
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
  }
  else {
    iVar13 = FUN_10011110();
    if (iVar13 == 0) {
      if ((_DAT_10512e44 & 0x200) != 0) {
        (**(code **)(*DAT_10580c6c + 0x48))();
      }
    }
    else {
      piVar12 = (int *)FUN_10011110();
      (**(code **)(*piVar12 + 0x38))();
    }
  }
  iVar13 = 0;
  if ((_DAT_10512bec & 0x200) != 0) {
    iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar15 = (float10)FUN_100fed90(fVar1,0,*(undefined4 *)(iVar13 * 0x10 + 0x2c + DAT_10512bf4));
  iVar13 = 0;
  if ((_DAT_1051433c & 0x200) != 0) {
    iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar10 = 0;
  fVar1 = *(float *)(iVar13 * 0x10 + 0x2c + DAT_10514344) * (float)fVar15;
  if ((_DAT_10512c64 & 0x200) != 0) {
    iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar15 = (float10)FUN_100fed90(fVar2,1,*(undefined4 *)(iVar10 * 0x10 + 0x2c + DAT_10512c6c));
  iVar13 = 0;
  if ((_DAT_105142c4 & 0x200) != 0) {
    iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar2 = *(float *)(iVar13 * 0x10 + 0x2c + DAT_105142cc) * (float)fVar15;
  fVar15 = (float10)(*(code *)PTR_FUN_104d4d9c)(fStack_55c * fStack_55c + fVar3 * fVar3);
  fVar6 = 0.0;
  if ((bVar14) || (*(float *)(PTR_DAT_104aa844 + 0x10) != unaff_retaddr)) {
    iVar13 = 0;
    if (iVar9 == 0) {
      if ((_DAT_10512ebc & 0x200) != 0) {
        (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar16 = (float10)FUN_100ff6c0(fVar3,fStack_55c,(float)fVar15,fVar4);
      iVar9 = 0;
      if ((_DAT_10512d54 & 0x200) != 0) {
        iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_538 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10512d5c);
      iVar9 = 0;
      if ((_DAT_1051406c & 0x200) != 0) {
        iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar6 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10514074) * fStack_538 * (float)fVar16 * fVar5;
    }
    else {
      if ((_DAT_10512d54 & 0x200) != 0) {
        iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar6 = *(float *)(iVar13 * 0x10 + 0x2c + DAT_10512d5c) * fVar5 * fVar3 * 180.0;
    }
  }
  afStack_540[0] = afStack_540[0] + fVar6;
  uVar8 = FUN_10323720();
  *(undefined2 *)((int)param_2 + 0x38) = uVar8;
  iVar9 = FUN_10100d50();
  if ((*(byte *)(iVar9 + 8) & 1) != 0) {
    fVar6 = 0.0;
    if ((bVar14) || (*(float *)(PTR_DAT_104aa844 + 0x10) != unaff_retaddr)) {
      iVar9 = 0;
      if (iStack_520 == 0) {
        if ((_DAT_10512ebc & 0x200) != 0) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar15 = (float10)FUN_100ff6c0(fStack_55c,fVar3,(float)fVar15,fVar4);
        fStack_538 = (float)fVar15;
        iVar9 = 0;
        if ((_DAT_10512cdc & 0x200) != 0) {
          iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar3 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10512ce4);
        iVar9 = 0;
        if ((_DAT_105140e4 & 0x200) != 0) {
          iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar6 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_105140ec) * fVar3 * fStack_538 * fVar5;
      }
      else {
        if ((_DAT_10512cdc & 0x200) != 0) {
          iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar6 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10512ce4) * fVar5 * fStack_55c * 180.0;
      }
    }
    fStack_544 = fStack_544 + fVar6;
    uVar8 = FUN_10323720();
    *(undefined2 *)((int)param_2 + 0x3a) = uVar8;
    (**(code **)(*DAT_1051dfc0 + 0x24))();
    if (fStack_55c == 0.0) {
      iVar9 = 0;
      if ((_DAT_1051442c & 0x200) != 0) {
        iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(float *)(iVar9 * 0x10 + 0x2c + DAT_10514434) == 0.0) {
        (**(code **)(*DAT_1051dfc0 + 0x24))();
      }
    }
  }
  iVar9 = (**(code **)(*param_1 + 0x6c))();
  if (iVar9 == 0) {
LAB_10100ae2:
    *(float *)((int)param_2 + 0x18) = *(float *)((int)param_2 + 0x18) + fVar1;
    fVar15 = (float10)*(float *)((int)param_2 + 0x1c) + (float10)fVar2;
  }
  else {
    iVar9 = 0;
    if ((_DAT_1051460c & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar9 + 3) * 0x10 + DAT_10514614) == 0) goto LAB_10100ae2;
    iVar9 = 0;
    if ((_DAT_10511a04 & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar15 = (float10)*(float *)(iVar9 * 0x10 + 0x2c + DAT_10511a0c) * (float10)0.017453292;
    fVar16 = (float10)fsin(fVar15);
    fVar15 = (float10)fcos(fVar15);
    *(float *)((int)param_2 + 0x18) =
         (float)(fVar15 * (float10)fVar1 + fVar16 * (float10)fVar2 +
                (float10)*(float *)((int)param_2 + 0x18));
    fVar15 = (fVar15 * (float10)fVar2 - fVar16 * (float10)fVar1) +
             (float10)*(float *)((int)param_2 + 0x1c);
  }
  *(float *)((int)param_2 + 0x1c) = (float)fVar15;
  FUN_102c6770();
  fVar1 = ABS(fVar1);
  iVar9 = 0;
  if ((_DAT_1051363c & 0x200) != 0) {
    iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar3 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10513644);
  if ((NAN(fVar3) || NAN(fVar1)) || fVar3 < fVar1 == (fVar3 == fVar1)) {
    iVar9 = 0;
    fVar2 = ABS(fVar2);
    if ((_DAT_1051363c & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10513644);
    if (!((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2))) {
      FUN_10100df0(&DAT_10513ec8,0);
      goto LAB_10100b8b;
    }
  }
  FUN_10100d70(&DAT_10513ec8,0);
LAB_10100b8b:
  iVar9 = 0;
  if ((_DAT_1051415c & 0x200) != 0) {
    iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (fStack_544 <= *(float *)(iVar9 * 0x10 + 0x2c + DAT_10514164)) {
    iVar9 = 0;
    if ((_DAT_105141d4 & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (fStack_544 < -*(float *)(iVar9 * 0x10 + 0x2c + DAT_105141dc)) {
      iVar9 = 0;
      if ((_DAT_105141d4 & 0x200) != 0) {
        iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_544 = -*(float *)(iVar9 * 0x10 + 0x2c + DAT_105141dc);
    }
  }
  else {
    iVar9 = 0;
    if ((_DAT_1051415c & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_544 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10514164);
  }
  (**(code **)(*DAT_104f319c + 0x50))(&fStack_544);
  return;
}



undefined4 __thiscall FUN_10100c70(int param_1,char *param_2)

{
  char *_Str2;
  int iVar1;
  
  _Str2 = *(char **)(param_1 + 0x28);
  while( true ) {
    if (_Str2 == (char *)0x0) {
      return 0;
    }
    iVar1 = __stricmp(param_2,_Str2);
    if (iVar1 == 0) break;
    _Str2 = *(char **)(_Str2 + 0x24);
  }
  return *(undefined4 *)(_Str2 + 0x20);
}



void __fastcall FUN_10100cb0(undefined4 *param_1)

{
  *param_1 = CInput::vftable;
  return;
}



void __fastcall FUN_10100cc0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x30);
  param_1[10] = 0;
  iVar2 = (*pcVar1)("in_graph");
  if (iVar2 == 0) {
    iVar2 = FUN_10001310(0x28);
    FUN_102c53f0(iVar2,"in_graph",0x20);
    *(undefined **)(iVar2 + 0x20) = &DAT_10513ee0;
    *(int *)(iVar2 + 0x24) = param_1[10];
    param_1[10] = iVar2;
  }
  iVar2 = (**(code **)(*param_1 + 0x30))("in_jlook");
  if (iVar2 == 0) {
    iVar2 = FUN_10001310(0x28);
    FUN_102c53f0(iVar2,"in_jlook",0x20);
    *(undefined **)(iVar2 + 0x20) = &DAT_10513f88;
    *(int *)(iVar2 + 0x24) = param_1[10];
    param_1[10] = iVar2;
  }
  return;
}



int __fastcall FUN_10100d50(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return param_1 + iVar1 * 0xc;
}



void FUN_10100d70(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
  piVar1 = (int *)(param_1 + iVar4 * 0xc);
  iVar4 = -1;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    iVar4 = _atol(param_2);
  }
  iVar2 = *piVar1;
  if ((iVar4 != iVar2) && (iVar3 = piVar1[1], iVar4 != iVar3)) {
    if (iVar2 == 0) {
      *piVar1 = iVar4;
    }
    else {
      if (iVar3 != 0) {
        if (*param_2 == '\0') {
          return;
        }
        DevMsg(1,"Three keys down for a button \'%c\' \'%c\' \'%c\'!\n",iVar2,iVar3,param_2);
        return;
      }
      piVar1[1] = iVar4;
    }
    if ((piVar1[2] & 1U) == 0) {
      piVar1[2] = piVar1[2] | 3;
      return;
    }
  }
  return;
}



void FUN_10100df0(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  piVar1 = (int *)(param_1 + iVar2 * 0xc);
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    piVar1[1] = 0;
    *piVar1 = 0;
    piVar1[2] = 4;
  }
  else {
    lVar3 = _atol(param_2);
    if (*piVar1 == lVar3) {
      *piVar1 = 0;
    }
    else {
      if (piVar1[1] != lVar3) {
        return;
      }
      piVar1[1] = 0;
      if (*piVar1 != 0) {
        return;
      }
    }
    if ((piVar1[1] == 0) && ((piVar1[2] & 1U) != 0)) {
      piVar1[2] = piVar1[2] & 0xfffffffeU | 4;
      return;
    }
  }
  return;
}



float10 FUN_10100e70(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  fVar4 = (float10)0;
  param_1 = param_1 + iVar2 * 0xc;
  uVar1 = *(uint *)(param_1 + 8);
  uVar3 = uVar1 & 1;
  if ((uVar1 & 2) == 0) {
    if ((uVar1 & 4) != 0) goto LAB_10100ef1;
    if (uVar3 != 0) {
      *(uint *)(param_1 + 8) = uVar3;
      return (float10)1;
    }
  }
  else {
    if ((uVar1 & 4) != 0) {
      if (uVar3 != 0) {
        *(uint *)(param_1 + 8) = uVar3;
        return (float10)0.75;
      }
      fVar4 = (float10)0.25;
LAB_10100ef1:
      *(uint *)(param_1 + 8) = uVar3;
      return fVar4;
    }
    if (uVar3 != 0) {
      *(uint *)(param_1 + 8) = uVar3;
      return (float10)0.5;
    }
  }
  *(uint *)(param_1 + 8) = uVar3;
  return (float10)0;
}



void __thiscall FUN_10100f00(int param_1,undefined4 param_2)

{
  int iVar1;
  
  for (iVar1 = (**(code **)(*DAT_104f319c + 0x208))(); iVar1 != -1;
      iVar1 = (**(code **)(*DAT_104f319c + 0x20c))(iVar1)) {
    *(undefined4 *)(iVar1 * 0xb8 + 0x40 + param_1) = param_2;
  }
  return;
}



int __fastcall FUN_10100f50(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return iVar1 * 0xb8 + 0x2c + param_1;
}



uint __thiscall FUN_10100f70(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  uVar2 = (param_2 % 0x5a) * 0x58 + *(int *)(iVar1 * 0xb8 + param_1 + 0xd4);
  return uVar2 & (*(int *)(uVar2 + 4) != param_2) - 1;
}



uint __thiscall FUN_10100fd0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  
  uVar5 = 0;
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  uVar1 = param_1[iVar2 * 0x2e + 0x34];
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513fc0)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = 0x20000;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x20000) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513fc0 + iVar2 * 0xc) = *(uint *)(&DAT_10513fc0 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513fa8)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x40000;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x40000) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513fa8 + iVar2 * 0xc) = *(uint *)(&DAT_10513fa8 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513de0)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 1;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 1) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513de0 + iVar2 * 0xc) = *(uint *)(&DAT_10513de0 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513d80)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 4;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 4) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513d80 + iVar2 * 0xc) = *(uint *)(&DAT_10513d80 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513df8)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 2;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 2) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513df8 + iVar2 * 0xc) = *(uint *)(&DAT_10513df8 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513f48)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 8;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 8) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513f48 + iVar2 * 0xc) = *(uint *)(&DAT_10513f48 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513f30)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x10;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x10) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513f30 + iVar2 * 0xc) = *(uint *)(&DAT_10513f30 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513e10)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x20;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x20) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513e10 + iVar2 * 0xc) = *(uint *)(&DAT_10513e10 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513e70)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x80;
  }
  uVar4 = 0xfffffffd;
  if ((char)uVar1 < '\0') {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513e70 + iVar2 * 0xc) = *(uint *)(&DAT_10513e70 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513e58)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x100;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x100) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513e58 + iVar2 * 0xc) = *(uint *)(&DAT_10513e58 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513f18)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x200;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x200) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513f18 + iVar2 * 0xc) = *(uint *)(&DAT_10513f18 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513f00)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x400;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x400) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513f00 + iVar2 * 0xc) = *(uint *)(&DAT_10513f00 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513dc8)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x800;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x800) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513dc8 + iVar2 * 0xc) = *(uint *)(&DAT_10513dc8 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513d68)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x2000;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x2000) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513d68 + iVar2 * 0xc) = *(uint *)(&DAT_10513d68 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513d50)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x4000;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x4000) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513d50 + iVar2 * 0xc) = *(uint *)(&DAT_10513d50 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513d38)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x8000;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x8000) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513d38 + iVar2 * 0xc) = *(uint *)(&DAT_10513d38 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513d20)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x10000;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x10000) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513d20 + iVar2 * 0xc) = *(uint *)(&DAT_10513d20 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513cf0)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x80000;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x80000) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513cf0 + iVar2 * 0xc) = *(uint *)(&DAT_10513cf0 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513cd8)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x800000;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x800000) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513cd8 + iVar2 * 0xc) = *(uint *)(&DAT_10513cd8 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513cc0)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x1000000;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x1000000) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513cc0 + iVar2 * 0xc) = *(uint *)(&DAT_10513cc0 + iVar2 * 0xc) & uVar4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513ea0)[iVar2 * 0xc] & 3) != 0) {
    uVar5 = uVar5 | 0x2000000;
  }
  uVar4 = 0xfffffffd;
  if ((uVar1 & 0x2000000) != 0) {
    uVar4 = 0xfffffffc;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(uint *)(&DAT_10513ea0 + iVar2 * 0xc) = *(uint *)(&DAT_10513ea0 + iVar2 * 0xc) & uVar4;
  }
  fVar6 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513eb0);
  if (fVar6 != (float10)0.0) {
    uVar5 = uVar5 | 4;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (*(int *)(&DAT_10513fd0 + iVar2 * 4) != 0) {
    uVar5 = uVar5 | 0x40;
  }
  puVar3 = (uint *)FUN_100e1720();
  if ((*puVar3 & 0x100000) != 0) {
    uVar5 = uVar5 | 0x100000;
  }
  puVar3 = (uint *)FUN_100e1720();
  if ((*puVar3 & 0x200000) != 0) {
    uVar5 = uVar5 | 0x200000;
  }
  if (param_2 != 0) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    param_1[iVar2 * 0x2e + 0x34] = 0;
  }
  return uVar5 & ~uVar1;
}



float10 __fastcall FUN_10101740(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return (float10)*(float *)(iVar1 * 0xb8 + 0xcc + param_1);
}



void __fastcall FUN_10101770(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  (**(code **)(*param_1 + 0x4c))();
  iVar3 = param_1[10];
  while (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0x24);
    FUN_100012f0(iVar3);
    iVar3 = iVar1;
  }
  param_1[10] = 0;
  FUN_101051b0();
  param_1 = param_1 + 0x35;
  iVar3 = 2;
  do {
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar2[-1] == 0) {
        FUN_100012f0(puVar2 + -1);
      }
      else {
        (**(code **)*puVar2)(3);
      }
    }
    *param_1 = 0;
    param_1 = param_1 + 0x2e;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



void __fastcall FUN_101017f0(undefined4 *param_1)

{
  param_1[0x2b] = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x6d) = 0;
  param_1[4] = 0;
  *(undefined1 *)((int)param_1 + 0x6e) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  return;
}



undefined4 * __fastcall FUN_10101880(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = CInput::vftable;
  iVar1 = 1;
  do {
    FUN_101017f0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[99] = 0;
  param_1[0x65] = 0;
  return param_1;
}



undefined4 __thiscall FUN_10102940(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if ((param_3 == 0x6b) || (param_3 == 0x6c)) {
    iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if (*(char *)(iVar1 * 0xb8 + 0x98 + param_1) != '\0') {
      return 0;
    }
  }
  iVar1 = FUN_101c1910();
  if (iVar1 == 0) {
    return 1;
  }
  piVar2 = (int *)FUN_101c1910();
  uVar3 = (**(code **)(*piVar2 + 0x44))(param_2,param_3,param_4);
  return uVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101029b0(int *param_1,float param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float unaff_retaddr;
  undefined *puVar7;
  
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513f78)[iVar3 * 0xc] & 1) == 0) {
    iVar3 = 0;
    if ((_DAT_1051406c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_10514074);
    fVar4 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513e50);
    iVar3 = 0;
    *(float *)(param_3 + 4) =
         (float)((float10)*(float *)(param_3 + 4) -
                fVar4 * (float10)param_2 * (float10)unaff_retaddr);
    if ((_DAT_1051406c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_10514074);
    fVar4 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513e68);
    *(float *)(param_3 + 4) =
         (float)(fVar4 * (float10)fVar1 * (float10)fVar2 + (float10)*(float *)(param_3 + 4));
  }
  iVar3 = (**(code **)(*param_1 + 0x6c))();
  if (iVar3 != 0) {
    iVar3 = 0;
    if ((_DAT_10514594 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_1051459c) != 0) {
      puVar7 = &DAT_10513f10;
      (**(code **)(*param_1 + 0x28))();
      (**(code **)(*param_1 + 0x28))(&DAT_10513ef8);
      (**(code **)(*param_1 + 0x28))(&DAT_10513f40);
      fVar4 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513f28);
      fVar4 = (float10)unaff_EDI - fVar4;
      fVar5 = (float10)(float)puVar7;
      if ((fVar5 != (float10)0) || ((float10)0 != fVar4)) {
        iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
        fVar5 = (float10)(float)puVar7;
        fVar4 = (float10)(float)fVar4;
        fVar6 = (float10)fpatan(fVar5,fVar4);
        *(float *)(param_3 + 4) =
             (float)(fVar6 * (float10)57.29578 + (float10)(float)param_1[iVar3 * 0x2e + 0x28]);
      }
      if (((((float10)0 != fVar5) || ((float10)0 != fVar4)) ||
          (fVar4 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513e50), fVar4 != (float10)0.0))
         || (fVar4 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513e68), fVar4 != (float10)0.0))
      {
        iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
        FUN_102c6670((float)param_1[iVar3 * 0x2e + 0x28] - *(float *)(param_3 + 4));
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10102bf0(float *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1051415c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(float *)(iVar1 * 0x10 + 0x2c + DAT_10514164) < *param_1) {
    iVar1 = 0;
    if ((_DAT_1051415c & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *param_1 = *(float *)(iVar1 * 0x10 + 0x2c + DAT_10514164);
  }
  iVar1 = 0;
  if ((_DAT_105141d4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*param_1 < -*(float *)(iVar1 * 0x10 + 0x2c + DAT_105141dc)) {
    iVar1 = 0;
    if ((_DAT_105141d4 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *param_1 = -*(float *)(iVar1 * 0x10 + 0x2c + DAT_105141dc);
  }
  if (50.0 < param_1[2]) {
    param_1[2] = 50.0;
  }
  if (-50.0 <= param_1[2]) {
    return;
  }
  param_1[2] = -50.0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10102ce0(int *param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float unaff_ESI;
  float10 fVar3;
  float10 fVar4;
  float unaff_retaddr;
  float fStack_4;
  
  iVar2 = (**(code **)(*param_1 + 0x6c))();
  if (iVar2 != 0) {
    iVar2 = 0;
    if ((_DAT_10514594 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051459c) != 0) {
      return;
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x6c))();
  if (iVar2 != 0) {
    iVar2 = 0;
    if ((_DAT_1051460c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_10514614) != 0) {
      iVar2 = 0;
      if ((_DAT_10511a04 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar3 = (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_10511a0c) * (float10)0.017453292;
      fsin(fVar3);
      fVar3 = (float10)fcos(fVar3);
      (**(code **)(*param_1 + 0x28))();
      fVar4 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513f10);
      fVar1 = (float)((float10)(float)fVar3 - fVar4 * (float10)unaff_ESI);
      (**(code **)(*param_1 + 0x28))(&DAT_10513f40);
      fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513f28);
      iVar2 = 0;
      if ((_DAT_105142c4 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *(float *)((int)fVar1 + 0x1c) =
           *(float *)(iVar2 * 0x10 + 0x2c + DAT_105142cc) *
           (float)(fVar3 * (float10)4.1266492e-29 + (float10)unaff_ESI) +
           *(float *)((int)fVar1 + 0x1c);
      return;
    }
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513f78)[iVar2 * 0xc] & 1) != 0) {
    iVar2 = 0;
    if ((_DAT_105142c4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_105142cc);
    fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513e50);
    iVar2 = 0;
    *(float *)(param_2 + 0x1c) =
         (float)(fVar3 * (float10)unaff_retaddr + (float10)*(float *)(param_2 + 0x1c));
    if ((_DAT_105142c4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    unaff_retaddr = *(float *)(iVar2 * 0x10 + 0x2c + DAT_105142cc);
    fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513e68);
    *(float *)(param_2 + 0x1c) =
         (float)((float10)*(float *)(param_2 + 0x1c) - fVar3 * (float10)fVar1);
  }
  if ((_DAT_105142c4 & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513ef8);
  *(float *)(param_2 + 0x1c) =
       (float)(fVar3 * (float10)unaff_retaddr + (float10)*(float *)(param_2 + 0x1c));
  if ((_DAT_105142c4 & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513f10);
  *(float *)(param_2 + 0x1c) =
       (float)((float10)*(float *)(param_2 + 0x1c) - fVar3 * (float10)fStack_4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10102f70(int *param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float unaff_ESI;
  float10 fVar3;
  
  iVar2 = 0;
  if ((_DAT_1051424c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_10514254);
  fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513da8);
  *(float *)(param_2 + 0x20) =
       (float)(fVar3 * (float10)unaff_ESI + (float10)*(float *)(param_2 + 0x20));
  if ((_DAT_1051424c & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513d90);
  *(float *)(param_2 + 0x20) = (float)((float10)*(float *)(param_2 + 0x20) - fVar3 * (float10)fVar1)
  ;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10103010(int *param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float unaff_ESI;
  float10 fVar4;
  float10 fVar5;
  int unaff_retaddr;
  undefined *puVar6;
  float fStack_8;
  
  iVar2 = (**(code **)(*param_1 + 0x6c))();
  if (iVar2 == 0) {
LAB_10103116:
    iVar2 = (**(code **)(*param_1 + 0x6c))();
    if (iVar2 != 0) {
      iVar2 = 0;
      if ((_DAT_1051460c & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_10514614) != 0) {
        iVar2 = 0;
        if ((_DAT_10511a04 & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar4 = (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_10511a0c) * (float10)0.017453292;
        puVar6 = &DAT_10513f40;
        fsin(fVar4);
        fVar4 = (float10)fcos(fVar4);
        (**(code **)(*param_1 + 0x28))();
        fVar5 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513f28);
        fVar1 = (float)((float10)(float)fVar4 - fVar5 * (float10)unaff_ESI);
        (**(code **)(*param_1 + 0x28))(&DAT_10513f10);
        fVar4 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513ef8);
        iVar2 = 0;
        if ((_DAT_1051433c & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        *(float *)((int)fVar1 + 0x18) =
             *(float *)(iVar2 * 0x10 + 0x2c + DAT_10514344) *
             (float)(fVar4 * (float10)(float)puVar6 + (float10)unaff_ESI) +
             *(float *)((int)fVar1 + 0x18);
        return;
      }
    }
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if (((&DAT_10513e88)[iVar2 * 0xc] & 1) == 0) {
      iVar2 = 0;
      if ((_DAT_1051433c & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_10514344);
      fVar4 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513f40);
      *(float *)(param_2 + 0x18) =
           (float)(fVar4 * (float10)fStack_8 + (float10)*(float *)(param_2 + 0x18));
      if ((_DAT_105143b4 & 0x200) != 0) {
        (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar4 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513f28);
      *(float *)(param_2 + 0x18) =
           (float)((float10)*(float *)(param_2 + 0x18) - fVar4 * (float10)fVar1);
    }
    return;
  }
  iVar2 = 0;
  if ((_DAT_10514594 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051459c) == 0) goto LAB_10103116;
  fVar4 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513f40);
  if (fVar4 == (float10)0.0) {
    fVar4 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513ef8);
    if (fVar4 == (float10)0.0) {
      fVar4 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513f28);
      if (fVar4 == (float10)0.0) {
        fVar4 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513f10);
        iVar2 = 0;
        if (fVar4 == (float10)0.0) goto LAB_101030d4;
      }
    }
  }
  iVar2 = 1;
LAB_101030d4:
  iVar3 = 0;
  if ((_DAT_1051433c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  *(float *)(unaff_retaddr + 0x18) =
       *(float *)(iVar3 * 0x10 + 0x2c + DAT_10514344) * (float)iVar2 +
       *(float *)(unaff_retaddr + 0x18);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101032e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if ((_DAT_10514774 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_1051477c);
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (iVar2 == iVar1) {
    iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if ((*(char *)(iVar1 * 0xb8 + 0x98 + param_1) == '\0') && (*(char *)(param_1 + 6) != '\0')) {
      FUN_10104f90(param_3);
    }
  }
  FUN_100fff80(param_2,param_3);
  iVar1 = 0;
  if ((_DAT_10514774 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_1051477c);
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (iVar2 == iVar1) {
    FUN_101051d0(param_2,param_3);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int __thiscall FUN_101033c0(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((_DAT_10514774 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar2 = *(int *)((iVar3 + 3) * 0x10 + DAT_1051477c);
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (iVar3 == iVar2) {
    iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
    puVar1 = (uint *)(iVar3 * 0xb8 + 0xd0 + param_1);
    *puVar1 = *puVar1 | param_2;
    iVar3 = iVar3 * 0xb8 + 0xd0 + param_1;
  }
  return iVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10103430(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1051442c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(int *)((iVar1 + 3) * 0x10 + DAT_10514434);
}



undefined4 * __thiscall FUN_10103460(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_2 & 2) == 0) {
    *param_1 = CUserCmd::vftable;
    if ((param_2 & 1) != 0) {
      FUN_100012f0(param_1);
    }
    return param_1;
  }
  iVar1 = param_1[-1];
  puVar2 = param_1 + iVar1 * 0x16;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = puVar2 + -0x16;
    *puVar2 = CUserCmd::vftable;
  }
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1 + -1);
  }
  return param_1 + -1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101034c0(void)

{
  int iVar1;
  undefined1 *puStack_10;
  undefined1 auStack_c [12];
  
  iVar1 = 0;
  if ((_DAT_10515434 & 0x200) != 0) {
    puStack_10 = (undefined1 *)0x101034de;
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051543c) == 0) {
    puStack_10 = (undefined1 *)0x10103500;
    iVar1 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x90))();
    if (iVar1 == 0) {
      puStack_10 = auStack_c;
      (**(code **)(*DAT_104f319c + 0x4c))();
      puStack_10 = (undefined1 *)0x0;
      (**(code **)(*DAT_104f319c + 0x50))(&puStack_10);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __thiscall FUN_10103530(int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_105147ec & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_105147f4) != 0) {
    iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if ((float10)*(float *)(iVar1 * 0xb8 + 0x40 + param_1) <= (float10)0) {
      return (float10)0;
    }
    iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if (*(float *)(iVar1 * 0xb8 + 0x40 + param_1) < param_2) {
      iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
      param_2 = *(float *)(iVar1 * 0xb8 + 0x40 + param_1);
    }
    iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
    *(float *)(iVar1 * 0xb8 + 0x40 + param_1) = *(float *)(iVar1 * 0xb8 + 0x40 + param_1) - param_2;
  }
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (((&DAT_10513fc0)[iVar1 * 0xc] & 1) == 0) {
    return (float10)param_2;
  }
  iVar1 = 0;
  if ((_DAT_10513ff4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_10513ffc) * (float10)param_2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10103670(int *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float unaff_retaddr;
  
  iVar3 = 0;
  if ((_DAT_10515434 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_1051543c) == 0) {
    iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if (((&DAT_10513e88)[iVar3 * 0xc] & 1) != 0) {
      (**(code **)(*DAT_1051dfc0 + 0x24))();
      iVar3 = 0;
      if ((_DAT_105140e4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar1 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_105140ec);
      fVar5 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513f40);
      iVar3 = 0;
      *param_3 = (float)((float10)*param_3 - fVar5 * (float10)param_2 * (float10)unaff_retaddr);
      if ((_DAT_105140e4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar2 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_105140ec);
      fVar5 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513f28);
      *param_3 = (float)(fVar5 * (float10)fVar1 * (float10)fVar2 + (float10)*param_3);
    }
    (**(code **)(*param_1 + 0x28))(&DAT_10513e38);
    fVar5 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_10513e20);
    iVar3 = 0;
    if ((_DAT_105140e4 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar4 = 0;
    *param_3 = *param_3 -
               *(float *)(iVar3 * 0x10 + 0x2c + DAT_105140ec) * unaff_retaddr * (float)param_1;
    if ((_DAT_105140e4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *param_3 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_105140ec) * (float)fVar5 * (float)param_1 +
               *param_3;
    if (unaff_retaddr == 0.0) {
      if ((float)fVar5 != 0.0) {
        (**(code **)(*DAT_1051dfc0 + 0x24))();
        return;
      }
    }
    else {
      (**(code **)(*DAT_1051dfc0 + 0x24))();
    }
  }
  return;
}



void FUN_10103830(undefined4 param_1)

{
  float10 fVar1;
  undefined4 unaff_retaddr;
  undefined1 local_c [2];
  undefined1 auStack_a [10];
  
  fVar1 = (float10)FUN_10103530(param_1);
  if ((float10)0 < fVar1) {
    (**(code **)(*DAT_104f319c + 0x4c))(local_c);
    FUN_101029b0(unaff_retaddr,local_c + -4);
    FUN_10103670(unaff_retaddr,local_c + -4);
    FUN_10102bf0(local_c + -4);
    (**(code **)(*DAT_104f319c + 0x50))(local_c + -4);
  }
  return;
}



void __thiscall FUN_101038c0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  puVar1 = (undefined4 *)(iVar2 * 0xb8 + 0xd8 + param_1);
  if (param_2 == (int *)0x0) {
    *puVar1 = 0xffffffff;
    return;
  }
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *puVar1 = *puVar3;
  return;
}



void __thiscall FUN_10103910(int *param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  int unaff_ESI;
  int local_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined **local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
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
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_58 = CUserCmd::vftable;
  local_38 = 0;
  local_54 = 0;
  local_18 = 0;
  local_50 = 0;
  local_14 = 0;
  local_34 = 0;
  local_10 = 0;
  local_30 = 0;
  local_c = 0;
  local_2c = 0;
  local_8 = 0;
  local_28 = 0;
  local_4 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1e = 0;
  local_1c = 0;
  if (param_3 != '\0') {
    FUN_10103830(param_2);
    FUN_10102ce0(&local_58);
    FUN_10102f70(&local_58);
    FUN_10103010(&local_58);
    FUN_101032e0(param_2,&local_58);
  }
  (**(code **)(*DAT_104f319c + 0x4c))(&local_64);
  local_3c = (**(code **)(*param_1 + 8))(0);
  local_4c = local_64;
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  param_1[iVar2 * 0x2e + 0x30] = unaff_ESI;
  param_1[iVar2 * 0x2e + 0x31] = unaff_EBX;
  param_1[iVar2 * 0x2e + 0x32] = local_64;
  piVar3 = (int *)FUN_101c1910();
  cVar1 = (**(code **)(*piVar3 + 0x54))(local_4,auStack_60);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_104f319c + 0x50))(auStack_5c);
    (**(code **)(*(int *)PTR_DAT_104ba614 + 0x34))(auStack_60);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10103a90(int *param_1,int param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int unaff_EBX;
  int unaff_retaddr;
  int iStack_10;
  int aiStack_c [3];
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar2 = (param_2 % 0x5a) * 0x58 + param_1[iVar2 * 0x2e + 0x35];
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined1 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined2 *)(iVar2 + 0x38) = 0;
  *(undefined2 *)(iVar2 + 0x3a) = 0;
  *(undefined1 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  *(undefined4 *)(iVar2 + 0x50) = 0;
  *(undefined4 *)(iVar2 + 0x54) = 0;
  *(int *)(iVar2 + 4) = param_2;
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(PTR_DAT_104aa844 + 0x18);
  if (param_4 == '\0') {
    iVar3 = 0;
    if ((_DAT_10514684 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_1051468c) == 0) {
      iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
      if (((char)param_1[iVar3 * 0x2e + 0x26] == '\0') && (*(char *)((int)param_1 + 6) != '\0')) {
        FUN_101045a0(&iStack_10,&param_4);
        (**(code **)(*param_1 + 0x60))();
      }
      goto LAB_10103c25;
    }
  }
  iVar3 = 0;
  if ((_DAT_10514774 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar3 = *(int *)((iVar3 + 3) * 0x10 + DAT_1051477c);
  iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (iVar4 == iVar3) {
    FUN_10103830(param_3);
    FUN_10102ce0(iVar2);
    FUN_10102f70(iVar2);
    FUN_10103010(iVar2);
  }
  FUN_101032e0(param_3,iVar2);
LAB_10103c25:
  (**(code **)(*DAT_104f319c + 0x4c))(aiStack_c);
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(undefined *)(iVar2 + 0x28) = (&DAT_10513fd8)[iVar3 * 4];
  piVar6 = DAT_104f319c;
  *(undefined4 *)(&DAT_10513fd8 + iVar3 * 4) = 0;
  iVar3 = (**(code **)(*piVar6 + 0x1f0))();
  uVar7 = param_1[iVar3 * 0x2e + 0x36];
  if (((uVar7 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4) + 4) == uVar7 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4) != 0)) {
    iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
    uVar7 = param_1[iVar3 * 0x2e + 0x36];
    if ((uVar7 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4) + 4) != uVar7 >> 0xc)) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = *(int **)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4);
    }
    uVar5 = (**(code **)(piVar6[2] + 0x24))();
    *(undefined4 *)(iVar2 + 0x2c) = uVar5;
    uVar5 = (**(code **)(*piVar6 + 0x314))();
    *(undefined4 *)(iVar2 + 0x30) = uVar5;
    iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
    param_1[iVar3 * 0x2e + 0x36] = -1;
    param_2 = unaff_retaddr;
  }
  uVar5 = (**(code **)(*param_1 + 8))(1);
  *(undefined4 *)(iVar2 + 0x24) = uVar5;
  iVar3 = 0;
  if ((_DAT_1051451c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_10514524) != 0) {
    if (*(float *)(iVar2 + 0x18) <= 0.0) {
      if (*(float *)(iVar2 + 0x18) < 0.0) {
        *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) | 0x10;
      }
    }
    else {
      *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) | 8;
    }
  }
  *(int *)(iVar2 + 0xc) = unaff_EBX;
  *(int *)(iVar2 + 0x10) = iStack_10;
  *(int *)(iVar2 + 0x14) = aiStack_c[0];
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  param_1[iVar3 * 0x2e + 0x30] = unaff_EBX;
  param_1[iVar3 * 0x2e + 0x31] = iStack_10;
  param_1[iVar3 * 0x2e + 0x32] = aiStack_c[0];
  piVar6 = (int *)FUN_101c1910();
  cVar1 = (**(code **)(*piVar6 + 0x54))(unaff_retaddr,iVar2);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_104f319c + 0x50))((int *)(iVar2 + 0xc));
  }
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  param_1[iVar3 * 0x2e + 0x33] = *(int *)(iVar2 + 0x18);
  uVar7 = FUN_102ce810(param_2);
  *(uint *)(iVar2 + 0x34) = uVar7 & 0x7fffffff;
  FUN_100dfcc0(iVar2);
  FUN_100e0030(iVar2);
  return;
}



void __thiscall FUN_10103e60(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  undefined4 uStack_5c;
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
  local_24 = 0;
  local_20 = 0;
  local_10 = 0;
  local_1e = 0;
  local_c = 0;
  local_1c = 0;
  local_8 = 0;
  local_4 = 0;
  uStack_5c = param_3;
  local_58 = CUserCmd::vftable;
  uVar1 = (**(code **)(*param_1 + 0x20))();
  FUN_10158dd0(unaff_retaddr,uVar1,&uStack_5c);
  return;
}



void __thiscall FUN_10103ef0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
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
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_58 = CUserCmd::vftable;
  local_3c = 0;
  local_54 = 0;
  local_38 = 0;
  local_50 = 0;
  local_18 = 0;
  local_34 = 0;
  local_14 = 0;
  local_30 = 0;
  local_10 = 0;
  local_2c = 0;
  local_c = 0;
  local_28 = 0;
  local_8 = 0;
  local_24 = 0;
  local_4 = 0;
  local_20 = 0;
  local_1e = 0;
  local_1c = 0;
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_10157ad0(param_2,(param_3 % 0x5a) * 0x58 + *(int *)(iVar1 * 0xb8 + param_1 + 0xd4),&local_58);
  return;
}



undefined4 __thiscall FUN_10103fc0(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_retaddr;
  undefined4 local_58;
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
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_58 = CUserCmd::vftable;
  local_4 = 0;
  local_54 = 0;
  local_50 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1e = 0;
  local_1c = 0;
  if (param_3 != -1) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_3);
    if (puVar2 != (undefined4 *)0x0) goto LAB_10104055;
  }
  puVar2 = &local_58;
LAB_10104055:
  iVar3 = (**(code **)(*param_1 + 0x20))(param_4);
  if (iVar3 == 0) {
    iVar3 = (int)register0x00000010 + -0x5c;
  }
  FUN_10158dd0(param_2,iVar3,puVar2);
  if (*(char *)(param_2 + 0x10) == '\0') {
    return 1;
  }
  Msg("WARNING! User command buffer overflow(%i %i), last cmd was %i bits long\n",uVar1,param_3,
      *(int *)(param_2 + 0xc) - unaff_retaddr);
  return 0;
}



void __fastcall FUN_101040c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar5 = (undefined4 *)(param_1 + 0xd4);
  local_4 = 2;
  do {
    puVar1 = (undefined4 *)FUN_10001310(0x1ef4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = puVar1 + 1;
      *puVar1 = 0x5a;
      iVar4 = 0x59;
      puVar1 = puVar1 + 6;
      puVar3 = puVar2;
      do {
        *puVar3 = CUserCmd::vftable;
        puVar1[-4] = 0;
        puVar1[-3] = 0;
        puVar1[-2] = 0;
        puVar1[-1] = 0;
        puVar3 = puVar3 + 0x16;
        *puVar1 = 0;
        puVar1[4] = 0;
        puVar1[1] = 0;
        *(undefined1 *)(puVar1 + 5) = 0;
        puVar1[2] = 0;
        puVar1[6] = 0;
        puVar1[3] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        *(undefined2 *)(puVar1 + 9) = 0;
        *(undefined2 *)((int)puVar1 + 0x26) = 0;
        *(undefined1 *)(puVar1 + 10) = 0;
        puVar1[0xb] = 0;
        puVar1[0xc] = 0;
        iVar4 = iVar4 + -1;
        puVar1[0xd] = 0;
        puVar1[0xe] = 0;
        puVar1[0xf] = 0;
        puVar1[0x10] = 0;
        puVar1 = puVar1 + 0x16;
      } while (-1 < iVar4);
    }
    *puVar5 = puVar2;
    puVar5 = puVar5 + 0x2e;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  FUN_10104460();
  FUN_10100cc0();
  FUN_100fce70();
  FUN_10105170();
  return;
}



undefined4 __thiscall FUN_101041d0(undefined4 param_1,byte param_2)

{
  FUN_102c6150();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101041f0(int *param_1)

{
  code *pcVar1;
  BOOL BVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  if ((*(char *)((int)param_1 + 6) == '\0') && (*(char *)((int)param_1 + 5) != '\0')) {
    if (*(char *)((int)param_1 + 0x27) != '\0') {
      BVar2 = SystemParametersInfoA(4,0,param_1 + 6,0);
      *(bool *)(param_1 + 2) = BVar2 != 0;
    }
    pcVar1 = *(code **)(*param_1 + 0x60);
    *(undefined1 *)((int)param_1 + 6) = 1;
    (*pcVar1)();
    iVar5 = 0;
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\in_mouse.cpp",0x80,iVar5);
      puVar3 = (undefined4 *)FUN_10100f50();
      *puVar3 = 0;
      iVar4 = FUN_10100f50();
      *(undefined4 *)(iVar4 + 4) = 0;
      FUN_100992b0();
      iVar5 = iVar5 + 1;
    } while (iVar5 < 2);
  }
  return;
}



void __fastcall FUN_10104280(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if ((*(char *)(param_1 + 6) != '\0') && (*(char *)(param_1 + 5) != '\0')) {
    if (*(char *)(param_1 + 8) != '\0') {
      SystemParametersInfoA(4,0,(PVOID)(param_1 + 0xc),0);
    }
    *(undefined1 *)(param_1 + 6) = 0;
    (**(code **)(*DAT_105831a8 + 200))(2);
    iVar3 = 0;
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\in_mouse.cpp",0x9d,iVar3);
      puVar1 = (undefined4 *)FUN_10100f50();
      *puVar1 = 0;
      iVar2 = FUN_10100f50();
      *(undefined4 *)(iVar2 + 4) = 0;
      FUN_100992b0();
      iVar3 = iVar3 + 1;
    } while (iVar3 < 2);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10104310(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  BOOL BVar5;
  int aiStack_10c [3];
  undefined1 auStack_100 [256];
  
  if ((((*(char *)(param_1 + 6) != '\0') && (*(char *)(param_1 + 5) != '\0')) &&
      (*(char *)(param_1 + 0x27) != '\0')) && (*(char *)(param_1 + 8) != '\0')) {
    iVar2 = 0;
    if ((_DAT_105158e4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar3 = 0;
    aiStack_10c[2] = *(undefined4 *)((iVar2 + 3) * 0x10 + DAT_105158ec);
    if ((_DAT_10515344 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar2 = 0;
    aiStack_10c[0] = *(int *)((iVar3 + 3) * 0x10 + DAT_1051534c);
    if ((_DAT_105152cc & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    bVar1 = false;
    aiStack_10c[1] = *(undefined4 *)((iVar2 + 3) * 0x10 + DAT_105152d4);
    iVar2 = 0;
    do {
      if ((*(char *)(param_1 + 0x24 + iVar2) != '\0') &&
         (iVar3 = aiStack_10c[iVar2], iVar3 != *(int *)(param_1 + 0x18 + iVar2 * 4))) {
        bVar1 = true;
        *(int *)(param_1 + 0x18 + iVar2 * 4) = iVar3;
        if (iVar2 == 0) {
          pcVar4 = "m_mouseaccel1";
        }
        else if (iVar2 == 1) {
          pcVar4 = "m_mouseaccel2";
        }
        else {
          pcVar4 = "m_mousespeed";
        }
        FUN_102c5470(auStack_100,0x100,"Mouse parameter \'%s\' set to %i\n",pcVar4,iVar3);
        DevMsg("%s",auStack_100);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    if (bVar1) {
      BVar5 = SystemParametersInfoA(4,0,(PVOID)(param_1 + 0x18),0);
      *(bool *)(param_1 + 8) = BVar5 != 0;
    }
  }
  return;
}



void __fastcall FUN_10104460(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  BOOL BVar4;
  
  piVar1 = (int *)CommandLine_Tier0();
  iVar2 = (**(code **)(*piVar1 + 0x28))("-nomouse");
  if (iVar2 == 0) {
    iVar2 = 0;
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\in_mouse.cpp",0xeb,iVar2);
      iVar3 = FUN_10100f50();
      *(undefined4 *)(iVar3 + 8) = 0;
      iVar3 = FUN_10100f50();
      *(undefined4 *)(iVar3 + 0xc) = 0;
      FUN_100992b0();
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined1 *)(param_1 + 0x27) = 0;
    piVar1 = (int *)CommandLine_Tier0();
    iVar2 = (**(code **)(*piVar1 + 0x28))("-useforcedmparms");
    if (iVar2 != 0) {
      BVar4 = SystemParametersInfoA(3,0,(undefined4 *)(param_1 + 0xc),0);
      *(bool *)(param_1 + 0x27) = BVar4 != 0;
      if (BVar4 != 0) {
        piVar1 = (int *)CommandLine_Tier0();
        iVar2 = (**(code **)(*piVar1 + 0x28))("-noforcemspd");
        if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 0x26) = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x14);
        }
        piVar1 = (int *)CommandLine_Tier0();
        iVar2 = (**(code **)(*piVar1 + 0x28))("-noforcemaccel");
        if (iVar2 != 0) {
          *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0xc);
          *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x10);
          return;
        }
        *(undefined1 *)(param_1 + 0x24) = 1;
        *(undefined1 *)(param_1 + 0x25) = 1;
      }
    }
  }
  return;
}



void FUN_10104560(void)

{
  int *unaff_retaddr;
  undefined1 local_8 [4];
  int *local_4;
  
  (**(code **)(*DAT_104f319c + 0x14))();
  *local_4 = (int)local_8 >> 1;
  *unaff_retaddr = (int)&local_4 >> 1;
  return;
}



void FUN_101045a0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_10100f50();
  *param_1 = *puVar1;
  iVar2 = FUN_10100f50();
  *param_2 = *(undefined4 *)(iVar2 + 4);
  puVar1 = (undefined4 *)FUN_10100f50();
  *puVar1 = 0;
  iVar2 = FUN_10100f50();
  *(undefined4 *)(iVar2 + 4) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101045e0(int *param_1,float *param_2,int param_3,float param_4,float param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar2 = FUN_10100d50();
  if ((*(byte *)(iVar2 + 8) & 1) == 0) {
    iVar2 = 0;
    if ((_DAT_105144a4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_105144ac) != 0) goto LAB_1010470b;
    iVar2 = (**(code **)(*param_1 + 0x6c))();
    if (iVar2 == 0) {
LAB_101046db:
      iVar2 = 0;
      if ((_DAT_10515614 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      param_2[1] = param_2[1] - *(float *)(iVar2 * 0x10 + 0x2c + DAT_1051561c) * param_4;
    }
    else {
      iVar2 = 0;
      if ((_DAT_10514594 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051459c) == 0) goto LAB_101046db;
      if (param_4 != 0.0) {
        iVar2 = FUN_10100f50();
        iVar3 = 0;
        if ((_DAT_10515614 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        *(float *)(iVar2 + 0x74) =
             *(float *)(iVar2 + 0x74) - *(float *)(iVar3 * 0x10 + 0x2c + DAT_1051561c) * param_4;
        iVar2 = FUN_10100f50();
        FUN_102c6670(*(float *)(iVar2 + 0x74) - param_2[1]);
      }
    }
  }
  else {
LAB_1010470b:
    iVar2 = 0;
    if ((_DAT_10515524 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *(float *)(param_3 + 0x1c) =
         *(float *)(iVar2 * 0x10 + 0x2c + DAT_1051552c) * param_4 + *(float *)(param_3 + 0x1c);
  }
  iVar2 = FUN_10100d50();
  if ((*(byte *)(iVar2 + 8) & 1) != 0) {
    iVar2 = 0;
    if ((_DAT_1051586c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *(float *)(param_3 + 0x18) =
         *(float *)(param_3 + 0x18) - *(float *)(iVar2 * 0x10 + 0x2c + DAT_10515874) * param_5;
    goto LAB_101048a1;
  }
  iVar2 = (**(code **)(*param_1 + 0x6c))();
  if (iVar2 == 0) {
LAB_101047d8:
    fVar4 = (float10)(**(code **)(*(int *)PTR_DAT_104af9e8 + 0x44))();
    *param_2 = (float)(fVar4 * (float10)param_5 + (float10)*param_2);
  }
  else {
    iVar2 = 0;
    if ((_DAT_10514594 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051459c) == 0) goto LAB_101047d8;
    if (param_5 != 0.0) {
      iVar2 = FUN_10100f50();
      fVar4 = (float10)(**(code **)(*(int *)PTR_DAT_104af9e8 + 0x44))();
      *(float *)(iVar2 + 0x70) =
           (float)(fVar4 * (float10)param_5 + (float10)*(float *)(iVar2 + 0x70));
      iVar2 = FUN_10100f50();
      FUN_102c6670(*(float *)(iVar2 + 0x70) - *param_2);
    }
  }
  iVar2 = 0;
  if ((_DAT_1051415c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_10514164) < *param_2) {
    iVar2 = 0;
    if ((_DAT_1051415c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *param_2 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_10514164);
  }
  iVar2 = 0;
  if ((_DAT_105141d4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*param_2 < -*(float *)(iVar2 * 0x10 + 0x2c + DAT_105141dc)) {
    iVar2 = 0;
    if ((_DAT_105141d4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *param_2 = -*(float *)(iVar2 * 0x10 + 0x2c + DAT_105141dc);
  }
LAB_101048a1:
  uVar1 = FUN_10323720();
  *(undefined2 *)(param_3 + 0x38) = uVar1;
  uVar1 = FUN_10323720();
  *(undefined2 *)(param_3 + 0x3a) = uVar1;
  return;
}



void FUN_10104900(undefined4 param_1,undefined4 param_2)

{
  FUN_1015ee20(param_1,param_2);
  return;
}



void FUN_10104920(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *unaff_retaddr;
  undefined1 *puVar5;
  uint **ppuVar6;
  undefined1 *puStack_20;
  uint **ppuStack_1c;
  int iStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  uint *puStack_c;
  uint *puStack_8;
  uint *puStack_4;
  
  ppuStack_1c = (uint **)0x10104933;
  cVar1 = (**(code **)(*DAT_105831a8 + 0xcc))();
  if (cVar1 != '\0') {
    ppuStack_1c = &puStack_c;
    puStack_20 = auStack_10;
    (**(code **)(*DAT_104f319c + 0x14))();
    FUN_1015ee20(&ppuStack_1c,&puStack_20);
    ppuStack_1c = (uint **)((int)ppuStack_1c - (iStack_18 >> 1));
    puStack_20 = puStack_20 + -(iStack_14 >> 1);
    ppuVar6 = &puStack_c;
    puVar5 = auStack_10;
    (**(code **)(*DAT_105831a8 + 0x94))();
    uVar3 = (int)ppuVar6 + iStack_18 / 2;
    puVar5 = puVar5 + iStack_14 / 2;
    if (puStack_4 != (uint *)0x0) {
      *puStack_4 = uVar3;
    }
    if (unaff_retaddr != (int *)0x0) {
      *unaff_retaddr = (int)puVar5;
    }
    uVar3 = ((int)uVar3 < 0) - 1 & uVar3;
    iVar2 = FUN_1009e590();
    if (iVar2 < (int)uVar3) {
      uVar3 = FUN_1009e590();
    }
    uVar4 = ((int)puVar5 < 0) - 1 & (uint)puVar5;
    iVar2 = FUN_1009e570();
    if (iVar2 < (int)uVar4) {
      uVar4 = FUN_1009e570();
    }
    *puStack_c = uVar3;
    *puStack_8 = uVar4;
  }
  return;
}



void FUN_10104a30(undefined4 param_1,undefined4 param_2)

{
  FUN_1015ee40(param_1,param_2);
  return;
}



void __fastcall FUN_10104a50(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 6) != '\0') {
    iVar3 = 0;
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\in_mouse.cpp",0x2b5,iVar3);
      puVar1 = (undefined4 *)FUN_10100f50();
      *puVar1 = 0;
      iVar2 = FUN_10100f50();
      *(undefined4 *)(iVar2 + 4) = 0;
      FUN_100992b0();
      iVar3 = iVar3 + 1;
    } while (iVar3 < 2);
  }
  return;
}



float10 __fastcall FUN_10104ab0(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  if (DAT_1051ef68 == 0) {
    DAT_1051ef68 = (**(code **)(*DAT_10580c68 + 0x34))("sv_cheats");
  }
  iVar3 = 0;
  if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar2 = DAT_1051ef68;
  fVar1 = *(float *)(iVar3 * 0x10 + 0x2c + *(int *)(param_1 + 0x1c));
  fVar4 = (float10)fVar1;
  if (DAT_1051ef68 != 0) {
    iVar3 = 0;
    if ((*(uint *)(DAT_1051ef68 + 0x14) & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar4 = (float10)fVar1;
    if (*(int *)((iVar3 + 3) * 0x10 + *(int *)(iVar2 + 0x1c)) == 0) {
      if ((float10)0 < fVar4) {
        return (float10)0.022;
      }
      fVar4 = (float10)-0.022;
    }
  }
  return fVar4;
}



void FUN_10104b60(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar2 = local_8;
  puVar1 = local_4;
  (**(code **)(*DAT_104f319c + 0x14))(puVar1,local_8);
  FUN_1015ee40((int)puVar2 >> 1,(int)puVar1 >> 1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10104b90(float param_1,float param_2,float *param_3,float *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_105153bc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_105153c4) == 0) {
    *param_3 = param_1;
    *param_4 = param_2;
  }
  else {
    iVar1 = FUN_10100f50();
    *param_3 = (*(float *)(iVar1 + 8) + param_1) * 0.5;
    iVar1 = FUN_10100f50();
    *param_4 = (*(float *)(iVar1 + 0xc) + param_2) * 0.5;
  }
  iVar1 = FUN_10100f50();
  *(float *)(iVar1 + 8) = param_1;
  iVar1 = FUN_10100f50();
  *(float *)(iVar1 + 0xc) = param_2;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10104c30(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  FUN_100e1720();
  fVar5 = (float10)FUN_100e19c0();
  if (fVar5 == (float10)0.0) {
    iVar4 = 0;
    if ((_DAT_1051577c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar5 = (float10)*(float *)(iVar4 * 0x10 + 0x2c + DAT_10515784);
  }
  else {
    FUN_100e1720();
    fVar5 = (float10)FUN_100e19c0();
  }
  iVar4 = 0;
  fVar1 = (float)fVar5;
  if ((_DAT_10515704 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    fVar5 = (float10)fVar1;
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_1051570c) == 0) {
    *param_1 = (float)((float10)*param_1 * fVar5);
    *param_2 = (float)(fVar5 * (float10)*param_2);
  }
  else {
    iVar4 = 0;
    if ((_DAT_1051568c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10515694);
    iVar4 = 0;
    if ((_DAT_105154ac & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar3 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_105154b4);
    if ((_DAT_10515254 & 0x200) != 0) {
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar5 = (float10)FUN_10324df0();
    fVar5 = fVar5 * (float10)fVar2 + (float10)fVar1;
    fVar6 = (float10)fVar3;
    if (((float10)0.0001 < fVar6) && (fVar6 < fVar5)) {
      fVar5 = fVar6;
    }
    iVar4 = 0;
    *param_1 = (float)((float10)*param_1 * fVar5);
    *param_2 = (float)(fVar5 * (float10)*param_2);
    if ((_DAT_10515704 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + DAT_1051570c) == 2) {
      iVar4 = 0;
      if ((_DAT_10515614 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *param_1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1051561c) * *param_1;
      fVar5 = (float10)(**(code **)(*(int *)PTR_DAT_104af9e8 + 0x44))();
      *param_2 = (float)(fVar5 * (float10)*param_2);
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10104e20(int *param_1)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_ESI;
  uint unaff_EDI;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  undefined1 auStack_8 [8];
  
  iVar2 = 0;
  if ((_DAT_105157f4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_105157fc) != 0) {
    iVar2 = 0;
    if ((_DAT_10515434 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051543c) != 0) {
      (**(code **)(*DAT_104f319c + 0x14))(&iStack_c,auStack_8);
      uVar5 = unaff_ESI;
      if (*(char *)((int)param_1 + 6) != '\0') {
        FUN_1015ee20(auStack_8 + -0x14,auStack_8 + -0x10);
        uVar4 = uStack_14 - 1;
        if ((int)unaff_EDI <= (int)uVar4) {
          uVar4 = ((int)unaff_EDI < 0) - 1 & unaff_EDI;
        }
        uVar5 = iStack_10 - 1;
        if ((int)unaff_ESI <= (int)uVar5) {
          uVar5 = ((int)unaff_ESI < 0) - 1 & unaff_ESI;
        }
        FUN_1015ee40(uVar4,uVar5);
      }
      iVar2 = FUN_10100f50();
      if ((*(char *)(iVar2 + 0x6c) == '\0') &&
         (cVar1 = (**(code **)(*DAT_105831a8 + 0x194))(), cVar1 != '\0')) {
        FUN_1015ee20(auStack_8 + -0x10,&iStack_c);
        pfVar3 = (float *)FUN_10100f50();
        *pfVar3 = (float)(int)(uVar5 - (uStack_14 >> 1)) + *pfVar3;
        iVar2 = FUN_10100f50();
        *(float *)(iVar2 + 4) = (float)(iStack_c - (iStack_10 >> 1)) + *(float *)(iVar2 + 4);
        (**(code **)(*param_1 + 0x60))();
      }
    }
  }
  return;
}



void __fastcall FUN_10104f90(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_1c [2];
  undefined1 auStack_1a [2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  undefined1 local_c [4];
  undefined4 uStack_8;
  
  puVar6 = local_c;
  (**(code **)(*DAT_104f319c + 0x4c))(puVar6);
  FUN_10104310();
  (**(code **)(*DAT_1051dfc0 + 0x24))();
  iVar2 = FUN_10100f50();
  if (*(char *)(iVar2 + 0x6c) == '\0') {
    cVar1 = (**(code **)(*DAT_105831a8 + 0xcc))();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x44))();
      puVar3 = (undefined4 *)FUN_10100f50();
      uStack_14 = *puVar3;
      iVar2 = FUN_10100f50();
      uStack_18 = *(undefined4 *)(iVar2 + 4);
      puVar3 = (undefined4 *)FUN_10100f50();
      *puVar3 = 0;
      iVar2 = FUN_10100f50();
      *(undefined4 *)(iVar2 + 4) = 0;
      FUN_10104b90(uStack_14,uStack_18,auStack_1c,auStack_1c + -4);
      FUN_10104c30(auStack_1c,auStack_1c + -4);
      piVar4 = (int *)FUN_101c1910();
      puVar5 = auStack_1c + -4;
      (**(code **)(*piVar4 + 0x50))(auStack_1c,puVar5);
      FUN_101045e0(&uStack_18,uStack_8,puVar6,puVar5);
      (**(code **)(*param_1 + 0x60))();
    }
  }
  (**(code **)(*DAT_104f319c + 0x50))(auStack_10);
  return;
}



HWND FUN_101050d0(void)

{
  HMODULE hInstance;
  HWND hWnd;
  WNDCLASSEXA local_30;
  
  hInstance = GetModuleHandleA((LPCSTR)0x0);
  local_30.cbSize = 0x30;
  local_30.style = 0;
  local_30.lpfnWndProc = (WNDPROC)&DAT_101050c0;
  local_30.cbClsExtra = 0;
  local_30.cbWndExtra = 0;
  local_30.hIcon = (HICON)0x0;
  local_30.hCursor = (HCURSOR)0x0;
  local_30.hbrBackground = (HBRUSH)0x6;
  local_30.lpszMenuName = (LPCSTR)0x0;
  local_30.lpszClassName = "HL2-TrackIR";
  local_30.hIconSm = (HICON)0x0;
  local_30.hInstance = hInstance;
  RegisterClassExA(&local_30);
  hWnd = CreateWindowExA(0,"HL2-TrackIR",(LPCSTR)0x0,0xcf0000,-0x80000000,0,-0x80000000,0,(HWND)0x0,
                         (HMENU)0x0,hInstance,(LPVOID)0x0);
  if (hWnd != (HWND)0x0) {
    ShowWindow(hWnd,0);
    UpdateWindow(hWnd);
  }
  return hWnd;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10105170(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_10015310();
  if (cVar1 != '\0') {
    _DAT_10515c30 = 0;
    _DAT_10515c34 = 0;
    _DAT_10515c38 = 0;
    uVar2 = FUN_101050d0();
    uVar2 = FUN_102c2cf2(uVar2);
    Msg("TrackIR initialized [%d]\n",uVar2);
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}



void FUN_101051b0(void)

{
  char cVar1;
  
  cVar1 = FUN_10015310();
  if (cVar1 != '\0') {
    FUN_102c2d6c();
    Msg("TrackIR shut down\n");
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101051d0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  float unaff_ESI;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_74 [4];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined1 auStack_34 [52];
  
  cVar7 = FUN_10015310();
  if ((cVar7 != '\0') && (*(char *)(param_1 + 4) != '\0')) {
    iVar8 = 0;
    if ((_DAT_10515c54 & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar8 * 0x10 + 0x2c + DAT_10515c5c) == 1.0) {
      FUN_10105170();
      FUN_102c6690(0);
    }
    iVar8 = 0;
    if ((_DAT_10515adc & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar8 * 0x10 + 0x2c + DAT_10515ae4) == 1.0) {
      cVar7 = FUN_10015310();
      if (cVar7 != '\0') {
        FUN_102c2d6c();
        Msg("TrackIR shut down\n");
      }
      FUN_102c6690(0);
    }
    iVar8 = FUN_102c2d79(auStack_74);
    if (iVar8 == 0) {
      piVar9 = (int *)FUN_100579a0();
      iVar8 = 0;
      if ((_DAT_105159ec & 0x200) != 0) {
        iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar10 = 0;
      fVar4 = fStack_68 * 6.103888e-05 * *(float *)(iVar8 * 0x10 + 0x2c + DAT_105159f4) +
              _DAT_10515c34;
      if ((_DAT_10515a64 & 0x200) != 0) {
        iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar8 = 0;
      fVar5 = fStack_6c * 6.103888e-05 * *(float *)(iVar10 * 0x10 + 0x2c + DAT_10515a6c) +
              _DAT_10515c30;
      if ((_DAT_10515bcc & 0x200) != 0) {
        iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar6 = _DAT_10515c38 -
              fStack_70 * 6.103888e-05 * *(float *)(iVar8 * 0x10 + 0x2c + DAT_10515bd4);
      (**(code **)(*piVar9 + 0x234))();
      uVar11 = (**(code **)(*piVar9 + 0x234))(auStack_34);
      FUN_102bc180(uVar11);
      fStack_84 = fStack_5c * 6.103888e-05 * -1.0;
      fStack_80 = fStack_64 * 6.103888e-05;
      fStack_7c = fStack_60 * 6.103888e-05;
      FUN_102bb660(&fStack_84,auStack_34,auStack_74 + -0x28);
      iVar8 = 0;
      if ((_DAT_10515b54 & 0x200) != 0) {
        iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar10 = 0;
      fVar1 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_10515b5c) * unaff_ESI;
      if ((_DAT_10515974 & 0x200) != 0) {
        iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar8 = 0;
      fVar2 = *(float *)(iVar10 * 0x10 + 0x2c + DAT_1051597c) * uStack_98;
      if ((_DAT_10515ccc & 0x200) != 0) {
        iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar3 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_10515cd4) * fStack_94;
      piVar9[0x3c] = (int)fVar1;
      piVar9[0x3d] = (int)fVar2;
      piVar9[0x3e] = (int)fVar3;
      piVar9[0x3f] = (int)fVar5;
      piVar9[0x40] = (int)fVar4;
      piVar9[0x41] = (int)fVar6;
      *(float *)(param_2 + 0x40) = fVar5;
      *(float *)(param_2 + 0x44) = fVar4;
      *(float *)(param_2 + 0x48) = fVar6;
      *(float *)(param_2 + 0x4c) = fVar1;
      *(float *)(param_2 + 0x50) = fVar2;
      *(float *)(param_2 + 0x54) = fVar3;
    }
  }
  return;
}



void FUN_101054b0(void)

{
  int *piVar1;
  
  for (piVar1 = DAT_10515d30; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[3]) {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)piVar1[2])(*(undefined4 *)*piVar1);
      *(undefined4 *)*piVar1 = 0;
    }
  }
  return;
}



undefined4 FUN_101054f0(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_10515d30;
  do {
    if (piVar1 == (int *)0x0) {
      return 1;
    }
    iVar2 = (*(code *)piVar1[1])();
    if (iVar2 == 0) {
      if (*piVar1 != 0) {
        FUN_101054b0();
        return 0;
      }
    }
    else {
      *(int *)*piVar1 = iVar2;
    }
    piVar1 = (int *)piVar1[3];
  } while( true );
}



undefined4 FUN_10105530(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_104afa48;
  do {
    iVar1 = __stricmp(param_1,(char *)puVar2[1]);
    if (iVar1 == 0) {
      return *puVar2;
    }
    puVar2 = puVar2 + 3;
  } while ((int)puVar2 < 0x104afb08);
  return 0;
}



undefined2 FUN_10105570(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_84;
  undefined1 local_80 [6];
  undefined1 local_7a [122];
  
  FUN_102c53f0(local_80,param_1,0x80);
  uVar1 = 0;
  local_84 = 0;
  iVar2 = FUN_102c4bb0(local_80,"curve_",6);
  if (iVar2 == 0) {
    puVar3 = (undefined1 *)FUN_102c4f60(local_7a,"_to_curve_");
    uVar1 = *puVar3;
    *puVar3 = 0;
    local_84 = FUN_10105530(local_7a);
    *puVar3 = uVar1;
    uVar1 = FUN_10105530(puVar3 + 10);
  }
  return CONCAT11(local_84,uVar1);
}



undefined * FUN_10105600(uint param_1,char param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined *puVar3;
  char *pcVar4;
  
  uVar2 = param_1 >> 8 & 0xff;
  param_1 = param_1 & 0xff;
  if (param_2 == '\0') {
    if (param_1 < 0x10) {
      puVar3 = (&PTR_s_default_104afa4c)[param_1 * 3];
    }
    else {
      puVar3 = PTR_s_default_104afa4c;
    }
    if (uVar2 < 0x10) {
      pcVar4 = "curve_%s_to_curve_%s";
      puVar1 = (&PTR_s_default_104afa4c)[uVar2 * 3];
    }
    else {
      pcVar4 = "curve_%s_to_curve_%s";
      puVar1 = PTR_s_default_104afa4c;
    }
  }
  else {
    if (param_1 < 0x10) {
      puVar3 = (&PTR_s_Default_104afa50)[param_1 * 3];
    }
    else {
      puVar3 = PTR_s_Default_104afa50;
    }
    if (uVar2 < 0x10) {
      puVar1 = (&PTR_s_Default_104afa50)[uVar2 * 3];
    }
    else {
      puVar1 = PTR_s_Default_104afa50;
    }
    pcVar4 = "%s <-> %s";
  }
  FUN_102c5470(&DAT_10515dc0,0x100,pcVar4,puVar1,puVar3);
  return &DAT_10515dc0;
}



void FUN_101056b0(uint param_1,uint *param_2,uint *param_3)

{
  *param_2 = param_1 >> 8 & 0xff;
  *param_3 = param_1 & 0xff;
  return;
}



void FUN_101056d0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_1 == 7) {
    *param_2 = 0x3f451eb8;
    *param_3 = 0;
    *param_4 = 0x3f451eb8;
    return;
  }
  if (param_1 == 8) {
    *param_2 = 0x3f451eb8;
    *param_3 = 0xbf800000;
    *param_4 = 0x3f451eb8;
    return;
  }
  if (param_1 == 9) {
    *param_2 = 0x3f451eb8;
    *param_3 = 0x3f800000;
    *param_4 = 0x3f451eb8;
    return;
  }
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  return;
}



void FUN_10105750(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,
                 undefined4 param_5,float param_6,undefined4 *param_7)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 local_4;
  
  puVar4 = param_7;
  pfVar3 = param_4;
  pfVar2 = param_3;
  *param_7 = 0;
  param_7[1] = 0;
  param_7[2] = 0;
  switch(param_1) {
  case 0:
  case 1:
    break;
  case 2:
    fVar5 = (float10)fsin((float10)param_6 * (float10)1.5707963267948966);
    goto LAB_10105800;
  case 3:
    fVar5 = (float10)fsin(((float10)param_6 + (float10)1.0) * (float10)1.5707963267948966);
    FUN_10015510(param_3,param_4,(float)((float10)1 - fVar5),param_7);
    return;
  case 4:
    fVar1 = param_6 * param_6 * param_6;
    FUN_10015510(param_3,param_4,param_6 * param_6 * 3.0 - (fVar1 + fVar1),param_7);
    return;
  case 5:
    FUN_102bdb10(param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  case 6:
    fVar5 = (float10)param_6;
LAB_10105800:
    FUN_10015510(param_3,param_4,(float)fVar5,param_7);
    return;
  case 7:
  case 8:
  case 9:
    FUN_101056d0(param_1,&local_4,&param_1,&param_7);
    FUN_102bd970(local_4,param_1,param_7,param_2,param_3,param_4,param_5,param_6,puVar4);
    return;
  case 10:
    FUN_102bdab0(param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  case 0xb:
    FUN_102bcef0(param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  case 0xc:
    FUN_102bd280(param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  case 0xd:
    FUN_102bd0d0(param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  case 0xe:
    fVar1 = *param_4 - *param_3;
    if (fVar1 <= 0.0) {
      param_7[1] = param_3[1];
      return;
    }
    fVar5 = (float10)FUN_1004aa50(0x3a83126f,fVar1,param_6 * fVar1);
    puVar4[1] = (float)(((float10)pfVar3[1] - (float10)pfVar2[1]) * ((float10)1 - fVar5) +
                       (float10)pfVar2[1]);
    return;
  case 0xf:
    param_7[1] = param_3[1];
    return;
  default:
    Warning("Unknown interpolation type %d\n",param_1);
  }
  FUN_102bd390(param_2,param_3,param_4,param_5,param_6,puVar4);
  return;
}



undefined8 FUN_10105a30(undefined4 param_1)

{
  char *pcVar1;
  double dVar2;
  float local_88;
  float local_84;
  char local_80 [128];
  
  local_88 = 0.0;
  local_84 = 0.0;
  FUN_102c53f0(local_80,param_1,0x80);
  pcVar1 = _strtok(local_80,",");
  if (pcVar1 != (char *)0x0) {
    dVar2 = _atof(pcVar1);
    local_88 = (float)dVar2;
    pcVar1 = _strtok((char *)0x0,",");
    if (pcVar1 != (char *)0x0) {
      dVar2 = _atof(pcVar1);
      local_84 = (float)dVar2 - local_88;
    }
  }
  return CONCAT44(local_84,local_88);
}



float10 FUN_10105ab0(float *param_1)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = *param_1;
  if (param_1[1] == 0.0) {
    return (float10)fVar1;
  }
  fVar2 = (float10)RandomFloat(0,param_1[1]);
  return fVar2 + (float10)fVar1;
}



void __thiscall FUN_10105af0(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  if (param_2 == 0) {
    return;
  }
  piVar2 = (int *)FUN_100cd490(param_2);
  if ((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 == '\0')) {
    fVar4 = (float10)0;
  }
  else {
    fVar4 = (float10)FUN_100cd2f0();
  }
  FUN_100cd410((float)fVar4);
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar3);
  }
  return;
}



void __thiscall
FUN_10105b80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  *param_1 = param_2;
  param_1[2] = param_3;
  param_1[3] = *param_4;
  param_1[4] = param_4[1];
  param_1[5] = param_4[2];
  param_1[6] = param_1[3];
  param_1[7] = param_1[4];
  param_1[8] = param_1[5];
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = *param_5;
  param_1[0x10] = param_5[1];
  param_1[0x11] = param_5[2];
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return;
}



void __thiscall FUN_10105c00(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 100);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 100);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_10105cc0(int *param_1,char param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  ushort local_2;
  
  uVar3 = *(ushort *)(param_1 + 4);
  if (uVar3 == 0xffff) {
    iVar4 = param_1[1];
    puVar1 = (ushort *)(param_1 + 5);
    if ((int)(uint)*(ushort *)(param_1 + 5) < iVar4) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar4) {
        uVar3 = *puVar1 + 1;
      }
      else {
        uVar3 = 0xffff;
      }
    }
    else {
      uVar3 = (0 < iVar4) - 1;
    }
    if (iVar4 <= (int)(uint)uVar3) {
      FUN_10105c00(1);
      iVar4 = param_1[1];
      if ((int)(uint)*puVar1 < iVar4) {
        puVar2 = (ushort *)FUN_102b39f0(&local_2,puVar1);
      }
      else {
        puVar2 = &local_2;
      }
      uVar3 = *puVar2;
      if (iVar4 <= (int)(uint)uVar3) {
        Error("CUtlLinkedList overflow!\n");
      }
    }
    *puVar1 = uVar3;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)((uint)uVar3 * 100 + 0x62 + *param_1);
  }
  iVar4 = (uint)uVar3 * 100;
  if (param_2 == '\0') {
    *(ushort *)(iVar4 + 0x62 + *param_1) = uVar3;
    *(ushort *)(iVar4 + 0x60 + *param_1) = uVar3;
    param_1[6] = *param_1;
    return;
  }
  *(undefined2 *)(iVar4 + 0x62 + *param_1) = 0xffff;
  *(undefined2 *)(iVar4 + 0x60 + *param_1) = 0xffff;
  param_1[6] = *param_1;
  return;
}



void __thiscall FUN_10105de0(int *param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  if (((int)(uint)param_2 < param_1[1]) && (param_2 <= *(ushort *)(param_1 + 5))) {
    iVar3 = (uint)param_2 * 100 + *param_1;
    if (*(ushort *)(iVar3 + 0x60) != param_2) {
      uVar1 = *(ushort *)(iVar3 + 0x62);
      uVar2 = *(ushort *)(iVar3 + 0x60);
      if (uVar2 == 0xffff) {
        *(ushort *)(param_1 + 3) = uVar1;
      }
      else {
        *(ushort *)(*param_1 + 0x62 + (uint)uVar2 * 100) = uVar1;
      }
      if (uVar1 != 0xffff) {
        *(ushort *)((uint)uVar1 * 100 + 0x60 + *param_1) = uVar2;
        *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
        *(ushort *)(iVar3 + 0x62) = param_2;
        *(ushort *)(iVar3 + 0x60) = param_2;
        return;
      }
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      *(ushort *)((int)param_1 + 0xe) = uVar2;
      *(ushort *)(iVar3 + 0x62) = param_2;
      *(ushort *)(iVar3 + 0x60) = param_2;
    }
  }
  return;
}



int __thiscall
FUN_10105e70(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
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
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = (uint)*(ushort *)(param_1 + 3);
  if (uVar3 != 0xffff) {
    iVar4 = *param_1;
    do {
      piVar5 = (int *)(uVar3 * 100 + iVar4);
      if (*piVar5 == param_2) {
        iVar6 = uVar3 * 100;
        if ((*(uint *)(iVar4 + 8 + iVar6) & 0x7f800000) == 0x7f800000) {
          Warning("lastUpdate NaN\n");
        }
        if ((((*(uint *)(iVar4 + 0xc + iVar6) & 0x7f800000) == 0x7f800000) ||
            ((*(uint *)(iVar4 + 0x10 + iVar6) & 0x7f800000) == 0x7f800000)) ||
           ((*(uint *)(iVar4 + 0x14 + iVar6) & 0x7f800000) == 0x7f800000)) {
          Warning("basePos NaN\n");
        }
        if ((((*(uint *)(iVar4 + 0x18 + iVar6) & 0x7f800000) == 0x7f800000) ||
            ((*(uint *)(iVar4 + 0x1c + iVar6) & 0x7f800000) == 0x7f800000)) ||
           ((*(uint *)(iVar4 + 0x20 + iVar6) & 0x7f800000) == 0x7f800000)) {
          Warning("baseLastPos NaN\n");
        }
        if ((((*(uint *)(iVar4 + 0x24 + iVar6) & 0x7f800000) == 0x7f800000) ||
            ((*(uint *)(iVar4 + 0x28 + iVar6) & 0x7f800000) == 0x7f800000)) ||
           ((*(uint *)(iVar4 + 0x2c + iVar6) & 0x7f800000) == 0x7f800000)) {
          Warning("baseVel NaN\n");
        }
        if ((((*(uint *)(iVar4 + 0x30 + iVar6) & 0x7f800000) == 0x7f800000) ||
            ((*(uint *)(iVar4 + 0x34 + iVar6) & 0x7f800000) == 0x7f800000)) ||
           ((*(uint *)(iVar4 + 0x38 + iVar6) & 0x7f800000) == 0x7f800000)) {
          Warning("baseAccel NaN\n");
        }
        if ((((*(uint *)(iVar4 + 0x3c + iVar6) & 0x7f800000) == 0x7f800000) ||
            ((*(uint *)(iVar4 + 0x40 + iVar6) & 0x7f800000) == 0x7f800000)) ||
           ((*(uint *)(iVar4 + 0x44 + iVar6) & 0x7f800000) == 0x7f800000)) {
          Warning("tipPos NaN\n");
        }
        if ((((*(uint *)(iVar4 + 0x48 + iVar6) & 0x7f800000) == 0x7f800000) ||
            ((*(uint *)(iVar4 + 0x4c + iVar6) & 0x7f800000) == 0x7f800000)) ||
           ((*(uint *)(iVar4 + 0x50 + iVar6) & 0x7f800000) == 0x7f800000)) {
          Warning("tipVel NaN\n");
        }
        iVar1 = iVar4 + 0x54 + iVar6;
        if ((((*(uint *)(iVar4 + 0x54 + iVar6) & 0x7f800000) == 0x7f800000) ||
            ((*(uint *)(iVar1 + 4) & 0x7f800000) == 0x7f800000)) ||
           ((*(uint *)(iVar1 + 8) & 0x7f800000) == 0x7f800000)) {
          Warning("tipAccel NaN\n");
        }
        return *param_1 + iVar6;
      }
      uVar3 = (uint)*(ushort *)((int)piVar5 + 0x62);
    } while (uVar3 != 0xffff);
  }
  local_60[2] = param_3;
  local_60[3] = *param_4;
  local_60[0] = param_2;
  local_50 = param_4[1];
  local_4c = param_4[2];
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = *param_5;
  local_20 = param_5[1];
  local_1c = param_5[2];
  local_60[1] = DAT_104afb7c;
  DAT_104afb7c = DAT_104afb7c + 1;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_48 = local_60[3];
  local_44 = local_50;
  local_40 = local_4c;
  uVar2 = FUN_10105cc0(0);
  uVar3 = (uint)uVar2;
  if ((((int)uVar3 < param_1[1]) && (uVar2 <= *(ushort *)(param_1 + 5))) &&
     (*(ushort *)(uVar3 * 100 + 0x60 + *param_1) != uVar2)) {
    FUN_10105de0(uVar3);
  }
  iVar4 = *param_1 + uVar3 * 100;
  *(undefined2 *)(iVar4 + 0x60) = 0xffff;
  *(short *)(iVar4 + 0x62) = (short)param_1[3];
  *(ushort *)(param_1 + 3) = uVar2;
  if (*(ushort *)(iVar4 + 0x62) == 0xffff) {
    *(ushort *)((int)param_1 + 0xe) = uVar2;
  }
  else {
    *(ushort *)((uint)*(ushort *)(iVar4 + 0x62) * 100 + 0x60 + *param_1) = uVar2;
  }
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  piVar5 = (int *)(*param_1 + uVar3 * 100);
  if (piVar5 != (int *)0x0) {
    piVar7 = local_60;
    for (iVar4 = 0x18; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar5 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar5 = piVar5 + 1;
    }
  }
  if (uVar3 == 0xffff) {
    return 0;
  }
  return uVar3 * 100 + *param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10106290(undefined4 param_1,float param_2,uint *param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  undefined8 *puStack_1f0;
  float **ppfStack_1ec;
  float fStack_1e8;
  int *piStack_1e4;
  int iStack_1e0;
  undefined *puStack_1dc;
  undefined4 uStack_1d8;
  undefined1 *puStack_1d4;
  undefined1 *puStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  float *pfStack_1b8;
  float *pfStack_1b4;
  float *pfStack_1b0;
  float fStack_1ac;
  float *pfStack_1a8;
  float *pfStack_1a4;
  undefined4 uStack_1a0;
  float *pfStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_168 [4];
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float local_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float local_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined1 *puStack_d0;
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [4];
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float fStack_ac;
  undefined1 *puStack_a8;
  float fStack_a4;
  float afStack_a0 [11];
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  
  uStack_188 = (double)CONCAT44(&local_130,3);
  uStack_190._0_4_ = 0x101062b1;
  uStack_190._4_4_ = param_4;
  FUN_102bb740();
  uStack_190 = (double)CONCAT44(uStack_190._4_4_,&local_f4);
  uStack_198 = (double)ZEXT48(param_4);
  pfStack_19c = (float *)0x101062c1;
  FUN_102bb740();
  pfStack_19c = &local_10c;
  uStack_1a0 = 1;
  pfStack_1a4 = param_4;
  pfStack_1a8 = (float *)0x101062d1;
  FUN_102bb740();
  pfStack_1a8 = &local_100;
  fStack_1ac = 2.8026e-45;
  pfStack_1b0 = param_4;
  pfStack_1b4 = (float *)0x101062e1;
  FUN_102bb740();
  fVar2 = (float)param_3[1];
  uStack_188 = (double)CONCAT44(&local_b8,&local_130);
  local_b8 = local_100 * fVar2 + local_130;
  local_b4 = fVar2 * local_fc + local_12c;
  local_b0 = fVar2 * local_f8 + local_128;
  uStack_190 = (double)CONCAT44(param_2,param_1);
  uStack_198 = (double)CONCAT44(0x10106349,(undefined4)uStack_198);
  iVar9 = FUN_10105e70();
  if (iVar9 == 0) {
    return;
  }
  if (0.5 < param_2 - *(float *)(iVar9 + 8)) {
    uStack_188 = (double)CONCAT44(&local_b8,&local_130);
    uStack_190 = (double)CONCAT44(param_2,param_1);
    uStack_198 = (double)CONCAT44(0x10106381,(undefined4)uStack_198);
    FUN_10105b80();
  }
  iVar10 = 0;
  if ((_DAT_10515ff4 & 0x200) != 0) {
    uStack_188 = (double)CONCAT44(0x101063a0,(undefined4)uStack_188);
    iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar10 + 3) * 0x10 + DAT_10515ffc) != 0) {
    *(float *)(iVar9 + 0xc) = -*(float *)(iVar9 + 0xc);
    *(float *)(iVar9 + 0x10) = -*(float *)(iVar9 + 0x10);
    *(float *)(iVar9 + 0x14) = -*(float *)(iVar9 + 0x14);
    *(float *)(iVar9 + 0x18) = -*(float *)(iVar9 + 0x18);
    *(float *)(iVar9 + 0x1c) = -*(float *)(iVar9 + 0x1c);
    *(float *)(iVar9 + 0x20) = -*(float *)(iVar9 + 0x20);
    *(float *)(iVar9 + 0x24) = -*(float *)(iVar9 + 0x24);
    *(float *)(iVar9 + 0x28) = -*(float *)(iVar9 + 0x28);
    *(float *)(iVar9 + 0x2c) = -*(float *)(iVar9 + 0x2c);
    *(float *)(iVar9 + 0x30) = -*(float *)(iVar9 + 0x30);
    *(float *)(iVar9 + 0x34) = -*(float *)(iVar9 + 0x34);
    *(float *)(iVar9 + 0x38) = -*(float *)(iVar9 + 0x38);
    *(float *)(iVar9 + 0x3c) = -*(float *)(iVar9 + 0x3c);
    *(float *)(iVar9 + 0x40) = -*(float *)(iVar9 + 0x40);
    *(float *)(iVar9 + 0x44) = -*(float *)(iVar9 + 0x44);
    *(float *)(iVar9 + 0x48) = -*(float *)(iVar9 + 0x48);
    *(float *)(iVar9 + 0x4c) = -*(float *)(iVar9 + 0x4c);
    *(float *)(iVar9 + 0x50) = -*(float *)(iVar9 + 0x50);
    *(float *)(iVar9 + 0x54) = -*(float *)(iVar9 + 0x54);
    *(float *)(iVar9 + 0x58) = -*(float *)(iVar9 + 0x58);
    *(float *)(iVar9 + 0x5c) = -*(float *)(iVar9 + 0x5c);
  }
  iVar10 = 0;
  if ((_DAT_10515f7c & 0x200) != 0) {
    uStack_188 = (double)CONCAT44(0x10106487,(undefined4)uStack_188);
    iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)(iVar9 + 4) == *(int *)((iVar10 + 3) * 0x10 + DAT_10515f84)) {
    uStack_188 = (double)*(float *)(iVar9 + 0x14);
    uStack_190 = (double)*(float *)(iVar9 + 0x10);
    uStack_198 = (double)*(float *)(iVar9 + 0xc);
    pfStack_19c = (float *)0x103b46e0;
    uStack_1a0 = 0x14;
    pfStack_1a4 = DAT_104f319c;
    pfStack_1a8 = (float *)0x101064ca;
    (**(code **)((int)*DAT_104f319c + 0x74))();
    uStack_188 = (double)*(float *)(iVar9 + 0x20);
    uStack_190 = (double)*(float *)(iVar9 + 0x1c);
    uStack_198 = (double)*(float *)(iVar9 + 0x18);
    pfStack_19c = (float *)0x103b46c8;
    uStack_1a0 = 0x15;
    pfStack_1a4 = DAT_104f319c;
    pfStack_1a8 = (float *)0x101064f5;
    (**(code **)((int)*DAT_104f319c + 0x74))();
    uStack_188 = (double)*(float *)(iVar9 + 0x2c);
    uStack_190 = (double)*(float *)(iVar9 + 0x28);
    uStack_198 = (double)*(float *)(iVar9 + 0x24);
    pfStack_19c = (float *)0x103b46b4;
    uStack_1a0 = 0x16;
    pfStack_1a4 = DAT_104f319c;
    pfStack_1a8 = (float *)0x10106520;
    (**(code **)((int)*DAT_104f319c + 0x74))();
    uStack_188 = (double)*(float *)(iVar9 + 0x38);
    uStack_190 = (double)*(float *)(iVar9 + 0x34);
    uStack_198 = (double)*(float *)(iVar9 + 0x30);
    pfStack_19c = (float *)0x103b46a0;
    uStack_1a0 = 0x17;
    pfStack_1a4 = DAT_104f319c;
    pfStack_1a8 = (float *)0x1010654b;
    (**(code **)((int)*DAT_104f319c + 0x74))();
    uStack_188 = (double)*(float *)(iVar9 + 0x44);
    uStack_190 = (double)*(float *)(iVar9 + 0x40);
    uStack_198 = (double)*(float *)(iVar9 + 0x3c);
    pfStack_19c = (float *)0x103b4690;
    uStack_1a0 = 0x18;
    pfStack_1a4 = DAT_104f319c;
    pfStack_1a8 = (float *)0x10106576;
    (**(code **)((int)*DAT_104f319c + 0x74))();
    uStack_188 = (double)*(float *)(iVar9 + 0x50);
    uStack_190 = (double)*(float *)(iVar9 + 0x4c);
    uStack_198 = (double)*(float *)(iVar9 + 0x48);
    pfStack_19c = (float *)0x103b4680;
    uStack_1a0 = 0x19;
    pfStack_1a4 = DAT_104f319c;
    pfStack_1a8 = (float *)0x101065a1;
    (**(code **)((int)*DAT_104f319c + 0x74))();
    uStack_188 = (double)*(float *)(iVar9 + 0x5c);
    uStack_190 = (double)*(float *)(iVar9 + 0x58);
    uStack_198 = (double)*(float *)(iVar9 + 0x54);
    pfStack_19c = (float *)0x103b466c;
    uStack_1a0 = 0x1a;
    pfStack_1a4 = DAT_104f319c;
    pfStack_1a8 = (float *)0x101065cc;
    (**(code **)((int)*DAT_104f319c + 0x74))();
  }
  iVar10 = 0;
  if ((_DAT_1051606c & 0x200) != 0) {
    uStack_188 = (double)CONCAT44(0x101065ea,(undefined4)uStack_188);
    iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar10 + 3) * 0x10 + DAT_10516074) != 0) {
    fStack_124 = local_b8 - local_130;
    fStack_120 = local_b4 - local_12c;
    fStack_11c = local_b0 - local_128;
    uStack_188 = (double)CONCAT44(0x10106637,(undefined4)uStack_188);
    (*(code *)PTR_FUN_104d4da8)();
    fStack_13c = *(float *)(iVar9 + 0x3c) - local_130;
    fStack_138 = *(float *)(iVar9 + 0x40) - local_12c;
    fStack_134 = *(float *)(iVar9 + 0x44) - local_128;
    uStack_188 = (double)CONCAT44(0x10106664,(undefined4)uStack_188);
    (*(code *)PTR_FUN_104d4da8)();
    if (fStack_138 * fStack_120 + fStack_134 * fStack_11c + fStack_13c * fStack_124 < -0.9) {
      uStack_188 = (double)CONCAT44(&local_b8,&local_130);
      uStack_190 = (double)CONCAT44(param_2,param_1);
      uStack_198 = (double)CONCAT44(0x101066ab,(undefined4)uStack_198);
      FUN_10105b80();
    }
  }
  fStack_a4 = param_2 - *(float *)(iVar9 + 8);
  if (fStack_a4 <= 0.0333) {
    if (fStack_a4 < 0.001) {
      fStack_a4 = 0.001;
    }
  }
  else {
    fStack_a4 = 0.0333;
  }
  *(float *)(iVar9 + 8) = param_2;
  if ((*param_3 & 3) != 0) {
    *(float *)(iVar9 + 0x5c) = *(float *)(iVar9 + 0x5c) - (float)param_3[2];
    if ((*param_3 & 1) != 0) {
      fVar2 = local_b8 - *(float *)(iVar9 + 0x3c);
      fVar3 = local_b4 - *(float *)(iVar9 + 0x40);
      fVar7 = local_b0 - *(float *)(iVar9 + 0x44);
      fStack_13c = local_f4 * fVar2 + fStack_f0 * fVar3 + fStack_ec * fVar7;
      fStack_134 = fVar7 * local_f8 + fVar3 * local_fc + local_100 * fVar2;
      fStack_144 = local_10c * *(float *)(iVar9 + 0x48) +
                   *(float *)(iVar9 + 0x50) * fStack_104 + *(float *)(iVar9 + 0x4c) * fStack_108;
      fVar6 = (float)param_3[3] * fStack_13c -
              (float)param_3[4] *
              (local_f4 * *(float *)(iVar9 + 0x48) +
              *(float *)(iVar9 + 0x50) * fStack_ec + *(float *)(iVar9 + 0x4c) * fStack_f0);
      fVar2 = (float)param_3[5] * (local_10c * fVar2 + fStack_108 * fVar3 + fStack_104 * fVar7) -
              (float)param_3[6] * fStack_144;
      if ((*param_3 & 0x20) == 0) {
        fVar8 = (float)param_3[7] * fStack_134 -
                (local_100 * *(float *)(iVar9 + 0x48) +
                *(float *)(iVar9 + 0x4c) * local_fc + *(float *)(iVar9 + 0x50) * local_f8) *
                (float)param_3[8];
        fStack_13c = local_10c * fVar2;
        fStack_138 = fStack_108 * fVar2;
        fStack_148 = local_f4 * fVar6;
        fVar3 = fStack_f0 * fVar6 + fStack_138 + local_fc * fVar8;
        fVar7 = fStack_ec * fVar6 + fStack_104 * fVar2 + local_f8 * fVar8;
        *(float *)(iVar9 + 0x54) =
             *(float *)(iVar9 + 0x54) + fStack_148 + fStack_13c + local_100 * fVar8;
      }
      else {
        fVar3 = fStack_f0 * fVar6 + fStack_108 * fVar2;
        fVar7 = fStack_ec * fVar6 + fStack_104 * fVar2;
        *(float *)(iVar9 + 0x54) = *(float *)(iVar9 + 0x54) + local_f4 * fVar6 + local_10c * fVar2;
      }
      *(float *)(iVar9 + 0x58) = fVar3 + *(float *)(iVar9 + 0x58);
      *(float *)(iVar9 + 0x5c) = fVar7 + *(float *)(iVar9 + 0x5c);
    }
    *(float *)(iVar9 + 0x48) = *(float *)(iVar9 + 0x48) + fStack_a4 * *(float *)(iVar9 + 0x54);
    *(float *)(iVar9 + 0x4c) = *(float *)(iVar9 + 0x58) * fStack_a4 + *(float *)(iVar9 + 0x4c);
    *(float *)(iVar9 + 0x50) = *(float *)(iVar9 + 0x5c) * fStack_a4 + *(float *)(iVar9 + 0x50);
    *(float *)(iVar9 + 0x3c) = *(float *)(iVar9 + 0x3c) + *(float *)(iVar9 + 0x48) * fStack_a4;
    *(float *)(iVar9 + 0x40) = *(float *)(iVar9 + 0x4c) * fStack_a4 + *(float *)(iVar9 + 0x40);
    *(float *)(iVar9 + 0x44) = *(float *)(iVar9 + 0x50) * fStack_a4 + *(float *)(iVar9 + 0x44);
    *(undefined4 *)(iVar9 + 0x54) = DAT_1056cff0;
    *(undefined4 *)(iVar9 + 0x58) = DAT_1056cff4;
    *(undefined4 *)(iVar9 + 0x5c) = DAT_1056cff8;
    if ((*param_3 & 0xc) != 0) {
      fVar12 = (float10)*(float *)(iVar9 + 0x3c) - (float10)local_130;
      fStack_c4 = (float)fVar12;
      fVar13 = (float10)*(float *)(iVar9 + 0x40) - (float10)local_12c;
      fStack_c0 = (float)fVar13;
      fVar14 = (float10)*(float *)(iVar9 + 0x44) - (float10)local_128;
      fStack_bc = (float)fVar14;
      fVar15 = (float10)local_10c * fVar12 +
               fVar14 * (float10)fStack_104 + fVar13 * (float10)fStack_108;
      fVar16 = fVar13 * (float10)local_fc + fVar14 * (float10)local_f8 + (float10)local_100 * fVar12
      ;
      if ((*param_3 & 4) != 0) {
        fVar12 = (float10)fpatan((float10)local_f4 * fVar12 +
                                 fVar14 * (float10)fStack_ec + fVar13 * (float10)fStack_f0,fVar16);
        if ((float10)(float)param_3[10] <= fVar12) {
          if (fVar12 <= (float10)(float)param_3[0xb]) goto LAB_10106f02;
          fStack_ac = (float)param_3[0xb];
        }
        else {
          fStack_ac = (float)param_3[10];
        }
        puStack_d0 = auStack_cc;
        puStack_a8 = auStack_c8;
        fVar12 = (float10)fcos((float10)fStack_ac);
        fVar13 = (float10)fsin((float10)fStack_ac);
        afStack_a0[0] = (float)fVar12;
        afStack_a0[2] = (float)fVar13;
        afStack_a0[4] = 0.0;
        uStack_188 = (double)CONCAT44(&fStack_70,afStack_a0);
        afStack_a0[8] = -afStack_a0[2];
        afStack_a0[1] = 0.0;
        afStack_a0[5] = 1.0;
        afStack_a0[9] = 0.0;
        afStack_a0[6] = 0.0;
        afStack_a0[3] = 0.0;
        afStack_a0[7] = 0.0;
        uStack_74 = 0;
        uStack_190 = (double)CONCAT44(param_4,0x10106ab9);
        afStack_a0[10] = afStack_a0[0];
        FUN_102bb940();
        fStack_124 = fStack_70;
        iVar10 = 0;
        fStack_120 = fStack_60;
        fStack_11c = fStack_50;
        fStack_118 = fStack_6c;
        fStack_114 = fStack_5c;
        fStack_110 = fStack_4c;
        fStack_e8 = fStack_68;
        fStack_e4 = fStack_58;
        fStack_e0 = fStack_48;
        if ((_DAT_105160e4 & 0x200) != 0) {
          uStack_188 = (double)CONCAT44(0x10106b4d,(undefined4)uStack_188);
          iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar10 + 3) * 0x10 + DAT_105160ec) != 0) {
          fStack_148 = local_130 + fStack_124 * 10.0;
          fStack_144 = fStack_120 * 10.0 + local_12c;
          fStack_140 = fStack_11c * 10.0 + local_128;
          uStack_188 = 5.377641782911368e-19;
          uStack_190 = 5.41108926822131e-312;
          uStack_198 = (double)ZEXT48(&fStack_148);
          pfStack_19c = &local_130;
          uStack_1a0 = 0x10106bf4;
          (**(code **)(*DAT_104f31ac + 0xc))();
          pfStack_1b4 = &fStack_164;
          fStack_164 = fStack_14c + fStack_134 * 10.0;
          fStack_160 = local_130 * 10.0 + fStack_148;
          fStack_15c = local_12c * 10.0 + fStack_144;
          uStack_1a0 = 0x3c23d70a;
          pfStack_1a4 = (float *)0x1;
          pfStack_1a8 = (float *)0x0;
          fStack_1ac = 3.57331e-43;
          pfStack_1b0 = (float *)0xff;
          pfStack_1b8 = &fStack_14c;
          uStack_1bc = 0x10106c59;
          (**(code **)(*DAT_104f31ac + 0xc))();
          puStack_1d0 = auStack_168 + -0x18;
          uStack_1bc = 0x3c23d70a;
          fStack_1c0 = 1.4013e-45;
          fStack_1c4 = 3.57331e-43;
          fStack_1c8 = 0.0;
          fStack_1cc = 3.57331e-43;
          puStack_1d4 = auStack_168;
          uStack_1d8 = 0x10106cc7;
          (**(code **)(*DAT_104f31ac + 0xc))();
        }
        fVar3 = fStack_e8 * fStack_c4 + fStack_e4 * fStack_c0 + fStack_e0 * fStack_bc;
        fVar2 = fStack_118 * fStack_c4 + fStack_114 * fStack_c0 + fStack_110 * fStack_bc;
        *(float *)(iVar9 + 0x3c) = fVar2 * fStack_118 + local_130 + fVar3 * fStack_e8;
        *(float *)(iVar9 + 0x40) = fStack_114 * fVar2 + local_12c + fStack_e4 * fVar3;
        *(float *)(iVar9 + 0x44) = fStack_110 * fVar2 + local_128 + fVar3 * fStack_e0;
        fStack_140 = *(float *)(iVar9 + 0x48) * fStack_118 +
                     *(float *)(iVar9 + 0x4c) * fStack_114 + *(float *)(iVar9 + 0x50) * fStack_110;
        fVar3 = *(float *)(iVar9 + 0x48) * fStack_e8 +
                *(float *)(iVar9 + 0x4c) * fStack_e4 + *(float *)(iVar9 + 0x50) * fStack_e0;
        fVar6 = fStack_e4 * fVar3;
        fVar7 = fStack_e0 * fVar3;
        fVar2 = fStack_140 * fStack_118;
        fVar8 = fStack_114 * fStack_140;
        fStack_140 = fStack_110 * fStack_140;
        fStack_e4 = fVar8 + fVar6;
        fStack_e0 = fStack_140 + fVar7;
        fStack_110 = (float)param_3[0xc];
        fStack_118 = (fVar2 + fVar3 * fStack_e8) * fStack_110;
        fStack_114 = fStack_e4 * fStack_110;
        fStack_110 = fStack_e0 * fStack_110;
        *(float *)(iVar9 + 0x54) = *(float *)(iVar9 + 0x54) - fStack_118;
        *(float *)(iVar9 + 0x58) = *(float *)(iVar9 + 0x58) - fStack_114;
        *(float *)(iVar9 + 0x5c) = *(float *)(iVar9 + 0x5c) - fStack_110;
        fVar4 = (float)param_3[0xd] * -0.0;
        fStack_148 = fStack_124 * fVar4;
        fStack_144 = fStack_120 * fVar4;
        *(float *)(iVar9 + 0x48) = fStack_148 + fVar2 + fVar3 * fStack_e8;
        *(float *)(iVar9 + 0x4c) = fStack_144 + fVar8 + fVar6;
        *(float *)(iVar9 + 0x50) = fVar4 * fStack_11c + fStack_140 + fVar7;
        fVar12 = (float10)*(float *)(iVar9 + 0x3c) - (float10)local_130;
        fVar13 = (float10)*(float *)(iVar9 + 0x40) - (float10)local_12c;
        fVar14 = (float10)*(float *)(iVar9 + 0x44) - (float10)local_128;
        fStack_c4 = (float)fVar12;
        fStack_c0 = (float)fVar13;
        fStack_bc = (float)fVar14;
        fVar15 = fVar14 * (float10)fStack_104 +
                 fVar13 * (float10)fStack_108 + (float10)local_10c * fVar12;
        fVar16 = fVar13 * (float10)local_fc +
                 fVar14 * (float10)local_f8 + (float10)local_100 * fVar12;
      }
LAB_10106f02:
      if ((*param_3 & 8) != 0) {
        fVar12 = (float10)fpatan(fVar15,fVar16);
        if ((float10)(float)param_3[0xe] <= fVar12) {
          if (fVar12 <= (float10)(float)param_3[0xf]) goto LAB_101073ce;
          fStack_ac = (float)param_3[0xf];
        }
        else {
          fStack_ac = (float)param_3[0xe];
        }
        puStack_a8 = auStack_c8;
        puStack_d0 = auStack_cc;
        fVar12 = (float10)fcos((float10)fStack_ac);
        fVar13 = (float10)fsin((float10)fStack_ac);
        afStack_a0[5] = (float)fVar12;
        afStack_a0[6] = (float)fVar13;
        afStack_a0[0] = 1.0;
        afStack_a0[4] = 0.0;
        afStack_a0[8] = 0.0;
        afStack_a0[1] = 0.0;
        uStack_188 = (double)CONCAT44(&fStack_70,afStack_a0);
        afStack_a0[9] = -afStack_a0[6];
        afStack_a0[2] = 0.0;
        afStack_a0[3] = 0.0;
        afStack_a0[7] = 0.0;
        uStack_74 = 0;
        uStack_190 = (double)CONCAT44(param_4,0x10106ffa);
        afStack_a0[10] = afStack_a0[5];
        FUN_102bb940();
        fStack_124 = fStack_70;
        iVar10 = 0;
        fStack_120 = fStack_60;
        fStack_11c = fStack_50;
        fStack_e8 = fStack_6c;
        fStack_e4 = fStack_5c;
        fStack_e0 = fStack_4c;
        fStack_118 = fStack_68;
        fStack_114 = fStack_58;
        fStack_110 = fStack_48;
        if ((_DAT_10515f04 & 0x200) != 0) {
          uStack_188 = (double)CONCAT44(0x1010708e,(undefined4)uStack_188);
          iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar10 + 3) * 0x10 + DAT_10515f0c) != 0) {
          fStack_148 = local_130 + fStack_124 * 10.0;
          fStack_144 = fStack_120 * 10.0 + local_12c;
          fStack_140 = fStack_11c * 10.0 + local_128;
          uStack_188 = 5.377641782911368e-19;
          uStack_190 = 5.41108926822131e-312;
          uStack_198 = (double)ZEXT48(&fStack_148);
          pfStack_19c = &local_130;
          uStack_1a0 = 0x10107121;
          (**(code **)(*DAT_104f31ac + 0xc))();
          pfStack_1b4 = &fStack_164;
          fStack_164 = fStack_14c + fStack_104 * 10.0;
          fStack_160 = local_100 * 10.0 + fStack_148;
          fStack_15c = local_fc * 10.0 + fStack_144;
          uStack_1a0 = 0x3c23d70a;
          pfStack_1a4 = (float *)0x1;
          pfStack_1a8 = (float *)0x0;
          fStack_1ac = 3.57331e-43;
          pfStack_1b0 = (float *)0xff;
          pfStack_1b8 = &fStack_14c;
          uStack_1bc = 0x1010718f;
          (**(code **)(*DAT_104f31ac + 0xc))();
          uStack_1bc = 0x3c23d70a;
          fStack_1c0 = 1.4013e-45;
          fStack_1c4 = 3.57331e-43;
          fStack_1c8 = 0.0;
          fStack_1cc = 3.57331e-43;
          puStack_1d0 = auStack_168 + -0x18;
          puStack_1d4 = auStack_168;
          uStack_1d8 = 0x101071f4;
          (**(code **)(*DAT_104f31ac + 0xc))();
        }
        fVar3 = fStack_114 * fStack_c0 + fStack_110 * fStack_bc + fStack_118 * fStack_c4;
        fVar2 = fStack_120 * fStack_c0 + fStack_11c * fStack_bc + fStack_124 * fStack_c4;
        *(float *)(iVar9 + 0x3c) = fVar2 * fStack_124 + local_130 + fVar3 * fStack_118;
        *(float *)(iVar9 + 0x40) = fStack_120 * fVar2 + local_12c + fStack_114 * fVar3;
        *(float *)(iVar9 + 0x44) = fStack_11c * fVar2 + local_128 + fVar3 * fStack_110;
        fStack_c0 = *(float *)(iVar9 + 0x48) * fStack_e8 +
                    *(float *)(iVar9 + 0x4c) * fStack_e4 + *(float *)(iVar9 + 0x50) * fStack_e0;
        fStack_140 = *(float *)(iVar9 + 0x48) * fStack_118 +
                     *(float *)(iVar9 + 0x4c) * fStack_114 + *(float *)(iVar9 + 0x50) * fStack_110;
        fVar8 = fStack_140 * fStack_118;
        fVar3 = fStack_114 * fStack_140;
        fStack_140 = fStack_110 * fStack_140;
        fVar4 = fStack_124 * 0.0;
        fVar2 = fStack_120 * 0.0;
        fVar7 = fStack_11c * 0.0;
        fStack_124 = fVar4 + fVar8;
        fStack_120 = fVar2 + fVar3;
        fStack_11c = fVar7 + fStack_140;
        fStack_110 = (float)param_3[0x10];
        fStack_118 = fStack_124 * fStack_110;
        fStack_114 = fStack_120 * fStack_110;
        fStack_110 = fStack_110 * fStack_11c;
        *(float *)(iVar9 + 0x54) = *(float *)(iVar9 + 0x54) - fStack_118;
        *(float *)(iVar9 + 0x58) = *(float *)(iVar9 + 0x58) - fStack_114;
        *(float *)(iVar9 + 0x5c) = *(float *)(iVar9 + 0x5c) - fStack_110;
        fVar6 = (float)param_3[0x11] * fStack_c0;
        fStack_148 = fStack_e8 * fVar6;
        fStack_144 = fStack_e4 * fVar6;
        *(float *)(iVar9 + 0x48) = (fVar4 - fStack_148) + fVar8;
        *(float *)(iVar9 + 0x4c) = fVar3 + (fVar2 - fStack_144);
        *(float *)(iVar9 + 0x50) = (fVar7 - fVar6 * fStack_e0) + fStack_140;
      }
    }
LAB_101073ce:
    fStack_dc = *(float *)(iVar9 + 0x3c) - local_130;
    fStack_d8 = *(float *)(iVar9 + 0x40) - local_12c;
    fStack_d4 = *(float *)(iVar9 + 0x44) - local_128;
    uStack_188 = (double)CONCAT44(0x10107405,(undefined4)uStack_188);
    (*(code *)PTR_FUN_104d4da8)();
    if ((*param_3 & 0x10) != 0) {
      puStack_d0 = (undefined1 *)
                   (local_fc * fStack_d8 + local_f8 * fStack_d4 + local_100 * fStack_dc);
      uStack_188 = (double)CONCAT44(0x1010744a,(undefined4)uStack_188);
      fVar12 = (float10)FUN_103246f0();
      if ((float)puStack_d0 < 0.0) {
        fVar12 = (float10)6.283185307179586 - fVar12;
      }
      if ((float10)(float)param_3[9] < fVar12) {
        fVar12 = (float10)fsin((float10)(float)param_3[9]);
        puStack_d0 = (undefined1 *)(float)(fVar12 * (float10)(float)param_3[1]);
        fStack_124 = local_b8 - *(float *)(iVar9 + 0x3c);
        fStack_120 = local_b4 - *(float *)(iVar9 + 0x40);
        fStack_11c = local_b0 - *(float *)(iVar9 + 0x44);
        uStack_188 = (double)CONCAT44(0x101074b1,(undefined4)uStack_188);
        (*(code *)PTR_FUN_104d4da8)();
        *(float *)(iVar9 + 0x3c) = local_b8 - fStack_124 * (float)puStack_d0;
        *(float *)(iVar9 + 0x40) = local_b4 - fStack_120 * (float)puStack_d0;
        *(float *)(iVar9 + 0x44) = local_b0 - fStack_11c * (float)puStack_d0;
        fStack_dc = *(float *)(iVar9 + 0x3c) - local_130;
        fStack_d8 = *(float *)(iVar9 + 0x40) - local_12c;
        fStack_d4 = *(float *)(iVar9 + 0x44) - local_128;
        uStack_188 = (double)CONCAT44(0x10107529,(undefined4)uStack_188);
        (*(code *)PTR_FUN_104d4da8)();
      }
    }
    if ((*param_3 & 0x20) != 0) {
      fVar2 = (float)param_3[1];
      *(float *)(iVar9 + 0x3c) = local_130 + fStack_dc * fVar2;
      *(float *)(iVar9 + 0x40) = fStack_d8 * fVar2 + local_12c;
      *(float *)(iVar9 + 0x44) = fStack_d4 * fVar2 + local_128;
      fVar2 = fStack_dc * *(float *)(iVar9 + 0x48) +
              *(float *)(iVar9 + 0x4c) * fStack_d8 + *(float *)(iVar9 + 0x50) * fStack_d4;
      *(float *)(iVar9 + 0x48) = *(float *)(iVar9 + 0x48) - fStack_dc * fVar2;
      *(float *)(iVar9 + 0x4c) = *(float *)(iVar9 + 0x4c) - fStack_d8 * fVar2;
      *(float *)(iVar9 + 0x50) = *(float *)(iVar9 + 0x50) - fStack_d4 * fVar2;
    }
    fStack_13c = fStack_108 * fStack_d4 - fStack_104 * fStack_d8;
    fStack_138 = fStack_104 * fStack_dc - local_10c * fStack_d4;
    fStack_134 = local_10c * fStack_d8 - fStack_dc * fStack_108;
    uStack_188 = (double)CONCAT44(0x101075e8,(undefined4)uStack_188);
    (*(code *)PTR_FUN_104d4da8)();
    fStack_148 = fStack_d8 * fStack_134 - fStack_d4 * fStack_138;
    fStack_144 = fStack_d4 * fStack_13c - fStack_dc * fStack_134;
    *param_5 = fStack_13c;
    param_5[4] = fStack_138;
    param_5[8] = fStack_134;
    param_5[1] = fStack_148;
    param_5[5] = fStack_144;
    param_5[9] = fStack_dc * fStack_138 - fStack_d8 * fStack_13c;
    param_5[2] = fStack_dc;
    param_5[6] = fStack_d8;
    param_5[10] = fStack_d4;
    param_5[3] = local_130;
    param_5[7] = local_12c;
    param_5[0xb] = local_128;
  }
  if ((*param_3 & 0x40) == 0) {
    if ((*param_3 & 3) == 0) {
      for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
        *param_5 = *param_4;
        param_4 = param_4 + 1;
        param_5 = param_5 + 1;
      }
    }
    goto LAB_10107b78;
  }
  pfVar1 = (float *)(iVar9 + 0xc);
  *(float *)(iVar9 + 0x38) = *(float *)(iVar9 + 0x38) - (float)param_3[0x12];
  fVar2 = (float)param_3[0x14];
  fVar3 = (float)param_3[0x13];
  *(float *)(iVar9 + 0x30) =
       *(float *)(iVar9 + 0x30) + ((local_130 - *pfVar1) * fVar3 - fVar2 * *(float *)(iVar9 + 0x24))
  ;
  *(float *)(iVar9 + 0x34) =
       ((local_12c - *(float *)(iVar9 + 0x10)) * fVar3 - *(float *)(iVar9 + 0x28) * fVar2) +
       *(float *)(iVar9 + 0x34);
  *(float *)(iVar9 + 0x38) =
       (fVar3 * (local_128 - *(float *)(iVar9 + 0x14)) - *(float *)(iVar9 + 0x2c) * fVar2) +
       *(float *)(iVar9 + 0x38);
  *(float *)(iVar9 + 0x24) = *(float *)(iVar9 + 0x30) * fStack_a4 + *(float *)(iVar9 + 0x24);
  *(float *)(iVar9 + 0x28) = *(float *)(iVar9 + 0x34) * fStack_a4 + *(float *)(iVar9 + 0x28);
  *(float *)(iVar9 + 0x2c) = *(float *)(iVar9 + 0x38) * fStack_a4 + *(float *)(iVar9 + 0x2c);
  *pfVar1 = *pfVar1 + *(float *)(iVar9 + 0x24) * fStack_a4;
  *(float *)(iVar9 + 0x10) = *(float *)(iVar9 + 0x28) * fStack_a4 + *(float *)(iVar9 + 0x10);
  *(float *)(iVar9 + 0x14) = *(float *)(iVar9 + 0x2c) * fStack_a4 + *(float *)(iVar9 + 0x14);
  *(undefined4 *)(iVar9 + 0x30) = DAT_1056cff0;
  *(undefined4 *)(iVar9 + 0x34) = DAT_1056cff4;
  *(undefined4 *)(iVar9 + 0x38) = DAT_1056cff8;
  fVar3 = *pfVar1 - local_130;
  fVar6 = *(float *)(iVar9 + 0x10) - local_12c;
  fVar7 = *(float *)(iVar9 + 0x14) - local_128;
  fVar2 = fVar7 * fStack_ec + fVar6 * fStack_f0 + local_f4 * fVar3;
  fStack_114 = fVar6 * fStack_108 + local_10c * fVar3 + fVar7 * fStack_104;
  fVar3 = fVar7 * local_f8 + local_100 * fVar3 + fVar6 * local_fc;
  fVar8 = local_f4 * *(float *)(iVar9 + 0x24) +
          *(float *)(iVar9 + 0x2c) * fStack_ec + *(float *)(iVar9 + 0x28) * fStack_f0;
  fVar7 = local_10c * *(float *)(iVar9 + 0x24) +
          *(float *)(iVar9 + 0x28) * fStack_108 + *(float *)(iVar9 + 0x2c) * fStack_104;
  fVar6 = local_100 * *(float *)(iVar9 + 0x24) +
          *(float *)(iVar9 + 0x28) * local_fc + *(float *)(iVar9 + 0x2c) * local_f8;
  if ((float)param_3[0x15] <= fVar2) {
    if ((float)param_3[0x16] < fVar2) {
      fVar2 = (float)param_3[0x16];
      goto LAB_1010783d;
    }
  }
  else {
    fVar2 = (float)param_3[0x15];
LAB_1010783d:
    fStack_140 = local_f8 * fVar6;
    fStack_124 = local_10c * fVar7 + local_100 * fVar6;
    fStack_11c = fStack_104 * fVar7 + fStack_140;
    fVar4 = (float)param_3[0x17];
    fStack_138 = (fStack_108 * fVar7 + local_fc * fVar6) * fVar4;
    *(float *)(iVar9 + 0x30) = *(float *)(iVar9 + 0x30) - fStack_124 * fVar4;
    *(float *)(iVar9 + 0x34) = *(float *)(iVar9 + 0x34) - fStack_138;
    *(float *)(iVar9 + 0x38) = *(float *)(iVar9 + 0x38) - fVar4 * fStack_11c;
  }
  if ((float)param_3[0x18] <= fStack_114) {
    if ((float)param_3[0x19] < fStack_114) {
      fVar4 = (float)param_3[0x19];
      goto LAB_10107910;
    }
    fVar4 = fStack_114;
  }
  else {
    fVar4 = (float)param_3[0x18];
LAB_10107910:
    fStack_140 = fStack_ec * fVar8;
    fStack_124 = local_f4 * fVar8 + local_100 * fVar6;
    fStack_11c = fStack_140 + local_f8 * fVar6;
    fVar5 = (float)param_3[0x1a];
    fStack_138 = (fStack_f0 * fVar8 + local_fc * fVar6) * fVar5;
    *(float *)(iVar9 + 0x30) = *(float *)(iVar9 + 0x30) - fStack_124 * fVar5;
    *(float *)(iVar9 + 0x34) = *(float *)(iVar9 + 0x34) - fStack_138;
    *(float *)(iVar9 + 0x38) = *(float *)(iVar9 + 0x38) - fVar5 * fStack_11c;
  }
  if ((float)param_3[0x1b] <= fVar3) {
    if ((float)param_3[0x1c] < fVar3) {
      fVar3 = (float)param_3[0x1c];
      goto LAB_101079e5;
    }
  }
  else {
    fVar3 = (float)param_3[0x1b];
LAB_101079e5:
    fStack_138 = fStack_108 * fVar7;
    fVar6 = (float)param_3[0x1d];
    *(float *)(iVar9 + 0x30) =
         *(float *)(iVar9 + 0x30) - (local_10c * fVar7 + local_f4 * fVar8) * fVar6;
    *(float *)(iVar9 + 0x34) = *(float *)(iVar9 + 0x34) - (fStack_f0 * fVar8 + fStack_138) * fVar6;
    *(float *)(iVar9 + 0x38) =
         *(float *)(iVar9 + 0x38) - (fStack_ec * fVar8 + fStack_104 * fVar7) * fVar6;
  }
  fStack_120 = fStack_108 * fVar4;
  fStack_148 = local_f4 * fVar2;
  fStack_144 = fStack_f0 * fVar2;
  fStack_13c = fStack_148 + local_130;
  fStack_134 = fStack_ec * fVar2 + local_128;
  *pfVar1 = local_10c * fVar4 + fStack_13c + local_100 * fVar3;
  *(float *)(iVar9 + 0x10) = local_fc * fVar3 + fStack_144 + local_12c + fStack_120;
  *(float *)(iVar9 + 0x14) = fStack_134 + fStack_104 * fVar4 + local_f8 * fVar3;
  fVar2 = 1.0 / fStack_a4;
  *(float *)(iVar9 + 0x24) = fVar2 * (*pfVar1 - *(float *)(iVar9 + 0x18));
  *(float *)(iVar9 + 0x28) = (*(float *)(iVar9 + 0x10) - *(float *)(iVar9 + 0x1c)) * fVar2;
  *(float *)(iVar9 + 0x2c) = (*(float *)(iVar9 + 0x14) - *(float *)(iVar9 + 0x20)) * fVar2;
  *(float *)(iVar9 + 0x18) = *pfVar1;
  *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar9 + 0x10);
  *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(iVar9 + 0x14);
  if ((*param_3 & 3) == 0) {
    pfVar11 = param_5;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar11 = *param_4;
      param_4 = param_4 + 1;
      pfVar11 = pfVar11 + 1;
    }
  }
  uStack_188 = (double)CONCAT44(param_5,3);
  uStack_190 = (double)CONCAT44(pfVar1,0x10107b5d);
  FUN_102bb760();
LAB_10107b78:
  iVar10 = 0;
  if ((_DAT_10515f7c & 0x200) != 0) {
    uStack_188 = (double)CONCAT44(0x10107b93,(undefined4)uStack_188);
    iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar10 + 3) * 0x10 + DAT_10515f84) != 1) {
    iVar10 = 0;
    if ((_DAT_10515f7c & 0x200) != 0) {
      uStack_188 = (double)CONCAT44(0x10107bc0,(undefined4)uStack_188);
      iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar10 + 3) * 0x10 + DAT_10515f84) != *(int *)(iVar9 + 4)) {
      return;
    }
  }
  fStack_148 = local_f4 * 5.0 + local_130;
  fStack_144 = fStack_f0 * 5.0 + local_12c;
  fStack_140 = fStack_ec * 5.0 + local_128;
  uStack_188 = 5.377641782911368e-19;
  uStack_190 = 0.0;
  uStack_198 = (double)CONCAT44(0xff,&fStack_148);
  pfStack_19c = &local_130;
  uStack_1a0 = 0x10107c41;
  (**(code **)(*DAT_104f31ac + 0xc))();
  pfStack_1b4 = &fStack_164;
  fStack_164 = local_128 * 5.0 + fStack_14c;
  fStack_160 = fStack_124 * 5.0 + fStack_148;
  fStack_15c = fStack_120 * 5.0 + fStack_144;
  uStack_1a0 = 0x3c23d70a;
  pfStack_1a4 = (float *)0x1;
  pfStack_1a8 = (float *)0x0;
  fStack_1ac = 3.57331e-43;
  pfStack_1b0 = (float *)0x0;
  pfStack_1b8 = &fStack_14c;
  uStack_1bc = 0x10107ca4;
  (**(code **)(*DAT_104f31ac + 0xc))();
  uStack_1bc = 0x3c23d70a;
  fStack_1c0 = 1.4013e-45;
  fStack_1c4 = 3.57331e-43;
  fStack_1c8 = 0.0;
  fStack_1cc = 0.0;
  puStack_1d0 = auStack_168 + -0x18;
  puStack_1d4 = auStack_168;
  uStack_1d8 = 0x10107d0d;
  (**(code **)(*DAT_104f31ac + 0xc))();
  uStack_1d8 = *(undefined4 *)(iVar9 + 4);
  iVar10 = *DAT_104f31ac;
  puStack_1dc = &DAT_1038254c;
  iStack_1e0 = 0x10107d23;
  uStack_1d8 = FUN_1009e470();
  puStack_1dc = (undefined *)0x3c23d70a;
  iStack_1e0 = (int)&uStack_188 + 4;
  piStack_1e4 = DAT_104f31ac;
  fStack_1e8 = 2.8495488e-29;
  (**(code **)(iVar10 + 0x14))();
  if ((*param_3 & 3) != 0) {
    uStack_1d8 = 0x3c23d70a;
    puStack_1dc = (undefined *)0x1;
    iStack_1e0 = 0;
    piStack_1e4 = (int *)0xff;
    fStack_1e8 = 3.57331e-43;
    pfVar1 = (float *)(iVar9 + 0x3c);
    puStack_1f0 = (undefined8 *)((int)&uStack_188 + 4);
    ppfStack_1ec = (float **)pfVar1;
    (**(code **)(*DAT_104f31ac + 0xc))();
    pfStack_1b8 = (float *)(*pfVar1 + 1.0);
    pfStack_1b4 = *(float **)(iVar9 + 0x40);
    pfStack_1b0 = *(float **)(iVar9 + 0x44);
    fStack_1ac = *pfVar1 - 1.0;
    pfStack_1a8 = *(float **)(iVar9 + 0x40);
    pfStack_1a4 = *(float **)(iVar9 + 0x44);
    (**(code **)(*DAT_104f31ac + 0xc))(&fStack_1ac,&pfStack_1b8,0,0xff,0xff,1,0x3c23d70a);
    puStack_1d4 = (undefined1 *)*pfVar1;
    puStack_1d0 = (undefined1 *)(*(float *)(iVar9 + 0x40) + 1.0);
    fStack_1cc = *(float *)(iVar9 + 0x44);
    fStack_1c8 = *pfVar1;
    fStack_1c4 = *(float *)(iVar9 + 0x40) - 1.0;
    fStack_1c0 = *(float *)(iVar9 + 0x44);
    (**(code **)(*DAT_104f31ac + 0xc))(&fStack_1c8,&puStack_1d4,0,0xff,0xff,1,0x3c23d70a);
    puStack_1f0 = (undefined8 *)*pfVar1;
    ppfStack_1ec = *(float ***)(iVar9 + 0x40);
    fStack_1e8 = *(float *)(iVar9 + 0x44) + 1.0;
    piStack_1e4 = (int *)*pfVar1;
    iStack_1e0 = *(undefined4 *)(iVar9 + 0x40);
    puStack_1dc = (undefined *)(*(float *)(iVar9 + 0x44) - 1.0);
    (**(code **)(*DAT_104f31ac + 0xc))(&piStack_1e4,&puStack_1f0,0,0xff,0xff,1,0x3c23d70a);
  }
  if ((*param_3 & 0x40) != 0) {
    pfStack_19c = (float *)(*(float *)(iVar9 + 0xc) + 1.0);
    ppfStack_1ec = &pfStack_19c;
    uStack_198 = *(double *)(iVar9 + 0x10);
    uStack_190 = (double)CONCAT44(*(undefined4 *)(iVar9 + 0x10),*(float *)(iVar9 + 0xc) - 1.0);
    uStack_188 = (double)CONCAT44(uStack_188._4_4_,*(undefined4 *)(iVar9 + 0x14));
    uStack_1d8 = 0x3c23d70a;
    puStack_1dc = (undefined *)0x1;
    iStack_1e0 = 0xff;
    piStack_1e4 = (int *)0x0;
    fStack_1e8 = 3.57331e-43;
    puStack_1f0 = &uStack_190;
    (**(code **)(*DAT_104f31ac + 0xc))();
    pfStack_1b8 = *(float **)(iVar9 + 0xc);
    pfStack_1b4 = (float *)(*(float *)(iVar9 + 0x10) + 1.0);
    pfStack_1b0 = *(float **)(iVar9 + 0x14);
    fStack_1ac = *(float *)(iVar9 + 0xc);
    pfStack_1a8 = (float *)(*(float *)(iVar9 + 0x10) - 1.0);
    pfStack_1a4 = *(float **)(iVar9 + 0x14);
    (**(code **)(*DAT_104f31ac + 0xc))(&fStack_1ac,&pfStack_1b8,0xff,0,0xff,1,0x3c23d70a);
    puStack_1d4 = *(undefined1 **)(iVar9 + 0xc);
    puStack_1d0 = *(undefined1 **)(iVar9 + 0x10);
    fStack_1cc = *(float *)(iVar9 + 0x14) + 1.0;
    fStack_1c8 = *(float *)(iVar9 + 0xc);
    fStack_1c4 = *(float *)(iVar9 + 0x10);
    fStack_1c0 = *(float *)(iVar9 + 0x14) - 1.0;
    (**(code **)(*DAT_104f31ac + 0xc))(&fStack_1c8,&puStack_1d4,0xff,0,0xff,1,0x3c23d70a);
  }
  return;
}



undefined4 __thiscall FUN_10107fd0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x2c))("$alpha",&param_2);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 1;
}



undefined4 __fastcall FUN_10108000(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x10108011. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x60))();
  return uVar1;
}



void __thiscall FUN_10108020(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar3 = FUN_10173660();
    iVar4 = (**(code **)(*param_2 + 0x28))();
    fVar1 = *(float *)(iVar4 + 8);
    fVar2 = *(float *)(iVar3 + 8);
    (*(code *)PTR_FUN_104d4da8)();
    (**(code **)(**(int **)(param_1 + 4) + 0xc))(1.0 - ABS(fVar1 - fVar2));
  }
  return;
}



void __thiscall FUN_101080b0(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar3 = FUN_10173660();
    iVar4 = (**(code **)(*param_2 + 0x28))();
    fVar1 = *(float *)(iVar4 + 8);
    fVar2 = *(float *)(iVar3 + 8);
    (*(code *)PTR_FUN_104d4da8)();
    fVar1 = ABS(fVar1 - fVar2);
    if (0.25 <= fVar1) {
      fVar1 = (fVar1 - 0.25) * 1.35;
      if (1.0 <= fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    (**(code **)(**(int **)(param_1 + 4) + 0xc))(fVar1);
  }
  return;
}



char * FUN_10108170(char *param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  *param_2 = 0;
  if (param_1 != (char *)0x0) {
    if (DAT_104afbe0 != '\0') {
      DAT_104afbe0 = '\0';
      _memset(&DAT_10516160,0,0x100);
      cVar1 = *PTR_DAT_104afbdc;
      pcVar3 = PTR_DAT_104afbdc;
      while (cVar1 != '\0') {
        pcVar3 = pcVar3 + 1;
        (&DAT_10516160)[cVar1] = 1;
        cVar1 = *pcVar3;
      }
    }
    cVar1 = *param_1;
    while( true ) {
      while (iVar2 = (int)cVar1, 0x20 < iVar2) {
        if (iVar2 != 0x2f) {
          if (iVar2 != 0x22) goto LAB_10108244;
          param_1 = param_1 + 1;
          iVar5 = iVar4;
          goto LAB_10108220;
        }
        if (param_1[1] != '/') goto LAB_10108244;
        cVar1 = *param_1;
        while ((cVar1 != '\0' && (cVar1 != '\n'))) {
          pcVar3 = param_1 + 1;
          param_1 = param_1 + 1;
          cVar1 = *pcVar3;
        }
      }
      if (iVar2 == 0) break;
      cVar1 = param_1[1];
      param_1 = param_1 + 1;
    }
  }
  return (char *)0x0;
  while( true ) {
    param_2[iVar4] = cVar1;
    iVar5 = iVar4 + 1;
    if (0x7ff < iVar4 + 1) break;
LAB_10108220:
    iVar4 = iVar5;
    cVar1 = *param_1;
    iVar2 = (int)cVar1;
    param_1 = param_1 + 1;
    if ((iVar2 == 0x22) || (iVar2 == 0)) goto LAB_1010828a;
  }
  param_2[iVar4] = 0;
LAB_10108244:
  iVar5 = iVar4;
  if ((&DAT_10516160)[iVar2] != '\0') {
    param_2[iVar4] = (char)iVar2;
    param_2[iVar4 + 1] = 0;
    return param_1 + 1;
  }
  do {
    param_2[iVar5] = (char)iVar2;
    iVar2 = (int)param_1[1];
    param_1 = param_1 + 1;
    iVar4 = iVar5 + 1;
    if ((&DAT_10516160)[iVar2] != '\0') break;
    if (0x7ff < iVar4) {
      param_2[iVar5] = 0;
      iVar4 = iVar5;
    }
    iVar5 = iVar4;
  } while (0x20 < iVar2);
LAB_1010828a:
  param_2[iVar4] = 0;
  return param_1;
}



undefined4 __thiscall FUN_101082a0(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char local_800 [2048];
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar3 = FUN_10108170(uVar2,local_800);
  *(int *)(param_1 + 8) = iVar3;
  if (local_800[0] == '}') {
    *(undefined4 *)(param_1 + 8) = uVar2;
    return 0;
  }
  if (iVar3 != 0) {
    FUN_102c53f0(param_2,local_800,0x800);
    pcVar4 = param_2;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar3 = (int)pcVar4 - (int)(param_2 + 1);
    while ((iVar3 != 0 && (param_2[iVar3 + -1] == ' '))) {
      iVar3 = iVar3 + -1;
      param_2[iVar3] = '\0';
    }
    iVar3 = FUN_10108170(*(undefined4 *)(param_1 + 8),local_800);
    *(int *)(param_1 + 8) = iVar3;
    if (iVar3 != 0) {
      if (local_800[0] == '}') {
        Warning("CEntityMapData::GetNextKey: closing brace without data\n");
        return 0;
      }
      FUN_102c53f0(param_3,local_800,0x800);
      return 1;
    }
  }
  Warning("CEntityMapData::GetNextKey: EOF without closing brace\n");
  return 0;
}



undefined4 FUN_101083a0(int param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  byte local_800 [2048];
  
  do {
    if ((param_1 == 0) || (uVar2 = FUN_10108170(param_1,local_800), local_800[0] == 0x7d)) {
      return 0;
    }
    pbVar4 = local_800;
    pbVar5 = param_2;
    do {
      bVar1 = *pbVar4;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_101083f4:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_101083f9;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_101083f4;
      pbVar4 = pbVar4 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_101083f9:
    if (iVar3 == 0) {
      FUN_10108170(uVar2,local_800);
      FUN_102c53f0(param_3,local_800,0x800);
      return 1;
    }
    param_1 = FUN_10108170(uVar2,local_800);
  } while( true );
}



int FUN_10108450(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = 1;
  do {
    param_1 = FUN_10108170(param_1,param_2);
    iVar1 = __stricmp(param_2,"{");
    if (iVar1 == 0) {
      iVar2 = iVar2 + 1;
    }
    else {
      iVar1 = __stricmp(param_2,"}");
      if ((iVar1 == 0) && (iVar2 = iVar2 + -1, iVar2 == 0)) {
        return param_1;
      }
    }
    if (param_1 == 0) {
      return 0;
    }
  } while( true );
}



void __thiscall FUN_101084b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_101083a0(*param_1,param_2,param_3);
  return;
}



void __fastcall FUN_101084d0(undefined4 *param_1)

{
  param_1[2] = *param_1;
  FUN_101082a0();
  return;
}



undefined4 __thiscall FUN_101084e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_100cd4c0(param_2,param_3);
  if ((cVar1 == '\0') || (*(int *)(param_1 + 0x10) == 0)) {
    return 0;
  }
  return 1;
}



bool FUN_10108510(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100cd4c0(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_100cd5f0(param_1,param_2,&DAT_103b4984,0);
    if (cVar1 != '\0') {
      cVar1 = FUN_100cd5f0(param_1,param_2,&DAT_103b4980,0x3f800000);
      return cVar1 != '\0';
    }
  }
  return false;
}



bool FUN_10108570(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100cd360(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_100cd5f0(param_1,param_2,"sinePeriod",0x3f800000);
    if (cVar1 != '\0') {
      cVar1 = FUN_100cd5f0(param_1,param_2,"sineMax",0x3f800000);
      if (cVar1 != '\0') {
        cVar1 = FUN_100cd5f0(param_1,param_2,"sineMin",0);
        if (cVar1 != '\0') {
          cVar1 = FUN_100cd5f0(param_1,param_2,"timeOffset",0);
          return cVar1 != '\0';
        }
      }
    }
  }
  return false;
}



void __fastcall FUN_10108600(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar3 = (float10)FUN_100cd2f0();
  fVar4 = (float10)FUN_100cd2f0();
  fVar5 = (float10)FUN_100cd2f0();
  fVar6 = (float10)FUN_100cd2f0();
  if ((float10)0 == fVar6) {
    fVar6 = (float10)1;
  }
  fVar6 = (float10)fsin((((float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)(float)fVar3) *
                        (float10)6.283185307179586) / fVar6);
  FUN_100cd410((float)(((float10)0.5 + fVar6 * (float10)0.5) *
                       ((float10)(float)fVar4 - (float10)(float)fVar5) + (float10)(float)fVar5));
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar2);
  }
  return;
}



bool FUN_101086a0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100cd360(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_100cd5f0(param_1,param_2,&DAT_103b4a38,0x3f800000);
    if (cVar1 != '\0') {
      cVar1 = FUN_100cd5f0(param_1,param_2,"initialValue",0);
      return cVar1 != '\0';
    }
  }
  return false;
}



void __fastcall FUN_10108700(int *param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar4 = (float10)FUN_100cd2f0();
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
  fVar5 = (float10)FUN_100cd2f0();
  FUN_100cd410((float)(fVar5 + (float10)(float)(fVar4 * (float10)fVar1)));
  cVar2 = FUN_10248c10();
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar3);
  }
  return;
}



bool FUN_10108750(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100cd360(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_100cd5f0(param_1,param_2,"minVal",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_100cd5f0(param_1,param_2,"maxVal",0x3f800000);
      return cVar1 != '\0';
    }
  }
  return false;
}



void __fastcall FUN_101087b0(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  iVar1 = *DAT_104f31d8;
  fVar4 = (float10)FUN_100cd2f0();
  fVar4 = (float10)FUN_100cd2f0((float)fVar4);
  fVar4 = (float10)(**(code **)(iVar1 + 4))((float)fVar4);
  FUN_100cd410((float)fVar4);
  cVar2 = FUN_10248c10();
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar3);
  }
  return;
}



bool FUN_10108810(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100cd360(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_100cd5f0(param_1,param_2,&DAT_103b4a8c,0);
    if (cVar1 != '\0') {
      cVar1 = FUN_100cd5f0(param_1,param_2,"halfwidth",0x3f800000);
      if (cVar1 != '\0') {
        cVar1 = FUN_100cd5f0(param_1,param_2,"minVal",0xff7fffff);
        if (cVar1 != '\0') {
          cVar1 = FUN_100cd5f0(param_1,param_2,"maxVal",0x7f7fffff);
          return cVar1 != '\0';
        }
      }
    }
  }
  return false;
}



void __fastcall FUN_101088b0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  
  fVar3 = (float10)FUN_100cd2f0();
  fVar4 = (float10)FUN_100cd2f0();
  fVar6 = CGaussianRandomStream::RandomFloat
                    ((CGaussianRandomStream *)PTR_DAT_104aa828,(float)fVar3,(float)fVar4);
  fVar3 = (float10)FUN_100cd2f0();
  fVar4 = (float10)FUN_100cd2f0();
  fVar5 = (float10)(float)fVar3;
  fVar3 = fVar5;
  if (fVar5 < fVar4) {
    fVar3 = fVar4;
    fVar4 = fVar5;
  }
  fVar5 = (float10)fVar6;
  if (fVar4 <= fVar5) {
    if (fVar3 < fVar5) goto LAB_1010891c;
  }
  else {
    fVar5 = fVar4;
  }
  fVar3 = fVar5;
LAB_1010891c:
  FUN_100cd410((float)fVar3);
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar2);
  }
  return;
}



bool FUN_10108960(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100cd4c0(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_100cd5f0(param_1,param_2,"scale",0x3f800000);
    if (cVar1 != '\0') {
      cVar1 = FUN_100cd5f0(param_1,param_2,"offset",0);
      if (cVar1 != '\0') {
        cVar1 = FUN_100cd5f0(param_1,param_2,"minVal",0xff7fffff);
        if (cVar1 != '\0') {
          cVar1 = FUN_100cd5f0(param_1,param_2,"maxVal",0x7f7fffff);
          return cVar1 != '\0';
        }
      }
    }
  }
  return false;
}



undefined4 __thiscall FUN_10108a00(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char unaff_BL;
  undefined1 auStackY_ac [128];
  
  uVar1 = param_3;
  iVar3 = FUN_102c87e0("lessEqualVar",&DAT_10372001);
  if (iVar3 == 0) {
    return 0;
  }
  cVar2 = '\x01';
  uVar4 = (**(code **)(*param_2 + 0x2c))(iVar3,&param_3);
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  if (unaff_BL != '\0') {
    iVar3 = FUN_102c87e0("greaterVar",&DAT_10372001);
    if (iVar3 != 0) {
      uVar4 = (**(code **)(*param_2 + 0x2c))(iVar3,auStackY_ac + 0xa8,1);
      *(undefined4 *)(param_1 + 0x18) = uVar4;
      if (cVar2 != '\0') {
        cVar2 = FUN_100cd4c0(param_2,uVar1);
        if ((cVar2 != '\0') && (*(int *)(param_1 + 0x10) != 0)) {
          return 1;
        }
      }
    }
  }
  return 0;
}



bool FUN_10108aa0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100cd4c0(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_100cd5f0(param_1,param_2,"minVal",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_100cd5f0(param_1,param_2,"maxVal",0x3f800000);
      return cVar1 != '\0';
    }
  }
  return false;
}



void __fastcall FUN_10108b00(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  
  fVar4 = (float10)FUN_100cd2f0();
  fVar5 = (float10)FUN_100cd2f0();
  if (fVar5 < (float10)(float)fVar4) {
    fVar4 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
    fVar5 = (float10)FUN_100cd2f0();
    fVar7 = (float10)FUN_100cd2f0();
    fVar6 = (float10)FUN_100cd2f0();
    fVar5 = (float10)(float)((float10)(float)fVar4 - fVar5) / ((float10)(float)fVar7 - fVar6);
    fVar4 = (float10)0;
    if ((NAN(fVar4) || NAN(fVar5)) || fVar4 < fVar5 == (fVar4 == fVar5)) {
      iVar2 = FUN_10323720();
      fVar4 = extraout_ST0_00 - (float10)(iVar2 + -1);
    }
    else {
      iVar2 = FUN_10323720();
      fVar4 = extraout_ST0 - (float10)iVar2;
    }
    fVar5 = (float10)FUN_100cd2f0();
    fVar7 = (float10)FUN_100cd2f0();
    fVar6 = (float10)FUN_100cd2f0();
    fVar6 = fVar6 + (float10)(float)(((float10)(float)fVar5 - fVar7) * (float10)(float)fVar4);
  }
  else {
    fVar6 = (float10)FUN_100cd2f0();
  }
  FUN_100cd410((float)fVar6);
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar3);
  }
  return;
}



void __fastcall FUN_10108c00(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float unaff_ESI;
  float10 fVar5;
  float fVar6;
  float local_30;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  
  FUN_100cd560(&local_2c,&local_30);
  if (local_2c == 0.0) {
    fVar5 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
    fStack_28 = (float)fVar5;
    fVar5 = (float10)(**(code **)(*(int *)param_1[4] + 0x6c))();
    FUN_100cd410((float)(fVar5 + (float10)fStack_28));
  }
  else if (local_2c == 2.8026e-45) {
    fVar6 = local_30;
    (**(code **)(*(int *)param_1[3] + 0x70))(&local_18,local_30);
    (**(code **)(*(int *)param_1[4] + 0x70))(&local_2c,fVar6);
    fStack_1c = unaff_ESI + fStack_28;
    local_18 = local_30 + fStack_24;
    fStack_14 = local_2c + fStack_20;
    (**(code **)(*(int *)param_1[1] + 0x30))(&fStack_1c,fVar6);
  }
  else if (local_2c == 5.60519e-45) {
    iVar2 = (**(code **)(*(int *)param_1[3] + 0x68))();
    iVar3 = (**(code **)(*(int *)param_1[4] + 0x68))();
    fStack_28 = (float)(iVar3 + iVar2);
    (**(code **)(*(int *)param_1[1] + 0xc))((float)(int)fStack_28);
  }
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar4);
  }
  return;
}



void __fastcall FUN_10108d50(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float unaff_ESI;
  float10 fVar5;
  float fVar6;
  float local_30;
  float local_2c;
  float fStack_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  FUN_100cd560(&local_2c,&local_30);
  if (local_2c == 0.0) {
    fVar5 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
    fStack_28 = (float)fVar5;
    fVar5 = (float10)(**(code **)(*(int *)param_1[4] + 0x6c))();
    FUN_100cd410((float)((float10)fStack_28 - fVar5));
  }
  else if (local_2c == 2.8026e-45) {
    fVar6 = local_30;
    (**(code **)(*(int *)param_1[3] + 0x70))(&local_24,local_30);
    (**(code **)(*(int *)param_1[4] + 0x70))(&fStack_20,fVar6);
    fStack_1c = unaff_ESI - fStack_28;
    fStack_18 = local_30 - local_24;
    fStack_14 = local_2c - fStack_20;
    (**(code **)(*(int *)param_1[1] + 0x30))(&fStack_1c,fVar6);
  }
  else if (local_2c == 5.60519e-45) {
    iVar2 = (**(code **)(*(int *)param_1[3] + 0x68))();
    iVar3 = (**(code **)(*(int *)param_1[4] + 0x68))();
    fStack_28 = (float)(iVar2 - iVar3);
    (**(code **)(*(int *)param_1[1] + 0xc))((float)(int)fStack_28);
  }
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar4);
  }
  return;
}



void __fastcall FUN_10108ea0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float unaff_ESI;
  float10 fVar5;
  float fVar6;
  float local_30;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  
  FUN_100cd560(&local_2c,&local_30);
  if (local_2c == 0.0) {
    fVar5 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
    fStack_28 = (float)fVar5;
    fVar5 = (float10)(**(code **)(*(int *)param_1[4] + 0x6c))();
    FUN_100cd410((float)(fVar5 * (float10)fStack_28));
  }
  else if (local_2c == 2.8026e-45) {
    fVar6 = local_30;
    (**(code **)(*(int *)param_1[3] + 0x70))(&local_18,local_30);
    (**(code **)(*(int *)param_1[4] + 0x70))(&local_2c,fVar6);
    fStack_1c = unaff_ESI * fStack_28;
    local_18 = local_30 * fStack_24;
    fStack_14 = local_2c * fStack_20;
    (**(code **)(*(int *)param_1[1] + 0x30))(&fStack_1c,fVar6);
  }
  else if (local_2c == 5.60519e-45) {
    iVar2 = (**(code **)(*(int *)param_1[3] + 0x68))();
    iVar3 = (**(code **)(*(int *)param_1[4] + 0x68))();
    fStack_28 = (float)(iVar3 * iVar2);
    (**(code **)(*(int *)param_1[1] + 0xc))((float)(int)fStack_28);
  }
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar4);
  }
  return;
}



void __fastcall FUN_10108ff0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float unaff_ESI;
  float10 fVar5;
  float fVar6;
  float local_30;
  float local_2c;
  float fStack_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  FUN_100cd560(&local_2c,&local_30);
  if (local_2c == 0.0) {
    fVar5 = (float10)(**(code **)(*(int *)param_1[4] + 0x6c))();
    if (fVar5 == (float10)0.0) {
      fVar5 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
    }
    else {
      fVar5 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
      fStack_28 = (float)fVar5;
      fVar5 = (float10)(**(code **)(*(int *)param_1[4] + 0x6c))();
      fVar5 = (float10)fStack_28 / fVar5;
    }
    FUN_100cd410((float)fVar5);
  }
  else if (local_2c == 2.8026e-45) {
    fVar6 = local_30;
    (**(code **)(*(int *)param_1[3] + 0x70))(&local_24,local_30);
    (**(code **)(*(int *)param_1[4] + 0x70))(&fStack_20,fVar6);
    fStack_1c = unaff_ESI / fStack_28;
    fStack_18 = local_30 / local_24;
    fStack_14 = local_2c / fStack_20;
    (**(code **)(*(int *)param_1[1] + 0x30))(&fStack_1c,fVar6);
  }
  else if (local_2c == 5.60519e-45) {
    iVar2 = (**(code **)(*(int *)param_1[4] + 0x68))();
    if (iVar2 == 0) {
      fStack_28 = (float)(**(code **)(*(int *)param_1[3] + 0x68))();
      (**(code **)(*(int *)param_1[1] + 0xc))((float)(int)fStack_28);
    }
    else {
      iVar2 = (**(code **)(*(int *)param_1[3] + 0x68))();
      iVar3 = (**(code **)(*(int *)param_1[4] + 0x68))();
      fStack_28 = (float)(iVar2 / iVar3);
      (**(code **)(*(int *)param_1[1] + 0xc))((float)(int)fStack_28);
    }
  }
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar4);
  }
  return;
}



void __fastcall FUN_10109190(int *param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float unaff_ESI;
  float10 fVar5;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int iStack_10;
  undefined1 local_c [12];
  
  FUN_100cd560(&local_14,&local_18);
  fVar5 = (float10)FUN_100cd2f0();
  fVar1 = (float)fVar5;
  fVar5 = (float10)FUN_100cd2f0();
  local_1c = (float)fVar5;
  local_20 = fVar1;
  if (fVar5 < (float10)fVar1) {
    local_20 = (float)fVar5;
    local_1c = fVar1;
  }
  if (local_14 == 0.0) {
    fVar5 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
    if ((float10)local_20 <= fVar5) {
      if ((float10)local_1c < fVar5) {
        fVar5 = (float10)local_1c;
      }
    }
    else {
      fVar5 = (float10)local_20;
    }
    FUN_100cd410((float)fVar5);
  }
  else if (local_14 == 2.8026e-45) {
    (**(code **)(*(int *)param_1[3] + 0x70))(local_c);
    iVar4 = 0;
    if (0 < (int)local_20) {
      do {
        if (local_18 <= *(float *)(local_c + iVar4 * 4 + -8)) {
          if (unaff_ESI < *(float *)(local_c + iVar4 * 4 + -8)) {
            *(float *)(local_c + iVar4 * 4 + -8) = unaff_ESI;
          }
        }
        else {
          *(float *)(local_c + iVar4 * 4 + -8) = local_18;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)local_20);
    }
    (**(code **)(*(int *)param_1[1] + 0x30))(&local_14,local_20);
  }
  else if (local_14 == 5.60519e-45) {
    iStack_10 = (**(code **)(*(int *)param_1[3] + 0x68))();
    if (local_20 <= (float)iStack_10) {
      if ((float)iStack_10 <= local_1c) {
        (**(code **)(*(int *)param_1[1] + 0x10))(iStack_10);
      }
      else {
        uVar3 = FUN_10323720();
        (**(code **)(*(int *)param_1[1] + 0x10))(uVar3);
      }
    }
    else {
      uVar3 = FUN_10323720();
      (**(code **)(*(int *)param_1[1] + 0x10))(uVar3);
    }
  }
  cVar2 = FUN_10248c10();
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar3);
  }
  return;
}



void __fastcall FUN_101093a0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 local_14;
  int local_10;
  undefined1 local_c [12];
  
  FUN_100cd560(&local_10,&local_14);
  if (local_10 == 0) {
    fVar3 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
    FUN_100cd410((float)fVar3);
  }
  else if (local_10 == 2) {
    (**(code **)(*(int *)param_1[3] + 0x70))(local_c,local_14);
    (**(code **)(*(int *)param_1[1] + 0x30))(&local_14,local_14);
  }
  else if (local_10 == 4) {
    uVar2 = (**(code **)(*(int *)param_1[3] + 0x68))();
    (**(code **)(*(int *)param_1[1] + 0x10))(uVar2);
  }
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar2);
  }
  return;
}



void __fastcall FUN_10109480(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  int local_18;
  float local_14;
  float fStack_10;
  float local_c [3];
  
  FUN_100cd560(&local_14,&local_18);
  if (local_14 == 0.0) {
    (**(code **)(*(int *)param_1[3] + 0x6c))();
    fStack_10 = (float)FUN_10323720();
    FUN_100cd410((float)(extraout_ST0_02 - (float10)(int)fStack_10));
  }
  else if (local_14 == 2.8026e-45) {
    (**(code **)(*(int *)param_1[3] + 0x70))(local_c,local_18);
    iVar4 = FUN_10323720();
    local_14 = (float)(extraout_ST0 - (float10)iVar4);
    iVar1 = local_18;
    local_18 = iVar4;
    iVar4 = FUN_10323720();
    fStack_10 = (float)(extraout_ST0_00 - (float10)iVar4);
    iVar1 = local_18;
    local_18 = iVar4;
    iVar4 = FUN_10323720();
    local_c[0] = (float)(extraout_ST0_01 - (float10)iVar4);
    iVar1 = local_18;
    local_18 = iVar4;
    (**(code **)(*(int *)param_1[1] + 0x30))(&local_14,iVar1);
  }
  else if (local_14 == 5.60519e-45) {
    uVar3 = (**(code **)(*(int *)param_1[3] + 0x68))();
    (**(code **)(*(int *)param_1[1] + 0x10))(uVar3);
  }
  cVar2 = FUN_10248c10();
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar3);
  }
  return;
}



void __fastcall FUN_101095c0(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int local_18;
  float local_14;
  float fStack_10;
  float local_c [3];
  
  FUN_100cd560(&local_14,&local_18);
  if (local_14 == 0.0) {
    (**(code **)(*(int *)param_1[3] + 0x6c))();
    fStack_10 = (float)FUN_10323720();
    FUN_100cd410((float)(int)fStack_10);
  }
  else if (local_14 == 2.8026e-45) {
    (**(code **)(*(int *)param_1[3] + 0x70))(local_c,local_18);
    iVar4 = FUN_10323720();
    local_14 = (float)iVar4;
    iVar1 = local_18;
    local_18 = iVar4;
    iVar4 = FUN_10323720();
    fStack_10 = (float)iVar4;
    iVar1 = local_18;
    local_18 = iVar4;
    iVar4 = FUN_10323720();
    local_c[0] = (float)iVar4;
    iVar1 = local_18;
    local_18 = iVar4;
    (**(code **)(*(int *)param_1[1] + 0x30))(&local_14,iVar1);
  }
  else if (local_14 == 5.60519e-45) {
    uVar3 = (**(code **)(*(int *)param_1[3] + 0x68))();
    (**(code **)(*(int *)param_1[1] + 0x10))(uVar3);
  }
  cVar2 = FUN_10248c10();
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar3);
  }
  return;
}



void __fastcall FUN_10109780(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar3 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
  fVar4 = (float10)FUN_100cd2f0();
  fVar4 = (float10)1.4426950408889634 * (fVar4 + (float10)(float)fVar3);
  fVar3 = ROUND(fVar4);
  fVar4 = (float10)f2xm1(fVar4 - fVar3);
  fVar5 = (float10)fscale((float10)1 + fVar4,fVar3);
  fVar6 = (float10)FUN_100cd2f0();
  fVar3 = (float10)FUN_100cd2f0();
  fVar4 = (float10)FUN_100cd2f0();
  fVar7 = (float10)(float)fVar3;
  fVar3 = fVar7;
  if (fVar7 < fVar4) {
    fVar3 = fVar4;
    fVar4 = fVar7;
  }
  fVar5 = (float10)(float)(fVar6 * (float10)(float)fVar5);
  if (fVar4 <= fVar5) {
    if (fVar3 < fVar5) goto LAB_101097fe;
  }
  else {
    fVar5 = fVar4;
  }
  fVar3 = fVar5;
LAB_101097fe:
  FUN_100cd410((float)fVar3);
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar2);
  }
  return;
}



void __fastcall FUN_10109870(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  fVar3 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
  FUN_100cd410((float)ABS(fVar3));
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar2);
  }
  return;
}



undefined1 FUN_101098e0(void)

{
  return 1;
}



void __fastcall FUN_10109910(int *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  undefined1 auStack_e [2];
  undefined1 auStack_c [12];
  
  fVar6 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
  fVar7 = (float10)(**(code **)(*(int *)param_1[4] + 0x6c))();
  if (fVar7 < (float10)(float)fVar6) {
    piVar4 = (int *)param_1[6];
  }
  else {
    piVar4 = (int *)param_1[5];
  }
  bVar1 = *(byte *)((int *)param_1[1] + 7) & 0xf;
  uVar5 = 0;
  if (bVar1 == 2) {
    if (-1 < param_1[2]) {
      bVar1 = 0;
    }
    iVar3 = *(int *)param_1[1];
  }
  else {
    if ((bVar1 != 6) || (bVar1 = *(byte *)(piVar4 + 7) & 0xf, bVar1 != 2)) goto LAB_10109980;
    iVar3 = *piVar4;
  }
  uVar5 = (**(code **)(iVar3 + 0x78))();
LAB_10109980:
  if (bVar1 == 0) {
    fVar6 = (float10)(**(code **)(*piVar4 + 0x6c))();
    FUN_100cd410((float)fVar6);
  }
  else if (bVar1 == 2) {
    (**(code **)(*piVar4 + 0x70))(auStack_c,uVar5);
    (**(code **)(*(int *)param_1[1] + 0x30))(auStack_e + -6,uVar5);
  }
  else if (bVar1 == 4) {
    iVar3 = (**(code **)(*piVar4 + 0x68))();
    (**(code **)(*(int *)param_1[1] + 0xc))((float)iVar3);
  }
  cVar2 = FUN_10248c10();
  if (cVar2 != '\0') {
    uVar5 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar5);
  }
  return;
}



void __thiscall FUN_10109a70(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  uVar1 = param_3;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  pcVar2 = (char *)FUN_102c87e0("centerVar",&DAT_10372001);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar3 = (**(code **)(*param_2 + 0x2c))(pcVar2,&param_3,0);
    *(undefined4 *)(param_1 + 0xc) = uVar3;
  }
  pcVar2 = (char *)FUN_102c87e0("scaleVar",&DAT_10372001);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar3 = (**(code **)(*param_2 + 0x2c))(pcVar2,&param_3,0);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  pcVar2 = (char *)FUN_102c87e0("rotateVar",&DAT_10372001);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar3 = (**(code **)(*param_2 + 0x2c))(pcVar2,&param_3,0);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
  }
  pcVar2 = (char *)FUN_102c87e0("translateVar",&DAT_10372001);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar3 = (**(code **)(*param_2 + 0x2c))(pcVar2,&param_3,0);
    *(undefined4 *)(param_1 + 0x18) = uVar3;
  }
  FUN_100cd360(param_2,uVar1);
  return;
}



void __thiscall FUN_10109b50(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  uVar1 = param_3;
  *(undefined4 *)(param_1 + 0x18) = 0;
  pcVar3 = (char *)FUN_102c87e0("axisVar",&DAT_10372001);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar4 = (**(code **)(*param_2 + 0x2c))(pcVar3,&param_3,0);
    *(undefined4 *)(param_1 + 0x18) = uVar4;
  }
  cVar2 = FUN_100cd5f0(param_2,uVar1,"angle",0);
  if (cVar2 == '\0') {
    return;
  }
  FUN_100cd360(param_2,uVar1);
  return;
}



void __fastcall FUN_10109bc0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 local_80 [64];
  undefined1 auStack_40 [64];
  
  local_98 = 0.5;
  local_94 = 0.5;
  local_90 = 0;
  local_8c = 0;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0x70))(&local_98,2);
  }
  FUN_102c0450(local_80,-local_98,-local_94,0);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0x70))(&uStack_88,2);
    FUN_102c0520(auStack_40,uStack_88,uStack_84,0x3f800000);
    FUN_102c0050(auStack_40,local_80,local_80);
  }
  if ((int *)param_1[5] != (int *)0x0) {
    fVar3 = (float10)(**(code **)(*(int *)param_1[5] + 0x6c))();
    FUN_102c04d0(auStack_40,(float)fVar3);
    FUN_102c0050(auStack_40,local_80,local_80);
  }
  FUN_102c0450(auStack_40,local_98,local_94,0);
  FUN_102c0050(auStack_40,local_80,local_80);
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 0x70))(&local_90,2);
    FUN_102c0450(auStack_40,local_90,local_8c,0);
    FUN_102c0050(auStack_40,local_80,local_80);
  }
  (**(code **)(*(int *)param_1[1] + 0x4c))(local_80);
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar2);
  }
  return;
}



void __fastcall FUN_10109d90(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 0x70))(&local_4c,3);
    fVar3 = (float10)(*(code *)PTR_FUN_104d4da8)();
    if (fVar3 < (float10)0.001) {
      local_4c = 0;
      local_48 = 0;
      local_44 = 0x3f800000;
    }
  }
  fVar3 = (float10)FUN_100cd2f0();
  FUN_102c04a0(auStack_40,&local_4c,(float)fVar3);
  (**(code **)(*(int *)param_1[1] + 0x4c))(auStack_40);
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar2);
  }
  return;
}



void __fastcall FUN_10109fa0(int param_1)

{
  DAT_10516348 = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  return;
}



undefined4 __fastcall FUN_10109fb0(int param_1)

{
  if ((*(char *)(param_1 + 0x120) == '\0') || (*(char *)(param_1 + 0x134) == '\0')) {
    return 0;
  }
  return 1;
}



uint __fastcall FUN_10109fd0(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  
  uVar3 = FUN_100e45c0();
  if (((char)uVar3 == '\0') || (*(char *)(param_1 + 0x120) == '\0')) {
LAB_1010a00f:
    return uVar3 & 0xffffff00;
  }
  fVar1 = *(float *)(param_1 + 0x128);
  uVar3 = CONCAT22((short)(uVar3 >> 0x10),
                   (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                   (ushort)(fVar1 == 0.0) << 0xe);
  if (0.0 < fVar1) {
    fVar1 = *(float *)PTR_DAT_104aa844;
    fVar2 = *(float *)(param_1 + 0x128);
    uVar3 = CONCAT22((short)((uint)PTR_DAT_104aa844 >> 0x10),
                     (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                     (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 >= fVar2) {
      *(undefined1 *)(param_1 + 0x120) = 0;
      goto LAB_1010a00f;
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}



void FUN_1010a020(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int unaff_ESI;
  int iVar1;
  int unaff_EDI;
  
  (**(code **)(*DAT_105831a8 + 0x44))(*param_3);
  (**(code **)(*DAT_105831a8 + 0x50))(param_3,param_4);
  iVar1 = 0;
  if (0 < unaff_ESI) {
    do {
      (**(code **)(*DAT_105831a8 + 0x5c))(*(undefined2 *)(unaff_EDI + iVar1 * 2),0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < unaff_ESI);
  }
  return;
}



void __thiscall FUN_1010a090(int param_1,int param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 local_20 [32];
  
  if ((0 < param_2) && ((*(uint *)(param_1 + 0x124) & 1 << ((char)param_2 - 1U & 0x1f)) != 0)) {
    FUN_102c5470(local_20,0x20,"menuselect %d\n",param_2);
    puVar2 = local_20;
    (**(code **)(*DAT_104f319c + 0x1c))(puVar2);
    *(int *)(param_1 + 0x130) = param_2;
    piVar1 = (int *)FUN_101c1910();
    (**(code **)(*piVar1 + 0x24))("MenuPulse");
    FUN_102e30a0(puVar2);
  }
  *(undefined1 *)(param_1 + 0x134) = 0;
  *(float *)(param_1 + 0x128) = *(float *)(param_1 + 0x148) + *(float *)PTR_DAT_104aa844;
  piVar1 = (int *)FUN_101c1910();
  pcVar3 = "MenuClose";
  (**(code **)(*piVar1 + 0x24))("MenuClose");
  FUN_102e30a0(pcVar3);
  return;
}



void __fastcall FUN_1010a170(int *param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_38;
  int local_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int local_14;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int iStack_8;
  
  if ((char)param_1[0x3b] != '\0') {
    if (param_1[0x43] != 0) {
      (**(code **)(*(int *)param_1[0x43] + 4))();
    }
    FUN_102d0180(&local_14,local_10,local_c,&local_2c);
    iVar3 = *(int *)((int)param_1 + 0x156);
    iVar11 = param_1[0x3a] + 0x14;
    iStack_1c = local_2c - iVar11;
    iStack_18 = param_1[0x37];
    iVar10 = param_1[0x39] + 0x14;
    iVar5 = FUN_10323720();
    iStack_28 = FUN_10323720();
    iStack_8 = FUN_10323720();
    if ((param_1[0x43] == 0) || (*(char *)(param_1[0x43] + 4) == '\0')) {
      fVar7 = (float)param_1[0x4d] * 0.003921569;
      iVar13 = 0;
      (**(code **)(*param_1 + 0x21c))
                (local_14 + 10,iVar5 + -10,iVar10,iVar11,*(undefined4 *)((int)param_1 + 0x15b),fVar7
                 ,0);
    }
    else {
      fVar7 = (float)param_1[0x4d] * 0.003921569;
      iVar13 = 0;
      (**(code **)(*param_1 + 0x21c))
                (iStack_28 - iVar10,iStack_8 - iVar11,iVar10 * 2,iVar11 * 2,
                 *(undefined4 *)((int)param_1 + 0x15b),fVar7,0);
    }
    iStack_38 = 0;
    if (0 < iVar3) {
      do {
        if (((iStack_38 != 0) || (param_1[0x43] == 0)) || (*(char *)(param_1[0x43] + 4) == '\0')) {
          piVar1 = (int *)(param_1[0x34] + iStack_38 * 0x24);
          if (param_1[0x43] != 0) {
            puVar4 = *(undefined4 **)param_1[0x43];
            uVar6 = FUN_10323720();
            (*(code *)*puVar4)(iStack_38,piVar1,param_1[0x3f],uVar6);
          }
          if ((piVar1[5] != 9999) && (piVar1[6] != 9999)) {
            iVar13 = piVar1[5] + iStack_44;
            fVar7 = (float)(piVar1[6] + iStack_24);
          }
          iVar5 = *piVar1;
          puVar8 = (uint *)(local_10 + -0x40);
          if (iVar5 == 0) {
            puVar8 = (uint *)(local_10 + -0x3c);
          }
          uVar14 = *puVar8;
          if ((char)piVar1[7] != '\0') {
            uVar14 = *(uint *)((int)piVar1 + 0x1d);
          }
          cVar12 = '\0';
          if (((iVar5 != 0) && (-1 < param_1[0x3f])) && (iVar5 == param_1[0x3f])) {
            cVar12 = '\x01';
          }
          (**(code **)(*DAT_105831a8 + 0x48))(uVar14);
          iVar5 = piVar1[2];
          if (*piVar1 == 0) {
            iVar10 = param_1[0x4f];
          }
          else {
            iVar5 = FUN_10323720();
            iVar10 = param_1[0x51];
          }
          (**(code **)(*DAT_105831a8 + 0x44))(iVar10);
          piVar9 = param_1 + 0x51;
          if (*piVar1 == 0) {
            piVar9 = param_1 + 0x4f;
          }
          FUN_1010a020(&DAT_10516748 + piVar1[1],iVar5,piVar9,iVar13,fVar7);
          if (cVar12 != '\0') {
            for (fVar2 = (float)param_1[0x47]; 0.0 < fVar2; fVar2 = fVar2 - 1.0) {
              if (NAN(fVar2) || 1.0 < fVar2 == (fVar2 == 1.0)) {
                iStack_20 = (int)ROUND(fVar2 * (float)(uVar14 >> 0x18));
                uStack_40 = CONCAT13((undefined1)iStack_20,(int3)uVar14);
                (**(code **)(*DAT_105831a8 + 0x48))(uStack_40);
                iVar10 = piVar1[1];
              }
              else {
                iVar10 = piVar1[1];
              }
              FUN_1010a020(&DAT_10516748 + iVar10,iVar5,param_1 + 0x53,iVar13,fVar7);
            }
          }
          fVar7 = (float)((int)fVar7 + piVar1[4]);
        }
        iStack_38 = iStack_38 + 1;
      } while (iStack_38 < iVar3);
    }
  }
  return;
}



int __thiscall FUN_1010a590(int *param_1,int param_2,undefined4 *param_3)

{
  void *_Src;
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_100f4ed0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x24);
    _memmove((void *)((int)_Src + 0x24),_Src,iVar1 * 0x24);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 0x24);
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return param_2;
}



void FUN_1010a610(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051703b == '\0') {
    DAT_1051703b = '\x01';
    iVar1 = FUN_102e28e0("CHudMenu");
    local_18 = "OpenCloseTime";
    local_14 = "m_flOpenCloseTime";
    local_10 = "float";
    local_c = &DAT_1038158c;
    local_4 = &LAB_10109e80;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010a670(void)

{
  int iVar1;
  undefined *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051703c == '\0') {
    DAT_1051703c = '\x01';
    iVar1 = FUN_102e28e0("CHudMenu");
    local_18 = &DAT_103aed2c;
    local_14 = "m_flBlur";
    local_10 = "float";
    local_c = &DAT_103729cc;
    local_4 = &LAB_10109ea0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010a6d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051703d == '\0') {
    DAT_1051703d = '\x01';
    iVar1 = FUN_102e28e0("CHudMenu");
    local_18 = "TextScane";
    local_14 = "m_flTextScan";
    local_10 = "float";
    local_c = &DAT_1038158c;
    local_4 = &LAB_100fadb0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010a730(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051703e == '\0') {
    DAT_1051703e = '\x01';
    iVar1 = FUN_102e28e0("CHudMenu");
    local_18 = "Alpha";
    local_14 = "m_flAlphaOverride";
    local_10 = "float";
    local_c = "255.0";
    local_4 = &LAB_10109ec0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010a790(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051703f == '\0') {
    DAT_1051703f = '\x01';
    iVar1 = FUN_102e28e0("CHudMenu");
    local_18 = "SelectionAlpha";
    local_14 = "m_flSelectionAlphaOverride";
    local_10 = "float";
    local_c = "255.0";
    local_4 = &LAB_10109ee0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010a7f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10517040 == '\0') {
    DAT_10517040 = '\x01';
    iVar1 = FUN_102e28e0("CHudMenu");
    local_18 = "TextFont";
    local_14 = "m_hTextFont";
    local_10 = "vgui::HFont";
    local_c = "MenuTextFont";
    local_4 = &LAB_10109f00;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010a850(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10517041 == '\0') {
    DAT_10517041 = '\x01';
    iVar1 = FUN_102e28e0("CHudMenu");
    local_18 = "ItemFont";
    local_14 = "m_hItemFont";
    local_10 = "vgui::HFont";
    local_c = "MenuItemFont";
    local_4 = &LAB_10109f20;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010a8b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10517042 == '\0') {
    DAT_10517042 = '\x01';
    iVar1 = FUN_102e28e0("CHudMenu");
    local_18 = "ItemFontPulsing";
    local_14 = "m_hItemFontPulsing";
    local_10 = "vgui::HFont";
    local_c = "MenuItemFontPulsing";
    local_4 = &LAB_100fadd0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010a910(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10517043 == '\0') {
    DAT_10517043 = '\x01';
    iVar1 = FUN_102e28e0("CHudMenu");
    local_18 = "MenuColor";
    local_c = "MenuColor";
    local_14 = "m_MenuColor";
    local_10 = "Color";
    local_4 = &LAB_10109f40;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010a970(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10517044 == '\0') {
    DAT_10517044 = '\x01';
    iVar1 = FUN_102e28e0("CHudMenu");
    local_18 = "MenuItemColor";
    local_14 = "m_ItemColor";
    local_10 = "Color";
    local_c = "ItemColor";
    local_4 = &LAB_10109f60;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010a9d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10517045 == '\0') {
    DAT_10517045 = '\x01';
    iVar1 = FUN_102e28e0("CHudMenu");
    local_18 = "MenuBoxColor";
    local_14 = "m_BoxColor";
    local_10 = "Color";
    local_c = "MenuBoxBg";
    local_4 = &LAB_10109f80;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1010aa30(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudMenu");
  *param_1 = CHudMenu::vftable;
  param_1[0xd] = CHudMenu::vftable;
  if (DAT_10517038 == '\0') {
    DAT_10517038 = '\x01';
    iVar1 = FUN_102dc8c0("CHudMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10109e70;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10517039 == '\0') {
    DAT_10517039 = '\x01';
    iVar1 = FUN_102e28e0("CHudMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10109e70;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1051703a == '\0') {
    DAT_1051703a = '\x01';
    iVar1 = FUN_102dc900("CHudMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10109e70;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  FUN_1010a610();
  FUN_1010a670();
  FUN_1010a6d0();
  FUN_1010a730();
  FUN_1010a790();
  FUN_1010a7f0();
  FUN_1010a850();
  FUN_1010a8b0();
  FUN_1010a910();
  *(undefined4 *)((int)param_1 + 0x185) = 0;
  FUN_1010a970();
  *(undefined4 *)((int)param_1 + 0x18a) = 0;
  FUN_1010a9d0();
  *(undefined4 *)((int)param_1 + 399) = 0;
  param_1[0x4c] = 0xffffffff;
  param_1[0x4e] = 0xffffffff;
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0x40);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1010aba0(void)

{
  if ((_DAT_1051704c & 1) == 0) {
    _DAT_1051704c = _DAT_1051704c | 1;
    DAT_10517048 = FUN_102dc8c0("CHudMenu");
    return DAT_10517048;
  }
  return DAT_10517048;
}



void FUN_1010abd0(void)

{
  FUN_102e28e0("CHudMenu");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1010abe0(void)

{
  if ((_DAT_10517054 & 1) == 0) {
    _DAT_10517054 = _DAT_10517054 | 1;
    DAT_10517050 = FUN_102dc900("CHudMenu");
    return DAT_10517050;
  }
  return DAT_10517050;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1010ac10(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined4 local_7;
  
  *(undefined4 *)(param_1 + 0x110) = 0;
  iVar7 = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  iVar5 = 0;
  local_3c = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = param_1;
  do {
    sVar1 = (&DAT_10516748)[iVar7];
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 9999;
    local_c = 9999;
    local_8 = 0;
    local_7 = 0;
    if (sVar1 == 0) break;
    iVar2 = iVar5;
    if (iVar7 == iVar5) {
      if (sVar1 != 0x2d) {
        if (sVar1 == 0x5b) {
          FID_conflict__swscanf(&DAT_1051674a + iVar7,L"%d",&local_34);
          sVar1 = (&DAT_10516748)[iVar7];
          while ((sVar1 != 0x2c && (iVar7 < 0x400))) {
            iVar7 = iVar7 + 1;
            sVar1 = (&DAT_10516748)[iVar7];
          }
          FID_conflict__swscanf(&DAT_1051674a + iVar7,L"%d",&local_30);
          sVar1 = (&DAT_10516748)[iVar7];
          while ((sVar1 != 0x5d && (iVar7 < 0x400))) {
            iVar7 = iVar7 + 1;
            sVar1 = (&DAT_10516748)[iVar7];
          }
          iVar2 = iVar7 + 1;
          local_10 = local_34;
          local_c = local_30;
          iVar7 = iVar2;
        }
        goto joined_r0x1010ad70;
      }
      if ((&DAT_1051674a)[iVar7] != 0x3e) goto joined_r0x1010ad70;
      FID_conflict__swscanf(&DAT_1051674c + iVar7,L"%d",&local_3c);
      iVar5 = iVar5 + 2;
      iVar7 = iVar7 + 2;
    }
    else {
joined_r0x1010ad70:
      while (((iVar5 = iVar7, iVar5 < 0x400 && ((&DAT_10516748)[iVar5] != 0)) &&
             ((&DAT_10516748)[iVar5] != 10))) {
        iVar7 = iVar5 + 1;
      }
      if (0 < iVar5 - iVar2) {
        local_24 = local_3c;
        local_18 = 0;
        local_14 = 0;
        local_20 = iVar2;
        local_1c = iVar5 - iVar2;
        FUN_1010a590(*(undefined4 *)(param_1 + 0x110),&local_24);
      }
      local_3c = 0;
      if ((&DAT_10516748)[iVar5] == 10) {
        iVar5 = iVar5 + 1;
      }
      iVar7 = iVar5;
    }
  } while (iVar7 < 0x400);
  if (0 < iVar7 - iVar5) {
    local_10 = 9999;
    local_c = 9999;
    local_8 = 0;
    local_7 = 0;
    local_24 = local_3c;
    local_18 = 0;
    local_14 = 0;
    local_20 = iVar5;
    local_1c = iVar7 - iVar5;
    FUN_1010a590(*(undefined4 *)(param_1 + 0x110),&local_24);
  }
  local_28 = *(int *)(param_1 + 0x110);
  if (0 < local_28) {
    local_38 = 0;
    while( true ) {
      iVar7 = 0;
      piVar8 = (int *)(*(int *)(param_1 + 0x104) + local_38);
      if (*piVar8 == 0) {
        uVar6 = *(undefined4 *)(param_1 + 0x170);
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + 0x178);
      }
      iVar5 = 0;
      if (0 < piVar8[2]) {
        do {
          iVar2 = (**(code **)(*DAT_105831a8 + 0x11c))(uVar6,(&DAT_10516748)[piVar8[1] + iVar5]);
          iVar5 = iVar5 + 1;
          iVar7 = iVar7 + iVar2;
        } while (iVar5 < piVar8[2]);
      }
      piVar8[3] = iVar7;
      iVar5 = (**(code **)(*DAT_105831a8 + 0x10c))(uVar6);
      piVar8[4] = iVar5;
      if (piVar8[5] != 9999) {
        uVar3 = piVar8[5] - piVar8[3] / 2;
        piVar8[5] = uVar3;
        if ((int)uVar3 < 1) {
          if ((int)uVar3 < 0) {
            iVar5 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
            if (iVar7 < iVar5) {
              iVar7 = iVar5;
            }
          }
        }
        else {
          iVar7 = iVar7 + uVar3;
        }
      }
      if (*(int *)(local_2c + 0x118) < iVar7) {
        *(int *)(local_2c + 0x118) = iVar7;
      }
      if (piVar8[6] == 9999) {
        *(int *)(local_2c + 0x11c) = *(int *)(local_2c + 0x11c) + piVar8[4];
      }
      else {
        iVar7 = piVar8[4];
        uVar3 = piVar8[6] - iVar7 / 2;
        piVar8[6] = uVar3;
        uVar4 = (int)uVar3 >> 0x1f;
        if ((int)uVar3 < 1) {
          iVar5 = (uVar3 ^ uVar4) - uVar4;
        }
        else {
          iVar5 = uVar3 + iVar7;
        }
        iVar2 = *(int *)(local_2c + 0x11c);
        if (iVar2 <= iVar5) {
          if ((int)uVar3 < 1) {
            iVar2 = (uVar3 ^ uVar4) - uVar4;
          }
          else {
            iVar2 = uVar3 + iVar7;
          }
        }
        *(int *)(local_2c + 0x11c) = iVar2;
      }
      local_38 = local_38 + 0x24;
      local_28 = local_28 + -1;
      if (local_28 == 0) break;
      param_1 = local_2c;
    }
  }
  _DAT_10516f4c = 0;
  _DAT_10516f48 = 0;
  _DAT_10516f50 = 0;
  return;
}



void __thiscall FUN_1010af80(int param_1,int param_2,undefined4 param_3,float param_4)

{
  char cVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 auStack_400 [1024];
  
  if (param_4 <= 0.0) {
    fVar2 = -1.0;
  }
  else {
    fVar2 = param_4 + *(float *)(param_1 + 0x148) + *(float *)PTR_DAT_104aa844;
  }
  *(float *)(param_1 + 0x128) = fVar2;
  *(undefined4 *)(param_1 + 0x124) = param_3;
  *(undefined4 *)(param_1 + 300) = 0;
  FUN_102c53f0(&DAT_10516348,param_2,0x400);
  piVar3 = (int *)FUN_101c1910();
  pcVar6 = "MenuOpen";
  (**(code **)(*piVar3 + 0x24))("MenuOpen");
  FUN_102e30a0(pcVar6);
  *(undefined4 *)(param_1 + 0x130) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  iVar4 = FUN_102c4f60(&DAT_10516348,&DAT_103b5284);
  if (iVar4 == 0) {
    pcVar6 = &DAT_10516348;
    cVar1 = DAT_10516348;
    while (cVar1 != '\0') {
      if (*pcVar6 == '\r') {
        *pcVar6 = '\n';
      }
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    pcVar5 = &DAT_10516348;
  }
  else {
    pcVar5 = (char *)(**(code **)(*(int *)PTR_PTR_104b6064 + 4))(&DAT_10516348);
    cVar1 = *pcVar5;
    pcVar6 = pcVar5;
    while (cVar1 != '\0') {
      if (*pcVar6 == '\r') {
        *pcVar6 = '\n';
      }
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
  }
  FUN_102c53f0(auStack_400,pcVar5,0x400);
  (**(code **)(*DAT_105831b4 + 0xc))(auStack_400,&DAT_10516748,0x800);
  FUN_1010ac10();
  *(undefined1 *)(param_1 + 0x120) = 1;
  *(undefined1 *)(param_1 + 0x134) = 1;
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x140) != 0) {
      FUN_100012f0(*(int *)(param_1 + 0x140));
    }
    *(int *)(param_1 + 0x140) = param_2;
  }
  return;
}



void __thiscall FUN_1010b110(int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  ushort uVar11;
  char *pcVar12;
  int local_c04 [257];
  undefined1 local_800 [2048];
  
  iVar8 = *(int *)(param_2 + 0x14);
  if (iVar8 < 0x10) {
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    iVar8 = 0x10 - iVar8;
    puVar4 = *(undefined4 **)(param_2 + 0x18);
    if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_1010b1c9:
      *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
    }
    else {
      if (puVar4 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar4;
        goto LAB_1010b1c9;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar9 = *(uint *)(&DAT_10464380 + iVar8 * 4);
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar8;
      uVar11 = (ushort)uVar1 | (ushort)((uVar9 & *(uint *)(param_2 + 0x10)) << ((byte)uVar3 & 0x1f))
      ;
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar8 & 0x1f);
    }
    else {
      uVar11 = 0;
    }
  }
  else {
    uVar11 = (ushort)*(uint *)(param_2 + 0x10);
    *(int *)(param_2 + 0x14) = iVar8 + -0x10;
    if (iVar8 + -0x10 == 0) {
      puVar4 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar4) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        uVar1 = *puVar4;
        *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
        *(undefined4 *)(param_2 + 0x10) = uVar1;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 0x10;
    }
  }
  *(int *)(param_1 + 0x124) = (int)(short)uVar11;
  iVar8 = *(int *)(param_2 + 0x14);
  if (iVar8 < 8) {
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    iVar8 = 8 - iVar8;
    puVar4 = *(undefined4 **)(param_2 + 0x18);
    if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_1010b2ad:
      *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
    }
    else {
      if (puVar4 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar4;
        goto LAB_1010b2ad;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar9 = *(uint *)(&DAT_10464380 + iVar8 * 4);
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar8;
      bVar10 = (byte)uVar1 | (byte)((uVar9 & *(uint *)(param_2 + 0x10)) << ((byte)uVar3 & 0x1f));
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar8 & 0x1f);
    }
    else {
      bVar10 = 0;
    }
  }
  else {
    bVar10 = (byte)*(uint *)(param_2 + 0x10);
    *(int *)(param_2 + 0x14) = iVar8 + -8;
    if (iVar8 + -8 == 0) {
      puVar4 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar4) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        uVar1 = *puVar4;
        *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
        *(undefined4 *)(param_2 + 0x10) = uVar1;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
  }
  local_c04[0] = (int)(char)bVar10;
  iVar8 = *(int *)(param_2 + 0x14);
  if (7 < iVar8) {
    uVar9 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar8 + -8;
    if (iVar8 + -8 == 0) {
      puVar4 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar4) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        uVar1 = *puVar4;
        *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
        *(undefined4 *)(param_2 + 0x10) = uVar1;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
    goto LAB_1010b3ba;
  }
  uVar9 = *(uint *)(param_2 + 0x10);
  iVar8 = 8 - iVar8;
  puVar4 = *(undefined4 **)(param_2 + 0x18);
  if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
    *(undefined4 *)(param_2 + 0x14) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 4) = 1;
LAB_1010b383:
    *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
  }
  else {
    if (puVar4 <= *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x10) = *puVar4;
      goto LAB_1010b383;
    }
    *(undefined1 *)(param_2 + 4) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    uVar5 = *(uint *)(&DAT_10464380 + iVar8 * 4);
    uVar1 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar8;
    uVar9 = uVar9 | (uVar5 & *(uint *)(param_2 + 0x10)) << ((byte)uVar1 & 0x1f);
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar8 & 0x1f);
  }
  else {
    uVar9 = 0;
  }
LAB_1010b3ba:
  if (local_c04[0] < 1) {
    *(undefined4 *)(param_1 + 0x128) = 0xbf800000;
  }
  else {
    *(float *)(param_1 + 0x128) =
         (float)local_c04[0] + *(float *)(param_1 + 0x148) + *(float *)PTR_DAT_104aa844;
  }
  if (*(int *)(param_1 + 0x124) == 0) {
    *(undefined1 *)(param_1 + 0x134) = 0;
    *(float *)(param_1 + 0x128) = *(float *)(param_1 + 0x148) + *(float *)PTR_DAT_104aa844;
    piVar6 = (int *)FUN_101c1910();
    pcVar12 = "MenuClose";
    (**(code **)(*piVar6 + 0x24))("MenuClose");
    FUN_102e30a0(pcVar12);
    *(uint *)(param_1 + 300) = uVar9;
    return;
  }
  FUN_102c9480(local_800,0x800,0,0);
  if (*(int *)(param_1 + 300) == 0) {
    FUN_102c53f0(&DAT_10516348,local_800,0x400);
  }
  else {
    FUN_102c50c0(&DAT_10516348,local_800,0x400,0xffffffff);
  }
  if (uVar9 == 0) {
    piVar6 = (int *)FUN_101c1910();
    pcVar12 = "MenuOpen";
    (**(code **)(*piVar6 + 0x24))("MenuOpen");
    FUN_102e30a0(pcVar12);
    *(undefined4 *)(param_1 + 0x130) = 0xffffffff;
    pcVar7 = (char *)(**(code **)(*(int *)PTR_PTR_104b6064 + 4))(&DAT_10516348);
    cVar2 = *pcVar7;
    pcVar12 = pcVar7;
    while (cVar2 != '\0') {
      if (*pcVar12 == '\r') {
        *pcVar12 = '\n';
      }
      pcVar12 = pcVar12 + 1;
      cVar2 = *pcVar12;
    }
    FUN_102c53f0(local_c04,pcVar7,0x400);
    (**(code **)(*DAT_105831b4 + 0xc))(local_c04,&DAT_10516748,0x800);
    FUN_1010ac10();
  }
  *(undefined1 *)(param_1 + 0x120) = 1;
  *(undefined1 *)(param_1 + 0x134) = 1;
  uVar1 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  *(uint *)(param_1 + 300) = uVar9;
  *(undefined4 *)(param_1 + 0x13c) = uVar1;
  return;
}



void __thiscall FUN_1010b550(int *param_1,undefined4 param_2)

{
  FUN_102db850(param_2);
  (**(code **)(*param_1 + 0x108))(0);
  FUN_1010ac10();
  return;
}



void __fastcall FUN_1010b5f0(int *param_1)

{
  FUN_1015a7b0("ShowMenu",&LAB_1010b5c0);
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  param_1[0x49] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
                    // WARNING: Could not recover jumptable at 0x1010b636. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x20))();
  return;
}



void __fastcall FUN_1010b650(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pcVar2 = "title_half";
  FUN_100e1ba0("title_half");
  uVar1 = FUN_100e4520(pcVar2);
  pcVar2 = "title_life";
  *(undefined4 *)(param_1 + 0x1e4) = uVar1;
  FUN_100e1ba0("title_life");
  uVar1 = FUN_100e4520(pcVar2);
  *(undefined4 *)(param_1 + 0x1e0) = uVar1;
  return;
}



void __fastcall FUN_1010b690(int param_1)

{
  _memset((void *)(param_1 + 0x108),0,0x40);
  _memset((void *)(param_1 + 0x148),0,0x40);
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined1 *)(param_1 + 0x1dc) = 0;
  return;
}



float10 FUN_1010b6e0(float param_1,float param_2,float param_3,float param_4)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)param_1;
  fVar1 = (float10)0;
  fVar3 = (float10)param_4;
  if (fVar3 < fVar1) {
    return fVar1;
  }
  if (fVar3 < fVar2) {
    return (float10)1 - (fVar2 - fVar3) / fVar2;
  }
  if (fVar3 <= (float10)param_3 + fVar2) {
    return (float10)1;
  }
  if (fVar1 < (float10)param_2) {
    return (float10)1 - (fVar3 - ((float10)param_3 + fVar2)) / (float10)param_2;
  }
  return fVar1;
}



int FUN_1010b760(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == -1.0) {
    iVar1 = FUN_1009e590();
    iVar1 = (iVar1 - param_2) / 2;
  }
  else if (0.0 <= param_1) {
    FUN_1009e590();
    iVar1 = FUN_10323720();
  }
  else {
    FUN_1009e590();
    iVar1 = FUN_10323720();
  }
  iVar2 = FUN_1009e590();
  if (iVar2 < iVar1 + param_2) {
    iVar1 = FUN_1009e590();
    return iVar1 - param_2;
  }
  if (iVar1 < 0) {
    return 0;
  }
  return iVar1;
}



int FUN_1010b800(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == -1.0) {
    FUN_1009e570();
    iVar1 = FUN_10323720();
  }
  else if (0.0 <= param_1) {
    FUN_1009e570();
    iVar1 = FUN_10323720();
  }
  else {
    FUN_1009e570();
    iVar1 = FUN_10323720();
  }
  iVar2 = FUN_1009e570();
  if (iVar2 < iVar1 + param_2) {
    iVar1 = FUN_1009e570();
    return iVar1 - param_2;
  }
  if (iVar1 < 0) {
    return 0;
  }
  return iVar1;
}



void __fastcall FUN_1010b8b0(int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_10;
  uint local_c;
  uint local_8;
  
  piVar1 = *(int **)(param_1 + 0x188);
  local_8 = (uint)*(byte *)((int)piVar1 + 6);
  local_c = (uint)*(byte *)((int)piVar1 + 5);
  uVar6 = (uint)*(byte *)(piVar1 + 1);
  iVar4 = *piVar1;
  uVar5 = 0;
  iVar3 = 0;
  uVar7 = 0;
  local_10 = 0;
  if (iVar4 < 0) goto LAB_1010b9ad;
  if (iVar4 < 2) {
LAB_1010b993:
    local_10 = 0;
    uVar7 = 0;
    uVar5 = 0;
    iVar3 = *(int *)(param_1 + 0x1c0);
LAB_1010b999:
    if (0xff < iVar3) {
      iVar3 = 0xff;
      goto LAB_1010b9ad;
    }
    if (-1 < iVar3) goto LAB_1010b9ad;
  }
  else {
    if (iVar4 != 2) goto LAB_1010b9ad;
    fVar2 = (float)piVar1[5] + *(float *)(param_1 + 0x1c4);
    *(float *)(param_1 + 0x1c4) = fVar2;
    if (*(float *)(param_1 + 0x18c) < fVar2) {
      iVar3 = 0;
      local_8 = 0;
      local_c = 0;
      uVar6 = 0;
      goto LAB_1010b9ad;
    }
    uVar5 = 0;
    uVar7 = 0;
    local_10 = 0;
    if (*(float *)(param_1 + 0x1c8) < *(float *)(param_1 + 0x18c)) goto LAB_1010b993;
    if (*(float *)(param_1 + 0x18c) - fVar2 <= (float)piVar1[8]) {
      local_10 = (uint)*(byte *)(piVar1 + 2);
      uVar5 = (uint)*(byte *)((int)piVar1 + 9);
      uVar7 = (uint)*(byte *)((int)piVar1 + 10);
      iVar3 = FUN_10323720();
      goto LAB_1010b999;
    }
  }
  iVar3 = 0;
LAB_1010b9ad:
  iVar4 = 0xff - iVar3;
  *(int *)(param_1 + 0x1b0) = (int)(iVar4 * uVar6 + local_10 * iVar3) >> 8;
  *(int *)(param_1 + 0x1b4) = (int)(iVar4 * local_c + uVar5 * iVar3) >> 8;
  *(int *)(param_1 + 0x1b8) = (int)(iVar4 * local_8 + uVar7 * iVar3) >> 8;
  return;
}



void __thiscall FUN_1010ba00(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*DAT_105831b8 + 0x20))(param_2);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))(param_2,0);
    (**(code **)(*DAT_10517058 + 0x10))(uVar2);
    *(undefined4 *)(param_1 + 0x1d0) = uVar2;
  }
  return;
}



void __fastcall FUN_1010ba50(int param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar6;
  char *pcVar7;
  
  piVar3 = *(int **)(param_1 + 0x188);
  iVar5 = *piVar3;
  if (-1 < iVar5) {
    if (iVar5 < 2) {
      fVar1 = (float)piVar3[7];
      fVar2 = (float)piVar3[5];
      *(float *)(param_1 + 0x1c8) = fVar1 + fVar2;
      fVar6 = (float10)0;
      if ((float)piVar3[5] <= *(float *)(param_1 + 0x18c)) {
        if (*(float *)(param_1 + 0x18c) <= fVar1 + fVar2) {
          *(undefined4 *)(param_1 + 0x1c0) = 0;
        }
        else if ((float10)(float)piVar3[6] <= fVar6) {
          *(undefined4 *)(param_1 + 0x1c0) = 0xff;
        }
        else {
          uVar4 = FUN_10323720();
          *(undefined4 *)(param_1 + 0x1c0) = uVar4;
          fVar6 = extraout_ST0_00;
        }
      }
      else {
        uVar4 = FUN_10323720();
        *(undefined4 *)(param_1 + 0x1c0) = uVar4;
        fVar6 = extraout_ST0;
      }
      *(float *)(param_1 + 0x1c4) = (float)fVar6;
      if (*piVar3 == 1) {
        iVar5 = FUN_10144ec0();
        if (iVar5 % 100 < 10) {
          *(undefined4 *)(param_1 + 0x1c4) = 0x3f800000;
        }
      }
    }
    else if (iVar5 == 2) {
      fVar1 = (float)*(int *)(param_1 + 0x1ac) * (float)piVar3[5] + (float)piVar3[7];
      *(float *)(param_1 + 0x1c8) = fVar1;
      if ((*(float *)(param_1 + 0x18c) <= fVar1) || ((float)piVar3[6] <= 0.0)) {
        *(undefined4 *)(param_1 + 0x1c0) = 0;
      }
      else {
        uVar4 = FUN_10323720();
        *(undefined4 *)(param_1 + 0x1c0) = uVar4;
      }
    }
  }
  pcVar7 = *(char **)(param_1 + 0x1cc);
  *(undefined4 *)(param_1 + 0x1d0) = DAT_105106f4;
  if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
    uVar4 = (**(code **)(*DAT_105831b8 + 0x10))(pcVar7);
    FUN_1010ba00(uVar4,pcVar7);
  }
  return;
}



void __thiscall FUN_1010bbc0(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  uVar1 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  if (*param_2 == '#') {
    param_2 = param_2 + 1;
  }
  iVar2 = FUN_1009e550(param_2);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x3c) != 0) {
    iVar5 = 0;
    piVar4 = (int *)(param_1 + 0x108);
    do {
      if ((*piVar4 != 0) &&
         (iVar3 = __stricmp(*(char **)(*piVar4 + 0x28),*(char **)(iVar2 + 0x3c)), iVar3 == 0)) {
        *(undefined4 *)(param_1 + 0x108 + iVar5 * 4) = 0;
        *(undefined4 *)(param_1 + 0x148 + iVar5 * 4) = 0;
        break;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < 0x10);
  }
  iVar5 = 0;
  piVar4 = (int *)(param_1 + 0x108);
  do {
    if (*piVar4 == 0) {
      *(int *)(param_1 + 0x108 + iVar5 * 4) = iVar2;
      *(undefined4 *)(param_1 + 0x148 + iVar5 * 4) = uVar1;
      break;
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar5 < 0x10);
  *(undefined4 *)(param_1 + 0x18c) = uVar1;
  *(undefined1 *)(param_1 + 0x1dc) = 1;
                    // WARNING: Could not recover jumptable at 0x1010bc90. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 0x34) + 0x7c))();
  return;
}



void __fastcall FUN_1010bca0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  
  iVar2 = FUN_1009e550("GAMETITLE");
  *(int *)(param_1 + 0x1d8) = iVar2;
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    *(undefined1 *)(param_1 + 0x1dc) = 1;
    *(undefined4 *)(param_1 + 0x1d4) = uVar1;
  }
  local_20 = 0xff00;
  local_28 = 0x2000a00;
  local_24 = 0x11;
  for (iVar2 = (**(code **)(*DAT_104f319c + 0x208))(); iVar2 != -1;
      iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2)) {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\message.cpp",0x328,iVar2);
    piVar3 = (int *)FUN_10169d70();
    (**(code **)(*piVar3 + 0x10))(&local_28);
    FUN_100992b0();
  }
  Msg("%i gametitle fade\n",*(undefined4 *)(PTR_DAT_104aa844 + 4));
  return;
}



undefined4 __thiscall FUN_1010bd90(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_4;
  
  iVar4 = param_3;
  if ((param_3 == 0) && (iVar4 = *(int *)(param_1 + 0xe8), iVar4 == 0)) {
    return 0;
  }
  local_4 = param_1;
  if (param_2 != 0) {
    piVar3 = (int *)(param_2 + 8);
    iVar2 = 0;
    do {
      (**(code **)(*DAT_105831a8 + 0x118))(iVar4,(int)(char)iVar2,&param_3,&param_2,&local_4);
      piVar3[-2] = param_3;
      piVar3[-1] = param_2;
      *piVar3 = local_4;
      piVar3[1] = param_3 + param_2 + local_4;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar2 < 0x100);
  }
  uVar1 = (**(code **)(*DAT_105831a8 + 0x10c))(iVar4);
  return uVar1;
}



void __thiscall FUN_1010be30(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_105831a0 + 0x240))
                    (DAT_105831a0,*(undefined4 *)(param_1 + 0x1e8),param_4);
  *param_2 = uVar1;
  uVar1 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x1e8));
  *param_2 = uVar1;
  return;
}



void __fastcall FUN_1010be80(int *param_1)

{
  (**(code **)(*param_1 + 0x10))(param_1[0x3b]);
  return;
}



void __fastcall FUN_1010be90(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1010be9f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + -0x100) + 0x48))();
  return;
}



void FUN_1010beb0(int param_1)

{
  int *piVar1;
  char *pcVar2;
  
  if (param_1 == 0) {
    pcVar2 = "CHudMessage";
    FUN_100e1720("CHudMessage");
    piVar1 = (int *)FUN_100e1ff0(pcVar2);
                    // WARNING: Could not recover jumptable at 0x1010bed0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x20))();
    return;
  }
  pcVar2 = "CHudMessage";
  FUN_100e1720("CHudMessage",param_1);
  FUN_100e1ff0(pcVar2);
  FUN_1010bbc0(param_1);
  return;
}



undefined4 __fastcall FUN_1010bf70(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_100e45c0();
  if ((cVar1 == '\0') || ((*(char *)(param_1 + 0x1dc) == '\0' && (*(int *)(param_1 + 0x1fc) == 0))))
  {
    return 0;
  }
  return 1;
}



void FUN_1010bfa0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint local_c;
  
  iVar6 = *(int *)(param_1 + 0x14);
  uVar8 = *(uint *)(param_1 + 0x10);
  if (iVar6 < 8) {
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    iVar6 = 8 - iVar6;
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1010c045:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1010c045;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar7 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      uVar7 = uVar8 | (uVar7 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = uVar8 & 0xff;
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = uVar8 >> 8;
    }
  }
  puVar5 = (uint *)FUN_1009e550((&PTR_s___NETMESSAGE__1_104afe40)[(int)uVar7 % 6]);
  if ((puVar5 == (uint *)0x0) || (puVar5[0xb] == 0)) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 0x20) {
    local_c = *(uint *)(param_1 + 0x10);
    iVar6 = 0x20 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1010c162:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1010c162;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      local_c = local_c | (uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      local_c = 0;
    }
  }
  else {
    local_c = *(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x20;
    if (iVar6 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  puVar5[3] = local_c;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 0x20) {
    local_c = *(uint *)(param_1 + 0x10);
    iVar6 = 0x20 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1010c24e:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1010c24e;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      local_c = local_c | (uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      local_c = 0;
    }
  }
  else {
    local_c = *(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x20;
    if (iVar6 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  puVar5[4] = local_c;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1010c334:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1010c334;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)(puVar5 + 1) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1010c412:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1010c412;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)((int)puVar5 + 5) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1010c4f0:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1010c4f0;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)((int)puVar5 + 6) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1010c5ce:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1010c5ce;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)((int)puVar5 + 7) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1010c6ac:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1010c6ac;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)(puVar5 + 2) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1010c78a:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1010c78a;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)((int)puVar5 + 9) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1010c868:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1010c868;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)((int)puVar5 + 10) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1010c946:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1010c946;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)((int)puVar5 + 0xb) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar8 = *(uint *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1010ca24:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1010ca24;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar2 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      uVar8 = uVar8 | (uVar2 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      uVar8 = 0;
    }
  }
  else {
    uVar8 = *(uint *)(param_1 + 0x10) & 0xff;
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *puVar5 = uVar8;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 0x20) {
    local_c = *(uint *)(param_1 + 0x10);
    iVar6 = 0x20 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1010cb08:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1010cb08;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      local_c = local_c | (uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      local_c = 0;
    }
  }
  else {
    local_c = *(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x20;
    if (iVar6 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  puVar5[5] = local_c;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 0x20) {
    local_c = *(uint *)(param_1 + 0x10);
    iVar6 = 0x20 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1010cbf4:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1010cbf4;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      local_c = local_c | (uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      local_c = 0;
    }
  }
  else {
    local_c = *(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x20;
    if (iVar6 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  puVar5[6] = local_c;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 0x20) {
    local_c = *(uint *)(param_1 + 0x10);
    iVar6 = 0x20 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1010cce0:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1010cce0;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      local_c = local_c | (uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      local_c = 0;
    }
  }
  else {
    local_c = *(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x20;
    if (iVar6 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  puVar5[7] = local_c;
  iVar6 = *(int *)(param_1 + 0x14);
  if (0x1f < iVar6) {
    local_c = *(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x20;
    if (iVar6 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        goto LAB_1010cdfd;
      }
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        goto LAB_1010cdfd;
      }
      *(undefined1 *)(param_1 + 4) = 1;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    goto LAB_1010cdfd;
  }
  local_c = *(uint *)(param_1 + 0x10);
  iVar6 = 0x20 - iVar6;
  puVar3 = *(undefined4 **)(param_1 + 0x18);
  if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 4) = 1;
LAB_1010cdc0:
    *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
  }
  else {
    if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x10) = *puVar3;
      goto LAB_1010cdc0;
    }
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(char *)(param_1 + 4) == '\0') {
    uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar6;
    local_c = local_c | (uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
  }
  else {
    local_c = 0;
  }
LAB_1010cdfd:
  puVar5[8] = local_c;
  puVar5[10] = (uint)(&PTR_s___NETMESSAGE__1_104afe40)[(int)uVar7 % 6];
  FUN_102c9480(puVar5[0xb],0x200,0,0);
  FUN_1010bbc0();
  return;
}



void __fastcall FUN_1010ce80(int *param_1)

{
  FUN_1015a7b0("HudText",&LAB_1010bef0);
  FUN_1015a7b0("GameTitle",&LAB_1010bf40);
  FUN_1015a7b0("HudMsg",&LAB_1010ce50);
                    // WARNING: Could not recover jumptable at 0x1010ceca. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x20))();
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_1010ced0(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  ushort *puVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float fVar9;
  undefined3 uVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  ushort *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar17;
  undefined1 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined1 *puVar24;
  undefined4 *puVar25;
  int aiStack_c34 [2];
  undefined1 auStack_c2c [4];
  undefined4 uStack_c28;
  undefined4 uStack_c24;
  ushort local_c14 [1024];
  ushort auStack_414 [512];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  ushort *local_8;
  
  iVar11 = param_2;
  pcVar12 = *(char **)(param_2 + 0x2c);
  pcVar1 = pcVar12 + 1;
  do {
    cVar3 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar3 != '\0');
  uStack_c24 = 0x1010cefc;
  iVar17 = -(int)(pcVar12 + (2 - (int)pcVar1));
  *(char **)(auStack_c2c + iVar17 + 8) = pcVar12 + (2 - (int)pcVar1);
  *(undefined4 *)(auStack_c2c + iVar17 + 4) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined1 **)(auStack_c2c + iVar17) = auStack_c2c + iVar17 + 0xc;
  *(undefined4 *)((int)aiStack_c34 + iVar17 + 4) = 0x1010cf0f;
  FUN_102c53f0();
  *(int *)((int)aiStack_c34 + iVar17 + 4) =
       (int)pcVar12[(int)(auStack_c2c + (iVar17 - (int)pcVar1) + 0xb)];
  *(undefined4 *)((int)aiStack_c34 + iVar17) = 0x1010cf1a;
  iVar13 = _iscntrl(*(int *)((int)aiStack_c34 + iVar17 + 4));
  if (iVar13 != 0) {
    pcVar12[(int)(auStack_c2c + (iVar17 - (int)pcVar1) + 0xb)] = '\0';
  }
  pcVar6 = *(code **)(*DAT_105831b4 + 8);
  *(undefined1 **)(auStack_c2c + iVar17 + 8) = auStack_c2c + iVar17 + 0xc;
  puVar18 = auStack_c2c + iVar17 + 4;
  *(undefined4 *)(auStack_c2c + iVar17 + 4) = 0x1010cf34;
  puVar14 = (ushort *)(*pcVar6)();
  iVar17 = 0;
  if (puVar14 == (ushort *)0x0) {
    pcVar6 = *(code **)(*DAT_105831b4 + 0xc);
    *(undefined4 *)(puVar18 + -4) = 0x800;
    *(ushort **)(puVar18 + -8) = local_c14;
    *(undefined4 *)(puVar18 + -0xc) = *(undefined4 *)(param_2 + 0x2c);
    puVar19 = (undefined4 *)(puVar18 + -0x10);
    puVar18 = puVar18 + -0x10;
    *puVar19 = 0x1010cf5c;
    (*pcVar6)();
    puVar14 = local_c14;
  }
  *(int *)(param_1 + 0x18c) = param_3;
  *(undefined4 *)(param_1 + 0x1a4) = 1;
  *(int *)(param_1 + 0x188) = param_2;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x1d0) = DAT_105106f4;
  uVar5 = *puVar14;
  local_8 = puVar14;
  param_3 = 0;
  while (uVar5 != 0) {
    if (uVar5 == 10) {
      *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a4) + 1;
      if (*(int *)(param_1 + 0x198) < iVar17) {
        *(int *)(param_1 + 0x198) = iVar17;
      }
      iVar17 = 0;
    }
    else {
      pcVar6 = *(code **)(*DAT_105831a8 + 0x11c);
      *(uint *)(puVar18 + -4) = (uint)uVar5;
      *(undefined4 *)(puVar18 + -8) = *(undefined4 *)(param_1 + 0x1d0);
      puVar20 = (undefined4 *)(puVar18 + -0xc);
      puVar18 = puVar18 + -0xc;
      *puVar20 = 0x1010cfe9;
      iVar13 = (*pcVar6)();
      iVar17 = iVar17 + iVar13;
    }
    puVar2 = puVar14 + 1;
    param_3 = param_3 + 1;
    puVar14 = puVar14 + 1;
    uVar5 = *puVar2;
  }
  if (*(int *)(param_1 + 0x198) < iVar17) {
    *(int *)(param_1 + 0x198) = iVar17;
  }
  *(int *)(param_1 + 0x1ac) = param_3;
  pcVar6 = *(code **)(*DAT_105831a8 + 0x10c);
  *(undefined4 *)(puVar18 + -4) = *(undefined4 *)(param_1 + 0x1d0);
  puVar21 = puVar18 + -8;
  *(undefined4 *)(puVar18 + -8) = 0x1010d02d;
  iVar17 = (*pcVar6)();
  iVar17 = *(int *)(param_1 + 0x1a4) * iVar17;
  *(int *)(puVar21 + -4) = iVar17;
  *(int *)(param_1 + 0x19c) = iVar17;
  *(int *)(puVar21 + -8) = iVar17;
  *(undefined4 *)(puVar21 + -8) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(puVar21 + -0xc) = 0x1010d051;
  uVar15 = FUN_1010b800();
  puVar14 = local_8;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x194) = uVar15;
  *(undefined4 *)(puVar21 + -4) = 0x1010d06c;
  FUN_1010ba50();
  if (*(char *)(param_2 + 0x30) != '\0') {
    uVar15 = *(undefined4 *)(param_1 + 0x198);
    *(undefined4 *)(puVar21 + -4) = uVar15;
    *(undefined4 *)(puVar21 + -8) = uVar15;
    *(undefined4 *)(puVar21 + -0xc) = extraout_ECX;
    *(undefined4 *)(puVar21 + -0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(puVar21 + -0x10) = 0x1010d095;
    local_10 = FUN_1010b760();
    *(undefined4 *)(puVar21 + -4) = 0x1010d0a3;
    local_10 = FUN_10323720();
    uVar15 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(puVar21 + -4) = *(undefined4 *)(param_1 + 0x19c);
    *(undefined4 *)(puVar21 + -8) = extraout_ECX_00;
    *(undefined4 *)(puVar21 + -8) = uVar15;
    *(undefined4 *)(puVar21 + -0xc) = 0x1010d0bb;
    FUN_1010b800();
    *(undefined4 *)(puVar21 + -4) = 0x1010d0d5;
    local_14 = FUN_10323720();
    fVar9 = (255.0 - (float)*(int *)(param_1 + 0x1c0)) * 0.003921569;
    if (fVar9 <= 1.0) {
      if (fVar9 < 0.0) {
        fVar9 = 0.0;
      }
    }
    else {
      fVar9 = 1.0;
    }
    uVar10 = *(undefined3 *)(param_2 + 0x38);
    bVar4 = *(byte *)(param_2 + 0x3b);
    iVar17 = *(int *)(param_1 + 0x34);
    *(undefined4 *)(puVar21 + -4) = 0;
    *(uint *)(puVar21 + -8) = (uint)bVar4;
    local_c = (int)ROUND(fVar9 * (float)bVar4);
    param_3 = CONCAT13((undefined1)local_c,uVar10);
    *(undefined4 *)(puVar21 + -8) = 0x3f800000;
    *(int *)(puVar21 + -0xc) = param_3;
    *(undefined4 *)(puVar21 + -0x10) = 0x1010d164;
    uVar15 = FUN_10323720();
    *(undefined4 *)(puVar21 + -0x10) = uVar15;
    *(undefined4 *)(puVar21 + -0x14) = 0x1010d172;
    uVar16 = FUN_10323720();
    uVar7 = local_10;
    uVar15 = local_14;
    *(undefined4 *)(puVar21 + -0x14) = uVar16;
    pcVar6 = *(code **)(iVar17 + 0x21c);
    *(undefined4 *)(puVar21 + -0x18) = uVar15;
    *(undefined4 *)(puVar21 + -0x1c) = uVar7;
    puVar22 = (undefined4 *)(puVar21 + -0x20);
    puVar21 = puVar21 + -0x20;
    *puVar22 = 0x1010d186;
    (*pcVar6)();
    puVar14 = local_8;
  }
  param_2 = 0;
  if (0 < *(int *)(param_1 + 0x1a4)) {
    while( true ) {
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      uVar5 = *puVar14;
      while ((uVar5 != 0 && (uVar5 != 10))) {
        auStack_414[*(int *)(param_1 + 0x1a8)] = uVar5;
        pcVar6 = *(code **)(*DAT_105831a8 + 0x11c);
        *(uint *)(puVar21 + -4) = (uint)uVar5;
        *(undefined4 *)(puVar21 + -8) = *(undefined4 *)(param_1 + 0x1d0);
        puVar23 = (undefined4 *)(puVar21 + -0xc);
        puVar21 = puVar21 + -0xc;
        *puVar23 = 0x1010d1eb;
        iVar17 = (*pcVar6)();
        *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + iVar17;
        *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
        if (0x1ff < *(uint *)(param_1 + 0x1a8)) {
          *(undefined4 *)(param_1 + 0x1a8) = 0x1ff;
        }
        puVar2 = puVar14 + 1;
        puVar14 = puVar14 + 1;
        uVar5 = *puVar2;
      }
      uVar7 = *(undefined4 *)(param_1 + 0x198);
      uVar15 = *(undefined4 *)(iVar11 + 0xc);
      uVar16 = *(undefined4 *)(param_1 + 0x1a0);
      iVar17 = *(int *)(param_1 + 0x1a8);
      *(undefined4 *)(puVar21 + -4) = uVar7;
      *(undefined4 *)(puVar21 + -8) = uVar16;
      *(undefined4 *)(puVar21 + -0xc) = uVar7;
      *(undefined4 *)(puVar21 + -0xc) = uVar15;
      local_8 = puVar14 + 1;
      auStack_414[iVar17] = 0;
      *(undefined4 *)(puVar21 + -0x10) = 0x1010d249;
      uVar15 = FUN_1010b760();
      *(undefined4 *)(param_1 + 400) = uVar15;
      puVar8 = (undefined4 *)*DAT_10517058;
      *(undefined4 *)(puVar21 + -4) = *(undefined4 *)(param_1 + 0x194);
      *(undefined4 *)(puVar21 + -8) = uVar15;
      pcVar6 = (code *)*puVar8;
      puVar24 = puVar21 + -0xc;
      *(undefined4 *)(puVar21 + -0xc) = 0x1010d263;
      (*pcVar6)();
      if (0xff < *(int *)(param_1 + 0x1c0)) {
        *(undefined4 *)(param_1 + 0x1c0) = 0xff;
      }
      iVar17 = 0;
      if (0 < *(int *)(param_1 + 0x1a8)) {
        do {
          *(uint *)(param_1 + 0x1bc) = (uint)auStack_414[iVar17];
          *(undefined4 *)(puVar24 + -4) = 0x1010d295;
          FUN_1010b8b0();
          pcVar6 = *(code **)(*DAT_10517058 + 4);
          *(uint *)(puVar24 + -4) = (uint)*(ushort *)(param_1 + 0x1bc);
          *(int *)(puVar24 + -8) = 0xff - *(int *)(param_1 + 0x1c0);
          *(undefined4 *)(puVar24 + -0xc) = *(undefined4 *)(param_1 + 0x1b8);
          *(undefined4 *)(puVar24 + -0x10) = *(undefined4 *)(param_1 + 0x1b4);
          *(undefined4 *)(puVar24 + -0x14) = *(undefined4 *)(param_1 + 0x1b0);
          puVar25 = (undefined4 *)(puVar24 + -0x18);
          puVar24 = puVar24 + -0x18;
          *puVar25 = 0x1010d2cb;
          (*pcVar6)();
          iVar17 = iVar17 + 1;
        } while (iVar17 < *(int *)(param_1 + 0x1a8));
      }
      pcVar6 = *(code **)(*DAT_105831a8 + 0x10c);
      *(undefined4 *)(puVar24 + -4) = *(undefined4 *)(param_1 + 0x1d0);
      puVar21 = puVar24 + -8;
      *(undefined4 *)(puVar24 + -8) = 0x1010d2ed;
      iVar17 = (*pcVar6)();
      *(int *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + iVar17;
      param_2 = param_2 + 1;
      if (*(int *)(param_1 + 0x1a4) <= param_2) break;
      puVar14 = local_8;
    }
  }
  pcVar6 = *(code **)(*DAT_10517058 + 0x14);
  *(undefined4 *)(puVar21 + -4) = 0x1010d315;
  (*pcVar6)();
  return;
}



int __thiscall FUN_1010d330(int *param_1,int param_2)

{
  int iVar1;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102f4740((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x10);
    _memmove((void *)((int)_Src + 0x10),_Src,iVar1 * 0x10);
  }
  return param_2;
}



void __fastcall FUN_1010d390(int param_1)

{
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  if (*(int *)(param_1 + 0x1f8) < 0) {
    *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_1 + 0x1f0);
    return;
  }
  if (*(int *)(param_1 + 0x1f0) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x1f0));
    *(undefined4 *)(param_1 + 0x1f0) = 0;
  }
  *(undefined4 *)(param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_1 + 0x1f0);
  return;
}



undefined4 * __thiscall FUN_1010d580(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudMessage");
  puVar1 = param_1 + 0x40;
  *puVar1 = ITextMessage::vftable;
  *param_1 = CHudMessage::vftable;
  param_1[0xd] = CHudMessage::vftable;
  *puVar1 = CHudMessage::vftable;
  if (DAT_10517068 == '\0') {
    DAT_10517068 = '\x01';
    iVar2 = FUN_102dc8c0("CHudMessage");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_1010b640;
    uVar3 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_10517069 == '\0') {
    DAT_10517069 = '\x01';
    iVar2 = FUN_102e28e0("CHudMessage");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_1010b640;
    uVar3 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_1051706a == '\0') {
    DAT_1051706a = '\x01';
    iVar2 = FUN_102dc900("CHudMessage");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_1010b640;
    uVar3 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  piVar4 = (int *)FUN_101c1910();
  uVar3 = (**(code **)(*piVar4 + 0x20))();
  FUN_102d0440(uVar3);
  uVar3 = DAT_105106f4;
  DAT_10517058 = puVar1;
  param_1[0x7a] = DAT_105106f4;
  param_1[0x7b] = uVar3;
  FUN_1010d390();
  return param_1;
}



void FUN_1010d6c0(void)

{
  FUN_1010dbc0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1010d6d0(void)

{
  if ((_DAT_10517070 & 1) == 0) {
    _DAT_10517070 = _DAT_10517070 | 1;
    DAT_1051706c = FUN_102dc8c0("CHudMessage");
    return DAT_1051706c;
  }
  return DAT_1051706c;
}



void FUN_1010d700(void)

{
  FUN_102e28e0("CHudMessage");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1010d710(void)

{
  if ((_DAT_10517078 & 1) == 0) {
    _DAT_10517078 = _DAT_10517078 | 1;
    DAT_10517074 = FUN_102dc900("CHudMessage");
    return DAT_10517074;
  }
  return DAT_10517074;
}



void __fastcall FUN_1010d740(int param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  float fVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  float *pfVar9;
  int extraout_EDX;
  int iVar10;
  int iVar11;
  undefined4 unaff_EBX;
  undefined *puVar12;
  undefined4 unaff_EBP;
  undefined4 *puVar13;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar14;
  int *piVar15;
  undefined2 in_FPUControlWord;
  float10 fVar16;
  int iVar17;
  float local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  if (0.0 < *(float *)(param_1 + 0x1a0)) {
    fVar5 = *(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x1a0);
    if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(param_1 + 0x1a0)) {
      *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    }
    iVar10 = *(int *)(param_1 + 0x1a4);
    if (fVar5 <= *(float *)(iVar10 + 0x1c) + *(float *)(iVar10 + 0x18) + *(float *)(iVar10 + 0x14))
    {
      fVar16 = (float10)FUN_1010b6e0(*(undefined4 *)(iVar10 + 0x14),*(undefined4 *)(iVar10 + 0x18),
                                     *(undefined4 *)(iVar10 + 0x1c),fVar5);
      iVar10 = *(int *)(param_1 + 0x1b0);
      local_10 = (float)fVar16;
      iVar14 = *(int *)(iVar10 + 0xa0) - *(int *)(iVar10 + 0x9c);
      iVar11 = *(int *)(iVar10 + 0xa8);
      iVar10 = *(int *)(iVar10 + 0xa4);
      iVar17 = (*(int *)(*(int *)(param_1 + 0x1ac) + 0xa0) -
               *(int *)(*(int *)(param_1 + 0x1ac) + 0x9c)) + iVar14;
      local_8 = FUN_1010b760(*(undefined4 *)(extraout_EDX + 0xc),iVar17,iVar17);
      uVar7 = FUN_1010b800(*(undefined4 *)(*(int *)(param_1 + 0x1a4) + 0x10),iVar11 - iVar10);
      fVar5 = local_10 * 255.0;
      local_10 = (float)CONCAT22(local_10._2_2_,in_FPUControlWord);
      local_4 = (int)ROUND(fVar5);
      uVar6 = (undefined1)local_4;
      local_c = CONCAT13((undefined1)local_4,*(undefined3 *)(*(int *)(param_1 + 0x1a4) + 4));
      FUN_100e1d00(local_8,uVar7,&local_c);
      local_c = CONCAT13(uVar6,*(undefined3 *)(*(int *)(param_1 + 0x1a4) + 4));
      FUN_100e1d00(local_8 + iVar14,uVar7,&local_c);
      local_c = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x1a0) = 0;
    }
  }
  pfVar9 = (float *)(param_1 + 0x114);
  iVar10 = 4;
  puVar12 = PTR_DAT_104aa844;
  do {
    if ((pfVar9[-0x10] != 0.0) && (*(float *)(puVar12 + 0xc) < *pfVar9)) {
      *pfVar9 = ((*(float *)(param_1 + 0x158) + *(float *)(puVar12 + 0xc)) - *pfVar9) + 0.2;
      puVar12 = PTR_DAT_104aa844;
    }
    if ((pfVar9[-0xf] != 0.0) && (*(float *)(puVar12 + 0xc) < pfVar9[1])) {
      pfVar9[1] = ((*(float *)(param_1 + 0x158) + *(float *)(puVar12 + 0xc)) - pfVar9[1]) + 0.2;
      puVar12 = PTR_DAT_104aa844;
    }
    if ((pfVar9[-0xe] != 0.0) && (*(float *)(puVar12 + 0xc) < pfVar9[2])) {
      pfVar9[2] = ((*(float *)(param_1 + 0x158) + *(float *)(puVar12 + 0xc)) - pfVar9[2]) + 0.2;
      puVar12 = PTR_DAT_104aa844;
    }
    if ((pfVar9[-0xd] != 0.0) && (*(float *)(puVar12 + 0xc) < pfVar9[3])) {
      pfVar9[3] = ((*(float *)(param_1 + 0x158) + *(float *)(puVar12 + 0xc)) - pfVar9[3]) + 0.2;
      puVar12 = PTR_DAT_104aa844;
    }
    pfVar9 = pfVar9 + 4;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  piVar15 = (int *)(param_1 + 0xd4);
  local_8 = 0x10;
  do {
    piVar4 = (int *)*piVar15;
    if (piVar4 != (int *)0x0) {
      iVar10 = *piVar4;
      if (iVar10 < 0) {
LAB_1010da19:
        fVar5 = 0.0;
      }
      else if (iVar10 < 2) {
        fVar5 = (float)piVar15[0x10] + (float)piVar4[7] + (float)piVar4[6] + (float)piVar4[5];
      }
      else {
        if (iVar10 != 2) goto LAB_1010da19;
        pcVar8 = (char *)piVar4[0xb];
        pcVar1 = pcVar8 + 1;
        do {
          cVar2 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        local_4 = (int)pcVar8 - (int)pcVar1;
        fVar5 = (float)local_4;
        if (local_4 < 0) {
          fVar5 = fVar5 + 4.2949673e+09;
        }
        fVar5 = fVar5 * (float)piVar4[5] + (float)piVar15[0x10] + (float)piVar4[7] +
                (float)piVar4[6];
      }
      if (fVar5 < *(float *)(puVar12 + 0xc)) {
        *piVar15 = 0;
      }
      else {
        FUN_1010ced0(piVar4,*(float *)(puVar12 + 0xc) - (float)piVar15[0x10]);
        local_c = local_c + 1;
      }
      puVar12 = PTR_DAT_104aa844;
    }
    piVar15 = piVar15 + 1;
    local_8 = local_8 + -1;
    if (local_8 == 0) {
      *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(puVar12 + 0xc);
      if (local_c == 0) {
        *(undefined1 *)(param_1 + 0x1a8) = 0;
      }
      uVar7 = *(undefined4 *)(param_1 + 0x1b4);
      iVar11 = 0;
      (**(code **)(*DAT_105831a8 + 0x44))(uVar7,unaff_EDI,unaff_EBP,unaff_EBX);
      iVar10 = *(int *)(param_1 + 0x1c8);
      if (0 < iVar10) {
        iVar17 = 0;
        do {
          puVar13 = (undefined4 *)(*(int *)(param_1 + 0x1bc) + iVar17);
          cVar2 = *(char *)((int)puVar13 + 10);
          if (cVar2 == '\x01') {
            iVar11 = (int)*(short *)(puVar13 + 1);
          }
          else if (cVar2 == '\x02') {
            if (*(int *)(param_1 + 0x1b4) != 0) {
              (**(code **)(*DAT_105831a8 + 0x118))
                        (*(int *)(param_1 + 0x1b4),*(undefined2 *)(puVar13 + 2),&local_c,&local_10,
                         &local_8,unaff_ESI);
              if (0x20 < *(ushort *)(puVar13 + 2)) {
                (**(code **)(*DAT_105831a8 + 0x4c))
                          (*(undefined1 *)((int)puVar13 + 0xb),*(undefined1 *)(puVar13 + 3),
                           *(undefined1 *)((int)puVar13 + 0xd),*(undefined1 *)((int)puVar13 + 0xe));
                (**(code **)(*DAT_105831a8 + 0x50))(iVar11,uVar7);
                (**(code **)(*DAT_105831a8 + 0x5c))(*(undefined2 *)(puVar13 + 2),0);
              }
              iVar11 = iVar11 + local_c + (int)local_10 + local_8;
            }
          }
          else if (cVar2 == '\x03') {
            uVar3 = *puVar13;
            *(undefined4 *)(param_1 + 0x1b4) = uVar3;
            (**(code **)(*DAT_105831a8 + 0x44))(uVar3);
          }
          iVar17 = iVar17 + 0x10;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      if (*(int *)(param_1 + 0x1c4) < 0) {
        *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x1bc);
        return;
      }
      if (*(int *)(param_1 + 0x1bc) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x1bc));
        *(undefined4 *)(param_1 + 0x1bc) = 0;
      }
      *(undefined4 *)(param_1 + 0x1c0) = 0;
      *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x1bc);
      return;
    }
  } while( true );
}



undefined4 * __fastcall FUN_1010da80(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x1fc) < 0x800) {
    iVar1 = FUN_1010d330(*(undefined4 *)(param_1 + 0x1fc));
    puVar2 = (undefined4 *)(iVar1 * 0x10 + *(int *)(param_1 + 0x1f0));
    *(undefined1 *)((int)puVar2 + 10) = 0;
    *(undefined2 *)(puVar2 + 1) = 0;
    *(undefined2 *)((int)puVar2 + 6) = 0;
    *(undefined2 *)(puVar2 + 2) = 0;
    *(undefined1 *)((int)puVar2 + 0xb) = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
    *(undefined1 *)((int)puVar2 + 0xd) = 0;
    *(undefined1 *)((int)puVar2 + 0xe) = 0;
    *puVar2 = 0;
    (**(code **)(*(int *)(param_1 + 0x34) + 0x7c))(1);
    return puVar2;
  }
  return (undefined4 *)0x0;
}



void FUN_1010dae0(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1010da80();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 10) = 1;
    *(undefined2 *)(iVar1 + 4) = param_1;
    *(undefined2 *)(iVar1 + 6) = param_2;
  }
  return;
}



void FUN_1010db10(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined2 param_5)

{
  int iVar1;
  
  iVar1 = FUN_1010da80();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0xb) = param_1;
    *(undefined1 *)(iVar1 + 0xc) = param_2;
    *(undefined1 *)(iVar1 + 0xd) = param_3;
    *(undefined1 *)(iVar1 + 10) = 2;
    *(undefined1 *)(iVar1 + 0xe) = param_4;
    *(undefined2 *)(iVar1 + 8) = param_5;
  }
  return;
}



void __thiscall FUN_1010db50(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  *(undefined4 *)(param_1 + 0xe8) = param_2;
  puVar1 = (undefined4 *)FUN_1010da80();
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)((int)puVar1 + 10) = 3;
    *puVar1 = *(undefined4 *)(param_1 + 0xe8);
  }
  return;
}



undefined4 * __thiscall FUN_1010dbc0(undefined4 *param_1,byte param_2)

{
  *param_1 = CHudMessage::vftable;
  param_1[0xd] = CHudMessage::vftable;
  param_1[0x40] = CHudMessage::vftable;
  DAT_10517058 = 0;
  FUN_101499e0();
  FUN_102da780();
  FUN_100e32c0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void FUN_1010dc20(void)

{
  FUN_10283910("engine/defaultcubemap","CubeMap textures",1);
  FUN_10283a30("debug/debugempty","Other textures",1);
  return;
}



void FUN_1010dc50(void)

{
  FUN_102837e0(0);
  FUN_10283770();
  return;
}



int FUN_1010dc70(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5,
                char param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_4;
  
  puVar6 = param_4;
  local_4 = 0;
  if (param_5 < 1) {
    return 0;
  }
  param_4 = param_2;
  puVar7 = (undefined4 *)(param_1 + 0x10);
  param_2 = (undefined4 *)param_5;
  do {
    iVar2 = (**(code **)(*(int *)*puVar6 + 0x28))();
    param_5 = -1;
    (*(code *)**(undefined4 **)puVar6[1])(&param_5,0);
    iVar3 = 0;
    if (0 < local_4) {
      piVar5 = (int *)(param_1 + 0x10);
      do {
        if ((piVar5[1] == iVar2) && (*piVar5 == param_5)) break;
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 10;
      } while (iVar3 < local_4);
    }
    if (iVar3 == local_4) {
      iVar3 = (**(code **)(*DAT_104f31b8 + 0x70))(iVar2);
      if ((param_6 == '\0') || ((*(uint *)(iVar3 + 0x98) & 0x20000) == 0)) {
        uVar1 = (**(code **)(*DAT_104f31b8 + 0xa0))(iVar2);
        puVar7[1] = iVar2;
        *puVar7 = param_4;
        puVar7[-4] = iVar3;
        uVar4 = (**(code **)(*DAT_105831c4 + 0x2c))(uVar1);
        puVar7[-3] = uVar4;
        puVar7[-2] = 0;
        puVar7[-1] = 0;
        puVar7[3] = 0;
        puVar7[2] = 0;
        puVar7[4] = 0;
        if (param_5 != -1) {
          piVar5 = (int *)(param_3 + param_5 * 0xc);
          puVar7[5] = *piVar5;
          *piVar5 = (int)(puVar7 + -4);
          piVar5 = (int *)(param_3 + 4 + param_5 * 0xc);
          *piVar5 = *piVar5 + 1;
        }
        puVar7 = puVar7 + 10;
        iVar3 = local_4;
        local_4 = local_4 + 1;
        goto LAB_1010dda8;
      }
    }
    else {
LAB_1010dda8:
      iVar3 = param_1 + iVar3 * 0x28;
      *param_4 = *puVar6;
      param_4[1] = puVar6[1];
      param_4[3] = *(undefined4 *)(iVar3 + 0x18);
      *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
      *(undefined4 **)(iVar3 + 0x18) = param_4;
      piVar5 = (int *)(param_3 + 8 + param_5 * 0xc);
      *piVar5 = *piVar5 + 1;
      param_4 = param_4 + 4;
    }
    puVar6 = puVar6 + 2;
    param_2 = (undefined4 *)((int)param_2 + -1);
    if (param_2 == (undefined4 *)0x0) {
      return local_4;
    }
  } while( true );
}



void FUN_1010de10(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (0 < param_2) {
    piVar4 = (int *)(param_3 + 4);
    do {
      iVar1 = ((int *)*piVar4)[1];
      iVar2 = *(int *)*piVar4;
      iVar5 = iVar1 + -2;
      if ((*(uint *)(piVar4[-1] + 0x98) >> 6 & 1) == 0) {
        iVar5 = iVar1 + -1;
      }
      for (iVar1 = piVar4[5]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
        if (iVar5 < param_1) {
          iVar3 = iVar5;
        }
        else {
          iVar3 = iVar2;
          if (iVar2 <= param_1) {
            iVar3 = param_1;
          }
        }
        *(int *)(iVar1 + 8) = iVar3;
      }
      piVar4 = piVar4 + 10;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



int FUN_1010dec0(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  
  iVar6 = 0;
  *param_3 = 0;
  for (iVar1 = *param_4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x24)) {
    bVar3 = (**(code **)(*DAT_104f31b8 + 0x44))(*(undefined4 *)(iVar1 + 0x14));
    uVar4 = (**(code **)(*DAT_104f31b8 + 0xb0))(*(undefined4 *)(iVar1 + 0x14));
    uVar2 = (uint)param_1 >> 8;
    param_1 = CONCAT31((int3)uVar2,uVar4);
    cVar5 = (**(code **)(*DAT_104f31b8 + 0xb4))(*(undefined4 *)(iVar1 + 0x14));
    if (((bVar3 != 0) || ((byte)param_3 != 0)) || (cVar5 != '\0')) {
      *(int *)(param_1 + iVar6 * 4) = iVar1;
      *(byte *)(iVar6 + param_2) = (cVar5 * '\x02' | bVar3) * '\x02' | (byte)param_3;
      *param_3 = *param_3 + *(int *)(iVar1 + 0x1c);
      iVar6 = iVar6 + 1;
    }
  }
  return iVar6;
}



void FUN_1010df60(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (0 < param_1) {
    piVar4 = (int *)(param_2 + 0x1c);
    do {
      iVar3 = 0;
      if (0 < *piVar4) {
        iVar5 = 0;
        do {
          piVar1 = (int *)(**(code **)**(undefined4 **)(iVar5 + 0x34 + piVar4[1]))();
          iVar2 = (**(code **)(*piVar1 + 0x1c))();
          if (iVar2 != 0) {
            FUN_100428d0();
          }
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x44;
        } while (iVar3 < *piVar4);
      }
      piVar4 = piVar4 + 10;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}



void FUN_1010dfc0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  code *in_stack_00000054;
  
  if (param_3 < param_2) {
    do {
      iVar3 = (param_2 + -1) / 2;
      puVar4 = (undefined4 *)(param_1 + iVar3 * 0x44);
      cVar1 = (*in_stack_00000054)(puVar4,&param_4);
      if (cVar1 == '\0') break;
      puVar5 = (undefined4 *)(param_1 + param_2 * 0x44);
      for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      param_2 = iVar3;
    } while (param_3 < iVar3);
  }
  puVar4 = &param_4;
  puVar5 = (undefined4 *)(param_1 + param_2 * 0x44);
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  return;
}



int __thiscall FUN_1010e040(int *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  
  iVar2 = param_1[1];
  if (iVar2 == 0) {
    return 0;
  }
  if (*(float *)(param_1[2] + -0x18 + iVar2 * 0x1c) < 0.0) {
    iVar2 = iVar2 + -1;
  }
  iVar1 = *param_1;
  iVar2 = iVar2 + -1;
  if (iVar1 < iVar2) {
    pfVar3 = (float *)(param_1[2] + 0x20 + iVar1 * 0x1c);
    do {
      if (param_2 < *pfVar3) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      pfVar3 = pfVar3 + 7;
    } while (iVar1 < iVar2);
  }
  return iVar2;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_1010e0b0(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int local_184c;
  int local_1848;
  int local_1844;
  undefined4 auStack_1830 [11];
  undefined1 auStack_1804 [4];
  undefined1 auStack_1800 [6140];
  undefined4 uStack_4;
  
  uStack_4 = 0x1010e0ba;
  uVar1 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  if (0 < param_2) {
    local_1844 = param_2;
    do {
      iVar7 = *param_3;
      iVar2 = *(int *)(iVar7 + 0x9c);
      if (*(int *)(iVar7 + 400) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(*(int *)(iVar7 + 400) + 8 + iVar7);
      }
      local_184c = 0;
      if (0 < param_3[7]) {
        local_1848 = 0;
        do {
          puVar9 = (undefined4 *)(param_3[8] + local_1848);
          uVar5 = *puVar9;
          uVar6 = *(uint *)(param_1 + 0x24);
          if (iVar2 * 0x30 != 0) {
            uVar6 = (uVar6 - 1) + iVar2 * 0x30 & ~(uVar6 - 1);
          }
          iVar4 = *(int *)(param_1 + 0x10);
          uVar6 = iVar4 + uVar6;
          if ((*(uint *)(param_1 + 0x14) < uVar6) && (cVar3 = FUN_102cd550(uVar6), cVar3 == '\0')) {
            iVar4 = 0;
          }
          else {
            *(uint *)(param_1 + 0x10) = uVar6;
          }
          puVar9[0x10] = iVar4;
          cVar3 = (**(code **)(*(int *)puVar9[0xd] + 0x44))
                            (iVar4,iVar2,0x400 << ((byte)uVar5 & 0x1f) | (iVar7 < 1) - 1 & 0x200,
                             uVar1);
          if ((cVar3 == '\0') && (0 < iVar2)) {
            iVar11 = 0;
            iVar4 = iVar2;
            do {
              FUN_102bc090(puVar9[0x10] + iVar11);
              iVar11 = iVar11 + 0x30;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          local_1848 = local_1848 + 0x44;
          local_184c = local_184c + 1;
        } while (local_184c < param_3[7]);
      }
      iVar7 = *param_3;
      iVar4 = *(int *)(iVar7 + 400);
      if (iVar4 == 0) {
LAB_1010e21c:
        if (0 < iVar2) {
          iVar4 = 0;
          puVar10 = auStack_1800;
          iVar7 = iVar2;
          do {
            FUN_102bb720(*(int *)(*param_3 + 0xa0) + iVar4 + 0x60 + *param_3,puVar10);
            puVar10 = puVar10 + 0x30;
            iVar4 = iVar4 + 0xd8;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
      }
      else {
        iVar11 = *(int *)(iVar4 + 0x10 + iVar7);
        if ((iVar11 == 0) || (iVar4 + iVar7 + iVar11 == 0)) goto LAB_1010e21c;
        iVar4 = *(int *)(iVar7 + 400);
        if (iVar4 == 0) {
LAB_1010e274:
          iVar11 = 0;
        }
        else {
          iVar11 = *(int *)(iVar7 + 0x10 + iVar4);
          if (iVar11 == 0) goto LAB_1010e274;
          iVar11 = iVar11 + iVar7 + iVar4;
        }
        if (0 < iVar2) {
          iVar7 = 0;
          local_184c = iVar2;
          do {
            puVar9 = (undefined4 *)(*(int *)(iVar11 + 0x18) + iVar7 + iVar11);
            puVar12 = auStack_1830;
            for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar12 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar12 = puVar12 + 1;
            }
            FUN_102bb720(auStack_1830,auStack_1800 + iVar7);
            iVar7 = iVar7 + 0x30;
            local_184c = local_184c + -1;
          } while (local_184c != 0);
        }
      }
      iVar7 = 0;
      local_184c = 0;
      if (0 < param_3[7]) {
        do {
          iVar4 = param_3[8] + iVar7;
          uVar5 = (**(code **)(*DAT_10583198 + 0x58))(iVar2);
          *(undefined4 *)(iVar4 + 0xc) = uVar5;
          if (0 < (int)param_3) {
            iVar11 = 0;
            piVar8 = param_3;
            do {
              FUN_102bb940(*(int *)(iVar4 + 0x40) + iVar11,auStack_1804 + iVar11,
                           *(int *)(iVar4 + 0xc) + iVar11);
              iVar11 = iVar11 + 0x30;
              piVar8 = (int *)((int)piVar8 + -1);
            } while (piVar8 != (int *)0x0);
          }
          (**(code **)(*DAT_10583198 + 0x5c))();
          local_184c = local_184c + 1;
          iVar7 = iVar7 + 0x44;
        } while (local_184c < param_3[7]);
      }
      param_3 = param_3 + 10;
      local_1844 = local_1844 + -1;
    } while (local_1844 != 0);
  }
  return;
}



void FUN_1010e360(undefined4 param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 ***pppuStack_108;
  float *pfStack_104;
  undefined4 ***pppuStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 ***pppuStack_ec;
  float *pfStack_e8;
  undefined4 ***pppuStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 ***pppuStack_d0;
  float *pfStack_cc;
  undefined4 ***pppuStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 ***pppuStack_b4;
  float *pfStack_b0;
  undefined4 ***pppuStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 ***pppuStack_98;
  float *pfStack_94;
  undefined4 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  undefined4 **ppuStack_7c;
  float *pfStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  int **ppiStack_5c;
  float *pfStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float *pfStack_40;
  float *pfStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = *(int *)(param_2 + 0x18);
  if (iVar2 != 0) {
    pfVar1 = (float *)(iVar2 + 0x48);
    fStack_28 = 2.8574267e-29;
    uVar4 = (**(code **)(**(int **)(param_2 + 0x34) + 0x8c))();
    uStack_14 = *(undefined4 *)(iVar2 + 0x4c);
    pfStack_3c = &fStack_c;
    uStack_10 = *(undefined4 *)(iVar2 + 0x50);
    uStack_8 = *(undefined4 *)(iVar2 + 0x4c);
    uStack_4 = *(undefined4 *)(iVar2 + 0x50);
    fStack_18 = *pfVar1 - 4.0;
    fStack_c = *pfVar1 + 4.0;
    fStack_28 = 0.0;
    uStack_2c = 1;
    fStack_30 = 0.0;
    piStack_34 = (int *)0xff;
    uStack_38 = 0;
    pfStack_40 = &fStack_18;
    uStack_44 = 0x1010e3eb;
    (**(code **)(*DAT_104f31ac + 0xc))();
    piStack_34 = (int *)*pfVar1;
    pfStack_58 = &fStack_28;
    uStack_2c = *(undefined4 *)(iVar2 + 0x50);
    fStack_28 = *pfVar1;
    fStack_30 = *(float *)(iVar2 + 0x4c) - 4.0;
    uStack_44 = 0;
    uStack_48 = 1;
    uStack_4c = 0;
    uStack_50 = 0xff;
    uStack_54 = 0;
    ppiStack_5c = &piStack_34;
    puStack_60 = (undefined4 *)0x1010e44f;
    (**(code **)(*DAT_104f31ac + 0xc))();
    piVar3 = piStack_34;
    iVar2 = *piStack_34;
    uStack_50 = *(undefined4 *)(iVar2 + 0x68);
    uStack_4c = *(undefined4 *)(iVar2 + 0x6c);
    uStack_48 = *(undefined4 *)(iVar2 + 0x70);
    puStack_60 = &uStack_44;
    puStack_68 = &uStack_50;
    uStack_6c = 0x1010e47a;
    uStack_64 = uVar4;
    FUN_102bb5a0();
    puStack_60 = (undefined4 *)0x0;
    uStack_64 = 1;
    puStack_68 = (undefined4 *)0x96;
    uStack_6c = 100;
    uStack_70 = 100;
    puStack_74 = &uStack_44;
    ppuStack_7c = (undefined4 **)0x1010e4a1;
    pfStack_78 = pfVar1;
    (**(code **)(*DAT_104f31ac + 0xc))();
    iVar2 = *piVar3;
    uStack_6c = *(undefined4 *)(iVar2 + 0x68);
    puStack_84 = &uStack_6c;
    puStack_68 = *(undefined4 **)(iVar2 + 0x78);
    uStack_64 = *(undefined4 *)(iVar2 + 0x70);
    ppuStack_7c = &puStack_60;
    uStack_88 = 0x1010e4c8;
    uStack_80 = uVar4;
    FUN_102bb5a0();
    ppuStack_7c = (undefined4 **)0x0;
    uStack_80 = 1;
    puStack_84 = (undefined4 *)0x96;
    uStack_88 = 100;
    uStack_8c = 100;
    ppuStack_90 = &puStack_60;
    pppuStack_98 = (undefined4 ***)0x1010e4ef;
    pfStack_94 = pfVar1;
    (**(code **)(*DAT_104f31ac + 0xc))();
    iVar2 = *piVar3;
    uStack_88 = *(undefined4 *)(iVar2 + 0x74);
    puStack_a0 = &uStack_88;
    puStack_84 = *(undefined4 **)(iVar2 + 0x78);
    uStack_80 = *(undefined4 *)(iVar2 + 0x70);
    pppuStack_98 = &ppuStack_7c;
    uStack_a4 = 0x1010e516;
    uStack_9c = uVar4;
    FUN_102bb5a0();
    pppuStack_98 = (undefined4 ***)0x0;
    uStack_9c = 1;
    puStack_a0 = (undefined4 *)0x96;
    uStack_a4 = 100;
    uStack_a8 = 100;
    pppuStack_ac = &ppuStack_7c;
    pppuStack_b4 = (undefined4 ***)0x1010e53d;
    pfStack_b0 = pfVar1;
    (**(code **)(*DAT_104f31ac + 0xc))();
    iVar2 = *piVar3;
    uStack_a4 = *(undefined4 *)(iVar2 + 0x74);
    puStack_a0 = *(undefined4 **)(iVar2 + 0x6c);
    uStack_9c = *(undefined4 *)(iVar2 + 0x70);
    pppuStack_b4 = &pppuStack_98;
    puStack_bc = &uStack_a4;
    uStack_c0 = 0x1010e564;
    uStack_b8 = uVar4;
    FUN_102bb5a0();
    pppuStack_b4 = (undefined4 ***)0x0;
    uStack_b8 = 1;
    puStack_bc = (undefined4 *)0x96;
    uStack_c0 = 100;
    uStack_c4 = 100;
    pppuStack_c8 = &pppuStack_98;
    pppuStack_d0 = (undefined4 ***)0x1010e58b;
    pfStack_cc = pfVar1;
    (**(code **)(*DAT_104f31ac + 0xc))();
    iVar2 = *piVar3;
    uStack_c0 = *(undefined4 *)(iVar2 + 0x68);
    puStack_d8 = &uStack_c0;
    puStack_bc = *(undefined4 **)(iVar2 + 0x6c);
    uStack_b8 = *(undefined4 *)(iVar2 + 0x7c);
    pppuStack_d0 = &pppuStack_b4;
    uStack_dc = 0x1010e5b2;
    uStack_d4 = uVar4;
    FUN_102bb5a0();
    pppuStack_d0 = (undefined4 ***)0x0;
    uStack_d4 = 1;
    puStack_d8 = (undefined4 *)0x96;
    uStack_dc = 100;
    uStack_e0 = 100;
    pppuStack_e4 = &pppuStack_b4;
    pppuStack_ec = (undefined4 ***)0x1010e5d9;
    pfStack_e8 = pfVar1;
    (**(code **)(*DAT_104f31ac + 0xc))();
    iVar2 = *piVar3;
    uStack_dc = *(undefined4 *)(iVar2 + 0x68);
    puStack_f4 = &uStack_dc;
    puStack_d8 = *(undefined4 **)(iVar2 + 0x78);
    uStack_d4 = *(undefined4 *)(iVar2 + 0x7c);
    pppuStack_ec = &pppuStack_d0;
    uStack_f8 = 0x1010e600;
    uStack_f0 = uVar4;
    FUN_102bb5a0();
    pppuStack_ec = (undefined4 ***)0x0;
    uStack_f0 = 1;
    puStack_f4 = (undefined4 *)0x96;
    uStack_f8 = 100;
    uStack_fc = 100;
    pppuStack_100 = &pppuStack_d0;
    pppuStack_108 = (undefined4 ***)0x1010e627;
    pfStack_104 = pfVar1;
    (**(code **)(*DAT_104f31ac + 0xc))();
    iVar2 = *piVar3;
    uStack_f8 = *(undefined4 *)(iVar2 + 0x74);
    puStack_f4 = *(undefined4 **)(iVar2 + 0x78);
    uStack_f0 = *(undefined4 *)(iVar2 + 0x7c);
    pppuStack_108 = &pppuStack_ec;
    puStack_110 = &uStack_f8;
    uStack_114 = 0x1010e64e;
    uStack_10c = uVar4;
    FUN_102bb5a0();
    pppuStack_108 = (undefined4 ***)0x0;
    uStack_10c = 1;
    puStack_110 = (undefined4 *)0x96;
    uStack_114 = 100;
    (**(code **)(*DAT_104f31ac + 0xc))(pfVar1,&pppuStack_ec,100);
    iVar2 = *piVar3;
    uStack_114 = *(undefined4 *)(iVar2 + 0x74);
    puStack_110 = *(undefined4 **)(iVar2 + 0x6c);
    uStack_10c = *(undefined4 *)(iVar2 + 0x7c);
    FUN_102bb5a0(&uStack_114,uVar4,&pppuStack_108);
    (**(code **)(*DAT_104f31ac + 0xc))(pfVar1,&pppuStack_108,100,100,0x96,1,0);
  }
  return;
}



void FUN_1010e6d0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_c [12];
  
  piVar2 = param_1;
  iVar4 = *(int *)(*param_1 + 400);
  iVar6 = 0;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + 8 + *param_1);
  }
  if ((0 < iVar4) && (iVar3 = FUN_10154ba0(), iVar4 <= iVar3)) {
    iVar3 = FUN_10155270(iVar4 + -1);
    FUN_102bb740(iVar3 + 0xc,3,local_c);
    iVar4 = FUN_101552d0(iVar4 + -1);
    iVar3 = 0;
    if (param_1[7] < 1) {
      return;
    }
    do {
      iVar1 = param_1[8];
      *(undefined2 *)(param_2 + 0xc) = *(undefined2 *)(iVar1 + 0x3c + iVar6);
      FUN_102bb5a0(local_c,*(int *)(iVar1 + iVar6 + 0x40) + iVar4 * 0x30,param_2);
      param_2 = param_2 + param_3;
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + 0x44;
    } while (iVar3 < param_1[7]);
    return;
  }
  iVar4 = *param_1;
  if (0 < param_1[7]) {
    param_1 = (int *)0x0;
    do {
      iVar3 = piVar2[8] + (int)param_1;
      uVar5 = (**(code **)(**(int **)(iVar3 + 0x34) + 0x8c))();
      *(undefined2 *)(param_2 + 0xc) = *(undefined2 *)(iVar3 + 0x3c);
      FUN_102bb5a0(iVar4 + 0x5c,uVar5,param_2);
      param_1 = (int *)((int)param_1 + 0x44);
      param_2 = param_2 + param_3;
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar2[7]);
  }
  return;
}



void __thiscall
FUN_1010e7f0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  local_8 = 0;
  if (0 < param_2) {
    do {
      iVar1 = *(int *)(param_3 + local_8 * 4);
      if (((*(byte *)(param_4 + local_8) & 1) != 0) && (iVar4 = 0, 0 < *(int *)(iVar1 + 0x1c))) {
        iVar3 = 0;
        do {
          iVar5 = *(int *)(param_5 + iVar4 * 4);
          if (iVar5 == 0) {
            iVar5 = *(int *)(param_1 + 0x30);
          }
          iVar4 = iVar4 + 1;
          *(int *)(*(int *)(iVar1 + 0x20) + iVar3 + 0x20) = iVar5;
          iVar3 = iVar3 + 0x44;
        } while (iVar4 < *(int *)(iVar1 + 0x1c));
      }
      if (((*(byte *)(param_4 + local_8) & 2) != 0) && (iVar4 = 0, 0 < *(int *)(iVar1 + 0x1c))) {
        iVar5 = 0;
        iVar3 = param_7;
        do {
          iVar2 = *(int *)(iVar1 + 0x20) + iVar5;
          *(int *)(iVar2 + 0x1c) = iVar3;
          iVar4 = iVar4 + 1;
          *(int *)(iVar2 + 0x18) = iVar3 + (param_6 - param_7);
          iVar5 = iVar5 + 0x44;
          iVar3 = iVar3 + 0x1b8;
        } while (iVar4 < *(int *)(iVar1 + 0x1c));
      }
      if (((*(byte *)(param_4 + local_8) & 4) != 0) && (iVar4 = 0, 0 < *(int *)(iVar1 + 0x1c))) {
        iVar3 = 0;
        do {
          *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x30 + iVar3) =
               *(undefined4 *)(param_8 + iVar4 * 4);
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + 0x44;
        } while (iVar4 < *(int *)(iVar1 + 0x1c));
      }
      iVar4 = *(int *)(iVar1 + 0x1c) * 4;
      iVar1 = *(int *)(iVar1 + 0x1c) * 0x1b8;
      param_6 = param_6 + iVar1;
      param_7 = param_7 + iVar1;
      param_8 = param_8 + iVar4;
      local_8 = local_8 + 1;
      param_5 = param_5 + iVar4;
    } while (local_8 < param_2);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_1010e910(undefined1 *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int aiStack_34 [3];
  undefined2 local_1c [2];
  undefined1 *local_18;
  int local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  
  iVar9 = *(int *)((int)param_1 + 4);
  if (iVar9 != 0) {
    aiStack_34[2] = 0x1010e93b;
    iVar3 = -(iVar9 * 4 + 0xfU & 0xfffffff0);
    local_10 = (undefined1 *)((int)aiStack_34 + iVar3 + 0xc);
    *(undefined4 *)((int)aiStack_34 + iVar3 + 8) = 0x1010e94b;
    iVar17 = iVar3 + -0x28;
    iVar9 = -(iVar9 + 0xfU & 0xfffffff0);
    *(undefined1 **)((int)aiStack_34 + iVar9 + iVar17 + 0x30) = param_1;
    *(undefined1 ***)((int)aiStack_34 + iVar9 + iVar17 + 0x2c) = &param_1;
    *(int *)((int)aiStack_34 + iVar9 + iVar17 + 0x28) = (int)aiStack_34 + iVar9 + iVar17 + 0x34;
    *(int *)((int)aiStack_34 + iVar9 + iVar17 + 0x24) = (int)aiStack_34 + iVar3 + 0xc;
    local_18 = (undefined1 *)((int)aiStack_34 + iVar9 + iVar17 + 0x34);
    *(undefined4 *)((int)aiStack_34 + iVar9 + iVar17 + 0x20) = 0x1010e961;
    iVar8 = FUN_1010dec0();
    iVar3 = (int)param_1;
    if (iVar8 != 0) {
      local_14 = iVar8;
      *(undefined4 *)((int)aiStack_34 + iVar9 + iVar17 + 0x30) = 0x1010e983;
      iVar4 = -((int)param_1 * 0x14 + 0xfU & 0xfffffff0);
      local_c = (undefined1 *)((int)aiStack_34 + iVar4 + iVar9 + iVar17 + 0x34);
      param_1 = (undefined1 *)0x0;
      local_8 = (undefined1 *)0x0;
      puVar7 = (undefined1 *)((int)aiStack_34 + iVar4 + iVar9 + iVar17 + 0x34);
      if (0 < iVar8) {
        do {
          iVar1 = *(int *)(local_10 + (int)local_8 * 4);
          iVar15 = 0;
          if (0 < *(int *)(iVar1 + 0x1c)) {
            puVar10 = (undefined2 *)
                      ((int)local_1c + (int)param_1 * 0x14 + iVar4 + iVar9 + iVar17 + 0x28);
            iVar8 = 0;
            do {
              param_1 = (undefined1 *)((int)param_1 + 1);
              *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x34 + iVar8);
              *puVar10 = *(undefined2 *)(*(int *)(iVar1 + 0x20) + 0x3c + iVar8);
              iVar15 = iVar15 + 1;
              iVar8 = iVar8 + 0x44;
              puVar10 = puVar10 + 10;
            } while (iVar15 < *(int *)(iVar1 + 0x1c));
            iVar8 = local_14;
          }
          local_8 = (undefined1 *)((int)local_8 + 1);
          puVar7 = local_c;
        } while ((int)local_8 < iVar8);
      }
      local_c = puVar7;
      iVar8 = *DAT_104f31d0;
      *(undefined4 *)((int)aiStack_34 + iVar4 + iVar9 + iVar17 + 0x30) = 0x14;
      *(int *)((int)aiStack_34 + iVar4 + iVar9 + iVar17 + 0x2c) =
           (int)local_1c + iVar4 + iVar9 + iVar17 + 0x2c;
      *(int *)((int)aiStack_34 + iVar4 + iVar9 + iVar17 + 0x28) = iVar3;
      *(undefined4 *)((int)aiStack_34 + iVar4 + iVar9 + iVar17 + 0x24) = 0x14;
      *(int *)((int)aiStack_34 + iVar4 + iVar9 + iVar17 + 0x20) =
           (int)aiStack_34 + iVar4 + iVar9 + iVar17 + 0x34;
      pcVar2 = *(code **)(iVar8 + 0x38);
      puVar11 = (undefined1 *)((int)aiStack_34 + iVar4 + iVar9 + iVar17 + 0x1c);
      *(undefined4 *)((int)aiStack_34 + iVar4 + iVar9 + iVar17 + 0x1c) = 0x1010ea00;
      (*pcVar2)();
      uVar16 = iVar3 * 4 + 0xfU & 0xfffffff0;
      *(undefined4 *)(puVar11 + -4) = 0x1010ea11;
      param_1 = puVar11 + -uVar16;
      *(undefined4 *)(puVar11 + -uVar16 + -4) = 0x1010ea1b;
      pcVar2 = *(code **)(*DAT_10583198 + 0xc4);
      local_8 = puVar11 + uVar16 * -2;
      *(int *)(puVar11 + uVar16 * -2 + -4) = iVar3 * 2;
      puVar12 = puVar11 + uVar16 * -2 + -8;
      *(undefined4 *)(puVar11 + uVar16 * -2 + -8) = 0x1010ea32;
      iVar9 = (*pcVar2)();
      pcVar2 = *(code **)(*DAT_104f31a0 + 0x70);
      *(undefined1 **)(puVar12 + -4) = local_8;
      *(undefined1 **)(puVar12 + -8) = param_1;
      puVar7 = local_c;
      iVar17 = iVar3 * 0x1b8 + iVar9;
      *(int *)(puVar12 + -0xc) = iVar17;
      *(int *)(puVar12 + -0x10) = iVar9;
      *(undefined1 **)(puVar12 + -0x14) = puVar7;
      *(int *)(puVar12 + -0x18) = iVar3;
      puVar13 = puVar12 + -0x1c;
      *(undefined4 *)(puVar12 + -0x1c) = 0x1010ea5a;
      (*pcVar2)();
      pcVar2 = *(code **)(*DAT_10583198 + 200);
      puVar14 = puVar13 + -4;
      *(undefined4 *)(puVar13 + -4) = 0x1010ea6a;
      (*pcVar2)();
      puVar6 = local_8;
      puVar7 = local_18;
      *(undefined1 **)(puVar14 + -4) = param_1;
      puVar5 = local_10;
      *(int *)(puVar14 + -8) = iVar17;
      *(int *)(puVar14 + -0xc) = iVar9;
      *(undefined1 **)(puVar14 + -0x10) = puVar6;
      iVar9 = local_14;
      *(undefined1 **)(puVar14 + -0x14) = puVar7;
      *(undefined1 **)(puVar14 + -0x18) = puVar5;
      *(int *)(puVar14 + -0x1c) = iVar9;
      *(undefined4 *)(puVar14 + -0x20) = 0x1010ea88;
      FUN_1010e7f0();
    }
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_1010eaa0(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int aiStack_30 [2];
  int local_c;
  undefined1 *local_8;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 != 0) {
    aiStack_30[1] = 0x1010eacb;
    iVar4 = -(iVar1 * 4 + 0xfU & 0xfffffff0);
    *(undefined4 *)((int)aiStack_30 + iVar4 + 4) = 0x1010eadb;
    iVar5 = iVar4 + -0x28;
    iVar1 = -(iVar1 + 0xfU & 0xfffffff0);
    *(int *)((int)aiStack_30 + iVar1 + iVar5 + 0x2c) = param_2;
    *(undefined1 ***)((int)aiStack_30 + iVar1 + iVar5 + 0x28) = &local_8;
    *(int *)(auStack_34 + iVar1 + iVar5 + 0x28) = (int)aiStack_30 + iVar1 + iVar5 + 0x30;
    iVar11 = 0;
    *(int *)(auStack_38 + iVar1 + iVar5 + 0x28) = (int)aiStack_30 + iVar4 + 8;
    local_8 = (undefined1 *)0x0;
    *(undefined4 *)(auStack_38 + iVar1 + iVar5 + 0x24) = 0x1010eaf6;
    iVar6 = FUN_1010dec0();
    puVar8 = local_8;
    if (iVar6 != 0) {
      *(undefined4 *)((int)aiStack_30 + iVar1 + iVar5 + 0x2c) = 0x1010eb14;
      iVar3 = (int)puVar8 * -0x10;
      pcVar2 = *(code **)(*DAT_10583198 + 0xc4);
      *(undefined1 **)((int)aiStack_30 + iVar3 + iVar1 + iVar5 + 0x2c) = puVar8;
      puVar9 = (undefined1 *)((int)aiStack_30 + iVar3 + iVar1 + iVar5 + 0x28);
      *(undefined4 *)((int)aiStack_30 + iVar3 + iVar1 + iVar5 + 0x28) = 0x1010eb28;
      local_c = (*pcVar2)();
      *(int *)(puVar9 + -4) = (int)puVar8 * 0x1b8;
      *(undefined4 *)(puVar9 + -8) = 0;
      *(int *)(puVar9 + -0xc) = local_c;
      *(undefined4 *)(puVar9 + -0x10) = 0x1010eb3b;
      _memset(*(void **)(puVar9 + -0xc),*(int *)(puVar9 + -8),*(size_t *)(puVar9 + -4));
      iVar12 = 0;
      if (0 < iVar6) {
        do {
          iVar13 = *(int *)((int)aiStack_30 + iVar12 * 4 + iVar4 + 8);
          *(undefined4 *)(puVar9 + -4) = 0x10;
          *(int *)(puVar9 + -8) = (int)aiStack_30 + iVar11 * 0x10 + iVar3 + iVar1 + iVar5 + 0x30;
          *(int *)(puVar9 + -0xc) = iVar13;
          *(undefined4 *)(puVar9 + -0x10) = 0x1010eb5f;
          FUN_1010e6d0();
          iVar11 = iVar11 + *(int *)(iVar13 + 0x1c);
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar6);
        puVar8 = local_8;
      }
      *(undefined4 *)(puVar9 + -4) = 0x1010eb7c;
      iVar11 = -((int)puVar8 * 4 + 0xfU & 0xfffffff0);
      pcVar2 = *(code **)(*DAT_104f31a0 + 0x68);
      *(int *)((int)puVar9 + iVar11 + -4) = (int)puVar9 + iVar11;
      local_8 = puVar9 + iVar11;
      *(int *)(puVar9 + iVar11 + -8) = local_c;
      *(int *)((int)puVar9 + iVar11 + -0xc) = (int)aiStack_30 + iVar3 + iVar1 + iVar5 + 0x30;
      *(undefined1 **)(puVar9 + iVar11 + -0x10) = puVar8;
      puVar10 = puVar9 + iVar11 + -0x14;
      *(undefined4 *)(puVar9 + iVar11 + -0x14) = 0x1010eb98;
      (*pcVar2)();
      iVar11 = 0;
      if (0 < iVar6) {
        do {
          iVar3 = *(int *)((int)aiStack_30 + iVar11 * 4 + iVar4 + 8);
          if (((*(byte *)((int)aiStack_30 + iVar11 + iVar1 + iVar5 + 0x30) & 1) != 0) &&
             (iVar12 = 0, 0 < *(int *)(iVar3 + 0x1c))) {
            iVar13 = 0;
            do {
              iVar7 = *(int *)(local_8 + iVar12 * 4);
              if (iVar7 == 0) {
                iVar7 = *(int *)(param_1 + 0x30);
              }
              iVar12 = iVar12 + 1;
              *(int *)(*(int *)(iVar3 + 0x20) + iVar13 + 0x20) = iVar7;
              iVar13 = iVar13 + 0x44;
            } while (iVar12 < *(int *)(iVar3 + 0x1c));
          }
          if (((*(byte *)((int)aiStack_30 + iVar11 + iVar1 + iVar5 + 0x30) & 2) != 0) &&
             (iVar12 = 0, 0 < *(int *)(iVar3 + 0x1c))) {
            iVar7 = 0;
            iVar13 = local_c;
            do {
              *(int *)(*(int *)(iVar3 + 0x20) + 0x18 + iVar7) = iVar13;
              iVar12 = iVar12 + 1;
              iVar13 = iVar13 + 0x1b8;
              iVar7 = iVar7 + 0x44;
            } while (iVar12 < *(int *)(iVar3 + 0x1c));
          }
          local_8 = local_8 + *(int *)(iVar3 + 0x1c) * 4;
          local_c = local_c + *(int *)(iVar3 + 0x1c) * 0x1b8;
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar6);
      }
      pcVar2 = *(code **)(*DAT_10583198 + 200);
      *(undefined4 *)(puVar10 + -4) = 0x1010ec49;
      (*pcVar2)();
    }
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_1010ec60(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int aiStack_34 [2];
  undefined4 local_1c [5];
  undefined1 *local_8;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    aiStack_34[1] = 0x1010ec8b;
    iVar5 = -(iVar2 * 4 + 0xfU & 0xfffffff0);
    *(undefined4 *)((int)aiStack_34 + iVar5 + 4) = 0x1010ec9b;
    iVar6 = iVar5 + -0x2c;
    iVar2 = -(iVar2 + 0xfU & 0xfffffff0);
    iVar7 = iVar2 + iVar6;
    *(int *)((int)aiStack_34 + iVar2 + iVar6 + 0x30) = param_1;
    *(undefined1 ***)((int)aiStack_34 + iVar2 + iVar6 + 0x2c) = &local_8;
    *(int *)((int)aiStack_34 + iVar2 + iVar6 + 0x28) = (int)aiStack_34 + iVar2 + iVar6 + 0x34;
    *(int *)((int)aiStack_34 + iVar2 + iVar6 + 0x24) = (int)aiStack_34 + iVar5 + 8;
    local_8 = (undefined1 *)0x0;
    *(undefined4 *)((int)aiStack_34 + iVar2 + iVar6 + 0x20) = 0x1010ecb8;
    iVar8 = FUN_1010dec0();
    puVar13 = local_8;
    if (iVar8 != 0) {
      iVar1 = (int)local_8 * 0x14;
      *(undefined4 *)((int)aiStack_34 + iVar2 + iVar6 + 0x30) = 0x1010ecd8;
      iVar1 = -(iVar1 + 0xfU & 0xfffffff0);
      iVar10 = iVar1 + iVar7;
      iVar19 = 0;
      param_1 = 0;
      if (0 < iVar8) {
        do {
          iVar3 = *(int *)((int)aiStack_34 + param_1 * 4 + iVar5 + 8);
          iVar18 = (int)aiStack_34 + iVar19 * 0x14 + iVar1 + iVar2 + iVar6 + 0x34;
          *(undefined4 *)((int)aiStack_34 + iVar1 + iVar2 + iVar6 + 0x30) = 0x14;
          *(int *)((int)aiStack_34 + iVar1 + iVar2 + iVar6 + 0x2c) = iVar18;
          *(int *)((int)aiStack_34 + iVar1 + iVar2 + iVar6 + 0x28) = iVar3;
          *(undefined4 *)((int)aiStack_34 + iVar1 + iVar2 + iVar6 + 0x24) = 0x1010ed08;
          FUN_1010e6d0();
          iVar9 = 0;
          if (0 < *(int *)(iVar3 + 0x1c)) {
            iVar11 = 0;
            puVar12 = (undefined4 *)(iVar18 + 0x10);
            do {
              *puVar12 = *(undefined4 *)(iVar11 + 0x34 + *(int *)(iVar3 + 0x20));
              iVar9 = iVar9 + 1;
              iVar11 = iVar11 + 0x44;
              iVar19 = iVar19 + 1;
              puVar12 = puVar12 + 5;
            } while (iVar9 < *(int *)(iVar3 + 0x1c));
            puVar13 = local_8;
          }
          param_1 = param_1 + 1;
        } while (param_1 < iVar8);
      }
      uVar17 = (int)puVar13 * 4 + 0xfU & 0xfffffff0;
      *(undefined4 *)((int)aiStack_34 + iVar1 + iVar2 + iVar6 + 0x30) = 0x1010ed53;
      iVar19 = -uVar17;
      *(undefined4 *)((int)aiStack_34 + iVar19 + iVar1 + iVar7 + 0x30) = 0x1010ed5d;
      pcVar4 = *(code **)(*DAT_10583198 + 0xc4);
      local_8 = (undefined1 *)((int)aiStack_34 + uVar17 * -2 + iVar10 + 0x34);
      *(int *)((int)aiStack_34 + uVar17 * -2 + iVar10 + 0x30) = (int)puVar13 * 2;
      puVar14 = (undefined1 *)((int)aiStack_34 + uVar17 * -2 + iVar10 + 0x2c);
      *(undefined4 *)((int)aiStack_34 + uVar17 * -2 + iVar10 + 0x2c) = 0x1010ed74;
      iVar10 = (*pcVar4)();
      pcVar4 = *(code **)(*DAT_104f31a0 + 0x70);
      *(undefined1 **)(puVar14 + -4) = local_8;
      *(int *)((int)puVar14 + -8) = (int)aiStack_34 + iVar19 + iVar1 + iVar7 + 0x34;
      iVar18 = (int)puVar13 * 0x1b8 + iVar10;
      *(int *)(puVar14 + -0xc) = iVar18;
      *(int *)(puVar14 + -0x10) = iVar10;
      *(int *)((int)puVar14 + -0x14) = (int)aiStack_34 + iVar1 + iVar2 + iVar6 + 0x34;
      *(undefined1 **)(puVar14 + -0x18) = puVar13;
      puVar15 = puVar14 + -0x1c;
      *(undefined4 *)(puVar14 + -0x1c) = 0x1010ed9c;
      (*pcVar4)();
      pcVar4 = *(code **)(*DAT_10583198 + 200);
      puVar16 = puVar15 + -4;
      *(undefined4 *)(puVar15 + -4) = 0x1010edac;
      (*pcVar4)();
      puVar13 = local_8;
      *(int *)((int)puVar16 + -4) = (int)aiStack_34 + iVar19 + iVar1 + iVar7 + 0x34;
      *(int *)(puVar16 + -8) = iVar18;
      *(int *)(puVar16 + -0xc) = iVar10;
      *(undefined1 **)(puVar16 + -0x10) = puVar13;
      *(int *)((int)puVar16 + -0x14) = (int)aiStack_34 + iVar2 + iVar6 + 0x34;
      *(int *)((int)puVar16 + -0x18) = (int)aiStack_34 + iVar5 + 8;
      *(int *)(puVar16 + -0x1c) = iVar8;
      *(undefined4 *)(puVar16 + -0x20) = 0x1010edca;
      FUN_1010e7f0();
    }
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void FUN_1010ede0(int param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_44;
  undefined1 *puStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined2 auStack_2c [20];
  
  if ((param_3 == '\0') && (0 < param_1)) {
    piVar3 = (int *)(param_2 + 0x1c);
    _param_3 = param_1;
    do {
      if (*piVar3 != 0) {
        puStack_30 = (undefined1 *)auStack_2c;
        iVar1 = 0;
        if (0 < *piVar3) {
          iVar2 = 0;
          do {
            auStack_2c[iVar1] = *(undefined2 *)(piVar3[1] + 0x3c + iVar2);
            iVar1 = iVar1 + 1;
            iVar2 = iVar2 + 0x44;
          } while (iVar1 < *piVar3);
        }
        iStack_34 = *piVar3;
        uStack_38 = 0x44;
        iStack_3c = piVar3[1] + 0x24;
        puStack_40 = (undefined1 *)0x1010ee60;
        (**(code **)(*DAT_104f31a0 + 0x6c))();
        local_44 = *piVar3;
        puStack_40 = (undefined1 *)auStack_2c;
        iVar1 = (**(code **)(*DAT_104f31cc + 0x7c))(&local_44,piVar3[1] + 0x28,0x44);
        piVar3[-5] = iVar1;
        if (iVar1 != 0) {
          iVar1 = (**(code **)(*DAT_10583198 + 0xd4))(iVar1 * 0x118);
          piVar3[-4] = iVar1;
          (**(code **)(*DAT_104f31cc + 0x80))(iVar1,piVar3[-5],&local_44);
          (**(code **)(*DAT_10583198 + 0xd0))(piVar3[-4]);
        }
      }
      piVar3 = piVar3 + 10;
      _param_3 = _param_3 + -1;
    } while (_param_3 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_1010eef0(int param_1,int param_2,undefined4 *param_3,char param_4)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar9;
  undefined1 *puVar8;
  undefined1 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 uStack_24;
  int local_10;
  int local_c;
  char *local_8;
  
  if (param_4 == '\0') {
    iVar11 = 0;
    iVar6 = 0;
    _param_4 = 0;
    uStack_24 = 0x1010ef18;
    iVar3 = -((int)param_3 + 0xfU & 0xfffffff0);
    local_8 = (char *)((int)register0x00000010 + iVar3 + -0x20);
    *(undefined4 *)((int)&uStack_24 + iVar3) = 0x1010ef2b;
    iVar4 = iVar3 + -0x20;
    iVar7 = (int)param_3 * -0x20;
    puVar8 = (undefined1 *)((int)register0x00000010 + iVar7 + iVar4);
    param_3 = (undefined4 *)((int)register0x00000010 + iVar7 + iVar4);
    if (0 < param_1) {
      piVar13 = (int *)(param_2 + 0x1c);
      local_10 = param_1;
      piVar14 = piVar13;
      do {
        local_c = 0;
        if (0 < *piVar14) {
          param_2 = 0;
          puVar5 = (undefined4 *)((int)register0x00000010 + iVar6 * 0x20 + 4 + iVar7 + iVar4);
          do {
            puVar12 = *(undefined4 **)(piVar14[1] + 0x38 + param_2);
            if (puVar5 != (undefined4 *)0x4) {
              puVar5[1] = 1;
              *puVar5 = 1;
              puVar5[2] = 1;
              *(undefined1 *)(puVar5 + -1) = 0;
              puVar5[3] = 8;
              puVar5[4] = 0;
              puVar5[6] = 0xffffffff;
              puVar5[5] = 0xffffffff;
            }
            pcVar1 = *(code **)*puVar12;
            *(undefined4 *)(puVar8 + -4) = 1;
            *(undefined4 **)(puVar8 + -8) = puVar5 + -1;
            puVar9 = (undefined4 *)(puVar8 + -0xc);
            puVar8 = puVar8 + -0xc;
            *puVar9 = 0x1010efa2;
            cVar2 = (*pcVar1)();
            *(char *)((int)register0x00000010 + iVar6 + iVar3 + -0x20) = cVar2;
            if (cVar2 != '\0') {
              _param_4 = _param_4 + 1;
            }
            param_2 = param_2 + 0x44;
            local_c = local_c + 1;
            iVar6 = iVar6 + 1;
            puVar5 = puVar5 + 8;
          } while (local_c < *piVar14);
          iVar11 = _param_4;
        }
        piVar14 = piVar14 + 10;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
      if (iVar11 != 0) {
        pcVar1 = *(code **)(*DAT_10583198 + 0xd4);
        *(int *)(puVar8 + -4) = iVar11 << 5;
        puVar10 = puVar8 + -8;
        *(undefined4 *)(puVar8 + -8) = 0x1010eff3;
        iVar3 = (*pcVar1)();
        _param_4 = 0;
        param_2 = param_1;
        do {
          iVar7 = 0;
          param_1 = 0;
          if (0 < *piVar13) {
            puVar5 = (undefined4 *)(_param_4 * 0x20 + iVar3);
            do {
              if (*local_8 != '\0') {
                _param_4 = _param_4 + 1;
                puVar12 = param_3;
                puVar15 = puVar5;
                for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *puVar15 = *puVar12;
                  puVar12 = puVar12 + 1;
                  puVar15 = puVar15 + 1;
                }
                *(undefined4 **)(piVar13[1] + 0x2c + iVar7) = puVar5;
                puVar5 = puVar5 + 8;
              }
              param_3 = param_3 + 8;
              local_8 = local_8 + 1;
              param_1 = param_1 + 1;
              iVar7 = iVar7 + 0x44;
            } while (param_1 < *piVar13);
          }
          piVar13 = piVar13 + 10;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
        pcVar1 = *(code **)(*DAT_10583198 + 0xd0);
        *(int *)(puVar10 + -4) = iVar3;
        *(undefined4 *)(puVar10 + -8) = 0x1010f077;
        (*pcVar1)();
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1010f090(int param_1,int param_2,int *param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int unaff_retaddr;
  int iVar9;
  
  if (param_5 == '\0') {
    iVar1 = 0;
    if ((_DAT_105171bc & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    bVar8 = *(int *)((iVar1 + 3) * 0x10 + DAT_105171c4) != 0;
    if (0 < param_2) {
      puVar5 = (undefined4 *)((int)param_3 + 0x1c);
      do {
        if (bVar8) {
          (**(code **)(*DAT_10583198 + 0x84))(*(undefined4 *)(param_1 + 0x34),0);
        }
        (**(code **)(*DAT_10583198 + 0xbc))(puVar5 + -7,*puVar5,puVar5[1],0x44,1);
        if (bVar8) {
          (**(code **)(*DAT_10583198 + 0x84))(0,0);
        }
        puVar5 = puVar5 + 10;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      return;
    }
  }
  else {
    iVar1 = (**(code **)(*DAT_10583198 + 0xd4))(param_4 * 0x18);
    iVar2 = (**(code **)(*DAT_10583198 + 0xd4))(unaff_retaddr << 4);
    iVar4 = 0;
    if (0 < unaff_retaddr) {
      param_3 = (int *)(iVar2 + 8);
      piVar3 = (int *)(unaff_retaddr + 0x1c);
      iVar9 = unaff_retaddr;
      do {
        param_3[-2] = piVar3[-7];
        param_3[-1] = piVar3[-6];
        *param_3 = iVar4;
        iVar7 = 0;
        param_3[1] = *piVar3;
        if (0 < *piVar3) {
          iVar6 = 0;
          puVar5 = (undefined4 *)(iVar1 + iVar4 * 0x18);
          do {
            iVar1 = piVar3[1] + iVar6;
            *puVar5 = *(undefined4 *)(piVar3[1] + iVar6);
            puVar5[1] = *(undefined4 *)(iVar1 + 4);
            puVar5[2] = *(undefined4 *)(iVar1 + 8);
            puVar5[3] = *(undefined4 *)(iVar1 + 0xc);
            puVar5[4] = *(undefined4 *)(iVar1 + 0x10);
            puVar5[5] = *(undefined4 *)(iVar1 + 0x14);
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 0x44;
            iVar4 = iVar4 + 1;
            puVar5 = puVar5 + 6;
          } while (iVar7 < *piVar3);
          iVar1 = param_2;
          unaff_retaddr = param_1;
        }
        param_3 = param_3 + 4;
        piVar3 = piVar3 + 10;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    (**(code **)(*DAT_10583198 + 0xd0))(iVar1);
    (**(code **)(*DAT_10583198 + 0xd0))(iVar2);
    (**(code **)(*DAT_10583198 + 0xc0))(unaff_retaddr,iVar2,iVar1,0x201);
  }
  return;
}



void FUN_1010f270(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  code *in_stack_00000054;
  undefined4 auStack_58 [15];
  undefined4 uStack_1c;
  int iStack_18;
  code *pcStack_14;
  
  iVar3 = param_2 * 2 + 2;
  iVar4 = param_2;
  iVar5 = param_2;
  if (iVar3 < param_3) {
    do {
      iStack_18 = param_1 + iVar3 * 0x44;
      pcStack_14 = (code *)(iStack_18 + -0x44);
      uStack_1c = 0x1010f2a7;
      cVar1 = (*in_stack_00000054)();
      iVar4 = iVar3;
      if (cVar1 != '\0') {
        iVar4 = iVar3 + -1;
      }
      iVar3 = iVar4 * 2 + 2;
      puVar6 = (undefined4 *)(param_1 + iVar4 * 0x44);
      puVar7 = (undefined4 *)(param_1 + iVar5 * 0x44);
      for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      iVar5 = iVar4;
    } while (iVar3 < param_3);
  }
  if (iVar3 == param_3) {
    puVar6 = (undefined4 *)(param_1 + -0x44 + param_3 * 0x44);
    puVar7 = (undefined4 *)(param_1 + iVar4 * 0x44);
    for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    iVar4 = param_3 + -1;
  }
  pcStack_14 = in_stack_00000054;
  puVar6 = &param_4;
  puVar7 = auStack_58;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_1010dfc0(param_1,iVar4,param_2);
  return;
}



undefined4 * __fastcall FUN_1010f340(undefined4 *param_1)

{
  FUN_100fc9a0(0);
  param_1[3] = IModelRenderSystem::vftable;
  *param_1 = CModelRenderSystem::vftable;
  param_1[3] = CModelRenderSystem::vftable;
  FUN_102cd3c0();
  FUN_10135e60();
  FUN_10283af0(0,0,1);
  FUN_102cd420(0x100000,0x8000,0,0x20);
  return param_1;
}



undefined4 * __thiscall FUN_1010f3a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CModelRenderSystem::vftable;
  param_1[3] = CModelRenderSystem::vftable;
  FUN_102cd500();
  FUN_10283770();
  FUN_102838e0();
  FUN_102cd5a0();
  FUN_100fc590();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1010f3f0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar2 = 0;
  if ((_DAT_104e48dc & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar2 = *(int *)((iVar2 + 3) * 0x10 + DAT_104e48e4);
  if (0 < (int)param_1) {
    local_4 = (int)param_1;
    param_1 = (int *)(param_2 + 0x1c);
    do {
      iVar1 = *(int *)(param_1[-7] + 0x104);
      iVar4 = 0;
      if ((iVar1 != 0) && (0 < *param_1)) {
        param_2 = 0;
        do {
          iVar5 = param_1[1] + param_2;
          if (iVar2 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = iVar5 + 0x14;
          }
          (**(code **)(*DAT_10583198 + 0x50))(iVar1,(undefined4 *)(iVar5 + 0x10),iVar3);
          (**(code **)(**(int **)(iVar5 + 0x34) + 0x48))
                    (*(undefined4 *)(iVar5 + 0x40),iVar1,*(undefined4 *)(iVar5 + 0x10),
                     *(undefined4 *)(iVar5 + 0x14));
          (**(code **)(*DAT_10583198 + 0x54))();
          param_2 = param_2 + 0x44;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *param_1);
      }
      param_1 = param_1 + 10;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1010f4e0(int param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_4 == '\0') {
    FUN_1010e910(param_1 + 0xc);
    FUN_1010eaa0(param_1);
    FUN_1010ec60(param_1 + 0x18);
    iVar1 = 0;
    if ((_DAT_1051710c & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((*(int *)((iVar1 + 3) * 0x10 + DAT_10517114) != 0) && (0 < param_2)) {
      piVar3 = (int *)(param_3 + 0x1c);
      _param_4 = param_2;
      do {
        if ((piVar3[-3] != -1) && (iVar1 = 0, 0 < *piVar3)) {
          iVar2 = 0;
          do {
            FUN_1010e360(piVar3 + -7,piVar3[1] + iVar2);
            iVar1 = iVar1 + 1;
            iVar2 = iVar2 + 0x44;
          } while (iVar1 < *piVar3);
        }
        piVar3 = piVar3 + 10;
        _param_4 = _param_4 + -1;
      } while (_param_4 != 0);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1010f5a0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort *puVar7;
  int iStack_38;
  int local_34;
  undefined1 auStack_30 [48];
  
  iVar3 = 0;
  if ((_DAT_104e0d7c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar3 + 3) * 0x10 + DAT_104e0d84) != 0) && (0 < param_1)) {
    param_2 = (int *)((int)param_2 + 0x1c);
    local_34 = param_1;
    do {
      iStack_38 = 0;
      if (0 < *param_2) {
        param_1 = 0;
        do {
          puVar1 = *(undefined4 **)(param_2[1] + 0x34 + param_1);
          iVar3 = ___RTDynamicCast(puVar1,0,&IClientRenderable::RTTI_Type_Descriptor,
                                   &C_BaseAnimating::RTTI_Type_Descriptor,0);
          if ((iVar3 == 0) || (cVar2 = FUN_1002fe40(), cVar2 == '\0')) {
            piVar4 = (int *)(**(code **)*puVar1)();
            piVar4 = (int *)(**(code **)(*piVar4 + 0xc))();
            if ((piVar4 != (int *)0x0) && (iVar3 = (**(code **)(*piVar4 + 0x2c))(), iVar3 == 6)) {
              uVar5 = (**(code **)(*piVar4 + 0x30))();
              iVar3 = (**(code **)(*piVar4 + 0x2c))();
              if ((iVar3 != 0) && ((uVar5 & 4) == 0)) {
                iVar3 = *DAT_104f31b8;
                uVar6 = (**(code **)(*piVar4 + 0x1c))();
                puVar7 = (ushort *)(**(code **)(iVar3 + 0x14))(uVar6);
                if ((puVar7 != (ushort *)0x0) && ((*puVar7 & 0x7fff) == 1)) {
                  iVar3 = *DAT_104f319c;
                  uVar6 = (**(code **)(*piVar4 + 0x28))(&DAT_104afee0);
                  (**(code **)(iVar3 + 0x120))(**(undefined4 **)(puVar7 + 2),0,uVar6);
                  piVar4 = (int *)(**(code **)*puVar1)();
                  iVar3 = (**(code **)(*piVar4 + 0x1c))();
                  if ((iVar3 != 0) && (*(int **)(iVar3 + 0xbc) != (int *)0x0)) {
                    (**(code **)(**(int **)(iVar3 + 0xbc) + 0xc4))(auStack_30);
                    (**(code **)(*DAT_104f319c + 0x120))
                              (**(undefined4 **)(puVar7 + 2),0,&local_34,&DAT_104afedc);
                  }
                }
              }
            }
          }
          else {
            (**(code **)(**(int **)(iVar3 + 0x4cc) + 0x18))();
          }
          param_1 = param_1 + 0x44;
          iStack_38 = iStack_38 + 1;
        } while (iStack_38 < *param_2);
      }
      param_2 = param_2 + 10;
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  return;
}



void FUN_1010f7a0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_58 [17];
  undefined4 uStack_14;
  
  iVar1 = (param_2 - param_1) / 0x44;
  iVar3 = iVar1 / 2;
  if (0 < iVar3) {
    puVar4 = (undefined4 *)(param_1 + iVar3 * 0x44);
    do {
      uStack_14 = param_3;
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + -0x11;
      puVar5 = puVar4;
      puVar6 = auStack_58;
      for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_1010f270(param_1,iVar3,iVar1);
    } while (0 < iVar3);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1010f820(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  
  iVar2 = 0;
  if ((_DAT_10517094 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar2 = *(int *)((iVar2 + 3) * 0x10 + DAT_1051709c);
  if (-1 < iVar2) {
    FUN_1010de10(iVar2,param_1,param_2,param_3);
    return;
  }
  piVar3 = (int *)(**(code **)(*DAT_10562ccc + 0x180))();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  if (0 < param_1) {
    piVar6 = (int *)(param_2 + 4);
    do {
      iVar2 = *(int *)*piVar6;
      iVar7 = ((int *)*piVar6)[1] + -1;
      for (puVar1 = (undefined4 *)piVar6[5]; puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)puVar1[3]) {
        uVar4 = (**(code **)(*(int *)*puVar1 + 4))();
        fVar8 = (float10)(**(code **)(*piVar3 + 0x134))(uVar4,0x3f000000);
        fVar9 = (float10)0;
        if (fVar9 != fVar8) {
          fVar9 = (float10)100.0 / fVar8;
        }
        iVar5 = FUN_1010e040((float)fVar9);
        if (iVar7 < iVar5) {
          iVar5 = iVar7;
        }
        else if (iVar5 < iVar2) {
          iVar5 = iVar2;
        }
        puVar1[2] = iVar5;
      }
      piVar6 = piVar6 + 10;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))();
    (**(code **)(*piVar3 + 4))();
  }
  return;
}



void FUN_1010f950(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 auStack_b0 [12];
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_58;
  undefined4 *local_54;
  int local_50;
  undefined4 auStack_4c [18];
  
  if (0 < param_2) {
    local_54 = (undefined4 *)(param_3 + 0x18);
    local_50 = param_2;
    do {
      puVar1 = (undefined4 *)*local_54;
      local_54[2] = param_1;
      iVar5 = iStack_78;
      for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[3]) {
        iStack_78 = 0x1010f98b;
        _memset(param_1,0,0x44);
        param_1[0xd] = *puVar1;
        param_1[0xe] = puVar1[1];
        *param_1 = puVar1[2];
        uVar4 = (**(code **)(*(int *)*puVar1 + 0xa0))();
        param_1[2] = uVar4;
        uVar4 = (**(code **)(*(int *)*puVar1 + 0x30))();
        param_1[1] = uVar4;
        uVar3 = (**(code **)(*(int *)*puVar1 + 0x88))();
        *(undefined2 *)(param_1 + 0xf) = uVar3;
        param_1[9] = 0;
        param_1 = param_1 + 0x11;
        iVar5 = iStack_78;
      }
      iVar2 = local_54[2];
      iStack_78 = iVar2 + local_54[1] * 0x44;
      if (1 < (iStack_78 - iVar2) / 0x44) {
        uStack_80 = 0x1010fa1a;
        iStack_7c = iVar2;
        FUN_1010f7a0();
        iVar5 = iStack_78;
      }
      iStack_78 = iVar5;
      puVar1 = (undefined4 *)local_54[2];
      iStack_58 = local_54[1] * 0x44;
      iVar5 = iStack_58 / 0x44;
      if (1 < iVar5) {
        do {
          if (1 < iVar5) {
            puVar7 = (undefined4 *)((int)puVar1 + iStack_58 + -0x44);
            puVar6 = puVar7;
            puVar8 = auStack_4c;
            for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar8 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar8 = puVar8 + 1;
            }
            puVar6 = puVar1;
            for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            puVar7 = auStack_4c;
            puVar6 = auStack_b0;
            for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar6 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar6 = puVar6 + 1;
            }
            FUN_1010f270(puVar1,0,(iStack_58 + -0x44) / 0x44);
          }
          iStack_58 = iStack_58 + -0x44;
          iVar5 = iStack_58 / 0x44;
        } while (1 < iVar5);
      }
      local_54 = local_54 + 10;
      local_50 = local_50 + -1;
    } while (local_50 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1010fb00(undefined4 param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uStackY_60;
  undefined1 auStackY_5c [4];
  undefined4 uStackY_58;
  undefined1 uStack_45;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  undefined1 *local_8;
  
  if (param_2 != 0) {
    iVar4 = 0;
    if ((_DAT_10517234 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + DAT_1051723c) == 0) {
      uStackY_58 = 0x1010fb66;
      CVProfile::EnterScope
                ((CVProfile *)g_VProfCurrentProfile_exref,"CModelRenderSystem::DrawModels",0,
                 "Fast Path Model Rendering",false,4);
      local_10 = DAT_105831c4;
      (**(code **)(*DAT_105831c4 + 100))();
      (**(code **)(*DAT_10583198 + 0xcc))();
      iVar4 = -(param_2 * 0x28 + 0xfU & 0xfffffff0);
      *(undefined4 *)(auStackY_5c + iVar4 + 0x14) = 0x1010fbac;
      iVar2 = param_2 * -0x10;
      *(undefined4 *)(auStackY_5c + iVar2 + iVar4 + 0x14) = param_3;
      *(int *)(auStackY_5c + iVar2 + iVar4 + 0x10) = param_2;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      *(undefined4 *)(auStackY_5c + iVar2 + iVar4 + 0xc) = param_1;
      *(undefined4 **)(auStackY_5c + iVar2 + iVar4 + 8) = &local_34;
      *(undefined1 **)(auStackY_5c + iVar2 + iVar4 + 4) = auStackY_5c + iVar2 + iVar4 + 0x18;
      local_8 = auStackY_5c + iVar2 + iVar4 + 0x18;
      *(undefined1 **)(auStackY_5c + iVar2 + iVar4) = auStackY_5c + iVar4 + 0x18;
      *(undefined4 *)(auStackY_5c + iVar2 + iVar4 + -4) = 0x1010fbe7;
      uVar5 = FUN_1010dc70();
      *(undefined1 **)(auStackY_5c + iVar2 + iVar4 + 0x14) = local_8;
      *(undefined1 **)(auStackY_5c + iVar2 + iVar4 + 0x10) = auStackY_5c + iVar4 + 0x18;
      *(undefined4 *)(auStackY_5c + iVar2 + iVar4 + 0xc) = uVar5;
      *(undefined4 *)(auStackY_5c + iVar2 + iVar4 + 8) = 0x1010fbf6;
      FUN_1010f820();
      *(undefined4 *)(auStackY_5c + iVar2 + iVar4 + 0x14) = 0x1010fc0f;
      iVar3 = -(param_2 * 0x44 + 0xfU & 0xfffffff0);
      *(undefined1 **)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x14) = local_8;
      *(undefined1 **)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x10) = auStackY_5c + iVar4 + 0x18;
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0xc) = uVar5;
      *(undefined1 **)(auStackY_5c + iVar3 + iVar2 + iVar4 + 8) =
           auStackY_5c + iVar3 + iVar2 + iVar4 + 0x18;
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 4) = 0x1010fc1f;
      FUN_1010f950();
      *(undefined1 **)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x14) = auStackY_5c + iVar4 + 0x18;
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x10) = uVar5;
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0xc) = 0x1010fc28;
      FUN_1010e0b0();
      *(undefined1 **)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x14) = auStackY_5c + iVar4 + 0x18;
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x10) = uVar5;
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0xc) = 0x1010fc31;
      FUN_1010f3f0();
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x14) = param_3;
      *(undefined1 **)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x10) = auStackY_5c + iVar4 + 0x18;
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0xc) = uVar5;
      *(undefined4 **)(auStackY_5c + iVar3 + iVar2 + iVar4 + 8) = &local_34;
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 4) = 0x1010fc42;
      FUN_1010f4e0();
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x14) = param_3;
      *(undefined1 **)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x10) = auStackY_5c + iVar4 + 0x18;
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0xc) = uVar5;
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 8) = 0x1010fc4f;
      FUN_1010ede0();
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x14) = param_3;
      *(int *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x10) = param_2;
      *(undefined1 **)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0xc) = auStackY_5c + iVar4 + 0x18;
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 8) = uVar5;
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 4) = 0x1010fc60;
      FUN_1010eef0();
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x14) = param_3;
      *(int *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x10) = param_2;
      *(undefined1 **)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0xc) = auStackY_5c + iVar4 + 0x18;
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 8) = uVar5;
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 4) = 0x1010fc71;
      FUN_1010f090();
      pcVar1 = *(code **)(*DAT_10583198 + 0xcc);
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x14) = 0;
      puVar6 = auStackY_5c + iVar3 + iVar2 + iVar4 + 0x10;
      *(undefined4 *)(auStackY_5c + iVar3 + iVar2 + iVar4 + 0x10) = 0x1010fc83;
      (*pcVar1)();
      *(undefined4 *)(puVar6 + -4) = 0;
      *(undefined4 *)(puVar6 + -8) = 0x1010fc90;
      FUN_102cd3e0();
      if ((char)param_3 == '\0') {
        *(undefined1 **)(puVar6 + -4) = auStackY_5c + iVar4 + 0x18;
        *(undefined4 *)(puVar6 + -8) = uVar5;
        *(undefined4 *)(puVar6 + -0xc) = 0x1010fc9f;
        FUN_1010f5a0();
        *(undefined1 **)(puVar6 + -4) = auStackY_5c + iVar4 + 0x18;
        *(undefined4 *)(puVar6 + -8) = uVar5;
        *(undefined4 *)(puVar6 + -0xc) = 0x1010fca8;
        FUN_1010df60();
      }
      pcVar1 = *(code **)(*local_10 + 0x68);
      puVar7 = puVar6 + -4;
      *(undefined4 *)(puVar6 + -4) = 0x1010fcb2;
      (*pcVar1)();
      *(undefined4 *)(puVar7 + -4) = 0x1010fcbe;
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    }
  }
  return;
}



undefined1 * FUN_1010fcd0(void)

{
  return &DAT_10372001;
}



void FUN_1010fce0(void)

{
  return;
}



undefined4 FUN_1010fcf0(void)

{
  return DAT_10519498;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_1010fd00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 local_2000 [8188];
  undefined4 uStack_4;
  
  uStack_4 = 0x1010fd0a;
  FUN_102c54c0(local_2000,0x2000,param_3,&param_4);
  (**(code **)(*DAT_104f319c + 0x74))(DAT_104f319c,param_2,&DAT_10381128,local_2000);
  return;
}



undefined4 * __thiscall FUN_1010fd50(undefined4 *param_1,byte param_2)

{
  *param_1 = IMoveHelper::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1010fd70(undefined4 param_1,int param_2)

{
  undefined1 local_20 [32];
  
  if (param_2 != 0) {
    FUN_10191090();
    FUN_10190e70();
    FUN_1014d820(local_20,0xffffffff,param_2,param_1,0,0);
    FUN_10190e20();
  }
  return;
}



void __thiscall FUN_1010fdc0(int param_1,uint *param_2,uint param_3)

{
  param_1 = param_3 * 0x10 + param_1;
  if (*(int *)(param_1 + 4) == 0) {
    *param_2 = 0xffffffff;
    return;
  }
  *param_2 = *(int *)(param_1 + 8) << 0xc | param_3;
  return;
}



void __thiscall FUN_1010fdf0(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x60);
    *param_1 = iVar2;
  }
  return;
}



void __fastcall FUN_1010fe90(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = FUN_100579a0();
  iVar5 = 0;
  if (iVar2 != 0) {
    cVar1 = FUN_1003f2c0(0x3c23d70a);
    if (cVar1 == '\0') {
      (*(code *)PTR_FUN_104d4da8)();
      *(int *)(iVar2 + 0x1430) = param_1[6];
      *(int *)(iVar2 + 0x1434) = param_1[7];
      *(int *)(iVar2 + 0x1438) = param_1[8];
    }
    if ((*(byte *)(iVar2 + 0x1ac) >> 2 & 1) == 0) {
      FUN_100446a0();
      uStack_c = *(undefined4 *)(iVar2 + 0x114);
      uStack_8 = *(undefined4 *)(iVar2 + 0x118);
      uStack_4 = *(undefined4 *)(iVar2 + 0x11c);
      iStack_10 = 0;
      if (0 < param_1[4]) {
        do {
          uVar3 = (**(code **)(*(int *)(*(int *)(param_1[1] + 0x58 + iVar5) + 8) + 0x24))();
          iVar4 = FUN_100a23f0(uVar3);
          if ((iVar4 != 0) && (iVar4 != iVar2)) {
            *(int *)(param_1[1] + 0x58 + iVar5) = iVar4;
            FUN_10046760(param_1[1] + iVar5);
            FUN_10126bf0(iVar2,param_1[1] + 0xc + iVar5);
          }
          iStack_10 = iStack_10 + 1;
          iVar5 = iVar5 + 0x60;
        } while (iStack_10 < param_1[4]);
      }
      FUN_10046760(&uStack_c);
      (**(code **)(*param_1 + 4))();
    }
  }
  return;
}



undefined4 FUN_1010ffb0(int *param_1)

{
  if (*(int *)(PTR_DAT_104aad74 + 4) == 0) {
    return CONCAT31(0xffffff,*param_1 == -1);
  }
  return CONCAT31((int3)((uint)(*(int *)(PTR_DAT_104aad74 + 8) * 0x1000) >> 8),
                  *param_1 == *(int *)(PTR_DAT_104aad74 + 8) * 0x1000);
}



void __fastcall FUN_1010fff0(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}



void FUN_10110010(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 local_64 [32];
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  if (param_3 != 0) {
    FUN_1014c910(param_3);
    FUN_10191090();
    FUN_10190e70();
    local_28 = 0;
    local_44 = param_2;
    local_3c = param_4;
    local_38 = param_5;
    local_30 = param_7;
    local_2c = param_1;
    local_34 = 0;
    local_24 = 0;
    local_20 = 1;
    local_1f = 0;
    local_1e = 0;
    local_1c = 0xffffffff;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0xffff;
    local_40 = param_3;
    FUN_1014d680(local_64,0xffffffff,&local_44);
    FUN_101499e0();
    FUN_10190e20();
  }
  return;
}



undefined4 * __thiscall FUN_101100e0(undefined4 *param_1,byte param_2)

{
  *param_1 = CMoveHelperClient::vftable;
  DAT_10517298 = 0;
  FUN_101499e0();
  *param_1 = IMoveHelper::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_10110120(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  void *_Src;
  int iVar3;
  
  iVar3 = 0;
  *(float *)(param_1 + 0x18) = *(float *)(param_2 + 0x18) + *(float *)(param_1 + 0x18);
  *(float *)(param_1 + 0x1c) = *(float *)(param_2 + 0x1c) + *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x20) = *(float *)(param_2 + 0x20) + *(float *)(param_1 + 0x20);
  if (0 < *(int *)(param_1 + 0x10)) {
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0x58);
    do {
      if (*piVar1 == *(int *)(param_2 + 0x4c)) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 0x18;
    } while (iVar3 < *(int *)(param_1 + 0x10));
  }
  iVar3 = *(int *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 8) < iVar3 + 1) {
    FUN_1010fdf0((iVar3 - *(int *)(param_1 + 8)) + 1);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  iVar2 = (*(int *)(param_1 + 0x10) - iVar3) + -1;
  *(int *)(param_1 + 0x14) = *piVar1;
  if (0 < iVar2) {
    _Src = (void *)(*piVar1 + iVar3 * 0x60);
    _memmove((void *)((int)_Src + 0x60),_Src,iVar2 * 0x60);
  }
  iVar3 = iVar3 * 0x60;
  iVar2 = *piVar1 + 0xc + iVar3;
  FUN_100169a0(param_2);
  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined2 *)(iVar2 + 0x48) = *(undefined2 *)(param_2 + 0x48);
  *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  iVar2 = *piVar1;
  *(undefined4 *)(iVar2 + iVar3) = *param_3;
  iVar2 = iVar2 + iVar3;
  *(undefined4 *)(iVar2 + 4) = param_3[1];
  *(undefined4 *)(iVar2 + 8) = param_3[2];
  return 1;
}



undefined4 FUN_10110230(void)

{
  return 0x3f8000;
}



undefined4 FUN_10110240(void)

{
  return 0x2e1;
}



undefined4 FUN_10110250(void)

{
  return 0x374108;
}



uint __fastcall FUN_10110260(int *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x54))();
  return uVar1 | 0x1804829;
}



undefined4 FUN_10110270(void)

{
  return 0x120000;
}



bool FUN_10110280(uint param_1)

{
  return (param_1 & 0x3f8000) != 0;
}



bool FUN_101102a0(uint param_1)

{
  return (param_1 & 0x2e1) != 0;
}



bool FUN_101102c0(uint param_1)

{
  return (param_1 & 0x374108) != 0;
}



bool __thiscall FUN_101102e0(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x54))();
  return ((uVar1 | 0x1804829) & param_2) != 0;
}



bool FUN_10110300(uint param_1)

{
  return (param_1 & 0x120000) != 0;
}



void __thiscall FUN_10110320(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] << 9);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] << 9);
    *param_1 = iVar2;
  }
  return;
}



undefined1 * __thiscall FUN_101103d0(int param_1,int param_2,int param_3)

{
  if ((((param_2 < 0) || (*(int *)(param_1 + 0x18) <= param_2)) || (param_3 < 0)) ||
     (*(int *)(*(int *)(param_1 + 0xc) + 0xc + param_2 * 0x14) <= param_3)) {
    return &DAT_10372001;
  }
  return (undefined1 *)(param_3 * 0x200 + *(int *)(*(int *)(param_1 + 0xc) + param_2 * 0x14));
}



int __thiscall FUN_10110410(int *param_1,int param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10315520((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 0x14);
    _memmove((void *)((int)_Src + 0x14),_Src,iVar2 * 0x14);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
  }
  return param_2;
}



void __fastcall FUN_10110490(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  void *_Src;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 local_200 [64];
  undefined1 local_100 [256];
  
  iVar3 = FUN_102c7000(0x20);
  if (iVar3 != 0) {
    FUN_102c7020("VoiceCommands");
  }
  if (DAT_104f31c8 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DAT_104f31c8 + 4;
  }
  cVar2 = FUN_102c7070(iVar3,"scripts/voicecommands.txt",&DAT_10389ac0);
  if ((cVar2 != '\0') && (iVar3 = FUN_10001b40(), iVar3 != 0)) {
    do {
      iVar3 = FUN_10110410(*(undefined4 *)(param_1 + 0x18));
      iVar8 = 0;
      iVar4 = FUN_10001b40();
      if (iVar4 != 0) {
        do {
          iVar8 = iVar8 + 1;
          if (iVar8 < 10) {
            uVar10 = 0x100;
            uVar5 = FUN_102c87e0("subtitle",&DAT_10372001);
            FUN_102c53f0(local_200,uVar5,uVar10);
            uVar10 = 0x100;
            uVar5 = FUN_102c87e0("menu_label",&DAT_10372001);
            FUN_102c53f0(local_100,uVar5,uVar10);
            iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0xc + iVar3 * 0x14);
            piVar1 = (int *)(*(int *)(param_1 + 0xc) + iVar3 * 0x14);
            if (piVar1[1] < iVar4 + 1) {
              FUN_10110320((iVar4 - piVar1[1]) + 1);
            }
            piVar1[3] = piVar1[3] + 1;
            iVar6 = (piVar1[3] - iVar4) + -1;
            piVar1[4] = *piVar1;
            if (0 < iVar6) {
              _Src = (void *)(*piVar1 + iVar4 * 0x200);
              _memmove((void *)((int)_Src + 0x200),_Src,iVar6 * 0x200);
            }
            puVar9 = (undefined4 *)(iVar4 * 0x200 + *piVar1);
            if (puVar9 != (undefined4 *)0x0) {
              puVar7 = local_200;
              for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar9 = *puVar7;
                puVar7 = puVar7 + 1;
                puVar9 = puVar9 + 1;
              }
            }
          }
          else {
            Warning("Trying to load more than 9 menu items in voicecommands.txt, extras ignored");
          }
          iVar4 = FUN_10275ad0();
        } while (iVar4 != 0);
      }
      iVar3 = FUN_10275ad0();
    } while (iVar3 != 0);
  }
  FUN_102c8290();
  return;
}



undefined4 * __fastcall FUN_10110650(undefined4 *param_1)

{
  FUN_100dd420();
  *param_1 = C_MultiplayRules::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_10110490();
  return param_1;
}



bool FUN_101106c0(int param_1)

{
  if (param_1 == 0) {
    return false;
  }
  return *(int *)(param_1 + 0x308) == 0x11;
}



undefined4 __thiscall FUN_101106e0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  iVar2 = FUN_100a24b0(*puVar1);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x308) == 0x11)) &&
     (*(int *)(param_1 + 8) < *(int *)(param_1 + 0xc))) {
    *(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4) = iVar2;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10110730(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = 0;
    if ((_DAT_1051850c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((*(int *)((iVar2 + 3) * 0x10 + DAT_10518514) != 0) && (*(int *)(param_1 + 0x308) == 0)) {
      cVar1 = FUN_10010c50(param_1,"class CPhysicsPropMultiplayer");
      if ((cVar1 == '\0') && (cVar1 = FUN_10010c50(param_1,"class CPhysicsProp"), cVar1 == '\0')) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}



undefined4
FUN_101107a0(int *param_1,undefined4 param_2,undefined4 param_3,float param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [92];
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc))();
  piVar2 = (int *)(**(code **)(*param_1 + 0xc))();
  pfVar3 = (float *)(**(code **)(*piVar1 + 8))();
  fStack_78 = *pfVar3 + param_4;
  fStack_74 = pfVar3[1] + param_4;
  fStack_70 = param_4 + pfVar3[2];
  pfVar4 = (float *)(**(code **)(*piVar2 + 4))();
  pfVar3 = &fStack_6c;
  fStack_6c = *pfVar4 - param_4;
  fStack_68 = pfVar4[1] - param_4;
  fStack_64 = pfVar4[2] - param_4;
  pfVar4 = &fStack_78;
  uVar5 = (**(code **)(*param_1 + 0x28))(pfVar3,pfVar4);
  uVar6 = (**(code **)(*param_1 + 0x28))(uVar5);
  FUN_10010ad0(uVar6,uVar5,pfVar3,pfVar4);
  puVar7 = (undefined4 *)0x0;
  if (param_6 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)FUN_10001310(0x10);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7[2] = 0;
      *puVar7 = CPushAwayEnumerator::vftable;
      puVar7[1] = param_2;
      puVar7[3] = param_3;
    }
    param_6 = puVar7;
  }
  (**(code **)(*DAT_104f31c4 + 0x38))(param_5,auStack_60,0,param_6);
  uVar5 = param_6[2];
  if (puVar7 != (undefined4 *)0x0) {
    FUN_100012f0(puVar7);
  }
  return uVar5;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101108a0(int *param_1,int param_2)

{
  float10 fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_848;
  float fStack_844;
  float fStack_840;
  float fStack_83c;
  float fStack_834;
  float fStack_830;
  float fStack_82c;
  int local_828;
  float local_824;
  float fStack_820;
  float fStack_81c;
  float local_818;
  float fStack_814;
  float fStack_810;
  float fStack_80c;
  float fStack_808;
  float fStack_804;
  undefined4 local_800 [512];
  
  FUN_102bbd80(param_2 + 0xc,&local_824,&local_818,0);
  iVar3 = FUN_101107a0(param_1,local_800,0x200,0,4,0);
  local_828 = iVar3;
  pfVar4 = (float *)(**(code **)(*param_1 + 0x10c))();
  iVar8 = 0;
  if (0 < iVar3) {
    do {
      piVar5 = (int *)___RTDynamicCast(local_800[iVar8],0,&C_BaseEntity::RTTI_Type_Descriptor,
                                       &IMultiplayerPhysics::RTTI_Type_Descriptor,0);
      if ((piVar5 == (int *)0x0) || (iVar3 = (**(code **)*piVar5)(), iVar3 == 1)) {
        fVar9 = (float10)30.0;
        if (piVar5 != (int *)0x0) {
          fVar9 = (float10)(**(code **)(*piVar5 + 4))();
          if (fVar9 <= (float10)30.0) {
            if ((float10)10.0 <= fVar9) {
              if (fVar9 <= (float10)0) {
                fVar9 = (float10)0;
              }
            }
            else {
              fVar9 = (float10)10.0;
            }
          }
          else {
            fVar9 = (float10)30.0;
          }
        }
        FUN_100b84c0(pfVar4,&fStack_834);
        FUN_100b84c0(&fStack_834,&fStack_80c);
        fStack_848 = fStack_80c - fStack_834;
        fStack_844 = fStack_808 - fStack_830;
        fStack_840 = fStack_804 - fStack_82c;
        fVar10 = (float10)(*(code *)PTR_FUN_104d4da8)();
        fStack_83c = (float)fVar10;
        if ((float10)5.0 < fVar10) {
          cVar2 = FUN_100b8430(&fStack_834);
          if (cVar2 == '\0') goto LAB_10110c4d;
          fVar10 = (float10)fStack_83c;
        }
        if (-0.01 < fStack_848) {
          if ((((fStack_848 < 0.01) && (-0.01 < fStack_844)) && (fStack_844 < 0.01)) &&
             ((-0.01 < fStack_840 && (fStack_840 < 0.01)))) {
            fStack_848 = *pfVar4 - fStack_834;
            fStack_844 = pfVar4[1] - fStack_830;
            fStack_840 = pfVar4[2] - fStack_82c;
            fVar10 = (float10)(*(code *)PTR_FUN_104d4da8)();
            fStack_83c = (float)fVar10;
          }
          if (((-0.01 < fStack_848) && (fStack_848 < 0.01)) &&
             ((-0.01 < fStack_844 &&
              (((fStack_844 < 0.01 && (-0.01 < fStack_840)) && (fStack_840 < 0.01)))))) {
            pfVar6 = (float *)(**(code **)(*(int *)local_800[iVar8] + 0x10c))();
            fStack_848 = *pfVar4 - *pfVar6;
            fStack_844 = pfVar4[1] - pfVar6[1];
            fStack_840 = pfVar4[2] - pfVar6[2];
            fVar10 = (float10)(*(code *)PTR_FUN_104d4da8)();
            fStack_83c = (float)fVar10;
          }
        }
        fVar1 = (float10)1;
        if (fVar10 <= fVar1) {
          fStack_83c = (float)fVar1;
          fVar10 = fVar1;
        }
        iVar3 = 0;
        if ((_DAT_1051841c & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
          fVar10 = (float10)fStack_83c;
        }
        iVar7 = 0;
        fVar9 = ((float10)*(float *)(iVar3 * 0x10 + 0x2c + DAT_10518424) / fVar10) *
                (float10)(float)(fVar9 * (float10)0.033333335);
        if ((_DAT_10518494 & 0x200) != 0) {
          iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
          fVar9 = (float10)(float)fVar9;
        }
        if ((float10)*(float *)(iVar7 * 0x10 + 0x2c + DAT_1051849c) <= fVar9) {
          iVar3 = 0;
          if ((_DAT_10518494 & 0x200) != 0) {
            iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fVar9 = (float10)*(float *)(iVar3 * 0x10 + 0x2c + DAT_1051849c);
        }
        fVar9 = fVar9 * (float10)0.25;
        *(float *)(param_2 + 0x18) =
             (float)((float10)local_824 * (float10)fStack_848 * fVar9 +
                     (float10)fStack_820 * (float10)fStack_844 * fVar9 +
                     (float10)fStack_81c * (float10)fStack_840 * fVar9 +
                    (float10)*(float *)(param_2 + 0x18));
        *(float *)(param_2 + 0x1c) =
             (float)((float10)fStack_848 * fVar9 * (float10)local_818 +
                     (float10)fStack_840 * fVar9 * (float10)fStack_810 +
                     (float10)fStack_814 * (float10)fStack_844 * fVar9 +
                    (float10)*(float *)(param_2 + 0x1c));
      }
LAB_10110c4d:
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_828);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10110c70(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 uVar13;
  float10 fVar14;
  float fStack_420;
  float fStack_40c;
  float fStack_408;
  float fStack_404;
  int aiStack_400 [256];
  
  if (*(char *)((int)param_1 + 0x8b) == '\0') {
    iVar7 = 0;
    if ((_DAT_105183a4 & 0x200) != 0) {
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar7 + 3) * 0x10 + DAT_105183ac) != 0) {
      cVar6 = (**(code **)(*param_1 + 0x214))();
      if (cVar6 == '\0') {
        iVar7 = 0;
      }
      else {
        iVar7 = ___RTDynamicCast(param_1,0,&C_BaseCombatCharacter::RTTI_Type_Descriptor,
                                 &C_BasePlayer::RTTI_Type_Descriptor,0);
      }
      iVar8 = 0;
      if ((_DAT_105183a4 & 0x200) != 0) {
        iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((*(int *)((iVar8 + 3) * 0x10 + DAT_105183ac) != 1) ||
         ((iVar7 != 0 && (cVar6 = FUN_10058260(iVar7), cVar6 != '\0')))) {
        iVar7 = FUN_101107a0(param_1,aiStack_400,0x100,0x40400000,8,0);
        iVar8 = 0;
        if (0 < iVar7) {
          do {
            puVar9 = (undefined4 *)
                     ___RTDynamicCast(aiStack_400[iVar8],0,&C_BaseEntity::RTTI_Type_Descriptor,
                                      &IMultiplayerPhysics::RTTI_Type_Descriptor,0);
            if ((puVar9 == (undefined4 *)0x0) || (iVar10 = (**(code **)*puVar9)(), iVar10 != 1)) {
LAB_10110df2:
              piVar5 = *(int **)(aiStack_400[iVar8] + 0xbc);
              if (piVar5 != (int *)0x0) {
                pfVar11 = (float *)(**(code **)(*param_1 + 0x10c))();
                pfVar12 = (float *)(**(code **)(*(int *)aiStack_400[iVar8] + 0x10c))();
                fVar1 = *pfVar12;
                fVar2 = *pfVar11;
                fVar3 = pfVar12[1];
                fVar4 = pfVar11[1];
                fVar14 = (float10)(*(code *)PTR_FUN_104d4da8)();
                if (fVar14 <= (float10)1) {
                  fVar14 = (float10)1;
                }
                fStack_420 = (float)fVar14;
                iVar10 = 0;
                if ((_DAT_105181c4 & 0x200) != 0) {
                  iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
                  fVar14 = (float10)fStack_420;
                }
                fVar14 = (float10)*(float *)(iVar10 * 0x10 + 0x2c + DAT_105181cc) / fVar14;
                iVar10 = 0;
                if ((_DAT_105182b4 & 0x200) != 0) {
                  iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
                  fVar14 = (float10)(float)fVar14;
                }
                if ((float10)*(float *)(iVar10 * 0x10 + 0x2c + DAT_105182bc) <= fVar14) {
                  iVar10 = 0;
                  if ((_DAT_105182b4 & 0x200) != 0) {
                    iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
                  }
                  fVar14 = (float10)*(float *)(iVar10 * 0x10 + 0x2c + DAT_105182bc);
                }
                iVar10 = *piVar5;
                fStack_40c = (float)((float10)(fVar1 - fVar2) * fVar14);
                fStack_408 = (float)((float10)(fVar3 - fVar4) * fVar14);
                fStack_404 = (float)(fVar14 * (float10)0.0);
                uVar13 = (**(code **)(*param_1 + 0x10c))();
                (**(code **)(iVar10 + 0xf4))(&fStack_40c,uVar13);
              }
            }
            else {
              FUN_100446a0();
              fVar14 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                          ((float)param_1[0x45] * (float)param_1[0x45] +
                                           (float)param_1[0x46] * (float)param_1[0x46]);
              iVar10 = 0;
              if ((_DAT_1051823c & 0x200) != 0) {
                iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              if (*(float *)(iVar10 * 0x10 + 0x2c + DAT_10518244) <= (float)fVar14)
              goto LAB_10110df2;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar7);
        }
      }
    }
  }
  return;
}



undefined4 * __thiscall FUN_10110f40(undefined4 *param_1,byte param_2)

{
  *param_1 = IPanelMetaClassMgr::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4
FUN_10110f60(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  char *_Src;
  int iVar1;
  
  *param_6 = 0xff;
  *param_5 = 0xff;
  *param_4 = 0xff;
  *param_3 = 0xff;
  _Src = (char *)FUN_102c87e0(param_2,"255 255 255 255");
  if ((_Src != (char *)0x0) && (*_Src != '\0')) {
    iVar1 = FID_conflict__sscanf(_Src,"%i %i %i %i",param_3,param_4,param_5,param_6);
    if (iVar1 == 4) {
      return 1;
    }
    Warning("Couldn\'t scan four color values from %s\n",_Src);
  }
  return 0;
}



void FUN_10110ff0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_102c7970(param_2,0);
  if (iVar1 != 0) {
    FUN_100a2380(iVar1);
  }
  iVar1 = FUN_10001b40();
  while (iVar1 != 0) {
    iVar2 = FUN_10001b40();
    if (iVar2 != 0) {
      FUN_10110ff0(iVar1,param_2);
    }
    iVar1 = FUN_10275ad0();
  }
  return;
}



void FUN_10111050(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10111065. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x78))();
  return;
}



undefined1 FUN_10111070(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  char cVar1;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  cVar1 = FUN_10110f60(param_1,param_2,local_10,local_c,local_8,local_4);
  if (cVar1 == '\0') {
    return 0;
  }
  *param_3 = local_10[0];
  param_3[1] = local_c[0];
  param_3[2] = local_8[0];
  param_3[3] = local_4[0];
  return 1;
}



undefined2 * __thiscall FUN_101110d0(int param_1,ushort param_2)

{
  if ((DAT_10518578 & 1) == 0) {
    DAT_10518578 = DAT_10518578 | 1;
    DAT_10518570 = 0xffff;
    DAT_10518572 = 0xffff;
    DAT_10518574 = 0xffff;
    DAT_10518576 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10518570;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



undefined2 * __thiscall FUN_10111130(int param_1,ushort param_2)

{
  if ((DAT_10518584 & 1) == 0) {
    DAT_10518584 = DAT_10518584 | 1;
    DAT_1051857c = 0xffff;
    DAT_1051857e = 0xffff;
    DAT_10518580 = 0xffff;
    DAT_10518582 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1051857c;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
}



undefined2 * __thiscall FUN_10111190(int param_1,ushort param_2)

{
  if ((DAT_10518590 & 1) == 0) {
    DAT_10518590 = DAT_10518590 | 1;
    DAT_10518588 = 0xffff;
    DAT_1051858a = 0xffff;
    DAT_1051858c = 0xffff;
    DAT_1051858e = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10518588;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



ushort * __thiscall
FUN_101111f0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10518578 & 1) == 0) {
        DAT_10518578 = DAT_10518578 | 1;
        DAT_10518570 = 0xffff;
        DAT_10518572 = 0xffff;
        DAT_10518574 = 0xffff;
        DAT_10518576 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518570;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10518578 & 1) == 0) {
        DAT_10518578 = DAT_10518578 | 1;
        DAT_10518570 = 0xffff;
        DAT_10518572 = 0xffff;
        DAT_10518574 = 0xffff;
        DAT_10518576 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518570;
        uVar1 = DAT_10518570;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



ushort * __thiscall
FUN_10111300(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    iVar2 = (uint)uVar1 * 0x14;
    cVar3 = (*(code *)*param_1)(param_2,iVar2 + 8 + param_1[1]);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_10518584 & 1) == 0) {
        DAT_10518584 = DAT_10518584 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1051857c;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10518584 & 1) == 0) {
        DAT_10518584 = DAT_10518584 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1051857c;
        uVar1 = DAT_1051857c;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



ushort * __thiscall
FUN_10111410(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10518590 & 1) == 0) {
        DAT_10518590 = DAT_10518590 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518588;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10518590 & 1) == 0) {
        DAT_10518590 = DAT_10518590 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518588;
        uVar1 = DAT_10518588;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __fastcall FUN_10111520(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10518578;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10518570 = 0xffff;
      DAT_10518572 = 0xffff;
      DAT_10518574 = 0xffff;
      DAT_10518576 = 1;
      DAT_10518578 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10518570;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10518570 = 0xffff;
      DAT_10518572 = 0xffff;
      DAT_10518574 = 0xffff;
      DAT_10518576 = 1;
      DAT_10518578 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10518570;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



ushort __fastcall FUN_101115d0(int param_1)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort local_2;
  
  uVar4 = *(ushort *)(param_1 + 0x14);
  if (uVar4 != 0xffff) {
    *(undefined2 *)(param_1 + 0x14) =
         *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)uVar4 * 0x14);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 4);
    return uVar4;
  }
  iVar2 = *(int *)(param_1 + 8);
  puVar1 = (ushort *)(param_1 + 0x16);
  if ((int)(uint)*(ushort *)(param_1 + 0x16) < iVar2) {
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
    FUN_100eaef0(1);
    iVar2 = *(int *)(param_1 + 8);
    if ((int)(uint)*puVar1 < iVar2) {
      puVar3 = (ushort *)FUN_102b39f0(&local_2,puVar1);
    }
    else {
      puVar3 = &local_2;
    }
    uVar4 = *puVar3;
    if (iVar2 <= (int)(uint)uVar4) {
      Error("CUtlRBTree overflow!\n");
    }
  }
  *puVar1 = uVar4;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return uVar4;
}



void __fastcall FUN_101116c0(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10518590;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10518588 = 0xffff;
      DAT_1051858a = 0xffff;
      DAT_1051858c = 0xffff;
      DAT_1051858e = 1;
      DAT_10518590 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10518588;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10518588 = 0xffff;
      DAT_1051858a = 0xffff;
      DAT_1051858c = 0xffff;
      DAT_1051858e = 1;
      DAT_10518590 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10518588;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_10111770(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10111130(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10111130(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x14;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10111130(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10111130(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0x14) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10111130(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x14) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10111130(param_2);
    psVar4 = (short *)FUN_10111130(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10111130(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0x14) = uVar1;
    }
    else {
      iVar6 = FUN_10111130(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0x14) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10111870(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_10111130(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_10111130(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x14;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_10111130(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_10111130(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0x14) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_10111130(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x14) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_10111130(param_2);
    iVar4 = FUN_10111130(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_10111130(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0x14) = uVar1;
    }
    else {
      iVar4 = FUN_10111130(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0x14) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0x14) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10111970(int param_1,ushort param_2)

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
      if ((DAT_10518584 & 1) == 0) {
        DAT_10518584 = DAT_10518584 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_1051857c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
      }
      if ((DAT_10518584 & 1) == 0) {
        DAT_10518584 = DAT_10518584 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1051857c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_10518584 & 1) == 0) {
        DAT_10518584 = DAT_10518584 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_1051857c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10518584 & 1) == 0) {
        DAT_10518584 = DAT_10518584 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1051857c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_10518584 & 1) == 0) {
        DAT_10518584 = DAT_10518584 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1051857c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      if ((DAT_10518584 & 1) == 0) {
        DAT_10518584 = DAT_10518584 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_1051857c;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_10518584 & 1) == 0) {
          DAT_10518584 = DAT_10518584 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1051857c;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        uVar3 = puVar4[1];
        if ((DAT_10518584 & 1) == 0) {
          DAT_10518584 = DAT_10518584 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_1051857c;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0x14);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_10518584 & 1) == 0) {
            DAT_10518584 = DAT_10518584 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_1051857c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
          }
          if ((DAT_10518584 & 1) == 0) {
            DAT_10518584 = DAT_10518584 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_1051857c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
          }
          if (puVar4[1] == param_2) {
            FUN_10111770(uVar8);
            iVar5 = FUN_10111130(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_10111130(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          FUN_10111870(uVar7);
        }
      }
      else {
        if ((DAT_10518584 & 1) == 0) {
          DAT_10518584 = DAT_10518584 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_1051857c;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        uVar3 = *puVar6;
        if ((DAT_10518584 & 1) == 0) {
          DAT_10518584 = DAT_10518584 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_1051857c;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0x14);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar2 * 0x14) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_10518584 & 1) == 0) {
            DAT_10518584 = DAT_10518584 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_1051857c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
          }
          if ((DAT_10518584 & 1) == 0) {
            DAT_10518584 = DAT_10518584 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_1051857c;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
          }
          if (*puVar6 == param_2) {
            FUN_10111870(uVar8);
            iVar5 = FUN_10111130(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_10111130(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          FUN_10111770(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0x14) = 1;
  return;
}



void __thiscall FUN_10111ee0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10111190(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10111190(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10111190(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10111190(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10111190(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10111190(param_2);
    psVar4 = (short *)FUN_10111190(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10111190(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10111190(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10111fd0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10111190(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10111190(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10111190(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10111190(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10111190(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10111190(param_2);
    iVar3 = FUN_10111190(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10111190(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10111190(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void __thiscall FUN_101120d0(int param_1,uint param_2)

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
      if ((DAT_10518590 & 1) == 0) {
        DAT_10518590 = DAT_10518590 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_10518588;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10518590 & 1) == 0) {
        DAT_10518590 = DAT_10518590 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_10518588;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10518590 & 1) == 0) {
        DAT_10518590 = DAT_10518590 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_10518588;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10518590 & 1) == 0) {
        DAT_10518590 = DAT_10518590 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518588;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10518590 & 1) == 0) {
        DAT_10518590 = DAT_10518590 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518588;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10518590 & 1) == 0) {
        DAT_10518590 = DAT_10518590 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_10518588;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10518590 & 1) == 0) {
          DAT_10518590 = DAT_10518590 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10518588;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10518590 & 1) == 0) {
          DAT_10518590 = DAT_10518590 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10518588;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_101124f0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10518590 & 1) == 0) {
            DAT_10518590 = DAT_10518590 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_10518588;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_10518590 & 1) == 0) {
            DAT_10518590 = DAT_10518590 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_10518588;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10111ee0(uVar8);
            if ((DAT_10518590 & 1) == 0) {
              DAT_10518590 = DAT_10518590 | 1;
              DAT_10518588 = 0xffff;
              DAT_1051858a = 0xffff;
              DAT_1051858c = 0xffff;
              DAT_1051858e = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10518588;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10518590 & 1) == 0) {
              DAT_10518590 = DAT_10518590 | 1;
              DAT_10518588 = 0xffff;
              DAT_1051858a = 0xffff;
              DAT_1051858c = 0xffff;
              DAT_1051858e = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10518588;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10111fd0(uVar6);
        }
      }
      else {
        if ((DAT_10518590 & 1) == 0) {
          DAT_10518590 = DAT_10518590 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_10518588;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10518590 & 1) == 0) {
          DAT_10518590 = DAT_10518590 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10518588;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_101124f0;
        if ((DAT_10518590 & 1) == 0) {
          DAT_10518590 = DAT_10518590 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_10518588;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_10518590 & 1) == 0) {
          DAT_10518590 = DAT_10518590 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_10518588;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10111fd0(uVar8);
          if ((DAT_10518590 & 1) == 0) {
            DAT_10518590 = DAT_10518590 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10518588;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10518590 & 1) == 0) {
            DAT_10518590 = DAT_10518590 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10518588;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10111ee0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_101126b0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_101110d0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_101110d0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_101110d0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_101110d0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_101110d0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_101110d0(param_2);
    psVar4 = (short *)FUN_101110d0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_101110d0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_101110d0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_101127a0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_101110d0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_101110d0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_101110d0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_101110d0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_101110d0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_101110d0(param_2);
    iVar3 = FUN_101110d0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_101110d0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_101110d0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_101128a0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10518578 & 1) == 0) {
        DAT_10518578 = DAT_10518578 | 1;
        DAT_10518570 = 0xffff;
        DAT_10518572 = 0xffff;
        DAT_10518574 = 0xffff;
        DAT_10518576 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_10518570;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10518578 & 1) == 0) {
        DAT_10518578 = DAT_10518578 | 1;
        DAT_10518570 = 0xffff;
        DAT_10518572 = 0xffff;
        DAT_10518574 = 0xffff;
        DAT_10518576 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_10518570;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



ushort __thiscall FUN_101129a0(undefined4 *param_1,undefined4 param_2)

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
    iVar1 = (uint)uVar4 * 0x14;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 8 + iVar1,param_2);
      if (cVar2 == '\0') {
        return uVar4;
      }
      if ((DAT_10518584 & 1) == 0) {
        DAT_10518584 = DAT_10518584 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_1051857c;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_10518584 & 1) == 0) {
        DAT_10518584 = DAT_10518584 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_1051857c;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10112ab0(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10518584;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1051857c = 0xffff;
      DAT_1051857e = 0xffff;
      DAT_10518580 = 0xffff;
      DAT_10518582 = 1;
      DAT_10518584 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_1051857c;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1051857c = 0xffff;
      DAT_1051857e = 0xffff;
      DAT_10518580 = 0xffff;
      DAT_10518582 = 1;
      DAT_10518584 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_1051857c;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
    }
  }
  return;
}



void __thiscall FUN_10112b70(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_10111130(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_10111130(param_2);
    uVar5 = DAT_10518584;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
        DAT_10518584 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_1051857c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
        DAT_10518584 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1051857c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
        DAT_10518584 = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 0x14;
    }
  }
  else {
    iVar2 = FUN_10111130(param_2);
    uVar5 = DAT_10518584;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
        DAT_10518584 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_1051857c;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
        DAT_10518584 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_1051857c;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
    }
  }
  return;
}



ushort __thiscall FUN_10112d30(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 *puVar2;
  ushort uVar3;
