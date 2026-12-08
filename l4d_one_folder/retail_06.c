    return;
  }
  FUN_10052480(param_1[0x2d3],(int)register0x00000010 + -0x5c);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10053040(void)

{
  char *pcVar1;
  
  if ((_DAT_1054059c & 1) == 0) {
    _DAT_1054059c = _DAT_1054059c | 1;
    _DAT_10540580 = "flexsettinghdr_t";
    _DAT_10540588 = 0;
    _DAT_1054058c = 0;
    _DAT_10540590 = 0;
    _DAT_10540594 = 0;
    _DAT_10540598 = 0;
    pcVar1 = "flexsettinghdr_t";
    do {
      _DAT_10540584 = pcVar1;
      pcVar1 = _DAT_10540584 + 1;
    } while (*_DAT_10540584 != '\0');
    _DAT_10540584 = _DAT_10540584 + -0x103cd1e0;
    _atexit((_func_4879 *)&LAB_103a8440);
  }
  _DAT_104fed10 = 0;
  _DAT_104fed08 = 0xc;
  _DAT_104fed04 = &DAT_104fedfc;
  return &DAT_104fed04;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_100530c0(void)

{
  char *pcVar1;
  
  if ((_DAT_105405bc & 1) == 0) {
    _DAT_105405bc = _DAT_105405bc | 1;
    _DAT_105405a0 = "flexsetting_t";
    _DAT_105405a8 = 0;
    _DAT_105405ac = 0;
    _DAT_105405b0 = 0;
    _DAT_105405b4 = 0;
    _DAT_105405b8 = 0;
    pcVar1 = "flexsetting_t";
    do {
      _DAT_105405a4 = pcVar1;
      pcVar1 = _DAT_105405a4 + 1;
    } while (*_DAT_105405a4 != '\0');
    _DAT_105405a4 = _DAT_105405a4 + -0x103cd1d0;
    _atexit((_func_4879 *)&LAB_103a8450);
  }
  _DAT_104fed28 = 0;
  _DAT_104fed20 = 6;
  _DAT_104fed1c = &DAT_104ff10c;
  return &DAT_104fed1c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10053140(void)

{
  char *pcVar1;
  
  if ((_DAT_105405dc & 1) == 0) {
    _DAT_105405dc = _DAT_105405dc | 1;
    _DAT_105405c0 = "flexweight_t";
    _DAT_105405c8 = 0;
    _DAT_105405cc = 0;
    _DAT_105405d0 = 0;
    _DAT_105405d4 = 0;
    _DAT_105405d8 = 0;
    pcVar1 = "flexweight_t";
    do {
      _DAT_105405c4 = pcVar1;
      pcVar1 = _DAT_105405c4 + 1;
    } while (*_DAT_105405c4 != '\0');
    _DAT_105405c4 = _DAT_105405c4 + -0x103cd1c0;
    _atexit((_func_4879 *)&LAB_103a8460);
  }
  _DAT_104fed40 = 0;
  _DAT_104fed38 = 3;
  _DAT_104fed34 = &DAT_104ff2b4;
  return &DAT_104fed34;
}



undefined4 * __fastcall FUN_100531c0(undefined4 *param_1)

{
  FUN_10042fb0();
  *param_1 = &PTR_FUN_103cd444;
  param_1[1] = &PTR_FUN_103cd394;
  param_1[2] = &PTR_LAB_103cd358;
  param_1[3] = &PTR_LAB_103cd340;
  param_1[0x176] = &PTR_FUN_103cd338;
  param_1[0x259] = &PTR_FUN_103cc530;
  param_1[0x25b] = 0;
  *(undefined2 *)(param_1 + 0x25c) = 0;
  *(undefined2 *)((int)param_1 + 0x972) = 0;
  *(undefined2 *)(param_1 + 0x25d) = 0;
  *(undefined2 *)((int)param_1 + 0x976) = 0x10;
  FUN_1004ae50(4);
  param_1[0x262] = 0;
  param_1[0x25f] = 0;
  param_1[0x263] = "C_BaseFlex::m_iv_viewtarget";
  param_1[0x25a] = 0;
  *(undefined1 *)(param_1 + 0x260) = 1;
  *(undefined1 *)((int)param_1 + 0x981) = 0;
  param_1[0x25e] = 0;
  param_1[0x261] = 0;
  param_1[0x259] = &PTR_FUN_103cc7a8;
  FUN_10047630(1);
  param_1[0x2c4] = &PTR_FUN_103c96bc;
  param_1[0x2c6] = 0;
  *(undefined2 *)(param_1 + 0x2c7) = 0;
  *(undefined2 *)((int)param_1 + 0xb1e) = 0;
  *(undefined2 *)(param_1 + 0x2c8) = 0;
  *(undefined2 *)((int)param_1 + 0xb22) = 0x10;
  FUN_1014f960(4);
  param_1[0x2cd] = 0;
  param_1[0x2ca] = 0;
  param_1[0x2ce] = "C_BaseFlex:m_iv_flexWeight";
  param_1[0x2c5] = 0;
  *(undefined1 *)(param_1 + 0x2cb) = 1;
  *(undefined1 *)((int)param_1 + 0xb2d) = 0;
  param_1[0x2c9] = 0;
  param_1[0x2cc] = 0;
  param_1[0x2c4] = &PTR_FUN_103cd2a8;
  FUN_100354c0(0x60);
  param_1[0x2d0] = 0;
  param_1[0x2d1] = 0;
  param_1[0x2d2] = 0;
  param_1[0x2d3] = 0;
  param_1[0x2d4] = 0;
  param_1[0x2d5] = 0;
  param_1[0x2d6] = 0;
  param_1[0x2d7] = 0;
  param_1[0x2d8] = 0;
  param_1[0x2d9] = 0;
  param_1[0x2da] = &LAB_1014d7c0;
  param_1[0x2db] = 0;
  param_1[0x2dc] = 0;
  param_1[0x2dd] = 0;
  *(undefined2 *)(param_1 + 0x2de) = 0xffff;
  *(undefined2 *)(param_1 + 0x2df) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xb7a) = 0;
  *(undefined2 *)((int)param_1 + 0xb7e) = 0xffff;
  param_1[0x2e0] = param_1[0x2db];
  param_1[0x2ed] = 0;
  param_1[0x2ee] = 0;
  param_1[0x2ef] = 0;
  param_1[0x2f0] = 0;
  param_1[0x2f1] = 0;
  param_1[0x2f2] = 0;
  param_1[0x2f3] = 0;
  param_1[0x2f4] = 0;
  param_1[0x2f5] = 0;
  param_1[0x2f6] = 0;
  FUN_1004eed0(param_1 + 0x256,param_1 + 0x259,0x11,0);
  FUN_10050ba0("phonemes");
  param_1[0x2e8] = 0;
  param_1[0x2e9] = 0xffffffff;
  return param_1;
}



undefined4 __thiscall FUN_100533b0(undefined4 param_1,byte param_2)

{
  FUN_10052bd0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10053410(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  iVar6 = param_2;
  iVar7 = 0;
  local_c = param_2;
  local_8 = 0;
  local_4 = 0;
  sVar3 = FUN_10052280(&local_c);
  if (sVar3 != -1) {
    FUN_10046ec0(local_4);
    return;
  }
  local_8 = *(uint *)(iVar6 + 0x60);
  local_4 = FUN_10001090(-(uint)((int)((ulonglong)local_8 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)local_8 * 4));
  FUN_102daf40(local_4,0,local_8 * 4);
  if (0 < *(int *)(iVar6 + 0x60)) {
    do {
      iVar1 = iVar7 * 4;
      uVar4 = FUN_10050d00(*(int *)(*(int *)(iVar6 + 100) + iVar1 + iVar6) + iVar6);
      iVar7 = iVar7 + 1;
      *(undefined4 *)(iVar1 + local_4) = uVar4;
    } while (iVar7 < *(int *)(iVar6 + 0x60));
  }
  FUN_10051b60(&local_c,&local_10,&param_2);
  uVar5 = FUN_10051d60();
  FUN_10052b60(uVar5 & 0xffff,local_10,param_2);
  *(short *)(param_1 + 0xb7a) = *(short *)(param_1 + 0xb7a) + 1;
  piVar2 = (int *)(*(int *)(param_1 + 0xb6c) + 8 + (uVar5 & 0xffff) * 0x14);
  if (piVar2 != (int *)0x0) {
    *piVar2 = local_c;
    FUN_10046ec0(piVar2[2]);
    iVar6 = FUN_10001090(-(uint)((int)((ulonglong)local_8 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)local_8 * 4));
    piVar2[2] = iVar6;
    FUN_102daf70(iVar6,local_4,local_8 * 4);
    piVar2[1] = local_8;
  }
  FUN_10046ec0(local_4);
  return;
}



undefined4 __thiscall FUN_10053570(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  local_c = param_2;
  uVar1 = FUN_10052280(&local_c);
  uVar1 = uVar1 & 0xffff;
  if (uVar1 == 0xffff) {
    uVar2 = FUN_10047280();
    uVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x24))(uVar2);
    Warning("Unable to find mapping for flexcontroller %i, settings %p on %i/%s\n",param_3,param_2,
            uVar2);
    FUN_10053410(param_2);
    uVar1 = FUN_10052280(&local_c);
    uVar1 = uVar1 & 0xffff;
    if (uVar1 == 0xffff) {
      Error("CBaseFlex::FlexControllerLocalToGlobal failed!\n");
    }
  }
  uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb6c) + 0x10 + uVar1 * 0x14) + param_3 * 4);
  FUN_10046ec0(local_4);
  return uVar2;
}



void FUN_10053630(int param_1,undefined4 param_2,float param_3,int param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  iVar4 = 0;
  if (0 < *(int *)(param_4 + 0x4c)) {
    iVar3 = 0;
    do {
      piVar6 = (int *)(*(int *)(param_4 + 0x50) + iVar3 + param_4);
      if ((piVar6 != (int *)0x0) &&
         (iVar2 = FUN_102da170(*piVar6 + (int)piVar6,param_2), iVar2 == 0)) break;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x18;
    } while (iVar4 < *(int *)(param_4 + 0x4c));
    if (iVar4 < *(int *)(param_4 + 0x4c)) {
      iVar4 = piVar6[2];
      if (((undefined4 *)(piVar6[5] + (int)piVar6) != (undefined4 *)0x0) && (0 < iVar4)) {
        puVar5 = (undefined4 *)(piVar6[5] + (int)piVar6);
        do {
          iVar3 = FUN_10053570(param_4,*puVar5);
          fVar1 = (float)puVar5[2] * param_3;
          if (fVar1 <= 1.0) {
            if (fVar1 < 0.0) {
              fVar1 = 0.0;
            }
          }
          else {
            fVar1 = 1.0;
          }
          iVar4 = iVar4 + -1;
          *(float *)(param_1 + iVar3 * 4) =
               (1.0 - fVar1) * *(float *)(param_1 + iVar3 * 4) + (float)puVar5[1] * fVar1;
          puVar5 = puVar5 + 3;
        } while (iVar4 != 0);
      }
    }
  }
  return;
}



undefined4 __thiscall FUN_100536f0(int param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined1 *puStack_120;
  undefined1 *puStack_11c;
  undefined4 local_10c [2];
  undefined1 local_104 [232];
  int iStack_1c;
  
  puStack_11c = (undefined1 *)param_3;
  puStack_120 = local_104;
  uStack_124 = 0x1005370a;
  FUN_102dafd0();
  puStack_128 = local_104;
  uStack_124 = 0x5c;
  FUN_102da9c0();
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xc) + iVar5 * 4);
      if (iVar1 != 0) {
        puStack_11c = local_104;
        uStack_124 = 0x10053735;
        puStack_120 = (undefined1 *)iVar1;
        iVar2 = FUN_102da170();
        if (iVar2 == 0) {
          if (param_2 != 0) {
            puStack_11c = *(undefined1 **)(iVar1 + 0x80);
            puStack_120 = (undefined1 *)0x10053773;
            FUN_10053410();
          }
          return *(undefined4 *)(iVar1 + 0x80);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x18));
  }
  if (param_4 != '\0') {
    puStack_11c = (undefined1 *)0x0;
    puStack_120 = (undefined1 *)0x0;
    uStack_124 = 0;
    puStack_128 = (undefined1 *)0x0;
    local_10c[0] = 0;
    iVar5 = *DAT_1054ca38;
    uVar3 = FUN_100a85f0("expressions/%s.vfe",local_104,&DAT_103cd9f0,local_10c);
    iVar5 = (**(code **)(iVar5 + 0x11c))(uVar3);
    if (iVar5 != 0) {
      puVar4 = (undefined1 *)FUN_10001090(0x84);
      puStack_128 = puVar4;
      FUN_102db010(puVar4,&uStack_124,0x80);
      *(undefined4 *)(puVar4 + 0x80) = 0;
      FUN_10231af0(*(undefined4 *)(param_1 + 0x18),&puStack_128);
      if (iStack_1c != 0) {
        FUN_10053410(*(undefined4 *)(puVar4 + 0x80));
      }
      return *(undefined4 *)(puVar4 + 0x80);
    }
  }
  return 0;
}



int __thiscall FUN_10053840(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint3 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  piVar4 = (int *)(param_2 + 0x44);
  do {
    piVar4[3] = 0;
    *(undefined1 *)(piVar4 + 2) = 0;
    if (*(char *)((int)piVar4 + -3) == '\0') {
      *(undefined1 *)((int)piVar4 + -3) = 1;
      iVar1 = FUN_100536f0(param_1,piVar4 + -0x11,0);
      *piVar4 = iVar1;
    }
    iVar1 = *piVar4;
    piVar4[1] = 0;
    if (iVar1 != 0) {
      if (((param_3 < 0) || (*(int *)(iVar1 + 0x58) <= param_3)) ||
         (iVar3 = *(int *)(*(int *)(iVar1 + 0x5c) + param_3 * 4 + iVar1), iVar3 == -1)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar1 + 0x50) + iVar3 * 0x18 + iVar1;
      }
      piVar4[1] = iVar3;
    }
    uVar2 = (uint3)((uint)iVar1 >> 8);
    if (((char)piVar4[-1] != '\0') && ((iVar1 == 0 || (piVar4[1] == 0)))) {
      return CONCAT31(uVar2,1);
    }
    if (piVar4[1] != 0) {
      *(undefined1 *)(piVar4 + 2) = 1;
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 0x15;
  } while (iVar5 < 3);
  return (uint)uVar2 << 8;
}



undefined4 __thiscall FUN_100538f0(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  cVar1 = FUN_10356bf0();
  if (cVar1 != '\0') {
    iVar2 = FUN_10356aa0();
    iVar3 = FUN_10356b20();
    if ((iVar2 != 0) && (iVar3 != 0)) {
      iVar2 = FUN_100536f0(param_1,iVar2,1);
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_1035b140();
        fVar4 = (float10)FUN_103589b0((float)fVar4);
        FUN_10053630(param_2,iVar3,(float)fVar4,iVar2,*(char *)(param_3 + 0x10) == '\0');
      }
    }
  }
  return 1;
}



undefined4 __thiscall
FUN_10053970(int *param_1,undefined4 param_2,char param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10356a30();
  switch(uVar1) {
  case 2:
    if (param_3 == '\0') {
      uVar1 = FUN_100538f0(param_2,param_4,param_5,param_6);
      return uVar1;
    }
    break;
  default:
    return 0;
  case 5:
    if (*(char *)(param_4 + 0x44) == '\0') {
      return 0;
    }
    break;
  case 7:
    if (*(char *)(param_4 + 0x44) == '\0') {
      return 0;
    }
    if (param_3 == '\0') {
      uVar1 = (**(code **)(*param_1 + 0x340))(param_4,param_5,param_6);
      return uVar1;
    }
    break;
  case 10:
    if (param_3 != '\0') {
      uVar1 = FUN_10052200(param_4,param_5,param_6);
      return uVar1;
    }
  }
  return 1;
}



void FUN_10053b00(int param_1,int param_2,int param_3,int param_4,float param_5)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  
  cVar3 = FUN_10053840(param_2,param_4);
  if (cVar3 == '\0') {
    FUN_10050c40(param_2,param_3);
    pfVar5 = (float *)(param_2 + 0x50);
    param_3 = 3;
    do {
      if (((((*(char *)(pfVar5 + -1) != '\0') && (*pfVar5 != 0.0)) &&
           (fVar2 = pfVar5[-3], -1 < param_4)) &&
          ((param_4 < *(int *)((int)fVar2 + 0x58) &&
           (iVar4 = *(int *)(*(int *)((int)fVar2 + 0x5c) + param_4 * 4 + (int)fVar2), iVar4 != -1)))
          ) && (iVar4 = *(int *)((int)fVar2 + 0x50) + iVar4 * 0x18 + (int)fVar2, iVar4 != 0)) {
        puVar6 = (undefined4 *)(*(int *)(iVar4 + 0x14) + iVar4);
        param_2 = *(int *)(iVar4 + 8);
        if ((puVar6 != (undefined4 *)0x0) && (0 < param_2)) {
          do {
            iVar4 = FUN_10053570(fVar2,*puVar6);
            pfVar1 = (float *)(puVar6 + 1);
            puVar6 = puVar6 + 3;
            param_2 = param_2 + -1;
            *(float *)(param_1 + iVar4 * 4) =
                 *pfVar1 * *pfVar5 * param_5 + *(float *)(param_1 + iVar4 * 4);
          } while (param_2 != 0);
        }
      }
      pfVar5 = pfVar5 + 0x15;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



void __thiscall
FUN_10053be0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,float param_6,float param_7,undefined4 param_8)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  
  if ((*(int *)(param_1 + 0x8d0) == 0) &&
     (iVar7 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar7 != 0)) {
    FUN_10036090();
  }
  piVar2 = *(int **)(param_1 + 0x8d0);
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    iVar7 = FUN_1035b180();
    iVar10 = 0;
    if (0 < iVar7) {
      do {
        pfVar8 = (float *)FUN_1015c8b0(iVar10);
        if ((*pfVar8 < param_6) && (param_6 < pfVar8[1])) {
          if ((*(uint *)(*piVar2 + 0x98) & 0x1000) == 0) {
            uVar3 = *(uint *)(param_1 + 0x658);
            if ((uVar3 & 0x400) == 0) {
              if ((uVar3 & 0x800) == 0) {
                if ((uVar3 & 0x1000) == 0) {
                  if ((uVar3 & 0x2000) == 0) goto LAB_10053d77;
                  iVar4 = *(int *)(DAT_105403cc + 0x30);
                  bVar13 = SBORROW4(iVar4,3);
                  bVar12 = iVar4 + -3 < 0;
                  bVar11 = iVar4 == 3;
                }
                else {
                  iVar4 = *(int *)(DAT_105403cc + 0x30);
                  bVar13 = SBORROW4(iVar4,2);
                  bVar12 = iVar4 + -2 < 0;
                  bVar11 = iVar4 == 2;
                }
              }
              else {
                iVar4 = *(int *)(DAT_105403cc + 0x30);
                bVar13 = SBORROW4(iVar4,1);
                bVar12 = iVar4 + -1 < 0;
                bVar11 = iVar4 == 1;
              }
            }
            else {
              bVar13 = false;
              bVar12 = *(int *)(DAT_105403cc + 0x30) < 0;
              bVar11 = *(int *)(DAT_105403cc + 0x30) == 0;
            }
            if (bVar11 || bVar13 != bVar12) goto LAB_10053d77;
          }
          if (iVar10 < iVar7 + -1) {
            pfVar9 = (float *)FUN_1015c8b0(iVar10 + 1);
            if (pfVar9 == (float *)0x0) {
              fVar1 = pfVar8[1] - *pfVar8;
              if (param_7 <= fVar1) {
                param_7 = fVar1;
              }
            }
            else {
              if (pfVar8[1] == *pfVar9) {
                fVar1 = pfVar9[1];
              }
              else {
                fVar1 = *pfVar9;
              }
              fVar1 = fVar1 - param_6;
              fVar5 = pfVar8[1] - *pfVar8;
              if (fVar5 <= fVar1) {
                fVar6 = fVar5;
              }
              else {
                fVar6 = fVar1;
              }
              if (fVar6 < param_7) {
              }
              else if (fVar5 <= fVar1) {
                param_7 = fVar5;
              }
              else {
                param_7 = fVar1;
              }
            }
          }
        }
LAB_10053d77:
        fVar5 = (*pfVar8 - param_6) * (1.0 / param_7);
        fVar1 = (pfVar8[1] - param_6) * (1.0 / param_7);
        if ((fVar5 < 1.0) && (0.0 < fVar1)) {
          if (1.0 < fVar1) {
            fVar1 = 1.0;
          }
          if (fVar5 < 0.0) {
            fVar5 = 0.0;
          }
          FUN_10053b00(param_2,param_3,param_4,*(undefined2 *)(pfVar8 + 2),fVar1 - fVar5,param_8);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar7);
    }
  }
  return;
}



void __thiscall FUN_10053e20(int param_1,undefined4 param_2,undefined4 param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  int local_c;
  
  if ((0 < *(short *)(param_1 + 0x690)) && (iVar4 = 0, 0 < *(short *)(param_1 + 0x690))) {
    local_c = 0;
    do {
      if ((((-1 < iVar4) && (iVar4 < *(short *)(param_1 + 0x690))) &&
          (pfVar1 = (float *)(local_c + 0x694 + param_1), pfVar1 != (float *)0x0)) &&
         ((*(char *)(pfVar1 + 2) == '\0' &&
          (iVar3 = (**(code **)(*DAT_1054ca0c + 0x40))(pfVar1[1]), iVar3 != 0)))) {
        fVar5 = (float10)(**(code **)(*DAT_1054ca0c + 0x44))(pfVar1[1]);
        fVar6 = (float10)*pfVar1;
        fVar7 = fVar5 + (float10)2.0;
        if ((NAN(fVar7) || NAN(fVar6)) || fVar7 < fVar6 == (fVar7 == fVar6)) {
          fVar6 = fVar6 - (float10)*(float *)(DAT_105401e4 + 0x2c);
          uVar2 = *(undefined4 *)(DAT_1054022c + 0x2c);
          fVar5 = (float10)FUN_1015ca70((float)fVar6,(float)fVar5);
          FUN_10053be0(param_3,param_2,(float)fVar5,iVar3,(float)fVar6,uVar2,0);
        }
      }
      iVar4 = iVar4 + 1;
      local_c = local_c + 0xc;
    } while (iVar4 < *(short *)(param_1 + 0x690));
  }
  return;
}



void __thiscall FUN_10053f50(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  if ((*(int *)(param_1 + 0x8d0) == 0) &&
     (iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar3 != 0)) {
    FUN_10036090();
  }
  if ((*(int **)(param_1 + 0x8d0) != (int *)0x0) && (**(int **)(param_1 + 0x8d0) != 0)) {
    if ((char)param_2 != '\0') {
      iVar4 = 0;
      iVar3 = FUN_1003a820();
      if (0 < iVar3) {
        do {
          fVar5 = (float10)FUN_10051130(iVar4);
          FUN_10051070(iVar4,(float)(fVar5 * (float10)0.95));
          iVar4 = iVar4 + 1;
          iVar3 = FUN_1003a820();
        } while (iVar4 < iVar3);
      }
    }
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0xb4c)) {
      iVar4 = 0;
      do {
        iVar1 = *(int *)(param_1 + 0xb40);
        cVar2 = FUN_10053970(param_3,param_2,iVar1 + iVar4,*(undefined4 *)(iVar1 + 4 + iVar4),
                             *(undefined4 *)(iVar1 + iVar4));
        if (cVar2 != '\0') {
          *(undefined1 *)(iVar1 + iVar4 + 0x10) = 1;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x48;
      } while (iVar3 < *(int *)(param_1 + 0xb4c));
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10054020(int param_1,undefined4 param_2)

{
  float fVar1;
  int *piVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float fStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar4 = FUN_1027a840();
  if (cVar4 != '\0') {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseFlex::GetToolRecordingState",0,
               "Tools",false,4);
    FUN_1003a680(param_2);
    if ((*(int *)(param_1 + 0x8d0) == 0) &&
       (iVar5 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar5 != 0)) {
      FUN_10036090();
    }
    piVar2 = *(int **)(param_1 + 0x8d0);
    if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (*(int *)(*piVar2 + 0x10c) != 0)) {
      FUN_10053f50(1,0);
      iVar5 = *piVar2;
      if ((*(int *)(*(int *)(iVar5 + 0x110) + 8 + iVar5) == -1) &&
         (iVar9 = 0, 0 < *(int *)(iVar5 + 0x10c))) {
        iVar10 = 0;
        do {
          iVar5 = *(int *)(iVar5 + 0x110) + iVar10 + iVar5;
          uVar6 = FUN_10050d00(*(int *)(iVar5 + 4) + iVar5);
          *(undefined4 *)(*(int *)(*piVar2 + 0x110) + iVar10 + 8 + *piVar2) = uVar6;
          iVar5 = *piVar2;
          iVar9 = iVar9 + 1;
          iVar10 = iVar10 + 0x14;
        } while (iVar9 < *(int *)(iVar5 + 0x10c));
      }
      _memset(&DAT_1053fbc0,0,DAT_105401c0 * 4);
      iVar5 = *piVar2;
      iVar9 = 0;
      if (0 < *(int *)(iVar5 + 0x10c)) {
        iVar10 = 0;
        pfVar11 = (float *)(param_1 + 0x990);
        do {
          iVar7 = *(int *)(iVar5 + 0x110) + iVar10;
          iVar8 = iVar7 + iVar5;
          iVar9 = iVar9 + 1;
          iVar10 = iVar10 + 0x14;
          *(float *)(&DAT_1053fbc0 + *(int *)(iVar8 + 8) * 4) =
               (*(float *)(iVar7 + 0x10 + iVar5) - *(float *)(iVar8 + 0xc)) * *pfVar11 +
               *(float *)(iVar8 + 0xc);
          iVar5 = *piVar2;
          pfVar11 = pfVar11 + 1;
        } while (iVar9 < *(int *)(iVar5 + 0x10c));
      }
      FUN_10053f50(0,&DAT_1053fbc0);
      if (*(int *)(param_1 + 0xb3c) != *(int *)(param_1 + 0xb88)) {
        *(int *)(param_1 + 0xb88) = *(int *)(param_1 + 0xb3c);
        *(float *)(param_1 + 0xb84) =
             *(float *)(DAT_105402bc + 0x2c) + *(float *)(PTR_DAT_10503500 + 0xc);
      }
      if (*(int *)(param_1 + 0xb8c) == -1) {
        uVar6 = FUN_10050d00("blink");
        *(undefined4 *)(param_1 + 0xb8c) = uVar6;
      }
      puVar3 = PTR_DAT_10503500;
      fVar13 = (float10)0;
      *(float *)(&DAT_1053fbc0 + *(int *)(param_1 + 0xb8c) * 4) = (float)fVar13;
      fVar12 = ((float10)1 / (float10)*(float *)(DAT_105402bc + 0x2c)) *
               ((float10)*(float *)(param_1 + 0xb84) - (float10)*(float *)(puVar3 + 0xc)) *
               (float10)1.5707963267948966;
      if ((fVar13 < fVar12) && (fVar12 = (float10)fcos(fVar12), fVar13 < fVar12)) {
        *(float *)(&DAT_1053fbc0 + *(int *)(param_1 + 0xb8c) * 4) =
             (float)(SQRT(fVar12) * (float10)2.0);
        iVar5 = *(int *)(param_1 + 0xb8c);
        if ((float10)1 < (float10)*(float *)(&DAT_1053fbc0 + iVar5 * 4)) {
          *(float *)(&DAT_1053fbc0 + iVar5 * 4) =
               (float)((float10)2.0 - (float10)*(float *)(&DAT_1053fbc0 + iVar5 * 4));
        }
      }
      FUN_10053e20(param_1 + 0xbdc,&DAT_1053fbc0);
      FUN_10051540(&uStack_c,piVar2,&DAT_1053fbc0);
      uStack_8 = *(undefined4 *)(param_1 + 0x95c);
      uStack_c = *(undefined4 *)(param_1 + 0x958);
      uStack_4 = *(undefined4 *)(param_1 + 0x960);
      if ((*(int *)(param_1 + 0xb90) != -1) && (*(int *)(param_1 + 0xb94) != -1)) {
        iVar9 = *piVar2;
        iVar5 = *(int *)(iVar9 + 0x110) + *(int *)(param_1 + 0xb90) * 0x14;
        iVar10 = *(int *)(iVar5 + 8 + iVar9);
        iVar5 = iVar5 + iVar9;
        iVar9 = *(int *)(iVar9 + 0x110) + *(int *)(param_1 + 0xb94) * 0x14 + iVar9;
        if ((iVar10 != -1) && (*(int *)(iVar9 + 8) != -1)) {
          fStack_14 = *(float *)(&DAT_1053fbc0 + iVar10 * 4);
          fVar13 = (float10)fStack_14;
          fVar1 = *(float *)(&DAT_1053fbc0 + *(int *)(iVar9 + 8) * 4);
          if (*(float *)(iVar5 + 0x10) != *(float *)(iVar5 + 0xc)) {
            fVar13 = (float10)FUN_10034630(fStack_14,*(undefined4 *)(iVar5 + 0xc),
                                           *(undefined4 *)(iVar5 + 0x10),0,0x3f800000);
            fStack_14 = (float)fVar13;
          }
          fVar12 = (float10)fVar1;
          if (*(float *)(iVar9 + 0x10) != *(float *)(iVar9 + 0xc)) {
            fVar12 = (float10)FUN_10034630(fVar1,*(undefined4 *)(iVar9 + 0xc),
                                           *(undefined4 *)(iVar9 + 0x10),0,0x3f800000);
            fVar13 = (float10)fStack_14;
          }
          *(float *)(&DAT_1053fbc0 + iVar10 * 4) = (float)fVar13;
          *(float *)(&DAT_1053fbc0 + *(int *)(iVar9 + 8) * 4) = (float)fVar12;
        }
      }
      iVar5 = *piVar2;
      iVar9 = 0;
      if (0 < *(int *)(iVar5 + 0x10c)) {
        iVar10 = 0;
        do {
          iVar7 = *(int *)(iVar5 + 0x110) + iVar10;
          iVar8 = iVar7 + iVar5;
          if (*(float *)(iVar7 + 0xc + iVar5) != *(float *)(iVar8 + 0x10)) {
            *(float *)(&DAT_1053fbc0 + *(int *)(iVar8 + 8) * 4) =
                 (*(float *)(&DAT_1053fbc0 + *(int *)(iVar8 + 8) * 4) - *(float *)(iVar8 + 0xc)) /
                 (*(float *)(iVar8 + 0x10) - *(float *)(iVar8 + 0xc));
          }
          iVar5 = *piVar2;
          iVar9 = iVar9 + 1;
          iVar10 = iVar10 + 0x14;
        } while (iVar9 < *(int *)(iVar5 + 0x10c));
      }
      if ((_DAT_105405f4 & 1) == 0) {
        _DAT_105405f4 = _DAT_105405f4 | 1;
      }
      _DAT_105405e8 = uStack_c;
      _DAT_105405e0 = DAT_105401c0;
      _DAT_105405ec = uStack_8;
      _DAT_105405f0 = uStack_4;
      _DAT_105405e4 = &DAT_1053fbc0;
      FUN_102defa0("baseflex",&DAT_105405e0);
    }
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  return;
}



void __thiscall
FUN_10054470(int *param_1,undefined4 param_2,void *param_3,void *param_4,void *param_5)

{
  float *pfVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  int unaff_EBX;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  undefined1 auStack_10 [16];
  
  if ((param_1[0x233] == 0) && (iVar2 = (**(code **)(*param_1 + 0x20))(), iVar2 != 0)) {
    FUN_10036090();
  }
  piVar5 = (int *)param_1[0x233];
  if (piVar5 == (int *)0x0) {
    return;
  }
  if (*piVar5 == 0) {
    return;
  }
  if (*(int *)(*piVar5 + 0x10c) == 0) {
    _memset(param_4,0,(int)param_3 * 4);
    if (param_5 == (void *)0x0) {
      return;
    }
    _memset(param_5,0,(int)param_3 * 4);
    return;
  }
  pvVar3 = *(void **)(*piVar5 + 0x104);
  if (param_1[0x2e8] == DAT_105401c4) {
    if ((int)param_3 < (int)pvVar3) {
      pvVar3 = param_3;
    }
    _memcpy(param_4,(void *)param_1[0x2ec],(int)pvVar3 * 4);
    if (param_5 != (void *)0x0) {
      _memcpy(param_5,(void *)param_1[0x2f1],(int)pvVar3 * 4);
    }
    iVar2 = *DAT_1054ca10;
    uVar4 = (**(code **)(*param_1 + 0x28))(param_1 + 0x2e9);
    uVar4 = FUN_10001e60(uVar4);
    (**(code **)(iVar2 + 8))(uVar4);
    return;
  }
  FUN_10053f50(1,0);
  iVar2 = *piVar5;
  if ((*(int *)(*(int *)(iVar2 + 0x110) + 8 + iVar2) == -1) &&
     (iVar9 = 0, 0 < *(int *)(iVar2 + 0x10c))) {
    iVar8 = 0;
    do {
      iVar2 = *(int *)(iVar2 + 0x110) + iVar8 + iVar2;
      uVar4 = FUN_10050d00(*(int *)(iVar2 + 4) + iVar2);
      *(undefined4 *)(*(int *)(*piVar5 + 0x110) + iVar8 + 8 + *piVar5) = uVar4;
      iVar2 = *piVar5;
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + 0x14;
    } while (iVar9 < *(int *)(iVar2 + 0x10c));
  }
  _memset(&DAT_1053fbc0,0,DAT_105401c0 * 4);
  iVar2 = *piVar5;
  iVar9 = 0;
  if (0 < *(int *)(iVar2 + 0x10c)) {
    iVar8 = 0;
    pfVar6 = (float *)(param_1 + 0x263);
    do {
      iVar2 = *(int *)(iVar2 + 0x110) + iVar2;
      pfVar7 = (float *)(iVar2 + 0x10 + iVar8);
      iVar2 = iVar2 + iVar8;
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + 0x14;
      *(float *)(&DAT_1053fbc0 + *(int *)(iVar2 + 8) * 4) =
           (*pfVar7 - *(float *)(iVar2 + 0xc)) * *pfVar6 + *(float *)(iVar2 + 0xc);
      iVar2 = *piVar5;
      pfVar6 = pfVar6 + 1;
    } while (iVar9 < *(int *)(iVar2 + 0x10c));
  }
  FUN_10053f50(0,&DAT_1053fbc0);
  if (param_1[0x2ce] != param_1[0x2e1]) {
    param_1[0x2e1] = param_1[0x2ce];
    param_1[0x2e0] = (int)(*(float *)(DAT_105402bc + 0x2c) + *(float *)(PTR_DAT_10503500 + 0xc));
  }
  fVar12 = (float10)0;
  fVar11 = (float10)1;
  if ((float10)*(float *)(DAT_105402bc + 0x2c) <= fVar12) {
    fVar10 = fVar12;
  }
  else {
    fVar10 = fVar11 / (float10)*(float *)(DAT_105402bc + 0x2c);
  }
  fVar10 = ((float10)(float)param_1[0x2e0] - (float10)*(float *)(PTR_DAT_10503500 + 0xc)) * fVar10 *
           (float10)1.5707963267948966;
  if (((fVar12 < fVar10) && (fVar10 = (float10)fcos(fVar10), fVar12 < fVar10)) && (fVar10 < fVar11))
  {
    fVar10 = SQRT(fVar10) * (float10)2.0;
    if ((fVar10 <= fVar11) || (fVar10 = (float10)2.0 - fVar10, fVar10 <= fVar11)) {
      if (fVar10 < fVar12) {
        fVar10 = fVar12;
      }
    }
    else {
      fVar10 = fVar11;
    }
    iVar2 = param_1[0x2e2];
    fVar10 = fVar10 + (float10)*(float *)(&DAT_1053fbc0 + iVar2 * 4);
    if (fVar10 <= fVar11) {
      if (fVar10 < fVar12) {
        fVar10 = (float10)0;
      }
      *(float *)(&DAT_1053fbc0 + iVar2 * 4) = (float)fVar10;
    }
    else {
      *(undefined4 *)(&DAT_1053fbc0 + iVar2 * 4) = 0x3f800000;
    }
  }
  fVar11 = (float10)(**(code **)(param_1[-1] + 0x338))
                              (*(undefined4 *)(&DAT_1053fbc0 + param_1[0x2e2] * 4));
  *(float *)(&DAT_1053fbc0 + param_1[0x2e2] * 4) = (float)fVar11;
  FUN_10053e20(param_1 + 0x2f6,&DAT_1053fbc0);
  if (*(int *)(DAT_10540274 + 0x30) != 0) {
    thunk_FUN_10164d00(&DAT_1053fbc0,param_3);
  }
  piVar5 = (int *)FUN_10051540(auStack_10,piVar5,&DAT_1053fbc0);
  param_1[0x2e9] = *piVar5;
  param_1[0x2ea] = piVar5[1];
  param_1[0x2eb] = piVar5[2];
  fVar11 = (float10)1;
  fVar12 = fVar11;
  if (*(float *)(PTR_DAT_10503500 + 0x10) != 0.0) {
    fVar12 = (float10)log2((float10)0.800000011920929);
    fVar10 = (float10)1.4426950408889634 *
             (float10)0.6931471805599453 * fVar12 * (float10)*(float *)(PTR_DAT_10503500 + 0x10) *
             (float10)30.30303;
    fVar12 = ROUND(fVar10);
    fVar10 = (float10)f2xm1(fVar10 - fVar12);
    fVar12 = (float10)fscale((float10)1 + fVar10,fVar12);
  }
  iVar2 = 0;
  if (3 < unaff_EBX) {
    fVar10 = fVar11 - fVar12;
    iVar8 = (unaff_EBX - 4U >> 2) + 1;
    iVar9 = 8;
    pfVar6 = (float *)((int)param_3 + 8);
    iVar2 = iVar8 * 4;
    do {
      pfVar7 = (float *)((int)pfVar6 + param_1[0x2e7] + (-8 - (int)param_3));
      *pfVar7 = (float)(fVar12 * (float10)*pfVar7 + (float10)pfVar6[-2] * fVar10);
      pfVar7 = (float *)((int)pfVar6 + param_1[0x2e7] + 4 + (-8 - (int)param_3));
      *pfVar7 = (float)(fVar12 * (float10)*pfVar7 + (float10)pfVar6[-1] * fVar10);
      pfVar7 = (float *)(param_1[0x2e7] + iVar9);
      iVar9 = iVar9 + 0x10;
      *pfVar7 = (float)((float10)*pfVar7 * fVar12 + fVar10 * (float10)*pfVar6);
      pfVar7 = pfVar6 + 1;
      pfVar1 = (float *)(param_1[0x2e7] + (4 - (int)param_3) + (int)pfVar6);
      pfVar6 = pfVar6 + 4;
      iVar8 = iVar8 + -1;
      *pfVar1 = (float)(fVar12 * (float10)*pfVar1 + (float10)*pfVar7 * fVar10);
    } while (iVar8 != 0);
  }
  if (iVar2 < unaff_EBX) {
    do {
      iVar9 = iVar2 * 4;
      pfVar6 = (float *)(param_1[0x2e7] + iVar2 * 4);
      iVar2 = iVar2 + 1;
      *pfVar6 = (float)((float10)*pfVar6 * fVar12 +
                       (float10)*(float *)((int)param_3 + iVar9) * (fVar11 - fVar12));
    } while (iVar2 < unaff_EBX);
  }
  if (param_4 != (void *)0x0) {
    _memcpy(param_4,(void *)param_1[0x2e7],unaff_EBX * 4);
  }
  param_1[0x2e8] = DAT_105401c4;
  _memcpy((void *)param_1[0x2ec],param_3,unaff_EBX * 4);
  _memcpy((void *)param_1[0x2f1],(void *)param_1[0x2e7],unaff_EBX * 4);
  return;
}



void __fastcall FUN_10054980(int param_1)

{
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  return;
}



void __fastcall FUN_10054990(int param_1)

{
  *(undefined4 *)(param_1 + 0x74) = 0;
  return;
}



bool __fastcall FUN_100549a0(int param_1)

{
  return *(int *)(param_1 + 0x44) == 0;
}



byte __fastcall FUN_100549b0(int param_1)

{
  return *(byte *)(param_1 + 0x3c) >> 3 & 1;
}



undefined1 __fastcall FUN_100549c0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x82);
}



undefined4 __fastcall FUN_100549d0(int param_1)

{
  if (0.0 < *(float *)(param_1 + 0x74)) {
    return 1;
  }
  return 0;
}



uint __fastcall FUN_100549f0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x50);
  if ((((int)uVar1 < 1) || (*(int *)(param_1 + 0x54) < (int)uVar1)) &&
     ((uVar1 = *(uint *)(param_1 + 0x5c), (int)uVar1 < 1 || (*(int *)(param_1 + 0x60) < (int)uVar1))
     )) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}



void __thiscall FUN_10054a10(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) ^ (*(byte *)(param_1 + 0x3c) ^ param_2) & 1;
  return;
}



byte __fastcall FUN_10054a20(int param_1)

{
  return *(byte *)(param_1 + 0x3c) & 1;
}



void __fastcall FUN_10054a30(int param_1)

{
  *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) & 0xfd;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}



uint __fastcall FUN_10054a40(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x54);
  if ((int)uVar1 < *(int *)(param_1 + 0x50)) {
    *(uint *)(param_1 + 0x54) = uVar1 + 1;
    return CONCAT31((int3)(uVar1 + 1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



uint __fastcall FUN_10054a60(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x60);
  if ((int)uVar1 < *(int *)(param_1 + 0x5c)) {
    *(uint *)(param_1 + 0x60) = uVar1 + 1;
    return CONCAT31((int3)(uVar1 + 1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



uint __fastcall FUN_10054b90(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0xe4);
  if (uVar2 != 0xffffffff) {
    iVar3 = FUN_1022ecb0(uVar2);
    uVar2 = 0;
    if (iVar3 != 0) {
      cVar1 = FUN_1022e620();
      return (uint)(cVar1 == '\0');
    }
  }
  return uVar2 & 0xffffff00;
}



void __fastcall FUN_10054bc0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xe4) != -1) {
    iVar1 = FUN_1022ecb0(*(int *)(param_1 + 0xe4));
    if (iVar1 != 0) {
      FUN_1022e680();
      return;
    }
  }
  return;
}



undefined4 FUN_10054be0(undefined4 param_1,char param_2)

{
  int iVar1;
  
  iVar1 = FUN_102da170(param_1,&DAT_103cdec0);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_102da170(param_1,"LOCAL_PLAYER");
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_102da170(param_1,"DISTANCE");
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = FUN_102da170(param_1,"ENTITY1");
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = FUN_102da170(param_1,"ENTITY2");
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = FUN_102da170(param_1,"STRING1");
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = FUN_102da170(param_1,"STRING2");
  if (iVar1 == 0) {
    return 6;
  }
  iVar1 = FUN_102da170(param_1,"INTEGER1");
  if (iVar1 == 0) {
    return 7;
  }
  iVar1 = FUN_102da170(param_1,"INTEGER2");
  if (iVar1 == 0) {
    return 8;
  }
  iVar1 = FUN_102da170(param_1,"FLOAT1");
  if (iVar1 == 0) {
    return 9;
  }
  iVar1 = FUN_102da170(param_1,"FLOAT2");
  if (iVar1 == 0) {
    return 10;
  }
  iVar1 = FUN_102da170(param_1,"ICON_TARGET");
  if (iVar1 == 0) {
    return 0xb;
  }
  iVar1 = FUN_102da170(param_1,"NO_ICON_TARGET");
  if (iVar1 == 0) {
    return 0xc;
  }
  iVar1 = FUN_102da170(param_1,"ALLOW_NODRAW_TARGET");
  if (iVar1 == 0) {
    return 0xd;
  }
  iVar1 = FUN_102da170(param_1,"VISIBLE");
  if (iVar1 == 0) {
    return 0xe;
  }
  iVar1 = FUN_102da170(param_1,"SHOW_WHEN_OCCLUDED");
  if (iVar1 == 0) {
    return 0xf;
  }
  iVar1 = FUN_102da170(param_1,"NO_OFFSCREEN");
  if (iVar1 == 0) {
    return 0x10;
  }
  iVar1 = FUN_102da170(param_1,"FORCE_CAPTION");
  if (iVar1 == 0) {
    return 0x11;
  }
  iVar1 = FUN_102da170(param_1,"ONSCREEN_ICON");
  if (iVar1 == 0) {
    return 0x12;
  }
  iVar1 = FUN_102da170(param_1,"OFFSCREEN_ICON");
  if (iVar1 == 0) {
    return 0x13;
  }
  iVar1 = FUN_102da170(param_1,"ICON_OFFSET");
  if (iVar1 == 0) {
    return 0x14;
  }
  iVar1 = FUN_102da170(param_1,"RANGE");
  if (iVar1 == 0) {
    return 0x15;
  }
  iVar1 = FUN_102da170(param_1,"FLAGS");
  if (iVar1 == 0) {
    return 0x16;
  }
  iVar1 = FUN_102da170(param_1,"CAPTION_COLOR");
  if (iVar1 == 0) {
    return 0x17;
  }
  iVar1 = FUN_102da170(param_1,"CAPTION");
  if (iVar1 == 0) {
    return 0x18;
  }
  iVar1 = FUN_102da170(param_1,"CAPTION_PARAM");
  if (iVar1 == 0) {
    return 0x19;
  }
  iVar1 = FUN_102da170(param_1,"BINDING");
  if (iVar1 == 0) {
    return 0x1a;
  }
  iVar1 = FUN_102da170(param_1,"GAMEPAD_BINDING");
  if (iVar1 == 0) {
    return 0x1b;
  }
  iVar1 = FUN_102da170(param_1,"PRIORITY");
  if (iVar1 == 0) {
    return 0x1c;
  }
  iVar1 = FUN_102da170(param_1,"LOCK_DURATION");
  if (iVar1 == 0) {
    return 0x1d;
  }
  iVar1 = FUN_102da170(param_1,"CAN_OPEN_WHEN_DEAD");
  if (iVar1 == 0) {
    return 0x1e;
  }
  iVar1 = FUN_102da170(param_1,"BUMP_WITH_TIMEOUT_WHEN_LEARNED");
  if (iVar1 == 0) {
    return 0x1f;
  }
  iVar1 = FUN_102da170(param_1,"CAN_TIMEOUT_WHILE_INACTIVE");
  if (iVar1 == 0) {
    return 0x20;
  }
  iVar1 = FUN_102da170(param_1,"TIMEOUT");
  if (iVar1 == 0) {
    return 0x21;
  }
  iVar1 = FUN_102da170(param_1,"UPDATE_INTERVAL");
  if (iVar1 == 0) {
    return 0x22;
  }
  iVar1 = FUN_102da170(param_1,"START_SOUND");
  if (iVar1 == 0) {
    return 0x23;
  }
  if (param_2 != '\0') {
    DevWarning("Invalid scripted lesson variable: %s\n",param_1);
  }
  return 0x24;
}



undefined4 FUN_10054f90(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_102da170(param_1,"float");
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_102da170(param_1,"string");
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = FUN_102da170(param_1,&DAT_103cdf38);
  if (iVar1 != 0) {
    iVar1 = FUN_102da170(param_1,"integer");
    if (iVar1 != 0) {
      iVar1 = FUN_102da170(param_1,"short");
      if (iVar1 != 0) {
        iVar1 = FUN_102da170(param_1,&DAT_103cdf20);
        if (iVar1 != 0) {
          iVar1 = FUN_102da170(param_1,&DAT_103cdf18);
          if (iVar1 == 0) {
            return 6;
          }
          iVar1 = FUN_102da170(param_1,"player");
          if (iVar1 == 0) {
            return 0xb;
          }
          iVar1 = FUN_102da170(param_1,"entity");
          if (iVar1 == 0) {
            return 0xd;
          }
          iVar1 = FUN_102da170(param_1,&DAT_103cdf08);
          if (iVar1 != 0) {
            iVar1 = FUN_102da170(param_1,"reference");
            if (iVar1 == 0) {
              return 0x15;
            }
            DevWarning("Invalid scripted lesson variable/param type: %s\n",param_1);
          }
          return 0;
        }
      }
    }
  }
  return 5;
}



undefined4 FUN_100550a0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_102da170(param_1,"close");
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_102da170(param_1,"success");
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_102da170(param_1,&DAT_103ce0f0);
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = FUN_102da170(param_1,"present complete");
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = FUN_102da170(param_1,"present end");
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = FUN_102da170(param_1,&DAT_103ce0cc);
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = FUN_102da170(param_1,&DAT_103ce0c8);
  if (iVar1 == 0) {
    return 6;
  }
  iVar1 = FUN_102da170(param_1,"subtract");
  if (iVar1 == 0) {
    return 7;
  }
  iVar1 = FUN_102da170(param_1,&DAT_103ce0b8);
  if (iVar1 == 0) {
    return 8;
  }
  iVar1 = FUN_102da170(param_1,"less than");
  if (iVar1 == 0) {
    return 9;
  }
  iVar1 = FUN_102da170(param_1,"has bit");
  if (iVar1 == 0) {
    return 10;
  }
  iVar1 = FUN_102da170(param_1,"get distance");
  if (iVar1 == 0) {
    return 0xb;
  }
  iVar1 = FUN_102da170(param_1,"get angular distance");
  if (iVar1 == 0) {
    return 0xc;
  }
  iVar1 = FUN_102da170(param_1,"get character display name");
  if (iVar1 == 0) {
    return 0xd;
  }
  iVar1 = FUN_102da170(param_1,"get player display name");
  if (iVar1 == 0) {
    return 0xe;
  }
  iVar1 = FUN_102da170(param_1,"classname is");
  if (iVar1 == 0) {
    return 0xf;
  }
  iVar1 = FUN_102da170(param_1,"team is");
  if (iVar1 == 0) {
    return 0x10;
  }
  iVar1 = FUN_102da170(param_1,"health less than");
  if (iVar1 == 0) {
    return 0x11;
  }
  iVar1 = FUN_102da170(param_1,"get active weapon");
  if (iVar1 == 0) {
    return 0x12;
  }
  iVar1 = FUN_102da170(param_1,"weapon is");
  if (iVar1 == 0) {
    return 0x13;
  }
  iVar1 = FUN_102da170(param_1,"weapon has");
  if (iVar1 == 0) {
    return 0x14;
  }
  iVar1 = FUN_102da170(param_1,"clip percentage less than");
  if (iVar1 == 0) {
    return 0x15;
  }
  iVar1 = FUN_102da170(param_1,"weapon ammo full");
  if (iVar1 == 0) {
    return 0x16;
  }
  iVar1 = FUN_102da170(param_1,"weapon ammo empty");
  if (iVar1 == 0) {
    return 0x17;
  }
  iVar1 = FUN_102da170(param_1,"use target is");
  if (iVar1 == 0) {
    return 0x18;
  }
  iVar1 = FUN_102da170(param_1,"get use target");
  if (iVar1 == 0) {
    return 0x19;
  }
  iVar1 = FUN_102da170(param_1,"get potential use target");
  if (iVar1 == 0) {
    return 0x1a;
  }
  DevWarning("Invalid scripted lesson action: %s\n",param_1);
  return 0x1b;
}



void __fastcall FUN_10055360(undefined2 *param_1)

{
  *param_1 = 0xffff;
  return;
}



undefined2 * __thiscall FUN_10055370(undefined2 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  *param_1 = 0xffff;
  puVar1 = (undefined2 *)FUN_102e1c80(&param_2,param_2);
  *param_1 = *puVar1;
  return param_1;
}



void __thiscall FUN_100553a0(undefined2 *param_1,undefined2 *param_2)

{
  *param_1 = *param_2;
  return;
}



void __fastcall FUN_100553b0(undefined2 *param_1)

{
  FUN_102e11e0(*param_1);
  return;
}



uint __fastcall FUN_100553d0(int *param_1)

{
  float fVar1;
  undefined4 in_EAX;
  undefined2 uVar3;
  uint uVar2;
  
  fVar1 = (float)param_1[0x1a];
  uVar3 = (undefined2)((uint)in_EAX >> 0x10);
  uVar2 = CONCAT22(uVar3,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 0.0) << 0xe);
  if (fVar1 != 0.0) {
    fVar1 = (float)param_1[0x1d];
    uVar2 = CONCAT22(uVar3,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 0.0) << 0xe);
    if ((0.0 < fVar1) && (uVar2 = (**(code **)(*param_1 + 0x28))(), (char)uVar2 != '\0')) {
      fVar1 = (float)param_1[0x1e];
      if (fVar1 == 0.0) {
        fVar1 = (float)param_1[0x1d];
      }
      if (((float)param_1[0x1d] + 0.1 < *(float *)(PTR_DAT_10503500 + 0xc)) &&
         (*(float *)(PTR_DAT_10503500 + 0xc) < fVar1 + (float)param_1[0x1a])) {
        return 1;
      }
      return 0;
    }
  }
  return uVar2 & 0xffffff00;
}



void __fastcall FUN_10055440(int param_1)

{
  undefined2 *puVar1;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  puVar1 = (undefined2 *)FUN_102e1c80((int)&uStack_4 + 2,&DAT_103b65cf);
  *(undefined2 *)(param_1 + 0xcc) = *puVar1;
  puVar1 = (undefined2 *)FUN_102e1c80((int)&uStack_4 + 2,&DAT_103b65cf);
  *(undefined2 *)(param_1 + 0xce) = *puVar1;
  puVar1 = (undefined2 *)FUN_102e1c80((int)&uStack_4 + 2,&DAT_103b65cf);
  *(undefined2 *)(param_1 + 0xd0) = *puVar1;
  puVar1 = (undefined2 *)FUN_102e1c80((int)&uStack_4 + 2,&DAT_103b65cf);
  *(undefined2 *)(param_1 + 0xd2) = *puVar1;
  return;
}



void __fastcall FUN_100554c0(int param_1)

{
  undefined2 *puVar1;
  undefined4 uStack_4;
  
  *(undefined4 *)(param_1 + 0xd4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe4) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x104) = 1;
  *(undefined1 *)(param_1 + 0x105) = 1;
  *(undefined1 *)(param_1 + 0x102) = 0;
  *(undefined1 *)(param_1 + 0x103) = 0;
  *(undefined1 *)(param_1 + 0x106) = 0;
  *(undefined1 *)(param_1 + 0x107) = 0;
  uStack_4 = param_1;
  puVar1 = (undefined2 *)FUN_102e1c80((int)&uStack_4 + 2,&DAT_103b65cf);
  *(undefined2 *)(param_1 + 0xfc) = *puVar1;
  puVar1 = (undefined2 *)FUN_102e1c80((int)&uStack_4 + 2,&DAT_103b65cf);
  *(undefined2 *)(param_1 + 0xfe) = *puVar1;
  *(undefined4 *)(param_1 + 0xd8) = DAT_105ebd0c;
  *(undefined4 *)(param_1 + 0xdc) = DAT_105ebd10;
  *(undefined4 *)(param_1 + 0xe0) = DAT_105ebd14;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  puVar1 = (undefined2 *)FUN_102e1c80((int)&uStack_4 + 2,"255,255,255");
  *(undefined2 *)(param_1 + 0x100) = *puVar1;
  return;
}



void __thiscall FUN_100555a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 0x102) == '\0') {
    iVar3 = FUN_100a8c80(param_2);
    piVar4 = (int *)FUN_100a8c80(param_3);
    uVar2 = *(uint *)(param_1 + 0xd4);
    if (((uVar2 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar2 >> 0xc)) {
      iVar6 = 0;
    }
    else {
      iVar6 = *piVar1;
    }
    if (iVar3 == iVar6) {
      if (piVar4 != (int *)0x0) {
        puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))();
        *(undefined4 *)(param_1 + 0xd4) = *puVar5;
        return;
      }
      if (*(int *)(param_1 + 200) < 8) {
        *(undefined4 **)(param_1 + 0x88 + *(int *)(param_1 + 200) * 8) =
             (undefined4 *)(param_1 + 0xd4);
        *(undefined4 *)(param_1 + 0x8c + *(int *)(param_1 + 200) * 8) = param_3;
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      }
    }
  }
  return;
}



void __fastcall FUN_10055660(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  if (*(int *)(DAT_1056f19c + 0x30) == 0) {
    uVar3 = *(undefined2 *)(param_1 + 0xd0);
  }
  else {
    pcVar1 = (char *)FUN_102e11e0(*(undefined2 *)(param_1 + 0xd2));
    if (*pcVar1 == '\0') {
      uVar3 = *(undefined2 *)(param_1 + 0xd0);
    }
    else {
      uVar3 = *(undefined2 *)(param_1 + 0xd2);
    }
  }
  uVar2 = FUN_102e11e0(uVar3);
  FUN_1022e6b0(uVar2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * FUN_100556d0(int param_1)

{
  if (DAT_10540634 == 0) {
    DAT_10540630 = 0x108;
    DAT_10540634 = 0xd;
    DAT_10540638 = 0x108;
    DAT_1054063c = 0xd;
    _DAT_10540640 = 0x10c;
    _DAT_10540644 = FUN_10054f90("float");
    _DAT_10540648 = 0x110;
    _DAT_1054064c = 0xd;
    _DAT_10540650 = 0x114;
    _DAT_10540654 = 0xd;
    _DAT_10540658 = 0x118;
    _DAT_1054065c = 2;
    _DAT_10540660 = 0x11a;
    _DAT_10540664 = 2;
    _DAT_10540668 = 0x11c;
    _DAT_1054066c = FUN_10054f90(&DAT_103cdf38);
    _DAT_10540670 = 0x120;
    _DAT_10540674 = FUN_10054f90(&DAT_103cdf38);
    _DAT_10540678 = 0x124;
    _DAT_1054067c = FUN_10054f90("float");
    _DAT_10540680 = 0x128;
    _DAT_10540684 = FUN_10054f90("float");
    _DAT_10540688 = 0xd4;
    _DAT_1054068c = 0xd;
    _DAT_10540690 = 0x102;
    _DAT_10540694 = FUN_10054f90(&DAT_103cdf18);
    _DAT_10540698 = 0x103;
    _DAT_1054069c = FUN_10054f90(&DAT_103cdf18);
    _DAT_105406a0 = 0x104;
    _DAT_105406a4 = FUN_10054f90(&DAT_103cdf18);
    _DAT_105406a8 = 0x105;
    _DAT_105406ac = FUN_10054f90(&DAT_103cdf18);
    _DAT_105406b0 = 0x106;
    _DAT_105406b4 = FUN_10054f90(&DAT_103cdf18);
    _DAT_105406b8 = 0x107;
    _DAT_105406bc = FUN_10054f90(&DAT_103cdf18);
    _DAT_105406c0 = 0xfc;
    _DAT_105406c4 = 2;
    _DAT_105406c8 = 0xfe;
    _DAT_105406cc = 2;
    _DAT_105406d0 = 0xe0;
    _DAT_105406d4 = FUN_10054f90("float");
    _DAT_105406d8 = 0xec;
    _DAT_105406dc = FUN_10054f90("float");
    _DAT_105406e0 = 0xe8;
    _DAT_105406e4 = FUN_10054f90(&DAT_103cdf38);
    _DAT_105406e8 = 0x100;
    _DAT_105406ec = 2;
    _DAT_105406f0 = 0xcc;
    _DAT_105406f4 = 2;
    _DAT_105406f8 = 0xce;
    _DAT_105406fc = 2;
    _DAT_10540700 = 0xd0;
    _DAT_10540704 = 2;
    _DAT_10540708 = 0xd2;
    _DAT_1054070c = 2;
    _DAT_10540710 = 0x44;
    _DAT_10540714 = FUN_10054f90(&DAT_103cdf38);
    _DAT_10540718 = 0x68;
    _DAT_1054071c = FUN_10054f90("float");
    _DAT_10540720 = 0x82;
    _DAT_10540724 = FUN_10054f90(&DAT_103cdf18);
    _DAT_10540728 = 0x83;
    _DAT_1054072c = FUN_10054f90(&DAT_103cdf18);
    _DAT_10540730 = 0x84;
    _DAT_10540734 = FUN_10054f90(&DAT_103cdf18);
    _DAT_10540738 = 0x6c;
    _DAT_1054073c = FUN_10054f90("float");
    _DAT_10540740 = 0x7c;
    _DAT_10540744 = FUN_10054f90("float");
    _DAT_1054074c = 2;
    _DAT_10540748 = 0x80;
  }
  return &DAT_10540630 + param_1 * 2;
}



void __thiscall FUN_10055a00(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  
  FUN_100555a0(param_2,param_3);
  iVar4 = FUN_100a8c80(param_2);
  piVar5 = (int *)FUN_100a8c80(param_3);
  puVar1 = (uint *)(param_1 + 0x110);
  uVar3 = *puVar1;
  if (((uVar3 == 0xffffffff) ||
      (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
     (piVar2[1] != uVar3 >> 0xc)) {
    iVar8 = 0;
  }
  else {
    iVar8 = *piVar2;
  }
  if (iVar4 == iVar8) {
    if (piVar5 == (int *)0x0) {
      if (*(int *)(param_1 + 200) < 8) {
        *(uint **)(param_1 + 0x88 + *(int *)(param_1 + 200) * 8) = puVar1;
        *(undefined4 *)(param_1 + 0x8c + *(int *)(param_1 + 200) * 8) = param_3;
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      }
    }
    else {
      puVar6 = (uint *)(**(code **)(*piVar5 + 8))();
      *puVar1 = *puVar6;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x114);
  if (((uVar3 == 0xffffffff) ||
      (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
     (piVar2[1] != uVar3 >> 0xc)) {
    iVar8 = 0;
  }
  else {
    iVar8 = *piVar2;
  }
  if (iVar4 == iVar8) {
    if (piVar5 != (int *)0x0) {
      puVar7 = (undefined4 *)(**(code **)(*piVar5 + 8))();
      *(undefined4 *)(param_1 + 0x114) = *puVar7;
      return;
    }
    if (*(int *)(param_1 + 200) < 8) {
      *(undefined4 **)(param_1 + 0x88 + *(int *)(param_1 + 200) * 8) =
           (undefined4 *)(param_1 + 0x114);
      *(undefined4 *)(param_1 + 0x8c + *(int *)(param_1 + 200) * 8) = param_3;
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
    }
  }
  return;
}



void __fastcall FUN_10055b30(int param_1)

{
  FUN_102e11e0(*(undefined2 *)(param_1 + 0x100));
  return;
}



uint __fastcall FUN_10055b50(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  if (((DAT_10546e2c & 0x1000) == 0) &&
     ((pcVar3 = *(char **)(DAT_10546e34 + 0x24), pcVar3 == (char *)0x0 || (*pcVar3 == '\0')))) {
    return (uint)pcVar3 & 0xffffff00;
  }
  if ((DAT_10546e2c & 0x1000) == 0) {
    pcVar3 = *(char **)(DAT_10546e34 + 0x24);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "";
    }
  }
  else {
    pcVar3 = "FCVAR_NEVER_AS_STRING";
  }
  uVar1 = FUN_102e11e0(*(undefined2 *)(param_1 + 0x3a));
  iVar2 = FUN_102da6a0(uVar1,pcVar3);
  return (uint)(iVar2 != 0);
}



undefined4 __fastcall FUN_10055bc0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    piVar3 = *(int **)(param_1 + 0x24);
    do {
      iVar1 = *piVar3;
      if (((*(int *)(iVar1 + 0x50) < 1) || (*(int *)(iVar1 + 0x54) < *(int *)(iVar1 + 0x50))) &&
         ((*(int *)(iVar1 + 0x5c) < 1 || (*(int *)(iVar1 + 0x60) < *(int *)(iVar1 + 0x5c))))) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x30));
  }
  return 1;
}



undefined4 __fastcall FUN_10055c00(int param_1)

{
  float fVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CBaseLesson::IsTimedOut",0,"GameInstructor",
             false,4);
  if (*(float *)(param_1 + 0x6c) == 0.0) {
LAB_10055c2e:
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  fVar1 = *(float *)(param_1 + 0x74);
  if (((0 < *(int *)(iVar2 + 0x50)) && (*(int *)(iVar2 + 0x50) <= *(int *)(iVar2 + 0x54))) ||
     ((0 < *(int *)(iVar2 + 0x5c) && (*(int *)(iVar2 + 0x5c) <= *(int *)(iVar2 + 0x60))))) {
    if (*(char *)(param_1 + 0x83) == '\0') {
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return 1;
    }
    fVar1 = *(float *)(param_1 + 0x70);
  }
  if (fVar1 == 0.0) {
    if (*(char *)(param_1 + 0x84) == '\0') goto LAB_10055c2e;
    fVar1 = *(float *)(param_1 + 0x70);
  }
  if (*(float *)(PTR_DAT_10503500 + 0xc) <= fVar1 + *(float *)(param_1 + 0x6c)) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  puVar3 = (undefined2 *)FUN_102e1c80((int)&uStack_4 + 2,"Timed out.");
  *(undefined2 *)(param_1 + 0x38) = *puVar3;
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 1;
}



void __fastcall FUN_10055cf0(int param_1)

{
  undefined2 *puVar1;
  undefined4 uStack_4;
  
  *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) & 0xfd;
  *(undefined4 *)(param_1 + 0xc) = 0;
  uStack_4 = param_1;
  puVar1 = (undefined2 *)FUN_102e1c80((int)&uStack_4 + 2,"None given.");
  *(undefined2 *)(param_1 + 0x38) = *puVar1;
  *(undefined4 *)(param_1 + 0x44) = 1000;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  *(undefined1 *)(param_1 + 0x83) = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0x3f000000;
  puVar1 = (undefined2 *)FUN_102e1c80((int)&uStack_4 + 2,"Instructor.LessonStart");
  *(undefined2 *)(param_1 + 0x80) = *puVar1;
  *(undefined4 *)(param_1 + 200) = 0;
  return;
}



void __thiscall FUN_10055da0(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_102e1c80(&param_2,param_2);
  *(undefined2 *)(param_1 + 0x38) = *puVar1;
  *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) & 0xf7;
  return;
}



undefined4 __fastcall FUN_10055dd0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 200);
  local_4 = param_1;
  while( true ) {
    if (iVar1 == 0) {
      return 1;
    }
    piVar3 = (int *)FUN_100a8c80(*(undefined4 *)(param_1 + 0x84 + *(int *)(param_1 + 200) * 8));
    if (piVar3 == (int *)0x0) break;
    if (1 < *(int *)(DAT_10546dec + 0x30)) {
      local_4 = -0x7fc0;
      ConColorMsg((Color *)&local_4,"\tSuccessful delayed player swap!");
    }
    puVar2 = *(undefined4 **)(param_1 + 0x80 + *(int *)(param_1 + 200) * 8);
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))();
    *puVar2 = *puVar4;
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
    iVar1 = *(int *)(param_1 + 200);
  }
  if (1 < *(int *)(DAT_10546dec + 0x30)) {
    local_4 = 0xffff8040;
    ConColorMsg((Color *)&local_4,"\tFailed delayed player swap!");
  }
  return 0;
}



void __fastcall FUN_100560a0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_10055dd0();
  if (cVar1 != '\0') {
    if (*(int *)(param_1 + 0xe4) != -1) {
      FUN_10230740(*(int *)(param_1 + 0xe4));
    }
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  return;
}



void __fastcall FUN_100560d0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  char cVar6;
  undefined2 *puVar7;
  float *pfVar8;
  undefined4 uVar9;
  float *pfVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  float10 fVar17;
  char *pcVar18;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  cVar6 = FUN_10055dd0();
  if (cVar6 == '\0') {
    return;
  }
  uVar5 = *(uint *)(param_1 + 0xd4);
  if ((((uVar5 == 0xffffffff) ||
       (piVar12 = (int *)(PTR_DAT_10503b80 + (uVar5 & 0xfff) * 0x10 + 4), piVar12 == (int *)0x0)) ||
      (piVar12[1] != uVar5 >> 0xc)) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) {
    if (*(char *)(param_1 + 0x102) != '\0') {
      return;
    }
    pcVar18 = "Lost our icon target handle returned NULL.";
  }
  else {
    if (((((uint)piVar12[0x2e] >> 5 & 1) == 0) &&
        (cVar6 = (**(code **)(piVar12[2] + 0x20))(), cVar6 == '\0')) ||
       (*(char *)(param_1 + 0x103) != '\0')) {
      pfVar8 = (float *)FUN_1022ecb0(*(undefined4 *)(param_1 + 0xe4));
      if (pfVar8 == (float *)0x0) {
        if (((*(int *)(param_1 + 0x50) < 1) || (*(int *)(param_1 + 0x54) < *(int *)(param_1 + 0x50))
            ) && ((*(int *)(param_1 + 0x5c) < 1 ||
                  (*(int *)(param_1 + 0x60) < *(int *)(param_1 + 0x5c))))) {
          puVar14 = &DAT_103ce328;
        }
        else {
          puVar14 = &DAT_103ce32c;
        }
        puVar15 = &DAT_103ce32c;
        if (*(float *)(param_1 + 0x74) <= 0.0) {
          puVar15 = &DAT_103ce328;
        }
        puVar16 = &DAT_103ce32c;
        if ((*(byte *)(param_1 + 0x3c) & 1) == 0) {
          puVar16 = &DAT_103ce328;
        }
        uVar9 = FUN_102e11e0(CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x3a)));
        Warning("Problem in lesson %s: Locator_GetTargetFromHandle returned null for handle %d.\n IsInstanceActive: %s. IsInstructing: %s. IsLearned: %s\n"
                ,uVar9,*(undefined4 *)(param_1 + 0xe4),puVar16,puVar15,puVar14);
        FUN_10055da0("Lost locator target handle.");
        return;
      }
      pfVar10 = (float *)(**(code **)(*piVar12 + 0x110))();
      fVar1 = *(float *)(param_1 + 0xdc);
      fVar2 = pfVar10[1];
      fVar3 = *(float *)(param_1 + 0xe0);
      fVar4 = pfVar10[2];
      *pfVar8 = *(float *)(param_1 + 0xd8) + *pfVar10;
      pfVar8[1] = fVar1 + fVar2;
      pfVar8[2] = fVar3 + fVar4;
      uVar9 = FUN_102e11e0(CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0xce)));
      uVar11 = FUN_102e11e0(CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0xcc)));
      FUN_102305e0(uVar11,uVar9);
      FUN_10055660(pfVar8);
      uVar9 = FUN_102e11e0(CONCAT22(extraout_var_02,*(undefined2 *)(param_1 + 0xfc)));
      FUN_1022dda0(uVar9);
      uVar9 = FUN_102e11e0(CONCAT22(extraout_var_03,*(undefined2 *)(param_1 + 0xfe)));
      FUN_1022de00(uVar9);
      FUN_1022e500(*(undefined1 *)(param_1 + 0x104));
      if (*(char *)(param_1 + 0x106) == '\0') {
        pfVar8[0x2d] = (float)((uint)pfVar8[0x2d] & 0xfffffdff);
      }
      else {
        pfVar8[0x2d] = (float)((uint)pfVar8[0x2d] | 0x200);
      }
      if ((*(char *)(param_1 + 0x107) == '\0') && (cVar6 = FUN_100553d0(), cVar6 == '\0')) {
        pfVar8[0x2d] = (float)((uint)pfVar8[0x2d] & 0xfffffbff);
      }
      else {
        pfVar8[0x2d] = (float)((uint)pfVar8[0x2d] | 0x400);
      }
      FUN_1022e4b0();
      if (*(float *)(param_1 + 0xf4) == 0.0) {
        if ((*(char *)(pfVar8 + 6) != '\0') &&
           ((cVar6 = FUN_10054b90(), cVar6 != '\0' || (((uint)pfVar8[0x2d] & 0x100) != 0)))) {
          *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
        }
      }
      else if (*(char *)(pfVar8 + 6) == '\0') {
        *(undefined4 *)(param_1 + 0xf4) = 0;
      }
      else if (1.5 <= *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0xf4)) {
        *(undefined4 *)(param_1 + 0x58) = 1;
      }
      if (*(float *)(param_1 + 0xf8) < *(float *)(PTR_DAT_10503500 + 0xc)) {
        FUN_1007dc90();
        piVar12 = (int *)FUN_1007dfd0();
        piVar13 = (int *)FUN_10012b90();
        if (((piVar12 == (int *)0x0) || (piVar13 == (int *)0x0)) || (piVar12 == piVar13)) {
          fVar17 = (float10)0;
        }
        else {
          uVar9 = (**(code **)(*piVar13 + 0x110))();
          (**(code **)(*piVar12 + 0x110))(uVar9);
          fVar17 = (float10)FUN_10046ca0(uVar9);
        }
        *(float *)(param_1 + 0xf0) = (float)fVar17;
        *(float *)(param_1 + 0xf8) = *(float *)(PTR_DAT_10503500 + 0xc) + 0.25;
      }
      return;
    }
    pcVar18 = "Icon Target is using effect NODRAW and m_bAllowNodrawTarget is false!";
  }
  puVar7 = (undefined2 *)FUN_102e1c80((int)&uStack_4 + 2,pcVar18);
  *(undefined2 *)(param_1 + 0x38) = *puVar7;
  *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) & 0xf7;
  return;
}



void __thiscall FUN_100565d0(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uStack_14;
  undefined4 uStack_8;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CScriptedIconLesson::FireGameEvent",0,
             "GameInstructor",false,4);
  iVar3 = param_1[0x19];
  uVar5 = 0;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_baselesson.cpp",0x517,iVar3,uVar2,uVar5);
  cVar1 = FUN_10055dd0();
  if (cVar1 != '\0') {
    iVar3 = FUN_1005dfb0(0xffffffff);
    if (iVar3 != 0) {
      FUN_1007dc90();
      piVar4 = (int *)FUN_1007dfd0();
      if ((param_1[0x13] != -1) && (piVar4 != (int *)0x0)) {
        iVar3 = (**(code **)(*piVar4 + 0x130))();
        if (iVar3 != param_1[0x13]) goto LAB_10056628;
      }
      uVar2 = (**(code **)(*param_2 + 4))();
      (**(code **)(*param_1 + 0x38))(param_1,uVar2,param_2);
      iVar3 = 0;
      if (0 < param_1[7]) {
        do {
          piVar4 = (int *)___RTDynamicCast(*(undefined4 *)(param_1[4] + iVar3 * 4),0,
                                           &PTR_PTR_104ff400,&PTR_PTR_104ff438,0);
          (**(code **)(*piVar4 + 0x3c))(param_1,uStack_8,param_2);
          (**(code **)(*piVar4 + 0x40))(param_1,uStack_14,param_2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_1[7]);
      }
      FUN_100a16c0();
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return;
    }
  }
LAB_10056628:
  FUN_100a16c0();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



bool FUN_10056710(undefined4 param_1,char param_2,undefined4 param_3,float *param_4,
                 undefined4 param_5,float param_6)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  Color local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  undefined1 local_8d;
  Color local_8c;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_89;
  Color local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  Color local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  Color local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  Color local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  Color local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  Color local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  Color local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  Color local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  Color local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  Color local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  Color local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  Color local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  Color local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  Color local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  Color local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  Color local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  Color local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  uint local_44;
  
  switch(param_1) {
  case 5:
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar3 = FUN_10055b50(), cVar3 != '\0')) {
      local_90 = (Color)0x40;
      local_8f = 0x80;
      local_8e = 0xff;
      local_8d = 0xff;
      uVar4 = FUN_100553b0();
      ConColorMsg(&local_90,"\t[%s] = [%s] ",param_3,uVar4);
      local_8c = (Color)0xff;
      local_8b = 0xff;
      local_8a = 0xff;
      local_89 = 0xff;
      ConColorMsg(&local_8c,"%f\n",(double)param_6);
    }
    *param_4 = param_6;
    return true;
  case 6:
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar3 = FUN_10055b50(), cVar3 != '\0')) {
      local_88 = (Color)0x40;
      local_87 = 0x80;
      local_86 = 0xff;
      local_85 = 0xff;
      uVar4 = FUN_100553b0();
      ConColorMsg(&local_88,"\t[%s] += [%s] ",param_3,uVar4);
      local_84 = (Color)0xff;
      local_83 = 0xff;
      local_82 = 0xff;
      local_81 = 0xff;
      ConColorMsg(&local_84,"%f\n",(double)param_6);
    }
    *param_4 = *param_4 + param_6;
    return true;
  case 7:
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar3 = FUN_10055b50(), cVar3 != '\0')) {
      local_80 = (Color)0x40;
      local_7f = 0x80;
      local_7e = 0xff;
      local_7d = 0xff;
      uVar4 = FUN_100553b0();
      ConColorMsg(&local_80,"\t[%s] -= [%s] ",param_3,uVar4);
      local_7c = (Color)0xff;
      local_7b = 0xff;
      local_7a = 0xff;
      local_79 = 0xff;
      ConColorMsg(&local_7c,"%f\n",(double)param_6);
    }
    *param_4 = *param_4 - param_6;
    return true;
  case 8:
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar3 = FUN_10055b50(), cVar3 != '\0')) {
      local_78 = (Color)0x40;
      local_77 = 0x80;
      local_76 = 0xff;
      local_75 = 0xff;
      ConColorMsg(&local_78,"\t[%s] ");
      local_74 = (Color)0xff;
      local_73 = 0xff;
      local_72 = 0xff;
      local_71 = 0xff;
      ConColorMsg(&local_74,"%f ",(double)*param_4);
      pcVar6 = "!= [%s] ";
      if (param_2 == '\0') {
        pcVar6 = "== [%s] ";
      }
      local_70 = (Color)0x40;
      local_6f = 0x80;
      local_6e = 0xff;
      local_6d = 0xff;
      FUN_100553b0();
      ConColorMsg(&local_70,pcVar6);
      local_6c = (Color)0xff;
      local_6b = 0xff;
      local_6a = 0xff;
      local_69 = 0xff;
      ConColorMsg(&local_6c,"%f\n",(double)param_6);
    }
    if (param_2 == '\0') {
      if (param_6 == *param_4) {
        return true;
      }
    }
    else if (param_6 != *param_4) {
      return true;
    }
    break;
  case 9:
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar3 = FUN_10055b50(), cVar3 != '\0')) {
      local_68 = (Color)0x40;
      local_67 = 0x80;
      local_66 = 0xff;
      local_65 = 0xff;
      ConColorMsg(&local_68,"\t[%s] ");
      local_64 = (Color)0xff;
      local_63 = 0xff;
      local_62 = 0xff;
      local_61 = 0xff;
      ConColorMsg(&local_64,"%f ",(double)*param_4);
      pcVar6 = ">= [%s] ";
      if (param_2 == '\0') {
        pcVar6 = "< [%s] ";
      }
      local_60 = (Color)0x40;
      local_5f = 0x80;
      local_5e = 0xff;
      local_5d = 0xff;
      FUN_100553b0();
      ConColorMsg(&local_60,pcVar6);
      local_5c = (Color)0xff;
      local_5b = 0xff;
      local_5a = 0xff;
      local_59 = 0xff;
      ConColorMsg(&local_5c,"%f\n",(double)param_6);
    }
    if (param_2 == '\0') {
      if (*param_4 < param_6) {
        return true;
      }
    }
    else {
      fVar1 = *param_4;
      if ((!NAN(param_6) && !NAN(fVar1)) && param_6 < fVar1 != (param_6 == fVar1)) {
        return true;
      }
    }
    break;
  case 10:
    uVar5 = FUN_10362b70();
    local_44 = uVar5;
    bVar2 = FUN_10362b70();
    uVar7 = 1 << (bVar2 & 0x1f);
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar3 = FUN_10055b50(), cVar3 != '\0')) {
      local_58 = (Color)0x40;
      local_57 = 0x80;
      local_56 = 0xff;
      local_55 = 0xff;
      ConColorMsg(&local_58,"\t([%s] ");
      local_54 = (Color)0xff;
      local_53 = 0xff;
      local_52 = 0xff;
      local_51 = 0xff;
      ConColorMsg(&local_54,"0x%X ",local_44);
      local_50 = (Color)0x40;
      local_4f = 0x80;
      local_4e = 0xff;
      local_4d = 0xff;
      FUN_100553b0();
      ConColorMsg(&local_50,"& [%s] ");
      local_4c = (Color)0xff;
      local_4b = 0xff;
      local_4a = 0xff;
      local_49 = 0xff;
      ConColorMsg(&local_4c,"0x%X",uVar7);
      pcVar6 = ") == 0\n";
      if (param_2 == '\0') {
        pcVar6 = ") != 0\n";
      }
      local_48 = (Color)0x40;
      local_47 = 0x80;
      local_46 = 0xff;
      local_45 = 0xff;
      ConColorMsg(&local_48,pcVar6);
      uVar5 = local_44;
    }
    uVar7 = uVar7 & uVar5;
    if (param_2 == '\0') {
      return uVar7 != 0;
    }
    return uVar7 == 0;
  default:
    DevWarning("Invalid lesson action type used with \"%s\" variable type.\n");
    return false;
  }
  return false;
}



undefined1
FUN_10056c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  
  piVar1 = param_4;
  param_4 = (int *)(float)*param_4;
  uVar2 = FUN_10056710(param_1,param_2,param_3,&param_4,param_5,param_6);
  iVar3 = FUN_10362b70();
  *piVar1 = iVar3;
  return uVar2;
}



undefined1
FUN_10056cd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
            undefined4 param_5,undefined4 param_6)

{
  char *pcVar1;
  undefined1 uVar2;
  
  pcVar1 = param_4;
  if (*param_4 == '\0') {
    param_4 = (char *)0x0;
  }
  else {
    param_4 = (char *)0x3f800000;
  }
  uVar2 = FUN_10056710(param_1,param_2,param_3,&param_4,param_5,param_6);
  if ((float)param_4 == 0.0) {
    *pcVar1 = '\0';
    return uVar2;
  }
  *pcVar1 = '\x01';
  return uVar2;
}



bool __thiscall
FUN_10056d30(int param_1,undefined4 param_2,char param_3,undefined4 param_4,uint *param_5,
            undefined4 param_6,float param_7,int *param_8,undefined4 param_9)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  bool bVar10;
  undefined2 *puVar11;
  char *pcVar12;
  int *piVar13;
  code *pcVar14;
  float10 fVar15;
  char unaff_retaddr;
  undefined8 uVar16;
  char *local_254;
  undefined2 local_250;
  Color CStack_24c;
  undefined1 uStack_24b;
  undefined1 uStack_24a;
  undefined1 uStack_249;
  Color CStack_248;
  undefined1 uStack_247;
  undefined1 uStack_246;
  undefined1 uStack_245;
  Color CStack_244;
  undefined1 uStack_243;
  undefined1 uStack_242;
  undefined1 uStack_241;
  Color CStack_240;
  undefined1 uStack_23f;
  undefined1 uStack_23e;
  undefined1 uStack_23d;
  Color CStack_23c;
  undefined1 uStack_23b;
  undefined1 uStack_23a;
  undefined1 uStack_239;
  Color local_238;
  undefined1 local_237;
  undefined1 local_236;
  undefined1 local_235;
  Color CStack_234;
  undefined1 uStack_233;
  undefined1 uStack_232;
  undefined1 uStack_231;
  Color local_230;
  undefined1 local_22f;
  undefined1 local_22e;
  undefined1 local_22d;
  Color CStack_22c;
  undefined1 uStack_22b;
  undefined1 uStack_22a;
  undefined1 uStack_229;
  Color CStack_228;
  undefined1 uStack_227;
  undefined1 uStack_226;
  undefined1 uStack_225;
  Color CStack_224;
  undefined1 uStack_223;
  undefined1 uStack_222;
  undefined1 uStack_221;
  Color local_220;
  undefined1 local_21f;
  undefined1 local_21e;
  undefined1 local_21d;
  Color CStack_21c;
  undefined1 uStack_21b;
  undefined1 uStack_21a;
  undefined1 uStack_219;
  Color local_218;
  undefined1 local_217;
  undefined1 local_216;
  undefined1 local_215;
  Color CStack_214;
  undefined1 uStack_213;
  undefined1 uStack_212;
  undefined1 uStack_211;
  Color local_210;
  undefined1 local_20f;
  undefined1 local_20e;
  undefined1 local_20d;
  Color CStack_20c;
  undefined1 uStack_20b;
  undefined1 uStack_20a;
  undefined1 uStack_209;
  Color CStack_208;
  undefined1 uStack_207;
  undefined1 uStack_206;
  undefined1 uStack_205;
  Color CStack_204;
  undefined1 uStack_203;
  undefined1 uStack_202;
  undefined1 uStack_201;
  Color CStack_200;
  undefined1 uStack_1ff;
  undefined1 uStack_1fe;
  undefined1 uStack_1fd;
  Color CStack_1fc;
  undefined1 uStack_1fb;
  undefined1 uStack_1fa;
  undefined1 uStack_1f9;
  Color local_1f8;
  undefined1 local_1f7;
  undefined1 local_1f6;
  undefined1 local_1f5;
  Color CStack_1f4;
  undefined1 uStack_1f3;
  undefined1 uStack_1f2;
  undefined1 uStack_1f1;
  Color local_1f0;
  undefined1 local_1ef;
  undefined1 local_1ee;
  undefined1 local_1ed;
  Color CStack_1ec;
  undefined1 uStack_1eb;
  undefined1 uStack_1ea;
  undefined1 uStack_1e9;
  Color local_1e8;
  undefined1 local_1e7;
  undefined1 local_1e6;
  undefined1 local_1e5;
  Color CStack_1e4;
  undefined1 uStack_1e3;
  undefined1 uStack_1e2;
  undefined1 uStack_1e1;
  Color local_1e0;
  undefined1 local_1df;
  undefined1 local_1de;
  undefined1 local_1dd;
  Color CStack_1dc;
  undefined1 uStack_1db;
  undefined1 uStack_1da;
  undefined1 uStack_1d9;
  Color local_1d8;
  undefined1 local_1d7;
  undefined1 local_1d6;
  undefined1 local_1d5;
  Color CStack_1d4;
  undefined1 uStack_1d3;
  undefined1 uStack_1d2;
  undefined1 uStack_1d1;
  Color local_1d0;
  undefined1 local_1cf;
  undefined1 local_1ce;
  undefined1 local_1cd;
  Color CStack_1cc;
  undefined1 uStack_1cb;
  undefined1 uStack_1ca;
  undefined1 uStack_1c9;
  Color local_1c8;
  undefined1 local_1c7;
  undefined1 local_1c6;
  undefined1 local_1c5;
  Color CStack_1c4;
  undefined1 uStack_1c3;
  undefined1 uStack_1c2;
  undefined1 uStack_1c1;
  Color local_1c0;
  undefined1 local_1bf;
  undefined1 local_1be;
  undefined1 local_1bd;
  Color CStack_1bc;
  undefined1 uStack_1bb;
  undefined1 uStack_1ba;
  undefined1 uStack_1b9;
  Color local_1b8;
  undefined1 local_1b7;
  undefined1 local_1b6;
  undefined1 local_1b5;
  Color CStack_1b4;
  undefined1 uStack_1b3;
  undefined1 uStack_1b2;
  undefined1 uStack_1b1;
  Color local_1b0;
  undefined1 local_1af;
  undefined1 local_1ae;
  undefined1 local_1ad;
  Color CStack_1ac;
  undefined1 uStack_1ab;
  undefined1 uStack_1aa;
  undefined1 uStack_1a9;
  Color local_1a8;
  undefined1 local_1a7;
  undefined1 local_1a6;
  undefined1 local_1a5;
  Color CStack_1a4;
  undefined1 uStack_1a3;
  undefined1 uStack_1a2;
  undefined1 uStack_1a1;
  Color local_1a0;
  undefined1 local_19f;
  undefined1 local_19e;
  undefined1 local_19d;
  Color CStack_19c;
  undefined1 uStack_19b;
  undefined1 uStack_19a;
  undefined1 uStack_199;
  Color local_198;
  undefined1 local_197;
  undefined1 local_196;
  undefined1 local_195;
  Color CStack_194;
  undefined1 uStack_193;
  undefined1 uStack_192;
  undefined1 uStack_191;
  Color local_190;
  undefined1 local_18f;
  undefined1 local_18e;
  undefined1 local_18d;
  Color CStack_18c;
  undefined1 uStack_18b;
  undefined1 uStack_18a;
  undefined1 uStack_189;
  Color local_188;
  undefined1 local_187;
  undefined1 local_186;
  undefined1 local_185;
  Color CStack_184;
  undefined1 uStack_183;
  undefined1 uStack_182;
  undefined1 uStack_181;
  Color local_180;
  undefined1 local_17f;
  undefined1 local_17e;
  undefined1 local_17d;
  Color CStack_17c;
  undefined1 uStack_17b;
  undefined1 uStack_17a;
  undefined1 uStack_179;
  Color CStack_178;
  undefined1 uStack_177;
  undefined1 uStack_176;
  undefined1 uStack_175;
  Color CStack_174;
  undefined1 uStack_173;
  undefined1 uStack_172;
  undefined1 uStack_171;
  Color local_170;
  undefined1 local_16f;
  undefined1 local_16e;
  undefined1 local_16d;
  Color CStack_16c;
  undefined1 uStack_16b;
  undefined1 uStack_16a;
  undefined1 uStack_169;
  Color local_168;
  undefined1 local_167;
  undefined1 local_166;
  undefined1 local_165;
  Color CStack_164;
  undefined1 uStack_163;
  undefined1 uStack_162;
  undefined1 uStack_161;
  Color local_160;
  undefined1 local_15f;
  undefined1 local_15e;
  undefined1 local_15d;
  Color CStack_15c;
  undefined1 uStack_15b;
  undefined1 uStack_15a;
  undefined1 uStack_159;
  Color local_158;
  undefined1 local_157;
  undefined1 local_156;
  undefined1 local_155;
  Color CStack_154;
  undefined1 uStack_153;
  undefined1 uStack_152;
  undefined1 uStack_151;
  Color CStack_150;
  undefined1 uStack_14f;
  undefined1 uStack_14e;
  undefined1 uStack_14d;
  Color CStack_14c;
  undefined1 uStack_14b;
  undefined1 uStack_14a;
  undefined1 uStack_149;
  Color CStack_148;
  undefined1 uStack_147;
  undefined1 uStack_146;
  undefined1 uStack_145;
  Color local_144;
  undefined1 local_143;
  undefined1 local_142;
  undefined1 local_141;
  Color CStack_140;
  undefined1 uStack_13f;
  undefined1 uStack_13e;
  undefined1 uStack_13d;
  Color local_13c;
  undefined1 local_13b;
  undefined1 local_13a;
  undefined1 local_139;
  Color local_138;
  undefined1 local_137;
  undefined1 local_136;
  undefined1 local_135;
  Color local_134;
  undefined1 local_133;
  undefined1 local_132;
  undefined1 local_131;
  Color local_130;
  undefined1 local_12f;
  undefined1 local_12e;
  undefined1 local_12d;
  Color local_12c;
  undefined1 local_12b;
  undefined1 local_12a;
  undefined1 local_129;
  Color CStack_128;
  undefined1 uStack_127;
  undefined1 uStack_126;
  undefined1 uStack_125;
  Color CStack_124;
  undefined1 uStack_123;
  undefined1 uStack_122;
  undefined1 uStack_121;
  Color CStack_120;
  undefined1 uStack_11f;
  undefined1 uStack_11e;
  undefined1 uStack_11d;
  Color CStack_11c;
  undefined1 uStack_11b;
  undefined1 uStack_11a;
  undefined1 uStack_119;
  Color local_118;
  undefined1 local_117;
  undefined1 local_116;
  undefined1 local_115;
  Color CStack_114;
  undefined1 uStack_113;
  undefined1 uStack_112;
  undefined1 uStack_111;
  Color local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 local_10d;
  Color CStack_10c;
  undefined1 uStack_10b;
  undefined1 uStack_10a;
  undefined1 uStack_109;
  Color local_108;
  undefined1 local_107;
  undefined1 local_106;
  undefined1 local_105;
  Color CStack_104;
  undefined1 uStack_103;
  undefined1 uStack_102;
  undefined1 uStack_101;
  Color local_100;
  undefined1 local_ff;
  undefined1 local_fe;
  undefined1 local_fd;
  Color CStack_fc;
  undefined1 uStack_fb;
  undefined1 uStack_fa;
  undefined1 uStack_f9;
  Color local_f8;
  undefined1 local_f7;
  undefined1 local_f6;
  undefined1 local_f5;
  undefined1 uStack_f4;
  undefined1 uStack_f3;
  undefined1 uStack_f2;
  undefined1 uStack_f1;
  Color local_f0;
  undefined1 local_ef;
  undefined1 local_ee;
  undefined1 local_ed;
  Color local_e8;
  undefined1 local_e7;
  undefined1 local_e6;
  undefined1 local_e5;
  Color local_e4;
  undefined1 local_e3;
  undefined1 local_e2;
  undefined1 local_e1;
  Color local_e0;
  undefined1 local_df;
  undefined1 local_de;
  undefined1 local_dd;
  Color local_dc;
  undefined1 local_db;
  undefined1 local_da;
  undefined1 local_d9;
  Color local_d8;
  undefined1 local_d7;
  undefined1 local_d6;
  undefined1 local_d5;
  Color local_d4;
  undefined1 local_d3;
  undefined1 local_d2;
  undefined1 local_d1;
  Color local_d0;
  undefined1 local_cf;
  undefined1 local_ce;
  undefined1 local_cd;
  Color local_cc;
  undefined1 local_cb;
  undefined1 local_ca;
  undefined1 local_c9;
  Color local_c8;
  undefined1 local_c7;
  undefined1 local_c6;
  undefined1 local_c5;
  Color CStack_c4;
  undefined1 uStack_c3;
  undefined1 uStack_c2;
  undefined1 uStack_c1;
  Color local_c0;
  undefined1 local_bf;
  undefined1 local_be;
  undefined1 local_bd;
  Color CStack_bc;
  undefined1 uStack_bb;
  undefined1 uStack_ba;
  undefined1 uStack_b9;
  Color local_b8;
  undefined1 local_b7;
  undefined1 local_b6;
  undefined1 local_b5;
  Color CStack_b4;
  undefined1 uStack_b3;
  undefined1 uStack_b2;
  undefined1 uStack_b1;
  Color CStack_b0;
  undefined1 uStack_af;
  undefined1 uStack_ae;
  undefined1 uStack_ad;
  Color CStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  Color local_a8;
  undefined1 local_a7;
  undefined1 local_a6;
  undefined1 local_a5;
  Color CStack_a4;
  undefined1 uStack_a3;
  undefined1 uStack_a2;
  undefined1 uStack_a1;
  Color local_a0;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined1 local_9d;
  Color CStack_9c;
  undefined1 uStack_9b;
  undefined1 uStack_9a;
  undefined1 uStack_99;
  Color local_98;
  undefined1 local_97;
  undefined1 local_96;
  undefined1 local_95;
  undefined1 uStack_94;
  undefined1 uStack_93;
  undefined1 uStack_92;
  undefined1 uStack_91;
  Color CStack_90;
  undefined1 uStack_8f;
  undefined1 uStack_8e;
  undefined1 uStack_8d;
  Color local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  Color local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  Color local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  Color local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  Color local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  Color local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  Color local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  Color local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  Color local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  Color local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  Color CStack_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  Color CStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  Color local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  Color local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  Color local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  Color local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  Color local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  Color local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  Color CStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  Color local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  Color CStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  Color CStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  Color local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  Color local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  Color CStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  Color local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  Color local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  Color local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar9 = *param_5;
  if (((uVar9 == 0xffffffff) ||
      (puVar3 = (undefined4 *)(PTR_DAT_10503b80 + (uVar9 & 0xfff) * 0x10 + 4),
      puVar3 == (undefined4 *)0x0)) || (puVar3[1] != uVar9 >> 0xc)) {
    piVar13 = (int *)0x0;
  }
  else {
    piVar13 = (int *)*puVar3;
  }
  switch(param_2) {
  case 5:
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      local_130 = (Color)0x40;
      local_12f = 0x80;
      local_12e = 0xff;
      local_12d = 0xff;
      uVar8 = FUN_100553b0();
      ConColorMsg(&local_130,"\t[%s] = [%s]\n",param_4,uVar8);
    }
    FUN_101d1450();
    return true;
  default:
    DevWarning("Invalid lesson action type used with \"%s\" variable type.\n");
    break;
  case 8:
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      pcVar12 = "\t[%s] != [%s]\n";
      if (param_3 == '\0') {
        pcVar12 = "\t[%s] == [%s]\n";
      }
      local_a0 = (Color)0x40;
      local_9f = 0x80;
      local_9e = 0xff;
      local_9d = 0xff;
      uVar8 = FUN_100553b0();
      ConColorMsg(&local_a0,pcVar12,param_4,uVar8);
    }
    if (param_3 == '\0') {
      return piVar13 == param_8;
    }
    return piVar13 != param_8;
  case 0xb:
    if ((piVar13 != (int *)0x0) && (param_8 != (int *)0x0)) {
      (**(code **)(*param_8 + 0x110))();
      (**(code **)(*piVar13 + 0x110))();
      fVar15 = (float10)FUN_10046ca0();
      *(float *)(param_1 + 0x10c) = (float)fVar15;
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        CStack_240 = (Color)0x40;
        uStack_23f = 0x80;
        uStack_23e = 0xff;
        uStack_23d = 0xff;
        uVar8 = FUN_100553b0();
        ConColorMsg(&CStack_240,"\t[distance] = [%s]->DistTo( [%s] ) ",param_4,uVar8);
        CStack_128 = (Color)0xff;
        uStack_127 = 0xff;
        uStack_126 = 0xff;
        uStack_125 = 0xff;
        ConColorMsg(&CStack_128,"%f\n",(double)*(float *)(param_1 + 0x10c));
      }
      return true;
    }
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      local_238 = (Color)0x40;
      local_237 = 0x80;
      local_236 = 0xff;
      local_235 = 0xff;
      uVar8 = FUN_100553b0();
      ConColorMsg(&local_238,"\t[distance] = [%s]->DistTo( [%s] )",param_4,uVar8);
      local_58 = (Color)0xff;
      local_57 = 0xff;
      local_56 = 0xff;
      local_55 = 0xff;
      ConColorMsg(&local_58,"...\n");
      local_230 = (Color)0xff;
      local_22f = 0;
      local_22e = 0;
      local_22d = 0xff;
      ConColorMsg(&local_230,"\tVar handle or Param handle returned NULL!\n");
      return false;
    }
    break;
  case 0xc:
    if ((piVar13 != (int *)0x0) && (param_8 != (int *)0x0)) {
      uVar8 = (**(code **)(*piVar13 + 0x110))();
      uVar16 = CONCAT44(uVar8,&fStack_18);
      (**(code **)(*param_8 + 0x110))(&fStack_18,uVar8);
      FUN_1000e630(uVar16);
      FUN_1034a2e0();
      FUN_1004c320(&fStack_c,0,0);
      *(float *)(param_1 + 0x10c) =
           ((fStack_c * fStack_18 + fStack_10 * fStack_4 + fStack_14 * fStack_8) - 1.0) * -90.0;
      if (*(int *)(DAT_10546dec + 0x30) < 1) {
        return true;
      }
      cVar1 = FUN_10055b50();
      if (cVar1 == '\0') {
        return true;
      }
      CStack_120 = (Color)0x40;
      uStack_11f = 0x80;
      uStack_11e = 0xff;
      uStack_11d = 0xff;
      uVar8 = FUN_100553b0();
      ConColorMsg(&CStack_120,"\t[distance] = [%s]->AngularDistTo( [%s] ) ",param_4,uVar8);
      CStack_228 = (Color)0xff;
      uStack_227 = 0xff;
      uStack_226 = 0xff;
      uStack_225 = 0xff;
      ConColorMsg(&CStack_228,"%f\n",(double)*(float *)(param_1 + 0x10c));
      return true;
    }
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      local_98 = (Color)0x40;
      local_97 = 0x80;
      local_96 = 0xff;
      local_95 = 0xff;
      uVar8 = FUN_100553b0();
      ConColorMsg(&local_98,"\t[distance] = [%s]->AngularDistTo( [%s] )",param_4,uVar8);
      local_220 = (Color)0xff;
      local_21f = 0xff;
      local_21e = 0xff;
      local_21d = 0xff;
      ConColorMsg(&local_220,"...\n");
      local_118 = (Color)0xff;
      local_117 = 0;
      local_116 = 0;
      local_115 = 0xff;
      ConColorMsg(&local_118,"\tVar handle or Param handle returned NULL!\n");
      return false;
    }
    break;
  case 0xd:
    uVar9 = FUN_10362b70();
    if (uVar9 < 3) {
      if (uVar9 == 2) {
        puVar11 = (undefined2 *)(param_1 + 0x11a);
        pcVar12 = "string2";
      }
      else {
        puVar11 = (undefined2 *)(param_1 + 0x118);
        pcVar12 = "string1";
      }
      piVar13 = (int *)FUN_1000ea00();
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 0x478))();
        FUN_10055370();
        *puVar11 = local_250;
        if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
          CStack_208 = (Color)0x40;
          uStack_207 = 0x80;
          uStack_206 = 0xff;
          uStack_205 = 0xff;
          ConColorMsg(&CStack_208,"\tQ_strcpy( [%s], [%s]->GetCharacterDisplayName() ",pcVar12);
          CStack_90 = (Color)0xff;
          uStack_8f = 0xff;
          uStack_8e = 0xff;
          uStack_8d = 0xff;
          FUN_100553b0();
          ConColorMsg(&CStack_90,"\"%s\" ");
          CStack_200 = (Color)0x40;
          uStack_1ff = 0x80;
          uStack_1fe = 0xff;
          uStack_1fd = 0xff;
          ConColorMsg(&CStack_200,")\n");
        }
        return true;
      }
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        local_218 = (Color)0x40;
        local_217 = 0x80;
        local_216 = 0xff;
        local_215 = 0xff;
        ConColorMsg(&local_218,"\tQ_strcpy( [%s], [%s]->GetCharacterDisplayName() ",pcVar12,param_4)
        ;
        local_1c = (Color)0xff;
        local_1b = 0xff;
        local_1a = 0xff;
        local_19 = 0xff;
        ConColorMsg(&local_1c,"... ");
        local_210 = (Color)0x40;
        local_20f = 0x80;
        local_20e = 0xff;
        local_20d = 0xff;
        ConColorMsg(&local_210,")\n");
        local_110 = (Color)0xff;
        local_10f = 0;
        local_10e = 0;
        local_10d = 0xff;
        ConColorMsg(&local_110,"\tVar handle as Player returned NULL!\n");
        return false;
      }
    }
    else if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      local_108 = (Color)0x40;
      local_107 = 0x80;
      local_106 = 0xff;
      local_105 = 0xff;
      ConColorMsg(&local_108,"\tQ_strcpy( [stringINVALID], [%s]->GetCharacterDisplayName() ");
      local_1f8 = (Color)0xff;
      local_1f7 = 0xff;
      local_1f6 = 0xff;
      local_1f5 = 0xff;
      ConColorMsg(&local_1f8,"... ");
      local_50 = (Color)0x40;
      local_4f = 0x80;
      local_4e = 0xff;
      local_4d = 0xff;
      ConColorMsg(&local_50,")\n");
      local_1f0 = (Color)0xff;
      local_1ef = 0;
      local_1ee = 0;
      local_1ed = 0xff;
      ConColorMsg(&local_1f0,"\tParam selecting string is out of range!\n");
      return false;
    }
    break;
  case 0xe:
    uVar9 = FUN_10362b70();
    if (uVar9 < 3) {
      if (uVar9 == 2) {
        puVar11 = (undefined2 *)(param_1 + 0x11a);
        pcVar12 = "string2";
      }
      else {
        puVar11 = (undefined2 *)(param_1 + 0x118);
        pcVar12 = "string1";
      }
      iVar5 = FUN_1000ea00();
      if (iVar5 != 0) {
        iVar5 = ___RTDynamicCast(iVar5,0,&PTR_PTR_104ff45c,&PTR_PTR_104ff478);
        if ((iVar5 == 0) || (0 < *(int *)(iVar5 + 0x2528))) {
          FUN_1005df20();
          FUN_10055370();
          *puVar11 = local_250;
        }
        else {
          FUN_102200d0();
          FUN_10055370();
          *puVar11 = local_250;
        }
        if (*(int *)(DAT_10546dec + 0x30) < 1) {
          return true;
        }
        cVar1 = FUN_10055b50();
        if (cVar1 == '\0') {
          return true;
        }
        local_f8 = (Color)0x40;
        local_f7 = 0x80;
        local_f6 = 0xff;
        local_f5 = 0xff;
        ConColorMsg(&local_f8,"\tQ_strcpy( [%s], [%s]->GetPlayerName() ",pcVar12);
        local_1d8 = (Color)0xff;
        local_1d7 = 0xff;
        local_1d6 = 0xff;
        local_1d5 = 0xff;
        FUN_100553b0();
        ConColorMsg(&local_1d8,"\"%s\" ");
        local_30 = (Color)0x40;
        local_2f = 0x80;
        local_2e = 0xff;
        local_2d = 0xff;
        ConColorMsg(&local_30,")\n");
        return true;
      }
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        local_100 = (Color)0x40;
        local_ff = 0x80;
        local_fe = 0xff;
        local_fd = 0xff;
        ConColorMsg(&local_100,"\tQ_strcpy( [%s], [%s]->GetPlayerName() ",pcVar12,param_4);
        local_1e8 = (Color)0xff;
        local_1e7 = 0xff;
        local_1e6 = 0xff;
        local_1e5 = 0xff;
        ConColorMsg(&local_1e8,"... ");
        local_88 = (Color)0x40;
        local_87 = 0x80;
        local_86 = 0xff;
        local_85 = 0xff;
        ConColorMsg(&local_88,")\n");
        local_1e0 = (Color)0xff;
        local_1df = 0;
        local_1de = 0;
        local_1dd = 0xff;
        ConColorMsg(&local_1e0,"\tVar handle as Player returned NULL!\n");
        return false;
      }
    }
    else if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      local_1d0 = (Color)0x40;
      local_1cf = 0x80;
      local_1ce = 0xff;
      local_1cd = 0xff;
      ConColorMsg(&local_1d0,"\tQ_strcpy( [stringINVALID], [%s]->GetPlayerName() ");
      local_f0 = (Color)0xff;
      local_ef = 0xff;
      local_ee = 0xff;
      local_ed = 0xff;
      ConColorMsg(&local_f0,"... ");
      local_1c8 = (Color)0x40;
      local_1c7 = 0x80;
      local_1c6 = 0xff;
      local_1c5 = 0xff;
      ConColorMsg(&local_1c8,")\n");
      local_80 = (Color)0xff;
      local_7f = 0;
      local_7e = 0;
      local_7d = 0xff;
      ConColorMsg(&local_80,"\tParam selecting string is out of range!\n");
      return false;
    }
    break;
  case 0xf:
    if (piVar13 != (int *)0x0) {
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        pcVar12 = "\t!FClassnameIs( [%s] ";
        if (param_3 == '\0') {
          pcVar12 = "\tFClassnameIs( [%s] ";
        }
        local_1a8 = (Color)0x40;
        local_1a7 = 0x80;
        local_1a6 = 0xff;
        local_1a5 = 0xff;
        ConColorMsg(&local_1a8,pcVar12);
        local_78 = (Color)0xff;
        local_77 = 0xff;
        local_76 = 0xff;
        local_75 = 0xff;
        FUN_10047280();
        ConColorMsg(&local_78,"%s");
        local_1a0 = (Color)0x40;
        local_19f = 0x80;
        local_19e = 0xff;
        local_19d = 0xff;
        FUN_100553b0();
        ConColorMsg(&local_1a0,", [%s] ");
        local_d8 = (Color)0xff;
        local_d7 = 0xff;
        local_d6 = 0xff;
        local_d5 = 0xff;
        ConColorMsg(&local_d8,"\"%s\" ",param_9);
        local_198 = (Color)0x40;
        local_197 = 0x80;
        local_196 = 0xff;
        local_195 = 0xff;
        ConColorMsg(&local_198,")\n");
      }
      cVar1 = FUN_10012b40(piVar13,param_9);
      if (param_3 == '\0') {
        return (bool)cVar1;
      }
      return cVar1 == '\0';
    }
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      pcVar12 = "\t!FClassnameIs( [%s] ";
      if (param_3 == '\0') {
        pcVar12 = "\tFClassnameIs( [%s] ";
      }
      local_1c0 = (Color)0x40;
      local_1bf = 0x80;
      local_1be = 0xff;
      local_1bd = 0xff;
      ConColorMsg(&local_1c0,pcVar12);
      local_e8 = (Color)0xff;
      local_e7 = 0xff;
      local_e6 = 0xff;
      local_e5 = 0xff;
      ConColorMsg(&local_e8,"...");
      local_1b8 = (Color)0x40;
      local_1b7 = 0x80;
      local_1b6 = 0xff;
      local_1b5 = 0xff;
      FUN_100553b0();
      ConColorMsg(&local_1b8,", [%s] ");
      local_48 = (Color)0xff;
      local_47 = 0xff;
      local_46 = 0xff;
      local_45 = 0xff;
      ConColorMsg(&local_48,"\"%s\" ",param_9);
      local_1b0 = (Color)0x40;
      local_1af = 0x80;
      local_1ae = 0xff;
      local_1ad = 0xff;
      ConColorMsg(&local_1b0,")\n");
      local_e0 = (Color)0xff;
      local_df = 0;
      local_de = 0;
      local_dd = 0xff;
      ConColorMsg(&local_e0,"\tVar handle returned NULL!\n");
      return false;
    }
    break;
  case 0x10:
    iVar5 = FUN_10362b70();
    if (piVar13 != (int *)0x0) {
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        local_180 = (Color)0x40;
        local_17f = 0x80;
        local_17e = 0xff;
        local_17d = 0xff;
        ConColorMsg(&local_180,"\t[%s]->GetTeamNumber() ");
        local_c8 = (Color)0xff;
        local_c7 = 0xff;
        local_c6 = 0xff;
        local_c5 = 0xff;
        (**(code **)(*piVar13 + 0x130))();
        ConColorMsg(&local_c8,"%i ");
        local_254 = "!= [%s] ";
        if (param_3 == '\0') {
          local_254 = "== [%s] ";
        }
        CStack_178 = (Color)0x40;
        uStack_177 = 0x80;
        uStack_176 = 0xff;
        uStack_175 = 0xff;
        FUN_100553b0();
        ConColorMsg(&CStack_178,local_254);
        CStack_40 = (Color)0xff;
        uStack_3f = 0xff;
        uStack_3e = 0xff;
        uStack_3d = 0xff;
        ConColorMsg(&CStack_40,"%i\n",iVar5);
      }
      iVar6 = (**(code **)(*piVar13 + 0x130))();
      if (param_3 == '\0') {
        return iVar6 == iVar5;
      }
      return iVar6 != iVar5;
    }
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      local_20 = (Color)0x40;
      local_1f = 0x80;
      local_1e = 0xff;
      local_1d = 0xff;
      ConColorMsg(&local_20,"\t[%s]->GetTeamNumber() ");
      local_190 = (Color)0xff;
      local_18f = 0xff;
      local_18e = 0xff;
      local_18d = 0xff;
      ConColorMsg(&local_190,"... ");
      pcVar12 = "!= [%s] ";
      if (param_3 == '\0') {
        pcVar12 = "== [%s] ";
      }
      local_d0 = (Color)0x40;
      local_cf = 0x80;
      local_ce = 0xff;
      local_cd = 0xff;
      FUN_100553b0();
      ConColorMsg(&local_d0,pcVar12);
      local_188 = (Color)0xff;
      local_187 = 0xff;
      local_186 = 0xff;
      local_185 = 0xff;
      ConColorMsg(&local_188,"%i\n",iVar5);
      local_70 = (Color)0xff;
      local_6f = 0;
      local_6e = 0;
      local_6d = 0xff;
      ConColorMsg(&local_70,"\tVar handle returned NULL!\n");
      return false;
    }
    break;
  case 0x11:
    iVar5 = FUN_10362b70();
    if (piVar13 != (int *)0x0) {
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        local_b8 = (Color)0x40;
        local_b7 = 0x80;
        local_b6 = 0xff;
        local_b5 = 0xff;
        ConColorMsg(&local_b8,"\t[%s]->GetActualHealth() ");
        local_158 = (Color)0xff;
        local_157 = 0xff;
        local_156 = 0xff;
        local_155 = 0xff;
        (**(code **)(*piVar13 + 0x1c8))();
        ConColorMsg(&local_158,"%i ");
        local_254 = ">= [%s] ";
        if (param_3 == '\0') {
          local_254 = "< [%s] ";
        }
        CStack_28 = (Color)0x40;
        uStack_27 = 0x80;
        uStack_26 = 0xff;
        uStack_25 = 0xff;
        FUN_100553b0();
        ConColorMsg(&CStack_28,local_254);
        CStack_150 = (Color)0xff;
        uStack_14f = 0xff;
        uStack_14e = 0xff;
        uStack_14d = 0xff;
        ConColorMsg(&CStack_150,"%i\n",iVar5);
      }
      iVar6 = (**(code **)(*piVar13 + 0x1c8))();
      if (param_3 == '\0') {
        return iVar6 < iVar5;
      }
      return iVar5 <= iVar6;
    }
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      local_170 = (Color)0x40;
      local_16f = 0x80;
      local_16e = 0xff;
      local_16d = 0xff;
      ConColorMsg(&local_170,"\t[%s]->GetActualHealth() ");
      local_c0 = (Color)0xff;
      local_bf = 0xff;
      local_be = 0xff;
      local_bd = 0xff;
      ConColorMsg(&local_c0,"... ");
      pcVar12 = ">= [%s] ";
      if (param_3 == '\0') {
        pcVar12 = "< [%s] ";
      }
      local_168 = (Color)0x40;
      local_167 = 0x80;
      local_166 = 0xff;
      local_165 = 0xff;
      FUN_100553b0();
      ConColorMsg(&local_168,pcVar12);
      local_68 = (Color)0xff;
      local_67 = 0xff;
      local_66 = 0xff;
      local_65 = 0xff;
      ConColorMsg(&local_68,"%i\n",iVar5);
      local_160 = (Color)0xff;
      local_15f = 0;
      local_15e = 0;
      local_15d = 0xff;
      ConColorMsg(&local_160,"\tVar handle returned NULL!\n");
      return false;
    }
    break;
  case 0x12:
    uVar9 = FUN_10362b70();
    if (uVar9 < 3) {
      if (uVar9 == 2) {
        pcVar12 = "entity2";
      }
      else {
        pcVar12 = "entity1";
      }
      if ((piVar13 != (int *)0x0) &&
         (piVar13 = (int *)(**(code **)(*piVar13 + 0x228))(), piVar13 != (int *)0x0)) {
        (**(code **)(*piVar13 + 0x390))();
        FUN_10015f90();
        if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
          CStack_60 = (Color)0x40;
          uStack_5f = 0x80;
          uStack_5e = 0xff;
          uStack_5d = 0xff;
          ConColorMsg(&CStack_60,"\t[%s] = [%s]->GetActiveWeapon()",pcVar12,param_4);
          CStack_140 = (Color)0xff;
          uStack_13f = 0xff;
          uStack_13e = 0xff;
          uStack_13d = 0xff;
          ConColorMsg(&CStack_140,"\"%s\"\n",param_9);
        }
        return true;
      }
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        CStack_b0 = (Color)0x40;
        uStack_af = 0x80;
        uStack_ae = 0xff;
        uStack_ad = 0xff;
        ConColorMsg(&CStack_b0,"\t[%s] = [%s]->GetActiveWeapon()",pcVar12,param_4);
        CStack_148 = (Color)0xff;
        uStack_147 = 0;
        uStack_146 = 0;
        uStack_145 = 0xff;
        ConColorMsg(&CStack_148,"\tVar handle as BaseCombatCharacter returned NULL!\n");
        return false;
      }
    }
    else if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      local_a8 = (Color)0x40;
      local_a7 = 0x80;
      local_a6 = 0xff;
      local_a5 = 0xff;
      ConColorMsg(&local_a8,"\t[entityINVALID] = [%s]->GetActiveWeapon()\n");
      local_138 = (Color)0xff;
      local_137 = 0;
      local_136 = 0;
      local_135 = 0xff;
      ConColorMsg(&local_138,"\tParam selecting string is out of range!\n");
      return false;
    }
    break;
  case 0x13:
    if ((piVar13 == (int *)0x0) ||
       (piVar13 = (int *)(**(code **)(*piVar13 + 0x228))(), piVar13 == (int *)0x0)) {
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        CStack_38 = (Color)0x40;
        uStack_37 = 0x80;
        uStack_36 = 0xff;
        uStack_35 = 0xff;
        ConColorMsg(&CStack_38,"\t[%s]->GetActiveWeapon()->GetName() ");
        CStack_24c = (Color)0xff;
        uStack_24b = 0xff;
        uStack_24a = 0xff;
        uStack_249 = 0xff;
        ConColorMsg(&CStack_24c,"... ");
        pcVar12 = "!= [%s] ";
        if (param_3 == '\0') {
          pcVar12 = "== [%s] ";
        }
        CStack_248 = (Color)0x40;
        uStack_247 = 0x80;
        uStack_246 = 0xff;
        uStack_245 = 0xff;
        FUN_100553b0();
        ConColorMsg(&CStack_248,pcVar12);
        CStack_244 = (Color)0xff;
        uStack_243 = 0xff;
        uStack_242 = 0xff;
        uStack_241 = 0xff;
        ConColorMsg(&CStack_244,"\"%s\"\n",param_9);
        CStack_23c = (Color)0xff;
        uStack_23b = 0;
        uStack_23a = 0;
        uStack_239 = 0xff;
        ConColorMsg(&CStack_23c,"\tVar handle as BaseCombatCharacter returned NULL!\n");
        return false;
      }
    }
    else {
      piVar13 = (int *)(**(code **)(*piVar13 + 0x390))();
      if (piVar13 != (int *)0x0) {
        if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
          CStack_20c = (Color)0x40;
          uStack_20b = 0x80;
          uStack_20a = 0xff;
          uStack_209 = 0xff;
          ConColorMsg(&CStack_20c,"\t[%s]->GetActiveWeapon()->GetName() ");
          CStack_204 = (Color)0xff;
          uStack_203 = 0xff;
          uStack_202 = 0xff;
          uStack_201 = 0xff;
          (**(code **)(*piVar13 + 0x4bc))();
          ConColorMsg(&CStack_204,"\"%s\" ");
          pcVar12 = "!= [%s] ";
          if (param_3 == '\0') {
            pcVar12 = "== [%s] ";
          }
          CStack_1fc = (Color)0x40;
          uStack_1fb = 0x80;
          uStack_1fa = 0xff;
          uStack_1f9 = 0xff;
          FUN_100553b0();
          ConColorMsg(&CStack_1fc,pcVar12);
          CStack_1f4 = (Color)0xff;
          uStack_1f3 = 0xff;
          uStack_1f2 = 0xff;
          uStack_1f1 = 0xff;
          ConColorMsg(&CStack_1f4,"\"%s\"\n",param_9);
        }
        uVar8 = (**(code **)(*piVar13 + 0x4bc))();
        iVar5 = FUN_102da170(uVar8);
        if (param_3 != '\0') goto LAB_10058876;
        goto LAB_10058649;
      }
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        CStack_234 = (Color)0x40;
        uStack_233 = 0x80;
        uStack_232 = 0xff;
        uStack_231 = 0xff;
        ConColorMsg(&CStack_234,"\t[%s]->GetActiveWeapon()->GetName() ");
        CStack_22c = (Color)0xff;
        uStack_22b = 0xff;
        uStack_22a = 0xff;
        uStack_229 = 0xff;
        ConColorMsg(&CStack_22c,"... ");
        pcVar12 = "!= [%s] ";
        if (param_3 == '\0') {
          pcVar12 = "== [%s] ";
        }
        CStack_224 = (Color)0x40;
        uStack_223 = 0x80;
        uStack_222 = 0xff;
        uStack_221 = 0xff;
        FUN_100553b0();
        ConColorMsg(&CStack_224,pcVar12);
        CStack_21c = (Color)0xff;
        uStack_21b = 0xff;
        uStack_21a = 0xff;
        uStack_219 = 0xff;
        ConColorMsg(&CStack_21c,"\"%s\"\n",param_9);
        CStack_214 = (Color)0xff;
        uStack_213 = 0;
        uStack_212 = 0;
        uStack_211 = 0xff;
        ConColorMsg(&CStack_214,"\tVar GetActiveWeapon returned NULL!\n");
        return false;
      }
    }
    break;
  case 0x14:
    if ((piVar13 != (int *)0x0) && (iVar5 = (**(code **)(*piVar13 + 0x228))(), iVar5 != 0)) {
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        pcVar12 = "\t![%s]->Weapon_OwnsThisType([%s] ";
        if (param_3 == '\0') {
          pcVar12 = "\t[%s]->Weapon_OwnsThisType([%s] ";
        }
        CStack_1cc = (Color)0x40;
        uStack_1cb = 0x80;
        uStack_1ca = 0xff;
        uStack_1c9 = 0xff;
        uVar8 = FUN_100553b0();
        ConColorMsg(&CStack_1cc,pcVar12,param_4,uVar8);
        CStack_1c4 = (Color)0xff;
        uStack_1c3 = 0xff;
        uStack_1c2 = 0xff;
        uStack_1c1 = 0xff;
        ConColorMsg(&CStack_1c4,"\"%s\"",param_9);
        CStack_1bc = (Color)0x40;
        uStack_1bb = 0x80;
        uStack_1ba = 0xff;
        uStack_1b9 = 0xff;
        ConColorMsg(&CStack_1bc,")\n");
      }
      iVar5 = FUN_10013390(param_9,0);
      if (param_3 == '\0') {
LAB_10058876:
        return iVar5 != 0;
      }
LAB_10058649:
      return iVar5 == 0;
    }
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      pcVar12 = "\t![%s]->Weapon_OwnsThisType([%s] ";
      if (param_3 == '\0') {
        pcVar12 = "\t[%s]->Weapon_OwnsThisType([%s] ";
      }
      CStack_1ec = (Color)0x40;
      uStack_1eb = 0x80;
      uStack_1ea = 0xff;
      uStack_1e9 = 0xff;
      uVar8 = FUN_100553b0();
      ConColorMsg(&CStack_1ec,pcVar12,param_4,uVar8);
      CStack_1e4 = (Color)0xff;
      uStack_1e3 = 0xff;
      uStack_1e2 = 0xff;
      uStack_1e1 = 0xff;
      ConColorMsg(&CStack_1e4,"\"%s\"",param_9);
      CStack_1dc = (Color)0x40;
      uStack_1db = 0x80;
      uStack_1da = 0xff;
      uStack_1d9 = 0xff;
      ConColorMsg(&CStack_1dc,")\n");
      CStack_1d4 = (Color)0xff;
      uStack_1d3 = 0;
      uStack_1d2 = 0;
      uStack_1d1 = 0xff;
      ConColorMsg(&CStack_1d4,"\tVar handle as BaseCombatCharacter returned NULL!\n");
      return false;
    }
    break;
  case 0x15:
    if ((piVar13 == (int *)0x0) ||
       (piVar13 = (int *)(**(code **)(*piVar13 + 0x228))(), piVar13 == (int *)0x0)) {
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        CStack_1b4 = (Color)0x40;
        uStack_1b3 = 0x80;
        uStack_1b2 = 0xff;
        uStack_1b1 = 0xff;
        ConColorMsg(&CStack_1b4,"\t[%s]->GetActiveWeapon()->Clip1Percentage() ");
        CStack_1ac = (Color)0xff;
        uStack_1ab = 0xff;
        uStack_1aa = 0xff;
        uStack_1a9 = 0xff;
        ConColorMsg(&CStack_1ac,"... ");
        pcVar12 = ">= [%s] ";
        if (param_3 == '\0') {
          pcVar12 = "< [%s] ";
        }
        CStack_1a4 = (Color)0x40;
        uStack_1a3 = 0x80;
        uStack_1a2 = 0xff;
        uStack_1a1 = 0xff;
        FUN_100553b0();
        ConColorMsg(&CStack_1a4,pcVar12);
        CStack_19c = (Color)0xff;
        uStack_19b = 0xff;
        uStack_19a = 0xff;
        uStack_199 = 0xff;
        ConColorMsg(&CStack_19c,"%.1f\n",(double)param_7);
        CStack_194 = (Color)0xff;
        uStack_193 = 0;
        uStack_192 = 0;
        uStack_191 = 0xff;
        ConColorMsg(&CStack_194,"\tVar handle as BaseCombatCharacter returned NULL!\n");
        return false;
      }
    }
    else {
      piVar13 = (int *)(**(code **)(*piVar13 + 0x390))();
      if (piVar13 != (int *)0x0) {
        local_254 = (char *)0x42c80000;
        cVar1 = (**(code **)(*piVar13 + 0x4cc))();
        if (cVar1 != '\0') {
          iVar5 = piVar13[0x247];
          iVar6 = (**(code **)(*piVar13 + 0x494))();
          local_254 = (char *)(((float)iVar5 / (float)iVar6) * 100.0);
        }
        if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
          CStack_164 = (Color)0x40;
          uStack_163 = 0x80;
          uStack_162 = 0xff;
          uStack_161 = 0xff;
          ConColorMsg(&CStack_164,"\t[%s]->GetActiveWeapon()->Clip1Percentage() ");
          CStack_15c = (Color)0xff;
          uStack_15b = 0xff;
          uStack_15a = 0xff;
          uStack_159 = 0xff;
          ConColorMsg(&CStack_15c,"%.1f ",(double)(float)local_254);
          pcVar12 = ">= [%s] ";
          if (param_3 == '\0') {
            pcVar12 = "< [%s] ";
          }
          CStack_154 = (Color)0x40;
          uStack_153 = 0x80;
          uStack_152 = 0xff;
          uStack_151 = 0xff;
          FUN_100553b0();
          ConColorMsg(&CStack_154,pcVar12);
          CStack_14c = (Color)0xff;
          uStack_14b = 0xff;
          uStack_14a = 0xff;
          uStack_149 = 0xff;
          ConColorMsg(&CStack_14c,"%.1f\n",(double)param_7);
        }
        if (param_3 == '\0') {
          if ((float)local_254 < param_7) {
            return true;
          }
        }
        else if ((!NAN(param_7) && !NAN((float)local_254)) &&
                 param_7 < (float)local_254 != (param_7 == (float)local_254)) {
          return true;
        }
        return false;
      }
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        CStack_18c = (Color)0x40;
        uStack_18b = 0x80;
        uStack_18a = 0xff;
        uStack_189 = 0xff;
        ConColorMsg(&CStack_18c,"\t[%s]->GetActiveWeapon()->Clip1Percentage() ");
        CStack_184 = (Color)0xff;
        uStack_183 = 0xff;
        uStack_182 = 0xff;
        uStack_181 = 0xff;
        ConColorMsg(&CStack_184,"... ");
        pcVar12 = ">= [%s] ";
        if (param_3 == '\0') {
          pcVar12 = "< [%s] ";
        }
        CStack_17c = (Color)0x40;
        uStack_17b = 0x80;
        uStack_17a = 0xff;
        uStack_179 = 0xff;
        FUN_100553b0();
        ConColorMsg(&CStack_17c,pcVar12);
        CStack_174 = (Color)0xff;
        uStack_173 = 0xff;
        uStack_172 = 0xff;
        uStack_171 = 0xff;
        ConColorMsg(&CStack_174,"%.1f\n",(double)param_7);
        CStack_16c = (Color)0xff;
        uStack_16b = 0;
        uStack_16a = 0;
        uStack_169 = 0xff;
        ConColorMsg(&CStack_16c,"\tVar GetActiveWeapon returned NULL!\n");
        return false;
      }
    }
    break;
  case 0x16:
    iVar5 = FUN_10362b70();
    iVar6 = FUN_1000ea00();
    if (iVar6 == 0) {
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        pcVar12 = "\t![%s]->GetWeaponInSlot( ";
        if (param_3 == '\0') {
          pcVar12 = "\t[%s]->GetWeaponInSlot( ";
        }
        local_144 = (Color)0x40;
        local_143 = 0x80;
        local_142 = 0xff;
        local_141 = 0xff;
        ConColorMsg(&local_144,pcVar12);
        local_13c = (Color)0xff;
        local_13b = 0xff;
        local_13a = 0;
        local_139 = 0xff;
        ConColorMsg(&local_13c,"%i ",iVar5);
        local_134 = (Color)0x40;
        local_133 = 0x80;
        local_132 = 0xff;
        local_131 = 0xff;
        ConColorMsg(&local_134,")->AmmoFull()\n");
        local_12c = (Color)0xff;
        local_12b = 0;
        local_12a = 0;
        local_129 = 0xff;
        ConColorMsg(&local_12c,"\tVar handle as BasePlayer returned NULL!\n");
        return false;
      }
    }
    else {
      iVar7 = 0;
      do {
        piVar13 = (int *)FUN_1001de50();
        if ((piVar13 != (int *)0x0) && (iVar2 = (**(code **)(*piVar13 + 0x4b4))(), iVar2 == iVar5))
        {
          uVar8 = (**(code **)(*piVar13 + 0x4dc))();
          puVar3 = (undefined4 *)FUN_10211ef0();
          iVar6 = (**(code **)*puVar3)(uVar8,iVar6);
          iVar7 = FUN_10013350(uVar8);
          bVar10 = iVar6 <= iVar7;
          if ((0 < *(int *)(DAT_10546dec + 0x30)) &&
             (cVar1 = FUN_10055b50(), pcVar14 = ConColorMsg_exref, cVar1 != '\0')) {
            pcVar12 = "\t![%s]->GetWeaponInSlot( ";
            if (unaff_retaddr == '\0') {
              pcVar12 = "\t[%s]->GetWeaponInSlot( ";
            }
            CStack_10c = (Color)0x40;
            uStack_10b = 0x80;
            uStack_10a = 0xff;
            uStack_109 = 0xff;
            ConColorMsg(&CStack_10c,pcVar12,param_2);
            CStack_104 = (Color)0xff;
            uStack_103 = 0xff;
            uStack_102 = 0;
            uStack_101 = 0xff;
            ConColorMsg(&CStack_104,"%i ",iVar5);
            CStack_fc = (Color)0x40;
            uStack_fb = 0x80;
            uStack_fa = 0xff;
            uStack_f9 = 0xff;
            ConColorMsg(&CStack_fc,")->AmmoFull() ");
            pcVar12 = "true\n";
            if (!bVar10) {
              pcVar12 = "false\n";
            }
            uStack_f4 = 0xff;
            uStack_f3 = 0xff;
            uStack_f2 = 0xff;
            uStack_f1 = 0xff;
            puVar4 = &uStack_f4;
LAB_10059081:
            (*pcVar14)(puVar4,pcVar12);
          }
LAB_1005908b:
          if (unaff_retaddr == '\0') {
            return bVar10;
          }
          return bVar10 == false;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0x30);
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        pcVar12 = "\t![%s]->GetWeaponInSlot( ";
        if (param_3 == '\0') {
          pcVar12 = "\t[%s]->GetWeaponInSlot( ";
        }
        CStack_124 = (Color)0x40;
        uStack_123 = 0x80;
        uStack_122 = 0xff;
        uStack_121 = 0xff;
        ConColorMsg(&CStack_124,pcVar12);
        CStack_11c = (Color)0xff;
        uStack_11b = 0xff;
        uStack_11a = 0;
        uStack_119 = 0xff;
        ConColorMsg(&CStack_11c,"%i ",iVar5);
        CStack_114 = (Color)0x40;
        uStack_113 = 0x80;
        uStack_112 = 0xff;
        uStack_111 = 0xff;
        ConColorMsg(&CStack_114,")->AmmoFull()\n");
        CStack_10c = (Color)0xff;
        uStack_10b = 0;
        uStack_10a = 0;
        uStack_109 = 0xff;
        ConColorMsg(&CStack_10c,"\tVar GetActiveWeapon returned NULL!\n");
        return false;
      }
    }
    break;
  case 0x17:
    iVar5 = FUN_10362b70();
    iVar6 = FUN_1000ea00();
    if (iVar6 == 0) {
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        pcVar12 = "\t![%s]->GetWeaponInSlot( ";
        if (param_3 == '\0') {
          pcVar12 = "\t[%s]->GetWeaponInSlot( ";
        }
        local_e4 = (Color)0x40;
        local_e3 = 0x80;
        local_e2 = 0xff;
        local_e1 = 0xff;
        ConColorMsg(&local_e4,pcVar12);
        local_dc = (Color)0xff;
        local_db = 0xff;
        local_da = 0;
        local_d9 = 0xff;
        ConColorMsg(&local_dc,"%i ",iVar5);
        local_d4 = (Color)0x40;
        local_d3 = 0x80;
        local_d2 = 0xff;
        local_d1 = 0xff;
        ConColorMsg(&local_d4,")->AmmoEmpty()\n");
        local_cc = (Color)0xff;
        local_cb = 0;
        local_ca = 0;
        local_c9 = 0xff;
        ConColorMsg(&local_cc,"\tVar handle as BasePlayer returned NULL!\n");
        return false;
      }
    }
    else {
      iVar6 = 0;
      do {
        piVar13 = (int *)FUN_1001de50();
        if ((piVar13 != (int *)0x0) && (iVar7 = (**(code **)(*piVar13 + 0x4b4))(), iVar7 == iVar5))
        {
          uVar8 = (**(code **)(*piVar13 + 0x4dc))();
          iVar6 = FUN_10013350(uVar8);
          bVar10 = iVar6 < 1;
          if ((*(int *)(DAT_10546dec + 0x30) < 1) ||
             (cVar1 = FUN_10055b50(), pcVar14 = ConColorMsg_exref, cVar1 == '\0'))
          goto LAB_1005908b;
          pcVar12 = "\t![%s]->GetWeaponInSlot( ";
          if (unaff_retaddr == '\0') {
            pcVar12 = "\t[%s]->GetWeaponInSlot( ";
          }
          CStack_ac = (Color)0x40;
          uStack_ab = 0x80;
          uStack_aa = 0xff;
          uStack_a9 = 0xff;
          ConColorMsg(&CStack_ac,pcVar12,param_2);
          CStack_a4 = (Color)0xff;
          uStack_a3 = 0xff;
          uStack_a2 = 0;
          uStack_a1 = 0xff;
          ConColorMsg(&CStack_a4,"%i ",iVar5);
          CStack_9c = (Color)0x40;
          uStack_9b = 0x80;
          uStack_9a = 0xff;
          uStack_99 = 0xff;
          ConColorMsg(&CStack_9c,")->AmmoEmpty() ");
          pcVar12 = "true\n";
          if (!bVar10) {
            pcVar12 = "false\n";
          }
          uStack_94 = 0xff;
          uStack_93 = 0xff;
          uStack_92 = 0xff;
          uStack_91 = 0xff;
          puVar4 = &uStack_94;
          goto LAB_10059081;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 0x30);
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        pcVar12 = "\t![%s]->GetWeaponInSlot( ";
        if (param_3 == '\0') {
          pcVar12 = "\t[%s]->GetWeaponInSlot( ";
        }
        CStack_c4 = (Color)0x40;
        uStack_c3 = 0x80;
        uStack_c2 = 0xff;
        uStack_c1 = 0xff;
        ConColorMsg(&CStack_c4,pcVar12);
        CStack_bc = (Color)0xff;
        uStack_bb = 0xff;
        uStack_ba = 0;
        uStack_b9 = 0xff;
        ConColorMsg(&CStack_bc,"%i ",iVar5);
        CStack_b4 = (Color)0x40;
        uStack_b3 = 0x80;
        uStack_b2 = 0xff;
        uStack_b1 = 0xff;
        ConColorMsg(&CStack_b4,")->AmmoEmpty()\n");
        CStack_ac = (Color)0xff;
        uStack_ab = 0;
        uStack_aa = 0;
        uStack_a9 = 0xff;
        ConColorMsg(&CStack_ac,"\tVar GetActiveWeapon returned NULL!\n");
        return false;
      }
    }
    break;
  case 0x18:
    piVar13 = (int *)FUN_1000ea00();
    if (piVar13 != (int *)0x0) {
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        pcVar12 = "\tC_BaseEntity::Instance([%s]->GetUseTarget()) != [%s]\n";
        if (param_3 == '\0') {
          pcVar12 = "\tC_BaseEntity::Instance([%s]->GetUseTarget()) == [%s]\n";
        }
        local_74 = (Color)0x40;
        local_73 = 0x80;
        local_72 = 0xff;
        local_71 = 0xff;
        uVar8 = FUN_100553b0();
        ConColorMsg(&local_74,pcVar12,param_4,uVar8);
      }
      (**(code **)(*piVar13 + 0x3cc))();
      piVar13 = (int *)FUN_100489d0();
      if (param_3 == '\0') {
        return piVar13 == param_8;
      }
      return piVar13 != param_8;
    }
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      pcVar12 = "\tC_BaseEntity::Instance([%s]->GetUseTarget()) != [%s]\n";
      if (param_3 == '\0') {
        pcVar12 = "\tC_BaseEntity::Instance([%s]->GetUseTarget()) == [%s]\n";
      }
      local_84 = (Color)0x40;
      local_83 = 0x80;
      local_82 = 0xff;
      local_81 = 0xff;
      uVar8 = FUN_100553b0();
      ConColorMsg(&local_84,pcVar12,param_4,uVar8);
      local_7c = (Color)0xff;
      local_7b = 0;
      local_7a = 0;
      local_79 = 0xff;
      ConColorMsg(&local_7c,"\tVar handle as Player returned NULL!\n");
      return false;
    }
    break;
  case 0x19:
    uVar9 = FUN_10362b70();
    if (uVar9 < 3) {
      if (uVar9 == 2) {
        pcVar12 = "entity2";
      }
      else {
        pcVar12 = "entity1";
      }
      piVar13 = (int *)FUN_1000ea00();
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 0x3cc))();
        FUN_100489d0();
        FUN_10015f90();
        if (*(int *)(DAT_10546dec + 0x30) < 1) {
          return true;
        }
        cVar1 = FUN_10055b50();
        if (cVar1 == '\0') {
          return true;
        }
        CStack_5c = (Color)0x40;
        uStack_5b = 0x80;
        uStack_5a = 0xff;
        uStack_59 = 0xff;
        ConColorMsg(&CStack_5c,"\t[%s] = C_BaseEntity::Instance([%s]->GetUseTarget())\n",pcVar12,
                    param_4);
        return true;
      }
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        local_6c = (Color)0x40;
        local_6b = 0x80;
        local_6a = 0xff;
        local_69 = 0xff;
        ConColorMsg(&local_6c,"\t[%s] = C_BaseEntity::Instance([%s]->GetUseTarget())\n",pcVar12,
                    param_4);
        local_64 = (Color)0xff;
        local_63 = 0;
        local_62 = 0;
        local_61 = 0xff;
        ConColorMsg(&local_64,"\tVar handle as Player returned NULL!\n");
        return false;
      }
    }
    else if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      local_54 = (Color)0x40;
      local_53 = 0x80;
      local_52 = 0xff;
      local_51 = 0xff;
      ConColorMsg(&local_54,
                  "\t[entityINVALID] = C_BaseEntity::Instance([%s]->GetPotentialUseTarget())\n");
      local_4c = (Color)0xff;
      local_4b = 0;
      local_4a = 0;
      local_49 = 0xff;
      ConColorMsg(&local_4c,"\tParam selecting string is out of range!\n");
      return false;
    }
    break;
  case 0x1a:
    uVar9 = FUN_10362b70();
    if (uVar9 < 3) {
      if (uVar9 == 2) {
        pcVar12 = "entity2";
      }
      else {
        pcVar12 = "entity1";
      }
      piVar13 = (int *)FUN_1000ea00();
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 0x3d0))();
        FUN_100489d0();
        FUN_10015f90();
        if (*(int *)(DAT_10546dec + 0x30) < 1) {
          return true;
        }
        cVar1 = FUN_10055b50();
        if (cVar1 == '\0') {
          return true;
        }
        CStack_34 = (Color)0x40;
        uStack_33 = 0x80;
        uStack_32 = 0xff;
        uStack_31 = 0xff;
        ConColorMsg(&CStack_34,"\t[%s] = C_BaseEntity::Instance([%s]->GetPotentialUseTarget())\n",
                    pcVar12,param_4);
        return true;
      }
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        local_44 = (Color)0x40;
        local_43 = 0x80;
        local_42 = 0xff;
        local_41 = 0xff;
        ConColorMsg(&local_44,"\t[%s] = C_BaseEntity::Instance([%s]->GetPotentialUseTarget())\n",
                    pcVar12,param_4);
        local_3c = (Color)0xff;
        local_3b = 0;
        local_3a = 0;
        local_39 = 0xff;
        ConColorMsg(&local_3c,"\tVar handle as Player returned NULL!\n");
        return false;
      }
    }
    else if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      local_2c = (Color)0x40;
      local_2b = 0x80;
      local_2a = 0xff;
      local_29 = 0xff;
      ConColorMsg(&local_2c,
                  "\t[entityINVALID] = C_BaseEntity::Instance([%s]->GetPotentialUseTarget())\n");
      local_24 = (Color)0xff;
      local_23 = 0;
      local_22 = 0;
      local_21 = 0xff;
      ConColorMsg(&local_24,"\tParam selecting string is out of range!\n");
      return false;
    }
  }
  return false;
}



bool FUN_10059a40(int param_1,char param_2,undefined4 param_3,undefined2 *param_4,
                 undefined2 *param_5,undefined4 param_6)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 extraout_var;
  Color local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  Color local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  Color local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  Color local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  Color local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  Color local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  Color local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  Color local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  Color local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  Color local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  Color local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  uVar1 = param_6;
  puVar6 = param_4;
  if (param_1 == 5) {
    if (0 < *(int *)(DAT_10546dec + 0x30)) {
      cVar2 = FUN_10055b50();
      if (cVar2 != '\0') {
        uVar3 = FUN_102e11e0(CONCAT22(extraout_var,*param_5));
        local_c = (Color)0x40;
        local_b = 0x80;
        local_a = 0xff;
        local_9 = 0xff;
        ConColorMsg(&local_c,"\tQ_strcpy([%s], [%s] ",param_3,uVar3);
        local_8 = (Color)0xff;
        local_7 = 0xff;
        local_6 = 0xff;
        local_5 = 0xff;
        ConColorMsg(&local_8,"\"%s\"",uVar1);
        local_4 = (Color)0x40;
        local_3 = 0x80;
        local_2 = 0xff;
        local_1 = 0xff;
        ConColorMsg(&local_4,")\n");
      }
    }
    puVar6 = (undefined2 *)FUN_102e1c80(&param_2,uVar1);
    *param_4 = *puVar6;
    return true;
  }
  if (param_1 == 8) {
    if (0 < *(int *)(DAT_10546dec + 0x30)) {
      cVar2 = FUN_10055b50();
      if (cVar2 != '\0') {
        local_20 = (Color)0x40;
        local_1f = 0x80;
        local_1e = 0xff;
        local_1d = 0xff;
        ConColorMsg(&local_20,"\tQ_strcmp([%s] ",param_3);
        uVar3 = FUN_102e11e0(*puVar6);
        local_1c = (Color)0xff;
        local_1b = 0xff;
        local_1a = 0xff;
        local_19 = 0xff;
        ConColorMsg(&local_1c,"\"%s\"",uVar3);
        uVar3 = FUN_102e11e0(*param_5);
        local_18 = (Color)0x40;
        local_17 = 0x80;
        local_16 = 0xff;
        local_15 = 0xff;
        ConColorMsg(&local_18,", [%s] ",uVar3);
        local_14 = (Color)0xff;
        local_13 = 0xff;
        local_12 = 0xff;
        local_11 = 0xff;
        ConColorMsg(&local_14,"\"%s\"",uVar1);
        pcVar4 = ") != 0\n";
        if (param_2 == '\0') {
          pcVar4 = ") == 0\n";
        }
        local_10 = (Color)0x40;
        local_f = 0x80;
        local_e = 0xff;
        local_d = 0xff;
        ConColorMsg(&local_10,pcVar4);
      }
    }
    if (param_2 == '\0') {
      uVar3 = FUN_102e11e0(*puVar6);
      iVar5 = FUN_102da0e0(uVar3,uVar1);
      return iVar5 == 0;
    }
    uVar3 = FUN_102e11e0(*puVar6);
    iVar5 = FUN_102da0e0(uVar3,uVar1);
    return iVar5 != 0;
  }
  if (param_1 != 9) {
    DevWarning("Invalid lesson action type used with \"%s\" variable type.\n",param_3);
    return false;
  }
  if (0 < *(int *)(DAT_10546dec + 0x30)) {
    cVar2 = FUN_10055b50();
    if (cVar2 != '\0') {
      param_6 = 0xffff8040;
      ConColorMsg((Color *)&param_6,"\tQ_strcmp([%s] ",param_3);
      uVar3 = FUN_102e11e0(*puVar6);
      param_1 = -0x7fc0;
      ConColorMsg((Color *)&param_1,"\"%s\"",uVar3);
      uVar3 = FUN_102e11e0(*param_5);
      local_2c = (Color)0x40;
      local_2b = 0x80;
      local_2a = 0xff;
      local_29 = 0xff;
      ConColorMsg(&local_2c,", [%s] ",uVar3);
      local_28 = (Color)0x40;
      local_27 = 0x80;
      local_26 = 0xff;
      local_25 = 0xff;
      ConColorMsg(&local_28,"\"%s\"",uVar1);
      pcVar4 = ") >= 0\n";
      if (param_2 == '\0') {
        pcVar4 = ") < 0\n";
      }
      local_24 = (Color)0x40;
      local_23 = 0x80;
      local_22 = 0xff;
      local_21 = 0xff;
      ConColorMsg(&local_24,pcVar4);
    }
  }
  if (param_2 == '\0') {
    uVar3 = FUN_102e11e0(*puVar6);
    iVar5 = FUN_102da0e0(uVar3,uVar1);
    return iVar5 < 0;
  }
  uVar3 = FUN_102e11e0(*puVar6);
  iVar5 = FUN_102da0e0(uVar3,uVar1);
  return -1 < iVar5;
}



char __thiscall FUN_10059e30(int param_1,float *param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  float10 fVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  int iStack_13c;
  float fStack_138;
  float fStack_134;
  Color CStack_110;
  undefined1 uStack_10f;
  undefined1 uStack_10e;
  undefined1 uStack_10d;
  Color CStack_10c;
  undefined1 uStack_10b;
  undefined1 uStack_10a;
  undefined1 uStack_109;
  Color CStack_108;
  undefined1 uStack_107;
  undefined1 uStack_106;
  undefined1 uStack_105;
  Color CStack_104;
  undefined1 uStack_103;
  undefined1 uStack_102;
  undefined1 uStack_101;
  undefined1 auStack_100 [256];
  
  uVar5 = *(undefined4 *)(param_1 + 100);
  uVar11 = 0;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_baselesson.cpp",0x6d2,uVar5,uVar3,uVar11);
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CScriptedIconLesson::ProcessElement",0,
             "GameInstructor",false,4);
  iVar8 = param_3[2];
  if (iVar8 == 0) {
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      iStack_13c = -0x7fc0;
      ConColorMsg((Color *)&iStack_13c,"\tCloseOpportunity()\n");
    }
    puVar4 = (undefined2 *)FUN_102e1c80(&fStack_138,"Close action.");
    *(undefined2 *)(param_1 + 0x38) = *puVar4;
    *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) & 0xf7;
    goto switchD_1005a416_default;
  }
  if (iVar8 == 1) {
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      iStack_13c = -0x7fc0;
      ConColorMsg((Color *)&iStack_13c,"\tMarkSucceeded()\n");
    }
    if ((*(byte *)(param_1 + 0x3c) & 2) == 0) {
      uVar5 = FUN_102e11e0(*(undefined2 *)(param_1 + 0x3a));
      FUN_1007dc90(uVar5);
      FUN_1007ec20(uVar5);
      *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) | 2;
    }
    goto switchD_1005a416_default;
  }
  if (iVar8 == 2) {
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      iStack_13c = -0x7fc0;
      ConColorMsg((Color *)&iStack_13c,"\tm_fLockTime = gpGlobals->curtime\n");
    }
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    goto switchD_1005a416_default;
  }
  if (iVar8 == 3) {
    cVar1 = FUN_10054b90();
    fStack_138 = (float)CONCAT31(fStack_138._1_3_,cVar1);
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar2 = FUN_10055b50(), cVar2 != '\0')) {
      iStack_13c = 0xffff8040;
      ConColorMsg((Color *)&iStack_13c,"\tIsPresentComplete() ");
      pcVar6 = "true";
      if (fStack_138._0_1_ == '\0') {
        pcVar6 = "false";
      }
      iStack_13c = 0xffffffff;
      ConColorMsg((Color *)&iStack_13c,"%s ",pcVar6);
      pcVar6 = "!= true\n";
      if (*(char *)((int)param_3 + 0x12) == '\0') {
        pcVar6 = "== true\n";
      }
      iStack_13c = -0x7fc0;
      ConColorMsg((Color *)&iStack_13c,pcVar6);
      cVar1 = fStack_138._0_1_;
    }
    if (*(char *)((int)param_3 + 0x12) != '\0') {
      cVar1 = cVar1 == '\0';
    }
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    FUN_100a16c0();
    return cVar1;
  }
  if (iVar8 == 4) {
    if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
      iStack_13c = -0x7fc0;
      ConColorMsg((Color *)&iStack_13c,"\tPresentEnd()\n");
    }
    FUN_10054bc0();
    goto switchD_1005a416_default;
  }
  fVar9 = (float10)0;
  fStack_138 = (float)fVar9;
  iStack_13c = 0;
  switch(param_3[3]) {
  case 1:
    if (0x23 < (int)param_3[1]) {
      if (param_2 != (float *)0x0) {
        fStack_138 = *param_2;
        uVar5 = FUN_100553b0();
        cVar1 = (**(code **)((int)fStack_138 + 0x10))(uVar5);
        if (cVar1 == '\0') {
          fStack_138 = *param_2;
          uVar5 = FUN_100553b0(0);
          fVar9 = (float10)(**(code **)((int)fStack_138 + 0x20))(uVar5);
          break;
        }
      }
      pcVar6 = (char *)FUN_100553b0();
      if (((*pcVar6 < '0') || (pcVar6 = (char *)FUN_100553b0(), '9' < *pcVar6)) &&
         ((pcVar6 = (char *)FUN_100553b0(), *pcVar6 != '-' &&
          (pcVar6 = (char *)FUN_100553b0(), *pcVar6 != '.')))) {
        uVar5 = FUN_100553b0();
        pcVar6 = "Invalid event field name and not a float \"%s\".\n";
LAB_1005a21d:
        DevWarning(pcVar6,uVar5);
LAB_1005a226:
        CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
        FUN_100a16c0();
        return '\0';
      }
      uVar5 = FUN_100553b0();
      fVar9 = (float10)FUN_102da520(uVar5);
      break;
    }
    piVar7 = (int *)FUN_100556d0(param_3[1]);
    switch(piVar7[1]) {
    case 1:
      fVar9 = (float10)*(float *)(param_1 + *piVar7);
      break;
    case 2:
    case 0xd:
    case 0x15:
switchD_1005a6f5_caseD_1:
      DevWarning("Can\'t use this variable type with this parameter type in lesson script.\n");
    default:
      goto switchD_1005a6f5_caseD_3;
    case 5:
switchD_1005a288_caseD_5:
      fVar9 = (float10)*(int *)(*piVar7 + param_1);
      break;
    case 6:
      fStack_138 = (float)(uint)*(byte *)(*piVar7 + param_1);
      fVar9 = (float10)(int)fStack_138;
    }
    break;
  case 2:
    if ((int)param_3[1] < 0x24) {
      iVar8 = FUN_100556d0(param_3[1]);
      switch(*(undefined4 *)(iVar8 + 4)) {
      case 1:
      case 5:
      case 6:
      case 0xd:
      case 0x15:
        goto switchD_1005a6f5_caseD_1;
      case 2:
        uVar5 = FUN_100553b0(0x100);
        FUN_102db010(auStack_100,uVar5);
      }
    }
    else {
      if (param_2 == (float *)0x0) {
LAB_1005a41d:
        uVar5 = FUN_100553b0();
      }
      else {
        fStack_134 = *param_2;
        uVar5 = FUN_100553b0();
        cVar1 = (**(code **)((int)fStack_134 + 0x10))(uVar5);
        if (cVar1 != '\0') goto LAB_1005a41d;
        fStack_134 = *param_2;
        uVar5 = FUN_100553b0(&DAT_103b65cf);
        uVar5 = (**(code **)((int)fStack_134 + 0x24))(uVar5);
      }
      FUN_102dafd0(auStack_100,uVar5);
    }
    goto switchD_1005a6f5_caseD_3;
  case 5:
    if ((int)param_3[1] < 0x24) {
      piVar7 = (int *)FUN_100556d0(param_3[1]);
      switch(piVar7[1]) {
      case 1:
        fStack_138 = (float)FUN_10362b70();
        fVar9 = (float10)(int)fStack_138;
        break;
      case 2:
      case 0xd:
      case 0x15:
        goto switchD_1005a6f5_caseD_1;
      default:
        goto switchD_1005a6f5_caseD_3;
      case 5:
        goto switchD_1005a288_caseD_5;
      case 6:
        fStack_138 = (float)(uint)*(byte *)(*piVar7 + param_1);
        fVar9 = (float10)(int)fStack_138;
      }
    }
    else {
      if (param_2 != (float *)0x0) {
        fStack_138 = *param_2;
        uVar5 = FUN_100553b0();
        cVar1 = (**(code **)((int)fStack_138 + 0x10))(uVar5);
        if (cVar1 == '\0') {
          fStack_138 = *param_2;
          uVar5 = FUN_100553b0(0);
          fStack_138 = (float)(**(code **)((int)fStack_138 + 0x18))(uVar5);
          fVar9 = (float10)(int)fStack_138;
          break;
        }
      }
      pcVar6 = (char *)FUN_100553b0();
      if (((*pcVar6 < '0') || (pcVar6 = (char *)FUN_100553b0(), '9' < *pcVar6)) &&
         (pcVar6 = (char *)FUN_100553b0(), *pcVar6 != '-')) {
        uVar5 = FUN_100553b0();
        pcVar6 = "Invalid event field name and not an integer \"%s\".\n";
        goto LAB_1005a21d;
      }
      uVar5 = FUN_100553b0();
      fStack_138 = (float)FUN_102da460(uVar5);
      fVar9 = (float10)(int)fStack_138;
    }
    break;
  case 6:
    if ((int)param_3[1] < 0x24) {
      piVar7 = (int *)FUN_100556d0(param_3[1]);
      switch(piVar7[1]) {
      case 1:
        fVar9 = (float10)0;
        if (fVar9 != (float10)*(float *)(param_1 + *piVar7)) {
          fVar9 = (float10)1;
        }
        break;
      case 2:
      case 0xd:
      case 0x15:
        goto switchD_1005a6f5_caseD_1;
      default:
        goto switchD_1005a6f5_caseD_3;
      case 5:
        if (*(int *)(param_1 + *piVar7) == 0) {
LAB_1005a4d6:
          fVar9 = (float10)0;
        }
        else {
          fVar9 = (float10)1;
        }
        break;
      case 6:
        if (*(char *)(param_1 + *piVar7) == '\0') goto LAB_1005a4d6;
        fVar9 = (float10)1;
      }
    }
    else {
      if (param_2 != (float *)0x0) {
        fStack_134 = *param_2;
        uVar5 = FUN_100553b0();
        cVar1 = (**(code **)((int)fStack_134 + 0x10))(uVar5);
        if (cVar1 == '\0') {
          fStack_134 = *param_2;
          uVar5 = FUN_100553b0(0);
          cVar1 = (**(code **)((int)fStack_134 + 0x14))(uVar5);
          if (cVar1 == '\0') goto LAB_1005a4d6;
          fVar9 = (float10)1;
          break;
        }
      }
      pcVar6 = (char *)FUN_100553b0();
      if ((*pcVar6 != '0') && (pcVar6 = (char *)FUN_100553b0(), *pcVar6 != '1')) {
        uVar5 = FUN_100553b0();
        pcVar6 = "Invalid event field name and not an boolean \"%s\".\n";
        goto LAB_1005a21d;
      }
      uVar5 = FUN_100553b0();
      fVar9 = (float10)FUN_102da520(uVar5);
      fStack_138 = (float)(uint)(fVar9 != (float10)0.0);
      fVar9 = (float10)(int)fStack_138;
    }
    break;
  case 0xb:
    if ((int)param_3[1] < 0x24) {
      iVar8 = FUN_100556d0(param_3[1]);
      switch(*(undefined4 *)(iVar8 + 4)) {
      case 1:
      case 2:
      case 5:
      case 6:
      case 0x15:
        goto switchD_1005a6f5_caseD_1;
      case 0xd:
        iStack_13c = FUN_10012b90();
        if (iStack_13c == 0) {
          if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
            CStack_108 = (Color)0x40;
            uStack_107 = 0x80;
            uStack_106 = 0xff;
            uStack_105 = 0xff;
            uVar5 = FUN_100553b0();
            ConColorMsg(&CStack_108,"\tPlayer param \"%s\" returned NULL.\n",uVar5);
          }
          goto LAB_1005a226;
        }
      }
    }
    else {
      if (param_2 != (float *)0x0) {
        fStack_134 = *param_2;
        uVar5 = FUN_100553b0();
        cVar1 = (**(code **)((int)fStack_134 + 0x10))(uVar5);
        if (cVar1 == '\0') {
          fStack_134 = *param_2;
          uVar5 = FUN_100553b0(0);
          uVar5 = (**(code **)((int)fStack_134 + 0x18))(uVar5);
          iStack_13c = FUN_100a8c80(uVar5);
          if (iStack_13c == 0) {
            if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
              CStack_10c = (Color)0x40;
              uStack_10b = 0x80;
              uStack_10a = 0xff;
              uStack_109 = 0xff;
              uVar5 = FUN_100553b0();
              ConColorMsg(&CStack_10c,"\tPlayer param \"%s\" returned NULL.\n",uVar5);
            }
            goto LAB_1005a226;
          }
          goto switchD_1005a6f5_caseD_3;
        }
      }
      uVar5 = FUN_100553b0(&DAT_103cedd8);
      iVar8 = FUN_102da170(uVar5);
      if (iVar8 != 0) {
LAB_1005a6b6:
        uVar5 = FUN_100553b0();
        pcVar6 = "Invalid event field name \"%s\".\n";
        goto LAB_1005a21d;
      }
      iStack_13c = 0;
    }
    goto switchD_1005a6f5_caseD_3;
  case 0xd:
    if ((int)param_3[1] < 0x24) {
      iVar8 = FUN_100556d0(param_3[1]);
      switch(*(undefined4 *)(iVar8 + 4)) {
      case 1:
      case 2:
      case 5:
      case 6:
      case 0x15:
        goto switchD_1005a6f5_caseD_1;
      case 0xd:
        iStack_13c = FUN_10012b90();
        if (iStack_13c == 0) {
          if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
            CStack_110 = (Color)0x40;
            uStack_10f = 0x80;
            uStack_10e = 0xff;
            uStack_10d = 0xff;
            uVar5 = FUN_100553b0();
            ConColorMsg(&CStack_110,"\tPlayer param \"%s\" returned NULL.\n",uVar5);
          }
          goto LAB_1005a226;
        }
      }
    }
    else {
      if (param_2 != (float *)0x0) {
        fStack_134 = *param_2;
        uVar5 = FUN_100553b0();
        cVar1 = (**(code **)((int)fStack_134 + 0x10))(uVar5);
        if (cVar1 == '\0') {
          fStack_134 = *param_2;
          uVar5 = FUN_100553b0(0);
          iVar8 = (**(code **)((int)fStack_134 + 0x18))(uVar5);
          if (0xfff < iVar8) {
            uVar5 = FUN_100553b0();
            uVar5 = (**(code **)((int)*param_2 + 4))(uVar5);
            DevWarning("Invalid entity ID used in game event (%s) for param (%s).",uVar5);
            goto LAB_1005a226;
          }
          iStack_13c = FUN_100489d0(iVar8);
          if (iStack_13c == 0) {
            if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
              CStack_104 = (Color)0x40;
              uStack_103 = 0x80;
              uStack_102 = 0xff;
              uStack_101 = 0xff;
              uVar5 = FUN_100553b0();
              ConColorMsg(&CStack_104,"\tEntity param \"%s\" returned NULL.\n",uVar5);
            }
            goto LAB_1005a226;
          }
          goto switchD_1005a6f5_caseD_3;
        }
      }
      uVar5 = FUN_100553b0(&DAT_103cedd8);
      iVar8 = FUN_102da170(uVar5);
      if (iVar8 == 0) {
        iStack_13c = 0;
      }
      else {
        uVar5 = FUN_100553b0("world");
        iVar8 = FUN_102da170(uVar5);
        if (iVar8 != 0) goto LAB_1005a6b6;
        iStack_13c = FUN_1009f6c0();
      }
    }
switchD_1005a6f5_caseD_3:
    fVar9 = (float10)fStack_138;
  }
  switch(*param_3) {
  case 0:
  case 1:
    param_1 = param_1 + 0x108;
    pcVar6 = "m_hLocalPlayer";
    goto LAB_1005a8b3;
  case 2:
    param_1 = param_1 + 0x10c;
    pcVar6 = "m_fDistance";
    goto LAB_1005a8fd;
  case 3:
    uVar10 = *(undefined1 *)((int)param_3 + 0x12);
    param_1 = param_1 + 0x110;
    uVar5 = param_3[2];
    pcVar6 = "m_hEntity1";
    goto LAB_1005a8bc;
  case 4:
    uVar10 = *(undefined1 *)((int)param_3 + 0x12);
    param_1 = param_1 + 0x114;
    uVar5 = param_3[2];
    pcVar6 = "m_hEntity2";
    goto LAB_1005a8bc;
  case 5:
    param_1 = param_1 + 0x118;
    pcVar6 = "m_szString1";
    goto LAB_1005a979;
  case 6:
    param_1 = param_1 + 0x11a;
    pcVar6 = "m_szString2";
    goto LAB_1005a9a5;
  case 7:
    param_1 = param_1 + 0x11c;
    pcVar6 = "m_iInteger1";
    goto LAB_1005a9d0;
  case 8:
    param_1 = param_1 + 0x120;
    pcVar6 = "m_iInteger2";
    goto LAB_1005a9f9;
  case 9:
    param_1 = param_1 + 0x124;
    pcVar6 = "m_fFloat1";
    goto LAB_1005aa22;
  case 10:
    cVar1 = FUN_10056710(param_3[2],*(undefined1 *)((int)param_3 + 0x12),"m_fFloat2",param_1 + 0x128
                         ,param_3 + 4,(float)fVar9);
    break;
  case 0xb:
    param_1 = param_1 + 0xd4;
    pcVar6 = "m_hIconTarget";
LAB_1005a8b3:
    uVar10 = *(undefined1 *)((int)param_3 + 0x12);
    uVar5 = param_3[2];
LAB_1005a8bc:
    cVar1 = FUN_10056d30(uVar5,uVar10,pcVar6,param_1,param_3 + 4,(float)fVar9,iStack_13c,auStack_100
                        );
    break;
  case 0xc:
    param_1 = param_1 + 0x102;
    pcVar6 = "m_bNoIconTarget";
    goto LAB_1005aa97;
  case 0xd:
    cVar1 = FUN_10056cd0(param_3[2],*(undefined1 *)((int)param_3 + 0x12),"m_bAllowNodrawTarget",
                         param_1 + 0x103,param_3 + 4,(float)fVar9);
    break;
  case 0xe:
    cVar1 = FUN_10056cd0(param_3[2],*(undefined1 *)((int)param_3 + 0x12),"m_bVisible",
                         param_1 + 0x104,param_3 + 4,(float)fVar9);
    break;
  case 0xf:
    param_1 = param_1 + 0x105;
    pcVar6 = "m_bShowWhenOccluded";
    goto LAB_1005aa97;
  case 0x10:
    cVar1 = FUN_10056cd0(param_3[2],*(undefined1 *)((int)param_3 + 0x12),"m_bNoOffscreen",
                         param_1 + 0x106,param_3 + 4,(float)fVar9);
    break;
  case 0x11:
    cVar1 = FUN_10056cd0(param_3[2],*(undefined1 *)((int)param_3 + 0x12),"m_bForceCaption",
                         param_1 + 0x107,param_3 + 4,(float)fVar9);
    break;
  case 0x12:
    param_1 = param_1 + 0xfc;
    pcVar6 = "m_szOnscreenIcon";
LAB_1005a9a5:
    cVar1 = FUN_10059a40(param_3[2],*(undefined1 *)((int)param_3 + 0x12),pcVar6,param_1,param_3 + 4,
                         auStack_100);
    break;
  case 0x13:
    cVar1 = FUN_10059a40(param_3[2],*(undefined1 *)((int)param_3 + 0x12),"m_szOffscreenIcon",
                         param_1 + 0xfe,param_3 + 4,auStack_100);
    break;
  case 0x14:
    param_1 = param_1 + 0xe0;
    pcVar6 = "m_vecIconOffset.z";
LAB_1005aa22:
    cVar1 = FUN_10056710(param_3[2],*(undefined1 *)((int)param_3 + 0x12),pcVar6,param_1,param_3 + 4,
                         (float)fVar9);
    break;
  case 0x15:
    cVar1 = FUN_10056710(param_3[2],*(undefined1 *)((int)param_3 + 0x12),"m_fRange",param_1 + 0xec,
                         param_3 + 4,(float)fVar9);
    break;
  case 0x16:
    param_1 = param_1 + 0xe8;
    pcVar6 = "m_iFlags";
LAB_1005a9f9:
    cVar1 = FUN_10056c80(param_3[2],*(undefined1 *)((int)param_3 + 0x12),pcVar6,param_1,param_3 + 4,
                         (float)fVar9);
    break;
  case 0x17:
    param_1 = param_1 + 0x100;
    pcVar6 = "m_szCaptionColor";
    goto LAB_1005a979;
  case 0x18:
    cVar1 = FUN_10059a40(param_3[2],*(undefined1 *)((int)param_3 + 0x12),"m_szDisplayText",
                         param_1 + 0xcc,param_3 + 4,auStack_100);
    break;
  case 0x19:
    cVar1 = FUN_10059a40(param_3[2],*(undefined1 *)((int)param_3 + 0x12),"m_szDisplayParamText",
                         param_1 + 0xce,param_3 + 4,auStack_100);
    break;
  case 0x1a:
    param_1 = param_1 + 0xd0;
    pcVar6 = "m_szBinding";
LAB_1005a979:
    cVar1 = FUN_10059a40(param_3[2],*(undefined1 *)((int)param_3 + 0x12),pcVar6,param_1,param_3 + 4,
                         auStack_100);
    break;
  case 0x1b:
    cVar1 = FUN_10059a40(param_3[2],*(undefined1 *)((int)param_3 + 0x12),"m_szGamepadBinding",
                         param_1 + 0xd2,param_3 + 4,auStack_100);
    break;
  case 0x1c:
    param_1 = param_1 + 0x44;
    pcVar6 = "m_iPriority";
LAB_1005a9d0:
    cVar1 = FUN_10056c80(param_3[2],*(undefined1 *)((int)param_3 + 0x12),pcVar6,param_1,param_3 + 4,
                         (float)fVar9);
    break;
  case 0x1d:
    param_1 = param_1 + 0x68;
    pcVar6 = "m_fLockDuration";
LAB_1005a8fd:
    cVar1 = FUN_10056710(param_3[2],*(undefined1 *)((int)param_3 + 0x12),pcVar6,param_1,param_3 + 4,
                         (float)fVar9);
    break;
  case 0x1e:
    cVar1 = FUN_10056cd0(param_3[2],*(undefined1 *)((int)param_3 + 0x12),"m_bCanOpenWhenDead",
                         param_1 + 0x82,param_3 + 4,(float)fVar9);
    break;
  case 0x1f:
    cVar1 = FUN_10056cd0(param_3[2],*(undefined1 *)((int)param_3 + 0x12),
                         "m_bBumpWithTimeoutWhenLearned",param_1 + 0x83,param_3 + 4,(float)fVar9);
    break;
  case 0x20:
    param_1 = param_1 + 0x84;
    pcVar6 = "m_bCanTimeoutWhileInactive";
LAB_1005aa97:
    cVar1 = FUN_10056cd0(param_3[2],*(undefined1 *)((int)param_3 + 0x12),pcVar6,param_1,param_3 + 4,
                         (float)fVar9);
    break;
  case 0x21:
    cVar1 = FUN_10056710(param_3[2],*(undefined1 *)((int)param_3 + 0x12),"m_fTimeout",param_1 + 0x6c
                         ,param_3 + 4,(float)fVar9);
    break;
  case 0x22:
    cVar1 = FUN_10056710(param_3[2],*(undefined1 *)((int)param_3 + 0x12),"m_fUpdateInterval",
                         param_1 + 0x7c,param_3 + 4,(float)fVar9);
    break;
  case 0x23:
    cVar1 = FUN_10059a40(param_3[2],*(undefined1 *)((int)param_3 + 0x12),"m_szStartSound",
                         param_1 + 0x80,param_3 + 4,auStack_100);
    break;
  default:
switchD_1005a416_default:
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    FUN_100a16c0();
    return '\x01';
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  FUN_100a16c0();
  return cVar1;
}



undefined4 * __thiscall
FUN_1005afa0(undefined4 *param_1,undefined4 param_2,byte param_3,byte param_4,undefined4 param_5)

{
  undefined2 *puVar1;
  
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = 0x2a;
  *param_1 = &PTR_FUN_103cefb8;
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
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x3a) = 0xffff;
  *(undefined2 *)(param_1 + 0x20) = 0xffff;
  param_1[0x23] = 0xffffffff;
  param_1[0x25] = 0xffffffff;
  param_1[0x27] = 0xffffffff;
  param_1[0x29] = 0xffffffff;
  param_1[0x2b] = 0xffffffff;
  param_1[0x2d] = 0xffffffff;
  param_1[0x2f] = 0xffffffff;
  param_1[0x31] = 0xffffffff;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x19] = param_5;
  puVar1 = (undefined2 *)FUN_102e1c80(&param_5,param_2);
  *(undefined2 *)((int)param_1 + 0x3a) = *puVar1;
  *(byte *)(param_1 + 0xf) =
       ((param_4 & 1) * '\x02' | param_3 & 1) * '\x04' | *(byte *)(param_1 + 0xf) & 0xf3;
  FUN_10055cf0();
  return param_1;
}



void __fastcall FUN_1005b0b0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_103cefb8;
  local_4 = param_1;
  if (param_1[3] == 0) {
    iVar2 = 0;
    if (0 < (int)param_1[7]) {
      do {
        iVar1 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(*(int *)(param_1[4] + iVar1) + 0xc) = 0;
      } while (iVar2 < (int)param_1[7]);
    }
  }
  else {
    FUN_1004af20(&local_4);
  }
  param_1[0xc] = 0;
  if (-1 < (int)param_1[0xb]) {
    if (param_1[9] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[9]);
      param_1[9] = 0;
    }
    param_1[10] = 0;
  }
  iVar2 = param_1[9];
  param_1[0xd] = iVar2;
  if (-1 < (int)param_1[0xb]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[9] = 0;
    }
    param_1[10] = 0;
  }
  param_1[7] = 0;
  if (-1 < (int)param_1[6]) {
    if (param_1[4] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[4]);
      param_1[4] = 0;
    }
    param_1[5] = 0;
  }
  iVar2 = param_1[4];
  param_1[8] = iVar2;
  if (-1 < (int)param_1[6]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[4] = 0;
    }
    param_1[5] = 0;
  }
  *param_1 = &PTR_FUN_103b6774;
  param_1[1] = 0xd;
  if (*(char *)(param_1 + 2) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(param_1);
    }
    *(undefined1 *)(param_1 + 2) = 0;
  }
  *param_1 = &PTR_LAB_103b6718;
  return;
}



char __thiscall FUN_1005b1c0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char local_1;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CScriptedIconLesson::ProcessElements",0,
             "GameInstructor",false,4);
  local_1 = '\x01';
  FUN_1007dc90();
  piVar2 = (int *)FUN_1007dfd0();
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))();
    *(undefined4 *)(param_1 + 0x108) = *puVar3;
  }
  piVar2 = param_3;
  iVar4 = 0;
  if (0 < param_3[3]) {
    iVar5 = 0;
    do {
      if (local_1 == '\0') break;
      cVar1 = FUN_10059e30(param_2,*piVar2 + iVar5);
      if (cVar1 == '\0') {
        if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
          param_3 = (int *)0xff0000ff;
          ConColorMsg((Color *)&param_3,"\tPrevious element returned false.\n");
        }
        local_1 = '\0';
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x14;
    } while (iVar4 < piVar2[3]);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return local_1;
}



int __thiscall FUN_1005b2b0(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101d1480((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 0x14;
    FUN_102dafa0(iVar1 + 0x14,iVar1,iVar3 * 0x14);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 0x14);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar2 + 4) = 0xffff;
    *puVar2 = *param_3;
    puVar2[2] = param_3[2];
    *(undefined1 *)((int)puVar2 + 0x12) = *(undefined1 *)((int)param_3 + 0x12);
    *(undefined2 *)(puVar2 + 4) = *(undefined2 *)(param_3 + 4);
    puVar2[1] = param_3[1];
    puVar2[3] = param_3[3];
  }
  return param_2;
}



undefined4 * __thiscall
FUN_1005b350(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  FUN_1005afa0(param_2,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_103cf040;
  *(undefined2 *)(param_1 + 0x33) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xce) = 0xffff;
  *(undefined2 *)(param_1 + 0x34) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xd2) = 0xffff;
  FUN_10055440();
  *param_1 = &PTR_FUN_103cf07c;
  param_1[0x35] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x3f) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xfe) = 0xffff;
  *(undefined2 *)(param_1 + 0x40) = 0xffff;
  FUN_100554c0();
  return param_1;
}



void __thiscall FUN_1005b3d0(int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  uVar1 = param_2;
  if (0 < *(int *)(DAT_10546dec + 0x30)) {
    cVar2 = FUN_10055b50();
    if (cVar2 != '\0') {
      uVar3 = FUN_102e11e0(CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x3a)));
      param_2 = 0xff4080ff;
      ConColorMsg((Color *)&param_2,"\t%s: ",uVar3);
      param_2 = 0xffff8040;
      ConColorMsg((Color *)&param_2,"Adding prereq ");
      param_2 = 0xff00ff00;
      ConColorMsg((Color *)&param_2,"\"%s\"",uVar1);
      param_2 = 0xffff8040;
      ConColorMsg((Color *)&param_2,".\n");
    }
  }
  uVar3 = uVar1;
  FUN_1007dc90(uVar1);
  param_2 = FUN_1007e980(uVar3);
  if (param_2 == 0) {
    uVar3 = FUN_102e11e0(CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x3a)));
    DevWarning("Prerequisite %s added by lesson %s doesn\'t exist!\n",uVar1,uVar3);
    return;
  }
  FUN_10231af0(*(undefined4 *)(param_1 + 0x30),&param_2);
  return;
}



void __thiscall FUN_1005b4f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *(int *)(param_1 + 0xc) = param_2;
  iVar1 = *(int *)(param_2 + 0x1c);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(param_2 + 0x10);
    do {
      if (*piVar3 == param_1) {
        if (iVar2 != -1) {
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  param_2 = param_1;
  FUN_10231af0(iVar1,&param_2);
  return;
}



void __fastcall FUN_1005b650(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  Color local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  Color local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  Color local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  Color local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CScriptedIconLesson::Update",0,
             "GameInstructor",false,4);
  cVar3 = FUN_10055dd0();
  if (cVar3 == '\0') {
                    // WARNING: Could not recover jumptable at 0x1005b68d. Too many branches
                    // WARNING: Treating indirect jump as call
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  fVar1 = *(float *)(param_1 + 400);
  fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
  local_8 = *(int *)(param_1 + 0xc);
  if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
    local_c = 0;
    if (0 < *(int *)(local_8 + 0x188)) {
      local_10 = 0;
      do {
        iVar5 = *(int *)(local_8 + 0x17c) + local_10;
        if ((1 < *(int *)(DAT_10546dec + 0x30)) && (cVar3 = FUN_10055b50(), cVar3 != '\0')) {
          local_20 = (Color)0xff;
          local_1f = 0x80;
          local_1e = 0x40;
          local_1d = 0xff;
          ConColorMsg(&local_20,"GAME INSTRUCTOR: ");
          local_1c = (Color)0x40;
          local_1b = 0x80;
          local_1a = 0xff;
          local_19 = 0xff;
          ConColorMsg(&local_1c,"Update event ");
          uVar4 = FUN_102e11e0(*(undefined2 *)(iVar5 + 0x14));
          local_18 = (Color)0xff;
          local_17 = 0;
          local_16 = 0xff;
          local_15 = 0xff;
          ConColorMsg(&local_18,"\"%s\"",uVar4);
          uVar4 = FUN_102e11e0(*(undefined2 *)(param_1 + 0x3a));
          local_14 = (Color)0x40;
          local_13 = 0x80;
          local_12 = 0xff;
          local_11 = 0xff;
          ConColorMsg(&local_14,"received for lesson \"%s\"...\n",uVar4);
        }
        local_4 = *(int *)(DAT_10546dec + 0x30);
        if (local_4 == 1) {
          FUN_102dc590(0);
        }
        FUN_1005b1c0(0,iVar5);
        FUN_102dc590(local_4);
        local_10 = local_10 + 0x18;
        local_c = local_c + 1;
      } while (local_c < *(int *)(local_8 + 0x188));
    }
    *(float *)(param_1 + 400) = *(float *)(PTR_DAT_10503500 + 0xc) + *(float *)(param_1 + 0x7c);
  }
  FUN_100560d0();
                    // WARNING: Could not recover jumptable at 0x1005b81f. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_1005b830(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined1 local_1e [2];
  Color local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  Color local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  Color local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  Color local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  Color local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  int local_8;
  int local_4;
  
  local_4 = 0;
  if (0 < *(int *)(param_2 + 0x160)) {
    local_8 = 0;
    do {
      if ((*(byte *)(param_1 + 0x3c) & 8) == 0) {
        return;
      }
      iVar5 = *(int *)(param_2 + 0x154) + local_8;
      uVar2 = FUN_102e11e0(*(undefined2 *)(iVar5 + 0x14));
      iVar3 = FUN_102da0e0(param_3,uVar2);
      if (iVar3 == 0) {
        if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
          local_1c = (Color)0xff;
          local_1b = 0x80;
          local_1a = 0x40;
          local_19 = 0xff;
          ConColorMsg(&local_1c,"GAME INSTRUCTOR: ");
          local_18 = (Color)0x40;
          local_17 = 0x80;
          local_16 = 0xff;
          local_15 = 0xff;
          ConColorMsg(&local_18,"Close event ");
          uVar2 = FUN_102e11e0(*(undefined2 *)(iVar5 + 0x14));
          local_14 = (Color)0xff;
          local_13 = 0;
          local_12 = 0;
          local_11 = 0xff;
          ConColorMsg(&local_14,"\"%s\"",uVar2);
          uVar2 = FUN_102e11e0(*(undefined2 *)(param_1 + 0x3a));
          local_10 = (Color)0x40;
          local_f = 0x80;
          local_e = 0xff;
          local_d = 0xff;
          ConColorMsg(&local_10,"received for lesson \"%s\"...\n",uVar2);
        }
        cVar1 = FUN_1005b1c0(param_4,iVar5);
        if (cVar1 != '\0') {
          if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
            local_c = (Color)0xff;
            local_b = 0;
            local_a = 0;
            local_9 = 0xff;
            ConColorMsg(&local_c,"\tAll elements returned true. Closing!\n");
          }
          puVar4 = (undefined2 *)FUN_102e1c80(local_1e,"Close event elements completed.");
          *(undefined2 *)(param_1 + 0x38) = *puVar4;
          *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) & 0xf7;
        }
      }
      local_8 = local_8 + 0x18;
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(param_2 + 0x160));
  }
  return;
}



void __thiscall FUN_1005ba00(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  Color local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  Color local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  Color local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  Color local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  Color local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  int local_8;
  int local_4;
  
  local_4 = 0;
  if (0 < *(int *)(param_2 + 0x174)) {
    local_8 = 0;
    do {
      iVar4 = *(int *)(param_2 + 0x168) + local_8;
      uVar2 = FUN_102e11e0(*(undefined2 *)(iVar4 + 0x14));
      iVar3 = FUN_102da0e0(param_3,uVar2);
      if (iVar3 == 0) {
        if (0 < *(int *)(DAT_10546dec + 0x30)) {
          cVar1 = FUN_10055b50();
          if (cVar1 != '\0') {
            local_1c = (Color)0xff;
            local_1b = 0x80;
            local_1a = 0x40;
            local_19 = 0xff;
            ConColorMsg(&local_1c,"GAME INSTRUCTOR: ");
            local_18 = (Color)0x40;
            local_17 = 0x80;
            local_16 = 0xff;
            local_15 = 0xff;
            ConColorMsg(&local_18,"Success event ");
            uVar2 = FUN_102e11e0(*(undefined2 *)(iVar4 + 0x14));
            local_14 = (Color)0xff;
            local_13 = 0xff;
            local_12 = 0;
            local_11 = 0xff;
            ConColorMsg(&local_14,"\"%s\"",uVar2);
            uVar2 = FUN_102e11e0(*(undefined2 *)(param_1 + 0x3a));
            local_10 = (Color)0x40;
            local_f = 0x80;
            local_e = 0xff;
            local_d = 0xff;
            ConColorMsg(&local_10,"received for lesson \"%s\"...\n",uVar2);
          }
        }
        cVar1 = FUN_1005b1c0(param_4,iVar4);
        if (cVar1 != '\0') {
          if (0 < *(int *)(DAT_10546dec + 0x30)) {
            cVar1 = FUN_10055b50();
            if (cVar1 != '\0') {
              local_c = (Color)0xff;
              local_b = 0xff;
              local_a = 0;
              local_9 = 0xff;
              ConColorMsg(&local_c,"\tAll elements returned true. Succeeding!\n");
            }
          }
          if ((*(byte *)(param_1 + 0x3c) & 2) == 0) {
            uVar2 = FUN_102e11e0(*(undefined2 *)(param_1 + 0x3a));
            FUN_1007dc90(uVar2);
            FUN_1007ec20(uVar2);
            *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) | 2;
          }
        }
      }
      local_8 = local_8 + 0x18;
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(param_2 + 0x174));
  }
  return;
}



undefined4 __thiscall FUN_1005bbd0(undefined4 param_1,byte param_2)

{
  FUN_1005b0b0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_1005bbf0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined2 *puVar5;
  bool local_129;
  Color local_128;
  undefined1 local_127;
  undefined1 local_126;
  undefined1 local_125;
  undefined4 local_124;
  undefined4 local_120;
  undefined1 local_11a [6];
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  int local_108;
  undefined2 local_104;
  bool local_102;
  char local_100 [256];
  
  iVar2 = FUN_102dde40();
  while (iVar2 != 0) {
    uVar3 = FUN_102ddbb0();
    FUN_102dafd0(local_100,uVar3);
    pcVar4 = _strtok(local_100," ");
    local_120 = FUN_10054be0(pcVar4,1);
    pcVar4 = _strtok((char *)0x0,"");
    local_124 = 0x1b;
    local_129 = false;
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      uVar3 = FUN_102ddbb0();
      DevWarning("No action specified for variable: \"%s\"\n",uVar3);
    }
    else {
      local_129 = *pcVar4 == '!';
      if (local_129) {
        pcVar4 = pcVar4 + 1;
      }
      local_124 = FUN_100550a0(pcVar4);
    }
    uVar3 = FUN_102df740(0,&DAT_103b65cf);
    FUN_102dafd0(local_100,uVar3);
    pcVar4 = _strtok(local_100," ");
    iVar2 = FUN_10054f90(pcVar4);
    pcVar4 = "";
    if ((iVar2 == 0) || (pcVar4 = _strtok((char *)0x0,""), pcVar4 != (char *)0x0)) {
      if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
        local_128 = (Color)0x40;
        local_127 = 0x80;
        local_126 = 0xff;
        local_125 = 0xff;
        uVar3 = FUN_102df740(0,&DAT_103b65cf);
        uVar3 = FUN_102ddbb0(uVar3);
        ConColorMsg(&local_128,"\t\tElement \"%s %s\" added.\n",uVar3);
      }
      uVar3 = FUN_10054be0(pcVar4,0);
      local_114 = local_120;
      local_10c = local_124;
      local_102 = local_129;
      puVar5 = (undefined2 *)FUN_102e1c80(local_11a,pcVar4);
      local_104 = *puVar5;
      local_110 = uVar3;
      local_108 = iVar2;
      FUN_1005b2b0(*(undefined4 *)(param_1 + 0xc),&local_114);
    }
    else {
      uVar3 = FUN_102ddbb0();
      DevWarning("No parameter specified for action: \"%s\"\n",uVar3);
    }
    iVar2 = FUN_102dde50();
  }
  return;
}



int __thiscall FUN_1005bdd0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10355590((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 0x18;
    FUN_102dafa0(iVar1 + 0x18,iVar1,iVar3 * 0x18);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 0x18);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *(undefined2 *)(puVar2 + 5) = 0xffff;
  }
  return param_2;
}



void __fastcall FUN_1005be50(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_1[3] + -1;
  if (iVar2 < 0) {
    param_1[3] = 0;
    return;
  }
  iVar3 = iVar2 * 0x18;
  do {
    piVar4 = (int *)(*param_1 + iVar3);
    piVar4[3] = 0;
    if (-1 < piVar4[2]) {
      if (*piVar4 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar4);
        *piVar4 = 0;
      }
      piVar4[1] = 0;
    }
    iVar1 = *piVar4;
    piVar4[4] = iVar1;
    if (-1 < piVar4[2]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar4 = 0;
      }
      piVar4[1] = 0;
    }
    iVar2 = iVar2 + -1;
    iVar3 = iVar3 + -0x18;
  } while (-1 < iVar2);
  param_1[3] = 0;
  return;
}



int __fastcall FUN_1005bee0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1005bdd0(*(undefined4 *)(param_1 + 0x160));
  return *(int *)(param_1 + 0x154) + iVar1 * 0x18;
}



int __fastcall FUN_1005bf00(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1005bdd0(*(undefined4 *)(param_1 + 0x174));
  return *(int *)(param_1 + 0x168) + iVar1 * 0x18;
}



int __fastcall FUN_1005bf20(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1005bdd0(*(undefined4 *)(param_1 + 0x188));
  return *(int *)(param_1 + 0x17c) + iVar1 * 0x18;
}



void __fastcall FUN_1005bf40(int *param_1)

{
  int iVar1;
  
  FUN_1005be50();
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



void __fastcall FUN_1005bfa0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103cf29c;
  if ((undefined4 *)param_1[0x65] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x65])(1);
    param_1[0x65] = 0;
  }
  FUN_1005bf40();
  FUN_1005bf40();
  FUN_1005bf40();
  FUN_1005bf40();
  FUN_100918b0();
  FUN_1005b0b0();
  return;
}



void __thiscall FUN_1005c010(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined2 local_56;
  int local_54;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  Color local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  Color local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  Color local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  Color local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  Color local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  Color local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  Color local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  Color local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  Color local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  Color local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  Color local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  Color local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  int local_4;
  
  if (param_2 != 0) {
    iVar2 = FUN_102dde40();
    while (iVar2 != 0) {
      uVar3 = FUN_102ddbb0();
      iVar2 = FUN_102da170("instance_type",uVar3);
      if (iVar2 == 0) {
        uVar3 = FUN_102dea20(0,0);
        *(undefined4 *)(param_1 + 0x40) = uVar3;
      }
      else {
        uVar3 = FUN_102ddbb0();
        iVar2 = FUN_102da170("fixed_instances_max",uVar3);
        if (iVar2 == 0) {
          uVar3 = FUN_102dea20(0,0);
          *(undefined4 *)(param_1 + 0x48) = uVar3;
        }
        else {
          uVar3 = FUN_102ddbb0();
          iVar2 = FUN_102da170(&DAT_103cf3b4,uVar3);
          if (iVar2 == 0) {
            uVar3 = FUN_102dea20(0,0);
            *(undefined4 *)(param_1 + 0x4c) = uVar3;
          }
          else {
            uVar3 = FUN_102ddbb0();
            iVar2 = FUN_102da170("display_limit",uVar3);
            if (iVar2 == 0) {
              uVar3 = FUN_102dea20(0,0);
              *(undefined4 *)(param_1 + 0x50) = uVar3;
            }
            else {
              uVar3 = FUN_102ddbb0();
              iVar2 = FUN_102da170("success_limit",uVar3);
              if (iVar2 == 0) {
                uVar3 = FUN_102dea20(0,0);
                *(undefined4 *)(param_1 + 0x5c) = uVar3;
              }
              else {
                uVar3 = FUN_102ddbb0();
                iVar2 = FUN_102da170("prereq",uVar3);
                if (iVar2 == 0) {
                  uVar3 = FUN_102df740(0,&DAT_103b65cf);
                  FUN_10055370(uVar3);
                  local_54 = CONCAT22(local_54._2_2_,local_56);
                  FUN_1022fe30(*(undefined4 *)(param_1 + 0x138),&local_54);
                }
                else {
                  uVar3 = FUN_102ddbb0();
                  iVar2 = FUN_102da170(&DAT_103cf384,uVar3);
                  if (iVar2 == 0) {
                    local_54 = FUN_102dde60();
                    if (local_54 != 0) {
                      do {
                        iVar2 = FUN_1005bdd0(*(undefined4 *)(param_1 + 0x14c));
                        iVar2 = *(int *)(param_1 + 0x140) + iVar2 * 0x18;
                        local_4 = iVar2;
                        uVar3 = FUN_102ddbb0();
                        FUN_10055370(uVar3);
                        *(undefined2 *)(iVar2 + 0x14) = local_50;
                        if ((0 < *(int *)(DAT_10546dec + 0x30)) &&
                           (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
                          local_34 = (Color)0x40;
                          local_33 = 0x80;
                          local_32 = 0xff;
                          local_31 = 0xff;
                          ConColorMsg(&local_34,"\tAdding open event ");
                          local_30 = (Color)0x0;
                          local_2f = 0xff;
                          local_2e = 0;
                          local_2d = 0xff;
                          uVar3 = FUN_100553b0();
                          ConColorMsg(&local_30,"\"%s\" ",uVar3);
                          local_2c = (Color)0x40;
                          local_2b = 0x80;
                          local_2a = 0xff;
                          local_29 = 0xff;
                          ConColorMsg(&local_2c,"...\n");
                        }
                        FUN_1005bbf0(local_4,local_54);
                        local_54 = FUN_102dde90();
                      } while (local_54 != 0);
                      local_54 = 0;
                    }
                  }
                  else {
                    uVar3 = FUN_102ddbb0();
                    iVar2 = FUN_102da170("close",uVar3);
                    if (iVar2 == 0) {
                      iVar2 = FUN_102dde60();
                      while (iVar2 != 0) {
                        local_54 = FUN_1005bee0();
                        uVar3 = FUN_102ddbb0();
                        FUN_10055370(uVar3);
                        *(undefined2 *)(local_54 + 0x14) = local_4e;
                        if ((0 < *(int *)(DAT_10546dec + 0x30)) &&
                           (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
                          local_28 = (Color)0x40;
                          local_27 = 0x80;
                          local_26 = 0xff;
                          local_25 = 0xff;
                          ConColorMsg(&local_28,"\tAdding close event ");
                          local_24 = (Color)0xff;
                          local_23 = 0;
                          local_22 = 0;
                          local_21 = 0xff;
                          uVar3 = FUN_100553b0();
                          ConColorMsg(&local_24,"\"%s\" ",uVar3);
                          local_20 = (Color)0x40;
                          local_1f = 0x80;
                          local_1e = 0xff;
                          local_1d = 0xff;
                          ConColorMsg(&local_20,"...\n");
                        }
                        FUN_1005bbf0(local_54,iVar2);
                        iVar2 = FUN_102dde90();
                      }
                    }
                    else {
                      uVar3 = FUN_102ddbb0();
                      iVar2 = FUN_102da170("success",uVar3);
                      if (iVar2 == 0) {
                        iVar2 = FUN_102dde60();
                        while (iVar2 != 0) {
                          local_54 = FUN_1005bf00();
                          uVar3 = FUN_102ddbb0();
                          FUN_10055370(uVar3);
                          *(undefined2 *)(local_54 + 0x14) = local_4c;
                          if ((0 < *(int *)(DAT_10546dec + 0x30)) &&
                             (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
                            local_1c = (Color)0x40;
                            local_1b = 0x80;
                            local_1a = 0xff;
                            local_19 = 0xff;
                            ConColorMsg(&local_1c,"\tAdding success event ");
                            local_18 = (Color)0xff;
                            local_17 = 0xff;
                            local_16 = 0;
                            local_15 = 0xff;
                            uVar3 = FUN_100553b0();
                            ConColorMsg(&local_18,"\"%s\" ",uVar3);
                            local_14 = (Color)0x40;
                            local_13 = 0x80;
                            local_12 = 0xff;
                            local_11 = 0xff;
                            ConColorMsg(&local_14,"...\n");
                          }
                          FUN_1005bbf0(local_54,iVar2);
                          iVar2 = FUN_102dde90();
                        }
                      }
                      else {
                        uVar3 = FUN_102ddbb0();
                        iVar2 = FUN_102da170("update",uVar3);
                        if (iVar2 == 0) {
                          iVar2 = FUN_102dde60();
                          while (iVar2 != 0) {
                            local_54 = FUN_1005bf20();
                            uVar3 = FUN_102ddbb0();
                            FUN_10055370(uVar3);
                            *(undefined2 *)(local_54 + 0x14) = local_4a;
                            if ((0 < *(int *)(DAT_10546dec + 0x30)) &&
                               (cVar1 = FUN_10055b50(), cVar1 != '\0')) {
                              local_10 = (Color)0x40;
                              local_f = 0x80;
                              local_e = 0xff;
                              local_d = 0xff;
                              ConColorMsg(&local_10,"\tAdding update event ");
                              local_c = (Color)0xff;
                              local_b = 0;
                              local_a = 0xff;
                              local_9 = 0xff;
                              uVar3 = FUN_100553b0();
                              ConColorMsg(&local_c,"\"%s\" ",uVar3);
                              local_8 = (Color)0x40;
                              local_7 = 0x80;
                              local_6 = 0xff;
                              local_5 = 0xff;
                              ConColorMsg(&local_8,"...\n");
                            }
                            FUN_1005bbf0(local_54,iVar2);
                            iVar2 = FUN_102dde90();
                          }
                        }
                        else {
                          uVar3 = FUN_102ddbb0();
                          iVar2 = FUN_102da170(&DAT_103cdec0,uVar3);
                          if (iVar2 == 0) {
                            DevWarning(
                                      "Can\'t initialize an EHANDLE from the instructor lesson script."
                                      );
                          }
                          else {
                            uVar3 = FUN_102ddbb0();
                            iVar2 = FUN_102da170("LOCAL_PLAYER",uVar3);
                            if (iVar2 == 0) {
                              DevWarning(
                                        "Can\'t initialize an EHANDLE from the instructor lesson script."
                                        );
                            }
                            else {
                              uVar3 = FUN_102ddbb0();
                              iVar2 = FUN_102da170("DISTANCE",uVar3);
                              if (iVar2 == 0) {
                                fVar4 = (float10)FUN_102deb90(0,0);
                                *(float *)(param_1 + 0x10c) = (float)fVar4;
                              }
                              else {
                                uVar3 = FUN_102ddbb0();
                                iVar2 = FUN_102da170("ENTITY1",uVar3);
                                if (iVar2 == 0) {
                                  DevWarning(
                                            "Can\'t initialize an EHANDLE from the instructor lesson script."
                                            );
                                }
                                else {
                                  uVar3 = FUN_102ddbb0();
                                  iVar2 = FUN_102da170("ENTITY2",uVar3);
                                  if (iVar2 == 0) {
                                    DevWarning(
                                              "Can\'t initialize an EHANDLE from the instructor lesson script."
                                              );
                                  }
                                  else {
                                    uVar3 = FUN_102ddbb0();
                                    iVar2 = FUN_102da170("STRING1",uVar3);
                                    if (iVar2 == 0) {
                                      uVar3 = FUN_102df740(0,&DAT_103b65cf);
                                      FUN_10055370(uVar3);
                                      *(undefined2 *)(param_1 + 0x118) = local_48;
                                    }
                                    else {
                                      uVar3 = FUN_102ddbb0();
                                      iVar2 = FUN_102da170("STRING2",uVar3);
                                      if (iVar2 == 0) {
                                        uVar3 = FUN_102df740(0,&DAT_103b65cf);
                                        FUN_10055370(uVar3);
                                        *(undefined2 *)(param_1 + 0x11a) = local_46;
                                      }
                                      else {
                                        uVar3 = FUN_102ddbb0();
                                        iVar2 = FUN_102da170("INTEGER1",uVar3);
                                        if (iVar2 == 0) {
                                          FUN_102deb90(0,0);
                                          uVar3 = FUN_10362b70();
                                          *(undefined4 *)(param_1 + 0x11c) = uVar3;
                                        }
                                        else {
                                          uVar3 = FUN_102ddbb0();
                                          iVar2 = FUN_102da170("INTEGER2",uVar3);
                                          if (iVar2 == 0) {
                                            FUN_102deb90(0,0);
                                            uVar3 = FUN_10362b70();
                                            *(undefined4 *)(param_1 + 0x120) = uVar3;
                                          }
                                          else {
                                            uVar3 = FUN_102ddbb0();
                                            iVar2 = FUN_102da170("FLOAT1",uVar3);
                                            if (iVar2 == 0) {
                                              fVar4 = (float10)FUN_102deb90(0,0);
                                              *(float *)(param_1 + 0x124) = (float)fVar4;
                                            }
                                            else {
                                              uVar3 = FUN_102ddbb0();
                                              iVar2 = FUN_102da170("FLOAT2",uVar3);
                                              if (iVar2 == 0) {
                                                fVar4 = (float10)FUN_102deb90(0,0);
                                                *(float *)(param_1 + 0x128) = (float)fVar4;
                                              }
                                              else {
                                                uVar3 = FUN_102ddbb0();
                                                iVar2 = FUN_102da170("ICON_TARGET",uVar3);
                                                if (iVar2 == 0) {
                                                  DevWarning(
                                                  "Can\'t initialize an EHANDLE from the instructor lesson script."
                                                  );
                                                }
                                                else {
                                                  uVar3 = FUN_102ddbb0();
                                                  iVar2 = FUN_102da170("NO_ICON_TARGET",uVar3);
                                                  if (iVar2 == 0) {
                                                    fVar4 = (float10)FUN_102deb90(0,0);
                                                    if (fVar4 == (float10)0.0) {
                                                      *(undefined1 *)(param_1 + 0x102) = 0;
                                                    }
                                                    else {
                                                      *(undefined1 *)(param_1 + 0x102) = 1;
                                                    }
                                                  }
                                                  else {
                                                    uVar3 = FUN_102ddbb0();
                                                    iVar2 = FUN_102da170("ALLOW_NODRAW_TARGET",uVar3
                                                                        );
                                                    if (iVar2 == 0) {
                                                      fVar4 = (float10)FUN_102deb90(0,0);
                                                      if (fVar4 == (float10)0.0) {
                                                        *(undefined1 *)(param_1 + 0x103) = 0;
                                                      }
                                                      else {
                                                        *(undefined1 *)(param_1 + 0x103) = 1;
                                                      }
                                                    }
                                                    else {
                                                      uVar3 = FUN_102ddbb0();
                                                      iVar2 = FUN_102da170("VISIBLE",uVar3);
                                                      if (iVar2 == 0) {
                                                        fVar4 = (float10)FUN_102deb90(0,0);
                                                        if (fVar4 == (float10)0.0) {
                                                          *(undefined1 *)(param_1 + 0x104) = 0;
                                                        }
                                                        else {
                                                          *(undefined1 *)(param_1 + 0x104) = 1;
                                                        }
                                                      }
                                                      else {
                                                        uVar3 = FUN_102ddbb0();
                                                        iVar2 = FUN_102da170("SHOW_WHEN_OCCLUDED",
                                                                             uVar3);
                                                        if (iVar2 == 0) {
                                                          fVar4 = (float10)FUN_102deb90(0,0);
                                                          if (fVar4 == (float10)0.0) {
                                                            *(undefined1 *)(param_1 + 0x105) = 0;
                                                          }
                                                          else {
                                                            *(undefined1 *)(param_1 + 0x105) = 1;
                                                          }
                                                        }
                                                        else {
                                                          uVar3 = FUN_102ddbb0();
                                                          iVar2 = FUN_102da170("NO_OFFSCREEN",uVar3)
                                                          ;
                                                          if (iVar2 == 0) {
                                                            fVar4 = (float10)FUN_102deb90(0,0);
                                                            if (fVar4 == (float10)0.0) {
                                                              *(undefined1 *)(param_1 + 0x106) = 0;
                                                            }
                                                            else {
                                                              *(undefined1 *)(param_1 + 0x106) = 1;
                                                            }
                                                          }
                                                          else {
                                                            uVar3 = FUN_102ddbb0();
                                                            iVar2 = FUN_102da170("FORCE_CAPTION",
                                                                                 uVar3);
                                                            if (iVar2 == 0) {
                                                              fVar4 = (float10)FUN_102deb90(0,0);
                                                              if (fVar4 == (float10)0.0) {
                                                                *(undefined1 *)(param_1 + 0x107) = 0
                                                                ;
                                                              }
                                                              else {
                                                                *(undefined1 *)(param_1 + 0x107) = 1
                                                                ;
                                                              }
                                                            }
                                                            else {
                                                              uVar3 = FUN_102ddbb0();
                                                              iVar2 = FUN_102da170("ONSCREEN_ICON",
                                                                                   uVar3);
                                                              if (iVar2 == 0) {
                                                                uVar3 = FUN_102df740(0,&DAT_103b65cf
                                                                                    );
                                                                FUN_10055370(uVar3);
                                                                *(undefined2 *)(param_1 + 0xfc) =
                                                                     local_44;
                                                              }
                                                              else {
                                                                uVar3 = FUN_102ddbb0();
                                                                iVar2 = FUN_102da170(
                                                  "OFFSCREEN_ICON",uVar3);
                                                  if (iVar2 == 0) {
                                                    uVar3 = FUN_102df740(0,&DAT_103b65cf);
                                                    FUN_10055370(uVar3);
                                                    *(undefined2 *)(param_1 + 0xfe) = local_42;
                                                  }
                                                  else {
                                                    uVar3 = FUN_102ddbb0();
                                                    iVar2 = FUN_102da170("ICON_OFFSET",uVar3);
                                                    if (iVar2 == 0) {
                                                      fVar4 = (float10)FUN_102deb90(0,0);
                                                      *(float *)(param_1 + 0xe0) = (float)fVar4;
                                                    }
                                                    else {
                                                      uVar3 = FUN_102ddbb0();
                                                      iVar2 = FUN_102da170("RANGE",uVar3);
                                                      if (iVar2 == 0) {
                                                        fVar4 = (float10)FUN_102deb90(0,0);
                                                        *(float *)(param_1 + 0xec) = (float)fVar4;
                                                      }
                                                      else {
                                                        uVar3 = FUN_102ddbb0();
                                                        iVar2 = FUN_102da170("FLAGS",uVar3);
                                                        if (iVar2 == 0) {
                                                          FUN_102deb90(0,0);
                                                          uVar3 = FUN_10362b70();
                                                          *(undefined4 *)(param_1 + 0xe8) = uVar3;
                                                        }
                                                        else {
                                                          uVar3 = FUN_102ddbb0();
                                                          iVar2 = FUN_102da170("CAPTION_COLOR",uVar3
                                                                              );
                                                          if (iVar2 == 0) {
                                                            uVar3 = FUN_102df740(0,&DAT_103b65cf);
                                                            FUN_10055370(uVar3);
                                                            *(undefined2 *)(param_1 + 0x100) =
                                                                 local_40;
                                                          }
                                                          else {
                                                            uVar3 = FUN_102ddbb0();
                                                            iVar2 = FUN_102da170("CAPTION",uVar3);
                                                            if (iVar2 == 0) {
                                                              uVar3 = FUN_102df740(0,&DAT_103b65cf);
                                                              FUN_10055370(uVar3);
                                                              *(undefined2 *)(param_1 + 0xcc) =
                                                                   local_3e;
                                                            }
                                                            else {
                                                              uVar3 = FUN_102ddbb0();
                                                              iVar2 = FUN_102da170("CAPTION_PARAM",
                                                                                   uVar3);
                                                              if (iVar2 == 0) {
                                                                uVar3 = FUN_102df740(0,&DAT_103b65cf
                                                                                    );
                                                                FUN_10055370(uVar3);
                                                                *(undefined2 *)(param_1 + 0xce) =
                                                                     local_3c;
                                                              }
                                                              else {
                                                                uVar3 = FUN_102ddbb0();
                                                                iVar2 = FUN_102da170("BINDING",uVar3
                                                                                    );
                                                                if (iVar2 == 0) {
                                                                  uVar3 = FUN_102df740(0,&
                                                  DAT_103b65cf);
                                                  FUN_10055370(uVar3);
                                                  *(undefined2 *)(param_1 + 0xd0) = local_3a;
                                                  }
                                                  else {
                                                    uVar3 = FUN_102ddbb0();
                                                    iVar2 = FUN_102da170("GAMEPAD_BINDING",uVar3);
                                                    if (iVar2 == 0) {
                                                      uVar3 = FUN_102df740(0,&DAT_103b65cf);
                                                      FUN_10055370(uVar3);
                                                      *(undefined2 *)(param_1 + 0xd2) = local_38;
                                                    }
                                                    else {
                                                      uVar3 = FUN_102ddbb0();
                                                      iVar2 = FUN_102da170("PRIORITY",uVar3);
                                                      if (iVar2 == 0) {
                                                        FUN_102deb90(0,0);
                                                        uVar3 = FUN_10362b70();
                                                        *(undefined4 *)(param_1 + 0x44) = uVar3;
                                                      }
                                                      else {
                                                        uVar3 = FUN_102ddbb0();
                                                        iVar2 = FUN_102da170("LOCK_DURATION",uVar3);
                                                        if (iVar2 == 0) {
                                                          fVar4 = (float10)FUN_102deb90(0,0);
                                                          *(float *)(param_1 + 0x68) = (float)fVar4;
                                                        }
                                                        else {
                                                          uVar3 = FUN_102ddbb0();
                                                          iVar2 = FUN_102da170("CAN_OPEN_WHEN_DEAD",
                                                                               uVar3);
                                                          if (iVar2 == 0) {
                                                            fVar4 = (float10)FUN_102deb90(0,0);
                                                            if (fVar4 == (float10)0.0) {
                                                              *(undefined1 *)(param_1 + 0x82) = 0;
                                                            }
                                                            else {
                                                              *(undefined1 *)(param_1 + 0x82) = 1;
                                                            }
                                                          }
                                                          else {
                                                            uVar3 = FUN_102ddbb0();
                                                            iVar2 = FUN_102da170(
                                                  "BUMP_WITH_TIMEOUT_WHEN_LEARNED",uVar3);
                                                  if (iVar2 == 0) {
                                                    fVar4 = (float10)FUN_102deb90(0,0);
                                                    if (fVar4 == (float10)0.0) {
                                                      *(undefined1 *)(param_1 + 0x83) = 0;
                                                    }
                                                    else {
                                                      *(undefined1 *)(param_1 + 0x83) = 1;
                                                    }
                                                  }
                                                  else {
                                                    uVar3 = FUN_102ddbb0();
                                                    iVar2 = FUN_102da170(
                                                  "CAN_TIMEOUT_WHILE_INACTIVE",uVar3);
                                                  if (iVar2 == 0) {
                                                    fVar4 = (float10)FUN_102deb90(0,0);
                                                    if (fVar4 == (float10)0.0) {
                                                      *(undefined1 *)(param_1 + 0x84) = 0;
                                                    }
                                                    else {
                                                      *(undefined1 *)(param_1 + 0x84) = 1;
                                                    }
                                                  }
                                                  else {
                                                    uVar3 = FUN_102ddbb0();
                                                    iVar2 = FUN_102da170("TIMEOUT",uVar3);
                                                    if (iVar2 == 0) {
                                                      fVar4 = (float10)FUN_102deb90(0,0);
                                                      *(float *)(param_1 + 0x6c) = (float)fVar4;
                                                    }
                                                    else {
                                                      uVar3 = FUN_102ddbb0();
                                                      iVar2 = FUN_102da170("UPDATE_INTERVAL",uVar3);
                                                      if (iVar2 == 0) {
                                                        fVar4 = (float10)FUN_102deb90(0,0);
                                                        *(float *)(param_1 + 0x7c) = (float)fVar4;
                                                      }
                                                      else {
                                                        uVar3 = FUN_102ddbb0();
                                                        iVar2 = FUN_102da170("START_SOUND",uVar3);
                                                        if (iVar2 == 0) {
                                                          uVar3 = FUN_102df740(0,&DAT_103b65cf);
                                                          FUN_10055370(uVar3);
                                                          *(undefined2 *)(param_1 + 0x80) = local_36
                                                          ;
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
        }
      }
      iVar2 = FUN_102dde50();
    }
  }
  return;
}



undefined4 __thiscall FUN_1005ce20(undefined4 param_1,byte param_2)

{
  FUN_1005bfa0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1005ce40(int param_1)

{
  char *pcVar1;
  char cVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined2 extraout_var;
  Color local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  Color CStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  Color CStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  char *local_c;
  char *local_8;
  int local_4;
  
  *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x114) = 0xffffffff;
  puVar3 = (undefined2 *)FUN_102e1c80(&local_18,&DAT_103b65cf);
  *(undefined2 *)(param_1 + 0x118) = *puVar3;
  puVar3 = (undefined2 *)FUN_102e1c80(&local_18,&DAT_103b65cf);
  *(undefined2 *)(param_1 + 0x11a) = *puVar3;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar2 = FUN_10055b50(), cVar2 != '\0')) {
    local_18 = (Color)0xff;
    local_17 = 0x80;
    local_16 = 0x40;
    local_15 = 0xff;
    ConColorMsg(&local_18,"GAME INSTRUCTOR: ");
    local_18 = (Color)0x40;
    local_17 = 0x80;
    local_16 = 0xff;
    local_15 = 0xff;
    ConColorMsg(&local_18,"Initializing scripted lesson ");
    uVar4 = FUN_102e11e0(*(undefined2 *)(param_1 + 0x3a));
    local_18 = (Color)0xff;
    local_17 = 0xff;
    local_16 = 0xff;
    local_15 = 0xff;
    ConColorMsg(&local_18,"\"%s\"",uVar4);
    local_18 = (Color)0x40;
    local_17 = 0x80;
    local_16 = 0xff;
    local_15 = 0xff;
    ConColorMsg(&local_18,"...\n");
  }
  if ((*(byte *)(param_1 + 0x3c) & 4) == 0) {
    if ((*(byte *)(param_1 + 0x3c) & 8) == 0) {
      FUN_1007dc90();
      uVar4 = FUN_10141ae0();
      FUN_1005c010(uVar4);
      if (999 < *(int *)(param_1 + 0x44)) {
        uVar4 = FUN_102e11e0(CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x3a)));
        DevWarning("Priority level not set for lesson: %s\n",uVar4);
      }
      iVar5 = FUN_10001090(0x198);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        uVar4 = FUN_102e11e0(*(undefined2 *)(param_1 + 0x3a));
        iVar5 = FUN_1005d5c0(uVar4,1,0,*(undefined4 *)(param_1 + 100));
      }
      *(int *)(param_1 + 0x194) = iVar5;
      *(undefined4 *)(iVar5 + 0x108) = *(undefined4 *)(param_1 + 0x108);
      *(undefined4 *)(iVar5 + 0x108) = *(undefined4 *)(param_1 + 0x108);
      *(undefined4 *)(iVar5 + 0x10c) = *(undefined4 *)(param_1 + 0x10c);
      *(undefined4 *)(iVar5 + 0x110) = *(undefined4 *)(param_1 + 0x110);
      *(undefined4 *)(iVar5 + 0x114) = *(undefined4 *)(param_1 + 0x114);
      *(undefined2 *)(iVar5 + 0x118) = *(undefined2 *)(param_1 + 0x118);
      *(undefined2 *)(iVar5 + 0x11a) = *(undefined2 *)(param_1 + 0x11a);
      *(undefined4 *)(iVar5 + 0x11c) = *(undefined4 *)(param_1 + 0x11c);
      *(undefined4 *)(iVar5 + 0x120) = *(undefined4 *)(param_1 + 0x120);
      local_8 = (char *)0x0;
      *(undefined4 *)(iVar5 + 0x124) = *(undefined4 *)(param_1 + 0x124);
      *(undefined4 *)(iVar5 + 0x128) = *(undefined4 *)(param_1 + 0x128);
      *(undefined4 *)(iVar5 + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
      *(undefined1 *)(iVar5 + 0x102) = *(undefined1 *)(param_1 + 0x102);
      *(undefined1 *)(iVar5 + 0x103) = *(undefined1 *)(param_1 + 0x103);
      *(undefined1 *)(iVar5 + 0x104) = *(undefined1 *)(param_1 + 0x104);
      *(undefined1 *)(iVar5 + 0x105) = *(undefined1 *)(param_1 + 0x105);
      *(undefined1 *)(iVar5 + 0x106) = *(undefined1 *)(param_1 + 0x106);
      *(undefined1 *)(iVar5 + 0x107) = *(undefined1 *)(param_1 + 0x107);
      *(undefined2 *)(iVar5 + 0xfc) = *(undefined2 *)(param_1 + 0xfc);
      *(undefined2 *)(iVar5 + 0xfe) = *(undefined2 *)(param_1 + 0xfe);
      *(undefined4 *)(iVar5 + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
      *(undefined4 *)(iVar5 + 0xec) = *(undefined4 *)(param_1 + 0xec);
      *(undefined4 *)(iVar5 + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
      *(undefined2 *)(iVar5 + 0x100) = *(undefined2 *)(param_1 + 0x100);
      *(undefined2 *)(iVar5 + 0xcc) = *(undefined2 *)(param_1 + 0xcc);
      *(undefined2 *)(iVar5 + 0xce) = *(undefined2 *)(param_1 + 0xce);
      *(undefined2 *)(iVar5 + 0xd0) = *(undefined2 *)(param_1 + 0xd0);
      *(undefined2 *)(iVar5 + 0xd2) = *(undefined2 *)(param_1 + 0xd2);
      *(undefined4 *)(iVar5 + 0x44) = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(iVar5 + 0x68) = *(undefined4 *)(param_1 + 0x68);
      *(undefined1 *)(iVar5 + 0x82) = *(undefined1 *)(param_1 + 0x82);
      *(undefined1 *)(iVar5 + 0x83) = *(undefined1 *)(param_1 + 0x83);
      *(undefined1 *)(iVar5 + 0x84) = *(undefined1 *)(param_1 + 0x84);
      *(undefined4 *)(iVar5 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
      *(undefined4 *)(iVar5 + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
      *(undefined2 *)(iVar5 + 0x80) = *(undefined2 *)(param_1 + 0x80);
      if (0 < *(int *)(param_1 + 0x14c)) {
        local_c = (char *)0x0;
        do {
          pcVar1 = local_c;
          iVar5 = *(int *)(param_1 + 0x140);
          uVar4 = FUN_102e11e0(*(undefined2 *)(local_c + iVar5 + 0x14));
          *(undefined1 *)(param_1 + 8) = 1;
          (**(code **)(*DAT_1054ca58 + 0xc))(param_1,uVar4,0);
          if ((0 < *(int *)(DAT_10546dec + 0x30)) && (cVar2 = FUN_10055b50(), cVar2 != '\0')) {
            local_18 = (Color)0x40;
            local_17 = 0x80;
            local_16 = 0xff;
            local_15 = 0xff;
            ConColorMsg(&local_18,"\tListen for open event ");
            uVar4 = FUN_102e11e0(*(undefined2 *)(pcVar1 + iVar5 + 0x14));
            CStack_14 = (Color)0x0;
            uStack_13 = 0xff;
            uStack_12 = 0;
            uStack_11 = 0xff;
            ConColorMsg(&CStack_14,"\"%s\"",uVar4);
            CStack_10 = (Color)0x40;
            uStack_f = 0x80;
            uStack_e = 0xff;
            uStack_d = 0xff;
            ConColorMsg(&CStack_10,".\n");
          }
          local_c = local_c + 0x18;
          local_8 = local_8 + 1;
        } while ((int)local_8 < *(int *)(param_1 + 0x14c));
      }
      local_4 = 0;
      if (0 < *(int *)(param_1 + 0x160)) {
        local_8 = (char *)0x0;
        do {
          pcVar1 = local_8;
          iVar5 = *(int *)(param_1 + 0x154);
          uVar4 = FUN_102e11e0(*(undefined2 *)(local_8 + iVar5 + 0x14));
          *(undefined1 *)(param_1 + 8) = 1;
          (**(code **)(*DAT_1054ca58 + 0xc))(param_1,uVar4,0);
          if ((0 < *(int *)(DAT_10546dec + 0x30)) &&
             (((DAT_10546e2c & 0x1000) != 0 ||
              ((*(char **)(DAT_10546e34 + 0x24) != (char *)0x0 &&
               (**(char **)(DAT_10546e34 + 0x24) != '\0')))))) {
            if ((DAT_10546e2c & 0x1000) == 0) {
              local_c = *(char **)(DAT_10546e34 + 0x24);
              if (local_c == (char *)0x0) {
                local_c = "";
              }
            }
            else {
              local_c = "FCVAR_NEVER_AS_STRING";
            }
            uVar4 = FUN_102e11e0(*(undefined2 *)(param_1 + 0x3a));
            iVar6 = FUN_102da6a0(uVar4,local_c);
            if (iVar6 != 0) {
              CStack_10 = (Color)0x40;
              uStack_f = 0x80;
              uStack_e = 0xff;
              uStack_d = 0xff;
              ConColorMsg(&CStack_10,"\tListen for close event ");
              uVar4 = FUN_102e11e0(*(undefined2 *)(pcVar1 + iVar5 + 0x14));
              CStack_14 = (Color)0xff;
              uStack_13 = 0;
              uStack_12 = 0;
              uStack_11 = 0xff;
              ConColorMsg(&CStack_14,"\"%s\"",uVar4);
              local_18 = (Color)0x40;
              local_17 = 0x80;
              local_16 = 0xff;
              local_15 = 0xff;
              ConColorMsg(&local_18,".\n");
            }
          }
          local_8 = local_8 + 0x18;
          local_4 = local_4 + 1;
        } while (local_4 < *(int *)(param_1 + 0x160));
      }
      local_4 = 0;
      if (0 < *(int *)(param_1 + 0x174)) {
        local_c = (char *)0x0;
        do {
          iVar5 = *(int *)(param_1 + 0x168) + (int)local_c;
          uVar4 = FUN_102e11e0(*(undefined2 *)(iVar5 + 0x14));
          *(undefined1 *)(param_1 + 8) = 1;
          (**(code **)(*DAT_1054ca58 + 0xc))(param_1,uVar4,0);
          if ((0 < *(int *)(DAT_10546dec + 0x30)) &&
             (((DAT_10546e2c & 0x1000) != 0 ||
              ((*(char **)(DAT_10546e34 + 0x24) != (char *)0x0 &&
               (**(char **)(DAT_10546e34 + 0x24) != '\0')))))) {
            if ((DAT_10546e2c & 0x1000) == 0) {
              local_8 = *(char **)(DAT_10546e34 + 0x24);
              if (local_8 == (char *)0x0) {
                local_8 = "";
              }
            }
            else {
              local_8 = "FCVAR_NEVER_AS_STRING";
            }
            uVar4 = FUN_102e11e0(*(undefined2 *)(param_1 + 0x3a));
            iVar6 = FUN_102da6a0(uVar4,local_8);
            if (iVar6 != 0) {
              CStack_10 = (Color)0x40;
              uStack_f = 0x80;
              uStack_e = 0xff;
              uStack_d = 0xff;
              ConColorMsg(&CStack_10,"\tListen for success event ");
              uVar4 = FUN_102e11e0(*(undefined2 *)(iVar5 + 0x14));
              CStack_14 = (Color)0xff;
              uStack_13 = 0xff;
              uStack_12 = 0;
              uStack_11 = 0xff;
              ConColorMsg(&CStack_14,"\"%s\"",uVar4);
              local_18 = (Color)0x40;
              local_17 = 0x80;
              local_16 = 0xff;
              local_15 = 0xff;
              ConColorMsg(&local_18,".\n");
            }
          }
          local_c = (char *)((int)local_c + 0x18);
          local_4 = local_4 + 1;
        } while (local_4 < *(int *)(param_1 + 0x174));
        return;
      }
    }
    else {
      uVar4 = FUN_102e11e0(*(undefined2 *)(param_1 + 0x3a));
      FUN_1007dc90(uVar4);
      uVar4 = FUN_1007e980(uVar4);
      FUN_1005b4f0(uVar4);
    }
  }
  return;
}



undefined4 * __thiscall
FUN_1005d5c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  FUN_1005b350(param_2,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_103cf29c;
  param_1[0x42] = 0xffffffff;
  param_1[0x44] = 0xffffffff;
  param_1[0x45] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x46) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x11a) = 0xffff;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  FUN_1005ce40();
  return param_1;
}



void __thiscall FUN_1005d6c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 extraout_var;
  int iVar5;
  Color local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  Color local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  Color local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  Color local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  Color local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  int local_c;
  int local_8;
  int local_4;
  
  local_8 = 0;
  if (0 < *(int *)(param_2 + 0x14c)) {
    local_c = 0;
    do {
      iVar5 = *(int *)(param_2 + 0x140) + local_c;
      uVar2 = FUN_102e11e0(*(undefined2 *)(iVar5 + 0x14));
      iVar3 = FUN_102da0e0(param_3,uVar2);
      if (iVar3 == 0) {
        if (0 < *(int *)(DAT_10546dec + 0x30)) {
          cVar1 = FUN_10055b50();
          if (cVar1 != '\0') {
            local_20 = (Color)0xff;
            local_1f = 0x80;
            local_1e = 0x40;
            local_1d = 0xff;
            ConColorMsg(&local_20,"GAME INSTRUCTOR: ");
            local_1c = (Color)0x40;
            local_1b = 0x80;
            local_1a = 0xff;
            local_19 = 0xff;
            ConColorMsg(&local_1c,"Open event ");
            uVar2 = FUN_102e11e0(*(undefined2 *)(iVar5 + 0x14));
            local_18 = (Color)0x0;
            local_17 = 0xff;
            local_16 = 0;
            local_15 = 0xff;
            ConColorMsg(&local_18,"\"%s\"",uVar2);
            uVar2 = FUN_102e11e0(*(undefined2 *)(param_1 + 0x3a));
            local_14 = (Color)0x40;
            local_13 = 0x80;
            local_12 = 0xff;
            local_11 = 0xff;
            ConColorMsg(&local_14,"received for lesson \"%s\"...\n",uVar2);
          }
        }
        iVar3 = *(int *)(param_1 + 0x194);
        if (iVar3 != 0) {
          *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(iVar3 + 0x108);
          *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(iVar3 + 0x108);
          *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(iVar3 + 0x10c);
          *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(iVar3 + 0x110);
          *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(iVar3 + 0x114);
          *(undefined2 *)(param_1 + 0x118) = *(undefined2 *)(iVar3 + 0x118);
          *(undefined2 *)(param_1 + 0x11a) = *(undefined2 *)(*(int *)(param_1 + 0x194) + 0x11a);
          iVar3 = *(int *)(param_1 + 0x194);
          *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(iVar3 + 0x11c);
          *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(iVar3 + 0x120);
          *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(iVar3 + 0x124);
          *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(iVar3 + 0x128);
          *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(iVar3 + 0xd4);
          *(undefined1 *)(param_1 + 0x102) = *(undefined1 *)(iVar3 + 0x102);
          *(undefined1 *)(param_1 + 0x103) = *(undefined1 *)(iVar3 + 0x103);
          *(undefined1 *)(param_1 + 0x104) = *(undefined1 *)(iVar3 + 0x104);
          *(undefined1 *)(param_1 + 0x105) = *(undefined1 *)(iVar3 + 0x105);
          *(undefined1 *)(param_1 + 0x106) = *(undefined1 *)(iVar3 + 0x106);
          *(undefined1 *)(param_1 + 0x107) = *(undefined1 *)(iVar3 + 0x107);
          *(undefined2 *)(param_1 + 0xfc) = *(undefined2 *)(iVar3 + 0xfc);
          *(undefined2 *)(param_1 + 0xfe) = *(undefined2 *)(*(int *)(param_1 + 0x194) + 0xfe);
          iVar3 = *(int *)(param_1 + 0x194);
          *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(iVar3 + 0xe0);
          *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(iVar3 + 0xec);
          *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar3 + 0xe8);
          *(undefined2 *)(param_1 + 0x100) = *(undefined2 *)(iVar3 + 0x100);
          *(undefined2 *)(param_1 + 0xcc) = *(undefined2 *)(*(int *)(param_1 + 0x194) + 0xcc);
          *(undefined2 *)(param_1 + 0xce) = *(undefined2 *)(*(int *)(param_1 + 0x194) + 0xce);
          *(undefined2 *)(param_1 + 0xd0) = *(undefined2 *)(*(int *)(param_1 + 0x194) + 0xd0);
          *(undefined2 *)(param_1 + 0xd2) = *(undefined2 *)(*(int *)(param_1 + 0x194) + 0xd2);
          iVar3 = *(int *)(param_1 + 0x194);
          *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar3 + 0x44);
          *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar3 + 0x68);
          *(undefined1 *)(param_1 + 0x82) = *(undefined1 *)(iVar3 + 0x82);
          *(undefined1 *)(param_1 + 0x83) = *(undefined1 *)(iVar3 + 0x83);
          *(undefined1 *)(param_1 + 0x84) = *(undefined1 *)(iVar3 + 0x84);
          *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar3 + 0x6c);
          *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar3 + 0x7c);
          *(undefined2 *)(param_1 + 0x80) = *(undefined2 *)(iVar3 + 0x80);
        }
        cVar1 = FUN_1005b1c0(param_4,iVar5);
        if (cVar1 != '\0') {
          if (0 < *(int *)(DAT_10546dec + 0x30)) {
            cVar1 = FUN_10055b50();
            if (cVar1 != '\0') {
              local_10 = (Color)0x0;
              local_f = 0xff;
              local_e = 0;
              local_d = 0xff;
              ConColorMsg(&local_10,"\tAll elements returned true. Opening!\n");
            }
          }
          local_4 = FUN_10001090(0x198);
          if (local_4 == 0) {
            iVar3 = 0;
          }
          else {
            uVar2 = *(undefined4 *)(param_1 + 100);
            uVar4 = FUN_102e11e0(CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x3a)));
            iVar3 = FUN_1005d5c0(uVar4,0,1,uVar2);
          }
          *(undefined4 *)(iVar3 + 0x108) = *(undefined4 *)(param_1 + 0x108);
          *(undefined4 *)(iVar3 + 0x108) = *(undefined4 *)(param_1 + 0x108);
          *(undefined4 *)(iVar3 + 0x10c) = *(undefined4 *)(param_1 + 0x10c);
          *(undefined4 *)(iVar3 + 0x110) = *(undefined4 *)(param_1 + 0x110);
          *(undefined4 *)(iVar3 + 0x114) = *(undefined4 *)(param_1 + 0x114);
          *(undefined2 *)(iVar3 + 0x118) = *(undefined2 *)(param_1 + 0x118);
          *(undefined2 *)(iVar3 + 0x11a) = *(undefined2 *)(param_1 + 0x11a);
          *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 0x11c);
          *(undefined4 *)(iVar3 + 0x120) = *(undefined4 *)(param_1 + 0x120);
          *(undefined4 *)(iVar3 + 0x124) = *(undefined4 *)(param_1 + 0x124);
          *(undefined4 *)(iVar3 + 0x128) = *(undefined4 *)(param_1 + 0x128);
          *(undefined4 *)(iVar3 + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
          *(undefined1 *)(iVar3 + 0x102) = *(undefined1 *)(param_1 + 0x102);
          *(undefined1 *)(iVar3 + 0x103) = *(undefined1 *)(param_1 + 0x103);
          *(undefined1 *)(iVar3 + 0x104) = *(undefined1 *)(param_1 + 0x104);
          *(undefined1 *)(iVar3 + 0x105) = *(undefined1 *)(param_1 + 0x105);
          *(undefined1 *)(iVar3 + 0x106) = *(undefined1 *)(param_1 + 0x106);
          *(undefined1 *)(iVar3 + 0x107) = *(undefined1 *)(param_1 + 0x107);
          *(undefined2 *)(iVar3 + 0xfc) = *(undefined2 *)(param_1 + 0xfc);
          *(undefined2 *)(iVar3 + 0xfe) = *(undefined2 *)(param_1 + 0xfe);
          *(undefined4 *)(iVar3 + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
          *(undefined4 *)(iVar3 + 0xec) = *(undefined4 *)(param_1 + 0xec);
          *(undefined4 *)(iVar3 + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
          *(undefined2 *)(iVar3 + 0x100) = *(undefined2 *)(param_1 + 0x100);
          *(undefined2 *)(iVar3 + 0xcc) = *(undefined2 *)(param_1 + 0xcc);
          *(undefined2 *)(iVar3 + 0xce) = *(undefined2 *)(param_1 + 0xce);
          *(undefined2 *)(iVar3 + 0xd0) = *(undefined2 *)(param_1 + 0xd0);
          *(undefined2 *)(iVar3 + 0xd2) = *(undefined2 *)(param_1 + 0xd2);
          *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(param_1 + 0x44);
          *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(param_1 + 0x68);
          *(undefined1 *)(iVar3 + 0x82) = *(undefined1 *)(param_1 + 0x82);
          *(undefined1 *)(iVar3 + 0x83) = *(undefined1 *)(param_1 + 0x83);
          *(undefined1 *)(iVar3 + 0x84) = *(undefined1 *)(param_1 + 0x84);
          *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
          *(undefined4 *)(iVar3 + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
          *(undefined2 *)(iVar3 + 0x80) = *(undefined2 *)(param_1 + 0x80);
          FUN_1007dc90(iVar3);
          FUN_1007f290(iVar3);
        }
      }
      local_c = local_c + 0x18;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_2 + 0x14c));
  }
  return;
}



void __thiscall
FUN_1005dc60(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  
  param_1[3] = param_4;
  param_1[4] = param_5;
  param_1[1] = param_3;
  param_1[5] = param_6;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 0xb) = 1;
  if ((char)param_1[0xd] != '\0') {
    return;
  }
  if (*param_1 != 0) goto LAB_1005dcfe;
  iVar1 = FUN_10001090(0x6c);
  if (param_3 == 0) {
    if (iVar1 == 0) goto LAB_1005dcf4;
    iVar1 = FUN_100d75a0(param_1[2],0,0,0,0);
  }
  else if (iVar1 == 0) {
LAB_1005dcf4:
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_100d75a0(param_1[2],param_3,param_4,param_5,param_6);
  }
  *param_1 = iVar1;
  if (iVar1 == 0) {
    return;
  }
LAB_1005dcfe:
  FUN_100d7170();
  return;
}



void __thiscall FUN_1005dd10(float *param_1,float param_2,float param_3)

{
  int iVar1;
  
  param_3 = param_3 - param_2;
  iVar1 = FUN_10156810();
  *param_1 = (float)iVar1 * 3.051851e-05 * param_3 + param_2;
  iVar1 = FUN_10156810();
  param_1[1] = (float)iVar1 * 3.051851e-05 * param_3 + param_2;
  iVar1 = FUN_10156810();
  param_1[2] = (float)iVar1 * 3.051851e-05 * param_3 + param_2;
  return;
}



undefined4 FUN_1005dd80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1005dd10(param_2,param_3);
  return param_1;
}



float10 FUN_1005ddb0(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_3;
  fVar2 = (float10)param_2;
  if (fVar2 != fVar1) {
    fVar2 = ((float10)param_1 - fVar2) / (fVar1 - fVar2);
    fVar1 = (float10)1;
    if (((float10)1 < fVar2) || (fVar1 = (float10)0, fVar2 < (float10)0)) {
      fVar2 = fVar1;
    }
    fVar1 = fVar2 * fVar2 * fVar2;
    return ((float10)3.0 * fVar2 * fVar2 - (fVar1 + fVar1)) * ((float10)param_5 - (float10)param_4)
           + (float10)param_4;
  }
  fVar2 = (float10)param_1;
  if (!((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2))) {
    return (float10)param_5;
  }
  return (float10)param_4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1005de30(void)

{
  if ((_DAT_10540b80 & 1) == 0) {
    _DAT_10540b80 = _DAT_10540b80 | 1;
    FUN_100d4850(&DAT_10540b08,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_10540b44,"deadflag",4,1,0,0);
  }
  FUN_100d4520(&DAT_10540b44,1,"DT_PlayerState");
  return 1;
}



undefined1 * __fastcall FUN_1005df20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  if (DAT_10548328 == 0) {
    return &DAT_103b65cf;
  }
  iVar1 = *(int *)(DAT_10548328 + 0x5d8);
  uVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  puVar3 = (undefined1 *)(**(code **)(iVar1 + 0x20))(uVar2);
  return puVar3;
}



void __fastcall FUN_1005dfa0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x1005dfa8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x390))();
  return;
}



undefined4 FUN_1005dfb0(int param_1)

{
  if (param_1 == -1) {
    param_1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  }
  return (&DAT_10540750)[param_1];
}



undefined4 FUN_1005dfe0(void)

{
  int iVar1;
  
  iVar1 = FUN_1026b030();
  while( true ) {
    if (iVar1 == -1) {
      return 0;
    }
    if ((&DAT_10540750)[iVar1] != 0) break;
    iVar1 = FUN_10171a10(iVar1);
  }
  return 1;
}



void FUN_1005e010(void)

{
  FUN_1004c390();
  return;
}



undefined1 FUN_1005e020(int *param_1)

{
  char cVar1;
  
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x220))();
    if (cVar1 != '\0') {
      return (char)param_1[0x501];
    }
  }
  return 0;
}



undefined4 __fastcall FUN_1005e050(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 local_90 [32];
  undefined4 uStack_70;
  
  iVar1 = *DAT_1054ca0c;
  uVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x24))(local_90);
  cVar2 = (**(code **)(iVar1 + 0x20))(uVar3);
  if (cVar2 == '\0') {
    return 0xffffffff;
  }
  return uStack_70;
}



void __fastcall FUN_1005e0a0(int param_1)

{
  *(undefined1 *)(param_1 + 0x1168) = 0;
  return;
}



undefined4 __fastcall FUN_1005e0b0(int *param_1)

{
  char cVar1;
  
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x220))();
    if ((cVar1 != '\0') && ((char)param_1[0x501] != '\0')) {
      return 1;
    }
  }
  return 0;
}



float10 __fastcall FUN_1005e0e0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x110c);
}



void __thiscall FUN_1005e0f0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x110c) = param_2;
  return;
}



float10 __fastcall FUN_1005e100(int param_1)

{
  return (float10)*(float *)(param_1 + 0x1110);
}



void __thiscall FUN_1005e110(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1110) = param_2;
  return;
}



undefined1 FUN_1005e150(void)

{
  return 0;
}



float10 __fastcall FUN_1005e180(int param_1)

{
  return (float10)*(int *)(param_1 + 0x124c) * (float10)*(float *)(PTR_DAT_10503500 + 0x1c);
}



float10 __fastcall FUN_1005e1c0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x11f4);
}



uint __thiscall FUN_1005e1f0(int param_1,int param_2)

{
  int *in_EAX;
  
  if ((param_2 != 0) && (param_2 != param_1)) {
    in_EAX = &DAT_10540750;
    do {
      if (*in_EAX == param_2) {
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
      in_EAX = in_EAX + 1;
    } while ((int)in_EAX < 0x10540758);
  }
  return (uint)in_EAX & 0xffffff00;
}



undefined4 __fastcall FUN_1005e220(int param_1)

{
  return *(undefined4 *)(param_1 + 0x13fc);
}



bool __fastcall FUN_1005e230(int param_1)

{
  return 0 < *(int *)(param_1 + 0x13fc);
}



void __fastcall FUN_1005e240(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  float10 fVar8;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [16];
  
  if (param_1[0x3ad] != *(int *)(PTR_DAT_10503500 + 4)) {
    *(undefined1 *)(param_1 + 0x3ac) = 1;
    iVar2 = FUN_1026b030();
    if (iVar2 != -1) {
      if (iVar2 != -1) goto LAB_1005e295;
      iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
      piVar7 = (int *)(&DAT_10540750)[iVar3];
      while (piVar7 == (int *)0x0) {
LAB_1005e387:
        iVar2 = FUN_10171a10(iVar2);
        if (iVar2 == -1) goto LAB_1005e3a5;
LAB_1005e295:
        piVar7 = (int *)(&DAT_10540750)[iVar2];
      }
      if ((((piVar7 != param_1) && (cVar1 = (**(code **)(*piVar7 + 0x3a8))(), cVar1 == '\0')) &&
          (iVar3 = (**(code **)(*piVar7 + 0x3e4))(), iVar3 != 4)) &&
         (iVar3 = (**(code **)(*piVar7 + 0x3e4))(), iVar3 != 5)) {
        uVar4 = (**(code **)(*piVar7 + 0x248))(&fStack_24);
        FUN_1034ac10(uVar4);
        pfVar5 = (float *)(**(code **)(*piVar7 + 0x244))(auStack_18);
        pfVar6 = (float *)(**(code **)(*param_1 + 0x244))(auStack_10);
        fStack_30 = *pfVar6 - *pfVar5;
        fStack_2c = pfVar6[1] - pfVar5[1];
        fStack_28 = pfVar6[2] - pfVar5[2];
        fVar8 = (float10)FUN_1034a2e0(&fStack_30);
        if (((float10)32.0 <= fVar8) &&
           (fStack_20 * fStack_2c + fStack_24 * fStack_30 + fStack_1c * fStack_28 < 0.0))
        goto LAB_1005e387;
      }
      *(undefined1 *)(param_1 + 0x3ac) = 0;
    }
LAB_1005e3a5:
    param_1[0x3ad] = *(int *)(PTR_DAT_10503500 + 4);
  }
  return;
}



undefined4 * __thiscall FUN_1005e3c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1016d2c0(param_2,param_3,0);
  *param_1 = &PTR_FUN_103cf7f0;
  return param_1;
}



short __thiscall FUN_1005e3f0(undefined4 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  
  fVar1 = (float)param_1[1];
  fVar2 = *param_2;
  bVar3 = fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8);
  if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
    param_1[1] = (float)param_1[1] - *param_2;
    return (ushort)bVar3 << 8;
  }
  *param_2 = *param_2 - (float)param_1[1];
  param_1[1] = *param_1;
  return CONCAT11(bVar3,1);
}



void __fastcall FUN_1005e440(int *param_1)

{
  code *pcVar1;
  undefined1 auStack_10 [16];
  
  FUN_10019310();
  FUN_100192f0(0x80);
  FUN_10019320(param_1[0x2e] & 0x10);
  pcVar1 = *(code **)(*param_1 + 0x80);
  param_1[0x439] = 0;
  (*pcVar1)();
  FUN_1001c110(auStack_10,0,0,0,0xffffffff,0,0);
  (**(code **)(*param_1 + 0x394))();
  *(undefined1 *)(param_1 + 0x46f) = 0;
  return;
}



bool __thiscall FUN_1005e4d0(int *param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x3e4))();
  if (iVar1 == 0) {
    return 2 < *(byte *)((int)param_1 + 0x11e);
  }
  uVar2 = (**(code **)(*DAT_1054ca50 + 4))(&param_2,0x4030);
  return (uVar2 & 0x4030) != 0;
}



undefined4 __fastcall FUN_1005e520(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((*(char *)(param_1 + 0x1404) != '\0') && (DAT_1054ca09 != '\0')) {
    iVar3 = FUN_100ef6d0();
    if (iVar3 != 0) {
      FUN_100ef6d0();
      uVar4 = FUN_100ef960();
      return uVar4;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x11a0);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



undefined4 __fastcall FUN_1005e580(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(char *)(param_1 + 0x1404) != '\0') && (DAT_1054ca09 != '\0')) {
    iVar1 = FUN_100ef6d0();
    if (iVar1 != 0) {
      FUN_100ef6d0();
      uVar2 = FUN_100ef6e0();
      return uVar2;
    }
  }
  return *(undefined4 *)(param_1 + 0x119c);
}



bool __fastcall FUN_1005e5c0(int param_1)

{
  return *(char *)(param_1 + 0x10d4) == '\x01';
}



void __thiscall FUN_1005e5d0(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  puVar3 = (undefined4 *)(param_1 + 0x128c);
  do {
    uVar2 = FUN_10013350(iVar5);
    *puVar3 = uVar2;
    iVar5 = iVar5 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar5 < 0x20);
  iVar5 = (**(code **)(*(int *)(param_1 + -8) + 0x3e4))();
  *(bool *)(param_1 + 0x11b4) = iVar5 == 2;
  uVar1 = *(uint *)(param_1 + 0x1580);
  if (((uVar1 == 0xffffffff) ||
      (puVar3 = (undefined4 *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4),
      puVar3 == (undefined4 *)0x0)) || (puVar3[1] != uVar1 >> 0xc)) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)*puVar3;
  }
  if (piVar4 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0xefc) = 0xffffffff;
    FUN_10034f70(param_2);
    return;
  }
  puVar3 = (undefined4 *)(**(code **)(*piVar4 + 8))();
  *(undefined4 *)(param_1 + 0xefc) = *puVar3;
  FUN_10034f70(param_2);
  return;
}



void __fastcall FUN_1005e7b0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  FUN_1004d020();
  if (((param_1 != (int *)0x0) && (cVar1 = (**(code **)(*param_1 + 0x220))(), cVar1 != '\0')) &&
     ((char)param_1[0x501] != '\0')) {
    uVar6 = 0;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1610(".\\c_baseplayer.cpp",0x361,param_1,uVar2,uVar6);
    (**(code **)(*(int *)PTR_DAT_10512fe4 + 0xa8))(0x801);
    (**(code **)(*(int *)PTR_DAT_10512fe4 + 8))(0);
    FUN_100a16c0();
  }
  iVar3 = FUN_10211ef0();
  iVar3 = *(int *)(iVar3 + 4);
  iVar5 = 0;
  if (-1 < iVar3) {
    param_1 = param_1 + 0x4a5;
    do {
      iVar4 = FUN_10013350(iVar5);
      *param_1 = iVar4;
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 1;
    } while (iVar5 <= iVar3);
  }
  return;
}



bool __fastcall FUN_1005e860(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1250);
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    return false;
  }
  return *piVar1 != 0;
}



uint __fastcall FUN_1005e8a0(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x1250);
  if ((((uVar3 == 0xffffffff) ||
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
      (uVar3 = uVar3 >> 0xc, piVar1[1] != uVar3)) || (*piVar1 == 0)) {
    return uVar3 & 0xffffff00;
  }
  cVar2 = FUN_1009ba30();
  if (cVar2 != '\0') {
    cVar2 = FUN_1009ba40();
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}



undefined4 __fastcall FUN_1005e900(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (((param_1 != (int *)0x0) && (cVar1 = (**(code **)(*param_1 + 0x220))(), cVar1 != '\0')) &&
     ((char)param_1[0x501] != '\0')) {
    return 1;
  }
  FUN_100ef6d0();
  piVar2 = (int *)FUN_100ef9a0();
  if (piVar2 == param_1) {
    return 1;
  }
  uVar3 = FUN_10049c70();
  return uVar3;
}



undefined4 __thiscall FUN_1005e940(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  piVar1 = (int *)(&DAT_10540750)[iVar3];
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x3e4))();
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*piVar1 + 0x3e4))();
      if (iVar3 == 4) {
        iVar3 = (**(code **)(*piVar1 + 1000))();
        if (iVar3 == param_1 + -4) {
          iVar3 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(0xffffffff);
          if (iVar3 == 0) {
            cVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x3a8))();
            if (cVar2 == '\0') {
              return 0;
            }
          }
        }
      }
    }
  }
  uVar4 = FUN_10036460(param_2,param_3);
  return uVar4;
}



char __thiscall FUN_1005e9e0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_2 == -1) {
    iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    piVar4 = (int *)(&DAT_10540750)[iVar2];
  }
  else {
    piVar4 = (int *)(&DAT_10540750)[param_2];
  }
  if (piVar4 == (int *)0x0) {
    return '\x02';
  }
  iVar2 = (**(code **)(*piVar4 + 0x3e4))();
  if (iVar2 == 0) {
    if (piVar4 != param_1) {
      return '\x02';
    }
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar4 + 1000))();
    if (piVar3 != param_1) {
      return '\x02';
    }
    iVar2 = (**(code **)(*piVar4 + 0x3e4))();
    if (iVar2 != 4) {
      return '\x02';
    }
  }
  iVar2 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(param_2);
  if (iVar2 == 0) {
    cVar1 = (**(code **)(*param_1 + 0x3a8))();
    return (cVar1 != '\0') + '\x01';
  }
  return '\x02';
}



int FUN_1005ea90(int *param_1)

{
  char cVar1;
  
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x220))();
    if (cVar1 != '\0') {
      return param_1[0x4ff];
    }
  }
  return -1;
}



int * FUN_1005eac0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  piVar1 = (int *)(&DAT_10540750)[iVar3];
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x3e4))();
    if ((iVar3 != 4) && (iVar3 = (**(code **)(*piVar1 + 0x3e4))(), iVar3 != 5)) {
      return piVar1;
    }
    piVar4 = (int *)(**(code **)(*piVar1 + 1000))();
    if ((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x220))(), cVar2 != '\0')) {
      cVar2 = (**(code **)(*piVar4 + 0x220))();
      return (int *)(-(uint)(cVar2 != '\0') & (uint)piVar4);
    }
  }
  return piVar1;
}



undefined4 __fastcall FUN_1005eb40(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  uVar1 = *(undefined4 *)(param_1 + 0x13fc);
  uVar6 = 0;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_baseplayer.cpp",0x758,uVar1,uVar3,uVar6);
  iVar4 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(0xffffffff);
  if (iVar4 != 0) {
LAB_1005ebc3:
    FUN_100a16c0();
    return 1;
  }
  cVar2 = FUN_1027a840();
  if (cVar2 != '\0') {
    cVar2 = FUN_1027a960();
    if (cVar2 != '\0') goto LAB_1005ebc3;
  }
  piVar5 = (int *)FUN_101fb220(0xffffffff);
  if (piVar5 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar5 + 0x3a8))();
    if (cVar2 != '\0') goto LAB_1005ebc3;
  }
  FUN_100a16c0();
  return 0;
}



int * __fastcall FUN_1005ebe0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = FUN_10050e70();
  if (iVar3 == 0) {
    return (int *)0x0;
  }
  if ((((param_1 != (int *)0x0) && (cVar2 = (**(code **)(*param_1 + 0x220))(), cVar2 != '\0')) &&
      ((char)param_1[0x501] != '\0')) &&
     ((cVar2 = (**(code **)(*param_1 + 0x3a8))(), cVar2 == '\0' &&
      (iVar3 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(0xffffffff), iVar3 == 0)))) {
    cVar2 = FUN_1027a840();
    if (cVar2 == '\0') {
      return (int *)0x0;
    }
    cVar2 = FUN_1027a960();
    if (cVar2 == '\0') {
      return (int *)0x0;
    }
  }
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  piVar1 = (int *)(&DAT_10540750)[iVar3];
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x3e4))();
    if (((iVar3 != 0) && (iVar3 = (**(code **)(*piVar1 + 0x3e4))(), iVar3 == 4)) &&
       ((piVar4 = (int *)(**(code **)(*piVar1 + 1000))(), piVar4 == param_1 &&
        ((iVar3 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(0xffffffff), iVar3 == 0 &&
         (cVar2 = (**(code **)(*param_1 + 0x3a8))(), cVar2 == '\0')))))) {
      return (int *)0x0;
    }
    iVar3 = (**(code **)(*piVar1 + 0x130))();
    iVar5 = (**(code **)(*param_1 + 0x130))();
    if (iVar3 == iVar5) {
      return (int *)0x0;
    }
  }
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  return param_1 + 0x176;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1005ed70(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [32];
  
  cVar3 = FUN_1027a840();
  if (cVar3 != '\0') {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"C_BasePlayer::GetToolRecordingState",0,
               "Tools",false,4);
    FUN_10054020();
    FUN_102def10("baseplayer");
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x220))();
    }
    FUN_102def10("localplayer");
    if (DAT_10548328 != 0) {
      iVar5 = *(int *)(DAT_10548328 + 0x5d8);
      uVar4 = (**(code **)(param_1[2] + 0x24))();
      (**(code **)(iVar5 + 0x20))(uVar4);
    }
    FUN_102dee10("playername");
    if ((_DAT_10540ba4 & 1) == 0) {
      _DAT_10540ba4 = _DAT_10540ba4 | 1;
    }
    fVar6 = (float10)(**(code **)(*param_1 + 0x464))();
    _DAT_10540b88 = (float)fVar6;
    fVar6 = (float10)(**(code **)(*DAT_10595358 + 100))();
    fStack_40 = (float)fVar6;
    fVar6 = (float10)(**(code **)(*DAT_10595358 + 0x68))();
    uStack_44 = (float)fVar6;
    (**(code **)(*param_1 + 0x39c))(&DAT_10540b8c,&DAT_10540b98,&fStack_40,&uStack_44);
    cVar3 = (**(code **)(*DAT_1054ca0c + 0x158))();
    if ((cVar3 == '\0') &&
       (iVar5 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(0xffffffff), iVar5 != 0)) {
      DAT_10540b84 = 1;
      (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x70))(&uStack_44);
      fVar1 = fStack_40;
      fVar2 = uStack_44;
      FUN_1034ac50(auStack_2c + -0x24,&fStack_38,auStack_20,auStack_2c);
      _DAT_10540b98 = fVar2;
      fStack_3c = -fStack_3c;
      _DAT_10540b8c = fStack_38 * fStack_3c + _DAT_10540b8c;
      _DAT_10540b90 = fStack_34 * fStack_3c + _DAT_10540b90;
      _DAT_10540b94 = fStack_3c * fStack_30 + _DAT_10540b94;
      _DAT_10540b9c = fVar1;
      _DAT_10540ba0 = 0;
    }
    else {
      DAT_10540b84 = 0;
    }
    FUN_102defa0("camera",&DAT_10540b84);
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  return;
}



void __fastcall FUN_1005efa0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if ((((param_1 != (int *)0x0) && (cVar1 = (**(code **)(*param_1 + 0x220))(), cVar1 != '\0')) &&
      ((char)param_1[0x501] != '\0')) &&
     (((iVar2 = (**(code **)(*param_1 + 0x3e4))(), iVar2 == 4 &&
       (piVar3 = (int *)(**(code **)(*param_1 + 1000))(), piVar3 != (int *)0x0)) &&
      (cVar1 = (**(code **)(*piVar3 + 0x220))(), cVar1 != '\0')))) {
    FUN_1000ea00(piVar3);
  }
  FUN_10012bc0();
  return;
}



undefined4 __thiscall FUN_1005f010(int *param_1,undefined4 param_2)

{
  float *pfVar1;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x30))();
  fStack_c = (float)param_1[0x3db] + *pfVar1;
  fStack_8 = (float)param_1[0x3dc] + pfVar1[1];
  fStack_4 = (float)param_1[0x3dd] + pfVar1[2];
  FUN_1034ac10(&fStack_c,param_2);
  return param_2;
}



int __fastcall FUN_1005f060(int param_1)

{
  return param_1 + 0xf6c;
}



void FUN_1005f070(int param_1,int param_2)

{
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(float *)(param_1 + 4);
  local_8 = *(undefined4 *)(param_2 + 0xdc);
  local_4 = *(undefined4 *)(param_2 + 0xe0);
  if (local_c == *(float *)(param_2 + 0xd8)) {
    return;
  }
  FUN_10047120(&local_c);
  return;
}



void FUN_1005f0c0(int param_1,int param_2)

{
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  local_8 = *(float *)(param_1 + 4);
  local_c = *(undefined4 *)(param_2 + 0xd8);
  local_4 = *(undefined4 *)(param_2 + 0xe0);
  if (local_8 == *(float *)(param_2 + 0xdc)) {
    return;
  }
  FUN_10047120(&local_c);
  return;
}



void FUN_1005f110(int param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  local_c = *(undefined4 *)(param_2 + 0xd8);
  local_4 = *(float *)(param_1 + 4);
  local_8 = *(undefined4 *)(param_2 + 0xdc);
  if (local_4 == *(float *)(param_2 + 0xe0)) {
    return;
  }
  FUN_10047120(&local_c);
  return;
}



void __thiscall FUN_1005f160(int *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float10 fVar5;
  undefined4 unaff_retaddr;
  undefined4 uStack_2c;
  float *pfStack_28;
  float local_24;
  float local_10;
  float fStack_c;
  float fStack_8;
  
  fVar1 = (float)param_1[0x17f];
  local_24 = 2.6415637e-29;
  pfVar4 = (float *)FUN_10046fa0();
  fVar2 = *pfVar4;
  fVar3 = pfVar4[1];
  local_10 = pfVar4[2];
  local_24 = 2.6415718e-29;
  FUN_10034ce0();
  local_24 = *(float *)(PTR_DAT_10503500 + 0xc) + param_3;
  pfStack_28 = (float *)0x1005f1ac;
  (**(code **)(*param_1 + 0x1a0))();
  pfStack_28 = (float *)0x1005f1c7;
  fVar5 = (float10)FUN_1036361a();
  param_1[0x17f] = (int)(float)fVar5;
  pfStack_28 = &local_10;
  local_10 = param_2 * (float)param_1[0x36] + fVar1;
  fStack_c = (float)param_1[0x37] * param_2 + fVar2;
  fStack_8 = (float)param_1[0x38] * param_2 + fVar3;
  uStack_2c = 0x1005f20f;
  FUN_10046fc0();
  pfStack_28 = (float *)(*(float *)(PTR_DAT_10503500 + 0xc) + param_2);
  uStack_2c = 0x7ff00;
  (**(code **)(param_1[1] + 0x34))(unaff_retaddr);
  param_1[0x17f] = 0x80;
  FUN_10046fc0(&uStack_2c);
  return;
}



void __thiscall
FUN_1005f260(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  char cVar1;
  float10 fVar2;
  
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x220))();
    if ((cVar1 != '\0') && ((char)param_1[0x501] != '\0')) {
      FUN_1005f160(param_2,-param_5);
      FUN_1005f160(param_3,0);
      fVar2 = (float10)FUN_10134870();
      if ((float10)*(float *)(PTR_DAT_10503500 + 0xc) == fVar2) {
        (**(code **)(param_1[1] + 0x34))
                  (param_4,0x80,0x7ff00,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
        return;
      }
      FUN_1005f160(param_4,(float)(fVar2 - (float10)*(float *)(PTR_DAT_10503500 + 0xc)));
      return;
    }
  }
  FUN_10039090(param_2,param_3,param_4,param_5);
  return;
}



void __thiscall FUN_1005f320(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  
  cVar4 = (**(code **)(*DAT_1054ca0c + 0x138))();
  if ((cVar4 == '\0') && (*(int *)(DAT_105408fc + 0x30) != 0)) {
    iVar5 = (**(code **)(*(int *)PTR_DAT_1050336c + 0x4c))();
    if (iVar5 != 0) {
      cVar4 = (**(code **)(*DAT_1054ca0c + 0x158))();
      if (cVar4 == '\0') {
        fVar3 = (*(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x13b0)) /
                *(float *)(DAT_10540944 + 0x2c);
        if (NAN(fVar3) || 1.0 < fVar3 == (fVar3 == 1.0)) {
          fVar3 = 1.0 - fVar3;
          fVar1 = *(float *)(param_1 + 0x13a8);
          fVar2 = *(float *)(param_1 + 0x13ac);
          *param_2 = *(float *)(param_1 + 0x13a4) * fVar3;
          param_2[1] = fVar1 * fVar3;
          param_2[2] = fVar2 * fVar3;
          return;
        }
        *param_2 = 0.0;
        param_2[1] = 0.0;
        param_2[2] = 0.0;
        return;
      }
    }
  }
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  return;
}



bool __fastcall FUN_1005f3f0(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x11c4);
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    return false;
  }
  return *piVar1 != 0;
}



undefined4 __fastcall FUN_1005f430(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x11c4);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



undefined4 __fastcall FUN_1005f470(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x157c);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



undefined4 __fastcall FUN_1005f4b0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1580);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



void FUN_1005f4f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  undefined1 local_70 [16];
  undefined1 local_60 [92];
  
  FUN_10012940(param_1,param_2,param_3,param_4);
  FUN_1016d2c0(param_6,param_7,0);
  (**(code **)(*DAT_1054ca50 + 0x14))(local_60,param_5,local_70,param_8);
  if (*(int *)(DAT_1059491c + 0x30) != 0) {
    FUN_1016ff00(param_8,param_8 + 0xc,0xff,0xff,0,1,0xbf800000);
  }
  return;
}



undefined4 __fastcall FUN_1005f580(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1178);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



void __thiscall
FUN_1005f5c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,int param_8,int param_9,
            undefined4 param_10)

{
  int iVar1;
  char cVar2;
  float10 fVar3;
  
  if ((char)param_1[0xd] == '\0') {
    if ((0 < param_1[6]) || (fVar3 = (float10)FUN_100d51e0(), fVar3 <= (float10)(float)param_1[9]))
    {
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
    }
    if (*param_1 != 0) {
      param_1[3] = param_6;
      param_1[4] = param_8;
      param_1[5] = param_9;
      FUN_100d8350(param_1[2],param_2,param_3,param_4,param_5,param_6,param_8,param_9,param_7,
                   param_10);
      FUN_100d7180(cVar2,param_1[10]);
    }
    if (cVar2 == '\0') {
      if (((char)param_1[0xb] == '\0') && (iVar1 = *param_1, iVar1 != 0)) {
        FUN_100d72b0();
        FUN_10046ec0(iVar1);
        *param_1 = 0;
        return;
      }
    }
    else {
      if (((char)param_1[0xb] == '\0') && (*param_1 == 0)) {
        iVar1 = FUN_10001090(0x6c);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_100d75a0(param_1[2],0,0,0,0);
        }
        *param_1 = iVar1;
        FUN_100d7180(cVar2,param_1[10]);
      }
      iVar1 = *(int *)(PTR_DAT_10503500 + 4);
      if (param_1[0xc] != iVar1) {
        param_1[6] = param_1[6] + -1;
        param_1[0xc] = iVar1;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1005f6f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [3];
  code *pcStack_78;
  undefined1 *puStack_74;
  char *pcStack_70;
  undefined *puStack_6c;
  char *pcStack_68;
  undefined4 uStack_64;
  code *pcStack_60;
  undefined *puStack_5c;
  code *pcStack_58;
  undefined *puStack_54;
  char *pcStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_105415bc & 1) == 0) {
    _DAT_105415bc = _DAT_105415bc | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x0;
    pcStack_58 = (code *)0x103c6074;
    puStack_5c = &DAT_10540ba8;
    pcStack_60 = (code *)0x1005f720;
    FUN_100d4850();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x1;
    puStack_6c = (undefined *)0x4;
    puStack_74 = local_3c;
    pcStack_70 = "m_chAreaBits[0]";
    pcStack_78 = (code *)0x1005f737;
    puVar1 = (undefined4 *)FUN_100d4850();
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_10540be4,"m_chAreaBits",4,1,0x20);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_chAreaPortalBits[0]",0x24,1,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_10540c20,"m_chAreaPortalBits",0x24,1,0x18);
    FUN_100d4850(&DAT_10540c5c,"m_iHideHUD",0x48,4,0,0);
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x44;
    pcStack_58 = (code *)0x103cf624;
    puStack_5c = &DAT_10540c98;
    pcStack_60 = (code *)0x1005f7d8;
    FUN_100d4550();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x1;
    puStack_6c = (undefined *)0x78;
    pcStack_70 = "m_bDucked";
    puStack_74 = &DAT_10540cd4;
    pcStack_78 = (code *)0x1005f7ef;
    FUN_100d4850();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x1;
    apcStack_84[0] = (char *)0x79;
    FUN_100d4850(&DAT_10540d10,"m_bDucking");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x1;
    puStack_54 = (undefined *)0x7a;
    pcStack_58 = (code *)0x103cf5a0;
    puStack_5c = &DAT_10540d4c;
    pcStack_60 = (code *)0x1005f820;
    FUN_100d4850();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x4;
    puStack_6c = (undefined *)0x4c;
    pcStack_70 = "m_nDuckTimeMsecs";
    puStack_74 = &DAT_10540d88;
    pcStack_78 = (code *)0x1005f837;
    FUN_100d4850();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x50;
    FUN_100d4850(&DAT_10540dc4,"m_nDuckJumpTimeMsecs");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x54;
    pcStack_58 = (code *)0x103cf5dc;
    puStack_5c = &DAT_10540e00;
    pcStack_60 = (code *)0x1005f868;
    FUN_100d4850();
    pcStack_60 = FUN_100d4730;
    uStack_64 = 0;
    pcStack_68 = (char *)0x4;
    puStack_6c = (undefined *)0x58;
    pcStack_70 = "m_flFallVelocity";
    puStack_74 = &DAT_10540e3c;
    pcStack_78 = (code *)0x1005f882;
    FUN_100d4550();
    pcStack_78 = (code *)&LAB_100d4740;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0xc;
    apcStack_84[0] = (char *)0x60;
    FUN_100d45a0(&DAT_10540e78,"m_vecPunchAngle");
    pcStack_48 = (code *)&LAB_100d4740;
    uStack_4c = 0;
    pcStack_50 = (char *)0xc;
    puStack_54 = (undefined *)0x6c;
    pcStack_58 = (code *)0x103cf52c;
    puStack_5c = &DAT_10540eb4;
    pcStack_60 = (code *)0x1005f8b9;
    FUN_100d45a0();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x1;
    puStack_6c = (undefined *)0x7b;
    pcStack_70 = "m_bDrawViewmodel";
    puStack_74 = &DAT_10540ef0;
    pcStack_78 = (code *)0x1005f8d0;
    FUN_100d4850();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x1;
    apcStack_84[0] = (char *)0x7c;
    FUN_100d4850(&DAT_10540f2c,"m_bWearingSuit");
    pcStack_48 = (code *)0x1;
    uStack_4c = 0x7d;
    pcStack_50 = "m_bPoisoned";
    puStack_54 = &DAT_10540f68;
    pcStack_58 = (code *)0x1005f8fd;
    FUN_101568a0();
    pcStack_58 = FUN_100d4730;
    puStack_5c = (undefined *)0x0;
    pcStack_60 = (code *)0x4;
    uStack_64 = 0x5c;
    pcStack_68 = "m_flStepSize";
    puStack_6c = &DAT_10540fa4;
    pcStack_70 = "j";
    FUN_100d4550();
    pcStack_70 = (char *)0x0;
    puStack_74 = (undefined1 *)0x0;
    pcStack_78 = (code *)0x1;
    apcStack_84[2] = (char *)0x7e;
    apcStack_84[1] = "m_bAllowAutoMovement";
    apcStack_84[0] = &DAT_10540fe0;
    FUN_100d4850();
    pcStack_48 = (code *)0x1;
    uStack_4c = 0xe4;
    pcStack_50 = "m_bAutoAimTarget";
    puStack_54 = &DAT_1054101c;
    pcStack_58 = (code *)0x1005f947;
    FUN_101568a0();
    pcStack_58 = (code *)0x0;
    puStack_5c = (undefined *)0x0;
    pcStack_60 = (code *)0x4;
    uStack_64 = 0xec;
    pcStack_68 = "m_skybox3d.scale";
    puStack_6c = &DAT_10541058;
    pcStack_70 = "h@G\r\x10j";
    FUN_100d4850();
    pcStack_70 = &LAB_100d4740;
    puStack_74 = (undefined1 *)0x0;
    pcStack_78 = (code *)0xc;
    apcStack_84[2] = (char *)0xf0;
    apcStack_84[1] = "m_skybox3d.origin";
    apcStack_84[0] = &DAT_10541094;
    FUN_100d45a0();
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0xfc;
    pcStack_58 = (code *)0x103cfa88;
    puStack_5c = &DAT_105410d0;
    pcStack_60 = (code *)0x1005f99b;
    FUN_100d4850();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x1;
    puStack_6c = (undefined *)0x144;
    pcStack_70 = "m_skybox3d.fog.enable";
    puStack_74 = &DAT_1054110c;
    pcStack_78 = (code *)0x1005f9b5;
    FUN_100d4850();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x1;
    apcStack_84[0] = (char *)0x145;
    FUN_100d4850(&DAT_10541148,"m_skybox3d.fog.blend");
    pcStack_48 = (code *)&LAB_100d4740;
    uStack_4c = 0;
    pcStack_50 = (char *)0xc;
    puStack_54 = (undefined *)0x104;
    pcStack_58 = (code *)0x103cfa3c;
    puStack_5c = &DAT_10541184;
    pcStack_60 = (code *)0x1005f9ef;
    FUN_100d45a0();
    pcStack_60 = FUN_100d47a0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x4;
    puStack_6c = (undefined *)0x110;
    pcStack_70 = "m_skybox3d.fog.colorPrimary";
    puStack_74 = &DAT_105411c0;
    pcStack_78 = (code *)0x1005fa0c;
    FUN_100d4850();
    pcStack_78 = FUN_100d47a0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x114;
    FUN_100d4850(&DAT_105411fc,"m_skybox3d.fog.colorSecondary");
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x120;
    pcStack_58 = (code *)0x103cf9e8;
    puStack_5c = &DAT_10541238;
    pcStack_60 = (code *)0x1005fa49;
    FUN_100d4550();
    pcStack_60 = FUN_100d4730;
    uStack_64 = 0;
    pcStack_68 = (char *)0x4;
    puStack_6c = (undefined *)0x124;
    pcStack_70 = "m_skybox3d.fog.end";
    puStack_74 = &DAT_10541274;
    pcStack_78 = (code *)0x1005fa66;
    FUN_100d4550();
    pcStack_78 = FUN_100d4730;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x12c;
    FUN_100d4550(&DAT_105412b0,"m_skybox3d.fog.maxdensity");
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x148;
    pcStack_58 = (code *)0x103cf998;
    puStack_5c = &DAT_105412ec;
    pcStack_60 = (code *)0x1005faa3;
    FUN_100d4550();
    pcStack_60 = (code *)&LAB_100d4740;
    uStack_64 = 0;
    pcStack_68 = (char *)0xc;
    puStack_6c = (undefined *)0x150;
    pcStack_70 = "m_audio.localSound[0]";
    puStack_74 = &DAT_10541328;
    pcStack_78 = (code *)0x1005fac0;
    FUN_100d45a0();
    pcStack_78 = (code *)&LAB_100d4740;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0xc;
    apcStack_84[0] = (char *)0x15c;
    FUN_100d45a0(&DAT_10541364,"m_audio.localSound[1]");
    pcStack_48 = (code *)&LAB_100d4740;
    uStack_4c = 0;
    pcStack_50 = (char *)0xc;
    puStack_54 = (undefined *)0x168;
    pcStack_58 = (code *)0x103cf950;
    puStack_5c = &DAT_105413a0;
    pcStack_60 = (code *)0x1005fafd;
    FUN_100d45a0();
    pcStack_60 = (code *)&LAB_100d4740;
    uStack_64 = 0;
    pcStack_68 = (char *)0xc;
    puStack_6c = (undefined *)0x174;
    pcStack_70 = "m_audio.localSound[3]";
    puStack_74 = &DAT_105413dc;
    pcStack_78 = (code *)0x1005fb1a;
    FUN_100d45a0();
    pcStack_78 = (code *)&LAB_100d4740;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0xc;
    apcStack_84[0] = (char *)0x180;
    FUN_100d45a0(&DAT_10541418,"m_audio.localSound[4]");
    pcStack_48 = (code *)&LAB_100d4740;
    uStack_4c = 0;
    pcStack_50 = (char *)0xc;
    puStack_54 = (undefined *)0x18c;
    pcStack_58 = (code *)0x103cf908;
    puStack_5c = &DAT_10541454;
    pcStack_60 = (code *)0x1005fb57;
    FUN_100d45a0();
    pcStack_60 = (code *)&LAB_100d4740;
    uStack_64 = 0;
    pcStack_68 = (char *)0xc;
    puStack_6c = (undefined *)0x198;
    pcStack_70 = "m_audio.localSound[6]";
    puStack_74 = &DAT_10541490;
    pcStack_78 = (code *)0x1005fb74;
    FUN_100d45a0();
    pcStack_78 = (code *)&LAB_100d4740;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0xc;
    apcStack_84[0] = (char *)0x1a4;
    FUN_100d45a0(&DAT_105414cc,"m_audio.localSound[7]");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x1b0;
    pcStack_58 = (code *)0x103cf8c0;
    puStack_5c = &DAT_10541508;
    pcStack_60 = (code *)0x1005fbae;
    FUN_100d4850();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x4;
    puStack_6c = (undefined *)0x1b4;
    pcStack_70 = "m_audio.localBits";
    puStack_74 = &DAT_10541544;
    pcStack_78 = (code *)0x1005fbc8;
    FUN_100d4850();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x1b8;
    FUN_100d4850(&DAT_10541580,"m_audio.entIndex");
  }
  pcStack_48 = (code *)0x103cf88c;
  uStack_4c = 0x2a;
  pcStack_50 = &DAT_10540be4;
  puStack_54 = (undefined *)0x1005fbfb;
  FUN_100d4520();
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1005fc10(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [3];
  code *pcStack_78;
  undefined *puStack_74;
  char *pcStack_70;
  char *pcStack_6c;
  char *pcStack_68;
  undefined *puStack_64;
  code *pcStack_60;
  undefined *puStack_5c;
  code *pcStack_58;
  undefined *puStack_54;
  char *pcStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_10541ae8 & 1) == 0) {
    _DAT_10541ae8 = _DAT_10541ae8 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x0;
    pcStack_58 = (code *)0x103c6074;
    puStack_5c = &DAT_105415c0;
    pcStack_60 = (code *)0x1005fc40;
    FUN_100d4850();
    pcStack_60 = FUN_100d47f0;
    puStack_64 = &DAT_10540a94;
    pcStack_68 = (char *)0x0;
    pcStack_6c = (char *)0xf0c;
    pcStack_70 = "m_Local";
    puStack_74 = &DAT_105415fc;
    pcStack_78 = (code *)0x1005fc60;
    FUN_100d4690();
    pcStack_78 = FUN_100d4730;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x108;
    FUN_100d4550(&DAT_10541638,"m_flFriction");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0xcdc;
    puStack_5c = local_3c;
    pcStack_58 = (code *)0x103cfc40;
    pcStack_60 = (code *)0x1005fc9a;
    puVar1 = (undefined4 *)FUN_100d4850();
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_10541674,"m_iAmmo",0xcdc,4,0x20);
    FUN_100d4850(&DAT_105416b0,"m_fOnTarget",0x1168,1,0,0);
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x1248;
    pcStack_58 = (code *)0x103cf7a4;
    puStack_5c = &DAT_105416ec;
    pcStack_60 = (code *)0x1005fcff;
    FUN_100d4850();
    pcStack_60 = (code *)0x0;
    puStack_64 = (undefined *)0x0;
    pcStack_68 = (char *)0x4;
    pcStack_6c = (char *)0xc0;
    pcStack_70 = "m_nNextThinkTick";
    puStack_74 = &DAT_10541728;
    pcStack_78 = (code *)0x1005fd19;
    FUN_100d4850();
    pcStack_78 = FUN_10156900;
    apcStack_84[2] = (char *)0x4;
    apcStack_84[1] = (char *)0x115c;
    apcStack_84[0] = "m_hLastWeapon";
    FUN_10156870(&DAT_10541764);
    pcStack_48 = FUN_1005f070;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0xd8;
    pcStack_58 = (code *)0x103cfc2c;
    puStack_5c = &DAT_105417a0;
    pcStack_60 = (code *)0x1005fd54;
    FUN_100d4550();
    pcStack_60 = FUN_1005f0c0;
    puStack_64 = (undefined *)0x0;
    pcStack_68 = (char *)0x4;
    pcStack_6c = (char *)0xdc;
    pcStack_70 = "m_vecVelocity[1]";
    puStack_74 = &DAT_105417dc;
    pcStack_78 = (code *)0x1005fd71;
    FUN_100d4550();
    pcStack_78 = FUN_1005f110;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0xe0;
    FUN_100d4550(&DAT_10541818,"m_vecVelocity[2]");
    pcStack_48 = (code *)&LAB_100d4740;
    uStack_4c = 0;
    pcStack_50 = (char *)0xc;
    puStack_54 = (undefined *)0xe4;
    pcStack_58 = (code *)0x103cbf24;
    puStack_5c = &DAT_10541854;
    pcStack_60 = (code *)0x1005fdae;
    FUN_100d45a0();
    pcStack_60 = FUN_10156900;
    puStack_64 = (undefined *)0x4;
    pcStack_68 = (char *)0x117c;
    pcStack_6c = "m_hConstraintEntity";
    pcStack_70 = &DAT_10541890;
    puStack_74 = (undefined *)0x1005fdc9;
    FUN_10156870();
    puStack_74 = &LAB_100d4740;
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0xc;
    apcStack_84[1] = (char *)0x1180;
    apcStack_84[0] = "m_vecConstraintCenter";
    FUN_100d45a0(&DAT_105418cc);
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x118c;
    pcStack_58 = (code *)0x103cfbc0;
    puStack_5c = &DAT_10541908;
    pcStack_60 = (code *)0x1005fe06;
    FUN_100d4550();
    pcStack_60 = FUN_100d4730;
    puStack_64 = (undefined *)0x0;
    pcStack_68 = (char *)0x4;
    pcStack_6c = (char *)0x1190;
    pcStack_70 = "m_flConstraintWidth";
    puStack_74 = &DAT_10541944;
    pcStack_78 = (code *)0x1005fe23;
    FUN_100d4550();
    pcStack_78 = FUN_100d4730;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x1194;
    FUN_100d4550(&DAT_10541980,"m_flConstraintSpeedFactor");
    pcStack_48 = (code *)0x1;
    uStack_4c = 0x1198;
    pcStack_50 = "m_bConstraintPastRadius";
    puStack_54 = &DAT_105419bc;
    pcStack_58 = (code *)0x1005fe59;
    FUN_101568a0();
    pcStack_58 = FUN_100d4730;
    puStack_5c = (undefined *)0x0;
    pcStack_60 = (code *)0x4;
    puStack_64 = (undefined *)0x11c0;
    pcStack_68 = "m_flDeathTime";
    pcStack_6c = &DAT_105419f8;
    pcStack_70 = "j";
    FUN_100d4550();
    pcStack_70 = (char *)0x0;
    puStack_74 = (undefined *)0x0;
    pcStack_78 = (code *)0x1;
    apcStack_84[2] = (char *)0x11e;
    apcStack_84[1] = "m_nWaterLevel";
    apcStack_84[0] = &DAT_10541a34;
    FUN_100d4850();
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x13a0;
    pcStack_58 = (code *)0x103cfb50;
    puStack_5c = &DAT_10541a70;
    pcStack_60 = (code *)0x1005feb0;
    FUN_100d4550();
    pcStack_60 = FUN_10156900;
    puStack_64 = (undefined *)0x4;
    pcStack_68 = (char *)0x10cc;
    pcStack_6c = "m_hTonemapController";
    pcStack_70 = &DAT_10541aac;
    puStack_74 = (undefined *)0x1005fecb;
    FUN_10156870();
  }
  pcStack_48 = (code *)0x103cfb20;
  uStack_4c = 0x15;
  pcStack_50 = &DAT_105415fc;
  puStack_54 = (undefined *)0x1005fee4;
  FUN_100d4520();
  return 1;
}



void __thiscall FUN_1005ff60(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*DAT_1054ca0c + 0x30))();
  }
  if (DAT_10540758 != 0) {
    iVar1 = DAT_1054075c;
  }
  if (iVar1 == param_1[0x14]) {
    (&DAT_10540750)[param_2] = param_1;
    *(undefined1 *)(param_1 + 0x501) = 1;
    if (param_2 == 0) {
      param_1[0x4ff] = 0;
      param_1[0x500] = -1;
      (**(code **)(*DAT_105c6210 + 0x34))("snd_soundmixer");
      FUN_102dc5a0();
    }
    else {
      param_1[0x4ff] = param_2;
      if (DAT_10540750 == (int *)0x0) {
        param_1[0x500] = -1;
      }
      else {
        piVar2 = (int *)(**(code **)(*DAT_10540750 + 8))();
        param_1[0x500] = *piVar2;
      }
      if (DAT_10540750 != (int *)0x0) {
        FUN_1001f8d0(param_1);
      }
    }
    (**(code **)(*param_1 + 0x398))();
    FUN_1004d070(param_1 + 0x47d,0);
  }
  return;
}



void __thiscall FUN_10060040(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 auStack_c [12];
  
  if (*(char *)((int)param_1 + 0x11f) != '\0') {
    uVar6 = param_1[0x494];
    if (((uVar6 == 0xffffffff) ||
        (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4),
        puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar6 >> 0xc)) {
      uVar7 = 0;
    }
    else {
      uVar7 = *puVar1;
    }
    FUN_1009bac0(uVar7);
    param_1[0x494] = -1;
    return;
  }
  uVar6 = param_1[0x494];
  if (((uVar6 != 0xffffffff) &&
      (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) &&
     ((piVar2[1] == uVar6 >> 0xc &&
      ((*piVar2 != 0 && (uVar6 = *(uint *)(param_2 + 0x24), (uVar6 & 0x801) != 0)))))) {
LAB_1006019a:
    uVar7 = FUN_10012b90(uVar6);
    FUN_1009baa0(uVar7);
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xfffff7fe;
    return;
  }
  if (((((*(uint *)(param_2 + 0x24) & 1) == 0) && ((*(uint *)(param_2 + 0x24) & 0x800) == 0)) ||
      (iVar4 = FUN_10012b90(), iVar4 != 0)) &&
     ((cVar3 = FUN_1001de90(), cVar3 == '\0' &&
      (cVar3 = (**(code **)(*DAT_105c5e3c + 0xcc))(), cVar3 == '\0')))) {
    iVar4 = FUN_10012b90();
    uVar7 = (**(code **)(*param_1 + 0x130))();
    uVar7 = (**(code **)(*param_1 + 0x244))(auStack_c,param_2 + 0xc,uVar7);
    uVar7 = FUN_1009d910(uVar7);
    FUN_101d1450(uVar7);
    iVar5 = FUN_10012b90();
    if (iVar4 != iVar5) {
      FUN_1009bac0(iVar4);
      uVar7 = FUN_10012b90();
      FUN_1009ba60(uVar7);
    }
    iVar4 = FUN_10012b90();
    if (iVar4 != 0) {
      uVar6 = *(uint *)(param_2 + 0x24);
      goto LAB_1006019a;
    }
  }
  else {
    uVar7 = FUN_10012b90();
    FUN_1009bac0(uVar7);
    param_1[0x494] = -1;
  }
  return;
}



undefined4 __thiscall FUN_100601e0(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  float10 fVar4;
  
  uVar2 = param_1[0x456];
  if (uVar2 != 0xffffffff) {
    piVar3 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
    if (((piVar3 != (int *)0x0) && (piVar3[1] == uVar2 >> 0xc)) && (*piVar3 != 0)) {
      uVar2 = param_1[0x456];
      if (((uVar2 == 0xffffffff) ||
          (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
          puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)*puVar1;
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 0x16c))();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x24))(param_1,param_3);
        (**(code **)(*DAT_1054ca0c + 0x50))(param_3 + 0xc);
      }
      goto LAB_100602ce;
    }
  }
  if (*(int *)(DAT_1056e84c + 0x30) != 0) {
    fVar4 = (float10)(**(code **)(*(int *)PTR_DAT_10512fe4 + 0x28))(&DAT_1056ee28);
    if (fVar4 != (float10)0.0) {
      *(uint *)(param_3 + 0x24) = *(uint *)(param_3 + 0x24) | 0x20000;
    }
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x390))();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x3e0))(param_2,param_3,param_1 + 0x48e);
  }
LAB_100602ce:
  if ((*(byte *)(param_1 + 0x32) & 0x20) == 0) {
    *(undefined1 *)(param_1 + 0x491) = 0;
  }
  else if ((char)param_1[0x491] == '\0') {
    *(undefined1 *)(param_1 + 0x491) = 1;
  }
  else {
    *(int *)(param_3 + 0xc) = param_1[0x48e];
    *(int *)(param_3 + 0x10) = param_1[0x48f];
    *(int *)(param_3 + 0x14) = param_1[0x490];
    (**(code **)(*DAT_1054ca0c + 0x50))((int *)(param_3 + 0xc));
  }
  param_1[0x48e] = *(int *)(param_3 + 0xc);
  param_1[0x48f] = *(int *)(param_3 + 0x10);
  param_1[0x490] = *(int *)(param_3 + 0x14);
  FUN_10060040(param_3);
  return 1;
}



void __fastcall FUN_10060350(int *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  undefined1 uVar7;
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
  undefined4 uStack_c;
  
  if (*(byte *)((int)param_1 + 0x11e) < 3) {
    *(undefined1 *)(param_1 + 0x4de) = 1;
    return;
  }
  if ((char)param_1[0x4de] != '\0') {
    param_1[0x4df] = 0x3d000000;
    param_1[0x4e0] = 0;
    iVar2 = (**(code **)(*param_1 + 0x110))();
    iVar2 = (**(code **)(*param_1 + 0x110))(*(float *)(iVar2 + 8) + 256.0);
    uVar3 = (**(code **)(*param_1 + 0x110))(*(undefined4 *)(iVar2 + 8));
    fVar6 = (float10)FUN_100a8f70(uVar3);
    param_1[0x4dd] = (int)(float)fVar6;
    *(undefined1 *)(param_1 + 0x4de) = 0;
  }
  if (param_1[0x4e1] == 0) {
    iVar2 = FUN_100e2840("splish");
    if (iVar2 != param_1[0x4e1]) {
      if (iVar2 != 0) {
        FUN_10130e40();
      }
      if (param_1[0x4e1] != 0) {
        FUN_101314b0();
      }
      param_1[0x4e1] = iVar2;
    }
    if (iVar2 == 0) {
      return;
    }
  }
  FUN_1004c320(&fStack_24,0,0);
  pfVar4 = (float *)(**(code **)(*param_1 + 0x110))();
  fStack_3c = *pfVar4;
  fStack_38 = pfVar4[1];
  fStack_34 = pfVar4[2];
  FUN_10131520(&fStack_3c);
  fVar1 = *(float *)(PTR_DAT_10503500 + 0x10);
  while ((float)param_1[0x4e0] <= fVar1) {
    fVar1 = fVar1 - (float)param_1[0x4e0];
    param_1[0x4e0] = param_1[0x4df];
    FUN_1005dd10(0xc3000000,0x43000000);
    fStack_30 = fStack_24 * 128.0;
    fStack_2c = fStack_20 * 128.0;
    fStack_28 = fStack_1c * 128.0;
    pfVar4 = (float *)(**(code **)(*param_1 + 0x110))();
    fStack_3c = fStack_18 + *pfVar4 + fStack_30;
    fStack_38 = fStack_14 + pfVar4[1] + fStack_2c;
    fStack_34 = pfVar4[2] + fStack_28 + fStack_10;
    if ((float)param_1[0x4dd] < fStack_34) {
      fStack_34 = (float)param_1[0x4dd] - 8.0;
    }
    pfVar4 = &fStack_3c;
    iVar2 = (**(code **)(*DAT_1054ca48 + 8))(0,1,pfVar4);
    iVar2 = FUN_101310b0(0x3c,*(undefined4 *)(&DAT_1059a8c0 + iVar2 * 4),pfVar4);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40000000,0x40800000);
      *(float *)(iVar2 + 0x28) = (float)fVar6;
      FUN_1005dd10(0xc0000000,0x40000000);
      *(float *)(iVar2 + 0x18) = fStack_14;
      *(float *)(iVar2 + 0x1c) = fStack_10;
      *(undefined4 *)(iVar2 + 0x20) = uStack_c;
      iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0x20,0x80);
      *(undefined1 *)(iVar2 + 0x35) = 1;
      *(undefined1 *)(iVar2 + 0x36) = 1;
      *(undefined1 *)(iVar2 + 0x33) = 0xff;
      *(undefined1 *)(iVar2 + 0x34) = 0;
      uVar7 = (undefined1)(int)ROUND((float10)iVar5);
      *(undefined1 *)(iVar2 + 0x30) = uVar7;
      *(undefined1 *)(iVar2 + 0x31) = uVar7;
      *(undefined1 *)(iVar2 + 0x32) = uVar7;
      iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
      *(float *)(iVar2 + 0x24) = (float)iVar5;
      fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf000000,0x3f000000);
      *(float *)(iVar2 + 0x38) = (float)fVar6;
    }
  }
  param_1[0x4e0] = (int)((float)param_1[0x4e0] - fVar1);
  return;
}



undefined4 __fastcall FUN_10060680(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  if (param_1 + -4 == (&DAT_10540750)[iVar2]) {
    cVar1 = FUN_1005eb40();
    if ((cVar1 == '\0') && (iVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x3e4))(), iVar2 != 1)) {
      return 0;
    }
  }
  cVar1 = FUN_10047d20();
  if (cVar1 == '\0') {
    return 0;
  }
  return 1;
}



float * FUN_100606e0(float *param_1,int *param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  
  if (param_2 != (int *)0x0) {
    cVar2 = (**(code **)(*param_2 + 0x220))();
    if ((cVar2 != '\0') && (*(char *)((int)param_2 + 0x11f) == '\0')) {
      if ((*(byte *)(param_2 + 0x32) & 2) == 0) {
        if (*(int *)(DAT_10540824 + 0x30) != 0) {
          pfVar4 = (float *)(**(code **)(*DAT_1054c5f8 + 0x78))();
          *param_1 = *pfVar4 * 0.7;
          param_1[1] = pfVar4[1] * 0.7;
          param_1[2] = pfVar4[2] * 0.7;
          return param_1;
        }
        pfVar4 = (float *)(**(code **)(*DAT_1054c5f8 + 0x78))();
      }
      else {
        iVar3 = (**(code **)(*DAT_1054c5f8 + 0x78))();
        pfVar4 = (float *)(iVar3 + 0x3c);
      }
      goto LAB_10060770;
    }
  }
  iVar3 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  pfVar4 = (float *)(iVar3 + 0x60);
LAB_10060770:
  *param_1 = *pfVar4;
  fVar1 = pfVar4[2];
  param_1[1] = pfVar4[1];
  param_1[2] = fVar1;
  return param_1;
}



void __thiscall FUN_10060790(int *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar8;
  float *pfStack_c4;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float afStack_a4 [4];
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined **appuStack_84 [4];
  undefined1 auStack_74 [12];
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_48;
  
  pfStack_c4 = (float *)0x100607aa;
  piVar5 = (int *)(**(code **)(*param_1 + 1000))();
  if (piVar5 == (int *)0x0) {
    pfStack_c4 = afStack_a4 + 1;
    pfVar6 = (float *)(**(code **)(*param_1 + 0x244))();
    *param_2 = *pfVar6;
    param_2[1] = pfVar6[1];
    param_2[2] = pfVar6[2];
    pfVar6 = (float *)(**(code **)(*param_1 + 0x248))();
    *param_3 = *pfVar6;
    param_3[1] = pfVar6[1];
    param_3[2] = pfVar6[2];
    return;
  }
  pfStack_c4 = (float *)0x10060807;
  iVar7 = (**(code **)(*piVar5 + 0xa0))();
  if (iVar7 == 0) {
    pfStack_c4 = (float *)0x10060816;
    iVar7 = (**(code **)(piVar5[1] + 0x20))();
    if (iVar7 == 0) {
      pfStack_c4 = param_4;
      (**(code **)(*param_1 + 0x4c8))(param_2,param_3);
      return;
    }
  }
  pfStack_c4 = &fStack_b8;
  (**(code **)(*piVar5 + 0xa8))();
  pfVar6 = (float *)(**(code **)(*param_1 + 0x4b8))(afStack_a4,piVar5);
  pfStack_c4 = (float *)(*pfVar6 + (float)pfStack_c4);
  fVar1 = pfVar6[1];
  fVar2 = pfVar6[2];
  iVar7 = (**(code **)(*param_1 + 0x3e4))();
  pfVar6 = param_3;
  if (iVar7 != 4) {
    cVar4 = (**(code **)(*param_1 + 0x220))();
    if ((cVar4 != '\0') && ((char)param_1[0x501] != '\0')) {
      (**(code **)(*DAT_1054ca0c + 0x4c))(&fStack_b8);
      goto LAB_100608de;
    }
    pfVar6 = (float *)(**(code **)(*param_1 + 0x248))();
  }
  fStack_b8 = *pfVar6;
  fStack_b4 = pfVar6[1];
  fStack_b0 = pfVar6[2];
LAB_100608de:
  fVar3 = *(float *)(PTR_DAT_10503500 + 0x10) * 48.0 + (float)param_1[0x469];
  param_1[0x469] = (int)fVar3;
  if (fVar3 <= *(float *)(DAT_1054086c + 0x2c)) {
    if (fVar3 < 16.0) {
      fVar3 = 16.0;
    }
  }
  else {
    fVar3 = *(float *)(DAT_1054086c + 0x2c);
  }
  param_1[0x469] = (int)fVar3;
  FUN_1034ac10(&fStack_b8,&fStack_90);
  FUN_1034a2e0(&fStack_90);
  fVar3 = -(float)param_1[0x469];
  fStack_ac = fStack_90 * fVar3 + (float)pfStack_c4;
  fStack_a8 = fStack_8c * fVar3 + fVar1 + unaff_EDI;
  afStack_a4[0] = fVar3 * fStack_88 + fVar2 + unaff_ESI;
  cVar4 = (**(code **)(*piVar5 + 0x220))();
  if (cVar4 != '\0') {
    piVar5 = (int *)FUN_1020f7c0();
  }
  FUN_1016d2c0(piVar5,0,0);
  appuStack_84[0] = &PTR_FUN_103cf7f0;
  FUN_100466d0(0);
  FUN_1001a030(&pfStack_c4,&fStack_ac,&DAT_104ff594,&DAT_104ff5a0,0x200400b,appuStack_84,auStack_74)
  ;
  FUN_10046710();
  if (1.0 <= fStack_48) {
    fStack_68 = fStack_ac;
    fStack_64 = fStack_a8;
    fStack_60 = afStack_a4[0];
  }
  else {
    fVar1 = (fVar1 + unaff_EDI) - param_2[1];
    fVar2 = (fVar2 + unaff_ESI) - param_2[2];
    fStack_94 = fVar2 * fVar2 + fVar1 * fVar1 +
                ((float)pfStack_c4 - *param_2) * ((float)pfStack_c4 - *param_2);
    fStack_ac = SQRT(fStack_94);
    fStack_a8 = 0.0;
    afStack_a4[0] = 0.0;
    afStack_a4[1] = 0.0;
    param_1[0x469] = (int)fStack_ac;
  }
  *param_3 = fStack_b8;
  param_3[1] = fStack_b4;
  param_3[2] = fStack_b0;
  *param_2 = fStack_68;
  param_2[1] = fStack_64;
  param_2[2] = fStack_60;
  fVar8 = (float10)(**(code **)(*param_1 + 0x464))();
  *param_4 = (float)fVar8;
  return;
}



void __thiscall FUN_10060a90(int *param_1,undefined4 *param_2,float *param_3)

{
  code *pcVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float *unaff_retaddr;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  piVar2 = (int *)(**(code **)(*param_1 + 1000))();
  if (piVar2 == (int *)0x0) {
    piVar2 = param_1;
  }
  param_1[0x469] = 0;
  pfVar3 = (float *)(**(code **)(*piVar2 + 0x244))(&fStack_c);
  *unaff_retaddr = *pfVar3;
  unaff_retaddr[1] = pfVar3[1];
  pcVar1 = *(code **)(*piVar2 + 0x248);
  unaff_retaddr[2] = pfVar3[2];
  puVar4 = (undefined4 *)(*pcVar1)();
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  param_2[2] = puVar4[2];
  if (0 < *(int *)(DAT_105407dc + 0x30)) {
    piVar2 = (int *)FUN_100ac910(*(int *)(DAT_105407dc + 0x30));
    if (piVar2 != (int *)0x0) {
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x2c))();
      fStack_10 = *pfVar3 - *unaff_retaddr;
      fStack_c = pfVar3[1] - unaff_retaddr[1];
      fStack_8 = (pfVar3[2] + 54.0) - unaff_retaddr[2];
      FUN_1034ad20(&fStack_10,&uStack_1c);
      FUN_100a8e80(&uStack_1c);
      *param_2 = uStack_1c;
      param_2[1] = uStack_18;
      param_2[2] = uStack_14;
      (**(code **)(*DAT_1054ca0c + 0x50))(&uStack_1c);
    }
  }
  FUN_1005f320(&fStack_10);
  *unaff_retaddr = *unaff_retaddr + fStack_10;
  unaff_retaddr[1] = unaff_retaddr[1] + fStack_c;
  unaff_retaddr[2] = unaff_retaddr[2] + fStack_8;
  fVar5 = (float10)(**(code **)(*param_1 + 0x464))();
  *param_3 = (float)fVar5;
  return;
}



void __thiscall FUN_10060bf0(int *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  float unaff_EBP;
  float fVar6;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined1 auStack_64 [8];
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_38;
  float *pfStack_8;
  
  piVar3 = (int *)(**(code **)(*param_1 + 1000))();
  if (piVar3 == (int *)0x0) {
    (**(code **)(*param_1 + 0x4c4))(param_2);
    return;
  }
  fStack_58 = *(float *)(PTR_DAT_10503500 + 0xc) - (float)param_1[0x46d];
  fVar1 = fStack_58 / *(float *)(DAT_105409d4 + 0x2c);
  if (fVar1 <= 1.0) {
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  fVar2 = fVar1 * fVar1 * fVar1;
  fStack_5c = fVar1 * fVar1 * 3.0 - (fVar2 + fVar2);
  (**(code **)(*piVar3 + 0xa8))(&fStack_80);
  pfVar4 = (float *)(**(code **)(*param_1 + 0x4b8))(&fStack_6c,piVar3);
  fVar2 = *pfVar4 + fStack_8c;
  fVar1 = pfVar4[1];
  fVar6 = pfVar4[2] + fStack_84;
  fStack_84 = fVar6;
  if (*(char *)((int)piVar3 + 0x11f) == '\0') {
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    fVar6 = fVar6 - *(float *)(iVar5 + 0x20) * 0.5;
  }
  else {
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    fVar6 = *(float *)(iVar5 + 0x68) + fVar6;
  }
  pfVar4 = pfStack_8;
  fStack_74 = *pfStack_8;
  fStack_70 = pfStack_8[1];
  fStack_6c = pfStack_8[2];
  fStack_80 = fVar2 - fStack_74;
  fStack_7c = (fVar1 + fStack_88) - fStack_70;
  uStack_78 = 0;
  FUN_1034a2e0(&fStack_80);
  uStack_98 = fVar2 - fStack_80 * (float)param_1[0x46e];
  iVar5 = (**(code **)(*piVar3 + 0x244))(&fStack_74);
  fStack_94 = *(float *)(iVar5 + 8) + (float)param_1[0x4f8];
  FUN_100466d0(0);
  FUN_1005f4f0(auStack_64 + -0x44,auStack_64 + -0x38,&DAT_104ff594,&DAT_104ff5a0,0x200400b,piVar3,0,
               auStack_64);
  FUN_10046710();
  if (fStack_38 < 1.0) {
    FUN_100466d0(0);
    FUN_1005f4f0(auStack_64 + -0x44,auStack_64 + -0x38,&DAT_104ff594,&DAT_104ff5a0,0x200400b,piVar3,
                 0,auStack_64);
    FUN_10046710();
    uStack_98 = fStack_54;
    fStack_94 = fStack_50;
    unaff_EBP = fVar6;
    fVar6 = fStack_58;
  }
  fStack_84 = unaff_EBP - fVar6;
  fStack_80 = fVar2 - uStack_98;
  fStack_7c = (fVar1 + fStack_88) - fStack_94;
  FUN_1034a2e0(&fStack_84);
  FUN_1034ad20(&fStack_84,pfStack_8);
  *pfVar4 = (fVar6 - (float)param_1[0x46a]) * fStack_6c + (float)param_1[0x46a];
  pfVar4[1] = (uStack_98 - (float)param_1[0x46b]) * fStack_6c + (float)param_1[0x46b];
  pfVar4[2] = (fStack_94 - (float)param_1[0x46c]) * fStack_6c + (float)param_1[0x46c];
  fVar1 = *(float *)(DAT_105409d4 + 0x2c);
  if (((!NAN(fVar1) && !NAN(fStack_68)) && fVar1 < fStack_68 != (fVar1 == fStack_68)) &&
     (*(char *)((int)param_1 + 0x13dd) == '\0')) {
    iVar5 = (**(code **)(*DAT_1054ca58 + 0x18))("freezecam_started",0,0);
    if (iVar5 != 0) {
      (**(code **)(*DAT_1054ca58 + 0x20))(iVar5);
    }
    *(undefined1 *)((int)param_1 + 0x13dd) = 1;
    (**(code **)(*DAT_10595358 + 0x7c))(*(undefined4 *)(DAT_1054098c + 0x2c));
  }
  return;
}



void __thiscall FUN_10060fb0(int *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float *unaff_retaddr;
  float fStack_c;
  float fStack_8;
  
  pfVar6 = param_3;
  piVar5 = (int *)(**(code **)(*param_1 + 1000))();
  iVar8 = *param_1;
  if (piVar5 == (int *)0x0) {
    pfVar6 = (float *)(**(code **)(iVar8 + 0x244))(&fStack_c);
    *unaff_retaddr = *pfVar6;
    unaff_retaddr[1] = pfVar6[1];
    unaff_retaddr[2] = pfVar6[2];
    pfVar6 = (float *)(**(code **)(*param_1 + 0x248))();
    *param_2 = *pfVar6;
    param_2[1] = pfVar6[1];
    param_2[2] = pfVar6[2];
    return;
  }
  if (*(char *)((int)piVar5 + 0x11f) != '\0') {
    (**(code **)(iVar8 + 0x4bc))(param_2,param_3,param_4);
    return;
  }
  fVar9 = (float10)(**(code **)(iVar8 + 0x464))();
  *param_4 = (float)fVar9;
  param_1[0x469] = 0;
  iVar8 = *(int *)(DAT_105a31dc + 0x30);
  if (iVar8 != 0) {
    iVar7 = (**(code **)(param_1[2] + 0x24))();
    if (iVar8 != iVar7) {
      iVar8 = *(int *)(DAT_105a31dc + 0x30);
      iVar7 = (**(code **)(param_1[2] + 0x24))();
      if (-iVar7 != iVar8) goto LAB_100610ce;
    }
    cVar4 = (**(code **)(*piVar5 + 0x220))();
    if (cVar4 != '\0') {
      cVar4 = (**(code **)(*piVar5 + 0x3ec))();
      if (cVar4 != '\0') {
        (**(code **)(*DAT_1054ca0c + 0x4c))(param_3);
        param_3 = (float *)0x0;
        param_2 = pfVar6;
        goto LAB_100610ef;
      }
    }
  }
LAB_100610ce:
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x248))();
  *param_2 = *pfVar6;
  param_2[1] = pfVar6[1];
  param_2[2] = pfVar6[2];
LAB_100610ef:
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x2c))();
  *unaff_retaddr = *pfVar6;
  unaff_retaddr[1] = pfVar6[1];
  unaff_retaddr[2] = pfVar6[2];
  if ((char)param_3 != '\0') {
    *param_2 = *param_2 + (float)param_1[0x3db];
    param_2[1] = (float)param_1[0x3dc] + param_2[1];
    param_2[2] = (float)param_1[0x3dd] + param_2[2];
  }
  if (DAT_1054ca09 == '\0') {
    fStack_c = (float)param_1[0x34];
    fVar1 = (float)param_1[0x33];
    fStack_8 = (float)param_1[0x35];
    cVar4 = (**(code **)(*piVar5 + 0x220))();
    if (cVar4 == '\0') {
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x25c))();
      fVar1 = *pfVar6;
      fVar2 = pfVar6[2];
      fVar3 = pfVar6[1];
    }
    else {
      fVar2 = fStack_8;
      fVar3 = fStack_c;
    }
    *unaff_retaddr = *unaff_retaddr + fVar1;
    unaff_retaddr[1] = fVar3 + unaff_retaddr[1];
    fVar2 = fVar2 + unaff_retaddr[2];
  }
  else {
    if ((*(byte *)(piVar5 + 0x32) & 2) == 0) {
      pfVar6 = (float *)(**(code **)(*DAT_1054c5f8 + 0x78))();
      fVar1 = *pfVar6 + *unaff_retaddr;
    }
    else {
      iVar8 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      fVar1 = *unaff_retaddr + *(float *)(iVar8 + 0x3c);
      pfVar6 = (float *)(iVar8 + 0x3c);
    }
    *unaff_retaddr = fVar1;
    unaff_retaddr[1] = pfVar6[1] + unaff_retaddr[1];
    fVar2 = pfVar6[2] + unaff_retaddr[2];
  }
  unaff_retaddr[2] = fVar2;
  (**(code **)(*DAT_1054ca0c + 0x50))(param_2);
  return;
}



void __thiscall FUN_10061200(int *param_1,float *param_2,undefined4 *param_3,float *param_4)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  undefined4 uStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined1 auStack_a0 [4];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  float afStack_94 [7];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_40;
  
  local_c0 = *param_3;
  local_b8 = (float)param_3[2];
  local_bc = param_3[1];
  piVar7 = (int *)0x0;
  if (*(int *)(DAT_1056c0b4 + 0x30) == 0) {
    piVar7 = (int *)(**(code **)(*param_1 + 1000))();
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x248))();
    *param_3 = *puVar3;
    param_3[1] = puVar3[1];
    param_3[2] = puVar3[2];
  }
  local_d0 = (*(float *)(PTR_DAT_10503500 + 0xc) - (float)param_1[0x470]) * 0.16666667;
  if (local_d0 <= 1.0) {
    if (local_d0 < 0.0) {
      local_d0 = 0.0;
    }
  }
  else {
    local_d0 = 1.0;
  }
  fVar1 = *(float *)(PTR_DAT_10503500 + 0x10) * 48.0 + (float)param_1[0x469];
  param_1[0x469] = (int)fVar1;
  if (fVar1 <= 96.0) {
    if (fVar1 < 16.0) {
      fVar1 = 16.0;
    }
  }
  else {
    fVar1 = 96.0;
  }
  param_1[0x469] = (int)fVar1;
  uStack_98 = param_3[1];
  afStack_94[0] = (float)param_3[2];
  uStack_9c = *param_3;
  (**(code **)(*param_1 + 0x244))(&fStack_cc);
  piVar4 = (int *)(**(code **)(*param_1 + 0x3f0))();
  if (piVar4 != (int *)0x0) {
    pfVar5 = (float *)(**(code **)(*piVar4 + 8))();
    local_d0 = *pfVar5;
    fStack_cc = pfVar5[1];
    fStack_c8 = pfVar5[2];
    iVar6 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    fStack_c8 = *(float *)(iVar6 + 0x68) + fStack_c8;
  }
  if (((piVar7 != (int *)0x0) && (cVar2 = (**(code **)(*piVar7 + 0x220))(), cVar2 != '\0')) &&
     (piVar7 != param_1)) {
    pfVar5 = (float *)(**(code **)(*piVar7 + 0x244))(afStack_94);
    fStack_ac = *pfVar5 - local_d0;
    fStack_a8 = pfVar5[1] - fStack_cc;
    fStack_a4 = pfVar5[2] - fStack_c8;
    FUN_1034ad20(&fStack_ac,auStack_78);
    FUN_100a8f10(auStack_a0,auStack_78,param_3,uStack_d4);
  }
  *param_3 = uStack_c4;
  param_3[1] = local_c0;
  param_3[2] = local_bc;
  FUN_1034ac10(param_3,&local_b8);
  FUN_1034a2e0(&local_b8);
  fVar1 = -(float)param_1[0x469];
  *param_2 = local_b8 * fVar1 + local_d0;
  param_2[1] = fStack_b4 * fVar1 + fStack_cc;
  param_2[2] = fVar1 * fStack_b0 + fStack_c8;
  FUN_100466d0(0);
  FUN_1005f4f0(&local_d0,param_2,&DAT_104ff594,&DAT_104ff5a0,0x200400b,param_1,0,auStack_6c);
  FUN_10046710();
  if (fStack_40 < 1.0) {
    *param_2 = fStack_60;
    param_2[1] = fStack_5c;
    param_2[2] = fStack_58;
    afStack_94[0] =
         SQRT((fStack_c8 - fStack_58) * (fStack_c8 - fStack_58) +
              (fStack_cc - fStack_5c) * (fStack_cc - fStack_5c) +
              (local_d0 - fStack_60) * (local_d0 - fStack_60));
    afStack_94[1] = 0.0;
    afStack_94[2] = 0.0;
    afStack_94[3] = 0.0;
    param_1[0x469] = (int)afStack_94[0];
  }
  fVar8 = (float10)(**(code **)(*param_1 + 0x464))();
  *param_4 = (float)fVar8;
  return;
}



undefined4 __thiscall FUN_10061550(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  uVar2 = param_1[param_2 + 0x458];
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    uVar6 = 0;
  }
  else {
    uVar6 = *puVar1;
  }
  iVar4 = (**(code **)(*param_1 + 0x3e4))();
  if (iVar4 != 4) {
    return uVar6;
  }
  piVar5 = (int *)(**(code **)(*param_1 + 1000))();
  if (piVar5 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar5 + 0x220))();
    if ((cVar3 != '\0') && (piVar5 != param_1)) {
      iVar4 = (**(code **)(*piVar5 + 0x3e4))();
      if (iVar4 == 0) {
        uVar6 = FUN_10061550(param_2);
        return uVar6;
      }
    }
  }
  return uVar6;
}



void __fastcall FUN_10061600(int *param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  
  uVar2 = param_1[0x77];
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && ((int *)*piVar1 != (int *)0x0)) {
    (**(code **)(*(int *)*piVar1 + 0x21c))();
  }
  if (param_1[0x5c] != *(int *)(PTR_DAT_10503500 + 0x18)) {
    param_1[0x5c] = *(int *)(PTR_DAT_10503500 + 0x18);
    cVar3 = (**(code **)(*param_1 + 0x220))();
    if (((cVar3 != '\0') && ((char)param_1[0x501] != '\0')) && ((char)param_1[0x4c5] != '\0')) {
      *(undefined1 *)(param_1 + 0x4c5) = 0;
      if ((*(byte *)(param_1 + 0x32) & 0x20) != 0) {
        param_1[0x4cf] = 0;
        param_1[0x4cc] = 0;
        *(undefined1 *)(param_1 + 0x4d0) = 0;
        param_1[0x4cd] = 0;
        param_1[0x4ce] = 0;
      }
      (**(code **)(*(int *)PTR_DAT_105131c4 + 0x48))(param_1,param_1 + 0x4c6,DAT_10590130);
    }
  }
  return;
}



float10 __fastcall FUN_100616d0(int *param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  float10 extraout_ST0;
  
  iVar5 = (**(code **)(*param_1 + 0x3e4))();
  if ((((iVar5 == 4) && (piVar6 = (int *)(**(code **)(*param_1 + 1000))(), piVar6 != (int *)0x0)) &&
      (cVar4 = (**(code **)(*piVar6 + 0x220))(), cVar4 != '\0')) &&
     (iVar5 = (**(code **)(*piVar6 + 0x3e4))(), iVar5 == 0)) {
                    // WARNING: Could not recover jumptable at 0x10061727. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar7 = (float10)(**(code **)(*piVar6 + 0x464))();
    return fVar7;
  }
  uVar2 = param_1[0x456];
  if (((uVar2 == 0xffffffff) ||
      (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0)) ||
     ((piVar6[1] != uVar2 >> 0xc ||
      (((int *)*piVar6 == (int *)0x0 ||
       (iVar5 = (**(code **)(*(int *)*piVar6 + 0x16c))(), iVar5 == 0)))))) {
    iVar5 = (**(code **)(*param_1 + 0x468))();
    fVar1 = (float)iVar5;
  }
  else {
    FUN_1001e2b0();
    if ((float)param_1[0x4a3] == 0.0) {
      iVar5 = (**(code **)(*param_1 + 0x468))();
      fVar1 = (float)iVar5;
    }
    else {
      fVar1 = (float)param_1[0x4a3];
    }
  }
  if (param_1[0x439] != 0) {
    fVar1 = (float)param_1[0x439];
  }
  cVar4 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
  if ((((cVar4 == '\0') && (cVar4 = (**(code **)(*param_1 + 0x220))(), cVar4 != '\0')) &&
      ((char)param_1[0x501] != '\0')) &&
     ((fVar1 != (float)param_1[0x43a] && (0.0 < (float)param_1[0x3d4])))) {
    fVar3 = (*(float *)(PTR_DAT_10503500 + 0xc) - (float)param_1[0x442]) / (float)param_1[0x3d4];
    cVar4 = FUN_10047250();
    if (cVar4 != '\0') {
      fVar3 = (*(float *)(PTR_DAT_10503500 + 0x20) * *(float *)(PTR_DAT_10503500 + 0x1c) +
              ((float)param_1[0x493] * *(float *)(PTR_DAT_10503500 + 0x1c) - (float)param_1[0x442]))
              / (float)param_1[0x3d4];
    }
    if (!(NAN(fVar3) || 1.0 < fVar3 == (fVar3 == 1.0))) {
      iVar5 = FUN_10362b70();
      param_1[0x43a] = iVar5;
      return extraout_ST0;
    }
    fVar7 = (float10)FUN_1005ddb0(fVar3,0,0x3f800000,(float)param_1[0x43a],fVar1);
    return fVar7;
  }
  return (float10)fVar1;
}



void __thiscall FUN_100618e0(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)((int)param_1 + 0x11f) == '\0') {
    FUN_1005f320(&local_c);
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    param_1[0x4e9] = (int)(*param_2 + local_c);
    param_1[0x4ea] = (int)(fVar1 + local_8);
    param_1[0x4eb] = (int)(fVar2 + local_4);
    pcVar3 = *(code **)(*param_1 + 0x19c);
    param_1[0x4ec] = *(int *)(PTR_DAT_10503500 + 0xc);
    (*pcVar3)();
  }
  return;
}



undefined4 __fastcall FUN_10061950(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (*(short *)((int)param_1 + 0x136) != -1) {
    iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    if ((param_1[(iVar2 >> 5) + 0x4e] & 1 << ((byte)iVar2 & 0x1f)) != 0) {
      piVar3 = (int *)FUN_101d53a0();
      cVar1 = (**(code **)(*piVar3 + 0x40))(param_1);
      if (cVar1 != '\0') {
        uVar4 = (**(code **)(*param_1 + 0x1a8))();
        return uVar4;
      }
    }
  }
  return 1;
}



void FUN_100619c0(void)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  piVar1 = (int *)(&DAT_10540750)[iVar3];
  if (piVar1 != (int *)0x0) {
    Msg();
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))();
    iVar3 = (**(code **)(*piVar1 + 0x2c))();
    iVar3 = (**(code **)(*piVar1 + 0x2c))((double)*(float *)(iVar3 + 8));
    Msg("   Position: %.2f %.2f %.2f\n",(double)*pfVar4,(double)*(float *)(iVar3 + 4));
    Msg("   soundscape index: %d\n",piVar1[0x42f]);
    Msg("   entity index: %d\n",piVar1[0x431]);
    bVar2 = false;
    iVar3 = 0;
    pfVar4 = (float *)(piVar1 + 0x417);
    do {
      if ((piVar1[0x430] & 1 << ((byte)iVar3 & 0x1f)) != 0) {
        if (!bVar2) {
          Msg();
          bVar2 = true;
        }
        Msg("   %d: %.2f %.2f %.2f\n",iVar3,(double)*pfVar4,(double)pfVar4[1],(double)pfVar4[2]);
      }
      iVar3 = iVar3 + 1;
      pfVar4 = pfVar4 + 3;
    } while (iVar3 < 8);
    Msg();
  }
  return;
}



undefined4 * __fastcall FUN_10061af0(undefined4 *param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_103cfd60;
  *puVar1 = 0xffffffff;
  uVar3 = *puVar1;
  if ((((uVar3 != 0xffffffff) &&
       (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) &&
      (piVar2[1] == uVar3 >> 0xc)) && (*piVar2 != 0)) {
    (**(code **)*param_1)(puVar1);
    *puVar1 = 0xffffffff;
  }
  param_1[2] = 0xbf800000;
  *(undefined1 *)((int)param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  *(undefined1 *)((int)param_1 + 0x27) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  param_1[6] = 0x3f800000;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[7] = 0x3f800000;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x3f800000;
  return param_1;
}



void __thiscall FUN_10061b90(int *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (((param_2 & 0xfff) != (param_1[0x468] & 0xfffU)) ||
     (((param_1[0x468] ^ param_2) & 0xfffff000) != 0)) {
    param_1[0x468] = param_2;
    iVar2 = (**(code **)(*DAT_1054ca58 + 0x18))("spec_target_updated",0,0);
    if (iVar2 != 0) {
      (**(code **)(*DAT_1054ca58 + 0x20))(iVar2);
    }
    cVar1 = (**(code **)(*param_1 + 0x220))();
    if ((cVar1 != '\0') && ((char)param_1[0x501] != '\0')) {
      uVar5 = 0;
      uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1610(".\\c_baseplayer.cpp",0x225,param_1,uVar3,uVar5);
      FUN_10182f00(0xbf800000);
      FUN_100a16c0();
    }
    iVar2 = 0;
    do {
      iVar4 = FUN_10061550(iVar2);
      if (iVar4 != 0) {
        FUN_1004c390();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
    (**(code **)(*DAT_1054ca7c + 0x10))();
  }
  return;
}



void __fastcall FUN_10061c90(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  if (*(char *)(iVar2 + 0x1254 + param_1) != '\0') {
    piVar3 = (int *)FUN_100d80e0(0xffffffff);
    piVar3[1] = 0;
    *(undefined1 *)(piVar3 + 0xb) = 0;
    if ((((char)piVar3[0xd] == '\0') && (piVar3[6] == 0)) &&
       (fVar4 = (float10)FUN_100d51e0(), (float10)(float)piVar3[9] < fVar4)) {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        FUN_100d72b0();
        FUN_10046ec0(iVar1);
      }
      *piVar3 = 0;
    }
    *(undefined1 *)(iVar2 + 0x1254 + param_1) = 0;
  }
  return;
}



void __fastcall FUN_10061d20(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_1005eb40();
  if ((cVar1 == '\0') && (param_1 != (int *)0x0)) {
    cVar1 = (**(code **)(*param_1 + 0x220))();
    if ((cVar1 != '\0') && ((char)param_1[0x501] != '\0')) {
      FUN_10061550(0);
      return;
    }
  }
                    // WARNING: Could not recover jumptable at 0x10061d5f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x390))();
  return;
}



void __thiscall FUN_10061d70(int param_1,float *param_2)

{
  if (((*(float *)(param_1 + 0xf6c) != *param_2) || (*(float *)(param_1 + 0xf70) != param_2[1])) ||
     (*(float *)(param_1 + 0xf74) != param_2[2])) {
    (**(code **)(*(int *)(param_1 + 0xf0c) + 4))((float *)(param_1 + 0xf6c));
    *(float *)(param_1 + 0xf6c) = *param_2;
    *(float *)(param_1 + 0xf70) = param_2[1];
    *(float *)(param_1 + 0xf74) = param_2[2];
  }
  return;
}



void FUN_10061e30(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  FUN_10156900(param_1,param_2,&local_4);
  FUN_10061b90(local_4);
  return;
}



undefined4 * __thiscall FUN_100622a0(undefined4 *param_1,int param_2)

{
  if ((((float)param_1[1] != *(float *)(param_2 + 4)) ||
      ((float)param_1[2] != *(float *)(param_2 + 8))) ||
     ((float)param_1[3] != *(float *)(param_2 + 0xc))) {
    (**(code **)*param_1)(param_1 + 1);
    param_1[1] = *(undefined4 *)(param_2 + 4);
    param_1[2] = *(undefined4 *)(param_2 + 8);
    param_1[3] = *(undefined4 *)(param_2 + 0xc);
  }
  if (((*(char *)(param_1 + 4) != *(char *)(param_2 + 0x10)) ||
      (*(char *)((int)param_1 + 0x11) != *(char *)(param_2 + 0x11))) ||
     ((*(char *)((int)param_1 + 0x12) != *(char *)(param_2 + 0x12) ||
      (*(char *)((int)param_1 + 0x13) != *(char *)(param_2 + 0x13))))) {
    (**(code **)*param_1)(param_1 + 4);
    param_1[4] = *(undefined4 *)(param_2 + 0x10);
  }
  if (((*(char *)(param_1 + 5) != *(char *)(param_2 + 0x14)) ||
      (*(char *)((int)param_1 + 0x15) != *(char *)(param_2 + 0x15))) ||
     ((*(char *)((int)param_1 + 0x16) != *(char *)(param_2 + 0x16) ||
      (*(char *)((int)param_1 + 0x17) != *(char *)(param_2 + 0x17))))) {
    (**(code **)*param_1)(param_1 + 5);
    param_1[5] = *(undefined4 *)(param_2 + 0x14);
  }
  if ((((*(char *)(param_1 + 6) != *(char *)(param_2 + 0x18)) ||
       (*(char *)((int)param_1 + 0x19) != *(char *)(param_2 + 0x19))) ||
      (*(char *)((int)param_1 + 0x1a) != *(char *)(param_2 + 0x1a))) ||
     (*(char *)((int)param_1 + 0x1b) != *(char *)(param_2 + 0x1b))) {
    (**(code **)*param_1)(param_1 + 6);
    param_1[6] = *(undefined4 *)(param_2 + 0x18);
  }
  if (((*(char *)(param_1 + 7) != *(char *)(param_2 + 0x1c)) ||
      (*(char *)((int)param_1 + 0x1d) != *(char *)(param_2 + 0x1d))) ||
     ((*(char *)((int)param_1 + 0x1e) != *(char *)(param_2 + 0x1e) ||
      (*(char *)((int)param_1 + 0x1f) != *(char *)(param_2 + 0x1f))))) {
    (**(code **)*param_1)(param_1 + 7);
    param_1[7] = *(undefined4 *)(param_2 + 0x1c);
  }
  param_1[8] = *(undefined4 *)(param_2 + 0x20);
  param_1[9] = *(undefined4 *)(param_2 + 0x24);
  param_1[10] = *(undefined4 *)(param_2 + 0x28);
  param_1[0xb] = *(undefined4 *)(param_2 + 0x2c);
  param_1[0xc] = *(undefined4 *)(param_2 + 0x30);
  param_1[0xd] = *(undefined4 *)(param_2 + 0x34);
  param_1[0xe] = *(undefined4 *)(param_2 + 0x38);
  param_1[0xf] = *(undefined4 *)(param_2 + 0x3c);
  param_1[0x10] = *(undefined4 *)(param_2 + 0x40);
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(param_2 + 0x44);
  *(undefined1 *)((int)param_1 + 0x45) = *(undefined1 *)(param_2 + 0x45);
  param_1[0x12] = *(undefined4 *)(param_2 + 0x48);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10062430(void)

{
  if ((_DAT_10542324 & 1) == 0) {
    _DAT_10542324 = _DAT_10542324 | 1;
    FUN_100d4850(&DAT_10541af0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10541b2c,"baseclass",0,0,PTR_DAT_104fdfe0,FUN_100d47f0);
    FUN_100d4690(&DAT_10541b68,"localdata",0,0,&DAT_10540aac,FUN_100d47f0);
    FUN_100d4690(&DAT_10541ba4,&DAT_103cf638,0x10d0,0,&DAT_10540764,FUN_100d47f0);
    FUN_100d4550(&DAT_10541be0,"m_vecViewOffset[0]",0xcc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10541c1c,"m_vecViewOffset[1]",0xd0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10541c58,"m_vecViewOffset[2]",0xd4,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10541c94,"m_iFOV",0x10e4,4,0,0);
    FUN_100d4850(&DAT_10541cd0,"m_iFOVStart",0x10e8,4,0,0);
    FUN_100d4550(&DAT_10541d0c,"m_flFOVTime",0x1108,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10541d48,"m_iDefaultFOV",0x116c,4,0,0);
    FUN_10156870(&DAT_10541d84,"m_hZoomOwner",0x1154,4,FUN_10156900);
    FUN_10156870(&DAT_10541dc0,"m_hVehicle",0x1158,4,FUN_10156900);
    FUN_10156870(&DAT_10541dfc,"m_hUseEntity",0x11fc,4,FUN_10156900);
    FUN_10156870(&DAT_10541e38,"m_hViewEntity",0x1178,4,FUN_10156900);
    FUN_10156870(&DAT_10541e74,"m_hGroundEntity",0x114,4,FUN_10156900);
    FUN_10156870(&DAT_10541eb0,"m_hElevator",0x11c4,4,FUN_10156900);
    FUN_100d4550(&DAT_10541eec,"m_flHeightAboveElevator",0x11f4,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10541f28,"m_iHealth",0xc4,4,0,0);
    FUN_100d4850(&DAT_10541f64,"m_lifeState",0x11f,1,0,0);
    FUN_100d4850(&DAT_10541fa0,"m_iBonusProgress",0x1148,4,0,0);
    FUN_100d4850(&DAT_10541fdc,"m_iBonusChallenge",0x114c,4,0,0);
    FUN_100d4550(&DAT_10542018,"m_flMaxspeed",0x1150,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10542054,"m_fFlags",200,4,0,0);
    FUN_100d4850(&DAT_10542090,"m_iObserverMode",0x119c,4,0,&LAB_10061dd0);
    FUN_10156870(&DAT_105420cc,"m_hObserverTarget",0x11a0,4,FUN_10061e30);
    FUN_10156870(&DAT_10542108,"m_hViewModel[0]",0x1160,4,FUN_10156900);
    FUN_100d46e0(&DAT_10542144,2,4,"m_hViewModel",0);
    FUN_100d4640(&DAT_10542180,"m_szLastPlaceName",0x13c0,0x12,0,&LAB_100d47b0);
    FUN_100d45a0(&DAT_105421bc,"m_vecLadderNormal",0x111c,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_105421f8,"m_ladderSurfaceProps",0x1100,4,0,0);
    FUN_100d4850(&DAT_10542234,"m_ubEFNoInterpParity",0x13e4,1,0,0);
    FUN_10156870(&DAT_10542270,"m_hPostProcessCtrl",0x157c,4,FUN_10156900);
    FUN_10156870(&DAT_105422ac,"m_hColorCorrectionCtrl",0x1580,4,FUN_10156900);
    FUN_10156870(&DAT_105422e8,"m_PlayerFog.m_hCtrl",0x1588,4,FUN_10156900);
  }
  FUN_100d4520(&DAT_10541b2c,0x22,"DT_BasePlayer");
  return 1;
}



void __fastcall FUN_10062840(int param_1)

{
  *(undefined ***)(param_1 + 0xb8) = &PTR_FUN_103cc564;
  *(undefined2 *)(param_1 + 200) = 0;
  *(undefined2 *)(param_1 + 0xc6) = 0;
  FUN_10046ec0(*(undefined4 *)(param_1 + 0xd8));
  FUN_10046ec0(*(undefined4 *)(param_1 + 0xcc));
  if (*(int *)(param_1 + 0xc0) != 0) {
    FUN_10046ec0(*(int *)(param_1 + 0xc0) + -4);
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined ***)(param_1 + 0xb8) = &PTR_LAB_103c93a0;
  *(undefined ***)(param_1 + 0x8c) = &PTR_FUN_103cc564;
  *(undefined2 *)(param_1 + 0x9c) = 0;
  *(undefined2 *)(param_1 + 0x9a) = 0;
  FUN_10046ec0(*(undefined4 *)(param_1 + 0xac));
  FUN_10046ec0(*(undefined4 *)(param_1 + 0xa0));
  if (*(int *)(param_1 + 0x94) != 0) {
    FUN_10046ec0(*(int *)(param_1 + 0x94) + -4);
  }
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined ***)(param_1 + 0x8c) = &PTR_LAB_103c93a0;
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_10062900(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int *piVar11;
  bool bVar12;
  float10 fVar13;
  undefined4 uVar14;
  bool bStack_1831;
  float fStack_182c;
  float fStack_1828;
  float fStack_1824;
  undefined1 auStack_1800 [6140];
  undefined4 uStack_4;
  
  uStack_4 = 0x1006290a;
  for (iVar5 = FUN_1026b030(); iVar6 = -1, iVar5 != -1; iVar5 = FUN_10171a10(iVar5)) {
    iVar6 = (**(code **)(*DAT_1054ca0c + 0x208))(iVar5);
    if (iVar6 == *(int *)(param_1 + 0x48)) {
      iVar6 = iVar5;
      break;
    }
  }
  uVar14 = 0;
  uVar7 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_baseplayer.cpp",0x2cb,iVar6,uVar7,uVar14);
  bVar12 = false;
  if ((iVar6 != -1) && ((&DAT_10540750)[iVar6] == 0)) {
    bVar12 = true;
  }
  if ((param_2 == 0) || (bVar12)) {
    FUN_1005ff60(iVar6);
  }
  bVar12 = *(char *)(param_1 + 0x13dd) != *(char *)(param_1 + 0x13dc);
  piVar1 = (int *)(param_1 + -8);
  if (((piVar1 == (int *)0x0) || (cVar3 = (**(code **)(*piVar1 + 0x220))(), cVar3 == '\0')) ||
     (*(char *)(param_1 + 0x13fc) == '\0')) {
    if (*(char *)(param_1 + 0x581) != '\0') {
      *(undefined1 *)(param_1 + 0x581) = 0;
      FUN_1004c0b0(param_1 + 0xc);
    }
    fVar2 = *(float *)(param_1 + 0x120) - *(float *)(param_1 + 0x124);
    cVar3 = FUN_10048450();
    bStack_1831 = cVar3 != '\0' || bVar12;
    if (((0.0 < fVar2) && ((*(uint *)(param_1 + 0xb0) >> 3 & 1) == 0)) && (cVar3 == '\0' && !bVar12)
       ) {
      pfVar8 = (float *)(**(code **)(*piVar1 + 0x174))();
      pfVar9 = (float *)FUN_10046ab0();
      fVar2 = 1.0 / fVar2;
      fStack_182c = fVar2 * (*pfVar9 - *pfVar8);
      fStack_1828 = (pfVar9[1] - pfVar8[1]) * fVar2;
      fStack_1824 = (pfVar9[2] - pfVar8[2]) * fVar2;
      FUN_10047120(&fStack_182c);
    }
  }
  else {
    bStack_1831 = bVar12;
    if (*(char *)(param_1 + 0x581) != '\x01') {
      *(undefined1 *)(param_1 + 0x581) = 1;
      FUN_1004c0b0(param_1 + 0xc);
    }
  }
  FUN_10044d10(param_2);
  if (((piVar1 == (int *)0x0) || (cVar3 = (**(code **)(*piVar1 + 0x220))(), cVar3 == '\0')) ||
     (*(char *)(param_1 + 0x13fc) == '\0')) goto LAB_10062cc1;
  (**(code **)(*DAT_1054ca0c + 0x4c))(&fStack_182c);
  if (param_2 == 0) {
    (**(code **)(*piVar1 + 0x4cc))(&fStack_182c);
    iVar5 = FUN_10046fa0();
    *(undefined4 *)(param_1 + 0x1264) = *(undefined4 *)(iVar5 + 8);
    (**(code **)(*DAT_1054ca7c + 0x60))();
    (**(code **)(*DAT_1054ca7c + 0x14))("on_foot");
    (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,2,"Movement","BasePlayer");
  }
  FUN_10047070(&fStack_182c);
  if (*(char *)(param_1 + 0x11b4) == '\0') {
    iVar5 = (**(code **)(*piVar1 + 0x3e4))();
    if (iVar5 == 2) {
      puVar10 = (undefined4 *)FUN_10177260(*(undefined4 *)(param_1 + 0x13f4));
      *(undefined4 *)(param_1 + 0x11a0) = *puVar10;
      *(undefined4 *)(param_1 + 0x11a4) = puVar10[1];
      *(undefined4 *)(param_1 + 0x11a8) = puVar10[2];
      *(undefined4 *)(param_1 + 0x11ac) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      fVar13 = (float10)RandomFloat(*(undefined4 *)(DAT_10540a1c + 0x2c),
                                    *(undefined4 *)(DAT_10540a64 + 0x2c));
      *(float *)(param_1 + 0x11b0) = (float)fVar13;
      fVar13 = (float10)RandomFloat(0xc1f00000,0x41a00000);
      *(float *)(param_1 + 0x13d8) = (float)fVar13;
      *(undefined1 *)(param_1 + 0x13d5) = 0;
      piVar11 = (int *)(**(code **)(*DAT_1054ca58 + 0x18))("show_freezepanel",0,0);
      if (piVar11 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar1 + 1000))();
        if (iVar5 == 0) {
          uVar7 = 0;
        }
        else {
          iVar5 = (**(code **)(*piVar1 + 1000))();
          uVar7 = (**(code **)(*(int *)(iVar5 + 8) + 0x24))();
        }
        (**(code **)(*piVar11 + 0x2c))("killer",uVar7);
        (**(code **)(*DAT_1054ca58 + 0x20))(piVar11);
      }
      iVar5 = (**(code **)(*DAT_105c6210 + 0x34))("snd_soundmixer");
      (**(code **)(*(int *)(iVar5 + 0x18) + 8))("FreezeCam_Only");
      goto LAB_10062cc1;
    }
    if (*(char *)(param_1 + 0x11b4) == '\0') goto LAB_10062cc1;
  }
  iVar5 = (**(code **)(*piVar1 + 0x3e4))();
  if (iVar5 != 2) {
    (**(code **)(*DAT_10595358 + 0x7c))(0);
    (**(code **)(*DAT_105c6210 + 0x34))("snd_soundmixer");
    FUN_102dc5a0();
  }
LAB_10062cc1:
  cVar3 = (**(code **)(*DAT_1054ca0c + 0x158))();
  if ((cVar3 != '\0') || (bStack_1831)) {
    (**(code **)(*piVar1 + 0x19c))();
  }
  cVar3 = (**(code **)(*DAT_1054ca0c + 0x13c))();
  if ((cVar3 != '\0') && (cVar3 = FUN_10069610(), cVar3 != '\0')) {
    *(undefined1 *)(param_1 + 0x874) = 1;
    uVar4 = FUN_100466b0();
    FUN_10046690(1);
    FUN_10036dc0(auStack_1800,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
    *(undefined1 *)(param_1 + 0x874) = 0;
    FUN_10046690(uVar4);
  }
  FUN_100a16c0();
  return;
}



void __fastcall FUN_10062ef0(int param_1)

{
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 unaff_EBX;
  float *pfVar12;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  uVar6 = *(uint *)(param_1 + 0x1588);
  if ((((uVar6 == 0xffffffff) ||
       (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
      (piVar2[1] != uVar6 >> 0xc)) || (*piVar2 == 0)) {
    pfVar12 = (float *)(param_1 + 0xee0);
    if ((*pfVar12 != -1.0) || (*(char *)(param_1 + 0xefc) != '\0')) {
      if (*pfVar12 != -1.0) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pfVar12);
        *pfVar12 = -1.0;
      }
      if (*(char *)(param_1 + 0xefc) != '\0') {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))((undefined1 *)(param_1 + 0xefc));
        *(undefined1 *)(param_1 + 0xefc) = 0;
      }
    }
  }
  else if (*(float *)(param_1 + 0x158c) == -1.0) {
    uVar6 = *(uint *)(param_1 + 0x1588);
    if (((uVar6 == 0xffffffff) ||
        (puVar3 = (undefined4 *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4),
        puVar3 == (undefined4 *)0x0)) || (puVar3[1] != uVar6 >> 0xc)) {
      uVar11 = 0;
    }
    else {
      uVar11 = *puVar3;
    }
    cVar9 = FUN_102333d0(uVar11);
    if (cVar9 != '\0') {
      iVar10 = FUN_10012b90();
      cVar9 = FUN_1001dd20(iVar10 + 0x5d8);
      if (cVar9 != '\0') {
        FUN_100622a0(iVar10 + 0x5d8);
      }
    }
  }
  if (*(float *)(param_1 + 0x158c) != -1.0) {
    fVar7 = *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x158c);
    pcVar1 = (char *)(param_1 + 0xec8);
    if (*(float *)(param_1 + 0xef8) <= fVar7) {
      cVar9 = *(char *)(param_1 + 0x15a8);
      if (*pcVar1 != cVar9) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pcVar1,unaff_EDI,unaff_EBX,unaff_ESI);
        *pcVar1 = cVar9;
      }
      cVar9 = *(char *)(param_1 + 0x15a9);
      if (*(char *)(param_1 + 0xec9) != cVar9) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pcVar1);
        *(char *)(param_1 + 0xec9) = cVar9;
      }
      cVar9 = *(char *)(param_1 + 0x15aa);
      if (*(char *)(param_1 + 0xeca) != cVar9) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pcVar1);
        *(char *)(param_1 + 0xeca) = cVar9;
      }
      pfVar12 = (float *)(param_1 + 0xed8);
      if (*(float *)(param_1 + 0x15ac) != *pfVar12) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pfVar12);
        *pfVar12 = *(float *)(param_1 + 0x15ac);
      }
      pfVar12 = (float *)(param_1 + 0xedc);
      if (*(float *)(param_1 + 0x15b0) != *pfVar12) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pfVar12);
        *pfVar12 = *(float *)(param_1 + 0x15b0);
      }
      pfVar12 = (float *)(param_1 + 0xee4);
      if (*(float *)(param_1 + 0x15b4) != *pfVar12) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pfVar12);
        *pfVar12 = *(float *)(param_1 + 0x15b4);
      }
      pfVar12 = (float *)(param_1 + 0xf00);
      if (*(float *)(param_1 + 0x15b8) != *pfVar12) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pfVar12);
        *pfVar12 = *(float *)(param_1 + 0x15b8);
      }
      pfVar12 = (float *)(param_1 + 0xee0);
      if (*(float *)(param_1 + 0x15bc) != *pfVar12) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pfVar12);
        *pfVar12 = *(float *)(param_1 + 0x15bc);
      }
      *(undefined4 *)(param_1 + 0x158c) = 0xbf800000;
    }
    else {
      fVar7 = fVar7 / *(float *)(param_1 + 0xef8);
      fVar8 = 1.0 - fVar7;
      cVar9 = (char)(int)ROUND((float)*(byte *)(param_1 + 0x15a8) * fVar7 +
                               (float)*(byte *)(param_1 + 0x1590) * fVar8);
      if (*pcVar1 != cVar9) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pcVar1);
        *pcVar1 = cVar9;
      }
      cVar9 = (char)(int)ROUND((float)*(byte *)(param_1 + 0x15a9) * fVar7 +
                               (float)*(byte *)(param_1 + 0x1591) * fVar8);
      if (*(char *)(param_1 + 0xec9) != cVar9) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pcVar1);
        *(char *)(param_1 + 0xec9) = cVar9;
      }
      cVar9 = (char)(int)ROUND((float)*(byte *)(param_1 + 0x15aa) * fVar7 +
                               (float)*(byte *)(param_1 + 0x1592) * fVar8);
      if (*(char *)(param_1 + 0xeca) != cVar9) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pcVar1);
        *(char *)(param_1 + 0xeca) = cVar9;
      }
      pfVar12 = (float *)(param_1 + 0xed8);
      fVar4 = *(float *)(param_1 + 0x15ac) * fVar7 + *(float *)(param_1 + 0x1594) * fVar8;
      if (fVar4 != *pfVar12) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pfVar12);
        *pfVar12 = fVar4;
      }
      pfVar12 = (float *)(param_1 + 0xedc);
      fVar4 = *(float *)(param_1 + 0x15b0) * fVar7 + *(float *)(param_1 + 0x1598) * fVar8;
      if (fVar4 != *pfVar12) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pfVar12);
        *pfVar12 = fVar4;
      }
      pfVar12 = (float *)(param_1 + 0xee4);
      fVar4 = *(float *)(param_1 + 0x15b4) * fVar7 + *(float *)(param_1 + 0x159c) * fVar8;
      if (fVar4 != *pfVar12) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pfVar12);
        *pfVar12 = fVar4;
      }
      pfVar12 = (float *)(param_1 + 0xf00);
      fVar4 = *(float *)(param_1 + 0x15b8) * fVar7 + *(float *)(param_1 + 0x15a0) * fVar8;
      if (fVar4 != *pfVar12) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pfVar12);
        *pfVar12 = fVar4;
      }
      fVar4 = *(float *)(param_1 + 0x15bc);
      if (fVar4 <= 0.0) {
        fVar4 = *(float *)(DAT_1059565c + 0x2c) * 1.7320508;
      }
      fVar5 = *(float *)(param_1 + 0x15a4);
      if (!(NAN(fVar5) || fVar5 < 0.0 == (fVar5 == 0.0))) {
        fVar5 = *(float *)(DAT_1059565c + 0x2c) * 1.7320508;
      }
      pfVar12 = (float *)(param_1 + 0xee0);
      if (fVar5 * fVar8 + fVar4 * fVar7 != *pfVar12) {
        (*(code *)**(undefined4 **)(param_1 + 0xeb8))(pfVar12);
        *pfVar12 = fVar7;
        return;
      }
    }
  }
  return;
}



undefined4 FUN_10063030(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1016d050(iVar3);
      if (((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 != '\0')) &&
         (cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar3), cVar1 != '\0')) {
        FUN_10061c90();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_10503500 + 0x14));
  }
  return 1;
}



void __fastcall FUN_100630a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  *param_1 = &PTR_FUN_103d0084;
  param_1[1] = &PTR_FUN_103cffd4;
  param_1[2] = &PTR_LAB_103cff98;
  param_1[3] = &PTR_LAB_103cff80;
  param_1[0x176] = &PTR_FUN_103cff78;
  uVar2 = param_1[0x494];
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *puVar1;
  }
  FUN_1009bac0(uVar5);
  iVar6 = 0;
  do {
    if (param_1 == (undefined4 *)(&DAT_10540750)[iVar6]) {
      (&DAT_10540750)[iVar6] = 0;
    }
    else if ((undefined4 *)(&DAT_10540750)[iVar6] != (undefined4 *)0x0) {
      FUN_1001f810(param_1);
    }
    if (*(char *)((int)param_1 + iVar6 + 0x1254) != '\0') {
      piVar4 = (int *)FUN_100d80e0(iVar6);
      piVar4[1] = 0;
      *(undefined1 *)(piVar4 + 0xb) = 0;
      *(undefined1 *)(piVar4 + 0xd) = 0;
      piVar4[6] = 0;
      if ((float)piVar4[9] != -1.0) {
        (**(code **)(piVar4[7] + 4))(piVar4 + 9);
        piVar4[9] = -0x40800000;
      }
      iVar3 = *piVar4;
      if (iVar3 != 0) {
        FUN_100d72b0();
        FUN_10046ec0(iVar3);
      }
      *piVar4 = 0;
      *(undefined1 *)((int)param_1 + iVar6 + 0x1254) = 0;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  param_1[0x4fd] = 0;
  if (-1 < (int)param_1[0x4fc]) {
    if (param_1[0x4fa] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x4fa]);
      param_1[0x4fa] = 0;
    }
    param_1[0x4fb] = 0;
  }
  iVar6 = param_1[0x4fa];
  param_1[0x4fe] = iVar6;
  if (-1 < (int)param_1[0x4fc]) {
    if (iVar6 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar6);
      param_1[0x4fa] = 0;
    }
    param_1[0x4fb] = 0;
  }
  if (param_1[0x4e1] != 0) {
    FUN_101314b0();
  }
  param_1[0x4c6] = &PTR_LAB_103cf818;
  param_1[0x499] = 0;
  if (-1 < (int)param_1[0x498]) {
    if (param_1[0x496] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x496]);
      param_1[0x496] = 0;
    }
    param_1[0x497] = 0;
  }
  iVar6 = param_1[0x496];
  param_1[0x49a] = iVar6;
  if (-1 < (int)param_1[0x498]) {
    if (iVar6 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar6);
      param_1[0x496] = 0;
    }
    param_1[0x497] = 0;
  }
  param_1[0x480] = &PTR_FUN_103cc530;
  *(undefined2 *)(param_1 + 0x484) = 0;
  *(undefined2 *)((int)param_1 + 0x120e) = 0;
  FUN_10046ec0(param_1[0x488]);
  FUN_10046ec0(param_1[0x485]);
  if (param_1[0x482] != 0) {
    FUN_10046ec0(param_1[0x482] + -4);
  }
  param_1[0x482] = 0;
  param_1[0x480] = &PTR_LAB_103c93a0;
  param_1[0x472] = &PTR_FUN_103c96f4;
  *(undefined2 *)(param_1 + 0x476) = 0;
  *(undefined2 *)((int)param_1 + 0x11d6) = 0;
  FUN_10046ec0(param_1[0x47a]);
  FUN_10046ec0(param_1[0x477]);
  if (param_1[0x474] != 0) {
    FUN_10046ec0(param_1[0x474] + -4);
  }
  param_1[0x474] = 0;
  param_1[0x472] = &PTR_LAB_103c93a0;
  param_1[0x434] = &PTR_FUN_103cf804;
  FUN_10062840();
  FUN_10044ec0();
  return;
}



undefined1 FUN_10063370(void)

{
  return 0;
}



float10 FUN_100633a0(void)

{
  return (float10)1;
}



void __fastcall FUN_10063470(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float10 fVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 uStack_35;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  piVar4 = param_1;
  iStack_34 = iVar2;
  if (((*(char *)((int)param_1 + 0x11f) == '\0') ||
      (iVar3 = (**(code **)(*param_1 + 0x3e4))(), iVar3 != 4)) ||
     ((piVar4 = (int *)(**(code **)(*param_1 + 1000))(), piVar4 != (int *)0x0 &&
      (cVar1 = (**(code **)(*piVar4 + 0x220))(), cVar1 != '\0')))) {
    if (piVar4 != (int *)0x0) {
      iVar3 = piVar4[0x14];
      iVar6 = FUN_100d80e0(0xffffffff);
      *(int *)(iVar6 + 8) = iVar3;
      if (((*(char *)((int)piVar4 + 0x11f) == '\0') && (((uint)piVar4[0x2e] >> 2 & 1) != 0)) &&
         (iVar3 = FUN_1005f580(), iVar3 == 0)) {
        iVar3 = (**(code **)(*piVar4 + 0x3f8))();
        if (*(char *)(iVar2 + 0x1254 + (int)param_1) == '\0') {
          FUN_10063030(&uStack_35);
          if (iVar3 == 0) {
            iVar6 = piVar4[0x14];
            fVar14 = 0.0;
            fVar13 = 0.0;
            fVar12 = 0.0;
            iVar3 = 0;
          }
          else {
            fVar10 = (float10)(**(code **)(*piVar4 + 0x404))();
            fVar14 = (float)fVar10;
            fVar10 = (float10)(**(code **)(*piVar4 + 0x400))(fVar14);
            fVar13 = (float)fVar10;
            fVar10 = (float10)(**(code **)(*piVar4 + 0x3fc))(fVar13);
            iVar6 = piVar4[0x14];
            fVar12 = (float)fVar10;
          }
          FUN_100d80e0(0xffffffff,iVar6,iVar3,fVar12,fVar13,fVar14);
          FUN_1005dc60(iVar6,iVar3,fVar12,fVar13,fVar14);
          *(undefined1 *)(iVar2 + 0x1254 + (int)param_1) = 1;
        }
        goto LAB_10063546;
      }
    }
  }
  else {
    piVar4 = (int *)0x0;
  }
  if (*(char *)(iVar2 + 0x1254 + (int)param_1) != '\0') {
    piVar5 = (int *)FUN_100d80e0(0xffffffff);
    piVar5[1] = 0;
    *(undefined1 *)(piVar5 + 0xb) = 0;
    if (((char)piVar5[0xd] == '\0') && (piVar5[6] == 0)) {
      fVar10 = (float10)FUN_100d51e0();
      if ((float10)(float)piVar5[9] < fVar10) {
        iVar2 = *piVar5;
        if (iVar2 != 0) {
          FUN_100d72b0();
          FUN_10046ec0(iVar2);
        }
        *piVar5 = 0;
      }
      iVar2 = iStack_34;
    }
    *(undefined1 *)(iVar2 + 0x1254 + (int)param_1) = 0;
  }
LAB_10063546:
  if (piVar4 == (int *)0x0) {
    return;
  }
  if (((((float)piVar4[0x3a0] == DAT_105ebd0c) && ((float)piVar4[0x3a1] == DAT_105ebd10)) &&
      ((float)piVar4[0x3a2] == DAT_105ebd14)) || (cVar1 = FUN_10019750(), cVar1 == '\0')) {
    FUN_1001e350(&iStack_c,&iStack_18,&iStack_24);
    pfVar7 = (float *)(**(code **)(param_1[1] + 4))();
    fStack_30 = *pfVar7 + (float)param_1[0x33];
    fStack_2c = (float)param_1[0x34] + pfVar7[1];
    fStack_28 = (float)param_1[0x35] + pfVar7[2];
  }
  else {
    fStack_30 = (float)piVar4[0x3a0];
    fStack_2c = (float)piVar4[0x3a1];
    fStack_28 = (float)piVar4[0x3a2];
    iStack_c = piVar4[0x3a3];
    iStack_8 = piVar4[0x3a4];
    iStack_4 = piVar4[0x3a5];
    iStack_18 = piVar4[0x3a9];
    iStack_14 = piVar4[0x3aa];
    iStack_10 = piVar4[0x3ab];
    iStack_24 = piVar4[0x3a6];
    iStack_20 = piVar4[0x3a7];
    iStack_1c = piVar4[0x3a8];
  }
  uVar8 = (**(code **)(*piVar4 + 0x3f8))();
  fVar10 = (float10)(**(code **)(*piVar4 + 0x404))(uVar8);
  fVar14 = (float)fVar10;
  fVar10 = (float10)(**(code **)(*piVar4 + 0x400))(fVar14);
  fVar13 = (float)fVar10;
  uVar9 = (**(code **)(*piVar4 + 0x408))(fVar13);
  fVar10 = (float10)(**(code **)(*piVar4 + 0x3fc))(uVar9);
  fVar12 = (float)fVar10;
  piVar4 = &iStack_24;
  piVar5 = &iStack_18;
  piVar11 = &iStack_c;
  pfVar7 = &fStack_30;
  FUN_100d80e0(0xffffffff,pfVar7,piVar11,piVar5,piVar4,fVar12);
  FUN_1005f5c0(pfVar7,piVar11,piVar5,piVar4,fVar12,uVar9,fVar13,fVar14,uVar8);
  return;
}



void __fastcall FUN_100637b0(int *param_1)

{
  (**(code **)(*param_1 + 0x438))();
  (**(code **)(*param_1 + 0x460))();
  FUN_1001dca0();
  FUN_10062ef0();
  if ((*(char *)((int)param_1 + 0x11f) < '\x01') && ((*(byte *)(param_1 + 0x32) & 1) == 0)) {
    FUN_1004a5f0();
    param_1[0x3d9] = (int)-(float)param_1[0x1a];
  }
  return;
}



undefined4 __fastcall FUN_10063800(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_2c [44];
  
  if (((param_1 == (int *)0x0) || (cVar2 = (**(code **)(*param_1 + 0x220))(), cVar2 == '\0')) ||
     ((char)param_1[0x501] == '\0')) {
    FUN_1004eda0(local_2c);
    iVar1 = *param_1;
    uVar3 = (**(code **)(iVar1 + 0x2c))(local_2c);
    uVar3 = (**(code **)(*param_1 + 0x368))(uVar3);
    (**(code **)(iVar1 + 0x494))(uVar3);
  }
  else {
    uVar4 = 0;
    uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1610(".\\c_baseplayer.cpp",0x825,param_1,uVar3,uVar4);
    FUN_10063470();
    FUN_10062ef0();
    FUN_100a16c0();
  }
  FUN_10044ac0();
  cVar2 = (**(code **)(*param_1 + 0x220))();
  if ((cVar2 != '\0') && ((char)param_1[0x501] != '\0')) {
    FUN_10060350();
  }
  if ((((uint)param_1[0x2e] >> 3 & 1) == 0) && (cVar2 = FUN_10049bf0(), cVar2 == '\0')) {
    return 1;
  }
  (**(code **)(*param_1 + 0x19c))();
  return 1;
}



void __thiscall FUN_100638f0(int param_1,char param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 + 0x1588);
  if (uVar3 != 0xffffffff) {
    piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4);
    if (((piVar1 != (int *)0x0) && (piVar1[1] == uVar3 >> 0xc)) && (*piVar1 != 0)) {
      uVar3 = *(uint *)(param_1 + 0x1588);
      if (((uVar3 == 0xffffffff) ||
          (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
         || (piVar1[1] != uVar3 >> 0xc)) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar1;
      }
      *(undefined4 *)(param_1 + 0x1594) = *(undefined4 *)(param_1 + 0xed8);
      *(undefined4 *)(param_1 + 0x1598) = *(undefined4 *)(param_1 + 0xedc);
      *(undefined4 *)(param_1 + 0x1590) = *(undefined4 *)(param_1 + 0xec8);
      *(undefined4 *)(param_1 + 0x159c) = *(undefined4 *)(param_1 + 0xee4);
      *(undefined4 *)(param_1 + 0x15a0) = *(undefined4 *)(param_1 + 0xf00);
      *(undefined4 *)(param_1 + 0x15a4) = *(undefined4 *)(param_1 + 0xee0);
      *(undefined4 *)(param_1 + 0x15a8) = *(undefined4 *)(iVar4 + 0x5e8);
      *(undefined4 *)(param_1 + 0x15ac) = *(undefined4 *)(iVar4 + 0x5f8);
      *(undefined4 *)(param_1 + 0x15b0) = *(undefined4 *)(iVar4 + 0x5fc);
      *(undefined4 *)(param_1 + 0x15b4) = *(undefined4 *)(iVar4 + 0x604);
      *(undefined4 *)(param_1 + 0x15b8) = *(undefined4 *)(iVar4 + 0x620);
      *(undefined4 *)(param_1 + 0x15bc) = *(undefined4 *)(iVar4 + 0x600);
      if (param_2 == '\0') {
        uVar2 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      }
      else {
        uVar2 = 0xbf800000;
      }
      *(undefined4 *)(param_1 + 0x158c) = uVar2;
      FUN_100622a0(iVar4 + 0x5d8);
      FUN_10062ef0();
    }
  }
  return;
}



undefined4 * __fastcall FUN_10063a20(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_103d05c0;
  param_1[0x23] = &PTR_FUN_103cc564;
  param_1[0x25] = 0;
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)((int)param_1 + 0x9a) = 0;
  *(undefined2 *)(param_1 + 0x27) = 0;
  *(undefined2 *)((int)param_1 + 0x9e) = 0x10;
  FUN_1004ae50(4);
  param_1[0x2c] = 0;
  param_1[0x29] = 0;
  param_1[0x2d] = "CPlayerLocalData::m_iv_vecPunchAngle";
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 1;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x23] = &PTR_FUN_103cc7dc;
  FUN_10047630(1);
  param_1[0x2e] = &PTR_FUN_103cc564;
  param_1[0x30] = 0;
  *(undefined2 *)(param_1 + 0x31) = 0;
  *(undefined2 *)((int)param_1 + 0xc6) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined2 *)((int)param_1 + 0xca) = 0x10;
  FUN_1004ae50(4);
  param_1[0x37] = 0;
  param_1[0x34] = 0;
  param_1[0x38] = "CPlayerLocalData::m_iv_vecPunchAngleVel";
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x35) = 1;
  *(undefined1 *)((int)param_1 + 0xd5) = 0;
  param_1[0x33] = 0;
  param_1[0x36] = 0;
  param_1[0x2e] = &PTR_FUN_103cc7dc;
  FUN_10047630(1);
  param_1[0x3a] = &PTR_FUN_103cff6c;
  param_1[0x40] = &PTR_LAB_103cfd90;
  param_1[0x53] = &PTR_FUN_103cf884;
  (**(code **)(param_1[0x23] + 4))(param_1 + 0x18,2);
  (**(code **)(param_1[0x2e] + 4))(param_1 + 0x1b,2);
  param_1[0x11] = 0;
  return param_1;
}



undefined4 __thiscall FUN_10063b30(undefined4 param_1,byte param_2)

{
  FUN_100630a0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10063b50(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  
  piVar6 = (int *)(param_1 + -8);
  if (((piVar6 != (int *)0x0) && (cVar1 = (**(code **)(*piVar6 + 0x220))(), cVar1 != '\0')) &&
     (*(char *)(param_1 + 0x13fc) != '\0')) {
    FUN_10047360(1);
  }
  FUN_1003d330(param_2);
  if (((piVar6 != (int *)0x0) && (cVar1 = (**(code **)(*piVar6 + 0x220))(), cVar1 != '\0')) &&
     (*(char *)(param_1 + 0x13fc) != '\0')) {
    iVar8 = *(int *)(param_1 + 0x13f4);
    if (iVar8 == 0) {
      (**(code **)(*DAT_1054ca18 + 0x94))(param_1 + 0xf08,param_1 + 0xf28);
    }
    iVar2 = FUN_10211ef0();
    iVar2 = *(int *)(iVar2 + 4);
    iVar7 = 0;
    if (-1 < iVar2) {
      piVar6 = (int *)(param_1 + 0x128c);
      do {
        iVar3 = FUN_10013350(iVar7);
        if (*piVar6 < iVar3) {
          uVar9 = 0;
          uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
          FUN_100a1570(".\\c_baseplayer.cpp",0x391,iVar8,uVar4,uVar9);
          iVar3 = FUN_101946f0(iVar7);
          if ((iVar3 == 0) || ((*(byte *)(iVar3 + 0x17c) & 0x40) == 0)) {
            pcVar10 = "CHudHistoryResource";
            FUN_100f1010(0xffffffff,"CHudHistoryResource");
            iVar3 = FUN_100f1bb0(pcVar10);
            if (iVar3 != 0) {
              iVar3 = FUN_10013350(iVar7);
              uVar5 = iVar3 - *piVar6 >> 0x1f;
              FUN_100ef390(1,iVar7,(iVar3 - *piVar6 ^ uVar5) - uVar5);
            }
          }
          FUN_100a16c0();
        }
        iVar7 = iVar7 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar7 <= iVar2);
    }
    uVar9 = 0;
    uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_baseplayer.cpp",0x3a4,iVar8,uVar4,uVar9);
    FUN_10096270(param_1 + 0x1050);
    FUN_100a16c0();
    uVar5 = *(uint *)(param_1 + 0x1580);
    if (((uVar5 == 0xffffffff) ||
        (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar5 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0)) ||
       (piVar6[1] != uVar5 >> 0xc)) {
      iVar8 = 0;
    }
    else {
      iVar8 = *piVar6;
    }
    uVar5 = *(uint *)(param_1 + 0xefc);
    if (((uVar5 == 0xffffffff) ||
        (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar5 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0)) ||
       (piVar6[1] != uVar5 >> 0xc)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *piVar6;
    }
    if (iVar2 != iVar8) {
      FUN_100638f0(param_2 == 0);
    }
  }
  return;
}



undefined4 * __fastcall FUN_10063d70(undefined4 *param_1)

{
  FUN_10044db0();
  *param_1 = &PTR_FUN_103d0084;
  param_1[1] = &PTR_FUN_103cffd4;
  param_1[2] = &PTR_LAB_103cff98;
  param_1[3] = &PTR_LAB_103cff80;
  param_1[0x176] = &PTR_FUN_103cff78;
  param_1[0x3ae] = &PTR_FUN_103cfd6c;
  param_1[0x3c1] = 0xffffffff;
  FUN_10063a20();
  param_1[0x3c3] = &PTR_LAB_103d05d0;
  param_1[0x433] = 0xffffffff;
  param_1[0x434] = &PTR_FUN_103cf804;
  param_1[0x455] = 0xffffffff;
  param_1[0x456] = 0xffffffff;
  param_1[0x457] = 0xffffffff;
  param_1[0x458] = 0xffffffff;
  param_1[0x459] = 0xffffffff;
  param_1[0x45e] = 0xffffffff;
  param_1[0x45f] = 0xffffffff;
  param_1[0x468] = 0xffffffff;
  param_1[0x471] = 0xffffffff;
  param_1[0x472] = &PTR_FUN_103c96f4;
  param_1[0x474] = 0;
  *(undefined2 *)(param_1 + 0x475) = 0;
  *(undefined2 *)((int)param_1 + 0x11d6) = 0;
  *(undefined2 *)(param_1 + 0x476) = 0;
  *(undefined2 *)((int)param_1 + 0x11da) = 0x10;
  FUN_10037330(4);
  param_1[0x47b] = 0;
  param_1[0x478] = 0;
  param_1[0x47c] = "C_BasePlayer::m_HeightAboveElevatorHistory";
  param_1[0x473] = 0;
  *(undefined1 *)(param_1 + 0x479) = 1;
  *(undefined1 *)((int)param_1 + 0x11e5) = 0;
  param_1[0x477] = 0;
  param_1[0x47a] = 0;
  param_1[0x472] = &PTR_FUN_103c97b8;
  FUN_100354c0(1);
  param_1[0x47e] = 0xffffffff;
  param_1[0x47f] = 0xffffffff;
  param_1[0x480] = &PTR_FUN_103cc530;
  param_1[0x482] = 0;
  *(undefined2 *)(param_1 + 0x483) = 0;
  *(undefined2 *)((int)param_1 + 0x120e) = 0;
  *(undefined2 *)(param_1 + 0x484) = 0;
  *(undefined2 *)((int)param_1 + 0x1212) = 0x10;
  FUN_1004ae50(4);
  param_1[0x489] = 0;
  param_1[0x486] = 0;
  param_1[0x48a] = "C_BasePlayer::m_iv_vecViewOffset";
  param_1[0x481] = 0;
  *(undefined1 *)(param_1 + 0x487) = 1;
  *(undefined1 *)((int)param_1 + 0x121d) = 0;
  param_1[0x485] = 0;
  param_1[0x488] = 0;
  param_1[0x480] = &PTR_FUN_103cc7a8;
  FUN_10047630(1);
  param_1[0x494] = 0xffffffff;
  param_1[0x496] = 0;
  param_1[0x497] = 0;
  param_1[0x498] = 0;
  param_1[0x499] = 0;
  param_1[0x49a] = 0;
  param_1[0x4c6] = &PTR_LAB_103cf818;
  param_1[0x4c7] = 0;
  param_1[0x4c8] = 0;
  param_1[0x4c9] = 0;
  param_1[0x4ca] = 0;
  param_1[0x4cb] = 0;
  param_1[0x4cf] = 0;
  param_1[0x4cc] = 0;
  *(undefined1 *)(param_1 + 0x4d0) = 0;
  param_1[0x4cd] = 0;
  param_1[0x4d1] = 0;
  param_1[0x4ce] = 0;
  param_1[0x4d2] = 0;
  param_1[0x4d3] = 0;
  *(undefined2 *)(param_1 + 0x4d4) = 0;
  *(undefined2 *)((int)param_1 + 0x1352) = 0;
  *(undefined1 *)(param_1 + 0x4d5) = 0;
  param_1[0x4d6] = 0;
  param_1[0x4d7] = 0;
  param_1[0x4e1] = 0;
  param_1[0x4d8] = 0;
  param_1[0x4d9] = 0;
  param_1[0x4da] = 0;
  param_1[0x4db] = 0;
  param_1[0x4df] = 0xbf800000;
  param_1[0x4e0] = 0;
  param_1[0x4fa] = 0;
  param_1[0x4fb] = 0;
  param_1[0x4fc] = 0;
  param_1[0x4fd] = 0;
  param_1[0x4fe] = 0;
  param_1[0x500] = 0xffffffff;
  param_1[0x503] = 0x3f800000;
  param_1[0x52e] = 0x3f800000;
  param_1[0x502] = 0;
  param_1[0x504] = 100;
  param_1[0x505] = 100;
  param_1[0x506] = 100;
  param_1[0x507] = 0x4b;
  *(undefined1 *)(param_1 + 0x50a) = 0;
  *(undefined1 *)(param_1 + 0x508) = 0;
  param_1[0x509] = 0;
  param_1[0x52a] = 0;
  param_1[0x52b] = 0;
  *(undefined2 *)(param_1 + 0x52c) = 0;
  param_1[0x52d] = 0;
  param_1[0x52f] = 100;
  param_1[0x530] = 100;
  param_1[0x531] = 100;
  param_1[0x532] = 0x4b;
  *(undefined1 *)(param_1 + 0x535) = 0;
  *(undefined1 *)(param_1 + 0x533) = 0;
  param_1[0x534] = 0;
  param_1[0x555] = 0;
  param_1[0x556] = 0;
  *(undefined2 *)(param_1 + 0x557) = 0;
  param_1[0x55e] = 0xffffffff;
  param_1[0x55f] = 0xffffffff;
  param_1[0x560] = 0xffffffff;
  FUN_10061af0();
  FUN_1004eed0(param_1 + 0x33,param_1 + 0x480,2,0);
  FUN_1004eed0(param_1 + 0x47d,param_1 + 0x472,2,0);
  param_1[0x45e] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x495) = 0;
  param_1[0x494] = 0xffffffff;
  param_1[0x4ec] = 0xc2c80000;
  param_1[0x45d] = 0;
  param_1[0x3c2] = 0;
  *(undefined1 *)(param_1 + 0x491) = 0;
  *(undefined1 *)(param_1 + 0x4de) = 1;
  FUN_1001e6a0();
  param_1[0x4e9] = 0;
  param_1[0x4ea] = 0;
  param_1[0x4eb] = 0;
  param_1[0x4ec] = 0;
  param_1[0x4ff] = 0xffffffff;
  param_1[0x4f5] = 0;
  param_1[0x446] = 0x3f800000;
  param_1[0x4f6] = 0;
  *(undefined1 *)(param_1 + 0x4f7) = 0;
  *(undefined1 *)(param_1 + 0x501) = 0;
  param_1[0x45c] = 0;
  *(undefined1 *)(param_1 + 0x3ac) = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10064210(void)

{
  if ((_DAT_105423a0 & 1) == 0) {
    _DAT_105423a0 = _DAT_105423a0 | 1;
    FUN_100d4850(&DAT_10542328,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10542364,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_10542364,1,"DT_BaseToggle");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10064290(void)

{
  if ((_DAT_10542498 & 1) == 0) {
    _DAT_10542498 = _DAT_10542498 | 1;
    FUN_100d4850(&DAT_105423a8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105423e4,"baseclass",0,0,PTR_DAT_10500408,FUN_100d47f0);
    FUN_10156870(&DAT_10542420,"m_glowEntity",0x5d8,4,FUN_10156900);
    FUN_101568a0(&DAT_1054245c,"m_usable",0x5dc,1);
  }
  FUN_100d4520(&DAT_105423e4,3,"DT_BaseButton");
  return 1;
}



uint __fastcall FUN_10064330(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x154))();
  if (iVar1 == 0) {
    uVar2 = FUN_1026b030();
    return uVar2;
  }
  uVar2 = FUN_1026b030();
  return uVar2 | 0x210;
}



float10 __thiscall FUN_10064440(int *param_1,int param_2,float param_3,float param_4)

{
  char cVar1;
  float10 fVar2;
  
  cVar1 = FUN_10047250();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x1d4))();
    if (cVar1 == '\0') {
      return (float10)(param_3 - param_4);
    }
  }
  if (param_2 == 0) {
    fVar2 = (float10)param_3;
  }
  else {
    fVar2 = (float10)FUN_1005e180();
  }
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x158))();
  if (cVar1 == '\0') {
    fVar2 = (float10)*(float *)(PTR_DAT_10503500 + 0x20) *
            (float10)*(float *)(PTR_DAT_10503500 + 0x1c) +
            (float10)(float)(fVar2 - (float10)param_4);
  }
  else {
    fVar2 = (float10)(float)(fVar2 - (float10)param_4);
  }
  if (fVar2 < (float10)0) {
    return (float10)0;
  }
  return fVar2;
}



void FUN_10064510(float *param_1,char param_2)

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
  int iVar13;
  float *pfVar14;
  int iVar15;
  float10 fVar16;
  float10 fVar17;
  float fStack_28;
  
  iVar15 = 0;
  if ((param_1 != (float *)0x0) && (iVar15 = FUN_1005ea90(param_1), iVar15 == -1)) {
    iVar15 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  }
  iVar13 = (**(code **)(*DAT_10595358 + 0x30))(iVar15);
  fVar16 = (float10)fptan((float10)*(float *)(iVar13 + 0x24) * (float10)0.008726646259971648);
  fVar17 = (float10)fptan((float10)*(float *)(iVar13 + 0x28) * (float10)0.008726646259971648);
  fVar1 = (float)(fVar16 / fVar17);
  fVar2 = *param_1 - *(float *)(iVar13 + 0x2c);
  fVar3 = param_1[1] - *(float *)(iVar13 + 0x30);
  fVar4 = param_1[2] - *(float *)(iVar13 + 0x34);
  pfVar14 = (float *)FUN_10177280(iVar15);
  fVar11 = *pfVar14 * fVar2 + pfVar14[2] * fVar4 + pfVar14[1] * fVar3;
  pfVar14 = (float *)FUN_101772a0(iVar15);
  fVar12 = *pfVar14 * fVar2 + pfVar14[2] * fVar4 + pfVar14[1] * fVar3;
  pfVar14 = (float *)FUN_10177290(iVar15);
  fStack_28 = *pfVar14 * fVar2 + pfVar14[2] * fVar4 + pfVar14[1] * fVar3;
  if (param_2 == '\0') {
    fStack_28 = fStack_28 * fVar1;
    fVar12 = fVar1 * fVar12;
  }
  else if (fVar1 == 0.0) {
    fVar12 = 0.0;
    fStack_28 = 0.0;
  }
  else {
    fStack_28 = (1.0 / fVar1) * fStack_28;
    fVar12 = (1.0 / fVar1) * fVar12;
  }
  pfVar14 = (float *)FUN_10177280(iVar15);
  fVar1 = *pfVar14;
  fVar2 = pfVar14[1];
  fVar3 = pfVar14[2];
  pfVar14 = (float *)FUN_101772a0(iVar15);
  fVar4 = *pfVar14;
  fVar5 = pfVar14[1];
  fVar6 = pfVar14[2];
  pfVar14 = (float *)FUN_10177290(iVar15);
  fVar7 = pfVar14[1];
  fVar8 = pfVar14[2];
  fVar9 = *(float *)(iVar13 + 0x30);
  fVar10 = *(float *)(iVar13 + 0x34);
  *param_1 = *(float *)(iVar13 + 0x2c) + *pfVar14 * fStack_28 + fVar4 * fVar12 + fVar11 * fVar1;
  param_1[1] = fVar9 + fVar7 * fStack_28 + fVar5 * fVar12 + fVar2 * fVar11;
  param_1[2] = fVar8 * fStack_28 + fVar12 * fVar6 + fVar11 * fVar3 + fVar10;
  return;
}



void __thiscall
FUN_100647a0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined1 auStack_40 [64];
  
  if (((param_4 == 0xf) || (param_4 == 0x138c)) &&
     (iVar3 = (**(code **)(*param_1 + 0x344))(), iVar3 != 0)) {
    FUN_101a2600();
    uVar4 = (**(code **)(*param_1 + 0x2c))(0,0);
    (**(code **)(*param_1 + 0x344))(param_5,uVar4);
    uVar4 = FUN_10048000();
    FUN_1015ea50(auStack_40,uVar4);
    FUN_101a22e0();
    return;
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0x344))();
  if (piVar5 == (int *)0x0) {
    return;
  }
  cVar2 = (**(code **)(*piVar5 + 0x220))();
  if (cVar2 == '\0') {
    return;
  }
  uVar7 = 0;
  uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1610(".\\c_baseviewmodel.cpp",0x90,piVar5,uVar4,uVar7);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x390))();
  if (piVar5 == (int *)0x0) goto LAB_10064967;
  iVar3 = *DAT_1054ca7c;
  uVar4 = FUN_100a85f0(&DAT_103d0e40,param_4);
  uVar4 = (**(code **)(*piVar5 + 0x4bc))("AnimationEvents",uVar4);
  (**(code **)(iVar3 + 0x28))(DAT_1054ca7c,4,"Weapons",uVar4);
  cVar2 = (**(code **)(*piVar5 + 0x520))(param_1,param_2,param_3,param_4,param_5);
  if (cVar2 != '\0') goto LAB_10064967;
  uVar4 = FUN_10016070();
  piVar5 = (int *)FUN_1000ea00(uVar4);
  if (piVar5 == (int *)0x0) {
LAB_10064931:
    bVar1 = false;
  }
  else {
    fVar6 = (float10)(**(code **)(*piVar5 + 0x464))();
    iVar3 = (**(code **)(*piVar5 + 0x468))();
    bVar1 = true;
    if ((float)fVar6 == (float)iVar3) goto LAB_10064931;
  }
  if ((param_4 != 0x14) ||
     ((iVar3 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(0xffffffff), iVar3 == 0 && (!bVar1))))
  {
    FUN_1003e600(param_2,param_3,param_4,param_5);
  }
LAB_10064967:
  FUN_100a16c0();
  return;
}



void __thiscall FUN_10064980(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  FUN_100348c0(param_2);
  piVar2 = (int *)(**(code **)(*param_1 + 0x344))();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x220))();
    if (cVar1 != '\0') {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x390))();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x554))(param_1,param_2);
      }
    }
  }
  return;
}



undefined1 __thiscall FUN_100649e0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  float fVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *unaff_EBX;
  int iVar9;
  undefined4 unaff_EBP;
  float10 fVar10;
  float10 fVar11;
  undefined4 uStack_14;
  int *local_10;
  float fStack_c;
  int *piStack_4;
  
  iVar9 = 0;
  if ((param_1[0x234] == 0) && (iVar5 = (**(code **)(param_1[1] + 0x20))(), iVar5 != 0)) {
    FUN_10036090();
  }
  local_10 = (int *)param_1[0x234];
  if ((local_10 == (int *)0x0) || (*local_10 == 0)) {
    local_10 = (int *)0x0;
  }
  uVar3 = FUN_1003d0a0(param_2);
  uStack_14 = (float)CONCAT13(uVar3,(undefined3)uStack_14);
  if (local_10 != (int *)0x0) {
    piStack_4 = (int *)(**(code **)(*param_1 + 0x344))();
    if ((piStack_4 == (int *)0x0) || (cVar4 = (**(code **)(*piStack_4 + 0x220))(), cVar4 == '\0')) {
      piStack_4 = (int *)0x0;
    }
    fVar10 = (float10)FUN_10064440(piStack_4,param_2,param_1[0x48]);
    if (fVar10 < (float10)(float)param_1[0x265]) {
      param_1[0x265] = (int)(float)fVar10;
    }
    fStack_c = (float)(fVar10 - (float10)(float)param_1[0x265]);
    param_1[0x265] = (int)(float)fVar10;
    cVar4 = (**(code **)(*DAT_1054ca0c + 0x158))();
    if (cVar4 != '\0') {
      fStack_c = 0.0;
    }
    fVar10 = (float10)(**(code **)(*param_1 + 0x2f0))(local_10,param_1[0x210]);
    fVar11 = fVar10 * (float10)(float)local_10 * (float10)uStack_14 + (float10)(float)param_1[0x266]
    ;
    fVar10 = (float10)1;
    if ((!NAN(fVar10) && !NAN(fVar11)) && fVar10 < fVar11 != (fVar10 == fVar11)) {
      cVar4 = FUN_1003bc20(param_1[0x210]);
      if (cVar4 == '\0') {
        fVar11 = (float10)0.999;
      }
      else {
        fVar11 = (float10)FUN_1036361a();
      }
    }
    uStack_14 = (float)fVar11;
    FUN_10035010((float)fVar11);
    param_1[0x266] = (int)uStack_14;
    iVar5 = FUN_10041c50();
    if (0 < iVar5) {
      iVar5 = FUN_10041c50();
      piVar7 = local_10;
      if (0 < iVar5) {
        do {
          puVar6 = (undefined4 *)FUN_10042440(iVar9);
          fVar10 = (float10)FUN_10064440(fStack_c,piStack_4,*puVar6);
          fVar11 = (float10)(**(code **)(*param_1 + 0x2f0))(piVar7,puVar6[3]);
          fVar11 = fVar11 * (float10)(float)fVar10 * (float10)(float)local_10;
          fVar10 = (float10)1;
          if ((NAN(fVar10) || NAN(fVar11)) || fVar10 < fVar11 == (fVar10 == fVar11)) {
LAB_10064cc3:
            FUN_10042250((float)fVar11);
            iVar5 = puVar6[3];
            if ((iVar5 < 0) || (iVar8 = FUN_10164c80(), iVar8 <= iVar5)) {
              FUN_10042280(0);
              goto LAB_10064e6e;
            }
            uStack_14 = 1.0;
            if (iVar9 != 0) {
              if (iVar9 != 1) goto LAB_10064dd5;
              iVar5 = FUN_10042440(0);
              uStack_14 = 1.0 - *(float *)(iVar5 + 0x14);
              fVar2 = *(float *)(PTR_DAT_10503500 + 0xc) - (float)puVar6[1];
              if (fVar2 <= 0.2) {
                if (fVar2 < 0.0) {
                  fVar2 = 0.0;
                }
              }
              else {
                fVar2 = 0.2;
              }
              if (uStack_14 <= 0.0) {
                FUN_10042280(0);
              }
              else {
                if (fVar2 < 0.2) {
                  fVar2 = (0.2 - fVar2) * 5.0;
                  if (fVar2 <= uStack_14) {
                    uStack_14 = fVar2;
                  }
                  goto LAB_10064dd5;
                }
                FUN_10042280(0);
              }
              goto LAB_10064e72;
            }
            iVar5 = FUN_10042440(3);
            if (*(int *)(iVar5 + 0xc) == 0) {
              FUN_10042280(0);
            }
            uStack_14 = 1.0 - *(float *)(iVar5 + 0x14);
LAB_10064dd5:
            iVar5 = FUN_10165740(puVar6[3]);
            if ((*(byte *)(iVar5 + 0xc) & 2) == 0) {
              fVar10 = (float10)FUN_100350c0(unaff_EBX,puVar6[3]);
              fVar11 = (float10)(float)puVar6[7] * fVar10;
              if (fVar11 < (float10)*(float *)(iVar5 + 0x68)) {
                fVar10 = (float10)1 -
                         ((float10)*(float *)(iVar5 + 0x68) - fVar11) /
                         (float10)*(float *)(iVar5 + 0x68);
              }
              else if ((float10)*(float *)(iVar5 + 0x6c) <= fVar10 - fVar11) {
                fVar10 = (float10)1;
              }
              else {
                fVar10 = (float10)1 -
                         (fVar11 + ((float10)*(float *)(iVar5 + 0x6c) - fVar10)) /
                         (float10)*(float *)(iVar5 + 0x6c);
              }
            }
            else {
              fVar10 = (float10)1;
            }
            FUN_10042280((float)fVar10);
            FUN_10042280((float)puVar6[5] * uStack_14);
          }
          else {
            piVar7 = (int *)param_1[0x234];
            uVar1 = puVar6[3];
            if (piVar7 == (int *)0x0) {
              iVar5 = (**(code **)(param_1[1] + 0x20))();
              if (iVar5 != 0) {
                FUN_10036090();
              }
              piVar7 = (int *)param_1[0x234];
              if (piVar7 != (int *)0x0) goto LAB_10064c3a;
LAB_10064c3f:
              piVar7 = (int *)0x0;
            }
            else {
LAB_10064c3a:
              if (*piVar7 == 0) goto LAB_10064c3f;
            }
            cVar4 = FUN_100350a0(piVar7,uVar1);
            if (cVar4 != '\0') {
              fVar11 = (float10)FUN_1036361a();
              goto LAB_10064cc3;
            }
            iVar5 = FUN_1003a120(puVar6[3]);
            if (((((iVar5 == 0x71f) || (iVar5 == 0x721)) || (iVar5 == 0x728)) ||
                ((iVar5 == 0x72a || (iVar5 == 0x6fd)))) ||
               ((iVar5 == 0x716 || ((iVar5 == 0x6f7 || (iVar5 == 0x710)))))) {
              fVar11 = (float10)1;
              goto LAB_10064cc3;
            }
            FUN_10042280(0);
            FUN_10042250(0x3f7fbe77);
LAB_10064e6e:
            if (iVar9 != 0) {
LAB_10064e72:
              FUN_10041fe0(0xf);
            }
          }
          iVar9 = iVar9 + 1;
          iVar5 = FUN_10041c50();
          if (iVar5 <= iVar9) break;
          piVar7 = unaff_EBX;
        } while( true );
      }
    }
    uVar3 = (char)((uint)unaff_EBP >> 0x18);
  }
  return uVar3;
}



int * __thiscall FUN_10064f30(int *param_1,uint param_2,byte *param_3)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  double dVar13;
  double dVar14;
  undefined *puStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_6c;
  float fStack_68;
  int iStack_64;
  int *piStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  
  if ((char)param_1[0x4e] != '\0') {
    piVar5 = (int *)(**(code **)(param_1[-1] + 0x344))();
    if (((piVar5 == (int *)0x0) || (cVar4 = (**(code **)(*piVar5 + 0x220))(), cVar4 == '\0')) ||
       (cVar4 = (**(code **)(*piVar5 + 0x3a8))(), cVar4 == '\0')) {
      if ((param_2 & 1) != 0) {
        if ((float)*param_3 * 0.003921569 <= 0.0) {
          return (int *)0x0;
        }
        (**(code **)(*DAT_1054ca18 + 0x10))((float)*param_3 * 0.003921569);
        (**(code **)(*param_1 + 0x2c))();
        (**(code **)(*DAT_1054ca18 + 0x18))(&piStack_54);
      }
      piVar5 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
      piStack_54 = piVar5;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))();
      }
      uStack_50 = FUN_10036460();
      (**(code **)(*piVar5 + 0xa0))(0);
      if (iStack_64 != 0) {
        if (param_1[0x263] != param_1[0x259]) {
          param_1[0x263] = param_1[0x259];
        }
        piVar6 = (int *)(**(code **)(param_1[-1] + 0x350))();
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x528))();
        }
        piVar6 = DAT_105c5e5c;
        if (*(int *)(DAT_105424ec + 0x30) != 0) {
          (**(code **)(*DAT_105c5e5c + 100))();
          uVar7 = FUN_10001e60();
          iVar8 = param_1[0x20f];
          fVar12 = (float10)(**(code **)(param_1[-1] + 0x2f0))
                                      (uVar7,iVar8,(double)(float)param_1[0x17f]);
          dVar14 = (double)fVar12;
          dVar13 = (double)fStack_68;
          uVar7 = FUN_1003a0c0();
          (*(code *)*puStack_6c)
                    (DAT_1054ca0c,0x10,
                     "%s: %s(%d), cycle: %.2f cyclerate: %.2f playbackrate: %.2f\n",iStack_80,uVar7,
                     iVar8,dVar13,dVar14);
          iVar11 = 0x11;
          iStack_80 = 0;
          iVar8 = FUN_10041c50();
          if (0 < iVar8) {
            do {
              iVar8 = FUN_10042440(iStack_80);
              cVar4 = FUN_100346d0();
              if (cVar4 == '\0') {
                uStack_78 = 0;
              }
              else {
                uStack_78 = *(undefined4 *)(iVar8 + 8);
              }
              cVar4 = FUN_100346d0();
              if (cVar4 == '\0') {
                fVar1 = 0.0;
              }
              else {
                fVar1 = *(float *)(iVar8 + 4);
              }
              cVar4 = FUN_100346d0();
              if (cVar4 == '\0') {
                fVar2 = 0.0;
              }
              else {
                fVar2 = *(float *)(iVar8 + 0x1c);
              }
              cVar4 = FUN_100346d0();
              if (cVar4 == '\0') {
                puStack_6c = (undefined4 *)0x0;
              }
              else {
                puStack_6c = *(undefined4 **)(iVar8 + 0x14);
              }
              cVar4 = FUN_100346d0();
              if (cVar4 == '\0') {
                fStack_68 = 0.0;
              }
              else {
                fStack_68 = *(float *)(iVar8 + 0xc);
              }
              cVar4 = FUN_100346d0();
              if (cVar4 == '\0') {
                puStack_84 = &DAT_103c55a4;
              }
              else if (*(int *)(iVar8 + 0xc) == 0) {
                puStack_84 = &DAT_103c55a4;
              }
              else {
                puStack_84 = (undefined *)FUN_1003a0c0(*(int *)(iVar8 + 0xc));
              }
              (**(code **)(*DAT_1054ca0c + 0x78))
                        (DAT_1054ca0c,iVar11,
                         "%s(%d), weight: %.2f, cycle: %.2f, fadeouttime: %f order (%d)",puStack_84,
                         fStack_68,(double)(float)puStack_6c,(double)fVar2,(double)fVar1,uStack_78);
              iStack_80 = iStack_80 + 1;
              iVar11 = iVar11 + 1;
              iVar8 = FUN_10041c50();
            } while (iStack_80 < iVar8);
          }
          if (iStack_7c != 0) {
            puStack_84 = (undefined *)0x0;
            iVar8 = FUN_10164ca0();
            if (0 < iVar8) {
              do {
                piVar5 = (int *)FUN_10165860(puStack_84);
                iVar8 = *piVar5;
                puStack_6c = (undefined4 *)(*DAT_1054ca0c + 0x78);
                fVar12 = (float10)FUN_10037c30(puStack_84);
                (*(code *)*puStack_6c)
                          (DAT_1054ca0c,iVar11,"pose_param %s: %f",iVar8 + (int)piVar5,
                           (double)fVar12);
                puStack_84 = (undefined *)((int)puStack_84 + 1);
                iVar11 = iVar11 + 1;
                iVar8 = FUN_10164ca0();
              } while ((int)puStack_84 < iVar8);
            }
          }
          bVar3 = *param_3;
          (**(code **)(*param_1 + 0x2c))(&piStack_58);
          (**(code **)(*DAT_1054ca0c + 0x78))
                    (DAT_1054ca0c,iVar11,"blend=%f, color=%f,%f,%f",(double)(float)puStack_6c,
                     (double)(float)piVar6,(double)(float)piStack_58,(double)(float)piStack_54);
          (**(code **)(*DAT_1054ca0c + 0x78))
                    (DAT_1054ca0c,iVar11 + 1,"GetRenderMode()=%d",
                     *(undefined1 *)((int)param_1 + 0x117));
          (**(code **)(*DAT_1054ca0c + 0x78))
                    (DAT_1054ca0c,iVar11 + 2,"m_nRenderFX=0x%8.8X",
                     *(undefined1 *)((int)param_1 + 0x116));
          FUN_10046840();
          (**(code **)(*DAT_1054ca0c + 0x78))();
          iVar8 = *DAT_1054ca0c;
          pfVar9 = (float *)(**(code **)(*param_1 + 4))();
          iVar10 = (**(code **)(*param_1 + 4))();
          iVar10 = (**(code **)(*param_1 + 4))((double)*(float *)(iVar10 + 8));
          (**(code **)(iVar8 + 0x78))
                    (DAT_1054ca0c,iVar11 + 4,"origin=%f, %f, %f",(double)*pfVar9,
                     (double)*(float *)(iVar10 + 4));
          iVar8 = (**(code **)(*param_1 + 8))();
          fVar1 = *(float *)(iVar8 + 8);
          iVar8 = (**(code **)(*param_1 + 8))();
          fVar2 = *(float *)(iVar8 + 4);
          pfVar9 = (float *)(**(code **)(*param_1 + 8))();
          (**(code **)(*DAT_1054ca0c + 0x78))
                    (DAT_1054ca0c,iVar11 + 5,"angles=%f, %f, %f",(double)*pfVar9,(double)fVar2,
                     (double)fVar1);
          if (((uint)param_1[0x2d] >> 5 & 1) != 0) {
            (**(code **)(*DAT_1054ca0c + 0x78))(DAT_1054ca0c,iVar11 + 6,"EF_NODRAW");
          }
          (**(code **)(*(int *)((float)bVar3 * 0.003921569) + 0x68))();
          piVar5 = piStack_58;
        }
      }
      (**(code **)(*piVar5 + 0xc))();
      (**(code **)(*piVar5 + 4))();
      return piStack_54;
    }
  }
  return (int *)0x0;
}



void __thiscall FUN_10065500(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 uVar14;
  
  FUN_10047360(1);
  iVar5 = FUN_10041c50();
  if (iVar5 != 4) {
    FUN_10043ea0(4);
    iVar5 = 0;
    do {
      FUN_10042440(iVar5);
      FUN_100421c0();
      uVar14 = 0xf;
      FUN_10042440(iVar5);
      FUN_10041fe0(uVar14);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 4);
  }
  if ((*(int *)(DAT_1054257c + 0x30) == 0) ||
     (((*(int *)(param_1 + 0x998) == *(int *)(param_1 + 0x964) &&
       (*(float *)(param_1 + 0x96c) == *(float *)(param_1 + 0x9a0))) &&
      (*(int *)(param_1 + 0x99c) == *(int *)(param_1 + 0x968))))) goto LAB_10065822;
  *(undefined4 *)(param_1 + 0x9a0) = *(undefined4 *)(param_1 + 0x96c);
  *(int *)(param_1 + 0x998) = *(int *)(param_1 + 0x964);
  *(undefined4 *)(param_1 + 0x99c) = *(undefined4 *)(param_1 + 0x968);
  piVar6 = (int *)(**(code **)(*(int *)(param_1 + -8) + 0x344))();
  if ((piVar6 == (int *)0x0) || (cVar4 = (**(code **)(*piVar6 + 0x220))(), cVar4 == '\0')) {
    piVar6 = (int *)0x0;
  }
  fVar11 = (float10)FUN_10064440(piVar6,*(undefined4 *)(PTR_DAT_10503500 + 0xc),0);
  fVar1 = (float)fVar11;
  pfVar7 = (float *)FUN_10042440(*(undefined4 *)(param_1 + 0x968));
  if ((*(int *)(param_1 + 0x8c8) == 0) &&
     (iVar5 = (**(code **)(*(int *)(param_1 + -4) + 0x20))(), iVar5 != 0)) {
    FUN_10036090();
  }
  if ((((*(int **)(param_1 + 0x8c8) == (int *)0x0) || (**(int **)(param_1 + 0x8c8) == 0)) ||
      (fVar2 = pfVar7[3], (int)fVar2 < 0)) || (iVar5 = FUN_10164c80(), iVar5 <= (int)fVar2)) {
switchD_10065770_caseD_6f7:
    bVar3 = false;
  }
  else {
    iVar5 = FUN_1003a120(pfVar7[3]);
    if (iVar5 < 0x6f6) {
      if ((iVar5 == 0x6f5) || (iVar5 == -1)) goto switchD_10065770_caseD_6f7;
    }
    else {
      switch(iVar5) {
      case 0x6f7:
      case 0x6f9:
      case 0x6fb:
      case 0x6fd:
      case 0x6ff:
      case 0x701:
      case 0x70e:
      case 0x710:
      case 0x712:
      case 0x714:
      case 0x716:
      case 0x718:
      case 0x71a:
      case 0x71f:
      case 0x721:
      case 0x728:
      case 0x72a:
        goto switchD_10065770_caseD_6f7;
      }
    }
    bVar3 = true;
  }
  if ((((0 < (int)pfVar7[3]) && (*(int *)(param_1 + 0x968) != 3)) &&
      ((0.0 < pfVar7[5] &&
       (((pfVar7[2] != 2.10195e-44 && (pfVar7[7] < 1.0)) &&
        (cVar4 = FUN_1003bc20(pfVar7[3]), cVar4 == '\0')))))) && (bVar3)) {
    pfVar8 = (float *)FUN_10042440(1);
    pfVar9 = pfVar7;
    pfVar10 = pfVar8;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar10 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
    }
    FUN_10041fe0(1);
    pfVar8[1] = fVar1;
  }
  fVar2 = fVar1;
  if (*(float *)(param_1 + 0x96c) <= fVar1) {
    fVar2 = *(float *)(param_1 + 0x96c);
  }
  if ((pfVar7[3] == *(float *)(param_1 + 0x964)) && (pfVar7[2] != 2.10195e-44)) {
    fVar11 = (float10)FUN_10016a50(*(float *)(param_1 + 0x964));
    fVar12 = ABS((float10)fVar1 - ((float10)*pfVar7 - (float10)pfVar7[7] * fVar11));
    if ((float10)1 <= fVar11) {
      fVar13 = (float10)0.05;
    }
    else {
      fVar13 = (float10)0.5;
    }
    fVar11 = fVar12 / fVar11;
    if (((fVar11 < (float10)1) && (fVar12 < (float10)0.5)) &&
       ((fVar11 < fVar13 && (cVar4 = FUN_10047250(), cVar4 != '\0')))) goto LAB_10065822;
  }
  FUN_10042250(0);
  *(undefined4 *)(param_1 + 0x910) = 0xbc23d70a;
  FUN_10042220(*(undefined4 *)(param_1 + 0x964));
  pfVar7[6] = *(float *)(param_1 + 0x5f8);
  FUN_10042280(0x3f800000);
  FUN_10041fe0(*(undefined4 *)(param_1 + 0x968));
  pfVar7[4] = 0.0;
  *pfVar7 = fVar2;
  *(undefined4 *)(param_1 + 0x988) = *(undefined4 *)(param_1 + 0x960);
LAB_10065822:
  FUN_1003d330(param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10065890(void)

{
  if ((_DAT_1054283c & 1) == 0) {
    _DAT_1054283c = _DAT_1054283c | 1;
    FUN_100d4850(&DAT_105425a8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105425e4,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4850(&DAT_10542620,"m_nHaloIndex",0x5d8,4,0,0);
    FUN_100d4850(&DAT_1054265c,"m_nBeamIndex",0x5dc,4,0,0);
    FUN_101568a0(&DAT_10542698,"m_bSpotlightOn",0x5e8,1);
    FUN_101568a0(&DAT_105426d4,"m_bHasDynamicLight",0x5e9,1);
    FUN_100d4550(&DAT_10542710,"m_flSpotlightMaxLength",0x5ec,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054274c,"m_flSpotlightGoalWidth",0x5f0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10542788,"m_flHDRColorScale",0x5f4,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105427c4,"m_nRotationAxis",0x5e0,4,0,0);
    FUN_100d4550(&DAT_10542800,"m_flRotationSpeed",0x5e4,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_105425e4,10,"DT_BeamSpotlight");
  return 1;
}



void __thiscall FUN_10065a50(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_3 + 0xc) - *param_2;
  fVar3 = *(float *)(param_3 + 0x10) - param_2[1];
  fVar2 = *(float *)(param_3 + 0x14) - param_2[2];
  param_1[3] = SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2);
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}



undefined4 * __thiscall FUN_10065ac0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103d114c;
  param_1[1] = &PTR_FUN_103d109c;
  param_1[2] = &PTR_LAB_103d1060;
  param_1[3] = &PTR_LAB_103d1048;
  FUN_10046ec0(param_1[0x18c]);
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_10065b10(undefined4 *param_1)

{
  FUN_100500b0();
  *param_1 = &PTR_FUN_103d114c;
  param_1[1] = &PTR_FUN_103d109c;
  param_1[2] = &PTR_LAB_103d1060;
  param_1[3] = &PTR_LAB_103d1048;
  param_1[0x17e] = DAT_105ebd0c;
  param_1[0x17f] = DAT_105ebd10;
  param_1[0x180] = DAT_105ebd14;
  param_1[0x181] = DAT_105ebd0c;
  param_1[0x182] = DAT_105ebd10;
  param_1[0x183] = DAT_105ebd14;
  param_1[0x184] = DAT_105ebd0c;
  param_1[0x185] = DAT_105ebd10;
  param_1[0x186] = DAT_105ebd14;
  param_1[0x187] = 0xffffffff;
  param_1[0x188] = 0;
  param_1[0x189] = 0x42c80000;
  param_1[0x18a] = 0;
  param_1[0x18c] = 0;
  param_1[0x18b] = 0;
  return param_1;
}



void __fastcall FUN_10065c40(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0x61c);
  if (uVar2 != 0xffffffff) {
    piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
    if (((piVar1 != (int *)0x0) && (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
      uVar2 = *(uint *)(param_1 + 0x61c);
      if (((uVar2 == 0xffffffff) ||
          (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
         || (piVar1[1] != uVar2 >> 0xc)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *piVar1;
      }
      (**(code **)(*(int *)(iVar3 + 8) + 4))();
      *(undefined4 *)(param_1 + 0x61c) = 0xffffffff;
    }
  }
  return;
}



void __thiscall FUN_10065cc0(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [12];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  
  pfVar4 = (float *)(**(code **)(*param_1 + 0x30))();
  fStack_60 = *pfVar4;
  fStack_5c = pfVar4[1];
  fStack_58 = pfVar4[2];
  pfVar4 = (float *)(param_1 + 0x184);
  FUN_1004c320(pfVar4,0,0);
  pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))();
  fStack_6c = *pfVar5;
  fStack_68 = pfVar5[1];
  fStack_64 = pfVar5[2];
  uVar7 = 0xffffffff;
  if (param_1[0x18c] != 0) {
    uVar7 = FUN_10362b70();
    uVar7 = uVar7 & 0x3f;
    pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))();
    pfVar6 = (float *)(uVar7 * 0x10 + param_1[0x18c]);
    if ((0.0 < *(float *)(uVar7 * 0x10 + 0xc + param_1[0x18c])) &&
       ((pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
        (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
        (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5) < 1.0)) {
      fVar1 = pfVar6[3];
      fVar2 = (float)param_1[0x185];
      fVar3 = (float)param_1[0x186];
      *param_2 = fStack_6c + *pfVar4 * fVar1;
      param_2[1] = fVar2 * fVar1 + fStack_68;
      param_2[2] = fVar3 * fVar1 + fStack_64;
      return;
    }
  }
  fVar1 = (float)param_1[0x17b];
  fStack_60 = *pfVar4 * 2.0 * fVar1 + fStack_6c;
  fStack_5c = (float)param_1[0x185] * 2.0 * fVar1 + fStack_68;
  fStack_58 = fVar1 * (float)param_1[0x186] * 2.0 + fStack_64;
  FUN_1001aee0(&fStack_6c,&fStack_60,0x400b,param_1,0,auStack_54);
  if (-1 < (int)uVar7) {
    FUN_10065a50(&fStack_6c,auStack_54);
  }
  *param_2 = fStack_48;
  param_2[1] = fStack_44;
  param_2[2] = fStack_40;
  return;
}



void FUN_10065e60(void)

{
  FUN_10065c40();
  FUN_1004e290();
  return;
}



void __fastcall FUN_10065e80(int *param_1)

{
  float fVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 local_10 [4];
  undefined1 local_c [12];
  
  piVar6 = (int *)FUN_10065cc0(local_c);
  param_1[0x17e] = *piVar6;
  piVar9 = param_1 + 0x17e;
  param_1[0x17f] = piVar6[1];
  param_1[0x180] = piVar6[2];
  piVar6 = (int *)FUN_10021f90(param_1[0x177],param_1[0x17c]);
  FUN_100d5990(local_10,piVar6);
  if (piVar6 == (int *)0x0) {
    param_1[0x187] = -1;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 8))();
    param_1[0x187] = *piVar6;
  }
  uVar5 = param_1[0x187];
  if (((uVar5 == 0xffffffff) ||
      (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar5 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0)) ||
     (piVar6[1] != uVar5 >> 0xc)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar6;
  }
  if ((float)param_1[0x17d] != *(float *)(iVar7 + 0x5dc)) {
    *(int *)(iVar7 + 0x5dc) = param_1[0x17d];
  }
  uVar5 = param_1[0x187];
  cVar2 = *(char *)((int)param_1 + 0x5e);
  if (((uVar5 == 0xffffffff) ||
      (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar5 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0)) ||
     (piVar6[1] != uVar5 >> 0xc)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar6;
  }
  cVar3 = *(char *)((int)param_1 + 0x5d);
  if (*(char *)(iVar7 + 0x5c) != (char)param_1[0x17]) {
    *(char *)(iVar7 + 0x5c) = (char)param_1[0x17];
  }
  if (*(char *)(iVar7 + 0x5d) != cVar3) {
    *(char *)(iVar7 + 0x5d) = cVar3;
  }
  if (*(char *)(iVar7 + 0x5e) != cVar2) {
    *(char *)(iVar7 + 0x5e) = cVar2;
  }
  uVar5 = param_1[0x187];
  if (((uVar5 == 0xffffffff) ||
      (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar5 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0)) ||
     (piVar6[1] != uVar5 >> 0xc)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar6;
  }
  if (*(int *)(iVar7 + 0x5f0) != param_1[0x176]) {
    *(int *)(iVar7 + 0x5f0) = param_1[0x176];
  }
  uVar5 = param_1[0x187];
  if (((uVar5 == 0xffffffff) ||
      (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar5 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0)) ||
     (piVar6[1] != uVar5 >> 0xc)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar6;
  }
  if (*(float *)(iVar7 + 0x658) != 60.0) {
    *(undefined4 *)(iVar7 + 0x658) = 0x42700000;
  }
  uVar5 = param_1[0x187];
  if (((uVar5 == 0xffffffff) ||
      (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar5 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0)) ||
     (piVar6[1] != uVar5 >> 0xc)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar6;
  }
  fVar1 = (float)param_1[0x17c];
  if (102.3 < fVar1) {
    fVar1 = 102.3;
  }
  if (fVar1 != *(float *)(iVar7 + 0x650)) {
    *(float *)(iVar7 + 0x650) = fVar1;
  }
  FUN_10021cc0(0x280);
  FUN_1004c300(0x40);
  uVar5 = param_1[0x187];
  if (((uVar5 == 0xffffffff) ||
      (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar5 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0)) ||
     (piVar6[1] != uVar5 >> 0xc)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar6;
  }
  if (*(float *)(iVar7 + 0x65c) != 0.0) {
    *(undefined4 *)(iVar7 + 0x65c) = 0;
  }
  uVar5 = param_1[0x187];
  if (((uVar5 == 0xffffffff) ||
      (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar5 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0)) ||
     (piVar6[1] != uVar5 >> 0xc)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar6;
  }
  uVar4 = *(undefined1 *)((int)param_1 + 0x58d);
  *(char *)(iVar7 + 0x58c) = (char)param_1[0x163];
  *(undefined1 *)(iVar7 + 0x58d) = uVar4;
  uVar5 = param_1[0x187];
  if (((uVar5 == 0xffffffff) ||
      (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar5 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0)) ||
     (piVar6[1] != uVar5 >> 0xc)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar6;
  }
  uVar4 = *(undefined1 *)((int)param_1 + 0x58f);
  *(undefined1 *)(iVar7 + 0x58e) = *(undefined1 *)((int)param_1 + 0x58e);
  *(undefined1 *)(iVar7 + 0x58f) = uVar4;
  uVar8 = (**(code **)(*param_1 + 0x2c))(piVar9);
  FUN_10021ea0(uVar8,piVar9);
  return;
}



void __fastcall FUN_10066240(int *param_1)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  float fVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined4 local_8;
  char local_4;
  
  if ((float)param_1[0x188] <= (float)param_1[0x17b] + (float)param_1[0x17b]) {
    if ((float)param_1[0x188] <= (float)param_1[0x17b]) {
      FUN_1004c300(1);
      uVar7 = param_1[0x187];
      if (((uVar7 == 0xffffffff) ||
          (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar7 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
         || (piVar1[1] != uVar7 >> 0xc)) {
        fVar2 = (float)param_1[0x188];
        iVar11 = 0;
      }
      else {
        iVar11 = *piVar1;
        fVar2 = (float)param_1[0x188];
      }
      goto LAB_1006632f;
    }
    FUN_1004c300((int)ROUND(1.0 - ((float)param_1[0x188] - (float)param_1[0x17b]) /
                                  (float)param_1[0x17b]) & 0xff);
    uVar7 = param_1[0x187];
    if (((uVar7 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar7 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar7 >> 0xc)) goto LAB_10066327;
    iVar11 = *piVar1;
  }
  else {
    FUN_1004c300(0);
    uVar7 = param_1[0x187];
    if (((uVar7 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar7 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar7 >> 0xc)) {
LAB_10066327:
      iVar11 = 0;
    }
    else {
      iVar11 = *piVar1;
    }
  }
  fVar2 = (float)param_1[0x17b];
LAB_1006632f:
  if (fVar2 != *(float *)(iVar11 + 0x654)) {
    *(float *)(iVar11 + 0x654) = fVar2;
  }
  fVar2 = ((float)param_1[0x188] / (float)param_1[0x17b]) * (float)param_1[0x17c];
  if (fVar2 <= 102.3) {
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
  }
  else {
    fVar2 = 102.3;
  }
  uVar7 = param_1[0x187];
  if (((uVar7 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar7 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar7 >> 0xc)) {
    iVar11 = 0;
  }
  else {
    iVar11 = *piVar1;
  }
  fVar8 = 102.3;
  if (fVar2 <= 102.3) {
    fVar8 = fVar2;
  }
  if (fVar8 != *(float *)(iVar11 + 0x650)) {
    *(float *)(iVar11 + 0x650) = fVar8;
  }
  if ((*(char *)((int)param_1 + 0x5e9) != '\0') &&
     (param_1[0x189] = (int)(fVar2 * 1.8), 0.0 < fVar2 * 1.8)) {
    bVar4 = *(byte *)((int)param_1 + 0x5e);
    bVar5 = *(byte *)((int)param_1 + 0x5d);
    bVar6 = *(byte *)(param_1 + 0x17);
    bVar10 = FUN_10046840();
    fVar2 = (float)bVar10 * 0.003921569;
    local_8._0_1_ = (char)(int)ROUND((float)bVar6 * fVar2);
    local_4 = (char)(int)ROUND((float)bVar5 * fVar2);
    cVar9 = local_4;
    local_8._0_2_ = CONCAT11(local_4,(char)local_8);
    bVar13 = (char)local_8 != '\0';
    local_4 = (char)(int)ROUND(fVar2 * (float)bVar4);
    local_8 = (uint)CONCAT12(local_4,(undefined2)local_8);
    if ((bVar13) || ((cVar9 != '\0' || (local_4 != '\0')))) {
      if ((param_1[0x18a] == 0) || (*(int *)(param_1[0x18a] + 0x24) != param_1[0x14])) {
        iVar11 = (**(code **)(*DAT_1054ca14 + 0x10))(param_1[0x14]);
        param_1[0x18a] = iVar11;
      }
      *(float *)(param_1[0x18a] + 0x10) = (float)param_1[0x189] * 3.0;
      puVar12 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
      uVar3 = puVar12[1];
      fVar2 = (float)puVar12[2];
      iVar11 = param_1[0x18a];
      *(undefined4 *)(iVar11 + 4) = *puVar12;
      *(undefined4 *)(iVar11 + 8) = uVar3;
      *(float *)(iVar11 + 0xc) = fVar2 + 5.0;
      *(float *)(param_1[0x18a] + 0x18) = *(float *)(PTR_DAT_10503500 + 0xc) + 0.05;
      *(uint *)(param_1[0x18a] + 0x14) = local_8;
      return;
    }
  }
  return;
}



void __fastcall FUN_100665e0(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  float *pfVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  float10 fVar11;
  float local_1c;
  float local_18 [4];
  float fStack_8;
  float fStack_4;
  
  local_1c = *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x620);
  if (*(float *)(param_1 + 0x620) == 0.0) {
    local_1c = 0.0;
  }
  *(undefined4 *)(param_1 + 0x620) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  uVar3 = *(uint *)(param_1 + 0x610);
  if ((((uVar3 == 0xffffffff) ||
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
