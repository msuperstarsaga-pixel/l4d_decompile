  _strncpy(pcVar2,param_1,_Count);
  if (0 < (int)_Count) {
    pcVar2[param_2] = '\0';
  }
  return pcVar2;
}



void FUN_102c5bc0(char *param_1,int param_2,int param_3,int *param_4)

{
  size_t _Count;
  void *pvVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  
  piVar4 = param_4;
  param_4[3] = 0;
  if (-1 < param_4[2]) {
    if (*param_4 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_4);
      *param_4 = 0;
    }
    param_4[1] = 0;
  }
  param_4[4] = *param_4;
  while( true ) {
    iVar10 = 0;
    pcVar9 = (char *)0x0;
    param_4 = (int *)0xffffffff;
    if (param_3 < 1) break;
    do {
      pcVar5 = (char *)FUN_102c4e90(param_1,*(undefined4 *)(param_2 + iVar10 * 4));
      if ((pcVar5 != (char *)0x0) && ((pcVar9 == (char *)0x0 || (pcVar5 < pcVar9)))) {
        pcVar9 = pcVar5;
        param_4 = (int *)iVar10;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_3);
    if (pcVar9 == (char *)0x0) break;
    pcVar6 = *(char **)(param_2 + (int)param_4 * 4);
    pcVar5 = pcVar6 + 1;
    do {
      cVar3 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
    if (param_1 < pcVar9) {
      uVar7 = FUN_102c5b40(param_1,(int)pcVar9 - (int)param_1);
      iVar10 = piVar4[3];
      if (piVar4[1] < iVar10 + 1) {
        FUN_10227a50((iVar10 - piVar4[1]) + 1);
      }
      piVar4[3] = piVar4[3] + 1;
      iVar8 = (piVar4[3] - iVar10) + -1;
      piVar4[4] = *piVar4;
      if (0 < iVar8) {
        pvVar1 = (void *)(*piVar4 + iVar10 * 4);
        _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar8 * 4);
      }
      puVar2 = (undefined4 *)(*piVar4 + iVar10 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = uVar7;
      }
    }
    param_1 = pcVar9 + ((int)pcVar6 - (int)pcVar5);
  }
  pcVar9 = param_1;
  do {
    cVar3 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar3 != '\0');
  if (pcVar9 != param_1 + 1) {
    pcVar9 = param_1;
    do {
      cVar3 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar3 != '\0');
    _Count = ((int)pcVar9 - (int)(param_1 + 1)) + 1;
    pcVar5 = (char *)FUN_10001310(_Count);
    _AssertValidWritePtr(pcVar5,_Count);
    AssertValidStringPtr(param_1,0xffffff);
    _strncpy(pcVar5,param_1,_Count);
    if (0 < (int)_Count) {
      pcVar5[(int)pcVar9 - (int)(param_1 + 1)] = '\0';
    }
    iVar10 = piVar4[3];
    if (piVar4[1] < iVar10 + 1) {
      FUN_10227a50((iVar10 - piVar4[1]) + 1);
    }
    piVar4[3] = piVar4[3] + 1;
    iVar8 = (piVar4[3] - iVar10) + -1;
    piVar4[4] = *piVar4;
    if (0 < iVar8) {
      pvVar1 = (void *)(*piVar4 + iVar10 * 4);
      _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar8 * 4);
    }
    puVar2 = (undefined4 *)(*piVar4 + iVar10 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = pcVar5;
    }
  }
  return;
}



void FUN_102c5d90(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  FUN_102c5bc0(param_1,&param_2,1,param_3);
  return;
}



void FUN_102c5db0(undefined4 param_1,undefined **param_2)

{
  int *piVar1;
  int *piVar2;
  
  if ((DAT_10580c6c != (int *)0x0) && (DAT_10580054 == '\0')) {
    DAT_10580050 = param_1;
    DAT_10580054 = '\x01';
    DAT_104da730 = (**(code **)(*DAT_10580c6c + 0x14))();
    piVar2 = DAT_10580048;
    DAT_1058004c = param_2;
    if (param_2 == (undefined **)0x0) {
      DAT_1058004c = &PTR_vftable_104da73c;
    }
    while (piVar2 != (int *)0x0) {
      piVar1 = (int *)piVar2[1];
      (**(code **)(*piVar2 + 0xc))(DAT_10580050);
      (**(code **)(*piVar2 + 0x28))();
      piVar2 = piVar1;
    }
    DAT_10580048 = (int *)0x0;
  }
  return;
}



void FUN_102c5e30(void)

{
  if ((DAT_10580c6c != (int *)0x0) && (DAT_10580054 != '\0')) {
    (**(code **)(*DAT_10580c6c + 0x20))(DAT_104da730);
    DAT_104da730 = 0xffffffff;
    DAT_10580054 = '\0';
  }
  return;
}



undefined4 FUN_102c5e70(void)

{
  return DAT_104da730;
}



void __thiscall FUN_102c5e80(int *param_1,int param_2,undefined *param_3,uint param_4)

{
  param_1[3] = param_2;
  *(undefined1 *)(param_1 + 2) = 0;
  if (param_3 == (undefined *)0x0) {
    param_3 = PTR_DAT_104da7e0;
  }
  param_1[4] = (int)param_3;
  param_1[5] = param_4;
  if ((param_4 & 1) == 0) {
    param_1[1] = (int)DAT_10580048;
    DAT_10580048 = param_1;
  }
  else {
    param_1[1] = 0;
  }
  if (DAT_1058004c != 0) {
    (**(code **)(*param_1 + 0x28))();
  }
  return;
}



void __fastcall FUN_102c5ed0(undefined4 param_1)

{
  if (DAT_10580c6c != (int *)0x0) {
    (**(code **)(*DAT_10580c6c + 0x1c))(param_1);
  }
  return;
}



bool __thiscall FUN_102c5ef0(int param_1,uint param_2)

{
  return (*(uint *)(param_1 + 0x14) & param_2) != 0;
}



void __thiscall FUN_102c5f00(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | param_2;
  return;
}



void __thiscall FUN_102c5f10(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & ~param_2;
  return;
}



int * __thiscall
FUN_102c5f20(int *param_1,int param_2,int param_3,undefined *param_4,uint param_5,code *param_6)

{
  code *pcVar1;
  
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf9;
  param_1[6] = param_3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  *param_1 = (int)ConCommand::vftable;
  pcVar1 = param_6;
  if (param_6 == (code *)0x0) {
    pcVar1 = FUN_10233740;
  }
  param_1[7] = (int)pcVar1;
  *(byte *)(param_1 + 8) =
       (param_6 != (code *)0x0 ^ *(byte *)(param_1 + 8)) & 1 ^ *(byte *)(param_1 + 8);
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = param_2;
  if (param_4 == (undefined *)0x0) {
    param_4 = PTR_DAT_104da7e0;
  }
  param_1[4] = (int)param_4;
  param_1[5] = param_5;
  if ((param_5 & 1) == 0) {
    param_1[1] = (int)DAT_10580048;
    DAT_10580048 = param_1;
  }
  else {
    param_1[1] = 0;
  }
  if (DAT_1058004c != 0) {
    (**(code **)(*param_1 + 0x28))();
  }
  return param_1;
}



int * __thiscall
FUN_102c5fc0(int *param_1,int param_2,int param_3,undefined *param_4,uint param_5,code *param_6)

{
  code *pcVar1;
  
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) | 2;
  param_1[6] = param_3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  *param_1 = (int)ConCommand::vftable;
  pcVar1 = param_6;
  if (param_6 == (code *)0x0) {
    pcVar1 = FUN_10233740;
  }
  param_1[7] = (int)pcVar1;
  *(byte *)(param_1 + 8) = param_6 != (code *)0x0 | *(byte *)(param_1 + 8) & 0xfa;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = param_2;
  if (param_4 == (undefined *)0x0) {
    param_4 = PTR_DAT_104da7e0;
  }
  param_1[4] = (int)param_4;
  param_1[5] = param_5;
  if ((param_5 & 1) == 0) {
    param_1[1] = (int)DAT_10580048;
    DAT_10580048 = param_1;
  }
  else {
    param_1[1] = 0;
  }
  if (DAT_1058004c != 0) {
    (**(code **)(*param_1 + 0x28))();
  }
  return param_1;
}



int * __thiscall
FUN_102c6060(int *param_1,int param_2,int param_3,undefined *param_4,uint param_5,int param_6)

{
  param_1[6] = param_3;
  param_1[7] = param_6;
  *(byte *)(param_1 + 8) = param_6 != 0 | *(byte *)(param_1 + 8) & 0xfc | 4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  *param_1 = (int)ConCommand::vftable;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = param_2;
  if (param_4 == (undefined *)0x0) {
    param_4 = PTR_DAT_104da7e0;
  }
  param_1[4] = (int)param_4;
  param_1[5] = param_5;
  if ((param_5 & 1) == 0) {
    param_1[1] = (int)DAT_10580048;
    DAT_10580048 = param_1;
  }
  else {
    param_1[1] = 0;
  }
  if (DAT_1058004c != 0) {
    (**(code **)(*param_1 + 0x28))();
  }
  return param_1;
}



void __fastcall FUN_102c60f0(undefined4 *param_1)

{
  *param_1 = ConCommandBase::vftable;
  return;
}



void __thiscall FUN_102c6100(int param_1,undefined4 param_2)

{
  if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
    if ((*(byte *)(param_1 + 0x20) & 4) == 0) {
      if (*(code **)(param_1 + 0x18) != (code *)0x0) {
        (**(code **)(param_1 + 0x18))();
      }
    }
    else if (*(int *)(param_1 + 0x18) != 0) {
                    // WARNING: Could not recover jumptable at 0x102c612c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)**(undefined4 **)(param_1 + 0x18))();
      return;
    }
  }
  else if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))(param_2);
    return;
  }
  return;
}



byte __fastcall FUN_102c6140(int param_1)

{
  return *(byte *)(param_1 + 0x20) & 1;
}



void __fastcall FUN_102c6150(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = ConVar::vftable;
  param_1[6] = ConVar::vftable;
  piVar1 = param_1 + 9;
  iVar2 = 4;
  do {
    if (*piVar1 != 0) {
      FUN_100012f0(*piVar1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *param_1 = ConCommandBase::vftable;
  return;
}



undefined4 __thiscall FUN_102c61a0(int param_1,uint param_2)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x1c) >> 8),
                  (*(uint *)(*(int *)(param_1 + 0x1c) + 0x14) & param_2) != 0);
}



undefined4 __fastcall FUN_102c61b0(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10);
}



void __thiscall FUN_102c61c0(int param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(int *)(param_1 + 0x1c) + 0x14);
  *puVar1 = *puVar1 | param_2;
  return;
}



undefined4 __fastcall FUN_102c61d0(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x1c) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x1c) + 8));
}



undefined4 __fastcall FUN_102c61e0(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc);
}



void __fastcall FUN_102c61f0(undefined4 param_1)

{
  if (DAT_1058004c != (undefined4 *)0x0) {
    (**(code **)*DAT_1058004c)(param_1);
  }
  return;
}



void __thiscall FUN_102c6210(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  float unaff_EBX;
  int iVar3;
  double dVar4;
  float fStack_28;
  int local_24 [9];
  
  iVar3 = 0;
  if ((param_1[5] & 0x200U) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_24[0] = param_1[iVar3 * 4 + 0xb];
  dVar4 = _atof((char *)param_2);
  fStack_28 = (float)dVar4;
  cVar1 = (**(code **)(*param_1 + 0x38))(&fStack_28);
  if (cVar1 != '\0') {
    FUN_102c5470(local_24,0x20,&DAT_1038242c,(double)unaff_EBX);
    param_2 = local_24;
  }
  param_1[iVar3 * 4 + 0xb] = (int)unaff_EBX;
  iVar2 = FUN_10323720();
  param_1[(iVar3 + 3) * 4] = iVar2;
  if ((param_1[5] & 0x1000U) == 0) {
    (**(code **)(*param_1 + 0x3c))(iVar3,param_2,fStack_28);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_102c62d0(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uStack_20;
  size_t asStack_1c [3];
  
  iVar1 = param_2 * 0x10 + param_1;
  asStack_1c[2] = 0x102c62ef;
  iVar4 = -(*(int *)(iVar1 + 0x28) + 0xfU & 0xfffffff0);
  uVar6 = *(undefined4 *)(iVar1 + 0x24);
  *(int *)((int)asStack_1c + iVar4 + 8) = *(int *)(iVar1 + 0x28);
  *(undefined4 *)((int)asStack_1c + iVar4 + 4) = uVar6;
  *(int *)((int)asStack_1c + iVar4) = (int)asStack_1c + iVar4 + 0xc;
  *(undefined4 *)((int)asStack_1c + iVar4 + -4) = 0x102c62ff;
  _memcpy(*(void **)((int)asStack_1c + iVar4),*(void **)((int)asStack_1c + iVar4 + 4),
          *(size_t *)((int)asStack_1c + iVar4 + 8));
  puVar8 = (undefined1 *)((int)asStack_1c + iVar4 + 0xc);
  pcVar5 = param_3;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar5 = pcVar5 + (1 - (int)(param_3 + 1));
  if (*(int *)(iVar1 + 0x28) < (int)pcVar5) {
    puVar8 = (undefined1 *)((int)asStack_1c + iVar4 + 0xc);
    if (*(int *)(iVar1 + 0x24) != 0) {
      *(int *)((int)asStack_1c + iVar4 + 8) = *(int *)(iVar1 + 0x24);
      *(undefined4 *)((int)asStack_1c + iVar4 + 4) = 0x102c6328;
      FUN_100012f0();
      puVar8 = (undefined1 *)((int)asStack_1c + iVar4 + 0xc);
    }
    *(char **)(puVar8 + -4) = pcVar5;
    *(undefined4 *)(puVar8 + -8) = 0x102c6331;
    uVar6 = FUN_10001310();
    *(undefined4 *)(iVar1 + 0x24) = uVar6;
    *(char **)(iVar1 + 0x28) = pcVar5;
  }
  uVar6 = *(undefined4 *)(iVar1 + 0x24);
  *(char **)(puVar8 + -4) = pcVar5;
  *(char **)(puVar8 + -8) = param_3;
  *(undefined4 *)(puVar8 + -0xc) = uVar6;
  *(undefined4 *)(puVar8 + -0x10) = 0x102c6348;
  _memcpy(*(void **)(puVar8 + -0xc),*(void **)(puVar8 + -8),*(size_t *)(puVar8 + -4));
  pcVar3 = *(code **)(param_1 + 0x74);
  if (pcVar3 != (code *)0x0) {
    *(undefined4 *)(puVar8 + -4) = extraout_ECX;
    *(undefined4 *)(puVar8 + -4) = param_4;
    *(int *)(puVar8 + -8) = (int)asStack_1c + iVar4 + 0xc;
    *(int *)(puVar8 + -0xc) = param_1 + 0x18;
    puVar7 = puVar8 + -0x10;
    *(undefined4 *)(puVar8 + -0x10) = 0x102c6363;
    (*pcVar3)();
    puVar8 = puVar7 + 0xc;
  }
  pcVar3 = *(code **)(*DAT_10580c6c + 0x54);
  *(int **)(puVar8 + -4) = DAT_10580c6c;
  *(undefined4 *)(puVar8 + -4) = param_4;
  *(int *)(puVar8 + -8) = (int)asStack_1c + iVar4 + 0xc;
  *(int *)(puVar8 + -0xc) = param_1;
  *(undefined4 *)(puVar8 + -0x10) = 0x102c637f;
  (*pcVar3)();
  return;
}



ushort __thiscall FUN_102c6390(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  ushort in_AX;
  
  if (*(char *)(param_1 + 100) != '\0') {
    fVar1 = *(float *)(param_1 + 0x68);
    fVar2 = *param_2;
    in_AX = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) {
      *param_2 = *(float *)(param_1 + 0x68);
      return CONCAT11((char)(in_AX >> 8),1);
    }
  }
  if (*(char *)(param_1 + 0x6c) != '\0') {
    fVar1 = *(float *)(param_1 + 0x70);
    fVar2 = *param_2;
    in_AX = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if (fVar1 < fVar2) {
      *param_2 = *(float *)(param_1 + 0x70);
      return CONCAT11((char)(in_AX >> 8),1);
    }
  }
  return in_AX & 0xff00;
}



void __thiscall FUN_102c63e0(int *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 extraout_ST0;
  int unaff_retaddr;
  undefined1 auStack_24 [36];
  
  iVar3 = 0;
  if ((param_1[5] & 0x200U) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((float)param_1[iVar3 * 4 + 0xb] != param_2) {
    (**(code **)(*param_1 + 0x38))(&param_2);
    iVar1 = param_1[iVar3 * 4 + 0xb];
    param_1[iVar3 * 4 + 0xb] = unaff_retaddr;
    iVar2 = FUN_10323720();
    param_1[(iVar3 + 3) * 4] = iVar2;
    if ((param_1[5] & 0x1000U) == 0) {
      FUN_102c5470(auStack_24,0x20,&DAT_1038242c,(double)extraout_ST0);
      (**(code **)(*param_1 + 0x3c))(iVar3,auStack_24,iVar1);
      return;
    }
  }
  return;
}



void __thiscall FUN_102c64a0(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  float unaff_EBX;
  int iVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float local_24 [9];
  
  iVar3 = 0;
  if ((param_1[5] & 0x200U) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (param_2 != param_1[(iVar3 + 3) * 4]) {
    local_24[0] = (float)param_2;
    cVar2 = (**(code **)(*param_1 + 0x38))(local_24);
    fVar4 = (float10)unaff_EBX;
    if (cVar2 != '\0') {
      param_2 = FUN_10323720();
      fVar4 = extraout_ST0;
    }
    iVar1 = param_1[iVar3 * 4 + 0xb];
    param_1[(iVar3 + 3) * 4] = param_2;
    param_1[iVar3 * 4 + 0xb] = (int)(float)fVar4;
    if ((param_1[5] & 0x1000U) == 0) {
      FUN_102c5470(local_24,0x20,&DAT_1038254c,param_2);
      (**(code **)(*param_1 + 0x3c))(iVar3,local_24,iVar1);
    }
  }
  return;
}



void __thiscall
FUN_102c6560(int *param_1,int param_2,undefined *param_3,uint param_4,undefined *param_5,
            undefined1 param_6,int param_7,undefined1 param_8,int param_9,int param_10)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  void *_Dst;
  int iVar4;
  int iVar5;
  int *piVar6;
  double dVar7;
  
  param_1[7] = (int)param_1;
  if (param_3 == (undefined *)0x0) {
    param_3 = PTR_DAT_104da7e4;
  }
  param_1[0x1a] = param_7;
  param_1[0x1c] = param_9;
  param_1[8] = (int)param_3;
  iVar5 = 0;
  *(undefined1 *)(param_1 + 0x19) = param_6;
  *(undefined1 *)(param_1 + 0x1b) = param_8;
  param_1[0x1d] = param_10;
  piVar6 = param_1 + 9;
  do {
    pcVar3 = (char *)param_1[8];
    pcVar1 = pcVar3 + 1;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    piVar6[1] = (int)(pcVar3 + (1 - (int)pcVar1));
    _Dst = (void *)FUN_10001310(pcVar3 + (1 - (int)pcVar1));
    *piVar6 = (int)_Dst;
    _memcpy(_Dst,(void *)param_1[8],piVar6[1]);
    dVar7 = _atof((char *)*piVar6);
    piVar6[2] = (int)(float)dVar7;
    iVar4 = FUN_10323720();
    piVar6[3] = iVar4;
    if ((param_4 & 0x200) == 0) break;
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 4;
  } while (iVar5 < 4);
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = param_2;
  if (param_5 == (undefined *)0x0) {
    param_5 = PTR_DAT_104da7e0;
  }
  param_1[4] = (int)param_5;
  param_1[5] = param_4;
  if ((param_4 & 1) == 0) {
    param_1[1] = (int)DAT_10580048;
    DAT_10580048 = param_1;
  }
  else {
    param_1[1] = 0;
  }
  if (DAT_1058004c != 0) {
    (**(code **)(*param_1 + 0x28))();
  }
  return;
}



void __fastcall FUN_102c6660(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102c6668. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  return;
}



void __thiscall FUN_102c6670(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 4) + 0x30))(param_2);
  return;
}



void __fastcall FUN_102c6690(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102c6698. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x34))();
  return;
}



void __fastcall FUN_102c66a0(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x1c) + 0x18) + 8))
            (*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x20));
  return;
}



undefined4 __thiscall FUN_102c66c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  *param_2 = *(undefined4 *)(iVar1 + 0x68);
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 100));
}



undefined4 __thiscall FUN_102c66e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  *param_2 = *(undefined4 *)(iVar1 + 0x70);
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x6c));
}



undefined4 __fastcall FUN_102c6700(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x20);
}



void __thiscall FUN_102c6710(undefined4 *param_1,undefined **param_2)

{
  if (param_2 == (undefined **)0x0) {
    param_2 = &PTR_vftable_104da758;
  }
  *param_1 = param_2;
  if (param_2 == (undefined **)0x0) {
    param_1[1] = 0;
    return;
  }
  param_1[1] = param_2 + -6;
  return;
}



bool __fastcall FUN_102c6740(int *param_1)

{
  return (undefined **)*param_1 != &PTR_vftable_104da758;
}



undefined4 FUN_102c6750(undefined4 param_1)

{
  (**(code **)(*DAT_10580c6c + 0x18))(param_1);
  return 1;
}



undefined4 * __fastcall FUN_102c6770(undefined4 *param_1)

{
  if (DAT_10580055 == '\0') {
    DAT_10580055 = '\x01';
    FUN_102cdab0(&DAT_1057ff48,"{}()\':");
  }
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}



undefined4 * __thiscall FUN_102c67b0(undefined4 *param_1,byte param_2)

{
  *param_1 = ConCommandBase::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_102c67d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[6] = IConVar::vftable;
  *param_1 = ConVar::vftable;
  param_1[6] = ConVar::vftable;
  FUN_102c6560(param_2,param_3,param_4,0,0,0,0,0,0);
  return param_1;
}



undefined4 * __thiscall
FUN_102c6830(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[6] = IConVar::vftable;
  *param_1 = ConVar::vftable;
  param_1[6] = ConVar::vftable;
  FUN_102c6560(param_2,param_3,param_4,param_5,0,0,0,0,0);
  return param_1;
}



undefined4 * __thiscall
FUN_102c6890(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[6] = IConVar::vftable;
  *param_1 = ConVar::vftable;
  param_1[6] = ConVar::vftable;
  FUN_102c6560(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0);
  return param_1;
}



undefined4 * __thiscall
FUN_102c6900(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[6] = IConVar::vftable;
  *param_1 = ConVar::vftable;
  param_1[6] = ConVar::vftable;
  FUN_102c6560(param_2,param_3,param_4,param_5,0,0,0,0,param_6);
  return param_1;
}



undefined4 * __thiscall
FUN_102c6960(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[6] = IConVar::vftable;
  *param_1 = ConVar::vftable;
  param_1[6] = ConVar::vftable;
  FUN_102c6560(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return param_1;
}



void FUN_102c69d0(void)

{
  FUN_10081100();
  return;
}



void FUN_102c69e0(void)

{
  FUN_10003610();
  return;
}



void __thiscall FUN_102c69f0(int *param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined **ppuVar2;
  
  if (DAT_10580c6c == (int *)0x0) {
    ppuVar2 = &PTR_vftable_104da758;
  }
  else {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x34))(param_2);
    if (iVar1 == 0) {
      ppuVar2 = (undefined **)0x0;
    }
    else {
      ppuVar2 = (undefined **)(iVar1 + 0x18);
    }
  }
  *param_1 = (int)ppuVar2;
  if (ppuVar2 == (undefined **)0x0) {
    *param_1 = (int)&PTR_vftable_104da758;
  }
  param_1[1] = (int)((undefined **)*param_1 + -6);
  if (((undefined **)*param_1 == &PTR_vftable_104da758) &&
     ((DAT_10580c6c != (int *)0x0 || (s___AVCEmptyConVar___104da810[0x13] != '\0')))) {
    if (param_3 == '\0') {
      Warning("ConVarRef %s doesn\'t point to an existing ConVar\n",param_2);
    }
    s___AVCEmptyConVar___104da810[0x13] = '\0';
  }
  return;
}



undefined4 __thiscall FUN_102c6a70(undefined4 param_1,undefined4 param_2)

{
  FUN_102c69f0(param_2,0);
  return param_1;
}



undefined4 __thiscall FUN_102c6a90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102c69f0(param_2,param_3);
  return param_1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

int __thiscall FUN_102c6ab0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int aiStack_1010 [4];
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x102c6aba;
  if ((*(byte *)(param_1 + 0x20) & 4) == 0) {
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
      iVar1 = (**(code **)(param_1 + 0x1c))(param_2,local_1000);
      if (0 < iVar1) {
        puVar2 = local_1000;
        iVar3 = iVar1;
        do {
          FUN_102ca330(puVar2);
          FUN_100f5990(*(undefined4 *)(param_3 + 0xc),aiStack_1010);
          if (-1 < aiStack_1010[2]) {
            if (aiStack_1010[0] != 0) {
              (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_1010[0]);
              aiStack_1010[0] = 0;
            }
            aiStack_1010[1] = 0;
          }
          puVar2 = puVar2 + 0x40;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      return iVar1;
    }
  }
  else if (*(int *)(param_1 + 0x1c) != 0) {
    iVar1 = (**(code **)**(undefined4 **)(param_1 + 0x1c))(param_2,param_3);
    return iVar1;
  }
  return 0;
}



void __thiscall FUN_102c6b90(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  Warning("KeyValues Error: %s in file %s\n",param_2,*(undefined4 *)(param_1 + 0x100));
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x108)) {
    do {
      if (*(int *)(param_1 + iVar3 * 4) != -1) {
        if (iVar3 < *(int *)(param_1 + 0x104)) {
          piVar1 = (int *)KeyValuesSystem();
          uVar2 = (**(code **)(*piVar1 + 0x10))(*(undefined4 *)(param_1 + iVar3 * 4));
          pcVar4 = "%s, ";
        }
        else {
          piVar1 = (int *)KeyValuesSystem();
          uVar2 = (**(code **)(*piVar1 + 0x10))(*(undefined4 *)(param_1 + iVar3 * 4));
          pcVar4 = "(*%s*), ";
        }
        Warning(pcVar4,uVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x108));
  }
  Warning(&DAT_10372814);
  return;
}



void __fastcall FUN_102c6c20(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x14);
    *(undefined4 *)(iVar2 + 0x14) = 0;
    FUN_102c6c20();
    piVar3 = (int *)KeyValuesSystem();
    (**(code **)(*piVar3 + 8))(iVar2);
    iVar2 = iVar1;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  while ((iVar2 != 0 && (iVar2 != param_1))) {
    iVar1 = *(int *)(iVar2 + 0x14);
    *(undefined4 *)(iVar2 + 0x14) = 0;
    FUN_102c6c20();
    piVar3 = (int *)KeyValuesSystem();
    (**(code **)(*piVar3 + 8))(iVar2);
    iVar2 = iVar1;
  }
  FUN_100012f0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_100012f0(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



void __fastcall FUN_102c6cb0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)KeyValuesSystem();
  (**(code **)(*piVar1 + 0x10))(*param_1);
  return;
}



undefined1 * __thiscall
FUN_102c6cd0(int param_1,int param_2,undefined1 *param_3,undefined1 *param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  *param_3 = 0;
  *param_4 = 0;
  if (*(char *)(param_2 + 0x14) == '\0') {
    FUN_102cc2f0();
    cVar3 = *(char *)(param_2 + 0x14);
    while (cVar3 == '\0') {
      cVar3 = FUN_102ccb30();
      if (cVar3 == '\0') {
        pcVar4 = (char *)FUN_102cbf20(1,0);
        if (pcVar4 == (char *)0x0) {
          return (undefined1 *)0x0;
        }
        cVar3 = *pcVar4;
        if (cVar3 == '\"') {
          *param_3 = 1;
          if (*(char *)(param_1 + 0x11) == '\0') {
            uVar5 = FUN_102cbc90();
          }
          else {
            uVar5 = FUN_102cbc80();
          }
          FUN_102cccf0(uVar5,&DAT_10580060,0x400);
          return &DAT_10580060;
        }
        if ((cVar3 == '{') || (cVar3 == '}')) {
          DAT_10580061 = 0;
          DAT_10580060 = cVar3;
          FUN_102cbf60(1,1);
          return &DAT_10580060;
        }
        iVar7 = 0;
        bVar1 = false;
        bVar2 = false;
        pcVar4 = (char *)FUN_102cbf20(1,0);
        goto joined_r0x102c6d8d;
      }
      FUN_102cc2f0();
      cVar3 = *(char *)(param_2 + 0x14);
    }
  }
  return (undefined1 *)0x0;
joined_r0x102c6d8d:
  if ((((pcVar4 == (char *)0x0) || (cVar3 = *pcVar4, cVar3 == '\0')) || (cVar3 == '\"')) ||
     ((cVar3 == '{' || (cVar3 == '}')))) {
LAB_102c6e1e:
    (&DAT_10580060)[iVar7] = 0;
    return &DAT_10580060;
  }
  if (cVar3 == '[') {
    bVar2 = true;
  }
  if ((cVar3 == ']') && (bVar2)) {
    *param_4 = 1;
  }
  iVar6 = _isspace((int)*pcVar4);
  if (iVar6 != 0) goto LAB_102c6e1e;
  if (iVar7 < 0x3ff) {
    (&DAT_10580060)[iVar7] = *pcVar4;
    iVar7 = iVar7 + 1;
  }
  else if (!bVar1) {
    bVar1 = true;
    FUN_102c6b90(" ReadToken overflow");
  }
  FUN_102cbf60(1,1);
  pcVar4 = (char *)FUN_102cbf20(1,0);
  goto joined_r0x102c6d8d;
}



void __thiscall FUN_102c6e60(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x11) = param_2;
  return;
}



void FUN_102c6e70(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_4,param_5,param_2);
  }
  if (param_3 != 0) {
    FUN_102cc710(param_4,param_5);
  }
  return;
}



int * __thiscall FUN_102c6eb0(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar1 == param_2) break;
    piVar1 = (int *)piVar1[5];
  }
  return piVar1;
}



void __thiscall FUN_102c6ed0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar2 == param_2) {
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)(param_2 + 0x14) = 0;
      return;
    }
    if (*(int *)(iVar2 + 0x14) != 0) {
      while (iVar1 = *(int *)(iVar2 + 0x14), iVar1 != param_2) {
        iVar2 = iVar1;
        if (*(int *)(iVar1 + 0x14) == 0) {
          *(undefined4 *)(param_2 + 0x14) = 0;
          return;
        }
      }
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    }
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  return;
}



void __fastcall FUN_102c6f20(int param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x18); (iVar1 != 0 && (*(char *)(iVar1 + 0x10) != '\0'));
      iVar1 = *(int *)(iVar1 + 0x14)) {
  }
  return;
}



void __fastcall FUN_102c6f40(int param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x14); (iVar1 != 0 && (*(char *)(iVar1 + 0x10) != '\0'));
      iVar1 = *(int *)(iVar1 + 0x14)) {
  }
  return;
}



void __fastcall FUN_102c6f60(int param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x18); (iVar1 != 0 && (*(char *)(iVar1 + 0x10) == '\0'));
      iVar1 = *(int *)(iVar1 + 0x14)) {
  }
  return;
}



void __fastcall FUN_102c6f80(int param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x14); (iVar1 != 0 && (*(char *)(iVar1 + 0x10) == '\0'));
      iVar1 = *(int *)(iVar1 + 0x14)) {
  }
  return;
}



void __thiscall FUN_102c6fa0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    iVar3 = FUN_102c8050();
    if (iVar2 == 0) {
      *(int *)(param_2 + 0x18) = iVar3;
    }
    else {
      *(int *)(iVar2 + 0x14) = iVar3;
    }
    *(undefined4 *)(iVar3 + 0x14) = 0;
    iVar2 = iVar3;
  }
  return;
}



bool FUN_102c6fe0(char *param_1)

{
  int iVar1;
  
  iVar1 = __stricmp("[$WIN32]",param_1);
  return iVar1 == 0;
}



void FUN_102c7000(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)KeyValuesSystem();
  (**(code **)(*piVar1 + 4))(param_1);
  return;
}



undefined4 * __thiscall FUN_102c7020(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  *param_1 = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  piVar1 = (int *)KeyValuesSystem();
  uVar2 = (**(code **)(*piVar1 + 0xc))(param_2,1);
  *param_1 = uVar2;
  return param_1;
}



undefined1 __thiscall FUN_102c7070(int param_1,int *param_2,undefined *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char unaff_SI;
  undefined1 unaff_DI;
  int iStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_c [8];
  int iStack_4;
  
  iVar3 = (**(code **)(*param_2 + 8))();
  if (iVar3 == 0) {
    return 0;
  }
  PTR_s_unknown_104da828 = param_3;
  uStack_58 = 0x102c70b8;
  iStack_54 = iVar3;
  iStack_4 = (**(code **)(*param_2 + 0x1c))();
  uStack_58 = 0;
  uStack_5c = 0;
  piVar1 = param_2 + -1;
  puStack_60 = auStack_c;
  uVar4 = iStack_4 + 1;
  uStack_68 = 0x102c70d9;
  iStack_64 = iVar3;
  cVar2 = (**(code **)(*piVar1 + 0x148))();
  if (cVar2 != '\0') {
    uVar4 = iStack_1c + -1 + uVar4 & ~(iStack_1c - 1U);
  }
  uStack_68 = 0;
  iStack_70 = iVar3;
  uStack_6c = uVar4;
  pcVar5 = (char *)(**(code **)(*piVar1 + 0x14c))();
  iVar6 = (**(code **)(*piVar1 + 0x110))(pcVar5,uStack_28,uStack_20,iVar3);
  (**(code **)(*param_2 + 0xc))(iVar3);
  if ((unaff_SI != '\0') && (pcVar5[param_1] = '\0', pcVar5 != (char *)0x0)) {
    pcVar7 = pcVar5;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    FUN_102cc8d0(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1),9);
    FUN_102c8ff0(iVar6 != 0,&iStack_70,param_2,0);
    FUN_1000c030();
  }
  (**(code **)(*piVar1 + 0x150))(pcVar5);
  return unaff_DI;
}



void FUN_102c71c0(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  if (0 < param_4) {
    do {
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))(&DAT_1046410c,1,param_2);
      }
      if (param_3 != 0) {
        FUN_102cc710(&DAT_1046410c,1);
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_102c7220(int param_1,int *param_2,undefined4 param_3,int param_4,char *param_5)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined1 *puVar8;
  int aiStack_20 [4];
  
  pcVar4 = param_5;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar5 = (int)pcVar4 - (int)(param_5 + 1);
  aiStack_20[3] = 0x102c7246;
  iVar3 = -(iVar5 * 2 + 2);
  puVar8 = (undefined1 *)((int)aiStack_20 + iVar3 + 0x10);
  pcVar4 = (char *)((int)aiStack_20 + iVar3 + 0x10);
  iVar7 = 0;
  if (-1 < iVar5) {
    do {
      if ((param_5[iVar7] == '\"') ||
         ((*(char *)(param_1 + 0x11) != '\0' && (param_5[iVar7] == '\\')))) {
        *pcVar4 = '\\';
        pcVar4 = pcVar4 + 1;
      }
      *pcVar4 = param_5[iVar7];
      iVar7 = iVar7 + 1;
      pcVar4 = pcVar4 + 1;
    } while (iVar7 <= iVar5);
  }
  pcVar6 = (char *)((int)aiStack_20 + iVar3 + 0x10);
  pcVar4 = pcVar6;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar5 = (int)pcVar4 - ((int)aiStack_20 + iVar3 + 0x11);
  if (param_2 != (int *)0x0) {
    pcVar2 = *(code **)(*param_2 + 4);
    *(undefined4 *)((int)aiStack_20 + iVar3 + 0xc) = param_3;
    *(int *)((int)aiStack_20 + iVar3 + 8) = iVar5;
    *(char **)((int)aiStack_20 + iVar3 + 4) = pcVar6;
    puVar8 = (undefined1 *)((int)aiStack_20 + iVar3);
    *(undefined4 *)((int)aiStack_20 + iVar3) = 0x102c72a4;
    (*pcVar2)();
  }
  if (param_4 != 0) {
    *(int *)(puVar8 + -4) = iVar5;
    *(char **)(puVar8 + -8) = pcVar6;
    *(undefined4 *)(puVar8 + -0xc) = 0x102c72b5;
    FUN_102cc710();
  }
  return;
}



