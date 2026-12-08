  }
  iVar2 = 0;
  if (param_2 == 2) {
    iVar2 = (*(char *)(param_1 + 0x80) != '\0') + 1;
  }
  else if (param_2 == 3) {
    return 2 - (uint)(*(char *)(param_1 + 0x80) != '\0');
  }
  return iVar2;
}



undefined4 __thiscall FUN_1021c690(int param_1,int param_2,int param_3)

{
  if (param_3 - 1U < 5) {
    if (param_2 == 1) {
      return *(undefined4 *)(param_1 + 0x84 + param_3 * 4);
    }
    if (param_2 == 2) {
      return *(undefined4 *)(param_1 + 0x98 + param_3 * 4);
    }
  }
  return 0;
}



undefined4 __thiscall FUN_1021c6d0(int param_1,int param_2)

{
  if (param_2 - 1U < 5) {
    return *(undefined4 *)(param_1 + 0xac + param_2 * 4);
  }
  return 0;
}



int __fastcall FUN_1021c6f0(int param_1)

{
  return *(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xb8) +
         *(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xb0);
}



void __fastcall FUN_1021c710(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  *(undefined4 *)(param_1 + 0xc4) = 0x3f800000;
  cVar1 = FUN_1021c260();
  if (cVar1 != '\0') {
    piVar2 = (int *)(**(code **)(*DAT_105c5ec4 + 0x28))();
    iVar3 = (**(code **)(*piVar2 + 4))(0);
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*DAT_1054ca80 + 4))(iVar3,0);
      FUN_102df1f0();
      if (iVar3 != 0) {
        fVar4 = (float10)FUN_102deb90("VersusModifier",0x3f800000);
        *(float *)(param_1 + 0xc4) = (float)fVar4;
      }
    }
  }
  return;
}



void __fastcall FUN_1021c780(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  
  *(undefined4 *)(param_1 + 200) = 0;
  cVar1 = FUN_1021c260();
  if ((cVar1 != '\0') && (cVar1 = FUN_1021c4b0(), cVar1 != '\0')) {
    piVar2 = (int *)(**(code **)(*DAT_105c5ec4 + 0x28))();
    iVar3 = (**(code **)(*piVar2 + 4))(0);
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*DAT_1054ca80 + 4))(iVar3,0);
      FUN_102df1f0();
      if (iVar3 != 0) {
        fVar4 = (float10)FUN_102deb90("VersusFinaleProgressScoreFactor",0);
        *(float *)(param_1 + 200) = (float)fVar4;
        fVar5 = (float10)1;
        if ((fVar5 < fVar4) || (fVar5 = (float10)0, fVar4 < fVar5)) {
          *(float *)(param_1 + 200) = (float)fVar5;
          return;
        }
        *(float *)(param_1 + 200) = (float)fVar4;
      }
    }
  }
  return;
}



bool __fastcall FUN_1021c830(int param_1)

{
  return *(int *)(param_1 + 0x84) != 0;
}



bool __thiscall FUN_1021c840(int param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = (**(code **)(*(int *)(param_2 + 8) + 0x24))();
  return (*(uint *)(param_1 + 0x84) & 1 << (bVar1 & 0x1f)) != 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1021c900(int param_1)

{
  char *pcVar1;
  int iVar2;
  
  FUN_1021c710();
  FUN_1021c780();
  if ((_DAT_105b6aa4 & 0x1000) == 0) {
    pcVar1 = *(char **)(DAT_105b6aac + 0x24);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "";
    }
  }
  else {
    pcVar1 = "FCVAR_NEVER_AS_STRING";
  }
  iVar2 = FUN_102da170(pcVar1,"survival");
  if ((iVar2 == 0) && (*(float *)(param_1 + 0x6c) != 0.0)) {
    FUN_10119b00();
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  return;
}



bool __fastcall FUN_1021c9b0(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x11f) == '\0') {
    return true;
  }
  iVar1 = thunk_FUN_101fa9c0();
  return iVar1 != 0;
}



// WARNING (jumptable): Unable to track spacebase fully for stack

void __fastcall FUN_1021c9d0(int *param_1)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float fStack_68;
  float local_64;
  char acStack_60 [16];
  undefined1 auStack_50 [76];
  
  if ((float)param_1[0x606] != (float)param_1[0x605]) {
    param_1[0x606] = param_1[0x605];
    param_1[0x48] = *(int *)(PTR_DAT_10503500 + 0xc);
    FUN_10035010(0);
  }
  if ((param_1[0x234] == 0) && (iVar4 = (**(code **)(param_1[1] + 0x20))(), iVar4 != 0)) {
    FUN_10036090();
  }
  piVar2 = (int *)param_1[0x234];
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*piVar2 == 0) {
    return;
  }
  FUN_10043ea0(10);
  if (*(char *)((int)param_1 + 0x11f) != '\0') {
    iVar4 = (**(code **)(*param_1 + 0x130))();
    if ((iVar4 == 2) && (iVar4 = FUN_1003a120(param_1[0x210]), iVar4 != 0x4b4)) {
      uVar5 = FUN_10039ec0(0x4b4);
      FUN_100394c0(uVar5);
      FUN_10039c50();
      iVar9 = 0;
      iVar4 = FUN_10041c50();
      if (0 < iVar4) {
        do {
          FUN_10042440(iVar9);
          FUN_100421c0();
          iVar9 = iVar9 + 1;
          iVar4 = FUN_10041c50();
        } while (iVar9 < iVar4);
      }
    }
    if (*(char *)((int)param_1 + 0x11f) != '\0') goto LAB_1021cc23;
  }
  piVar6 = (int *)FUN_1005dfa0();
  if (((piVar6 == (int *)0x0) ||
      ((iVar4 = (**(code **)(*piVar6 + 0x5a8))(), iVar4 != 9 &&
       (iVar4 = (**(code **)(*piVar6 + 0x5a8))(), iVar4 != 10)))) && (param_1[0x60a] != 0)) {
    param_1[0x60a] = 0;
  }
  iVar4 = param_1[0x60a];
  iVar9 = FUN_10042440(5);
  if (*(int *)(iVar9 + 0xc) != iVar4) {
    FUN_10042220(iVar4);
  }
  iVar4 = param_1[0x607];
  iVar9 = FUN_10042440(1);
  if (*(int *)(iVar9 + 0xc) != iVar4) {
    FUN_10042220(iVar4);
  }
  iVar4 = param_1[0x60b];
  iVar9 = FUN_10042440(6);
  if (*(int *)(iVar9 + 0xc) != iVar4) {
    FUN_10042220(iVar4);
  }
  iVar4 = param_1[0x60c];
  iVar9 = FUN_10042440(7);
  if (*(int *)(iVar9 + 0xc) != iVar4) {
    FUN_10042220(iVar4);
  }
  iVar4 = param_1[0x608];
  iVar9 = FUN_10042440(3);
  if (*(int *)(iVar9 + 0xc) != iVar4) {
    FUN_10042220(iVar4);
  }
  iVar4 = param_1[0x609];
  iVar9 = FUN_10042440(4);
  if (*(int *)(iVar9 + 0xc) != iVar4) {
    FUN_10042220(iVar4);
  }
  if ((param_1[0x62f] == 0x21) || (param_1[0x62f] == 0x22)) {
    iVar4 = FUN_10042440(8);
    iVar9 = FUN_1000e260(piVar2,0x4be);
    if ((*(int *)(iVar4 + 0xc) != iVar9) ||
       ((*(float *)(iVar4 + 0x14) == 0.0 || (cVar3 = FUN_100346d0(), cVar3 == '\0')))) {
      FUN_101fd830();
    }
  }
LAB_1021cc23:
  iVar9 = 0;
  iVar4 = FUN_10041c50();
  if (0 < iVar4) {
    do {
      acStack_60[iVar9] = '\0';
      auStack_50[iVar9] = 0;
      puVar7 = (undefined4 *)FUN_10042440(iVar9);
      if ((int)puVar7[2] < 0) {
        FUN_10041fe0(0xf);
      }
      if ((int)puVar7[3] < 1) {
        FUN_10042280(0);
        FUN_10041fe0(0xf);
      }
      else {
        fVar10 = (float10)(**(code **)(*param_1 + 0x2f0))(piVar2,puVar7[3]);
        fVar11 = (float10)(float)puVar7[7];
        switch(iVar9) {
        case 1:
          fVar11 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)(float)param_1[0x60e];
          break;
        default:
          goto switchD_1021cc85_caseD_2;
        case 3:
          fVar11 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)(float)param_1[0x60f];
          break;
        case 4:
          fVar11 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)(float)param_1[0x610];
          break;
        case 5:
          fVar11 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)(float)param_1[0x611];
          break;
        case 6:
          fVar11 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)(float)param_1[0x612];
          break;
        case 7:
          fVar11 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)(float)param_1[0x613];
        }
        fVar11 = fVar11 * fVar10;
switchD_1021cc85_caseD_2:
        fVar13 = (float10)1;
        if (fVar11 <= fVar13) {
          if (fVar11 < (float10)0) {
            fVar11 = (float10)0;
          }
        }
        else {
          fVar11 = fVar13;
        }
        fVar12 = (float10)0;
        fVar10 = (float10)*(float *)(PTR_DAT_10503500 + 0x10) * fVar10 + (float10)(float)puVar7[7];
        fStack_68 = (float)fVar10;
        if (fVar10 <= fVar13) {
          if (fVar10 < fVar12) {
            fStack_68 = (float)fVar12;
            fVar10 = fVar12;
          }
        }
        else {
          fStack_68 = (float)fVar13;
          fVar10 = fVar13;
        }
        if (((iVar9 != 3) && (iVar9 != 4)) && ((float10)0.5 < ABS(fVar11 - fVar10))) {
          fStack_68 = (float)fVar11;
          uVar5 = FUN_1005df20(iVar9);
          DevMsg(2,"%f: Correcting cycle for %s on layer %d\n",
                 (double)*(float *)(PTR_DAT_10503500 + 0xc),uVar5);
          fVar10 = (float10)fStack_68;
        }
        FUN_10042250((float)fVar10);
        *puVar7 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
        puVar7[6] = 0x3f800000;
        FUN_10042280(0x3f800000);
        FUN_10041fe0(iVar9);
        iVar4 = FUN_10165740(puVar7[3]);
        if ((*(byte *)(iVar4 + 0xc) & 2) == 0) {
          fVar11 = (float10)FUN_100350c0(piVar2,puVar7[3]);
          fVar10 = (float10)fStack_68 * fVar11;
          if ((float10)*(float *)(iVar4 + 0x68) <= fVar10) {
            if (fVar11 - fVar10 < (float10)*(float *)(iVar4 + 0x6c)) {
              FUN_10042280((float)((float10)1 -
                                  (fVar10 + ((float10)*(float *)(iVar4 + 0x6c) - fVar11)) /
                                  (float10)*(float *)(iVar4 + 0x6c)));
              acStack_60[iVar9] = '\x01';
            }
          }
          else {
            FUN_10042280((float)((float10)1 -
                                ((float10)*(float *)(iVar4 + 0x68) - fVar10) /
                                (float10)*(float *)(iVar4 + 0x68)));
            auStack_50[iVar9] = 1;
          }
        }
        fVar11 = (float10)0;
        if (fVar11 == (float10)(float)puVar7[5]) {
          FUN_10041fe0(0xf);
        }
        else if (iVar9 == 1) {
          if (fVar11 < (float10)(float)param_1[0x622]) {
            fVar11 = (float10)FUN_100d51e0();
            fVar11 = ((float10)(float)param_1[0x622] - fVar11) / (float10)(float)param_1[0x621];
            if ((float10)0 <= fVar11) {
              if ((float10)1 < fVar11) {
                fVar11 = (float10)1;
              }
            }
            else {
              fVar11 = (float10)0;
            }
          }
          FUN_10042280((float)(((float10)1 - fVar11) * (float10)(float)puVar7[5]));
        }
      }
      iVar9 = iVar9 + 1;
      iVar4 = FUN_10041c50();
    } while (iVar9 < iVar4);
  }
  iVar4 = FUN_10042440(1);
  fVar1 = *(float *)(iVar4 + 0x14);
  iVar4 = FUN_10042440(2);
  fVar11 = (float10)1 - (float10)fVar1;
  if ((float10)*(float *)(iVar4 + 0x14) < fVar11) {
    fVar11 = (float10)*(float *)(iVar4 + 0x14);
  }
  fVar10 = (float10)0;
  if (fVar10 < (float10)(float)param_1[0x622]) {
    fVar10 = (float10)FUN_100d51e0();
    fVar13 = ((float10)(float)param_1[0x622] - fVar10) / (float10)(float)param_1[0x621];
    fVar10 = (float10)0;
    if (fVar10 <= fVar13) {
      if (fVar13 <= (float10)1) {
        fVar10 = fVar13;
      }
      else {
        fVar10 = (float10)1;
      }
      fVar11 = (float10)(float)fVar11;
    }
    else {
      fVar11 = (float10)(float)fVar11;
    }
  }
  fVar13 = (float10)0;
  if (fVar10 <= fVar11) {
    if (fVar13 < (float10)(float)param_1[0x622]) {
      fVar11 = (float10)FUN_100d51e0();
      fVar13 = ((float10)(float)param_1[0x622] - fVar11) / (float10)(float)param_1[0x621];
      if ((float10)0 <= fVar13) {
        if ((float10)1 < fVar13) {
          fVar13 = (float10)1;
        }
      }
      else {
        fVar13 = (float10)0;
      }
    }
    fVar11 = fVar13;
  }
  fVar10 = (float10)0;
  if (((fVar10 < (float10)*(float *)(iVar4 + 0x14)) && (fVar10 == fVar11)) ||
     (fVar1 = *(float *)(iVar4 + 0x1c), !NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0))) {
    FUN_10042280((float)fVar10);
    FUN_10041fe0(0xf);
  }
  else {
    FUN_10042280((float)fVar11);
  }
  local_64 = (float)param_1[0x60f];
  iVar4 = 3;
  uVar5 = 4;
  if ((float)param_1[0x60f] <= (float)param_1[0x610]) {
    local_64 = (float)param_1[0x610];
    iVar4 = 4;
    uVar5 = 3;
  }
  iVar9 = FUN_10042440(iVar4);
  iVar8 = FUN_10042440(uVar5);
  if (0.0 < *(float *)(iVar8 + 0x14)) {
    fVar1 = *(float *)(iVar9 + 0x14);
    if (local_64 + 0.5 < *(float *)(PTR_DAT_10503500 + 0xc)) {
      fVar1 = 1.0;
    }
    fVar1 = 1.0 - fVar1;
    if (*(float *)(iVar8 + 0x14) <= fVar1) {
      fVar1 = *(float *)(iVar8 + 0x14);
    }
    if (((acStack_60[iVar4] == '\0') && (0.0 < fVar1)) && (*(float *)(iVar8 + 0x1c) != 1.0)) {
      FUN_10042280(fVar1);
      return;
    }
    FUN_10042280(0);
    FUN_10041fe0(0xf);
    return;
  }
  return;
}



bool __fastcall FUN_1021d170(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1c70);
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    return false;
  }
  return *piVar1 != 0;
}



undefined4 __fastcall FUN_1021d1b0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)((int)param_1 + 0x11f) == '\0') {
    if (((*(char *)((int)param_1 + 0x1b7d) != '\0') && ((char)param_1[0x718] == '\0')) &&
       (cVar1 = FUN_1015d010(), cVar1 == '\0')) {
      return 2;
    }
    iVar2 = (**(code **)(*param_1 + 0x130))();
    if (iVar2 == 2) {
      return 0;
    }
  }
  return 1;
}



uint __fastcall FUN_1021d210(int *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  cVar1 = FUN_1020e2b0();
  if ((cVar1 == '\0') && (*(char *)((int)param_1 + 0x11f) == '\0')) {
    if ((*(char *)((int)param_1 + 0x1b7d) != '\0') && ((char)param_1[0x718] == '\0')) {
      cVar1 = FUN_1015d010();
      if (cVar1 == '\0') {
        iVar3 = (**(code **)(*param_1 + 0x130))();
        if (iVar3 == 2) {
          uVar2 = FUN_1026b030();
          return uVar2 | 0x20;
        }
      }
    }
    if (*(char *)((int)param_1 + 0x11f) == '\0') {
      iVar3 = (**(code **)(*param_1 + 0x130))();
      if (iVar3 == 2) {
        uVar2 = FUN_1026b030();
        return uVar2 | 0x10;
      }
    }
  }
  uVar2 = FUN_1026b030();
  return uVar2;
}



void __thiscall FUN_1021d2d0(undefined4 *param_1,undefined4 param_2)

{
  size_t _Size;
  void *_Dst;
  
  if ((int)param_1[2] < 0) {
    param_1[2] = param_2;
    if (param_1[1] != 0) {
      _Size = param_1[1] * 4;
      _Dst = (void *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))(_Size);
      _memcpy(_Dst,(void *)*param_1,_Size);
      *param_1 = _Dst;
      return;
    }
    *param_1 = 0;
  }
  return;
}



void __thiscall FUN_1021d330(int *param_1,_PtFuncCompare *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  size_t _NumOfElements;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  _NumOfElements = param_1[0x104];
  if (1 < (int)_NumOfElements) {
    if ((void *)*param_1 != (void *)0x0) {
      _qsort((void *)*param_1,_NumOfElements,4,param_2);
      return;
    }
    while (_NumOfElements = _NumOfElements - 1, -1 < (int)_NumOfElements) {
      iVar5 = 1;
      if (0 < (int)_NumOfElements) {
        do {
          pvVar1 = (void *)(*param_1 + iVar5 * 4);
          iVar4 = (*param_2)((void *)((int)pvVar1 + -4),pvVar1);
          if (iVar4 < 0) {
            puVar2 = (undefined4 *)(*param_1 + iVar5 * 4);
            uVar3 = puVar2[-1];
            puVar2[-1] = *(undefined4 *)(*param_1 + iVar5 * 4);
            *puVar2 = uVar3;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= (int)_NumOfElements);
      }
    }
  }
  return;
}



int __thiscall FUN_1021d3b0(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x104];
  iVar2 = param_1[1];
  if (iVar2 < iVar3 + 1) {
    if (param_1[2] < 0) {
      FUN_1021d2d0(param_1[3]);
    }
    FUN_1016cb60((iVar3 - iVar2) + 1);
  }
  param_1[0x104] = param_1[0x104] + 1;
  iVar3 = (param_1[0x104] - param_2) + -1;
  param_1[0x105] = *param_1;
  if (0 < iVar3) {
    iVar2 = *param_1 + param_2 * 4;
    FUN_102dafa0(iVar2 + 4,iVar2,iVar3 * 4);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
  }
  return param_2;
}



void __thiscall FUN_1021d440(int *param_1,int param_2)

{
  *param_1 = (int)(param_1 + 4);
  param_1[1] = 0x100;
  param_1[2] = -1;
  param_1[3] = param_2;
  param_1[0x104] = 0;
  param_1[0x105] = (int)(param_1 + 4);
  return;
}



undefined4 * __thiscall FUN_1021d470(undefined4 *param_1,undefined4 param_2)

{
  FUN_1016da80(param_2);
  *param_1 = &PTR_FUN_104382d8;
  return param_1;
}



undefined4 * __thiscall FUN_1021d490(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_1016da80(param_3);
  *param_1 = &PTR_LAB_104382ec;
  param_1[9] = param_2;
  if (param_2 == 0) {
    param_1[10] = 0;
    return param_1;
  }
  uVar1 = FUN_1005dfa0();
  param_1[10] = uVar1;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021e790(void)

{
  if ((_DAT_105b6e6c & 1) == 0) {
    _DAT_105b6e6c = _DAT_105b6e6c | 1;
    FUN_100d4850(&DAT_105b6db8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105b6df4,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_101568a0(&DAT_105b6e30,"m_bDisabled",0x5d8,1);
  }
  FUN_100d4520(&DAT_105b6df4,2,"DT_FuncRagdollFader");
  return 1;
}



void FUN_1021e820(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)___RTDynamicCast(param_1,0,&PTR_PTR_104fb16c,&PTR_PTR_104fde34,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1dc))();
  }
  return;
}



uint __thiscall FUN_1021e850(int param_1,int param_2)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_2e [2];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];
  undefined1 uStack_c;
  undefined1 uStack_b;
  
  uVar3 = *(uint *)(param_1 + 0xac);
  if ((int)uVar3 < 0) {
    uVar3 = *(uint *)(DAT_105b70f4 + 0x30);
  }
  fVar1 = ABS(1.0 - *(float *)(param_1 + 0xc4));
  uVar4 = CONCAT22((short)(uVar3 >> 0x10),
                   (ushort)(fVar1 < 0.01) << 8 | (ushort)NAN(fVar1) << 10 |
                   (ushort)(fVar1 == 0.01) << 0xe);
  if (fVar1 >= 0.01 && (fVar1 == 0.01) == 0) {
    uVar4 = FUN_10362b70();
    uVar3 = uVar4;
  }
  if (*(int *)(param_1 + 0xb4) + 1 < (int)uVar3) {
    return uVar4 & 0xffffff00;
  }
  bVar2 = false;
  (**(code **)(*(int *)(param_2 + 4) + 0x44))(auStack_20,auStack_2c);
  uVar5 = (**(code **)(*(int *)(param_2 + 4) + 0x7c))();
  iVar6 = FUN_1026b030();
  if (iVar6 != -1) {
    while( true ) {
      FUN_100c6220(uVar5,param_1 + (iVar6 * 5 + 0x32) * 4,auStack_1c);
      uStack_c = 3;
      uStack_b = FUN_1034a9c0(auStack_1c);
      iVar7 = FUN_1034aa00(auStack_28,auStack_2e + -6,auStack_1c);
      if (iVar7 != 2) break;
      iVar6 = FUN_10171a10(iVar6);
      if (iVar6 == -1) {
        return 1;
      }
    }
    bVar2 = true;
  }
  return (uint)!bVar2;
}



bool FUN_1021e8ac(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int unaff_EDI;
  undefined1 uStack00000000;
  undefined1 uStack00000028;
  undefined1 uStack00000029;
  int in_stack_00000038;
  
  piVar5 = (int *)(in_stack_00000038 + 4);
  bVar1 = false;
  (**(code **)(*(int *)(in_stack_00000038 + 4) + 0x44))(&param_5,&param_2);
  uVar2 = (**(code **)(*piVar5 + 0x7c))();
  iVar3 = FUN_1026b030();
  if (iVar3 != -1) {
    while( true ) {
      FUN_100c6220(uVar2,unaff_EDI + (iVar3 * 5 + 0x32) * 4,&param_6);
      uStack00000028 = 3;
      uStack00000029 = FUN_1034a9c0(&param_6);
      iVar4 = FUN_1034aa00(&param_3,&uStack00000000,&param_6);
      if (iVar4 != 2) break;
      iVar3 = FUN_10171a10(iVar3);
      if (iVar3 == -1) {
        return true;
      }
    }
    bVar1 = true;
  }
  return !bVar1;
}



undefined4 * __thiscall FUN_1021e960(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104384a4;
  param_1[1] = &PTR_FUN_104383f4;
  param_1[2] = &PTR_LAB_104383b8;
  param_1[3] = &PTR_LAB_104383a0;
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 FUN_1021e9a0(int param_1)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  float unaff_ESI;
  undefined4 ***pppuStack_74;
  float *pfStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float *pfStack_5c;
  float *pfStack_58;
  float *pfStack_54;
  float *pfStack_50;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 ***pppuStack_38;
  float *pfStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_10592dc4 != '\0') {
    return 1;
  }
  if (param_1 == 0) {
    pfStack_50 = (float *)0x1043872c;
    pfStack_54 = (float *)0x1021e9c6;
    Msg();
  }
  else if (*(int *)(param_1 + 0x5dc) != 0) {
    pfStack_50 = (float *)0x1021e9e6;
    pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0x5dc) + 8))();
    fVar1 = *pfVar3;
    fStack_44 = pfVar3[1];
    fStack_40 = pfVar3[2];
    pfStack_50 = &fStack_3c;
    pfStack_54 = &fStack_30;
    pfStack_58 = (float *)0x1021ea11;
    (**(code **)(**(int **)(param_1 + 0x5dc) + 0xc))();
    fStack_20 = (float)pppuStack_38 + (float)pfStack_50;
    fStack_1c = (float)pfStack_34 + unaff_ESI;
    fStack_18 = fStack_30 + fVar1;
    fStack_2c = fStack_44 + (float)pfStack_50;
    fStack_28 = unaff_ESI + fStack_40;
    fStack_24 = fVar1 + fStack_3c;
    pfStack_58 = (float *)0x1021ea5c;
    piVar4 = (int *)FUN_10184fc0();
    if (*piVar4 == *(int *)(PTR_DAT_10503500 + 4)) {
      pfStack_58 = (float *)0x1021ea72;
      iVar5 = FUN_1026b030();
      if (iVar5 != -1) {
        do {
          pfStack_58 = &fStack_2c;
          pfStack_5c = &fStack_20;
          uStack_60 = 0x1021ea8f;
          FUN_10184fc0();
          uStack_60 = 0x1021ea9e;
          cVar2 = FUN_1034d2d0();
          if (cVar2 == '\0') {
            return 0;
          }
          pfStack_5c = (float *)0x1021eaac;
          pfStack_58 = (float *)iVar5;
          iVar5 = FUN_10171a10();
        } while (iVar5 != -1);
      }
      if (*(int *)(DAT_105b6eb4 + 0x30) != 0) {
        uStack_14 = 0;
        uStack_10 = 0;
        puStack_6c = &uStack_14;
        uStack_c = 0;
        pfStack_58 = (float *)0x40a00000;
        pfStack_5c = (float *)0x10;
        uStack_60 = 0;
        uStack_64 = 0xff;
        uStack_68 = 0;
        pfStack_70 = &fStack_44;
        pppuStack_74 = &pppuStack_38;
        (**(code **)(*DAT_1054ca1c + 4))(&pfStack_50);
        pppuStack_38 = pppuStack_74;
        pfStack_34 = pfStack_70;
        fStack_30 = (float)puStack_6c + 64.0;
        (**(code **)(*DAT_1054ca1c + 0xc))(&pppuStack_74,&pppuStack_38,0,0xff,0,1,0x40a00000);
      }
      return 1;
    }
  }
  return 0;
}



void __fastcall FUN_1021eb60(int param_1)

{
  ushort uVar1;
  
  FUN_10119b00();
  FUN_100c5c60(1);
  FUN_100c5cf0(*(ushort *)(param_1 + 0x214) | 4);
  if (*(char *)(param_1 + 0x5d8) == '\0') {
    uVar1 = *(ushort *)(param_1 + 0x214) | 0x208;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x214) & 0xfdf7;
  }
  FUN_100c5cf0(uVar1);
  FUN_100481f0(0,0);
  FUN_10019360(0x20);
  return;
}



void __thiscall FUN_1021ebd0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [88];
  undefined1 auStack_68 [32];
  uint uStack_48;
  
  if (((char)param_1[0x176] == '\0') && (param_2 != (int *)0x0)) {
    iVar1 = (**(code **)(*param_2 + 0xc))();
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*param_1 + 0xc))();
      if (iVar1 != 0) {
        uStack_c4 = (**(code **)(*param_1 + 0xc))();
        piVar2 = (int *)(**(code **)(*param_2 + 0xc))();
        pfVar3 = (float *)(**(code **)(*piVar2 + 0x20))();
        fStack_cc = pfVar3[1];
        fStack_d0 = *pfVar3;
        fStack_c8 = pfVar3[2];
        iVar1 = (**(code **)(*piVar2 + 0x2c))();
        if (iVar1 == 2) {
          pfVar3 = (float *)(**(code **)(*piVar2 + 4))();
          fStack_e8 = *pfVar3;
          fStack_e4 = pfVar3[1];
          fStack_e0 = pfVar3[2];
          pfVar3 = (float *)(**(code **)(*piVar2 + 8))();
          fStack_dc = *pfVar3;
          fStack_d8 = pfVar3[1];
          fStack_d4 = pfVar3[2];
        }
        else {
          (**(code **)(*piVar2 + 0x3c))(&fStack_e8,&fStack_dc);
          fStack_e8 = fStack_e8 - fStack_d0;
          fStack_e4 = fStack_e4 - fStack_cc;
          fStack_e0 = fStack_e0 - fStack_c8;
          fStack_dc = fStack_dc - fStack_d0;
          fStack_d8 = fStack_d8 - fStack_cc;
          fStack_d4 = fStack_d4 - fStack_c8;
        }
        FUN_10012940(&fStack_d0,&fStack_d0,&fStack_e8,&fStack_dc);
        (**(code **)(*DAT_1054ca50 + 0x10))(auStack_c0,0x200400b,uStack_c4,auStack_68);
        if ((uStack_48 & 0x200400b) != 0) {
          FUN_1021e820(param_2);
        }
      }
    }
  }
  return;
}



uint __thiscall FUN_1021ed50(int *param_1,char param_2)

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
        if (DAT_105b6e74 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_105b6e74 = DAT_105b6e74 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_105b6e70 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_105b6e70 = DAT_105b6e70 + 1;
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



void __thiscall FUN_1021eef0(int *param_1,ushort param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = (uint)param_2;
  if ((((int)uVar6 < param_1[1]) && (param_2 <= *(ushort *)((int)param_1 + 0x16))) &&
     (iVar5 = *param_1, *(ushort *)(iVar5 + 4 + uVar6 * 8) != param_2)) {
    uVar3 = *(ushort *)(iVar5 + 6 + uVar6 * 8);
    puVar1 = (ushort *)(iVar5 + 4 + uVar6 * 8);
    uVar4 = *puVar1;
    puVar2 = (ushort *)(iVar5 + 6 + uVar6 * 8);
    if (uVar4 == 0xffff) {
      *(ushort *)(param_1 + 3) = uVar3;
    }
    else {
      *(ushort *)(iVar5 + 6 + (uint)uVar4 * 8) = uVar3;
    }
    if (uVar3 != 0xffff) {
      *(ushort *)(*param_1 + 4 + (uint)uVar3 * 8) = uVar4;
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      *puVar1 = param_2;
      *puVar2 = param_2;
      return;
    }
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
    *(ushort *)((int)param_1 + 0xe) = uVar4;
    *puVar1 = param_2;
    *puVar2 = param_2;
  }
  return;
}



void __thiscall FUN_1021efd0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    param_2 = (int *)0xffffffff;
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
    param_2 = (int *)*puVar1;
  }
  iVar2 = FUN_10088bc0(&param_2);
  if (iVar2 != -1) {
    iVar3 = (*(int *)(param_1 + 0xa4) - iVar2) + -1;
    if (0 < iVar3) {
      iVar2 = *(int *)(param_1 + 0x98) + iVar2 * 4;
      FUN_102dafa0(iVar2,iVar2 + 4,iVar3 * 4);
    }
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
  }
  return;
}



void __fastcall FUN_1021f040(undefined4 param_1)

{
  FUN_1021efd0(param_1);
  FUN_1004ce00();
  return;
}



undefined4 * __thiscall FUN_1021f060(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_1010d830(param_2);
  *param_1 = &PTR_LAB_10438754;
  puVar1 = param_1 + 3;
  iVar2 = 4;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined2 *)((int)puVar1 + 0x16) = 0xffff;
    *(undefined2 *)(puVar1 + 3) = 0xffff;
    *(undefined2 *)((int)puVar1 + 0xe) = 0xffff;
    *(undefined2 *)(puVar1 + 4) = 0xffff;
    *(undefined2 *)((int)puVar1 + 0x12) = 0;
    *(undefined2 *)(puVar1 + 5) = 0;
    puVar1[6] = *puVar1;
    puVar1 = puVar1 + 7;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x31] = 0x3f800000;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  return param_1;
}



void __fastcall FUN_1021f0f0(int param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  
  FUN_100918b0();
  iVar1 = 4;
  piVar2 = (int *)(param_1 + 0x98);
  do {
    piVar3 = piVar2 + -7;
    FUN_10017220();
    if (-1 < piVar2[-5]) {
      if (*piVar3 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar3);
        *piVar3 = 0;
      }
      piVar2[-6] = 0;
    }
    iVar1 = iVar1 + -1;
    piVar2 = piVar3;
  } while (-1 < iVar1);
  FUN_1010d3e0();
  return;
}



void __thiscall FUN_1021f160(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    param_2 = (int *)0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
    param_2 = (int *)*puVar2;
  }
  iVar3 = FUN_10088bc0(&param_2);
  if (iVar3 < 0) {
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)(**(code **)(*piVar1 + 8))();
      param_2 = (int *)*puVar2;
      FUN_10231af0(*(undefined4 *)(param_1 + 0xa4),&param_2);
      return;
    }
    param_2 = (int *)0xffffffff;
    FUN_10231af0(*(undefined4 *)(param_1 + 0xa4),&param_2);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1021f2c0(void)

{
  char *pcVar1;
  
  if ((_DAT_105b6e94 & 1) == 0) {
    _DAT_105b6e94 = _DAT_105b6e94 | 1;
    _DAT_105b6e78 = "C_FuncRagdollFader";
    _DAT_105b6e80 = 0;
    _DAT_105b6e84 = 0;
    _DAT_105b6e88 = 0;
    _DAT_105b6e8c = 0;
    _DAT_105b6e90 = 0;
    pcVar1 = "C_FuncRagdollFader";
    do {
      _DAT_105b6e7c = pcVar1;
      pcVar1 = _DAT_105b6e7c + 1;
    } while (*_DAT_105b6e7c != '\0');
    _DAT_105b6e7c = _DAT_105b6e7c + -0x104387ac;
    _atexit((_func_4879 *)&LAB_103af790);
  }
  _DAT_10517618 = &DAT_104fe1e8;
  _DAT_10517610 = 1;
  _DAT_1051760c = &DAT_105176c4;
  return &DAT_1051760c;
}



void __thiscall FUN_1021f350(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x5d0) == '\0') {
    FUN_1021f160(param_1 + -8);
    FUN_10050670(param_2);
    return;
  }
  FUN_1021efd0(param_1 + -8);
  FUN_10050670(param_2);
  return;
}



undefined4 __thiscall FUN_1021f3a0(undefined4 param_1,byte param_2)

{
  FUN_1021f0f0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x1021f9cb)

void __thiscall FUN_1021f3c0(int param_1,int param_2,char param_3,char param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int local_8;
  
  iVar7 = param_2;
  piVar2 = (int *)(param_1 + 0xc + param_2 * 0x1c);
  if (DAT_10592dc4 == '\0') {
    iVar13 = *(int *)(param_1 + 0xac);
    if (*(int *)(param_1 + 0xac) == -1) {
      if (param_4 == '\0') {
        iVar13 = *(int *)(*(int *)((&PTR_DAT_105175f4)[param_2] + 0x1c) + 0x30);
      }
      else {
        iVar13 = *(int *)(DAT_105b70f4 + 0x30);
      }
    }
    param_2 = iVar13;
    if ((0 < param_2) && (0.01 < ABS(1.0 - *(float *)(param_1 + 0xc4)))) {
      if ((*(short *)((int)piVar2 + 0x12) != 0) && (*(int *)(DAT_105b6eb4 + 0x30) != 0)) {
        iVar13 = FUN_1005dfb0(0);
        piVar12 = DAT_1054ca0c;
        if (iVar13 != 0) {
          uVar11 = FUN_10362b70();
          (**(code **)(*piVar12 + 0x78))
                    (piVar12,iVar7 + 10,"ragdoll famerate multiplier is %f (%d -> %d)\n",
                     (double)*(float *)(param_1 + 0xc4),param_2,uVar11);
        }
      }
      param_2 = FUN_10362b70();
      if (param_2 < 1) {
        param_2 = 1;
      }
    }
  }
  else {
    param_2 = 0;
    param_3 = '\0';
  }
  uVar4 = *(ushort *)(piVar2 + 3);
  while (uVar4 != 0xffff) {
    puVar1 = (uint *)(*piVar2 + (uint)uVar4 * 8);
    uVar4 = *(ushort *)((int)puVar1 + 6);
    uVar6 = *puVar1;
    if ((((uVar6 != 0xffffffff) &&
         (piVar12 = (int *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4), piVar12 != (int *)0x0))
        && (piVar12[1] == uVar6 >> 0xc)) &&
       ((iVar7 = *piVar12, iVar7 != 0 && (iVar13 = 0, 0 < *(int *)(param_1 + 0xa4))))) {
      do {
        puVar1 = (uint *)(*(int *)(param_1 + 0x98) + iVar13 * 4);
        uVar6 = *puVar1;
        if (((uVar6 == 0xffffffff) ||
            ((piVar12 = (int *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4),
             piVar12 == (int *)0x0 || (piVar12[1] != uVar6 >> 0xc)))) || (*piVar12 == 0)) {
          if (0 < (*(int *)(param_1 + 0xa4) - iVar13) + -1) {
            FUN_102dafa0();
          }
          *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
        }
        else {
          uVar6 = *puVar1;
          if (((uVar6 == 0xffffffff) ||
              (PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4 == (undefined *)0x0)) ||
             (*(uint *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4 + 4) != uVar6 >> 0xc)) {
            FUN_1021ebd0(iVar7);
            iVar13 = iVar13 + 1;
          }
          else {
            FUN_1021ebd0(iVar7);
            iVar13 = iVar13 + 1;
          }
        }
      } while (iVar13 < *(int *)(param_1 + 0xa4));
    }
  }
  if (param_2 < (int)(uint)*(ushort *)((int)piVar2 + 0x12)) {
    uVar4 = *(ushort *)(piVar2 + 3);
    while( true ) {
      uVar5 = uVar4;
      uVar6 = (uint)uVar5;
      if (0xfffe < uVar6) break;
      iVar7 = uVar6 * 8;
      uVar4 = *(ushort *)(*piVar2 + 6 + iVar7);
      uVar8 = *(uint *)(*piVar2 + iVar7);
      if (((uVar8 == 0xffffffff) ||
          (piVar12 = (int *)(PTR_DAT_10503b80 + (uVar8 & 0xfff) * 0x10 + 4), piVar12 == (int *)0x0))
         || ((piVar12[1] != uVar8 >> 0xc || (*piVar12 == 0)))) {
        FUN_1021eef0(uVar6);
        *(short *)(iVar7 + 6 + *piVar2) = (short)piVar2[4];
        *(ushort *)(piVar2 + 4) = uVar5;
        *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
      }
    }
    if (param_2 < (int)(uint)*(ushort *)((int)piVar2 + 0x12)) {
      uVar4 = *(ushort *)(piVar2 + 3);
      while (uVar6 = (uint)uVar4, uVar6 < 0xffff) {
        iVar7 = uVar6 * 8;
        uVar5 = *(ushort *)(*piVar2 + 6 + iVar7);
        uVar8 = *(uint *)(*piVar2 + iVar7);
        if (((uVar8 == 0xffffffff) ||
            (piVar12 = (int *)(PTR_DAT_10503b80 + (uVar8 & 0xfff) * 0x10 + 4), piVar12 == (int *)0x0
            )) || (piVar12[1] != uVar8 >> 0xc)) {
          iVar13 = 0;
        }
        else {
          iVar13 = *piVar12;
        }
        if ((*(int **)(iVar13 + 0x164) != (int *)0x0) &&
           (cVar9 = (**(code **)(**(int **)(iVar13 + 0x164) + 8))(), cVar9 == '\0')) {
          *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
        }
        uVar8 = *(uint *)(*piVar2 + iVar7);
        if (((uVar8 == 0xffffffff) ||
            (puVar3 = (undefined4 *)(PTR_DAT_10503b80 + (uVar8 & 0xfff) * 0x10 + 4),
            puVar3 == (undefined4 *)0x0)) || (puVar3[1] != uVar8 >> 0xc)) {
          uVar11 = 0;
        }
        else {
          uVar11 = *puVar3;
        }
        cVar9 = FUN_1021e9a0(uVar11);
        if (cVar9 == '\x01') {
          *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
          *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
          uVar8 = *(uint *)(*piVar2 + iVar7);
          if (((uVar8 == 0xffffffff) ||
              (puVar3 = (undefined4 *)(PTR_DAT_10503b80 + (uVar8 & 0xfff) * 0x10 + 4),
              puVar3 == (undefined4 *)0x0)) || (puVar3[1] != uVar8 >> 0xc)) {
            piVar12 = (int *)0x0;
          }
          else {
            piVar12 = (int *)*puVar3;
          }
          (**(code **)(*piVar12 + 0x1dc))();
          FUN_1021eef0(uVar6);
          *(short *)(iVar7 + 6 + *piVar2) = (short)piVar2[4];
          *(ushort *)(piVar2 + 4) = uVar4;
        }
        uVar4 = uVar5;
        if ((int)(uint)*(ushort *)((int)piVar2 + 0x12) <= param_2) goto LAB_1021f9df;
      }
      local_8 = 0;
      iVar13 = FUN_1026b030();
      iVar7 = 0;
      while (iVar13 != -1) {
        iVar10 = FUN_1005dfb0(iVar13);
        iVar14 = iVar7;
        if (iVar10 != 0) {
          if (0 < iVar7 + 1) {
            FUN_1016cb60(iVar7 + 1);
            iVar14 = local_8;
          }
          iVar14 = iVar14 + 1;
          if (0 < (iVar14 - iVar7) + -1) {
            FUN_102dafa0();
          }
          local_8 = iVar14;
          if ((int *)(iVar7 * 4) != (int *)0x0) {
            *(int *)(iVar7 * 4) = iVar10;
          }
        }
        iVar13 = FUN_10171a10(iVar13);
        iVar7 = iVar14;
      }
      uVar4 = *(ushort *)(piVar2 + 3);
joined_r0x1021f891:
      uVar5 = uVar4;
      uVar6 = (uint)uVar5;
      if (uVar6 == 0xffff) {
        return;
      }
      if ((int)(uint)*(ushort *)((int)piVar2 + 0x12) <= param_2) {
        return;
      }
      iVar7 = uVar6 * 8;
      uVar4 = *(ushort *)(iVar7 + 6 + *piVar2);
      uVar8 = *(uint *)(iVar7 + *piVar2);
      if (((uVar8 == 0xffffffff) ||
          (piVar12 = (int *)(PTR_DAT_10503b80 + (uVar8 & 0xfff) * 0x10 + 4), piVar12 == (int *)0x0))
         || (piVar12[1] != uVar8 >> 0xc)) {
        iVar13 = 0;
      }
      else {
        iVar13 = *piVar12;
      }
      if (param_3 != '\0') goto code_r0x1021f900;
      goto LAB_1021f948;
    }
  }
LAB_1021f9df:
  return;
code_r0x1021f900:
  uVar8 = *(uint *)(iVar13 + 0x59c);
  if ((((uVar8 == 0xffffffff) ||
       (piVar12 = (int *)(PTR_DAT_10503b80 + (uVar8 & 0xfff) * 0x10 + 4), piVar12 == (int *)0x0)) ||
      (piVar12[1] != uVar8 >> 0xc)) || (*piVar12 == 0)) {
    if (*(int **)(iVar13 + 0x164) != (int *)0x0) {
      cVar9 = (**(code **)(**(int **)(iVar13 + 0x164) + 8))();
      if (cVar9 == '\0') goto joined_r0x1021f891;
    }
LAB_1021f948:
    *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
    uVar8 = *(uint *)(*piVar2 + iVar7);
    if (((uVar8 == 0xffffffff) ||
        (puVar3 = (undefined4 *)(PTR_DAT_10503b80 + (uVar8 & 0xfff) * 0x10 + 4),
        puVar3 == (undefined4 *)0x0)) || (puVar3[1] != uVar8 >> 0xc)) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = (int *)*puVar3;
    }
    (**(code **)(*piVar12 + 0x1dc))();
    FUN_1021eef0(uVar6);
    *(short *)(iVar7 + 6 + *piVar2) = (short)piVar2[4];
    *(ushort *)(piVar2 + 4) = uVar5;
  }
  goto joined_r0x1021f891;
}



ushort __thiscall FUN_1021fc70(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_1021ed50(0);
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



void __thiscall FUN_1021fcf0(int param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  
  uVar6 = (uint)*(ushort *)(param_1 + 0x18 + param_3 * 0x1c);
  piVar2 = (int *)(param_1 + 0xc + param_3 * 0x1c);
  if (uVar6 < 0xffff) {
    do {
      puVar1 = (uint *)(*piVar2 + uVar6 * 8);
      uVar3 = *puVar1;
      if (((uVar3 == 0xffffffff) ||
          (puVar4 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
          puVar4 == (undefined4 *)0x0)) || (puVar4[1] != uVar3 >> 0xc)) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)*puVar4;
      }
      if (piVar5 == param_2) {
        FUN_1021eef0(uVar6);
        *(short *)(*piVar2 + 6 + uVar6 * 8) = (short)piVar2[4];
        *(short *)(piVar2 + 4) = (short)uVar6;
        goto LAB_1021fd6b;
      }
      uVar6 = (uint)*(ushort *)((int)puVar1 + 6);
    } while (uVar6 < 0xffff);
  }
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
LAB_1021fd6b:
  if (param_2 == (int *)0x0) {
    param_2 = (int *)0xffffffff;
    FUN_1021fc70(&param_2);
    return;
  }
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 8))();
  param_2 = (int *)*puVar4;
  FUN_1021fc70(&param_2);
  return;
}



void FUN_1021fdf0(void)

{
  FUN_102d7830(0);
  FUN_102d7830(0);
  return;
}



void FUN_1021fe20(void)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    FUN_102d7930();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  iVar1 = 1;
  do {
    FUN_102d7930();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_102d7930();
  FUN_102d7930();
  FUN_102d7930();
  FUN_102d7930();
  FUN_102d7930();
  FUN_102d7930();
  return;
}



undefined4 * __fastcall FUN_1021fea0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_LAB_10438a98;
  FUN_10121400();
  FUN_10121400();
  FUN_10121400();
  *param_1 = &PTR_LAB_10438aa8;
  FUN_10121400();
  FUN_10121400();
  FUN_10121400();
  iVar1 = 1;
  do {
    FUN_10121400();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  iVar1 = 1;
  do {
    FUN_10121400();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return param_1;
}



char * FUN_1021ff20(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "#L4D_DifficultyEasy";
  case 1:
    return "#L4D_DifficultyNormal";
  case 2:
    return "#L4D_DifficultyHard";
  case 3:
    return "#L4D_DifficultyImpossible";
  default:
    return "Unknown";
  }
}



char * FUN_1021ff60(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return "SMOKER";
  case 2:
    return "BOOMER";
  case 3:
    return "HUNTER";
  case 4:
    return "WITCH";
  case 5:
    return "TANK";
  default:
    return "NORMAL";
  }
}



char * FUN_1021ffb0(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return "#L4D_class_smoker_name";
  case 2:
    return "#L4D_class_boomer_name";
  case 3:
    return "#L4D_class_hunter_name";
  case 4:
    return "#L4D_class_witch_name";
  case 5:
    return "#L4D_class_tank_name";
  default:
    return "NORMAL";
  }
}



undefined4 FUN_10220000(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_102da170(&DAT_103ffb28,param_1);
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = FUN_102da170("Hunter",param_1);
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = FUN_102da170("Infected",param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_102da170("Witch",param_1);
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = FUN_102da170("Boomer",param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_102da170("Exploding",param_1);
    if (iVar1 != 0) {
      iVar1 = FUN_102da170("Smoker",param_1);
      if (iVar1 != 0) {
        iVar1 = FUN_102da170(&DAT_104395fc,param_1);
        if (iVar1 != 0) {
          return 6;
        }
      }
      return 1;
    }
  }
  return 2;
}



char * FUN_102200d0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "#L4D360UI_NamVet";
  case 1:
    return "#L4D360UI_TeenGirl";
  case 2:
    return "#L4D360UI_Biker";
  case 3:
    return "#L4D360UI_Manager";
  default:
    return "Survivor";
  }
}



char * FUN_10220110(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "Bill";
  case 1:
    return "Zoey";
  case 2:
    return "Francis";
  case 3:
    return "Louis";
  default:
    return "Survivor";
  }
}



char * FUN_10220150(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "NamVet";
  case 1:
    return "TeenGirl";
  case 2:
    return "Biker";
  case 3:
    return "Manager";
  default:
    return "Unknown";
  }
}



void FUN_10220190(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0x130))();
    if (iVar1 == 2) {
      *param_1 = DAT_10517bc8;
      return;
    }
  }
  *param_1 = DAT_10517bcc;
  return;
}



undefined * FUN_102201d0(int param_1)

{
  if (param_1 < 0x10) {
    return (&PTR_DAT_10517840)[param_1];
  }
  return PTR_DAT_10517840;
}



undefined4 * FUN_102201f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = DAT_10517908;
  while( true ) {
    if (iVar1 == 0) {
      return (undefined4 *)0x0;
    }
    if (iVar1 == param_1) break;
    iVar2 = iVar2 + 1;
    iVar1 = (&DAT_10517908)[iVar2 * 0xb];
  }
  return &DAT_10517908 + iVar2 * 0xb;
}



int FUN_10220230(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_102da170(param_1,(&PTR_DAT_10517830)[iVar2]);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10220270(void)

{
  undefined1 *puVar1;
  
  if ((_DAT_105b727c & 0x1000) != 0) {
    FUN_10220230("FCVAR_NEVER_AS_STRING");
    return;
  }
  puVar1 = *(undefined1 **)(DAT_105b7284 + 0x24);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_103b65cf;
  }
  FUN_10220230(puVar1);
  return;
}



void FUN_102202b0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [8];
  int iStack_4;
  
  piVar1 = param_1;
  uVar2 = (**(code **)(*param_1 + 0xc))();
  FUN_102dcba0(uVar2);
  FID_conflict__sscanf(*(char **)(iStack_4 + 0x24),"%d %d %d",&param_1,auStack_10,auStack_c);
  puVar4 = &DAT_10517bc8;
  uVar2 = (**(code **)(*piVar1 + 0xc))();
  iVar3 = FUN_102da170(uVar2,"cl_color_zombie");
  if (iVar3 == 0) {
    puVar4 = &DAT_10517bcc;
  }
  *(undefined1 *)puVar4 = param_1._0_1_;
  *(undefined1 *)((int)puVar4 + 1) = auStack_10[0];
  *(undefined1 *)((int)puVar4 + 2) = auStack_c[0];
  return;
}



undefined4 FUN_10220330(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_1016d7b0(param_1,param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0x1c))();
  if (((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 == '\0')) ||
     (cVar1 = (**(code **)(*piVar2 + 0x380))(), cVar1 == '\0')) {
    return 1;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102203b0(void)

{
  if ((_DAT_105b73b8 & 1) == 0) {
    _DAT_105b73b8 = _DAT_105b73b8 | 1;
    FUN_100d4850(&DAT_105b7340,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105b737c,"baseclass",0,0,PTR_DAT_1050a0e0,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105b737c,1,"DT_TerrorViewModel");
  return 1;
}



undefined4 * __fastcall FUN_10220470(undefined4 *param_1)

{
  FUN_1003f0f0();
  *param_1 = &PTR_FUN_104398c4;
  param_1[1] = &PTR_FUN_10439814;
  param_1[2] = &PTR_LAB_104397d8;
  param_1[3] = &PTR_LAB_104397c0;
  param_1[0x176] = &PTR_FUN_104397b8;
  return param_1;
}



void __fastcall FUN_102204f0(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xa44);
  if ((((uVar2 == 0xffffffff) ||
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
      (piVar1[1] != uVar2 >> 0xc)) || (*piVar1 == 0)) {
    return;
  }
  FUN_1004a770();
  return;
}



void __thiscall FUN_10220530(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10036fa0(param_2,"move_x");
  *(undefined4 *)(param_1 + 0xa10) = uVar1;
  uVar1 = FUN_10036fa0(param_2,"ver_aims");
  *(undefined4 *)(param_1 + 0xa14) = uVar1;
  uVar1 = FUN_10036fa0(param_2,"hor_aims");
  *(undefined4 *)(param_1 + 0xa18) = uVar1;
  iVar2 = FUN_10047050();
  *(undefined4 *)(param_1 + 0xa1c) = *(undefined4 *)(iVar2 + 4);
  iVar2 = FUN_10036fa0(param_2,"body_pitch");
  if (-1 < iVar2) {
    FUN_1000f1a0(iVar2,0);
  }
  iVar2 = FUN_10036fa0(param_2,"body_yaw");
  if (-1 < iVar2) {
    FUN_1000f1a0(iVar2,0);
  }
  return;
}



void __fastcall FUN_102205d0(int *param_1)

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
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  undefined4 uVar18;
  float fStack_48;
  int iStack_40;
  float fStack_38;
  float fStack_34;
  int *local_30;
  int iStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((param_1[0x234] == 0) && (iVar9 = (**(code **)(param_1[1] + 0x20))(), iVar9 != 0)) {
    FUN_10036090();
  }
  local_30 = (int *)param_1[0x234];
  if (local_30 == (int *)0x0) {
    return;
  }
  if (*local_30 == 0) {
    return;
  }
  piVar10 = (int *)FUN_101fb220(0xffffffff);
  if (piVar10 == (int *)0x0) {
    return;
  }
  piVar11 = (int *)(**(code **)(*param_1 + 0x344))();
  if (piVar11 == (int *)0x0) {
    return;
  }
  cVar8 = (**(code **)(*piVar11 + 0x220))();
  if (cVar8 == '\0') {
    return;
  }
  iStack_2c = thunk_FUN_1005dfb0(0xffffffff);
  if (iStack_2c == 0) {
    return;
  }
  if (*(int *)(DAT_105980a4 + 0x30) == 0) {
    return;
  }
  piVar12 = (int *)(**(code **)(*param_1 + 0x350))();
  if (piVar12 == (int *)0x0) {
    iStack_40 = 0;
  }
  else {
    iStack_40 = (**(code **)(*piVar12 + 0x5a8))();
  }
  switch(iStack_40) {
  case 1:
    cVar8 = (**(code **)(*piVar12 + 0x5f4))();
    if (cVar8 == '\0') goto LAB_102206eb;
    uVar18 = 1;
    break;
  case 2:
  case 8:
    uVar18 = 3;
    break;
  case 3:
  case 0xc:
    uVar18 = 4;
    break;
  case 4:
    uVar18 = 5;
    break;
  case 5:
  case 9:
    uVar18 = 2;
    break;
  default:
LAB_102206eb:
    uVar18 = 0;
    break;
  case 10:
    uVar18 = 1;
  }
  FUN_10039d60(0,uVar18);
  FUN_10039d60(1,piVar11[0x658]);
  fVar1 = *(float *)(PTR_DAT_10503500 + 0x10);
  if (param_1[0x284] < 0) {
    piVar12 = local_30;
  }
  else {
    fStack_24 = *(float *)(iStack_2c + 0xd8);
    fStack_20 = *(float *)(iStack_2c + 0xdc);
    fStack_1c = 0.0;
    fVar15 = (float10)FUN_100e33a0();
    fVar2 = (float)fVar15;
    iVar9 = (**(code **)(*piVar10 + 0x248))();
    uStack_14 = *(undefined4 *)(iVar9 + 4);
    uStack_18 = 0;
    uStack_10 = 0;
    FUN_1034ac10(&uStack_18,&fStack_c);
    FUN_1034a2e0(&fStack_24);
    FUN_1034a2e0(&fStack_c);
    fVar3 = fStack_8 * fStack_20;
    fVar5 = fStack_c * fStack_24;
    fVar4 = fStack_4 * fStack_1c;
    fVar15 = (float10)(**(code **)(*piVar11 + 0x4f0))();
    fVar16 = (float10)(**(code **)(*piVar11 + 0x4f4))();
    fStack_28 = (float)fVar16;
    FUN_10038690(param_1[0x284],&fStack_34,&fStack_38);
    fStack_48 = (fStack_38 - fStack_34) * 0.5 + fStack_34;
    fVar7 = fStack_38 - fStack_48;
    fVar6 = fVar7 * 0.5 + fStack_48;
    if (fStack_28 == (float)fVar15) {
      if (fStack_28 * 0.75 <= fVar2) {
        fVar6 = fVar2 * (fVar7 / fStack_28) * 0.5;
        goto LAB_102208bd;
      }
    }
    else if (fStack_28 * 0.75 <= fVar2) {
      if (fStack_28 <= fVar2) {
        fStack_48 = ((fVar2 - fStack_28) / ((float)fVar15 - fStack_28)) * (fStack_38 - fVar6);
      }
      else {
        fVar6 = (fVar7 / fStack_28) * fVar2 * 0.5;
      }
LAB_102208bd:
      fStack_48 = fVar6 + fStack_48;
    }
    if (fVar4 + fVar5 + fVar3 < -0.1) {
      fStack_48 = -fStack_48;
    }
    fVar15 = (float10)FUN_10037c30(param_1[0x284]);
    piVar12 = local_30;
    fVar16 = (float10)fStack_34 + ((float10)fStack_38 - (float10)fStack_34) * fVar15;
    fVar15 = (float10)1;
    fVar17 = (float10)fStack_48;
    if (ABS(fVar17) < ABS(fVar16)) {
      fVar15 = (float10)2.0;
    }
    if (fVar17 <= fVar16) {
      if (fVar16 <= fVar17) {
      }
      else {
        fVar16 = fVar16 - fVar15 * (float10)fVar1;
        if (fVar16 <= fVar17) goto LAB_10220961;
      }
LAB_1022095f:
      fVar17 = fVar16;
    }
    else {
      fVar16 = fVar15 * (float10)fVar1 + fVar16;
      if (fVar17 < fVar16) {
        fVar16 = fVar17;
      }
      if (fVar16 < fVar17) goto LAB_1022095f;
    }
LAB_10220961:
    FUN_10035170(local_30,param_1[0x284],(float)fVar17);
  }
  if (-1 < param_1[0x285]) {
    FUN_10038690(param_1[0x285],&fStack_34,&local_30);
    puVar13 = (undefined4 *)(**(code **)(*piVar10 + 0x248))();
    fVar15 = (float10)FUN_1034cd90(*puVar13);
    fStack_38 = (float)-ABS(fVar15);
    iVar9 = (**(code **)(*piVar11 + 0x25c))();
    iVar14 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    fStack_28 = *(float *)(iVar9 + 8) - *(float *)(iVar14 + 0x44);
    iVar9 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar14 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    fStack_28 = fStack_28 / (*(float *)(iVar9 + 8) - *(float *)(iVar14 + 0x44));
    if (iStack_40 == 9) {
      fStack_28 = 1.0;
    }
    fStack_28 = (fStack_28 * (float)fVar15 + (1.0 - fStack_28) * fStack_38 + 90.0) * 0.0055555557 *
                ((float)local_30 - fStack_34) + fStack_34;
    fVar15 = (float10)FUN_10037c30(param_1[0x285]);
    fVar15 = (float10)fStack_34 + ((float10)(float)local_30 - (float10)fStack_34) * fVar15;
    fVar16 = (float10)fStack_28;
    if (fVar16 <= fVar15) {
      if ((fVar15 <= fVar16) || (fVar15 = fVar15 - (float10)fVar1 * (float10)10.0, fVar16 < fVar15))
      goto LAB_10220ab3;
    }
    else {
      fVar15 = (float10)fVar1 * (float10)10.0 + fVar15;
      if (fVar15 < fVar16) {
LAB_10220ab3:
        fVar16 = fVar15;
      }
    }
    FUN_10035170(piVar12,param_1[0x285],(float)fVar16);
  }
  if (param_1[0x286] < 0) goto LAB_10220b74;
  iVar9 = (**(code **)(*piVar10 + 0x248))();
  fStack_28 = *(float *)(iVar9 + 4);
  fVar15 = (float10)FUN_1034cd90(fStack_28 - (float)param_1[0x287]);
  local_30 = (int *)(float)(fVar15 * (float10)0.011111111);
  fVar16 = fVar15 * (float10)0.011111111 * (float10)13.500001 + (float10)(float)param_1[0x287];
  fVar15 = (float10)fStack_28;
  if (fVar15 <= (float10)(float)param_1[0x287]) {
    if (((float10)(float)param_1[0x287] <= fVar15) || (fVar16 < fVar15)) goto LAB_10220b4b;
  }
  else if (fVar15 < fVar16) {
LAB_10220b4b:
    fVar15 = fVar16;
  }
  else {
  }
  fVar15 = (float10)FUN_1034cd90((float)fVar15);
  param_1[0x287] = (int)(float)fVar15;
  FUN_10035170(piVar12,param_1[0x286],local_30);
LAB_10220b74:
  (**(code **)(*param_1 + 0x18c))(1);
  if (*(char *)((int)local_30 + 0x11f) != '\0') {
    FUN_10035440();
  }
  return;
}



void __fastcall FUN_10220d00(int *param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x344))();
  if (((piVar3 == (int *)0x0) || (cVar2 = (**(code **)(*piVar3 + 0x220))(), cVar2 == '\0')) ||
     (iVar4 = (**(code **)(*piVar3 + 0x130))(), iVar4 != 2)) {
    uVar1 = param_1[0x291];
    if ((((uVar1 != 0xffffffff) &&
         (piVar3 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar3 != (int *)0x0)) &&
        (piVar3[1] == uVar1 >> 0xc)) && (*piVar3 != 0)) {
      FUN_1004a770();
      return;
    }
  }
  else {
    piVar5 = (int *)(**(code **)(*param_1 + 0x350))();
    if (piVar5 == (int *)0x0) {
      FUN_102204f0();
      return;
    }
    thunk_FUN_10015650();
    iVar4 = piVar3[0x658];
    uVar6 = (**(code **)(*piVar5 + 0x5f4))();
    uVar7 = FUN_10220150(iVar4,uVar6);
    pcVar8 = (char *)FUN_10272420(uVar7,uVar6);
    if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
      FUN_102204f0();
      return;
    }
    iVar4 = FUN_10012b90();
    if ((iVar4 == 0) || (cVar2 = FUN_1000d7d0(param_1 + 0x292,pcVar8), cVar2 == '\0')) {
      FUN_102204f0();
      iVar4 = FUN_10046e90(0x8f0);
      if ((iVar4 != 0) &&
         ((piVar3 = (int *)FUN_10220470(), piVar3 != (int *)0x0 &&
          (cVar2 = (**(code **)(*piVar3 + 0x164))(pcVar8,1), cVar2 != '\0')))) {
        FUN_101d1450(piVar3);
        FUN_102db010(param_1 + 0x292,pcVar8,0x40);
        uVar6 = (**(code **)(param_1[1] + 0x90))();
        FUN_10035120(uVar6);
        FUN_1004f230(param_1,0);
        FUN_10046fc0(&DAT_105ebd0c);
        (**(code **)(*piVar3 + 0x160))();
        FUN_100c4d90();
        FUN_1004c390();
        return;
      }
    }
  }
  return;
}



undefined4 FUN_102210d0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1001fcf0();
  FUN_10220530(uVar1);
  return uVar1;
}



void __fastcall FUN_102210f0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  float10 fVar7;
  
  iVar2 = FUN_10041c50();
  if (3 < iVar2) {
    iVar2 = FUN_10042440(0);
    if (*(float *)(iVar2 + 0x14) <= 0.0) {
      puVar3 = (undefined4 *)FUN_10042440(2);
      if (puVar3[2] != 0xf) {
        FUN_10010750();
        return;
      }
      if ((float)param_1[0x28a] <= 0.0) {
        fVar7 = (float10)RandomFloat(0x3f800000,0x40400000);
        FUN_100106f0((float)fVar7);
        return;
      }
      cVar1 = FUN_1000f180();
      if (cVar1 != '\0') {
        FUN_10010750();
        piVar4 = (int *)(**(code **)(*param_1 + 0x350))();
        if (piVar4 != (int *)0x0) {
          uVar5 = (**(code **)(*piVar4 + 0x61c))(0x519);
          iVar2 = FUN_10039ec0(uVar5);
          FUN_10042220(iVar2);
          if (iVar2 < 0) {
            FUN_10042220(0);
            FUN_10041fe0(0xf);
            FUN_10042280(0);
            return;
          }
          FUN_10042280(0x3f800000);
          FUN_10041fe0(1);
          puVar3[4] = 0;
          FUN_10042250(0);
          *puVar3 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
        }
      }
    }
    else {
      pfVar6 = (float *)(param_1 + 0x28a);
      if (*pfVar6 != -1.0) {
        (**(code **)(param_1[0x288] + 4))(pfVar6);
        *pfVar6 = -1.0;
        return;
      }
    }
  }
  return;
}



void __thiscall
FUN_10221260(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puStack_50;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_28 = param_4[1];
  local_2c = *param_4;
  local_24 = param_4[2];
  local_38 = *param_4;
  local_34 = param_4[1];
  local_30 = param_4[2];
  local_44 = *param_3;
  local_40 = param_3[1];
  local_3c = param_3[2];
  cVar1 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
  if (cVar1 == '\0') {
    puStack_50 = param_2;
    FUN_102205d0();
    puStack_50 = param_2;
    FUN_102210f0();
  }
  puStack_50 = &local_38;
  (**(code **)(*param_1 + 0x338))(&local_44);
  cVar1 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
  if (cVar1 == '\0') {
    uVar5 = 0;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    uVar3 = (**(code **)(*param_1 + 0x344))(uVar2);
    FUN_100a1610("..\\shared\\terror\\TerrorViewmodel.cpp",0x123,uVar3,uVar2,uVar5);
    piVar4 = (int *)FUN_1017c800();
    (**(code **)(*piVar4 + 0x20))(&puStack_50,&local_44,0x3dcccccd);
    FUN_100a16c0();
  }
  FUN_10046fc0(&puStack_50);
  FUN_10047070(&local_44);
  return;
}



undefined4 * __fastcall FUN_10221380(undefined4 *param_1)

{
  FUN_10146300();
  *param_1 = &PTR_FUN_10439d44;
  param_1[1] = &PTR_FUN_10439c94;
  param_1[2] = &PTR_LAB_10439c5c;
  param_1[3] = &PTR_LAB_10439c44;
  param_1[0x176] = &PTR_FUN_10439c3c;
  param_1[0x288] = &PTR_LAB_103c5604;
  param_1[0x289] = 0;
  (**(code **)(param_1[0x288] + 4))(param_1 + 0x289);
  param_1[0x28a] = 0xbf800000;
  (**(code **)(param_1[0x288] + 4))(param_1 + 0x28a);
  param_1[0x28c] = 0;
  param_1[0x28b] = 0;
  param_1[0x28d] = 0;
  param_1[0x28f] = 0;
  param_1[0x28e] = 0;
  param_1[0x290] = 0;
  param_1[0x291] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_10221420(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10439d44;
  param_1[1] = &PTR_FUN_10439c94;
  param_1[2] = &PTR_LAB_10439c5c;
  param_1[3] = &PTR_LAB_10439c44;
  param_1[0x176] = &PTR_FUN_10439c3c;
  if (param_1[0x290] != 0) {
    FUN_102ebd00(param_1 + 0x28e);
    param_1[0x290] = 0;
  }
  if (param_1[0x28d] != 0) {
    FUN_102ebd00(param_1 + 0x28b);
    param_1[0x28d] = 0;
  }
  FUN_10146220();
  return;
}



undefined4 __thiscall FUN_10221500(undefined4 param_1,byte param_2)

{
  FUN_10221420();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10221520(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x344))();
  if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 != '\0')) {
    uVar3 = FUN_1005e220();
    FUN_1012f7a0(uVar3);
  }
  iVar4 = FUN_102da170(param_2,"weapon_molotov_fp");
  if (iVar4 == 0) {
    piVar2 = param_1 + 0x28b;
    if (param_1[0x28d] == param_3) {
      return;
    }
    if (param_1[0x28d] != 0) {
      FUN_102ebd00(piVar2);
      param_1[0x28d] = 0;
    }
    param_1[0x28d] = param_3;
    if (param_3 == 0) {
      return;
    }
    *piVar2 = *(int *)(param_3 + 0x2b0);
  }
  else {
    iVar4 = FUN_102da170(param_2,"weapon_molotov_fp_wick");
    if (iVar4 == 0) {
      piVar2 = param_1 + 0x28e;
      if (param_1[0x290] == param_3) {
        return;
      }
      if (param_1[0x290] != 0) {
        FUN_102ebd00(piVar2);
        param_1[0x290] = 0;
      }
      param_1[0x290] = param_3;
      if (param_3 == 0) {
        return;
      }
      *piVar2 = *(int *)(param_3 + 0x2b0);
    }
    else {
      iVar4 = FUN_102da170(param_2,"weapon_pipebomb_fuse_fp");
      if (iVar4 != 0) {
        return;
      }
      piVar2 = param_1 + 0x28b;
      if (param_1[0x28d] == param_3) {
        return;
      }
      if (param_1[0x28d] != 0) {
        FUN_102ebd00(piVar2);
        param_1[0x28d] = 0;
      }
      param_1[0x28d] = param_3;
      if (param_3 == 0) {
        return;
      }
      *piVar2 = *(int *)(param_3 + 0x2b0);
    }
  }
  if (*(int *)(param_3 + 0x2b0) != 0) {
    *(int **)(*(int *)(param_3 + 0x2b0) + 4) = piVar2;
  }
  piVar2[1] = 0;
  *(int **)(param_3 + 0x2b0) = piVar2;
  return;
}



void __thiscall FUN_102216b0(int *param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x350))();
  if (piVar3 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*piVar3 + 0x5a8))();
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x344))();
  if (piVar3 == (int *)0x0) {
    return;
  }
  cVar2 = (**(code **)(*piVar3 + 0x220))();
  if (cVar2 == '\0') {
    return;
  }
  cVar2 = (**(code **)(*piVar3 + 0x3a8))();
  if ((((cVar2 == '\0') &&
       (iVar5 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(param_2), iVar5 == 0)) ||
      ((*(char *)((int)piVar3 + 0x11f) == '\0' && (*(char *)((int)piVar3 + 0x1b7d) != '\0')))) ||
     ((char)piVar3[0x894] != '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((*(int *)(DAT_105980a4 + 0x30) != 0) && (!bVar1)) {
    if (iVar4 == 9) {
      if (param_1[0x28d] == 0) {
        FUN_10127290("weapon_molotov_fp",4,param_1,&DAT_1041e4ec,0,0xffffffff);
      }
      if (param_1[0x290] == 0) {
        FUN_10127290("weapon_molotov_fp_wick",4,param_1,&DAT_1041e4ec,0,0xffffffff);
        return;
      }
      return;
    }
    if (iVar4 == 10) {
      if (param_1[0x28d] == 0) {
        FUN_10127290("weapon_pipebomb_fuse_fp",4,param_1,&DAT_1043a0ac,0,0xffffffff);
      }
      if (param_1[0x290] == 0) {
        return;
      }
      FUN_1012fa20(0,1,0);
      *(byte *)(param_1[0x290] + 0x2c0) = *(byte *)(param_1[0x290] + 0x2c0) | 2;
      goto LAB_10221867;
    }
  }
  if (param_1[0x28d] != 0) {
    FUN_1012fa20(0,1,0);
    *(byte *)(param_1[0x28d] + 0x2c0) = *(byte *)(param_1[0x28d] + 0x2c0) | 2;
    if (param_1[0x28d] != 0) {
      FUN_102ebd00(param_1 + 0x28b);
      param_1[0x28d] = 0;
    }
  }
  if (param_1[0x290] == 0) {
    return;
  }
  FUN_1012fa20(0,1,0);
  *(byte *)(param_1[0x290] + 0x2c0) = *(byte *)(param_1[0x290] + 0x2c0) | 2;
LAB_10221867:
  if (param_1[0x290] != 0) {
    FUN_102ebd00(param_1 + 0x28e);
    param_1[0x290] = 0;
  }
  return;
}



undefined4 __fastcall FUN_10221890(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x344))();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x220))();
    if (cVar1 != '\0') goto LAB_102218b9;
  }
  piVar2 = (int *)0x0;
LAB_102218b9:
  uVar5 = 0;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  uVar4 = FUN_101fb190(piVar2,uVar3);
  FUN_100a1610("..\\shared\\terror\\TerrorViewmodel.cpp",0x100,uVar4,uVar3,uVar5);
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  FUN_102216b0(uVar3);
  FUN_10041000();
  FUN_100a16c0();
  return 1;
}



undefined * FUN_10221920(void)

{
  return &DAT_105b7440;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10221960(void)

{
  if ((_DAT_105b7d5c & 1) == 0) {
    _DAT_105b7d5c = _DAT_105b7d5c | 1;
    FUN_100d4850(&DAT_105b78e8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105b7924,"baseclass",0,0,PTR_DAT_104fece8,FUN_100d47f0);
    FUN_100d4850(&DAT_105b7960,"m_loadingProgress",0xe90,4,0,0);
    FUN_100d4850(&DAT_105b799c,"m_userID",0xe80,4,0,0);
    FUN_100d4850(&DAT_105b79d8,"m_score",0xe84,4,0,0);
    FUN_100d4850(&DAT_105b7a14,"m_deaths",0xe88,4,0,0);
    FUN_100d4850(&DAT_105b7a50,"m_iHealth",0xc4,4,0,0);
    FUN_100d4850(&DAT_105b7a8c,"m_healthBuffer",0xe8c,4,0,0);
    FUN_101568a0(&DAT_105b7ac8,"m_isAlive",0xe94,1);
    FUN_101568a0(&DAT_105b7b04,"m_isDying",0xe95,1);
    FUN_101568a0(&DAT_105b7b40,"m_isIncapacitated",0xe96,1);
    FUN_101568a0(&DAT_105b7b7c,"m_isIT",0xe97,1);
    FUN_100d4640(&DAT_105b7bb8,"m_playerName",0xe98,0x20,0,&LAB_100d47b0);
    FUN_100d4850(&DAT_105b7bf4,"m_character",0xeb8,4,0,0);
    FUN_101568a0(&DAT_105b7c30,"m_hasMolotov",0xebc,1);
    FUN_101568a0(&DAT_105b7c6c,"m_hasGrenade",0xebd,1);
    FUN_101568a0(&DAT_105b7ca8,"m_hasFirstAidKit",0xebe,1);
    FUN_101568a0(&DAT_105b7ce4,"m_hasPainPills",0xebf,1);
    FUN_100d4850(&DAT_105b7d20,"m_primaryWeaponID",0xec0,4,0,0);
  }
  FUN_100d4520(&DAT_105b7924,0x12,"DT_TransitioningPlayer");
  return 1;
}



undefined4 * __fastcall FUN_10221b80(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10044db0();
  *param_1 = &PTR_FUN_1043a364;
  param_1[1] = &PTR_FUN_1043a2b4;
  param_1[2] = &PTR_LAB_1043a278;
  param_1[3] = &PTR_LAB_1043a260;
  param_1[0x176] = &PTR_FUN_1043a258;
  param_1[0x3b2] = 0;
  param_1[0x3b3] = 0;
  param_1[0x3b4] = 0;
  param_1[0x3b5] = 0;
  param_1[0x3b6] = 0;
  local_4 = param_1;
  FUN_10231af0(DAT_105b7d6c,&local_4);
  param_1[0x3b1] = 0xffffffff;
  uVar1 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  FUN_10019ad0(uVar1);
  return param_1;
}



void __fastcall FUN_10221c10(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_1043a364;
  param_1[1] = &PTR_FUN_1043a2b4;
  param_1[2] = &PTR_LAB_1043a278;
  param_1[3] = &PTR_LAB_1043a260;
  param_1[0x176] = &PTR_FUN_1043a258;
  iVar1 = 0;
  if (0 < DAT_105b7d6c) {
    do {
      if (*(undefined4 **)(DAT_105b7d60 + iVar1 * 4) == param_1) {
        if (iVar1 != -1) {
          iVar2 = (DAT_105b7d6c - iVar1) + -1;
          if (0 < iVar2) {
            iVar1 = DAT_105b7d60 + iVar1 * 4;
            FUN_102dafa0(iVar1,iVar1 + 4,iVar2 * 4);
          }
          DAT_105b7d6c = DAT_105b7d6c + -1;
        }
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_105b7d6c);
  }
  FUN_10221e60();
  FUN_100918b0();
  FUN_10044ec0();
  return;
}



undefined4 __thiscall FUN_10221cf0(undefined4 param_1,byte param_2)

{
  FUN_10221c10();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_10221d50(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4,int param_5
                 )

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  float local_bc;
  undefined1 auStack_b8 [44];
  float fStack_8c;
  undefined1 local_60 [92];
  
  local_bc = *(float *)(param_5 + 0x2c);
  FUN_100128b0(param_1,param_2);
  iVar4 = 0;
  if (0 < DAT_105b7d6c) {
    do {
      piVar1 = *(int **)(DAT_105b7d60 + iVar4 * 4);
      if (((piVar1 != (int *)0x0) && (cVar2 = (**(code **)(piVar1[2] + 0x20))(), cVar2 == '\0')) &&
         ((param_4 == (undefined4 *)0x0 ||
          (cVar2 = (**(code **)*param_4)(piVar1,param_3), cVar2 != '\0')))) {
        uVar3 = (**(code **)(*piVar1 + 0x110))(param_1,param_2,0,0);
        fVar5 = (float10)FUN_1016cbf0(uVar3);
        if ((((float10)0 <= fVar5) && (fVar5 <= (float10)60.0)) &&
           ((**(code **)(*DAT_1054ca50 + 0xc))(local_60,param_3 | 0x40000000,piVar1,auStack_b8),
           fStack_8c < local_bc)) {
          FUN_1001b200(auStack_b8);
          local_bc = fStack_8c;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_105b7d6c);
  }
  return;
}



void __fastcall FUN_10221e60(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0xed4)) {
    do {
      uVar2 = *(uint *)(*(int *)(param_1 + 0xec8) + iVar3 * 4);
      if ((((uVar2 != 0xffffffff) &&
           (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0))
          && (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
        FUN_1004a770();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0xed4));
  }
  *(undefined4 *)(param_1 + 0xed4) = 0;
  return;
}



undefined4 __fastcall FUN_10221ee0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_10221e60();
  (**(code **)(*param_1 + 0x1bc))(*(float *)(PTR_DAT_10503500 + 0xc) + 0.1);
  uVar1 = FUN_10052d10();
  iVar2 = FUN_100511c0("blink");
  param_1[0x3b1] = iVar2;
  FUN_10051070(iVar2,0);
  return uVar1;
}



void __fastcall FUN_10221f40(int *param_1)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  undefined1 auStack_2 [2];
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x24))(param_1[0x3a0]);
  if (iVar1 == 0) {
    FUN_1004af20(auStack_2 + -6);
  }
  iVar1 = (**(code **)(*param_1 + 0x130))();
  if (iVar1 == 2) {
    *unaff_retaddr = DAT_10517bc8;
    return;
  }
  *unaff_retaddr = DAT_10517bcc;
  return;
}



void __thiscall FUN_10221fa0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 auStack_a [2];
  undefined4 auStack_8 [2];
  
  iVar1 = thunk_FUN_101e3a40(param_2);
  if (iVar1 == 0) {
    Warning("C_TransitioningPlayer::CreateAddonModel: Unable to get weapon info %d.\n",param_2);
    return;
  }
  iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x80))(iVar1 + 0xa74);
  if (0 < iVar2) {
    iVar3 = FUN_10046e90(0x918);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_101ee170();
    }
    iVar3 = iVar1 + 0x7dd;
    if (*(char *)(iVar1 + 0x7dd) == '\0') {
      iVar3 = iVar1 + 0xf6;
    }
    (**(code **)(*piVar4 + 0x164))(iVar3,0);
    FUN_10047bc0(0x43c80000,0x43fa0000);
    FUN_1004f230(param_1,iVar2);
    FUN_10046fc0(auStack_a + -0xe);
    FUN_10047070(auStack_a + -0xe);
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))();
    auStack_8[0] = *puVar5;
    FUN_10231af0(*(undefined4 *)(param_1 + 0xed4),auStack_8);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10222270(void)

{
  if ((_DAT_105b7e34 & 1) == 0) {
    _DAT_105b7e34 = _DAT_105b7e34 | 1;
    _DAT_105b7e18 = &PTR_LAB_1043affc;
    _DAT_105b7e20 = 0xffffffff;
    _DAT_105b7e1c = 0;
    _atexit((_func_4879 *)&LAB_103af850);
  }
  return &DAT_105b7e18;
}



void __fastcall FUN_102222c0(float param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float local_4;
  
  local_4 = param_1;
  piVar2 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if ((piVar2 != (int *)0x0) && (*(int *)((int)param_1 + 4) != 0)) {
    if (0.0 <= *(float *)((int)param_1 + 0x10)) {
      if (*(float *)PTR_DAT_10503500 <= *(float *)((int)param_1 + 0x10)) {
        uVar6 = 0;
        uVar5 = 0x3dcccccd;
        uVar4 = FUN_10362b70(0x3dcccccd,0);
        FUN_1001ea60(piVar2,uVar4,uVar5,uVar6);
        return;
      }
      cVar1 = FUN_10016a00(0);
      if (cVar1 != '\0') {
        iVar3 = FUN_10012b90();
        *(uint *)(iVar3 + 0xb8) = *(uint *)(iVar3 + 0xb8) & 0xfffffffd;
      }
      (**(code **)(*DAT_1054ca0c + 0x1c))("sv_pausable 1; unpause\n");
      *(undefined4 *)((int)param_1 + 4) = 0;
      uVar6 = 0;
      uVar5 = 0x3e4ccccd;
      uVar4 = (**(code **)(*piVar2 + 0x468))(0x3e4ccccd,0);
      FUN_1001ea60(piVar2,uVar4,uVar5,uVar6);
      FUN_1015e900("Tutor.EndLesson",0,0);
      return;
    }
    if (*(float *)((int)param_1 + 0xc) < *(float *)PTR_DAT_10503500) {
      FUN_1015e900((&PTR_DAT_10517fb8)[*(int *)((int)param_1 + 4)],0,&local_4);
      *(float *)((int)param_1 + 0x10) = *(float *)((int)param_1 + 0xc) + local_4 + 1.0;
      return;
    }
  }
  return;
}



void __thiscall FUN_102223e0(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  if (*(int *)(param_1 + 4) != 0) {
    DevMsg("Tutor lesson collision\n");
    return;
  }
  piVar1 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if (piVar1 != (int *)0x0) {
    FUN_1015e900("Tutor.StartLesson",0,0);
    if (param_3 != (int *)0x0) {
      FUN_10019360(2);
      fVar3 = (float10)(**(code **)(*piVar1 + 0x464))();
      *(float *)(param_1 + 0x14) = (float)fVar3;
      (**(code **)(*piVar1 + 0x2c))();
      (**(code **)(*param_3 + 0x2c))();
      fVar3 = (float10)FUN_1001c5d0();
      fVar3 = (float10)fpatan((float10)200.0 / fVar3,(float10)1);
      *(float *)(param_1 + 0x18) = (float)(fVar3 * (float10)57.29579);
      if ((float10)*(float *)(param_1 + 0x14) < fVar3 * (float10)57.29579) {
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
      }
    }
    *(undefined4 *)(param_1 + 4) = param_2;
    if (param_3 == (int *)0x0) {
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*param_3 + 8))();
      *(undefined4 *)(param_1 + 8) = *puVar2;
    }
    (**(code **)(*DAT_1054ca0c + 0x1c))("sv_pausable 1; unpause; pause\n");
    *(float *)(param_1 + 0xc) = *(float *)PTR_DAT_10503500 + 1.5;
    *(undefined4 *)(param_1 + 0x10) = 0xbf800000;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10222520(void)

{
  if ((_DAT_105b7eec & 1) == 0) {
    _DAT_105b7eec = _DAT_105b7eec | 1;
    FUN_100d4850(&DAT_105b7e38,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_105b7e74,"m_lesson",0x10,4,0,0);
    FUN_10156870(&DAT_105b7eb0,"m_subject",0x14,4,FUN_10156900);
  }
  FUN_100d4520(&DAT_105b7e74,2,"DT_TETutorLesson");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10222610(void)

{
  if ((_DAT_105b8088 & 1) == 0) {
    _DAT_105b8088 = _DAT_105b8088 | 1;
    FUN_100d4850(&DAT_105b7f20,"should_never_see_this",0,4,0,0);
    FUN_10156870(&DAT_105b7f5c,"m_hOwnerEntity",0x110,4,FUN_10156900);
    FUN_101568a0(&DAT_105b7f98,"m_hasBeenUsed",0x5f4,1);
    FUN_10156870(&DAT_105b7fd4,"m_owner",0x5e4,4,FUN_10156900);
    FUN_100d4690(&DAT_105b8010,"m_nextActivationTimer",0x5e8,0,&DAT_10594ba4,FUN_100d47f0);
    FUN_100d4690(&DAT_105b804c,"m_activationSupressedTimer",0x5d8,0,&DAT_10594ba4,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105b7f5c,5,"DT_AbilityBase");
  return 1;
}



void __fastcall FUN_10222700(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1043b2ac;
  param_1[1] = &PTR_FUN_1043b1fc;
  param_1[2] = &PTR_LAB_1043b1c4;
  param_1[3] = &PTR_LAB_1043b1ac;
  FUN_1004f8d0();
  return;
}



void __fastcall FUN_10222730(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x288))();
  if (cVar1 == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1022274c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x28c))();
  return;
}



undefined4 __fastcall FUN_10222770(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x5e4);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



undefined4 * __thiscall FUN_102227b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1043b2ac;
  param_1[1] = &PTR_FUN_1043b1fc;
  param_1[2] = &PTR_LAB_1043b1c4;
  param_1[3] = &PTR_LAB_1043b1ac;
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_10222870(int param_1)

{
  float10 fVar1;
  
  if (0.0 < *(float *)(param_1 + 0x5e0)) {
    fVar1 = (float10)FUN_100d51e0();
    if (fVar1 <= (float10)*(float *)(param_1 + 0x5e0)) {
      return 1;
    }
  }
  return 0;
}



uint __fastcall FUN_102228b0(int param_1)

{
  int *piVar1;
  undefined2 extraout_var;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 uVar6;
  
  if (0.0 < *(float *)(param_1 + 0x5e0)) {
    fVar4 = (float10)FUN_100d51e0();
    fVar5 = (float10)*(float *)(param_1 + 0x5e0);
    uVar2 = CONCAT22(extraout_var,
                     (ushort)(fVar4 < fVar5) << 8 | (ushort)(NAN(fVar4) || NAN(fVar5)) << 10 |
                     (ushort)(fVar4 == fVar5) << 0xe);
    if (fVar4 < fVar5 || (fVar4 == fVar5) != 0) goto LAB_102229f0;
  }
  uVar2 = *(uint *)(param_1 + 0x5e4);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
    uVar2 = *(uint *)(param_1 + 0x5e4);
    if (((uVar2 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (uVar2 = uVar2 >> 0xc, piVar1[1] != uVar2)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar1;
    }
    if ((*(char *)(iVar3 + 0x11f) == '\0') && (*(char *)(iVar3 + 0x1b7d) != '\0'))
    goto LAB_102229f0;
  }
  uVar2 = *(uint *)(param_1 + 0x5e4);
  if ((uVar2 == 0xffffffff) ||
     ((piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0 ||
      (piVar1[1] != uVar2 >> 0xc)))) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar1;
  }
  uVar6 = *(undefined4 *)(iVar3 + 0x18bc);
  uVar2 = FUN_1020e080(uVar6);
  if ((char)uVar2 == '\0') {
    FUN_10222770(uVar6);
    uVar2 = FUN_1020e140(uVar6);
    if ((char)uVar2 == '\0') {
      fVar5 = (float10)FUN_100d51e0();
      if ((float10)*(float *)(param_1 + 0x5f0) < fVar5) {
        return 1;
      }
      return 0;
    }
  }
LAB_102229f0:
  return uVar2 & 0xffffff00;
}



float10 __fastcall FUN_10222a20(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)FUN_100d51e0();
  if ((float10)0.0 < (float10)*(float *)(param_1 + 0x5f0) - fVar1) {
    fVar2 = (float10)FUN_100d51e0();
    fVar1 = (float10)0;
    if (fVar1 < (float10)*(float *)(param_1 + 0x5f0)) {
      fVar1 = (float10)*(float *)(param_1 + 0x5ec);
    }
    return (float10)1 - ((float10)*(float *)(param_1 + 0x5f0) - fVar2) / fVar1;
  }
  return (float10)1.0;
}



void __thiscall FUN_10222a70(int *param_1,float param_2,float param_3)

{
  float *pfVar1;
  
  param_2 = param_2 + param_3;
  pfVar1 = (float *)(param_1 + 2);
  if (param_2 != *pfVar1) {
    (**(code **)(*param_1 + 4))(pfVar1);
    *pfVar1 = param_2;
  }
  pfVar1 = (float *)(param_1 + 1);
  if (param_3 != *pfVar1) {
    (**(code **)(*param_1 + 4))(pfVar1);
    *pfVar1 = param_2;
  }
  return;
}



void __thiscall FUN_10222af0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x5e4) = 0xffffffff;
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *(undefined4 *)(param_1 + 0x5e4) = *puVar1;
  return;
}



void FUN_10222b20(float param_1,float param_2)

{
  if (param_2 == 0.0) {
    FUN_100106f0(param_1);
    return;
  }
  FUN_10222a70((*(float *)(PTR_DAT_10503500 + 0xc) - param_2) + param_1,param_2);
  return;
}



undefined4 * __fastcall FUN_10222b90(undefined4 *param_1)

{
  FUN_100500b0();
  *param_1 = &PTR_FUN_1043b2ac;
  param_1[1] = &PTR_FUN_1043b1fc;
  param_1[2] = &PTR_LAB_1043b1c4;
  param_1[3] = &PTR_LAB_1043b1ac;
  param_1[0x176] = &PTR_LAB_103c5604;
  param_1[0x177] = 0;
  (**(code **)(param_1[0x176] + 4))(param_1 + 0x177);
  param_1[0x178] = 0xbf800000;
  (**(code **)(param_1[0x176] + 4))(param_1 + 0x178);
  param_1[0x176] = &PTR_LAB_1043b5d0;
  param_1[0x179] = 0xffffffff;
  param_1[0x17a] = &PTR_LAB_103c5604;
  param_1[0x17b] = 0;
  (**(code **)(param_1[0x17a] + 4))(param_1 + 0x17b);
  param_1[0x17c] = 0xbf800000;
  (**(code **)(param_1[0x17a] + 4))(param_1 + 0x17c);
  param_1[0x17a] = &PTR_LAB_1043b5e0;
  FUN_10047360(1);
  if ((float)param_1[0x178] != -1.0) {
    (**(code **)(param_1[0x176] + 4))(param_1 + 0x178);
    param_1[0x178] = 0xbf800000;
  }
  if (*(char *)(param_1 + 0x17d) != '\0') {
    *(undefined1 *)(param_1 + 0x17d) = 0;
  }
  return param_1;
}



void __fastcall FUN_10222c90(int param_1)

{
  if (*(char *)(param_1 + 0x5f4) != '\x01') {
    *(undefined1 *)(param_1 + 0x5f4) = 1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10222d00(void)

{
  if ((_DAT_105b8210 & 1) == 0) {
    _DAT_105b8210 = _DAT_105b8210 | 1;
    FUN_100d4850(&DAT_105b80a8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105b80e4,"baseclass",0,0,PTR_DAT_10518270,FUN_100d47f0);
    FUN_100d4690(&DAT_105b8120,"m_lungeAgainTimer",0x5f8,0,&DAT_10594ba4,FUN_100d47f0);
    FUN_101568a0(&DAT_105b815c,"m_isLunging",0x614,1);
    FUN_100d4550(&DAT_105b8198,"m_lungeStartTime",0x604,4,0,FUN_100d4730);
    FUN_100d45a0(&DAT_105b81d4,"m_queuedLunge",0x608,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_105b80e4,5,"DT_Lunge");
  return 1;
}



undefined4 * __thiscall FUN_10222e00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1043b75c;
  param_1[1] = &PTR_FUN_1043b6ac;
  param_1[2] = &PTR_LAB_1043b674;
  param_1[3] = &PTR_LAB_1043b65c;
  FUN_10222700();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_10222ea0(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_100d51e0();
  if ((float10)*(float *)(param_1 + 0x1bb0) < fVar1) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_10222ee0(int param_1)

{
  float10 fVar1;
  
  if (*(char *)(param_1 + 0x615) == '\0') {
    fVar1 = (float10)FUN_100d51e0();
    if (fVar1 <= (float10)*(float *)(param_1 + 0x600)) {
      return 1;
    }
  }
  return 0;
}



uint __fastcall FUN_10222f10(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar3 = *(uint *)(param_1 + 0x5e4);
  if ((((((uVar3 != 0xffffffff) &&
         (piVar4 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar4 != (int *)0x0)) &&
        (uVar3 = uVar3 >> 0xc, piVar4[1] == uVar3)) &&
       ((piVar4 = (int *)*piVar4, piVar4 != (int *)0x0 &&
        (uVar3 = (**(code **)(*piVar4 + 0x380))(), (char)uVar3 == '\0')))) &&
      ((uVar3 = FUN_100358c0(), (char)uVar3 == '\0' ||
       (uVar3 = DAT_105b83bc, *(int *)(DAT_105b83bc + 0x30) != 0)))) &&
     (((piVar4[0x43e] & 0x800U) == 0 && (uVar3 = FUN_10222870(), (char)uVar3 == '\0')))) {
    cVar2 = FUN_1021c260();
    if ((cVar2 != '\x01') || (cVar2 = (**(code **)(*piVar4 + 0x4d4))(), cVar2 != '\0')) {
      cVar2 = FUN_10222ee0();
      if (cVar2 != '\0') {
        return 1;
      }
      if ((*(char *)(param_1 + 0x614) == '\0') && (cVar2 = FUN_102228b0(), cVar2 != '\0')) {
        return 1;
      }
      return 0;
    }
    piVar4 = (int *)(**(code **)(*DAT_1054ca58 + 0x18))("pounce_fail",0,0);
    uVar3 = 0;
    if (piVar4 != (int *)0x0) {
      iVar1 = *piVar4;
      uVar5 = FUN_1005e050();
      (**(code **)(iVar1 + 0x2c))("userid",uVar5);
      uVar3 = (**(code **)(*DAT_1054ca58 + 0x1c))(piVar4,0);
    }
  }
  return uVar3 & 0xffffff00;
}



float10 __fastcall FUN_10223030(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  float10 fVar4;
  
  uVar2 = *(uint *)(param_1 + 0x5e4);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
    if (*(char *)(param_1 + 0x614) == '\0') {
      cVar3 = (**(code **)(*piVar1 + 0x4d4))();
      if (cVar3 == '\0') {
        cVar3 = (**(code **)(*piVar1 + 0x4d8))();
        if (cVar3 == '\0') goto LAB_102230e0;
      }
      if ((((char)piVar1[0x58d] == '\0') && (*(char *)(param_1 + 0x614) == '\0')) &&
         ((*(byte *)(piVar1 + 0x43e) & 4) != 0)) {
        fVar4 = (float10)FUN_10222a20();
        return fVar4;
      }
    }
    else if (*(char *)(param_1 + 0x615) == '\0') {
      fVar4 = (float10)FUN_100d51e0();
      if (fVar4 <= (float10)*(float *)(param_1 + 0x600)) {
        return (float10)1;
      }
    }
  }
LAB_102230e0:
  return (float10)0;
}



void __thiscall FUN_102230f0(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  
  uVar2 = *(uint *)(param_1 + 0x5e4);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
    iVar4 = (**(code **)(param_2[2] + 0x24))();
    if ((iVar4 == 0) && (iVar4 = FUN_10136bf0(), iVar4 == 0)) {
      if (*(char *)(param_1 + 0x624) == '\0') {
        FUN_100106f0(0x3f000000);
        return;
      }
    }
    else {
      cVar3 = (**(code **)(*param_2 + 0x220))();
      if (cVar3 != '\0') {
        *(undefined1 *)(param_1 + 0x624) = 1;
      }
    }
  }
  return;
}



undefined4 * __fastcall FUN_10223210(undefined4 *param_1)

{
  FUN_10222b90();
  *param_1 = &PTR_FUN_1043b75c;
  param_1[1] = &PTR_FUN_1043b6ac;
  param_1[2] = &PTR_LAB_1043b674;
  param_1[3] = &PTR_LAB_1043b65c;
  param_1[0x17e] = &PTR_LAB_103c5604;
  param_1[0x17f] = 0;
  (**(code **)(param_1[0x17e] + 4))(param_1 + 0x17f);
  param_1[0x180] = 0xbf800000;
  (**(code **)(param_1[0x17e] + 4))(param_1 + 0x180);
  param_1[0x17e] = &PTR_LAB_1043ba6c;
  param_1[0x186] = &PTR_LAB_103c5604;
  param_1[0x187] = 0;
  (**(code **)(param_1[0x186] + 4))(param_1 + 0x187);
  param_1[0x188] = 0xbf800000;
  (**(code **)(param_1[0x186] + 4))(param_1 + 0x188);
  return param_1;
}



void __fastcall FUN_10223750(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  
  if ((((((*(char *)(param_1 + 0x614) != '\0') &&
         (uVar2 = *(uint *)(param_1 + 0x5e4), uVar2 != 0xffffffff)) &&
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
       ((piVar1[1] == uVar2 >> 0xc && (iVar4 = *piVar1, iVar4 != 0)))) &&
      (cVar3 = FUN_10044a00(0x3c23d70a), cVar3 != '\0')) &&
     ((*(char *)(iVar4 + 0x11c) == '\t' ||
      ((iVar4 = FUN_10136bf0(), iVar4 != 0 &&
       (*(float *)(param_1 + 0x604) + 0.5 < *(float *)(PTR_DAT_10503500 + 0xc))))))) {
    if (*(char *)(param_1 + 0x614) != '\0') {
      *(undefined1 *)(param_1 + 0x614) = 0;
    }
    if (*(float *)(param_1 + 0x604) != 0.0) {
      *(undefined4 *)(param_1 + 0x604) = 0;
    }
    FUN_10222b20(*(undefined4 *)(DAT_105b8254 + 0x2c),0);
    FUN_100106f0(*(undefined4 *)(DAT_105b8374 + 0x2c));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102238c0(void)

{
  if ((_DAT_105b8460 & 1) == 0) {
    _DAT_105b8460 = _DAT_105b8460 | 1;
    FUN_100d4850(&DAT_105b83e8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105b8424,"baseclass",0,0,PTR_DAT_10518270,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105b8424,1,"DT_AbilityThrow");
  return 1;
}



undefined4 * __thiscall FUN_102239b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1043bcd4;
  param_1[1] = &PTR_FUN_1043bc24;
  param_1[2] = &PTR_LAB_1043bbec;
  param_1[3] = &PTR_LAB_1043bbd4;
  FUN_10222700();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_10223a30(undefined4 *param_1)

{
  FUN_10222b90();
  *param_1 = &PTR_FUN_1043bcd4;
  param_1[1] = &PTR_FUN_1043bc24;
  param_1[2] = &PTR_LAB_1043bbec;
  param_1[3] = &PTR_LAB_1043bbd4;
  param_1[0x17e] = &PTR_LAB_103c5604;
  param_1[0x17f] = 0;
  (**(code **)(param_1[0x17e] + 4))(param_1 + 0x17f);
  param_1[0x180] = 0xbf800000;
  (**(code **)(param_1[0x17e] + 4))(param_1 + 0x180);
  param_1[0x181] = &PTR_LAB_103c5604;
  param_1[0x182] = 0;
  (**(code **)(param_1[0x181] + 4))(param_1 + 0x182);
  param_1[0x183] = 0xbf800000;
  (**(code **)(param_1[0x181] + 4))(param_1 + 0x183);
  return param_1;
}



bool __fastcall FUN_10223d80(int param_1)

{
  return *(int *)(param_1 + 0x644) != 0;
}



undefined4 __fastcall FUN_10223d90(int param_1)

{
  if ((*(int *)(param_1 + 0x644) == 0) || (*(int *)(param_1 + 0x644) == 1)) {
    return 0;
  }
  return 1;
}



uint __fastcall FUN_10223db0(int param_1)

{
  int *piVar1;
  float10 fVar2;
  uint uVar3;
  undefined2 extraout_var;
  float10 fVar4;
  
  uVar3 = *(uint *)(param_1 + 0x5e4);
  if ((((uVar3 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (uVar3 = uVar3 >> 0xc, piVar1[1] == uVar3)) &&
     ((piVar1 = (int *)*piVar1, piVar1 != (int *)0x0 && (*(int *)(param_1 + 0x644) == 0)))) {
    uVar3 = (**(code **)(*piVar1 + 0x380))();
    if (((char)uVar3 == '\0') && ((*(byte *)(piVar1 + 0x32) & 1) != 0)) {
      fVar4 = (float10)(**(code **)(*piVar1 + 0x4f0))();
      fVar2 = (float10)10.0;
      uVar3 = CONCAT22(extraout_var,
                       (ushort)(fVar4 < fVar2) << 8 | (ushort)(NAN(fVar4) || NAN(fVar2)) << 10 |
                       (ushort)(fVar4 == fVar2) << 0xe);
      if ((fVar4 >= fVar2) && (*(byte *)((int)piVar1 + 0x11e) < 3)) {
        uVar3 = FUN_1020f6d0();
        if (uVar3 == 0) {
          uVar3 = FUN_102228b0();
          return uVar3;
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}



float * __thiscall FUN_10223e50(int param_1,float *param_2,char param_3)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar3 = DAT_105ebd10;
  uVar2 = *(uint *)(param_1 + 0x5e4);
  pfVar6 = &local_18;
  if ((((uVar2 == 0xffffffff) ||
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
      (piVar1[1] != uVar2 >> 0xc)) || ((int *)*piVar1 == (int *)0x0)) {
    *param_2 = DAT_105ebd0c;
    fVar4 = DAT_105ebd14;
    param_2[1] = fVar3;
    param_2[2] = fVar4;
    return param_2;
  }
  if (*(int *)(param_1 + 0x6c0) == 0) {
    pfVar6 = (float *)(**(code **)(*(int *)*piVar1 + 0x2c))();
    *param_2 = *pfVar6;
    fVar3 = pfVar6[2];
    param_2[1] = pfVar6[1];
    param_2[2] = fVar3;
    return param_2;
  }
  pfVar5 = (float *)(param_1 + (*(int *)(param_1 + 0x6c0) * 3 + 399) * 4);
  local_18 = *pfVar5;
  local_14 = pfVar5[1];
  local_10 = pfVar5[2];
  if (param_3 == '\0') {
    pfVar5 = (float *)(**(code **)(*DAT_1054c5f8 + 0x78))();
    pfVar6 = &fStack_c;
    fStack_c = local_18 - *pfVar5;
    fStack_8 = local_14 - pfVar5[1];
    fStack_4 = local_10 - pfVar5[2];
  }
  *param_2 = *pfVar6;
  fVar3 = pfVar6[2];
  param_2[1] = pfVar6[1];
  param_2[2] = fVar3;
  return param_2;
}



int * __fastcall FUN_10223f50(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  
  uVar2 = *(uint *)(param_1 + 0x614);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar1 + 0x220))();
    if (cVar3 != '\0') {
      return piVar1;
    }
  }
  return (int *)0x0;
}



int * __fastcall FUN_10223fa0(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  
  uVar2 = *(uint *)(param_1 + 0x618);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar1 + 0x220))();
    if (cVar3 != '\0') {
      return piVar1;
    }
  }
  return (int *)0x0;
}



undefined4 * __fastcall FUN_10223ff0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  float *pfVar4;
  undefined **local_64 [4];
  undefined1 local_54 [12];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  uVar3 = *(uint *)(param_1 + 0x5e4);
  if ((((uVar3 == 0xffffffff) ||
       (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
      (piVar2[1] != uVar3 >> 0xc)) || ((int *)*piVar2 == (int *)0x0)) {
    return &DAT_105ebd0c;
  }
  if (*(int *)(param_1 + 0x6c0) == 0) {
    pfVar4 = (float *)(**(code **)(*(int *)*piVar2 + 0x2c))();
  }
  else {
    pfVar4 = (float *)(param_1 + (*(int *)(param_1 + 0x6c0) * 3 + 399) * 4);
  }
  if (((*pfVar4 == *(float *)(param_1 + 0x860)) && (pfVar4[1] == *(float *)(param_1 + 0x864))) &&
     (pfVar4[2] == *(float *)(param_1 + 0x868))) {
    return (undefined4 *)(param_1 + 0x86c);
  }
  *(float *)(param_1 + 0x860) = *pfVar4;
  *(float *)(param_1 + 0x864) = pfVar4[1];
  *(float *)(param_1 + 0x868) = pfVar4[2];
  FUN_1016d2c0(0,0,0);
  local_64[0] = &PTR_FUN_103cf7f0;
  *(float *)(param_1 + 0x86c) = *pfVar4;
  puVar1 = (undefined4 *)(param_1 + 0x86c);
  *(float *)(param_1 + 0x870) = pfVar4[1];
  *(float *)(param_1 + 0x874) = pfVar4[2];
  *(float *)(param_1 + 0x874) = *(float *)(param_1 + 0x874) - 1000.0;
  FUN_10013020(pfVar4,puVar1,0x201420b,local_64,local_54);
  *puVar1 = local_48;
  *(undefined4 *)(param_1 + 0x870) = local_44;
  *(undefined4 *)(param_1 + 0x874) = local_40;
  return puVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10224190(void)

{
  if ((_DAT_105b8b08 & 1) == 0) {
    _DAT_105b8b08 = _DAT_105b8b08 | 1;
    FUN_100d4850(&DAT_105b8748,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105b8784,"baseclass",0,0,PTR_DAT_10518270,FUN_100d47f0);
    FUN_100d4850(&DAT_105b87c0,"m_tongueGrabStartingHealth",0x5f8,4,0,0);
    FUN_100d4550(&DAT_105b87fc,"m_tongueHitRange",0x5fc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105b8838,"m_tongueHitTimestamp",0x600,4,0,FUN_100d4730);
    FUN_101568a0(&DAT_105b8874,"m_tongueHitWasAmbush",0x604,1);
    FUN_100d4550(&DAT_105b88b0,"m_tongueVictimDistance",0x608,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105b88ec,"m_tongueVictimPositionTime",0x60c,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105b8928,"m_tongueVictimLastOnGroundTime",0x610,4,0,FUN_100d4730);
    FUN_10156870(&DAT_105b8964,"m_potentialTarget",0x614,4,FUN_10156900);
    FUN_10156870(&DAT_105b89a0,"m_currentTipTarget",0x618,4,FUN_10156900);
    FUN_100d4850(&DAT_105b89dc,"m_tongueState",0x644,4,0,0);
    FUN_100d4850(&DAT_105b8a18,"m_bendPointCount",0x6c0,4,0,0);
    FUN_100d45a0(&DAT_105b8a54,"m_tipPosition",0x6c4,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_105b8a90,"m_bendPositions[0]",0x648,0xc,0,&LAB_100d4740);
    FUN_100d46e0(&DAT_105b8acc,10,0xc,"m_bendPositions",0);
  }
  FUN_100d4520(&DAT_105b8784,0xf,"DT_AbilityTongue");
  return 1;
}



void __thiscall FUN_102243d0(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_a [10];
  
  if (param_3 != 0) {
    iVar2 = param_3 * 3 + 399;
    iVar5 = param_1 + iVar2 * 4;
    puVar3 = (undefined4 *)(param_1 + 0x758 + param_3 * 0xc);
    *puVar3 = *(undefined4 *)(param_1 + iVar2 * 4);
    puVar3[1] = *(undefined4 *)(iVar5 + 4);
    puVar3[2] = *(undefined4 *)(iVar5 + 8);
    *param_2 = *puVar3;
    uVar7 = puVar3[2];
    param_2[1] = puVar3[1];
    param_2[2] = uVar7;
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x5e4);
  if ((((uVar4 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar4 >> 0xc)) && (iVar5 = *piVar1, iVar5 != 0)) {
    uVar7 = (**(code **)(*(int *)(iVar5 + 4) + 0x80))("smoker_mouth");
    (**(code **)(*(int *)(iVar5 + 4) + 0x88))(uVar7,param_1 + 0x758,auStack_a + -6);
  }
  uVar7 = *(undefined4 *)(param_1 + 0x75c);
  *param_2 = *(undefined4 *)(param_1 + 0x758);
  uVar6 = *(undefined4 *)(param_1 + 0x760);
  param_2[1] = uVar7;
  param_2[2] = uVar6;
  return;
}



void __thiscall FUN_102244b0(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 auStack_a [10];
  
  if (param_3 < *(int *)(param_1 + 0x6c0)) {
    iVar2 = param_3 * 3 + 0x192;
    iVar4 = param_1 + iVar2 * 4;
    puVar6 = (undefined4 *)(param_1 + 0x7dc + param_3 * 0xc);
    *puVar6 = *(undefined4 *)(param_1 + iVar2 * 4);
    puVar6[1] = *(undefined4 *)(iVar4 + 4);
    uVar5 = *(undefined4 *)(iVar4 + 8);
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x5e4);
    if (((uVar3 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar3 >> 0xc)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar1;
    }
    if (*(int *)(param_1 + 0x644) != 2) {
      if (iVar4 == 0) {
        puVar6 = (undefined4 *)(param_1 + 0x7dc + param_3 * 0xc);
      }
      else {
        iVar4 = FUN_101fbb90();
        if (iVar4 != 0) {
          uVar5 = (**(code **)(*(int *)(iVar4 + 4) + 0x80))("medkit");
          (**(code **)(*(int *)(iVar4 + 4) + 0x88))
                    (uVar5,param_1 + 0x7dc + param_3 * 0xc,auStack_a + -6);
        }
        puVar6 = (undefined4 *)(param_1 + 0x7dc + param_3 * 0xc);
      }
      goto LAB_102245a4;
    }
    puVar6 = (undefined4 *)(param_1 + 0x7dc + param_3 * 0xc);
    *puVar6 = *(undefined4 *)(param_1 + 0x6c4);
    puVar6[1] = *(undefined4 *)(param_1 + 0x6c8);
    uVar5 = *(undefined4 *)(param_1 + 0x6cc);
  }
  puVar6[2] = uVar5;
LAB_102245a4:
  *param_2 = *puVar6;
  uVar5 = puVar6[2];
  param_2[1] = puVar6[1];
  param_2[2] = uVar5;
  return;
}



float10 __fastcall FUN_102245c0(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  float10 fVar4;
  
  uVar2 = *(uint *)(param_1 + 0x5e4);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
    cVar3 = FUN_10223d90();
    if (cVar3 == '\0') {
      fVar4 = (float10)FUN_10222a20();
      return fVar4;
    }
  }
  return (float10)0;
}



int __fastcall FUN_10224610(int param_1)

{
  return param_1 + 0x6c4;
}



undefined4 * __fastcall FUN_10224620(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_10222b90();
  *param_1 = &PTR_FUN_1043c544;
  param_1[1] = &PTR_FUN_1043c494;
  param_1[2] = &PTR_LAB_1043c45c;
  param_1[3] = &PTR_LAB_1043c444;
  param_1[0x185] = 0xffffffff;
  param_1[0x186] = 0xffffffff;
  param_1[0x187] = &PTR_LAB_103c5604;
  param_1[0x188] = 0;
  (**(code **)(param_1[0x187] + 4))(param_1 + 0x188);
  param_1[0x189] = 0xbf800000;
  (**(code **)(param_1[0x187] + 4))(param_1 + 0x189);
  param_1[0x18a] = &PTR_LAB_1041e9cc;
  param_1[0x18b] = 0xbf800000;
  (**(code **)(param_1[0x18a] + 4))(param_1 + 0x18b);
  param_1[0x18c] = &PTR_LAB_1041e9cc;
  param_1[0x18d] = 0xbf800000;
  (**(code **)(param_1[0x18c] + 4))(param_1 + 0x18d);
  puVar1 = param_1 + 0x1b5;
  iVar2 = 10;
  do {
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[0x1b4] = 0;
  FUN_1004fff0(3);
  return param_1;
}



undefined4 __thiscall FUN_10224710(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = param_2;
  iVar6 = 0;
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  iVar5 = FUN_10223f50();
  uVar2 = param_1[0x179];
  if (((((uVar2 != 0xffffffff) &&
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
       (piVar1[1] == uVar2 >> 0xc)) && ((iVar6 = *piVar1, iVar6 != 0 && (iVar5 != 0)))) &&
     (param_1[0x191] == 0)) {
    cVar4 = (**(code **)(*param_1 + 0x288))();
    if (cVar4 != '\0') {
      if (iVar3 != 0) {
        param_2 = iVar5;
        FUN_10231af0(*(undefined4 *)(iVar3 + 0xc),&param_2);
      }
      return 1;
    }
  }
  param_2 = FUN_10223fa0();
  if (((iVar6 == 0) || (param_2 == 0)) || (param_1[0x191] != 2)) {
    return 0;
  }
  if (iVar3 != 0) {
    FUN_10231af0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  }
  return 1;
}



void __thiscall FUN_10224820(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0x6dc);
  do {
    if (param_2 == *piVar2) {
      iVar1 = param_1 + 0x6d4 + iVar1 * 0xc;
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_102ebd00(iVar1);
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      return;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 3;
  } while (iVar1 < 0xb);
  return;
}



void __fastcall FUN_10224870(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  iVar4 = 0;
  if (-1 < *(int *)(param_1 + 0x6c0)) {
    piVar5 = (int *)(param_1 + 0x6dc);
    do {
      if (*piVar5 == 0) {
        iVar3 = FUN_102e97c0(0x410);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_10130940(0,"smoker_tongue");
        }
        *(byte *)(iVar3 + 0x2c0) = *(byte *)(iVar3 + 0x2c0) | 0x40;
        *(undefined4 *)(iVar3 + 700) = 0;
        if (*piVar5 != iVar3) {
          if (*piVar5 != 0) {
            FUN_102ebd00(piVar5 + -2);
            *piVar5 = 0;
          }
          *piVar5 = iVar3;
          piVar1 = piVar5 + -2;
          *piVar1 = *(int *)(iVar3 + 0x2b0);
          if (*(int *)(iVar3 + 0x2b0) != 0) {
            *(int **)(*(int *)(iVar3 + 0x2b0) + 4) = piVar1;
          }
          piVar5[-1] = 0;
          *(int **)(iVar3 + 0x2b0) = piVar1;
        }
        if (*piVar5 != 0) goto LAB_1022491a;
      }
      else {
LAB_1022491a:
        FUN_102243d0(local_18,iVar4);
        FUN_102244b0(local_c,iVar4);
        FUN_10130000(0,local_18);
        FUN_10130000(1,local_c);
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 3;
    } while (iVar4 <= *(int *)(param_1 + 0x6c0));
  }
  iVar4 = *(int *)(param_1 + 0x6c0) + 1;
  if (iVar4 < 0xb) {
    piVar5 = (int *)(param_1 + 0x6dc + iVar4 * 0xc);
    iVar4 = 0xb - iVar4;
    do {
      if (*piVar5 != 0) {
        FUN_1012fa20(0,1,1);
        iVar3 = *piVar5;
        if (iVar3 != 0) {
          if ((int *)piVar5[-1] == (int *)0x0) {
            if (*(int **)(iVar3 + 0x2b0) == piVar5 + -2) {
              iVar2 = piVar5[-2];
              *(int *)(iVar3 + 0x2b0) = iVar2;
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
      }
      piVar5 = piVar5 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}



void __fastcall FUN_102249f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0xb;
  piVar1 = (int *)(param_1 + 0x6dc);
  do {
    if (*piVar1 != 0) {
      FUN_1012fa20(0,1,1);
      if (*piVar1 != 0) {
        FUN_102ebd00(piVar1 + -2);
        *piVar1 = 0;
      }
    }
    iVar2 = iVar2 + -1;
    piVar1[0x1f] = DAT_105ebd0c;
    piVar1[0x20] = DAT_105ebd10;
    piVar1[0x21] = DAT_105ebd14;
    piVar1[0x40] = DAT_105ebd0c;
    piVar1[0x41] = DAT_105ebd10;
    piVar1[0x42] = DAT_105ebd14;
    piVar1 = piVar1 + 3;
  } while (iVar2 != 0);
  return;
}



void __fastcall FUN_10224a80(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int local_1c;
  
  piVar8 = param_1 + 0x1b7;
  local_1c = 0xb;
  do {
    if (*piVar8 != 0) {
      iVar1 = piVar8[0x21];
      iVar2 = piVar8[0x41];
      iVar3 = piVar8[0x40];
      iVar4 = piVar8[0x1f];
      iVar5 = piVar8[0x20];
      iVar6 = piVar8[0x42];
      puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x30))();
      FUN_10127180("smoker_tongue_fall",iVar4,iVar5,iVar1,iVar3,iVar2,iVar6,*puVar7,puVar7[1],
                   puVar7[2],param_1,0,0xffffffff);
      FUN_1012fa20(0,1,1);
      if (*piVar8 != 0) {
        FUN_102ebd00(piVar8 + -2);
        *piVar8 = 0;
      }
    }
    piVar8 = piVar8 + 3;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  return;
}



undefined4 __fastcall FUN_10224b70(int param_1)

{
  if (*(int *)(param_1 + 0x644) != *(int *)(param_1 + 0x6d0)) {
    switch(*(int *)(param_1 + 0x644)) {
    case 0:
    case 1:
      FUN_102249f0();
      break;
    case 2:
    case 3:
      FUN_10224870();
      break;
    case 4:
      FUN_10224a80();
    }
  }
  if (*(int *)(param_1 + 0x644) - 2U < 2) {
    FUN_10224870();
  }
  *(undefined4 *)(param_1 + 0x6d0) = *(undefined4 *)(param_1 + 0x644);
  return CONCAT31((int3)((uint)*(undefined4 *)(param_1 + 0x644) >> 8),1);
}



void __fastcall FUN_10224be0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  *param_1 = &PTR_FUN_1043c544;
  param_1[1] = &PTR_FUN_1043c494;
  param_1[2] = &PTR_LAB_1043c45c;
  param_1[3] = &PTR_LAB_1043c444;
  FUN_102249f0();
  iVar5 = 10;
  piVar3 = param_1 + 0x1d6;
  do {
    iVar1 = piVar3[-1];
    piVar4 = piVar3 + -3;
    if (iVar1 != 0) {
      if ((int *)piVar3[-2] == (int *)0x0) {
        if (*(int **)(iVar1 + 0x2b0) == piVar4) {
          iVar2 = *piVar4;
          *(int *)(iVar1 + 0x2b0) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 4) = 0;
          }
        }
      }
      else {
        *(int *)piVar3[-2] = *piVar4;
        if (*piVar4 != 0) {
          *(int *)(*piVar4 + 4) = piVar3[-2];
        }
      }
      piVar3[-2] = 0;
      *piVar4 = 0;
      piVar3[-1] = 0;
    }
    iVar5 = iVar5 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar5);
  FUN_10222700();
  return;
}



undefined4 __thiscall FUN_10224c80(undefined4 param_1,byte param_2)

{
  FUN_10224be0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_10224ca0(float *param_1,float param_2)

{
  if (*param_1 * *param_1 + param_1[1] * param_1[1] < param_2 * param_2) {
    return 1;
  }
  return 0;
}



uint __fastcall FUN_10224cd0(int *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  undefined2 extraout_var;
  undefined4 unaff_ESI;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float fStack_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float afStack_90 [5];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_6c [8];
  float fStack_64;
  float fStack_58;
  float fStack_4c;
  
  uVar6 = 0;
  if ((((param_1[0x1e9] != 0) && (uVar6 = *(uint *)(param_1[0x1e9] + 0x1c48), uVar6 != 0xffffffff))
      && (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
     ((uVar6 = uVar6 >> 0xc, piVar1[1] == uVar6 && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)))
     ) {
    uVar7 = FUN_101fc4c0(0,&PTR_PTR_10515f30,&PTR_PTR_10515f4c,0);
    iVar8 = ___RTDynamicCast(uVar7);
    uVar6 = 0;
    if (iVar8 != 0) {
      iVar8 = param_1[2];
      local_dc = *(float *)(iVar8 + 0x9c);
      local_d8 = *(float *)(iVar8 + 0xa0);
      local_d4 = *(float *)(iVar8 + 0xa4);
      FUN_1020e520(&local_b4,0);
      puVar9 = (undefined4 *)FUN_10223ff0();
      local_d0 = (float)*puVar9;
      local_cc = (float)puVar9[1];
      local_c8 = (float)puVar9[2];
      cVar5 = FUN_10044a00(0x3c23d70a);
      if (cVar5 != '\0') {
        pfVar10 = (float *)(**(code **)(*piVar1 + 0x2c))();
        local_b4 = *pfVar10;
        local_b0 = pfVar10[1];
        local_ac = pfVar10[2];
      }
      local_c4 = local_b4 - local_dc;
      local_c0 = local_b0 - local_d8;
      local_bc = local_ac - local_d4;
      iVar8 = FUN_10136bf0();
      afStack_90[4] = SQRT(local_c4 * local_c4 + local_c0 * local_c0);
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      uStack_ec = (float)CONCAT13(50.0 < afStack_90[4],(undefined3)uStack_ec);
      if (iVar8 != 0) {
        if ((50.0 < afStack_90[4]) && (0.0 < local_bc)) {
          local_bc = 0.0;
        }
      }
      else {
        uVar6 = (uint)(ushort)((ushort)(0.0 < local_bc) << 8 | (ushort)NAN(local_bc) << 10 |
                              (ushort)(local_bc == 0.0) << 0xe);
        if (0.0 >= local_bc && (local_bc == 0.0) == 0) goto LAB_10224e6d;
      }
      fStack_b8 = 0.0;
      if (0.0 < local_bc) {
        if ((iVar8 == 0) &&
           (fVar11 = (float10)(**(code **)(*param_1 + 0x3c))(), fVar11 != (float10)-1.0)) {
          local_bc = 0.0;
        }
        cVar5 = FUN_10224ca0(0x42400000);
        if (cVar5 != '\0') {
          fVar11 = (float10)(**(code **)(*param_1 + 0x3c))();
          if (fVar11 == (float10)-1.0) {
            fStack_b8 = 300.0;
            (**(code **)(*param_1 + 0xfc))(0);
          }
          else if ((local_ac - local_c8 < 200.0) && (30.0 < local_d4 - local_c8)) {
            fStack_b8 = 10.0;
          }
        }
      }
      FUN_1034a2e0(&local_c4);
      iVar8 = param_1[0x1e9];
      if (*(float *)(iVar8 + 0x1c50) <= 0.0) {
        fVar11 = (float10)99999.9;
      }
      else {
        fVar11 = (float10)FUN_100d51e0();
        fVar11 = fVar11 - (float10)*(float *)(iVar8 + 0x1c50);
      }
      iVar4 = DAT_105b86d4;
      iVar8 = param_1[2];
      fVar12 = (float10)FUN_1001c5d0();
      fVar12 = (float10)*(float *)(DAT_105b868c + 0x2c) * (float10)*(float *)(iVar4 + 0x2c) *
               (float10)*(float *)(PTR_DAT_10503500 + 0x10) + fVar12;
      if ((float10)*(float *)(iVar4 + 0x2c) <= fVar12) {
        fVar12 = (float10)*(float *)(iVar4 + 0x2c);
      }
      if ((float)fVar11 < *(float *)(DAT_105b85fc + 0x2c)) {
        fVar12 = (float10)0;
      }
      fVar12 = fVar12 * (float10)*(float *)(PTR_DAT_10503500 + 0x10);
      if ((float10)afStack_90[4] < fVar12) {
        fVar12 = (float10)afStack_90[4];
      }
      fStack_a8 = *(float *)(iVar8 + 0x9c);
      fStack_a4 = *(float *)(iVar8 + 0xa0);
      fStack_94 = *(float *)(iVar8 + 0xa4);
      local_d0 = (float)((float10)local_c4 * fVar12 + (float10)local_dc);
      local_cc = (float)((float10)local_d8 + (float10)local_c0 * fVar12);
      local_c8 = (float)(fVar12 * (float10)local_bc + (float10)local_d4);
      fStack_a0 = fStack_94 - 48.0;
      fStack_9c = fStack_a8;
      fStack_98 = fStack_a4;
      afStack_90[2] = (float)(**(code **)(*param_1 + 0x104))(8);
      uVar7 = (**(code **)(*param_1 + 0x44))
                        (0,0,afStack_90[2],auStack_6c,0x3f333333,0,param_1 + 0x1da);
      uVar7 = (**(code **)(*param_1 + 0x38))(uVar7);
      uVar7 = (**(code **)(*param_1 + 0x34))(uVar7);
      FUN_100e7530(param_1[0x1d9],&fStack_a8,&local_b4,uVar7);
      (**(code **)(*param_1 + 0x108))(afStack_90);
      fVar13 = local_bc;
      if ((!(NAN(fStack_58) || 0.7 < fStack_58 == (fStack_58 == 0.7))) &&
         (24.0 < fStack_a4 - fStack_64)) {
        fStack_b8 = local_ac;
        local_b4 = fStack_a8;
        if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
          local_b0 = fStack_a4 - ((fStack_a4 - fStack_64) - 24.0);
        }
        else {
          local_b0 = fStack_64;
        }
        iVar8 = *param_1;
        uVar7 = (**(code **)(iVar8 + 0x44))(0,0,8,&uStack_78);
        (**(code **)(iVar8 + 0x40))(&local_b4,&local_c0,uVar7);
        if (0.0 < fStack_4c) {
          fVar13 = fStack_64;
        }
      }
      fVar3 = *(float *)(PTR_DAT_10503500 + 0x10) * 0.0;
      fVar2 = *(float *)(PTR_DAT_10503500 + 0x10);
      fVar14 = fVar3 * fVar2 + fStack_e0;
      fStack_f4 = fVar3 * fVar2 + local_dc;
      fStack_f0 = fVar2 * -*(float *)(DAT_105b8b7c + 0x2c) * *(float *)(PTR_DAT_10503500 + 0x10) +
                  local_d8;
      if (0.0 < local_c8) {
        fStack_f0 = local_c8 * *(float *)(PTR_DAT_10503500 + 0x10) + fStack_f0;
      }
      if (((*(char *)(param_1[0x1e9] + 0x1c60) != '\0') &&
          (fVar11 = (float10)(**(code **)(*param_1 + 0x3c))(), fVar11 != (float10)-1.0)) &&
         (fStack_e4 < fStack_f0)) {
        fStack_f0 = fStack_e4;
      }
      iVar8 = param_1[2];
      fStack_e0 = local_c4 - *(float *)(iVar8 + 0x9c);
      local_dc = local_c0 - *(float *)(iVar8 + 0xa0);
      uStack_ec = local_c4 - fVar14;
      fStack_e8 = local_c0 - fStack_f4;
      FUN_100e33e0(&fStack_e0);
      FUN_100e33e0(&uStack_ec);
      if (fStack_e8 * local_dc + uStack_ec * fStack_e0 <= 0.0) {
        fStack_f4 = local_c0;
        fVar14 = local_c4;
      }
      if (fVar13 < fStack_f0) {
        fStack_f0 = fVar13;
      }
      fStack_a0 = fVar14 - *(float *)(iVar8 + 0x9c);
      fStack_9c = fStack_f4 - *(float *)(iVar8 + 0xa0);
      uStack_ec = fStack_f0 - *(float *)(iVar8 + 0xa4);
      afStack_90[0] = SQRT(fStack_a0 * fStack_a0 + fStack_9c * fStack_9c);
      afStack_90[1] = 0.0;
      afStack_90[2] = 0.0;
      afStack_90[3] = 0.0;
      fStack_98 = 0.0;
      cVar5 = FUN_10044a00(0x3c23d70a);
      if (cVar5 == '\0') {
        FUN_1034a2e0(&fStack_a0);
      }
      fStack_e0 = *(float *)(DAT_105b86d4 + 0x2c) * *(float *)(PTR_DAT_10503500 + 0x10);
      if (*(char *)(param_1[0x1e9] + 0x1c60) != '\0') {
        (**(code **)(*param_1 + 0x3c))();
      }
      fVar11 = (float10)(**(code **)(*param_1 + 0x3c))();
      FUN_1021b1b0(afStack_90 + -0x1a,(float)fVar11);
      iVar8 = param_1[2];
      fVar13 = *(float *)(iVar8 + 0x48);
      if (0.0 < fVar13) {
        *(float *)(iVar8 + 0x48) = *(float *)(iVar8 + 0x48) * 0.1;
      }
      return CONCAT31((int3)(CONCAT22(extraout_var,
                                      (ushort)(0.0 < fVar13) << 8 | (ushort)NAN(fVar13) << 10 |
                                      (ushort)(fVar13 == 0.0) << 0xe) >> 8),1);
    }
  }
LAB_10224e6d:
  return uVar6 & 0xffffff00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10225460(void)

{
  if ((_DAT_105b8cd4 & 1) == 0) {
    _DAT_105b8cd4 = _DAT_105b8cd4 | 1;
    FUN_100d4850(&DAT_105b8ba8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105b8be4,"baseclass",0,0,PTR_DAT_10518270,FUN_100d47f0);
    FUN_101568a0(&DAT_105b8c20,"m_isSpraying",0x5f8,1);
    FUN_100d4690(&DAT_105b8c5c,"m_attackDuration",0x5fc,0,&DAT_10594ba4,FUN_100d47f0);
    FUN_100d4690(&DAT_105b8c98,"m_nextSpray",0x608,0,&DAT_10594ba4,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105b8be4,4,"DT_AbilityVomit");
  return 1;
}



undefined4 FUN_10225650(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1016d050(iVar3);
      if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 != '\0')) &&
          (cVar1 = (**(code **)(piVar2[2] + 0x20))(), cVar1 == '\0')) &&
         ((cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar3), cVar1 != '\0' &&
          (cVar1 = (**(code **)*param_1)(piVar2), cVar1 == '\0')))) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_10503500 + 0x14));
  }
  return 1;
}



undefined4 * __thiscall FUN_102256e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1043ca14;
  param_1[1] = &PTR_FUN_1043c964;
  param_1[2] = &PTR_LAB_1043c928;
  param_1[3] = &PTR_LAB_1043c910;
  FUN_10222700();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



uint __fastcall FUN_10225720(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0x5e4);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (uVar2 = uVar2 >> 0xc, piVar1[1] == uVar2)) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)
     ) {
    uVar2 = (**(code **)(*piVar1 + 0x380))();
    if (((char)uVar2 == '\0') && ((piVar1[0x43e] & 0x800U) == 0)) {
      uVar2 = FUN_1020f6d0();
      if (uVar2 == 0) {
        iVar3 = FUN_10136bf0();
        uVar2 = 0;
        if (iVar3 != 0) {
          uVar2 = FUN_102228b0();
          return uVar2;
        }
      }
    }
  }
  return uVar2 & 0xffffff00;
}



undefined4 * __fastcall FUN_102258a0(undefined4 *param_1)

{
  FUN_10222b90();
  *param_1 = &PTR_FUN_1043ca14;
  param_1[1] = &PTR_FUN_1043c964;
  param_1[2] = &PTR_LAB_1043c928;
  param_1[3] = &PTR_LAB_1043c910;
  param_1[0x17f] = &PTR_LAB_103c5604;
  param_1[0x180] = 0;
  (**(code **)(param_1[0x17f] + 4))(param_1 + 0x180);
  param_1[0x181] = 0xbf800000;
  (**(code **)(param_1[0x17f] + 4))(param_1 + 0x181);
  param_1[0x17f] = &PTR_LAB_1043cd4c;
  param_1[0x182] = &PTR_LAB_103c5604;
  param_1[0x183] = 0;
  (**(code **)(param_1[0x182] + 4))(param_1 + 0x183);
  param_1[0x184] = 0xbf800000;
  (**(code **)(param_1[0x182] + 4))(param_1 + 0x184);
  param_1[0x182] = &PTR_LAB_1043cd5c;
  if (*(char *)(param_1 + 0x17e) != '\0') {
    *(undefined1 *)(param_1 + 0x17e) = 0;
  }
  return param_1;
}



void __fastcall FUN_10225a80(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  uVar2 = *(uint *)(param_1 + 0x5e4);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) &&
     (((*piVar1 != 0 && (*(char *)(param_1 + 0x5f8) != '\0')) &&
      (fVar4 = (float10)FUN_100d51e0(), (float10)*(float *)(param_1 + 0x604) < fVar4)))) {
    if (*(char *)(param_1 + 0x5f8) != '\0') {
      *(undefined1 *)(param_1 + 0x5f8) = 0;
    }
    uVar3 = FUN_100a14e0(0x1d,0,1);
    FUN_10119b00(uVar3);
    FUN_10010750();
    FUN_10010750();
    FUN_10222b20(*(undefined4 *)(DAT_105b8d34 + 0x2c),0);
  }
  return;
}



undefined4 * __thiscall
FUN_10225b40(undefined4 *param_1,int *param_2,undefined4 param_3,float param_4,undefined4 param_5,
            undefined4 param_6,undefined1 param_7)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_1043cd78;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[1] = param_2;
  uVar1 = (**(code **)(*param_2 + 0x248))(param_1 + 2);
  FUN_1034ac10(uVar1);
  param_1[0xb] = 0;
  param_1[6] = 1.0 - param_4;
  param_1[7] = 1.0 - param_4;
  param_1[5] = param_3;
  *(undefined1 *)(param_1 + 10) = param_7;
  param_1[8] = param_5;
  param_1[9] = param_6;
  return param_1;
}



undefined4 __thiscall FUN_10225c70(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined1 auStack_44 [48];
  int iStack_14;
  int iStack_8;
  
  iVar3 = param_2;
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  uVar2 = param_1[0x179];
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (iVar5 = *piVar1, iVar5 != 0)) {
    cVar4 = (**(code **)(*param_1 + 0x288))();
    if ((cVar4 != '\0') && (iVar3 != 0)) {
      FUN_10225b40(iVar5,2,1.0 - *(float *)(DAT_105b8e9c + 0x2c),
                   *(undefined4 *)(DAT_105b8e54 + 0x2c),*(undefined4 *)(DAT_105b8e54 + 0x2c),
                   *(int *)(DAT_105b9004 + 0x30) != 0);
      FUN_10225650(auStack_44);
      iVar5 = 0;
      if (0 < iStack_8) {
        do {
          cVar4 = (**(code **)(*(int *)(*(int *)(iStack_14 + iVar5 * 4) + 8) + 0x20))();
          if (cVar4 == '\0') {
            param_2 = *(int *)(iStack_14 + iVar5 * 4);
            FUN_10231af0(*(undefined4 *)(iVar3 + 0xc),&param_2);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iStack_8);
      }
      FUN_100918b0();
      return 1;
    }
  }
  return 0;
}



undefined4 __thiscall FUN_10225d90(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float10 fVar6;
  undefined4 *puVar7;
  undefined1 auStack_62 [6];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined1 auStack_3c [16];
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [16];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [16];
  
  if ((((param_2 != (int *)param_1[1]) && (*(char *)((int)param_2 + 0x11f) == '\0')) &&
      ((param_1[5] == -1 || (iVar2 = (**(code **)(*param_2 + 0x130))(), iVar2 == param_1[5])))) &&
     (cVar1 = (**(code **)(*param_1 + 0xc))(param_2), cVar1 != '\0')) {
    puVar7 = &uStack_58;
    (**(code **)(*(int *)param_1[1] + 0x244))();
    uVar3 = (**(code **)(*param_2 + 0x110))(&uStack_5c,auStack_62 + -6,auStack_2c,0);
    FUN_1034cba0(uVar3);
    puVar4 = (undefined4 *)(**(code **)(*param_2 + 0x2c))();
    uStack_5c = *puVar4;
    uStack_58 = puVar4[1];
    fStack_54 = (float)puVar4[2];
    (**(code **)(param_2[0x7d] + 8))();
    FUN_1034cba0(auStack_2c,&uStack_5c,auStack_62 + -6,&fStack_50,0);
    if ((char)param_1[10] != '\0') {
      FUN_100ca050(&fStack_50,0x3f800000,0xff,0xff,0xff,1,0xbf800000);
      FUN_100c9cd0(auStack_62 + -6,&uStack_5c,0xff,0,0,1,0xbf800000);
    }
    pfVar5 = (float *)(**(code **)(*(int *)param_1[1] + 0x244))(auStack_14);
    fStack_48 = fStack_54 - *pfVar5;
    fStack_44 = fStack_50 - pfVar5[1];
    fStack_40 = fStack_4c - pfVar5[2];
    FUN_1034a2e0(&fStack_48);
    FUN_100c4a10(&fStack_54,auStack_3c);
    FUN_100c4a10(auStack_3c,auStack_24);
    fVar6 = (float10)FUN_10046ca0(auStack_24);
    if (fVar6 <= (float10)(float)param_1[8]) {
      pfVar5 = &fStack_48;
      fVar6 = (float10)(**(code **)(*param_1 + 4))(pfVar5);
      if (((float10)(float)param_1[6] < fVar6) &&
         (cVar1 = (**(code **)(*param_1 + 8))(param_2,pfVar5,puVar7,(float)fVar6), cVar1 != '\0')) {
        if ((float)param_1[7] <= (float)puVar7) {
          param_1[7] = (int)puVar7;
          param_1[0xb] = (int)param_2;
        }
        FUN_10231af0(param_1[0xf],auStack_10);
      }
    }
  }
  return 1;
}



void FUN_10225ff0(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"sprites/white",param_1,param_2,0);
  FUN_10145c20(1,"sprites/white",param_1,param_2,0);
  FUN_10145c20(1,"sprites/white",param_1,param_2,0);
  FUN_10145c20(1,"sprites/white",param_1,param_2,0);
  FUN_10145c20(1,"sprites/white",param_1,param_2,0);
  FUN_10145c20(1,"sprites/white",param_1,param_2,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10226080(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *apuStack_84 [5];
  char *pcStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  code *pcStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_105b91f0 & 1) == 0) {
    _DAT_105b91f0 = _DAT_105b91f0 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_105b9088;
    pcStack_60 = (code *)0x102260b0;
    FUN_100d4850();
    pcStack_60 = FUN_100d47f0;
    puStack_64 = PTR_DAT_104fe1cc;
    uStack_68 = 0;
    uStack_6c = 0;
    pcStack_70 = "baseclass";
    apuStack_84[4] = &DAT_105b90c4;
    apuStack_84[3] = (undefined *)0x102260ce;
    FUN_100d4690();
    apuStack_84[3] = (undefined *)0x0;
    apuStack_84[2] = (undefined *)0x0;
    apuStack_84[1] = (undefined *)0x4;
    apuStack_84[0] = (undefined *)0x5e4;
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_fireX[0]");
    pcStack_48 = FUN_100d47f0;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b9100,"m_fireX",0x5e4,4,100);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_fireY[0]",0x774,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b913c,"m_fireY",0x774,4,100);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_fireZ[0]",0x904,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b9178,"m_fireZ",0x904,4,100);
    FUN_100d4850(&DAT_105b91b4,"m_fireCount",0xf44,4,0,0);
  }
  pcStack_48 = (code *)0x1043cfd0;
  uStack_4c = 5;
  puStack_50 = &DAT_105b90c4;
  uStack_54 = 0x102261d9;
  FUN_100d4520();
  return 1;
}



void __thiscall FUN_102261f0(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  
  if (param_1[0x94a] == 0) {
    *param_2 = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    *param_3 = 0.0;
    param_3[1] = 0.0;
    param_3[2] = 0.0;
    return;
  }
  pfVar5 = (float *)(**(code **)(*param_1 + 4))();
  fVar1 = (float)param_1[0x94e];
  fVar2 = pfVar5[1];
  fVar3 = (float)param_1[0x94f];
  fVar4 = pfVar5[2];
  *param_2 = (float)param_1[0x94d] - *pfVar5;
  param_2[1] = fVar1 - fVar2;
  param_2[2] = fVar3 - fVar4;
  pfVar5 = (float *)(**(code **)(*param_1 + 4))();
  fVar1 = (float)param_1[0x951];
  fVar2 = pfVar5[1];
  fVar3 = (float)param_1[0x952];
  fVar4 = pfVar5[2];
  *param_3 = (float)param_1[0x950] - *pfVar5;
  param_3[1] = fVar1 - fVar2;
  param_3[2] = fVar3 - fVar4;
  return;
}



void __fastcall FUN_102262f0(int param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x2538) = 0x497423fe;
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x253c) = 0x497423fe;
  *(undefined4 *)(param_1 + 0x2540) = 0x497423fe;
  *(undefined4 *)(param_1 + 0x2544) = 0xc97423fe;
  *(undefined4 *)(param_1 + 0x2548) = 0xc97423fe;
  *(undefined4 *)(param_1 + 0x254c) = 0xc97423fe;
  if (0 < *(int *)(param_1 + 0x252c)) {
    pfVar2 = (float *)(param_1 + 0xf50);
    do {
      if (pfVar2[9] != 4.2039e-45) {
        fVar1 = pfVar2[-1] - *(float *)(param_1 + 0x2530);
        if (fVar1 < *(float *)(param_1 + 0x2538)) {
          *(float *)(param_1 + 0x2538) = fVar1;
        }
        fVar1 = *(float *)(param_1 + 0x2530) + pfVar2[-1];
        if (*(float *)(param_1 + 0x2544) < fVar1) {
          *(float *)(param_1 + 0x2544) = fVar1;
        }
        fVar1 = *pfVar2 - *(float *)(param_1 + 0x2530);
        if (fVar1 < *(float *)(param_1 + 0x253c)) {
          *(float *)(param_1 + 0x253c) = fVar1;
        }
        fVar1 = *(float *)(param_1 + 0x2530) + *pfVar2;
        if (*(float *)(param_1 + 0x2548) < fVar1) {
          *(float *)(param_1 + 0x2548) = fVar1;
        }
        if (pfVar2[1] < *(float *)(param_1 + 0x2540)) {
          *(float *)(param_1 + 0x2540) = pfVar2[1];
        }
        fVar1 = *(float *)(param_1 + 0x2534) + pfVar2[1];
        if (*(float *)(param_1 + 0x254c) < fVar1) {
          *(float *)(param_1 + 0x254c) = fVar1;
        }
      }
      iVar3 = iVar3 + 1;
      pfVar2 = pfVar2 + 0xe;
    } while (iVar3 < *(int *)(param_1 + 0x252c));
  }
  return;
}



int __thiscall FUN_10226410(int param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x252c)) {
    pfVar2 = (float *)(param_1 + 0xf54);
    do {
      if (((ABS(pfVar2[-2] - *param_2) <= 0.1) && (ABS(pfVar2[-1] - param_2[1]) <= 0.1)) &&
         (fVar1 = ABS(*pfVar2 - param_2[2]), !NAN(fVar1) && fVar1 < 0.1 != (fVar1 == 0.1))) {
        return param_1 + 0xf4c + iVar3 * 0x38;
      }
      iVar3 = iVar3 + 1;
      pfVar2 = pfVar2 + 0xe;
    } while (iVar3 < *(int *)(param_1 + 0x252c));
  }
  return 0;
}



void __fastcall FUN_10226490(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  int *local_28;
  int local_24;
  float *local_20;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_Inferno::SynchronizeDrawables",0,"Magic",
             false,4);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x252c)) {
    piVar4 = (int *)(param_1 + 0xf74);
    do {
      if (*piVar4 == 1) {
        *piVar4 = 4;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 0xe;
    } while (iVar2 < *(int *)(param_1 + 0x252c));
  }
  local_24 = 0;
  if (0 < *(int *)(param_1 + 0xf44)) {
    local_20 = (float *)(param_1 + 0xa94);
    local_28 = (int *)(param_1 + 0x774);
    do {
      if ((local_28[-100] != 0) || (*local_28 != 0)) {
        local_18 = (float)local_28[-100];
        local_c = *local_20;
        local_8 = local_20[1];
        local_4 = local_20[2];
        local_14 = (float)*local_28;
        local_10 = (float)local_28[100];
        iVar2 = FUN_10226410(&local_18);
        if (iVar2 == 0) {
          if (*(int *)(param_1 + 0x252c) < 100) {
            pfVar1 = (float *)(param_1 + 0xf4c + *(int *)(param_1 + 0x252c) * 0x38);
            pfVar1[10] = 0.0;
            pfVar1[0xb] = *(float *)PTR_DAT_10503500;
            *pfVar1 = local_18;
            pfVar1[1] = local_14;
            pfVar1[2] = local_10;
            pfVar1[3] = local_c;
            pfVar1[4] = local_8;
            pfVar1[5] = local_4;
            pfVar1[6] = 0.0;
            fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3d23d70a,0x3d75c28f);
            pfVar1[7] = (float)fVar7;
            iVar2 = (**(code **)(*DAT_1054ca48 + 8))(0,100);
            pfVar1[0xc] = 0.0;
            *(bool *)(pfVar1 + 8) = iVar2 < 0x32;
            fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x428c0000,0x42b40000);
            pfVar1[0xd] = (float)fVar7;
            iVar2 = *(int *)(param_1 + 0x252c);
            iVar6 = 0;
            if (0 < iVar2) {
              pfVar5 = (float *)(param_1 + 0xf54);
              do {
                if (((pfVar5[8] != 4.2039e-45) && (0 < (int)pfVar5[7])) &&
                   ((*pfVar5 - local_10) * (*pfVar5 - local_10) +
                    (pfVar5[-1] - local_14) * (pfVar5[-1] - local_14) +
                    (pfVar5[-2] - local_18) * (pfVar5[-2] - local_18) <
                    *(float *)(DAT_105b9224 + 0x2c) * *(float *)(DAT_105b9224 + 0x2c))) {
                  pfVar1[9] = 0.0;
                  goto LAB_102266b4;
                }
                iVar6 = iVar6 + 1;
                pfVar5 = pfVar5 + 0xe;
              } while (iVar6 < iVar2);
            }
            pfVar1[9] = (float)(*(int *)(param_1 + 0x50) + 0x10000000 + iVar2);
LAB_102266b4:
            FUN_102262f0();
            if (*(short *)(param_1 + 0x136) != -1) {
              (**(code **)(*(int *)PTR_DAT_10503be8 + 0x30))(*(short *)(param_1 + 0x136));
            }
            *(int *)(param_1 + 0x252c) = *(int *)(param_1 + 0x252c) + 1;
          }
        }
        else if (*(int *)(iVar2 + 0x28) == 4) {
          *(undefined4 *)(iVar2 + 0x28) = 1;
        }
      }
      local_24 = local_24 + 1;
      local_28 = local_28 + 1;
      local_20 = local_20 + 3;
    } while (local_24 < *(int *)(param_1 + 0xf44));
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x252c)) {
    puVar3 = (undefined4 *)(param_1 + 0xf78);
    do {
      if (puVar3[-1] == 4) {
        puVar3[-1] = 2;
        *puVar3 = *(undefined4 *)PTR_DAT_10503500;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0xe;
    } while (iVar2 < *(int *)(param_1 + 0x252c));
  }
                    // WARNING: Could not recover jumptable at 0x1022674d. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10226770(float *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined *puVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  float unaff_EDI;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float afStack_208 [4];
  undefined1 auStack_1f8 [12];
  undefined1 auStack_1ec [144];
  undefined4 uStack_15c;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  char cStack_13c;
  int *piStack_138;
  int *local_134;
  undefined4 local_130;
  undefined4 local_12c;
  int *piStack_128;
  undefined4 uStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 uStack_108;
  undefined4 uStack_c4;
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_54;
  float *pfStack_4c;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  
  FUN_100222d0();
  local_134 = param_2;
  local_12c = CONCAT31(local_12c._1_3_,1);
  local_130 = 7;
  (**(code **)(*param_2 + 0x28))(2);
  (**(code **)(*piStack_138 + 0x44))(4,6,auStack_1ec);
  uStack_11c = uStack_15c;
  piStack_128 = param_2 + 1;
  local_12c = uStack_148;
  fStack_120 = 0.0;
  uStack_124 = 6;
  uStack_108 = 0;
  piStack_138 = (int *)uStack_154;
  uStack_118 = 0;
  FUN_10022060(param_2,4,auStack_1f8);
  uStack_118 = 0;
  FUN_100220d0();
  if (*(char *)(param_1 + 8) == '\0') {
    pfVar8 = (float *)FUN_10185300();
  }
  else {
    FUN_10185300();
    pfVar8 = afStack_208 + -2;
  }
  fVar4 = param_1[0xc] * 0.0;
  fVar5 = fVar4 + *param_1;
  fVar4 = param_1[1] + fVar4;
  fVar13 = param_1[2] + param_1[0xc];
  fVar6 = *pfVar8 * unaff_EDI;
  fVar3 = pfVar8[1] * unaff_EDI;
  fVar2 = pfVar8[2] * unaff_EDI;
  *pfStack_4c = fVar6 + fVar5;
  pfStack_4c[1] = fVar3 + fVar4;
  pfStack_4c[2] = fVar2 + fVar13;
  *puStack_44 = 0xff969696;
  *puStack_40 = 0x3f800000;
  puStack_40[1] = 0;
  FUN_100227d0();
  fVar1 = param_1[1];
  fVar12 = param_1[2];
  *pfStack_4c = *param_1 + fVar6;
  pfStack_4c[1] = fVar1 + fVar3;
  pfStack_4c[2] = fVar2 + fVar12;
  *puStack_44 = 0xff969696;
  *puStack_40 = 0x3f800000;
  puStack_40[1] = 0x3f800000;
  FUN_100227d0();
  fVar1 = param_1[1];
  fVar12 = param_1[2];
  *pfStack_4c = *param_1 - fVar6;
  pfStack_4c[1] = fVar1 - fVar3;
  pfStack_4c[2] = fVar12 - fVar2;
  *puStack_44 = 0xff969696;
  *puStack_40 = 0;
  puStack_40[1] = 0x3f800000;
  FUN_100227d0();
  *pfStack_4c = fVar5 - fVar6;
  pfStack_4c[1] = fVar4 - fVar3;
  pfStack_4c[2] = fVar13 - fVar2;
  *puStack_44 = 0xff969696;
  *puStack_40 = 0;
  puStack_40[1] = 0;
  FUN_100227d0();
  if (cStack_13c != '\0') {
    uVar9 = FUN_10022450(uStack_140,uStack_54);
    FUN_100221b0(uStack_140,uVar9);
  }
  fVar12 = fStack_120;
  (**(code **)(*piStack_144 + 0x50))(uStack_54,fStack_120,auStack_1f8);
  local_134 = (int *)0x0;
  local_130 = 0;
  uStack_64 = 0;
  uStack_6c = 0;
  uStack_c4 = 0xffffffff;
  uStack_150 = 0;
  (**(code **)(*param_2 + 0x30))(0xffffffff,0);
  puVar7 = PTR_DAT_10503500;
  fVar1 = param_1[9];
  if ((0 < (int)fVar1) &&
     (fVar13 = *(float *)(DAT_105b926c + 0x2c), !NAN(fVar13) && 1.0 < fVar13 != (fVar13 == 1.0))) {
    fVar13 = *(float *)PTR_DAT_10503500 - _DAT_10518bb0;
    if ((fVar13 <= 2.0) && (0.0 < fVar13)) {
      if (0.0 <= _DAT_10518bac) {
        _DAT_10518bac = _DAT_10518bac * 0.9 + (1.0 / fVar13) * 0.1;
      }
      else {
        _DAT_10518bac = 1.0 / fVar13;
        DAT_10518ba4 = FUN_10362b70();
        DAT_10518ba8 = DAT_10518ba4;
      }
      iVar10 = FUN_10362b70();
      if (iVar10 < DAT_10518ba4) {
        DAT_10518ba4 = iVar10;
      }
      if (DAT_10518ba8 < iVar10) {
        DAT_10518ba8 = iVar10;
      }
      iVar10 = FUN_10362b70();
      if ((float)iVar10 < *(float *)(DAT_105b926c + 0x2c)) {
        param_1[9] = 0.0;
        _DAT_10518bb0 = *(float *)PTR_DAT_10503500;
        goto LAB_10226c4b;
      }
    }
    _DAT_10518bb0 = *(float *)puVar7;
    fVar13 = (param_1[0xc] / param_1[0xd]) * 1.5;
    iVar10 = (**(code **)(*DAT_1054ca14 + 0x14))(fVar1);
    *(float *)(iVar10 + 4) = *param_1;
    *(float *)(iVar10 + 8) = param_1[1];
    *(float *)(iVar10 + 0xc) = param_1[2];
    *(float *)(iVar10 + 0xc) = fVar12 * 16.0 + *(float *)(iVar10 + 0xc);
    *(undefined1 *)(iVar10 + 0x14) = 0xfe;
    *(undefined1 *)(iVar10 + 0x15) = 100;
    *(undefined1 *)(iVar10 + 0x16) = 10;
    fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42480000,0x43030000);
    *(float *)(iVar10 + 0x10) = (float)(fVar11 * (float10)fVar13);
    fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
    *(undefined1 *)(iVar10 + 0x17) = 5;
    *(float *)(iVar10 + 0x18) = fVar1 + 0.1;
  }
LAB_10226c4b:
  FUN_10022270();
  return;
}



undefined4 FUN_10226c70(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_Inferno::DrawModel",0,"DeadRun",false,4);
  if ((*(byte *)(DAT_105b92fc + 0x30) & 1) == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  iVar3 = *DAT_1054ca28;
  piVar9 = (int *)0x1043d050;
  uVar2 = (**(code **)(iVar3 + 8))();
  iVar3 = (**(code **)(iVar3 + 4))(uVar2);
  if (iVar3 == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  iVar3 = (**(code **)(*DAT_1054ca28 + 0x28))(iVar3);
  if (iVar3 == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  iVar1 = *(int *)(iVar3 + 0x24);
  if (iVar1 == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  FUN_10022950(DAT_105c5e94);
  piVar8 = (int *)0x0;
  (**(code **)(*piVar9 + 0x24))();
  iVar4 = (**(code **)(*piVar9 + 0xe0))(1,0,0,0);
  if ((iVar4 != 0) && (iVar6 = 0, 0 < *(int *)(iVar1 + 0x2528))) {
    iVar7 = iVar1 + 0xf48;
    piVar9 = piVar8;
    do {
      iVar5 = FUN_10362b70();
      FUN_101623c0(5,iVar5 % *(int *)(iVar3 + 0xc));
      FUN_10226770(iVar7,iVar4);
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x38;
    } while (iVar6 < *(int *)(iVar1 + 0x2528));
  }
  (**(code **)(*piVar9 + 0xc))();
  (**(code **)(*piVar9 + 4))();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 0;
}



void __fastcall FUN_10226df0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1043d18c;
  param_1[1] = &PTR_FUN_1043d0dc;
  param_1[2] = &PTR_LAB_1043d0a0;
  param_1[3] = &PTR_LAB_1043d088;
  if (param_1[0x178] != 0) {
    FUN_1012fa20(0,0,0);
  }
  if (param_1[0x178] != 0) {
    FUN_102ebd00(param_1 + 0x176);
    param_1[0x178] = 0;
  }
  FUN_1004f8d0();
  return;
}



undefined4 * __fastcall FUN_10226e50(undefined4 *param_1)

{
  FUN_100500b0();
  *param_1 = &PTR_FUN_1043d18c;
  param_1[1] = &PTR_FUN_1043d0dc;
  param_1[2] = &PTR_LAB_1043d0a0;
  param_1[3] = &PTR_LAB_1043d088;
  param_1[0x177] = 0;
  param_1[0x176] = 0;
  param_1[0x178] = 0;
  param_1[0x94c] = 0x41f00000;
  param_1[0x94d] = 0x42a00000;
  if (param_1[0x178] != 0) {
    FUN_102ebd00(param_1 + 0x176);
    param_1[0x178] = 0;
  }
  return param_1;
}



undefined4 __thiscall FUN_10226ed0(undefined4 param_1,byte param_2)

{
  FUN_10226df0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10226ef0(int *param_1)

{
  FUN_10119b00();
  param_1[0x3d1] = 0;
  param_1[0x3d2] = 0;
  param_1[0x94b] = 0;
  if (param_1[0x178] != 0) {
    FUN_102ebd00(param_1 + 0x176);
    param_1[0x178] = 0;
  }
  param_1[0x94e] = 0;
  param_1[0x94f] = 0;
  param_1[0x950] = 0;
  param_1[0x951] = 0;
  param_1[0x952] = 0;
  param_1[0x953] = 0;
  (**(code **)(*param_1 + 0x1bc))(0xc4a1a000);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10227050(int *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  float10 fVar9;
  
  piVar8 = DAT_105c5e5c;
  if ((param_1[0x94b] < 1) || ((*(byte *)(DAT_105b92fc + 0x30) & 2) == 0)) {
    if (param_1[0x178] != 0) {
      FUN_1012fa20(0,0,0);
    }
    return;
  }
  if (param_1[0x178] == 0) {
    (**(code **)(*DAT_105c5e5c + 100))();
    if ((_DAT_105b92ac & 0x1000) == 0) {
      pcVar4 = *(char **)(DAT_105b92b4 + 0x24);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "";
      }
    }
    else {
      pcVar4 = "FCVAR_NEVER_AS_STRING";
    }
    iVar2 = FUN_10128360(pcVar4,1,0xffffffff,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
    piVar7 = param_1 + 0x176;
    if (param_1[0x178] != iVar2) {
      if (param_1[0x178] != 0) {
        FUN_102ebd00(piVar7);
        param_1[0x178] = 0;
      }
      param_1[0x178] = iVar2;
      if (iVar2 != 0) {
        *piVar7 = *(int *)(iVar2 + 0x2b0);
        if (*(int *)(iVar2 + 0x2b0) != 0) {
          *(int **)(*(int *)(iVar2 + 0x2b0) + 4) = piVar7;
        }
        param_1[0x177] = 0;
        *(int **)(iVar2 + 0x2b0) = piVar7;
      }
    }
                    // WARNING: Could not recover jumptable at 0x10227139. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar8 + 0x68))();
    return;
  }
  uVar6 = 0;
  if (0 < param_1[0x94b]) {
    piVar8 = param_1 + 0x3d4;
    do {
      if (0x3f < (int)uVar6) break;
      FUN_1012ff10(uVar6,0);
      FUN_10130000(uVar6,piVar8 + -1);
      uVar5 = uVar6 & 0x80000001;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
      }
      if (uVar5 == 0) {
        iVar2 = (**(code **)(*DAT_1054ca14 + 0x14))(piVar8[8]);
        *(int *)(iVar2 + 4) = piVar8[-1];
        *(int *)(iVar2 + 8) = *piVar8;
        *(int *)(iVar2 + 0xc) = piVar8[1];
        *(float *)(iVar2 + 0xc) = *(float *)(iVar2 + 0xc) + 64.0;
        *(undefined1 *)(iVar2 + 0x14) = 0xfe;
        *(undefined1 *)(iVar2 + 0x15) = 100;
        *(undefined1 *)(iVar2 + 0x16) = 10;
        fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41f00000,0x42700000);
        *(float *)(iVar2 + 0x10) = (float)fVar9;
        fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3c23d70a,0x3ccccccd);
        fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
        *(undefined1 *)(iVar2 + 0x17) = 5;
        *(float *)(iVar2 + 0x18) = (float)(fVar9 + (float10)fVar1);
      }
      uVar6 = uVar6 + 1;
      piVar8 = piVar8 + 0xe;
    } while ((int)uVar6 < param_1[0x94b]);
  }
  (**(code **)(*param_1 + 0x1bc))(0x3dcccccd);
  *(byte *)(param_1[0x178] + 0x2c0) = *(byte *)(param_1[0x178] + 0x2c0) | 8;
  iVar2 = param_1[0x178];
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
  *(undefined4 *)(iVar2 + 0x2c8) = *puVar3;
  *(undefined4 *)(iVar2 + 0x2cc) = puVar3[1];
  *(undefined4 *)(iVar2 + 0x2d0) = puVar3[2];
  return;
}



void __thiscall FUN_10227ad0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x1b0) = param_2;
  *(undefined4 *)(param_1 + 0x1b4) = param_3;
  *(undefined1 *)(param_1 + 0x1a7) = 1;
  (**(code **)(**(int **)(param_1 + 0x1a8) + 0x328))(param_2);
  (**(code **)(**(int **)(param_1 + 0x1ac) + 0x328))(param_3);
  return;
}



void FUN_10227d40(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b934a == '\0') {
    DAT_105b934a = '\x01';
    iVar1 = FUN_1028eae0("CHudAbilityTimer");
    local_18 = "ability_surpressed_color";
    local_14 = "m_abilitySurpressed";
    local_10 = "Color";
    local_c = "127 127 127 255";
    local_4 = &LAB_10227a30;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10227da0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b934b == '\0') {
    DAT_105b934b = '\x01';
    iVar1 = FUN_1028eae0("CHudAbilityTimer");
    local_18 = "ability_charging_color";
    local_14 = "m_abilityCharging";
    local_10 = "Color";
    local_c = "127 127 127 255";
    local_4 = &LAB_10227a40;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10227e00(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b934c == '\0') {
    DAT_105b934c = '\x01';
    iVar1 = FUN_1028eae0("CHudAbilityTimer");
    local_18 = "ability_ready_color";
    local_14 = "m_abilityReady";
    local_10 = "Color";
    local_c = "255 255 255 255";
    local_4 = &LAB_10227a50;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10227e60(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_10292f60(0,"CHudAbilityTimer");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_1043d74c;
  param_1[0x5b] = &PTR_LAB_1043d6fc;
  if (DAT_105b9347 == '\0') {
    DAT_105b9347 = '\x01';
    iVar1 = FUN_10288960("CHudAbilityTimer");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10227a20;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9348 == '\0') {
    DAT_105b9348 = '\x01';
    iVar1 = FUN_1028eae0("CHudAbilityTimer");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10227a20;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9349 == '\0') {
    DAT_105b9349 = '\x01';
    iVar1 = FUN_102889a0("CHudAbilityTimer");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10227a20;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10227d40();
  *(undefined4 *)((int)param_1 + 0x1bd) = 0;
  FUN_10227da0();
  *(undefined4 *)((int)param_1 + 0x1c2) = 0;
  FUN_10227e00();
  *(undefined4 *)((int)param_1 + 0x1c7) = 0;
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0x10);
  iVar1 = FUN_10001090(0x16c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1028fb40(param_1,"BackgroundImage");
  }
  param_1[0x6a] = uVar2;
  iVar1 = FUN_10001090(0x16c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1028fb40(param_1,"AbilityImage");
  }
  param_1[0x6b] = uVar2;
  iVar1 = FUN_10001090(0x184);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102bb600(param_1,"Progress");
  }
  param_1[0x6e] = uVar2;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  *(undefined1 *)((int)param_1 + 0x1a7) = 0;
  return param_1;
}



void __thiscall FUN_102280f0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_2 + 4))("finale_start");
  iVar2 = FUN_102da170(uVar1);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x3b) = 1;
    iVar2 = (**(code **)(*param_2 + 0x18))("rushes",0);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else {
      iVar2 = (**(code **)(*param_2 + 0x18))("rushes",0);
    }
    *(int *)(param_1 + 0x3c) = iVar2;
    *(int *)(param_1 + 0x40) = iVar2;
    *(float *)(*(int *)(param_1 + 0x44) + 0x13c) = (float)iVar2 / (float)iVar2;
    return;
  }
  uVar1 = (**(code **)(*param_2 + 4))("finale_rush");
  iVar2 = FUN_102da170(uVar1);
  if (iVar2 == 0) {
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
    *(float *)(*(int *)(param_1 + 0x44) + 0x13c) =
         (float)*(int *)(param_1 + 0x40) / (float)*(int *)(param_1 + 0x3c);
    return;
  }
  uVar1 = (**(code **)(*param_2 + 4))("finale_win");
  iVar2 = FUN_102da170(uVar1);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(float *)(*(int *)(param_1 + 0x44) + 0x13c) = 0.0 / (float)*(int *)(param_1 + 0x3c);
    return;
  }
  uVar1 = (**(code **)(*param_2 + 4))("round_start");
  iVar2 = FUN_102da170(uVar1);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x3b) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



uint * FUN_10228200(uint *param_1,uint param_2,float param_3)

{
  float fVar1;
  uint *puVar2;
  
  puVar2 = param_1;
  *param_1 = param_2;
  fVar1 = (float)(param_2 & 0xff) * param_3;
  if (fVar1 <= 255.0) {
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
  }
  else {
    fVar1 = 255.0;
  }
  param_1._0_1_ = (undefined1)(int)ROUND(fVar1);
  *(undefined1 *)puVar2 = param_1._0_1_;
  fVar1 = (float)(param_2 >> 8 & 0xff) * param_3;
  if (fVar1 <= 255.0) {
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
  }
  else {
    fVar1 = 255.0;
  }
  param_1._0_1_ = (undefined1)(int)ROUND(fVar1);
  *(undefined1 *)((int)puVar2 + 1) = param_1._0_1_;
  param_3 = (float)(param_2 >> 0x10 & 0xff) * param_3;
  if (param_3 <= 255.0) {
    if (param_3 < 0.0) {
      param_3 = 0.0;
    }
  }
  else {
    param_3 = 255.0;
  }
  param_1._0_1_ = (undefined1)(int)ROUND(param_3);
  *(undefined1 *)((int)puVar2 + 2) = param_1._0_1_;
  return puVar2;
}



void FUN_10228310(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_retaddr;
  int iVar2;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_5;
  uStack_18 = 0x10228346;
  (**(code **)(*DAT_105c5e3c + 0x28))();
  if (param_3 - param_1 < param_2) {
    uStack_18 = 0x10228361;
    param_3 = FUN_10362b70();
  }
  else {
    uStack_18 = 0x10228378;
    param_2 = FUN_10362b70();
  }
  uStack_18 = param_4;
  iStack_24 = param_1;
  uStack_28 = 0x1022838b;
  iStack_20 = param_2;
  iStack_1c = param_3;
  (**(code **)(*DAT_105c5e3c + 0x30))();
  if (((2 < unaff_EBP) && (2 < unaff_EBX)) && ((char)((uint)unaff_retaddr >> 0x18) == -1)) {
    iVar2 = *DAT_105c5e3c;
    uStack_28 = 0x3fa00000;
    iStack_30 = (int)register0x00000010 + -0xc;
    puVar1 = (undefined4 *)FUN_10228200();
    uStack_28 = *puVar1;
    iStack_2c = 0x102283e8;
    (**(code **)(iVar2 + 0x28))();
    iStack_30 = param_3;
    iStack_2c = param_2;
    (**(code **)(*DAT_105c5e3c + 0x3c))(param_1,param_2);
    (**(code **)(*DAT_105c5e3c + 0x3c))(param_1,param_2,param_1,param_4);
    iVar2 = *DAT_105c5e3c;
    puVar1 = (undefined4 *)FUN_10228200(&iStack_30,iStack_24,0x3f400000);
    (**(code **)(iVar2 + 0x28))(*puVar1);
    (**(code **)(*DAT_105c5e3c + 0x3c))(param_1,param_4,param_3,param_4);
    (**(code **)(*DAT_105c5e3c + 0x3c))(param_3,param_2,param_3,param_4);
  }
  return;
}



void __fastcall FUN_10228470(int param_1)

{
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_1027af50(&local_4,&local_8);
  FUN_10228310(0,0,local_4,local_8,*(undefined4 *)(param_1 + 0x140),*(undefined4 *)(param_1 + 0x13c)
              );
  return;
}



undefined4 * __thiscall FUN_102284c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1043db04;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0xffffffff;
  return param_1;
}



undefined4 * __thiscall FUN_10228510(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_10292f60(0,"HudFinaleMeter");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_1043deac;
  param_1[0x5b] = &PTR_LAB_1043de5c;
  if (DAT_105b9370 == '\0') {
    DAT_105b9370 = '\x01';
    iVar1 = FUN_10288960("CHudFinaleMeter");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102280d0;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9371 == '\0') {
    DAT_105b9371 = '\x01';
    iVar1 = FUN_1028eae0("CHudFinaleMeter");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102280d0;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9372 == '\0') {
    DAT_105b9372 = '\x01';
    iVar1 = FUN_102889a0("CHudFinaleMeter");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102280d0;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0x40);
  *(undefined1 *)((int)param_1 + 0x1a7) = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  iVar1 = FUN_10001090(0x144);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102284c0(param_1,"RescueBar");
  }
  param_1[0x6c] = uVar2;
  FUN_10292cc0("Resource/UI/HUD/FinaleMeter.res",0,0,0);
  return param_1;
}



undefined4 __thiscall FUN_102286d0(undefined4 param_1,byte param_2)

{
  FUN_100f41f0();
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __fastcall FUN_10228710(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_ESI;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uStack_18 = 0;
  uStack_1c = 0;
  (**(code **)(*param_1 + 0x328))("Resource/UI/HUD/FinaleMeter.res");
  FUN_10287510(unaff_ESI);
  iVar1 = *param_1;
  puVar2 = (undefined4 *)
           (**(code **)(*unaff_ESI + 0x14))
                     ((int)register0x00000010 + -0xc,"TransparentLightBlack",0);
  (**(code **)(iVar1 + 0xdc))(*puVar2);
  uStack_1c = 0xff0000ff;
  puVar2 = (undefined4 *)(**(code **)(*unaff_ESI + 0x14))(&uStack_1c,"BrightGray",0xff0000ff);
  *(undefined4 *)(param_1[0x6c] + 0x140) = *puVar2;
  (**(code **)(*param_1 + 0x10c))(1);
  (**(code **)(*param_1 + 0x118))(1);
  (**(code **)(*param_1 + 0x100))(0);
  return;
}



void __fastcall FUN_10228890(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_ESI;
  int iVar2;
  int local_c;
  undefined1 local_8 [8];
  
  FUN_1027af50(local_8,&local_c);
  (**(code **)(*DAT_105c5e3c + 0x28))(*(undefined4 *)(param_1 + 0x144));
  iVar2 = 0;
  (**(code **)(*DAT_105c5e3c + 0x38))(0,0,local_c,unaff_ESI);
  if (*(char *)(param_1 + 0x149) == '\0') {
    FUN_10228310(2,2,local_c + -3,iVar2 + -3,*(undefined4 *)(param_1 + 0x144),
                 *(undefined4 *)(param_1 + 0x140));
    return;
  }
  uVar1 = FUN_10362b70(2,local_c + -3,iVar2 + -3,*(undefined4 *)(param_1 + 0x144),0x3f800000);
  FUN_10228310(uVar1);
  return;
}



void FUN_10228ab0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b939a == '\0') {
    DAT_105b939a = '\x01';
    iVar1 = FUN_1028eae0("CFrustrationMeterBarPanel");
    local_18 = "east_aligned";
    local_14 = "m_bEastAligned";
    local_10 = &DAT_103cdf18;
    local_c = &DAT_103c5804;
    local_4 = &LAB_10228840;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10228b10(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1043e2f4;
  if (DAT_105b9394 == '\0') {
    DAT_105b9394 = '\x01';
    iVar1 = FUN_10288960("CFrustrationMeterBarPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10228830;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9395 == '\0') {
    DAT_105b9395 = '\x01';
    iVar1 = FUN_1028eae0("CFrustrationMeterBarPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10228830;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9396 == '\0') {
    DAT_105b9396 = '\x01';
    iVar1 = FUN_102889a0("CFrustrationMeterBarPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10228830;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x51] = 0;
  FUN_10228ab0();
  param_1[0x50] = 0;
  param_1[0x51] = 0xffffffff;
  return param_1;
}



undefined4 * __thiscall FUN_10228c70(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_10292f60(0,"HudFrustrationMeter");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_1043e684;
  param_1[0x5b] = &PTR_LAB_1043e634;
  if (DAT_105b9397 == '\0') {
    DAT_105b9397 = '\x01';
    iVar1 = FUN_10288960("CHudFrustrationMeter");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10228850;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9398 == '\0') {
    DAT_105b9398 = '\x01';
    iVar1 = FUN_1028eae0("CHudFrustrationMeter");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10228850;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9399 == '\0') {
    DAT_105b9399 = '\x01';
    iVar1 = FUN_102889a0("CHudFrustrationMeter");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10228850;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0x40);
  FUN_1027fc60(1);
  iVar1 = FUN_10001090(0x14c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10228b10(param_1,"FrustrationBar");
  }
  param_1[0x6a] = uVar2;
  FUN_10292cc0("Resource/UI/HUD/FrustrationMeter.res",0,0,0);
  return param_1;
}



undefined4 FUN_10228ef0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  uVar2 = FUN_10306cd0(uVar1);
  FUN_100a1570(".\\Terror\\HUD\\HealingProgressBar.cpp",0x5e,uVar2,uVar1,uVar3);
  uVar1 = thunk_FUN_1005dfb0(0xffffffff);
  FUN_100a16c0();
  return uVar1;
}



void __fastcall FUN_10228fb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBX;
  int unaff_EDI;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_10;
  undefined1 local_c [12];
  
  FUN_1027af50(local_c,&local_10);
  iVar4 = *(int *)(param_1 + 0x153);
  (**(code **)(*DAT_105c5e3c + 0x28))(iVar4);
  iVar5 = *(int *)(param_1 + 0x168);
  (**(code **)(*DAT_105c5e3c + 0x30))(iVar5,unaff_EBX - iVar5,local_10,unaff_EBX);
  (**(code **)(*DAT_105c5e3c + 0x30))
            (unaff_EDI - *(int *)(param_1 + 0x168),*(int *)(param_1 + 0x168),unaff_EDI,iVar4);
  iVar5 = iVar5 - *(int *)(param_1 + 0x168);
  (**(code **)(*DAT_105c5e3c + 0x28))(*(undefined4 *)(param_1 + 0x144));
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x160)) {
    do {
      (**(code **)(*DAT_105c5e3c + 0x38))(iVar3,iVar3,iVar5 - iVar3,iVar4 - iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x160));
  }
  iVar5 = *(int *)(param_1 + 0x158) + *(int *)(param_1 + 0x160);
  iVar4 = *(int *)(param_1 + 0x149);
  (**(code **)(*DAT_105c5e3c + 0x28))(iVar4);
  iVar3 = *DAT_105c5e3c;
  iVar1 = unaff_EDI - iVar5;
  uVar2 = FUN_10362b70(iVar1);
  (**(code **)(iVar3 + 0x30))(iVar5,iVar5,uVar2);
  (**(code **)(*DAT_105c5e3c + 0x28))(*(undefined4 *)(param_1 + 0x14e));
  iVar3 = *DAT_105c5e3c;
  uVar2 = FUN_10362b70(iVar5,iVar4 - iVar5,iVar1 - iVar5);
  (**(code **)(iVar3 + 0x30))(uVar2);
  return;
}



void FUN_102295f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9466 == '\0') {
    DAT_105b9466 = '\x01';
    iVar1 = FUN_1028eae0("ProgressBarPanel");
    local_18 = "border_color";
    local_14 = "m_borderColor";
    local_10 = "Color";
    local_c = "ProgressBar.FgColor";
    local_4 = &LAB_10228e80;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10229650(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9467 == '\0') {
    DAT_105b9467 = '\x01';
    iVar1 = FUN_1028eae0("ProgressBarPanel");
    local_18 = "fill_color";
    local_14 = "m_fillColor";
    local_10 = "Color";
    local_c = "ProgressBar.FgColor";
    local_4 = &LAB_10228840;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102296b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9468 == '\0') {
    DAT_105b9468 = '\x01';
    iVar1 = FUN_1028eae0("ProgressBarPanel");
    local_18 = "empty_color";
    local_14 = "m_emptyColor";
    local_10 = "Color";
    local_c = "ProgressBar.BgColor";
    local_4 = &LAB_10228e90;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10229710(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9469 == '\0') {
    DAT_105b9469 = '\x01';
    iVar1 = FUN_1028eae0("ProgressBarPanel");
    local_18 = "shadow_color";
    local_14 = "m_shadowColor";
    local_10 = "Color";
    local_c = "ProgressBar.FgColor";
    local_4 = &LAB_10228ea0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10229770(void)

{
  int iVar1;
  undefined *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b946a == '\0') {
    DAT_105b946a = '\x01';
    iVar1 = FUN_1028eae0("ProgressBarPanel");
    local_18 = &DAT_1043ec90;
    local_14 = "m_gap";
    local_10 = "proportional_int";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10228eb0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102297d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b946b == '\0') {
    DAT_105b946b = '\x01';
    iVar1 = FUN_1028eae0("ProgressBarPanel");
    local_18 = "border_thickness";
    local_14 = "m_borderThickness";
    local_10 = "proportional_int";
    local_c = &DAT_103c5804;
    local_4 = &LAB_10228ec0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10229830(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b946c == '\0') {
    DAT_105b946c = '\x01';
    iVar1 = FUN_1028eae0("ProgressBarPanel");
    local_18 = "shadow_thickness";
    local_14 = "m_shadowThickness";
    local_10 = "proportional_int";
    local_c = &DAT_103c5804;
    local_4 = &LAB_10228ed0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10229890(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1043ecec;
  if (DAT_105b9460 == '\0') {
    DAT_105b9460 = '\x01';
    iVar1 = FUN_10288960("ProgressBarPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10228e70;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9461 == '\0') {
    DAT_105b9461 = '\x01';
    iVar1 = FUN_1028eae0("ProgressBarPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10228e70;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9462 == '\0') {
    DAT_105b9462 = '\x01';
    iVar1 = FUN_102889a0("ProgressBarPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10228e70;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102295f0();
  param_1[0x51] = 0;
  FUN_10229650();
  *(undefined4 *)((int)param_1 + 0x149) = 0;
  FUN_102296b0();
  *(undefined4 *)((int)param_1 + 0x14e) = 0;
  FUN_10229710();
  *(undefined4 *)((int)param_1 + 0x153) = 0;
  FUN_10229770();
  FUN_102297d0();
  FUN_10229830();
  param_1[0x4f] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_10229a00(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_10292f60(0,"HudProgressBar");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_1043f06c;
  param_1[0x5b] = &PTR_LAB_1043f01c;
  if (DAT_105b9463 == '\0') {
    DAT_105b9463 = '\x01';
    iVar1 = FUN_10288960("CHudProgressBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10228ee0;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9464 == '\0') {
    DAT_105b9464 = '\x01';
    iVar1 = FUN_1028eae0("CHudProgressBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10228ee0;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9465 == '\0') {
    DAT_105b9465 = '\x01';
    iVar1 = FUN_102889a0("CHudProgressBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10228ee0;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0x11);
  iVar1 = FUN_10001090(0x16c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10229890(param_1,&DAT_1043f014);
  }
  param_1[0x6a] = uVar2;
  param_1[0x6b] = 0;
  return param_1;
}



void FUN_10229c20(int param_1,int *param_2)

{
  int iVar1;
  
  param_2[1] = param_1;
  iVar1 = (**(code **)(*DAT_105c5e3c + 0x70))(param_1);
  if (iVar1 == -1) {
    iVar1 = (**(code **)(*DAT_105c5e3c + 0x90))(0);
    (**(code **)(*DAT_105c5e3c + 0x78))(iVar1,param_1,1,0);
    *param_2 = iVar1;
    return;
  }
  *param_2 = iVar1;
  return;
}



void __thiscall
FUN_10229c80(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5,char param_6,
            undefined1 param_7)

{
  bool bVar1;
  
  if (param_6 == '\0') {
    bVar1 = *(int *)(param_1 + 400) == param_3;
  }
  else {
    bVar1 = *(int *)(param_1 + 0x18c) == param_2;
  }
  if (!bVar1) {
    *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)PTR_DAT_10503500;
  }
  *(int *)(param_1 + 0x18c) = param_2;
  *(undefined4 *)(param_1 + 0x194) = param_4;
  *(char *)(param_1 + 0x18a) = param_6;
  *(int *)(param_1 + 400) = param_3;
  *(undefined1 *)(param_1 + 0x189) = param_5;
  *(undefined1 *)(param_1 + 0x188) = param_7;
  return;
}



undefined4 FUN_10229cf0(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int unaff_retaddr;
  
  if (*param_1 == -1) {
    return 0;
  }
  (**(code **)(*DAT_105c5e3c + 0x80))(*param_1);
  (**(code **)(*DAT_105c5e3c + 0x28))(param_5);
  (**(code **)(*DAT_105c5e3c + 0x188))
            (unaff_retaddr,param_1,param_2 + unaff_retaddr,param_3 + (int)param_1,0,0,param_5,
             0x3f800000);
  return 1;
}



undefined4 * __thiscall FUN_10229d70(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x1a0) != '\0') {
    *param_2 = *(undefined4 *)(param_1 + 0x19d);
    return param_2;
  }
  if (*(char *)(param_1 + 0x18a) == '\0') {
    uVar1 = FUN_102121a0(*(undefined4 *)(param_1 + 0x18c),*(undefined4 *)(param_1 + 0x194));
    FUN_10212200(param_2,uVar1);
    return param_2;
  }
  FUN_10212200(param_2,0);
  return param_2;
}



void __thiscall
FUN_10229dd0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 extraout_ST0;
  int unaff_retaddr;
  int local_10;
  int local_c;
  float local_8;
  int local_4;
  
  local_8 = (float)param_1;
  if (*(char *)(param_1 + 0x18a) == '\0') {
    uVar4 = *(undefined4 *)(param_1 + 0x194);
    iVar3 = param_6;
    uVar2 = FUN_102121a0();
    piVar1 = (int *)FUN_10212200(&local_4,uVar2,iVar3,uVar4);
    local_10 = *piVar1;
  }
  else {
    piVar1 = (int *)FUN_10212200();
    local_10 = *piVar1;
    fVar7 = (float10)fsin((float10)*(float *)PTR_DAT_10503500 + (float10)*(float *)PTR_DAT_10503500)
    ;
    iVar3 = 0;
    do {
      fVar8 = (float10)*(byte *)((int)&local_10 + iVar3) * (float10)0.2509804;
      iVar5 = iVar3 + 1;
      local_c = (int)ROUND(((float10)*(byte *)((int)&local_10 + iVar3) - fVar8) + fVar7 * fVar8);
      iVar6 = local_c;
      *(undefined1 *)((int)&local_10 + iVar3) = (undefined1)local_c;
      iVar3 = iVar5;
      local_c = iVar6;
    } while (iVar5 < 3);
  }
  if (*(char *)(param_1 + 0x1a0) != '\0') {
    local_10 = *(int *)(param_1 + 0x19d);
  }
  if ((*(char *)(param_1 + 0x188) != '\0') &&
     ((*(char *)(param_1 + 0x18a) == '\0' || (*(int *)(DAT_105b9564 + 0x30) != 0)))) {
    local_c = -1;
    fVar7 = (float10)fsin((float10)*(float *)(DAT_105b951c + 0x2c) *
                          (float10)*(float *)PTR_DAT_10503500 * (float10)3.141592653589793);
    iVar3 = 0;
    do {
      iVar6 = iVar3 + 1;
      local_4 = (int)ROUND((float10)(int)((uint)*(byte *)((int)&local_c + iVar3) -
                                         (uint)*(byte *)((int)&local_10 + iVar3)) *
                           (fVar7 + (float10)1.0) * (float10)0.5 +
                           (float10)*(byte *)((int)&local_10 + iVar3));
      *(undefined1 *)((int)&local_10 + iVar3) = (undefined1)local_4;
      iVar3 = iVar6;
    } while (iVar6 < 3);
  }
  (**(code **)(*DAT_105c5e3c + 0x28))(local_10);
  FUN_103643b0((double)((float)param_3 * 0.03));
  local_10 = FUN_10362b70();
  local_8 = 100.0 / (float)(param_3 / local_10);
  iVar3 = FUN_10362b70();
  fVar7 = (float10)0;
  if (param_3 <= unaff_retaddr) {
    return;
  }
  fVar8 = extraout_ST0;
  while( true ) {
    if ((float10)(param_6 * 2) < fVar7 + fVar8) {
      if ((*(char *)(local_c + 0x18a) == '\0') && (*(int *)(DAT_105b95ac + 0x30) != 0)) {
        iVar6 = *DAT_105c5e3c;
        uVar4 = FUN_10362b70(unaff_retaddr + iVar3,param_2 + param_4,0,0xff,0);
        (**(code **)(iVar6 + 0x1cc))(unaff_retaddr,uVar4);
        return;
      }
      iVar6 = *DAT_105c5e3c;
      uVar4 = FUN_10362b70(unaff_retaddr + iVar3,param_2 + param_4);
      (**(code **)(iVar6 + 0x30))(unaff_retaddr,uVar4);
      return;
    }
    if ((*(char *)(local_c + 0x18a) == '\0') && (*(int *)(DAT_105b95ac + 0x30) != 0)) {
      (**(code **)(*DAT_105c5e3c + 0x1cc))
                (unaff_retaddr,param_2,unaff_retaddr + iVar3,param_2 + param_4,0);
    }
    else {
      (**(code **)(*DAT_105c5e3c + 0x30))(unaff_retaddr,param_2);
    }
    unaff_retaddr = unaff_retaddr + local_10;
    fVar7 = (float10)(float)(fVar7 + fVar8);
    if (param_3 <= unaff_retaddr) break;
    fVar8 = (float10)local_8;
  }
  return;
}



void __fastcall FUN_1022a160(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  int iVar6;
  float10 extraout_ST0;
  int local_14;
  int local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (*(int *)(param_1 + 0x18c) < 0) {
    return;
  }
  FUN_1027af50(&local_10,&local_14);
  uVar5 = FUN_1027b330();
  uStack_c = (float)CONCAT13(uVar5,0xffffff);
  if (*(char *)(param_1 + 0x1a0) == '\0') {
    FUN_10229cf0(param_1 + 0x178,0,0,local_10,local_14,uStack_c,0x3f800000);
  }
  FUN_10229d70(&uStack_8);
  uStack_8 = CONCAT13(uVar5,(undefined3)uStack_8);
  if (0 < *(int *)(param_1 + 0x18c)) {
    FUN_10229cf0(param_1 + 0x180,0,0,local_10,local_14,uStack_8,0x3f800000);
  }
  iVar1 = *(int *)(param_1 + 0x1a4);
  local_10 = local_10 + iVar1 * -2;
  local_14 = local_14 + iVar1 * -2;
  if (*(char *)(param_1 + 0x18a) != '\0') {
    uStack_c = *(float *)(param_1 + 0x18c);
    fVar3 = (float)(int)uStack_c * 0.0033333334;
    fVar4 = 1.0;
    if ((1.0 < fVar3) || (fVar4 = 0.03, fVar3 < 0.03)) {
      fVar3 = fVar4;
    }
    FUN_10229dd0(iVar1,iVar1,local_10,local_14,0,(int)uStack_c / 3,fVar3);
    return;
  }
  iVar6 = *(int *)(param_1 + 400);
  uVar2 = *(uint *)(param_1 + 0x18c);
  uStack_c = 1.0 / (float)*(int *)(param_1 + 0x194);
  iStack_4 = iVar6 + uVar2;
  fVar3 = (float)iStack_4 * uStack_c;
  if (fVar3 <= 1.0) {
    if (fVar3 < 0.03) {
      fVar3 = 0.03;
    }
  }
  else {
    fVar3 = 1.0;
  }
  uStack_c = (float)(int)uVar2 * uStack_c;
  if (uStack_c <= 1.0) {
    if (uStack_c < 0.03) {
      uStack_c = 0.03;
    }
  }
  else {
    uStack_c = 1.0;
  }
  if (uVar2 == 0) {
    uStack_c = 0.0;
  }
  if (0 < iVar6) {
    if (*(char *)(param_1 + 0x189) != '\0') {
      iVar6 = iVar6 + 1;
    }
    FUN_10229dd0(iVar1,iVar1,local_10,local_14,~-(uint)(*(char *)(param_1 + 0x189) != '\0') & uVar2,
                 iVar6,fVar3);
  }
  iVar6 = local_14;
  if (*(char *)(param_1 + 0x189) == '\0') {
    iStack_4 = FUN_10362b70();
    FUN_10229cf0(param_1 + 0x170,iVar1,iVar1,iStack_4,iVar6,uStack_8,
                 (float)((float10)iStack_4 / extraout_ST0));
  }
  return;
}



void FUN_1022a390(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b95db == '\0') {
    DAT_105b95db = '\x01';
    iVar1 = FUN_1028eae0("HealthPanel");
    local_18 = "monochrome_color";
    local_14 = "m_monochromeColor";
    local_10 = "Color";
    local_c = "0 0 0 0";
    local_4 = &LAB_10229c00;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1022a3f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b95dc == '\0') {
    DAT_105b95dc = '\x01';
    iVar1 = FUN_1028eae0("HealthPanel");
    local_18 = "inset";
    local_14 = "m_inset";
    local_10 = "proportional_int";
    local_c = &DAT_103c88c4;
    local_4 = &LAB_10229c10;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1022a450(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10292f60(param_2,param_3);
  *param_1 = &PTR_FUN_1043f4d4;
  if (DAT_105b95d8 == '\0') {
    DAT_105b95d8 = '\x01';
    iVar1 = FUN_10288960("HealthPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10229bf0;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b95d9 == '\0') {
    DAT_105b95d9 = '\x01';
    iVar1 = FUN_1028eae0("HealthPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10229bf0;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b95da == '\0') {
    DAT_105b95da = '\x01';
    iVar1 = FUN_102889a0("HealthPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10229bf0;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1022a390();
  *(undefined4 *)((int)param_1 + 0x19d) = 0;
  FUN_1022a3f0();
  FUN_10229c20("vgui/healthbar_white",param_1 + 0x5c);
  FUN_10229c20("vgui/healthbar_grey",param_1 + 0x5e);
  FUN_10229c20("vgui/hud/s_healthbar_outline",param_1 + 0x60);
  param_1[0x66] = 0;
  *(undefined1 *)(param_1 + 0x62) = 0;
  return param_1;
}



void __fastcall
FUN_1022a600(undefined4 param_1,size_t param_2,wchar_t *param_3,wchar_t *param_4,char param_5)

{
  FID_conflict___vswprintf_p_l(param_3,param_2,param_4,(_locale_t)0x0,&param_5);
  return;
}



undefined4 FUN_1022a630(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((float)param_1[1] < (float)param_2[1]) {
    return 1;
  }
  if ((float)param_2[1] == (float)param_1[1]) {
    if (*param_1 < *param_2) {
      return 1;
    }
    if (*param_2 == 0) {
      for (iVar1 = FUN_1026b030(); iVar1 != -1; iVar1 = FUN_10171a10(iVar1)) {
        iVar2 = thunk_FUN_1005dfb0(iVar1);
        if ((iVar2 != 0) && (iVar2 = FUN_1005e050(), iVar2 == param_2[2])) {
          return 1;
        }
      }
    }
  }
  return 0;
}



void FUN_1022a6f0(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(3,"Holdout.countdown",param_1,param_2,0);
  FUN_10145c20(3,"Holdout.medal",param_1,param_2,0);
  FUN_10145c20(3,"Holdout.player_record",param_1,param_2,0);
  FUN_10145c20(3,"Holdout.team_record",param_1,param_2,0);
  return;
}



void __fastcall FUN_1022a750(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_EDI;
  undefined4 uVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  char *pcStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  uStack_14 = 0;
  uStack_18 = 0;
  pcStack_1c = "Resource/UI/HUD/HudHoldoutTimer.res";
  (**(code **)(*param_1 + 0x328))();
  FUN_10287510(unaff_EDI);
  iVar3 = *param_1;
  puVar1 = (undefined4 *)
           (**(code **)(iVar3 + 0x14c))((int)register0x00000010 + -0xc,"FgColor",unaff_EDI);
  (**(code **)(iVar3 + 0xe0))(*puVar1);
  iVar3 = *param_1;
  puVar1 = (undefined4 *)(**(code **)(iVar3 + 0x14c))(&pcStack_1c,"BgColor",unaff_EDI);
  (**(code **)(iVar3 + 0xdc))(*puVar1);
  (**(code **)(*DAT_105c5e3c + 500))(param_1[0x80],L"0123456789:");
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_10508438;
  ppuVar5 = &PTR_PTR_104fb0bc;
  uVar4 = 0;
  uVar2 = FUN_1027eb00("CurrentTimeDigits",0);
  iVar3 = ___RTDynamicCast(uVar2,uVar4,ppuVar5,ppuVar6,uVar7);
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_10508438;
  ppuVar5 = &PTR_PTR_104fb0bc;
  uVar4 = 0;
  param_1[0x74] = iVar3;
  uVar2 = FUN_1027eb00("TargetTimeDigits",0);
  iVar3 = ___RTDynamicCast(uVar2,uVar4,ppuVar5,ppuVar6,uVar7);
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_10508438;
  ppuVar5 = &PTR_PTR_104fb0bc;
  uVar4 = 0;
  param_1[0x75] = iVar3;
  uVar2 = FUN_1027eb00("TargetTransition",0);
  iVar3 = ___RTDynamicCast(uVar2,uVar4,ppuVar5,ppuVar6,uVar7);
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_105192c0;
  ppuVar5 = &PTR_PTR_104fb0bc;
  uVar4 = 0;
  param_1[0x76] = iVar3;
  uVar2 = FUN_1027eb00("Timer",0);
  iVar3 = ___RTDynamicCast(uVar2,uVar4,ppuVar5,ppuVar6,uVar7);
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_1051259c;
  ppuVar5 = &PTR_PTR_104fb0bc;
  uVar4 = 0;
  param_1[0x77] = iVar3;
  uVar2 = FUN_1027eb00("GoalImage",0);
  iVar3 = ___RTDynamicCast(uVar2,uVar4,ppuVar5,ppuVar6,uVar7);
  param_1[0x73] = iVar3;
  (**(code **)(param_1[0x5b] + 0x18))();
  return;
}



void __fastcall FUN_1022a8d0(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"round_start",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"player_connect_full",0);
  return;
}



void FUN_1022a9d0(float param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_103639d0((double)param_1);
  iVar1 = FUN_10362b70();
  FUN_103639d0((double)(((param_1 - (float)iVar1) + 0.005) * 100.0));
  iVar2 = FUN_10362b70();
  *param_4 = iVar2;
  if (99 < iVar2) {
    iVar1 = iVar1 + 1;
    *param_4 = 0;
  }
  *param_2 = iVar1 / 0x3c;
  *param_3 = iVar1 % 0x3c;
  return;
}



void __fastcall FUN_1022aa60(int param_1)

{
  int *piVar1;
  char *pcVar2;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  undefined1 auStack_40 [32];
  undefined1 local_20 [32];
  
  FUN_1022a9d0(*(undefined4 *)(param_1 + 0x1a8),&local_44,&local_48,&local_4c);
  FUN_1022a600(local_20,L"%02d:%02d.%02d",local_44,local_48,local_4c);
  if (*(int *)(param_1 + 0x1d0) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1d0) + 0x328))(local_20,0);
  }
  if ((*(char *)(param_1 + 0x1b8) != '\0') && (local_48 != DAT_105b95f0)) {
    piVar1 = (int *)FUN_101d53c0();
    pcVar2 = "FlashCurrentTime";
    (**(code **)(*piVar1 + 0x30))("FlashCurrentTime");
    FUN_1028f2a0(pcVar2);
    FUN_101a2600();
    FUN_1015ea50(auStack_40,0xffffffff,"Holdout.countdown",0,0,0);
    DAT_105b95f0 = local_48;
    FUN_101a22e0();
  }
  return;
}



void __fastcall FUN_1022ab40(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int local_8;
  int local_4;
  
  if ((*(int *)(param_1 + 0x1d4) != 0) && (*(int *)(param_1 + 0x1d8) != 0)) {
    FUN_1027b320(0);
    FUN_1027b320(0xff);
    FUN_1027aef0(&local_8,&local_4);
    *(float *)(param_1 + 0x1c4) = (float)local_8;
    *(float *)(param_1 + 0x1c8) = (float)local_4;
    *(undefined4 *)(param_1 + 0x218) = 0;
    *(undefined4 *)(param_1 + 0x220) = 0;
    piVar1 = (int *)FUN_101d53c0();
    pcVar2 = "TargetTimeTransition";
    (**(code **)(*piVar1 + 0x30))("TargetTimeTransition");
    FUN_1028f2a0(pcVar2);
  }
  return;
}



int __thiscall FUN_1022abd0(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  if ((char)param_1[6] != '\0') {
    _SpewInfo(2,"c:\\buildworker\\l4d_rel_win32\\build\\src\\public\\tier1/UtlSortVector.h",0xf4);
    iVar3 = _SpewMessage(&DAT_103c53c8,"Assertion Failed: !m_bNeedsSort");
    if (iVar3 == 0) {
      cVar2 = ShouldUseNewAssertDialog();
      if (cVar2 != '\0') {
        cVar2 = DoNewAssertDialog("c:\\buildworker\\l4d_rel_win32\\build\\src\\public\\tier1/UtlSortVector.h"
                                  ,0xf4,"Assertion Failed: !m_bNeedsSort");
        if (cVar2 == '\0') {
          _ExitOnFatalAssert("c:\\buildworker\\l4d_rel_win32\\build\\src\\public\\tier1/UtlSortVector.h"
                             ,0xf4);
          goto LAB_1022ac40;
        }
      }
      pcVar1 = (code *)swi(3);
      iVar3 = (*pcVar1)();
      return iVar3;
    }
  }
LAB_1022ac40:
  iVar3 = param_1[3] + -1;
  local_4 = 0;
  if (-1 < iVar3) {
    do {
      iVar4 = local_4 + iVar3 >> 1;
      cVar2 = FUN_1022a630(*param_1 + iVar4 * 0xc,param_2,param_1[5]);
      if (cVar2 == '\0') {
        cVar2 = FUN_1022a630(param_2,*param_1 + iVar4 * 0xc,param_1[5]);
        if (cVar2 == '\0') {
          return iVar4;
        }
        iVar3 = iVar4 + -1;
      }
      else {
        local_4 = iVar4 + 1;
      }
    } while (local_4 <= iVar3);
  }
  return iVar3;
}



undefined4 __fastcall FUN_1022acc0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  bool bVar7;
  
  iVar1 = *(int *)(param_1 + 0x1ec) + -1;
  iVar6 = *(int *)(param_1 + 0x1bc);
  bVar7 = iVar6 < iVar1;
  if (bVar7) {
    iVar6 = iVar6 + 1;
    *(int *)(param_1 + 0x1bc) = iVar6;
  }
  if (*(int *)(param_1 + 0x1bc) < iVar1) {
    bVar5 = bVar7;
    do {
      bVar7 = bVar5;
      iVar4 = *(int *)(param_1 + 0x1bc);
      fVar2 = *(float *)(*(int *)(param_1 + 0x1e0) + 0x10 + iVar4 * 0xc);
      iVar1 = *(int *)(param_1 + 0x1e0) + iVar4 * 0xc;
      fVar3 = *(float *)(iVar1 + 4);
      iVar6 = CONCAT22((short)((uint)iVar1 >> 0x10),
                       (ushort)(fVar2 < fVar3) << 8 | (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
                       (ushort)(fVar2 == fVar3) << 0xe);
      if (fVar2 != fVar3) break;
      *(int *)(param_1 + 0x1bc) = iVar4 + 1;
      bVar7 = true;
      bVar5 = true;
    } while (*(int *)(param_1 + 0x1bc) < *(int *)(param_1 + 0x1ec) + -1);
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),bVar7);
}



int __fastcall FUN_1022ad30(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1bc);
  if ((iVar1 < 0) || (*(int *)(param_1 + 0x1ec) <= iVar1)) {
    return 0;
  }
  return *(int *)(param_1 + 0x1e0) + iVar1 * 0xc;
}



void __fastcall FUN_1022ad60(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 0x1cc) != 0) {
    iVar2 = *(int *)(param_1 + 0x1bc);
    pcVar3 = "";
    if ((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 0x1ec))) {
      piVar1 = (int *)(*(int *)(param_1 + 0x1e0) + iVar2 * 0xc);
      if (piVar1 != (int *)0x0) {
        iVar2 = *piVar1;
        if (iVar2 == 0) {
          pcVar3 = "icon_player_record_small";
        }
        else {
          if (iVar2 == 1) {
            FUN_101ca650("icon_team_record_small");
            return;
          }
          if (iVar2 == 2) {
            uVar4 = FUN_1022ad30();
            pcVar3 = (char *)((ulonglong)uVar4 >> 0x20);
            iVar2 = *(int *)((int)uVar4 + 8);
            if (iVar2 == 0) {
              FUN_101ca650("icon_bronze_medal_small");
              return;
            }
            if (iVar2 == 1) {
              FUN_101ca650("icon_silver_medal_small");
              return;
            }
            if (iVar2 == 2) {
              FUN_101ca650("icon_gold_medal_small");
              return;
            }
          }
        }
      }
    }
    FUN_101ca650(pcVar3);
  }
  return;
}



void FUN_1022ae10(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_154;
  undefined *puStack_150;
  undefined4 uStack_14c;
  char *pcStack_148;
  
  piVar2 = (int *)FUN_100a8c80();
  if (((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 != '\0')) &&
     ((char)piVar2[0x947] == '\0')) {
    return;
  }
  piVar2 = (int *)(**(code **)(*DAT_1054ca58 + 0x18))();
  if (piVar2 != (int *)0x0) {
    pcStack_148 = "goalname";
    uStack_14c = 0x1022ae7a;
    (**(code **)(*piVar2 + 0x38))();
    puStack_150 = &DAT_103cd854;
    uStack_154 = 0x1022ae90;
    (**(code **)(*piVar2 + 0x2c))();
    uStack_154 = param_2;
    (**(code **)(*piVar2 + 0x2c))("userid");
    (**(code **)(*DAT_1054ca58 + 0x20))(piVar2);
    FUN_101a2600();
    iVar3 = FUN_10001460((int)register0x00000010 + -0x134,"Holdout.%s");
    FUN_1015ea50(&uStack_154,0xffffffff,iVar3 + 5,0,0,0);
    FUN_101a22e0();
  }
  return;
}



void __fastcall FUN_1022af00(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined1 *puStack_10c;
  undefined2 *puStack_108;
  undefined4 uStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined2 local_e0;
  undefined4 local_de;
  undefined4 local_da;
  undefined4 local_d6;
  undefined4 local_d2;
  undefined4 local_ce;
  undefined4 local_ca;
  undefined4 local_c6;
  undefined2 local_c2;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [152];
  
  if ((param_1[0x75] == 0) || (param_1[0x76] == 0)) {
    uStack_104 = "Missing holdout target timer element\n";
    puStack_108 = (undefined2 *)0x1022b14a;
    Warning();
  }
  else {
    local_de = 0;
    local_da = 0;
    local_d6 = 0;
    local_d2 = 0;
    local_ce = 0;
    local_ca = 0;
    local_c6 = 0;
    local_c2 = 0;
    local_e0 = 0;
    uStack_104 = (char *)0x10;
    puStack_108 = &local_e0;
    puStack_10c = (undefined1 *)0x1022af64;
    (**(code **)(*(int *)param_1[0x75] + 0x330))();
    puStack_10c = auStack_ec;
    FUN_1027afd0(&uStack_f4,auStack_f0,&uStack_fc);
    puStack_10c = (undefined1 *)0x0;
    (**(code **)(*(int *)param_1[0x76] + 0x328))(auStack_e8);
    FUN_1027af80(uStack_fc,uStack_f8,uStack_104,uStack_f4);
    FUN_1022a9d0(param_1[0x6b],auStack_f0 + -0x10,&puStack_108,&puStack_10c);
    FUN_1022a600(auStack_f0,L"%02d:%02d.%02d",unaff_ESI,puStack_108,puStack_10c);
    (**(code **)(*(int *)param_1[0x75] + 0x328))(auStack_f0,0);
    iVar3 = param_1[0x6f];
    if (((-1 < iVar3) && (iVar3 < param_1[0x7b])) &&
       (piVar1 = (int *)(param_1[0x78] + iVar3 * 0xc), piVar1 != (int *)0x0)) {
      iVar3 = *piVar1;
      if (iVar3 == 0) {
        iVar3 = FUN_100a8c80(piVar1[2]);
        if (iVar3 != 0) {
          iVar3 = *DAT_105c5e48;
          uVar2 = FUN_1005df20((int)&local_da + 2,0x40);
          (**(code **)(iVar3 + 0x10))(uVar2);
          iVar3 = *DAT_105c5e48;
          uVar2 = (**(code **)(iVar3 + 0xc))("#L4D_HoldoutTimer_DescriptionFmt",1,auStack_e4);
          (**(code **)(iVar3 + 0x24))(DAT_105c5e48,auStack_a8,0x80,uVar2);
        }
      }
      else if (iVar3 == 1) {
        uVar2 = (**(code **)(*DAT_105c5e48 + 0xc))("#L4D_HoldoutTimer_Description_TeamRecord",0x80);
        FUN_102db050(auStack_98,uVar2);
      }
      else if (iVar3 == 2) {
        uVar2 = (**(code **)(*DAT_105c5e48 + 0xc))
                          ((&PTR_s__L4D_HoldoutTimer_Description_Br_105192e8)[piVar1[2]],0x80);
        FUN_102db050(auStack_98,uVar2);
      }
      (**(code **)(*param_1 + 0x344))("NextGoalDescriptor",auStack_98);
      return;
    }
  }
  return;
}



void __fastcall FUN_1022b160(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  int iVar7;
  char *pcVar8;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0x1bc);
  if (((-1 < iVar3) && (iVar3 < *(int *)(param_1 + 0x1ec))) &&
     (piVar5 = (int *)(*(int *)(param_1 + 0x1e0) + iVar3 * 0xc), piVar5 != (int *)0x0)) {
    iVar3 = *piVar5;
    if (iVar3 == 0) {
      iVar3 = piVar5[2];
      iVar7 = iVar3;
    }
    else {
      if (iVar3 != 1) {
        if ((iVar3 == 2) && (local_4 = FUN_1026b030(), local_4 != -1)) {
          do {
            iVar3 = thunk_FUN_1005dfb0(local_4);
            if (iVar3 != 0) {
              uVar4 = (**(code **)(*(int *)(iVar3 + 8) + 0x24))();
              fVar6 = (float10)FUN_10208d20(uVar4);
              if (fVar6 < (float10)(float)piVar5[1]) {
                uVar4 = FUN_1005e050();
                FUN_1022ae10(piVar5[2],uVar4);
              }
            }
            local_4 = FUN_10171a10(local_4);
          } while (local_4 != -1);
        }
        goto LAB_1022b24d;
      }
      iVar3 = piVar5[2];
      iVar7 = 0;
    }
    FUN_1022ae10(iVar3,iVar7);
  }
LAB_1022b24d:
  cVar2 = FUN_1022acc0();
  if (cVar2 == '\0') {
    piVar5 = (int *)FUN_101d53c0();
    pcVar8 = "RecordTimeTransition";
    (**(code **)(*piVar5 + 0x30))("RecordTimeTransition");
    FUN_1028f2a0(pcVar8);
    *(undefined1 *)(param_1 + 0x1c0) = 1;
    *(undefined1 *)(param_1 + 0x1b8) = 0;
    return;
  }
  iVar3 = *(int *)(param_1 + 0x1bc);
  if (((iVar3 < 0) || (*(int *)(param_1 + 0x1ec) <= iVar3)) ||
     ((iVar3 = *(int *)(param_1 + 0x1e0) + iVar3 * 0xc, iVar3 == 0 ||
      (fVar1 = *(float *)(iVar3 + 4), *(float *)(param_1 + 0x1ac) == fVar1)))) {
    FUN_1022ad60();
    *(undefined1 *)(param_1 + 0x1b8) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
  *(float *)(param_1 + 0x1ac) = fVar1;
  FUN_1022af00();
  FUN_1022ab40();
  FUN_1022ad60();
  *(undefined1 *)(param_1 + 0x1b8) = 0;
  return;
}



int __thiscall FUN_1022b4c0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  if ((char)param_1[6] != '\0') {
    _SpewInfo(2,"c:\\buildworker\\l4d_rel_win32\\build\\src\\public\\tier1/UtlSortVector.h",0x94);
    iVar5 = _SpewMessage(&DAT_103c53c8,"Assertion Failed: !m_bNeedsSort");
    if (iVar5 == 0) {
      cVar4 = ShouldUseNewAssertDialog();
      if (cVar4 != '\0') {
        cVar4 = DoNewAssertDialog("c:\\buildworker\\l4d_rel_win32\\build\\src\\public\\tier1/UtlSortVector.h"
                                  ,0x94,"Assertion Failed: !m_bNeedsSort");
        if (cVar4 == '\0') {
          _ExitOnFatalAssert("c:\\buildworker\\l4d_rel_win32\\build\\src\\public\\tier1/UtlSortVector.h"
                             ,0x94);
          goto LAB_1022b52e;
        }
      }
      pcVar3 = (code *)swi(3);
      iVar5 = (*pcVar3)();
      return iVar5;
    }
  }
LAB_1022b52e:
  iVar5 = FUN_1022abd0(param_2);
  iVar5 = iVar5 + 1;
  if (param_1[1] < param_1[3] + 1) {
    FUN_102b4b20((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar6 = (param_1[3] - iVar5) + -1;
  param_1[4] = *param_1;
  if (0 < iVar6) {
    iVar1 = *param_1 + iVar5 * 0xc;
    FUN_102dafa0(iVar1 + 0xc,iVar1,iVar6 * 0xc);
  }
  puVar2 = (undefined4 *)(*param_1 + iVar5 * 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
  }
  return iVar5;
}



void FUN_1022b5b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b95f7 == '\0') {
    DAT_105b95f7 = '\x01';
    iVar1 = FUN_1028eae0("CHudHoldoutTimer");
    local_18 = "NumberFont";
    local_14 = "m_hNumberFont";
    local_10 = "vgui::HFont";
    local_c = "HudNumbers";
    local_4 = &LAB_102313d0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1022b610(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b95f8 == '\0') {
    DAT_105b95f8 = '\x01';
    iVar1 = FUN_1028eae0("CHudHoldoutTimer");
    local_18 = "TimerYPosAlive";
    local_14 = "m_nTimerYPosAlive";
    local_10 = &DAT_103cdf38;
    local_c = &DAT_103fa3c4;
    local_4 = &LAB_1022a6b0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1022b670(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b95f9 == '\0') {
    DAT_105b95f9 = '\x01';
    iVar1 = FUN_1028eae0("CHudHoldoutTimer");
    local_18 = "TimerYPosDead";
    local_14 = "m_nTimerYPosDead";
    local_10 = &DAT_103cdf38;
    local_c = &DAT_1043fc60;
    local_4 = &LAB_1022a6c0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1022b6d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b95fa == '\0') {
    DAT_105b95fa = '\x01';
    iVar1 = FUN_1028eae0("CHudHoldoutTimer");
    local_18 = "TargetTransitionXOffset";
    local_14 = "m_nTargetTransitionXOffset";
    local_10 = &DAT_103cdf38;
    local_c = &DAT_103b6c60;
    local_4 = &LAB_1022a6d0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1022b730(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b95fb == '\0') {
    DAT_105b95fb = '\x01';
    iVar1 = FUN_1028eae0("CHudHoldoutTimer");
    local_18 = "TargetTransitionYOffset";
    local_14 = "m_nTargetTransitionYOffset";
    local_10 = &DAT_103cdf38;
    local_c = &DAT_103b6c60;
    local_4 = &LAB_1022a6e0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void __fastcall FUN_1022b790(int param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  float local_14;
  undefined4 uStack_c;
  float fStack_8;
  int iStack_4;
  
  if ((DAT_10548328 != 0) && (DAT_1054c5f8 != 0)) {
    local_14 = 3.4028235e+38;
    *(undefined4 *)(param_1 + 0x1ec) = 0;
    iVar4 = 1;
    do {
      fVar5 = (float10)FUN_10208d20(iVar4);
      fVar1 = (float)fVar5;
      piVar3 = (int *)FUN_1016d050(iVar4);
      if ((((piVar3 != (int *)0x0) && (cVar2 = (**(code **)(*piVar3 + 0x220))(), cVar2 != '\0')) &&
          ((char)piVar3[0x947] != '\0')) &&
         (cVar2 = (**(code **)(*piVar3 + 0x3ec))(), cVar2 == '\0')) {
        if (fVar1 <= local_14) {
          local_14 = fVar1;
        }
        if (0.0 < fVar1) {
          uStack_c = 0;
          iStack_4 = FUN_1005e050();
          fStack_8 = fVar1;
          FUN_1022b4c0(&uStack_c);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x21);
    if (local_14 == 3.4028235e+38) {
      local_14 = 0.0;
    }
    iVar4 = 0;
    uStack_c = 2;
    do {
      iStack_4 = iVar4;
      fVar5 = (float10)FUN_1021bce0(iVar4);
      fStack_8 = (float)fVar5;
      if (((float10)0 < fVar5) && ((float10)local_14 < fVar5)) {
        FUN_1022b4c0(&uStack_c);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
    uStack_c = 1;
    iStack_4 = 3;
    fVar5 = (float10)FUN_1021c610();
    fStack_8 = (float)fVar5;
    if ((float10)0 < fVar5) {
      FUN_1022b4c0(&uStack_c);
    }
  }
  return;
}



void __fastcall FUN_1022b910(int param_1)

{
  float fVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  FUN_1022b790();
  FUN_1022acc0();
  iVar2 = *(int *)(param_1 + 0x1bc);
  if ((((iVar2 < 0) || (*(int *)(param_1 + 0x1ec) <= iVar2)) ||
      (iVar2 = *(int *)(param_1 + 0x1e0) + iVar2 * 0xc, iVar2 == 0)) ||
     (fVar1 = *(float *)(iVar2 + 4), *(float *)(param_1 + 0x1ac) == fVar1)) {
    FUN_1022ad60();
    *(undefined1 *)(param_1 + 0x1b9) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
  *(float *)(param_1 + 0x1ac) = fVar1;
  FUN_1022af00();
  FUN_1022ab40();
  FUN_1022ad60();
  *(undefined1 *)(param_1 + 0x1b9) = 1;
  return;
}



undefined4 * __thiscall FUN_1022b9a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_10292f60(0,"HudHoldoutTimer");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_1043fd44;
  param_1[0x5b] = &PTR_LAB_1043fcf4;
  if (DAT_105b95f4 == '\0') {
    DAT_105b95f4 = '\x01';
    iVar1 = FUN_10288960("CHudHoldoutTimer");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1022a620;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b95f5 == '\0') {
    DAT_105b95f5 = '\x01';
    iVar1 = FUN_1028eae0("CHudHoldoutTimer");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1022a620;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b95f6 == '\0') {
    DAT_105b95f6 = '\x01';
    iVar1 = FUN_102889a0("CHudHoldoutTimer");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1022a620;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  FUN_1022b5b0();
  FUN_1022b610();
  FUN_1022b670();
  FUN_1022b6d0();
  FUN_1022b730();
  piVar3 = (int *)FUN_101d53c0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0);
  *(undefined1 *)(param_1 + 0x6e) = 0;
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x12],0);
  return param_1;
}



undefined4 __thiscall FUN_1022bb70(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_100f41f0();
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_1022bbc0(int param_1,float param_2)

{
  if (param_2 == *(float *)(param_1 + 0x1a8)) {
    return;
  }
  if ((*(float *)(param_1 + 0x1a8) == 0.0) && (0.0 < param_2)) {
    FUN_1022b910();
    *(float *)(param_1 + 0x1a8) = param_2;
    FUN_1022aa60();
    return;
  }
  *(float *)(param_1 + 0x1a8) = param_2;
  FUN_1022aa60();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1022bc80(int param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float10 fVar8;
  float10 fVar9;
  
  cVar4 = FUN_1021c2e0();
  if (cVar4 != '\0') {
    if (DAT_1054c5f8 == 0) {
      fVar8 = (float10)0;
    }
    else {
      fVar8 = (float10)FUN_1021c5d0();
    }
    fVar1 = (float)fVar8;
    fVar2 = *(float *)(param_1 + 0x1ac);
    if ((*(char *)(param_1 + 0x1c1) == '\0') &&
       (fVar9 = (float10)_DAT_10519314,
       (!NAN(fVar9) && !NAN(fVar8)) && fVar9 < fVar8 != (fVar9 == fVar8))) {
      iVar5 = (**(code **)(*DAT_1054ca58 + 0x18))("survival_at_30min",0,0);
      if (iVar5 != 0) {
        (**(code **)(*DAT_1054ca58 + 0x1c))(iVar5,0);
      }
      fVar8 = (float10)fVar1;
      *(undefined1 *)(param_1 + 0x1c1) = 1;
    }
    fVar9 = (float10)fVar2;
    if (((*(int **)(param_1 + 0x1dc) != (int *)0x0) && (*(char *)(param_1 + 0x1b9) != '\0')) &&
       ((float10)*(float *)(param_1 + 0x1b0) < fVar9)) {
      (**(code **)(**(int **)(param_1 + 0x1dc) + 0x328))
                ((float)((fVar9 - fVar8) / (fVar9 - (float10)*(float *)(param_1 + 0x1b0))));
      fVar8 = (float10)fVar1;
    }
    fVar9 = (float10)fVar2;
    if (*(char *)(param_1 + 0x1b8) == '\0') {
      if (((float10)0 != fVar8) && (fVar8 < fVar9)) {
        fVar9 = fVar9 - fVar8;
        fVar3 = (float10)*(float *)(DAT_105b964c + 0x2c);
        if ((!NAN(fVar9) && !NAN(fVar3)) && fVar9 < fVar3 != (fVar9 == fVar3)) {
          *(undefined1 *)(param_1 + 0x1b8) = 1;
        }
      }
    }
    else if ((!NAN(fVar9) && !NAN(fVar8)) && fVar9 < fVar8 != (fVar9 == fVar8)) {
      FUN_1022b160();
      fVar8 = (float10)fVar1;
    }
    FUN_1022bbc0((float)fVar8);
    if (*(int *)(param_1 + 0x1d8) != 0) {
      uVar6 = FUN_10362b70();
      uVar7 = FUN_10362b70(uVar6);
      FUN_1027aec0(uVar7,uVar6);
    }
  }
  return;
}



char * __fastcall FUN_1022bed0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_1016d050(*(undefined4 *)(param_1 + 0x1ac));
  if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0x11f) == '\0')) {
    uVar2 = (**(code **)(*piVar1 + 0x37c))();
    switch(uVar2) {
    case 1:
      return "../vgui/pz_panel_smoker";
    case 2:
      return "../vgui/pz_panel_boomer";
    case 3:
      return "../vgui/pz_panel_hunter";
    case 5:
      return "../vgui/pz_panel_hulk";
    }
  }
  return "../vgui/s_panel_dead";
}



void FUN_1022c240(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b967b == '\0') {
    DAT_105b967b = '\x01';
    iVar1 = FUN_1028eae0("CHudInfectedVOIP");
    local_18 = "player_name_font_small";
    local_14 = "m_hPlayerNameFontSmall";
    local_10 = "vgui::HFont";
    local_c = "MenuSubTitle";
    local_4 = &LAB_1022be00;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1022c2a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_10292f60(0,"HudInfectedVOIP");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_10440264;
  param_1[0x5b] = &PTR_LAB_10440214;
  if (DAT_105b9678 == '\0') {
    DAT_105b9678 = '\x01';
    iVar1 = FUN_10288960("CHudInfectedVOIP");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1022bdf0;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9679 == '\0') {
    DAT_105b9679 = '\x01';
    iVar1 = FUN_1028eae0("CHudInfectedVOIP");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1022bdf0;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b967a == '\0') {
    DAT_105b967a = '\x01';
    iVar1 = FUN_102889a0("CHudInfectedVOIP");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1022bdf0;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined4 *)((int)param_1 + 0x1a7) = 0;
  FUN_1022c240();
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0x40);
  FUN_1027fc60(1);
  FUN_10292cc0("Resource/UI/HUD/InfectedVOIP.res",0,0,0);
  *(undefined4 *)((int)param_1 + 0x1a7) = 0xffffffff;
  param_1[0x6b] = 0xffffffff;
  param_1[0x7c] = 0;
  iVar1 = FUN_10001090(0x16c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1028fb40(param_1,&DAT_1042cb28);
  }
  param_1[0x7e] = uVar2;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,&DAT_1042de8c,&DAT_103b65cf);
  }
  param_1[0x7d] = uVar2;
  iVar1 = FUN_10001090(0x174);
  if (iVar1 == 0) {
    param_1[0x7f] = 0;
    return param_1;
  }
  uVar2 = FUN_1016e9b0(param_1,"Avatar");
  param_1[0x7f] = uVar2;
  return param_1;
}



undefined4 * __thiscall FUN_1022c550(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudIntensityGraph");
  *param_1 = &PTR_FUN_1044094c;
  param_1[0xe] = &PTR_FUN_1044061c;
  if (DAT_105b96ac == '\0') {
    DAT_105b96ac = '\x01';
    iVar1 = FUN_10288960("CHudIntensityGraph");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1022c530;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b96ad == '\0') {
    DAT_105b96ad = '\x01';
    iVar1 = FUN_1028eae0("CHudIntensityGraph");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1022c530;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b96ae == '\0') {
    DAT_105b96ae = '\x01';
    iVar1 = FUN_102889a0("CHudIntensityGraph");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1022c530;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  return param_1;
}



undefined4 __thiscall FUN_1022c6c0(undefined4 param_1,byte param_2)

{
  FUN_10286790();
  FUN_100f41f0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_1022c740(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = param_2;
  FUN_10287510(param_2);
  iVar3 = *param_1;
  param_2 = (int *)0x0;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))(&param_2,"TransparentLightBlack",0);
  (**(code **)(iVar3 + 0xdc))(*puVar2);
  (**(code **)(*param_1 + 0x10c))(1);
  (**(code **)(*param_1 + 0x100))(0);
  iVar3 = (**(code **)(*DAT_105c5e4c + 0x18))("s_panel_namvet",1);
  param_1[0x50] = iVar3;
  iVar3 = (**(code **)(*DAT_105c5e4c + 0x18))("s_panel_biker",1);
  param_1[0x52] = iVar3;
  iVar3 = (**(code **)(*DAT_105c5e4c + 0x18))("s_panel_manager",1);
  param_1[0x53] = iVar3;
  iVar3 = (**(code **)(*DAT_105c5e4c + 0x18))("s_panel_teenangst",1);
  param_1[0x51] = iVar3;
  iVar3 = (**(code **)(*piVar1 + 0xc))("default",1);
  param_1[0x54] = iVar3;
  return;
}



void __fastcall FUN_1022c850(int param_1)

{
  float fVar1;
  wchar_t wVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  wchar_t *pwVar11;
  int *piVar12;
  undefined4 *unaff_EDI;
  int iVar13;
  undefined2 in_FPUControlWord;
  wchar_t *pwVar14;
  undefined4 *puVar15;
  undefined4 uStack_34;
  wchar_t *local_30;
  undefined1 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int local_18;
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_4;
  
  local_c = param_1;
  FUN_1027af50(&local_18,&local_14);
  FUN_100a8710();
  iVar6 = FUN_10362b70();
  iVar7 = FUN_100a86f0();
  iVar8 = FUN_10362b70();
  local_30 = L"";
  if (DAT_10548328 != 0) {
    switch(*(undefined4 *)(DAT_10548328 + 0x1218)) {
    case 0:
      local_30 = L"BUILD_UP";
      break;
    case 1:
      local_30 = L"SUSTAIN_PEAK";
      break;
    case 2:
      local_30 = L"PEAK_FADE";
      break;
    case 3:
      local_30 = L"RELAX";
    }
  }
  puVar15 = &local_4;
  pwVar14 = local_30;
  (**(code **)(*DAT_105c5e3c + 0x120))(*(undefined4 *)(param_1 + 0x150),local_30,puVar15,local_10);
  iVar9 = iStack_28 + iVar6 * -5;
  iVar9 = (int)(iVar9 + (iVar9 >> 0x1f & 3U)) >> 2;
  iVar13 = ((iStack_24 + iVar8 * -4) - iVar9) - iStack_20;
  local_18 = iVar9 + iVar6;
  piVar12 = (int *)(iVar7 + 0x140);
  local_30 = (wchar_t *)0x0;
  do {
    iVar10 = FUN_101fd320(local_30);
    if ((iVar10 == 0) ||
       (unaff_EDI = (undefined4 *)
                    CONCAT13((char)((uint)unaff_EDI >> 0x18),CONCAT12(1,(short)unaff_EDI)),
       *(char *)(iVar10 + 0x11f) != '\0')) {
      unaff_EDI = (undefined4 *)CONCAT13((char)((uint)unaff_EDI >> 0x18),(uint3)(ushort)unaff_EDI);
    }
    if (iVar10 == 0) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = (float)*(int *)(iVar10 + 0x1b94) * 0.01;
    }
    FUN_10228310(iVar6,iVar8,iVar9 + iVar6,iVar13 + iVar8,0xc0202020,0x3f800000);
    if ((char)((uint)unaff_EDI >> 0x10) != '\0') {
      fVar1 = *(float *)(DAT_105b9724 + 0x2c);
      fVar4 = fVar3 * 0.75;
      if ((!NAN(fVar1) && !NAN(fVar3)) && fVar1 < fVar3 != (fVar1 == fVar3)) {
        fVar4 = fVar3;
      }
      uStack_2c = (undefined1)(int)ROUND(fVar4 * 255.0);
      uVar5 = uStack_2c;
      unaff_EDI = (undefined4 *)CONCAT22(in_FPUControlWord,(short)unaff_EDI);
      uStack_2c = (undefined1)(int)ROUND((1.0 - fVar4) * 255.0);
      uStack_34 = CONCAT22(0xff00,CONCAT11(uStack_2c,uVar5));
      if (fVar3 < 0.02) {
        fVar3 = 0.02;
      }
      FUN_10228310(iVar6,iVar8,iVar9 + iVar6,iVar13 + iVar8,uStack_34,fVar3);
    }
    if (*piVar12 != 0) {
      (**(code **)(*(int *)*piVar12 + 4))(iVar6,iVar13 + iVar8 * 2);
      (**(code **)(*(int *)*unaff_EDI + 0x10))(iVar9,iVar9);
      (*(code *)**(undefined4 **)*puVar15)();
    }
    piVar12 = piVar12 + 1;
    iVar6 = iVar6 + local_18;
    local_30 = (wchar_t *)((int)local_30 + 1);
  } while ((int)local_30 < 4);
  (**(code **)(*DAT_105c5e3c + 0x44))(*(undefined4 *)(iVar7 + 0x150));
  (**(code **)(*DAT_105c5e3c + 0x50))((iStack_28 - local_14) / 2,(iStack_24 - iStack_20) - iVar8);
  (**(code **)(*DAT_105c5e3c + 0x48))(0xffffffff);
  pwVar11 = pwVar14;
  do {
    wVar2 = *pwVar11;
    pwVar11 = pwVar11 + 1;
  } while (wVar2 != L'\0');
  (**(code **)(*DAT_105c5e3c + 0x58))(pwVar14,(int)pwVar11 - (int)(pwVar14 + 1) >> 1,0);
  return;
}



void __fastcall FUN_1022cbb0(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"weapon_pickup",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"ammo_pickup",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"round_end",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"round_start",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"map_transition",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"game_newmap",0);
  return;
}



char * FUN_1022cce0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  
  pcVar5 = (char *)0x0;
  switch(param_1) {
  case 1:
    iVar2 = thunk_FUN_1005dfb0(0xffffffff);
    if (iVar2 != 0) {
      uVar9 = 0;
      ppuVar8 = &PTR_PTR_10519540;
      ppuVar7 = &PTR_PTR_1051386c;
      uVar6 = 0;
      uVar3 = FUN_1020f370(param_1);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar6,ppuVar7,ppuVar8,uVar9);
      if ((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0x5f4))(), cVar1 != '\0')) {
        pcVar5 = "icon_pistol";
      }
    }
    break;
  case 8:
    return "icon_healing";
  case 9:
    return "icon_molotov";
  case 10:
    return "icon_pipebomb";
  case 0xc:
    return "icon_painpills";
  }
  return pcVar5;
}



void __thiscall FUN_1022cdb0(int param_1,undefined4 param_2)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  
  (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,3,&DAT_103ff234,"pickup",param_2);
  fVar1 = *(float *)(PTR_DAT_10503500 + 0xc) + 1.0;
  iVar6 = -1;
  iVar4 = 0;
  pfVar5 = (float *)(param_1 + 0x1a8);
  do {
    if (*pfVar5 + 2.5 < *(float *)(PTR_DAT_10503500 + 0xc)) {
      iVar6 = iVar4;
      break;
    }
    if (*pfVar5 < fVar1) {
      fVar1 = *pfVar5;
      iVar6 = iVar4;
    }
    iVar4 = iVar4 + 1;
    pfVar5 = pfVar5 + 1;
  } while (iVar4 < 3);
  piVar2 = *(int **)(param_1 + 0x1b4 + iVar6 * 4);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x80))(1);
    FUN_101ca650(param_2);
  }
  if (param_1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + 0x38;
  }
  piVar2 = (int *)FUN_101d53a0();
  uVar3 = FUN_100a85f0("StartItemPickup%d",iVar6 + 1);
  (**(code **)(*piVar2 + 0x30))(iVar4,uVar3);
  FUN_1028ef30(iVar4,uVar3);
  *(undefined4 *)(param_1 + 0x1a8 + iVar6 * 4) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  return;
}



void __thiscall FUN_1022cea0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = (**(code **)(*param_2 + 4))();
  iVar2 = FUN_102da0e0(uVar1,"weapon_pickup");
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*param_2 + 0x18))("context",0);
    iVar3 = FUN_10306cd0();
    if (iVar2 == iVar3) {
      uVar1 = (**(code **)(*param_2 + 0x18))("weaponid",0);
      uVar4 = (**(code **)(*param_2 + 0x18))("weaponslot",0);
      iVar2 = FUN_1022cce0(uVar1);
      if (iVar2 != 0) {
        FUN_1022cdb0(iVar2);
        uVar1 = FUN_10193880();
        iVar2 = ___RTDynamicCast(uVar1,0,&PTR_PTR_105108f8,&PTR_PTR_1051955c,0);
        if (iVar2 != 0) {
          FUN_102434a0(uVar4);
          return;
        }
      }
    }
  }
  else {
    iVar2 = FUN_102da0e0(uVar1,"ammo_pickup");
    if (iVar2 == 0) {
      uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      uVar4 = FUN_10306cd0(uVar1);
      FUN_100a1570(".\\Terror\\HUD\\ItemPickup.cpp",0xc0,uVar4,uVar1,iVar2);
      iVar2 = thunk_FUN_1005dfb0(0xffffffff);
      if (iVar2 != 0) {
        uVar1 = (**(code **)(*param_2 + 0x18))("userid",0);
        iVar3 = FUN_100a8c80(uVar1);
        if ((iVar2 == iVar3) && ((float)param_1[0x70] < *(float *)(PTR_DAT_10503500 + 0xc))) {
          FUN_1022cdb0("icon_ammo");
          uVar1 = FUN_10193880();
          iVar2 = ___RTDynamicCast(uVar1,0,&PTR_PTR_105108f8,&PTR_PTR_1051955c,0);
          if (iVar2 != 0) {
            FUN_102434a0(0);
          }
          param_1[0x70] = (int)(*(float *)(PTR_DAT_10503500 + 0xc) + 5.0);
        }
      }
      FUN_100a16c0();
      return;
    }
    iVar2 = FUN_102da0e0(uVar1,"round_end");
    if ((((iVar2 != 0) && (iVar2 = FUN_102da0e0(uVar1,"round_start"), iVar2 != 0)) &&
        (iVar2 = FUN_102da0e0(uVar1,"map_transition"), iVar2 != 0)) &&
       (iVar2 = FUN_102da0e0(uVar1,"game_newmap"), iVar2 != 0)) {
      return;
    }
    (**(code **)(*param_1 + 0x24))();
  }
  return;
}



undefined4 * __thiscall FUN_1022d0a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  FUN_100f2370(param_2);
  FUN_10292f60(0,param_2);
  *param_1 = &PTR_FUN_10440f1c;
  param_1[0xe] = &PTR_FUN_10440b8c;
  if (DAT_105b9760 == '\0') {
    DAT_105b9760 = '\x01';
    iVar1 = FUN_10288960("CItemPickupPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1022cba0;
    uVar2 = FUN_10288960("EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9761 == '\0') {
    DAT_105b9761 = '\x01';
    iVar1 = FUN_1028eae0("CItemPickupPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1022cba0;
    uVar2 = FUN_1028eae0("EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9762 == '\0') {
    DAT_105b9762 = '\x01';
    iVar1 = FUN_102889a0("CItemPickupPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1022cba0;
    uVar2 = FUN_102889a0("EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  iVar1 = 0;
  puVar5 = param_1 + 0x6a;
  do {
    iVar4 = FUN_10001090(0x1cc);
    if (iVar4 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      uVar2 = FUN_100a85f0("image%d",iVar1 + 1);
      piVar3 = (int *)FUN_101ca7d0(param_1 + 0xe,uVar2);
    }
    puVar5[3] = piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x80))(0);
    }
    iVar1 = iVar1 + 1;
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  } while (iVar1 < 3);
  FUN_100f1000(0x10);
  return param_1;
}



uint FUN_1022d2e0(void)

{
  uint in_EAX;
  uint uVar1;
  
  if (DAT_10548328 != 0) {
    in_EAX = FUN_10208e00();
    if ((char)in_EAX != '\0') {
      in_EAX = FUN_10208e10();
      if (-1 < (int)in_EAX) {
        uVar1 = FUN_100f4aa0();
        return uVar1;
      }
    }
  }
  return in_EAX & 0xffffff00;
}



undefined4 * __thiscall FUN_1022d320(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_10292f60(0,"HudLeavingAreaWarning");
  *param_1 = &PTR_FUN_1044133c;
  param_1[0xe] = &PTR_FUN_10440fac;
  if (DAT_105b9784 == '\0') {
    DAT_105b9784 = '\x01';
    iVar1 = FUN_10288960("CHudLeavingAreaWarning");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1022d2a0;
    uVar2 = FUN_10288960("EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9785 == '\0') {
    DAT_105b9785 = '\x01';
    iVar1 = FUN_1028eae0("CHudLeavingAreaWarning");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1022d2a0;
    uVar2 = FUN_1028eae0("EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9786 == '\0') {
    DAT_105b9786 = '\x01';
    iVar1 = FUN_102889a0("CHudLeavingAreaWarning");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1022d2a0;
    uVar2 = FUN_102889a0("EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined1 *)((int)param_1 + 0x1a7) = 1;
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0x40);
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x20],100);
  return param_1;
}



undefined4 __thiscall FUN_1022d4b0(undefined4 param_1,byte param_2)

{
  FUN_10292c60();
  FUN_100f41f0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_1022d600(int param_1)

{
  if ((*(int *)(param_1 + 0x284) < 1) ||
     ((*(int *)(param_1 + 0x2e4) != 2 && (*(int *)(param_1 + 0x2e4) != 3)))) {
    return 0;
  }
  return 1;
}



undefined4 * __thiscall FUN_1022d730(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1044141c;
  param_1[0x5b] = &PTR_LAB_104413cc;
  FUN_100f41f0();
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void FUN_1022d9b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("CHudLocalPlayerDisplay");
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



undefined4 __fastcall FUN_1022da30(undefined4 param_1)

{
  if (DAT_105b97c0 == '\0') {
    DAT_105b97c0 = '\x01';
    FUN_1022d9b0("PlayerPanelDeleted",&LAB_1022d6a0,0,0,0,1,4,"pDeletedPanel",0,0);
  }
  return param_1;
}



void FUN_1022da80(void)

{
  if (DAT_105b97c1 == '\0') {
    DAT_105b97c1 = '\x01';
    FUN_1022d9b0("OnScreenSizeChanged",&LAB_1016f890,0,0,0,2,2,"oldwide",2,"oldtall");
  }
  return;
}



undefined4 * __thiscall FUN_1022dad0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *_Dst;
  
  FUN_10292f60(0,param_2);
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_1044141c;
  param_1[0x5b] = &PTR_LAB_104413cc;
  if (DAT_105b97a8 == '\0') {
    DAT_105b97a8 = '\x01';
    iVar1 = FUN_10288960("CHudLocalPlayerDisplay");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1022d630;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b97b4 == '\0') {
    DAT_105b97b4 = '\x01';
    iVar1 = FUN_1028eae0("CHudLocalPlayerDisplay");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1022d630;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b97b5 == '\0') {
    DAT_105b97b5 = '\x01';
    iVar1 = FUN_102889a0("CHudLocalPlayerDisplay");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1022d630;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1022da30();
  FUN_1022da80();
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0x40);
  *(undefined1 *)(param_1 + 0x5d) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1 + 0x5b,"award_earned",0);
  _Dst = (void *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x35c);
  _memset(_Dst,0,0x35c);
  if (_Dst == (void *)0x0) {
    param_1[0x6b] = 0;
    return param_1;
  }
  uVar2 = FUN_10240100(param_1,"LocalPlayer",1);
  param_1[0x6b] = uVar2;
  return param_1;
}



void FUN_1022dc90(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"vgui/hud/icon_arrow_left",param_1,param_2,0);
  FUN_10145c20(1,"vgui/hud/icon_arrow_right",param_1,param_2,0);
  FUN_10145c20(1,"vgui/hud/icon_arrow_up",param_1,param_2,0);
  FUN_10145c20(1,"vgui/hud/icon_arrow_down",param_1,param_2,0);
  FUN_10145c20(1,"vgui/hud/icon_arrow_plain",param_1,param_2,0);
  return;
}



void __thiscall FUN_1022dd00(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(PTR_DAT_10503500 + 4);
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  iVar2 = FUN_100a8710();
  *(int *)(param_1 + 0x9c) = iVar2 / 2;
  iVar2 = FUN_100a86f0();
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(int *)(param_1 + 0xa0) = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  uVar1 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  *(uint *)(param_1 + 0xb4) = *(uint *)(param_1 + 0xb4) | 0x1000;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  *(undefined4 *)(param_1 + 0x88) = 0;
  return;
}



undefined1 __fastcall FUN_1022dd90(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1a);
}



void __thiscall FUN_1022dda0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = param_2;
  uVar2 = FUN_100553b0(param_2);
  iVar3 = FUN_102da0e0(uVar2);
  if (iVar3 != 0) {
    FUN_10055370(uVar1);
    FUN_100553a0(&param_2);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  }
  return;
}



void __thiscall FUN_1022de00(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = param_2;
  uVar2 = FUN_100553b0(param_2);
  iVar3 = FUN_102da0e0(uVar2);
  if (iVar3 != 0) {
    FUN_10055370(uVar1);
    FUN_100553a0(&param_2);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  }
  return;
}



void FUN_1022df60(byte param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = *param_2;
  iVar3 = *param_3;
  if ((param_1 & 0x40) == 0) {
    if (-1 < (char)param_1) goto LAB_1022dfa8;
    iVar1 = RandomInt(0xfffffffb,5);
    uVar5 = 5;
    uVar4 = 0xfffffffb;
  }
  else {
    iVar1 = RandomInt(0xfffffffe,2);
    uVar5 = 2;
    uVar4 = 0xfffffffe;
  }
  iVar2 = iVar2 + iVar1;
  iVar1 = RandomInt(uVar4,uVar5);
  iVar3 = iVar3 + iVar1;
LAB_1022dfa8:
  *param_2 = iVar2;
  *param_3 = iVar3;
  return;
}



void __thiscall FUN_1022dfc0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char in_stack_00000014;
  char *pcStack_1b0;
  undefined1 *puStack_1ac;
  char *pcStack_1a8;
  char *pcStack_1a4;
  char *pcStack_1a0;
  char acStack_192 [2];
  undefined1 auStack_188 [2];
  char acStack_186 [122];
  undefined1 auStack_10c [4];
  char acStack_108 [236];
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  if (in_stack_00000014 != '\0') {
    FUN_10171900();
    (**(code **)(*DAT_105c5e3c + 0x44))();
    cVar2 = FUN_10171900();
    if (cVar2 == '\0') {
      pcStack_1a0 = *(char **)(param_1 + 0x188);
    }
    else {
      pcStack_1a0 = *(char **)(param_1 + 400);
    }
    pcStack_1a4 = (char *)0x1022e16f;
    iVar4 = (**(code **)(*DAT_105c5e3c + 0x10c))();
    pcStack_1a8 = "#GameUI_Icons_%s";
    pcStack_1b0 = acStack_108;
    puStack_1ac = (undefined1 *)0x100;
    FUN_102db0e0();
    iVar3 = *DAT_105c5e48;
    pcStack_1a4 = (char *)0x0;
    pcStack_1a8 = acStack_108;
    puStack_1ac = (undefined1 *)0x1022e1aa;
    puStack_1ac = (undefined1 *)(**(code **)(iVar3 + 8))();
    pcStack_1b0 = (char *)0x80;
    (**(code **)(iVar3 + 0x24))(DAT_105c5e48,auStack_188 + -4);
    pcStack_1a8 = (char *)0x100;
    puStack_1ac = auStack_10c;
    pcStack_1b0 = auStack_188 + -4;
    (**(code **)(*DAT_105c5e48 + 0x14))();
    cVar2 = FUN_10171900();
    if (cVar2 == '\0') {
      uVar5 = *(undefined4 *)(param_1 + 0x188);
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 400);
    }
    iVar3 = FUN_102494f0(acStack_192 + -6,uVar5);
    pcStack_1a0 = (char *)(float)iVar3;
    iVar6 = FUN_100a8710();
    fVar1 = 0.0;
    if (0.0 <= (float)pcStack_1a0 - ((float)iVar6 * 0.04 + 10.0)) {
      iVar6 = FUN_100a8710();
      fVar1 = (float)pcStack_1a0 - ((float)iVar6 * 0.04 + 10.0);
    }
    pcStack_1a0 = (char *)fVar1;
    (**(code **)(*DAT_105c5e3c + 0x4c))(0xff,0xff,0xff,*(undefined4 *)(iStack_14 + 0x74));
    iVar6 = *DAT_105c5e3c;
    iVar4 = FUN_10362b70(iStack_18 - (iVar4 >> 1));
    (**(code **)(iVar6 + 0x50))((iStack_1c - (iVar3 >> 1)) - iVar4);
    (**(code **)(*DAT_105c5e3c + 0x1f0))(&pcStack_1b0,0);
    return;
  }
  (**(code **)(*DAT_105c5e3c + 0x44))();
  iVar3 = (**(code **)(*DAT_105c5e3c + 0x10c))();
  pcStack_1a0 = acStack_108;
  pcStack_1a4 = (char *)0x1022e023;
  FUN_102dafd0();
  pcStack_1a8 = acStack_108;
  pcStack_1a4 = "SEMICOLON";
  puStack_1ac = (undefined1 *)0x1022e035;
  iVar4 = FUN_102da0e0();
  if (iVar4 == 0) {
    pcStack_1a0 = acStack_108;
    pcStack_1a4 = (char *)0x1022e04e;
    FUN_102dafd0();
  }
  else {
    pcStack_1a0 = (char *)0x1022e060;
    iVar4 = FUN_102da090();
    if ((iVar4 == 1) && ((byte)(acStack_108[0] + 0x9fU) < 0x1a)) {
      acStack_108[0] = acStack_108[0] + -0x20;
    }
  }
  pcStack_1a0 = acStack_108;
  pcStack_1a4 = (char *)0x80;
  pcStack_1a8 = auStack_188;
  puStack_1ac = (undefined1 *)0x1022e0a0;
  (**(code **)(*DAT_105c5e48 + 0x20))();
  puStack_1ac = *(undefined1 **)(param_1 + 0x180);
  pcStack_1b0 = acStack_192 + -6;
  iVar4 = FUN_102494f0();
  puStack_1ac = *(undefined1 **)(iStack_14 + 0x74);
  pcStack_1b0 = (char *)0x0;
  (**(code **)(*DAT_105c5e3c + 0x4c))(0,0);
  (**(code **)(*DAT_105c5e3c + 0x50))
            ((iStack_1c - (iVar4 >> 1)) + -1,(iStack_18 - (iVar3 >> 1)) + -1);
  (**(code **)(*DAT_105c5e3c + 0x1f0))(&pcStack_1b0,0);
  return;
}



void __thiscall
FUN_1022e2e0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7)

{
  int iVar1;
  int unaff_retaddr;
  
  switch(param_7) {
  case 1:
    (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(param_1 + 0x19c));
    iVar1 = -param_4;
    break;
  case 2:
    (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(param_1 + 0x1a0));
    iVar1 = param_4;
    break;
  case 3:
    (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(param_1 + 0x198));
    (**(code **)(*DAT_105c5e3c + 0x88))
              (unaff_retaddr - param_3,param_2,param_3 + (unaff_retaddr - param_3),param_4 + param_2
              );
    return;
  case 4:
    (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(param_1 + 0x194));
    iVar1 = unaff_retaddr + param_3 + param_5;
    (**(code **)(*DAT_105c5e3c + 0x88))(iVar1,param_2,param_3 + iVar1,param_4 + param_2);
    return;
  default:
    goto switchD_1022e2f5_default;
  }
  (**(code **)(*DAT_105c5e3c + 0x88))
            (unaff_retaddr,param_2 + iVar1,param_3 + unaff_retaddr,param_4 + param_2 + iVar1);
switchD_1022e2f5_default:
  return;
}



int __thiscall FUN_1022e410(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0x1bc);
  while (((char)piVar2[-1] == '\0' || (*piVar2 != param_2))) {
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x34;
    if (9 < iVar1) {
      return 0;
    }
  }
  return iVar1 * 0xd0 + 0x1ac + param_1;
}



void __fastcall FUN_1022e4b0(int param_1)

{
  float fVar1;
  float fVar2;
  
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(PTR_DAT_10503500 + 4);
  if ((*(char *)(param_1 + 0x1a) != '\0') && ((*(uint *)(param_1 + 0xb4) & 0x800) != 0)) {
    fVar1 = *(float *)(DAT_105b97fc + 0x2c);
    fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
    *(uint *)(param_1 + 0xb4) = *(uint *)(param_1 + 0xb4) & 0xfffff7ff;
    *(float *)(param_1 + 0x78) =
         fVar2 - (1.0 - (float)*(int *)(param_1 + 0x74) * 0.003921569) * fVar1;
  }
  return;
}



void __thiscall FUN_1022e500(int param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 0x1a) != param_2) {
    *(char *)(param_1 + 0x1a) = param_2;
    fVar3 = (float)*(int *)(param_1 + 0x74) * 0.003921569;
    if (param_2 != '\0') {
      fVar1 = *(float *)(DAT_105b97fc + 0x2c);
      fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
      *(uint *)(param_1 + 0xb4) = *(uint *)(param_1 + 0xb4) & 0xfffff7ff | 0x1000;
      *(float *)(param_1 + 0x78) = fVar2 - fVar3 * fVar1;
      return;
    }
    fVar1 = *(float *)(DAT_105b97fc + 0x2c);
    fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
    *(uint *)(param_1 + 0xb4) = *(uint *)(param_1 + 0xb4) & 0xffffefff | 0x800;
    *(float *)(param_1 + 0x78) = fVar2 - (1.0 - fVar3) * fVar1;
  }
  return;
}



void __thiscall FUN_1022e580(int param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 *local_18;
  int local_c;
  
  FUN_102e6cd0(param_2,&DAT_103e3fe4);
  if (local_c == 3) {
    lVar1 = _atol((char *)*local_18);
    lVar2 = _atol((char *)local_18[1]);
    lVar3 = _atol((char *)local_18[2]);
    param_2._0_1_ = (undefined1)lVar2;
    *(char *)(param_1 + 0xcc) = (char)lVar1;
    *(undefined1 *)(param_1 + 0xcd) = (undefined1)param_2;
    *(char *)(param_1 + 0xce) = (char)lVar3;
    *(undefined1 *)(param_1 + 0xcf) = 0xff;
    FUN_102e6af0();
    return;
  }
  DevWarning("caption_color format incorrect. RRR,GGG,BBB expected.\n");
  FUN_102e6af0();
  return;
}



undefined4 __fastcall FUN_1022e620(int param_1)

{
  if (*(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x7c) <
      *(float *)(DAT_105b988c + 0x2c)) {
    return 1;
  }
  return 0;
}



void __fastcall FUN_1022e650(int param_1)

{
  if (*(float *)(DAT_105b988c + 0x2c) <
      *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x7c)) {
    *(float *)(param_1 + 0x7c) =
         *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(DAT_105b988c + 0x2c);
  }
  return;
}



void __fastcall FUN_1022e680(int param_1)

{
  if (*(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x7c) <
      *(float *)(DAT_105b988c + 0x2c)) {
    *(float *)(param_1 + 0x7c) =
         *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(DAT_105b988c + 0x2c);
  }
  return;
}



void __thiscall FUN_1022e6b0(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  int iStack_84;
  undefined1 auStack_80 [128];
  
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar2 = *(int *)(DAT_1056f19c + 0x30);
  uVar8 = iVar2 != 0;
  iStack_84 = CONCAT31(iStack_84._1_3_,uVar8);
  if (*(char *)(param_1 + 0xaa) == uVar8) {
    uVar4 = FUN_100553b0(param_2);
    iVar5 = FUN_102da0e0(uVar4);
    if (iVar5 == 0) {
      return;
    }
    uVar8 = (undefined1)iStack_84;
  }
  *(undefined1 *)(param_1 + 0xaa) = uVar8;
  FUN_10055370(param_2);
  FUN_100553a0(&iStack_84);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(float *)(param_1 + 0x2c) = fVar1 + 0.75;
  uVar4 = FUN_100553b0();
  for (iStack_84 = FUN_102daed0(auStack_80,0x80,uVar4,0x3b); iStack_84 != 0;
      iStack_84 = FUN_102daed0(auStack_80,0x80,iStack_84,0x3b)) {
    iVar7 = 0;
    iVar6 = (**(code **)(*DAT_1054ca0c + 0x260))(auStack_80,uVar3,0,iVar2);
    iVar5 = *(int *)(param_1 + 0x34);
    while ((iVar5 < 8 && (iVar6 != 0))) {
      *(int *)(param_1 + 0x38 + *(int *)(param_1 + 0x34) * 4) = iVar6;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
      iVar7 = iVar7 + 1;
      iVar6 = (**(code **)(*DAT_1054ca0c + 0x260))(auStack_80,uVar3,iVar7,iVar2);
      iVar5 = *(int *)(param_1 + 0x34);
    }
  }
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  return;
}



char * __thiscall
FUN_1022e800(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char *pcVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x34) < 1) {
    FUN_102db010(param_2,"icon_key_wide",param_3);
    *param_4 = 0x40800000;
    return "#L4D_Zombie_UI_Not_Bound";
  }
  pcVar1 = *(char **)(param_1 + 0x38 + (*(int *)(param_1 + 0x28) % *(int *)(param_1 + 0x34)) * 4);
  if (*(int *)(DAT_1056f19c + 0x30) != 0) {
    iVar2 = FUN_102da0e0(pcVar1,"A_BUTTON");
    if (iVar2 != 0) {
      iVar2 = FUN_102da0e0(pcVar1,"B_BUTTON");
      if (iVar2 != 0) {
        iVar2 = FUN_102da0e0(pcVar1,"X_BUTTON");
        if (iVar2 != 0) {
          iVar2 = FUN_102da0e0(pcVar1,"Y_BUTTON");
          if (iVar2 != 0) {
            iVar2 = FUN_102da0e0(pcVar1,"L_SHOULDER");
            if (iVar2 != 0) {
              iVar2 = FUN_102da0e0(pcVar1,"R_SHOULDER");
              if (iVar2 != 0) {
                iVar2 = FUN_102da0e0(pcVar1,&DAT_103f8b5c);
                if (iVar2 != 0) {
                  iVar2 = FUN_102da0e0(pcVar1,"START");
                  if (iVar2 != 0) {
                    iVar2 = FUN_102da0e0(pcVar1,"STICK1");
                    if (iVar2 != 0) {
                      iVar2 = FUN_102da0e0(pcVar1,"STICK2");
                      if (iVar2 != 0) {
                        iVar2 = FUN_102da0e0(pcVar1,&DAT_10441ac0);
                        if (iVar2 != 0) {
                          iVar2 = FUN_102da0e0(pcVar1,&DAT_10441ab8);
                          if (iVar2 != 0) {
                            iVar2 = FUN_102da0e0(pcVar1,&DAT_103f8b48);
                            if (iVar2 != 0) {
                              iVar2 = FUN_102da0e0(pcVar1,"RIGHT");
                              if (iVar2 != 0) goto LAB_1022e97e;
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
    FUN_102db010(param_2,"icon_blank",param_3);
    return pcVar1;
  }
LAB_1022e97e:
  iVar2 = FUN_102da0e0(pcVar1,"MOUSE1");
  if (iVar2 == 0) {
    FUN_102db010(param_2,"icon_mouseLeft",param_3);
    return (char *)0x0;
  }
  iVar2 = FUN_102da0e0(pcVar1,"MOUSE2");
  if (iVar2 == 0) {
    FUN_102db010(param_2,"icon_mouseRight",param_3);
    return (char *)0x0;
  }
  iVar2 = FUN_102da0e0(pcVar1,"MOUSE3");
  if (iVar2 == 0) {
    FUN_102db010(param_2,"icon_mouseThree",param_3);
    return (char *)0x0;
  }
  iVar2 = FUN_102da0e0(pcVar1,"MWHEELUP");
  if (iVar2 == 0) {
    FUN_102db010(param_2,"icon_mouseWheel_up",param_3);
    return (char *)0x0;
  }
  iVar2 = FUN_102da0e0(pcVar1,"MWHEELDOWN");
  if (iVar2 == 0) {
    FUN_102db010(param_2,"icon_mouseWheel_down",param_3);
    return (char *)0x0;
  }
  iVar2 = FUN_102da0e0(pcVar1,"UPARROW");
  if (iVar2 == 0) {
    FUN_102db010(param_2,"icon_key_up",param_3);
    return (char *)0x0;
  }
  iVar2 = FUN_102da0e0(pcVar1,"LEFTARROW");
  if (iVar2 == 0) {
    FUN_102db010(param_2,"icon_key_left",param_3);
    return (char *)0x0;
  }
  iVar2 = FUN_102da0e0(pcVar1,"DOWNARROW");
  if (iVar2 == 0) {
    FUN_102db010(param_2,"icon_key_down",param_3);
    return (char *)0x0;
  }
  iVar2 = FUN_102da0e0(pcVar1,"RIGHTARROW");
  if (iVar2 == 0) {
    FUN_102db010(param_2,"icon_key_right",param_3);
    return (char *)0x0;
  }
  iVar2 = FUN_102da0e0(pcVar1,"SEMICOLON");
  if (iVar2 != 0) {
    iVar2 = FUN_102da0e0(pcVar1,&DAT_104419b4);
    if (iVar2 != 0) {
      iVar2 = FUN_102da0e0(pcVar1,&DAT_104419b0);
      if (iVar2 != 0) {
        iVar2 = FUN_102da0e0(pcVar1,&DAT_104419a8);
        if (iVar2 != 0) {
          iVar2 = FUN_102da0e0(pcVar1,&DAT_104419a4);
          if (iVar2 != 0) {
            iVar2 = FUN_102da0e0(pcVar1,&DAT_1044199c);
            if (iVar2 != 0) {
              iVar2 = FUN_102da0e0(pcVar1,&DAT_10441994);
              if (iVar2 != 0) {
                iVar2 = FUN_102da0e0(pcVar1,"PAUSE");
                if (iVar2 != 0) {
                  iVar2 = FUN_102da0e0(pcVar1,&DAT_10441988);
                  if (iVar2 != 0) {
                    iVar2 = FUN_102da0e0(pcVar1,&DAT_10441984);
                    if (iVar2 != 0) {
                      iVar2 = FUN_102da0e0(pcVar1,&DAT_10441980);
                      if (iVar2 != 0) {
                        iVar2 = FUN_102da090(pcVar1);
                        if (iVar2 < 3) {
                          FUN_102db010(param_2,"icon_key_generic",param_3);
                          return pcVar1;
                        }
                        iVar2 = FUN_102da090(pcVar1);
                        if (iVar2 < 7) {
                          FUN_102db010(param_2,"icon_key_wide",param_3);
                          *param_4 = 0x40000000;
                          return pcVar1;
                        }
                        FUN_102db010(param_2,"icon_key_wide",param_3);
                        *param_4 = 0x40400000;
                        return pcVar1;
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
  FUN_102db010(param_2,"icon_key_generic",param_3);
  return pcVar1;
}



undefined4 FUN_1022ecb0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x204))();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    if (((-1 < (int)uVar2) && (uVar2 < 2)) && (*(int *)(&DAT_105b97d8 + uVar2 * 4) != 0)) {
      uVar3 = FUN_1022e410(param_1);
      return uVar3;
    }
  }
  return 0;
}



void FUN_1022ed00(float *param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  FUN_10177260(uVar4);
  puVar5 = (undefined4 *)FUN_10177270(uVar4);
  uStack_c = *puVar5;
  uStack_8 = puVar5[1];
  uStack_4 = puVar5[2];
  FUN_1034ac50(&uStack_c,&fStack_18,0,0);
  fStack_10 = 0.0;
  FUN_1034a2e0(&fStack_18);
  fVar9 = (float10)0;
  fVar10 = (float10)fStack_10 * fVar9;
  fVar7 = (float10)fStack_14;
  fVar8 = (float10)fStack_18;
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  *param_3 = (float)-(((fVar10 - fVar7) * (float10)*param_1 +
                      (float10)param_1[2] * (fVar7 * fVar9 - fVar8 * fVar9) +
                      (float10)param_1[1] * (fVar8 - fVar10)) * (float10)param_2);
  fVar9 = -((float10)param_2 *
           (fVar8 * (float10)fVar2 + (float10)fVar1 * fVar7 + (float10)fVar3 * (float10)fStack_10));
  *param_4 = (float)fVar9;
  fVar9 = (float10)fpatan((float10)*param_3,fVar9);
  fVar9 = (fVar9 + (float10)3.141592653589793) * (float10)57.29577951308232;
  *param_5 = (float)fVar9;
  fVar1 = (float)(-fVar9 * (float10)0.017453292519943295);
  FUN_100a8710();
  fsin((float10)fVar1);
  iVar6 = FUN_10362b70();
  *param_3 = (float)iVar6;
  FUN_100a86f0();
  fcos((float10)fVar1);
  iVar6 = FUN_10362b70();
  *param_4 = (float)iVar6;
  return;
}



void FUN_1022ee50(uint param_1,undefined4 *param_2,float param_3)

{
  undefined4 uVar1;
  float10 fVar2;
  
  if ((param_1 & 8) == 0) {
    if ((param_1 & 0x10) == 0) {
      if ((param_1 & 0x20) == 0) goto LAB_1022ee9d;
      fVar2 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)10.0;
    }
    else {
      fVar2 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)7.0;
    }
  }
  else {
    fVar2 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)3.0;
  }
  fsin(fVar2);
LAB_1022ee9d:
  if ((param_1 & 0x800) != 0) {
    if (0.0 <= (*(float *)(DAT_105b97fc + 0x2c) - (*(float *)(PTR_DAT_10503500 + 0xc) - param_3)) /
               *(float *)(DAT_105b97fc + 0x2c)) {
      uVar1 = FUN_10362b70();
      *param_2 = uVar1;
      return;
    }
    uVar1 = FUN_10362b70();
    *param_2 = uVar1;
    return;
  }
  if ((param_1 & 0x1000) == 0) {
    uVar1 = FUN_10362b70();
    *param_2 = uVar1;
    return;
  }
  if (0.0 <= (*(float *)(DAT_105b97fc + 0x2c) - (*(float *)(PTR_DAT_10503500 + 0xc) - param_3)) /
             *(float *)(DAT_105b97fc + 0x2c)) {
    uVar1 = FUN_10362b70();
    *param_2 = uVar1;
    return;
  }
  uVar1 = FUN_10362b70();
  *param_2 = uVar1;
  return;
}



undefined4 FUN_1022ef80(int param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 local_104;
  undefined1 local_100 [256];
  
  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
  bVar3 = fVar1 < fVar2 != (fVar1 == fVar2);
  if ((!NAN(fVar1) && !NAN(fVar2)) && bVar3) {
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    *(float *)(param_1 + 0x2c) = *(float *)(PTR_DAT_10503500 + 0xc) + 0.75;
  }
  uVar4 = FUN_100553b0();
  iVar5 = FUN_102da170(uVar4,"use_binding");
  if (((*(int *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x24) == 0)) ||
     ((iVar5 == 0 && (((!NAN(fVar1) && !NAN(fVar2)) && bVar3 && (1 < *(int *)(param_1 + 0x34)))))))
  {
    local_104 = 0x3f800000;
    if (iVar5 != 0) {
      *(undefined1 *)(param_1 + 0x94) = 0;
      uVar4 = FUN_100553b0();
      FUN_102dafd0(local_100,uVar4);
      *(undefined4 *)(param_1 + 0xac) = 0;
    }
    else {
      uVar4 = FUN_1022e800(local_100,0x100,&local_104);
      iVar5 = FUN_102da0e0(local_100,"icon_blank");
      *(bool *)(param_1 + 0x94) = iVar5 == 0;
      *(undefined4 *)(param_1 + 0xac) = uVar4;
    }
    iVar5 = FUN_102da090(local_100);
    if (iVar5 != 0) {
      puVar6 = local_100;
      FUN_100f14c0(puVar6);
      uVar4 = FUN_100f4990(puVar6);
      *(undefined4 *)(param_1 + 0x70) = local_104;
      *(undefined4 *)(param_1 + 0x20) = uVar4;
      uVar4 = FUN_100553b0();
      iVar5 = FUN_102da170(uVar4,"use_binding");
      if (iVar5 == 0) {
        uVar4 = FUN_1022e800(local_100,0x100,&local_104);
        iVar5 = FUN_102da0e0(local_100,"icon_blank");
        *(bool *)(param_1 + 0x95) = iVar5 == 0;
        *(undefined4 *)(param_1 + 0xb0) = uVar4;
      }
      else {
        *(undefined1 *)(param_1 + 0x95) = 0;
        uVar4 = FUN_100553b0();
        FUN_102dafd0(local_100,uVar4);
        *(undefined4 *)(param_1 + 0xb0) = 0;
      }
      iVar5 = FUN_102da090(local_100);
      if (iVar5 != 0) {
        puVar6 = local_100;
        FUN_100f14c0(puVar6);
        uVar4 = FUN_100f4990(puVar6);
        *(undefined4 *)(param_1 + 0x24) = uVar4;
        return 1;
      }
      if (*(int *)(param_1 + 0x20) == 0) {
        DevWarning("Locator Target has no offscreen texture name and can\'t fall back!\n");
        return 1;
      }
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0xac);
      return 1;
    }
    DevWarning("Locator Target has no onscreen texture name!\n");
  }
  return 0;
}



void FUN_1022f1b0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int local_8;
  undefined1 local_4 [4];
  
  local_8 = FUN_100a86f0();
  FUN_1022ed00(param_1,(float)local_8 * 0.0020833334 * 100.0,&param_1,&local_8,local_4);
  uVar1 = FUN_10362b70();
  *param_2 = uVar1;
  uVar1 = FUN_10362b70();
  *param_3 = uVar1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1022f220(byte param_1,int *param_2,int *param_3,float param_4)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  
  if ((_DAT_105b9964 & 1) == 0) {
    _DAT_105b9964 = _DAT_105b9964 | 1;
    FUN_102dcba0("ss_verticalsplit");
  }
  cVar2 = FUN_10171900();
  if ((cVar2 == '\0') || (*(int *)(DAT_105b9960 + 0x30) != 0)) {
    uVar5 = 0x3f800000;
  }
  else {
    uVar5 = 0x3f47ae14;
  }
  cVar2 = FUN_10171900(uVar5);
  if ((cVar2 == '\0') || (*(int *)(DAT_105b9960 + 0x30) != 0)) {
    uVar1 = 0x3ffc000000000000;
  }
  else {
    uVar1 = 0x3ff5d70a3d70a3d7;
  }
  FUN_10171900(uVar5,uVar1);
  if (((param_1 & 1) != 0) ||
     ((float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)param_4 <
      (float10)*(float *)(DAT_105b991c + 0x2c))) {
    fVar4 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)param_4;
  }
  else if ((param_1 & 2) == 0) {
    if ((param_1 & 4) == 0) goto LAB_1022f31f;
    fVar4 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)4.0;
  }
  else {
    fVar4 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) +
            (float10)*(float *)(PTR_DAT_10503500 + 0xc);
  }
  fsin(fVar4 * (float10)3.141592653589793);
LAB_1022f31f:
  if ((float10)*param_3 < (float10)*param_2) {
    FUN_10362b70();
  }
  iVar3 = FUN_10362b70();
  *param_2 = iVar3;
  iVar3 = FUN_10362b70();
  *param_3 = iVar3;
  return;
}



void FUN_1022f390(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  char cVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float fStack_34;
  float afStack_30 [2];
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  pfVar3 = param_1;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fStack_1c = param_1[2];
  fStack_24 = fVar1;
  fStack_20 = fVar2;
  pfVar6 = (float *)FUN_10177260(uVar5);
  fStack_c = fStack_24 - *pfVar6;
  fStack_8 = fStack_20 - pfVar6[1];
  fStack_4 = fStack_1c - pfVar6[2];
  fVar8 = (float10)FUN_1034a2e0(&fStack_c);
  pfVar3[7] = (float)fVar8;
  FUN_100a90d0(fVar1,fVar2,fStack_1c,&fStack_34,afStack_30,0);
  pfVar3[0x23] = 0.0;
  iVar7 = FUN_100a8710();
  cVar4 = param_2._0_1_;
  param_1 = (float *)((float)iVar7 * 0.075);
  fStack_28 = (float)(int)fStack_34;
  if ((fStack_28 < (float)param_1) ||
     (param_2 = (float)FUN_100a8710(), (float)(int)param_2 - (float)param_1 < fStack_28)) {
    if ((*(char *)(pfVar3 + 6) != '\0') && (((uint)pfVar3[0x2d] & 0x200) == 0)) {
      if (*(float *)(DAT_105b988c + 0x2c) < *(float *)(PTR_DAT_10503500 + 0xc) - pfVar3[0x1f]) {
        pfVar3[0x1f] = *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(DAT_105b988c + 0x2c);
      }
      pfVar3[0x20] = *(float *)(PTR_DAT_10503500 + 0xc);
    }
    if (cVar4 != '\0') {
      *(undefined1 *)(pfVar3 + 6) = 0;
    }
    FUN_1022f1b0(&fStack_c,&fStack_34,afStack_30);
    fStack_18 = *pfVar3;
    fStack_14 = pfVar3[1];
    fStack_10 = pfVar3[2];
    pfVar6 = (float *)FUN_10177260(uVar5);
    fStack_24 = fStack_18 - *pfVar6;
    fStack_20 = fStack_14 - pfVar6[1];
    fStack_1c = fStack_10 - pfVar6[2];
    pfVar6 = (float *)FUN_10177290(uVar5);
    if (*pfVar6 * fStack_24 + pfVar6[1] * fStack_20 + pfVar6[2] * fStack_1c <= 0.0) {
      pfVar3[0x23] = 4.2039e-45;
    }
    else {
      pfVar3[0x23] = 5.60519e-45;
    }
  }
  else {
    fStack_28 = (float)(int)afStack_30[0];
    if ((fStack_28 < (float)param_1) ||
       (param_2 = (float)FUN_100a86f0(), (float)(int)param_2 - (float)param_1 < fStack_28)) {
      if ((*(char *)(pfVar3 + 6) != '\0') && (((uint)pfVar3[0x2d] & 0x200) == 0)) {
        FUN_1022e650();
        pfVar3[0x20] = *(float *)(PTR_DAT_10503500 + 0xc);
      }
      if (cVar4 != '\0') {
        *(undefined1 *)(pfVar3 + 6) = 0;
      }
      FUN_1022f1b0(&fStack_c,&fStack_34,afStack_30);
      fStack_24 = *pfVar3;
      fStack_20 = pfVar3[1];
      fStack_1c = pfVar3[2];
      pfVar6 = (float *)FUN_10177260(uVar5);
      fStack_18 = fStack_24 - *pfVar6;
      fStack_14 = fStack_20 - pfVar6[1];
      fStack_10 = fStack_1c - pfVar6[2];
      pfVar6 = (float *)FUN_101772a0(uVar5);
      if (*pfVar6 * fStack_18 + pfVar6[1] * fStack_14 + pfVar6[2] * fStack_10 <= 0.0) {
        pfVar3[0x23] = 2.8026e-45;
      }
      else {
        pfVar3[0x23] = 1.4013e-45;
      }
    }
    else {
      if ((*(char *)(pfVar3 + 6) == '\0') && (((uint)pfVar3[0x2d] & 0x200) == 0)) {
        FUN_1022e650();
        pfVar3[0x20] = *(float *)(PTR_DAT_10503500 + 0xc);
      }
      *(undefined1 *)(pfVar3 + 6) = 1;
    }
  }
  if (cVar4 != '\0') {
    param_2 = (float)FUN_100a8710();
    param_2 = (float)FUN_10362b70();
    param_1 = (float *)FUN_10362b70();
    FUN_1022f220(pfVar3[0x2d],&param_1,&param_2,pfVar3[0x20]);
    FUN_1022df60(pfVar3[0x2d],&fStack_34,afStack_30);
    FUN_1022ee50(pfVar3[0x2d],pfVar3 + 0x1d,pfVar3[0x1e]);
    if (720.0 < pfVar3[7]) {
      param_1 = (float *)((int)param_1 >> 1);
      param_2 = (float)((int)param_2 >> 1);
    }
    pfVar3[0x18] = fStack_34;
    pfVar3[0x19] = afStack_30[0];
    pfVar3[0x16] = (float)((int)fStack_34 - ((int)param_1 >> 1));
    pfVar3[0x17] = (float)((int)afStack_30[0] - ((int)param_2 >> 1));
    pfVar3[0x1a] = (float)param_1;
    pfVar3[0x1b] = param_2;
  }
  return;
}



undefined4 FUN_1022f770(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x18) != *(char *)(param_2 + 0x18)) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0xb4) & 0x100) == 0) {
    if ((*(float *)(DAT_105b988c + 0x2c) <=
         *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x7c)) &&
       ((*(uint *)(param_2 + 0xb4) & 0x100) == 0)) {
      if (*(float *)(DAT_105b988c + 0x2c) <=
          *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_2 + 0x7c)) {
        uVar1 = *(int *)(param_1 + 0x5c) - *(int *)(param_2 + 0x5c);
        uVar2 = (int)uVar1 >> 0x1f;
        if (((int)((uVar1 ^ uVar2) - uVar2) < param_3) &&
           (uVar1 = *(int *)(param_1 + 0x58) - *(int *)(param_2 + 0x58), uVar2 = (int)uVar1 >> 0x1f,
           (int)((uVar1 ^ uVar2) - uVar2) <
           (*(int *)(param_1 + 0x90) + *(int *)(param_2 + 0x90) + param_3 * 2) / 2)) {
          return 1;
        }
      }
    }
  }
  return 0;
}



void __fastcall FUN_1022f820(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBX;
  int iVar4;
  int unaff_EBP;
  
  cVar1 = FUN_10171900();
  if (cVar1 == '\0') {
    iVar4 = *(int *)(param_1 + 0x170);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x178);
  }
  (**(code **)(*DAT_105c5e3c + 0x44))(iVar4);
  cVar1 = FUN_10171900();
  if (cVar1 == '\0') {
    uVar3 = *(undefined4 *)(param_1 + 0x170);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x178);
  }
  iVar2 = (**(code **)(*DAT_105c5e3c + 0x10c))(uVar3);
  (**(code **)(*DAT_105c5e3c + 0x4c))(0,0,0,*(undefined4 *)(unaff_EBP + 0x74));
  iVar4 = iVar4 - (iVar2 >> 1);
  (**(code **)(*DAT_105c5e3c + 0x50))(unaff_EBX,iVar4);
  (**(code **)(*DAT_105c5e3c + 0x1f0))(*(undefined4 *)(unaff_EBP + 0xb8),0);
  (**(code **)(*DAT_105c5e3c + 0x4c))
            (*(undefined1 *)(unaff_EBP + 0xcc),*(undefined1 *)(unaff_EBP + 0xcd),
             *(undefined1 *)(unaff_EBP + 0xce),*(undefined4 *)(unaff_EBP + 0x74));
  (**(code **)(*DAT_105c5e3c + 0x50))(unaff_EBX + -1,iVar4 + -1);
  (**(code **)(*DAT_105c5e3c + 0x1f0))(*(undefined4 *)(unaff_EBP + 0xb8),0);
  cVar1 = FUN_10171900();
  if (cVar1 == '\0') {
    uVar3 = *(undefined4 *)(param_1 + 0x170);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x178);
  }
  uVar3 = FUN_102494f0(*(undefined4 *)(unaff_EBP + 0xb8),uVar3);
  *(undefined4 *)(unaff_EBP + 0x90) = uVar3;
  return;
}



void FUN_1022f950(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined1 auStack_54 [44];
  float fStack_28;
  
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
  if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
    *(undefined1 *)(param_1 + 0x19) = 0;
    uVar3 = FUN_10177260(uVar3,0x4001,0,0,auStack_54);
    FUN_1001aee0(param_1,uVar3);
    if (fStack_28 < 1.0) {
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    *(float *)(param_1 + 0x30) = *(float *)(PTR_DAT_10503500 + 0xc) + 0.25;
  }
  return;
}



void __thiscall FUN_1022f9d0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_14;
  int local_10;
  int local_c;
  int iStack_8;
  int iStack_4;
  
  iVar2 = FUN_100a8710();
  iVar2 = iVar2 / 2;
  local_10 = iVar2;
  iVar3 = FUN_100a86f0();
  iVar4 = iVar3 / 2 + *(int *)(param_1 + 0x1a8);
  local_c = FUN_100a8710();
  local_14 = FUN_10362b70();
  iVar3 = param_2;
  local_c = FUN_10362b70();
  *(int *)(iVar3 + 0x60) = iVar2;
  *(int *)(iVar3 + 100) = iVar4;
  FUN_1022f220(*(undefined4 *)(iVar3 + 0xb4),&local_c,&local_14,*(undefined4 *)(iVar3 + 0x80));
  param_2 = iVar2;
  if ((*(uint *)(iVar3 + 0xb4) & 0x40) == 0) {
    if (-1 < (char)*(uint *)(iVar3 + 0xb4)) goto LAB_1022fa9a;
    param_2 = RandomInt(0xfffffffb,5);
    uVar6 = 5;
    uVar5 = 0xfffffffb;
  }
  else {
    param_2 = RandomInt(0xfffffffe,2);
    uVar6 = 2;
    uVar5 = 0xfffffffe;
  }
  param_2 = param_2 + local_10;
  iVar2 = RandomInt(uVar5,uVar6);
  iVar4 = iVar2 + iVar4;
LAB_1022fa9a:
  FUN_1022ee50(*(undefined4 *)(iVar3 + 0xb4),iVar3 + 0x74,*(undefined4 *)(iVar3 + 0x78));
  cVar1 = FUN_10171900();
  if (cVar1 == '\0') {
    uVar5 = *(undefined4 *)(param_1 + 0x170);
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x178);
  }
  iStack_4 = FUN_102494f0(*(undefined4 *)(iVar3 + 0xb8),uVar5);
  iVar2 = local_c;
  param_2 = iStack_4 + 5 + local_c;
  local_10 = FUN_10362b70();
  *(int *)(iVar3 + 0x58) = local_10;
  iStack_8 = local_14 >> 1;
  *(int *)(iVar3 + 0x5c) = iVar4 - iStack_8;
  local_c = *(int *)(iVar3 + 0xa0);
  param_2 = (iVar4 - iStack_8) - local_c;
  uVar5 = FUN_10362b70();
  *(undefined4 *)(iVar3 + 0x5c) = uVar5;
  param_2 = uVar5;
  uVar6 = FUN_10362b70();
  *(undefined4 *)(iVar3 + 100) = uVar6;
  *(int *)(iVar3 + 0x9c) = local_10;
  *(undefined4 *)(iVar3 + 0xa0) = uVar5;
  if ((*(int *)(iVar3 + 0x20) != 0) && (*(char *)(iVar3 + 0x94) == '\0')) {
    param_2 = CONCAT13(*(undefined1 *)(iVar3 + 0x74),0xffffff);
    FUN_100f11e0(local_10,uVar5,iVar2,local_14,&param_2);
  }
  FUN_1022f820(iVar3,*(int *)(iVar3 + 0x58) + 5 + iVar2,*(undefined4 *)(iVar3 + 100));
  if (*(int *)(iVar3 + 0xac) != 0) {
    FUN_1022dfc0(iVar3,*(int *)(iVar3 + 0xac),(iVar2 >> 1) + *(int *)(iVar3 + 0x58),
                 *(int *)(iVar3 + 0x5c) + iStack_8,*(undefined1 *)(iVar3 + 0x94));
  }
  param_2 = FUN_100a8710();
  uVar5 = FUN_10362b70();
  FUN_1022e2e0(*(undefined4 *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x5c),uVar5,uVar5,iStack_4 + 5,
               *(undefined4 *)(iVar3 + 0x8c));
  *(undefined1 *)(iVar3 + 0x18) = 1;
  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + (local_14 >> 2) + local_14;
  return;
}



void FUN_1022fc90(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char unaff_BP;
  undefined1 auStackY_b8 [128];
  
  uVar4 = *(undefined4 *)(param_1 + 0x74);
  if ((*(char *)(param_1 + 0x19) != '\0') && ((*(uint *)(param_1 + 0xb4) & 0x400) == 0)) {
    uVar4 = 0;
  }
  (**(code **)(*DAT_105c5e3c + 0x2c))(0xff,0xff,0xff,uVar4);
  iVar2 = *(int *)(param_1 + 0x68);
  if (*(char *)(param_1 + 0x18) == '\0') {
    iVar2 = FUN_10362b70();
    if (*(char *)(param_1 + 0x18) != '\0') goto LAB_1022fcef;
LAB_1022fcff:
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_1022fd39;
    cVar1 = *(char *)(param_1 + 0x95);
  }
  else {
LAB_1022fcef:
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_1022fcff;
    cVar1 = *(char *)(param_1 + 0x94);
  }
  if (cVar1 == '\0') {
    FUN_100f11e0(*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),iVar2,
                 *(undefined4 *)(param_1 + 0x6c),auStackY_b8 + 0xac);
  }
LAB_1022fd39:
  if (*(char *)(param_1 + 0x18) == '\0') {
    if (*(int *)(param_1 + 0xb0) != 0) {
      FUN_1022dfc0(param_1,*(undefined4 *)(param_1 + 0xac),(iVar2 >> 1) + *(int *)(param_1 + 0x58),
                   (*(int *)(param_1 + 0x6c) >> 1) + *(int *)(param_1 + 0x5c),
                   *(undefined1 *)(param_1 + 0x95));
    }
    FUN_1022e2e0(*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),iVar2,
                 *(undefined4 *)(param_1 + 0x6c),0,*(undefined4 *)(param_1 + 0x8c));
    return;
  }
  if (((*(char *)(param_1 + 0x19) == '\0') || ((*(uint *)(param_1 + 0xb4) & 0x400) != 0)) &&
     (*(float *)(param_1 + 0x1c) <= 720.0)) {
    if (unaff_BP != '\0') {
      uVar4 = *(undefined4 *)(param_1 + 100);
      FUN_100a8710(uVar4);
      uVar3 = FUN_10362b70();
      FUN_1022f820(param_1,uVar3,uVar4);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      FUN_1022dfc0(param_1,*(int *)(param_1 + 0xac),(iVar2 >> 1) + *(int *)(param_1 + 0x58),
                   (*(int *)(param_1 + 0x6c) >> 1) + *(int *)(param_1 + 0x5c),
                   *(undefined1 *)(param_1 + 0x94));
    }
  }
  return;
}



int __thiscall FUN_1022fe30(int *param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102cd340((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 2;
    FUN_102dafa0(iVar1 + 2,iVar1,iVar3 * 2);
  }
  puVar2 = (undefined2 *)(*param_1 + param_2 * 2);
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = *param_3;
  }
  return param_2;
}



int __thiscall FUN_1022fea0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_102cd340((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar2 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar2;
  if ((0 < iVar1) && (0 < param_3)) {
    FUN_102dafa0(iVar2 + (param_2 + param_3) * 2,iVar2 + param_2 * 2,iVar1 * 2);
  }
  if ((param_4 != 0) && (iVar2 = 0, 0 < param_3)) {
    iVar1 = param_2 * 2;
    do {
      *(undefined2 *)(iVar1 + *param_1) = *(undefined2 *)(param_4 + iVar2 * 2);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 2;
    } while (iVar2 < param_3);
  }
  return param_2;
}



void FUN_1022ff40(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x204))();
  if ((((cVar1 != '\0') && (uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(), -1 < (int)uVar2)) &&
      (uVar2 < 2)) &&
     (((*(int *)(&DAT_105b97d8 + uVar2 * 4) != 0 && (iVar3 = FUN_1022e410(param_1), iVar3 != 0)) &&
      ((*(uint *)(iVar3 + 0xb4) & 0x100) == 0)))) {
    FUN_1022f390(iVar3,*(float *)(DAT_105b988c + 0x2c) <=
                       *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(iVar3 + 0x7c));
    FUN_1022f950(iVar3);
  }
  return;
}



void __fastcall FUN_1022ffe0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  *param_1 = &PTR_FUN_10441bec;
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  *(undefined4 *)(&DAT_105b97d8 + iVar2 * 4) = 0;
  iVar2 = 9;
  piVar3 = param_1 + 0x2a1;
  do {
    piVar4 = piVar3 + -0x34;
    piVar3[-0x31] = 0;
    if (-1 < piVar3[-0x32]) {
      if (*piVar4 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar4);
        *piVar4 = 0;
      }
      piVar3[-0x33] = 0;
    }
    iVar1 = *piVar4;
    piVar3[-0x30] = iVar1;
    if (-1 < piVar3[-0x32]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar4 = 0;
      }
      piVar3[-0x33] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar2);
  FUN_10292c60();
  return;
}



void __thiscall FUN_102301e0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  if (((((char)param_2 == '\0') && (param_2 = *(int *)(param_1 + 0x74), param_2 != 0)) &&
      ((*(char *)(param_1 + 0x19) == '\0' || ((*(uint *)(param_1 + 0xb4) & 0x400) != 0)))) &&
     ((*(char *)(param_1 + 0x18) != '\0' || ((*(uint *)(param_1 + 0xb4) & 0x200) == 0)))) {
    if ((*(uint *)(param_1 + 0xb4) & 0x800) == 0) {
      fVar1 = *(float *)(DAT_105b97fc + 0x2c);
      fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
      *(uint *)(param_1 + 0xb4) = *(uint *)(param_1 + 0xb4) & 0xffffefff | 0x800;
      *(float *)(param_1 + 0x78) = fVar2 - (1.0 - (float)param_2 * 0.003921569) * fVar1;
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined1 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x94) = 0;
    *(undefined1 *)(param_1 + 0x95) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined1 *)(param_1 + 0x19) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    FUN_10055370(&DAT_103b65cf);
    FUN_100553a0(&param_2);
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    param_2 = 0;
    FUN_1022fe30(0,&param_2);
  }
  return;
}



void FUN_102302f0(void)

{
  int iVar1;
  undefined *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9978 == '\0') {
    DAT_105b9978 = '\x01';
    iVar1 = FUN_1028eae0("CLocatorPanel");
    local_18 = &DAT_103f381c;
    local_14 = "m_hCaptionFont";
    local_10 = "vgui::HFont";
    local_c = "InstructorTitle";
    local_4 = &LAB_1016e490;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10230350(void)

{
  int iVar1;
  undefined *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9979 == '\0') {
    DAT_105b9979 = '\x01';
    iVar1 = FUN_1028eae0("CLocatorPanel");
    local_18 = &DAT_103f381c;
    local_14 = "m_hCaptionFont_ss";
    local_10 = "vgui::HFont";
    local_c = "InstructorTitle_ss";
    local_4 = &LAB_1022de70;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102303b0(void)

{
  int iVar1;
  undefined *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b997a == '\0') {
    DAT_105b997a = '\x01';
    iVar1 = FUN_1028eae0("CLocatorPanel");
    local_18 = &DAT_103f381c;
    local_14 = "m_hKeysFont";
    local_10 = "vgui::HFont";
    local_c = "MenuSubTitle";
    local_4 = &LAB_1022de80;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10230410(void)

{
  int iVar1;
  undefined *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b997b == '\0') {
    DAT_105b997b = '\x01';
    iVar1 = FUN_1028eae0("CLocatorPanel");
    local_18 = &DAT_103f381c;
    local_14 = "m_hButtonFont";
    local_10 = "vgui::HFont";
    local_c = "InstructorButtons";
    local_4 = &LAB_1022de90;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10230470(void)

{
  int iVar1;
  undefined *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b997c == '\0') {
    DAT_105b997c = '\x01';
    iVar1 = FUN_1028eae0("CLocatorPanel");
    local_18 = &DAT_103f381c;
    local_14 = "m_hButtonFont_ss";
    local_10 = "vgui::HFont";
    local_c = "GameUIButtons";
    local_4 = &LAB_1022dea0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 __thiscall FUN_102304d0(undefined4 param_1,byte param_2)

{
  FUN_1022ffe0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102304f0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_4;
  
  piVar3 = (int *)(param_1 + 0x270);
  iVar2 = 10;
  uStack_4 = param_1;
  do {
    piVar3[-0x15] = 0x3f800000;
    piVar3[-0x2d] = -1;
    *(undefined1 *)(piVar3 + -0x2e) = 0;
    piVar3[-0x2c] = 0;
    piVar3[-0x29] = 0;
    piVar3[-0x28] = 0;
    *(undefined1 *)(piVar3 + -0xc) = 0;
    *(undefined1 *)((int)piVar3 + -0x2f) = 0;
    piVar3[-4] = 0;
    piVar3[-0xd] = 0;
    piVar3[-6] = 0;
    piVar3[-5] = 0;
    *(undefined1 *)((int)piVar3 + -0xab) = 0;
    piVar3[-0x14] = 0;
    FUN_10055370(&DAT_103b65cf);
    FUN_100553a0((int)&uStack_4 + 2);
    piVar3[-0x26] = 0;
    piVar3[-0x27] = 0;
    piVar3[-0x25] = 0;
    piVar3[-0x24] = 0;
    *piVar3 = 0;
    if (piVar3[-2] < 1) {
      FUN_102cd340(1 - piVar3[-2]);
    }
    *piVar3 = *piVar3 + 1;
    iVar1 = piVar3[-3];
    piVar3[1] = iVar1;
    if (0 < *piVar3 + -1) {
      FUN_102dafa0(iVar1 + 2,iVar1,(*piVar3 + -1) * 2);
    }
    if ((undefined2 *)piVar3[-3] != (undefined2 *)0x0) {
      *(undefined2 *)piVar3[-3] = 0;
    }
    piVar3 = piVar3 + 0x34;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



void __thiscall FUN_102305e0(int param_1,undefined4 param_2,char *param_3)

{
  short sVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  short *psVar5;
  short asStack_4fe [255];
  undefined1 local_300 [252];
  undefined1 auStack_204 [4];
  undefined1 local_200 [512];
  
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    (**(code **)(*DAT_105c5e48 + 0x20))(local_200,0x200,param_2,0);
    FUN_100a8940(auStack_204,0x200,asStack_4fe + -3,0x200);
    goto LAB_102306d2;
  }
  if (*param_3 == '#') {
    puVar3 = (undefined1 *)(**(code **)(*DAT_105c5e48 + 8))(param_3);
    if (puVar3 == (undefined1 *)0x0) goto LAB_1023061a;
  }
  else {
LAB_1023061a:
    (**(code **)(*DAT_105c5e48 + 0x10))(param_3,local_300,0x100);
    puVar3 = local_300;
  }
  iVar2 = *DAT_105c5e48;
  uVar4 = (**(code **)(iVar2 + 8))(param_2,1,puVar3);
  (**(code **)(iVar2 + 0x24))(DAT_105c5e48,auStack_204,0x200,uVar4);
  FUN_100a8940(auStack_204,0x200,asStack_4fe + -3,0x200);
LAB_102306d2:
  psVar5 = asStack_4fe + -3;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  iVar2 = ((int)psVar5 - (int)(asStack_4fe + -2) >> 1) + 1;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  if (*(int *)(param_1 + 0xc4) < iVar2) {
    FUN_1022fea0(*(int *)(param_1 + 0xc4),iVar2 - *(int *)(param_1 + 0xc4),0);
  }
  FUN_102db050(*(undefined4 *)(param_1 + 0xb8),asStack_4fe + -3,iVar2 * 2);
  return;
}



void FUN_10230740(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x204))();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    if (((-1 < (int)uVar2) && (uVar2 < 2)) && (*(int *)(&DAT_105b97d8 + uVar2 * 4) != 0)) {
      iVar3 = FUN_1022e410(param_1);
      if (iVar3 != 0) {
        FUN_102301e0(0);
      }
    }
  }
  return;
}



undefined4 * __thiscall FUN_102307a0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_10292f60(param_2,param_3);
  *param_1 = &PTR_FUN_10441bec;
  if (DAT_105b9958 == '\0') {
    DAT_105b9958 = '\x01';
    iVar2 = FUN_10288960("CLocatorPanel");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_1022de60;
    uVar3 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105b9959 == '\0') {
    DAT_105b9959 = '\x01';
    iVar2 = FUN_1028eae0("CLocatorPanel");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_1022de60;
    uVar3 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105b995a == '\0') {
    DAT_105b995a = '\x01';
    iVar2 = FUN_102889a0("CLocatorPanel");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_1022de60;
    uVar3 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  FUN_102302f0();
  FUN_10230350();
  FUN_102303b0();
  FUN_10230410();
  FUN_10230470();
  param_2 = 9;
  piVar4 = param_1 + 0x9c;
  do {
    FUN_10055360();
    FUN_10055360();
    FUN_10055360();
    piVar4[-3] = 0;
    piVar4[-2] = 0;
    piVar4[-1] = 0;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[-0x15] = 0x3f800000;
    piVar4[-0x2d] = -1;
    *(undefined1 *)(piVar4 + -0x2e) = 0;
    piVar4[-0x2c] = 0;
    piVar4[-0x29] = 0;
    piVar4[-0x28] = 0;
    *(undefined1 *)(piVar4 + -0xc) = 0;
    *(undefined1 *)((int)piVar4 + -0x2f) = 0;
    piVar4[-4] = 0;
    piVar4[-0xd] = 0;
    piVar4[-6] = 0;
    piVar4[-5] = 0;
    *(undefined1 *)((int)piVar4 + -0xab) = 0;
    piVar4[-0x14] = 0;
    FUN_10055370(&DAT_103b65cf);
    FUN_100553a0(&param_3);
    piVar4[-0x26] = 0;
    piVar4[-0x27] = 0;
    piVar4[-0x25] = 0;
    piVar4[-0x24] = 0;
    *piVar4 = 0;
    if (piVar4[-2] < 1) {
      FUN_102cd340(1 - piVar4[-2]);
    }
    *piVar4 = *piVar4 + 1;
    iVar2 = piVar4[-3];
    piVar4[1] = iVar2;
    if (0 < *piVar4 + -1) {
      FUN_102dafa0(iVar2 + 2,iVar2,(*piVar4 + -1) * 2);
    }
    puVar1 = (undefined2 *)piVar4[-3];
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0;
    }
    piVar4 = piVar4 + 0x34;
    param_2 = param_2 + -1;
  } while (-1 < param_2);
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  FUN_102304f0();
  *(undefined4 **)(&DAT_105b97d8 + iVar2 * 4) = param_1;
  param_1[0x65] = 0xffffffff;
  param_1[0x66] = 0xffffffff;
  param_1[0x67] = 0xffffffff;
  param_1[0x68] = 0xffffffff;
  param_1[0x69] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_102309e0(int *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  int *piVar10;
  char acStack_46 [2];
  int iStack_44;
  int *piStack_40;
  int iStack_3c;
  int *local_38;
  float fStack_34;
  int iStack_30;
  undefined1 auStack_2c [36];
  int iStack_8;
  int *piStack_4;
  
  if (*(int *)(DAT_105c0414 + 0x30) == 0) {
    local_38 = param_1;
    if (param_1[0x66] == -1) {
      iVar6 = (**(code **)(*DAT_105c5e3c + 0x90))(0);
      param_1[0x66] = iVar6;
      (**(code **)(*DAT_105c5e3c + 0x78))(iVar6,"vgui/hud/icon_arrow_left",1,0);
    }
    if (param_1[0x65] == -1) {
      iVar6 = (**(code **)(*DAT_105c5e3c + 0x90))(0);
      param_1[0x65] = iVar6;
      (**(code **)(*DAT_105c5e3c + 0x78))(iVar6,"vgui/hud/icon_arrow_right",1,0);
    }
    if (param_1[0x67] == -1) {
      iVar6 = (**(code **)(*DAT_105c5e3c + 0x90))(0);
      param_1[0x67] = iVar6;
      (**(code **)(*DAT_105c5e3c + 0x78))(iVar6,"vgui/hud/icon_arrow_up",1,0);
    }
    if (param_1[0x68] == -1) {
      iVar6 = (**(code **)(*DAT_105c5e3c + 0x90))(0);
      param_1[0x68] = iVar6;
      (**(code **)(*DAT_105c5e3c + 0x78))(iVar6,"vgui/hud/icon_arrow_down",1,0);
    }
    if (param_1[0x69] == -1) {
      iVar6 = (**(code **)(*DAT_105c5e3c + 0x90))(0);
      param_1[0x69] = iVar6;
      (**(code **)(*DAT_105c5e3c + 0x78))(iVar6,"vgui/hud/icon_arrow_plain",1,0);
    }
    iVar6 = FUN_100a86f0();
    piStack_4 = &iStack_30;
    param_1[0x6a] = iVar6 / 6;
    iStack_8 = 0;
    piVar10 = param_1 + 0x88;
    piStack_40 = (int *)0xa;
    do {
      iVar6 = iStack_8;
      if (((*(char *)((int)piVar10 + -0x5a) != '\0') || (*piVar10 != 0)) &&
         ((char)piVar10[-0x1a] != '\0')) {
        iVar7 = iStack_8 + 1;
        iVar8 = (iVar7 - iStack_8) + -1;
        piStack_4 = &iStack_30;
        if (0 < iVar8) {
          iVar1 = iStack_8 * 4;
          iVar2 = iStack_8 * 4;
          iStack_8 = iVar7;
          FUN_102dafa0(auStack_2c + iVar2,auStack_2c + iVar1 + -4,iVar8 * 4);
          iVar7 = iStack_8;
        }
        iStack_8 = iVar7;
        if ((int *)(auStack_2c + iVar6 * 4 + -4) != (int *)0x0) {
          *(int **)(auStack_2c + iVar6 * 4 + -4) = piVar10 + -0x1d;
        }
        fVar9 = *(float *)(PTR_DAT_10503500 + 0xc);
        if ((float)piVar10[1] < fVar9) {
          fVar9 = (float)piVar10[1];
        }
        piVar10[1] = (int)fVar9;
        if ((piVar10[0x10] & 0x100U) == 0) {
          FUN_1022f390(piVar10 + -0x1d,
                       *(float *)(DAT_105b988c + 0x2c) <=
                       *(float *)(PTR_DAT_10503500 + 0xc) - (float)piVar10[2]);
          FUN_1022f950(piVar10 + -0x1d);
          piVar10[5] = piVar10[4];
          piVar10[4] = 0;
        }
      }
      piVar10 = piVar10 + 0x34;
      piStack_40 = (int *)((int)piStack_40 + -1);
    } while (piStack_40 != (int *)0x0);
    iStack_3c = FUN_100a8710();
    iVar8 = FUN_10362b70();
    fVar9 = 0.0;
    cVar5 = '\x01';
    iVar6 = DAT_10519780;
    iVar7 = iStack_8;
    if (0 < DAT_10519780) {
      while (cVar5 != '\0') {
        fStack_34 = (float)((int)fVar9 + 1);
        acStack_46[0] = '\0';
        if (0 < iVar7) {
          piStack_40 = &iStack_30;
          iStack_3c = 1;
          do {
            iVar6 = *piStack_40;
            iStack_44 = iStack_3c;
            if (iStack_3c < iVar7) {
              do {
                iVar1 = *(int *)(auStack_2c + iStack_44 * 4 + -4);
                cVar5 = FUN_1022f770(iVar6,iVar1,iVar8);
                if (cVar5 != '\0') {
                  if (*(int *)(iVar6 + 0x5c) < *(int *)(iVar1 + 0x5c)) {
                    *(int *)(iVar6 + 0x5c) = *(int *)(iVar1 + 0x5c) - iVar8;
                    iVar7 = *(int *)(iVar1 + 100);
                    *(int *)(iVar6 + 0x84) = *(int *)(iVar6 + 0x84) + -1;
                    *(int *)(iVar6 + 100) = iVar7 - iVar8;
                  }
                  else {
                    *(int *)(iVar1 + 0x5c) = *(int *)(iVar6 + 0x5c) - iVar8;
                    iVar7 = *(int *)(iVar6 + 100);
                    *(int *)(iVar1 + 0x84) = *(int *)(iVar1 + 0x84) + -1;
                    *(int *)(iVar1 + 100) = iVar7 - iVar8;
                  }
                  acStack_46[0] = '\x01';
                  iVar7 = iStack_8;
                }
                iStack_44 = iStack_44 + 1;
              } while (iStack_44 < iVar7);
            }
            piStack_40 = piStack_40 + 1;
            iVar6 = iStack_3c + 1;
            bVar4 = iStack_3c < iVar7;
            iStack_3c = iVar6;
          } while (bVar4);
          iVar6 = DAT_10519780;
          param_1 = local_38;
        }
        fVar9 = fStack_34;
        if (iVar6 <= (int)fStack_34) break;
        cVar5 = acStack_46[0];
      }
    }
    if (fVar9 == (float)iVar6) {
      DevWarning("Game instructor hit MAX_UNCLUTTER_ITERATIONS!\n");
      iVar7 = iStack_8;
    }
    local_38 = *(int **)(DAT_105b988c + 0x2c);
    iVar6 = 0;
    fStack_34 = *(float *)(DAT_105b98d4 + 0x2c);
    if (0 < iVar7) {
      do {
        iVar7 = *(int *)(auStack_2c + iVar6 * 4 + -4);
        if ((*(int *)(iVar7 + 0x88) != *(int *)(iVar7 + 0x84)) &&
           (*(float *)(DAT_105b988c + 0x2c) <
            *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(iVar7 + 0x7c))) {
          *(float *)(iVar7 + 0x7c) =
               *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(DAT_105b988c + 0x2c);
        }
        fVar9 = *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(iVar7 + 0x7c);
        if (((float)local_38 <= fVar9) && (fVar9 < fStack_34 + (float)local_38)) {
          piStack_40 = *(int **)(iVar7 + 0xa0);
          iStack_3c = *(int *)(iVar7 + 0x58) - *(int *)(iVar7 + 0x9c);
          iStack_3c = FUN_10362b70();
          *(int *)(iVar7 + 0x58) = iStack_3c;
          piStack_40 = (int *)FUN_10362b70();
          *(int **)(iVar7 + 0x5c) = piStack_40;
          iVar8 = FUN_10362b70();
          *(int *)(iVar7 + 0x60) = *(int *)(iVar7 + 0x60) + iVar8;
          iVar8 = FUN_10362b70();
          *(int *)(iVar7 + 100) = *(int *)(iVar7 + 100) + iVar8;
        }
        (**(code **)(*param_1 + 0x38c))(iVar7);
        iVar6 = iVar6 + 1;
      } while (iVar6 < iStack_8);
    }
    param_1 = param_1 + 0x9c;
    iVar6 = 10;
    do {
      if (((char)param_1[-0x2e] != '\0') && (0x14 < *(int *)(PTR_DAT_10503500 + 4) - param_1[-0x2c])
         ) {
        fStack_34 = (float)param_1[-0x14];
        if (((fStack_34 == 0.0) ||
            ((*(char *)((int)param_1 + -0xab) != '\0' && ((param_1[-4] & 0x400U) == 0)))) ||
           (((char)param_1[-0x2b] == '\0' && ((param_1[-4] & 0x200U) != 0)))) {
          param_1[-0x15] = 0x3f800000;
          param_1[-0x2d] = -1;
          *(undefined1 *)(param_1 + -0x2e) = 0;
          param_1[-0x2c] = 0;
          param_1[-0x29] = 0;
          param_1[-0x28] = 0;
          *(undefined1 *)(param_1 + -0xc) = 0;
          *(undefined1 *)((int)param_1 + -0x2f) = 0;
          param_1[-4] = 0;
          param_1[-0xd] = 0;
          param_1[-6] = 0;
          param_1[-5] = 0;
          *(undefined1 *)((int)param_1 + -0xab) = 0;
          param_1[-0x14] = 0;
          FUN_10055370(&DAT_103b65cf);
          FUN_100553a0(acStack_46);
          param_1[-0x26] = 0;
          param_1[-0x27] = 0;
          param_1[-0x25] = 0;
          param_1[-0x24] = 0;
          *param_1 = 0;
          if (param_1[-2] < 1) {
            FUN_102cd340(1 - param_1[-2]);
          }
          *param_1 = *param_1 + 1;
          iVar7 = param_1[-3];
          param_1[1] = iVar7;
          if (0 < *param_1 + -1) {
            FUN_102dafa0(iVar7 + 2,iVar7,(*param_1 + -1) * 2);
          }
          if ((undefined2 *)param_1[-3] != (undefined2 *)0x0) {
            *(undefined2 *)param_1[-3] = 0;
          }
        }
        else if ((param_1[-4] & 0x800U) == 0) {
          fVar9 = *(float *)(DAT_105b97fc + 0x2c);
          fVar3 = *(float *)(PTR_DAT_10503500 + 0xc);
          param_1[-4] = param_1[-4] & 0xffffefffU | 0x800;
          param_1[-0x13] = (int)(fVar3 - (1.0 - (float)(int)fStack_34 * 0.003921569) * fVar9);
        }
      }
      param_1 = param_1 + 0x34;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}



undefined4 FUN_10231080(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  if ((-1 < (int)uVar2) && (uVar2 < 2)) {
    if (*(int *)(&DAT_105b97d8 + uVar2 * 4) == 0) {
      iVar3 = FUN_10001090(0x9cc);
      if (iVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_101d53a0();
        pcVar7 = "LocatorPanel";
        uVar5 = (**(code **)(*piVar4 + 0x2c))("LocatorPanel");
        piVar4 = (int *)FUN_102307a0(uVar5,pcVar7);
      }
      FUN_102808e0();
      uVar5 = FUN_100a86f0();
      uVar6 = FUN_100a8710(uVar5);
      FUN_1027af80(0,0,uVar6,uVar5);
      FUN_1027aec0(0,0);
      (**(code **)(*piVar4 + 0x80))(1);
      iVar3 = *DAT_105c5e44;
      uVar5 = (**(code **)*piVar4)(0);
      (**(code **)(iVar3 + 0x48))(uVar5);
    }
    iVar3 = *(int *)(&DAT_105b97d8 + uVar2 * 4);
    if (iVar3 != 0) {
      iVar1 = 0;
      pcVar7 = (char *)(iVar3 + 0x1b8);
      do {
        if (*pcVar7 == '\0') {
          FUN_1022dd00(DAT_10519720);
          DAT_10519720 = DAT_10519720 + 1;
          return *(undefined4 *)(iVar1 * 0xd0 + iVar3 + 0x1bc);
        }
        iVar1 = iVar1 + 1;
        pcVar7 = pcVar7 + 0xd0;
      } while (iVar1 < 10);
      DevWarning("Locator Panel has no free targets!\n");
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}



void __thiscall FUN_10231170(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_102a4310(param_2);
  FUN_102a5510(param_3);
  iVar1 = FUN_102db090(*(undefined4 *)(param_1 + 0x418),*(undefined4 *)(param_1 + 0x414),
                       &DAT_10442214,param_3);
  *(int *)(param_1 + 0x418) = *(int *)(param_1 + 0x418) + iVar1 * 2;
  return;
}



void __fastcall FUN_102311c0(int *param_1)

{
  int iVar1;
  char *pcVar2;
  
  *(undefined2 *)(param_1 + 0x85) = 0;
  param_1[0x105] = 0x100;
  param_1[0x106] = (int)(param_1 + 0x85);
  FUN_102a4de0(&DAT_103c6910);
  if ((char)param_1[0x10b] == '\0') {
    FUN_102a4310(param_1[0x107]);
    FUN_102a5120(L"Press ");
    iVar1 = FUN_102db090(param_1[0x106],param_1[0x105],&DAT_1044220c,L"Press ");
    param_1[0x106] = param_1[0x106] + iVar1 * 2;
    pcVar2 = (char *)(**(code **)(*DAT_1054ca0c + 0x58))("hide_message_panel");
    if (pcVar2 == (char *)0x0) {
      iVar1 = param_1[0x109];
      pcVar2 = "< not bound >";
    }
    else {
      iVar1 = param_1[0x108];
    }
    FUN_10231170(iVar1,pcVar2);
    FUN_102a4310(param_1[0x107]);
    FUN_102a5120(L" to close");
    iVar1 = FUN_102db090(param_1[0x106],param_1[0x105],&DAT_1044220c,L" to close");
    param_1[0x106] = param_1[0x106] + iVar1 * 2;
  }
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_102312c0(int *param_1)

{
  bool bVar1;
  
  if ((param_1[0x10a] != 0) &&
     (bVar1 = *(int *)(param_1[0x10a] + 0x1c8) != 0, bVar1 != (bool)(char)param_1[0x10b])) {
    *(bool *)(param_1 + 0x10b) = bVar1;
    FUN_102311c0();
    (**(code **)(*param_1 + 0xf8))(1,0);
  }
  return;
}



void __fastcall FUN_10231300(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  FUN_102a85c0();
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if (iVar1 != 0) {
    FUN_1027af50(auStack_8,auStack_4);
    puVar4 = auStack_c;
    piVar3 = param_1 + 0x85;
    iVar1 = param_1[0x10c];
    (**(code **)(*DAT_105c5e3c + 0x120))(iVar1,piVar3,puVar4,auStack_10);
    iVar2 = (**(code **)(*DAT_105c5e4c + 0x28))(5);
    FUN_1027af80(puVar4 + (-(int)piVar3 - iVar2),2,iVar2 + (int)piVar3,iVar1 + 2);
  }
  return;
}



undefined4 * __thiscall FUN_102313f0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102a4920(param_2,"MessageCloseLabel");
  *param_1 = &PTR_FUN_1044227c;
  if (DAT_105b99b8 == '\0') {
    DAT_105b99b8 = '\x01';
    iVar1 = FUN_10288960("HudMessageCloseLabel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10231160;
    uVar2 = FUN_10288960("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b99b9 == '\0') {
    DAT_105b99b9 = '\x01';
    iVar1 = FUN_1028eae0("HudMessageCloseLabel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10231160;
    uVar2 = FUN_1028eae0("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b99ba == '\0') {
    DAT_105b99ba = '\x01';
    iVar1 = FUN_102889a0("HudMessageCloseLabel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10231160;
    uVar2 = FUN_102889a0("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  *(undefined1 *)(param_1 + 0x10b) = 0;
  return param_1;
}



undefined4 __thiscall FUN_10231540(undefined4 param_1,byte param_2)

{
  FUN_102a3680();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_10231560(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_10291a20(param_2,&DAT_104429a0,param_4);
  *param_1 = &PTR_FUN_104425e4;
  if (DAT_105b99cc == '\0') {
    DAT_105b99cc = '\x01';
    iVar3 = FUN_10288960("HudMessageLabel");
    *(undefined1 **)(iVar3 + 0x1c) = &LAB_10231390;
    uVar4 = FUN_10288960("vgui::Label");
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
  }
  if (DAT_105b99cd == '\0') {
    DAT_105b99cd = '\x01';
    iVar3 = FUN_1028eae0("HudMessageLabel");
    *(undefined1 **)(iVar3 + 0x18) = &LAB_10231390;
    uVar4 = FUN_1028eae0("vgui::Label");
    *(undefined4 *)(iVar3 + 0x14) = uVar4;
  }
  if (DAT_105b99ce == '\0') {
    DAT_105b99ce = '\x01';
    iVar3 = FUN_102889a0("HudMessageLabel");
    *(undefined1 **)(iVar3 + 0x44) = &LAB_10231390;
    uVar4 = FUN_102889a0("vgui::Label");
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
  }
  FUN_102902e0(param_3);
  *(undefined1 *)((int)param_1 + 0x197) = 1;
  cVar2 = *param_4;
  while (cVar2 != '\0') {
    iVar3 = _isgraph((int)cVar2);
    if (iVar3 != 0) {
      *(undefined1 *)((int)param_1 + 0x197) = 0;
    }
    pcVar1 = param_4 + 1;
    param_4 = param_4 + 1;
    cVar2 = *pcVar1;
  }
  return param_1;
}



undefined4 __thiscall FUN_102316d0(undefined4 param_1,byte param_2)

{
  FUN_10291890();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102316f0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_100f6ba0();
  param_1[0x10a] = iVar1;
  FUN_102a1d10(param_2);
  param_1[0x107] = -1;
  param_1[0x108] = -0xff0001;
  param_1[0x109] = -0xffff01;
  iVar1 = (**(code **)(*param_2 + 0xc))("HudHintText",1);
  param_1[0x10c] = iVar1;
  FUN_102a21f0(iVar1);
  (**(code **)(*param_1 + 0x100))(0);
  (**(code **)(*param_1 + 0xdc))(0);
  FUN_102a4f20(0);
  (**(code **)(*param_1 + 0x330))(0,0);
  FUN_102311c0();
  return;
}



void __fastcall FUN_102317d0(int *param_1)

{
  int iVar1;
  char *_Str;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  int *unaff_retaddr;
  undefined4 uStack_8;
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0xe8))(local_4);
  FUN_10291490(unaff_retaddr);
  (**(code **)(*param_1 + 0xe0))(uStack_8);
  _Str = (char *)(**(code **)(*unaff_retaddr + 4))("MessageTextProportional");
  if (_Str != (char *)0x0) {
    _atol(_Str);
  }
  (**(code **)(*param_1 + 0xdc))(0);
  iVar1 = *param_1;
  uVar2 = (**(code **)(*unaff_retaddr + 0xc))("MessageText",unaff_EDI);
  (**(code **)(iVar1 + 0x35c))(uVar2);
  (**(code **)(*param_1 + 0x33c))(0);
  (**(code **)(*param_1 + 0x398))();
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __thiscall FUN_102318b0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uStack00000000;
  
  FUN_10291490(param_2);
  (**(code **)(*param_1 + 0xe0))(0xffffffff);
  iVar1 = *param_1;
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 0x14))(&uStack00000000,"TransparentLightBlack",0);
  (**(code **)(iVar1 + 0xdc))(*puVar2);
  return;
}



void __fastcall FUN_10231930(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_20;
  int iStack_1c;
  int *local_18;
  int iStack_14;
  int local_10;
  int local_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  FUN_102916c0();
  FUN_1027af50(&local_10,&local_c);
  iVar3 = param_1[0x78];
  iVar4 = param_1[0x7e];
  bVar1 = false;
  local_20 = 0;
  if (0 < iVar3) {
    do {
      iVar3 = *DAT_105c5e3c;
      local_18 = DAT_105c5e3c;
      uVar2 = (**(code **)(**(int **)(param_1[0x75] + local_20 * 4) + 0x360))();
      iVar3 = (**(code **)(iVar3 + 0x10c))(uVar2);
      FUN_1027afd0(&iStack_14,&iStack_1c,auStack_4,auStack_8);
      iStack_14 = param_1[0x7c];
      iStack_1c = iVar4;
      FUN_1027af80(iStack_14,iVar4,local_10 + iStack_14 * -2,iVar3);
      iVar4 = iVar4 + param_1[0x80] + iVar3;
      if (local_c - param_1[0x7e] <= iStack_1c + iVar3) {
        bVar1 = true;
      }
      local_20 = local_20 + 1;
    } while (local_20 < param_1[0x78]);
    if (bVar1) goto LAB_10231a40;
    iVar3 = param_1[0x78];
  }
  if (iVar3 == 0) {
    return;
  }
  if (*(char *)(*(int *)param_1[0x75] + 0x197) == '\0') {
    return;
  }
LAB_10231a40:
  (**(code **)(**(int **)param_1[0x75] + 0x130))();
  if (0 < param_1[0x78] + -1) {
    FUN_102dafa0(param_1[0x75],param_1[0x75] + 4,(param_1[0x78] + -1) * 4);
  }
  param_1[0x78] = param_1[0x78] + -1;
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_10231aa0(int *param_1)

{
  int iVar1;
  
  if (param_1[0x78] != 0) {
    iVar1 = 0;
    if (0 < param_1[0x78]) {
      do {
        (**(code **)(**(int **)(param_1[0x75] + iVar1 * 4) + 0x130))();
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[0x78]);
    }
    param_1[0x78] = 0;
    (**(code **)(*param_1 + 0xf8))(0,0);
  }
  return;
}



int __thiscall FUN_10231af0(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1016cb60((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 4;
    FUN_102dafa0(iVar1 + 4,iVar1,iVar3 * 4);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_3;
  }
  return param_2;
}



void FUN_10231c00(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b99f4 == '\0') {
    DAT_105b99f4 = '\x01';
    iVar1 = FUN_1028eae0("CHudMessagePanel");
    local_18 = "text_xpos";
    local_14 = "m_offsetX";
    local_10 = "proportional_int";
    local_c = &DAT_103f6d90;
    local_4 = &LAB_102313b0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10231c60(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b99f5 == '\0') {
    DAT_105b99f5 = '\x01';
    iVar1 = FUN_1028eae0("CHudMessagePanel");
    local_18 = "text_ypos";
    local_14 = "m_offsetY";
    local_10 = "proportional_int";
    local_c = &DAT_103f6d90;
    local_4 = &LAB_102313c0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10231cc0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b99f6 == '\0') {
    DAT_105b99f6 = '\x01';
    iVar1 = FUN_1028eae0("CHudMessagePanel");
    local_18 = "text_spacing";
    local_14 = "m_spacing";
    local_10 = "proportional_int";
    local_c = &DAT_103c5804;
    local_4 = &LAB_102313d0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10231d20(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_10291a20(0,"HudMessagePanel",&DAT_103b65cf);
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_10442a14;
  param_1[0x65] = &PTR_LAB_104429c4;
  if (DAT_105b99e0 == '\0') {
    DAT_105b99e0 = '\x01';
    iVar1 = FUN_10288960("CHudMessagePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102313a0;
    uVar2 = FUN_10288960("vgui::Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b99e1 == '\0') {
    DAT_105b99e1 = '\x01';
    iVar1 = FUN_1028eae0("CHudMessagePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102313a0;
    uVar2 = FUN_1028eae0("vgui::Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b99e2 == '\0') {
    DAT_105b99e2 = '\x01';
    iVar1 = FUN_102889a0("CHudMessagePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102313a0;
    uVar2 = FUN_102889a0("vgui::Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  FUN_10231c00();
  FUN_10231c60();
  FUN_10231cc0();
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  DAT_105b9980 = 0;
  iVar1 = FUN_10001090(0x434);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102313f0(param_1);
  }
  param_1[0x74] = uVar2;
  FUN_100f1000(0);
  return param_1;
}



undefined4 * __thiscall FUN_10231e80(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10442a14;
  param_1[0x65] = &PTR_LAB_104429c4;
  FUN_100918b0();
  FUN_100f41f0();
  FUN_10291890();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_10231ed0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_10001090(0x198);
  if (iVar1 == 0) {
    param_3 = 0;
  }
  else {
    param_3 = FUN_10231560(param_1,param_2,param_3);
  }
  FUN_10231af0(param_1[0x78],&param_3);
  DAT_105b9980 = 1;
  (**(code **)(*param_1 + 0xf8))(0,0);
                    // WARNING: Could not recover jumptable at 0x10231f51. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)param_1[0x74] + 0xf8))(0);
  return;
}



void FUN_10231f60(int param_1)

{
  char cVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  undefined4 local_10c;
  undefined4 local_108;
  int *local_104;
  char local_100 [256];
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x20);
    iVar7 = (*(uint *)(param_1 + 0xc) & 3) * 8 +
            (((int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2) * 0x20 - *(int *)(param_1 + 0x14));
    if (*(int *)(param_1 + 8) <= iVar7) {
      iVar7 = *(int *)(param_1 + 8);
    }
  }
  if (*(int *)(param_1 + 8) == iVar7) {
    FUN_10231aa0();
    DAT_105b9980 = 0;
    return;
  }
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar7 = 8 - iVar7;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_10232068:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_10232068;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar9 = *(uint *)(&DAT_10480290 + iVar7 * 4);
      uVar5 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar7;
      bVar11 = (byte)uVar4 | (byte)((uVar9 & *(uint *)(param_1 + 0x10)) << ((byte)uVar5 & 0x1f));
      uVar9 = *(uint *)(param_1 + 0x10) >> ((byte)iVar7 & 0x1f);
      goto LAB_10232099;
    }
    bVar11 = 0;
  }
  else {
    bVar11 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar7 + -8;
    if (iVar7 + -8 == 0) {
      puVar2 = *(uint **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar2 == *(uint **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(uint **)(param_1 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(uint **)(param_1 + 0x1c)) {
          uVar9 = *puVar2;
          *(uint **)(param_1 + 0x18) = puVar2 + 1;
          goto LAB_10232099;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else {
      uVar9 = *(uint *)(param_1 + 0x10) >> 8;
LAB_10232099:
      *(uint *)(param_1 + 0x10) = uVar9;
    }
  }
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar7 = 8 - iVar7;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_10232144:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_10232144;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar9 = *(uint *)(&DAT_10480290 + iVar7 * 4);
      uVar5 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar7;
      bVar12 = (byte)uVar4 | (byte)((uVar9 & *(uint *)(param_1 + 0x10)) << ((byte)uVar5 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar7 & 0x1f);
    }
    else {
      bVar12 = 0;
    }
  }
  else {
    bVar12 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar7 + -8;
    if (iVar7 + -8 == 0) {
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
  iVar7 = *(int *)(param_1 + 0x14);
  if (7 < iVar7) {
    bVar13 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar7 + -8;
    if (iVar7 + -8 == 0) {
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
    goto LAB_10232256;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  iVar7 = 8 - iVar7;
  puVar3 = *(undefined4 **)(param_1 + 0x18);
  if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 4) = 1;
LAB_10232220:
    *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
  }
  else {
    if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x10) = *puVar3;
      goto LAB_10232220;
    }
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(char *)(param_1 + 4) == '\0') {
    uVar9 = *(uint *)(&DAT_10480290 + iVar7 * 4);
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar7;
    bVar13 = (byte)uVar4 | (byte)((uVar9 & *(uint *)(param_1 + 0x10)) << ((byte)uVar5 & 0x1f));
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar7 & 0x1f);
  }
  else {
    bVar13 = 0;
  }
LAB_10232256:
  local_108 = CONCAT13(0xff,CONCAT12(bVar13,CONCAT11(bVar12,bVar11)));
  FUN_102dcce0(local_100,0x100,0,0);
  local_10c = 0xff000000;
  iVar7 = local_108;
  if (local_108 == -0x1000000) {
    piVar8 = (int *)(**(code **)(*local_104 + 0xe8))(&local_10c);
    iVar7 = *piVar8;
  }
  pcVar6 = local_100;
  while (local_100[0] != '\0') {
    cVar1 = *pcVar6;
    pcVar10 = pcVar6;
    while ((cVar1 != '\0' && (*pcVar10 != '\n'))) {
      pcVar10 = pcVar10 + 1;
      cVar1 = *pcVar10;
    }
    cVar1 = *pcVar10;
    *pcVar10 = '\0';
    FUN_10231ed0(iVar7,pcVar6);
    Msg(&DAT_103c53cc,pcVar6);
    *pcVar10 = cVar1;
    if (cVar1 != '\0') {
      pcVar10 = pcVar10 + 1;
    }
    pcVar6 = pcVar10;
    local_100[0] = *pcVar10;
  }
  FUN_102311c0();
  return;
}



void FUN_10232310(undefined4 param_1,undefined4 param_2,undefined3 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 auStack_24 [9];
  
  cVar1 = FUN_1005e020(param_1);
  if (cVar1 != '\0') {
    uVar5 = 0;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1610(".\\Terror\\HUD\\MessagePanel.cpp",499,param_1,uVar2,uVar5);
    pcVar6 = "CHudMessagePanel";
    FUN_100f1010(0xffffffff,"CHudMessagePanel");
    iVar3 = FUN_100f1bb0(pcVar6);
    if ((iVar3 != 0) && ((int *)(iVar3 + -0x194) != (int *)0x0)) {
      _param_3 = CONCAT13(0xff,param_3);
      auStack_24[0] = 0xff000000;
      if (_param_3 == -0x1000000) {
        piVar4 = (int *)(**(code **)(*(int *)(iVar3 + -0x194) + 0xe8))(auStack_24);
        _param_3 = *piVar4;
      }
      FUN_10231ed0(_param_3,param_2);
      Msg(&DAT_103c53c8,param_2);
      FUN_102311c0();
    }
    FUN_100a16c0();
  }
  return;
}



void __fastcall FUN_10232470(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1016c580("MessageText",&LAB_10232440);
  iVar1 = *DAT_105c5e44;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + -0x194))(0);
  (**(code **)(iVar1 + 0x48))(uVar2);
  return;
}



void __thiscall FUN_102325b0(int *param_1,undefined4 param_2)

{
  FUN_102a65f0(param_2);
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



int __thiscall FUN_102325e0(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iStack_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  if ((param_1[0x86] == 0) && (param_1[0x7e] != 0)) {
    (**(code **)(*param_1 + 0x1fc))();
  }
  if (param_1[0x86] < 3) {
    return 0;
  }
  iStack_c = FUN_10280f90(param_2,param_3,param_4);
  iVar5 = (**(code **)*param_1)();
  if (iStack_c == iVar5) {
    FUN_1027af50(auStack_4,auStack_8);
    FUN_1027ba90(&param_2,&param_3);
    iVar5 = param_1[0x86];
    iVar8 = 0;
    bVar4 = true;
    if (3 < iVar5) {
      fVar3 = (float)param_2;
      iVar1 = param_1[0x85];
      fVar2 = (float)param_3;
      do {
        iVar6 = iVar5;
        if (iVar8 != 0) {
          iVar6 = iVar8;
        }
        pfVar9 = (float *)(iVar8 * 0x10 + iVar1);
        if ((pfVar9[1] - fVar2) * (*(float *)(iVar6 * 0x10 + -0x10 + iVar1) - fVar3) -
            (*pfVar9 - fVar3) * (*(float *)(iVar6 * 0x10 + iVar1 + -0xc) - fVar2) < 0.0) {
          bVar4 = false;
        }
        if (iVar8 == -1) {
          pfVar7 = (float *)(iVar5 * 0x10 + -0x10 + iVar1);
        }
        else {
          pfVar7 = pfVar9;
        }
        pfVar10 = pfVar9 + 4;
        if ((pfVar9[5] - fVar2) * (*pfVar7 - fVar3) - (*pfVar10 - fVar3) * (pfVar7[1] - fVar2) < 0.0
           ) {
          bVar4 = false;
        }
        if (iVar8 + 2 == 0) {
          pfVar10 = (float *)(iVar5 * 0x10 + -0x10 + iVar1);
        }
        pfVar9 = (float *)((iVar8 + 2) * 0x10 + iVar1);
        if ((pfVar9[1] - fVar2) * (*pfVar10 - fVar3) - (*pfVar9 - fVar3) * (pfVar10[1] - fVar2) <
            0.0) {
          bVar4 = false;
        }
        if (iVar8 + 3 == 0) {
          pfVar9 = (float *)(iVar5 * 0x10 + -0x10 + iVar1);
        }
        pfVar7 = (float *)((iVar8 + 3) * 0x10 + iVar1);
        if ((pfVar7[1] - fVar2) * (*pfVar9 - fVar3) - (*pfVar7 - fVar3) * (pfVar9[1] - fVar2) < 0.0)
        {
          bVar4 = false;
        }
        iVar8 = iVar8 + 4;
      } while (iVar8 < iVar5 + -3);
    }
    if (iVar8 < iVar5) {
      do {
        iVar1 = iVar8;
        if (iVar8 == 0) {
          iVar1 = iVar5;
        }
        pfVar7 = (float *)(iVar1 * 0x10 + -0x10 + param_1[0x85]);
        pfVar9 = (float *)(iVar8 * 0x10 + param_1[0x85]);
        if ((pfVar9[1] - (float)param_3) * (*pfVar7 - (float)param_2) -
            (*pfVar9 - (float)param_2) * (pfVar7[1] - (float)param_3) < 0.0) {
          bVar4 = false;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar5);
    }
    if (!bVar4) {
      iStack_c = 0;
    }
  }
  return iStack_c;
}



void FUN_10232810(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_10290e50(param_1,param_2,param_3,param_4);
  iVar1 = *param_3;
  iVar2 = *param_1;
  iVar3 = *param_4;
  iVar4 = *param_2;
  iVar5 = FUN_10362b70();
  *param_1 = iVar5;
  iVar5 = FUN_10362b70();
  *param_2 = iVar5;
  *param_3 = *param_1 + (iVar1 - iVar2);
  *param_4 = *param_2 + (iVar3 - iVar4);
  return;
}



void __fastcall FUN_102328c0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int local_8;
  int local_4;
  
  FUN_1027af50(&local_8,&local_4);
  if (*(int *)(param_1 + 0x214) != 0) {
    FUN_10046ec0(*(int *)(param_1 + 0x214));
    *(undefined4 *)(param_1 + 0x214) = 0;
    *(undefined4 *)(param_1 + 0x218) = 0;
  }
  if (*(int *)(param_1 + 0x21c) != 0) {
    FUN_10046ec0(*(int *)(param_1 + 0x21c));
    *(undefined4 *)(param_1 + 0x21c) = 0;
    *(undefined4 *)(param_1 + 0x220) = 0;
  }
  uVar5 = *(uint *)(param_1 + 0x1f8);
  *(uint *)(param_1 + 0x218) = uVar5;
  if (uVar5 != 0) {
    uVar6 = FUN_10001090(-(uint)((int)((ulonglong)uVar5 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar5 * 0x10));
    iVar8 = 0;
    *(undefined4 *)(param_1 + 0x214) = uVar6;
    if (0 < *(int *)(param_1 + 0x218)) {
      iVar9 = 0;
      do {
        pfVar1 = (float *)(*(int *)(param_1 + 0x1ec) + iVar8 * 8);
        pfVar7 = (float *)(*(int *)(param_1 + 0x214) + iVar9);
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + 0x10;
        fVar2 = pfVar1[1];
        *pfVar7 = (float)local_8 * *pfVar1;
        pfVar7[1] = (float)local_4 * fVar2;
        pfVar7[2] = *pfVar1;
        pfVar7[3] = pfVar1[1];
      } while (iVar8 < *(int *)(param_1 + 0x218));
    }
  }
  *(float *)(param_1 + 0x224) = (float)local_8;
  *(float *)(param_1 + 0x228) = (float)local_4;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined4 *)(param_1 + 0x230) = 0;
  uVar5 = *(uint *)(param_1 + 0x20c);
  *(uint *)(param_1 + 0x220) = uVar5;
  if (uVar5 != 0) {
    uVar6 = FUN_10001090(-(uint)((int)((ulonglong)uVar5 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar5 * 0x10));
    iVar8 = 0;
    *(undefined4 *)(param_1 + 0x21c) = uVar6;
    if (0 < *(int *)(param_1 + 0x220)) {
      iVar9 = 0;
      do {
        pfVar1 = (float *)(*(int *)(param_1 + 0x200) + iVar8 * 8);
        fVar2 = (float)local_8 * *pfVar1;
        pfVar7 = (float *)(*(int *)(param_1 + 0x21c) + iVar9);
        fVar4 = (float)local_4 * pfVar1[1];
        *pfVar7 = fVar2;
        pfVar7[1] = fVar4;
        pfVar7[2] = *pfVar1;
        pfVar7[3] = pfVar1[1];
        if (*(float *)(param_1 + 0x224) <= fVar2) {
          fVar3 = *(float *)(param_1 + 0x224);
        }
        else {
          fVar3 = fVar2;
        }
        *(float *)(param_1 + 0x224) = fVar3;
        if (*(float *)(param_1 + 0x228) <= fVar4) {
          fVar3 = *(float *)(param_1 + 0x228);
        }
        else {
          fVar3 = fVar4;
        }
        *(float *)(param_1 + 0x228) = fVar3;
        if (fVar2 <= *(float *)(param_1 + 0x22c)) {
          fVar2 = *(float *)(param_1 + 0x22c);
        }
        *(float *)(param_1 + 0x22c) = fVar2;
        if (fVar4 <= *(float *)(param_1 + 0x230)) {
          fVar4 = *(float *)(param_1 + 0x230);
        }
        iVar8 = iVar8 + 1;
        *(float *)(param_1 + 0x230) = fVar4;
        iVar9 = iVar9 + 0x10;
      } while (iVar8 < *(int *)(param_1 + 0x220));
    }
  }
  FUN_102a62e0();
  return;
}



int __thiscall FUN_10232ad0(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_100374b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 8;
    FUN_102dafa0(iVar1 + 8,iVar1,iVar3 * 8);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
  }
  return param_2;
}



undefined4 * __thiscall FUN_10232b40(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102a71c0(param_2,param_3,&DAT_103c6910,0,0);
  *param_1 = &PTR_FUN_10442e64;
  if (DAT_105b99f7 == '\0') {
    DAT_105b99f7 = '\x01';
    iVar1 = FUN_10288960("CPolygonButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102324b0;
    uVar2 = FUN_10288960("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b99f8 == '\0') {
    DAT_105b99f8 = '\x01';
    iVar1 = FUN_1028eae0("CPolygonButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102324b0;
    uVar2 = FUN_1028eae0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b99f9 == '\0') {
    DAT_105b99f9 = '\x01';
    iVar1 = FUN_102889a0("CPolygonButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102324b0;
    uVar2 = FUN_102889a0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x84] = 0;
  param_1[0x7e] = 0;
  param_1[0x83] = 0;
  param_1[0x85] = 0;
  param_1[0x87] = 0;
  param_1[0x86] = 0;
  param_1[0x88] = 0;
  uVar2 = (**(code **)(*DAT_105c5e3c + 0x90))(0);
  param_1[0x7a] = uVar2;
  (**(code **)(*DAT_105c5e3c + 0x78))(uVar2,"vgui/white",1,0);
  return param_1;
}



undefined4 __thiscall FUN_10232d00(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_100918b0();
  FUN_102a5740();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10232d40(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x214) != 0) {
    FUN_10046ec0(*(int *)(param_1 + 0x214));
    *(undefined4 *)(param_1 + 0x214) = 0;
    *(undefined4 *)(param_1 + 0x218) = 0;
  }
  if (*(int *)(param_1 + 0x21c) != 0) {
    FUN_10046ec0(*(int *)(param_1 + 0x21c));
    *(undefined4 *)(param_1 + 0x21c) = 0;
    *(undefined4 *)(param_1 + 0x220) = 0;
  }
  local_c = param_1 + 0x200;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  iVar1 = FUN_102de890("Hotspot",0);
  if (iVar1 != 0) {
    iVar1 = FUN_102ddec0();
    while (iVar1 != 0) {
      pcVar2 = (char *)FUN_102df740(0,&DAT_103b65cf);
      iVar1 = FID_conflict__sscanf(pcVar2,"%f %f",&param_2,&local_10);
      if (iVar1 == 2) {
        local_8 = param_2;
        local_4 = local_10;
        FUN_10232ad0(*(undefined4 *)(param_1 + 0x1f8),&local_8);
      }
      iVar1 = FUN_102ddef0();
    }
  }
  iVar1 = FUN_102de890("VisibleHotspot",0);
  if ((iVar1 != 0) || (iVar1 = FUN_102de890("Hotspot",0), iVar1 != 0)) {
    iVar1 = FUN_102ddec0();
    while (iVar1 != 0) {
      pcVar2 = (char *)FUN_102df740(0,&DAT_103b65cf);
      iVar1 = FID_conflict__sscanf(pcVar2,"%f %f",&param_2,&local_10);
      if (iVar1 == 2) {
        local_8 = param_2;
        local_4 = local_10;
        FUN_10232ad0(*(undefined4 *)(local_c + 0xc),&local_8);
      }
      iVar1 = FUN_102ddef0();
    }
  }
  return;
}



void __thiscall FUN_10232ee0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_10292690(param_2);
  uVar1 = FUN_102df740("label_textalign",&DAT_103b65cf);
  *(undefined4 *)(param_1 + 0x228) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x22c) = 2;
  iVar2 = FUN_102da170(uVar1,"north-west");
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x228) = 0;
    *(undefined4 *)(param_1 + 0x22c) = 3;
    return;
  }
  iVar2 = FUN_102da170(uVar1,"north");
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x22c) = 2;
    *(undefined4 *)(param_1 + 0x228) = 1;
    return;
  }
  iVar2 = FUN_102da170(uVar1,"north-east");
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x228) = 2;
    *(undefined4 *)(param_1 + 0x22c) = 2;
    return;
  }
  iVar2 = FUN_102da170(uVar1,&DAT_1041a8b0);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x228) = 3;
    *(undefined4 *)(param_1 + 0x22c) = 3;
    return;
  }
  iVar2 = FUN_102da170(uVar1,"center");
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x22c) = 2;
    *(undefined4 *)(param_1 + 0x228) = 4;
    return;
  }
  iVar2 = FUN_102da170(uVar1,&DAT_1041a8a8);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x22c) = 2;
    *(undefined4 *)(param_1 + 0x228) = 5;
    return;
  }
  iVar2 = FUN_102da170(uVar1,"south-west");
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x228) = 6;
    *(undefined4 *)(param_1 + 0x22c) = 3;
    return;
  }
  iVar2 = FUN_102da170(uVar1,"south");
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x22c) = 2;
    *(undefined4 *)(param_1 + 0x228) = 7;
    return;
  }
  iVar2 = FUN_102da170(uVar1,"south-east");
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x228) = 8;
    *(undefined4 *)(param_1 + 0x22c) = 2;
  }
  return;
}



void __fastcall FUN_10233080(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 unaff_EDI;
  int iVar4;
  undefined4 uVar5;
  
  (**(code **)(*param_1 + 0x328))("Resource/UI/HUD/PZDamageRecordPanel.res",0,0,0);
  iVar4 = 0;
  piVar3 = param_1 + 0x6c;
  do {
    uVar5 = 0;
    uVar1 = FUN_100a85f0("recordlabel%d",iVar4,0,0,&PTR_PTR_104fb0bc,&PTR_PTR_10508438,0);
    uVar1 = FUN_1027eb00(uVar1,uVar5);
    piVar2 = (int *)___RTDynamicCast(uVar1);
    *piVar3 = (int)piVar2;
    if ((piVar2 != (int *)0x0) && (param_1[0x8a] != -1)) {
      (**(code **)(*piVar2 + 0x33c))(param_1[0x8a]);
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 6;
  } while (iVar4 < 5);
  iVar4 = FUN_1027eb00("label4background",0);
  param_1[0x88] = iVar4;
  FUN_10287510(unaff_EDI);
  (**(code **)(*param_1 + 0x6c))();
  return;
}



uint __fastcall FUN_10233130(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  piVar2 = (int *)FUN_101d53a0();
  uVar5 = 0;
  pcVar4 = "CHudVote";
  (**(code **)(*piVar2 + 0x2c))("CHudVote",0);
  piVar2 = (int *)FUN_1027eb00(pcVar4,uVar5);
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x84))();
    if ((char)uVar3 != '\0') {
      return uVar3 & 0xffffff00;
    }
  }
  if (0 < *(int *)(param_1 + 0xb8)) {
    cVar1 = FUN_100f4aa0();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



void __fastcall FUN_10233320(int *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (*(float *)(PTR_DAT_10503500 + 0xc) <= (float)param_1[0x61] + 1.0) {
    if ((float)param_1[0x61] <= *(float *)(PTR_DAT_10503500 + 0xc)) {
      return;
    }
  }
  else {
    iVar1 = FUN_1027b330();
    if (0xfe < iVar1) {
      FUN_1027b320(0xfe);
      iVar1 = param_1[0x5c];
      uVar7 = 0;
      uVar6 = 0;
      uVar5 = 0x3f800000;
      uVar4 = 0;
      uVar3 = 0;
      pcVar2 = "alpha";
      FUN_1028f040(iVar1,"alpha",0,0,0x3f800000,0,0);
      FUN_1028d5e0(iVar1,pcVar2,uVar3,uVar4,uVar5,uVar6,uVar7);
      return;
    }
    iVar1 = FUN_1027b330();
    if (0 < iVar1) {
      return;
    }
  }
  (**(code **)(*param_1 + 0x130))();
  (**(code **)(*param_1 + 0x80))(0);
  return;
}



bool __thiscall FUN_102333d0(uint *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    return param_2 == 0;
  }
  return *piVar1 == param_2;
}



undefined4 * __thiscall FUN_10233490(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104434e4;
  if ((int *)param_1[0x5c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5c] + 0x7c))(1);
  }
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102334d0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  FUN_10292f60(0,"HudPZDamageRecord");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_104438f4;
  param_1[0x5b] = &PTR_LAB_104438a4;
  if (DAT_105b9a24 == '\0') {
    DAT_105b9a24 = '\x01';
    iVar1 = FUN_10288960("CHudPZDamageRecordPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10232ed0;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9a25 == '\0') {
    DAT_105b9a25 = '\x01';
    iVar1 = FUN_1028eae0("CHudPZDamageRecordPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10232ed0;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9a26 == '\0') {
    DAT_105b9a26 = '\x01';
    iVar1 = FUN_102889a0("CHudPZDamageRecordPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10232ed0;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  puVar4 = param_1 + 0x6a;
  iVar1 = 4;
  do {
    *puVar4 = 0xffffffff;
    puVar4[1] = 0xffffffff;
    puVar4 = puVar4 + 6;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  piVar3 = (int *)FUN_101d53c0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  puVar4 = param_1 + 0x6b;
  iVar1 = 5;
  do {
    puVar4[-1] = 0xffffffff;
    *puVar4 = 0xffffffff;
    puVar4[4] = 0xbf800000;
    puVar4[1] = 0;
    puVar4 = puVar4 + 6;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x12],0x32);
  return param_1;
}



int __thiscall FUN_102336f0(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  
  if (param_2 == (int *)0x0) {
    return -1;
  }
  puVar7 = (uint *)(param_1 + 0x1c0);
  iVar2 = 1;
  puVar8 = puVar7;
  do {
    uVar1 = *puVar8;
    if (((uVar1 == 0xffffffff) ||
        (puVar6 = (undefined4 *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4),
        puVar6 == (undefined4 *)0x0)) || (puVar6[1] != uVar1 >> 0xc)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)*puVar6;
    }
    if (piVar3 == param_2) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    puVar8 = puVar8 + 6;
  } while (iVar2 < 5);
  piVar3 = (int *)FUN_1005dfb0(0xffffffff);
  iVar2 = 1;
  while (((uVar1 = *puVar7, uVar1 != 0xffffffff &&
          (piVar9 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar9 != (int *)0x0))
         && ((piVar9[1] == uVar1 >> 0xc && ((*piVar9 != 0 && (piVar3 != (int *)0x0))))))) {
    if ((piVar9 == (int *)0x0) || (piVar9[1] != uVar1 >> 0xc)) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)*piVar9;
    }
    iVar4 = (**(code **)(*piVar3 + 0x130))();
    iVar5 = (**(code **)(*piVar9 + 0x130))();
    if (iVar5 != iVar4) break;
    iVar2 = iVar2 + 1;
    puVar7 = puVar7 + 6;
    if (4 < iVar2) {
      return -1;
    }
  }
  param_1 = param_1 + iVar2 * 0x18;
  puVar6 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *(undefined4 *)(param_1 + 0x1a8) = *puVar6;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  return iVar2;
}



void FUN_102339f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9a38 == '\0') {
    DAT_105b9a38 = '\x01';
    iVar1 = FUN_1028eae0("CFloatingAchievementNumber");
    local_18 = "ScrollDistance";
    local_14 = "m_iScrollDistance";
    local_10 = "proportional_int";
    local_c = &DAT_103f6518;
    local_4 = &LAB_10232ec0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall
FUN_10233a50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_40 [64];
  
  FUN_10292f60(param_6,"FloatingAchievementNumber");
  *param_1 = &PTR_FUN_104434e4;
  if (DAT_105b9a0c == '\0') {
    DAT_105b9a0c = '\x01';
    iVar1 = FUN_10288960("CFloatingAchievementNumber");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10232eb0;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9a18 == '\0') {
    DAT_105b9a18 = '\x01';
    iVar1 = FUN_1028eae0("CFloatingAchievementNumber");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10232eb0;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9a19 == '\0') {
    DAT_105b9a19 = '\x01';
    iVar1 = FUN_102889a0("CFloatingAchievementNumber");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10232eb0;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102339f0();
  param_1[0x5d] = param_3;
  param_1[0x5f] = param_2;
  param_1[0x5e] = param_4;
  param_1[0x60] = param_5;
  param_1[0x61] = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  FUN_102db0e0(local_40,0x40,&DAT_10443ccc,param_2);
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    param_1[0x5c] = 0;
    return param_1;
  }
  uVar2 = FUN_10291a20(param_1,"FloatingNumberLabel",local_40);
  param_1[0x5c] = uVar2;
  return param_1;
}



void __thiscall
FUN_10233ba0(int *param_1,undefined **param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  undefined *puVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  int *unaff_retaddr;
  undefined **ppuStack_674;
  undefined **ppuStack_670;
  int *local_66c;
  undefined4 uStack_668;
  undefined1 auStack_652 [2];
  undefined8 local_654;
  undefined4 uStack_650;
  int local_64c;
  int iStack_648;
  undefined **ppuStack_644;
  undefined4 uStack_640;
  int iStack_63c;
  int *local_638;
  undefined *apuStack_634 [5];
  undefined1 local_620 [16];
  wchar_t awStack_610 [262];
  undefined *apuStack_404 [64];
  undefined *apuStack_304 [61];
  wchar_t awStack_210 [6];
  undefined *apuStack_204 [61];
  undefined1 auStack_110 [256];
  int iStack_10;
  int iStack_c;
  
  if (param_3 == (int *)0x0) {
    return;
  }
  if (param_4 == (int *)0x0) {
    return;
  }
  uStack_668 = param_4;
  local_66c = param_3;
  ppuStack_670 = param_2;
  ppuStack_674 = (undefined **)0x10233bde;
  FUN_101ef750();
  if ((int)param_2 < 4) {
    local_64c = 0;
  }
  else {
    uStack_668 = param_3;
    local_66c = (int *)0x10233bf3;
    local_64c = FUN_102336f0();
    if (local_64c == -1) {
      return;
    }
  }
  iVar6 = local_64c;
  if (0x12 < (int)param_2 - 1U) {
    return;
  }
  iVar2 = local_64c * 3 + 0x36;
  if (param_1[iVar2 * 2] == 0) {
    return;
  }
  uStack_668 = (int *)0xffffffff;
  local_66c = (int *)0x10233c31;
  piVar5 = (int *)FUN_1005dfb0();
  if (((piVar5 != (int *)0x0) && (piVar5 == param_3)) && (DAT_1054c5f8 != 0)) {
    uStack_668 = (int *)0x10233c4a;
    cVar4 = FUN_1021c260();
    if (cVar4 != '\0') {
      uStack_668 = (int *)0x10233c57;
      FUN_101a2600();
      uStack_668 = (int *)0x0;
      local_66c = (int *)0x0;
      ppuStack_670 = (undefined **)0x0;
      ppuStack_674 = (undefined **)0x10443cf4;
      FUN_1015ea50(local_620,0xffffffff);
      uStack_668 = (int *)0x10233c7e;
      FUN_101a22e0();
    }
  }
  piVar5 = param_1 + iVar6 * 6;
  local_638 = piVar5;
  if ((int)param_2 < param_1[iVar6 * 6 + 0x6d]) {
    uStack_668 = (int *)0x10233ca8;
    cVar4 = (**(code **)(*(int *)param_1[iVar2 * 2] + 0x84))();
    if (cVar4 != '\0') {
      return;
    }
  }
  if ((undefined **)piVar5[0x6d] == param_2) {
    uStack_668 = param_4;
    local_66c = (int *)0x10233ccb;
    cVar4 = FUN_102333d0();
    if (cVar4 == '\0') goto LAB_10233ce7;
    if (param_6 == 0) {
      param_6 = 1;
    }
    piVar5[0x6e] = piVar5[0x6e] + param_6;
  }
  else {
LAB_10233ce7:
    piVar5[0x6d] = (int)param_2;
    if (param_6 == 0) {
      param_6 = 1;
    }
    uStack_668 = param_4;
    piVar5[0x6e] = param_6;
    local_66c = (int *)0x10233d16;
    FUN_101d1450();
  }
  uStack_668 = (int *)(&PTR_DAT_105198a0)[(int)param_2];
  local_66c = (int *)0x10233d32;
  uStack_640 = (**(code **)(*DAT_105c5e48 + 8))();
  if ((param_3[0x32] & 0x100U) == 0) {
LAB_10233dd0:
    iVar6 = *DAT_105c5e48;
    local_66c = (int *)0x100;
    ppuStack_670 = apuStack_404;
    ppuStack_674 = (undefined **)0x10233deb;
    ppuStack_674 = (undefined **)FUN_1005df20();
    (**(code **)(iVar6 + 0x10))();
    ppuStack_644 = apuStack_404;
  }
  else {
    local_66c = (int *)0x10233d52;
    iVar6 = (**(code **)(*param_3 + 0x130))();
    if (iVar6 != 3) {
      local_66c = (int *)0x10233d7c;
      iVar6 = (**(code **)(*param_3 + 0x130))();
      if (iVar6 == 2) {
        local_66c = (int *)0x0;
        ppuStack_670 = &PTR_PTR_104ff478;
        ppuStack_674 = &PTR_PTR_1051415c;
        iVar6 = ___RTDynamicCast(param_3,0);
        if ((iVar6 != 0) && (*(int *)(iVar6 + 0x2528) < 1)) {
          local_66c = (int *)param_3[0x658];
          iVar6 = *DAT_105c5e48;
          ppuStack_670 = (undefined **)0x10233db9;
          local_66c = (int *)FUN_102200d0();
          goto LAB_10233db9;
        }
      }
      goto LAB_10233dd0;
    }
    iVar6 = *DAT_105c5e48;
    local_66c = (int *)0x10233d6a;
    local_66c = (int *)(**(code **)(*param_3 + 0x37c))();
    ppuStack_670 = (undefined **)0x10233d70;
    local_66c = (int *)FUN_1021ffb0();
LAB_10233db9:
    ppuStack_670 = (undefined **)0x10233dc8;
    ppuStack_644 = (undefined **)(**(code **)(iVar6 + 8))();
    if (ppuStack_644 == (undefined **)0x0) goto LAB_10233dd0;
  }
  if ((param_4[0x32] & 0x100U) == 0) {
LAB_10233ea0:
    iVar6 = *DAT_105c5e48;
    local_66c = (int *)0x100;
    ppuStack_670 = apuStack_304;
    ppuStack_674 = (undefined **)0x10233ebb;
    ppuStack_674 = (undefined **)FUN_1005df20();
    (**(code **)(iVar6 + 0x10))();
    ppuVar7 = apuStack_304;
  }
  else {
    local_66c = (int *)0x10233e1f;
    iVar6 = (**(code **)(*param_4 + 0x130))();
    if (iVar6 != 3) {
      local_66c = (int *)0x10233e4e;
      iVar6 = (**(code **)(*param_4 + 0x130))();
      if (iVar6 == 2) {
        local_66c = (int *)0x0;
        ppuStack_670 = &PTR_PTR_104ff478;
        ppuStack_674 = &PTR_PTR_1051415c;
        iVar6 = ___RTDynamicCast(param_4,0);
        if ((iVar6 != 0) && (*(int *)(iVar6 + 0x2528) < 1)) {
          local_66c = (int *)param_4[0x658];
