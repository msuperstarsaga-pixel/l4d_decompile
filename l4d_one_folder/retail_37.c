      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))(&DAT_10480430);
      }
      if (param_4 != 0) {
        FUN_102e32c0(&DAT_10480430,2);
      }
    }
switchD_102de35f_caseD_4:
    iVar1 = *(int *)(iVar1 + 0x14);
  } while( true );
}



int * __thiscall FUN_102de890(int *param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int unaff_EBP;
  char *pcVar5;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  char local_100;
  undefined1 local_ff [255];
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    local_100 = '\0';
    _memset(local_ff,0,0xff);
    pcVar1 = _strchr(param_2,0x2f);
    pcVar5 = param_2;
    if (pcVar1 != (char *)0x0) {
      pcVar1 = pcVar1 + (1 - (int)param_2);
      if (0xff < (int)pcVar1) {
        pcVar1 = (char *)0x100;
      }
      FUN_102db010(&local_100,param_2,pcVar1);
      pcVar5 = &local_100;
    }
    piVar2 = (int *)KeyValuesSystem();
    iVar3 = (**(code **)(*piVar2 + 0xc))(pcVar5,param_3);
    if (iVar3 == -1) {
      return (int *)0x0;
    }
    piVar4 = *(int **)(unaff_EBP + 0x18);
    piVar2 = (int *)0x0;
    while (param_1 = piVar4, param_1 != (int *)0x0) {
      if (*param_1 == iVar3) goto LAB_102de9b5;
      piVar2 = param_1;
      piVar4 = (int *)param_1[5];
    }
    if (*(int *)(unaff_EBP + 0x1c) != 0) {
      param_1 = (int *)FUN_102de890(param_2,0);
    }
    if (param_1 == (int *)0x0) {
      if ((char)unaff_retaddr == '\0') {
        return (int *)0x0;
      }
      piVar4 = (int *)KeyValuesSystem();
      iVar3 = (**(code **)(*piVar4 + 4))(0x24);
      if (iVar3 == 0) {
        param_1 = (int *)0x0;
      }
      else {
        param_1 = (int *)FUN_102de100(pcVar5);
      }
      if (piVar2 == (int *)0x0) {
        *(int **)(unaff_EBP + 0x18) = param_1;
      }
      else {
        piVar2[5] = (int)param_1;
      }
      param_1[5] = 0;
      *(undefined1 *)(unaff_EBP + 0x10) = 0;
    }
LAB_102de9b5:
    if (unaff_ESI != 0) {
      param_1 = (int *)FUN_102de890(unaff_ESI + 1,unaff_retaddr);
    }
  }
  return param_1;
}



void __thiscall FUN_102de9f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x18) = param_2;
    return;
  }
  do {
    iVar1 = *(int *)(iVar2 + 0x14);
    if (iVar1 == 0) break;
    iVar2 = iVar1;
  } while (iVar1 != 0);
  *(undefined4 *)(iVar2 + 0x14) = param_2;
  return;
}



long FUN_102dea20(undefined4 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_102de890(param_1,0);
  if (iVar1 == 0) {
    return param_2;
  }
  switch(*(undefined1 *)(iVar1 + 0x10)) {
  case 1:
    lVar2 = _atol(*(char **)(iVar1 + 4));
    return lVar2;
  default:
    return *(long *)(iVar1 + 0xc);
  case 3:
    lVar2 = FUN_10362b70();
    return lVar2;
  case 5:
    lVar2 = thunk_FUN_10367cc2(*(undefined4 *)(iVar1 + 8));
    return lVar2;
  case 7:
    return 0;
  }
}



longlong FUN_102deaa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_102de890(param_1,0);
  if (iVar1 != 0) {
    switch(*(undefined1 *)(iVar1 + 0x10)) {
    case 1:
      param_2 = 0;
      param_3 = 0;
      FID_conflict__sscanf(*(char **)(iVar1 + 4),"%lld",&param_2);
      break;
    default:
      return (longlong)*(int *)(iVar1 + 0xc);
    case 3:
      iVar1 = FUN_10362b70();
      return (longlong)iVar1;
    case 5:
      param_2 = 0;
      param_3 = 0;
      FID_conflict__swscanf(*(wchar_t **)(iVar1 + 8),L"%lld",&param_2);
      return CONCAT44(param_3,param_2);
    case 7:
      return **(longlong **)(iVar1 + 4);
    }
  }
  return CONCAT44(param_3,param_2);
}



undefined4 FUN_102deb60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102de890(param_1,0);
  if (iVar1 == 0) {
    return param_2;
  }
  if (*(char *)(iVar1 + 0x10) == '\x04') {
    return *(undefined4 *)(iVar1 + 0xc);
  }
  return 0;
}



float10 FUN_102deb90(undefined4 param_1,float param_2)

{
  int iVar1;
  double dVar2;
  
  iVar1 = FUN_102de890(param_1,0);
  if (iVar1 == 0) {
    return (float10)param_2;
  }
  switch(*(undefined1 *)(iVar1 + 0x10)) {
  case 1:
    dVar2 = _atof(*(char **)(iVar1 + 4));
    return (float10)dVar2;
  case 2:
    return (float10)*(int *)(iVar1 + 0xc);
  case 3:
    return (float10)*(float *)(iVar1 + 0xc);
  default:
    return (float10)0;
  case 5:
    dVar2 = __wtof(*(wchar_t **)(iVar1 + 8));
    return (float10)dVar2;
  case 7:
    return -(float10)(longlong)
                     ((ulonglong)(*(uint *)((int)*(ulonglong **)(iVar1 + 4) + 4) & 0x80000000) <<
                     0x20) + (float10)(**(ulonglong **)(iVar1 + 4) & 0x7fffffffffffffff);
  }
}



undefined4 * FUN_102dec60(undefined4 *param_1,float param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  float local_8;
  float local_4;
  
  puVar4 = param_1;
  *param_1 = *param_3;
  iVar5 = FUN_102de890(param_2,0);
  if (iVar5 != 0) {
    cVar1 = *(char *)(iVar5 + 0x10);
    if (cVar1 == '\x06') {
      uVar2 = *(undefined1 *)(iVar5 + 0xd);
      *(undefined1 *)param_1 = *(undefined1 *)(iVar5 + 0xc);
      uVar3 = *(undefined1 *)(iVar5 + 0xe);
      *(undefined1 *)((int)param_1 + 1) = uVar2;
      uVar2 = *(undefined1 *)(iVar5 + 0xf);
      *(undefined1 *)((int)param_1 + 2) = uVar3;
      *(undefined1 *)((int)param_1 + 3) = uVar2;
      return param_1;
    }
    if (cVar1 == '\x03') {
      param_1._0_1_ = (undefined1)(int)ROUND(*(float *)(iVar5 + 0xc));
      *(undefined1 *)puVar4 = param_1._0_1_;
      return puVar4;
    }
    if (cVar1 == '\x02') {
      *(undefined1 *)param_1 = *(undefined1 *)(iVar5 + 0xc);
      return param_1;
    }
    if (cVar1 == '\x01') {
      FID_conflict__sscanf(*(char **)(iVar5 + 4),"%f %f %f %f",&param_3,&param_2,&local_8,&local_4);
      param_1._0_1_ = (undefined1)(int)ROUND((float)param_3);
      *(undefined1 *)puVar4 = param_1._0_1_;
      param_1._0_1_ = (undefined1)(int)ROUND(param_2);
      *(undefined1 *)((int)puVar4 + 1) = param_1._0_1_;
      param_1._0_1_ = (undefined1)(int)ROUND(local_8);
      *(undefined1 *)((int)puVar4 + 2) = param_1._0_1_;
      param_1._0_1_ = (undefined1)(int)ROUND(local_4);
      *(undefined1 *)((int)puVar4 + 3) = param_1._0_1_;
    }
  }
  return puVar4;
}



void FUN_102dede0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102de890(param_1,1);
  if (iVar1 != 0) {
    *(char *)(iVar1 + 0xc) = (char)param_2;
    *(undefined1 *)(iVar1 + 0x10) = 6;
    *(char *)(iVar1 + 0xd) = (char)((uint)param_2 >> 8);
    *(undefined1 *)(iVar1 + 0xe) = param_2._2_1_;
    *(undefined1 *)(iVar1 + 0xf) = param_2._3_1_;
  }
  return;
}



void FUN_102dee10(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_102de890(param_1,1);
  if (iVar1 != 0) {
    FUN_10046ec0(*(undefined4 *)(iVar1 + 4));
    FUN_10046ec0(*(undefined4 *)(iVar1 + 8));
    *(undefined4 *)(iVar1 + 8) = 0;
    if (param_2 == (undefined1 *)0x0) {
      param_2 = &DAT_103b65cf;
    }
    iVar2 = FUN_102da090(param_2);
    uVar3 = FUN_10001090(iVar2 + 1);
    *(undefined4 *)(iVar1 + 4) = uVar3;
    FUN_102daf70(uVar3,param_2,iVar2 + 1);
    *(undefined1 *)(iVar1 + 0x10) = 1;
  }
  return;
}



void FUN_102dee80(undefined4 param_1,short *param_2)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar3 = FUN_102de890(param_1,1);
  if (iVar3 != 0) {
    FUN_10046ec0(*(undefined4 *)(iVar3 + 8));
    FUN_10046ec0(*(undefined4 *)(iVar3 + 4));
    *(undefined4 *)(iVar3 + 4) = 0;
    if (param_2 == (short *)0x0) {
      param_2 = &DAT_103c6910;
    }
    psVar4 = param_2;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar5 = (int)psVar4 - (int)(param_2 + 1) >> 1;
    lVar2 = (ulonglong)(iVar5 + 1) * 2;
    uVar6 = FUN_10001090(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
    *(undefined4 *)(iVar3 + 8) = uVar6;
    FUN_102daf70(uVar6,param_2,iVar5 * 2 + 2);
    *(undefined1 *)(iVar3 + 0x10) = 5;
  }
  return;
}



void FUN_102def10(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102de890(param_1,1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    *(undefined1 *)(iVar1 + 0x10) = 2;
  }
  return;
}



void FUN_102def30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_102de890(param_1,1);
  if (iVar1 != 0) {
    FUN_10046ec0(*(undefined4 *)(iVar1 + 4));
    FUN_10046ec0(*(undefined4 *)(iVar1 + 8));
    *(undefined4 *)(iVar1 + 8) = 0;
    puVar2 = (undefined4 *)FUN_10001090(8);
    *(undefined4 **)(iVar1 + 4) = puVar2;
    *puVar2 = param_2;
    puVar2[1] = param_3;
    *(undefined1 *)(iVar1 + 0x10) = 7;
  }
  return;
}



void FUN_102def80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102de890(param_1,1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x10) = 3;
    *(undefined4 *)(iVar1 + 0xc) = param_2;
  }
  return;
}



void FUN_102defa0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102de890(param_1,1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    *(undefined1 *)(iVar1 + 0x10) = 4;
  }
  return;
}



int __fastcall FUN_102defc0(undefined4 *param_1)

{
  short *psVar1;
  short sVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  int iVar8;
  
  piVar4 = (int *)KeyValuesSystem();
  iVar5 = (**(code **)(*piVar4 + 4))(0x24);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else if (param_1 == (undefined4 *)0x0) {
    iVar5 = FUN_102de100(&DAT_103b65cf);
  }
  else {
    piVar4 = (int *)KeyValuesSystem();
    uVar6 = (**(code **)(*piVar4 + 0x10))(*param_1);
    iVar5 = FUN_102de100(uVar6);
  }
  *(undefined1 *)(iVar5 + 0x10) = *(undefined1 *)(param_1 + 4);
  switch(*(undefined1 *)(param_1 + 4)) {
  case 1:
    if (param_1[1] != 0) {
      iVar8 = FUN_102da090(param_1[1]);
      uVar6 = FUN_10001090(iVar8 + 1);
      *(undefined4 *)(iVar5 + 4) = uVar6;
      FUN_102daf70(uVar6,param_1[1],iVar8 + 1);
      FUN_102ddf80(iVar5);
      return iVar5;
    }
    break;
  case 2:
    *(undefined4 *)(iVar5 + 0xc) = param_1[3];
    FUN_102ddf80(iVar5);
    return iVar5;
  case 3:
    *(undefined4 *)(iVar5 + 0xc) = param_1[3];
    FUN_102ddf80(iVar5);
    return iVar5;
  case 4:
    *(undefined4 *)(iVar5 + 0xc) = param_1[3];
    FUN_102ddf80(iVar5);
    return iVar5;
  case 5:
    psVar7 = (short *)param_1[2];
    if (psVar7 != (short *)0x0) {
      psVar1 = psVar7 + 1;
      do {
        sVar2 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar2 != 0);
      iVar8 = (int)psVar7 - (int)psVar1 >> 1;
      lVar3 = (ulonglong)(iVar8 + 1) * 2;
      uVar6 = FUN_10001090(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3);
      *(undefined4 *)(iVar5 + 8) = uVar6;
      FUN_102daf70(uVar6,param_1[2],iVar8 * 2 + 2);
      FUN_102ddf80(iVar5);
      return iVar5;
    }
    break;
  case 6:
    *(undefined1 *)(iVar5 + 0xc) = *(undefined1 *)(param_1 + 3);
    *(undefined1 *)(iVar5 + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
    *(undefined1 *)(iVar5 + 0xe) = *(undefined1 *)((int)param_1 + 0xe);
    *(undefined1 *)(iVar5 + 0xf) = *(undefined1 *)((int)param_1 + 0xf);
    FUN_102ddf80(iVar5);
    return iVar5;
  case 7:
    uVar6 = FUN_10001090(8);
    *(undefined4 *)(iVar5 + 4) = uVar6;
    FUN_102daf70(uVar6,param_1[1],8);
  }
  FUN_102ddf80(iVar5);
  return iVar5;
}



undefined4 FUN_102df170(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_102de890(param_1,0);
  if ((iVar1 == 0) || ((*(char *)(iVar1 + 0x10) == '\0' && (*(int *)(iVar1 + 0x18) == 0)))) {
    return 1;
  }
  return 0;
}



void __fastcall FUN_102df1a0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    FUN_102ddb20();
    piVar2 = (int *)KeyValuesSystem();
    (**(code **)(*piVar2 + 8))(iVar1);
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}



int FUN_102df1d0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_102de890(param_1,0);
  if (iVar1 == 0) {
    return 0;
  }
  return (int)*(char *)(iVar1 + 0x10);
}



void __fastcall FUN_102df1f0(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_102ddb20();
    piVar1 = (int *)KeyValuesSystem();
    (**(code **)(*piVar1 + 8))(param_1);
  }
  return;
}



void __thiscall FUN_102df210(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  
  puVar1 = *(undefined4 **)(param_2 + 0x18);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    for (puVar2 = *(undefined4 **)(param_1 + 0x18); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[5]) {
      piVar4 = (int *)KeyValuesSystem();
      uVar5 = (**(code **)(*piVar4 + 0x10))(*puVar2);
      if (puVar1 == (undefined4 *)0x0) {
        puVar6 = &DAT_103b65cf;
      }
      else {
        piVar4 = (int *)KeyValuesSystem();
        puVar6 = (undefined1 *)(**(code **)(*piVar4 + 0x10))(*puVar1);
      }
      iVar7 = FUN_102da0e0(puVar6,uVar5);
      if (iVar7 == 0) {
        FUN_102df210(puVar1);
        goto LAB_102df2b2;
      }
    }
    uVar5 = FUN_102defc0();
    iVar7 = *(int *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x18) == 0) {
      *(undefined4 *)(param_1 + 0x18) = uVar5;
    }
    else {
      do {
        iVar3 = *(int *)(iVar7 + 0x14);
        if (iVar3 == 0) break;
        iVar7 = iVar3;
      } while (iVar3 != 0);
      *(undefined4 *)(iVar7 + 0x14) = uVar5;
    }
LAB_102df2b2:
    puVar1 = (undefined4 *)puVar1[5];
  } while( true );
}



undefined4 __thiscall FUN_102df2d0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_80 [128];
  
  if (param_2 == 0) {
    return 0;
  }
  if ((param_1 == 0) || (puVar5 = *(undefined4 **)(param_1 + 0x18), puVar5 == (undefined4 *)0x0)) {
    return 0;
  }
  do {
    FUN_102df2d0(param_2);
    piVar1 = (int *)KeyValuesSystem();
    uVar2 = (**(code **)(*piVar1 + 0x10))(*puVar5);
    iVar3 = FUN_102da6a0(uVar2,param_2);
    if (iVar3 != 0) {
      piVar1 = (int *)KeyValuesSystem();
      uVar2 = (**(code **)(*piVar1 + 0x10))(*puVar5);
      FUN_102db010(auStack_80,uVar2,0x80);
      puVar4 = (undefined1 *)FUN_102da780(auStack_80,param_2);
      if ((puVar4 != (undefined1 *)0x0) && (iVar3 = FUN_102da170(puVar4,param_2), iVar3 == 0)) {
        *puVar4 = 0;
        iVar3 = FUN_102de890(auStack_80,0);
        if (iVar3 != 0) {
          FUN_102dddf0(iVar3);
          FUN_102ddb20();
          piVar1 = (int *)KeyValuesSystem();
          (**(code **)(*piVar1 + 8))(iVar3);
        }
        piVar1 = (int *)KeyValuesSystem();
        uVar2 = (**(code **)(*piVar1 + 0xc))(auStack_80,1);
        *puVar5 = uVar2;
      }
    }
    puVar5 = (undefined4 *)puVar5[5];
  } while (puVar5 != (undefined4 *)0x0);
  return 1;
}



undefined4 * __thiscall FUN_102df3e0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  *param_1 = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[8] = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  piVar1 = (int *)KeyValuesSystem();
  uVar2 = (**(code **)(*piVar1 + 0xc))(param_2,1);
  *param_1 = uVar2;
  FUN_102dee10(unaff_retaddr,param_2);
  return param_1;
}



undefined4 * __thiscall FUN_102df440(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  *param_1 = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[8] = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  piVar1 = (int *)KeyValuesSystem();
  uVar2 = (**(code **)(*piVar1 + 0xc))(param_2,1);
  *param_1 = uVar2;
  FUN_102dee80(unaff_retaddr,param_2);
  return param_1;
}



undefined4 * __thiscall FUN_102df4a0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  *param_1 = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[8] = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  piVar1 = (int *)KeyValuesSystem();
  uVar2 = (**(code **)(*piVar1 + 0xc))(param_2,1);
  *param_1 = uVar2;
  iVar3 = FUN_102de890(unaff_retaddr,1);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0xc) = param_2;
    *(undefined1 *)(iVar3 + 0x10) = 2;
  }
  return param_1;
}



undefined4 * __thiscall
FUN_102df510(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  *param_1 = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[8] = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  piVar1 = (int *)KeyValuesSystem();
  uVar2 = (**(code **)(*piVar1 + 0xc))(param_2,1);
  *param_1 = uVar2;
  FUN_102dee10(unaff_retaddr,param_2);
  FUN_102dee10(param_3,param_4);
  return param_1;
}



undefined4 * __thiscall
FUN_102df580(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  *param_1 = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[8] = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  piVar1 = (int *)KeyValuesSystem();
  uVar2 = (**(code **)(*piVar1 + 0xc))(param_2,1);
  *param_1 = uVar2;
  iVar3 = FUN_102de890(unaff_retaddr,1);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0xc) = param_2;
    *(undefined1 *)(iVar3 + 0x10) = 2;
  }
  iVar3 = FUN_102de890(param_3,1);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0xc) = param_4;
    *(undefined1 *)(iVar3 + 0x10) = 2;
  }
  return param_1;
}



void FUN_102df610(undefined4 param_1,undefined4 param_2)

{
  FUN_102de250(0,0,param_1,param_2);
  return;
}



undefined4 FUN_102df630(int *param_1,undefined4 param_2,undefined *param_3)

{
  int iVar1;
  undefined *unaff_EBX;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_2,&DAT_10404858,param_3);
  if (iVar1 != 0) {
    FUN_102de250(param_1,iVar1,0,0);
    (**(code **)(*param_1 + 0xc))(iVar1);
    return 1;
  }
  if (param_3 == (undefined *)0x0) {
    param_3 = &DAT_103e3088;
  }
  if (unaff_EBX == (undefined *)0x0) {
    unaff_EBX = &DAT_103e3088;
  }
  DevMsg(1,"KeyValues::SaveToFile: couldn\'t open file \"%s\" in path \"%s\".\n",unaff_EBX,param_3);
  return 0;
}



int * __fastcall FUN_102df6b0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_retaddr;
  
  piVar2 = (int *)KeyValuesSystem();
  iVar3 = (**(code **)(*piVar2 + 4))(0x24);
  if (iVar3 != 0) {
    piVar2 = (int *)FUN_102de100(unaff_retaddr);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != -1) {
        *(bool *)((int)piVar2 + 0x11) = *(char *)(param_1 + 0x11) != '\0';
        iVar3 = *(int *)(param_1 + 0x18);
        if (*(int *)(param_1 + 0x18) == 0) {
          *(int **)(param_1 + 0x18) = piVar2;
          return piVar2;
        }
        do {
          iVar1 = *(int *)(iVar3 + 0x14);
          if (iVar1 == 0) break;
          iVar3 = iVar1;
        } while (iVar1 != 0);
        *(int **)(iVar3 + 0x14) = piVar2;
        return piVar2;
      }
      FUN_102ddb20();
      piVar4 = (int *)KeyValuesSystem();
      (**(code **)(*piVar4 + 8))(piVar2);
    }
  }
  return (int *)0x0;
}



undefined4 FUN_102df740(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_240 [64];
  undefined1 local_200 [512];
  
  iVar1 = FUN_102de890(param_1,0);
  if (iVar1 != 0) {
    switch(*(undefined1 *)(iVar1 + 0x10)) {
    case 1:
switchD_102df774_caseD_1:
      return *(undefined4 *)(iVar1 + 4);
    case 2:
    case 4:
      FUN_102db0e0(local_240,0x40,&DAT_103c6ab4,*(undefined4 *)(iVar1 + 0xc));
      FUN_102dee10(param_1,local_240);
      return *(undefined4 *)(iVar1 + 4);
    case 3:
      FUN_102db0e0(local_240,0x40,&DAT_103c6998,(double)*(float *)(iVar1 + 0xc));
      FUN_102dee10(param_1,local_240);
      return *(undefined4 *)(iVar1 + 4);
    case 5:
      iVar2 = FUN_102db3d0(*(undefined4 *)(iVar1 + 8),local_200,0x200);
      if (iVar2 != 0) {
        FUN_102dee10(param_1,local_200);
        goto switchD_102df774_caseD_1;
      }
      break;
    case 7:
      FUN_102db0e0(local_240,0x40,&DAT_10480440,**(undefined4 **)(iVar1 + 4),
                   (*(undefined4 **)(iVar1 + 4))[1]);
      FUN_102dee10(param_1,local_240);
      return *(undefined4 *)(iVar1 + 4);
    }
  }
  return param_2;
}



undefined4 FUN_102df890(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_80 [128];
  
  iVar2 = FUN_102de890();
  if (iVar2 == 0) {
    return param_2;
  }
  switch(*(undefined1 *)(iVar2 + 0x10)) {
  case 1:
    iVar3 = FUN_102da090();
    lVar1 = (ulonglong)(iVar3 + 1U) * 2;
    uVar4 = FUN_10001090(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    iVar3 = FUN_102db370(*(undefined4 *)(iVar2 + 4),uVar4,(iVar3 + 1U) * 2);
    if (iVar3 < 0) {
      FUN_10046ec0();
      return param_2;
    }
    FUN_102dee80(param_1,uVar4);
    FUN_10046ec0();
switchD_102df8c5_caseD_5:
    return *(undefined4 *)(iVar2 + 8);
  case 2:
  case 4:
    FUN_1022a600(local_80,&DAT_103eb748,*(undefined4 *)(iVar2 + 0xc));
    FUN_102dee80(param_1,local_80);
    return *(undefined4 *)(iVar2 + 8);
  case 3:
    FUN_1022a600(local_80,&DAT_10480488,(double)*(float *)(iVar2 + 0xc));
    FUN_102dee80(param_1,local_80);
    return *(undefined4 *)(iVar2 + 8);
  case 5:
    goto switchD_102df8c5_caseD_5;
  default:
    return param_2;
  case 7:
    FUN_1022a600(local_80,L"%lld",**(undefined4 **)(iVar2 + 4),(*(undefined4 **)(iVar2 + 4))[1]);
    FUN_102dee80(param_1,local_80);
    return *(undefined4 *)(iVar2 + 8);
  }
}



void __thiscall FUN_102dfa40(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_2[3];
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = iVar4 * 4;
      iVar3 = param_1;
      while ((iVar3 != 0 && (*(int *)(iVar3 + 0x14) != 0))) {
        iVar3 = *(int *)(iVar3 + 0x14);
      }
      iVar4 = iVar4 + 1;
      *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(*param_2 + iVar1);
    } while (iVar4 < iVar2);
  }
  return;
}



void __thiscall FUN_102dfa80(undefined4 *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  longlong *plVar7;
  float10 fVar8;
  longlong lVar9;
  char local_27;
  char local_26;
  char local_25;
  char *local_24;
  char *local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  int local_c;
  char *local_8;
  char *local_4;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = *param_1;
  }
  if (DAT_1052006c < 0x40) {
    *(undefined4 *)(&DAT_1051ff68 + DAT_1052006c * 4) = uVar6;
  }
  iVar3 = DAT_1052006c + 1;
  if (DAT_10520070 <= DAT_1052006c) {
    DAT_10520070 = DAT_1052006c;
  }
  local_1c = param_1;
  if (100 < DAT_1052006c) {
    DAT_1052006c = iVar3;
    FUN_102dda40("RecursiveLoadFromBuffer:  recursion overflow");
    DAT_1052006c = DAT_1052006c + -1;
    return;
  }
  if (iVar3 < 0x40) {
    DAT_1052006c = iVar3;
    *(undefined4 *)(&DAT_1051ff68 + iVar3 * 4) = 0xffffffff;
    iVar3 = DAT_1052006c;
  }
  DAT_1052006c = iVar3 + 1;
  if (DAT_10520070 <= iVar3) {
    DAT_10520070 = iVar3;
  }
  local_25 = '\x01';
  local_18 = iVar3;
  pcVar4 = (char *)FUN_102ddbf0(param_3,&local_26,&local_27);
  if (pcVar4 == (char *)0x0) {
LAB_102dfe5f:
    pcVar4 = "RecursiveLoadFromBuffer:  got EOF instead of keyname";
  }
  else {
    while (*pcVar4 != '\0') {
      if ((*pcVar4 == '}') && (local_26 == '\0')) goto LAB_102dfe8a;
      puVar5 = (undefined4 *)FUN_102df6b0(pcVar4);
      local_10 = puVar5;
      if (puVar5 == (undefined4 *)0x0) {
LAB_102dfe6d:
        pcVar4 = "RecursiveLoadFromBuffer:  got NULL key";
        goto LAB_102dfe80;
      }
      if (iVar3 < 0x40) {
        *(undefined4 *)(&DAT_1051ff68 + iVar3 * 4) = *puVar5;
      }
      local_20 = (char *)FUN_102ddbf0(param_3,&local_26,&local_27);
      if (local_27 != '\0') {
        if (local_20 == (char *)0x0) goto LAB_102dfe6d;
        local_25 = FUN_102de060();
        local_20 = (char *)FUN_102ddbf0(param_3,&local_26,&local_27);
      }
      pcVar4 = local_20;
      if (local_20 == (char *)0x0) goto LAB_102dfe6d;
      if ((*local_20 == '}') && (local_26 == '\0')) {
        pcVar4 = "RecursiveLoadFromBuffer:  got } in key";
        goto LAB_102dfe80;
      }
      if ((*local_20 == '{') && (local_26 == '\0')) {
        if (local_18 < 0x40) {
          *(undefined4 *)(&DAT_1051ff68 + local_18 * 4) = 0xffffffff;
        }
        FUN_102dfa80(param_2,param_3);
      }
      else {
        if (local_27 != '\0') {
          pcVar4 = "RecursiveLoadFromBuffer:  got conditional between key and value";
          goto LAB_102dfe80;
        }
        if (puVar5[1] != 0) {
          FUN_10046ec0(puVar5[1]);
          puVar5[1] = 0;
        }
        iVar3 = FUN_102da090(pcVar4);
        local_c = iVar3;
        local_14 = _strtol(pcVar4,&local_4,10);
        fVar8 = (float10)FUN_10367e8b(pcVar4,&local_8);
        if (*pcVar4 == '\0') {
LAB_102dfc6a:
          *(undefined1 *)(puVar5 + 4) = 1;
        }
        else if (((iVar3 == 0x12) && (*pcVar4 == '0')) && (pcVar4[1] == 'x')) {
          lVar9 = 0;
          local_24 = pcVar4 + 3;
          local_14 = 4;
          do {
            cVar1 = local_24[-1];
            if (cVar1 < 'a') {
              if ('@' < cVar1) {
                cVar1 = cVar1 + -7;
              }
            }
            else {
              cVar1 = cVar1 + -0x27;
            }
            lVar9 = __allmul(lVar9,0x10,0);
            cVar2 = *local_24;
            if (cVar2 < 'a') {
              if ('@' < cVar2) {
                cVar2 = cVar2 + -7;
              }
            }
            else {
              cVar2 = cVar2 + -0x27;
            }
            lVar9 = __allmul(lVar9 + (cVar1 + -0x30),0x10,0);
            cVar1 = local_24[1];
            if (cVar1 < 'a') {
              if ('@' < cVar1) {
                cVar1 = cVar1 + -7;
              }
            }
            else {
              cVar1 = cVar1 + -0x27;
            }
            lVar9 = __allmul(lVar9 + (cVar2 + -0x30),0x10,0);
            cVar2 = local_24[2];
            if (cVar2 < 'a') {
              if ('@' < cVar2) {
                cVar2 = cVar2 + -7;
              }
            }
            else {
              cVar2 = cVar2 + -0x27;
            }
            lVar9 = __allmul(lVar9 + (cVar1 + -0x30),0x10,0);
            lVar9 = lVar9 + (cVar2 + -0x30);
            local_24 = local_24 + 4;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
          plVar7 = (longlong *)FUN_10001090(8);
          local_10[1] = plVar7;
          *plVar7 = lVar9;
          *(undefined1 *)(local_10 + 4) = 7;
          pcVar4 = local_20;
          iVar3 = local_c;
          puVar5 = local_10;
        }
        else if ((local_4 < local_8) && (local_8 == pcVar4 + iVar3)) {
          puVar5[3] = (float)fVar8;
          *(undefined1 *)(puVar5 + 4) = 3;
        }
        else {
          if (local_4 != pcVar4 + iVar3) goto LAB_102dfc6a;
          puVar5[3] = local_14;
          *(undefined1 *)(puVar5 + 4) = 2;
        }
        if (*(char *)(puVar5 + 4) == '\x01') {
          uVar6 = FUN_10001090(iVar3 + 1);
          puVar5[1] = uVar6;
          FUN_102daf70(uVar6,pcVar4,iVar3 + 1);
        }
        uVar6 = *(undefined4 *)(param_3 + 0xc);
        FUN_102ddbf0(param_3,&local_26,&local_27);
        if (local_27 == '\0') {
          FUN_102e2b10(0,uVar6);
        }
        else {
          local_25 = FUN_102de060();
        }
      }
      if (local_25 == '\0') {
        FUN_102dddf0(puVar5);
        FUN_102df1f0();
      }
      local_25 = '\x01';
      pcVar4 = (char *)FUN_102ddbf0(param_3,&local_26,&local_27);
      if (pcVar4 == (char *)0x0) goto LAB_102dfe5f;
      iVar3 = local_18;
    }
    pcVar4 = "RecursiveLoadFromBuffer:  got empty keyname";
  }
LAB_102dfe80:
  FUN_102dda40(pcVar4);
LAB_102dfe8a:
  DAT_1052006c = DAT_1052006c + -2;
  return;
}



void __fastcall FUN_102dfea0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *_Str;
  long lVar3;
  int iVar4;
  undefined1 local_c [12];
  
  iVar4 = 1;
  for (puVar1 = *(undefined4 **)(param_1 + 0x18); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[5]) {
    piVar2 = (int *)KeyValuesSystem();
    _Str = (char *)(**(code **)(*piVar2 + 0x10))(*puVar1);
    lVar3 = _atol(_Str);
    if (iVar4 <= lVar3) {
      iVar4 = lVar3 + 1;
    }
  }
  FUN_102db0e0(local_c,0xc,&DAT_103c6ab4,iVar4);
  FUN_102df6b0(local_c);
  return;
}



void FUN_102dff10(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return;
}



undefined1 __fastcall FUN_102dff30(int *param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uStack_4;
  
  if ((*(byte *)((int)param_1 + 0x15) & 1) != 0) {
    uStack_4 = (int *)((uint)param_1 & 0xffffff);
    FUN_102e3d70(param_1,&DAT_104805b4,(int)&uStack_4 + 3);
    return uStack_4._3_1_;
  }
  uStack_4 = param_1;
  cVar2 = FUN_102e2a00(1);
  if (cVar2 == '\0') {
    return 0;
  }
  uVar1 = *(undefined1 *)((param_1[3] - param_1[8]) + *param_1);
  param_1[3] = param_1[3] + 1;
  return uVar1;
}



undefined1 __thiscall FUN_102dff80(undefined4 param_1,int *param_2,undefined *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char unaff_BL;
  undefined1 unaff_SI;
  uint auStack_70 [3];
  undefined1 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_c [12];
  
  iVar3 = (**(code **)(*param_2 + 8))();
  if (iVar3 == 0) {
    return 0;
  }
  PTR_s_unknown_1051ff50 = param_3;
  uStack_5c = 0x102dffc8;
  iStack_58 = iVar3;
  iVar4 = (**(code **)(*param_2 + 0x1c))();
  uStack_5c = 0;
  uStack_60 = 0;
  piVar1 = param_2 + -1;
  puStack_64 = auStack_c;
  uVar5 = iVar4 + 2;
  auStack_70[1] = 0x102dffe9;
  auStack_70[2] = iVar3;
  cVar2 = (**(code **)(*piVar1 + 0x150))();
  if (cVar2 != '\0') {
    uVar5 = iStack_1c + -1 + uVar5 & ~(iStack_1c - 1U);
  }
  auStack_70[1] = 0;
  auStack_70[0] = uVar5;
  iVar4 = (**(code **)(*piVar1 + 0x154))(iVar3);
  iVar6 = (**(code **)(*piVar1 + 0x118))(iVar4,uStack_20,puStack_64);
  (**(code **)(*param_2 + 0xc))(iVar3);
  if (unaff_BL != '\0') {
    *(undefined1 *)(iVar4 + iVar3) = 0;
    *(undefined1 *)(iVar4 + 1 + iVar3) = 0;
    FUN_102e3400(0,0,0);
    uVar7 = FUN_102da090(iVar4);
    FUN_102e3500(iVar4,param_1,uVar7,9);
    FUN_102e0200(iVar6 != 0,auStack_70,param_2,0);
    if ((-1 < (int)auStack_70[2]) && (auStack_70[0] != 0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(auStack_70[0]);
    }
  }
  (**(code **)(*piVar1 + 0x158))(iVar4);
  return unaff_SI;
}



void __thiscall
FUN_102e00e0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_204 [2];
  undefined1 uStack_202;
  char acStack_201 [513];
  
  if (param_4 != 0) {
    FUN_102db010(acStack_201 + 1,param_2,0x200);
    for (iVar2 = FUN_102da090(acStack_201 + 1);
        ((0 < iVar2 && (acStack_201[iVar2] != '\\')) && (acStack_201[iVar2] != '/'));
        iVar2 = iVar2 + -1) {
      acStack_201[iVar2] = '\0';
    }
    FUN_102da8e0(acStack_201 + 1,param_3,0x200,0xffffffff);
    piVar3 = (int *)KeyValuesSystem();
    iVar2 = (**(code **)(*piVar3 + 4))(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_102de100(auStack_204);
    }
    *(bool *)(iVar2 + 0x11) = *(char *)(param_1 + 0x11) != '\0';
    cVar1 = FUN_102dff80(param_4,auStack_204,param_4);
    if (cVar1 != '\0') {
      FUN_10231af0(*(undefined4 *)(param_5 + 0xc),auStack_204 + -4);
      return;
    }
    DevMsg("KeyValues::ParseIncludedKeys: Couldn\'t load included keyvalue file %s\n",auStack_204);
    FUN_102ddb20();
    piVar3 = (int *)KeyValuesSystem();
    (**(code **)(*piVar3 + 8))(iVar2);
  }
  return;
}



undefined4 __thiscall
FUN_102e0200(undefined4 *param_1,undefined *param_2,int param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  DWORD DVar2;
  DWORD DVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  char local_2f;
  char local_2e;
  char local_2d;
  undefined4 *local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  int local_4;
  
  DVar2 = GetCurrentThreadId();
  if (DVar2 != DAT_105c6634) {
    DVar3 = 0;
    LOCK();
    if (DAT_105c6634 == 0) {
      DAT_105c6634 = DVar2;
    }
    else {
      DVar3 = DAT_105c6634;
    }
    UNLOCK();
    if (DVar3 != 0) {
      CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_105c6634,DVar2,0);
      goto LAB_102e0247;
    }
  }
  DAT_105c6638 = DAT_105c6638 + 1;
LAB_102e0247:
  local_2c = (undefined4 *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  PTR_DAT_10520068 = param_2;
  DAT_10520070 = 0;
  puVar6 = param_1;
  do {
    local_2d = '\x01';
    pcVar4 = (char *)FUN_102ddbf0(param_3,&local_2f,&local_2e);
    if (((*(char *)(param_3 + 0x14) != '\0') || (pcVar4 == (char *)0x0)) ||
       ((local_2f == '\0' && (*pcVar4 == '\0')))) break;
    iVar5 = FUN_102da170(pcVar4,"#include");
    puVar10 = puVar6;
    if (iVar5 == 0) {
      pcVar4 = (char *)FUN_102ddbf0(param_3,&local_2f,&local_2e);
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
        FUN_102dda40("#include is NULL ");
      }
      else {
        FUN_102e00e0(param_2,pcVar4,param_4,param_5,&local_28);
      }
    }
    else {
      iVar5 = FUN_102da170(pcVar4,"#base");
      if (iVar5 == 0) {
        pcVar4 = (char *)FUN_102ddbf0(param_3,&local_2f,&local_2e);
        if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
          FUN_102dda40("#base is NULL ");
        }
        else {
          FUN_102e00e0(param_2,pcVar4,param_4,param_5,&local_14);
        }
      }
      else {
        piVar8 = (int *)KeyValuesSystem();
        if (puVar6 == (undefined4 *)0x0) {
          iVar5 = (**(code **)(*piVar8 + 4))(0x24);
          if (iVar5 == 0) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            puVar6 = (undefined4 *)FUN_102de100(pcVar4);
          }
          *(bool *)((int)puVar6 + 0x11) = *(char *)((int)param_1 + 0x11) != '\0';
          if (local_2c != (undefined4 *)0x0) {
            local_2c[5] = puVar6;
          }
        }
        else {
          uVar7 = (**(code **)(*piVar8 + 0xc))(pcVar4,1);
          *puVar6 = uVar7;
        }
        pcVar4 = (char *)FUN_102ddbf0(param_3,&local_2f,&local_2e);
        if (local_2e != '\0') {
          local_2d = FUN_102de060();
          pcVar4 = (char *)FUN_102ddbf0(param_3,&local_2f,&local_2e);
        }
        if (((pcVar4 == (char *)0x0) || (*pcVar4 != '{')) || (local_2f != '\0')) {
          FUN_102dda40("LoadFromBuffer: missing {");
        }
        else {
          FUN_102dfa80(param_2,param_3);
        }
        if (local_2d == '\0') {
          if (local_2c != (undefined4 *)0x0) {
            local_2c[5] = 0;
          }
          iVar5 = puVar6[6];
          if (iVar5 != 0) {
            FUN_102ddb20();
            piVar8 = (int *)KeyValuesSystem();
            (**(code **)(*piVar8 + 8))(iVar5);
          }
          puVar6[6] = 0;
          *(undefined1 *)(puVar6 + 4) = 0;
          puVar10 = puVar6;
        }
        else {
          puVar10 = (undefined4 *)0x0;
          local_2c = puVar6;
        }
      }
    }
    puVar6 = puVar10;
  } while (*(char *)(param_3 + 0x14) == '\0');
  FUN_102dfa40(&local_28);
  iVar11 = local_14;
  iVar1 = local_8;
  iVar5 = local_1c;
  while (iVar5 = iVar5 + -1, local_14 = iVar11, local_8 = iVar1, 0 < iVar5) {
    iVar9 = *(int *)(local_28 + iVar5 * 4);
    if (iVar9 != 0) {
      FUN_102ddb20();
      piVar8 = (int *)KeyValuesSystem();
      (**(code **)(*piVar8 + 8))(iVar9);
      iVar11 = local_14;
      iVar1 = local_8;
    }
  }
  iVar9 = 0;
  iVar5 = local_c;
  if (0 < iVar1) {
    do {
      FUN_102df210(*(undefined4 *)(iVar11 + iVar9 * 4));
      iVar9 = iVar9 + 1;
      iVar5 = local_c;
    } while (iVar9 < iVar1);
  }
  while (iVar1 = iVar1 + -1, local_c = iVar5, -1 < iVar1) {
    iVar9 = *(int *)(iVar11 + iVar1 * 4);
    if (iVar9 != 0) {
      FUN_102ddb20();
      piVar8 = (int *)KeyValuesSystem();
      (**(code **)(*piVar8 + 8))(iVar9);
      iVar5 = local_c;
    }
  }
  PTR_DAT_10520068 = &DAT_103b65cf;
  DAT_10520070 = 0;
  local_8 = 0;
  if (-1 < iVar5) {
    if (iVar11 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar11);
      iVar11 = 0;
      local_14 = 0;
    }
    local_10 = 0;
  }
  local_4 = iVar11;
  if (-1 < iVar5) {
    if (iVar11 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar11);
      local_14 = 0;
    }
    local_10 = 0;
  }
  iVar5 = local_20;
  local_1c = 0;
  if (-1 < local_20) {
    if (local_28 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_28);
      local_28 = 0;
    }
    local_24 = 0;
  }
  if ((-1 < iVar5) && (local_28 != 0)) {
    local_18 = local_28;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_28);
  }
  DAT_105c6638 = DAT_105c6638 + -1;
  if (DAT_105c6638 == 0) {
    LOCK();
    DAT_105c6634 = 0;
    UNLOCK();
  }
  return 1;
}



undefined1 FUN_102e0610(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_30 [2];
  int local_28;
  
  if (param_2 == (char *)0x0) {
    return 1;
  }
  iVar2 = FUN_102da090(param_2);
  FUN_102e3480(param_2,iVar2,9);
  if (((2 < iVar2) && (*param_2 == -1)) && (param_2[1] == -2)) {
    uVar3 = FUN_102db3d0(param_2 + 2,0,0);
    uVar4 = FUN_10001090(uVar3);
    FUN_102db3d0(param_2 + 2,uVar4,uVar3);
    FUN_102e35a0(uVar4,uVar3,uVar3,9);
  }
  uVar1 = FUN_102e0200(param_1,local_30,param_3,param_4);
  if ((-1 < local_28) && (local_30[0] != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_30[0]);
  }
  return uVar1;
}



int __fastcall FUN_102e06d0(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0xc) + -1;
}



undefined1 * __fastcall FUN_102e06e0(undefined4 *param_1)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_103b65cf;
  if (param_1[3] != 0) {
    puVar1 = (undefined1 *)*param_1;
  }
  return puVar1;
}



void __thiscall FUN_102e06f0(int param_1,int param_2)

{
  *(int *)(param_1 + 0xc) = param_2;
  if (*(int *)(param_1 + 4) < param_2) {
    FUN_10026350(param_2 - *(int *)(param_1 + 4));
    if (*(int *)(param_1 + 4) < param_2) {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 4);
    }
  }
  return;
}



void __thiscall FUN_102e0720(undefined4 *param_1,void *param_2,int param_3)

{
  size_t _Size;
  void *_Dst;
  
  if (param_2 == (void *)0x0) {
    param_3 = 0;
  }
  param_1[3] = param_3;
  if ((int)param_1[1] < param_3) {
    FUN_10026350(param_3 - param_1[1]);
    if ((int)param_1[1] < param_3) {
      param_1[3] = param_1[1];
    }
  }
  _Size = param_1[3];
  if (_Size != 0) {
    _Dst = (void *)*param_1;
    if ((_Dst < (void *)((int)param_2 + param_3)) && (param_2 < (void *)((int)_Dst + _Size))) {
      _memmove(_Dst,param_2,_Size);
      return;
    }
    _memcpy(_Dst,param_2,_Size);
  }
  return;
}



void FUN_102e0790(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_102e0720(0,0);
    return;
  }
  iVar1 = FUN_102da090(param_1);
  FUN_102e0720(param_1,iVar1 + 1);
  return;
}



void __thiscall FUN_102e07d0(int param_1,int param_2)

{
  if (param_2 < 1) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 0xc) = param_2;
  if (*(int *)(param_1 + 4) < param_2) {
    FUN_10026350(param_2 - *(int *)(param_1 + 4));
    if (*(int *)(param_1 + 4) < param_2) {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 4);
    }
  }
  return;
}



undefined4 __fastcall FUN_102e0810(undefined4 *param_1)

{
  if (param_1[3] == 0) {
    param_1[3] = 1;
    if ((int)param_1[1] < 1) {
      FUN_10026350(1 - param_1[1]);
      if ((int)param_1[1] < 1) {
        param_1[3] = param_1[1];
      }
    }
    *(undefined1 *)*param_1 = 0;
  }
  return *param_1;
}



undefined4 __thiscall FUN_102e0850(undefined4 param_1,undefined4 *param_2)

{
  FUN_102e0720(*param_2,param_2[3]);
  return param_1;
}



undefined4 __thiscall FUN_102e0870(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_102e0720(0,0);
    return param_1;
  }
  iVar1 = FUN_102da090(param_2);
  FUN_102e0720(param_2,iVar1 + 1);
  return param_1;
}



int * __thiscall FUN_102e08b0(int *param_1,void *param_2)

{
  size_t _Size;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[3] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1[3] + -1;
  }
  _Size = FUN_102da090(param_2);
  if ((int)(_Size + iVar2) < 1) {
    iVar3 = 0;
  }
  else {
    iVar3 = _Size + iVar2 + 1;
  }
  iVar1 = param_1[1];
  param_1[3] = iVar3;
  if (iVar1 < iVar3) {
    FUN_10026350(iVar3 - iVar1);
    iVar1 = param_1[1];
    if (iVar1 < iVar3) {
      param_1[3] = iVar1;
    }
  }
  iVar3 = param_1[3];
  if (iVar3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar3 + -1;
  }
  if (iVar4 - iVar2 < (int)_Size) {
    _Size = iVar4 - iVar2;
  }
  if (iVar3 == 0) {
    param_1[3] = 1;
    if (iVar1 < 1) {
      FUN_10026350(1 - iVar1);
      if (param_1[1] < 1) {
        param_1[3] = param_1[1];
      }
    }
    *(undefined1 *)*param_1 = 0;
  }
  _memcpy((void *)(*param_1 + iVar2),param_2,_Size);
  *(undefined1 *)(iVar4 + *param_1) = 0;
  return param_1;
}



undefined4 * __thiscall FUN_102e0970(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[1] = param_3;
  param_1[2] = param_2;
  if (param_3 != 0) {
    uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_3);
    *param_1 = uVar1;
  }
  param_1[3] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_102e09b0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_102e0720(*param_2,param_2[3]);
  return param_1;
}



undefined4 * __thiscall FUN_102e09e0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 != 0) {
    iVar1 = FUN_102da090(param_2);
    iVar1 = iVar1 + 1;
  }
  FUN_102e0720(param_2,iVar1);
  return param_1;
}



undefined4 * __thiscall FUN_102e0a20(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2[3] == 0) {
    puVar2 = &DAT_103b65cf;
  }
  else {
    puVar2 = (undefined1 *)*param_2;
    if (puVar2 == (undefined1 *)0x0) goto LAB_102e0a53;
  }
  iVar1 = FUN_102da090(puVar2);
  iVar1 = iVar1 + 1;
LAB_102e0a53:
  FUN_102e0720(puVar2,iVar1);
  return param_1;
}



void __fastcall FUN_102e0a70(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



uint __fastcall FUN_102e0a80(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  bVar2 = *param_1;
  while (bVar2 != 0) {
    uVar3 = *(uint *)(&DAT_10520078 + (bVar2 ^ uVar4) * 4);
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    if (*pbVar1 == 0) break;
    uVar4 = *(uint *)(&DAT_10520078 + (*pbVar1 ^ uVar3) * 4);
    bVar2 = *param_1;
  }
  return uVar3 << 8 | uVar4;
}



uint __fastcall FUN_102e0ac0(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  uVar1 = _toupper((uint)*param_1);
  if (uVar1 != 0) {
    do {
      uVar3 = *(uint *)(&DAT_10520078 + (uVar1 ^ uVar2) * 4);
      uVar1 = _toupper((uint)param_1[1]);
      param_1 = param_1 + 2;
      if (uVar1 == 0) break;
      uVar2 = *(uint *)(&DAT_10520078 + (uVar1 ^ uVar3) * 4);
      uVar1 = _toupper((uint)*param_1);
    } while (uVar1 != 0);
  }
  return uVar3 << 8 | uVar2;
}



uint __fastcall FUN_102e0b30(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 >> 8 & 0xff;
  return *(uint *)(&DAT_10520078 +
                  (*(uint *)(&DAT_10520078 +
                            (param_1 >> 0x10 & 0xff ^
                            *(uint *)(&DAT_10520078 +
                                     (param_1 >> 0x18 ^ *(uint *)(&DAT_10520078 + uVar1 * 4)) * 4))
                            * 4) ^ uVar1) * 4) << 8 |
         *(uint *)(&DAT_10520078 +
                  (param_1 & 0xff ^
                  *(uint *)(&DAT_10520078 +
                           (*(uint *)(&DAT_10520078 +
                                     (param_1 >> 0x10 & 0xff ^
                                     *(uint *)(&DAT_10520078 +
                                              (param_1 >> 0x18 ^
                                              *(uint *)(&DAT_10520078 + uVar1 * 4)) * 4)) * 4) ^
                           uVar1) * 4)) * 4);
}



uint __fastcall FUN_102e0b80(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = uVar1 >> 8 & 0xff;
  return *(uint *)(&DAT_10520078 +
                  (*(uint *)(&DAT_10520078 +
                            (uVar1 >> 0x10 & 0xff ^
                            *(uint *)(&DAT_10520078 +
                                     (uVar1 >> 0x18 ^ *(uint *)(&DAT_10520078 + uVar2 * 4)) * 4)) *
                            4) ^ uVar2) * 4) << 8 |
         *(uint *)(&DAT_10520078 +
                  (uVar1 & 0xff ^
                  *(uint *)(&DAT_10520078 +
                           (*(uint *)(&DAT_10520078 +
                                     (uVar1 >> 0x10 & 0xff ^
                                     *(uint *)(&DAT_10520078 +
                                              (uVar1 >> 0x18 ^ *(uint *)(&DAT_10520078 + uVar2 * 4))
                                              * 4)) * 4) ^ uVar2) * 4)) * 4);
}



ushort __fastcall FUN_102e0bd0(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  ushort local_2;
  
  uVar2 = *(ushort *)(param_1 + 0x14);
  if (uVar2 != 0xffff) {
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)uVar2 * 0xc)
    ;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 4);
    return uVar2;
  }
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
    FUN_101860a0(1);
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
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return uVar2;
}



undefined2 * __thiscall FUN_102e0cf0(int param_1,ushort param_2)

{
  if ((DAT_105c6b00 & 1) == 0) {
    DAT_105c6b00 = DAT_105c6b00 | 1;
    DAT_105c6af8 = 0xffff;
    DAT_105c6afa = 0xffff;
    DAT_105c6afc = 0xffff;
    DAT_105c6afe = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105c6af8;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
}



bool __thiscall FUN_102e0d50(int param_1,ushort *param_2,ushort *param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte *pbVar4;
  int iVar5;
  ushort *puVar6;
  bool bVar7;
  
  if ((*param_2 == 0xffff) && (param_2[1] == 0xffff)) {
    pbVar4 = *(byte **)(param_1 + 0x20);
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar2 = FUN_102e0a80();
    }
    else {
      uVar2 = FUN_102e0ac0();
    }
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 0x24) + (uint)*param_2 * 4);
    uVar2 = *(ushort *)(iVar5 + 8 + (uint)param_2[1]);
    pbVar4 = (byte *)(iVar5 + (uint)param_2[1] + 10);
  }
  if ((*param_3 == 0xffff) && (param_3[1] == 0xffff)) {
    puVar6 = *(ushort **)(param_1 + 0x20);
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar3 = FUN_102e0a80();
    }
    else {
      uVar3 = FUN_102e0ac0();
    }
  }
  else {
    puVar6 = (ushort *)
             (*(int *)(*(int *)(param_1 + 0x24) + (uint)*param_3 * 4) + 8 + (uint)param_3[1]);
    uVar3 = *puVar6;
    puVar6 = puVar6 + 1;
  }
  if (uVar2 != uVar3) {
    return uVar2 < uVar3;
  }
  if (pbVar4 == (byte *)0x0) {
    if (puVar6 == (ushort *)0x0) {
      return false;
    }
    return true;
  }
  if (puVar6 == (ushort *)0x0) {
    return true;
  }
  if (*(char *)(param_1 + 0x1c) != '\0') {
    iVar5 = FUN_102da170(pbVar4,puVar6);
    return iVar5 < 0;
  }
  while( true ) {
    bVar1 = *pbVar4;
    bVar7 = bVar1 < (byte)*puVar6;
    if (bVar1 != (byte)*puVar6) break;
    if (bVar1 == 0) {
      return false;
    }
    bVar1 = pbVar4[1];
    bVar7 = bVar1 < *(byte *)((int)puVar6 + 1);
    if (bVar1 != *(byte *)((int)puVar6 + 1)) break;
    pbVar4 = pbVar4 + 2;
    puVar6 = puVar6 + 1;
    if (bVar1 == 0) {
      return false;
    }
  }
  return (int)((1 - (uint)bVar7) - (uint)(bVar7 != 0)) < 0;
}



int __thiscall FUN_102e0e90(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    piVar2 = *(int **)(param_1 + 0x24);
    do {
      if (param_2 <= *(int *)*piVar2 - ((int *)*piVar2)[1]) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x30));
  }
  return -1;
}



ushort * __thiscall FUN_102e0ed0(int param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  ushort *puVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  *param_3 = 0xffff;
  *param_4 = 0;
  puVar4 = param_3;
  while (uVar1 != 0xffff) {
    *param_3 = uVar1;
    iVar2 = (uint)uVar1 * 0xc;
    cVar3 = FUN_102e0d50(param_2,iVar2 + 8 + *(int *)(param_1 + 4));
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_105c6b00 & 1) == 0) {
        DAT_105c6b00 = DAT_105c6b00 | 1;
        DAT_105c6af8 = 0xffff;
        DAT_105c6afa = 0xffff;
        DAT_105c6afc = 0xffff;
        DAT_105c6afe = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105c6af8;
      }
      else {
        puVar4 = (ushort *)(*(int *)(param_1 + 4) + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105c6b00 & 1) == 0) {
        DAT_105c6b00 = DAT_105c6b00 | 1;
        DAT_105c6af8 = 0xffff;
        DAT_105c6afa = 0xffff;
        DAT_105c6afc = 0xffff;
        DAT_105c6afe = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105c6af8;
        uVar1 = DAT_105c6af8;
      }
      else {
        puVar4 = (ushort *)(*(int *)(param_1 + 4) + iVar2);
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + iVar2);
      }
    }
  }
  return puVar4;
}



void __thiscall FUN_102e0fe0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_102e0cf0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_102e0cf0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_102e0cf0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_102e0cf0(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0xc) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_102e0cf0(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_102e0cf0(param_2);
    psVar4 = (short *)FUN_102e0cf0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_102e0cf0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
    else {
      iVar6 = FUN_102e0cf0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_102e10e0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_102e0cf0(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_102e0cf0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_102e0cf0(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_102e0cf0(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0xc) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_102e0cf0(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_102e0cf0(param_2);
    iVar4 = FUN_102e0cf0(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_102e0cf0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
    else {
      iVar4 = FUN_102e0cf0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0xc) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



undefined1 * __thiscall FUN_102e11e0(int param_1,ushort param_2)

{
  ushort *puVar1;
  
  if (param_2 == 0xffff) {
    return &DAT_103b65cf;
  }
  puVar1 = (ushort *)(*(int *)(param_1 + 4) + 8 + (uint)param_2 * 0xc);
  return (undefined1 *)
         (*(int *)(*(int *)(param_1 + 0x24) + (uint)*puVar1 * 4) + 10 + (uint)puVar1[1]);
}



int __thiscall FUN_102e1220(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(int *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  if (param_3 != 0) {
    uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_3 * 0xc);
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  *(undefined2 *)(param_1 + 0x10) = 0xffff;
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0xffff;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return param_1;
}



ushort __thiscall FUN_102e1280(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined2 *puVar3;
  ushort uVar4;
  
  uVar4 = *(ushort *)(param_1 + 0x10);
  if (uVar4 == 0xffff) {
    return 0xffff;
  }
  do {
    iVar1 = (uint)uVar4 * 0xc;
    cVar2 = FUN_102e0d50(param_2,*(int *)(param_1 + 4) + 8 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = FUN_102e0d50(*(int *)(param_1 + 4) + 8 + iVar1,param_2);
      if (cVar2 == '\0') {
        return uVar4;
      }
      if ((DAT_105c6b00 & 1) == 0) {
        DAT_105c6b00 = DAT_105c6b00 | 1;
        DAT_105c6af8 = 0xffff;
        DAT_105c6afa = 0xffff;
        DAT_105c6afc = 0xffff;
        DAT_105c6afe = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_105c6af8;
      }
      else {
        puVar3 = (undefined2 *)(*(int *)(param_1 + 4) + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_105c6b00 & 1) == 0) {
        DAT_105c6b00 = DAT_105c6b00 | 1;
        DAT_105c6af8 = 0xffff;
        DAT_105c6afa = 0xffff;
        DAT_105c6afc = 0xffff;
        DAT_105c6afe = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_105c6af8;
      }
      else {
        uVar4 = *(ushort *)(*(int *)(param_1 + 4) + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_102e1390(int param_1)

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
         (puVar4 = (ushort *)FUN_102e0cf0(uVar3), *puVar4 != uVar3)) {
        iVar2 = (uint)uVar3 * 0xc;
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



void __thiscall FUN_102e1460(int param_1,ushort param_2)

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
      if ((DAT_105c6b00 & 1) == 0) {
        DAT_105c6b00 = DAT_105c6b00 | 1;
        DAT_105c6af8 = 0xffff;
        DAT_105c6afa = 0xffff;
        DAT_105c6afc = 0xffff;
        DAT_105c6afe = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_105c6af8;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      if ((DAT_105c6b00 & 1) == 0) {
        DAT_105c6b00 = DAT_105c6b00 | 1;
        DAT_105c6af8 = 0xffff;
        DAT_105c6afa = 0xffff;
        DAT_105c6afc = 0xffff;
        DAT_105c6afe = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_105c6af8;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_105c6b00 & 1) == 0) {
        DAT_105c6b00 = DAT_105c6b00 | 1;
        DAT_105c6af8 = 0xffff;
        DAT_105c6afa = 0xffff;
        DAT_105c6afc = 0xffff;
        DAT_105c6afe = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_105c6af8;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_105c6b00 & 1) == 0) {
        DAT_105c6b00 = DAT_105c6b00 | 1;
        DAT_105c6af8 = 0xffff;
        DAT_105c6afa = 0xffff;
        DAT_105c6afc = 0xffff;
        DAT_105c6afe = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105c6af8;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_105c6b00 & 1) == 0) {
        DAT_105c6b00 = DAT_105c6b00 | 1;
        DAT_105c6af8 = 0xffff;
        DAT_105c6afa = 0xffff;
        DAT_105c6afc = 0xffff;
        DAT_105c6afe = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105c6af8;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if ((DAT_105c6b00 & 1) == 0) {
        DAT_105c6b00 = DAT_105c6b00 | 1;
        DAT_105c6af8 = 0xffff;
        DAT_105c6afa = 0xffff;
        DAT_105c6afc = 0xffff;
        DAT_105c6afe = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_105c6af8;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_105c6b00 & 1) == 0) {
          DAT_105c6b00 = DAT_105c6b00 | 1;
          DAT_105c6af8 = 0xffff;
          DAT_105c6afa = 0xffff;
          DAT_105c6afc = 0xffff;
          DAT_105c6afe = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105c6af8;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = puVar4[1];
        if ((DAT_105c6b00 & 1) == 0) {
          DAT_105c6b00 = DAT_105c6b00 | 1;
          DAT_105c6af8 = 0xffff;
          DAT_105c6afa = 0xffff;
          DAT_105c6afc = 0xffff;
          DAT_105c6afe = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_105c6af8;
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
          if ((DAT_105c6b00 & 1) == 0) {
            DAT_105c6b00 = DAT_105c6b00 | 1;
            DAT_105c6af8 = 0xffff;
            DAT_105c6afa = 0xffff;
            DAT_105c6afc = 0xffff;
            DAT_105c6afe = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_105c6af8;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_105c6b00 & 1) == 0) {
            DAT_105c6b00 = DAT_105c6b00 | 1;
            DAT_105c6af8 = 0xffff;
            DAT_105c6afa = 0xffff;
            DAT_105c6afc = 0xffff;
            DAT_105c6afe = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_105c6af8;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (puVar4[1] == param_2) {
            FUN_102e0fe0(uVar8);
            iVar5 = FUN_102e0cf0(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_102e0cf0(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_102e10e0(uVar7);
        }
      }
      else {
        if ((DAT_105c6b00 & 1) == 0) {
          DAT_105c6b00 = DAT_105c6b00 | 1;
          DAT_105c6af8 = 0xffff;
          DAT_105c6afa = 0xffff;
          DAT_105c6afc = 0xffff;
          DAT_105c6afe = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_105c6af8;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = *puVar6;
        if ((DAT_105c6b00 & 1) == 0) {
          DAT_105c6b00 = DAT_105c6b00 | 1;
          DAT_105c6af8 = 0xffff;
          DAT_105c6afa = 0xffff;
          DAT_105c6afc = 0xffff;
          DAT_105c6afe = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_105c6af8;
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
          if ((DAT_105c6b00 & 1) == 0) {
            DAT_105c6b00 = DAT_105c6b00 | 1;
            DAT_105c6af8 = 0xffff;
            DAT_105c6afa = 0xffff;
            DAT_105c6afc = 0xffff;
            DAT_105c6afe = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_105c6af8;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_105c6b00 & 1) == 0) {
            DAT_105c6b00 = DAT_105c6b00 | 1;
            DAT_105c6af8 = 0xffff;
            DAT_105c6afa = 0xffff;
            DAT_105c6afc = 0xffff;
            DAT_105c6afe = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_105c6af8;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (*puVar6 == param_2) {
            FUN_102e10e0(uVar8);
            iVar5 = FUN_102e0cf0(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_102e0cf0(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_102e0fe0(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0xc) = 1;
  return;
}



undefined1 * __thiscall FUN_102e19d0(int param_1,ushort param_2)

{
  CThreadSpinRWLock *this;
  ushort uVar1;
  int iVar2;
  
  this = (CThreadSpinRWLock *)(param_1 + 0x38);
  CThreadSpinRWLock::LockForRead(this);
  if (param_2 == 0xffff) {
    CThreadSpinRWLock::UnlockRead(this);
    return &DAT_103b65cf;
  }
  uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc + 10);
  iVar2 = *(int *)(*(int *)(param_1 + 0x24) +
                  (uint)*(ushort *)(*(int *)(param_1 + 4) + 8 + (uint)param_2 * 0xc) * 4);
  CThreadSpinRWLock::UnlockRead(this);
  return (undefined1 *)(iVar2 + 10 + (uint)uVar1);
}



undefined2 * __thiscall FUN_102e1a30(int param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  
  if (param_3 == 0) {
    *param_2 = 0xffff;
    return param_2;
  }
  *(int *)(param_1 + 0x20) = param_3;
  param_3 = 0xffffffff;
  uVar1 = FUN_102e1280(&param_3);
  *param_2 = uVar1;
  return param_2;
}



void __thiscall FUN_102e1a70(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0xc);
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_102e1460(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0xc) = uVar2;
    FUN_102e1460(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0xc) = uVar2;
  FUN_102e1460(param_2);
  return;
}



void __fastcall FUN_102e1ae0(int param_1)

{
  int iVar1;
  
  FUN_102e1390();
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined2 *)(param_1 + 0x16) = 0xffff;
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 0x24) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}



void __fastcall FUN_102e1b60(int param_1)

{
  FUN_102e1390();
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



void FUN_102e1bc0(void)

{
  FUN_102e1ae0();
  FUN_100918b0();
  FUN_102e1b60();
  return;
}



undefined4 __thiscall FUN_102e1be0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_102e0ed0(param_2,&local_4,&param_2);
  uVar3 = FUN_102e0bd0();
  FUN_102e1a70((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



int __thiscall FUN_102e1c40(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  FUN_102e1220(param_2,param_3,&param_4);
  *(undefined1 *)(param_1 + 0x1c) = param_4;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 8;
  return param_1;
}



short * __thiscall FUN_102e1c80(int param_1,short *param_2,char *param_3)

{
  char *pcVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  short sVar5;
  undefined2 uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *local_8;
  char *local_4;
  
  pcVar7 = param_3;
  if (param_3 == (char *)0x0) {
    *param_2 = -1;
    return param_2;
  }
  *(char **)(param_1 + 0x20) = param_3;
  local_8 = (int *)0xffffffff;
  sVar5 = FUN_102e1280(&local_8);
  if (sVar5 == -1) {
    pcVar1 = pcVar7 + 1;
    do {
      cVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    local_4 = pcVar7 + (1 - (int)pcVar1);
    uVar9 = (uint)(pcVar7 + (4 - (int)pcVar1)) & 0xfffffffe;
    iVar8 = FUN_102e0e90(uVar9);
    if (iVar8 == -1) {
      uVar10 = uVar9;
      if ((int)uVar9 < 0x801) {
        uVar10 = 0x800;
      }
      local_8 = (int *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar10);
      *local_8 = uVar10 - 0xc;
      local_8[1] = 0;
      iVar8 = FUN_10231af0(*(undefined4 *)(param_1 + 0x30),&local_8);
    }
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar6 = FUN_102e0a80();
    }
    else {
      uVar6 = FUN_102e0ac0();
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x24) + iVar8 * 4);
    local_8 = (int *)(uint)*(ushort *)(iVar4 + 4);
    puVar2 = (undefined2 *)(iVar4 + 8 + *(int *)(iVar4 + 4));
    *puVar2 = uVar6;
    _memcpy(puVar2 + 1,param_3,(size_t)local_4);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + uVar9;
    param_3 = (char *)CONCAT22(local_8._0_2_,(short)iVar8);
    sVar5 = FUN_102e1be0(&param_3);
  }
  *param_2 = sVar5;
  return param_2;
}



void FUN_102e1db0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_105c6b04 == '\0') {
    iVar1 = FUN_10001090(0x48);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0x20;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      uVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x180);
      *(undefined4 *)(iVar1 + 4) = uVar2;
      *(undefined2 *)(iVar1 + 0x12) = 0;
      *(undefined2 *)(iVar1 + 0x10) = 0xffff;
      *(undefined2 *)(iVar1 + 0x14) = 0xffff;
      *(undefined2 *)(iVar1 + 0x16) = 0xffff;
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 4);
      *(undefined1 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0;
      *(undefined4 *)(iVar1 + 0x28) = 0;
      *(undefined4 *)(iVar1 + 0x2c) = 8;
      *(undefined4 *)(iVar1 + 0x30) = 0;
      *(undefined4 *)(iVar1 + 0x34) = 0;
      CThreadSpinRWLock::CThreadSpinRWLock((CThreadSpinRWLock *)(iVar1 + 0x38));
      DAT_105c6ae8 = iVar1;
      DAT_105c6b04 = '\x01';
      return;
    }
    DAT_105c6ae8 = 0;
    DAT_105c6b04 = '\x01';
  }
  return;
}



undefined2 * __thiscall FUN_102e1e50(undefined2 *param_1,undefined4 param_2)

{
  CThreadSpinRWLock *this;
  
  FUN_102e1db0();
  this = (CThreadSpinRWLock *)(DAT_105c6ae8 + 0x38);
  CThreadSpinRWLock::LockForWrite(this);
  FUN_102e1c80(&param_2,param_2);
  CThreadSpinRWLock::UnlockWrite(this);
  *param_1 = (undefined2)param_2;
  return param_1;
}



void __fastcall FUN_102e1ea0(ushort *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  FUN_102e1db0(uVar1);
  FUN_102e19d0(uVar1);
  return;
}



void __thiscall FUN_102e1ec0(int *param_1,int param_2)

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
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar1 * 10);
    *param_1 = iVar2;
  }
  return;
}



uint __thiscall FUN_102e1f70(int *param_1,char param_2)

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
      FUN_102e1ec0(1);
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
        if (DAT_105c6b0c < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_105c6b0c = DAT_105c6b0c + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_105c6b08 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_105c6b08 = DAT_105c6b08 + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 8 + (uint)uVar2 * 10);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 10;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 8 + *param_1) = uVar2;
    *(ushort *)(iVar6 + 6 + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 8 + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 6 + *param_1) = 0xffff;
  return uVar4;
}



void __thiscall FUN_102e2110(int *param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)param_2;
  if (((int)uVar5 < param_1[1]) && (param_2 <= *(ushort *)((int)param_1 + 0x16))) {
    iVar4 = *param_1;
    iVar1 = iVar4 + uVar5 * 10;
    if (*(ushort *)(iVar4 + 6 + uVar5 * 10) != param_2) {
      uVar2 = *(ushort *)(iVar1 + 8);
      uVar3 = *(ushort *)(iVar1 + 6);
      if (uVar3 == 0xffff) {
        *(ushort *)(param_1 + 3) = uVar2;
      }
      else {
        *(ushort *)(iVar4 + 8 + (uint)uVar3 * 10) = uVar2;
      }
      if (uVar2 != 0xffff) {
        *(ushort *)(*param_1 + 6 + (uint)uVar2 * 10) = uVar3;
        *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
        *(ushort *)(iVar1 + 8) = param_2;
        *(ushort *)(iVar1 + 6) = param_2;
        return;
      }
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      *(ushort *)((int)param_1 + 0xe) = uVar3;
      *(ushort *)(iVar1 + 8) = param_2;
      *(ushort *)(iVar1 + 6) = param_2;
    }
  }
  return;
}



uint __thiscall FUN_102e21b0(int *param_1,ushort param_2,ushort param_3)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)param_3;
  uVar4 = uVar3;
  if ((int)uVar3 < param_1[0xc]) {
    iVar2 = *param_1;
    uVar4 = iVar2 + uVar3 * 0xc;
    if (*(ushort *)(iVar2 + 8 + uVar3 * 0xc) != param_3) {
      if (*(ushort *)(uVar4 + 8) == 0xffff) {
        *(undefined2 *)(param_1[3] + (uint)param_2 * 10) = *(undefined2 *)(uVar4 + 10);
      }
      else {
        *(undefined2 *)(iVar2 + 10 + (uint)*(ushort *)(uVar4 + 8) * 0xc) =
             *(undefined2 *)(uVar4 + 10);
      }
      if (*(ushort *)(uVar4 + 10) == 0xffff) {
        *(undefined2 *)(param_1[3] + 2 + (uint)param_2 * 10) = *(undefined2 *)(uVar4 + 8);
      }
      else {
        *(undefined2 *)(*param_1 + 8 + (uint)*(ushort *)(uVar4 + 10) * 0xc) =
             *(undefined2 *)(uVar4 + 8);
      }
      *(ushort *)(uVar4 + 10) = param_3;
      *(ushort *)(uVar4 + 8) = param_3;
      iVar2 = param_1[3];
      psVar1 = (short *)(iVar2 + 4 + (uint)param_2 * 10);
      *psVar1 = *psVar1 + -1;
      uVar4 = iVar2 + 4 + (uint)param_2 * 10;
      if (param_1[10] != 0) {
        *(undefined2 *)(param_1[10] + uVar3 * 2) = 0xffff;
      }
    }
  }
  return uVar4;
}



int __thiscall FUN_102e2270(int *param_1,uint param_2,ushort param_3,uint param_4)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_102e21b0(param_2,param_4);
  iVar1 = *param_1 + (param_4 & 0xffff) * 0xc;
  *(ushort *)(iVar1 + 10) = param_3;
  uVar4 = (undefined2)param_4;
  if (param_3 == 0xffff) {
    iVar3 = (param_2 & 0xffff) * 10;
    *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(iVar3 + 2 + param_1[3]);
    *(undefined2 *)(iVar3 + 2 + param_1[3]) = uVar4;
  }
  else {
    iVar3 = *param_1 + (uint)param_3 * 0xc;
    *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(iVar3 + 8);
    *(undefined2 *)(iVar3 + 8) = uVar4;
  }
  if (*(ushort *)(iVar1 + 8) == 0xffff) {
    *(undefined2 *)(param_1[3] + (param_2 & 0xffff) * 10) = uVar4;
  }
  else {
    *(undefined2 *)(*param_1 + 10 + (uint)*(ushort *)(iVar1 + 8) * 0xc) = uVar4;
  }
  iVar1 = param_1[3];
  psVar2 = (short *)(iVar1 + 4 + (param_2 & 0xffff) * 10);
  *psVar2 = *psVar2 + 1;
  if (param_1[10] != 0) {
    *(short *)(param_1[10] + (param_4 & 0xffff) * 2) = (short)param_2;
  }
  return iVar1 + 4 + (param_2 & 0xffff) * 10;
}



void __fastcall FUN_102e2320(int *param_1)

{
  int iVar1;
  
  FUN_10137670();
  if (param_1[10] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[10]);
  }
  FUN_100bb4c0();
  if (-1 < param_1[5]) {
    iVar1 = param_1[3];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[3] = 0;
    }
    param_1[4] = 0;
  }
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void __fastcall FUN_102e23a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10480658;
  FUN_102e2320();
  return;
}



undefined4 __thiscall FUN_102e23b0(int *param_1,ushort param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_retaddr;
  
  uVar2 = 0;
  if (param_2 != 0xffff) {
    iVar1 = param_1[3] + (uint)param_2 * 0xc;
    uVar3 = (**(code **)(*param_1 + 0x14))(*(undefined4 *)(iVar1 + 4));
    uVar4 = param_1[2];
    if ((uint)param_1[2] < uVar3) {
      if (DAT_105c6b10 < 1) {
        Warning("Data manager \'used\' memory incorrect\n");
        DAT_105c6b10 = DAT_105c6b10 + 1;
      }
      uVar3 = param_1[2];
      uVar4 = uVar3;
    }
    param_1[2] = uVar4 - uVar3;
    uVar2 = *(undefined4 *)(iVar1 + 4);
    *(short *)(iVar1 + 2) = *(short *)(iVar1 + 2) + 1;
    *(undefined4 *)(iVar1 + 4) = 0;
    FUN_102e2270((short)param_1[0x12],0xffff,unaff_retaddr);
  }
  return uVar2;
}



ushort __fastcall FUN_102e2440(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar3 = FUN_102e1f70(0);
  if (uVar3 == 0xffff) {
    return 0xffff;
  }
  FUN_102e2110(uVar3);
  iVar1 = *param_1 + (uint)uVar3 * 10;
  *(undefined2 *)(iVar1 + 8) = 0xffff;
  uVar2 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar1 + 6) = uVar2;
  *(ushort *)((int)param_1 + 0xe) = uVar3;
  if (uVar2 == 0xffff) {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    *(ushort *)(param_1 + 3) = uVar3;
    return uVar3;
  }
  *(ushort *)(*param_1 + 8 + (uint)uVar2 * 10) = uVar3;
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  return uVar3;
}



undefined4 * __thiscall FUN_102e24c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10480658;
  FUN_102e2320();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack
// WARNING: Removing unreachable block (ram,0x102e26f0)
// WARNING: Removing unreachable block (ram,0x102e26f7)

int __fastcall FUN_102e24f0(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int aiStack_44 [3];
  undefined4 uStack_38;
  int local_1c;
  
  uStack_38 = 0x102e2501;
  (**(code **)*param_1)();
  puVar1 = (ushort *)(param_1[6] + (uint)*(ushort *)(param_1 + 0x11) * 10);
  iVar14 = (uint)*(ushort *)(param_1[6] + 4 + (uint)*(ushort *)((int)param_1 + 0x46) * 10) +
           (uint)puVar1[2];
  uStack_38 = 0x102e2532;
  iVar8 = -(iVar14 * 4 + 0xfU & 0xfffffff0);
  uVar4 = *puVar1;
  iVar6 = param_1[2];
  local_1c = 0;
  while (uVar9 = (uint)uVar4, uVar9 != 0xffff) {
    uVar4 = *(ushort *)(param_1[3] + 10 + uVar9 * 0xc);
    uVar5 = *(ushort *)(param_1 + 0x11);
    *(uint *)((int)aiStack_44 + iVar8 + 0xc) = uVar9;
    *(uint *)((int)aiStack_44 + iVar8 + 8) = (uint)uVar5;
    *(undefined4 *)((int)aiStack_44 + iVar8 + 4) = 0x102e257f;
    FUN_102e21b0();
    *(uint *)((int)aiStack_44 + iVar8 + 0xc) = uVar9;
    *(undefined4 *)((int)aiStack_44 + iVar8 + 8) = 0x102e2587;
    uVar10 = FUN_102e23b0();
    if (iVar14 < local_1c + 1) {
      *(int *)((int)aiStack_44 + iVar8 + 0xc) = (local_1c - iVar14) + 1;
      *(undefined4 *)((int)aiStack_44 + iVar8 + 8) = 0x102e25a4;
      FUN_1016cb60();
    }
    iVar15 = local_1c + 1;
    iVar11 = (iVar15 - local_1c) + -1;
    if (0 < iVar11) {
      iVar2 = (int)aiStack_44 + local_1c * 4 + iVar8 + 0x10;
      *(int *)((int)aiStack_44 + iVar8 + 0xc) = iVar11 * 4;
      *(int *)((int)aiStack_44 + iVar8 + 8) = iVar2;
      *(int *)((int)aiStack_44 + iVar8 + 4) = iVar2 + 4;
      *(undefined4 *)((int)aiStack_44 + iVar8) = 0x102e25d3;
      FUN_102dafa0();
    }
    puVar3 = (undefined4 *)((int)aiStack_44 + local_1c * 4 + iVar8 + 0x10);
    local_1c = iVar15;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uVar10;
    }
  }
  uVar4 = *(ushort *)(param_1[6] + (uint)*(ushort *)((int)param_1 + 0x46) * 10);
  while (uVar9 = (uint)uVar4, uVar9 != 0xffff) {
    iVar11 = param_1[3];
    *(uint *)((int)aiStack_44 + iVar8 + 0xc) = uVar9;
    uVar4 = *(ushort *)(uVar9 * 0xc + 10 + iVar11);
    *(uint *)((int)aiStack_44 + iVar8 + 8) = (uint)*(ushort *)((int)param_1 + 0x46);
    *(undefined4 *)((int)aiStack_44 + iVar8 + 4) = 0x102e2638;
    FUN_102e21b0();
    *(undefined2 *)(uVar9 * 0xc + param_1[3]) = 0;
    *(uint *)((int)aiStack_44 + iVar8 + 0xc) = uVar9;
    *(undefined4 *)((int)aiStack_44 + iVar8 + 8) = 0x102e264c;
    uVar10 = FUN_102e23b0();
    if (iVar14 < local_1c + 1) {
      *(int *)((int)aiStack_44 + iVar8 + 0xc) = (local_1c - iVar14) + 1;
      *(undefined4 *)((int)aiStack_44 + iVar8 + 8) = 0x102e2669;
      FUN_1016cb60();
    }
    iVar15 = local_1c + 1;
    iVar11 = (iVar15 - local_1c) + -1;
    if (0 < iVar11) {
      iVar2 = (int)aiStack_44 + local_1c * 4 + iVar8 + 0x10;
      *(int *)((int)aiStack_44 + iVar8 + 0xc) = iVar11 * 4;
      *(int *)((int)aiStack_44 + iVar8 + 8) = iVar2;
      *(int *)((int)aiStack_44 + iVar8 + 4) = iVar2 + 4;
      *(undefined4 *)((int)aiStack_44 + iVar8) = 0x102e2698;
      FUN_102dafa0();
    }
    puVar3 = (undefined4 *)((int)aiStack_44 + local_1c * 4 + iVar8 + 0x10);
    local_1c = iVar15;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uVar10;
    }
  }
  pcVar7 = *(code **)(*param_1 + 8);
  *(ushort *)((int)param_1 + 0x4a) = *(ushort *)((int)param_1 + 0x4a) & 0xfffe;
  puVar12 = (undefined1 *)((int)aiStack_44 + iVar8 + 0xc);
  *(undefined4 *)((int)aiStack_44 + iVar8 + 0xc) = 0x102e26ca;
  (*pcVar7)();
  iVar11 = 0;
  if (iVar14 != 0) {
    do {
      pcVar7 = *(code **)(*param_1 + 0x10);
      *(undefined4 *)(puVar12 + -4) = *(undefined4 *)((int)aiStack_44 + iVar11 * 4 + iVar8 + 0x10);
      puVar13 = (undefined4 *)(puVar12 + -8);
      puVar12 = puVar12 + -8;
      *puVar13 = 0x102e26e3;
      (*pcVar7)();
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar14);
  }
  return iVar6;
}



undefined4 * __thiscall FUN_102e2720(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  *param_1 = &PTR_FUN_10480658;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0xffff;
  *(undefined2 *)(param_1 + 9) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x26) = 0xffff;
  *(undefined2 *)(param_1 + 10) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  param_1[0xc] = param_1[6];
  param_1[0x10] = param_1[3];
  param_1[0xd] = 0;
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  param_1[0xf] = 0;
  piVar1 = param_1 + 6;
  param_1[1] = param_2;
  param_1[2] = 0;
  uVar4 = FUN_102e2440();
  iVar2 = *piVar1;
  iVar3 = (uint)uVar4 * 10;
  *(undefined2 *)(iVar3 + 2 + iVar2) = 0xffff;
  *(undefined2 *)(iVar3 + *piVar1) = *(undefined2 *)(iVar3 + 2 + iVar2);
  *(undefined2 *)(iVar3 + 4 + *piVar1) = 0;
  *(ushort *)(param_1 + 0x11) = uVar4;
  piVar1 = param_1 + 6;
  uVar4 = FUN_102e2440();
  iVar2 = *piVar1;
  iVar3 = (uint)uVar4 * 10;
  *(undefined2 *)(iVar2 + 2 + iVar3) = 0xffff;
  *(undefined2 *)(iVar3 + *piVar1) = *(undefined2 *)(iVar2 + 2 + iVar3);
  *(undefined2 *)(*piVar1 + 4 + iVar3) = 0;
  *(ushort *)((int)param_1 + 0x46) = uVar4;
  piVar1 = param_1 + 6;
  uVar4 = FUN_102e2440();
  iVar2 = *piVar1;
  iVar3 = (uint)uVar4 * 10;
  *(undefined2 *)(iVar3 + 2 + iVar2) = 0xffff;
  *(undefined2 *)(iVar3 + *piVar1) = *(undefined2 *)(iVar3 + 2 + iVar2);
  *(undefined2 *)(iVar3 + 4 + *piVar1) = 0;
  *(ushort *)((int)param_1 + 0x4a) = *(ushort *)((int)param_1 + 0x4a) & 0xfffe;
  *(ushort *)(param_1 + 0x12) = uVar4;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_102e2830(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = ThreadInMainThread();
  if (cVar1 != '\0') {
    _DAT_105c6b1c = _DAT_105c6b1c + 1;
    DAT_1052048c = 0;
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102e2850(void)

{
  char cVar1;
  
  cVar1 = ThreadInMainThread();
  if ((cVar1 != '\0') && (_DAT_105c6b1c = _DAT_105c6b1c + -1, _DAT_105c6b1c == 0)) {
    DAT_1052048c = 1;
  }
  return;
}



undefined * FUN_102e2870(void)

{
  return &DAT_105c6b38;
}



undefined * FUN_102e2880(void)

{
  return &DAT_105c7548;
}



undefined4 * __thiscall
FUN_102e28b0(undefined4 *param_1,undefined1 param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  *(undefined1 *)(param_1 + 1) = param_2;
  *param_1 = &PTR_FUN_104806a4;
  param_1[2] = param_3;
  param_1[4] = param_4;
  uVar2 = FUN_102da090(param_3);
  iVar4 = 0;
  param_1[3] = uVar2;
  param_1[5] = 0;
  _memset(param_1 + 0x46,0,0x7f8);
  if (0 < param_4) {
    do {
      cVar1 = *(char *)(param_5 + iVar4 * 8);
      *(char *)((int)param_1 + iVar4 + 0x18) = cVar1;
      iVar3 = *(int *)(param_5 + 4 + iVar4 * 8);
      (param_1 + cVar1 * 2 + 0x46)[1] = iVar3;
      iVar3 = FUN_102da090(iVar3);
      param_1[cVar1 * 2 + 0x46] = iVar3;
      if ((int)param_1[5] < iVar3) {
        param_1[5] = iVar3;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_4);
  }
  return param_1;
}



uint __thiscall FUN_102e2940(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint in_EAX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      in_EAX = FUN_102da0e0(param_2,*(undefined4 *)
                                     (param_1 + 0x11c + *(char *)(param_1 + 0x18 + iVar2) * 8));
      if (in_EAX == 0) {
        uVar1 = *(undefined4 *)(param_1 + 0x118 + *(char *)(iVar2 + 0x18 + param_1) * 8);
        *param_3 = uVar1;
        return CONCAT31((int3)((uint)uVar1 >> 8),*(undefined1 *)(iVar2 + 0x18 + param_1));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x10));
  }
  *param_3 = 0;
  return in_EAX & 0xffffff00;
}



void __thiscall FUN_102e29a0(int param_1,char param_2,char param_3)

{
  if (param_2 == '\0') {
    *(byte *)(param_1 + 0x15) = *(byte *)(param_1 + 0x15) & 0xfe;
  }
  else {
    *(byte *)(param_1 + 0x15) = *(byte *)(param_1 + 0x15) | 1;
  }
  if (param_3 == '\0') {
    *(byte *)(param_1 + 0x15) = *(byte *)(param_1 + 0x15) & 0xfb;
    return;
  }
  *(byte *)(param_1 + 0x15) = *(byte *)(param_1 + 0x15) | 4;
  return;
}



void __thiscall FUN_102e29d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  return;
}



undefined1 __thiscall FUN_102e2a00(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  if ((*(byte *)(param_1 + 0x14) & 2) == 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 + param_2 <= *(int *)(param_1 + 0x1c)) {
      if ((iVar1 < *(int *)(param_1 + 0x20)) ||
         (*(int *)(param_1 + 4) < (iVar1 - *(int *)(param_1 + 0x20)) + param_2)) {
        cVar2 = (**(code **)(param_1 + 0x24))(param_2);
        if (cVar2 == '\0') {
          *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 2;
          return 0;
        }
      }
      return 1;
    }
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 2;
  }
  return 0;
}



uint __thiscall FUN_102e2a60(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 <= iVar2 + param_2) {
    *param_3 = 0;
    return (uint)param_3 & 0xffffff00;
  }
  if (iVar1 < *param_3 + iVar2 + param_2) {
    *param_3 = (iVar1 - iVar2) - param_2;
  }
  if ((*(byte *)(param_1 + 0x14) & 2) == 0) {
    FUN_102e2a00(*param_3 + param_2);
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfd;
  }
  iVar2 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc);
  if (iVar2 < *param_3) {
    *param_3 = iVar2;
  }
  return (uint)(*param_3 != 0);
}



int __thiscall FUN_102e2ad0(int *param_1,int param_2,int param_3)

{
  char cVar1;
  
  if ((*(byte *)(param_1 + 5) & 2) == 0) {
    cVar1 = FUN_102e2a00(param_2 + param_3);
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if (cVar1 != '\0') {
      return (param_1[3] - param_1[8]) + *param_1 + param_3;
    }
  }
  return 0;
}



void __thiscall FUN_102e2b10(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    if (param_2 == 1) {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
      goto LAB_102e2b3c;
    }
    if (param_2 != 2) goto LAB_102e2b3c;
    param_3 = *(int *)(param_1 + 0x1c) - param_3;
  }
  *(int *)(param_1 + 0xc) = param_3;
LAB_102e2b3c:
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x1c) < iVar1) {
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 2;
    return;
  }
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfd;
  if ((iVar1 < *(int *)(param_1 + 0x20)) ||
     (*(int *)(param_1 + 4) + *(int *)(param_1 + 0x20) <= iVar1)) {
    (**(code **)(param_1 + 0x24))(0xffffffff);
  }
  return;
}



undefined4 __thiscall FUN_102e2b70(int *param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar4 = FUN_102da090(param_2);
  iVar5 = param_1[1];
  iVar1 = param_1[3];
  iVar8 = (iVar5 - iVar1) - param_1[8];
  do {
    iVar7 = param_1[3];
    iVar6 = param_1[7] - iVar7;
    if (iVar6 < iVar8) {
      iVar8 = iVar6;
    }
    if ((iVar8 < iVar4) || ((*(byte *)(param_1 + 5) & 2) != 0)) goto LAB_102e2c72;
    if (param_1[7] < iVar7 + iVar8) {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
      bVar2 = false;
    }
    else {
      if ((iVar7 < param_1[8]) || (iVar5 < (iVar7 - param_1[8]) + iVar8)) {
        cVar3 = (*(code *)param_1[9])(iVar8);
        if (cVar3 == '\0') {
          *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
          bVar2 = false;
          goto LAB_102e2bf8;
        }
      }
      bVar2 = true;
    }
LAB_102e2bf8:
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if (!bVar2) {
LAB_102e2c72:
      param_1[3] = iVar1;
      if (param_1[7] < iVar1) {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
        return 0;
      }
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
      if ((iVar1 < param_1[8]) || (param_1[1] + param_1[8] <= iVar1)) {
        (*(code *)param_1[9])(0xffffffff);
      }
      return 0;
    }
    iVar7 = (param_1[3] - param_1[8]) + *param_1;
    iVar5 = FUN_102da7b0(iVar7,param_2,iVar8);
    if (iVar5 != 0) {
      param_1[3] = param_1[3] + (iVar5 - iVar7) + iVar4;
      iVar5 = param_1[3];
      if (param_1[7] < iVar5) {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
        return 1;
      }
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
      if ((iVar5 < param_1[8]) || (param_1[1] + param_1[8] <= iVar5)) {
        (*(code *)param_1[9])(0xffffffff);
      }
      return 1;
    }
    param_1[3] = param_1[3] + (iVar8 - iVar4) + -1;
    iVar5 = param_1[3];
    if (param_1[7] < iVar5) {
      iVar5 = param_1[1];
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
      iVar8 = (iVar5 - iVar4) + 1;
    }
    else {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
      if ((iVar5 < param_1[8]) || (param_1[1] + param_1[8] <= iVar5)) {
        (*(code *)param_1[9])(0xffffffff);
      }
      iVar5 = param_1[1];
      iVar8 = (iVar5 - iVar4) + 1;
    }
  } while( true );
}



undefined4 __thiscall FUN_102e2d10(int param_1,int param_2)

{
  char cVar1;
  
  if (((*(byte *)(param_1 + 0x14) & 1) != 0) || ((*(byte *)(param_1 + 0x15) & 8) != 0)) {
    return 0;
  }
  if (((*(int *)(param_1 + 0x10) < *(int *)(param_1 + 0x20)) ||
      (*(int *)(param_1 + 4) < (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x20)) + param_2)) &&
     (cVar1 = (**(code **)(param_1 + 0x28))(param_2), cVar1 == '\0')) {
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
    return 0;
  }
  return 1;
}



void __fastcall FUN_102e2d60(int *param_1)

{
  char cVar1;
  
  if (param_1[7] < param_1[4]) {
    if (((*(byte *)((int)param_1 + 0x15) & 8) == 0) && ((*(byte *)(param_1 + 5) & 1) == 0)) {
      cVar1 = FUN_102e2d10(1);
      if (cVar1 != '\0') {
        *(undefined1 *)((param_1[4] - param_1[8]) + *param_1) = 0;
        param_1[7] = param_1[4];
        return;
      }
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
    }
    param_1[7] = param_1[4];
  }
  return;
}



void __thiscall FUN_102e2db0(undefined4 *param_1,undefined4 param_2)

{
  size_t _Size;
  void *_Dst;
  
  if ((int)param_1[2] < 0) {
    _Size = param_1[1];
    param_1[2] = param_2;
    if (_Size != 0) {
      _Dst = (void *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))(_Size);
      _memcpy(_Dst,(void *)*param_1,_Size);
      *param_1 = _Dst;
      return;
    }
    *param_1 = 0;
  }
  return;
}



void __thiscall FUN_102e2e00(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 + 1;
  if (param_1[2] < 0) {
    if (((*(byte *)((int)param_1 + 0x15) & 2) == 0) || (iVar1 <= param_1[1])) {
      iVar1 = param_2;
    }
    else {
      FUN_102e2db0(0);
    }
  }
  if ((param_1[1] < iVar1) && (-1 < param_1[2])) {
    param_1[1] = iVar1;
    if (*param_1 != 0) {
      iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
      *param_1 = iVar1;
      return;
    }
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1);
    *param_1 = iVar1;
  }
  return;
}



void __thiscall FUN_102e2e60(int *param_1,void *param_2,size_t param_3)

{
  char cVar1;
  
  cVar1 = FUN_102e2a00(param_3);
  if (cVar1 != '\0') {
    _memcpy(param_2,(void *)((param_1[3] - param_1[8]) + *param_1),param_3);
    param_1[3] = param_1[3] + param_3;
  }
  return;
}



void __fastcall FUN_102e2ea0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  if (((*(byte *)((int)param_1 + 0x15) & 1) != 0) && ((char)param_1[5] == '\0')) {
    while ((*(byte *)(param_1 + 5) & 2) == 0) {
      iVar2 = param_1[3];
      if ((param_1[7] < iVar2 + 1) ||
         (((iVar2 < param_1[8] || (param_1[1] < (iVar2 - param_1[8]) + 1)) &&
          (cVar1 = (*(code *)param_1[9])(1), cVar1 == '\0')))) {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
        return;
      }
      iVar2 = _isspace((uint)*(byte *)((param_1[3] - param_1[8]) + *param_1));
      if (iVar2 == 0) {
        return;
      }
      param_1[3] = param_1[3] + 1;
    }
  }
  return;
}



int __thiscall FUN_102e2f10(int *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  
  if (((*(byte *)((int)param_1 + 0x15) & 1) == 0) || ((char)param_1[5] != '\0')) {
    return 0;
  }
  while( true ) {
    if ((*(byte *)(param_1 + 5) & 2) != 0) {
      return param_2;
    }
    iVar3 = param_1[3];
    if (param_1[7] < iVar3 + 1 + param_2) {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
      bVar1 = false;
    }
    else if (((iVar3 < param_1[8]) || (param_1[1] < (iVar3 - param_1[8]) + 1 + param_2)) &&
            (cVar2 = (*(code *)param_1[9])(param_2 + 1), cVar2 == '\0')) {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if (!bVar1) break;
    iVar3 = _isspace((uint)*(byte *)((*param_1 - param_1[8]) + param_2 + param_1[3]));
    if (iVar3 == 0) {
      return param_2;
    }
    param_2 = param_2 + 1;
  }
  return param_2;
}



int __fastcall FUN_102e2fb0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  if ((char)param_1[5] != '\0') {
    return 0;
  }
  local_8 = 0;
  if ((*(byte *)((int)param_1 + 0x15) & 1) != 0) {
    local_8 = FUN_102e2f10(0);
  }
  iVar1 = local_8;
  while( true ) {
    iVar4 = param_1[3];
    iVar3 = param_1[7];
    iVar6 = 0x80;
    if (iVar3 <= iVar4 + local_8) break;
    if (iVar3 < iVar4 + 0x80 + local_8) {
      iVar6 = (iVar3 - iVar4) - local_8;
    }
    if ((*(byte *)(param_1 + 5) & 2) == 0) {
      iVar5 = local_8 + iVar6;
      if (iVar3 < iVar4 + iVar5) {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
      }
      else if (((iVar4 < param_1[8]) || (param_1[1] < (iVar4 - param_1[8]) + iVar5)) &&
              (cVar2 = (*(code *)param_1[9])(iVar5), cVar2 == '\0')) {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
      }
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    }
    iVar4 = param_1[7] - param_1[3];
    if (iVar4 < iVar6) {
      iVar6 = iVar4;
    }
    if (iVar6 == 0) break;
    iVar4 = (param_1[3] - param_1[8]) + *param_1 + local_8;
    if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
      iVar3 = 0;
      if (iVar6 < 1) goto LAB_102e30b5;
      do {
        if (*(char *)(iVar3 + iVar4) == '\0') {
          return (iVar3 - iVar1) + 1 + local_8;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar6);
      local_8 = local_8 + iVar6;
    }
    else {
      iVar3 = 0;
      if (0 < iVar6) {
        do {
          iVar5 = _isspace((uint)*(byte *)(iVar4 + iVar3));
          if ((iVar5 != 0) || (*(char *)(iVar4 + iVar3) == '\0')) {
            return local_8 + 1 + (iVar3 - iVar1);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar6);
      }
LAB_102e30b5:
      local_8 = local_8 + iVar6;
    }
  }
  if (local_8 == iVar1) {
    return 0;
  }
  return (local_8 - iVar1) + 1;
}



uint __thiscall FUN_102e3110(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  uint in_EAX;
  int iVar1;
  
  if ((*(byte *)(param_1 + 5) & 2) == 0) {
    in_EAX = FUN_102e2a00(param_2 + param_4);
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if ((char)in_EAX != '\0') {
      iVar1 = FUN_102da260((param_1[3] - param_1[8]) + *param_1 + param_2,param_3,param_4);
      return (uint)(iVar1 == 0);
    }
  }
  return in_EAX & 0xffffff00;
}



int __thiscall FUN_102e3170(int *param_1,undefined4 *param_2,char param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_c;
  
  puVar3 = param_2;
  if (((*(byte *)((int)param_1 + 0x15) & 1) == 0) || (param_2 == (undefined4 *)0x0)) {
    iVar5 = FUN_102e2fb0();
    return iVar5;
  }
  iVar5 = FUN_102e2f10(0);
  cVar4 = FUN_102e3110(iVar5,puVar3[2],puVar3[3]);
  if (cVar4 == '\0') {
    return 0;
  }
  local_c = 1;
  iVar7 = iVar5 + puVar3[3];
  while( true ) {
    uVar2 = puVar3[2];
    iVar6 = puVar3[3];
    if ((*(byte *)(param_1 + 5) & 2) != 0) break;
    cVar4 = FUN_102e2a00(iVar6 + iVar7);
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if (cVar4 != '\0') {
      iVar6 = FUN_102da260((param_1[3] - param_1[8]) + *param_1 + iVar7,uVar2,iVar6);
      if (iVar6 == 0) break;
    }
    if ((*(byte *)(param_1 + 5) & 2) != 0) break;
    iVar6 = iVar7 + 1;
    cVar4 = FUN_102e2a00(iVar6);
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if (cVar4 == '\0') break;
    local_c = local_c + 1;
    pcVar1 = (char *)((param_1[3] - param_1[8]) + *param_1 + iVar7);
    iVar7 = iVar6;
    if (*pcVar1 == *(char *)(puVar3 + 1)) {
      param_2 = (undefined4 *)puVar3[5];
      cVar4 = FUN_102e2a60(iVar6,&param_2);
      if (cVar4 == '\0') break;
      (**(code **)*puVar3)((param_1[3] - param_1[8]) + *param_1 + iVar6,&param_2);
      iVar7 = iVar6 + (int)param_2;
    }
  }
  if (param_3 == '\0') {
    return (puVar3[3] - iVar5) + 1 + iVar7;
  }
  return local_c;
}



void __thiscall FUN_102e32c0(int *param_1,void *param_2,size_t param_3)

{
  char cVar1;
  
  if (((param_3 != 0) && ((*(byte *)(param_1 + 5) & 1) == 0)) &&
     ((*(byte *)((int)param_1 + 0x15) & 8) == 0)) {
    if ((param_1[4] < param_1[8]) || (param_1[1] < (int)((param_1[4] - param_1[8]) + param_3))) {
      cVar1 = (*(code *)param_1[10])(param_3);
      if (cVar1 == '\0') {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
        return;
      }
    }
    _memcpy((void *)((param_1[4] - param_1[8]) + *param_1),param_2,param_3);
    param_1[4] = param_1[4] + param_3;
    FUN_102e2d60();
  }
  return;
}



undefined4 __thiscall FUN_102e3330(int param_1,int param_2)

{
  if (*(int *)(param_1 + 8) < 0) {
    if ((*(byte *)(param_1 + 0x15) & 2) == 0) {
      return 0;
    }
    FUN_102e2db0(0);
  }
  if (*(int *)(param_1 + 4) < (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x20)) + param_2) {
    do {
      FUN_10026350(1);
    } while (*(int *)(param_1 + 4) < (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x20)) + param_2
            );
  }
  return 1;
}



void __thiscall FUN_102e3380(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  if (param_2 == 0) {
    iVar2 = param_3;
  }
  else if (param_2 == 1) {
    iVar2 = param_1[4] + param_3;
  }
  else {
    iVar2 = param_1[4];
    if (param_2 == 2) {
      iVar2 = param_1[7] - param_3;
    }
  }
  (*(code *)param_1[10])(-1 - iVar2);
  param_1[4] = iVar2;
  if (param_1[7] < iVar2) {
    if (((*(byte *)((int)param_1 + 0x15) & 8) == 0) && ((*(byte *)(param_1 + 5) & 1) == 0)) {
      cVar1 = FUN_102e2d10(1);
      if (cVar1 != '\0') {
        *(undefined1 *)((*param_1 - param_1[8]) + param_1[4]) = 0;
        param_1[7] = param_1[4];
        return;
      }
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
    }
    param_1[7] = param_1[4];
  }
  return;
}



undefined4 * __thiscall
FUN_102e3400(undefined4 *param_1,undefined4 param_2,int param_3,byte param_4)

{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[1] = param_3;
  param_1[2] = param_2;
  if (param_3 != 0) {
    uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_3);
    *param_1 = uVar1;
  }
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[0xb] = param_1[0xb] & 0xfffffffc;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  *(byte *)((int)param_1 + 0x15) = param_4;
  if ((param_3 == 0) || ((param_4 & 8) != 0)) {
    param_1[7] = 0;
  }
  else {
    param_1[7] = 0xffffffff;
    FUN_102e2d60();
  }
  param_1[9] = FUN_1001c610;
  param_1[10] = FUN_102e3330;
  return param_1;
}



int * __thiscall FUN_102e3480(int *param_1,int param_2,int param_3,byte param_4)

{
  char cVar1;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = -1;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[0xb] = param_1[0xb] & 0xfffffffc;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  *(byte *)((int)param_1 + 0x15) = param_4;
  if ((param_4 & 8) == 0) {
    param_1[7] = -1;
    if ((*(byte *)(param_1 + 5) & 1) == 0) {
      cVar1 = FUN_102e2d10(1);
      if (cVar1 == '\0') {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
      }
      else {
        *(undefined1 *)((param_1[4] - param_1[8]) + *param_1) = 0;
      }
    }
    param_1[7] = param_1[4];
  }
  else {
    param_1[7] = param_3;
  }
  param_1[9] = (int)FUN_1001c610;
  param_1[10] = (int)FUN_102e3330;
  return param_1;
}



void __thiscall FUN_102e3500(int *param_1,int param_2,int param_3,int param_4,byte param_5)

{
  char cVar1;
  
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[2] = -1;
  param_1[3] = 0;
  param_1[4] = param_4;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[8] = 0;
  *(byte *)((int)param_1 + 0x15) = param_5;
  param_1[7] = -1;
  if (-1 < param_4) {
    if ((param_5 & 8) == 0) {
      cVar1 = FUN_102e2d10(1);
      if (cVar1 != '\0') {
        *(undefined1 *)((param_1[4] - param_1[8]) + *param_1) = 0;
        param_1[7] = param_1[4];
        return;
      }
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
    }
    param_1[7] = param_1[4];
  }
  return;
}



void __thiscall FUN_102e35a0(int *param_1,int param_2,int param_3,int param_4,byte param_5)

{
  char cVar1;
  
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[3] = 0;
  param_1[4] = param_4;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[8] = 0;
  *(byte *)((int)param_1 + 0x15) = param_5;
  param_1[7] = -1;
  if (-1 < param_4) {
    if ((param_5 & 8) == 0) {
      cVar1 = FUN_102e2d10(1);
      if (cVar1 != '\0') {
        *(undefined1 *)((param_1[4] - param_1[8]) + *param_1) = 0;
        param_1[7] = param_1[4];
        return;
      }
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
    }
    param_1[7] = param_1[4];
  }
  return;
}



void __thiscall FUN_102e3630(int *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  
  if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
    if (param_2 == (char *)0x0) {
      FUN_1015c930(0);
      return;
    }
    iVar1 = FUN_102da090(param_2);
    FUN_102e32c0(param_2,iVar1 + 1);
    return;
  }
  if (param_2 != (char *)0x0) {
    if (((*(byte *)((int)param_1 + 0x15) & 0x10) == 0) && (0 < param_1[6])) {
      if ((param_1[4] != 0) && (*(char *)((param_1[4] - param_1[8]) + -1 + *param_1) == '\n')) {
        FUN_1015c9c0();
      }
      pcVar2 = _strchr(param_2,10);
      while (pcVar2 != (char *)0x0) {
        FUN_102e32c0(param_2,pcVar2 + (1 - (int)param_2));
        param_2 = pcVar2 + 1;
        if (pcVar2[1] == '\0') break;
        if ((*(byte *)((int)param_1 + 0x15) & 0x10) == 0) {
          iVar1 = param_1[6];
        }
        else {
          iVar1 = 0;
        }
        while (iVar1 = iVar1 + -1, -1 < iVar1) {
          FUN_1015c930(9);
        }
        pcVar2 = _strchr(param_2,10);
      }
    }
    iVar1 = FUN_102da090(param_2);
    if (iVar1 != 0) {
      FUN_102e32c0(param_2,iVar1);
    }
  }
  return;
}



void FUN_102e3720(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_800 [2048];
  
  FUN_102db130(local_800,0x800,param_2,&param_3);
  FUN_102e3630(local_800);
  return;
}



undefined4 __fastcall FUN_102e3760(int *param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  
  if (((*(byte *)((int)param_1 + 0x15) & 1) != 0) && ((char)param_1[5] == '\0')) {
    cVar1 = FUN_102e2a00(2);
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if (cVar1 != '\0') {
      pcVar3 = (char *)((param_1[3] - param_1[8]) + *param_1);
      if (((pcVar3 != (char *)0x0) && (*pcVar3 == '/')) && (pcVar3[1] == '/')) {
        param_1[3] = param_1[3] + 2;
        cVar2 = FUN_1015cd60();
        cVar1 = (char)param_1[5];
        while ((cVar1 == '\0' && (cVar2 != '\n'))) {
          cVar2 = FUN_1015cd60();
          cVar1 = (char)param_1[5];
        }
        return 1;
      }
    }
  }
  return 0;
}



void __thiscall FUN_102e37d0(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    *param_2 = 0;
    return;
  }
  if (param_3 == 0) {
    param_3 = 0x7fffffff;
  }
  iVar1 = FUN_102e2fb0();
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102e2ea0();
  }
  if (iVar1 == 0) {
    *param_2 = 0;
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 2;
    return;
  }
  if (param_3 < iVar1) {
    FUN_102e2e60(param_2,param_3 + -1);
    param_2[param_3 + -1] = 0;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (iVar1 - param_3) + -1;
    iVar1 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x1c) < iVar1) {
      *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 2;
    }
    else {
      *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfd;
      if ((iVar1 < *(int *)(param_1 + 0x20)) ||
         (*(int *)(param_1 + 4) + *(int *)(param_1 + 0x20) <= iVar1)) {
        (**(code **)(param_1 + 0x24))(0xffffffff);
      }
    }
  }
  else {
    FUN_102e2e60(param_2,iVar1 + -1);
    param_2[iVar1 + -1] = 0;
  }
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_1015cd60();
  }
  return;
}



char __thiscall FUN_102e3890(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int unaff_EBX;
  
  cVar3 = FUN_1015cd60();
  puVar2 = param_2;
  if (cVar3 == *(char *)(param_2 + 1)) {
    param_2 = (undefined4 *)param_2[5];
    cVar3 = FUN_102e2a60(0,&param_2);
    if (cVar3 == '\0') {
      return '\0';
    }
    cVar3 = (**(code **)*puVar2)((param_1[3] - param_1[8]) + *param_1,&param_2);
    param_1[3] = param_1[3] + unaff_EBX;
    iVar1 = param_1[3];
    if (param_1[7] < iVar1) {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
      return cVar3;
    }
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if ((iVar1 < param_1[8]) || (param_1[1] + param_1[8] <= iVar1)) {
      (*(code *)param_1[9])(0xffffffff);
    }
  }
  return cVar3;
}



void __thiscall FUN_102e3920(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  
  if (((*(byte *)(param_1 + 0x15) & 1) == 0) || (param_2 == 0)) {
    FUN_102e37d0(param_3,param_4);
  }
  else {
    if (*(char *)(param_1 + 0x14) != '\0') {
      *param_3 = 0;
      return;
    }
    if (param_4 == 0) {
      param_4 = 0x7fffffff;
    }
    FUN_102e2ea0();
    cVar2 = FUN_102e3110(0,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
    if (cVar2 != '\0') {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + *(int *)(param_2 + 0xc);
      iVar4 = *(int *)(param_1 + 0xc);
      if (*(int *)(param_1 + 0x1c) < iVar4) {
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 2;
      }
      else {
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfd;
        if ((iVar4 < *(int *)(param_1 + 0x20)) ||
           (*(int *)(param_1 + 4) + *(int *)(param_1 + 0x20) <= iVar4)) {
          (**(code **)(param_1 + 0x24))(0xffffffff);
        }
      }
      iVar4 = 0;
      cVar2 = *(char *)(param_1 + 0x14);
      do {
        if (cVar2 != '\0') {
LAB_102e3a1a:
          if (param_4 <= iVar4) {
            iVar4 = param_4 + -1;
          }
          param_3[iVar4] = 0;
          return;
        }
        cVar2 = FUN_102e3110(0,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
        if (cVar2 != '\0') {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + *(int *)(param_2 + 0xc);
          iVar1 = *(int *)(param_1 + 0xc);
          if (*(int *)(param_1 + 0x1c) < iVar1) {
            *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 2;
          }
          else {
            *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfd;
            if ((iVar1 < *(int *)(param_1 + 0x20)) ||
               (*(int *)(param_1 + 4) + *(int *)(param_1 + 0x20) <= iVar1)) {
              (**(code **)(param_1 + 0x24))(0xffffffff);
            }
          }
          goto LAB_102e3a1a;
        }
        uVar3 = FUN_102e3890(param_2);
        if (iVar4 < param_4) {
          param_3[iVar4] = uVar3;
          iVar4 = iVar4 + 1;
        }
        cVar2 = *(char *)(param_1 + 0x14);
      } while( true );
    }
  }
  return;
}



int __thiscall FUN_102e3a50(int *param_1,char *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  float *pfVar3;
  char cVar4;
  char cVar5;
  ulong uVar6;
  char *pcVar7;
  ulong *puVar8;
  int iVar9;
  float10 fVar10;
  int local_8;
  char *local_4;
  
  if (((char)param_1[5] != '\0') || ((*(byte *)((int)param_1 + 0x15) & 1) == 0)) {
    return 0;
  }
  cVar5 = *param_2;
  local_8 = 0;
  if (cVar5 != '\0') {
    iVar9 = param_3 + -4;
    do {
      pcVar7 = param_2 + 1;
      if (param_1[7] <= param_1[3]) {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
        return local_8;
      }
      if (cVar5 == ' ') {
        FUN_102e2ea0();
        goto LAB_102e3ccb;
      }
      if (cVar5 != '%') {
        if ((*(byte *)(param_1 + 5) & 2) != 0) {
          return local_8;
        }
        cVar4 = FUN_102e2a00(1);
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
        if (cVar4 == '\0') {
          return local_8;
        }
        if (cVar5 != *(char *)((param_1[3] - param_1[8]) + *param_1)) {
          return local_8;
        }
        param_1[3] = param_1[3] + 1;
        goto LAB_102e3ccb;
      }
      cVar5 = *pcVar7;
      pcVar7 = param_2 + 2;
      if (cVar5 == '\0') {
        return local_8;
      }
      switch(cVar5) {
      case 'c':
        puVar2 = *(undefined1 **)(iVar9 + 4);
        iVar9 = iVar9 + 4;
        if ((*(byte *)(param_1 + 5) & 2) != 0) {
LAB_102e3cf6:
          *puVar2 = 0;
          return local_8;
        }
        cVar5 = FUN_102e2a00(1);
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
        if (cVar5 == '\0') goto LAB_102e3cf6;
        *puVar2 = *(undefined1 *)((*param_1 - param_1[8]) + param_1[3]);
        param_1[3] = param_1[3] + 1;
        local_8 = local_8 + 1;
        break;
      case 'd':
      case 'i':
        puVar8 = *(ulong **)(iVar9 + 4);
        param_3 = 0x80;
        cVar5 = FUN_102e2a60(0,&param_3);
        if (cVar5 == '\0') {
LAB_102e3d07:
          *puVar8 = 0;
          return local_8;
        }
        uVar6 = _strtol((char *)((*param_1 - param_1[8]) + param_1[3]),&local_4,10);
        goto LAB_102e3b96;
      default:
        goto switchD_102e3b12_caseD_65;
      case 'f':
        pfVar3 = *(float **)(iVar9 + 4);
        param_3 = 0x80;
        cVar5 = FUN_102e2a60(0,&param_3);
        if (cVar5 == '\0') {
          *pfVar3 = 0.0;
          return local_8;
        }
        fVar10 = (float10)FUN_10367e8b((*param_1 - param_1[8]) + param_1[3],&local_4);
        *pfVar3 = (float)fVar10;
        goto LAB_102e3b9c;
      case 's':
        puVar1 = (undefined4 *)(iVar9 + 4);
        iVar9 = iVar9 + 4;
        FUN_102e37d0(*puVar1,0);
        local_8 = local_8 + 1;
        break;
      case 'u':
        puVar8 = *(ulong **)(iVar9 + 4);
        param_3 = 0x80;
        cVar5 = FUN_102e2a60(0,&param_3);
        if (cVar5 == '\0') goto LAB_102e3d07;
        uVar6 = _strtoul((char *)((*param_1 - param_1[8]) + param_1[3]),&local_4,10);
LAB_102e3b96:
        *puVar8 = uVar6;
LAB_102e3b9c:
        iVar9 = iVar9 + 4;
        if (local_4 + ((param_1[8] - param_1[3]) - *param_1) == (char *)0x0) {
          return local_8;
        }
        local_8 = local_8 + 1;
        param_1[3] = (int)(local_4 + ((param_1[8] - param_1[3]) - *param_1) + param_1[3]);
        break;
      case 'x':
        puVar8 = *(ulong **)(iVar9 + 4);
        iVar9 = iVar9 + 4;
        param_3 = 0x80;
        cVar5 = FUN_102e2a60(0,&param_3);
        if (cVar5 == '\0') goto LAB_102e3d07;
        uVar6 = _strtol((char *)((*param_1 - param_1[8]) + param_1[3]),&local_4,0x10);
        *puVar8 = uVar6;
        if (local_4 + ((param_1[8] - param_1[3]) - *param_1) == (char *)0x0) {
          return local_8;
        }
        local_8 = local_8 + 1;
        param_1[3] = (int)(local_4 + ((param_1[8] - param_1[3]) - *param_1) + param_1[3]);
      }
LAB_102e3ccb:
      cVar5 = *pcVar7;
      param_2 = pcVar7;
    } while (cVar5 != '\0');
  }
switchD_102e3b12_caseD_65:
  return local_8;
}



void FUN_102e3d70(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_102e3a50(param_2,&param_3);
  return;
}



undefined4 __thiscall
FUN_102e3d90(int *param_1,byte *param_2,undefined4 param_3,undefined1 *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  int iVar7;
  byte local_d;
  int local_c;
  int local_8;
  int local_4;
  
  local_d = 0;
  pbVar5 = param_2;
  if (param_2 == (byte *)0x0) {
    pbVar5 = &local_d;
  }
  local_8 = FUN_102da090(param_3);
  iVar7 = param_1[3];
  local_4 = iVar7;
  FUN_102e2ea0();
  bVar1 = *pbVar5;
  while (bVar1 != 0) {
    pbVar5 = pbVar5 + 1;
    iVar4 = _isspace((uint)bVar1);
    if (iVar4 == 0) {
      if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
        if ((*(byte *)(param_1 + 5) & 2) == 0) {
          iVar4 = param_1[3];
          if (iVar4 + 1 <= param_1[7]) {
            if (((iVar4 < param_1[8]) || (param_1[1] < (iVar4 - param_1[8]) + 1)) &&
               (cVar3 = (*(code *)param_1[9])(1), cVar3 == '\0')) {
              *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
              param_2 = (byte *)((uint)param_2 & 0xffffff00);
            }
            else {
              param_2 = (byte *)CONCAT31(param_2._1_3_,
                                         *(undefined1 *)((param_1[3] - param_1[8]) + *param_1));
              param_1[3] = param_1[3] + 1;
            }
            goto LAB_102e3e6a;
          }
          *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
        }
        param_2 = (byte *)((uint)param_2._1_3_ << 8);
      }
      else {
        param_2 = (byte *)((uint)param_2._1_3_ << 8);
        FUN_102e3d70(param_1,&DAT_10401efc,&param_2);
      }
LAB_102e3e6a:
      local_c = _tolower((int)(char)param_2);
      iVar4 = _tolower((int)(char)bVar1);
      if (local_c != iVar4) goto LAB_102e3e8d;
    }
    else {
      FUN_102e2ea0();
    }
    bVar1 = *pbVar5;
  }
  FUN_102e2ea0();
  iVar4 = param_1[3];
  cVar3 = FUN_102e2b70(param_3);
  if (cVar3 == '\0') {
LAB_102e3e8d:
    puVar6 = param_4;
LAB_102e3f3f:
    param_1[3] = iVar7;
    if (param_1[7] < iVar7) {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
      *puVar6 = 0;
      return 0;
    }
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if ((iVar7 < param_1[8]) || (param_1[1] + param_1[8] <= iVar7)) {
      (*(code *)param_1[9])(0xffffffff);
    }
    *puVar6 = 0;
    return 0;
  }
  iVar2 = param_1[3];
  iVar7 = (iVar2 - iVar4) - local_8;
  if (param_5 <= iVar7) {
    iVar7 = param_5 + -1;
  }
  if (iVar7 < 1) {
    puVar6 = param_4;
  }
  else {
    param_1[3] = iVar4;
    if (param_1[7] < iVar4) {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
    }
    else {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
      if ((iVar4 < param_1[8]) || (param_1[1] + param_1[8] <= iVar4)) {
        (*(code *)param_1[9])(0xffffffff);
      }
    }
    puVar6 = param_4;
    FUN_102e2e60(param_4,iVar7);
    if ((char)param_1[5] != '\0') {
      iVar7 = local_4;
      goto LAB_102e3f3f;
    }
    do {
      iVar4 = _isspace((uint)(byte)puVar6[iVar7 + -1]);
      if (iVar4 == 0) break;
      iVar7 = iVar7 + -1;
    } while (0 < iVar7);
  }
  puVar6[iVar7] = 0;
  param_1[3] = iVar2;
  if (param_1[7] < iVar2) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
    return 1;
  }
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
  if ((iVar2 < param_1[8]) || (param_1[1] + param_1[8] <= iVar2)) {
    (*(code *)param_1[9])(0xffffffff);
  }
  return 1;
}



void FUN_102e3fe0(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  return;
}



void FUN_102e3ff0(uint *param_1)

{
  *param_1 = ~*param_1;
  return;
}



void FUN_102e4000(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *param_1;
  do {
    switch(param_3) {
    case 3:
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
      param_2 = (uint *)((int)param_2 + 1);
    case 2:
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
      param_2 = (uint *)((int)param_2 + 1);
    case 1:
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
    case 0:
      *param_1 = uVar1;
      return;
    case 7:
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
      param_2 = (uint *)((int)param_2 + 1);
    case 6:
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
      param_2 = (uint *)((int)param_2 + 1);
    case 5:
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
      param_2 = (uint *)((int)param_2 + 1);
    case 4:
      uVar1 = (uVar1 ^ *param_2) >> 8 ^ *(uint *)(&DAT_104806c0 + ((uVar1 ^ *param_2) & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + (uVar1 & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + (uVar1 & 0xff) * 4);
      *param_1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + (uVar1 & 0xff) * 4);
      return;
    }
    uVar2 = (uint)param_2 & 3;
    if (uVar2 == 1) {
LAB_102e405d:
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
      param_2 = (uint *)((int)param_2 + 1);
    }
    else {
      if (uVar2 == 2) {
LAB_102e4048:
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
        param_2 = (uint *)((int)param_2 + 1);
        goto LAB_102e405d;
      }
      if (uVar2 == 3) {
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
        param_2 = (uint *)((int)param_2 + 1);
        goto LAB_102e4048;
      }
    }
    for (iVar3 = (int)(param_3 - uVar2) >> 3; iVar3 != 0; iVar3 = iVar3 + -1) {
      uVar1 = (uVar1 ^ *param_2) >> 8 ^ *(uint *)(&DAT_104806c0 + ((uVar1 ^ *param_2) & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + (uVar1 & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + (uVar1 & 0xff) * 4);
      uVar1 = *(uint *)(&DAT_104806c0 + (uVar1 & 0xff) * 4) ^ param_2[1] ^ uVar1 >> 8;
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + (uVar1 & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + (uVar1 & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + (uVar1 & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104806c0 + (uVar1 & 0xff) * 4);
      param_2 = param_2 + 2;
    }
    param_3 = param_3 - uVar2 & 7;
  } while( true );
}



void __thiscall FUN_102e41e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[2] = DAT_105c7e58;
  DAT_105c7e58 = param_1;
  return;
}



undefined4 FUN_102e4200(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  bool bVar7;
  
  puVar2 = DAT_105c7e58;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 1;
      }
      return 0;
    }
    pbVar3 = (byte *)puVar2[1];
    pbVar6 = param_1;
    do {
      bVar1 = *pbVar3;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_102e4235:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_102e423a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_102e4235;
      pbVar3 = pbVar3 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_102e423a:
    if (iVar4 == 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 0;
      }
                    // WARNING: Could not recover jumptable at 0x102e426a. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar5 = (*(code *)*puVar2)();
      return uVar5;
    }
    puVar2 = (undefined4 *)puVar2[2];
  } while( true );
}



undefined4 CreateInterface(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  bool bVar7;
  
                    // 0x2e4270  1  CreateInterface
  puVar2 = DAT_105c7e58;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 1;
      }
      return 0;
    }
    pbVar3 = (byte *)puVar2[1];
    pbVar6 = param_1;
    do {
      bVar1 = *pbVar3;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_102e4235:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_102e423a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_102e4235;
      pbVar3 = pbVar3 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_102e423a:
    if (iVar4 == 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 0;
      }
                    // WARNING: Could not recover jumptable at 0x102e426a. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar5 = (*(code *)*puVar2)();
      return uVar5;
    }
    puVar2 = (undefined4 *)puVar2[2];
  } while( true );
}



undefined4 FUN_102e4280(undefined4 *param_1)

{
  HMODULE pHVar1;
  
  pHVar1 = LoadLibraryExA((LPCSTR)*param_1,(HANDLE)0x0,8);
  param_1[1] = pHVar1;
  return 0;
}



HMODULE FUN_102e42a0(void)

{
  int iVar1;
  code *pcVar2;
  HMODULE pHVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_40c;
  CHAR *pCStack_408;
  HMODULE pHStack_404;
  CHAR local_400 [1024];
  
  FUN_102db010(local_400);
  iVar1 = FUN_102da780(local_400,&DAT_10480ac0);
  if (iVar1 == 0) {
    FUN_102da8e0(local_400,&DAT_10480ac0,0x400,0xffffffff);
  }
  FUN_102da9c0(local_400,0x5c);
  pcVar2 = (code *)GetThreadedLoadLibraryFunc();
  if (pcVar2 == (code *)0x0) {
    pHVar3 = LoadLibraryExA(local_400,(HANDLE)0x0,8);
    if (pHVar3 != (HMODULE)0x0) {
      StackToolsNotify_LoadedLibrary(local_400);
    }
    return pHVar3;
  }
  pCStack_408 = local_400;
  pHStack_404 = (HMODULE)0x0;
  uVar4 = CreateSimpleThread(FUN_102e4280,&pCStack_408,0);
  uStack_40c = uVar4;
  iVar1 = ThreadWaitForObjects(1,&uStack_40c,1,0);
  while (iVar1 == 0x102) {
    uVar5 = (*pcVar2)();
    uStack_40c = uVar4;
    iVar1 = ThreadWaitForObjects(1,&uStack_40c,1,uVar5);
  }
  ReleaseThreadHandle(uVar4);
  if (pHStack_404 != (HMODULE)0x0) {
    StackToolsNotify_LoadedLibrary(local_400);
  }
  return pHStack_404;
}



void FUN_102e43c0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *unaff_EDI;
  char acStack_102 [258];
  
  piVar2 = (int *)CommandLine_Tier0();
  iVar3 = (**(code **)(*piVar2 + 0x28))("-xlsp");
  if (iVar3 == 0) {
    piVar2 = (int *)CommandLine_Tier0();
    iVar3 = (**(code **)(*piVar2 + 0x28))(&DAT_10480acc);
    if (iVar3 == 0) goto LAB_102e4454;
    pcVar5 = "_ds";
  }
  else {
    pcVar5 = "_xlsp";
  }
  iVar3 = -6 - (int)unaff_EDI;
  do {
    cVar1 = *unaff_EDI;
    unaff_EDI[(int)(acStack_102 + iVar3)] = cVar1;
    unaff_EDI = unaff_EDI + 1;
  } while (cVar1 != '\0');
  pcVar4 = _strchr(acStack_102 + -6,0x2e);
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = '\0';
  }
  FUN_102da8e0(acStack_102 + -6,pcVar5,0x104,0xffffffff);
  iVar3 = FUN_102e42a0();
  if (iVar3 != 0) {
    return;
  }
LAB_102e4454:
  FUN_102e42a0();
  return;
}



HMODULE FUN_102e4470(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  int *piVar5;
  int iVar6;
  DWORD DVar7;
  char *pcVar8;
  char local_904 [1024];
  char acStack_504 [260];
  undefined1 local_400 [1024];
  
  cVar1 = FUN_102dada0(param_1);
  if (cVar1 == '\0') {
    __getcwd(local_904,0x400);
    pcVar8 = local_904;
    do {
      pcVar2 = pcVar8;
      pcVar8 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
    if (pcVar2[-1] == '/') {
LAB_102e44e2:
      pcVar8 = local_904;
      do {
        pcVar2 = pcVar8;
        pcVar8 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      pcVar2[-1] = '\0';
    }
    else {
      pcVar8 = local_904;
      do {
        pcVar2 = pcVar8;
        pcVar8 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      if (pcVar2[-1] == '\\') goto LAB_102e44e2;
    }
    pcVar2 = local_904;
    pcVar8 = local_904 + 1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar3 = _strstr(param_1,"bin/");
    if ((pcVar3 == param_1) ||
       (((pcVar2[(int)(local_904 + (-1 - (int)pcVar8))] == 'n' &&
         (pcVar2[(int)(local_904 + (-2 - (int)pcVar8))] == 'i')) &&
        (pcVar2[(int)(local_904 + (-3 - (int)pcVar8))] == 'b')))) {
      pcVar8 = "%s/%s";
    }
    else {
      pcVar8 = "%s/bin/%s";
    }
    FUN_102db0e0(local_400,0x400,pcVar8,local_904,param_1);
    hModule = (HMODULE)FUN_102e43c0();
    if (hModule != (HMODULE)0x0) goto LAB_102e4591;
  }
  hModule = (HMODULE)FUN_102e43c0();
LAB_102e4591:
  pFVar4 = GetProcAddress(hModule,"BuiltDebug");
  if (pFVar4 != (FARPROC)0x0) {
    if (hModule != (HMODULE)0x0) {
      piVar5 = (int *)CommandLine_Tier0();
      iVar6 = (**(code **)(*piVar5 + 0x28))("-allowdebug");
      if (iVar6 == 0) {
        cVar1 = Plat_IsInDebugSession();
        if (cVar1 == '\0') {
          Error("Module %s is a debug build\n",param_1);
        }
      }
    }
    DevWarning("Module %s is a debug build\n",param_1);
    if (DAT_105c7e5c == '\0') {
      DAT_105c7e5c = '\x01';
      DVar7 = GetCurrentProcessId();
      _sprintf(acStack_504,"VALVE-MODULE-DEBUG-%08X",DVar7);
      CreateFileMappingA((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x400,acStack_504);
    }
  }
  return hModule;
}



char FUN_102e4640(void)

{
  DWORD DVar1;
  HANDLE hObject;
  char local_104 [260];
  
  if (DAT_105c7e5c == '\0') {
    DVar1 = GetCurrentProcessId();
    _sprintf(local_104,"VALVE-MODULE-DEBUG-%08X",DVar1);
    hObject = OpenFileMappingA(4,0,local_104);
    if ((hObject != (HANDLE)0x0) && (hObject != (HANDLE)0xffffffff)) {
      CloseHandle(hObject);
      DAT_105c7e5c = 1;
      return '\x01';
    }
  }
  return DAT_105c7e5c;
}



void FUN_102e46a0(HMODULE param_1)

{
  if (param_1 != (HMODULE)0x0) {
    FreeLibrary(param_1);
  }
  return;
}



void FUN_102e46b0(HMODULE param_1)

{
  if (param_1 == (HMODULE)0x0) {
    return;
  }
  GetProcAddress(param_1,"CreateInterface");
  return;
}



void __fastcall FUN_102e46d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1 + 0x20;
  iVar3 = *(int *)(param_1 + 0x24);
  while (iVar3 != iVar1) {
    iVar2 = *(int *)(iVar3 + 4);
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
    iVar3 = iVar2;
  }
  *(int *)(param_1 + 0x24) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



void __thiscall FUN_102e4710(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    *param_2 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = param_2;
  }
  return;
}



void __fastcall FUN_102e4730(int param_1)

{
  if ((0 < *(int *)(param_1 + 0x10)) && (DAT_105c7e60 != (code *)0x0)) {
    (*DAT_105c7e60)("Memory leak: mempool blocks left in memory: %d\n",*(int *)(param_1 + 0x10));
  }
  FUN_102e46d0();
  return;
}



void __fastcall FUN_102e4760(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (param_1[2] == 2) {
    iVar2 = 1;
  }
  else {
    if ((param_1[2] == 0) && (*(short *)((int)param_1 + 0x1a) != 0)) {
      return;
    }
    iVar2 = *(ushort *)((int)param_1 + 0x1a) + 1;
  }
  iVar1 = param_1[1];
  iVar6 = *param_1 * iVar1 * iVar2;
  piVar3 = (int *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))
                            (*(ushort *)(param_1 + 6) + 0xe + iVar6);
  piVar3[2] = iVar6;
  piVar3[1] = (int)(param_1 + 8);
  iVar6 = param_1[8];
  *piVar3 = iVar6;
  *(int **)(iVar6 + 4) = piVar3;
  *(int **)piVar3[1] = piVar3;
  puVar4 = (undefined4 *)
           (*(ushort *)(param_1 + 6) + 0xb + (int)piVar3 & ~(*(ushort *)(param_1 + 6) - 1));
  iVar2 = iVar1 * iVar2 + -1;
  param_1[3] = (int)puVar4;
  if (0 < iVar2) {
    puVar5 = puVar4;
    do {
      puVar4 = (undefined4 *)(*param_1 + (int)puVar5);
      iVar2 = iVar2 + -1;
      *puVar5 = puVar4;
      puVar5 = puVar4;
    } while (iVar2 != 0);
  }
  *puVar4 = 0;
  *(short *)((int)param_1 + 0x1a) = *(short *)((int)param_1 + 0x1a) + 1;
  return;
}



uint * __thiscall FUN_102e4800(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  
  if (param_2 <= *param_1) {
    puVar1 = (uint *)param_1[3];
    if (puVar1 != (uint *)0x0) {
LAB_102e482f:
      param_1[4] = param_1[4] + 1;
      uVar2 = param_1[4];
      if ((int)param_1[4] < (int)param_1[5]) {
        uVar2 = param_1[5];
      }
      param_1[5] = uVar2;
      param_1[3] = *puVar1;
      return puVar1;
    }
    if ((param_1[2] != 0) || (*(short *)((int)param_1 + 0x1a) == 0)) {
      FUN_102e4760();
      puVar1 = (uint *)param_1[3];
      if (puVar1 != (uint *)0x0) goto LAB_102e482f;
    }
  }
  return (uint *)0x0;
}



uint * __thiscall FUN_102e4850(uint *param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  
  if (*param_1 < param_2) {
    return (uint *)0x0;
  }
  puVar2 = (uint *)param_1[3];
  if (puVar2 == (uint *)0x0) {
    if ((param_1[2] != 0) || (*(short *)((int)param_1 + 0x1a) == 0)) {
      FUN_102e4760();
      puVar2 = (uint *)param_1[3];
      if (puVar2 != (uint *)0x0) goto LAB_102e488a;
    }
    return (uint *)0x0;
  }
LAB_102e488a:
  param_1[4] = param_1[4] + 1;
  uVar1 = param_1[4];
  if ((int)param_1[4] < (int)param_1[5]) {
    uVar1 = param_1[5];
  }
  param_1[5] = uVar1;
  param_1[3] = *puVar2;
  if (puVar2 != (uint *)0x0) {
    FUN_102daf40(puVar2,0,param_2);
  }
  return puVar2;
}



uint * __thiscall
FUN_102e48c0(uint *param_1,uint param_2,uint param_3,uint param_4,char *param_5,uint param_6)

{
  uint *puVar1;
  
  if (param_6 == 0) {
    param_6 = 1;
  }
  *(short *)(param_1 + 6) = (short)param_6;
  if (param_2 < 4) {
    param_2 = 4;
  }
  param_1[1] = param_3;
  *param_1 = (param_2 - 1) + (param_6 & 0xffff) & ~((param_6 & 0xffff) - 1);
  param_1[5] = 0;
  param_1[2] = param_4;
  if (param_5 == (char *)0x0) {
    param_5 = ".\\mempool.cpp";
  }
  param_1[7] = (uint)param_5;
  puVar1 = param_1 + 8;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  *puVar1 = (uint)puVar1;
  param_1[9] = (uint)puVar1;
  FUN_102e4760();
  return param_1;
}



undefined4 * __fastcall FUN_102e4940(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
LAB_102e4965:
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(int *)(param_1 + 0x10) < *(int *)(param_1 + 0x14)) {
      iVar2 = *(int *)(param_1 + 0x14);
    }
    *(int *)(param_1 + 0x14) = iVar2;
    *(undefined4 *)(param_1 + 0xc) = *puVar1;
    return puVar1;
  }
  if ((*(int *)(param_1 + 8) != 0) || (*(short *)(param_1 + 0x1a) == 0)) {
    FUN_102e4760();
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if (puVar1 != (undefined4 *)0x0) goto LAB_102e4965;
  }
  return (undefined4 *)0x0;
}



void __fastcall FUN_102e4980(undefined4 *param_1)

{
  FUN_102e4850(*param_1);
  return;
}



void FUN_102e4990(void *param_1,char *param_2)

{
  char cVar1;
  
  if ((param_1 != (void *)0x0) && (param_2 != (char *)0x0)) {
    _memset(param_1,0,0x100);
    cVar1 = *param_2;
    if (cVar1 != '\0') {
      do {
        param_2 = param_2 + 1;
        *(undefined1 *)((int)cVar1 + (int)param_1) = 1;
        cVar1 = *param_2;
      } while (cVar1 != '\0');
    }
  }
  return;
}



undefined2 * __thiscall FUN_102e4a20(int param_1,ushort param_2)

{
  if ((DAT_105c7e74 & 1) == 0) {
    DAT_105c7e74 = DAT_105c7e74 | 1;
    DAT_105c7e6c = 0xffff;
    DAT_105c7e6e = 0xffff;
    DAT_105c7e70 = 0xffff;
    DAT_105c7e72 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105c7e6c;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
}



ushort * __thiscall
FUN_102e4a80(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_105c7e74 & 1) == 0) {
        DAT_105c7e74 = DAT_105c7e74 | 1;
        DAT_105c7e6c = 0xffff;
        DAT_105c7e6e = 0xffff;
        DAT_105c7e70 = 0xffff;
        DAT_105c7e72 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105c7e6c;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105c7e74 & 1) == 0) {
        DAT_105c7e74 = DAT_105c7e74 | 1;
        DAT_105c7e6c = 0xffff;
        DAT_105c7e6e = 0xffff;
        DAT_105c7e70 = 0xffff;
        DAT_105c7e72 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105c7e6c;
        uVar1 = DAT_105c7e6c;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



void __thiscall FUN_102e4b90(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_102e4a20(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_102e4a20(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_102e4a20(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_102e4a20(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0xc) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_102e4a20(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_102e4a20(param_2);
    psVar4 = (short *)FUN_102e4a20(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_102e4a20(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
    else {
      iVar6 = FUN_102e4a20(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_102e4c90(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_102e4a20(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_102e4a20(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_102e4a20(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_102e4a20(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0xc) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_102e4a20(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_102e4a20(param_2);
    iVar4 = FUN_102e4a20(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_102e4a20(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
    else {
      iVar4 = FUN_102e4a20(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0xc) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



ushort __thiscall FUN_102e4d90(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_105c7e74 & 1) == 0) {
        DAT_105c7e74 = DAT_105c7e74 | 1;
        DAT_105c7e6c = 0xffff;
        DAT_105c7e6e = 0xffff;
        DAT_105c7e70 = 0xffff;
        DAT_105c7e72 = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_105c7e6c;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_105c7e74 & 1) == 0) {
        DAT_105c7e74 = DAT_105c7e74 | 1;
        DAT_105c7e6c = 0xffff;
        DAT_105c7e6e = 0xffff;
        DAT_105c7e70 = 0xffff;
        DAT_105c7e72 = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_105c7e6c;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_102e4ea0(int param_1)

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
         (puVar4 = (ushort *)FUN_102e4a20(uVar3), *puVar4 != uVar3)) {
        iVar2 = (uint)uVar3 * 0xc;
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



void __fastcall FUN_102e4f70(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_105c7e74;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c7e6c = 0xffff;
      DAT_105c7e6e = 0xffff;
      DAT_105c7e70 = 0xffff;
      DAT_105c7e72 = 1;
      DAT_105c7e74 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_105c7e6c;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c7e6c = 0xffff;
      DAT_105c7e6e = 0xffff;
      DAT_105c7e70 = 0xffff;
      DAT_105c7e72 = 1;
      DAT_105c7e74 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_105c7e6c;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
    }
  }
  return;
}



void __thiscall FUN_102e5030(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_102e4a20(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_102e4a20(param_2);
    uVar5 = DAT_105c7e74;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c7e6c = 0xffff;
        DAT_105c7e6e = 0xffff;
        DAT_105c7e70 = 0xffff;
        DAT_105c7e72 = 1;
        DAT_105c7e74 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_105c7e6c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0xc);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c7e6c = 0xffff;
        DAT_105c7e6e = 0xffff;
        DAT_105c7e70 = 0xffff;
        DAT_105c7e72 = 1;
        DAT_105c7e74 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_105c7e6c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c7e6c = 0xffff;
        DAT_105c7e6e = 0xffff;
        DAT_105c7e70 = 0xffff;
        DAT_105c7e72 = 1;
        DAT_105c7e74 = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 0xc;
    }
  }
  else {
    iVar2 = FUN_102e4a20(param_2);
    uVar5 = DAT_105c7e74;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c7e6c = 0xffff;
        DAT_105c7e6e = 0xffff;
        DAT_105c7e70 = 0xffff;
        DAT_105c7e72 = 1;
        DAT_105c7e74 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_105c7e6c;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c7e6c = 0xffff;
        DAT_105c7e6e = 0xffff;
        DAT_105c7e70 = 0xffff;
        DAT_105c7e72 = 1;
        DAT_105c7e74 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_105c7e6c;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
    }
  }
  return;
}



void __thiscall FUN_102e51f0(int param_1,ushort param_2)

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
      if ((DAT_105c7e74 & 1) == 0) {
        DAT_105c7e74 = DAT_105c7e74 | 1;
        DAT_105c7e6c = 0xffff;
        DAT_105c7e6e = 0xffff;
        DAT_105c7e70 = 0xffff;
        DAT_105c7e72 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_105c7e6c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      if ((DAT_105c7e74 & 1) == 0) {
        DAT_105c7e74 = DAT_105c7e74 | 1;
        DAT_105c7e6c = 0xffff;
        DAT_105c7e6e = 0xffff;
        DAT_105c7e70 = 0xffff;
        DAT_105c7e72 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_105c7e6c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_105c7e74 & 1) == 0) {
        DAT_105c7e74 = DAT_105c7e74 | 1;
        DAT_105c7e6c = 0xffff;
        DAT_105c7e6e = 0xffff;
        DAT_105c7e70 = 0xffff;
        DAT_105c7e72 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_105c7e6c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_105c7e74 & 1) == 0) {
        DAT_105c7e74 = DAT_105c7e74 | 1;
        DAT_105c7e6c = 0xffff;
        DAT_105c7e6e = 0xffff;
        DAT_105c7e70 = 0xffff;
        DAT_105c7e72 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105c7e6c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_105c7e74 & 1) == 0) {
        DAT_105c7e74 = DAT_105c7e74 | 1;
        DAT_105c7e6c = 0xffff;
        DAT_105c7e6e = 0xffff;
        DAT_105c7e70 = 0xffff;
        DAT_105c7e72 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105c7e6c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if ((DAT_105c7e74 & 1) == 0) {
        DAT_105c7e74 = DAT_105c7e74 | 1;
        DAT_105c7e6c = 0xffff;
        DAT_105c7e6e = 0xffff;
        DAT_105c7e70 = 0xffff;
        DAT_105c7e72 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_105c7e6c;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_105c7e74 & 1) == 0) {
          DAT_105c7e74 = DAT_105c7e74 | 1;
          DAT_105c7e6c = 0xffff;
          DAT_105c7e6e = 0xffff;
          DAT_105c7e70 = 0xffff;
          DAT_105c7e72 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105c7e6c;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = puVar4[1];
        if ((DAT_105c7e74 & 1) == 0) {
          DAT_105c7e74 = DAT_105c7e74 | 1;
          DAT_105c7e6c = 0xffff;
          DAT_105c7e6e = 0xffff;
          DAT_105c7e70 = 0xffff;
          DAT_105c7e72 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_105c7e6c;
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
          if ((DAT_105c7e74 & 1) == 0) {
            DAT_105c7e74 = DAT_105c7e74 | 1;
            DAT_105c7e6c = 0xffff;
            DAT_105c7e6e = 0xffff;
            DAT_105c7e70 = 0xffff;
            DAT_105c7e72 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_105c7e6c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_105c7e74 & 1) == 0) {
            DAT_105c7e74 = DAT_105c7e74 | 1;
            DAT_105c7e6c = 0xffff;
            DAT_105c7e6e = 0xffff;
            DAT_105c7e70 = 0xffff;
            DAT_105c7e72 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_105c7e6c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (puVar4[1] == param_2) {
            FUN_102e4b90(uVar8);
            iVar5 = FUN_102e4a20(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_102e4a20(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_102e4c90(uVar7);
        }
      }
      else {
        if ((DAT_105c7e74 & 1) == 0) {
          DAT_105c7e74 = DAT_105c7e74 | 1;
          DAT_105c7e6c = 0xffff;
          DAT_105c7e6e = 0xffff;
          DAT_105c7e70 = 0xffff;
          DAT_105c7e72 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_105c7e6c;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = *puVar6;
        if ((DAT_105c7e74 & 1) == 0) {
          DAT_105c7e74 = DAT_105c7e74 | 1;
          DAT_105c7e6c = 0xffff;
          DAT_105c7e6e = 0xffff;
          DAT_105c7e70 = 0xffff;
          DAT_105c7e72 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_105c7e6c;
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
          if ((DAT_105c7e74 & 1) == 0) {
            DAT_105c7e74 = DAT_105c7e74 | 1;
            DAT_105c7e6c = 0xffff;
            DAT_105c7e6e = 0xffff;
            DAT_105c7e70 = 0xffff;
            DAT_105c7e72 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_105c7e6c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_105c7e74 & 1) == 0) {
            DAT_105c7e74 = DAT_105c7e74 | 1;
            DAT_105c7e6c = 0xffff;
            DAT_105c7e6e = 0xffff;
            DAT_105c7e70 = 0xffff;
            DAT_105c7e72 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_105c7e6c;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (*puVar6 == param_2) {
            FUN_102e4c90(uVar8);
            iVar5 = FUN_102e4a20(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_102e4a20(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_102e4b90(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0xc) = 1;
  return;
}



void __fastcall FUN_102e5760(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_102e4f70(); uVar1 != 0xffff; uVar1 = FUN_102e5030((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar1 * 0xc));
  }
  FUN_102e4ea0();
  return;
}



void __fastcall FUN_102e57b0(int param_1)

{
  FUN_102e4ea0();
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



void __thiscall FUN_102e5810(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0xc);
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_102e51f0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0xc) = uVar2;
    FUN_102e51f0(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0xc) = uVar2;
  FUN_102e51f0(param_2);
  return;
}



undefined4 * __thiscall FUN_102e5880(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  
  puVar1 = &LAB_102e49e0;
  if (param_2 != 0) {
    puVar1 = &LAB_102e4a00;
  }
  *param_1 = puVar1;
  param_1[1] = 0;
  param_1[2] = 0x100;
  param_1[3] = 0x20;
  uVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0xc00);
  param_1[1] = uVar2;
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined2 *)(param_1 + 5) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0xffff;
  param_1[6] = param_1[1];
  return param_1;
}



void FUN_102e58f0(void)

{
  FUN_102e5760();
  FUN_102e57b0();
  return;
}



undefined4 __thiscall FUN_102e5900(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_102e4a80(param_2,&local_4,&param_2);
  uVar3 = FUN_102e0bd0();
  FUN_102e5810((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 __thiscall FUN_102e5960(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int local_4;
  
  local_4 = param_1;
  uVar1 = FUN_102e4d90(&param_2);
  if (uVar1 == 0xffff) {
    local_4 = FUN_10004bd0(param_2);
    FUN_102e5900(&local_4);
    return local_4;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar1 * 0xc);
}



void FUN_102e59c0(int *param_1)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar3 = param_1[3];
  uVar5 = param_1[2];
  uVar7 = param_1[1];
  uVar9 = *param_1 + -0x28955b88 + ((uVar3 ^ uVar5) & uVar7 ^ uVar3) + *in_EAX;
  uVar2 = (uVar9 * 0x80 | uVar9 >> 0x19) + uVar7;
  uVar9 = uVar3 + 0xe8c7b756 + ((uVar5 ^ uVar7) & uVar2 ^ uVar5) + in_EAX[1];
  uVar4 = (uVar9 * 0x1000 | uVar9 >> 0x14) + uVar2;
  uVar9 = uVar5 + 0x242070db + ((uVar7 ^ uVar2) & uVar4 ^ uVar7) + in_EAX[2];
  uVar6 = (uVar9 >> 0xf | uVar9 * 0x20000) + uVar4;
  uVar9 = uVar7 + 0xc1bdceee + ((uVar4 ^ uVar2) & uVar6 ^ uVar2) + in_EAX[3];
  uVar8 = (uVar9 >> 10 | uVar9 * 0x400000) + uVar6;
  uVar9 = uVar2 + 0xf57c0faf + ((uVar4 ^ uVar6) & uVar8 ^ uVar4) + in_EAX[4];
  uVar3 = (uVar9 * 0x80 | uVar9 >> 0x19) + uVar8;
  uVar9 = uVar4 + 0x4787c62a + ((uVar6 ^ uVar8) & uVar3 ^ uVar6) + in_EAX[5];
  uVar5 = (uVar9 * 0x1000 | uVar9 >> 0x14) + uVar3;
  uVar9 = uVar6 + 0xa8304613 + ((uVar8 ^ uVar3) & uVar5 ^ uVar8) + in_EAX[6];
  uVar7 = (uVar9 >> 0xf | uVar9 * 0x20000) + uVar5;
  uVar9 = uVar8 + 0xfd469501 + ((uVar5 ^ uVar3) & uVar7 ^ uVar3) + in_EAX[7];
  uVar2 = (uVar9 >> 10 | uVar9 * 0x400000) + uVar7;
  uVar9 = uVar3 + 0x698098d8 + ((uVar5 ^ uVar7) & uVar2 ^ uVar5) + in_EAX[8];
  uVar3 = (uVar9 * 0x80 | uVar9 >> 0x19) + uVar2;
  uVar9 = uVar5 + 0x8b44f7af + ((uVar7 ^ uVar2) & uVar3 ^ uVar7) + in_EAX[9];
  uVar5 = (uVar9 * 0x1000 | uVar9 >> 0x14) + uVar3;
  uVar9 = (uVar7 - 0xa44f) + ((uVar2 ^ uVar3) & uVar5 ^ uVar2) + in_EAX[10];
  uVar7 = (uVar9 >> 0xf | uVar9 * 0x20000) + uVar5;
  uVar9 = uVar2 + 0x895cd7be + ((uVar5 ^ uVar3) & uVar7 ^ uVar3) + in_EAX[0xb];
  uVar2 = (uVar9 >> 10 | uVar9 * 0x400000) + uVar7;
  uVar9 = uVar3 + 0x6b901122 + ((uVar5 ^ uVar7) & uVar2 ^ uVar5) + in_EAX[0xc];
  uVar3 = (uVar9 * 0x80 | uVar9 >> 0x19) + uVar2;
  uVar9 = uVar5 + 0xfd987193 + ((uVar7 ^ uVar2) & uVar3 ^ uVar7) + in_EAX[0xd];
  uVar5 = (uVar9 * 0x1000 | uVar9 >> 0x14) + uVar3;
  uVar9 = uVar7 + 0xa679438e + ((uVar2 ^ uVar3) & uVar5 ^ uVar2) + in_EAX[0xe];
  uVar7 = (uVar9 >> 0xf | uVar9 * 0x20000) + uVar5;
  uVar9 = uVar2 + 0x49b40821 + ((uVar5 ^ uVar3) & uVar7 ^ uVar3) + in_EAX[0xf];
  uVar9 = (uVar9 >> 10 | uVar9 * 0x400000) + uVar7;
  uVar3 = ((uVar7 ^ uVar9) & uVar5 ^ uVar7) + in_EAX[1] + -0x9e1da9e + uVar3;
  uVar3 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar9;
  uVar5 = ((uVar9 ^ uVar3) & uVar7 ^ uVar9) + in_EAX[6] + -0x3fbf4cc0 + uVar5;
  uVar5 = (uVar5 * 0x200 | uVar5 >> 0x17) + uVar3;
  uVar7 = ((uVar5 ^ uVar3) & uVar9 ^ uVar3) + in_EAX[0xb] + 0x265e5a51 + uVar7;
  uVar7 = (uVar7 * 0x4000 | uVar7 >> 0x12) + uVar5;
  uVar9 = ((uVar5 ^ uVar7) & uVar3 ^ uVar5) + *in_EAX + -0x16493856 + uVar9;
  uVar9 = (uVar9 >> 0xc | uVar9 * 0x100000) + uVar7;
  uVar3 = ((uVar7 ^ uVar9) & uVar5 ^ uVar7) + in_EAX[5] + -0x29d0efa3 + uVar3;
  uVar3 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar9;
  uVar5 = ((uVar9 ^ uVar3) & uVar7 ^ uVar9) + in_EAX[10] + 0x2441453 + uVar5;
  uVar5 = (uVar5 * 0x200 | uVar5 >> 0x17) + uVar3;
  uVar7 = ((uVar5 ^ uVar3) & uVar9 ^ uVar3) + in_EAX[0xf] + -0x275e197f + uVar7;
  uVar7 = (uVar7 * 0x4000 | uVar7 >> 0x12) + uVar5;
  uVar9 = ((uVar5 ^ uVar7) & uVar3 ^ uVar5) + in_EAX[4] + -0x182c0438 + uVar9;
  uVar9 = (uVar9 >> 0xc | uVar9 * 0x100000) + uVar7;
  uVar3 = ((uVar7 ^ uVar9) & uVar5 ^ uVar7) + in_EAX[9] + 0x21e1cde6 + uVar3;
  uVar3 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar9;
  uVar5 = ((uVar9 ^ uVar3) & uVar7 ^ uVar9) + in_EAX[0xe] + -0x3cc8f82a + uVar5;
  uVar5 = (uVar5 * 0x200 | uVar5 >> 0x17) + uVar3;
  uVar7 = ((uVar5 ^ uVar3) & uVar9 ^ uVar3) + in_EAX[3] + -0xb2af279 + uVar7;
  uVar2 = (uVar7 * 0x4000 | uVar7 >> 0x12) + uVar5;
  uVar9 = ((uVar5 ^ uVar2) & uVar3 ^ uVar5) + in_EAX[8] + 0x455a14ed + uVar9;
  uVar6 = (uVar9 >> 0xc | uVar9 * 0x100000) + uVar2;
  uVar3 = ((uVar2 ^ uVar6) & uVar5 ^ uVar2) + in_EAX[0xd] + -0x561c16fb + uVar3;
  iVar1 = in_EAX[2];
  uVar3 = (uVar3 * 0x20 | uVar3 >> 0x1b) + uVar6;
  uVar9 = uVar5 + 0xfcefa3f8 + ((uVar6 ^ uVar3) & uVar2 ^ uVar6) + iVar1;
  uVar7 = (uVar9 * 0x200 | uVar9 >> 0x17) + uVar3;
  uVar9 = uVar2 + 0x676f02d9 + ((uVar7 ^ uVar3) & uVar6 ^ uVar3) + in_EAX[7];
  uVar4 = (uVar9 * 0x4000 | uVar9 >> 0x12) + uVar7;
  uVar9 = uVar6 + 0x8d2a4c8a + ((uVar7 ^ uVar4) & uVar3 ^ uVar7) + in_EAX[0xc];
  uVar5 = (uVar9 >> 0xc | uVar9 * 0x100000) + uVar4;
  uVar3 = (uVar7 ^ uVar4 ^ uVar5) + in_EAX[5] + -0x5c6be + uVar3;
  uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar5;
  uVar9 = uVar7 + 0x8771f681 + (uVar4 ^ uVar5 ^ uVar3) + in_EAX[8];
  uVar2 = (uVar9 * 0x800 | uVar9 >> 0x15) + uVar3;
  uVar9 = uVar4 + 0x6d9d6122 + (uVar2 ^ uVar5 ^ uVar3) + in_EAX[0xb];
  uVar7 = (uVar9 * 0x10000 | uVar9 >> 0x10) + uVar2;
  uVar5 = (uVar2 ^ uVar7 ^ uVar3) + in_EAX[0xe] + -0x21ac7f4 + uVar5;
  uVar5 = (uVar5 >> 9 | uVar5 * 0x800000) + uVar7;
  uVar3 = (uVar2 ^ uVar7 ^ uVar5) + in_EAX[1] + -0x5b4115bc + uVar3;
  uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar5;
  uVar9 = uVar2 + 0x4bdecfa9 + (uVar7 ^ uVar5 ^ uVar3) + in_EAX[4];
  uVar4 = (uVar9 * 0x800 | uVar9 >> 0x15) + uVar3;
  uVar7 = (uVar4 ^ uVar5 ^ uVar3) + in_EAX[7] + -0x944b4a0 + uVar7;
  uVar7 = (uVar7 * 0x10000 | uVar7 >> 0x10) + uVar4;
  uVar9 = uVar5 + 0xbebfbc70 + (uVar4 ^ uVar7 ^ uVar3) + in_EAX[10];
  uVar2 = (uVar9 >> 9 | uVar9 * 0x800000) + uVar7;
  uVar3 = (uVar4 ^ uVar7 ^ uVar2) + in_EAX[0xd] + 0x289b7ec6 + uVar3;
  uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar2;
  uVar9 = uVar4 + 0xeaa127fa + (uVar7 ^ uVar2 ^ uVar3) + *in_EAX;
  uVar5 = (uVar9 * 0x800 | uVar9 >> 0x15) + uVar3;
  uVar9 = uVar7 + 0xd4ef3085 + (uVar5 ^ uVar2 ^ uVar3) + in_EAX[3];
  uVar7 = (uVar9 * 0x10000 | uVar9 >> 0x10) + uVar5;
  uVar9 = uVar2 + 0x4881d05 + (uVar5 ^ uVar7 ^ uVar3) + in_EAX[6];
  uVar9 = (uVar9 >> 9 | uVar9 * 0x800000) + uVar7;
  uVar3 = (uVar5 ^ uVar7 ^ uVar9) + in_EAX[9] + -0x262b2fc7 + uVar3;
  uVar3 = (uVar3 * 0x10 | uVar3 >> 0x1c) + uVar9;
  uVar5 = (uVar7 ^ uVar9 ^ uVar3) + in_EAX[0xc] + -0x1924661b + uVar5;
  uVar5 = (uVar5 * 0x800 | uVar5 >> 0x15) + uVar3;
  uVar7 = (uVar5 ^ uVar9 ^ uVar3) + in_EAX[0xf] + 0x1fa27cf8 + uVar7;
  uVar7 = (uVar7 * 0x10000 | uVar7 >> 0x10) + uVar5;
  uVar9 = (uVar5 ^ uVar7 ^ uVar3) + iVar1 + -0x3b53a99b + uVar9;
  uVar9 = (uVar9 >> 9 | uVar9 * 0x800000) + uVar7;
  uVar3 = ((~uVar5 | uVar9) ^ uVar7) + *in_EAX + -0xbd6ddbc + uVar3;
  uVar3 = (uVar3 * 0x40 | uVar3 >> 0x1a) + uVar9;
  uVar5 = ((~uVar7 | uVar3) ^ uVar9) + in_EAX[7] + 0x432aff97 + uVar5;
  uVar5 = (uVar5 * 0x400 | uVar5 >> 0x16) + uVar3;
  uVar7 = ((~uVar9 | uVar5) ^ uVar3) + in_EAX[0xe] + -0x546bdc59 + uVar7;
  uVar7 = (uVar7 * 0x8000 | uVar7 >> 0x11) + uVar5;
  uVar9 = ((~uVar3 | uVar7) ^ uVar5) + in_EAX[5] + -0x36c5fc7 + uVar9;
  uVar9 = (uVar9 >> 0xb | uVar9 * 0x200000) + uVar7;
  uVar3 = ((~uVar5 | uVar9) ^ uVar7) + in_EAX[0xc] + 0x655b59c3 + uVar3;
  uVar3 = (uVar3 * 0x40 | uVar3 >> 0x1a) + uVar9;
  uVar5 = ((~uVar7 | uVar3) ^ uVar9) + in_EAX[3] + -0x70f3336e + uVar5;
  uVar5 = (uVar5 * 0x400 | uVar5 >> 0x16) + uVar3;
  uVar7 = ((~uVar9 | uVar5) ^ uVar3) + in_EAX[10] + -0x100b83 + uVar7;
  uVar7 = (uVar7 * 0x8000 | uVar7 >> 0x11) + uVar5;
  uVar9 = ((~uVar3 | uVar7) ^ uVar5) + in_EAX[1] + -0x7a7ba22f + uVar9;
  uVar9 = (uVar9 >> 0xb | uVar9 * 0x200000) + uVar7;
  uVar3 = ((~uVar5 | uVar9) ^ uVar7) + in_EAX[8] + 0x6fa87e4f + uVar3;
  uVar3 = (uVar3 * 0x40 | uVar3 >> 0x1a) + uVar9;
  uVar5 = ((~uVar7 | uVar3) ^ uVar9) + in_EAX[0xf] + -0x1d31920 + uVar5;
  uVar5 = (uVar5 * 0x400 | uVar5 >> 0x16) + uVar3;
  uVar7 = ((~uVar9 | uVar5) ^ uVar3) + in_EAX[6] + -0x5cfebcec + uVar7;
  uVar7 = (uVar7 * 0x8000 | uVar7 >> 0x11) + uVar5;
  uVar9 = ((~uVar3 | uVar7) ^ uVar5) + in_EAX[0xd] + 0x4e0811a1 + uVar9;
  uVar9 = (uVar9 >> 0xb | uVar9 * 0x200000) + uVar7;
  uVar3 = ((~uVar5 | uVar9) ^ uVar7) + in_EAX[4] + -0x8ac817e + uVar3;
  uVar3 = (uVar3 * 0x40 | uVar3 >> 0x1a) + uVar9;
  uVar5 = ((~uVar7 | uVar3) ^ uVar9) + in_EAX[0xb] + -0x42c50dcb + uVar5;
  uVar2 = (uVar5 * 0x400 | uVar5 >> 0x16) + uVar3;
  uVar7 = ((~uVar9 | uVar2) ^ uVar3) + iVar1 + 0x2ad7d2bb + uVar7;
  uVar5 = (uVar7 * 0x8000 | uVar7 >> 0x11) + uVar2;
  uVar9 = ((~uVar3 | uVar5) ^ uVar2) + in_EAX[9] + -0x14792c6f + uVar9;
  param_1[1] = param_1[1] + (uVar9 >> 0xb | uVar9 * 0x200000) + uVar5;
  param_1[2] = param_1[2] + uVar5;
  *param_1 = *param_1 + uVar3;
  param_1[3] = param_1[3] + uVar2;
  return;
}



void FUN_102e6040(uint param_1,undefined4 *param_2,uint param_3)

{
  void *_Dst;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar1 = param_1;
  uVar4 = *(uint *)(param_1 + 0x10);
  uVar2 = uVar4 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar2;
  if (uVar2 < uVar4) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  uVar2 = uVar4 >> 3 & 0x3f;
  if (uVar2 != 0) {
    uVar4 = 0x40 - uVar2;
    _Dst = (void *)(uVar2 + 0x18 + param_1);
    if (param_3 < uVar4) {
      _memcpy(_Dst,param_2,param_3);
      return;
    }
    _memcpy(_Dst,param_2,uVar4);
    FUN_102e59c0(param_1);
    param_2 = (undefined4 *)((int)param_2 + uVar4);
    param_3 = param_3 - uVar4;
  }
  if (0x3f < param_3) {
    param_1 = param_3 >> 6;
    do {
      puVar5 = param_2;
      puVar6 = (undefined4 *)(iVar1 + 0x18);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_102e59c0(iVar1);
      param_2 = param_2 + 0x10;
      param_3 = param_3 - 0x40;
      param_1 = param_1 - 1;
    } while (param_1 != 0);
  }
  _memcpy((void *)(iVar1 + 0x18),param_2,param_3);
  return;
}



void FUN_102e6100(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  uVar2 = (uint)param_2[4] >> 3 & 0x3f;
  puVar3 = (undefined1 *)(uVar2 + 0x18 + (int)param_2);
  *puVar3 = 0x80;
  iVar1 = -uVar2;
  uVar2 = iVar1 + 0x3f;
  puVar3 = puVar3 + 1;
  if (uVar2 < 8) {
    _memset(puVar3,0,uVar2);
    FUN_102e59c0(param_2);
    _memset(param_2 + 6,0,0x38);
  }
  else {
    _memset(puVar3,0,iVar1 + 0x37);
  }
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_102e59c0(param_2);
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *param_2 = 0;
  return;
}



undefined4 FUN_102e61a0(undefined1 param_1)

{
  undefined1 local_68 [6];
  undefined4 local_62;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  _memset(&local_58,0,0x58);
  local_58 = 0x67452301;
  local_54 = 0xefcdab89;
  local_50 = 0x98badcfe;
  local_4c = 0x10325476;
  local_48 = 0;
  local_44 = 0;
  FUN_102e6040(&local_58,&param_1,4);
  FUN_102e6100(local_68,&local_58);
  return local_62;
}



void __fastcall FUN_102e6210(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x10;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}



void __thiscall FUN_102e6230(undefined4 *param_1,char param_2)

{
  LPVOID lpAddress;
  
  lpAddress = (LPVOID)param_1[3];
  if ((lpAddress != (LPVOID)0x0) && (0 < param_1[1] - (int)lpAddress)) {
    if (param_2 != '\0') {
      VirtualFree(lpAddress,param_1[1] - (int)lpAddress,0x4000);
      lpAddress = (LPVOID)param_1[3];
      param_1[1] = lpAddress;
    }
    *param_1 = lpAddress;
  }
  return;
}



uint __thiscall
FUN_102e6270(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  LPVOID pvVar3;
  _SYSTEM_INFO local_24;
  
  param_1[4] = param_2;
  param_1[5] = param_5 + 3U & 0xfffffffc;
  if (param_3 != 0) {
    param_1[6] = param_3;
  }
  GetSystemInfo(&local_24);
  if (param_1[6] == 0) {
    param_1[6] = local_24.dwPageSize;
  }
  else {
    param_1[6] = param_1[6] + -1 + local_24.dwPageSize & ~(local_24.dwPageSize - 1);
  }
  uVar2 = param_1[6] + -1 + param_1[4] & ~(param_1[6] - 1);
  param_1[4] = uVar2;
  pvVar3 = VirtualAlloc((LPVOID)0x0,uVar2,0x2000,1);
  param_1[3] = pvVar3;
  if (pvVar3 == (LPVOID)0x0) {
    uVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0x8c))(0);
    return uVar2 & 0xffffff00;
  }
  *param_1 = pvVar3;
  param_1[1] = pvVar3;
  if (param_4 != 0) {
    uVar2 = param_1[6] + -1 + param_4 & ~(param_1[6] - 1);
    pvVar3 = VirtualAlloc(pvVar3,uVar2,0x1000,4);
    if (pvVar3 == (LPVOID)0x0) {
      uVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0x8c))(uVar2);
      return uVar2 & 0xffffff00;
    }
    param_1[1] = param_1[1] + uVar2;
    param_1[7] = uVar2;
  }
  iVar1 = param_1[3];
  param_1[2] = param_1[4] + iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != 0);
}



void __fastcall FUN_102e6380(undefined4 *param_1)

{
  LPVOID lpAddress;
  
  lpAddress = (LPVOID)param_1[3];
  if (lpAddress != (LPVOID)0x0) {
    if (0 < param_1[1] - (int)lpAddress) {
      VirtualFree(lpAddress,param_1[1] - (int)lpAddress,0x4000);
      lpAddress = (LPVOID)param_1[3];
      param_1[1] = lpAddress;
      *param_1 = lpAddress;
    }
    if (lpAddress != (LPVOID)0x0) {
      VirtualFree(lpAddress,0,0x8000);
      param_1[3] = 0;
    }
  }
  return;
}



undefined4 __thiscall FUN_102e63d0(int *param_1,int param_2)

{
  LPVOID pvVar1;
  SIZE_T SVar2;
  LPVOID lpAddress;
  
  lpAddress = (LPVOID)(param_1[6] + -1 + param_2 & ~(param_1[6] - 1U));
  pvVar1 = (LPVOID)param_1[1];
  SVar2 = (int)lpAddress - (int)pvVar1;
  if ((uint)param_1[2] < (int)pvVar1 + SVar2) {
    return 0;
  }
  if (pvVar1 < lpAddress) {
    pvVar1 = VirtualAlloc(pvVar1,SVar2,0x1000,4);
    if (pvVar1 == (LPVOID)0x0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x8c))(SVar2);
      return 0;
    }
  }
  else if (lpAddress < pvVar1) {
    if (lpAddress < (LPVOID)*param_1) {
      Warning("ATTEMPTED TO DECOMMIT OWNED MEMORY STACK SPACE\n");
      lpAddress = (LPVOID)(*param_1 + -1 + param_1[6] & ~(param_1[6] - 1U));
    }
    if ((lpAddress < (LPVOID)param_1[1]) && (SVar2 = param_1[1] - (int)lpAddress, SVar2 != 0)) {
      VirtualFree(lpAddress,SVar2,0x4000);
      param_1[1] = (int)lpAddress;
    }
  }
  param_1[1] = (int)lpAddress;
  return 1;
}



void __fastcall FUN_102e6480(undefined4 *param_1)

{
  LPVOID lpAddress;
  
  lpAddress = (LPVOID)param_1[3];
  if (lpAddress != (LPVOID)0x0) {
    if (0 < param_1[1] - (int)lpAddress) {
      VirtualFree(lpAddress,param_1[1] - (int)lpAddress,0x4000);
      lpAddress = (LPVOID)param_1[3];
      param_1[1] = lpAddress;
      *param_1 = lpAddress;
    }
    if (lpAddress != (LPVOID)0x0) {
      VirtualFree(lpAddress,0,0x8000);
      param_1[3] = 0;
    }
  }
  return;
}



uint __thiscall FUN_102e65b0(int *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  puVar2 = param_2;
  uVar3 = param_3;
  if (param_1[2] < (int)(param_1[3] + param_3)) {
    *(undefined1 *)(param_1 + 4) = 1;
    return param_1[3] + param_3 & 0xffffff00;
  }
  for (; (((uint)puVar2 & 3) != 0 && (7 < (int)uVar3)); uVar3 = uVar3 - 8) {
    FUN_10169c90((char)*puVar2,8,0);
    puVar2 = (uint *)((int)puVar2 + 1);
  }
  if (0x1f < (int)uVar3) {
    uVar6 = param_1[3];
    if ((uVar6 & 7) == 0) {
      iVar4 = (int)uVar3 >> 3;
      FUN_102daf70(((int)uVar6 >> 3) + *param_1,puVar2,iVar4);
      puVar2 = (uint *)((int)puVar2 + iVar4);
      uVar3 = uVar3 + iVar4 * -8;
      param_1[3] = param_1[3] + iVar4 * 8;
    }
    else {
      uVar5 = uVar6 & 0x1f;
      iVar4 = -uVar5 + 0x40;
      param_2 = (uint *)((int)uVar6 >> 5);
      uVar6 = *(uint *)(*param_1 + (int)param_2 * 4) & *(uint *)(&DAT_105c7f08 + uVar5 * 0x84);
      if (iVar4 <= (int)uVar3) {
        param_3 = (uVar3 - iVar4 >> 5) + 1;
        uVar3 = uVar3 + param_3 * -0x20;
        do {
          uVar1 = *puVar2;
          param_2 = (uint *)((int)param_2 + 1);
          *(uint *)(*param_1 + -4 + (int)param_2 * 4) = uVar1 << (sbyte)uVar5 | uVar6;
          param_1[3] = param_1[3] + 0x20;
          uVar6 = uVar1 >> ((char)-uVar5 + 0x20U & 0x1f);
          puVar2 = puVar2 + 1;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
      *(uint *)(*param_1 + (int)param_2 * 4) = uVar6;
      if (0x1f < (int)uVar3) {
        FUN_10169c90(*puVar2,0x20,0);
        puVar2 = puVar2 + 1;
        uVar3 = uVar3 - 0x20;
      }
    }
  }
  if (7 < (int)uVar3) {
    uVar6 = uVar3 >> 3;
    uVar3 = uVar3 + uVar6 * -8;
    do {
      FUN_10169c90((char)*puVar2,8,0);
      puVar2 = (uint *)((int)puVar2 + 1);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if (uVar3 != 0) {
    FUN_10169c90((char)*puVar2,uVar3,0);
  }
  return (uint)((char)param_1[4] == '\0');
}



void FUN_102e6750(float param_1,uint param_2)

{
  int iVar1;
  float fVar2;
  uint local_8;
  
  iVar1 = (&DAT_1051fec0)[param_2 & 0x1f];
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_8 = (uint)(longlong)ROUND(fVar2 * param_1 * 0.0027777778);
  FUN_10169c90(local_8 & iVar1 - 1U,param_2,1);
  return;
}



void FUN_102e67c0(undefined1 param_1)

{
  FUN_102e65b0(&param_1,0x20);
  return;
}



void __thiscall FUN_102e67d0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  
  if (param_2 < 0) {
    FUN_10169c90(param_2 + -0x80000000,param_3 + -1,0);
    iVar1 = param_1[3];
    if (param_1[2] < iVar1 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar2 = (byte *)((iVar1 >> 3) + *param_1);
      *pbVar2 = *pbVar2 | '\x01' << ((byte)iVar1 & 7);
      param_1[3] = param_1[3] + 1;
      return;
    }
  }
  else {
    FUN_10169c90(param_2,param_3 + -1,1);
    iVar1 = param_1[3];
    if (param_1[2] < iVar1 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar2 = (byte *)((iVar1 >> 3) + *param_1);
      *pbVar2 = *pbVar2 & ~('\x01' << ((byte)iVar1 & 7));
      param_1[3] = param_1[3] + 1;
    }
  }
  return;
}



void __thiscall FUN_102e6860(int *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  
  iVar2 = FUN_10362b70();
  uVar3 = FUN_10362b70();
  iVar1 = param_1[3];
  uVar3 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f) & 0x1f;
  if (param_1[2] < iVar1 + 1) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  if ((char)param_1[4] == '\0') {
    if (iVar2 == 0) {
      pbVar4 = (byte *)((iVar1 >> 3) + *param_1);
      *pbVar4 = *pbVar4 & ~('\x01' << ((byte)iVar1 & 7));
    }
    else {
      pbVar4 = (byte *)(*param_1 + (iVar1 >> 3));
      *pbVar4 = *pbVar4 | '\x01' << ((byte)iVar1 & 7);
    }
    param_1[3] = param_1[3] + 1;
  }
  iVar1 = param_1[3];
  if (param_1[2] < iVar1 + 1) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  if ((char)param_1[4] == '\0') {
    if (uVar3 == 0) {
      pbVar4 = (byte *)((iVar1 >> 3) + *param_1);
      *pbVar4 = *pbVar4 & ~('\x01' << ((byte)iVar1 & 7));
    }
    else {
      pbVar4 = (byte *)(*param_1 + (iVar1 >> 3));
      *pbVar4 = *pbVar4 | '\x01' << ((byte)iVar1 & 7);
    }
    param_1[3] = param_1[3] + 1;
  }
  if ((iVar2 != 0) || (uVar3 != 0)) {
    FUN_1016afd0(!NAN(param_2) && param_2 < -0.03125 != (param_2 == -0.03125));
    if (iVar2 != 0) {
      FUN_10169c90(iVar2 + -1,0xe,1);
    }
    if (uVar3 != 0) {
      FUN_10169c90(uVar3,5,1);
    }
  }
  return;
}



void __thiscall FUN_102e6970(int *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte *pbVar6;
  byte bVar7;
  
  fVar1 = *param_2;
  if ((!NAN(fVar1) && 0.03125 < fVar1 != (fVar1 == 0.03125)) ||
     (bVar4 = false, *param_2 <= -0.03125)) {
    bVar4 = true;
  }
  fVar1 = param_2[1];
  if ((!NAN(fVar1) && 0.03125 < fVar1 != (fVar1 == 0.03125)) || (param_2[1] <= -0.03125)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  fVar1 = param_2[2];
  if ((!NAN(fVar1) && 0.03125 < fVar1 != (fVar1 == 0.03125)) || (param_2[2] <= -0.03125)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  iVar2 = param_1[3];
  if (param_1[2] < iVar2 + 1) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  if ((char)param_1[4] == '\0') {
    if (bVar4) {
      pbVar6 = (byte *)((iVar2 >> 3) + *param_1);
      *pbVar6 = *pbVar6 | '\x01' << ((byte)iVar2 & 7);
    }
    else {
      pbVar6 = (byte *)((iVar2 >> 3) + *param_1);
      *pbVar6 = *pbVar6 & ~('\x01' << ((byte)iVar2 & 7));
    }
    param_1[3] = param_1[3] + 1;
  }
  iVar2 = param_1[3];
  if (param_1[2] < iVar2 + 1) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  if ((char)param_1[4] == '\0') {
    pbVar6 = (byte *)((iVar2 >> 3) + *param_1);
    bVar7 = '\x01' << ((byte)iVar2 & 7);
    if (bVar5) {
      *pbVar6 = *pbVar6 | bVar7;
    }
    else {
      *pbVar6 = *pbVar6 & ~bVar7;
    }
    param_1[3] = param_1[3] + 1;
  }
  iVar2 = param_1[3];
  if (param_1[2] < iVar2 + 1) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  if ((char)param_1[4] == '\0') {
    pbVar6 = (byte *)((iVar2 >> 3) + *param_1);
    bVar7 = '\x01' << ((byte)iVar2 & 7);
    if (bVar3) {
      *pbVar6 = *pbVar6 | bVar7;
    }
    else {
      *pbVar6 = *pbVar6 & ~bVar7;
    }
    param_1[3] = param_1[3] + 1;
  }
  if (bVar4) {
    FUN_102e6860(*param_2);
  }
  if (bVar5) {
    FUN_102e6860(param_2[1]);
  }
  if (bVar3) {
    FUN_102e6860(param_2[2]);
  }
  return;
}



void FUN_102e6ae0(undefined4 param_1)

{
  FUN_102e67d0(param_1,0x10);
  return;
}



void __fastcall FUN_102e6af0(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_10046ec0(*(int *)(param_1 + 0x14));
  }
  FUN_100918b0();
  return;
}



void __thiscall FUN_102e6b10(int *param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  void *_Dst;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *local_8;
  int local_4;
  
  iVar5 = FUN_102da090(param_2);
  _Dst = (void *)FUN_10001090(iVar5 + 1U);
  param_1[5] = (int)_Dst;
  _memcpy(_Dst,param_2,iVar5 + 1U);
  param_1[3] = 0;
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  param_1[4] = *param_1;
  pcVar9 = param_2;
  while( true ) {
    pcVar10 = (char *)0x0;
    local_4 = -1;
    local_8 = (char *)0x0;
    if (param_4 < 1) break;
    iVar5 = 0;
    do {
      pcVar6 = (char *)FUN_102da6a0(pcVar9,*(undefined4 *)(param_3 + iVar5 * 4));
      if ((pcVar6 != (char *)0x0) && ((pcVar10 == (char *)0x0 || (pcVar6 < pcVar10)))) {
        pcVar10 = pcVar6;
        local_8 = pcVar6;
        local_4 = iVar5;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_4);
    if (pcVar10 == (char *)0x0) break;
    pcVar7 = *(char **)(param_3 + local_4 * 4);
    pcVar6 = pcVar7 + 1;
    do {
      cVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    if (pcVar9 < pcVar10) {
      iVar5 = param_1[5];
      local_8[(int)(pcVar9 + (iVar5 - (int)param_2)) - (int)pcVar9] = '\0';
      iVar4 = param_1[3];
      if (param_1[1] < iVar4 + 1) {
        FUN_1016cb60((iVar4 - param_1[1]) + 1);
      }
      param_1[3] = param_1[3] + 1;
      iVar8 = (param_1[3] - iVar4) + -1;
      param_1[4] = *param_1;
      if (0 < iVar8) {
        iVar1 = *param_1 + iVar4 * 4;
        FUN_102dafa0(iVar1 + 4,iVar1,iVar8 * 4);
      }
      puVar2 = (undefined4 *)(*param_1 + iVar4 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = pcVar9 + (iVar5 - (int)param_2);
      }
      pcVar10 = local_8;
    }
    pcVar9 = pcVar10 + ((int)pcVar7 - (int)pcVar6);
  }
  pcVar10 = pcVar9;
  do {
    cVar3 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar3 != '\0');
  if (pcVar10 != pcVar9 + 1) {
    iVar5 = param_1[5];
    iVar4 = param_1[3];
    if (param_1[1] < iVar4 + 1) {
      FUN_1016cb60((iVar4 - param_1[1]) + 1);
    }
    param_1[3] = param_1[3] + 1;
    iVar8 = (param_1[3] - iVar4) + -1;
    param_1[4] = *param_1;
    if (0 < iVar8) {
      iVar1 = *param_1 + iVar4 * 4;
      FUN_102dafa0(iVar1 + 4,iVar1,iVar8 * 4);
    }
    puVar2 = (undefined4 *)(*param_1 + iVar4 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = pcVar9 + (iVar5 - (int)param_2);
    }
  }
  return;
}



undefined4 * __thiscall FUN_102e6cd0(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_102e6b10(param_2,&param_3,1);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool FUN_102e6d00(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  if (*param_1 == '$') {
    param_1 = param_1 + 1;
  }
  iVar1 = FUN_102da170(param_1,"WIN32");
  if (iVar1 == 0) {
    return true;
  }
  iVar1 = FUN_102da170(param_1,&DAT_10480be8);
  if (iVar1 != 0) {
    iVar1 = FUN_102da170(param_1,"POSIX");
    if (iVar1 != 0) {
      iVar1 = FUN_102da170(param_1,"LINUX");
      if (iVar1 != 0) {
        iVar1 = FUN_102da170(param_1,&DAT_10480bd0);
        if (iVar1 != 0) {
          if ((_DAT_105c8fa8 & 1) == 0) {
            _DAT_105c8fa8 = _DAT_105c8fa8 | 1;
            FUN_102dcba0("cl_language");
          }
          pcVar2 = *(char **)(DAT_105c8fa4 + 0x24);
          if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
            pcVar2 = "english";
          }
          iVar1 = FUN_102da170(param_1,pcVar2);
          return iVar1 == 0;
        }
      }
    }
  }
  return false;
}



undefined4 __fastcall FUN_102e6de0(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar3 + *(int *)(param_1 + 0xc));
  while (cVar1 == ' ') {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    cVar1 = *(char *)(iVar3 + *(int *)(param_1 + 0xc));
  }
  uVar2 = *(undefined1 *)(iVar3 + *(int *)(param_1 + 0xc));
  iVar3 = *(int *)(param_1 + 0xc) + 1;
  *(int *)(param_1 + 0xc) = iVar3;
  *(undefined1 *)(param_1 + 4) = uVar2;
  return CONCAT31((int3)((uint)iVar3 >> 8),uVar2);
}



void FUN_102e6e20(int *param_1)

{
  if (*param_1 != 0) {
    FUN_102e6e20(*param_1);
    FUN_102e6e20(*param_1 + 4);
    FUN_10046ec0(*param_1);
    *param_1 = 0;
  }
  return;
}



undefined4 __thiscall FUN_102e6e60(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == '$') {
    *(undefined1 *)(param_1 + 0x10) = 0x24;
    for (iVar2 = 1;
        ((iVar1 = _isalnum((int)*(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc))),
         iVar1 != 0 || (*(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc)) == '_')) &&
        (iVar2 < 0x80)); iVar2 = iVar2 + 1) {
      *(undefined1 *)(param_1 + 0x10 + iVar2) =
           *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc));
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    }
  }
  else {
    iVar1 = _isdigit((int)param_2);
    if (iVar1 == 0) {
      return 0;
    }
    *(char *)(param_1 + 0x10) = param_2;
    iVar2 = 1;
    iVar1 = _isdigit((int)*(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc)));
    if (iVar1 == 0) goto LAB_102e6f26;
    do {
      if (0x7f < iVar2) break;
      *(undefined1 *)(param_1 + 0x10 + iVar2) =
           *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc));
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      iVar2 = iVar2 + 1;
      iVar1 = _isdigit((int)*(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc)));
    } while (iVar1 != 0);
  }
  if (0x7e < iVar2) {
    return 0;
  }
LAB_102e6f26:
  *(undefined1 *)(iVar2 + 0x10 + param_1) = 0;
  return 1;
}



undefined4 FUN_102e6f40(int *param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  
  if (*param_1 == 0) {
    return 0;
  }
  cVar2 = FUN_102e6f40(*param_1);
  cVar3 = FUN_102e6f40(*param_1 + 4);
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 8) != 0) {
    if (*(int *)(iVar1 + 8) == 1) {
      *(bool *)(iVar1 + 0xc) = cVar3 == '\0';
      *(undefined4 *)(*param_1 + 8) = 2;
      return CONCAT31((int3)((uint)*param_1 >> 8),*(undefined1 *)(*param_1 + 0xc));
    }
    goto LAB_102e6fac;
  }
  if (*(char *)(iVar1 + 0xc) == '&') {
    if ((cVar2 != '\0') && (cVar3 != '\0')) goto LAB_102e6fa4;
LAB_102e6fc8:
    uVar4 = 0;
  }
  else {
    if ((cVar2 == '\0') && (cVar3 == '\0')) goto LAB_102e6fc8;
LAB_102e6fa4:
    uVar4 = 1;
  }
  *(undefined1 *)(iVar1 + 0xc) = uVar4;
LAB_102e6fac:
  *(undefined4 *)(*param_1 + 8) = 2;
  return CONCAT31((int3)((uint)*param_1 >> 8),*(undefined1 *)(*param_1 + 0xc));
}



void __fastcall FUN_102e6fd0(int *param_1)

{
  if (*param_1 != 0) {
    FUN_102e6e20(*param_1);
    FUN_102e6e20(*param_1 + 4);
    FUN_10046ec0(*param_1);
    *param_1 = 0;
  }
  return;
}



undefined4 __thiscall FUN_102e7000(int param_1,undefined1 *param_2,byte param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_10c [268];
  
  if ((param_3 == 0x7c) || (param_3 == 0x26)) {
    bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 8));
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    if ((bVar1 & param_3) == param_3) {
      *param_2 = 1;
      return 1;
    }
    if (*(int *)(param_1 + 0x94) != 0) {
      iVar2 = FUN_10001460(local_10c,"Bad expression operator: \'%c%c\', expected C style operator",
                           (int)(char)param_3,(int)(char)bVar1);
      (**(code **)(param_1 + 0x94))(iVar2 + 5);
      return 0;
    }
  }
  else {
    *param_2 = 0;
  }
  return 1;
}



undefined4 __thiscall
FUN_102e70a0(int param_1,int *param_2,undefined1 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  long lVar4;
  undefined1 local_10c [268];
  
  puVar2 = (undefined4 *)FUN_10001090(0x10);
  *param_2 = (int)puVar2;
  *puVar2 = param_5;
  *(undefined4 *)(*param_2 + 4) = param_6;
  *(int *)(*param_2 + 8) = param_4;
  if (param_4 == 0) {
    *(undefined1 *)(*param_2 + 0xc) = param_3;
  }
  else if (param_4 != 1) {
    if (param_4 != 2) {
      if (*(int *)(param_1 + 0x94) != 0) {
        iVar3 = FUN_10001460(local_10c,"Logic Error in CExpressionEvaluator");
        (**(code **)(param_1 + 0x94))(iVar3 + 5);
      }
      return 0;
    }
    iVar3 = _isdigit((int)*(char *)(param_1 + 0x10));
    if (iVar3 == 0) {
      uVar1 = (**(code **)(param_1 + 0x90))();
      *(undefined1 *)(*param_2 + 0xc) = uVar1;
      return 1;
    }
    lVar4 = _atol((char *)(param_1 + 0x10));
    *(bool *)(*param_2 + 0xc) = lVar4 != 0;
    return 1;
  }
  return 1;
}



int __thiscall FUN_102e71a0(int param_1,undefined4 param_2)

{
  char extraout_AL;
  int iVar1;
  undefined4 uVar2;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 uVar3;
  uint3 extraout_var_01;
  undefined1 local_10c [268];
  
  if (*(char *)(param_1 + 4) == '(') {
    FUN_102e6de0();
    iVar1 = FUN_102e72e0(param_2);
    if ((char)iVar1 == '\0') {
      return iVar1;
    }
  }
  else {
    uVar2 = FUN_102e6e60(*(char *)(param_1 + 4));
    if ((char)uVar2 == '\0') {
      uVar3 = (uint3)((uint)uVar2 >> 8);
      if (*(char *)(param_1 + 4) != '!') {
        if (*(int *)(param_1 + 0x94) != 0) {
          iVar1 = FUN_10001460(local_10c,"Bad expression token: %c",(int)*(char *)(param_1 + 4));
          (**(code **)(param_1 + 0x94))(iVar1 + 5);
          uVar3 = extraout_var_01;
        }
        goto LAB_102e723d;
      }
      goto LAB_102e71ff;
    }
    FUN_102e70a0(param_2,*(undefined1 *)(param_1 + 4),2,0,0);
    uVar3 = extraout_var;
    if (extraout_AL == '\0') {
LAB_102e723d:
      return (uint)uVar3 << 8;
    }
  }
  FUN_102e6de0();
  uVar3 = extraout_var_00;
LAB_102e71ff:
  return CONCAT31(uVar3,1);
}



undefined1 __thiscall FUN_102e7250(int param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  
  cVar3 = FUN_102e71a0(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  do {
    if (*(char *)(param_1 + 4) != '!') {
      return 1;
    }
    iVar2 = *param_2;
    piVar4 = (int *)FUN_10001090(0x10);
    *param_2 = (int)piVar4;
    *piVar4 = iVar2;
    *(undefined4 *)(*param_2 + 4) = 0;
    *(undefined4 *)(*param_2 + 8) = 1;
    iVar2 = *(int *)(param_1 + 8);
    cVar3 = *(char *)(iVar2 + *(int *)(param_1 + 0xc));
    while (cVar3 == ' ') {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      cVar3 = *(char *)(iVar2 + *(int *)(param_1 + 0xc));
    }
    uVar1 = *(undefined1 *)(iVar2 + *(int *)(param_1 + 0xc));
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    *(undefined1 *)(param_1 + 4) = uVar1;
    cVar3 = FUN_102e71a0(*param_2 + 4);
  } while (cVar3 != '\0');
  return 0;
}



undefined1 __thiscall FUN_102e72e0(int param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  
  piVar3 = param_2;
  cVar4 = FUN_102e7250(param_2);
  if (cVar4 == '\0') {
    return 0;
  }
  cVar4 = FUN_102e7000(&param_2,*(undefined1 *)(param_1 + 4));
  while( true ) {
    if (cVar4 == '\0') {
      return 0;
    }
    if ((char)param_2 == '\0') break;
    iVar2 = *piVar3;
    uVar1 = *(undefined1 *)(param_1 + 4);
    piVar5 = (int *)FUN_10001090(0x10);
    *piVar3 = (int)piVar5;
    *piVar5 = iVar2;
    *(undefined4 *)(*piVar3 + 4) = 0;
    *(undefined4 *)(*piVar3 + 8) = 0;
    *(undefined1 *)(*piVar3 + 0xc) = uVar1;
    iVar2 = *(int *)(param_1 + 8);
    cVar4 = *(char *)(iVar2 + *(int *)(param_1 + 0xc));
    while (cVar4 == ' ') {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      cVar4 = *(char *)(iVar2 + *(int *)(param_1 + 0xc));
    }
    uVar1 = *(undefined1 *)(iVar2 + *(int *)(param_1 + 0xc));
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    *(undefined1 *)(param_1 + 4) = uVar1;
    cVar4 = FUN_102e7250(*piVar3 + 4);
    if (cVar4 == '\0') {
      return 0;
    }
    cVar4 = FUN_102e7000(&param_2,*(undefined1 *)(param_1 + 4));
  }
  return 1;
}



void __fastcall FUN_102e73a0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + *(int *)(param_1 + 0xc));
  while (cVar1 == ' ') {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    cVar1 = *(char *)(iVar2 + *(int *)(param_1 + 0xc));
  }
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(iVar2 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  FUN_102e72e0(param_1);
  return;
}



char __thiscall
FUN_102e73e0(int *param_1,undefined1 *param_2,char *param_3,code *param_4,undefined1 *param_5)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char local_200 [2];
  char acStack_1fe [510];
  
  if (param_3 == (char *)0x0) {
    return '\0';
  }
  if (*param_3 == '[') {
    iVar3 = FUN_102da090(param_3);
    FUN_102db010(local_200,param_3 + 1,iVar3);
    if (local_200[iVar3 + -2] == ']') {
      local_200[iVar3 + -2] = '\0';
    }
    param_3 = local_200;
  }
  param_1[2] = (int)param_3;
  if (param_4 == (code *)0x0) {
    param_4 = FUN_102e6d00;
  }
  param_1[0x24] = (int)param_4;
  if (param_5 == (undefined1 *)0x0) {
    param_5 = &LAB_102e6dc0;
  }
  param_1[0x25] = (int)param_5;
  *param_1 = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  cVar1 = FUN_102e73a0();
  if (cVar1 != '\0') {
    uVar2 = FUN_102e6f40(param_1);
    *param_2 = uVar2;
  }
  if (*param_1 != 0) {
    FUN_102e6e20(*param_1);
    FUN_102e6e20(*param_1 + 4);
    FUN_10046ec0(*param_1);
    *param_1 = 0;
  }
  *param_1 = 0;
  return cVar1;
}



uint __fastcall FUN_102e74e0(int param_1)

{
  uint uVar1;
  
  if ((int)(*(uint *)(param_1 + 0x34) | *(uint *)(param_1 + 0x30) | *(uint *)(param_1 + 0x38) |
           *(uint *)(param_1 + 0x3c)) < 0) {
    if (-1 < (int)(*(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x34) & *(uint *)(param_1 + 0x38)
                  & *(uint *)(param_1 + 0x3c))) {
      return 0xffffffff;
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  if ((int)(*(uint *)(param_1 + 0x44) | *(uint *)(param_1 + 0x40) | *(uint *)(param_1 + 0x48) |
           *(uint *)(param_1 + 0x4c)) < 0) {
    if (-1 < (int)(*(uint *)(param_1 + 0x40) & *(uint *)(param_1 + 0x44) & *(uint *)(param_1 + 0x48)
                  & *(uint *)(param_1 + 0x4c))) {
      return 0xffffffff;
    }
    uVar1 = uVar1 | 2;
  }
  if ((int)(*(uint *)(param_1 + 0x5c) |
           *(uint *)(param_1 + 0x54) | *(uint *)(param_1 + 0x50) | *(uint *)(param_1 + 0x58)) < 0) {
    if (-1 < (int)(*(uint *)(param_1 + 0x50) & *(uint *)(param_1 + 0x54) & *(uint *)(param_1 + 0x58)
                  & *(uint *)(param_1 + 0x5c))) {
      return 0xffffffff;
    }
    uVar1 = uVar1 | 4;
  }
  return uVar1;
}



void __fastcall FUN_102e7580(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c [4];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined1 local_4;
  
  pfVar7 = param_1;
  pfVar9 = local_50 + 9;
  for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar9 = pfVar9 + 1;
  }
  *(undefined1 *)((int)param_1 + 0x2e) = local_4;
  param_1[4] = local_2c[0];
  local_50[0] = (local_8 - local_2c[3]) * (local_18 - local_2c[2]) -
                (local_c - local_2c[2]) * (local_14 - local_2c[3]);
  local_50[1] = (local_14 - local_2c[3]) * (local_10 - local_2c[1]) -
                (local_8 - local_2c[3]) * (local_1c - local_2c[1]);
  local_50[2] = (local_c - local_2c[2]) * (local_1c - local_2c[1]) -
                (local_18 - local_2c[2]) * (local_10 - local_2c[1]);
  FUN_1034a2e0(local_50);
  uVar8 = (uint)(ABS(local_50[0]) < ABS(local_50[1]));
  if (ABS(local_50[uVar8]) < ABS(local_50[2])) {
    uVar8 = 2;
  }
  uVar6 = (uVar8 + 1) % 3;
  param_1[3] = local_2c[1] * local_50[0] + local_2c[2] * local_50[1] + local_2c[3] * local_50[2];
  *param_1 = local_50[0];
  param_1[1] = local_50[1];
  param_1[2] = local_50[2];
  local_34 = local_c;
  local_30 = local_8;
  uVar8 = (uVar8 + 2) % 3;
  local_50[3] = local_1c;
  local_40 = local_18;
  local_3c = local_14;
  local_50[0] = local_2c[1];
  local_50[1] = local_2c[2];
  local_50[2] = local_2c[3];
  local_38 = local_10;
  *(char *)(param_1 + 0xb) = (char)uVar6;
  fVar1 = local_50[uVar8];
  *(char *)((int)param_1 + 0x2d) = (char)uVar8;
  fVar1 = fVar1 - local_50[uVar8 + 3];
  fVar4 = local_50[uVar6 + 3] - local_50[uVar6];
  fVar2 = -(fVar1 * local_50[uVar6] + local_50[uVar8] * fVar4);
  fVar3 = local_50[uVar8 + 6] * fVar4 + local_50[uVar6 + 6] * fVar1 + fVar2;
  if (fVar3 < 0.0) {
    fVar1 = -fVar1;
    fVar4 = -fVar4;
    fVar2 = -fVar2;
    fVar3 = -fVar3;
  }
  local_50[3] = local_2c[1];
  fVar3 = 1.0 / fVar3;
  local_40 = local_2c[2];
  local_3c = local_2c[3];
  local_50[0] = local_1c;
  local_50[1] = local_18;
  local_50[2] = local_14;
  param_1[5] = fVar3 * fVar1;
  param_1[6] = fVar3 * fVar4;
  param_1[7] = fVar3 * fVar2;
  fVar4 = local_50[uVar8] - local_50[uVar8 + 6];
  fVar3 = local_50[uVar6 + 6] - local_50[uVar6];
  fVar2 = -(fVar4 * local_50[uVar6] + local_50[uVar8] * fVar3);
  fVar1 = local_50[uVar8 + 3] * fVar3 + local_50[uVar6 + 3] * fVar4 + fVar2;
  if (fVar1 < 0.0) {
    fVar4 = -fVar4;
    fVar3 = -fVar3;
    fVar2 = -fVar2;
    fVar1 = -fVar1;
  }
  fVar1 = 1.0 / fVar1;
  param_1[8] = fVar1 * fVar4;
  param_1[9] = fVar3 * fVar1;
  param_1[10] = fVar1 * fVar2;
  return;
}



undefined4 __thiscall FUN_102e7800(int param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 4 + param_2 * 4);
  fVar2 = fVar1;
  if (*(float *)(param_1 + 0x10 + param_2 * 4) <= fVar1) {
    fVar2 = *(float *)(param_1 + 0x10 + param_2 * 4);
  }
  if (fVar1 <= *(float *)(param_1 + 0x10 + param_2 * 4)) {
    fVar1 = *(float *)(param_1 + 0x10 + param_2 * 4);
  }
  if (*(float *)(param_1 + 0x1c + param_2 * 4) <= fVar2) {
    fVar2 = *(float *)(param_1 + 0x1c + param_2 * 4);
  }
  if (fVar1 <= *(float *)(param_1 + 0x1c + param_2 * 4)) {
    fVar1 = *(float *)(param_1 + 0x1c + param_2 * 4);
  }
  if ((NAN(param_3) || NAN(fVar2)) || param_3 < fVar2 == (param_3 == fVar2)) {
    if (fVar1 <= param_3) {
      return 0xffffffff;
    }
    if (fVar1 != fVar2) {
      return 0;
    }
  }
  return 1;
}



void __thiscall FUN_102e78a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (*(int *)(param_1 + 8) << 5) >> 5;
  iVar3 = iVar2 + 1;
  iVar1 = *(int *)(param_1 + 4) * iVar3;
  if ((iVar1 < *(int *)(param_1 + 0xc) + param_2) &&
     (iVar1 = (*(int *)(param_1 + 0xc) - iVar1) + param_2, 0 < iVar1)) {
    FUN_10195820((iVar2 + iVar1) / iVar3 + *(int *)(param_1 + 4));
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_102e7900(int param_1,undefined1 (*param_2) [16],byte param_3,uint *param_4,float param_5,
            undefined4 *param_6)

{
  float *pfVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  float extraout_ECX;
  int iVar14;
  int iVar15;
  uint *puVar16;
  int *piVar17;
  int iVar18;
  float fVar19;
  float fVar24;
  float fVar25;
  undefined1 in_XMM0 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  uint uVar26;
  float fVar27;
  uint uVar28;
  undefined1 auVar23 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar40;
  float fVar41;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar44;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined1 auVar45 [16];
  uint local_a27c;
  int local_a274 [3];
  int *local_a268;
  int local_a264 [3];
  uint *local_a258;
  uint local_a254;
  undefined1 local_a250 [16];
  undefined1 local_a240 [16];
  undefined1 local_a230 [16];
  float local_a220;
  float fStack_a21c;
  float fStack_a218;
  float fStack_a214;
  float local_a210 [7];
  float fStack_a1f4;
  float local_a1f0;
  float fStack_a1ec;
  float fStack_a1e8;
  float fStack_a1e4;
  float local_a1e0;
  float fStack_a1dc;
  float fStack_a1d8;
  float fStack_a1d4;
  float local_a1d0;
  float fStack_a1cc;
  float fStack_a1c8;
  float fStack_a1c4;
  float local_a1c0;
  float fStack_a1bc;
  float fStack_a1b8;
  float fStack_a1b4;
  float local_a1b0;
  float fStack_a1ac;
  float fStack_a1a8;
  float fStack_a1a4;
  float local_a1a0;
  float fStack_a19c;
  float fStack_a198;
  float fStack_a194;
  uint local_a190 [10335];
  undefined4 uStack_14;
  int local_10 [3];
  
  uStack_14 = 0x102e7910;
  local_a274[0] = 0;
  local_a274[1] = 0;
  local_a274[2] = 0;
  param_4[0xc] = 0xffffffff;
  param_4[0xd] = 0xffffffff;
  param_4[0xe] = 0xffffffff;
  param_4[0xf] = 0xffffffff;
  param_4[0x10] = 0x65a96816;
  param_4[0x11] = 0x65a96816;
  param_4[0x12] = 0x65a96816;
  param_4[0x13] = 0x65a96816;
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  param_4[4] = 0;
  param_4[5] = 0;
  param_4[6] = 0;
  param_4[7] = 0;
  param_4[8] = 0;
  param_4[9] = 0;
  param_4[10] = 0;
  param_4[0xb] = 0;
  auVar32 = param_2[3];
  auVar33 = param_2[4];
  auVar34 = param_2[5];
  auVar31._0_8_ =
       CONCAT44(-(uint)(auVar32._4_4_ == 0.0),-(uint)(auVar32._0_4_ == 0.0)) & 0x3400000034000000;
  auVar31._8_4_ = -(uint)(auVar32._8_4_ == 0.0) & 0x34000000;
  auVar31._12_4_ = -(uint)(auVar32._12_4_ == 0.0) & 0x34000000;
  auVar31 = auVar31 | auVar32;
  auVar36 = rcpps(auVar32,auVar31);
  fVar35 = auVar36._0_4_;
  fVar40 = auVar36._4_4_;
  fVar41 = auVar36._8_4_;
  fVar19 = auVar36._12_4_;
  local_a210[0] = (fVar35 + fVar35) - fVar35 * fVar35 * auVar31._0_4_;
  local_a210[1] = (fVar40 + fVar40) - fVar40 * fVar40 * auVar31._4_4_;
  local_a210[2] = (fVar41 + fVar41) - fVar41 * fVar41 * auVar31._8_4_;
  local_a210[3] = (fVar19 + fVar19) - fVar19 * fVar19 * auVar31._12_4_;
  auVar32._0_8_ =
       CONCAT44(-(uint)(auVar33._4_4_ == 0.0),-(uint)(auVar33._0_4_ == 0.0)) & 0x3400000034000000;
  auVar32._8_4_ = -(uint)(auVar33._8_4_ == 0.0) & 0x34000000;
  auVar32._12_4_ = -(uint)(auVar33._12_4_ == 0.0) & 0x34000000;
  auVar32 = auVar32 | auVar33;
  auVar31 = rcpps(auVar36,auVar32);
  fVar35 = auVar31._0_4_;
  fVar40 = auVar31._4_4_;
  fVar41 = auVar31._8_4_;
  fVar19 = auVar31._12_4_;
  local_a210[4] = (fVar35 + fVar35) - fVar35 * fVar35 * auVar32._0_4_;
  local_a210[5] = (fVar40 + fVar40) - fVar40 * fVar40 * auVar32._4_4_;
  local_a210[6] = (fVar41 + fVar41) - fVar41 * fVar41 * auVar32._8_4_;
  fStack_a1f4 = (fVar19 + fVar19) - fVar19 * fVar19 * auVar32._12_4_;
  auVar33._0_8_ =
       CONCAT44(-(uint)(auVar34._4_4_ == 0.0),-(uint)(auVar34._0_4_ == 0.0)) & 0x3400000034000000;
  auVar33._8_4_ = -(uint)(auVar34._8_4_ == 0.0) & 0x34000000;
  auVar33._12_4_ = -(uint)(auVar34._12_4_ == 0.0) & 0x34000000;
  auVar33 = auVar33 | auVar34;
  auVar32 = rcpps(auVar31,auVar33);
  fVar35 = auVar32._0_4_;
  fVar40 = auVar32._4_4_;
  fVar41 = auVar32._8_4_;
  fVar19 = auVar32._12_4_;
  local_a1f0 = (fVar35 + fVar35) - fVar35 * fVar35 * auVar33._0_4_;
  fStack_a1ec = (fVar40 + fVar40) - fVar40 * fVar40 * auVar33._4_4_;
  fStack_a1e8 = (fVar41 + fVar41) - fVar41 * fVar41 * auVar33._8_4_;
  fStack_a1e4 = (fVar19 + fVar19) - fVar19 * fVar19 * auVar33._12_4_;
  pfVar12 = local_a210;
  pfVar11 = (float *)(param_1 + 0x10);
  iVar14 = (int)param_2 - (int)pfVar12;
  iVar18 = 3;
  do {
    iVar15 = iVar18;
    fVar35 = pfVar11[-3];
    pfVar1 = (float *)(iVar14 + (int)pfVar12);
    fVar40 = *pfVar11;
    auVar34._0_8_ = CONCAT44((fVar35 - pfVar1[1]) * pfVar12[1],(fVar35 - *pfVar1) * *pfVar12);
    auVar34._8_4_ = (fVar35 - pfVar1[2]) * pfVar12[2];
    auVar34._12_4_ = (fVar35 - pfVar1[3]) * pfVar12[3];
    auVar36._0_4_ = (fVar40 - *pfVar1) * *pfVar12;
    auVar36._4_4_ = (fVar40 - pfVar1[1]) * pfVar12[1];
    auVar36._8_4_ = (fVar40 - pfVar1[2]) * pfVar12[2];
    auVar36._12_4_ = (fVar40 - pfVar1[3]) * pfVar12[3];
    auVar42._8_4_ = auVar34._8_4_;
    auVar42._0_8_ = auVar34._0_8_;
    auVar42._12_4_ = auVar34._12_4_;
    pfVar11 = pfVar11 + 1;
    pfVar12 = pfVar12 + 4;
    iVar18 = iVar15 + -1;
    auVar33 = minps(auVar42,auVar36);
    auVar32 = maxps(auVar34,auVar36);
    in_XMM0 = maxps(in_XMM0,auVar33);
    in_XMM1 = minps(in_XMM1,auVar32);
  } while (iVar18 != 0);
  auVar20._4_4_ = -(uint)(in_XMM0._4_4_ <= in_XMM1._4_4_);
  auVar20._0_4_ = -(uint)(in_XMM0._0_4_ <= in_XMM1._0_4_);
  auVar20._8_4_ = -(uint)(in_XMM0._8_4_ <= in_XMM1._8_4_);
  auVar20._12_4_ = -(uint)(in_XMM0._12_4_ <= in_XMM1._12_4_);
  iVar14 = movmskps(pfVar11,auVar20);
  if (iVar14 == 0) {
                    // WARNING: Read-only address (ram,0x104c99f0) is written
                    // WARNING: Read-only address (ram,0x104c9a00) is written
    return;
  }
  local_a250 = in_XMM1;
  local_a230 = in_XMM0;
  _memset(local_a190,0xff,0x400);
  if (((byte)iVar15 & param_3) == 0) {
    local_a264[0] = 1;
    local_a274[0] = 0;
  }
  else {
    local_a264[0] = iVar18;
    local_a274[0] = iVar15;
  }
  if ((param_3 & 2) == 0) {
    local_a264[1] = iVar15;
    local_a274[1] = 0;
  }
  else {
    local_a264[1] = 0;
    local_a274[1] = iVar15;
  }
  if ((param_3 & 4) == 0) {
    local_a264[2] = iVar15;
    local_a274[2] = 0;
  }
  else {
    local_a264[2] = 0;
    local_a274[2] = iVar15;
  }
  puVar16 = *(uint **)(param_1 + 0x50);
  local_a268 = local_10;
  fVar35 = _DAT_105205c0;
  fVar40 = fRam105205c4;
  fVar41 = fRam105205c8;
  fVar19 = fRam105205cc;
  do {
    uVar13 = *puVar16;
    uVar10 = uVar13 & 3;
    if (uVar10 != 3) {
      iVar18 = *(int *)(param_1 + 0x50);
      piVar17 = local_a268;
      do {
        fVar24 = (float)puVar16[1];
        iVar14 = iVar18 + ((int)uVar13 >> 2) * 8;
        pauVar2 = param_2 + uVar10;
        auVar21._0_4_ = (fVar24 - *(float *)*pauVar2) * local_a210[uVar10 * 4];
        auVar21._4_4_ = (fVar24 - *(float *)(*pauVar2 + 4)) * local_a210[uVar10 * 4 + 1];
        auVar21._8_4_ = (fVar24 - *(float *)(*pauVar2 + 8)) * local_a210[uVar10 * 4 + 2];
        auVar21._12_4_ = (fVar24 - *(float *)(*pauVar2 + 0xc)) * local_a210[uVar10 * 4 + 3];
        fVar24 = local_a230._0_4_;
        fVar44 = local_a230._4_4_;
        fVar46 = local_a230._8_4_;
        fVar47 = local_a230._12_4_;
        fVar49 = local_a250._0_4_;
        fVar25 = local_a250._4_4_;
        fVar27 = local_a250._8_4_;
        fVar48 = local_a250._12_4_;
        auVar37._0_4_ = -(uint)(fVar24 <= auVar21._0_4_ && fVar24 <= fVar49);
        auVar37._4_4_ = -(uint)(fVar44 <= auVar21._4_4_ && fVar44 <= fVar25);
        auVar37._8_4_ = -(uint)(fVar46 <= auVar21._8_4_ && fVar46 <= fVar27);
        auVar37._12_4_ = -(uint)(fVar47 <= auVar21._12_4_ && fVar47 <= fVar48);
        iVar15 = movmskps(puVar16,auVar37);
        local_a268 = piVar17;
        if (iVar15 == 0) {
          iVar15 = local_a264[uVar10];
          local_a230 = maxps(local_a230,auVar21);
        }
        else {
          auVar38._0_4_ = -(uint)(auVar21._0_4_ <= fVar49 && fVar24 <= fVar49);
          auVar38._4_4_ = -(uint)(auVar21._4_4_ <= fVar25 && fVar44 <= fVar25);
          auVar38._8_4_ = -(uint)(auVar21._8_4_ <= fVar27 && fVar46 <= fVar27);
          auVar38._12_4_ = -(uint)(auVar21._12_4_ <= fVar48 && fVar47 <= fVar48);
          iVar15 = movmskps(uVar10 * 0x10,auVar38);
          if (iVar15 == 0) {
            iVar15 = local_a274[uVar10];
            local_a250 = minps(local_a250,auVar21);
          }
          else {
            iVar4 = local_a264[uVar10];
            iVar15 = local_a274[uVar10];
            local_a268 = piVar17 + -0xc;
            auVar32 = maxps(local_a230,auVar21);
            *(undefined1 (*) [16])(piVar17 + -4) = local_a250;
            *local_a268 = iVar14 + iVar4 * 8;
            *(undefined1 (*) [16])(piVar17 + -8) = auVar32;
            local_a250 = minps(local_a250,auVar21);
          }
        }
        puVar16 = (uint *)(iVar14 + iVar15 * 8);
        uVar13 = *puVar16;
        uVar10 = uVar13 & 3;
        piVar17 = local_a268;
      } while (uVar10 != 3);
    }
    local_a27c = puVar16[1];
    if (local_a27c != 0) {
      local_a258 = (uint *)(*(int *)(param_1 + 0x78) + ((int)*puVar16 >> 2) * 4);
      auVar32 = local_a250;
      do {
        local_a254 = *local_a258;
        local_a258 = local_a258 + 1;
        pfVar11 = (float *)(((*(int *)(param_1 + 0x6c) << 5) >> 5 & local_a254) * 0x30 +
                           *(int *)((int)*(float *)(param_1 + 100) +
                                   ((int)local_a254 >>
                                   ((byte)(*(int *)(param_1 + 0x6c) >> 0x1b) & 0x1f)) * 4));
        fVar24 = *(float *)(param_1 + 100);
        if ((local_a190[local_a254 & 0xff] != local_a254) &&
           (fVar24 = param_5, pfVar11[4] != param_5)) {
          _DAT_105c8fb4 = _DAT_105c8fb4 + 1;
          local_a1e0 = *pfVar11;
          local_a1d0 = pfVar11[1];
          fVar24 = pfVar11[3];
          local_a1c0 = pfVar11[2];
          auVar22._0_4_ =
               *(float *)param_2[4] * local_a1d0 + *(float *)param_2[3] * local_a1e0 +
               *(float *)param_2[5] * local_a1c0;
          auVar22._4_4_ =
               *(float *)(param_2[4] + 4) * local_a1d0 + *(float *)(param_2[3] + 4) * local_a1e0 +
               *(float *)(param_2[5] + 4) * local_a1c0;
          auVar22._8_4_ =
               *(float *)(param_2[4] + 8) * local_a1d0 + *(float *)(param_2[3] + 8) * local_a1e0 +
               *(float *)(param_2[5] + 8) * local_a1c0;
          auVar22._12_4_ =
               *(float *)(param_2[4] + 0xc) * local_a1d0 + *(float *)(param_2[3] + 0xc) * local_a1e0
               + *(float *)(param_2[5] + 0xc) * local_a1c0;
          fStack_a1dc = local_a1e0;
          fStack_a1d8 = local_a1e0;
          fStack_a1d4 = local_a1e0;
          fStack_a1cc = local_a1d0;
          fStack_a1c8 = local_a1d0;
          fStack_a1c4 = local_a1d0;
          auVar33 = *param_2;
          fStack_a1bc = local_a1c0;
          fStack_a1b8 = local_a1c0;
          fStack_a1b4 = local_a1c0;
          auVar29._0_4_ =
               fVar24 - (*(float *)param_2[1] * local_a1d0 + local_a1e0 * auVar33._0_4_ +
                        *(float *)param_2[2] * local_a1c0);
          auVar29._4_4_ =
               fVar24 - (*(float *)(param_2[1] + 4) * local_a1d0 + local_a1e0 * auVar33._4_4_ +
                        *(float *)(param_2[2] + 4) * local_a1c0);
          auVar29._8_4_ =
               fVar24 - (*(float *)(param_2[1] + 8) * local_a1d0 + local_a1e0 * auVar33._8_4_ +
                        *(float *)(param_2[2] + 8) * local_a1c0);
          auVar29._12_4_ =
               fVar24 - (*(float *)(param_2[1] + 0xc) * local_a1d0 + local_a1e0 * auVar33._12_4_ +
                        *(float *)(param_2[2] + 0xc) * local_a1c0);
          local_a230 = divps(auVar29,auVar22);
          local_a190[local_a254 & 0xff] = local_a254;
          fVar44 = local_a230._0_4_;
          fVar46 = local_a230._4_4_;
          fVar47 = local_a230._8_4_;
          fVar49 = local_a230._12_4_;
          auVar33 = *(undefined1 (*) [16])(param_4 + 0x10);
          bVar5 = ((_DAT_105205b0 < auVar22._0_4_ || auVar22._0_4_ < _DAT_105205d0) &&
                  fVar35 < fVar44) && fVar44 < auVar33._0_4_;
          local_a240._0_4_ = -(uint)bVar5;
          bVar6 = ((fRam105205b4 < auVar22._4_4_ || auVar22._4_4_ < fRam105205d4) && fVar40 < fVar46
                  ) && fVar46 < auVar33._4_4_;
          local_a240._4_4_ = -(uint)bVar6;
          bVar7 = ((fRam105205b8 < auVar22._8_4_ || auVar22._8_4_ < fRam105205d8) && fVar41 < fVar47
                  ) && fVar47 < auVar33._8_4_;
          local_a240._8_4_ = -(uint)bVar7;
          bVar8 = ((fRam105205bc < auVar22._12_4_ || auVar22._12_4_ < fRam105205dc) &&
                  fVar19 < fVar49) && fVar49 < auVar33._12_4_;
          local_a240._12_4_ = -(uint)bVar8;
          iVar18 = movmskps(param_5,local_a240);
          fVar24 = 0.0;
          if (iVar18 != 0) {
            fVar35 = pfVar11[6];
            fStack_a1a4 = pfVar11[7];
            pauVar2 = param_2 + *(byte *)(pfVar11 + 0xb);
            uVar13 = (uint)*(byte *)((int)pfVar11 + 0x2d);
            pauVar3 = param_2 + *(byte *)(pfVar11 + 0xb) + 3;
            fVar19 = *(float *)*pauVar3 * fVar44 + *(float *)*pauVar2;
            fVar24 = *(float *)(*pauVar3 + 4) * fVar46 + *(float *)(*pauVar2 + 4);
            fVar25 = *(float *)(*pauVar3 + 8) * fVar47 + *(float *)(*pauVar2 + 8);
            fVar27 = *(float *)(*pauVar3 + 0xc) * fVar49 + *(float *)(*pauVar2 + 0xc);
            pauVar2 = param_2 + uVar13 + 3;
            pauVar3 = param_2 + uVar13;
            fVar44 = *(float *)*pauVar2 * fVar44 + *(float *)*pauVar3;
            fVar46 = *(float *)(*pauVar2 + 4) * fVar46 + *(float *)(*pauVar3 + 4);
            fVar47 = *(float *)(*pauVar2 + 8) * fVar47 + *(float *)(*pauVar3 + 8);
            fVar49 = *(float *)(*pauVar2 + 0xc) * fVar49 + *(float *)(*pauVar3 + 0xc);
            fVar40 = pfVar11[5];
            fVar41 = pfVar11[8];
            fStack_a214 = pfVar11[10];
            local_a1b0 = fVar35 * fVar44 + fVar40 * fVar19 + fStack_a1a4;
            fStack_a1ac = fVar35 * fVar46 + fVar40 * fVar24 + fStack_a1a4;
            fStack_a1a8 = fVar35 * fVar47 + fVar40 * fVar25 + fStack_a1a4;
            fStack_a1a4 = fVar35 * fVar49 + fVar40 * fVar27 + fStack_a1a4;
            fVar35 = pfVar11[9];
            local_a220 = fVar35 * fVar44 + fVar41 * fVar19 + fStack_a214;
            fStack_a21c = fVar35 * fVar46 + fVar41 * fVar24 + fStack_a214;
            fStack_a218 = fVar35 * fVar47 + fVar41 * fVar25 + fStack_a214;
            fStack_a214 = fVar35 * fVar49 + fVar41 * fVar27 + fStack_a214;
            local_a240._0_4_ =
                 -(uint)(((_DAT_105205c0 <= local_a1b0 && bVar5) && _DAT_105205c0 <= local_a220) &&
                        local_a220 + local_a1b0 <= (float)DAT_104c9a00);
            local_a240._4_4_ =
                 -(uint)(((fRam105205c4 <= fStack_a1ac && bVar6) && fRam105205c4 <= fStack_a21c) &&
                        fStack_a21c + fStack_a1ac <= DAT_104c9a00._4_4_);
            local_a240._8_4_ =
                 -(uint)(((fRam105205c8 <= fStack_a1a8 && bVar7) && fRam105205c8 <= fStack_a218) &&
                        fStack_a218 + fStack_a1a8 <= DAT_104c9a00._8_4_);
            local_a240._12_4_ =
                 -(uint)(((fRam105205cc <= fStack_a1a4 && bVar8) && fRam105205cc <= fStack_a214) &&
                        fStack_a214 + fStack_a1a4 <= DAT_104c9a00._12_4_);
            fVar24 = (float)movmskps(uVar13 * 0x10,local_a240);
            if (fVar24 == 0.0) {
              auVar32 = local_a250;
              fVar35 = _DAT_105205c0;
              fVar40 = fRam105205c4;
              fVar41 = fRam105205c8;
              fVar19 = fRam105205cc;
            }
            else {
              if (((*(byte *)((int)pfVar11 + 0x2e) & 1) != 0) &&
                 (fVar24 = 0.0, param_6 != (undefined4 *)0x0)) {
                local_a1a0 = (float)DAT_104c9a00 - (local_a220 + local_a1b0);
                fStack_a19c = DAT_104c9a00._4_4_ - (fStack_a21c + fStack_a1ac);
                fStack_a198 = DAT_104c9a00._8_4_ - (fStack_a218 + fStack_a1a8);
                fStack_a194 = DAT_104c9a00._12_4_ - (fStack_a214 + fStack_a1a4);
                cVar9 = (**(code **)*param_6)
                                  (pfVar11,param_2,local_a240,&local_a220,&local_a1a0,&local_a1b0,
                                   local_a254);
                fVar24 = extraout_ECX;
                if (cVar9 == '\0') {
                }
                else {
                  local_a240 = _DAT_104c99f0;
                }
              }
              uVar13 = local_a240._0_4_;
              uVar10 = local_a240._4_4_;
              uVar26 = local_a240._8_4_;
              uVar28 = local_a240._12_4_;
              auVar39._0_4_ = ~uVar13 & param_4[0xc];
              auVar39._4_4_ = ~uVar10 & param_4[0xd];
              auVar39._8_4_ = ~uVar26 & param_4[0xe];
              auVar39._12_4_ = ~uVar28 & param_4[0xf];
              auVar43._0_4_ = local_a254 & uVar13;
              auVar43._4_4_ = local_a254 & uVar10;
              auVar43._8_4_ = local_a254 & uVar26;
              auVar43._12_4_ = local_a254 & uVar28;
              *(undefined1 (*) [16])(param_4 + 0xc) = auVar39 | auVar43;
              param_4[0x10] = ~uVar13 & param_4[0x10] | local_a230._0_4_ & uVar13;
              param_4[0x11] = ~uVar10 & param_4[0x11] | local_a230._4_4_ & uVar10;
              param_4[0x12] = ~uVar26 & param_4[0x12] | local_a230._8_4_ & uVar26;
              param_4[0x13] = ~uVar28 & param_4[0x13] | local_a230._12_4_ & uVar28;
              auVar32 = *(undefined1 (*) [16])(param_4 + 4);
              *param_4 = uVar13 & (uint)local_a1e0 | ~uVar13 & *param_4;
              param_4[1] = uVar10 & (uint)fStack_a1dc | ~uVar10 & param_4[1];
              param_4[2] = uVar26 & (uint)fStack_a1d8 | ~uVar26 & param_4[2];
              param_4[3] = uVar28 & (uint)fStack_a1d4 | ~uVar28 & param_4[3];
              auVar33 = *(undefined1 (*) [16])(param_4 + 8);
              param_4[4] = uVar13 & (uint)local_a1d0 | ~uVar13 & auVar32._0_4_;
              param_4[5] = uVar10 & (uint)fStack_a1cc | ~uVar10 & auVar32._4_4_;
              param_4[6] = uVar26 & (uint)fStack_a1c8 | ~uVar26 & auVar32._8_4_;
              param_4[7] = uVar28 & (uint)fStack_a1c4 | ~uVar28 & auVar32._12_4_;
              auVar30._0_4_ = uVar13 & (uint)local_a1c0;
              auVar30._4_4_ = uVar10 & (uint)fStack_a1bc;
              auVar30._8_4_ = uVar26 & (uint)fStack_a1b8;
              auVar30._12_4_ = uVar28 & (uint)fStack_a1b4;
              auVar23._0_4_ = ~uVar13 & auVar33._0_4_;
              auVar23._4_4_ = ~uVar10 & auVar33._4_4_;
              auVar23._8_4_ = ~uVar26 & auVar33._8_4_;
              auVar23._12_4_ = ~uVar28 & auVar33._12_4_;
              *(undefined1 (*) [16])(param_4 + 8) = auVar30 | auVar23;
              auVar32 = local_a250;
              fVar35 = _DAT_105205c0;
              fVar40 = fRam105205c4;
              fVar41 = fRam105205c8;
              fVar19 = fRam105205cc;
            }
          }
        }
        local_a27c = local_a27c - 1;
      } while (local_a27c != 0);
      auVar33 = *(undefined1 (*) [16])(param_4 + 0x10);
      auVar45._4_4_ = -(uint)(auVar32._4_4_ <= auVar33._4_4_);
      auVar45._0_4_ = -(uint)(auVar32._0_4_ <= auVar33._0_4_);
      auVar45._8_4_ = -(uint)(auVar32._8_4_ <= auVar33._8_4_);
      auVar45._12_4_ = -(uint)(auVar32._12_4_ <= auVar33._12_4_);
      iVar18 = movmskps(fVar24,auVar45);
      if (iVar18 == 0) {
        return;
      }
    }
    if (local_a268 == local_10) {
      return;
    }
    puVar16 = (uint *)*local_a268;
    local_a230 = *(undefined1 (*) [16])(local_a268 + 4);
    local_a250 = *(undefined1 (*) [16])(local_a268 + 8);
    local_a268 = local_a268 + 0xc;
  } while( true );
}



void __thiscall FUN_102e7fd0(int param_1,int param_2,int param_3,float *param_4,float *param_5)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  
  pfVar3 = param_4;
  *param_4 = 1e+23;
  param_4[1] = 1e+23;
  param_4[2] = 1e+23;
  param_4 = (float *)0x0;
  *param_5 = -1e+23;
  param_5[1] = -1e+23;
  param_5[2] = -1e+23;
  if (0 < param_3) {
    do {
      uVar2 = *(uint *)(param_2 + (int)param_4 * 4);
      iVar5 = 3;
      pfVar4 = (float *)(((*(int *)(param_1 + 0x6c) << 5) >> 5 & uVar2) * 0x30 +
                         *(int *)(*(int *)(param_1 + 100) +
                                 ((int)uVar2 >> ((byte)(*(int *)(param_1 + 0x6c) >> 0x1b) & 0x1f)) *
                                 4) + 8);
      do {
        if (pfVar4[-1] <= *pfVar3) {
          fVar1 = pfVar4[-1];
        }
        else {
          fVar1 = *pfVar3;
        }
        *pfVar3 = fVar1;
        if (*param_5 <= pfVar4[-1]) {
          fVar1 = pfVar4[-1];
        }
        else {
          fVar1 = *param_5;
        }
        *param_5 = fVar1;
        if (*pfVar4 <= pfVar3[1]) {
          fVar1 = *pfVar4;
        }
        else {
          fVar1 = pfVar3[1];
        }
        pfVar3[1] = fVar1;
        if (param_5[1] <= *pfVar4) {
          fVar1 = *pfVar4;
        }
        else {
          fVar1 = param_5[1];
        }
        param_5[1] = fVar1;
        if (pfVar4[1] <= pfVar3[2]) {
          fVar1 = pfVar4[1];
        }
        else {
          fVar1 = pfVar3[2];
        }
        pfVar3[2] = fVar1;
        if (param_5[2] <= pfVar4[1]) {
          fVar1 = pfVar4[1];
        }
        else {
          fVar1 = param_5[2];
        }
        pfVar4 = pfVar4 + 3;
        param_5[2] = fVar1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      param_4 = (float *)((int)param_4 + 1);
    } while ((int)param_4 < param_3);
  }
  return;
}



float10 __thiscall
FUN_102e80f0(int param_1,int param_2,int param_3,int param_4,float param_5,float param_6,
            float param_7,float param_8,float param_9,float param_10,float *param_11,int *param_12,
            int *param_13,int *param_14)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  int extraout_ECX;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float local_20;
  float local_1c;
  float local_18 [4];
  float local_8;
  float local_4;
  
  local_1c = 1e+23;
  local_20 = -1e+23;
  *param_12 = 0;
  iVar5 = 0;
  *param_13 = 0;
  *param_14 = 0;
  fVar1 = 1e+23;
  fVar3 = -1e+23;
  if (0 < param_4) {
    do {
      uVar2 = *(uint *)(param_3 + iVar5 * 4);
      iVar4 = ((*(int *)(param_1 + 0x6c) << 5) >> 5 & uVar2) * 0x30 +
              *(int *)(*(int *)(param_1 + 100) +
                      ((int)uVar2 >> ((byte)(*(int *)(param_1 + 0x6c) >> 0x1b) & 0x1f)) * 4);
      if (*(float *)(iVar4 + 4 + param_2 * 4) <= local_1c) {
        local_1c = *(float *)(iVar4 + 4 + param_2 * 4);
      }
      if (local_20 <= *(float *)(iVar4 + 4 + param_2 * 4)) {
        local_20 = *(float *)(iVar4 + 4 + param_2 * 4);
      }
      if (*(float *)(iVar4 + 0x10 + param_2 * 4) <= local_1c) {
        local_1c = *(float *)(iVar4 + 0x10 + param_2 * 4);
      }
      if (local_20 <= *(float *)(iVar4 + 0x10 + param_2 * 4)) {
        local_20 = *(float *)(iVar4 + 0x10 + param_2 * 4);
      }
      if (*(float *)(iVar4 + 0x1c + param_2 * 4) <= local_1c) {
        local_1c = *(float *)(iVar4 + 0x1c + param_2 * 4);
      }
      if (local_20 <= *(float *)(iVar4 + 0x1c + param_2 * 4)) {
        local_20 = *(float *)(iVar4 + 0x1c + param_2 * 4);
      }
      iVar4 = FUN_102e7800(param_2,*param_11);
      if (iVar4 == -1) {
        *param_12 = *param_12 + 1;
        *(undefined1 *)(extraout_ECX + 0x29) = 0xff;
      }
      else if (iVar4 == 0) {
        *param_14 = *param_14 + 1;
        *(undefined1 *)(extraout_ECX + 0x29) = 0;
      }
      else if (iVar4 == 1) {
        *param_13 = *param_13 + 1;
        *(undefined1 *)(extraout_ECX + 0x29) = 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_4);
    fVar1 = local_1c;
    fVar3 = local_20;
  }
  if ((*param_12 == 0) || (*param_14 != 0)) {
LAB_102e8275:
    if (*param_13 == 0) goto LAB_102e8280;
  }
  else if (*param_13 == 0) {
    *param_11 = fVar3;
    goto LAB_102e8275;
  }
  if ((*param_14 == 0) && (*param_12 == 0)) {
    *param_11 = fVar1;
  }
LAB_102e8280:
  local_18[0] = param_8;
  local_18[1] = param_9;
  local_18[2] = param_10;
  local_18[param_2] = *param_11;
  local_18[3] = param_5;
  local_8 = param_6;
  local_4 = param_7;
  local_18[param_2 + 3] = *param_11;
  fVar7 = (float10)local_18[0] - (float10)param_5;
  fVar8 = (float10)local_18[1] - (float10)param_6;
  fVar9 = (float10)param_8 - (float10)param_5;
  fVar1 = (float)((float10)param_9 - (float10)param_6);
  fVar6 = (float10)2.0;
  fVar9 = (float10)1 /
          (((float10)(float)((float10)param_10 - (float10)param_7) * fVar9 +
            ((float10)param_10 - (float10)param_7) * (float10)fVar1 + (float10)fVar1 * fVar9) *
          fVar6);
  return ((float10)*param_13 *
          ((float10)(param_10 - local_4) * ((float10)param_8 - (float10)local_18[3]) +
           (float10)(param_10 - local_4) * ((float10)param_9 - (float10)local_8) +
          ((float10)param_9 - (float10)local_8) * ((float10)param_8 - (float10)local_18[3])) * fVar6
          * fVar9 + (((float10)local_18[2] - (float10)param_7) * fVar8 +
                     ((float10)local_18[2] - (float10)param_7) * fVar7 + fVar7 * fVar8) * fVar6 *
                    (float10)*param_12 * fVar9 + (float10)*param_14) * (float10)167.0 +
         (float10)75.0;
}



uint __thiscall FUN_102e83b0(int *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_102e78a0(1);
  iVar3 = (param_1[3] - param_2) + -1;
  if (0 < iVar3) {
    uVar1 = (param_1[2] << 5) >> 5;
    bVar2 = (byte)(param_1[2] >> 0x1b);
    FUN_102dafa0((uVar1 & param_2 + 1) * 0x30 +
                 *(int *)(*param_1 + ((int)(param_2 + 1) >> (bVar2 & 0x1f)) * 4),
                 (uVar1 & param_2) * 0x30 +
                 *(int *)(*param_1 + ((int)param_2 >> (bVar2 & 0x1f)) * 4),iVar3 * 0x30);
  }
  puVar4 = (undefined4 *)
           (((param_1[2] << 5) >> 5 & param_2) * 0x30 +
           *(int *)(*param_1 + ((int)param_2 >> ((byte)(param_1[2] >> 0x1b) & 0x1f)) * 4));
  if (puVar4 != (undefined4 *)0x0) {
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *param_3;
      param_3 = param_3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return param_2;
}



void FUN_102e8450(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 uStack_101;
  char local_100 [4];
  undefined4 local_fc;
  undefined4 local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  undefined1 *local_e4;
  undefined4 local_c0 [4];
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90 [5];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60 [4];
  undefined4 auStack_50 [4];
  undefined4 auStack_40 [4];
  undefined4 auStack_30 [11];
  
  iVar1 = FUN_102e74e0();
  if (iVar1 != -1) {
    FUN_102e7900(param_1,iVar1,param_2,param_3,param_4);
    return;
  }
  local_c0[0] = *param_1;
  local_c0[1] = param_1[1];
  local_c0[2] = param_1[2];
  local_c0[3] = param_1[3];
  local_b0 = param_1[4];
  uStack_ac = param_1[5];
  uStack_a8 = param_1[6];
  uStack_a4 = param_1[7];
  puVar4 = &uStack_101;
  local_a0 = param_1[8];
  uStack_9c = param_1[9];
  uStack_98 = param_1[10];
  uStack_94 = param_1[0xb];
  builtin_strncpy(local_100,"\x01\x01\x01\x01",4);
  local_f0 = 1;
  puVar6 = param_1 + 0xc;
  local_e4 = puVar4;
  local_f4 = 4;
  do {
    iVar1 = local_f0;
    if (puVar4[local_f0] != '\0') {
      local_90[0] = *puVar6;
      local_90[4] = puVar6[4];
      local_90[1] = local_90[0];
      local_90[2] = local_90[0];
      local_90[3] = local_90[0];
      uVar7 = puVar6[8];
      uStack_7c = local_90[4];
      uStack_78 = local_90[4];
      uStack_74 = local_90[4];
      puVar4[local_f0] = 2;
      local_70 = uVar7;
      uStack_6c = uVar7;
      uStack_68 = uVar7;
      uStack_64 = uVar7;
      if (iVar1 < 4) {
        puVar3 = puVar6 + 5;
        local_ec = (int)local_c0 + (0x10 - (int)param_1);
        do {
          iVar5 = local_ec;
          if (local_100[iVar1] != '\0') {
            local_fc = puVar3[-4];
            local_f8 = *puVar6;
            if (((~(byte)((uint)*puVar6 >> 0x1f) ^ (byte)((uint)puVar3[-4] >> 0x1f)) & 1) != 0) {
              local_f8 = *puVar3;
              local_fc = puVar6[4];
              if (((~(byte)((uint)puVar6[4] >> 0x1f) ^ (byte)((uint)*puVar3 >> 0x1f)) & 1) != 0) {
                local_f8 = puVar3[4];
                local_fc = puVar6[8];
                if (((~(byte)((uint)puVar6[8] >> 0x1f) ^ (byte)((uint)puVar3[4] >> 0x1f)) & 1) != 0)
                {
                  local_90[iVar1] = puVar3[-4];
                  local_100[iVar1] = '\x02';
                  *(undefined4 *)(((int)local_c0 - (int)param_1) + (int)puVar3) = *puVar3;
                  *(undefined4 *)(iVar5 + (int)puVar3) = puVar3[4];
                }
              }
            }
          }
          iVar1 = iVar1 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar1 < 4);
        iVar1 = local_f0;
      }
      puVar3 = local_60;
      uVar7 = param_3;
      uVar8 = param_4;
      uVar2 = FUN_102e74e0(puVar3,param_3,param_4);
      FUN_102e7900(local_c0,uVar2,puVar3,uVar7,uVar8);
      iVar5 = 0;
      puVar3 = (undefined4 *)(param_2 + 0x40);
      do {
        if (local_100[iVar5] == '\x02') {
          uVar8 = auStack_30[iVar5];
          *puVar3 = *(undefined4 *)(((int)local_60 - param_2) + (int)puVar3);
          local_100[iVar5] = '\0';
          uVar7 = local_60[iVar5];
          puVar3[-4] = uVar8;
          puVar3[-0x10] = uVar7;
          puVar3[-0xc] = auStack_50[iVar5];
          puVar3[-8] = auStack_40[iVar5];
        }
        iVar5 = iVar5 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar5 < 4);
      puVar4 = local_e4;
    }
    puVar6 = puVar6 + 1;
    local_f4 = local_f4 + -1;
    local_f0 = iVar1 + 1;
  } while (local_f4 != 0);
  return;
}



void __thiscall
FUN_102e86c0(byte *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 param_6,undefined1 param_7,undefined1 param_8)

{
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
  undefined1 local_8;
  
  local_30 = param_2;
  local_2c = *param_3;
  local_28 = param_3[1];
  local_8 = param_7;
  local_24 = param_3[2];
  local_20 = *param_4;
  local_1c = param_4[1];
  local_18 = param_4[2];
  local_14 = *param_5;
  local_10 = param_5[1];
  local_c = param_5[2];
  FUN_102e83b0(*(undefined4 *)(param_1 + 0x70),&local_30);
  if ((*param_1 & 2) == 0) {
    FUN_100f9a00(*(undefined4 *)(param_1 + 0xac),param_6);
  }
  if ((*param_1 & 4) == 0) {
    FUN_10231af0(*(undefined4 *)(param_1 + 0xc0),&param_8);
  }
  return;
}



void __thiscall
FUN_102e8770(int param_1,int param_2,int param_3,uint *param_4,undefined4 param_5,undefined4 param_6
            ,undefined4 param_7,float param_8,undefined4 param_9,undefined4 param_10,int param_11)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  float10 fVar11;
  float10 fVar12;
  int local_4c;
  uint *local_48;
  int local_44;
  uint *local_40;
  int local_3c;
  int local_38;
  float local_34;
  uint *local_30;
  uint *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  float local_18 [4];
  undefined4 local_8;
  undefined4 local_4;
  
  uVar5 = (uint)param_4;
  if ((int)param_4 < 3) {
    *(int *)(*(int *)(param_1 + 0x50) + param_2 * 8) = *(int *)(param_1 + 0x84) * 4 + 3;
    *(uint **)(*(int *)(param_1 + 0x50) + 4 + param_2 * 8) = param_4;
    if (0 < (int)param_4) {
      do {
        FUN_10231af0(*(undefined4 *)(param_1 + 0x84),param_3);
        param_3 = param_3 + 4;
        param_4 = (uint *)((int)param_4 - 1);
      } while (param_4 != (uint *)0x0);
      return;
    }
  }
  else {
    fVar11 = (float10)1e+23;
    local_34 = (float)fVar11;
    local_2c = (uint *)0x0;
    local_1c = (int)param_4 / 10 + 1;
    local_4c = 0;
    local_38 = 0;
    local_3c = 0;
    local_40 = (uint *)0x0;
    local_30 = (uint *)0x0;
    do {
      param_4 = (uint *)0xffffffff;
      puVar10 = local_30;
      if (-1 < (int)uVar5) {
        do {
          local_44 = 0;
          do {
            if (param_4 == (uint *)0xffffffff) {
              local_48 = (uint *)(((float)(&param_5)[(int)puVar10] + (&param_8)[(int)puVar10]) * 0.5
                                 );
LAB_102e8894:
              fVar12 = (float10)FUN_102e80f0(puVar10,param_3,uVar5,param_5,param_6,param_7,param_8,
                                             param_9,param_10,&local_48,&local_28,&local_24,
                                             &local_20);
              fVar11 = (float10)local_34;
              if (fVar12 < fVar11) {
                local_34 = (float)fVar12;
                local_3c = local_20;
                local_2c = local_48;
                iVar9 = 0;
                local_4c = local_28;
                local_38 = local_24;
                fVar11 = fVar12;
                local_40 = puVar10;
                if (0 < (int)uVar5) {
                  do {
                    uVar3 = *(uint *)(param_3 + iVar9 * 4);
                    iVar6 = ((*(int *)(param_1 + 0x6c) << 5) >> 5 & uVar3) * 0x30 +
                            *(int *)(*(int *)(param_1 + 100) +
                                    ((int)uVar3 >> ((byte)(*(int *)(param_1 + 0x6c) >> 0x1b) & 0x1f)
                                    ) * 4);
                    iVar9 = iVar9 + 1;
                    *(undefined1 *)(iVar6 + 0x2a) = *(undefined1 *)(iVar6 + 0x29);
                  } while (iVar9 < (int)uVar5);
                  puVar10 = local_30;
                }
              }
              if (param_4 == (uint *)0xffffffff) break;
            }
            else {
              uVar3 = *(uint *)(param_3 + (int)param_4 * 4);
              local_48 = *(uint **)(*(int *)(*(int *)(param_1 + 100) +
                                            ((int)uVar3 >>
                                            ((byte)(*(int *)(param_1 + 0x6c) >> 0x1b) & 0x1f)) * 4)
                                    + 4 + ((int)puVar10 +
                                          (local_44 +
                                          ((*(int *)(param_1 + 0x6c) << 5) >> 5 & uVar3) * 4) * 3) *
                                          4);
              if (((float)local_48 <= (&param_8)[(int)puVar10]) &&
                 ((float)(&param_5)[(int)puVar10] <= (float)local_48)) goto LAB_102e8894;
            }
            local_44 = local_44 + 1;
          } while (local_44 < 3);
          param_4 = (uint *)((int)param_4 + local_1c);
        } while ((int)param_4 < (int)uVar5);
      }
      local_30 = (uint *)((int)puVar10 + 1);
    } while ((int)local_30 < 3);
    fVar12 = (float10)(int)(uVar5 * 0xa7);
    if (((NAN(fVar12) || NAN(fVar11)) || fVar12 < fVar11 == (fVar12 == fVar11)) && (param_11 < 0x16)
       ) {
      puVar7 = (uint *)FUN_10001090(-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar5 * 4));
      puVar10 = local_2c;
      local_18[1] = (float)param_9;
      local_18[0] = param_8;
      local_18[2] = (float)param_10;
      local_8 = param_6;
      local_18[3] = (float)param_5;
      local_18[(int)local_40] = (float)local_2c;
      local_4 = param_7;
      local_18[(int)local_40 + 3] = (float)local_2c;
      local_34 = 0.0;
      if (0 < (int)uVar5) {
        local_2c = puVar7 + local_4c;
        param_4 = puVar7 + uVar5;
        local_30 = puVar7;
        do {
          uVar3 = *(uint *)(param_3 + (int)local_34 * 4);
          cVar2 = *(char *)(*(int *)(*(int *)(param_1 + 100) +
                                    ((int)uVar3 >> ((byte)(*(int *)(param_1 + 0x6c) >> 0x1b) & 0x1f)
                                    ) * 4) + 0x2a +
                           ((*(int *)(param_1 + 0x6c) << 5) >> 5 & uVar3) * 0x30);
          if (cVar2 == -1) {
            *local_30 = uVar3;
            local_30 = local_30 + 1;
          }
          else if (cVar2 == '\0') {
            *local_2c = uVar3;
            local_2c = local_2c + 1;
          }
          else if (cVar2 == '\x01') {
            param_4 = param_4 + -1;
            *param_4 = uVar3;
          }
          local_34 = (float)((int)local_34 + 1);
        } while ((int)local_34 < (int)uVar5);
      }
      iVar9 = *(int *)(param_1 + 0x5c);
      *(uint **)(*(int *)(param_1 + 0x50) + param_2 * 8) = local_40 + iVar9;
      *(uint **)(*(int *)(param_1 + 0x50) + 4 + param_2 * 8) = puVar10;
      FUN_10243f50(*(undefined4 *)(param_1 + 0x5c),&param_5);
      FUN_10243f50(*(undefined4 *)(param_1 + 0x5c),&param_5);
      if (((int)uVar5 < 0x14) && ((local_4c == 0 || (local_38 == 0)))) {
        param_11 = param_11 + 100;
      }
      iVar6 = param_11 + 1;
      FUN_102e8770(iVar9,puVar7,local_3c + local_4c,param_5,param_6,param_7,local_18[0],local_18[1],
                   local_18[2],iVar6);
      FUN_102e8770(iVar9 + 1,puVar7 + local_4c,local_3c + local_38,local_18[3],local_8,local_4,
                   param_8,param_9,param_10,iVar6);
      FUN_10046ec0(puVar7);
      return;
    }
    *(int *)(*(int *)(param_1 + 0x50) + param_2 * 8) = *(int *)(param_1 + 0x84) * 4 + 3;
    iVar9 = 0;
    *(uint *)(*(int *)(param_1 + 0x50) + 4 + param_2 * 8) = uVar5;
    if (0 < (int)uVar5) {
      do {
        iVar6 = *(int *)(param_1 + 0x84);
        if (*(int *)(param_1 + 0x7c) < iVar6 + 1) {
          FUN_1016cb60((iVar6 - *(int *)(param_1 + 0x7c)) + 1);
        }
        *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
        iVar4 = *(int *)(param_1 + 0x78);
        iVar8 = (*(int *)(param_1 + 0x84) - iVar6) + -1;
        *(int *)(param_1 + 0x88) = iVar4;
        if (0 < iVar8) {
          iVar4 = iVar4 + iVar6 * 4;
          FUN_102dafa0(iVar4 + 4,iVar4,iVar8 * 4);
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x78) + iVar6 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *(undefined4 *)(param_3 + iVar9 * 4);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)uVar5);
    }
  }
  return;
}



void __fastcall FUN_102e8ca0(int param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined1 local_8 [8];
  
  FUN_10243f50(*(undefined4 *)(param_1 + 0x5c),local_8);
  lVar1 = (ulonglong)*(uint *)(param_1 + 0x70) * 4;
  iVar2 = FUN_10001090(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x70)) {
    do {
      *(int *)(iVar2 + iVar3 * 4) = iVar3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x70));
  }
  FUN_102e7fd0(iVar2,*(undefined4 *)(param_1 + 0x70),(undefined4 *)(param_1 + 4),
               (undefined4 *)(param_1 + 0x10));
  FUN_102e8770(0,iVar2,*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 4),
               *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18),0);
  FUN_10046ec0(iVar2);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x70)) {
    do {
      FUN_102e7580();
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x70));
  }
  return;
}



void FUN_102e8d90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_102e86c0(param_1,param_2,param_3,param_4,param_5,0,0);
  return;
}



void __thiscall FUN_102e8dc0(int param_1,int param_2,float param_3,float param_4,float *param_5)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 600) + param_2;
  param_4 = param_4 - param_3;
  *param_5 = *(float *)(&DAT_10520600 + (uVar1 & 0xfff) * 4) * param_4 + param_3;
  param_5[1] = *(float *)(&DAT_10520600 + (uVar1 + 1 & 0xfff) * 4) * param_4 + param_3;
  param_5[2] = param_3 + *(float *)(&DAT_10520600 + (uVar1 + 2 & 0xfff) * 4) * param_4;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined ** FUN_102e8e20(void)

{
  if ((_DAT_105c91bc & 1) == 0) {
    _DAT_105c91bc = _DAT_105c91bc | 1;
    _DAT_10524698 = 3;
    _DAT_1052469c = 0x18;
    _DAT_105246a0 = 4;
    _DAT_105246a4 = 0;
    _DAT_105246a8 = 0;
    _DAT_105246ac = 0;
    _DAT_105246b0 = 0;
    _DAT_105246b4 = 0;
    _DAT_105246b8 = 0;
    _DAT_105246bc = 0;
    _DAT_105246c0 = 0;
    _DAT_105246c4 = 0;
    _DAT_105246c8 = 0;
    _DAT_105246cc = 0;
  }
  return &PTR_s_delay_10524690;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined ** FUN_102e8e90(void)

{
  if ((_DAT_105c91c0 & 1) == 0) {
    _DAT_105c91c0 = _DAT_105c91c0 | 1;
    _DAT_10524770 = 0xc;
    _DAT_10524790 = 0xc;
    _DAT_10524708 = 2;
    _DAT_1052470c = 0x2dc;
    _DAT_10524710 = 4;
    _DAT_10524714 = 0;
    _DAT_10524718 = 0;
    _DAT_1052471c = 0;
    _DAT_10524720 = "initial_particles";
    _DAT_10524724 = &DAT_103b6c60;
    _DAT_10524728 = 2;
    _DAT_1052472c = 4;
    _DAT_10524730 = 4;
    _DAT_10524734 = 0;
    _DAT_10524738 = 0;
    _DAT_1052473c = 0;
    _DAT_10524740 = "material";
    _DAT_10524744 = "vgui/white";
    _DAT_10524748 = 5;
    _DAT_1052474c = 0x40;
    _DAT_10524750 = 0x104;
    _DAT_10524754 = "vmtPicker";
    _DAT_10524758 = 0;
    _DAT_1052475c = 0;
    _DAT_10524760 = "bounding_box_min";
    _DAT_10524764 = "-10 -10 -10";
    _DAT_10524768 = 10;
    _DAT_1052476c = 0x28;
    _DAT_10524774 = 0;
    _DAT_10524778 = 0;
    _DAT_1052477c = 0;
    _DAT_10524780 = "bounding_box_max";
    _DAT_10524784 = "10 10 10";
    _DAT_10524788 = 10;
    _DAT_1052478c = 0x34;
    _DAT_10524794 = 0;
    _DAT_10524798 = 0;
    _DAT_1052479c = 0;
    _DAT_105247a0 = "cull_radius";
    _DAT_105247a4 = &DAT_103b6c60;
    _DAT_105247a8 = 3;
    _DAT_105247ac = 0x1dc;
    _DAT_105247b0 = 4;
    _DAT_105247b4 = 0;
    _DAT_105247b8 = 0;
    _DAT_105247bc = 0;
    _DAT_105247c0 = "cull_cost";
    _DAT_105247c4 = &DAT_103c5804;
    _DAT_105247c8 = 3;
    _DAT_105247cc = 0x1e0;
    _DAT_105247d0 = 4;
    _DAT_105247d4 = 0;
    _DAT_105247d8 = 0;
    _DAT_105247dc = 0;
    _DAT_105247e0 = "cull_control_point";
    _DAT_105247e4 = &DAT_103b6c60;
    _DAT_105247e8 = 2;
    _DAT_105247ec = 0x1e4;
    _DAT_105247f0 = 4;
    _DAT_105247f4 = 0;
    _DAT_105247f8 = 0;
    _DAT_105247fc = 0;
    _DAT_10524800 = "cull_replacement_definition";
    _DAT_10524804 = &DAT_103b65cf;
    _DAT_10524808 = 5;
    _DAT_1052480c = 0x15c;
    _DAT_10524810 = 0x80;
    _DAT_10524814 = 0;
    _DAT_10524818 = 0;
    _DAT_1052481c = 0;
    _DAT_10524828 = 5;
    _DAT_10524820 = "fallback replacement definition";
    _DAT_10524824 = &DAT_103b65cf;
    _DAT_1052482c = 0x1ec;
    _DAT_10524830 = 0x80;
    _DAT_10524834 = 0;
    _DAT_10524838 = 0;
    _DAT_1052483c = 0;
    _DAT_10524840 = "fallback max count";
    _DAT_10524844 = &DAT_103c5724;
    _DAT_10524848 = 2;
    _DAT_1052484c = 0x26c;
    _DAT_10524850 = 4;
    _DAT_10524854 = 0;
    _DAT_10524858 = 0;
    _DAT_1052485c = 0;
    _DAT_10524860 = "radius";
    _DAT_10524864 = &DAT_103eab7c;
    _DAT_10524868 = 3;
    _DAT_1052486c = 0x284;
    _DAT_10524870 = 4;
    _DAT_10524874 = 0;
    _DAT_10524878 = 0;
    _DAT_1052487c = 0;
    _DAT_10524880 = "color";
    _DAT_10524884 = "255 255 255 255";
    _DAT_10524888 = 8;
    _DAT_1052488c = 0x280;
    _DAT_10524890 = 4;
    _DAT_10524894 = 0;
    _DAT_10524898 = 0;
    _DAT_1052489c = 0;
    _DAT_105248a0 = "rotation";
    _DAT_105248a4 = &DAT_103b6c60;
    _DAT_105248a8 = 3;
    _DAT_105248ac = 0x288;
    _DAT_105248b0 = 4;
    _DAT_105248b4 = 0;
    _DAT_105248b8 = 0;
    _DAT_105248bc = 0;
    _DAT_105248c0 = "rotation_speed";
    _DAT_105248c4 = &DAT_103b6c60;
    _DAT_105248c8 = 3;
    _DAT_105248cc = 0x28c;
    _DAT_105248d0 = 4;
    _DAT_105248d4 = 0;
    _DAT_105248d8 = 0;
    _DAT_105248dc = 0;
    _DAT_105248e0 = "sequence_number";
    _DAT_105248e4 = &DAT_103b6c60;
    _DAT_105248e8 = 2;
    _DAT_105248ec = 0x290;
    _DAT_105248f0 = 4;
    _DAT_105248f4 = 0;
    _DAT_105248f8 = 0;
    _DAT_105248fc = 0;
    _DAT_10524900 = "sequence_number 1";
    _DAT_10524904 = &DAT_103b6c60;
    _DAT_10524908 = 2;
    _DAT_1052490c = 0x294;
    _DAT_10524910 = 4;
    _DAT_10524914 = 0;
    _DAT_10524918 = 0;
    _DAT_1052491c = 0;
    _DAT_10524920 = "group id";
    _DAT_10524924 = &DAT_103b6c60;
    _DAT_10524928 = 2;
    _DAT_1052492c = 0x298;
    _DAT_10524930 = 4;
    _DAT_10524934 = 0;
    _DAT_10524938 = 0;
    _DAT_1052493c = 0;
    _DAT_10524940 = "maximum time step";
    _DAT_10524944 = &DAT_103d0800;
    _DAT_10524948 = 3;
    _DAT_1052494c = 0x29c;
    _DAT_10524950 = 4;
    _DAT_10524954 = 0;
    _DAT_10524958 = 0;
    _DAT_1052495c = 0;
    _DAT_105249c4 = &DAT_103c5724;
    _DAT_105249e4 = &DAT_103c5724;
    _DAT_10524960 = "maximum sim tick rate";
    _DAT_10524964 = &DAT_103ca694;
    _DAT_10524968 = 3;
    _DAT_1052496c = 0x2a0;
    _DAT_10524970 = 4;
    _DAT_10524974 = 0;
    _DAT_10524978 = 0;
    _DAT_1052497c = 0;
    _DAT_10524980 = "minimum sim tick rate";
    _DAT_10524984 = &DAT_103ca694;
    _DAT_10524988 = 3;
    _DAT_1052498c = 0x2a4;
    _DAT_10524990 = 4;
    _DAT_10524994 = 0;
    _DAT_10524998 = 0;
    _DAT_1052499c = 0;
    _DAT_105249a0 = "minimum rendered frames";
    _DAT_105249a4 = &DAT_103b6c60;
    _DAT_105249a8 = 2;
    _DAT_105249ac = 0x2ac;
    _DAT_105249b0 = 4;
    _DAT_105249b4 = 0;
    _DAT_105249b8 = 0;
    _DAT_105249bc = 0;
    _DAT_105249c0 = "control point to disable rendering if it is the camera";
    _DAT_105249c8 = 2;
    _DAT_105249cc = 0x2e0;
    _DAT_105249d0 = 4;
    _DAT_105249d4 = 0;
    _DAT_105249d8 = 0;
    _DAT_105249dc = 0;
    _DAT_105249e0 = "control point to only enable rendering if it is the camera";
    _DAT_105249e8 = 2;
    _DAT_105249ec = 0x2e4;
    _DAT_105249f0 = 4;
    _DAT_105249f4 = 0;
    _DAT_105249f8 = 0;
    _DAT_105249fc = 0;
    _DAT_10524a00 = "maximum draw distance";
    _DAT_10524a04 = "100000.0";
    _DAT_10524a08 = 3;
    _DAT_10524a0c = 0x2d4;
    _DAT_10524a10 = 4;
    _DAT_10524a14 = 0;
    _DAT_10524a18 = 0;
    _DAT_10524a1c = 0;
    _DAT_10524a20 = "time to sleep when not drawn";
    _DAT_10524a24 = &DAT_103e05ac;
    _DAT_10524a28 = 3;
    _DAT_10524a2c = 0x2d8;
    _DAT_10524a30 = 4;
    _DAT_10524a34 = 0;
    _DAT_10524a38 = 0;
    _DAT_10524a3c = 0;
    _DAT_10524a40 = "Sort particles";
    _DAT_10524a44 = &DAT_103c5804;
    _DAT_10524a48 = 4;
    _DAT_10524a4c = 0x420;
    _DAT_10524a50 = 1;
    _DAT_10524a54 = 0;
    _DAT_10524a58 = 0;
    _DAT_10524a5c = 0;
    _DAT_10524a60 = "batch particle systems";
    _DAT_10524a64 = &DAT_103b6c60;
    _DAT_10524a68 = 4;
    _DAT_10524a6c = 0x421;
    _DAT_10524a70 = 1;
    _DAT_10524a74 = 0;
    _DAT_10524a78 = 0;
    _DAT_10524a7c = 0;
    _DAT_10524a80 = "view model effect";
    _DAT_10524a84 = &DAT_103b6c60;
    _DAT_10524a88 = 4;
    _DAT_10524a8c = 0x2ba;
    _DAT_10524a90 = 1;
    _DAT_10524a94 = 0;
    _DAT_10524a98 = 0;
    _DAT_10524a9c = 0;
    _DAT_10524ae8 = 3;
    _DAT_10524b28 = 3;
    _DAT_10524b08 = 2;
    _DAT_10524b48 = 2;
    _DAT_10524b68 = 2;
    _DAT_10524ac4 = &DAT_103c5804;
    _DAT_10524aa0 = "screen space effect";
    _DAT_10524aa4 = &DAT_103b6c60;
    _DAT_10524aa8 = 4;
    _DAT_10524aac = 699;
    _DAT_10524ab0 = 1;
    _DAT_10524ab4 = 0;
    _DAT_10524ab8 = 0;
    _DAT_10524abc = 0;
    _DAT_10524ac0 = "draw through leafsystem";
    _DAT_10524ac8 = 4;
    _DAT_10524acc = 700;
    _DAT_10524ad0 = 1;
    _DAT_10524ad4 = 0;
    _DAT_10524ad8 = 0;
    _DAT_10524adc = 0;
    _DAT_10524ae0 = "aggregation radius";
    _DAT_10524ae4 = &DAT_103b6c60;
    _DAT_10524aec = 0x2ec;
    _DAT_10524af0 = 4;
    _DAT_10524af4 = 0;
    _DAT_10524af8 = 0;
    _DAT_10524afc = 0;
    _DAT_10524b00 = "minimum free particles to aggregate";
    _DAT_10524b04 = &DAT_103b6c60;
    _DAT_10524b0c = 0x2e8;
    _DAT_10524b10 = 4;
    _DAT_10524b14 = 0;
    _DAT_10524b18 = 0;
    _DAT_10524b1c = 0;
    _DAT_10524b20 = "minimum simulation time step";
    _DAT_10524b24 = &DAT_103b6c60;
    _DAT_10524b2c = 0x2a8;
    _DAT_10524b30 = 4;
    _DAT_10524b34 = 0;
    _DAT_10524b38 = 0;
    _DAT_10524b3c = 0;
    _DAT_10524b40 = "minimum CPU level";
    _DAT_10524b44 = &DAT_103b6c60;
    _DAT_10524b4c = 0x2b0;
    _DAT_10524b50 = 4;
    _DAT_10524b54 = 0;
    _DAT_10524b58 = 0;
    _DAT_10524b5c = 0;
    _DAT_10524b60 = "minimum GPU level";
    _DAT_10524b64 = &DAT_103b6c60;
    _DAT_10524b6c = 0x2b4;
    _DAT_10524b70 = 4;
    _DAT_10524b74 = 0;
    _DAT_10524b78 = 0;
    _DAT_10524b7c = 0;
    _DAT_10524b80 = 0;
    _DAT_10524b84 = 0;
    _DAT_10524b88 = 0;
    _DAT_10524b8c = 0;
    _DAT_10524b90 = 0;
    _DAT_10524b94 = 0;
    _DAT_10524b98 = 0;
    _DAT_10524b9c = 0;
  }
  return &PTR_s_max_particles_10524700;
}



void FUN_102e96c0(void)

{
  FUN_102e06e0();
  return;
}



undefined4 __fastcall FUN_102e96d0(int param_1)

{
  if ((*(byte *)(param_1 + 0x422) & 1) == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x144);
}



void __thiscall
FUN_102e96f0(int *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  
  if (param_4 != 0) {
    if ((param_3 & 3) != 0) {
      iVar1 = 4 - (param_3 & 3);
      if (param_4 < iVar1) {
        iVar1 = param_4;
      }
      (**(code **)(*param_1 + 100))(param_2,param_3,iVar1,param_5,param_6);
      param_4 = param_4 - iVar1;
      param_3 = param_3 + iVar1;
    }
    iVar1 = (int)(param_4 + (param_4 >> 0x1f & 3U)) >> 2;
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0x68))
                (param_2,(int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2,iVar1,param_5,param_6);
      param_4 = param_4 + iVar1 * -4;
      param_3 = param_3 + iVar1 * 4;
    }
    if (param_4 != 0) {
      (**(code **)(*param_1 + 100))(param_2,param_3,param_4,param_5,param_6);
    }
  }
  return;
}



void FUN_102e97a0(uint param_1)

{
  if (param_1 != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(undefined4 *)((param_1 & 0xfffffffc) - 4));
  }
  return;
}



uint FUN_102e97c0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1 + 0x13);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = iVar1 + 0x13U & 0xfffffff0;
  *(int *)(uVar2 - 4) = iVar1;
  return uVar2;
}



void __thiscall FUN_102e97f0(int param_1,int param_2)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint local_14;
  int local_10;
  uint local_8;
  
  iVar6 = *(int *)(param_2 + 0x2dc);
  if (5000 < iVar6) {
    iVar6 = 5000;
  }
  *(int *)(param_1 + 0x50) = iVar6;
  *(int *)(param_1 + 0x4c) = ((int)(iVar6 + 3 + (iVar6 + 3 >> 0x1f & 3U)) >> 2) * 4 + 4;
  iVar6 = FUN_10001090(0x430);
  *(int *)(param_1 + 0xb4) = iVar6;
  *(uint *)(param_1 + 0x224) = iVar6 + 0xfU & 0xfffffff0;
  uVar7 = *(uint *)(param_2 + 0xc);
  *(uint *)(param_1 + 0xb8) = uVar7;
  uVar11 = *(uint *)(param_2 + 8);
  *(uint *)(param_1 + 0xbc) = uVar11;
  iVar6 = 0;
  uVar13 = *(uint *)(param_2 + 0x10) & *(uint *)(param_2 + 8) & *(uint *)(param_2 + 0xc);
  *(uint *)(param_1 + 0xc0) = uVar13;
  uVar2 = *(uint *)(param_2 + 8);
  uVar3 = *(uint *)(param_2 + 0x10);
  local_14 = 0;
  uVar4 = *(uint *)(param_2 + 0xc);
  local_10 = 0;
  uVar7 = uVar7 | uVar11;
  do {
    uVar11 = 1 << ((byte)iVar6 & 0x1f);
    iVar8 = (-(uint)((uVar11 & 0x368045) != 0) & 2) + 1;
    if ((uVar7 & uVar11) != 0) {
      local_14 = local_14 + iVar8;
    }
    if ((uVar13 & uVar11) != 0) {
      local_10 = local_10 + iVar8;
    }
    uVar11 = 1 << ((byte)iVar6 + 1 & 0x1f);
    iVar8 = (-(uint)((uVar11 & 0x368045) != 0) & 2) + 1;
    if ((uVar7 & uVar11) != 0) {
      local_14 = local_14 + iVar8;
    }
    if ((uVar13 & uVar11) != 0) {
      local_10 = local_10 + iVar8;
    }
    iVar6 = iVar6 + 2;
  } while (iVar6 < 0x16);
  sVar1 = *(int *)(param_1 + 0x4c) * local_14 * 4 + 0x10;
  pvVar9 = (void *)FUN_10001090(sVar1);
  iVar6 = 0;
  *(void **)(param_1 + 0xac) = pvVar9;
  _memset(pvVar9,0,sVar1);
  if (local_10 != 0) {
    sVar1 = *(int *)(param_1 + 0x4c) * local_10 * 4 + 0x10;
    pvVar9 = (void *)FUN_10001090(sVar1);
    *(void **)(param_1 + 0xb0) = pvVar9;
    _memset(pvVar9,0,sVar1);
  }
  local_14 = *(int *)(param_1 + 0xac) + 0xfU & 0xfffffff0;
  local_8 = *(int *)(param_1 + 0xb0) + 0xfU & 0xfffffff0;
  bVar5 = 0;
  piVar12 = (int *)(param_1 + 0x174);
  do {
    uVar11 = 1 << (bVar5 & 0x1f);
    iVar8 = (-(uint)((uVar11 & 0x368045) != 0) & 2) + 1;
    if ((uVar7 & uVar11) == 0) {
      piVar12[-0x2c] = *(int *)(param_1 + 0x224) + iVar6;
      *piVar12 = 0;
    }
    else {
      piVar12[-0x2c] = local_14;
      *piVar12 = iVar8 * 4;
      local_14 = local_14 + *(int *)(param_1 + 0x4c) * iVar8 * 4;
    }
    iVar10 = 0;
    if ((*(uint *)(param_2 + 0x10) & uVar11) == 0) {
      piVar12[0x16] = 0;
LAB_102e9a26:
      piVar12[-0x16] = iVar10;
    }
    else if ((*(uint *)(param_1 + 0xc0) & uVar11) == 0) {
      if ((~uVar2 & uVar3 & uVar4 & uVar11) != 0) {
        iVar10 = piVar12[-0x2c];
        piVar12[0x16] = *piVar12;
        goto LAB_102e9a26;
      }
      piVar12[-0x16] = *(int *)(param_1 + 0x224) + iVar6;
      piVar12[0x16] = 0;
    }
    else {
      piVar12[0x16] = iVar8 * 4;
      piVar12[-0x16] = local_8;
      local_8 = local_8 + *(int *)(param_1 + 0x4c) * iVar8 * 4;
    }
    bVar5 = bVar5 + 1;
    iVar6 = iVar6 + 0x30;
    piVar12 = piVar12 + 1;
    if (0x41f < iVar6) {
      return;
    }
  } while( true );
}



undefined1 __thiscall FUN_102e9a50(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  if ((*(int *)(param_1 + 0x30) != 0) && (*(char *)(param_2 + param_1) != '\0')) {
    return 1;
  }
  iVar1 = *(int *)(param_1 + 0x88);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cVar2 = FUN_102e9a50(param_2);
    if (cVar2 != '\0') break;
    iVar1 = *(int *)(iVar1 + 0x6c);
  }
  return 1;
}



byte __fastcall FUN_102e9aa0(int param_1)

{
  return *(byte *)(param_1 + 0x23c) >> 4 & 1;
}



byte __fastcall FUN_102e9ab0(int param_1)

{
  return *(byte *)(param_1 + 0x23c) >> 3 & 1;
}



byte __fastcall FUN_102e9ac0(int param_1)

{
  return *(byte *)(param_1 + 0x23c) >> 7;
}



float10 FUN_102e9ad0(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar1 = (float10)param_5;
  fVar2 = (float10)param_1;
  if (fVar1 < fVar2) {
    return (float10)0;
  }
  fVar3 = (float10)param_4;
  if (((float10)0 < fVar3) && (fVar3 < fVar1)) {
    return (float10)0;
  }
  fVar4 = (float10)param_2;
  if ((float10)param_2 <= fVar2) {
    fVar4 = fVar2;
  }
  fVar5 = (float10)param_3;
  if ((float10)param_3 <= fVar4) {
    fVar5 = fVar4;
  }
  if (fVar3 <= fVar5) {
    fVar3 = fVar5;
  }
  fVar6 = (float10)1;
  if (((fVar1 < fVar4) && (fVar2 < fVar4)) &&
     (fVar2 = (fVar1 - fVar2) / (fVar4 - fVar2), fVar2 <= fVar6)) {
    fVar6 = fVar2;
  }
  if (fVar1 <= fVar5) {
    return fVar6;
  }
  if ((fVar5 < fVar3) && (fVar1 = (fVar1 - fVar3) / (fVar5 - fVar3), fVar1 <= fVar6)) {
    return fVar1;
  }
  return fVar6;
}



undefined4 __thiscall FUN_102e9bb0(int param_1,int param_2,float *param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(param_1 + 0x24);
  if (0.0 < *(float *)(param_2 + 0x14)) {
    fVar1 = (float10)FUN_1036361a();
  }
  fVar1 = (float10)FUN_102e9ad0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                                *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                                (float)fVar1);
  if (param_3 != (float *)0x0) {
    *param_3 = (float)fVar1;
  }
  if ((float10)0 < fVar1) {
    return 1;
  }
  return 0;
}



void __thiscall FUN_102e9c30(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x38) = param_2;
  if (-1 < *(int *)(param_1 + 0xa8)) {
    do {
      iVar3 = *(int *)(param_1 + 0x60) + -1;
      if (iVar4 < iVar3) {
        iVar3 = iVar4;
      }
      else {
      }
      iVar1 = *(int *)(param_1 + 100);
      iVar2 = iVar3 * 0x5c;
      iVar3 = iVar3 * 0x5c;
      *(undefined4 *)(iVar3 + 0xc + iVar1) = *(undefined4 *)(iVar2 + iVar1);
      *(undefined4 *)(iVar3 + 0x10 + iVar1) = *(undefined4 *)(iVar2 + 4 + iVar1);
      *(undefined4 *)(iVar3 + 0x14 + iVar1) = *(undefined4 *)(iVar2 + 8 + iVar1);
      iVar4 = iVar4 + 1;
    } while (iVar4 <= *(int *)(param_1 + 0xa8));
  }
  *(uint *)(param_1 + 0x238) = *(uint *)(param_1 + 0x238) | 2;
  return;
}



void __thiscall FUN_102e9ca0(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  
  if (param_4 != 0) {
    param_3 = param_3 + param_2;
    for (; (int)param_2 < param_3; param_2 = param_2 + 1) {
      iVar4 = 0;
      do {
        if ((param_4 & 1 << ((byte)iVar4 & 0x1f)) != 0) {
          puVar2 = (uint *)(*(int *)(param_1 + 0xc4 + iVar4 * 4) +
                           (((int)(param_2 + ((int)param_2 >> 0x1f & 3U)) >> 2) *
                            *(int *)(param_1 + 0x174 + iVar4 * 4) + (param_2 & 3)) * 4);
          if (iVar4 == 0xb) {
            *puVar2 = *(int *)(param_1 + 600) + *(int *)(param_1 + 0x250) & 0xfff;
            *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + 1;
          }
          else if (iVar4 == 8) {
            *puVar2 = *(uint *)(param_1 + 0x24);
          }
          else {
            puVar3 = (uint *)(iVar4 * 0x30 + *(int *)(param_1 + 0x224));
            *puVar2 = *puVar3;
            if (*(int *)(param_1 + 0x174 + iVar4 * 4) == 0xc) {
              puVar2[4] = puVar3[4];
              puVar2[8] = puVar3[8];
            }
          }
        }
        iVar1 = iVar4 + 1;
        if ((param_4 & 1 << ((byte)iVar1 & 0x1f)) != 0) {
          puVar2 = (uint *)(*(int *)(param_1 + 200 + iVar4 * 4) +
                           (((int)(param_2 + ((int)param_2 >> 0x1f & 3U)) >> 2) *
                            *(int *)(param_1 + 0x178 + iVar4 * 4) + (param_2 & 3)) * 4);
          if (iVar1 == 0xb) {
            *puVar2 = *(int *)(param_1 + 600) + *(int *)(param_1 + 0x250) & 0xfff;
            *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + 1;
          }
          else if (iVar1 == 8) {
            *puVar2 = *(uint *)(param_1 + 0x24);
          }
          else {
            puVar3 = (uint *)((iVar4 * 3 + 3) * 0x10 + *(int *)(param_1 + 0x224));
            *puVar2 = *puVar3;
            if (*(int *)(param_1 + 0x178 + iVar4 * 4) == 0xc) {
              puVar2[4] = puVar3[4];
              puVar2[8] = puVar3[8];
            }
          }
        }
        iVar4 = iVar4 + 2;
      } while (iVar4 < 0x16);
    }
  }
  return;
}



void __thiscall FUN_102e9e00(int param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if ((*(int *)(param_1 + 0xc0) != 0) && (param_3 = param_3 + param_2, (int)param_2 < param_3)) {
    iVar4 = 0;
    piVar5 = (int *)(param_1 + 0x1cc);
    while( true ) {
      do {
        if ((*(uint *)(param_1 + 0xc0) & 1 << ((byte)iVar4 & 0x1f)) != 0) {
          iVar3 = (int)(param_2 + ((int)param_2 >> 0x1f & 3U)) >> 2;
          puVar2 = (undefined4 *)(piVar5[-0x42] + (piVar5[-0x16] * iVar3 + (param_2 & 3)) * 4);
          puVar1 = (undefined4 *)(piVar5[-0x2c] + (*piVar5 * iVar3 + (param_2 & 3)) * 4);
          *puVar1 = *puVar2;
          if (piVar5[-0x16] == 0xc) {
            puVar1[4] = puVar2[4];
            puVar1[8] = puVar2[8];
          }
        }
        if ((*(uint *)(param_1 + 0xc0) & 1 << ((byte)iVar4 + 1 & 0x1f)) != 0) {
          iVar3 = (int)(param_2 + ((int)param_2 >> 0x1f & 3U)) >> 2;
          puVar2 = (undefined4 *)(piVar5[-0x41] + (piVar5[-0x15] * iVar3 + (param_2 & 3)) * 4);
          puVar1 = (undefined4 *)(piVar5[-0x2b] + (piVar5[1] * iVar3 + (param_2 & 3)) * 4);
          *puVar1 = *puVar2;
          if (piVar5[-0x15] == 0xc) {
            puVar1[4] = puVar2[4];
            puVar1[8] = puVar2[8];
          }
        }
        iVar4 = iVar4 + 2;
        piVar5 = piVar5 + 2;
      } while (iVar4 < 0x16);
      param_2 = param_2 + 1;
      if (param_3 <= (int)param_2) break;
      iVar4 = 0;
      piVar5 = (int *)(param_1 + 0x1cc);
    }
  }
  return;
}



void __thiscall FUN_102e9f30(int param_1,int param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  iVar2 = *(int *)(param_1 + 600);
  fVar3 = (float10)FUN_103638c0();
  fVar1 = *(float *)(&DAT_10520600 + (iVar2 + param_2 + 1U & 0xfff) * 4);
  fVar4 = (float10)FUN_10363fc0();
  fVar5 = (float10)fsin((float10)(float)fVar3);
  fVar6 = (float10)fcos((float10)(fVar1 * 6.2831855));
  *param_3 = (float)(fVar6 * fVar5 * fVar4);
  fVar6 = (float10)fsin((float10)(fVar1 * 6.2831855));
  param_3[1] = (float)(fVar6 * fVar5 * fVar4);
  fVar3 = (float10)fcos((float10)(float)fVar3);
  param_3[2] = (float)(fVar3 * fVar4);
  return;
}



void __thiscall FUN_102e9fc0(int param_1,int param_2,float param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  
  fVar1 = *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x34);
  if (param_3 < fVar1) {
    param_3 = fVar1;
  }
  if (*(float *)(param_1 + 0x34) == 0.0) {
    iVar2 = *(int *)(param_1 + 0x60) + -1;
    if (param_2 < iVar2) {
      iVar2 = param_2;
    }
    pfVar3 = (float *)(iVar2 * 0x5c + *(int *)(param_1 + 100));
    *param_4 = *pfVar3;
    param_4[1] = pfVar3[1];
    param_4[2] = pfVar3[2];
    return;
  }
  iVar2 = *(int *)(param_1 + 0x60) + -1;
  fVar1 = (param_3 - fVar1) / *(float *)(param_1 + 0x34);
  if (iVar2 <= param_2) {
    param_2 = iVar2;
  }
  pfVar4 = (float *)(param_2 * 0x5c + *(int *)(param_1 + 100));
  pfVar3 = (float *)(param_2 * 0x5c + 0xc + *(int *)(param_1 + 100));
  *param_4 = (*pfVar4 - *pfVar3) * fVar1 + *pfVar3;
  param_4[1] = (pfVar4[1] - pfVar3[1]) * fVar1 + pfVar3[1];
  param_4[2] = (pfVar4[2] - pfVar3[2]) * fVar1 + pfVar3[2];
  return;
}



void __thiscall FUN_102ea070(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x60) + -1;
  if (param_2 < iVar2) {
    iVar2 = param_2;
  }
  iVar1 = iVar2 * 0x5c + 0xc + *(int *)(param_1 + 100);
  *param_3 = *(undefined4 *)(iVar2 * 0x5c + 0xc + *(int *)(param_1 + 100));
  param_3[1] = *(undefined4 *)(iVar1 + 4);
  param_3[2] = *(undefined4 *)(iVar1 + 8);
  return;
}



void __thiscall FUN_102ea0b0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar6 = *(int *)(param_1 + 0x60) + -1;
  iVar8 = param_2;
  if (iVar6 <= param_2) {
    iVar8 = iVar6;
  }
  iVar5 = *(int *)(param_1 + 100);
  puVar7 = (undefined4 *)(iVar8 * 0x5c + iVar5);
  iVar8 = param_2;
  if (iVar6 <= param_2) {
    iVar8 = iVar6;
  }
  iVar8 = iVar8 * 0x5c;
  fVar2 = *(float *)(iVar8 + 0x30 + iVar5);
  fVar3 = *(float *)(iVar8 + 0x34 + iVar5);
  fVar4 = *(float *)(iVar8 + 0x38 + iVar5);
  if (iVar6 <= param_2) {
    param_2 = iVar6;
  }
  iVar6 = *(int *)(param_1 + 100);
  puVar1 = (undefined4 *)(param_2 * 0x5c + 0x24 + iVar6);
  iVar8 = param_2 * 0x5c + 0x18 + iVar6;
  *param_3 = *(undefined4 *)(param_2 * 0x5c + 0x18 + iVar6);
  param_3[1] = fVar2 * -1.0;
  param_3[2] = *puVar1;
  param_3[3] = *puVar7;
  param_3[4] = *(undefined4 *)(iVar8 + 4);
  param_3[5] = fVar3 * -1.0;
  param_3[6] = puVar1[1];
  param_3[7] = puVar7[1];
  param_3[8] = *(undefined4 *)(iVar8 + 8);
  param_3[9] = fVar4 * -1.0;
  param_3[10] = puVar1[2];
  param_3[0xb] = puVar7[2];
  return;
}



void FUN_102ea160(undefined4 param_1,int param_2)

{
  FUN_102ea0b0(param_1,param_2);
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0x3f800000;
  return;
}



void __thiscall
FUN_102ea190(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x60) + -1;
  if (param_2 < iVar3) {
    iVar3 = param_2;
  }
  puVar1 = (undefined4 *)(iVar3 * 0x5c + 0x18 + *(int *)(param_1 + 100));
  *param_4 = *puVar1;
  param_4[1] = puVar1[1];
  param_4[2] = puVar1[2];
  iVar3 = *(int *)(param_1 + 0x60) + -1;
  if (param_2 < iVar3) {
    iVar3 = param_2;
  }
  iVar2 = iVar3 * 0x5c + 0x30 + *(int *)(param_1 + 100);
  *param_5 = *(undefined4 *)(iVar3 * 0x5c + 0x30 + *(int *)(param_1 + 100));
  param_5[1] = *(undefined4 *)(iVar2 + 4);
  param_5[2] = *(undefined4 *)(iVar2 + 8);
  iVar3 = *(int *)(param_1 + 0x60) + -1;
  if (iVar3 <= param_2) {
    param_2 = iVar3;
  }
  iVar3 = param_2 * 0x5c + 0x24 + *(int *)(param_1 + 100);
  *param_6 = *(undefined4 *)(param_2 * 0x5c + 0x24 + *(int *)(param_1 + 100));
  param_6[1] = *(undefined4 *)(iVar3 + 4);
  param_6[2] = *(undefined4 *)(iVar3 + 8);
  return;
}



void __thiscall FUN_102ea220(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_102e9fc0(param_2,param_3,&local_c);
  iVar6 = *(int *)(param_1 + 0x60) + -1;
  iVar7 = param_2;
  if (iVar6 <= param_2) {
    iVar7 = iVar6;
  }
  iVar5 = *(int *)(param_1 + 100);
  iVar7 = iVar7 * 0x5c;
  fVar2 = *(float *)(iVar7 + 0x30 + iVar5);
  fVar3 = *(float *)(iVar7 + 0x34 + iVar5);
  fVar4 = *(float *)(iVar7 + 0x38 + iVar5);
  if (iVar6 <= param_2) {
    param_2 = iVar6;
  }
  puVar1 = (undefined4 *)(param_2 * 0x5c + 0x24 + iVar5);
  iVar7 = param_2 * 0x5c + 0x18 + iVar5;
  *param_4 = *(undefined4 *)(param_2 * 0x5c + 0x18 + iVar5);
  param_4[1] = fVar2 * -1.0;
  param_4[2] = *puVar1;
  param_4[3] = local_c;
  param_4[4] = *(undefined4 *)(iVar7 + 4);
  param_4[5] = fVar3 * -1.0;
  param_4[6] = puVar1[1];
  param_4[7] = local_8;
  param_4[8] = *(undefined4 *)(iVar7 + 8);
  param_4[9] = fVar4 * -1.0;
  param_4[10] = puVar1[2];
  param_4[0xb] = local_4;
  return;
}



void __thiscall FUN_102ea2e0(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_102e9fc0(param_2,param_3,&local_1c);
  *param_4 = local_1c;
  param_4[1] = local_1c;
  param_4[2] = local_1c;
  param_4[3] = local_1c;
  param_4[4] = local_18;
  param_4[5] = local_18;
  param_4[6] = local_18;
  param_4[7] = local_18;
  param_4[8] = local_14;
  param_4[9] = local_14;
  param_4[10] = local_14;
  param_4[0xb] = local_14;
  iVar2 = *(int *)(param_1 + 0x60) + -1;
  if (param_2 < iVar2) {
    iVar2 = param_2;
  }
  uVar1 = *(undefined4 *)(iVar2 * 0x5c + 0x18 + *(int *)(param_1 + 100));
  iVar2 = iVar2 * 0x5c + 0x18 + *(int *)(param_1 + 100);
  param_4[0xc] = uVar1;
  param_4[0xd] = uVar1;
  param_4[0xe] = uVar1;
  param_4[0xf] = uVar1;
  uVar1 = *(undefined4 *)(iVar2 + 4);
  param_4[0x10] = uVar1;
  param_4[0x11] = uVar1;
  param_4[0x12] = uVar1;
  param_4[0x13] = uVar1;
  uVar1 = *(undefined4 *)(iVar2 + 8);
  param_4[0x14] = uVar1;
  param_4[0x15] = uVar1;
  param_4[0x16] = uVar1;
  param_4[0x17] = uVar1;
  iVar2 = *(int *)(param_1 + 0x60) + -1;
  if (param_2 < iVar2) {
    iVar2 = param_2;
  }
  uVar1 = *(undefined4 *)(iVar2 * 0x5c + 0x24 + *(int *)(param_1 + 100));
  iVar2 = iVar2 * 0x5c + 0x24 + *(int *)(param_1 + 100);
  param_4[0x18] = uVar1;
  param_4[0x19] = uVar1;
  param_4[0x1a] = uVar1;
  param_4[0x1b] = uVar1;
  uVar1 = *(undefined4 *)(iVar2 + 4);
  param_4[0x1c] = uVar1;
  param_4[0x1d] = uVar1;
  param_4[0x1e] = uVar1;
  param_4[0x1f] = uVar1;
  uVar1 = *(undefined4 *)(iVar2 + 8);
  param_4[0x20] = uVar1;
  param_4[0x21] = uVar1;
  param_4[0x22] = uVar1;
  param_4[0x23] = uVar1;
  iVar2 = *(int *)(param_1 + 0x60) + -1;
  if (iVar2 <= param_2) {
    param_2 = iVar2;
  }
  uVar1 = *(undefined4 *)(param_2 * 0x5c + 0x30 + *(int *)(param_1 + 100));
  iVar2 = param_2 * 0x5c + 0x30 + *(int *)(param_1 + 100);
  param_4[0x24] = uVar1;
  param_4[0x25] = uVar1;
  param_4[0x26] = uVar1;
  param_4[0x27] = uVar1;
  uVar1 = *(undefined4 *)(iVar2 + 4);
  param_4[0x28] = uVar1;
  param_4[0x29] = uVar1;
  param_4[0x2a] = uVar1;
  param_4[0x2b] = uVar1;
  uVar1 = *(undefined4 *)(iVar2 + 8);
  param_4[0x2c] = uVar1;
  param_4[0x2d] = uVar1;
  param_4[0x2e] = uVar1;
  param_4[0x2f] = uVar1;
  return;
}



undefined4 __fastcall FUN_102ea450(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa8);
}



void __thiscall FUN_102ea460(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0x90);
  param_2[1] = *(undefined4 *)(param_1 + 0x94);
  param_2[2] = *(undefined4 *)(param_1 + 0x98);
  *param_3 = *(undefined4 *)(param_1 + 0x9c);
  param_3[1] = *(undefined4 *)(param_1 + 0xa0);
  param_3[2] = *(undefined4 *)(param_1 + 0xa4);
  return;
}



void __thiscall FUN_102ea4a0(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(param_1 + 0xc4);
  iVar4 = 0x16;
  do {
    if (piVar3[0x2c] == 4) {
      *(undefined4 *)(*piVar3 + param_3 * 4) = *(undefined4 *)(*piVar3 + param_2 * 4);
    }
    else if (piVar3[0x2c] == 0xc) {
      iVar1 = (param_3 & 3) + ((int)param_3 >> 2) * 0xc;
      iVar2 = (param_2 & 3) + ((int)param_2 >> 2) * 0xc;
      *(undefined4 *)(*piVar3 + iVar1 * 4) = *(undefined4 *)(*piVar3 + iVar2 * 4);
      *(undefined4 *)(*piVar3 + 0x10 + iVar1 * 4) = *(undefined4 *)(*piVar3 + 0x10 + iVar2 * 4);
      *(undefined4 *)(*piVar3 + 0x20 + iVar1 * 4) = *(undefined4 *)(*piVar3 + 0x20 + iVar2 * 4);
    }
    if (piVar3[0x42] == 4) {
      *(undefined4 *)(piVar3[0x16] + param_3 * 4) = *(undefined4 *)(piVar3[0x16] + param_2 * 4);
    }
    else if (piVar3[0x42] == 0xc) {
      iVar1 = (param_3 & 3) + ((int)param_3 >> 2) * 0xc;
      iVar2 = (param_2 & 3) + ((int)param_2 >> 2) * 0xc;
      *(undefined4 *)(piVar3[0x16] + iVar1 * 4) = *(undefined4 *)(piVar3[0x16] + iVar2 * 4);
      *(undefined4 *)(piVar3[0x16] + 0x10 + iVar1 * 4) =
           *(undefined4 *)(piVar3[0x16] + 0x10 + iVar2 * 4);
      *(undefined4 *)(piVar3[0x16] + 0x20 + iVar1 * 4) =
           *(undefined4 *)(piVar3[0x16] + 0x20 + iVar2 * 4);
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



void FUN_102ea590(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x284) != 0) {
    uVar1 = 0;
    while ((&DAT_105c8fc0)[uVar1] != *(int *)(param_1 + 0x284)) {
      uVar1 = uVar1 + 1;
      if (0xf < uVar1) {
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x284) = 0;
    (&DAT_105c9000)[uVar1] = 0;
  }
  return;
}



void FUN_102ea5d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  
  do {
    uVar4 = 0;
    piVar3 = &DAT_105c9000;
    do {
      if (*piVar3 == 0) {
        LOCK();
        iVar1 = *piVar3;
        if (iVar1 == 0) {
          *piVar3 = 1;
          iVar1 = 0;
        }
        UNLOCK();
        if (iVar1 == 0) {
          if ((&DAT_105c8fc0)[uVar4] == 0) {
            uVar2 = FUN_10001090(20000);
            (&DAT_105c8fc0)[uVar4] = uVar2;
            *(undefined4 *)(param_1 + 0x284) = uVar2;
            return;
          }
          *(undefined4 *)(param_1 + 0x284) = (&DAT_105c8fc0)[uVar4];
          return;
        }
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 < 0x10);
    ThreadSleep(0);
  } while( true );
}



void __fastcall FUN_102ea660(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x280);
  if (iVar5 != 0) {
    iVar3 = *(int *)(param_1 + 0x30);
    piVar4 = *(int **)(param_1 + 0x284);
    piVar2 = piVar4 + iVar5 + -1;
    do {
      if (*piVar2 < iVar3) {
        if (iVar5 != 0) {
          do {
            iVar1 = iVar3;
            iVar5 = iVar5 + -1;
            if (iVar5 != 0) {
              piVar2 = piVar4 + iVar5;
              iVar3 = iVar1;
              do {
                iVar3 = iVar3 + -1;
                if (*piVar2 != iVar3) break;
                iVar5 = iVar5 + -1;
                piVar2 = piVar2 + -1;
                iVar1 = iVar1 + -1;
              } while (iVar5 != 0);
            }
            iVar3 = iVar1 + -1;
          } while ((*piVar4 != iVar3) &&
                  (FUN_102ea4a0(iVar3,*piVar4), piVar4 = piVar4 + 1, iVar5 != 0));
          iVar3 = iVar1 + -1;
        }
        break;
      }
      iVar5 = iVar5 + -1;
      piVar2 = piVar2 + -1;
    } while (iVar5 != 0);
    *(int *)(param_1 + 0x30) = iVar3;
    *(int *)(param_1 + 0x20) = (int)(iVar3 + 3 + (iVar3 + 3 >> 0x1f & 3U)) >> 2;
    *(undefined4 *)(param_1 + 0x280) = 0;
  }
  return;
}



void __thiscall
FUN_102ea710(int param_1,int *param_2,undefined4 param_3,float *param_4,float *param_5,
            float *param_6)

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
  float fVar11;
  float fVar12;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  
  iVar10 = *param_2;
  FUN_102e9fc0(iVar10,param_3,&local_48);
  FUN_102e9fc0(param_2[1],param_3,&local_3c);
  fVar2 = (float)param_2[4];
  fVar5 = local_3c - local_48;
  fVar8 = fVar5 * fVar2 + local_48;
  fVar3 = local_38 - local_44;
  fVar7 = fVar3 * fVar2 + local_44;
  fVar4 = local_34 - local_40;
  fVar2 = local_40 + fVar4 * fVar2;
  if (param_2[2] == 0) {
    FUN_102e8dc0(0,-(float)param_2[3],param_2[3],&local_30);
    fVar8 = local_30 + fVar8;
    fVar7 = fStack_2c + fVar7;
    fVar2 = fStack_28 + fVar2;
  }
  else {
    if (param_2[2] == 2) {
      iVar10 = param_2[1];
    }
    iVar9 = *(int *)(param_1 + 0x60) + -1;
    if (iVar10 < iVar9) {
      iVar9 = iVar10;
    }
    pfVar1 = (float *)(iVar9 * 0x5c + 0x18 + *(int *)(param_1 + 100));
    fVar11 = SQRT(fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4);
    if (fVar11 <= 1e-06) {
      fVar3 = 0.0;
    }
    else {
      fVar6 = 1.0 / fVar11;
      fVar3 = 1.0 - ABS(pfVar1[2] * fVar6 * fVar4 + pfVar1[1] * fVar3 * fVar6 +
                        *pfVar1 * fVar6 * fVar5);
    }
    fVar4 = pfVar1[1];
    fVar5 = *pfVar1;
    fVar6 = pfVar1[2];
    fVar12 = SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4);
    if (1e-06 < fVar12) {
      fVar12 = ((float)param_2[3] * fVar11 * fVar3) / fVar12;
      fVar8 = fVar5 * fVar12 + fVar8;
      fVar7 = fVar4 * fVar12 + fVar7;
      fVar2 = fVar6 * fVar12 + fVar2;
    }
  }
  *param_4 = local_48;
  param_4[1] = local_44;
  param_4[2] = local_40;
  *param_5 = fVar8;
  param_5[1] = fVar7;
  param_5[2] = fVar2;
  *param_6 = local_3c;
  param_6[1] = local_38;
  param_6[2] = local_34;
  return;
}



void thunk_FUN_10351fc0(void)

{
  FUN_102e6230(1);
  return;
}



void __thiscall FUN_102ea970(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10c) = param_2;
  return;
}



float10 __fastcall FUN_102ea980(int param_1)

{
  return (float10)*(float *)(param_1 + 0x10c);
}



void __thiscall FUN_102ea990(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x148) = param_2;
  *(undefined4 *)(param_1 + 0x14c) = param_3;
  return;
}



void __thiscall FUN_102ea9b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x140) = param_2;
  *(undefined4 *)(param_1 + 0x144) = param_3;
  return;
}



void __thiscall FUN_102ea9d0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x13a) = param_2;
  return;
}



void __fastcall FUN_102eaa00(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x48) + 0x270);
    *piVar1 = *piVar1 + -1;
    if (*(int *)(*(int *)(param_1 + 0x48) + 0x158) == param_1) {
      *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x158) = *(undefined4 *)(param_1 + 0x288);
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x28c) + 0x288) = *(undefined4 *)(param_1 + 0x288);
    }
    if (*(int *)(param_1 + 0x288) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x288) + 0x28c) = *(undefined4 *)(param_1 + 0x28c);
    }
    *(undefined4 *)(param_1 + 0x28c) = 0;
    *(undefined4 *)(param_1 + 0x288) = 0;
  }
  return;
}



undefined1 * __fastcall FUN_102eaa60(int param_1)

{
  undefined1 *puVar1;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    return &DAT_103b65cf;
  }
  puVar1 = (undefined1 *)FUN_102e06e0();
  return puVar1;
}



undefined1 __thiscall FUN_102eaa80(int param_1,char param_2)

{
  undefined1 uVar1;
  
  if ((*(byte *)(param_1 + 0x23c) & 0x20) == 0) {
    return 0;
  }
  if (param_2 == '\0') {
    return 1;
  }
  uVar1 = FUN_102e9a50();
  return uVar1;
}



undefined1 __thiscall FUN_102eaab0(int param_1,char param_2)

{
  undefined1 uVar1;
  
  if ((*(byte *)(param_1 + 0x23c) & 0x40) == 0) {
    return 0;
  }
  if (param_2 == '\0') {
    return 1;
  }
  uVar1 = FUN_102e9a50();
  return uVar1;
}



void __fastcall FUN_102eaae0(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    uVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x48) + 0x144) + 0x60))(0);
    *(undefined1 *)(param_1 + 0x23d) = uVar2;
    uVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x48) + 0x144) + 100))(0);
    *(undefined1 *)(param_1 + 0x23e) = uVar2;
  }
  for (iVar1 = *(int *)(param_1 + 0x88); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x6c)) {
    FUN_102eaae0();
  }
  return;
}



undefined4 __fastcall FUN_102eab40(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 != 0) {
    if (((*(byte *)(iVar1 + 0x422) & 1) != 0) && (*(int *)(iVar1 + 0x144) != 0)) {
      if ((*(byte *)(iVar1 + 0x422) & 1) == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = *(int **)(iVar1 + 0x144);
      }
      cVar2 = (**(code **)(*piVar3 + 0x44))();
      if (cVar2 == '\0') {
        return 1;
      }
    }
    for (iVar1 = *(int *)(param_1 + 0x88); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x6c)) {
      cVar2 = FUN_102eab40();
      if (cVar2 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



undefined4 __fastcall FUN_102eabb0(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 != 0) {
    if (((*(byte *)(iVar1 + 0x422) & 1) != 0) && (*(int *)(iVar1 + 0x144) != 0)) {
      if ((*(byte *)(iVar1 + 0x422) & 1) == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = *(int **)(iVar1 + 0x144);
      }
      cVar2 = (**(code **)(*piVar3 + 0x44))();
      if (cVar2 != '\0') {
        return 1;
      }
    }
    for (iVar1 = *(int *)(param_1 + 0x88); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x6c)) {
      if ((*(byte *)(iVar1 + 0x23c) & 8) != 0) {
        return 1;
      }
    }
  }
  return 0;
}



void __fastcall FUN_102eac20(int param_1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 local_a0 [8];
  float fStack_98;
  float fStack_94;
  undefined1 local_90 [8];
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 local_70 [8];
  float fStack_68;
  float fStack_64;
  undefined1 local_60 [8];
  float fStack_58;
  float fStack_54;
  undefined1 local_50 [8];
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 local_30 [8];
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar3 = *(uint *)(param_1 + 0x30);
  if (uVar3 == 0) {
    *(undefined1 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0x7f7fffff;
    *(undefined4 *)(param_1 + 0x94) = 0x7f7fffff;
    *(undefined4 *)(param_1 + 0x98) = 0x7f7fffff;
    *(undefined4 *)(param_1 + 0x9c) = 0xff7fffff;
    *(undefined4 *)(param_1 + 0xa0) = 0xff7fffff;
    *(undefined4 *)(param_1 + 0xa4) = 0xff7fffff;
    *(undefined4 *)(param_1 + 0x244) = 0;
    *(undefined4 *)(param_1 + 0x248) = 0;
    *(undefined4 *)(param_1 + 0x24c) = 0;
    return;
  }
  fVar6 = 0.0;
  fVar7 = 0.0;
  fVar8 = 0.0;
  fVar9 = 0.0;
  pauVar5 = *(undefined1 (**) [16])(param_1 + 0xc4);
  fStack_48 = 1e+23;
  local_50 = 0x65a9681665a96816;
  fStack_44 = 1e+23;
  fStack_28 = -1e+23;
  local_30 = 0xe5a96816e5a96816;
  fStack_24 = -1e+23;
  iVar4 = (int)(uVar3 + ((int)uVar3 >> 0x1f & 3U)) >> 2;
  fStack_68 = 1e+23;
  local_70 = 0x65a9681665a96816;
  fStack_64 = 1e+23;
  fStack_58 = -1e+23;
  local_60 = 0xe5a96816e5a96816;
  fStack_54 = -1e+23;
  local_40 = 0.0;
  fStack_3c = 0.0;
  fStack_38 = 0.0;
  fStack_34 = 0.0;
  local_20 = 0.0;
  fStack_1c = 0.0;
  fStack_18 = 0.0;
  fStack_14 = 0.0;
  local_80 = 0.0;
  fStack_7c = 0.0;
  fStack_78 = 0.0;
  fStack_74 = 0.0;
  fVar10 = fVar6;
  fVar11 = fVar7;
  fVar12 = fVar8;
  fVar13 = fVar9;
  _local_a0 = _local_30;
  _local_90 = _local_50;
  if (iVar4 != 0) {
    do {
      auVar1 = *pauVar5;
      _local_50 = minps(_local_50,auVar1);
      _local_30 = maxps(_local_30,auVar1);
      fVar6 = auVar1._0_4_ + fVar6;
      fVar7 = auVar1._4_4_ + fVar7;
      fVar8 = auVar1._8_4_ + fVar8;
      fVar9 = auVar1._12_4_ + fVar9;
      auVar1 = pauVar5[1];
      _local_70 = minps(_local_70,auVar1);
      _local_60 = maxps(_local_60,auVar1);
      local_20 = auVar1._0_4_ + fVar10;
      fStack_1c = auVar1._4_4_ + fVar11;
      fStack_18 = auVar1._8_4_ + fVar12;
      fStack_14 = auVar1._12_4_ + fVar13;
      auVar1 = pauVar5[2];
      _local_90 = minps(_local_90,auVar1);
      iVar4 = iVar4 + -1;
      _local_a0 = maxps(_local_a0,auVar1);
      local_80 = auVar1._0_4_ + local_80;
      fStack_7c = auVar1._4_4_ + fStack_7c;
      fStack_78 = auVar1._8_4_ + fStack_78;
      fStack_74 = auVar1._12_4_ + fStack_74;
      pauVar5 = pauVar5 + (*(uint *)(param_1 + 0x174) >> 2);
      fVar10 = local_20;
      fVar11 = fStack_1c;
      fVar12 = fStack_18;
      fVar13 = fStack_14;
    } while (iVar4 != 0);
    local_40 = fVar6;
    fStack_3c = fVar7;
    fStack_38 = fVar8;
    fStack_34 = fVar9;
  }
  *(undefined1 *)(param_1 + 0x8c) = 1;
  if ((float)local_50._4_4_ <= (float)local_50._0_4_) {
    fVar6 = (float)local_50._4_4_;
  }
  else {
    fVar6 = (float)local_50._0_4_;
  }
  if (fStack_44 <= fStack_48) {
    fVar7 = fStack_44;
  }
  else {
    fVar7 = fStack_48;
  }
  if (fVar7 <= fVar6) {
    local_50._4_4_ = fStack_44;
    local_50._0_4_ = fStack_48;
  }
  if ((float)local_50._0_4_ < (float)local_50._4_4_) {
    local_50._4_4_ = local_50._0_4_;
  }
  *(undefined4 *)(param_1 + 0x90) = local_50._4_4_;
  if ((float)local_70._4_4_ <= (float)local_70._0_4_) {
    fVar6 = (float)local_70._4_4_;
  }
  else {
    fVar6 = (float)local_70._0_4_;
  }
  if (fStack_64 <= fStack_68) {
    fVar7 = fStack_64;
  }
  else {
    fVar7 = fStack_68;
  }
  if (fVar7 <= fVar6) {
    local_70._4_4_ = fStack_64;
    local_70._0_4_ = fStack_68;
  }
  if ((float)local_70._0_4_ < (float)local_70._4_4_) {
    local_70._4_4_ = local_70._0_4_;
  }
  *(undefined4 *)(param_1 + 0x94) = local_70._4_4_;
  if ((float)local_90._4_4_ <= (float)local_90._0_4_) {
    fVar6 = (float)local_90._4_4_;
  }
  else {
    fVar6 = (float)local_90._0_4_;
  }
  if (fStack_84 <= fStack_88) {
    fVar7 = fStack_84;
  }
  else {
    fVar7 = fStack_88;
  }
  if (fVar7 <= fVar6) {
    local_90._4_4_ = fStack_84;
    local_90._0_4_ = fStack_88;
  }
  if ((float)local_90._0_4_ < (float)local_90._4_4_) {
    local_90._4_4_ = local_90._0_4_;
  }
  *(undefined4 *)(param_1 + 0x98) = local_90._4_4_;
  if ((float)local_30._0_4_ <= (float)local_30._4_4_) {
    fVar6 = (float)local_30._4_4_;
  }
  else {
    fVar6 = (float)local_30._0_4_;
  }
  if (fStack_28 <= fStack_24) {
    fVar7 = fStack_24;
  }
  else {
    fVar7 = fStack_28;
  }
  if (fVar6 <= fVar7) {
    local_30._4_4_ = fStack_24;
    local_30._0_4_ = fStack_28;
  }
  if ((float)local_30._4_4_ < (float)local_30._0_4_) {
    local_30._4_4_ = local_30._0_4_;
  }
  *(undefined4 *)(param_1 + 0x9c) = local_30._4_4_;
  if ((float)local_60._0_4_ <= (float)local_60._4_4_) {
    fVar6 = (float)local_60._4_4_;
  }
  else {
    fVar6 = (float)local_60._0_4_;
  }
  if (fStack_58 <= fStack_54) {
    fVar7 = fStack_54;
  }
  else {
    fVar7 = fStack_58;
  }
  if (fVar6 <= fVar7) {
    local_60._4_4_ = fStack_54;
    local_60._0_4_ = fStack_58;
  }
  if ((float)local_60._4_4_ < (float)local_60._0_4_) {
    local_60._4_4_ = local_60._0_4_;
  }
  *(undefined4 *)(param_1 + 0xa0) = local_60._4_4_;
  if ((float)local_a0._0_4_ <= (float)local_a0._4_4_) {
    fVar6 = (float)local_a0._4_4_;
  }
  else {
    fVar6 = (float)local_a0._0_4_;
  }
  if (fStack_98 <= fStack_94) {
    fVar7 = fStack_94;
  }
  else {
    fVar7 = fStack_98;
  }
  if (fVar6 <= fVar7) {
    local_a0._4_4_ = fStack_94;
    local_a0._0_4_ = fStack_98;
  }
  if ((float)local_a0._4_4_ < (float)local_a0._0_4_) {
    local_a0._4_4_ = local_a0._0_4_;
  }
  *(undefined4 *)(param_1 + 0xa4) = local_a0._4_4_;
  iVar4 = 0;
  local_40 = fStack_34 + fStack_38 + fStack_3c + local_40;
  local_20 = fStack_14 + fStack_18 + fStack_1c + local_20;
  local_80 = fStack_74 + fStack_78 + fStack_7c + local_80;
  if ((uVar3 & 3) != 0) {
    pauVar5 = pauVar5 + 2;
    do {
      if (*(float *)pauVar5[-2] <= *(float *)(param_1 + 0x90)) {
        uVar2 = *(undefined4 *)pauVar5[-2];
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x90);
      }
      *(undefined4 *)(param_1 + 0x90) = uVar2;
      if (*(float *)(param_1 + 0x9c) <= *(float *)pauVar5[-2]) {
        uVar2 = *(undefined4 *)pauVar5[-2];
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x9c);
      }
      *(undefined4 *)(param_1 + 0x9c) = uVar2;
      local_40 = *(float *)pauVar5[-2] + local_40;
      if (*(float *)pauVar5[-1] <= *(float *)(param_1 + 0x94)) {
        uVar2 = *(undefined4 *)pauVar5[-1];
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x94);
      }
      *(undefined4 *)(param_1 + 0x94) = uVar2;
      if (*(float *)(param_1 + 0xa0) <= *(float *)pauVar5[-1]) {
        uVar2 = *(undefined4 *)pauVar5[-1];
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0xa0);
      }
      *(undefined4 *)(param_1 + 0xa0) = uVar2;
      local_20 = *(float *)pauVar5[-1] + local_20;
      if (*(float *)*pauVar5 <= *(float *)(param_1 + 0x98)) {
        uVar2 = *(undefined4 *)*pauVar5;
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x98);
      }
      *(undefined4 *)(param_1 + 0x98) = uVar2;
      if (*(float *)(param_1 + 0xa4) <= *(float *)*pauVar5) {
        uVar2 = *(undefined4 *)*pauVar5;
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0xa4);
      }
      *(undefined4 *)(param_1 + 0xa4) = uVar2;
      iVar4 = iVar4 + 1;
      local_80 = local_80 + *(float *)*pauVar5;
      pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
    } while (iVar4 < (int)(uVar3 & 3));
  }
  iVar4 = *(int *)(param_1 + 0x48);
  *(float *)(param_1 + 0x90) = *(float *)(param_1 + 0x90) + *(float *)(iVar4 + 0x28);
  *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x94) + *(float *)(iVar4 + 0x2c);
  *(float *)(param_1 + 0x98) = *(float *)(param_1 + 0x98) + *(float *)(iVar4 + 0x30);
  iVar4 = *(int *)(param_1 + 0x48);
  *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x9c) + *(float *)(iVar4 + 0x34);
  *(float *)(param_1 + 0xa0) = *(float *)(param_1 + 0xa0) + *(float *)(iVar4 + 0x38);
  *(float *)(param_1 + 0xa4) = *(float *)(param_1 + 0xa4) + *(float *)(iVar4 + 0x3c);
  fVar6 = 1.0 / (float)*(int *)(param_1 + 0x30);
  *(float *)(param_1 + 0x244) = fVar6 * local_40;
  *(float *)(param_1 + 0x248) = fVar6 * local_20;
  *(float *)(param_1 + 0x24c) = local_80 * fVar6;
  return;
}



void __thiscall FUN_102eb170(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x60) + -1;
  if (param_2 < iVar2) {
    iVar2 = param_2;
  }
  puVar1 = (undefined4 *)(iVar2 * 0x5c + 0x44 + *(int *)(param_1 + 100));
  if (*(float *)(param_1 + 0x24) != *(float *)(iVar2 * 0x5c + 0x44 + *(int *)(param_1 + 100))) {
    *puVar1 = *(undefined4 *)(param_1 + 0x24);
    if (puVar1[4] == 0) {
      uVar3 = FUN_10001090(0x2400);
      puVar1[4] = uVar3;
    }
    if (puVar1[5] == 0) {
      uVar3 = FUN_10001090(0x2400);
      puVar1[5] = uVar3;
    }
    puVar1[3] = puVar1[2];
    puVar1[1] = *puVar1;
    uVar3 = puVar1[4];
    puVar1[4] = puVar1[5];
    puVar1[5] = uVar3;
    uVar3 = (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x30))
                      (param_1,param_2,0x80,puVar1[4]);
    puVar1[2] = uVar3;
  }
  return;
}



undefined4 __thiscall FUN_102eb210(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x58);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      cVar2 = FUN_10385fa0(*(int *)(*(int *)(param_1 + 0x4c) + iVar3 * 4) + 0x2c4,param_2);
      if (cVar2 != '\0') {
        return *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar3 * 4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 0;
}



void __fastcall FUN_102eb260(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x158);
  while (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x48) != 0) {
      piVar1 = (int *)(*(int *)(iVar2 + 0x48) + 0x270);
      *piVar1 = *piVar1 + -1;
      if (*(int *)(*(int *)(iVar2 + 0x48) + 0x158) == iVar2) {
        *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x158) = *(undefined4 *)(iVar2 + 0x288);
      }
      else {
        *(undefined4 *)(*(int *)(iVar2 + 0x28c) + 0x288) = *(undefined4 *)(iVar2 + 0x288);
      }
      if (*(int *)(iVar2 + 0x288) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 0x288) + 0x28c) = *(undefined4 *)(iVar2 + 0x28c);
      }
      *(undefined4 *)(iVar2 + 0x28c) = 0;
      *(undefined4 *)(iVar2 + 0x288) = 0;
    }
    iVar2 = *(int *)(param_1 + 0x158);
  }
  return;
}



undefined4 __thiscall FUN_102eb2e0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x48) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x48) + 0x314) + param_2 * 4);
}



int __thiscall FUN_102eb300(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x48) == 0) {
    return 0;
  }
  return *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x3a0) + param_2 * 4) +
         *(int *)(param_1 + 0x68);
}



void __thiscall
FUN_102eb320(int param_1,int *param_2,float *param_3,float *param_4,undefined4 param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int *extraout_ECX;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float *pfStack_88;
  float fStack_84;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 == 0) {
    return;
  }
  fVar1 = *(float *)(iVar2 + 0x2d8) + *(float *)(PTR_DAT_10524600 + 0x10c);
  if (fVar1 < *(float *)(param_1 + 0x3c)) {
    fVar1 = *(float *)(param_1 + 0x3c);
  }
  *(float *)(param_1 + 0x3c) = fVar1;
  if (*(int *)(param_1 + 0x30) != 0) {
    local_50 = *param_3 * *(float *)(iVar2 + 0x148);
    local_4c = *(float *)(iVar2 + 0x14c) * param_3[1];
    local_48 = *(float *)(iVar2 + 0x150) * param_3[2];
    local_44 = *(float *)(iVar2 + 0x154) * param_3[3];
    if (((*(byte *)(iVar2 + 0x422) & 1) != 0) && (*(int *)(iVar2 + 0x144) != 0)) {
      if ((char)param_4 != '\0') {
        if ((*(byte *)(iVar2 + 0x422) & 1) == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = *(int **)(iVar2 + 0x144);
        }
        fStack_84 = 3.4454e-29;
        cVar4 = (**(code **)(*piVar5 + 0x44))();
        if ((cVar4 == '\0') && (local_44 == 1.0)) goto LAB_102eb5ae;
      }
      fStack_84 = 3.445408e-29;
      fVar7 = (float10)Plat_FloatTime();
      iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 800);
      iVar6 = 0;
      if (0 < iVar2) {
        do {
          fVar8 = (float10)*(float *)(param_1 + 0x24);
          iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x314) + iVar6 * 4);
          if (0.0 < *(float *)(iVar3 + 0x14)) {
            fStack_84 = 3.4454306e-29;
            fVar8 = (float10)FUN_1036361a();
          }
          fStack_84 = (float)fVar8;
          pfStack_88 = *(float **)(iVar3 + 0x10);
          fVar8 = (float10)FUN_102e9ad0();
          if ((float10)0.0 < fVar8) {
            if (*(char *)(*(int *)(param_1 + 0x48) + 699) == '\0') {
              fStack_84 = (float)(*(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x3a0) + iVar6 * 4) +
                                 *(int *)(param_1 + 0x68));
              pfStack_88 = &local_50;
              (**(code **)(*extraout_ECX + 0x28))(param_2,param_1);
            }
            else {
              fStack_84 = 0.0;
              pfStack_88 = (float *)0x102eb499;
              (**(code **)(*param_2 + 0x50))();
              pfStack_88 = (float *)0x102eb4a2;
              (**(code **)(*param_2 + 0x54))();
              pfStack_88 = (float *)0x102eb4ab;
              (**(code **)(*param_2 + 0x7c))();
              pfStack_88 = (float *)&DAT_00000001;
              (**(code **)(*param_2 + 0x50))();
              (**(code **)(*param_2 + 0x54))();
              (**(code **)(*param_2 + 0x7c))();
              (**(code **)(*param_2 + 0x80))
                        (0xc059000000000000,0xc059000000000000,0x4059000000000000,0x4059000000000000
                         ,0xc059000000000000,0x4059000000000000);
              (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x48) + 0x314) + iVar6 * 4) + 0x28
                          ))(param_2,param_1,&pfStack_88,
                             *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x3a0) + iVar6 * 4) +
                             *(int *)(param_1 + 0x68));
              (**(code **)(*param_2 + 0x50))(0);
              (**(code **)(*param_2 + 0x58))();
              (**(code **)(*param_2 + 0x50))(1);
              (**(code **)(*param_2 + 0x58))();
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar2);
      }
      fStack_84 = 3.4455257e-29;
      fVar8 = (float10)Plat_FloatTime();
      fVar8 = fVar8 - (float10)(float)fVar7;
      *(float *)(*(int *)(param_1 + 0x48) + 0x418) =
           (float)((float10)*(float *)(*(int *)(param_1 + 0x48) + 0x418) + fVar8);
      iVar2 = *(int *)(param_1 + 0x48);
      if (fVar8 < (float10)*(float *)(iVar2 + 0x414)) {
        fVar8 = (float10)*(float *)(iVar2 + 0x414);
      }
      *(float *)(iVar2 + 0x414) = (float)fVar8;
    }
  }
LAB_102eb5ae:
  for (iVar2 = *(int *)(param_1 + 0x88); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x6c)) {
    fStack_84 = (float)param_5;
    pfStack_88 = param_4;
    FUN_102eb320(param_2,param_3);
  }
  if (*(int **)(param_1 + 0x290) != (int *)0x0) {
    pfStack_88 = (float *)0x102eb5e5;
    fStack_84 = (float)param_1;
    (**(code **)(**(int **)(param_1 + 0x290) + 0x24))();
  }
  return;
}



void __thiscall FUN_102eb5f0(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CParticleCollection::InitializeNewParticles",
             0,"Particle Simulation",false,4);
  uVar7 = (*(uint *)(param_1 + 0xbc) | *(uint *)(param_1 + 0xb8)) & ~param_4;
  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x334);
  param_4 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x48) + 0x328) + param_4 * 4);
      uVar4 = (**(code **)(*piVar2 + 0xc))();
      if (((uVar7 & uVar4) != 0) && (cVar3 = (**(code **)(*piVar2 + 0x5c))(), cVar3 == '\0')) {
        iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x3b4) + param_4 * 4) +
                *(int *)(param_1 + 0x68);
        fVar8 = (float10)Plat_FloatTime();
        if (((*(byte *)(param_1 + 0x23c) & 1) == 0) ||
           (cVar3 = (**(code **)(*piVar2 + 0x60))(), cVar3 != '\0')) {
          FUN_102e96f0(param_1,param_2,param_3,uVar7,iVar5);
        }
        else {
          iVar6 = 0;
          if (0 < param_3) {
            do {
              FUN_102e96f0(param_1,param_2 + iVar6,1,uVar7,iVar5);
              iVar6 = iVar6 + 1;
            } while (iVar6 < param_3);
          }
        }
        fVar9 = (float10)Plat_FloatTime();
        fVar9 = fVar9 - (float10)(float)fVar8;
        iVar5 = piVar2[6];
        *(float *)(iVar5 + 0xc) = (float)(fVar9 + (float10)*(float *)(iVar5 + 0xc));
        if (fVar9 < (float10)*(float *)(iVar5 + 4)) {
          fVar9 = (float10)*(float *)(iVar5 + 4);
        }
        *(float *)(iVar5 + 4) = (float)fVar9;
        uVar7 = uVar7 & ~uVar4;
      }
      param_4 = param_4 + 1;
    } while ((int)param_4 < iVar1);
  }
  param_4 = 0;
  if (0 < iVar1) {
    do {
      uVar4 = (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x48) + 0x328) + param_4 * 4) +
                          0xc))();
      piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x48) + 0x328) + param_4 * 4);
      cVar3 = (**(code **)(*piVar2 + 0x5c))();
      if (cVar3 != '\0') {
        iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x3b4) + param_4 * 4) +
                *(int *)(param_1 + 0x68);
        fVar8 = (float10)Plat_FloatTime();
        if (((*(byte *)(param_1 + 0x23c) & 1) == 0) ||
           (cVar3 = (**(code **)(*piVar2 + 0x60))(), cVar3 != '\0')) {
          FUN_102e96f0(param_1,param_2,param_3,uVar7,iVar5);
        }
        else {
          iVar6 = 0;
          if (0 < param_3) {
            do {
              FUN_102e96f0(param_1,param_2 + iVar6,1,uVar7,iVar5);
              iVar6 = iVar6 + 1;
            } while (iVar6 < param_3);
          }
        }
        fVar9 = (float10)Plat_FloatTime();
        fVar9 = fVar9 - (float10)(float)fVar8;
        iVar5 = piVar2[6];
        *(float *)(iVar5 + 0xc) = (float)((float10)*(float *)(iVar5 + 0xc) + fVar9);
        if (fVar9 < (float10)*(float *)(iVar5 + 4)) {
          fVar9 = (float10)*(float *)(iVar5 + 4);
        }
        *(float *)(iVar5 + 4) = (float)fVar9;
        uVar7 = uVar7 & ~uVar4;
      }
      param_4 = param_4 + 1;
    } while ((int)param_4 < iVar1);
  }
  FUN_102e9ca0(param_2,param_3,uVar7);
  FUN_102e9e00(param_2,param_3);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_102eb8a0(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  *(undefined4 *)(param_1 + 0x28) = 0x65a96816;
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  iStack_4 = param_1;
  if ((*(byte *)(param_1 + 0x238) & 2) == 0) {
    FUN_102e9c30(0x3d4ccccd);
  }
  *(undefined4 *)(param_1 + 0x25c) = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x30c);
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x48) + 0x300) + iVar4 * 4);
      cVar2 = (**(code **)(*piVar1 + 0x70))();
      if ((cVar2 != '\0') && (cVar2 = FUN_102e9bb0(piVar1,&iStack_4), cVar2 != '\0')) {
        (**(code **)(*piVar1 + 0x20))
                  (param_1,iStack_4,
                   *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x38c) + iVar4 * 4) +
                   *(int *)(param_1 + 0x68));
        FUN_102e9c30(0x3d4ccccd);
      }
      *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 0x11;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x48) + 4);
  iVar3 = *(int *)(param_1 + 0x50);
  if (iVar4 < *(int *)(param_1 + 0x50)) {
    iVar3 = iVar4;
  }
  if (0 < iVar3) {
    *(int *)(param_1 + 0x30) = iVar3;
    *(int *)(param_1 + 0x20) = (int)(iVar3 + 3 + (iVar3 + 3 >> 0x1f & 3U)) >> 2;
    FUN_102eb5f0(0,iVar3,0);
  }
  return;
}



void FUN_102eb9a0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int extraout_ECX;
  int iVar7;
  char cVar8;
  
  FUN_102eac20();
  iVar7 = *(int *)(extraout_ECX + 0x88);
  cVar8 = *(char *)(extraout_ECX + 0x8c);
  if (iVar7 != 0) {
    do {
      fVar1 = *(float *)(iVar7 + 0x90);
      fVar2 = *(float *)(iVar7 + 0x94);
      fVar3 = *(float *)(iVar7 + 0x98);
      fVar4 = *(float *)(iVar7 + 0x9c);
      fVar5 = *(float *)(iVar7 + 0xa0);
      fVar6 = *(float *)(iVar7 + 0xa4);
      if (*(float *)(extraout_ECX + 0x90) < fVar1) {
        fVar1 = *(float *)(extraout_ECX + 0x90);
      }
      *(float *)(extraout_ECX + 0x90) = fVar1;
      if (*(float *)(extraout_ECX + 0x94) < fVar2) {
        fVar2 = *(float *)(extraout_ECX + 0x94);
      }
      *(float *)(extraout_ECX + 0x94) = fVar2;
      if (*(float *)(extraout_ECX + 0x98) < fVar3) {
        fVar3 = *(float *)(extraout_ECX + 0x98);
      }
      *(float *)(extraout_ECX + 0x98) = fVar3;
      if (fVar4 < *(float *)(extraout_ECX + 0x9c)) {
        fVar4 = *(float *)(extraout_ECX + 0x9c);
      }
      *(float *)(extraout_ECX + 0x9c) = fVar4;
      if (fVar5 < *(float *)(extraout_ECX + 0xa0)) {
        fVar5 = *(float *)(extraout_ECX + 0xa0);
      }
      *(float *)(extraout_ECX + 0xa0) = fVar5;
      if (fVar6 < *(float *)(extraout_ECX + 0xa4)) {
        fVar6 = *(float *)(extraout_ECX + 0xa4);
      }
      *(float *)(extraout_ECX + 0xa4) = fVar6;
      if ((cVar8 != '\0') || (*(char *)(iVar7 + 0x8c) != '\0')) {
        cVar8 = '\x01';
      }
      iVar7 = *(int *)(iVar7 + 0x6c);
    } while (iVar7 != 0);
  }
  *(char *)(extraout_ECX + 0x8c) = cVar8;
  return;
}



undefined4 __fastcall FUN_102ebab0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    return 1;
  }
  if ((((*(byte *)(param_1 + 0x238) & 1) != 0) || (*(int *)(param_1 + 0x30) != 0)) ||
     (*(char *)(param_1 + 0x54) != '\0')) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x348);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      cVar2 = (**(code **)(**(int **)(iVar3 * 4 + *(int *)(*(int *)(param_1 + 0x48) + 0x33c)) + 0x6c
                          ))(param_1,*(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x3c8) + iVar3 * 4
                                             ) + *(int *)(param_1 + 0x68));
      if (cVar2 != '\0') {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x88);
  while( true ) {
    if (iVar1 == 0) {
      return 1;
    }
    cVar2 = FUN_102ebab0();
    if (cVar2 == '\0') break;
    iVar1 = *(int *)(iVar1 + 0x6c);
  }
  return 0;
}



void __thiscall FUN_102ebb50(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  float fVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    *(undefined1 *)(param_1 + 0x54) = 0;
    if (param_4 != '\0') {
      fVar1 = *(float *)(PTR_DAT_10524600 + 0x10c) + 10.0;
      if (fVar1 < *(float *)(param_1 + 0x3c)) {
        fVar1 = *(float *)(param_1 + 0x3c);
      }
      *(float *)(param_1 + 0x3c) = fVar1;
    }
    iVar2 = 0;
    *(undefined1 *)(param_1 + 0x55) = 1;
    if (0 < *(int *)(*(int *)(param_1 + 0x48) + 0x348)) {
      do {
        (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x48) + 0x33c) + iVar2 * 4) + 0x3c))
                  (param_1,*(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x3c8) + iVar2 * 4) +
                           *(int *)(param_1 + 0x68),param_2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(*(int *)(param_1 + 0x48) + 0x348));
    }
    if ((char)param_3 != '\0') {
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    for (iVar2 = *(int *)(param_1 + 0x88); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x6c)) {
      FUN_102ebb50(param_2,param_3,0);
    }
  }
  return;
}



void __thiscall FUN_102ebc10(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    *(undefined1 *)(param_1 + 0x55) = 0;
    if (0 < *(int *)(*(int *)(param_1 + 0x48) + 0x348)) {
      iVar1 = 0;
      do {
        (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x48) + 0x33c) + iVar1 * 4) + 0x40))
                  (param_1,*(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x3c8) + iVar1 * 4) +
                           *(int *)(param_1 + 0x68),param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(*(int *)(param_1 + 0x48) + 0x348));
    }
    for (iVar1 = *(int *)(param_1 + 0x88); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x6c)) {
      FUN_102ebc10(param_2);
    }
    *(float *)(param_1 + 0x3c) =
         *(float *)(PTR_DAT_10524600 + 0x10c) + *(float *)(*(int *)(param_1 + 0x48) + 0x2d8);
  }
  return;
}



void __thiscall FUN_102ebca0(int param_1,char param_2)

{
  float fVar1;
  float fVar2;
  
  if (param_2 != *(char *)(param_1 + 0x54)) {
    if (*(char *)(param_1 + 0x55) == '\0') {
      if (param_2 != '\0') {
        FUN_102ebb50(0,0,0);
        *(char *)(param_1 + 0x54) = param_2;
        *(undefined1 *)(param_1 + 0x57) = 0;
        return;
      }
    }
    else if (param_2 != '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x57) = 1;
    fVar1 = *(float *)(*(int *)(param_1 + 0x48) + 0x2d8);
    fVar2 = *(float *)(PTR_DAT_10524600 + 0x10c);
    *(char *)(param_1 + 0x54) = param_2;
    *(float *)(param_1 + 0x3c) = fVar1 + fVar2;
  }
  return;
}



void __thiscall FUN_102ebd00(int *param_1,int *param_2)

{
  int iVar1;
  
  if ((int *)param_2[1] == (int *)0x0) {
    if ((int *)*param_1 == param_2) {
      iVar1 = *param_2;
      *param_1 = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 4) = 0;
      }
    }
  }
  else {
    *(int *)param_2[1] = *param_2;
    if (*param_2 != 0) {
      *(int *)(*param_2 + 4) = param_2[1];
      param_2[1] = 0;
      *param_2 = 0;
      return;
    }
  }
  param_2[1] = 0;
  *param_2 = 0;
  return;
}



uint __fastcall FUN_102ebd50(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x48) + 800);
  }
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      if (*(int *)(param_1 + 0x48) == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x48) + 0x314) + iVar3 * 4);
      }
      uVar1 = (**(code **)(*piVar2 + 0x2c))();
      if ((char)uVar1 == '\0') goto LAB_102ebdb7;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  uVar1 = *(uint *)(param_1 + 0x88);
  while( true ) {
    if (uVar1 == 0) {
      return 1;
    }
    if ((*(byte *)(uVar1 + 0x23c) & 0x80) == 0) break;
    uVar1 = *(uint *)(uVar1 + 0x6c);
  }
LAB_102ebdb7:
  return uVar1 & 0xffffff00;
}



void __fastcall FUN_102ebdc0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  if ((*(byte *)(param_1 + 0x238) & 1) == 0) {
    FUN_102e9c30(*(undefined4 *)(param_1 + 0x38));
  }
  else {
    FUN_102eb8a0();
    *(uint *)(param_1 + 0x238) = *(uint *)(param_1 + 0x238) & 0xfffffffe;
  }
  local_4 = *(int *)(*(int *)(param_1 + 0x48) + 0x348);
  local_c = 0;
  if (0 < local_4) {
    do {
      iVar1 = *(int *)(param_1 + 0x48);
      iVar2 = *(int *)(param_1 + 0x30);
      piVar3 = *(int **)(local_c * 4 + *(int *)(iVar1 + 0x33c));
      cVar4 = FUN_102e9bb0(piVar3,&local_8);
      if (cVar4 != '\0') {
        uVar5 = (**(code **)(*piVar3 + 0x38))
                          (param_1,local_8,
                           *(int *)(param_1 + 0x68) +
                           *(int *)(*(int *)(iVar1 + 0x3c8) + local_c * 4));
        if (iVar2 != *(int *)(param_1 + 0x30)) {
          FUN_102eb5f0(iVar2,*(int *)(param_1 + 0x30) - iVar2,uVar5);
        }
      }
      local_c = local_c + 1;
    } while (local_c < local_4);
  }
  for (iVar1 = *(int *)(param_1 + 0x88); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x6c)) {
    FUN_102ebdc0();
  }
  return;
}



void __thiscall FUN_102ebeb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  if (*(char *)(param_1 + 0x56) != '\0') {
    FUN_102ebdc0();
    *(undefined1 *)(param_1 + 0x56) = 0;
  }
  if (param_2 == 1) {
    *(uint *)(param_1 + 0x238) = *(uint *)(param_1 + 0x238) & 0xfffffffd;
    *(undefined1 *)(param_1 + 0x56) = 1;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x348);
  if (0 < iVar1) {
    do {
      (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x48) + 0x33c) + iVar2 * 4) + 0x44))
                (param_1,*(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x3c8) + iVar2 * 4) +
                         *(int *)(param_1 + 0x68));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  for (iVar2 = *(int *)(param_1 + 0x88); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x6c)) {
    FUN_102ebeb0(param_2);
  }
  return;
}



void __thiscall FUN_102ebf40(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  int iStack_2c;
  float fStack_28;
  undefined4 uStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CParticleCollection::Simulate",0,
             "Particle Simulation",false,4);
  if ((0.0 <= param_2) && (*(int *)(param_1 + 0x48) != 0)) {
    if (0.0 <= *(float *)(param_1 + 0x24)) {
      if ((*(uint *)(param_1 + 0x238) & 1) == 0) {
        if ((*(uint *)(param_1 + 0x238) & 2) == 0) {
          FUN_102e9c30(*(undefined4 *)(param_1 + 0x38));
        }
      }
      else {
        FUN_102eb8a0();
        *(uint *)(param_1 + 0x238) = *(uint *)(param_1 + 0x238) & 0xfffffffe;
      }
      if (1e-22 <= param_2) {
        *(undefined1 *)(param_1 + 0x56) = 0;
        fVar11 = (float10)Plat_FloatTime();
        fStack_14 = (float)fVar11;
        bVar10 = *(int *)(param_1 + 0x284) == 0;
        if (bVar10) {
          FUN_102ea5d0(param_1);
        }
        iVar8 = *(int *)(param_1 + 0x48);
        fStack_28 = 0.1;
        if (0.0 < *(float *)(iVar8 + 0x29c)) {
          fStack_28 = *(float *)(iVar8 + 0x29c);
        }
        fVar1 = param_2;
        if ((*(float *)(iVar8 + 0x2a0) != 0.0) &&
           (*(int *)(param_1 + 0x240) <= *(int *)(iVar8 + 0x2ac))) {
          if ((*(float *)(iVar8 + 0x2a0) < *(float *)(param_1 + 0x24) + param_2) &&
             (fVar1 = *(float *)(iVar8 + 0x2a0) - *(float *)(param_1 + 0x24),
             fVar1 < *(float *)(iVar8 + 0x2a4))) {
            fVar1 = *(float *)(iVar8 + 0x2a4);
          }
          *(int *)(param_1 + 0x240) = *(int *)(param_1 + 0x240) + 1;
        }
        if (fStack_28 * 10.0 <= fVar1) {
          fVar1 = fStack_28 * 10.0;
        }
        fVar2 = fVar1 + *(float *)(param_1 + 0x2c);
        *(float *)(param_1 + 0x2c) = fVar2;
        if ((*(float *)(param_1 + 0x28) <= fVar2) && (fVar2 < *(float *)(param_1 + 0x24))) {
          fVar1 = 0.0;
        }
        fVar2 = *(float *)(iVar8 + 0x2a8);
        if (0.0 < fVar1) {
          do {
            iVar8 = 0;
            if (fStack_28 <= fVar1) {
              fVar5 = fStack_28;
            }
            else {
              fVar5 = fVar1;
            }
            if (fVar5 < fVar2) {
              fVar5 = fVar2;
            }
            fVar1 = fVar1 - fVar5;
            if (*(float *)(param_1 + 0x34) != 0.0) {
              *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
            }
            *(float *)(param_1 + 0x34) = fVar5;
            *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x24);
            *(undefined4 *)(param_1 + 0x25c) = 0;
            *(float *)(param_1 + 0x24) = fVar5 + *(float *)(param_1 + 0x24);
            uVar7 = *(undefined4 *)(param_1 + 0x24);
            *(undefined4 *)(param_1 + 0x10) = uVar7;
            *(undefined4 *)(param_1 + 0x14) = uVar7;
            *(undefined4 *)(param_1 + 0x18) = uVar7;
            *(undefined4 *)(param_1 + 0x1c) = uVar7;
            iVar9 = *(int *)(*(int *)(param_1 + 0x48) + 0x30c);
            if (0 < iVar9) {
              do {
                piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x48) + 0x300) + iVar8 * 4);
                cVar6 = (**(code **)(*piVar3 + 0x70))();
                if ((cVar6 != '\0') && (cVar6 = FUN_102e9bb0(piVar3,&uStack_20), cVar6 != '\0')) {
                  fVar11 = (float10)Plat_FloatTime();
                  fStack_1c = (float)fVar11;
                  (**(code **)(*piVar3 + 0x20))
                            (param_1,uStack_20,
                             *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x38c) + iVar8 * 4) +
                             *(int *)(param_1 + 0x68));
                  fVar11 = (float10)Plat_FloatTime();
                  fVar11 = fVar11 - (float10)fStack_1c;
                  iVar4 = piVar3[6];
                  *(float *)(iVar4 + 0xc) = (float)((float10)*(float *)(iVar4 + 0xc) + fVar11);
                  if (fVar11 < (float10)*(float *)(iVar4 + 4)) {
                    fVar11 = (float10)*(float *)(iVar4 + 4);
                  }
                  *(float *)(iVar4 + 4) = (float)fVar11;
                  if (*(int *)(param_1 + 0x280) != 0) {
                    FUN_102ea660();
                  }
                  *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 0x11;
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar9);
            }
            fStack_1c = *(float *)(*(int *)(param_1 + 0x48) + 0x348);
            iStack_2c = 0;
            if (0 < (int)fStack_1c) {
              do {
                fVar11 = (float10)*(float *)(param_1 + 0x24);
                iVar8 = *(int *)(param_1 + 0x30);
                piVar3 = *(int **)(iStack_2c * 4 + *(int *)(*(int *)(param_1 + 0x48) + 0x33c));
                if (0.0 < (float)piVar3[5]) {
                  fVar11 = (float10)FUN_1036361a();
                }
                fVar11 = (float10)FUN_102e9ad0(piVar3[1],piVar3[2],piVar3[3],piVar3[4],(float)fVar11
                                              );
                if ((float10)0 < fVar11) {
                  uVar7 = (**(code **)(*piVar3 + 0x38))
                                    (param_1,(float)fVar11,
                                     *(int *)(param_1 + 0x68) +
                                     *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x3c8) +
                                             iStack_2c * 4));
                  if (iVar8 != *(int *)(param_1 + 0x30)) {
                    FUN_102eb5f0(iVar8,*(int *)(param_1 + 0x30) - iVar8,uVar7);
                  }
                }
                iStack_2c = iStack_2c + 1;
              } while (iStack_2c < (int)fStack_1c);
            }
            iVar9 = 0;
            *(undefined4 *)(param_1 + 0x25c) = 0;
            iVar8 = *(int *)(*(int *)(param_1 + 0x48) + 0x30c);
            if ((*(int *)(param_1 + 0x30) != 0) && (0 < iVar8)) {
              do {
                piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x48) + 0x300) + iVar9 * 4);
                cVar6 = (**(code **)(*piVar3 + 0x70))();
                if (cVar6 == '\0') {
                  fVar11 = (float10)*(float *)(param_1 + 0x24);
                  if (0.0 < (float)piVar3[5]) {
                    fVar11 = (float10)FUN_1036361a();
                  }
                  fVar11 = (float10)FUN_102e9ad0(piVar3[1],piVar3[2],piVar3[3],piVar3[4],
                                                 (float)fVar11);
                  fStack_1c = (float)fVar11;
                  if ((float10)0 < fVar11) {
                    fVar11 = (float10)Plat_FloatTime();
                    fStack_18 = (float)fVar11;
                    (**(code **)(*piVar3 + 0x20))
                              (param_1,fStack_1c,
                               *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x38c) + iVar9 * 4) +
                               *(int *)(param_1 + 0x68));
                    fVar11 = (float10)Plat_FloatTime();
                    fVar11 = fVar11 - (float10)fStack_18;
                    iVar4 = piVar3[6];
                    *(float *)(iVar4 + 0xc) = (float)(fVar11 + (float10)*(float *)(iVar4 + 0xc));
                    if (fVar11 < (float10)*(float *)(iVar4 + 4)) {
                      fVar11 = (float10)*(float *)(iVar4 + 4);
                    }
                    *(float *)(iVar4 + 4) = (float)fVar11;
                    if ((*(int *)(param_1 + 0x280) != 0) &&
                       (FUN_102ea660(), *(int *)(param_1 + 0x30) == 0)) break;
                    *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 0x11;
                  }
                }
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar8);
            }
          } while (0.0 < fVar1);
        }
        iVar8 = *(int *)(*(int *)(param_1 + 0x48) + 0x41c);
        if (iVar8 <= *(int *)(param_1 + 0x30)) {
          iVar8 = *(int *)(param_1 + 0x30);
        }
        *(int *)(*(int *)(param_1 + 0x48) + 0x41c) = iVar8;
        fVar11 = (float10)Plat_FloatTime();
        fVar11 = fVar11 - (float10)fStack_14;
        *(float *)(*(int *)(param_1 + 0x48) + 0x408) =
             (float)((float10)*(float *)(*(int *)(param_1 + 0x48) + 0x408) + fVar11);
        iVar8 = *(int *)(param_1 + 0x48);
        if (fVar11 < (float10)*(float *)(iVar8 + 0x40c)) {
          fVar11 = (float10)*(float *)(iVar8 + 0x40c);
        }
        *(float *)(iVar8 + 0x40c) = (float)fVar11;
        for (iVar8 = *(int *)(param_1 + 0x88); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x6c)) {
          *(undefined4 *)(iVar8 + 0x280) = 0;
          *(undefined4 *)(iVar8 + 0x284) = *(undefined4 *)(param_1 + 0x284);
          FUN_102ebf40(param_2);
          *(undefined4 *)(iVar8 + 0x284) = 0;
        }
        if (bVar10) {
          FUN_102ea590(param_1);
        }
        FUN_102e9c30(param_2);
        FUN_102eb9a0();
      }
    }
    else if (1e-22 <= param_2) {
      *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + param_2;
      uVar7 = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x10) = uVar7;
      *(undefined4 *)(param_1 + 0x14) = uVar7;
      *(undefined4 *)(param_1 + 0x18) = uVar7;
      *(undefined4 *)(param_1 + 0x1c) = uVar7;
      FUN_102e9c30(param_2);
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_102ec590(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  param_3[0x10] = 0x3f800000;
  param_3[0x11] = 0x3f800000;
  param_3[0x12] = 0x3f800000;
  param_3[0x13] = 0x3f800000;
  uVar1 = DAT_105ebd0c;
  *param_3 = DAT_105ebd0c;
  param_3[1] = uVar1;
  param_3[2] = uVar1;
  param_3[3] = uVar1;
  uVar1 = DAT_105ebd10;
  param_3[4] = DAT_105ebd10;
  param_3[5] = uVar1;
  param_3[6] = uVar1;
  param_3[7] = uVar1;
  uVar1 = DAT_105ebd14;
  param_3[8] = DAT_105ebd14;
  param_3[9] = uVar1;
  param_3[10] = uVar1;
  param_3[0xb] = uVar1;
  return;
}



undefined4 __thiscall FUN_102ec630(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x110);
  if (param_2 < 0) {
    param_2 = -1 - param_2;
    piVar2 = (int *)(param_1 + 0x124);
  }
  if (param_2 < piVar2[3]) {
    uVar1 = *(uint *)(*piVar2 + param_2 * 4);
    if ((uVar1 != 0xffff) &&
       ((int)uVar1 < (int)(uint)*(ushort *)((int)*(int **)(param_1 + 0x8c) + 0x26))) {
      return *(undefined4 *)(**(int **)(param_1 + 0x8c) + (uVar1 & 0xffff) * 4);
    }
  }
  return 0;
}



void __fastcall FUN_102ec680(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x100);
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0xf4) + iVar2;
      iVar2 = iVar2 + 0x18;
      iVar3 = iVar3 + -1;
      *(undefined4 *)(iVar1 + 0x10) = 0;
    } while (iVar3 != 0);
  }
  return;
}



void __fastcall FUN_102ec6b0(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iStack_50;
  
  uVar4 = (**(code **)(DAT_105c5e90[1] + 8))("particle_profile.csv",&DAT_103f8708,&DAT_103cd9f0);
  (**(code **)(*DAT_105c5e90 + 100))
            (DAT_105c5e90,uVar4,"numframes,%d\n",*(undefined4 *)(param_1 + 0x13c));
  (**(code **)(*DAT_105c5e90 + 100))();
  piVar8 = *(int **)(param_1 + 0x8c);
  uVar6 = 0;
  if (*(short *)((int)piVar8 + 0x26) != 0) {
    do {
      iVar7 = *(int *)(*piVar8 + (uVar6 & 0xffff) * 4);
      if (*(int *)(iVar7 + 0x41c) != 0) {
        iVar2 = *DAT_105c5e90;
        uVar5 = FUN_102e0810((double)*(float *)(iVar7 + 0x404),(double)*(float *)(iVar7 + 0x40c),
                             *(int *)(iVar7 + 0x41c),*(undefined4 *)(iVar7 + 0x2dc),
                             (double)*(float *)(iVar7 + 0x410),(double)*(float *)(iVar7 + 0x414));
        (**(code **)(iVar2 + 100))(DAT_105c5e90,uVar4,"%s,%f,%f,%d,%d,%f,%f\n",uVar5);
      }
      piVar8 = *(int **)(param_1 + 0x8c);
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < (int)(uint)*(ushort *)((int)piVar8 + 0x26));
  }
  (**(code **)(*DAT_105c5e90 + 100))();
  piVar8 = (int *)(param_1 + 0xc);
  iStack_50 = 7;
  do {
    iVar7 = 0;
    if (0 < *piVar8) {
      do {
        iVar2 = *(int *)(piVar8[-3] + iVar7 * 4);
        fVar1 = *(float *)(iVar2 + 8);
        if (0.0 < fVar1) {
          iVar3 = *DAT_105c5e90;
          uVar5 = (**(code **)**(undefined4 **)(piVar8[-3] + iVar7 * 4))
                            ((double)fVar1,(double)*(float *)(iVar2 + 4));
          (**(code **)(iVar3 + 100))(DAT_105c5e90,uVar4,"%s,%f,%f\n",uVar5);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < *piVar8);
    }
    piVar8 = piVar8 + 5;
    iStack_50 = iStack_50 + -1;
  } while (iStack_50 != 0);
  (**(code **)(DAT_105c5e90[1] + 0xc))();
  return;
}



void __thiscall FUN_102ec860(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  if (param_2 != '\0') {
    *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
  }
  uVar4 = 0;
  if (*(short *)(*(int *)(param_1 + 0x8c) + 0x26) != 0) {
    do {
      iVar5 = *(int *)(**(int **)(param_1 + 0x8c) + (uVar4 & 0xffff) * 4);
      if (param_2 != '\0') {
        *(float *)(iVar5 + 0x404) = *(float *)(iVar5 + 0x408) + *(float *)(iVar5 + 0x404);
        *(float *)(iVar5 + 0x410) = *(float *)(iVar5 + 0x418) + *(float *)(iVar5 + 0x410);
      }
      *(undefined4 *)(iVar5 + 0x408) = 0;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(iVar5 + 0x418) = 0;
    } while ((int)uVar4 < (int)(uint)*(ushort *)(*(int *)(param_1 + 0x8c) + 0x26));
  }
  piVar3 = (int *)(param_1 + 0xc);
  iVar5 = 7;
  do {
    iVar2 = 0;
    if (0 < *piVar3) {
      do {
        if (param_2 != '\0') {
          iVar1 = *(int *)(piVar3[-3] + iVar2 * 4);
          *(float *)(iVar1 + 8) = *(float *)(iVar1 + 0xc) + *(float *)(iVar1 + 8);
        }
        iVar1 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(*(int *)(piVar3[-3] + iVar1) + 0xc) = 0;
      } while (iVar2 < *piVar3);
    }
    piVar3 = piVar3 + 5;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}



void __fastcall FUN_102ec920(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[3]) {
    do {
      iVar1 = *(int *)(*param_1 + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_102efbf0();
        FUN_10046ec0(iVar1);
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



void __fastcall FUN_102ec9a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[3]) {
    do {
      piVar1 = *(int **)(*param_1 + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x78))(1);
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



undefined4 * __thiscall FUN_102eca10(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[1] = param_3;
  param_1[2] = param_2;
  if (param_3 != 0) {
    uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_3 * 4);
    *param_1 = uVar1;
  }
  param_1[4] = *param_1;
  param_1[3] = 0;
  return param_1;
}



int __thiscall FUN_102eca60(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101275b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar2 = (param_1[3] - param_2) + -1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x1c;
    FUN_102dafa0(iVar1 + 0x1c,iVar1,iVar2 * 0x1c);
  }
  return param_2;
}



int __thiscall FUN_102ecad0(int *param_1,int param_2,undefined4 *param_3)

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
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
    puVar2[2] = param_3[2];
    puVar2[3] = param_3[3];
    puVar2[4] = param_3[4];
    puVar2[5] = param_3[5];
  }
  return param_2;
}



undefined4 * __fastcall FUN_102ecb60(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_102d7c00(0,0,1);
  param_1[0x9e] = 0;
  param_1[0x9d] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  *(undefined2 *)(param_1 + 0xae) = 0xffff;
  FUN_102e0a70();
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xeb] = 0;
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  param_1[0xf0] = 0;
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0;
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  param_1[0xff] = 0;
  param_1[0x100] = 0;
  param_1[0x52] = 0x3f800000;
  param_1[0x53] = 0x3f800000;
  param_1[0x54] = 0x3f800000;
  param_1[0x55] = 0x3f800000;
  *(undefined2 *)(param_1 + 0xae) = 0xffff;
  *(byte *)((int)param_1 + 0x422) = *(byte *)((int)param_1 + 0x422) & 0xfc;
  param_1[0x101] = 0;
  param_1[0x103] = 0;
  *(undefined1 *)((int)param_1 + 0x2bd) = 0;
  param_1[0x105] = 0;
  param_1[6] = 0;
  param_1[0x104] = 0;
  param_1[7] = 0;
  param_1[0x106] = 0;
  param_1[8] = 0;
  param_1[0x102] = 0;
  param_1[9] = 0;
  param_1[0x77] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[0x78] = 0x3f800000;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[0x107] = 0;
  *(undefined1 *)((int)param_1 + 0x421) = 0;
  param_1[0x56] = 0;
  param_1[0xaa] = 0;
  param_1[0x7a] = 0;
  param_1[0x9c] = 0;
  *(undefined1 *)(param_1 + 0x108) = 1;
  *(undefined1 *)(param_1 + 0xaf) = 1;
  return param_1;
}



void __fastcall FUN_102ecde0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_102eb260();
  FUN_102ec9a0();
  FUN_102ec9a0();
  FUN_102ec9a0();
  FUN_102ec9a0();
  FUN_102ec9a0();
  FUN_102ec9a0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  if (-1 < (int)param_1[0xbe]) {
    if (param_1[0xbc] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0xbc]);
      param_1[0xbc] = 0;
    }
    param_1[0xbd] = 0;
  }
  if (param_1[0x9f] != 0) {
    FUN_102ebd00(param_1 + 0x9d);
    param_1[0x9f] = 0;
  }
  FUN_102d7800();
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



void __fastcall FUN_102ecf30(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint local_3c;
  int local_30 [4];
  int local_20;
  int local_1c;
  int local_18 [4];
  int local_8;
  int local_4;
  
  local_30[0] = param_1 + 0x300;
  local_30[1] = param_1 + 0x314;
  local_30[2] = param_1 + 0x328;
  local_30[3] = param_1 + 0x33c;
  local_20 = param_1 + 0x350;
  local_1c = param_1 + 0x364;
  local_18[0] = param_1 + 0x38c;
  local_18[1] = param_1 + 0x3a0;
  local_18[2] = param_1 + 0x3b4;
  local_18[3] = param_1 + 0x3c8;
  local_8 = param_1 + 0x3dc;
  local_4 = param_1 + 0x3f0;
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  local_3c = 0;
  do {
    piVar3 = *(int **)((int)local_30 + local_3c);
    iVar4 = piVar3[3];
    iVar8 = 0;
    if (0 < iVar4) {
      piVar5 = *(int **)((int)local_18 + local_3c);
      do {
        iVar7 = piVar5[3];
        if (piVar5[1] < iVar7 + 1) {
          FUN_1016cb60((iVar7 - piVar5[1]) + 1);
        }
        piVar5[3] = piVar5[3] + 1;
        iVar6 = (piVar5[3] - iVar7) + -1;
        piVar5[4] = *piVar5;
        if (0 < iVar6) {
          iVar1 = *piVar5 + iVar7 * 4;
          FUN_102dafa0(iVar1 + 4,iVar1,iVar6 * 4);
        }
        puVar2 = (undefined4 *)(*piVar5 + iVar7 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *(undefined4 *)(param_1 + 0x2c0);
        }
        iVar7 = (**(code **)(**(int **)(*piVar3 + iVar8 * 4) + 4))();
        iVar8 = iVar8 + 1;
        *(uint *)(param_1 + 0x2c0) = iVar7 + 0xf + *(int *)(param_1 + 0x2c0) & 0xfffffff0;
      } while (iVar8 < iVar4);
    }
    local_3c = local_3c + 4;
  } while (local_3c < 0x18);
  return;
}



undefined4 * __fastcall FUN_102ed090(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x22] = 0;
  _memset(param_1,0,0x2a0);
  param_1[0x9a] = 0x3f800000;
  param_1[0xe] = 0x3d4ccccd;
  param_1[0x8e] = 1;
  param_1[0x17] = 0xffffffff;
  param_1[0xb] = 0;
  *(undefined1 *)((int)param_1 + 0x56) = 0;
  *(undefined1 *)((int)param_1 + 0x57) = 0;
  param_1[0x19] = 0;
  param_1[0x16] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_102ed110(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  
  FUN_102eaa00();
  iVar2 = param_1[0x22];
  while (iVar2 != 0) {
    iVar2 = *(int *)(param_1[0x22] + 0x6c);
    if (param_1[0x22] != 0) {
      FUN_102ed430(1);
    }
    param_1[0x22] = iVar2;
  }
  if (param_1[0x2b] != 0) {
    FUN_10046ec0(param_1[0x2b]);
  }
  if (param_1[0x2c] != 0) {
    FUN_10046ec0(param_1[0x2c]);
  }
  if (param_1[0x2d] != 0) {
    FUN_10046ec0(param_1[0x2d]);
  }
  if (param_1[0x1a] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((param_1[0x1a] & 0xfffffffcU) - 4));
  }
  puVar4 = (uint *)(param_1 + 0x1d);
  iVar2 = 4;
  do {
    if (*puVar4 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(undefined4 *)((*puVar4 & 0xfffffffc) - 4))
      ;
    }
    puVar4 = puVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = param_1[0x19];
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + -4) + -1;
    if (-1 < iVar3) {
      piVar5 = (int *)(*(int *)(iVar2 + -4) * 0x5c + iVar2 + 0x58);
      do {
        piVar1 = piVar5 + -0x18;
        piVar5 = piVar5 + -0x17;
        if (*piVar1 != 0) {
          FUN_10046ec0(*piVar1);
        }
        if (*piVar5 != 0) {
          FUN_10046ec0(*piVar5);
        }
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
    }
    FUN_10046ec0(iVar2 + -4);
  }
  piVar1 = (int *)param_1[0x12];
  piVar5 = param_1 + 0x10;
  if (piVar1 != (int *)0x0) {
    if ((int *)param_1[0x11] == (int *)0x0) {
      if ((int *)*piVar1 == piVar5) {
        iVar2 = *piVar5;
        *piVar1 = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 4) = 0;
        }
      }
    }
    else {
      *(int *)param_1[0x11] = *piVar5;
      if (*piVar5 != 0) {
        *(int *)(*piVar5 + 4) = param_1[0x11];
      }
    }
    param_1[0x11] = 0;
    *piVar5 = 0;
    param_1[0x12] = 0;
  }
  piVar5 = (int *)param_1[2];
  if (piVar5 != (int *)0x0) {
    if ((int *)param_1[1] == (int *)0x0) {
      if ((int *)*piVar5 == param_1) {
        iVar2 = *param_1;
        *piVar5 = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 4) = 0;
        }
      }
    }
    else {
      *(int *)param_1[1] = *param_1;
      if (*param_1 != 0) {
        *(int *)(*param_1 + 4) = param_1[1];
        param_1[1] = 0;
        *param_1 = 0;
        param_1[2] = 0;
        return;
      }
    }
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = 0;
  }
  return;
}