void __thiscall
FUN_102c72c0(undefined4 *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char acStack_2e [46];
  
  piVar3 = param_2;
  FUN_102c71c0(param_2,param_3,param_4,param_5);
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(&DAT_103d94c8,1,param_3);
  }
  if (param_4 != 0) {
    FUN_102cc710();
  }
  piVar4 = (int *)KeyValuesSystem();
  uVar5 = (**(code **)(*piVar4 + 0x10))(*param_1);
  FUN_102c7220(param_2,param_3,param_4,uVar5);
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(&DAT_1046381c,2);
  }
  if (param_4 != 0) {
    FUN_102cc710(&DAT_1046381c,2);
  }
  FUN_102c71c0(param_2,param_3,param_4,param_4);
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(&DAT_103bd4e4,2);
  }
  if (param_4 != 0) {
    FUN_102cc710(&DAT_103bd4e4,2);
  }
  iVar2 = param_1[6];
  do {
    if (iVar2 == 0) {
      FUN_102c71c0(piVar3,param_3,param_4,param_4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(&DAT_103bd4e0,2,param_3);
      }
      if (param_4 != 0) {
        FUN_102cc710(&DAT_103bd4e0,2);
      }
      return;
    }
    if (*(int *)(iVar2 + 0x18) != 0) {
      FUN_102c72c0(piVar3,param_3,param_4,param_4 + 1);
      goto switchD_102c73c2_caseD_4;
    }
    switch(*(undefined1 *)(iVar2 + 0x10)) {
    case 1:
      if ((*(char **)(iVar2 + 4) != (char *)0x0) && (**(char **)(iVar2 + 4) != '\0')) {
        FUN_102c71c0(piVar3,param_3,param_4,param_4 + 1);
        FUN_102c6e70(piVar3,param_3,param_4,&DAT_103d94c8,1);
        uVar5 = FUN_102c6cb0();
        FUN_102c7220(piVar3,param_3,param_4,uVar5);
        FUN_102c6e70(piVar3,param_3,param_4,&DAT_10464160,4);
        FUN_102c7220(piVar3,param_3,param_4,*(undefined4 *)(iVar2 + 4));
        FUN_102c6e70(piVar3,param_3,param_4,&DAT_1046381c,2);
      }
      break;
    case 2:
      FUN_102c71c0(piVar3,param_3,param_4,param_4 + 1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(&DAT_103d94c8,1);
      }
      if (param_4 != 0) {
        FUN_102cc710(&DAT_103d94c8,1);
      }
      piVar4 = (int *)KeyValuesSystem();
      pcVar8 = (char *)(**(code **)(*piVar4 + 0x10))();
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      piVar4 = (int *)KeyValuesSystem();
      uVar5 = (**(code **)(*piVar4 + 0x10))(*param_2);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(uVar5,param_2);
      }
      if (param_4 != 0) {
        FUN_102cc710(uVar5,param_2);
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(&DAT_10464160,4);
      }
      if (param_4 != 0) {
        FUN_102cc710(&DAT_10464160,4);
      }
      FUN_102c5470(acStack_2e + -6,0x20);
      pcVar8 = acStack_2e + -6;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      param_2 = (int *)(pcVar8 + -(int)(acStack_2e + -5));
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(acStack_2e + -6);
      }
      if (param_4 != 0) {
        FUN_102cc710(acStack_2e + -6,param_2);
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(&DAT_1046381c);
      }
      goto LAB_102c7649;
    case 3:
      FUN_102c71c0(piVar3,param_3,param_4,param_4 + 1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(&DAT_103d94c8,1,param_3);
      }
      if (param_4 != 0) {
        FUN_102cc710(&DAT_103d94c8,1);
      }
      piVar4 = (int *)KeyValuesSystem();
      pcVar8 = (char *)(**(code **)(*piVar4 + 0x10))();
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      piVar4 = (int *)KeyValuesSystem();
      uVar5 = (**(code **)(*piVar4 + 0x10))(*param_2);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(uVar5,param_2,param_3);
      }
      if (param_4 != 0) {
        FUN_102cc710(uVar5,param_2);
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(&DAT_10464160,4,param_3);
      }
      if (param_4 != 0) {
        FUN_102cc710(&DAT_10464160,4);
      }
      FUN_102c5470(acStack_2e + -6,0x30,&DAT_1038242c);
      pcVar8 = acStack_2e + -6;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      param_2 = (int *)(pcVar8 + -(int)(acStack_2e + -5));
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(acStack_2e + -6);
      }
      goto joined_r0x102c7785;
    case 5:
      if ((*(LPCWSTR *)(iVar2 + 8) != (LPCWSTR)0x0) &&
         (iVar6 = WideCharToMultiByte(0xfde9,0,*(LPCWSTR *)(iVar2 + 8),-1,&DAT_10580468,0x400,
                                      (LPCSTR)0x0,(LPBOOL)0x0), iVar6 != 0)) {
        FUN_102c71c0(piVar3,param_3,param_4,param_4 + 1);
        FUN_102c6e70(piVar3,param_3,param_4,&DAT_103d94c8,1);
        pcVar7 = (char *)FUN_102c6cb0();
        pcVar8 = pcVar7 + 1;
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        iVar6 = (int)pcVar7 - (int)pcVar8;
        uVar5 = FUN_102c6cb0();
        FUN_102c6e70(piVar3,param_3,param_4,uVar5,iVar6);
        FUN_102c6e70(piVar3,param_3,param_4,&DAT_10464160,4);
        FUN_102c7220(piVar3,param_3,param_4,&DAT_10580468);
        FUN_102c6e70(piVar3,param_3,param_4,&DAT_1046381c,2);
      }
      break;
    case 6:
      DevMsg();
      break;
    case 7:
      FUN_102c71c0(piVar3,param_3,param_4,param_4 + 1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(&DAT_103d94c8,1);
      }
      if (param_4 != 0) {
        FUN_102cc710(&DAT_103d94c8,1);
      }
      piVar4 = (int *)KeyValuesSystem();
      pcVar8 = (char *)(**(code **)(*piVar4 + 0x10))();
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      piVar4 = (int *)KeyValuesSystem();
      uVar5 = (**(code **)(*piVar4 + 0x10))(*param_2);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(uVar5,param_2);
      }
      if (param_4 != 0) {
        FUN_102cc710(uVar5,param_2);
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(&DAT_10464160,4);
      }
      if (param_4 != 0) {
        FUN_102cc710(&DAT_10464160,4);
      }
      FUN_102c5470(acStack_2e + -6,0x20,"0x%016I64X");
      pcVar8 = acStack_2e + -6;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      param_2 = (int *)(pcVar8 + -(int)(acStack_2e + -5));
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(acStack_2e + -6);
      }
joined_r0x102c7785:
      if (param_4 != 0) {
        FUN_102cc710(acStack_2e + -6,param_2);
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(&DAT_1046381c);
      }
LAB_102c7649:
      if (param_4 != 0) {
        FUN_102cc710(&DAT_1046381c,2);
      }
    }
switchD_102c73c2_caseD_4:
    iVar2 = *(int *)(iVar2 + 0x14);
  } while( true );
}



int * __thiscall FUN_102c7970(int *param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int unaff_ESI;
  char *pcVar5;
  int unaff_EDI;
  undefined4 unaff_retaddr;
  char local_100 [256];
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    pcVar1 = _strchr(param_2,0x2f);
    pcVar5 = param_2;
    if (pcVar1 != (char *)0x0) {
      _memcpy(local_100,param_2,(int)pcVar1 - (int)param_2);
      local_100[(int)pcVar1 - (int)param_2] = '\0';
      pcVar5 = local_100;
    }
    piVar2 = (int *)KeyValuesSystem();
    iVar3 = (**(code **)(*piVar2 + 0xc))(pcVar5,param_3);
    if (iVar3 == -1) {
      return (int *)0x0;
    }
    piVar4 = *(int **)(unaff_ESI + 0x18);
    piVar2 = (int *)0x0;
    while (param_1 = piVar4, param_1 != (int *)0x0) {
      if (*param_1 == iVar3) goto LAB_102c7a6a;
      piVar2 = param_1;
      piVar4 = (int *)param_1[5];
    }
    if (*(int *)(unaff_ESI + 0x1c) != 0) {
      param_1 = (int *)FUN_102c7970(param_2,0);
    }
    if (param_1 == (int *)0x0) {
      if ((char)unaff_retaddr == '\0') {
        return (int *)0x0;
      }
      piVar4 = (int *)KeyValuesSystem();
      iVar3 = (**(code **)(*piVar4 + 4))(0x20);
      if (iVar3 == 0) {
        param_1 = (int *)0x0;
      }
      else {
        param_1 = (int *)FUN_102c7020(pcVar5);
      }
      if (piVar2 == (int *)0x0) {
        *(int **)(unaff_ESI + 0x18) = param_1;
      }
      else {
        piVar2[5] = (int)param_1;
      }
      param_1[5] = 0;
      *(undefined1 *)(unaff_ESI + 0x10) = 0;
    }
LAB_102c7a6a:
    if (unaff_EDI != 0) {
      param_1 = (int *)FUN_102c7970(unaff_EDI + 1,unaff_retaddr);
    }
  }
  return param_1;
}



void __thiscall FUN_102c7ab0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x18) = param_2;
    return;
  }
  iVar2 = *(int *)(iVar1 + 0x14);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar1 + 0x14);
    iVar2 = *(int *)(iVar1 + 0x14);
  }
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return;
}



long FUN_102c7ae0(undefined4 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_102c7970(param_1,0);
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
    lVar2 = FUN_10323720();
    return lVar2;
  case 5:
    lVar2 = thunk_FUN_10327e82(*(undefined4 *)(iVar1 + 8));
    return lVar2;
  case 7:
    return 0;
  }
}



longlong FUN_102c7b60(undefined4 param_1,longlong param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_102c7970(param_1,0);
  if (iVar1 == 0) {
    return param_2;
  }
  switch(*(undefined1 *)(iVar1 + 0x10)) {
  case 1:
    lVar2 = _atol(*(char **)(iVar1 + 4));
    return (longlong)lVar2;
  default:
    return (longlong)*(int *)(iVar1 + 0xc);
  case 3:
    iVar1 = FUN_10323720();
    return (longlong)iVar1;
  case 5:
    iVar1 = thunk_FUN_10327e82(*(undefined4 *)(iVar1 + 8));
    return (longlong)iVar1;
  case 7:
    return **(longlong **)(iVar1 + 4);
  }
}



undefined4 FUN_102c7bf0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102c7970(param_1,0);
  if (iVar1 == 0) {
    return param_2;
  }
  if (*(char *)(iVar1 + 0x10) == '\x04') {
    return *(undefined4 *)(iVar1 + 0xc);
  }
  return 0;
}



float10 FUN_102c7c20(undefined4 param_1,float param_2)

{
  int iVar1;
  double dVar2;
  
  iVar1 = FUN_102c7970(param_1,0);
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



undefined4 * FUN_102c7cf0(undefined4 *param_1,float param_2,undefined4 *param_3)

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
  iVar5 = FUN_102c7970(param_2,0);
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



void FUN_102c7e70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102c7970(param_1,1);
  if (iVar1 != 0) {
    *(char *)(iVar1 + 0xc) = (char)param_2;
    *(undefined1 *)(iVar1 + 0x10) = 6;
    *(char *)(iVar1 + 0xd) = (char)((uint)param_2 >> 8);
    *(undefined1 *)(iVar1 + 0xe) = param_2._2_1_;
    *(undefined1 *)(iVar1 + 0xf) = param_2._3_1_;
  }
  return;
}



void FUN_102c7ea0(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  void *_Dst;
  
  iVar2 = FUN_102c7970(param_1,1);
  if (iVar2 != 0) {
    FUN_100012f0(*(undefined4 *)(iVar2 + 4));
    FUN_100012f0(*(undefined4 *)(iVar2 + 8));
    *(undefined4 *)(iVar2 + 8) = 0;
    if (param_2 == (char *)0x0) {
      param_2 = "";
    }
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    _Dst = (void *)FUN_10001310(pcVar3 + (1 - (int)(param_2 + 1)));
    *(void **)(iVar2 + 4) = _Dst;
    _memcpy(_Dst,param_2,(size_t)(pcVar3 + (1 - (int)(param_2 + 1))));
    *(undefined1 *)(iVar2 + 0x10) = 1;
  }
  return;
}



void FUN_102c7f10(undefined4 param_1,short *param_2)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  void *_Dst;
  
  iVar3 = FUN_102c7970(param_1,1);
  if (iVar3 != 0) {
    FUN_100012f0(*(undefined4 *)(iVar3 + 8));
    FUN_100012f0(*(undefined4 *)(iVar3 + 4));
    *(undefined4 *)(iVar3 + 4) = 0;
    if (param_2 == (short *)0x0) {
      param_2 = &DAT_103823f8;
    }
    psVar4 = param_2;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar5 = (int)psVar4 - (int)(param_2 + 1) >> 1;
    lVar2 = (ulonglong)(iVar5 + 1) * 2;
    _Dst = (void *)FUN_10001310(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
    *(void **)(iVar3 + 8) = _Dst;
    _memcpy(_Dst,param_2,iVar5 * 2 + 2);
    *(undefined1 *)(iVar3 + 0x10) = 5;
  }
  return;
}



void FUN_102c7fa0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102c7970(param_1,1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    *(undefined1 *)(iVar1 + 0x10) = 2;
  }
  return;
}



void FUN_102c7fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_102c7970(param_1,1);
  if (iVar1 != 0) {
    FUN_100012f0(*(undefined4 *)(iVar1 + 4));
    FUN_100012f0(*(undefined4 *)(iVar1 + 8));
    *(undefined4 *)(iVar1 + 8) = 0;
    puVar2 = (undefined4 *)FUN_10001310(8);
    *(undefined4 **)(iVar1 + 4) = puVar2;
    *puVar2 = param_2;
    puVar2[1] = param_3;
    *(undefined1 *)(iVar1 + 0x10) = 7;
  }
  return;
}



void FUN_102c8010(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102c7970(param_1,1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x10) = 3;
    *(undefined4 *)(iVar1 + 0xc) = param_2;
  }
  return;
}



void FUN_102c8030(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102c7970(param_1,1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    *(undefined1 *)(iVar1 + 0x10) = 4;
  }
  return;
}



undefined4 * __fastcall FUN_102c8050(undefined4 *param_1)

{
  char *pcVar1;
  short *psVar2;
  char cVar3;
  short sVar4;
  undefined4 *puVar5;
  longlong lVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char *pcVar10;
  short *psVar11;
  int iVar12;
  void *pvVar13;
  undefined4 *puVar14;
  
  piVar7 = (int *)KeyValuesSystem();
  puVar8 = (undefined4 *)(**(code **)(*piVar7 + 4))(0x20);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    piVar7 = (int *)KeyValuesSystem();
    uVar9 = (**(code **)(*piVar7 + 0x10))(*param_1);
    *puVar8 = 0xffffffff;
    *(undefined1 *)(puVar8 + 4) = 0;
    puVar8[6] = 0;
    puVar8[5] = 0;
    puVar8[7] = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar8[3] = 0;
    *(undefined1 *)((int)puVar8 + 0x11) = 0;
    *(undefined2 *)((int)puVar8 + 0x12) = 0;
    piVar7 = (int *)KeyValuesSystem();
    uVar9 = (**(code **)(*piVar7 + 0xc))(uVar9,1);
    *puVar8 = uVar9;
  }
  *(undefined1 *)(puVar8 + 4) = *(undefined1 *)(param_1 + 4);
  switch(*(undefined1 *)(param_1 + 4)) {
  case 1:
    pcVar10 = (char *)param_1[1];
    if (pcVar10 != (char *)0x0) {
      pcVar1 = pcVar10 + 1;
      do {
        cVar3 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar3 != '\0');
      pvVar13 = (void *)FUN_10001310(pcVar10 + (1 - (int)pcVar1));
      puVar8[1] = pvVar13;
      _memcpy(pvVar13,(void *)param_1[1],(size_t)(pcVar10 + (1 - (int)pcVar1)));
      FUN_102c6fa0(puVar8);
      return puVar8;
    }
    break;
  case 2:
    puVar8[3] = param_1[3];
    FUN_102c6fa0(puVar8);
    return puVar8;
  case 3:
    puVar8[3] = param_1[3];
    FUN_102c6fa0(puVar8);
    return puVar8;
  case 4:
    puVar8[3] = param_1[3];
    FUN_102c6fa0(puVar8);
    return puVar8;
  case 5:
    psVar11 = (short *)param_1[2];
    if (psVar11 != (short *)0x0) {
      psVar2 = psVar11 + 1;
      do {
        sVar4 = *psVar11;
        psVar11 = psVar11 + 1;
      } while (sVar4 != 0);
      iVar12 = (int)psVar11 - (int)psVar2 >> 1;
      lVar6 = (ulonglong)(iVar12 + 1) * 2;
      pvVar13 = (void *)FUN_10001310(-(uint)((int)((ulonglong)lVar6 >> 0x20) != 0) | (uint)lVar6);
      puVar8[2] = pvVar13;
      _memcpy(pvVar13,(void *)param_1[2],iVar12 * 2 + 2);
      FUN_102c6fa0(puVar8);
      return puVar8;
    }
    break;
  case 6:
    *(undefined1 *)(puVar8 + 3) = *(undefined1 *)(param_1 + 3);
    *(undefined1 *)((int)puVar8 + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
    *(undefined1 *)((int)puVar8 + 0xe) = *(undefined1 *)((int)param_1 + 0xe);
    *(undefined1 *)((int)puVar8 + 0xf) = *(undefined1 *)((int)param_1 + 0xf);
    FUN_102c6fa0(puVar8);
    return puVar8;
  case 7:
    puVar14 = (undefined4 *)FUN_10001310(8);
    puVar8[1] = puVar14;
    puVar5 = (undefined4 *)param_1[1];
    *puVar14 = *puVar5;
    puVar14[1] = puVar5[1];
  }
  FUN_102c6fa0(puVar8);
  return puVar8;
}



undefined4 FUN_102c8240(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_102c7970(param_1,0);
  if ((iVar1 == 0) || ((*(char *)(iVar1 + 0x10) == '\0' && (*(int *)(iVar1 + 0x18) == 0)))) {
    return 1;
  }
  return 0;
}



int FUN_102c8270(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_102c7970(param_1,0);
  if (iVar1 == 0) {
    return 0;
  }
  return (int)*(char *)(iVar1 + 0x10);
}



void __fastcall FUN_102c8290(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_102c6c20();
    piVar1 = (int *)KeyValuesSystem();
    (**(code **)(*piVar1 + 8))(param_1);
  }
  return;
}



void __thiscall FUN_102c82b0(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  bool bVar10;
  
  puVar2 = *(undefined4 **)(param_2 + 0x18);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    for (puVar3 = *(undefined4 **)(param_1 + 0x18); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[5]) {
      piVar5 = (int *)KeyValuesSystem();
      pbVar6 = (byte *)(**(code **)(*piVar5 + 0x10))(*puVar3);
      piVar5 = (int *)KeyValuesSystem();
      pbVar7 = (byte *)(**(code **)(*piVar5 + 0x10))(*puVar2);
      do {
        bVar1 = *pbVar7;
        bVar10 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_102c8317:
          iVar8 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_102c831c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar10 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_102c8317;
        pbVar7 = pbVar7 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar8 = 0;
LAB_102c831c:
      if (iVar8 == 0) {
        FUN_102c82b0(puVar2);
        goto LAB_102c835e;
      }
    }
    uVar9 = FUN_102c8050();
    iVar8 = *(int *)(param_1 + 0x18);
    if (iVar8 == 0) {
      *(undefined4 *)(param_1 + 0x18) = uVar9;
    }
    else {
      iVar4 = *(int *)(iVar8 + 0x14);
      while (iVar4 != 0) {
        iVar8 = *(int *)(iVar8 + 0x14);
        iVar4 = *(int *)(iVar8 + 0x14);
      }
      *(undefined4 *)(iVar8 + 0x14) = uVar9;
    }
LAB_102c835e:
    puVar2 = (undefined4 *)puVar2[5];
  } while( true );
}



undefined4 __thiscall FUN_102c8380(int param_1,char *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *_Str1;
  undefined4 *puVar4;
  undefined1 auStack_80 [128];
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x18);
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
  do {
    FUN_102c8380(param_2);
    piVar1 = (int *)KeyValuesSystem();
    uVar2 = (**(code **)(*piVar1 + 0x10))(*puVar4);
    iVar3 = FUN_102c4e90(uVar2,param_2);
    if (iVar3 != 0) {
      piVar1 = (int *)KeyValuesSystem();
      uVar2 = (**(code **)(*piVar1 + 0x10))(*puVar4,0x80);
      FUN_102c53f0(auStack_80,uVar2);
      _Str1 = (char *)FUN_102c4f60(auStack_80,param_2);
      if ((_Str1 != (char *)0x0) && (iVar3 = __stricmp(_Str1,param_2), iVar3 == 0)) {
        *_Str1 = '\0';
        iVar3 = FUN_102c7970(auStack_80,0);
        if (iVar3 != 0) {
          FUN_102c6ed0(iVar3);
          FUN_102c6c20();
          piVar1 = (int *)KeyValuesSystem();
          (**(code **)(*piVar1 + 8))(iVar3);
        }
        piVar1 = (int *)KeyValuesSystem();
        uVar2 = (**(code **)(*piVar1 + 0xc))(auStack_80,1);
        *puVar4 = uVar2;
      }
    }
    puVar4 = (undefined4 *)puVar4[5];
  } while (puVar4 != (undefined4 *)0x0);
  return 1;
}



undefined4 * __thiscall FUN_102c8490(undefined4 *param_1,undefined4 param_2)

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
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  piVar1 = (int *)KeyValuesSystem();
  uVar2 = (**(code **)(*piVar1 + 0xc))(param_2,1);
  *param_1 = uVar2;
  FUN_102c7ea0(unaff_retaddr,param_2);
  return param_1;
}



undefined4 * __thiscall FUN_102c84f0(undefined4 *param_1,undefined4 param_2)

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
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  piVar1 = (int *)KeyValuesSystem();
  uVar2 = (**(code **)(*piVar1 + 0xc))(param_2,1);
  *param_1 = uVar2;
  FUN_102c7f10(unaff_retaddr,param_2);
  return param_1;
}



undefined4 * __thiscall FUN_102c8550(undefined4 *param_1,undefined4 param_2)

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
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  piVar1 = (int *)KeyValuesSystem();
  uVar2 = (**(code **)(*piVar1 + 0xc))(param_2,1);
  *param_1 = uVar2;
  iVar3 = FUN_102c7970(unaff_retaddr,1);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0xc) = param_2;
    *(undefined1 *)(iVar3 + 0x10) = 2;
  }
  return param_1;
}



undefined4 * __thiscall
FUN_102c85c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  piVar1 = (int *)KeyValuesSystem();
  uVar2 = (**(code **)(*piVar1 + 0xc))(param_2,1);
  *param_1 = uVar2;
  FUN_102c7ea0(unaff_retaddr,param_2);
  FUN_102c7ea0(param_3,param_4);
  return param_1;
}



undefined4 * __thiscall
FUN_102c8630(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  piVar1 = (int *)KeyValuesSystem();
  uVar2 = (**(code **)(*piVar1 + 0xc))(param_2,1);
  *param_1 = uVar2;
  iVar3 = FUN_102c7970(unaff_retaddr,1);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0xc) = param_2;
    *(undefined1 *)(iVar3 + 0x10) = 2;
  }
  iVar3 = FUN_102c7970(param_3,1);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0xc) = param_4;
    *(undefined1 *)(iVar3 + 0x10) = 2;
  }
  return param_1;
}



undefined4 FUN_102c86c0(int *param_1,undefined4 param_2,undefined *param_3)

{
  int iVar1;
  undefined *unaff_EBX;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_2,&DAT_103bd3c8,param_3);
  if (iVar1 != 0) {
    FUN_102c72c0(param_1,iVar1,0,0);
    (**(code **)(*param_1 + 0xc))(iVar1);
    return 1;
  }
  if (param_3 == (undefined *)0x0) {
    param_3 = &DAT_1039d680;
  }
  if (unaff_EBX == (undefined *)0x0) {
    unaff_EBX = &DAT_1039d680;
  }
  DevMsg(1,"KeyValues::SaveToFile: couldn\'t open file \"%s\" in path \"%s\".\n",unaff_EBX,param_3);
  return 0;
}



void __fastcall FUN_102c8740(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 unaff_retaddr;
  
  piVar3 = (int *)KeyValuesSystem();
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 4))(0x20);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0xffffffff;
    *(undefined1 *)(puVar4 + 4) = 0;
    puVar4[6] = 0;
    puVar4[5] = 0;
    puVar4[7] = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *(undefined1 *)((int)puVar4 + 0x11) = 0;
    *(undefined2 *)((int)puVar4 + 0x12) = 0;
    piVar3 = (int *)KeyValuesSystem();
    uVar5 = (**(code **)(*piVar3 + 0xc))(unaff_retaddr,1);
    *puVar4 = uVar5;
  }
  *(bool *)((int)puVar4 + 0x11) = *(char *)(param_1 + 0x11) != '\0';
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == 0) {
    *(undefined4 **)(param_1 + 0x18) = puVar4;
    return;
  }
  iVar2 = *(int *)(iVar1 + 0x14);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar1 + 0x14);
    iVar2 = *(int *)(iVar1 + 0x14);
  }
  *(undefined4 **)(iVar1 + 0x14) = puVar4;
  return;
}



undefined4 FUN_102c87e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_240 [64];
  CHAR local_200 [512];
  
  iVar1 = FUN_102c7970(param_1,0);
  if (iVar1 != 0) {
    switch(*(undefined1 *)(iVar1 + 0x10)) {
    case 1:
switchD_102c8814_caseD_1:
      return *(undefined4 *)(iVar1 + 4);
    case 2:
    case 4:
      FUN_102c5470(local_240,0x40,&DAT_1038254c,*(undefined4 *)(iVar1 + 0xc));
      FUN_102c7ea0(param_1,local_240);
      return *(undefined4 *)(iVar1 + 4);
    case 3:
      FUN_102c5470(local_240,0x40,&DAT_1038242c,(double)*(float *)(iVar1 + 0xc));
      FUN_102c7ea0(param_1,local_240);
      return *(undefined4 *)(iVar1 + 4);
    case 5:
      iVar2 = WideCharToMultiByte(0xfde9,0,*(LPCWSTR *)(iVar1 + 8),-1,local_200,0x200,(LPCSTR)0x0,
                                  (LPBOOL)0x0);
      if (iVar2 != 0) {
        FUN_102c7ea0(param_1,local_200);
        goto switchD_102c8814_caseD_1;
      }
      break;
    case 7:
      FUN_102c5470(local_240,0x40,"%I64i",**(undefined4 **)(iVar1 + 4),
                   (*(undefined4 **)(iVar1 + 4))[1]);
      FUN_102c7ea0(param_1,local_240);
      return *(undefined4 *)(iVar1 + 4);
    }
  }
  return param_2;
}



undefined4 FUN_102c8940(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_80 [128];
  
  iVar1 = FUN_102c7970(param_1,0);
  if (iVar1 != 0) {
    switch(*(undefined1 *)(iVar1 + 0x10)) {
    case 1:
      iVar2 = MultiByteToWideChar(0xfde9,0,*(LPCSTR *)(iVar1 + 4),-1,(LPWSTR)&DAT_10580868,0x200);
      if (iVar2 != 0) {
        FUN_102c7f10(param_1,&DAT_10580868);
        goto switchD_102c8974_caseD_5;
      }
      break;
    case 2:
    case 4:
      FUN_100ea380(local_80,&DAT_103a4c68,*(undefined4 *)(iVar1 + 0xc));
      FUN_102c7f10(param_1,local_80);
      return *(undefined4 *)(iVar1 + 8);
    case 3:
      FUN_100ea380(local_80,&DAT_104641bc,(double)*(float *)(iVar1 + 0xc));
      FUN_102c7f10(param_1,local_80);
      return *(undefined4 *)(iVar1 + 8);
    case 5:
switchD_102c8974_caseD_5:
      return *(undefined4 *)(iVar1 + 8);
    case 7:
      FUN_100ea380(local_80,L"%I64i",**(undefined4 **)(iVar1 + 4),(*(undefined4 **)(iVar1 + 4))[1]);
      FUN_102c7f10(param_1,local_80);
      return *(undefined4 *)(iVar1 + 8);
    }
  }
  return param_2;
}



void __thiscall FUN_102c8a90(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = param_2[3];
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = iVar5 * 4;
      iVar3 = param_1;
      if (*(int *)(param_1 + 0x14) != 0) {
        piVar4 = (int *)(param_1 + 0x14);
        do {
          iVar3 = *piVar4;
          piVar4 = (int *)(iVar3 + 0x14);
        } while (*(int *)(iVar3 + 0x14) != 0);
      }
      iVar5 = iVar5 + 1;
      *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(*param_2 + iVar1);
    } while (iVar5 < iVar2);
  }
  return;
}



void __thiscall FUN_102c8ae0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  void *_Dst;
  longlong *plVar7;
  int *piVar8;
  float10 fVar9;
  longlong lVar10;
  char local_23;
  char local_22;
  char local_21;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  long local_14;
  undefined4 *local_10;
  int local_c;
  char *local_8;
  char *local_4;
  
  if (DAT_104da93c < 0x40) {
    *(undefined4 *)(&DAT_104da838 + DAT_104da93c * 4) = *param_1;
  }
  iVar3 = DAT_104da93c + 1;
  if (DAT_104da940 <= DAT_104da93c) {
    DAT_104da940 = DAT_104da93c;
  }
  if (iVar3 < 0x40) {
    DAT_104da93c = iVar3;
    *(undefined4 *)(&DAT_104da838 + iVar3 * 4) = 0xffffffff;
    iVar3 = DAT_104da93c;
  }
  DAT_104da93c = iVar3 + 1;
  if (DAT_104da940 <= iVar3) {
    DAT_104da940 = iVar3;
  }
  local_21 = '\x01';
  local_20 = param_1;
  local_1c = iVar3;
  pcVar4 = (char *)FUN_102c6cd0(param_3,&local_22,&local_23);
  if (pcVar4 == (char *)0x0) {
LAB_102c8e09:
    pcVar4 = "RecursiveLoadFromBuffer:  got EOF instead of keyname";
  }
  else {
    while (*pcVar4 != '\0') {
      if ((*pcVar4 == '}') && (local_22 == '\0')) goto LAB_102c8e34;
      puVar5 = (undefined4 *)FUN_102c8740(pcVar4);
      *(undefined4 *)(&DAT_104da838 + iVar3 * 4) = *puVar5;
      local_10 = puVar5;
      pcVar4 = (char *)FUN_102c6cd0(param_3,&local_22,&local_23);
      if (local_23 != '\0') {
        if (pcVar4 != (char *)0x0) {
          iVar3 = __stricmp("[$WIN32]",pcVar4);
          local_21 = iVar3 == 0;
          pcVar4 = (char *)FUN_102c6cd0(param_3,&local_22,&local_23);
          goto LAB_102c8bf6;
        }
LAB_102c8e17:
        pcVar4 = "RecursiveLoadFromBuffer:  got NULL key";
        goto LAB_102c8e2a;
      }
LAB_102c8bf6:
      if (pcVar4 == (char *)0x0) goto LAB_102c8e17;
      if ((*pcVar4 == '}') && (local_22 == '\0')) {
        pcVar4 = "RecursiveLoadFromBuffer:  got } in key";
        goto LAB_102c8e2a;
      }
      if ((*pcVar4 == '{') && (local_22 == '\0')) {
        *(undefined4 *)(&DAT_104da838 + local_1c * 4) = 0xffffffff;
        FUN_102c8ae0(param_2,param_3);
      }
      else {
        if (local_23 != '\0') {
          pcVar4 = "RecursiveLoadFromBuffer:  got conditional between key and value";
          goto LAB_102c8e2a;
        }
        if (puVar5[1] != 0) {
          FUN_100012f0(puVar5[1]);
          puVar5[1] = 0;
        }
        pcVar6 = pcVar4;
        do {
          cVar2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        iVar3 = (int)pcVar6 - (int)(pcVar4 + 1);
        local_c = iVar3;
        local_14 = _strtol(pcVar4,&local_4,10);
        fVar9 = (float10)FUN_1032804b(pcVar4,&local_8);
        if (*pcVar4 == '\0') {
LAB_102c8c9b:
          *(undefined1 *)(puVar5 + 4) = 1;
        }
        else if (((iVar3 == 0x12) && (*pcVar4 == '0')) && (pcVar4[1] == 'x')) {
          lVar10 = 0;
          iVar3 = 2;
          do {
            cVar2 = pcVar4[iVar3];
            if (cVar2 < 'a') {
              if ('@' < cVar2) {
                cVar2 = cVar2 + -7;
              }
            }
            else {
              cVar2 = cVar2 + -0x27;
            }
            local_18 = cVar2 + -0x30;
            local_14 = local_18 >> 0x1f;
            lVar10 = __allmul(lVar10,0x10,0);
            lVar10 = lVar10 + CONCAT44(local_14,local_18);
            iVar3 = iVar3 + 1;
          } while (iVar3 < 0x12);
          plVar7 = (longlong *)FUN_10001310(8);
          local_10[1] = plVar7;
          *plVar7 = lVar10;
          *(undefined1 *)(local_10 + 4) = 7;
          iVar3 = local_c;
          puVar5 = local_10;
        }
        else if ((local_4 < local_8) && (local_8 == pcVar4 + iVar3)) {
          puVar5[3] = (float)fVar9;
          *(undefined1 *)(puVar5 + 4) = 3;
        }
        else {
          if (local_4 != pcVar4 + iVar3) goto LAB_102c8c9b;
          puVar5[3] = local_14;
          *(undefined1 *)(puVar5 + 4) = 2;
        }
        if (*(char *)(puVar5 + 4) == '\x01') {
          _Dst = (void *)FUN_10001310(iVar3 + 1U);
          puVar5[1] = _Dst;
          _memcpy(_Dst,pcVar4,iVar3 + 1U);
        }
        uVar1 = *(undefined4 *)(param_3 + 0xc);
        pcVar4 = (char *)FUN_102c6cd0(param_3,&local_22,&local_23);
        if (local_23 == '\0') {
          FUN_102cbf60(0,uVar1);
        }
        else {
          iVar3 = __stricmp("[$WIN32]",pcVar4);
          local_21 = iVar3 == 0;
        }
      }
      if (local_21 == '\0') {
        FUN_102c6ed0(puVar5);
        FUN_102c6c20();
        piVar8 = (int *)KeyValuesSystem();
        (**(code **)(*piVar8 + 8))(puVar5);
      }
      local_21 = '\x01';
      pcVar4 = (char *)FUN_102c6cd0(param_3,&local_22,&local_23);
      if (pcVar4 == (char *)0x0) goto LAB_102c8e09;
      iVar3 = local_1c;
    }
    pcVar4 = "RecursiveLoadFromBuffer:  got empty keyname";
  }
LAB_102c8e2a:
  FUN_102c6b90(pcVar4);
LAB_102c8e34:
  DAT_104da93c = DAT_104da93c + -2;
  return;
}



void __fastcall FUN_102c8e50(int param_1)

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
  FUN_102c5470(local_c,0xc,&DAT_1038254c,iVar4);
  FUN_102c8740(local_c);
  return;
}



