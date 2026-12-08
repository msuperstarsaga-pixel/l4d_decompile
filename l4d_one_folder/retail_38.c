
undefined4 * __fastcall FUN_102ed2a0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_102e1c40(0,0x20,1);
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return param_1;
}



void __thiscall FUN_102ed2e0(int param_1,int param_2,undefined1 param_3)

{
  FUN_10231af0(*(undefined4 *)(param_1 + param_2 * 0x14 + 0xc),&param_3);
  return;
}



undefined4 __thiscall FUN_102ed300(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0xffff) {
    return 0;
  }
  if (((int)(uint)*(ushort *)((int)*(int **)(param_1 + 0x8c) + 0x26) <= (int)param_2) ||
     (iVar1 = *(int *)(**(int **)(param_1 + 0x8c) + (param_2 & 0xffff) * 4), iVar1 == 0)) {
    Warning("Attempted to create unknown particle system with unknown symbol\n");
    return 0;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x2b3);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    *(int *)((iVar2 + 0x13U & 0xfffffff0) - 4) = iVar2;
    uVar3 = FUN_102ed090();
  }
  FUN_102ee230(iVar1,param_2,param_3);
  return uVar3;
}



void __fastcall FUN_102ed390(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  FUN_102ec920();
  FUN_102e1ae0();
  if (*(int *)(param_1 + 0x8c) != 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x8c) + 0x58);
    iVar2 = 0;
    if (0 < iVar4) {
      do {
        iVar1 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x8c) + 0x4c) + iVar1) + 0x2bd) = 0;
      } while (iVar2 < iVar4);
    }
    uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0x8c) + 0x26);
    uVar3 = 0;
    if (uVar5 != 0) {
      do {
        if ((uVar3 == 0xffff) ||
           ((int)(uint)*(ushort *)((int)*(int **)(param_1 + 0x8c) + 0x26) <= (int)uVar3)) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(**(int **)(param_1 + 0x8c) + (uVar3 & 0xffff) * 4);
        }
        uVar3 = uVar3 + 1;
        *(undefined1 *)(iVar4 + 0x2bd) = 0;
      } while ((int)uVar3 < (int)uVar5);
    }
  }
  return;
}



uint __thiscall FUN_102ed430(uint param_1,byte param_2)

{
  FUN_102ed110();
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(undefined4 *)((param_1 & 0xfffffffc) - 4));
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_102ed460(int *param_1)

{
  if (*param_1 == 0xf) {
    return (undefined *)param_1[2];
  }
  if ((_DAT_105c91e8 & 1) == 0) {
    _DAT_105c91e8 = _DAT_105c91e8 | 1;
    _DAT_105c91d4 = 0;
    _DAT_105c91d8 = 0;
    _DAT_105c91dc = 0;
    _DAT_105c91e0 = 0;
    _DAT_105c91e4 = 0;
    _atexit((_func_4879 *)&LAB_103b0c60);
  }
  return &DAT_105c91d4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_102ed4b0(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = FUN_10352cf0(param_1);
  if (iVar1 != 0) {
    puVar2 = (undefined *)FUN_102ed460();
    return puVar2;
  }
  if ((_DAT_105c9200 & 1) == 0) {
    _DAT_105c9200 = _DAT_105c9200 | 1;
    _DAT_105c91ec = 0;
    _DAT_105c91f0 = 0;
    _DAT_105c91f4 = 0;
    _DAT_105c91f8 = 0;
    _DAT_105c91fc = 0;
    _atexit((_func_4879 *)&LAB_103b0c50);
  }
  return &DAT_105c91ec;
}



void __fastcall FUN_102ed510(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[0x16];
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(param_1[0x13] + iVar3 * 4);
      if (iVar2 != 0) {
        FUN_102ecde0();
        FUN_10046ec0(iVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  param_1[0x16] = 0;
  if (-1 < param_1[0x15]) {
    if (param_1[0x13] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x13]);
      param_1[0x13] = 0;
    }
    param_1[0x14] = 0;
  }
  iVar1 = param_1[0x13];
  param_1[0x17] = iVar1;
  if (-1 < param_1[0x15]) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x13] = 0;
    }
    param_1[0x14] = 0;
  }
  FUN_102e1bc0();
  param_1[3] = 0;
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



void __thiscall FUN_102ed600(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  int *local_10;
  
  piVar2 = (int *)FUN_10352cf0(param_2);
  if ((piVar2 != (int *)0x0) && (*piVar2 == 0xf)) {
    piVar2 = (int *)(PTR_DAT_10524600 + param_3 * 0x14);
    iVar3 = FUN_102ed460();
    iVar3 = *(int *)(iVar3 + 0xc);
    param_2 = 0;
    if (0 < iVar3) {
      do {
        piVar4 = (int *)FUN_10352cf0("functionName");
        if (piVar4 == (int *)0x0) {
          local_10 = (int *)&DAT_103b65cf;
        }
        else if (*piVar4 == 5) {
          local_10 = (int *)FUN_102e06e0();
        }
        else {
          local_10 = (int *)&DAT_103b65cf;
        }
        iVar7 = piVar2[3];
        iVar10 = 0;
        if (0 < iVar7) {
          do {
            uVar5 = (**(code **)**(undefined4 **)(*piVar2 + iVar10 * 4))();
            iVar6 = FUN_102da170(local_10,uVar5);
            if (iVar6 == 0) {
              iVar7 = **(int **)(*piVar2 + iVar10 * 4);
              uVar5 = FUN_100f1160();
              piVar4 = (int *)(**(code **)(iVar7 + 4))(uVar5);
              iVar7 = (**(code **)(**(int **)(*local_10 + iVar10 * 4) + 8))();
              if (iVar7 != 0) {
                FUN_10352d50(piVar4,iVar7);
              }
              (**(code **)*piVar4)(param_1,param_3);
              uVar8 = (**(code **)(*piVar4 + 0x10))();
              *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | uVar8;
              uVar11 = (**(code **)(*piVar4 + 0x14))();
              *(uint *)(param_1 + 0x1c) =
                   *(uint *)(param_1 + 0x1c) | (uint)((ulonglong)uVar11 >> 0x20);
              *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | (uint)uVar11;
              uVar11 = (**(code **)(*piVar4 + 0x18))();
              *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)uVar11;
              *(uint *)(param_1 + 0x24) =
                   *(uint *)(param_1 + 0x24) | (uint)((ulonglong)uVar11 >> 0x20);
              switch(iVar3) {
              case 0:
              case 1:
              case 5:
              case 6:
                uVar8 = (**(code **)(*piVar4 + 0xc))();
                *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | uVar8;
                uVar8 = (**(code **)(*piVar4 + 0x1c))();
                *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | uVar8;
                break;
              case 2:
              case 3:
                uVar8 = (**(code **)(*piVar4 + 0xc))();
                *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | uVar8;
              }
              uVar8 = (**(code **)(*piVar4 + 0x1c))();
              uVar9 = (**(code **)(*piVar4 + 0x10))();
              if (((uVar8 | uVar9) & 0x800) != 0) {
                *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x800;
                *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x800;
              }
              iVar7 = param_5[3];
              if (param_5[1] < iVar7 + 1) {
                FUN_1016cb60((iVar7 - param_5[1]) + 1);
              }
              param_5[3] = param_5[3] + 1;
              iVar10 = (param_5[3] - iVar7) + -1;
              param_5[4] = *param_5;
              if (0 < iVar10) {
                iVar6 = *param_5 + iVar7 * 4;
                FUN_102dafa0(iVar6 + 4,iVar6,iVar10 * 4);
              }
              puVar1 = (undefined4 *)(*param_5 + iVar7 * 4);
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = piVar4;
              }
              goto LAB_102ed843;
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar7);
        }
        if (piVar2[3] != 0) {
          Warning("Didn\'t find particle function %s\n",local_10);
        }
LAB_102ed843:
        param_2 = param_2 + 1;
      } while (param_2 < iVar3);
    }
  }
  return;
}



undefined4 __thiscall FUN_102ed880(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack00000000;
  
  iVar1 = (**(code **)(*DAT_105c5e98 + 8))("VMaterialSystem080");
  if (iVar1 == 0) {
    Msg("CParticleSystemMgr compiled using an old IMaterialSystem\n");
    return 0;
  }
  if ((*(char *)(param_1 + 0x139) != '\0') && (_uStack00000000 != 0)) {
    *(int *)(param_1 + 0xf0) = _uStack00000000;
    *(undefined1 *)(param_1 + 0x139) = 0;
  }
  if (*(char *)(param_1 + 0x138) == '\0') {
    iVar1 = FUN_10001090(0x60);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102ed2a0();
    }
    *(undefined4 *)(param_1 + 0x8c) = uVar2;
    FUN_10231af0(*(undefined4 *)(param_1 + 0x5c),&uStack00000000);
    *(undefined4 *)(param_1 + 0x108) = 0;
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102de100("DepthWrite");
    }
    FUN_102def10("$no_fullbright",1);
    FUN_102def10("$model",0);
    FUN_102def10("$alphatest",0);
    uVar2 = (**(code **)(*DAT_105c5e98 + 0x114))("__particlesDepthWrite",uVar2);
    *(undefined4 *)(param_1 + 0x108) = uVar2;
    FUN_10350950(0xbc614e);
    *(undefined1 *)(param_1 + 0x138) = 1;
  }
  *(undefined1 *)(param_1 + 0x13b) = param_2;
  return 1;
}



undefined4 __thiscall FUN_102ed9b0(int param_1,uint param_2)

{
  int iVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  undefined2 extraout_var_00;
  int iVar3;
  
  FUN_102e1c80(&param_2,param_2);
  uVar2 = CONCAT22(extraout_var,(undefined2)param_2);
  iVar1 = *(int *)(param_1 + 0xc);
  if ((iVar1 <= (int)(param_2 & 0xffff)) && (iVar3 = (param_2 & 0xffff) + 1, iVar1 < iVar3)) {
    FUN_10084190(iVar1,iVar3 - iVar1,0);
    uVar2 = CONCAT22(extraout_var_00,(undefined2)param_2);
  }
  return uVar2;
}



int __thiscall FUN_102eda00(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_102e1c80(&param_2,param_2);
  uVar2 = param_2 & 0xffff;
  iVar1 = param_1[3];
  if ((iVar1 <= (int)uVar2) && (iVar1 < (int)(uVar2 + 1))) {
    FUN_10084190(iVar1,(uVar2 + 1) - iVar1,0);
  }
  return *param_1 + uVar2 * 4;
}



int __thiscall FUN_102eda40(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101275b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x1c;
    FUN_102dafa0(iVar1 + 0x1c,iVar1,iVar2 * 0x1c);
  }
  iVar2 = *param_1 + param_2 * 0x1c;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
  }
  return param_2;
}



void __thiscall FUN_102edad0(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  short *psVar7;
  undefined4 *puVar8;
  int iVar9;
  
  uVar5 = FUN_10353140();
  piVar6 = (int *)FUN_10352cf0("preventNameBasedLookup");
  if (piVar6 == (int *)0x0) {
    DAT_105c91cc = 0;
  }
  else if (*piVar6 == 4) {
    if (*(char *)piVar6[2] != '\0') {
      iVar1 = *(int *)(param_1 + 0x58);
      uVar5 = FUN_100f1160();
      iVar9 = 0;
      if (iVar1 < 1) {
        return;
      }
      while (cVar4 = FUN_10385fa0(*(int *)(*(int *)(param_1 + 0x4c) + iVar9 * 4) + 0x2c4,uVar5),
            cVar4 == '\0') {
        iVar9 = iVar9 + 1;
        if (iVar1 <= iVar9) {
          return;
        }
      }
      iVar1 = *(int *)(param_1 + 0x58);
      iVar2 = *(int *)(param_1 + 0x4c);
      iVar3 = *(int *)(iVar2 + iVar9 * 4);
      if (0 < iVar1) {
        if (iVar9 != iVar1 + -1) {
          *(undefined4 *)(iVar2 + iVar9 * 4) = *(undefined4 *)(iVar2 + -4 + iVar1 * 4);
        }
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
      }
      if (iVar3 == 0) {
        return;
      }
      FUN_102ecde0();
      FUN_10046ec0(iVar3);
      return;
    }
  }
  else {
    DAT_105c91c4 = 0;
  }
  psVar7 = (short *)FUN_102e1a30(&param_2,uVar5);
  if (*psVar7 == -1) {
    return;
  }
  piVar6 = (int *)FUN_102eda00(uVar5);
  iVar1 = *piVar6;
  if (iVar1 != 0) {
    FUN_102ecde0();
    FUN_10046ec0(iVar1);
  }
  puVar8 = (undefined4 *)FUN_102eda00(uVar5);
  *puVar8 = 0;
  return;
}



void __thiscall FUN_102edbe0(int *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(ushort *)((int)param_1 + 0x26);
  FUN_102e1c80(&param_2,param_2);
  iVar2 = param_1[3];
  if ((iVar2 <= (int)(param_2 & 0xffff)) && (iVar3 = (param_2 & 0xffff) + 1, iVar2 < iVar3)) {
    FUN_10084190(iVar2,iVar3 - iVar2,0);
  }
  if ((uint)uVar1 <= (param_2 & 0xffff)) {
    *(undefined4 *)(*param_1 + (param_2 & 0xffff) * 4) = 0;
  }
  return;
}



undefined4 __thiscall FUN_102edc40(int *param_1,uint param_2)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = param_2;
  psVar2 = (short *)FUN_102e1a30(&param_2,param_2);
  if (*psVar2 == -1) {
    return 0;
  }
  FUN_102e1c80(&param_2,uVar3);
  uVar3 = param_2 & 0xffff;
  iVar1 = param_1[3];
  if ((iVar1 <= (int)uVar3) && (iVar1 < (int)(uVar3 + 1))) {
    FUN_10084190(iVar1,(uVar3 + 1) - iVar1,0);
  }
  return *(undefined4 *)(*param_1 + uVar3 * 4);
}



void FUN_102edca0(void)

{
  FUN_102edc40();
  return;
}



undefined4 __thiscall FUN_102edcb0(int param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 auStack_38 [2];
  undefined1 auStack_36 [50];
  int iStack_4;
  
  if (*(char *)(param_1 + 0x13a) != '\0') {
    if (*(char *)(param_2 + 0x2bd) == '\0') {
      *(undefined2 *)(param_2 + 0x2b8) = 0xffff;
      *(undefined1 *)(param_2 + 0x2bd) = 1;
      if (((*(byte *)(param_2 + 0x422) & 1) != 0) && (*(int **)(param_2 + 0x144) != (int *)0x0)) {
        piVar4 = (int *)(**(code **)(**(int **)(param_2 + 0x144) + 0xbc))
                                  ("$basetexture",&DAT_105c9040);
        if (piVar4 != (int *)0x0) {
          cVar2 = (**(code **)(*piVar4 + 0x44))();
          if (cVar2 != '\0') {
            piVar4 = (int *)(**(code **)*piVar4)();
            if (piVar4 != (int *)0x0) {
              cVar2 = (**(code **)(*piVar4 + 0x3c))();
              if (cVar2 == '\0') {
                uVar1 = *(ushort *)(param_1 + 0xb6);
                uVar8 = 0;
                uVar5 = (**(code **)*piVar4)();
                uVar3 = FUN_102ed9b0(uVar5);
                uVar7 = (uint)uVar3;
                if (uVar7 < uVar1) {
                  uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x90) + uVar7 * 4);
                }
                else {
                  iVar6 = (**(code **)(*piVar4 + 0x24))(0x10,auStack_38 + -4);
                  if (iVar6 != 0) {
                    FUN_102e3480(iVar6,(uint)uVar1,8);
                    iVar6 = FUN_10001090(900);
                    if (iVar6 == 0) {
                      uVar8 = 0;
                    }
                    else {
                      uVar8 = FUN_102efc50(auStack_38);
                    }
                    FUN_1000d840();
                  }
                  *(undefined4 *)(*(int *)(param_1 + 0x90) + uVar7 * 4) = uVar8;
                }
                *(ushort *)(iStack_4 + 0x2b8) = uVar3;
                *(undefined1 *)(iStack_4 + 0x2bd) = 1;
                return uVar8;
              }
            }
          }
        }
        return 0;
      }
    }
    else if (*(ushort *)(param_2 + 0x2b8) != 0xffff) {
      return *(undefined4 *)(*(int *)(param_1 + 0x90) + (uint)*(ushort *)(param_2 + 0x2b8) * 4);
    }
  }
  return 0;
}



void __fastcall FUN_102ede30(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[3] + -1;
  if (iVar3 < 0) {
    param_1[3] = 0;
    return;
  }
  iVar4 = iVar3 * 0x1c;
  do {
    iVar2 = *(int *)(*param_1 + 0x10 + iVar4);
    piVar1 = (int *)(*param_1 + 8 + iVar4);
    piVar1[3] = 0;
    if (-1 < iVar2) {
      if (*piVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
        *piVar1 = 0;
      }
      piVar1[1] = 0;
    }
    iVar2 = *piVar1;
    piVar1[4] = iVar2;
    if (-1 < piVar1[2]) {
      if (iVar2 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
        *piVar1 = 0;
      }
      piVar1[1] = 0;
    }
    iVar3 = iVar3 + -1;
    iVar4 = iVar4 + -0x1c;
  } while (-1 < iVar3);
  param_1[3] = 0;
  return;
}



void __fastcall FUN_102eded0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  iVar2 = FUN_102ed4b0("children");
  iVar2 = *(int *)(iVar2 + 0xc);
  iVar8 = 0;
  if (0 < iVar2) {
    do {
      piVar3 = (int *)FUN_10352cf0("child");
      if (piVar3 == (int *)0x0) {
        DAT_105c91d0 = 0;
        piVar3 = &DAT_105c91d0;
      }
      else if (*piVar3 == 1) {
        piVar3 = (int *)piVar3[2];
      }
      else {
        DAT_105c91c8 = 0;
        piVar3 = &DAT_105c91c8;
      }
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        uVar4 = FUN_10352a00("DmeParticleSystemDefinition");
        iVar5 = FUN_102da170(uVar4);
        if (iVar5 == 0) {
          piVar9 = (int *)(param_1 + 0x378);
          iVar5 = FUN_102eca60(*(undefined4 *)(param_1 + 900));
          iVar5 = iVar5 * 0x1c;
          FUN_10352d50(*piVar9 + iVar5,DAT_105c9064);
          piVar3 = (int *)FUN_10352cf0("preventNameBasedLookup");
          if (piVar3 == (int *)0x0) {
            DAT_105c91cc = 0;
            pcVar6 = &DAT_105c91cc;
          }
          else if (*piVar3 == 4) {
            pcVar6 = (char *)piVar3[2];
          }
          else {
            DAT_105c91c4 = 0;
            pcVar6 = &DAT_105c91c4;
          }
          *(bool *)(iVar5 + 0x14 + *piVar9) = *pcVar6 == '\0';
          if (*(char *)(iVar5 + 0x14 + *piVar9) == '\0') {
            uVar4 = FUN_100f1160(*piVar9 + iVar5);
            FUN_10386090(uVar4);
          }
          else {
            iVar7 = FUN_10353140();
            if (iVar7 == 0) {
              *(undefined4 *)(iVar5 + 0x10 + *piVar9) = 0xffff;
            }
            else {
              uVar4 = FUN_102edbe0(iVar7);
              *(undefined4 *)(iVar5 + 0x10 + *piVar9) = uVar4;
            }
          }
          FUN_102eef60(iVar1);
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar2);
  }
  return;
}



void __thiscall FUN_102ee060(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_10353140();
  FUN_102e0870(uVar1);
  uVar1 = FUN_100f1160(param_1 + 0x2c4);
  FUN_10386090(uVar1);
  FUN_10352d50(param_1,DAT_105c91b8);
  if (*(int *)(param_1 + 4) < 0) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0x2dc) < 1) {
    *(undefined4 *)(param_1 + 0x2dc) = 1;
  }
  iVar2 = *(int *)(param_1 + 0x2dc) * DAT_10524604;
  *(int *)(param_1 + 0x2dc) = iVar2;
  if (4999 < iVar2) {
    iVar2 = 5000;
  }
  *(int *)(param_1 + 0x2dc) = iVar2;
  if (0.0 < *(float *)(param_1 + 0x1dc)) {
    uVar3 = __allshl();
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | (uint)uVar3;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | (uint)((ulonglong)uVar3 >> 0x20);
  }
  FUN_102ed600("renderers",0,param_2,param_1 + 0x314);
  FUN_102ed600("operators",1,param_2,param_1 + 0x300);
  FUN_102ed600("initializers",2,param_2,param_1 + 0x328);
  FUN_102ed600("emitters",3,param_2,param_1 + 0x33c);
  FUN_102eded0(param_2);
  FUN_102ed600("forces",5,param_2,param_1 + 0x350);
  FUN_102ed600("constraints",6,param_2,param_1 + 0x364);
  FUN_102ecf30();
  return;
}



undefined4 __fastcall FUN_102ee1b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x26c) < 1) {
    return 0;
  }
  if (*(int *)(param_1 + 0x27c) == 0) {
    piVar2 = (int *)FUN_102edc40(param_1 + 0x1ec);
    piVar1 = (int *)(param_1 + 0x274);
    if (*(int **)(param_1 + 0x27c) != piVar2) {
      if (*(int **)(param_1 + 0x27c) != (int *)0x0) {
        FUN_102ebd00(piVar1);
        *(undefined4 *)(param_1 + 0x27c) = 0;
      }
      *(int **)(param_1 + 0x27c) = piVar2;
      if (piVar2 != (int *)0x0) {
        *piVar1 = *piVar2;
        if (*piVar2 != 0) {
          *(int **)(*piVar2 + 4) = piVar1;
        }
        *(undefined4 *)(param_1 + 0x278) = 0;
        *piVar2 = (int)piVar1;
      }
    }
  }
  return *(undefined4 *)(param_1 + 0x27c);
}



void __thiscall FUN_102ee230(int *param_1,int *param_2,float param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint *_Dst;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uStack_34;
  int *local_30;
  int aiStack_28 [4];
  int iStack_18;
  int iStack_14;
  
  piVar8 = param_1 + 0x10;
  if ((int *)param_1[0x12] != param_2) {
    if ((int *)param_1[0x12] != (int *)0x0) {
      FUN_102ebd00(piVar8);
      param_1[0x12] = 0;
    }
    param_1[0x12] = (int)param_2;
    if (param_2 != (int *)0x0) {
      *piVar8 = *param_2;
      if (*param_2 != 0) {
        *(int **)(*param_2 + 4) = piVar8;
      }
      param_1[0x11] = 0;
      *param_2 = (int)piVar8;
    }
  }
  *(int *)(param_1[0x12] + 0x270) = *(int *)(param_1[0x12] + 0x270) + 1;
  param_1[0xa3] = 0;
  param_1[0xa2] = *(int *)(param_1[0x12] + 0x158);
  *(int **)(param_1[0x12] + 0x158) = param_1;
  if (param_1[0xa2] != 0) {
    *(int **)(param_1[0xa2] + 0x28c) = param_1;
  }
  FUN_102e97f0(param_2);
  piVar8 = (int *)FUN_102edcb0(param_2);
  if ((int *)param_1[2] != piVar8) {
    if ((int *)param_1[2] != (int *)0x0) {
      FUN_102ebd00(param_1);
      param_1[2] = 0;
    }
    param_1[2] = (int)piVar8;
    if (piVar8 != (int *)0x0) {
      *param_1 = *piVar8;
      if (*piVar8 != 0) {
        *(int **)(*piVar8 + 4) = param_1;
      }
      param_1[1] = 0;
      *piVar8 = (int)param_1;
    }
  }
  *(byte *)(param_1 + 0x8f) =
       *(byte *)(param_1 + 0x8f) ^ (param_4 != 0 ^ *(byte *)(param_1 + 0x8f)) & 1;
  if ((*(byte *)(param_1 + 0x8f) & 1) == 0) {
    param_1[0x96] = (int)param_1;
    iVar9 = Plat_MSTime();
    param_1[0x96] = param_1[0x96] + iVar9;
  }
  else {
    param_1[0x96] = param_4;
  }
  puVar1 = (undefined4 *)param_1[0x89];
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[0xb] = 0;
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  iVar9 = param_1[0x89];
  *(undefined4 *)(iVar9 + 0x6c) = 0;
  *(undefined4 *)(iVar9 + 0x68) = 0;
  *(undefined4 *)(iVar9 + 100) = 0;
  *(undefined4 *)(iVar9 + 0x60) = 0;
  *(undefined4 *)(iVar9 + 0x7c) = 0;
  *(undefined4 *)(iVar9 + 0x78) = 0;
  *(undefined4 *)(iVar9 + 0x74) = 0;
  *(undefined4 *)(iVar9 + 0x70) = 0;
  *(undefined4 *)(iVar9 + 0x8c) = 0;
  *(undefined4 *)(iVar9 + 0x88) = 0;
  *(undefined4 *)(iVar9 + 0x84) = 0;
  *(undefined4 *)(iVar9 + 0x80) = 0;
  iVar9 = param_1[0x89];
  *(undefined4 *)(iVar9 + 0x3c) = 0x3f800000;
  *(undefined4 *)(iVar9 + 0x38) = 0x3f800000;
  *(undefined4 *)(iVar9 + 0x34) = 0x3f800000;
  *(undefined4 *)(iVar9 + 0x30) = 0x3f800000;
  iVar9 = param_2[0xa1];
  iVar10 = param_1[0x89];
  *(int *)(iVar10 + 0x9c) = iVar9;
  *(int *)(iVar10 + 0x98) = iVar9;
  *(int *)(iVar10 + 0x94) = iVar9;
  *(int *)(iVar10 + 0x90) = iVar9;
  iVar9 = param_2[0xa2];
  iVar10 = param_1[0x89];
  *(int *)(iVar10 + 0xcc) = iVar9;
  *(int *)(iVar10 + 200) = iVar9;
  *(int *)(iVar10 + 0xc4) = iVar9;
  *(int *)(iVar10 + 0xc0) = iVar9;
  iVar9 = param_2[0xa3];
  iVar10 = param_1[0x89];
  *(int *)(iVar10 + 0xfc) = iVar9;
  *(int *)(iVar10 + 0xf8) = iVar9;
  *(int *)(iVar10 + 0xf4) = iVar9;
  *(int *)(iVar10 + 0xf0) = iVar9;
  iVar9 = param_1[0x89];
  fVar4 = (float)*(byte *)(param_2 + 0xa0) * 0.003921569;
  fVar5 = (float)*(byte *)((int)param_2 + 0x281) * 0.003921569;
  *(float *)(iVar9 + 300) = fVar4;
  *(float *)(iVar9 + 0x128) = fVar4;
  *(float *)(iVar9 + 0x124) = fVar4;
  *(float *)(iVar9 + 0x120) = fVar4;
  *(float *)(iVar9 + 0x13c) = fVar5;
  *(float *)(iVar9 + 0x138) = fVar5;
  *(float *)(iVar9 + 0x134) = fVar5;
  *(float *)(iVar9 + 0x130) = fVar5;
  *(float *)(iVar9 + 0x14c) = fVar5;
  *(float *)(iVar9 + 0x148) = fVar5;
  *(float *)(iVar9 + 0x144) = fVar5;
  *(float *)(iVar9 + 0x140) = fVar5;
  iVar9 = param_1[0x89];
  fVar4 = (float)*(byte *)((int)param_2 + 0x283) * 0.003921569;
  *(float *)(iVar9 + 0x15c) = fVar4;
  *(float *)(iVar9 + 0x158) = fVar4;
  *(float *)(iVar9 + 0x154) = fVar4;
  *(float *)(iVar9 + 0x150) = fVar4;
  iVar9 = param_1[0x89];
  *(undefined4 *)(iVar9 + 0x18c) = 0;
  *(undefined4 *)(iVar9 + 0x188) = 0;
  *(undefined4 *)(iVar9 + 0x184) = 0;
  *(undefined4 *)(iVar9 + 0x180) = 0;
  iVar9 = param_1[0x89];
  fVar4 = (float)param_2[0xa4];
  *(float *)(iVar9 + 0x1bc) = fVar4;
  *(float *)(iVar9 + 0x1b8) = fVar4;
  *(float *)(iVar9 + 0x1b4) = fVar4;
  *(float *)(iVar9 + 0x1b0) = fVar4;
  iVar9 = param_1[0x89];
  fVar4 = (float)param_2[0xa5];
  *(float *)(iVar9 + 0x27c) = fVar4;
  *(float *)(iVar9 + 0x278) = fVar4;
  *(float *)(iVar9 + 0x274) = fVar4;
  *(float *)(iVar9 + 0x270) = fVar4;
  iVar9 = param_1[0x89];
  *(undefined4 *)(iVar9 + 0x1ec) = 0x3dcccccd;
  *(undefined4 *)(iVar9 + 0x1e8) = 0x3dcccccd;
  *(undefined4 *)(iVar9 + 0x1e4) = 0x3dcccccd;
  *(undefined4 *)(iVar9 + 0x1e0) = 0x3dcccccd;
  iVar9 = param_1[0x89];
  *(undefined4 *)(iVar9 + 0x21c) = 0;
  *(undefined4 *)(iVar9 + 0x218) = 0;
  *(undefined4 *)(iVar9 + 0x214) = 0;
  *(undefined4 *)(iVar9 + 0x210) = 0;
  iVar9 = param_1[0x89];
  *(undefined4 *)(iVar9 + 0x24c) = 0;
  *(undefined4 *)(iVar9 + 0x248) = 0;
  *(undefined4 *)(iVar9 + 0x244) = 0;
  *(undefined4 *)(iVar9 + 0x240) = 0;
  iVar9 = param_1[0x89];
  *(undefined4 *)(iVar9 + 0x30c) = 0x3f800000;
  *(undefined4 *)(iVar9 + 0x308) = 0x3f800000;
  *(undefined4 *)(iVar9 + 0x304) = 0x3f800000;
  *(undefined4 *)(iVar9 + 0x300) = 0x3f800000;
  iVar9 = param_1[0x89];
  *(undefined4 *)(iVar9 + 0x3fc) = 0;
  *(undefined4 *)(iVar9 + 0x3f8) = 0;
  *(undefined4 *)(iVar9 + 0x3f4) = 0;
  *(undefined4 *)(iVar9 + 0x3f0) = 0;
  *(undefined4 *)(iVar9 + 0x40c) = 0;
  *(undefined4 *)(iVar9 + 0x408) = 0;
  *(undefined4 *)(iVar9 + 0x404) = 0;
  *(undefined4 *)(iVar9 + 0x400) = 0;
  *(undefined4 *)(iVar9 + 0x41c) = 0;
  *(undefined4 *)(iVar9 + 0x418) = 0;
  *(undefined4 *)(iVar9 + 0x414) = 0;
  *(undefined4 *)(iVar9 + 0x410) = 0;
  param_1[9] = (int)-param_3;
  iVar9 = param_1[9];
  param_1[4] = iVar9;
  param_1[5] = iVar9;
  param_1[6] = iVar9;
  param_1[7] = iVar9;
  if (*(int *)(param_1[0x12] + 0x2c0) != 0) {
    iVar9 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(*(int *)(param_1[0x12] + 0x2c0) + 0x13);
    if (iVar9 == 0) {
      uVar12 = 0;
    }
    else {
      uVar12 = iVar9 + 0x13U & 0xfffffff0;
      *(int *)(uVar12 - 4) = iVar9;
    }
    param_1[0x1a] = uVar12;
  }
  param_1[0xf] = (int)((float)param_2[0xb6] + *(float *)(PTR_DAT_10524600 + 0x10c));
  param_1[0x8a] = param_2[6];
  param_1[0x8b] = param_2[7];
  param_1[0x8c] = param_2[8];
  param_1[0x8d] = param_2[9];
  local_30 = (int *)param_2[0xe1];
  if (0 < (int)local_30) {
    iVar9 = 0;
    do {
      if (param_4 != 0) {
        param_4 = param_4 + 0x81;
      }
      iVar10 = param_2[0xde] + iVar9;
      fVar4 = *(float *)(param_2[0xde] + 0x18 + iVar9) - (float)param_1[9];
      if (*(char *)(iVar10 + 0x14) == '\0') {
        iVar10 = FUN_102eeb10(iVar10,fVar4,param_4);
      }
      else {
        iVar10 = FUN_102ed300(*(undefined4 *)(iVar10 + 0x10),fVar4,param_4);
      }
      if (iVar10 != 0) {
        *(int **)(iVar10 + 0x84) = param_1;
        *(undefined4 *)(iVar10 + 0x6c) = 0;
        iVar2 = param_1[0x22];
        if (iVar2 == 0) {
          param_1[0x22] = iVar10;
        }
        else {
          iVar3 = *(int *)(iVar2 + 0x6c);
          while (iVar3 != 0) {
            iVar2 = *(int *)(iVar2 + 0x6c);
            iVar3 = *(int *)(iVar2 + 0x6c);
          }
          *(int *)(iVar2 + 0x6c) = iVar10;
          *(int *)(iVar10 + 0x70) = iVar2;
        }
        param_1[0x8a] = param_1[0x8a] | *(uint *)(iVar10 + 0x228);
        param_1[0x8b] = param_1[0x8b] | *(uint *)(iVar10 + 0x22c);
        param_1[0x8c] = param_1[0x8c] | *(uint *)(iVar10 + 0x230);
        param_1[0x8d] = param_1[0x8d] | *(uint *)(iVar10 + 0x234);
      }
      iVar9 = iVar9 + 0x1c;
      local_30 = (int *)((int)local_30 + -1);
    } while (local_30 != (int *)0x0);
  }
  if (param_1[0x12] == 0) {
    return;
  }
  cVar6 = FUN_102eabb0();
  *(byte *)(param_1 + 0x8f) =
       *(byte *)(param_1 + 0x8f) ^ (cVar6 * '\b' ^ *(byte *)(param_1 + 0x8f)) & 8;
  cVar7 = FUN_102eabb0();
  cVar6 = '\0';
  if (cVar7 != '\0') {
    cVar6 = FUN_102eab40();
  }
  *(byte *)(param_1 + 0x8f) =
       *(byte *)(param_1 + 0x8f) ^ (cVar6 << 4 ^ *(byte *)(param_1 + 0x8f)) & 0x10;
  cVar6 = FUN_102ebd50();
  *(byte *)(param_1 + 0x8f) = *(byte *)(param_1 + 0x8f) & 0x7f | cVar6 << 7;
  FUN_102eaae0();
  if (param_1[0x12] == 0) {
LAB_102ee772:
    cVar6 = '\0';
  }
  else {
    cVar6 = (**(code **)(**(int **)(param_1[0x12] + 0x144) + 0x60))(0);
    if (cVar6 == '\0') {
      for (iVar9 = param_1[0x22]; iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x6c)) {
        if ((*(byte *)(iVar9 + 0x23c) & 0x20) != 0) goto LAB_102ee755;
      }
      goto LAB_102ee772;
    }
LAB_102ee755:
    cVar6 = '\x01';
  }
  *(byte *)(param_1 + 0x8f) =
       *(byte *)(param_1 + 0x8f) ^ (cVar6 << 5 ^ *(byte *)(param_1 + 0x8f)) & 0x20;
  if (param_1[0x12] != 0) {
    cVar6 = (**(code **)(**(int **)(param_1[0x12] + 0x144) + 100))(0);
    if (cVar6 != '\0') {
LAB_102ee7a1:
      cVar6 = '\x01';
      goto LAB_102ee7c2;
    }
    for (iVar9 = param_1[0x22]; iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x6c)) {
      if ((*(byte *)(iVar9 + 0x23c) & 0x40) != 0) goto LAB_102ee7a1;
    }
  }
  cVar6 = '\0';
LAB_102ee7c2:
  uVar12 = param_1[0x8a];
  *(byte *)(param_1 + 0x8f) =
       *(byte *)(param_1 + 0x8f) ^ (cVar6 << 6 ^ *(byte *)(param_1 + 0x8f)) & 0x40;
  iVar9 = 0x3f;
  do {
    uVar14 = __allshl();
    if (((uint)uVar14 & uVar12) != 0 || ((uint)((ulonglong)uVar14 >> 0x20) & param_1[0x8b]) != 0)
    break;
    iVar9 = iVar9 + -1;
  } while (0 < iVar9);
  uVar12 = iVar9 + 2;
  if (0x40 < (int)uVar12) {
    uVar12 = 0x40;
  }
  param_1[0x18] = uVar12;
  uVar13 = -(uint)((int)((ulonglong)uVar12 * 0x5c >> 0x20) != 0) | (uint)((ulonglong)uVar12 * 0x5c);
  puVar11 = (uint *)FUN_10001090(-(uint)(0xfffffffb < uVar13) | uVar13 + 4);
  if (puVar11 == (uint *)0x0) {
    _Dst = (uint *)0x0;
  }
  else {
    *puVar11 = uVar12;
    iVar9 = uVar12 - 1;
    _Dst = puVar11 + 1;
    if (-1 < iVar9) {
      puVar11 = puVar11 + 0x15;
      do {
        puVar11[-3] = 0xbf800000;
        puVar11[-1] = 0;
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
        puVar11 = puVar11 + 0x17;
        iVar9 = iVar9 + -1;
      } while (-1 < iVar9);
    }
  }
  param_1[0x19] = (int)_Dst;
  _memset(_Dst,0,param_1[0x18] * 0x5c);
  iVar9 = 0;
  if (0 < param_1[0x18]) {
    do {
      iVar10 = param_1[0x18] + -1;
      if (iVar9 < param_1[0x18] + -1) {
        iVar10 = iVar9;
      }
      *(undefined4 *)(iVar10 * 0x5c + 0x1c + param_1[0x19]) = 0x3f800000;
      iVar10 = param_1[0x18] + -1;
      if (iVar9 < param_1[0x18] + -1) {
        iVar10 = iVar9;
      }
      *(undefined4 *)(iVar10 * 0x5c + 0x2c + param_1[0x19]) = 0x3f800000;
      iVar10 = param_1[0x18] + -1;
      if (iVar9 < param_1[0x18] + -1) {
        iVar10 = iVar9;
      }
      iVar9 = iVar9 + 1;
      *(undefined4 *)(iVar10 * 0x5c + 0x30 + param_1[0x19]) = 0x3f800000;
    } while (iVar9 < param_1[0x18]);
  }
  iVar9 = param_1[0x12];
  aiStack_28[0] = iVar9 + 0x300;
  aiStack_28[1] = iVar9 + 0x314;
  aiStack_28[2] = iVar9 + 0x328;
  aiStack_28[3] = iVar9 + 0x33c;
  local_30 = (int *)(iVar9 + 0x38c);
  iStack_18 = iVar9 + 0x350;
  iStack_14 = iVar9 + 0x364;
  uStack_34 = 0;
  do {
    piVar8 = (int *)aiStack_28[uStack_34];
    iVar9 = piVar8[3];
    iVar10 = 0;
    if (0 < iVar9) {
      do {
        (**(code **)(**(int **)(*piVar8 + iVar10 * 4) + 8))
                  (param_1,*(int *)(*local_30 + iVar10 * 4) + param_1[0x1a]);
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar9);
    }
    local_30 = local_30 + 5;
    uStack_34 = uStack_34 + 1;
  } while (uStack_34 < 6);
  return;
}



int FUN_102ee990(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x270);
  for (iVar1 = *(int *)(param_1 + 0x26c); 0 < iVar1; iVar1 = *(int *)(iVar1 + 0x26c)) {
    iVar1 = FUN_102ee1b0();
    iVar2 = iVar2 + *(int *)(iVar1 + 0x270);
  }
  return iVar2;
}



uint __thiscall FUN_102ee9c0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  
  if ((*(int *)(PTR_DAT_10524600 + 0x148) < *(int *)(param_2 + 0x2b0)) ||
     (*(int *)(PTR_DAT_10524600 + 0x14c) < *(int *)(param_2 + 0x2b4))) {
    return (uint)PTR_DAT_10524600 & 0xffffff00;
  }
  fVar1 = *(float *)(PTR_DAT_10524600 + 0x144);
  fVar2 = *(float *)(PTR_DAT_10524600 + 0x140);
  iVar5 = FUN_102ee990(param_2);
  iVar6 = param_2;
  param_2 = iVar5;
  do {
    if (*(int *)(iVar6 + 0x26c) < 1) goto LAB_102eea8c;
    fVar3 = (float)param_2 * fVar1 + fVar2;
    fVar4 = (float)*(int *)(iVar6 + 0x26c);
    if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) goto LAB_102eea8c;
    param_2 = param_2 - *(int *)(iVar6 + 0x270);
    iVar6 = FUN_102ee1b0();
  } while (iVar6 != 0);
  Warning("Particlelib: Missing precache for particle system type \"%s\"!\n","unknown");
  iVar5 = FUN_102edc40("error");
  if (iVar5 != 0) {
    iVar6 = iVar5;
  }
LAB_102eea8c:
  FUN_102ee230(iVar6,0,0);
  return (uint)(*(int *)(param_1 + 0x48) != 0);
}



uint FUN_102eeac0(int param_1)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_102edc40(param_1);
    if (iVar1 != 0) {
      uVar2 = FUN_102ee9c0(iVar1);
      return uVar2;
    }
    in_EAX = Warning("Attempted to create unknown particle system type \"%s\"!\n",param_1);
  }
  return in_EAX & 0xffffff00;
}



undefined4 FUN_102eeb10(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_100 [256];
  
  cVar1 = FUN_10386160(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_102eb210(param_1);
    if (iVar2 != 0) {
      iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x2b3);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        *(int *)((iVar3 + 0x13U & 0xfffffff0) - 4) = iVar3;
        uVar4 = FUN_102ed090();
      }
      FUN_102ee230(iVar2,param_1,param_2);
      return uVar4;
    }
    FUN_10386040(param_1,local_100,0x100);
    Warning("Attempted to create unknown particle system id %s\n",local_100);
  }
  return 0;
}



void __thiscall FUN_102eebd0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar3 = param_2;
  iVar2 = *(int *)(param_2 + 0x48);
  if ((((iVar2 != 0) && ((*(byte *)(iVar2 + 0x422) & 1) != 0)) &&
      (*(int **)(iVar2 + 0x144) != (int *)0x0)) &&
     (cVar4 = (**(code **)(**(int **)(iVar2 + 0x144) + 0x44))(), cVar4 == '\0')) {
    fVar1 = *(float *)(*(int *)(iVar3 + 0x48) + 0x2d8) + *(float *)(PTR_DAT_10524600 + 0x10c);
    if (fVar1 < *(float *)(iVar3 + 0x3c)) {
      fVar1 = *(float *)(iVar3 + 0x3c);
    }
    *(float *)(iVar3 + 0x3c) = fVar1;
    iVar2 = *(int *)(param_1 + 0x100);
    iVar5 = 0;
    if (0 < iVar2) {
      piVar6 = *(int **)(param_1 + 0xf4);
      do {
        if ((*(byte *)(*(int *)(iVar3 + 0x48) + 0x422) & 1) == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)(*(int *)(iVar3 + 0x48) + 0x144);
        }
        if (iVar8 == *piVar6) break;
        iVar5 = iVar5 + 1;
        piVar6 = piVar6 + 6;
      } while (iVar5 < iVar2);
    }
    if (iVar5 == iVar2) {
      iVar5 = FUN_1014d260(*(undefined4 *)(param_1 + 0x100));
      if ((*(byte *)(*(int *)(iVar3 + 0x48) + 0x422) & 1) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(*(int *)(iVar3 + 0x48) + 0x144);
      }
      *(undefined4 *)(*(int *)(param_1 + 0xf4) + iVar5 * 0x18) = uVar7;
    }
    FUN_10231af0(*(undefined4 *)(*(int *)(param_1 + 0xf4) + iVar5 * 0x18 + 0x10),&param_2);
    for (iVar2 = *(int *)(iVar3 + 0x88); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x6c)) {
      FUN_102eebd0(iVar2);
    }
  }
  return;
}



void __thiscall FUN_102eecf0(int param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  int iVar11;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int local_24;
  int local_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  int aiStack_8 [2];
  
  local_20 = param_1;
  FUN_102ede30();
  iVar5 = param_2 * 0x18;
  local_24 = iVar5;
  uVar1 = (**(code **)(*param_3 + 0x1e4))(*(undefined4 *)(iVar5 + *(int *)(param_1 + 0xf4)));
  uVar2 = (**(code **)(*param_3 + 0x1e8))();
  iVar3 = FUN_102eda40(param_4[3]);
  piVar7 = (int *)(*param_4 + iVar3 * 0x1c);
  *piVar7 = 0;
  piVar7[1] = 0;
  local_20 = *(int *)(iVar5 + 0x10 + *(int *)(param_1 + 0xf4));
  param_2 = 0;
  if (0 < local_20) {
    do {
      iVar3 = *(int *)(*(int *)(iVar5 + 4 + *(int *)(param_1 + 0xf4)) + param_2 * 4);
      if (*(int *)(iVar3 + 0x48) != 0) {
        iVar4 = *(int *)(*(int *)(iVar3 + 0x48) + 800);
        iVar11 = 0;
        iStack_2c = iVar4;
        if (0 < iVar4) {
          do {
            iVar6 = 0;
            if (0 < *(int *)(iVar3 + 0x30)) {
              do {
                iStack_1c = iVar3;
                uVar10 = FUN_102eb2e0(iVar11);
                piStack_18 = (int *)uVar10;
                uStack_14 = FUN_102eb300((int)((ulonglong)uVar10 >> 0x20));
                iStack_10 = iVar6;
                iStack_c = (**(code **)(*(int *)uVar10 + 0x34))
                                     (iVar3,uStack_14,iVar6,uVar1,uVar2,aiStack_8,&iStack_30);
                iVar6 = iVar6 + iStack_c;
                if (iStack_c < 1) {
                  if (*piVar7 == 0) break;
                  iVar5 = FUN_102eda40(param_3[3]);
                  piVar7 = (int *)(*param_3 + iVar5 * 0x1c);
                  *piVar7 = 0;
                  piVar7[1] = 0;
                }
                else {
                  *piVar7 = *piVar7 + aiStack_8[0];
                  piVar7[1] = piVar7[1] + iStack_30;
                  FUN_102ecad0(piVar7[5],&iStack_1c);
                }
              } while (iVar6 < *(int *)(iVar3 + 0x30));
              iVar4 = iStack_2c;
              iVar5 = iStack_28;
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar4);
          param_1 = local_24;
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 < local_20);
  }
  if ((*piVar7 < 1) || (piVar7[1] < 1)) {
    iVar5 = param_3[3];
    iVar4 = (iVar5 + -1) * 0x1c;
    iVar3 = *(int *)(iVar4 + 0x10 + *param_3);
    piVar7 = (int *)(iVar4 + 8 + *param_3);
    piVar7[3] = 0;
    if (-1 < iVar3) {
      if (*piVar7 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar7);
        *piVar7 = 0;
      }
      piVar7[1] = 0;
    }
    iVar3 = *piVar7;
    piVar7[4] = iVar3;
    if (-1 < piVar7[2]) {
      if (iVar3 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
        *piVar7 = 0;
      }
      piVar7[1] = 0;
    }
    iVar3 = param_3[3];
    if (0 < iVar3) {
      if (iVar5 + -1 != iVar3 + -1) {
        puVar8 = (undefined4 *)(*param_3 + -0x1c + iVar3 * 0x1c);
        puVar9 = (undefined4 *)(iVar4 + *param_3);
        for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
      }
      param_3[3] = param_3[3] + -1;
    }
  }
  return;
}



undefined4 __thiscall FUN_102eef60(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  uVar1 = param_2;
  uVar2 = FUN_10352a00("DmeParticleSystemDefinition");
  iVar3 = FUN_102da170(uVar2);
  if (iVar3 != 0) {
    return 0;
  }
  FUN_102edad0(uVar1);
  iVar3 = FUN_10001090(0x428);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102ecb60();
  }
  param_2 = uVar2;
  piVar4 = (int *)FUN_10352cf0("preventNameBasedLookup");
  if (piVar4 == (int *)0x0) {
    DAT_105c91cc = 0;
  }
  else if (*piVar4 == 4) {
    if (*(char *)piVar4[2] != '\0') {
      FUN_10231af0(*(undefined4 *)(param_1 + 0x58),&param_2);
      FUN_102ee060(uVar1);
      return uVar2;
    }
  }
  else {
    DAT_105c91c4 = 0;
  }
  uVar5 = FUN_10353140();
  puVar6 = (undefined4 *)FUN_102eda00(uVar5);
  *puVar6 = uVar2;
  FUN_102ee060(uVar1);
  return uVar2;
}



void __fastcall FUN_102ef030(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  
  if ((*(byte *)(param_1 + 0x422) & 1) == 0) {
    *(byte *)(param_1 + 0x422) = *(byte *)(param_1 + 0x422) | 1;
    puVar1 = (undefined4 *)(param_1 + 0x144);
    FUN_102d7ac0(param_1 + 0x40,"Other textures",1);
    cVar3 = (**(code **)(*(int *)*puVar1 + 0x54))();
    if (cVar3 != '\0') {
      uVar4 = (*(code *)**(undefined4 **)*puVar1)();
      Warning("Material %s used by particle systems cannot use proxies!\n",uVar4);
      FUN_102d7ac0("debug/particleerror","Other textures",1);
    }
    FUN_102edcb0(param_1);
    (**(code **)(*(int *)*puVar1 + 0xb4))(param_1 + 0x148,param_1 + 0x14c,param_1 + 0x150);
    fVar8 = (float10)(**(code **)(*(int *)*puVar1 + 0xb0))();
    *(float *)(param_1 + 0x154) = (float)fVar8;
    if ((0 < *(int *)(param_1 + 0x26c)) && (iVar5 = FUN_102ee1b0(), iVar5 != 0)) {
      FUN_102ef030();
    }
    iVar5 = *(int *)(param_1 + 900);
    if (0 < iVar5) {
      iVar7 = 0;
      do {
        iVar6 = *(int *)(param_1 + 0x378) + iVar7;
        if (*(char *)(iVar6 + 0x14) == '\0') {
          iVar6 = FUN_102eb210(iVar6);
        }
        else {
          uVar2 = *(uint *)(iVar6 + 0x10);
          if ((uVar2 == 0xffff) ||
             ((int)(uint)*(ushort *)((int)*(int **)(PTR_DAT_10524600 + 0x8c) + 0x26) <= (int)uVar2))
          {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(**(int **)(PTR_DAT_10524600 + 0x8c) + (uVar2 & 0xffff) * 4);
          }
        }
        if (iVar6 != 0) {
          FUN_102ef030();
        }
        iVar7 = iVar7 + 0x1c;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return;
}



void __fastcall FUN_102ef170(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(param_1 + 0x422) & 1) != 0) {
    *(byte *)(param_1 + 0x422) = *(byte *)(param_1 + 0x422) & 0xfe;
    FUN_102d7800();
    if ((0 < *(int *)(param_1 + 0x26c)) && (iVar2 = FUN_102ee1b0(), iVar2 != 0)) {
      FUN_102ef170();
    }
    iVar2 = *(int *)(param_1 + 900);
    if (0 < iVar2) {
      iVar4 = 0;
      do {
        iVar3 = *(int *)(param_1 + 0x378) + iVar4;
        if (*(char *)(iVar3 + 0x14) == '\0') {
          iVar3 = FUN_102eb210(iVar3);
        }
        else {
          uVar1 = *(uint *)(iVar3 + 0x10);
          if ((uVar1 == 0xffff) ||
             ((int)(uint)*(ushort *)((int)*(int **)(PTR_DAT_10524600 + 0x8c) + 0x26) <= (int)uVar1))
          {
            iVar3 = 0;
          }
          else {
            iVar3 = *(int *)(**(int **)(PTR_DAT_10524600 + 0x8c) + (uVar1 & 0xffff) * 4);
          }
        }
        if (iVar3 != 0) {
          FUN_102ef170();
        }
        iVar4 = iVar4 + 0x1c;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}



int __fastcall FUN_102ef230(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 6;
  puVar1 = (undefined4 *)(param_1 + 8);
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  FUN_102e1c40(0,0x20,1);
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined1 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined ***)(param_1 + 0xf0) = &PTR_PTR_1052468c;
  *(undefined1 *)(param_1 + 0x139) = 1;
  *(undefined1 *)(param_1 + 0x13a) = 1;
  *(undefined1 *)(param_1 + 0x13b) = 1;
  return param_1;
}



void __fastcall FUN_102ef320(int param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  int iVar4;
  
  FUN_102ed390();
  iVar4 = *(int *)(param_1 + 0x8c);
  if (iVar4 != 0) {
    FUN_102ed510();
    FUN_10046ec0(iVar4);
    *(int *)(param_1 + 0x8c) = 0;
  }
  FUN_100918b0();
  FUN_100918b0();
  FUN_10216a40();
  FUN_102e1bc0();
  FUN_100918b0();
  iVar4 = 6;
  piVar2 = (int *)(param_1 + 0x8c);
  do {
    piVar3 = piVar2 + -5;
    piVar2[-2] = 0;
    if (-1 < piVar2[-3]) {
      if (*piVar3 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar3);
        *piVar3 = 0;
      }
      piVar2[-4] = 0;
    }
    iVar1 = *piVar3;
    piVar2[-1] = iVar1;
    if (-1 < piVar2[-3]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar3 = 0;
      }
      piVar2[-4] = 0;
    }
    iVar4 = iVar4 + -1;
    piVar2 = piVar3;
  } while (-1 < iVar4);
  return;
}



void __thiscall FUN_102ef3f0(int param_1,int param_2,char *param_3)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  int local_4;
  
  pcVar4 = param_3;
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    local_4 = param_1;
    puVar1 = (ushort *)FUN_102e1a30(&local_4,param_3);
    uVar6 = (uint)*puVar1;
    if ((uVar6 == 0xffff) || (*(ushort *)((int)*(int **)(param_1 + 0x8c) + 0x26) <= uVar6)) {
      local_4 = 0;
    }
    else {
      local_4 = *(int *)(**(int **)(param_1 + 0x8c) + uVar6 * 4);
    }
    if (param_2 < 0) {
      piVar5 = (int *)(param_1 + 0x124);
      iVar3 = -1 - param_2;
    }
    else {
      piVar5 = (int *)(param_1 + 0x110);
      iVar3 = param_2;
    }
    iVar2 = (iVar3 - piVar5[3]) + 1;
    if (0 < iVar2) {
      param_2 = 0xffff;
      do {
        FUN_10231af0(piVar5[3],&param_2);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      pcVar4 = param_3;
    }
    *(uint *)(*piVar5 + iVar3 * 4) = uVar6;
    if (local_4 == 0) {
      Warning("Attempted to precache unknown particle system \"%s\"!\n",pcVar4);
      return;
    }
    FUN_102ef030();
  }
  return;
}



void __fastcall FUN_102ef4d0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  if (*(int *)(param_1 + 0x8c) != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x8c) + 0x58);
    iVar2 = 0;
    if (0 < iVar3) {
      do {
        FUN_102ef170();
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar3);
    }
    uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x8c) + 0x26);
    iVar3 = 0;
    if (uVar1 != 0) {
      do {
        FUN_102ef170();
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar1);
    }
  }
  FUN_102ed390();
  return;
}



undefined4 __thiscall
FUN_102ef570(int param_1,undefined4 param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  local_4 = param_1;
  FUN_10351f60();
  cVar1 = FUN_10352940(param_2,&local_4,param_3);
  if (cVar1 == '\0') {
    Warning("Unable to read particle definition %s! UtlBuffer is the wrong type!\n",param_3);
    FUN_10351fa0(param_5);
    return 0;
  }
  uVar2 = FUN_10352a00("DmeParticleSystemDefinition");
  iVar3 = FUN_102da170(uVar2);
  if (iVar3 == 0) {
    iVar3 = FUN_102eef60(local_4);
    if (((iVar3 != 0) && (param_4 != '\0')) &&
       (*(byte *)(iVar3 + 0x422) = *(byte *)(iVar3 + 0x422) | 2, *(char *)(param_1 + 0x13b) != '\0')
       ) {
      FUN_102ef030();
    }
    FUN_103521c0(local_4);
    FUN_10351fa0(param_5);
    return 1;
  }
  piVar4 = (int *)FUN_10352cf0("particleSystemDefinitions");
  if ((piVar4 == (int *)0x0) || (*piVar4 != 0xf)) {
    FUN_103521c0(local_4);
    FUN_10351fa0(param_5);
    return 0;
  }
  piVar4 = (int *)FUN_102ed460();
  iVar3 = piVar4[3];
  iVar6 = 0;
  if (0 < iVar3) {
    do {
      iVar5 = FUN_102eef60(*(undefined4 *)(*piVar4 + iVar6 * 4));
      if (((iVar5 != 0) && (param_4 != '\0')) &&
         (*(byte *)(iVar5 + 0x422) = *(byte *)(iVar5 + 0x422) | 2,
         *(char *)(param_1 + 0x13b) != '\0')) {
        FUN_102ef030();
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  FUN_103521c0(local_4);
  FUN_10351fa0(param_5);
  return 1;
}



void FUN_102ef6d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_102ef570(param_1,param_4,param_2,param_3);
  return;
}



undefined1 FUN_102ef6f0(char *param_1)

{
  char cVar1;
  undefined1 uVar2;
  char *pcStack_14c;
  char *pcStack_148;
  undefined1 *puStack_144;
  undefined4 uStack_140;
  char local_134 [48];
  undefined1 local_104 [244];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*param_1 == '!') {
    param_1 = param_1 + 1;
  }
  uStack_140 = 0x104;
  puStack_144 = local_104;
  pcStack_14c = (char *)0x102ef721;
  pcStack_148 = param_1;
  FUN_102db5b0();
  pcStack_14c = param_1;
  FUN_102daab0();
  uStack_140 = 0;
  puStack_144 = (undefined1 *)0x0;
  pcStack_148 = (char *)0x0;
  pcStack_14c = (char *)0x102ef739;
  FUN_102e3400();
  uStack_140 = 0;
  puStack_144 = (undefined1 *)0x0;
  pcStack_148 = (char *)0x0;
  pcStack_14c = local_134;
  cVar1 = (**(code **)(*(int *)(DAT_105c5e90 + 4) + 0x38))(param_1,&DAT_103cd9f0);
  if (cVar1 == '\0') {
    Warning("Particles: Missing \'%s\'\n",param_1);
    if ((-1 < (int)puStack_144) && (pcStack_14c != (char *)0x0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(pcStack_14c);
    }
    return 0;
  }
  uVar2 = FUN_102ef570(&pcStack_14c,param_1,uStack_10,uStack_c);
  if ((-1 < (int)puStack_144) && (pcStack_14c != (char *)0x0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(pcStack_14c);
  }
  return uVar2;
}



void __fastcall FUN_102ef7f0(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iStack_21c;
  int *piStack_218;
  int iStack_214;
  int iStack_20c;
  int *local_208;
  undefined4 uStack_204;
  int iStack_200;
  int iStack_1fc;
  int *piStack_1f8;
  int iStack_1f4;
  undefined1 auStack_1f0 [4];
  int local_1ec;
  undefined4 uStack_148;
  int *piStack_13c;
  undefined4 uStack_138;
  char cStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int *piStack_120;
  undefined4 uStack_118;
  undefined4 uStack_bc;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  int *piStack_58;
  int iStack_4c;
  char cStack_4;
  
  iVar5 = param_1[0x40];
  if (iVar5 != 0) {
    local_208 = param_1;
    local_1ec = iVar5;
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"CParticleSystemMgr::DrawRenderCache",0,
               "Particle/Effect_Rendering",false,4);
    piVar3 = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    (**(code **)(*piVar3 + 0x50))(10);
    (**(code **)(*piVar3 + 0x54))();
    (**(code **)(*piVar3 + 0x7c))();
    uStack_204 = 8;
    iStack_200 = 0;
    iStack_20c = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0xe0);
    iStack_200 = 0;
    iVar11 = 0;
    piVar8 = piVar3;
    iStack_1fc = iStack_20c;
    if (0 < iVar5) {
      iStack_21c = 0;
      do {
        if (((int *)(iStack_21c + param_1[0x3d]))[4] != 0) {
          if (cStack_4 == '\0') {
            iVar5 = *(int *)(iStack_21c + param_1[0x3d]);
          }
          else {
            iVar5 = param_1[0x42];
          }
          FUN_102eecf0(iVar11,piVar8,&iStack_20c);
          iVar10 = iStack_200;
          if (iStack_200 != 0) {
            (**(code **)(*piVar8 + 0x24))(iVar5,0);
            FUN_100222d0();
            piVar4 = (int *)(**(code **)(*piVar8 + 0xe0))(1,0,0,0);
            piStack_1f8 = piVar4;
            if (0 < iVar10) {
              piVar6 = (int *)(iStack_20c + 0x14);
              iStack_214 = iStack_200;
              do {
                iVar10 = 0;
                FUN_1008c990(piVar4,2,piVar6[-5],piVar6[-4]);
                iVar5 = *piVar6;
                if (0 < iVar5) {
                  iVar7 = 0;
                  do {
                    iVar1 = piVar6[-3];
                    puVar9 = (undefined4 *)(iVar1 + iVar7);
                    (**(code **)(**(int **)(iVar1 + 4 + iVar7) + 0x30))
                              (*puVar9,puVar9[2],piStack_218,auStack_1f0,iVar10,
                               *(undefined4 *)(iVar1 + 0xc + iVar7),
                               *(undefined4 *)(iVar1 + 0x10 + iVar7));
                    iVar10 = iVar10 + puVar9[5];
                    iVar7 = iVar7 + 0x18;
                    iVar5 = iVar5 + -1;
                  } while (iVar5 != 0);
                  piVar8 = piStack_218;
                  piVar4 = piStack_1f8;
                }
                if (cStack_134 != '\0') {
                  switch(uStack_138) {
                  case 4:
                    iVar5 = iStack_4c * 2 + -2;
                    break;
                  case 5:
                    iVar5 = iStack_4c * 2;
                    break;
                  case 6:
                    iVar5 = iStack_4c * 3 + -6;
                    break;
                  case 7:
                    iVar5 = (int)(iStack_4c * 6 + (iStack_4c * 6 >> 0x1f & 3U)) >> 2;
                    break;
                  case 8:
                    iVar5 = 0;
                    break;
                  default:
                    iVar5 = iStack_4c;
                  }
                  FUN_100221b0(uStack_138,iVar5);
                }
                (**(code **)(*piStack_13c + 0x50))(iStack_4c,uStack_118,auStack_1f0);
                uStack_12c = 0;
                uStack_128 = 0;
                uStack_5c = 0;
                uStack_64 = 0;
                uStack_bc = 0xffffffff;
                uStack_148 = 0;
                (**(code **)(*piVar4 + 0x30))(0xffffffff,0);
                piVar6 = piVar6 + 7;
                iStack_214 = iStack_214 + -1;
              } while (iStack_214 != 0);
            }
            if ((piStack_58 != (int *)0x0) &&
               (cVar2 = (**(code **)(*piStack_58 + 8))(), cVar2 != '\0')) {
              (**(code **)(*piStack_58 + 0x10))();
            }
            if ((piStack_120 != (int *)0x0) &&
               (cVar2 = (**(code **)(*piStack_120 + 8))(), cVar2 != '\0')) {
              (**(code **)(*piStack_120 + 0x10))();
            }
            param_1 = piVar3;
          }
        }
        iVar11 = iVar11 + 1;
        iStack_21c = iStack_21c + 0x18;
      } while (iVar11 < iStack_1f4);
    }
    iVar5 = param_1[0x40];
    if (0 < iVar5) {
      iVar11 = 0;
      do {
        iVar10 = param_1[0x3d] + iVar11;
        iVar11 = iVar11 + 0x18;
        iVar5 = iVar5 + -1;
        *(undefined4 *)(iVar10 + 0x10) = 0;
      } while (iVar5 != 0);
    }
    (**(code **)(*piVar8 + 0x50))(10);
    (**(code **)(*piVar8 + 0x58))();
    FUN_102ede30();
    if ((-1 < (int)local_208) && (piVar3 != (int *)0x0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar3);
    }
    (**(code **)(*piVar8 + 0xc))();
    (**(code **)(*piVar8 + 4))();
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  return;
}



void FUN_102efba0(void)

{
  if (DAT_105c9204 == '\0') {
    DAT_105c9204 = 1;
    FUN_10311610();
    FUN_103015a0();
    FUN_102f6cf0();
    FUN_102f5500();
    FUN_102f14f0();
    return;
  }
  return;
}



void FUN_102efbd0(void)

{
  if (DAT_105c9205 == '\0') {
    DAT_105c9205 = 1;
    FUN_1031ae40();
    return;
  }
  return;
}



void __fastcall FUN_102efbf0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = 0;
  piVar4 = param_1;
  do {
    piVar4 = piVar4 + 1;
    if ((*piVar4 != 0) && (*(char *)(uVar3 + 0x144 + (int)param_1) == '\0')) {
      FUN_10046ec0(*piVar4);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x40);
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2 = puVar1;
  }
  *param_1 = 0;
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

int * __thiscall FUN_102efc50(int *param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iStack_130f0;
  int iStack_130ec;
  int iStack_130e8;
  undefined4 *puStack_130e4;
  undefined4 uStack_130e0;
  int *piStack_130dc;
  undefined4 uStack_130d8;
  int iStack_130d4;
  float fStack_130d0;
  undefined4 uStack_130cc;
  undefined4 uStack_130c8;
  int iStack_130c4;
  int iStack_130c0;
  float fStack_130bc;
  int iStack_130b8;
  int iStack_130b4;
  undefined1 auStack_130b0 [4];
  undefined4 uStack_130ac;
  undefined1 auStack_130a8 [4];
  undefined1 auStack_130a4 [4];
  undefined4 *puStack_130a0;
  float fStack_1309c;
  undefined4 auStack_13098 [8];
  undefined4 uStack_13078;
  undefined4 uStack_13074;
  undefined4 uStack_13070;
  undefined4 uStack_1306c;
  undefined4 auStack_13050 [8];
  undefined4 uStack_13030;
  undefined4 uStack_1302c;
  undefined4 uStack_13028;
  undefined4 uStack_13024;
  float afStack_13008 [1024];
  float afStack_12008 [1024];
  undefined4 auStack_11008 [17409];
  
  *param_1 = 0;
  piStack_130dc = param_1;
  _memset(param_1 + 1,0,0x100);
  _memset(param_1 + 0x41,0,0x40);
  _memset(param_1 + 0x51,0,0x40);
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    FUN_1006bf50(&iStack_130f0);
  }
  else {
    iStack_130f0 = 0;
    FUN_102e3d70(param_2,&DAT_103c6ab4,&iStack_130f0);
  }
  iStack_130b8 = (-(uint)(iStack_130f0 != 0) & 3) + 1;
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    FUN_1006bf50(&iStack_130f0);
  }
  else {
    iStack_130f0 = 0;
    FUN_102e3d70(param_2,&DAT_103c6ab4,&iStack_130f0);
  }
  iStack_130c0 = iStack_130f0;
  do {
    if (iStack_130c0 == 0) {
      iVar4 = 0;
      piVar8 = param_1;
      do {
        piVar8 = piVar8 + 1;
        if (*piVar8 != 0) {
          if (iVar4 != -1) {
            piVar8 = param_1 + 0x51;
            iVar6 = 0x40;
            piVar2 = param_1;
            do {
              piVar7 = piVar2 + 1;
              if (*piVar7 == 0) {
                *piVar7 = param_1[iVar4 + 1];
                *(undefined1 *)(piVar8 + -0x10) = *(undefined1 *)(iVar4 + 0x104 + (int)param_1);
                piVar2[0x61] = param_1[iVar4 + 0x61];
                *(undefined1 *)piVar8 = 1;
              }
              piVar8 = (int *)((int)piVar8 + 1);
              iVar6 = iVar6 + -1;
              piVar2 = piVar7;
            } while (iVar6 != 0);
          }
          return param_1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x40);
      return param_1;
    }
    iStack_130c0 = iStack_130c0 + -1;
    if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
      cVar3 = FUN_102e2a00(4);
      if (cVar3 != '\0') {
        if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
          iStack_130ec = *(int *)((param_2[3] - param_2[8]) + *param_2);
          param_2[3] = param_2[3] + 4;
        }
        else {
          FUN_100512d0(&iStack_130ec,(param_2[3] - param_2[8]) + *param_2,1);
          param_2[3] = param_2[3] + 4;
        }
        goto LAB_102efd96;
      }
      iStack_130ec = 0;
    }
    else {
      iStack_130ec = 0;
      FUN_102e3d70(param_2,&DAT_103c6ab4,&iStack_130ec);
LAB_102efd96:
      if ((iStack_130ec < 0) || (0x3f < iStack_130ec)) {
        Warning("sequence number %d too high in sheet file!!!\n",iStack_130ec);
        return param_1;
      }
    }
    iVar4 = iStack_130ec;
    if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
      FUN_1006bf50(&iStack_130c4);
    }
    else {
      iStack_130c4 = 0;
      FUN_102e3d70(param_2,&DAT_103c6ab4,&iStack_130c4);
    }
    *(bool *)((int)param_1 + iVar4 + 0x104) = iStack_130c4 != 0;
    if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
      FUN_1006bf50(&iStack_130d4);
    }
    else {
      iStack_130d4 = 0;
      FUN_102e3d70(param_2,&DAT_103c6ab4,&iStack_130d4);
    }
    param_1[iVar4 + 0x61] = iStack_130d4;
    iStack_130b4 = (-(uint)(iStack_130d4 != 1) & 0x3ff) + 1;
    iVar4 = FUN_10001090(iStack_130b4 * 0x44);
    piStack_130dc[iStack_130ec + 1] = iVar4;
    FUN_1015c8c0(auStack_130a4,&DAT_103c6998);
    iStack_130e8 = FUN_10362b70();
    fStack_130bc = 0.0;
    iStack_130f0 = 0;
    if (0 < iStack_130d4) {
      puStack_130e4 = auStack_11008 + 2;
      fStack_1309c = 1.0 / (float)iStack_130e8;
      do {
        iVar4 = iStack_130f0;
        if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
          cVar3 = FUN_102e2a00(4);
          if (cVar3 == '\0') {
            fStack_130d0 = 0.0;
          }
          else {
            fStack_130d0 = *(float *)((param_2[3] - param_2[8]) + *param_2);
            if ((*(byte *)(param_2 + 0xb) & 1) != 0) {
              FUN_1015c780(&fStack_130d0,&fStack_130d0,1);
            }
            param_2[3] = param_2[3] + 4;
          }
        }
        else {
          fStack_130d0 = 0.0;
          FUN_102e3d70(param_2,&DAT_103c6998,&fStack_130d0);
        }
        afStack_13008[iVar4] = (float)iStack_130f0;
        puStack_130a0 = puStack_130e4 + -2;
        afStack_12008[iVar4] = fStack_1309c * fStack_130bc * 1024.0;
        puStack_130e4[0xe] = 0;
        if (0 < iStack_130b8) {
          iStack_130e8 = iStack_130b8;
          puVar5 = puStack_130e4;
          do {
            if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
              cVar3 = FUN_102e2a00(4);
              if (cVar3 == '\0') {
                uStack_130e0 = 0;
              }
              else {
                uStack_130e0 = *(undefined4 *)((param_2[3] - param_2[8]) + *param_2);
                if ((*(byte *)(param_2 + 0xb) & 1) != 0) {
                  FUN_1015c780(&uStack_130e0,&uStack_130e0,1);
                }
                param_2[3] = param_2[3] + 4;
              }
            }
            else {
              uStack_130e0 = 0;
              FUN_102e3d70(param_2,&DAT_103c6998,&uStack_130e0);
            }
            bVar1 = *(byte *)((int)param_2 + 0x15);
            puVar5[-2] = uStack_130e0;
            if ((bVar1 & 1) == 0) {
              cVar3 = FUN_102e2a00(4);
              if (cVar3 == '\0') {
                uStack_130cc = 0;
              }
              else {
                uStack_130cc = *(undefined4 *)((param_2[3] - param_2[8]) + *param_2);
                if ((*(byte *)(param_2 + 0xb) & 1) != 0) {
                  FUN_1015c780(&uStack_130cc,&uStack_130cc,1);
                }
                param_2[3] = param_2[3] + 4;
              }
            }
            else {
              uStack_130cc = 0;
              FUN_102e3d70(param_2,&DAT_103c6998,&uStack_130cc);
            }
            bVar1 = *(byte *)((int)param_2 + 0x15);
            puVar5[-1] = uStack_130cc;
            if ((bVar1 & 1) == 0) {
              cVar3 = FUN_102e2a00(4);
              if (cVar3 == '\0') {
                uStack_130d8 = 0;
              }
              else {
                uStack_130d8 = *(undefined4 *)((param_2[3] - param_2[8]) + *param_2);
                if ((*(byte *)(param_2 + 0xb) & 1) != 0) {
                  FUN_1015c780(&uStack_130d8,&uStack_130d8,1);
                }
                param_2[3] = param_2[3] + 4;
              }
            }
            else {
              uStack_130d8 = 0;
              FUN_102e3d70(param_2,&DAT_103c6998,&uStack_130d8);
            }
            bVar1 = *(byte *)((int)param_2 + 0x15);
            *puVar5 = uStack_130d8;
            if ((bVar1 & 1) == 0) {
              cVar3 = FUN_102e2a00(4);
              if (cVar3 == '\0') {
                uStack_130c8 = 0;
              }
              else {
                uStack_130c8 = *(undefined4 *)((param_2[3] - param_2[8]) + *param_2);
                if ((*(byte *)(param_2 + 0xb) & 1) != 0) {
                  FUN_1015c780(&uStack_130c8,&uStack_130c8,1);
                }
                param_2[3] = param_2[3] + 4;
              }
            }
            else {
              uStack_130c8 = 0;
              FUN_102e3d70(param_2,&DAT_103c6998,&uStack_130c8);
            }
            iStack_130e8 = iStack_130e8 + -1;
            puVar5[1] = uStack_130c8;
            puVar5 = puVar5 + 8;
          } while (iStack_130e8 != 0);
          iStack_130e8 = 0;
          iVar4 = iStack_130f0;
        }
        if (iStack_130b8 == 1) {
          puVar5 = puStack_130a0;
          puVar9 = puStack_130a0 + 8;
          for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar9 = puVar9 + 1;
          }
          iVar4 = iStack_130f0;
        }
        fStack_130bc = fStack_130d0 + fStack_130bc;
        puStack_130e4 = puStack_130e4 + 0x11;
        iStack_130f0 = iVar4 + 1;
        piStack_130dc[iStack_130ec + 0xa1] = (int)fStack_130bc;
      } while (iStack_130f0 < iStack_130d4);
    }
    puStack_130e4 = (undefined4 *)0x0;
    param_1 = piStack_130dc;
    if (0 < iStack_130b4) {
      iStack_130e8 = 0;
      do {
        FUN_1034d3a0(afStack_12008,afStack_13008,iStack_130d4,0x400,(float)(int)puStack_130e4,
                     CONCAT31((int3)((uint)auStack_130a8 >> 8),
                              *(char *)(iStack_130ec + 0x104 + (int)piStack_130dc) == '\0'),
                     auStack_130a8,auStack_130b0,&uStack_130ac);
        iVar4 = FUN_10362b70();
        puVar5 = auStack_11008 + iVar4 * 0x11;
        puVar9 = auStack_13098;
        for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        iVar4 = FUN_10362b70();
        puVar5 = auStack_11008 + iVar4 * 0x11;
        puVar9 = auStack_13050;
        for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar5 = (undefined4 *)(piStack_130dc[iStack_130ec + 1] + iStack_130e8);
        puVar5[0x10] = uStack_130ac;
        *puVar5 = auStack_13098[0];
        puVar5[1] = auStack_13098[1];
        puVar5[2] = auStack_13098[2];
        puVar5[3] = auStack_13098[3];
        puVar5[4] = auStack_13050[0];
        puVar5[5] = auStack_13050[1];
        puVar5[6] = auStack_13050[2];
        puVar5[7] = auStack_13050[3];
        puVar5[8] = uStack_13078;
        puVar5[9] = uStack_13074;
        puVar5[10] = uStack_13070;
        puVar5[0xb] = uStack_1306c;
        puVar5[0xc] = uStack_13030;
        puVar5[0xd] = uStack_1302c;
        puVar5[0xe] = uStack_13028;
        puVar5[0xf] = uStack_13024;
        puStack_130e4 = (undefined4 *)((int)puStack_130e4 + 1);
        iStack_130e8 = iStack_130e8 + 0x44;
        param_1 = piStack_130dc;
      } while ((int)puStack_130e4 < iStack_130b4);
    }
  } while( true );
}



void __thiscall FUN_102f0360(int param_1,float *param_2,float *param_3,char param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  if (param_4 == '\0') {
    *param_2 = *param_3;
    fVar2 = param_3[2];
    param_2[1] = param_3[1];
    param_2[2] = fVar2;
    return;
  }
  iVar13 = *(int *)(param_1 + 0x60) + -1;
  iVar12 = param_5;
  if (iVar13 <= param_5) {
    iVar12 = iVar13;
  }
  iVar11 = *(int *)(param_1 + 100);
  pfVar1 = (float *)(iVar12 * 0x5c + 0x24 + iVar11);
  fVar2 = param_3[2];
  fVar3 = pfVar1[1];
  fVar4 = pfVar1[2];
  iVar12 = param_5;
  if (iVar13 <= param_5) {
    iVar12 = iVar13;
  }
  fVar5 = param_3[1];
  iVar12 = iVar12 * 0x5c;
  fVar6 = *(float *)(iVar12 + 0x1c + iVar11);
  fVar7 = *(float *)(iVar12 + 0x20 + iVar11);
  if (param_5 < iVar13) {
    iVar13 = param_5;
  }
  fVar8 = *param_3;
  iVar13 = iVar13 * 0x5c;
  fVar9 = *(float *)(iVar13 + 0x34 + iVar11);
  fVar10 = *(float *)(iVar13 + 0x38 + iVar11);
  *param_2 = *(float *)(iVar13 + 0x30 + iVar11) * fVar8 + *(float *)(iVar12 + 0x18 + iVar11) * fVar5
             + *pfVar1 * fVar2;
  param_2[1] = fVar9 * fVar8 + fVar6 * fVar5 + fVar3 * fVar2;
  param_2[2] = fVar10 * fVar8 + fVar7 * fVar5 + fVar4 * fVar2;
  return;
}



uint __thiscall FUN_102f0440(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar16;
  float fVar17;
  undefined1 auVar15 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float local_13c;
  float local_138;
  float local_134;
  undefined1 local_130 [80];
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  
  local_e0 = *(float *)(param_1 + 0x2c);
  local_d0 = *(float *)(param_1 + 0x30);
  local_90 = *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c);
  uVar4 = *(uint *)(param_4 + 0x174) / 0xc;
  pfVar2 = (float *)(uVar4 * param_2);
  local_80 = *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30);
  pfVar5 = (float *)((int)pfVar2 * 0x30 + *(int *)(param_4 + 0xc4));
  fStack_dc = local_e0;
  fStack_d8 = local_e0;
  fStack_d4 = local_e0;
  fStack_cc = local_d0;
  fStack_c8 = local_d0;
  fStack_c4 = local_d0;
  fStack_8c = local_90;
  fStack_88 = local_90;
  fStack_84 = local_90;
  fStack_7c = local_80;
  fStack_78 = local_80;
  fStack_74 = local_80;
  if (*(char *)(param_1 + 0x44) == '\0') {
    FUN_102e9fc0(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_4 + 0x24),&local_13c);
    puVar1 = (undefined4 *)(param_1 + 0x34);
    param_1 = param_1 + 0x38;
    pfVar2 = (float *)FUN_102f0360(local_130,param_1,1,*puVar1);
    local_13c = *pfVar2 + local_13c;
    local_138 = pfVar2[1] + local_138;
    local_134 = pfVar2[2] + local_134;
  }
  else {
    local_13c = *(float *)(param_1 + 0x38);
    local_138 = *(float *)(param_1 + 0x3c);
    local_134 = *(float *)(param_1 + 0x40);
  }
  uVar3 = (uint)pfVar2 & 0xffffff00;
  do {
    fVar19 = *pfVar5 - local_13c;
    fVar20 = pfVar5[1] - local_13c;
    fVar21 = pfVar5[2] - local_13c;
    fVar22 = pfVar5[3] - local_13c;
    fVar23 = pfVar5[4] - local_138;
    fVar24 = pfVar5[5] - local_138;
    fVar25 = pfVar5[6] - local_138;
    fVar26 = pfVar5[7] - local_138;
    fVar27 = pfVar5[8] - local_134;
    fVar28 = pfVar5[9] - local_134;
    fVar29 = pfVar5[10] - local_134;
    fVar30 = pfVar5[0xb] - local_134;
    auVar15._0_4_ = fVar23 * fVar23 + fVar19 * fVar19 + fVar27 * fVar27;
    auVar15._4_4_ = fVar24 * fVar24 + fVar20 * fVar20 + fVar28 * fVar28;
    auVar15._8_4_ = fVar25 * fVar25 + fVar21 * fVar21 + fVar29 * fVar29;
    auVar15._12_4_ = fVar26 * fVar26 + fVar22 * fVar22 + fVar30 * fVar30;
    uVar6 = -(uint)(auVar15._0_4_ < local_90);
    uVar8 = -(uint)(auVar15._4_4_ < fStack_8c);
    uVar10 = -(uint)(auVar15._8_4_ < fStack_88);
    uVar12 = -(uint)(auVar15._12_4_ < fStack_84);
    uVar7 = -(uint)(local_80 < auVar15._0_4_);
    uVar9 = -(uint)(fStack_7c < auVar15._4_4_);
    uVar11 = -(uint)(fStack_78 < auVar15._8_4_);
    uVar13 = -(uint)(fStack_74 < auVar15._12_4_);
    auVar31._4_4_ = uVar8;
    auVar31._0_4_ = uVar6;
    auVar31._8_4_ = uVar10;
    auVar31._12_4_ = uVar12;
    auVar33._4_4_ = uVar9;
    auVar33._0_4_ = uVar7;
    auVar33._8_4_ = uVar11;
    auVar33._12_4_ = uVar13;
    param_1 = movmskps(param_1,auVar31 | auVar33);
    if (param_1 != 0) {
      auVar32._0_8_ =
           CONCAT44(-(uint)(auVar15._4_4_ == 0.0),-(uint)(auVar15._0_4_ == 0.0)) &
           0x3400000034000000;
      auVar32._8_4_ = -(uint)(auVar15._8_4_ == 0.0) & 0x34000000;
      auVar32._12_4_ = -(uint)(auVar15._12_4_ == 0.0) & 0x34000000;
      auVar33 = rsqrtps(auVar32 | auVar15,auVar32 | auVar15);
      fVar14 = auVar33._0_4_;
      fVar16 = auVar33._4_4_;
      fVar17 = auVar33._8_4_;
      fVar18 = auVar33._12_4_;
      fVar14 = (3.0 - fVar14 * fVar14 * auVar15._0_4_) * fVar14 * 0.5;
      fVar16 = (3.0 - fVar16 * fVar16 * auVar15._4_4_) * fVar16 * 0.5;
      fVar17 = (3.0 - fVar17 * fVar17 * auVar15._8_4_) * fVar17 * 0.5;
      fVar18 = (3.0 - fVar18 * fVar18 * auVar15._12_4_) * fVar18 * 0.5;
      *pfVar5 = (float)(~uVar6 & (~uVar7 & (uint)*pfVar5 |
                                 (uint)(fVar19 * fVar14 * local_d0 + local_13c) & uVar7) |
                       (uint)(fVar19 * fVar14 * local_e0 + local_13c) & uVar6);
      pfVar5[1] = (float)(~uVar8 & (~uVar9 & (uint)pfVar5[1] |
                                   (uint)(fVar20 * fVar16 * fStack_cc + local_13c) & uVar9) |
                         (uint)(fVar20 * fVar16 * fStack_dc + local_13c) & uVar8);
      pfVar5[2] = (float)(~uVar10 & (~uVar11 & (uint)pfVar5[2] |
                                    (uint)(fVar21 * fVar17 * fStack_c8 + local_13c) & uVar11) |
                         (uint)(fVar21 * fVar17 * fStack_d8 + local_13c) & uVar10);
      pfVar5[3] = (float)(~uVar12 & (~uVar13 & (uint)pfVar5[3] |
                                    (uint)(fVar22 * fVar18 * fStack_c4 + local_13c) & uVar13) |
                         (uint)(fVar22 * fVar18 * fStack_d4 + local_13c) & uVar12);
      pfVar5[4] = (float)(~uVar6 & (~uVar7 & (uint)pfVar5[4] |
                                   (uint)(local_138 + fVar23 * fVar14 * local_d0) & uVar7) |
                         (uint)(local_138 + fVar23 * fVar14 * local_e0) & uVar6);
      pfVar5[5] = (float)(~uVar8 & (~uVar9 & (uint)pfVar5[5] |
                                   (uint)(local_138 + fVar24 * fVar16 * fStack_cc) & uVar9) |
                         (uint)(local_138 + fVar24 * fVar16 * fStack_dc) & uVar8);
      pfVar5[6] = (float)(~uVar10 & (~uVar11 & (uint)pfVar5[6] |
                                    (uint)(local_138 + fVar25 * fVar17 * fStack_c8) & uVar11) |
                         (uint)(local_138 + fVar25 * fVar17 * fStack_d8) & uVar10);
      pfVar5[7] = (float)(~uVar12 & (~uVar13 & (uint)pfVar5[7] |
                                    (uint)(local_138 + fVar26 * fVar18 * fStack_c4) & uVar13) |
                         (uint)(local_138 + fVar26 * fVar18 * fStack_d4) & uVar12);
      pfVar5[8] = (float)(~uVar6 & (~uVar7 & (uint)pfVar5[8] |
                                   (uint)(local_134 + fVar27 * fVar14 * local_d0) & uVar7) |
                         (uint)(local_134 + fVar27 * fVar14 * local_e0) & uVar6);
      pfVar5[9] = (float)(~uVar8 & (~uVar9 & (uint)pfVar5[9] |
                                   (uint)(local_134 + fVar28 * fVar16 * fStack_cc) & uVar9) |
                         (uint)(local_134 + fVar28 * fVar16 * fStack_dc) & uVar8);
      pfVar5[10] = (float)(~uVar10 & (~uVar11 & (uint)pfVar5[10] |
                                     (uint)(local_134 + fVar29 * fVar17 * fStack_c8) & uVar11) |
                          (uint)(local_134 + fVar29 * fVar17 * fStack_d8) & uVar10);
      pfVar5[0xb] = (float)(~uVar12 & (~uVar13 & (uint)pfVar5[0xb] |
                                      (uint)(local_134 + fVar30 * fVar18 * fStack_c4) & uVar13) |
                           (uint)(local_134 + fVar30 * fVar18 * fStack_d4) & uVar12);
      uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
    }
    pfVar5 = pfVar5 + uVar4 * 0xc;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return uVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined ** FUN_102f0770(void)

{
  if ((_DAT_105c9228 & 1) == 0) {
    _DAT_105c9228 = _DAT_105c9228 | 1;
    _DAT_10524c20 = 3;
    _DAT_10524c24 = 4;
    _DAT_10524c28 = 4;
    _DAT_10524c2c = 0;
    _DAT_10524c30 = 0;
    _DAT_10524c34 = 0;
    _DAT_10524c38 = "operator end fadein";
    _DAT_10524c3c = &DAT_103b6c60;
    _DAT_10524c40 = 3;
    _DAT_10524c44 = 8;
    _DAT_10524c48 = 4;
    _DAT_10524c4c = 0;
    _DAT_10524c50 = 0;
    _DAT_10524c54 = 0;
    _DAT_10524c58 = "operator start fadeout";
    _DAT_10524c5c = &DAT_103b6c60;
    _DAT_10524c60 = 3;
    _DAT_10524c64 = 0xc;
    _DAT_10524c68 = 4;
    _DAT_10524c6c = 0;
    _DAT_10524c70 = 0;
    _DAT_10524c74 = 0;
    _DAT_10524c78 = "operator end fadeout";
    _DAT_10524c7c = &DAT_103b6c60;
    _DAT_10524c80 = 3;
    _DAT_10524c84 = 0x10;
    _DAT_10524c88 = 4;
    _DAT_10524c8c = 0;
    _DAT_10524c90 = 0;
    _DAT_10524c94 = 0;
    _DAT_10524c98 = "operator fade oscillate";
    _DAT_10524c9c = &DAT_103b6c60;
    _DAT_10524ca0 = 3;
    _DAT_10524ca4 = 0x14;
    _DAT_10524ca8 = 4;
    _DAT_10524cac = 0;
    _DAT_10524cb0 = 0;
    _DAT_10524cb4 = 0;
    _DAT_10524cb8 = "minimum distance";
    _DAT_10524cbc = &DAT_103b6c60;
    _DAT_10524cc0 = 3;
    _DAT_10524cc4 = 0x2c;
    _DAT_10524cc8 = 4;
    _DAT_10524ccc = 0;
    _DAT_10524cd0 = 0;
    _DAT_10524cd4 = 0;
    _DAT_10524cd8 = "maximum distance";
    _DAT_10524cdc = &DAT_103ca860;
    _DAT_10524ce0 = 3;
    _DAT_10524ce4 = 0x30;
    _DAT_10524ce8 = 4;
    _DAT_10524cec = 0;
    _DAT_10524cf0 = 0;
    _DAT_10524cf4 = 0;
    _DAT_10524cf8 = "control point number";
    _DAT_10524cfc = &DAT_103b6c60;
    _DAT_10524d00 = 2;
    _DAT_10524d04 = 0x34;
    _DAT_10524d08 = 4;
    _DAT_10524d0c = 0;
    _DAT_10524d10 = 0;
    _DAT_10524d14 = 0;
    _DAT_10524d18 = "offset of center";
    _DAT_10524d1c = "0 0 0";
    _DAT_10524d20 = 10;
    _DAT_10524d24 = 0x38;
    _DAT_10524d28 = 0xc;
    _DAT_10524d2c = 0;
    _DAT_10524d30 = 0;
    _DAT_10524d34 = 0;
    _DAT_10524d38 = "global center point";
    _DAT_10524d3c = &DAT_103b6c60;
    _DAT_10524d40 = 4;
    _DAT_10524d44 = 0x44;
    _DAT_10524d48 = 1;
    _DAT_10524d4c = 0;
    _DAT_10524d50 = 0;
    _DAT_10524d54 = 0;
    _DAT_10524d58 = 0;
    _DAT_10524d5c = 0;
    _DAT_10524d60 = 0;
    _DAT_10524d64 = 0;
    _DAT_10524d68 = 0;
    _DAT_10524d6c = 0;
    _DAT_10524d70 = 0;
    _DAT_10524d74 = 0;
  }
  return &PTR_s_operator_start_fadein_10524c18;
}



void FUN_102f14f0(void)

{
  FUN_102ed2e0(6,&PTR_PTR_10525620);
  FUN_102ed2e0(6,&PTR_PTR_10525658);
  FUN_102ed2e0(6,&PTR_PTR_105256a4);
  FUN_102ed2e0(6,&PTR_PTR_105256c0);
  FUN_102ed2e0(6,&PTR_PTR_1052563c);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_102f1550(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  undefined2 extraout_var;
  undefined4 uVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar22;
  float fVar23;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint uVar29;
  float fVar33;
  float fVar36;
  uint uVar37;
  float fVar38;
  float fVar41;
  uint uVar42;
  float fVar43;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar34;
  float fVar35;
  float fVar39;
  float fVar40;
  float fVar44;
  float fVar45;
  undefined1 auVar32 [16];
  float fVar46;
  uint uVar47;
  float fVar48;
  float fVar51;
  float fVar52;
  undefined1 auVar49 [16];
  float fVar53;
  undefined1 auVar50 [16];
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  undefined1 auVar63 [16];
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float *local_230;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_20c;
  float local_208;
  float local_204;
  undefined1 local_200 [16];
  undefined4 local_1f0;
  uint uStack_1ec;
  undefined8 uStack_1e8;
  
  uVar10 = *(uint *)(param_4 + 0x174) / 0xc;
  uStack_1ec = uVar10;
  pfVar14 = (float *)(*(int *)(param_4 + 0xc4) + uVar10 * param_2 * 0x30);
  uVar10 = *(uint *)(param_4 + 0x194) >> 2;
  local_230 = (float *)(*(int *)(param_4 + 0xe4) + uVar10 * param_2 * 0x10);
  FUN_102ea710(param_1 + 0x3c,*(undefined4 *)(param_4 + 0x24),&local_21c,&local_228,&local_20c);
  fVar4 = *(float *)(param_1 + 0x50);
  fVar1 = *(float *)(param_4 + 0x24);
  if (fVar4 < 0.001) {
    fVar4 = 0.001;
  }
  fVar4 = 1.0 / fVar4;
  bVar6 = true;
  fVar5 = *(float *)(param_1 + 0x34);
  fVar2 = *(float *)(param_1 + 0x30);
  auVar20._0_8_ = CONCAT44(fVar2,fVar2);
  auVar20._8_4_ = fVar2;
  auVar20._12_4_ = fVar2;
  local_200._8_4_ = fVar2;
  local_200._0_8_ = auVar20._0_8_;
  local_200._12_4_ = fVar2;
  if (!NAN(fVar5) && 0.0 < fVar5 != (fVar5 == 0.0)) {
    bVar6 = *(float *)(param_1 + 0x30) == *(float *)(param_1 + 0x34);
    local_200._4_4_ = *(undefined4 *)(param_1 + 0x34);
    local_200._0_4_ = local_200._4_4_;
    local_200._8_4_ = local_200._4_4_;
    local_200._12_4_ = local_200._4_4_;
  }
  fVar5 = *(float *)(param_1 + 0x38);
  fVar25 = local_200._0_4_;
  fVar33 = local_200._4_4_;
  fVar38 = local_200._8_4_;
  fVar43 = local_200._12_4_;
  uVar11 = CONCAT22(extraout_var,
                    (ushort)(0.0 < fVar5) << 8 | (ushort)NAN(fVar5) << 10 |
                    (ushort)(fVar5 == 0.0) << 0xe);
  auVar49 = local_200;
  if (!NAN(fVar5) && 0.0 < fVar5 != (fVar5 == 0.0)) {
    uVar11 = 0;
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    bVar6 = (bool)(bVar6 & *(float *)(param_1 + 0x30) == *(float *)(param_1 + 0x38));
    auVar49._4_4_ = uVar3;
    auVar49._0_4_ = uVar3;
    auVar49._8_4_ = uVar3;
    auVar49._12_4_ = uVar3;
  }
  fVar5 = *(float *)(param_1 + 0x2c);
  fVar7 = local_228 - local_21c;
  fVar8 = local_224 - local_218;
  fVar54 = fVar5 * fVar5;
  auVar30 = maxps(local_200,auVar49);
  auVar30 = maxps(auVar20,auVar30);
  fVar9 = local_220 - local_214;
  fVar64 = auVar30._0_4_;
  fVar65 = auVar30._4_4_;
  fVar66 = auVar30._8_4_;
  fVar67 = auVar30._12_4_;
  local_20c = local_20c - local_228;
  local_208 = local_208 - local_224;
  local_204 = local_204 - local_220;
  do {
    auVar31._0_4_ = (fVar1 - *local_230) * fVar4;
    auVar31._4_4_ = (fVar1 - local_230[1]) * fVar4;
    auVar31._8_4_ = (fVar1 - local_230[2]) * fVar4;
    auVar31._12_4_ = (fVar1 - local_230[3]) * fVar4;
    auVar20 = minps(_DAT_104c9a00,auVar31);
    fVar19 = auVar20._0_4_;
    fVar22 = auVar20._4_4_;
    fVar23 = auVar20._8_4_;
    fVar24 = auVar20._12_4_;
    fVar26 = fVar7 * fVar19 + local_21c;
    fVar34 = fVar7 * fVar22 + local_21c;
    fVar39 = fVar7 * fVar23 + local_21c;
    fVar44 = fVar7 * fVar24 + local_21c;
    fVar48 = fVar8 * fVar19 + local_218;
    fVar51 = fVar8 * fVar22 + local_218;
    fVar52 = fVar8 * fVar23 + local_218;
    fVar53 = fVar8 * fVar24 + local_218;
    fVar55 = fVar9 * fVar19 + local_214;
    fVar57 = fVar9 * fVar22 + local_214;
    fVar59 = fVar9 * fVar23 + local_214;
    fVar61 = fVar9 * fVar24 + local_214;
    fVar26 = ((local_20c * fVar19 + local_228) - fVar26) * fVar19 + fVar26;
    fVar34 = ((local_20c * fVar22 + local_228) - fVar34) * fVar22 + fVar34;
    fVar39 = ((local_20c * fVar23 + local_228) - fVar39) * fVar23 + fVar39;
    fVar44 = ((local_20c * fVar24 + local_228) - fVar44) * fVar24 + fVar44;
    fVar48 = ((local_208 * fVar19 + local_224) - fVar48) * fVar19 + fVar48;
    fVar51 = ((local_208 * fVar22 + local_224) - fVar51) * fVar22 + fVar51;
    fVar52 = ((local_208 * fVar23 + local_224) - fVar52) * fVar23 + fVar52;
    fVar53 = ((local_208 * fVar24 + local_224) - fVar53) * fVar24 + fVar53;
    fVar27 = pfVar14[4] - fVar48;
    fVar35 = pfVar14[5] - fVar51;
    fVar40 = pfVar14[6] - fVar52;
    fVar45 = pfVar14[7] - fVar53;
    auVar63._0_4_ = ((local_204 * fVar19 + local_220) - fVar55) * fVar19 + fVar55;
    auVar63._4_4_ = ((local_204 * fVar22 + local_220) - fVar57) * fVar22 + fVar57;
    auVar63._8_4_ = ((local_204 * fVar23 + local_220) - fVar59) * fVar23 + fVar59;
    auVar63._12_4_ = ((local_204 * fVar24 + local_220) - fVar61) * fVar24 + fVar61;
    fVar55 = pfVar14[8] - auVar63._0_4_;
    fVar57 = pfVar14[9] - auVar63._4_4_;
    fVar59 = pfVar14[10] - auVar63._8_4_;
    fVar61 = pfVar14[0xb] - auVar63._12_4_;
    fVar56 = *pfVar14 - fVar26;
    fVar58 = pfVar14[1] - fVar34;
    fVar60 = pfVar14[2] - fVar39;
    fVar62 = pfVar14[3] - fVar44;
    auVar50._0_4_ = fVar27 * fVar27 + fVar56 * fVar56 + fVar55 * fVar55;
    auVar50._4_4_ = fVar35 * fVar35 + fVar58 * fVar58 + fVar57 * fVar57;
    auVar50._8_4_ = fVar40 * fVar40 + fVar60 * fVar60 + fVar59 * fVar59;
    auVar50._12_4_ = fVar45 * fVar45 + fVar62 * fVar62 + fVar61 * fVar61;
    auVar32._4_4_ = -(uint)(fVar65 * fVar65 < auVar50._4_4_);
    auVar32._0_4_ = -(uint)(fVar64 * fVar64 < auVar50._0_4_);
    auVar32._8_4_ = -(uint)(fVar66 * fVar66 < auVar50._8_4_);
    auVar32._12_4_ = -(uint)(fVar67 * fVar67 < auVar50._12_4_);
    pfVar12 = local_230;
    if ((!bVar6) && (pfVar12 = (float *)movmskps(local_230,auVar32), pfVar12 == (float *)0x0)) {
      fVar28 = fVar19 * (fVar25 - fVar2) + fVar2;
      fVar36 = fVar22 * (fVar33 - fVar2) + fVar2;
      fVar41 = fVar23 * (fVar38 - fVar2) + fVar2;
      fVar46 = fVar24 * (fVar43 - fVar2) + fVar2;
      auVar30._0_4_ = ((fVar19 * (auVar49._0_4_ - fVar25) + fVar25) - fVar28) * fVar19 + fVar28;
      auVar30._4_4_ = ((fVar22 * (auVar49._4_4_ - fVar33) + fVar33) - fVar36) * fVar22 + fVar36;
      auVar30._8_4_ = ((fVar23 * (auVar49._8_4_ - fVar38) + fVar38) - fVar41) * fVar23 + fVar41;
      auVar30._12_4_ = ((fVar24 * (auVar49._12_4_ - fVar43) + fVar43) - fVar46) * fVar24 + fVar46;
      auVar32._4_4_ = -(uint)(auVar30._4_4_ * auVar30._4_4_ < auVar50._4_4_);
      auVar32._0_4_ = -(uint)(auVar30._0_4_ * auVar30._0_4_ < auVar50._0_4_);
      auVar32._8_4_ = -(uint)(auVar30._8_4_ * auVar30._8_4_ < auVar50._8_4_);
      auVar32._12_4_ = -(uint)(auVar30._12_4_ * auVar30._12_4_ < auVar50._12_4_);
    }
    uVar15 = -(uint)(auVar50._0_4_ < fVar54);
    uVar16 = -(uint)(auVar50._4_4_ < fVar54);
    uVar17 = -(uint)(auVar50._8_4_ < fVar54);
    uVar18 = -(uint)(auVar50._12_4_ < fVar54);
    auVar21._4_4_ = uVar16;
    auVar21._0_4_ = uVar15;
    auVar21._8_4_ = uVar17;
    auVar21._12_4_ = uVar18;
    iVar13 = movmskps(pfVar12,auVar21 | auVar32);
    if (iVar13 != 0) {
      auVar20 = rsqrtps(auVar63,auVar50);
      fVar19 = auVar20._0_4_;
      fVar22 = auVar20._4_4_;
      fVar23 = auVar20._8_4_;
      fVar24 = auVar20._12_4_;
      fVar19 = (3.0 - fVar19 * fVar19 * auVar50._0_4_) * fVar19 * 0.5;
      fVar22 = (3.0 - fVar22 * fVar22 * auVar50._4_4_) * fVar22 * 0.5;
      fVar23 = (3.0 - fVar23 * fVar23 * auVar50._8_4_) * fVar23 * 0.5;
      fVar24 = (3.0 - fVar24 * fVar24 * auVar50._12_4_) * fVar24 * 0.5;
      fVar28 = auVar30._0_4_;
      fVar36 = auVar30._4_4_;
      fVar41 = auVar30._8_4_;
      fVar46 = auVar30._12_4_;
      uVar29 = auVar32._0_4_;
      uVar37 = auVar32._4_4_;
      uVar42 = auVar32._8_4_;
      uVar47 = auVar32._12_4_;
      *pfVar14 = (float)(~uVar15 & (~uVar29 & (uint)*pfVar14 |
                                   (uint)(fVar56 * fVar19 * fVar28 + fVar26) & uVar29) |
                        (uint)(fVar56 * fVar19 * fVar5 + fVar26) & uVar15);
      pfVar14[1] = (float)(~uVar16 & (~uVar37 & (uint)pfVar14[1] |
                                     (uint)(fVar58 * fVar22 * fVar36 + fVar34) & uVar37) |
                          (uint)(fVar58 * fVar22 * fVar5 + fVar34) & uVar16);
      pfVar14[2] = (float)(~uVar17 & (~uVar42 & (uint)pfVar14[2] |
                                     (uint)(fVar60 * fVar23 * fVar41 + fVar39) & uVar42) |
                          (uint)(fVar60 * fVar23 * fVar5 + fVar39) & uVar17);
      pfVar14[3] = (float)(~uVar18 & (~uVar47 & (uint)pfVar14[3] |
                                     (uint)(fVar62 * fVar24 * fVar46 + fVar44) & uVar47) |
                          (uint)(fVar62 * fVar24 * fVar5 + fVar44) & uVar18);
      pfVar14[4] = (float)(~uVar15 & ((uint)(fVar48 + fVar27 * fVar19 * fVar28) & uVar29 |
                                     ~uVar29 & (uint)pfVar14[4]) |
                          (uint)(fVar48 + fVar27 * fVar19 * fVar5) & uVar15);
      pfVar14[5] = (float)(~uVar16 & ((uint)(fVar51 + fVar35 * fVar22 * fVar36) & uVar37 |
                                     ~uVar37 & (uint)pfVar14[5]) |
                          (uint)(fVar51 + fVar35 * fVar22 * fVar5) & uVar16);
      pfVar14[6] = (float)(~uVar17 & ((uint)(fVar52 + fVar40 * fVar23 * fVar41) & uVar42 |
                                     ~uVar42 & (uint)pfVar14[6]) |
                          (uint)(fVar52 + fVar40 * fVar23 * fVar5) & uVar17);
      pfVar14[7] = (float)(~uVar18 & ((uint)(fVar53 + fVar45 * fVar24 * fVar46) & uVar47 |
                                     ~uVar47 & (uint)pfVar14[7]) |
                          (uint)(fVar53 + fVar45 * fVar24 * fVar5) & uVar18);
      pfVar14[8] = (float)(~uVar15 & ((uint)(auVar63._0_4_ + fVar55 * fVar19 * fVar28) & uVar29 |
                                     ~uVar29 & (uint)pfVar14[8]) |
                          (uint)(auVar63._0_4_ + fVar55 * fVar19 * fVar5) & uVar15);
      pfVar14[9] = (float)(~uVar16 & ((uint)(auVar63._4_4_ + fVar57 * fVar22 * fVar36) & uVar37 |
                                     ~uVar37 & (uint)pfVar14[9]) |
                          (uint)(auVar63._4_4_ + fVar57 * fVar22 * fVar5) & uVar16);
      pfVar14[10] = (float)(~uVar17 & ((uint)(auVar63._8_4_ + fVar59 * fVar23 * fVar41) & uVar42 |
                                      ~uVar42 & (uint)pfVar14[10]) |
                           (uint)(auVar63._8_4_ + fVar59 * fVar23 * fVar5) & uVar17);
      pfVar14[0xb] = (float)(~uVar18 & ((uint)(auVar63._12_4_ + fVar61 * fVar24 * fVar46) & uVar47 |
                                       ~uVar47 & (uint)pfVar14[0xb]) |
                            (uint)(auVar63._12_4_ + fVar61 * fVar24 * fVar5) & uVar18);
      uVar11 = CONCAT31((int3)((uint)uVar11 >> 8),1);
    }
    local_230 = local_230 + uVar10 * 4;
    pfVar14 = pfVar14 + uStack_1ec * 0xc;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return uVar11;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __thiscall FUN_102f1b60(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar16;
  float fVar17;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar18;
  float *local_a4;
  float *local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float fStack_64;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar4 = *(uint *)(param_4 + 0x174) / 0xc;
  local_a4 = (float *)(*(int *)(param_4 + 0xc4) + uVar4 * param_2 * 0x30);
  uVar7 = *(uint *)(param_4 + 0x180) >> 2;
  local_90 = (float *)(*(int *)(param_4 + 0xd0) + uVar7 * param_2 * 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  pfVar5 = (float *)FUN_102f0360(&local_88,param_1 + 0x38,
                                 CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(param_1 + 0x49) == '\0'
                                         ),uVar1);
  fStack_34 = *pfVar5;
  fStack_14 = pfVar5[2];
  fStack_24 = pfVar5[1];
  auVar14._0_4_ = fStack_14 * fStack_14;
  auVar14._4_4_ = fStack_14 * fStack_14;
  auVar14._8_4_ = fStack_14 * fStack_14;
  auVar14._12_4_ = fStack_14 * fStack_14;
  fVar9 = fStack_24 * fStack_24 + fStack_34 * fStack_34 + auVar14._0_4_;
  fVar10 = fStack_24 * fStack_24 + fStack_34 * fStack_34 + auVar14._4_4_;
  fVar11 = fStack_24 * fStack_24 + fStack_34 * fStack_34 + auVar14._8_4_;
  fVar12 = fStack_24 * fStack_24 + fStack_34 * fStack_34 + auVar14._12_4_;
  auVar15._4_4_ = fVar10;
  auVar15._0_4_ = fVar9;
  auVar15._8_4_ = fVar11;
  auVar15._12_4_ = fVar12;
  auVar15 = rsqrtps(auVar14,auVar15);
  fVar13 = auVar15._0_4_;
  fVar16 = auVar15._4_4_;
  fVar17 = auVar15._8_4_;
  fVar18 = auVar15._12_4_;
  local_20 = (3.0 - fVar13 * fVar13 * fVar9) * fVar13 * 0.5;
  fStack_1c = (3.0 - fVar16 * fVar16 * fVar10) * fVar16 * 0.5;
  fStack_18 = (3.0 - fVar17 * fVar17 * fVar11) * fVar17 * 0.5;
  fVar9 = (3.0 - fVar18 * fVar18 * fVar12) * fVar18 * 0.5;
  local_40 = local_20 * fStack_34;
  fStack_3c = fStack_1c * fStack_34;
  fStack_38 = fStack_18 * fStack_34;
  fStack_34 = fVar9 * fStack_34;
  local_30 = fStack_24 * local_20;
  fStack_2c = fStack_24 * fStack_1c;
  fStack_28 = fStack_24 * fStack_18;
  fStack_24 = fStack_24 * fVar9;
  local_20 = fStack_14 * local_20;
  fStack_1c = fStack_14 * fStack_1c;
  fStack_18 = fStack_14 * fStack_18;
  fStack_14 = fStack_14 * fVar9;
  if (*(char *)(param_1 + 0x48) == '\0') {
    FUN_102f0360(&local_88,param_1 + 0x2c,1,uVar1);
    pfVar5 = (float *)FUN_102e9fc0(uVar1,*(undefined4 *)(param_4 + 0x24),&local_7c);
    fStack_64 = local_7c + local_88;
    local_78 = local_78 + local_84;
    local_74 = local_74 + local_80;
  }
  else {
    fStack_64 = *(float *)(param_1 + 0x2c);
    local_78 = *(float *)(param_1 + 0x30);
    local_74 = *(float *)(param_1 + 0x34);
  }
  uVar6 = (uint)pfVar5 & 0xffffff00;
  do {
    fVar9 = ((local_a4[4] - local_78) * local_30 + (*local_a4 - fStack_64) * local_40 +
            (local_a4[8] - local_74) * local_20) - *local_90;
    fVar10 = ((local_a4[5] - local_78) * fStack_2c + (local_a4[1] - fStack_64) * fStack_3c +
             (local_a4[9] - local_74) * fStack_1c) - local_90[1];
    fVar11 = ((local_a4[6] - local_78) * fStack_28 + (local_a4[2] - fStack_64) * fStack_38 +
             (local_a4[10] - local_74) * fStack_18) - local_90[2];
    fVar12 = ((local_a4[7] - local_78) * fStack_24 + (local_a4[3] - fStack_64) * fStack_34 +
             (local_a4[0xb] - local_74) * fStack_14) - local_90[3];
    auVar3._4_4_ = -(uint)(fVar10 < DAT_104c99f0._4_4_);
    auVar3._0_4_ = -(uint)(fVar9 < (float)DAT_104c99f0);
    auVar3._8_4_ = -(uint)(fVar11 < DAT_104c99f0._8_4_);
    auVar3._12_4_ = -(uint)(fVar12 < DAT_104c99f0._12_4_);
    iVar8 = movmskps(local_90,auVar3);
    if (iVar8 != 0) {
      auVar2._4_4_ = fVar10;
      auVar2._0_4_ = fVar9;
      auVar2._8_4_ = fVar11;
      auVar2._12_4_ = fVar12;
      auVar15 = minps(_DAT_104c99f0,auVar2);
      fVar9 = auVar15._0_4_;
      fVar10 = auVar15._4_4_;
      fVar11 = auVar15._8_4_;
      fVar12 = auVar15._12_4_;
      uVar6 = CONCAT31((int3)(uVar6 >> 8),1);
      *local_a4 = *local_a4 - local_40 * fVar9;
      local_a4[1] = local_a4[1] - fStack_3c * fVar10;
      local_a4[2] = local_a4[2] - fStack_38 * fVar11;
      local_a4[3] = local_a4[3] - fStack_34 * fVar12;
      local_a4[4] = local_a4[4] - local_30 * fVar9;
      local_a4[5] = local_a4[5] - fStack_2c * fVar10;
      local_a4[6] = local_a4[6] - fStack_28 * fVar11;
      local_a4[7] = local_a4[7] - fStack_24 * fVar12;
      local_a4[8] = local_a4[8] - local_20 * fVar9;
      local_a4[9] = local_a4[9] - fStack_1c * fVar10;
      local_a4[10] = local_a4[10] - fStack_18 * fVar11;
      local_a4[0xb] = local_a4[0xb] - fStack_14 * fVar12;
    }
    local_90 = local_90 + uVar7 * 4;
    local_a4 = local_a4 + uVar4 * 0xc;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return uVar6;
}



void __thiscall
FUN_102f1e10(int param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,char param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  undefined4 unaff_EDI;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_34;
  
  local_60 = *param_3 + *param_4;
  local_5c = param_4[1] + param_3[1];
  local_58 = param_4[2] + param_3[2];
  (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x18))(param_3,&local_60,0x200400b,0);
  if (fStack_34 < 1.0) {
    *(undefined1 *)(param_2 + 0x1ed8 + param_1) = 1;
    pfVar5 = (float *)((param_2 * 3 + 0xf6) * 0x10 + param_1);
    fVar3 = *param_3 + *param_4 * fStack_34;
    fVar2 = param_4[1] * fStack_34 + param_3[1];
    fVar1 = param_4[2] * fStack_34 + param_3[2];
    *pfVar5 = fVar3;
    pfVar5[1] = fVar3;
    pfVar5[2] = fVar3;
    pfVar5[3] = fVar3;
    pfVar5[4] = fVar2;
    pfVar5[5] = fVar2;
    pfVar5[6] = fVar2;
    pfVar5[7] = fVar2;
    pfVar5[8] = fVar1;
    pfVar5[9] = fVar1;
    pfVar5[10] = fVar1;
    pfVar5[0xb] = fVar1;
    iVar6 = (param_2 * 3 + 0x171) * 0x10;
    puVar4 = (undefined4 *)(iVar6 + param_1);
    *puVar4 = local_48;
    puVar4[1] = local_48;
    puVar4[2] = local_48;
    puVar4[3] = local_48;
    puVar4 = (undefined4 *)(iVar6 + 0x10 + param_1);
    *puVar4 = uStack_44;
    puVar4[1] = uStack_44;
    puVar4[2] = uStack_44;
    puVar4[3] = uStack_44;
    iVar6 = iVar6 + param_1;
    *(undefined4 *)(iVar6 + 0x20) = uStack_40;
    *(undefined4 *)(iVar6 + 0x24) = uStack_40;
    *(undefined4 *)(iVar6 + 0x28) = uStack_40;
    *(undefined4 *)(iVar6 + 0x2c) = uStack_40;
    fVar1 = *param_3;
    iVar6 = param_2 * 0x30;
    pfVar5 = (float *)(iVar6 + param_1);
    *pfVar5 = fVar1;
    pfVar5[1] = fVar1;
    pfVar5[2] = fVar1;
    pfVar5[3] = fVar1;
    fVar1 = param_3[1];
    pfVar5 = (float *)(iVar6 + 0x10 + param_1);
    *pfVar5 = fVar1;
    pfVar5[1] = fVar1;
    pfVar5[2] = fVar1;
    pfVar5[3] = fVar1;
    fVar1 = param_3[2];
    iVar6 = iVar6 + param_1;
    *(float *)(iVar6 + 0x20) = fVar1;
    *(float *)(iVar6 + 0x24) = fVar1;
    *(float *)(iVar6 + 0x28) = fVar1;
    *(float *)(iVar6 + 0x2c) = fVar1;
    puVar4 = (undefined4 *)((param_2 * 3 + 0x7b) * 0x10 + param_1);
    *puVar4 = param_5;
    puVar4[1] = param_5;
    puVar4[2] = param_5;
    puVar4[3] = param_5;
    puVar4[4] = &local_48;
    puVar4[5] = &local_48;
    puVar4[6] = &local_48;
    puVar4[7] = &local_48;
    puVar4[8] = unaff_EDI;
    puVar4[9] = unaff_EDI;
    puVar4[10] = unaff_EDI;
    puVar4[0xb] = unaff_EDI;
    return;
  }
  if (param_6 == '\0') {
    *(undefined1 *)(param_2 + 0x1ed8 + param_1) = 0;
    return;
  }
  puVar4 = (undefined4 *)((param_2 * 3 + 0x171) * 0x10 + param_1);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  iVar6 = param_2 * 0x30;
  puVar4 = (undefined4 *)(iVar6 + 0x1720 + param_1);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4 = (undefined4 *)(iVar6 + 0x1730 + param_1);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  fVar1 = *param_3;
  pfVar5 = (float *)(iVar6 + param_1);
  *pfVar5 = fVar1;
  pfVar5[1] = fVar1;
  pfVar5[2] = fVar1;
  pfVar5[3] = fVar1;
  fVar1 = param_3[1];
  iVar6 = iVar6 + param_1;
  *(float *)(iVar6 + 0x10) = fVar1;
  *(float *)(iVar6 + 0x14) = fVar1;
  *(float *)(iVar6 + 0x18) = fVar1;
  *(float *)(iVar6 + 0x1c) = fVar1;
  fVar1 = param_3[2];
  *(float *)(iVar6 + 0x20) = fVar1;
  *(float *)(iVar6 + 0x24) = fVar1;
  *(float *)(iVar6 + 0x28) = fVar1;
  *(float *)(iVar6 + 0x2c) = fVar1;
  iVar6 = (param_2 * 3 + 0x7b) * 0x10;
  puVar4 = (undefined4 *)(iVar6 + param_1);
  *puVar4 = param_5;
  puVar4[1] = param_5;
  puVar4[2] = param_5;
  puVar4[3] = param_5;
  iVar6 = iVar6 + param_1;
  *(undefined4 **)(iVar6 + 0x10) = &local_48;
  *(undefined4 **)(iVar6 + 0x14) = &local_48;
  *(undefined4 **)(iVar6 + 0x18) = &local_48;
  *(undefined4 **)(iVar6 + 0x1c) = &local_48;
  *(undefined4 *)(iVar6 + 0x20) = unaff_EDI;
  *(undefined4 *)(iVar6 + 0x24) = unaff_EDI;
  *(undefined4 *)(iVar6 + 0x28) = unaff_EDI;
  *(undefined4 *)(iVar6 + 0x2c) = unaff_EDI;
  *(undefined1 *)(param_2 + 0x1ed8 + param_1) = 1;
  return;
}



void __thiscall
FUN_102f20d0(int param_1,int param_2,int param_3,undefined4 param_4,float *param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((*(int *)(param_1 + 0x1ec0) == 0) || (param_3 != 2)) {
    uVar4 = *(int *)(param_2 + 0x60) - 1;
    pfVar5 = (float *)((uVar4 & (0 < (int)uVar4) - 1) * 0x5c + *(int *)(param_2 + 100));
    local_18 = *pfVar5;
    local_14 = pfVar5[1];
    local_10 = pfVar5[2];
    if (param_5 != (float *)0x0) {
      local_18 = *param_5 + local_18;
      local_14 = param_5[1] + local_14;
      local_10 = param_5[2] + local_10;
    }
    if ((*(float *)(param_1 + 0x1ec8) <= 0.0) ||
       (fVar1 = local_18 - *(float *)(param_1 + 0x1ecc),
       fVar2 = local_14 - *(float *)(param_1 + 0x1ed0),
       fVar3 = local_10 - *(float *)(param_1 + 0x1ed4),
       param_6 * param_6 <= fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1)) {
      *(float *)(param_1 + 0x1ecc) = local_18;
      *(float *)(param_1 + 0x1ed0) = local_14;
      *(float *)(param_1 + 0x1ed4) = local_10;
      *(undefined4 *)(param_1 + 0x1ec0) = 0;
      if (param_3 == 1) {
        iVar6 = 0;
        param_3 = -1;
        do {
          param_5 = (float *)0xffffffff;
          do {
            param_2 = -1;
            do {
              if (((param_3 != 0) || (param_5 != (float *)0x0)) || (param_2 != 0)) {
                local_c = (float)param_3 * 1000.0;
                local_8 = (float)(int)param_5 * 1000.0;
                local_4 = (float)param_2 * 1000.0;
                FUN_102f1e10(iVar6,&local_18,&local_c,param_4,0);
                iVar6 = iVar6 + 1;
              }
              param_2 = param_2 + 1;
            } while (param_2 < 2);
            param_5 = (float *)((int)param_5 + 1);
          } while ((int)param_5 < 2);
          param_3 = param_3 + 1;
        } while (param_3 < 2);
        *(int *)(param_1 + 0x1ec4) = iVar6;
        *(int *)(param_1 + 0x1ec0) = iVar6;
      }
      else {
        if (param_3 == 2) {
          local_c = -1000.0;
          local_8 = 0.0;
          local_4 = 0.0;
          FUN_102f1e10(0,&local_18,&local_c,param_4,0);
          *(undefined4 *)(param_1 + 0x1ec0) = 1;
          *(undefined4 *)(param_1 + 0x1ec4) = 1;
          return;
        }
        if (param_3 != 3) {
          return;
        }
      }
      iVar6 = 0;
      param_3 = -1;
      do {
        param_5 = (float *)0xffffffff;
        do {
          param_2 = -1;
          do {
            if (((param_3 != 0) || (param_5 != (float *)0x0)) || (param_2 != 0)) {
              local_c = (float)param_3 * 1000.0;
              local_8 = (float)(int)param_5 * 1000.0;
              local_4 = (float)param_2 * 1000.0;
              FUN_102f1e10(iVar6,&local_18,&local_c,param_4,1);
              iVar6 = iVar6 + 1;
            }
            param_2 = param_2 + 1;
          } while (param_2 < 2);
          param_5 = (float *)((int)param_5 + 1);
        } while ((int)param_5 < 2);
        param_3 = param_3 + 1;
      } while (param_3 < 2);
      *(int *)(param_1 + 0x1ec4) = iVar6;
      *(int *)(param_1 + 0x1ec0) = iVar6;
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 FUN_102f23b0(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 auVar1 [16];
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
  float fVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  uint uVar17;
  int iVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 local_55;
  
  uVar15 = *(uint *)(param_3 + 0x174) / 0xc;
  pfVar14 = (float *)(*(int *)(param_3 + 0xc4) + uVar15 * param_1 * 0x30);
  uVar17 = *(uint *)(param_3 + 0x180) >> 2;
  pfVar19 = (float *)(*(int *)(param_3 + 0xd0) + uVar17 * param_1 * 0x10);
  local_55 = 0;
  do {
    iVar18 = 0;
    if (0 < *(int *)(param_4 + 0x1ec0)) {
      pfVar16 = (float *)(param_4 + 0x1720);
      do {
        fVar2 = pfVar16[-3];
        fVar3 = pfVar16[-2];
        fVar4 = pfVar16[-1];
        fVar5 = *pfVar16;
        fVar6 = pfVar16[1];
        fVar7 = pfVar16[2];
        fVar8 = pfVar16[3];
        fVar9 = pfVar16[4];
        fVar10 = pfVar16[5];
        fVar11 = pfVar16[6];
        fVar12 = pfVar16[7];
        fVar20 = (fVar5 * (pfVar14[4] - pfVar16[-0x1ec]) +
                  pfVar16[-4] * (*pfVar14 - pfVar16[-0x1f0]) +
                 fVar9 * (pfVar14[8] - pfVar16[-0x1e8])) - *pfVar19;
        fVar21 = (fVar6 * (pfVar14[5] - pfVar16[-0x1eb]) + fVar2 * (pfVar14[1] - pfVar16[-0x1ef]) +
                 fVar10 * (pfVar14[9] - pfVar16[-0x1e7])) - pfVar19[1];
        fVar22 = (fVar7 * (pfVar14[6] - pfVar16[-0x1ea]) + fVar3 * (pfVar14[2] - pfVar16[-0x1ee]) +
                 fVar11 * (pfVar14[10] - pfVar16[-0x1e6])) - pfVar19[2];
        fVar23 = (fVar8 * (pfVar14[7] - pfVar16[-0x1e9]) + fVar4 * (pfVar14[3] - pfVar16[-0x1ed]) +
                 fVar12 * (pfVar14[0xb] - pfVar16[-0x1e5])) - pfVar19[3];
        auVar24._4_4_ = -(uint)(fVar21 < DAT_104c99f0._4_4_);
        auVar24._0_4_ = -(uint)(fVar20 < (float)DAT_104c99f0);
        auVar24._8_4_ = -(uint)(fVar22 < DAT_104c99f0._8_4_);
        auVar24._12_4_ = -(uint)(fVar23 < DAT_104c99f0._12_4_);
        iVar13 = movmskps(param_4,auVar24);
        if (iVar13 != 0) {
          auVar1._4_4_ = fVar21;
          auVar1._0_4_ = fVar20;
          auVar1._8_4_ = fVar22;
          auVar1._12_4_ = fVar23;
          auVar24 = minps(_DAT_104c99f0,auVar1);
          fVar20 = auVar24._0_4_;
          fVar21 = auVar24._4_4_;
          fVar22 = auVar24._8_4_;
          fVar23 = auVar24._12_4_;
          local_55 = 1;
          *pfVar14 = *pfVar14 - pfVar16[-4] * fVar20;
          pfVar14[1] = pfVar14[1] - fVar2 * fVar21;
          pfVar14[2] = pfVar14[2] - fVar3 * fVar22;
          pfVar14[3] = pfVar14[3] - fVar4 * fVar23;
          pfVar14[4] = pfVar14[4] - fVar5 * fVar20;
          pfVar14[5] = pfVar14[5] - fVar6 * fVar21;
          pfVar14[6] = pfVar14[6] - fVar7 * fVar22;
          pfVar14[7] = pfVar14[7] - fVar8 * fVar23;
          pfVar14[8] = pfVar14[8] - fVar9 * fVar20;
          pfVar14[9] = pfVar14[9] - fVar10 * fVar21;
          pfVar14[10] = pfVar14[10] - fVar11 * fVar22;
          pfVar14[0xb] = pfVar14[0xb] - fVar12 * fVar23;
        }
        iVar18 = iVar18 + 1;
        pfVar16 = pfVar16 + 0xc;
      } while (iVar18 < *(int *)(param_4 + 0x1ec0));
    }
    pfVar19 = pfVar19 + uVar17 * 4;
    pfVar14 = pfVar14 + uVar15 * 0xc;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return local_55;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102f2510(float *param_1,float *param_2,undefined4 param_3,float *param_4,int param_5,
                 int param_6,uint *param_7,float param_8)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar22;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar23 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  int local_154;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  undefined1 *local_120;
  int local_11c;
  undefined1 *local_118;
  undefined1 *local_114;
  double local_110;
  float fStack_108;
  float fStack_104;
  float local_100 [4];
  float local_f0 [4];
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined1 local_a0 [16];
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  *param_4 = 0.0;
  param_4[1] = 0.0;
  param_4[2] = 0.0;
  param_4[3] = 0.0;
  param_4[4] = 0.0;
  param_4[5] = 0.0;
  param_4[6] = 0.0;
  param_4[7] = 0.0;
  param_4[8] = 0.0;
  param_4[9] = 0.0;
  param_4[10] = 0.0;
  param_4[0xb] = 0.0;
  param_4[0xc] = 0.0;
  param_4[0xd] = 0.0;
  param_4[0xe] = 0.0;
  param_4[0xf] = 0.0;
  param_4[0x10] = 0.0;
  param_4[0x11] = 0.0;
  param_4[0x12] = 0.0;
  param_4[0x13] = 0.0;
  if (param_6 != 0) {
    *param_4 = 2.0;
    param_4[1] = 2.0;
    param_4[2] = 2.0;
    param_4[3] = 2.0;
    if (param_5 == 3) {
      *param_4 = 2.0;
      param_4[1] = 2.0;
      param_4[2] = 2.0;
      param_4[3] = 2.0;
      fVar13 = 3.4028235e+38;
      fVar17 = 3.4028235e+38;
      fVar19 = 3.4028235e+38;
      fVar21 = 3.4028235e+38;
      local_154 = 0;
      local_140 = 3.4028235e+38;
      fStack_13c = 3.4028235e+38;
      fStack_138 = 3.4028235e+38;
      fStack_134 = 3.4028235e+38;
      if (0 < *(int *)(param_6 + 0x1ec0)) {
        pfVar1 = (float *)(param_6 + 2000);
        local_154 = 0;
        do {
          if (*(char *)(param_6 + 0x1ed8 + local_154) != '\0') {
            auVar40 = *(undefined1 (*) [16])(pfVar1 + -500);
            fStack_124 = pfVar1[-1];
            fStack_108 = pfVar1[2];
            fStack_104 = pfVar1[3];
            local_50 = *param_2 - auVar40._0_4_;
            fStack_4c = param_2[1] - auVar40._4_4_;
            fStack_48 = param_2[2] - auVar40._8_4_;
            fStack_44 = param_2[3] - auVar40._12_4_;
            local_40 = param_2[4] - pfVar1[-0x1f0];
            fStack_3c = param_2[5] - pfVar1[-0x1ef];
            fStack_38 = param_2[6] - pfVar1[-0x1ee];
            fStack_34 = param_2[7] - pfVar1[-0x1ed];
            local_30 = param_2[8] - pfVar1[-0x1ec];
            fStack_2c = param_2[9] - pfVar1[-0x1eb];
            fStack_28 = param_2[10] - pfVar1[-0x1ea];
            fStack_24 = param_2[0xb] - pfVar1[-0x1e9];
            fVar22 = pfVar1[-4] - pfVar1[-0x1f0];
            fVar24 = pfVar1[-3] - pfVar1[-0x1ef];
            fVar25 = pfVar1[-2] - pfVar1[-0x1ee];
            fVar26 = fStack_124 - pfVar1[-0x1ed];
            fVar27 = *pfVar1 - pfVar1[-0x1ec];
            fVar28 = pfVar1[1] - pfVar1[-0x1eb];
            fVar30 = fStack_108 - pfVar1[-0x1ea];
            fVar32 = fStack_104 - pfVar1[-0x1e9];
            fVar12 = pfVar1[-8] - auVar40._0_4_;
            fVar16 = pfVar1[-7] - auVar40._4_4_;
            fVar18 = pfVar1[-6] - auVar40._8_4_;
            fVar20 = pfVar1[-5] - auVar40._12_4_;
            auVar35._0_4_ = fVar22 * fVar22 + fVar12 * fVar12 + fVar27 * fVar27;
            auVar35._4_4_ = fVar24 * fVar24 + fVar16 * fVar16 + fVar28 * fVar28;
            auVar35._8_4_ = fVar25 * fVar25 + fVar18 * fVar18 + fVar30 * fVar30;
            auVar35._12_4_ = fVar26 * fVar26 + fVar20 * fVar20 + fVar32 * fVar32;
            auVar40 = rcpps(auVar40,auVar35);
            fVar13 = auVar40._0_4_;
            fVar17 = auVar40._4_4_;
            fVar19 = auVar40._8_4_;
            fVar21 = auVar40._12_4_;
            auVar40._0_4_ =
                 (local_40 * fVar22 + local_50 * fVar12 + local_30 * fVar27) *
                 ((fVar13 + fVar13) - fVar13 * fVar13 * auVar35._0_4_);
            auVar40._4_4_ =
                 (fStack_3c * fVar24 + fStack_4c * fVar16 + fStack_2c * fVar28) *
                 ((fVar17 + fVar17) - fVar17 * fVar17 * auVar35._4_4_);
            auVar40._8_4_ =
                 (fStack_38 * fVar25 + fStack_48 * fVar18 + fStack_28 * fVar30) *
                 ((fVar19 + fVar19) - fVar19 * fVar19 * auVar35._8_4_);
            auVar40._12_4_ =
                 (fStack_34 * fVar26 + fStack_44 * fVar20 + fStack_24 * fVar32) *
                 ((fVar21 + fVar21) - fVar21 * fVar21 * auVar35._12_4_);
            auVar40 = minps(auVar40,_DAT_104c9a00);
            auVar40 = maxps(auVar40,_DAT_104c99f0);
            fVar13 = auVar40._0_4_;
            fVar17 = auVar40._4_4_;
            fVar19 = auVar40._8_4_;
            fVar21 = auVar40._12_4_;
            fVar27 = fVar27 * fVar13 - local_30;
            fVar29 = fVar28 * fVar17 - fStack_2c;
            fVar31 = fVar30 * fVar19 - fStack_28;
            fVar33 = fVar32 * fVar21 - fStack_24;
            local_20 = fVar22 * fVar13 - local_40;
            fStack_1c = fVar24 * fVar17 - fStack_3c;
            fStack_18 = fVar25 * fVar19 - fStack_38;
            fStack_14 = fVar26 * fVar21 - fStack_34;
            fVar12 = fVar12 * fVar13 - local_50;
            fVar16 = fVar16 * fVar17 - fStack_4c;
            fVar18 = fVar18 * fVar19 - fStack_48;
            fVar20 = fVar20 * fVar21 - fStack_44;
            local_90 = *param_1 - pfVar1[-500];
            fStack_8c = param_1[1] - pfVar1[-499];
            fStack_88 = param_1[2] - pfVar1[-0x1f2];
            fStack_84 = param_1[3] - pfVar1[-0x1f1];
            local_70 = param_1[8] - pfVar1[-0x1ec];
            fStack_6c = param_1[9] - pfVar1[-0x1eb];
            fStack_68 = param_1[10] - pfVar1[-0x1ea];
            fStack_64 = param_1[0xb] - pfVar1[-0x1e9];
            local_80 = param_1[4] - pfVar1[-0x1f0];
            fStack_7c = param_1[5] - pfVar1[-0x1ef];
            fStack_78 = param_1[6] - pfVar1[-0x1ee];
            fStack_74 = param_1[7] - pfVar1[-0x1ed];
            auVar37._0_4_ = pfVar1[-8] - pfVar1[-500];
            auVar37._4_4_ = pfVar1[-7] - pfVar1[-499];
            auVar37._8_4_ = pfVar1[-6] - pfVar1[-0x1f2];
            auVar37._12_4_ = pfVar1[-5] - pfVar1[-0x1f1];
            fVar22 = pfVar1[-4] - pfVar1[-0x1f0];
            fVar24 = pfVar1[-3] - pfVar1[-0x1ef];
            fVar25 = pfVar1[-2] - pfVar1[-0x1ee];
            fVar26 = fStack_124 - pfVar1[-0x1ed];
            fVar28 = *pfVar1 - pfVar1[-0x1ec];
            fVar30 = pfVar1[1] - pfVar1[-0x1eb];
            fVar32 = fStack_108 - pfVar1[-0x1ea];
            fVar34 = fStack_104 - pfVar1[-0x1e9];
            auVar36._0_4_ = auVar37._0_4_ * auVar37._0_4_ + fVar22 * fVar22 + fVar28 * fVar28;
            auVar36._4_4_ = auVar37._4_4_ * auVar37._4_4_ + fVar24 * fVar24 + fVar30 * fVar30;
            auVar36._8_4_ = auVar37._8_4_ * auVar37._8_4_ + fVar25 * fVar25 + fVar32 * fVar32;
            auVar36._12_4_ = auVar37._12_4_ * auVar37._12_4_ + fVar26 * fVar26 + fVar34 * fVar34;
            auVar40 = rcpps(auVar37,auVar36);
            fVar13 = auVar40._0_4_;
            fVar17 = auVar40._4_4_;
            fVar19 = auVar40._8_4_;
            fVar21 = auVar40._12_4_;
            auVar8._0_4_ = (local_90 * auVar37._0_4_ + local_80 * fVar22 + local_70 * fVar28) *
                           ((fVar13 + fVar13) - fVar13 * fVar13 * auVar36._0_4_);
            auVar8._4_4_ = (fStack_8c * auVar37._4_4_ + fStack_7c * fVar24 + fStack_6c * fVar30) *
                           ((fVar17 + fVar17) - fVar17 * fVar17 * auVar36._4_4_);
            auVar8._8_4_ = (fStack_88 * auVar37._8_4_ + fStack_78 * fVar25 + fStack_68 * fVar32) *
                           ((fVar19 + fVar19) - fVar19 * fVar19 * auVar36._8_4_);
            auVar8._12_4_ =
                 (fStack_84 * auVar37._12_4_ + fStack_74 * fVar26 + fStack_64 * fVar34) *
                 ((fVar21 + fVar21) - fVar21 * fVar21 * auVar36._12_4_);
            auVar40 = minps(auVar8,_DAT_104c9a00);
            auVar40 = maxps(auVar40,_DAT_104c99f0);
            fVar13 = auVar40._0_4_;
            fVar17 = auVar40._4_4_;
            fVar19 = auVar40._8_4_;
            fVar21 = auVar40._12_4_;
            fVar22 = fVar22 * fVar13 - local_80;
            fVar24 = fVar24 * fVar17 - fStack_7c;
            fVar25 = fVar25 * fVar19 - fStack_78;
            fVar26 = fVar26 * fVar21 - fStack_74;
            fVar28 = fVar28 * fVar13 - local_70;
            fVar30 = fVar30 * fVar17 - fStack_6c;
            fVar32 = fVar32 * fVar19 - fStack_68;
            fVar34 = fVar34 * fVar21 - fStack_64;
            fVar13 = auVar37._0_4_ * fVar13 - local_90;
            fVar17 = auVar37._4_4_ * fVar17 - fStack_8c;
            fVar19 = auVar37._8_4_ * fVar19 - fStack_88;
            fVar21 = auVar37._12_4_ * fVar21 - fStack_84;
            auVar14._0_4_ = fVar28 * fVar28 + fVar22 * fVar22 + fVar13 * fVar13;
            auVar14._4_4_ = fVar30 * fVar30 + fVar24 * fVar24 + fVar17 * fVar17;
            auVar14._8_4_ = fVar32 * fVar32 + fVar25 * fVar25 + fVar19 * fVar19;
            auVar14._12_4_ = fVar34 * fVar34 + fVar26 * fVar26 + fVar21 * fVar21;
            auVar38._0_4_ = local_20 * local_20 + fVar27 * fVar27 + fVar12 * fVar12;
            auVar38._4_4_ = fStack_1c * fStack_1c + fVar29 * fVar29 + fVar16 * fVar16;
            auVar38._8_4_ = fStack_18 * fStack_18 + fVar31 * fVar31 + fVar18 * fVar18;
            auVar38._12_4_ = fStack_14 * fStack_14 + fVar33 * fVar33 + fVar20 * fVar20;
            auVar40 = maxps(auVar14,auVar38);
            uVar4 = -(uint)(auVar40._0_4_ <= local_140);
            uVar5 = -(uint)(auVar40._4_4_ <= fStack_13c);
            uVar6 = -(uint)(auVar40._8_4_ <= fStack_138);
            uVar7 = -(uint)(auVar40._12_4_ <= fStack_134);
            fVar13 = (float)(~(uint)local_140 & uVar4 | (uint)auVar40._0_4_ & (uint)local_140);
            fVar17 = (float)(~(uint)fStack_13c & uVar5 | (uint)auVar40._4_4_ & (uint)fStack_13c);
            fVar19 = (float)(~(uint)fStack_138 & uVar6 | (uint)auVar40._8_4_ & (uint)fStack_138);
            fVar21 = (float)(~(uint)fStack_134 & uVar7 | (uint)auVar40._12_4_ & (uint)fStack_134);
            local_d0 = (float)((uint)pfVar1[0x1e4] & uVar4 | ~uVar4 & (uint)local_d0);
            fStack_cc = (float)((uint)pfVar1[0x1e5] & uVar5 | ~uVar5 & (uint)fStack_cc);
            fStack_c8 = (float)((uint)pfVar1[0x1e6] & uVar6 | ~uVar6 & (uint)fStack_c8);
            fStack_c4 = (float)((uint)pfVar1[0x1e7] & uVar7 | ~uVar7 & (uint)fStack_c4);
            local_c0 = (float)((uint)pfVar1[0x1e8] & uVar4 | ~uVar4 & (uint)local_c0);
            fStack_bc = (float)((uint)pfVar1[0x1e9] & uVar5 | ~uVar5 & (uint)fStack_bc);
            fStack_b8 = (float)((uint)pfVar1[0x1ea] & uVar6 | ~uVar6 & (uint)fStack_b8);
            fStack_b4 = (float)((uint)pfVar1[0x1eb] & uVar7 | ~uVar7 & (uint)fStack_b4);
            local_b0 = (float)((uint)pfVar1[0x1ec] & uVar4 | ~uVar4 & (uint)local_b0);
            fStack_ac = (float)((uint)pfVar1[0x1ed] & uVar5 | ~uVar5 & (uint)fStack_ac);
            fStack_a8 = (float)((uint)pfVar1[0x1ee] & uVar6 | ~uVar6 & (uint)fStack_a8);
            fStack_a4 = (float)((uint)pfVar1[0x1ef] & uVar7 | ~uVar7 & (uint)fStack_a4);
            local_100[0] = (float)((uint)pfVar1[0x3d0] & uVar4 | ~uVar4 & (uint)local_100[0]);
            local_100[1] = (float)((uint)pfVar1[0x3d1] & uVar5 | ~uVar5 & (uint)local_100[1]);
            local_100[2] = (float)((uint)pfVar1[0x3d2] & uVar6 | ~uVar6 & (uint)local_100[2]);
            local_100[3] = (float)((uint)pfVar1[0x3d3] & uVar7 | ~uVar7 & (uint)local_100[3]);
            local_f0[0] = (float)((uint)pfVar1[0x3d4] & uVar4 | ~uVar4 & (uint)local_f0[0]);
            local_f0[1] = (float)((uint)pfVar1[0x3d5] & uVar5 | ~uVar5 & (uint)local_f0[1]);
            local_f0[2] = (float)((uint)pfVar1[0x3d6] & uVar6 | ~uVar6 & (uint)local_f0[2]);
            local_f0[3] = (float)((uint)pfVar1[0x3d7] & uVar7 | ~uVar7 & (uint)local_f0[3]);
            local_e0 = (float)((uint)pfVar1[0x3d8] & uVar4 | ~uVar4 & (uint)local_e0);
            fStack_dc = (float)((uint)pfVar1[0x3d9] & uVar5 | ~uVar5 & (uint)fStack_dc);
            fStack_d8 = (float)((uint)pfVar1[0x3da] & uVar6 | ~uVar6 & (uint)fStack_d8);
            fStack_d4 = (float)((uint)pfVar1[0x3db] & uVar7 | ~uVar7 & (uint)fStack_d4);
            local_140 = fVar13;
            fStack_13c = fVar17;
            fStack_138 = fVar19;
            fStack_134 = fVar21;
          }
          local_154 = local_154 + 1;
          pfVar1 = pfVar1 + 0xc;
        } while (local_154 < *(int *)(param_6 + 0x1ec0));
      }
      auVar9._0_4_ = -(uint)(param_8 < fVar13) & *param_7;
      auVar9._4_4_ = -(uint)(param_8 < fVar17) & param_7[1];
      auVar9._8_4_ = -(uint)(param_8 < fVar19) & param_7[2];
      auVar9._12_4_ = -(uint)(param_8 < fVar21) & param_7[3];
      uVar4 = movmskps(param_7,auVar9);
      if (uVar4 != 0) {
        local_11c = (int)param_2 - (int)param_1;
        local_114 = local_a0 + (-0x30 - (int)param_1);
        local_118 = local_a0 + (-0x30 - (int)param_2);
        local_120 = local_a0 + (-0x20 - (int)param_2);
        local_154 = 0;
        pfVar1 = param_1 + 8;
        pfVar3 = param_2;
        do {
          if ((uVar4 & 1 << ((byte)local_154 & 0x1f)) != 0) {
            local_140 = pfVar1[-8];
            fStack_13c = pfVar1[-4];
            fStack_138 = *pfVar1;
            fVar13 = *pfVar3 - local_140;
            fVar21 = pfVar3[4] - fStack_13c;
            fVar19 = *(float *)(local_11c + (int)pfVar1) - fStack_138;
            fVar17 = SQRT(fVar21 * fVar21 + fVar19 * fVar19 + fVar13 * fVar13);
            local_a0 = ZEXT416((uint)fVar17);
            fVar12 = 300.0 / (fVar17 + 0.01);
            local_110 = (double)fVar12;
            fVar17 = 5.0;
            if (5.0 <= fVar12) {
              fVar17 = fVar12;
            }
            local_130 = fVar13 * fVar17 + local_140;
            fStack_12c = fVar21 * fVar17 + fStack_13c;
            fStack_128 = fStack_138 + fVar17 * fVar19;
            (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x18))
                      (&local_140,&local_130,uVar4,0,param_3,&local_90);
            if (1.0 <= fStack_64) {
              fVar13 = 0.0;
              *(undefined4 *)(((int)local_100 - (int)param_2) + (int)pfVar3) = 0;
              *(undefined4 *)(((int)local_f0 - (int)param_2) + (int)pfVar3) = 0;
            }
            else {
              *(float *)(local_118 + (int)pfVar3) = (local_130 - local_140) * fStack_64 + local_140;
              *(float *)(local_120 + (int)pfVar3) =
                   (fStack_12c - fStack_13c) * fStack_64 + fStack_13c;
              *(float *)(local_114 + (int)pfVar1) =
                   fStack_138 + (fStack_128 - fStack_138) * fStack_64;
              *(float *)(((int)local_100 - (int)param_2) + (int)pfVar3) = fStack_78;
              *(float *)(((int)local_f0 - (int)param_2) + (int)pfVar3) = fStack_74;
              fVar13 = local_70;
            }
            *(float *)(((int)local_100 - (int)param_1) + (int)pfVar1) = fVar13;
          }
          local_154 = local_154 + 1;
          pfVar3 = pfVar3 + 1;
          pfVar1 = pfVar1 + 1;
        } while (local_154 < 4);
      }
      fVar13 = (param_1[4] - local_c0) * local_f0[0] + (*param_1 - local_d0) * local_100[0] +
               (param_1[8] - local_b0) * local_e0;
      fVar17 = (param_1[5] - fStack_bc) * local_f0[1] + (param_1[1] - fStack_cc) * local_100[1] +
               (param_1[9] - fStack_ac) * fStack_dc;
      auVar23._4_4_ = fVar17;
      auVar23._0_4_ = fVar13;
      fVar19 = (param_1[6] - fStack_b8) * local_f0[2] + (param_1[2] - fStack_c8) * local_100[2] +
               (param_1[10] - fStack_a8) * fStack_d8;
      fVar21 = (param_1[7] - fStack_b4) * local_f0[3] + (param_1[3] - fStack_c4) * local_100[3] +
               (param_1[0xb] - fStack_a4) * fStack_d4;
      auVar23._8_4_ = fVar19;
      auVar23._12_4_ = fVar21;
      fVar12 = (param_2[4] - local_c0) * local_f0[0] + (*param_2 - local_d0) * local_100[0] +
               (param_2[8] - local_b0) * local_e0;
      fVar16 = (param_2[5] - fStack_bc) * local_f0[1] + (param_2[1] - fStack_cc) * local_100[1] +
               (param_2[9] - fStack_ac) * fStack_dc;
      fVar18 = (param_2[6] - fStack_b8) * local_f0[2] + (param_2[2] - fStack_c8) * local_100[2] +
               (param_2[10] - fStack_a8) * fStack_d8;
      fVar20 = (param_2[7] - fStack_b4) * local_f0[3] + (param_2[3] - fStack_c4) * local_100[3] +
               (param_2[0xb] - fStack_a4) * fStack_d4;
      auVar10._0_4_ =
           -(uint)(fVar12 < (float)DAT_104c99f0 && (float)DAT_104c99f0 <= fVar13) & *param_7;
      auVar10._4_4_ =
           -(uint)(fVar16 < DAT_104c99f0._4_4_ && DAT_104c99f0._4_4_ <= fVar17) & param_7[1];
      auVar10._8_4_ =
           -(uint)(fVar18 < DAT_104c99f0._8_4_ && DAT_104c99f0._8_4_ <= fVar19) & param_7[2];
      auVar10._12_4_ =
           -(uint)(fVar20 < DAT_104c99f0._12_4_ && DAT_104c99f0._12_4_ <= fVar21) & param_7[3];
      iVar2 = movmskps(local_154,auVar10);
      if (iVar2 != 0) {
        auVar39._0_4_ = fVar13 - fVar12;
        auVar39._4_4_ = fVar17 - fVar16;
        auVar39._8_4_ = fVar19 - fVar18;
        auVar39._12_4_ = fVar21 - fVar20;
        auVar40 = divps(auVar23,auVar39);
        auVar15._0_4_ = -(uint)(auVar40._0_4_ < *param_4) & auVar10._0_4_;
        auVar15._4_4_ = -(uint)(auVar40._4_4_ < param_4[1]) & auVar10._4_4_;
        auVar15._8_4_ = -(uint)(auVar40._8_4_ < param_4[2]) & auVar10._8_4_;
        auVar15._12_4_ = -(uint)(auVar40._12_4_ < param_4[3]) & auVar10._12_4_;
        iVar2 = movmskps(param_7,auVar15);
        if (iVar2 != 0) {
          *param_4 = (float)(~auVar15._0_4_ & (uint)*param_4 | (uint)auVar40._0_4_ & auVar15._0_4_);
          param_4[1] = (float)(~auVar15._4_4_ & (uint)param_4[1] |
                              (uint)auVar40._4_4_ & auVar15._4_4_);
          param_4[2] = (float)(~auVar15._8_4_ & (uint)param_4[2] |
                              (uint)auVar40._8_4_ & auVar15._8_4_);
          param_4[3] = (float)(~auVar15._12_4_ & (uint)param_4[3] |
                              (uint)auVar40._12_4_ & auVar15._12_4_);
          param_4[8] = (float)(~auVar15._0_4_ & (uint)param_4[8] |
                              auVar15._0_4_ & (uint)local_100[0]);
          param_4[9] = (float)(~auVar15._4_4_ & (uint)param_4[9] |
                              auVar15._4_4_ & (uint)local_100[1]);
          param_4[10] = (float)(~auVar15._8_4_ & (uint)param_4[10] |
                               auVar15._8_4_ & (uint)local_100[2]);
          param_4[0xb] = (float)(~auVar15._12_4_ & (uint)param_4[0xb] |
                                auVar15._12_4_ & (uint)local_100[3]);
          param_4[0xc] = (float)(~auVar15._0_4_ & (uint)param_4[0xc] |
                                auVar15._0_4_ & (uint)local_f0[0]);
          param_4[0xd] = (float)(~auVar15._4_4_ & (uint)param_4[0xd] |
                                auVar15._4_4_ & (uint)local_f0[1]);
          param_4[0xe] = (float)(~auVar15._8_4_ & (uint)param_4[0xe] |
                                auVar15._8_4_ & (uint)local_f0[2]);
          param_4[0xf] = (float)(~auVar15._12_4_ & (uint)param_4[0xf] |
                                auVar15._12_4_ & (uint)local_f0[3]);
          param_4[0x10] =
               (float)(~auVar15._0_4_ & (uint)param_4[0x10] | auVar15._0_4_ & (uint)local_e0);
          param_4[0x11] =
               (float)(~auVar15._4_4_ & (uint)param_4[0x11] | auVar15._4_4_ & (uint)fStack_dc);
          param_4[0x12] =
               (float)(~auVar15._8_4_ & (uint)param_4[0x12] | auVar15._8_4_ & (uint)fStack_d8);
          param_4[0x13] =
               (float)(~auVar15._12_4_ & (uint)param_4[0x13] | auVar15._12_4_ & (uint)fStack_d4);
        }
      }
    }
    auVar11._0_4_ = 1.0 - *param_4;
    auVar11._4_4_ = 1.0 - param_4[1];
    auVar11._8_4_ = 1.0 - param_4[2];
    auVar11._12_4_ = 1.0 - param_4[3];
    auVar40 = maxps(_DAT_104c99f0,auVar11);
    *(undefined1 (*) [16])(param_4 + 4) = auVar40;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall
FUN_102f2c10(undefined4 param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  undefined1 auVar1 [16];
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  float *in_EAX;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar13 [16];
  undefined1 auVar17 [16];
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined1 local_48 [24];
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_1c;
  char cStack_11;
  
  *in_EAX = 0.0;
  in_EAX[1] = 0.0;
  in_EAX[2] = 0.0;
  in_EAX[3] = 0.0;
  pauVar9 = (undefined1 (*) [16])(in_EAX + 4);
  *(float *)*pauVar9 = 0.0;
  in_EAX[5] = 0.0;
  in_EAX[6] = 0.0;
  in_EAX[7] = 0.0;
  in_EAX[8] = 0.0;
  in_EAX[9] = 0.0;
  in_EAX[10] = 0.0;
  in_EAX[0xb] = 0.0;
  in_EAX[0xc] = 0.0;
  in_EAX[0xd] = 0.0;
  in_EAX[0xe] = 0.0;
  in_EAX[0xf] = 0.0;
  in_EAX[0x10] = 0.0;
  in_EAX[0x11] = 0.0;
  in_EAX[0x12] = 0.0;
  in_EAX[0x13] = 0.0;
  if (param_6 == 0) {
    iVar8 = 0;
    pfVar6 = param_2 + 8;
    while( true ) {
      local_54 = pfVar6[-8];
      local_50 = pfVar6[-4];
      local_4c = *pfVar6;
      local_60 = param_3[iVar8];
      local_5c = *(undefined4 *)(((int)param_3 - (int)in_EAX) + (int)pauVar9);
      local_58 = *(undefined4 *)(((int)param_3 - (int)param_2) + (int)pfVar6);
      (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x18))
                (&local_54,&local_60,param_5,0,param_4,local_48);
      *(float *)pauVar9[-1] = fStack_1c;
      if (cStack_11 == '\0') {
        fVar12 = 1.0 - fStack_1c;
      }
      else {
        fVar12 = 0.0;
      }
      *(float *)*pauVar9 = fVar12;
      iVar8 = iVar8 + 1;
      *(undefined4 *)(((int)in_EAX - (int)param_2) + (int)pfVar6) = uStack_30;
      pfVar6 = pfVar6 + 1;
      *(float *)pauVar9[2] = fStack_2c;
      *(float *)pauVar9[3] = fStack_28;
      if (3 < iVar8) break;
      pauVar9 = (undefined1 (*) [16])((int)*pauVar9 + 4);
    }
    return;
  }
  iVar8 = 0;
  *in_EAX = 2.0;
  in_EAX[1] = 2.0;
  in_EAX[2] = 2.0;
  in_EAX[3] = 2.0;
  if (0 < *(int *)(param_6 + 0x1ec0)) {
    pfVar6 = (float *)(param_6 + 0xf80);
    do {
      auVar10._0_4_ =
           (param_2[4] - pfVar6[-4]) * pfVar6[0x1e8] + (*param_2 - pfVar6[-8]) * pfVar6[0x1e4] +
           (param_2[8] - *pfVar6) * pfVar6[0x1ec];
      auVar10._4_4_ =
           (param_2[5] - pfVar6[-3]) * pfVar6[0x1e9] + (param_2[1] - pfVar6[-7]) * pfVar6[0x1e5] +
           (param_2[9] - pfVar6[1]) * pfVar6[0x1ed];
      auVar10._8_4_ =
           (param_2[6] - pfVar6[-2]) * pfVar6[0x1ea] + (param_2[2] - pfVar6[-6]) * pfVar6[0x1e6] +
           (param_2[10] - pfVar6[2]) * pfVar6[0x1ee];
      auVar10._12_4_ =
           (param_2[7] - pfVar6[-1]) * pfVar6[0x1eb] + (param_2[3] - pfVar6[-5]) * pfVar6[0x1e7] +
           (param_2[0xb] - pfVar6[3]) * pfVar6[0x1ef];
      fVar12 = (param_3[4] - pfVar6[-4]) * pfVar6[0x1e8] + (*param_3 - pfVar6[-8]) * pfVar6[0x1e4] +
               (param_3[8] - *pfVar6) * pfVar6[0x1ec];
      fVar14 = (param_3[5] - pfVar6[-3]) * pfVar6[0x1e9] + (param_3[1] - pfVar6[-7]) * pfVar6[0x1e5]
               + (param_3[9] - pfVar6[1]) * pfVar6[0x1ed];
      fVar15 = (param_3[6] - pfVar6[-2]) * pfVar6[0x1ea] + (param_3[2] - pfVar6[-6]) * pfVar6[0x1e6]
               + (param_3[10] - pfVar6[2]) * pfVar6[0x1ee];
      fVar16 = (param_3[7] - pfVar6[-1]) * pfVar6[0x1eb] + (param_3[3] - pfVar6[-5]) * pfVar6[0x1e7]
               + (param_3[0xb] - pfVar6[3]) * pfVar6[0x1ef];
      bVar3 = (float)DAT_104c99f0 <= auVar10._0_4_ && fVar12 < (float)DAT_104c99f0;
      auVar17._0_4_ = -(uint)bVar3;
      bVar4 = DAT_104c99f0._4_4_ <= auVar10._4_4_ && fVar14 < DAT_104c99f0._4_4_;
      auVar17._4_4_ = -(uint)bVar4;
      bVar5 = DAT_104c99f0._8_4_ <= auVar10._8_4_ && fVar15 < DAT_104c99f0._8_4_;
      auVar17._8_4_ = -(uint)bVar5;
      bVar2 = DAT_104c99f0._12_4_ <= auVar10._12_4_ && fVar16 < DAT_104c99f0._12_4_;
      auVar17._12_4_ = -(uint)bVar2;
      iVar7 = movmskps(param_3,auVar17);
      if (iVar7 != 0) {
        auVar1._4_4_ = auVar10._4_4_ - fVar14;
        auVar1._0_4_ = auVar10._0_4_ - fVar12;
        auVar1._8_4_ = auVar10._8_4_ - fVar15;
        auVar1._12_4_ = auVar10._12_4_ - fVar16;
        auVar10 = divps(auVar10,auVar1);
        auVar11._0_4_ = -(uint)(auVar10._0_4_ < *in_EAX && bVar3);
        auVar11._4_4_ = -(uint)(auVar10._4_4_ < in_EAX[1] && bVar4);
        auVar11._8_4_ = -(uint)(auVar10._8_4_ < in_EAX[2] && bVar5);
        auVar11._12_4_ = -(uint)(auVar10._12_4_ < in_EAX[3] && bVar2);
        iVar7 = movmskps(iVar7,auVar11);
        if (iVar7 != 0) {
          *in_EAX = (float)(~auVar11._0_4_ & (uint)*in_EAX | (uint)auVar10._0_4_ & auVar11._0_4_);
          in_EAX[1] = (float)(~auVar11._4_4_ & (uint)in_EAX[1] | (uint)auVar10._4_4_ & auVar11._4_4_
                             );
          in_EAX[2] = (float)(~auVar11._8_4_ & (uint)in_EAX[2] | (uint)auVar10._8_4_ & auVar11._8_4_
                             );
          in_EAX[3] = (float)(~auVar11._12_4_ & (uint)in_EAX[3] |
                             (uint)auVar10._12_4_ & auVar11._12_4_);
          fVar12 = pfVar6[0x1e5];
          fVar14 = pfVar6[0x1e6];
          fVar15 = pfVar6[0x1e7];
          in_EAX[8] = (float)((uint)pfVar6[0x1e4] & auVar11._0_4_ | ~auVar11._0_4_ & (uint)in_EAX[8]
                             );
          in_EAX[9] = (float)((uint)fVar12 & auVar11._4_4_ | ~auVar11._4_4_ & (uint)in_EAX[9]);
          in_EAX[10] = (float)((uint)fVar14 & auVar11._8_4_ | ~auVar11._8_4_ & (uint)in_EAX[10]);
          in_EAX[0xb] = (float)((uint)fVar15 & auVar11._12_4_ | ~auVar11._12_4_ & (uint)in_EAX[0xb])
          ;
          fVar12 = pfVar6[0x1e9];
          fVar14 = pfVar6[0x1ea];
          fVar15 = pfVar6[0x1eb];
          in_EAX[0xc] = (float)((uint)pfVar6[0x1e8] & auVar11._0_4_ |
                               ~auVar11._0_4_ & (uint)in_EAX[0xc]);
          in_EAX[0xd] = (float)((uint)fVar12 & auVar11._4_4_ | ~auVar11._4_4_ & (uint)in_EAX[0xd]);
          in_EAX[0xe] = (float)((uint)fVar14 & auVar11._8_4_ | ~auVar11._8_4_ & (uint)in_EAX[0xe]);
          in_EAX[0xf] = (float)((uint)fVar15 & auVar11._12_4_ | ~auVar11._12_4_ & (uint)in_EAX[0xf])
          ;
          fVar12 = pfVar6[0x1ed];
          fVar14 = pfVar6[0x1ee];
          fVar15 = pfVar6[0x1ef];
          in_EAX[0x10] = (float)((uint)pfVar6[0x1ec] & auVar11._0_4_ |
                                ~auVar11._0_4_ & (uint)in_EAX[0x10]);
          in_EAX[0x11] = (float)((uint)fVar12 & auVar11._4_4_ | ~auVar11._4_4_ & (uint)in_EAX[0x11])
          ;
          in_EAX[0x12] = (float)((uint)fVar14 & auVar11._8_4_ | ~auVar11._8_4_ & (uint)in_EAX[0x12])
          ;
          in_EAX[0x13] = (float)((uint)fVar15 & auVar11._12_4_ |
                                ~auVar11._12_4_ & (uint)in_EAX[0x13]);
        }
      }
      iVar8 = iVar8 + 1;
      pfVar6 = pfVar6 + 0xc;
    } while (iVar8 < *(int *)(param_6 + 0x1ec0));
  }
  auVar13._0_4_ = 1.0 - *in_EAX;
  auVar13._4_4_ = 1.0 - in_EAX[1];
  auVar13._8_4_ = 1.0 - in_EAX[2];
  auVar13._12_4_ = 1.0 - in_EAX[3];
  auVar10 = maxps(_DAT_104c99f0,auVar13);
  *pauVar9 = auVar10;
  return;
}



void FUN_102f2eb0(void)

{
  return;
}



void FUN_102f2ef0(void)

{
  return;
}



ulonglong FUN_102f2f80(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = __allshl();
  uVar2 = __allshl();
  return uVar1 | uVar2;
}



undefined4 __thiscall
FUN_102f3020(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  float fVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  uint uVar12;
  float fVar13;
  uint uVar14;
  float fVar15;
  uint uVar16;
  float fVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 local_f5;
  int local_f0;
  float *local_ec;
  float *local_e0;
  uint *local_d8;
  float *local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint local_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  uVar3 = *(uint *)(param_4 + 0x17c) / 0xc;
  local_e0 = (float *)(*(int *)(param_4 + 0xcc) + uVar3 * param_2 * 0x30);
  uVar4 = *(uint *)(param_4 + 0x174) / 0xc;
  local_ec = (float *)(*(int *)(param_4 + 0xc4) + uVar4 * param_2 * 0x30);
  uVar10 = *(uint *)(param_4 + 0x180) >> 2;
  local_a0 = *(float *)(param_1 + 0x44);
  local_c8 = (float *)(*(int *)(param_4 + 0xd0) + uVar10 * param_2 * 0x10);
  uVar9 = *(uint *)(param_4 + 0x178) >> 2;
  local_d8 = (uint *)(*(int *)(param_4 + 200) + uVar9 * param_2 * 0x10);
  iVar6 = *(int *)(param_1 + 0x38);
  local_f5 = 0;
  piVar5 = (int *)(*(int *)(param_4 + 0x84) + 0x74 + iVar6 * 4);
  if (*(int *)(param_4 + 0x84) == 0) {
    piVar5 = (int *)(param_4 + 0x74 + iVar6 * 4);
  }
  local_f0 = 0;
  fStack_9c = local_a0;
  fStack_98 = local_a0;
  fStack_94 = local_a0;
  if (((iVar6 == 1) || (iVar6 == 3)) || (iVar6 == 2)) {
    if (*piVar5 == 0) {
      iVar6 = FUN_102e97c0(0x1f10);
      *piVar5 = iVar6;
      *(undefined4 *)(iVar6 + 0x1ec0) = 0;
      *(undefined4 *)(*piVar5 + 0x1ec8) = 0xbf800000;
    }
    local_f0 = *piVar5;
    if (*(float *)(param_4 + 0x24) != *(float *)(local_f0 + 0x1ec8)) {
      FUN_102f20d0(param_4,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0xd4),
                   param_1 + 0x2c,*(undefined4 *)(param_1 + 0x48));
      *(undefined4 *)(local_f0 + 0x1ec8) = *(undefined4 *)(param_4 + 0x24);
    }
  }
  fVar1 = *(float *)(param_1 + 0x4c);
  do {
    fVar28 = *local_c8 * local_a0;
    fVar29 = local_c8[1] * fStack_9c;
    fVar30 = local_c8[2] * fStack_98;
    fVar31 = local_c8[3] * fStack_94;
    fVar11 = *local_ec - *local_e0;
    fVar13 = local_ec[1] - local_e0[1];
    fVar15 = local_ec[2] - local_e0[2];
    fVar17 = local_ec[3] - local_e0[3];
    fVar19 = local_ec[4] - local_e0[4];
    fVar20 = local_ec[5] - local_e0[5];
    fVar21 = local_ec[6] - local_e0[6];
    fVar22 = local_ec[7] - local_e0[7];
    fVar23 = local_ec[8] - local_e0[8];
    fVar24 = local_ec[9] - local_e0[9];
    fVar25 = local_ec[10] - local_e0[10];
    fVar26 = local_ec[0xb] - local_e0[0xb];
    auVar27._0_4_ = fVar19 * fVar19 + fVar11 * fVar11 + fVar23 * fVar23;
    auVar27._4_4_ = fVar20 * fVar20 + fVar13 * fVar13 + fVar24 * fVar24;
    auVar27._8_4_ = fVar21 * fVar21 + fVar15 * fVar15 + fVar25 * fVar25;
    auVar27._12_4_ = fVar22 * fVar22 + fVar17 * fVar17 + fVar26 * fVar26;
    local_b0 = -(uint)(auVar27._0_4_ <= 0.0);
    uStack_ac = -(uint)(auVar27._4_4_ <= 0.0);
    uStack_a8 = -(uint)(auVar27._8_4_ <= 0.0);
    uStack_a4 = -(uint)(auVar27._12_4_ <= 0.0);
    auVar27 = rsqrtps(auVar27,auVar27);
    fVar32 = (float)(~local_b0 & auVar27._0_4_);
    fVar33 = (float)(~uStack_ac & auVar27._4_4_);
    fVar34 = (float)(~uStack_a8 & auVar27._8_4_);
    fVar35 = (float)(~uStack_a4 & auVar27._12_4_);
    local_90 = fVar11 * fVar32 * fVar28 + *local_ec;
    fStack_8c = fVar13 * fVar33 * fVar29 + local_ec[1];
    fStack_88 = fVar15 * fVar34 * fVar30 + local_ec[2];
    fStack_84 = fVar17 * fVar35 * fVar31 + local_ec[3];
    local_80 = fVar19 * fVar32 * fVar28 + local_ec[4];
    fStack_7c = fVar20 * fVar33 * fVar29 + local_ec[5];
    fStack_78 = fVar21 * fVar34 * fVar30 + local_ec[6];
    fStack_74 = fVar22 * fVar35 * fVar31 + local_ec[7];
    local_70 = fVar23 * fVar32 * fVar28 + local_ec[8];
    fStack_6c = fVar24 * fVar33 * fVar29 + local_ec[9];
    fStack_68 = fVar25 * fVar34 * fVar30 + local_ec[10];
    fStack_64 = fVar26 * fVar35 * fVar31 + local_ec[0xb];
    if (param_3 < 2) {
      iVar6 = param_6 * 0x10;
      local_c0 = *(undefined4 *)(&DAT_104c9bb0 + iVar6);
      uStack_bc = *(undefined4 *)(&UNK_104c9bb4 + iVar6);
      uStack_b8 = *(undefined4 *)(&UNK_104c9bb8 + iVar6);
      uStack_b4 = *(undefined4 *)(&UNK_104c9bbc + iVar6);
    }
    else {
      local_c0 = 0xffffffff;
      uStack_bc = 0xffffffff;
      uStack_b8 = 0xffffffff;
      uStack_b4 = 0xffffffff;
    }
    uVar7 = FUN_102f2510(local_e0,&local_90,*(undefined4 *)(param_1 + 0xd4),&local_60,
                         *(undefined4 *)(param_1 + 0x38),local_f0,&local_c0,fVar1 * fVar1);
    uVar12 = ~local_b0 & -(uint)(local_60 < 1.0);
    uVar14 = ~uStack_ac & -(uint)(fStack_5c < 1.0);
    uVar16 = ~uStack_a8 & -(uint)(fStack_58 < 1.0);
    uVar18 = ~uStack_a4 & -(uint)(fStack_54 < 1.0);
    auVar2._4_4_ = uVar14;
    auVar2._0_4_ = uVar12;
    auVar2._8_4_ = uVar16;
    auVar2._12_4_ = uVar18;
    iVar6 = movmskps(uVar7,auVar2);
    puVar8 = (uint *)0x0;
    if (iVar6 != 0) {
      local_f5 = 1;
      *local_d8 = ~uVar12 & *local_d8;
      local_d8[1] = ~uVar14 & local_d8[1];
      local_d8[2] = ~uVar16 & local_d8[2];
      local_d8[3] = ~uVar18 & local_d8[3];
      puVar8 = local_d8;
    }
    local_ec = local_ec + uVar4 * 0xc;
    local_e0 = local_e0 + uVar3 * 0xc;
    local_c8 = local_c8 + uVar10 * 4;
    local_d8 = local_d8 + uVar9 * 4;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return CONCAT31((int3)((uint)puVar8 >> 8),local_f5);
}



undefined4 __thiscall
FUN_102f3350(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float fVar14;
  float fVar15;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  float fVar23;
  uint uVar24;
  float fVar25;
  uint uVar26;
  float fVar27;
  uint uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 local_1c5;
  int local_1c0;
  float *local_1b8;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float local_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  uint local_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar3 = *(uint *)(param_4 + 0x17c) / 0xc;
  pfVar10 = (float *)(*(int *)(param_4 + 0xcc) + uVar3 * param_2 * 0x30);
  uVar4 = *(uint *)(param_4 + 0x174) / 0xc;
  local_b0 = *(float *)(param_1 + 0x3c);
  uVar5 = *(uint *)(param_4 + 0x180) >> 2;
  pfVar9 = (float *)(*(int *)(param_4 + 0xc4) + uVar4 * param_2 * 0x30);
  local_f0 = *(float *)(param_1 + 0x40);
  local_1b8 = (float *)(*(int *)(param_4 + 0xd0) + uVar5 * param_2 * 0x10);
  if ((*(float *)(param_1 + 0x3c) == 0.0) && (*(float *)(param_1 + 0x40) == 0.0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  local_100 = *(float *)(param_1 + 0x44);
  iVar6 = *(int *)(param_1 + 0x38);
  local_1c5 = 0;
  piVar8 = (int *)(*(int *)(param_4 + 0x84) + 0x74 + iVar6 * 4);
  if (*(int *)(param_4 + 0x84) == 0) {
    piVar8 = (int *)(param_4 + 0x74 + iVar6 * 4);
  }
  local_1c0 = 0;
  fStack_fc = local_100;
  fStack_f8 = local_100;
  fStack_f4 = local_100;
  fStack_ec = local_f0;
  fStack_e8 = local_f0;
  fStack_e4 = local_f0;
  fStack_ac = local_b0;
  fStack_a8 = local_b0;
  fStack_a4 = local_b0;
  if (((iVar6 == 1) || (iVar6 == 3)) || (iVar6 == 2)) {
    if (*piVar8 == 0) {
      iVar6 = FUN_102e97c0(0x1f10);
      *piVar8 = iVar6;
      *(undefined4 *)(iVar6 + 0x1ec0) = 0;
      *(undefined4 *)(*piVar8 + 0x1ec8) = 0xbf800000;
    }
    local_1c0 = *piVar8;
    if (*(float *)(param_4 + 0x24) != *(float *)(local_1c0 + 0x1ec8)) {
      FUN_102f20d0(param_4,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0xd4),
                   param_1 + 0x2c,*(undefined4 *)(param_1 + 0x48));
      *(undefined4 *)(local_1c0 + 0x1ec8) = *(undefined4 *)(param_4 + 0x24);
    }
  }
  fVar1 = *(float *)(param_1 + 0x4c);
  do {
    fVar17 = *local_1b8 * local_100;
    fVar18 = local_1b8[1] * fStack_fc;
    fVar19 = local_1b8[2] * fStack_f8;
    fVar20 = local_1b8[3] * fStack_f4;
    fVar21 = *pfVar9 - *pfVar10;
    fVar23 = pfVar9[1] - pfVar10[1];
    fVar25 = pfVar9[2] - pfVar10[2];
    fVar27 = pfVar9[3] - pfVar10[3];
    fVar29 = pfVar9[4] - pfVar10[4];
    fVar30 = pfVar9[5] - pfVar10[5];
    fVar31 = pfVar9[6] - pfVar10[6];
    fVar32 = pfVar9[7] - pfVar10[7];
    fVar33 = pfVar9[8] - pfVar10[8];
    fVar34 = pfVar9[9] - pfVar10[9];
    fVar35 = pfVar9[10] - pfVar10[10];
    fVar36 = pfVar9[0xb] - pfVar10[0xb];
    auVar12._0_4_ = fVar29 * fVar29 + fVar21 * fVar21 + fVar33 * fVar33;
    auVar12._4_4_ = fVar30 * fVar30 + fVar23 * fVar23 + fVar34 * fVar34;
    auVar12._8_4_ = fVar31 * fVar31 + fVar25 * fVar25 + fVar35 * fVar35;
    auVar12._12_4_ = fVar32 * fVar32 + fVar27 * fVar27 + fVar36 * fVar36;
    auVar13 = rsqrtps(auVar12,auVar12);
    local_a0 = -(uint)(auVar12._0_4_ <= 0.0);
    uStack_9c = -(uint)(auVar12._4_4_ <= 0.0);
    uStack_98 = -(uint)(auVar12._8_4_ <= 0.0);
    uStack_94 = -(uint)(auVar12._12_4_ <= 0.0);
    local_110 = (float)(~local_a0 & auVar13._0_4_);
    fStack_10c = (float)(~uStack_9c & auVar13._4_4_);
    fStack_108 = (float)(~uStack_98 & auVar13._8_4_);
    fStack_104 = (float)(~uStack_94 & auVar13._12_4_);
    local_130 = fVar21 * local_110;
    fStack_12c = fVar23 * fStack_10c;
    fStack_128 = fVar25 * fStack_108;
    fStack_124 = fVar27 * fStack_104;
    local_120 = fVar29 * local_110;
    fStack_11c = fVar30 * fStack_10c;
    fStack_118 = fVar31 * fStack_108;
    fStack_114 = fVar32 * fStack_104;
    local_40 = local_130 * fVar17 + *pfVar9;
    fStack_3c = fStack_12c * fVar18 + pfVar9[1];
    fStack_38 = fStack_128 * fVar19 + pfVar9[2];
    fStack_34 = fStack_124 * fVar20 + pfVar9[3];
    local_110 = fVar33 * local_110;
    fStack_10c = fVar34 * fStack_10c;
    fStack_108 = fVar35 * fStack_108;
    fStack_104 = fVar36 * fStack_104;
    local_30 = local_120 * fVar17 + pfVar9[4];
    fStack_2c = fStack_11c * fVar18 + pfVar9[5];
    fStack_28 = fStack_118 * fVar19 + pfVar9[6];
    fStack_24 = fStack_114 * fVar20 + pfVar9[7];
    local_20 = local_110 * fVar17 + pfVar9[8];
    fStack_1c = fStack_10c * fVar18 + pfVar9[9];
    fStack_18 = fStack_108 * fVar19 + pfVar9[10];
    fStack_14 = fStack_104 * fVar20 + pfVar9[0xb];
    if (param_3 < 2) {
      iVar6 = param_6 * 0x10;
      local_140 = *(undefined4 *)(&DAT_104c9bb0 + iVar6);
      uStack_13c = *(undefined4 *)(&UNK_104c9bb4 + iVar6);
      uStack_138 = *(undefined4 *)(&UNK_104c9bb8 + iVar6);
      uStack_134 = *(undefined4 *)(&UNK_104c9bbc + iVar6);
    }
    else {
      local_140 = 0xffffffff;
      uStack_13c = 0xffffffff;
      uStack_138 = 0xffffffff;
      uStack_134 = 0xffffffff;
    }
    uVar7 = FUN_102f2510(pfVar10,&local_40,*(undefined4 *)(param_1 + 0xd4),&local_90,
                         *(undefined4 *)(param_1 + 0x38),local_1c0,&local_140,fVar1 * fVar1);
    uVar22 = ~local_a0 & -(uint)(local_90 < 1.0);
    uVar24 = ~uStack_9c & -(uint)(fStack_8c < 1.0);
    uVar26 = ~uStack_98 & -(uint)(fStack_88 < 1.0);
    uVar28 = ~uStack_94 & -(uint)(fStack_84 < 1.0);
    auVar13._4_4_ = uVar24;
    auVar13._0_4_ = uVar22;
    auVar13._8_4_ = uVar26;
    auVar13._12_4_ = uVar28;
    iVar6 = movmskps(uVar7,auVar13);
    if (iVar6 != 0) {
      local_1a0 = *pfVar10 + local_90 * fVar21;
      fStack_19c = pfVar10[1] + fStack_8c * fVar23;
      fStack_198 = pfVar10[2] + fStack_88 * fVar25;
      fStack_194 = pfVar10[3] + fStack_84 * fVar27;
      local_190 = fVar29 * local_90 + pfVar10[4];
      fStack_18c = fVar30 * fStack_8c + pfVar10[5];
      fStack_188 = fVar31 * fStack_88 + pfVar10[6];
      fStack_184 = fVar32 * fStack_84 + pfVar10[7];
      fVar17 = pfVar10[8] + fVar33 * local_90;
      fVar18 = pfVar10[9] + fVar34 * fStack_8c;
      fVar19 = pfVar10[10] + fVar35 * fStack_88;
      fVar20 = pfVar10[0xb] + fVar36 * fStack_84;
      local_1c5 = 1;
      if (bVar2) {
        fVar11 = local_70 * local_130 + local_60 * local_120 + local_50 * local_110;
        fVar14 = fStack_6c * fStack_12c + fStack_5c * fStack_11c + fStack_4c * fStack_10c;
        fVar15 = fStack_68 * fStack_128 + fStack_58 * fStack_118 + fStack_48 * fStack_108;
        fVar16 = fStack_64 * fStack_124 + fStack_54 * fStack_114 + fStack_44 * fStack_104;
        fVar11 = fVar11 + fVar11;
        fVar14 = fVar14 + fVar14;
        fVar15 = fVar15 + fVar15;
        fVar16 = fVar16 + fVar16;
        local_d0 = (local_120 - local_60 * fVar11) * local_b0;
        fStack_cc = (fStack_11c - fStack_5c * fVar14) * fStack_ac;
        fStack_c8 = (fStack_118 - fStack_58 * fVar15) * fStack_a8;
        fStack_c4 = (fStack_114 - fStack_54 * fVar16) * fStack_a4;
        local_e0 = (local_130 - local_70 * fVar11) * local_b0;
        fStack_dc = (fStack_12c - fStack_6c * fVar14) * fStack_ac;
        fStack_d8 = (fStack_128 - fStack_68 * fVar15) * fStack_a8;
        fStack_d4 = (fStack_124 - fStack_64 * fVar16) * fStack_a4;
        local_c0 = (local_110 - local_50 * fVar11) * local_b0;
        fStack_bc = (fStack_10c - fStack_4c * fVar14) * fStack_ac;
        fStack_b8 = (fStack_108 - fStack_48 * fVar15) * fStack_a8;
        fStack_b4 = (fStack_104 - fStack_44 * fVar16) * fStack_a4;
        fVar11 = local_70 * fVar21 + local_60 * fVar29 + local_50 * fVar33;
        fVar14 = fStack_6c * fVar23 + fStack_5c * fVar30 + fStack_4c * fVar34;
        fVar15 = fStack_68 * fVar25 + fStack_58 * fVar31 + fStack_48 * fVar35;
        fVar16 = fStack_64 * fVar27 + fStack_54 * fVar32 + fStack_44 * fVar36;
        fVar21 = (fVar21 - fVar11 * local_70) * local_f0;
        fVar23 = (fVar23 - fVar14 * fStack_6c) * fStack_ec;
        fVar25 = (fVar25 - fVar15 * fStack_68) * fStack_e8;
        fVar27 = (fVar27 - fVar16 * fStack_64) * fStack_e4;
        fVar29 = (fVar29 - local_60 * fVar11) * local_f0;
        fVar30 = (fVar30 - fStack_5c * fVar14) * fStack_ec;
        fVar31 = (fVar31 - fStack_58 * fVar15) * fStack_e8;
        fVar32 = (fVar32 - fStack_54 * fVar16) * fStack_e4;
        fVar33 = (fVar33 - local_50 * fVar11) * local_f0;
        fVar34 = (fVar34 - fStack_4c * fVar14) * fStack_ec;
        fVar35 = (fVar35 - fStack_48 * fVar15) * fStack_e8;
        fVar36 = (fVar36 - fStack_44 * fVar16) * fStack_e4;
        local_1a0 = fVar21 * local_80 + local_80 * local_e0 + local_1a0;
        fStack_19c = fVar23 * fStack_7c + fStack_7c * fStack_dc + fStack_19c;
        fStack_198 = fVar25 * fStack_78 + fStack_78 * fStack_d8 + fStack_198;
        fStack_194 = fVar27 * fStack_74 + fStack_74 * fStack_d4 + fStack_194;
        fVar17 = fVar33 * local_80 + local_c0 * local_80 + fVar17;
        fVar18 = fVar34 * fStack_7c + fStack_bc * fStack_7c + fVar18;
        fVar19 = fVar35 * fStack_78 + fStack_b8 * fStack_78 + fVar19;
        fVar20 = fVar36 * fStack_74 + fStack_b4 * fStack_74 + fVar20;
        local_190 = fVar29 * local_80 + local_d0 * local_80 + local_190;
        fStack_18c = fVar30 * fStack_7c + fStack_cc * fStack_7c + fStack_18c;
        fStack_188 = fVar31 * fStack_78 + fStack_c8 * fStack_78 + fStack_188;
        fStack_184 = fVar32 * fStack_74 + fStack_c4 * fStack_74 + fStack_184;
        *pfVar10 = (float)(~uVar22 & (uint)*pfVar10 |
                          (uint)(local_1a0 - (fVar21 + local_e0)) & uVar22);
        pfVar10[1] = (float)(~uVar24 & (uint)pfVar10[1] |
                            (uint)(fStack_19c - (fVar23 + fStack_dc)) & uVar24);
        pfVar10[2] = (float)(~uVar26 & (uint)pfVar10[2] |
                            (uint)(fStack_198 - (fVar25 + fStack_d8)) & uVar26);
        pfVar10[3] = (float)(~uVar28 & (uint)pfVar10[3] |
                            (uint)(fStack_194 - (fVar27 + fStack_d4)) & uVar28);
        pfVar10[4] = (float)((uint)(local_190 - (fVar29 + local_d0)) & uVar22 |
                            ~uVar22 & (uint)pfVar10[4]);
        pfVar10[5] = (float)((uint)(fStack_18c - (fVar30 + fStack_cc)) & uVar24 |
                            ~uVar24 & (uint)pfVar10[5]);
        pfVar10[6] = (float)((uint)(fStack_188 - (fVar31 + fStack_c8)) & uVar26 |
                            ~uVar26 & (uint)pfVar10[6]);
        pfVar10[7] = (float)((uint)(fStack_184 - (fVar32 + fStack_c4)) & uVar28 |
                            ~uVar28 & (uint)pfVar10[7]);
        pfVar10[8] = (float)((uint)(fVar17 - (fVar33 + local_c0)) & uVar22 |
                            ~uVar22 & (uint)pfVar10[8]);
        pfVar10[9] = (float)((uint)(fVar18 - (fVar34 + fStack_bc)) & uVar24 |
                            ~uVar24 & (uint)pfVar10[9]);
        pfVar10[10] = (float)((uint)(fVar19 - (fVar35 + fStack_b8)) & uVar26 |
                             ~uVar26 & (uint)pfVar10[10]);
        pfVar10[0xb] = (float)((uint)(fVar20 - (fVar36 + fStack_b4)) & uVar28 |
                              ~uVar28 & (uint)pfVar10[0xb]);
      }
      *pfVar9 = (float)(~uVar22 & (uint)*pfVar9 | (uint)local_1a0 & uVar22);
      pfVar9[1] = (float)(~uVar24 & (uint)pfVar9[1] | (uint)fStack_19c & uVar24);
      pfVar9[2] = (float)(~uVar26 & (uint)pfVar9[2] | (uint)fStack_198 & uVar26);
      pfVar9[3] = (float)(~uVar28 & (uint)pfVar9[3] | (uint)fStack_194 & uVar28);
      pfVar9[4] = (float)((uint)local_190 & uVar22 | ~uVar22 & (uint)pfVar9[4]);
      pfVar9[5] = (float)((uint)fStack_18c & uVar24 | ~uVar24 & (uint)pfVar9[5]);
      pfVar9[6] = (float)((uint)fStack_188 & uVar26 | ~uVar26 & (uint)pfVar9[6]);
      pfVar9[7] = (float)((uint)fStack_184 & uVar28 | ~uVar28 & (uint)pfVar9[7]);
      pfVar9[8] = (float)((uint)fVar17 & uVar22 | ~uVar22 & (uint)pfVar9[8]);
      pfVar9[9] = (float)((uint)fVar18 & uVar24 | ~uVar24 & (uint)pfVar9[9]);
      pfVar9[10] = (float)((uint)fVar19 & uVar26 | ~uVar26 & (uint)pfVar9[10]);
      pfVar9[0xb] = (float)((uint)fVar20 & uVar28 | ~uVar28 & (uint)pfVar9[0xb]);
    }
    pfVar10 = pfVar10 + uVar3 * 0xc;
    local_1b8 = local_1b8 + uVar5 * 4;
    pfVar9 = pfVar9 + uVar4 * 0xc;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return CONCAT31((int3)((uint)iVar6 >> 8),local_1c5);
}



undefined4 __thiscall FUN_102f3930(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 extraout_EDX;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  uint uVar11;
  float fVar12;
  uint uVar13;
  float fVar14;
  uint uVar15;
  float fVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 local_e1;
  int local_dc;
  uint *local_d4;
  float *local_cc;
  undefined4 local_c4;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  uVar2 = *(uint *)(param_4 + 0x17c) / 0xc;
  pfVar8 = (float *)(*(int *)(param_4 + 0xcc) + uVar2 * param_2 * 0x30);
  uVar3 = *(uint *)(param_4 + 0x174) / 0xc;
  uVar4 = *(uint *)(param_4 + 0x180) >> 2;
  fVar1 = *(float *)(param_1 + 0x44);
  pfVar9 = (float *)(*(int *)(param_4 + 0xc4) + uVar3 * param_2 * 0x30);
  local_cc = (float *)(*(int *)(param_4 + 0xd0) + uVar4 * param_2 * 0x10);
  uVar5 = *(uint *)(param_4 + 0x178) >> 2;
  local_d4 = (uint *)(*(int *)(param_4 + 200) + uVar5 * param_2 * 0x10);
  local_e1 = 0;
  local_c4 = 0x200400b;
  if (*(char *)(param_1 + 0xd8) != '\0') {
    local_c4 = 0x400b;
  }
  iVar6 = *(int *)(param_1 + 0x38);
  piVar7 = (int *)(*(int *)(param_4 + 0x84) + 0x74 + iVar6 * 4);
  if (*(int *)(param_4 + 0x84) == 0) {
    piVar7 = (int *)(param_4 + 0x74 + iVar6 * 4);
  }
  local_dc = 0;
  if (((iVar6 == 1) || (iVar6 == 3)) || (iVar6 == 2)) {
    if (*piVar7 == 0) {
      iVar6 = FUN_102e97c0(0x1f10);
      *piVar7 = iVar6;
      *(undefined4 *)(iVar6 + 0x1ec0) = 0;
      *(undefined4 *)(*piVar7 + 0x1ec8) = 0xbf800000;
    }
    local_dc = *piVar7;
    if (*(float *)(param_4 + 0x24) != *(float *)(local_dc + 0x1ec8)) {
      FUN_102f20d0(param_4,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0xd4),
                   param_1 + 0x2c,*(undefined4 *)(param_1 + 0x48));
      *(undefined4 *)(local_dc + 0x1ec8) = *(undefined4 *)(param_4 + 0x24);
    }
  }
  do {
    fVar28 = *local_cc * fVar1;
    fVar29 = local_cc[1] * fVar1;
    fVar30 = local_cc[2] * fVar1;
    fVar31 = local_cc[3] * fVar1;
    fVar10 = *pfVar9 - *pfVar8;
    fVar12 = pfVar9[1] - pfVar8[1];
    fVar14 = pfVar9[2] - pfVar8[2];
    fVar16 = pfVar9[3] - pfVar8[3];
    fVar18 = pfVar9[4] - pfVar8[4];
    fVar19 = pfVar9[5] - pfVar8[5];
    fVar20 = pfVar9[6] - pfVar8[6];
    fVar21 = pfVar9[7] - pfVar8[7];
    fVar22 = pfVar9[8] - pfVar8[8];
    fVar23 = pfVar9[9] - pfVar8[9];
    fVar24 = pfVar9[10] - pfVar8[10];
    fVar25 = pfVar9[0xb] - pfVar8[0xb];
    auVar26._0_4_ = fVar18 * fVar18 + fVar10 * fVar10 + fVar22 * fVar22;
    auVar26._4_4_ = fVar19 * fVar19 + fVar12 * fVar12 + fVar23 * fVar23;
    auVar26._8_4_ = fVar20 * fVar20 + fVar14 * fVar14 + fVar24 * fVar24;
    auVar26._12_4_ = fVar21 * fVar21 + fVar16 * fVar16 + fVar25 * fVar25;
    auVar27 = rsqrtps(auVar26,auVar26);
    fVar32 = (float)(~-(uint)(auVar26._0_4_ <= 0.0) & auVar27._0_4_);
    fVar33 = (float)(~-(uint)(auVar26._4_4_ <= 0.0) & auVar27._4_4_);
    fVar34 = (float)(~-(uint)(auVar26._8_4_ <= 0.0) & auVar27._8_4_);
    fVar35 = (float)(~-(uint)(auVar26._12_4_ <= 0.0) & auVar27._12_4_);
    local_90 = fVar10 * fVar32 * fVar28 + *pfVar9;
    fStack_8c = fVar12 * fVar33 * fVar29 + pfVar9[1];
    fStack_88 = fVar14 * fVar34 * fVar30 + pfVar9[2];
    fStack_84 = fVar16 * fVar35 * fVar31 + pfVar9[3];
    local_80 = fVar18 * fVar32 * fVar28 + pfVar9[4];
    fStack_7c = fVar19 * fVar33 * fVar29 + pfVar9[5];
    fStack_78 = fVar20 * fVar34 * fVar30 + pfVar9[6];
    fStack_74 = fVar21 * fVar35 * fVar31 + pfVar9[7];
    local_70 = fVar22 * fVar32 * fVar28 + pfVar9[8];
    fStack_6c = fVar23 * fVar33 * fVar29 + pfVar9[9];
    fStack_68 = fVar24 * fVar34 * fVar30 + pfVar9[10];
    fStack_64 = fVar25 * fVar35 * fVar31 + pfVar9[0xb];
    FUN_102f2c10(&local_90,*(undefined4 *)(param_1 + 0xd4),local_c4,local_dc);
    uVar11 = ~-(uint)(auVar26._0_4_ <= 0.0) & -(uint)(local_60 < 1.0);
    uVar13 = ~-(uint)(auVar26._4_4_ <= 0.0) & -(uint)(fStack_5c < 1.0);
    uVar15 = ~-(uint)(auVar26._8_4_ <= 0.0) & -(uint)(fStack_58 < 1.0);
    uVar17 = ~-(uint)(auVar26._12_4_ <= 0.0) & -(uint)(fStack_54 < 1.0);
    auVar27._4_4_ = uVar13;
    auVar27._0_4_ = uVar11;
    auVar27._8_4_ = uVar15;
    auVar27._12_4_ = uVar17;
    iVar6 = movmskps(extraout_EDX,auVar27);
    if (iVar6 != 0) {
      local_e1 = 1;
      *local_d4 = ~uVar11 & *local_d4;
      local_d4[1] = ~uVar13 & local_d4[1];
      local_d4[2] = ~uVar15 & local_d4[2];
      local_d4[3] = ~uVar17 & local_d4[3];
    }
    pfVar8 = pfVar8 + uVar2 * 0xc;
    local_cc = local_cc + uVar4 * 4;
    local_d4 = local_d4 + uVar5 * 4;
    pfVar9 = pfVar9 + uVar3 * 0xc;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return CONCAT31((int3)(uVar4 * 0x10 >> 8),local_e1);
}



undefined4 __thiscall FUN_102f3c30(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 extraout_EDX;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  uint uVar30;
  float fVar31;
  float fVar32;
  uint uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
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
  undefined1 local_1b2;
  int local_1ac;
  float *local_1a4;
  undefined4 local_19c;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float local_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar5 = *(uint *)(param_4 + 0x17c) / 0xc;
  pfVar10 = (float *)(*(int *)(param_4 + 0xcc) + uVar5 * param_2 * 0x30);
  uVar6 = *(uint *)(param_4 + 0x174) / 0xc;
  fVar1 = *(float *)(param_1 + 0x3c);
  uVar7 = *(uint *)(param_4 + 0x180) >> 2;
  pfVar11 = (float *)(*(int *)(param_4 + 0xc4) + uVar6 * param_2 * 0x30);
  fVar2 = *(float *)(param_1 + 0x40);
  local_1a4 = (float *)(*(int *)(param_4 + 0xd0) + uVar7 * param_2 * 0x10);
  if ((*(float *)(param_1 + 0x3c) == 0.0) && (*(float *)(param_1 + 0x40) == 0.0)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  fVar3 = *(float *)(param_1 + 0x44);
  local_1b2 = 0;
  local_19c = 0x200400b;
  if (*(char *)(param_1 + 0xd8) != '\0') {
    local_19c = 0x400b;
  }
  iVar8 = *(int *)(param_1 + 0x38);
  piVar9 = (int *)(*(int *)(param_4 + 0x84) + 0x74 + iVar8 * 4);
  if (*(int *)(param_4 + 0x84) == 0) {
    piVar9 = (int *)(param_4 + 0x74 + iVar8 * 4);
  }
  local_1ac = 0;
  if (((iVar8 == 1) || (iVar8 == 3)) || (iVar8 == 2)) {
    if (*piVar9 == 0) {
      iVar8 = FUN_102e97c0(0x1f10);
      *piVar9 = iVar8;
      *(undefined4 *)(iVar8 + 0x1ec0) = 0;
      *(undefined4 *)(*piVar9 + 0x1ec8) = 0xbf800000;
    }
    local_1ac = *piVar9;
    if (*(float *)(param_4 + 0x24) != *(float *)(local_1ac + 0x1ec8)) {
      FUN_102f20d0(param_4,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0xd4),
                   param_1 + 0x2c,*(undefined4 *)(param_1 + 0x48));
      *(undefined4 *)(local_1ac + 0x1ec8) = *(undefined4 *)(param_4 + 0x24);
    }
  }
  do {
    fVar42 = *local_1a4 * fVar3;
    fVar43 = local_1a4[1] * fVar3;
    fVar44 = local_1a4[2] * fVar3;
    fVar45 = local_1a4[3] * fVar3;
    fVar22 = *pfVar11 - *pfVar10;
    fVar25 = pfVar11[1] - pfVar10[1];
    fVar28 = pfVar11[2] - pfVar10[2];
    fVar31 = pfVar11[3] - pfVar10[3];
    fVar34 = pfVar11[4] - pfVar10[4];
    fVar35 = pfVar11[5] - pfVar10[5];
    fVar36 = pfVar11[6] - pfVar10[6];
    fVar37 = pfVar11[7] - pfVar10[7];
    fVar38 = pfVar11[8] - pfVar10[8];
    fVar39 = pfVar11[9] - pfVar10[9];
    fVar40 = pfVar11[10] - pfVar10[10];
    fVar41 = pfVar11[0xb] - pfVar10[0xb];
    auVar14._0_4_ = fVar34 * fVar34 + fVar22 * fVar22 + fVar38 * fVar38;
    auVar14._4_4_ = fVar35 * fVar35 + fVar25 * fVar25 + fVar39 * fVar39;
    auVar14._8_4_ = fVar36 * fVar36 + fVar28 * fVar28 + fVar40 * fVar40;
    auVar14._12_4_ = fVar37 * fVar37 + fVar31 * fVar31 + fVar41 * fVar41;
    auVar15 = rsqrtps(auVar14,auVar14);
    fVar46 = (float)(~-(uint)(auVar14._0_4_ <= 0.0) & auVar15._0_4_);
    fVar48 = (float)(~-(uint)(auVar14._4_4_ <= 0.0) & auVar15._4_4_);
    fVar50 = (float)(~-(uint)(auVar14._8_4_ <= 0.0) & auVar15._8_4_);
    fVar52 = (float)(~-(uint)(auVar14._12_4_ <= 0.0) & auVar15._12_4_);
    fVar12 = fVar22 * fVar46;
    fVar16 = fVar25 * fVar48;
    fVar18 = fVar28 * fVar50;
    fVar20 = fVar31 * fVar52;
    fVar23 = fVar34 * fVar46;
    fVar26 = fVar35 * fVar48;
    fVar29 = fVar36 * fVar50;
    fVar32 = fVar37 * fVar52;
    local_40 = fVar12 * fVar42 + *pfVar11;
    fStack_3c = fVar16 * fVar43 + pfVar11[1];
    fStack_38 = fVar18 * fVar44 + pfVar11[2];
    fStack_34 = fVar20 * fVar45 + pfVar11[3];
    fVar46 = fVar38 * fVar46;
    fVar48 = fVar39 * fVar48;
    fVar50 = fVar40 * fVar50;
    fVar52 = fVar41 * fVar52;
    local_30 = fVar23 * fVar42 + pfVar11[4];
    fStack_2c = fVar26 * fVar43 + pfVar11[5];
    fStack_28 = fVar29 * fVar44 + pfVar11[6];
    fStack_24 = fVar32 * fVar45 + pfVar11[7];
    local_20 = fVar46 * fVar42 + pfVar11[8];
    fStack_1c = fVar48 * fVar43 + pfVar11[9];
    fStack_18 = fVar50 * fVar44 + pfVar11[10];
    fStack_14 = fVar52 * fVar45 + pfVar11[0xb];
    FUN_102f2c10(&local_40,*(undefined4 *)(param_1 + 0xd4),local_19c,local_1ac);
    uVar24 = ~-(uint)(auVar14._0_4_ <= 0.0) & -(uint)(local_90 < 1.0);
    uVar27 = ~-(uint)(auVar14._4_4_ <= 0.0) & -(uint)(fStack_8c < 1.0);
    uVar30 = ~-(uint)(auVar14._8_4_ <= 0.0) & -(uint)(fStack_88 < 1.0);
    uVar33 = ~-(uint)(auVar14._12_4_ <= 0.0) & -(uint)(fStack_84 < 1.0);
    auVar15._4_4_ = uVar27;
    auVar15._0_4_ = uVar24;
    auVar15._8_4_ = uVar30;
    auVar15._12_4_ = uVar33;
    iVar8 = movmskps(extraout_EDX,auVar15);
    if (iVar8 != 0) {
      local_180 = fVar34 * local_90 + pfVar10[4];
      fStack_17c = fVar35 * fStack_8c + pfVar10[5];
      fStack_178 = fVar36 * fStack_88 + pfVar10[6];
      fStack_174 = fVar37 * fStack_84 + pfVar10[7];
      fVar42 = *pfVar10 + local_90 * fVar22;
      fVar43 = pfVar10[1] + fStack_8c * fVar25;
      fVar44 = pfVar10[2] + fStack_88 * fVar28;
      fVar45 = pfVar10[3] + fStack_84 * fVar31;
      local_170 = fVar38 * local_90 + pfVar10[8];
      fStack_16c = fVar39 * fStack_8c + pfVar10[9];
      fStack_168 = fVar40 * fStack_88 + pfVar10[10];
      fStack_164 = fVar41 * fStack_84 + pfVar10[0xb];
      local_1b2 = 1;
      if (bVar4) {
        fVar13 = local_70 * fVar12 + local_60 * fVar23 + local_50 * fVar46;
        fVar17 = fStack_6c * fVar16 + fStack_5c * fVar26 + fStack_4c * fVar48;
        fVar19 = fStack_68 * fVar18 + fStack_58 * fVar29 + fStack_48 * fVar50;
        fVar21 = fStack_64 * fVar20 + fStack_54 * fVar32 + fStack_44 * fVar52;
        fVar13 = fVar13 + fVar13;
        fVar17 = fVar17 + fVar17;
        fVar19 = fVar19 + fVar19;
        fVar21 = fVar21 + fVar21;
        fVar47 = (fVar23 - local_60 * fVar13) * fVar1;
        fVar49 = (fVar26 - fStack_5c * fVar17) * fVar1;
        fVar51 = (fVar29 - fStack_58 * fVar19) * fVar1;
        fVar53 = (fVar32 - fStack_54 * fVar21) * fVar1;
        fVar54 = (fVar46 - local_50 * fVar13) * fVar1;
        fVar55 = (fVar48 - fStack_4c * fVar17) * fVar1;
        fVar50 = (fVar50 - fStack_48 * fVar19) * fVar1;
        fVar52 = (fVar52 - fStack_44 * fVar21) * fVar1;
        fVar12 = (fVar12 - local_70 * fVar13) * fVar1;
        fVar23 = (fVar16 - fStack_6c * fVar17) * fVar1;
        fVar26 = (fVar18 - fStack_68 * fVar19) * fVar1;
        fVar32 = (fVar20 - fStack_64 * fVar21) * fVar1;
        fVar16 = local_70 * fVar22 + local_60 * fVar34 + local_50 * fVar38;
        fVar20 = fStack_6c * fVar25 + fStack_5c * fVar35 + fStack_4c * fVar39;
        fVar29 = fStack_68 * fVar28 + fStack_58 * fVar36 + fStack_48 * fVar40;
        fVar46 = fStack_64 * fVar31 + fStack_54 * fVar37 + fStack_44 * fVar41;
        fVar18 = (fVar22 - fVar16 * local_70) * fVar2;
        fVar22 = (fVar25 - fVar20 * fStack_6c) * fVar2;
        fVar25 = (fVar28 - fVar29 * fStack_68) * fVar2;
        fVar28 = (fVar31 - fVar46 * fStack_64) * fVar2;
        fVar31 = (fVar34 - local_60 * fVar16) * fVar2;
        fVar34 = (fVar35 - fStack_5c * fVar20) * fVar2;
        fVar35 = (fVar36 - fStack_58 * fVar29) * fVar2;
        fVar48 = (fVar37 - fStack_54 * fVar46) * fVar2;
        fVar16 = (fVar38 - local_50 * fVar16) * fVar2;
        fVar20 = (fVar39 - fStack_4c * fVar20) * fVar2;
        fVar29 = (fVar40 - fStack_48 * fVar29) * fVar2;
        fVar46 = (fVar41 - fStack_44 * fVar46) * fVar2;
        fVar42 = fVar18 * local_80 + local_80 * fVar12 + fVar42;
        fVar43 = fVar22 * fStack_7c + fStack_7c * fVar23 + fVar43;
        fVar44 = fVar25 * fStack_78 + fStack_78 * fVar26 + fVar44;
        fVar45 = fVar28 * fStack_74 + fStack_74 * fVar32 + fVar45;
        local_180 = fVar31 * local_80 + fVar47 * local_80 + local_180;
        fStack_17c = fVar34 * fStack_7c + fVar49 * fStack_7c + fStack_17c;
        fStack_178 = fVar35 * fStack_78 + fVar51 * fStack_78 + fStack_178;
        fStack_174 = fVar48 * fStack_74 + fVar53 * fStack_74 + fStack_174;
        local_170 = fVar16 * local_80 + fVar54 * local_80 + local_170;
        fStack_16c = fVar20 * fStack_7c + fVar55 * fStack_7c + fStack_16c;
        fStack_168 = fVar29 * fStack_78 + fVar50 * fStack_78 + fStack_168;
        fStack_164 = fVar46 * fStack_74 + fVar52 * fStack_74 + fStack_164;
        *pfVar10 = (float)(~uVar24 & (uint)*pfVar10 | (uint)(fVar42 - (fVar18 + fVar12)) & uVar24);
        pfVar10[1] = (float)(~uVar27 & (uint)pfVar10[1] |
                            (uint)(fVar43 - (fVar22 + fVar23)) & uVar27);
        pfVar10[2] = (float)(~uVar30 & (uint)pfVar10[2] |
                            (uint)(fVar44 - (fVar25 + fVar26)) & uVar30);
        pfVar10[3] = (float)(~uVar33 & (uint)pfVar10[3] |
                            (uint)(fVar45 - (fVar28 + fVar32)) & uVar33);
        pfVar10[4] = (float)((uint)(local_180 - (fVar31 + fVar47)) & uVar24 |
                            ~uVar24 & (uint)pfVar10[4]);
        pfVar10[5] = (float)((uint)(fStack_17c - (fVar34 + fVar49)) & uVar27 |
                            ~uVar27 & (uint)pfVar10[5]);
        pfVar10[6] = (float)((uint)(fStack_178 - (fVar35 + fVar51)) & uVar30 |
                            ~uVar30 & (uint)pfVar10[6]);
        pfVar10[7] = (float)((uint)(fStack_174 - (fVar48 + fVar53)) & uVar33 |
                            ~uVar33 & (uint)pfVar10[7]);
        pfVar10[8] = (float)((uint)(local_170 - (fVar16 + fVar54)) & uVar24 |
                            ~uVar24 & (uint)pfVar10[8]);
        pfVar10[9] = (float)((uint)(fStack_16c - (fVar20 + fVar55)) & uVar27 |
                            ~uVar27 & (uint)pfVar10[9]);
        pfVar10[10] = (float)((uint)(fStack_168 - (fVar29 + fVar50)) & uVar30 |
                             ~uVar30 & (uint)pfVar10[10]);
        pfVar10[0xb] = (float)((uint)(fStack_164 - (fVar46 + fVar52)) & uVar33 |
                              ~uVar33 & (uint)pfVar10[0xb]);
      }
      *pfVar11 = (float)(~uVar24 & (uint)*pfVar11 | (uint)fVar42 & uVar24);
      pfVar11[1] = (float)(~uVar27 & (uint)pfVar11[1] | (uint)fVar43 & uVar27);
      pfVar11[2] = (float)(~uVar30 & (uint)pfVar11[2] | (uint)fVar44 & uVar30);
      pfVar11[3] = (float)(~uVar33 & (uint)pfVar11[3] | (uint)fVar45 & uVar33);
      pfVar11[4] = (float)((uint)local_180 & uVar24 | ~uVar24 & (uint)pfVar11[4]);
      pfVar11[5] = (float)((uint)fStack_17c & uVar27 | ~uVar27 & (uint)pfVar11[5]);
      pfVar11[6] = (float)((uint)fStack_178 & uVar30 | ~uVar30 & (uint)pfVar11[6]);
      pfVar11[7] = (float)((uint)fStack_174 & uVar33 | ~uVar33 & (uint)pfVar11[7]);
      pfVar11[8] = (float)((uint)local_170 & uVar24 | ~uVar24 & (uint)pfVar11[8]);
      pfVar11[9] = (float)((uint)fStack_16c & uVar27 | ~uVar27 & (uint)pfVar11[9]);
      pfVar11[10] = (float)((uint)fStack_168 & uVar30 | ~uVar30 & (uint)pfVar11[10]);
      pfVar11[0xb] = (float)((uint)fStack_164 & uVar33 | ~uVar33 & (uint)pfVar11[0xb]);
    }
    pfVar10 = pfVar10 + uVar5 * 0xc;
    local_1a4 = local_1a4 + uVar7 * 4;
    pfVar11 = pfVar11 + uVar6 * 0xc;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return CONCAT31((int3)(uVar7 * 0x10 >> 8),local_1b2);
}



void __thiscall
FUN_102f4350(int param_1,float *param_2,undefined4 param_3,int param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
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
  
  fVar1 = *(float *)(param_1 + 0x2c) * param_5;
  fVar2 = *(float *)(param_1 + 0x30) * param_5;
  fVar3 = *(float *)(param_1 + 0x34) * param_5;
  fVar4 = *(float *)(param_1 + 0x38) * param_5;
  fVar5 = *(float *)(param_1 + 0x3c) * param_5;
  param_5 = param_5 * *(float *)(param_1 + 0x40);
  fVar7 = fVar1;
  fVar10 = fVar1;
  fVar13 = fVar1;
  fVar16 = fVar1;
  uVar6 = FUN_103509b0();
  if (0 < param_4) {
    do {
      FUN_10350980(uVar6);
      fVar8 = *param_2;
      fVar11 = param_2[1];
      fVar14 = param_2[2];
      fVar17 = param_2[3];
      *param_2 = (fVar4 - fVar1) * fVar7 + fVar1 + fVar8;
      param_2[1] = (fVar4 - fVar1) * fVar10 + fVar1 + fVar11;
      param_2[2] = (fVar4 - fVar1) * fVar13 + fVar1 + fVar14;
      param_2[3] = (fVar4 - fVar1) * fVar16 + fVar1 + fVar17;
      FUN_10350980(uVar6);
      fVar9 = param_2[4];
      fVar12 = param_2[5];
      fVar15 = param_2[6];
      fVar18 = param_2[7];
      param_2[4] = (fVar5 - fVar2) * fVar8 + fVar2 + fVar9;
      param_2[5] = (fVar5 - fVar2) * fVar11 + fVar2 + fVar12;
      param_2[6] = (fVar5 - fVar2) * fVar14 + fVar2 + fVar15;
      param_2[7] = (fVar5 - fVar2) * fVar17 + fVar2 + fVar18;
      FUN_10350980(uVar6);
      fVar7 = param_2[8];
      fVar10 = param_2[9];
      fVar13 = param_2[10];
      fVar16 = param_2[0xb];
      param_2[8] = (param_5 - fVar3) * fVar9 + fVar3 + fVar7;
      param_2[9] = (param_5 - fVar3) * fVar12 + fVar3 + fVar10;
      param_2[10] = (param_5 - fVar3) * fVar15 + fVar3 + fVar13;
      param_2[0xb] = (param_5 - fVar3) * fVar18 + fVar3 + fVar16;
      param_2 = param_2 + 0xc;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  FUN_10350a00(uVar6);
  return;
}



float * __thiscall FUN_102f4680(int param_1,float *param_2,int param_3,int param_4,float param_5)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  float fVar17;
  undefined1 auVar15 [16];
  float fVar18;
  undefined1 auVar19 [16];
  float fVar20;
  uint uVar21;
  float fVar22;
  uint uVar23;
  float fVar24;
  uint uVar25;
  float fVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float local_10c;
  float local_108;
  float local_104;
  undefined1 local_100 [16];
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  
  pfVar4 = (float *)FUN_102f0360(local_100,param_1 + 0x30,*(undefined1 *)(param_1 + 0x3c),0);
  fStack_e4 = *pfVar4;
  fStack_c4 = pfVar4[2];
  fStack_d4 = pfVar4[1];
  auVar30._0_4_ = fStack_c4 * fStack_c4;
  auVar30._4_4_ = fStack_c4 * fStack_c4;
  auVar30._8_4_ = fStack_c4 * fStack_c4;
  auVar30._12_4_ = fStack_c4 * fStack_c4;
  fVar6 = fStack_d4 * fStack_d4 + fStack_e4 * fStack_e4 + auVar30._0_4_;
  fVar7 = fStack_d4 * fStack_d4 + fStack_e4 * fStack_e4 + auVar30._4_4_;
  fVar8 = fStack_d4 * fStack_d4 + fStack_e4 * fStack_e4 + auVar30._8_4_;
  fVar11 = fStack_d4 * fStack_d4 + fStack_e4 * fStack_e4 + auVar30._12_4_;
  auVar31._4_4_ = fVar7;
  auVar31._0_4_ = fVar6;
  auVar31._8_4_ = fVar8;
  auVar31._12_4_ = fVar11;
  auVar31 = rsqrtps(auVar30,auVar31);
  fVar9 = auVar31._0_4_;
  fVar10 = auVar31._4_4_;
  fVar12 = auVar31._8_4_;
  fVar13 = auVar31._12_4_;
  local_d0 = (3.0 - fVar9 * fVar9 * fVar6) * fVar9 * 0.5;
  fStack_cc = (3.0 - fVar10 * fVar10 * fVar7) * fVar10 * 0.5;
  fStack_c8 = (3.0 - fVar12 * fVar12 * fVar8) * fVar12 * 0.5;
  fVar6 = (3.0 - fVar13 * fVar13 * fVar11) * fVar13 * 0.5;
  local_f0 = local_d0 * fStack_e4;
  fStack_ec = fStack_cc * fStack_e4;
  fStack_e8 = fStack_c8 * fStack_e4;
  fStack_e4 = fVar6 * fStack_e4;
  local_e0 = fStack_d4 * local_d0;
  fStack_dc = fStack_d4 * fStack_cc;
  fStack_d8 = fStack_d4 * fStack_c8;
  fStack_d4 = fStack_d4 * fVar6;
  local_d0 = fStack_c4 * local_d0;
  fStack_cc = fStack_c4 * fStack_cc;
  fStack_c8 = fStack_c4 * fStack_c8;
  fStack_c4 = fStack_c4 * fVar6;
  FUN_102e9fc0(0,*(undefined4 *)(param_3 + 0x24),&local_10c);
  param_5 = *(float *)(param_1 + 0x2c) * param_5;
  auVar15._4_8_ = SUB168(ZEXT816(0),4);
  auVar15._0_4_ = param_5;
  auVar15._12_4_ = 0.0;
  pfVar4 = *(float **)(param_3 + 0xc4);
  uVar1 = *(uint *)(param_3 + 0x174);
  pfVar5 = (float *)(uVar1 * -0x55555555);
  if (0 < param_4) {
    do {
      pfVar5 = param_2;
      fVar6 = *pfVar4 - local_10c;
      fVar8 = pfVar4[1] - local_10c;
      fVar9 = pfVar4[2] - local_10c;
      fVar12 = pfVar4[3] - local_10c;
      fVar20 = pfVar4[4] - local_108;
      fVar22 = pfVar4[5] - local_108;
      fVar24 = pfVar4[6] - local_108;
      fVar26 = pfVar4[7] - local_108;
      fVar28 = pfVar4[8] - local_104;
      fVar32 = pfVar4[9] - local_104;
      fVar34 = pfVar4[10] - local_104;
      fVar36 = pfVar4[0xb] - local_104;
      fVar38 = fVar6 * fVar6 + fVar20 * fVar20;
      fVar39 = fVar8 * fVar8 + fVar22 * fVar22;
      fVar40 = fVar9 * fVar9 + fVar24 * fVar24;
      fVar41 = fVar12 * fVar12 + fVar26 * fVar26;
      fVar7 = fVar28 * fVar28 + fVar38;
      fVar11 = fVar32 * fVar32 + fVar39;
      fVar10 = fVar34 * fVar34 + fVar40;
      fVar13 = fVar36 * fVar36 + fVar41;
      auVar2._4_4_ = fVar11;
      auVar2._0_4_ = fVar7;
      auVar2._8_4_ = fVar10;
      auVar2._12_4_ = fVar13;
      auVar31 = rsqrtps(auVar15,auVar2);
      fVar14 = auVar31._0_4_;
      fVar16 = auVar31._4_4_;
      fVar17 = auVar31._8_4_;
      fVar18 = auVar31._12_4_;
      fVar7 = (3.0 - fVar14 * fVar14 * fVar7) * fVar14 * 0.5;
      fVar11 = (3.0 - fVar16 * fVar16 * fVar11) * fVar16 * 0.5;
      fVar10 = (3.0 - fVar17 * fVar17 * fVar10) * fVar17 * 0.5;
      fVar13 = (3.0 - fVar18 * fVar18 * fVar13) * fVar18 * 0.5;
      fVar29 = fVar28 * fVar7;
      fVar33 = fVar32 * fVar11;
      fVar35 = fVar34 * fVar10;
      fVar37 = fVar36 * fVar13;
      fVar20 = fVar20 * fVar7;
      fVar22 = fVar22 * fVar11;
      fVar24 = fVar24 * fVar10;
      fVar26 = fVar26 * fVar13;
      fVar7 = fVar7 * fVar6;
      fVar11 = fVar11 * fVar8;
      fVar10 = fVar10 * fVar9;
      fVar13 = fVar13 * fVar12;
      fVar6 = fVar20 * local_e0 + fVar7 * local_f0 + fVar29 * local_d0;
      fVar8 = fVar22 * fStack_dc + fVar11 * fStack_ec + fVar33 * fStack_cc;
      fVar9 = fVar24 * fStack_d8 + fVar10 * fStack_e8 + fVar35 * fStack_c8;
      fVar12 = fVar26 * fStack_d4 + fVar13 * fStack_e4 + fVar37 * fStack_c4;
      fVar7 = fVar7 - fVar7 * fVar6;
      fVar11 = fVar11 - fVar11 * fVar8;
      fVar10 = fVar10 - fVar10 * fVar9;
      fVar13 = fVar13 - fVar13 * fVar12;
      fVar20 = fVar20 - fVar20 * fVar6;
      fVar22 = fVar22 - fVar22 * fVar8;
      fVar24 = fVar24 - fVar24 * fVar9;
      fVar26 = fVar26 - fVar26 * fVar12;
      fVar29 = fVar29 - fVar29 * fVar6;
      fVar33 = fVar33 - fVar33 * fVar8;
      fVar35 = fVar35 - fVar35 * fVar9;
      fVar37 = fVar37 - fVar37 * fVar12;
      auVar19._0_4_ = fVar28 * fVar28 + fVar38;
      auVar19._4_4_ = fVar32 * fVar32 + fVar39;
      auVar19._8_4_ = fVar34 * fVar34 + fVar40;
      auVar19._12_4_ = fVar36 * fVar36 + fVar41;
      fVar6 = fVar7 * fVar7 + fVar20 * fVar20 + fVar29 * fVar29;
      fVar8 = fVar11 * fVar11 + fVar22 * fVar22 + fVar33 * fVar33;
      fVar9 = fVar10 * fVar10 + fVar24 * fVar24 + fVar35 * fVar35;
      fVar12 = fVar13 * fVar13 + fVar26 * fVar26 + fVar37 * fVar37;
      auVar3._4_4_ = fVar8;
      auVar3._0_4_ = fVar6;
      auVar3._8_4_ = fVar9;
      auVar3._12_4_ = fVar12;
      auVar31 = rsqrtps(auVar19,auVar3);
      uVar21 = -(uint)(1.1920929e-07 < auVar19._0_4_ && 1.1920929e-07 < fVar6);
      uVar23 = -(uint)(1.1920929e-07 < auVar19._4_4_ && 1.1920929e-07 < fVar8);
      uVar25 = -(uint)(1.1920929e-07 < auVar19._8_4_ && 1.1920929e-07 < fVar9);
      uVar27 = -(uint)(1.1920929e-07 < auVar19._12_4_ && 1.1920929e-07 < fVar12);
      fVar14 = auVar31._0_4_;
      fVar16 = auVar31._4_4_;
      fVar17 = auVar31._8_4_;
      fVar18 = auVar31._12_4_;
      fVar6 = (3.0 - fVar14 * fVar14 * fVar6) * fVar14 * 0.5;
      fVar8 = (3.0 - fVar16 * fVar16 * fVar8) * fVar16 * 0.5;
      fVar9 = (3.0 - fVar17 * fVar17 * fVar9) * fVar17 * 0.5;
      fVar12 = (3.0 - fVar18 * fVar18 * fVar12) * fVar18 * 0.5;
      pfVar5[4] = pfVar5[4] +
                  (float)((uint)((fVar29 * fVar6 * local_f0 - local_d0 * fVar6 * fVar7) * param_5) &
                         uVar21);
      pfVar5[5] = pfVar5[5] +
                  (float)((uint)((fVar33 * fVar8 * fStack_ec - fStack_cc * fVar8 * fVar11) * param_5
                                ) & uVar23);
      pfVar5[6] = pfVar5[6] +
                  (float)((uint)((fVar35 * fVar9 * fStack_e8 - fStack_c8 * fVar9 * fVar10) * param_5
                                ) & uVar25);
      pfVar5[7] = pfVar5[7] +
                  (float)((uint)((fVar37 * fVar12 * fStack_e4 - fStack_c4 * fVar12 * fVar13) *
                                param_5) & uVar27);
      auVar15._0_4_ =
           (float)((uint)((local_e0 * fVar6 * fVar7 - fVar20 * fVar6 * local_f0) * param_5) & uVar21
                  );
      auVar15._4_4_ =
           (float)((uint)((fStack_dc * fVar8 * fVar11 - fVar22 * fVar8 * fStack_ec) * param_5) &
                  uVar23);
      auVar15._8_4_ =
           (float)((uint)((fStack_d8 * fVar9 * fVar10 - fVar24 * fVar9 * fStack_e8) * param_5) &
                  uVar25);
      auVar15._12_4_ =
           (float)((uint)((fStack_d4 * fVar12 * fVar13 - fVar26 * fVar12 * fStack_e4) * param_5) &
                  uVar27);
      pfVar4 = pfVar4 + (uVar1 / 0xc) * 0xc;
      param_4 = param_4 + -1;
      *pfVar5 = *pfVar5 + (float)((uint)((fVar20 * fVar6 * local_d0 - fVar29 * fVar6 * local_e0) *
                                        param_5) & uVar21);
      pfVar5[1] = pfVar5[1] +
                  (float)((uint)((fVar22 * fVar8 * fStack_cc - fVar33 * fVar8 * fStack_dc) * param_5
                                ) & uVar23);
      pfVar5[2] = pfVar5[2] +
                  (float)((uint)((fVar24 * fVar9 * fStack_c8 - fVar35 * fVar9 * fStack_d8) * param_5
                                ) & uVar25);
      pfVar5[3] = pfVar5[3] +
                  (float)((uint)((fVar26 * fVar12 * fStack_c4 - fVar37 * fVar12 * fStack_d4) *
                                param_5) & uVar27);
      pfVar5[8] = pfVar5[8] + auVar15._0_4_;
      pfVar5[9] = pfVar5[9] + auVar15._4_4_;
      pfVar5[10] = pfVar5[10] + auVar15._8_4_;
      pfVar5[0xb] = pfVar5[0xb] + auVar15._12_4_;
      param_2 = pfVar5 + 0xc;
    } while (param_4 != 0);
  }
  return pfVar5;
}



void __thiscall FUN_102f4bc0(int param_1,float *param_2,int param_3,int param_4,float param_5)

{
  uint uVar1;
  undefined4 uVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar10;
  float fVar11;
  undefined1 auVar9 [16];
  float fVar12;
  undefined1 auVar13 [16];
  int local_a4;
  float local_9c;
  float local_98;
  float local_94;
  undefined1 local_90 [8];
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar2 = FUN_10362b70();
  local_50 = -0.0 - *(float *)(param_1 + 0x2c) * param_5;
  fStack_4c = local_50;
  fStack_48 = local_50;
  fStack_44 = local_50;
  FUN_102e9fc0(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_3 + 0x24),&local_9c);
  pfVar3 = *(float **)(param_3 + 0xc4);
  uVar1 = *(uint *)(param_3 + 0x174);
  local_80 = local_9c;
  fStack_7c = local_9c;
  fStack_78 = local_9c;
  fStack_74 = local_9c;
  local_70 = local_98;
  fStack_6c = local_98;
  fStack_68 = local_98;
  fStack_64 = local_98;
  local_60 = local_94;
  fStack_5c = local_94;
  fStack_58 = local_94;
  fStack_54 = local_94;
  if (0 < param_4) {
    local_a4 = param_4;
    do {
      local_40 = *pfVar3 - local_80;
      fStack_3c = pfVar3[1] - fStack_7c;
      fStack_38 = pfVar3[2] - fStack_78;
      fStack_34 = pfVar3[3] - fStack_74;
      local_30 = pfVar3[4] - local_70;
      fStack_2c = pfVar3[5] - fStack_6c;
      fStack_28 = pfVar3[6] - fStack_68;
      fStack_24 = pfVar3[7] - fStack_64;
      local_20 = pfVar3[8] - local_60;
      fStack_1c = pfVar3[9] - fStack_5c;
      fStack_18 = pfVar3[10] - fStack_58;
      fStack_14 = pfVar3[0xb] - fStack_54;
      auVar9._0_4_ = local_30 * local_30 + local_40 * local_40 + local_20 * local_20;
      auVar9._4_4_ = fStack_2c * fStack_2c + fStack_3c * fStack_3c + fStack_1c * fStack_1c;
      auVar9._8_4_ = fStack_28 * fStack_28 + fStack_38 * fStack_38 + fStack_18 * fStack_18;
      auVar9._12_4_ = fStack_24 * fStack_24 + fStack_34 * fStack_34 + fStack_14 * fStack_14;
      _local_90 = sqrtps(auVar9,auVar9);
      auVar13._0_8_ =
           CONCAT44(-(uint)(local_90._4_4_ == 0.0),-(uint)(local_90._0_4_ == 0.0)) &
           0x3400000034000000;
      auVar13._8_4_ = -(uint)(local_90._8_4_ == 0.0) & 0x34000000;
      auVar13._12_4_ = -(uint)(local_90._12_4_ == 0.0) & 0x34000000;
      auVar13 = auVar13 | _local_90;
      auVar9 = rcpps(_local_90,auVar13);
      fVar8 = auVar9._0_4_;
      fVar10 = auVar9._4_4_;
      fVar11 = auVar9._8_4_;
      fVar12 = auVar9._12_4_;
      fVar8 = ((fVar8 + fVar8) - fVar8 * fVar8 * auVar13._0_4_) * local_50;
      fVar10 = ((fVar10 + fVar10) - fVar10 * fVar10 * auVar13._4_4_) * fStack_4c;
      fVar11 = ((fVar11 + fVar11) - fVar11 * fVar11 * auVar13._8_4_) * fStack_48;
      fVar12 = ((fVar12 + fVar12) - fVar12 * fVar12 * auVar13._12_4_) * fStack_44;
      local_40 = local_40 * fVar8;
      fStack_3c = fStack_3c * fVar10;
      fStack_38 = fStack_38 * fVar11;
      fStack_34 = fStack_34 * fVar12;
      local_30 = local_30 * fVar8;
      fStack_2c = fStack_2c * fVar10;
      fStack_28 = fStack_28 * fVar11;
      fStack_24 = fStack_24 * fVar12;
      local_20 = local_20 * fVar8;
      fStack_1c = fStack_1c * fVar10;
      fStack_18 = fStack_18 * fVar11;
      fStack_14 = fStack_14 * fVar12;
      FUN_10350a10(local_90,uVar2);
      uVar4 = -(uint)(1.1920929e-07 < (float)local_90._0_4_);
      uVar5 = -(uint)(1.1920929e-07 < (float)local_90._4_4_);
      uVar6 = -(uint)(1.1920929e-07 < fStack_88);
      uVar7 = -(uint)(1.1920929e-07 < fStack_84);
      pfVar3 = pfVar3 + (uVar1 / 0xc) * 0xc;
      local_a4 = local_a4 + -1;
      *param_2 = (float)((uint)(local_40 * fVar8) & uVar4) + *param_2;
      param_2[1] = (float)((uint)(fStack_3c * fVar10) & uVar5) + param_2[1];
      param_2[2] = (float)((uint)(fStack_38 * fVar11) & uVar6) + param_2[2];
      param_2[3] = (float)((uint)(fStack_34 * fVar12) & uVar7) + param_2[3];
      param_2[4] = (float)((uint)(local_30 * fVar8) & uVar4) + param_2[4];
      param_2[5] = (float)((uint)(fStack_2c * fVar10) & uVar5) + param_2[5];
      param_2[6] = (float)((uint)(fStack_28 * fVar11) & uVar6) + param_2[6];
      param_2[7] = (float)((uint)(fStack_24 * fVar12) & uVar7) + param_2[7];
      param_2[8] = (float)((uint)(local_20 * fVar8) & uVar4) + param_2[8];
      param_2[9] = (float)((uint)(fStack_1c * fVar10) & uVar5) + param_2[9];
      param_2[10] = (float)((uint)(fStack_18 * fVar11) & uVar6) + param_2[10];
      param_2[0xb] = (float)((uint)(fStack_14 * fVar12) & uVar7) + param_2[0xb];
      param_2 = param_2 + 0xc;
    } while (local_a4 != 0);
  }
  return;
}



void FUN_102f5500(void)

{
  FUN_102ed2e0(5,&PTR_PTR_10525f54);
  FUN_102ed2e0(5,&PTR_PTR_10525f70);
  FUN_102ed2e0(5,&PTR_PTR_10525f8c);
  FUN_102ed2e0(5,&PTR_PTR_10525fa8);
  FUN_102ed2e0(5,&PTR_PTR_10525fc4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_102f5560(int param_1,float *param_2,int param_3,int param_4,float param_5)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  
  fVar3 = *(float *)(param_1 + 0x30) * param_5;
  uVar2 = *(uint *)(param_3 + 0x194);
  pfVar13 = *(float **)(param_3 + 0xe4);
  fVar4 = *(float *)(param_1 + 0x34) * param_5;
  fVar5 = *(float *)(param_1 + 0x38) * param_5;
  fVar6 = *(float *)(param_1 + 0x40) * param_5;
  fVar7 = *(float *)(param_1 + 0x44) * param_5;
  param_5 = param_5 * *(float *)(param_1 + 0x48);
  fVar8 = 1.0 / (*(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x2c));
  fVar1 = *(float *)(param_1 + 0x2c);
  fVar9 = *(float *)(param_3 + 0x10);
  fVar10 = *(float *)(param_3 + 0x14);
  fVar11 = *(float *)(param_3 + 0x18);
  fVar12 = *(float *)(param_3 + 0x1c);
  if (0 < param_4) {
    do {
      auVar18._4_4_ = ((fVar10 - pfVar13[1]) - fVar1) * fVar8;
      auVar18._0_4_ = ((fVar9 - *pfVar13) - fVar1) * fVar8;
      auVar18._8_4_ = ((fVar11 - pfVar13[2]) - fVar1) * fVar8;
      auVar18._12_4_ = ((fVar12 - pfVar13[3]) - fVar1) * fVar8;
      auVar18 = minps(_DAT_104c9a00,auVar18);
      auVar18 = maxps(_DAT_104c99f0,auVar18);
      fVar14 = auVar18._0_4_;
      fVar15 = auVar18._4_4_;
      fVar16 = auVar18._8_4_;
      fVar17 = auVar18._12_4_;
      *param_2 = *param_2 + (fVar6 - fVar3) * fVar14 + fVar3;
      param_2[1] = param_2[1] + (fVar6 - fVar3) * fVar15 + fVar3;
      param_2[2] = param_2[2] + (fVar6 - fVar3) * fVar16 + fVar3;
      param_2[3] = param_2[3] + (fVar6 - fVar3) * fVar17 + fVar3;
      param_2[4] = param_2[4] + (fVar7 - fVar4) * fVar14 + fVar4;
      param_2[5] = param_2[5] + (fVar7 - fVar4) * fVar15 + fVar4;
      param_2[6] = param_2[6] + (fVar7 - fVar4) * fVar16 + fVar4;
      param_2[7] = param_2[7] + (fVar7 - fVar4) * fVar17 + fVar4;
      param_2[8] = param_2[8] + (param_5 - fVar5) * fVar14 + fVar5;
      param_2[9] = param_2[9] + (param_5 - fVar5) * fVar15 + fVar5;
      param_2[10] = param_2[10] + (param_5 - fVar5) * fVar16 + fVar5;
      param_2[0xb] = param_2[0xb] + (param_5 - fVar5) * fVar17 + fVar5;
      param_2 = param_2 + 0xc;
      pfVar13 = pfVar13 + (uVar2 & 0xfffffffc);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_102f5710(int param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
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
  float fVar22;
  float fVar23;
  float *pfVar24;
  int iVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  float *local_190;
  int local_180;
  int local_17c;
  float local_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float local_140 [16];
  undefined1 local_100 [80];
  float local_b0 [43];
  
  pfVar27 = *(float **)(param_3 + 0xc4);
  uVar3 = *(uint *)(param_3 + 0x174);
  pfVar29 = (float *)(param_1 + 0x2c);
  pfVar24 = (float *)(param_1 + 0x44);
  pfVar26 = local_140;
  pfVar28 = local_b0;
  iVar25 = 4;
  do {
    fVar1 = *pfVar29;
    fVar2 = pfVar24[-2];
    *pfVar26 = fVar1;
    pfVar26[1] = fVar1;
    pfVar26[2] = fVar1;
    pfVar26[3] = fVar1;
    fVar1 = pfVar24[-1];
    pfVar28[-8] = fVar2;
    pfVar28[-7] = fVar2;
    pfVar28[-6] = fVar2;
    pfVar28[-5] = fVar2;
    fVar2 = *pfVar24;
    pfVar28[-4] = fVar1;
    pfVar28[-3] = fVar1;
    pfVar28[-2] = fVar1;
    pfVar28[-1] = fVar1;
    *pfVar28 = fVar2;
    pfVar28[1] = fVar2;
    pfVar28[2] = fVar2;
    pfVar28[3] = fVar2;
    pfVar29 = pfVar29 + 1;
    pfVar24 = pfVar24 + 3;
    pfVar26 = pfVar26 + 4;
    pfVar28 = pfVar28 + 0xc;
    iVar25 = iVar25 + -1;
  } while (iVar25 != 0);
  if (0 < param_4) {
    local_17c = param_4;
    do {
      local_190 = local_140;
      pfVar29 = local_b0;
      local_180 = 4;
      do {
        local_150 = *local_190;
        fStack_14c = local_190[1];
        fStack_148 = local_190[2];
        fStack_144 = local_190[3];
        local_170 = local_150 * *pfVar27;
        fStack_16c = fStack_14c * pfVar27[1];
        fStack_168 = fStack_148 * pfVar27[2];
        fStack_164 = fStack_144 * pfVar27[3];
        local_160 = local_150 * pfVar27[4];
        fStack_15c = fStack_14c * pfVar27[5];
        fStack_158 = fStack_148 * pfVar27[6];
        fStack_154 = fStack_144 * pfVar27[7];
        local_150 = local_150 * pfVar27[8];
        fStack_14c = fStack_14c * pfVar27[9];
        fStack_148 = fStack_148 * pfVar27[10];
        fStack_144 = fStack_144 * pfVar27[0xb];
        pfVar24 = (float *)FUN_10351f40(local_100,&local_170);
        fVar1 = *pfVar24;
        fVar2 = pfVar24[1];
        fVar4 = pfVar24[2];
        fVar5 = pfVar24[3];
        fVar6 = pfVar29[-8];
        fVar7 = pfVar29[-7];
        fVar8 = pfVar29[-6];
        fVar9 = pfVar29[-5];
        local_190 = local_190 + 4;
        fVar10 = pfVar24[5];
        fVar11 = pfVar24[6];
        fVar12 = pfVar24[7];
        fVar13 = pfVar29[-3];
        fVar14 = pfVar29[-2];
        fVar15 = pfVar29[-1];
        fVar16 = pfVar24[8];
        fVar17 = pfVar24[9];
        fVar18 = pfVar24[10];
        fVar19 = pfVar24[0xb];
        fVar20 = *pfVar29;
        fVar21 = pfVar29[1];
        fVar22 = pfVar29[2];
        fVar23 = pfVar29[3];
        param_2[4] = pfVar29[-4] * pfVar24[4] + param_2[4];
        param_2[5] = fVar13 * fVar10 + param_2[5];
        param_2[6] = fVar14 * fVar11 + param_2[6];
        param_2[7] = fVar15 * fVar12 + param_2[7];
        pfVar29 = pfVar29 + 0xc;
        local_180 = local_180 + -1;
        *param_2 = *param_2 + fVar6 * fVar1;
        param_2[1] = param_2[1] + fVar7 * fVar2;
        param_2[2] = param_2[2] + fVar8 * fVar4;
        param_2[3] = param_2[3] + fVar9 * fVar5;
        param_2[8] = fVar16 * fVar20 + param_2[8];
        param_2[9] = fVar17 * fVar21 + param_2[9];
        param_2[10] = fVar18 * fVar22 + param_2[10];
        param_2[0xb] = fVar19 * fVar23 + param_2[0xb];
      } while (local_180 != 0);
      pfVar27 = pfVar27 + (uVar3 / 0xc) * 0xc;
      param_2 = param_2 + 0xc;
      local_17c = local_17c + -1;
    } while (local_17c != 0);
  }
  return;
}



uint __thiscall FUN_102f5ee0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  uint in_EAX;
  undefined2 uVar3;
  
  if (*(char *)(param_3 + 0x10) == '\0') {
    fVar1 = *(float *)(param_1 + 0x34);
    uVar3 = (undefined2)(in_EAX >> 0x10);
    in_EAX = CONCAT22(uVar3,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                            (ushort)(fVar1 == 0.0) << 0xe);
    if (0.0 < fVar1) {
      fVar1 = *(float *)(param_1 + 0x2c);
      in_EAX = CONCAT22(uVar3,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                              (ushort)(fVar1 == 0.0) << 0xe);
      if (fVar1 != 0.0) {
        fVar1 = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x34);
        fVar2 = *(float *)(param_1 + 0x30) + *(float *)(param_3 + 0xc) + *(float *)(param_1 + 0x2c);
        in_EAX = CONCAT22((short)((uint)param_2 >> 0x10),
                          (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                          (ushort)(fVar2 == fVar1) << 0xe);
        if (fVar2 < fVar1) goto LAB_102f5ef8;
      }
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
LAB_102f5ef8:
  return in_EAX & 0xffffff00;
}



undefined4 __thiscall FUN_102f6210(int param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float local_c [3];
  
  pfVar6 = param_4;
  iVar5 = (int)param_2;
  iVar8 = FUN_102ea450();
  fVar2 = (float)iVar8 * *(float *)(param_1 + 0x3c);
  param_3 = *(float *)(param_1 + 0x34) * param_3;
  if (-1 < *(int *)(param_1 + 0x40)) {
    FUN_102e9fc0(*(int *)(param_1 + 0x40),*(undefined4 *)((int)param_2 + 0x24),local_c);
    if (0.0 <= local_c[*(int *)(param_1 + 0x44)]) {
      fVar1 = local_c[*(int *)(param_1 + 0x44)];
    }
    else {
      fVar1 = 0.0;
    }
    param_3 = fVar1 * param_3;
  }
  param_2 = param_3;
  if ((fVar2 != 0.0) || (*(char *)(param_1 + 0x48) != '\0')) {
    if (*(char *)(param_1 + 0x48) != '\0') {
      if (*(int *)(iVar5 + 0x84) != 0) {
        param_2 = param_2 * (float)*(int *)(*(int *)(iVar5 + 0x84) + 0x30) *
                            *(float *)(param_1 + 0x3c);
        goto LAB_102f62d5;
      }
      fVar2 = *(float *)(param_1 + 0x3c);
    }
    param_2 = param_2 * fVar2;
  }
LAB_102f62d5:
  if (param_2 == 0.0) {
    return 0;
  }
  cVar7 = FUN_102f5ee0(iVar5,param_4);
  if (cVar7 == '\0') {
    return 0;
  }
  fVar2 = *(float *)(param_1 + 0x30) + param_4[3];
  if (*(float *)(iVar5 + 0x24) < fVar2) {
    return 0;
  }
  param_4 = (float *)(*(float *)(iVar5 + 0x24) - *(float *)(iVar5 + 0x34));
  param_3 = *(float *)(iVar5 + 0x24);
  if (*(float *)(param_1 + 0x2c) != 0.0) {
    if ((float)param_4 < fVar2) {
      param_4 = (float *)fVar2;
    }
    fVar2 = *(float *)(param_1 + 0x2c) + fVar2;
    if (fVar2 < param_3) {
      param_3 = fVar2;
    }
  }
  fVar2 = pfVar6[1];
  fVar1 = (param_3 - (float)param_4) * param_2 + *pfVar6;
  *pfVar6 = fVar1;
  FUN_103639d0((double)fVar1);
  param_2 = (float)FUN_10362b70();
  pfVar6[1] = (float)((int)fVar2 + (int)param_2);
  if (param_2 != 0.0) {
    uVar10 = *(uint *)(iVar5 + 0x30);
    iVar8 = *(int *)(iVar5 + 0x50) - uVar10;
    if (iVar8 < (int)param_2) {
      param_2 = (float)iVar8;
    }
    if (param_2 != 0.0) {
      iVar8 = uVar10 + (int)param_2;
      fVar2 = (param_3 - (float)param_4) / (float)(int)param_2;
      *(int *)(iVar5 + 0x30) = iVar8;
      *(int *)(iVar5 + 0x20) = (int)(iVar8 + 3 + (iVar8 + 3 >> 0x1f & 3U)) >> 2;
      fVar1 = (float)param_4 + fVar2;
      if (3 < (int)(iVar8 - uVar10)) {
        uVar9 = uVar10 + 1;
        do {
          if (param_3 <= fVar1) {
            fVar1 = param_3;
          }
          *(float *)(*(int *)(iVar5 + 0xe4) +
                    (((int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2) * *(int *)(iVar5 + 0x194) +
                    (uVar10 & 3)) * 4) = fVar1;
          fVar3 = fVar1 + fVar2;
          if (param_3 <= fVar1 + fVar2) {
            fVar3 = param_3;
          }
          *(float *)(*(int *)(iVar5 + 0xe4) +
                    (((int)(uVar9 + ((int)uVar9 >> 0x1f & 3U)) >> 2) * *(int *)(iVar5 + 0x194) +
                    (uVar9 & 3)) * 4) = fVar3;
          fVar4 = fVar3 + fVar2;
          if (param_3 <= fVar3 + fVar2) {
            fVar4 = param_3;
          }
          *(float *)(*(int *)(iVar5 + 0xe4) +
                    (((int)(uVar9 + 1 + ((int)(uVar9 + 1) >> 0x1f & 3U)) >> 2) *
                     *(int *)(iVar5 + 0x194) + (uVar9 + 1 & 3)) * 4) = fVar4;
          fVar1 = fVar4 + fVar2;
          if (param_3 <= fVar4 + fVar2) {
            fVar1 = param_3;
          }
          uVar10 = uVar10 + 4;
          *(float *)(*(int *)(iVar5 + 0xe4) +
                    (((int)(uVar9 + 2 + ((int)(uVar9 + 2) >> 0x1f & 3U)) >> 2) *
                     *(int *)(iVar5 + 0x194) + (uVar9 - 2 & 3)) * 4) = fVar1;
          uVar9 = uVar9 + 4;
          fVar1 = fVar1 + fVar2;
        } while ((int)uVar10 < iVar8 + -3);
      }
      for (; (int)uVar10 < iVar8; uVar10 = uVar10 + 1) {
        if (param_3 <= fVar1) {
          fVar1 = param_3;
        }
        *(float *)(*(int *)(iVar5 + 0xe4) +
                  (((int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2) * *(int *)(iVar5 + 0x194) +
                  (uVar10 & 3)) * 4) = fVar1;
        fVar1 = fVar1 + fVar2;
      }
      return 0x100;
    }
  }
  return 0;
}



undefined4 __thiscall FUN_102f68b0(int param_1,int param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fStack_74;
  float local_70;
  float local_6c;
  
  iVar8 = FUN_102ea450();
  local_70 = -NAN;
  fVar5 = (float)iVar8 * *(float *)(param_1 + 0x3c);
  local_6c = 0.5;
  if (*(char *)(param_1 + 0x40) != '\0') {
    local_70 = NAN;
    local_6c = 1.0;
  }
  fVar1 = *(float *)(param_1 + 0x48);
  fVar2 = *(float *)(param_1 + 0x4c);
  fVar11 = *(float *)(param_1 + 0x50);
  fVar3 = *(float *)(param_1 + 0x44);
  fVar4 = *(float *)(param_2 + 0x24);
  Plat_MSTime();
  Plat_MSTime();
  iVar8 = Plat_MSTime();
  fVar6 = (float)iVar8;
  if (iVar8 < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar11 = fVar6 * *(float *)(param_1 + 100) + (fVar3 + fVar4) * fVar11;
  FUN_10351f20();
  fVar11 = (float)((uint)fVar11 & (uint)local_70);
  fVar2 = fVar2 - fVar1;
  if (*(char *)(param_1 + 0x41) != '\0') {
    fVar11 = 1.0 - fVar11;
  }
  local_6c = (1.0 - local_6c) * fVar2 + fVar1 + fVar11 * fVar2 * local_6c;
  if (local_6c <= 2.1474836e+09) {
    if (local_6c < 0.0) {
      local_6c = 0.0;
    }
  }
  else {
    local_6c = 2.1474836e+09;
  }
  local_6c = local_6c * param_3;
  if (fVar5 != 0.0) {
    local_6c = fVar5 * local_6c;
  }
  if (local_6c == 0.0) {
    return 0;
  }
  cVar7 = FUN_102f5ee0(param_2,param_4);
  if (cVar7 == '\0') {
    return 0;
  }
  fVar5 = *(float *)(param_1 + 0x30) + param_4[3];
  if (fVar5 <= *(float *)(param_2 + 0x24)) {
    local_70 = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x34);
    fStack_74 = *(float *)(param_2 + 0x24);
    if (*(float *)(param_1 + 0x2c) != 0.0) {
      if (local_70 < fVar5) {
        local_70 = fVar5;
      }
      fVar5 = *(float *)(param_1 + 0x2c) + fVar5;
      if (fVar5 < fStack_74) {
        fStack_74 = fVar5;
      }
    }
    fVar5 = param_4[1];
    fVar1 = (fStack_74 - local_70) * local_6c + *param_4;
    *param_4 = fVar1;
    FUN_103639d0((double)fVar1);
    local_6c = (float)FUN_10362b70();
    param_4[1] = (float)((int)fVar5 + (int)local_6c);
    if (local_6c != 0.0) {
      uVar10 = *(uint *)(param_2 + 0x30);
      iVar8 = *(int *)(param_2 + 0x50) - uVar10;
      if (iVar8 < (int)local_6c) {
        local_6c = (float)iVar8;
      }
      if (local_6c != 0.0) {
        iVar8 = uVar10 + (int)local_6c;
        fVar5 = (fStack_74 - local_70) / (float)(int)local_6c;
        *(int *)(param_2 + 0x30) = iVar8;
        *(int *)(param_2 + 0x20) = (int)(iVar8 + 3 + (iVar8 + 3 >> 0x1f & 3U)) >> 2;
        local_70 = local_70 + fVar5;
        if (3 < (int)(iVar8 - uVar10)) {
          uVar9 = uVar10 + 1;
          do {
            if (fStack_74 <= local_70) {
              local_70 = fStack_74;
            }
            *(float *)(*(int *)(param_2 + 0xe4) +
                      (((int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x194)
                      + (uVar10 & 3)) * 4) = local_70;
            fVar1 = local_70 + fVar5;
            if (fStack_74 <= local_70 + fVar5) {
              fVar1 = fStack_74;
            }
            *(float *)(*(int *)(param_2 + 0xe4) +
                      (((int)(uVar9 + ((int)uVar9 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x194) +
                      (uVar9 & 3)) * 4) = fVar1;
            fVar2 = fVar1 + fVar5;
            if (fStack_74 <= fVar1 + fVar5) {
              fVar2 = fStack_74;
            }
            *(float *)(*(int *)(param_2 + 0xe4) +
                      (((int)(uVar9 + 1 + ((int)(uVar9 + 1) >> 0x1f & 3U)) >> 2) *
                       *(int *)(param_2 + 0x194) + (uVar9 + 1 & 3)) * 4) = fVar2;
            local_70 = fVar2 + fVar5;
            if (fStack_74 <= fVar2 + fVar5) {
              local_70 = fStack_74;
            }
            uVar10 = uVar10 + 4;
            *(float *)(*(int *)(param_2 + 0xe4) +
                      (((int)(uVar9 + 2 + ((int)(uVar9 + 2) >> 0x1f & 3U)) >> 2) *
                       *(int *)(param_2 + 0x194) + (uVar9 - 2 & 3)) * 4) = local_70;
            local_70 = local_70 + fVar5;
            uVar9 = uVar9 + 4;
          } while ((int)uVar10 < iVar8 + -3);
        }
        for (; (int)uVar10 < iVar8; uVar10 = uVar10 + 1) {
          if (fStack_74 <= local_70) {
            local_70 = fStack_74;
          }
          *(float *)(*(int *)(param_2 + 0xe4) +
                    (((int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x194) +
                    (uVar10 & 3)) * 4) = local_70;
          local_70 = local_70 + fVar5;
        }
        return 0x100;
      }
    }
    return 0;
  }
  return 0;
}



void FUN_102f6cf0(void)

{
  FUN_102ed2e0(3,&PTR_PTR_10526680);
  FUN_102ed2e0(3,&PTR_PTR_10526664);
  FUN_102ed2e0(3,&PTR_PTR_1052669c);
  return;
}



void __thiscall FUN_102f6fd0(int param_1,float param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  float local_30;
  int local_28;
  float local_24;
  float local_20;
  float local_1c [6];
  
  fVar2 = *(float *)(param_1 + 0x30) + param_4[3];
  if (fVar2 < param_2) {
    iVar7 = FUN_102ea450();
    fVar1 = (float)iVar7 * *(float *)(param_1 + 0x3c);
    local_30 = *(float *)(param_1 + 0x34);
    cVar6 = FUN_102e9bb0(param_1,&local_20);
    if (cVar6 != '\0') {
      local_30 = local_20 * local_30;
    }
    if (-1 < *(int *)(param_1 + 0x40)) {
      FUN_102e9fc0(*(int *)(param_1 + 0x40),*(undefined4 *)(param_3 + 0x24),local_1c);
      local_30 = local_1c[*(int *)(param_1 + 0x44)] * local_30;
    }
    if (fVar1 != 0.0) {
      local_30 = fVar1 * local_30;
    }
    local_24 = *(float *)(param_3 + 0x24) - param_2;
    fVar1 = *(float *)(param_3 + 0x24);
    if ((*(float *)(param_1 + 0x2c) != 0.0) && (local_24 < fVar2)) {
      local_24 = fVar2;
    }
    local_24 = fVar1 - local_24;
    if (4.0 <= local_24) {
      local_24 = 4.0;
    }
    fVar2 = fVar1 - local_24;
    param_4[1] = 0.0;
    *param_4 = local_24 * local_30;
    FUN_103639d0((double)(local_24 * local_30));
    local_28 = FUN_10362b70();
    uVar9 = *(uint *)(param_3 + 0x30);
    if (*(int *)(param_3 + 0x50) < (int)(uVar9 + local_28)) {
      local_28 = *(int *)(param_3 + 0x50) - uVar9;
    }
    iVar7 = uVar9 + local_28;
    local_24 = local_24 / (float)local_28;
    *(int *)(param_3 + 0x20) = (int)(iVar7 + 3 + (iVar7 + 3 >> 0x1f & 3U)) >> 2;
    *(int *)(param_3 + 0x30) = iVar7;
    fVar3 = local_24 + fVar2;
    if (3 < (int)(iVar7 - uVar9)) {
      uVar8 = uVar9 + 1;
      do {
        if (fVar1 <= fVar3) {
          fVar3 = fVar1;
        }
        *(float *)(*(int *)(param_3 + 0xe4) +
                  (((int)(uVar9 + ((int)uVar9 >> 0x1f & 3U)) >> 2) * *(int *)(param_3 + 0x194) +
                  (uVar9 & 3)) * 4) = fVar3;
        fVar4 = fVar3 + local_24;
        if (fVar1 <= fVar3 + local_24) {
          fVar4 = fVar1;
        }
        *(float *)(*(int *)(param_3 + 0xe4) +
                  (((int)(uVar8 + ((int)uVar8 >> 0x1f & 3U)) >> 2) * *(int *)(param_3 + 0x194) +
                  (uVar8 & 3)) * 4) = fVar4;
        fVar5 = fVar4 + local_24;
        if (fVar1 <= fVar4 + local_24) {
          fVar5 = fVar1;
        }
        *(float *)(*(int *)(param_3 + 0xe4) +
                  (((int)(uVar8 + 1 + ((int)(uVar8 + 1) >> 0x1f & 3U)) >> 2) *
                   *(int *)(param_3 + 0x194) + (uVar8 + 1 & 3)) * 4) = fVar5;
        fVar3 = fVar5 + local_24;
        if (fVar1 <= fVar5 + local_24) {
          fVar3 = fVar1;
        }
        uVar9 = uVar9 + 4;
        *(float *)(*(int *)(param_3 + 0xe4) +
                  (((int)(uVar8 + 2 + ((int)(uVar8 + 2) >> 0x1f & 3U)) >> 2) *
                   *(int *)(param_3 + 0x194) + (uVar8 - 2 & 3)) * 4) = fVar3;
        fVar3 = fVar3 + local_24;
        uVar8 = uVar8 + 4;
      } while ((int)uVar9 < iVar7 + -3);
    }
    for (; (int)uVar9 < iVar7; uVar9 = uVar9 + 1) {
      if (fVar1 <= fVar3) {
        fVar3 = fVar1;
      }
      *(float *)(*(int *)(param_3 + 0xe4) +
                (((int)(uVar9 + ((int)uVar9 >> 0x1f & 3U)) >> 2) * *(int *)(param_3 + 0x194) +
                (uVar9 & 3)) * 4) = fVar3;
      fVar3 = fVar3 + local_24;
    }
    if (DAT_105c92d0 == '\0') {
      local_30 = fVar1 - *(float *)(*(int *)(param_3 + 0x48) + 0x2d8);
      if (local_30 < fVar2) {
        local_30 = fVar2;
      }
      else {
      }
      *(float *)(param_3 + 0x24) = local_30;
      *(float *)(param_3 + 0x10) = local_30;
      *(float *)(param_3 + 0x14) = local_30;
      *(float *)(param_3 + 0x18) = local_30;
      *(float *)(param_3 + 0x1c) = local_30;
      local_24 = local_30;
      if (local_30 < fVar1) {
        do {
          FUN_102ebf40();
          local_24 = local_24 + 0.1;
        } while (local_24 < fVar1);
        return;
      }
    }
  }
  return;
}



void __thiscall FUN_102f7530(int param_1,int param_2,float *param_3,float *param_4,float *param_5)

{
  param_2 = param_2 + *(int *)(param_1 + 600);
  *param_5 = (*param_4 - *param_3) *
             *(float *)(&DAT_10520600 + (*(int *)(param_1 + 600) + param_2 & 0xfffU) * 4) + *param_3
  ;
  param_5[1] = (param_4[1] - param_3[1]) *
               *(float *)(&DAT_10520600 + (param_2 + 1 + *(int *)(param_1 + 600) & 0xfffU) * 4) +
               param_3[1];
  param_5[2] = (param_4[2] - param_3[2]) *
               *(float *)(&DAT_10520600 + (param_2 + 2 + *(int *)(param_1 + 600) & 0xfffU) * 4) +
               param_3[2];
  return;
}



void FUN_102f75c0(int param_1,float param_2,float param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar3 = *(uint *)(param_4 + 0x174 + param_1 * 4) >> 2;
  param_3 = param_3 - param_2;
  pfVar2 = (float *)(uVar3 * param_5 * 0x10 + *(int *)(param_4 + 0xc4 + param_1 * 4));
  fVar4 = param_3;
  fVar5 = param_3;
  fVar6 = param_3;
  fVar7 = param_3;
  uVar1 = FUN_103509b0();
  for (; param_6 != 0; param_6 = param_6 + -1) {
    FUN_10350980(uVar1);
    fVar4 = fVar4 * param_3 + param_2;
    fVar5 = fVar5 * param_3 + param_2;
    fVar6 = fVar6 * param_3 + param_2;
    fVar7 = fVar7 * param_3 + param_2;
    *pfVar2 = fVar4;
    pfVar2[1] = fVar5;
    pfVar2[2] = fVar6;
    pfVar2[3] = fVar7;
    pfVar2 = pfVar2 + uVar3 * 4;
  }
  FUN_10350a00(uVar1);
  return;
}



void FUN_102f7670(int param_1,float param_2,float param_3,undefined4 param_4,int param_5,int param_6
                 ,int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar4 = *(uint *)(param_5 + 0x174 + param_1 * 4) >> 2;
  local_20 = param_2;
  fStack_1c = param_2;
  fStack_18 = param_2;
  fStack_14 = param_2;
  param_3 = param_3 - param_2;
  pfVar3 = (float *)(uVar4 * param_6 * 0x10 + *(int *)(param_5 + 0xc4 + param_1 * 4));
  fVar5 = param_3;
  fVar6 = param_3;
  fVar7 = param_3;
  local_30 = param_3;
  fStack_2c = param_3;
  fStack_28 = param_3;
  fStack_24 = param_3;
  uVar1 = FUN_103509b0();
  if (param_7 != 0) {
    uVar2 = FUN_10362b70();
    do {
      param_7 = param_7 + -1;
      FUN_10350980(uVar1);
      local_40 = param_3;
      fStack_3c = fVar5;
      fStack_38 = fVar6;
      fStack_34 = fVar7;
      FUN_10350a10(&local_40,uVar2);
      param_3 = param_3 * local_30 + local_20;
      fVar5 = fVar5 * fStack_2c + fStack_1c;
      fVar6 = fVar6 * fStack_28 + fStack_18;
      fVar7 = fVar7 * fStack_24 + fStack_14;
      *pfVar3 = param_3;
      pfVar3[1] = fVar5;
      pfVar3[2] = fVar6;
      pfVar3[3] = fVar7;
      pfVar3 = pfVar3 + uVar4 * 4;
    } while (param_7 != 0);
  }
  FUN_10350a00(uVar1);
  return;
}



void FUN_102f7740(int param_1,float param_2,float param_3,float param_4,int param_5,int param_6,
                 int param_7,char param_8)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar7 = *(uint *)(param_5 + 0x174 + param_1 * 4) >> 2;
  param_3 = param_3 - param_2;
  pfVar8 = (float *)(uVar7 * param_6 * 0x10 + *(int *)(param_5 + 0xc4 + param_1 * 4));
  fVar9 = param_3;
  fVar10 = param_3;
  fVar11 = param_3;
  fVar12 = param_3;
  uVar5 = FUN_103509b0();
  if (param_8 == '\0') {
    if (param_4 == 1.0) {
      if (param_7 != 0) {
        do {
          param_7 = param_7 + -1;
          FUN_10350980(uVar5);
          fVar9 = fVar9 * param_3 + param_2 + *pfVar8;
          fVar10 = fVar10 * param_3 + param_2 + pfVar8[1];
          fVar11 = fVar11 * param_3 + param_2 + pfVar8[2];
          fVar12 = fVar12 * param_3 + param_2 + pfVar8[3];
          *pfVar8 = fVar9;
          pfVar8[1] = fVar10;
          pfVar8[2] = fVar11;
          pfVar8[3] = fVar12;
          pfVar8 = pfVar8 + uVar7 * 4;
        } while (param_7 != 0);
        FUN_10350a00(uVar5);
        return;
      }
    }
    else if (param_7 != 0) {
      uVar6 = FUN_10362b70();
      do {
        param_7 = param_7 + -1;
        FUN_10350980(uVar5);
        local_40 = fVar9;
        fStack_3c = fVar10;
        fStack_38 = fVar11;
        fStack_34 = fVar12;
        FUN_10350a10(&local_40,uVar6);
        fVar9 = fVar9 * param_3 + param_2 + *pfVar8;
        fVar10 = fVar10 * param_3 + param_2 + pfVar8[1];
        fVar11 = fVar11 * param_3 + param_2 + pfVar8[2];
        fVar12 = fVar12 * param_3 + param_2 + pfVar8[3];
        *pfVar8 = fVar9;
        pfVar8[1] = fVar10;
        pfVar8[2] = fVar11;
        pfVar8[3] = fVar12;
        pfVar8 = pfVar8 + uVar7 * 4;
      } while (param_7 != 0);
      FUN_10350a00(uVar5);
      return;
    }
  }
  else {
    fVar9 = -1.0;
    fVar10 = -1.0;
    fVar11 = -1.0;
    fVar12 = -1.0;
    local_40 = -1.0;
    fStack_3c = -1.0;
    fStack_38 = -1.0;
    fStack_34 = -1.0;
    if (param_4 == 1.0) {
      if (param_7 != 0) {
        do {
          param_7 = param_7 + -1;
          FUN_10350980(uVar5);
          local_20 = fVar9;
          fStack_1c = fVar10;
          fStack_18 = fVar11;
          fStack_14 = fVar12;
          FUN_10350980(uVar5);
          bVar1 = 0.5 <= fVar9;
          bVar2 = 0.5 <= fVar10;
          bVar3 = 0.5 <= fVar11;
          bVar4 = 0.5 <= fVar12;
          fVar9 = *pfVar8;
          fVar10 = pfVar8[1];
          fVar11 = pfVar8[2];
          fVar12 = pfVar8[3];
          *pfVar8 = (float)(-(uint)bVar1 & 0x3f800000 | ~-(uint)bVar1 & (uint)local_40) *
                    (local_20 * param_3 + param_2) + fVar9;
          pfVar8[1] = (float)(-(uint)bVar2 & 0x3f800000 | ~-(uint)bVar2 & (uint)fStack_3c) *
                      (fStack_1c * param_3 + param_2) + fVar10;
          pfVar8[2] = (float)(-(uint)bVar3 & 0x3f800000 | ~-(uint)bVar3 & (uint)fStack_38) *
                      (fStack_18 * param_3 + param_2) + fVar11;
          pfVar8[3] = (float)(-(uint)bVar4 & 0x3f800000 | ~-(uint)bVar4 & (uint)fStack_34) *
                      (fStack_14 * param_3 + param_2) + fVar12;
          pfVar8 = pfVar8 + uVar7 * 4;
        } while (param_7 != 0);
        FUN_10350a00(uVar5);
        return;
      }
    }
    else if (param_7 != 0) {
      uVar6 = FUN_10362b70();
      do {
        param_7 = param_7 + -1;
        FUN_10350980(uVar5);
        local_30 = fVar9;
        fStack_2c = fVar10;
        fStack_28 = fVar11;
        fStack_24 = fVar12;
        FUN_10350a10(&local_30,uVar6);
        local_20 = fVar9;
        fStack_1c = fVar10;
        fStack_18 = fVar11;
        fStack_14 = fVar12;
        FUN_10350980(uVar5);
        bVar1 = 0.5 <= fVar9;
        bVar2 = 0.5 <= fVar10;
        bVar3 = 0.5 <= fVar11;
        bVar4 = 0.5 <= fVar12;
        fVar9 = *pfVar8;
        fVar10 = pfVar8[1];
        fVar11 = pfVar8[2];
        fVar12 = pfVar8[3];
        *pfVar8 = (float)(-(uint)bVar1 & 0x3f800000 | ~-(uint)bVar1 & (uint)local_40) *
                  (local_20 * param_3 + param_2) + fVar9;
        pfVar8[1] = (float)(-(uint)bVar2 & 0x3f800000 | ~-(uint)bVar2 & (uint)fStack_3c) *
                    (fStack_1c * param_3 + param_2) + fVar10;
        pfVar8[2] = (float)(-(uint)bVar3 & 0x3f800000 | ~-(uint)bVar3 & (uint)fStack_38) *
                    (fStack_18 * param_3 + param_2) + fVar11;
        pfVar8[3] = (float)(-(uint)bVar4 & 0x3f800000 | ~-(uint)bVar4 & (uint)fStack_34) *
                    (fStack_14 * param_3 + param_2) + fVar12;
        pfVar8 = pfVar8 + uVar7 * 4;
      } while (param_7 != 0);
      FUN_10350a00(uVar5);
      return;
    }
  }
  FUN_10350a00(uVar5);
  return;
}



void FUN_102f8260(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  float *unaff_ESI;
  float in_XMM0_Da;
  float in_XMM0_Db;
  float in_XMM0_Dc;
  float fVar5;
  float fVar6;
  float in_XMM0_Dd;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint local_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  FUN_10350980();
  fVar9 = 1.0;
  fVar10 = 1.0;
  fVar11 = 1.0;
  fVar12 = 1.0;
  *unaff_ESI = in_XMM0_Da * 2.0 - 1.0;
  unaff_ESI[1] = in_XMM0_Db * 2.0 - 1.0;
  unaff_ESI[2] = in_XMM0_Dc * 2.0 - 1.0;
  unaff_ESI[3] = in_XMM0_Dd * 2.0 - 1.0;
  FUN_10350980();
  fVar5 = 1.0;
  fVar6 = 1.0;
  fVar7 = 1.0;
  fVar8 = 1.0;
  unaff_ESI[4] = fVar9 * 2.0 - 1.0;
  unaff_ESI[5] = fVar10 * 2.0 - 1.0;
  unaff_ESI[6] = fVar11 * 2.0 - 1.0;
  unaff_ESI[7] = fVar12 * 2.0 - 1.0;
  uVar1 = FUN_10350980();
  fVar9 = fVar5 * 2.0 - 1.0;
  fVar10 = fVar6 * 2.0 - 1.0;
  fVar11 = fVar7 * 2.0 - 1.0;
  fVar12 = fVar8 * 2.0 - 1.0;
  unaff_ESI[8] = fVar9;
  unaff_ESI[9] = fVar10;
  unaff_ESI[10] = fVar11;
  unaff_ESI[0xb] = fVar12;
  auVar3._4_4_ = -(uint)(1.0 < unaff_ESI[1] * unaff_ESI[1] + unaff_ESI[5] * unaff_ESI[5] +
                               fVar10 * fVar10);
  auVar3._0_4_ = -(uint)(1.0 < *unaff_ESI * *unaff_ESI + unaff_ESI[4] * unaff_ESI[4] + fVar9 * fVar9
                        );
  auVar3._8_4_ = -(uint)(1.0 < unaff_ESI[2] * unaff_ESI[2] + unaff_ESI[6] * unaff_ESI[6] +
                               fVar11 * fVar11);
  auVar3._12_4_ =
       -(uint)(1.0 < unaff_ESI[3] * unaff_ESI[3] + unaff_ESI[7] * unaff_ESI[7] + fVar12 * fVar12);
  iVar2 = movmskps(uVar1,auVar3);
  while (iVar2 != 0) {
    auVar4 = auVar3;
    FUN_10350980();
    local_20 = auVar3._0_4_;
    uStack_1c = auVar3._4_4_;
    uStack_18 = auVar3._8_4_;
    uStack_14 = auVar3._12_4_;
    fVar9 = (float)(~local_20 & (uint)*unaff_ESI);
    fVar11 = (float)(~uStack_1c & (uint)unaff_ESI[1]);
    fVar5 = (float)(~uStack_18 & (uint)unaff_ESI[2]);
    fVar7 = (float)(~uStack_14 & (uint)unaff_ESI[3]);
    *unaff_ESI = (float)((uint)(auVar4._0_4_ * 2.0 - 1.0) & local_20 | (uint)fVar9);
    unaff_ESI[1] = (float)((uint)(auVar4._4_4_ * 2.0 - 1.0) & uStack_1c | (uint)fVar11);
    unaff_ESI[2] = (float)((uint)(auVar4._8_4_ * 2.0 - 1.0) & uStack_18 | (uint)fVar5);
    unaff_ESI[3] = (float)((uint)(auVar4._12_4_ * 2.0 - 1.0) & uStack_14 | (uint)fVar7);
    FUN_10350980();
    fVar10 = (float)(~local_20 & (uint)unaff_ESI[4]);
    fVar12 = (float)(~uStack_1c & (uint)unaff_ESI[5]);
    fVar6 = (float)(~uStack_18 & (uint)unaff_ESI[6]);
    fVar8 = (float)(~uStack_14 & (uint)unaff_ESI[7]);
    unaff_ESI[4] = (float)((uint)(fVar9 * 2.0 - 1.0) & local_20 | (uint)fVar10);
    unaff_ESI[5] = (float)((uint)(fVar11 * 2.0 - 1.0) & uStack_1c | (uint)fVar12);
    unaff_ESI[6] = (float)((uint)(fVar5 * 2.0 - 1.0) & uStack_18 | (uint)fVar6);
    unaff_ESI[7] = (float)((uint)(fVar7 * 2.0 - 1.0) & uStack_14 | (uint)fVar8);
    FUN_10350980();
    fVar9 = (float)((uint)(fVar10 * 2.0 - 1.0) & local_20 | ~local_20 & (uint)unaff_ESI[8]);
    fVar10 = (float)((uint)(fVar12 * 2.0 - 1.0) & uStack_1c | ~uStack_1c & (uint)unaff_ESI[9]);
    fVar11 = (float)((uint)(fVar6 * 2.0 - 1.0) & uStack_18 | ~uStack_18 & (uint)unaff_ESI[10]);
    fVar12 = (float)((uint)(fVar8 * 2.0 - 1.0) & uStack_14 | ~uStack_14 & (uint)unaff_ESI[0xb]);
    unaff_ESI[8] = fVar9;
    unaff_ESI[9] = fVar10;
    unaff_ESI[10] = fVar11;
    unaff_ESI[0xb] = fVar12;
    auVar3._4_4_ = -(uint)(1.0 <= unaff_ESI[1] * unaff_ESI[1] + unaff_ESI[5] * unaff_ESI[5] +
                                  fVar10 * fVar10);
    auVar3._0_4_ = -(uint)(1.0 <= *unaff_ESI * *unaff_ESI + unaff_ESI[4] * unaff_ESI[4] +
                                  fVar9 * fVar9);
    auVar3._8_4_ = -(uint)(1.0 <= unaff_ESI[2] * unaff_ESI[2] + unaff_ESI[6] * unaff_ESI[6] +
                                  fVar11 * fVar11);
    auVar3._12_4_ =
         -(uint)(1.0 <= unaff_ESI[3] * unaff_ESI[3] + unaff_ESI[7] * unaff_ESI[7] + fVar12 * fVar12)
    ;
    iVar2 = movmskps(extraout_ECX,auVar3);
  }
  return;
}



void __thiscall FUN_102f8e10(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [48];
  
  if (param_4 != 0) {
    do {
      iVar6 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      uVar7 = param_3 & 3;
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4) + (*(int *)(param_2 + 0x174) * iVar6 + uVar7) * 4)
      ;
      iVar4 = *(int *)(param_2 + 0xe4);
      pfVar2 = (float *)(*(int *)(param_2 + 0xcc) + (*(int *)(param_2 + 0x17c) * iVar6 + uVar7) * 4)
      ;
      iVar5 = *(int *)(param_2 + 0x194);
      param_4 = param_4 + -1;
      pfVar3 = (float *)(*(int *)(param_2 + 0xd0) + (*(int *)(param_2 + 0x180) * iVar6 + uVar7) * 4)
      ;
      if (*(char *)(param_1 + 0x49) == '\0') {
        pfVar9 = (float *)(param_1 + 0x38);
        pfVar8 = (float *)(param_1 + 0x2c);
      }
      else {
        local_40 = *pfVar3;
        local_48 = *(float *)(param_1 + 0x38) * local_40;
        pfVar9 = &local_48;
        pfVar8 = &local_3c;
        local_44 = *(float *)(param_1 + 0x3c) * local_40;
        local_40 = local_40 * *(float *)(param_1 + 0x40);
        local_34 = *pfVar3;
        local_3c = *(float *)(param_1 + 0x2c) * local_34;
        local_38 = *(float *)(param_1 + 0x30) * local_34;
        local_34 = local_34 * *(float *)(param_1 + 0x34);
      }
      FUN_102f7530(*(undefined4 *)(param_2 + 0x254),pfVar8,pfVar9,&local_60);
      *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 3;
      if (*(char *)(param_1 + 0x48) != '\0') {
        FUN_102ea220(*(undefined4 *)(param_1 + 0x44),
                     *(undefined4 *)(iVar4 + (iVar5 * iVar6 + uVar7) * 4),local_30);
        local_54 = DAT_105ebd0c;
        local_50 = DAT_105ebd10;
        local_4c = DAT_105ebd14;
        FUN_1034a500(&local_60,local_30,&local_54);
        local_60 = local_54;
        local_5c = local_50;
        local_58 = local_4c;
      }
      param_3 = param_3 + 1;
      *pfVar1 = *pfVar1 + local_60;
      pfVar1[4] = pfVar1[4] + local_5c;
      pfVar1[8] = pfVar1[8] + local_58;
      *pfVar2 = local_60 + *pfVar2;
      pfVar2[4] = pfVar2[4] + local_5c;
      pfVar2[8] = pfVar2[8] + local_58;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_102f9250(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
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
  
  if (param_4 != 0) {
    do {
      fVar6 = 0.0;
      param_4 = param_4 + -1;
      iVar11 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      pfVar1 = (float *)(*(int *)(param_2 + 0xcc) +
                        (*(int *)(param_2 + 0x17c) * iVar11 + (param_3 & 3)) * 4);
      fVar8 = fVar6;
      fVar7 = fVar6;
      if (*(char *)(param_1 + 0x50) != '\0') {
        FUN_102f7530(*(undefined4 *)(param_2 + 0x254),param_1 + 0x38,param_1 + 0x44,&local_18);
        *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 3;
        FUN_102ea190(*(undefined4 *)(param_1 + 0x2c),
                     *(undefined4 *)
                      (*(int *)(param_2 + 0xe4) +
                      (*(int *)(param_2 + 0x194) * iVar11 + (param_3 & 3)) * 4),&local_30,&local_24,
                     &local_c);
        fVar7 = -local_14;
        fVar6 = local_c * local_10 + local_24 * fVar7 + local_30 * local_18;
        fVar8 = local_8 * local_10 + local_20 * fVar7 + local_2c * local_18;
        fVar7 = local_10 * local_4 + fVar7 * local_1c + local_28 * local_18;
      }
      if (0.0 < *(float *)(param_1 + 0x34)) {
        fVar2 = *(float *)(param_1 + 0x30);
        uVar10 = *(int *)(param_2 + 600) + *(int *)(param_2 + 0x254);
        fVar9 = *(float *)(param_1 + 0x34) - fVar2;
        fVar3 = *(float *)(&DAT_10520600 + (uVar10 & 0xfff) * 4);
        fVar4 = *(float *)(&DAT_10520600 + (uVar10 + 1 & 0xfff) * 4);
        fVar5 = *(float *)(&DAT_10520600 + (uVar10 + 2 & 0xfff) * 4);
        *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 3;
        fVar6 = fVar3 * fVar9 + fVar2 + fVar6;
        fVar8 = fVar4 * fVar9 + fVar2 + fVar8;
        fVar7 = fVar5 * fVar9 + fVar2 + fVar7;
      }
      fVar2 = *(float *)(param_2 + 0x38);
      param_3 = param_3 + 1;
      *pfVar1 = *pfVar1 - fVar2 * fVar6;
      pfVar1[4] = pfVar1[4] - fVar2 * fVar8;
      pfVar1[8] = pfVar1[8] - fVar2 * fVar7;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_102f97a0(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_f8;
  float local_f4;
  float local_f0;
  uint local_e0;
  uint local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  uint local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float *local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 local_40 [60];
  
  local_e0 = 0xffffffff;
  local_cc = 0xffffffff;
  local_dc = 0xffffffff;
  if (((*(float *)(param_1 + 0x38) != 0.0) || (*(float *)(param_1 + 0x3c) != 0.0)) ||
     (bVar3 = false, *(float *)(param_1 + 0x40) != 0.0)) {
    bVar3 = true;
  }
  fVar6 = 0.5;
  if (*(float *)(param_1 + 0x2c) != 0.0) {
    local_e0 = 0x7fffffff;
    fVar6 = 1.0;
  }
  fVar9 = 0.5;
  if (*(float *)(param_1 + 0x30) != 0.0) {
    local_cc = 0x7fffffff;
    fVar9 = 1.0;
  }
  fVar12 = 0.5;
  if (*(float *)(param_1 + 0x34) != 0.0) {
    local_dc = 0x7fffffff;
    fVar12 = 1.0;
  }
  fVar7 = *(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x54);
  local_b8 = fVar7 * fVar6;
  local_b0 = fVar7 * (1.0 - fVar6) + *(float *)(param_1 + 0x54);
  fVar6 = *(float *)(param_1 + 100) - *(float *)(param_1 + 0x58);
  local_bc = fVar6 * fVar9;
  local_8c = fVar6 * (1.0 - fVar9) + *(float *)(param_1 + 0x58);
  fVar6 = *(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x5c);
  local_ac = fVar6 * fVar12;
  local_84 = fVar6 * (1.0 - fVar12) + *(float *)(param_1 + 0x5c);
  local_88 = *(float *)(param_1 + 0x6c);
  local_b4 = *(float *)(param_1 + 0x70);
  if (param_4 == 0) {
    return;
  }
  do {
    iVar4 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    uVar5 = param_3 & 3;
    pfVar1 = (float *)(*(int *)(param_2 + 0xc4) + (*(int *)(param_2 + 0x174) * iVar4 + uVar5) * 4);
    pfVar2 = (float *)(*(int *)(param_2 + 0xcc) + (*(int *)(param_2 + 0x17c) * iVar4 + uVar5) * 4);
    local_9c = (float *)(*(int *)(param_2 + 0xe4) + (*(int *)(param_2 + 0x194) * iVar4 + uVar5) * 4)
    ;
    param_4 = param_4 + -1;
    fVar6 = *(float *)(param_1 + 0x50) + *local_9c;
    fVar12 = fVar6 * local_88 + (*(float *)(param_1 + 0x44) + *pfVar1) * local_b4;
    fVar9 = (pfVar1[4] + *(float *)(param_1 + 0x48)) * local_b4 + fVar6 * local_88;
    fVar6 = (pfVar1[8] + *(float *)(param_1 + 0x4c)) * local_b4 + fVar6 * local_88;
    local_f0 = fVar6;
    fVar7 = fVar6;
    fVar10 = fVar6;
    fVar13 = fVar6;
    local_70 = fVar12;
    fStack_6c = fVar12;
    fStack_68 = fVar12;
    fStack_64 = fVar12;
    local_60 = fVar9;
    fStack_5c = fVar9;
    fStack_58 = fVar9;
    fStack_54 = fVar9;
    local_50 = fVar6;
    fStack_4c = fVar6;
    fStack_48 = fVar6;
    fStack_44 = fVar6;
    FUN_10351f20(&local_70);
    local_a8 = fVar12 + 100000.5;
    local_a4 = fVar9 + 300000.25;
    local_f4 = fVar6 + 9000001.0;
    fVar8 = local_f4;
    fVar11 = local_f4;
    fVar14 = local_f4;
    local_a0 = local_f4;
    local_80 = local_f0;
    fStack_7c = fVar7;
    fStack_78 = fVar10;
    fStack_74 = fVar13;
    local_70 = local_a8;
    fStack_6c = local_a8;
    fStack_68 = local_a8;
    fStack_64 = local_a8;
    local_60 = local_a4;
    fStack_5c = local_a4;
    fStack_58 = local_a4;
    fStack_54 = local_a4;
    local_50 = local_f4;
    fStack_4c = local_f4;
    fStack_48 = local_f4;
    fStack_44 = local_f4;
    FUN_10351f20(&local_70);
    local_98 = fVar12 + 110000.25;
    local_94 = fVar9 + 310000.75;
    fVar6 = fVar6 + 9.1e+06;
    fVar9 = fVar6;
    fVar12 = fVar6;
    fVar7 = fVar6;
    local_90 = fVar6;
    local_80 = local_f4;
    fStack_7c = fVar8;
    fStack_78 = fVar11;
    fStack_74 = fVar14;
    local_70 = local_98;
    fStack_6c = local_98;
    fStack_68 = local_98;
    fStack_64 = local_98;
    local_60 = local_94;
    fStack_5c = local_94;
    fStack_58 = local_94;
    fStack_54 = local_94;
    local_50 = fVar6;
    fStack_4c = fVar6;
    fStack_48 = fVar6;
    fStack_44 = fVar6;
    FUN_10351f20(&local_70);
    local_f0 = (float)((uint)local_f0 & local_e0);
    local_f4 = (float)((uint)local_f4 & local_cc);
    local_f8 = (float)((uint)fVar6 & local_dc);
    if (bVar3) {
      if (*(float *)(param_1 + 0x38) != 0.0) {
        local_f0 = 1.0 - local_f0;
      }
      if (*(float *)(param_1 + 0x3c) != 0.0) {
        local_f4 = 1.0 - local_f4;
      }
      if (*(float *)(param_1 + 0x40) != 0.0) {
        local_f8 = 1.0 - local_f8;
      }
    }
    local_d0 = *(float *)(param_2 + 0x38);
    local_d8 = local_d0 * (local_f0 * local_b8 + local_b0);
    local_d4 = local_d0 * (local_f4 * local_bc + local_8c);
    local_d0 = (local_f8 * local_ac + local_84) * local_d0;
    local_80 = fVar6;
    fStack_7c = fVar9;
    fStack_78 = fVar12;
    fStack_74 = fVar7;
    if (*(char *)(param_1 + 0x7c) != '\0') {
      FUN_102ea220(*(undefined4 *)(param_1 + 0x78),*local_9c,local_40);
      local_c8 = DAT_105ebd0c;
      local_c4 = DAT_105ebd10;
      local_c0 = DAT_105ebd14;
      FUN_1034a500(&local_d8,local_40,&local_c8);
      local_d8 = local_c8;
      local_d4 = local_c4;
      local_d0 = local_c0;
    }
    param_3 = param_3 + 1;
    *pfVar2 = *pfVar2 - local_d8;
    pfVar2[4] = pfVar2[4] - local_d4;
    pfVar2[8] = pfVar2[8] - local_d0;
  } while (param_4 != 0);
  return;
}



void __thiscall FUN_102f9e70(int param_1,int param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  if (param_4 != 0) {
    do {
      fVar1 = *(float *)(param_1 + 0x2c);
      fVar2 = *(float *)(param_1 + 0x30);
      *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 1;
      param_4 = param_4 + -1;
      fVar5 = (float10)FUN_10363fc0();
      iVar3 = param_3 + ((int)param_3 >> 0x1f & 3U);
      uVar4 = param_3 & 3;
      param_3 = param_3 + 1;
      *(float *)(*(int *)(param_2 + 200) + ((iVar3 >> 2) * *(int *)(param_2 + 0x178) + uVar4) * 4) =
           (float)(fVar5 * ((float10)fVar2 - (float10)fVar1) + (float10)fVar1);
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_102fa110(int param_1,int param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  if (param_4 != 0) {
    do {
      fVar1 = *(float *)(param_1 + 0x2c);
      fVar2 = *(float *)(param_1 + 0x30);
      *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 1;
      param_4 = param_4 + -1;
      fVar5 = (float10)FUN_10363fc0();
      iVar3 = param_3 + ((int)param_3 >> 0x1f & 3U);
      uVar4 = param_3 & 3;
      param_3 = param_3 + 1;
      *(float *)(*(int *)(param_2 + 0xd0) + ((iVar3 >> 2) * *(int *)(param_2 + 0x180) + uVar4) * 4)
           = (float)(fVar5 * ((float10)fVar2 - (float10)fVar1) + (float10)fVar1);
    } while (param_4 != 0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_102fba30(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float *pfVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  uint local_e0;
  uint uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar1 = 0.5;
  local_e0 = 0xffffffff;
  uStack_dc = 0xffffffff;
  uStack_d8 = 0xffffffff;
  uStack_d4 = 0xffffffff;
  if (*(char *)(param_1 + 0x30) != '\0') {
    local_e0 = 0x7fffffff;
    uStack_dc = 0x7fffffff;
    uStack_d8 = 0x7fffffff;
    uStack_d4 = 0x7fffffff;
    fVar1 = 1.0;
  }
  iVar7 = *(int *)(param_1 + 0x2c);
  fVar4 = *(float *)(param_1 + 0x38);
  fVar18 = *(float *)(param_1 + 0x3c);
  if ((1 << ((byte)iVar7 & 0x1f) & 0x1010U) != 0) {
    fVar4 = fVar4 * 0.017453292;
    fVar18 = fVar18 * 0.017453292;
  }
  fVar5 = *(float *)(param_1 + 0x40);
  fVar6 = *(float *)(param_1 + 0x44);
  fVar8 = (fVar18 - fVar4) * fVar1;
  pauVar11 = (undefined1 (*) [16])
             ((*(uint *)(param_2 + 0x174 + iVar7 * 4) >> 2) * param_3 * 0x10 +
             *(int *)(param_2 + 0xc4 + iVar7 * 4));
  fVar4 = (1.0 - fVar1) * (fVar18 - fVar4) + fVar4;
  fVar1 = *(float *)(param_1 + 0x48);
  fVar18 = *(float *)(param_1 + 0x34);
  uVar10 = *(uint *)(param_2 + 0x194) >> 2;
  fVar2 = *(float *)(param_1 + 0x4c);
  fVar3 = *(float *)(param_1 + 0x50);
  pfVar9 = (float *)(uVar10 * param_3 * 0x10 + *(int *)(param_2 + 0xe4));
  fVar12 = fVar18 + *pfVar9;
  fVar14 = fVar18 + pfVar9[1];
  fVar16 = fVar18 + pfVar9[2];
  fVar18 = fVar18 + pfVar9[3];
  pfVar9 = (float *)((*(uint *)(param_2 + 0x174) / 0xc) * param_3 * 0x30 + *(int *)(param_2 + 0xc4))
  ;
  while (param_4 != 0) {
    param_4 = param_4 + -1;
    local_20 = (pfVar9[8] + fVar3) * fVar6 + fVar5 * fVar12;
    fStack_1c = (pfVar9[9] + fVar3) * fVar6 + fVar5 * fVar14;
    fStack_18 = (pfVar9[10] + fVar3) * fVar6 + fVar5 * fVar16;
    fStack_14 = (pfVar9[0xb] + fVar3) * fVar6 + fVar5 * fVar18;
    fVar13 = fVar6 * (fVar1 + *pfVar9) + fVar5 * fVar12;
    fVar15 = fVar6 * (fVar1 + pfVar9[1]) + fVar5 * fVar14;
    fVar17 = fVar6 * (fVar1 + pfVar9[2]) + fVar5 * fVar16;
    fVar19 = fVar6 * (fVar1 + pfVar9[3]) + fVar5 * fVar18;
    local_30 = (pfVar9[4] + fVar2) * fVar6 + fVar5 * fVar12;
    fStack_2c = (pfVar9[5] + fVar2) * fVar6 + fVar5 * fVar14;
    fStack_28 = (pfVar9[6] + fVar2) * fVar6 + fVar5 * fVar16;
    fStack_24 = (pfVar9[7] + fVar2) * fVar6 + fVar5 * fVar18;
    local_40 = fVar13;
    fStack_3c = fVar15;
    fStack_38 = fVar17;
    fStack_34 = fVar19;
    FUN_10351f20(&local_40);
    fVar13 = (float)((uint)fVar13 & local_e0);
    fVar15 = (float)((uint)fVar15 & uStack_dc);
    fVar17 = (float)((uint)fVar17 & uStack_d8);
    fVar19 = (float)((uint)fVar19 & uStack_d4);
    if (*(char *)(param_1 + 0x31) != '\0') {
      fVar13 = (float)DAT_104c9a00 - fVar13;
      fVar15 = DAT_104c9a00._4_4_ - fVar15;
      fVar17 = DAT_104c9a00._8_4_ - fVar17;
      fVar19 = DAT_104c9a00._12_4_ - fVar19;
    }
    auVar20._0_4_ = fVar13 * fVar8 + fVar4;
    auVar20._4_4_ = fVar15 * fVar8 + fVar4;
    auVar20._8_4_ = fVar17 * fVar8 + fVar4;
    auVar20._12_4_ = fVar19 * fVar8 + fVar4;
    if ((1 << ((byte)*(undefined4 *)(param_1 + 0x2c) & 0x1f) & 0x10080U) != 0) {
      auVar20 = minps(_DAT_104c9a00,auVar20);
      auVar20 = maxps(_DAT_104c99f0,auVar20);
    }
    pfVar9 = pfVar9 + uVar10 * 0xc;
    *pauVar11 = auVar20;
    pauVar11 = pauVar11 + uVar10;
  }
  return;
}



void __thiscall FUN_102fbcf0(int param_1,int param_2,uint param_3,int param_4)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  uint local_78;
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
  
  fVar10 = 0.5;
  local_78 = 0xffffffff;
  if (*(char *)(param_1 + 0x30) != '\0') {
    local_78 = 0x7fffffff;
    fVar10 = 1.0;
  }
  fVar2 = *(float *)(param_1 + 0x38);
  fVar3 = *(float *)(param_1 + 0x3c);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x2c) & 0x1f) & 0x1010U) != 0) {
    fVar2 = fVar2 * 0.017453292;
    fVar3 = fVar3 * 0.017453292;
  }
  fVar4 = *(float *)(param_1 + 0x40);
  fVar5 = *(float *)(param_1 + 0x44);
  fVar11 = *(float *)(param_1 + 0x34) +
           *(float *)(*(int *)(param_2 + 0xe4) +
                     (((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) *
                      *(int *)(param_2 + 0x194) + (param_3 & 3)) * 4);
  iVar17 = Plat_MSTime();
  fVar12 = (float)iVar17;
  if (iVar17 < 0) {
    fVar12 = fVar12 + 4.2949673e+09;
  }
  fVar6 = *(float *)(param_1 + 0x54);
  iVar17 = Plat_MSTime();
  fVar13 = (float)iVar17;
  if (iVar17 < 0) {
    fVar13 = fVar13 + 4.2949673e+09;
  }
  fVar7 = *(float *)(param_1 + 0x54);
  iVar17 = Plat_MSTime();
  fVar14 = (float)iVar17;
  if (iVar17 < 0) {
    fVar14 = fVar14 + 4.2949673e+09;
  }
  fVar8 = *(float *)(param_1 + 0x54);
  do {
    if (param_4 == 0) {
      return;
    }
    iVar18 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    pfVar1 = (float *)(*(int *)(param_2 + 0xc4) +
                      (*(int *)(param_2 + 0x174) * iVar18 + (param_3 & 3)) * 4);
    iVar17 = *(int *)(param_2 + 0x174 + *(int *)(param_1 + 0x2c) * 4);
    iVar9 = *(int *)(param_2 + 0xc4 + *(int *)(param_1 + 0x2c) * 4);
    param_4 = param_4 + -1;
    fStack_40 = fVar12 * fVar6 + fVar11 * fVar4 + (*(float *)(param_1 + 0x48) + *pfVar1) * fVar5;
    fStack_30 = (*(float *)(param_1 + 0x4c) + pfVar1[4]) * fVar5 + fVar13 * fVar7 + fVar11 * fVar4;
    fVar19 = fVar5 * (pfVar1[8] + *(float *)(param_1 + 0x50)) + fVar14 * fVar8 + fVar11 * fVar4;
    fStack_3c = fStack_40;
    fStack_38 = fStack_40;
    fStack_34 = fStack_40;
    fStack_2c = fStack_30;
    fStack_28 = fStack_30;
    fStack_24 = fStack_30;
    fStack_20 = fVar19;
    fStack_1c = fVar19;
    fStack_18 = fVar19;
    fStack_14 = fVar19;
    FUN_10351f20(&fStack_40);
    fVar19 = (float)((uint)fVar19 & local_78);
    if (*(char *)(param_1 + 0x31) != '\0') {
      fVar19 = 1.0 - fVar19;
    }
    fVar19 = fVar19 * (fVar3 - fVar2) * fVar10 + fVar2 + (1.0 - fVar10) * (fVar3 - fVar2);
    fVar16 = fVar19;
    if ((1 << ((byte)*(undefined4 *)(param_1 + 0x2c) & 0x1f) & 0x10080U) == 0) {
LAB_102fbf68:
      fVar15 = fVar16;
    }
    else {
      fVar15 = 1.0;
      if (fVar19 <= 1.0) {
        fVar15 = fVar19;
        fVar16 = 0.0;
        if (fVar19 < 0.0) goto LAB_102fbf68;
      }
    }
    *(float *)(iVar9 + (iVar17 * iVar18 + (param_3 & 3)) * 4) = fVar15;
    param_3 = param_3 + 1;
  } while( true );
}



void __thiscall FUN_102fc230(int param_1,int param_2,uint param_3,int param_4,byte param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  uint uVar12;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_8;
  
  if (param_4 != 0) {
    do {
      iVar11 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      uVar12 = param_3 & 3;
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4) +
                        (*(int *)(param_2 + 0x174) * iVar11 + uVar12) * 4);
      pfVar2 = (float *)(*(int *)(param_2 + 0xcc) +
                        (*(int *)(param_2 + 0x17c) * iVar11 + uVar12) * 4);
      param_4 = param_4 + -1;
      FUN_102ea710(param_1 + 0x30,
                   *(undefined4 *)
                    (*(int *)(param_2 + 0xe4) + (*(int *)(param_2 + 0x194) * iVar11 + uVar12) * 4),
                   &local_3c,&local_30,&local_24);
      iVar11 = *(int *)(param_2 + 0x254);
      *(int *)(param_2 + 0x254) = iVar11 + 1;
      fVar3 = *(float *)(&DAT_10520600 + (iVar11 + *(int *)(param_2 + 600) & 0xfffU) * 4);
      uVar12 = *(int *)(param_2 + 600) + iVar11 + 1;
      fVar9 = -*(float *)(param_1 + 0x2c);
      fVar10 = *(float *)(param_1 + 0x2c) - fVar9;
      fVar4 = *(float *)(&DAT_10520600 + (uVar12 & 0xfff) * 4);
      fVar5 = *(float *)(&DAT_10520600 + (uVar12 + 1 & 0xfff) * 4);
      fVar6 = *(float *)(&DAT_10520600 + (uVar12 + 2 & 0xfff) * 4);
      *(int *)(param_2 + 0x254) = iVar11 + 4;
      local_14 = local_2c - local_38;
      local_10 = local_28 - local_34;
      local_8 = local_14 * fVar3;
      fVar8 = (local_30 - local_3c) * fVar3 + local_3c;
      fVar7 = local_10 * fVar3 + local_34;
      fVar8 = fVar4 * fVar10 + fVar9 +
              (((local_24 - local_30) * fVar3 + local_30) - fVar8) * fVar3 + fVar8;
      fVar4 = fVar5 * fVar10 + fVar9 +
              (((local_20 - local_2c) * fVar3 + local_2c) - (local_8 + local_38)) * fVar3 +
              local_8 + local_38;
      fVar3 = (((local_1c - local_28) * fVar3 + local_28) - fVar7) * fVar3 + fVar7 +
              fVar10 * fVar6 + fVar9;
      *pfVar1 = fVar8;
      pfVar1[4] = fVar4;
      pfVar1[8] = fVar3;
      if ((pfVar2 != (float *)0x0) && ((param_5 & 4) != 0)) {
        *pfVar2 = fVar8;
        pfVar2[4] = fVar4;
        pfVar2[8] = fVar3;
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_102fc6e0(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  uint uVar14;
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
  
  bVar10 = *(float *)(param_1 + 0x38) <= 0.0;
  if (param_4 != 0) {
    do {
      iVar13 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      uVar14 = param_3 & 3;
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4) +
                        (*(int *)(param_2 + 0x174) * iVar13 + uVar14) * 4);
      fVar3 = *pfVar1;
      local_40 = pfVar1[4];
      local_3c = pfVar1[8];
      pfVar2 = (float *)(*(int *)(param_2 + 0xcc) +
                        (*(int *)(param_2 + 0x17c) * iVar13 + uVar14) * 4);
      iVar7 = *(int *)(param_2 + 200);
      iVar8 = *(int *)(param_2 + 0x178);
      param_4 = param_4 + -1;
      FUN_102e9fc0(*(undefined4 *)(param_1 + 0x3c),
                   *(undefined4 *)
                    (*(int *)(param_2 + 0xe4) + (*(int *)(param_2 + 0x194) * iVar13 + uVar14) * 4),
                   &local_2c);
      local_38 = 0.0;
      local_34 = 0.0;
      local_30 = 0.0;
      if (0.0 < *(float *)(param_1 + 0x34)) {
        FUN_102e9f30(*(undefined4 *)(param_2 + 0x254),&local_38);
        *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 3;
        fVar4 = *(float *)(param_1 + 0x34);
        local_38 = local_38 * fVar4;
        local_34 = local_34 * fVar4;
        local_30 = local_30 * fVar4;
      }
      local_2c = local_2c + local_38;
      local_28 = local_28 + local_34;
      local_24 = local_24 + local_30;
      fVar4 = local_2c - fVar3;
      fVar11 = local_28 - local_40;
      fVar12 = local_24 - local_3c;
      local_20 = SQRT(fVar4 * fVar4 + fVar11 * fVar11 + fVar12 * fVar12);
      if (!bVar10) {
        fVar5 = *(float *)(param_1 + 0x38) / (local_20 + 1.1920929e-07);
        fVar3 = fVar5 * fVar4 + fVar3;
        local_40 = fVar11 * fVar5 + local_40;
        local_3c = fVar5 * fVar12 + local_3c;
        fVar4 = local_2c - fVar3;
        fVar11 = local_28 - local_40;
        fVar12 = local_24 - local_3c;
        local_20 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar4 * fVar4);
      }
      uStack_14 = 0;
      uStack_18 = 0;
      uStack_1c = 0;
      iVar9 = *(int *)(param_2 + 0x254);
      fVar5 = *(float *)(param_1 + 0x2c);
      fVar6 = *(float *)(param_1 + 0x30);
      *(int *)(param_2 + 0x254) = iVar9 + 1;
      fVar5 = (fVar6 - fVar5) *
              *(float *)(&DAT_10520600 + (*(int *)(param_2 + 600) + iVar9 & 0xfffU) * 4) + fVar5;
      *(float *)(iVar7 + (iVar8 * iVar13 + uVar14) * 4) = local_20 / (fVar5 + 1.1920929e-07);
      fVar5 = fVar5 / local_20;
      fVar6 = *(float *)(param_2 + 0x38);
      if (!bVar10) {
        *pfVar1 = fVar3;
        pfVar1[1] = local_40;
        pfVar1[2] = local_3c;
      }
      param_3 = param_3 + 1;
      *pfVar2 = *pfVar1 - fVar6 * fVar5 * fVar4;
      pfVar2[4] = pfVar1[4] - fVar6 * fVar11 * fVar5;
      pfVar2[8] = pfVar1[8] - fVar6 * fVar5 * fVar12;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_102fd2f0(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  uint local_74;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar8 = 0.5;
  local_74 = 0xffffffff;
  if (*(char *)(param_1 + 0x2c) != '\0') {
    local_74 = 0x7fffffff;
    fVar8 = 1.0;
  }
  fVar3 = *(float *)(param_1 + 0x34);
  fVar4 = *(float *)(param_1 + 0x3c);
  fVar5 = *(float *)(param_1 + 0x40);
  if (param_4 == 0) {
    return;
  }
  fVar9 = *(float *)(param_1 + 0x38) - fVar3;
  do {
    iVar11 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    uVar12 = param_3 & 3;
    pfVar1 = (float *)(*(int *)(param_2 + 0xc4) + (*(int *)(param_2 + 0x174) * iVar11 + uVar12) * 4)
    ;
    pfVar2 = (float *)(*(int *)(param_2 + 0xe4) + (*(int *)(param_2 + 0x194) * iVar11 + uVar12) * 4)
    ;
    iVar6 = *(int *)(param_2 + 0x178);
    iVar7 = *(int *)(param_2 + 200);
    param_4 = param_4 + -1;
    fVar13 = *(float *)(param_1 + 0x30) + *pfVar2;
    local_40 = fVar13 * fVar4 + (*(float *)(param_1 + 0x44) + *pfVar1) * fVar5;
    local_30 = (*(float *)(param_1 + 0x48) + pfVar1[4]) * fVar5 + fVar13 * fVar4;
    fVar13 = (pfVar1[8] + *(float *)(param_1 + 0x4c)) * fVar5 + fVar13 * fVar4;
    fStack_3c = local_40;
    fStack_38 = local_40;
    fStack_34 = local_40;
    fStack_2c = local_30;
    fStack_28 = local_30;
    fStack_24 = local_30;
    local_20 = fVar13;
    fStack_1c = fVar13;
    fStack_18 = fVar13;
    fStack_14 = fVar13;
    FUN_10351f20(&local_40);
    fVar13 = (float)((uint)fVar13 & local_74);
    if (*(char *)(param_1 + 0x2d) != '\0') {
      fVar13 = 1.0 - fVar13;
    }
    fVar10 = fVar13 * fVar9 * fVar8 + (1.0 - fVar8) * fVar9 + fVar3;
    fVar13 = 1.0;
    if ((fVar10 <= 1.0) && (fVar13 = fVar10, fVar10 < 0.0)) {
      fVar13 = 0.0;
    }
    param_3 = param_3 + 1;
    *pfVar2 = *pfVar2 - fVar13 * *(float *)(iVar7 + (iVar6 * iVar11 + uVar12) * 4);
  } while (param_4 != 0);
  return;
}



void __thiscall
FUN_102fe0f0(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,int *param_6)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  uint uVar12;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_8;
  
  if (param_4 != 0) {
    do {
      iVar11 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      uVar12 = param_3 & 3;
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4) +
                        (*(int *)(param_2 + 0x174) * iVar11 + uVar12) * 4);
      pfVar2 = (float *)(*(int *)(param_2 + 0xcc) +
                        (*(int *)(param_2 + 0x17c) * iVar11 + uVar12) * 4);
      param_4 = param_4 + -1;
      FUN_102ea710(param_1 + 0x38,
                   *(undefined4 *)
                    (*(int *)(param_2 + 0xe4) + (*(int *)(param_2 + 0x194) * iVar11 + uVar12) * 4),
                   &local_3c,&local_30,&local_24);
      if ((*(float *)(param_1 + 0x30) <= (float)*param_6) || (*param_6 < 0)) {
        if (*(char *)(param_1 + 0x34) == '\0') {
          param_6[2] = -param_6[2];
          iVar11 = FUN_10362b70();
          *param_6 = iVar11;
          if (iVar11 < 2) {
            iVar11 = 1;
          }
          *param_6 = iVar11;
        }
        else {
          *param_6 = 0;
        }
      }
      uVar12 = *(int *)(param_2 + 600) + *(int *)(param_2 + 0x254);
      fVar6 = (float)*param_6 * (float)param_6[1];
      fVar9 = -*(float *)(param_1 + 0x2c);
      fVar10 = *(float *)(param_1 + 0x2c) - fVar9;
      fVar3 = *(float *)(&DAT_10520600 + (uVar12 & 0xfff) * 4);
      fVar4 = *(float *)(&DAT_10520600 + (uVar12 + 1 & 0xfff) * 4);
      fVar5 = *(float *)(&DAT_10520600 + (uVar12 + 2 & 0xfff) * 4);
      *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 3;
      local_14 = local_2c - local_38;
      local_10 = local_28 - local_34;
      local_8 = local_14 * fVar6;
      fVar8 = (local_30 - local_3c) * fVar6 + local_3c;
      fVar7 = local_10 * fVar6 + local_34;
      param_3 = param_3 + 1;
      fVar8 = fVar3 * fVar10 + fVar9 +
              (((local_24 - local_30) * fVar6 + local_30) - fVar8) * fVar6 + fVar8;
      fVar4 = fVar4 * fVar10 + fVar9 +
              (((local_20 - local_2c) * fVar6 + local_2c) - (local_8 + local_38)) * fVar6 +
              local_8 + local_38;
      fVar3 = (((local_1c - local_28) * fVar6 + local_28) - fVar7) * fVar6 + fVar7 +
              fVar10 * fVar5 + fVar9;
      *pfVar1 = fVar8;
      pfVar1[4] = fVar4;
      pfVar1[8] = fVar3;
      *pfVar2 = fVar8;
      pfVar2[4] = fVar4;
      pfVar2[8] = fVar3;
      *param_6 = *param_6 + param_6[2];
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_102fe910(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  
  if (param_4 != 0) {
    do {
      iVar2 = *(int *)(param_2 + 0x254);
      *(int *)(param_2 + 0x254) = iVar2 + 1;
      param_4 = param_4 + -1;
      if (*(float *)(&DAT_10520600 + (*(int *)(param_2 + 600) + iVar2 & 0xfffU) * 4) <
          *(float *)(param_1 + 0x2c)) {
        pfVar1 = (float *)(*(int *)(param_2 + 0xf4) +
                          (((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) *
                           *(int *)(param_2 + 0x1a4) + (param_3 & 3)) * 4);
        *pfVar1 = *pfVar1 + 3.1415927;
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



float * __thiscall
FUN_102ff620(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,float *param_6)

{
  float *pfVar1;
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
  float fVar12;
  float fVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  int iVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  float10 fVar27;
  float10 fVar28;
  float10 extraout_ST0;
  float10 fVar29;
  float10 fVar30;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 fVar31;
  float fVar32;
  
  iVar19 = *(int *)(param_1 + 0x48);
  iVar20 = *(int *)(param_2 + 0x60) + -1;
  iVar22 = iVar19;
  if (iVar20 <= iVar19) {
    iVar22 = iVar20;
  }
  pfVar21 = (float *)(iVar22 * 0x5c + *(int *)(param_2 + 100));
  fVar11 = *pfVar21;
  fVar12 = pfVar21[1];
  fVar13 = pfVar21[2];
  iVar22 = iVar19;
  if (iVar20 <= iVar19) {
    iVar22 = iVar20;
  }
  iVar14 = *(int *)(param_2 + 100);
  iVar22 = iVar22 * 0x5c;
  fVar2 = *(float *)(iVar22 + 0x18 + iVar14);
  fVar3 = *(float *)(iVar22 + 0x1c + iVar14);
  fVar4 = *(float *)(iVar22 + 0x20 + iVar14);
  iVar22 = iVar19;
  if (iVar20 <= iVar19) {
    iVar22 = iVar20;
  }
  iVar22 = iVar22 * 0x5c;
  fVar5 = *(float *)(iVar22 + 0x30 + iVar14);
  fVar6 = *(float *)(iVar22 + 0x34 + iVar14);
  fVar7 = *(float *)(iVar22 + 0x38 + iVar14);
  if (iVar20 <= iVar19) {
    iVar19 = iVar20;
  }
  iVar19 = iVar19 * 0x5c;
  fVar8 = *(float *)(iVar19 + 0x24 + iVar14);
  fVar9 = *(float *)(iVar19 + 0x28 + iVar14);
  fVar10 = *(float *)(iVar19 + 0x2c + iVar14);
  pfVar21 = (float *)(iVar19 + 0x24 + iVar14);
  while (param_4 != 0) {
    fVar32 = *(float *)(param_1 + 0x3c);
    fVar15 = *param_6 * fVar32;
    fVar16 = param_6[1] * fVar32;
    fVar32 = param_6[2] * fVar32;
    iVar22 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    pfVar21 = (float *)(*(int *)(param_2 + 0xc4) +
                       (*(int *)(param_2 + 0x174) * iVar22 + (param_3 & 3)) * 4);
    iVar19 = *(int *)(param_2 + 0xcc);
    param_4 = param_4 + -1;
    pfVar1 = (float *)(iVar19 + (*(int *)(param_2 + 0x17c) * iVar22 + (param_3 & 3)) * 4);
    fVar18 = fVar5 * fVar15 + fVar11 + fVar2 * fVar16 + fVar8 * fVar32;
    fVar17 = fVar9 * fVar32 + fVar12 + fVar6 * fVar15 + fVar3 * fVar16;
    fVar32 = fVar13 + fVar7 * fVar15 + fVar4 * fVar16 + fVar10 * fVar32;
    *pfVar21 = fVar18;
    pfVar21[4] = fVar17;
    pfVar21[8] = fVar32;
    fVar23 = (float10)fsin((float10)param_6[1] * (float10)*(float *)(param_1 + 0x2c));
    fVar24 = (float10)fcos((float10)*param_6 * (float10)*(float *)(param_1 + 0x30));
    fVar23 = fVar23 - fVar24 * (float10)param_6[2];
    fVar25 = (float10)fsin((float10)*param_6);
    fVar24 = (float10)fsin((float10)*(float *)(param_1 + 0x34) * (float10)*param_6);
    fVar26 = (float10)fcos((float10)*(float *)(param_1 + 0x38) * (float10)param_6[1]);
    fVar26 = fVar24 * (float10)param_6[2] - fVar26;
    fVar15 = ABS(*(float *)(param_1 + 0x44));
    pfVar21 = (float *)CONCAT22((short)((uint)iVar19 >> 0x10),
                                (ushort)(fVar15 < 0.0) << 8 | (ushort)NAN(fVar15) << 10 |
                                (ushort)(fVar15 == 0.0) << 0xe);
    if (fVar15 < 0.0 || (fVar15 == 0.0) != 0) {
      *pfVar1 = fVar18;
      pfVar1[4] = fVar17;
      pfVar1[8] = fVar32;
    }
    else {
      fVar24 = fVar23 - (float10)*param_6;
      fVar27 = fVar26 - (float10)param_6[1];
      if ((*(char *)(param_1 + 0x4c) == '\0') &&
         (fVar32 = SQRT((float)(fVar24 * fVar24 +
                               fVar27 * fVar27 +
                               (fVar25 - (float10)param_6[2]) * (fVar25 - (float10)param_6[2]))),
         0.0 < ABS(fVar32))) {
        fVar28 = (float10)1 / (float10)fVar32;
        fVar24 = fVar28 * fVar24;
        fVar27 = fVar27 * fVar28;
      }
      FUN_10362b70();
      fVar28 = extraout_ST1;
      iVar19 = FUN_10362b70();
      *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 1;
      fVar31 = extraout_ST1_00;
      iVar22 = FUN_10362b70();
      fVar29 = (float10)(iVar22 + iVar19);
      fVar30 = (float10)*(float *)(param_2 + 0x38);
      *pfVar1 = (float)(fVar30 * fVar29 * fVar31 + fVar27);
      pfVar1[4] = (float)(extraout_ST1_01 * fVar29 * fVar30 + fVar24);
      pfVar1[8] = (float)(fVar30 * fVar29 * extraout_ST0 + fVar28);
      fVar26 = (float10)(float)fVar26;
      fVar25 = (float10)(float)fVar25;
      fVar23 = (float10)(float)fVar23;
      pfVar21 = pfVar1;
    }
    param_3 = param_3 + 1;
    *param_6 = (float)fVar23;
    param_6[1] = (float)fVar26;
    param_6[2] = (float)fVar25;
  }
  return pfVar21;
}



void __thiscall FUN_10300390(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  undefined4 local_70 [2];
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_4c [12];
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar4 = *(int *)(param_2 + 0x84);
  if (iVar4 == 0) {
    if (param_4 != 0) {
      do {
        iVar11 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
        param_4 = param_4 + -1;
        puVar1 = (undefined4 *)
                 (*(int *)(param_2 + 0xc4) +
                 (*(int *)(param_2 + 0x174) * iVar11 + (param_3 & 3)) * 4);
        iVar4 = *(int *)(param_2 + 0x17c);
        iVar12 = *(int *)(param_2 + 0xcc);
        *puVar1 = DAT_105ebd0c;
        puVar2 = (undefined4 *)(iVar12 + (iVar4 * iVar11 + (param_3 & 3)) * 4);
        param_3 = param_3 + 1;
        puVar1[4] = DAT_105ebd10;
        puVar1[8] = DAT_105ebd14;
        *puVar2 = DAT_105ebd0c;
        puVar2[4] = DAT_105ebd10;
        puVar2[8] = DAT_105ebd14;
      } while (param_4 != 0);
      return;
    }
  }
  else {
    if (*(int *)(iVar4 + 0x7c) == 0) {
      iVar12 = FUN_102e97c0(0x1f10);
      *(int *)(iVar4 + 0x7c) = iVar12;
      *(undefined4 *)(iVar12 + 0x1ec0) = 0;
      *(undefined4 *)(*(int *)(iVar4 + 0x7c) + 0x1ec4) = 0;
      uVar10 = DAT_105ebd14;
      uVar9 = DAT_105ebd10;
      uVar8 = DAT_105ebd0c;
      iVar12 = *(int *)(iVar4 + 0x7c);
      *(undefined4 *)(iVar12 + 0xf60) = DAT_105ebd0c;
      *(undefined4 *)(iVar12 + 0xf64) = uVar8;
      *(undefined4 *)(iVar12 + 0xf68) = uVar8;
      *(undefined4 *)(iVar12 + 0xf6c) = uVar8;
      *(undefined4 *)(iVar12 + 0xf70) = uVar9;
      *(undefined4 *)(iVar12 + 0xf74) = uVar9;
      *(undefined4 *)(iVar12 + 0xf78) = uVar9;
      *(undefined4 *)(iVar12 + 0xf7c) = uVar9;
      *(undefined4 *)(iVar12 + 0xf80) = uVar10;
      *(undefined4 *)(iVar12 + 0xf84) = uVar10;
      *(undefined4 *)(iVar12 + 0xf88) = uVar10;
      *(undefined4 *)(iVar12 + 0xf8c) = uVar10;
    }
    iVar4 = *(int *)(iVar4 + 0x7c);
    if (*(int *)(iVar4 + 0x1ec0) < 1) {
      if (param_4 != 0) {
        do {
          iVar11 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
          param_4 = param_4 + -1;
          puVar1 = (undefined4 *)
                   (*(int *)(param_2 + 0xc4) +
                   (*(int *)(param_2 + 0x174) * iVar11 + (param_3 & 3)) * 4);
          iVar4 = *(int *)(param_2 + 0x17c);
          iVar12 = *(int *)(param_2 + 0xcc);
          *puVar1 = DAT_105ebd0c;
          puVar2 = (undefined4 *)(iVar12 + (iVar4 * iVar11 + (param_3 & 3)) * 4);
          param_3 = param_3 + 1;
          puVar1[4] = DAT_105ebd10;
          puVar1[8] = DAT_105ebd14;
          *puVar2 = DAT_105ebd0c;
          puVar2[4] = DAT_105ebd10;
          puVar2[8] = DAT_105ebd14;
        } while (param_4 != 0);
      }
    }
    else if (param_4 != 0) {
      do {
        iVar11 = *(int *)(param_2 + 0x254);
        param_4 = param_4 + -1;
        iVar12 = iVar11 + 1;
        *(int *)(param_2 + 0x254) = iVar12;
        iVar13 = FUN_10362b70();
        iVar14 = (iVar13 * 3 + 0x171) * 0x10;
        local_60 = *(float *)(iVar14 + 0x10 + iVar4);
        pfVar15 = (float *)(iVar14 + iVar4);
        local_5c = pfVar15[8];
        local_64 = *pfVar15;
        pfVar15 = (float *)((iVar13 * 3 + 0xf6) * 0x10 + iVar4);
        if ((((DAT_10532654 == local_64) && (DAT_10532658 == local_60)) &&
            (DAT_1053265c == local_5c)) ||
           (((DAT_10532654 == *pfVar15 && (pfVar15[4] == DAT_10532658)) &&
            (DAT_1053265c == pfVar15[8])))) {
          *(undefined4 *)
           (*(int *)(param_2 + 200) +
           (((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x178) +
           (param_3 & 3)) * 4) = 0;
        }
        else {
          fVar5 = *pfVar15;
          fStack_3c = pfVar15[1];
          fStack_38 = pfVar15[2];
          fStack_34 = pfVar15[3];
          iVar13 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
          pfVar3 = (float *)(*(int *)(param_2 + 0xc4) +
                            (*(int *)(param_2 + 0x174) * iVar13 + (param_3 & 3)) * 4);
          fVar6 = pfVar15[4];
          fStack_2c = pfVar15[5];
          fStack_28 = pfVar15[6];
          fStack_24 = pfVar15[7];
          fVar7 = pfVar15[8];
          fStack_1c = pfVar15[9];
          fStack_18 = pfVar15[10];
          fStack_14 = pfVar15[0xb];
          pfVar15 = (float *)(*(int *)(param_2 + 0xcc) +
                             (*(int *)(param_2 + 0x17c) * iVar13 + (param_3 & 3)) * 4);
          local_40 = fVar5;
          local_30 = fVar6;
          local_20 = fVar7;
          if (*(char *)(param_1 + 0x44) != '\0') {
            FUN_102f7530(iVar12,param_1 + 0x2c,param_1 + 0x38,local_70);
            uVar8 = local_70[0];
            local_70[0] = local_68;
            local_68 = uVar8;
            *(int *)(param_2 + 0x254) = iVar11 + 4;
            FUN_1034ad20(&local_64,local_4c);
            FUN_1034d5e0(local_70,local_4c,&local_58);
            fVar5 = local_40 + local_58;
            fVar6 = local_30 + local_54;
            fVar7 = local_20 + local_50;
          }
          *pfVar3 = fVar5;
          pfVar3[4] = fVar6;
          pfVar3[8] = fVar7;
          *pfVar15 = fVar5;
          pfVar15[4] = fVar6;
          pfVar15[8] = fVar7;
        }
        param_3 = param_3 + 1;
      } while (param_4 != 0);
      return;
    }
  }
  return;
}



void __thiscall FUN_10300990(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_102eb170(*(undefined4 *)(param_1 + 0x2c));
  iVar5 = *(int *)(param_2 + 0x60) + -1;
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar5 <= *(int *)(param_1 + 0x2c)) {
    iVar3 = iVar5;
  }
  iVar3 = iVar3 * 0x5c + 0x44 + *(int *)(param_2 + 100);
  iVar5 = *(int *)(iVar3 + 8);
  if (((iVar5 != 0) && (*(int *)(iVar3 + 0xc) == iVar5)) && (param_4 != 0)) {
    do {
      iVar4 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      puVar1 = (undefined4 *)
               (*(int *)(param_2 + 0xc4) + (*(int *)(param_2 + 0x174) * iVar4 + (param_3 & 3)) * 4);
      iVar3 = *(int *)(param_2 + 0x178);
      iVar5 = *(int *)(param_2 + 200);
      param_4 = param_4 + -1;
      cVar2 = (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x20))
                        (param_2,*(undefined4 *)(param_1 + 0x2c),*puVar1,puVar1[4],puVar1[8],
                         *(undefined1 *)(param_1 + 0x30));
      if (cVar2 == '\0') {
        if (*(char *)(param_1 + 0x31) != '\0') goto LAB_10300a82;
      }
      else if (*(char *)(param_1 + 0x31) == '\0') {
LAB_10300a82:
        *(undefined4 *)(iVar5 + (iVar3 * iVar4 + (param_3 & 3)) * 4) = 0xbf800000;
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_10300d60(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  bool bVar11;
  uint uVar12;
  int iVar13;
  undefined4 extraout_ECX;
  float *pfVar14;
  float *pfVar15;
  undefined1 (*pauVar16) [16];
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 in_XMM6 [16];
  undefined1 auVar32 [16];
  float local_100;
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
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined1 auStack_c0 [16];
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 local_20 [8];
  float fStack_18;
  float fStack_14;
  
  if (((*(float *)(param_1 + 0x38) != DAT_105ebd0c) || (*(float *)(param_1 + 0x3c) != DAT_105ebd10))
     || (bVar11 = false, *(float *)(param_1 + 0x40) != DAT_105ebd14)) {
    bVar11 = true;
  }
  uVar12 = *(uint *)(param_2 + 0x178) >> 2;
  pfVar15 = (float *)((*(uint *)(param_2 + 0x174) / 0xc) * param_3 * 0x30 + *(int *)(param_2 + 0xc4)
                     );
  pfVar14 = (float *)((*(uint *)(param_2 + 0x17c) / 0xc) * param_3 * 0x30 + *(int *)(param_2 + 0xcc)
                     );
  pauVar16 = (undefined1 (*) [16])(uVar12 * param_3 * 0x10 + *(int *)(param_2 + 200));
  if (*(char *)(param_1 + 0x48) == '\0') {
    while (param_4 != 0) {
      local_70 = *(float *)(param_1 + 0x2c);
      param_4 = param_4 + -1;
      local_60 = *(float *)(param_1 + 0x30);
      local_50 = *(float *)(param_1 + 0x34);
      local_a0 = *pfVar15;
      fStack_9c = pfVar15[1];
      fStack_98 = pfVar15[2];
      fStack_94 = pfVar15[3];
      local_90 = pfVar15[4];
      fStack_8c = pfVar15[5];
      fStack_88 = pfVar15[6];
      fStack_84 = pfVar15[7];
      local_80 = pfVar15[8];
      fStack_7c = pfVar15[9];
      fStack_78 = pfVar15[10];
      fStack_74 = pfVar15[0xb];
      auVar32._4_4_ = -(uint)(*(float *)(*pauVar16 + 4) == -1.0);
      auVar32._0_4_ = -(uint)(*(float *)*pauVar16 == -1.0);
      auVar32._8_4_ = -(uint)(*(float *)(*pauVar16 + 8) == -1.0);
      auVar32._12_4_ = -(uint)(*(float *)(*pauVar16 + 0xc) == -1.0);
      pfVar14 = (float *)movmskps(pfVar14,auVar32);
      if (pfVar14 != (float *)0xf) {
        pfVar14 = &local_a0;
        fStack_6c = local_70;
        fStack_68 = local_70;
        fStack_64 = local_70;
        fStack_5c = local_60;
        fStack_58 = local_60;
        fStack_54 = local_60;
        fStack_4c = local_50;
        fStack_48 = local_50;
        fStack_44 = local_50;
        (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x34))
                  (*(undefined4 *)(param_1 + 0x44),pfVar14,&local_100,0);
        fVar24 = (float)iStack_d0;
        fVar25 = (float)iStack_cc;
        fVar26 = (float)iStack_c8;
        fVar27 = (float)iStack_c4;
        if (*(char *)(param_1 + 0x49) == '\0') {
          uVar17 = -(uint)(0.0 <= fVar24);
          uVar18 = -(uint)(0.0 <= fVar25);
          uVar19 = -(uint)(0.0 <= fVar26);
          uVar20 = -(uint)(0.0 <= fVar27);
          if (bVar11) {
            fVar28 = *(float *)(param_1 + 0x38);
            fVar29 = *(float *)(param_1 + 0x40);
            fVar30 = *(float *)(param_1 + 0x3c);
            bVar5 = ((fVar30 == fStack_f0 && fVar28 == local_100) && fVar29 == fStack_e0) &&
                    0.0 <= fVar24;
            bVar6 = ((fVar30 == fStack_ec && fVar28 == fStack_fc) && fVar29 == fStack_dc) &&
                    0.0 <= fVar25;
            bVar4 = ((fVar30 == fStack_e8 && fVar28 == fStack_f8) && fVar29 == fStack_d8) &&
                    0.0 <= fVar26;
            bVar3 = ((fVar30 == fStack_e4 && fVar28 == fStack_f4) && fVar29 == fStack_d4) &&
                    0.0 <= fVar27;
            goto LAB_10301312;
          }
        }
        else {
          uVar17 = -(uint)(fVar24 < 0.0);
          uVar18 = -(uint)(fVar25 < 0.0);
          uVar19 = -(uint)(fVar26 < 0.0);
          uVar20 = -(uint)(fVar27 < 0.0);
          if (bVar11) {
            fVar28 = *(float *)(param_1 + 0x38);
            fVar29 = *(float *)(param_1 + 0x40);
            fVar30 = *(float *)(param_1 + 0x3c);
            bVar5 = (fVar30 == fStack_f0 && local_100 == fVar28) && fVar29 == fStack_e0 ||
                    fVar24 < 0.0;
            bVar6 = (fVar30 == fStack_ec && fStack_fc == fVar28) && fVar29 == fStack_dc ||
                    fVar25 < 0.0;
            bVar4 = (fVar30 == fStack_e8 && fStack_f8 == fVar28) && fVar29 == fStack_d8 ||
                    fVar26 < 0.0;
            bVar3 = (fVar30 == fStack_e4 && fStack_f4 == fVar28) && fVar29 == fStack_d4 ||
                    fVar27 < 0.0;
LAB_10301312:
            uVar20 = -(uint)bVar3;
            uVar19 = -(uint)bVar4;
            uVar18 = -(uint)bVar6;
            uVar17 = -(uint)bVar5;
          }
        }
        uVar7 = *(uint *)(*pauVar16 + 4);
        uVar8 = *(uint *)(*pauVar16 + 8);
        uVar9 = *(uint *)(*pauVar16 + 0xc);
        *(uint *)*pauVar16 = uVar17 & 0xbf800000 | ~uVar17 & *(uint *)*pauVar16;
        *(uint *)(*pauVar16 + 4) = uVar18 & 0xbf800000 | ~uVar18 & uVar7;
        *(uint *)(*pauVar16 + 8) = uVar19 & 0xbf800000 | ~uVar19 & uVar8;
        *(uint *)(*pauVar16 + 0xc) = uVar20 & 0xbf800000 | ~uVar20 & uVar9;
      }
      pfVar15 = pfVar15 + uVar12 * 0xc;
      pauVar16 = pauVar16 + uVar12;
    }
  }
  else {
    local_30 = *(undefined4 *)(param_2 + 0x38);
    if (param_4 != 0) {
      iVar13 = uVar12 * 0x10;
      uStack_2c = local_30;
      uStack_28 = local_30;
      uStack_24 = local_30;
      do {
        local_a0 = *pfVar15;
        fStack_9c = pfVar15[1];
        fStack_98 = pfVar15[2];
        fStack_94 = pfVar15[3];
        param_4 = param_4 + -1;
        fVar24 = local_a0 - *pfVar14;
        fVar25 = fStack_9c - pfVar14[1];
        fVar26 = fStack_98 - pfVar14[2];
        fVar27 = fStack_94 - pfVar14[3];
        local_60 = pfVar15[4] - pfVar14[4];
        fStack_5c = pfVar15[5] - pfVar14[5];
        fStack_58 = pfVar15[6] - pfVar14[6];
        fStack_54 = pfVar15[7] - pfVar14[7];
        local_50 = pfVar15[8] - pfVar14[8];
        fStack_4c = pfVar15[9] - pfVar14[9];
        fStack_48 = pfVar15[10] - pfVar14[10];
        fStack_44 = pfVar15[0xb] - pfVar14[0xb];
        auVar21._0_4_ = local_60 * local_60 + fVar24 * fVar24 + local_50 * local_50;
        auVar21._4_4_ = fStack_5c * fStack_5c + fVar25 * fVar25 + fStack_4c * fStack_4c;
        auVar21._8_4_ = fStack_58 * fStack_58 + fVar26 * fVar26 + fStack_48 * fStack_48;
        auVar21._12_4_ = fStack_54 * fStack_54 + fVar27 * fVar27 + fStack_44 * fStack_44;
        local_b0 = *(float *)*pauVar16;
        fStack_ac = *(float *)(*pauVar16 + 4);
        fStack_a8 = *(float *)(*pauVar16 + 8);
        fStack_a4 = *(float *)(*pauVar16 + 0xc);
        local_40._4_4_ = -(uint)(fStack_ac == -1.0);
        local_40._0_4_ = -(uint)(local_b0 == -1.0);
        local_40._8_4_ = -(uint)(fStack_a8 == -1.0);
        local_40._12_4_ = -(uint)(fStack_a4 == -1.0);
        auVar32 = sqrtps(in_XMM6,auVar21);
        auVar10._4_4_ = uStack_2c;
        auVar10._0_4_ = local_30;
        auVar10._8_4_ = uStack_28;
        auVar10._12_4_ = uStack_24;
        in_XMM6 = divps(auVar32,auVar10);
        iVar13 = movmskps(iVar13,local_40);
        if (iVar13 == 0xf) {
          iVar13 = 0xf;
        }
        else {
          auVar32 = rsqrtps(local_40,auVar21);
          fVar28 = auVar32._0_4_;
          fVar29 = auVar32._4_4_;
          fVar30 = auVar32._8_4_;
          fVar31 = auVar32._12_4_;
          local_70 = (3.0 - fVar28 * fVar28 * auVar21._0_4_) * fVar28 * 0.5;
          fStack_6c = (3.0 - fVar29 * fVar29 * auVar21._4_4_) * fVar29 * 0.5;
          fStack_68 = (3.0 - fVar30 * fVar30 * auVar21._8_4_) * fVar30 * 0.5;
          fStack_64 = (3.0 - fVar31 * fVar31 * auVar21._12_4_) * fVar31 * 0.5;
          local_60 = local_60 * local_70;
          fStack_5c = fStack_5c * fStack_6c;
          fStack_58 = fStack_58 * fStack_68;
          fStack_54 = fStack_54 * fStack_64;
          local_50 = local_50 * local_70;
          fStack_4c = fStack_4c * fStack_6c;
          fStack_48 = fStack_48 * fStack_68;
          fStack_44 = fStack_44 * fStack_64;
          local_90 = pfVar15[4];
          fStack_8c = pfVar15[5];
          fStack_88 = pfVar15[6];
          fStack_84 = pfVar15[7];
          local_80 = pfVar15[8];
          fStack_7c = pfVar15[9];
          fStack_78 = pfVar15[10];
          fStack_74 = pfVar15[0xb];
          local_70 = local_70 * fVar24;
          fStack_6c = fStack_6c * fVar25;
          fStack_68 = fStack_68 * fVar26;
          fStack_64 = fStack_64 * fVar27;
          _local_20 = in_XMM6;
          (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x34))
                    (*(undefined4 *)(param_1 + 0x44),&local_a0,&local_100,0);
          fVar24 = (float)iStack_d0;
          fVar25 = (float)iStack_cc;
          fVar26 = (float)iStack_c8;
          fVar27 = (float)iStack_c4;
          if (*(char *)(param_1 + 0x49) == '\0') {
            uVar17 = -(uint)(0.0 <= fVar24);
            uVar18 = -(uint)(0.0 <= fVar25);
            uVar19 = -(uint)(0.0 <= fVar26);
            uVar20 = -(uint)(0.0 <= fVar27);
            if (bVar11) {
              fVar28 = *(float *)(param_1 + 0x38);
              fVar29 = *(float *)(param_1 + 0x40);
              fVar30 = *(float *)(param_1 + 0x3c);
              bVar5 = ((fVar30 == fStack_f0 && fVar28 == local_100) && fVar29 == fStack_e0) &&
                      0.0 <= fVar24;
              bVar6 = ((fVar30 == fStack_ec && fVar28 == fStack_fc) && fVar29 == fStack_dc) &&
                      0.0 <= fVar25;
              bVar4 = ((fVar30 == fStack_e8 && fVar28 == fStack_f8) && fVar29 == fStack_d8) &&
                      0.0 <= fVar26;
              bVar3 = ((fVar30 == fStack_e4 && fVar28 == fStack_f4) && fVar29 == fStack_d4) &&
                      0.0 <= fVar27;
              goto LAB_1030108a;
            }
          }
          else {
            uVar17 = -(uint)(fVar24 < 0.0);
            uVar18 = -(uint)(fVar25 < 0.0);
            uVar19 = -(uint)(fVar26 < 0.0);
            uVar20 = -(uint)(fVar27 < 0.0);
            if (bVar11) {
              fVar28 = *(float *)(param_1 + 0x38);
              fVar29 = *(float *)(param_1 + 0x40);
              fVar30 = *(float *)(param_1 + 0x3c);
              bVar5 = (fVar30 == fStack_f0 && local_100 == fVar28) && fVar29 == fStack_e0 ||
                      fVar24 < 0.0;
              bVar6 = (fVar30 == fStack_ec && fStack_fc == fVar28) && fVar29 == fStack_dc ||
                      fVar25 < 0.0;
              bVar4 = (fVar30 == fStack_e8 && fStack_f8 == fVar28) && fVar29 == fStack_d8 ||
                      fVar26 < 0.0;
              bVar3 = (fVar30 == fStack_e4 && fStack_f4 == fVar28) && fVar29 == fStack_d4 ||
                      fVar27 < 0.0;
LAB_1030108a:
              uVar20 = -(uint)bVar3;
              uVar19 = -(uint)bVar4;
              uVar18 = -(uint)bVar6;
              uVar17 = -(uint)bVar5;
            }
          }
          if (*(char *)(param_1 + 0x4a) == '\0') {
            local_b0 = -1.0;
            fStack_ac = -1.0;
            fStack_a8 = -1.0;
            fStack_a4 = -1.0;
          }
          else {
            auVar1._4_4_ = uVar18;
            auVar1._0_4_ = uVar17;
            auVar1._8_4_ = uVar19;
            auVar1._12_4_ = uVar20;
            iVar13 = movmskps(extraout_ECX,auVar1);
            if (iVar13 != 0) {
              auVar22._0_4_ = (float)local_20._0_4_ + 1.1920929e-07;
              auVar22._4_4_ = (float)local_20._4_4_ + 1.1920929e-07;
              auVar22._8_4_ = fStack_18 + 1.1920929e-07;
              auVar22._12_4_ = fStack_14 + 1.1920929e-07;
              auVar32 = divps(auStack_c0,auVar22);
              local_b0 = (float)(~local_40._0_4_ & auVar32._0_4_ | local_40._0_4_ & 0xbf800000);
              fStack_ac = (float)(~local_40._4_4_ & auVar32._4_4_ | local_40._4_4_ & 0xbf800000);
              fStack_a8 = (float)(~local_40._8_4_ & auVar32._8_4_ | local_40._8_4_ & 0xbf800000);
              fStack_a4 = (float)(~local_40._12_4_ & auVar32._12_4_ | local_40._12_4_ & 0xbf800000);
            }
          }
          auVar32 = *pauVar16;
          auVar23._0_4_ = ~uVar17 & auVar32._0_4_;
          auVar23._4_4_ = ~uVar18 & auVar32._4_4_;
          auVar23._8_4_ = ~uVar19 & auVar32._8_4_;
          auVar23._12_4_ = ~uVar20 & auVar32._12_4_;
          auVar2._4_4_ = uVar18 & (uint)fStack_ac;
          auVar2._0_4_ = uVar17 & (uint)local_b0;
          auVar2._8_4_ = uVar19 & (uint)fStack_a8;
          auVar2._12_4_ = uVar20 & (uint)fStack_a4;
          auVar32 = minps(auVar32,auVar23 | auVar2);
          *pauVar16 = auVar32;
          iVar13 = uVar12 * 0x30;
        }
        pfVar15 = pfVar15 + uVar12 * 0xc;
        pfVar14 = pfVar14 + uVar12 * 0xc;
        pauVar16 = pauVar16 + uVar12;
        if (param_4 == 0) {
          return;
        }
      } while( true );
    }
  }
  return;
}



void __thiscall FUN_103014f0(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  if (param_4 != 0) {
    do {
      iVar2 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      puVar1 = (undefined4 *)
               (*(int *)(param_2 + 0x118) + (*(int *)(param_2 + 0x1c8) * iVar2 + (param_3 & 3)) * 4)
      ;
      param_4 = param_4 + -1;
      FUN_102ea190(*(undefined4 *)(param_1 + 0x2c),
                   *(undefined4 *)
                    (*(int *)(param_2 + 0xe4) +
                    (*(int *)(param_2 + 0x194) * iVar2 + (param_3 & 3)) * 4),&local_24,local_c,
                   local_18);
      param_3 = param_3 + 1;
      *puVar1 = local_24;
      puVar1[4] = local_20;
      puVar1[8] = local_1c;
    } while (param_4 != 0);
  }
  return;
}



void FUN_103015a0(void)

{
  FUN_102ed2e0(2,&PTR_PTR_1052b694);
  FUN_102ed2e0(2,&PTR_PTR_1052b8a8);
  FUN_102ed2e0(2,&PTR_PTR_1052b8c4);
  FUN_102ed2e0(2,&PTR_PTR_1052b6cc);
  FUN_102ed2e0(2,&PTR_PTR_1052b720);
  FUN_102ed2e0(2,&PTR_PTR_1052b6b0);
  FUN_102ed2e0(2,&PTR_PTR_1052b6e8);
  FUN_102ed2e0(2,&PTR_PTR_1052b7c8);
  FUN_102ed2e0(2,&PTR_PTR_1052b758);
  FUN_102ed2e0(2,&PTR_PTR_1052b790);
  FUN_102ed2e0(2,&PTR_PTR_1052b774);
  FUN_102ed2e0(2,&PTR_PTR_1052b7ac);
  FUN_102ed2e0(2,&PTR_PTR_1052b7e4);
  FUN_102ed2e0(2,&PTR_PTR_1052b800);
  FUN_102ed2e0(2,&PTR_PTR_1052b81c);
  FUN_102ed2e0(2,&PTR_PTR_1052b838);
  FUN_102ed2e0(2,&PTR_PTR_1052b854);
  FUN_102ed2e0(2,&PTR_PTR_1052b704);
  FUN_102ed2e0(2,&PTR_PTR_1052b870);
  FUN_102ed2e0(2,&PTR_PTR_1052b88c);
  FUN_102ed2e0(2,&PTR_PTR_1052b73c);
  FUN_102ed2e0(2,&PTR_PTR_1052b8e0);
  FUN_102ed2e0(2,&PTR_PTR_1052b8fc);
  FUN_102ed2e0(2,&PTR_PTR_1052b918);
  FUN_102ed2e0(2,&PTR_PTR_1052b934);
  FUN_102ed2e0(2,&PTR_PTR_1052b950);
  FUN_102ed2e0(2,&PTR_PTR_1052b96c);
  FUN_102ed2e0(2,&PTR_PTR_1052b988);
  FUN_102ed2e0(2,&PTR_PTR_1052b9a4);
  FUN_102ed2e0(2,&PTR_PTR_1052b9c0);
  FUN_102ed2e0(2,&PTR_PTR_1052b9dc);
  FUN_102ed2e0(2,&PTR_PTR_1052b9f8);
  FUN_102ed2e0(2,&PTR_PTR_1052ba14);
  FUN_102ed2e0(2,&PTR_PTR_1052ba4c);
  FUN_102ed2e0(2,&PTR_PTR_1052ba68);
  FUN_102ed2e0(2,&PTR_PTR_1052ba84);
  FUN_102ed2e0(2,&PTR_PTR_1052baa0);
  FUN_102ed2e0(2,&PTR_PTR_1052ba30);
  FUN_102ed2e0(2,&PTR_PTR_1052babc);
  FUN_102ed2e0(2,&PTR_PTR_1052bad8);
  FUN_102ed2e0(2,&PTR_PTR_1052baf4);
  return;
}



void __thiscall FUN_10301f00(int param_1,int param_2,uint param_3,int param_4,byte param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float local_74;
  float local_70;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [48];
  
  if (param_4 != 0) {
    do {
      iVar16 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      uVar17 = param_3 & 3;
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4) +
                        (*(int *)(param_2 + 0x174) * iVar16 + uVar17) * 4);
      param_4 = param_4 + -1;
      local_74 = *(float *)(*(int *)(param_2 + 0xe4) +
                           (*(int *)(param_2 + 0x194) * iVar16 + uVar17) * 4);
      fVar3 = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x34);
      if (local_74 <= fVar3) {
        local_74 = fVar3;
      }
      iVar14 = *(int *)(param_1 + 0x4c);
      pfVar2 = (float *)(*(int *)(param_2 + 0xcc) +
                        (*(int *)(param_2 + 0x17c) * iVar16 + uVar17) * 4);
      if (*(char *)(param_1 + 0x5e) != '\0') {
        local_70 = 1.0;
        if (*(float *)(param_1 + 0x60) != 0.0) {
          if (*(float *)(param_1 + 0x60) <= *(float *)(param_2 + 0x24)) {
            local_70 = *(float *)(param_1 + 0x60);
          }
          else {
            local_70 = *(float *)(param_2 + 0x24);
          }
          local_70 = local_70 / *(float *)(param_1 + 0x60);
        }
        iVar14 = FUN_102ea450();
        iVar16 = *(int *)(param_1 + 0x4c);
        *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 1;
        FUN_103639d0((double)((float)iVar14 * local_70));
        FUN_10362b70();
        iVar14 = FUN_10362b70();
        iVar14 = iVar14 + iVar16;
      }
      local_70 = 0.0;
      do {
        fVar18 = (float10)FUN_102e9f30(*(undefined4 *)(param_2 + 0x254),&local_60);
        *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 3;
        if (*(char *)(param_1 + 0x5d) != '\0') {
          if (*(float *)(param_1 + 0x40) != 0.0) {
            local_60 = ABS(local_60);
          }
          if (*(float *)(param_1 + 0x44) != 0.0) {
            local_5c = ABS(local_5c);
          }
          if (*(float *)(param_1 + 0x48) != 0.0) {
            local_58 = ABS(local_58);
          }
        }
        local_60 = *(float *)(param_1 + 0x34) * local_60;
        local_5c = *(float *)(param_1 + 0x38) * local_5c;
        local_58 = *(float *)(param_1 + 0x3c) * local_58;
        FUN_1034a2e0();
        local_48 = local_60;
        local_44 = local_5c;
        local_40 = local_58;
        fVar3 = (*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x2c)) * (float)fVar18 +
                *(float *)(param_1 + 0x2c);
        local_60 = fVar3 * local_60;
        local_5c = fVar3 * local_5c;
        local_58 = local_58 * fVar3;
        if ((*(char *)(param_1 + 0x5f) == '\0') || (*(char *)(param_1 + 0x5c) == '\0')) {
          FUN_102e9fc0(iVar14,local_74,&local_3c);
          local_60 = local_3c + local_60;
          local_5c = local_38 + local_5c;
          local_58 = local_34 + local_58;
        }
        else {
          FUN_102ea220(iVar14,local_74,local_30);
          local_54 = DAT_105ebd0c;
          local_50 = DAT_105ebd10;
          local_4c = DAT_105ebd14;
          FUN_1034a440(&local_60);
          local_60 = local_54;
          local_5c = local_50;
          local_58 = local_4c;
        }
      } while (((*(int *)(param_1 + 0x7c) != 0) &&
               (cVar13 = (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x1c))(param_2),
               cVar13 == '\0')) && (local_70 = (float)((int)local_70 + 1), (int)local_70 < 10));
      *pfVar1 = local_60;
      pfVar1[4] = local_5c;
      pfVar1[8] = local_58;
      if ((pfVar2 != (float *)0x0) && ((param_5 & 4) != 0)) {
        fVar18 = (float10)0;
        fVar19 = fVar18;
        fVar21 = fVar18;
        if (fVar18 < (float10)*(float *)(param_1 + 0x54)) {
          fVar3 = *(float *)(param_1 + 0x50);
          fVar4 = *(float *)(param_1 + 0x54);
          *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 1;
          fVar18 = (float10)FUN_10363fc0();
          fVar21 = fVar18 * ((float10)fVar4 - (float10)fVar3) + (float10)fVar3;
          fVar19 = -((float10)local_48 * fVar21);
          fVar18 = -((float10)local_44 * fVar21);
          fVar21 = -((float10)local_40 * fVar21);
        }
        iVar15 = *(int *)(param_2 + 0x60) + -1;
        iVar16 = iVar15;
        if (iVar14 < iVar15) {
          iVar16 = iVar14;
        }
        fVar3 = *(float *)(param_1 + 100);
        iVar11 = *(int *)(param_2 + 0x254);
        fVar4 = *(float *)(param_1 + 0x70);
        iVar12 = *(int *)(param_2 + 600);
        *(int *)(param_2 + 0x254) = iVar11 + 1;
        pfVar1 = (float *)(iVar16 * 0x5c + 0x18 + *(int *)(param_2 + 100));
        fVar22 = ((float10)fVar4 - (float10)fVar3) *
                 (float10)*(float *)(&DAT_10520600 + (iVar11 + iVar12 & 0xfffU) * 4) +
                 (float10)fVar3;
        fVar3 = *pfVar1;
        fVar4 = pfVar1[1];
        fVar5 = pfVar1[2];
        iVar16 = iVar15;
        if (iVar14 < iVar15) {
          iVar16 = iVar14;
        }
        fVar6 = *(float *)(param_1 + 0x68);
        fVar7 = *(float *)(param_1 + 0x74);
        *(int *)(param_2 + 0x254) = iVar11 + 2;
        pfVar1 = (float *)(iVar16 * 0x5c + 0x30 + *(int *)(param_2 + 100));
        fVar23 = ((float10)fVar7 - (float10)fVar6) *
                 (float10)*(float *)(&DAT_10520600 + (iVar11 + 1 + iVar12 & 0xfffU) * 4) +
                 (float10)fVar6;
        fVar6 = *pfVar1;
        fVar7 = pfVar1[1];
        fVar8 = pfVar1[2];
        if (iVar15 <= iVar14) {
          iVar14 = iVar15;
        }
        fVar9 = *(float *)(param_1 + 0x6c);
        fVar10 = *(float *)(param_1 + 0x78);
        *(int *)(param_2 + 0x254) = iVar11 + 3;
        pfVar1 = (float *)(*(int *)(param_2 + 100) + 0x24 + iVar14 * 0x5c);
        fVar24 = ((float10)fVar10 - (float10)fVar9) *
                 (float10)*(float *)(&DAT_10520600 + (iVar12 + iVar11 + 2 & 0xfffU) * 4) +
                 (float10)fVar9;
        fVar20 = (float10)*(float *)(param_2 + 0x38);
        fVar19 = fVar20 * (((fVar19 - (float10)fVar3 * fVar22) - (float10)fVar6 * fVar23) -
                          (float10)*pfVar1 * fVar24) + (float10)local_60;
        local_60 = (float)fVar19;
        local_5c = (float)(fVar20 * (((fVar18 - (float10)fVar4 * fVar22) - (float10)fVar7 * fVar23)
                                    - (float10)pfVar1[1] * fVar24) + (float10)local_5c);
        local_58 = (float)(fVar20 * (((fVar21 - (float10)fVar5 * fVar22) - (float10)fVar8 * fVar23)
                                    - (float10)pfVar1[2] * fVar24) + (float10)local_58);
        *pfVar2 = (float)fVar19;
        pfVar2[4] = local_5c;
        pfVar2[8] = local_58;
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall
FUN_10302430(int *param_1,int param_2,int param_3,int param_4,uint param_5,undefined4 param_6)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float10 extraout_ST0;
  float fVar13;
  float *pfVar14;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar15 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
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
  float fVar56;
  float fVar57;
  undefined1 auVar58 [16];
  float *local_2c8;
  float *local_2c0;
  float *local_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float local_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float local_250;
  float fStack_24c;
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
  float local_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float local_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40 [4];
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint local_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  if ((*(char *)((int)param_1 + 0x5e) == '\0') && (param_1[0x1f] == 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (((*(char *)((int)param_1 + 0x5f) != '\0') && ((char)param_1[0x17] != '\0')) || (bVar3)) {
    (**(code **)(*param_1 + 100))(param_2,param_3 * 4,param_4 * 4,param_5,param_6);
    return;
  }
  fStack_26c = (float)(*(uint *)(param_2 + 0x174) / 0xc);
  local_270 = (float *)(*(int *)(param_2 + 0xc4) + (int)fStack_26c * param_3 * 0x30);
  uVar4 = *(uint *)(param_2 + 0x17c) / 0xc;
  local_2c8 = (float *)(*(int *)(param_2 + 0xcc) + uVar4 * param_3 * 0x30);
  uVar5 = *(uint *)(param_2 + 0x194) >> 2;
  local_2c0 = (float *)(*(int *)(param_2 + 0xe4) + uVar5 * param_3 * 0x10);
  iVar6 = param_1[0x13];
  iVar10 = *(int *)(param_2 + 0x60) + -1;
  iVar11 = iVar6;
  if (iVar10 <= iVar6) {
    iVar11 = iVar10;
  }
  iVar1 = *(int *)(param_2 + 100);
  iVar11 = iVar11 * 0x5c;
  local_180 = *(float *)(iVar11 + 0xc + iVar1);
  local_170 = *(float *)(iVar11 + 0x10 + iVar1);
  local_160 = *(float *)(iVar11 + iVar1 + 0x14);
  if (iVar10 <= iVar6) {
    iVar6 = iVar10;
  }
  iVar6 = iVar6 * 0x5c;
  fStack_134 = *(float *)(iVar6 + iVar1);
  fStack_124 = *(float *)(iVar6 + 4 + iVar1);
  fStack_114 = *(float *)(iVar6 + 8 + iVar1);
  local_140 = fStack_134 - local_180;
  fStack_13c = fStack_134 - local_180;
  fStack_138 = fStack_134 - local_180;
  fStack_134 = fStack_134 - local_180;
  local_130 = fStack_124 - local_170;
  fStack_12c = fStack_124 - local_170;
  fStack_128 = fStack_124 - local_170;
  fStack_124 = fStack_124 - local_170;
  local_120 = fStack_114 - local_160;
  fStack_11c = fStack_114 - local_160;
  fStack_118 = fStack_114 - local_160;
  fStack_114 = fStack_114 - local_160;
  if (*(float *)(param_2 + 0x34) <= 0.0) {
    local_200 = 0.0;
  }
  else {
    local_200 = 1.0 / *(float *)(param_2 + 0x34);
  }
  local_1f0 = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x34);
  fStack_1fc = local_200;
  fStack_1f8 = local_200;
  fStack_1f4 = local_200;
  fStack_1ec = local_1f0;
  fStack_1e8 = local_1f0;
  fStack_1e4 = local_1f0;
  fStack_17c = local_180;
  fStack_178 = local_180;
  fStack_174 = local_180;
  fStack_16c = local_170;
  fStack_168 = local_170;
  fStack_164 = local_170;
  fStack_15c = local_160;
  fStack_158 = local_160;
  fStack_154 = local_160;
  uVar7 = FUN_103509b0();
  local_1c0 = (float)param_1[0xd];
  local_1b0 = (float)param_1[0xe];
  local_1a0 = (float)param_1[0xf];
  pfVar14 = local_40;
  pfVar12 = (float *)(param_1 + 0x10);
  iVar6 = 3;
  do {
    if (*pfVar12 <= 0.0) {
      local_250 = -NAN;
      fStack_24c = -NAN;
      fStack_248 = -NAN;
      fStack_244 = -NAN;
      pfVar8 = &local_250;
    }
    else {
      local_260 = NAN;
      fStack_25c = NAN;
      fStack_258 = NAN;
      fStack_254 = NAN;
      pfVar8 = &local_260;
    }
    fVar2 = pfVar8[1];
    fVar13 = pfVar8[2];
    fVar23 = pfVar8[3];
    *pfVar14 = *pfVar8;
    pfVar14[1] = fVar2;
    pfVar14[2] = fVar13;
    pfVar14[3] = fVar23;
    pfVar12 = pfVar12 + 1;
    pfVar14 = pfVar14 + 4;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  local_260 = (float)param_1[0xb];
  local_250 = (float)param_1[0xc] - local_260;
  fStack_25c = local_260;
  fStack_258 = local_260;
  fStack_254 = local_260;
  fStack_24c = local_250;
  fStack_248 = local_250;
  fStack_244 = local_250;
  fStack_1bc = local_1c0;
  fStack_1b8 = local_1c0;
  fStack_1b4 = local_1c0;
  fStack_1ac = local_1b0;
  fStack_1a8 = local_1b0;
  fStack_1a4 = local_1b0;
  fStack_19c = local_1a0;
  fStack_198 = local_1a0;
  fStack_194 = local_1a0;
  uVar9 = FUN_10362b70();
  fVar2 = fStack_26c;
  if (((((extraout_ST0 < (float10)(float)param_1[0x15]) ||
        (extraout_ST0 != (float10)(float)param_1[0x1c])) ||
       ((extraout_ST0 != (float10)(float)param_1[0x1d] ||
        ((extraout_ST0 != (float10)(float)param_1[0x1e] ||
         (extraout_ST0 != (float10)(float)param_1[0x19])))))) ||
      (extraout_ST0 != (float10)(float)param_1[0x1a])) ||
     (extraout_ST0 != (float10)(float)param_1[0x1b])) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  local_210 = (float)param_1[0x14];
  local_1e0 = (float)param_1[0x15] - local_210;
  local_1d0 = (float)param_1[0x19];
  local_110 = (float)param_1[0x1c] - local_1d0;
  local_190 = (float)param_1[0x1a];
  local_90 = (float)param_1[0x1d] - local_190;
  local_150 = (float)param_1[0x1b];
  iVar6 = param_1[0x13];
  local_d0 = (float)param_1[0x1e] - local_150;
  iVar11 = *(int *)(param_2 + 0x60) + -1;
  iVar10 = iVar6;
  if (iVar11 <= iVar6) {
    iVar10 = iVar11;
  }
  iVar1 = *(int *)(param_2 + 100);
  iVar10 = iVar10 * 0x5c;
  local_100 = *(float *)(iVar10 + 0x18 + iVar1);
  local_f0 = *(float *)(iVar10 + 0x1c + iVar1);
  local_e0 = *(float *)(iVar10 + iVar1 + 0x20);
  iVar10 = iVar6;
  if (iVar11 <= iVar6) {
    iVar10 = iVar11;
  }
  iVar10 = iVar10 * 0x5c;
  local_80 = *(float *)(iVar10 + 0x24 + iVar1);
  local_70 = *(float *)(iVar10 + 0x28 + iVar1);
  local_60 = *(float *)(iVar10 + iVar1 + 0x2c);
  if (iVar6 < iVar11) {
    iVar11 = iVar6;
  }
  iVar11 = iVar11 * 0x5c;
  local_c0 = *(float *)(iVar11 + 0x30 + iVar1);
  local_b0 = *(float *)(iVar11 + 0x34 + iVar1);
  local_a0 = *(float *)(iVar11 + iVar1 + 0x38);
  local_50 = *(float *)(param_2 + 0x38);
  fStack_20c = local_210;
  fStack_208 = local_210;
  fStack_204 = local_210;
  fStack_1dc = local_1e0;
  fStack_1d8 = local_1e0;
  fStack_1d4 = local_1e0;
  fStack_1cc = local_1d0;
  fStack_1c8 = local_1d0;
  fStack_1c4 = local_1d0;
  fStack_18c = local_190;
  fStack_188 = local_190;
  fStack_184 = local_190;
  fStack_14c = local_150;
  fStack_148 = local_150;
  fStack_144 = local_150;
  fStack_10c = local_110;
  fStack_108 = local_110;
  fStack_104 = local_110;
  fStack_fc = local_100;
  fStack_f8 = local_100;
  fStack_f4 = local_100;
  fStack_ec = local_f0;
  fStack_e8 = local_f0;
  fStack_e4 = local_f0;
  fStack_dc = local_e0;
  fStack_d8 = local_e0;
  fStack_d4 = local_e0;
  fStack_cc = local_d0;
  fStack_c8 = local_d0;
  fStack_c4 = local_d0;
  fStack_bc = local_c0;
  fStack_b8 = local_c0;
  fStack_b4 = local_c0;
  fStack_ac = local_b0;
  fStack_a8 = local_b0;
  fStack_a4 = local_b0;
  fStack_9c = local_a0;
  fStack_98 = local_a0;
  fStack_94 = local_a0;
  fStack_8c = local_90;
  fStack_88 = local_90;
  fStack_84 = local_90;
  fStack_7c = local_80;
  fStack_78 = local_80;
  fStack_74 = local_80;
  fStack_6c = local_70;
  fStack_68 = local_70;
  fStack_64 = local_70;
  fStack_5c = local_60;
  fStack_58 = local_60;
  fStack_54 = local_60;
  fStack_4c = local_50;
  fStack_48 = local_50;
  fStack_44 = local_50;
  if (param_4 != 0) {
    pfVar12 = local_270;
    do {
      param_4 = param_4 + -1;
      FUN_102f8260();
      fVar22 = local_1c0 * (float)((uint)local_40[0] & (uint)local_240);
      fVar24 = fStack_1bc * (float)((uint)local_40[1] & (uint)fStack_23c);
      fVar26 = fStack_1b8 * (float)((uint)local_40[2] & (uint)fStack_238);
      fVar28 = fStack_1b4 * (float)((uint)local_40[3] & (uint)fStack_234);
      fVar31 = local_1b0 * (float)(local_30 & (uint)local_230);
      fVar34 = fStack_1ac * (float)(uStack_2c & (uint)fStack_22c);
      fVar38 = fStack_1a8 * (float)(uStack_28 & (uint)fStack_228);
      fVar42 = fStack_1a4 * (float)(uStack_24 & (uint)fStack_224);
      fVar46 = local_1a0 * (float)(local_20 & (uint)local_220);
      fVar49 = fStack_19c * (float)(uStack_1c & (uint)fStack_21c);
      fVar52 = fStack_198 * (float)(uStack_18 & (uint)fStack_218);
      fVar55 = fStack_194 * (float)(uStack_14 & (uint)fStack_214);
      auVar58._0_4_ = fVar31 * fVar31 + fVar22 * fVar22 + fVar46 * fVar46;
      auVar58._4_4_ = fVar34 * fVar34 + fVar24 * fVar24 + fVar49 * fVar49;
      auVar58._8_4_ = fVar38 * fVar38 + fVar26 * fVar26 + fVar52 * fVar52;
      auVar58._12_4_ = fVar42 * fVar42 + fVar28 * fVar28 + fVar55 * fVar55;
      auVar15._0_4_ = local_220 * local_220 + local_230 * local_230 + local_240 * local_240;
      auVar15._4_4_ = fStack_21c * fStack_21c + fStack_22c * fStack_22c + fStack_23c * fStack_23c;
      auVar15._8_4_ = fStack_218 * fStack_218 + fStack_228 * fStack_228 + fStack_238 * fStack_238;
      auVar15._12_4_ = fStack_214 * fStack_214 + fStack_224 * fStack_224 + fStack_234 * fStack_234;
      auVar58 = rsqrtps(auVar58,auVar58);
      auVar15 = sqrtps(auVar15,auVar15);
      fVar13 = auVar15._0_4_ * local_250 + local_260;
      fVar16 = auVar15._4_4_ * fStack_24c + fStack_25c;
      fVar18 = auVar15._8_4_ * fStack_248 + fStack_258;
      fVar20 = auVar15._12_4_ * fStack_244 + fStack_254;
      fVar33 = auVar58._0_4_;
      fVar36 = auVar58._4_4_;
      fVar37 = auVar58._8_4_;
      fVar40 = auVar58._12_4_;
      pfVar14 = (float *)((*local_2c0 - local_1f0) * local_200);
      fVar17 = (local_2c0[1] - fStack_1ec) * fStack_1fc;
      fVar19 = (local_2c0[2] - fStack_1e8) * fStack_1f8;
      fVar21 = (local_2c0[3] - fStack_1e4) * fStack_1f4;
      fVar23 = local_140 * (float)pfVar14 + local_180 + fVar13 * fVar33 * fVar22;
      fVar25 = fStack_13c * fVar17 + fStack_17c + fVar16 * fVar36 * fVar24;
      fVar27 = fStack_138 * fVar19 + fStack_178 + fVar18 * fVar37 * fVar26;
      fVar29 = fStack_134 * fVar21 + fStack_174 + fVar20 * fVar40 * fVar28;
      fVar32 = local_130 * (float)pfVar14 + local_170 + fVar13 * fVar33 * fVar31;
      fVar35 = fStack_12c * fVar17 + fStack_16c + fVar16 * fVar36 * fVar34;
      fVar39 = fStack_128 * fVar19 + fStack_168 + fVar18 * fVar37 * fVar38;
      fVar43 = fStack_124 * fVar21 + fStack_164 + fVar20 * fVar40 * fVar42;
      fVar13 = local_120 * (float)pfVar14 + local_160 + fVar13 * fVar33 * fVar46;
      fVar16 = fStack_11c * fVar17 + fStack_15c + fVar16 * fVar36 * fVar49;
      fVar18 = fStack_118 * fVar19 + fStack_158 + fVar18 * fVar37 * fVar52;
      fVar20 = fStack_114 * fVar21 + fStack_154 + fVar20 * fVar40 * fVar55;
      *pfVar12 = fVar23;
      pfVar12[1] = fVar25;
      pfVar12[2] = fVar27;
      pfVar12[3] = fVar29;
      pfVar12[4] = fVar32;
      pfVar12[5] = fVar35;
      pfVar12[6] = fVar39;
      pfVar12[7] = fVar43;
      pfVar12[8] = fVar13;
      pfVar12[9] = fVar16;
      pfVar12[10] = fVar18;
      pfVar12[0xb] = fVar20;
      local_240 = fVar23;
      fStack_23c = fVar25;
      fStack_238 = fVar27;
      fStack_234 = fVar29;
      local_230 = fVar32;
      fStack_22c = fVar35;
      fStack_228 = fVar39;
      fStack_224 = fVar43;
      local_220 = fVar13;
      fStack_21c = fVar16;
      fStack_218 = fVar18;
      fStack_214 = fVar20;
      if ((param_5 & 4) != 0) {
        if (bVar3) {
          FUN_10350980(uVar7);
          local_270 = pfVar14;
          fStack_26c = fVar17;
          fStack_268 = fVar19;
          fStack_264 = fVar21;
          FUN_10350a10(&local_270,uVar9);
          fVar13 = (float)pfVar14 * local_1e0 + local_210;
          fVar23 = fVar17 * fStack_1dc + fStack_20c;
          fVar32 = fVar19 * fStack_1d8 + fStack_208;
          fVar16 = fVar21 * fStack_1d4 + fStack_204;
          fVar35 = fVar33 * fVar22 * fVar13;
          fVar21 = fVar36 * fVar24 * fVar23;
          fVar26 = fVar37 * fVar26 * fVar32;
          fVar30 = fVar40 * fVar28 * fVar16;
          fVar18 = fVar33 * fVar31 * fVar13;
          fVar43 = fVar36 * fVar34 * fVar23;
          fVar28 = fVar37 * fVar38 * fVar32;
          fVar42 = fVar40 * fVar42 * fVar16;
          fVar20 = fVar33 * fVar46 * fVar13;
          fVar22 = fVar36 * fVar49 * fVar23;
          fVar31 = fVar37 * fVar52 * fVar32;
          fVar46 = fVar40 * fVar55 * fVar16;
          FUN_10350980(uVar7);
          fVar13 = fVar13 * local_110 + local_1d0;
          fVar23 = fVar23 * fStack_10c + fStack_1cc;
          fVar32 = fVar32 * fStack_108 + fStack_1c8;
          fVar16 = fVar16 * fStack_104 + fStack_1c4;
          fVar27 = local_100 * fVar13;
          fVar29 = fStack_fc * fVar23;
          fVar34 = fStack_f8 * fVar32;
          fVar49 = fStack_f4 * fVar16;
          fVar55 = local_f0 * fVar13;
          fVar36 = fStack_ec * fVar23;
          fVar40 = fStack_e8 * fVar32;
          fVar44 = fStack_e4 * fVar16;
          fVar47 = local_e0 * fVar13;
          fVar50 = fStack_dc * fVar23;
          fVar53 = fStack_d8 * fVar32;
          fVar56 = fStack_d4 * fVar16;
          FUN_10350980(uVar7);
          fVar13 = fVar13 * local_90 + local_190;
          fVar23 = fVar23 * fStack_8c + fStack_18c;
          fVar32 = fVar32 * fStack_88 + fStack_188;
          fVar25 = fVar16 * fStack_84 + fStack_184;
          fVar39 = local_c0 * fVar13;
          fVar24 = fStack_bc * fVar23;
          fVar38 = fStack_b8 * fVar32;
          fVar52 = fStack_b4 * fVar25;
          fVar33 = local_b0 * fVar13;
          fVar37 = fStack_ac * fVar23;
          fVar41 = fStack_a8 * fVar32;
          fVar45 = fStack_a4 * fVar25;
          fVar48 = local_a0 * fVar13;
          fVar51 = fStack_9c * fVar23;
          fVar54 = fStack_98 * fVar32;
          fVar57 = fStack_94 * fVar25;
          FUN_10350980(uVar7);
          fVar13 = fVar13 * local_d0 + local_150;
          fVar16 = fVar23 * fStack_cc + fStack_14c;
          fVar17 = fVar32 * fStack_c8 + fStack_148;
          fVar19 = fVar25 * fStack_c4 + fStack_144;
          fVar23 = local_240 - (local_80 * fVar13 + fVar39 + fVar27 + fVar35) * local_50;
          fVar25 = fStack_23c - (fStack_7c * fVar16 + fVar24 + fVar29 + fVar21) * fStack_4c;
          fVar27 = fStack_238 - (fStack_78 * fVar17 + fVar38 + fVar34 + fVar26) * fStack_48;
          fVar29 = fStack_234 - (fStack_74 * fVar19 + fVar52 + fVar49 + fVar30) * fStack_44;
          fVar32 = local_230 - (local_70 * fVar13 + fVar33 + fVar55 + fVar18) * local_50;
          fVar35 = fStack_22c - (fStack_6c * fVar16 + fVar37 + fVar36 + fVar43) * fStack_4c;
          fVar39 = fStack_228 - (fStack_68 * fVar17 + fVar41 + fVar40 + fVar28) * fStack_48;
          fVar43 = fStack_224 - (fStack_64 * fVar19 + fVar45 + fVar44 + fVar42) * fStack_44;
          fVar13 = local_220 - (local_60 * fVar13 + fVar48 + fVar47 + fVar20) * local_50;
          fVar16 = fStack_21c - (fStack_5c * fVar16 + fVar51 + fVar50 + fVar22) * fStack_4c;
          fVar18 = fStack_218 - (fStack_58 * fVar17 + fVar54 + fVar53 + fVar31) * fStack_48;
          fVar20 = fStack_214 - (fStack_54 * fVar19 + fVar57 + fVar56 + fVar46) * fStack_44;
        }
        *local_2c8 = fVar23;
        local_2c8[1] = fVar25;
        local_2c8[2] = fVar27;
        local_2c8[3] = fVar29;
        local_2c8[4] = fVar32;
        local_2c8[5] = fVar35;
        local_2c8[6] = fVar39;
        local_2c8[7] = fVar43;
        local_2c8[8] = fVar13;
        local_2c8[9] = fVar16;
        local_2c8[10] = fVar18;
        local_2c8[0xb] = fVar20;
      }
      local_2c8 = local_2c8 + uVar4 * 0xc;
      local_2c0 = local_2c0 + uVar5 * 4;
      pfVar12 = pfVar12 + (int)fVar2 * 0xc;
    } while (param_4 != 0);
  }
  FUN_10350a00(uVar7);
  return;
}



void __thiscall FUN_10302d10(int param_1,int param_2)

{
  undefined1 local_c [12];
  
  FUN_102e9fc0(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x24),local_c);
  FUN_102d8f10(local_c,*(undefined4 *)(param_1 + 0x2c),0x10,8,0xff00c0c0,0);
  FUN_102d8f10(local_c,*(undefined4 *)(param_1 + 0x30),0x10,8,0xff008080,0);
  return;
}



void __thiscall FUN_10302da0(int param_1,int param_2)

{
  undefined1 local_c [12];
  
  FUN_102e9fc0(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_2 + 0x24),local_c);
  FUN_102d9960(local_c,&DAT_105ebd18,param_1 + 0x2c,param_1 + 0x38,0xff00c0c0,0);
  return;
}



void __thiscall FUN_10302e00(int param_1,int param_2)

{
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [48];
  
  local_3c = 0;
  local_44 = *(undefined4 *)(param_1 + 0x30);
  local_38 = 0;
  local_48 = *(undefined4 *)(param_1 + 0x2c);
  local_34 = 0;
  local_54 = *(undefined4 *)(param_1 + 0x38);
  local_40 = *(undefined4 *)(param_1 + 0x34);
  local_4c = *(undefined4 *)(param_1 + 0x40);
  local_50 = *(undefined4 *)(param_1 + 0x3c);
  if (*(char *)(param_1 + 0x48) == '\0') {
    FUN_102e9fc0(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_2 + 0x24),&local_3c);
  }
  else {
    FUN_102ea220(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_2 + 0x24),local_30);
    FUN_1034a500(param_1 + 0x2c,local_30,&local_48);
    FUN_1034a500((undefined4 *)(param_1 + 0x38),local_30,&local_54);
  }
  FUN_102d9960(&local_3c,&DAT_105ebd18,&local_48,&local_54,0xff00c0c0,0);
  return;
}



void __thiscall FUN_10302ee0(int param_1,int param_2,int param_3,int param_4)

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
  float fVar12;
  bool bVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  uint local_2b0;
  uint uStack_2ac;
  uint uStack_2a8;
  uint uStack_2a4;
  uint local_2a0;
  uint uStack_29c;
  uint uStack_298;
  uint uStack_294;
  uint local_290;
  uint uStack_28c;
  uint uStack_288;
  uint uStack_284;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined1 local_d0 [48];
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_2b0 = 0xffffffff;
  uStack_2ac = 0xffffffff;
  uStack_2a8 = 0xffffffff;
  uStack_2a4 = 0xffffffff;
  local_2a0 = 0xffffffff;
  uStack_29c = 0xffffffff;
  uStack_298 = 0xffffffff;
  uStack_294 = 0xffffffff;
  local_290 = 0xffffffff;
  uStack_28c = 0xffffffff;
  uStack_288 = 0xffffffff;
  uStack_284 = 0xffffffff;
  if (((*(float *)(param_1 + 0x38) != 0.0) || (*(float *)(param_1 + 0x3c) != 0.0)) ||
     (bVar13 = false, *(float *)(param_1 + 0x40) != 0.0)) {
    bVar13 = true;
  }
  fVar1 = 0.5;
  if (*(float *)(param_1 + 0x2c) != 0.0) {
    local_2b0 = 0x7fffffff;
    uStack_2ac = 0x7fffffff;
    uStack_2a8 = 0x7fffffff;
    uStack_2a4 = 0x7fffffff;
    fVar1 = 1.0;
  }
  fVar2 = 0.5;
  if (*(float *)(param_1 + 0x30) != 0.0) {
    local_2a0 = 0x7fffffff;
    uStack_29c = 0x7fffffff;
    uStack_298 = 0x7fffffff;
    uStack_294 = 0x7fffffff;
    fVar2 = 1.0;
  }
  fVar3 = 0.5;
  if (*(float *)(param_1 + 0x34) != 0.0) {
    local_290 = 0x7fffffff;
    uStack_28c = 0x7fffffff;
    uStack_288 = 0x7fffffff;
    uStack_284 = 0x7fffffff;
    fVar3 = 1.0;
  }
  fVar4 = *(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x54);
  fVar12 = fVar4 * fVar1;
  fVar11 = fVar4 * (1.0 - fVar1) + *(float *)(param_1 + 0x54);
  fVar1 = *(float *)(param_1 + 100) - *(float *)(param_1 + 0x58);
  fVar10 = fVar1 * fVar2;
  fVar9 = fVar1 * (1.0 - fVar2) + *(float *)(param_1 + 0x58);
  fVar1 = *(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x5c);
  fVar7 = fVar1 * fVar3;
  fVar8 = fVar1 * (1.0 - fVar3) + *(float *)(param_1 + 0x5c);
  fVar5 = *(float *)(param_1 + 0x6c);
  fVar6 = *(float *)(param_1 + 0x70);
  pfVar14 = (float *)((*(uint *)(param_2 + 0x174) / 0xc) * param_3 * 0x30 + *(int *)(param_2 + 0xc4)
                     );
  fVar1 = *(float *)(param_1 + 0x50);
  fVar2 = *(float *)(param_1 + 0x44);
  uVar15 = *(uint *)(param_2 + 0x194) >> 2;
  fVar3 = *(float *)(param_1 + 0x48);
  fVar4 = *(float *)(param_1 + 0x4c);
  pfVar16 = (float *)(uVar15 * param_3 * 0x10 + *(int *)(param_2 + 0xe4));
  pfVar17 = (float *)((*(uint *)(param_2 + 0x17c) / 0xc) * param_3 * 0x30 + *(int *)(param_2 + 0xcc)
                     );
  FUN_102ea2e0(*(undefined4 *)(param_1 + 0x78),*pfVar16,local_d0);
  while (param_4 != 0) {
    fVar18 = *pfVar16 + fVar1;
    fVar20 = pfVar16[1] + fVar1;
    fVar23 = pfVar16[2] + fVar1;
    fVar28 = pfVar16[3] + fVar1;
    param_4 = param_4 + -1;
    local_160 = fVar6 * (*pfVar14 + fVar2) + fVar5 * fVar18;
    fStack_15c = fVar6 * (pfVar14[1] + fVar2) + fVar5 * fVar20;
    fStack_158 = fVar6 * (pfVar14[2] + fVar2) + fVar5 * fVar23;
    fStack_154 = fVar6 * (pfVar14[3] + fVar2) + fVar5 * fVar28;
    local_100 = local_160 + 100000.5;
    fStack_fc = fStack_15c + 100000.5;
    fStack_f8 = fStack_158 + 100000.5;
    fStack_f4 = fStack_154 + 100000.5;
    local_150 = (pfVar14[4] + fVar3) * fVar6 + fVar5 * fVar18;
    fStack_14c = (pfVar14[5] + fVar3) * fVar6 + fVar5 * fVar20;
    fStack_148 = (pfVar14[6] + fVar3) * fVar6 + fVar5 * fVar23;
    fStack_144 = (pfVar14[7] + fVar3) * fVar6 + fVar5 * fVar28;
    local_f0 = local_150 + 300000.25;
    fStack_ec = fStack_14c + 300000.25;
    fStack_e8 = fStack_148 + 300000.25;
    fStack_e4 = fStack_144 + 300000.25;
    local_140 = (pfVar14[8] + fVar4) * fVar6 + fVar5 * fVar18;
    fStack_13c = (pfVar14[9] + fVar4) * fVar6 + fVar5 * fVar20;
    fStack_138 = (pfVar14[10] + fVar4) * fVar6 + fVar5 * fVar23;
    fStack_134 = (pfVar14[0xb] + fVar4) * fVar6 + fVar5 * fVar28;
    local_e0 = local_140 + 9000001.0;
    fStack_dc = fStack_13c + 9000001.0;
    fStack_d8 = fStack_138 + 9000001.0;
    fStack_d4 = fStack_134 + 9000001.0;
    local_130 = local_160 + 110000.25;
    fStack_12c = fStack_15c + 110000.25;
    fStack_128 = fStack_158 + 110000.25;
    fStack_124 = fStack_154 + 110000.25;
    local_120 = local_150 + 310000.75;
    fStack_11c = fStack_14c + 310000.75;
    fStack_118 = fStack_148 + 310000.75;
    fStack_114 = fStack_144 + 310000.75;
    fVar19 = local_140 + 9.1e+06;
    fVar21 = fStack_13c + 9.1e+06;
    fVar24 = fStack_138 + 9.1e+06;
    fVar29 = fStack_134 + 9.1e+06;
    local_110 = fVar19;
    fStack_10c = fVar21;
    fStack_108 = fVar24;
    fStack_104 = fVar29;
    FUN_10351f20(&local_160);
    fVar18 = fVar19;
    fVar23 = fVar21;
    fVar25 = fVar24;
    fVar30 = fVar29;
    FUN_10351f20(&local_100);
    fVar19 = (float)((uint)fVar19 & local_2b0);
    fVar21 = (float)((uint)fVar21 & uStack_2ac);
    fVar24 = (float)((uint)fVar24 & uStack_2a8);
    fVar29 = (float)((uint)fVar29 & uStack_2a4);
    fVar18 = (float)((uint)fVar18 & local_2a0);
    fVar23 = (float)((uint)fVar23 & uStack_29c);
    fVar25 = (float)((uint)fVar25 & uStack_298);
    fVar30 = (float)((uint)fVar30 & uStack_294);
    fVar20 = fVar18;
    fVar28 = fVar23;
    fVar26 = fVar25;
    fVar31 = fVar30;
    FUN_10351f20(&local_130);
    fVar20 = (float)((uint)fVar20 & local_290);
    fVar28 = (float)((uint)fVar28 & uStack_28c);
    fVar26 = (float)((uint)fVar26 & uStack_288);
    fVar31 = (float)((uint)fVar31 & uStack_284);
    if (bVar13) {
      if (*(float *)(param_1 + 0x38) != 0.0) {
        fVar19 = 1.0 - fVar19;
        fVar21 = 1.0 - fVar21;
        fVar24 = 1.0 - fVar24;
        fVar29 = 1.0 - fVar29;
      }
      if (*(float *)(param_1 + 0x3c) != 0.0) {
        fVar18 = 1.0 - fVar18;
        fVar23 = 1.0 - fVar23;
        fVar25 = 1.0 - fVar25;
        fVar30 = 1.0 - fVar30;
      }
      if (*(float *)(param_1 + 0x40) != 0.0) {
        fVar20 = 1.0 - fVar20;
        fVar28 = 1.0 - fVar28;
        fVar26 = 1.0 - fVar26;
        fVar31 = 1.0 - fVar31;
      }
    }
    fVar33 = *(float *)(param_2 + 0x38);
    fVar19 = fVar33 * (fVar19 * fVar12 + fVar11);
    fVar21 = fVar33 * (fVar21 * fVar12 + fVar11);
    fVar24 = fVar33 * (fVar24 * fVar12 + fVar11);
    fVar29 = fVar33 * (fVar29 * fVar12 + fVar11);
    fVar18 = fVar33 * (fVar18 * fVar10 + fVar9);
    fVar23 = fVar33 * (fVar23 * fVar10 + fVar9);
    fVar25 = fVar33 * (fVar25 * fVar10 + fVar9);
    fVar30 = fVar33 * (fVar30 * fVar10 + fVar9);
    fVar20 = fVar33 * (fVar20 * fVar7 + fVar8);
    fVar28 = fVar33 * (fVar28 * fVar7 + fVar8);
    fVar26 = fVar33 * (fVar26 * fVar7 + fVar8);
    fVar33 = fVar33 * (fVar31 * fVar7 + fVar8);
    if (*(char *)(param_1 + 0x7c) != '\0') {
      fVar34 = local_70 * fVar20;
      fVar35 = fStack_6c * fVar28;
      fVar36 = fStack_68 * fVar26;
      fVar37 = fStack_64 * fVar33;
      fVar38 = local_60 * fVar20;
      fVar39 = fStack_5c * fVar28;
      fVar40 = fStack_58 * fVar26;
      fVar41 = fStack_54 * fVar33;
      fVar20 = (local_50 * fVar20 + local_80 * fVar19) - local_20 * fVar18;
      fVar28 = (fStack_4c * fVar28 + fStack_7c * fVar21) - fStack_1c * fVar23;
      fVar26 = (fStack_48 * fVar26 + fStack_78 * fVar24) - fStack_18 * fVar25;
      fVar33 = (fStack_44 * fVar33 + fStack_74 * fVar29) - fStack_14 * fVar30;
      fVar31 = local_90 * fVar19;
      fVar22 = fStack_8c * fVar21;
      fVar27 = fStack_88 * fVar24;
      fVar32 = fStack_84 * fVar29;
      fVar19 = (local_a0 * fVar19 + fVar34) - local_40 * fVar18;
      fVar21 = (fStack_9c * fVar21 + fVar35) - fStack_3c * fVar23;
      fVar24 = (fStack_98 * fVar24 + fVar36) - fStack_38 * fVar25;
      fVar29 = (fStack_94 * fVar29 + fVar37) - fStack_34 * fVar30;
      fVar18 = (fVar31 + fVar38) - local_30 * fVar18;
      fVar23 = (fVar22 + fVar39) - fStack_2c * fVar23;
      fVar25 = (fVar27 + fVar40) - fStack_28 * fVar25;
      fVar30 = (fVar32 + fVar41) - fStack_24 * fVar30;
    }
    pfVar14 = pfVar14 + uVar15 * 0xc;
    pfVar16 = pfVar16 + uVar15 * 4;
    *pfVar17 = *pfVar17 - fVar19;
    pfVar17[1] = pfVar17[1] - fVar21;
    pfVar17[2] = pfVar17[2] - fVar24;
    pfVar17[3] = pfVar17[3] - fVar29;
    pfVar17[4] = pfVar17[4] - fVar18;
    pfVar17[5] = pfVar17[5] - fVar23;
    pfVar17[6] = pfVar17[6] - fVar25;
    pfVar17[7] = pfVar17[7] - fVar30;
    pfVar17[8] = pfVar17[8] - fVar20;
    pfVar17[9] = pfVar17[9] - fVar28;
    pfVar17[10] = pfVar17[10] - fVar26;
    pfVar17[0xb] = pfVar17[0xb] - fVar33;
    pfVar17 = pfVar17 + uVar15 * 0xc;
  }
  return;
}



void __thiscall FUN_10303560(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float local_78;
  float local_74;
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
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [48];
  
  local_54 = *(float *)(param_1 + 0x2c);
  local_50 = *(float *)(param_1 + 0x30);
  local_4c = *(float *)(param_1 + 0x34);
  local_60 = *(float *)(param_1 + 0x38);
  local_5c = *(float *)(param_1 + 0x3c);
  local_58 = *(float *)(param_1 + 0x40);
  if (*(char *)(param_1 + 0x50) != '\0') {
    local_54 = *(float *)(param_1 + 0x38);
    local_50 = *(float *)(param_1 + 0x3c);
    local_4c = *(float *)(param_1 + 0x40);
    local_60 = *(float *)(param_1 + 0x2c);
    local_5c = *(float *)(param_1 + 0x30);
    local_58 = *(float *)(param_1 + 0x34);
  }
  while (param_4 != 0) {
    iVar4 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    uVar5 = param_3 & 3;
    puVar1 = (undefined4 *)
             (*(int *)(param_2 + 0xc4) + (*(int *)(param_2 + 0x174) * iVar4 + uVar5) * 4);
    param_4 = param_4 + -1;
    puVar2 = (undefined4 *)
             (*(int *)(param_2 + 0xcc) + (*(int *)(param_2 + 0x17c) * iVar4 + uVar5) * 4);
    puVar3 = (undefined4 *)
             (*(int *)(param_2 + 0xe4) + (*(int *)(param_2 + 0x194) * iVar4 + uVar5) * 4);
    if (*(float *)(param_1 + 0x48) == 0.0) {
      FUN_102f7530(*(undefined4 *)(param_2 + 0x254),param_1 + 0x2c,param_1 + 0x38,&local_6c);
      *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 3;
    }
    else {
      fVar6 = (float10)FUN_10035840(*puVar3,*(undefined4 *)(param_1 + 0x4c),
                                    *(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x48),0,
                                    0x3f800000);
      local_6c = (float)(((float10)local_60 - (float10)local_54) * fVar6 + (float10)local_54);
      local_68 = (float)(((float10)local_5c - (float10)local_50) * fVar6 + (float10)local_50);
      local_64 = (float)((float10)local_4c + ((float10)local_58 - (float10)local_4c) * fVar6);
    }
    FUN_102ea220(*(undefined4 *)(param_1 + 0x44),*puVar3,local_30);
    local_78 = DAT_105ebd0c;
    local_74 = DAT_105ebd10;
    local_70 = DAT_105ebd14;
    local_48 = *puVar1;
    local_44 = puVar1[4];
    local_40 = puVar1[8];
    local_3c = *puVar2;
    local_38 = puVar2[4];
    local_34 = puVar2[8];
    FUN_1034a4a0(&local_48,local_30,&local_78);
    local_78 = local_78 * local_6c;
    local_74 = local_74 * local_68;
    local_70 = local_70 * local_64;
    FUN_1034a440(&local_78,local_30,&local_48);
    FUN_1034a4a0(&local_3c,local_30,&local_78);
    local_78 = local_78 * local_6c;
    local_74 = local_74 * local_68;
    local_70 = local_70 * local_64;
    FUN_1034a440(&local_78,local_30,&local_3c);
    *puVar1 = local_48;
    puVar1[4] = local_44;
    puVar1[8] = local_40;
    param_3 = param_3 + 1;
    *puVar2 = local_3c;
    puVar2[4] = local_38;
    puVar2[8] = local_34;
  }
  return;
}



void __thiscall FUN_10303830(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float10 fVar10;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = *(undefined4 *)(param_1 + 0x3c);
  local_8 = *(undefined4 *)(param_1 + 0x40);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x30) & 0x1f) & 0x10080U) != 0) {
    local_8 = 0x3f800000;
    if (*(float *)(param_1 + 0x3c) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x3c)) {
        local_4 = *(undefined4 *)(param_1 + 0x3c);
      }
      else {
        local_4 = 0;
      }
    }
    else {
      local_4 = 0x3f800000;
    }
    if ((*(float *)(param_1 + 0x40) <= 1.0) && (local_8 = 0, 0.0 <= *(float *)(param_1 + 0x40))) {
      local_8 = *(undefined4 *)(param_1 + 0x40);
    }
  }
  if (param_4 != 0) {
    do {
      param_4 = param_4 + -1;
      iVar8 = (int)(((int)param_3 >> 0x1f & 3U) + param_3) >> 2;
      uVar9 = param_3 & 3;
      fVar2 = *(float *)(*(int *)(param_2 + 0xe4) + (*(int *)(param_2 + 0x194) * iVar8 + uVar9) * 4)
      ;
      iVar7 = *(int *)(param_1 + 0x2c);
      iVar5 = *(int *)(param_2 + 0x174 + iVar7 * 4);
      iVar6 = *(int *)(param_2 + 0xc4 + iVar7 * 4);
      if ((1 << ((byte)iVar7 & 0x1f) & 0x4800U) == 0) {
        fVar3 = *(float *)(iVar6 + (iVar5 * iVar8 + uVar9) * 4);
      }
      else {
        fVar3 = (float)*(int *)(iVar6 + (iVar5 * iVar8 + uVar9) * 4);
      }
      if (((((*(float *)(param_1 + 0x44) <= fVar2) &&
            (fVar4 = *(float *)(param_1 + 0x48),
            (NAN(fVar4) || NAN(fVar2)) || fVar4 < fVar2 == (fVar4 == fVar2))) ||
           (*(float *)(param_1 + 0x44) == -1.0)) || (*(float *)(param_1 + 0x48) == -1.0)) &&
         ((*(char *)(param_1 + 0x4d) == '\0' ||
          ((*(float *)(param_1 + 0x34) <= fVar3 && (fVar3 <= *(float *)(param_1 + 0x38))))))) {
        iVar7 = *(int *)(param_1 + 0x30);
        pfVar1 = (float *)(*(int *)(param_2 + 0xc4 + iVar7 * 4) +
                          (*(int *)(param_2 + 0x174 + iVar7 * 4) * iVar8 + uVar9) * 4);
        fVar10 = (float10)FUN_10035840(fVar3,*(undefined4 *)(param_1 + 0x34),
                                       *(undefined4 *)(param_1 + 0x38),local_4,local_8);
        if (*(char *)(param_1 + 0x4c) != '\0') {
          fVar10 = fVar10 * (float10)*pfVar1;
        }
        if ((1 << ((byte)iVar7 & 0x1f) & 0x4800U) != 0) {
          iVar7 = FUN_10362b70();
          fVar10 = (float10)iVar7;
        }
        *pfVar1 = (float)fVar10;
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_10303f30(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  float10 fVar11;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [48];
  
  while (param_4 != 0) {
    param_4 = param_4 + -1;
    iVar9 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    uVar10 = param_3 & 3;
    pfVar1 = (float *)(*(int *)(param_2 + 0xe4) + (*(int *)(param_2 + 0x194) * iVar9 + uVar10) * 4);
    fVar5 = *pfVar1;
    if ((((*(float *)(param_1 + 0x54) <= fVar5) && (fVar5 < *(float *)(param_1 + 0x58))) ||
        (*(float *)(param_1 + 0x54) == -1.0)) || (*(float *)(param_1 + 0x58) == -1.0)) {
      puVar2 = (undefined4 *)
               (*(int *)(param_2 + 0xc4 + *(int *)(param_1 + 0x2c) * 4) +
               (*(int *)(param_2 + 0x174 + *(int *)(param_1 + 0x2c) * 4) * iVar9 + uVar10) * 4);
      pfVar3 = (float *)(*(int *)(param_2 + 0xc4 + *(int *)(param_1 + 0x30) * 4) +
                        (*(int *)(param_2 + 0x174 + *(int *)(param_1 + 0x30) * 4) * iVar9 + uVar10)
                        * 4);
      local_60 = DAT_105ebd0c;
      local_5c = DAT_105ebd10;
      local_58 = DAT_105ebd14;
      fVar11 = (float10)FUN_10035840(*puVar2,*(undefined4 *)(param_1 + 0x34),
                                     *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c)
                                     ,*(undefined4 *)(param_1 + 0x48));
      local_60 = (float)fVar11;
      fVar11 = (float10)FUN_10035840(*puVar2,*(undefined4 *)(param_1 + 0x34),
                                     *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x40)
                                     ,*(undefined4 *)(param_1 + 0x4c));
      local_5c = (float)fVar11;
      fVar11 = (float10)FUN_10035840(*puVar2,*(undefined4 *)(param_1 + 0x34),
                                     *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x44)
                                     ,*(undefined4 *)(param_1 + 0x50));
      local_58 = (float)fVar11;
      if (*(int *)(param_1 + 0x30) == 0) {
        pfVar4 = (float *)(*(int *)(param_2 + 0xcc) +
                          (*(int *)(param_2 + 0x17c) * iVar9 + uVar10) * 4);
        fVar5 = *pfVar1;
        if (*(char *)(param_1 + 100) == '\0') {
          FUN_102e9fc0(*(undefined4 *)(param_1 + 0x60),fVar5,&local_3c);
          local_54 = local_3c + local_60;
          local_50 = local_38 + local_5c;
          local_4c = local_34 + local_58;
          if (*(char *)(param_1 + 0x5c) == '\0') {
            fVar5 = local_54;
            fVar6 = local_54;
            fVar7 = local_50;
            fVar8 = local_4c;
            local_5c = local_50;
            local_58 = local_4c;
          }
          else {
            fVar5 = *pfVar3 * local_54;
            fVar6 = local_54 * *pfVar4;
            fVar7 = local_50 * pfVar4[4];
            fVar8 = local_4c * pfVar4[8];
            local_5c = pfVar3[4] * local_50;
            local_58 = pfVar3[8] * local_4c;
          }
          *pfVar3 = fVar5;
          pfVar3[4] = local_5c;
          pfVar3[8] = local_58;
          *pfVar4 = fVar6;
          pfVar4[4] = fVar7;
          pfVar4[8] = fVar8;
        }
        else {
          FUN_102ea220(*(undefined4 *)(param_1 + 0x60),fVar5,local_30);
          local_48 = DAT_105ebd0c;
          local_44 = DAT_105ebd10;
          local_40 = DAT_105ebd14;
          FUN_1034a440(&local_60,local_30,&local_48);
          local_60 = local_48;
          local_5c = local_44;
          local_58 = local_40;
          if (*(char *)(param_1 + 0x5c) != '\0') {
            local_60 = *pfVar3 * local_48;
            local_5c = pfVar3[4] * local_44;
            local_58 = pfVar3[8] * local_40;
          }
          *pfVar3 = local_60;
          pfVar3[4] = local_5c;
          pfVar3[8] = local_58;
          *pfVar4 = local_60;
          pfVar4[4] = local_5c;
          pfVar4[8] = local_58;
        }
      }
      else {
        if (*(char *)(param_1 + 0x5c) != '\0') {
          local_60 = *pfVar3 * local_60;
          local_5c = pfVar3[4] * local_5c;
          local_58 = (float)((float10)pfVar3[8] * fVar11);
        }
        *pfVar3 = local_60;
        pfVar3[4] = local_5c;
        pfVar3[8] = local_58;
      }
    }
    param_3 = param_3 + 1;
  }
  return;
}



void __thiscall FUN_10304a70(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c [3];
  
  local_14 = *(undefined4 *)(param_1 + 0x40);
  local_18 = *(undefined4 *)(param_1 + 0x44);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x30) & 0x1f) & 0x10080U) != 0) {
    local_18 = 0x3f800000;
    if (*(float *)(param_1 + 0x40) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x40)) {
        local_14 = *(undefined4 *)(param_1 + 0x40);
      }
      else {
        local_14 = 0;
      }
    }
    else {
      local_14 = 0x3f800000;
    }
    if ((*(float *)(param_1 + 0x44) <= 1.0) && (local_18 = 0, 0.0 <= *(float *)(param_1 + 0x44))) {
      local_18 = *(undefined4 *)(param_1 + 0x44);
    }
  }
  FUN_102e9fc0(*(undefined4 *)(param_1 + 0x2c),
               *(undefined4 *)
                (*(int *)(param_2 + 0xe4) +
                (((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x194) +
                (param_3 & 3)) * 4),local_c);
  uVar2 = local_c[*(int *)(param_1 + 0x34)];
  while (param_4 != 0) {
    param_4 = param_4 + -1;
    iVar5 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    fVar3 = *(float *)(*(int *)(param_2 + 0xe4) +
                      (*(int *)(param_2 + 0x194) * iVar5 + (param_3 & 3)) * 4);
    if ((((*(float *)(param_1 + 0x48) <= fVar3) && (fVar3 < *(float *)(param_1 + 0x4c))) ||
        (*(float *)(param_1 + 0x48) == -1.0)) || (*(float *)(param_1 + 0x4c) == -1.0)) {
      iVar4 = *(int *)(param_1 + 0x30);
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4 + iVar4 * 4) +
                        (*(int *)(param_2 + 0x174 + iVar4 * 4) * iVar5 + (param_3 & 3)) * 4);
      fVar6 = (float10)FUN_10035840(uVar2,*(undefined4 *)(param_1 + 0x38),
                                    *(undefined4 *)(param_1 + 0x3c),local_14,local_18);
      if (*(char *)(param_1 + 0x50) != '\0') {
        fVar6 = fVar6 * (float10)*pfVar1;
      }
      if ((1 << ((byte)iVar4 & 0x1f) & 0x4800U) == 0) {
        *pfVar1 = (float)fVar6;
      }
      else {
        iVar5 = FUN_10362b70();
        *pfVar1 = (float)iVar5;
      }
    }
    param_3 = param_3 + 1;
  }
  return;
}



void __thiscall FUN_10304c50(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_40;
  float local_38;
  undefined1 local_30 [48];
  
  FUN_102e9fc0(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x24),&local_54);
  local_5c = *(float *)(param_1 + 0x54);
  local_60 = *(float *)(param_1 + 0x50);
  local_58 = *(undefined4 *)(param_1 + 0x58);
  local_68 = *(float *)(param_1 + 0x60);
  local_6c = *(float *)(param_1 + 0x5c);
  local_64 = *(undefined4 *)(param_1 + 100);
  if (*(int *)(param_1 + 0x74) != -1) {
    FUN_102ea220(*(int *)(param_1 + 0x74),*(undefined4 *)(param_2 + 0x24),local_30);
    local_78 = DAT_105ebd0c;
    local_74 = DAT_105ebd10;
    local_70 = DAT_105ebd14;
    FUN_1034a500(&local_60,local_30,&local_78);
    local_60 = local_78;
    local_5c = local_74;
    local_58 = local_70;
    FUN_1034a500(&local_6c,local_30,&local_78);
    local_6c = local_78;
    local_68 = local_74;
    local_64 = local_70;
  }
  do {
    if (param_4 == 0) {
      return;
    }
    param_4 = param_4 + -1;
    iVar5 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    uVar4 = param_3 & 3;
    fVar3 = *(float *)(*(int *)(param_2 + 0xe4) + (*(int *)(param_2 + 0x194) * iVar5 + uVar4) * 4);
    if ((((*(float *)(param_1 + 0x68) <= fVar3) && (fVar3 < *(float *)(param_1 + 0x6c))) ||
        (*(float *)(param_1 + 0x68) == -1.0)) || (*(float *)(param_1 + 0x6c) == -1.0)) {
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4 + *(int *)(param_1 + 0x30) * 4) +
                        (*(int *)(param_2 + 0x174 + *(int *)(param_1 + 0x30) * 4) * iVar5 + uVar4) *
                        4);
      fVar6 = (float10)FUN_10035840(local_54,*(undefined4 *)(param_1 + 0x38),
                                    *(undefined4 *)(param_1 + 0x44),local_60,local_6c);
      local_78 = (float)fVar6;
      fVar6 = (float10)FUN_10035840(local_50,*(undefined4 *)(param_1 + 0x3c),
                                    *(undefined4 *)(param_1 + 0x48),local_5c,local_68);
      local_74 = (float)fVar6;
      fVar6 = (float10)FUN_10035840(local_4c,*(undefined4 *)(param_1 + 0x40),
                                    *(undefined4 *)(param_1 + 0x4c),local_58,local_64);
      if (*(char *)(param_1 + 0x70) == '\0') {
        fVar8 = (float10)local_74;
        fVar7 = (float10)local_78;
      }
      else {
        fVar7 = (float10)*pfVar1 * (float10)local_78;
        fVar8 = (float10)pfVar1[4] * (float10)local_74;
        fVar6 = (float10)pfVar1[8] * fVar6;
      }
      if (*(int *)(param_1 + 0x30) == 6) {
        fVar9 = (float10)1;
        if (fVar9 <= fVar7) {
          fVar7 = fVar9;
        }
        else if ((float10)0 <= fVar7) {
        }
        else {
          fVar7 = (float10)0;
        }
        fVar10 = (float10)0;
        *pfVar1 = (float)fVar7;
        if (fVar9 <= fVar8) {
          fVar8 = fVar9;
        }
        else if (fVar10 <= fVar8) {
        }
        else {
          fVar8 = fVar10;
        }
        pfVar1[4] = (float)fVar8;
        if ((fVar9 <= fVar6) || (fVar9 = fVar6, fVar10 <= fVar6)) {
          pfVar1[8] = (float)fVar9;
        }
        else {
          pfVar1[8] = (float)fVar10;
        }
      }
      else {
        pfVar2 = (float *)(*(int *)(param_2 + 0xcc) +
                          (*(int *)(param_2 + 0x17c) * iVar5 + uVar4) * 4);
        if (*(char *)(param_1 + 0x72) == '\0') {
          fVar9 = fVar7;
          fVar10 = fVar8;
          fVar11 = fVar6;
          if (*(char *)(param_1 + 0x71) != '\0') {
            local_38 = pfVar2[4];
            fVar9 = (float10)*pfVar1 + fVar7;
            fVar10 = (float10)pfVar1[4] + fVar8;
            fVar11 = (float10)pfVar1[8] + fVar6;
            fVar7 = (float10)*pfVar2 + fVar9;
            fVar8 = (float10)local_38 + fVar10;
            fVar6 = (float10)pfVar2[8] + fVar11;
          }
          *pfVar1 = (float)fVar9;
          pfVar1[4] = (float)fVar10;
          pfVar1[8] = (float)fVar11;
          *pfVar2 = (float)fVar7;
        }
        else {
          if (*(char *)(param_1 + 0x71) == '\0') {
            fVar9 = (float10)*(float *)(param_2 + 0x34);
            *pfVar1 = (float)(fVar9 * fVar7);
            pfVar1[4] = (float)(fVar9 * fVar8);
            pfVar1[8] = (float)(fVar9 * fVar6);
            goto LAB_10305022;
          }
          fVar3 = *pfVar2;
          local_38 = pfVar2[4];
          fVar7 = (float10)*pfVar1 + fVar7;
          fVar10 = (float10)pfVar1[4] + fVar8;
          fVar11 = (float10)pfVar1[8] + fVar6;
          fVar8 = (float10)local_38 + fVar10;
          fVar6 = (float10)pfVar2[8] + fVar11;
          fVar9 = (float10)*(float *)(param_2 + 0x34);
          local_48 = (float)(fVar9 * fVar7);
          local_40 = (float)(fVar9 * fVar11);
          *pfVar1 = (float)((float10)local_48 + fVar7);
          pfVar1[4] = (float)(fVar9 * fVar10 + fVar10);
          pfVar1[8] = (float)((float10)local_40 + fVar11);
          *pfVar2 = (float)((float10)fVar3 + fVar7);
        }
        pfVar2[4] = (float)fVar8;
        pfVar2[8] = (float)fVar6;
      }
    }
LAB_10305022:
    param_3 = param_3 + 1;
  } while( true );
}



void __thiscall
FUN_10305050(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,uint *param_6)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  
  if (*(int *)(param_2 + 0x84) == 0) {
    if (param_4 != 0) {
      do {
        iVar7 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
        puVar6 = (undefined4 *)
                 (*(int *)(param_2 + 0xc4) + (*(int *)(param_2 + 0x174) * iVar7 + (param_3 & 3)) * 4
                 );
        iVar8 = *(int *)(param_2 + 0x17c);
        iVar12 = *(int *)(param_2 + 0xcc);
        *puVar6 = DAT_105ebd0c;
        puVar1 = (undefined4 *)(iVar12 + (iVar8 * iVar7 + (param_3 & 3)) * 4);
        param_4 = param_4 + -1;
        puVar6[4] = DAT_105ebd10;
        param_3 = param_3 + 1;
        puVar6[8] = DAT_105ebd14;
        *puVar1 = DAT_105ebd0c;
        puVar1[4] = DAT_105ebd10;
        puVar1[8] = DAT_105ebd14;
      } while (param_4 != 0);
      return;
    }
  }
  else {
    iVar8 = *(int *)(*(int *)(param_2 + 0x84) + 0x30);
    if (iVar8 == 0) {
      if (param_4 != 0) {
        do {
          iVar8 = param_3 + ((int)param_3 >> 0x1f & 3U);
          uVar10 = param_3 & 3;
          param_4 = param_4 + -1;
          param_3 = param_3 + 1;
          *(undefined4 *)
           (*(int *)(param_2 + 200) + ((iVar8 >> 2) * *(int *)(param_2 + 0x178) + uVar10) * 4) = 0;
        } while (param_4 != 0);
        return;
      }
    }
    else {
      uVar10 = iVar8 - 1;
      while (param_4 != 0) {
        param_4 = param_4 + -1;
        if (*(char *)(param_1 + 0x30) == '\0') {
          if ((int)(((int)uVar10 < 0) - 1 & uVar10) < (int)*param_6) {
            *param_6 = 0;
          }
        }
        else {
          *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 1;
          uVar9 = FUN_10362b70();
          *param_6 = uVar9;
        }
        iVar12 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
        uVar11 = param_3 & 3;
        pfVar2 = (float *)(*(int *)(param_2 + 0xc4) +
                          (*(int *)(param_2 + 0x174) * iVar12 + uVar11) * 4);
        iVar8 = *(int *)(param_2 + 0x84);
        pfVar3 = (float *)(*(int *)(param_2 + 0xcc) +
                          (*(int *)(param_2 + 0x17c) * iVar12 + uVar11) * 4);
        uVar9 = *param_6;
        pfVar4 = (float *)(*(int *)(iVar8 + 0xc4) +
                          (((int)(uVar9 + ((int)uVar9 >> 0x1f & 3U)) >> 2) * *(int *)(iVar8 + 0x174)
                          + (uVar9 & 3)) * 4);
        pfVar5 = (float *)(*(int *)(iVar8 + 0xcc) +
                          (((int)(uVar9 + ((int)uVar9 >> 0x1f & 3U)) >> 2) * *(int *)(iVar8 + 0x17c)
                          + (uVar9 & 3)) * 4);
        fVar13 = (float10)FUN_10035840(*(undefined4 *)
                                        (*(int *)(param_2 + 0xe4) +
                                        (*(int *)(param_2 + 0x194) * iVar12 + uVar11) * 4),
                                       *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x34),
                                       *(undefined4 *)(param_2 + 0x24),0,0x3f800000);
        fVar14 = (float10)*pfVar5;
        fVar15 = (float10)pfVar5[4];
        fVar16 = (float10)pfVar5[8];
        fVar17 = ((float10)*pfVar4 - fVar14) * fVar13 + fVar14;
        fVar18 = ((float10)pfVar4[4] - fVar15) * fVar13 + fVar15;
        fVar13 = ((float10)pfVar4[8] - fVar16) * fVar13 + fVar16;
        fVar19 = (float10)*(float *)(param_1 + 0x2c);
        param_3 = param_3 + 1;
        *pfVar3 = (float)((fVar14 - fVar17) * fVar19 + fVar17);
        pfVar3[4] = (float)((fVar15 - fVar18) * fVar19 + fVar18);
        pfVar3[8] = (float)((fVar16 - fVar13) * fVar19 + fVar13);
        *pfVar2 = (float)fVar17;
        pfVar2[4] = (float)fVar18;
        pfVar2[8] = (float)fVar13;
        *param_6 = *param_6 + 1;
      }
    }
  }
  return;
}



void __thiscall FUN_10305340(int param_1,int param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  undefined4 local_94;
  undefined4 local_90;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_48 [44];
  float fStack_1c;
  
  local_90 = *(undefined4 *)(param_1 + 0x38);
  local_94 = *(undefined4 *)(param_1 + 0x3c);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x2c) & 0x1f) & 0x10080U) != 0) {
    if (*(float *)(param_1 + 0x38) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x38)) {
        local_90 = *(undefined4 *)(param_1 + 0x38);
      }
      else {
        local_90 = 0;
      }
    }
    else {
      local_90 = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x3c) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x3c)) {
        local_94 = *(undefined4 *)(param_1 + 0x3c);
      }
      else {
        local_94 = 0;
      }
    }
    else {
      local_94 = 0x3f800000;
    }
  }
  iVar6 = *(int *)(param_2 + 0x60) + -1;
  iVar7 = *(int *)(param_1 + 0x40);
  if (iVar6 <= *(int *)(param_1 + 0x40)) {
    iVar7 = iVar6;
  }
  pfVar4 = (float *)(iVar7 * 0x5c + *(int *)(param_2 + 100));
  local_78 = *pfVar4;
  local_74 = pfVar4[1];
  local_70 = pfVar4[2];
  fVar1 = local_7c;
  fVar3 = local_80;
  fVar2 = local_84;
  while (param_4 != 0) {
    iVar7 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    uVar5 = param_3 & 3;
    pfVar4 = (float *)(*(int *)(param_2 + 0xc4) + (*(int *)(param_2 + 0x174) * iVar7 + uVar5) * 4);
    param_4 = param_4 + -1;
    local_84 = *pfVar4;
    local_80 = pfVar4[4];
    local_7c = pfVar4[8];
    fVar9 = SQRT((local_78 - local_84) * (local_78 - local_84) +
                 (local_70 - local_7c) * (local_70 - local_7c) +
                 (local_74 - local_80) * (local_74 - local_80));
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    if ((*(char *)(param_1 + 0xd5) == '\0') ||
       ((*(float *)(param_1 + 0x30) <= fVar9 && (fVar9 <= *(float *)(param_1 + 0x34))))) {
      local_6c = local_84;
      local_68 = local_80;
      local_64 = local_7c;
      local_60 = fVar9;
      if (*(char *)(param_1 + 0x44) == '\0') {
      }
      else {
        if ((*(float *)(param_1 + 0xcc) != -1.0) && (*(float *)(param_1 + 0xcc) < fVar9)) {
          FUN_1034a2e0(&local_84);
          fVar1 = *(float *)(param_1 + 0xcc);
          local_84 = local_84 * fVar1 + local_78;
          local_80 = local_80 * fVar1 + local_74;
          local_7c = local_7c * fVar1 + local_70;
        }
        (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x18))
                  (&local_78,&local_84,0x2004081,0,*(undefined4 *)(param_1 + 200),local_48);
        fVar2 = local_84;
        fVar3 = local_80;
        fVar1 = local_7c;
        if (fStack_1c == 1.0) {
        }
        else {
          fVar9 = *(float *)(param_1 + 0xd0) * local_60 * fStack_1c;
        }
      }
      local_7c = fVar1;
      local_80 = fVar3;
      local_84 = fVar2;
      fVar8 = (float10)FUN_10035840(fVar9,*(undefined4 *)(param_1 + 0x30),
                                    *(undefined4 *)(param_1 + 0x34),local_90,local_94);
      if (*(char *)(param_1 + 0xd4) != '\0') {
        fVar8 = fVar8 * (float10)*(float *)(*(int *)(param_2 + 0xc4 + *(int *)(param_1 + 0x2c) * 4)
                                           + (*(int *)(param_2 + 0x174 +
                                                      *(int *)(param_1 + 0x2c) * 4) * iVar7 + uVar5)
                                             * 4);
      }
      *(float *)(*(int *)(param_2 + 0xc4 + *(int *)(param_1 + 0x2c) * 4) +
                (*(int *)(param_2 + 0x174 + *(int *)(param_1 + 0x2c) * 4) * iVar7 + uVar5) * 4) =
           (float)fVar8;
      fVar2 = local_84;
      fVar3 = local_80;
      fVar1 = local_7c;
    }
    local_7c = fVar1;
    local_80 = fVar3;
    local_84 = fVar2;
    param_3 = param_3 + 1;
    fVar1 = local_7c;
    fVar3 = local_80;
    fVar2 = local_84;
  }
  return;
}



void __thiscall FUN_10305620(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  int extraout_EDX;
  int iVar9;
  int *piVar10;
  float fVar11;
  float fVar16;
  float fVar17;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar18;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float local_184;
  float local_180;
  float local_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float *local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  int local_150;
  float local_14c;
  float local_148;
  float local_144;
  undefined1 local_140 [8];
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined1 local_110 [8];
  float fStack_108;
  float fStack_104;
  undefined1 local_f8 [12];
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_cc;
  char cStack_c2;
  char cStack_c1;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined1 local_a0 [16];
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  iVar4 = param_2;
  if (*(int *)(param_2 + 0x84) != 0) {
    iVar4 = *(int *)(param_2 + 0x84);
  }
  piVar10 = (int *)(iVar4 + 0x7c);
  local_150 = param_1;
  if (*piVar10 == 0) {
    iVar4 = FUN_102e97c0(0x1f10);
    *piVar10 = iVar4;
    *(undefined4 *)(iVar4 + 0x1ec0) = 0;
    *(undefined4 *)(*piVar10 + 0x1ec0) = 0;
    *(undefined4 *)(*piVar10 + 0x1ec4) = 0;
  }
  local_158 = *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x40);
  local_90 = *(float *)(param_1 + 0x2c);
  iVar4 = *piVar10;
  local_80 = *(float *)(param_1 + 0x30);
  local_168 = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x38);
  local_70 = *(float *)(param_1 + 0x34);
  local_154 = *(float *)(param_1 + 0x3c) / (local_168 + 1.1920929e-07);
  local_50 = *(float *)(param_1 + 0x38);
  if (param_4 != 0) {
    fStack_8c = local_90;
    fStack_88 = local_90;
    fStack_84 = local_90;
    fStack_7c = local_80;
    fStack_78 = local_80;
    fStack_74 = local_80;
    fStack_6c = local_70;
    fStack_68 = local_70;
    fStack_64 = local_70;
    fStack_4c = local_50;
    fStack_48 = local_50;
    fStack_44 = local_50;
    do {
      iVar5 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      uVar7 = param_3 & 3;
      pfVar8 = (float *)(*(int *)(param_2 + 0xc4) + (*(int *)(param_2 + 0x174) * iVar5 + uVar7) * 4)
      ;
      param_4 = param_4 + -1;
      pfVar1 = (float *)(*(int *)(param_2 + 0xcc) + (*(int *)(param_2 + 0x17c) * iVar5 + uVar7) * 4)
      ;
      local_16c = (float *)(*(int *)(param_2 + 200) +
                           (*(int *)(param_2 + 0x178) * iVar5 + uVar7) * 4);
      fVar11 = *local_16c;
      if (!NAN(fVar11) && 0.0 < fVar11 != (fVar11 == 0.0)) {
        local_14c = *pfVar8;
        local_148 = pfVar8[4];
        local_144 = pfVar8[8];
        local_15c = 1.0 / *(float *)(param_2 + 0x38);
        local_164 = local_15c * (local_14c - *pfVar1);
        local_160 = (local_148 - pfVar1[4]) * local_15c;
        local_15c = (local_144 - pfVar1[8]) * local_15c;
        local_194 = local_160 * local_160 + local_15c * local_15c + local_164 * local_164;
        local_60 = SQRT(local_194);
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        FUN_1034a2e0(&local_164);
        iVar5 = local_150;
        fVar11 = *(float *)(local_150 + 0x38);
        local_1a0 = fVar11 * local_164 + local_14c;
        local_19c = local_160 * fVar11 + local_148;
        local_198 = local_15c * fVar11 + local_144;
        local_184 = local_164 * local_168 + local_1a0;
        local_180 = local_160 * local_168 + local_19c;
        local_17c = local_168 * local_15c + local_198;
        iVar6 = 0;
        fVar11 = 3.4028235e+38;
        fVar16 = 3.4028235e+38;
        fVar17 = 3.4028235e+38;
        fVar18 = 3.4028235e+38;
        local_a0._4_4_ = local_17c;
        local_a0._0_4_ = local_17c;
        local_a0._8_4_ = local_17c;
        local_a0._12_4_ = local_17c;
        fStack_138 = 3.4028235e+38;
        local_140 = (undefined1  [8])0x7f7fffff7f7fffff;
        fStack_134 = 3.4028235e+38;
        if (0 < *(int *)(iVar4 + 0x1ec0)) {
          pfVar8 = (float *)(iVar4 + 2000);
          iVar9 = extraout_EDX;
          do {
            if (*(char *)(iVar4 + 0x1ed8 + iVar6) != '\0') {
              auVar12._0_4_ =
                   (pfVar8[-0x1ec] - local_198) * (pfVar8[-0x1ec] - local_198) +
                   (pfVar8[-0x1f0] - local_19c) * (pfVar8[-0x1f0] - local_19c) +
                   (pfVar8[-500] - local_1a0) * (pfVar8[-500] - local_1a0);
              auVar12._4_4_ =
                   (pfVar8[-0x1eb] - local_198) * (pfVar8[-0x1eb] - local_198) +
                   (pfVar8[-0x1ef] - local_19c) * (pfVar8[-0x1ef] - local_19c) +
                   (pfVar8[-499] - local_1a0) * (pfVar8[-499] - local_1a0);
              auVar12._8_4_ =
                   (pfVar8[-0x1ea] - local_198) * (pfVar8[-0x1ea] - local_198) +
                   (pfVar8[-0x1ee] - local_19c) * (pfVar8[-0x1ee] - local_19c) +
                   (pfVar8[-0x1f2] - local_1a0) * (pfVar8[-0x1f2] - local_1a0);
              auVar12._12_4_ =
                   (pfVar8[-0x1e9] - local_198) * (pfVar8[-0x1e9] - local_198) +
                   (pfVar8[-0x1ed] - local_19c) * (pfVar8[-0x1ed] - local_19c) +
                   (pfVar8[-0x1f1] - local_1a0) * (pfVar8[-0x1f1] - local_1a0);
              auVar13._4_4_ =
                   (pfVar8[1] - local_17c) * (pfVar8[1] - local_17c) +
                   (pfVar8[-3] - local_180) * (pfVar8[-3] - local_180) +
                   (pfVar8[-7] - local_184) * (pfVar8[-7] - local_184);
              auVar13._0_4_ =
                   (*pfVar8 - local_17c) * (*pfVar8 - local_17c) +
                   (pfVar8[-4] - local_180) * (pfVar8[-4] - local_180) +
                   (pfVar8[-8] - local_184) * (pfVar8[-8] - local_184);
              auVar13._8_4_ =
                   (pfVar8[2] - local_17c) * (pfVar8[2] - local_17c) +
                   (pfVar8[-2] - local_180) * (pfVar8[-2] - local_180) +
                   (pfVar8[-6] - local_184) * (pfVar8[-6] - local_184);
              auVar13._12_4_ =
                   (pfVar8[3] - local_17c) * (pfVar8[3] - local_17c) +
                   (pfVar8[-1] - local_180) * (pfVar8[-1] - local_180) +
                   (pfVar8[-5] - local_184) * (pfVar8[-5] - local_184);
              auVar13 = maxps(auVar12,auVar13);
              auVar15._4_4_ = -(uint)(auVar13._4_4_ <= (float)local_140._4_4_);
              auVar15._0_4_ = -(uint)(auVar13._0_4_ <= (float)local_140._0_4_);
              auVar15._8_4_ = -(uint)(auVar13._8_4_ <= fStack_138);
              auVar15._12_4_ = -(uint)(auVar13._12_4_ <= fStack_134);
              iVar9 = movmskps(iVar9,auVar15);
              fVar11 = (float)local_140._0_4_;
              fVar16 = (float)local_140._4_4_;
              fVar17 = fStack_138;
              fVar18 = fStack_134;
              if (iVar9 != 0) {
                local_130 = pfVar8[0x1e4];
                fStack_12c = pfVar8[0x1e5];
                fStack_128 = pfVar8[0x1e6];
                fStack_124 = pfVar8[0x1e7];
                local_120 = pfVar8[0x1e8];
                fStack_11c = pfVar8[0x1e9];
                fStack_118 = pfVar8[0x1ea];
                fStack_114 = pfVar8[0x1eb];
                _local_110 = *(undefined1 (*) [16])(pfVar8 + 0x1ec);
                fVar11 = auVar13._0_4_;
                fVar16 = auVar13._4_4_;
                fVar17 = auVar13._8_4_;
                fVar18 = auVar13._12_4_;
                _local_140 = auVar13;
              }
            }
            iVar6 = iVar6 + 1;
            pfVar8 = pfVar8 + 0xc;
          } while (iVar6 < *(int *)(iVar4 + 0x1ec0));
        }
        auVar2._4_4_ = -(uint)(fVar16 <= local_158);
        auVar2._0_4_ = -(uint)(fVar11 <= local_158);
        auVar2._8_4_ = -(uint)(fVar17 <= local_158);
        auVar2._12_4_ = -(uint)(fVar18 <= local_158);
        iVar6 = movmskps(iVar6,auVar2);
        local_c0 = local_184;
        fStack_bc = local_184;
        fStack_b8 = local_184;
        fStack_b4 = local_184;
        local_b0 = local_180;
        fStack_ac = local_180;
        fStack_a8 = local_180;
        fStack_a4 = local_180;
        fStack_24 = local_19c;
        if (iVar6 == 0) {
          local_30 = local_19c;
          fStack_2c = local_19c;
          fStack_28 = local_19c;
          (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x18))
                    (&local_1a0,&local_184,0x600400b,0,*(undefined4 *)(local_150 + 0x44),local_f8);
          fStack_190 = fStack_e0;
          fStack_178 = fStack_ec;
          fStack_18c = fStack_dc;
          fStack_188 = fStack_d8;
          fStack_174 = fStack_e8;
          fStack_170 = fStack_e4;
          if (fStack_cc == 1.0) {
            fStack_190 = DAT_10532654;
            fStack_18c = DAT_10532658;
            fStack_188 = DAT_1053265c;
          }
          if ((((fStack_cc <= 1.0 - local_154) || (cStack_c1 != '\0')) || (local_168 == 0.0)) ||
             (cStack_c2 != '\0')) {
            fStack_178 = DAT_10532654;
            fStack_190 = DAT_10532654;
            fStack_174 = DAT_10532658;
            fStack_18c = DAT_10532658;
            fStack_170 = DAT_1053265c;
            fStack_188 = DAT_1053265c;
          }
          iVar6 = *(int *)(iVar4 + 0x1ec4);
          *(undefined1 *)(iVar6 + 0x1ed8 + iVar4) = 1;
          pfVar8 = (float *)((iVar6 * 3 + 0xf6) * 0x10 + iVar4);
          *pfVar8 = fStack_178;
          pfVar8[1] = fStack_178;
          pfVar8[2] = fStack_178;
          pfVar8[3] = fStack_178;
          pfVar8[4] = fStack_174;
          pfVar8[5] = fStack_174;
          pfVar8[6] = fStack_174;
          pfVar8[7] = fStack_174;
          pfVar8[8] = fStack_170;
          pfVar8[9] = fStack_170;
          pfVar8[10] = fStack_170;
          pfVar8[0xb] = fStack_170;
          iVar9 = (iVar6 * 3 + 0x171) * 0x10;
          pfVar8 = (float *)(iVar9 + iVar4);
          *pfVar8 = fStack_190;
          pfVar8[1] = fStack_190;
          pfVar8[2] = fStack_190;
          pfVar8[3] = fStack_190;
          pfVar8 = (float *)(iVar9 + 0x10 + iVar4);
          *pfVar8 = fStack_18c;
          pfVar8[1] = fStack_18c;
          pfVar8[2] = fStack_18c;
          pfVar8[3] = fStack_18c;
          pfVar8 = (float *)(iVar9 + 0x20 + iVar4);
          *pfVar8 = fStack_188;
          pfVar8[1] = fStack_188;
          pfVar8[2] = fStack_188;
          pfVar8[3] = fStack_188;
          iVar9 = iVar6 * 0x30;
          pfVar8 = (float *)(iVar9 + iVar4);
          *pfVar8 = local_1a0;
          pfVar8[1] = local_1a0;
          pfVar8[2] = local_1a0;
          pfVar8[3] = local_1a0;
          pfVar8 = (float *)(iVar9 + 0x10 + iVar4);
          *pfVar8 = local_19c;
          pfVar8[1] = local_19c;
          pfVar8[2] = local_19c;
          pfVar8[3] = local_19c;
          iVar9 = iVar9 + iVar4;
          *(float *)(iVar9 + 0x20) = local_198;
          *(float *)(iVar9 + 0x24) = local_198;
          *(float *)(iVar9 + 0x28) = local_198;
          *(float *)(iVar9 + 0x2c) = local_198;
          iVar6 = (iVar6 * 3 + 0x7b) * 0x10;
          pfVar8 = (float *)(iVar6 + iVar4);
          *pfVar8 = local_184;
          pfVar8[1] = local_184;
          pfVar8[2] = local_184;
          pfVar8[3] = local_184;
          iVar6 = iVar6 + iVar4;
          *(float *)(iVar6 + 0x10) = local_180;
          *(float *)(iVar6 + 0x14) = local_180;
          *(float *)(iVar6 + 0x18) = local_180;
          *(float *)(iVar6 + 0x1c) = local_180;
          *(float *)(iVar6 + 0x20) = local_17c;
          *(float *)(iVar6 + 0x24) = local_17c;
          *(float *)(iVar6 + 0x28) = local_17c;
          *(float *)(iVar6 + 0x2c) = local_17c;
          *(int *)(iVar4 + 0x1ec4) = *(int *)(iVar4 + 0x1ec4) + 1;
          fStack_24 = local_19c;
          local_130 = fStack_178;
          fStack_12c = fStack_178;
          fStack_128 = fStack_178;
          fStack_124 = fStack_178;
          local_120 = fStack_174;
          fStack_11c = fStack_174;
          fStack_118 = fStack_174;
          fStack_114 = fStack_174;
          local_110._4_4_ = fStack_170;
          local_110._0_4_ = fStack_170;
          fStack_108 = fStack_170;
          fStack_104 = fStack_170;
          if (*(int *)(iVar5 + 0x4c) < *(int *)(iVar4 + 0x1ec4)) {
            *(undefined4 *)(iVar4 + 0x1ec4) = 0;
          }
          iVar5 = *(int *)(iVar5 + 0x4c);
          iVar6 = *(int *)(iVar4 + 0x1ec0) + 1;
          if (iVar5 < iVar6) {
            iVar6 = iVar5;
          }
          *(int *)(iVar4 + 0x1ec0) = iVar6;
        }
        local_19c = fStack_24;
        local_30 = fStack_24;
        fStack_2c = fStack_24;
        fStack_28 = fStack_24;
        if (((local_130 == DAT_10532654) && (local_120 == DAT_10532658)) &&
           ((float)local_110._0_4_ == DAT_1053265c)) {
          *local_16c = -1.0;
        }
        else {
          fVar19 = (local_1a0 - local_130) * local_90;
          fVar20 = (local_1a0 - fStack_12c) * fStack_8c;
          fVar21 = (local_1a0 - fStack_128) * fStack_88;
          fVar22 = (local_1a0 - fStack_124) * fStack_84;
          fVar11 = (fStack_24 - local_120) * local_80;
          fVar16 = (fStack_24 - fStack_11c) * fStack_7c;
          fVar17 = (fStack_24 - fStack_118) * fStack_78;
          fVar18 = (fStack_24 - fStack_114) * fStack_74;
          fVar23 = (local_198 - (float)local_110._0_4_) * local_70;
          fVar24 = (local_198 - (float)local_110._4_4_) * fStack_6c;
          fVar25 = (local_198 - fStack_108) * fStack_68;
          fVar26 = (local_198 - fStack_104) * fStack_64;
          auVar14._0_4_ = fVar11 * fVar11;
          auVar14._4_4_ = fVar16 * fVar16;
          auVar14._8_4_ = fVar17 * fVar17;
          auVar14._12_4_ = fVar18 * fVar18;
          auVar3._4_4_ = fVar20 * fVar20 + auVar14._4_4_ + fVar24 * fVar24;
          auVar3._0_4_ = fVar19 * fVar19 + auVar14._0_4_ + fVar23 * fVar23;
          auVar3._8_4_ = fVar21 * fVar21 + auVar14._8_4_ + fVar25 * fVar25;
          auVar3._12_4_ = fVar22 * fVar22 + auVar14._12_4_ + fVar26 * fVar26;
          auVar15 = sqrtps(auVar14,auVar3);
          local_140._0_4_ = auVar15._0_4_ + local_50;
          local_140._4_4_ = auVar15._4_4_ + fStack_4c;
          fStack_138 = auVar15._8_4_ + fStack_48;
          fStack_134 = auVar15._12_4_ + fStack_44;
          *local_16c = (float)local_140._0_4_ / (local_60 + 1.1920929e-07);
        }
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_10305da0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  int iVar19;
  int *piVar20;
  float *pfVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  float fVar26;
  float fVar31;
  float fVar32;
  undefined1 auVar27 [16];
  float fVar33;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar37;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar38 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined1 auVar50 [16];
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float *local_214;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float *local_1e0;
  float *local_1dc;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0 [4];
  float local_1a0 [4];
  float local_190 [4];
  float local_180 [4];
  float local_170 [4];
  float local_160 [4];
  float local_150 [4];
  float local_140 [4];
  float local_130 [6];
  undefined1 local_118 [12];
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_ec;
  char cStack_e2;
  char cStack_e1;
  undefined1 local_e0 [8];
  float fStack_d8;
  float fStack_d4;
  uint local_d0;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 local_b0 [16];
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 local_70 [16];
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  iVar14 = param_2;
  if (*(int *)(param_2 + 0x84) != 0) {
    iVar14 = *(int *)(param_2 + 0x84);
  }
  piVar20 = (int *)(iVar14 + 0x7c);
  if (*piVar20 == 0) {
    iVar14 = FUN_102e97c0(0x1f10);
    *piVar20 = iVar14;
    *(undefined4 *)(iVar14 + 0x1ec0) = 0;
    *(undefined4 *)(*piVar20 + 0x1ec0) = 0;
    *(undefined4 *)(*piVar20 + 0x1ec4) = 0;
  }
  local_1b8 = *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x40);
  fVar13 = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x38);
  local_1b4 = *(float *)(param_1 + 0x3c) / (fVar13 + 1.1920929e-07);
  local_a0 = *(float *)(param_1 + 0x2c);
  local_90 = *(float *)(param_1 + 0x30);
  iVar14 = *piVar20;
  local_80 = *(float *)(param_1 + 0x34);
  local_c0 = *(float *)(param_1 + 0x38);
  uVar1 = *(undefined4 *)(param_2 + 0x38);
  local_214 = (float *)((*(uint *)(param_2 + 0x17c) / 0xc) * param_3 * 0x30 +
                       *(int *)(param_2 + 0xcc));
  local_1e0 = (float *)((*(uint *)(param_2 + 0x174) / 0xc) * param_3 * 0x30 +
                       *(int *)(param_2 + 0xc4));
  uVar15 = *(uint *)(param_2 + 0x178) >> 2;
  local_1dc = (float *)(uVar15 * param_3 * 0x10 + *(int *)(param_2 + 200));
  auVar50._4_4_ = uVar1;
  auVar50._0_4_ = uVar1;
  auVar50._8_4_ = uVar1;
  auVar50._12_4_ = uVar1;
  if (param_4 != 0) {
    fVar18 = (float)(uVar15 << 4);
    local_1bc = fVar18;
    fStack_bc = local_c0;
    fStack_b8 = local_c0;
    fStack_b4 = local_c0;
    local_b0 = auVar50;
    fStack_9c = local_a0;
    fStack_98 = local_a0;
    fStack_94 = local_a0;
    fStack_8c = local_90;
    fStack_88 = local_90;
    fStack_84 = local_90;
    fStack_7c = local_80;
    fStack_78 = local_80;
    fStack_74 = local_80;
    local_50 = fVar13;
    fStack_4c = fVar13;
    fStack_48 = fVar13;
    fStack_44 = fVar13;
    do {
      param_4 = param_4 + -1;
      local_70._4_4_ = -(uint)(0.0 <= local_1dc[1]);
      local_70._0_4_ = -(uint)(0.0 <= *local_1dc);
      local_70._8_4_ = -(uint)(0.0 <= local_1dc[2]);
      local_70._12_4_ = -(uint)(0.0 <= local_1dc[3]);
      iVar19 = movmskps(fVar18,local_70);
      local_d0 = -(uint)(*local_1dc < 0.0);
      uStack_cc = -(uint)(local_1dc[1] < 0.0);
      uStack_c8 = -(uint)(local_1dc[2] < 0.0);
      uStack_c4 = -(uint)(local_1dc[3] < 0.0);
      fVar18 = 0.0;
      if (iVar19 != 0) {
        local_60 = local_1e0[8];
        fStack_5c = local_1e0[9];
        fStack_58 = local_1e0[10];
        fStack_54 = local_1e0[0xb];
        auVar28 = *(undefined1 (*) [16])(local_214 + 8);
        auVar27 = rcpps(auVar28,auVar50);
        fVar18 = auVar27._0_4_;
        fVar55 = auVar27._4_4_;
        fVar56 = auVar27._8_4_;
        fVar57 = auVar27._12_4_;
        fVar26 = (fVar18 + fVar18) - fVar18 * fVar18 * auVar50._0_4_;
        fVar31 = (fVar55 + fVar55) - fVar55 * fVar55 * auVar50._4_4_;
        fVar32 = (fVar56 + fVar56) - fVar56 * fVar56 * auVar50._8_4_;
        fVar33 = (fVar57 + fVar57) - fVar57 * fVar57 * auVar50._12_4_;
        fVar37 = (local_1e0[4] - local_214[4]) * fVar26;
        fVar39 = (local_1e0[5] - local_214[5]) * fVar31;
        fVar40 = (local_1e0[6] - local_214[6]) * fVar32;
        fVar41 = (local_1e0[7] - local_214[7]) * fVar33;
        fVar42 = (local_60 - auVar28._0_4_) * fVar26;
        fVar43 = (fStack_5c - auVar28._4_4_) * fVar31;
        fVar44 = (fStack_58 - auVar28._8_4_) * fVar32;
        fVar45 = (fStack_54 - auVar28._12_4_) * fVar33;
        fVar26 = (*local_1e0 - *local_214) * fVar26;
        fVar31 = (local_1e0[1] - local_214[1]) * fVar31;
        fVar32 = (local_1e0[2] - local_214[2]) * fVar32;
        fVar33 = (local_1e0[3] - local_214[3]) * fVar33;
        auVar27._0_4_ = fVar42 * fVar42;
        auVar27._4_4_ = fVar43 * fVar43;
        auVar27._8_4_ = fVar44 * fVar44;
        auVar27._12_4_ = fVar45 * fVar45;
        auVar28._0_4_ = fVar26 * fVar26 + fVar37 * fVar37 + auVar27._0_4_;
        auVar28._4_4_ = fVar31 * fVar31 + fVar39 * fVar39 + auVar27._4_4_;
        auVar28._8_4_ = fVar32 * fVar32 + fVar40 * fVar40 + auVar27._8_4_;
        auVar28._12_4_ = fVar33 * fVar33 + fVar41 * fVar41 + auVar27._12_4_;
        _local_e0 = sqrtps(auVar27,auVar28);
        auVar50 = rsqrtps(_local_e0,auVar28);
        fVar52 = auVar50._0_4_;
        fVar53 = auVar50._4_4_;
        fVar54 = auVar50._8_4_;
        fVar51 = auVar50._12_4_;
        fVar18 = *(float *)(param_1 + 0x38);
        local_30 = fVar37 * fVar52 * fVar18;
        fStack_2c = fVar39 * fVar53 * fVar18;
        fStack_28 = fVar40 * fVar54 * fVar18;
        fStack_24 = fVar41 * fVar51 * fVar18;
        fVar55 = local_1e0[4] + local_30;
        fVar56 = local_1e0[5] + fStack_2c;
        fVar57 = local_1e0[6] + fStack_28;
        fVar58 = local_1e0[7] + fStack_24;
        fVar46 = *local_1e0 + fVar18 * fVar52 * fVar26;
        fVar47 = local_1e0[1] + fVar18 * fVar53 * fVar31;
        fVar48 = local_1e0[2] + fVar18 * fVar54 * fVar32;
        fVar49 = local_1e0[3] + fVar18 * fVar51 * fVar33;
        local_190[0] = local_60 + fVar42 * fVar52 * fVar18;
        local_190[1] = fStack_5c + fVar43 * fVar53 * fVar18;
        local_190[2] = fStack_58 + fVar44 * fVar54 * fVar18;
        local_190[3] = fStack_54 + fVar45 * fVar51 * fVar18;
        local_140[0] = fVar37 * fVar52 * local_50 + fVar55;
        local_140[1] = fVar39 * fVar53 * fStack_4c + fVar56;
        local_140[2] = fVar40 * fVar54 * fStack_48 + fVar57;
        local_140[3] = fVar41 * fVar51 * fStack_44 + fVar58;
        local_130[0] = fVar42 * fVar52 * local_50 + local_190[0];
        local_130[1] = fVar43 * fVar53 * fStack_4c + local_190[1];
        local_130[2] = fVar44 * fVar54 * fStack_48 + local_190[2];
        local_130[3] = fVar45 * fVar51 * fStack_44 + local_190[3];
        local_150[0] = fVar52 * fVar26 * local_50 + fVar46;
        local_150[1] = fVar53 * fVar31 * fStack_4c + fVar47;
        local_150[2] = fVar54 * fVar32 * fStack_48 + fVar48;
        local_150[3] = fVar51 * fVar33 * fStack_44 + fVar49;
        fVar18 = (float)(~local_d0 & 0x7f7fffff);
        fVar26 = (float)(~uStack_cc & 0x7f7fffff);
        fVar31 = (float)(~uStack_c8 & 0x7f7fffff);
        fVar32 = (float)(~uStack_c4 & 0x7f7fffff);
        iVar19 = 0;
        local_1b0[0] = fVar46;
        local_1b0[1] = fVar47;
        local_1b0[2] = fVar48;
        local_1b0[3] = fVar49;
        local_1a0[0] = fVar55;
        local_1a0[1] = fVar56;
        local_1a0[2] = fVar57;
        local_1a0[3] = fVar58;
        if (0 < *(int *)(iVar14 + 0x1ec0)) {
          pfVar21 = (float *)(iVar14 + 2000);
          do {
            if (*(char *)(iVar14 + 0x1ed8 + iVar19) != '\0') {
              fVar45 = *pfVar21 - local_130[0];
              fVar52 = pfVar21[1] - local_130[1];
              fVar53 = pfVar21[2] - local_130[2];
              fVar54 = pfVar21[3] - local_130[3];
              fVar41 = pfVar21[-4] - local_140[0];
              fVar42 = pfVar21[-3] - local_140[1];
              fVar43 = pfVar21[-2] - local_140[2];
              fVar44 = pfVar21[-1] - local_140[3];
              fVar33 = pfVar21[-8] - local_150[0];
              fVar37 = pfVar21[-7] - local_150[1];
              fVar39 = pfVar21[-6] - local_150[2];
              fVar40 = pfVar21[-5] - local_150[3];
              auVar34._0_4_ =
                   (pfVar21[-0x1ec] - local_190[0]) * (pfVar21[-0x1ec] - local_190[0]) +
                   (pfVar21[-0x1f0] - fVar55) * (pfVar21[-0x1f0] - fVar55) +
                   (pfVar21[-500] - fVar46) * (pfVar21[-500] - fVar46);
              auVar34._4_4_ =
                   (pfVar21[-0x1eb] - local_190[1]) * (pfVar21[-0x1eb] - local_190[1]) +
                   (pfVar21[-0x1ef] - fVar56) * (pfVar21[-0x1ef] - fVar56) +
                   (pfVar21[-499] - fVar47) * (pfVar21[-499] - fVar47);
              auVar34._8_4_ =
                   (pfVar21[-0x1ea] - local_190[2]) * (pfVar21[-0x1ea] - local_190[2]) +
                   (pfVar21[-0x1ee] - fVar57) * (pfVar21[-0x1ee] - fVar57) +
                   (pfVar21[-0x1f2] - fVar48) * (pfVar21[-0x1f2] - fVar48);
              auVar34._12_4_ =
                   (pfVar21[-0x1e9] - local_190[3]) * (pfVar21[-0x1e9] - local_190[3]) +
                   (pfVar21[-0x1ed] - fVar58) * (pfVar21[-0x1ed] - fVar58) +
                   (pfVar21[-0x1f1] - fVar49) * (pfVar21[-0x1f1] - fVar49);
              auVar11._4_4_ = fVar52 * fVar52 + fVar42 * fVar42 + fVar37 * fVar37;
              auVar11._0_4_ = fVar45 * fVar45 + fVar41 * fVar41 + fVar33 * fVar33;
              auVar11._8_4_ = fVar53 * fVar53 + fVar43 * fVar43 + fVar39 * fVar39;
              auVar11._12_4_ = fVar54 * fVar54 + fVar44 * fVar44 + fVar40 * fVar40;
              auVar50 = maxps(auVar34,auVar11);
              uVar22 = -(uint)(auVar50._0_4_ <= fVar18);
              uVar23 = -(uint)(auVar50._4_4_ <= fVar26);
              uVar24 = -(uint)(auVar50._8_4_ <= fVar31);
              uVar25 = -(uint)(auVar50._12_4_ <= fVar32);
              fVar18 = (float)(uVar22 & (uint)auVar50._0_4_ | ~uVar22 & (uint)fVar18);
              fVar26 = (float)(uVar23 & (uint)auVar50._4_4_ | ~uVar23 & (uint)fVar26);
              fVar31 = (float)(uVar24 & (uint)auVar50._8_4_ | ~uVar24 & (uint)fVar31);
              fVar32 = (float)(uVar25 & (uint)auVar50._12_4_ | ~uVar25 & (uint)fVar32);
              local_180[0] = (float)((uint)pfVar21[0x1e4] & uVar22 | ~uVar22 & (uint)local_180[0]);
              local_180[1] = (float)((uint)pfVar21[0x1e5] & uVar23 | ~uVar23 & (uint)local_180[1]);
              local_180[2] = (float)((uint)pfVar21[0x1e6] & uVar24 | ~uVar24 & (uint)local_180[2]);
              local_180[3] = (float)((uint)pfVar21[0x1e7] & uVar25 | ~uVar25 & (uint)local_180[3]);
              local_170[0] = (float)((uint)pfVar21[0x1e8] & uVar22 | ~uVar22 & (uint)local_170[0]);
              local_170[1] = (float)((uint)pfVar21[0x1e9] & uVar23 | ~uVar23 & (uint)local_170[1]);
              local_170[2] = (float)((uint)pfVar21[0x1ea] & uVar24 | ~uVar24 & (uint)local_170[2]);
              local_170[3] = (float)((uint)pfVar21[0x1eb] & uVar25 | ~uVar25 & (uint)local_170[3]);
              local_160[0] = (float)((uint)pfVar21[0x1ec] & uVar22 | ~uVar22 & (uint)local_160[0]);
              local_160[1] = (float)((uint)pfVar21[0x1ed] & uVar23 | ~uVar23 & (uint)local_160[1]);
              local_160[2] = (float)((uint)pfVar21[0x1ee] & uVar24 | ~uVar24 & (uint)local_160[2]);
              local_160[3] = (float)((uint)pfVar21[0x1ef] & uVar25 | ~uVar25 & (uint)local_160[3]);
            }
            iVar19 = iVar19 + 1;
            pfVar21 = pfVar21 + 0xc;
          } while (iVar19 < *(int *)(iVar14 + 0x1ec0));
        }
        auVar29._4_4_ = -(uint)(local_1b8 < fVar26);
        auVar29._0_4_ = -(uint)(local_1b8 < fVar18);
        auVar29._8_4_ = -(uint)(local_1b8 < fVar31);
        auVar29._12_4_ = -(uint)(local_1b8 < fVar32);
        uVar22 = movmskps(iVar19,auVar29);
        fVar18 = 0.0;
        if (uVar22 != 0) {
          iVar19 = 0;
          do {
            fVar18 = (float)(1 << ((byte)iVar19 & 0x1f));
            if ((uVar22 & (uint)fVar18) != 0) {
              local_1c8 = local_1b0[iVar19];
              local_1c4 = local_1a0[iVar19];
              local_1c0 = local_190[iVar19];
              local_1d4 = local_150[iVar19];
              local_1d0 = local_140[iVar19];
              local_1cc = local_130[iVar19];
              (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x18))
                        (&local_1c8,&local_1d4,0x600400b,0,*(undefined4 *)(param_1 + 0x44),local_118
                        );
              fStack_1f0 = fStack_f8;
              fStack_1e4 = fStack_104;
              fStack_1f8 = fStack_100;
              fStack_1f4 = fStack_fc;
              fStack_1ec = fStack_10c;
              fStack_1e8 = fStack_108;
              if (fStack_ec == 1.0) {
                fStack_1f8 = DAT_10532654;
                fStack_1f4 = DAT_10532658;
                fStack_1f0 = DAT_1053265c;
              }
              if ((((fStack_ec <= 1.0 - local_1b4) || (cStack_e1 != '\0')) || (fVar13 == 0.0)) ||
                 (cStack_e2 != '\0')) {
                fStack_1ec = DAT_10532654;
                fStack_1f8 = DAT_10532654;
                fStack_1e8 = DAT_10532658;
                fStack_1f4 = DAT_10532658;
                fStack_1e4 = DAT_1053265c;
                fStack_1f0 = DAT_1053265c;
              }
              iVar16 = *(int *)(iVar14 + 0x1ec4);
              local_180[iVar19] = fStack_1ec;
              local_170[iVar19] = fStack_1e8;
              local_160[iVar19] = fStack_1e4;
              *(undefined1 *)(iVar16 + 0x1ed8 + iVar14) = 1;
              iVar17 = (iVar16 * 3 + 0xf6) * 0x10;
              pfVar21 = (float *)(iVar17 + iVar14);
              *pfVar21 = fStack_1ec;
              pfVar21[1] = fStack_1ec;
              pfVar21[2] = fStack_1ec;
              pfVar21[3] = fStack_1ec;
              pfVar21 = (float *)(iVar17 + 0x10 + iVar14);
              *pfVar21 = fStack_1e8;
              pfVar21[1] = fStack_1e8;
              pfVar21[2] = fStack_1e8;
              pfVar21[3] = fStack_1e8;
              pfVar21 = (float *)(iVar17 + 0x20 + iVar14);
              *pfVar21 = fStack_1e4;
              pfVar21[1] = fStack_1e4;
              pfVar21[2] = fStack_1e4;
              pfVar21[3] = fStack_1e4;
              iVar17 = (iVar16 * 3 + 0x171) * 0x10;
              pfVar21 = (float *)(iVar17 + iVar14);
              *pfVar21 = fStack_1f8;
              pfVar21[1] = fStack_1f8;
              pfVar21[2] = fStack_1f8;
              pfVar21[3] = fStack_1f8;
              pfVar21 = (float *)(iVar17 + 0x10 + iVar14);
              *pfVar21 = fStack_1f4;
              pfVar21[1] = fStack_1f4;
              pfVar21[2] = fStack_1f4;
              pfVar21[3] = fStack_1f4;
              pfVar21 = (float *)(iVar17 + 0x20 + iVar14);
              *pfVar21 = fStack_1f0;
              pfVar21[1] = fStack_1f0;
              pfVar21[2] = fStack_1f0;
              pfVar21[3] = fStack_1f0;
              iVar17 = iVar16 * 0x30;
              pfVar21 = (float *)(iVar17 + iVar14);
              *pfVar21 = local_1c8;
              pfVar21[1] = local_1c8;
              pfVar21[2] = local_1c8;
              pfVar21[3] = local_1c8;
              pfVar21 = (float *)(iVar17 + 0x10 + iVar14);
              *pfVar21 = local_1c4;
              pfVar21[1] = local_1c4;
              pfVar21[2] = local_1c4;
              pfVar21[3] = local_1c4;
              iVar17 = iVar17 + iVar14;
              *(float *)(iVar17 + 0x20) = local_1c0;
              *(float *)(iVar17 + 0x24) = local_1c0;
              *(float *)(iVar17 + 0x28) = local_1c0;
              *(float *)(iVar17 + 0x2c) = local_1c0;
              iVar16 = (iVar16 * 3 + 0x7b) * 0x10;
              pfVar21 = (float *)(iVar16 + iVar14);
              *pfVar21 = local_1d4;
              pfVar21[1] = local_1d4;
              pfVar21[2] = local_1d4;
              pfVar21[3] = local_1d4;
              iVar16 = iVar16 + iVar14;
              *(float *)(iVar16 + 0x10) = local_1d0;
              *(float *)(iVar16 + 0x14) = local_1d0;
              *(float *)(iVar16 + 0x18) = local_1d0;
              *(float *)(iVar16 + 0x1c) = local_1d0;
              auVar30._4_4_ = local_1cc;
              auVar30._0_4_ = local_1cc;
              auVar30._8_4_ = local_1cc;
              auVar30._12_4_ = local_1cc;
              *(undefined1 (*) [16])(iVar16 + 0x20) = auVar30;
              *(int *)(iVar14 + 0x1ec4) = *(int *)(iVar14 + 0x1ec4) + 1;
              if (*(int *)(param_1 + 0x4c) < *(int *)(iVar14 + 0x1ec4)) {
                *(undefined4 *)(iVar14 + 0x1ec4) = 0;
              }
              iVar16 = *(int *)(iVar14 + 0x1ec0) + 1;
              if (*(int *)(param_1 + 0x4c) < iVar16) {
                iVar16 = *(int *)(param_1 + 0x4c);
              }
              *(int *)(iVar14 + 0x1ec0) = iVar16;
              fVar18 = fStack_108;
              fVar55 = local_1a0[0];
              fVar56 = local_1a0[1];
              fVar57 = local_1a0[2];
              fVar58 = local_1a0[3];
              fVar46 = local_1b0[0];
              fVar47 = local_1b0[1];
              fVar48 = local_1b0[2];
              fVar49 = local_1b0[3];
            }
            iVar19 = iVar19 + 1;
          } while (iVar19 < 4);
        }
        bVar2 = DAT_10532658 == local_170[1];
        bVar5 = DAT_10532658 == local_170[2];
        bVar8 = DAT_10532658 == local_170[3];
        bVar3 = DAT_10532654 == local_180[1];
        bVar6 = DAT_10532654 == local_180[2];
        bVar9 = DAT_10532654 == local_180[3];
        bVar4 = DAT_1053265c == local_160[1];
        bVar7 = DAT_1053265c == local_160[2];
        bVar10 = DAT_1053265c == local_160[3];
        fVar46 = (fVar46 - local_180[0]) * local_a0;
        fVar47 = (fVar47 - local_180[1]) * fStack_9c;
        fVar48 = (fVar48 - local_180[2]) * fStack_98;
        fVar49 = (fVar49 - local_180[3]) * fStack_94;
        fVar26 = (fVar55 - local_170[0]) * local_90;
        fVar31 = (fVar56 - local_170[1]) * fStack_8c;
        fVar32 = (fVar57 - local_170[2]) * fStack_88;
        fVar33 = (fVar58 - local_170[3]) * fStack_84;
        auVar35._0_4_ = fVar46 * fVar46;
        auVar35._4_4_ = fVar47 * fVar47;
        auVar35._8_4_ = fVar48 * fVar48;
        auVar35._12_4_ = fVar49 * fVar49;
        fVar55 = (local_190[0] - local_160[0]) * local_80;
        fVar56 = (local_190[1] - local_160[1]) * fStack_7c;
        fVar57 = (local_190[2] - local_160[2]) * fStack_78;
        fVar58 = (local_190[3] - local_160[3]) * fStack_74;
        auVar38._0_4_ = (float)local_e0._0_4_ + 1.1920929e-07;
        auVar38._4_4_ = (float)local_e0._4_4_ + 1.1920929e-07;
        auVar38._8_4_ = fStack_d8 + 1.1920929e-07;
        auVar38._12_4_ = fStack_d4 + 1.1920929e-07;
        auVar12._4_4_ = fVar31 * fVar31 + auVar35._4_4_ + fVar56 * fVar56;
        auVar12._0_4_ = fVar26 * fVar26 + auVar35._0_4_ + fVar55 * fVar55;
        auVar12._8_4_ = fVar32 * fVar32 + auVar35._8_4_ + fVar57 * fVar57;
        auVar12._12_4_ = fVar33 * fVar33 + auVar35._12_4_ + fVar58 * fVar58;
        auVar50 = sqrtps(auVar35,auVar12);
        auVar36._0_4_ = auVar50._0_4_ + local_c0;
        auVar36._4_4_ = auVar50._4_4_ + fStack_bc;
        auVar36._8_4_ = auVar50._8_4_ + fStack_b8;
        auVar36._12_4_ = auVar50._12_4_ + fStack_b4;
        auVar50 = divps(auVar36,auVar38);
        *local_1dc = (float)(~-(uint)((DAT_10532658 == local_170[0] || DAT_10532654 == local_180[0])
                                     || DAT_1053265c == local_160[0]) & auVar50._0_4_ &
                             local_70._0_4_ | ~local_70._0_4_ & (uint)*local_1dc);
        local_1dc[1] = (float)(~-(uint)((bVar2 || bVar3) || bVar4) & auVar50._4_4_ & local_70._4_4_
                              | ~local_70._4_4_ & (uint)local_1dc[1]);
        local_1dc[2] = (float)(~-(uint)((bVar5 || bVar6) || bVar7) & auVar50._8_4_ & local_70._8_4_
                              | ~local_70._8_4_ & (uint)local_1dc[2]);
        local_1dc[3] = (float)(~-(uint)((bVar8 || bVar9) || bVar10) & auVar50._12_4_ &
                               local_70._12_4_ | ~local_70._12_4_ & (uint)local_1dc[3]);
        auVar50 = local_b0;
      }
      local_1dc = (float *)((int)local_1dc + (int)local_1bc);
      local_214 = local_214 + uVar15 * 0xc;
      local_1e0 = local_1e0 + uVar15 * 0xc;
    } while (param_4 != 0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10306620(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  char local_fd;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 local_b0 [8];
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70 [4];
  float fStack_60;
  float fStack_50;
  int iStack_40;
  undefined1 auStack_30 [16];
  undefined1 local_20 [16];
  
  if (((*(float *)(param_1 + 0x38) != DAT_105ebd0c) || (*(float *)(param_1 + 0x3c) != DAT_105ebd10))
     || (local_fd = '\0', *(float *)(param_1 + 0x40) != DAT_105ebd14)) {
    local_fd = '\x01';
  }
  if (*(char *)(param_1 + 0x48) == '\0') {
    if (param_4 != 0) {
      do {
        iVar7 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
        param_4 = param_4 + -1;
        pfVar1 = (float *)(*(int *)(param_2 + 0xc4) +
                          (*(int *)(param_2 + 0x174) * iVar7 + (param_3 & 3)) * 4);
        pfVar2 = (float *)(*(int *)(param_2 + 200) +
                          (*(int *)(param_2 + 0x178) * iVar7 + (param_3 & 3)) * 4);
        if (*pfVar2 != -1.0) {
          local_d0 = *pfVar1;
          local_a0 = *(float *)(param_1 + 0x2c);
          local_c0 = pfVar1[4];
          local_90 = *(float *)(param_1 + 0x30);
          fVar5 = pfVar1[8];
          local_80 = *(float *)(param_1 + 0x34);
          local_b0._4_4_ = fVar5;
          local_b0._0_4_ = fVar5;
          fStack_a8 = fVar5;
          fStack_a4 = fVar5;
          fStack_cc = local_d0;
          fStack_c8 = local_d0;
          fStack_c4 = local_d0;
          fStack_bc = local_c0;
          fStack_b8 = local_c0;
          fStack_b4 = local_c0;
          fStack_9c = local_a0;
          fStack_98 = local_a0;
          fStack_94 = local_a0;
          fStack_8c = local_90;
          fStack_88 = local_90;
          fStack_84 = local_90;
          fStack_7c = local_80;
          fStack_78 = local_80;
          fStack_74 = local_80;
          (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x34))
                    (*(undefined4 *)(param_1 + 0x44),&local_d0,local_70,0);
          if (local_fd == '\0') {
            if (iStack_40 != -1) goto LAB_10306aa9;
LAB_10306a7b:
            cVar6 = *(char *)(param_1 + 0x49);
LAB_10306a7f:
            if (cVar6 == '\0') goto LAB_10306a89;
          }
          else {
            if (((iStack_40 == -1) || (local_70[0] != *(float *)(param_1 + 0x38))) ||
               ((fStack_60 != *(float *)(param_1 + 0x3c) ||
                (fStack_50 != *(float *)(param_1 + 0x40))))) goto LAB_10306a7b;
LAB_10306aa9:
            if (*(char *)(param_1 + 0x49) != '\0') {
              cVar6 = local_fd;
              goto LAB_10306a7f;
            }
          }
          *pfVar2 = -1.0;
        }
LAB_10306a89:
        param_3 = param_3 + 1;
      } while (param_4 != 0);
    }
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 0x38);
    local_20._4_4_ = uVar4;
    local_20._0_4_ = uVar4;
    local_20._8_4_ = uVar4;
    local_20._12_4_ = uVar4;
    if (param_4 != 0) {
      do {
        iVar7 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
        uVar8 = param_3 & 3;
        pfVar1 = (float *)(*(int *)(param_2 + 0xc4) +
                          (*(int *)(param_2 + 0x174) * iVar7 + uVar8) * 4);
        param_4 = param_4 + -1;
        pfVar2 = (float *)(*(int *)(param_2 + 0xcc) +
                          (*(int *)(param_2 + 0x17c) * iVar7 + uVar8) * 4);
        pfVar3 = (float *)(*(int *)(param_2 + 200) + (*(int *)(param_2 + 0x178) * iVar7 + uVar8) * 4
                          );
        if (*pfVar3 != -1.0) {
          local_d0 = *pfVar1;
          local_c0 = pfVar1[4];
          local_b0._4_4_ = pfVar1[8];
          fVar5 = local_d0 - *pfVar2;
          fStack_84 = local_c0 - pfVar2[4];
          fStack_74 = (float)local_b0._4_4_ - pfVar2[8];
          auVar12._0_4_ = fStack_74 * fStack_74;
          auVar12._4_4_ = fStack_74 * fStack_74;
          auVar12._8_4_ = fStack_74 * fStack_74;
          auVar12._12_4_ = fStack_74 * fStack_74;
          auVar10._0_4_ = fVar5 * fVar5 + fStack_84 * fStack_84 + auVar12._0_4_;
          auVar10._4_4_ = fVar5 * fVar5 + fStack_84 * fStack_84 + auVar12._4_4_;
          auVar10._8_4_ = fVar5 * fVar5 + fStack_84 * fStack_84 + auVar12._8_4_;
          auVar10._12_4_ = fVar5 * fVar5 + fStack_84 * fStack_84 + auVar12._12_4_;
          auVar12 = sqrtps(auVar12,auVar10);
          auVar12 = divps(auVar12,local_20);
          auVar10 = rsqrtps(auVar10,auVar10);
          local_a0 = auVar10._0_4_;
          local_90 = fStack_84 * local_a0;
          fStack_9c = auVar10._4_4_;
          fStack_8c = fStack_84 * fStack_9c;
          fStack_98 = auVar10._8_4_;
          fStack_88 = fStack_84 * fStack_98;
          fStack_94 = auVar10._12_4_;
          fStack_84 = fStack_84 * fStack_94;
          local_80 = fStack_74 * local_a0;
          fStack_7c = fStack_74 * fStack_9c;
          fStack_78 = fStack_74 * fStack_98;
          fStack_74 = fStack_74 * fStack_94;
          local_b0._0_4_ = local_b0._4_4_;
          fStack_a8 = (float)local_b0._4_4_;
          fStack_a4 = (float)local_b0._4_4_;
          local_a0 = local_a0 * fVar5;
          fStack_9c = fStack_9c * fVar5;
          fStack_98 = fStack_98 * fVar5;
          fStack_94 = fStack_94 * fVar5;
          fStack_cc = local_d0;
          fStack_c8 = local_d0;
          fStack_c4 = local_d0;
          fStack_bc = local_c0;
          fStack_b8 = local_c0;
          fStack_b4 = local_c0;
          (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x34))
                    (*(undefined4 *)(param_1 + 0x44),&local_d0,local_70,0);
          bVar9 = iStack_40 != -1;
          if (local_fd != '\0') {
            if (((!bVar9) || (local_70[0] != *(float *)(param_1 + 0x38))) ||
               ((fStack_60 != *(float *)(param_1 + 0x3c) ||
                (fStack_50 != *(float *)(param_1 + 0x40))))) {
              bVar9 = false;
            }
            else {
              bVar9 = true;
            }
          }
          if (*(char *)(param_1 + 0x4a) == '\0') {
            if (!bVar9) goto LAB_103068db;
            if (*(char *)(param_1 + 0x49) != '\0') goto LAB_103068e9;
LAB_103068e1:
            local_e0 = -1.0;
          }
          else {
            if (!bVar9) {
LAB_103068db:
              if (*(char *)(param_1 + 0x49) == '\0') goto LAB_103068e9;
              goto LAB_103068e1;
            }
            local_e0 = auVar12._0_4_;
            fStack_dc = auVar12._4_4_;
            fStack_d8 = auVar12._8_4_;
            fStack_d4 = auVar12._12_4_;
            auVar11._0_4_ = local_e0 + 1.1920929e-07;
            auVar11._4_4_ = fStack_dc + 1.1920929e-07;
            auVar11._8_4_ = fStack_d8 + 1.1920929e-07;
            auVar11._12_4_ = fStack_d4 + 1.1920929e-07;
            auVar10 = divps(auStack_30,auVar11);
            local_e0 = auVar10._0_4_;
            if (*pfVar3 <= local_e0) {
              local_e0 = *pfVar3;
            }
          }
          *pfVar3 = local_e0;
        }
LAB_103068e9:
        param_3 = param_3 + 1;
        if (param_4 == 0) {
          return;
        }
      } while( true );
    }
  }
  return;
}



void __thiscall FUN_10306c10(int *param_1,int param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  
  if (param_4 != 0) {
    do {
      param_4 = param_4 + -1;
      iVar4 = (**(code **)(*param_1 + 0x7c))();
      fVar1 = (float)param_1[0xe];
      fVar2 = (float)param_1[0xf];
      iVar5 = param_3 + ((int)param_3 >> 0x1f & 3U);
      iVar3 = *(int *)(param_2 + 0x174 + iVar4 * 4);
      iVar4 = *(int *)(param_2 + 0xc4 + iVar4 * 4);
      uVar6 = param_3 & 3;
      *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 1;
      fVar7 = (float10)FUN_10363fc0();
      param_3 = param_3 + 1;
      *(float *)(iVar4 + ((iVar5 >> 2) * iVar3 + uVar6) * 4) =
           (float)(fVar7 * ((float10)fVar2 - (float10)fVar1) + (float10)fVar1 +
                  (float10)(float)param_1[0x10]);
    } while (param_4 != 0);
  }
  return;
}



undefined4 __fastcall FUN_10306cd0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



void __thiscall FUN_10306d40(int *param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  if ((char)param_1[0x12] == '\0') {
    if (param_4 != 0) {
      do {
        param_4 = param_4 + -1;
        iVar6 = (**(code **)(*param_1 + 0x7c))();
        fVar2 = (float)param_1[0xe];
        fVar3 = (float)param_1[0xf];
        pfVar1 = (float *)(*(int *)(param_2 + 0xc4 + iVar6 * 4) +
                          (((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) *
                           *(int *)(param_2 + 0x174 + iVar6 * 4) + (param_3 & 3)) * 4);
        *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 1;
        fVar7 = (float10)FUN_10363fc0();
        param_3 = param_3 + 1;
        *pfVar1 = (float)(fVar7 * ((float10)fVar3 - (float10)fVar2) + (float10)fVar2 +
                          (float10)*pfVar1 + (float10)(float)param_1[0x10]);
      } while (param_4 != 0);
      return;
    }
  }
  else {
    while (param_4 != 0) {
      param_4 = param_4 + -1;
      iVar6 = (**(code **)(*param_1 + 0x7c))();
      fVar2 = (float)param_1[0xe];
      fVar3 = (float)param_1[0xf];
      iVar4 = *(int *)(param_2 + 600);
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4 + iVar6 * 4) +
                        (((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) *
                         *(int *)(param_2 + 0x174 + iVar6 * 4) + (param_3 & 3)) * 4);
      iVar5 = *(int *)(param_2 + 0x254);
      iVar6 = iVar5 + 1;
      *(int *)(param_2 + 0x254) = iVar6;
      fVar7 = (float10)FUN_10363fc0();
      fVar7 = fVar7 * ((float10)fVar3 - (float10)fVar2) + (float10)fVar2 +
              (float10)(float)param_1[0x10];
      *(int *)(param_2 + 0x254) = iVar5 + 2;
      if (0.0 <= (*(float *)(&DAT_10520600 + (iVar4 + iVar6 & 0xfffU) * 4) +
                 *(float *)(&DAT_10520600 + (iVar4 + iVar6 & 0xfffU) * 4)) - 1.0) {
        fVar7 = -fVar7;
      }
      param_3 = param_3 + 1;
      *pfVar1 = (float)(fVar7 + (float10)*pfVar1);
    }
  }
  return;
}



undefined4 __fastcall FUN_10306ef0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



void __thiscall FUN_103074d0(int param_1,int param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  if (param_4 != 0) {
    do {
      fVar1 = *(float *)(param_1 + 0x34);
      fVar2 = *(float *)(param_1 + 0x38);
      *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 1;
      param_4 = param_4 + -1;
      fVar5 = (float10)FUN_10363fc0();
      iVar3 = param_3 + ((int)param_3 >> 0x1f & 3U);
      uVar4 = param_3 & 3;
      param_3 = param_3 + 1;
      *(float *)(*(int *)(param_2 + 0xe0) + ((iVar3 >> 2) * *(int *)(param_2 + 400) + uVar4) * 4) =
           (float)(fVar5 * ((float10)fVar2 - (float10)fVar1) + (float10)fVar1);
    } while (param_4 != 0);
  }
  return;
}



void __thiscall
FUN_10307620(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,float *param_6)

{
  float *pfVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_34 = 0xffffffff;
  if (*(float *)(param_1 + 0x54) != 0.0) {
    iVar4 = *(int *)(param_2 + 0x84);
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x58) != *(int *)(param_1 + 0x5c))) {
      FUN_102e9fc0(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_2 + 0x24),&local_2c);
      local_30 = (param_6[2] - local_24) * (param_6[2] - local_24) +
                 (param_6[1] - local_28) * (param_6[1] - local_28) +
                 (*param_6 - local_2c) * (*param_6 - local_2c);
      fVar2 = *(float *)(param_1 + 0x58);
      local_20 = SQRT(local_30);
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      if ((!((NAN(fVar2) || NAN(local_20)) || fVar2 < local_20 == (fVar2 == local_20))) ||
         (*(int *)(param_2 + 0x58) == -1)) {
        (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x14))(&local_2c,&local_34);
        *(uint *)(param_2 + 0x5c) = local_34;
        *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x5c);
        *param_6 = local_2c;
        param_6[1] = local_28;
        param_6[2] = local_24;
      }
      else {
        local_34 = *(uint *)(param_2 + 0x5c);
      }
    }
    else {
      local_34 = *(uint *)(iVar4 + 0x5c);
    }
    bVar3 = *(byte *)(param_1 + 0x50);
    bVar5 = (byte)local_34;
    if (bVar3 <= (byte)local_34) {
      bVar5 = bVar3;
    }
    if (bVar5 < *(byte *)(param_1 + 0x4c)) {
      local_34 = CONCAT31(local_34._1_3_,*(byte *)(param_1 + 0x4c));
    }
    else if (bVar3 <= (byte)local_34) {
      local_34 = CONCAT31(local_34._1_3_,bVar3);
    }
    bVar3 = *(byte *)(param_1 + 0x51);
    bVar5 = local_34._1_1_;
    if (bVar3 <= local_34._1_1_) {
      bVar5 = bVar3;
    }
    if (bVar5 < *(byte *)(param_1 + 0x4d)) {
      local_34._0_2_ = CONCAT11(*(byte *)(param_1 + 0x4d),(byte)local_34);
    }
    else if (bVar3 <= local_34._1_1_) {
      local_34._0_2_ = CONCAT11(bVar3,(byte)local_34);
    }
    bVar3 = *(byte *)(param_1 + 0x52);
    bVar5 = local_34._2_1_;
    if (bVar3 <= local_34._2_1_) {
      bVar5 = bVar3;
    }
    if (bVar5 < *(byte *)(param_1 + 0x4e)) {
      local_34._0_3_ = CONCAT12(*(byte *)(param_1 + 0x4e),(undefined2)local_34);
      local_34 = (uint)(uint3)local_34;
    }
    else if (bVar3 <= local_34._2_1_) {
      local_34._0_3_ = CONCAT12(bVar3,(undefined2)local_34);
      local_34 = (uint)(uint3)local_34;
    }
  }
  if (param_4 != 0) {
    do {
      pfVar1 = (float *)(*(int *)(param_2 + 0xdc) +
                        (((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) *
                         *(int *)(param_2 + 0x18c) + (param_3 & 3)) * 4);
      iVar4 = *(int *)(param_2 + 0x254);
      *(int *)(param_2 + 0x254) = iVar4 + 1;
      param_4 = param_4 + -1;
      fVar2 = *(float *)(&DAT_10520600 + (*(int *)(param_2 + 600) + iVar4 & 0xfffU) * 4);
      *pfVar1 = (*(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2c)) * fVar2 +
                *(float *)(param_1 + 0x2c);
      pfVar1[4] = (*(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30)) * fVar2 +
                  *(float *)(param_1 + 0x30);
      pfVar1[8] = (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x34)) * fVar2 +
                  *(float *)(param_1 + 0x34);
      if (*(float *)(param_1 + 0x54) != 0.0) {
        *pfVar1 = ((float)(local_34 & 0xff) * 0.003921569 - *pfVar1) * *(float *)(param_1 + 0x54) +
                  *pfVar1;
        pfVar1[4] = ((float)(local_34 >> 8 & 0xff) * 0.003921569 - pfVar1[4]) *
                    *(float *)(param_1 + 0x54) + pfVar1[4];
        pfVar1[8] = ((float)(local_34 >> 0x10 & 0xff) * 0.003921569 - pfVar1[8]) *
                    *(float *)(param_1 + 0x54) + pfVar1[8];
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall
FUN_10307880(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,float *param_6)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  float *pfVar5;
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
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  uint local_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_cc = 0xffffffff;
  local_a0 = *(float *)(param_1 + 0x2c);
  local_90 = *(float *)(param_1 + 0x30);
  local_80 = *(float *)(param_1 + 0x34);
  local_c8 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2c);
  local_c4 = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30);
  fVar6 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x34);
  local_b4 = *(uint *)(param_2 + 0x18c) / 0xc;
  pfVar5 = (float *)(local_b4 * param_3 * 0x30 + *(int *)(param_2 + 0xdc));
  fVar7 = fVar6;
  fVar8 = fVar6;
  fVar9 = fVar6;
  local_c0 = fVar6;
  fStack_9c = local_a0;
  fStack_98 = local_a0;
  fStack_94 = local_a0;
  fStack_8c = local_90;
  fStack_88 = local_90;
  fStack_84 = local_90;
  fStack_7c = local_80;
  fStack_78 = local_80;
  fStack_74 = local_80;
  local_70 = local_c8;
  fStack_6c = local_c8;
  fStack_68 = local_c8;
  fStack_64 = local_c8;
  local_60 = local_c4;
  fStack_5c = local_c4;
  fStack_58 = local_c4;
  fStack_54 = local_c4;
  local_50 = fVar6;
  fStack_4c = fVar6;
  fStack_48 = fVar6;
  fStack_44 = fVar6;
  local_b8 = FUN_103509b0();
  uVar2 = local_b4;
  if (*(float *)(param_1 + 0x54) == 0.0) {
    for (; param_4 != 0; param_4 = param_4 + -1) {
      FUN_10350980(local_b8);
      *pfVar5 = local_70 * fVar6 + local_a0;
      pfVar5[1] = fStack_6c * fVar7 + fStack_9c;
      pfVar5[2] = fStack_68 * fVar8 + fStack_98;
      pfVar5[3] = fStack_64 * fVar9 + fStack_94;
      pfVar5[4] = local_60 * fVar6 + local_90;
      pfVar5[5] = fStack_5c * fVar7 + fStack_8c;
      pfVar5[6] = fStack_58 * fVar8 + fStack_88;
      pfVar5[7] = fStack_54 * fVar9 + fStack_84;
      pfVar5[8] = local_50 * fVar6 + local_80;
      pfVar5[9] = fStack_4c * fVar7 + fStack_7c;
      pfVar5[10] = fStack_48 * fVar8 + fStack_78;
      pfVar5[0xb] = fStack_44 * fVar9 + fStack_74;
      pfVar5 = pfVar5 + uVar2 * 0xc;
    }
    goto LAB_10307c81;
  }
  iVar1 = *(int *)(param_2 + 0x84);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x58) != *(int *)(param_1 + 0x5c))) {
    FUN_102e9fc0(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_2 + 0x24),&local_c8);
    local_bc = (param_6[1] - local_c4) * (param_6[1] - local_c4) +
               (param_6[2] - local_c0) * (param_6[2] - local_c0) +
               (*param_6 - local_c8) * (*param_6 - local_c8);
    fVar6 = *(float *)(param_1 + 0x58);
    local_b0 = SQRT(local_bc);
    fStack_ac = 0.0;
    fStack_a8 = 0.0;
    fStack_a4 = 0.0;
    if ((!((NAN(fVar6) || NAN(local_b0)) || fVar6 < local_b0 == (fVar6 == local_b0))) ||
       (*(int *)(param_2 + 0x58) == -1)) {
      (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x14))(&local_c8,&local_cc);
      *(uint *)(param_2 + 0x5c) = local_cc;
      *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x5c);
      *param_6 = local_c8;
      param_6[1] = local_c4;
      param_6[2] = local_c0;
    }
    else {
      local_cc = *(uint *)(param_2 + 0x5c);
    }
  }
  else {
    local_cc = *(uint *)(iVar1 + 0x5c);
  }
  uVar2 = local_b4;
  bVar3 = *(byte *)(param_1 + 0x50);
  bVar4 = (byte)local_cc;
  if (bVar3 <= (byte)local_cc) {
    bVar4 = bVar3;
  }
  if (bVar4 < *(byte *)(param_1 + 0x4c)) {
    local_cc = CONCAT31(local_cc._1_3_,*(byte *)(param_1 + 0x4c));
  }
  else if (bVar3 <= (byte)local_cc) {
    local_cc = CONCAT31(local_cc._1_3_,bVar3);
  }
  bVar3 = *(byte *)(param_1 + 0x51);
  bVar4 = local_cc._1_1_;
  if (bVar3 <= local_cc._1_1_) {
    bVar4 = bVar3;
  }
  if (bVar4 < *(byte *)(param_1 + 0x4d)) {
    local_cc._0_2_ = CONCAT11(*(byte *)(param_1 + 0x4d),(byte)local_cc);
  }
  else if (bVar3 <= local_cc._1_1_) {
    local_cc._0_2_ = CONCAT11(bVar3,(byte)local_cc);
  }
  bVar3 = *(byte *)(param_1 + 0x52);
  bVar4 = local_cc._2_1_;
  if (bVar3 <= local_cc._2_1_) {
    bVar4 = bVar3;
  }
  if (bVar4 < *(byte *)(param_1 + 0x4e)) {
    bVar3 = *(byte *)(param_1 + 0x4e);
LAB_10307ad0:
    local_cc._0_3_ = CONCAT12(bVar3,(undefined2)local_cc);
    bVar4 = bVar3;
  }
  else {
    bVar4 = local_cc._2_1_;
    if (bVar3 <= local_cc._2_1_) goto LAB_10307ad0;
  }
  local_bc = (float)(uint)bVar4;
  local_c8 = (float)(local_cc & 0xff);
  local_c4 = (float)(local_cc >> 8 & 0xff);
  local_c0 = (float)(int)local_bc;
  local_40 = local_c8 * 0.003921569;
  fStack_3c = local_c8 * 0.003921569;
  fStack_38 = local_c8 * 0.003921569;
  fStack_34 = local_c8 * 0.003921569;
  local_30 = local_c4 * 0.003921569;
  fStack_2c = local_c4 * 0.003921569;
  fStack_28 = local_c4 * 0.003921569;
  fStack_24 = local_c4 * 0.003921569;
  fVar6 = *(float *)(param_1 + 0x54);
  local_20 = local_c0 * 0.003921569;
  fStack_1c = local_c0 * 0.003921569;
  fStack_18 = local_c0 * 0.003921569;
  fStack_14 = local_c0 * 0.003921569;
  fVar7 = fVar6;
  fVar8 = fVar6;
  fVar9 = fVar6;
  local_b0 = fVar6;
  fStack_ac = fVar6;
  fStack_a8 = fVar6;
  fStack_a4 = fVar6;
  for (; param_4 != 0; param_4 = param_4 + -1) {
    FUN_10350980(local_b8);
    fVar10 = local_70 * fVar6 + local_a0;
    fVar11 = fStack_6c * fVar7 + fStack_9c;
    fVar12 = fStack_68 * fVar8 + fStack_98;
    fVar13 = fStack_64 * fVar9 + fStack_94;
    fVar14 = local_60 * fVar6 + local_90;
    fVar15 = fStack_5c * fVar7 + fStack_8c;
    fVar16 = fStack_58 * fVar8 + fStack_88;
    fVar17 = fStack_54 * fVar9 + fStack_84;
    fVar18 = local_50 * fVar6 + local_80;
    fVar19 = fStack_4c * fVar7 + fStack_7c;
    fVar20 = fStack_48 * fVar8 + fStack_78;
    fVar21 = fStack_44 * fVar9 + fStack_74;
    fVar6 = (local_40 - fVar10) * local_b0 + fVar10;
    fVar7 = (fStack_3c - fVar11) * fStack_ac + fVar11;
    fVar8 = (fStack_38 - fVar12) * fStack_a8 + fVar12;
    fVar9 = (fStack_34 - fVar13) * fStack_a4 + fVar13;
    *pfVar5 = fVar6;
    pfVar5[1] = fVar7;
    pfVar5[2] = fVar8;
    pfVar5[3] = fVar9;
    pfVar5[4] = (local_30 - fVar14) * local_b0 + fVar14;
    pfVar5[5] = (fStack_2c - fVar15) * fStack_ac + fVar15;
    pfVar5[6] = (fStack_28 - fVar16) * fStack_a8 + fVar16;
    pfVar5[7] = (fStack_24 - fVar17) * fStack_a4 + fVar17;
    pfVar5[8] = (local_20 - fVar18) * local_b0 + fVar18;
    pfVar5[9] = (fStack_1c - fVar19) * fStack_ac + fVar19;
    pfVar5[10] = (fStack_18 - fVar20) * fStack_a8 + fVar20;
    pfVar5[0xb] = (fStack_14 - fVar21) * fStack_a4 + fVar21;
    pfVar5 = pfVar5 + uVar2 * 0xc;
  }
LAB_10307c81:
  FUN_10350a00(local_b8);
  return;
}



void __thiscall FUN_10307ca0(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  byte local_10;
  byte local_f;
  byte local_e;
  undefined1 local_d;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0xff;
  local_f = 0xff;
  local_e = 0xff;
  local_d = 0xff;
  if (param_4 != 0) {
    do {
      iVar5 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      pfVar1 = (float *)(*(int *)(param_2 + 0xdc) +
                        (*(int *)(param_2 + 0x18c) * iVar5 + (param_3 & 3)) * 4);
      param_4 = param_4 + -1;
      puVar2 = (undefined4 *)
               (*(int *)(param_2 + 0xc4) + (*(int *)(param_2 + 0x174) * iVar5 + (param_3 & 3)) * 4);
      local_c = *puVar2;
      local_8 = puVar2[4];
      local_4 = puVar2[8];
      (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x14))(&local_c,&local_10);
      bVar4 = *(byte *)(param_1 + 0x50);
      bVar6 = local_10;
      if (bVar4 <= local_10) {
        bVar6 = bVar4;
      }
      if (bVar6 < *(byte *)(param_1 + 0x4c)) {
        local_10 = *(byte *)(param_1 + 0x4c);
      }
      else if (bVar4 <= local_10) {
        local_10 = bVar4;
      }
      bVar4 = *(byte *)(param_1 + 0x51);
      bVar6 = local_f;
      if (bVar4 <= local_f) {
        bVar6 = bVar4;
      }
      if (bVar6 < *(byte *)(param_1 + 0x4d)) {
        local_f = *(byte *)(param_1 + 0x4d);
      }
      else if (bVar4 <= local_f) {
        local_f = bVar4;
      }
      bVar4 = *(byte *)(param_1 + 0x52);
      bVar6 = local_e;
      if (bVar4 <= local_e) {
        bVar6 = bVar4;
      }
      if (bVar6 < *(byte *)(param_1 + 0x4e)) {
        local_e = *(byte *)(param_1 + 0x4e);
      }
      else if (bVar4 <= local_e) {
        local_e = bVar4;
      }
      iVar5 = *(int *)(param_2 + 0x254);
      *(int *)(param_2 + 0x254) = iVar5 + 1;
      fVar3 = *(float *)(&DAT_10520600 + (*(int *)(param_2 + 600) + iVar5 & 0xfffU) * 4);
      param_3 = param_3 + 1;
      *pfVar1 = (*(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2c)) * fVar3 +
                *(float *)(param_1 + 0x2c);
      pfVar1[4] = (*(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30)) * fVar3 +
                  *(float *)(param_1 + 0x30);
      pfVar1[8] = (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x34)) * fVar3 +
                  *(float *)(param_1 + 0x34);
      *pfVar1 = ((float)local_10 * 0.003921569 - *pfVar1) * *(float *)(param_1 + 0x54) + *pfVar1;
      pfVar1[4] = ((float)local_f * 0.003921569 - pfVar1[4]) * *(float *)(param_1 + 0x54) +
                  pfVar1[4];
      pfVar1[8] = ((float)local_e * 0.003921569 - pfVar1[8]) * *(float *)(param_1 + 0x54) +
                  pfVar1[8];
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_10307ef0(int param_1,int param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  if (param_4 != 0) {
    do {
      fVar1 = *(float *)(param_1 + 0x2c);
      fVar2 = *(float *)(param_1 + 0x30);
      *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0x254) + 1;
      param_4 = param_4 + -1;
      fVar5 = (float10)FUN_10363fc0();
      iVar3 = param_3 + ((int)param_3 >> 0x1f & 3U);
      uVar4 = param_3 & 3;
      param_3 = param_3 + 1;
      *(float *)(*(int *)(param_2 + 0xec) + ((iVar3 >> 2) * *(int *)(param_2 + 0x19c) + uVar4) * 4)
           = (float)(fVar5 * ((float10)fVar2 - (float10)fVar1) + (float10)fVar1);
    } while (param_4 != 0);
  }
  return;
}



undefined8 FUN_10308260(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = __allshl();
  lVar2 = __allshl();
  return CONCAT44((uint)((ulonglong)(lVar1 + -1) >> 0x20) & ~(uint)((ulonglong)(lVar2 + -1) >> 0x20)
                  ,(uint)(lVar1 + -1) & ~(uint)(lVar2 + -1));
}



undefined8 __fastcall FUN_10308320(int param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = __allshl();
  uVar2 = (uint)(lVar3 + -1);
  uVar1 = (uint)((ulonglong)(lVar3 + -1) >> 0x20);
  if (*(char *)(param_1 + 0x48) == '\0') {
    lVar3 = __allshl();
    return CONCAT44(~uVar1 & (uint)((ulonglong)(lVar3 + -1) >> 0x20),~uVar2 & (uint)(lVar3 + -1));
  }
  return CONCAT44(~uVar1,~uVar2);
}



ulonglong FUN_10308420(void)
