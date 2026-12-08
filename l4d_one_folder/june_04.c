      do {
        *(int *)(param_2 + iVar3 * 4) = *(int *)(param_1 + 0x788) + iVar5;
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 0x30;
      } while (iVar3 < *(int *)(param_1 + 0x794));
    }
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  (**(code **)(*DAT_105831c8 + 100))();
  iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 0x7c8) == 0) {
      iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
      if (iVar3 != 0) {
        FUN_10030c10();
      }
    }
    piVar1 = *(int **)(param_1 + 0x7c8);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      iVar3 = *(int *)(*piVar1 + 0xb0) + *(int *)(param_1 + 0x4d8) * 0xc + *piVar1;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
        (**(code **)(*(int *)(param_1 + 4) + 0x44))
                  (0,0xffffffff,0x100,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
        (**(code **)(*piVar2 + 0x68))();
        goto LAB_10033969;
      }
    }
  }
  uVar4 = (**(code **)(*piVar2 + 0x68))();
  return uVar4 & 0xffffff00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int __fastcall FUN_100339b0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (((*(char *)(param_1 + 0x55e) != '\0') && (*(char *)(param_1 + 0x55f) == '\0')) &&
     (cVar1 = FUN_10032120(), cVar1 != '\0')) {
    iVar2 = 0;
    if ((_DAT_104e10ec & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_104e10f4) == 1) {
      cVar1 = FUN_10043d90();
      if ((cVar1 == '\0') || (iVar2 = FUN_1002fc00(), iVar2 != 0)) {
        return param_1 + 0x4c8;
      }
      return 0;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_10033a20(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x7c0);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    FUN_10032260(param_2 + 0x48);
    *(int *)(param_2 + 0x24) = param_2 + 0x48;
  }
  uVar1 = *(uint *)(param_1 + 0x7bc);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    uVar1 = *(uint *)(param_1 + 0x7bc);
    if ((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) {
      uVar2 = (**(code **)(**(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 0x28))();
      *(undefined4 *)(param_2 + 0x28) = uVar2;
      return 1;
    }
    uVar2 = (**(code **)(_DAT_00000000 + 0x28))();
    *(undefined4 *)(param_2 + 0x28) = uVar2;
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10033b00(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  undefined1 auStack_5e [22];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [68];
  
  if (param_3 != 0) {
    (**(code **)(*DAT_104f31a0 + 0x4c))(param_3,param_2,param_4);
  }
  iVar1 = 0;
  if ((_DAT_104e0d7c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_104e0d84) != 0) {
    if ((param_1[0x133] != 0) && ((char)param_1[0x15] == '\x17')) {
      (**(code **)(*(int *)param_1[0x133] + 0x18))();
      return;
    }
    if ((*(char *)((int)param_1 + 0x1b1) != '\0') && ((*(byte *)(param_1 + 0x6b) & 4) == 0)) {
      iVar1 = (**(code **)(param_1[0x62] + 0x2c))();
      if (iVar1 == 6) {
        iVar1 = *DAT_104f31b8;
        uVar2 = FUN_100408f0();
        puVar3 = (ushort *)(**(code **)(iVar1 + 0x10))(uVar2);
        if ((puVar3 != (ushort *)0x0) && ((*puVar3 & 0x7fff) == 1)) {
          uVar2 = (**(code **)(*param_1 + 0x28))(auStack_5e + -6);
          uVar2 = (**(code **)(*param_1 + 0x2c))(uVar2);
          FUN_102be860(uVar2);
          (**(code **)(*DAT_104f319c + 0x120))
                    (**(undefined4 **)(puVar3 + 2),0,auStack_5e + -6,&DAT_104a5438);
          if ((int *)param_1[0x2f] != (int *)0x0) {
            (**(code **)(*(int *)param_1[0x2f] + 0xc4))(auStack_44);
            (**(code **)(*DAT_104f319c + 0x120))
                      (**(undefined4 **)(puVar3 + 2),0,auStack_48,&DAT_104a5434);
          }
        }
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __thiscall FUN_10033c70(int param_1,undefined1 *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x80))();
  uVar1 = *(uint *)(param_1 + 0x70);
  bVar2 = (byte)(uVar1 >> 8) & 1;
  if ((uVar1 & 0x100) == 0) {
    return uVar1 >> 8 & 0xffff01;
  }
  uVar1 = (uint)bVar2 * 2;
  *(undefined4 *)(param_2 + 0xc) = 3;
  *(undefined4 *)(param_2 + 4) = 3;
  *(uint *)(param_2 + 0x1c) = uVar1 | 4;
  *param_2 = 1;
  *(undefined4 *)(param_2 + 0x18) = 0xffffffff;
  *(uint *)(param_2 + 0x14) = (uint)(iVar3 != 0 | bVar2) * 4 | uVar1;
  *(undefined4 *)(param_2 + 0x10) = 8;
  iVar3 = 0;
  if ((_DAT_1050cca4 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar3 = (iVar3 + 3) * 0x10;
  *(uint *)(param_2 + 8) = (uint)(*(int *)(iVar3 + DAT_1050ccac) == 0) * 2 + 1;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10033d10(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  iVar2 = 0;
  if ((_DAT_1052cc8c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar2 + 3) * 0x10 + DAT_1052cc94) != 0) && (0 < *(int *)(param_1 + 0x7b4))) {
    (**(code **)(*(int *)(param_1 + 4) + 0x98))(1);
    iVar2 = (**(code **)(*DAT_104f31a4 + 0x14))(*(int *)(param_1 + 0x50) + 0x40000000);
    *(undefined1 **)(iVar2 + 4) = local_18;
    *(undefined1 **)(iVar2 + 8) = local_c;
    *(undefined4 *)(iVar2 + 0xc) = unaff_ESI;
    iVar3 = (**(code **)(*DAT_104f31d8 + 8))(0x20,0x40);
    *(float *)(iVar2 + 0x10) = (float)iVar3;
    *(float *)(iVar2 + 0x1c) = (float)iVar3 * 20.0;
    fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
    *(undefined1 *)(iVar2 + 0x14) = 0xff;
    *(undefined1 *)(iVar2 + 0x15) = 0xc0;
    *(undefined1 *)(iVar2 + 0x16) = 0x40;
    *(undefined1 *)(iVar2 + 0x17) = 5;
    *(float *)(iVar2 + 0x18) = fVar1 + 0.05;
  }
  return;
}



void __thiscall FUN_10033df0(int *param_1,float *param_2,float *param_3)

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
  
  if ((param_1[0x132] != 0) && ((char)param_1[0x14] == '\x17')) {
    (**(code **)(*(int *)param_1[0x132] + 0xc))(param_2,param_3);
    *param_2 = *param_2 - 5.0;
    param_2[1] = param_2[1] - 5.0;
    param_2[2] = param_2[2] - 5.0;
    *param_3 = *param_3 + 5.0;
    param_3[1] = param_3[1] + 5.0;
    param_3[2] = param_3[2] + 5.0;
    return;
  }
  iVar5 = (**(code **)(*param_1 + 0x28))();
  if (iVar5 == 0) {
    *param_2 = DAT_1056cff0;
    param_2[1] = DAT_1056cff4;
    param_2[2] = DAT_1056cff8;
    *param_3 = DAT_1056cff0;
    param_3[1] = DAT_1056cff4;
    param_3[2] = DAT_1056cff8;
    return;
  }
  if (param_1[0x1f1] == 0) {
    iVar5 = (**(code **)(*param_1 + 0x28))();
    if (iVar5 != 0) {
      FUN_10030c10();
    }
  }
  piVar1 = (int *)param_1[0x1f1];
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
LAB_10033fd5:
    *param_2 = DAT_1056cff0;
    param_2[1] = DAT_1056cff4;
    param_2[2] = DAT_1056cff8;
    *param_3 = DAT_1056cff0;
    param_3[1] = DAT_1056cff4;
    param_3[2] = DAT_1056cff8;
    return;
  }
  cVar4 = FUN_10155db0();
  if ((cVar4 == '\0') || (param_1[0x1cd] == -1)) goto LAB_10033fd5;
  uVar6 = FUN_10030470(&fStack_c);
  iVar5 = FUN_1002f790(&DAT_1056cff0,uVar6);
  if (iVar5 != 0) {
    uVar6 = FUN_100304a0(&fStack_c);
    iVar5 = FUN_1002f790(&DAT_1056cff0,uVar6);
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
      goto LAB_10033f9f;
    }
  }
  pfVar7 = (float *)FUN_10030470(&fStack_c);
  *param_2 = *pfVar7;
  param_2[1] = pfVar7[1];
  param_2[2] = pfVar7[2];
  pfVar7 = (float *)FUN_100304a0(&fStack_c);
  *param_3 = *pfVar7;
  param_3[1] = pfVar7[1];
  fVar2 = pfVar7[2];
LAB_10033f9f:
  param_3[2] = fVar2;
  iVar5 = FUN_10155580(param_1[0x1cd]);
  FUN_1001cde0(iVar5 + 0x20,param_2,param_2);
  FUN_1001ce40(iVar5 + 0x2c,param_3,param_3);
  return;
}



void __thiscall FUN_10034060(int param_1,int param_2)

{
  FUN_10048b70(param_2);
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x7bd) = *(undefined1 *)(param_1 + 0x7bc);
    *(undefined4 *)(param_1 + 0x710) = *(undefined4 *)(param_1 + 0x708);
    *(undefined4 *)(param_1 + 0x6b0) = *(undefined4 *)(param_1 + 0x730);
  }
  return;
}



void __thiscall
FUN_100340a0(int param_1,undefined4 param_2,undefined4 param_3,void *param_4,float param_5)

{
  float10 fVar1;
  
  FUN_100318e0(param_2,*(float *)(PTR_DAT_104aa844 + 0xc) - param_5);
  FUN_100318e0(param_3,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  fVar1 = (float10)FUN_10123cc0();
  if ((float10)*(float *)(PTR_DAT_104aa844 + 0xc) == fVar1) {
    _memcpy(param_4,*(void **)(param_1 + 0x788),*(int *)(param_1 + 0x794) * 0x30);
    return;
  }
  FUN_100318e0(param_4,(float)fVar1);
  return;
}



int __thiscall FUN_10034130(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1[0x1f1] == 0) {
    iVar2 = (**(code **)(*param_1 + 0x28))();
    if (iVar2 != 0) {
      FUN_10030c10();
    }
  }
  piVar1 = (int *)param_1[0x1f1];
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return -1;
  }
  iVar2 = FUN_10026340(piVar1,param_2);
  return iVar2 + 1;
}



void __fastcall FUN_10034180(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  piVar3 = DAT_105831c8;
  if (((char)param_1[0x1c2] == '\0') || (param_1[0x150] == -1)) {
    return;
  }
  (**(code **)(*DAT_105831c8 + 100))();
  iVar1 = DAT_104e0e5c + param_1[0x150] * 8;
  uVar4 = (**(code **)(*param_1 + 0x2d8))();
  *(undefined4 *)(iVar1 + 4) = uVar4;
  uVar2 = param_1[0x1c];
  iVar1 = param_1[0x1ce];
  if (param_1[0x1f2] == 0) {
    iVar5 = (**(code **)(param_1[1] + 0x28))();
    if (iVar5 != 0) {
      FUN_10030c10();
    }
  }
  piVar6 = (int *)param_1[0x1f2];
  if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) {
    piVar6 = (int *)0x0;
  }
  FUN_1014b580(piVar6,iVar1,param_1[0x1c3] != param_1[0x1c5],(uVar2 >> 3 & 1) == 0);
                    // WARNING: Could not recover jumptable at 0x1003423a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 0x68))();
  return;
}



undefined4 __thiscall FUN_10034240(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  
  if (*(char *)(param_2 + 0x44) != '\0') {
    if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
      cVar1 = (**(code **)(*param_1 + 0xac))(param_2,param_3,param_4);
      if (cVar1 == '\0') {
        return 1;
      }
      if (((1.0 <= *(float *)(param_4 + 0x2c)) && (*(char *)(param_4 + 0x36) == '\0')) &&
         (*(char *)(param_4 + 0x37) == '\0')) {
        return 0;
      }
      return 1;
    }
    if (*(char *)(param_2 + 0x44) != '\0') {
      return 0;
    }
  }
  if ((*(byte *)(param_1 + 0x6b) >> 1 & 1) == 0) {
    return 0;
  }
  (**(code **)(*param_1 + 0xac))(param_2,param_3,param_4);
  return 1;
}



undefined4 __thiscall FUN_100342d0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_200 [512];
  
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar5 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
    if (iVar5 != 0) {
      FUN_10030c10();
    }
  }
  piVar1 = *(int **)(param_1 + 0x7c8);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return 0;
  }
  iVar5 = *(int *)(*piVar1 + 0xb0) + *(int *)(param_1 + 0x4d8) * 0xc + *piVar1;
  if ((iVar5 == 0) || ((*(int *)(iVar5 + 4) == 0 || (*(char *)(param_2 + 0x44) == '\0')))) {
    return 0;
  }
  FUN_100338b0(auStack_200);
  cVar3 = FUN_100271b0(DAT_10519498,param_2,piVar1,iVar5,auStack_200,param_3,param_4);
  if (cVar3 != '\0') {
    iVar6 = *piVar1;
    iVar5 = *(int *)(*(int *)(iVar5 + 8) + *(int *)(param_4 + 0x50) * 0x44 + iVar5);
    iVar2 = *(int *)(iVar6 + 0xa0);
    *(char **)(param_4 + 0x3c) = "**studio**";
    iVar6 = iVar5 * 0xd8 + iVar2 + iVar6;
    *(undefined2 *)(param_4 + 0x42) = 0x8000;
    uVar4 = (**(code **)(*DAT_10519498 + 0xc))(*(int *)(iVar6 + 0xb0) + iVar6);
    *(undefined2 *)(param_4 + 0x40) = uVar4;
    cVar3 = FUN_1002fe40();
    if (cVar3 != '\0') {
      iVar5 = (**(code **)(**(int **)(param_1 + 0x4cc) + 0x14))((int)*(short *)(param_4 + 0x48));
      if (iVar5 != 0) {
        FUN_10016500(0);
        FUN_10016500(iVar5);
      }
    }
  }
  return 1;
}



void __thiscall FUN_10034430(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x738) != param_2) {
    *(int *)(param_1 + 0x738) = param_2;
    FUN_100167c0(8);
    if (*(char *)(param_1 + 0x708) != '\0') {
      FUN_10034180();
    }
  }
  return;
}



uint __thiscall
FUN_10034460(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
    if (iVar2 != 0) {
      FUN_10030c10();
    }
  }
  piVar1 = *(int **)(param_1 + 0x7c8);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return (uint)piVar1 & 0xffffff00;
  }
  uVar3 = FUN_100261e0(piVar1,param_2,param_3,param_4,param_1 + 0x5a4,param_5,param_6);
  return uVar3;
}



float10 __thiscall FUN_100344d0(int *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float10 fVar4;
  int iVar5;
  uint uVar6;
  int unaff_ESI;
  float10 fVar7;
  float10 extraout_ST0;
  
  if ((param_1[0x1f2] == 0) && (iVar5 = (**(code **)(param_1[1] + 0x28))(), iVar5 != 0)) {
    FUN_10030c10();
  }
  piVar3 = (int *)param_1[0x1f2];
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    return (float10)0;
  }
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
  if ((float10)0 == (float10)param_2) {
    fVar2 = fVar1 - (float)param_1[0x18];
    if (!NAN(fVar2) && fVar2 < 0.001 != (fVar2 == 0.001)) {
      return (float10)0;
    }
  }
  fVar7 = (float10)(**(code **)(*param_1 + 0x2d0))(piVar3,param_1[0x1ce]);
  param_1[0x1dd] = param_1[0x1d0];
  param_1[0x1de] = param_1[0x18];
  fVar7 = fVar7 * (float10)(float)param_1[0x13e] * (float10)fVar1 + (float10)(float)param_1[0x1d0];
  fVar2 = (float)fVar7;
  param_1[0x18] = unaff_ESI;
  if ((fVar7 < (float10)0) ||
     (fVar4 = (float10)1, (!NAN(fVar4) && !NAN(fVar7)) && fVar4 < fVar7 != (fVar4 == fVar7))) {
    uVar6 = FUN_1000c0e0(piVar3,param_1[0x1ce]);
    if ((uVar6 & 1) == 0) {
      fVar7 = (float10)0;
      if (fVar7 <= (float10)fVar2) {
        fVar7 = (float10)1;
      }
    }
    else {
      iVar5 = FUN_10323720();
      fVar7 = extraout_ST0 - (float10)iVar5;
    }
    *(undefined1 *)(param_1 + 0x157) = 1;
  }
  if (fVar7 != (float10)(float)param_1[0x1d0]) {
    param_1[0x1d0] = (int)(float)fVar7;
    FUN_100167c0(8);
  }
  FUN_100167c0(8);
  fVar7 = (float10)FUN_10031b10(piVar3,param_1[0x1ce]);
  param_1[0x155] = (int)(float)fVar7;
  return (float10)fVar1;
}



void __fastcall FUN_10034650(int *param_1)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 fVar7;
  
  if (param_1[0x1ce] == -1) {
    param_1[0x1ce] = 0;
    FUN_100167c0(8);
    if ((char)param_1[0x1c2] != '\0') {
      FUN_10034180();
    }
  }
  if (param_1[0x1f2] == 0) {
    iVar4 = (**(code **)(param_1[1] + 0x28))();
    if (iVar4 != 0) {
      FUN_10030c10();
    }
  }
  piVar6 = (int *)param_1[0x1f2];
  if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) {
    piVar6 = (int *)0x0;
  }
  fVar7 = (float10)FUN_10031b10(piVar6,param_1[0x1ce]);
  param_1[0x155] = (int)(float)fVar7;
  bVar2 = FUN_1000c0e0(piVar6,param_1[0x1ce]);
  param_1[0x13e] = 0x3f800000;
  *(byte *)((int)param_1 + 0x55d) = bVar2 & 1;
  param_1[0x156] = 0;
  pcVar1 = *(code **)(*param_1 + 0x214);
  *(undefined1 *)(param_1 + 0x157) = 0;
  cVar3 = (*pcVar1)();
  if (cVar3 == '\0') {
    param_1[0x1c3] = param_1[0x1c3] + 1U & 7;
  }
  param_1[0x1c4] = param_1[0x1c4] + 1U & 7;
  uVar5 = FUN_10155580(param_1[0x1ce]);
  FUN_1000c2e0(uVar5);
  return;
}



undefined4 __thiscall FUN_10034740(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + 0x7c8) == 0) &&
     (iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(), iVar2 != 0)) {
    FUN_10030c10();
  }
  piVar1 = *(int **)(param_1 + 0x7c8);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return 0xffffffff;
  }
  if (param_4 == 0) {
    param_4 = 1;
    uVar3 = FUN_1000c120(piVar1,param_2,param_3,&param_4);
    if (param_4 != 1) {
      return 0xffffffff;
    }
  }
  else {
    uVar3 = FUN_1000c120(piVar1,param_2,param_3,param_4);
  }
  return uVar3;
}



void __thiscall FUN_100347c0(int param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_1000c560(piVar2,param_1 + 0x4d4,param_2,param_3);
  return;
}



void __thiscall FUN_10034820(int param_1,undefined4 param_2)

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
  FUN_1000c5c0(piVar2,*(undefined4 *)(param_1 + 0x4d4),param_2);
  return;
}



void __thiscall FUN_10034870(int param_1,undefined4 param_2)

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
  FUN_1000c610(piVar2,param_2);
  return;
}



void __thiscall FUN_100348c0(int param_1,undefined4 param_2)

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
  FUN_1000ca80(piVar2,param_2,0xffffffff);
  return;
}



void __thiscall FUN_10034910(int param_1,undefined4 param_2)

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
  FUN_1000cb20(piVar2,param_2);
  return;
}



void FUN_10034960(void)

{
  FUN_10031c50();
  FUN_10048b10();
  return;
}



void __thiscall FUN_10034980(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int local_4;
  
  if (*(int *)(param_1 + 0x7c8) == 0) {
    local_4 = param_1;
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
    if (iVar1 != 0) {
      FUN_10030c10();
    }
  }
  piVar2 = *(int **)(param_1 + 0x7c8);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    piVar2 = (int *)0x0;
  }
  local_4 = *(int *)(param_1 + 0x6bc + param_2 * 4);
  FUN_10025a40(piVar2,param_2,param_3,&local_4);
  *(int *)(param_1 + 0x6bc + param_2 * 4) = local_4;
  return;
}



void __thiscall FUN_100349f0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int *piVar2;
  code *pcVar3;
  char cVar4;
  undefined4 *puVar5;
  
  if (((((*(byte *)(param_1 + 0x70) & 1) != 0) && ((*(uint *)(param_1 + 0x70) >> 7 & 1) != 0)) &&
      (uVar1 = *(uint *)(param_1 + 0x16c), uVar1 != 0xffffffff)) &&
     ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc &&
      (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)))) {
    puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x10c))();
    *param_3 = *puVar5;
    param_3[1] = puVar5[1];
    pcVar3 = *(code **)(piVar2[1] + 8);
    param_3[2] = puVar5[2];
    puVar5 = (undefined4 *)(*pcVar3)();
    *param_4 = *puVar5;
    param_4[1] = puVar5[1];
    param_4[2] = puVar5[2];
    return;
  }
  if ((*(int *)(param_1 + 0x784) == 0) || (cVar4 = FUN_10022870(param_3,param_4), cVar4 == '\0')) {
    FUN_10042370(param_2,param_3,param_4);
    return;
  }
  return;
}



char * __thiscall FUN_10034ab0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_2 == -1) {
    return "Not Found!";
  }
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
    if (iVar2 != 0) {
      FUN_10030c10();
    }
  }
  piVar1 = *(int **)(param_1 + 0x7c8);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return "No model!";
  }
  pcVar3 = (char *)FUN_1000c4c0(piVar1,param_2);
  return pcVar3;
}



undefined4 __thiscall FUN_10034b10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 != -1) {
    if (*(int *)(param_1 + 0x7c8) == 0) {
      iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
      if (iVar2 != 0) {
        FUN_10030c10();
      }
    }
    piVar1 = *(int **)(param_1 + 0x7c8);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      uVar3 = FUN_1000c7a0(piVar1,param_2,0);
      return uVar3;
    }
  }
  return 0xffffffff;
}



undefined4 __thiscall FUN_10034b70(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_21c;
  undefined1 auStack_218 [12];
  undefined1 auStack_20c [12];
  undefined4 auStack_200 [128];
  
  iVar3 = 0;
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
    if (iVar1 != 0) {
      FUN_10030c10();
    }
  }
  piVar2 = *(int **)(param_1 + 0x7c8);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    return 0;
  }
  iVar1 = *(int *)(*piVar2 + 0xb0) + *(int *)(param_1 + 0x4d8) * 0xc + *piVar2;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
    return 0;
  }
  FUN_100338b0(auStack_200);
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
      FUN_102bed90(auStack_200[*piVar2],piVar2 + 2,piVar2 + 5,auStack_218,auStack_20c);
      FUN_1001cde0(param_2,auStack_218,param_2);
      FUN_1001ce40(param_3,auStack_20c,param_3);
      iStack_21c = iStack_21c + 0x44;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar1 + 4));
  }
  return 1;
}



uint __thiscall FUN_10034c90(int param_1,undefined4 *param_2,undefined4 *param_3)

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
  
  if (*(int *)(param_1 + 0x7c8) == 0) {
    iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
    if (iVar3 != 0) {
      FUN_10030c10();
    }
  }
  puVar1 = *(uint **)(param_1 + 0x7c8);
  if ((puVar1 == (uint *)0x0) || (*puVar1 == 0)) {
    return (uint)puVar1 & 0xffffff00;
  }
  uVar2 = *puVar1;
  iVar3 = *(int *)(uVar2 + 0xb0) + *(int *)(param_1 + 0x4d8) * 0xc + uVar2;
  if ((iVar3 == 0) || (*(int *)(iVar3 + 4) == 0)) {
    return uVar2 & 0xffffff00;
  }
  FUN_100338b0(auStack_200);
  *param_2 = 0x7f7fffff;
  param_2[1] = 0x7f7fffff;
  param_2[2] = 0x7f7fffff;
  *param_3 = 0xff7fffff;
  param_3[1] = 0xff7fffff;
  param_3[2] = 0xff7fffff;
  FUN_100444a0();
  FUN_102be7a0(param_1 + 700,auStack_260);
  iVar4 = 0;
  iStack_27c = 0;
  if (0 < *(int *)(iVar3 + 4)) {
    iStack_280 = 0;
    do {
      iVar4 = *(int *)(iVar3 + 8) + iStack_280;
      iVar5 = iVar4 + iVar3;
      FUN_102bb940(auStack_260,auStack_200[*(int *)(iVar4 + iVar3)],auStack_230);
      FUN_102bed90(auStack_230,iVar5 + 8,iVar5 + 0x14,auStack_26c,auStack_278);
      FUN_1001cde0(param_2,auStack_26c,param_2);
      FUN_1001ce40(param_3,auStack_278,param_3);
      iStack_280 = iStack_280 + 0x44;
      iVar4 = iStack_27c + 1;
      iStack_27c = iVar4;
    } while (iVar4 < *(int *)(iVar3 + 4));
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10034df0(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_104e0d7c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = (iVar1 + 3) * 0x10;
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + DAT_104e0d84) != 0);
}



undefined4 __thiscall FUN_10034e30(int *param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  undefined4 unaff_retaddr;
  
  iVar4 = (**(code **)(*DAT_104f31b8 + 0x10))(param_1[0x132]);
  iVar2 = *DAT_10519490;
  uVar5 = (**(code **)(*param_1 + 0x2c))(param_3);
  uVar5 = (**(code **)(*param_1 + 0x28))(uVar5);
  (**(code **)(iVar2 + 0x80))
            (unaff_retaddr,*(undefined4 *)(*(int *)(iVar4 + 4) + param_1[0x133] * 4),uVar5);
  fVar1 = *(float *)(param_3 + 0x2c);
  if (!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) {
    return CONCAT22(extraout_var,
                    (ushort)(1.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                    (ushort)(fVar1 == 1.0) << 0xe);
  }
  uVar3 = param_1[0x123];
  if ((uVar3 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4);
  }
  *(undefined4 *)(param_3 + 0x4c) = uVar5;
  *(undefined4 *)(param_3 + 0x44) = 0;
  *(undefined2 *)(param_3 + 0x48) = 0;
  if (((1.0 <= *(float *)(param_3 + 0x2c)) && (*(char *)(param_3 + 0x36) == '\0')) &&
     (*(char *)(param_3 + 0x37) == '\0')) {
    return 0;
  }
  return 1;
}



void __fastcall FUN_10034f10(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = DAT_104e0e68;
  iVar5 = DAT_104e0e5c;
  if (*(int *)(param_1 + 0x540) != -1) {
    iVar1 = DAT_104e0e68 + -1;
    if (iVar1 == *(int *)(param_1 + 0x540)) {
      if (0 < DAT_104e0e68) {
        *(undefined4 *)(DAT_104e0e5c + iVar1 * 8) =
             *(undefined4 *)(DAT_104e0e5c + -8 + DAT_104e0e68 * 8);
        *(undefined4 *)(DAT_104e0e5c + 4 + iVar1 * 8) = *(undefined4 *)(iVar5 + -4 + iVar6 * 8);
        DAT_104e0e68 = DAT_104e0e68 + -1;
        *(undefined4 *)(param_1 + 0x540) = 0xffffffff;
        return;
      }
    }
    else {
      iVar3 = *(int *)(DAT_104e0e5c + iVar1 * 8);
      puVar2 = (undefined4 *)(DAT_104e0e5c + iVar1 * 8);
      uVar4 = puVar2[1];
      if (0 < DAT_104e0e68) {
        *puVar2 = *(undefined4 *)(DAT_104e0e5c + -8 + DAT_104e0e68 * 8);
        puVar2[1] = *(undefined4 *)(iVar5 + -4 + iVar6 * 8);
        DAT_104e0e68 = DAT_104e0e68 + -1;
      }
      *(undefined4 *)(iVar3 + 0x540) = *(undefined4 *)(param_1 + 0x540);
      iVar5 = *(int *)(param_1 + 0x540);
      *(int *)(DAT_104e0e5c + iVar5 * 8) = iVar3;
      *(undefined4 *)(DAT_104e0e5c + 4 + iVar5 * 8) = uVar4;
    }
    *(undefined4 *)(param_1 + 0x540) = 0xffffffff;
  }
  return;
}



void FUN_10034fc0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"UpdateClientSideAnimations",0,
             "Client_Animation",false,4);
  iVar1 = DAT_104e0e68;
  iVar3 = 0;
  if (0 < DAT_104e0e68) {
    iVar2 = DAT_104e0e5c;
    do {
      if ((*(byte *)(iVar2 + 4 + iVar3 * 8) & 1) != 0) {
        (**(code **)(**(int **)(iVar2 + iVar3 * 8) + 0x2d4))();
        iVar2 = DAT_104e0e5c;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
                    // WARNING: Could not recover jumptable at 0x10035018. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10035020(int *param_1,undefined4 param_2)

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
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 auStackY_22c [128];
  int *local_8;
  
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseAnimating::GetToolRecordingState",0,
               "Tools",false,4);
    uVar4 = extraout_ECX;
    if (param_1[0x1f2] == 0) {
      iVar2 = (**(code **)(param_1[1] + 0x28))();
      uVar4 = extraout_ECX_00;
      if (iVar2 != 0) {
        FUN_10030c10();
        uVar4 = extraout_ECX_01;
      }
    }
    local_8 = (int *)param_1[0x1f2];
    if ((local_8 == (int *)0x0) || (*local_8 == 0)) {
      local_8 = (int *)0x0;
      iVar2 = 1;
    }
    else {
      iVar2 = *(int *)(*local_8 + 0x9c);
    }
    auStackY_22c[iVar2 * -0xc + 0x84] = uVar4;
    auStackY_22c[iVar2 * -0xc + 0x84] = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    piVar3 = param_1 + 1;
    auStackY_22c[iVar2 * -0xc + 0x83] = 0x7ff00;
    if (local_8 == (int *)0x0) {
      pcVar5 = *(code **)(*piVar3 + 0x44);
      auStackY_22c[iVar2 * -0xc + 0x82] = 0xffffffff;
      auStackY_22c[iVar2 * -0xc + 0x81] = 0;
    }
    else {
      pcVar5 = *(code **)(*piVar3 + 0x44);
      auStackY_22c[iVar2 * -0xc + 0x82] = *(undefined4 *)(*local_8 + 0x9c);
      auStackY_22c[iVar2 * -0xc + 0x81] = auStackY_22c + iVar2 * -0xc + 0x85;
    }
    puVar6 = auStackY_22c + iVar2 * -0xc + 0x80;
    auStackY_22c[iVar2 * -0xc + 0x80] = 0x100350e5;
    (*pcVar5)();
    *(undefined4 *)((int)puVar6 + -4) = param_2;
    *(undefined4 *)((int)puVar6 + -8) = 0x100350f0;
    FUN_10044db0();
    pcVar5 = *(code **)(*piVar3 + 0xa0);
    puVar7 = (undefined1 *)((int)puVar6 + -4);
    *(undefined4 *)((int)puVar6 + -4) = 0x100350fc;
    _DAT_104e1cf0 = (*pcVar5)();
    _DAT_104e1cf4 = param_1[0x135];
    _DAT_104e1cf8 = param_1[0x1ce];
    *(undefined **)(puVar7 + -4) = &DAT_104e1cf0;
    *(char **)(puVar7 + -8) = "baseanimating";
    _DAT_104e1cfc = 0;
    *(undefined4 *)(puVar7 + -0xc) = 0x10035133;
    FUN_102c8030();
    pcVar5 = *(code **)(*param_1 + 0x2f8);
    puVar8 = puVar7 + -4;
    *(undefined4 *)(puVar7 + -4) = 0x1003513f;
    cVar1 = (*pcVar5)();
    *(uint *)(puVar8 + -4) = (uint)(cVar1 != '\0');
    *(char **)(puVar8 + -8) = "viewmodel";
    *(undefined4 *)(puVar8 + -0xc) = 0x10035152;
    FUN_102c7fa0();
    pcVar5 = *(code **)(*param_1 + 0x2f8);
    puVar9 = puVar8 + -4;
    *(undefined4 *)(puVar8 + -4) = 0x1003515e;
    cVar1 = (*pcVar5)();
    if (cVar1 != '\0') {
      *(undefined4 *)(puVar9 + -4) = 0;
      *(TypeDescriptor **)(puVar9 + -8) = &C_BaseViewModel::RTTI_Type_Descriptor;
      *(TypeDescriptor **)(puVar9 + -0xc) = &C_BaseAnimating::RTTI_Type_Descriptor;
      *(undefined4 *)(puVar9 + -0x10) = 0;
      *(int **)(puVar9 + -0x14) = param_1;
      *(undefined4 *)(puVar9 + -0x18) = 0x10035176;
      piVar3 = (int *)___RTDynamicCast();
      pcVar5 = *(code **)(*piVar3 + 0x32c);
      puVar10 = (undefined4 *)(puVar9 + -4);
      puVar9 = puVar9 + -4;
      *puVar10 = 0x10035185;
      piVar3 = (int *)(*pcVar5)();
      if (piVar3 != (int *)0x0) {
        pcVar5 = *(code **)(*piVar3 + 0x534);
        *(undefined4 *)(puVar9 + -4) = param_2;
        puVar11 = (undefined4 *)(puVar9 + -8);
        puVar9 = puVar9 + -8;
        *puVar11 = 0x10035196;
        (*pcVar5)();
      }
    }
    if (local_8 != (int *)0x0) {
      *(undefined4 **)(puVar9 + -4) = auStackY_22c + iVar2 * -0xc + 0x85;
      *(int **)(puVar9 + -8) = local_8;
      *(undefined4 *)(puVar9 + -0xc) = 0x100351a9;
      _DAT_104e1cfc = FUN_10031d50();
    }
    *(undefined4 *)(puVar9 + -4) = 0x100351ba;
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  return;
}



undefined4 __fastcall FUN_100351d0(int param_1)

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
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return 0;
  }
  return *(undefined4 *)(*piVar1 + 0x10c);
}



int __thiscall FUN_10035210(int param_1,int param_2)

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
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return 0;
  }
  iVar2 = *(int *)(*piVar1 + 0x110) + param_2 * 0x14 + *piVar1;
  return *(int *)(iVar2 + 4) + iVar2;
}



void __fastcall FUN_10035270(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + -4);
    iVar5 = iVar3 + -1;
    if (-1 < iVar5) {
      puVar4 = (undefined4 *)(iVar2 + iVar3 * 0xc + 8);
      do {
        puVar1 = puVar4 + -3;
        puVar4 = puVar4 + -3;
        FUN_100012f0(*puVar1);
        iVar5 = iVar5 + -1;
        *puVar4 = 0;
      } while (-1 < iVar5);
    }
    FUN_100012f0((int *)(iVar2 + -4));
  }
  *param_1 = 0;
  return;
}



float10 FUN_100352c0(void)

{
  int iVar1;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar2;
  
  iVar1 = FUN_10323720();
  fVar2 = extraout_ST1 - (float10)iVar1;
  if ((float10)0 <= fVar2) {
    return fVar2;
  }
  return extraout_ST0 + fVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10035330(int param_1)

{
  _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 0x1d) * 4);
  *(undefined4 *)(param_1 + 0x18) = _DAT_10515d44;
  return;
}



void __fastcall FUN_10035360(int param_1)

{
  _memcpy(*(void **)(param_1 + 4),*(void **)(param_1 + 0x14),(uint)*(byte *)(param_1 + 0x1d) * 4);
  return;
}



void __thiscall FUN_10035380(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    FUN_100012f0(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  if (param_2 != *(uint *)(param_1 + 4)) {
    FUN_100012f0(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 8) == 0) {
    *(uint *)(param_1 + 4) = param_2;
    uVar1 = FUN_10001310(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 4));
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



void __thiscall FUN_100353f0(int param_1,float param_2)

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
      if (*(float *)(*(int *)(param_1 + 8) + iVar1 * 0xc) < param_2) break;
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



void __thiscall FUN_10035450(int param_1,undefined4 *param_2,float param_3,int param_4,int param_5)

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
          fVar6 = (float10)FUN_100352c0(param_3,*pfVar5,fVar1);
          *(float *)(iVar3 + (int)pfVar5) = (float)fVar6;
        }
        iVar2 = iVar2 + 1;
        pfVar5 = pfVar5 + 1;
      } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  return;
}



void __thiscall FUN_10035500(int param_1,float *param_2,int *param_3,int *param_4,float param_5)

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
          fVar6 = (float10)FUN_100352c0(fVar2,*pfVar4,fVar1);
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



float10 FUN_100355e0(void)

{
  int iVar1;
  float10 extraout_ST0;
  float10 fVar2;
  
  iVar1 = FUN_10323720();
  fVar2 = extraout_ST0 - (float10)iVar1;
  if (fVar2 < (float10)0) {
    fVar2 = fVar2 + (float10)1.0;
  }
  return fVar2;
}



void __thiscall FUN_100356f0(int param_1,float param_2,void *param_3,char param_4)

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
    FUN_10031ef0(*(ushort *)(param_1 + 0x10) + 1);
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
      if (*(float *)(*(int *)(param_1 + 8) + uVar6 * 0xc) + 0.0001 <= param_2) break;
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
    FUN_10031ef0(*(ushort *)(param_1 + 0x10) + 1);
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
  FUN_10035380(uVar6);
  _Dst = (void *)pfVar1[2];
  if ((_Dst != (void *)0x0) && (uVar6 != 0)) {
    _memcpy(_Dst,param_3,uVar6 * 4);
  }
  return;
}



void __thiscall FUN_100358a0(int param_1,float param_2)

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



void __thiscall FUN_10035900(int param_1,int param_2,float param_3,float *param_4,float *param_5)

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
          fVar4 = (float10)FUN_100352c0(param_3,*param_4,fVar1);
          *(float *)(param_2 + iVar2 * 4) = (float)fVar4;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  return;
}



void __thiscall
FUN_100359b0(int param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,float param_5)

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
          fVar6 = (float10)FUN_100352c0(fVar1,*pfVar4,*pfVar2);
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



void __thiscall FUN_10035a90(int param_1,float param_2,void *param_3,char param_4)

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
    FUN_10032000(*(ushort *)(param_1 + 0x10) + 1);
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
      if (*(float *)(*(int *)(param_1 + 8) + uVar5 * 8) + 0.0001 <= param_2) break;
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
    FUN_10032000(*(ushort *)(param_1 + 0x10) + 1);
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
FUN_10035c20(int param_1,char *param_2,float param_3,float param_4,undefined4 *param_5)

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
        goto joined_r0x10035db8;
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
joined_r0x10035db8:
  if (uVar6 < 4) goto LAB_10035dd4;
  if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_10035dd8;
  uVar6 = uVar6 - 4;
  pbVar9 = pbVar9 + 4;
  pbVar8 = pbVar8 + 4;
  goto joined_r0x10035db8;
LAB_10035dd4:
  if (uVar6 == 0) {
LAB_10035e3b:
    iVar4 = 0;
  }
  else {
LAB_10035dd8:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar6 == 1) {
LAB_10035e38:
        iVar3 = *(int *)(param_2 + 0xc);
        goto LAB_10035e3b;
      }
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar6 == 2) goto LAB_10035e38;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar6 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_10035e38;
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
  if (*param_2 == '\0') goto LAB_10035f0f;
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
    if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_10035ea8;
    pbVar9 = pbVar9 + 4;
    pbVar8 = pbVar8 + 4;
  }
  if (uVar5 == 0) {
LAB_10035f05:
    iVar3 = 0;
  }
  else {
LAB_10035ea8:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar5 == 1) goto LAB_10035f05;
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar5 == 2) goto LAB_10035f05;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar5 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_10035f05;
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
LAB_10035f0f:
  *param_5 = 1;
  return true;
}



void __thiscall
FUN_10035f60(int param_1,int param_2,float *param_3,float *param_4,float param_5,float param_6)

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
FUN_10036030(int param_1,char *param_2,float param_3,float param_4,undefined4 *param_5)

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
        goto joined_r0x100361b9;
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
joined_r0x100361b9:
  if (uVar6 < 4) goto LAB_100361d4;
  if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_100361d8;
  uVar6 = uVar6 - 4;
  pbVar9 = pbVar9 + 4;
  pbVar8 = pbVar8 + 4;
  goto joined_r0x100361b9;
LAB_100361d4:
  if (uVar6 == 0) {
LAB_1003623b:
    iVar4 = 0;
  }
  else {
LAB_100361d8:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar6 == 1) {
LAB_10036238:
        iVar3 = *(int *)(param_2 + 0xc);
        goto LAB_1003623b;
      }
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar6 == 2) goto LAB_10036238;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar6 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_10036238;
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
  if (*param_2 == '\0') goto LAB_10036305;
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
    if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_1003629e;
    pbVar9 = pbVar9 + 4;
    pbVar8 = pbVar8 + 4;
  }
  if (uVar5 == 0) {
LAB_100362fb:
    iVar3 = 0;
  }
  else {
LAB_1003629e:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar5 == 1) goto LAB_100362fb;
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar5 == 2) goto LAB_100362fb;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar5 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_100362fb;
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
LAB_10036305:
  *param_5 = 1;
  return true;
}



void __thiscall
FUN_10036360(int param_1,int param_2,float *param_3,float *param_4,float param_5,float param_6)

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



int __fastcall FUN_10036430(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0xc);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}



int __fastcall FUN_10036440(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0xc);
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = iVar3 + -1;
  if (iVar3 == 0) {
    cVar2 = (**(code **)(*(int *)(param_1 + 8) + 4))();
    if (cVar2 != '\0') {
      (*(code *)**(undefined4 **)(param_1 + 8))(1);
    }
    iVar3 = 0;
  }
  return iVar3;
}



int __thiscall FUN_10036470(int *param_1,int param_2,int param_3,undefined4 *param_4)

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
    FUN_102dfd10((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar3 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar3;
  if ((0 < iVar2) && (0 < param_3)) {
    _memmove((void *)((param_3 + param_2) * 0x30 + iVar3),(void *)(param_2 * 0x30 + iVar3),
             iVar2 * 0x30);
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



uint __thiscall FUN_10036520(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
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
  uVar3 = FUN_1000c0e0(piVar2,param_2);
  return uVar3 & 1;
}



void __fastcall FUN_10036570(int param_1)

{
  FUN_1013e4f0();
  if (*(int *)(param_1 + 4) != 0) {
    FUN_100356f0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),*(int *)(param_1 + 4),0);
    FUN_100356f0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),*(undefined4 *)(param_1 + 4),0);
    FUN_100356f0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),*(undefined4 *)(param_1 + 4),0);
    _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 0x1d) * 4);
  }
  return;
}



void __thiscall FUN_100365f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  void *_Src;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar2 = ___RTDynamicCast(param_2,0,&IInterpolatedVar::RTTI_Type_Descriptor,
                           &CInterpolatedVarArrayBase<float,1>::RTTI_Type_Descriptor,0);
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
        FUN_10031ef0(*(ushort *)(param_1 + 0x10) + 1);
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
          FUN_100012f0(puVar1[2]);
          uVar4 = 0;
          puVar1[1] = 0;
LAB_1003674a:
          puVar1[2] = uVar4;
        }
        else {
          if (uVar5 != puVar1[1]) {
            FUN_100012f0(puVar1[2]);
            puVar1[2] = 0;
            puVar1[1] = 0;
          }
          if (puVar1[2] == 0) {
            puVar1[1] = uVar5;
            uVar4 = FUN_10001310(uVar5 * 4);
            goto LAB_1003674a;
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



void __fastcall FUN_10036790(int param_1)

{
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_10035a90(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),*(int *)(param_1 + 4),0);
    FUN_10035a90(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),*(undefined4 *)(param_1 + 4),0);
    FUN_10035a90(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),*(undefined4 *)(param_1 + 4),0);
    _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 0x1d) * 4);
  }
  return;
}



void __thiscall FUN_10036810(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar4 = ___RTDynamicCast(param_2,0,&IInterpolatedVar::RTTI_Type_Descriptor,
                           &CInterpolatedVarArrayBase<float,0>::RTTI_Type_Descriptor,0);
  if ((iVar4 != 0) && (*(char *)(iVar4 + 0x1d) == *(char *)(param_1 + 0x1d))) {
    iVar5 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4) =
             *(undefined4 *)(*(int *)(iVar4 + 0x14) + iVar5 * 4);
        *(undefined1 *)(iVar5 + *(int *)(param_1 + 0x20)) =
             *(undefined1 *)(iVar5 + *(int *)(iVar4 + 0x20));
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0xe) = 0;
    if (*(short *)(iVar4 + 0x10) != 0) {
      do {
        FUN_10032000(*(ushort *)(param_1 + 0x10) + 1);
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
        iVar5 = (*(ushort *)(param_1 + 0xe) - 1) + (uint)*(ushort *)(param_1 + 0x10);
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar5) {
          iVar5 = iVar5 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar5 = (uint)*(ushort *)(param_1 + 0xe) + iVar5;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar5) {
          iVar5 = iVar5 - (uint)*(ushort *)(param_1 + 0xc);
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + iVar5 * 8);
        iVar5 = (uint)*(ushort *)(iVar4 + 0xe) + iVar6;
        if ((int)(uint)*(ushort *)(iVar4 + 0xc) <= iVar5) {
          iVar5 = iVar5 - (uint)*(ushort *)(iVar4 + 0xc);
        }
        iVar3 = *(int *)(iVar4 + 8);
        bVar2 = *(byte *)(param_1 + 0x1d);
        *puVar1 = *(undefined4 *)(iVar3 + iVar5 * 8);
        _memcpy(puVar1 + 1,(void *)(iVar3 + iVar5 * 8 + 4),(uint)bVar2 * 4);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*(ushort *)(iVar4 + 0x10));
    }
  }
  return;
}



undefined4 * __thiscall FUN_10036920(undefined4 *param_1,byte param_2)

{
  *param_1 = CInterpolatedVarArrayBase<float,0>::vftable;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  FUN_100012f0(param_1[8]);
  FUN_100012f0(param_1[5]);
  if (param_1[2] != 0) {
    FUN_100012f0(param_1[2] + -4);
  }
  param_1[2] = 0;
  *param_1 = IInterpolatedVar::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



int __fastcall FUN_10036980(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100339b0();
  if ((iVar1 == 0) || (0 < *(int *)(param_1 + 0x4f4))) {
    return 0;
  }
  return param_1 + 0x4c8;
}



void __fastcall FUN_100369b0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x488);
  if ((((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      (iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar2 != 0)) &&
     ((*(byte *)(iVar2 + 0x15c) & 1) == 0)) {
    (**(code **)(*(int *)(iVar2 + 8) + 4))();
  }
  iVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))();
  if (iVar2 != 0xffff) {
    FUN_100a1e60(*(undefined4 *)(param_1 + 0xa0));
  }
  FUN_100c8ac0(*(undefined4 *)(param_1 + 0xa0));
  (**(code **)(*DAT_104f31c4 + 0x14))(0x8c,*(undefined2 *)(param_1 + 0x1a6));
  FUN_10042550();
  FUN_10031c50();
  FUN_10048b10();
  return;
}



void FUN_10036a70(undefined4 param_1)

{
  FUN_100468c0(param_1);
  FUN_10032980();
  return;
}



void FUN_10036a90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_30 [48];
  
  FUN_10032a90(param_1,local_30);
  FUN_102bb4f0(local_30,param_3);
  FUN_102bb740(local_30,3,param_2);
  return;
}



void __fastcall FUN_10036ad0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_8;
  
  if ((*(int *)(param_1 + 0x4f0) != 0) &&
     (local_8 = *(int *)(*(int *)(param_1 + 0x4f0) + 0xff0), 0 < local_8)) {
    do {
      cVar1 = FUN_10024f70();
      if ((cVar1 != '\0') && (iVar2 = FUN_10024cc0(), iVar2 != -1)) {
        uVar3 = FUN_10024cc0();
        piVar4 = (int *)FUN_100a23f0(uVar3);
        if (piVar4 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar4 + 0x2c))();
          uVar5 = (**(code **)(*piVar4 + 0x28))(uVar3);
          uVar6 = (**(code **)(piVar4[2] + 0x24))(uVar5);
          FUN_10024cd0(uVar6,uVar5,uVar3);
        }
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}



void __fastcall FUN_10036b80(int *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  float10 fVar14;
  float10 fVar15;
  float fVar16;
  float fStack_5e4;
  float fStack_5e0;
  float fStack_5dc;
  float fStack_5d8;
  float fStack_5d4;
  int iStack_5d0;
  float fStack_5cc;
  int iStack_5c8;
  float fStack_5c4;
  float fStack_5c0;
  float fStack_5bc;
  int *piStack_5b8;
  float fStack_5b4;
  int *local_5b0;
  float fStack_5ac;
  float fStack_5a8;
  float fStack_5a4;
  float fStack_5a0;
  float fStack_59c;
  float fStack_598;
  float fStack_594;
  undefined4 uStack_590;
  float fStack_58c;
  float fStack_588;
  float fStack_584;
  float fStack_580;
  float fStack_57c;
  float fStack_578;
  undefined1 auStack_574 [12];
  float fStack_568;
  float fStack_564;
  undefined4 uStack_560;
  float fStack_55c;
  float fStack_558;
  float fStack_554;
  float fStack_550;
  float fStack_54c;
  float fStack_548;
  float fStack_544;
  float fStack_540;
  undefined4 uStack_53c;
  float fStack_538;
  float fStack_534;
  undefined4 uStack_530;
  float fStack_52c;
  float fStack_528;
  undefined4 uStack_524;
  float fStack_520;
  float fStack_51c;
  undefined4 uStack_518;
  float fStack_514;
  float fStack_510;
  float fStack_50c;
  undefined1 auStack_508 [12];
  float fStack_4fc;
  int *piStack_4f8;
  float fStack_4f4;
  float fStack_4f0;
  float fStack_4ec;
  float fStack_4e8;
  char cStack_4d1;
  int *piStack_4bc;
  undefined **appuStack_4ac [4];
  undefined1 auStack_49c [12];
  float fStack_490;
  float fStack_480;
  undefined1 auStack_478 [88];
  int iStack_420;
  
  if ((param_1[0x13c] != 0) && (iVar13 = *(int *)(param_1[0x13c] + 0xff0), iVar13 != 0)) {
    local_5b0 = param_1;
    fStack_588 = (float)(**(code **)(*DAT_104f31c4 + 0x44))();
    (**(code **)(*DAT_104f31c4 + 0x40))(0xac,0);
    FUN_100405d0(0);
    FUN_1015b250(param_1,param_1[0xc2],0);
    appuStack_4ac[0] = CTraceFilterSkipNPCsAndPlayers::vftable;
    uVar6 = (**(code **)(param_1[1] + 8))(0,0,&fStack_5e4);
    FUN_102bbd80(uVar6);
    fStack_5d8 = 3.4028235e+38;
    fStack_5d4 = -3.4028235e+38;
    if (0 < iVar13) {
      iStack_5d0 = 0;
      iStack_5c8 = iVar13;
      do {
        iVar13 = param_1[0x13c] + iStack_5d0;
        cVar5 = FUN_10024f70();
        if (cVar5 != '\0') {
          if (*(int *)(iVar13 + 4) == 3) {
            pfVar10 = (float *)(**(code **)(param_1[1] + 4))();
            fStack_58c = *(float *)(iVar13 + 0x60) - *pfVar10;
            fStack_588 = *(float *)(iVar13 + 100) - pfVar10[1];
            fStack_584 = *(float *)(iVar13 + 0x68) - pfVar10[2];
            fStack_480 = fStack_5e0 * fStack_588;
            fStack_490 = fStack_5e4 * fStack_58c * fStack_5e4;
            fStack_58c = fStack_58c - fStack_490;
            fStack_588 = fStack_588 - fStack_480 * fStack_5e0;
            fStack_584 = fStack_584 - fStack_5dc * fStack_584 * fStack_5dc;
            fStack_578 = *(float *)(iVar13 + 0x50);
            fStack_580 = fStack_5e4 * fStack_578;
            fStack_57c = fStack_5e0 * fStack_578;
            fStack_578 = fStack_5dc * fStack_578;
            pfVar10 = (float *)(**(code **)(*param_1 + 0x28))();
            fStack_5c4 = fStack_580 + *pfVar10 + fStack_58c;
            fStack_5c0 = pfVar10[1] + fStack_588 + fStack_57c;
            fStack_5bc = pfVar10[2] + fStack_584 + fStack_578;
            fVar16 = *(float *)(iVar13 + 0x4c);
            fStack_5b4 = fStack_5e4 * fVar16 + fStack_5c4;
            local_5b0 = (int *)(fStack_5e0 * fVar16 + fStack_5c0);
            fStack_5ac = fStack_5dc * fVar16 + fStack_5bc;
            fVar16 = -*(float *)(iVar13 + 0x4c);
            fStack_5a8 = fVar16 * fStack_5e4 + fStack_5c4;
            fStack_5a4 = fStack_5e0 * fVar16 + fStack_5c0;
            fStack_5a0 = fStack_5bc + fStack_5dc * fVar16;
            fVar16 = 1.0;
            if (1.0 < *(float *)(iVar13 + 0x54)) {
              fVar16 = *(float *)(iVar13 + 0x54);
            }
            fStack_554 = fVar16 + fVar16;
            fStack_5cc = -fVar16;
            uStack_524 = 0;
            fStack_55c = fVar16;
            fStack_558 = fVar16;
            fStack_52c = fStack_5cc;
            fStack_528 = fStack_5cc;
            fStack_514 = fStack_5c4;
            fStack_510 = fStack_5c0;
            fStack_50c = fStack_5bc;
            FUN_10010ad0(&fStack_5b4,&fStack_5a8,&fStack_52c,&fStack_55c);
            piVar7 = piStack_5b8;
            iVar8 = *DAT_104f31e0;
            uVar6 = (**(code **)(*piStack_5b8 + 0x208))(appuStack_4ac,auStack_508);
            (**(code **)(iVar8 + 0x10))(auStack_478,uVar6);
            if ((piStack_4bc == (int *)0x0) || ((char)piStack_4bc[0x58] != '\a')) {
              FUN_10024cb0();
            }
            else {
              piVar1 = piStack_4bc + 2;
              uVar6 = (**(code **)(*piStack_4bc + 0x2c))();
              uVar11 = (**(code **)(*piStack_4bc + 0x28))(uVar6);
              uVar12 = (**(code **)(*piVar1 + 0x24))(uVar11);
              FUN_10024c60(uVar12,uVar11,uVar6);
            }
            if (cStack_4d1 == '\0') {
LAB_100371e0:
              cVar5 = FUN_100dd650();
              if (cVar5 == '\0') {
                cVar5 = FUN_100dd670();
                if (cVar5 == '\0') goto LAB_100373c3;
                FUN_10024dd0(&fStack_4fc);
                uVar6 = (**(code **)(piVar7[1] + 8))();
                FUN_10024df0(uVar6);
                if (*(float *)(iVar13 + 0x48) < 0.1) {
                  fVar16 = *(float *)(iVar13 + 0x60) * fStack_5e4 +
                           *(float *)(iVar13 + 100) * fStack_5e0 +
                           *(float *)(iVar13 + 0x68) * fStack_5dc;
                  if (fVar16 < fStack_5d8) {
                    fStack_5d8 = fVar16;
                  }
                  if (fStack_5d4 < fVar16) {
                    fStack_5d4 = fVar16;
                  }
                }
              }
              else {
                fVar16 = fStack_4f0 * fStack_5e4 + fStack_4e8 * fStack_5dc + fStack_4ec * fStack_5e0
                ;
                if (fVar16 < 0.832) {
                  fStack_4f0 = fStack_4f0 - fStack_5e4 * fVar16;
                  fStack_4ec = fStack_4ec - fStack_5e0 * fVar16;
                  fStack_4e8 = fStack_4e8 - fStack_5dc * fVar16;
                  fVar16 = SQRT(0.30777597 /
                                (fStack_4f0 * fStack_4f0 +
                                fStack_4ec * fStack_4ec + fStack_4e8 * fStack_4e8));
                  fStack_4f0 = fStack_4f0 * fVar16 + fStack_5e4 * 0.832;
                  fStack_4ec = fStack_5e0 * 0.832 + fStack_4ec * fVar16;
                  fStack_4e8 = fStack_5dc * 0.832 + fVar16 * fStack_4e8;
                }
                FUN_10024f00(&fStack_4fc,&fStack_4f0);
                FUN_10024e10(&fStack_4f0);
                FUN_10024f60(1);
                if (*(float *)(iVar13 + 0x48) < 0.1) {
                  fVar16 = *(float *)(iVar13 + 0x60) * fStack_5e4 +
                           *(float *)(iVar13 + 100) * fStack_5e0 +
                           *(float *)(iVar13 + 0x68) * fStack_5dc;
                  if (fVar16 < fStack_5d8) {
                    fStack_5d8 = fVar16;
                  }
                  if (fStack_5d4 < fVar16) {
                    fStack_5d4 = fVar16;
                  }
                }
              }
            }
            else {
              fStack_59c = fStack_5c4 - *(float *)(iVar13 + 0x98);
              fStack_598 = fStack_5c0 - *(float *)(iVar13 + 0x9c);
              fStack_594 = fStack_5bc - *(float *)(iVar13 + 0xa0);
              (*(code *)PTR_FUN_104d4da8)();
              uStack_518 = 0x3f800000;
              fStack_538 = fStack_5cc;
              fStack_534 = fStack_5cc;
              uStack_530 = 0;
              fVar2 = *(float *)(iVar13 + 0x4c);
              fStack_550 = fStack_5c4 - fStack_59c * fVar2;
              fStack_54c = fStack_5c0 - fStack_598 * fVar2;
              fStack_548 = fStack_5bc - fStack_594 * fVar2;
              fStack_520 = fVar16;
              fStack_51c = fVar16;
              FUN_10010ad0(&fStack_550,&fStack_514,&fStack_538,&fStack_520);
              (**(code **)(*DAT_104f31e0 + 0x10))(auStack_478,0x200400b,appuStack_4ac,auStack_508);
              if (cStack_4d1 == '\0') {
                fStack_5b4 = fStack_4fc;
                local_5b0 = piStack_4f8;
                fStack_5ac = fStack_4f4;
                fVar2 = -*(float *)(iVar13 + 0x4c);
                fStack_5a8 = fStack_5e4 * fVar2 + fStack_4fc;
                fStack_5a4 = fStack_5e0 * fVar2 + (float)piStack_4f8;
                fStack_5a0 = fStack_4f4 + fStack_5dc * fVar2;
                uStack_53c = 0x3f800000;
                fStack_568 = fStack_5cc;
                fStack_564 = fStack_5cc;
                uStack_560 = 0;
                fStack_544 = fVar16;
                fStack_540 = fVar16;
                FUN_10010ad0(&fStack_5b4,&fStack_5a8,&fStack_568,&fStack_544);
                (**(code **)(*DAT_104f31e0 + 0x10))(auStack_478,0x200400b,appuStack_4ac,auStack_508)
                ;
                if (cStack_4d1 == '\0') goto LAB_100371e0;
              }
              cVar5 = FUN_100dd650();
              if (cVar5 == '\0') {
LAB_100373c3:
                FUN_10024f90();
              }
              else {
                FUN_10024dd0(&fStack_4fc);
                uVar6 = (**(code **)(piVar7[1] + 8))();
                FUN_10024df0(uVar6);
                FUN_10024f60(1);
              }
            }
          }
          else if (*(int *)(iVar13 + 4) == 5) {
            fVar16 = *(float *)(iVar13 + 0x54);
            FUN_1009f1e0((float *)(iVar13 + 0x60),0x42800000,0,0x80);
            piVar7 = (int *)FUN_1009e6c0();
            while (piVar7 != (int *)0x0) {
              iVar8 = (**(code **)(*piVar7 + 0x9c))();
              if (iVar8 != 0) {
                iVar9 = (**(code **)(*(int *)(iVar8 + 4) + 0x90))(*(undefined4 *)(iVar13 + 8));
                if (0 < iVar9) {
                  (**(code **)(*(int *)(iVar8 + 4) + 0x98))(iVar9,auStack_574,auStack_49c);
                  fVar2 = *(float *)(iVar13 + 0x60) - fStack_580;
                  fVar3 = *(float *)(iVar13 + 100) - fStack_57c;
                  fVar4 = *(float *)(iVar13 + 0x68) - fStack_578;
                  fVar14 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                              (fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
                  fVar15 = (float10)fVar16;
                  if ((NAN(fVar15) || NAN(fVar14)) || fVar15 < fVar14 == (fVar15 == fVar14)) {
                    fVar16 = (float)fVar14;
                    FUN_10024dd0(auStack_574);
                    FUN_10024df0(auStack_49c);
                  }
                }
              }
              iStack_420 = iStack_420 + 1;
              piVar7 = (int *)FUN_1009e6c0();
            }
            fVar2 = *(float *)(iVar13 + 0x54);
            if ((!NAN(fVar2) && !NAN(fVar16)) && fVar2 < fVar16 != (fVar2 == fVar16)) {
              FUN_10024f90();
            }
          }
        }
        iStack_5d0 = iStack_5d0 + 0x154;
        iStack_5c8 = iStack_5c8 + -1;
        if (iStack_5c8 == 0) break;
        param_1 = piStack_5b8;
      } while( true );
    }
    FUN_10040610();
    (**(code **)(*DAT_104f31c4 + 0x40))(uStack_590,1);
  }
  return;
}



void FUN_10037430(void)

{
  void *_Dst;
  int iVar1;
  
  iVar1 = DAT_104e10b4 + -1;
  if (-1 < iVar1) {
    DAT_104e10bc = *(undefined4 *)(DAT_104e10a8 + iVar1 * 8);
    _Dst = (void *)(DAT_104e10a8 + iVar1 * 8);
    DAT_104e10c0 = *(undefined4 *)((int)_Dst + 4);
    iVar1 = (DAT_104e10b4 - iVar1) + -1;
    if (0 < iVar1) {
      _memmove(_Dst,(void *)((int)_Dst + 8),iVar1 * 8);
    }
    DAT_104e10b4 = DAT_104e10b4 + -1;
  }
  return;
}



undefined4 __thiscall FUN_10037480(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    (**(code **)(*(int *)(param_1 + -0x4c4) + 0x84))();
    *param_2 = 0;
    return 1;
  }
  if (param_3 == 1) {
    uVar1 = FUN_10033c70(param_2);
    return uVar1;
  }
  return 0;
}



uint __fastcall FUN_100374d0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  ushort unaff_SI;
  uint unaff_EDI;
  uint unaff_retaddr;
  int *piVar7;
  undefined4 uStack_118;
  undefined1 auStack_114 [28];
  undefined1 auStack_f8 [4];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined2 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_80 [124];
  uint uStack_4;
  
  piVar1 = param_1 + 1;
  iVar3 = (**(code **)(param_1[1] + 0x28))();
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = *DAT_104f31b8;
  uVar4 = (**(code **)(*piVar1 + 0x28))();
  iVar3 = (**(code **)(iVar3 + 0x24))(uVar4);
  if (iVar3 != 3) {
    uVar5 = FUN_100437c0(unaff_retaddr);
    return uVar5;
  }
  if (param_1[0x1f2] == 0) {
    iVar3 = (**(code **)(*piVar1 + 0x28))();
    if (iVar3 != 0) {
      FUN_10030c10();
    }
  }
  if (((int *)param_1[0x1f2] == (int *)0x0) || (*(int *)param_1[0x1f2] == 0)) {
    return 0;
  }
  piVar7 = (int *)(uint)unaff_SI;
  if ((unaff_retaddr & 1) != 0) {
    FUN_1002f590();
    cVar2 = FUN_10033c70(auStack_114);
    piVar7 = (int *)(uint)CONCAT12(cVar2,unaff_SI);
    if ((cVar2 != '\0') && ((unaff_retaddr & 0x800) == 0)) {
      FUN_1001e8b0(DAT_10562cc8);
      (**(code **)(*uStack_118 + 0x1d0))(auStack_114);
      FUN_1001e770();
    }
  }
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_b0 = 0;
  piStack_dc = piVar1;
  uStack_b4 = (**(code **)(*piVar1 + 0x88))();
  iStack_c4 = param_1[0x14];
  puStack_d8 = (undefined1 *)(**(code **)(*piVar1 + 0x28))();
  puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))();
  uStack_f4 = *puVar6;
  uStack_f0 = puVar6[1];
  uStack_ec = puVar6[2];
  puVar6 = (undefined4 *)(**(code **)(*piVar1 + 8))();
  uStack_e8 = *puVar6;
  uStack_e4 = puVar6[1];
  uStack_e0 = puVar6[2];
  uStack_c0 = (**(code **)(*piVar1 + 0xa0))();
  iStack_bc = param_1[0x135];
  iStack_b8 = param_1[0x136];
  cVar2 = (**(code **)(*param_1 + 0x294))(&uStack_f4);
  if (cVar2 != '\0') {
    if (puStack_d8 == (undefined1 *)0x0) {
      puStack_d8 = auStack_80;
      FUN_102be860(&uStack_ec,auStack_f8,puStack_d8);
    }
    cVar2 = (**(code **)(*DAT_104f31a0 + 0x48))(auStack_f8,&uStack_118,0,auStack_114 + -8);
    unaff_EDI = CONCAT13(cVar2,(int3)unaff_EDI);
    if ((cVar2 == '\0') || ((uStack_cc & 1) == 0)) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = &uStack_118;
    }
    FUN_10033b00(auStack_f8,puVar6,piVar7);
  }
  if (((char)(unaff_EDI >> 0x10) != '\0') && ((uStack_4 & 0x800) == 0)) {
    FUN_1001e8b0(DAT_10562cc8);
    FUN_1002f590();
    uStack_118 = (int *)((uint)uStack_118 & 0xffffff00);
    (**(code **)(*piVar7 + 0x1d0))(&uStack_118);
    FUN_1001e770();
  }
  return unaff_EDI >> 0x18;
}



void __thiscall FUN_10037760(int *param_1,float param_2)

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
  
  if ((param_2 != 0.0) && (param_1[0x1ce] != -1)) {
    param_2 = (float)param_1[0x1d0];
    cVar4 = FUN_10032160();
    if ((cVar4 == '\0') &&
       ((cVar4 = (**(code **)(*param_1 + 0x2f8))(), cVar4 == '\0' &&
        (cVar4 = (**(code **)(*param_1 + 0x300))(), cVar4 == '\0')))) {
      bVar3 = true;
      cVar4 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
      if (cVar4 == '\0') {
        return;
      }
    }
    else {
      bVar3 = false;
    }
    if (*(char *)((int)param_1 + 0x7c5) != (char)param_1[0x1f1]) {
      *(char *)((int)param_1 + 0x7c5) = (char)param_1[0x1f1];
      (**(code **)(*param_1 + 0x2e8))();
    }
    if ((!bVar3) && (iVar5 = FUN_10155580(param_1[0x1ce]), *(int *)(iVar5 + 0x18) != 0)) {
      iVar6 = FUN_1000c360(iVar5);
      iVar8 = param_1[0x1c6];
      param_1[0x1c6] = param_1[0x1c4];
      if ((param_1[0x1ae] != param_1[0x1ce]) || (param_1[0x1c4] != iVar8)) {
        param_1[0x1ae] = param_1[0x1ce];
        param_2 = 0.0;
        param_1[0x1ad] = -0x43dc28f6;
      }
      if ((float)param_1[0x1ad] != param_2) {
        fVar1 = (float)param_1[0x1ad];
        if ((!NAN(param_2) && !NAN(fVar1)) && param_2 < fVar1 != (param_2 == fVar1)) {
          if ((float)param_1[0x1ad] - param_2 <= 0.5) {
            return;
          }
          iVar8 = 0;
          if (0 < *(int *)(iVar5 + 0x18)) {
            puVar9 = (uint *)(iVar6 + 8);
            do {
              if ((*puVar9 & 0x400) == 0) {
                if (4999 < (int)puVar9[-1]) goto LAB_100378db;
              }
              else if ((*puVar9 & 0x10) != 0) {
LAB_100378db:
                if ((float)param_1[0x1ad] < (float)puVar9[-2]) {
                  iVar2 = *param_1;
                  uVar7 = (**(code **)(iVar2 + 0x2c))(puVar9[-1],puVar9 + 1);
                  uVar7 = (**(code **)(*param_1 + 0x28))(uVar7);
                  (**(code **)(iVar2 + 0x2a0))(uVar7);
                }
              }
              iVar8 = iVar8 + 1;
              puVar9 = puVar9 + 0x14;
            } while (iVar8 < *(int *)(iVar5 + 0x18));
          }
          param_1[0x1ad] = -0x43dc28f6;
        }
        iVar8 = 0;
        if (0 < *(int *)(iVar5 + 0x18)) {
          puVar9 = (uint *)(iVar6 + 8);
          do {
            if ((*puVar9 & 0x400) == 0) {
              if (4999 < (int)puVar9[-1]) goto LAB_10037958;
            }
            else if ((*puVar9 & 0x10) != 0) {
LAB_10037958:
              if (((float)param_1[0x1ad] < (float)puVar9[-2]) && ((float)puVar9[-2] <= param_2)) {
                iVar6 = *param_1;
                uVar7 = (**(code **)(iVar6 + 0x2c))(puVar9[-1],puVar9 + 1);
                uVar7 = (**(code **)(*param_1 + 0x28))(uVar7);
                (**(code **)(iVar6 + 0x2a0))(uVar7);
              }
            }
            iVar8 = iVar8 + 1;
            puVar9 = puVar9 + 0x14;
          } while (iVar8 < *(int *)(iVar5 + 0x18));
        }
        param_1[0x1ad] = (int)param_2;
        return;
      }
    }
  }
  return;
}



undefined4 __thiscall FUN_100379e0(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_20;
  float local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  if (*(int *)(param_1 + 0x4cc) == 0) {
    local_1c = *(float *)(param_1 + 0x740);
    uVar3 = 0;
    if (*(char *)(param_1 + 0x708) == '\0') {
      uVar1 = FUN_10036520(*(undefined4 *)(param_1 + 0x738));
      **(undefined1 **)(param_1 + 0x764) = uVar1;
    }
    iVar2 = FUN_10046300(&param_2,local_c,local_18,&local_20);
    if (iVar2 == 0) {
      if (local_20 != 0) {
        FUN_10049990();
        return 1;
      }
    }
    else {
      if (local_1c != *(float *)(param_1 + 0x740)) {
        uVar3 = 8;
      }
      if (local_20 != 0) {
        FUN_10049990();
      }
      FUN_10042190(local_c,local_18,uVar3);
    }
  }
  return 1;
}



undefined4 __thiscall
FUN_10037aa0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_30 [48];
  
  if (param_1[0x1f2] == 0) {
    iVar3 = (**(code **)(param_1[1] + 0x28))();
    if (iVar3 != 0) {
      FUN_10030c10();
    }
  }
  piVar1 = (int *)param_1[0x1f2];
  if ((((piVar1 == (int *)0x0) || (*piVar1 == 0)) || (param_1[0x133] != 0)) ||
     ((char)param_1[0x1c7] != '\0')) {
    return 0;
  }
  pcVar2 = *(code **)(*param_1 + 0x104);
  *(undefined1 *)(param_1 + 0x1c7) = 1;
  piVar4 = (int *)(*pcVar2)();
  param_1[0x1c8] = *piVar4;
  param_1[0x1c9] = piVar4[1];
  param_1[0x1ca] = piVar4[2];
  piVar4 = (int *)(**(code **)(*param_1 + 0x108))();
  param_1[0x1cb] = *piVar4;
  param_1[0x1cc] = piVar4[1];
  param_1[0x1cd] = piVar4[2];
  iVar3 = param_1[0x58];
  FUN_10041f60(3,0);
  param_1[0x13e] = 0x3f800000;
  iVar5 = FUN_1013ed80(param_1,piVar1,param_1 + 0x141,param_1[0x144],param_2,param_3,param_4,param_5
                      );
  param_1[0x133] = iVar5;
  FUN_10040c90();
  FUN_10046590();
  if (((char)param_1[0x13f] != '\0') && (param_1[0x133] != 0)) {
    uVar6 = (**(code **)(*param_1 + 0x28))(auStack_30);
    uVar6 = (**(code **)(*param_1 + 0x2c))(uVar6);
    FUN_102be860(uVar6);
    (**(code **)(*param_1 + 700))(*(undefined4 *)(*piVar1 + 0x9c),auStack_30,param_1 + 0x14a);
  }
  FUN_10041f60((char)iVar3,0);
  param_1[0x1a5] = param_1[0x1ce];
  uVar6 = FUN_100348c0(0x18);
  FUN_10034430(uVar6);
  param_1[0x13e] = 0;
  param_1[0x1a4] = param_1[0x1ce];
  FUN_10042140();
  FUN_10143840(param_1);
  FUN_10046070();
  return 1;
}



void __thiscall FUN_10037c70(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  int unaff_retaddr;
  
  if ((*(int *)(param_1 + 0x4c4) != 0) &&
     (iVar3 = *(int *)(param_1 + 0x688), *(int *)(param_1 + 0x730) != iVar3)) {
    if (*(int *)(param_1 + 0x730) != iVar3) {
      *(int *)(param_1 + 0x730) = iVar3;
      FUN_100167c0(8);
      if (*(char *)(param_1 + 0x700) != '\0') {
        FUN_10034180();
      }
    }
    *(undefined4 *)(param_1 + 0x4f0) = 0;
  }
  if ((*(int *)(param_1 + 0x4c4) == 0) && (iVar3 = *(int *)(param_1 + 0x68c), iVar3 != -1)) {
    if (*(int *)(param_1 + 0x730) != iVar3) {
      *(int *)(param_1 + 0x730) = iVar3;
      FUN_100167c0(8);
      if (*(char *)(param_1 + 0x700) != '\0') {
        FUN_10034180();
      }
    }
    *(undefined4 *)(param_1 + 0x68c) = 0xffffffff;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x688) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x68c) = 0xffffffff;
  }
  iVar3 = *DAT_104f31b8;
  uVar2 = FUN_100408f0();
  iVar3 = (**(code **)(iVar3 + 4))(uVar2);
  iVar4 = (**(code **)(*(int *)(param_1 + -4) + 0x28))();
  FUN_100497e0(unaff_retaddr);
  if ((unaff_retaddr == 0) || (iVar3 != iVar4)) {
    (**(code **)(*(int *)(param_1 + -8) + 0x18c))();
    if ((*(int *)(param_1 + 0x7c0) == 0) &&
       (iVar5 = (**(code **)(*(int *)(param_1 + -4) + 0x28))(), iVar5 != 0)) {
      FUN_10030c10();
    }
    piVar6 = *(int **)(param_1 + 0x7c0);
    if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) {
      piVar6 = (int *)0x0;
    }
    iVar5 = FUN_10031b80(piVar6,"mouth");
    if (iVar5 != -1) {
      *(undefined2 *)(param_1 + 0x596) = 1;
    }
    if (iVar3 == iVar4) goto LAB_10037db8;
LAB_10037dc6:
    FUN_100167c0(8);
    *(undefined4 *)(param_1 + 0x688) = *(undefined4 *)(param_1 + 0x730);
  }
  else {
LAB_10037db8:
    if (*(int *)(param_1 + 0x730) != *(int *)(param_1 + 0x688)) goto LAB_10037dc6;
  }
  if (((*(char *)(param_1 + 0x700) != '\0') &&
      (*(char *)(param_1 + 0x53c) != *(char *)(param_1 + 0x701))) &&
     (*(float *)(param_1 + 0x738) != 0.0)) {
    *(undefined4 *)(param_1 + 0x738) = 0;
    FUN_100167c0(8);
  }
  bVar7 = false;
  if (*(char *)(param_1 + 0x4c) == '\x17') {
    if (*(char *)(param_1 + 0x714) == '\0') {
      iVar3 = *(int *)(param_1 + -8);
      uVar2 = (**(code **)(iVar3 + 0x2b8))();
      (**(code **)(iVar3 + 0x2b4))(uVar2);
    }
    bVar7 = *(char *)(param_1 + 0x4c) == '\x17';
  }
  if ((bVar7) && (*(char *)(param_1 + 0x714) == '\x01')) {
    if (*(int *)(param_1 + 0x4c4) == 0) {
      FUN_100150a0(0x20);
      goto LAB_10037e5c;
    }
  }
  else {
LAB_10037e5c:
    if (*(int *)(param_1 + 0x4c4) == 0) goto LAB_10037e71;
  }
  if (*(char *)(param_1 + 0x4c) != '\x17') {
    FUN_10031c50();
  }
LAB_10037e71:
  if ((((*(uint *)(param_1 + 0x68) >> 3 & 1) != 0) && (*(char **)(param_1 + 0x4f8) != (char *)0x0))
     && (**(char **)(param_1 + 0x4f8) != '\0')) {
    Msg("delete ragdoll due to nointerp\n");
    FUN_100012f0(*(undefined4 *)(param_1 + 0x4f8));
    *(undefined4 *)(param_1 + 0x4f8) = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x7b8);
  if ((((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
      (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) &&
     (((uVar1 = *(uint *)(param_1 + 0x7b4), uVar1 == 0xffffffff ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
      (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)))) {
    *(undefined1 *)(param_1 + 0x557) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x557) = 1;
  return;
}



void __fastcall FUN_10037f20(int *param_1)

{
  float fVar1;
  int *piVar2;
  float10 fVar3;
  int iVar4;
  uint uVar5;
  float unaff_EDI;
  float10 fVar6;
  float10 extraout_ST0;
  
  if ((char)param_1[0x1c2] == '\0') {
    if ((param_1[0x1f2] == 0) && (iVar4 = (**(code **)(param_1[1] + 0x28))(), iVar4 != 0)) {
      FUN_10030c10();
    }
    piVar2 = (int *)param_1[0x1f2];
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc) - (float)param_1[0x18];
      if (0.2 <= fVar1) {
        fVar1 = 0.2;
      }
      if (NAN(fVar1) || fVar1 < 0.001 == (fVar1 == 0.001)) {
        fVar6 = (float10)(**(code **)(*param_1 + 0x2d0))(piVar2,param_1[0x1ce]);
        fVar6 = fVar6 * (float10)(float)param_1[0x13e] * (float10)unaff_EDI +
                (float10)(float)param_1[0x1d0];
        fVar1 = (float)fVar6;
        param_1[0x18] = *(int *)(PTR_DAT_104aa844 + 0xc);
        if ((fVar6 < (float10)0) ||
           (fVar3 = (float10)1, (!NAN(fVar3) && !NAN(fVar6)) && fVar3 < fVar6 != (fVar3 == fVar6)))
        {
          uVar5 = FUN_1000c0e0(piVar2,param_1[0x1ce]);
          if ((uVar5 & 1) == 0) {
            fVar6 = (float10)0;
            if (fVar6 <= (float10)fVar1) {
              fVar6 = (float10)1;
            }
          }
          else {
            iVar4 = FUN_10323720();
            fVar6 = extraout_ST0 - (float10)iVar4;
          }
          *(undefined1 *)(param_1 + 0x157) = 1;
        }
        if (fVar6 != (float10)(float)param_1[0x1d0]) {
          param_1[0x1d0] = (int)(float)fVar6;
          FUN_100167c0(8);
        }
        fVar6 = (float10)FUN_10031b10(piVar2,param_1[0x1ce]);
        param_1[0x155] = (int)(float)fVar6;
      }
    }
  }
  return;
}



void __thiscall FUN_10038070(int param_1,undefined4 param_2,char param_3)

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
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [48];
  
  if ((*(int *)(param_1 + 0x7c8) == 0) &&
     (iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(), iVar2 != 0)) {
    FUN_10030c10();
  }
  piVar1 = *(int **)(param_1 + 0x7c8);
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) &&
     (iVar2 = *(int *)(*piVar1 + 0xb0) + *(int *)(param_1 + 0x4d8) * 0xc + *piVar1, iVar2 != 0)) {
    uVar6 = 0;
    local_50 = 0xff;
    uStack_54 = 0;
    if (0 < *(int *)(iVar2 + 4)) {
      iStack_58 = 0;
      iVar3 = 0;
      do {
        iVar4 = *(int *)(iVar2 + 8) + iStack_58;
        iVar5 = iVar4 + iVar2;
        FUN_10032a90(*(undefined4 *)(iVar4 + iVar2),auStack_30);
        FUN_102bb4f0(auStack_30,auStack_48);
        FUN_102bb740(auStack_30,3,auStack_3c);
        if (param_3 == '\0') {
          local_50 = FUN_10323720();
          uStack_54 = FUN_10323720();
          uVar6 = FUN_10323720();
        }
        (**(code **)(*DAT_104f31ac + 4))
                  (auStack_3c,iVar5 + 8,iVar5 + 0x14,auStack_48,local_50,uStack_54,uVar6,0,param_2);
        iStack_58 = iStack_58 + 0x44;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(iVar2 + 4));
    }
  }
  return;
}



undefined4 * __thiscall FUN_100381e0(undefined4 *param_1,byte param_2)

{
  *param_1 = CInterpolatedVarArrayBase<float,1>::vftable;
  FUN_1013e4f0();
  FUN_100012f0(param_1[8]);
  FUN_100012f0(param_1[5]);
  FUN_10035270();
  *param_1 = IInterpolatedVar::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined1 __thiscall FUN_10038230(int *param_1,undefined4 param_2,float param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 uVar6;
  int iVar7;
  
  uVar6 = 1;
  if ((short)param_1[4] == 0) goto LAB_100382ef;
  uVar3 = (uint)*(ushort *)((int)param_1 + 0xe);
  uVar1 = (uint)*(byte *)((int)param_1 + 0x1d) * 4;
  if (*(ushort *)(param_1 + 3) <= uVar3) {
    uVar3 = uVar3 - *(ushort *)(param_1 + 3);
  }
  pbVar4 = *(byte **)(param_1[2] + 8 + uVar3 * 0xc);
  pbVar5 = (byte *)param_1[1];
  for (; 3 < uVar1; uVar1 = uVar1 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_10038288;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar1 == 0) {
LAB_100382e5:
    iVar2 = 0;
  }
  else {
LAB_10038288:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar7 == 0) {
      if (uVar1 == 1) goto LAB_100382e5;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar7 == 0) {
        if (uVar1 == 2) goto LAB_100382e5;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar7 == 0) {
          if ((uVar1 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar7 == 0))
          goto LAB_100382e5;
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
LAB_100382ef:
  FUN_100356f0(param_2,param_1[1],1);
  if (param_4 != '\0') {
    (**(code **)(*param_1 + 0xc))();
  }
  FUN_100353f0((*(float *)(PTR_DAT_104aa844 + 0xc) - param_3) - 0.05);
  return uVar6;
}



undefined1 __thiscall FUN_10038340(int *param_1,undefined4 param_2,float param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 uVar6;
  int iVar7;
  
  uVar6 = 1;
  if ((short)param_1[4] == 0) goto LAB_100383f7;
  uVar3 = (uint)*(ushort *)((int)param_1 + 0xe);
  uVar1 = (uint)*(byte *)((int)param_1 + 0x1d) * 4;
  if (*(ushort *)(param_1 + 3) <= uVar3) {
    uVar3 = uVar3 - *(ushort *)(param_1 + 3);
  }
  pbVar4 = (byte *)(param_1[2] + 4 + uVar3 * 8);
  pbVar5 = (byte *)param_1[1];
  for (; 3 < uVar1; uVar1 = uVar1 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_10038390;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar1 == 0) {
LAB_100383ed:
    iVar2 = 0;
  }
  else {
LAB_10038390:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar7 == 0) {
      if (uVar1 == 1) goto LAB_100383ed;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar7 == 0) {
        if (uVar1 == 2) goto LAB_100383ed;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar7 == 0) {
          if ((uVar1 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar7 == 0))
          goto LAB_100383ed;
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
LAB_100383f7:
  FUN_10035a90(param_2,param_1[1],1);
  if (param_4 != '\0') {
    (**(code **)(*param_1 + 0xc))();
  }
  FUN_100358a0((*(float *)(PTR_DAT_104aa844 + 0xc) - param_3) - 0.05);
  return uVar6;
}



void __thiscall
FUN_10038450(int param_1,int param_2,float param_3,int param_4,float *param_5,float *param_6)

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
  
  FUN_102cbc40();
  local_c = 0;
  iVar7 = 0;
  local_4 = 0;
  local_8 = 0;
  FUN_10035380(*(undefined1 *)(param_1 + 0x1d));
  pfVar6 = param_5;
  FUN_10035500(&local_c,&param_4,&param_5,*param_6 - *param_5);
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
        fVar8 = (float10)FUN_100355e0(param_3,*(undefined4 *)(iVar5 + (int)pfVar6),*pfVar6,
                                      *(undefined4 *)((int)param_6[2] + iVar7 * 4));
        *(float *)((int)param_5 + (int)pfVar6) = (float)fVar8;
        pfVar4 = param_5;
      }
      iVar7 = iVar7 + 1;
      pfVar6 = pfVar6 + 1;
    } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x1d));
  }
  FUN_100012f0(local_4);
  local_4 = 0;
  FUN_102cbc60();
  return;
}



void __thiscall
FUN_100385c0(int param_1,int param_2,float param_3,int param_4,float *param_5,float *param_6)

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
  
  FUN_102cbc40();
  pfVar3 = param_6;
  pfVar6 = param_5;
  FUN_100359b0(local_8,&param_4,&param_5,*param_6 - *param_5);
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
        fVar8 = (float10)FUN_100355e0(param_3,*(undefined4 *)((int)pfVar6 + iVar5),*pfVar6,
                                      *(undefined4 *)(iVar4 + (int)pfVar6));
        *(float *)(param_2 + iVar7 * 4) = (float)fVar8;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x1d));
  }
  FUN_102cbc60();
  return;
}



void __fastcall FUN_100386f0(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  if ((short)param_1[5] != -1) {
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



int __thiscall FUN_10038760(int *param_1,int param_2,int param_3,int param_4)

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
    FUN_100303c0((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar3 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar3;
  if ((0 < iVar1) && (0 < param_3)) {
    _memmove((void *)((param_2 + param_3) * 0x4c + iVar3),(void *)(param_2 * 0x4c + iVar3),
             iVar1 * 0x4c);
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



void __thiscall FUN_10038a90(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10038230(param_2,*(undefined4 *)(param_1 + 0x24),param_3);
  return;
}



void __thiscall FUN_10038ab0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10038340(param_2,*(undefined4 *)(param_1 + 0x24),param_3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10038ad0(int param_1)

{
  int iVar1;
  int iVar2;
  uint local_8;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x815) != '\0') {
    local_8 = *(uint *)(param_1 + 0x58) >> 0x18;
    iVar1 = 0;
    if (DAT_1051ac9c == '\0') {
      if ((_DAT_104e0f34 & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar2 = DAT_104e0f3c;
    }
    else {
      if ((_DAT_104e0fac & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar2 = DAT_104e0fb4;
    }
    local_4 = *(undefined4 *)((iVar1 + 3) * 0x10 + iVar2);
    iVar1 = FUN_10323720();
    FUN_100412e0(4,0);
    local_8 = CONCAT13((char)iVar1,(int3)*(undefined4 *)(param_1 + 0x58));
    FUN_10016070(&local_8);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x814) = 1;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10038bc0(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_2e [2];
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];
  undefined1 auStack_c [12];
  
  if (*(char *)(param_1 + 0x808) == '\x01') {
                    // WARNING: Could not recover jumptable at 0x10038bdc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(param_1 + -4) + 4))();
    return;
  }
  iVar2 = 0;
  if ((_DAT_104e0ebc & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_104e0ec4) != 0) {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x4c0) + 8))();
    uStack_24 = *puVar3;
    uStack_20 = puVar3[1];
    uStack_1c = puVar3[2];
    (**(code **)(**(int **)(param_1 + 0x4c0) + 0xc))(auStack_c,auStack_18);
    (**(code **)(*DAT_104f31ac + 4))
              (auStack_2c,auStack_14,&uStack_20,auStack_2e + -10,0,0xff,0,0x10,0);
  }
  FUN_10032540();
  FUN_10038ad0();
  iVar2 = 0;
  if ((_DAT_104e0b9c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(param_1 + 0x7dc) - *(float *)(iVar2 * 0x10 + 0x2c + DAT_104e0ba4);
  *(float *)(param_1 + 0x7dc) = fVar1;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  *(float *)(param_1 + 0x7dc) = fVar1;
  iVar2 = 0;
  if ((_DAT_104e0c14 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(param_1 + 0x7e4) - *(float *)(iVar2 * 0x10 + 0x2c + DAT_104e0c1c);
  *(float *)(param_1 + 0x7e4) = fVar1;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  *(float *)(param_1 + 0x7e4) = fVar1;
  iVar2 = 0;
  if ((_DAT_104e0c8c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(param_1 + 0x7e8) - *(float *)(iVar2 * 0x10 + 0x2c + DAT_104e0c94);
  *(float *)(param_1 + 0x7e8) = fVar1;
  if (0.0 <= fVar1) {
    *(float *)(param_1 + 0x7e8) = fVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0x7e8) = 0;
  return;
}



void __fastcall FUN_10038d80(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x6a4);
  if (uVar2 != 0xffff) {
    iVar3 = *(int *)(param_1 + 0x698);
    do {
      (**(code **)(*(int *)(*(int *)(iVar3 + uVar2 * 8) + 8) + 4))();
      iVar3 = *(int *)(param_1 + 0x698);
      uVar2 = (uint)*(ushort *)(iVar3 + 6 + uVar2 * 8);
    } while (uVar2 != 0xffff);
  }
  piVar1 = (int *)(param_1 + 0x698);
  FUN_100fb6d0();
  if (-1 < *(int *)(param_1 + 0x6a0)) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    *(undefined4 *)(param_1 + 0x69c) = 0;
  }
  *(undefined2 *)(param_1 + 0x6a8) = 0xffff;
  *(undefined2 *)(param_1 + 0x6ac) = 0xffff;
  *(int *)(param_1 + 0x6b0) = *piVar1;
  return;
}



void FUN_10038e10(int param_1,char param_2)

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
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x90))();
  if (iVar1 != -1) {
    (**(code **)(*(int *)(param_1 + 4) + 0x98))(iVar1,auStack_dc + -4,auStack_64);
    fStack_d8 = unaff_ESI - 48.0;
    FUN_100114f0(&pcStack_ec,auStack_dc + -4,0x600400b,param_1,0,auStack_64);
    if ((fStack_38 < 1.0) && (iStack_18 != 0)) {
      iVar1 = (**(code **)(*DAT_10519498 + 0x14))((int)sStack_24);
      if (iVar1 != 0) {
        FUN_1001b320();
        if (param_2 == '\0') {
          fStack_d8 = (float)(**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar1 + 0x32));
        }
        else {
          fStack_d8 = (float)(**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar1 + 0x30));
        }
        FUN_10030550(param_1,fStack_d8);
        uStack_d4 = uStack_c;
        uStack_b6 = 1;
        uVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x24))(auStack_dc);
        FUN_1014d680(auStack_98,uVar2);
        FUN_10190e20();
        FUN_101499e0();
      }
    }
  }
  return;
}



void __thiscall
FUN_10038f70(int *param_1,char *param_2,undefined4 param_3,int param_4,char *param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  char *pcVar8;
  float local_254;
  float local_250 [2];
  undefined4 uStack_248;
  undefined1 auStack_230 [12];
  undefined1 auStack_224 [12];
  undefined1 local_218 [12];
  undefined1 local_20c [12];
  char local_200 [256];
  char local_100 [256];
  
  if (0x20 < param_4) {
    if (param_4 < 0x1775) {
      if (param_4 == 0x1774) {
        if ((param_5 == (char *)0x0) || (*param_5 == '\0')) {
          param_5 = "NPC_CombineS";
        }
        FUN_10048ee0(&local_254);
        if (local_254 * local_254 + local_250[0] * local_250[0] <= 22500.0) {
          pcVar8 = "%s.FootstepLeft";
        }
        else {
          pcVar8 = "%s.RunFootstepLeft";
        }
        FUN_102c5470(local_100,0x100,pcVar8,param_5);
        FUN_1014d6d0(local_100,0,0);
        return;
      }
      if (param_4 < 0x1396) {
        if (param_4 != 0x1395) {
          if (param_4 < 0x25) {
            if (param_4 == 0x24) {
              uVar2 = FUN_1009e6d0(local_100,param_5,0x20);
              FUN_102c53f0(local_200,local_100,0x100);
              FUN_1009e6d0(local_100,uVar2,0x20);
              lVar4 = _atol(local_100);
              iVar3 = FUN_10034870(local_200);
              if (iVar3 < 0) {
                return;
              }
              FUN_100347c0(iVar3,lVar4);
              return;
            }
            if (param_4 == 0x22) {
              iVar3 = FUN_10034870(param_5);
              if (iVar3 < 0) {
                return;
              }
              FUN_100347c0(iVar3,1);
              return;
            }
            if (param_4 != 0x23) {
              return;
            }
            iVar3 = FUN_10034870(param_5);
            if (iVar3 < 0) {
              return;
            }
            FUN_100347c0(iVar3,0);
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
        if (param_1[0x1ed] < 1) {
          return;
        }
        iVar3 = (**(code **)(*DAT_104f319c + 0x208))();
        if (iVar3 == -1) {
          return;
        }
        do {
          FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseanimating.cpp",
                       0xf8f,iVar3);
          pfVar6 = (float *)(**(code **)(*param_1 + 0x28))();
          pfVar7 = (float *)FUN_101645f0();
          if ((pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
              (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
              (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6) < 65536.0) {
            FUN_100992b0();
            cVar1 = (**(code **)(param_1[1] + 0x98))(2,auStack_224,&local_254);
            if (cVar1 == '\0') {
              return;
            }
            iVar3 = *(int *)PTR_PTR_104b9060;
            lVar4 = _atol(param_2);
            uVar2 = (**(code **)(*param_1 + 0x2c))(lVar4);
            (**(code **)(iVar3 + 0x2c))(auStack_230,local_250 + -4,uVar2);
            return;
          }
          FUN_100992b0();
          iVar3 = (**(code **)(*DAT_104f319c + 0x20c))(iVar3);
        } while (iVar3 != -1);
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
          goto switchD_10038f9b_caseD_14;
        default:
          goto switchD_10038f9b_caseD_10;
        }
      }
      if (param_4 != 0x2329) {
        switch(param_4) {
        case 0x1775:
          goto switchD_100395b8_caseD_1775;
        case 0x1776:
          FUN_10038e10(param_1,1,0x3f000000);
          return;
        case 0x1777:
          FUN_10038e10(param_1,0,0x3f000000);
          return;
        case 0x1778:
          FUN_10038e10(param_1,1,0x3f800000);
          return;
        case 0x1779:
          FUN_10038e10(param_1,0,0x3f800000);
          return;
        default:
          return;
        }
      }
    }
switchD_10038f9b_caseD_14:
    (**(code **)(*param_1 + 0x2a4))(param_2,param_3,param_4,param_5);
    return;
  }
  if (param_4 != 0x20) {
    switch(param_4) {
    case 0xf:
      FUN_10191090();
      if (param_1[0x1ed] < 1) {
        uVar2 = (**(code **)(*param_1 + 0x28))(0,0);
        uVar2 = FUN_10041d70(param_2,uVar2);
      }
      else {
        (**(code **)(param_1[1] + 0x98))(1,local_218,local_20c);
        uVar2 = FUN_10041d70(param_2,auStack_224,0,0);
      }
      FUN_1014d820(local_250,uVar2);
      FUN_10190e20();
      return;
    default:
switchD_10038f9b_caseD_10:
      return;
    case 0x11:
      uVar2 = FUN_10041d70(param_5);
      FUN_1014cce0(uVar2);
      return;
    case 0x14:
      goto switchD_10038f9b_caseD_14;
    case 0x15:
      (**(code **)(*param_1 + 0x2a8))(param_5,1);
      return;
    case 0x16:
      (**(code **)(*param_1 + 0x2a8))(param_5,0);
      return;
    }
  }
  uVar2 = FUN_1009e6d0(local_200,param_5,0x20);
  FUN_102c53f0(local_100,local_200,0x100);
  uVar2 = FUN_1009e6d0(local_200,uVar2,0x20);
  iVar3 = FUN_10116a90(local_200);
  if (iVar3 == -1) {
LAB_100390f8:
    Warning("Invalid attach type specified for particle effect anim event. Trying to spawn effect \'%s\' with attach type of \'%s\'\n"
            ,local_100,local_200);
    return;
  }
  uVar2 = FUN_1009e6d0(local_200,uVar2,0x20);
  lVar4 = _atol(local_200);
  if (((local_200[0] == '0') || (lVar4 != 0)) ||
     (lVar4 = (**(code **)(param_1[1] + 0x90))(local_200), lVar4 != -1)) {
    uStack_248 = FUN_10117d40(local_100,iVar3,lVar4,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
    iVar3 = FUN_1009e6d0(local_200,uVar2,0x20);
    if (iVar3 == 0) {
      return;
    }
    iVar5 = FUN_10116a90(local_200);
    if (iVar5 == -1) goto LAB_100390f8;
    FUN_1009e6d0(local_200,iVar3,0x20);
    lVar4 = _atol(local_200);
    if (((local_200[0] == '0') || (lVar4 != 0)) ||
       (iVar3 = (**(code **)(param_1[1] + 0x90))(local_200), iVar3 != -1)) {
      FUN_10117c40(uStack_248,1,param_1,iVar5,local_200,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
      return;
    }
  }
  Warning("Failed to find attachment point specified for particle effect anim event. Trying to spawn effect \'%s\' on attachment named \'%s\'\n"
          ,local_100,local_200);
  return;
switchD_100395b8_caseD_1775:
  if ((param_5 == (char *)0x0) || (*param_5 == '\0')) {
    param_5 = "NPC_CombineS";
  }
  FUN_10048ee0(&local_254);
  if (local_254 * local_254 + local_250[0] * local_250[0] <= 22500.0) {
    pcVar8 = "%s.FootstepRight";
  }
  else {
    pcVar8 = "%s.RunFootstepRight";
  }
  FUN_102c5470(local_100,0x100,pcVar8,param_5);
  FUN_1014d6d0(local_100,0,0);
  return;
}



void __fastcall FUN_10039780(int param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(char *)(param_1 + 0x7c4) + 1U & 3;
  if ((uint)*(byte *)(param_1 + 0x7c4) == (uint)bVar1) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
    if ((int)((uint)*(byte *)(param_1 + 0x7c4) - (uint)bVar1) < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    *(byte *)(param_1 + 0x7c4) = bVar1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_100397c0(int param_1,float param_2,float param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 local_18;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  cVar2 = FUN_10035c20(local_14,param_2,param_3,&local_18);
  if (cVar2 == '\0') {
    return local_18;
  }
  if (local_14[0] == '\0') {
    if ((((local_8 != local_c) || (iVar1 = local_8 + 1, DAT_10515d3c == '\0')) || (iVar1 < 0)) ||
       ((((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar1 ||
         (pfVar4 = (float *)FUN_1013e4d0(iVar1), *pfVar4 == 0.0)) ||
        ((param_3 <= 1e-06 || (*(float *)(param_1 + 0x18) < _DAT_10515d40)))))) {
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = (uint)*(ushort *)(param_1 + 0xe) + local_8;
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = (uint)*(ushort *)(param_1 + 0xe) + local_c;
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar1 = *(int *)(param_1 + 8);
      FUN_10035450(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_c * 0xc,iVar1 + local_8 * 0xc)
      ;
    }
    else {
      iVar5 = 0;
      if ((_DAT_10515d5c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar10 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10515d64);
      fVar9 = param_2 - param_3;
      uVar6 = FUN_1013e4d0(local_8);
      uVar7 = FUN_1013e4d0(iVar1);
      FUN_10035f60(*(undefined4 *)(param_1 + 4),uVar7,uVar6,fVar9,uVar10);
    }
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    uVar8 = (uint)*(ushort *)(param_1 + 0xc);
    local_8 = uVar3 + local_8;
    if ((int)uVar8 <= local_8) {
      local_8 = local_8 - uVar8;
    }
    local_c = local_c + uVar3;
    if ((int)uVar8 <= local_c) {
      local_c = local_c - uVar8;
    }
    local_10 = uVar3 + local_10;
    if ((int)uVar8 <= local_10) {
      local_10 = local_10 - uVar8;
    }
    iVar1 = *(int *)(param_1 + 8);
    FUN_10038450(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_10 * 0xc,iVar1 + local_c * 0xc,
                 iVar1 + local_8 * 0xc,0);
  }
  FUN_100353f0((param_2 - param_3) - 0.05);
  return local_18;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_10039990(int param_1,float param_2,float param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 local_18;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  cVar2 = FUN_10036030(local_14,param_2,param_3,&local_18);
  if (cVar2 == '\0') {
    return local_18;
  }
  if (local_14[0] == '\0') {
    if ((((local_8 != local_c) || (iVar1 = local_8 + 1, DAT_10515d3c == '\0')) || (iVar1 < 0)) ||
       ((((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar1 ||
         (pfVar4 = (float *)FUN_10031ed0(iVar1), *pfVar4 == 0.0)) ||
        ((param_3 <= 1e-06 || (*(float *)(param_1 + 0x18) < _DAT_10515d40)))))) {
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = (uint)*(ushort *)(param_1 + 0xe) + local_8;
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = (uint)*(ushort *)(param_1 + 0xe) + local_c;
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar1 = *(int *)(param_1 + 8);
      FUN_10035900(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_c * 8,iVar1 + local_8 * 8);
    }
    else {
      iVar5 = 0;
      if ((_DAT_10515d5c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar10 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10515d64);
      fVar9 = param_2 - param_3;
      uVar6 = FUN_10031ed0(local_8);
      uVar7 = FUN_10031ed0(iVar1);
      FUN_10036360(*(undefined4 *)(param_1 + 4),uVar7,uVar6,fVar9,uVar10);
    }
  }
  else {
    uVar8 = (uint)*(ushort *)(param_1 + 0xe);
    uVar3 = (uint)*(ushort *)(param_1 + 0xc);
    local_8 = uVar8 + local_8;
    if ((int)uVar3 <= local_8) {
      local_8 = local_8 - uVar3;
    }
    local_c = local_c + uVar8;
    if ((int)uVar3 <= local_c) {
      local_c = local_c - uVar3;
    }
    local_10 = uVar8 + local_10;
    if ((int)uVar3 <= local_10) {
      local_10 = local_10 - uVar3;
    }
    iVar1 = *(int *)(param_1 + 8);
    FUN_100385c0(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_10 * 8,iVar1 + local_c * 8,
                 iVar1 + local_8 * 8,0);
  }
  FUN_100358a0((param_2 - param_3) - 0.05);
  return local_18;
}



void __thiscall FUN_10039b50(int param_1,undefined4 param_2)

{
  FUN_100397c0(param_2,*(undefined4 *)(param_1 + 0x24));
  return;
}



void __thiscall FUN_10039b70(int param_1,undefined4 param_2)

{
  FUN_10039990(param_2,*(undefined4 *)(param_1 + 0x24));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10039b90(void)

{
  char *pcVar1;
  
  if ((_DAT_104e1d1c & 1) == 0) {
    _DAT_104e1d1c = _DAT_104e1d1c | 1;
    _DAT_104e1d00 = "C_ClientRagdoll";
    _DAT_104e1d08 = 0;
    _DAT_104e1d0c = 0;
    _DAT_104e1d10 = 0;
    _DAT_104e1d14 = 0;
    _DAT_104e1d18 = 0;
    pcVar1 = "C_ClientRagdoll";
    do {
      _DAT_104e1d04 = pcVar1;
      pcVar1 = _DAT_104e1d04 + 1;
    } while (*_DAT_104e1d04 != '\0');
    _DAT_104e1d04 = _DAT_104e1d04 + -0x10384bd4;
    _atexit((_func_4879 *)&LAB_10363c60);
  }
  _DAT_104a504c = &DAT_104a5e1c;
  _DAT_104a5044 = 0x14;
  _DAT_104a5040 = &DAT_104a56c4;
  return &DAT_104a5040;
}



undefined4 * __fastcall FUN_10039c20(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10049070();
  param_1[0x132] = IClientModelRenderable::vftable;
  *param_1 = C_BaseAnimating::vftable;
  param_1[1] = C_BaseAnimating::vftable;
  param_1[2] = C_BaseAnimating::vftable;
  param_1[3] = C_BaseAnimating::vftable;
  param_1[0x132] = C_BaseAnimating::vftable;
  param_1[0x137] = 0;
  param_1[0x138] = 0;
  param_1[0x139] = 0;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0;
  param_1[0x14d] = 0;
  param_1[0x14c] = 0;
  param_1[0x14e] = 0;
  param_1[0x14f] = 0;
  param_1[0x158] = CMouthInfo::vftable;
  param_1[0x15b] = 0;
  param_1[0x15e] = 0;
  param_1[0x15c] = 0;
  param_1[0x161] = 0;
  *(undefined1 *)(param_1 + 0x15d) = 0;
  param_1[0x164] = 0;
  param_1[0x15f] = 0;
  *(undefined1 *)(param_1 + 0x160) = 0;
  param_1[0x162] = 0;
  *(undefined1 *)(param_1 + 0x163) = 0;
  param_1[0x165] = 0;
  *(undefined1 *)(param_1 + 0x166) = 0;
  *(undefined2 *)(param_1 + 0x167) = 0;
  *(undefined2 *)((int)param_1 + 0x59e) = 0;
  param_1[0x181] = CInterpolatedVarArrayBase<float,1>::vftable;
  param_1[0x183] = 0;
  *(undefined2 *)(param_1 + 0x184) = 0;
  *(undefined2 *)((int)param_1 + 0x612) = 0;
  *(undefined2 *)(param_1 + 0x185) = 0;
  *(undefined2 *)((int)param_1 + 0x616) = 0x10;
  FUN_10031ef0(4);
  param_1[0x18a] = 0;
  param_1[0x187] = 0;
  param_1[0x18b] = "C_BaseAnimating::m_iv_flPoseParameter";
  param_1[0x182] = 0;
  *(undefined1 *)(param_1 + 0x188) = 1;
  *(undefined1 *)((int)param_1 + 0x621) = 0;
  param_1[0x186] = 0;
  param_1[0x189] = 0;
  param_1[0x181] = CInterpolatedVarArray<float,24>::vftable;
  FUN_10030250(0x18);
  param_1[0x1a6] = 0;
  param_1[0x1a7] = 0;
  param_1[0x1a8] = 0;
  *(undefined2 *)(param_1 + 0x1ab) = 0xffff;
  *(undefined2 *)(param_1 + 0x1a9) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x6a6) = 0xffff;
  *(undefined2 *)(param_1 + 0x1aa) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x6aa) = 0;
  param_1[0x1ac] = param_1[0x1a6];
  puVar1 = param_1 + 0x1b3;
  *puVar1 = CInterpolatedVarArrayBase<float,1>::vftable;
  param_1[0x1b5] = 0;
  *(undefined2 *)(param_1 + 0x1b6) = 0;
  *(undefined2 *)((int)param_1 + 0x6da) = 0;
  *(undefined2 *)(param_1 + 0x1b7) = 0;
  *(undefined2 *)((int)param_1 + 0x6de) = 0x10;
  FUN_10031ef0(4);
  param_1[0x1bc] = 0;
  param_1[0x1b9] = 0;
  param_1[0x1bd] = "C_BaseAnimating::m_iv_flEncodedController";
  param_1[0x1b4] = 0;
  *(undefined1 *)(param_1 + 0x1ba) = 1;
  *(undefined1 *)((int)param_1 + 0x6e9) = 0;
  param_1[0x1b8] = 0;
  param_1[0x1bb] = 0;
  *puVar1 = CInterpolatedVarArray<float,4>::vftable;
  FUN_10030250(4);
  param_1[0x1d1] = CInterpolatedVarArrayBase<float,0>::vftable;
  param_1[0x1d3] = 0;
  *(undefined2 *)(param_1 + 0x1d4) = 0;
  *(undefined2 *)((int)param_1 + 0x752) = 0;
  *(undefined2 *)(param_1 + 0x1d5) = 0;
  *(undefined2 *)((int)param_1 + 0x756) = 0x10;
  FUN_10032000(4);
  param_1[0x1da] = 0;
  param_1[0x1d7] = 0;
  param_1[0x1db] = "C_BaseAnimating::m_iv_flCycle";
  param_1[0x1d2] = 0;
  *(undefined1 *)(param_1 + 0x1d8) = 1;
  *(undefined1 *)((int)param_1 + 0x761) = 0;
  param_1[0x1d6] = 0;
  param_1[0x1d9] = 0;
  param_1[0x1d1] = CInterpolatedVar<float>::vftable;
  FUN_10030250(1);
  param_1[0x1e2] = 0;
  param_1[0x1e3] = 0;
  param_1[0x1e4] = 0;
  param_1[0x1e5] = 0;
  param_1[0x1e6] = 0;
  param_1[0x1ea] = 0;
  param_1[0x1eb] = 0;
  param_1[0x1ec] = 0;
  param_1[0x1ed] = 0;
  param_1[0x1ee] = 0;
  param_1[0x1ef] = 0xffffffff;
  param_1[0x1f0] = 0xffffffff;
  param_1[500] = 0;
  param_1[0x1f5] = 0;
  param_1[0x141] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0xffffffff;
  param_1[0x150] = 0xffffffff;
  param_1[0x1a4] = 0xffffffff;
  param_1[0x1a5] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x55e) = 0;
  *(undefined1 *)((int)param_1 + 0x55f) = 0;
  param_1[0x133] = 0;
  *(undefined1 *)(param_1 + 0x1c7) = 0;
  *(undefined1 *)((int)param_1 + 0x77d) = 0;
  param_1[0x1af] = 0;
  param_1[0x1b0] = 0;
  param_1[0x1b1] = 0;
  param_1[0x1b2] = 0;
  FUN_10048f90(param_1 + 0x1af,puVar1,1,1);
  uVar3 = 1;
  if (*(char *)(param_1 + 0x1c2) != '\0') {
    uVar3 = 9;
  }
  FUN_10048f90(param_1 + 0x169,param_1 + 0x181,uVar3,1);
  FUN_10048f90(param_1 + 0x1d0,param_1 + 0x1d1,uVar3,1);
  iVar2 = DAT_104a5058;
  param_1[0x1e7] = 0xff7fffff;
  param_1[0x147] = 0;
  param_1[0x145] = 0xffffffff;
  param_1[0x146] = iVar2 + -1;
  param_1[0x1c8] = DAT_1056cff0;
  param_1[0x1c9] = DAT_1056cff4;
  param_1[0x1ca] = DAT_1056cff8;
  param_1[0x1cb] = DAT_1056cff0;
  param_1[0x1cc] = DAT_1056cff4;
  param_1[0x1cd] = DAT_1056cff8;
  *(undefined1 *)(param_1 + 0x13f) = 0;
  param_1[0x140] = 0;
  param_1[0x13e] = 0x3f800000;
  param_1[0x1ae] = 0xffffffff;
  param_1[0x13c] = 0;
  *(undefined1 *)(param_1 + 0x1c2) = 0;
  param_1[0x1c5] = 0xffffffff;
  param_1[0x1c6] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x7c5) = 0;
  if (*(char *)(param_1 + 0x1f1) == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
    if (*(char *)(param_1 + 0x1f1) == '\0') {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x1f1) = 0;
  }
  local_4 = (undefined4 *)0x3f800000;
  FUN_10013060(&local_4);
  param_1[0x1dd] = 0;
  param_1[0x13d] = 0;
  param_1[0x1de] = 0;
  param_1[0x1f2] = 0;
  *(undefined1 *)(param_1 + 0x1cf) = 0;
  *(undefined1 *)(param_1 + 0x1df) = 0;
  param_1[0x1e8] = 0;
  *(undefined2 *)(param_1 + 499) = 0xffff;
  *(undefined1 *)(param_1 + 0x1e9) = 1;
  return param_1;
}



void __fastcall FUN_1003a080(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 5) = 0xffff;
  *(undefined2 *)(param_1 + 3) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xe) = 0xffff;
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[6] = *param_1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1003a0b0(int *param_1)

{
  uint uVar1;
  char cVar2;
  DWORD DVar3;
  DWORD DVar4;
  int *piStack_4;
  
  if (DAT_104e098c == '\0') {
    return;
  }
  if (DAT_104e098d != '\0') {
    return;
  }
  if (param_1[0x146] == DAT_104a5058) {
    return;
  }
  piStack_4 = param_1;
  cVar2 = (**(code **)(*param_1 + 0x2f8))();
  if (cVar2 != '\0') {
    return;
  }
  if (param_1[0x146] == DAT_104a5058) {
    return;
  }
  uVar1 = _DAT_104e1d28 & 1;
  param_1[0x146] = DAT_104a5058;
  if (uVar1 == 0) {
    _DAT_104e1d28 = _DAT_104e1d28 | 1;
    DAT_104e1d20 = 0;
    DAT_104e1d24 = 0;
  }
  DVar3 = GetCurrentThreadId();
  if (DVar3 != DAT_104e1d20) {
    DVar4 = 0;
    LOCK();
    if (DAT_104e1d20 == 0) {
      DAT_104e1d20 = DVar3;
    }
    else {
      DVar4 = DAT_104e1d20;
    }
    UNLOCK();
    if (DVar4 != 0) {
      CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_104e1d20,DVar3,0);
      goto LAB_1003a16b;
    }
  }
  DAT_104e1d24 = DAT_104e1d24 + 1;
LAB_1003a16b:
  piStack_4 = param_1;
  FUN_100608e0(DAT_104e101c,&piStack_4);
  DAT_104e1d24 = DAT_104e1d24 + -1;
  if (DAT_104e1d24 == 0) {
    LOCK();
    DAT_104e1d20 = 0;
    UNLOCK();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall
FUN_1003a1a0(int *param_1,void *param_2,int param_3,uint param_4,float param_5)

{
  int *piVar1;
  int *piVar2;
  CThreadFastMutex *pCVar3;
  DWORD DVar4;
  float fVar5;
  char cVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  DWORD DVar10;
  DWORD DVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *piVar15;
  CThreadFastMutex *pCVar16;
  float10 fVar17;
  int *piVar18;
  undefined4 *puVar19;
  int *piVar20;
  uint *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  uint uVar25;
  float fVar26;
  undefined4 uStack_e64;
  uint uStack_e5c;
  CThreadFastMutex *pCStack_e58;
  uint uStack_e54;
  undefined1 auStack_e40 [16];
  undefined1 auStack_e30 [4];
  undefined1 auStack_e2c [20];
  undefined1 auStack_e18 [1512];
  undefined1 auStack_830 [4];
  undefined1 auStack_82c [20];
  undefined1 auStack_818 [2068];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseAnimating::SetupBones",0,
             "Client_Animation",false,4);
  piVar1 = param_1 + -1;
  cVar6 = (**(code **)(param_1[-1] + 0x2f8))();
  cVar7 = DAT_104e10bc._1_1_;
  if (cVar6 == '\0') {
    cVar7 = (char)DAT_104e10bc;
  }
  if (cVar7 == '\0') {
    fVar5 = _DAT_104e1d2c + 1.0;
    fVar26 = *(float *)PTR_DAT_104aa844;
    if ((!NAN(fVar5) && !NAN(fVar26)) && fVar5 < fVar26 != (fVar5 == fVar26)) {
      uVar8 = FUN_10040ff0();
      FUN_10030180("*** ERROR: Bone access not allowed (entity %i:%s)\n",param_1[0x13],uVar8);
      _DAT_104e1d2c = *(float *)PTR_DAT_104aa844;
    }
  }
  if (param_1[0x1cd] == -1) goto LAB_1003a84e;
  if (param_4 == 0xffffffff) {
    param_4 = param_1[0x147];
  }
  iVar9 = 0;
  if ((_DAT_104e09bc & 0x200) != 0) {
    iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar9 + 3) * 0x10 + DAT_104e09c4) != 0) {
    param_4 = param_4 | 0x7ff00;
  }
  cVar7 = FUN_10015470();
  if (cVar7 != '\0') {
    param_4 = param_4 | 0x7ff00;
  }
  cVar7 = FUN_10061c70();
  if (cVar7 != '\0') {
    cVar7 = (**(code **)(*piVar1 + 0x214))();
    if (cVar7 != '\0') {
      param_4 = param_4 | 0x7ff00;
    }
  }
  if (DAT_104e098d != '\0') {
    DVar10 = GetCurrentThreadId();
    if (DVar10 != param_1[0x14d]) {
      DVar11 = 0;
      LOCK();
      DVar4 = param_1[0x14d];
      if (DVar4 == 0) {
        param_1[0x14d] = DVar10;
      }
      else {
        DVar11 = DVar4;
      }
      UNLOCK();
      if (DVar11 != 0) goto LAB_1003a84e;
    }
    param_1[0x14e] = param_1[0x14e] + 1;
  }
  pCVar16 = (CThreadFastMutex *)(param_1 + 0x14d);
  pCStack_e58 = pCVar16;
  DVar10 = GetCurrentThreadId();
  if (DVar10 == *(DWORD *)pCVar16) {
LAB_1003a309:
    param_1[0x14e] = param_1[0x14e] + 1;
  }
  else {
    iVar9 = 0;
    LOCK();
    if (*(int *)pCVar16 == 0) {
      *(DWORD *)pCVar16 = DVar10;
    }
    else {
      iVar9 = *(int *)pCVar16;
    }
    UNLOCK();
    if (iVar9 == 0) goto LAB_1003a309;
    CThreadFastMutex::Lock(pCVar16,DVar10,0);
  }
  if (DAT_104e098d != '\0') {
    piVar2 = param_1 + 0x14e;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      LOCK();
      *(undefined4 *)pCVar16 = 0;
      UNLOCK();
    }
  }
  if (param_1[0x144] != DAT_104e0990) {
    fVar17 = (float10)(**(code **)(*piVar1 + 0x308))();
    if (((float10)(float)param_1[0x1e6] <= fVar17) || (param_5 < (float)param_1[0x1e6])) {
      param_1[0x1e6] = (int)param_5;
      param_1[0x14b] = 0;
      param_1[0x14c] = 0;
    }
    param_1[0x147] = param_1[0x148];
    param_1[0x148] = 0;
    iVar9 = FUN_10002540();
    if (iVar9 != 0) {
      *(undefined4 *)(iVar9 + 0x84) = 0;
      *(undefined4 *)(iVar9 + 0x88) = 0;
      *(undefined4 *)(iVar9 + 0x8c) = 0;
    }
  }
  FUN_1003a0b0();
  param_1[0x148] = param_1[0x148] | param_4;
  param_1[0x144] = DAT_104e0990;
  piVar2 = DAT_105831c8;
  if ((param_1[0x14b] & param_4) == param_4) goto LAB_1003a7d9;
  (**(code **)(*DAT_105831c8 + 100))();
  piVar12 = (int *)FUN_10002540();
  if (piVar12 != (int *)0x0) {
    cVar7 = FUN_10155db0();
    if (cVar7 != '\0') {
      uVar8 = (**(code **)(*param_1 + 4))(auStack_e40);
      uVar8 = (**(code **)(*param_1 + 8))(uVar8);
      FUN_102be860(uVar8);
      param_4 = param_4 | param_1[0x147];
      uStack_e54 = param_1[0x14b];
      param_1[0x14c] = uStack_e54 | param_4;
      param_1[0x14b] = uStack_e54 | param_4;
      if ((*(byte *)(*piVar12 + 0x98) & 0x10) == 0) {
        if (DAT_104e098d == '\0') {
          FUN_10245e20(piVar1);
        }
        FUN_10015030(8);
        if (((param_1[0x13b] == 0) && (0 < *(int *)(*piVar12 + 0x11c))) &&
           ((*(byte *)((int)param_1 + 0x52) & 2) == 0)) {
          iVar9 = FUN_10001310(0x1060);
          if (iVar9 == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = FUN_1002e9a0();
          }
          param_1[0x13b] = iVar9;
        }
        uStack_e5c = uStack_e54 | param_4;
        if (param_1[0x13b] != 0) {
          cVar7 = FUN_10043b70();
          if ((cVar7 != '\0') || (((uint)param_1[0x1b] >> 3 & 1) != 0)) {
            FUN_10028d70();
          }
          uVar8 = *(undefined4 *)(PTR_DAT_104aa844 + 4);
          fVar26 = param_5;
          uVar25 = uStack_e5c;
          uVar13 = (**(code **)(*param_1 + 4))(param_5,uVar8,uStack_e5c);
          uVar14 = (**(code **)(*param_1 + 8))(uVar13);
          FUN_1002ee10(piVar12,uVar14,uVar13,fVar26,uVar8,uVar25);
        }
        if (param_1 == (int *)0x4) {
          piVar15 = (int *)0x0;
        }
        else {
          piVar15 = param_1 + 1;
        }
        (*(code *)**(undefined4 **)PTR_PTR_104b0d48)(piVar15,piVar12);
        (**(code **)(*piVar1 + 0x2ac))(piVar12,auStack_e18,auStack_818,param_5,uStack_e64);
        FUN_10028eb0();
        cVar7 = FUN_10061c30();
        if (cVar7 == '\0') {
LAB_1003a828:
          cVar7 = '\0';
        }
        else {
          cVar7 = (**(code **)(*piVar1 + 0x214))();
          if (cVar7 == '\0') goto LAB_1003a828;
          cVar7 = '\x01';
          cVar6 = (**(code **)(*DAT_104f319c + 300))();
          if (cVar6 != '\0') {
            puVar22 = auStack_e40 + -0x2c;
            puVar24 = auStack_82c;
            puVar23 = auStack_e2c;
            puVar19 = &param_4;
            piVar18 = piVar12;
            uVar8 = (**(code **)(param_1[1] + 0x24))(piVar12,puVar19,puVar23,puVar24,puVar22);
            thunk_FUN_100644c0(uVar8);
            FUN_10063a60(uVar8,piVar18,puVar19,puVar23,puVar24,puVar22);
          }
        }
        if (param_1[0x13b] != 0) {
          cVar6 = FUN_1002fe40();
          if (cVar6 == '\0') {
            (**(code **)(*piVar1 + 0x288))(param_5);
            FUN_1002df30(auStack_e30,auStack_830,param_1[0x14a],auStack_e40 + -0x30);
            (**(code **)(*piVar1 + 0x28c))(param_5);
            FUN_1002c9e0(auStack_e2c,auStack_82c,param_1[0x14a],auStack_e40 + -0x2c);
          }
        }
        if (((char)param_1[0x1de] != '\0') && (cVar7 != '\0')) {
          cVar7 = (**(code **)(*DAT_104f319c + 0x130))();
          if (cVar7 != '\0') {
            iVar9 = param_1[0x1cf];
            piVar18 = param_1 + 0x149;
            puVar23 = auStack_82c;
            puVar22 = auStack_e2c;
            puVar21 = &uStack_e5c;
            piVar20 = piVar12;
            uVar25 = param_4;
            uVar8 = (**(code **)(param_1[1] + 0x24))
                              (piVar12,iVar9,puVar21,puVar22,puVar23,param_4,piVar18);
            thunk_FUN_10066f40(uVar8);
            FUN_100668e0(uVar8,piVar20,iVar9,puVar21,puVar22,puVar23,uVar25,piVar18);
          }
        }
        puVar21 = &uStack_e5c;
        (**(code **)(*piVar1 + 0x280))
                  (piVar12,auStack_e2c,auStack_82c,puVar21,piVar15,auStack_e40 + -0x2c);
        if ((char)((uint)puVar21 >> 0x18) != '\0') {
          cVar7 = (**(code **)(*DAT_104f319c + 300))();
          if (cVar7 != '\0') {
            piVar15 = param_1 + 0x149;
            puVar19 = &param_4;
            piVar18 = piVar12;
            uVar8 = (**(code **)(param_1[1] + 0x24))(piVar12,puVar19,piVar15);
            thunk_FUN_100644c0(uVar8);
            FUN_10063ee0(uVar8,piVar18,puVar19,piVar15);
          }
        }
        iVar9 = 0;
        if ((_DAT_104e0df4 & 0x200) != 0) {
          iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar9 + 3) * 0x10 + DAT_104e0dfc) != 0) {
          FUN_100337c0(piVar12,param_4);
          cVar7 = FUN_10061cc0();
          if (cVar7 != '\0') {
            piVar15 = piVar12;
            uVar8 = (**(code **)(param_1[1] + 0x24))(piVar12);
            thunk_FUN_100644c0(uVar8);
            FUN_100638b0(uVar8,piVar15);
          }
        }
        FUN_10015040(8);
        (**(code **)(*piVar1 + 0x298))(piVar12);
      }
      else {
        FUN_102bb720(auStack_e40,param_1[0x14a]);
      }
      if (((uStack_e54 & 0x200) == 0) && ((param_4 & 0x200) != 0)) {
        FUN_10033350(piVar12);
      }
      (**(code **)(*piVar2 + 0x68))();
      pCVar16 = pCStack_e58;
LAB_1003a7d9:
      if (param_2 != (void *)0x0) {
        iVar9 = param_1[0x1e4];
        if (param_3 < iVar9) {
          Warning("SetupBones: invalid bone array size (%d - needs %d)\n",param_3,iVar9);
          pCVar3 = pCVar16 + 4;
          *(int *)pCVar3 = *(int *)pCVar3 + -1;
          if (*(int *)pCVar3 == 0) {
            LOCK();
            *(undefined4 *)pCVar16 = 0;
            UNLOCK();
          }
          CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
          return 0;
        }
        _memcpy(param_2,(void *)param_1[0x1e1],iVar9 * 0x30);
      }
      pCVar3 = pCVar16 + 4;
      *(int *)pCVar3 = *(int *)pCVar3 + -1;
      if (*(int *)pCVar3 == 0) {
        LOCK();
        *(undefined4 *)pCVar16 = 0;
        UNLOCK();
      }
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return 1;
    }
  }
  (**(code **)(*piVar2 + 0x68))();
  pCVar16 = pCStack_e58 + 4;
  *(int *)pCVar16 = *(int *)pCVar16 + -1;
  if (*(int *)pCVar16 == 0) {
    LOCK();
    *(undefined4 *)pCStack_e58 = 0;
    UNLOCK();
  }
LAB_1003a84e:
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 0;
}



void FUN_1003a8a0(undefined1 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = DAT_104e10bc;
  local_4 = DAT_104e10c0;
  FUN_102e0990(DAT_104e10b4,&local_8);
  DAT_104e10bc._0_2_ = CONCAT11(param_2,param_1);
  DAT_104e10c0 = param_3;
  return;
}



undefined4 __thiscall FUN_1003a8f0(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = DAT_104e10bc;
  local_4 = DAT_104e10c0;
  FUN_102e0990(DAT_104e10b4,&local_8);
  DAT_104e10bc._0_2_ = CONCAT11(param_3,param_2);
  DAT_104e10c0 = 1;
  return param_1;
}



void __fastcall FUN_1003a950(int param_1)

{
  undefined4 uVar1;
  int local_8 [2];
  
  if (*(int *)(param_1 + 0x540) == -1) {
    local_8[1] = 0;
    local_8[0] = param_1;
    uVar1 = FUN_102e0990(DAT_104e0e68,local_8);
    *(undefined4 *)(param_1 + 0x540) = uVar1;
    FUN_10034180();
    return;
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_1003a9a0(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined1 *puVar4;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int aiStack_214 [128];
  
  if (param_3 != 0) {
    if (param_5 == (int *)0x0) {
      param_5 = *(int **)g_pThreadPool_exref;
    }
    LOCK();
    *(int *)(param_1 + 0xc) = param_2;
    UNLOCK();
    *(int *)(param_1 + 0x10) = param_2 + param_3 * 4;
    iVar8 = param_3 + -1;
    if (param_4 < param_3 + -1) {
      iVar8 = param_4;
    }
    if (param_5 != (int *)0x0) {
      iVar2 = (**(code **)(*param_5 + 0x1c))();
      if (iVar2 < iVar8) {
        iVar8 = iVar2;
      }
      if (1 < iVar8) {
        iVar2 = -(iVar8 * 4 + 0xfU & 0xfffffff0);
        puVar4 = (undefined1 *)((int)aiStack_214 + iVar2 + 0x200);
        if (iVar8 != 0) {
          puVar4 = (undefined1 *)((int)aiStack_214 + iVar2 + 0x200);
          iVar7 = iVar8;
          do {
            *(undefined4 *)(puVar4 + -4) = 0x18;
            iVar7 = iVar7 + -1;
            *(undefined4 *)(puVar4 + -8) = 0x1003aa2a;
            puVar3 = (undefined4 *)FUN_10001310();
            if (puVar3 == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)0x0;
            }
            else {
              puVar3[3] = 1;
              *puVar3 = CMemberFunctor0<>::vftable;
              puVar3[2] = CMemberFunctor0<>::vftable;
              puVar3[4] = FUN_10118dd0;
              puVar3[5] = param_1;
            }
            pcVar1 = *(code **)(*param_5 + 0x50);
            *(undefined4 *)(puVar4 + -4) = 8;
            *(undefined4 *)(puVar4 + -8) = 0;
            *(int **)(puVar4 + -0xc) = &param_3;
            *(undefined4 **)(puVar4 + -0x10) = puVar3;
            puVar5 = (undefined4 *)(puVar4 + -0x14);
            puVar4 = puVar4 + -0x14;
            *puVar5 = 0x1003aa6c;
            (*pcVar1)();
            *(int *)((int)aiStack_214 + iVar7 * 4 + iVar2 + 0x200) = param_3;
          } while (iVar7 != 0);
        }
        *(undefined4 *)(puVar4 + -4) = 0x1003aa7e;
        FUN_10118dd0();
        iVar7 = 0;
        if (iVar8 < 1) {
          return;
        }
        do {
          *(undefined4 *)(puVar4 + -4) = 1;
          *(undefined4 *)(puVar4 + -8) = 0x1003aa8e;
          FUN_10030590();
          pcVar1 = *(code **)(**(int **)((int)aiStack_214 + iVar7 * 4 + iVar2 + 0x200) + 4);
          puVar6 = (undefined4 *)(puVar4 + -4);
          puVar4 = puVar4 + -4;
          *puVar6 = 0x1003aa98;
          (*pcVar1)();
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
        return;
      }
    }
    FUN_10118dd0();
  }
  return;
}



int __thiscall FUN_1003aac0(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_10015dc0((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar4 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar4;
  if ((0 < iVar1) && (0 < param_3)) {
    _memmove((void *)((param_2 + param_3) * 0x20 + iVar4),(void *)(param_2 * 0x20 + iVar4),
             iVar1 * 0x20);
  }
  iVar4 = 0;
  if (3 < param_3) {
    iVar1 = param_2 << 5;
    iVar3 = (param_3 - 4U >> 2) + 1;
    iVar4 = iVar3 * 4;
    do {
      puVar2 = (undefined4 *)(*param_1 + iVar1);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
      }
      puVar2 = (undefined4 *)(iVar1 + 0x20 + *param_1);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
      }
      puVar2 = (undefined4 *)(iVar1 + 0x40 + *param_1);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
      }
      puVar2 = (undefined4 *)(iVar1 + 0x60 + *param_1);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
      }
      iVar1 = iVar1 + 0x80;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (iVar4 < param_3) {
    iVar1 = (iVar4 + param_2) * 0x20;
    iVar4 = param_3 - iVar4;
    do {
      puVar2 = (undefined4 *)(*param_1 + iVar1);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[4] = 0x3f800000;
        puVar2[5] = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
      }
      iVar1 = iVar1 + 0x20;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((param_4 != (undefined4 *)0x0) && (0 < param_3)) {
    iVar4 = param_2 << 5;
    do {
      puVar5 = (undefined4 *)(*param_1 + iVar4);
      iVar4 = iVar4 + 0x20;
      param_3 = param_3 + -1;
      puVar2 = param_4;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      param_4 = param_4 + 8;
    } while (param_3 != 0);
  }
  return param_2;
}



int * __thiscall FUN_1003acb0(int *param_1,byte param_2)

{
  FUN_100386f0();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1003ad00(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x7a0);
  *(undefined1 *)(param_1 + 0x7a4) = 0;
  if (piVar1 != (int *)0x0) {
    FUN_100386f0();
    if (-1 < piVar1[2]) {
      if (*piVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
        *piVar1 = 0;
      }
      piVar1[1] = 0;
    }
    FUN_100012f0(piVar1);
    *(undefined4 *)(param_1 + 0x7a0) = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_1003ad60(int *param_1,int *param_2,int param_3,int param_4,int param_5,uint param_6,int param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int iStack_104;
  int *piStack_100;
  int iStack_fc;
  int iStack_f8;
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [48];
  undefined1 auStack_b0 [48];
  char local_80 [128];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseAnimating::BuildTransformations",0,
             "Client_Animation",false,4);
  if (param_2 == (int *)0x0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  _memset(local_80,0,0x80);
  iVar4 = *(int *)(*param_2 + 0xa0) + *param_2;
  bVar6 = false;
  if ((int *)param_1[0x133] != (int *)0x0) {
    iVar2 = param_1[0x14d];
    iVar3 = param_1[0x14c];
    param_1[0x14d] = 0x7ff00;
    param_1[0x14c] = 0x7ff00;
    (**(code **)(*(int *)param_1[0x133] + 4))
              (param_1,iVar4,*(undefined4 *)(*param_2 + 0x9c),local_80,param_1 + 0x14a);
    param_1[0x14c] = iVar3;
    param_1[0x14d] = iVar2;
    bVar6 = *(char *)(param_1[0x133] + 8) == '\0';
  }
  if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
    iVar2 = param_1[0x1e1];
    if (iVar2 != 0) {
      FUN_101499e0();
      FUN_101499e0();
      FUN_100012f0(iVar2);
      param_1[0x1e1] = 0;
    }
  }
  else {
    if (param_1[0x1e1] == 0) {
      iVar2 = FUN_10001310(0x3c);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_10022490();
      }
      param_1[0x1e1] = iVar2;
      FUN_10022290(param_1);
    }
    FUN_100227d0(param_6);
  }
  uVar5 = 0;
  if (0 < *(int *)(*param_2 + 0x9c)) {
    piStack_100 = (int *)(iVar4 + 4);
    iStack_104 = 0;
    iStack_f8 = param_4;
    iStack_fc = param_3;
    do {
      if (((*(uint *)(param_2[0xb] + uVar5 * 4) & param_6) != 0) &&
         (((iVar2 = param_1[0x1e1], iVar2 == 0 || (*(int *)(iVar2 + 0xc) == 0)) ||
          (((uint)*(byte *)(*(int *)(iVar2 + 0x28) + ((int)uVar5 >> 3)) & 1 << ((byte)uVar5 & 7)) ==
           0)))) {
        if (local_80[uVar5] == '\0') {
          cVar1 = FUN_100287b0(param_2,uVar5,param_1 + 0x14a);
          if (cVar1 == '\0') {
            if ((*(uint *)(param_7 + (uVar5 >> 5) * 4) & 1 << ((byte)uVar5 & 0x1f)) == 0) {
              FUN_102bec30(iStack_f8,iStack_fc,auStack_e0);
              if (((*(byte *)(param_2[0xb] + uVar5 * 4) & 4) != 0) &&
                 ((*(byte *)((int)piStack_100 +
                            *param_2 + *(int *)(*param_2 + 0xa0) + (-4 - iVar4) + 0xa4) & 5) != 0))
              {
                iVar2 = 0;
                if ((_DAT_104e0aac & 0x200) != 0) {
                  iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
                }
                if ((*(int *)((iVar2 + 3) * 0x10 + DAT_104e0ab4) == 0) && (param_1[0x1e8] != 0)) {
                  FUN_1003acb0(1);
                  param_1[0x1e8] = 0;
                }
              }
              if (((*(byte *)(param_2[0xb] + uVar5 * 4) & 4) != 0) &&
                 ((*(byte *)((int)piStack_100 +
                            *param_2 + *(int *)(*param_2 + 0xa0) + (-4 - iVar4) + 0xa4) & 5) != 0))
              {
                iVar2 = 0;
                if ((_DAT_104e0aac & 0x200) != 0) {
                  iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
                }
                if ((*(int *)((iVar2 + 3) * 0x10 + DAT_104e0ab4) != 0) &&
                   ((char)param_1[0x1e9] != '\0')) {
                  if (*piStack_100 == -1) {
                    iVar2 = param_5;
                  }
                  else {
                    iVar2 = *piStack_100 * 0x30 + param_1[0x14b];
                  }
                  FUN_102bb940(iVar2,auStack_e0,auStack_b0);
                  if (piStack_100[0x29] == 0) {
                    iVar2 = 0;
                  }
                  else {
                    iVar2 = piStack_100[0x29] + -4 + (int)piStack_100;
                  }
                  if (param_1[0x1e8] == 0) {
                    iVar3 = FUN_10001310(0x1c);
                    if (iVar3 == 0) {
                      iVar3 = 0;
                    }
                    else {
                      iVar3 = FUN_1003a080();
                    }
                    param_1[0x1e8] = iVar3;
                  }
                  FUN_10106290(uVar5,*(undefined4 *)(PTR_DAT_104aa844 + 0xc),iVar2,auStack_b0,
                               param_1[0x14b] + iStack_104);
                  goto LAB_1003b1ab;
                }
              }
              iVar2 = *(int *)(param_2[0x10] + uVar5 * 4);
              if (iVar2 == -1) {
                iVar2 = param_5;
              }
              else {
                iVar2 = iVar2 * 0x30 + param_1[0x14b];
              }
              FUN_102bb940(iVar2,auStack_e0,param_1[0x14b] + iStack_104);
            }
LAB_1003b1ab:
            if (*(int *)(param_2[0x10] + uVar5 * 4) == -1) {
              (**(code **)(*param_1 + 0x284))(param_1[0x14b] + iStack_104);
            }
          }
        }
        else if ((bVar6) && (*piStack_100 != -1)) {
          FUN_102bb5a0(iStack_fc,*piStack_100 * 0x30 + param_1[0x14b],auStack_ec);
          FUN_102bb760(auStack_ec,3,param_1[0x14b] + iStack_104);
        }
      }
      iStack_fc = iStack_fc + 0xc;
      iStack_f8 = iStack_f8 + 0x10;
      piStack_100 = piStack_100 + 0x36;
      iStack_104 = iStack_104 + 0x30;
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < *(int *)(*param_2 + 0x9c));
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



undefined4 __thiscall FUN_1003b210(int *param_1,int param_2)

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
  float local_18;
  float local_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  local_18 = DAT_104e10bc;
  local_14 = DAT_104e10c0;
  FUN_102e0990(DAT_104e10b4,&local_18);
  DAT_104e10bc = (float)CONCAT22(DAT_104e10bc._2_2_,1);
  DAT_104e10c0 = 1.4013e-45;
  cVar4 = FUN_10041f80(param_2);
  if (cVar4 == '\0') {
    FUN_10037430();
    return 0;
  }
  FUN_10037430();
  if (*(int *)(param_2 + 0x5c) != 0) {
    cVar4 = (**(code **)(*param_1 + 0x220))();
    if ((cVar4 != '\0') && (param_1[0x13c] != 0)) {
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
      puVar1 = *(undefined4 **)(param_2 + 0x5c);
      *puVar1 = *puVar5;
      puVar1[1] = puVar5[1];
      puVar1[2] = puVar5[2];
      iVar2 = *DAT_104f31b8;
      uVar6 = (**(code **)(param_1[1] + 0x28))(auStack_c,&local_18);
      (**(code **)(iVar2 + 0x18))(uVar6);
      pfVar3 = *(float **)(param_2 + 0x5c);
      *pfVar3 = (unaff_EBP + local_18) * 0.5 + *pfVar3;
      pfVar3[1] = (unaff_EDI + local_14) * 0.5 + pfVar3[1];
      pfVar3[2] = (unaff_ESI + fStack_10) * 0.5 + pfVar3[2];
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1003b340(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((DAT_104e0988 != (int *)0x0) && (iVar3 = (**(code **)(*DAT_104e0988 + 0x1c))(), iVar3 != 0)) {
    iVar3 = 0;
    if ((_DAT_104e1044 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_104e104c) != 0) {
      DAT_104e098c = 1;
      if (1 < DAT_104e101c) {
        CVProfile::EnterScope
                  ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseAnimating::ThreadedBoneSetup",0,
                   "Client_Animation",false,4);
        iVar3 = DAT_104e101c;
        while (iVar3 = iVar3 + -1, -1 < iVar3) {
          iVar1 = *(int *)(DAT_104e1010 + iVar3 * 4);
          uVar2 = *(uint *)(iVar1 + 0x16c);
          if (((uVar2 != 0xffffffff) &&
              (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc))
             && (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
            uVar2 = *(uint *)(iVar1 + 0x16c);
            if ((uVar2 == 0xffffffff) ||
               (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)
               ) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
            }
            iStack_18 = (**(code **)(*piVar5 + 0x9c))();
            if (iStack_18 != 0) {
              iVar6 = iStack_18;
              while (((uVar2 = *(uint *)(iVar6 + 0x16c), uVar2 != 0xffffffff &&
                      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) ==
                       uVar2 >> 0xc)) &&
                     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0))) {
                uVar2 = *(uint *)(iVar6 + 0x16c);
                if ((uVar2 == 0xffffffff) ||
                   (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) !=
                    uVar2 >> 0xc)) {
                  piVar5 = (int *)0x0;
                }
                else {
                  piVar5 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
                }
                iVar4 = (**(code **)(*piVar5 + 0x9c))();
                if (iVar4 == 0) break;
                iVar6 = iVar4;
              }
              *(undefined4 *)(iVar1 + 0x51c) = *(undefined4 *)(iVar6 + 0x51c);
              *(int *)(iVar6 + 0x51c) = iVar1;
              if (0 < DAT_104e101c) {
                *(undefined4 *)(DAT_104e1010 + iVar3 * 4) =
                     *(undefined4 *)(DAT_104e1010 + -4 + DAT_104e101c * 4);
                DAT_104e101c = DAT_104e101c + -1;
              }
              iStack_18 = iVar6;
              if (*(int *)(iVar6 + 0x518) != DAT_104a5058) {
                *(int *)(iVar6 + 0x518) = DAT_104a5058;
                FUN_100608e0(DAT_104e101c,&iStack_18);
              }
            }
          }
        }
        DAT_104e098d = 1;
        uStack_4 = 0;
        LOCK();
        uStack_8 = 0;
        UNLOCK();
        puStack_14 = &LAB_1002fb50;
        puStack_10 = &LAB_100a4840;
        puStack_c = &LAB_1002fba0;
        FUN_1003a9a0(DAT_104e1010,DAT_104e101c,0x7fffffff,DAT_104e0988);
        DAT_104e098d = 0;
        CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      }
      DAT_104a5058 = DAT_104a5058 + 1;
      DAT_104e101c = 0;
      return;
    }
  }
  DAT_104a5058 = DAT_104a5058 + 1;
  DAT_104e098c = 0;
  DAT_104e101c = 0;
  return;
}



void __thiscall FUN_1003b5d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  
  FUN_1004a1e0(param_2);
  if (*(char *)(param_1 + 0x700) == '\0') {
    FUN_10034f10();
  }
  else if ((*(char *)(param_1 + 0x775) == '\0') &&
          (*(float *)(param_1 + 0x768) != *(float *)(param_1 + 0x738))) {
    *(float *)(param_1 + 0x738) = *(float *)(param_1 + 0x768);
    FUN_100167c0(8);
    FUN_1003a950();
  }
  else {
    FUN_1003a950();
  }
  bVar2 = false;
  iVar5 = 0;
  pfVar6 = (float *)(param_1 + 0x6b4);
  do {
    if (bVar2) break;
    if (*pfVar6 != pfVar6[0xf]) {
      bVar2 = true;
    }
    iVar5 = iVar5 + 1;
    pfVar6 = pfVar6 + 1;
  } while (iVar5 < 4);
  bVar3 = false;
  iVar5 = 0;
  pfVar6 = (float *)(param_1 + 0x59c);
  do {
    if (bVar3) break;
    if ((((*pfVar6 != pfVar6[0x23]) || (pfVar6[1] != pfVar6[0x24])) || (pfVar6[2] != pfVar6[0x25]))
       || ((pfVar6[3] != pfVar6[0x26] || (pfVar6[4] != pfVar6[0x27])))) {
      bVar3 = true;
      break;
    }
    if (pfVar6[5] != pfVar6[0x28]) {
      bVar3 = true;
    }
    iVar5 = iVar5 + 6;
    pfVar6 = pfVar6 + 6;
  } while (iVar5 < 0x18);
  if ((((*(float *)(param_1 + 0x738) != *(float *)(param_1 + 0x768)) ||
       (*(int *)(param_1 + 0x778) != *(int *)(param_1 + 0x730))) || ((bVar2 || (bVar3)))) &&
     (FUN_100167c0(8), *(char *)(param_1 + 0x700) != '\0')) {
    FUN_10034180();
  }
  piVar4 = DAT_105831c8;
  if (*(int *)(param_1 + 0x704) != *(int *)(param_1 + 0x70c)) {
    (**(code **)(*DAT_105831c8 + 100))();
    if ((*(int *)(param_1 + 0x7c0) == 0) &&
       (iVar5 = (**(code **)(*(int *)(param_1 + -4) + 0x28))(), iVar5 != 0)) {
      FUN_10030c10();
    }
    piVar1 = *(int **)(param_1 + 0x7c0);
    if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && ((*(byte *)(*piVar1 + 0x98) & 0x10) == 0)) {
      (**(code **)(*(int *)(param_1 + 0x73c) + 0x14))();
    }
    (**(code **)(*piVar4 + 0x68))();
  }
  return;
}



void __fastcall FUN_1003b7a0(int param_1)

{
  undefined4 uVar1;
  int local_8 [2];
  
  *(undefined1 *)(param_1 + 0x708) = 1;
  if (*(int *)(param_1 + 0x540) == -1) {
    local_8[1] = 0;
    local_8[0] = param_1;
    uVar1 = FUN_102e0990(DAT_104e0e68,local_8);
    *(undefined4 *)(param_1 + 0x540) = uVar1;
    FUN_10034180();
    return;
  }
  return;
}



void __fastcall FUN_1003b7f0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *_Str;
  long lVar8;
  int unaff_EBP;
  int local_c;
  undefined4 local_8;
  
  *(undefined1 *)(param_1 + 0x7c6) = 0;
  local_c = param_1;
  iVar3 = FUN_102c7000(0x20);
  if (iVar3 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_102c7020(&DAT_10372001);
  }
  iVar3 = *DAT_104f31b8;
  iVar1 = *DAT_104f31b8;
  uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(0,0);
  uVar5 = (**(code **)(iVar3 + 0x48))(uVar4);
  uVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(uVar5);
  uVar7 = (**(code **)(iVar1 + 0xc))(uVar6);
  cVar2 = FUN_102c9370(uVar7,uVar6,uVar5,uVar4);
  if (cVar2 != '\0') {
    iVar3 = FUN_102c7970("Cables",0);
    if (iVar3 != 0) {
      iVar3 = FUN_10001b40();
      while (iVar3 != 0) {
        local_c = FUN_10086ed0(param_1,iVar3);
        FUN_100499e0(&local_c);
        iVar3 = FUN_10275ad0();
      }
    }
    iVar3 = FUN_102c7970("Particles",0);
    if (iVar3 != 0) {
      iVar3 = FUN_10001b40();
      while (iVar3 != 0) {
        local_c = FUN_102c87e0(&DAT_103862b0,&DAT_10372001);
        _Str = (char *)FUN_102c87e0("attachment_point",&DAT_10372001);
        uVar4 = FUN_102c87e0("attachment_type",&DAT_10372001);
        iVar3 = FUN_10116a90(uVar4);
        if (iVar3 == -1) {
          uVar4 = FUN_1030e8d0(local_c,uVar4);
          Warning("Invalid attach type specified for particle effect in model \'%s\' keyvalues section. Trying to spawn effect \'%s\' with attach type of \'%s\'\n"
                  ,uVar4);
          return;
        }
        lVar8 = _atol(_Str);
        if (((*_Str != '0') && (lVar8 == 0)) &&
           (lVar8 = (**(code **)(*(int *)(unaff_EBP + 4) + 0x90))(_Str), lVar8 == -1)) {
          uVar4 = FUN_1030e8d0(local_c,_Str);
          Warning("Failed to find attachment point specified for particle effect in model \'%s\' keyvalues section. Trying to spawn effect \'%s\' on attachment named \'%s\'\n"
                  ,uVar4);
          return;
        }
        FUN_10117d40(local_c,iVar3,lVar8,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
        iVar3 = FUN_10275ad0();
      }
    }
  }
  FUN_102c8290();
  return;
}



void __fastcall FUN_1003ba20(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(char *)((int)param_1 + 0x7c6) != '\0') {
    FUN_1003b7f0();
  }
  if (*(float *)(PTR_DAT_104aa844 + 0x10) != 0.0) {
    if (param_1[0x1f2] == 0) {
      iVar1 = (**(code **)(param_1[1] + 0x28))();
      if (iVar1 != 0) {
        FUN_10030c10();
      }
    }
    piVar2 = (int *)param_1[0x1f2];
    if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
      piVar2 = (int *)0x0;
    }
    (**(code **)(*param_1 + 0x29c))(piVar2);
  }
  FUN_10040ae0();
  if (((param_1[0x1ce] == -1) || (param_1[0x133] == 0)) || ((char)param_1[0x15] == '\x17')) {
    return;
  }
  FUN_10031c50();
  return;
}



void __thiscall FUN_1003bab0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)(param_1 + 0x4e8) = 0;
  iVar3 = *(int *)(param_2 + 0x4e8);
  if (*(int *)(param_1 + 0x4e8) < iVar3) {
    FUN_1003aac0(*(int *)(param_1 + 0x4e8),iVar3 - *(int *)(param_1 + 0x4e8),0);
  }
  if (0 < iVar3) {
    iVar1 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(param_2 + 0x4dc) + iVar1);
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x4dc) + iVar1);
      iVar1 = iVar1 + 0x20;
      iVar3 = iVar3 + -1;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    } while (iVar3 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1003bb20(int *param_1,int *param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_retaddr;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_10ea [6];
  undefined1 auStack_10c8 [72];
  undefined1 auStack_1080 [4092];
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_74;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_4;
  
  uStack_4 = 0x1003bb2a;
  if (param_2 != (int *)0x0) {
    cVar2 = FUN_10155db0();
    if (cVar2 != '\0') {
      iVar4 = param_1[0x1ce];
      iVar3 = FUN_10154bc0();
      if (((iVar3 <= iVar4) || (param_1[0x1ce] == -1)) && (param_1[0x1ce] != 0)) {
        param_1[0x1ce] = 0;
        FUN_100167c0();
        if ((char)param_1[0x1c2] != '\0') {
          FUN_10034180();
        }
      }
      cVar2 = FUN_10061cc0();
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*param_1 + 0x214))();
        if (cVar2 != '\0') {
          thunk_FUN_100644c0();
          FUN_10063340();
          (**(code **)(param_1[2] + 0x24))();
          thunk_FUN_100644c0();
          iVar4 = FUN_10063a30();
          if (-1 < iVar4) {
            FUN_10034430();
          }
        }
      }
      (**(code **)(*param_1 + 0x27c))();
      fVar1 = (float)param_1[0x1d0];
      iVar4 = 0;
      if ((_DAT_104e0a34 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar4 = *(int *)((iVar4 + 3) * 0x10 + DAT_104e0a3c);
      iVar3 = (**(code **)(param_1[2] + 0x24))();
      if (iVar4 == iVar3) {
        iVar4 = FUN_10155580();
        FUN_10030180("%8.4f : %30s : %5.3f : %4.2f\n",(double)param_3,*(int *)(iVar4 + 4) + iVar4,
                     (double)fVar1,0x3ff0000000000000);
      }
      FUN_10027de0(param_2,unaff_retaddr,param_2);
      FUN_1002eed0(param_2,param_1[0x13c],unaff_retaddr,param_2,param_1[0x1ce],fVar1,auStack_10c8,
                   param_4,0x3f800000);
      FUN_10033060();
      uVar11 = CONCAT44(param_4,param_3);
      uVar10 = CONCAT44(auStack_10c8,param_2);
      piVar9 = param_2;
      (**(code **)(*param_1 + 0x2b0))();
      FUN_1002e9a0();
      uVar8 = *(undefined4 *)(PTR_DAT_104aa844 + 4);
      uVar7 = uStack_10;
      uVar5 = (**(code **)(param_1[1] + 4))
                        (uStack_10,uVar8,param_4,piVar9,unaff_retaddr,uVar10,uVar11);
      uVar6 = (**(code **)(param_1[1] + 8))(uVar5);
      FUN_1002ee10(param_2,uVar6,uVar5,uVar7,uVar8);
      FUN_1002f140(param_2,auStack_1080,uStack_18,param_2,auStack_10ea + 10,param_4,uStack_10);
      FUN_101499e0();
      FUN_1014a530();
      if (-1 < iStack_7c) {
        if (iStack_84 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_84);
          iStack_84 = 0;
        }
        uStack_80 = 0;
      }
      iStack_74 = iStack_84;
      if ((-1 < iStack_7c) && (iStack_84 != 0)) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_84);
      }
      if (*(int *)(*param_2 + 0xa4) != 0) {
        (**(code **)(*param_1 + 0x274))(auStack_10ea + -6);
        FUN_10027f90(param_2,uStack_18,param_2,auStack_10ea + -6,param_4);
      }
      FUN_10030de0(param_2,uStack_18,param_2,uStack_10);
    }
  }
  return;
}



void __fastcall FUN_1003be60(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4f0);
  if (iVar1 != 0) {
    FUN_101499e0();
    FUN_10127b30();
    *(undefined4 *)(iVar1 + 0xff0) = 0;
    *(int *)(iVar1 + 0xff4) = iVar1;
    FUN_100012f0(iVar1);
    *(undefined4 *)(param_1 + 0x4f0) = 0;
  }
  FUN_10044990();
  return;
}



void __fastcall FUN_1003beb0(int param_1)

{
  FUN_10245e20();
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_100012f0(*(int *)(param_1 + 0x54));
  }
  FUN_101276f0();
  FUN_10127b30();
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  return;
}



void __fastcall FUN_1003bf00(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = param_1[0x146] == DAT_104a5058;
  *param_1 = C_BaseAnimating::vftable;
  param_1[1] = C_BaseAnimating::vftable;
  param_1[2] = C_BaseAnimating::vftable;
  param_1[3] = C_BaseAnimating::vftable;
  param_1[0x132] = C_BaseAnimating::vftable;
  if ((bVar3) && (iVar2 = 0, 0 < DAT_104e101c)) {
    do {
      if (*(undefined4 **)(DAT_104e1010 + iVar2 * 4) == param_1) {
        if ((iVar2 != -1) && (0 < DAT_104e101c)) {
          *(undefined4 *)(DAT_104e1010 + iVar2 * 4) =
               *(undefined4 *)(DAT_104e1010 + -4 + DAT_104e101c * 4);
          DAT_104e101c = DAT_104e101c + -1;
        }
        break;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_104e101c);
  }
  FUN_10034f10();
  FUN_10038d80();
  FUN_100012f0(param_1[0x140]);
  iVar2 = param_1[0x13c];
  if (iVar2 != 0) {
    FUN_101499e0();
    FUN_10127b30();
    *(undefined4 *)(iVar2 + 0xff0) = 0;
    *(int *)(iVar2 + 0xff4) = iVar2;
    FUN_100012f0(iVar2);
  }
  iVar2 = param_1[0x1e1];
  if (iVar2 != 0) {
    FUN_101499e0();
    FUN_101499e0();
    FUN_100012f0(iVar2);
  }
  FUN_10030d30();
  iVar2 = param_1[0x1f2];
  if (iVar2 != 0) {
    FUN_10245e20();
    if (*(int *)(iVar2 + 0x54) != 0) {
      FUN_100012f0(*(int *)(iVar2 + 0x54));
    }
    FUN_101276f0();
    FUN_10127b30();
    FUN_101499e0();
    FUN_101499e0();
    FUN_101499e0();
    FUN_100012f0(iVar2);
  }
  piVar1 = (int *)param_1[0x1e8];
  if (piVar1 != (int *)0x0) {
    FUN_100386f0();
    if (-1 < piVar1[2]) {
      if (*piVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
        *piVar1 = 0;
      }
      piVar1[1] = 0;
    }
    FUN_100012f0(piVar1);
    param_1[0x1e8] = 0;
  }
  FUN_101499e0();
  FUN_101499e0();
  param_1[0x1d1] = CInterpolatedVarArrayBase<float,0>::vftable;
  *(undefined2 *)(param_1 + 0x1d5) = 0;
  *(undefined2 *)((int)param_1 + 0x752) = 0;
  FUN_100012f0(param_1[0x1d9]);
  FUN_100012f0(param_1[0x1d6]);
  if (param_1[0x1d3] != 0) {
    FUN_100012f0(param_1[0x1d3] + -4);
  }
  param_1[0x1d3] = 0;
  param_1[0x1d1] = IInterpolatedVar::vftable;
  param_1[0x1b3] = CInterpolatedVarArrayBase<float,1>::vftable;
  FUN_1013e4f0();
  FUN_100012f0(param_1[0x1bb]);
  FUN_100012f0(param_1[0x1b8]);
  FUN_10035270();
  param_1[0x1b3] = IInterpolatedVar::vftable;
  FUN_100fb6d0();
  if (-1 < (int)param_1[0x1a8]) {
    iVar2 = param_1[0x1a6];
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x1a6] = 0;
    }
    param_1[0x1a7] = 0;
  }
  param_1[0x181] = CInterpolatedVarArrayBase<float,1>::vftable;
  FUN_1013e4f0();
  FUN_100012f0(param_1[0x189]);
  FUN_100012f0(param_1[0x186]);
  FUN_10035270();
  param_1[0x181] = IInterpolatedVar::vftable;
  param_1[0x158] = CMouthInfo::vftable;
  *(undefined2 *)(param_1 + 0x167) = 0;
  FUN_101499e0();
  FUN_10049ab0();
  return;
}



int * __fastcall FUN_1003c1c0(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_EBX;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_2 [2];
  
  *(undefined1 *)((int)param_1 + 0x55e) = 0;
  if (param_1[0x1f2] != 0) {
    FUN_10030d30();
    iVar4 = param_1[0x1f2];
    if (iVar4 != 0) {
      FUN_10245e20();
      if (*(int *)(iVar4 + 0x54) != 0) {
        FUN_100012f0(*(int *)(iVar4 + 0x54));
      }
      FUN_101276f0();
      FUN_10127b30();
      FUN_101499e0();
      FUN_101499e0();
      FUN_101499e0();
      FUN_100012f0(iVar4);
    }
    param_1[0x1f2] = 0;
  }
  param_1[0x13a] = 0;
  piVar2 = (int *)param_1[0x1e8];
  if (piVar2 != (int *)0x0) {
    FUN_100386f0();
    if (-1 < piVar2[2]) {
      if (*piVar2 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
        *piVar2 = 0;
      }
      piVar2[1] = 0;
    }
    FUN_100012f0(piVar2);
    param_1[0x1e8] = 0;
  }
  iVar4 = (**(code **)(param_1[1] + 0x28))();
  if (iVar4 != 0) {
    FUN_10030c10();
    FUN_10032980();
    if ((param_1[0x1f2] == 0) && (iVar4 = (**(code **)(param_1[1] + 0x28))(), iVar4 != 0)) {
      FUN_10030c10();
    }
    piVar2 = (int *)param_1[0x1f2];
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      iVar4 = *DAT_104f31b8;
      uVar5 = (**(code **)(param_1[1] + 0x28))();
      cVar3 = (**(code **)(iVar4 + 0x2c))(uVar5);
      iVar6 = DAT_104e0990;
      param_1[0x1e7] = -0x800001;
      iVar4 = param_1[0x1e1];
      iVar8 = 0;
      *(bool *)((int)param_1 + 0x55e) = cVar3 == '\0';
      param_1[0x145] = iVar6 + -1;
      if (iVar4 != 0) {
        FUN_101499e0();
        FUN_101499e0();
        FUN_100012f0(iVar4);
        param_1[0x1e1] = 0;
      }
      iVar4 = *(int *)(*piVar2 + 0x9c);
      if (param_1[0x1e5] != iVar4) {
        param_1[0x1e5] = 0;
        FUN_10036470(0,iVar4,0);
        if (0 < *(int *)(*piVar2 + 0x9c)) {
          unaff_EBX = 0;
          do {
            FUN_102bc090(param_1[0x1e2] + unaff_EBX);
            unaff_EBX = unaff_EBX + 0x30;
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(*piVar2 + 0x9c));
        }
      }
      param_1[0x14a] = (int)param_1;
      param_1[0x14b] = param_1[0x1e2];
      iVar4 = param_1[0x13c];
      if (iVar4 != 0) {
        FUN_101499e0();
        FUN_10127b30();
        *(undefined4 *)(iVar4 + 0xff0) = 0;
        *(int *)(iVar4 + 0xff4) = iVar4;
        FUN_100012f0(iVar4);
        param_1[0x13c] = 0;
      }
      iVar4 = param_1[0x1ed];
      iVar6 = FUN_10154c00();
      if (iVar4 != iVar6) {
        uVar5 = FUN_10154c00();
        param_1[0x1ed] = 0;
        FUN_10038760(0,uVar5,0);
        iVar4 = 0;
        if (0 < param_1[0x1ed]) {
          iVar6 = 0;
          do {
            puVar1 = (uint *)(iVar6 + 0x48 + param_1[0x1ea]);
            *puVar1 = *puVar1 & 0x7fffffff;
            puVar1 = (uint *)(iVar6 + 0x48 + param_1[0x1ea]);
            *puVar1 = *puVar1 & 0x80000000;
            iVar4 = iVar4 + 1;
            iVar6 = iVar6 + 0x4c;
          } while (iVar4 < param_1[0x1ed]);
        }
      }
      uVar5 = FUN_10154be0();
      FUN_10030250(uVar5);
      iVar6 = 0;
      iVar4 = FUN_10154be0();
      if (0 < iVar4) {
        piVar7 = param_1 + 0x169;
        do {
          iVar4 = FUN_101556a0(iVar6);
          *(bool *)(iVar6 + param_1[0x189]) = *(float *)(iVar4 + 0x10) != 0.0;
          if ((param_1[0x14] == -1) && (-1 < iVar6)) {
            FUN_10025ba0(piVar2,iVar6,0,auStack_2 + -6);
            *piVar7 = unaff_EBX;
          }
          iVar6 = iVar6 + 1;
          piVar7 = piVar7 + 1;
          iVar4 = FUN_10154be0();
        } while (iVar6 < iVar4);
      }
      uVar9 = *(uint *)(*piVar2 + 0xa4);
      if (3 < uVar9) {
        uVar9 = 4;
      }
      FUN_10030250(uVar9);
      iVar4 = 0;
      if (0 < (int)uVar9) {
        iVar6 = 0;
        do {
          *(bool *)(iVar4 + param_1[0x1bb]) =
               (*(byte *)(*(int *)(*piVar2 + 0xa8) + iVar6 + 4 + *piVar2) & 0x38) != 0;
          (**(code **)(*param_1 + 0x278))(iVar4,0);
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x38;
        } while (iVar4 < (int)uVar9);
      }
      *(undefined1 *)((int)param_1 + 0x7c6) = 1;
      FUN_10038d80();
      iVar4 = (**(code **)(param_1[1] + 0x90))(&DAT_103862ec);
      param_1[0x13d] = iVar4;
      cVar3 = (**(code **)(*param_1 + 0x250))();
      if (cVar3 != '\0') {
        FUN_1004a0d0();
      }
      iVar4 = FUN_10154c00();
      if (iVar4 != 0) {
        param_1[0x57] = param_1[0x57] | 0x40000;
      }
      cVar3 = (**(code **)(*param_1 + 0x2f4))();
      if ((cVar3 != '\0') && (param_1[0x1ce] != 0)) {
        param_1[0x1ce] = 0;
        FUN_100167c0(8);
        if ((char)param_1[0x1c2] != '\0') {
          FUN_10034180();
        }
      }
      return piVar2;
    }
  }
  return (int *)0x0;
}



undefined4 * __thiscall FUN_1003c5e0(undefined4 *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10039c20();
  param_1[0x1f6] = IPVSNotify::vftable;
  *param_1 = C_ClientRagdoll::vftable;
  param_1[1] = C_ClientRagdoll::vftable;
  param_1[2] = C_ClientRagdoll::vftable;
  param_1[3] = C_ClientRagdoll::vftable;
  param_1[0x132] = C_ClientRagdoll::vftable;
  param_1[0x1f6] = C_ClientRagdoll::vftable;
  param_1[0x1ff] = 0;
  param_1[0x204] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x205) = 0;
  *(undefined1 *)(param_1 + 0x1f7) = 0;
  *(undefined1 *)((int)param_1 + 0x815) = 0;
  *(undefined1 *)((int)param_1 + 0x7dd) = 0;
  param_1[0x1f9] = 0;
  FUN_100e1710("client_ragdoll");
  if (param_2 == '\x01') {
    iVar1 = FUN_10001310(0x308);
    if (iVar1 != 0) {
      uVar2 = FUN_1013ed30();
      param_1[0x133] = uVar2;
      return param_1;
    }
    param_1[0x133] = 0;
  }
  return param_1;
}



uint FUN_1003c6a0(void)

{
  uint uVar1;
  
  uVar1 = FUN_10233740();
  return uVar1 | 0x400;
}



int __fastcall FUN_1003c6b0(int param_1)

{
  if (param_1 == 4) {
    return 0;
  }
  return param_1 + 0x7d4;
}



undefined4 __fastcall FUN_1003c6d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7e4);
}



void FUN_1003c6e0(void)

{
  FUN_100369b0();
  return;
}



int * __thiscall FUN_1003c6f0(int *param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char unaff_SI;
  undefined4 unaff_EDI;
  undefined1 auStackY_a4 [128];
  
  iVar4 = FUN_10040bd0(0x890);
  if (iVar4 != 0) {
    piVar5 = (int *)FUN_1003c5e0(0);
    if (piVar5 != (int *)0x0) {
      piVar5[0x1f9] = param_2;
      FUN_10038d80();
      uVar6 = (**(code **)(param_1[1] + 0x28))();
      uVar6 = (**(code **)(*DAT_104f31b8 + 0xc))(uVar6);
      cVar2 = (**(code **)(*piVar5 + 0x154))(uVar6,0);
      if (cVar2 == '\0') {
        (**(code **)(piVar5[2] + 4))();
        return (int *)0x0;
      }
      FUN_10042400(piVar5);
      uVar7 = (**(code **)(*param_1 + 0x28))();
      FUN_100440f0(uVar7);
      uVar7 = (**(code **)(*param_1 + 0x2c))();
      FUN_100441f0(uVar7);
      FUN_10144c80(param_1);
      FUN_10144d70(param_1);
      *(undefined1 *)((int)piVar5 + 0x7c6) = 1;
      FUN_10038d80();
      cVar2 = (**(code **)(*param_1 + 0x268))();
      if (cVar2 == '\x01') {
        uVar3 = FUN_1002f3b0(param_1);
        *(undefined1 *)((int)piVar5 + 0x7dd) = uVar3;
        FUN_101ff820(piVar5,unaff_EDI);
        *(undefined1 *)(piVar5 + 0x1f7) = 1;
      }
      if (unaff_SI != '\0') {
        *(undefined1 *)(param_1 + 0x1c7) = 1;
        FUN_100150a0(0x20);
      }
      if (((uint)param_1[0x1c] >> 4 & 1) != 0) {
        FUN_100150a0(0x10);
      }
      *(undefined1 *)(piVar5 + 0x15) = 0x17;
      FUN_100412e0((char)param_1[0x1d],0);
      FUN_10016070(auStackY_a4 + 0xa0);
      piVar5[0x135] = param_1[0x135];
      iVar4 = (**(code **)(param_1[1] + 0xa0))();
      piVar5[0x134] = iVar4;
      piVar5[0x141] = param_1[0x141];
      piVar5[0x142] = param_1[0x142];
      piVar5[0x143] = param_1[0x143];
      pcVar1 = *(code **)(*piVar5 + 0x1ac);
      piVar5[0x144] = param_1[0x144];
      (*pcVar1)(0xc4a1a000);
      uVar6 = FUN_100dd5c0(uVar6);
      FUN_1030e8e0(uVar6);
      FUN_1003bab0(param_1);
      return piVar5;
    }
  }
  return (int *)0x0;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

int __thiscall FUN_1003c8f0(int *param_1,undefined1 *param_2)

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
  
  uStack_4 = 0x1003c8fa;
  uStack_480c = 1;
  puStack_4810 = (undefined1 *)0x1003c905;
  FUN_10042340();
  uStack_480c = 0x1003c90e;
  (**(code **)(*param_1 + 0x28))();
  uStack_480c = 1;
  puStack_4810 = param_2;
  iVar1 = FUN_1003c6f0();
  if (iVar1 == 0) {
    return 0;
  }
  uStack_480c = 0x3dcccccd;
  puStack_4810 = auStack_3000;
  (**(code **)(*param_1 + 0x2c4))(auStack_1800,auStack_4800);
  FUN_10037aa0(auStack_1810,&puStack_4810,auStack_3010,0x3dcccccd);
  return iVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1003c9b0(void)

{
  if ((_DAT_104e1e98 & 1) == 0) {
    _DAT_104e1e98 = _DAT_104e1e98 | 1;
    FUN_100c78d0(&DAT_104e1d30,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_104e1d6c,"m_nSequence",0,4,0,0);
    FUN_100c7640(&DAT_104e1da8,"m_flCycle",0x14,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e1de4,"m_flPrevCycle",4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e1e20,"m_flWeight",8,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104e1e5c,"m_nOrder",0xc,4,0,0);
  }
  FUN_100c7610(&DAT_104e1d6c,5,"DT_Animationlayer");
  return 1;
}



undefined ** FUN_1003ca80(void)

{
  return &PTR_LAB_104a5b4c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1003ca90(void)

{
  if ((_DAT_104e1f54 & 1) == 0) {
    _DAT_104e1f54 = _DAT_104e1f54 | 1;
    FUN_100c78d0(&DAT_104e1ea0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e1edc,"baseclass",0,0,PTR_DAT_104a5024,&LAB_100c7870);
    FUN_100c7730(&DAT_104e1f18,"overlay_vars",0,0,&DAT_104e2024,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_104e1edc,2,"DT_BaseAnimatingOverlay");
  return 1;
}



undefined * FUN_1003cb20(void)

{
  return &DAT_104a5b34;
}



int __thiscall FUN_1003cb30(int *param_1,int param_2)

{
  param_2 = param_2 + (uint)*(ushort *)((int)param_1 + 6);
  if ((int)(uint)*(ushort *)(param_1 + 1) <= param_2) {
    param_2 = param_2 - (uint)*(ushort *)(param_1 + 1);
  }
  return *param_1 + param_2 * 0x24;
}



int __thiscall FUN_1003cb50(int param_1,int param_2)

{
  return param_2 * 0x20 + *(int *)(param_1 + 0x7d8);
}



void __thiscall FUN_1003cb60(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_8;
  
  FUN_10033df0(param_2,param_3);
  cVar1 = FUN_1002fe40();
  if (cVar1 == '\0') {
    iVar5 = 0;
    if ((param_1[0x1f1] == 0) && (iVar2 = (**(code **)(*param_1 + 0x28))(), iVar2 != 0)) {
      FUN_10030c10();
    }
    if (((((int *)param_1[0x1f1] != (int *)0x0) && (*(int *)param_1[0x1f1] != 0)) &&
        (cVar1 = FUN_10155db0(), cVar1 != '\0')) && (iVar2 = FUN_10154bc0(), 0 < param_1[0x1f8])) {
      iStack_8 = 0;
      do {
        piVar4 = (int *)(param_1[0x1f5] + iStack_8);
        if (((0.0 < *(float *)(param_1[0x1f5] + 8 + iStack_8)) && (piVar4[3] != 0xf)) &&
           (*piVar4 < iVar2)) {
          iVar3 = FUN_10155580(*piVar4);
          FUN_1001cde0(iVar3 + 0x20,param_2,param_2);
          FUN_1001ce40(iVar3 + 0x2c,param_3,param_3);
        }
        iStack_8 = iStack_8 + 0x20;
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_1[0x1f8]);
    }
  }
  return;
}



void __thiscall FUN_1003cc60(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_1[3] - param_2) - param_3;
  if ((0 < iVar1) && (0 < param_3)) {
    _memmove((void *)(param_2 * 0x20 + *param_1),(void *)((param_2 + param_3) * 0x20 + *param_1),
             iVar1 * 0x20);
  }
  param_1[3] = param_1[3] - param_3;
  return;
}



void __thiscall FUN_1003ccb0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_2;
  iVar1 = param_2 + param_3;
  iVar3 = iVar1 + -1;
  if (param_2 <= iVar3) {
    iVar4 = iVar3 * 0x2c;
    param_2 = (iVar3 - param_2) + 1;
    do {
      (*(code *)**(undefined4 **)(*param_1 + iVar4))(0);
      iVar4 = iVar4 + -0x2c;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  iVar3 = (param_1[3] - iVar2) - param_3;
  if ((iVar3 < 1) || (param_3 < 1)) {
    param_1[3] = param_1[3] - param_3;
    return;
  }
  _memmove((void *)(iVar2 * 0x2c + *param_1),(void *)(iVar1 * 0x2c + *param_1),iVar3 * 0x2c);
  param_1[3] = param_1[3] - param_3;
  return;
}



bool __thiscall
FUN_1003cd40(int param_1,char *param_2,float param_3,float param_4,undefined4 *param_5)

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
      fVar1 = *(float *)(*(int *)(param_1 + 8) + iVar3 * 0x24);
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
        fVar2 = *(float *)(*(int *)(param_1 + 8) + iVar4 * 0x24) - fVar1;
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
          if (0.0001 < fVar1 - *(float *)(*(int *)(param_1 + 8) + iVar4 * 0x24)) {
            *param_2 = '\x01';
          }
        }
        if (param_5 == (undefined4 *)0x0) {
          return true;
        }
        if (iVar3 != (*(short *)(param_1 + 0x10) != 0) - 1) {
          return true;
        }
        uVar5 = (uint)*(byte *)(param_1 + 0x1d) << 5;
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar9 = (byte *)(*(int *)(param_1 + 8) + 4 + iVar7 * 0x24);
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar8 = (byte *)(*(int *)(param_1 + 8) + 4 + iVar7 * 0x24);
        uVar6 = uVar5;
        goto joined_r0x1003ced7;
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
joined_r0x1003ced7:
  if (uVar6 < 4) goto LAB_1003cef4;
  if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_1003cef8;
  uVar6 = uVar6 - 4;
  pbVar9 = pbVar9 + 4;
  pbVar8 = pbVar8 + 4;
  goto joined_r0x1003ced7;
LAB_1003cef4:
  if (uVar6 == 0) {
LAB_1003cf5b:
    iVar4 = 0;
  }
  else {
LAB_1003cef8:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar6 == 1) {
LAB_1003cf58:
        iVar3 = *(int *)(param_2 + 0xc);
        goto LAB_1003cf5b;
      }
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar6 == 2) goto LAB_1003cf58;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar6 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_1003cf58;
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
  if (*param_2 == '\0') goto LAB_1003d02f;
  iVar7 = (uint)*(ushort *)(param_1 + 0xe) + *(int *)(param_2 + 4);
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
    iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar9 = (byte *)(*(int *)(param_1 + 8) + 4 + iVar7 * 0x24);
  iVar3 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
    iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar8 = (byte *)(*(int *)(param_1 + 8) + 4 + iVar3 * 0x24);
  for (; 3 < uVar5; uVar5 = uVar5 - 4) {
    if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_1003cfc8;
    pbVar9 = pbVar9 + 4;
    pbVar8 = pbVar8 + 4;
  }
  if (uVar5 == 0) {
LAB_1003d025:
    iVar3 = 0;
  }
  else {
LAB_1003cfc8:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar5 == 1) goto LAB_1003d025;
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar5 == 2) goto LAB_1003d025;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar5 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_1003d025;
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
LAB_1003d02f:
  *param_5 = 1;
  return true;
}



void __fastcall FUN_1003d080(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  FUN_1003c1c0();
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x7e4)) {
    iVar2 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x7d8) + iVar2);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      iVar3 = iVar3 + 1;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      *(undefined4 *)(iVar2 + 0xc + *(int *)(param_1 + 0x7d8)) = 0xf;
      iVar2 = iVar2 + 0x20;
    } while (iVar3 < *(int *)(param_1 + 0x7e4));
  }
  return;
}



void __thiscall FUN_1003d0e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1003d0f0(int param_1)

{
  _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 0x1d) << 5);
  *(undefined4 *)(param_1 + 0x18) = _DAT_10515d44;
  return;
}



void __fastcall FUN_1003d120(int param_1)

{
  _memcpy(*(void **)(param_1 + 4),*(void **)(param_1 + 0x14),(uint)*(byte *)(param_1 + 0x1d) << 5);
  return;
}



void __thiscall FUN_1003d140(int param_1,float param_2)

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
      if (*(float *)(*(int *)(param_1 + 8) + iVar1 * 0x24) < param_2) break;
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



void __thiscall FUN_1003d1a0(int param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  
  if ((ABS(*param_3 - *param_4) < 0.001) || (param_5 <= *param_4)) {
    iVar2 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      param_4 = param_4 + 1;
      do {
        pfVar3 = param_4;
        pfVar4 = param_2;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *pfVar4 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          pfVar4 = pfVar4 + 1;
        }
        iVar2 = iVar2 + 1;
        param_4 = param_4 + 8;
        param_2 = param_2 + 8;
      } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  else {
    iVar2 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      param_4 = param_4 + 1;
      do {
        pfVar3 = param_4;
        pfVar4 = param_2;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *pfVar4 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          pfVar4 = pfVar4 + 1;
        }
        iVar2 = iVar2 + 1;
        param_4 = param_4 + 8;
        param_2 = param_2 + 8;
      } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  return;
}



void FUN_1003d240(int *param_1)

{
  int iVar1;
  
  if (*param_1 < -1) {
    *param_1 = -1;
  }
  else if (0xffff < *param_1) {
    *param_1 = 0xffff;
  }
  if (-2.0 <= (float)param_1[5]) {
    if (2.0 < (float)param_1[5]) {
      param_1[5] = 0x40000000;
    }
  }
  else {
    param_1[5] = -0x40000000;
  }
  if (-2.0 <= (float)param_1[1]) {
    if (2.0 < (float)param_1[1]) {
      param_1[1] = 0x40000000;
    }
  }
  else {
    param_1[1] = -0x40000000;
  }
  iVar1 = -0x3f600000;
  if ((-5.0 <= (float)param_1[2]) && (iVar1 = 0x40a00000, (float)param_1[2] <= 5.0)) {
    return;
  }
  param_1[2] = iVar1;
  return;
}



void FUN_1003d2e0(float *param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  
  *param_1 = 0.0;
  fVar1 = param_2 * param_2;
  fVar2 = fVar1 * param_2;
  *param_1 = (fVar1 * 3.0 - fVar2 * 2.0) * *param_5 +
             ((fVar2 * 2.0 - fVar1 * 3.0) + 1.0) * *param_4 +
             (*param_4 - *param_3) * ((fVar2 - fVar1 * 2.0) + param_2) +
             (*param_5 - *param_4) * (fVar2 - fVar1);
  return;
}



undefined4 * FUN_1003d390(undefined4 *param_1,float param_2,int param_3,undefined4 *param_4)

{
  float10 fVar1;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = *param_4;
  fVar1 = (float10)FUN_100352c0(param_2,*(undefined4 *)(param_3 + 0x14),param_4[5]);
  param_1[5] = (float)fVar1;
  param_1[1] = param_4[1];
  param_1[2] = ((float)param_4[2] - *(float *)(param_3 + 8)) * param_2 + *(float *)(param_3 + 8);
  param_1[3] = param_4[3];
  param_1[6] = param_4[6];
  param_1[7] = param_4[7];
  return param_1;
}



void FUN_1003d420(undefined4 *param_1,float param_2,int param_3,undefined4 *param_4)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = *param_4;
  param_1[5] = ((float)param_4[5] - *(float *)(param_3 + 0x14)) * param_2 +
               *(float *)(param_3 + 0x14);
  param_1[1] = param_4[1];
  param_1[2] = ((float)param_4[2] - *(float *)(param_3 + 8)) * param_2 + *(float *)(param_3 + 8);
  param_1[3] = param_4[3];
  param_1[6] = param_4[6];
  param_1[7] = param_4[7];
  return;
}



undefined4 *
FUN_1003d4a0(undefined4 *param_1,float param_2,int param_3,int param_4,undefined4 *param_5)

{
  float10 fVar1;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = *param_5;
  fVar1 = (float10)FUN_100355e0(param_2,*(undefined4 *)(param_3 + 0x14),
                                *(undefined4 *)(param_4 + 0x14),param_5[5]);
  param_1[5] = (float)fVar1;
  param_1[1] = param_5[1];
  param_1[2] = ((float)param_5[2] - *(float *)(param_4 + 8)) * param_2 + *(float *)(param_4 + 8);
  param_1[3] = param_5[3];
  param_1[6] = param_5[6];
  param_1[7] = param_5[7];
  return param_1;
}



undefined4 *
FUN_1003d540(undefined4 *param_1,float param_2,int param_3,int param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = param_5;
  iVar2 = param_4;
  puVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = *param_5;
  puVar4 = (undefined4 *)FUN_1003d2e0(&param_1,param_2,param_3 + 0x14,param_4 + 0x14,param_5 + 5);
  puVar1[5] = *puVar4;
  puVar1[1] = puVar3[1];
  puVar1[2] = ((float)puVar3[2] - *(float *)(iVar2 + 8)) * param_2 + *(float *)(iVar2 + 8);
  puVar1[3] = puVar3[3];
  puVar1[6] = puVar3[6];
  puVar1[7] = puVar3[7];
  return puVar1;
}



undefined4 * __fastcall FUN_1003d5e0(undefined4 *param_1)

{
  FUN_10039c20();
  *param_1 = C_BaseAnimatingOverlay::vftable;
  param_1[1] = C_BaseAnimatingOverlay::vftable;
  param_1[2] = C_BaseAnimatingOverlay::vftable;
  param_1[3] = C_BaseAnimatingOverlay::vftable;
  param_1[0x132] = C_BaseAnimatingOverlay::vftable;
  param_1[0x1f6] = 0;
  param_1[0x1f7] = 0;
  param_1[0x1f8] = 0;
  param_1[0x1f9] = 0;
  param_1[0x1fa] = 0;
  param_1[0x1fb] = 0;
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 0;
  param_1[0x1fe] = 0;
  param_1[0x1ff] = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1003d690(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  int local_70;
  int local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float *local_58;
  int local_50;
  int local_4c;
  int local_48;
  
  FUN_102cbc40();
  bVar2 = false;
  local_70 = 0;
  if (0 < *(int *)(param_1 + 0x7f8)) {
    local_58 = (float *)(param_1 + 0x800);
    local_6c = 0;
    do {
      FUN_102cbc40();
      FUN_1003cd40();
      iVar5 = *(int *)(param_1 + 0x7ec) + local_6c;
      if ((local_48 < 0) || ((int)(uint)*(ushort *)(iVar5 + 0x10) <= local_48)) {
        piVar8 = (int *)0x0;
        local_68 = 0.0;
      }
      else {
        iVar6 = (uint)*(ushort *)(iVar5 + 0xe) + local_48;
        if ((int)(uint)*(ushort *)(iVar5 + 0xc) <= iVar6) {
          iVar6 = iVar6 - (uint)*(ushort *)(iVar5 + 0xc);
        }
        local_68 = *(float *)(*(int *)(iVar5 + 8) + iVar6 * 0x24);
        piVar8 = (int *)(*(int *)(iVar5 + 8) + iVar6 * 0x24 + 4);
      }
      if ((local_4c < 0) || ((int)(uint)*(ushort *)(iVar5 + 0x10) <= local_4c)) {
        local_64 = 0.0;
        piVar7 = (int *)0x0;
      }
      else {
        iVar6 = (uint)*(ushort *)(iVar5 + 0xe) + local_4c;
        if ((int)(uint)*(ushort *)(iVar5 + 0xc) <= iVar6) {
          iVar6 = iVar6 - (uint)*(ushort *)(iVar5 + 0xc);
        }
        local_64 = *(float *)(*(int *)(iVar5 + 8) + iVar6 * 0x24);
        piVar7 = (int *)(*(int *)(iVar5 + 8) + iVar6 * 0x24 + 4);
      }
      fVar1 = 0.0;
      if ((local_50 < 0) || ((int)(uint)*(ushort *)(iVar5 + 0x10) <= local_50)) {
        piVar9 = (int *)0x0;
      }
      else {
        iVar6 = (uint)*(ushort *)(iVar5 + 0xe) + local_50;
        if ((int)(uint)*(ushort *)(iVar5 + 0xc) <= iVar6) {
          iVar6 = iVar6 - (uint)*(ushort *)(iVar5 + 0xc);
        }
        fVar1 = *(float *)(*(int *)(iVar5 + 8) + iVar6 * 0x24);
        piVar9 = (int *)(*(int *)(iVar5 + 8) + iVar6 * 0x24 + 4);
      }
      if (((piVar8 != (int *)0x0) && (piVar7 != (int *)0x0)) && (*piVar8 != *piVar7)) {
        iVar5 = 0;
        bVar2 = true;
        if ((_DAT_104e0a34 & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar5 = *(int *)((iVar5 + 3) * 0x10 + DAT_104e0a3c);
        iVar6 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
        if (iVar5 == iVar6) {
          iVar5 = FUN_10155580(*piVar8);
          FUN_10030180("(%7.4f : %30s : %5.3f : %4.2f : %1d)\n",(double)local_68,
                       *(int *)(iVar5 + 4) + iVar5,(double)(float)piVar8[5],(double)(float)piVar8[2]
                       ,local_70);
          iVar5 = FUN_10155580(*piVar7);
          FUN_10030180("(%7.4f : %30s : %5.3f : %4.2f : %1d)\n",(double)local_64,
                       *(int *)(iVar5 + 4) + iVar5,(double)(float)piVar7[5],(double)(float)piVar7[2]
                       ,local_70);
          if (piVar9 != (int *)0x0) {
            iVar5 = FUN_10155580(*piVar9);
            FUN_10030180("(%7.4f : %30s : %5.3f : %4.2f : %1d)\n",(double)fVar1,
                         *(int *)(iVar5 + 4) + iVar5,(double)(float)piVar9[5],
                         (double)(float)piVar9[2],local_70);
          }
        }
        *piVar7 = *piVar8;
        piVar7[5] = piVar8[1];
        piVar7[2] = piVar8[2];
        if (piVar9 != (int *)0x0) {
          local_5c = 0.0;
          if (0.001 < ABS(local_68 - local_64)) {
            local_5c = (fVar1 - local_64) / (local_68 - local_64);
          }
          *piVar9 = *piVar8;
          cVar3 = FUN_1002ff00();
          if (cVar3 == '\0') {
            piVar9[5] = (int)(((float)piVar8[5] - (float)piVar8[1]) * local_5c + (float)piVar8[1]);
            piVar9[2] = piVar8[2];
          }
          else {
            fVar10 = (float10)FUN_100352c0(local_5c,piVar8[1],piVar8[5]);
            piVar9[5] = (int)(float)fVar10;
            piVar9[2] = piVar8[2];
          }
        }
        iVar5 = *(int *)(param_1 + 0x7ec);
        uVar4 = FUN_1002ff00();
        **(undefined1 **)(iVar5 + local_6c + 0x20) = uVar4;
        (**(code **)(*(int *)(local_6c + *(int *)(param_1 + 0x7ec)) + 0x18))(param_3);
        *local_58 = (float)piVar8[1] - 0.01;
      }
      FUN_102cbc60();
      local_58 = local_58 + 1;
      local_6c = local_6c + 0x2c;
      local_70 = local_70 + 1;
    } while (local_70 < *(int *)(param_1 + 0x7f8));
    if (bVar2) {
      FUN_10046070();
    }
  }
  FUN_102cbc60();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_1003da30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,float param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float local_90;
  int local_88;
  int local_7c [30];
  
  FUN_1002fa50(param_2,param_3,param_4,param_5,param_6,param_7);
  local_7c[0] = 0xf;
  local_7c[1] = 0xf;
  local_7c[2] = 0xf;
  local_7c[3] = 0xf;
  local_7c[4] = 0xf;
  local_7c[5] = 0xf;
  local_7c[6] = 0xf;
  local_7c[7] = 0xf;
  local_7c[8] = 0xf;
  local_7c[9] = 0xf;
  local_7c[10] = 0xf;
  local_7c[0xb] = 0xf;
  local_7c[0xc] = 0xf;
  local_7c[0xd] = 0xf;
  local_7c[0xe] = 0xf;
  if (0 < *(int *)(param_1 + 0x7e4)) {
    iVar5 = 0;
    iVar4 = 0;
    do {
      iVar2 = *(int *)(iVar5 + 0xc + *(int *)(param_1 + 0x7d8));
      if (iVar2 < 0xf) {
        if (local_7c[iVar2] == 0xf) {
          local_7c[iVar2] = iVar4;
        }
        else {
          *(undefined4 *)(iVar5 + 0xc + *(int *)(param_1 + 0x7d8)) = 0xf;
        }
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x20;
    } while (iVar4 < *(int *)(param_1 + 0x7e4));
  }
  FUN_1003d690();
  iVar4 = FUN_10154bc0();
  local_88 = 0;
  do {
    if (local_7c[local_88] < *(int *)(param_1 + 0x7e4)) {
      iVar5 = local_7c[local_88] * 0x20;
      piVar1 = (int *)(*(int *)(param_1 + 0x7d8) + iVar5);
      if ((*piVar1 < iVar4) && (local_90 = (float)piVar1[2], 0.0 < local_90)) {
        if ((*(int *)(param_1 + 0x7c8) == 0) &&
           (iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(), iVar2 != 0)) {
          FUN_10030c10();
        }
        FUN_1002ff00();
        fVar6 = (float10)FUN_1002f910();
        if (1.0 < local_90) {
          local_90 = 1.0;
        }
        FUN_1002eed0(param_2,*(undefined4 *)(param_1 + 0x4f0),param_3,param_4,
                     *(undefined4 *)(iVar5 + *(int *)(param_1 + 0x7d8)),(float)fVar6,param_5,param_7
                     ,local_90,param_6);
        iVar2 = 0;
        if ((_DAT_104e0a34 & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar2 = *(int *)((iVar2 + 3) * 0x10 + DAT_104e0a3c);
        iVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
        if (iVar2 == iVar3) {
          iVar5 = FUN_10155580(*(undefined4 *)(*(int *)(param_1 + 0x7d8) + iVar5));
          FUN_10030180("%8.4f : %30s : %5.3f : %4.2f : %1d\n",(double)param_6,
                       *(int *)(iVar5 + 4) + iVar5,(double)(float)fVar6,(double)local_90,
                       local_7c[local_88]);
        }
      }
    }
    local_88 = local_88 + 1;
  } while (local_88 < 0xf);
  return;
}



void __thiscall FUN_1003dcb0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  float *pfStack_1c;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  
  if ((param_2 != 0) && (cVar5 = FUN_10155db0(), piVar4 = DAT_105831c8, cVar5 != '\0')) {
    (**(code **)(*DAT_105831c8 + 100))();
    iVar6 = FUN_10154bc0();
    FUN_10037760(param_2);
    FUN_1003d690(param_2,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
    iStack_c = 0;
    if (0 < param_1[0x1f9]) {
      pfStack_1c = (float *)(param_1 + 0x200);
      iStack_18 = 0;
      do {
        puVar1 = (undefined4 *)(param_1[0x1f6] + iStack_18);
        if ((((*(int *)(param_1[0x1f6] + iStack_18) < iVar6) && ((float)puVar1[2] != 0.0)) &&
            (puVar1[3] != 0xf)) &&
           ((iVar7 = FUN_10155580(*puVar1), *(int *)(iVar7 + 0x18) != 0 &&
            (*pfStack_1c != *(float *)(param_1[0x1f6] + 0x14 + iStack_18))))) {
          bVar3 = false;
          cVar5 = FUN_10036520(*(undefined4 *)(param_1[0x1f6] + iStack_18));
          if ((cVar5 != '\0') &&
             ((0.0 < *pfStack_1c && (*(float *)(param_1[0x1f6] + 0x14 + iStack_18) <= *pfStack_1c)))
             ) {
            if (*pfStack_1c - *(float *)(param_1[0x1f6] + 0x14 + iStack_18) <= 0.5) {
              (**(code **)(*piVar4 + 0x68))();
              return;
            }
            bVar3 = true;
          }
          iVar9 = *(int *)(iVar7 + 0x1c) + iVar7;
          if (bVar3) {
            iVar10 = 0;
            if (0 < *(int *)(iVar7 + 0x18)) {
              puVar11 = (uint *)(iVar9 + 8);
              do {
                if ((*puVar11 & 0x400) == 0) {
                  if (4999 < (int)puVar11[-1]) goto LAB_1003de18;
                }
                else if ((*puVar11 & 0x10) != 0) {
LAB_1003de18:
                  if (*pfStack_1c < (float)puVar11[-2]) {
                    iVar2 = *param_1;
                    uVar8 = (**(code **)(iVar2 + 0x2c))(puVar11[-1],puVar11 + 1);
                    uVar8 = (**(code **)(*param_1 + 0x28))(uVar8);
                    (**(code **)(iVar2 + 0x2a0))(uVar8);
                  }
                }
                iVar10 = iVar10 + 1;
                puVar11 = puVar11 + 0x14;
              } while (iVar10 < *(int *)(iVar7 + 0x18));
            }
            *pfStack_1c = -0.01;
          }
          iStack_10 = 0;
          if (0 < *(int *)(iVar7 + 0x18)) {
            puVar11 = (uint *)(iVar9 + 8);
            do {
              if ((*puVar11 & 0x400) == 0) {
                if (4999 < (int)puVar11[-1]) goto LAB_1003dea8;
              }
              else if ((*puVar11 & 0x10) != 0) {
LAB_1003dea8:
                if ((*pfStack_1c < (float)puVar11[-2]) &&
                   ((float)puVar11[-2] <= *(float *)(iStack_18 + 0x14 + param_1[0x1f6]))) {
                  iVar9 = *param_1;
                  uVar8 = (**(code **)(iVar9 + 0x2c))(puVar11[-1],puVar11 + 1);
                  uVar8 = (**(code **)(*param_1 + 0x28))(uVar8);
                  (**(code **)(iVar9 + 0x2a0))(uVar8);
                }
              }
              iStack_10 = iStack_10 + 1;
              puVar11 = puVar11 + 0x14;
            } while (iStack_10 < *(int *)(iVar7 + 0x18));
          }
          *pfStack_1c = *(float *)(param_1[0x1f6] + 0x14 + iStack_18);
        }
        pfStack_1c = pfStack_1c + 1;
        iStack_c = iStack_c + 1;
        iStack_18 = iStack_18 + 0x20;
      } while (iStack_c < param_1[0x1f9]);
    }
    (**(code **)(*piVar4 + 0x68))();
  }
  return;
}



void __thiscall FUN_1003dfb0(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_20 [32];
  
  iVar2 = param_4;
  if (param_4 == param_5) {
    param_3 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      puVar1 = (undefined4 *)(param_5 + 4);
      do {
        puVar5 = puVar1;
        puVar6 = param_2;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        FUN_1003d240(param_2);
        param_3 = param_3 + 1;
        puVar1 = puVar1 + 8;
        param_2 = param_2 + 8;
      } while (param_3 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else {
    param_4 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar4 = iVar2 + 4;
      do {
        if (*(char *)(param_4 + *(int *)(param_1 + 0x20)) == '\0') {
          puVar1 = (undefined4 *)FUN_1003d420(local_20,param_3,iVar4,(param_5 - iVar2) + iVar4);
        }
        else {
          puVar1 = (undefined4 *)FUN_1003d390(local_20);
        }
        puVar5 = param_2;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar5 = puVar5 + 1;
        }
        FUN_1003d240(param_2);
        param_4 = param_4 + 1;
        iVar4 = iVar4 + 0x20;
        param_2 = param_2 + 8;
      } while (param_4 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  return;
}



void __thiscall FUN_1003e0c0(int *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  bool bVar4;
  
  bVar4 = param_2 != *(byte *)((int)param_1 + 0x1d);
  if ((int)param_2 < 1) {
    param_2 = 1;
  }
  *(char *)((int)param_1 + 0x1d) = (char)param_2;
  if (bVar4) {
    FUN_100012f0(param_1[8]);
    FUN_100012f0(param_1[5]);
    iVar2 = FUN_10001310(*(undefined1 *)((int)param_1 + 0x1d));
    bVar1 = *(byte *)((int)param_1 + 0x1d);
    param_1[8] = iVar2;
    pvVar3 = (void *)FUN_10001310((uint)bVar1 * 0x20);
    if (pvVar3 == (void *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_
                (pvVar3,0x20,(uint)bVar1,(_func_void_ptr_void_ptr *)&LAB_10038a60);
    }
    param_1[5] = (int)pvVar3;
    _memset((void *)param_1[8],0,(uint)*(byte *)((int)param_1 + 0x1d));
    _memset((void *)param_1[5],0,(uint)*(byte *)((int)param_1 + 0x1d) << 5);
    (**(code **)(*param_1 + 0x14))();
  }
  return;
}



void __thiscall FUN_1003e180(int param_1,float *param_2,int *param_3,int *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined1 local_20 [32];
  
  fVar2 = param_5;
  fVar1 = *(float *)*param_4 - *(float *)*param_3;
  if ((0.0001 < ABS(param_5 - fVar1)) && (0.0001 < fVar1)) {
    fVar1 = param_5 / fVar1;
    iVar5 = 0;
    param_5 = 0.0;
    *param_2 = *(float *)*param_4 - fVar2;
    if (*(char *)(param_1 + 0x1d) == '\0') {
      *param_3 = (int)param_2;
      return;
    }
    pfVar6 = param_2 + 1;
    fVar1 = 1.0 - fVar1;
    do {
      if (*(char *)((int)param_5 + *(int *)(param_1 + 0x20)) == '\0') {
        pfVar3 = (float *)FUN_1003d420(local_20,fVar1,iVar5 + *param_3 + 4,iVar5 + *param_4 + 4);
      }
      else {
        pfVar3 = (float *)FUN_1003d390(local_20,fVar1,iVar5 + *param_3 + 4,iVar5 + *param_4 + 4);
      }
      pfVar7 = pfVar6;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar7 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar7 = pfVar7 + 1;
      }
      param_5 = (float)((int)param_5 + 1);
      iVar5 = iVar5 + 0x20;
      pfVar6 = pfVar6 + 8;
    } while ((int)param_5 < (int)(uint)*(byte *)(param_1 + 0x1d));
    *param_3 = (int)param_2;
    return;
  }
  return;
}



undefined4 __thiscall FUN_1003e2b0(undefined4 param_1,byte param_2)

{
  FUN_1001c9e0();
  FUN_101499e0();
  FUN_1003bf00();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1003e2f0(int *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *local_4;
  
  if ((int)(uint)*(ushort *)(param_1 + 1) < (int)param_2) {
    uVar3 = (uint)*(ushort *)((int)param_1 + 10);
    uVar6 = ((int)((uVar3 - 1) + (int)param_2) / (int)uVar3) * uVar3 +
            (uint)*(ushort *)(param_1 + 1);
    uVar3 = -(uint)((int)((ulonglong)uVar6 * 0x24 >> 0x20) != 0) | (uint)((ulonglong)uVar6 * 0x24);
    puVar1 = (uint *)FUN_10001310(-(uint)(0xfffffffb < uVar3) | uVar3 + 4);
    if (puVar1 == (uint *)0x0) {
      local_4 = (uint *)0x0;
    }
    else {
      local_4 = puVar1 + 1;
      *puVar1 = uVar6;
      _vector_constructor_iterator_(local_4,0x24,uVar6,(_func_void_ptr_void_ptr *)&LAB_1003df80);
    }
    iVar5 = 0;
    if ((short)param_1[1] != 0) {
      param_2 = local_4;
      do {
        iVar2 = (uint)*(ushort *)((int)param_1 + 6) + iVar5;
        if ((int)(uint)*(ushort *)(param_1 + 1) <= iVar2) {
          iVar2 = iVar2 - (uint)*(ushort *)(param_1 + 1);
        }
        puVar1 = (uint *)(*param_1 + iVar2 * 0x24);
        puVar7 = param_2;
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar7 = puVar7 + 1;
        }
        iVar5 = iVar5 + 1;
        param_2 = param_2 + 9;
      } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 1));
    }
    *(short *)(param_1 + 1) = (short)uVar6;
    *(undefined2 *)((int)param_1 + 6) = 0;
    if (*param_1 != 0) {
      FUN_100012f0(*param_1 + -4);
    }
    *param_1 = (int)local_4;
  }
  return;
}



void __thiscall FUN_1003e3e0(int param_1,float param_2,void *param_3,char param_4)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  if (param_4 == '\0') {
    piVar1 = (int *)(param_1 + 8);
    FUN_1003e2f0(*(ushort *)(param_1 + 0x10) + 1);
    uVar4 = (uint)*(ushort *)(param_1 + 0xc);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    iVar6 = (*(ushort *)(param_1 + 0xe) - 1) + uVar4;
    if ((int)uVar4 <= iVar6) {
      iVar6 = iVar6 - uVar4;
    }
    *(short *)(param_1 + 0xe) = (short)iVar6;
    iVar6 = 1;
    iVar5 = 0;
    if (1 < *(ushort *)(param_1 + 0x10)) {
      do {
        iVar8 = iVar6;
        iVar6 = (uint)*(ushort *)(param_1 + 0xe) + iVar8;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar6) {
          iVar6 = iVar6 - (uint)*(ushort *)(param_1 + 0xc);
        }
        if (*(float *)(*piVar1 + iVar6 * 0x24) <= param_2) break;
        iVar6 = (uint)*(ushort *)(param_1 + 0xe) + iVar8;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar6) {
          iVar6 = iVar6 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar5 = (uint)*(ushort *)(param_1 + 0xe) + iVar5;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar5) {
          iVar5 = iVar5 - (uint)*(ushort *)(param_1 + 0xc);
        }
        puVar9 = (undefined4 *)(*piVar1 + iVar6 * 0x24);
        puVar10 = (undefined4 *)(*piVar1 + iVar5 * 0x24);
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        iVar6 = iVar8 + 1;
        iVar5 = iVar8;
      } while (iVar8 + 1 < (int)(uint)*(ushort *)(param_1 + 0x10));
    }
  }
  else {
    sVar3 = *(short *)(param_1 + 0x10);
    while (sVar3 != 0) {
      uVar4 = (uint)*(ushort *)(param_1 + 0xe);
      if (*(ushort *)(param_1 + 0xc) <= uVar4) {
        uVar4 = uVar4 - *(ushort *)(param_1 + 0xc);
      }
      if (*(float *)(*(int *)(param_1 + 8) + uVar4 * 0x24) + 0.0001 <= param_2) break;
      if (*(short *)(param_1 + 0x10) != 0) {
        uVar4 = *(ushort *)(param_1 + 0xe) + 1;
        if (*(ushort *)(param_1 + 0xc) <= uVar4) {
          uVar4 = uVar4 - *(ushort *)(param_1 + 0xc);
        }
        *(short *)(param_1 + 0xe) = (short)uVar4;
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
      }
      sVar3 = *(short *)(param_1 + 0x10);
    }
    FUN_1003e2f0(*(ushort *)(param_1 + 0x10) + 1);
    uVar4 = (uint)*(ushort *)(param_1 + 0xc);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    iVar6 = (*(ushort *)(param_1 + 0xe) - 1) + uVar4;
    if ((int)uVar4 <= iVar6) {
      iVar6 = iVar6 - uVar4;
    }
    *(short *)(param_1 + 0xe) = (short)iVar6;
    iVar5 = 0;
  }
  iVar5 = (uint)*(ushort *)(param_1 + 0xe) + iVar5;
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar5) {
    iVar5 = iVar5 - (uint)*(ushort *)(param_1 + 0xc);
  }
  iVar6 = *(int *)(param_1 + 8);
  bVar2 = *(byte *)(param_1 + 0x1d);
  *(float *)(iVar6 + iVar5 * 0x24) = param_2;
  _memcpy((void *)(iVar6 + iVar5 * 0x24 + 4),param_3,(uint)bVar2 << 5);
  return;
}



void __thiscall
FUN_1003e570(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,float *param_5,
            float *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined1 local_44 [32];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_102cbc40();
  pfVar3 = param_5;
  local_1c = 0;
  local_18 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_20 = 0;
  local_4 = 0;
  FUN_1003e180(local_24,&param_4,&param_5,*param_6 - *param_5);
  param_5 = (float *)0x0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    param_6 = (float *)((int)param_6 - (int)pfVar3);
    param_4 = param_4 - (int)pfVar3;
    pfVar3 = pfVar3 + 1;
    do {
      if (*(char *)((int)param_5 + *(int *)(param_1 + 0x20)) == '\0') {
        puVar1 = (undefined4 *)
                 FUN_1003d540(local_44,param_3,param_4 + (int)pfVar3,pfVar3,
                              (int)param_6 + (int)pfVar3);
      }
      else {
        puVar1 = (undefined4 *)FUN_1003d4a0(local_44);
      }
      puVar4 = param_2;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_1003d240(param_2);
      param_5 = (float *)((int)param_5 + 1);
      pfVar3 = pfVar3 + 8;
      param_2 = param_2 + 8;
    } while ((int)param_5 < (int)(uint)*(byte *)(param_1 + 0x1d));
  }
  FUN_102cbc60();
  return;
}



void __thiscall FUN_1003e680(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x7e4);
  if (iVar1 < param_2) {
    FUN_1003aac0(*(undefined4 *)(param_1 + 0x7e4),param_2 - iVar1,0);
    return;
  }
  if (param_2 < iVar1) {
    FUN_1003cc60(param_2,iVar1 - param_2);
  }
  return;
}



void __fastcall FUN_1003e6c0(int param_1)

{
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_1003e3e0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),*(int *)(param_1 + 4),0);
    FUN_1003e3e0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),*(undefined4 *)(param_1 + 4),0);
    FUN_1003e3e0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),*(undefined4 *)(param_1 + 4),0);
    _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 0x1d) << 5)
    ;
  }
  return;
}



void __thiscall FUN_1003e740(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar2 = ___RTDynamicCast(param_2,0,&IInterpolatedVar::RTTI_Type_Descriptor,
                           &CInterpolatedVarArrayBase<>::RTTI_Type_Descriptor,0);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x1d) == *(char *)(param_1 + 0x1d))) {
    iVar3 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar5 = 0;
      do {
        puVar6 = (undefined4 *)(*(int *)(iVar2 + 0x14) + iVar5);
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0x14) + iVar5);
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        *(undefined1 *)(iVar3 + *(int *)(param_1 + 0x20)) =
             *(undefined1 *)(iVar3 + *(int *)(iVar2 + 0x20));
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 0x20;
      } while (iVar3 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    iVar3 = 0;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0xe) = 0;
    if (*(short *)(iVar2 + 0x10) != 0) {
      do {
        FUN_1003e2f0(*(ushort *)(param_1 + 0x10) + 1);
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
        iVar5 = (*(ushort *)(param_1 + 0xe) - 1) + (uint)*(ushort *)(param_1 + 0x10);
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar5) {
          iVar5 = iVar5 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar5 = (uint)*(ushort *)(param_1 + 0xe) + iVar5;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar5) {
          iVar5 = iVar5 - (uint)*(ushort *)(param_1 + 0xc);
        }
        puVar6 = (undefined4 *)(*(int *)(param_1 + 8) + iVar5 * 0x24);
        iVar5 = (uint)*(ushort *)(iVar2 + 0xe) + iVar3;
        if ((int)(uint)*(ushort *)(iVar2 + 0xc) <= iVar5) {
          iVar5 = iVar5 - (uint)*(ushort *)(iVar2 + 0xc);
        }
        iVar4 = *(int *)(iVar2 + 8);
        bVar1 = *(byte *)(param_1 + 0x1d);
        *puVar6 = *(undefined4 *)(iVar4 + iVar5 * 0x24);
        _memcpy(puVar6 + 1,(void *)(iVar4 + iVar5 * 0x24 + 4),(uint)bVar1 << 5);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(iVar2 + 0x10));
    }
  }
  return;
}



undefined1 __thiscall FUN_1003e860(int *param_1,undefined4 param_2,float param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 uVar6;
  int iVar7;
  
  uVar6 = 1;
  if ((short)param_1[4] == 0) goto LAB_1003e91f;
  uVar3 = (uint)*(ushort *)((int)param_1 + 0xe);
  uVar1 = (uint)*(byte *)((int)param_1 + 0x1d) << 5;
  if (*(ushort *)(param_1 + 3) <= uVar3) {
    uVar3 = uVar3 - *(ushort *)(param_1 + 3);
  }
  pbVar4 = (byte *)(param_1[2] + 4 + uVar3 * 0x24);
  pbVar5 = (byte *)param_1[1];
  for (; 3 < uVar1; uVar1 = uVar1 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_1003e8b8;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar1 == 0) {
LAB_1003e915:
    iVar2 = 0;
  }
  else {
LAB_1003e8b8:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar7 == 0) {
      if (uVar1 == 1) goto LAB_1003e915;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar7 == 0) {
        if (uVar1 == 2) goto LAB_1003e915;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar7 == 0) {
          if ((uVar1 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar7 == 0))
          goto LAB_1003e915;
        }
      }
    }
    iVar2 = 1;
    if (iVar7 < 1) {
      iVar2 = -1;
    }
  }
  uVar6 = 1;
  if (iVar2 == 0) {
    uVar6 = 0;
  }
LAB_1003e91f:
  FUN_1003e3e0(param_2,param_1[1],1);
  if (param_4 != '\0') {
    (**(code **)(*param_1 + 0xc))();
  }
  FUN_1003d140((*(float *)(PTR_DAT_104aa844 + 0xc) - param_3) - 0.05);
  return uVar6;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_1003e970(int param_1,float param_2,float param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 local_18;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  cVar2 = FUN_1003cd40(local_14,param_2,param_3,&local_18);
  if (cVar2 == '\0') {
    return local_18;
  }
  if (local_14[0] == '\0') {
    if ((((local_8 != local_c) || (iVar1 = local_8 + 1, DAT_10515d3c == '\0')) || (iVar1 < 0)) ||
       ((((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar1 ||
         (pfVar4 = (float *)FUN_1003cb30(iVar1), *pfVar4 == 0.0)) ||
        ((param_3 <= 1e-06 || (*(float *)(param_1 + 0x18) < _DAT_10515d40)))))) {
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = (uint)*(ushort *)(param_1 + 0xe) + local_8;
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = (uint)*(ushort *)(param_1 + 0xe) + local_c;
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar1 = *(int *)(param_1 + 8);
      FUN_1003dfb0(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_c * 0x24,
                   iVar1 + local_8 * 0x24);
    }
    else {
      iVar5 = 0;
      if ((_DAT_10515d5c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar10 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10515d64);
      fVar9 = param_2 - param_3;
      uVar6 = FUN_1003cb30(local_8);
      uVar7 = FUN_1003cb30(iVar1);
      FUN_1003d1a0(*(undefined4 *)(param_1 + 4),uVar7,uVar6,fVar9,uVar10);
    }
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    uVar8 = (uint)*(ushort *)(param_1 + 0xc);
    local_8 = uVar3 + local_8;
    if ((int)uVar8 <= local_8) {
      local_8 = local_8 - uVar8;
    }
    local_c = local_c + uVar3;
    if ((int)uVar8 <= local_c) {
      local_c = local_c - uVar8;
    }
    local_10 = uVar3 + local_10;
    if ((int)uVar8 <= local_10) {
      local_10 = local_10 - uVar8;
    }
    iVar1 = *(int *)(param_1 + 8);
    FUN_1003e570(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_10 * 0x24,iVar1 + local_c * 0x24
                 ,iVar1 + local_8 * 0x24,0);
  }
  FUN_1003d140((param_2 - param_3) - 0.05);
  return local_18;
}



undefined4 * __thiscall FUN_1003eb40(undefined4 *param_1,byte param_2)

{
  *param_1 = CInterpolatedVarArrayBase<>::vftable;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  FUN_100012f0(param_1[8]);
  FUN_100012f0(param_1[5]);
  if (param_1[2] != 0) {
    FUN_100012f0(param_1[2] + -4);
  }
  param_1[2] = 0;
  *param_1 = IInterpolatedVar::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1003eba0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1003e860(param_2,*(undefined4 *)(param_1 + 0x24),param_3);
  return;
}



void __thiscall FUN_1003ebc0(int param_1,undefined4 param_2)

{
  FUN_1003e970(param_2,*(undefined4 *)(param_1 + 0x24));
  return;
}



int __thiscall FUN_1003ebe0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_10130fd0((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar4 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar4;
  if (0 < iVar2) {
    if (param_3 < 1) goto LAB_1003ecd0;
    _memmove((void *)((param_2 + param_3) * 0x2c + iVar4),(void *)(param_2 * 0x2c + iVar4),
             iVar2 * 0x2c);
  }
  if (0 < param_3) {
    local_8 = param_2 * 0x2c;
    local_4 = param_3;
    do {
      puVar5 = (undefined4 *)(*param_1 + local_8);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = CInterpolatedVarArrayBase<>::vftable;
        puVar5[2] = 0;
        *(undefined2 *)(puVar5 + 3) = 0;
        *(undefined2 *)((int)puVar5 + 0xe) = 0;
        *(undefined2 *)(puVar5 + 4) = 0;
        *(undefined2 *)((int)puVar5 + 0x12) = 0x10;
        FUN_1003e2f0(4);
        puVar5[9] = 0;
        puVar5[6] = 0;
        puVar5[10] = 0;
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 7) = 1;
        *(undefined1 *)((int)puVar5 + 0x1d) = 0;
        puVar5[5] = 0;
        puVar5[8] = 0;
        *puVar5 = CInterpolatedVar<>::vftable;
        FUN_1003e0c0(1);
      }
      local_8 = local_8 + 0x2c;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
LAB_1003ecd0:
  if (param_4 != 0) {
    if (3 < param_3) {
      iVar2 = param_2 * 0x2c;
      iVar4 = (param_3 - 4U >> 2) + 1;
      iVar3 = iVar4 * 4;
      puVar5 = (undefined4 *)(param_4 + 0x34);
      do {
        iVar1 = *param_1;
        *(undefined4 *)(iVar1 + 4 + iVar2) = puVar5[-0xc];
        *(undefined4 *)(iVar1 + 8 + iVar2) = puVar5[-0xb];
        *(undefined4 *)(iVar1 + 0xc + iVar2) = puVar5[-10];
        *(undefined4 *)(iVar1 + 0x10 + iVar2) = puVar5[-9];
        *(undefined4 *)(iVar1 + 0x14 + iVar2) = puVar5[-8];
        *(undefined4 *)(iVar1 + 0x18 + iVar2) = puVar5[-7];
        *(undefined1 *)(iVar1 + 0x1c + iVar2) = *(undefined1 *)(puVar5 + -6);
        *(undefined1 *)(iVar1 + 0x1d + iVar2) = *(undefined1 *)((int)puVar5 + -0x17);
        *(undefined4 *)(iVar1 + 0x20 + iVar2) = puVar5[-5];
        *(undefined4 *)(iVar1 + iVar2 + 0x24) = puVar5[-4];
        *(undefined4 *)(iVar1 + iVar2 + 0x28) = puVar5[-3];
        iVar1 = *param_1;
        *(undefined4 *)(iVar2 + 0x30 + iVar1) = puVar5[-1];
        *(undefined4 *)(iVar2 + 0x34 + iVar1) = *puVar5;
        *(undefined4 *)(iVar2 + 0x38 + iVar1) = puVar5[1];
        *(undefined4 *)(iVar2 + 0x3c + iVar1) = puVar5[2];
        *(undefined4 *)(iVar2 + 0x40 + iVar1) = puVar5[3];
        *(undefined4 *)(iVar2 + 0x44 + iVar1) = puVar5[4];
        *(undefined1 *)(iVar2 + 0x48 + iVar1) = *(undefined1 *)(puVar5 + 5);
        iVar1 = iVar2 + 0x2c + iVar1;
        *(undefined1 *)(iVar1 + 0x1d) = *(undefined1 *)((int)puVar5 + 0x15);
        *(undefined4 *)(iVar1 + 0x20) = puVar5[6];
        *(undefined4 *)(iVar1 + 0x24) = puVar5[7];
        *(undefined4 *)(iVar1 + 0x28) = puVar5[8];
        iVar1 = *param_1;
        *(undefined4 *)(iVar2 + 0x5c + iVar1) = puVar5[10];
        *(undefined4 *)(iVar2 + 0x60 + iVar1) = puVar5[0xb];
        *(undefined4 *)(iVar2 + 100 + iVar1) = puVar5[0xc];
        iVar1 = iVar2 + 0x58 + iVar1;
        *(undefined4 *)(iVar1 + 0x10) = puVar5[0xd];
        *(undefined4 *)(iVar1 + 0x14) = puVar5[0xe];
        *(undefined4 *)(iVar1 + 0x18) = puVar5[0xf];
        *(undefined1 *)(iVar1 + 0x1c) = *(undefined1 *)(puVar5 + 0x10);
        *(undefined1 *)(iVar1 + 0x1d) = *(undefined1 *)((int)puVar5 + 0x41);
        *(undefined4 *)(iVar1 + 0x20) = puVar5[0x11];
        *(undefined4 *)(iVar1 + 0x24) = puVar5[0x12];
        *(undefined4 *)(iVar1 + 0x28) = puVar5[0x13];
        iVar1 = iVar2 + 0x84 + *param_1;
        *(undefined4 *)(iVar1 + 4) = puVar5[0x15];
        *(undefined4 *)(iVar1 + 8) = puVar5[0x16];
        *(undefined4 *)(iVar1 + 0xc) = puVar5[0x17];
        *(undefined4 *)(iVar1 + 0x10) = puVar5[0x18];
        *(undefined4 *)(iVar1 + 0x14) = puVar5[0x19];
        *(undefined4 *)(iVar1 + 0x18) = puVar5[0x1a];
        *(undefined1 *)(iVar1 + 0x1c) = *(undefined1 *)(puVar5 + 0x1b);
        *(undefined1 *)(iVar1 + 0x1d) = *(undefined1 *)((int)puVar5 + 0x6d);
        *(undefined4 *)(iVar1 + 0x20) = puVar5[0x1c];
        iVar2 = iVar2 + 0xb0;
        iVar4 = iVar4 + -1;
        *(undefined4 *)(iVar1 + 0x24) = puVar5[0x1d];
        *(undefined4 *)(iVar1 + 0x28) = puVar5[0x1e];
        puVar5 = puVar5 + 0x2c;
      } while (iVar4 != 0);
    }
    if (iVar3 < param_3) {
      iVar4 = (param_2 + iVar3) * 0x2c;
      param_3 = param_3 - iVar3;
      puVar5 = (undefined4 *)(iVar3 * 0x2c + 8 + param_4);
      do {
        iVar3 = *param_1 + iVar4;
        *(undefined4 *)(iVar3 + 4) = puVar5[-1];
        *(undefined4 *)(iVar3 + 8) = *puVar5;
        *(undefined4 *)(iVar3 + 0xc) = puVar5[1];
        *(undefined4 *)(iVar3 + 0x10) = puVar5[2];
        *(undefined4 *)(iVar3 + 0x14) = puVar5[3];
        *(undefined4 *)(iVar3 + 0x18) = puVar5[4];
        *(undefined1 *)(iVar3 + 0x1c) = *(undefined1 *)(puVar5 + 5);
        *(undefined1 *)(iVar3 + 0x1d) = *(undefined1 *)((int)puVar5 + 0x15);
        *(undefined4 *)(iVar3 + 0x20) = puVar5[6];
        iVar4 = iVar4 + 0x2c;
        param_3 = param_3 + -1;
        *(undefined4 *)(iVar3 + 0x24) = puVar5[7];
        *(undefined4 *)(iVar3 + 0x28) = puVar5[8];
        puVar5 = puVar5 + 0xb;
      } while (param_3 != 0);
    }
  }
  return param_2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1003f000(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 **ppuVar3;
  undefined1 *apuStack_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined1 *puStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  char *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_104e2008 & 1) == 0) {
    _DAT_104e2008 = _DAT_104e2008 | 1;
    pcStack_48 = (char *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_104e1f90;
    puStack_60 = (undefined1 *)0x1003f02c;
    FUN_100c78d0();
    puStack_60 = &LAB_100c7870;
    puStack_64 = &DAT_104e200c;
    uStack_68 = 0;
    uStack_6c = 0;
    apuStack_80[3] = local_3c;
    uStack_70 = 0;
    apuStack_80[2] = (undefined1 *)0x1003f046;
    puVar1 = (undefined4 *)FUN_100c7730();
    ppuVar3 = apuStack_80;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7be0(&DAT_104e1fcc,"m_AnimOverlay",0x7d8,0x20,&LAB_1003eee0,&LAB_1003d350,0xf);
  }
  pcStack_48 = "DT_OverlayVars";
  uStack_4c = 1;
  puStack_50 = &DAT_104e1fcc;
  uStack_54 = 0x1003f08f;
  FUN_100c7610();
  return 1;
}



int __fastcall FUN_1003f0a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_1004ab50();
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x90))("lfoot");
    *(undefined4 *)(param_1 + 0xb98) = uVar2;
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x90))("rfoot");
    *(undefined4 *)(param_1 + 0xb9c) = uVar2;
  }
  return iVar1;
}



void __fastcall FUN_1003f0f0(int *param_1)

{
  (**(code **)(*param_1 + 0x378))();
  FUN_1003ba20();
  return;
}



void __fastcall FUN_1003f110(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 900))();
  if (piVar1 == (int *)0x0) {
    FUN_10039780();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1003f12c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x2e4))();
  return;
}



undefined ** FUN_1003f140(void)

{
  return &PTR_LAB_104a5c00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1003f150(void)

{
  if ((_DAT_104e20d0 & 1) == 0) {
    _DAT_104e20d0 = _DAT_104e20d0 | 1;
    FUN_100c78d0(&DAT_104e2058,"should_never_see_this",0,4,0,0);
    FUN_10144f80(&DAT_104e2094,"m_flNextAttack",0xb90,4);
  }
  FUN_100c7610(&DAT_104e2094,1,"DT_BCCLocalPlayerExclusive");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1003f1b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *apuStack_84 [5];
  char *pcStack_70;
  undefined1 *puStack_6c;
  char *pcStack_68;
  undefined *puStack_64;
  undefined1 *puStack_60;
  code *pcStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_104e2204 & 1) == 0) {
    _DAT_104e2204 = _DAT_104e2204 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    pcStack_54 = (char *)0x0;
    pcStack_58 = "should_never_see_this";
    pcStack_5c = (code *)&DAT_104e20d8;
    puStack_60 = (undefined1 *)0x1003f1e0;
    FUN_100c78d0();
    puStack_60 = &LAB_100c7870;
    puStack_64 = PTR_DAT_104a6850;
    pcStack_68 = (char *)0x0;
    puStack_6c = (undefined1 *)0x0;
    pcStack_70 = "baseclass";
    apuStack_84[4] = &DAT_104e2114;
    apuStack_84[3] = (undefined *)0x1003f1fe;
    FUN_100c7730();
    apuStack_84[3] = &LAB_100c7870;
    apuStack_84[2] = &DAT_104e2208;
    apuStack_84[1] = (undefined *)0x0;
    apuStack_84[0] = (undefined *)0x0;
    FUN_100c7730(&DAT_104e2150,"bcc_localdata");
    pcStack_48 = FUN_10145000;
    uStack_4c = 4;
    puStack_50 = (undefined *)0xcec;
    pcStack_54 = "m_hActiveWeapon";
    pcStack_58 = &DAT_104e218c;
    pcStack_5c = (code *)0x1003f239;
    FUN_10144f20();
    pcStack_5c = FUN_10145000;
    puStack_60 = (undefined1 *)0x4;
    puStack_64 = (undefined *)0xc2c;
    puStack_6c = local_3c;
    pcStack_68 = "m_hMyWeapons[0]";
    pcStack_70 = (char *)0x1003f254;
    puVar1 = (undefined4 *)FUN_10144f20();
    pcStack_48 = (code *)&LAB_100c7870;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100c7950(&DAT_104e21c8,"m_hMyWeapons",0xc2c,4,0x30);
  }
  pcStack_48 = (code *)0x1038726c;
  uStack_4c = 4;
  puStack_50 = &DAT_104e2114;
  pcStack_54 = (char *)0x1003f29b;
  FUN_100c7610();
  return 1;
}



undefined * FUN_1003f2b0(void)

{
  return &DAT_104a5be8;
}



undefined4 __thiscall FUN_1003f2c0(float *param_1,float param_2)

{
  float fVar1;
  
  fVar1 = -param_2;
  if (*param_1 <= fVar1) {
    return 0;
  }
  if (*param_1 < param_2) {
    if (param_1[1] <= fVar1) {
      return 0;
    }
    if (((param_1[1] < param_2) && (fVar1 < param_1[2])) && (param_1[2] < param_2)) {
      return 1;
    }
  }
  return 0;
}



undefined4 __thiscall FUN_1003f330(float *param_1,float param_2)

{
  if (param_2 * param_2 < *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]) {
    return 1;
  }
  return 0;
}



void __fastcall FUN_1003f370(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  FUN_1011f160();
  return;
}



int __thiscall FUN_1003f380(int *param_1,int param_2)

{
  if (param_2 != *param_1) {
    if (param_2 != 0) {
      FUN_1011ef20();
    }
    if (*param_1 != 0) {
      FUN_1011f160();
    }
    *param_1 = param_2;
  }
  return param_2;
}



void __fastcall FUN_1003f3b0(undefined4 *param_1)

{
  *param_1 = C_BaseCombatCharacter::vftable;
  param_1[1] = C_BaseCombatCharacter::vftable;
  param_1[2] = C_BaseCombatCharacter::vftable;
  param_1[3] = C_BaseCombatCharacter::vftable;
  param_1[0x132] = C_BaseCombatCharacter::vftable;
  if (param_1[0x33e] != 0) {
    FUN_1011f160();
  }
  if (param_1[0x33d] != 0) {
    FUN_1011f160();
  }
  if (param_1[0x33c] != 0) {
    FUN_1011f160();
  }
  FUN_1004c9f0();
  return;
}



void __thiscall FUN_1003f410(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"water_trail_directional");
  if (iVar1 == 0) {
    if (param_3 != *(int *)(param_1 + 0xcf0)) {
      if (param_3 != 0) {
        FUN_1011ef20();
      }
      if (*(int *)(param_1 + 0xcf0) != 0) {
        FUN_1011f160();
      }
      *(int *)(param_1 + 0xcf0) = param_3;
      return;
    }
  }
  else {
    iVar1 = __stricmp(param_2,"water_trail_directional_walk");
    if (iVar1 == 0) {
      if (param_3 != *(int *)(param_1 + 0xcf4)) {
        if (param_3 != 0) {
          FUN_1011ef20();
        }
        if (*(int *)(param_1 + 0xcf4) != 0) {
          FUN_1011f160();
        }
        *(int *)(param_1 + 0xcf4) = param_3;
        return;
      }
    }
    else {
      iVar1 = __stricmp(param_2,"water_trail_idle");
      if (iVar1 == 0) {
        FUN_1003f380(param_3);
        return;
      }
      FUN_10253190(param_2,param_3);
    }
  }
  return;
}



void __thiscall FUN_1003f4e0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xcf0) == param_2) {
    if (*(int *)(param_1 + 0xcf0) != 0) {
      FUN_1011f160();
      *(undefined4 *)(param_1 + 0xcf0) = 0;
      return;
    }
  }
  else if (*(int *)(param_1 + 0xcf4) == param_2) {
    if (*(int *)(param_1 + 0xcf4) != 0) {
      FUN_1011f160();
      *(undefined4 *)(param_1 + 0xcf4) = 0;
      return;
    }
  }
  else if ((*(int *)(param_1 + 0xcf8) == param_2) && (*(int *)(param_1 + 0xcf8) != 0)) {
    FUN_1011f160();
    *(undefined4 *)(param_1 + 0xcf8) = 0;
  }
  return;
}



void __fastcall FUN_1003f560(int *param_1)

{
  char cVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [56];
  float fStack_1c;
  
  if ((*(char *)((int)param_1 + 0x8b) == '\0') &&
     (cVar1 = (**(code **)(*param_1 + 0x374))(), cVar1 == '\0')) {
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))();
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fStack_94 = *(float *)(iVar4 + 0x20);
    fStack_84 = *pfVar3;
    fStack_80 = pfVar3[1];
    fStack_7c = fStack_94 + pfVar3[2];
    FUN_100114f0(pfVar3,&fStack_84,0x4030,0,0,auStack_54);
    if (fStack_1c != 0.0) {
      fStack_90 = fStack_1c * 0.0 + *pfVar3;
      fStack_8c = fStack_1c * 0.0 + pfVar3[1];
      fStack_88 = fStack_94 * fStack_1c + pfVar3[2];
      FUN_10048ee0(&fStack_84);
      cVar1 = FUN_1003f2c0(0x3f800000);
      cVar2 = FUN_1003f330(0x42dc0000);
      if (cVar2 != '\0') {
        if ((param_1[0x33e] != 0) && (FUN_1011f190(0,0,0), param_1[0x33e] != 0)) {
          FUN_1011f160();
          param_1[0x33e] = 0;
        }
        if ((param_1[0x33d] != 0) && (FUN_1011f190(0,0,0), param_1[0x33d] != 0)) {
          FUN_1011f160();
          param_1[0x33d] = 0;
        }
        fStack_7c = 0.0;
        FUN_102bbed0(&fStack_84,&uStack_9c);
        uStack_9c = 0;
        fStack_94 = 0.0;
        if (param_1[0x33c] == 0) {
          FUN_10116ca0("water_trail_directional",fStack_90,fStack_8c,fStack_88,0,uStack_98,0,param_1
                       ,0,0xffffffff);
          return;
        }
        FUN_102bbd80(&uStack_9c,auStack_6c,auStack_78,auStack_60);
        FUN_1011f7d0(0,&fStack_90);
        FUN_1011faa0(0,auStack_6c,auStack_78,auStack_60);
        return;
      }
      if (cVar1 == '\0') {
        if ((param_1[0x33e] != 0) && (FUN_1011f190(0,0,0), param_1[0x33e] != 0)) {
          FUN_1011f160();
          param_1[0x33e] = 0;
        }
        if ((param_1[0x33c] != 0) && (FUN_1011f190(0,0,0), param_1[0x33c] != 0)) {
          FUN_1011f160();
          param_1[0x33c] = 0;
        }
        fStack_7c = 0.0;
        FUN_102bbed0(&fStack_84,&uStack_9c);
        uStack_9c = 0;
        fStack_94 = 0.0;
        if (param_1[0x33d] == 0) {
          FUN_10116ca0("water_trail_directional_walk",fStack_90,fStack_8c,fStack_88,0,uStack_98,0,
                       param_1,0,0xffffffff);
          return;
        }
        FUN_102bbd80(&uStack_9c,auStack_60,auStack_78,auStack_6c);
        FUN_1011f7d0(0,&fStack_90);
        FUN_1011faa0(0,auStack_60,auStack_78,auStack_6c);
        return;
      }
      if ((param_1[0x33c] != 0) && (FUN_1011f190(0,0,0), param_1[0x33c] != 0)) {
        FUN_1011f160();
        param_1[0x33c] = 0;
      }
      if ((param_1[0x33d] != 0) && (FUN_1011f190(0,0,0), param_1[0x33d] != 0)) {
        FUN_1011f160();
        param_1[0x33d] = 0;
      }
      if (param_1[0x33e] == 0) {
        FUN_10116ca0("water_trail_idle",fStack_90,fStack_8c,fStack_88,DAT_1056cffc,DAT_1056d000,
                     DAT_1056d004,param_1,0,0xffffffff);
        return;
      }
      return;
    }
  }
  if ((param_1[0x33c] != 0) && (FUN_1011f190(0,0,0), param_1[0x33c] != 0)) {
    FUN_1011f160();
    param_1[0x33c] = 0;
  }
  if ((param_1[0x33d] != 0) && (FUN_1011f190(0,0,0), param_1[0x33d] != 0)) {
    FUN_1011f160();
    param_1[0x33d] = 0;
  }
  if ((param_1[0x33e] != 0) && (FUN_1011f190(0,0,0), param_1[0x33e] != 0)) {
    FUN_1011f160();
    param_1[0x33e] = 0;
  }
  return;
}



void __fastcall thunk_FUN_1003f560(int *param_1)

{
  char cVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [56];
  float fStack_1c;
  
  if ((*(char *)((int)param_1 + 0x8b) == '\0') &&
     (cVar1 = (**(code **)(*param_1 + 0x374))(), cVar1 == '\0')) {
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))();
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fStack_94 = *(float *)(iVar4 + 0x20);
    fStack_84 = *pfVar3;
    fStack_80 = pfVar3[1];
    fStack_7c = fStack_94 + pfVar3[2];
    FUN_100114f0(pfVar3,&fStack_84,0x4030,0,0,auStack_54);
    if (fStack_1c != 0.0) {
      fStack_90 = fStack_1c * 0.0 + *pfVar3;
      fStack_8c = fStack_1c * 0.0 + pfVar3[1];
      fStack_88 = fStack_94 * fStack_1c + pfVar3[2];
      FUN_10048ee0(&fStack_84);
      cVar1 = FUN_1003f2c0(0x3f800000);
      cVar2 = FUN_1003f330(0x42dc0000);
      if (cVar2 != '\0') {
        if ((param_1[0x33e] != 0) && (FUN_1011f190(0,0,0), param_1[0x33e] != 0)) {
          FUN_1011f160();
          param_1[0x33e] = 0;
        }
        if ((param_1[0x33d] != 0) && (FUN_1011f190(0,0,0), param_1[0x33d] != 0)) {
          FUN_1011f160();
          param_1[0x33d] = 0;
        }
        fStack_7c = 0.0;
        FUN_102bbed0(&fStack_84,&uStack_9c);
        uStack_9c = 0;
        fStack_94 = 0.0;
        if (param_1[0x33c] == 0) {
          FUN_10116ca0("water_trail_directional",fStack_90,fStack_8c,fStack_88,0,uStack_98,0,param_1
                       ,0,0xffffffff);
          return;
        }
        FUN_102bbd80(&uStack_9c,auStack_6c,auStack_78,auStack_60);
        FUN_1011f7d0(0,&fStack_90);
        FUN_1011faa0(0,auStack_6c,auStack_78,auStack_60);
        return;
      }
      if (cVar1 == '\0') {
        if ((param_1[0x33e] != 0) && (FUN_1011f190(0,0,0), param_1[0x33e] != 0)) {
          FUN_1011f160();
          param_1[0x33e] = 0;
        }
        if ((param_1[0x33c] != 0) && (FUN_1011f190(0,0,0), param_1[0x33c] != 0)) {
          FUN_1011f160();
          param_1[0x33c] = 0;
        }
        fStack_7c = 0.0;
        FUN_102bbed0(&fStack_84,&uStack_9c);
        uStack_9c = 0;
        fStack_94 = 0.0;
        if (param_1[0x33d] == 0) {
          FUN_10116ca0("water_trail_directional_walk",fStack_90,fStack_8c,fStack_88,0,uStack_98,0,
                       param_1,0,0xffffffff);
          return;
        }
        FUN_102bbd80(&uStack_9c,auStack_60,auStack_78,auStack_6c);
        FUN_1011f7d0(0,&fStack_90);
        FUN_1011faa0(0,auStack_60,auStack_78,auStack_6c);
        return;
      }
      if ((param_1[0x33c] != 0) && (FUN_1011f190(0,0,0), param_1[0x33c] != 0)) {
        FUN_1011f160();
        param_1[0x33c] = 0;
      }
      if ((param_1[0x33d] != 0) && (FUN_1011f190(0,0,0), param_1[0x33d] != 0)) {
        FUN_1011f160();
        param_1[0x33d] = 0;
      }
      if (param_1[0x33e] == 0) {
        FUN_10116ca0("water_trail_idle",fStack_90,fStack_8c,fStack_88,DAT_1056cffc,DAT_1056d000,
                     DAT_1056d004,param_1,0,0xffffffff);
        return;
      }
      return;
    }
  }
  if ((param_1[0x33c] != 0) && (FUN_1011f190(0,0,0), param_1[0x33c] != 0)) {
    FUN_1011f160();
    param_1[0x33c] = 0;
  }
  if ((param_1[0x33d] != 0) && (FUN_1011f190(0,0,0), param_1[0x33d] != 0)) {
    FUN_1011f160();
    param_1[0x33d] = 0;
  }
  if ((param_1[0x33e] != 0) && (FUN_1011f190(0,0,0), param_1[0x33e] != 0)) {
    FUN_1011f160();
    param_1[0x33e] = 0;
  }
  return;
}



undefined4 * __fastcall FUN_1003f9d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_1004ce50();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_BaseCombatCharacter::vftable;
  param_1[1] = C_BaseCombatCharacter::vftable;
  param_1[2] = C_BaseCombatCharacter::vftable;
  param_1[3] = C_BaseCombatCharacter::vftable;
  param_1[0x132] = C_BaseCombatCharacter::vftable;
  param_1[0x308] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  puVar2 = param_1 + 0x30b;
  for (iVar1 = 0x30; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  param_1[0x33b] = 0xffffffff;
  param_1[0x33c] = 0;
  param_1[0x33d] = 0;
  param_1[0x33e] = 0;
  iVar1 = 0;
  do {
    local_4 = (undefined4 *)0x0;
    FUN_1001d010(iVar1,&local_4);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  param_1[0x2e6] = 0;
  param_1[0x2e7] = 0;
  return param_1;
}



void __thiscall FUN_1003fae0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(param_1[2] + 0x20))();
  if ((cVar1 == '\0') && ((char)param_2 != '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x510))();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x394))(0);
    }
  }
  FUN_10046720(param_2);
  return;
}



void __fastcall FUN_1003fb30(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_10046bc0();
  uVar2 = FUN_100121a0();
  cVar1 = FUN_10058260(uVar2);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x878) = 1;
  }
  return;
}



void __fastcall FUN_1003fb60(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_101c1910();
  cVar1 = (**(code **)(*piVar2 + 100))();
  if (cVar1 == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1003fb80. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x508))();
  return;
}



bool FUN_1003fb90(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100121a0();
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_100121a0();
  iVar2 = FUN_100579a0();
  return iVar2 == iVar1;
}



bool __fastcall FUN_1003fbc0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x48c))();
  if (cVar1 < '\0') {
    return false;
  }
  return (char)param_1[0x21e] == '\0';
}



undefined4 __fastcall FUN_1003fbf0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7fc);
}



void __thiscall FUN_1003fc00(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_10037c70(param_2);
  piVar2 = (int *)FUN_100121a0();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if (cVar1 != '\0') goto LAB_1003fc34;
  }
  piVar2 = (int *)0x0;
LAB_1003fc34:
  cVar1 = FUN_10058260(piVar2);
  if (cVar1 != '\0') {
    uVar3 = FUN_10057a00(piVar2);
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_basecombatweapon.cpp",0x87,
                 uVar3);
    if ((*(int *)(param_1 + 0x814) != 0) && (*(int *)(param_1 + 0x874) == 0)) {
      cVar1 = (**(code **)(*(int *)(param_1 + -8) + 0x518))();
      if (cVar1 != '\0') {
        piVar2 = (int *)FUN_10181d20();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x80))((int *)(param_1 + -8));
        }
        FUN_1014d6d0("Player.PickupWeapon",0,0);
      }
    }
    FUN_100992b0();
  }
  FUN_10046070();
  *(undefined4 *)(param_1 + 0x874) = *(undefined4 *)(param_1 + 0x814);
  *(undefined1 *)(param_1 + 0x870) = 0;
  return;
}



uint __fastcall FUN_1003fce0(int *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x510))();
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  return (uint)(param_1[0x207] == 2);
}



bool __fastcall FUN_1003fd10(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  if ((*(int *)(param_1 + 0x7f8) == 0) || ((*(uint *)(param_1 + 0x6c) >> 5 & 1) != 0)) {
    return false;
  }
  piVar2 = (int *)FUN_100121a0();
  if (piVar2 == (int *)0x0) {
    return true;
  }
  iVar3 = (**(code **)(*piVar2 + 0x128))();
  if (iVar3 == 3) {
    return false;
  }
  bVar5 = *(int *)(param_1 + 0x818) == 2;
  piVar4 = (int *)FUN_100579a0();
  if (piVar2 != piVar4) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    return cVar1 == '\0' || bVar5;
  }
  if (bVar5) {
    cVar1 = FUN_100581d0();
    return cVar1 != '\0';
  }
  return false;
}



void __fastcall FUN_1003fda0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_100579a0();
  if (((iVar2 != 0) && (iVar3 = FUN_100121a0(), iVar2 == iVar3)) &&
     (cVar1 = FUN_100581d0(), cVar1 == '\0')) {
    return;
  }
  uVar4 = (**(code **)(*param_1 + 0x530))();
  FUN_10047a90(uVar4);
  if ((param_1[0x1f2] == 0) && (iVar2 = (**(code **)(param_1[1] + 0x28))(), iVar2 != 0)) {
    FUN_10030c10();
  }
  if ((((int *)param_1[0x1f2] != (int *)0x0) && (*(int *)param_1[0x1f2] != 0)) &&
     (iVar2 = param_1[0x1ce], iVar3 = FUN_10154bc0(), iVar3 <= iVar2)) {
    FUN_10034430(0);
  }
  iVar2 = FUN_100121a0();
  if (iVar2 == 0) {
    FUN_100347c0(1,0);
    return;
  }
  FUN_100347c0(1,1);
  return;
}



void __thiscall FUN_1003fe50(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    iVar2 = FUN_100408f0();
    iVar3 = (**(code **)(*param_1 + 0x530))();
    if (iVar2 != iVar3) {
      FUN_10047a90(iVar3);
    }
    FUN_10035020(param_2);
    if (param_1[0x207] == 0) {
      iVar4 = FUN_102c7bf0("baseentity",0);
      *(undefined4 *)(iVar4 + 8) = 0xffffffff;
    }
    else {
      FUN_102c7fa0("worldmodel",1);
      if (param_1[0x207] == 2) {
        iVar4 = FUN_102c7bf0("baseentity",0);
        *(byte *)(iVar4 + 0x10) = *(byte *)(iVar4 + 0x10) | 1;
      }
    }
    if (iVar2 != iVar3) {
      FUN_10047a90(iVar2);
    }
  }
  return;
}



byte __fastcall FUN_1003fef0(int param_1)

{
  uint uVar1;
  char cVar2;
  
  if ((*(uint *)(param_1 + 0x6c) >> 4 & 1) == 0) {
    uVar1 = *(uint *)(param_1 + 0x7d4);
    if (((uVar1 == 0xffffffff) ||
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) {
      return 2;
    }
    cVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x510))();
    if (cVar2 == '\0') {
      return -(*(int *)(param_1 + 0x818) != 1) & 2;
    }
  }
  return 0;
}



void __fastcall FUN_1003ff60(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  float10 fVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined4 local_4;
  
  piVar1 = (int *)FUN_100579a0();
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_100e1720();
    local_4 = *(undefined4 *)(iVar2 + 0x10);
    pcVar7 = "CHudCrosshair";
    FUN_100e1720("CHudCrosshair");
    iVar2 = FUN_100e1ff0(pcVar7);
    if (iVar2 != 0) {
      bVar3 = *(int *)(param_1 + 0x81c) == 0x40;
      fVar4 = (float10)(**(code **)(*piVar1 + 0x44c))();
      if (fVar4 < (float10)90.0) {
        uStack_8 = 0xff;
        uStack_7 = 0xff;
        uStack_6 = 0xff;
        uStack_5 = 0xff;
        if ((bVar3) && (iVar2 = FUN_10011790(), *(int *)(iVar2 + 0x64c) != 0)) {
          puVar6 = &uStack_8;
          iVar2 = FUN_10011790(puVar6);
          FUN_100f1220(*(undefined4 *)(iVar2 + 0x64c),puVar6);
          return;
        }
        iVar2 = FUN_10011790();
        if (*(int *)(iVar2 + 0x648) != 0) {
          puVar6 = &uStack_8;
          iVar2 = FUN_10011790(puVar6);
          FUN_100f1220(*(undefined4 *)(iVar2 + 0x648),puVar6);
          return;
        }
      }
      else {
        if ((bVar3) && (iVar2 = FUN_10011790(), *(int *)(iVar2 + 0x644) != 0)) {
          puVar5 = &local_4;
          local_4 = CONCAT13(0xff,(undefined3)local_4);
          iVar2 = FUN_10011790(puVar5);
          FUN_100f1220(*(undefined4 *)(iVar2 + 0x644),puVar5);
          return;
        }
        iVar2 = FUN_10011790();
        if (*(int *)(iVar2 + 0x640) != 0) {
          puVar5 = &local_4;
          local_4 = CONCAT13(0xff,(undefined3)local_4);
          iVar2 = FUN_10011790(puVar5);
          FUN_100f1220(*(undefined4 *)(iVar2 + 0x640),puVar5);
          return;
        }
      }
      FUN_100f13b0();
    }
  }
  return;
}



int __fastcall FUN_100400d0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x7c) == '\0') {
    return 0;
  }
  piVar1 = (int *)FUN_100579a0();
  if ((((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x3d0))(), iVar2 != 0)) &&
      (iVar2 = FUN_100121a0(), iVar2 != 0)) &&
     (iVar2 = (**(code **)(*piVar1 + 0x3d0))(), iVar2 == 4)) {
    iVar2 = (**(code **)(*piVar1 + 0x3d4))();
    iVar3 = FUN_100121a0();
    if (iVar2 == iVar3) {
      return 0;
    }
  }
  iVar2 = FUN_100339b0();
  if (iVar2 == 0) {
    return 0;
  }
  FUN_1003fda0();
  return param_1 + 0x4c8;
}



undefined4 __thiscall FUN_10040150(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseCombatWeapon::DrawModel",0,
             "Other_Model_Rendering",false,4);
  if (*(char *)(param_1 + 0x78) == '\0') {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  if (*(short *)(param_1 + 0x72) != -1) {
    iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if ((*(uint *)(param_1 + 0x74 + (iVar1 >> 5) * 4) & 1 << ((byte)iVar1 & 0x1f)) != 0) {
      piVar2 = (int *)FUN_100579a0();
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 0x3d0))();
        if (iVar1 != 0) {
          iVar1 = FUN_100121a0();
          if (iVar1 != 0) {
            iVar1 = (**(code **)(*piVar2 + 0x3d0))();
            if (iVar1 == 4) {
              iVar1 = (**(code **)(*piVar2 + 0x3d4))();
              iVar3 = FUN_100121a0();
              if (iVar1 == iVar3) {
                CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
                return 0;
              }
            }
          }
        }
      }
      FUN_1003fda0();
      uVar4 = FUN_10030fe0(param_2);
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return uVar4;
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 0;
}



void __thiscall FUN_10040260(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_2;
  FUN_10034060(param_2);
  if (iVar1 == 1) {
    if (*(int *)(param_1 + 0x814) == 2) {
      param_2 = iVar1;
      FUN_10016070(&param_2);
      return;
    }
  }
  else if (((iVar1 == 0) && (*(int *)(param_1 + 0x814) == 1)) &&
          (iVar1 = FUN_100121a0(), iVar1 != 0)) {
    piVar2 = (int *)FUN_100121a0();
    iVar1 = (**(code **)(*piVar2 + 900))();
    if (iVar1 == param_1 + -8) {
      param_2 = 2;
      FUN_10016070(&param_2);
    }
  }
  return;
}



undefined ** FUN_100402f0(void)

{
  return &PTR_LAB_104a5d28;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10040300(void)

{
  if ((_DAT_104e2328 & 1) == 0) {
    _DAT_104e2328 = _DAT_104e2328 | 1;
    FUN_100c78d0(&DAT_104e2238,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e2274,"baseclass",0,0,PTR_DAT_104a7bfc,&LAB_100c7870);
    FUN_100c7640(&DAT_104e22b0,"m_flWaveHeight",0x4c8,4,0,FUN_100c77d0);
    FUN_10144f50(&DAT_104e22ec,"m_isCheckpointDoor",0x4cc,1);
  }
  FUN_100c7610(&DAT_104e2274,3,"DT_BaseDoor");
  return 1;
}



undefined4 * __thiscall FUN_10040400(undefined4 *param_1,byte param_2)

{
  *param_1 = C_BaseDoor::vftable;
  param_1[1] = C_BaseDoor::vftable;
  param_1[2] = C_BaseDoor::vftable;
  param_1[3] = C_BaseDoor::vftable;
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



int * FUN_10040440(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      piVar3 = (int *)(*(code *)**(undefined4 **)PTR_PTR_104a5d84)(iVar4);
      if (((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x1c4))(), cVar1 != '\0')) &&
         (cVar1 = FUN_10135ef0(piVar3 + 0x26), cVar1 != '\0')) {
        return piVar3;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return (int *)0x0;
}



undefined4 * __thiscall FUN_100404b0(undefined4 *param_1,byte param_2)

{
  *param_1 = IRecordingList::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_100404d0(void)

{
  return &PTR_LAB_104a5e9c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10040500(void)

{
  if ((_DAT_104e28dc & 1) == 0) {
    _DAT_104e28dc = _DAT_104e28dc | 1;
    FUN_100c78d0(&DAT_104e2828,"should_never_see_this",0,4,0,0);
    FUN_10144fd0(&DAT_104e2864,"m_PredictableID",0x98,4);
    FUN_100c78d0(&DAT_104e28a0,"m_bIsPlayerSimulated",0x47c,1,0,0);
  }
  FUN_100c7610(&DAT_104e2864,2,"DT_PredictableId");
  return 1;
}



undefined * FUN_10040580(void)

{
  return &DAT_104a5d90;
}



void FUN_10040590(char param_1)

{
  char cVar1;
  
  cVar1 = ThreadInMainThread();
  if (cVar1 != '\0') {
    DAT_104a5d7a = param_1 != '\0';
  }
  return;
}



undefined1 FUN_100405b0(void)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = ThreadInMainThread();
  uVar2 = 1;
  if (cVar1 != '\0') {
    uVar2 = DAT_104a5d7a;
  }
  return uVar2;
}



void FUN_100405d0(undefined1 param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = ThreadInMainThread();
  if ((cVar1 != '\0') && (DAT_104e235c < 8)) {
    uVar2 = (uint)DAT_104e235c;
    DAT_104e235c = DAT_104e235c + 1;
    (&DAT_104e2348)[uVar2] = DAT_104a5d7b;
    DAT_104a5d7b = param_1;
  }
  return;
}



void FUN_10040610(void)

{
  char cVar1;
  
  cVar1 = ThreadInMainThread();
  if ((cVar1 != '\0') && (DAT_104e235c != 0)) {
    DAT_104e235c = DAT_104e235c - 1;
    DAT_104a5d7b = (&DAT_104e2348)[DAT_104e235c];
  }
  return;
}



void FUN_10040640(undefined1 param_1)

{
  char cVar1;
  
  cVar1 = ThreadInMainThread();
  if (cVar1 != '\0') {
    DAT_104a5d7b = param_1;
  }
  return;
}



undefined1 FUN_10040660(void)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = ThreadInMainThread();
  uVar2 = 1;
  if (cVar1 != '\0') {
    uVar2 = DAT_104a5d7b;
  }
  return uVar2;
}



undefined1 __fastcall FUN_10040680(int param_1)

{
  return *(undefined1 *)(param_1 + 0x480);
}



void __thiscall FUN_10040690(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xa8) = *param_2;
  return;
}



int __fastcall FUN_100406a0(int param_1)

{
  return param_1 + 0xa8;
}



void __fastcall FUN_100406b0(uint param_1)

{
  undefined2 uVar1;
  
  if (*(short *)(param_1 + 0x148) == -1) {
    uVar1 = (**(code **)(*DAT_104f31a0 + 0xc))(-(uint)(param_1 != 4) & param_1,0);
    *(undefined2 *)(param_1 + 0x148) = uVar1;
  }
  return;
}



void __thiscall FUN_100406e0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) & 0xfffffffe;
    return;
  }
  *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) | 1;
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

uint __fastcall FUN_10040700(int *param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_1000 [4];
  undefined4 auStack_ffc [1022];
  undefined4 uStack_4;
  
  uStack_4 = 0x1004070a;
  uVar2 = (**(code **)(*param_1 + 0xf0))(local_1000,0x400);
  iVar6 = 0;
  uVar5 = uVar2;
  if (0 < (int)uVar2) {
    do {
      uVar3 = (**(code **)(**(int **)(local_1000 + iVar6 * 4 + -8) + 0x98))();
      iVar4 = (**(code **)(*DAT_10519498 + 0x14))(uVar3);
      uVar1 = *(ushort *)(iVar4 + 0x4c);
      uVar5 = (uint)uVar1;
      if ((((uVar1 == 0x41) || (uVar1 == 0x46)) || (uVar1 == 0x42)) || (uVar1 == 0x48)) {
        return CONCAT31((uint3)(byte)(uVar1 >> 8),1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar2);
  }
  return uVar5 & 0xffffff00;
}



float10 __fastcall FUN_10040790(int *param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x1bc))();
  if (iVar1 == 0) {
    return (float10)1;
  }
  iVar1 = (**(code **)(*param_1 + 0x1b4))();
  iVar2 = (**(code **)(*param_1 + 0x1bc))();
  fVar3 = (float10)iVar1 / (float10)iVar2;
  fVar4 = (float10)1;
  if ((fVar3 <= fVar4) && (fVar4 = (float10)0, fVar4 <= fVar3)) {
    return fVar3;
  }
  return fVar4;
}



int __fastcall FUN_10040810(int param_1)

{
  return param_1 + -8;
}



undefined4 __thiscall FUN_10040820(int param_1,undefined4 *param_2)

{
  if (*(float *)(param_1 + 0x204) == 0.0) {
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x204);
  return 1;
}



int __fastcall FUN_10040850(int param_1)

{
  return param_1 + 600;
}



void __fastcall FUN_10040860(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x10040869. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + -4) + 0x28))();
  return;
}



void __fastcall FUN_10040870(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x10040879. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + -4) + 0x2c))();
  return;
}



void __thiscall FUN_10040880(uint param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100a56d0(-(uint)(param_1 != 4) & param_1,param_2,param_3);
  return;
}



void __thiscall FUN_100408a0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*param_1 + 0x54);
  *(ushort *)((int)param_1 + 0x52) = *(ushort *)((int)param_1 + 0x52) | 1;
  (*pcVar1)(param_2,param_3);
  *(ushort *)((int)param_1 + 0x52) = *(ushort *)((int)param_1 + 0x52) & 0xfffe;
  return;
}



int __fastcall FUN_100408d0(int param_1)

{
  return param_1 + 0x2ec;
}



int __fastcall FUN_100408e0(int param_1)

{
  return param_1 + 0x2f8;
}



int __fastcall FUN_100408f0(int param_1)

{
  return (int)*(short *)(param_1 + 0x88);
}



undefined4 __fastcall FUN_10040900(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_104f31b8 + 0x30))(*(undefined4 *)(param_1 + 0x58));
  if ((cVar1 == '\0') && (*(char *)(param_1 + 0x70) == '\0')) {
    return 0;
  }
  return 1;
}



void __fastcall FUN_10040930(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_104f31b8;
  uVar2 = (**(code **)(*param_1 + 0x28))();
  (**(code **)(iVar1 + 0x34))(uVar2);
  return;
}



undefined4 __fastcall FUN_10040950(int param_1)

{
  if ((*(char *)(param_1 + 0x70) == '\x03') || (*(char *)(param_1 + 0x70) == '\t')) {
    return 1;
  }
  return 0;
}



int __fastcall FUN_10040970(int param_1)

{
  if (*(char *)(param_1 + 0x4ac) == '\0') {
    return 0;
  }
  return param_1 + 0x49c;
}



undefined4 __thiscall FUN_10040990(int *param_1,undefined4 param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseEntity::DrawBrushModel",0,
             "Brush_Model_Rendering",false,4);
  puVar1 = (undefined4 *)*DAT_104f31a8;
  uVar2 = (**(code **)(*param_1 + 0x2c))(param_2);
  uVar2 = (**(code **)(*param_1 + 0x28))(uVar2);
  if (param_3 == '\0') {
    pcVar3 = (code *)*puVar1;
  }
  else {
    pcVar3 = (code *)puVar1[0x2c];
  }
  (*pcVar3)(param_1,param_1[0x17],uVar2);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 1;
}



void __fastcall FUN_10040a10(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_104f319c + 0x3c))();
  *(float *)(param_1 + 0x138) = (float)fVar1;
  return;
}



int __fastcall FUN_10040a30(int param_1)

{
  return param_1 + 0x234;
}



undefined4 __fastcall FUN_10040a40(int param_1)

{
  return *(undefined4 *)(param_1 + 0x15c);
}



void __thiscall FUN_10040a50(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x15c) = param_2;
  return;
}



void __thiscall FUN_10040a60(float *param_1,float *param_2)

{
  (*(code *)PTR_FUN_104d4d9c)
            ((param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
             (param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) +
             (*param_1 - *param_2) * (*param_1 - *param_2));
  return;
}



undefined4 __fastcall FUN_10040a90(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar1 = (**(code **)(*DAT_104f31b8 + 0x24))(*(int *)(param_1 + 0x5c));
    if (iVar1 == 1) {
      pcVar2 = (char *)(**(code **)(*DAT_104f31b8 + 0xc))(*(undefined4 *)(param_1 + 0x5c));
      if (*pcVar2 == '*') {
        return 1;
      }
    }
  }
  return 0;
}



float10 __fastcall FUN_10040ad0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x134);
}



void __fastcall FUN_10040ae0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x10040ae8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xf8))();
  return;
}



void __fastcall FUN_10040af0(int param_1)

{
  *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(param_1 + 0x174);
  *(undefined1 *)(param_1 + 0x15b) = *(undefined1 *)(param_1 + 0x15a);
  return;
}



undefined4 __fastcall FUN_10040b10(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14c);
}



undefined1 __fastcall FUN_10040b20(int param_1)

{
  return *(undefined1 *)(param_1 + 0x51);
}



bool __fastcall FUN_10040b30(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f31b8 + 0x24))(*(undefined4 *)(param_1 + 0x5c));
  return iVar1 == 1;
}



void __thiscall
FUN_10040b50(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5,
            int param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_5 == '\0') ||
     ((**(code **)(*DAT_104f31e0 + 8))(param_2,0x46004003,param_1,param_6),
     *(float *)(param_6 + 0x2c) != 1.0)) {
    iVar1 = *DAT_104f31a4;
    uVar2 = (**(code **)(*param_1 + 0x2c))(param_3,0,0);
    uVar2 = (**(code **)(*param_1 + 0x28))(uVar2);
    (**(code **)(iVar1 + 4))(param_4,param_1[0x14],param_1[0x17],uVar2);
    return;
  }
  return;
}



void * FUN_10040bd0(size_t param_1)

{
  void *_Dst;
  
  _Dst = (void *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1);
  _memset(_Dst,0,param_1);
  return _Dst;
}



void __fastcall FUN_10040c00(int param_1)

{
  FUN_100917e0(*(undefined4 *)(param_1 + 0x94));
  return;
}



undefined4 __fastcall FUN_10040c10(int param_1)

{
  return *(undefined4 *)(param_1 + 0x94);
}



void __fastcall FUN_10040c20(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x10040c28. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x128))();
  return;
}



bool __thiscall FUN_10040c30(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    return false;
  }
  iVar1 = (**(code **)(*param_2 + 0x124))();
  iVar2 = (**(code **)(*param_1 + 0x124))();
  return iVar1 == iVar2;
}



bool __fastcall FUN_10040c70(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x124))();
  iVar2 = FUN_10091880();
  return iVar1 == iVar2;
}



void __fastcall FUN_10040c90(int param_1)

{
  if (*(short *)(param_1 + 0x14e) != -1) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x44))(*(short *)(param_1 + 0x14e));
    *(undefined2 *)(param_1 + 0x14e) = 0xffff;
  }
  return;
}



int __fastcall FUN_10040cc0(int param_1)

{
  return param_1 + 0x24c;
}



float10 __thiscall FUN_10040cd0(int param_1,int param_2)

{
  return (float10)*(float *)(param_1 + 0x24c + param_2 * 4);
}



void __thiscall FUN_10040ce0(int param_1,float *param_2)

{
  if (((*(float *)(param_1 + 0x24c) != *param_2) || (*(float *)(param_1 + 0x250) != param_2[1])) ||
     (*(float *)(param_1 + 0x254) != param_2[2])) {
    FUN_100167c0(1);
    *(float *)(param_1 + 0x24c) = *param_2;
    *(float *)(param_1 + 0x250) = param_2[1];
    *(float *)(param_1 + 0x254) = param_2[2];
  }
  return;
}



void __thiscall FUN_10040d40(int param_1,int param_2,float param_3)

{
  if (param_3 != *(float *)(param_1 + 0x24c + param_2 * 4)) {
    FUN_100167c0(1);
    *(float *)(param_1 + 0x24c + param_2 * 4) = param_3;
  }
  return;
}



int __fastcall FUN_10040d80(int param_1)

{
  return param_1 + 0x284;
}



float10 __thiscall FUN_10040d90(int param_1,int param_2)

{
  return (float10)*(float *)(param_1 + 0x284 + param_2 * 4);
}



void __thiscall FUN_10040da0(int param_1,float *param_2)

{
  if (((*(float *)(param_1 + 0x284) != *param_2) || (*(float *)(param_1 + 0x288) != param_2[1])) ||
     (*(float *)(param_1 + 0x28c) != param_2[2])) {
    FUN_100167c0(2);
    *(float *)(param_1 + 0x284) = *param_2;
    *(float *)(param_1 + 0x288) = param_2[1];
    *(float *)(param_1 + 0x28c) = param_2[2];
  }
  return;
}



void __thiscall FUN_10040e00(int param_1,int param_2,undefined4 param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_102be2b0(param_3);
  if (fVar1 != (float10)*(float *)(param_1 + 0x284 + param_2 * 4)) {
    FUN_100167c0(2);
    *(float *)(param_1 + 0x284 + param_2 * 4) = (float)fVar1;
  }
  return;
}



void __thiscall FUN_10040e50(int param_1,float *param_2)

{
  if (((*(float *)(param_1 + 0x108) != *param_2) || (*(float *)(param_1 + 0x10c) != param_2[1])) ||
     (*(float *)(param_1 + 0x110) != param_2[2])) {
    FUN_100167c0(4);
    *(float *)(param_1 + 0x108) = *param_2;
    *(float *)(param_1 + 0x10c) = param_2[1];
    *(float *)(param_1 + 0x110) = param_2[2];
  }
  return;
}



void __thiscall FUN_10040eb0(int param_1,float *param_2)

{
  if (((*(float *)(param_1 + 0x120) != *param_2) || (*(float *)(param_1 + 0x124) != param_2[1])) ||
     (*(float *)(param_1 + 0x128) != param_2[2])) {
    *(float *)(param_1 + 0x120) = *param_2;
    *(float *)(param_1 + 0x124) = param_2[1];
    *(float *)(param_1 + 0x128) = param_2[2];
  }
  return;
}



void FUN_10040f00(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float10 fVar1;
  
  fVar1 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((param_4[1] - param_3[1]) * (param_4[1] - param_3[1]) +
                              (param_4[2] - param_3[2]) * (param_4[2] - param_3[2]) +
                              (*param_4 - *param_3) * (*param_4 - *param_3));
  *param_1 = (float)((float10)*param_1 - fVar1);
  param_1[1] = (float)((float10)param_1[1] - fVar1);
  param_1[2] = (float)((float10)param_1[2] - fVar1);
  *param_2 = (float)((float10)*param_2 + fVar1);
  param_2[1] = (float)((float10)param_2[1] + fVar1);
  param_2[2] = (float)(fVar1 + (float10)param_2[2]);
  return;
}



undefined1 __fastcall FUN_10040f70(int param_1)

{
  return *(undefined1 *)(param_1 + 0x167);
}



void __thiscall FUN_10040f80(int *param_1,int param_2)

{
  if (param_2 < 1) {
    (**(code **)(*param_1 + 0x1d4))("PreEntityPacketReceived(no commands ack)",0xffffffff,0);
    return;
  }
  (**(code **)(*param_1 + 0x1d4))("PreEntityPacketReceived",param_2 + -1,1);
  (**(code **)(*param_1 + 0x1d4))("PreEntityPacketReceived",0xffffffff,2);
  return;
}



void FUN_10040fd0(undefined4 param_1)

{
  (**(code **)(*DAT_104f31b8 + 8))(param_1);
  return;
}



undefined * __fastcall FUN_10040ff0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  type_info *this;
  __type_info_node *p_Var5;
  
  DAT_104e28e0 = 0;
  iVar1 = (**(code **)(*param_1 + 0x40))();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_100a1850();
    iVar1 = *piVar2;
    iVar3 = (**(code **)(*param_1 + 0x40))();
    pcVar4 = (char *)(**(code **)(iVar1 + 8))(*(undefined4 *)(iVar3 + 8));
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      FUN_102c5470(&DAT_104e28e0,0x100,&DAT_10381128,pcVar4);
      return &DAT_104e28e0;
    }
  }
  p_Var5 = (__type_info_node *)&DAT_105886cc;
  this = (type_info *)___RTtypeid(param_1,&DAT_105886cc,0x100);
  pcVar4 = type_info::name(this,p_Var5);
  FUN_102c53f0(&DAT_104e28e0,pcVar4);
  return &DAT_104e28e0;
}



undefined * __fastcall thunk_FUN_10040ff0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  type_info *this;
  __type_info_node *p_Var5;
  
  DAT_104e28e0 = 0;
  iVar1 = (**(code **)(*param_1 + 0x40))();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_100a1850();
    iVar1 = *piVar2;
    iVar3 = (**(code **)(*param_1 + 0x40))();
    pcVar4 = (char *)(**(code **)(iVar1 + 8))(*(undefined4 *)(iVar3 + 8));
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      FUN_102c5470(&DAT_104e28e0,0x100,&DAT_10381128,pcVar4);
      return &DAT_104e28e0;
    }
  }
  p_Var5 = (__type_info_node *)&DAT_105886cc;
  this = (type_info *)___RTtypeid(param_1,&DAT_105886cc,0x100);
  pcVar4 = type_info::name(this,p_Var5);
  FUN_102c53f0(&DAT_104e28e0,pcVar4);
  return &DAT_104e28e0;
}



int FUN_10041090(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_100a1850();
  iVar2 = (**(code **)(*piVar1 + 0xc))(param_1);
  if (iVar2 == 0) {
    Warning("Can\'t find factory for entity: %s\n",param_1);
    iVar2 = 0;
  }
  return iVar2;
}



bool __fastcall FUN_100410c0(int param_1)

{
  return *(int *)(param_1 + 0x9c) != 0;
}



void __thiscall FUN_100410d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x94) = param_2;
  return;
}



void __thiscall FUN_100410e0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xc4) = param_2;
  return;
}



undefined1 __fastcall FUN_100410f0(int param_1)

{
  return *(undefined1 *)(param_1 + 300);
}



bool __fastcall FUN_10041100(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x40))();
  return *(int *)(param_1 + 0x130) == iVar1;
}



bool __fastcall FUN_10041120(int param_1)

{
  return *(int *)(param_1 + 0x474) != 0;
}



void __fastcall FUN_10041130(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x474) != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x30c);
    iVar2 = 0x5a;
    do {
      FUN_100012f0(*puVar1);
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_100012f0(*(undefined4 *)(param_1 + 0x474));
    *(undefined4 *)(param_1 + 0x474) = 0;
    *(undefined4 *)(param_1 + 0x478) = 0;
  }
  return;
}



undefined4 __thiscall FUN_10041190(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x474) == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x30c + (param_2 % 0x5a) * 4);
}



undefined4 __fastcall FUN_100411d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x474);
}



uint FUN_100411e0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    return param_1[5];
  }
  uVar5 = 0;
  if (param_1[3] != 0) {
    uVar5 = FUN_100411e0(param_1[3]);
  }
  param_1 = (int *)param_1[1];
  if (0 < (int)param_1) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(*piVar1 + iVar3);
      iVar4 = *piVar1 + iVar3;
      if ((iVar2 == 10) || ((*(ushort *)(iVar4 + 0x12) & 0x200) == 0)) {
        switch(iVar2) {
        case 1:
        case 3:
        case 4:
        case 5:
        case 0xd:
          uVar5 = uVar5 + 3 & 0xfffffffc;
        case 2:
        case 6:
        case 8:
        case 9:
          *(uint *)(iVar4 + 0xc) = uVar5;
          uVar5 = uVar5 + (uint)*(ushort *)(iVar4 + 0x10) * *(int *)(&DAT_104a5da8 + iVar2 * 4);
          break;
        case 7:
          uVar5 = uVar5 + 1 & 0xfffffffe;
          *(uint *)(iVar4 + 0xc) = uVar5;
          uVar5 = uVar5 + (uint)*(ushort *)(iVar4 + 0x10) * *(int *)(&DAT_104a5da8 + iVar2 * 4);
          break;
        case 10:
          iVar2 = FUN_100411e0(*(undefined4 *)(iVar4 + 0x20));
          *(uint *)(iVar4 + 0xc) = uVar5;
          uVar5 = uVar5 + iVar2;
        }
      }
      iVar3 = iVar3 + 0x34;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  piVar1[5] = uVar5;
  *(undefined1 *)((int)piVar1 + 0x11) = 1;
  return uVar5;
}



void __thiscall FUN_100412e0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x74) = param_2;
  return;
}



int __fastcall FUN_100412f0(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x74) == '\n') {
    return 0;
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x38);
  uVar2 = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(PTR_DAT_104aa844 + 4);
  iVar4 = (*pcVar1)();
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  if (iVar4 == 0) {
    return 0;
  }
  iVar5 = (**(code **)(*DAT_104f31b8 + 0x24))(*(undefined4 *)(param_1 + 0x5c));
  iVar5 = (-(uint)(iVar5 != 1) & 0xfffffff8) + 8;
  if ((iVar4 == 0xff) && (cVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x10))(), cVar3 == '\0')) {
    if (iVar5 != 1) {
      return iVar5;
    }
  }
  else if (*(char *)(param_1 + 0x74) == '\x06') {
    return 5;
  }
  iVar4 = 1;
  cVar3 = (**(code **)(*DAT_104f31b8 + 0x34))(*(undefined4 *)(param_1 + 0x5c));
  if (cVar3 != '\0') {
    iVar4 = 2;
  }
  return iVar4;
}



void __thiscall FUN_100413b0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_40 [64];
  
  if (param_3 == -1) {
    iVar3 = param_1[0x11d];
  }
  else if (param_1[0x11d] == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1[param_3 % 0x5a + 0xc3];
  }
  if (param_3 == -1) {
    FUN_102c5470(local_40,0x40,"%s SaveData(original)",param_2);
  }
  else {
    FUN_102c5470(local_40,0x40,"%s SaveData(slot %02i)",param_2,param_3);
    param_1[0x11e] = param_3;
  }
  FUN_101387f0(param_4,iVar3,1,param_1,0,0,0,1,0,0);
  uVar1 = (**(code **)(*param_1 + 0x40))();
  uVar2 = (**(code **)(param_1[2] + 0x24))(uVar1);
  FUN_1013a160(local_40,uVar2,uVar1);
  return;
}



undefined * FUN_10041490(void)

{
  return &DAT_104a5e1c;
}



uint __fastcall FUN_100414a0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x220))();
  return -(uint)(cVar1 != '\0') & (uint)param_1;
}



void FUN_100414c0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseEntity::ToolRecordEnties",0,"Tools",
             false,4);
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*(int *)PTR_PTR_104a5d88 + 0xc))();
      iVar4 = 0;
      if (0 < iVar2) {
        do {
          piVar3 = (int *)(**(code **)(*(int *)PTR_PTR_104a5d88 + 0x10))(iVar4);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0xb0))();
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
                    // WARNING: Could not recover jumptable at 0x1004153d. Too many branches
                    // WARNING: Treating indirect jump as call
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return;
    }
  }
                    // WARNING: Could not recover jumptable at 0x10041549. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_10041550(int param_1)

{
  *(undefined1 *)(param_1 + 0xb8) = 0;
  return;
}



void __fastcall FUN_10041560(int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  iVar2 = *DAT_104f31b8;
  piVar1 = param_1 + 1;
  uVar4 = (**(code **)(param_1[1] + 0x28))();
  cVar3 = (**(code **)(iVar2 + 0x2c))(uVar4);
  if (cVar3 != '\0') {
    iVar2 = *DAT_104f31b8;
    uVar4 = (**(code **)(*param_1 + 0x14))();
    uVar4 = (**(code **)(*piVar1 + 0x30))(uVar4);
    uVar4 = (**(code **)(*piVar1 + 0xa0))(uVar4);
    uVar4 = (**(code **)(*piVar1 + 0x28))(uVar4);
    (**(code **)(iVar2 + 0x38))(uVar4);
  }
  (**(code **)(*param_1 + 0x198))();
  return;
}



int __thiscall FUN_100415e0(int param_1,int param_2,int param_3)

{
  return ((param_2 - param_3 % *(int *)(param_1 + 0x38)) / *(int *)(param_1 + 0x34)) *
         *(int *)(param_1 + 0x34);
}



void __thiscall FUN_10041600(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  
  if ((param_3 == param_4) || (ABS(*param_3 - *param_4) < 0.0001)) {
    iVar9 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      pfVar6 = param_2 + 2;
      do {
        iVar9 = iVar9 + 1;
        fVar5 = param_3[2];
        fVar1 = param_3[3];
        pfVar6[-2] = param_3[1] * 0.0;
        pfVar6[-1] = fVar5 * 0.0;
        *pfVar6 = fVar1 * 0.0;
        pfVar6 = pfVar6 + 3;
        param_3 = param_3 + 3;
      } while (iVar9 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  else {
    iVar9 = 0;
    fVar5 = 1.0 / (*param_4 - *param_3);
    if (*(char *)(param_1 + 0x1d) != '\0') {
      pfVar6 = param_3 + 2;
      pfVar7 = param_4 + 1;
      pfVar8 = param_2;
      do {
        iVar9 = iVar9 + 1;
        fVar1 = *(float *)((int)pfVar6 + ((int)param_4 - (int)param_3));
        fVar2 = *pfVar6;
        fVar3 = pfVar7[2];
        fVar4 = pfVar6[1];
        *pfVar8 = (*pfVar7 - pfVar6[-1]) * fVar5;
        *(float *)((int)param_2 + (-0xc - (int)param_4) + (int)(pfVar7 + 3)) =
             (fVar1 - fVar2) * fVar5;
        *(float *)((int)param_2 + (-0xc - (int)param_3) + (int)(pfVar6 + 3)) =
             (fVar3 - fVar4) * fVar5;
        pfVar6 = pfVar6 + 3;
        pfVar7 = pfVar7 + 3;
        pfVar8 = pfVar8 + 3;
      } while (iVar9 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  return;
}



void FUN_10041700(float *param_1,float param_2,float *param_3,float *param_4,float *param_5)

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
  
  fVar1 = *param_4;
  fVar2 = *param_3;
  fVar3 = param_4[1];
  fVar4 = param_3[1];
  fVar5 = param_4[2];
  fVar6 = param_3[2];
  fVar7 = *param_5;
  fVar8 = *param_4;
  fVar9 = param_5[1];
  fVar10 = param_4[1];
  fVar11 = param_5[2];
  fVar12 = param_4[2];
  fVar18 = param_2 * param_2;
  fVar19 = fVar18 * param_2;
  fVar20 = ((fVar19 + fVar19) - fVar18 * 3.0) + 1.0;
  fVar13 = *param_4;
  fVar14 = param_4[1];
  fVar15 = param_4[2];
  *param_1 = fVar13 * fVar20;
  param_1[1] = fVar14 * fVar20;
  param_1[2] = fVar20 * fVar15;
  fVar21 = fVar18 * 3.0 - (fVar19 + fVar19);
  fVar16 = param_5[1];
  fVar17 = param_5[2];
  fVar13 = *param_5 * fVar21 + fVar13 * fVar20;
  *param_1 = fVar13;
  fVar14 = fVar16 * fVar21 + fVar14 * fVar20;
  param_1[1] = fVar14;
  fVar15 = fVar17 * fVar21 + fVar20 * fVar15;
  param_1[2] = fVar15;
  param_2 = (fVar19 - (fVar18 + fVar18)) + param_2;
  fVar19 = fVar19 - fVar18;
  *param_1 = fVar19 * (fVar7 - fVar8) + fVar13 + (fVar1 - fVar2) * param_2;
  param_1[1] = fVar14 + (fVar9 - fVar10) * fVar19 + param_2 * (fVar3 - fVar4);
  param_1[2] = fVar15 + (fVar11 - fVar12) * fVar19 + (fVar5 - fVar6) * param_2;
  return;
}



undefined4 __fastcall FUN_10041820(int param_1)

{
  if (*(float *)(param_1 + 0x1a8) == 0.0) {
    return 1;
  }
  return 0;
}



void __thiscall FUN_10041840(int *param_1,uint param_2)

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
    iVar1 = FUN_10001310((uint)*(byte *)((int)param_1 + 0x1d) * 0xc);
    param_1[5] = iVar1;
    _memset((void *)param_1[8],0,(uint)*(byte *)((int)param_1 + 0x1d));
    _memset((void *)param_1[5],0,(uint)*(byte *)((int)param_1 + 0x1d) * 0xc);
    (**(code **)(*param_1 + 0x14))();
  }
  return;
}



void FUN_100418e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = (**(code **)(*(int *)(param_2 + 8) + 0x24))();
  local_14 = FUN_100415e0(*(undefined4 *)(PTR_DAT_104aa844 + 0x18),uVar2);
  for (local_14 = local_14 + iVar1; local_14 < *(int *)(PTR_DAT_104aa844 + 0x18) + -0x7f;
      local_14 = local_14 + 0x100) {
  }
  for (; *(int *)(PTR_DAT_104aa844 + 0x18) + 0x7f < local_14; local_14 = local_14 + -0x100) {
  }
  *(float *)(param_2 + 0x60) = (float)local_14 * *(float *)(PTR_DAT_104aa844 + 0x1c);
  return;
}



void FUN_10041990(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = (**(code **)(*(int *)(param_2 + 8) + 0x24))();
  local_14 = FUN_100415e0(*(undefined4 *)(PTR_DAT_104aa844 + 0x18),uVar2);
  for (local_14 = local_14 + iVar1; local_14 < *(int *)(PTR_DAT_104aa844 + 0x18) + -0x7f;
      local_14 = local_14 + 0x100) {
  }
  for (; *(int *)(PTR_DAT_104aa844 + 0x18) + 0x7f < local_14; local_14 = local_14 + -0x100) {
  }
  *(float *)(param_2 + 0x68) = (float)local_14 * *(float *)(PTR_DAT_104aa844 + 0x1c);
  return;
}



void FUN_10041a40(int param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_2;
  FUN_10014d90();
  local_14 = *(undefined4 *)(param_1 + 4);
  local_10 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0xc);
  FUN_10040e50(&local_14);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10041aa0(void)

{
  if ((_DAT_104e2a58 & 1) == 0) {
    _DAT_104e2a58 = _DAT_104e2a58 | 1;
    FUN_100c78d0(&DAT_104e29e0,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_104e2a1c,"m_flAnimTime",0x60,4,0,FUN_100418e0);
  }
  FUN_100c7610(&DAT_104e2a1c,1,"DT_AnimTimeMustBeFirst");
  return 1;
}



undefined4 __thiscall FUN_10041b00(int param_1,int *param_2,int param_3)

{
  if ((*(int *)(param_1 + 0xbc) == 0) || (param_3 < 1)) {
    return 0;
  }
  *param_2 = *(int *)(param_1 + 0xbc);
  return 1;
}



bool __thiscall FUN_10041b30(int param_1,int param_2)

{
  return (1 << ((byte)param_2 & 0x1f) & *(uint *)(param_1 + 0x74 + (param_2 >> 5) * 4)) != 0;
}



uint __fastcall FUN_10041b60(int param_1)

{
  uint in_EAX;
  
  if (*(char *)(param_1 + 0x70) == '\n') {
    return in_EAX & 0xffffff00;
  }
  if (((*(int *)(param_1 + 0x58) == 0) || ((*(uint *)(param_1 + 0x6c) >> 5 & 1) != 0)) ||
     (*(int *)(param_1 + 0x4c) == 0)) {
    return 0;
  }
  return 1;
}



void __thiscall FUN_10041b90(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(param_3 + 0x14);
  if (7 < iVar4) {
    uVar5 = *(uint *)(param_3 + 0x10) & 0xff;
    *(int *)(param_3 + 0x14) = iVar4 + -8;
    if (iVar4 + -8 == 0) {
      puVar1 = *(undefined4 **)(param_3 + 0x18);
      *(undefined4 *)(param_3 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(param_3 + 0x1c)) {
        *(undefined4 *)(param_3 + 0x14) = 1;
        *(undefined4 *)(param_3 + 0x10) = 0;
        *(undefined4 **)(param_3 + 0x18) = puVar1 + 1;
      }
      else if (*(undefined4 **)(param_3 + 0x1c) < puVar1) {
        *(undefined1 *)(param_3 + 4) = 1;
        *(undefined4 *)(param_3 + 0x10) = 0;
      }
      else {
        uVar2 = *puVar1;
        *(undefined4 **)(param_3 + 0x18) = puVar1 + 1;
        *(undefined4 *)(param_3 + 0x10) = uVar2;
      }
    }
    else {
      *(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) >> 8;
    }
    goto LAB_10041c6c;
  }
  iVar4 = 8 - iVar4;
  puVar1 = *(undefined4 **)(param_3 + 0x18);
  uVar5 = *(uint *)(param_3 + 0x10);
  if (puVar1 == *(undefined4 **)(param_3 + 0x1c)) {
    *(undefined4 *)(param_3 + 0x14) = 1;
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined1 *)(param_3 + 4) = 1;
LAB_10041c36:
    *(undefined4 **)(param_3 + 0x18) = puVar1 + 1;
  }
  else {
    if (puVar1 <= *(undefined4 **)(param_3 + 0x1c)) {
      *(undefined4 *)(param_3 + 0x10) = *puVar1;
      goto LAB_10041c36;
    }
    *(undefined1 *)(param_3 + 4) = 1;
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  if (*(char *)(param_3 + 4) == '\0') {
    uVar3 = *(uint *)(&DAT_10464380 + iVar4 * 4);
    uVar2 = *(undefined4 *)(param_3 + 0x14);
    *(int *)(param_3 + 0x14) = 0x20 - iVar4;
    uVar5 = uVar5 | (uVar3 & *(uint *)(param_3 + 0x10)) << ((byte)uVar2 & 0x1f);
    *(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) >> ((byte)iVar4 & 0x1f);
  }
  else {
    uVar5 = 0;
  }
LAB_10041c6c:
  if ((uVar5 == 1) &&
     (iVar4 = (**(code **)(*DAT_104f31b8 + 0x24))(*(undefined4 *)(param_1 + 0x54)), iVar4 == 3)) {
    (**(code **)(*(int *)(param_1 + -4) + 0x84))();
    (**(code **)(*DAT_104f31a0 + 0x24))(*(undefined2 *)(param_1 + 0x144));
  }
  return;
}



int __fastcall FUN_10041cb0(int param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x6c) & 0x30) == 0) {
    iVar1 = (**(code **)(*DAT_104f31b8 + 0x24))(*(undefined4 *)(param_1 + 0x58));
    return (-(uint)(iVar1 != 3) & 0xfffffffe) + 2;
  }
  return 0;
}



undefined4 __fastcall FUN_10041ce0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x20c);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



void __thiscall FUN_10041d10(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20c) = 0xffffffff;
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *(undefined4 *)(param_1 + 0x20c) = *puVar1;
  return;
}



uint __fastcall FUN_10041d40(int param_1)

{
  return *(uint *)(param_1 + 0x158) >> 5 & 1;
}



void __thiscall FUN_10041d50(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(uint *)(param_1 + 0x158) = *(uint *)(param_1 + 0x158) & 0xffffffdf;
    return;
  }
  *(uint *)(param_1 + 0x158) = *(uint *)(param_1 + 0x158) | 0x20;
  return;
}



uint __fastcall FUN_10041d70(int *param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)(**(code **)(*param_1 + 8))();
  return *puVar1 & 0xfff;
}



int __fastcall FUN_10041d80(int param_1)

{
  FUN_100444a0();
  return param_1 + 0x2b8;
}



void __thiscall FUN_10041da0(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *unaff_retaddr;
  
  iVar2 = (**(code **)(*DAT_104f31b8 + 0x24))(param_1[0x16]);
  if ((iVar2 == 3) || (iVar2 == 1)) {
    iVar2 = *DAT_104f31b8;
    uVar6 = (**(code **)(*param_1 + 0x28))(unaff_retaddr,param_2);
    (**(code **)(iVar2 + 0x1c))(uVar6);
    return;
  }
  piVar1 = param_1 + 0x61;
  pfVar3 = (float *)(**(code **)(param_1[0x61] + 0x24))();
  pfVar4 = (float *)(**(code **)(*param_1 + 8))();
  if (((*pfVar4 == *pfVar3) && (pfVar4[1] == pfVar3[1])) && (pfVar4[2] == pfVar3[2])) {
    puVar5 = (undefined4 *)(**(code **)(*piVar1 + 4))();
    *unaff_retaddr = *puVar5;
    unaff_retaddr[1] = puVar5[1];
    unaff_retaddr[2] = puVar5[2];
    puVar5 = (undefined4 *)(**(code **)(*piVar1 + 8))();
    *param_2 = *puVar5;
    param_2[1] = puVar5[1];
    param_2[2] = puVar5[2];
    return;
  }
  if ((float)param_1[0x69] == 0.0) {
    *param_2 = DAT_1056cff0;
    param_2[1] = DAT_1056cff4;
    param_2[2] = DAT_1056cff8;
    *unaff_retaddr = *param_2;
    unaff_retaddr[1] = param_2[1];
    unaff_retaddr[2] = param_2[2];
    return;
  }
  FUN_100444a0();
  uVar6 = (**(code **)(*piVar1 + 8))(unaff_retaddr,param_2);
  uVar6 = (**(code **)(*piVar1 + 4))(uVar6);
  FUN_102beea0(param_1 + 0xae,uVar6);
  return;
}



void __thiscall FUN_10041f00(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x2ec) = *param_2;
  *(undefined4 *)(param_1 + 0x2f0) = param_2[1];
  *(undefined4 *)(param_1 + 0x2f4) = param_2[2];
  return;
}



void __thiscall FUN_10041f30(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x2f8) = *param_2;
  *(undefined4 *)(param_1 + 0x2fc) = param_2[1];
  *(undefined4 *)(param_1 + 0x300) = param_2[2];
  return;
}



void __thiscall FUN_10041f60(int param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0x160) = param_2;
  *(undefined1 *)(param_1 + 0x161) = param_3;
  return;
}



undefined4 __thiscall FUN_10041f80(int *param_1,int param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar4 = (**(code **)(param_1[2] + 0x24))();
  if (iVar4 != 0) {
    cVar3 = (**(code **)(param_1[2] + 0x20))();
    if (cVar3 != '\0') {
      return 0;
    }
    uVar5 = (**(code **)(param_1[1] + 0x28))();
    if (*(int *)(param_2 + 100) != 0) {
      fVar7 = (float10)(**(code **)(*DAT_104f31b8 + 0x50))(uVar5);
      **(float **)(param_2 + 100) = (float)fVar7;
    }
    if (*(int *)(param_2 + 0x5c) != 0) {
      puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
      puVar1 = *(undefined4 **)(param_2 + 0x5c);
      *puVar1 = *puVar6;
      puVar1[1] = puVar6[1];
      puVar1[2] = puVar6[2];
      iVar4 = (**(code **)(*DAT_104f31b8 + 0x24))(uVar5);
      if (iVar4 == 1) {
        (**(code **)(*DAT_104f31b8 + 0x18))(uVar5,&fStack_c,&fStack_18);
        pfVar2 = *(float **)(param_2 + 0x5c);
        *pfVar2 = *pfVar2 + (fStack_18 + fStack_c) * 0.5;
        pfVar2[1] = (fStack_14 + fStack_8) * 0.5 + pfVar2[1];
        pfVar2[2] = (fStack_10 + fStack_4) * 0.5 + pfVar2[2];
      }
    }
    puVar1 = *(undefined4 **)(param_2 + 0x60);
    if (puVar1 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
      *puVar1 = *puVar6;
      puVar1[1] = puVar6[1];
      puVar1[2] = puVar6[2];
    }
  }
  return 1;
}



undefined4 __thiscall
FUN_100420a0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + -4) + 0x28))();
  *param_3 = *puVar1;
  param_3[1] = puVar1[1];
  param_3[2] = puVar1[2];
  puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + -4) + 0x2c))();
  *param_4 = *puVar1;
  param_4[1] = puVar1[1];
  param_4[2] = puVar1[2];
  return 1;
}



undefined4 __thiscall FUN_100420f0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
  *param_3 = *puVar1;
  param_3[1] = puVar1[1];
  param_3[2] = puVar1[2];
  return 1;
}



undefined4 __thiscall FUN_10042110(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100444a0();
  FUN_102bb720(param_1 + 0x2b8,param_3);
  return 1;
}



void __fastcall FUN_10042140(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x174))();
  uVar2 = 0x80;
  if (iVar1 == 1) {
    uVar2 = 0x84;
  }
  else if (iVar1 == 2) {
    uVar2 = 0x88;
  }
  (**(code **)(*DAT_104f31c4 + 0x18))(0x8c,uVar2,*(undefined2 *)((int)param_1 + 0x1ae));
  return;
}



void __thiscall FUN_10042190(int param_1,float *param_2,float *param_3,uint param_4)

{
  if (((*(float *)(param_1 + 0x24c) != *param_2) || (*(float *)(param_1 + 0x250) != param_2[1])) ||
     (*(float *)(param_1 + 0x254) != param_2[2])) {
    param_4 = param_4 | 1;
  }
  if (((*(float *)(param_1 + 0x284) != *param_3) || (*(float *)(param_1 + 0x288) != param_3[1])) ||
     (*(float *)(param_1 + 0x28c) != param_3[2])) {
    param_4 = param_4 | 2;
  }
  if (param_4 != 0) {
    FUN_100167c0(param_4);
  }
  return;
}



void __fastcall FUN_10042220(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  
  iVar2 = param_1[0x14];
  iVar1 = (**(code **)(*DAT_104f31a8 + 0x6c))();
  if (iVar2 != iVar1) {
    if (((uint)param_1[0x1c] >> 1 & 1) != 0) {
      iVar2 = (**(code **)(*DAT_104f31a4 + 0x10))(iVar2);
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
      *(undefined4 *)(iVar2 + 4) = *puVar3;
      *(undefined4 *)(iVar2 + 8) = puVar3[1];
      *(undefined4 *)(iVar2 + 0xc) = puVar3[2];
      *(float *)(iVar2 + 0xc) = *(float *)(iVar2 + 0xc) + 16.0;
      *(undefined1 *)(iVar2 + 0x16) = 0xfa;
      *(undefined1 *)(iVar2 + 0x15) = 0xfa;
      *(undefined1 *)(iVar2 + 0x14) = 0xfa;
      fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x43c80000,0x43d78000);
      *(float *)(iVar2 + 0x10) = (float)fVar4;
      *(float *)(iVar2 + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.001;
    }
    if (((uint)param_1[0x1c] >> 2 & 1) != 0) {
      iVar2 = (**(code **)(*DAT_104f31a4 + 0x10))(param_1[0x14]);
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
      *(undefined4 *)(iVar2 + 4) = *puVar3;
      *(undefined4 *)(iVar2 + 8) = puVar3[1];
      *(undefined4 *)(iVar2 + 0xc) = puVar3[2];
      *(undefined1 *)(iVar2 + 0x16) = 100;
      *(undefined1 *)(iVar2 + 0x15) = 100;
      *(undefined1 *)(iVar2 + 0x14) = 100;
      fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x43480000,0x43670000);
      *(float *)(iVar2 + 0x10) = (float)fVar4;
      *(float *)(iVar2 + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.001;
    }
  }
  return;
}



void __thiscall FUN_10042340(int param_1,char param_2)

{
  if ((param_2 != '\0') || (*(char *)(param_1 + 0x54) != '\x17')) {
    FUN_10040ce0(param_1 + 0x2ec);
    FUN_10040da0(param_1 + 0x2f8);
  }
  return;
}



void FUN_10042370(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
  *param_2 = *puVar2;
  param_2[1] = puVar2[1];
  pcVar1 = *(code **)(*param_1 + 0x2c);
  param_2[2] = puVar2[2];
  puVar2 = (undefined4 *)(*pcVar1)();
  *param_3 = *puVar2;
  param_3[1] = puVar2[1];
  param_3[2] = puVar2[2];
  return;
}



void __thiscall FUN_100423c0(int param_1,float *param_2)

{
  *param_2 = (float)*(byte *)(param_1 + 0x54) * 0.003921569;
  param_2[1] = (float)*(byte *)(param_1 + 0x55) * 0.003921569;
  param_2[2] = (float)*(byte *)(param_1 + 0x56) * 0.003921569;
  return;
}



undefined1 __thiscall FUN_10042400(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_2 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_2 + 4;
  }
  iVar1 = *DAT_104f31a0;
  uVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x88))(iVar5);
  cVar2 = (**(code **)(iVar1 + 0x1c))(uVar6);
  if (cVar2 == '\0') {
    return 0;
  }
  sVar3 = (**(code **)(*(int *)(param_2 + 4) + 0x88))();
  if ((sVar3 != -1) && (*(short *)(param_2 + 0x14c) != -1)) {
    (**(code **)(*DAT_104f31a0 + 0x10))(*(short *)(param_2 + 0x14c));
    *(undefined2 *)(param_2 + 0x14c) = 0xffff;
  }
  uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x88))();
  *(undefined2 *)(param_2 + 0x14c) = uVar4;
  *(undefined2 *)(param_1 + 0x14c) = 0xffff;
  return 1;
}



void __thiscall FUN_100424b0(int param_1,undefined4 param_2)

{
  FUN_100a2040(*(undefined4 *)(param_1 + 0xa8),param_2);
  return;
}



void __thiscall FUN_100424e0(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x76) == -1) {
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x10))(param_1 + 4,param_2);
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x68))
              (*(undefined2 *)(param_1 + 0x76),*(undefined1 *)(param_1 + 0x47f));
    return;
  }
  (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x34))(*(short *)(param_1 + 0x76),param_2);
                    // WARNING: Could not recover jumptable at 0x10042544. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x30))(*(undefined2 *)(param_1 + 0x76));
  return;
}



void __fastcall FUN_10042550(int param_1)

{
  if (*(short *)(param_1 + 0x76) != -1) {
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 4))(*(short *)(param_1 + 0x76));
    *(undefined2 *)(param_1 + 0x76) = 0xffff;
  }
  if (*(short *)(param_1 + 0x14e) != -1) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x44))(*(short *)(param_1 + 0x14e));
    *(undefined2 *)(param_1 + 0x14e) = 0xffff;
  }
  return;
}



undefined1 __fastcall FUN_100425a0(int param_1)

{
  if (*(int *)(param_1 + 0x48) == -1) {
    return 0;
  }
  return *(undefined1 *)(param_1 + 0x15e);
}



void FUN_100425b0(void)

{
  FUN_10117fe0(0);
  return;
}



void __fastcall FUN_100425c0(int param_1)

{
  if (*(short *)(param_1 + 0x76) != -1) {
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x30))(*(short *)(param_1 + 0x76));
  }
  return;
}



void __fastcall FUN_100425e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_40 [64];
  
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = param_1 + 2;
  }
  FUN_1009e190(piVar2,1,param_1 + 0x121);
  iVar1 = param_1[0x11d];
  FUN_102c5470(local_40,0x40,"%s SaveData(original)","PostEntityPacketReceived");
  FUN_101387f0(2,iVar1,1,param_1,0,0,0,1,0,0);
  uVar3 = (**(code **)(*param_1 + 0x40))();
  uVar4 = (**(code **)(param_1[2] + 0x24))(uVar3);
  FUN_1013a160(local_40,uVar4,uVar3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_10042670(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined1 local_40 [64];
  
  iVar3 = param_1[0x11d];
  FUN_102c5470(local_40,0x40,"%s SaveData(original)","PostNetworkDataReceived");
  FUN_101387f0(0,iVar3,1,param_1,0,0,0,1,0,0);
  uVar1 = (**(code **)(*param_1 + 0x40))();
  uVar2 = (**(code **)(param_1[2] + 0x24))(uVar1);
  FUN_1013a160(local_40,uVar2,uVar1);
  iVar3 = 0;
  if ((_DAT_1051a15c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  bVar5 = 1 < *(int *)((iVar3 + 3) * 0x10 + DAT_1051a164);
  iVar3 = 0;
  if ((_DAT_1051a15c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_1051a164) < 0) {
    iVar3 = 0;
    if ((_DAT_1051a15c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar3 = *(int *)((iVar3 + 3) * 0x10 + DAT_1051a164);
    iVar4 = (**(code **)(param_1[2] + 0x24))();
    bVar5 = iVar4 == -iVar3;
  }
  if (0 < param_2) {
    if (param_1[0x11d] == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1[(param_2 + -1) % 0x5a + 0xc3];
    }
    FUN_101387f0(2,iVar3,1,param_1[0x11d],1,1,bVar5,0,0,0);
    uVar1 = (**(code **)(*param_1 + 0x40))();
    iVar3 = FUN_1013a160(&DAT_10372001,0xffffffff,uVar1);
    if (0 < iVar3) {
      return 1;
    }
  }
  return 0;
}



void FUN_10042810(void)

{
  FUN_100b9430();
  return;
}



void FUN_10042820(undefined4 param_1)

{
  FUN_100a24b0(param_1);
  return;
}



void FUN_10042840(undefined4 param_1)

{
  FUN_100a23f0(param_1);
  return;
}



void __thiscall FUN_10042860(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x48c) = 0xffffffff;
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *(undefined4 *)(param_1 + 0x48c) = *puVar1;
  return;
}



int __fastcall FUN_10042890(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x40))();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x11) == '\0')) {
    FUN_100411e0(iVar1);
  }
  iVar1 = (**(code **)(*param_1 + 0x40))();
  iVar1 = *(int *)(iVar1 + 0x14);
  if (iVar1 < 5) {
    iVar1 = 4;
  }
  return iVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100428d0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_18 [2];
  undefined1 auStack_16 [2];
  undefined1 auStack_14 [8];
  undefined1 local_c [12];
  
  if ((*(byte *)(param_1 + 0x481) & 1) != 0) {
    iVar3 = *DAT_104f31ac;
    piVar1 = (int *)(param_1 + 0x188);
    uVar2 = (**(code **)(*(int *)(param_1 + 0x188) + 0x24))(0xbe,0xbe,0,0,0x3c23d70a);
    uVar2 = (**(code **)(*piVar1 + 8))(uVar2);
    uVar2 = (**(code **)(*piVar1 + 4))(uVar2);
    uVar2 = (**(code **)(*piVar1 + 0x20))(uVar2);
    (**(code **)(iVar3 + 4))(uVar2);
  }
  if ((*(byte *)(param_1 + 0x481) & 2) != 0) {
    (**(code **)(*(int *)(param_1 + 0x188) + 0x3c))(local_c,local_18);
    (**(code **)(*DAT_104f31ac + 4))
              (&DAT_1056cff0,auStack_14,local_18 + -8,&DAT_1056cffc,0,0xff,0xff,0,0x3c23d70a);
  }
  if ((*(byte *)(param_1 + 0x481) & 4) == 0) {
    iVar3 = 0;
    if ((_DAT_104e25cc & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_104e25d4) == 0) {
      return;
    }
  }
  (**(code **)(*(int *)(param_1 + 4) + 0x54))(local_18,local_c);
  iVar3 = *DAT_104f31ac;
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))(0xff,0,0xff,0,0x3c23d70a);
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(local_18 + -8,auStack_14,uVar2);
  (**(code **)(iVar3 + 4))(uVar2);
  return;
}



float10 __thiscall FUN_10042a40(int *param_1,byte param_2)

{
  char cVar1;
  
  if ((*(char *)((int)param_1 + 0x167) != '\0') ||
     (cVar1 = (**(code **)(*param_1 + 0x1c4))(), cVar1 != '\0')) {
    return (float10)*(float *)(PTR_DAT_104aa844 + 0xc);
  }
  if ((param_2 & 1) != 0) {
    return (float10)(float)param_1[0x18];
  }
  if ((param_2 & 2) == 0) {
    return (float10)*(float *)(PTR_DAT_104aa844 + 0xc);
  }
  if ((float10)0 == (float10)(float)param_1[0x1a]) {
    return (float10)*(float *)(PTR_DAT_104aa844 + 0xc);
  }
  return (float10)(float)param_1[0x1a];
}



void __thiscall FUN_10042ab0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x38))();
  (**(code **)(*param_2 + 0x14))(param_1,uVar1);
  return;
}



void __thiscall FUN_10042ad0(int param_1,char param_2)

{
  *(char *)(param_1 + 0xad) = param_2;
  if (param_2 == '\0') {
    (**(code **)(*(int *)PTR_PTR_104a5d88 + 8))(*(undefined4 *)(param_1 + 0xa8));
    return;
  }
  (**(code **)(*(int *)PTR_PTR_104a5d88 + 4))();
  return;
}



void __fastcall FUN_10042b10(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_10015470();
  if ((cVar1 != '\0') && (*(int *)(param_1 + 0xb0) != *(int *)(PTR_DAT_104aa844 + 4))) {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102c7020("entity_state");
    }
    (**(code **)(*(int *)(param_1 + -4) + 0x16c))(uVar3);
    FUN_10248d50(*(undefined4 *)(param_1 + 0xac),uVar3);
    (**(code **)(*(int *)(param_1 + -4) + 0x170))(uVar3);
    FUN_102c8290();
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(PTR_DAT_104aa844 + 4);
  }
  return;
}



void FUN_10042ba0(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  FUN_100a26e0();
  piVar2 = (int *)FUN_100a2a20();
  while (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x1ec))(param_1);
    piVar2 = (int *)FUN_100a2a20();
  }
  (**(code **)(*piVar1 + 0x68))();
  return;
}



void FUN_10042c00(int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int local_4;
  
  if (*param_1 < 2) {
                    // WARNING: Could not recover jumptable at 0x10042c17. Too many branches
                    // WARNING: Treating indirect jump as call
    Msg();
    return;
  }
  local_4 = 0;
  if (*param_1 < 2) {
    param_1 = (int *)&DAT_10372001;
  }
  else {
    param_1 = (int *)param_1[0x103];
  }
  Msg("Searching for client entities with classname containing substring: \'%s\'\n",param_1);
  iVar2 = FUN_100a2540(0);
  if (iVar2 != 0) {
    do {
      pcVar3 = (char *)FUN_10040ff0();
      if (((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) &&
         (iVar4 = FUN_102c4e90(pcVar3,param_1), iVar4 != 0)) {
        local_4 = local_4 + 1;
        cVar1 = (**(code **)(*(int *)(iVar2 + 8) + 0x20))();
        pcVar5 = "(DORMANT)";
        if (cVar1 == '\0') {
          pcVar5 = "";
        }
        uVar6 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))(pcVar5);
        Msg("   \'%s\' (entindex %d) %s \n",pcVar3,uVar6);
      }
      iVar2 = FUN_100a2540(iVar2);
    } while (iVar2 != 0);
  }
  Msg("Found %d matches.\n",local_4);
  return;
}



int __thiscall FUN_10042da0(int *param_1,int param_2)

{
  param_2 = param_2 + (uint)*(ushort *)((int)param_1 + 6);
  if ((int)(uint)*(ushort *)(param_1 + 1) <= param_2) {
    param_2 = param_2 - (uint)*(ushort *)(param_1 + 1);
  }
  return param_2 * 0x10 + *param_1;
}



uint __thiscall FUN_10042dc0(uint *param_1,uint *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  if (param_3 == 0xffffffff) {
    param_3 = 2;
  }
  else if (2 < (int)param_3) {
    return param_3 & 0xffffff00;
  }
  *param_1 = *param_1 & 3;
  *param_2 = *param_2 & 3;
  for (uVar2 = ((int)(param_3 + 7 + ((int)(param_3 + 7) >> 0x1f & 7U)) >> 3) * 8 >> 3; 3 < uVar2;
      uVar2 = uVar2 - 4) {
    if (*param_1 != *param_2) goto LAB_10042e19;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  if (uVar2 == 0) {
LAB_10042e82:
    bVar1 = false;
  }
  else {
LAB_10042e19:
    iVar3 = (uint)(byte)*param_1 - (uint)(byte)*param_2;
    if (iVar3 == 0) {
      if (uVar2 == 1) goto LAB_10042e82;
      iVar3 = (uint)*(byte *)((int)param_1 + 1) - (uint)*(byte *)((int)param_2 + 1);
      if (iVar3 == 0) {
        if (uVar2 == 2) goto LAB_10042e82;
        iVar3 = (uint)*(byte *)((int)param_1 + 2) - (uint)*(byte *)((int)param_2 + 2);
        if (iVar3 == 0) {
          if ((uVar2 == 3) ||
             (iVar3 = (uint)*(byte *)((int)param_1 + 3) - (uint)*(byte *)((int)param_2 + 3),
             iVar3 == 0)) goto LAB_10042e82;
        }
      }
    }
    bVar1 = true;
    if (iVar3 < 1) {
      return 0xffffff00;
    }
  }
  return (uint)!bVar1;
}



void __thiscall FUN_10042ea0(int param_1,int param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  
  iVar7 = 0;
  if (param_4 == param_5) {
    if (*(char *)(param_1 + 0x1d) != '\0') {
      pfVar6 = (float *)(param_2 + 8);
      do {
        iVar7 = iVar7 + 1;
        pfVar6[-2] = param_5[1];
        pfVar6[-1] = param_5[2];
        *pfVar6 = param_5[3];
        pfVar6 = pfVar6 + 3;
        param_5 = param_5 + 3;
      } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else if (*(char *)(param_1 + 0x1d) != '\0') {
    pfVar6 = (float *)(param_2 + 4);
    param_2 = (int)param_5 - param_2;
    pfVar4 = param_4;
    do {
      pfVar5 = pfVar4 + 3;
      if (*(char *)(iVar7 + *(int *)(param_1 + 0x20)) == '\0') {
        fVar3 = pfVar4[2] +
                (*(float *)(((int)param_5 - (int)param_4) + -4 + (int)pfVar5) - pfVar4[2]) * param_3
        ;
        fVar2 = (*(float *)(((int)param_5 - (int)param_4) + (int)pfVar5) - *pfVar5) * param_3 +
                *pfVar5;
        pfVar6[-1] = pfVar4[1] + (*(float *)(param_2 + (int)pfVar6) - pfVar4[1]) * param_3;
      }
      else {
        fVar1 = 1.0 - param_3;
        fVar3 = *(float *)(param_2 + 4 + (int)pfVar6) * param_3 + fVar1 * pfVar4[2];
        fVar2 = *(float *)(param_2 + 8 + (int)pfVar6) * param_3 + *pfVar5 * fVar1;
        pfVar6[-1] = *(float *)(param_2 + (int)pfVar6) * param_3 + pfVar4[1] * fVar1;
      }
      *pfVar6 = fVar3;
      iVar7 = iVar7 + 1;
      pfVar6[1] = fVar2;
      pfVar6 = pfVar6 + 3;
      pfVar4 = pfVar5;
    } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x1d));
  }
  return;
}



void __thiscall
FUN_10042fe0(int param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,float param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  pfVar1 = (float *)*param_4;
  pfVar2 = (float *)*param_3;
  fVar3 = *pfVar1 - *pfVar2;
  if ((0.0001 < ABS(param_5 - fVar3)) && (0.0001 < fVar3)) {
    param_4 = (undefined4 *)0x0;
    *param_2 = *pfVar1 - param_5;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      fVar3 = 1.0 - param_5 / fVar3;
      iVar7 = -(int)pfVar2;
      pfVar10 = param_2 + 1;
      pfVar8 = pfVar2;
      do {
        pfVar9 = pfVar8 + 3;
        if (*(char *)((int)param_4 + *(int *)(param_1 + 0x20)) == '\0') {
          fVar6 = pfVar8[2] +
                  (*(float *)(((int)pfVar1 - (int)pfVar2) + -4 + (int)pfVar9) - pfVar8[2]) * fVar3;
          fVar5 = (*(float *)(((int)pfVar1 - (int)pfVar2) + (int)pfVar9) - *pfVar9) * fVar3 +
                  *pfVar9;
          *pfVar10 = (*(float *)(((int)pfVar1 - (int)param_2) + (int)pfVar10) - pfVar8[1]) * fVar3 +
                     pfVar8[1];
        }
        else {
          fVar4 = 1.0 - fVar3;
          fVar6 = *(float *)((int)pfVar9 + iVar7 + -4 + (int)pfVar1) * fVar3 + pfVar9[-1] * fVar4;
          fVar5 = *(float *)((int)pfVar9 + iVar7 + (int)pfVar1) * fVar3 + *pfVar9 * fVar4;
          *pfVar10 = *(float *)((int)pfVar9 + iVar7 + -8 + (int)pfVar1) * fVar3 + pfVar9[-2] * fVar4
          ;
        }
        pfVar10[1] = fVar6;
        param_4 = (undefined4 *)((int)param_4 + 1);
        *(float *)((int)pfVar9 + ((int)param_2 - (int)pfVar2)) = fVar5;
        pfVar10 = pfVar10 + 3;
        pfVar8 = pfVar9;
      } while ((int)param_4 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *param_3 = param_2;
    return;
  }
  return;
}



undefined2 __fastcall FUN_10043170(int param_1)

{
  return *(undefined2 *)(param_1 + 0x24);
}



void __thiscall FUN_10043180(int param_1,int param_2)

{
  FUN_100a24b0(*(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4));
  return;
}



void __thiscall FUN_100431a0(int param_1,int param_2)

{
  FUN_100a2480(*(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100431e0(void)

{
  if ((_DAT_104e3078 & 1) == 0) {
    _DAT_104e3078 = _DAT_104e3078 | 1;
    FUN_100c78d0(&DAT_104e2a60,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104e2a9c,"AnimTimeMustBeFirst",0,0,&DAT_104e2630,&LAB_100c7870);
    FUN_100c78d0(&DAT_104e2ad8,"m_flSimulationTime",0x68,4,0,FUN_10041990);
    FUN_100c7690(&DAT_104e2b14,"m_vecOrigin",0x2ec,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_104e2b50,"m_angRotation",0x2f8,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_104e2b8c,"m_nModelIndex",0x88,2,0,0);
    FUN_100c78d0(&DAT_104e2bc8,"m_fEffects",0x70,4,0,&LAB_100404e0);
    FUN_100c78d0(&DAT_104e2c04,"m_nRenderMode",0x74,1,0,0);
    FUN_100c78d0(&DAT_104e2c40,"m_nRenderFX",0x54,1,0,0);
    FUN_100c78d0(&DAT_104e2c7c,"m_clrRender",0x58,4,0,0);
    FUN_100c78d0(&DAT_104e2cb8,"m_iTeamNum",0x94,4,0,0);
    FUN_100c78d0(&DAT_104e2cf4,"m_CollisionGroup",0x308,4,0,0);
    FUN_100c7640(&DAT_104e2d30,"m_flElasticity",0x204,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104e2d6c,"m_flShadowCastDistance",0x208,4,0,FUN_100c77d0);
    FUN_10144f20(&DAT_104e2da8,"m_hOwnerEntity",0x48c,4,FUN_10145000);
    FUN_10144f20(&DAT_104e2de4,"m_hEffectEntity",0x490,4,FUN_10145000);
    FUN_100c78d0(&DAT_104e2e20,"moveparent",0x17c,4,0,FUN_10145000);
    FUN_100c78d0(&DAT_104e2e5c,"m_iParentAttachment",0x162,1,0,0);
    FUN_100c78d0(&DAT_104e2e98,"movetype",0,0xffffffff,0,&LAB_100431c0);
    FUN_100c78d0(&DAT_104e2ed4,"movecollide",0,0xffffffff,0,&LAB_10041a80);
    FUN_100c7730(&DAT_104e2f10,"m_Collision",0x188,0,&DAT_1050d6c0,&LAB_100c7870);
    FUN_100c78d0(&DAT_104e2f4c,"m_iTextureFrameIndex",0x480,1,0,0);
    FUN_100c7730(&DAT_104e2f88,"predictable_id",0,0,&DAT_104e2648,&LAB_100c7870);
    FUN_100c78d0(&DAT_104e2fc4,"m_bSimulatedEveryTick",0x47d,1,0,&LAB_10145040);
    FUN_100c78d0(&DAT_104e3000,"m_bAnimatedEveryTick",0x47e,1,0,&LAB_10145040);
    FUN_10144f50(&DAT_104e303c,"m_bAlternateSorting",0x47f,1);
  }
  FUN_100c7610(&DAT_104e2a9c,0x19,"DT_BaseEntity");
  return 1;
}



void __thiscall FUN_100434f0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_2[3];
  local_c = *(undefined4 *)(param_1 + 0x24c);
  local_8 = *(undefined4 *)(param_1 + 0x250);
  local_4 = *(undefined4 *)(param_1 + 0x254);
  local_18 = *(undefined4 *)(param_1 + 0x284);
  local_14 = *(undefined4 *)(param_1 + 0x288);
  local_10 = *(undefined4 *)(param_1 + 0x28c);
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      (**(code **)(**(int **)(*param_2 + 8 + iVar2) + 0x20))();
      iVar2 = iVar2 + 0xc;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_10042190(&local_c,&local_18,0);
  return;
}



undefined4 FUN_10043580(int *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_4;
  
  local_4 = 1;
  if ((param_2 < (float)param_1[6]) && (iVar1 = 0, 0 < param_1[5])) {
    iVar3 = 0;
    do {
      *(undefined2 *)(*param_1 + 2 + iVar3) = 1;
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar1 < param_1[5]);
  }
  iVar1 = 0;
  param_1[6] = (int)param_2;
  if (param_1[5] < 1) {
    return 1;
  }
  iVar3 = 0;
  do {
    iVar4 = *param_1 + iVar3;
    if (*(short *)(iVar4 + 2) != 0) {
      iVar2 = (**(code **)(**(int **)(iVar4 + 8) + 0x18))(param_2);
      if (iVar2 == 0) {
        local_4 = 0;
      }
      else {
        *(undefined2 *)(iVar4 + 2) = 0;
      }
    }
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + 0xc;
  } while (iVar1 < param_1[5]);
  return local_4;
}



uint __fastcall FUN_10043630(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x208);
  if (uVar1 != 0xffffffff) {
    uVar3 = uVar1 & 0xfff;
    uVar1 = uVar1 >> 0xc;
    if ((*(uint *)((int)(PTR_DAT_104aad70 + uVar3 * 0x10 + 4) + 4) == uVar1) &&
       (*(int *)(PTR_DAT_104aad70 + uVar3 * 0x10 + 4) != 0)) {
      uVar1 = *(uint *)(param_1 + 0x208);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
                    // WARNING: Could not recover jumptable at 0x10043691. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar1 = (**(code **)(*(int *)(iVar2 + 4) + 0x68))();
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}



bool __thiscall FUN_100436a0(int param_1,byte param_2)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0x6c) >> 5 & 1) == 0) {
    if ((param_2 & 1) == 0) {
      if ((*(uint *)(param_1 + 0x6c) >> 6 & 1) == 0) {
        iVar1 = (**(code **)(*DAT_104f31b8 + 0x24))(*(undefined4 *)(param_1 + 0x58));
        return iVar1 != 3;
      }
    }
    else if ((*(char *)(param_1 + 0x70) == '\0') ||
            ((char)((uint)*(undefined4 *)(param_1 + 0x54) >> 0x18) != '\0')) {
      return true;
    }
  }
  return false;
}



undefined4 __fastcall FUN_10043700(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x168);
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x10043733. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar3 = (**(code **)(*piVar2 + 0x14))();
  return uVar3;
}



undefined4 __fastcall FUN_10043740(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x16c);
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x10043773. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar3 = (**(code **)(*piVar2 + 0x14))();
  return uVar3;
}



undefined4 __fastcall FUN_10043780(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x170);
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x100437b3. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar3 = (**(code **)(*piVar2 + 0x14))();
  return uVar3;
}



undefined4 __fastcall FUN_100437c0(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint unaff_retaddr;
  
  if (*(char *)(param_1 + 0x78) == '\0') {
    return 0;
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x58) == 0) {
    return 0;
  }
  iVar1 = (**(code **)(*DAT_104f31b8 + 0x24))(*(int *)(param_1 + 0x58));
  if (iVar1 == 1) {
    uVar3 = (**(code **)(*(int *)(param_1 + -4) + 0x1a0))
                      (unaff_retaddr >> 0x1f,unaff_retaddr >> 0x1e & 0xffffff01);
  }
  else {
    if (iVar1 == 2) {
      Warning("ERROR:  Sprite model\'s not supported any more except in legacy temp ents\n");
      FUN_100428d0();
      return 0;
    }
    if (iVar1 == 3) {
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 8))();
      if (*(int *)(iVar1 + 8) == 0) {
        pcVar2 = "unknown";
      }
      else {
        iVar1 = (**(code **)(*(int *)(param_1 + 4) + 8))();
        pcVar2 = *(char **)(iVar1 + 8);
      }
      uVar3 = (**(code **)(*DAT_104f31b8 + 0xc))(*(undefined4 *)(param_1 + 0x58),pcVar2);
      Warning("ERROR:  Can\'t draw studio model %s because %s is not derived from C_BaseAnimating\n"
              ,uVar3);
      FUN_100428d0();
      return 0;
    }
  }
  FUN_100428d0();
  return uVar3;
}



void __thiscall FUN_100438b0(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  float10 fVar3;
  
  cVar2 = FUN_1009e190(-(uint)(param_1 != (int *)&DAT_00000008) & (uint)param_1,param_2,
                       param_1 + 0x11f);
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x10))(param_2);
  }
  if (param_2 == 0) {
    cVar2 = (**(code **)(param_1[-2] + 0x1c4))();
    if (cVar2 == '\0') {
      fVar3 = (float10)(**(code **)(*DAT_104f319c + 0x3c))();
      param_1[0x4b] = (int)(float)fVar3;
      piVar1 = DAT_105831c8;
      (**(code **)(*DAT_105831c8 + 100))();
      (**(code **)(param_1[-2] + 0x74))();
      (**(code **)(*piVar1 + 0x68))();
    }
  }
  else {
    FUN_100434f0(param_1 + 3);
  }
  param_1[0x8b] = param_1[0xb9];
  param_1[0x8c] = param_1[0xba];
  param_1[0x8d] = param_1[0xbb];
  param_1[0x8e] = param_1[0xbc];
  param_1[0x8f] = param_1[0xbd];
  param_1[0x90] = param_1[0xbe];
  param_1[0x17] = param_1[0x16];
  *(char *)((int)param_1 + 0x6d) = (char)param_1[0x1b];
  param_1[0x19] = param_1[0x18];
  if (*(short *)((int)param_1 + 0x6e) != -1) {
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x68))
              (*(short *)((int)param_1 + 0x6e),*(undefined1 *)((int)param_1 + 0x477));
  }
  return;
}



void FUN_100439c0(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_104e26a8;
  iVar4 = 0;
  if (0 < DAT_104e26a8) {
    do {
      iVar2 = *(int *)(DAT_104e269c + iVar4 * 4);
      if ((*(uint *)(iVar2 + 0x70) & 0x201) != 0) {
        puVar1 = (uint *)(iVar2 + 0x15c);
        *puVar1 = *puVar1 | 0x800;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return;
}



void __fastcall FUN_10043a00(int param_1)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  bVar2 = false;
  if ((*(char *)(param_1 + 0x54) == '\x17') && (*(char *)(param_1 + 0x167) != '\0')) {
    local_18 = *(float *)(param_1 + 0x24c);
    local_14 = *(float *)(param_1 + 0x250);
    bVar2 = true;
    local_10 = *(float *)(param_1 + 0x254);
    local_c = *(float *)(param_1 + 0x284);
    local_8 = *(float *)(param_1 + 0x288);
    local_4 = *(float *)(param_1 + 0x28c);
    FUN_10040ce0(param_1 + 0x2ec);
    FUN_10040da0(param_1 + 0x2f8);
  }
  iVar4 = *(int *)(param_1 + 0x20);
  if (0 < iVar4) {
    iVar5 = 0;
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8 + iVar5);
      uVar3 = (**(code **)(*piVar1 + 0x1c))();
      if ((uVar3 & 4) == 0) {
        (**(code **)(*piVar1 + 0xc))();
      }
      iVar5 = iVar5 + 0xc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (bVar2) {
    if (((*(float *)(param_1 + 0x24c) != local_18) || (*(float *)(param_1 + 0x250) != local_14)) ||
       (*(float *)(param_1 + 0x254) != local_10)) {
      FUN_100167c0(1);
      *(float *)(param_1 + 0x24c) = local_18;
      *(float *)(param_1 + 0x250) = local_14;
      *(float *)(param_1 + 0x254) = local_10;
    }
    if (((*(float *)(param_1 + 0x284) != local_c) || (*(float *)(param_1 + 0x288) != local_8)) ||
       (*(float *)(param_1 + 0x28c) != local_4)) {
      FUN_100167c0(2);
      *(float *)(param_1 + 0x284) = local_c;
      *(float *)(param_1 + 0x288) = local_8;
      *(float *)(param_1 + 0x28c) = local_4;
    }
  }
  return;
}



int __fastcall FUN_10043b70(int param_1)

{
  uint uVar1;
  uint3 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(uint *)(param_1 + 0x17c);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  uVar1 = *(uint *)(param_1 + 0x180);
  if (uVar1 != 0xffffffff) {
    uVar3 = uVar1 & 0xfff;
    uVar1 = uVar1 >> 0xc;
    if (*(uint *)((int)(PTR_DAT_104aad70 + uVar3 * 0x10 + 4) + 4) == uVar1) {
      iVar4 = *(int *)(PTR_DAT_104aad70 + uVar3 * 0x10 + 4);
      goto LAB_10043bc8;
    }
  }
  iVar4 = 0;
LAB_10043bc8:
  if (iVar4 == iVar5) {
    uVar2 = (uint3)(uVar1 >> 8);
    uVar1 = CONCAT31(uVar2,*(char *)(param_1 + 0x163));
    if (*(char *)(param_1 + 0x163) == *(char *)(param_1 + 0x162)) {
      return (uint)uVar2 << 8;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}



undefined4 __fastcall FUN_10043bf0(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  for (iVar3 = (**(code **)(*DAT_104f319c + 0x208))(); iVar3 != -1;
      iVar3 = (**(code **)(*DAT_104f319c + 0x20c))(iVar3)) {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseentity.cpp",0xb93,iVar3);
    iVar4 = (**(code **)(*DAT_104f31a8 + 0x6c))();
    if (iVar4 == *(int *)(param_1 + 0x50)) goto LAB_10043d26;
    FUN_100992b0();
  }
  if ((*(int *)(param_1 + 0x50) != 0) &&
     (iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(), iVar3 != 0)) {
    for (iVar3 = (**(code **)(*DAT_104f319c + 0x208))(); iVar3 != -1;
        iVar3 = (**(code **)(*DAT_104f319c + 0x20c))(iVar3)) {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseentity.cpp",0xb9e,iVar3
                  );
      if ((*(short *)(param_1 + 0x76) != -1) &&
         (iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))(),
         (*(uint *)(param_1 + 0x78 + (iVar4 >> 5) * 4) & 1 << ((byte)iVar4 & 0x1f)) != 0)) {
LAB_10043d26:
        FUN_100992b0();
        return 1;
      }
      FUN_100992b0();
    }
    uVar1 = *(uint *)(param_1 + 0x170);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    if (piVar5 != (int *)0x0) {
      do {
        cVar2 = (**(code **)(*piVar5 + 0x250))();
        if (cVar2 != '\0') {
          return 1;
        }
        uVar1 = piVar5[0x5d];
        if ((uVar1 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
        }
      } while (piVar5 != (int *)0x0);
    }
  }
  return 0;
}



undefined4 __fastcall FUN_10043d90(int param_1)

{
  uint uVar1;
  
  if (((((*(byte *)(param_1 + 0x70) & 1) == 0) || (*(char *)(param_1 + 0x160) != '\0')) ||
      (uVar1 = *(uint *)(param_1 + 0x16c), uVar1 == 0xffffffff)) ||
     ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc ||
      (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)))) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_10043de0(int param_1)

{
  uint uVar1;
  
  if ((((*(byte *)(param_1 + 0x70) & 1) != 0) && (*(char *)(param_1 + 0x160) == '\0')) &&
     (uVar1 = *(uint *)(param_1 + 0x16c), uVar1 != 0xffffffff)) {
    if (((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
        (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) &&
       ((uVar1 = *(uint *)(param_1 + 0x16c), uVar1 != 0xffffffff &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)))) {
      return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
  }
  return 0;
}



undefined4 __fastcall FUN_10043e50(int param_1)

{
  char cVar1;
  int iVar2;
  
  if ((((*(short *)(param_1 + 0x88) == 0) || (*(int *)(param_1 + 0x5c) == 0)) ||
      (*(char *)(param_1 + 0x1b1) == '\0')) || ((*(byte *)(param_1 + 0x1ac) & 4) != 0)) {
    return 0;
  }
  iVar2 = (**(code **)(*DAT_104f31b8 + 0x24))(*(int *)(param_1 + 0x5c));
  if ((iVar2 != 1) &&
     (iVar2 = (**(code **)(*DAT_104f31b8 + 0x24))(*(undefined4 *)(param_1 + 0x5c)), iVar2 != 3)) {
    return 0;
  }
  if ((*(short *)(param_1 + 0x88) == 1) || (cVar1 = FUN_10041820(), cVar1 == '\0')) {
    return 1;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_10043ec0(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,char param_5,
            int param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [92];
  
  if (param_5 != '\0') {
    (**(code **)(*DAT_104f31e0 + 8))(param_2,0x46004003,param_1,param_6);
    if (*(float *)(param_6 + 0x2c) == 1.0) {
      return;
    }
    *(int **)(param_6 + 0x4c) = param_1;
  }
  iVar1 = 0;
  if ((_DAT_104e2554 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_104e255c) == 0) {
    return;
  }
  (**(code **)(param_1[1] + 0x84))();
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0xbf800000;
  if ((((param_5 == '\0') || (iVar1 = (**(code **)(*param_1 + 0x114))(), iVar1 != 6)) ||
      (*(char *)(param_6 + 0x37) != '\0')) || (*(char *)(param_6 + 0x36) != '\0')) {
    iVar1 = *DAT_104f31a0;
    uVar2 = (**(code **)(*param_1 + 0x26c))(0,param_7);
  }
  else {
    fStack_6c = *(float *)(param_6 + 0xc) - *(float *)(param_6 + 0x18);
    fStack_68 = *(float *)(param_6 + 0x10) - *(float *)(param_6 + 0x1c);
    fStack_64 = *(float *)(param_6 + 0x14) - *(float *)(param_6 + 0x20);
    FUN_10010a40(param_6 + 0xc,&fStack_6c);
    iVar1 = *DAT_104f31a0;
    uVar2 = (**(code **)(*param_1 + 0x26c))(1,param_7);
    param_2 = auStack_60;
  }
  (**(code **)(iVar1 + 0x20))((short)param_1[0x53],param_2,&uStack_78,param_4,uVar2);
  return;
}



void __thiscall
FUN_10044010(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  undefined1 auStack_64 [20];
  float local_50;
  float local_4c;
  float local_48;
  
  FUN_10010a40(param_2,param_3);
  local_50 = local_50 * 1.1;
  local_4c = local_4c * 1.1;
  local_48 = local_48 * 1.1;
  iVar1 = (**(code **)(*DAT_104f31b8 + 0x24))(*(undefined4 *)(param_1 + 0x5c));
  if (iVar1 == 1) {
    FUN_10040b50(auStack_64,param_4,param_6,param_7,param_8);
    return;
  }
  if (iVar1 == 3) {
    FUN_10043ec0(auStack_64,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  *(undefined4 *)(param_8 + 0x2c) = 0x3f800000;
  return;
}



void __fastcall FUN_100440d0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x168))();
  FUN_100424e0(uVar1);
  return;
}



void __thiscall FUN_100440f0(int param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  
  FUN_100444a0();
  if (((*(float *)(param_1 + 0x21c) != *param_2) || (*(float *)(param_1 + 0x220) != param_2[1])) ||
     (*(float *)(param_1 + 0x224) != param_2[2])) {
    FUN_100167c0(1);
    *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) & 0xfffff7ff;
    *(float *)(param_1 + 0x21c) = *param_2;
    *(float *)(param_1 + 0x220) = param_2[1];
    *(float *)(param_1 + 0x224) = param_2[2];
    FUN_102bb760(param_2,3,param_1 + 700);
    uVar1 = *(uint *)(param_1 + 0x16c);
    if (((uVar1 == 0xffffffff) ||
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
       (iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar2 == 0)) {
      *(float *)(param_1 + 0x24c) = *param_2;
      *(float *)(param_1 + 0x250) = param_2[1];
      *(float *)(param_1 + 0x254) = param_2[2];
      return;
    }
    FUN_100444a0();
    FUN_102bb600(param_2,iVar2 + 700,param_1 + 0x24c);
  }
  return;
}



void __thiscall FUN_100441f0(int param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  float *pfVar4;
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [48];
  
  FUN_100444a0();
  if (((*(float *)(param_1 + 0x228) != *param_2) || (*(float *)(param_1 + 0x22c) != param_2[1])) ||
     (*(float *)(param_1 + 0x230) != param_2[2])) {
    FUN_100167c0(2);
    *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) & 0xfffff7ff;
    *(float *)(param_1 + 0x228) = *param_2;
    iVar1 = param_1 + 700;
    *(float *)(param_1 + 0x22c) = param_2[1];
    *(float *)(param_1 + 0x230) = param_2[2];
    FUN_102bc180(param_2,iVar1);
    FUN_102bb760(param_1 + 0x21c,3,iVar1);
    uVar2 = *(uint *)(param_1 + 0x16c);
    if (((uVar2 == 0xffffffff) ||
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) ||
       (piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4), piVar3 == (int *)0x0)) {
      *(float *)(param_1 + 0x284) = *param_2;
      *(float *)(param_1 + 0x288) = param_2[1];
      *(float *)(param_1 + 0x28c) = param_2[2];
      return;
    }
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))();
    if (((*(float *)(param_1 + 0x228) == *pfVar4) && (*(float *)(param_1 + 0x22c) == pfVar4[1])) &&
       (*(float *)(param_1 + 0x230) == pfVar4[2])) {
      *(undefined4 *)(param_1 + 0x284) = 0;
      *(undefined4 *)(param_1 + 0x288) = 0;
      *(undefined4 *)(param_1 + 0x28c) = 0;
      return;
    }
    FUN_100444a0();
    FUN_102be7a0(piVar3 + 0xaf,auStack_60);
    FUN_102bb940(auStack_60,iVar1,auStack_30);
    FUN_102bb4f0(auStack_30,param_1 + 0x284);
  }
  return;
}



void __fastcall FUN_10044380(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  uVar1 = param_1[0x5b];
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  puStack_20 = local_c;
  puStack_24 = local_18;
  (**(code **)(*param_1 + 0x160))(uVar2);
  FUN_100440f0(&puStack_24);
  FUN_100441f0(local_18);
  return;
}



int __thiscall FUN_100443f0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  uVar1 = *(uint *)(param_1 + 0x16c);
  if (((uVar1 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     (iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar2 == 0)) {
    FUN_102bc090(param_2);
    return param_2;
  }
  if (*(char *)(param_1 + 0x162) != '\0') {
    cVar3 = (**(code **)(*(int *)(iVar2 + 4) + 0x98))(*(char *)(param_1 + 0x162),local_18,local_c);
    if (cVar3 != '\0') {
      FUN_102be860(local_c,local_18,param_2);
      return param_2;
    }
  }
  FUN_100444a0();
  return iVar2 + 700;
}



undefined4 * __fastcall FUN_100444a0(int param_1)

{
  CThreadFastMutex *this;
  char cVar1;
  undefined4 *in_EAX;
  DWORD DVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 local_60 [48];
  undefined1 local_30 [48];
  
  if (DAT_104a5d7b == '\0') {
    return in_EAX;
  }
  if ((*(uint *)(param_1 + 0x15c) & 0x800) == 0) {
    return in_EAX;
  }
  this = (CThreadFastMutex *)(param_1 + 0x4b8);
  DVar2 = GetCurrentThreadId();
  if (DVar2 != *(DWORD *)this) {
    iVar3 = 0;
    LOCK();
    if (*(int *)this == 0) {
      *(DWORD *)this = DVar2;
    }
    else {
      iVar3 = *(int *)this;
    }
    UNLOCK();
    if (iVar3 != 0) {
      CThreadFastMutex::Lock(this,DVar2,0);
      goto LAB_10044500;
    }
  }
  *(int *)(param_1 + 0x4bc) = *(int *)(param_1 + 0x4bc) + 1;
LAB_10044500:
  if ((*(uint *)(param_1 + 0x15c) & 0x800) != 0) {
    *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) & 0xfffff7ff;
    cVar1 = FUN_10185490();
    if (cVar1 == '\0') {
      if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
        FUN_102bc180(param_1 + 0x284,local_60);
        FUN_102bb760(param_1 + 0x24c,3,local_60);
        iVar3 = param_1 + 700;
        puVar7 = local_60;
        iVar8 = iVar3;
        uVar5 = FUN_100443f0(local_30);
        FUN_102bb940(uVar5,puVar7,iVar8);
        FUN_102bb740(iVar3,3,param_1 + 0x21c);
        cVar1 = FUN_10022970(&DAT_1056cffc);
        if ((cVar1 == '\0') || (*(char *)(param_1 + 0x162) != '\0')) {
          puVar4 = (undefined4 *)FUN_102bb4f0(iVar3,param_1 + 0x228);
        }
        else {
          piVar6 = (int *)FUN_101b1450();
          puVar4 = (undefined4 *)(**(code **)(*piVar6 + 0x2c))();
          *(undefined4 *)(param_1 + 0x228) = *puVar4;
          *(undefined4 *)(param_1 + 0x22c) = puVar4[1];
          *(undefined4 *)(param_1 + 0x230) = puVar4[2];
        }
        if ((*(char *)(param_1 + 0x162) != '\0') &&
           (puVar4 = (undefined4 *)FUN_101b1450(), (*(byte *)(puVar4 + 0xc1) & 8) != 0)) {
          *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) | 0x800;
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_10044380();
      }
      piVar6 = (int *)(param_1 + 0x4bc);
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        LOCK();
        puVar4 = *(undefined4 **)this;
        *(undefined4 *)this = 0;
        UNLOCK();
        return puVar4;
      }
      return puVar4;
    }
    FUN_102be860((undefined4 *)(param_1 + 0x284),(undefined4 *)(param_1 + 0x24c),param_1 + 700);
    *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)(param_1 + 0x250);
    *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_1 + 0x254);
    *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(param_1 + 0x284);
    *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_1 + 0x288);
    *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_1 + 0x28c);
    FUN_1009edd0((undefined4 *)(param_1 + 0x228));
  }
  piVar6 = (int *)(param_1 + 0x4bc);
  *piVar6 = *piVar6 + -1;
  if (*piVar6 == 0) {
    LOCK();
    *(undefined4 *)this = 0;
    UNLOCK();
    return *(undefined4 **)(param_1 + 0x4bc);
  }
  return *(undefined4 **)(param_1 + 0x4bc);
}



uint __fastcall FUN_100446a0(int param_1)

{
  int *piVar1;
  CThreadFastMutex *this;
  float *pfVar2;
  char cVar3;
  uint in_EAX;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float local_1c;
  float fStack_18;
  float fStack_14;
  undefined1 local_10 [16];
  
  if ((*(uint *)(param_1 + 0x15c) & 0x1000) == 0) {
    return in_EAX;
  }
  this = (CThreadFastMutex *)(param_1 + 0x4c0);
  DVar4 = GetCurrentThreadId();
  if (DVar4 == *(DWORD *)this) {
LAB_100446da:
    *(int *)(param_1 + 0x4c4) = *(int *)(param_1 + 0x4c4) + 1;
  }
  else {
    iVar5 = 0;
    LOCK();
    if (*(int *)this == 0) {
      *(DWORD *)this = DVar4;
    }
    else {
      iVar5 = *(int *)this;
    }
    UNLOCK();
    if (iVar5 == 0) goto LAB_100446da;
    CThreadFastMutex::Lock(this,DVar4,0);
  }
  if ((*(uint *)(param_1 + 0x15c) & 0x1000) == 0) {
    piVar1 = (int *)(param_1 + 0x4c4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      LOCK();
      *(undefined4 *)this = 0;
      UNLOCK();
      return *(uint *)(param_1 + 0x4c4);
    }
    return *(uint *)(param_1 + 0x4c4);
  }
  *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) & 0xffffefff;
  uVar6 = *(uint *)(param_1 + 0x16c);
  if (uVar6 != 0xffffffff) {
    uVar7 = uVar6 & 0xfff;
    uVar6 = uVar6 >> 0xc;
    if ((*(uint *)((int)(PTR_DAT_104aad70 + uVar7 * 0x10 + 4) + 4) == uVar6) &&
       (piVar1 = *(int **)(PTR_DAT_104aad70 + uVar7 * 0x10 + 4), piVar1 != (int *)0x0)) {
      FUN_100444a0();
      pfVar2 = (float *)(param_1 + 0x114);
      FUN_102bb660(param_1 + 0x108,piVar1 + 0xaf,pfVar2);
      if ((*(char *)(param_1 + 0x162) != '\0') &&
         (cVar3 = (**(code **)(*piVar1 + 0x120))(*(char *)(param_1 + 0x162),&local_1c,local_10),
         cVar3 != '\0')) {
        *pfVar2 = *pfVar2 + local_1c;
        *(float *)(param_1 + 0x118) = *(float *)(param_1 + 0x118) + fStack_18;
        *(float *)(param_1 + 0x11c) = *(float *)(param_1 + 0x11c) + fStack_14;
        piVar1 = (int *)(param_1 + 0x4c4);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          LOCK();
          *(undefined4 *)this = 0;
          UNLOCK();
          return *(uint *)(param_1 + 0x4c4);
        }
        return *(uint *)(param_1 + 0x4c4);
      }
      uVar6 = FUN_100446a0();
      *pfVar2 = (float)piVar1[0x45] + *pfVar2;
      *(float *)(param_1 + 0x118) = (float)piVar1[0x46] + *(float *)(param_1 + 0x118);
      *(float *)(param_1 + 0x11c) = (float)piVar1[0x47] + *(float *)(param_1 + 0x11c);
      goto LAB_1004481c;
    }
  }
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x110);
LAB_1004481c:
  piVar1 = (int *)(param_1 + 0x4c4);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    LOCK();
    uVar6 = *(uint *)this;
    *(undefined4 *)this = 0;
    UNLOCK();
  }
  return uVar6;
}



void __fastcall FUN_10044840(int *param_1)

{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x167) == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x1c4))();
    if (cVar1 == '\0') goto LAB_10044885;
  }
  FUN_100b93b0(*(ushort *)(param_1 + 0x6b) | 4);
  param_1[0x57] = param_1[0x57] | 1;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined1 *)((int)param_1 + 0x161) = 0;
LAB_10044885:
                    // WARNING: Could not recover jumptable at 0x1004488f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_1[2] + 4))();
  return;
}



void __fastcall FUN_100448a0(int *param_1)

{
  int iVar1;
  void *pvVar2;
  size_t _Size;
  int *piVar3;
  
  if (param_1[0x11d] == 0) {
    iVar1 = (**(code **)(*param_1 + 0x40))();
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0x11) == '\0')) {
      FUN_100411e0(iVar1);
    }
    iVar1 = (**(code **)(*param_1 + 0x40))();
    _Size = *(size_t *)(iVar1 + 0x14);
    if ((int)_Size < 5) {
      _Size = 4;
    }
    pvVar2 = (void *)FUN_10001310(_Size);
    param_1[0x11d] = (int)pvVar2;
    _memset(pvVar2,0,_Size);
    piVar3 = param_1 + 0xc3;
    iVar1 = 0x5a;
    do {
      pvVar2 = (void *)FUN_10001310(_Size);
      *piVar3 = (int)pvVar2;
      _memset(pvVar2,0,_Size);
      piVar3 = piVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    param_1[0x11e] = 0;
  }
  return;
}



void __fastcall FUN_10044930(int param_1)

{
  if (0 < *(int *)(param_1 + 0x8c)) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
    DevWarning(2,"SUB_Remove called on entity with health > 0\n");
  }
  FUN_10044840();
  return;
}



void FUN_10044960(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[3];
  if (0 < iVar2) {
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(*param_1 + 8 + iVar1) + 0x14))();
      iVar1 = iVar1 + 0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



void __fastcall FUN_10044990(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x1c4))();
  if (cVar1 == '\0') {
    FUN_10044960(param_1 + 5);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_100449b0(float param_1)

{
  uint uVar1;
  float fVar2;
  undefined *puVar3;
  char cVar4;
  int *in_EAX;
  int iVar5;
  
  iVar5 = 0;
  if ((_DAT_104e2464 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (0.0 < *(float *)(iVar5 * 0x10 + 0x2c + DAT_104e246c)) {
    if ((_DAT_104e2464 & 0x200) != 0) {
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
    puVar3 = PTR_DAT_104aa844;
    iVar5 = FUN_10323720();
    fVar2 = (float)(iVar5 + 1) * *(float *)(puVar3 + 0x1c);
    if (param_1 < fVar2) {
      while (in_EAX != (int *)0x0) {
        cVar4 = (**(code **)(*in_EAX + 0x220))();
        if ((cVar4 != '\0') || (cVar4 = (**(code **)(*in_EAX + 0x224))(), cVar4 != '\0')) {
          return (float10)fVar2;
        }
        uVar1 = in_EAX[0x5b];
        if ((uVar1 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
          in_EAX = (int *)0x0;
        }
        else {
          in_EAX = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
        }
      }
    }
  }
  return (float10)param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __thiscall FUN_10044ab0(int *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  float10 fVar5;
  int local_4;
  
  iVar3 = 1;
  local_4 = 1;
  cVar1 = FUN_10016c80();
  if (cVar1 != '\0') {
    iVar3 = 2;
    local_4 = 2;
  }
  if (*(char *)((int)param_1 + 0x167) != '\0') {
LAB_10044c22:
    return (float10)local_4 * (float10)*(float *)(PTR_DAT_104aa844 + 0x1c);
  }
  cVar1 = (**(code **)(*param_1 + 0x1c4))();
  if (cVar1 != '\0') goto LAB_10044c22;
  if (*(int *)(PTR_DAT_104aa844 + 0x14) < 2) {
    cVar1 = (**(code **)(*DAT_104f319c + 300))();
    if (cVar1 == '\0') {
      cVar1 = FUN_10099350();
      local_4 = iVar3;
      if (cVar1 != '\0') {
        iVar2 = 0;
        if ((_DAT_104e2374 & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        local_4 = *(int *)((iVar2 + 3) * 0x10 + DAT_104e237c) + iVar3;
      }
      puVar4 = PTR_DAT_104aa844;
      if ((*(char *)((int)param_1 + 0x47e) != '\0') && (*(char *)((int)param_1 + 0x47d) != '\0')) {
        return (float10)local_4 * (float10)*(float *)(PTR_DAT_104aa844 + 0x1c);
      }
      if (((param_2 & 1) != 0) && (*(char *)((int)param_1 + 0x47e) != '\0')) {
        return (float10)local_4 * (float10)*(float *)(PTR_DAT_104aa844 + 0x1c);
      }
      if (((param_2 & 2) != 0) && (*(char *)((int)param_1 + 0x47d) != '\0')) {
        return (float10)local_4 * (float10)*(float *)(PTR_DAT_104aa844 + 0x1c);
      }
      FUN_10098070();
      iVar2 = FUN_10323720();
      goto LAB_10044c0b;
    }
  }
  puVar4 = PTR_DAT_104aa844;
  FUN_10098070();
  iVar2 = FUN_10323720();
LAB_10044c0b:
  fVar5 = (float10)FUN_100449b0((float)(iVar2 + iVar3) * *(float *)(puVar4 + 0x1c));
  return fVar5;
}



int __fastcall FUN_10044c40(int param_1)

{
  uint uVar1;
  
  if (*(ushort *)(param_1 + 0x268) < 2) {
    return *(int *)(param_1 + 0x25c);
  }
  uVar1 = *(ushort *)(param_1 + 0x266) + 1;
  if (*(ushort *)(param_1 + 0x264) <= uVar1) {
    uVar1 = uVar1 - *(ushort *)(param_1 + 0x264);
  }
  return uVar1 * 0x10 + 4 + *(int *)(param_1 + 0x260);
}



int __fastcall FUN_10044c80(int param_1)

{
  uint uVar1;
  
  if (*(ushort *)(param_1 + 0x2a0) < 2) {
    return *(int *)(param_1 + 0x294);
  }
  uVar1 = *(ushort *)(param_1 + 0x29e) + 1;
  if (*(ushort *)(param_1 + 0x29c) <= uVar1) {
    uVar1 = uVar1 - *(ushort *)(param_1 + 0x29c);
  }
  return uVar1 * 0x10 + 4 + *(int *)(param_1 + 0x298);
}



void FUN_10044cc0(void)

{
  FUN_100444a0();
  FUN_100446a0();
  return;
}



undefined4 __thiscall FUN_10044cd0(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*param_1 + 0x38))();
  uVar2 = (**(code **)(*param_2 + 8))(param_1,uVar2);
  FUN_102bb760(param_1 + 0x87,3,param_1 + 0xaf);
  uVar1 = param_1[0x84];
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = param_1[0x84];
      if ((uVar1 != 0xffffffff) &&
         (*(uint *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 8) == uVar1 >> 0xc)) {
        FUN_10125d10(param_1);
        return uVar2;
      }
      FUN_10125d10(param_1);
    }
  }
  return uVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10044d70(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_10510c0c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_10510c14) == 0) {
    FUN_10190de0();
    return;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10044db0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  
  cVar4 = FUN_10248c10();
  if (cVar4 != '\0') {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseEntity::GetToolRecordingState",0,
               "Tools",false,4);
    uVar2 = *(uint *)(param_1 + 0x48c);
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    }
    if ((_DAT_104e30b0 & 1) == 0) {
      _DAT_104e30b0 = _DAT_104e30b0 | 1;
      DAT_104e308c = DAT_104e308c & 0xfc;
      _DAT_104e3090 = 0;
      _DAT_104e3080 = 0;
      _DAT_104e3094 = 0;
      _DAT_104e3084 = 0xffffffff;
      _DAT_104e3098 = 0;
      _DAT_104e3088 = 0;
      _DAT_104e309c = 0;
      _DAT_104e30a8 = 0;
      _DAT_104e30a0 = 0;
      _DAT_104e30ac = 0;
      _DAT_104e30a4 = 0;
    }
    _DAT_104e307c = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    iVar3 = *DAT_104f31b8;
    piVar1 = (int *)(param_1 + 4);
    uVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
    _DAT_104e3080 = (**(code **)(iVar3 + 0xc))(uVar6);
    if (iVar8 == 0) {
      _DAT_104e3084 = 0xffffffff;
    }
    else {
      _DAT_104e3084 = (**(code **)(*(int *)(iVar8 + 8) + 0x24))();
    }
    _DAT_104e3088 = *(uint *)(param_1 + 0x70);
    cVar4 = (**(code **)(*piVar1 + 0xc))();
    if ((cVar4 == '\0') || (cVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x20))(), cVar4 != '\0')) {
      bVar5 = 0;
    }
    else {
      bVar5 = 1;
    }
    DAT_104e308c = bVar5 | DAT_104e308c & 0xfc;
    puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))();
    _DAT_104e3090 = *puVar7;
    _DAT_104e3094 = puVar7[1];
    _DAT_104e3098 = puVar7[2];
    puVar7 = (undefined4 *)(**(code **)(*piVar1 + 8))();
    _DAT_104e309c = *puVar7;
    _DAT_104e30a0 = puVar7[1];
    _DAT_104e30a4 = puVar7[2];
    _DAT_104e30a8 = 0;
    _DAT_104e30ac = 0;
    if ((iVar8 != 0) && ((*(uint *)(iVar8 + 0x70) >> 3 & 1) != 0)) {
      _DAT_104e3088 = _DAT_104e3088 | 8;
    }
    uVar2 = *(uint *)(param_1 + 0x16c);
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    }
    while (iVar8 != 0) {
      if ((*(uint *)(iVar8 + 0x70) >> 3 & 1) != 0) {
        _DAT_104e3088 = _DAT_104e3088 | 8;
        break;
      }
      uVar2 = *(uint *)(iVar8 + 0x16c);
      if ((uVar2 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
      }
    }
    FUN_102c8030("baseentity",&DAT_104e307c);
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  return;
}



void __thiscall FUN_10045010(int *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  
  if ((int)(uint)*(ushort *)(param_1 + 1) < param_2) {
    uVar4 = (uint)*(ushort *)((int)param_1 + 10);
    uVar7 = ((int)((uVar4 - 1) + param_2) / (int)uVar4) * uVar4 + (uint)*(ushort *)(param_1 + 1);
    uVar4 = -(uint)((int)((ulonglong)uVar7 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)uVar7 * 0x10);
    puVar1 = (uint *)FUN_10001310(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
    if (puVar1 == (uint *)0x0) {
      puVar1 = (uint *)0x0;
    }
    else {
      *puVar1 = uVar7;
      puVar1 = puVar1 + 1;
    }
    iVar6 = 0;
    if ((short)param_1[1] != 0) {
      puVar5 = puVar1 + 3;
      do {
        iVar2 = (uint)*(ushort *)((int)param_1 + 6) + iVar6;
        if ((int)(uint)*(ushort *)(param_1 + 1) <= iVar2) {
          iVar2 = iVar2 - (uint)*(ushort *)(param_1 + 1);
        }
        puVar3 = (uint *)(iVar2 * 0x10 + *param_1);
        iVar6 = iVar6 + 1;
        puVar5[-3] = *puVar3;
        puVar5[-2] = puVar3[1];
        puVar5[-1] = puVar3[2];
        *puVar5 = puVar3[3];