void __thiscall
FUN_102c8ec0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_204 [2];
  undefined1 uStack_202;
  char acStack_201 [513];
  
  if (param_4 != 0) {
    FUN_102c53f0(acStack_201 + 1,param_2,0x200);
    pcVar2 = acStack_201 + 1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    for (iVar3 = (int)pcVar2 - (int)(acStack_201 + 2);
        ((0 < iVar3 && (acStack_201[iVar3] != '\\')) && (acStack_201[iVar3] != '/'));
        iVar3 = iVar3 + -1) {
      acStack_201[iVar3] = '\0';
    }
    FUN_102c50c0(acStack_201 + 1,param_3,0x200,0xffffffff);
    piVar4 = (int *)KeyValuesSystem();
    iVar3 = (**(code **)(*piVar4 + 4))(0x20);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_102c7020(auStack_204);
    }
    *(bool *)(iVar3 + 0x11) = *(char *)(param_1 + 0x11) != '\0';
    cVar1 = FUN_102c7070(param_4,auStack_204,param_4);
    if (cVar1 != '\0') {
      FUN_100608e0(*(undefined4 *)(param_5 + 0xc),auStack_204 + -4);
      return;
    }
    DevMsg("KeyValues::ParseIncludedKeys: Couldn\'t load included keyvalue file %s\n",auStack_204);
    FUN_102c6c20();
    piVar4 = (int *)KeyValuesSystem();
    (**(code **)(*piVar4 + 8))(iVar3);
  }
  return;
}



undefined4 __thiscall
FUN_102c8ff0(undefined4 *param_1,undefined *param_2,int param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  char local_37;
  char local_36;
  char local_35;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_30 = (undefined4 *)0x0;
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
  PTR_DAT_104da938 = param_2;
  DAT_104da940 = 0;
  local_34 = param_1;
  local_2c = param_1;
  do {
    local_35 = '\x01';
    pcVar4 = (char *)FUN_102c6cd0(param_3,&local_36,&local_37);
    if (((*(char *)(param_3 + 0x14) != '\0') || (pcVar4 == (char *)0x0)) || (*pcVar4 == '\0'))
    break;
    iVar5 = __stricmp(pcVar4,"#include");
    if (iVar5 == 0) {
      pcVar4 = (char *)FUN_102c6cd0(param_3,&local_36,&local_37);
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
        FUN_102c6b90("#include is NULL ");
      }
      else {
        FUN_102c8ec0(param_2,pcVar4,param_4,param_5,&local_28);
      }
    }
    else {
      iVar5 = __stricmp(pcVar4,"#base");
      if (iVar5 == 0) {
        pcVar4 = (char *)FUN_102c6cd0(param_3,&local_36,&local_37);
        if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
          FUN_102c6b90("#base is NULL ");
        }
        else {
          FUN_102c8ec0(param_2,pcVar4,param_4,param_5,&local_14);
        }
      }
      else {
        piVar8 = (int *)KeyValuesSystem();
        if (local_34 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)(**(code **)(*piVar8 + 4))(0x20);
          if (puVar6 == (undefined4 *)0x0) {
            local_34 = (undefined4 *)0x0;
          }
          else {
            *puVar6 = 0xffffffff;
            *(undefined1 *)(puVar6 + 4) = 0;
            puVar6[6] = 0;
            puVar6[5] = 0;
            puVar6[7] = 0;
            puVar6[1] = 0;
            puVar6[2] = 0;
            puVar6[3] = 0;
            *(undefined1 *)((int)puVar6 + 0x11) = 0;
            *(undefined2 *)((int)puVar6 + 0x12) = 0;
            piVar8 = (int *)KeyValuesSystem();
            uVar7 = (**(code **)(*piVar8 + 0xc))(pcVar4,1);
            *puVar6 = uVar7;
            local_34 = puVar6;
          }
          *(bool *)((int)local_34 + 0x11) = *(char *)((int)param_1 + 0x11) != '\0';
          if (local_30 != (undefined4 *)0x0) {
            local_30[5] = local_34;
          }
        }
        else {
          uVar7 = (**(code **)(*piVar8 + 0xc))(pcVar4,1);
          *local_34 = uVar7;
        }
        puVar6 = local_34;
        pcVar4 = (char *)FUN_102c6cd0(param_3,&local_36,&local_37);
        if (local_37 != '\0') {
          iVar5 = __stricmp("[$WIN32]",pcVar4);
          local_35 = iVar5 == 0;
          pcVar4 = (char *)FUN_102c6cd0(param_3,&local_36,&local_37);
        }
        if (((pcVar4 == (char *)0x0) || (*pcVar4 != '{')) || (local_36 != '\0')) {
          FUN_102c6b90("LoadFromBuffer: missing {");
        }
        else {
          FUN_102c8ae0(param_2,param_3);
        }
        if (local_35 == '\0') {
          if (local_30 != (undefined4 *)0x0) {
            local_30[5] = 0;
          }
          iVar5 = puVar6[6];
          if (iVar5 != 0) {
            FUN_102c6c20();
            piVar8 = (int *)KeyValuesSystem();
            (**(code **)(*piVar8 + 8))(iVar5);
          }
          local_34[6] = 0;
          *(undefined1 *)(local_34 + 4) = 0;
        }
        else {
          local_34 = (undefined4 *)0x0;
          local_30 = puVar6;
        }
      }
    }
  } while (*(char *)(param_3 + 0x14) == '\0');
  FUN_102c8a90(&local_28);
  iVar2 = local_14;
  iVar3 = local_8;
  iVar5 = local_1c;
  while (iVar5 = iVar5 + -1, local_14 = iVar2, local_8 = iVar3, 0 < iVar5) {
    iVar1 = *(int *)(local_28 + iVar5 * 4);
    if (iVar1 != 0) {
      FUN_102c6c20();
      piVar8 = (int *)KeyValuesSystem();
      (**(code **)(*piVar8 + 8))(iVar1);
      iVar2 = local_14;
      iVar3 = local_8;
    }
  }
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      FUN_102c82b0(*(undefined4 *)(iVar2 + iVar5 * 4));
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    iVar5 = *(int *)(iVar2 + iVar3 * 4);
    if (iVar5 != 0) {
      FUN_102c6c20();
      piVar8 = (int *)KeyValuesSystem();
      (**(code **)(*piVar8 + 8))(iVar5);
    }
  }
  PTR_DAT_104da938 = &DAT_10372001;
  DAT_104da940 = 0;
  if ((-1 < local_c) && (iVar2 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
  }
  if ((-1 < local_20) && (local_28 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_28);
  }
  return 1;
}



undefined1 FUN_102c9370(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  int local_30 [2];
  int local_28;
  
  if (param_2 == (char *)0x0) {
    return 1;
  }
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_102cc8d0(param_2,(int)pcVar3 - (int)(param_2 + 1),9);
  uVar2 = FUN_102c8ff0(param_1,local_30,param_3,param_4);
  if ((-1 < local_28) && (local_30[0] != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_30[0]);
  }
  return uVar2;
}



void FUN_102c93f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_10580c74 == '\0') {
    iVar2 = 0;
    DAT_10580c74 = '\x01';
    if (0 < param_2) {
      iVar1 = DAT_10580c6c;
      do {
        if (iVar1 == 0) {
          iVar1 = (**(code **)(param_1 + iVar2 * 4))("VEngineCvar005",0);
          DAT_10580c68 = iVar1;
          DAT_10580c6c = iVar1;
        }
        if (DAT_10580c70 == 0) {
          DAT_10580c70 = (**(code **)(param_1 + iVar2 * 4))("VProcessUtils001",0);
          iVar1 = DAT_10580c6c;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_2);
    }
  }
  return;
}



void FUN_102c9460(void)

{
  if (DAT_10580c74 != '\0') {
    DAT_10580c68 = 0;
    DAT_10580c6c = 0;
    DAT_10580c70 = 0;
    DAT_10580c74 = '\0';
  }
  return;
}



undefined4 __thiscall FUN_102c9480(int param_1,int param_2,int param_3,char param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  
  bVar5 = false;
  iVar7 = 0;
  do {
    iVar6 = *(int *)(param_1 + 0x14);
    if (iVar6 < 8) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      iVar6 = 8 - iVar6;
      puVar1 = *(undefined4 **)(param_1 + 0x18);
      if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 4) = 1;
LAB_102c9532:
        *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      }
      else {
        if (puVar1 <= *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x10) = *puVar1;
          goto LAB_102c9532;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (*(char *)(param_1 + 4) != '\0') {
LAB_102c959a:
        *(undefined1 *)(param_2 + iVar7) = 0;
        if (param_5 != (int *)0x0) {
          *param_5 = iVar7;
        }
        if ((*(char *)(param_1 + 4) == '\0') && (!bVar5)) {
          return 1;
        }
        return 0;
      }
      uVar3 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar8 = (byte)uVar2 | (byte)((uVar3 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar8 = (byte)*(uint *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = iVar6 + -8;
      if (iVar6 + -8 == 0) {
        puVar1 = *(undefined4 **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x14) = 0x20;
        if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
          *(undefined4 *)(param_1 + 0x14) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        else if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
          *(undefined1 *)(param_1 + 4) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        else {
          uVar2 = *puVar1;
          *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
          *(undefined4 *)(param_1 + 0x10) = uVar2;
        }
      }
      else {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
      }
    }
    if ((bVar8 == 0) || ((param_4 != '\0' && (bVar8 == 10)))) goto LAB_102c959a;
    if (iVar7 < param_3 + -1) {
      *(byte *)(param_2 + iVar7) = bVar8;
      iVar7 = iVar7 + 1;
    }
    else {
      bVar5 = true;
    }
  } while( true );
}



float10 __thiscall FUN_102c95d0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  
  iVar5 = *(int *)(param_1 + 0x14);
  fVar7 = (float10)(int)(&DAT_104da950)[param_2 & 0x1f];
  if ((int)param_2 <= iVar5) {
    uVar6 = *(uint *)(&DAT_10464380 + param_2 * 4) & *(uint *)(param_1 + 0x10);
    *(uint *)(param_1 + 0x14) = iVar5 - param_2;
    if (iVar5 - param_2 != 0) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)param_2 & 0x1f);
      return ((float10)360.0 / fVar7) * (float10)(int)uVar6;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      return ((float10)360.0 / fVar7) * (float10)(int)uVar6;
    }
    if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return ((float10)360.0 / fVar7) * (float10)(int)uVar6;
    }
    uVar2 = *puVar1;
    *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    return ((float10)360.0 / fVar7) * (float10)(int)uVar6;
  }
  uVar6 = *(uint *)(param_1 + 0x10);
  iVar5 = param_2 - iVar5;
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      goto LAB_102c96ca;
    }
    *(undefined4 *)(param_1 + 0x10) = *puVar1;
  }
  *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
LAB_102c96ca:
  if (*(char *)(param_1 + 4) == '\0') {
    uVar3 = *(uint *)(&DAT_10464380 + iVar5 * 4);
    uVar4 = *(uint *)(param_1 + 0x10);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar5;
    *(uint *)(param_1 + 0x10) = uVar4 >> ((byte)iVar5 & 0x1f);
    return ((float10)360.0 / fVar7) *
           (float10)(int)(uVar6 | (uVar3 & uVar4) << ((byte)uVar2 & 0x1f));
  }
  return ((float10)360.0 / fVar7) * (float10)0;
}



float10 __fastcall FUN_102c9720(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  uint local_c;
  uint local_8;
  
  local_8 = *(uint *)(param_1 + 0x10) & 1;
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 1;
  }
  local_c = *(uint *)(param_1 + 0x10) & 1;
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 1;
  }
  if ((local_8 == 0) && (local_c == 0)) {
    return (float10)0;
  }
  uVar3 = *(uint *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar3 >> 1;
  }
  if (local_8 != 0) {
    iVar6 = *(int *)(param_1 + 0x14);
    if (iVar6 < 0xe) {
      local_8 = *(uint *)(param_1 + 0x10);
      iVar6 = 0xe - iVar6;
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 4) = 1;
LAB_102c98db:
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          goto LAB_102c98db;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (*(char *)(param_1 + 4) == '\0') {
        uVar5 = *(uint *)(&DAT_10464380 + iVar6 * 4);
        uVar4 = *(undefined4 *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = 0x20 - iVar6;
        local_8 = local_8 | (uVar5 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
      }
      else {
        local_8 = 0;
      }
    }
    else {
      local_8 = *(uint *)(param_1 + 0x10) & 0x3fff;
      *(int *)(param_1 + 0x14) = iVar6 + -0xe;
      if (iVar6 + -0xe == 0) {
        puVar2 = *(undefined4 **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x14) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
          *(undefined1 *)(param_1 + 4) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        else {
          uVar4 = *puVar2;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          *(undefined4 *)(param_1 + 0x10) = uVar4;
        }
      }
      else {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 0xe;
      }
    }
    local_8 = local_8 + 1;
  }
  if (local_c == 0) goto LAB_102c99f7;
  iVar6 = *(int *)(param_1 + 0x14);
  if (4 < iVar6) {
    local_c = *(uint *)(param_1 + 0x10) & 0x1f;
    *(int *)(param_1 + 0x14) = iVar6 + -5;
    if (iVar6 + -5 == 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar2;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 5;
    }
    goto LAB_102c99f7;
  }
  local_c = *(uint *)(param_1 + 0x10);
  iVar6 = 5 - iVar6;
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 4) = 1;
LAB_102c99bb:
    *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
  }
  else {
    if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      goto LAB_102c99bb;
    }
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(char *)(param_1 + 4) == '\0') {
    uVar5 = *(uint *)(&DAT_10464380 + iVar6 * 4);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar6;
    local_c = local_c | (uVar5 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
  }
  else {
    local_c = 0;
  }
LAB_102c99f7:
  fVar7 = (float10)(int)local_c * (float10)0.03125 + (float10)(int)local_8;
  if ((uVar3 & 1) != 0) {
    fVar7 = -fVar7;
  }
  return fVar7;
}



void __thiscall FUN_102c9a20(int param_1,float *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  uVar2 = *(uint *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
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
    *(uint *)(param_1 + 0x10) = uVar2 >> 1;
  }
  uVar4 = *(uint *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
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
    *(uint *)(param_1 + 0x10) = uVar4 >> 1;
  }
  uVar5 = *(uint *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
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
    *(uint *)(param_1 + 0x10) = uVar5 >> 1;
  }
  if ((uVar2 & 1) != 0) {
    fVar6 = (float10)FUN_102c9720();
    *param_2 = (float)fVar6;
  }
  if ((uVar4 & 1) != 0) {
    fVar6 = (float10)FUN_102c9720();
    param_2[1] = (float)fVar6;
  }
  if ((uVar5 & 1) != 0) {
    fVar6 = (float10)FUN_102c9720();
    param_2[2] = (float)fVar6;
  }
  return;
}



void __thiscall FUN_102c9b70(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[2] = DAT_10580c88;
  DAT_10580c88 = param_1;
  return;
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
  
  puVar2 = DAT_10580c88;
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
LAB_102c9bc5:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_102c9bca;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_102c9bc5;
      pbVar3 = pbVar3 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_102c9bca:
    if (iVar4 == 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 0;
      }
                    // WARNING: Could not recover jumptable at 0x102c9bfa. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar5 = (*(code *)*puVar2)();
      return uVar5;
    }
    puVar2 = (undefined4 *)puVar2[2];
  } while( true );
}



undefined4 FUN_102c9c00(undefined4 *param_1)

{
  HMODULE pHVar1;
  
  pHVar1 = LoadLibraryExA((LPCSTR)*param_1,(HANDLE)0x0,8);
  param_1[1] = pHVar1;
  return 0;
}



HMODULE FUN_102c9c20(undefined4 param_1)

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
  
  FUN_102c53f0(local_400,param_1,0x400);
  iVar1 = FUN_102c4f60(local_400,&DAT_10464408);
  if (iVar1 == 0) {
    FUN_102c50c0(local_400,&DAT_10464408,0x400,0xffffffff);
  }
  FUN_102c5240(local_400,0x5c);
  pcVar2 = (code *)GetThreadedLoadLibraryFunc();
  if (pcVar2 == (code *)0x0) {
    pHVar3 = LoadLibraryExA(local_400,(HANDLE)0x0,8);
    return pHVar3;
  }
  pCStack_408 = local_400;
  pHStack_404 = (HMODULE)0x0;
  uVar4 = CreateSimpleThread(FUN_102c9c00,&pCStack_408,0);
  uStack_40c = uVar4;
  iVar1 = ThreadWaitForObjects(1,&uStack_40c,1,0);
  while (iVar1 == 0x102) {
    uVar5 = (*pcVar2)();
    uStack_40c = uVar4;
    iVar1 = ThreadWaitForObjects(1,&uStack_40c,1,uVar5);
  }
  ReleaseThreadHandle(uVar4);
  return pHStack_404;
}



HMODULE FUN_102c9d20(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  HMODULE hModule;
  int *piVar4;
  int iVar5;
  FARPROC pFVar6;
  char local_800 [1024];
  undefined1 local_400 [1024];
  
  cVar1 = FUN_102c52c0(param_1);
  if (cVar1 == '\0') {
    __getcwd(local_800,0x400);
    pcVar3 = local_800;
    do {
      pcVar2 = pcVar3;
      pcVar3 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
    if (pcVar2[-1] == '/') {
LAB_102c9d92:
      pcVar3 = local_800;
      do {
        pcVar2 = pcVar3;
        pcVar3 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      pcVar2[-1] = '\0';
    }
    else {
      pcVar3 = local_800;
      do {
        pcVar2 = pcVar3;
        pcVar3 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      if (pcVar2[-1] == '\\') goto LAB_102c9d92;
    }
    pcVar3 = _strstr(param_1,"bin/");
    if (pcVar3 == param_1) {
      pcVar3 = "%s/%s";
    }
    else {
      pcVar3 = "%s/bin/%s";
    }
    FUN_102c5470(local_400,0x400,pcVar3,local_800,param_1);
    hModule = (HMODULE)FUN_102c9c20(local_400);
    if (hModule != (HMODULE)0x0) goto LAB_102c9e1f;
  }
  hModule = (HMODULE)FUN_102c9c20(param_1);
  if (hModule == (HMODULE)0x0) {
    return (HMODULE)0x0;
  }
LAB_102c9e1f:
  piVar4 = (int *)CommandLine_Tier0();
  iVar5 = (**(code **)(*piVar4 + 0x28))("-allowdebug");
  if (((iVar5 == 0) && (cVar1 = Plat_IsInDebugSession(), cVar1 == '\0')) &&
     (pFVar6 = GetProcAddress(hModule,"BuiltDebug"), pFVar6 != (FARPROC)0x0)) {
    Error("Module %s is a debug build\n",param_1);
  }
  return hModule;
}



void FUN_102c9e70(HMODULE param_1)

{
  if (param_1 != (HMODULE)0x0) {
    FreeLibrary(param_1);
  }
  return;
}



void FUN_102c9e80(HMODULE param_1)

{
  if (param_1 == (HMODULE)0x0) {
    return;
  }
  GetProcAddress(param_1,"CreateInterface");
  return;
}



void __thiscall FUN_102c9ea0(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = param_2;
  *param_1 = CDllDemandLoader::vftable;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}



void __fastcall FUN_102c9ec0(undefined4 *param_1)

{
  *param_1 = CDllDemandLoader::vftable;
  if ((HMODULE)param_1[2] != (HMODULE)0x0) {
    FreeLibrary((HMODULE)param_1[2]);
    param_1[2] = 0;
  }
  return;
}



undefined4 * __thiscall FUN_102c9ee0(undefined4 *param_1,byte param_2)

{
  *param_1 = CDllDemandLoader::vftable;
  if ((HMODULE)param_1[2] != (HMODULE)0x0) {
    FreeLibrary((HMODULE)param_1[2]);
    param_1[2] = 0;
  }
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



int __fastcall FUN_102c9f20(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0xc) + -1;
}



undefined1 * __fastcall FUN_102c9f30(undefined4 *param_1)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_10372001;
  if (param_1[3] != 0) {
    puVar1 = (undefined1 *)*param_1;
  }
  return puVar1;
}



void __thiscall FUN_102c9f40(int param_1,int param_2)

{
  *(int *)(param_1 + 0xc) = param_2;
  if (*(int *)(param_1 + 4) < param_2) {
    FUN_10022390(param_2 - *(int *)(param_1 + 4));
    if (*(int *)(param_1 + 4) < param_2) {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 4);
    }
  }
  return;
}



void __thiscall FUN_102c9f70(undefined4 *param_1,void *param_2,int param_3)

{
  size_t _Size;
  void *_Dst;
  
  if (param_2 == (void *)0x0) {
    param_3 = 0;
  }
  param_1[3] = param_3;
  if ((int)param_1[1] < param_3) {
    FUN_10022390(param_3 - param_1[1]);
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



void FUN_102c9fe0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  if (param_1 == (char *)0x0) {
    FUN_102c9f70(0,0);
    return;
  }
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_102c9f70(param_1,pcVar2 + (1 - (int)(param_1 + 1)));
  return;
}



void __thiscall FUN_102ca020(int param_1,int param_2)

{
  if (param_2 < 1) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 0xc) = param_2;
  if (*(int *)(param_1 + 4) < param_2) {
    FUN_10022390(param_2 - *(int *)(param_1 + 4));
    if (*(int *)(param_1 + 4) < param_2) {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 4);
    }
  }
  return;
}



undefined4 __fastcall FUN_102ca060(undefined4 *param_1)

{
  if (param_1[3] == 0) {
    param_1[3] = 1;
    if ((int)param_1[1] < 1) {
      FUN_10022390(1 - param_1[1]);
      if ((int)param_1[1] < 1) {
        param_1[3] = param_1[1];
      }
    }
    *(undefined1 *)*param_1 = 0;
  }
  return *param_1;
}



undefined4 __thiscall FUN_102ca0a0(undefined4 param_1,undefined4 *param_2)

{
  FUN_102c9f70(*param_2,param_2[3]);
  return param_1;
}



undefined4 __thiscall FUN_102ca0c0(undefined4 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  if (param_2 == (char *)0x0) {
    FUN_102c9f70(0,0);
    return param_1;
  }
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_102c9f70(param_2,pcVar2 + (1 - (int)(param_2 + 1)));
  return param_1;
}



int * __thiscall FUN_102ca110(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined1 *_Src;
  size_t _Size;
  int iVar4;
  int iVar5;
  
  if (param_1[3] == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[3] + -1;
  }
  if (param_2[3] == 0) {
    sVar3 = 0;
  }
  else {
    sVar3 = param_2[3] - 1;
  }
  if ((int)(sVar3 + iVar1) < 1) {
    iVar4 = 0;
  }
  else {
    iVar4 = sVar3 + iVar1 + 1;
  }
  iVar2 = param_1[1];
  param_1[3] = iVar4;
  if (iVar2 < iVar4) {
    FUN_10022390(iVar4 - iVar2);
    iVar2 = param_1[1];
    if (iVar2 < iVar4) {
      param_1[3] = iVar2;
    }
  }
  iVar4 = param_1[3];
  if (iVar4 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = iVar4 + -1;
  }
  _Size = iVar5 - iVar1;
  if ((int)sVar3 <= iVar5 - iVar1) {
    _Size = sVar3;
  }
  _Src = &DAT_10372001;
  if (param_2[3] != 0) {
    _Src = (undefined1 *)*param_2;
  }
  if (iVar4 == 0) {
    param_1[3] = 1;
    if (iVar2 < 1) {
      FUN_10022390(1 - iVar2);
      if (param_1[1] < 1) {
        param_1[3] = param_1[1];
      }
    }
    *(undefined1 *)*param_1 = 0;
  }
  _memcpy((void *)(*param_1 + iVar1),_Src,_Size);
  *(undefined1 *)(iVar5 + *param_1) = 0;
  return param_1;
}



int * __thiscall FUN_102ca1f0(int *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  size_t _Size;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_1[3] == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1[3] + -1;
  }
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _Size = (int)pcVar2 - (int)(param_2 + 1);
  if ((int)(_Size + iVar4) < 1) {
    iVar5 = 0;
  }
  else {
    iVar5 = _Size + iVar4 + 1;
  }
  iVar3 = param_1[1];
  param_1[3] = iVar5;
  if (iVar3 < iVar5) {
    FUN_10022390(iVar5 - iVar3);
    iVar3 = param_1[1];
    if (iVar3 < iVar5) {
      param_1[3] = iVar3;
    }
  }
  iVar5 = param_1[3];
  if (iVar5 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = iVar5 + -1;
  }
  if (iVar6 - iVar4 < (int)_Size) {
    _Size = iVar6 - iVar4;
  }
  if (iVar5 == 0) {
    param_1[3] = 1;
    if (iVar3 < 1) {
      FUN_10022390(1 - iVar3);
      if (param_1[1] < 1) {
        param_1[3] = param_1[1];
      }
    }
    *(undefined1 *)*param_1 = 0;
  }
  _memcpy((void *)(*param_1 + iVar4),param_2,_Size);
  *(undefined1 *)(iVar6 + *param_1) = 0;
  return param_1;
}



undefined4 * __thiscall FUN_102ca2c0(undefined4 *param_1,undefined4 param_2,int param_3)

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



undefined4 * __thiscall FUN_102ca300(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_102c9f70(*param_2,param_2[3]);
  return param_1;
}



undefined4 * __thiscall FUN_102ca330(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 == (char *)0x0) {
    FUN_102c9f70(0,0);
    return param_1;
  }
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_102c9f70(param_2,pcVar2 + (1 - (int)(param_2 + 1)));
  return param_1;
}



undefined4 * __thiscall FUN_102ca390(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2[3] == 0) {
    pcVar3 = "";
  }
  else {
    pcVar3 = (char *)*param_2;
    if (pcVar3 == (char *)0x0) {
      FUN_102c9f70(0,0);
      return param_1;
    }
  }
  pcVar2 = pcVar3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_102c9f70(pcVar3,pcVar2 + (1 - (int)(pcVar3 + 1)));
  return param_1;
}



void __fastcall FUN_102ca400(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



uint __fastcall FUN_102ca410(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  bVar2 = *param_1;
  while (bVar2 != 0) {
    uVar3 = *(uint *)(&DAT_104da9f8 + (bVar2 ^ uVar4) * 4);
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    if (*pbVar1 == 0) break;
    uVar4 = *(uint *)(&DAT_104da9f8 + (*pbVar1 ^ uVar3) * 4);
    bVar2 = *param_1;
  }
  return uVar3 << 8 | uVar4;
}



uint __fastcall FUN_102ca450(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  uVar1 = _toupper((uint)*param_1);
  if (uVar1 != 0) {
    do {
      uVar3 = *(uint *)(&DAT_104da9f8 + (uVar1 ^ uVar2) * 4);
      uVar1 = _toupper((uint)param_1[1]);
      param_1 = param_1 + 2;
      if (uVar1 == 0) break;
      uVar2 = *(uint *)(&DAT_104da9f8 + (uVar1 ^ uVar3) * 4);
      uVar1 = _toupper((uint)*param_1);
    } while (uVar1 != 0);
  }
  return uVar3 << 8 | uVar2;
}



uint __fastcall FUN_102ca4c0(uint param_1)

{
  uint uVar1;
  
  uVar1 = (int)param_1 >> 8 & 0xff;
  return *(uint *)(&DAT_104da9f8 +
                  (*(uint *)(&DAT_104da9f8 +
                            ((int)param_1 >> 0x10 & 0xffU ^
                            *(uint *)(&DAT_104da9f8 +
                                     ((int)param_1 >> 0x18 ^ *(uint *)(&DAT_104da9f8 + uVar1 * 4)) *
                                     4)) * 4) ^ uVar1) * 4) << 8 |
         *(uint *)(&DAT_104da9f8 +
                  (param_1 & 0xff ^
                  *(uint *)(&DAT_104da9f8 +
                           (*(uint *)(&DAT_104da9f8 +
                                     ((int)param_1 >> 0x10 & 0xffU ^
                                     *(uint *)(&DAT_104da9f8 +
                                              ((int)param_1 >> 0x18 ^
                                              *(uint *)(&DAT_104da9f8 + uVar1 * 4)) * 4)) * 4) ^
                           uVar1) * 4)) * 4);
}



uint __fastcall FUN_102ca510(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = uVar1 >> 8 & 0xff;
  return *(uint *)(&DAT_104da9f8 +
                  (*(uint *)(&DAT_104da9f8 +
                            (uVar1 >> 0x10 & 0xff ^
                            *(uint *)(&DAT_104da9f8 +
                                     (uVar1 >> 0x18 ^ *(uint *)(&DAT_104da9f8 + uVar2 * 4)) * 4)) *
                            4) ^ uVar2) * 4) << 8 |
         *(uint *)(&DAT_104da9f8 +
                  (uVar1 & 0xff ^
                  *(uint *)(&DAT_104da9f8 +
                           (*(uint *)(&DAT_104da9f8 +
                                     (uVar1 >> 0x10 & 0xff ^
                                     *(uint *)(&DAT_104da9f8 +
                                              (uVar1 >> 0x18 ^ *(uint *)(&DAT_104da9f8 + uVar2 * 4))
                                              * 4)) * 4) ^ uVar2) * 4)) * 4);
}



undefined2 * __thiscall FUN_102ca560(int param_1,ushort param_2)

{
  if ((DAT_10580ca4 & 1) == 0) {
    DAT_10580ca4 = DAT_10580ca4 | 1;
    DAT_10580c9c = 0xffff;
    DAT_10580c9e = 0xffff;
    DAT_10580ca0 = 0xffff;
    DAT_10580ca2 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10580c9c;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
}



bool __thiscall FUN_102ca5c0(int param_1,ushort *param_2,ushort *param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte *_Str1;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  
  if ((*param_2 == 0xffff) && (param_2[1] == 0xffff)) {
    _Str1 = *(byte **)(param_1 + 0x20);
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar2 = FUN_102ca410();
    }
    else {
      uVar2 = FUN_102ca450();
    }
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x24) + (uint)*param_2 * 4);
    uVar2 = *(ushort *)(iVar4 + 8 + (uint)param_2[1]);
    _Str1 = (byte *)(iVar4 + (uint)param_2[1] + 10);
  }
  if ((*param_3 == 0xffff) && (param_3[1] == 0xffff)) {
    puVar5 = *(ushort **)(param_1 + 0x20);
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar3 = FUN_102ca410();
    }
    else {
      uVar3 = FUN_102ca450();
    }
  }
  else {
    puVar5 = (ushort *)
             (*(int *)(*(int *)(param_1 + 0x24) + (uint)*param_3 * 4) + 8 + (uint)param_3[1]);
    uVar3 = *puVar5;
    puVar5 = puVar5 + 1;
  }
  if (uVar2 != uVar3) {
    return uVar2 < uVar3;
  }
  if (*(char *)(param_1 + 0x1c) != '\0') {
    iVar4 = __stricmp((char *)_Str1,(char *)puVar5);
    return iVar4 < 0;
  }
  while( true ) {
    bVar1 = *_Str1;
    bVar6 = bVar1 < (byte)*puVar5;
    if (bVar1 != (byte)*puVar5) break;
    if (bVar1 == 0) {
      return false;
    }
    bVar1 = _Str1[1];
    bVar6 = bVar1 < *(byte *)((int)puVar5 + 1);
    if (bVar1 != *(byte *)((int)puVar5 + 1)) break;
    _Str1 = _Str1 + 2;
    puVar5 = puVar5 + 1;
    if (bVar1 == 0) {
      return false;
    }
  }
  return (int)((1 - (uint)bVar6) - (uint)(bVar6 != 0)) < 0;
}



int __thiscall FUN_102ca6d0(int param_1,int param_2)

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



ushort * __thiscall FUN_102ca710(int param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    cVar3 = FUN_102ca5c0(param_2,iVar2 + 8 + *(int *)(param_1 + 4));
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_10580ca4 & 1) == 0) {
        DAT_10580ca4 = DAT_10580ca4 | 1;
        DAT_10580c9c = 0xffff;
        DAT_10580c9e = 0xffff;
        DAT_10580ca0 = 0xffff;
        DAT_10580ca2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10580c9c;
      }
      else {
        puVar4 = (ushort *)(*(int *)(param_1 + 4) + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10580ca4 & 1) == 0) {
        DAT_10580ca4 = DAT_10580ca4 | 1;
        DAT_10580c9c = 0xffff;
        DAT_10580c9e = 0xffff;
        DAT_10580ca0 = 0xffff;
        DAT_10580ca2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10580c9c;
        uVar1 = DAT_10580c9c;
      }
      else {
        puVar4 = (ushort *)(*(int *)(param_1 + 4) + iVar2);
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + iVar2);
      }
    }
  }
  return puVar4;
}



