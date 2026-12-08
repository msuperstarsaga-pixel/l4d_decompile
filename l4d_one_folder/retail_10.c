                    // WARNING: Treating indirect jump as call
      uVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))();
      return uVar3;
    }
  }
  return 0;
}



undefined4 FUN_100a86b0(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x100a86c8. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (**(code **)(*piVar1 + 0x130))();
  return uVar2;
}



void FUN_100a86d0(undefined4 param_1)

{
  (**(code **)(*DAT_1054ca0c + 0x28))(param_1);
  return;
}



undefined4 FUN_100a86f0(void)

{
  undefined4 local_8;
  undefined1 local_4 [4];
  
  FUN_101718c0(local_4,&local_8);
  return local_8;
}



undefined4 FUN_100a8710(void)

{
  undefined4 local_8;
  undefined1 local_4 [4];
  
  FUN_101718c0(&local_8,local_4);
  return local_8;
}



void FUN_100a8730(float param_1,float param_2)

{
  float fVar1;
  
  fVar1 = param_1 - param_2;
  if (param_1 <= param_2) {
    if (fVar1 <= -180.0) {
      do {
        fVar1 = fVar1 + 360.0;
      } while (!NAN(fVar1) && fVar1 < -180.0 != (fVar1 == -180.0));
      return;
    }
  }
  else if (!NAN(fVar1) && 180.0 < fVar1 != (fVar1 == 180.0)) {
    do {
      fVar1 = fVar1 - 360.0;
    } while (180.0 <= fVar1);
    return;
  }
  return;
}



void FUN_100a87a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (((*(int **)(param_1 + 0x4c) != (int *)0x0) && ((*(byte *)(param_1 + 0x42) & 4) == 0)) &&
     (*(float *)(param_1 + 0x2c) != 1.0)) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x1ec))(param_1,param_2,param_3);
  }
  return;
}



void FUN_100a87e0(undefined4 param_1)

{
  (**(code **)*DAT_1054ca14)(param_1);
  return;
}



void FUN_100a8800(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_10047320(param_1);
  if (piVar1 == (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x100a881d. Too many branches
                    // WARNING: Treating indirect jump as call
    Warning();
    return;
  }
  (**(code **)(*piVar1 + 0x80))();
                    // WARNING: Could not recover jumptable at 0x100a8839. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(piVar1[2] + 4))();
  return;
}



int __fastcall FUN_100a8840(int *param_1)

{
  if (*param_1 < param_1[1]) {
    return param_1[*param_1 + 2];
  }
  return 0;
}



int FUN_100a8850(undefined4 *param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = *param_2;
  iVar3 = 0;
  if (sVar1 != 0) {
    do {
      iVar2 = (**(code **)(*DAT_105c5e3c + 0x11c))(*param_1,sVar1);
      param_2 = param_2 + 1;
      iVar3 = iVar3 + iVar2;
      sVar1 = *param_2;
    } while (sVar1 != 0);
  }
  return iVar3;
}



void FUN_100a88a0(char *param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar2 = 0;
  if (*param_1 == '\0') {
    *param_2 = 0;
    return;
  }
  iVar3 = 2;
  pcVar4 = param_1;
  do {
    if (param_3 + -1 <= iVar2) break;
    if ((pcVar4 == param_1) && (*pcVar4 == '#')) {
      param_2[iVar2] = 0x2a;
LAB_100a88fb:
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 1;
    }
    else {
      cVar1 = *pcVar4;
      if (cVar1 == '%') {
        param_2[iVar2] = 0x2a;
        goto LAB_100a88fb;
      }
      if (cVar1 != '&') {
        param_2[iVar2] = cVar1;
        goto LAB_100a88fb;
      }
      if (iVar3 < param_3) {
        param_2[iVar2] = 0x26;
        param_2[iVar2 + 1] = 0x26;
        iVar2 = iVar2 + 2;
        iVar3 = iVar3 + 2;
      }
    }
    pcVar4 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  param_2[iVar2] = 0;
  return;
}



undefined * FUN_100a8920(undefined4 param_1)

{
  FUN_100a88a0(param_1,&DAT_1054eb20,0x41);
  return &DAT_1054eb20;
}



void FUN_100a8940(wchar_t *param_1,int param_2,undefined2 *param_3,int param_4)

{
  short sVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  char *pcVar4;
  short *psVar5;
  wchar_t *pwVar6;
  short *psVar7;
  uint uVar8;
  uint uVar9;
  undefined4 unaff_EBX;
  int iVar10;
  size_t _Count;
  short *psVar11;
  undefined4 *puVar12;
  undefined4 uStack_110;
  undefined1 auStack_100 [52];
  char cStack_cc;
  char acStack_cb [11];
  undefined1 auStack_c0 [64];
  wchar_t wStack_80;
  undefined1 auStack_7e [126];
  
  iVar10 = 0;
  if ((param_1 != (wchar_t *)0x0) && (*param_1 != L'\0')) {
    (**(code **)(*DAT_1054ca0c + 0x1f8))();
    *param_3 = 0;
    uStack_110 = (wchar_t *)0x0;
    if (0 < param_2) {
      uStack_110 = param_1 + param_2 / 2;
    }
    if (param_1 != uStack_110) {
      while ((wVar2 = *param_1, wVar2 != L'\0' && (iVar10 < param_4 / 2 + -1))) {
        if (wVar2 == L'%') {
          param_1 = param_1 + 1;
          pwVar3 = _wcschr(param_1,L'%');
          if ((pwVar3 == (wchar_t *)0x0) || (pwVar3 == param_1)) {
            wVar2 = *param_1;
            goto LAB_100a8ba4;
          }
          _Count = (int)pwVar3 - (int)param_1 >> 1;
          if (0x3f < (int)_Count) {
            param_3[0x40] = 0;
            return;
          }
          _wcsncpy(&wStack_80,param_1,_Count);
          *(undefined2 *)(auStack_c0 + _Count * 2 + 0x40) = 0;
          param_1 = param_1 + _Count;
          (**(code **)(*DAT_105c5e48 + 0x14))(&wStack_80,auStack_c0,0x40);
          pcVar4 = acStack_cb;
          if (cStack_cc != '+') {
            pcVar4 = &cStack_cc;
          }
          pcVar4 = (char *)(**(code **)(*DAT_1054ca0c + 0x260))(pcVar4,unaff_EBX,0,0xffffffff);
          if (pcVar4 == (char *)0x0) {
            pcVar4 = "< not bound >";
          }
          FUN_102db0e0(auStack_100 + -0x1c,0x40,&DAT_103c53c8,pcVar4);
          FUN_102da220(auStack_100 + -0x1c);
          psVar5 = (short *)(**(code **)(*DAT_105c5e48 + 8))(auStack_100 + -0x1c);
          if (psVar5 == (short *)0x0) {
LAB_100a8b1d:
            (**(code **)(*DAT_105c5e48 + 0x10))(auStack_100,&wStack_80,0x80);
            param_3[iVar10] = 0;
            pwVar3 = &wStack_80;
            do {
              wVar2 = *pwVar3;
              pwVar3 = pwVar3 + 1;
            } while (wVar2 != L'\0');
            uVar8 = (int)pwVar3 - (int)&wStack_80;
            puVar12 = (undefined4 *)(param_3 + -1);
            do {
              psVar5 = (short *)((int)puVar12 + 2);
              puVar12 = (undefined4 *)((int)puVar12 + 2);
            } while (*psVar5 != 0);
            pwVar3 = &wStack_80;
            for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar12 = *(undefined4 *)pwVar3;
              pwVar3 = pwVar3 + 2;
              puVar12 = puVar12 + 1;
            }
            pwVar6 = &wStack_80;
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(char *)puVar12 = (char)*pwVar3;
              pwVar3 = (wchar_t *)((int)pwVar3 + 1);
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            }
            do {
              wVar2 = *pwVar6;
              pwVar6 = pwVar6 + 1;
            } while (wVar2 != L'\0');
            iVar10 = iVar10 + ((int)pwVar6 - (int)auStack_7e >> 1);
          }
          else {
            psVar7 = psVar5;
            do {
              sVar1 = *psVar7;
              psVar7 = psVar7 + 1;
            } while (sVar1 != 0);
            if ((int)psVar7 - (int)(psVar5 + 1) >> 1 == 0) goto LAB_100a8b1d;
            param_3[iVar10] = 0;
            psVar7 = psVar5;
            do {
              sVar1 = *psVar7;
              psVar7 = psVar7 + 1;
            } while (sVar1 != 0);
            puVar12 = (undefined4 *)(param_3 + -1);
            do {
              psVar11 = (short *)((int)puVar12 + 2);
              puVar12 = (undefined4 *)((int)puVar12 + 2);
            } while (*psVar11 != 0);
            psVar11 = psVar5;
            for (uVar8 = (uint)((int)psVar7 - (int)psVar5) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar12 = *(undefined4 *)psVar11;
              psVar11 = psVar11 + 2;
              puVar12 = puVar12 + 1;
            }
            for (uVar8 = (int)psVar7 - (int)psVar5 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(char *)puVar12 = (char)*psVar11;
              psVar11 = (short *)((int)psVar11 + 1);
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            }
            psVar7 = psVar5 + 1;
            do {
              sVar1 = *psVar5;
              psVar5 = psVar5 + 1;
            } while (sVar1 != 0);
            iVar10 = iVar10 + ((int)psVar5 - (int)psVar7 >> 1);
          }
        }
        else {
LAB_100a8ba4:
          param_3[iVar10] = wVar2;
          iVar10 = iVar10 + 1;
        }
        param_1 = param_1 + 1;
        if (param_1 == uStack_110) {
          param_3[iVar10] = 0;
          return;
        }
      }
    }
    param_3[iVar10] = 0;
  }
  return;
}



void FUN_100a8be0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_3fe [1022];
  
  if (((param_1 != (int *)0x0) && (param_2 != 0)) && (param_3 != 0)) {
    iVar1 = (**(code **)(*DAT_105c5e48 + 8))(param_3);
    if (iVar1 != 0) {
      FUN_100a8940(iVar1,0,auStack_3fe + -6,0x400);
      (**(code **)(*param_1 + 0x344))(param_2,auStack_3fe + -6);
      return;
    }
    (**(code **)(*param_1 + 0x348))(param_2,param_3);
  }
  return;
}



float10 FUN_100a8c70(void)

{
  return (float10)*(float *)PTR_DAT_10503500;
}



int FUN_100a8c80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      iVar1 = FUN_1016d050(iVar3);
      if ((iVar1 != 0) && (iVar2 = FUN_1005e050(), iVar2 == param_1)) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_10503500 + 0x14));
  }
  return 0;
}



void FUN_100a8cd0(float param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  
  if (param_1 <= *param_4) {
    if (*param_4 <= param_1) {
      return;
    }
    fVar1 = *param_4 - *(float *)(PTR_DAT_10503500 + 0x10) * param_3;
    *param_4 = fVar1;
    if (param_1 < fVar1) goto LAB_100a8d22;
  }
  else {
    fVar1 = *(float *)(PTR_DAT_10503500 + 0x10) * param_2 + *param_4;
    *param_4 = fVar1;
    if (fVar1 < param_1) {
LAB_100a8d22:
      *param_4 = fVar1;
      return;
    }
  }
  *param_4 = param_1;
  return;
}



undefined * FUN_100a8d30(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int unaff_retaddr;
  undefined4 uStack_c4;
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [124];
  undefined4 uStack_8;
  int iStack_4;
  
  DAT_1054f368 = DAT_1054f368 + 1;
  if (3 < DAT_1054f368) {
    DAT_1054f368 = 0;
  }
  uStack_c4 = param_1;
  pcVar5 = (char *)&uStack_c4;
  pcVar2 = (char *)(**(code **)(*DAT_1054ca0c + 0x58))();
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "<NOT BOUND>";
  }
  FUN_102db010(&uStack_c4,pcVar2,0x40);
  cVar1 = (char)uStack_c4;
  while (cVar1 != '\0') {
    iVar3 = _toupper((int)*pcVar5);
    *pcVar5 = (char)iVar3;
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  (**(code **)(*DAT_105c5e48 + 0x10))(&uStack_c4,auStack_84,0x80);
  uVar4 = 1;
  if (((iStack_4 != 0) && (uVar4 = 2, unaff_retaddr != 0)) && (uVar4 = 3, param_1 != 0)) {
    uVar4 = 4;
  }
  iVar3 = *DAT_105c5e48;
  uVar4 = (**(code **)(iVar3 + 8))(uStack_8,uVar4,auStack_90,iStack_4,unaff_retaddr,param_1);
  (**(code **)(iVar3 + 0x24))(DAT_105c5e48,&DAT_1054eb68 + DAT_1054f368 * 0x200,0x200,uVar4);
  return &DAT_1054eb68 + DAT_1054f368 * 0x200;
}



void FUN_100a8e50(void *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  _memset(param_1,0,0x54);
  puVar1 = PTR_s___empty___10503a4c;
  *(undefined4 *)((int)param_1 + 0x2c) = 0x3f800000;
  uVar2 = DAT_10503a50;
  *(undefined4 *)((int)param_1 + 0x38) = 0;
  *(undefined **)((int)param_1 + 0x3c) = puVar1;
  *(undefined4 *)((int)param_1 + 0x40) = uVar2;
  return;
}



void FUN_100a8e80(float *param_1)

{
  float fVar1;
  
  if (*param_1 <= 180.0) {
    if (-180.0 <= *param_1) goto LAB_100a8eb4;
    fVar1 = *param_1 + 360.0;
  }
  else {
    fVar1 = *param_1 - 360.0;
  }
  *param_1 = fVar1;
LAB_100a8eb4:
  if (param_1[1] <= 180.0) {
    if (param_1[1] < -180.0) {
      param_1[1] = param_1[1] + 360.0;
    }
  }
  else {
    param_1[1] = param_1[1] - 360.0;
  }
  if (param_1[2] <= 180.0) {
    if (-180.0 <= param_1[2]) {
      return;
    }
    param_1[2] = param_1[2] + 360.0;
    return;
  }
  param_1[2] = param_1[2] - 360.0;
  return;
}



void FUN_100a8f10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  FUN_1034b9e0(param_1,local_20);
  FUN_1034b9e0(param_2,local_30);
  FUN_1034db10(local_20,local_30,param_4,local_10);
  FUN_1034db80(local_10,param_3);
  return;
}



float10 FUN_100a8f70(float *param_1,float param_2)

{
  uint uVar1;
  float10 fVar2;
  float10 fVar3;
  float unaff_retaddr;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  float *pfStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_2;
  fStack_10 = 0.0;
  uStack_14 = 0x4030;
  pfStack_18 = &local_c;
  fStack_1c = 2.7326376e-29;
  uVar1 = (**(code **)*DAT_1054ca50)();
  if ((uVar1 & 0x4030) == 0) {
    return (float10)local_4;
  }
  fStack_1c = 0.0;
  uStack_20 = 0x4030;
  puStack_24 = (undefined1 *)&pfStack_18;
  fStack_10 = unaff_retaddr;
  uVar1 = (**(code **)*DAT_1054ca50)();
  fVar2 = (float10)local_c;
  if ((uVar1 & 0x4030) == 0) {
    fVar3 = (float10)fStack_10;
    fVar2 = fVar2 - fVar3;
    if ((float10)1 < fVar2) {
      do {
        fStack_1c = (float)(fVar2 * (float10)0.5 + fVar3);
        uVar1 = (**(code **)*DAT_1054ca50)(&puStack_24,0x4030,0);
        if ((uVar1 & 0x4030) == 0) {
          local_c = fStack_1c;
        }
        else {
          fStack_10 = fStack_1c;
        }
        fVar3 = (float10)fStack_10;
        fVar2 = (float10)local_c - fVar3;
      } while ((float10)1 < fVar2);
      return (float10)fStack_1c;
    }
    fVar2 = (float10)fStack_1c;
  }
  return fVar2;
}



void FUN_100a9060(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **local_20 [8];
  
  FUN_101a22b0();
  local_20[0] = &PTR_FUN_103c724c;
  FUN_101a26e0(param_1);
  iVar1 = *(int *)PTR_PTR_1051136c;
  uVar2 = FUN_10362b70();
  (**(code **)(iVar1 + 0x7c))(local_20,0,param_1,DAT_1054c5e4,param_2,uVar2);
  FUN_101a22e0();
  return;
}



undefined4
FUN_100a90d0(float param_1,float param_2,float param_3,int *param_4,int *param_5,float *param_6)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 auStack_c [12];
  
  if (param_6 != (float *)0x0) {
    param_1 = *param_6 + param_1;
    param_2 = param_6[1] + param_2;
    param_3 = param_6[2] + param_3;
  }
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))
                    (local_10,local_14,&param_6,local_20,&local_1c,&local_18);
  FUN_10171cf0(uVar3);
  iVar4 = FUN_1017e080(&param_1,auStack_c);
  iVar5 = FUN_10362b70();
  piVar1 = param_4;
  *param_4 = iVar5;
  iVar5 = FUN_10362b70();
  piVar2 = param_5;
  *param_5 = iVar5;
  iVar5 = FUN_10362b70();
  *piVar1 = iVar5;
  iVar5 = FUN_10362b70();
  *piVar2 = iVar5;
  *piVar1 = *piVar1 + local_1c;
  *piVar2 = *piVar2 + local_18;
  if (iVar4 == 0) {
    return 1;
  }
  *piVar1 = -0x280;
  *piVar2 = -0x280;
  return 0;
}



undefined4 __thiscall FUN_100a91d0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  piVar2 = (int *)(**(code **)(*(int *)(PTR_DAT_10503b84 + 0x10014) + 0x10))(*puVar1);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x1c))();
    if ((iVar3 != 0) &&
       ((*(uint *)(param_1 + 0xc) == 0 || ((*(uint *)(iVar3 + 200) & *(uint *)(param_1 + 0xc)) != 0)
        ))) {
      if (*(int *)(param_1 + 8) <= *(int *)(param_1 + 0x10)) {
        return 1;
      }
      *(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x10) * 4) = iVar3;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    }
  }
  return 0;
}



undefined1 *
FUN_100a9240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_5;
  local_c = param_2;
  local_10 = param_1;
  local_14 = &PTR_FUN_103ead74;
  local_4 = 0;
  (**(code **)(*DAT_1054ca34 + 0x30))(param_6,param_3,param_4,0);
  return (undefined1 *)&local_14;
}



undefined4 * __thiscall
FUN_100a92a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 unaff_ESI;
  undefined **local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_1 + 2;
  *param_1 = 0;
  local_8 = param_4;
  local_14 = &PTR_FUN_103ead74;
  local_c = 0x100;
  local_4 = 0;
  (**(code **)(*DAT_1054ca34 + 0x34))(param_5,param_2,param_3,0,&local_14);
  param_1[1] = unaff_ESI;
  return param_1;
}



void __fastcall FUN_100a9310(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    DAT_105c5e94 = piVar1;
    (**(code **)(*piVar1 + 0xe4))(0);
    (**(code **)(*DAT_1054ca0c + 200))(DAT_105c5e94);
    *param_1 = 0;
    (**(code **)(*DAT_105c5e94 + 0x178))(1,1,0);
  }
  return;
}



undefined4 * __fastcall FUN_100a9360(undefined4 *param_1)

{
  if (*(int *)(DAT_1054f38c + 0x30) == 0) {
    *param_1 = 0;
    return param_1;
  }
  *param_1 = DAT_105c5e94;
  (**(code **)(*DAT_1054ca20 + 0x1d8))(DAT_105c5e94);
  (**(code **)(*DAT_105c5e94 + 0xe4))(1);
  DAT_105c5e94 = DAT_1054ca20;
  (**(code **)(*DAT_1054ca0c + 200))(DAT_1054ca20);
  return param_1;
}



void __fastcall thunk_FUN_100a9310(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    DAT_105c5e94 = piVar1;
    (**(code **)(*piVar1 + 0xe4))(0);
    (**(code **)(*DAT_1054ca0c + 200))(DAT_105c5e94);
    *param_1 = 0;
    (**(code **)(*DAT_105c5e94 + 0x178))(1,1,0);
  }
  return;
}



undefined2 * __thiscall FUN_100a9400(int param_1,ushort param_2)

{
  if ((DAT_1054f3c0 & 1) == 0) {
    DAT_1054f3c0 = DAT_1054f3c0 | 1;
    DAT_1054f3b8 = 0xffff;
    DAT_1054f3ba = 0xffff;
    DAT_1054f3bc = 0xffff;
    DAT_1054f3be = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1054f3b8;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x3c);
}



void __thiscall FUN_100a9460(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,uVar1 * 0x3c);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar1 * 0x3c);
    *param_1 = iVar2;
  }
  return;
}



ushort * __thiscall
FUN_100a9520(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    iVar2 = (uint)uVar1 * 0x3c;
    cVar3 = (*(code *)*param_1)(param_2,iVar2 + 8 + param_1[1]);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_1054f3c0 & 1) == 0) {
        DAT_1054f3c0 = DAT_1054f3c0 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1054f3b8;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1054f3c0 & 1) == 0) {
        DAT_1054f3c0 = DAT_1054f3c0 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1054f3b8;
        uVar1 = DAT_1054f3b8;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



void __fastcall FUN_100a9630(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  ushort local_2;
  
  uVar2 = *(ushort *)(param_1 + 0x14);
  if (uVar2 == 0xffff) {
    puVar1 = (ushort *)(param_1 + 0x16);
    iVar4 = *(int *)(param_1 + 8);
    if ((int)(uint)*(ushort *)(param_1 + 0x16) < iVar4) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar4) {
        uVar2 = *puVar1 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    else {
      iVar4 = *(int *)(param_1 + 8);
      uVar2 = (0 < iVar4) - 1;
    }
    if (iVar4 <= (int)(uint)uVar2) {
      FUN_100a9460(1);
      iVar4 = *(int *)(param_1 + 8);
      if ((int)(uint)*puVar1 < iVar4) {
        puVar3 = (ushort *)FUN_101b2c00(&local_2,puVar1);
      }
      else {
        iVar4 = *(int *)(param_1 + 8);
        puVar3 = &local_2;
      }
      uVar2 = *puVar3;
      if (iVar4 <= (int)(uint)uVar2) {
        Error("CUtlRBTree overflow!\n");
      }
    }
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 0x14) =
         *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)uVar2 * 0x3c);
  }
  iVar4 = *(int *)(param_1 + 4) + 8 + (uint)uVar2 * 0x3c;
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined4 *)(iVar4 + 8) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return;
}



void __fastcall FUN_100a9770(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_1054f3c0;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1054f3b8 = 0xffff;
      DAT_1054f3ba = 0xffff;
      DAT_1054f3bc = 0xffff;
      DAT_1054f3be = 1;
      DAT_1054f3c0 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_1054f3b8;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1054f3b8 = 0xffff;
      DAT_1054f3ba = 0xffff;
      DAT_1054f3bc = 0xffff;
      DAT_1054f3be = 1;
      DAT_1054f3c0 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_1054f3b8;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
    }
  }
  return;
}



void __thiscall FUN_100a9830(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_100a9400(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_100a9400(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x3c;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_100a9400(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_100a9400(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0x3c) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_100a9400(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x3c) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_100a9400(param_2);
    psVar4 = (short *)FUN_100a9400(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_100a9400(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0x3c) = uVar1;
    }
    else {
      iVar6 = FUN_100a9400(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0x3c) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_100a9940(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_100a9400(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_100a9400(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x3c;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_100a9400(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_100a9400(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0x3c) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_100a9400(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x3c) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_100a9400(param_2);
    iVar4 = FUN_100a9400(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_100a9400(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0x3c) = uVar1;
    }
    else {
      iVar4 = FUN_100a9400(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0x3c) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0x3c) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_100a9a50(int param_1,uint param_2)

{
  ushort uVar1;
  undefined2 *puVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  short sVar6;
  ushort uVar7;
  ushort *puVar8;
  uint uVar9;
  
  if ((short)param_2 != *(short *)(param_1 + 0x10)) {
    do {
      if ((DAT_1054f3c0 & 1) == 0) {
        DAT_1054f3c0 = DAT_1054f3c0 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
      }
      sVar6 = (short)param_2;
      if (sVar6 == -1) {
        puVar2 = &DAT_1054f3b8;
      }
      else {
        puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
      }
      if ((DAT_1054f3c0 & 1) == 0) {
        DAT_1054f3c0 = DAT_1054f3c0 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
      }
      if (puVar2[2] == 0xffff) {
        puVar2 = &DAT_1054f3b8;
      }
      else {
        puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar2[2] * 0x3c);
      }
      if (puVar2[3] != 0) break;
      if ((DAT_1054f3c0 & 1) == 0) {
        DAT_1054f3c0 = DAT_1054f3c0 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
      }
      if (sVar6 == -1) {
        puVar2 = &DAT_1054f3b8;
      }
      else {
        puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
      }
      uVar1 = puVar2[2];
      uVar9 = (uint)uVar1;
      if ((DAT_1054f3c0 & 1) == 0) {
        DAT_1054f3c0 = DAT_1054f3c0 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
      }
      if (uVar1 == 0xffff) {
        puVar2 = &DAT_1054f3b8;
      }
      else {
        puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
      }
      uVar7 = puVar2[2];
      uVar5 = (uint)uVar7;
      if ((DAT_1054f3c0 & 1) == 0) {
        DAT_1054f3c0 = DAT_1054f3c0 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
      }
      if (uVar1 == 0xffff) {
        puVar2 = &DAT_1054f3b8;
      }
      else {
        puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
      }
      if ((DAT_1054f3c0 & 1) == 0) {
        DAT_1054f3c0 = DAT_1054f3c0 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
      }
      if (puVar2[2] == 0xffff) {
        puVar8 = &DAT_1054f3b8;
      }
      else {
        puVar8 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar2[2] * 0x3c);
      }
      if (*puVar8 == uVar1) {
        if ((DAT_1054f3c0 & 1) == 0) {
          DAT_1054f3c0 = DAT_1054f3c0 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
        }
        if (uVar7 == 0xffff) {
          puVar2 = &DAT_1054f3b8;
        }
        else {
          puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar7 * 0x3c);
        }
        uVar7 = puVar2[1];
        if ((DAT_1054f3c0 & 1) == 0) {
          DAT_1054f3c0 = DAT_1054f3c0 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
        }
        if (uVar7 == 0xffff) {
          puVar2 = &DAT_1054f3b8;
        }
        else {
          puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar7 * 0x3c);
        }
        if (puVar2[3] == 0) {
LAB_100a9e74:
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x3c) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar7 * 0x3c) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar5 * 0x3c) = 0;
          param_2 = uVar5;
        }
        else {
          if ((DAT_1054f3c0 & 1) == 0) {
            DAT_1054f3c0 = DAT_1054f3c0 | 1;
            DAT_1054f3b8 = 0xffff;
            DAT_1054f3ba = 0xffff;
            DAT_1054f3bc = 0xffff;
            DAT_1054f3be = 1;
          }
          if (sVar6 == -1) {
            puVar2 = &DAT_1054f3b8;
          }
          else {
            puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
          }
          if ((DAT_1054f3c0 & 1) == 0) {
            DAT_1054f3c0 = DAT_1054f3c0 | 1;
            DAT_1054f3b8 = 0xffff;
            DAT_1054f3ba = 0xffff;
            DAT_1054f3bc = 0xffff;
            DAT_1054f3be = 1;
          }
          if (puVar2[2] == 0xffff) {
            puVar2 = &DAT_1054f3b8;
          }
          else {
            puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar2[2] * 0x3c);
          }
          if (puVar2[1] == sVar6) {
            param_2 = (uint)uVar1;
            FUN_100a9830(uVar9);
            iVar3 = FUN_100a9400(uVar9);
            uVar9 = (uint)*(ushort *)(iVar3 + 4);
            iVar3 = FUN_100a9400(uVar9);
            uVar5 = (uint)*(ushort *)(iVar3 + 4);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x3c) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar5 * 0x3c) = 0;
          FUN_100a9940(uVar5);
        }
      }
      else {
        if ((DAT_1054f3c0 & 1) == 0) {
          DAT_1054f3c0 = DAT_1054f3c0 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
        }
        if (uVar7 == 0xffff) {
          puVar8 = &DAT_1054f3b8;
        }
        else {
          puVar8 = (ushort *)(*(int *)(param_1 + 4) + uVar5 * 0x3c);
        }
        uVar7 = *puVar8;
        if ((DAT_1054f3c0 & 1) == 0) {
          DAT_1054f3c0 = DAT_1054f3c0 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
        }
        if (uVar7 == 0xffff) {
          puVar2 = &DAT_1054f3b8;
        }
        else {
          puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar7 * 0x3c);
        }
        if (puVar2[3] == 0) goto LAB_100a9e74;
        if ((DAT_1054f3c0 & 1) == 0) {
          DAT_1054f3c0 = DAT_1054f3c0 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
        }
        if (sVar6 == -1) {
          puVar2 = &DAT_1054f3b8;
        }
        else {
          puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
        }
        if ((DAT_1054f3c0 & 1) == 0) {
          DAT_1054f3c0 = DAT_1054f3c0 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
        }
        if (puVar2[2] == 0xffff) {
          psVar4 = &DAT_1054f3b8;
        }
        else {
          psVar4 = (short *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar2[2] * 0x3c);
        }
        if (*psVar4 == sVar6) {
          param_2 = (uint)uVar1;
          FUN_100a9940(uVar9);
          iVar3 = FUN_100a9400(uVar9);
          uVar9 = (uint)*(ushort *)(iVar3 + 4);
          iVar3 = FUN_100a9400(uVar9);
          uVar5 = (uint)*(ushort *)(iVar3 + 4);
        }
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x3c) = 1;
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar5 * 0x3c) = 0;
        FUN_100a9830(uVar5);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0x3c) = 1;
  return;
}



ushort __thiscall FUN_100a9fe0(undefined4 *param_1,undefined4 param_2)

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
    iVar1 = (uint)uVar4 * 0x3c;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 8 + iVar1,param_2);
      if (cVar2 == '\0') {
        return uVar4;
      }
      if ((DAT_1054f3c0 & 1) == 0) {
        DAT_1054f3c0 = DAT_1054f3c0 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_1054f3b8;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_1054f3c0 & 1) == 0) {
        DAT_1054f3c0 = DAT_1054f3c0 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_1054f3b8;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_100aa0f0(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort *puVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar3 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar3 != 0xffff) {
      if ((((int)(uint)uVar3 < *(int *)(param_1 + 8)) && (uVar3 <= uVar1)) &&
         (puVar4 = (ushort *)FUN_100a9400(uVar3), *puVar4 != uVar3)) {
        iVar2 = (uint)uVar3 * 0x3c;
        *(undefined2 *)(iVar2 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar2 + *(int *)(param_1 + 4)) = uVar3;
        *(ushort *)(param_1 + 0x14) = uVar3;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar3 == uVar1) break;
      if ((int)(uint)(ushort)(uVar3 + 1) < *(int *)(param_1 + 8)) {
        uVar3 = uVar3 + 1;
      }
      else {
        uVar3 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __thiscall FUN_100aa1d0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_100a9400(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_100a9400(param_2);
    uVar5 = DAT_1054f3c0;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
        DAT_1054f3c0 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_1054f3b8;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
        DAT_1054f3c0 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1054f3b8;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x3c);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
        DAT_1054f3c0 = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 0x3c;
    }
  }
  else {
    iVar2 = FUN_100a9400(param_2);
    uVar5 = DAT_1054f3c0;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
        DAT_1054f3c0 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_1054f3b8;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
        DAT_1054f3c0 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_1054f3b8;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
      }
    }
  }
  return;
}



void __thiscall FUN_100aa3b0(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_100a9a50(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0x3c) = uVar2;
    FUN_100a9a50(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0x3c) = uVar2;
  FUN_100a9a50(param_2);
  return;
}



void __thiscall FUN_100aa430(int param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  short sVar5;
  short *psVar6;
  uint uVar7;
  undefined2 *puVar8;
  short sVar9;
  uint uVar10;
  
  if ((short)param_2 != *(short *)(param_1 + 0x10)) {
    uVar3 = DAT_1054f3c0;
    do {
      sVar9 = (short)param_2;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
        DAT_1054f3c0 = uVar3;
      }
      if (sVar9 == -1) {
        puVar8 = &DAT_1054f3b8;
      }
      else {
        puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
      }
      if (puVar8[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
        DAT_1054f3c0 = uVar3;
      }
      if (sVar9 == -1) {
        puVar8 = &DAT_1054f3b8;
      }
      else {
        puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
      }
      uVar1 = puVar8[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1054f3b8 = 0xffff;
        DAT_1054f3ba = 0xffff;
        DAT_1054f3bc = 0xffff;
        DAT_1054f3be = 1;
        DAT_1054f3c0 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar6 = &DAT_1054f3b8;
      }
      else {
        psVar6 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
      }
      if (sVar9 == *psVar6) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
          DAT_1054f3c0 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar8 = &DAT_1054f3b8;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
        }
        uVar2 = puVar8[1];
        uVar7 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
          DAT_1054f3c0 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar8 = &DAT_1054f3b8;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x3c);
        }
        if (puVar8[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x3c) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x3c) = 0;
          FUN_100a9830(uVar10);
          if ((DAT_1054f3c0 & 1) == 0) {
            DAT_1054f3c0 = DAT_1054f3c0 | 1;
            DAT_1054f3b8 = 0xffff;
            DAT_1054f3ba = 0xffff;
            DAT_1054f3bc = 0xffff;
            DAT_1054f3be = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_1054f3b8;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_1054f3c0 & 1) == 0) {
            DAT_1054f3c0 = DAT_1054f3c0 | 1;
            DAT_1054f3b8 = 0xffff;
            DAT_1054f3ba = 0xffff;
            DAT_1054f3bc = 0xffff;
            DAT_1054f3be = 1;
          }
          if (uVar1 == 0xffff) {
            puVar8 = &DAT_1054f3b8;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
          }
          uVar7 = (uint)(ushort)puVar8[1];
          uVar3 = DAT_1054f3c0;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
          DAT_1054f3c0 = uVar3;
        }
        sVar5 = (short)uVar7;
        if (sVar5 == -1) {
          puVar4 = &DAT_1054f3b8;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
          DAT_1054f3c0 = uVar3;
        }
        if (*puVar4 == 0xffff) {
          puVar8 = &DAT_1054f3b8;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 0x3c);
        }
        if (puVar8[3] != 1) {
LAB_100aa7d1:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054f3b8 = 0xffff;
            DAT_1054f3ba = 0xffff;
            DAT_1054f3bc = 0xffff;
            DAT_1054f3be = 1;
            DAT_1054f3c0 = uVar3;
          }
          if (sVar5 == -1) {
            puVar8 = &DAT_1054f3b8;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054f3b8 = 0xffff;
            DAT_1054f3ba = 0xffff;
            DAT_1054f3bc = 0xffff;
            DAT_1054f3be = 1;
            DAT_1054f3c0 = uVar3;
          }
          if (puVar8[1] == 0xffff) {
            puVar8 = &DAT_1054f3b8;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 0x3c);
          }
          if (puVar8[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_1054f3c0 = uVar3 | 1;
              DAT_1054f3b8 = 0xffff;
              DAT_1054f3ba = 0xffff;
              DAT_1054f3bc = 0xffff;
              DAT_1054f3be = 1;
            }
            if (sVar5 == -1) {
              puVar4 = &DAT_1054f3b8;
            }
            else {
              puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
            }
            *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*puVar4 * 0x3c) = 1;
            *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x3c) = 0;
            FUN_100a9940(uVar7);
            if ((DAT_1054f3c0 & 1) == 0) {
              DAT_1054f3c0 = DAT_1054f3c0 | 1;
              DAT_1054f3b8 = 0xffff;
              DAT_1054f3ba = 0xffff;
              DAT_1054f3bc = 0xffff;
              DAT_1054f3be = 1;
            }
            if (sVar9 == -1) {
              puVar8 = &DAT_1054f3b8;
            }
            else {
              puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
            }
            uVar1 = puVar8[2];
            uVar10 = (uint)uVar1;
            if ((DAT_1054f3c0 & 1) == 0) {
              DAT_1054f3c0 = DAT_1054f3c0 | 1;
              DAT_1054f3b8 = 0xffff;
              DAT_1054f3ba = 0xffff;
              DAT_1054f3bc = 0xffff;
              DAT_1054f3be = 1;
            }
            if (uVar1 == 0xffff) {
              puVar8 = &DAT_1054f3b8;
            }
            else {
              puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
            }
            uVar7 = (uint)(ushort)puVar8[1];
            uVar3 = DAT_1054f3c0;
          }
          if ((uVar3 & 1) == 0) {
            DAT_1054f3c0 = uVar3 | 1;
            DAT_1054f3b8 = 0xffff;
            DAT_1054f3ba = 0xffff;
            DAT_1054f3bc = 0xffff;
            DAT_1054f3be = 1;
          }
          if ((short)uVar10 == -1) {
            puVar8 = &DAT_1054f3b8;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar10 * 0x3c);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x3c) = puVar8[3];
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar10 * 0x3c) = 1;
          if ((DAT_1054f3c0 & 1) == 0) {
            DAT_1054f3c0 = DAT_1054f3c0 | 1;
            DAT_1054f3b8 = 0xffff;
            DAT_1054f3ba = 0xffff;
            DAT_1054f3bc = 0xffff;
            DAT_1054f3be = 1;
          }
          if ((short)uVar7 == -1) {
            puVar8 = &DAT_1054f3b8;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)(ushort)puVar8[1] * 0x3c) = 1;
          FUN_100a9830(uVar10);
          goto LAB_100aaf78;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
          DAT_1054f3c0 = uVar3;
        }
        if (sVar5 == -1) {
          puVar8 = &DAT_1054f3b8;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
          DAT_1054f3c0 = uVar3;
        }
        if (puVar8[1] == 0xffff) {
          puVar8 = &DAT_1054f3b8;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 0x3c);
        }
        if (puVar8[3] != 1) goto LAB_100aa7d1;
LAB_100aacdd:
        if ((short)uVar7 != -1) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x3c) = 0;
          uVar3 = DAT_1054f3c0;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
          DAT_1054f3c0 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_1054f3b8;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
        }
        uVar2 = *puVar4;
        uVar7 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
          DAT_1054f3c0 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar8 = &DAT_1054f3b8;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x3c);
        }
        if (puVar8[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x3c) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x3c) = 0;
          FUN_100a9940(uVar10);
          if ((DAT_1054f3c0 & 1) == 0) {
            DAT_1054f3c0 = DAT_1054f3c0 | 1;
            DAT_1054f3b8 = 0xffff;
            DAT_1054f3ba = 0xffff;
            DAT_1054f3bc = 0xffff;
            DAT_1054f3be = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_1054f3b8;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_1054f3c0 & 1) == 0) {
            DAT_1054f3c0 = DAT_1054f3c0 | 1;
            DAT_1054f3b8 = 0xffff;
            DAT_1054f3ba = 0xffff;
            DAT_1054f3bc = 0xffff;
            DAT_1054f3be = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_1054f3b8;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
          }
          uVar7 = (uint)*puVar4;
          uVar3 = DAT_1054f3c0;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
          DAT_1054f3c0 = uVar3;
        }
        sVar5 = (short)uVar7;
        if (sVar5 == -1) {
          puVar8 = &DAT_1054f3b8;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
          DAT_1054f3c0 = uVar3;
        }
        if (puVar8[1] == 0xffff) {
          puVar8 = &DAT_1054f3b8;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 0x3c);
        }
        if (puVar8[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054f3b8 = 0xffff;
            DAT_1054f3ba = 0xffff;
            DAT_1054f3bc = 0xffff;
            DAT_1054f3be = 1;
            DAT_1054f3c0 = uVar3;
          }
          if (sVar5 == -1) {
            puVar4 = &DAT_1054f3b8;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054f3b8 = 0xffff;
            DAT_1054f3ba = 0xffff;
            DAT_1054f3bc = 0xffff;
            DAT_1054f3be = 1;
            DAT_1054f3c0 = uVar3;
          }
          if (*puVar4 == 0xffff) {
            puVar8 = &DAT_1054f3b8;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 0x3c);
          }
          if (puVar8[3] == 1) goto LAB_100aacdd;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
          DAT_1054f3c0 = uVar3;
        }
        if (sVar5 == -1) {
          puVar4 = &DAT_1054f3b8;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
          DAT_1054f3c0 = uVar3;
        }
        if (*puVar4 == 0xffff) {
          puVar8 = &DAT_1054f3b8;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 0x3c);
        }
        if (puVar8[3] == 1) {
          if ((uVar3 & 1) == 0) {
            DAT_1054f3c0 = uVar3 | 1;
            DAT_1054f3b8 = 0xffff;
            DAT_1054f3ba = 0xffff;
            DAT_1054f3bc = 0xffff;
            DAT_1054f3be = 1;
          }
          if (sVar5 == -1) {
            puVar8 = &DAT_1054f3b8;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)(ushort)puVar8[1] * 0x3c) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x3c) = 0;
          FUN_100a9830(uVar7);
          if ((DAT_1054f3c0 & 1) == 0) {
            DAT_1054f3c0 = DAT_1054f3c0 | 1;
            DAT_1054f3b8 = 0xffff;
            DAT_1054f3ba = 0xffff;
            DAT_1054f3bc = 0xffff;
            DAT_1054f3be = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_1054f3b8;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_1054f3c0 & 1) == 0) {
            DAT_1054f3c0 = DAT_1054f3c0 | 1;
            DAT_1054f3b8 = 0xffff;
            DAT_1054f3ba = 0xffff;
            DAT_1054f3bc = 0xffff;
            DAT_1054f3be = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_1054f3b8;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
          }
          uVar7 = (uint)*puVar4;
          uVar3 = DAT_1054f3c0;
        }
        if ((uVar3 & 1) == 0) {
          DAT_1054f3c0 = uVar3 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
        }
        if ((short)uVar10 == -1) {
          puVar8 = &DAT_1054f3b8;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar10 * 0x3c);
        }
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x3c) = puVar8[3];
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar10 * 0x3c) = 1;
        if ((DAT_1054f3c0 & 1) == 0) {
          DAT_1054f3c0 = DAT_1054f3c0 | 1;
          DAT_1054f3b8 = 0xffff;
          DAT_1054f3ba = 0xffff;
          DAT_1054f3bc = 0xffff;
          DAT_1054f3be = 1;
        }
        if ((short)uVar7 == -1) {
          puVar4 = &DAT_1054f3b8;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
        }
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*puVar4 * 0x3c) = 1;
        FUN_100a9940(uVar10);
LAB_100aaf78:
        uVar3 = DAT_1054f3c0;
        param_2 = (uint)*(ushort *)(param_1 + 0x10);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (param_2 & 0xffff) * 0x3c) = 1;
  return;
}



void __thiscall FUN_100ab080(int param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  undefined2 *puVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  
  uVar3 = param_2;
  sVar9 = (short)param_2;
  if (sVar9 != -1) {
    psVar4 = (short *)FUN_100a9400(param_2);
    if ((*psVar4 == -1) || (iVar5 = FUN_100a9400(param_2), *(short *)(iVar5 + 2) == -1)) {
      uVar11 = param_2 & 0xffff;
    }
    else {
      iVar5 = FUN_100a9400(param_2);
      uVar11 = (uint)*(ushort *)(iVar5 + 2);
      psVar4 = (short *)FUN_100a9400(uVar11);
      if (*psVar4 != -1) {
        do {
          puVar6 = (ushort *)FUN_100a9400(uVar11);
          uVar11 = (uint)*puVar6;
          psVar4 = (short *)FUN_100a9400(uVar11);
        } while (*psVar4 != -1);
      }
    }
    psVar4 = (short *)FUN_100a9400(uVar11);
    if (*psVar4 == -1) {
      iVar5 = FUN_100a9400(uVar11);
      uVar1 = *(ushort *)(iVar5 + 2);
    }
    else {
      puVar6 = (ushort *)FUN_100a9400(uVar11);
      uVar1 = *puVar6;
    }
    param_2 = (uint)uVar1;
    if (uVar1 != 0xffff) {
      iVar5 = FUN_100a9400(uVar11);
      *(undefined2 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x3c) = *(undefined2 *)(iVar5 + 4);
    }
    sVar10 = (short)uVar11;
    if (sVar10 == *(short *)(param_1 + 0x10)) {
      *(ushort *)(param_1 + 0x10) = uVar1;
    }
    else {
      iVar5 = FUN_100a9400(uVar11);
      psVar4 = (short *)FUN_100a9400(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar10) {
        iVar5 = FUN_100a9400(uVar11);
        *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar5 + 4) * 0x3c) = uVar1;
      }
      else {
        iVar5 = FUN_100a9400(uVar11);
        *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar5 + 4) * 0x3c) = uVar1;
      }
    }
    iVar5 = FUN_100a9400(uVar11);
    sVar2 = *(short *)(iVar5 + 6);
    if (sVar10 != sVar9) {
      iVar7 = FUN_100a9400(uVar3);
      iVar5 = uVar11 * 0x3c;
      *(undefined2 *)(iVar5 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar7 + 4);
      iVar7 = FUN_100a9400(uVar3);
      *(undefined2 *)(iVar5 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar7 + 2);
      puVar8 = (undefined2 *)FUN_100a9400(uVar3);
      *(undefined2 *)(iVar5 + *(int *)(param_1 + 4)) = *puVar8;
      if (sVar9 == *(short *)(param_1 + 0x10)) {
        *(short *)(param_1 + 0x10) = sVar10;
      }
      else {
        iVar7 = FUN_100a9400(uVar3);
        psVar4 = (short *)FUN_100a9400(*(undefined2 *)(iVar7 + 4));
        if (*psVar4 == sVar9) {
          iVar7 = FUN_100a9400(uVar3);
          *(short *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar7 + 4) * 0x3c) = sVar10;
        }
        else {
          iVar7 = FUN_100a9400(uVar3);
          *(short *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar7 + 4) * 0x3c) = sVar10;
        }
      }
      psVar4 = (short *)FUN_100a9400(uVar11);
      if (*psVar4 != -1) {
        puVar6 = (ushort *)FUN_100a9400(uVar11);
        *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar6 * 0x3c) = sVar10;
      }
      iVar7 = FUN_100a9400(uVar11);
      if (*(short *)(iVar7 + 2) != -1) {
        iVar7 = FUN_100a9400(uVar11);
        *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar7 + 2) * 0x3c) = sVar10;
      }
      iVar7 = FUN_100a9400(uVar3);
      *(undefined2 *)(iVar5 + 6 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar7 + 6);
    }
    if ((uVar1 != 0xffff) && (sVar2 == 1)) {
      FUN_100aa430(param_2);
    }
  }
  return;
}



void __fastcall FUN_100ab300(int param_1)

{
  FUN_100aa0f0();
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



undefined4 __thiscall FUN_100ab360(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar4 = param_2;
  local_4 = param_1;
  FUN_100a9520(param_2,&local_4,&param_2);
  uVar2 = FUN_100a9630();
  FUN_100aa3b0((uint)uVar2,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar2 * 0x3c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar4;
    iVar3 = 0xc;
    puVar5 = puVar1;
    while( true ) {
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      *puVar5 = *puVar4;
    }
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar2);
}



void __fastcall FUN_100ab3d0(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_100a9770(); uVar1 != 0xffff; uVar1 = FUN_100aa1d0((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar1 * 0x3c));
  }
  FUN_100aa0f0();
  return;
}



void __thiscall FUN_100ab4b0(int param_1,uint param_2)

{
  int iVar1;
  short sVar2;
  
  iVar1 = (param_2 & 0xffff) * 0x3c;
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1));
  sVar2 = (short)param_2;
  if (sVar2 != -1) {
    FUN_100ab080(param_2);
    *(short *)(iVar1 + *(int *)(param_1 + 4)) = sVar2;
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar1) = *(undefined2 *)(param_1 + 0x14);
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
    *(short *)(param_1 + 0x14) = sVar2;
  }
  return;
}



undefined4 * __thiscall FUN_100ab510(undefined4 *param_1,byte param_2)

{
  FUN_100ab3d0();
  FUN_100ab300();
  *param_1 = &PTR_LAB_103ead88;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100ab550(int *param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 unaff_retaddr;
  int aiStack_60 [10];
  int aiStack_38 [3];
  undefined1 uStack_2c;
  
  iVar2 = (**(code **)(*param_1 + 8))(param_3);
  if (iVar2 != 0) {
    iVar2 = FUN_102da390(unaff_retaddr,iVar2);
    if (iVar2 == 0) {
      return;
    }
    if (param_3 == 0) {
      uVar1 = 0xffff;
    }
    else {
      uStack_2c = 0;
      aiStack_38[1] = 0;
      aiStack_38[2] = 0xffffffff;
      aiStack_38[0] = param_3;
      uVar1 = FUN_100a9fe0(aiStack_38);
    }
    FUN_100ab4b0(uVar1);
  }
  aiStack_60[0]._0_1_ = 0;
  FUN_102db010(aiStack_60,unaff_retaddr,0x28);
  aiStack_38[0] = FUN_10004bd0(param_3);
  piVar4 = aiStack_38;
  piVar3 = aiStack_60 + -2;
  for (iVar2 = 0xc; piVar4 = piVar4 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
  }
  FUN_100ab360(aiStack_38);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_100ab620(void)

{
  if ((_DAT_1054f418 & 1) == 0) {
    _DAT_1054f418 = _DAT_1054f418 | 1;
    _DAT_1054f3f8 = &PTR_FUN_103eada0;
    _DAT_1054f400 = 0;
    _DAT_1054f404 = 0;
    _DAT_1054f408 = 0;
    _DAT_1054f40c = 0xffff;
    _DAT_1054f40e = 0;
    _DAT_1054f410 = 0xffff;
    _DAT_1054f412 = 0xffff;
    _DAT_1054f414 = 0;
    _DAT_1054f3fc = &LAB_10004c90;
    _atexit((_func_4879 *)&LAB_103a93e0);
  }
  return &DAT_1054f3f8;
}



void FUN_100ab690(undefined4 *param_1)

{
  DAT_1054f438 = *param_1;
  return;
}



void FUN_100ab6a0(undefined4 *param_1)

{
  *param_1 = DAT_1054f438;
  return;
}



void __fastcall FUN_100ab6d0(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  if (*(short *)((int)param_1 + 0x16) != -1) {
    uVar3 = *(ushort *)(param_1 + 3);
    while (uVar3 != 0xffff) {
      iVar1 = *param_1 + (uint)uVar3 * 0x14;
      uVar2 = *(ushort *)(iVar1 + 0x12);
      *(ushort *)(iVar1 + 0x10) = uVar3;
      if (uVar2 == 0xffff) {
        uVar3 = *(ushort *)(param_1 + 4);
      }
      else {
        uVar3 = uVar2;
      }
      *(ushort *)(iVar1 + 0x12) = uVar3;
      uVar3 = uVar2;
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



void __thiscall FUN_100ab740(int *param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)param_2;
  if (((int)uVar5 < param_1[1]) && (param_2 <= *(ushort *)((int)param_1 + 0x16))) {
    iVar4 = *param_1;
    iVar1 = iVar4 + uVar5 * 0x14;
    if (*(ushort *)(iVar4 + 0x10 + uVar5 * 0x14) != param_2) {
      uVar2 = *(ushort *)(iVar1 + 0x12);
      uVar3 = *(ushort *)(iVar1 + 0x10);
      if (uVar3 == 0xffff) {
        *(ushort *)(param_1 + 3) = uVar2;
      }
      else {
        *(ushort *)(iVar4 + 0x12 + (uint)uVar3 * 0x14) = uVar2;
      }
      if (uVar2 != 0xffff) {
        *(ushort *)(*param_1 + 0x10 + (uint)uVar2 * 0x14) = uVar3;
        *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
        *(ushort *)(iVar1 + 0x12) = param_2;
        *(ushort *)(iVar1 + 0x10) = param_2;
        return;
      }
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      *(ushort *)((int)param_1 + 0xe) = uVar3;
      *(ushort *)(iVar1 + 0x12) = param_2;
      *(ushort *)(iVar1 + 0x10) = param_2;
    }
  }
  return;
}



void __thiscall FUN_100ab7e0(int param_1,undefined4 *param_2,char param_3,int *param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_2[3] != *(int *)(param_1 + 0x48)) {
    if (((float)param_2[1] == -1293.0) || ((float)param_2[1] <= *(float *)(PTR_DAT_10503500 + 0xc)))
    {
      bVar1 = true;
    }
    else {
      bVar1 = false;
      if (param_3 == '\0') {
        return;
      }
    }
    iVar2 = FUN_100ac9d0(*param_2);
    if ((iVar2 != 0) && (iVar2 = FUN_1001a1d0(), iVar2 != 0)) {
      iVar3 = (**(code **)(*(int *)(iVar2 + 0xc) + 8))();
      if (iVar3 != 0xffff) {
        uVar4 = (**(code **)(*(int *)(iVar2 + 0xc) + 8))();
        FUN_100ab7e0(*(int *)(param_1 + 4) + (uVar4 & 0xffff) * 0x14,1,param_4,param_5);
      }
    }
    if (bVar1) {
      param_2[3] = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 **)(param_5 + *param_4 * 4) = param_2;
      *param_4 = *param_4 + 1;
    }
  }
  return;
}



void __fastcall FUN_100ab8c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar5 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + iVar5 * 4);
      if (iVar2 != -1) {
        iVar3 = FUN_100ac9d0(iVar2);
        if (iVar3 != 0) {
          FUN_10046820(0);
        }
        piVar4 = (int *)FUN_100aca00(iVar2);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x10))();
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}



int __thiscall FUN_100ab930(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102b4b20((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 0xc;
    FUN_102dafa0(iVar1 + 0xc,iVar1,iVar3 * 0xc);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0xffffffff;
  }
  return param_2;
}



uint __thiscall FUN_100ab9a0(int *param_1,char param_2)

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
      FUN_10121620(1);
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
        if (DAT_1054f440 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_1054f440 = DAT_1054f440 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_1054f43c < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_1054f43c = DAT_1054f43c + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 0x12 + (uint)uVar2 * 0x14);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 0x14;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 0x12 + *param_1) = uVar2;
    *(ushort *)(iVar6 + 0x10 + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 0x12 + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 0x10 + *param_1) = 0xffff;
  return uVar4;
}



void __fastcall FUN_100abb50(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_LAB_103eadc4;
  FUN_100918b0();
  FUN_100918b0();
  FUN_100ab6d0();
  if (-1 < (int)param_1[3]) {
    iVar1 = param_1[1];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[1] = 0;
    }
    param_1[2] = 0;
  }
  FUN_1010d3e0();
  return;
}



undefined4 __thiscall FUN_100abbb0(undefined4 param_1,byte param_2)

{
  FUN_100abb50();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100abbd0(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 != 0xffff) {
    if (*(char *)(param_1 + 0x4c) != '\0') {
      piVar2 = (int *)(param_1 + 0x34);
      iVar1 = FUN_100ab930(*(undefined4 *)(param_1 + 0x40));
      iVar1 = iVar1 * 0xc;
      *(undefined4 *)(iVar1 + *piVar2) = 0xffffffff;
      *(uint *)(*piVar2 + 4 + iVar1) = param_2;
      *(undefined4 *)(*piVar2 + 8 + iVar1) = 0xbf800000;
      return;
    }
    iVar1 = (param_2 & 0xffff) * 0x14;
    piVar2 = (int *)FUN_100aca00(*(undefined4 *)(iVar1 + *(int *)(param_1 + 4)));
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(0xffff);
    }
    FUN_100ab740(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 0x12 + iVar1) = *(undefined2 *)(param_1 + 0x14);
    *(short *)(param_1 + 0x14) = (short)param_2;
  }
  return;
}



void FUN_100abc80(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_100aca00(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 8))();
    if (iVar2 != 0xffff) {
      FUN_100abbd0(iVar2);
    }
  }
  return;
}



void FUN_100abcc0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_100aca00(*param_1);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_100aca00(*param_1);
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 8))();
      if (iVar2 != 0xffff) {
        FUN_100abbd0(iVar2);
        return;
      }
    }
  }
  else {
    if ((float)param_1[1] != -1293.0) {
      if ((float)param_1[1] == 3.4028235e+38) {
        FUN_100abc80(*param_1);
        param_1[2] = param_2;
        return;
      }
      param_1[1] = 0x7f7fffff;
    }
    (**(code **)(*piVar1 + 4))();
    param_1[2] = param_2;
  }
  return;
}



ushort __fastcall FUN_100abd70(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_100ab9a0(0);
  if (uVar2 == 0xffff) {
    return 0xffff;
  }
  FUN_100ab740(uVar2);
  iVar3 = *param_1 + (uint)uVar2 * 0x14;
  *(undefined2 *)(iVar3 + 0x12) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar3 + 0x10) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar2;
  if (uVar1 == 0xffff) {
    *(ushort *)(param_1 + 3) = uVar2;
  }
  else {
    *(ushort *)(*param_1 + 0x12 + (uint)uVar1 * 0x14) = uVar2;
  }
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  puVar4 = (undefined4 *)(*param_1 + (uint)uVar2 * 0x14);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0xffffffff;
  }
  return uVar2;
}



void __thiscall FUN_100abdf0(int param_1,uint param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 != 0xffff) {
    if (*(char *)(param_1 + 0x4c) != '\0') {
      piVar1 = (int *)(param_1 + 0x34);
      iVar2 = FUN_100ab930(*(undefined4 *)(param_1 + 0x40));
      iVar2 = iVar2 * 0xc;
      *(undefined4 *)(iVar2 + *piVar1) = 0xffffffff;
      *(uint *)(*piVar1 + 4 + iVar2) = param_2;
      *(float *)(*piVar1 + 8 + iVar2) = param_3;
      return;
    }
    if (param_3 == -1.0) {
      FUN_100abbd0(param_2);
      return;
    }
    *(float *)(*(int *)(param_1 + 4) + 4 + (param_2 & 0xffff) * 0x14) = param_3;
  }
  return;
}



void __thiscall FUN_100abe70(int param_1,undefined4 param_2,float param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  if (param_3 == -1.0) {
    piVar2 = (int *)FUN_100aca00(param_2);
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 8))();
      if (iVar3 != 0xffff) {
        FUN_100abbd0(iVar3);
        return;
      }
    }
  }
  else {
    piVar2 = (int *)FUN_100aca00(param_2);
    if (piVar2 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar2 + 8))();
      if (*(char *)(param_1 + 0x4c) != '\0') {
        piVar2 = (int *)(param_1 + 0x34);
        iVar3 = FUN_100ab930(*(undefined4 *)(param_1 + 0x40));
        iVar3 = iVar3 * 0xc;
        *(undefined4 *)(iVar3 + *piVar2) = param_2;
        *(uint *)(iVar3 + 4 + *piVar2) = uVar4;
        *(float *)(iVar3 + 8 + *piVar2) = param_3;
        return;
      }
      if (uVar4 == 0xffff) {
        uVar4 = FUN_100abd70();
        uVar4 = uVar4 & 0xffff;
        (**(code **)(*piVar2 + 0xc))(uVar4);
        puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 0x14);
        *puVar1 = param_2;
        puVar1[3] = 0xffffffff;
        puVar1[2] = 0;
      }
      *(float *)(*(int *)(param_1 + 4) + 4 + (uVar4 & 0xffff) * 0x14) = param_3;
    }
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __fastcall FUN_100abf80(undefined *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined *extraout_ECX;
  uint uVar11;
  uint *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  bool bVar20;
  undefined1 auStack_b0 [128];
  uint local_24;
  int local_20;
  uint local_1c;
  int iStack_18;
  uint *local_14;
  uint *local_10;
  undefined *local_c;
  int local_8;
  
  if (*(ushort *)(param_1 + 0x16) != 0) {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    iVar6 = -((uint)*(ushort *)(param_1 + 0x16) * 4 + 0xf & 0xfffffff0);
    puVar17 = auStack_b0 + iVar6 + 0x80;
    local_c = auStack_b0 + iVar6 + 0x80;
    uVar5 = *(ushort *)(param_1 + 0x10);
    local_8 = 0;
    puVar10 = param_1;
    while (uVar5 != 0xffff) {
      puVar12 = (uint *)((uint)uVar5 * 0x14);
      puVar19 = (undefined4 *)(*(int *)(param_1 + 4) + (int)puVar12);
      local_10 = puVar12;
      if ((*(int *)(*(int *)(param_1 + 4) + 0xc + (int)puVar12) != *(int *)(param_1 + 0x48)) &&
         (((float)puVar19[1] == -1293.0 ||
          (puVar10 = PTR_DAT_10503500, (float)puVar19[1] <= *(float *)(PTR_DAT_10503500 + 0xc))))) {
        uVar9 = *puVar19;
        *(undefined **)(puVar17 + -4) = puVar10;
        *(undefined4 *)(puVar17 + -4) = uVar9;
        *(undefined4 *)(puVar17 + -8) = 0x100ac01a;
        iVar6 = FUN_100ac9d0();
        if (((iVar6 != 0) &&
            (((uVar8 = *(uint *)(iVar6 + 0x1dc), uVar8 != 0xffffffff &&
              (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar8 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0
              )) && (piVar1[1] == uVar8 >> 0xc)))) && (iVar6 = *piVar1, iVar6 != 0)) {
          pcVar2 = *(code **)(*(int *)(iVar6 + 0xc) + 8);
          puVar13 = (undefined4 *)(puVar17 + -4);
          puVar17 = puVar17 + -4;
          *puVar13 = 0x100ac05d;
          iVar7 = (*pcVar2)();
          if (iVar7 != 0xffff) {
            pcVar2 = *(code **)(*(int *)(iVar6 + 0xc) + 8);
            puVar14 = (undefined4 *)(puVar17 + -4);
            puVar17 = puVar17 + -4;
            *puVar14 = 0x100ac06d;
            uVar8 = (*pcVar2)();
            iVar6 = *(int *)(param_1 + 4);
            *(undefined **)(puVar17 + -4) = local_c;
            *(int **)(puVar17 + -8) = &local_8;
            *(undefined4 *)(puVar17 + -0xc) = 1;
            *(uint *)(puVar17 + -0x10) = iVar6 + (uVar8 & 0xffff) * 0x14;
            *(undefined4 *)(puVar17 + -0x14) = 0x100ac08b;
            FUN_100ab7e0();
          }
          puVar12 = local_10;
        }
        puVar19[3] = *(undefined4 *)(param_1 + 0x48);
        *(undefined4 **)(local_c + local_8 * 4) = puVar19;
        local_8 = local_8 + 1;
        puVar10 = local_c;
      }
      uVar5 = *(ushort *)(*(int *)(param_1 + 4) + 0x12 + (int)puVar12);
    }
    param_1[0x4c] = 1;
    iVar6 = 0;
    if (*(int *)(DAT_1054f464 + 0x30) == 0) {
      if (0 < local_8) {
        do {
          uVar9 = *(undefined4 *)(local_c + iVar6 * 4);
          *(undefined **)(puVar17 + -4) = puVar10;
          *(undefined4 *)(puVar17 + -4) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
          *(undefined4 *)(puVar17 + -8) = uVar9;
          *(undefined4 *)(puVar17 + -0xc) = 0x100ac0e7;
          FUN_100abcc0();
          iVar6 = iVar6 + 1;
          puVar10 = extraout_ECX;
        } while (iVar6 < local_8);
      }
    }
    else {
      local_1c = 0;
      iStack_18 = 0;
      if (0 < local_8) {
        local_10 = &local_1c;
        local_14 = &local_24;
        do {
          puVar12 = local_10;
          uVar4 = rdtsc();
          *local_10 = (uint)uVar4;
          puVar12[1] = (uint)((ulonglong)uVar4 >> 0x20);
          puVar10 = local_c;
          uVar9 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
          *(uint **)(puVar17 + -4) = puVar12;
          uVar3 = *(undefined4 *)(puVar10 + iVar6 * 4);
          *(undefined4 *)(puVar17 + -4) = uVar9;
          *(undefined4 *)(puVar17 + -8) = uVar3;
          *(undefined4 *)(puVar17 + -0xc) = 0x100ac13c;
          FUN_100abcc0();
          puVar12 = local_14;
          local_24 = 0;
          local_20 = 0;
          uVar4 = rdtsc();
          *local_14 = (uint)uVar4;
          puVar12[1] = (uint)((ulonglong)uVar4 >> 0x20);
          bVar20 = local_24 < local_1c;
          uVar8 = local_24 - local_1c;
          iVar7 = local_20 - iStack_18;
          *(uint **)(puVar17 + -4) = puVar12;
          local_1c = uVar8;
          iStack_18 = iVar7 - (uint)bVar20;
          *(undefined4 *)(puVar17 + -4) = **(undefined4 **)(puVar10 + iVar6 * 4);
          *(undefined4 *)(puVar17 + -8) = 0x100ac175;
          iVar7 = FUN_100ac9d0();
          if (iVar7 != 0) {
            *(double *)(puVar17 + -8) =
                 (double)CONCAT44(iStack_18,local_1c) *
                 *(double *)g_ClockSpeedMillisecondsMultiplier_exref;
            *(undefined4 *)(puVar17 + -0xc) = 0x100ac194;
            uVar9 = thunk_FUN_10047280();
            iVar7 = *(int *)(iVar7 + 8);
            *(undefined4 *)(puVar17 + -0xc) = uVar9;
            pcVar2 = *(code **)(iVar7 + 0x24);
            puVar15 = puVar17 + -0x10;
            *(undefined4 *)(puVar17 + -0x10) = 0x100ac19e;
            uVar9 = (*pcVar2)();
            *(undefined4 *)(puVar15 + -4) = uVar9;
            *(char **)(puVar15 + -8) = "Entity(%d): %s - %f\n";
            puVar16 = puVar15 + -0xc;
            *(undefined4 *)(puVar15 + -0xc) = 0x100ac1aa;
            Msg();
            puVar17 = puVar16 + 0x14;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < local_8);
      }
      *(undefined4 *)(puVar17 + -4) = 0;
      puVar18 = (undefined4 *)(puVar17 + -8);
      puVar17 = puVar17 + -8;
      *puVar18 = 0x100ac1c5;
      FUN_102dc590();
    }
    param_1[0x4c] = 0;
    if (0 < (int)*(uint **)(param_1 + 0x40)) {
      iVar6 = 0;
      local_10 = *(uint **)(param_1 + 0x40);
      do {
        uVar8 = *(uint *)(iVar6 + 4 + *(int *)(param_1 + 0x34));
        puVar19 = (undefined4 *)(iVar6 + *(int *)(param_1 + 0x34));
        if (uVar8 == 0xffff) {
          uVar9 = *puVar19;
          *(undefined4 *)(puVar17 + -4) = puVar19[2];
          *(undefined4 *)(puVar17 + -8) = uVar9;
          *(undefined4 *)(puVar17 + -0xc) = 0x100ac235;
          FUN_100abe70();
        }
        else {
          uVar5 = (ushort)uVar8;
          uVar11 = uVar8 & 0xffff;
          if ((((int)uVar11 < *(int *)(param_1 + 8)) && (uVar5 <= *(ushort *)(param_1 + 0x1a))) &&
             (bVar20 = *(ushort *)(*(int *)(param_1 + 4) + 0x10 + uVar11 * 0x14) != uVar5, bVar20))
          {
            uVar9 = puVar19[2];
            *(uint *)(puVar17 + -4) = CONCAT31((int3)(uVar11 * 5 >> 8),bVar20);
            *(undefined4 *)(puVar17 + -4) = uVar9;
            *(uint *)(puVar17 + -8) = uVar8;
            *(undefined4 *)(puVar17 + -0xc) = 0x100ac21c;
            FUN_100abdf0();
          }
        }
        iVar6 = iVar6 + 0xc;
        local_10 = (uint *)((int)local_10 + -1);
      } while (local_10 != (uint *)0x0);
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(puVar17 + -4) = 0x100ac24c;
    FUN_100ab8c0();
  }
  return;
}



void __thiscall FUN_100ac260(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



void __thiscall FUN_100ac270(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 8) = param_2;
  return;
}



void __fastcall FUN_100ac3f0(undefined4 *param_1)

{
  *(ushort *)((int)param_1 + 10) = *(ushort *)((int)param_1 + 10) & 0xf000;
  param_1[5] = 0;
  *param_1 = &PTR_LAB_103eae88;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)(param_1 + 2) = 0xffff;
  *(undefined1 *)((int)param_1 + 0xe) = 0xff;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  return;
}



uint __fastcall FUN_100ac4b0(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  
  uVar1 = *(ushort *)(param_1 + 10);
  uVar2 = uVar1 >> 5 & 0xf;
  if ((uVar2 == 10) || (uVar2 == 6)) {
    return 0;
  }
  fVar6 = (float10)*(ushort *)(param_1 + 0xc) * (float10)363.0;
  switch(uVar1 & 0x1f) {
  case 1:
    fsin((float10)*(float *)(PTR_DAT_10503500 + 0xc) + (float10)*(float *)(PTR_DAT_10503500 + 0xc) +
         fVar6);
    uVar5 = FUN_10362b70();
    break;
  case 2:
    fsin((float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)8.0 + fVar6);
    uVar5 = FUN_10362b70();
    break;
  case 3:
    fsin((float10)*(float *)(PTR_DAT_10503500 + 0xc) + (float10)*(float *)(PTR_DAT_10503500 + 0xc) +
         fVar6);
    uVar5 = FUN_10362b70();
    break;
  case 4:
    fsin((float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)8.0 + fVar6);
    uVar5 = FUN_10362b70();
    break;
  case 5:
  case 6:
  case 0xf:
    fVar6 = (float10)FUN_10035840(*(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x18),0,
                                  *(undefined4 *)(param_1 + 0x1c),(float)*(byte *)(param_1 + 0xe),0)
    ;
    if (fVar6 <= (float10)255.0) {
LAB_100ac62f:
      if ((float10)0 <= fVar6) {
        uVar5 = FUN_10362b70();
      }
      else {
        uVar5 = FUN_10362b70();
      }
    }
    else {
      uVar5 = FUN_10362b70();
    }
    break;
  case 7:
  case 8:
  case 0x10:
    fVar6 = (float10)FUN_10035840(*(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x18),0,
                                  *(undefined4 *)(param_1 + 0x1c),0,(float)*(byte *)(param_1 + 0xe))
    ;
    if (fVar6 <= (float10)255.0) goto LAB_100ac62f;
    uVar5 = FUN_10362b70();
    break;
  case 9:
    fVar7 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)4.0;
    goto LAB_100ac6ba;
  case 10:
    fVar7 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)16.0;
    goto LAB_100ac6ba;
  case 0xb:
    fVar7 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)36.0;
LAB_100ac6ba:
    fsin(fVar7 + fVar6);
LAB_100ac6be:
    iVar3 = FUN_10362b70();
    if (-1 < iVar3) {
LAB_100ac798:
      uVar5 = (uint)*(byte *)(param_1 + 0xe);
      break;
    }
    uVar5 = 0;
    goto LAB_100ac6d3;
  case 0xc:
    fsin((float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)17.0 + fVar6);
    fsin((float10)*(float *)(PTR_DAT_10503500 + 0xc) + (float10)*(float *)(PTR_DAT_10503500 + 0xc));
    goto LAB_100ac6be;
  case 0xd:
    fsin((float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)23.0 + fVar6);
    fsin((float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)16.0);
    goto LAB_100ac6be;
  default:
    if (uVar2 != 0) goto LAB_100ac798;
    uVar5 = 0xff;
    goto LAB_100ac6d3;
  case 0x11:
    fsin((float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)12.0 + fVar6);
    uVar5 = FUN_10362b70();
  }
  if ((int)uVar5 < 0x100) {
LAB_100ac6d3:
    uVar5 = ((int)uVar5 < 0) - 1 & uVar5;
  }
  else {
    uVar5 = 0xff;
  }
  if ((uVar1 & 0x200) != 0) {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x14))();
    uVar5 = (**(code **)(*piVar4 + 0xa4))(*(undefined1 *)(param_1 + 0xe));
    uVar5 = uVar5 & 0xff;
    if (0xff < uVar5) {
      return 0xff;
    }
  }
  return uVar5 & 0xff;
}



void __thiscall FUN_100ac850(int param_1,int param_2,byte param_3)

{
  *(ushort *)(param_1 + 0x10042 + param_2 * 8) = (ushort)param_3;
  return;
}



void __thiscall FUN_100ac890(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}



undefined4 __thiscall FUN_100ac910(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (((param_2 < 0) || (0xfff < param_2)) ||
     (piVar1 = *(int **)(param_2 * 0x10 + 4 + param_1), piVar1 == (int *)0x0)) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x1c))();
  return uVar2;
}



undefined4 __thiscall FUN_100ac9a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x10014) + 8))(param_2);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x14))();
  return uVar2;
}



undefined4 __thiscall FUN_100ac9d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x10014) + 8))(param_2);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x1c))();
  return uVar2;
}



undefined4 __thiscall FUN_100aca00(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x10014) + 8))(param_2);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x20))();
  return uVar2;
}



int __fastcall FUN_100aca30(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x10004);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (((int *)*piVar1 != (int *)0x0) &&
       (iVar2 = (**(code **)(*(int *)*piVar1 + 0x1c))(), iVar2 != 0)) break;
    piVar1 = (int *)piVar1[3];
  }
  return iVar2;
}



int __thiscall FUN_100aca60(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  
  if (param_2 == (int *)0x0) {
    iVar2 = FUN_100aca30();
    return iVar2;
  }
  puVar3 = (uint *)(**(code **)(*param_2 + 8))();
  param_1 = (*puVar3 & 0xfff) * 0x10 + 4 + param_1;
  if (param_1 != 0) {
    for (piVar1 = *(int **)(param_1 + 0xc); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[3]) {
      if (((int *)*piVar1 != (int *)0x0) &&
         (iVar2 = (**(code **)(*(int *)*piVar1 + 0x1c))(), iVar2 != 0)) {
        return iVar2;
      }
    }
  }
  return 0;
}



undefined2 * __thiscall FUN_100acac0(int param_1,ushort param_2)

{
  if ((DAT_1054f498 & 1) == 0) {
    DAT_1054f498 = DAT_1054f498 | 1;
    DAT_1054f490 = 0xffff;
    DAT_1054f492 = 0xffff;
    DAT_1054f494 = 0xffff;
    DAT_1054f496 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1054f490;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



void __thiscall FUN_100acb20(int *param_1,int param_2)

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
        uVar1 = 2;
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
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar1 << 4);
    *param_1 = iVar2;
  }
  return;
}



void __fastcall FUN_100acbc0(int param_1)

{
  uint uVar1;
  int *piVar2;
  code *pcVar3;
  
  if (*(int *)(param_1 + 0x10004) != 0) {
    uVar1 = (*(int *)(param_1 + 0x10004) - param_1) + -4 >> 4;
    uVar1 = *(int *)(uVar1 * 0x10 + 8 + param_1) << 0xc | uVar1;
    if (uVar1 != 0xffffffff) {
      do {
        piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x10014) + 4))(uVar1);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x10014) + 8))(uVar1);
          if (piVar2 != (int *)0x0) {
            piVar2 = (int *)(**(code **)(*piVar2 + 0x20))();
            if (piVar2 != (int *)0x0) {
              pcVar3 = *(code **)(*piVar2 + 0x10);
              goto LAB_100acc35;
            }
          }
        }
        else {
          pcVar3 = *(code **)(*piVar2 + 4);
LAB_100acc35:
          (*pcVar3)();
        }
        FUN_100d5a50(uVar1);
        if (*(int *)(param_1 + 0x10004) == 0) {
          uVar1 = 0xffffffff;
        }
        else {
          uVar1 = (*(int *)(param_1 + 0x10004) - param_1) + -4 >> 4;
          uVar1 = *(int *)(uVar1 * 0x10 + 8 + param_1) << 0xc | uVar1;
        }
      } while (uVar1 != 0xffffffff);
    }
  }
  *(undefined4 *)(param_1 + 0x1002c) = 0;
  *(undefined4 *)(param_1 + 0x10030) = 0;
  *(undefined4 *)(param_1 + 0x10034) = 0;
  *(undefined4 *)(param_1 + 0x10038) = 0xffffffff;
  return;
}



void __fastcall FUN_100acca0(undefined2 *param_1)

{
  *param_1 = *(undefined2 *)(PTR_DAT_10503b84 + 0x18048);
  return;
}



ushort * __thiscall
FUN_100accc0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_1054f498 & 1) == 0) {
        DAT_1054f498 = DAT_1054f498 | 1;
        DAT_1054f490 = 0xffff;
        DAT_1054f492 = 0xffff;
        DAT_1054f494 = 0xffff;
        DAT_1054f496 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054f490;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1054f498 & 1) == 0) {
        DAT_1054f498 = DAT_1054f498 | 1;
        DAT_1054f490 = 0xffff;
        DAT_1054f492 = 0xffff;
        DAT_1054f494 = 0xffff;
        DAT_1054f496 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054f490;
        uVar1 = DAT_1054f490;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



uint __thiscall FUN_100acdd0(int *param_1,char param_2)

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
      FUN_100acb20(1);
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
        if (DAT_1054f4a0 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_1054f4a0 = DAT_1054f4a0 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_1054f49c < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_1054f49c = DAT_1054f49c + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)((uint)uVar2 * 0x10 + 0xe + *param_1);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 0x10;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 0xe + *param_1) = uVar2;
    *(ushort *)(iVar6 + 0xc + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 0xe + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 0xc + *param_1) = 0xffff;
  return uVar4;
}



void __thiscall FUN_100acf70(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_100acac0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_100acac0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_100acac0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_100acac0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_100acac0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_100acac0(param_2);
    psVar4 = (short *)FUN_100acac0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_100acac0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_100acac0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



int __fastcall FUN_100ad060(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  
  uVar1 = *param_1;
  while( true ) {
    if (uVar1 == 0xffff) {
      return 0;
    }
    iVar2 = *(int *)(*(int *)(PTR_DAT_10503b84 + 0x1803c) + (uint)*param_1 * 8);
    *param_1 = *(ushort *)(*(int *)(PTR_DAT_10503b84 + 0x1803c) + (uint)*param_1 * 8 + 6);
    cVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x20))();
    if (cVar3 == '\0') break;
    uVar1 = *param_1;
  }
  return iVar2;
}



ushort __thiscall FUN_100ad0b0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_1054f498 & 1) == 0) {
        DAT_1054f498 = DAT_1054f498 | 1;
        DAT_1054f490 = 0xffff;
        DAT_1054f492 = 0xffff;
        DAT_1054f494 = 0xffff;
        DAT_1054f496 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_1054f490;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_1054f498 & 1) == 0) {
        DAT_1054f498 = DAT_1054f498 | 1;
        DAT_1054f490 = 0xffff;
        DAT_1054f492 = 0xffff;
        DAT_1054f494 = 0xffff;
        DAT_1054f496 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_1054f490;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_100ad1b0(int param_1)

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
         (puVar3 = (ushort *)FUN_100acac0(uVar2), *puVar3 != uVar2)) {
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



void __thiscall FUN_100ad280(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_100acac0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_100acac0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_100acac0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_100acac0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_100acac0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_100acac0(param_2);
    iVar3 = FUN_100acac0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_100acac0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_100acac0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void __thiscall FUN_100ad380(int param_1,uint param_2)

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
      if ((DAT_1054f498 & 1) == 0) {
        DAT_1054f498 = DAT_1054f498 | 1;
        DAT_1054f490 = 0xffff;
        DAT_1054f492 = 0xffff;
        DAT_1054f494 = 0xffff;
        DAT_1054f496 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_1054f490;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1054f498 & 1) == 0) {
        DAT_1054f498 = DAT_1054f498 | 1;
        DAT_1054f490 = 0xffff;
        DAT_1054f492 = 0xffff;
        DAT_1054f494 = 0xffff;
        DAT_1054f496 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_1054f490;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1054f498 & 1) == 0) {
        DAT_1054f498 = DAT_1054f498 | 1;
        DAT_1054f490 = 0xffff;
        DAT_1054f492 = 0xffff;
        DAT_1054f494 = 0xffff;
        DAT_1054f496 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_1054f490;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1054f498 & 1) == 0) {
        DAT_1054f498 = DAT_1054f498 | 1;
        DAT_1054f490 = 0xffff;
        DAT_1054f492 = 0xffff;
        DAT_1054f494 = 0xffff;
        DAT_1054f496 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054f490;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_1054f498 & 1) == 0) {
        DAT_1054f498 = DAT_1054f498 | 1;
        DAT_1054f490 = 0xffff;
        DAT_1054f492 = 0xffff;
        DAT_1054f494 = 0xffff;
        DAT_1054f496 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054f490;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1054f498 & 1) == 0) {
        DAT_1054f498 = DAT_1054f498 | 1;
        DAT_1054f490 = 0xffff;
        DAT_1054f492 = 0xffff;
        DAT_1054f494 = 0xffff;
        DAT_1054f496 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_1054f490;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_1054f498 & 1) == 0) {
          DAT_1054f498 = DAT_1054f498 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1054f490;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_1054f498 & 1) == 0) {
          DAT_1054f498 = DAT_1054f498 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1054f490;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_100ad7a0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_1054f498 & 1) == 0) {
            DAT_1054f498 = DAT_1054f498 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_1054f490;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_1054f498 & 1) == 0) {
            DAT_1054f498 = DAT_1054f498 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_1054f490;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_100acf70(uVar8);
            if ((DAT_1054f498 & 1) == 0) {
              DAT_1054f498 = DAT_1054f498 | 1;
              DAT_1054f490 = 0xffff;
              DAT_1054f492 = 0xffff;
              DAT_1054f494 = 0xffff;
              DAT_1054f496 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1054f490;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_1054f498 & 1) == 0) {
              DAT_1054f498 = DAT_1054f498 | 1;
              DAT_1054f490 = 0xffff;
              DAT_1054f492 = 0xffff;
              DAT_1054f494 = 0xffff;
              DAT_1054f496 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1054f490;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100ad280(uVar6);
        }
      }
      else {
        if ((DAT_1054f498 & 1) == 0) {
          DAT_1054f498 = DAT_1054f498 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_1054f490;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_1054f498 & 1) == 0) {
          DAT_1054f498 = DAT_1054f498 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1054f490;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_100ad7a0;
        if ((DAT_1054f498 & 1) == 0) {
          DAT_1054f498 = DAT_1054f498 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_1054f490;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_1054f498 & 1) == 0) {
          DAT_1054f498 = DAT_1054f498 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_1054f490;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_100ad280(uVar8);
          if ((DAT_1054f498 & 1) == 0) {
            DAT_1054f498 = DAT_1054f498 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1054f490;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_1054f498 & 1) == 0) {
            DAT_1054f498 = DAT_1054f498 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1054f490;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_100acf70(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_100ad960(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_100ad380(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_100ad380(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_100ad380(param_2);
  return;
}



void __thiscall FUN_100ad9d0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 *puVar4;
  short *psVar5;
  ushort *puVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  
  if ((short)param_2 != *(short *)(param_1 + 0x10)) {
    uVar3 = DAT_1054f498;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1054f490 = 0xffff;
        DAT_1054f492 = 0xffff;
        DAT_1054f494 = 0xffff;
        DAT_1054f496 = 1;
        DAT_1054f498 = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_1054f490;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1054f490 = 0xffff;
        DAT_1054f492 = 0xffff;
        DAT_1054f494 = 0xffff;
        DAT_1054f496 = 1;
        DAT_1054f498 = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_1054f490;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1054f490 = 0xffff;
        DAT_1054f492 = 0xffff;
        DAT_1054f494 = 0xffff;
        DAT_1054f496 = 1;
        DAT_1054f498 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_1054f490;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
          DAT_1054f498 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_1054f490;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
          DAT_1054f498 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1054f490;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100acf70(uVar10);
          if ((DAT_1054f498 & 1) == 0) {
            DAT_1054f498 = DAT_1054f498 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_1054f490;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_1054f498 & 1) == 0) {
            DAT_1054f498 = DAT_1054f498 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_1054f490;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_1054f498;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
          DAT_1054f498 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_1054f490;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
          DAT_1054f498 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_1054f490;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
            DAT_1054f498 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_1054f490;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
            DAT_1054f498 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_1054f490;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_100add1d;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_1054f498;
          }
        }
        else {
LAB_100add1d:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
            DAT_1054f498 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_1054f490;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
            DAT_1054f498 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_1054f490;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_1054f498 = uVar3 | 1;
              DAT_1054f490 = 0xffff;
              DAT_1054f492 = 0xffff;
              DAT_1054f494 = 0xffff;
              DAT_1054f496 = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_1054f490;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_100ad280(uVar9);
            if ((DAT_1054f498 & 1) == 0) {
              DAT_1054f498 = DAT_1054f498 | 1;
              DAT_1054f490 = 0xffff;
              DAT_1054f492 = 0xffff;
              DAT_1054f494 = 0xffff;
              DAT_1054f496 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_1054f490;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_1054f498 & 1) == 0) {
              DAT_1054f498 = DAT_1054f498 | 1;
              DAT_1054f490 = 0xffff;
              DAT_1054f492 = 0xffff;
              DAT_1054f494 = 0xffff;
              DAT_1054f496 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_1054f490;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_1054f498;
          }
          if ((uVar3 & 1) == 0) {
            DAT_1054f498 = uVar3 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_1054f490;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_1054f498 & 1) == 0) {
            DAT_1054f498 = DAT_1054f498 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_1054f490;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_100acf70(uVar10);
LAB_100ae3cd:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_1054f498;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
          DAT_1054f498 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_1054f490;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
          DAT_1054f498 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1054f490;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100ad280(uVar10);
          if ((DAT_1054f498 & 1) == 0) {
            DAT_1054f498 = DAT_1054f498 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_1054f490;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_1054f498 & 1) == 0) {
            DAT_1054f498 = DAT_1054f498 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_1054f490;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_1054f498;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
          DAT_1054f498 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_1054f490;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
          DAT_1054f498 = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_1054f490;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_100ae1a9:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
            DAT_1054f498 = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_1054f490;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
            DAT_1054f498 = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_1054f490;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_1054f498 = uVar3 | 1;
              DAT_1054f490 = 0xffff;
              DAT_1054f492 = 0xffff;
              DAT_1054f494 = 0xffff;
              DAT_1054f496 = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_1054f490;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_100acf70(uVar9);
            if ((DAT_1054f498 & 1) == 0) {
              DAT_1054f498 = DAT_1054f498 | 1;
              DAT_1054f490 = 0xffff;
              DAT_1054f492 = 0xffff;
              DAT_1054f494 = 0xffff;
              DAT_1054f496 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_1054f490;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_1054f498 & 1) == 0) {
              DAT_1054f498 = DAT_1054f498 | 1;
              DAT_1054f490 = 0xffff;
              DAT_1054f492 = 0xffff;
              DAT_1054f494 = 0xffff;
              DAT_1054f496 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_1054f490;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_1054f498;
          }
          if ((uVar3 & 1) == 0) {
            DAT_1054f498 = uVar3 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_1054f490;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_1054f498 & 1) == 0) {
            DAT_1054f498 = DAT_1054f498 | 1;
            DAT_1054f490 = 0xffff;
            DAT_1054f492 = 0xffff;
            DAT_1054f494 = 0xffff;
            DAT_1054f496 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_1054f490;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_100ad280(uVar10);
          goto LAB_100ae3cd;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
          DAT_1054f498 = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_1054f490;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1054f490 = 0xffff;
          DAT_1054f492 = 0xffff;
          DAT_1054f494 = 0xffff;
          DAT_1054f496 = 1;
          DAT_1054f498 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_1054f490;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_100ae1a9;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_1054f498;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_100ae410(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x10024);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(param_1 + 0x10018);
    while (*piVar3 != param_2) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (iVar1 <= iVar2) {
        FUN_10231af0(iVar1,&param_2);
        return;
      }
    }
    if (-1 < iVar2) {
      return;
    }
  }
  FUN_10231af0(iVar1,&param_2);
  return;
}



void __fastcall FUN_100ae470(int param_1)

{
  FUN_100ad1b0();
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



void __thiscall FUN_100ae4d0(int param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  ushort *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  
  uVar3 = param_2;
  sVar9 = (short)param_2;
  if (sVar9 == -1) {
    return;
  }
  psVar4 = (short *)FUN_100acac0(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_100acac0(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_100acac0(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_1054f498;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_1054f490 = 0xffff;
        DAT_1054f492 = 0xffff;
        DAT_1054f494 = 0xffff;
        DAT_1054f496 = 1;
        DAT_1054f498 = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_1054f490;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_1054f490 = 0xffff;
        DAT_1054f492 = 0xffff;
        DAT_1054f494 = 0xffff;
        DAT_1054f496 = 1;
        DAT_1054f498 = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_1054f490;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_100acac0(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_100acac0(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_100acac0(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_100acac0(uVar12);
    *(undefined2 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_100acac0(uVar12);
    psVar4 = (short *)FUN_100acac0(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_100acac0(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_100acac0(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_100acac0(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_100acac0(uVar3);
    iVar10 = uVar12 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_100acac0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_100acac0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_100acac0(uVar3);
      psVar4 = (short *)FUN_100acac0(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_100acac0(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_100acac0(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_100acac0(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_100acac0(uVar12);
      *(short *)((uint)*puVar6 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_100acac0(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_100acac0(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_100acac0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_100ad9d0(param_2);
  }
  return;
}



void __fastcall FUN_100ae7a0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_103eaf14;
  param_1[0x4005] = &PTR_LAB_103eaee8;
  FUN_100acbc0();
  FUN_100ae470();
  FUN_100a3430();
  if (-1 < (int)param_1[0x6018]) {
    iVar1 = param_1[0x6016];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x6016] = 0;
    }
    param_1[0x6017] = 0;
  }
  FUN_10017220();
  if (-1 < (int)param_1[0x6011]) {
    iVar1 = param_1[0x600f];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x600f] = 0;
    }
    param_1[0x6010] = 0;
  }
  FUN_100918b0();
  FUN_100d5940();
  return;
}



ushort __fastcall FUN_100ae880(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  uVar2 = FUN_100acdd0(0);
  if (uVar2 == 0xffff) {
    return 0xffff;
  }
  FUN_100a4de0(uVar2);
  iVar3 = (uint)uVar2 * 0x10 + *param_1;
  *(undefined2 *)(iVar3 + 0xe) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar3 + 0xc) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar2;
  if (uVar1 == 0xffff) {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    *(ushort *)(param_1 + 3) = uVar2;
    return uVar2;
  }
  *(ushort *)((uint)uVar1 * 0x10 + 0xe + *param_1) = uVar2;
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  return uVar2;
}



undefined4 __thiscall FUN_100ae8f0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100accc0(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_100ad960((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(puVar2 + 1);
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 * __fastcall FUN_100ae960(undefined4 *param_1)

{
  FUN_100d5740();
  param_1[0x4005] = &PTR_LAB_103eaebc;
  *param_1 = &PTR_FUN_103eaf14;
  param_1[0x4005] = &PTR_LAB_103eaee8;
  param_1[0x4006] = 0;
  param_1[0x4007] = 0;
  param_1[0x4008] = 0;
  param_1[0x4009] = 0;
  param_1[0x400a] = 0;
  param_1[0x600f] = 0;
  param_1[0x6010] = 0;
  param_1[0x6011] = 0;
  *(undefined2 *)((int)param_1 + 0x18052) = 0xffff;
  *(undefined2 *)(param_1 + 0x6012) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1804a) = 0xffff;
  *(undefined2 *)(param_1 + 0x6013) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1804e) = 0;
  *(undefined2 *)(param_1 + 0x6014) = 0;
  param_1[0x6015] = param_1[0x600f];
  param_1[0x6016] = 0;
  param_1[0x6017] = 0;
  param_1[0x6018] = 0;
  *(undefined2 *)((int)param_1 + 0x1806e) = 0xffff;
  *(undefined2 *)(param_1 + 0x6019) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x18066) = 0xffff;
  *(undefined2 *)(param_1 + 0x601a) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1806a) = 0;
  *(undefined2 *)(param_1 + 0x601b) = 0;
  param_1[0x601c] = param_1[0x6016];
  param_1[0x601d] = &LAB_1014d7c0;
  param_1[0x601e] = 0;
  param_1[0x601f] = 0;
  param_1[0x6020] = 0;
  *(undefined2 *)(param_1 + 0x6021) = 0xffff;
  *(undefined2 *)(param_1 + 0x6022) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x18086) = 0;
  *(undefined2 *)((int)param_1 + 0x1808a) = 0xffff;
  param_1[0x6023] = param_1[0x601e];
  param_1[0x400e] = 0xffffffff;
  param_1[0x400c] = 0;
  FUN_100acbc0();
  return param_1;
}



undefined4 __thiscall FUN_100aeaa0(undefined4 param_1,byte param_2)

{
  FUN_100ae7a0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100aeac0(int param_1,uint param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = (short)param_2;
  if (sVar2 != -1) {
    FUN_100ae4d0(param_2);
    iVar1 = (param_2 & 0xffff) * 0x10;
    *(short *)(iVar1 + *(int *)(param_1 + 4)) = sVar2;
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar1) = *(undefined2 *)(param_1 + 0x14);
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
    *(short *)(param_1 + 0x14) = sVar2;
  }
  return;
}



void __thiscall FUN_100aeb00(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piStack_8;
  ushort uStack_4;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x14))();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x40))();
    if (iVar2 != 0) {
      uStack_4 = FUN_100ae880();
      piVar3 = (int *)((uint)uStack_4 * 0x10 + *(int *)(param_1 + 0x18058));
      *(ushort *)((int)piVar3 + 10) = uStack_4;
      *piVar3 = iVar2;
      piVar3[1] = (int)piVar1;
      *(undefined1 *)(piVar3 + 2) = 0;
      piStack_8 = param_2;
      FUN_100ae8f0(&piStack_8);
    }
  }
  return;
}



void __thiscall FUN_100aeb80(int param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  int *apiStack_8 [2];
  
  piVar2 = (int *)(**(code **)(*param_2 + 0x14))();
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x40))(), iVar3 != 0)) {
    apiStack_8[0] = param_2;
    uVar1 = FUN_100ad0b0(apiStack_8);
    uVar5 = (uint)uVar1;
    if ((*(int *)(param_1 + 0x1807c) <= (int)uVar5) ||
       ((*(ushort *)(param_1 + 0x1808a) < uVar1 ||
        (puVar4 = (ushort *)FUN_100acac0(uVar5), *puVar4 == uVar1)))) {
      Warning("PVS notifier not in m_PVSNotifierMap\n");
      return;
    }
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x18078) + 0xc + uVar5 * 0x10);
    FUN_100a4de0((uint)uVar1);
    *(undefined2 *)((uint)uVar1 * 0x10 + 0xe + *(int *)(param_1 + 0x18058)) =
         *(undefined2 *)(param_1 + 0x18068);
    *(ushort *)(param_1 + 0x18068) = uVar1;
    FUN_100aeac0(uVar5);
  }
  return;
}



void __thiscall FUN_100aec50(int param_1,int *param_2,int *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = (uint)param_3 & 0xfff;
  if (uVar4 < 0x800) {
    *(int *)(param_1 + 0x1002c) = *(int *)(param_1 + 0x1002c) + 1;
    if (*(int *)(param_1 + 0x10038) < (int)uVar4) {
      *(uint *)(param_1 + 0x10038) = uVar4;
    }
    uVar2 = (**(code **)(*param_2 + 0x10))();
    *(undefined4 *)(param_1 + 0x1003c + uVar4 * 8) = uVar2;
    *(undefined2 *)(param_1 + 0x10042 + uVar4 * 8) = 1;
  }
  FUN_100aeb00(param_2);
  piVar3 = (int *)(**(code **)(*param_2 + 0x1c))();
  if (piVar3 == (int *)0x0) {
    *(undefined2 *)(param_1 + 0x10040 + uVar4 * 8) = 0xffff;
  }
  else {
    param_3 = piVar3;
    uVar1 = FUN_1004f850(&param_3);
    *(undefined2 *)(param_1 + 0x10040 + uVar4 * 8) = uVar1;
    uVar4 = (**(code **)(*piVar3 + 0xdc))();
    if ((uVar4 & 0x400) != 0) {
      *(int *)(param_1 + 0x10034) = *(int *)(param_1 + 0x10034) + 1;
    }
    iVar5 = *(int *)(param_1 + 0x10024) + -1;
    if (-1 < iVar5) {
      do {
        (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x10018) + iVar5 * 4))(piVar3);
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      return;
    }
  }
  return;
}



void FUN_100aee00(float param_1)

{
  FUN_103643b0((double)param_1);
  return;
}



void FUN_100aef20(int param_1,undefined4 param_2,undefined2 param_3,int param_4,byte param_5,
                 undefined1 param_6,char param_7)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10014 + param_4 * 4);
  if (iVar3 < 0x1000) {
    puVar1 = (undefined4 *)(param_1 + 0x14 + (param_4 * 0x1000 + iVar3) * 8);
    *puVar1 = param_2;
    *(undefined2 *)(puVar1 + 1) = param_3;
    *(byte *)((int)puVar1 + 7) = param_5 & 0x7f | param_7 << 7;
    *(undefined1 *)((int)puVar1 + 6) = param_6;
    piVar2 = (int *)(param_1 + 0x10014 + param_4 * 4);
    *piVar2 = *piVar2 + 1;
    return;
  }
  (**(code **)(*DAT_1054ca0c + 0x78))
            (DAT_1054ca0c,10,"Warning: overflowed CClientRenderablesList group %d",param_4);
  return;
}



int __thiscall FUN_100aefa0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x1a4) != '\0') {
    return param_2;
  }
  iVar2 = 0;
  iVar3 = 0;
  if (0 < param_2) {
    do {
      uVar1 = *(uint *)(param_3 + iVar3 * 4);
      if (((uVar1 & 1) == 0) && ((*(ushort *)(uVar1 + 0x16) & 0xc000) == 0x8000)) {
        *(int *)(uVar1 + 0xc) = *(int *)(uVar1 + 0xc) + -1;
      }
      else {
        *(uint *)(param_3 + iVar2 * 4) = uVar1;
        iVar2 = iVar2 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  return iVar2;
}



void __thiscall FUN_100af000(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  if (*(int *)(param_1 + 0x1ac) == 0) {
    iVar4 = 0;
    if (0 < param_3) {
      do {
        uVar1 = *(uint *)(param_4 + iVar4 * 4);
        if ((uVar1 & 1) == 0) {
          if (((*(byte *)(uVar1 + 0x16) & 9) == 0) && (*(int *)(uVar1 + 0xc) != param_2)) {
            *(int *)(uVar1 + 0xc) = param_2;
            goto LAB_100af03b;
          }
        }
        else {
LAB_100af03b:
          *(uint *)(param_4 + iVar3 * 4) = uVar1;
          iVar3 = iVar3 + 1;
        }
        iVar4 = iVar4 + 1;
        if (param_3 <= iVar4) {
          return;
        }
      } while( true );
    }
  }
  else {
    iVar4 = 0;
    iVar5 = 0;
    if (0 < param_3) {
      do {
        uVar1 = *(uint *)(param_4 + iVar5 * 4);
        if ((uVar1 & 1) == 0) {
          if ((*(byte *)(uVar1 + 0x16) & 4) != 0) {
            iVar2 = *(int *)(uVar1 + 0xc);
            iVar4 = iVar4 + 1;
            if (iVar2 < param_2) {
              iVar2 = param_2;
            }
            *(int *)(uVar1 + 0xc) = iVar2 + 1;
            goto LAB_100af08e;
          }
          if (*(int *)(uVar1 + 0xc) != param_2) {
            *(int *)(uVar1 + 0xc) = param_2;
            goto LAB_100af08e;
          }
        }
        else {
LAB_100af08e:
          *(uint *)(param_4 + iVar3 * 4) = uVar1;
          iVar3 = iVar3 + 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_3);
      if (iVar4 != 0) {
        iVar4 = 0;
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            uVar1 = *(uint *)(param_4 + iVar5 * 4);
            if ((((uVar1 & 1) != 0) || ((*(byte *)(uVar1 + 0x16) & 4) == 0)) ||
               (*(int *)(uVar1 + 0xc) = *(int *)(uVar1 + 0xc) + -1, *(int *)(uVar1 + 0xc) == param_2
               )) {
              *(uint *)(param_4 + iVar4 * 4) = uVar1;
              iVar4 = iVar4 + 1;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
      }
    }
  }
  return;
}



void FUN_100af0e0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  if (0 < param_1) {
    do {
      uVar1 = *(uint *)(param_2 + iVar3 * 4);
      if (((uVar1 & 1) == 0) && ((*(ushort *)(uVar1 + 0x16) & 0x3000) == 0x1000)) {
        *(int *)(uVar1 + 0xc) = *(int *)(uVar1 + 0xc) + -1;
      }
      else {
        *(uint *)(param_2 + iVar2 * 4) = uVar1;
        iVar2 = iVar2 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  return;
}



void __thiscall FUN_100af130(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_100af18b;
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
LAB_100af18b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x4c);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_100af230(float *param_1,float *param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int local_4030;
  float fStack_4028;
  float fStack_4024;
  float local_4018 [3];
  float local_400c [2];
  float afStack_4004 [4096];
  undefined4 uStack_4;
  
  uStack_4 = 0x100af23a;
  if (1 < param_4) {
    iVar9 = 0;
    if (0 < param_4) {
      do {
        piVar3 = *(int **)(param_3 + iVar9 * 8);
        (**(code **)(*piVar3 + 0x44))(local_400c,local_4018);
        fVar2 = local_4018[0] + local_400c[0];
        pfVar7 = (float *)(**(code **)(*piVar3 + 4))();
        iVar9 = iVar9 + 1;
        afStack_4004[iVar9] =
             ((fStack_4024 * 0.5 + pfVar7[2]) - param_1[2]) * param_2[2] +
             param_2[1] * ((fStack_4028 * 0.5 + pfVar7[1]) - param_1[1]) +
             *param_2 * ((fVar2 * 0.5 + *pfVar7) - *param_1);
      } while (iVar9 < param_4);
    }
    local_4030 = 4;
    do {
      iVar8 = -local_4030 + param_4;
      iVar9 = 0;
      if (0 < iVar8) {
        do {
          iVar1 = local_4030 + iVar9;
          if (afStack_4004[iVar1 + 1] < afStack_4004[iVar9 + 1]) {
            fVar2 = afStack_4004[iVar9 + 1];
            uVar4 = *(undefined4 *)(param_3 + iVar1 * 8);
            uVar5 = *(undefined4 *)(param_3 + iVar9 * 8);
            afStack_4004[iVar9 + 1] = afStack_4004[iVar1 + 1];
            uVar6 = *(undefined4 *)(param_3 + 4 + iVar9 * 8);
            *(undefined4 *)(param_3 + iVar9 * 8) = uVar4;
            afStack_4004[iVar1 + 1] = fVar2;
            *(undefined4 *)(param_3 + 4 + iVar9 * 8) = *(undefined4 *)(param_3 + 4 + iVar1 * 8);
            *(undefined4 *)(param_3 + 4 + iVar1 * 8) = uVar6;
            *(undefined4 *)(param_3 + iVar1 * 8) = uVar5;
            if (iVar9 == 0) {
              iVar9 = -local_4030;
            }
            else {
              iVar9 = iVar9 + local_4030 * -2;
            }
          }
          iVar9 = iVar9 + local_4030;
        } while (iVar9 < iVar8);
      }
      local_4030 = local_4030 >> 1;
    } while (local_4030 != 0);
  }
  return;
}



float10 FUN_100af3b0(float *param_1,float param_2,int param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar1 = (float10)param_1[1] * (float10)*(float *)(param_3 + 0x14) +
          (float10)*(float *)(param_3 + 0x10) * (float10)*param_1 +
          (float10)param_1[2] * (float10)*(float *)(param_3 + 0x18) +
          (float10)*(float *)(param_3 + 0x1c);
  fVar5 = ((float10)*(float *)(param_3 + 0x44) * (float10)*(float *)(param_3 + 0x14) +
          (float10)*(float *)(param_3 + 0x10) * (float10)*(float *)(param_3 + 0x40) +
          (float10)*(float *)(param_3 + 0x48) * (float10)*(float *)(param_3 + 0x18)) *
          (float10)param_2;
  fVar2 = (float10)*(float *)(param_3 + 0x38) * (float10)param_1[2] +
          (float10)*(float *)(param_3 + 0x30) * (float10)*param_1 +
          (float10)*(float *)(param_3 + 0x34) * (float10)param_1[1] +
          (float10)*(float *)(param_3 + 0x3c);
  fVar6 = ((float10)*(float *)(param_3 + 0x34) * (float10)*(float *)(param_3 + 0x44) +
          (float10)*(float *)(param_3 + 0x38) * (float10)*(float *)(param_3 + 0x48) +
          (float10)*(float *)(param_3 + 0x30) * (float10)*(float *)(param_3 + 0x40)) *
          (float10)param_2;
  fVar3 = fVar6 + fVar2;
  fVar4 = (float10)0.001;
  if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) {
    fVar3 = (float10)1000.0;
  }
  else {
    fVar3 = (float10)1 / fVar3;
  }
  fVar3 = fVar3 * (fVar5 + fVar1);
  fVar1 = fVar1 - fVar5;
  fVar2 = fVar2 - fVar6;
  if ((NAN(fVar4) || NAN(fVar2)) || fVar4 < fVar2 == (fVar4 == fVar2)) {
    return ABS((float10)1000.0 * fVar1 - fVar3) * (float10)*(int *)(param_3 + 0x4c) * (float10)0.5;
  }
  return ABS(((float10)1 / fVar2) * fVar1 - fVar3) * (float10)*(int *)(param_3 + 0x4c) *
         (float10)0.5;
}



void FUN_100af490(undefined4 param_1,float param_2,float param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *extraout_EDX;
  float10 fVar4;
  float10 fVar5;
  
  if ((!NAN(param_3) && !NAN(param_2)) && param_3 < param_2 != (param_3 == param_2)) {
    param_3 = param_2;
  }
  if (0.0 < param_2) {
    if (param_2 == param_3) {
      fVar2 = 1.0;
    }
    else {
      fVar2 = 1.0 / (param_3 - param_2);
    }
    if (0 < param_4) {
      pfVar3 = (float *)(param_5 + 0x14);
      do {
        fVar1 = pfVar3[-5];
        if ((fVar1 != 0.0) && (0.0 < *(float *)((int)fVar1 + 0x14))) {
          fVar4 = (float10)FUN_100af3b0(pfVar3 + -4,pfVar3[-1],param_1);
          fVar4 = fVar4 / (float10)*(float *)((int)fVar1 + 0x14);
          fVar4 = fVar4 + fVar4;
          fVar5 = (float10)0;
          if ((float10)param_2 < fVar4) {
            if (((float10)param_3 < fVar5) || ((float10)param_3 <= fVar4)) {
              fVar5 = (float10)1;
            }
            else {
              fVar5 = (fVar4 - (float10)param_2) * (float10)fVar2;
            }
          }
          if ((float10)*extraout_EDX < fVar5) {
            fVar5 = (float10)*extraout_EDX;
          }
          *extraout_EDX = (float)fVar5;
          pfVar3 = extraout_EDX;
        }
        pfVar3 = pfVar3 + 6;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return;
    }
  }
  return;
}



void __thiscall FUN_100af5a0(undefined4 *param_1,undefined4 param_2)

{
  size_t _Size;
  void *_Dst;
  
  if ((int)param_1[2] < 0) {
    param_1[2] = param_2;
    if (param_1[1] != 0) {
      _Size = param_1[1] * 8;
      _Dst = (void *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))(_Size);
      _memcpy(_Dst,(void *)*param_1,_Size);
      *param_1 = _Dst;
      return;
    }
    *param_1 = 0;
  }
  return;
}



void FUN_100af6a0(int *param_1,float *param_2,float *param_3)

{
  uint uVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float afStack_4c [18];
  
  piVar4 = (int *)(**(code **)*param_1)();
  iVar5 = (**(code **)(*piVar4 + 0x1c))();
  if ((iVar5 == 0) ||
     ((cVar3 = FUN_10049d30(), cVar3 == '\0' &&
      ((((uVar1 = *(uint *)(iVar5 + 0x1dc), uVar1 == 0xffffffff ||
         (piVar4 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar4 == (int *)0x0)) ||
        (piVar4[1] != uVar1 >> 0xc)) || ((*piVar4 == 0 || (*(char *)(iVar5 + 0x1d0) == '\0'))))))))
  {
    (**(code **)(*param_1 + 0x48))(param_2,param_3);
    return;
  }
  uVar1 = *(uint *)(iVar5 + 0x1dc);
  if ((uVar1 == 0xffffffff) ||
     (((piVar4 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar4 == (int *)0x0 ||
       (piVar4[1] != uVar1 >> 0xc)) || (*piVar4 == 0)))) {
    iVar6 = 0;
  }
  else {
    iVar6 = *piVar4 + 4;
  }
  FUN_100af6a0(iVar6,param_2,param_3);
  (**(code **)(*(int *)(iVar5 + 4) + 0x44))(&fStack_58,afStack_4c);
  pfVar7 = (float *)FUN_10046fa0();
  fVar8 = SQRT(*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2]);
  fVar2 = fStack_58 * fStack_58 + fStack_60 * fStack_60 + fStack_5c * fStack_5c;
  fVar9 = fStack_50 * fStack_50 + fStack_54 * fStack_54 + afStack_4c[0] * afStack_4c[0];
  if (SQRT(fVar9) < SQRT(fVar2)) {
    fVar9 = fVar2;
  }
  fVar9 = SQRT(fVar9);
  if (fVar9 <= fVar8) {
    fVar9 = fVar8;
  }
  *param_2 = *param_2 - fVar9;
  param_2[1] = param_2[1] - fVar9;
  param_2[2] = param_2[2] - fVar9;
  *param_3 = *param_3 + fVar9;
  param_3[1] = fVar9 + param_3[1];
  param_3[2] = fVar9 + param_3[2];
  return;
}



void FUN_100af890(undefined4 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  FUN_100af6a0(*param_1,param_2,param_3);
  fVar3 = (float10)FUN_103639d0((double)(*param_2 * 0.03125));
  *param_2 = (float)(fVar3 * (float10)32.0);
  fVar3 = (float10)FUN_103639d0((double)(param_2[1] * 0.03125));
  param_2[1] = (float)(fVar3 * (float10)32.0);
  fVar3 = (float10)FUN_103639d0((double)(param_2[2] * 0.03125));
  param_2[2] = (float)(fVar3 * (float10)32.0);
  fVar3 = (float10)FUN_103643b0((double)(*param_3 * 0.03125));
  *param_3 = (float)(fVar3 * (float10)32.0);
  fVar3 = (float10)FUN_103643b0((double)(param_3[1] * 0.03125));
  param_3[1] = (float)(fVar3 * (float10)32.0);
  fVar3 = (float10)FUN_103643b0((double)(param_3[2] * 0.03125));
  param_3[2] = (float)(fVar3 * (float10)32.0);
  if ((*(byte *)((int)param_1 + 0x16) & 0x10) != 0) {
    FUN_10020bc0(param_1 + 6,param_2,&local_58);
    FUN_10020c20(param_1 + 9,param_3,&local_4c);
    fVar1 = (local_48 - local_54) * (local_48 - local_54) +
            (local_44 - local_50) * (local_44 - local_50) +
            (local_4c - local_58) * (local_4c - local_58);
    fVar2 = (float)(fVar3 * (float10)32.0) - param_2[2];
    if ((fVar1 <= 32768.0) ||
       (fVar2 = fVar2 * fVar2 + (param_3[1] - param_2[1]) * (param_3[1] - param_2[1]) +
                (*param_3 - *param_2) * (*param_3 - *param_2), fVar1 <= fVar2 + fVar2)) {
      *param_2 = local_58;
      param_2[1] = local_54;
      param_2[2] = local_50;
      *param_3 = local_4c;
      param_3[1] = local_48;
      param_3[2] = local_44;
      return;
    }
  }
  return;
}



void __thiscall FUN_100afb40(int *param_1,uint param_2,char param_3)

{
  int iVar1;
  
  if ((short)param_2 != -1) {
    iVar1 = (param_2 & 0xffff) * 0x4c + param_1[9];
    if (param_3 != '\0') {
      *(ushort *)(iVar1 + 0x16) = *(ushort *)(iVar1 + 0x16) | 0x10;
      return;
    }
    if ((*(ushort *)(iVar1 + 0x16) & 0x10) != 0) {
      *(ushort *)(iVar1 + 0x16) = *(ushort *)(iVar1 + 0x16) & 0xffef;
      (**(code **)(*param_1 + 0x30))(param_2);
    }
  }
  return;
}



void FUN_100afd80(int param_1,int param_2,int param_3)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = 1.0;
  pfVar2 = (float *)FUN_101852d0();
  local_c = *pfVar2;
  local_8 = pfVar2[1];
  local_4 = pfVar2[2];
  iVar3 = FUN_1005dfb0(0xffffffff);
  if (iVar3 == 0) {
    fVar4 = (float10)1.0;
  }
  else {
    fVar4 = (float10)FUN_1001d270();
    fVar4 = fVar4 * fVar4;
    local_10 = (float)fVar4;
  }
  if (0 < param_1) {
    pfVar2 = (float *)(param_2 + 0xc);
    do {
      fVar1 = pfVar2[-3];
      if ((fVar1 != 0.0) && (*(short *)((int)fVar1 + 0x12) != 0)) {
        if ((*(ushort *)((int)fVar1 + 10) & 0x800) == 0) {
          fVar5 = (((float10)local_4 - (float10)*pfVar2) * ((float10)local_4 - (float10)*pfVar2) +
                   ((float10)local_8 - (float10)pfVar2[-1]) *
                   ((float10)local_8 - (float10)pfVar2[-1]) +
                  ((float10)local_c - (float10)pfVar2[-2]) *
                  ((float10)local_c - (float10)pfVar2[-2])) * fVar4;
        }
        else {
          fVar5 = (float10)FUN_1034c980(param_3,param_3 + 0xc,&local_c);
          fVar4 = (float10)local_10;
          fVar5 = fVar5 * fVar4;
        }
        fVar6 = (float10)*(ushort *)((int)fVar1 + 0x10) * (float10)*(ushort *)((int)fVar1 + 0x10);
        if (fVar6 < fVar5) {
          fVar7 = (float10)*(ushort *)((int)fVar1 + 0x12) * (float10)*(ushort *)((int)fVar1 + 0x12);
          if ((NAN(fVar7) || NAN(fVar5)) || fVar7 < fVar5 == (fVar7 == fVar5)) {
            pfVar2[2] = (float)((fVar7 - fVar5) / (fVar7 - fVar6));
          }
          else {
            pfVar2[2] = 0.0;
          }
        }
      }
      param_3 = param_3 + 0x1c;
      pfVar2 = pfVar2 + 6;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}



void FUN_100afeb0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  
  iVar8 = 0;
  if (0 < param_1) {
    pbVar7 = (byte *)(param_3 + 0x1b);
    do {
      puVar1 = *(undefined4 **)(param_2 + iVar8 * 4);
      if (((uint)puVar1 & 1) == 0) {
        uVar4 = *(ushort *)((int)puVar1 + 0x16) >> 0xe;
        if ((uVar4 == 2) || (uVar4 == 1)) {
          bVar3 = 1;
        }
        else {
          bVar3 = 0;
        }
        *pbVar7 = *pbVar7 ^ (*pbVar7 ^ bVar3) & 1;
        *(undefined2 *)(pbVar7 + -3) = *(undefined2 *)(puVar1 + 5);
        pbVar7[-1] = 0xff;
        if (((*(byte *)((int)puVar1 + 0x16) & 0x20) == 0) &&
           ((**(code **)(*(int *)*puVar1 + 0x48))(puVar1 + 0xc,puVar1 + 0xf),
           (*(byte *)((int)puVar1 + 0x16) & 0x40) == 0)) {
          piVar5 = (int *)(*(code *)**(undefined4 **)*puVar1)();
          iVar6 = (**(code **)(*piVar5 + 0x1c))();
          if (((iVar6 == 0) ||
              (((uVar2 = *(uint *)(iVar6 + 0x1dc), uVar2 == 0xffffffff ||
                (piVar5 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
                piVar5 == (int *)0x0)) || (piVar5[1] != uVar2 >> 0xc)))) || (*piVar5 == 0)) {
            *(ushort *)((int)puVar1 + 0x16U) = *(ushort *)((int)puVar1 + 0x16U) | 0x20;
          }
        }
        *(undefined4 *)(pbVar7 + -0x1b) = puVar1[0xc];
        *(undefined4 *)(pbVar7 + -0x17) = puVar1[0xd];
        *(undefined4 *)(pbVar7 + -0x13) = puVar1[0xe];
        *(undefined4 *)(pbVar7 + -0xf) = puVar1[0xf];
        *(undefined4 *)(pbVar7 + -0xb) = puVar1[0x10];
        *(undefined4 *)(pbVar7 + -7) = puVar1[0x11];
      }
      iVar8 = iVar8 + 1;
      pbVar7 = pbVar7 + 0x1c;
    } while (iVar8 < param_1);
  }
  return;
}



int FUN_100affb0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_retaddr;
  int iVar7;
  int local_404;
  undefined1 local_400 [1020];
  int iStack_4;
  
  if ((*(int *)(DAT_105675e4 + 0x30) == 0) || (*(int *)(DAT_1056762c + 0x30) != 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  iVar4 = 0;
  if (bVar2) {
    (**(code **)(*DAT_1054ca0c + 0xf0))(local_400,0x100);
    iVar7 = 0;
    if (0 < iStack_4) {
      puVar5 = (undefined4 *)(param_1 + 0x14);
      puVar6 = puVar5;
      do {
        uVar1 = *(uint *)(unaff_retaddr + iVar7 * 4);
        if ((uVar1 & 1) == 0) {
          cVar3 = FUN_1034d2d0(puVar6 + -5,puVar6 + -2);
          if (cVar3 == '\0') goto LAB_100b0051;
          *(int *)(uVar1 + 0xc) = *(int *)(uVar1 + 0xc) + -1;
        }
        else {
LAB_100b0051:
          iVar4 = iVar4 + 1;
          puVar5[-5] = puVar6[-5];
          puVar5[-4] = puVar6[-4];
          puVar5[-3] = puVar6[-3];
          puVar5[-2] = puVar6[-2];
          puVar5[-1] = puVar6[-1];
          *puVar5 = *puVar6;
          *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(puVar6 + 1);
          *(undefined1 *)((int)puVar5 + 6) = *(undefined1 *)((int)puVar6 + 6);
          *(byte *)((int)puVar5 + 7) =
               *(byte *)((int)puVar5 + 7) ^
               (*(byte *)((int)puVar6 + 7) ^ *(byte *)((int)puVar5 + 7)) & 1;
          *(uint *)(unaff_retaddr + -4 + iVar4 * 4) = uVar1;
          puVar5 = puVar5 + 7;
        }
        iVar7 = iVar7 + 1;
        puVar6 = puVar6 + 7;
        if (iStack_4 <= iVar7) {
          return iVar4;
        }
      } while( true );
    }
  }
  else {
    local_404 = 0;
    if (0 < param_1) {
      puVar5 = (undefined4 *)(param_3 + 0x14);
      puVar6 = puVar5;
      do {
        uVar1 = *(uint *)(param_2 + local_404 * 4);
        if ((uVar1 & 1) == 0) {
          cVar3 = (**(code **)(*DAT_1054ca0c + 0x88))(puVar6 + -5,puVar6 + -2);
          if (cVar3 == '\0') goto LAB_100b0121;
          *(int *)(uVar1 + 0xc) = *(int *)(uVar1 + 0xc) + -1;
        }
        else {
LAB_100b0121:
          iVar4 = iVar4 + 1;
          puVar5[-5] = puVar6[-5];
          puVar5[-4] = puVar6[-4];
          puVar5[-3] = puVar6[-3];
          puVar5[-2] = puVar6[-2];
          puVar5[-1] = puVar6[-1];
          *puVar5 = *puVar6;
          *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(puVar6 + 1);
          *(undefined1 *)((int)puVar5 + 6) = *(undefined1 *)((int)puVar6 + 6);
          *(byte *)((int)puVar5 + 7) =
               *(byte *)((int)puVar5 + 7) ^
               (*(byte *)((int)puVar6 + 7) ^ *(byte *)((int)puVar5 + 7)) & 1;
          *(uint *)(param_2 + -4 + iVar4 * 4) = uVar1;
          puVar5 = puVar5 + 7;
        }
        local_404 = local_404 + 1;
        puVar6 = puVar6 + 7;
      } while (local_404 < param_1);
    }
  }
  return iVar4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_100b01a0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  if ((_DAT_1056754c & 1) == 0) {
    _DAT_1056754c = _DAT_1056754c | 1;
    FUN_102dcba0("r_occlusion");
  }
  iVar3 = 0;
  if (*(int *)(DAT_10567548 + 0x30) == 0) {
    return param_1;
  }
  local_4 = 0;
  if (0 < param_1) {
    puVar4 = (undefined4 *)(param_3 + 0x14);
    puVar5 = puVar4;
    do {
      uVar1 = *(uint *)(param_2 + iVar3 * 4);
      if ((((uVar1 & 1) == 0) && ((*(byte *)((int)puVar5 + 7) & 1) != 0)) &&
         (cVar2 = (**(code **)(*DAT_1054ca0c + 0x11c))(puVar5 + -5,puVar5 + -2), cVar2 != '\0')) {
        *(int *)(uVar1 + 0xc) = *(int *)(uVar1 + 0xc) + -1;
      }
      else {
        puVar4[-5] = puVar5[-5];
        puVar4[-4] = puVar5[-4];
        puVar4[-3] = puVar5[-3];
        puVar4[-2] = puVar5[-2];
        puVar4[-1] = puVar5[-1];
        *puVar4 = *puVar5;
        *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(puVar5 + 1);
        *(undefined1 *)((int)puVar4 + 6) = *(undefined1 *)((int)puVar5 + 6);
        *(byte *)((int)puVar4 + 7) =
             *(byte *)((int)puVar4 + 7) ^
             (*(byte *)((int)puVar5 + 7) ^ *(byte *)((int)puVar4 + 7)) & 1;
        *(uint *)(param_2 + local_4 * 4) = uVar1;
        local_4 = local_4 + 1;
        puVar4 = puVar4 + 7;
      }
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 7;
    } while (iVar3 < param_1);
  }
  return local_4;
}



void FUN_100b02a0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  char cVar12;
  int local_18;
  char *local_14;
  int local_10;
  int local_c;
  
  iVar9 = param_1;
  iVar5 = *(int *)(param_1 + 4);
  local_10 = 0;
  local_18 = 0;
  param_1 = -1;
  local_c = 0;
  if (0 < param_2) {
    local_14 = (char *)(param_4 + 0x1a);
    do {
      puVar6 = *(undefined4 **)(param_3 + local_c * 4);
      if (((uint)puVar6 & 1) == 0) {
        cVar3 = *local_14;
        if ((cVar3 == -1) && (uVar4 = *(ushort *)((int)puVar6 + 0x16), (uVar4 & 0x3000) == 0)) {
          cVar12 = '\0';
        }
        else {
          if (((*(ushort *)((int)puVar6 + 0x16) & 0x3000) != 0x2000) ||
             (cVar12 = '\x01', cVar3 != -1)) {
            cVar12 = '\0';
          }
          if ((*(byte *)(iVar9 + 0x30) & 2) != 0) {
            FUN_100aef20(*(undefined4 *)(iVar9 + 4),*puVar6,param_1,1,
                         *(ushort *)((int)puVar6 + 0x16) >> 0xe,cVar3,cVar12);
          }
          if (cVar12 == '\0') goto LAB_100b0463;
          uVar4 = *(ushort *)((int)puVar6 + 0x16);
        }
        FUN_100aef20(*(undefined4 *)(iVar9 + 4),*puVar6,param_1,0,uVar4 >> 0xe,0xff,cVar12);
      }
      else {
        if (local_18 < param_5) {
          puVar11 = (undefined1 *)(local_18 * 0x10 + 0xc + param_6);
          do {
            if (param_1 < *(int *)(puVar11 + -8)) break;
            iVar10 = *(int *)(puVar11 + -4);
            iVar7 = *(int *)(iVar9 + 4);
            iVar8 = *(int *)(iVar7 + 0x10014 + iVar10 * 4);
            uVar2 = *puVar11;
            if (iVar8 < 0x1000) {
              puVar6 = (undefined4 *)(iVar7 + 0x14 + (iVar10 * 0x1000 + iVar8) * 8);
              *puVar6 = *(undefined4 *)(puVar11 + -0xc);
              *(undefined2 *)(puVar6 + 1) = (undefined2)param_1;
              *(undefined1 *)((int)puVar6 + 7) = 0;
              *(undefined1 *)((int)puVar6 + 6) = uVar2;
              piVar1 = (int *)(iVar7 + 0x10014 + iVar10 * 4);
              *piVar1 = *piVar1 + 1;
            }
            else {
              (**(code **)(*DAT_1054ca0c + 0x78))
                        (DAT_1054ca0c,10,"Warning: overflowed CClientRenderablesList group %d",
                         iVar10);
            }
            local_18 = local_18 + 1;
            puVar11 = puVar11 + 0x10;
          } while (local_18 < param_5);
        }
        iVar10 = *(int *)(iVar5 + 0x10018) - local_10;
        if ((iVar10 != 0) && ((*(byte *)(iVar9 + 0x30) & 2) != 0)) {
          FUN_100af230(iVar9 + 8,iVar9 + 0x14,iVar5 + 0x8014 + local_10 * 8,iVar10);
        }
        local_10 = *(int *)(iVar5 + 0x10018);
        param_1 = param_1 + 1;
      }
LAB_100b0463:
      local_14 = local_14 + 0x1c;
      local_c = local_c + 1;
    } while (local_c < param_2);
  }
  if (local_18 < param_5) {
    puVar11 = (undefined1 *)(local_18 * 0x10 + 0xc + param_6);
    do {
      if (param_1 < *(int *)(puVar11 + -8)) break;
      iVar10 = *(int *)(puVar11 + -4);
      iVar7 = *(int *)(iVar9 + 4);
      iVar8 = *(int *)(iVar7 + 0x10014 + iVar10 * 4);
      uVar2 = *puVar11;
      if (iVar8 < 0x1000) {
        puVar6 = (undefined4 *)(iVar7 + 0x14 + (iVar10 * 0x1000 + iVar8) * 8);
        *puVar6 = *(undefined4 *)(puVar11 + -0xc);
        *(undefined2 *)(puVar6 + 1) = (undefined2)param_1;
        *(undefined1 *)((int)puVar6 + 7) = 0;
        *(undefined1 *)((int)puVar6 + 6) = uVar2;
        piVar1 = (int *)(iVar7 + 0x10014 + iVar10 * 4);
        *piVar1 = *piVar1 + 1;
      }
      else {
        (**(code **)(*DAT_1054ca0c + 0x78))
                  (DAT_1054ca0c,10,"Warning: overflowed CClientRenderablesList group %d",iVar10);
      }
      local_18 = local_18 + 1;
      puVar11 = puVar11 + 0x10;
    } while (local_18 < param_5);
  }
  iVar10 = *(int *)(iVar5 + 0x10018) - local_10;
  if ((iVar10 != 0) && ((*(byte *)(iVar9 + 0x30) & 2) != 0)) {
    FUN_100af230(iVar9 + 8,iVar9 + 0x14,iVar5 + 0x8014 + local_10 * 8,iVar10);
  }
  return;
}



void __thiscall FUN_100b05d0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[9] = *param_1;
    return;
  }
  if (-1 < param_1[2]) {
    param_1[1] = param_2;
    if (*param_1 == 0) {
      iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 0x4c);
      *param_1 = iVar1;
      param_1[9] = iVar1;
      return;
    }
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_2 * 0x4c);
    *param_1 = iVar1;
  }
  param_1[9] = *param_1;
  return;
}



void __fastcall FUN_100b0630(int *param_1)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  
  if (param_1[8] != -1) {
    uVar1 = param_1[3];
    while (uVar1 != 0xffff) {
      iVar4 = *param_1 + uVar1 * 0x4c;
      uVar3 = *(ushort *)(iVar4 + 0x4a);
      uVar2 = (uint)uVar3;
      *(short *)(iVar4 + 0x48) = (short)uVar1;
      if (uVar2 == 0xffff) {
        uVar3 = (ushort)param_1[5];
      }
      *(ushort *)(iVar4 + 0x4a) = uVar3;
      uVar1 = uVar2;
    }
    if (param_1[3] != 0xffff) {
      param_1[5] = param_1[3];
    }
    param_1[3] = 0xffff;
    param_1[4] = 0xffff;
    param_1[6] = 0;
  }
  return;
}



void __thiscall FUN_100b06a0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[9] = *param_1;
    return;
  }
  iVar1 = *param_1;
  if (param_1[2] < 0) {
    param_1[9] = iVar1;
    return;
  }
  param_1[1] = param_2;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 8);
    *param_1 = iVar1;
    param_1[9] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 8);
  *param_1 = iVar1;
  param_1[9] = iVar1;
  return;
}



void __thiscall FUN_100b0710(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[9] = *param_1;
    return;
  }
  iVar1 = *param_1;
  if (param_1[2] < 0) {
    param_1[9] = iVar1;
    return;
  }
  param_1[1] = param_2;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 0xc);
    *param_1 = iVar1;
    param_1[9] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 0xc);
  *param_1 = iVar1;
  param_1[9] = iVar1;
  return;
}



void __thiscall FUN_100b0770(int *param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  if ((((param_2 == 0) || (0 < (int)param_2)) && ((int)param_2 < param_1[1])) &&
     (param_2 <= (uint)param_1[8])) {
    iVar3 = *param_1;
    iVar4 = param_2 * 0x4c + iVar3;
    if (*(ushort *)(param_2 * 0x4c + 0x48 + iVar3) != param_2) {
      uVar1 = *(ushort *)(iVar4 + 0x4a);
      uVar2 = *(ushort *)(iVar4 + 0x48);
      if (uVar2 == 0xffff) {
        param_1[3] = (uint)uVar1;
      }
      else {
        *(ushort *)(iVar3 + 0x4a + (uint)uVar2 * 0x4c) = uVar1;
      }
      uVar5 = (undefined2)param_2;
      if (uVar1 != 0xffff) {
        *(ushort *)((uint)uVar1 * 0x4c + 0x48 + *param_1) = uVar2;
        param_1[6] = param_1[6] + -1;
        *(undefined2 *)(iVar4 + 0x4a) = uVar5;
        *(undefined2 *)(iVar4 + 0x48) = uVar5;
        return;
      }
      param_1[6] = param_1[6] + -1;
      param_1[4] = (uint)uVar2;
      *(undefined2 *)(iVar4 + 0x4a) = uVar5;
      *(undefined2 *)(iVar4 + 0x48) = uVar5;
    }
  }
  return;
}



uint __thiscall FUN_100b0810(int *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = param_1[5];
  if (uVar1 == 0xffff) {
    iVar3 = param_1[8];
    if (((iVar3 == 0) || (0 < iVar3)) && (iVar2 = param_1[1], iVar3 < iVar2)) {
      uVar1 = iVar3 + 1;
      if (((uVar1 != 0) && ((int)uVar1 < 1)) || (iVar2 <= (int)uVar1)) {
        uVar1 = 0xffffffff;
      }
    }
    else {
      iVar2 = param_1[1];
      uVar1 = (0 < iVar2) - 1;
    }
    if (((uVar1 != 0) && ((int)uVar1 < 1)) || (iVar2 <= (int)uVar1)) {
      FUN_100af130(1);
      param_1[9] = *param_1;
      iVar3 = param_1[8];
      if (((iVar3 == 0) || (0 < iVar3)) && (iVar2 = param_1[1], iVar3 < iVar2)) {
        uVar1 = iVar3 + 1;
        if (((uVar1 != 0) && ((int)uVar1 < 1)) || (iVar2 <= (int)uVar1)) {
          uVar1 = 0xffffffff;
        }
      }
      else {
        iVar2 = param_1[1];
        uVar1 = (0 < iVar2) - 1;
      }
      if (((uVar1 != 0) && ((int)uVar1 < 1)) || (iVar2 <= (int)uVar1)) {
        if (DAT_10567554 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10567554 = DAT_10567554 + 1;
        }
        return 0xffff;
      }
    }
    if (((uVar1 & 0xffff) != uVar1) || ((short)uVar1 == -1)) {
      if (DAT_10567550 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10567550 = DAT_10567550 + 1;
      }
      return 0xffff;
    }
    param_1[7] = param_1[7] + 1;
    param_1[8] = uVar1;
  }
  else {
    param_1[5] = (uint)*(ushort *)(uVar1 * 0x4c + 0x4a + *param_1);
  }
  iVar3 = uVar1 * 0x4c;
  if (param_2 == '\0') {
    *(short *)(iVar3 + 0x4a + *param_1) = (short)uVar1;
    *(short *)(iVar3 + 0x48 + *param_1) = (short)uVar1;
    return uVar1;
  }
  *(undefined2 *)(iVar3 + 0x4a + *param_1) = 0xffff;
  *(undefined2 *)(iVar3 + 0x48 + *param_1) = 0xffff;
  return uVar1;
}



uint __thiscall FUN_100b0960(int *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = param_1[5];
  if (uVar1 == 0xffff) {
    iVar3 = param_1[8];
    if (((iVar3 == 0) || (0 < iVar3)) && (iVar2 = param_1[1], iVar3 < iVar2)) {
      uVar1 = iVar3 + 1;
      if (((uVar1 != 0) && ((int)uVar1 < 1)) || (iVar2 <= (int)uVar1)) {
        uVar1 = 0xffffffff;
      }
    }
    else {
      iVar2 = param_1[1];
      uVar1 = (0 < iVar2) - 1;
    }
    if (((uVar1 != 0) && ((int)uVar1 < 1)) || (iVar2 <= (int)uVar1)) {
      FUN_10250a40(1);
      param_1[9] = *param_1;
      iVar3 = param_1[8];
      if (((iVar3 == 0) || (0 < iVar3)) && (iVar2 = param_1[1], iVar3 < iVar2)) {
        uVar1 = iVar3 + 1;
        if (((uVar1 != 0) && ((int)uVar1 < 1)) || (iVar2 <= (int)uVar1)) {
          uVar1 = 0xffffffff;
        }
      }
      else {
        iVar2 = param_1[1];
        uVar1 = (0 < iVar2) - 1;
      }
      if (((uVar1 != 0) && ((int)uVar1 < 1)) || (iVar2 <= (int)uVar1)) {
        if (DAT_1056755c < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_1056755c = DAT_1056755c + 1;
        }
        return 0xffff;
      }
    }
    if (((uVar1 & 0xffff) != uVar1) || ((short)uVar1 == -1)) {
      if (DAT_10567558 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10567558 = DAT_10567558 + 1;
      }
      return 0xffff;
    }
    param_1[7] = param_1[7] + 1;
    param_1[8] = uVar1;
  }
  else {
    param_1[5] = (uint)*(ushort *)(uVar1 * 0x10 + 0xe + *param_1);
  }
  iVar3 = uVar1 * 0x10;
  if (param_2 == '\0') {
    *(short *)(iVar3 + 0xe + *param_1) = (short)uVar1;
    *(short *)(iVar3 + 0xc + *param_1) = (short)uVar1;
    return uVar1;
  }
  *(undefined2 *)(iVar3 + 0xe + *param_1) = 0xffff;
  *(undefined2 *)(iVar3 + 0xc + *param_1) = 0xffff;
  return uVar1;
}



uint __thiscall FUN_100b0ab0(int *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1[5];
  if (uVar2 == 0xffff) {
    iVar1 = param_1[8];
    if (((iVar1 == 0) || (0 < iVar1)) && (iVar3 = param_1[1], iVar1 < iVar3)) {
      uVar2 = iVar1 + 1;
      if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
        uVar2 = 0xffffffff;
      }
    }
    else {
      iVar3 = param_1[1];
      uVar2 = (0 < iVar3) - 1;
    }
    if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
      FUN_100374b0(1);
      param_1[9] = *param_1;
      iVar1 = param_1[8];
      if (((iVar1 == 0) || (0 < iVar1)) && (iVar3 = param_1[1], iVar1 < iVar3)) {
        uVar2 = iVar1 + 1;
        if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
          uVar2 = 0xffffffff;
        }
      }
      else {
        iVar3 = param_1[1];
        uVar2 = (0 < iVar3) - 1;
      }
      if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
        if (DAT_10567564 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10567564 = DAT_10567564 + 1;
        }
        return 0xffff;
      }
    }
    if (((uVar2 & 0xffff) != uVar2) || ((short)uVar2 == -1)) {
      if (DAT_10567560 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10567560 = DAT_10567560 + 1;
      }
      return 0xffff;
    }
    param_1[7] = param_1[7] + 1;
    param_1[8] = uVar2;
  }
  else {
    param_1[5] = (uint)*(ushort *)(*param_1 + 6 + uVar2 * 8);
  }
  if (param_2 == '\0') {
    *(short *)(*param_1 + 6 + uVar2 * 8) = (short)uVar2;
    *(short *)(*param_1 + 4 + uVar2 * 8) = (short)uVar2;
    return uVar2;
  }
  *(undefined2 *)(*param_1 + 6 + uVar2 * 8) = 0xffff;
  *(undefined2 *)(*param_1 + 4 + uVar2 * 8) = 0xffff;
  return uVar2;
}



uint __thiscall FUN_100b0c00(int *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1[5];
  if (uVar2 == 0xffff) {
    iVar1 = param_1[8];
    if (((iVar1 == 0) || (0 < iVar1)) && (iVar3 = param_1[1], iVar1 < iVar3)) {
      uVar2 = iVar1 + 1;
      if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
        uVar2 = 0xffffffff;
      }
    }
    else {
      iVar3 = param_1[1];
      uVar2 = (0 < iVar3) - 1;
    }
    if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
      FUN_102b4b20(1);
      param_1[9] = *param_1;
      iVar1 = param_1[8];
      if (((iVar1 == 0) || (0 < iVar1)) && (iVar3 = param_1[1], iVar1 < iVar3)) {
        uVar2 = iVar1 + 1;
        if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
          uVar2 = 0xffffffff;
        }
      }
      else {
        iVar3 = param_1[1];
        uVar2 = (0 < iVar3) - 1;
      }
      if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
        if (DAT_1056756c < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_1056756c = DAT_1056756c + 1;
        }
        return 0xffff;
      }
    }
    if (((uVar2 & 0xffff) != uVar2) || ((short)uVar2 == -1)) {
      if (DAT_10567568 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10567568 = DAT_10567568 + 1;
      }
      return 0xffff;
    }
    param_1[7] = param_1[7] + 1;
    param_1[8] = uVar2;
  }
  else {
    param_1[5] = (uint)*(ushort *)(*param_1 + 10 + uVar2 * 0xc);
  }
  iVar1 = uVar2 * 0xc;
  if (param_2 == '\0') {
    *(short *)(iVar1 + 10 + *param_1) = (short)uVar2;
    *(short *)(iVar1 + 8 + *param_1) = (short)uVar2;
    return uVar2;
  }
  *(undefined2 *)(iVar1 + 10 + *param_1) = 0xffff;
  *(undefined2 *)(iVar1 + 8 + *param_1) = 0xffff;
  return uVar2;
}



uint __thiscall FUN_100b0d50(int *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1[5];
  if (uVar2 == 0xffff) {
    iVar1 = param_1[8];
    if (((iVar1 == 0) || (0 < iVar1)) && (iVar3 = param_1[1], iVar1 < iVar3)) {
      uVar2 = iVar1 + 1;
      if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
        uVar2 = 0xffffffff;
      }
    }
    else {
      iVar3 = param_1[1];
      uVar2 = (0 < iVar3) - 1;
    }
    if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
      FUN_100374b0(1);
      param_1[9] = *param_1;
      iVar1 = param_1[8];
      if (((iVar1 == 0) || (0 < iVar1)) && (iVar3 = param_1[1], iVar1 < iVar3)) {
        uVar2 = iVar1 + 1;
        if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
          uVar2 = 0xffffffff;
        }
      }
      else {
        iVar3 = param_1[1];
        uVar2 = (0 < iVar3) - 1;
      }
      if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
        if (DAT_10567574 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10567574 = DAT_10567574 + 1;
        }
        return 0xffff;
      }
    }
    if (((uVar2 & 0xffff) != uVar2) || ((short)uVar2 == -1)) {
      if (DAT_10567570 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10567570 = DAT_10567570 + 1;
      }
      return 0xffff;
    }
    param_1[7] = param_1[7] + 1;
    param_1[8] = uVar2;
  }
  else {
    param_1[5] = (uint)*(ushort *)(*param_1 + 6 + uVar2 * 8);
  }
  if (param_2 == '\0') {
    *(short *)(*param_1 + 6 + uVar2 * 8) = (short)uVar2;
    *(short *)(*param_1 + 4 + uVar2 * 8) = (short)uVar2;
    return uVar2;
  }
  *(undefined2 *)(*param_1 + 6 + uVar2 * 8) = 0xffff;
  *(undefined2 *)(*param_1 + 4 + uVar2 * 8) = 0xffff;
  return uVar2;
}



uint __thiscall FUN_100b0ea0(int *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1[5];
  if (uVar2 == 0xffff) {
    iVar1 = param_1[8];
    if (((iVar1 == 0) || (0 < iVar1)) && (iVar3 = param_1[1], iVar1 < iVar3)) {
      uVar2 = iVar1 + 1;
      if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
        uVar2 = 0xffffffff;
      }
    }
    else {
      iVar3 = param_1[1];
      uVar2 = (0 < iVar3) - 1;
    }
    if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
      FUN_100374b0(1);
      param_1[9] = *param_1;
      iVar1 = param_1[8];
      if (((iVar1 == 0) || (0 < iVar1)) && (iVar3 = param_1[1], iVar1 < iVar3)) {
        uVar2 = iVar1 + 1;
        if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
          uVar2 = 0xffffffff;
        }
      }
      else {
        iVar3 = param_1[1];
        uVar2 = (0 < iVar3) - 1;
      }
      if (((uVar2 != 0) && ((int)uVar2 < 1)) || (iVar3 <= (int)uVar2)) {
        if (DAT_1056757c < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_1056757c = DAT_1056757c + 1;
        }
        return 0xffff;
      }
    }
    if (((uVar2 & 0xffff) != uVar2) || ((short)uVar2 == -1)) {
      if (DAT_10567578 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10567578 = DAT_10567578 + 1;
      }
      return 0xffff;
    }
    param_1[7] = param_1[7] + 1;
    param_1[8] = uVar2;
  }
  else {
    param_1[5] = (uint)*(ushort *)(*param_1 + 6 + uVar2 * 8);
  }
  if (param_2 == '\0') {
    *(short *)(*param_1 + 6 + uVar2 * 8) = (short)uVar2;
    *(short *)(*param_1 + 4 + uVar2 * 8) = (short)uVar2;
    return uVar2;
  }
  *(undefined2 *)(*param_1 + 6 + uVar2 * 8) = 0xffff;
  *(undefined2 *)(*param_1 + 4 + uVar2 * 8) = 0xffff;
  return uVar2;
}



void FUN_100b0ff0(int *param_1,float *param_2,float *param_3)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  float unaff_EBX;
  float10 fVar7;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar3 = (int *)(**(code **)*param_1)();
  iVar4 = (**(code **)(*piVar3 + 0x1c))();
  if (((iVar4 != 0) &&
      ((((cVar2 = FUN_10049d30(), cVar2 != '\0' || (*(char *)(iVar4 + 0x1d0) != '\0')) &&
        (uVar1 = *(uint *)(iVar4 + 0x1dc), uVar1 != 0xffffffff)) &&
       ((piVar3 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar3 != (int *)0x0 &&
        (piVar3[1] == uVar1 >> 0xc)))))) && (*piVar3 != 0)) {
    FUN_100af6a0(*piVar3 + 4,param_2,param_3);
    (**(code **)(*(int *)(iVar4 + 4) + 0x44))(&fStack_70,&fStack_64);
    pfVar5 = (float *)FUN_10046fa0();
    fStack_28 = SQRT(*pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2]);
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    fStack_38 = SQRT(fStack_74 * fStack_74 + unaff_EBX * unaff_EBX + fStack_70 * fStack_70);
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    fStack_48 = SQRT(fStack_6c * fStack_6c + fStack_64 * fStack_64 + fStack_68 * fStack_68);
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    fVar7 = (float10)FUN_1001c5d0();
    if (fVar7 <= (float10)fStack_28) {
      fVar7 = (float10)fStack_28;
    }
    *param_2 = (float)((float10)*param_2 - fVar7);
    param_2[1] = (float)((float10)param_2[1] - fVar7);
    param_2[2] = (float)((float10)param_2[2] - fVar7);
    *param_3 = (float)((float10)*param_3 + fVar7);
    param_3[1] = (float)((float10)param_3[1] + fVar7);
    param_3[2] = (float)(fVar7 + (float10)param_3[2]);
    return;
  }
  (**(code **)(*param_1 + 0x44))(&fStack_4c,&fStack_58);
  pfVar5 = (float *)(**(code **)(*param_1 + 8))();
  if (((*pfVar5 == DAT_105ebd18) && (pfVar5[1] == DAT_105ebd1c)) && (pfVar5[2] == DAT_105ebd20)) {
    pfVar5 = (float *)(**(code **)(*param_1 + 4))();
    *param_2 = *pfVar5 + fStack_54;
    param_2[1] = pfVar5[1] + fStack_50;
    param_2[2] = pfVar5[2] + fStack_4c;
    *param_3 = *pfVar5 + fStack_60;
    param_3[1] = pfVar5[1] + fStack_5c;
    param_3[2] = pfVar5[2] + fStack_58;
    return;
  }
  uVar6 = (**(code **)(*param_1 + 0x7c))(&fStack_54,&fStack_60,param_2,param_3);
  FUN_1034dcb0(uVar6);
  return;
}



void __thiscall FUN_100b1250(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  
  iVar1 = *(int *)(param_1 + 0x19c);
  iVar2 = 0;
  if (0 < iVar1) {
    psVar3 = *(short **)(param_1 + 400);
    do {
      if (*psVar3 == param_2) goto LAB_100b1282;
      iVar2 = iVar2 + 1;
      psVar3 = psVar3 + 1;
    } while (iVar2 < iVar1);
  }
  iVar2 = -1;
LAB_100b1282:
  if (0 < iVar1) {
    if (iVar2 != iVar1 + -1) {
      *(undefined2 *)(*(int *)(param_1 + 400) + iVar2 * 2) =
           *(undefined2 *)(*(int *)(param_1 + 400) + -2 + iVar1 * 2);
    }
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + -1;
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

int __thiscall
FUN_100b12b0(byte *param_1,undefined4 param_2,int param_3,int *param_4,int param_5,
            undefined4 *param_6)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  float *pfVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte bVar11;
  byte *extraout_ECX;
  undefined4 *puVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined4 *puVar24;
  int iVar25;
  undefined1 *puVar26;
  int *piVar27;
  undefined4 *puVar28;
  float *pfVar29;
  undefined4 auStack_140 [3];
  undefined4 uStack_134;
  float fStack_124;
  undefined1 local_120 [64];
  undefined1 local_e0 [64];
  undefined1 local_a0 [64];
  undefined1 local_60 [12];
  undefined4 local_54;
  float local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  byte *local_18;
  byte *local_14;
  
  local_14 = param_1;
  uStack_134 = 0x100b12e6;
  iVar8 = -((int)param_4 * 0x18 + 0xfU & 0xfffffff0);
  pbVar10 = (byte *)((int)auStack_140 + iVar8 + 0x10);
  piVar7 = (int *)((int)auStack_140 + iVar8 + 0x10);
  iVar25 = 0;
  local_18 = (byte *)((int)auStack_140 + iVar8 + 0x10);
  pbVar13 = (byte *)((int)auStack_140 + iVar8 + 0x10);
  if (0 < (int)param_4) {
    pfVar6 = (float *)(param_6 + 5);
    pfVar29 = (float *)(local_120 + iVar8 + -4);
    do {
      uVar9 = *(uint *)(param_5 + iVar25 * 4);
      if ((uVar9 & 1) == 0) {
        fVar2 = (pfVar6[-5] + pfVar6[-2]) * 0.5;
        fVar3 = (pfVar6[-4] + pfVar6[-1]) * 0.5;
        fVar4 = (pfVar6[-3] + *pfVar6) * 0.5;
        pfVar29[-2] = fVar2;
        pfVar29[-1] = fVar3;
        *pfVar29 = fVar4;
        fVar2 = fVar2 - pfVar6[-2];
        fVar3 = fVar3 - pfVar6[-1];
        fVar4 = fVar4 - *pfVar6;
        local_1c = (int *)(fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3);
        local_50 = SQRT((float)local_1c);
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        pfVar29[1] = SQRT((float)local_1c);
        pfVar29[-3] = *(float *)(uVar9 + 4);
        pfVar29[2] = 1.0;
      }
      else {
        pfVar29[-3] = 0.0;
      }
      iVar25 = iVar25 + 1;
      pfVar6 = pfVar6 + 7;
      pfVar29 = pfVar29 + 6;
    } while (iVar25 < (int)param_4);
    pbVar13 = (byte *)((int)auStack_140 + iVar8 + 0x10);
    if (0 < (int)param_4) {
      puVar26 = (undefined1 *)((int)param_6 + 0x1a);
      local_1c = param_4;
      do {
        if (*piVar7 == 0) {
          uVar5 = 0xff;
        }
        else {
          *(undefined4 *)((int)auStack_140 + iVar8 + 0xc) = 0x100b13bb;
          uVar5 = FUN_100ac4b0();
          pbVar10 = local_18;
        }
        *puVar26 = uVar5;
        piVar7 = piVar7 + 6;
        puVar26 = puVar26 + 0x1c;
        local_1c = (int *)((int)local_1c + -1);
      } while (local_1c != (int *)0x0);
      pbVar13 = pbVar10;
    }
  }
  puVar26 = (undefined1 *)((int)auStack_140 + iVar8 + 0x10);
  if (((DAT_1054e718 == '\0') &&
      (puVar26 = (undefined1 *)((int)auStack_140 + iVar8 + 0x10), *(int *)(DAT_10595614 + 0x30) == 0
      )) && (puVar26 = (undefined1 *)((int)auStack_140 + iVar8 + 0x10), param_3 != 1)) {
    *(undefined4 **)((int)auStack_140 + iVar8 + 0xc) = param_6;
    *(byte **)((int)auStack_140 + iVar8 + 8) = pbVar13;
    *(int **)((int)auStack_140 + iVar8 + 4) = param_4;
    *(undefined4 *)((int)auStack_140 + iVar8) = 0x100b1416;
    FUN_100afd80();
    pcVar1 = *(code **)(*DAT_105c5e98 + 0x17c);
    puVar14 = (undefined1 *)((int)auStack_140 + iVar8 + 0xc);
    *(undefined4 *)((int)auStack_140 + iVar8 + 0xc) = 0x100b1426;
    piVar7 = (int *)(*pcVar1)();
    if (piVar7 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar7 + 8);
      puVar15 = (undefined4 *)(puVar14 + -4);
      puVar14 = puVar14 + -4;
      *puVar15 = 0x100b1435;
      (*pcVar1)();
    }
    pcVar1 = *(code **)(*piVar7 + 0x78);
    *(undefined1 **)(puVar14 + -4) = local_120;
    *(undefined4 *)(puVar14 + -8) = 0;
    puVar16 = puVar14 + -0xc;
    *(undefined4 *)(puVar14 + -0xc) = 0x100b1447;
    (*pcVar1)();
    pcVar1 = *(code **)(*piVar7 + 0x78);
    *(undefined1 **)(puVar16 + -4) = local_e0;
    *(undefined4 *)(puVar16 + -8) = 1;
    puVar17 = puVar16 + -0xc;
    *(undefined4 *)(puVar16 + -0xc) = 0x100b1459;
    (*pcVar1)();
    *(undefined1 **)(puVar17 + -4) = local_a0;
    *(undefined1 **)(puVar17 + -8) = local_120;
    *(undefined1 **)(puVar17 + -0xc) = local_e0;
    *(undefined4 *)(puVar17 + -0x10) = 0x100b1473;
    FUN_1034ec40();
    pcVar1 = *(code **)(*piVar7 + 0x9c);
    *(undefined4 **)(puVar17 + -4) = &local_2c;
    *(undefined1 **)(puVar17 + -8) = local_38;
    *(undefined1 **)(puVar17 + -0xc) = local_3c;
    *(undefined1 **)(puVar17 + -0x10) = local_40;
    puVar18 = puVar17 + -0x14;
    *(undefined4 *)(puVar17 + -0x14) = 0x100b1492;
    (*pcVar1)();
    *(undefined1 **)(puVar18 + -4) = local_60;
    local_54 = local_2c;
    pcVar1 = *(code **)(*piVar7 + 0x230);
    *(undefined4 *)(puVar18 + -8) = 0;
    *(undefined4 *)(puVar18 + -0xc) = 0;
    puVar19 = puVar18 + -0x10;
    *(undefined4 *)(puVar18 + -0x10) = 0x100b14ac;
    (*pcVar1)();
    pcVar1 = *(code **)(*DAT_1054ca28 + 0x84);
    *(undefined4 **)(puVar19 + -4) = &local_28;
    *(undefined4 **)(puVar19 + -8) = &local_30;
    puVar20 = puVar19 + -0xc;
    *(undefined4 *)(puVar19 + -0xc) = 0x100b14c4;
    (*pcVar1)();
    *(byte **)(puVar20 + -4) = local_18;
    *(int **)(puVar20 + -8) = param_4;
    *(undefined4 *)(puVar20 + -0xc) = local_28;
    *(undefined4 *)(puVar20 + -0x10) = local_30;
    *(undefined1 **)(puVar20 + -0x14) = local_a0;
    *(undefined4 *)(puVar20 + -0x18) = 0x100b14eb;
    FUN_100af490();
    pcVar1 = *(code **)(*DAT_10595358 + 0x6c);
    *(undefined4 **)(puVar20 + -4) = &local_24;
    *(undefined4 **)(puVar20 + -8) = &local_20;
    puVar21 = puVar20 + -0xc;
    *(undefined4 *)(puVar20 + -0xc) = 0x100b1500;
    (*pcVar1)();
    *(byte **)(puVar21 + -4) = local_18;
    *(int **)(puVar21 + -8) = param_4;
    *(undefined4 *)(puVar21 + -0xc) = local_24;
    *(undefined4 *)(puVar21 + -0x10) = local_20;
    *(undefined1 **)(puVar21 + -0x14) = local_a0;
    *(undefined4 *)(puVar21 + -0x18) = 0x100b1524;
    FUN_100af490();
    if (0 < (int)param_4) {
      local_14 = (byte *)((int)param_6 + 0x1a);
      local_1c = (int *)local_18;
      piVar27 = param_4;
      do {
        if (*local_1c != 0) {
          local_34 = (uint)*local_14;
          *(undefined4 *)(puVar21 + -4) = 0x100b1550;
          iVar8 = FUN_10362b70();
          if (iVar8 < 0x100) {
            bVar11 = (iVar8 < 0) - 1U & (byte)iVar8;
          }
          else {
            bVar11 = 0xff;
          }
          *local_14 = bVar11;
        }
        local_14 = local_14 + 0x1c;
        local_1c = local_1c + 6;
        piVar27 = (int *)((int)piVar27 + -1);
      } while (piVar27 != (int *)0x0);
    }
    pcVar1 = *(code **)(*piVar7 + 0xc);
    puVar22 = puVar21 + -4;
    *(undefined4 *)(puVar21 + -4) = 0x100b158a;
    (*pcVar1)();
    pcVar1 = *(code **)(*piVar7 + 4);
    puVar26 = puVar22 + -4;
    *(undefined4 *)(puVar22 + -4) = 0x100b1593;
    (*pcVar1)();
    pbVar13 = local_18;
  }
  if (0 < (int)param_4) {
    local_18 = (byte *)((int)param_6 + 0x1a);
    local_1c = param_4;
    do {
      iVar8 = *(int *)pbVar13;
      if ((iVar8 != 0) && (*(short *)(iVar8 + 8) != -1)) {
        local_14 = (byte *)(uint)*local_18;
        pbVar10 = local_18;
        if ((*(ushort *)(iVar8 + 10) & 0x400) != 0) {
          pcVar1 = *(code **)(**(int **)(iVar8 + 4) + 0x14);
          puVar23 = puVar26 + -4;
          *(undefined4 *)(puVar26 + -4) = 0x100b15d8;
          piVar7 = (int *)(*pcVar1)();
          pcVar1 = *(code **)(*piVar7 + 0xa8);
          *(byte **)(puVar23 + -4) = local_14;
          puVar26 = puVar23 + -8;
          *(undefined4 *)(puVar23 + -8) = 0x100b15e8;
          uVar9 = (*pcVar1)();
          pbVar10 = (byte *)(uVar9 & 0xff);
          if (pbVar10 < (byte *)0x100) {
            local_14 = pbVar10;
          }
          else {
            local_14 = (byte *)0xff;
            pbVar10 = extraout_ECX;
          }
        }
        iVar8 = *(int *)pbVar13;
        iVar25 = *(int *)PTR_DAT_10503d4c;
        *(uint *)(puVar26 + -4) = CONCAT31((int3)((uint)pbVar10 >> 8),-1 - (char)local_14);
        pcVar1 = *(code **)(iVar25 + 0x88);
        *(uint *)(puVar26 + -8) = (uint)*(ushort *)(iVar8 + 8);
        puVar24 = (undefined4 *)(puVar26 + -0xc);
        puVar26 = puVar26 + -0xc;
        *puVar24 = 0x100b162d;
        (*pcVar1)();
      }
      local_18 = local_18 + 0x1c;
      pbVar13 = (byte *)((int)pbVar13 + 0x18);
      local_1c = (int *)((int)local_1c + -1);
    } while (local_1c != (int *)0x0);
  }
  iVar8 = 0;
  local_14 = (byte *)0x0;
  if (3 < (int)param_4) {
    local_1c = (int *)(((uint)(param_4 + -1) >> 2) + 1);
    local_18 = (byte *)(param_5 + 8);
    puVar28 = param_6 + 0xc;
    local_14 = (byte *)((int)local_1c * 4);
    puVar12 = param_6;
    do {
      if (((local_18[-8] & 1) == 0) && (*(char *)((int)puVar28 + -0x16) == '\0')) {
        *(int *)(*(int *)(local_18 + -8) + 0xc) = *(int *)(*(int *)(local_18 + -8) + 0xc) + -1;
      }
      else {
        *(undefined4 *)(param_5 + iVar8 * 4) = *(undefined4 *)(local_18 + -8);
        *puVar12 = puVar28[-0xc];
        iVar8 = iVar8 + 1;
        puVar12[1] = puVar28[-0xb];
        puVar12[2] = puVar28[-10];
        puVar12[3] = puVar28[-9];
        puVar12[4] = puVar28[-8];
        puVar12[5] = puVar28[-7];
        *(undefined2 *)(puVar12 + 6) = *(undefined2 *)(puVar28 + -6);
        *(undefined1 *)((int)puVar12 + 0x1a) = *(undefined1 *)((int)puVar28 + -0x16);
        *(byte *)((int)puVar12 + 0x1b) =
             *(byte *)((int)puVar12 + 0x1b) ^
             (*(byte *)((int)puVar28 + -0x15) ^ *(byte *)((int)puVar12 + 0x1b)) & 1;
        puVar12 = puVar12 + 7;
      }
      if (((local_18[-4] & 1) == 0) && (*(char *)((int)puVar28 + 6) == '\0')) {
        *(int *)(*(int *)(local_18 + -4) + 0xc) = *(int *)(*(int *)(local_18 + -4) + 0xc) + -1;
      }
      else {
        *(undefined4 *)(param_5 + iVar8 * 4) = *(undefined4 *)(local_18 + -4);
        *puVar12 = puVar28[-5];
        iVar8 = iVar8 + 1;
        puVar12[1] = puVar28[-4];
        puVar12[2] = puVar28[-3];
        puVar12[3] = puVar28[-2];
        puVar12[4] = puVar28[-1];
        puVar12[5] = *puVar28;
        *(undefined2 *)(puVar12 + 6) = *(undefined2 *)(puVar28 + 1);
        *(undefined1 *)((int)puVar12 + 0x1a) = *(undefined1 *)((int)puVar28 + 6);
        *(byte *)((int)puVar12 + 0x1b) =
             *(byte *)((int)puVar12 + 0x1b) ^
             (*(byte *)((int)puVar28 + 7) ^ *(byte *)((int)puVar12 + 0x1b)) & 1;
        puVar12 = puVar12 + 7;
      }
      if (((*local_18 & 1) == 0) && (*(char *)((int)puVar28 + 0x22) == '\0')) {
        *(int *)(*(int *)local_18 + 0xc) = *(int *)(*(int *)local_18 + 0xc) + -1;
      }
      else {
        *(undefined4 *)(param_5 + iVar8 * 4) = *(undefined4 *)local_18;
        *puVar12 = puVar28[2];
        iVar8 = iVar8 + 1;
        puVar12[1] = puVar28[3];
        puVar12[2] = puVar28[4];
        puVar12[3] = puVar28[5];
        puVar12[4] = puVar28[6];
        puVar12[5] = puVar28[7];
        *(undefined2 *)(puVar12 + 6) = *(undefined2 *)(puVar28 + 8);
        *(undefined1 *)((int)puVar12 + 0x1a) = *(undefined1 *)((int)puVar28 + 0x22);
        *(byte *)((int)puVar12 + 0x1b) =
             *(byte *)((int)puVar12 + 0x1b) ^
             (*(byte *)((int)puVar28 + 0x23) ^ *(byte *)((int)puVar12 + 0x1b)) & 1;
        puVar12 = puVar12 + 7;
      }
      if (((local_18[4] & 1) == 0) && (*(char *)((int)puVar28 + 0x3e) == '\0')) {
        *(int *)(*(int *)(local_18 + 4) + 0xc) = *(int *)(*(int *)(local_18 + 4) + 0xc) + -1;
      }
      else {
        *(undefined4 *)(param_5 + iVar8 * 4) = *(undefined4 *)(local_18 + 4);
        *puVar12 = puVar28[9];
        iVar8 = iVar8 + 1;
        puVar12[1] = puVar28[10];
        puVar12[2] = puVar28[0xb];
        puVar12[3] = puVar28[0xc];
        puVar12[4] = puVar28[0xd];
        puVar12[5] = puVar28[0xe];
        *(undefined2 *)(puVar12 + 6) = *(undefined2 *)(puVar28 + 0xf);
        *(undefined1 *)((int)puVar12 + 0x1a) = *(undefined1 *)((int)puVar28 + 0x3e);
        *(byte *)((int)puVar12 + 0x1b) =
             *(byte *)((int)puVar12 + 0x1b) ^
             (*(byte *)((int)puVar28 + 0x3f) ^ *(byte *)((int)puVar12 + 0x1b)) & 1;
        puVar12 = puVar12 + 7;
      }
      local_18 = local_18 + 0x10;
      puVar28 = puVar28 + 0x1c;
      local_1c = (int *)((int)local_1c + -1);
    } while (local_1c != (int *)0x0);
  }
  if ((int)local_14 < (int)param_4) {
    puVar12 = param_6 + iVar8 * 7 + 5;
    param_6 = param_6 + (int)local_14 * 7 + 5;
    do {
      if (((*(byte *)(param_5 + (int)local_14 * 4) & 1) == 0) &&
         (*(char *)((int)param_6 + 6) == '\0')) {
        piVar7 = (int *)(*(int *)(param_5 + (int)local_14 * 4) + 0xc);
        *piVar7 = *piVar7 + -1;
      }
      else {
        *(undefined4 *)(param_5 + iVar8 * 4) = *(undefined4 *)(param_5 + (int)local_14 * 4);
        puVar12[-5] = param_6[-5];
        iVar8 = iVar8 + 1;
        puVar12[-4] = param_6[-4];
        puVar12[-3] = param_6[-3];
        puVar12[-2] = param_6[-2];
        puVar12[-1] = param_6[-1];
        *puVar12 = *param_6;
        *(undefined2 *)(puVar12 + 1) = *(undefined2 *)(param_6 + 1);
        *(undefined1 *)((int)puVar12 + 6) = *(undefined1 *)((int)param_6 + 6);
        *(byte *)((int)puVar12 + 7) =
             *(byte *)((int)puVar12 + 7) ^
             (*(byte *)((int)param_6 + 7) ^ *(byte *)((int)puVar12 + 7)) & 1;
        puVar12 = puVar12 + 7;
      }
      local_14 = (byte *)((int)local_14 + 1);
      param_6 = param_6 + 7;
    } while ((int)local_14 < (int)param_4);
  }
  return iVar8;
}



void __fastcall FUN_100b18d0(int *param_1)

{
  FUN_100b0630();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  param_1[5] = 0xffff;
  param_1[7] = 0;
  param_1[8] = -1;
  param_1[9] = *param_1;
  return;
}



void __fastcall FUN_100b1920(int *param_1)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  
  if (param_1[8] != -1) {
    uVar1 = param_1[3];
    while (uVar1 != 0xffff) {
      iVar4 = *param_1 + uVar1 * 0x10;
      uVar3 = *(ushort *)(iVar4 + 0xe);
      uVar2 = (uint)uVar3;
      *(short *)(iVar4 + 0xc) = (short)uVar1;
      if (uVar2 == 0xffff) {
        uVar3 = (ushort)param_1[5];
      }
      *(ushort *)(iVar4 + 0xe) = uVar3;
      uVar1 = uVar2;
    }
    if (param_1[3] != 0xffff) {
      param_1[5] = param_1[3];
    }
    param_1[3] = 0xffff;
    param_1[4] = 0xffff;
    param_1[6] = 0;
  }
  return;
}



void __fastcall FUN_100b1990(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1[8];
  if (uVar2 != 0xffffffff) {
    uVar3 = (0 < param_1[1]) - 1;
    while (uVar3 != 0xffffffff) {
      if (((((uVar3 == 0) || (0 < (int)uVar3)) && ((int)uVar3 < param_1[1])) && (uVar3 <= uVar2)) &&
         ((iVar1 = *param_1 + uVar3 * 0xc, *(ushort *)(iVar1 + 8) != uVar3 ||
          (*(ushort *)(iVar1 + 10) == uVar3)))) {
        *(short *)(iVar1 + 8) = (short)uVar3;
        *(short *)(iVar1 + 10) = (short)param_1[5];
        param_1[5] = uVar3;
      }
      uVar2 = param_1[8];
      if (uVar3 == uVar2) break;
      uVar3 = uVar3 + 1;
      if (((uVar3 != 0) && ((int)uVar3 < 1)) || (param_1[1] <= (int)uVar3)) {
        uVar3 = 0xffffffff;
      }
    }
    param_1[3] = 0xffff;
    param_1[4] = 0xffff;
    param_1[6] = 0;
  }
  return;
}



void __fastcall FUN_100b1a20(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1[8];
  if (uVar2 != 0xffffffff) {
    uVar3 = (0 < param_1[1]) - 1;
    while (uVar3 != 0xffffffff) {
      if (((((uVar3 == 0) || (0 < (int)uVar3)) && ((int)uVar3 < param_1[1])) && (uVar3 <= uVar2)) &&
         ((iVar1 = *param_1 + uVar3 * 8, *(ushort *)(*param_1 + 4 + uVar3 * 8) != uVar3 ||
          (*(ushort *)(iVar1 + 6) == uVar3)))) {
        *(short *)(iVar1 + 4) = (short)uVar3;
        *(short *)(iVar1 + 6) = (short)param_1[5];
        param_1[5] = uVar3;
      }
      uVar2 = param_1[8];
      if (uVar3 == uVar2) break;
      uVar3 = uVar3 + 1;
      if (((uVar3 != 0) && ((int)uVar3 < 1)) || (param_1[1] <= (int)uVar3)) {
        uVar3 = 0xffffffff;
      }
    }
    param_1[3] = 0xffff;
    param_1[4] = 0xffff;
    param_1[6] = 0;
  }
  return;
}



void __thiscall FUN_100b1ab0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  
  FUN_100b0770(param_3);
  iVar1 = *param_1;
  iVar2 = param_3 * 0x4c + iVar1;
  *(short *)(iVar2 + 0x4a) = (short)param_2;
  if (param_2 == 0xffff) {
    uVar3 = *(ushort *)(param_1 + 4);
    *(ushort *)(iVar2 + 0x48) = uVar3;
    param_1[4] = param_3;
  }
  else {
    uVar3 = *(ushort *)(param_2 * 0x4c + 0x48 + iVar1);
    *(ushort *)(iVar2 + 0x48) = uVar3;
    *(short *)(param_2 * 0x4c + iVar1 + 0x48) = (short)param_3;
  }
  if (uVar3 == 0xffff) {
    param_1[6] = param_1[6] + 1;
    param_1[3] = param_3;
    return;
  }
  *(short *)((uint)uVar3 * 0x4c + 0x4a + iVar1) = (short)param_3;
  param_1[6] = param_1[6] + 1;
  return;
}



void __thiscall FUN_100b1b30(int *param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  if ((((param_2 == 0) || (0 < (int)param_2)) && ((int)param_2 < param_1[1])) &&
     (param_2 <= (uint)param_1[8])) {
    iVar3 = *param_1;
    iVar4 = param_2 * 0x10 + iVar3;
    if (*(ushort *)(param_2 * 0x10 + 0xc + iVar3) != param_2) {
      uVar1 = *(ushort *)(iVar4 + 0xe);
      uVar2 = *(ushort *)(iVar4 + 0xc);
      if (uVar2 == 0xffff) {
        param_1[3] = (uint)uVar1;
      }
      else {
        *(ushort *)(iVar3 + 0xe + (uint)uVar2 * 0x10) = uVar1;
      }
      uVar5 = (undefined2)param_2;
      if (uVar1 != 0xffff) {
        *(ushort *)((uint)uVar1 * 0x10 + 0xc + *param_1) = uVar2;
        param_1[6] = param_1[6] + -1;
        *(undefined2 *)(iVar4 + 0xe) = uVar5;
        *(undefined2 *)(iVar4 + 0xc) = uVar5;
        return;
      }
      param_1[6] = param_1[6] + -1;
      param_1[4] = (uint)uVar2;
      *(undefined2 *)(iVar4 + 0xe) = uVar5;
      *(undefined2 *)(iVar4 + 0xc) = uVar5;
    }
  }
  return;
}



void __thiscall FUN_100b1bd0(int *param_1,uint param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined2 uVar5;
  
  if ((((param_2 == 0) || (0 < (int)param_2)) && ((int)param_2 < param_1[1])) &&
     (param_2 <= (uint)param_1[8])) {
    iVar4 = *param_1;
    iVar1 = iVar4 + param_2 * 0xc;
    if (*(ushort *)(iVar4 + 8 + param_2 * 0xc) != param_2) {
      uVar2 = *(ushort *)(iVar1 + 8);
      uVar3 = *(ushort *)(iVar1 + 10);
      if (uVar2 == 0xffff) {
        param_1[3] = (uint)uVar3;
      }
      else {
        *(ushort *)(iVar4 + 10 + (uint)uVar2 * 0xc) = uVar3;
      }
      uVar5 = (undefined2)param_2;
      if (uVar3 != 0xffff) {
        *(ushort *)(*param_1 + 8 + (uint)uVar3 * 0xc) = uVar2;
        param_1[6] = param_1[6] + -1;
        *(undefined2 *)(iVar1 + 10) = uVar5;
        *(undefined2 *)(iVar1 + 8) = uVar5;
        return;
      }
      param_1[6] = param_1[6] + -1;
      param_1[4] = (uint)uVar2;
      *(undefined2 *)(iVar1 + 10) = uVar5;
      *(undefined2 *)(iVar1 + 8) = uVar5;
    }
  }
  return;
}



void __thiscall FUN_100b1c70(int *param_1,uint param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  
  if ((((param_2 == 0) || (0 < (int)param_2)) && ((int)param_2 < param_1[1])) &&
     ((param_2 <= (uint)param_1[8] &&
      (iVar5 = *param_1, *(ushort *)(iVar5 + 4 + param_2 * 8) != param_2)))) {
    uVar3 = *(ushort *)(iVar5 + 4 + param_2 * 8);
    puVar1 = (ushort *)(iVar5 + 4 + param_2 * 8);
    puVar2 = (ushort *)(iVar5 + 6 + param_2 * 8);
    uVar4 = *puVar2;
    if (uVar3 == 0xffff) {
      param_1[3] = (uint)uVar4;
    }
    else {
      *(ushort *)(iVar5 + 6 + (uint)uVar3 * 8) = uVar4;
    }
    uVar6 = (ushort)param_2;
    if (uVar4 != 0xffff) {
      *(ushort *)(*param_1 + 4 + (uint)uVar4 * 8) = uVar3;
      param_1[6] = param_1[6] + -1;
      *puVar1 = uVar6;
      *puVar2 = uVar6;
      return;
    }
    param_1[6] = param_1[6] + -1;
    *puVar1 = uVar6;
    param_1[4] = (uint)uVar3;
    *puVar2 = uVar6;
  }
  return;
}



void __thiscall FUN_100b1e80(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != 0) {
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
    iVar3 = 0;
    if (0 < param_2) {
      do {
        puVar2 = (ushort *)(**(code **)(param_1 + 0x120))(*(undefined2 *)(param_3 + iVar3 * 8));
        for (uVar1 = *puVar2; uVar1 != 0xffff;
            uVar1 = *(ushort *)(*(int *)(param_1 + 0xcc) + 6 + (uint)uVar1 * 8)) {
          iVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0xcc) + (uint)uVar1 * 8) * 0x10 +
                  *(int *)(param_1 + 0x4c);
          if (*(int *)(iVar4 + 4) != *(int *)(param_1 + 0x1a8)) {
            (**(code **)*param_4)(*(undefined2 *)(iVar4 + 8));
            *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_1 + 0x1a8);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_2);
    }
  }
  return;
}



void __fastcall FUN_100b1f20(int *param_1)

{
  FUN_100b1920();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  param_1[5] = 0xffff;
  param_1[7] = 0;
  param_1[8] = -1;
  param_1[9] = *param_1;
  return;
}



void __fastcall FUN_100b1f70(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[8] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[3] = 0xffff;
  param_1[4] = 0xffff;
  param_1[5] = 0xffff;
  param_1[9] = *param_1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x12] = 0xffffffff;
  param_1[0xd] = 0xffff;
  param_1[0xe] = 0xffff;
  param_1[0xf] = 0xffff;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = param_1[10];
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  return;
}



void __fastcall FUN_100b1fd0(int *param_1)

{
  FUN_100b1a20();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  param_1[5] = 0xffff;
  param_1[7] = 0;
  param_1[8] = -1;
  param_1[9] = *param_1;
  return;
}



void __fastcall FUN_100b2020(int *param_1)

{
  FUN_100b1990();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  param_1[5] = 0xffff;
  param_1[7] = 0;
  param_1[8] = -1;
  param_1[9] = *param_1;
  return;
}



void __thiscall FUN_100b2070(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  FUN_100b1bd0(param_3);
  iVar3 = *param_1;
  iVar1 = iVar3 + param_3 * 0xc;
  *(short *)(iVar1 + 10) = (short)param_2;
  if (param_2 == 0xffff) {
    uVar4 = *(ushort *)(param_1 + 4);
    *(ushort *)(iVar1 + 8) = uVar4;
    param_1[4] = param_3;
  }
  else {
    iVar2 = iVar3 + param_2 * 0xc;
    uVar4 = *(ushort *)(iVar2 + 8);
    *(ushort *)(iVar1 + 8) = uVar4;
    *(short *)(iVar2 + 8) = (short)param_3;
  }
  if (uVar4 == 0xffff) {
    param_1[6] = param_1[6] + 1;
    param_1[3] = param_3;
    return;
  }
  *(short *)(iVar3 + 10 + (uint)uVar4 * 0xc) = (short)param_3;
  param_1[6] = param_1[6] + 1;
  return;
}



void __thiscall FUN_100b20e0(int *param_1,int param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  
  FUN_100b1c70(param_3);
  iVar2 = *param_1;
  *(short *)(iVar2 + 6 + param_3 * 8) = (short)param_2;
  if (param_2 == 0xffff) {
    uVar3 = *(ushort *)(param_1 + 4);
    *(ushort *)(iVar2 + 4 + param_3 * 8) = uVar3;
    param_1[4] = param_3;
  }
  else {
    puVar1 = (ushort *)(iVar2 + 4 + param_2 * 8);
    uVar3 = *puVar1;
    *(ushort *)(iVar2 + 4 + param_3 * 8) = uVar3;
    *puVar1 = (ushort)param_3;
  }
  if (uVar3 == 0xffff) {
    param_1[6] = param_1[6] + 1;
    param_1[3] = param_3;
    return;
  }
  *(ushort *)(iVar2 + 6 + (uint)uVar3 * 8) = (ushort)param_3;
  param_1[6] = param_1[6] + 1;
  return;
}



int __thiscall FUN_100b2150(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x44];
  iVar1 = param_1[1];
  if (iVar1 < iVar2 + 1) {
    if (param_1[2] < 0) {
      FUN_100af5a0(param_1[3]);
    }
    FUN_100374b0((iVar2 - iVar1) + 1);
  }
  param_1[0x44] = param_1[0x44] + 1;
  param_1[0x45] = *param_1;
  iVar2 = (param_1[0x44] - param_2) + -1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 8;
    FUN_102dafa0(iVar1 + 8,iVar1,iVar2 * 8);
  }
  return param_2;
}



int __thiscall FUN_100b21d0(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x804];
  iVar2 = param_1[1];
  if (iVar2 < iVar3 + 1) {
    if (param_1[2] < 0) {
      FUN_1021d2d0(param_1[3]);
    }
    FUN_1016cb60((iVar3 - iVar2) + 1);
  }
  param_1[0x804] = param_1[0x804] + 1;
  iVar3 = (param_1[0x804] - param_2) + -1;
  param_1[0x805] = *param_1;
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



void __thiscall FUN_100b2260(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  
  FUN_100b1b30(param_3);
  iVar1 = *param_1;
  iVar2 = param_3 * 0x10 + iVar1;
  *(short *)(iVar2 + 0xe) = (short)param_2;
  if (param_2 == 0xffff) {
    uVar3 = *(ushort *)(param_1 + 4);
    *(ushort *)(iVar2 + 0xc) = uVar3;
    param_1[4] = param_3;
  }
  else {
    uVar3 = *(ushort *)(param_2 * 0x10 + 0xc + iVar1);
    *(ushort *)(iVar2 + 0xc) = uVar3;
    *(short *)(param_2 * 0x10 + iVar1 + 0xc) = (short)param_3;
  }
  if (uVar3 == 0xffff) {
    param_1[6] = param_1[6] + 1;
    param_1[3] = param_3;
    return;
  }
  *(short *)((uint)uVar3 * 0x10 + 0xe + iVar1) = (short)param_3;
  param_1[6] = param_1[6] + 1;
  return;
}



void __fastcall FUN_100b22e0(int *param_1)

{
  int iVar1;
  
  FUN_100b1990();
  if (-1 < param_1[0xc]) {
    iVar1 = param_1[10];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[10] = 0;
    }
    param_1[0xb] = 0;
  }
  FUN_100b1a20();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void __fastcall FUN_100b2350(int *param_1)

{
  int iVar1;
  
  FUN_100b1a20();
  if (-1 < param_1[0xc]) {
    iVar1 = param_1[10];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[10] = 0;
    }
    param_1[0xb] = 0;
  }
  FUN_100b1a20();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void __fastcall FUN_100b23c0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_LAB_103eb01c;
  param_1[1] = &PTR_LAB_103eafd4;
  param_1[2] = &PTR_FUN_103eafc8;
  param_1[3] = &PTR_LAB_103eafbc;
  FUN_102e4730();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100b2350();
  FUN_100b22e0();
  FUN_100b22e0();
  FUN_100b1920();
  if (-1 < (int)param_1[0x15]) {
    iVar1 = param_1[0x13];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x13] = 0;
    }
    param_1[0x14] = 0;
  }
  FUN_100b0630();
  if (-1 < (int)param_1[0xb]) {
    iVar1 = param_1[9];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[9] = 0;
    }
    param_1[10] = 0;
  }
  FUN_100918b0();
  FUN_1010d3e0();
  return;
}



void __fastcall FUN_100b24d0(int param_1)

{
  int iVar1;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_100b05d0(0x400);
  FUN_100b06a0(0x400);
  FUN_100b0710(0x400);
  FUN_100b06a0(0x100);
  FUN_100b0710(0x100);
  FUN_100b06a0(0x100);
  FUN_100b06a0(0x100);
  FUN_1029cb70(0x100);
  iVar1 = (**(code **)(*DAT_1054ca0c + 0xa8))();
  FUN_10353440(iVar1);
  uStack_10 = 0xffff;
  uStack_e = 0xffff;
  uStack_4 = 0;
  uStack_c = 0;
  uStack_a = 0;
  uStack_8 = 0xffffffff;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_10263730(*(undefined4 *)(param_1 + 0x18),&uStack_10);
  }
  return;
}



void __thiscall FUN_100b2630(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = FUN_100b0ab0(1);
  iVar4 = 0xffff;
  if (iVar1 != 0xffff) {
    iVar4 = iVar1;
  }
  iVar2 = FUN_100b0c00(1);
  iVar1 = 0xffff;
  if (iVar2 != 0xffff) {
    iVar1 = iVar2;
  }
  *(undefined2 *)(*param_1 + iVar4 * 8) = (undefined2)param_3;
  *(short *)(*param_1 + 2 + iVar4 * 8) = (short)iVar1;
  *(undefined4 *)(iVar1 * 0xc + param_1[10]) = param_2;
  *(short *)(param_1[10] + 4 + iVar1 * 0xc) = (short)iVar4;
  psVar3 = (short *)(*(code *)param_1[0x15])(param_2);
  if (*psVar3 != -1) {
    FUN_100b20e0(*psVar3,iVar4);
  }
  *psVar3 = (short)iVar4;
  psVar3 = (short *)(*(code *)param_1[0x14])(param_3);
  if (*psVar3 != -1) {
    FUN_100b2070(*psVar3,iVar1);
  }
  *psVar3 = (short)iVar1;
  return;
}



void __thiscall FUN_100b26f0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  
  puVar5 = (ushort *)(*(code *)param_1[0x14])(param_2);
  if (*puVar5 != 0xffff) {
    piVar1 = param_1 + 10;
    uVar7 = (uint)*puVar5;
    do {
      iVar4 = uVar7 * 0xc;
      uVar3 = *(undefined4 *)(iVar4 + *piVar1);
      uVar8 = (uint)*(ushort *)(iVar4 + 4 + *piVar1);
      puVar5 = (ushort *)(*(code *)param_1[0x15])(uVar3);
      if (uVar8 == *puVar5) {
        uVar2 = *(undefined2 *)(*param_1 + 6 + uVar8 * 8);
        puVar6 = (undefined2 *)(*(code *)param_1[0x15])(uVar3);
        *puVar6 = uVar2;
      }
      FUN_100b1c70(uVar8);
      *(short *)(*param_1 + 6 + uVar8 * 8) = (short)param_1[5];
      param_1[5] = uVar8;
      uVar8 = (uint)*(ushort *)(iVar4 + 10 + *piVar1);
      FUN_100b1bd0(uVar7);
      *(short *)(*piVar1 + 10 + uVar7 * 0xc) = (short)param_1[0xf];
      param_1[0xf] = uVar7;
      uVar7 = uVar8;
    } while (uVar8 != 0xffff);
  }
  puVar6 = (undefined2 *)(*(code *)param_1[0x14])(param_2);
  *puVar6 = 0xffff;
  return;
}



void __thiscall FUN_100b27d0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = FUN_100b0d50(1);
  iVar4 = 0xffff;
  if (iVar1 != 0xffff) {
    iVar4 = iVar1;
  }
  iVar2 = FUN_100b0ea0(1);
  iVar1 = 0xffff;
  if (iVar2 != 0xffff) {
    iVar1 = iVar2;
  }
  *(undefined2 *)(*param_1 + iVar4 * 8) = (undefined2)param_3;
  *(short *)(*param_1 + 2 + iVar4 * 8) = (short)iVar1;
  *(short *)(param_1[10] + iVar1 * 8) = (short)param_2;
  *(short *)(param_1[10] + 2 + iVar1 * 8) = (short)iVar4;
  psVar3 = (short *)(*(code *)param_1[0x15])(param_2);
  if (*psVar3 != -1) {
    FUN_100b20e0(*psVar3,iVar4);
  }
  *psVar3 = (short)iVar4;
  psVar3 = (short *)(*(code *)param_1[0x14])(param_3);
  if (*psVar3 != -1) {
    FUN_100b20e0(*psVar3,iVar1);
  }
  *psVar3 = (short)iVar1;
  return;
}



void __thiscall FUN_100b2890(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  uint uVar7;
  
  puVar4 = (ushort *)(*(code *)param_1[0x14])(param_2);
  if (*puVar4 != 0xffff) {
    piVar1 = param_1 + 10;
    uVar6 = (uint)*puVar4;
    do {
      uVar2 = *(undefined2 *)(*piVar1 + uVar6 * 8);
      uVar7 = (uint)*(ushort *)(*piVar1 + 2 + uVar6 * 8);
      puVar4 = (ushort *)(*(code *)param_1[0x15])(uVar2);
      if (uVar7 == *puVar4) {
        uVar3 = *(undefined2 *)(*param_1 + 6 + uVar7 * 8);
        puVar5 = (undefined2 *)(*(code *)param_1[0x15])(uVar2);
        *puVar5 = uVar3;
      }
      FUN_100b1c70(uVar7);
      *(short *)(*param_1 + 6 + uVar7 * 8) = (short)param_1[5];
      param_1[5] = uVar7;
      uVar7 = (uint)*(ushort *)(*piVar1 + 6 + uVar6 * 8);
      FUN_100b1c70(uVar6);
      *(short *)(*piVar1 + 6 + uVar6 * 8) = (short)param_1[0xf];
      param_1[0xf] = uVar6;
      uVar6 = uVar7;
    } while (uVar7 != 0xffff);
  }
  puVar5 = (undefined2 *)(*(code *)param_1[0x14])(param_2);
  *puVar5 = 0xffff;
  return;
}



void __thiscall FUN_100b2960(int *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  ushort *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  
  puVar3 = (ushort *)(*(code *)param_1[0x15])(param_2);
  if (*puVar3 != 0xffff) {
    uVar5 = (uint)*puVar3;
    do {
      uVar1 = *(undefined2 *)(*param_1 + uVar5 * 8);
      uVar6 = (uint)*(ushort *)(*param_1 + 2 + uVar5 * 8);
      puVar3 = (ushort *)(*(code *)param_1[0x14])(uVar1);
      if (uVar6 == *puVar3) {
        uVar2 = *(undefined2 *)(param_1[10] + 6 + uVar6 * 8);
        puVar4 = (undefined2 *)(*(code *)param_1[0x14])(uVar1);
        *puVar4 = uVar2;
      }
      FUN_100b1c70(uVar6);
      *(short *)(param_1[10] + 6 + uVar6 * 8) = (short)param_1[0xf];
      param_1[0xf] = uVar6;
      uVar6 = (uint)*(ushort *)(*param_1 + 6 + uVar5 * 8);
      FUN_100b1c70(uVar5);
      *(short *)(*param_1 + 6 + uVar5 * 8) = (short)param_1[5];
      param_1[5] = uVar5;
      uVar5 = uVar6;
    } while (uVar6 != 0xffff);
  }
  puVar4 = (undefined2 *)(*(code *)param_1[0x15])(param_2);
  *puVar4 = 0xffff;
  return;
}



undefined4 * __fastcall FUN_100b2a40(undefined4 *param_1)

{
  param_1[1] = &PTR_LAB_103e3fec;
  param_1[2] = &PTR_LAB_103eaf64;
  param_1[3] = &PTR_LAB_103eaf6c;
  *param_1 = &PTR_LAB_103eb01c;
  param_1[1] = &PTR_LAB_103eafd4;
  param_1[2] = &PTR_FUN_103eafc8;
  param_1[3] = &PTR_LAB_103eafbc;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x11] = 0xffffffff;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = param_1[9];
  param_1[0xc] = 0xffff;
  param_1[0xd] = 0xffff;
  param_1[0xe] = 0xffff;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x1b] = 0xffffffff;
  param_1[0x16] = 0xffff;
  param_1[0x17] = 0xffff;
  param_1[0x18] = 0xffff;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = param_1[0x13];
  FUN_100b1f70();
  FUN_100b1f70();
  FUN_100b1f70();
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  *(undefined1 *)(param_1 + 0x69) = 1;
  *(undefined1 *)((int)param_1 + 0x1a5) = 1;
  FUN_102e48c0(0x20,0x400,2,"CClientAlphaProperty",0);
  param_1[0x31] = &LAB_100af610;
  param_1[0x32] = &LAB_100af600;
  param_1[0x47] = &LAB_100af650;
  param_1[0x48] = &LAB_100af630;
  param_1[0x5d] = &LAB_100af680;
  param_1[0x5e] = &LAB_100af660;
  param_1[0x6b] = 0;
  *(undefined1 *)((int)param_1 + 0x1a6) = 0;
  return param_1;
}



undefined4 __thiscall FUN_100b2ba0(undefined4 param_1,byte param_2)

{
  FUN_100b23c0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100b2f10(int param_1,ushort param_2,uint param_3)

{
  ushort uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  
  iVar4 = (param_3 & 0xffff) * 0x10;
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x24) + (uint)param_2 * 0x4c);
  if ((*(ushort *)((int)puVar3 + 0x16) & 0xc000) != 0) {
    cVar2 = (**(code **)(*(int *)*puVar3 + 0x50))
                      (*(undefined2 *)(*(int *)(param_1 + 0x4c) + 10 + iVar4));
    if (cVar2 != '\0') {
      FUN_100b27d0(unaff_retaddr,param_3);
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x24) + (uint)param_2 * 0x4c);
      uVar1 = *(ushort *)((int)puVar3 + 0x16);
      if ((byte)(uVar1 >> 0xe) < 4) {
        (**(code **)(*(int *)PTR_DAT_10503d4c + 0x60))
                  (*(undefined2 *)(*(int *)(param_1 + 0x4c) + 8 + iVar4),*puVar3,
                   (&DAT_103eb0d4)[uVar1 >> 0xe]);
      }
    }
  }
  return;
}



void __thiscall FUN_100b2fb0(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  
  FUN_100b2630(param_2,param_3);
  if ((param_4 != '\0') || (*(int *)(DAT_10567674 + 0x30) != 0)) {
    puVar2 = (ushort *)(**(code **)(param_1 + 200))(param_2);
    uVar1 = *puVar2;
    if (uVar1 != 0xffff) {
      do {
        uVar3 = (uint)*(ushort *)((uint)uVar1 * 8 + *(int *)(param_1 + 0x74));
        iVar4 = uVar3 * 0x4c + *(int *)(param_1 + 0x24);
        if (*(int *)(iVar4 + 8) != *(int *)(param_1 + 0x1a8)) {
          FUN_100b2f10(uVar3,param_3);
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(param_1 + 0x1a8);
        }
        uVar1 = *(ushort *)(*(int *)(param_1 + 0x74) + 6 + (uint)uVar1 * 8);
      } while (uVar1 != 0xffff);
    }
  }
  return;
}



void __thiscall FUN_100b3040(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  FUN_100b26f0(param_2);
  FUN_100b2890(param_2);
  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
  iVar1 = 0;
  if (0 < param_3) {
    do {
      FUN_100b2fb0(*(undefined4 *)(param_4 + iVar1 * 4),param_2,0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return;
}



void __thiscall FUN_100b30a0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientLeafSystem::ProjectFlashlight",0,
             "Flashlight Shadows",false,4);
  FUN_100b26f0(param_2);
  FUN_100b2890(param_2);
  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
  iVar1 = 0;
  if (0 < param_3) {
    do {
      FUN_100b2fb0(*(undefined4 *)(param_4 + iVar1 * 4),param_2,1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_100b3120(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  
  FUN_100b2630(param_2,param_3);
  if (param_4 != '\0') {
    if (*(int *)(DAT_10567674 + 0x30) == 0) {
      puVar2 = (ushort *)(**(code **)(param_1 + 0x120))(param_2);
      for (uVar1 = *puVar2; uVar1 != 0xffff;
          uVar1 = *(ushort *)(*(int *)(param_1 + 0xcc) + 6 + (uint)uVar1 * 8)) {
        uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0xcc) + (uint)uVar1 * 8);
        iVar4 = uVar3 * 0x10 + *(int *)(param_1 + 0x4c);
        if (((*(byte *)(iVar4 + 10) & 1) != 0) && (*(int *)(iVar4 + 4) != *(int *)(param_1 + 0x1a8))
           ) {
          FUN_100b2f10(param_3,uVar3);
          *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_1 + 0x1a8);
        }
      }
    }
    else {
      puVar2 = (ushort *)(**(code **)(param_1 + 0x120))(param_2);
      uVar1 = *puVar2;
      if (uVar1 != 0xffff) {
        do {
          uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0xcc) + (uint)uVar1 * 8);
          iVar4 = uVar3 * 0x10 + *(int *)(param_1 + 0x4c);
          if (*(int *)(iVar4 + 4) != *(int *)(param_1 + 0x1a8)) {
            FUN_100b2f10(param_3,uVar3);
            *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_1 + 0x1a8);
          }
          uVar1 = *(ushort *)(*(int *)(param_1 + 0xcc) + 6 + (uint)uVar1 * 8);
        } while (uVar1 != 0xffff);
        return;
      }
    }
  }
  return;
}



void __thiscall FUN_100b3230(int *param_1,uint param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 local_200 [2];
  undefined1 auStack_1fe [510];
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      FUN_100b3120(*(undefined2 *)(param_4 + iVar2 * 2),param_2,param_5);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  iVar2 = (**(code **)(*param_1 + 0x58))(param_2,local_200);
  if (iVar2 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*DAT_1054ca0c + 0xe8))(local_200 + -8,iVar2);
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x4c + 0x14 + param_1[9]) = uVar1;
  return;
}



undefined4 __thiscall FUN_100b3310(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  
  cVar1 = ThreadInMainThread();
  if (cVar1 == '\0') {
    puVar3 = (undefined4 *)FUN_10001090(8);
    *puVar3 = param_2;
    puVar3[1] = *param_3;
    *param_3 = (int)puVar3;
    return 1;
  }
  puVar3 = (undefined4 *)((uint)*(ushort *)(param_3 + 1) * 0x4c + *(int *)(param_1 + 0x1c));
  if ((*(ushort *)((int)puVar3 + 0x16) & 0xc000) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*(int *)*puVar3 + 0x50))(3);
  }
  FUN_100b3120(param_2,(short)param_3[1],uVar2);
  return 1;
}



void __thiscall FUN_100b3390(int param_1,ushort *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined1 auStack_91a [10];
  char acStack_910 [256];
  undefined2 auStack_810 [8];
  undefined1 auStack_800 [2036];
  ushort *puStack_c;
  
  puVar8 = (undefined4 *)((uint)*param_2 * 0x4c + *(int *)(param_1 + 0x24));
  if ((*(byte *)((int)puVar8 + 0x16) & 8) == 0) {
    puVar8[6] = *param_3;
    puVar8[7] = param_3[1];
    puVar8[8] = param_3[2];
    puVar8[9] = *param_4;
    puVar8[10] = param_4[1];
    puVar8[0xb] = param_4[2];
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
    piVar2 = (int *)(**(code **)(*DAT_1054ca0c + 0xac))();
    iVar3 = (**(code **)(*piVar2 + 0x18))(param_3,param_4,auStack_800,0x400);
    puVar4 = (undefined4 *)((uint)*puStack_c * 0x4c + *(int *)(param_1 + 0x24));
    if ((*(ushort *)((int)puVar4 + 0x16) & 0xc000) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)*puVar4 + 0x50))(3);
    }
    if (*(int *)(DAT_105676bc + 0x30) != 0) {
      pcVar7 = "<unknown renderable>";
      piVar2 = (int *)(*(code *)**(undefined4 **)*puVar8)();
      iVar5 = (**(code **)(*piVar2 + 0x1c))();
      if (iVar5 == 0) {
        iVar5 = ___RTDynamicCast(*puVar8,0,&PTR_PTR_104fc390,&PTR_PTR_10503cd0,0);
        if (iVar5 == 0) {
          iVar5 = ___RTDynamicCast(*puVar8,0,&PTR_PTR_104fc390,&PTR_PTR_10503ca8,0);
          if (iVar5 != 0) {
            pcVar7 = "<old particle system>";
          }
        }
        else {
          uVar6 = FUN_102eaa60();
          FUN_102db0e0(acStack_910,0x100,"ps: %s",uVar6);
          pcVar7 = acStack_910;
        }
      }
      else {
        pcVar7 = (char *)FUN_10047280();
      }
      *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1e4) + 1;
      (**(code **)(*DAT_1054ca0c + 0x7c))(DAT_1054ca0c,auStack_91a + -0xe,&DAT_103c53c8,pcVar7);
    }
    iVar5 = 0;
    if (0 < iVar3) {
      do {
        FUN_100b3120(auStack_810[iVar5],*puStack_c,uVar1);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
  }
  return;
}



void __thiscall FUN_100b3570(int param_1,uint param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  
  FUN_100b26f0(param_2);
  FUN_100b2960(param_2);
  puVar1 = (undefined4 *)((param_2 & 0xffff) * 0x4c + *(int *)(param_1 + 0x24));
  uVar2 = *(ushort *)((int)puVar1 + 0x16) >> 0xe;
  if (uVar2 == 1) {
    (**(code **)(*(int *)PTR_DAT_10503d4c + 100))(*puVar1,2);
  }
  else {
    if (uVar2 == 2) {
      (**(code **)(*(int *)PTR_DAT_10503d4c + 100))(*puVar1,1);
      return;
    }
    if (uVar2 == 3) {
      (**(code **)(*(int *)PTR_DAT_10503d4c + 100))(*puVar1,0);
      return;
    }
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_100b36d0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  ushort uVar5;
  int iVar6;
  ushort *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined4 *puVar11;
  undefined1 *puVar10;
  undefined4 *puVar12;
  uint uVar13;
  float10 fVar14;
  int aiStack_a074 [5];
  int iStack_a060;
  undefined1 **ppuStack_a05c;
  undefined1 **ppuStack_a058;
  int *piStack_a054;
  float fStack_a050;
  int iStack_a04c;
  int iStack_a048;
  undefined1 *local_a038;
  undefined4 local_a034;
  int local_a030;
  undefined4 local_a02c;
  undefined1 local_a028 [32768];
  undefined4 local_2028;
  undefined1 *local_2024;
  undefined1 *local_2020;
  undefined4 local_201c;
  int local_2018;
  undefined4 local_2014;
  undefined1 local_2010 [8192];
  undefined4 local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  
  piVar4 = param_2;
  local_8 = (undefined1 *)0x100b36dd;
  local_a038 = local_a028;
  local_a034 = 0x800;
  local_a030 = -1;
  local_a02c = 0x800;
  local_2028 = 0;
  iStack_a048 = param_2[1] + 8;
  iStack_a04c = 0x100b3732;
  local_2024 = local_a038;
  fVar14 = (float10)(**(code **)(*(int *)PTR_DAT_105049c0 + 0x3c))();
  iStack_a04c = param_2[1] + 8;
  fStack_a050 = (float)fVar14;
  piStack_a054 = param_2;
  ppuStack_a058 = &local_a038;
  ppuStack_a05c = (undefined1 **)0x100b3752;
  (**(code **)(*(int *)PTR_DAT_105049c0 + 0x40))();
  local_2020 = local_2010;
  iVar6 = *param_2;
  local_201c = 0x800;
  local_2018 = -1;
  local_2014 = 0x800;
  local_10 = 0;
  param_2 = (int *)0x0;
  local_c = local_2020;
  if (0 < *(int *)(iVar6 + 4)) {
    do {
      uVar13 = (uint)*(ushort *)(*(int *)(iVar6 + 0xc) + (int)param_2 * 8);
      ppuStack_a05c = &local_8;
      local_8 = (undefined1 *)(uVar13 * 2 | 1);
      iStack_a060 = local_10;
      aiStack_a074[4] = 0x100b37b2;
      FUN_100b21d0();
      iStack_a060 = 0x100b37bb;
      ppuStack_a05c = (undefined1 **)uVar13;
      puVar7 = (ushort *)(**(code **)(param_1 + 200))();
      uVar5 = *puVar7;
      if (uVar5 != 0xffff) {
        iVar6 = *(int *)(param_1 + 0x74);
        do {
          local_8 = (undefined1 *)
                    ((uint)*(ushort *)(iVar6 + (uint)uVar5 * 8) * 0x4c + *(int *)(param_1 + 0x24));
          ppuStack_a05c = &local_8;
          iStack_a060 = local_10;
          aiStack_a074[4] = 0x100b37f9;
          FUN_100b21d0();
          iVar6 = *(int *)(param_1 + 0x74);
          uVar5 = *(ushort *)(iVar6 + 6 + (uint)uVar5 * 8);
        } while (uVar5 != 0xffff);
      }
      iVar6 = *piVar4;
      param_2 = (int *)((int)param_2 + 1);
    } while ((int)param_2 < *(int *)(iVar6 + 4));
  }
  puVar10 = local_2020;
  aiStack_a074[4] = piVar4[8];
  iStack_a060 = local_10;
  aiStack_a074[3] = 0x100b3833;
  ppuStack_a05c = (undefined1 **)puVar10;
  iStack_a060 = FUN_100af000();
  aiStack_a074[4] = 0x100b383c;
  ppuStack_a05c = (undefined1 **)puVar10;
  param_2 = (int *)FUN_100aefa0();
  if ((*(byte *)(piVar4 + 0xc) & 2) == 0) {
    aiStack_a074[4] = 0x100b384e;
    iStack_a060 = (int)param_2;
    ppuStack_a05c = (undefined1 **)puVar10;
    param_2 = (int *)FUN_100af0e0();
  }
  ppuStack_a05c = (undefined1 **)0x100b3869;
  iVar6 = -((int)param_2 * 0x1c + 0xfU & 0xfffffff0);
  local_8 = local_a028 + iVar6 + -0x30;
  puVar9 = local_a028 + iVar6 + -0x30;
  *(undefined1 **)((int)aiStack_a074 + iVar6 + 0x18) = local_a028 + iVar6 + -0x30;
  *(undefined1 **)((int)aiStack_a074 + iVar6 + 0x14) = puVar10;
  *(int **)((int)aiStack_a074 + iVar6 + 0x10) = param_2;
  *(undefined4 *)((int)aiStack_a074 + iVar6 + 0xc) = 0x100b387b;
  FUN_100afeb0();
  *(undefined1 **)((int)aiStack_a074 + iVar6 + 0x18) = local_8;
  *(undefined1 **)((int)aiStack_a074 + iVar6 + 0x14) = puVar10;
  *(int **)((int)aiStack_a074 + iVar6 + 0x10) = param_2;
  *(undefined4 *)((int)aiStack_a074 + iVar6 + 0xc) = 0x100b388b;
  uVar8 = FUN_100affb0();
  if ((*(byte *)(piVar4 + 0xc) & 2) != 0) {
    *(undefined1 **)((int)aiStack_a074 + iVar6 + 0x18) = local_8;
    uVar1 = *(undefined4 *)(PTR_DAT_10503500 + 4);
    *(undefined1 **)((int)aiStack_a074 + iVar6 + 0x14) = puVar10;
    *(undefined4 *)((int)aiStack_a074 + iVar6 + 0x10) = uVar8;
    *(int *)((int)aiStack_a074 + iVar6 + 0xc) = piVar4[0xb];
    *(undefined4 *)((int)aiStack_a074 + iVar6 + 8) = uVar1;
    *(undefined4 *)((int)aiStack_a074 + iVar6 + 4) = 0x100b38ac;
    uVar8 = FUN_100b12b0();
  }
  *(undefined1 **)((int)aiStack_a074 + iVar6 + 0x18) = local_8;
  *(undefined1 **)((int)aiStack_a074 + iVar6 + 0x14) = puVar10;
  *(undefined4 *)((int)aiStack_a074 + iVar6 + 0x10) = uVar8;
  *(undefined4 *)((int)aiStack_a074 + iVar6 + 0xc) = 0x100b38b9;
  uVar8 = FUN_100b01a0();
  *(undefined1 **)((int)aiStack_a074 + iVar6 + 0x18) = local_a038;
  *(undefined4 *)((int)aiStack_a074 + iVar6 + 0x14) = local_2028;
  *(undefined1 **)((int)aiStack_a074 + iVar6 + 0x10) = local_8;
  *(undefined1 **)((int)aiStack_a074 + iVar6 + 0xc) = puVar10;
  *(undefined4 *)((int)aiStack_a074 + iVar6 + 8) = uVar8;
  *(int **)((int)aiStack_a074 + iVar6 + 4) = piVar4;
  *(undefined4 *)((int)aiStack_a074 + iVar6) = 0x100b38d5;
  FUN_100b02a0();
  local_10 = 0;
  puVar10 = local_a028 + iVar6 + -0x30;
  if (-1 < local_2018) {
    if (local_2020 != (undefined1 *)0x0) {
      iVar2 = **(int **)g_pMemAlloc_exref;
      *(undefined1 **)((int)aiStack_a074 + iVar6 + 0x18) = local_2020;
      pcVar3 = *(code **)(iVar2 + 0x14);
      puVar9 = (undefined1 *)((int)aiStack_a074 + iVar6 + 0x14);
      *(undefined4 *)((int)aiStack_a074 + iVar6 + 0x14) = 0x100b38fc;
      (*pcVar3)();
      local_2020 = (undefined1 *)0x0;
    }
    local_201c = 0;
    puVar10 = puVar9;
  }
  local_c = local_2020;
  if (-1 < local_2018) {
    if (local_2020 != (undefined1 *)0x0) {
      iVar6 = **(int **)g_pMemAlloc_exref;
      *(undefined1 **)(puVar10 + -4) = local_2020;
      pcVar3 = *(code **)(iVar6 + 0x14);
      puVar11 = (undefined4 *)(puVar10 + -8);
      puVar10 = puVar10 + -8;
      *puVar11 = 0x100b3929;
      (*pcVar3)();
      local_2020 = (undefined1 *)0x0;
    }
    local_201c = 0;
  }
  local_2028 = 0;
  if (-1 < local_a030) {
    if (local_a038 != (undefined1 *)0x0) {
      iVar6 = **(int **)g_pMemAlloc_exref;
      *(undefined1 **)(puVar10 + -4) = local_a038;
      pcVar3 = *(code **)(iVar6 + 0x14);
      puVar12 = (undefined4 *)(puVar10 + -8);
      puVar10 = puVar10 + -8;
      *puVar12 = 0x100b395d;
      (*pcVar3)();
      local_a038 = (undefined1 *)0x0;
    }
    local_a034 = 0;
  }
  local_2024 = local_a038;
  if ((-1 < local_a030) && (local_a038 != (undefined1 *)0x0)) {
    iVar6 = **(int **)g_pMemAlloc_exref;
    *(undefined1 **)(puVar10 + -4) = local_a038;
    pcVar3 = *(code **)(iVar6 + 0x14);
    *(undefined4 *)(puVar10 + -8) = 0x100b398d;
    (*pcVar3)();
  }
  return;
}



void __fastcall FUN_100b3f00(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = FUN_101e2f50();
  (**(code **)(iVar1 + 0xc0))(uVar2);
  return;
}



void __thiscall FUN_100b3f20(int param_1,int param_2)

{
  int iVar1;
  int local_4;
  
  local_4 = param_1;
  if (param_2 != 0) {
    (**(code **)(*DAT_105c5e40 + 0x14))(param_2,&param_2,&local_4);
    *(int *)(param_1 + 0x20) = param_2;
    *(int *)(param_1 + 0x24) = local_4;
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0x3a0))("resource/ClientScheme.res");
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  if (iVar1 == 0) {
    FUN_1009dc30();
  }
  return;
}



void __fastcall FUN_100b3f90(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100f6ba0();
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}



void __fastcall FUN_100b3fc0(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x7c))(1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



undefined1 FUN_100b40b0(void)

{
  char cVar1;
  
  cVar1 = FUN_100475f0();
  if (cVar1 != '\0') {
    cVar1 = FUN_1005eb40();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



bool FUN_100b4120(void)

{
  char *pcVar1;
  int iVar2;
  char *unaff_ESI;
  char local_100 [256];
  
  pcVar1 = _strchr(unaff_ESI,0x3b);
  if (pcVar1 == (char *)0x0) {
    iVar2 = FUN_102da170();
    return iVar2 == 0;
  }
  FUN_102db010(local_100);
  pcVar1 = _strtok(local_100,";");
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return false;
    }
    iVar2 = FUN_102da170();
    if (iVar2 == 0) break;
    pcVar1 = _strtok((char *)0x0,";");
  }
  return true;
}



undefined4 __thiscall FUN_100b41b0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_101d53c0();
  if ((iVar1 != 0) && (iVar1 = FUN_101d53c0(), iVar1 != param_1)) {
    piVar2 = (int *)FUN_101d53c0();
    iVar1 = (**(code **)(*piVar2 + 0xac))(param_2,param_3,param_4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (((param_2 != 0) &&
      (((param_3 == 0x78 || (param_3 == 0x79)) && (*(int *)(param_1 + 0x28) != 0)))) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x38c))(param_2,param_3,param_4), iVar1 == 0
     )) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x1c) == 0) ||
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xa0))(param_2,param_3,param_4), iVar1 != 0)
     ) {
    return 1;
  }
  return 0;
}



undefined4 __fastcall FUN_100b4250(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar2 = FUN_100f6d10();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_100f6d10();
      cVar1 = (**(code **)(*piVar3 + 0x84))();
      if (cVar1 != '\0') {
        uVar4 = FUN_100f6d10();
        return uVar4;
      }
    }
  }
  return 0;
}



void FUN_100b42b0(void)

{
  undefined1 local_20 [32];
  
  if (DAT_10503cf4 != -1) {
    (**(code **)(*DAT_105c5e44 + 0x58))(DAT_10503cf4);
    DAT_10503cf4 = -1;
  }
  FUN_101a2600();
  (**(code **)(*DAT_1054ca44 + 0x2c))(local_20,0,1);
  FUN_101a22e0();
  return;
}



void __fastcall FUN_100b4300(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_101e2f50();
  (**(code **)(*param_1 + 0x20))(uVar1);
  return;
}



void __fastcall FUN_100b43b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_101e2f50();
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x9c))(0);
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0x80))(0);
  return;
}



void __fastcall FUN_100b43e0(int *param_1)

{
  bool bVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EDI;
  char acStack_8 [4];
  undefined1 auStack_4 [4];
  
  iVar2 = (**(code **)(*(int *)param_1[4] + 0x98))();
  if (iVar2 != 0) {
    (**(code **)(*DAT_105c5e40 + 0x14))(iVar2,acStack_8,auStack_4);
    if ((unaff_EBX == param_1[8]) && (unaff_EDI == param_1[9])) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    FUN_1027af80(0,0,unaff_EBX,unaff_EDI);
    if ((bVar1) || (acStack_8[0] != '\0')) {
      (**(code **)(*param_1 + 0xc0))(iVar2);
    }
  }
  return;
}



uint FUN_100b4460(char *param_1)

{
  uint in_EAX;
  int iVar1;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_100b449a:
    return in_EAX & 0xffffff00;
  }
  iVar1 = FUN_102da3c0(param_1,"unconnected",0xb);
  if (iVar1 != 0) {
    in_EAX = FUN_102da3c0(param_1,"NULLNAME",0xb);
    if (in_EAX != 0) goto LAB_100b449a;
  }
  return 1;
}



void __fastcall FUN_100b44f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)**(undefined4 **)(param_1 + 0x10))();
  (**(code **)(iVar1 + 0xf4))(uVar2);
  return;
}



int FUN_100b4520(int param_1)

{
  uint uVar1;
  
  if (7 < param_1 - 0x133U) {
    if (((0x71 < param_1) && (param_1 < 0xf2)) || (param_1 - 0x133U < 8)) {
      uVar1 = param_1 - 0x72U & 0x8000001f;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xffffffe0) + 1;
      }
      return uVar1 + 0x72;
    }
    if (param_1 - 0xf2U < 0x10) {
      uVar1 = param_1 - 0xf2U & 0x80000003;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
      }
      return uVar1 + 0xf2;
    }
    if (param_1 - 0x102U < 0x30) {
      param_1 = (param_1 + -0x102) % 0xc + 0x102;
    }
  }
  return param_1;
}



void __fastcall FUN_100b4850(undefined4 *param_1)

{
  param_1[1] = &PTR_FUN_103b6774;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0x2a;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_103eb3bc;
  param_1[1] = &PTR_LAB_103eb3ac;
  param_1[9] = 0xffffffff;
  param_1[8] = 0xffffffff;
  return;
}



void __fastcall FUN_100b48b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_103eb3bc;
  *puVar1 = &PTR_LAB_103eb3ac;
  *puVar1 = &PTR_FUN_103b6774;
  param_1[2] = 0xd;
  if (*(char *)(param_1 + 3) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(puVar1);
    }
    *(undefined1 *)(param_1 + 3) = 0;
  }
  *puVar1 = &PTR_LAB_103b6718;
  *param_1 = &PTR_LAB_103eb294;
  return;
}



undefined4 __thiscall FUN_100b4900(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x2c))();
  if (cVar1 != '\0') {
    return 1;
  }
  if (param_4 != 0) {
    iVar2 = FUN_102da0e0(param_4,"messagemode");
    if ((iVar2 == 0) || (iVar2 = FUN_102da0e0(param_4,&DAT_103eb4a8), iVar2 == 0)) {
      if (param_2 != 0) {
        (**(code **)(*param_1 + 0x54))(1);
      }
      return 0;
    }
    iVar2 = FUN_102da0e0(param_4,"messagemode2");
    if ((iVar2 == 0) || (iVar2 = FUN_102da0e0(param_4,"say_team"), iVar2 == 0)) {
      if (param_2 != 0) {
        (**(code **)(*param_1 + 0x54))(2);
      }
      return 0;
    }
  }
  piVar3 = (int *)FUN_1005dfb0(0xffffffff);
  if (((0x71 < param_3) && (param_3 < 0x132)) || (param_3 - 0x133U < 8)) {
    param_3 = FUN_100b4520(param_3);
  }
  if (((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0x3e4))(), 1 < iVar2)) &&
     (iVar2 = (**(code **)(*param_1 + 0xc4))(param_2,param_3,param_4), iVar2 == 0)) {
    return 0;
  }
  iVar2 = (**(code **)(*param_1 + 0xac))(param_2,param_3,param_4);
  if (iVar2 == 0) {
    return 0;
  }
  if ((piVar3 == (int *)0x0) ||
     (piVar3 = (int *)(**(code **)(*piVar3 + 0x390))(), piVar3 == (int *)0x0)) {
    return 1;
  }
  uVar4 = (**(code **)(*piVar3 + 0x54c))(unaff_EBP,param_3,param_4);
  return uVar4;
}



void __thiscall FUN_100b4a60(int param_1,char *param_2)

{
  int *piVar1;
  char *pcStack_2c;
  
  pcStack_2c = "LevelInit";
  (**(code **)(**(int **)(param_1 + 0x10) + 0x3bc))();
  FUN_1028f2a0();
  if (*(int *)(param_1 + 0x14) != 0) {
    pcStack_2c = param_2;
    FUN_100f8910();
  }
  pcStack_2c = (char *)0x0;
  piVar1 = (int *)(**(code **)(*DAT_1054ca58 + 0x18))("game_newmap",0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))("mapname",param_2);
    (**(code **)(*DAT_1054ca58 + 0x20))(piVar1);
  }
  if (DAT_10503cf4 == -1) {
    DAT_10503cf4 = (**(code **)(*DAT_105c5e44 + 0x54))();
  }
  FUN_101a2600();
  (**(code **)(*DAT_1054ca44 + 0x2c))(&pcStack_2c,0,1);
  FUN_101a22e0();
  return;
}



undefined4 * __thiscall FUN_100b4de0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_103eb3bc;
  *puVar1 = &PTR_LAB_103eb3ac;
  *puVar1 = &PTR_FUN_103b6774;
  param_1[2] = 0xd;
  if (*(char *)(param_1 + 3) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(puVar1);
    }
    *(undefined1 *)(param_1 + 3) = 0;
  }
  *puVar1 = &PTR_LAB_103b6718;
  *param_1 = &PTR_LAB_103eb294;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_100b4e40(int *param_1)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 200))();
  (**(code **)(*param_1 + 0xcc))();
  FUN_101c5220();
  piVar1 = param_1 + 1;
  *(undefined1 *)(param_1 + 3) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(piVar1,"player_connect",0);
  *(undefined1 *)(param_1 + 3) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(piVar1,"player_disconnect",0);
  *(undefined1 *)(param_1 + 3) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(piVar1,"player_team",0);
  *(undefined1 *)(param_1 + 3) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(piVar1,"server_cvar",0);
  *(undefined1 *)(param_1 + 3) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(piVar1,"player_changename",0);
  *(undefined1 *)(param_1 + 3) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(piVar1,"teamplay_broadcast_audio",0);
  *(undefined1 *)(param_1 + 3) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(piVar1,"difficulty_changed",0);
  *(undefined1 *)(param_1 + 3) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(piVar1,"achievement_earned",0);
  FUN_100ef6d0();
  FUN_100efc50();
  param_1[6] = 1;
  FUN_1016c580("VGUIMenu",&LAB_100b4b30);
  FUN_1016c580("Rumble",&LAB_100b45a0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100b4f70(float param_1)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  float *pfVar7;
  float fStack_48;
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
  undefined1 auStack_4 [4];
  
  fStack_48 = 2.7474143e-29;
  piVar4 = (int *)FUN_1005dfb0();
  if (piVar4 != (int *)0x0) {
    fStack_48 = param_1;
    (**(code **)(*piVar4 + 0x474))();
    iVar5 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(0xffffffff);
    if (iVar5 != 0) {
      (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x70))(&fStack_38);
      fStack_48 = fStack_3c;
      FUN_1034ac50(&fStack_48,&fStack_30,&fStack_24,&fStack_18);
      fVar1 = -fStack_34;
      uVar2 = _DAT_10567938 & 1;
      *(float *)((int)param_1 + 0x2c) = fStack_30 * fVar1 + *(float *)((int)param_1 + 0x2c);
      *(float *)((int)param_1 + 0x30) = fStack_2c * fVar1 + *(float *)((int)param_1 + 0x30);
      *(float *)((int)param_1 + 0x34) = fVar1 * fStack_28 + *(float *)((int)param_1 + 0x34);
      if (uVar2 == 0) {
        _DAT_10567938 = _DAT_10567938 | 1;
        FUN_102dcba0("c_thirdpersonshoulder");
      }
      if (*(int *)(DAT_10567934 + 0x30) == 0) {
        fVar6 = (float10)fStack_48;
      }
      else {
        if ((_DAT_10567938 & 2) == 0) {
          _DAT_10567938 = _DAT_10567938 | 2;
          FUN_102dcba0("c_thirdpersonshoulderoffset");
        }
        if ((_DAT_10567938 & 4) == 0) {
          _DAT_10567938 = _DAT_10567938 | 4;
          FUN_102dcba0("c_thirdpersonshoulderheight");
        }
        if ((_DAT_10567938 & 8) == 0) {
          _DAT_10567938 = _DAT_10567938 | 8;
          FUN_102dcba0("c_thirdpersonshoulderaimdist");
        }
        fVar1 = *(float *)(DAT_1056792c + 0x2c);
        *(float *)((int)param_1 + 0x2c) = fStack_24 * fVar1 + *(float *)((int)param_1 + 0x2c);
        *(float *)((int)param_1 + 0x30) = fStack_20 * fVar1 + *(float *)((int)param_1 + 0x30);
        *(float *)((int)param_1 + 0x34) = fVar1 * fStack_1c + *(float *)((int)param_1 + 0x34);
        fVar1 = *(float *)(DAT_10567924 + 0x2c);
        *(float *)((int)param_1 + 0x2c) = fStack_18 * fVar1 + *(float *)((int)param_1 + 0x2c);
        *(float *)((int)param_1 + 0x30) = fStack_14 * fVar1 + *(float *)((int)param_1 + 0x30);
        *(float *)((int)param_1 + 0x34) = fVar1 * fStack_10 + *(float *)((int)param_1 + 0x34);
        fVar6 = (float10)fpatan((float10)*(float *)(DAT_1056792c + 0x2c) /
                                ((float10)*(float *)(DAT_1056791c + 0x2c) + (float10)fStack_34),
                                (float10)1);
        fStack_38 = (float)(fVar6 * (float10)57.29578 + (float10)fStack_38);
        fVar6 = (float10)fpatan((float10)*(float *)(DAT_10567924 + 0x2c) /
                                ((float10)*(float *)(DAT_1056791c + 0x2c) + (float10)fStack_34),
                                (float10)1);
        fVar6 = fVar6 * (float10)57.29578 + (float10)fStack_48;
      }
      *(float *)((int)param_1 + 0x38) = (float)fVar6;
      *(float *)((int)param_1 + 0x3c) = fStack_38;
      *(undefined4 *)((int)param_1 + 0x40) = 0;
      return;
    }
    cVar3 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x9c))();
    if (cVar3 != '\0') {
      *(undefined1 *)((int)param_1 + 0x10) = 1;
      pfVar7 = &fStack_48;
      (**(code **)(*(int *)PTR_DAT_10512fe4 + 0xa0))(auStack_4);
      *(float *)((int)param_1 + 0x14) = -(fStack_c * 0.5);
      *(float *)((int)param_1 + 0x18) = -((float)pfVar7 * 0.5);
      *(float *)((int)param_1 + 0x1c) = fStack_c * 0.5;
      *(float *)((int)param_1 + 0x20) = (float)pfVar7 * 0.5;
    }
  }
  return;
}



void __fastcall FUN_100b51e0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(DAT_1056796c + 0x30);
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x84))();
  if ((bool)cVar2 != (iVar1 != 0)) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x80))(*(int *)(DAT_1056796c + 0x30) != 0);
  }
  uVar3 = FUN_100a14e0();
  FUN_10119b00(uVar3);
  return;
}



undefined4 __thiscall FUN_100b5230(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  
  if ((*(int *)(DAT_105a31dc + 0x30) != 0) && (*(int *)(DAT_105679fc + 0x30) == 0)) {
    return 1;
  }
  if ((param_2 != 0) && (param_4 != 0)) {
    cVar1 = FUN_100b4120();
    if (cVar1 != '\0') {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x16c) + 8))("specmenu",1);
      return 0;
    }
    cVar1 = FUN_100b4120();
    if (cVar1 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1c))("spec_next");
      return 0;
    }
    cVar1 = FUN_100b4120();
    if (cVar1 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1c))("spec_prev");
      return 0;
    }
    cVar1 = FUN_100b4120();
    if (cVar1 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1c))("spec_mode");
      return 0;
    }
    cVar1 = FUN_100b4120();
    if (cVar1 != '\0') {
      FUN_100ef6d0(1);
      FUN_100ef7b0();
      return 0;
    }
  }
  return 1;
}



void __fastcall FUN_100b5350(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  int *unaff_retaddr;
  undefined4 uVar10;
  undefined1 auStack_3e4 [8];
  undefined1 auStack_3dc [12];
  undefined1 auStack_3d0 [4];
  int iStack_3cc;
  undefined4 uStack_3c8;
  int iStack_3c4;
  undefined1 auStack_3c0 [4];
  int local_3bc [13];
  undefined1 auStack_388 [8];
  undefined1 auStack_380 [4];
  undefined1 auStack_37c [4];
  undefined1 auStack_378 [8];
  undefined1 auStack_370 [12];
  undefined1 auStack_364 [12];
  undefined1 auStack_358 [72];
  undefined1 auStack_310 [8];
  undefined1 auStack_308 [4];
  undefined1 auStack_304 [8];
  undefined1 auStack_2fc [4];
  undefined1 auStack_2f8 [8];
  undefined1 auStack_2f0 [8];
  undefined1 auStack_2e8 [4];
  undefined1 auStack_2e4 [8];
  undefined1 auStack_2dc [4];
  undefined1 auStack_2d8 [156];
  undefined1 auStack_23c [8];
  undefined1 auStack_234 [32];
  undefined1 auStack_214 [244];
  undefined1 auStack_120 [288];
  
  local_3bc[0] = param_1 + -4;
  iVar5 = *DAT_105c5e40;
  uVar2 = (**(code **)**(undefined4 **)(param_1 + 0xc))();
  uVar2 = (**(code **)(iVar5 + 0xf4))(uVar2);
  uVar10 = 0;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\clientmode_shared.cpp",0x377,uVar2,uVar3,uVar10);
  piVar4 = (int *)FUN_100f6ba0();
  uVar2 = (**(code **)(*unaff_retaddr + 4))();
  iVar5 = FUN_102da0e0("player_connect",uVar2);
  if (iVar5 == 0) {
    iVar5 = FUN_101d53c0();
    if ((param_1 + -4 != iVar5) && (piVar4 != (int *)0x0)) {
      uVar2 = (**(code **)(*unaff_retaddr + 0x24))(&DAT_103ca170,&DAT_103b65cf);
      cVar1 = FUN_100b4460(uVar2);
      if ((cVar1 == '\0') && (cVar1 = FUN_10088570(), cVar1 == '\0')) {
        iVar5 = *DAT_105c5e48;
        uVar2 = (**(code **)(*unaff_retaddr + 0x24))(&DAT_103ca170,&DAT_103b65cf,local_3bc,0x40);
        (**(code **)(iVar5 + 0x10))(uVar2);
        iVar5 = *DAT_105c5e48;
        uVar2 = (**(code **)(iVar5 + 8))("#game_player_joined_game",1,auStack_3d0);
        (**(code **)(iVar5 + 0x24))(DAT_105c5e48,auStack_2f0,200,uVar2);
        (**(code **)(*DAT_105c5e48 + 0x14))(auStack_2f0,auStack_370,100);
        (**(code **)(*piVar4 + 0x58))(piVar4,1,&DAT_103c53c8,auStack_37c);
      }
    }
    goto LAB_100b5dd8;
  }
  iVar5 = FUN_102da0e0("player_disconnect",uVar2);
  if (iVar5 == 0) {
    iVar5 = FUN_101d53c0();
    if (param_1 + -4 != iVar5) {
      iVar5 = *DAT_1054ca0c;
      uVar2 = (**(code **)(*unaff_retaddr + 0x18))("userid",0);
      uVar2 = (**(code **)(iVar5 + 0x24))(uVar2);
      piVar6 = (int *)FUN_100ac910(uVar2);
      if ((piVar6 == (int *)0x0) || (cVar1 = (**(code **)(*piVar6 + 0x220))(), cVar1 == '\0')) {
        piVar6 = (int *)0x0;
      }
      if ((piVar4 != (int *)0x0) && (piVar6 != (int *)0x0)) {
        uVar2 = (**(code **)(*unaff_retaddr + 0x24))(&DAT_103ca170,&DAT_103b65cf);
        cVar1 = FUN_100b4460(uVar2);
        if ((cVar1 == '\0') && (cVar1 = FUN_10088570(), cVar1 == '\0')) {
          iVar5 = *DAT_105c5e48;
          uVar2 = FUN_1005df20(local_3bc,0x40);
          (**(code **)(iVar5 + 0x10))(uVar2);
          iVar5 = *DAT_105c5e48;
          uVar2 = (**(code **)(*unaff_retaddr + 0x24))("reason",&DAT_103b65cf,auStack_2e4,0x80);
          (**(code **)(iVar5 + 0x10))(uVar2);
          iVar5 = *DAT_105c5e48;
          uVar2 = (**(code **)(iVar5 + 8))("#game_player_left_game",2,auStack_3dc,auStack_2f8);
          (**(code **)(iVar5 + 0x24))(DAT_105c5e48,auStack_234,200,uVar2);
          (**(code **)(*DAT_105c5e48 + 0x14))(auStack_234,auStack_37c,100);
          (**(code **)(*piVar4 + 0x58))(piVar4,1,&DAT_103c53c8,auStack_388);
        }
      }
    }
    goto LAB_100b5dd8;
  }
  iVar5 = FUN_102da0e0("player_team",uVar2);
  if (iVar5 == 0) {
    iVar5 = FUN_101d53c0();
    if (param_1 + -4 != iVar5) {
      iVar5 = *DAT_1054ca0c;
      uVar2 = (**(code **)(*unaff_retaddr + 0x18))("userid",0);
      uVar2 = (**(code **)(iVar5 + 0x24))(uVar2);
      uVar2 = FUN_100ac910(uVar2);
      piVar6 = (int *)FUN_1000ea00(uVar2);
      if (((piVar4 != (int *)0x0) && (piVar6 != (int *)0x0)) &&
         (cVar1 = (**(code **)(*unaff_retaddr + 0x14))("disconnect",0), cVar1 == '\0')) {
        uVar2 = (**(code **)(*unaff_retaddr + 0x18))(&DAT_103cf3b4,0);
        uVar3 = FUN_1005df20();
        cVar1 = FUN_100b4460(uVar3);
        if (cVar1 == '\0') {
          (**(code **)(*DAT_105c5e48 + 0x10))(uVar3,auStack_358,0x40);
          piVar7 = (int *)FUN_10098db0(uVar2);
          if (piVar7 == (int *)0x0) {
            FUN_103644cd(auStack_2d8,0x40,&DAT_103eb748,uVar2);
          }
          else {
            iVar5 = *DAT_105c5e48;
            uVar3 = (**(code **)(*piVar7 + 0x288))(auStack_2d8,0x80);
            (**(code **)(iVar5 + 0x10))(uVar3);
          }
          cVar1 = FUN_10088570();
          if (cVar1 == '\0') {
            iVar5 = *DAT_105c5e48;
            uVar3 = (**(code **)(iVar5 + 8))("#game_player_joined_team",2,auStack_358,auStack_2d8);
            (**(code **)(iVar5 + 0x24))(DAT_105c5e48,auStack_214,200,uVar3);
            (**(code **)(*DAT_105c5e48 + 0x14))(auStack_214,auStack_3c0,100);
            (**(code **)(*piVar4 + 0x58))(piVar4,0x10,&DAT_103c53c8,&iStack_3cc);
          }
          cVar1 = FUN_1005e020(piVar6);
          if (cVar1 != '\0') {
            uVar10 = 0;
            uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
            FUN_100a1610(".\\clientmode_shared.cpp",0x3e9,piVar6,uVar3,uVar10);
            (**(code **)(*piVar6 + 0x3f4))(uVar2);
            FUN_100a16c0();
          }
        }
      }
    }
    goto LAB_100b5dd8;
  }
  iVar5 = FUN_102da0e0("player_changename",uVar2);
  if (iVar5 == 0) {
    iVar5 = FUN_101d53c0();
    if ((param_1 + -4 != iVar5) && (piVar4 != (int *)0x0)) {
      uVar2 = (**(code **)(*unaff_retaddr + 0x24))("oldname",&DAT_103b65cf);
      cVar1 = FUN_100b4460(uVar2);
      if (cVar1 == '\0') {
        (**(code **)(*DAT_105c5e48 + 0x10))(uVar2,local_3bc,0x40);
        iVar5 = *DAT_105c5e48;
        uVar2 = (**(code **)(*unaff_retaddr + 0x24))("newname",&DAT_103b65cf,auStack_364,0x40);
        (**(code **)(iVar5 + 0x10))(uVar2);
        iVar5 = *DAT_105c5e48;
        uVar2 = (**(code **)(iVar5 + 8))("#game_player_changed_name",2,auStack_3dc,auStack_378);
        (**(code **)(iVar5 + 0x24))(DAT_105c5e48,auStack_234,200,uVar2);
        (**(code **)(*DAT_105c5e48 + 0x14))(auStack_234,auStack_2fc,100);
        (**(code **)(*piVar4 + 0x58))(piVar4,2,&DAT_103c53c8,auStack_308);
      }
    }
    goto LAB_100b5dd8;
  }
  iVar5 = FUN_102da0e0("teamplay_broadcast_audio",uVar2);
  if (iVar5 == 0) {
    iVar5 = FUN_101d53c0();
    if (param_1 + -4 == iVar5) goto LAB_100b5dd8;
    iVar5 = (**(code **)(*unaff_retaddr + 0x18))(&DAT_103cf3b4,0);
    bVar9 = false;
    iVar8 = FUN_10098e50();
    if (iVar8 == 0) {
LAB_100b59a5:
      uVar2 = FUN_100a8680();
      piVar4 = (int *)FUN_1016d050(uVar2);
      if (((piVar4 != (int *)0x0) &&
          ((iVar8 = FUN_100a8660(), iVar8 == 4 || (iVar8 = FUN_100a8660(), iVar8 == 5)))) &&
         (iVar8 = (**(code **)(*piVar4 + 0x130))(), iVar8 == iVar5)) goto LAB_100b59dd;
    }
    else {
      piVar4 = (int *)FUN_10098e50();
      iVar8 = (**(code **)(*piVar4 + 0x130))();
      if (iVar8 != iVar5) goto LAB_100b59a5;
LAB_100b59dd:
      bVar9 = true;
    }
    if ((iVar5 == 0) && (iVar5 = FUN_10098e50(), iVar5 != 0)) goto LAB_100b5dd8;
LAB_100b5a51:
    if (!bVar9) goto LAB_100b5dd8;
  }
  else {
    iVar5 = FUN_102da0e0("teamplay_broadcast_audio",uVar2);
    if (iVar5 != 0) {
      iVar5 = FUN_102da0e0("server_cvar",uVar2);
      if (iVar5 == 0) {
        iVar5 = FUN_101d53c0();
        if ((param_1 + -4 != iVar5) && (cVar1 = FUN_10088570(), cVar1 == '\0')) {
          iVar5 = *DAT_105c5e48;
          uVar2 = (**(code **)(*unaff_retaddr + 0x24))("cvarname",&DAT_103b65cf,auStack_358,0x80);
          (**(code **)(iVar5 + 0x10))(uVar2);
          iVar5 = *DAT_105c5e48;
          uVar2 = (**(code **)(*unaff_retaddr + 0x24))("cvarvalue",&DAT_103b65cf,auStack_3d0,0x20);
          (**(code **)(iVar5 + 0x10))(uVar2);
          iVar5 = *DAT_105c5e48;
          uVar2 = (**(code **)(iVar5 + 8))("#game_server_cvar_changed",2,auStack_380,auStack_3e4);
          (**(code **)(iVar5 + 0x24))(DAT_105c5e48,auStack_23c,200,uVar2);
          (**(code **)(*DAT_105c5e48 + 0x14))(auStack_23c,auStack_304,100);
          (**(code **)(*piVar4 + 0x58))(piVar4,8,&DAT_103c53c8,auStack_310);
        }
      }
      else {
        iVar5 = FUN_102da0e0("achievement_earned",uVar2);
        if (iVar5 == 0) {
          iVar5 = FUN_101d53c0();
          if (param_1 + -4 != iVar5) {
            uVar2 = (**(code **)(*unaff_retaddr + 0x18))("player",0);
            iVar5 = FUN_1016d050(uVar2);
            iStack_3cc = iVar5;
            uStack_3c8 = (**(code **)(*unaff_retaddr + 0x18))("achievement",0);
            if (((piVar4 != (int *)0x0) && (iVar5 != 0)) && (cVar1 = FUN_10088570(), cVar1 == '\0'))
            {
              uVar3 = (**(code **)(*DAT_1054ca0c + 0x1c8))(0,&PTR_PTR_104fb12c,&PTR_PTR_104fb14c,0);
              iVar5 = ___RTDynamicCast(uVar3);
              if (iVar5 != 0) {
                iVar5 = *(int *)(iVar5 + 0x18);
                uVar3 = FUN_100b44f0();
                iVar5 = (**(code **)(iVar5 + 8))(uStack_3c8,uVar3);
                if ((iVar5 != 0) && ((int *)(iVar5 + 0xc) != (int *)0x0)) {
                  cVar1 = (**(code **)(*(int *)(iStack_3c4 + 8) + 0x20))();
                  if (cVar1 == '\0') {
                    cVar1 = FUN_1005e020(iStack_3c4);
                    if ((cVar1 == '\0') && (*(char *)(iStack_3c4 + 0x11f) == '\0')) {
                      FUN_101286d0("achieved",4,&DAT_103eb6b0);
                    }
                    FUN_1015e900("Achievement.Earned",0,0);
                  }
                  if (DAT_10548328 != 0) {
                    iVar8 = *DAT_105c5e48;
                    uVar3 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x20))
                                      (uVar2,auStack_358,0x40);
                    (**(code **)(iVar8 + 0x10))(uVar3);
                    uVar3 = (**(code **)(*(int *)(iVar5 + 0xc) + 4))();
                    iVar5 = FUN_10001460(auStack_120,"#%s_NAME",uVar3);
                    iVar5 = (**(code **)(*DAT_105c5e48 + 8))(iVar5 + 5);
                    if (iVar5 != 0) {
                      iVar8 = *DAT_105c5e48;
                      uVar3 = (**(code **)(iVar8 + 8))("#Achievement_Earned",2,auStack_358,iVar5);
                      (**(code **)(iVar8 + 0x24))(DAT_105c5e48,auStack_214,0x100,uVar3);
                      (**(code **)(*DAT_105c5e48 + 0x14))(auStack_214,auStack_2dc,0x80);
                      (**(code **)(*piVar4 + 0x5c))(piVar4,uVar2,8,&DAT_103c53c8,auStack_2e8);
                    }
                  }
                }
              }
            }
          }
        }
        else {
          uVar2 = (**(code **)(*unaff_retaddr + 4))();
          DevMsg(2,"Unhandled GameEvent in ClientModeShared::FireGameEvent - %s\n",uVar2);
        }
      }
      goto LAB_100b5dd8;
    }
    iVar5 = FUN_101d53c0();
    if (param_1 + -4 == iVar5) goto LAB_100b5dd8;
    iVar5 = (**(code **)(*unaff_retaddr + 0x18))(&DAT_103cf3b4,0);
    if (iVar5 != 0) {
      iVar8 = FUN_10098e50();
      if (iVar8 == 0) goto LAB_100b5dd8;
      piVar4 = (int *)FUN_10098e50();
      iVar8 = (**(code **)(*piVar4 + 0x130))();
      bVar9 = iVar8 == iVar5;
      goto LAB_100b5a51;
    }
  }
  FUN_101a2600();
  uVar2 = (**(code **)(*unaff_retaddr + 0x24))("sound",&DAT_103b65cf);
  FUN_1015ea50(local_3bc,0xffffffff,uVar2,0,0,0);
  FUN_101a22e0();
LAB_100b5dd8:
  FUN_100a16c0();
  return;
}



void __fastcall FUN_100b5e30(undefined4 *param_1)

{
  float *in_EAX;
  uint uVar1;
  float local_c [3];
  
  local_c[0] = ABS(*in_EAX);
  local_c[1] = ABS(in_EAX[1]);
  uVar1 = (uint)(ABS(*in_EAX) <= ABS(in_EAX[1]));
  if (local_c[uVar1] < ABS(in_EAX[2])) {
    uVar1 = 2;
  }
  if (uVar1 == 0) {
    *param_1 = 1;
    param_1[1] = 2;
    param_1[2] = 0;
  }
  else {
    if (uVar1 == 1) {
      *param_1 = 2;
      param_1[1] = 0;
      param_1[2] = 1;
      return;
    }
    if (uVar1 == 2) {
      *param_1 = 0;
      param_1[1] = 1;
      param_1[2] = 2;
      return;
    }
  }
  return;
}



void __fastcall FUN_100b5ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_1034f2f0(param_2,local_c,local_18);
  piVar1 = (int *)(**(code **)(*DAT_1054ca0c + 0xac))();
  (**(code **)(*piVar1 + 8))(local_c,local_18,param_3,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100b5f20(int *param_1)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  
  cVar2 = (**(code **)(*param_1 + 0x50))(3);
  if (cVar2 != '\0') {
    if (param_1 == (int *)0x0) {
      uVar4 = (**(code **)(_DAT_00000000 + 0x20))();
      (**(code **)(*DAT_1054ca3c + 0x20))(uVar4);
    }
    else {
      if (param_1 == (int *)&DAT_00000001) {
        (**(code **)(*DAT_1054ca40 + 0x1c))(1);
        return;
      }
      if (param_1 == (int *)0x2) {
        sVar3 = (**(code **)(CONCAT22(uRam00000004,DAT_00000000_2) + 0x78))();
        if (sVar3 != -1) {
          iVar1 = *DAT_1054ca3c;
          uVar4 = (**(code **)(CONCAT22(uRam00000004,DAT_00000000_2) + 0x78))();
          (**(code **)(iVar1 + 0x2c))(uVar4);
          return;
        }
      }
    }
  }
  return;
}



void FUN_100b5fb0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  (**(code **)(*DAT_1054ca3c + 0x24))
            (param_1,((float)param_2 + 0.5) * 0.0009765625,((float)param_3 + 0.5) * 0.0009765625,
             ((float)param_4 - 1.0) * 0.0009765625,((float)param_5 - 1.0) * 0.0009765625);
  return;
}



void FUN_100b6010(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  *(float *)(param_1 + 0xbc) = ((float)param_2 + 0.5) * 0.0009765625;
  *(float *)(param_1 + 0xc0) = ((float)param_3 + 0.5) * 0.0009765625;
  *(float *)(param_1 + 0xc4) = ((float)param_4 - 1.0) * 0.0009765625;
  *(float *)(param_1 + 200) = ((float)param_5 - 1.0) * 0.0009765625;
  return;
}



undefined1 __thiscall FUN_100b6070(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char unaff_DI;
  undefined1 auStackY_a0 [128];
  undefined1 uVar3;
  
  piVar1 = param_2;
  uVar3 = 0x30;
  uVar2 = (**(code **)(*param_2 + 0x2c))("$basetexture",&param_2,0);
  *(undefined4 *)(param_1 + 4) = uVar2;
  if (unaff_DI == '\0') {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x2c))("$maxfalloffamount",auStackY_a0 + 0x98,0);
  *(undefined4 *)(param_1 + 8) = uVar2;
  return uVar3;
}



undefined1 __thiscall FUN_100b60c0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char unaff_DI;
  undefined1 uVar3;
  char *pcStack_44;
  char **ppcStack_40;
  undefined4 uStack_3c;
  char *pcStack_38;
  char **ppcStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  char **ppcStack_28;
  undefined4 uStack_24;
  char *pcStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  char *pcStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  
  piVar1 = param_2;
  uStack_c = 0;
  puStack_10 = &param_2;
  pcStack_14 = "$basetexture";
  uStack_18 = 0x100b60dd;
  uVar2 = (**(code **)(*param_2 + 0x2c))();
  *(undefined4 *)(param_1 + 4) = uVar2;
  if (unaff_DI != '\0') {
    uStack_18 = 0;
    iStack_1c = (int)register0x00000010 + -8;
    pcStack_20 = "$basetextureoffset";
    uStack_24 = 0x100b6103;
    uVar2 = (**(code **)(*piVar1 + 0x2c))();
    *(undefined4 *)(param_1 + 8) = uVar2;
    if ((char)pcStack_14 != '\0') {
      uStack_24 = 0;
      ppcStack_28 = &pcStack_14;
      pcStack_2c = "$basetexturescale";
      uStack_30 = 0x100b6122;
      uVar2 = (**(code **)(*piVar1 + 0x2c))();
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      if ((char)pcStack_20 != '\0') {
        uStack_30 = 0;
        ppcStack_34 = &pcStack_20;
        pcStack_38 = "$basetexturetransform";
        uStack_3c = 0x100b6141;
        uVar2 = (**(code **)(*piVar1 + 0x2c))();
        *(undefined4 *)(param_1 + 0x10) = uVar2;
        if ((char)pcStack_2c != '\0') {
          uStack_3c = 0;
          ppcStack_40 = &pcStack_2c;
          pcStack_44 = "$falloffoffset";
          uVar2 = (**(code **)(*piVar1 + 0x2c))();
          *(undefined4 *)(param_1 + 0x14) = uVar2;
          if ((char)pcStack_38 != '\0') {
            uVar3 = 0xb4;
            uVar2 = (**(code **)(*piVar1 + 0x2c))("$falloffdistance",&pcStack_38,0);
            *(undefined4 *)(param_1 + 0x18) = uVar2;
            if ((char)pcStack_44 != '\0') {
              uVar2 = (**(code **)(*piVar1 + 0x2c))("$falloffamount",&pcStack_44,0);
              *(undefined4 *)(param_1 + 0x1c) = uVar2;
              return uVar3;
            }
          }
        }
      }
    }
  }
  return 0;
}



void __thiscall FUN_100b61f0(float *param_1,float *param_2)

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
  
  fVar2 = param_2[8];
  fVar3 = param_2[9];
  fVar4 = param_2[10];
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar7 = param_2[2];
  fVar8 = param_2[4];
  fVar9 = param_2[5];
  fVar10 = param_2[6];
  fVar11 = param_1[4];
  fVar12 = param_1[5];
  fVar13 = param_1[6];
  fVar14 = param_1[7];
  fVar1 = param_2[3];
  fVar15 = *param_1;
  fVar16 = param_1[1];
  fVar17 = param_1[2];
  fVar18 = param_1[3];
  fVar19 = param_1[8];
  fVar20 = param_1[9];
  fVar21 = param_1[10];
  fVar22 = param_1[0xb];
  *param_1 = fVar6 * param_1[4] + fVar5 * fVar15 + fVar7 * fVar19 + fVar1;
  param_1[1] = fVar6 * param_1[5] + fVar5 * fVar16 + fVar7 * fVar20 + fVar1;
  param_1[2] = fVar6 * param_1[6] + fVar5 * fVar17 + fVar7 * fVar21 + fVar1;
  param_1[3] = fVar6 * param_1[7] + fVar5 * fVar18 + fVar7 * fVar22 + fVar1;
  fVar1 = param_2[7];
  param_1[4] = fVar9 * param_1[4] + fVar8 * fVar15 + fVar10 * fVar19 + fVar1;
  param_1[5] = fVar9 * param_1[5] + fVar8 * fVar16 + fVar10 * fVar20 + fVar1;
  param_1[6] = fVar9 * param_1[6] + fVar8 * fVar17 + fVar10 * fVar21 + fVar1;
  param_1[7] = fVar9 * param_1[7] + fVar8 * fVar18 + fVar10 * fVar22 + fVar1;
  fVar1 = param_2[0xb];
  param_1[8] = fVar4 * fVar19 + fVar2 * fVar15 + fVar3 * fVar11 + fVar1;
  param_1[9] = fVar4 * fVar20 + fVar2 * fVar16 + fVar3 * fVar12 + fVar1;
  param_1[10] = fVar4 * fVar21 + fVar2 * fVar17 + fVar3 * fVar13 + fVar1;
  param_1[0xb] = fVar4 * fVar22 + fVar2 * fVar18 + fVar3 * fVar14 + fVar1;
  return;
}



void __fastcall FUN_100b62e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 2;
  *(undefined4 *)(param_1 + 0x58) = 0x41a00000;
  *(undefined1 *)(param_1 + 0xbc) = 4;
  *(undefined4 *)(param_1 + 0x5c) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x60) = 0x437a0000;
  *(undefined4 *)(param_1 + 100) = 0x447a0000;
  *(undefined4 *)(param_1 + 0x68) = 0x41200000;
  *(undefined4 *)(param_1 + 0x6c) = 0x40a00000;
  return;
}



void __thiscall FUN_100b6390(int param_1,byte param_2,byte param_3,byte param_4)

{
  float fVar1;
  undefined4 unaff_ESI;
  undefined1 unaff_retaddr;
  float fVar2;
  undefined1 local_4;
  
  fVar1 = (float)param_3 * 0.003921569;
  fVar2 = (float)param_4 * 0.003921569;
  (**(code **)(**(int **)(param_1 + 0x14) + 0x70))((float)param_2 * 0.003921569,fVar1,fVar2);
  if (*(char *)(param_1 + 0xd8) != '\0') {
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x70))(unaff_ESI,fVar2,fVar1);
    }
    if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x70))(unaff_ESI,fVar2,fVar1);
    }
  }
  local_4 = SUB41((float)param_2 * 0.003921569,0);
  *(byte *)(param_1 + 0x10) = param_2;
  *(undefined1 *)(param_1 + 0x11) = local_4;
  *(undefined1 *)(param_1 + 0x12) = unaff_retaddr;
  return;
}



void FUN_100b64b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  *param_1 = *param_4;
  param_1[4] = param_4[1];
  param_1[8] = param_4[2];
  param_1[1] = *param_5;
  param_1[5] = param_5[1];
  param_1[9] = param_5[2];
  param_1[2] = *param_3;
  param_1[6] = param_3[1];
  param_1[10] = param_3[2];
  param_1[3] = *param_2;
  param_1[7] = param_2[1];
  param_1[0xb] = param_2[2];
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0x3f800000;
  FUN_1034e7c0(param_1,param_1);
  return;
}



float10 FUN_100b6530(undefined4 param_1,float *param_2,float *param_3,float *param_4,float param_5,
                    float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  
  fVar8 = (float10)0.5;
  fVar13 = ((float10)*param_2 + (float10)*param_3) * fVar8;
  fVar12 = ((float10)param_2[1] + (float10)param_3[1]) * fVar8;
  fVar11 = ((float10)param_3[2] + (float10)param_2[2]) * fVar8;
  fVar1 = *param_3;
  fVar2 = *param_2;
  fVar3 = param_3[1];
  fVar4 = param_2[1];
  fVar5 = param_3[2];
  fVar6 = param_2[2];
  if (*param_4 <= 0.0) {
    fVar7 = *param_3;
  }
  else {
    fVar7 = *param_2;
  }
  if (param_4[1] <= 0.0) {
    fVar9 = (float10)param_4[1] * (float10)param_3[1];
  }
  else {
    fVar9 = (float10)param_2[1] * (float10)param_4[1];
  }
  if (param_4[2] <= 0.0) {
    fVar10 = (float10)param_3[2] * (float10)param_4[2];
  }
  else {
    fVar10 = (float10)param_4[2] * (float10)param_2[2];
  }
  fVar9 = (fVar10 + fVar9 + (float10)fVar7 * (float10)*param_4 +
                            -((float10)param_4[1] * fVar12 +
                             (float10)param_4[2] * fVar11 + (float10)*param_4 * fVar13)) *
          (float10)param_5;
  *param_6 = (float)((float10)*param_4 * fVar9 + fVar13);
  param_6[1] = (float)((float10)param_4[1] * fVar9 + fVar12);
  param_6[2] = (float)((float10)param_4[2] * fVar9 + fVar11);
  return fVar8 * (float10)SQRT((fVar5 - fVar6) * (fVar5 - fVar6) + (fVar3 - fVar4) * (fVar3 - fVar4)
                               + (fVar1 - fVar2) * (fVar1 - fVar2)) - fVar9;
}



void __thiscall FUN_100b6620(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
  float local_c;
  float local_8;
  float local_4;
  
  *unaff_ESI = *param_1;
  unaff_ESI[4] = param_1[1];
  unaff_ESI[8] = param_1[2];
  unaff_ESI[1] = *in_EAX;
  unaff_ESI[5] = in_EAX[1];
  unaff_ESI[9] = in_EAX[2];
  unaff_ESI[2] = *param_3;
  unaff_ESI[6] = param_3[1];
  unaff_ESI[10] = param_3[2];
  FUN_1034eb60();
  FUN_1034eec0();
  unaff_ESI[3] = local_c * -1.0;
  unaff_ESI[7] = local_8 * -1.0;
  unaff_ESI[0xb] = local_4 * -1.0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xf] = 0x3f800000;
  return;
}



void FUN_100b66b0(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float *pfStack_180;
  float *pfStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float *pfStack_164;
  float *pfStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float *pfStack_148;
  float *pfStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float *pfStack_12c;
  float *pfStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float *pfStack_110;
  float *pfStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float *pfStack_f4;
  float *pfStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float *pfStack_d8;
  undefined4 *puStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float *pfStack_bc;
  float *pfStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  float *pfStack_a0;
  float *pfStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float *pfStack_84;
  float *pfStack_80;
  float fStack_7c;
  float fStack_78;
  float *pfStack_74;
  float *pfStack_70;
  float *pfStack_6c;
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
  float local_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  pfStack_6c = &local_c;
  pfStack_70 = &local_18;
  pfStack_74 = &local_24;
  fStack_78 = 2.7492123e-29;
  fStack_78 = (float)(**(code **)(*param_1 + 8))();
  fStack_7c = 2.749214e-29;
  FUN_1034ac50();
  local_18 = local_18 * -1.0;
  fStack_14 = fStack_14 * -1.0;
  fStack_10 = fStack_10 * -1.0;
  fStack_48 = *param_3 - *param_2;
  fStack_44 = param_3[1] - param_2[1];
  fStack_40 = param_3[2] - param_2[2];
  pfStack_6c = (float *)0x100b6731;
  pfVar5 = (float *)(**(code **)(*param_1 + 4))();
  fVar1 = *param_2;
  fStack_30 = *pfVar5;
  fStack_2c = pfVar5[1];
  fStack_28 = pfVar5[2];
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fStack_54 = local_c * fVar3 + local_18 * fVar2 + local_24 * fVar1 + fStack_30;
  fStack_50 = fStack_8 * fVar3 + fStack_14 * fVar2 + fStack_20 * fVar1 + fStack_2c;
  pfStack_80 = &fStack_60;
  fStack_4c = fStack_4 * fVar3 + fVar2 * fStack_10 + fStack_1c * fVar1 + fStack_28;
  fStack_60 = local_24 * fStack_48 + fStack_54;
  fStack_5c = fStack_20 * fStack_48 + fStack_50;
  fStack_58 = fStack_1c * fStack_48 + fStack_4c;
  fStack_3c = local_c * fStack_40 + fStack_60;
  fStack_38 = fStack_8 * fStack_40 + fStack_5c;
  fStack_34 = fStack_40 * fStack_4 + fStack_58;
  pfStack_6c = (float *)0x3c23d70a;
  pfStack_70 = (float *)0x1;
  pfStack_74 = (float *)0x0;
  fStack_78 = 0.0;
  fStack_7c = 3.57331e-43;
  pfStack_84 = &fStack_54;
  fStack_88 = 2.749319e-29;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  fStack_88 = 0.01;
  fStack_8c = 1.4013e-45;
  fStack_90 = 0.0;
  fStack_94 = 0.0;
  fStack_98 = 3.57331e-43;
  pfStack_9c = &fStack_7c;
  pfStack_a0 = &fStack_58;
  uStack_a4 = 0x100b685f;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  fStack_98 = fStack_50 * fStack_7c + fStack_8c;
  fStack_94 = fStack_4c * fStack_7c + fStack_88;
  fStack_90 = fStack_48 * fStack_7c + (float)pfStack_84;
  pfStack_b8 = &fStack_98;
  pfStack_74 = (float *)(fStack_44 * fStack_78 + fStack_98);
  pfStack_70 = (float *)(fStack_40 * fStack_78 + fStack_94);
  pfStack_6c = (float *)(fStack_78 * fStack_3c + fStack_90);
  uStack_a4 = 0x3c23d70a;
  fStack_a8 = 1.4013e-45;
  fStack_ac = 0.0;
  fStack_b0 = 0.0;
  uStack_b4 = 0xff;
  pfStack_bc = &fStack_8c;
  fStack_c0 = 2.7493736e-29;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  fStack_c0 = 0.01;
  fStack_c4 = 1.4013e-45;
  fStack_c8 = 0.0;
  fStack_cc = 0.0;
  fStack_d0 = 3.57331e-43;
  puStack_d4 = &uStack_b4;
  pfStack_d8 = &fStack_90;
  fStack_dc = 2.749387e-29;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  pfStack_f0 = &fStack_d0;
  fStack_d0 = fStack_7c * fStack_b0 + fStack_c4;
  fStack_cc = fStack_78 * fStack_b0 + fStack_c0;
  fStack_c8 = fStack_b0 * (float)pfStack_74 + (float)pfStack_bc;
  fStack_dc = 0.01;
  fStack_e0 = 1.4013e-45;
  fStack_e4 = 0.0;
  fStack_e8 = 0.0;
  fStack_ec = 3.57331e-43;
  pfStack_f4 = &fStack_c4;
  fStack_f8 = 2.749414e-29;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  fStack_e0 = fStack_ec;
  fStack_dc = fStack_e8;
  pfStack_d8 = (float *)fStack_e4;
  pfStack_10c = &fStack_ec;
  fStack_ec = fStack_b0 * (float)puStack_d4 + fStack_ec;
  fStack_e8 = fStack_ac * (float)puStack_d4 + fStack_e8;
  fStack_e4 = fStack_e4 + fStack_a8 * (float)puStack_d4;
  fStack_f8 = 0.01;
  fStack_fc = 1.4013e-45;
  fStack_100 = 0.0;
  fStack_104 = 0.0;
  fStack_108 = 3.57331e-43;
  pfStack_110 = &fStack_e0;
  fStack_114 = 2.7494483e-29;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  pfStack_128 = &fStack_108;
  fStack_108 = fStack_c0 * fStack_ec + fStack_fc;
  fStack_104 = (float)pfStack_bc * fStack_ec + fStack_f8;
  fStack_100 = fStack_ec * (float)pfStack_b8 + (float)pfStack_f4;
  fStack_114 = 0.01;
  fStack_118 = 1.4013e-45;
  fStack_11c = 0.0;
  fStack_120 = 0.0;
  fStack_124 = 3.57331e-43;
  pfStack_12c = &fStack_fc;
  fStack_130 = 2.7494753e-29;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  fStack_118 = fStack_e8 * (float)pfStack_10c + fStack_124;
  fStack_114 = fStack_e4 * (float)pfStack_10c + fStack_120;
  pfStack_110 = (float *)(fStack_e0 * (float)pfStack_10c + fStack_11c);
  fStack_c0 = -(float)pfStack_10c;
  fStack_124 = fStack_c0 * fStack_e8 + fStack_118;
  pfStack_144 = &fStack_124;
  fStack_120 = fStack_e4 * fStack_c0 + fStack_114;
  fStack_11c = (float)pfStack_110 + fStack_e0 * fStack_c0;
  fStack_130 = 0.01;
  fStack_134 = 1.4013e-45;
  fStack_138 = 0.0;
  fStack_13c = 0.0;
  fStack_140 = 3.57331e-43;
  pfStack_148 = &fStack_118;
  fStack_14c = 2.749517e-29;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  puStack_d4 = (undefined4 *)-fStack_124;
  pfStack_160 = &fStack_140;
  fStack_140 = fStack_f8 * (float)puStack_d4 + fStack_134;
  fStack_13c = (float)pfStack_f4 * (float)puStack_d4 + fStack_130;
  fStack_138 = (float)puStack_d4 * (float)pfStack_f0 + (float)pfStack_12c;
  fStack_14c = 0.01;
  fStack_150 = 1.4013e-45;
  fStack_154 = 0.0;
  fStack_158 = 0.0;
  fStack_15c = 3.57331e-43;
  pfStack_164 = &fStack_134;
  fStack_168 = 2.7495452e-29;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  fVar1 = -fStack_13c;
  pfStack_17c = &fStack_15c;
  fStack_15c = fStack_108 * fVar1 + fStack_150;
  fStack_158 = fStack_104 * fVar1 + fStack_14c;
  fStack_154 = fVar1 * fStack_100 + (float)pfStack_148;
  fStack_168 = 0.01;
  fStack_16c = 1.4013e-45;
  fStack_170 = 0.0;
  fStack_174 = 0.0;
  fStack_178 = 3.57331e-43;
  pfStack_180 = &fStack_150;
  fStack_184 = 2.7495722e-29;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  fStack_16c = fStack_178;
  fStack_168 = fStack_174;
  pfStack_164 = (float *)fStack_170;
  fStack_178 = fStack_13c * fStack_114 + fStack_178;
  fStack_174 = fStack_138 * fStack_114 + fStack_174;
  fStack_170 = fStack_170 + fStack_134 * fStack_114;
  fStack_184 = 0.01;
  fStack_188 = 1.4013e-45;
  fStack_18c = 0.0;
  fStack_190 = 0.0;
  fStack_194 = 3.57331e-43;
  (**(code **)(*DAT_1054ca1c + 0xc))(&fStack_16c,&fStack_178);
  fStack_194 = fStack_14c * (float)pfStack_128 + fStack_188;
  fStack_190 = (float)pfStack_148 * (float)pfStack_128 + fStack_184;
  fStack_18c = (float)pfStack_128 * (float)pfStack_144 + (float)pfStack_180;
  (**(code **)(*DAT_1054ca1c + 0xc))(&fStack_188,&fStack_194,0xff,0,0,1,0x3c23d70a);
  piVar6 = (int *)(**(code **)*param_1)();
  iVar7 = (**(code **)(*piVar6 + 0x1c))();
  if (iVar7 == 0) {
    (**(code **)(*DAT_1054ca1c + 0x14))(DAT_1054ca1c,&pfStack_180,0,&DAT_103ebc44,param_1);
    return;
  }
  iVar4 = *DAT_1054ca1c;
  uVar8 = (**(code **)(*(int *)(iVar7 + 8) + 0x24))();
  (**(code **)(iVar4 + 0x14))(DAT_1054ca1c,&pfStack_180,0,&DAT_103c6ab4,uVar8);
  return;
}



void FUN_100b6cc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 ***pppuStack_1f8;
  undefined4 ***pppuStack_1f4;
  undefined1 *puStack_1f0;
  undefined1 **ppuStack_1ec;
  undefined4 ***pppuStack_1e8;
  undefined1 ***pppuStack_1e4;
  undefined4 ***pppuStack_1e0;
  undefined4 ***pppuStack_1dc;
  undefined4 ***pppuStack_1d8;
  undefined1 *puStack_1d4;
  undefined1 **ppuStack_1d0;
  undefined4 ***pppuStack_1cc;
  undefined1 ***pppuStack_1c8;
  undefined4 ***pppuStack_1c4;
  undefined4 ***pppuStack_1c0;
  undefined4 ***pppuStack_1bc;
  undefined1 *puStack_1b8;
  undefined1 **ppuStack_1b4;
  undefined4 ***pppuStack_1b0;
  undefined1 ***pppuStack_1ac;
  undefined4 ***pppuStack_1a8;
  undefined4 ***pppuStack_1a4;
  undefined4 ***pppuStack_1a0;
  undefined1 *puStack_19c;
  undefined1 **ppuStack_198;
  undefined4 ***pppuStack_194;
  undefined1 ***pppuStack_190;
  undefined4 ***pppuStack_18c;
  undefined4 ***pppuStack_188;
  undefined4 ***pppuStack_184;
  undefined1 *puStack_180;
  undefined1 **ppuStack_17c;
  undefined4 ***pppuStack_178;
  undefined1 ***pppuStack_174;
  undefined4 ***pppuStack_170;
  undefined4 ***pppuStack_16c;
  undefined4 ***pppuStack_168;
  undefined1 *puStack_164;
  undefined1 **ppuStack_160;
  undefined4 ***pppuStack_15c;
  undefined1 ***pppuStack_158;
  undefined4 ***pppuStack_154;
  undefined4 ***pppuStack_150;
  undefined4 ***pppuStack_14c;
  undefined1 *puStack_148;
  undefined1 **ppuStack_144;
  undefined4 ***pppuStack_140;
  undefined1 ***pppuStack_13c;
  undefined4 ***pppuStack_138;
  undefined4 ***pppuStack_134;
  undefined4 ***pppuStack_130;
  undefined1 *puStack_12c;
  undefined1 **ppuStack_128;
  undefined4 ***pppuStack_124;
  undefined1 ***pppuStack_120;
  undefined4 ***pppuStack_11c;
  undefined4 ***pppuStack_118;
  undefined4 ***pppuStack_114;
  undefined1 *puStack_110;
  undefined1 **ppuStack_10c;
  undefined4 ***pppuStack_108;
  undefined1 ***pppuStack_104;
  undefined4 ***pppuStack_100;
  undefined4 ***pppuStack_fc;
  undefined4 ***pppuStack_f8;
  undefined1 *puStack_f4;
  undefined1 **ppuStack_f0;
  undefined4 ***pppuStack_ec;
  undefined1 ***pppuStack_e8;
  undefined4 ***pppuStack_e4;
  undefined4 ***pppuStack_e0;
  undefined4 ***pppuStack_dc;
  undefined1 *puStack_d8;
  undefined1 **ppuStack_d4;
  undefined4 ***pppuStack_d0;
  undefined1 ***pppuStack_cc;
  undefined4 ***pppuStack_c8;
  undefined1 ***pppuStack_c4;
  undefined1 **ppuStack_c0;
  undefined1 *puStack_bc;
  undefined1 **ppuStack_b8;
  undefined4 *puStack_b4;
  undefined4 **ppuStack_b0;
  undefined1 ***pppuStack_ac;
  undefined1 **ppuStack_a8;
  undefined4 *puStack_a4;
  undefined1 *puStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined4 **ppuStack_94;
  undefined1 **ppuStack_90;
  undefined4 *puStack_8c;
  undefined1 *puStack_88;
  undefined4 *puStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58 [12];
  undefined4 local_4c [3];
  undefined1 *local_40 [16];
  
  local_74 = local_40;
  uStack_78 = param_2;
  puStack_7c = (undefined4 *)0x100b6cd2;
  FUN_1034e7c0();
  local_64 = 0;
  puStack_7c = local_4c;
  local_60 = 0;
  puStack_80 = &local_70;
  local_5c = 0x3f800000;
  puStack_84 = local_40;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  puStack_88 = (undefined1 *)0x100b6d02;
  FUN_1034ef60();
  puStack_88 = local_58;
  puStack_8c = &local_64;
  ppuStack_90 = local_40;
  ppuStack_94 = (undefined4 **)0x100b6d16;
  FUN_1034ef60();
  local_74 = (undefined4 *)0xbf800000;
  uStack_78 = 0;
  puStack_7c = (undefined4 *)0xff;
  puStack_80 = (undefined4 *)0xff;
  puStack_84 = (undefined4 *)0xff;
  puStack_88 = local_58;
  puStack_8c = local_4c;
  ppuStack_90 = (undefined1 **)0x100b6d4b;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  puStack_8c = (undefined4 *)0x0;
  ppuStack_90 = (undefined1 **)&local_74;
  puStack_88 = (undefined1 *)0x3f800000;
  ppuStack_94 = &puStack_80;
  puStack_84 = (undefined4 *)0x3f800000;
  uStack_78 = 0x3f800000;
  puStack_98 = &local_5c;
  puStack_80 = (undefined4 *)0x0;
  puStack_7c = (undefined4 *)0x0;
  puStack_9c = (undefined4 *)0x100b6d7a;
  FUN_1034ef60();
  puStack_9c = &local_68;
  puStack_a4 = &local_5c;
  ppuStack_a8 = (undefined1 **)0x100b6d8e;
  puStack_a0 = (undefined1 *)&puStack_8c;
  FUN_1034ef60();
  ppuStack_90 = (undefined1 **)0xbf800000;
  ppuStack_94 = (undefined4 **)0x0;
  puStack_98 = (undefined4 *)0xff;
  puStack_9c = (undefined4 *)0xff;
  puStack_a0 = (undefined1 *)0xff;
  puStack_a4 = &local_68;
  ppuStack_a8 = (undefined1 **)&local_74;
  pppuStack_ac = (undefined1 ***)0x100b6dc3;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  ppuStack_a8 = (undefined1 **)0x0;
  pppuStack_ac = &ppuStack_90;
  puStack_a4 = (undefined4 *)0x3f800000;
  puStack_98 = (undefined4 *)0x3f800000;
  ppuStack_b0 = &puStack_9c;
  ppuStack_94 = (undefined4 **)0x3f800000;
  puStack_b4 = &uStack_78;
  puStack_a0 = (undefined1 *)0x0;
  puStack_9c = (undefined4 *)0x0;
  ppuStack_b8 = (undefined1 **)0x100b6df2;
  FUN_1034ef60();
  ppuStack_b8 = (undefined1 **)&puStack_84;
  ppuStack_c0 = (undefined1 **)&uStack_78;
  pppuStack_c4 = (undefined1 ***)0x100b6e06;
  puStack_bc = (undefined1 *)&ppuStack_a8;
  FUN_1034ef60();
  pppuStack_ac = (undefined1 ***)0xbf800000;
  ppuStack_b0 = (undefined4 **)0x0;
  puStack_b4 = (undefined4 *)0xff;
  ppuStack_b8 = (undefined1 **)0xff;
  puStack_bc = (undefined1 *)0xff;
  ppuStack_c0 = (undefined1 **)&puStack_84;
  pppuStack_c4 = &ppuStack_90;
  pppuStack_c8 = (undefined4 ***)0x100b6e3b;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  pppuStack_c4 = (undefined1 ***)0x0;
  pppuStack_c8 = &pppuStack_ac;
  ppuStack_c0 = (undefined1 **)0x0;
  puStack_bc = (undefined1 *)0x0;
  pppuStack_cc = &ppuStack_b8;
  ppuStack_b8 = (undefined1 **)0x0;
  pppuStack_d0 = &ppuStack_94;
  puStack_b4 = (undefined4 *)0x3f800000;
  ppuStack_b0 = (undefined4 **)0x0;
  ppuStack_d4 = (undefined1 **)0x100b6e6a;
  FUN_1034ef60();
  ppuStack_d4 = &puStack_a0;
  pppuStack_dc = &ppuStack_94;
  pppuStack_e0 = (undefined4 ***)0x100b6e7e;
  puStack_d8 = (undefined1 *)&pppuStack_c4;
  FUN_1034ef60();
  pppuStack_c8 = (undefined4 ***)0xbf800000;
  pppuStack_cc = (undefined1 ***)0x0;
  pppuStack_d0 = (undefined4 ***)0xff;
  ppuStack_d4 = (undefined1 **)0xff;
  puStack_d8 = (undefined1 *)0xff;
  pppuStack_dc = (undefined4 ***)&puStack_a0;
  pppuStack_e0 = &pppuStack_ac;
  pppuStack_e4 = (undefined4 ***)0x100b6eb3;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  pppuStack_e0 = (undefined4 ***)0x3f800000;
  pppuStack_e4 = &pppuStack_c8;
  pppuStack_dc = (undefined4 ***)0x0;
  pppuStack_d0 = (undefined4 ***)0x0;
  pppuStack_cc = (undefined1 ***)0x0;
  puStack_d8 = (undefined1 *)0x3f800000;
  ppuStack_d4 = (undefined1 **)0x3f800000;
  pppuStack_e8 = &ppuStack_d4;
  pppuStack_ec = &ppuStack_b0;
  ppuStack_f0 = (undefined1 **)0x100b6ee2;
  FUN_1034ef60();
  ppuStack_f0 = &puStack_bc;
  pppuStack_f8 = &ppuStack_b0;
  pppuStack_fc = (undefined4 ***)0x100b6ef6;
  puStack_f4 = (undefined1 *)&pppuStack_e0;
  FUN_1034ef60();
  pppuStack_e4 = (undefined4 ***)0xbf800000;
  pppuStack_e8 = (undefined1 ***)0x0;
  pppuStack_ec = (undefined4 ***)0xff;
  ppuStack_f0 = (undefined1 **)0xff;
  puStack_f4 = (undefined1 *)0xff;
  pppuStack_f8 = (undefined4 ***)&puStack_bc;
  pppuStack_fc = &pppuStack_c8;
  pppuStack_100 = (undefined4 ***)0x100b6f2b;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  pppuStack_fc = (undefined4 ***)0x3f800000;
  pppuStack_100 = &pppuStack_e4;
  pppuStack_f8 = (undefined4 ***)0x3f800000;
  puStack_f4 = (undefined1 *)0x3f800000;
  pppuStack_104 = &ppuStack_f0;
  ppuStack_f0 = (undefined1 **)0x3f800000;
  pppuStack_108 = &pppuStack_cc;
  pppuStack_ec = (undefined4 ***)0x0;
  pppuStack_e8 = (undefined1 ***)0x3f800000;
  ppuStack_10c = (undefined1 **)0x100b6f5a;
  FUN_1034ef60();
  ppuStack_10c = &puStack_d8;
  pppuStack_114 = &pppuStack_cc;
  pppuStack_118 = (undefined4 ***)0x100b6f6e;
  puStack_110 = (undefined1 *)&pppuStack_fc;
  FUN_1034ef60();
  pppuStack_100 = (undefined4 ***)0xbf800000;
  pppuStack_104 = (undefined1 ***)0x0;
  pppuStack_108 = (undefined4 ***)0xff;
  ppuStack_10c = (undefined1 **)0xff;
  puStack_110 = (undefined1 *)0xff;
  pppuStack_114 = (undefined4 ***)&puStack_d8;
  pppuStack_118 = &pppuStack_e4;
  pppuStack_11c = (undefined4 ***)0x100b6fa3;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  pppuStack_118 = (undefined4 ***)0x3f800000;
  pppuStack_11c = &pppuStack_100;
  pppuStack_114 = (undefined4 ***)0x3f800000;
  pppuStack_120 = &ppuStack_10c;
  puStack_110 = (undefined1 *)0x0;
  pppuStack_124 = &pppuStack_e8;
  ppuStack_10c = (undefined1 **)0x3f800000;
  pppuStack_108 = (undefined4 ***)0x3f800000;
  pppuStack_104 = (undefined1 ***)0x3f800000;
  ppuStack_128 = (undefined1 **)0x100b6fd2;
  FUN_1034ef60();
  ppuStack_128 = &puStack_f4;
  pppuStack_130 = &pppuStack_e8;
  pppuStack_134 = (undefined4 ***)0x100b6fe6;
  puStack_12c = (undefined1 *)&pppuStack_118;
  FUN_1034ef60();
  pppuStack_11c = (undefined4 ***)0xbf800000;
  pppuStack_120 = (undefined1 ***)0x0;
  pppuStack_124 = (undefined4 ***)0xff;
  ppuStack_128 = (undefined1 **)0xff;
  puStack_12c = (undefined1 *)0xff;
  pppuStack_130 = (undefined4 ***)&puStack_f4;
  pppuStack_134 = &pppuStack_100;
  pppuStack_138 = (undefined4 ***)0x100b701b;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  pppuStack_134 = (undefined4 ***)0x3f800000;
  pppuStack_138 = &pppuStack_11c;
  pppuStack_130 = (undefined4 ***)0x0;
  pppuStack_13c = &ppuStack_128;
  puStack_12c = (undefined1 *)0x0;
  pppuStack_120 = (undefined1 ***)0x0;
  pppuStack_140 = &pppuStack_104;
  ppuStack_128 = (undefined1 **)0x3f800000;
  pppuStack_124 = (undefined4 ***)0x3f800000;
  ppuStack_144 = (undefined1 **)0x100b704a;
  FUN_1034ef60();
  ppuStack_144 = &puStack_110;
  pppuStack_14c = &pppuStack_104;
  pppuStack_150 = (undefined4 ***)0x100b705e;
  puStack_148 = (undefined1 *)&pppuStack_134;
  FUN_1034ef60();
  pppuStack_138 = (undefined4 ***)0xbf800000;
  pppuStack_13c = (undefined1 ***)0x0;
  pppuStack_140 = (undefined4 ***)0xff;
  ppuStack_144 = (undefined1 **)0xff;
  puStack_148 = (undefined1 *)0xff;
  pppuStack_14c = (undefined4 ***)&puStack_110;
  pppuStack_150 = &pppuStack_11c;
  pppuStack_154 = (undefined4 ***)0x100b7093;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  pppuStack_150 = (undefined4 ***)0x3f800000;
  pppuStack_154 = &pppuStack_138;
  pppuStack_14c = (undefined4 ***)0x0;
  pppuStack_158 = &ppuStack_144;
  puStack_148 = (undefined1 *)0x0;
  ppuStack_144 = (undefined1 **)0x0;
  pppuStack_15c = &pppuStack_120;
  pppuStack_140 = (undefined4 ***)0x0;
  pppuStack_13c = (undefined1 ***)0x0;
  ppuStack_160 = (undefined1 **)0x100b70c2;
  FUN_1034ef60();
  ppuStack_160 = &puStack_12c;
  pppuStack_168 = &pppuStack_120;
  pppuStack_16c = (undefined4 ***)0x100b70d6;
  puStack_164 = (undefined1 *)&pppuStack_150;
  FUN_1034ef60();
  pppuStack_154 = (undefined4 ***)0xbf800000;
  pppuStack_158 = (undefined1 ***)0x0;
  pppuStack_15c = (undefined4 ***)0xff;
  ppuStack_160 = (undefined1 **)0xff;
  puStack_164 = (undefined1 *)0xff;
  pppuStack_168 = (undefined4 ***)&puStack_12c;
  pppuStack_16c = &pppuStack_138;
  pppuStack_170 = (undefined4 ***)0x100b710b;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  pppuStack_16c = (undefined4 ***)0x3f800000;
  pppuStack_170 = &pppuStack_154;
  pppuStack_168 = (undefined4 ***)0x0;
  pppuStack_174 = &ppuStack_160;
  ppuStack_160 = (undefined1 **)0x0;
  pppuStack_15c = (undefined4 ***)0x0;
  pppuStack_178 = &pppuStack_13c;
  puStack_164 = (undefined1 *)0x3f800000;
  pppuStack_158 = (undefined1 ***)0x3f800000;
  ppuStack_17c = (undefined1 **)0x100b713a;
  FUN_1034ef60();
  ppuStack_17c = &puStack_148;
  pppuStack_184 = &pppuStack_13c;
  pppuStack_188 = (undefined4 ***)0x100b714e;
  puStack_180 = (undefined1 *)&pppuStack_16c;
  FUN_1034ef60();
  pppuStack_170 = (undefined4 ***)0xbf800000;
  pppuStack_174 = (undefined1 ***)0x0;
  pppuStack_178 = (undefined4 ***)0xff;
  ppuStack_17c = (undefined1 **)0xff;
  puStack_180 = (undefined1 *)0xff;
  pppuStack_184 = (undefined4 ***)&puStack_148;
  pppuStack_188 = &pppuStack_154;
  pppuStack_18c = (undefined4 ***)0x100b7183;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  pppuStack_188 = (undefined4 ***)0x3f800000;
  pppuStack_18c = &pppuStack_170;
  pppuStack_184 = (undefined4 ***)0x3f800000;
  puStack_180 = (undefined1 *)0x3f800000;
  pppuStack_190 = &ppuStack_17c;
  ppuStack_17c = (undefined1 **)0x0;
  pppuStack_194 = &pppuStack_158;
  pppuStack_178 = (undefined4 ***)0x3f800000;
  pppuStack_174 = (undefined1 ***)0x3f800000;
  ppuStack_198 = (undefined1 **)0x100b71b2;
  FUN_1034ef60();
  ppuStack_198 = &puStack_164;
  pppuStack_1a0 = &pppuStack_158;
  pppuStack_1a4 = (undefined4 ***)0x100b71c6;
  puStack_19c = (undefined1 *)&pppuStack_188;
  FUN_1034ef60();
  pppuStack_18c = (undefined4 ***)0xbf800000;
  pppuStack_190 = (undefined1 ***)0x0;
  pppuStack_194 = (undefined4 ***)0xff;
  ppuStack_198 = (undefined1 **)0xff;
  puStack_19c = (undefined1 *)0xff;
  pppuStack_1a0 = (undefined4 ***)&puStack_164;
  pppuStack_1a4 = &pppuStack_170;
  pppuStack_1a8 = (undefined4 ***)0x100b71fb;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  pppuStack_1a4 = (undefined4 ***)0x3f800000;
  pppuStack_1a8 = &pppuStack_18c;
  pppuStack_1a0 = (undefined4 ***)0x3f800000;
  pppuStack_1ac = &ppuStack_198;
  puStack_19c = (undefined1 *)0x0;
  ppuStack_198 = (undefined1 **)0x0;
  pppuStack_1b0 = &pppuStack_174;
  pppuStack_190 = (undefined1 ***)0x0;
  pppuStack_194 = (undefined4 ***)0x3f800000;
  ppuStack_1b4 = (undefined1 **)0x100b722a;
  FUN_1034ef60();
  ppuStack_1b4 = &puStack_180;
  pppuStack_1bc = &pppuStack_174;
  pppuStack_1c0 = (undefined4 ***)0x100b723e;
  puStack_1b8 = (undefined1 *)&pppuStack_1a4;
  FUN_1034ef60();
  pppuStack_1a8 = (undefined4 ***)0xbf800000;
  pppuStack_1ac = (undefined1 ***)0x0;
  pppuStack_1b0 = (undefined4 ***)0xff;
  ppuStack_1b4 = (undefined1 **)0xff;
  puStack_1b8 = (undefined1 *)0xff;
  pppuStack_1bc = (undefined4 ***)&puStack_180;
  pppuStack_1c0 = &pppuStack_18c;
  pppuStack_1c4 = (undefined4 ***)0x100b7273;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  pppuStack_1c0 = (undefined4 ***)0x3f800000;
  pppuStack_1c4 = &pppuStack_1a8;
  pppuStack_1bc = (undefined4 ***)0x3f000000;
  pppuStack_1c8 = &ppuStack_1b4;
  puStack_1b8 = (undefined1 *)0x0;
  pppuStack_1cc = &pppuStack_190;
  pppuStack_1ac = (undefined1 ***)0x0;
  ppuStack_1b4 = (undefined1 **)0x3f000000;
  pppuStack_1b0 = (undefined4 ***)0x3f000000;
  ppuStack_1d0 = (undefined1 **)0x100b72a8;
  FUN_1034ef60();
  ppuStack_1d0 = &puStack_19c;
  pppuStack_1d8 = &pppuStack_190;
  pppuStack_1dc = (undefined4 ***)0x100b72bc;
  puStack_1d4 = (undefined1 *)&pppuStack_1c0;
  FUN_1034ef60();
  pppuStack_1c4 = (undefined4 ***)0xbf800000;
  pppuStack_1c8 = (undefined1 ***)0x0;
  pppuStack_1cc = (undefined4 ***)0x0;
  ppuStack_1d0 = (undefined1 **)0x0;
  puStack_1d4 = (undefined1 *)0xff;
  pppuStack_1d8 = (undefined4 ***)&puStack_19c;
  pppuStack_1dc = &pppuStack_1a8;
  pppuStack_1e0 = (undefined4 ***)0x100b72eb;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  pppuStack_1dc = (undefined4 ***)0x3f000000;
  pppuStack_1e0 = &pppuStack_1c4;
  pppuStack_1d8 = (undefined4 ***)0x3f800000;
  pppuStack_1e4 = &ppuStack_1d0;
  puStack_1d4 = (undefined1 *)0x0;
  pppuStack_1e8 = &pppuStack_1ac;
  pppuStack_1c8 = (undefined1 ***)0x0;
  ppuStack_1d0 = (undefined1 **)0x3f000000;
  pppuStack_1cc = (undefined4 ***)0x3f000000;
  ppuStack_1ec = (undefined1 **)0x100b7320;
  FUN_1034ef60();
  ppuStack_1ec = &puStack_1b8;
  pppuStack_1f4 = &pppuStack_1ac;
  pppuStack_1f8 = (undefined4 ***)0x100b7334;
  puStack_1f0 = (undefined1 *)&pppuStack_1dc;
  FUN_1034ef60();
  pppuStack_1e0 = (undefined4 ***)0xbf800000;
  pppuStack_1e4 = (undefined1 ***)0x0;
  pppuStack_1e8 = (undefined4 ***)0x0;
  ppuStack_1ec = (undefined1 **)0xff;
  puStack_1f0 = (undefined1 *)0x0;
  pppuStack_1f4 = (undefined4 ***)&puStack_1b8;
  pppuStack_1f8 = &pppuStack_1c4;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  pppuStack_1f8 = (undefined4 ***)0x3f000000;
  pppuStack_1f4 = (undefined4 ***)0x3f000000;
  puStack_1f0 = (undefined1 *)0x3eb33333;
  ppuStack_1ec = (undefined1 **)0x3f000000;
  pppuStack_1e8 = (undefined4 ***)0x3f000000;
  pppuStack_1e4 = (undefined1 ***)0x0;
  FUN_1034ef60(&pppuStack_1c8,&ppuStack_1ec,&pppuStack_1e0);
  FUN_1034ef60(&pppuStack_1c8,&pppuStack_1f8,&puStack_1d4);
  (**(code **)(*DAT_1054ca1c + 0xc))(&pppuStack_1e0,&puStack_1d4,0,0,0xff,0,0xbf800000);
  return;
}



int __thiscall FUN_100b73f0(int *param_1,int *param_2)

{
  char cVar1;
  short sVar2;
  int in_EAX;
  DWORD DVar3;
  DWORD DVar4;
  
  if (*(char *)((int)param_1 + 0xda) != '\0') {
    return in_EAX;
  }
  DVar3 = GetCurrentThreadId();
  if (DVar3 != DAT_10568240) {
    DVar4 = 0;
    LOCK();
    if (DAT_10568240 == 0) {
      DAT_10568240 = DVar3;
    }
    else {
      DVar4 = DAT_10568240;
    }
    UNLOCK();
    if (DVar4 != 0) {
      CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_10568240,DVar3,0);
      goto LAB_100b743c;
    }
  }
  DAT_10568244 = DAT_10568244 + 1;
LAB_100b743c:
  cVar1 = (**(code **)(*param_2 + 0x5c))();
  if (cVar1 == '\0') {
    sVar2 = (**(code **)(*param_2 + 0x18))();
    if (sVar2 != -1) {
      (**(code **)(*param_2 + 0x60))(1);
      (**(code **)(*param_1 + 0x5c))(sVar2,param_2);
    }
    DAT_10568244 = DAT_10568244 + -1;
    if (DAT_10568244 == 0) {
      LOCK();
      DAT_10568240 = 0;
      UNLOCK();
    }
  }
  else {
    DAT_10568244 = DAT_10568244 + -1;
    if (DAT_10568244 == 0) {
      LOCK();
      DAT_10568240 = 0;
      UNLOCK();
      return 0;
    }
  }
  return DAT_10568244;
}



undefined2 * __thiscall FUN_100b7600(int param_1,ushort param_2)

{
  if ((DAT_10567a64 & 1) == 0) {
    DAT_10567a64 = DAT_10567a64 | 1;
    DAT_10567a5c = 0xffff;
    DAT_10567a5e = 0xffff;
    DAT_10567a60 = 0xffff;
    DAT_10567a62 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10567a5c;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 10);
}



void __thiscall FUN_100b7660(int *param_1,int param_2)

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
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar1 * 0x114);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall
FUN_100b7710(int param_1,ushort param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  
  puVar5 = (ushort *)
           ((uint)*(ushort *)(*(int *)(param_1 + 4) + (uint)param_2 * 10) * 0x10 +
           *(int *)(param_1 + 0x20));
  uVar1 = *puVar5;
  iVar6 = 1 << (*(byte *)(param_1 + 0x6a + (uint)uVar1 * 2) & 0x1f);
  iVar2 = (int)(0x100 / (longlong)iVar6);
  uVar4 = (uint)puVar5[1];
  iVar3 = (int)((longlong)(ulonglong)uVar4 / (longlong)iVar2);
  *param_3 = (uVar4 - iVar3 * iVar2) * iVar6 + ((uint)uVar1 + (uint)(uVar1 >> 2) * -4) * 0x100;
  *param_4 = iVar3 * iVar6 + (uint)(uVar1 >> 2) * 0x100;
  *param_5 = iVar6;
  *param_6 = iVar6;
  return;
}



void FUN_100b77a0(int *param_1)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  
  if (*param_1 == 1) {
    Msg("Shadow color %d %d %d\n",DAT_10567f70,DAT_10567f71,DAT_10567f72);
    return;
  }
  if (*param_1 == 4) {
    lVar1 = _atol((char *)param_1[0x103]);
    pcVar2 = "";
    if (2 < *param_1) {
      pcVar2 = (char *)param_1[0x104];
    }
    lVar3 = _atol(pcVar2);
    if (*param_1 < 4) {
      pcVar2 = "";
    }
    else {
      pcVar2 = (char *)param_1[0x105];
    }
    lVar4 = _atol(pcVar2);
    FUN_100b6390(lVar1,lVar3,lVar4);
  }
  return;
}



void __thiscall FUN_100b7840(int *param_1,ushort param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  undefined4 uVar8;
  float *pfVar9;
  float unaff_EBX;
  float unaff_EBP;
  undefined4 *puVar10;
  undefined4 uStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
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
  float local_24;
  float fStack_20;
  float fStack_1c;
  undefined1 local_18 [4];
  undefined1 auStack_14 [20];
  
  puVar10 = (undefined4 *)((uint)param_2 * 0x114 + param_1[0xb]);
  piVar7 = (int *)FUN_100ac9a0(*puVar10);
  if (piVar7 == (int *)0x0) {
    DevWarning("%s(): Skipping shadow with invalid client renderable (shadow handle %d)\n",
               "CClientShadowMgr::UpdateShadowDirectionFromLocalLightSource",(uint)param_2);
    return;
  }
  (**(code **)(*piVar7 + 0x48))(&local_24,local_18);
  fStack_74 = (fStack_20 + fStack_2c) * 0.5;
  fStack_70 = (fStack_1c + fStack_28) * 0.5;
  fStack_6c = local_24;
  fVar1 = (float)puVar10[0x24];
  if (!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) {
    iVar2 = *DAT_1054ca10;
    uVar8 = (**(code **)(*piVar7 + 4))
                      (local_18 + -0x68,auStack_14,*(int *)(DAT_10567c1c + 0x30) != 0);
    cVar6 = (**(code **)(iVar2 + 100))(uVar8);
    if (cVar6 == '\0') {
      unaff_EBP = 3.4028235e+38;
      unaff_EBX = 3.4028235e+38;
      uStack_78 = 3.4028235e+38;
    }
  }
  if ((float)puVar10[0x24] == 3.4028235e+38) {
    puVar10[0x1e] = unaff_EBP;
    puVar10[0x1f] = unaff_EBX;
    puVar10[0x20] = uStack_78;
    puVar10[0x21] = unaff_EBP;
    puVar10[0x22] = unaff_EBX;
    puVar10[0x23] = uStack_78;
    puVar10[0x24] = 0x3f800000;
    goto LAB_100b7d00;
  }
  if (1.0 <= (float)puVar10[0x24]) {
    fVar1 = (float)puVar10[0x24];
    if (!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) {
      if (1.0 < (uStack_78 - (float)puVar10[0x20]) * (uStack_78 - (float)puVar10[0x20]) +
                (unaff_EBX - (float)puVar10[0x1f]) * (unaff_EBX - (float)puVar10[0x1f]) +
                (unaff_EBP - (float)puVar10[0x1e]) * (unaff_EBP - (float)puVar10[0x1e])) {
        puVar10[0x21] = unaff_EBP;
        puVar10[0x22] = unaff_EBX;
        puVar10[0x23] = uStack_78;
        puVar10[0x24] = 0;
      }
      unaff_EBP = (float)puVar10[0x1e];
      unaff_EBX = (float)puVar10[0x1f];
      uStack_78 = (float)puVar10[0x20];
    }
    goto LAB_100b7d00;
  }
  fVar1 = *(float *)(PTR_DAT_10503500 + 0x10) / *(float *)(DAT_10567b8c + 0x2c) +
          (float)puVar10[0x24];
  puVar10[0x24] = fVar1;
  if (fVar1 <= 1.0) {
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  fStack_5c = (float)puVar10[0x1e];
  fStack_58 = (float)puVar10[0x1f];
  puVar10[0x24] = fVar1;
  fStack_54 = (float)puVar10[0x20];
  fStack_68 = (float)puVar10[0x21];
  fStack_64 = (float)puVar10[0x22];
  fStack_60 = (float)puVar10[0x23];
  if (fStack_5c == 3.4028235e+38) {
    pfVar9 = (float *)(**(code **)(*param_1 + 0x78))();
    fStack_5c = fStack_74 - *pfVar9 * 200.0;
    fStack_58 = fStack_70 - pfVar9[1] * 200.0;
    fStack_54 = fStack_6c - pfVar9[2] * 200.0;
  }
  if (fStack_68 == 3.4028235e+38) {
    pfVar9 = (float *)(**(code **)(*param_1 + 0x78))();
    fStack_68 = fStack_74 - *pfVar9 * 200.0;
    fStack_64 = fStack_70 - pfVar9[1] * 200.0;
    fStack_60 = fStack_6c - pfVar9[2] * 200.0;
  }
  fStack_38 = fStack_74 - (float)puVar10[0x1e];
  fStack_34 = fStack_70 - (float)puVar10[0x1f];
  fStack_30 = fStack_6c - (float)puVar10[0x20];
  FUN_1034a2e0(&fStack_38);
  fStack_44 = fStack_74 - (float)puVar10[0x21];
  fStack_40 = fStack_70 - (float)puVar10[0x22];
  fStack_3c = fStack_6c - (float)puVar10[0x23];
  FUN_1034a2e0(&fStack_44);
  if (0.0 <= fStack_44 * fStack_38 + fStack_40 * fStack_34 + fStack_3c * fStack_30) {
    fVar1 = (float)puVar10[0x24];
    fVar3 = (fStack_68 - fStack_5c) * fVar1;
    fVar4 = (fStack_64 - fStack_58) * fVar1;
    fVar1 = (fStack_60 - fStack_54) * fVar1;
LAB_100b7c30:
    unaff_EBP = fVar3 + fStack_5c;
    unaff_EBX = fVar4 + fStack_58;
    uStack_78 = fVar1 + fStack_54;
  }
  else {
    fVar5 = fStack_6c + 200.0;
    fVar1 = (float)puVar10[0x24] + (float)puVar10[0x24];
    if ((float)puVar10[0x24] < 0.5) {
      fVar3 = (fStack_74 - fStack_5c) * fVar1;
      fVar4 = (fStack_70 - fStack_58) * fVar1;
      fVar1 = (fVar5 - fStack_54) * fVar1;
      goto LAB_100b7c30;
    }
    fVar1 = fVar1 - 1.0;
    unaff_EBP = (fStack_68 - fStack_74) * fVar1 + fStack_74;
    unaff_EBX = (fStack_64 - fStack_70) * fVar1 + fStack_70;
    uStack_78 = (fStack_60 - fVar5) * fVar1 + fVar5;
  }
  fVar1 = (float)puVar10[0x24];
  if (!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) {
    puVar10[0x1e] = puVar10[0x21];
    puVar10[0x1f] = puVar10[0x22];
    puVar10[0x20] = puVar10[0x23];
  }
LAB_100b7d00:
  if (unaff_EBP == 3.4028235e+38) {
    pfVar9 = (float *)(**(code **)(*param_1 + 0x78))();
    unaff_EBP = fStack_74 - *pfVar9 * 200.0;
    unaff_EBX = fStack_70 - pfVar9[1] * 200.0;
    uStack_78 = fStack_6c - pfVar9[2] * 200.0;
  }
  fStack_50 = fStack_74 - unaff_EBP;
  fStack_4c = fStack_70 - unaff_EBX;
  fStack_48 = fStack_6c - uStack_78;
  FUN_1034a2e0(&fStack_50);
  fStack_48 = *(float *)(DAT_10567c64 + 0x2c) * fStack_48;
  FUN_1034a2e0(&fStack_50);
  puVar10[0x15] = fStack_50;
  puVar10[0x16] = fStack_4c;
  puVar10[0x17] = fStack_48;
  if (*(int *)(DAT_10567bd4 + 0x30) != 0) {
    FUN_100c9cd0(local_18 + -0x68,&fStack_74,0xff,0xff,0,0,0);
  }
  return;
}



void __thiscall FUN_100b7df0(int param_1,ushort param_2,uint param_3)

{
  (**(code **)(*DAT_1054ca3c + 0x3c))
            (*(undefined2 *)(*(int *)(param_1 + 0x2c) + 4 + (uint)param_2 * 0x114),param_3);
  *(uint *)(*(int *)(param_1 + 0x2c) + 0xb0 + (uint)param_2 * 0x114) = param_3 & 0xff;
  return;
}



void FUN_100b7e30(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0 [4];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_80 [4];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  FUN_1034b7b0(param_3,local_b0);
  FUN_1034a600(&DAT_105ebd0c,3,local_b0);
  puVar3 = local_b0;
  puVar4 = local_80;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  local_80[0] = local_b0[1];
  local_70 = local_9c;
  local_60 = local_8c;
  local_80[1] = local_b0[2];
  local_6c = local_98;
  local_5c = local_88;
  local_80[2] = local_b0[0];
  local_68 = local_a0;
  local_58 = local_90;
  uVar1 = FUN_1034f3e0(local_40);
  FUN_1034e4c0(uVar1);
  FUN_1034eec0(param_1,param_2,&local_bc);
  *(float *)(param_1 + 0xc) = local_bc * -1.0;
  *(float *)(param_1 + 0x1c) = local_b8 * -1.0;
  *(float *)(param_1 + 0x2c) = local_b4 * -1.0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  return;
}



void FUN_100b7f50(undefined4 param_1,int param_2)

{
  undefined1 local_80 [64];
  undefined1 local_40 [64];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,
             "CClientShadowMgr::BuildPerspectiveWorldToFlashlightMatrix",0,"Flashlight Shadows",
             false,4);
  FUN_100b7e30(local_80,param_2,param_2 + 0xc);
  FUN_1034f450(local_40,*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x28),
               *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20));
  FUN_1034ec40(local_40,local_80,param_1);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_100b7ff0(void)

{
  if (*(int *)(DAT_10567cf4 + 0x30) == 0) {
                    // WARNING: Could not recover jumptable at 0x100b8020. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*DAT_1054ca3c + 0x30))();
    return;
  }
  return;
}



void __thiscall
FUN_100b8030(int param_1,int *param_2,ushort param_3,float *param_4,float *param_5,float *param_6,
            float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float afStack_c [3];
  
  pfVar9 = (float *)(**(code **)(*param_2 + 4))();
  fVar4 = pfVar9[2];
  pfVar10 = param_4 + 2;
  if (0.0 <= *param_7) {
    fVar1 = *param_5;
    fVar5 = *param_4 * fVar1;
    fVar6 = param_4[1] * fVar1;
    fVar1 = *pfVar10 * fVar1;
    afStack_c[0] = -1.0;
  }
  else {
    fVar1 = *param_6;
    fVar5 = *param_4 * fVar1;
    fVar6 = param_4[1] * fVar1;
    fVar1 = *pfVar10 * fVar1;
    afStack_c[0] = 1.0;
  }
  if (0.0 <= param_7[1]) {
    fVar2 = param_5[1];
    fVar7 = param_4[3] * fVar2;
    fVar8 = param_4[4] * fVar2;
    fVar2 = fVar2 * param_4[5];
    afStack_c[1] = -1.0;
  }
  else {
    fVar2 = param_6[1];
    fVar7 = param_4[3] * fVar2;
    fVar8 = param_4[4] * fVar2;
    fVar2 = fVar2 * param_4[5];
    afStack_c[1] = 1.0;
  }
  if (0.0 <= param_7[2]) {
    fVar3 = param_5[2];
    fStack_24 = param_4[6] * fVar3;
    fStack_20 = param_4[7] * fVar3;
    fVar3 = param_4[8] * fVar3;
    afStack_c[2] = -1.0;
  }
  else {
    fVar3 = param_6[2];
    fStack_24 = param_4[6] * fVar3;
    fStack_20 = param_4[7] * fVar3;
    fVar3 = param_4[8] * fVar3;
    afStack_c[2] = 1.0;
  }
  fStack_20 = fStack_20 + fVar8 + fVar6 + pfVar9[1];
  fStack_24 = fStack_24 + fVar7 + fVar5 + *pfVar9;
  if (*(int *)(DAT_10567cf4 + 0x30) == 0) {
    (**(code **)(*DAT_1054ca3c + 0x30))
              (*(undefined2 *)((uint)param_3 * 0x114 + 4 + *(int *)(param_1 + 0x2c)));
  }
  iVar11 = 0;
  do {
    fStack_10 = afStack_c[iVar11];
    fStack_18 = pfVar10[-2] * fStack_10;
    fStack_14 = pfVar10[-1] * fStack_10;
    fStack_10 = *pfVar10 * fStack_10;
    if (*(int *)(DAT_10567cf4 + 0x30) == 0) {
      (**(code **)(*DAT_1054ca3c + 0x34))
                (*(undefined2 *)((uint)param_3 * 0x114 + 4 + *(int *)(param_1 + 0x2c)),&fStack_18,
                 fStack_18 * fStack_24 +
                 fStack_10 * (fVar2 + fVar1 + fVar4 + fVar3) + fStack_20 * fStack_14);
    }
    iVar11 = iVar11 + 1;
    pfVar10 = pfVar10 + 3;
  } while (iVar11 < 3);
  iVar11 = FUN_100ac9d0(*(undefined4 *)((uint)param_3 * 0x114 + *(int *)(param_1 + 0x2c)));
  if ((iVar11 != 0) && (*(char *)(iVar11 + 0x5bc) != '\0')) {
    fStack_18 = -*(float *)(iVar11 + 0x5ac);
    fStack_14 = -*(float *)(iVar11 + 0x5b0);
    fStack_10 = -*(float *)(iVar11 + 0x5b4);
    if (*(int *)(DAT_10567cf4 + 0x30) == 0) {
      (**(code **)(*DAT_1054ca3c + 0x34))
                (*(undefined2 *)((uint)param_3 * 0x114 + 4 + *(int *)(param_1 + 0x2c)),&fStack_18,
                 -*(float *)(iVar11 + 0x5b8) - 0.5);
    }
  }
  return;
}



char __thiscall FUN_100b82c0(int param_1,ushort param_2)

{
  ushort uVar1;
  
  if (param_2 == 0xffff) {
    return '\0';
  }
  uVar1 = *(ushort *)((uint)param_2 * 0x114 + 8 + *(int *)(param_1 + 0x2c));
  if ((uVar1 & 4) == 0) {
    return (-((uVar1 & 0x10) != 0) & 3U) + 1;
  }
  return (*(char *)(param_1 + 0xd8) != '\0') + '\x01';
}



char __thiscall FUN_100b8310(int param_1,int *param_2)

{
  ushort uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x18))();
  if (uVar1 == 0xffff) {
    return '\0';
  }
  uVar1 = *(ushort *)((uint)uVar1 * 0x114 + 8 + *(int *)(param_1 + 0x2c));
  if ((uVar1 & 4) == 0) {
    return (-((uVar1 & 0x10) != 0) & 3U) + 1;
  }
  return (*(char *)(param_1 + 0xd8) != '\0') + '\x01';
}



void __fastcall
FUN_100b8370(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 *param_4,float param_5)

{
  float *in_EAX;
  int *piVar1;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_1c;
  undefined1 local_1b;
  
  local_60 = *param_4;
  local_1c = 0;
  local_1b = 1;
  local_5c = param_4[1];
  local_58 = param_4[2];
  local_50 = *in_EAX * param_5;
  local_4c = in_EAX[1] * param_5;
  local_48 = param_5 * in_EAX[2];
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_30 = SQRT(*param_2 * *param_2 + param_2[1] * param_2[1]) * 0.5;
  local_2c = local_30;
  local_28 = local_30;
  piVar1 = (int *)(**(code **)(*DAT_1054ca0c + 0xac))();
  (**(code **)(*piVar1 + 0x10))(&local_60,param_3,0);
  return;
}



void FUN_100b8410(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_100807c0();
  FUN_100807c0();
  (**(code **)(*DAT_1054ca1c + 0xc))(local_c,local_18,param_1,param_2,param_3,0,0xbf800000);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_100b84a0(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 ***pppuVar8;
  undefined1 **ppuVar9;
  float **ppfVar10;
  int iVar11;
  float *pfVar12;
  undefined1 **unaff_EBP;
  int iVar13;
  float *unaff_ESI;
  undefined1 *unaff_EDI;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float fStack00000088;
  float in_stack_0000008c;
  float in_stack_00000090;
  float in_stack_00000094;
  float in_stack_000000b0;
  float fStack000001b0;
  float afStack_17ac [154];
  float afStack_1544 [46];
  undefined4 uStack_148c;
  undefined4 uStack_1488;
  undefined4 uStack_1484;
  undefined4 uStack_1480;
  undefined4 uStack_147c;
  undefined4 uStack_1478;
  undefined4 uStack_1474;
  undefined4 uStack_1470;
  undefined4 uStack_146c;
  undefined4 uStack_1468;
  float *pfStack_1464;
  float *pfStack_1460;
  float **ppfStack_145c;
  undefined4 uStack_1458;
  float *pfStack_1454;
  float *pfStack_1450;
  float *pfStack_144c;
  float *pfStack_1448;
  float *pfStack_1444;
  float fStack_1440;
  float fStack_143c;
  float **ppfStack_1438;
  float *pfStack_1434;
  float fStack_1430;
  float **ppfStack_142c;
  float *pfStack_1428;
  float fStack_1424;
  float fStack_1420;
  undefined1 ***pppuStack_141c;
  undefined1 **ppuStack_1418;
  float fStack_1414;
  undefined1 ***pppuStack_1410;
  undefined1 **ppuStack_140c;
  float fStack_1408;
  float fStack_1404;
  float *pfStack_1400;
  float *pfStack_13fc;
  float fStack_13f8;
  float *pfStack_13f4;
  float *pfStack_13f0;
  float fStack_13ec;
  float fStack_13e8;
  float *pfStack_13e4;
  float *pfStack_13e0;
  float *pfStack_13dc;
  float *pfStack_13d8;
  float *pfStack_13d4;
  float *pfStack_13d0;
  undefined1 *puStack_13cc;
  undefined1 *puStack_13c8;
  float *pfStack_13c4;
  undefined1 **local_13c0;
  float local_13ac;
  float local_13a8;
  float local_13a4;
  float local_13a0;
  float local_139c;
  float local_1398;
  float local_1394;
  float local_1390;
  undefined1 *local_138c;
  float local_1388 [6];
  float local_1370;
  float local_136c;
  float local_1368;
  float local_1364;
  float local_1360;
  float local_135c;
  float local_1358;
  float local_1354;
  float local_1350;
  float local_134c;
  float local_1348;
  float fStack_1338;
  float local_1334;
  float local_1330;
  float local_132c;
  float local_1328;
  float local_1324;
  float local_1320;
  float local_131c;
  float local_1318;
  float local_1314;
  float local_1310 [4];
  float local_1300;
  float local_12fc;
  float local_12f8;
  float local_12f4;
  float local_12f0;
  float local_12ec;
  float local_12e4;
  float afStack_12e0 [103];
  undefined1 auStack_1144 [4];
  undefined1 auStack_1140 [4];
  float afStack_113c [24];
  float afStack_10dc [4];
  float fStack_10cc;
  float fStack_10c8;
  float fStack_10c4;
  float afStack_1094 [119];
  undefined1 auStack_eb8 [4];
  undefined1 auStack_eb4 [4];
  float afStack_eb0 [26];
  undefined1 local_e48 [64];
  float afStack_e08 [103];
  undefined1 auStack_c6c [4];
  float afStack_c68 [9];
  float afStack_c44 [30];
  float afStack_bcc [4];
  float local_bbc [147];
  undefined1 *local_970 [16];
  float local_930 [147];
  float afStack_6e4 [147];
  float afStack_498 [147];
  float afStack_24c [147];
  
  afStack_24c[0x92] = 2.7515117e-29;
  fVar19 = (float10)0;
  local_1334 = (float)fVar19;
  local_1318 = 2.0 / in_stack_000000b0;
  pfVar12 = &fStack00000088;
  pfVar15 = local_1310;
  for (iVar11 = 0xb; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar15 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar15 = pfVar15 + 1;
  }
  local_1314 = in_stack_00000094 + in_stack_0000008c;
  fVar17 = (float10)in_stack_00000090 - (float10)fStack00000088;
  local_12e4 = (float)fVar17;
  fVar18 = (float10)local_12f8;
  iVar11 = 0;
  while( true ) {
    if (iVar11 == 0) {
      local_131c = (float)((float10)local_1310[3] * fVar18);
      local_1320 = (float)((float10)local_1310[2] * fVar18);
      local_1324 = (float)((float10)local_1314 * fVar18);
      local_1330 = (float)(fVar17 * fVar18);
      local_1388[3] = 0.0;
      local_132c = 0.0;
      local_1328 = 0.0;
      local_1388[4] = 0.0;
    }
    else {
      if (iVar11 == 0x30) {
        local_1330 = 0.0;
        local_1324 = 0.0;
        local_1320 = 0.0;
        local_131c = 0.0;
        fVar19 = (float10)local_12f0;
        fVar18 = (float10)local_1310[3] * fVar19;
        fVar22 = (float10)local_1310[2] * fVar19;
        fVar5 = local_1314;
      }
      else {
        fVar17 = (float10)fsin(fVar19);
        fVar19 = (float10)fcos(fVar19);
        local_132c = (float)(fVar17 / fVar19);
        local_13c0 = (undefined1 **)0x100b85f2;
        fVar19 = (float10)FUN_10363fc0();
        local_1388[3] = (float)fVar19;
        local_1330 = (float)fVar19;
        local_13c0 = (undefined1 **)0x100b8617;
        fVar19 = (float10)FUN_10363fc0();
        local_1328 = (float)fVar19;
        local_1388[4] = -1.0 / local_1318;
        local_13c0 = (undefined1 **)0x100b863f;
        fVar19 = (float10)FUN_10363fc0();
        local_131c = (float)(fVar19 * (float10)local_1310[3]);
        local_13c0 = (undefined1 **)0x100b8661;
        fVar19 = (float10)FUN_10363fc0();
        local_1320 = (float)(fVar19 * (float10)local_1310[2]);
        local_13c0 = (undefined1 **)0x100b8683;
        fVar19 = (float10)FUN_10363fc0();
        local_1324 = (float)(fVar19 * (float10)local_1314);
        local_13c0 = (undefined1 **)0x100b86a5;
        fVar17 = (float10)FUN_10363fc0();
        fVar17 = fVar17 * (float10)local_12e4;
        local_1330 = (float)fVar17;
        fVar19 = (float10)local_132c;
        fVar18 = (float10)local_131c * fVar19;
        fVar22 = (float10)local_1320 * fVar19;
        fVar5 = local_1324;
      }
      local_1328 = (float)fVar22;
      local_1388[4] = (float)fVar18;
      local_132c = (float)((float10)fVar5 * fVar19);
      local_1388[3] = (float)(fVar19 * fVar17);
    }
    local_13c0 = &param_6;
    pfStack_13c4 = (float *)&param_3;
    puStack_13c8 = local_e48;
    puStack_13cc = (undefined1 *)0x100b870c;
    FUN_100b7e30();
    local_13c0 = local_970;
    pfStack_13c4 = (float *)0x100b8720;
    local_13c0 = (undefined1 **)FUN_1034f3c0();
    pfStack_13c4 = (float *)0x100b872a;
    FUN_1034e4c0();
    afStack_498[iVar11 * 3] = local_131c;
    afStack_498[iVar11 * 3 + 1] = local_1388[4];
    afStack_498[iVar11 * 3 + 2] = local_1310[3];
    local_930[iVar11 * 3] = local_1320;
    local_930[iVar11 * 3 + 1] = local_1328;
    local_930[iVar11 * 3 + 2] = local_1310[2];
    afStack_24c[iVar11 * 3] = local_1324;
    afStack_24c[iVar11 * 3 + 1] = local_132c;
    afStack_24c[iVar11 * 3 + 2] = local_1314;
    fVar17 = (float10)local_12e4;
    afStack_6e4[iVar11 * 3] = local_1330;
    afStack_6e4[iVar11 * 3 + 1] = local_1388[3];
    afStack_6e4[iVar11 * 3 + 2] = local_12e4;
    if (iVar11 == 0) {
      fVar18 = (float10)local_12f8;
      fVar23 = (float10)local_12f4 + fVar18;
      fVar19 = fVar23 * fVar17;
      local_1388[3] = 0.0;
      local_132c = 0.0;
      local_1328 = 0.0;
      local_1388[4] = 0.0;
      fVar20 = (float10)0.0;
      fVar22 = (float10)local_1314 * fVar23;
      fVar21 = fVar23 * (float10)local_1310[2];
      fVar23 = fVar23 * (float10)local_1310[3];
    }
    else if (iVar11 == 0x30) {
      fVar19 = (float10)0;
      local_1330 = local_12ec + local_12f0;
      local_1388[4] = local_1330 * local_1310[3];
      local_1328 = local_1330 * local_1310[2];
      fVar20 = (float10)local_1314 * (float10)local_1330;
      local_1388[3] = (float)((float10)local_1330 * fVar17);
      fVar18 = (float10)local_12f8;
      fVar22 = fVar19;
      fVar21 = fVar19;
      fVar23 = fVar19;
    }
    else {
      fVar19 = (float10)fsin((float10)local_1334);
      fVar17 = (float10)fcos((float10)local_1334);
      local_132c = (float)(fVar19 / fVar17);
      local_13c0 = (undefined1 **)0x100b88d9;
      fVar19 = (float10)FUN_10363fc0();
      local_1330 = (float)fVar19;
      local_1324 = (float)fVar19;
      local_13c0 = (undefined1 **)0x100b8908;
      fVar19 = (float10)FUN_10363fc0();
      local_1388[3] = (float)fVar19;
      local_1388[4] = -1.0 / local_1318;
      local_13c0 = (undefined1 **)0x100b892d;
      fVar19 = (float10)FUN_10363fc0();
      local_131c = (float)(fVar19 * (float10)local_1310[3]);
      local_13c0 = (undefined1 **)0x100b894f;
      fVar19 = (float10)FUN_10363fc0();
      local_1320 = (float)(fVar19 * (float10)local_1310[2]);
      local_13c0 = (undefined1 **)0x100b8971;
      fVar19 = (float10)FUN_10363fc0();
      local_1324 = (float)(fVar19 * (float10)local_1314);
      local_13c0 = (undefined1 **)0x100b8993;
      fVar19 = (float10)FUN_10363fc0();
      fVar17 = (float10)local_12e4;
      fVar19 = fVar19 * fVar17;
      fVar18 = (float10)local_132c;
      fVar23 = (float10)local_131c;
      local_1388[4] = (float)(fVar18 * fVar23);
      fVar21 = (float10)local_1320;
      local_1328 = (float)(fVar18 * fVar21);
      fVar22 = (float10)local_1324;
      fVar20 = fVar18 * fVar22;
      local_1388[3] = (float)(fVar18 * fVar19);
      fVar18 = (float10)local_12f8;
    }
    afStack_12e0[iVar11 * 3] = (float)fVar23;
    afStack_12e0[iVar11 * 3 + 1] = local_1388[4];
    afStack_12e0[iVar11 * 3 + 2] = local_1310[3];
    afStack_1094[iVar11 * 3] = (float)fVar21;
    afStack_1094[iVar11 * 3 + 1] = local_1328;
    afStack_1094[iVar11 * 3 + 2] = local_1310[2];
    afStack_e08[iVar11 * 3] = (float)fVar22;
    afStack_e08[iVar11 * 3 + 1] = (float)fVar20;
    afStack_e08[iVar11 * 3 + 2] = local_1314;
    local_bbc[iVar11 * 3] = (float)fVar19;
    local_bbc[iVar11 * 3 + 1] = local_1388[3];
    local_bbc[iVar11 * 3 + 2] = (float)fVar17;
    fVar19 = (float10)local_1334 + (float10)0.032724895;
    local_1334 = (float)fVar19;
    if (0x30 < iVar11 + 1) break;
    iVar11 = iVar11 + 1;
  }
  iVar11 = 0;
  pfVar15 = afStack_e08 + 0x18;
  pfVar12 = afStack_6e4 + 0x8f;
  fVar5 = local_12fc;
  do {
    if (iVar11 < 0x31) {
      local_13ac = pfVar15[0x11e];
      local_13a8 = pfVar15[0x11f];
      local_13a4 = pfVar15[0x120];
LAB_100b8cb9:
      local_13ac = local_13a4 * local_1300 + local_13ac;
      local_13a8 = fVar5 * local_13a4 + local_13a8;
    }
    else if (iVar11 < 0x61) {
      local_13a4 = *pfVar12;
      local_13ac = local_13a4 * local_1300 + pfVar12[-2] * -1.0;
      local_13a8 = fVar5 * local_13a4 + pfVar12[-1];
    }
    else {
      if (0x90 < iVar11) {
        local_13ac = pfVar12[0x11e];
        local_13a4 = pfVar12[0x120];
        local_13a8 = pfVar12[0x11f] * -1.0;
        goto LAB_100b8cb9;
      }
      local_13a4 = *pfVar15;
      local_13ac = pfVar15[-2] * -1.0 + local_13a4 * local_1300;
      local_13a8 = fVar5 * local_13a4 + pfVar15[-1] * -1.0;
    }
    if (iVar11 != 0) {
      pfStack_13d4 = &local_1394;
      local_1388[0] =
           local_1388[5] * local_13a0 + local_1370 * local_139c + local_136c * local_1398 +
           local_1368;
      local_1388[1] =
           local_1364 * local_13a0 + local_1360 * local_139c + local_135c * local_1398 + local_1358;
      local_1388[2] =
           local_134c * local_1398 + local_1350 * local_139c + local_1354 * local_13a0 + local_1348;
      local_1394 = local_136c * local_13a4 + local_1388[5] * local_13ac + local_1370 * local_13a8 +
                   local_1368;
      local_1390 = local_135c * local_13a4 + local_1364 * local_13ac + local_1360 * local_13a8 +
                   local_1358;
      local_138c = (undefined1 *)
                   (local_1348 +
                   local_1350 * local_13a8 + local_13ac * local_1354 + local_134c * local_13a4);
      local_13c0 = (undefined1 **)0xbf800000;
      pfStack_13c4 = (float *)0x0;
      puStack_13c8 = (undefined1 *)0xa;
      puStack_13cc = (undefined1 *)0xa;
      pfStack_13d0 = (float *)0xff;
      pfStack_13d8 = local_1388;
      pfStack_13dc = (float *)0x100b8c40;
      (**(code **)(*DAT_1054ca1c + 0xc))();
      fVar5 = local_12fc;
    }
    iVar11 = iVar11 + 1;
    pfVar15 = pfVar15 + 3;
    pfVar12 = pfVar12 + -3;
    local_1398 = local_13a4;
    local_13a0 = local_13ac;
    local_139c = local_13a8;
  } while (iVar11 < 0xc0);
  local_1388[0] =
       local_136c * local_13a4 + local_1388[5] * local_13ac + local_1370 * local_13a8 + local_1368;
  local_1388[1] =
       local_135c * local_13a4 + local_1364 * local_13ac + local_1360 * local_13a8 + local_1358;
  local_1388[2] =
       local_1350 * local_13a8 + local_1354 * local_13ac + local_134c * local_13a4 + local_1348;
  local_1394 = local_136c * local_930[2] + local_1370 * local_930[1] + local_1388[5] * local_930[0]
               + local_1368;
  local_1390 = local_1364 * local_930[0] + local_1360 * local_930[1] + local_135c * local_930[2] +
               local_1358;
  local_138c = (undefined1 *)
               (local_930[0] * local_1354 + local_134c * local_930[2] + local_1350 * local_930[1] +
               local_1348);
  local_13c0 = (undefined1 **)0xbf800000;
  pfStack_13c4 = (float *)0x0;
  puStack_13c8 = (undefined1 *)0xa;
  puStack_13cc = (undefined1 *)0xa;
  pfStack_13d0 = (float *)0xff;
  pfStack_13d4 = &local_1394;
  pfStack_13d8 = local_1388;
  pfStack_13dc = (float *)0x100b8e06;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  iVar11 = 0;
  pfVar15 = local_930 + 1;
  pfVar12 = afStack_24c + 0x88;
  fVar5 = local_1318;
  do {
    if (iVar11 < 0x31) {
      fVar1 = pfVar15[0x11e];
      pfStack_13c4 = (float *)pfVar15[0x11f];
      local_13c0 = (undefined1 **)pfVar15[0x120];
LAB_100b901d:
      puStack_13c8 = (undefined1 *)((float)local_13c0 * local_131c + fVar1);
      pfStack_13c4 = (float *)(fVar5 * (float)local_13c0 + (float)pfStack_13c4);
    }
    else if (iVar11 < 0x61) {
      local_13c0 = (undefined1 **)*pfVar12;
      puStack_13c8 = (undefined1 *)((float)local_13c0 * local_131c + pfVar12[-2] * -1.0);
      pfStack_13c4 = (float *)(fVar5 * (float)local_13c0 + pfVar12[-1]);
    }
    else {
      if (0x90 < iVar11) {
        fVar1 = pfVar12[0x11e];
        local_13c0 = (undefined1 **)pfVar12[0x120];
        pfStack_13c4 = (float *)(pfVar12[0x11f] * -1.0);
        goto LAB_100b901d;
      }
      local_13c0 = (undefined1 **)*pfVar15;
      puStack_13c8 = (undefined1 *)(pfVar15[-2] * -1.0 + (float)local_13c0 * local_131c);
      pfStack_13c4 = (float *)(fVar5 * (float)local_13c0 + pfVar15[-1] * -1.0);
    }
    if (iVar11 != 0) {
      pfStack_13f0 = local_1388 + -10;
      local_13a4 = local_1390 * (float)unaff_EDI +
                   (float)local_138c * (float)unaff_ESI + local_1388[0] * (float)unaff_EBP +
                   local_1388[1];
      local_13a0 = local_1388[2] * (float)unaff_EDI +
                   local_1388[3] * (float)unaff_ESI + local_1388[4] * (float)unaff_EBP +
                   local_1388[5];
      local_139c = local_1368 * (float)unaff_EBP + local_136c * (float)unaff_ESI +
                   local_1370 * (float)unaff_EDI + local_1364;
      pfStack_13dc = (float *)0xbf800000;
      pfStack_13e0 = (float *)0x0;
      pfStack_13e4 = (float *)0xff;
      fStack_13e8 = 1.4013e-44;
      fStack_13ec = 1.4013e-44;
      pfStack_13f4 = &local_13a4;
      fStack_13f8 = 2.7523573e-29;
      (**(code **)(*DAT_1054ca1c + 0xc))();
      fVar5 = local_1318;
    }
    ppuVar9 = local_13c0;
    iVar11 = iVar11 + 1;
    pfVar15 = pfVar15 + 3;
    pfVar12 = pfVar12 + -3;
    if (0xbf < iVar11) break;
    unaff_EDI = puStack_13c8;
    unaff_ESI = pfStack_13c4;
    unaff_EBP = local_13c0;
  } while( true );
  local_13a4 = local_1388[0] * (float)local_13c0 +
               local_1390 * (float)puStack_13c8 + (float)local_138c * (float)pfStack_13c4 +
               local_1388[1];
  local_13a0 = local_1388[4] * (float)local_13c0 +
               local_1388[2] * (float)puStack_13c8 + local_1388[3] * (float)pfStack_13c4 +
               local_1388[5];
  local_139c = local_136c * (float)pfStack_13c4 + local_1370 * (float)puStack_13c8 +
               local_1368 * (float)local_13c0 + local_1364;
  fVar4 = afStack_6e4[0x8c] * local_1390 + local_1388[0] * afStack_6e4[0x8e] +
          (float)local_138c * afStack_6e4[0x8d] + local_1388[1];
  fVar5 = local_1388[3] * afStack_6e4[0x8d] +
          local_1388[4] * afStack_6e4[0x8e] + local_1388[2] * afStack_6e4[0x8c] + local_1388[5];
  fVar1 = afStack_6e4[0x8d] * local_136c +
          local_1368 * afStack_6e4[0x8e] + local_1370 * afStack_6e4[0x8c] + local_1364;
  pfStack_13dc = (float *)0xbf800000;
  pfStack_13e0 = (float *)0x0;
  pfStack_13e4 = (float *)0xff;
  fStack_13e8 = 1.4013e-44;
  fStack_13ec = 1.4013e-44;
  pfStack_13f0 = local_1388 + -10;
  pfStack_13f4 = &local_13a4;
  fStack_13f8 = 2.7524945e-29;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  iVar11 = 0;
  pfVar14 = afStack_1544;
  pfVar12 = afStack_c44;
  pfVar15 = pfStack_13d8;
  pfVar16 = pfStack_13d4;
  fVar6 = local_1334;
  do {
    if (iVar11 < 0x31) {
      fVar2 = pfVar14[0x11e];
      pfStack_13e0 = (float *)pfVar14[0x11f];
      pfStack_13dc = (float *)pfVar14[0x120];
LAB_100b937d:
      pfStack_13e4 = (float *)((float)pfStack_13dc * fStack_1338 + fVar2);
      pfStack_13e0 = (float *)(fVar6 * (float)pfStack_13dc + (float)pfStack_13e0);
    }
    else if (iVar11 < 0x61) {
      pfStack_13dc = (float *)*pfVar12;
      pfStack_13e4 = (float *)((float)pfStack_13dc * fStack_1338 + pfVar12[-2] * -1.0);
      pfStack_13e0 = (float *)(fVar6 * (float)pfStack_13dc + pfVar12[-1]);
    }
    else {
      if (0x90 < iVar11) {
        fVar2 = pfVar12[0x11e];
        pfStack_13dc = (float *)pfVar12[0x120];
        pfStack_13e0 = (float *)(pfVar12[0x11f] * -1.0);
        goto LAB_100b937d;
      }
      pfStack_13dc = (float *)*pfVar14;
      pfStack_13e4 = (float *)(pfVar14[-2] * -1.0 + (float)pfStack_13dc * fStack_1338);
      pfStack_13e0 = (float *)(fVar6 * (float)pfStack_13dc + pfVar14[-1] * -1.0);
    }
    if (iVar11 != 0) {
      ppuStack_140c = &puStack_13cc;
      local_13c0 = (undefined1 **)
                   (fVar5 * (float)pfVar15 +
                    fVar1 * (float)pfVar16 + local_13a4 * (float)pfStack_13d0 + local_13a0);
      puStack_13cc = (undefined1 *)
                     (local_13a4 * (float)pfStack_13dc +
                      fVar5 * (float)pfStack_13e4 + fVar1 * (float)pfStack_13e0 + local_13a0);
      puStack_13c8 = (undefined1 *)
                     (local_1394 * (float)pfStack_13dc +
                      local_139c * (float)pfStack_13e4 + local_1398 * (float)pfStack_13e0 +
                     local_1390);
      pfStack_13c4 = (float *)(local_1388[2] +
                              (float)pfStack_13e4 * (float)local_138c +
                              local_1388[0] * (float)pfStack_13e0 +
                              local_1388[1] * (float)pfStack_13dc);
      fStack_13f8 = -1.0;
      pfStack_13fc = (float *)0x0;
      pfStack_1400 = (float *)0xa;
      fStack_1404 = 1.4013e-44;
      fStack_1408 = 3.57331e-43;
      pppuStack_1410 = &local_13c0;
      fStack_1414 = 2.7526173e-29;
      (**(code **)(*DAT_1054ca1c + 0xc))();
      fVar6 = local_1334;
    }
    iVar11 = iVar11 + 1;
    pfVar14 = pfVar14 + 3;
    pfVar12 = pfVar12 + -3;
    pfStack_13d0 = pfStack_13dc;
    if (0xbf < iVar11) break;
    pfVar15 = pfStack_13e4;
    pfVar16 = pfStack_13e0;
  } while( true );
  local_13c0 = (undefined1 **)
               (local_13a4 * (float)pfStack_13dc +
                fVar5 * (float)pfStack_13e4 + fVar1 * (float)pfStack_13e0 + local_13a0);
  fVar2 = local_1394 * (float)pfStack_13dc +
          local_139c * (float)pfStack_13e4 + local_1398 * (float)pfStack_13e0 + local_1390;
  fVar6 = local_1388[0] * (float)pfStack_13e0 + (float)local_138c * (float)pfStack_13e4 +
          local_1388[1] * (float)pfStack_13dc + local_1388[2];
  puStack_13cc = (undefined1 *)
                 (fVar5 * fStack_10cc + local_13a4 * fStack_10c4 + fVar1 * fStack_10c8 + local_13a0)
  ;
  puStack_13c8 = (undefined1 *)
                 (local_139c * fStack_10cc + local_1398 * fStack_10c8 + local_1394 * fStack_10c4 +
                 local_1390);
  pfStack_13c4 = (float *)(local_1388[1] * fStack_10c4 + local_1388[0] * fStack_10c8 +
                           (float)local_138c * fStack_10cc + local_1388[2]);
  fStack_13f8 = -1.0;
  pfStack_13fc = (float *)0x0;
  pfStack_1400 = (float *)0xa;
  fStack_1404 = 1.4013e-44;
  fStack_1408 = 3.57331e-43;
  ppuStack_140c = &puStack_13cc;
  pppuStack_1410 = &local_13c0;
  fStack_1414 = 2.7527545e-29;
  pfStack_13d8 = pfStack_13e4;
  pfStack_13d4 = pfStack_13e0;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  iVar11 = 0;
  pfVar14 = afStack_17ac;
  pfVar12 = afStack_eb0 + 1;
  pfVar15 = pfStack_13f4;
  pfVar16 = pfStack_13f0;
  fVar7 = local_1350;
  do {
    if (iVar11 < 0x31) {
      fVar3 = pfVar14[0x11e];
      pfStack_13fc = (float *)pfVar14[0x11f];
      fStack_13f8 = pfVar14[0x120];
LAB_100b96dd:
      pfStack_1400 = (float *)(fStack_13f8 * local_1354 + fVar3);
      pfStack_13fc = (float *)(fVar7 * fStack_13f8 + (float)pfStack_13fc);
    }
    else if (iVar11 < 0x61) {
      fStack_13f8 = *pfVar12;
      pfStack_1400 = (float *)(fStack_13f8 * local_1354 + pfVar12[-2] * -1.0);
      pfStack_13fc = (float *)(fVar7 * fStack_13f8 + pfVar12[-1]);
    }
    else {
      if (0x90 < iVar11) {
        fVar3 = pfVar12[0x11e];
        fStack_13f8 = pfVar12[0x120];
        pfStack_13fc = (float *)(pfVar12[0x11f] * -1.0);
        goto LAB_100b96dd;
      }
      fStack_13f8 = *pfVar14;
      pfStack_1400 = (float *)(pfVar14[-2] * -1.0 + fStack_13f8 * local_1354);
      pfStack_13fc = (float *)(fVar7 * fStack_13f8 + pfVar14[-1] * -1.0);
    }
    if (iVar11 != 0) {
      pfStack_1428 = &fStack_13e8;
      pfStack_13dc = (float *)((float)puStack_13c8 * (float)pfVar15 +
                               (float)pfStack_13c4 * (float)pfVar16 +
                               (float)local_13c0 * fStack_13ec + fVar2);
      pfStack_13d8 = (float *)(fVar6 * (float)pfVar15 +
                               (float)ppuVar9 * (float)pfVar16 + fVar4 * fStack_13ec + fVar5);
      pfStack_13d4 = (float *)(local_13a0 * fStack_13ec + local_13a4 * (float)pfVar16 +
                               fVar1 * (float)pfVar15 + local_139c);
      fStack_13e8 = (float)local_13c0 * fStack_13f8 +
                    (float)puStack_13c8 * (float)pfStack_1400 +
                    (float)pfStack_13c4 * (float)pfStack_13fc + fVar2;
      pfStack_13e4 = (float *)(fVar4 * fStack_13f8 +
                               fVar6 * (float)pfStack_1400 + (float)ppuVar9 * (float)pfStack_13fc +
                              fVar5);
      pfStack_13e0 = (float *)(local_139c +
                              (float)pfStack_1400 * fVar1 + local_13a4 * (float)pfStack_13fc +
                              local_13a0 * fStack_13f8);
      fStack_1414 = -1.0;
      ppuStack_1418 = (undefined1 **)0x0;
      pppuStack_141c = (undefined1 ***)0xff;
      fStack_1420 = 1.4013e-44;
      fStack_1424 = 1.4013e-44;
      ppfStack_142c = &pfStack_13dc;
      fStack_1430 = 2.7528773e-29;
      (**(code **)(*DAT_1054ca1c + 0xc))();
      fVar7 = local_1350;
    }
    iVar11 = iVar11 + 1;
    pfVar14 = pfVar14 + 3;
    pfVar12 = pfVar12 + -3;
    fStack_13ec = fStack_13f8;
    if (0xbf < iVar11) break;
    pfVar15 = pfStack_1400;
    pfVar16 = pfStack_13fc;
  } while( true );
  pfStack_13dc = (float *)((float)local_13c0 * fStack_13f8 +
                           (float)puStack_13c8 * (float)pfStack_1400 +
                           (float)pfStack_13c4 * (float)pfStack_13fc + fVar2);
  pfStack_13d8 = (float *)(fVar4 * fStack_13f8 +
                           fVar6 * (float)pfStack_1400 + (float)ppuVar9 * (float)pfStack_13fc +
                          fVar5);
  pfStack_13d4 = (float *)(local_13a4 * (float)pfStack_13fc + fVar1 * (float)pfStack_1400 +
                           local_13a0 * fStack_13f8 + local_139c);
  fStack_13e8 = (float)local_13c0 * local_132c + (float)pfStack_13c4 * local_1330 +
                (float)puStack_13c8 * local_1334 + fVar2;
  pfStack_13e4 = (float *)(fVar6 * local_1334 + (float)ppuVar9 * local_1330 + fVar4 * local_132c +
                          fVar5);
  pfStack_13e0 = (float *)(local_1334 * fVar1 + local_13a0 * local_132c + local_13a4 * local_1330 +
                          local_139c);
  fStack_1414 = -1.0;
  ppuStack_1418 = (undefined1 **)0x0;
  pppuStack_141c = (undefined1 ***)0xff;
  fStack_1420 = 1.4013e-44;
  fStack_1424 = 1.4013e-44;
  pfStack_1428 = &fStack_13e8;
  ppfStack_142c = &pfStack_13dc;
  fStack_1430 = 2.753014e-29;
  pfStack_13f4 = pfStack_1400;
  pfStack_13f0 = pfStack_13fc;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  iVar11 = 0;
  pfVar15 = afStack_bcc;
  pfVar12 = afStack_498 + 0x73;
  pppuVar8 = pppuStack_1410;
  ppuVar9 = ppuStack_140c;
  fVar5 = local_136c;
  do {
    if (iVar11 < 0x31) {
      fVar4 = pfVar15[0x11e];
      ppuStack_1418 = (undefined1 **)pfVar15[0x11f];
      fStack_1414 = pfVar15[0x120];
LAB_100b9a3d:
      pppuStack_141c = (undefined1 ***)(fStack_1414 * local_1370 + fVar4);
      ppuStack_1418 = (undefined1 **)(fVar5 * fStack_1414 + (float)ppuStack_1418);
    }
    else if (iVar11 < 0x61) {
      fStack_1414 = *pfVar12;
      pppuStack_141c = (undefined1 ***)(fStack_1414 * local_1370 + pfVar12[-2] * -1.0);
      ppuStack_1418 = (undefined1 **)(fVar5 * fStack_1414 + pfVar12[-1]);
    }
    else {
      if (0x90 < iVar11) {
        fVar4 = pfVar12[0x11e];
        fStack_1414 = pfVar12[0x120];
        ppuStack_1418 = (undefined1 **)(pfVar12[0x11f] * -1.0);
        goto LAB_100b9a3d;
      }
      fStack_1414 = *pfVar15;
      pppuStack_141c = (undefined1 ***)(pfVar15[-2] * -1.0 + fStack_1414 * local_1370);
      ppuStack_1418 = (undefined1 **)(fVar5 * fStack_1414 + pfVar15[-1] * -1.0);
    }
    if (iVar11 != 0) {
      pfStack_1444 = &fStack_1404;
      fStack_13f8 = (float)pfStack_13e4 * (float)pppuVar8 +
                    (float)pfStack_13e0 * (float)ppuVar9 + (float)pfStack_13dc * fStack_1408 +
                    (float)pfStack_13d8;
      pfStack_13f4 = (float *)((float)pfStack_13d4 * (float)pppuVar8 +
                               (float)pfStack_13d0 * (float)ppuVar9 +
                               (float)puStack_13cc * fStack_1408 + (float)puStack_13c8);
      pfStack_13f0 = (float *)(fVar2 * fStack_1408 + (float)local_13c0 * (float)ppuVar9 +
                               (float)pfStack_13c4 * (float)pppuVar8 + fVar6);
      fStack_1404 = (float)pfStack_13dc * fStack_1414 +
                    (float)pfStack_13e4 * (float)pppuStack_141c +
                    (float)pfStack_13e0 * (float)ppuStack_1418 + (float)pfStack_13d8;
      pfStack_1400 = (float *)((float)puStack_13cc * fStack_1414 +
                               (float)pfStack_13d4 * (float)pppuStack_141c +
                               (float)pfStack_13d0 * (float)ppuStack_1418 + (float)puStack_13c8);
      pfStack_13fc = (float *)(fVar6 + (float)pppuStack_141c * (float)pfStack_13c4 +
                                       (float)local_13c0 * (float)ppuStack_1418 +
                                       fVar2 * fStack_1414);
      fStack_1430 = -1.0;
      pfStack_1434 = (float *)0x0;
      ppfStack_1438 = (float **)0xa;
      fStack_143c = 1.4013e-44;
      fStack_1440 = 3.57331e-43;
      pfStack_1448 = &fStack_13f8;
      pfStack_144c = (float *)0x100b99c4;
      (**(code **)(*DAT_1054ca1c + 0xc))();
      fVar5 = local_136c;
    }
    iVar11 = iVar11 + 1;
    pfVar15 = pfVar15 + 3;
    pfVar12 = pfVar12 + -3;
    fStack_1408 = fStack_1414;
    if (0xbf < iVar11) break;
    pppuVar8 = pppuStack_141c;
    ppuVar9 = ppuStack_1418;
  } while( true );
  fStack_13f8 = (float)pfStack_13dc * fStack_1414 +
                (float)pfStack_13e4 * (float)pppuStack_141c +
                (float)pfStack_13e0 * (float)ppuStack_1418 + (float)pfStack_13d8;
  pfStack_13f4 = (float *)((float)puStack_13cc * fStack_1414 +
                           (float)pfStack_13d4 * (float)pppuStack_141c +
                           (float)pfStack_13d0 * (float)ppuStack_1418 + (float)puStack_13c8);
  pfStack_13f0 = (float *)((float)local_13c0 * (float)ppuStack_1418 +
                           (float)pfStack_13c4 * (float)pppuStack_141c + fVar2 * fStack_1414 + fVar6
                          );
  fStack_1404 = (float)pfStack_13e4 * local_930[0x77] + (float)pfStack_13dc * local_930[0x79] +
                (float)pfStack_13e0 * local_930[0x78] + (float)pfStack_13d8;
  pfStack_1400 = (float *)((float)pfStack_13d0 * local_930[0x78] +
                           (float)puStack_13cc * local_930[0x79] +
                           (float)pfStack_13d4 * local_930[0x77] + (float)puStack_13c8);
  pfStack_13fc = (float *)(local_930[0x78] * (float)local_13c0 +
                           fVar2 * local_930[0x79] + (float)pfStack_13c4 * local_930[0x77] + fVar6);
  fStack_1430 = -1.0;
  pfStack_1434 = (float *)0x0;
  ppfStack_1438 = (float **)0xa;
  fStack_143c = 1.4013e-44;
  fStack_1440 = 3.57331e-43;
  pfStack_1444 = &fStack_1404;
  pfStack_1448 = &fStack_13f8;
  pfStack_144c = (float *)0x100b9b8a;
  pppuStack_1410 = pppuStack_141c;
  ppuStack_140c = ppuStack_1418;
  (**(code **)(*DAT_1054ca1c + 0xc))();
  iVar11 = 0;
  pfVar16 = local_930 + 0x78;
  pfVar12 = &fStack000001b0;
  ppfVar10 = ppfStack_142c;
  pfVar15 = pfStack_1428;
  fVar5 = local_1388[0];
  do {
    if (iVar11 < 0x31) {
      fVar4 = pfVar16[0x11e];
      pfStack_1434 = (float *)pfVar16[0x11f];
      fStack_1430 = pfVar16[0x120];
LAB_100b9d9d:
      ppfStack_1438 = (float **)(fStack_1430 * (float)local_138c + fVar4);
      pfStack_1434 = (float *)(fVar5 * fStack_1430 + (float)pfStack_1434);
    }
    else if (iVar11 < 0x61) {
      fStack_1430 = *pfVar12;
      ppfStack_1438 = (float **)(fStack_1430 * (float)local_138c + pfVar12[-2] * -1.0);
      pfStack_1434 = (float *)(fVar5 * fStack_1430 + pfVar12[-1]);
    }
    else {
      if (0x90 < iVar11) {
        fVar4 = pfVar12[0x11e];
        fStack_1430 = pfVar12[0x120];
        pfStack_1434 = (float *)(pfVar12[0x11f] * -1.0);
        goto LAB_100b9d9d;
      }
      fStack_1430 = *pfVar16;
      ppfStack_1438 = (float **)(pfVar16[-2] * -1.0 + fStack_1430 * (float)local_138c);
      pfStack_1434 = (float *)(fVar5 * fStack_1430 + pfVar16[-1] * -1.0);
    }
    if (iVar11 != 0) {
      pfStack_1460 = &fStack_1420;
      fStack_1414 = (float)pfStack_1400 * (float)ppfVar10 +
                    (float)pfStack_13fc * (float)pfVar15 + fStack_13f8 * fStack_1424 +
                    (float)pfStack_13f4;
      pppuStack_1410 =
           (undefined1 ***)
           ((float)pfStack_13f0 * (float)ppfVar10 +
            fStack_13ec * (float)pfVar15 + fStack_13e8 * fStack_1424 + (float)pfStack_13e4);
      ppuStack_140c =
           (undefined1 **)
           ((float)pfStack_13d8 * fStack_1424 + (float)pfStack_13dc * (float)pfVar15 +
            (float)pfStack_13e0 * (float)ppfVar10 + (float)pfStack_13d4);
      fStack_1420 = fStack_13f8 * fStack_1430 +
                    (float)pfStack_1400 * (float)ppfStack_1438 +
                    (float)pfStack_13fc * (float)pfStack_1434 + (float)pfStack_13f4;
      pppuStack_141c =
           (undefined1 ***)
           (fStack_13e8 * fStack_1430 +
            (float)pfStack_13f0 * (float)ppfStack_1438 + fStack_13ec * (float)pfStack_1434 +
           (float)pfStack_13e4);
      ppuStack_1418 =
           (undefined1 **)
           ((float)pfStack_13d4 +
           (float)ppfStack_1438 * (float)pfStack_13e0 + (float)pfStack_13dc * (float)pfStack_1434 +
           (float)pfStack_13d8 * fStack_1430);
      pfStack_144c = (float *)0xbf800000;
      pfStack_1450 = (float *)0x0;
      pfStack_1454 = (float *)0xff;
      uStack_1458 = 10;
      ppfStack_145c = (float **)0xa;
      pfStack_1464 = &fStack_1414;
      uStack_1468 = 0x100b9d24;
      (**(code **)(*DAT_1054ca1c + 0xc))();
      fVar5 = local_1388[0];
    }
    iVar11 = iVar11 + 1;
    pfVar16 = pfVar16 + 3;
    pfVar12 = pfVar12 + -3;
    fStack_1424 = fStack_1430;
    if (0xbf < iVar11) {
      pfStack_144c = &fStack_1414;
      ppfStack_145c = &pfStack_1400;
      fStack_1420 = fStack_13f8 * fStack_1430 +
                    (float)pfStack_1400 * (float)ppfStack_1438 +
                    (float)pfStack_13fc * (float)pfStack_1434 + (float)pfStack_13f4;
      pppuStack_141c =
           (undefined1 ***)
           (fStack_13e8 * fStack_1430 +
            (float)pfStack_13f0 * (float)ppfStack_1438 + fStack_13ec * (float)pfStack_1434 +
           (float)pfStack_13e4);
      ppuStack_1418 =
           (undefined1 **)
           ((float)ppfStack_1438 * (float)pfStack_13e0 + (float)pfStack_13dc * (float)pfStack_1434 +
            (float)pfStack_13d8 * fStack_1430 + (float)pfStack_13d4);
      uStack_1458 = afStack_498[0x70];
      pfStack_1454 = (float *)afStack_498[0x71];
      pfStack_1450 = (float *)afStack_498[0x72];
      pfStack_1460 = (float *)0x100b9e81;
      ppfStack_142c = ppfStack_1438;
      pfStack_1428 = pfStack_1434;
      FUN_100807c0();
      pfStack_144c = (float *)0xbf800000;
      pfStack_1450 = (float *)0x0;
      pfStack_1454 = (float *)0xff;
      uStack_1458 = 10;
      ppfStack_145c = (float **)0xa;
      pfStack_1460 = &fStack_1414;
      pfStack_1464 = &fStack_1420;
      uStack_1468 = 0x100b9eb0;
      (**(code **)(*DAT_1054ca1c + 0xc))();
      pfStack_13dc = local_930 + 0x55;
      iVar11 = 0;
      pfVar12 = afStack_10dc;
      fVar5 = local_13a4;
      do {
        if (iVar11 < 0x31) {
          pfStack_144c = (float *)pfVar12[0x120];
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfVar12[0x11e]);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfVar12[0x11f]);
        }
        else if (iVar11 < 0x61) {
          pfStack_144c = (float *)*pfStack_13dc;
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfStack_13dc[-2] * -1.0);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfStack_13dc[-1]);
        }
        else if (iVar11 < 0x91) {
          pfStack_144c = (float *)*pfVar12;
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfVar12[-2] * -1.0);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfVar12[-1] * -1.0);
        }
        else {
          pfStack_144c = (float *)pfStack_13dc[0x120];
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfStack_13dc[0x11e]);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfStack_13dc[0x11f] * -1.0);
        }
        if (iVar11 != 0) {
          uStack_1468 = 10;
          uStack_146c = 10;
          uStack_1470 = 0xff;
          uStack_1474 = 0x100b9fc3;
          FUN_100b8410();
          fVar5 = local_13a4;
        }
        iVar11 = iVar11 + 1;
        pfStack_1448 = pfStack_1454;
        pfStack_13dc = pfStack_13dc + -3;
        pfVar12 = pfVar12 + 3;
        pfStack_1444 = pfStack_1450;
        fStack_1440 = (float)pfStack_144c;
      } while (iVar11 < 0xc0);
      uStack_1468 = 10;
      uStack_146c = 10;
      uStack_1470 = 0xff;
      uStack_1474 = 0x100ba03a;
      FUN_100b8410();
      pfStack_13dc = local_bbc + 0x65;
      iVar11 = 0;
      pfVar12 = &local_1328;
      fVar5 = local_13a4;
      do {
        if (iVar11 < 0x31) {
          pfStack_144c = (float *)pfVar12[0x120];
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfVar12[0x11e]);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfVar12[0x11f]);
        }
        else if (iVar11 < 0x61) {
          pfStack_144c = (float *)*pfStack_13dc;
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfStack_13dc[-2] * -1.0);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfStack_13dc[-1]);
        }
        else if (iVar11 < 0x91) {
          pfStack_144c = (float *)*pfVar12;
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfVar12[-2] * -1.0);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfVar12[-1] * -1.0);
        }
        else {
          pfStack_144c = (float *)pfStack_13dc[0x120];
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfStack_13dc[0x11e]);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfStack_13dc[0x11f] * -1.0);
        }
        if (iVar11 != 0) {
          uStack_1468 = 0xff;
          uStack_146c = 10;
          uStack_1470 = 10;
          uStack_1474 = 0x100ba150;
          FUN_100b8410();
          fVar5 = local_13a4;
        }
        iVar11 = iVar11 + 1;
        pfStack_1448 = pfStack_1454;
        pfStack_13dc = pfStack_13dc + -3;
        pfVar12 = pfVar12 + 3;
        pfStack_1444 = pfStack_1450;
        fStack_1440 = (float)pfStack_144c;
      } while (iVar11 < 0xc0);
      uStack_1468 = 0xff;
      uStack_146c = 10;
      uStack_1470 = 10;
      uStack_1474 = 0x100ba1c7;
      FUN_100b8410();
      pfStack_13d4 = (float *)auStack_1140;
      puStack_13c8 = auStack_eb4;
      local_13c0 = &local_138c;
      local_138c = auStack_c6c;
      pfStack_13d8 = (float *)auStack_1144;
      puStack_13cc = auStack_eb8;
      iVar13 = 0;
      pfStack_13dc = (float *)0x0;
      iVar11 = -0x478;
      pfStack_13c4 = &local_1390;
      do {
        if (pfStack_13dc == (float *)(((uint)pfStack_13dc / 0x18) * 0x18)) {
          if ((int)pfStack_13dc < 0x31) {
            pfStack_1428 = *(float **)((int)local_930 + iVar11 + 0x14c);
            fStack_1430 = (float)pfStack_1428 * fVar1 + *(float *)((int)local_930 + iVar11 + 0x144);
            ppfStack_142c =
                 (float **)
                 ((float)pfStack_1428 * local_13a4 + *(float *)((int)local_930 + iVar11 + 0x148));
            fStack_1440 = *(float *)((int)afStack_e08 + iVar11 + 0x14c);
            pfStack_1448 = (float *)(fStack_1440 * fVar1 +
                                    *(float *)((int)afStack_e08 + iVar11 + 0x144));
            pfStack_1444 = (float *)(fStack_1440 * local_13a4 +
                                    *(float *)((int)afStack_e08 + iVar11 + 0x148));
            pfStack_1434 = *(float **)((int)local_bbc + iVar11 + 0x18c);
            fStack_143c = (float)pfStack_1434 * fVar1 + *(float *)((int)local_bbc + iVar11 + 0x184);
            ppfStack_1438 =
                 (float **)
                 ((float)pfStack_1434 * local_13a4 + *(float *)((int)local_bbc + iVar11 + 0x188));
            fVar4 = *(float *)((int)afStack_1094 + iVar11 + 0x188);
            pfStack_144c = *(float **)((int)afStack_1094 + iVar11 + 0x18c);
            pfStack_1454 = (float *)((float)pfStack_144c * fVar1 +
                                    *(float *)((int)afStack_1094 + iVar11 + 0x184));
            fVar5 = (float)pfStack_144c * local_13a4;
          }
          else if ((int)pfStack_13dc < 0x61) {
            pfStack_1428 = *(float **)((int)local_930 + iVar13 + 0x154);
            fStack_1430 = (float)pfStack_1428 * fVar1 +
                          *(float *)((int)local_930 + iVar13 + 0x14c) * -1.0;
            ppfStack_142c =
                 (float **)
                 ((float)pfStack_1428 * local_13a4 + *(float *)((int)local_930 + iVar13 + 0x150));
            fStack_1440 = *(float *)((int)afStack_e08 + iVar13 + 0x154);
            pfStack_1448 = (float *)(fStack_1440 * fVar1 +
                                    *(float *)((int)afStack_e08 + iVar13 + 0x14c) * -1.0);
            pfStack_1444 = (float *)(fStack_1440 * local_13a4 +
                                    *(float *)((int)afStack_e08 + iVar13 + 0x150));
            pfStack_1434 = *(float **)((int)local_bbc + iVar13 + 0x194);
            fStack_143c = (float)pfStack_1434 * fVar1 +
                          *(float *)((int)local_bbc + iVar13 + 0x18c) * -1.0;
            ppfStack_1438 =
                 (float **)
                 ((float)pfStack_1434 * local_13a4 + *(float *)((int)local_bbc + iVar13 + 400));
            fVar4 = *(float *)((int)afStack_1094 + iVar13 + 400);
            pfStack_144c = *(float **)((int)afStack_1094 + iVar13 + 0x194);
            pfStack_1454 = (float *)((float)pfStack_144c * fVar1 +
                                    *(float *)((int)afStack_1094 + iVar13 + 0x18c) * -1.0);
            fVar5 = local_13a4 * (float)pfStack_144c;
          }
          else {
            if ((int)pfStack_13dc < 0x91) {
              pfStack_1428 = *(float **)((int)afStack_c68 + iVar11 + 4);
              fStack_1430 = (float)pfStack_1428 * fVar1 + *(float *)(local_138c + iVar11) * -1.0;
              ppfStack_142c =
                   (float **)
                   ((float)pfStack_1428 * local_13a4 + *(float *)((int)afStack_c68 + iVar11) * -1.0)
              ;
              fStack_1440 = *(float *)((int)afStack_113c + iVar11);
              pfStack_1448 = (float *)(fStack_1440 * fVar1 +
                                      *(float *)((int)pfStack_13d8 + iVar11) * -1.0);
              pfStack_1444 = (float *)(fStack_1440 * local_13a4 +
                                      *(float *)((int)pfStack_13d4 + iVar11) * -1.0);
              pfStack_1434 = *(float **)((int)afStack_eb0 + iVar11);
              fStack_143c = (float)pfStack_1434 * fVar1 + *(float *)(puStack_13cc + iVar11) * -1.0;
              ppfStack_1438 =
                   (float **)
                   ((float)pfStack_1434 * local_13a4 + *(float *)(puStack_13c8 + iVar11) * -1.0);
              fVar5 = *(float *)((int)local_13c0 + iVar11);
              pfStack_144c = *(float **)((int)local_1388 + iVar11);
              pfStack_1454 = (float *)(*(float *)((int)pfStack_13c4 + iVar11) * -1.0 +
                                      (float)pfStack_144c * fVar1);
            }
            else {
              pfStack_1428 = *(float **)((int)afStack_498 + iVar13 + 0x13c);
              fStack_1430 = (float)pfStack_1428 * fVar1 +
                            *(float *)((int)afStack_498 + iVar13 + 0x134);
              ppfStack_142c =
                   (float **)
                   ((float)pfStack_1428 * local_13a4 +
                   *(float *)((int)afStack_498 + iVar13 + 0x138) * -1.0);
              fStack_1440 = *(float *)((int)local_930 + iVar13 + 0xfc);
              pfStack_1448 = (float *)(fStack_1440 * fVar1 +
                                      *(float *)((int)local_930 + iVar13 + 0xf4));
              pfStack_1444 = (float *)(fStack_1440 * local_13a4 +
                                      *(float *)((int)local_930 + iVar13 + 0xf8) * -1.0);
              pfStack_1434 = *(float **)((int)afStack_6e4 + iVar13 + 0x13c);
              fStack_143c = (float)pfStack_1434 * fVar1 +
                            *(float *)((int)afStack_6e4 + iVar13 + 0x134);
              ppfStack_1438 =
                   (float **)
                   ((float)pfStack_1434 * local_13a4 +
                   *(float *)((int)afStack_6e4 + iVar13 + 0x138) * -1.0);
              fVar5 = *(float *)((int)local_bbc + iVar13 + 0x138);
              pfStack_144c = *(float **)((int)local_bbc + iVar13 + 0x13c);
              pfStack_1454 = (float *)((float)pfStack_144c * fVar1 +
                                      *(float *)((int)local_bbc + iVar13 + 0x134));
            }
            fVar5 = fVar5 * -1.0;
            fVar4 = local_13a4 * (float)pfStack_144c;
          }
          uStack_1468 = 10;
          pfStack_1450 = (float *)(fVar5 + fVar4);
          uStack_146c = 10;
          uStack_1470 = 0xff;
          uStack_1474 = 0x100ba629;
          FUN_100b8410();
          uStack_1474 = 0xdc;
          uStack_1478 = 10;
          uStack_147c = 0xdc;
          uStack_1480 = 0x100ba642;
          FUN_100b8410();
          uStack_1480 = 0xff;
          uStack_1484 = 10;
          uStack_1488 = 10;
          uStack_148c = 0x100ba654;
          FUN_100b8410();
        }
        iVar13 = iVar13 + -0xc;
        iVar11 = iVar11 + 0xc;
        pfStack_13dc = (float *)((int)pfStack_13dc + 1);
      } while (-0x900 < iVar13);
      return;
    }
    ppfVar10 = ppfStack_1438;
    pfVar15 = pfStack_1434;
  } while( true );
}



void __thiscall
FUN_100ba690(int param_1,undefined4 param_2,int *param_3,float *param_4,float *param_5)

{
  float fVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [48];
  
  for (piVar3 = (int *)(**(code **)(*param_3 + 0x68))(); piVar3 != (int *)0x0;
      piVar3 = (int *)(**(code **)(*piVar3 + 0x6c))()) {
    uVar2 = (**(code **)(*piVar3 + 0x18))();
    if ((uVar2 != 0xffff) &&
       (((*(ushort *)((uint)uVar2 * 0x114 + 8 + *(int *)(param_1 + 0x2c)) & 4) == 0 ||
        ((*(char *)(param_1 + 0xd8) != '\0') != 0xffffffff)))) {
      (**(code **)(*piVar3 + 0x4c))(auStack_3c,auStack_48,2);
      uVar4 = (**(code **)(*piVar3 + 0x7c))(auStack_3c);
      FUN_1034a8f0(param_2,uVar4);
      FUN_1034dcb0(auStack_30,auStack_3c,auStack_48,&fStack_60,&fStack_54);
      if (fStack_60 <= *param_4) {
        fVar1 = fStack_60;
      }
      else {
        fVar1 = *param_4;
      }
      *param_4 = fVar1;
      if (fStack_5c <= param_4[1]) {
        fVar1 = fStack_5c;
      }
      else {
        fVar1 = param_4[1];
      }
      param_4[1] = fVar1;
      if (fStack_58 <= param_4[2]) {
        fVar1 = fStack_58;
      }
      else {
        fVar1 = param_4[2];
      }
      param_4[2] = fVar1;
      if (*param_5 <= fStack_54) {
        fVar1 = fStack_54;
      }
      else {
        fVar1 = *param_5;
      }
      *param_5 = fVar1;
      if (param_5[1] <= fStack_50) {