void __thiscall FUN_102ca820(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_102ca560(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_102ca560(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_102ca560(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_102ca560(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0xc) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_102ca560(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_102ca560(param_2);
    psVar4 = (short *)FUN_102ca560(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_102ca560(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
    else {
      iVar6 = FUN_102ca560(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_102ca920(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_102ca560(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_102ca560(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_102ca560(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_102ca560(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0xc) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_102ca560(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_102ca560(param_2);
    iVar4 = FUN_102ca560(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_102ca560(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
    else {
      iVar4 = FUN_102ca560(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0xc) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



undefined1 * __thiscall FUN_102caa20(int param_1,ushort param_2)

{
  ushort *puVar1;
  
  if (param_2 == 0xffff) {
    return &DAT_10372001;
  }
  puVar1 = (ushort *)(*(int *)(param_1 + 4) + 8 + (uint)param_2 * 0xc);
  return (undefined1 *)
         (*(int *)(*(int *)(param_1 + 0x24) + (uint)*puVar1 * 4) + 10 + (uint)puVar1[1]);
}



int __thiscall FUN_102caa60(int param_1,undefined4 param_2,int param_3)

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



ushort __thiscall FUN_102caac0(int param_1,undefined4 param_2)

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
    cVar2 = FUN_102ca5c0(param_2,*(int *)(param_1 + 4) + 8 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = FUN_102ca5c0(*(int *)(param_1 + 4) + 8 + iVar1,param_2);
      if (cVar2 == '\0') {
        return uVar4;
      }
      if ((DAT_10580ca4 & 1) == 0) {
        DAT_10580ca4 = DAT_10580ca4 | 1;
        DAT_10580c9c = 0xffff;
        DAT_10580c9e = 0xffff;
        DAT_10580ca0 = 0xffff;
        DAT_10580ca2 = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_10580c9c;
      }
      else {
        puVar3 = (undefined2 *)(*(int *)(param_1 + 4) + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_10580ca4 & 1) == 0) {
        DAT_10580ca4 = DAT_10580ca4 | 1;
        DAT_10580c9c = 0xffff;
        DAT_10580c9e = 0xffff;
        DAT_10580ca0 = 0xffff;
        DAT_10580ca2 = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_10580c9c;
      }
      else {
        uVar4 = *(ushort *)(*(int *)(param_1 + 4) + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_102cabd0(int param_1)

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
         (puVar4 = (ushort *)FUN_102ca560(local_4), *puVar4 != uVar7)) {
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



void __thiscall FUN_102cac90(int param_1,ushort param_2)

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
      if ((DAT_10580ca4 & 1) == 0) {
        DAT_10580ca4 = DAT_10580ca4 | 1;
        DAT_10580c9c = 0xffff;
        DAT_10580c9e = 0xffff;
        DAT_10580ca0 = 0xffff;
        DAT_10580ca2 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10580c9c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      if ((DAT_10580ca4 & 1) == 0) {
        DAT_10580ca4 = DAT_10580ca4 | 1;
        DAT_10580c9c = 0xffff;
        DAT_10580c9e = 0xffff;
        DAT_10580ca0 = 0xffff;
        DAT_10580ca2 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10580c9c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_10580ca4 & 1) == 0) {
        DAT_10580ca4 = DAT_10580ca4 | 1;
        DAT_10580c9c = 0xffff;
        DAT_10580c9e = 0xffff;
        DAT_10580ca0 = 0xffff;
        DAT_10580ca2 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10580c9c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10580ca4 & 1) == 0) {
        DAT_10580ca4 = DAT_10580ca4 | 1;
        DAT_10580c9c = 0xffff;
        DAT_10580c9e = 0xffff;
        DAT_10580ca0 = 0xffff;
        DAT_10580ca2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10580c9c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_10580ca4 & 1) == 0) {
        DAT_10580ca4 = DAT_10580ca4 | 1;
        DAT_10580c9c = 0xffff;
        DAT_10580c9e = 0xffff;
        DAT_10580ca0 = 0xffff;
        DAT_10580ca2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10580c9c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if ((DAT_10580ca4 & 1) == 0) {
        DAT_10580ca4 = DAT_10580ca4 | 1;
        DAT_10580c9c = 0xffff;
        DAT_10580c9e = 0xffff;
        DAT_10580ca0 = 0xffff;
        DAT_10580ca2 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_10580c9c;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_10580ca4 & 1) == 0) {
          DAT_10580ca4 = DAT_10580ca4 | 1;
          DAT_10580c9c = 0xffff;
          DAT_10580c9e = 0xffff;
          DAT_10580ca0 = 0xffff;
          DAT_10580ca2 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10580c9c;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = puVar4[1];
        if ((DAT_10580ca4 & 1) == 0) {
          DAT_10580ca4 = DAT_10580ca4 | 1;
          DAT_10580c9c = 0xffff;
          DAT_10580c9e = 0xffff;
          DAT_10580ca0 = 0xffff;
          DAT_10580ca2 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10580c9c;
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
          if ((DAT_10580ca4 & 1) == 0) {
            DAT_10580ca4 = DAT_10580ca4 | 1;
            DAT_10580c9c = 0xffff;
            DAT_10580c9e = 0xffff;
            DAT_10580ca0 = 0xffff;
            DAT_10580ca2 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10580c9c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_10580ca4 & 1) == 0) {
            DAT_10580ca4 = DAT_10580ca4 | 1;
            DAT_10580c9c = 0xffff;
            DAT_10580c9e = 0xffff;
            DAT_10580ca0 = 0xffff;
            DAT_10580ca2 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_10580c9c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (puVar4[1] == param_2) {
            FUN_102ca820(uVar8);
            iVar5 = FUN_102ca560(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_102ca560(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_102ca920(uVar7);
        }
      }
      else {
        if ((DAT_10580ca4 & 1) == 0) {
          DAT_10580ca4 = DAT_10580ca4 | 1;
          DAT_10580c9c = 0xffff;
          DAT_10580c9e = 0xffff;
          DAT_10580ca0 = 0xffff;
          DAT_10580ca2 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_10580c9c;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = *puVar6;
        if ((DAT_10580ca4 & 1) == 0) {
          DAT_10580ca4 = DAT_10580ca4 | 1;
          DAT_10580c9c = 0xffff;
          DAT_10580c9e = 0xffff;
          DAT_10580ca0 = 0xffff;
          DAT_10580ca2 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10580c9c;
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
          if ((DAT_10580ca4 & 1) == 0) {
            DAT_10580ca4 = DAT_10580ca4 | 1;
            DAT_10580c9c = 0xffff;
            DAT_10580c9e = 0xffff;
            DAT_10580ca0 = 0xffff;
            DAT_10580ca2 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10580c9c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_10580ca4 & 1) == 0) {
            DAT_10580ca4 = DAT_10580ca4 | 1;
            DAT_10580c9c = 0xffff;
            DAT_10580c9e = 0xffff;
            DAT_10580ca0 = 0xffff;
            DAT_10580ca2 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_10580c9c;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (*puVar6 == param_2) {
            FUN_102ca920(uVar8);
            iVar5 = FUN_102ca560(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_102ca560(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_102ca820(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0xc) = 1;
  return;
}



undefined2 * __thiscall FUN_102cb200(int param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  
  if (param_3 == 0) {
    *param_2 = 0xffff;
    return param_2;
  }
  *(int *)(param_1 + 0x20) = param_3;
  param_3 = 0xffffffff;
  uVar1 = FUN_102caac0(&param_3);
  *param_2 = uVar1;
  return param_2;
}



void __thiscall FUN_102cb240(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_102cac90(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0xc) = uVar2;
    FUN_102cac90(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0xc) = uVar2;
  FUN_102cac90(param_2);
  return;
}



void __fastcall FUN_102cb2b0(int param_1)

{
  int iVar1;
  
  FUN_102cabd0();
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



void __fastcall FUN_102cb330(int param_1)

{
  FUN_102cabd0();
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



void FUN_102cb390(void)

{
  FUN_102cb2b0();
  FUN_101499e0();
  FUN_102cb330();
  return;
}



undefined4 __thiscall FUN_102cb3b0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_102ca710(param_2,&local_4,&param_2);
  uVar3 = FUN_1009b1d0();
  FUN_102cb240((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



int __thiscall FUN_102cb410(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  FUN_102caa60(param_2,param_3,&param_4);
  *(undefined1 *)(param_1 + 0x1c) = param_4;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 8;
  return param_1;
}



short * __thiscall FUN_102cb450(int param_1,short *param_2,char *param_3)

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
  uint *local_8;
  char *local_4;
  
  pcVar7 = param_3;
  if (param_3 == (char *)0x0) {
    *param_2 = -1;
    return param_2;
  }
  *(char **)(param_1 + 0x20) = param_3;
  local_8 = (uint *)0xffffffff;
  sVar5 = FUN_102caac0(&local_8);
  if (sVar5 == -1) {
    pcVar1 = pcVar7 + 1;
    do {
      cVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    local_4 = pcVar7 + (1 - (int)pcVar1);
    uVar9 = (uint)(pcVar7 + (4 - (int)pcVar1)) & 0xfffffffe;
    iVar8 = FUN_102ca6d0(uVar9);
    if (iVar8 == -1) {
      uVar10 = uVar9;
      if ((int)uVar9 < 0x801) {
        uVar10 = 0x800;
      }
      local_8 = (uint *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar10 + 0xb);
      *local_8 = uVar10;
      local_8[1] = 0;
      iVar8 = FUN_100608e0(*(undefined4 *)(param_1 + 0x30),&local_8);
    }
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar6 = FUN_102ca410();
    }
    else {
      uVar6 = FUN_102ca450();
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x24) + iVar8 * 4);
    local_8 = (uint *)(uint)*(ushort *)(iVar4 + 4);
    puVar2 = (undefined2 *)(iVar4 + 8 + *(int *)(iVar4 + 4));
    *puVar2 = uVar6;
    _memcpy(puVar2 + 1,param_3,(size_t)local_4);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + uVar9;
    param_3 = (char *)CONCAT22(local_8._0_2_,(short)iVar8);
    sVar5 = FUN_102cb3b0(&param_3);
  }
  *param_2 = sVar5;
  return param_2;
}



void FUN_102cb580(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_10580ca8 == '\0') {
    iVar1 = FUN_10001310(0x48);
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
      DAT_10580c8c = iVar1;
      DAT_10580ca8 = '\x01';
      return;
    }
    DAT_10580c8c = 0;
    DAT_10580ca8 = '\x01';
  }
  return;
}



undefined2 * __thiscall FUN_102cb620(undefined2 *param_1,undefined4 param_2)

{
  CThreadSpinRWLock *this;
  
  FUN_102cb580();
  this = (CThreadSpinRWLock *)(DAT_10580c8c + 0x38);
  CThreadSpinRWLock::LockForWrite(this);
  FUN_102cb450(&param_2,param_2);
  CThreadSpinRWLock::UnlockWrite(this);
  *param_1 = (undefined2)param_2;
  return param_1;
}



void __fastcall FUN_102cb670(ushort *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  FUN_102cb580(uVar1);
  FUN_102b7700(uVar1);
  return;
}



void __fastcall FUN_102cb690(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  if ((short)param_1[5] != -1) {
    uVar3 = *(ushort *)(param_1 + 3);
    while (uVar3 != 0xffff) {
      iVar1 = *param_1 + (uint)uVar3 * 10;
      uVar2 = *(ushort *)(iVar1 + 8);
      *(ushort *)(iVar1 + 6) = uVar3;
      if (uVar2 == 0xffff) {
        uVar3 = *(ushort *)(param_1 + 4);
      }
      else {
        uVar3 = uVar2;
      }
      *(ushort *)(iVar1 + 8) = uVar3;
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



int __thiscall FUN_102cb700(int *param_1,uint param_2,ushort param_3,uint param_4)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_10126ac0(param_2,param_4);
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



void __fastcall FUN_102cb7b0(int *param_1)

{
  int iVar1;
  
  FUN_101264d0();
  if (param_1[10] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[10]);
  }
  FUN_102cb690();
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



void __fastcall FUN_102cb830(undefined4 *param_1)

{
  *param_1 = CDataManagerBase::vftable;
  FUN_102cb7b0();
  return;
}



undefined4 __thiscall FUN_102cb840(int *param_1,ushort param_2)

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
      if (DAT_10580cac < 1) {
        Warning("Data manager \'used\' memory incorrect\n");
        DAT_10580cac = DAT_10580cac + 1;
      }
      uVar3 = param_1[2];
      uVar4 = uVar3;
    }
    param_1[2] = uVar4 - uVar3;
    uVar2 = *(undefined4 *)(iVar1 + 4);
    *(short *)(iVar1 + 2) = *(short *)(iVar1 + 2) + 1;
    *(undefined4 *)(iVar1 + 4) = 0;
    FUN_102cb700((short)param_1[0x12],0xffff,unaff_retaddr);
  }
  return uVar2;
}



undefined4 * __thiscall FUN_102cb8d0(undefined4 *param_1,byte param_2)

{
  *param_1 = CDataManagerBase::vftable;
  FUN_102cb7b0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack
// WARNING: Removing unreachable block (ram,0x102cbb00)
// WARNING: Removing unreachable block (ram,0x102cbb07)

int __fastcall FUN_102cb900(int *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  uint auStack_8003c [3];
  size_t asStack_80030 [131071];
  int local_1c;
  
  (**(code **)*param_1)();
  puVar1 = (ushort *)(param_1[6] + (uint)*(ushort *)(param_1 + 0x11) * 10);
  iVar10 = (uint)*(ushort *)(param_1[6] + 4 + (uint)*(ushort *)((int)param_1 + 0x46) * 10) +
           (uint)puVar1[2];
  uVar2 = *puVar1;
  iVar4 = param_1[2];
  local_1c = 0;
  while (uVar6 = (uint)uVar2, uVar6 != 0xffff) {
    uVar2 = *(ushort *)(param_1[3] + 10 + uVar6 * 0xc);
    uVar3 = *(ushort *)(param_1 + 0x11);
    auStack_8003c[0x20001 - iVar10] = uVar6;
    auStack_8003c[0x20000 - iVar10] = (uint)uVar3;
    auStack_8003c[0x1ffff - iVar10] = 0x102cb98f;
    FUN_10126ac0();
    auStack_8003c[0x20001 - iVar10] = uVar6;
    auStack_8003c[0x20000 - iVar10] = 0x102cb997;
    uVar6 = FUN_102cb840();
    if (iVar10 < local_1c + 1) {
      auStack_8003c[0x20001 - iVar10] = (local_1c - iVar10) + 1;
      auStack_8003c[0x20000 - iVar10] = 0x102cb9b4;
      FUN_10227a50();
    }
    iVar11 = local_1c + 1;
    iVar7 = (iVar11 - local_1c) + -1;
    if (0 < iVar7) {
      auStack_8003c[0x20001 - iVar10] = iVar7 * 4;
      auStack_8003c[0x20000 - iVar10] = (uint)(auStack_8003c + ((local_1c + 0x20002) - iVar10));
      auStack_8003c[0x1ffff - iVar10] = (uint)(auStack_8003c + ((local_1c + 0x20002) - iVar10) + 1);
      auStack_8003c[0x1fffe - iVar10] = 0x102cb9e3;
      _memmove((void *)auStack_8003c[0x1ffff - iVar10],(void *)auStack_8003c[0x20000 - iVar10],
               auStack_8003c[0x20001 - iVar10]);
    }
    iVar7 = local_1c + 0x20002;
    local_1c = iVar11;
    if (auStack_8003c + (iVar7 - iVar10) != (uint *)0x0) {
      auStack_8003c[iVar7 - iVar10] = uVar6;
    }
  }
  uVar2 = *(ushort *)(param_1[6] + (uint)*(ushort *)((int)param_1 + 0x46) * 10);
  while (uVar6 = (uint)uVar2, uVar6 != 0xffff) {
    iVar7 = param_1[3];
    auStack_8003c[0x20001 - iVar10] = uVar6;
    uVar2 = *(ushort *)(iVar7 + 10 + uVar6 * 0xc);
    auStack_8003c[0x20000 - iVar10] = (uint)*(ushort *)((int)param_1 + 0x46);
    auStack_8003c[0x1ffff - iVar10] = 0x102cba48;
    FUN_10126ac0();
    *(undefined2 *)(uVar6 * 0xc + param_1[3]) = 0;
    auStack_8003c[0x20001 - iVar10] = uVar6;
    auStack_8003c[0x20000 - iVar10] = 0x102cba5c;
    uVar6 = FUN_102cb840();
    if (iVar10 < local_1c + 1) {
      auStack_8003c[0x20001 - iVar10] = (local_1c - iVar10) + 1;
      auStack_8003c[0x20000 - iVar10] = 0x102cba79;
      FUN_10227a50();
    }
    iVar11 = local_1c + 1;
    iVar7 = (iVar11 - local_1c) + -1;
    if (0 < iVar7) {
      auStack_8003c[0x20001 - iVar10] = iVar7 * 4;
      auStack_8003c[0x20000 - iVar10] = (uint)(auStack_8003c + ((local_1c + 0x20002) - iVar10));
      auStack_8003c[0x1ffff - iVar10] = (uint)(auStack_8003c + ((local_1c + 0x20002) - iVar10) + 1);
      auStack_8003c[0x1fffe - iVar10] = 0x102cbaa8;
      _memmove((void *)auStack_8003c[0x1ffff - iVar10],(void *)auStack_8003c[0x20000 - iVar10],
               auStack_8003c[0x20001 - iVar10]);
    }
    iVar7 = local_1c + 0x20002;
    local_1c = iVar11;
    if (auStack_8003c + (iVar7 - iVar10) != (uint *)0x0) {
      auStack_8003c[iVar7 - iVar10] = uVar6;
    }
  }
  pcVar5 = *(code **)(*param_1 + 8);
  *(ushort *)((int)param_1 + 0x4a) = *(ushort *)((int)param_1 + 0x4a) & 0xfffe;
  puVar8 = auStack_8003c + (0x20001 - iVar10);
  auStack_8003c[0x20001 - iVar10] = 0x102cbada;
  (*pcVar5)();
  iVar7 = 0;
  if (iVar10 != 0) {
    do {
      pcVar5 = *(code **)(*param_1 + 0x10);
      *(uint *)((int)puVar8 + -4) = auStack_8003c[(iVar7 + 0x20002) - iVar10];
      puVar9 = (undefined4 *)((int)puVar8 + -8);
      puVar8 = (uint *)((int)puVar8 + -8);
      *puVar9 = 0x102cbaf3;
      (*pcVar5)();
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar10);
  }
  return iVar4;
}



undefined4 * __thiscall FUN_102cbb30(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  *param_1 = CDataManagerBase::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0xffff;
  *(undefined2 *)(param_1 + 9) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x26) = 0xffff;
  *(undefined2 *)(param_1 + 10) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  param_1[0xc] = param_1[6];
  param_1[0x10] = param_1[3];
  param_1[0xd] = 0;
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  piVar1 = param_1 + 6;
  param_1[1] = param_2;
  param_1[2] = 0;
  uVar4 = FUN_10071960();
  iVar2 = *piVar1;
  iVar3 = (uint)uVar4 * 10;
  *(undefined2 *)(iVar2 + 2 + iVar3) = 0xffff;
  *(undefined2 *)(iVar3 + *piVar1) = *(undefined2 *)(iVar2 + 2 + iVar3);
  *(undefined2 *)(*piVar1 + 4 + iVar3) = 0;
  *(ushort *)(param_1 + 0x11) = uVar4;
  piVar1 = param_1 + 6;
  uVar4 = FUN_10071960();
  iVar2 = *piVar1;
  iVar3 = (uint)uVar4 * 10;
  *(undefined2 *)(iVar3 + 2 + iVar2) = 0xffff;
  *(undefined2 *)(iVar3 + *piVar1) = *(undefined2 *)(iVar3 + 2 + iVar2);
  *(undefined2 *)(iVar3 + 4 + *piVar1) = 0;
  *(ushort *)((int)param_1 + 0x46) = uVar4;
  piVar1 = param_1 + 6;
  uVar4 = FUN_10071960();
  iVar2 = *piVar1;
  iVar3 = (uint)uVar4 * 10;
  *(undefined2 *)(iVar2 + 2 + iVar3) = 0xffff;
  *(undefined2 *)(iVar3 + *piVar1) = *(undefined2 *)(iVar2 + 2 + iVar3);
  *(undefined2 *)(*piVar1 + 4 + iVar3) = 0;
  *(ushort *)((int)param_1 + 0x4a) = *(ushort *)((int)param_1 + 0x4a) & 0xfffe;
  *(ushort *)(param_1 + 0x12) = uVar4;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_102cbc40(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = ThreadInMainThread();
  if (cVar1 != '\0') {
    _DAT_10580cb8 = _DAT_10580cb8 + 1;
    DAT_104dae0c = 0;
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102cbc60(void)

{
  char cVar1;
  
  cVar1 = ThreadInMainThread();
  if ((cVar1 != '\0') && (_DAT_10580cb8 = _DAT_10580cb8 + -1, _DAT_10580cb8 == 0)) {
    DAT_104dae0c = 1;
  }
  return;
}



undefined * FUN_102cbc80(void)

{
  return &DAT_10580cd8;
}



undefined * FUN_102cbc90(void)

{
  return &DAT_105816e8;
}



void __thiscall FUN_102cbca0(int param_1,char *param_2,uint *param_3)

{
  *param_3 = (uint)(*(char *)(*param_2 + 0x910 + param_1) != '\0');
  return;
}



undefined4 * __thiscall
FUN_102cbcc0(undefined4 *param_1,undefined1 param_2,char *param_3,int param_4,int param_5)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  *(undefined1 *)(param_1 + 1) = param_2;
  *param_1 = CUtlCharConversion::vftable;
  param_1[2] = param_3;
  param_1[4] = param_4;
  pcVar1 = param_3 + 1;
  do {
    cVar2 = *param_3;
    param_3 = param_3 + 1;
  } while (cVar2 != '\0');
  param_1[3] = (int)param_3 - (int)pcVar1;
  param_1[5] = 0;
  _memset(param_1 + 0x46,0,0x7f8);
  iVar6 = 0;
  if (0 < param_4) {
    do {
      cVar2 = *(char *)(param_5 + iVar6 * 8);
      *(char *)((int)param_1 + iVar6 + 0x18) = cVar2;
      pcVar4 = *(char **)(param_5 + 4 + iVar6 * 8);
      (param_1 + cVar2 * 2 + 0x46)[1] = pcVar4;
      pcVar1 = pcVar4 + 1;
      do {
        cVar3 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar3 != '\0');
      iVar5 = (int)pcVar4 - (int)pcVar1;
      param_1[cVar2 * 2 + 0x46] = iVar5;
      if ((int)param_1[5] < iVar5) {
        param_1[5] = iVar5;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_4);
  }
  return param_1;
}



uint __thiscall FUN_102cbd70(int param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      pbVar5 = *(byte **)(param_1 + 0x11c + *(char *)(param_1 + 0x18 + iVar6) * 8);
      pbVar3 = param_2;
      do {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_102cbdb0:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_102cbdb5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_102cbdb0;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_102cbdb5:
      if (iVar4 == 0) {
        uVar2 = *(undefined4 *)(param_1 + 0x118 + *(char *)(iVar6 + 0x18 + param_1) * 8);
        *param_3 = uVar2;
        return CONCAT31((int3)((uint)uVar2 >> 8),*(undefined1 *)(iVar6 + 0x18 + param_1));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x10));
  }
  *param_3 = 0;
  return (uint)param_3 & 0xffffff00;
}



void __thiscall FUN_102cbdf0(int param_1,char param_2,char param_3)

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



void __thiscall FUN_102cbe20(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  return;
}



uint FUN_102cbe40(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return (uint)param_2 & 0xffffff00;
}



undefined1 __thiscall FUN_102cbe50(int param_1,int param_2)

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



uint __thiscall FUN_102cbeb0(int param_1,int param_2,int *param_3)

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
    FUN_102cbe50(*param_3 + param_2);
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfd;
  }
  iVar2 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc);
  if (iVar2 < *param_3) {
    *param_3 = iVar2;
  }
  return (uint)(*param_3 != 0);
}



int __thiscall FUN_102cbf20(int *param_1,int param_2,int param_3)

{
  char cVar1;
  
  if ((*(byte *)(param_1 + 5) & 2) == 0) {
    cVar1 = FUN_102cbe50(param_2 + param_3);
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if (cVar1 != '\0') {
      return (param_1[3] - param_1[8]) + *param_1 + param_3;
    }
  }
  return 0;
}



void __thiscall FUN_102cbf60(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    if (param_2 == 1) {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
      goto LAB_102cbf8c;
    }
    if (param_2 != 2) goto LAB_102cbf8c;
    param_3 = *(int *)(param_1 + 0x1c) - param_3;
  }
  *(int *)(param_1 + 0xc) = param_3;
LAB_102cbf8c:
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



undefined4 __thiscall FUN_102cbfc0(int *param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  pcVar4 = param_2;
  do {
    cVar3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar3 != '\0');
  iVar5 = (int)pcVar4 - (int)(param_2 + 1);
  iVar6 = param_1[1];
  iVar1 = param_1[3];
  iVar9 = (iVar6 - iVar1) - param_1[8];
  do {
    iVar8 = param_1[3];
    iVar7 = param_1[7] - iVar8;
    if (iVar7 < iVar9) {
      iVar9 = iVar7;
    }
    if ((iVar9 < iVar5) || ((*(byte *)(param_1 + 5) & 2) != 0)) goto LAB_102cc0c4;
    if (param_1[7] < iVar8 + iVar9) {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
      bVar2 = false;
    }
    else {
      if ((iVar8 < param_1[8]) || (iVar6 < (iVar8 - param_1[8]) + iVar9)) {
        cVar3 = (*(code *)param_1[9])(iVar9);
        if (cVar3 == '\0') {
          *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
          bVar2 = false;
          goto LAB_102cc04a;
        }
      }
      bVar2 = true;
    }
LAB_102cc04a:
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if (!bVar2) {
LAB_102cc0c4:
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
    iVar8 = (param_1[3] - param_1[8]) + *param_1;
    iVar6 = FUN_102c4f90(iVar8,param_2,iVar9);
    if (iVar6 != 0) {
      param_1[3] = param_1[3] + (iVar6 - iVar8) + iVar5;
      iVar6 = param_1[3];
      if (param_1[7] < iVar6) {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
        return 1;
      }
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
      if ((iVar6 < param_1[8]) || (param_1[1] + param_1[8] <= iVar6)) {
        (*(code *)param_1[9])(0xffffffff);
      }
      return 1;
    }
    param_1[3] = param_1[3] + (iVar9 - iVar5) + -1;
    iVar6 = param_1[3];
    if (param_1[7] < iVar6) {
      iVar6 = param_1[1];
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
      iVar9 = (iVar6 - iVar5) + 1;
    }
    else {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
      if ((iVar6 < param_1[8]) || (param_1[1] + param_1[8] <= iVar6)) {
        (*(code *)param_1[9])(0xffffffff);
      }
      iVar6 = param_1[1];
      iVar9 = (iVar6 - iVar5) + 1;
    }
  } while( true );
}



undefined4 __thiscall FUN_102cc160(int param_1,int param_2)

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



void __fastcall FUN_102cc1b0(int *param_1)

{
  char cVar1;
  
  if (param_1[7] < param_1[4]) {
    if (((*(byte *)((int)param_1 + 0x15) & 8) == 0) && ((*(byte *)(param_1 + 5) & 1) == 0)) {
      cVar1 = FUN_102cc160(1);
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



void __thiscall FUN_102cc200(undefined4 *param_1,undefined4 param_2)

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



void __thiscall FUN_102cc250(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 + 1;
  if (param_1[2] < 0) {
    if (((*(byte *)((int)param_1 + 0x15) & 2) == 0) || (iVar1 <= param_1[1])) {
      iVar1 = param_2;
    }
    else {
      FUN_102cc200(0);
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



void __thiscall FUN_102cc2b0(int *param_1,void *param_2,size_t param_3)

{
  char cVar1;
  
  cVar1 = FUN_102cbe50(param_3);
  if (cVar1 != '\0') {
    _memcpy(param_2,(void *)((param_1[3] - param_1[8]) + *param_1),param_3);
    param_1[3] = param_1[3] + param_3;
  }
  return;
}



void __fastcall FUN_102cc2f0(int *param_1)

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



int __thiscall FUN_102cc360(int *param_1,int param_2)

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



int __fastcall FUN_102cc400(int *param_1)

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
    local_8 = FUN_102cc360(0);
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
      if (iVar6 < 1) goto LAB_102cc505;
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
LAB_102cc505:
      local_8 = local_8 + iVar6;
    }
  }
  if (local_8 == iVar1) {
    return 0;
  }
  return (local_8 - iVar1) + 1;
}



uint __thiscall FUN_102cc560(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  uint in_EAX;
  int iVar1;
  
  if ((*(byte *)(param_1 + 5) & 2) == 0) {
    in_EAX = FUN_102cbe50(param_2 + param_4);
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if ((char)in_EAX != '\0') {
      iVar1 = FUN_102c4a50((param_1[3] - param_1[8]) + *param_1 + param_2,param_3,param_4);
      return (uint)(iVar1 == 0);
    }
  }
  return in_EAX & 0xffffff00;
}



int __thiscall FUN_102cc5c0(int *param_1,undefined4 *param_2,char param_3)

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
    iVar5 = FUN_102cc400();
    return iVar5;
  }
  iVar5 = FUN_102cc360(0);
  cVar4 = FUN_102cc560(iVar5,puVar3[2],puVar3[3]);
  if (cVar4 == '\0') {
    return 0;
  }
  local_c = 1;
  iVar7 = iVar5 + puVar3[3];
  while( true ) {
    uVar2 = puVar3[2];
    iVar6 = puVar3[3];
    if ((*(byte *)(param_1 + 5) & 2) != 0) break;
    cVar4 = FUN_102cbe50(iVar6 + iVar7);
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if (cVar4 != '\0') {
      iVar6 = FUN_102c4a50((param_1[3] - param_1[8]) + *param_1 + iVar7,uVar2,iVar6);
      if (iVar6 == 0) break;
    }
    if ((*(byte *)(param_1 + 5) & 2) != 0) break;
    iVar6 = iVar7 + 1;
    cVar4 = FUN_102cbe50(iVar6);
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if (cVar4 == '\0') break;
    local_c = local_c + 1;
    pcVar1 = (char *)((param_1[3] - param_1[8]) + *param_1 + iVar7);
    iVar7 = iVar6;
    if (*pcVar1 == *(char *)(puVar3 + 1)) {
      param_2 = (undefined4 *)puVar3[5];
      cVar4 = FUN_102cbeb0(iVar6,&param_2);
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



void __thiscall FUN_102cc710(int *param_1,void *param_2,size_t param_3)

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
    FUN_102cc1b0();
  }
  return;
}



undefined4 __thiscall FUN_102cc780(int param_1,int param_2)

{
  if (*(int *)(param_1 + 8) < 0) {
    if ((*(byte *)(param_1 + 0x15) & 2) == 0) {
      return 0;
    }
    FUN_102cc200(0);
  }
  if (*(int *)(param_1 + 4) < (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x20)) + param_2) {
    do {
      FUN_10022390(1);
    } while (*(int *)(param_1 + 4) < (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x20)) + param_2
            );
  }
  return 1;
}



void __thiscall FUN_102cc7d0(int *param_1,int param_2,int param_3)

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
      cVar1 = FUN_102cc160(1);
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
FUN_102cc850(undefined4 *param_1,undefined4 param_2,int param_3,byte param_4)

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
    FUN_102cc1b0();
  }
  param_1[9] = FUN_10003610;
  param_1[10] = FUN_102cc780;
  return param_1;
}



int * __thiscall FUN_102cc8d0(int *param_1,int param_2,int param_3,byte param_4)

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
      cVar1 = FUN_102cc160(1);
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
  param_1[9] = (int)FUN_10003610;
  param_1[10] = (int)FUN_102cc780;
  return param_1;
}



void __thiscall FUN_102cc950(int *param_1,int param_2,int param_3,int param_4,byte param_5)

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
      cVar1 = FUN_102cc160(1);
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



void __thiscall FUN_102cc9f0(int *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
    if (param_2 == (char *)0x0) {
      FUN_1014b030(0);
      return;
    }
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_102cc710(param_2,pcVar2 + (1 - (int)(param_2 + 1)));
    return;
  }
  if (param_2 != (char *)0x0) {
    if (((*(byte *)((int)param_1 + 0x15) & 0x10) == 0) && (0 < param_1[6])) {
      if ((param_1[4] != 0) && (*(char *)((param_1[4] - param_1[8]) + -1 + *param_1) == '\n')) {
        FUN_1014b0c0();
      }
      pcVar2 = _strchr(param_2,10);
      while (pcVar2 != (char *)0x0) {
        FUN_102cc710(param_2,pcVar2 + (1 - (int)param_2));
        param_2 = pcVar2 + 1;
        if (pcVar2[1] == '\0') break;
        if ((*(byte *)((int)param_1 + 0x15) & 0x10) == 0) {
          iVar3 = param_1[6];
        }
        else {
          iVar3 = 0;
        }
        while (iVar3 = iVar3 + -1, -1 < iVar3) {
          FUN_1014b030(9);
        }
        pcVar2 = _strchr(param_2,10);
      }
    }
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((int)pcVar2 - (int)(param_2 + 1) != 0) {
      FUN_102cc710(param_2,(int)pcVar2 - (int)(param_2 + 1));
    }
  }
  return;
}



void FUN_102ccaf0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_800 [2048];
  
  FUN_102c54c0(local_800,0x800,param_2,&param_3);
  FUN_102cc9f0(local_800);
  return;
}



undefined4 __fastcall FUN_102ccb30(int *param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  
  if (((*(byte *)((int)param_1 + 0x15) & 1) != 0) && ((char)param_1[5] == '\0')) {
    cVar1 = FUN_102cbe50(2);
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if (cVar1 != '\0') {
      pcVar3 = (char *)((param_1[3] - param_1[8]) + *param_1);
      if (((pcVar3 != (char *)0x0) && (*pcVar3 == '/')) && (pcVar3[1] == '/')) {
        param_1[3] = param_1[3] + 2;
        cVar2 = FUN_1014b460();
        cVar1 = (char)param_1[5];
        while ((cVar1 == '\0' && (cVar2 != '\n'))) {
          cVar2 = FUN_1014b460();
          cVar1 = (char)param_1[5];
        }
        return 1;
      }
    }
  }
  return 0;
}



void __thiscall FUN_102ccba0(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    *param_2 = 0;
    return;
  }
  if (param_3 == 0) {
    param_3 = 0x7fffffff;
  }
  iVar1 = FUN_102cc400();
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102cc2f0();
  }
  if (iVar1 == 0) {
    *param_2 = 0;
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 2;
    return;
  }
  if (param_3 < iVar1) {
    FUN_102cc2b0(param_2,param_3 + -1);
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
    FUN_102cc2b0(param_2,iVar1 + -1);
    param_2[iVar1 + -1] = 0;
  }
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_1014b460();
  }
  return;
}



char __thiscall FUN_102ccc60(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int unaff_EBX;
  
  cVar3 = FUN_1014b460();
  puVar2 = param_2;
  if (cVar3 == *(char *)(param_2 + 1)) {
    param_2 = (undefined4 *)param_2[5];
    cVar3 = FUN_102cbeb0(0,&param_2);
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



void __thiscall FUN_102cccf0(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  
  if (((*(byte *)(param_1 + 0x15) & 1) == 0) || (param_2 == 0)) {
    FUN_102ccba0(param_3,param_4);
  }
  else {
    if (*(char *)(param_1 + 0x14) != '\0') {
      *param_3 = 0;
      return;
    }
    if (param_4 == 0) {
      param_4 = 0x7fffffff;
    }
    FUN_102cc2f0();
    cVar2 = FUN_102cc560(0,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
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
LAB_102ccdea:
          if (param_4 <= iVar4) {
            iVar4 = param_4 + -1;
          }
          param_3[iVar4] = 0;
          return;
        }
        cVar2 = FUN_102cc560(0,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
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
          goto LAB_102ccdea;
        }
        uVar3 = FUN_102ccc60(param_2);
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



int __thiscall FUN_102cce20(int *param_1,char *param_2,int param_3)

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
        FUN_102cc2f0();
        goto LAB_102cd09b;
      }
      if (cVar5 != '%') {
        if ((*(byte *)(param_1 + 5) & 2) != 0) {
          return local_8;
        }
        cVar4 = FUN_102cbe50(1);
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
        if (cVar4 == '\0') {
          return local_8;
        }
        if (cVar5 != *(char *)((param_1[3] - param_1[8]) + *param_1)) {
          return local_8;
        }
        param_1[3] = param_1[3] + 1;
        goto LAB_102cd09b;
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
LAB_102cd0c6:
          *puVar2 = 0;
          return local_8;
        }
        cVar5 = FUN_102cbe50(1);
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
        if (cVar5 == '\0') goto LAB_102cd0c6;
        *puVar2 = *(undefined1 *)((*param_1 - param_1[8]) + param_1[3]);
        param_1[3] = param_1[3] + 1;
        local_8 = local_8 + 1;
        break;
      case 'd':
      case 'i':
        puVar8 = *(ulong **)(iVar9 + 4);
        param_3 = 0x80;
        cVar5 = FUN_102cbeb0(0,&param_3);
        if (cVar5 == '\0') {
LAB_102cd0d7:
          *puVar8 = 0;
          return local_8;
        }
        uVar6 = _strtol((char *)((*param_1 - param_1[8]) + param_1[3]),&local_4,10);
        goto LAB_102ccf66;
      default:
        goto switchD_102ccee2_caseD_65;
      case 'f':
        pfVar3 = *(float **)(iVar9 + 4);
        param_3 = 0x80;
        cVar5 = FUN_102cbeb0(0,&param_3);
        if (cVar5 == '\0') {
          *pfVar3 = 0.0;
          return local_8;
        }
        fVar10 = (float10)FUN_1032804b((*param_1 - param_1[8]) + param_1[3],&local_4);
        *pfVar3 = (float)fVar10;
        goto LAB_102ccf6c;
      case 's':
        puVar1 = (undefined4 *)(iVar9 + 4);
        iVar9 = iVar9 + 4;
        FUN_102ccba0(*puVar1,0);
        local_8 = local_8 + 1;
        break;
      case 'u':
        puVar8 = *(ulong **)(iVar9 + 4);
        param_3 = 0x80;
        cVar5 = FUN_102cbeb0(0,&param_3);
        if (cVar5 == '\0') goto LAB_102cd0d7;
        uVar6 = _strtoul((char *)((*param_1 - param_1[8]) + param_1[3]),&local_4,10);
LAB_102ccf66:
        *puVar8 = uVar6;
LAB_102ccf6c:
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
        cVar5 = FUN_102cbeb0(0,&param_3);
        if (cVar5 == '\0') goto LAB_102cd0d7;
        uVar6 = _strtol((char *)((*param_1 - param_1[8]) + param_1[3]),&local_4,0x10);
        *puVar8 = uVar6;
        if (local_4 + ((param_1[8] - param_1[3]) - *param_1) == (char *)0x0) {
          return local_8;
        }
        local_8 = local_8 + 1;
        param_1[3] = (int)(local_4 + ((param_1[8] - param_1[3]) - *param_1) + param_1[3]);
      }
LAB_102cd09b:
      cVar5 = *pcVar7;
      param_2 = pcVar7;
    } while (cVar5 != '\0');
  }
switchD_102ccee2_caseD_65:
  return local_8;
}



void FUN_102cd140(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_102cce20(param_2,&param_3);
  return;
}



undefined4 __thiscall
FUN_102cd160(int *param_1,byte *param_2,char *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  byte bVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  int iVar8;
  byte local_d;
  int local_c;
  int local_8;
  int local_4;
  
  local_d = 0;
  pbVar6 = param_2;
  if (param_2 == (byte *)0x0) {
    pbVar6 = &local_d;
  }
  pcVar3 = param_3;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  iVar8 = param_1[3];
  local_8 = (int)pcVar3 - (int)(param_3 + 1);
  local_4 = iVar8;
  FUN_102cc2f0();
  bVar5 = *pbVar6;
  if (bVar5 != 0) {
    do {
      pbVar6 = pbVar6 + 1;
      iVar4 = _isspace((uint)bVar5);
      if (iVar4 == 0) {
        if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
          if ((*(byte *)(param_1 + 5) & 2) == 0) {
            iVar4 = param_1[3];
            if (iVar4 + 1 <= param_1[7]) {
              if (((iVar4 < param_1[8]) || (param_1[1] < (iVar4 - param_1[8]) + 1)) &&
                 (cVar2 = (*(code *)param_1[9])(1), cVar2 == '\0')) {
                *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
                param_2 = (byte *)((uint)param_2 & 0xffffff00);
              }
              else {
                param_2 = (byte *)CONCAT31(param_2._1_3_,
                                           *(undefined1 *)((param_1[3] - param_1[8]) + *param_1));
                param_1[3] = param_1[3] + 1;
              }
              goto LAB_102cd246;
            }
            *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
          }
          param_2 = (byte *)((uint)param_2._1_3_ << 8);
        }
        else {
          param_2 = (byte *)((uint)param_2._1_3_ << 8);
          FUN_102cd140(param_1,&DAT_103ba89c,&param_2);
        }
LAB_102cd246:
        local_c = _tolower((int)(char)param_2);
        iVar4 = _tolower((int)(char)bVar5);
        if (local_c != iVar4) goto LAB_102cd269;
      }
      else {
        FUN_102cc2f0();
      }
      bVar5 = *pbVar6;
    } while (bVar5 != 0);
  }
  FUN_102cc2f0();
  iVar4 = param_1[3];
  cVar2 = FUN_102cbfc0(param_3);
  if (cVar2 == '\0') {
LAB_102cd269:
    puVar7 = param_4;
LAB_102cd31f:
    param_1[3] = iVar8;
    if (param_1[7] < iVar8) {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
      *puVar7 = 0;
      return 0;
    }
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
    if ((iVar8 < param_1[8]) || (param_1[1] + param_1[8] <= iVar8)) {
      (*(code *)param_1[9])(0xffffffff);
    }
    *puVar7 = 0;
    return 0;
  }
  iVar1 = param_1[3];
  iVar8 = (iVar1 - iVar4) - local_8;
  if (param_5 <= iVar8) {
    iVar8 = param_5 + -1;
  }
  if (iVar8 < 1) {
    puVar7 = param_4;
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
    puVar7 = param_4;
    FUN_102cc2b0(param_4,iVar8);
    if ((char)param_1[5] != '\0') {
      iVar8 = local_4;
      goto LAB_102cd31f;
    }
    do {
      iVar4 = _isspace((uint)(byte)puVar7[iVar8 + -1]);
      if (iVar4 == 0) break;
      iVar8 = iVar8 + -1;
    } while (0 < iVar8);
  }
  puVar7[iVar8] = 0;
  param_1[3] = iVar1;
  if (param_1[7] < iVar1) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
    return 1;
  }
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
  if ((iVar1 < param_1[8]) || (param_1[1] + param_1[8] <= iVar1)) {
    (*(code *)param_1[9])(0xffffffff);
  }
  return 1;
}



void __fastcall FUN_102cd3c0(undefined4 *param_1)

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



void __thiscall FUN_102cd3e0(undefined4 *param_1,char param_2)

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



undefined4 __thiscall
FUN_102cd420(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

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
  *param_1 = pvVar3;
  param_1[1] = pvVar3;
  if (param_4 != 0) {
    uVar2 = param_1[6] + -1 + param_4 & ~(param_1[6] - 1);
    pvVar3 = VirtualAlloc(pvVar3,uVar2,0x1000,4);
    if (pvVar3 == (LPVOID)0x0) {
      return 0;
    }
    param_1[1] = param_1[1] + uVar2;
    param_1[7] = uVar2;
  }
  iVar1 = param_1[3];
  param_1[2] = param_1[4] + iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != 0);
}



void __fastcall FUN_102cd500(undefined4 *param_1)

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



undefined4 __thiscall FUN_102cd550(int param_1,int param_2)

{
  SIZE_T dwSize;
  LPVOID pvVar1;
  uint uVar2;
  
  pvVar1 = *(LPVOID *)(param_1 + 4);
  uVar2 = *(int *)(param_1 + 0x18) + -1 + param_2 & ~(*(int *)(param_1 + 0x18) - 1U);
  dwSize = uVar2 - (int)pvVar1;
  if ((int)pvVar1 + dwSize <= *(uint *)(param_1 + 8)) {
    pvVar1 = VirtualAlloc(pvVar1,dwSize,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      *(uint *)(param_1 + 4) = uVar2;
      return 1;
    }
  }
  return 0;
}



void __fastcall FUN_102cd5a0(undefined4 *param_1)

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



void FUN_102cd5f0(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  return;
}



void FUN_102cd600(uint *param_1)

{
  *param_1 = ~*param_1;
  return;
}



void FUN_102cd610(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *param_1;
  do {
    switch(param_3) {
    case 3:
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
      param_2 = (uint *)((int)param_2 + 1);
    case 2:
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
      param_2 = (uint *)((int)param_2 + 1);
    case 1:
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
    case 0:
      *param_1 = uVar1;
      return;
    case 7:
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
      param_2 = (uint *)((int)param_2 + 1);
    case 6:
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
      param_2 = (uint *)((int)param_2 + 1);
    case 5:
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
      param_2 = (uint *)((int)param_2 + 1);
    case 4:
      uVar1 = (uVar1 ^ *param_2) >> 8 ^ *(uint *)(&DAT_104644f0 + ((uVar1 ^ *param_2) & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + (uVar1 & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + (uVar1 & 0xff) * 4);
      *param_1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + (uVar1 & 0xff) * 4);
      return;
    }
    uVar2 = (uint)param_2 & 3;
    if (uVar2 == 1) {
LAB_102cd66d:
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
      param_2 = (uint *)((int)param_2 + 1);
    }
    else {
      if (uVar2 == 2) {
LAB_102cd658:
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
        param_2 = (uint *)((int)param_2 + 1);
        goto LAB_102cd66d;
      }
      if (uVar2 == 3) {
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + ((uint)(byte)*param_2 ^ uVar1 & 0xff) * 4);
        param_2 = (uint *)((int)param_2 + 1);
        goto LAB_102cd658;
      }
    }
    for (iVar3 = (int)(param_3 - uVar2) >> 3; iVar3 != 0; iVar3 = iVar3 + -1) {
      uVar1 = (uVar1 ^ *param_2) >> 8 ^ *(uint *)(&DAT_104644f0 + ((uVar1 ^ *param_2) & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + (uVar1 & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + (uVar1 & 0xff) * 4);
      uVar1 = *(uint *)(&DAT_104644f0 + (uVar1 & 0xff) * 4) ^ param_2[1] ^ uVar1 >> 8;
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + (uVar1 & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + (uVar1 & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + (uVar1 & 0xff) * 4);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_104644f0 + (uVar1 & 0xff) * 4);
      param_2 = param_2 + 2;
    }
    param_3 = param_3 - uVar2 & 7;
  } while( true );
}



void __fastcall FUN_102cd7f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1 + 0xc;
  iVar3 = *(int *)(param_1 + 0x10);
  while (iVar3 != iVar1) {
    iVar2 = *(int *)(iVar3 + 4);
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
    iVar3 = iVar2;
  }
  *(int *)(param_1 + 0x10) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



void __thiscall FUN_102cd830(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
    *param_2 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 **)(param_1 + 0x1c) = param_2;
  }
  return;
}



void __fastcall FUN_102cd850(int param_1)

{
  if ((0 < *(int *)(param_1 + 0x20)) && (DAT_10582000 != (code *)0x0)) {
    (*DAT_10582000)("Memory leak: mempool blocks left in memory: %d\n",*(int *)(param_1 + 0x20));
  }
  FUN_102cd7f0();
  return;
}



void __fastcall FUN_102cd880(int *param_1)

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
    if ((param_1[2] == 0) && (*(short *)((int)param_1 + 0x2a) != 0)) {
      return;
    }
    iVar2 = *(ushort *)((int)param_1 + 0x2a) + 1;
  }
  iVar1 = param_1[1];
  iVar6 = *param_1 * iVar1 * iVar2;
  piVar3 = (int *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))
                            (*(ushort *)(param_1 + 10) + 0xe + iVar6);
  piVar3[2] = iVar6;
  piVar3[1] = (int)(param_1 + 3);
  iVar6 = param_1[3];
  *piVar3 = iVar6;
  *(int **)(iVar6 + 4) = piVar3;
  *(int **)piVar3[1] = piVar3;
  puVar4 = (undefined4 *)
           (*(ushort *)(param_1 + 10) + 0xb + (int)piVar3 & ~(*(ushort *)(param_1 + 10) - 1));
  iVar2 = iVar1 * iVar2 + -1;
  param_1[7] = (int)puVar4;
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
  *(short *)((int)param_1 + 0x2a) = *(short *)((int)param_1 + 0x2a) + 1;
  return;
}



uint * __thiscall FUN_102cd920(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  
  if (param_2 <= *param_1) {
    puVar1 = (uint *)param_1[7];
    if (puVar1 != (uint *)0x0) {
LAB_102cd94f:
      param_1[8] = param_1[8] + 1;
      uVar2 = param_1[8];
      if ((int)param_1[8] < (int)param_1[9]) {
        uVar2 = param_1[9];
      }
      param_1[9] = uVar2;
      param_1[7] = *puVar1;
      return puVar1;
    }
    if ((param_1[2] != 0) || (*(short *)((int)param_1 + 0x2a) == 0)) {
      FUN_102cd880();
      puVar1 = (uint *)param_1[7];
      if (puVar1 != (uint *)0x0) goto LAB_102cd94f;
    }
  }
  return (uint *)0x0;
}



uint * __thiscall FUN_102cd970(uint *param_1,uint param_2)

{
  uint uVar1;
  uint *_Dst;
  
  if (*param_1 < param_2) {
    return (uint *)0x0;
  }
  _Dst = (uint *)param_1[7];
  if (_Dst == (uint *)0x0) {
    if ((param_1[2] != 0) || (*(short *)((int)param_1 + 0x2a) == 0)) {
      FUN_102cd880();
      _Dst = (uint *)param_1[7];
      if (_Dst != (uint *)0x0) goto LAB_102cd9aa;
    }
    return (uint *)0x0;
  }
LAB_102cd9aa:
  param_1[8] = param_1[8] + 1;
  uVar1 = param_1[8];
  if ((int)param_1[8] < (int)param_1[9]) {
    uVar1 = param_1[9];
  }
  param_1[9] = uVar1;
  param_1[7] = *_Dst;
  if (_Dst != (uint *)0x0) {
    _memset(_Dst,0,param_2);
  }
  return _Dst;
}



uint * __thiscall
FUN_102cd9e0(uint *param_1,uint param_2,uint param_3,uint param_4,char *param_5,uint param_6)

{
  uint *puVar1;
  
  if (param_6 == 0) {
    param_6 = 1;
  }
  *(short *)(param_1 + 10) = (short)param_6;
  if (param_2 < 4) {
    param_2 = 4;
  }
  param_1[1] = param_3;
  *param_1 = (param_2 - 1) + (param_6 & 0xffff) & ~((param_6 & 0xffff) - 1);
  param_1[9] = 0;
  param_1[2] = param_4;
  if (param_5 == (char *)0x0) {
    param_5 = "D:\\Dev\\mdurand_main\\l4d_rel\\src\\tier1\\mempool.cpp";
  }
  param_1[0xb] = (uint)param_5;
  puVar1 = param_1 + 3;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *puVar1 = (uint)puVar1;
  param_1[4] = (uint)puVar1;
  FUN_102cd880();
  return param_1;
}



undefined4 * __fastcall FUN_102cda60(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar1 != (undefined4 *)0x0) {
LAB_102cda85:
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    iVar2 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x20) < *(int *)(param_1 + 0x24)) {
      iVar2 = *(int *)(param_1 + 0x24);
    }
    *(int *)(param_1 + 0x24) = iVar2;
    *(undefined4 *)(param_1 + 0x1c) = *puVar1;
    return puVar1;
  }
  if ((*(int *)(param_1 + 8) != 0) || (*(short *)(param_1 + 0x2a) == 0)) {
    FUN_102cd880();
    puVar1 = *(undefined4 **)(param_1 + 0x1c);
    if (puVar1 != (undefined4 *)0x0) goto LAB_102cda85;
  }
  return (undefined4 *)0x0;
}



void __fastcall FUN_102cdaa0(undefined4 *param_1)

{
  FUN_102cd970(*param_1);
  return;
}



void FUN_102cdab0(void *param_1,char *param_2)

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



ushort * __thiscall
FUN_102cdb20(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_1056c9f4 & 1) == 0) {
        DAT_1056c9f4 = DAT_1056c9f4 | 1;
        DAT_1056c9ec = 0xffff;
        DAT_1056c9ee = 0xffff;
        DAT_1056c9f0 = 0xffff;
        DAT_1056c9f2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1056c9ec;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1056c9f4 & 1) == 0) {
        DAT_1056c9f4 = DAT_1056c9f4 | 1;
        DAT_1056c9ec = 0xffff;
        DAT_1056c9ee = 0xffff;
        DAT_1056c9f0 = 0xffff;
        DAT_1056c9f2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1056c9ec;
        uVar1 = DAT_1056c9ec;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



void __fastcall FUN_102cdc30(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_1056c9f4;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056c9ec = 0xffff;
      DAT_1056c9ee = 0xffff;
      DAT_1056c9f0 = 0xffff;
      DAT_1056c9f2 = 1;
      DAT_1056c9f4 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_1056c9ec;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056c9ec = 0xffff;
      DAT_1056c9ee = 0xffff;
      DAT_1056c9f0 = 0xffff;
      DAT_1056c9f2 = 1;
      DAT_1056c9f4 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_1056c9ec;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
    }
  }
  return;
}



void __thiscall FUN_102cdcf0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_102b6550(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_102b6550(param_2);
    uVar5 = DAT_1056c9f4;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c9ec = 0xffff;
        DAT_1056c9ee = 0xffff;
        DAT_1056c9f0 = 0xffff;
        DAT_1056c9f2 = 1;
        DAT_1056c9f4 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_1056c9ec;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0xc);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c9ec = 0xffff;
        DAT_1056c9ee = 0xffff;
        DAT_1056c9f0 = 0xffff;
        DAT_1056c9f2 = 1;
        DAT_1056c9f4 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1056c9ec;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c9ec = 0xffff;
        DAT_1056c9ee = 0xffff;
        DAT_1056c9f0 = 0xffff;
        DAT_1056c9f2 = 1;
        DAT_1056c9f4 = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 0xc;
    }
  }
  else {
    iVar2 = FUN_102b6550(param_2);
    uVar5 = DAT_1056c9f4;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c9ec = 0xffff;
        DAT_1056c9ee = 0xffff;
        DAT_1056c9f0 = 0xffff;
        DAT_1056c9f2 = 1;
        DAT_1056c9f4 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_1056c9ec;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c9ec = 0xffff;
        DAT_1056c9ee = 0xffff;
        DAT_1056c9f0 = 0xffff;
        DAT_1056c9f2 = 1;
        DAT_1056c9f4 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_1056c9ec;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
    }
  }
  return;
}



void __fastcall FUN_102cdeb0(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_102cdc30(); uVar1 != 0xffff; uVar1 = FUN_102cdcf0((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar1 * 0xc));
  }
  FUN_102b68c0();
  return;
}



undefined4 * __fastcall FUN_102cdf00(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &LAB_102cdb00;
  param_1[1] = 0;
  param_1[2] = 0x100;
  param_1[3] = 0x20;
  uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0xc00);
  param_1[1] = uVar1;
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined2 *)(param_1 + 5) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0xffff;
  param_1[6] = param_1[1];
  return param_1;
}



void FUN_102cdf60(void)

{
  FUN_102cdeb0();
  FUN_102b76a0();
  return;
}



undefined4 __thiscall FUN_102cdf70(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_102cdb20(param_2,&local_4,&param_2);
  uVar3 = FUN_1009b1d0();
  FUN_102b6f80((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 __thiscall FUN_102cdfd0(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int local_4;
  
  local_4 = param_1;
  uVar1 = FUN_102b67b0(&param_2);
  if (uVar1 == 0xffff) {
    local_4 = FUN_10003590(param_2);
    FUN_102cdf70(&local_4);
    return local_4;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar1 * 0xc);
}



void FUN_102ce030(int *param_1)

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



void FUN_102ce6b0(uint param_1,undefined4 *param_2,uint param_3)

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
    FUN_102ce030(param_1);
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
      FUN_102ce030(iVar1);
      param_2 = param_2 + 0x10;
      param_3 = param_3 - 0x40;
      param_1 = param_1 - 1;
    } while (param_1 != 0);
  }
  _memcpy((void *)(iVar1 + 0x18),param_2,param_3);
  return;
}



void FUN_102ce770(undefined4 *param_1,undefined4 *param_2)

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
    FUN_102ce030(param_2);
    _memset(param_2 + 6,0,0x38);
  }
  else {
    _memset(puVar3,0,iVar1 + 0x37);
  }
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_102ce030(param_2);
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *param_2 = 0;
  return;
}



undefined4 FUN_102ce810(undefined1 param_1)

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
  FUN_102ce6b0(&local_58,&param_1,4);
  FUN_102ce770(local_68,&local_58);
  return local_62;
}



uint __thiscall FUN_102ce960(int *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  uint *_Src;
  size_t _Size;
  uint uVar3;
  uint uVar4;
  
  if (param_1[2] < (int)(param_1[3] + param_3)) {
    *(undefined1 *)(param_1 + 4) = 1;
    return param_1[3] + param_3 & 0xffffff00;
  }
  _Src = param_2;
  if (((uint)param_2 & 3) != 0) {
    do {
      if ((int)param_3 < 8) break;
      FUN_10157a40((char)*_Src,8,0);
      _Src = (uint *)((int)_Src + 1);
      param_3 = param_3 - 8;
    } while (((uint)_Src & 3) != 0);
  }
  if (0x1f < (int)param_3) {
    uVar4 = param_1[3];
    if ((uVar4 & 7) == 0) {
      _Size = (int)param_3 >> 3;
      _memcpy((void *)(((int)uVar4 >> 3) + *param_1),_Src,_Size);
      _Src = (uint *)((int)_Src + _Size);
      param_3 = param_3 + _Size * -8;
      param_1[3] = param_1[3] + _Size * 8;
    }
    else {
      uVar3 = uVar4 & 0x1f;
      iVar1 = -uVar3 + 0x40;
      puVar2 = (uint *)(*param_1 + ((int)uVar4 >> 5) * 4);
      *puVar2 = *puVar2 & *(uint *)(&DAT_10582098 + uVar3 * 0x84);
      if (iVar1 <= (int)param_3) {
        param_2 = (uint *)((param_3 - iVar1 >> 5) + 1);
        param_3 = param_3 + (int)param_2 * -0x20;
        do {
          uVar4 = *_Src;
          *puVar2 = *puVar2 | uVar4 << (sbyte)uVar3;
          _Src = _Src + 1;
          puVar2[1] = uVar4 >> ((char)-uVar3 + 0x20U & 0x1f);
          param_1[3] = param_1[3] + 0x20;
          param_2 = (uint *)((int)param_2 + -1);
          puVar2 = puVar2 + 1;
        } while (param_2 != (uint *)0x0);
      }
      if (0x1f < (int)param_3) {
        FUN_10157a40(*_Src,0x20,0);
        _Src = _Src + 1;
        param_3 = param_3 - 0x20;
      }
    }
  }
  if (7 < (int)param_3) {
    uVar4 = param_3 >> 3;
    param_3 = param_3 + uVar4 * -8;
    do {
      FUN_10157a40((char)*_Src,8,0);
      _Src = (uint *)((int)_Src + 1);
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (param_3 != 0) {
    FUN_10157a40((char)*_Src,param_3,0);
  }
  return (uint)((char)param_1[4] == '\0');
}



void FUN_102cead0(float param_1,uint param_2)

{
  int iVar1;
  float fVar2;
  uint local_8;
  
  iVar1 = (&DAT_104da950)[param_2 & 0x1f];
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_8 = (uint)(longlong)ROUND(fVar2 * param_1 * 0.0027777778);
  FUN_10157a40(local_8 & iVar1 - 1U,param_2,1);
  return;
}



void FUN_102ceb40(undefined1 param_1)

{
  FUN_102ce960(&param_1,0x20);
  return;
}



void __thiscall FUN_102ceb50(int *param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  
  if (param_2 < 0) {
    FUN_10157a40(param_2 + -0x80000000,param_3 + -1,0);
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
    FUN_10157a40(param_2,param_3 + -1,1);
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



void __thiscall FUN_102cebe0(int *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  
  iVar2 = FUN_10323720();
  uVar3 = FUN_10323720();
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
    FUN_10158d80(!NAN(param_2) && param_2 < -0.03125 != (param_2 == -0.03125));
    if (iVar2 != 0) {
      FUN_10157a40(iVar2 + -1,0xe,1);
    }
    if (uVar3 != 0) {
      FUN_10157a40(uVar3,5,1);
    }
  }
  return;
}



void __thiscall FUN_102cecf0(int *param_1,float *param_2)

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
    FUN_102cebe0(*param_2);
  }
  if (bVar5) {
    FUN_102cebe0(param_2[1]);
  }
  if (bVar3) {
    FUN_102cebe0(param_2[2]);
  }
  return;
}



void FUN_102cee60(undefined4 param_1)

{
  FUN_102ceb50(param_1,0x10);
  return;
}



void FUN_102cee70(UUID *param_1)

{
  UuidCreate(param_1);
  return;
}



void FUN_102cee80(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



uint FUN_102ceea0(byte *param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0x10;
  do {
    if (*(int *)param_1 != *(int *)param_2) goto LAB_102ceec8;
    uVar3 = uVar3 - 4;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  } while (3 < uVar3);
  if (uVar3 == 0) {
LAB_102cef2f:
    bVar1 = false;
  }
  else {
LAB_102ceec8:
    iVar2 = (uint)*param_1 - (uint)*param_2;
    if (iVar2 == 0) {
      if (uVar3 == 1) goto LAB_102cef2f;
      iVar2 = (uint)param_1[1] - (uint)param_2[1];
      if (iVar2 == 0) {
        if (uVar3 == 2) goto LAB_102cef2f;
        iVar2 = (uint)param_1[2] - (uint)param_2[2];
        if (iVar2 == 0) {
          if ((uVar3 == 3) || (iVar2 = (uint)param_1[3] - (uint)param_2[3], iVar2 == 0))
          goto LAB_102cef2f;
        }
      }
    }
    bVar1 = true;
    if (iVar2 < 1) {
      return 0xffffff00;
    }
  }
  return (uint)!bVar1;
}



void FUN_102cef40(UUID *param_1,RPC_CSTR param_2,undefined4 param_3)

{
  RPC_CSTR puVar1;
  
  puVar1 = param_2;
  *param_2 = '\0';
  param_2 = (RPC_CSTR)0x0;
  UuidToStringA(param_1,&param_2);
  if ((param_2 != (RPC_CSTR)0x0) && (*param_2 != '\0')) {
    FUN_102c53f0(puVar1,param_2,param_3);
    RpcStringFreeA(&param_2);
  }
  return;
}



void FUN_102cef90(undefined4 *param_1,undefined4 *param_2)

{
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

undefined4 FUN_102cefb0(undefined4 *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  RPC_STATUS RVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 local_20;
  int aiStack_1c [2];
  undefined4 uStack_14;
  char cStack_11;
  
  if (param_3 == 0) {
    pcVar6 = param_2;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    param_3 = (int)pcVar6 - (int)(param_2 + 1);
  }
  uStack_14 = 0x102cefdb;
  iVar2 = -(param_3 + 0x10U & 0xfffffff0);
  puVar5 = (undefined1 *)((int)aiStack_1c + iVar2 + 0xc);
  *(int *)((int)aiStack_1c + iVar2 + 8) = param_3 + 1;
  *(char **)((int)aiStack_1c + iVar2 + 4) = param_2;
  *(int *)((int)aiStack_1c + iVar2) = (int)aiStack_1c + iVar2 + 0xc;
  *(undefined4 *)((int)aiStack_1c + iVar2 + -4) = 0x102cefe8;
  FUN_102c53f0();
  do {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    *(int *)((int)aiStack_1c + iVar2 + 8) = (int)*(char *)((int)aiStack_1c + param_3 + iVar2 + 0xc);
    *(undefined4 *)((int)aiStack_1c + iVar2 + 4) = 0x102ceffa;
    iVar3 = _isspace(*(int *)((int)aiStack_1c + iVar2 + 8));
  } while (iVar3 != 0);
  *(undefined1 *)((int)aiStack_1c + param_3 + iVar2 + 0xd) = 0;
  cVar1 = *(char *)((int)aiStack_1c + iVar2 + 0xc);
  while (cVar1 != '\0') {
    *(int *)((int)aiStack_1c + iVar2 + 8) = (int)cVar1;
    *(undefined4 *)((int)aiStack_1c + iVar2 + 4) = 0x102cf01a;
    iVar3 = _isspace(*(int *)((int)aiStack_1c + iVar2 + 8));
    if (iVar3 == 0) break;
    pcVar6 = puVar5 + 1;
    puVar5 = puVar5 + 1;
    cVar1 = *pcVar6;
  }
  *(undefined4 **)((int)aiStack_1c + iVar2 + 8) = param_1;
  *(undefined1 **)((int)aiStack_1c + iVar2 + 4) = puVar5;
  *(undefined4 *)((int)aiStack_1c + iVar2) = 0x102cf036;
  RVar4 = UuidFromStringA(*(RPC_CSTR *)((int)aiStack_1c + iVar2 + 4),
                          *(UUID **)((int)aiStack_1c + iVar2 + 8));
  if (RVar4 == 0) {
    return 1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return 0;
}



bool FUN_102cf060(undefined4 param_1)

{
  char cVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  cVar1 = FUN_102ceea0(&local_10,param_1);
  return cVar1 == '\0';
}



void __fastcall FUN_102cf090(undefined4 *param_1)

{
  if (param_1[5] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((param_1[5] & 0xfffffffc) - 4));
  }
  _memset(param_1 + 0x26,0xff,0x80);
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[0xa6] = 0;
  return;
}



void __fastcall thunk_FUN_102cf090(undefined4 *param_1)

{
  if (param_1[5] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((param_1[5] & 0xfffffffc) - 4));
  }
  _memset(param_1 + 0x26,0xff,0x80);
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[0xa6] = 0;
  return;
}



int __fastcall FUN_102cf100(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x298) != 0) {
    piVar2 = (int *)(param_1 + 0x9c);
    iVar3 = 8;
    do {
      if (piVar2[-1] != -1) {
        iVar1 = iVar1 + *(int *)(&DAT_104daf1c + piVar2[-1] * 4);
      }
      if (*piVar2 != -1) {
        iVar1 = iVar1 + *(int *)(&DAT_104daf1c + *piVar2 * 4);
      }
      if (piVar2[1] != -1) {
        iVar1 = iVar1 + *(int *)(&DAT_104daf1c + piVar2[1] * 4);
      }
      if (piVar2[2] != -1) {
        iVar1 = iVar1 + *(int *)(&DAT_104daf1c + piVar2[2] * 4);
      }
      piVar2 = piVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}



void __thiscall FUN_102cf160(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  *param_1 = param_2;
  uVar5 = param_2 + 3U & 0xfffffffc;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = uVar5;
  param_1[4] = (int)(param_2 + 3U) >> 2;
  iVar1 = FUN_102cf100();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar5 * iVar1 * param_3 * param_4 + 0x13)
    ;
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = iVar1 + 0x13U & 0xfffffff0;
      *(int *)(uVar5 - 4) = iVar1;
    }
    param_1[5] = uVar5;
  }
  iVar1 = param_1[5];
  iVar3 = 0;
  piVar2 = param_1 + 6;
  do {
    if ((param_1[0xa6] & 1 << ((byte)iVar3 & 0x1f)) == 0) {
      *piVar2 = (int)&DAT_10583140;
      piVar2[0x40] = 0;
      piVar2[0x60] = 0;
      piVar2[0x80] = 0;
    }
    else {
      *piVar2 = iVar1;
      iVar4 = *(int *)(&DAT_104daf1c + piVar2[0x20] * 4);
      piVar2[0x40] = iVar4;
      iVar4 = param_1[3] * iVar4;
      piVar2[0x60] = iVar4;
      piVar2[0x80] = param_1[1] * iVar4;
      iVar1 = iVar1 + param_1[2] * param_1[1] * piVar2[0x60];
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 < 0x20);
  return;
}



void __thiscall FUN_102cf250(int param_1,int param_2,int param_3)

{
  _memcpy(*(void **)(param_1 + 0x18 + param_3 * 4),*(void **)(param_2 + 0x18 + param_3 * 4),
          *(int *)(param_1 + 0x198 + param_3 * 4) * *(int *)(param_1 + 8) * *(int *)(param_1 + 4));
  return;
}



undefined4 * FUN_102cf280(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  _memset(param_1 + 0x26,0xff,0x80);
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[0xa6] = 0;
  if (param_4 != -1) {
    puVar3 = &param_4;
    iVar2 = param_4;
    do {
      iVar1 = puVar3[1];
      param_1[iVar2 + 0x26] = iVar1;
      if (iVar1 == -1) {
        param_1[0xa6] = param_1[0xa6] & ~(1 << ((byte)iVar2 & 0x1f));
      }
      else {
        param_1[0xa6] = param_1[0xa6] | 1 << ((byte)iVar2 & 0x1f);
      }
      iVar2 = puVar3[2];
      puVar3 = puVar3 + 2;
    } while (iVar2 != -1);
  }
  FUN_102cf160(param_2,param_3,1);
  return param_1;
}



void FUN_102cf310(undefined4 param_1)

{
  DAT_10583170 = param_1;
  return;
}



bool FUN_102cf320(int param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    return false;
  }
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_102cc2b0(param_2,0x40);
    return true;
  }
  iVar1 = FUN_102cd140(param_1,"%f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f",param_2,param_2 + 4
                       ,param_2 + 8,param_2 + 0xc,param_2 + 0x10,param_2 + 0x14,param_2 + 0x18,
                       param_2 + 0x1c,param_2 + 0x20,param_2 + 0x24,param_2 + 0x28,param_2 + 0x2c,
                       param_2 + 0x30,param_2 + 0x34,param_2 + 0x38,param_2 + 0x3c);
  return iVar1 == 0x10;
}



bool FUN_102cf3a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102cc5c0(DAT_10583170,1);
  FUN_102ca020(iVar1 + -1);
  uVar2 = FUN_102ca060(iVar1);
  FUN_102cccf0(DAT_10583170,uVar2,iVar1);
  return *(char *)(param_1 + 0x14) == '\0';
}



bool FUN_102cf3f0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_1014afc0(&param_1,&DAT_1038242c);
    *param_2 = param_1;
    return *(char *)(iVar1 + 0x14) == '\0';
  }
  iVar2 = FUN_102cd140(param_1,&DAT_1038242c,param_2);
  if ((iVar2 == 1) && (*(char *)(iVar1 + 0x14) == '\0')) {
    return true;
  }
  return false;
}



bool FUN_102cf450(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = param_1;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_1014afc0(&param_1,&DAT_1038242c);
    piVar2 = param_2;
    *param_2 = param_1;
    FUN_1014afc0(&param_1,&DAT_1038242c);
    piVar2[1] = param_1;
    return *(char *)(iVar1 + 0x14) == '\0';
  }
  iVar3 = FUN_102cd140(param_1,"%f %f",param_2,param_2 + 1);
  if ((iVar3 == 2) && (*(char *)(iVar1 + 0x14) == '\0')) {
    return true;
  }
  return false;
}



bool FUN_102cf4d0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = param_1;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_1014afc0(&param_1,&DAT_1038242c);
    piVar2 = param_2;
    *param_2 = param_1;
    FUN_1014afc0(&param_1,&DAT_1038242c);
    piVar2[1] = param_1;
    FUN_1014afc0(&param_1,&DAT_1038242c);
    piVar2[2] = param_1;
    return *(char *)(iVar1 + 0x14) == '\0';
  }
  iVar3 = FUN_102cd140(param_1,"%f %f %f",param_2,param_2 + 1,param_2 + 2);
  if ((iVar3 == 3) && (*(char *)(iVar1 + 0x14) == '\0')) {
    return true;
  }
  return false;
}



bool FUN_102cf570(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = param_1;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_1014afc0(&param_1,&DAT_1038242c);
    piVar2 = param_2;
    *param_2 = param_1;
    FUN_1014afc0(&param_1,&DAT_1038242c);
    piVar2[1] = param_1;
    FUN_1014afc0(&param_1,&DAT_1038242c);
    piVar2[2] = param_1;
    FUN_1014afc0(&param_1,&DAT_1038242c);
    piVar2[3] = param_1;
    return *(char *)(iVar1 + 0x14) == '\0';
  }
  iVar3 = FUN_102cd140(param_1,"%f %f %f %f",param_2,param_2 + 1,param_2 + 2,param_2 + 3);
  if ((iVar3 == 4) && (*(char *)(iVar1 + 0x14) == '\0')) {
    return true;
  }
  return false;
}



bool FUN_102cf620(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = param_1;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    cVar2 = FUN_1014b460();
    *(bool *)param_2 = cVar2 != '\0';
    return *(char *)(iVar1 + 0x14) == '\0';
  }
  param_1 = 0;
  iVar3 = FUN_102cd140(iVar1,&DAT_1038254c,&param_1);
  *(bool *)param_2 = param_1 != 0;
  if ((iVar3 == 1) && (*(char *)(iVar1 + 0x14) == '\0')) {
    return true;
  }
  return false;
}



bool FUN_102cf690(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_10064720(&param_1);
    *param_2 = param_1;
    return *(char *)(iVar1 + 0x14) == '\0';
  }
  iVar2 = FUN_102cd140(param_1,&DAT_1038254c,param_2);
  if ((iVar2 == 1) && (*(char *)(iVar1 + 0x14) == '\0')) {
    return true;
  }
  return false;
}



bool FUN_102cf6e0(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    uVar3 = FUN_101f2440();
    puVar2 = param_2;
    *param_2 = uVar3;
    uVar3 = FUN_101f2440();
    puVar2[1] = uVar3;
    uVar3 = FUN_101f2440();
    puVar2[2] = uVar3;
    uVar3 = FUN_101f2440();
    puVar2[3] = uVar3;
    return *(char *)(iVar1 + 0x14) == '\0';
  }
  param_1 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0xff;
  iVar4 = FUN_102cd140(iVar1,"%d %d %d %d",&param_1,&local_c,&local_8,&local_4);
  *param_2 = (undefined1)param_1;
  param_2[1] = (undefined1)local_c;
  param_2[2] = (undefined1)local_8;
  param_2[3] = (undefined1)local_4;
  if ((iVar4 == 4) && (*(char *)(iVar1 + 0x14) == '\0')) {
    return true;
  }
  return false;
}



int FUN_102cf7b0(int *param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  char cVar7;
  int *unaff_ESI;
  int iVar8;
  char local_6;
  
  piVar6 = param_1;
  iVar1 = unaff_ESI[3];
  FUN_102cc2f0();
  *param_1 = unaff_ESI[3];
  iVar8 = 0;
  cVar7 = (char)unaff_ESI[5];
  while (cVar7 == '\0') {
    if ((*(byte *)((int)unaff_ESI + 0x15) & 1) == 0) {
      cVar7 = FUN_102cbe50(1);
      if (cVar7 == '\0') {
        param_1._0_1_ = '\0';
      }
      else {
        param_1._0_1_ = *(char *)((unaff_ESI[3] - unaff_ESI[8]) + *unaff_ESI);
        unaff_ESI[3] = unaff_ESI[3] + 1;
      }
    }
    else {
      FUN_102cd140();
      param_1._0_1_ = '\0';
    }
    if ((*(byte *)((int)unaff_ESI + 0x15) & 1) == 0) {
      cVar7 = FUN_102cbe50(1);
      if (cVar7 == '\0') {
        local_6 = '\0';
      }
      else {
        local_6 = *(char *)((unaff_ESI[3] - unaff_ESI[8]) + *unaff_ESI);
        unaff_ESI[3] = unaff_ESI[3] + 1;
      }
    }
    else {
      local_6 = '\0';
      FUN_102cd140();
    }
    if (((char)param_1 < '0') || (bVar5 = true, '9' < (char)param_1)) {
      bVar5 = false;
    }
    if ((local_6 < '0') || ('9' < local_6)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if ((((char)param_1 < 'A') || ('F' < (char)param_1)) &&
       (((char)param_1 < 'a' || ('f' < (char)param_1)))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (((local_6 < 'A') || ('F' < local_6)) && ((local_6 < 'a' || ('f' < local_6)))) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (((!bVar5) && (!bVar2)) || ((!bVar3 && (!bVar4)))) break;
    FUN_102cc2f0();
    *piVar6 = unaff_ESI[3];
    iVar8 = iVar8 + 1;
    cVar7 = (char)unaff_ESI[5];
  }
  FUN_102cbf60(0,iVar1);
  return iVar8;
}



bool FUN_102cf920(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  char local_1;
  
  piVar1 = param_1;
  if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
    FUN_10064720(&param_1);
    piVar3 = param_2;
    piVar2 = param_1;
    FUN_102c9f40(param_1);
    if (piVar3[3] != 0) {
      FUN_102cc2b0(*piVar3,piVar3[3]);
    }
    if (piVar2 == (int *)piVar3[3]) {
      return (char)piVar1[5] == '\0';
    }
    FUN_102cbf60(1,(int)piVar2 - piVar3[3]);
  }
  else {
    iVar6 = FUN_102cf7b0(&param_1);
    if (-1 < iVar6) {
      FUN_102cc2f0();
      piVar3 = param_2;
      iVar7 = 0;
      FUN_102c9f40(iVar6);
      piVar2 = param_1;
      iVar6 = piVar1[3];
      while( true ) {
        if ((int)piVar2 <= iVar6) {
          return true;
        }
        if ((*(byte *)((int)piVar1 + 0x15) & 1) == 0) {
          cVar4 = FUN_102cbe50(1);
          if (cVar4 == '\0') {
            param_1 = (int *)((uint)param_1._1_3_ << 8);
          }
          else {
            param_1 = (int *)CONCAT31(param_1._1_3_,
                                      *(undefined1 *)((piVar1[3] - piVar1[8]) + *piVar1));
            piVar1[3] = piVar1[3] + 1;
          }
        }
        else {
          param_1 = (int *)((uint)param_1 & 0xffffff00);
          FUN_102cd140(piVar1,&DAT_103ba89c,&param_1);
        }
        if ((*(byte *)((int)piVar1 + 0x15) & 1) == 0) {
          cVar4 = FUN_102cbe50(1);
          if (cVar4 == '\0') {
            local_1 = '\0';
          }
          else {
            local_1 = *(char *)((piVar1[3] - piVar1[8]) + *piVar1);
            piVar1[3] = piVar1[3] + 1;
          }
        }
        else {
          local_1 = '\0';
          FUN_102cd140(piVar1,&DAT_103ba89c,&local_1);
        }
        iVar6 = (int)(char)param_1;
        if (iVar6 - 0x30U < 10) {
          cVar4 = (char)param_1 + -0x30;
        }
        else if (iVar6 - 0x41U < 6) {
          cVar4 = (char)param_1 + -0x37;
        }
        else if (iVar6 - 0x61U < 6) {
          cVar4 = (char)param_1 + -0x57;
        }
        else {
          cVar4 = -1;
        }
        iVar6 = (int)local_1;
        if (iVar6 - 0x30U < 10) {
          bVar5 = local_1 - 0x30;
        }
        else if (iVar6 - 0x41U < 6) {
          bVar5 = local_1 - 0x37;
        }
        else if (iVar6 - 0x61U < 6) {
          bVar5 = local_1 + 0xa9;
        }
        else {
          bVar5 = 0xff;
        }
        if ((cVar4 == -1) || (bVar5 == 0xff)) break;
        *(byte *)(*piVar3 + iVar7) = cVar4 << 4 | bVar5;
        iVar7 = iVar7 + 1;
        FUN_102cc2f0();
        iVar6 = piVar1[3];
      }
      return false;
    }
  }
  return false;
}



uint FUN_102cfaf0(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  piVar1 = param_1;
  if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
    FUN_10064720(&param_1);
    *param_2 = (int)param_1;
    return (uint)((char)piVar1[5] == '\0');
  }
  local_4 = 0;
  if ((*(char *)((param_1[3] - param_1[8]) + *param_1) != '.') &&
     ((uVar3 = FUN_102cd140(param_1,&DAT_1038254c,&local_4), uVar3 != 1 || (0x346dc < local_4)))) {
    return uVar3 & 0xffffff00;
  }
  if (*(char *)((piVar1[3] - piVar1[8]) + *piVar1) == '.') {
    FUN_1014b460();
  }
  iVar5 = 0;
  iVar6 = 1000;
  iVar4 = _isdigit((int)*(char *)((piVar1[3] - piVar1[8]) + *piVar1));
  while (iVar4 != 0) {
    if ((*(byte *)((int)piVar1 + 0x15) & 1) == 0) {
      cVar2 = FUN_102cbe50(1);
      if (cVar2 == '\0') {
        param_1 = (int *)((uint)param_1._1_3_ << 8);
      }
      else {
        param_1 = (int *)CONCAT31(param_1._1_3_,*(undefined1 *)((piVar1[3] - piVar1[8]) + *piVar1));
        piVar1[3] = piVar1[3] + 1;
      }
    }
    else {
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      FUN_102cd140(piVar1,&DAT_103ba89c,&param_1);
    }
    iVar5 = iVar5 + ((char)param_1 + -0x30) * iVar6;
    iVar6 = iVar6 / 10;
    iVar4 = _isdigit((int)*(char *)((piVar1[3] - piVar1[8]) + *piVar1));
  }
  *param_2 = local_4 * 10000 + iVar5;
  return (uint)((char)piVar1[5] == '\0');
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102cfc40(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_2) {
    do {
      if (DAT_10583198 == 0) {
        DAT_10583198 = (**(code **)(param_1 + iVar1 * 4))("VStudioRender025",0);
        _DAT_1058319c = DAT_10583198;
      }
      if (DAT_105831b0 == 0) {
        DAT_105831b0 = (**(code **)(param_1 + iVar1 * 4))("VGUI_ivgui008",0);
      }
      if (DAT_105831a4 == 0) {
        DAT_105831a4 = (**(code **)(param_1 + iVar1 * 4))("VGUI_Input005",0);
      }
      if (DAT_105831ac == 0) {
        DAT_105831ac = (**(code **)(param_1 + iVar1 * 4))("VGUI_Panel009",0);
      }
      if (DAT_105831a8 == 0) {
        DAT_105831a8 = (**(code **)(param_1 + iVar1 * 4))("VGUI_Surface030",0);
      }
      if (DAT_105831b8 == 0) {
        DAT_105831b8 = (**(code **)(param_1 + iVar1 * 4))("VGUI_Scheme010",0);
      }
      if (DAT_105831bc == 0) {
        DAT_105831bc = (**(code **)(param_1 + iVar1 * 4))("VGUI_System010",0);
      }
      if (DAT_105831b4 == 0) {
        DAT_105831b4 = (**(code **)(param_1 + iVar1 * 4))("VGUI_Localize004",0);
      }
      if (DAT_105831a0 == 0) {
        DAT_105831a0 = (**(code **)(param_1 + iVar1 * 4))("MatSystemSurface006",0);
      }
      if (DAT_105831c0 == 0) {
        DAT_105831c0 = (**(code **)(param_1 + iVar1 * 4))("VDataCache003",0);
      }
      if (DAT_105831c4 == 0) {
        DAT_105831c4 = (**(code **)(param_1 + iVar1 * 4))("MDLCache004",0);
        DAT_105831c8 = DAT_105831c4;
      }
      if (DAT_105831cc == 0) {
        DAT_105831cc = (**(code **)(param_1 + iVar1 * 4))("VAvi001",0);
      }
      if (DAT_105831d0 == 0) {
        DAT_105831d0 = (**(code **)(param_1 + iVar1 * 4))("VBik001",0);
      }
      if (DAT_105831d4 == 0) {
        DAT_105831d4 = (**(code **)(param_1 + iVar1 * 4))("VDmeMakeFileUtils001",0);
      }
      if (DAT_105831d8 == 0) {
        DAT_105831d8 = (**(code **)(param_1 + iVar1 * 4))("VPhysicsCollision007",0);
      }
      if (DAT_105831dc == 0) {
        DAT_105831dc = (**(code **)(param_1 + iVar1 * 4))("VSoundEmitter003",0);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102cfe40(void)

{
  DAT_10583198 = 0;
  _DAT_1058319c = 0;
  DAT_105831b0 = 0;
  DAT_105831a4 = 0;
  DAT_105831ac = 0;
  DAT_105831a8 = 0;
  DAT_105831b4 = 0;
  DAT_105831b8 = 0;
  DAT_105831bc = 0;
  DAT_105831a0 = 0;
  DAT_105831c0 = 0;
  DAT_105831c4 = 0;
  DAT_105831c8 = 0;
  DAT_105831cc = 0;
  DAT_105831d0 = 0;
  DAT_105831d8 = 0;
  DAT_105831d4 = 0;
  DAT_105831dc = 0;
  return;
}



char * __thiscall FUN_102cff10(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  cVar1 = *param_2;
  *param_1 = cVar1;
  if (cVar1 == '\0') {
    pcVar2 = *(char **)(param_2 + 4);
    if (pcVar2 == (char *)0x0) {
      uVar4 = 0;
    }
    else {
      pcVar3 = pcVar2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar4 = FUN_10001310(pcVar3 + (1 - (int)(pcVar2 + 1)));
      FUN_102c53f0(uVar4,pcVar2,pcVar3 + (1 - (int)(pcVar2 + 1)));
    }
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(param_1 + 4) = uVar4;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  return param_1;
}



void __fastcall FUN_102cff80(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831a8;
  uVar2 = (**(code **)*param_1)(1);
  (**(code **)(iVar1 + 0x150))(uVar2);
  return;
}



void __thiscall FUN_102cffa0(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  bool bVar7;
  
  pbVar4 = *(byte **)(param_1 + 0x48);
  if (pbVar4 != (byte *)0x0) {
    if (param_2 != (byte *)0x0) {
      pbVar2 = pbVar4;
      pbVar6 = param_2;
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_102cffd8:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_102cffdd;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_102cffd8;
        pbVar2 = pbVar2 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_102cffdd:
      if (iVar3 == 0) {
        return;
      }
    }
    if (pbVar4 != (byte *)0x0) {
      FUN_100012f0(pbVar4);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  if (param_2 != (byte *)0x0) {
    pbVar4 = param_2;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (bVar1 != 0);
    uVar5 = FUN_10001310(pbVar4 + (1 - (int)(param_2 + 1)));
    *(undefined4 *)(param_1 + 0x48) = uVar5;
    FUN_102c53f0(uVar5,param_2,pbVar4 + (1 - (int)(param_2 + 1)));
  }
  return;
}



undefined1 * __fastcall FUN_102d0030(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(param_1 + 0x48);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_10372001;
  }
  return puVar1;
}



undefined * thunk_FUN_103164b0(void)

{
  return &DAT_105883e8;
}



char * __fastcall FUN_102d0050(int *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x6c))();
  if (iVar1 == 0) {
    return "Panel";
  }
                    // WARNING: Could not recover jumptable at 0x102d005e. Too many branches
                    // WARNING: Treating indirect jump as call
  pcVar2 = (char *)(**(code **)(iVar1 + 0x1c))();
  return pcVar2;
}



void __thiscall FUN_102d0070(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 8))(uVar2);
  return;
}



void __thiscall FUN_102d00a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 0xc))(uVar2);
  return;
}



void __thiscall FUN_102d00d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 0x10))(uVar2);
  return;
}



void __thiscall FUN_102d0100(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 0x14))(uVar2);
  return;
}



void __thiscall FUN_102d0130(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 8))(uVar2);
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(unaff_retaddr,param_2);
  (**(code **)(iVar1 + 0x10))(uVar2);
  return;
}



void __thiscall FUN_102d0180(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 0xc))(uVar2);
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(unaff_retaddr,param_2);
  (**(code **)(iVar1 + 0x14))(uVar2);
  return;
}



void __fastcall FUN_102d01d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x4c))(uVar2);
  return;
}



undefined4 __fastcall FUN_102d01f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)();
  iVar3 = (**(code **)(iVar3 + 0x4c))(uVar2);
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = *DAT_105831ac;
  uVar2 = FUN_103164b0();
  uVar2 = (**(code **)(iVar1 + 0xd8))(iVar3,uVar2);
  return uVar2;
}



void __thiscall FUN_102d0240(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(param_2);
  (**(code **)(iVar1 + 0x38))(uVar2);
  return;
}



void __fastcall FUN_102d0270(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x3c))(uVar2);
  return;
}



void __fastcall FUN_102d0290(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  
  iVar1 = *DAT_105831ac;
  uVar3 = (**(code **)*param_1)();
  cVar2 = (**(code **)(iVar1 + 0xdc))(uVar3);
  if ((char)unaff_retaddr != cVar2) {
    iVar1 = *DAT_105831ac;
    uVar3 = (**(code **)*param_1)(unaff_retaddr);
    (**(code **)(iVar1 + 0xe0))(uVar3);
    (**(code **)(*param_1 + 0xf4))(0,0);
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



void __fastcall FUN_102d0300(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0xdc))(uVar2);
  return;
}



void __fastcall FUN_102d0320(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x5c))(uVar2);
  return;
}



void __fastcall FUN_102d0340(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)param_1[0x13];
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 8))(uVar2);
  return;
}



void __fastcall FUN_102d0360(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar2 = *DAT_105831ac;
  uVar1 = (**(code **)*param_1)(local_4,local_8);
  (**(code **)(iVar2 + 0x14))(uVar1);
  iVar3 = 0xff;
  (**(code **)(*DAT_105831a8 + 0x2c))(0,0,0,0xff);
  iVar2 = 2;
  (**(code **)(*DAT_105831a8 + 0x30))(0,0,iVar3,2);
  (**(code **)(*DAT_105831a8 + 0x30))(0,iVar3 + -2,iVar2,iVar3);
  iVar2 = iVar2 + -2;
  iVar3 = 2;
  (**(code **)(*DAT_105831a8 + 0x30))(0,2,2,iVar2);
  (**(code **)(*DAT_105831a8 + 0x30))(iVar2 + -2,2,iVar2,iVar3 + -2);
  return;
}



byte __fastcall FUN_102d0420(int param_1)

{
  return *(byte *)(param_1 + 0x94) >> 2 & 1;
}



byte __fastcall FUN_102d0430(int param_1)

{
  return *(byte *)(param_1 + 0x94) >> 4 & 1;
}



void __thiscall FUN_102d0440(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    (**(code **)(*param_1 + 0x98))(0);
    return;
  }
  iVar1 = *param_1;
  uVar2 = (**(code **)*param_2)();
  (**(code **)(iVar1 + 0x98))(uVar2);
  return;
}



void __fastcall FUN_102d0480(int *param_1)

{
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000008 = 0;
  uStack00000004 = 0;
                    // WARNING: Could not recover jumptable at 0x102d0498. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xf4))();
  return;
}



void __thiscall FUN_102d04a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(param_2);
  (**(code **)(iVar1 + 0x20))(uVar2);
  return;
}



void __thiscall FUN_102d04d0(int param_1,int param_2)

{
  *(float *)(param_1 + 0xa0) = (float)param_2;
  return;
}



void FUN_102d04e0(void)

{
  FUN_10323720();
  return;
}



void __fastcall FUN_102d04f0(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = (**(code **)(*param_1 + 0xd0))();
  if (cVar2 == '\0') {
    iVar1 = *DAT_105831ac;
    uVar3 = (**(code **)*param_1)();
    (**(code **)(iVar1 + 0x50))(uVar3);
    return;
  }
  iVar1 = *DAT_105831a8;
  uVar3 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x9c))(uVar3);
  return;
}



undefined4 __thiscall FUN_102d0540(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(param_2);
  uVar2 = (**(code **)(iVar1 + 0x58))(uVar2);
  return uVar2;
}



int * __fastcall FUN_102d0570(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *_Str1;
  int iVar5;
  undefined4 unaff_EBP;
  char *_Str2;
  char *pcVar6;
  
  iVar2 = *DAT_105831ac;
  uVar1 = (**(code **)(*param_1 + 0x94))();
  iVar2 = (**(code **)(iVar2 + 0x44))(uVar1);
  pcVar6 = (char *)0x0;
  if (0 < iVar2) {
    do {
      iVar5 = *DAT_105831ac;
      _Str2 = pcVar6;
      uVar1 = (**(code **)(*param_1 + 0x94))();
      uVar1 = (**(code **)(iVar5 + 0x48))(uVar1);
      iVar5 = *DAT_105831ac;
      uVar3 = FUN_103164b0();
      piVar4 = (int *)(**(code **)(iVar5 + 0xd8))(uVar1,uVar3);
      _Str1 = (char *)(**(code **)(*piVar4 + 0x48))(unaff_EBP);
      iVar5 = __stricmp(_Str1,_Str2);
      if (iVar5 == 0) {
        return piVar4;
      }
      pcVar6 = pcVar6 + 1;
    } while ((int)pcVar6 < iVar2);
  }
  return (int *)0x0;
}



void __thiscall FUN_102d0640(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if (iVar1 != 0) {
    iVar1 = *DAT_105831ac;
    uVar2 = (**(code **)*param_1)();
    uVar2 = (**(code **)(*param_1 + 0x94))(param_2,uVar2);
    (**(code **)(iVar1 + 0x94))(uVar2);
  }
  if (param_2 != 0) {
    FUN_102c8290();
  }
  return;
}



void __fastcall FUN_102d06a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x26] == 0) {
    iVar1 = (**(code **)(*param_1 + 0x94))();
    if (iVar1 == 0) {
                    // WARNING: Could not recover jumptable at 0x102d06e9. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*DAT_105831b8 + 0x10))();
      return;
    }
    iVar1 = *DAT_105831ac;
    uVar2 = (**(code **)(*param_1 + 0x94))();
    (**(code **)(iVar1 + 0x68))(uVar2);
  }
  return;
}



void __thiscall FUN_102d06f0(int *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (pcVar2 != param_2 + 1) {
    iVar3 = (**(code **)(*DAT_105831b8 + 0x14))(param_2);
    if (iVar3 != 0) {
      iVar3 = *param_1;
      uVar4 = (**(code **)(*DAT_105831b8 + 0x14))(param_2);
      (**(code **)(iVar3 + 0x13c))(uVar4);
    }
  }
  return;
}



void __thiscall FUN_102d0750(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x98)) {
    *(int *)(param_1 + 0x98) = param_2;
  }
  return;
}



void __fastcall FUN_102d0770(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x124))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x210))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x120))();
      if (cVar1 == '\0') {
        if (param_1[0xc] != 0) {
          FUN_102f3c50();
          FUN_102f4240(param_1);
        }
                    // WARNING: Could not recover jumptable at 0x102d07c1. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_1 + 0x188))();
        return;
      }
    }
  }
  return;
}



void __fastcall FUN_102d07d0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x124))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x210))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x120))();
      if (cVar1 == '\0') {
        if (param_1[0xc] != 0) {
          FUN_102f3ef0();
        }
                    // WARNING: Could not recover jumptable at 0x102d0818. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_1 + 0x18c))();
        return;
      }
    }
  }
  return;
}



bool __fastcall FUN_102d0820(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = (**(code **)(*DAT_105831a4 + 0x48))();
  if (iVar3 == 0) {
    return true;
  }
  iVar1 = *DAT_105831ac;
  uVar4 = (**(code **)*param_1)(iVar3);
  cVar2 = (**(code **)(iVar1 + 0x58))(uVar4);
  return cVar2 != '\0';
}



bool FUN_102d0860(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = (**(code **)(*DAT_105831a4 + 0xe8))();
  if (iVar2 == 0) {
    return true;
  }
  bVar3 = false;
  iVar2 = (**(code **)(*DAT_105831a4 + 0xe8))();
  if (iVar2 != 0) {
    cVar1 = (**(code **)(*DAT_105831ac + 0x58))(param_1,iVar2);
    if (cVar1 == '\0') goto LAB_102d08a7;
  }
  bVar3 = true;
LAB_102d08a7:
  cVar1 = (**(code **)(*DAT_105831a4 + 0xf0))();
  if (cVar1 == '\0') {
    return bVar3 == false;
  }
  return bVar3;
}



void __thiscall FUN_102d08d0(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  pcVar1 = *(code **)*param_1;
  param_1[0xe] = 0;
  uVar3 = (*pcVar1)();
  cVar2 = FUN_102d0860(uVar3);
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(*param_1 + 0x124))(), cVar2 == '\0')) {
    cVar2 = (**(code **)(*param_1 + 0x210))();
    iVar4 = *param_1;
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(iVar4 + 0x120))();
      if (cVar2 != '\0') {
        return;
      }
      (**(code **)(*param_1 + 0x1a8))(param_2);
      iVar4 = *param_1;
    }
    (**(code **)(iVar4 + 0x2ac))();
  }
  return;
}



void __thiscall FUN_102d0940(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x120))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x210))();
    if (cVar1 != '\0') {
      uVar2 = (**(code **)*param_1)();
      cVar1 = FUN_102d0860(uVar2);
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x19c))(param_2);
      }
    }
  }
  return;
}



void __thiscall FUN_102d0990(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = (**(code **)*param_1)();
  cVar1 = FUN_102d0860(uVar2);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x214))();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x1d0))(param_2);
      return;
    }
    iVar3 = FUN_102c7000(0x20);
    if (iVar3 != 0) {
      uVar2 = FUN_102c8550("KeyCodePressed",&DAT_103c0ee4,param_2);
      FUN_102d0640(uVar2);
      return;
    }
    FUN_102d0640(0);
  }
  return;
}



undefined4 __fastcall FUN_102d0a10(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



bool __fastcall FUN_102d0a20(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x1b0))();
  return iVar1 != -1;
}



void __fastcall FUN_102d0a40(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x120))();
  if (cVar1 == '\0') {
                    // WARNING: Could not recover jumptable at 0x102d0a5c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x1e0))();
    return;
  }
  return;
}



void FUN_102d0a60(void)

{
  return;
}



void FUN_102d0a70(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c8550("KeyCodePressed",&DAT_103c0ee4,param_1);
  FUN_102d0640(uVar2);
  return;
}



void __thiscall FUN_102d0ac0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == 0x43) {
    cVar1 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*DAT_105831a4 + 0x3c))(0x50);
      if (cVar1 == '\0') {
        (**(code **)(*param_1 + 0x38))(0);
        return;
      }
    }
    (**(code **)(*param_1 + 0x34))(0);
    return;
  }
  iVar2 = (**(code **)(*DAT_105831a8 + 0x18))();
  iVar3 = (**(code **)*param_1)();
  if (iVar3 == iVar2) {
    (**(code **)(*DAT_105831a4 + 0xdc))(param_2);
  }
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar4 = FUN_102c8550("KeyCodeTyped",&DAT_103c0ee4,param_2);
  FUN_102d0640(uVar4);
  return;
}



void FUN_102d0b80(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c8550("KeyTyped","unichar",param_1);
  FUN_102d0640(uVar2);
  return;
}



void FUN_102d0bd0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c8550("KeyCodeReleased",&DAT_103c0ee4,param_1);
  FUN_102d0640(uVar2);
  return;
}



void FUN_102d0c20(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c7020("KeyFocusTicked");
  FUN_102d0640(uVar2);
  return;
}



void FUN_102d0c60(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c7020("OnMouseFocusTicked");
  FUN_102d0640(uVar2);
  return;
}



bool __fastcall FUN_102d0ca0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EDI;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(&local_10);
  (**(code **)(iVar1 + 0x2c))(uVar2);
  if (((local_10 < (int)&local_c) || (local_c < (int)local_8)) || ((int)local_4 <= local_10)) {
    return false;
  }
  return local_c < unaff_EDI;
}



void __fastcall FUN_102d0d00(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EDI;
  int *local_8;
  int *local_4;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(&local_8);
  (**(code **)(iVar1 + 0x28))(uVar2);
  *local_8 = (int)&local_4 + *local_8;
  *local_4 = *local_4 + unaff_EDI;
  return;
}



void __fastcall FUN_102d0d50(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EDI;
  int *local_8;
  int *local_4;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(&local_8);
  (**(code **)(iVar1 + 0x28))(uVar2);
  *local_8 = *local_8 - (int)&local_4;
  *local_4 = *local_4 - unaff_EDI;
  return;
}



void __fastcall FUN_102d0da0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EDI;
  int *local_8;
  int *local_4;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)(*param_1 + 0x94))(&local_8);
  (**(code **)(iVar1 + 0x28))(uVar2);
  *local_8 = (int)&local_4 + *local_8;
  *local_4 = *local_4 + unaff_EDI;
  return;
}



void __thiscall FUN_102d0df0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831a8;
  uVar2 = (**(code **)*param_1)(0,param_2,param_3,1,1);
  (**(code **)(iVar1 + 0xbc))(uVar2);
  return;
}



void __thiscall FUN_102d0e20(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x90) = param_2;
  return;
}



undefined4 __fastcall FUN_102d0e30(int param_1)

{
  return *(undefined4 *)(param_1 + 0x90);
}



void __thiscall FUN_102d0e40(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 0x18))(uVar2);
  return;
}



void __thiscall FUN_102d0e70(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(iVar1 + 0x1c))(uVar2);
  return;
}



void __thiscall FUN_102d0ea0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x94) = *(ushort *)(param_1 + 0x94) & 0xfffe;
    return;
  }
  *(ushort *)(param_1 + 0x94) = *(ushort *)(param_1 + 0x94) | 1;
  return;
}



byte __fastcall FUN_102d0ec0(int param_1)

{
  return *(byte *)(param_1 + 0x94) >> 1 & 1;
}



void __thiscall FUN_102d0ed0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x94) = *(ushort *)(param_1 + 0x94) & 0xfffd;
    return;
  }
  *(ushort *)(param_1 + 0x94) = *(ushort *)(param_1 + 0x94) | 2;
  return;
}



void __thiscall
FUN_102d0ef0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(param_2,param_3,param_4,param_5);
  (**(code **)(iVar1 + 0x2c))(uVar2);
  return;
}



void __fastcall FUN_102d0f30(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x44))(uVar2);
  return;
}



void __thiscall FUN_102d0f50(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *DAT_105831ac;
  iVar2 = *DAT_105831ac;
  uVar3 = FUN_103164b0();
  uVar3 = (**(code **)*param_1)(param_2,uVar3);
  uVar3 = (**(code **)(iVar1 + 0x48))(uVar3);
  (**(code **)(iVar2 + 0xd8))(uVar3);
  return;
}



undefined4 __fastcall FUN_102d0fa0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)();
  uVar2 = (**(code **)(*param_1 + 0x94))(uVar2);
  uVar2 = (**(code **)(iVar1 + 0xc0))(uVar2);
  return uVar2;
}



undefined4 __fastcall FUN_102d0ff0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)();
  uVar2 = (**(code **)(*param_1 + 0x94))(uVar2);
  uVar2 = (**(code **)(iVar1 + 0xc4))(uVar2);
  return uVar2;
}



void __fastcall FUN_102d1040(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)*param_1;
  uVar2 = (*(code *)*puVar1)(0);
  (*(code *)puVar1[0xae])(uVar2);
  return;
}



void FUN_102d1060(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c8630("OnRequestFocus","subFocus",param_1,"defaultPanel",param_2);
  FUN_102d0640(uVar2);
  return;
}



bool __fastcall FUN_102d10b0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_105831a4 + 0x10))();
  iVar2 = (**(code **)*param_1)();
  return iVar1 == iVar2;
}



void __thiscall FUN_102d10e0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x97) = param_2;
  return;
}



undefined1 __fastcall FUN_102d10f0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x97);
}



void __fastcall FUN_102d1100(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    return;
  }
  FUN_102f3c50();
  return;
}



void __thiscall FUN_102d1110(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  piVar2 = param_2;
  param_1[0x13] = (int)param_2;
  if (param_2 == (int *)0x0) {
    iVar1 = *DAT_105831ac;
    uVar3 = (**(code **)*param_1)(0,0,0,0);
    (**(code **)(iVar1 + 0x30))(uVar3);
    return;
  }
  (**(code **)(*param_2 + 0x10))(local_4,local_8,&local_c,&param_2);
  iVar1 = *DAT_105831ac;
  uVar3 = (**(code **)*param_1)(unaff_ESI,unaff_EDI,unaff_EBP,local_c);
  (**(code **)(iVar1 + 0x30))(uVar3);
  iVar1 = *param_1;
  uVar3 = (**(code **)(*piVar2 + 0x20))();
  (**(code **)(iVar1 + 0x114))(uVar3);
  return;
}



undefined4 __fastcall FUN_102d11c0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}



void __thiscall FUN_102d11d0(int param_1,uint param_2)

{
  if ((int)param_2 < 3) {
    *(uint *)(param_1 + 0xa8) = param_2 & ((int)param_2 < 0) - 1;
    return;
  }
  *(undefined4 *)(param_1 + 0xa8) = 2;
  return;
}



void __thiscall
FUN_102d1200(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(param_2,param_3,param_4,param_5);
  (**(code **)(iVar1 + 0x34))(uVar2);
  return;
}



void __thiscall FUN_102d1240(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  int *piVar2;
  undefined4 local_8;
  undefined1 auStack_4 [4];
  
  local_8 = *DAT_105831ac;
  piVar2 = param_2;
  iVar1 = (**(code **)*param_1)(param_2,param_3);
  (**(code **)(local_8 + 0x14))();
  if (param_1[0x13] != 0) {
    (**(code **)(*(int *)param_1[0x13] + 0x10))
              (&local_8,auStack_4 + -0xc,auStack_4,auStack_4 + -0x10);
    *param_2 = *param_2 - (unaff_EDI + unaff_ESI);
    *param_3 = *param_3 - ((int)piVar2 + iVar1);
  }
  return;
}



undefined1 * __fastcall FUN_102d12c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(local_8);
  (**(code **)(iVar1 + 0x14))(uVar2);
  return local_4;
}



undefined1 * __fastcall FUN_102d12f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(local_4);
  (**(code **)(iVar1 + 0x14))(uVar2);
  return local_8;
}



void __fastcall FUN_102d1320(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  piVar2 = DAT_105831ac;
  iVar1 = *DAT_105831ac;
  uVar3 = (**(code **)*param_1)(&local_8,local_4);
  (**(code **)(iVar1 + 0x14))(uVar3);
  iVar1 = *piVar2;
  uVar3 = (**(code **)*param_1)(unaff_ESI,local_8);
  (**(code **)(iVar1 + 0x10))(uVar3);
  return;
}



void __thiscall FUN_102d1380(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}



void __thiscall FUN_102d1390(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  return;
}



void __thiscall FUN_102d13a0(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x80);
  return;
}



void __thiscall FUN_102d13b0(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x7c);
  return;
}



bool __fastcall FUN_102d13c0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xec))();
  return iVar1 == 0;
}



void FUN_102d13d0(void)

{
  undefined4 unaff_ESI;
  undefined1 *puVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar1 = local_8;
  (**(code **)(*DAT_105831a4 + 0x1c))(local_4,local_8);
  FUN_102d0ca0(unaff_ESI,puVar1);
  return;
}



void __thiscall FUN_102d1410(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xb4))(0);
    return;
  }
  uVar2 = FUN_102c7020(param_2);
  (**(code **)(*param_1 + 0xb4))(uVar2);
  return;
}



void __fastcall FUN_102d1460(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x102d1465. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



byte __fastcall FUN_102d1470(int param_1)

{
  return *(byte *)(param_1 + 0x96) & 0xf;
}



void __thiscall FUN_102d1480(int param_1,int *param_2,int *param_3)

{
  *param_2 = (int)*(short *)(param_1 + 0x88);
  *param_3 = (int)*(short *)(param_1 + 0x8a);
  return;
}



byte __fastcall FUN_102d14a0(int param_1)

{
  return *(byte *)(param_1 + 0x96) >> 4;
}



void __thiscall FUN_102d14b0(int param_1,int *param_2,int *param_3)

{
  *param_2 = (int)*(short *)(param_1 + 0x8c);
  *param_3 = (int)*(short *)(param_1 + 0x8e);
  return;
}



void __fastcall FUN_102d14d0(int *param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 unaff_EBX;
  undefined2 uVar10;
  undefined1 auStack_3c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int iStack_1c;
  undefined1 local_14 [20];
  
  iVar6 = *DAT_105831ac;
  uVar5 = (**(code **)*param_1)(local_14);
  (**(code **)(iVar6 + 0xc))(uVar5);
  iVar6 = *DAT_105831ac;
  uVar5 = (**(code **)*param_1)(auStack_3c + 0xc,&uStack_28);
  (**(code **)(iVar6 + 0x14))(uVar5);
  iStack_1c = FUN_102c7ae0("AutoResize",0);
  uStack_24 = FUN_102c7ae0("PinCorner",0);
  iVar6 = (**(code **)(*param_1 + 0x90))();
  if (iVar6 != 0) {
    puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x90))();
    iVar6 = *DAT_105831ac;
    uVar5 = (**(code **)*puVar7)(auStack_3c + 4,auStack_3c + 0xc);
    (**(code **)(iVar6 + 0x14))(uVar5);
  }
  uVar5 = 0;
  uVar9 = 0;
  switch(uStack_24) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  default:
    goto switchD_102d15a8_default;
  }
  uVar5 = unaff_EBX;
  uVar9 = uStack_28;
switchD_102d15a8_default:
  uVar8 = uVar9;
  cVar1 = (**(code **)(*param_1 + 0x54))();
  if (cVar1 == '\0') {
    uVar3 = FUN_102c7ae0("PinnedCornerOffsetX",uVar5);
    uVar2 = FUN_102c7ae0("PinnedCornerOffsetY",uVar8);
    uVar4 = FUN_102c7ae0("UnpinnedCornerOffsetX",uVar5);
    uVar9 = FUN_102c7ae0("UnpinnedCornerOffsetY",uVar9);
  }
  else {
    iVar6 = FUN_102c7970("PinnedCornerOffsetX",0);
    uVar2 = (undefined2)uVar8;
    uVar8 = uVar5;
    if (iVar6 != 0) {
      piStack_20 = (int *)*DAT_105831b8;
      uVar8 = FUN_102c7ae0("PinnedCornerOffsetX",0);
      uVar8 = (**(code **)(*param_1 + 0x50))(uVar8);
      uVar8 = (*(code *)piStack_20[0xd])(uVar8);
    }
    uVar3 = (undefined2)uVar8;
    iVar6 = FUN_102c7970("PinnedCornerOffsetY",0);
    if (iVar6 != 0) {
      iVar6 = *DAT_105831b8;
      piStack_20 = DAT_105831b8;
      uVar8 = FUN_102c7ae0("PinnedCornerOffsetY",0);
      uVar8 = (**(code **)(*param_1 + 0x50))(uVar8);
      uVar2 = (**(code **)(iVar6 + 0x34))(uVar8);
    }
    iVar6 = FUN_102c7970("UnpinnedCornerOffsetX",0);
    if (iVar6 != 0) {
      piStack_20 = (int *)*DAT_105831b8;
      uVar5 = FUN_102c7ae0("UnpinnedCornerOffsetX",0);
      uVar5 = (**(code **)(*param_1 + 0x50))(uVar5);
      uVar5 = (*(code *)piStack_20[0xd])(uVar5);
    }
    uVar4 = (undefined2)uVar5;
    iVar6 = FUN_102c7970("UnpinnedCornerOffsetY",0);
    if (iVar6 != 0) {
      piStack_20 = (int *)*DAT_105831b8;
      uVar5 = FUN_102c7ae0("UnpinnedCornerOffsetY",0);
      uVar5 = (**(code **)(*param_1 + 0x50))(uVar5);
      uVar9 = (**(code **)((int)piStack_20 + 0x34))(uVar5);
    }
  }
  uVar10 = (undefined2)uVar9;
  if (iStack_1c == 0) {
    uVar10 = 0;
    uVar4 = 0;
  }
  *(undefined2 *)((int)param_1 + 0x8e) = uVar10;
  *(undefined2 *)(param_1 + 0x22) = uVar3;
  *(undefined2 *)(param_1 + 0x23) = uVar4;
  *(byte *)((int)param_1 + 0x96) = (char)iStack_1c << 4 | (byte)uStack_24 & 0xf;
  *(undefined2 *)((int)param_1 + 0x8a) = uVar2;
  return;
}



undefined4 FUN_102d1810(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  (**(code **)(*param_4 + 0x14))(param_1,param_2,param_3);
  return param_1;
}



undefined * FUN_102d1840(void)

{
  return PTR_s_string_fieldName__int_xpos__int_y_104db550;
}



void __fastcall FUN_102d1850(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  (**(code **)(*param_1 + 0x8c))();
  iVar3 = *DAT_105831ac;
  iVar5 = 0;
  uVar2 = (**(code **)*param_1)();
  iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
  if (0 < iVar3) {
    do {
      iVar3 = *DAT_105831ac;
      iVar1 = *DAT_105831ac;
      uVar2 = FUN_103164b0();
      uVar2 = (**(code **)*param_1)(iVar5,uVar2);
      uVar2 = (**(code **)(iVar1 + 0x48))(uVar2);
      piVar4 = (int *)(**(code **)(iVar3 + 0xd8))(uVar2);
      (**(code **)(*piVar4 + 0x8c))();
      iVar3 = *DAT_105831ac;
      iVar5 = iVar5 + 1;
      uVar2 = (**(code **)*param_1)();
      iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
    } while (iVar5 < iVar3);
  }
  return;
}



uint __thiscall FUN_102d1900(uint param_1,int param_2)

{
  return ~-(uint)(param_2 != 0) & param_1;
}



undefined ** FUN_102d1910(void)

{
  return &PTR_PTR_104db474;
}



void __thiscall
FUN_102d1920(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831b0;
  uVar2 = (**(code **)*param_1)(param_4);
  uVar2 = (**(code **)*param_2)(param_3,uVar2);
  (**(code **)(iVar1 + 0x50))(uVar2);
  return;
}



void __thiscall
FUN_102d1960(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831b0;
  uVar2 = (**(code **)*param_1)(param_4);
  (**(code **)(iVar1 + 0x50))(param_2,param_3,uVar2);
  return;
}



void __thiscall FUN_102d1990(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x9c) = param_2;
  return;
}



void FUN_102d19a0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  for (piVar1 = param_1; (piVar1 != (int *)0x0 && (piVar1[4] == 0)); piVar1 = (int *)piVar1[3]) {
    if (piVar1[3] == 1) {
      piVar1[3] = (int)&PTR_PTR_104db474;
    }
    param_1 = (int *)0x0;
    if (0 < piVar1[1]) {
      iVar4 = 0;
      do {
        piVar5 = (int *)(*piVar1 + iVar4);
        if (*piVar5 == 0) {
          piVar5[0xd] = -1;
        }
        else {
          piVar2 = (int *)KeyValuesSystem();
          iVar3 = (**(code **)(*piVar2 + 0xc))(*piVar5,1);
          piVar5[0xd] = iVar3;
        }
        if (piVar5[10] == 0) {
          piVar5[0xe] = -1;
        }
        else {
          piVar2 = (int *)KeyValuesSystem();
          iVar3 = (**(code **)(*piVar2 + 0xc))(piVar5[10],1);
          piVar5[0xe] = iVar3;
        }
        if (piVar5[0xc] == 0) {
          piVar5[0xf] = -1;
        }
        else {
          piVar2 = (int *)KeyValuesSystem();
          iVar3 = (**(code **)(*piVar2 + 0xc))(piVar5[0xc],1);
          piVar5[0xf] = iVar3;
        }
        param_1 = (int *)((int)param_1 + 1);
        iVar4 = iVar4 + 0x40;
      } while ((int)param_1 < piVar1[1]);
    }
    piVar1[4] = 1;
  }
  return;
}



void __fastcall FUN_102d1a80(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x78))(1);
  }
  return;
}



undefined4 __fastcall FUN_102d1a90(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_1 != -1) {
    iVar2 = (**(code **)(*DAT_105831b0 + 0x40))(*param_1);
    if (iVar2 != 0) {
      iVar1 = *DAT_105831ac;
      uVar3 = FUN_103164b0();
      uVar3 = (**(code **)(iVar1 + 0xd8))(iVar2,uVar3);
      return uVar3;
    }
  }
  return 0;
}



undefined4 __fastcall FUN_102d1ad0(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == -1) {
    return 0;
  }
  uVar1 = (**(code **)(*DAT_105831b0 + 0x40))(*param_1);
  return uVar1;
}



int __thiscall FUN_102d1af0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    *param_1 = 0xffffffff;
    return 0;
  }
  uVar1 = (**(code **)(*DAT_105831b0 + 0x3c))(param_2);
  *param_1 = uVar1;
  return param_2;
}



undefined4 __fastcall FUN_102d1b20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar1 = FUN_10001310(0x28);
    if (iVar1 != 0) {
      uVar2 = FUN_102f44d0(param_1,0);
      *(undefined4 *)(param_1 + 0x30) = uVar2;
      return uVar2;
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return *(undefined4 *)(param_1 + 0x30);
}



void __thiscall FUN_102d1b50(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBP;
  int iVar4;
  undefined4 unaff_EDI;
  char cStack_8;
  
  iVar2 = *DAT_105831ac;
  uVar1 = (**(code **)*param_1)(param_2);
  (**(code **)(iVar2 + 0x78))(uVar1);
  iVar2 = *DAT_105831ac;
  uVar1 = (**(code **)*param_1)();
  iVar2 = (**(code **)(iVar2 + 0x44))(uVar1);
  if (0 < iVar2) {
    do {
      iVar2 = *DAT_105831ac;
      iVar4 = *DAT_105831ac;
      uVar1 = FUN_103164b0();
      uVar1 = (**(code **)*param_1)(unaff_EDI,uVar1);
      uVar1 = (**(code **)(iVar2 + 0x48))(uVar1);
      piVar3 = (int *)(**(code **)(iVar4 + 0xd8))(uVar1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x20c))(param_2);
      }
      iVar2 = *DAT_105831ac;
      iVar4 = unaff_EBP + 1;
      unaff_EBP = iVar4;
      uVar1 = (**(code **)*param_1)();
      iVar2 = (**(code **)(iVar2 + 0x44))(uVar1);
    } while (iVar4 < iVar2);
  }
  if ((cStack_8 == '\0') && (piVar3 = (int *)(**(code **)(*param_1 + 0x90))(), piVar3 != (int *)0x0)
     ) {
    iVar2 = (**(code **)(*piVar3 + 0x40))();
    iVar4 = (**(code **)*param_1)();
    if (iVar2 == iVar4) {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  return;
}



void __thiscall FUN_102d1c60(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(param_2);
  (**(code **)(iVar1 + 0x7c))(uVar2);
  (**(code **)(*DAT_105831a8 + 0x168))();
  return;
}



void __fastcall FUN_102d1ca0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x80))(uVar2);
  return;
}



void __fastcall FUN_102d1cc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x84))(uVar2);
  return;
}



void FUN_102d1ce0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  (*(code *)param_3[5])(param_1);
  iVar2 = *DAT_105831b8;
  uVar1 = FUN_10323720();
  uVar1 = (**(code **)(*param_1 + 0x50))(uVar1);
  iVar2 = (**(code **)(iVar2 + 0x38))(uVar1);
  FUN_102c8010(*param_3,(float)iVar2);
  return;
}



void FUN_102d1d40(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  
  pfVar1 = (float *)(*(code *)param_3[5])(param_1);
  FUN_102c7c20(*param_3,0);
  iVar3 = *DAT_105831b8;
  uVar2 = FUN_10323720();
  uVar2 = (**(code **)(*param_1 + 0x50))(uVar2);
  iVar3 = (**(code **)(iVar3 + 0x34))(uVar2);
  *pfVar1 = (float)iVar3;
  return;
}



void FUN_102d1da0(int *param_1,int param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  
  pfVar1 = (float *)(**(code **)(param_2 + 0x14))(param_1);
  _atof(*(char **)(param_2 + 0xc));
  iVar3 = *DAT_105831b8;
  uVar2 = FUN_10323720();
  uVar2 = (**(code **)(*param_1 + 0x50))(uVar2);
  iVar3 = (**(code **)(iVar3 + 0x34))(uVar2);
  *pfVar1 = (float)iVar3;
  return;
}



void FUN_102d1df0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)param_3[5])(param_1);
  FUN_102c7fa0(*param_3,*puVar1);
  return;
}



void FUN_102d1e20(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(*(code *)param_3[5])(param_1);
  uVar2 = FUN_102c7ae0(*param_3,0);
  *puVar1 = uVar2;
  return;
}



void FUN_102d1e50(undefined4 param_1,int param_2)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)(**(code **)(param_2 + 0x14))(param_1);
  lVar2 = _atol(*(char **)(param_2 + 0xc));
  *plVar1 = lVar2;
  return;
}



void FUN_102d1e80(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)(*(code *)param_3[5])(param_1);
  uVar3 = FUN_102c7ae0(*param_3,0);
  iVar1 = *DAT_105831b8;
  uVar3 = (**(code **)(*param_1 + 0x50))(uVar3);
  uVar3 = (**(code **)(iVar1 + 0x34))(uVar3);
  *puVar2 = uVar3;
  return;
}



void FUN_102d1ed0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)(**(code **)(param_2 + 0x14))(param_1);
  lVar3 = _atol(*(char **)(param_2 + 0xc));
  iVar1 = *DAT_105831b8;
  uVar4 = (**(code **)(*param_1 + 0x50))(lVar3);
  uVar4 = (**(code **)(iVar1 + 0x34))(uVar4);
  *puVar2 = uVar4;
  return;
}



void FUN_102d1f20(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)param_3[5])(param_1);
  FUN_102c7e70(*param_3,*puVar1);
  return;
}



void FUN_102d1f50(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)param_3[5])(param_1);
  FUN_102c7fa0(*param_3,*pcVar1 != '\0');
  return;
}



void FUN_102d1f80(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (*(code *)param_3[5])(param_1);
  iVar2 = FUN_102c7ae0(*param_3,0);
  *(bool *)uVar1 = iVar2 != 0;
  return;
}



void FUN_102d1fb0(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  long lVar3;
  
  puVar1 = (undefined1 *)(**(code **)(param_2 + 0x14))(param_1);
  iVar2 = __stricmp(*(char **)(param_2 + 0xc),"true");
  if (iVar2 != 0) {
    lVar3 = _atol(*(char **)(param_2 + 0xc));
    if (lVar3 == 0) {
      *puVar1 = 0;
      return;
    }
  }
  *puVar1 = 1;
  return;
}



void FUN_102d2000(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)param_3[5])(param_1);
  FUN_102c7ea0(*param_3,uVar1);
  return;
}



void FUN_102d2030(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)(*(code *)param_3[5])(param_1);
  pcVar3 = (char *)FUN_102c87e0(*param_3,&DAT_10372001);
  do {
    cVar1 = *pcVar3;
    *pcVar2 = cVar1;
    pcVar3 = pcVar3 + 1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return;
}



void FUN_102d2080(undefined4 param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)(**(code **)(param_2 + 0x14))(param_1);
  pcVar3 = *(char **)(param_2 + 0xc);
  do {
    cVar1 = *pcVar3;
    *pcVar2 = cVar1;
    pcVar3 = pcVar3 + 1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return;
}



void FUN_102d20b0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = *DAT_105831b8;
  uVar2 = (**(code **)(*param_1 + 0x50))();
  piVar3 = (int *)(**(code **)(iVar1 + 0x20))(uVar2);
  if (piVar3 != (int *)0x0) {
    uVar2 = (*(code *)param_2[5])(param_1);
    uVar2 = (**(code **)(*piVar3 + 0x10))(uVar2);
    FUN_102c7ea0(*param_2,uVar2);
  }
  return;
}



void FUN_102d2100(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  iVar1 = *DAT_105831b8;
  uVar2 = (**(code **)(*param_1 + 0x50))();
  piVar3 = (int *)(**(code **)(iVar1 + 0x20))(uVar2);
  if (piVar3 != (int *)0x0) {
    puVar4 = (undefined4 *)(*(code *)param_2[5])(param_1);
    uVar2 = FUN_102c87e0(*param_2,&DAT_10372001);
    iVar1 = *piVar3;
    uVar5 = (**(code **)(*param_1 + 0x54))();
    uVar2 = (**(code **)(iVar1 + 0xc))(uVar2,uVar5);
    *puVar4 = uVar2;
  }
  return;
}



void FUN_102d2170(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  iVar1 = *DAT_105831b8;
  uVar3 = (**(code **)(*param_1 + 0x50))();
  piVar4 = (int *)(**(code **)(iVar1 + 0x20))(uVar3);
  if (piVar4 != (int *)0x0) {
    puVar5 = (undefined4 *)(*(code *)param_1[5])(param_1);
    iVar1 = *piVar4;
    iVar2 = param_1[3];
    uVar3 = (**(code **)(*param_1 + 0x54))();
    uVar3 = (**(code **)(iVar1 + 0xc))(iVar2,uVar3);
    *puVar5 = uVar3;
  }
  return;
}



void FUN_102d21d0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int *piVar2;
  undefined1 auStack_200 [512];
  
  piVar2 = (int *)(*(code *)param_3[5])(param_1);
  if (*piVar2 != -1) {
    cVar1 = (**(code **)(*DAT_105831a8 + 0x74))(*piVar2,auStack_200,0x200);
    if (cVar1 != '\0') {
      FUN_102c7ea0(*param_3,auStack_200);
      return;
    }
  }
  FUN_102c7ea0(*param_3,&DAT_10372001);
  return;
}



void FUN_102d2250(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  piVar1 = (int *)(*(code *)param_3[5])(param_1);
  iVar3 = -1;
  pcVar2 = (char *)FUN_102c87e0(*param_3,&DAT_10372001);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = (**(code **)(*DAT_105831a8 + 0x70))(pcVar2);
    if (iVar3 == -1) {
      iVar3 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    }
    (**(code **)(*DAT_105831a8 + 0x78))(iVar3,pcVar2,0,1);
  }
  *piVar1 = iVar3;
  return;
}



void FUN_102d22d0(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(**(code **)(param_2 + 0x14))(param_1);
  pcVar1 = *(char **)(param_2 + 0xc);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *piVar2 = -1;
    return;
  }
  iVar3 = (**(code **)(*DAT_105831a8 + 0x70))(pcVar1);
  if (iVar3 == -1) {
    iVar3 = (**(code **)(*DAT_105831a8 + 0x90))(0);
  }
  (**(code **)(*DAT_105831a8 + 0x78))(iVar3,pcVar1,0,1);
  *piVar2 = iVar3;
  return;
}



int __thiscall FUN_102d2340(int param_1,int param_2,char param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  char *in_EAX;
  long lVar4;
  
  bVar2 = false;
  bVar3 = false;
  if (in_EAX == (char *)0x0) {
    return param_2;
  }
  cVar1 = *in_EAX;
  if ((cVar1 == 'r') || (cVar1 == 'R')) {
    bVar2 = true;
  }
  else {
    if ((cVar1 != 'c') && (cVar1 != 'C')) goto LAB_102d2371;
    bVar3 = true;
    bVar2 = false;
  }
  in_EAX = in_EAX + 1;
LAB_102d2371:
  lVar4 = _atol(in_EAX);
  if (param_3 != '\0') {
    lVar4 = (**(code **)(*DAT_105831b8 + 0x34))(param_4,lVar4);
  }
  if (bVar2) {
    return param_1 - lVar4;
  }
  if (bVar3) {
    lVar4 = lVar4 + param_1 / 2;
  }
  return lVar4;
}



void FUN_102d23d0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)(*(code *)param_3[5])(param_1);
  iVar1 = *DAT_105831b8;
  uVar3 = (**(code **)(*param_1 + 0x50))(*puVar2);
  uVar3 = (**(code **)(iVar1 + 0x38))(uVar3);
  FUN_102c7fa0(*param_3,uVar3);
  return;
}



void FUN_102d2420(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *_Str;
  long lVar5;
  undefined4 *unaff_retaddr;
  undefined4 local_4;
  
  piVar2 = param_1;
  iVar1 = *DAT_105831ac;
  uVar3 = (**(code **)*param_1)(&param_1,&local_4);
  (**(code **)(iVar1 + 0x14))(uVar3);
  puVar4 = (undefined4 *)(*(code *)unaff_retaddr[5])(piVar2);
  _Str = (char *)FUN_102c87e0(*unaff_retaddr,&DAT_10372001);
  uVar3 = (**(code **)(*piVar2 + 0x50))();
  uVar3 = (**(code **)(*piVar2 + 0x54))(uVar3);
  lVar5 = _atol(_Str);
  uVar3 = FUN_102d2340(lVar5,uVar3);
  *puVar4 = uVar3;
  return;
}



void FUN_102d24b0(int *param_1)

{
  int iVar1;
  char *_Str;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  long lVar5;
  int local_4;
  
  piVar2 = param_1;
  iVar1 = *DAT_105831ac;
  uVar3 = (**(code **)*param_1)(&param_1,&local_4);
  (**(code **)(iVar1 + 0x14))(uVar3);
  puVar4 = (undefined4 *)(**(code **)(local_4 + 0x14))(piVar2);
  _Str = *(char **)(local_4 + 0xc);
  uVar3 = (**(code **)(*piVar2 + 0x50))();
  uVar3 = (**(code **)(*piVar2 + 0x54))(uVar3);
  lVar5 = _atol(_Str);
  uVar3 = FUN_102d2340(lVar5,uVar3);
  *puVar4 = uVar3;
  return;
}



void FUN_102d2530(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *_Str;
  long lVar5;
  undefined4 *unaff_retaddr;
  undefined4 local_4;
  
  piVar2 = param_1;
  iVar1 = *DAT_105831ac;
  uVar3 = (**(code **)*param_1)(&local_4,&param_1);
  (**(code **)(iVar1 + 0x14))(uVar3);
  puVar4 = (undefined4 *)(*(code *)unaff_retaddr[5])(piVar2);
  _Str = (char *)FUN_102c87e0(*unaff_retaddr,&DAT_10372001);
  uVar3 = (**(code **)(*piVar2 + 0x50))();
  uVar3 = (**(code **)(*piVar2 + 0x54))(uVar3);
  lVar5 = _atol(_Str);
  uVar3 = FUN_102d2340(lVar5,uVar3);
  *puVar4 = uVar3;
  return;
}



void FUN_102d25c0(int *param_1)

{
  int iVar1;
  char *_Str;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  long lVar5;
  int local_4;
  
  piVar2 = param_1;
  iVar1 = *DAT_105831ac;
  uVar3 = (**(code **)*param_1)(&local_4,&param_1);
  (**(code **)(iVar1 + 0x14))(uVar3);
  puVar4 = (undefined4 *)(**(code **)(local_4 + 0x14))(piVar2);
  _Str = *(char **)(local_4 + 0xc);
  uVar3 = (**(code **)(*piVar2 + 0x50))();
  uVar3 = (**(code **)(*piVar2 + 0x54))(uVar3);
  lVar5 = _atol(_Str);
  uVar3 = FUN_102d2340(lVar5,uVar3);
  *puVar4 = uVar3;
  return;
}



undefined4 __fastcall FUN_102d2640(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa8);
}



void __thiscall FUN_102d2650(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (*(int *)(param_1 + 0xb0) == -1) {
    *param_3 = 0;
    *param_2 = 0;
    return;
  }
  (**(code **)(*DAT_105831a8 + 0x84))(*(int *)(param_1 + 0xb0),param_2,param_3);
  return;
}



void __thiscall
FUN_102d26a0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            uint param_6,float param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_EBX;
  int iVar7;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 in_FPUControlWord;
  int unaff_retaddr;
  int iVar8;
  int local_4;
  
  if ((((param_1[0x2c] != -1) && (param_1[0x2e] != -1)) && (param_1[0x30] != -1)) &&
     (param_1[0x32] != -1)) {
    fVar1 = (float)(param_6 >> 0x18) * param_7;
    param_7 = (float)CONCAT22(param_7._2_2_,in_FPUControlWord);
    local_4 = (int)ROUND(fVar1);
    (**(code **)(*param_1 + 0x298))(&local_4,&param_7);
    iVar5 = param_4;
    (**(code **)(*DAT_105831a8 + 0x28))(param_4);
    iVar2 = local_4;
    iVar7 = (unaff_EBP - unaff_ESI) + unaff_retaddr;
    iVar3 = unaff_ESI + unaff_EBP;
    (**(code **)(*DAT_105831a8 + 0x30))(iVar3,local_4,iVar7,param_4 + local_4);
    if ((char)unaff_retaddr == '\0') {
      iVar6 = local_4 + iVar2;
      (**(code **)(*DAT_105831a8 + 0x30))
                (unaff_EBP,iVar6,unaff_EBP + unaff_ESI,(iVar2 - local_4) + unaff_EBX);
    }
    else {
      iVar6 = local_4 + iVar2;
      (**(code **)(*DAT_105831a8 + 0x30))
                (unaff_EBP,iVar6,iVar5 + unaff_EBP,(iVar2 - local_4) + unaff_EBX);
      (**(code **)(*DAT_105831a8 + 0x30))
                ((unaff_EBP - iVar3) + iVar5,unaff_EDI + iVar2,iVar5 + unaff_EBP,
                 (iVar2 - unaff_EDI) + unaff_EBX);
    }
    iVar4 = iVar2 + unaff_EBX;
    iVar5 = (unaff_EBP - iVar3) + iVar5;
    iVar3 = iVar3 + unaff_EBP;
    (**(code **)(*DAT_105831a8 + 0x30))(iVar3,(iVar2 - unaff_EDI) + unaff_EBX,iVar5,iVar4);
    (**(code **)(*DAT_105831a8 + 0x80))(param_1[0x2c]);
    iVar7 = iVar7 + iVar2;
    iVar4 = iVar4 + unaff_EBP;
    iVar8 = unaff_EBP;
    (**(code **)(*DAT_105831a8 + 0x88))(unaff_EBP,iVar2,iVar4,iVar7);
    (**(code **)(*DAT_105831a8 + 0x80))(param_1[0x2e]);
    iVar6 = iVar6 + iVar2;
    (**(code **)(*DAT_105831a8 + 0x88))((unaff_EBP - iVar7) + iVar5,iVar2,unaff_EBP + iVar5,iVar6);
    (**(code **)(*DAT_105831a8 + 0x80))(param_1[0x30]);
    iVar5 = iVar2 + unaff_EBX;
    (**(code **)(*DAT_105831a8 + 0x88))
              ((unaff_EBP - iVar6) + iVar4,(iVar2 - iVar3) + unaff_EBX,iVar4 + unaff_EBP,iVar5);
    (**(code **)(*DAT_105831a8 + 0x80))(param_1[0x32]);
    (**(code **)(*DAT_105831a8 + 0x88))
              (unaff_EBP,(iVar2 - iVar8) + unaff_EBX,iVar5 + unaff_EBP,iVar2 + unaff_EBX);
  }
  return;
}



void __thiscall
FUN_102d2930(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,uint param_6
            ,float param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_EDI;
  float10 fVar8;
  int unaff_retaddr;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  char cVar13;
  int in_stack_ffffffac;
  int in_stack_ffffffb0;
  undefined4 uVar14;
  undefined1 auStack_10 [4];
  int iStack_c;
  int *local_8;
  int iStack_4;
  
  if ((((param_1[0x2c] != -1) && (param_1[0x2e] != -1)) && (param_1[0x30] != -1)) &&
     ((param_1[0x32] != -1 &&
      (local_8 = param_1, fVar8 = (float10)(**(code **)(*DAT_105831a8 + 0x1a8))(),
      fVar8 != (float10)0.0)))) {
    puVar12 = auStack_10;
    iStack_4 = (int)ROUND((float)(param_6 >> 0x18) * param_7);
    piVar9 = &iStack_c;
    (**(code **)(*param_1 + 0x298))(piVar9);
    (**(code **)(*DAT_105831a8 + 0x28))(param_4);
    iVar2 = iStack_4;
    piVar1 = local_8;
    if ((char)param_8 == '\0') {
      iVar4 = param_5;
      iVar5 = param_5;
      (**(code **)(*DAT_105831a8 + 0x1c8))
                (unaff_EBX + (int)local_8,iStack_4,(int)local_8 + (unaff_retaddr - unaff_EBX),
                 unaff_EBP + iStack_4,param_5,param_5,0);
      if ((char)unaff_retaddr == '\0') {
        iVar11 = *DAT_105831a8;
        piVar6 = piVar1;
        in_stack_ffffffac = param_5;
      }
      else {
        (**(code **)(*DAT_105831a8 + 0x1c8))
                  (piVar1,iVar4 + iVar2,iVar5 + (int)piVar1,(iVar2 - iVar4) + unaff_EBX,param_5,
                   local_8,0);
        iVar11 = *DAT_105831a8;
        piVar6 = (int *)((int)piVar1 + (unaff_retaddr - iVar5));
        in_stack_ffffffac = iStack_c;
      }
      uVar14 = 0;
      piVar9 = local_8;
      (**(code **)(iVar11 + 0x1c8))
                (piVar6,iVar4 + iVar2,(int)piVar1 + unaff_retaddr,(iVar2 - iVar4) + unaff_EBX,
                 in_stack_ffffffac,local_8,0);
      iVar5 = *DAT_105831a8;
      unaff_EDI = 0;
      iVar4 = iVar2 + unaff_EBX;
      iVar7 = (iVar2 - in_stack_ffffffac) + unaff_EBX;
      iVar11 = unaff_retaddr - (int)piVar9;
    }
    else {
      uVar14 = 0x102d2b2e;
      unaff_retaddr = param_5;
      (**(code **)(*DAT_105831a8 + 0x1c8))
                (local_8,unaff_EBP + iStack_4,unaff_EBX + (int)local_8,
                 (iStack_4 - unaff_EBP) + param_2,param_5,param_5,param_8);
      if ((char)unaff_EBP == '\0') {
        (**(code **)(*DAT_105831a8 + 0x1c8))
                  (in_stack_ffffffb0 + (int)piVar1,iVar2,
                   (int)piVar1 + (unaff_retaddr - in_stack_ffffffb0),iVar2 + param_2,piVar9,puVar12,
                   unaff_EDI);
      }
      iVar5 = *DAT_105831a8;
      iVar4 = (iVar2 - in_stack_ffffffac) + param_2;
      iVar7 = in_stack_ffffffac + iVar2;
      piVar9 = (int *)(unaff_retaddr - in_stack_ffffffb0);
      unaff_EBX = param_2;
      iVar11 = unaff_retaddr;
    }
    iVar11 = (int)piVar1 + iVar11;
    iVar10 = (int)piVar9 + (int)piVar1;
    cVar13 = (char)in_stack_ffffffac;
    (**(code **)(iVar5 + 0x1c8))(iVar10,iVar7,iVar11,iVar4,puVar12,puVar12,unaff_EDI);
    uVar3 = FUN_10323720();
    FUN_10323720();
    (**(code **)(*DAT_105831a8 + 0x28))(CONCAT13(uVar3,(int3)uVar14));
    iVar5 = *(int *)(puVar12 + 0xb0);
    (**(code **)(*DAT_105831a8 + 0x80))();
    uVar3 = SUB41(puVar12,0);
    iVar7 = iVar11 + iVar2;
    piVar9 = piVar1;
    (**(code **)(*DAT_105831a8 + 0x88))(piVar1,iVar2,iVar4 + (int)piVar1,iVar7);
    if (cVar13 == '\0') {
      (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(iVar10 + 0xb8));
      iVar7 = iVar7 + iVar2;
      iVar4 = (int)piVar1 + unaff_retaddr;
      iVar10 = (int)piVar1 + (unaff_retaddr - iVar5);
      (**(code **)(*DAT_105831a8 + 0x88))(iVar10,iVar2,iVar4,iVar7);
      (**(code **)(*DAT_105831a8 + 0x28))(CONCAT13(uVar3,(int3)iVar11));
      iVar11 = piVar9[0x30];
      (**(code **)(*DAT_105831a8 + 0x80))(iVar11);
      iVar5 = iVar2 + unaff_EBX;
      (**(code **)(*DAT_105831a8 + 0x88))
                ((int)piVar1 + (unaff_retaddr - iVar7),(iVar2 - iVar4) + unaff_EBX,
                 (int)piVar1 + unaff_retaddr,iVar5);
      (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(iVar10 + 200));
      (**(code **)(*DAT_105831a8 + 0x88))
                (piVar1,(iVar2 - iVar5) + unaff_EBX,iVar11 + (int)piVar1,iVar2 + unaff_EBX);
      return;
    }
    (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(iVar10 + 200));
    iVar4 = iVar2 + unaff_EBX;
    iVar5 = iVar5 + (int)piVar1;
    piVar6 = piVar1;
    (**(code **)(*DAT_105831a8 + 0x88))(piVar1,(iVar2 - iVar7) + unaff_EBX,iVar5,iVar4);
    (**(code **)(*DAT_105831a8 + 0x28))(CONCAT13(uVar3,(int3)iVar11));
    iVar11 = piVar9[0x2e];
    (**(code **)(*DAT_105831a8 + 0x80))(iVar11);
    iVar5 = iVar5 + iVar2;
    (**(code **)(*DAT_105831a8 + 0x88))
              ((int)piVar1 + (unaff_retaddr - iVar4),iVar2,(int)piVar1 + unaff_retaddr,iVar5);
    (**(code **)(*DAT_105831a8 + 0x80))(piVar6[0x30]);
    (**(code **)(*DAT_105831a8 + 0x88))
              ((int)piVar1 + (unaff_retaddr - iVar11),(iVar2 - iVar5) + unaff_EBX,
               (int)piVar1 + unaff_retaddr,iVar2 + unaff_EBX);
  }
  return;
}



void __thiscall
FUN_102d2e20(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (**(code **)(*param_1 + 0x21c))(param_2,param_3,param_4,param_5,param_6,param_7,1);
  return;
}



void __thiscall
FUN_102d2e50(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,uint param_6,
            float param_7)

{
  int iVar1;
  int unaff_retaddr;
  undefined1 local_4;
  
  if (*(int *)(param_1 + 0xb0) != -1) {
    iVar1 = (int)ROUND((float)(param_6 >> 0x18) * param_7);
    local_4 = (undefined1)iVar1;
    param_6 = CONCAT13(local_4,(undefined3)param_6);
    (**(code **)(*DAT_105831a8 + 0x28))(param_6);
    (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(param_1 + 0xb0));
    (**(code **)(*DAT_105831a8 + 0x88))(iVar1,unaff_retaddr,param_2 + iVar1,param_3 + unaff_retaddr)
    ;
  }
  return;
}



void __thiscall FUN_102d2ef0(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    *(char *)param_1[9] = param_2;
    return;
  }
  if (((undefined1 *)param_1[9])[1] == '\0') {
    *(undefined1 *)param_1[9] = 0;
    return;
  }
  (**(code **)(*param_1 + 0x2a8))(0,0xffffffff,0);
  *(undefined1 *)param_1[9] = 0;
  return;
}



undefined4 __fastcall FUN_102d2f30(int param_1)

{
  return CONCAT31((int3)((uint)*(undefined1 **)(param_1 + 0x24) >> 8),
                  **(undefined1 **)(param_1 + 0x24));
}



void __thiscall FUN_102d2f40(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x58) = param_2;
  return;
}



undefined4 __fastcall FUN_102d2f50(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x24) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x58));
}



undefined4 __fastcall FUN_102d2f60(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
}



void __thiscall FUN_102d2f70(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = param_2;
  return;
}



void __thiscall FUN_102d2f80(int param_1,undefined1 param_2,undefined4 param_3)

{
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x40) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x44) = param_3;
  return;
}



undefined4 __fastcall FUN_102d2fa0(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x24) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x40));
}



int * __thiscall FUN_102d2fb0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (*(char *)(param_1[9] + 0x40) != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x264))(param_2);
    if (cVar1 != '\0') {
      return param_1;
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x90))();
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x90))();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x27c))(param_2);
  return piVar3;
}



int * __fastcall FUN_102d3010(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (((char *)param_1[9])[0x58] == '\0') {
    if (*(char *)param_1[9] != '\0') {
      return param_1;
    }
    iVar1 = (**(code **)(*param_1 + 0x90))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x90))();
                    // WARNING: Could not recover jumptable at 0x102d304a. Too many branches
                    // WARNING: Treating indirect jump as call
      piVar2 = (int *)(**(code **)(*piVar2 + 0x280))();
      return piVar2;
    }
  }
  return (int *)0x0;
}



undefined4 FUN_102d3050(void)

{
  return 2;
}



undefined4 __fastcall FUN_102d3060(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



undefined1 FUN_102d3070(void)

{
  return 0;
}



undefined4 FUN_102d3080(void)

{
  return 0;
}



undefined4 __fastcall FUN_102d3090(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (DAT_104db4bc == -1) {
    return 0;
  }
  iVar2 = (**(code **)(*DAT_105831b0 + 0x40))(DAT_104db4bc);
  if (iVar2 == 0) {
    return 0;
  }
  iVar1 = *DAT_105831ac;
  uVar3 = FUN_103164b0();
  iVar2 = (**(code **)(iVar1 + 0xd8))(iVar2,uVar3);
  if (iVar2 == 0) {
    return 0;
  }
  if ((DAT_104db4bc == -1) ||
     (iVar2 = (**(code **)(*DAT_105831b0 + 0x40))(DAT_104db4bc), iVar2 == 0)) {
    piVar4 = (int *)0x0;
  }
  else {
    iVar1 = *DAT_105831ac;
    uVar3 = FUN_103164b0();
    piVar4 = (int *)(**(code **)(iVar1 + 0xd8))(iVar2,uVar3);
  }
  if (piVar4 == param_1) {
    return 1;
  }
  if ((*(char *)(param_1[9] + 0x58) == '\0') &&
     (iVar2 = (**(code **)(*param_1 + 0x90))(), iVar2 != 0)) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x90))();
                    // WARNING: Could not recover jumptable at 0x102d3154. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar3 = (**(code **)(*piVar4 + 0x284))();
    return uVar3;
  }
  return 0;
}



void __thiscall
FUN_102d3160(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_32 [10];
  undefined1 local_28 [4];
  undefined1 *local_24;
  undefined4 *puStack_20;
  undefined1 *puStack_1c;
  int iStack_18;
  int iStack_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  puVar3 = param_7;
  iVar2 = *DAT_105831ac;
  uStack_48 = &local_24;
  puStack_4c = local_28;
  iVar4 = (**(code **)*param_7)();
  (**(code **)(iVar2 + 0x14))();
  iVar2 = *DAT_105831ac;
  uVar5 = (**(code **)*puVar3)();
  (**(code **)(iVar2 + 0x28))(uVar5);
  iVar2 = *DAT_105831ac;
  uVar5 = (**(code **)*param_1)(&puStack_4c,auStack_32 + -0x12);
  (**(code **)(iVar2 + 0x28))(uVar5);
  iVar8 = iStack_c - (int)&param_4;
  puVar7 = auStack_32 + (-10 - iVar4);
  (**(code **)(*DAT_105831a8 + 0x28))(*puStack_20);
  puVar3 = puStack_20;
  iVar2 = iStack_18 + (int)puStack_20;
  puVar1 = puStack_1c + iStack_14;
  puVar6 = puStack_4c + (int)puVar7;
  local_24 = puStack_1c;
  puStack_10 = puVar1;
  if ((int)puStack_1c < (int)puVar7) {
    puStack_20 = (undefined4 *)*DAT_105831a8;
    local_24 = puVar7;
    (*(code *)puStack_20[0xc])(puVar3,puStack_1c,iVar2,puVar7);
  }
  if ((int)puVar6 < (int)puVar1) {
    puStack_10 = puVar6;
    (**(code **)(*DAT_105831a8 + 0x30))(puVar3,puVar6,iVar2,puVar1);
  }
  if ((int)puVar3 < iVar8) {
    (**(code **)(*DAT_105831a8 + 0x30))(puVar3,local_24,iVar8,puStack_10);
  }
  if (iVar4 + iVar8 < iVar2) {
    (**(code **)(*DAT_105831a8 + 0x30))(iVar4 + iVar8,local_24,iVar2,puStack_10);
  }
  return;
}



void __fastcall FUN_102d32d0(int param_1)

{
  (**(code **)(*DAT_105831b0 + 0x3c))(*(undefined4 *)(param_1 + 0x44));
  return;
}



undefined4 __fastcall FUN_102d32f0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_1 != -1) {
    iVar2 = (**(code **)(*DAT_105831b0 + 0x40))(*param_1);
    if (iVar2 != 0) {
      iVar1 = *DAT_105831ac;
      uVar3 = FUN_103164b0();
      uVar3 = (**(code **)(iVar1 + 0xd8))(iVar2,uVar3);
      return uVar3;
    }
  }
  return 0;
}



undefined4 * __thiscall FUN_102d3330(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    *param_1 = 0xffffffff;
    return (undefined4 *)0x0;
  }
  iVar1 = *DAT_105831b0;
  uVar2 = (**(code **)*param_2)();
  uVar2 = (**(code **)(iVar1 + 0x3c))(uVar2);
  *param_1 = uVar2;
  return param_2;
}



bool __fastcall FUN_102d3520(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_1 != -1) {
    iVar2 = (**(code **)(*DAT_105831b0 + 0x40))(*param_1);
    if (iVar2 != 0) {
      iVar1 = *DAT_105831ac;
      uVar3 = FUN_103164b0();
      iVar2 = (**(code **)(iVar1 + 0xd8))(iVar2,uVar3);
      return iVar2 != 0;
    }
  }
  return false;
}



void __fastcall FUN_102d3580(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *unaff_EBX;
  int unaff_EBP;
  int iVar3;
  char *pcStack_3c;
  int iStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_16 [2];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar1 = *DAT_105831ac;
  iVar3 = 0;
  uStack_2c = 0x102d359c;
  uStack_2c = (**(code **)*param_1)();
  puStack_30 = (undefined1 *)0x102d35a3;
  iVar1 = (**(code **)(iVar1 + 0x44))();
  if (0 < iVar1) {
    do {
      iVar1 = *DAT_105831ac;
      puStack_34 = (undefined1 *)0x102d35c4;
      puStack_30 = (undefined1 *)iVar3;
      puStack_34 = (undefined1 *)(**(code **)*param_1)();
      iStack_38 = 0x102d35cb;
      uVar2 = (**(code **)(iVar1 + 0x48))();
      iStack_38 = 0x20;
      pcStack_3c = (char *)0x102d35d4;
      iVar1 = FUN_102c7000();
      if (iVar1 == 0) {
        pcStack_3c = (char *)0x0;
      }
      else {
        iStack_38 = iStack_4;
        pcStack_3c = "oldtall";
        pcStack_3c = (char *)FUN_102c8630("OnScreenSizeChanged","oldwide",uStack_8);
      }
      iStack_38 = 0;
      (**(code **)(*param_1 + 0x88))(uVar2);
      iVar1 = *DAT_105831ac;
      iVar3 = iVar3 + 1;
      uVar2 = (**(code **)*param_1)();
      iVar1 = (**(code **)(iVar1 + 0x44))(uVar2);
    } while (iVar3 < iVar1);
  }
  iVar1 = *DAT_105831ac;
  puStack_30 = auStack_10;
  puStack_34 = auStack_14;
  iStack_38 = 0x102d3655;
  iStack_38 = (**(code **)*param_1)();
  pcStack_3c = (char *)0x102d365c;
  (**(code **)(iVar1 + 0xc))();
  iVar1 = *DAT_105831ac;
  pcStack_3c = auStack_16 + -0x12;
  uVar2 = (**(code **)*param_1)(auStack_16 + -0xe);
  (**(code **)(iVar1 + 0x14))(uVar2);
  (**(code **)(*DAT_105831a8 + 0x94))(auStack_16 + -10,auStack_16 + -0xe);
  if ((((puStack_34 == (undefined1 *)0x0) && (puStack_30 == (undefined1 *)0x0)) &&
      (unaff_EBP == iStack_38)) && (pcStack_3c == unaff_EBX)) {
    (**(code **)(*DAT_105831a8 + 0x94))(&iStack_38,&pcStack_3c);
    FUN_102d0130(0,0,iStack_38,pcStack_3c);
  }
  *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) | 0x100;
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_102d3710(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) | 2;
  iVar1 = *DAT_105831a8;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0xc4))(uVar2);
  return;
}



void __fastcall FUN_102d3740(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined1 auStack_10 [16];
  
  iVar3 = *DAT_105831ac;
  puStack_2c = &local_18;
  puStack_30 = local_14;
  uStack_34 = 0x102d3763;
  uStack_34 = (**(code **)*param_1)();
  (**(code **)(iVar3 + 0x14))();
  if (param_1[0xd] == -1) goto LAB_102d3910;
  iVar3 = (**(code **)(*DAT_105831b0 + 0x40))(param_1[0xd]);
  if (iVar3 == 0) goto LAB_102d3910;
  local_18 = *DAT_105831ac;
  uVar4 = FUN_103164b0();
  iVar3 = (**(code **)(local_18 + 0xd8))(iVar3,uVar4);
  if (iVar3 == 0) goto LAB_102d3910;
  if (param_1[0xd] == -1) {
LAB_102d37f9:
    piVar5 = (int *)0x0;
  }
  else {
    iVar3 = (**(code **)(*DAT_105831b0 + 0x40))(param_1[0xd]);
    if (iVar3 == 0) goto LAB_102d37f9;
    local_18 = *DAT_105831ac;
    uVar4 = FUN_103164b0();
    piVar5 = (int *)(**(code **)(local_18 + 0xd8))(iVar3,uVar4);
  }
  cVar2 = (**(code **)(*piVar5 + 0x80))();
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(*param_1 + 0x294))();
    if (iVar3 == 2) {
      puVar8 = &local_18;
      (**(code **)(*param_1 + 0x298))(puVar8,local_14 + -8);
      puVar7 = local_14 + -8;
      (**(code **)(*param_1 + 0xe0))(puVar7);
      iVar3 = 0x3f800000;
      (**(code **)(*param_1 + 0x224))(0,0,puStack_2c,puStack_30,unaff_EBP,0x3f800000);
      iVar1 = *param_1;
      iVar3 = iVar3 + (int)puVar8 * -2;
      iVar6 = unaff_EBP + (int)puVar7 * -2;
      uVar4 = FUN_102d1a90();
      uVar4 = (**(code **)(*param_1 + 0xe0))(&uStack_34,puVar8,puVar7,iVar3,iVar6,uVar4);
      (**(code **)(iVar1 + 0x290))(uVar4);
      return;
    }
    iVar3 = *param_1;
    uVar4 = FUN_102d1a90();
    uVar4 = (**(code **)(*param_1 + 0xe0))(auStack_10,0,0,unaff_EBP,unaff_ESI,uVar4);
    (**(code **)(iVar3 + 0x290))(uVar4);
    return;
  }
LAB_102d3910:
  (**(code **)(*param_1 + 0xe0))(local_14 + -8);
  iVar3 = param_1[0x2a];
  if (iVar3 == 1) {
    (**(code **)(*param_1 + 0x218))(0,0,unaff_ESI,unaff_EDI,unaff_EBP,0x3f800000);
    return;
  }
  if (iVar3 == 2) {
    (**(code **)(*param_1 + 0x21c))(0,0,unaff_ESI,unaff_EDI,unaff_EBP,0x3f800000,0);
    return;
  }
  if (iVar3 == 3) {
    (**(code **)(*param_1 + 0x220))(0,0,unaff_ESI,unaff_EDI,unaff_EBP,0x3f800000,0xff,0,1,0);
    return;
  }
  (**(code **)(*DAT_105831a8 + 0x28))(unaff_EBP);
  (**(code **)(*DAT_105831a8 + 0x30))(0,0,unaff_EDI,puStack_2c);
  return;
}



int __fastcall FUN_102d3a10(int *param_1)

{
  char extraout_AL;
  uint3 extraout_var;
  
  (**(code **)(*param_1 + 0x80))();
  if (((extraout_AL == '\0') || ((*(byte *)(param_1 + 0x14) >> 3 & 1) == 0)) ||
     (*(char *)((int)param_1 + 0x83) != -1)) {
    return (uint)extraout_var << 8;
  }
  return CONCAT31(extraout_var,1);
}



void __thiscall FUN_102d3a40(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  undefined4 unaff_EDI;
  
  iVar2 = *DAT_105831ac;
  uVar1 = (**(code **)*param_1)(param_2);
  (**(code **)(iVar2 + 0xec))(uVar1);
  iVar2 = *DAT_105831ac;
  uVar1 = (**(code **)*param_1)();
  iVar2 = (**(code **)(iVar2 + 0x44))(uVar1);
  if (0 < iVar2) {
    do {
      iVar2 = *DAT_105831ac;
      iVar3 = *DAT_105831ac;
      uVar1 = FUN_103164b0();
      uVar1 = (**(code **)*param_1)(unaff_EDI,uVar1);
      uVar1 = (**(code **)(iVar2 + 0x48))(uVar1);
      iVar2 = (**(code **)(iVar3 + 0xd8))(uVar1);
      if (iVar2 != 0) {
        FUN_102d3a40(param_2);
      }
      iVar2 = *DAT_105831ac;
      iVar3 = unaff_EBP + 1;
      unaff_EBP = iVar3;
      uVar1 = (**(code **)*param_1)();
      iVar2 = (**(code **)(iVar2 + 0x44))(uVar1);
    } while (iVar3 < iVar2);
  }
  return;
}



int * __fastcall FUN_102d3b10(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *_Str1;
  undefined4 unaff_EBX;
  char *unaff_EBP;
  char *_Str2;
  int iStack_1c;
  
  iVar2 = *DAT_105831ac;
  iStack_1c = (**(code **)*param_1)();
  iVar2 = (**(code **)(iVar2 + 0x44))();
  if (0 < iVar2) {
    do {
      iVar2 = *DAT_105831ac;
      iVar1 = *DAT_105831ac;
      uVar3 = FUN_103164b0();
      uVar3 = (**(code **)*param_1)(unaff_EBX,uVar3);
      uVar3 = (**(code **)(iVar2 + 0x48))(uVar3);
      piVar4 = (int *)(**(code **)(iVar1 + 0xd8))(uVar3);
      if (piVar4 != (int *)0x0) {
        _Str2 = unaff_EBP;
        _Str1 = (char *)(**(code **)(*piVar4 + 0x48))();
        iVar2 = __stricmp(_Str1,_Str2);
        if (iVar2 == 0) {
          return piVar4;
        }
        if (((char)unaff_EBX != '\0') &&
           (piVar4 = (int *)FUN_102d3b10(unaff_EBP,unaff_EBX), piVar4 != (int *)0x0)) {
          return piVar4;
        }
      }
      iVar2 = *DAT_105831ac;
      iStack_1c = iStack_1c + 1;
      uVar3 = (**(code **)*param_1)();
      iVar2 = (**(code **)(iVar2 + 0x44))(uVar3);
    } while (iStack_1c < iVar2);
  }
  return (int *)0x0;
}



void __thiscall FUN_102d3c00(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) & 0xffbf;
    return;
  }
  *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) | 0x40;
  return;
}



byte __fastcall FUN_102d3c20(int param_1)

{
  return *(byte *)(param_1 + 0x50) >> 6 & 1;
}



void __fastcall FUN_102d3c30(int *param_1)

{
  *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) | 1;
  *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xffbf;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x78))(1);
  }
  return;
}



void __thiscall FUN_102d3c50(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) & 0xdfff;
    return;
  }
  *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) | 0x2000;
  return;
}



ushort __fastcall FUN_102d3c70(int param_1)

{
  return *(ushort *)(param_1 + 0x50) >> 0xd & 1;
}



void __thiscall FUN_102d3c80(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) & 0xfbff;
    return;
  }
  *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) | 0x400;
  return;
}



int __thiscall FUN_102d3ca0(int *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  cVar1 = (**(code **)(*param_1 + 0x80))();
  if ((cVar1 == '\0') || (cVar1 = (**(code **)(*param_1 + 0x210))(), cVar1 == '\0')) {
    return 0;
  }
  if (param_4 == '\0') {
    cVar1 = FUN_102d0ca0(param_2,param_3);
    if (cVar1 == '\0') {
      return 0;
    }
    iVar3 = FUN_102d0f30();
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) {
        if ((short)param_1[0x14] < 0) {
          return 0;
        }
        iVar3 = (**(code **)*param_1)();
        return iVar3;
      }
      iVar4 = *DAT_105831ac;
      uVar2 = (**(code **)*param_1)(iVar3);
      uVar2 = (**(code **)(iVar4 + 0x48))(uVar2);
      cVar1 = (**(code **)(*DAT_105831ac + 0x5c))(uVar2);
    } while ((cVar1 != '\0') ||
            (iVar4 = (**(code **)(*DAT_105831ac + 0xa8))(uVar2,param_2,param_3,0), iVar4 == 0));
    return iVar4;
  }
  iVar3 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)();
  iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    iVar4 = *DAT_105831ac;
    uVar2 = (**(code **)*param_1)(iVar3);
    uVar2 = (**(code **)(iVar4 + 0x48))(uVar2);
    cVar1 = (**(code **)(*DAT_105831ac + 0x5c))(uVar2);
    if ((cVar1 != '\0') &&
       (iVar4 = (**(code **)(*DAT_105831ac + 0xa8))(uVar2,unaff_retaddr,param_2,1), iVar4 != 0)) {
      return iVar4;
    }
  }
  iVar3 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)();
  iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    iVar4 = *DAT_105831ac;
    uVar2 = (**(code **)*param_1)(iVar3);
    uVar2 = (**(code **)(iVar4 + 0x48))(uVar2);
    cVar1 = (**(code **)(*DAT_105831ac + 0x5c))(uVar2);
    if ((cVar1 == '\0') &&
       (iVar4 = (**(code **)(*DAT_105831ac + 0xa8))(uVar2,unaff_ESI,unaff_retaddr,1), iVar4 != 0)) {
      return iVar4;
    }
  }
  if ((short)param_1[0x14] < 0) {
    return 0;
  }
  cVar1 = FUN_102d0ca0(unaff_ESI,unaff_retaddr);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar3 = (**(code **)*param_1)();
  return iVar3;
}



void __thiscall FUN_102d3eb0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) & 0xfffb;
    return;
  }
  *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) | 4;
  return;
}



void __thiscall FUN_102d3ed0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) & 0xfff7;
    return;
  }
  *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) | 8;
  return;
}



void __thiscall FUN_102d3ef0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) & 0xffef;
    return;
  }
  *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) | 0x10;
  return;
}



void __thiscall FUN_102d3f10(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) & 0xffdf;
    return;
  }
  *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) | 0x20;
  return;
}



void __fastcall FUN_102d3f30(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  piVar2 = DAT_105831ac;
  iVar1 = *DAT_105831ac;
  uVar3 = (**(code **)*param_1)(local_4,&local_8);
  (**(code **)(iVar1 + 0x14))(uVar3);
  iVar1 = *piVar2;
  uVar3 = (**(code **)*param_1)(local_8,unaff_ESI);
  (**(code **)(iVar1 + 0x10))(uVar3);
  return;
}



void __thiscall FUN_102d3f90(int *param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int unaff_EBX;
  undefined4 unaff_EDI;
  
  *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) | 0x80;
  if (param_3 != '\0') {
    *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) | 0x100;
    iVar3 = *DAT_105831ac;
    uVar2 = (**(code **)*param_1)();
    iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
    if (0 < iVar3) {
      do {
        iVar3 = *DAT_105831ac;
        iVar1 = *DAT_105831ac;
        uVar2 = FUN_103164b0();
        uVar2 = (**(code **)*param_1)(param_2,uVar2);
        uVar2 = (**(code **)(iVar3 + 0x48))(uVar2);
        piVar4 = (int *)(**(code **)(iVar1 + 0xd8))(uVar2);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0xf4))(unaff_EDI,1);
        }
        iVar3 = *DAT_105831ac;
        unaff_EBX = unaff_EBX + 1;
        uVar2 = (**(code **)*param_1)();
        iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
      } while (unaff_EBX < iVar3);
    }
    (**(code **)(*param_1 + 8))();
  }
  if ((char)param_2 != '\0') {
    *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) | 0x800;
    *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xff7f;
    (**(code **)(*param_1 + 0x1fc))();
    *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xf7ff;
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



void __fastcall FUN_102d4090(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
    *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) | 1;
    *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xffbf;
    cVar2 = (**(code **)(*DAT_105831b0 + 0x1c))();
    if (cVar2 != '\0') {
      iVar1 = *DAT_105831b0;
      uVar3 = (**(code **)*param_1)();
      (**(code **)(iVar1 + 0x44))(uVar3);
      return;
    }
    (**(code **)(*param_1 + 0x78))(1);
  }
  return;
}



byte __fastcall FUN_102d40f0(int param_1)

{
  return *(byte *)(param_1 + 0x50) >> 7;
}



undefined4 FUN_102d4100(undefined4 param_1,undefined4 param_2,int *param_3)

{
  (**(code **)(*param_3 + 0x14))(param_1,param_2,0xffffffff);
  return param_1;
}



void __thiscall FUN_102d4140(int *param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  bool bVar9;
  int iVar10;
  float10 fVar11;
  char *pcVar12;
  int *piStack_11c;
  code *local_114;
  
  bVar9 = false;
  bVar3 = false;
  local_114 = (code *)FUN_10061f20();
  piStack_11c = (int *)(**(code **)(*param_1 + 0x200))();
  if (piStack_11c[4] == 0) {
    FUN_102d19a0(piStack_11c);
  }
  do {
    piVar5 = DAT_105831b0;
    if (bVar9) {
      return;
    }
    iVar6 = *piStack_11c;
    iVar10 = 0;
    if (0 < piStack_11c[1]) {
      piVar8 = (int *)(iVar6 + 0x34);
      do {
        if (local_114 == (code *)*piVar8) {
          iVar1 = *(int *)(iVar10 * 0x40 + 0x20 + iVar6);
          iVar6 = iVar10 * 0x40 + iVar6;
          if (iVar1 == 1) {
            switch(*(undefined4 *)(iVar6 + 0x24)) {
            case 1:
              pcVar2 = *(code **)(iVar6 + 0x10);
              uVar7 = FUN_102c87e0(*(undefined4 *)(iVar6 + 0x28),&DAT_10372001);
              (*pcVar2)(uVar7);
              break;
            case 2:
              pcVar2 = *(code **)(iVar6 + 0x10);
              uVar7 = FUN_102c7ae0(*(undefined4 *)(iVar6 + 0x28),0);
              (*pcVar2)(uVar7);
              break;
            case 3:
              pcVar2 = *(code **)(iVar6 + 0x10);
              fVar11 = (float10)FUN_102c7c20(*(undefined4 *)(iVar6 + 0x28),0);
              (*pcVar2)((float)fVar11);
              break;
            case 4:
              pcVar2 = *(code **)(iVar6 + 0x10);
              uVar7 = FUN_102c7bf0(*(undefined4 *)(iVar6 + 0x28),0);
              (*pcVar2)(uVar7);
              break;
            case 5:
              pcVar2 = *(code **)(iVar6 + 0x10);
              iVar6 = FUN_102c7ae0(*(undefined4 *)(iVar6 + 0x28),0);
              (*pcVar2)(iVar6 != 0);
              break;
            case 6:
              if (*(int *)(iVar6 + 0x28) == 0) {
                (**(code **)(iVar6 + 0x10))(param_2);
              }
              else {
                pcVar2 = *(code **)(iVar6 + 0x10);
                uVar7 = FUN_102c7bf0(*(int *)(iVar6 + 0x28),0);
                (*pcVar2)(uVar7);
              }
              break;
            case 7:
              pcVar2 = *(code **)(iVar6 + 0x10);
              uVar7 = FUN_102c8940(*(undefined4 *)(iVar6 + 0x28),&DAT_103823f8);
              (*pcVar2)(uVar7);
              break;
            default:
              iVar6 = *DAT_105831b0;
              uVar7 = (**(code **)(*param_1 + 0x48))();
              uVar7 = FUN_102c6cb0(uVar7);
              pcVar12 = "Message \'%s\', sent to \'%s\', has an invalid parameter type\n";
LAB_102d47f6:
              (**(code **)(iVar6 + 0x30))(piVar5,pcVar12,uVar7);
              break;
            case 9:
              iVar10 = *DAT_105831b0;
              uVar7 = FUN_102c7ae0(*(undefined4 *)(iVar6 + 0x28),0);
              uVar7 = (**(code **)(iVar10 + 0x40))(uVar7);
              iVar10 = *DAT_105831ac;
              piStack_11c = DAT_105831ac;
              uVar4 = (**(code **)(*param_1 + 0x68))();
              uVar7 = (**(code **)(iVar10 + 0xd8))(uVar7,uVar4);
              (**(code **)(iVar6 + 0x10))(uVar7);
            }
          }
          else if (iVar1 == 2) {
            iVar10 = *(int *)(iVar6 + 0x24);
            if ((iVar10 == 2) && (*(int *)(iVar6 + 0x2c) == 2)) {
              pcVar2 = *(code **)(iVar6 + 0x10);
              uVar7 = FUN_102c7ae0(*(undefined4 *)(iVar6 + 0x30),0);
              uVar4 = FUN_102c7ae0(*(undefined4 *)(iVar6 + 0x28),0);
              (*pcVar2)(uVar4,uVar7);
            }
            else if ((iVar10 == 4) && (*(int *)(iVar6 + 0x2c) == 2)) {
              pcVar2 = *(code **)(iVar6 + 0x10);
              uVar7 = FUN_102c7ae0(*(undefined4 *)(iVar6 + 0x30),0);
              uVar4 = FUN_102c7bf0(*(undefined4 *)(iVar6 + 0x28),0);
              (*pcVar2)(uVar4,uVar7);
            }
            else if (iVar10 == 1) {
              if (*(int *)(iVar6 + 0x2c) == 2) {
                pcVar2 = *(code **)(iVar6 + 0x10);
                uVar7 = FUN_102c7ae0(*(undefined4 *)(iVar6 + 0x30),0);
                uVar4 = FUN_102c87e0(*(undefined4 *)(iVar6 + 0x28),&DAT_10372001);
                (*pcVar2)(uVar4,uVar7);
              }
              else {
                if (*(int *)(iVar6 + 0x2c) != 1) goto LAB_102d4356;
                pcVar2 = *(code **)(iVar6 + 0x10);
                uVar7 = FUN_102c87e0(*(undefined4 *)(iVar6 + 0x30),&DAT_10372001);
                uVar4 = FUN_102c87e0(*(undefined4 *)(iVar6 + 0x28),&DAT_10372001);
                (*pcVar2)(uVar4,uVar7);
              }
            }
            else {
LAB_102d4356:
              if ((iVar10 == 2) && (*(int *)(iVar6 + 0x2c) == 1)) {
                pcVar2 = *(code **)(iVar6 + 0x10);
                uVar7 = FUN_102c87e0(*(undefined4 *)(iVar6 + 0x30),&DAT_10372001);
                uVar4 = FUN_102c7ae0(*(undefined4 *)(iVar6 + 0x28),0);
                (*pcVar2)(uVar4,uVar7);
              }
              else if (iVar10 == 4) {
                if (*(int *)(iVar6 + 0x2c) == 1) {
                  pcVar2 = *(code **)(iVar6 + 0x10);
                  uVar7 = FUN_102c87e0(*(undefined4 *)(iVar6 + 0x30),&DAT_10372001);
                  uVar4 = FUN_102c7bf0(*(undefined4 *)(iVar6 + 0x28),0);
                  (*pcVar2)(uVar4,uVar7);
                }
                else {
                  if (*(int *)(iVar6 + 0x2c) != 7) goto LAB_102d446b;
                  pcVar2 = *(code **)(iVar6 + 0x10);
                  uVar7 = FUN_102c8940(*(undefined4 *)(iVar6 + 0x30),&DAT_103823f8);
                  uVar4 = FUN_102c7bf0(*(undefined4 *)(iVar6 + 0x28),0);
                  (*pcVar2)(uVar4,uVar7);
                }
              }
              else {
LAB_102d446b:
                if (iVar10 != 9) {
LAB_102d454c:
                  iVar6 = *DAT_105831b0;
                  uVar7 = (**(code **)(*param_1 + 0x48))();
                  uVar7 = FUN_102c6cb0(uVar7);
                  pcVar12 = "Message \'%s\', sent to \'%s\', has invalid parameter types\n";
                  goto LAB_102d47f6;
                }
                if (*(int *)(iVar6 + 0x2c) == 1) {
                  iVar10 = *DAT_105831b0;
                  uVar7 = FUN_102c7ae0(*(undefined4 *)(iVar6 + 0x28),0);
                  uVar7 = (**(code **)(iVar10 + 0x40))(uVar7);
                  local_114 = *(code **)(iVar6 + 0x10);
                  uVar4 = FUN_102c87e0(*(undefined4 *)(iVar6 + 0x30),&DAT_10372001);
                  (*local_114)(uVar7,uVar4);
                }
                else {
                  if (*(int *)(iVar6 + 0x2c) != 7) goto LAB_102d454c;
                  iVar10 = *DAT_105831b0;
                  uVar7 = FUN_102c7ae0(*(undefined4 *)(iVar6 + 0x28),0);
                  uVar7 = (**(code **)(iVar10 + 0x40))(uVar7);
                  pcVar2 = *(code **)(iVar6 + 0x10);
                  uVar4 = FUN_102c8940(*(undefined4 *)(iVar6 + 0x30),&DAT_103823f8);
                  (*pcVar2)(uVar7,uVar4);
                }
              }
            }
          }
          else {
            (**(code **)(iVar6 + 0x10))();
          }
          bVar9 = true;
          bVar3 = true;
          goto LAB_102d4804;
        }
        iVar10 = iVar10 + 1;
        piVar8 = piVar8 + 0x10;
      } while (iVar10 < piStack_11c[1]);
      bVar9 = bVar3;
    }
LAB_102d4804:
    piStack_11c = (int *)piStack_11c[3];
    if (piStack_11c == (int *)0x0) {
      if (bVar9) {
        return;
      }
      if (DAT_104db6b4 == 0xffffffff) {
        piVar5 = (int *)CommandLine_Tier0();
        iVar6 = (**(code **)(*piVar5 + 0x28))("-vguimessages");
        DAT_104db6b4 = (uint)(iVar6 != 0);
      }
      piVar5 = DAT_105831b0;
      if (DAT_104db6b4 == 1) {
        iVar6 = *DAT_105831b0;
        uVar7 = (**(code **)(*param_1 + 0x48))();
        uVar7 = FUN_102c6cb0(uVar7);
        (**(code **)(iVar6 + 0x30))(piVar5,"Message \'%s\' not handled by panel \'%s\'\n",uVar7);
        return;
      }
      return;
    }
  } while( true );
}



undefined4 FUN_102d48b0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_102d3b10(param_1,0);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x2c))(param_2);
  return uVar2;
}



void __thiscall FUN_102d48e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)FUN_102d3b10(param_2,0);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_102c8290();
    return;
  }
  iVar1 = *DAT_105831b0;
  uVar3 = (**(code **)*param_1)(0);
  uVar3 = (**(code **)*puVar2)(param_3,uVar3);
  (**(code **)(iVar1 + 0x50))(uVar3);
  return;
}



void __thiscall FUN_102d4940(int *param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 != ((byte)((uint)param_1[0x14] >> 8) >> 4 & 1)) {
    if (param_2 == 0) {
      *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xefff;
    }
    else {
      *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) | 0x1000;
    }
    iVar3 = *DAT_105831ac;
    iVar5 = 0;
    uVar2 = (**(code **)*param_1)();
    iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
    if (0 < iVar3) {
      do {
        iVar3 = *DAT_105831ac;
        iVar1 = *DAT_105831ac;
        uVar2 = FUN_103164b0();
        uVar2 = (**(code **)*param_1)(iVar5,uVar2);
        uVar2 = (**(code **)(iVar1 + 0x48))(uVar2);
        piVar4 = (int *)(**(code **)(iVar3 + 0xd8))(uVar2);
        iVar3 = *piVar4;
        uVar2 = (**(code **)(*param_1 + 0x54))();
        (**(code **)(iVar3 + 0x204))(uVar2);
        iVar3 = *DAT_105831ac;
        iVar5 = iVar5 + 1;
        uVar2 = (**(code **)*param_1)();
        iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
      } while (iVar5 < iVar3);
    }
  }
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void FUN_102d4a20(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined1 uStack00000000;
  
  piVar2 = param_1;
  iVar1 = *DAT_105831b8;
  uVar3 = (**(code **)(*param_1 + 0x50))();
  piVar4 = (int *)(**(code **)(iVar1 + 0x20))(uVar3);
  puVar7 = param_2;
  if (piVar4 != (int *)0x0) {
    puVar5 = (undefined4 *)(*(code *)param_2[5])(piVar2);
    pcVar6 = (char *)FUN_102c87e0(*puVar7,&DAT_10372001);
    if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
      param_1 = (int *)0x0;
      puVar7 = (undefined4 *)(**(code **)(*piVar4 + 0x14))(&param_1,pcVar6,0);
      *puVar5 = *puVar7;
      return;
    }
    puVar7 = (undefined4 *)FUN_102c7cf0(&param_1,*puVar7,&uStack00000000);
    *puVar5 = *puVar7;
  }
  return;
}



void FUN_102d4ae0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 uStack00000000;
  
  iVar1 = *DAT_105831b8;
  uVar2 = (**(code **)(*param_1 + 0x50))();
  piVar3 = (int *)(**(code **)(iVar1 + 0x20))(uVar2);
  if (piVar3 != (int *)0x0) {
    puVar4 = (undefined4 *)(*(code *)param_1[5])(param_1);
    puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x14))(&uStack00000000,param_1[3],0);
    *puVar4 = *puVar5;
  }
  return;
}



void FUN_102d4b50(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)param_3[5])(param_1);
  FUN_102c8010(*param_3,*puVar1);
  return;
}



void FUN_102d4b80(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  float *pfVar1;
  float10 fVar2;
  
  pfVar1 = (float *)(*(code *)param_3[5])(param_1);
  fVar2 = (float10)FUN_102c7c20(*param_3,0);
  *pfVar1 = (float)fVar2;
  return;
}



void FUN_102d4bb0(undefined4 param_1,int param_2)

{
  float *pfVar1;
  double dVar2;
  
  pfVar1 = (float *)(**(code **)(param_2 + 0x14))(param_1);
  dVar2 = _atof(*(char **)(param_2 + 0xc));
  *pfVar1 = (float)dVar2;
  return;
}



void __fastcall FUN_102d4be0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_105831a4 + 0x28))(0x6b);
  if (((cVar1 == '\0') || (*(char *)param_1[9] == '\0')) || (((char *)param_1[9])[1] != '\0')) {
    return;
  }
  FUN_102d3330(param_1);
  *(undefined1 *)(param_1[9] + 2) = 0;
  *(undefined1 *)(param_1[9] + 1) = 1;
  (**(code **)(*DAT_105831a4 + 0x1c))(param_1[9] + 8,param_1[9] + 0xc);
  *(undefined4 *)(param_1[9] + 0x10) = *(undefined4 *)(param_1[9] + 8);
  *(undefined4 *)(param_1[9] + 0x14) = *(undefined4 *)(param_1[9] + 0xc);
                    // WARNING: Could not recover jumptable at 0x102d4c54. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x2a4))();
  return;
}



undefined4 __thiscall
FUN_102d4c60(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  int iVar4;
  int unaff_ESI;
  int unaff_retaddr;
  
  if ((*(ushort *)(param_1 + 0x14) >> 0xe & 1) != 0) {
    iVar4 = *DAT_105831ac;
    uVar1 = (**(code **)*param_1)(&param_2,&param_3);
    (**(code **)(iVar4 + 0x28))(uVar1);
    iVar4 = param_2 - unaff_ESI;
    if ((-1 < unaff_retaddr - unaff_EBX) && (-1 < iVar4)) {
      iVar2 = FUN_102d12c0();
      if (unaff_retaddr - unaff_EBX <= iVar2) {
        iVar2 = FUN_102d12f0();
        if (iVar4 <= iVar2) {
          return 0;
        }
      }
    }
    return 1;
  }
  uVar3 = param_4 - param_2 >> 0x1f;
  if ((*(int *)(param_1[9] + 4) < (int)((param_4 - param_2 ^ uVar3) - uVar3)) ||
     (uVar3 = param_5 - param_3 >> 0x1f,
     *(int *)(param_1[9] + 4) < (int)((param_5 - param_3 ^ uVar3) - uVar3))) {
    return 1;
  }
  return 0;
}



void __fastcall FUN_102d4d10(undefined4 *param_1)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar4;
  undefined4 uStack_b8;
  undefined1 *puStack_b4;
  undefined1 *puStack_b0;
  undefined4 uStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_8e [6];
  undefined1 local_88 [4];
  undefined1 local_84 [132];
  
  iVar3 = *DAT_105831ac;
  uStack_a4 = local_84;
  puStack_a8 = local_88;
  uStack_ac = 0x102d4d36;
  uStack_ac = (**(code **)*param_1)();
  puStack_b0 = (undefined1 *)0x102d4d3e;
  (**(code **)(iVar3 + 0x14))();
  puStack_b0 = auStack_8e + -0xe;
  puStack_b4 = auStack_8e + -10;
  uStack_b8 = 0x102d4d55;
  (**(code **)(*DAT_105831a4 + 0x1c))();
  if (0x4f < unaff_ESI) {
    unaff_ESI = 0x50;
  }
  if (0x4f < unaff_EBP) {
    unaff_EBP = 0x50;
  }
  uStack_a4 = (undefined1 *)((int)uStack_a4 - (unaff_EBP >> 1));
  uStack_b8 = param_1[10];
  (**(code **)(*DAT_105831a8 + 0x28))();
  puVar4 = puStack_a8 + unaff_EBP;
  iVar3 = unaff_ESI + (int)uStack_a4;
  (**(code **)(*DAT_105831a8 + 0x38))(uStack_a4,puStack_a8,iVar3,puVar4);
  if (1 < *(int *)(param_1[9] + 0x38)) {
    (**(code **)(*DAT_105831a8 + 0x48))(param_1[10]);
    (**(code **)(*DAT_105831a8 + 0x44))(param_1[0xf]);
    (**(code **)(*DAT_105831a8 + 0x50))(puVar4 + 5,iVar3 + 2);
    FUN_103251d8(&uStack_b8,0x40,L"[ %i ]",*(undefined4 *)(param_1[9] + 0x38));
    psVar2 = (short *)&uStack_b8;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    (**(code **)(*DAT_105831a8 + 0x58))(&uStack_b8,(int)psVar2 - ((int)&uStack_b8 + 2) >> 1,0);
  }
  return;
}



void __thiscall FUN_102d4e50(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 local_c [2];
  undefined1 auStack_a [10];
  
  if (*(int *)(param_3 + 0xc) != 0) {
    iVar5 = *DAT_105831ac;
    puVar6 = local_c;
    iVar1 = (**(code **)*param_1)(puVar6,&param_3);
    (**(code **)(iVar5 + 0x14))(iVar1);
    iVar5 = *DAT_105831ac;
    puVar4 = local_c + -8;
    uVar2 = (**(code **)*param_1)(local_c + -4,puVar4);
    (**(code **)(iVar5 + 0x28))(uVar2);
    (**(code **)(*DAT_105831a8 + 0x28))(param_1[0xb]);
    iVar3 = unaff_EBX + iVar1;
    iVar5 = iVar1;
    (**(code **)(*DAT_105831a8 + 0x38))(puVar6,iVar1,puVar6 + (int)puVar4,iVar3);
    (**(code **)(*DAT_105831a8 + 0x38))(puVar6 + 1,iVar1 + 1,puVar6 + iVar3 + -1,iVar1 + -1 + iVar5)
    ;
  }
  return;
}



void __fastcall FUN_102d4f10(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  if ((DAT_104db4bc != -1) &&
     (iVar3 = (**(code **)(*DAT_105831b0 + 0x40))(DAT_104db4bc), iVar3 != 0)) {
    iVar1 = *DAT_105831ac;
    uVar4 = FUN_103164b0();
    iVar3 = (**(code **)(iVar1 + 0xd8))(iVar3,uVar4);
    if (iVar3 != 0) {
      if ((DAT_104db4bc == -1) ||
