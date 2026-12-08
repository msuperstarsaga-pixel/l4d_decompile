        iVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
        if (iVar3 < 0) {
          iVar3 = 0;
        }
        piVar4 = (int *)FUN_1014e0a0();
        uVar5 = (**(code **)(*piVar4 + 0x1c))(local_c8,iVar3,4,param_3,local_94);
        *puVar2 = uVar5;
        piVar4 = (int *)FUN_1014e0a0();
        (**(code **)(*piVar4 + 8))(*puVar2,fStack_b8 * unaff_retaddr,(float)iStack_b4,0);
        FUN_10190e20();
      }
      else {
        piVar4 = (int *)FUN_1014e0a0();
        (**(code **)(*piVar4 + 0x30))(*puVar2,local_a4 * param_5,0x3dcccccd);
        piVar4 = (int *)FUN_1014e0a0();
        (**(code **)(*piVar4 + 0x2c))(*puVar2,unaff_EBX,0x3dcccccd);
      }
      puVar2[2] = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      puVar2[3] = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_10123c70(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  iVar1 = 0;
  if ((_DAT_10518f4c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))(param_1);
  }
  fVar3 = *(float *)(iVar1 * 0x10 + 0x2c + DAT_10518f54);
  fVar2 = (float10)(**(code **)(*DAT_10519494 + 0x98))();
  return (float10)*(float *)(PTR_DAT_104aa844 + 0x10) * (float10)fVar3 + fVar2;
}



float10 __fastcall FUN_10123cc0(undefined4 param_1)

{
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)(**(code **)(*DAT_10519494 + 0xa0))(param_1);
  fVar2 = (float)fVar1;
  fVar1 = (float10)FUN_10123c70();
  if ((float10)fVar2 < fVar1) {
    return ((float10)fVar2 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc)) - fVar1;
  }
  return (float10)*(float *)(PTR_DAT_104aa844 + 0xc);
}



void FUN_10123d00(char param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  if (param_1 != '\0') {
    FUN_100b92d0(6);
    FUN_10016600(0,0,0);
    return;
  }
  if (*(int *)(param_2 + 0xbc) != 0) {
    fVar6 = (float10)FUN_10044ab0(2);
    fVar1 = *(float *)(param_2 + 0x68);
    fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
    fVar7 = (float10)(**(code **)(*DAT_10519494 + 0x98))();
    fVar3 = *(float *)(PTR_DAT_104aa844 + 0x10);
    fVar8 = (float10)(**(code **)(*DAT_10519494 + 0xa0))();
    fVar8 = (float10)(float)(fVar7 + (float10)fVar3 +
                            (float10)(float)((fVar6 + (float10)fVar1) - (float10)fVar2)) - fVar8;
    if (fVar8 < (float10)0) {
      fVar8 = (float10)0;
    }
    iVar4 = **(int **)(param_2 + 0xbc);
    uVar5 = FUN_100408e0(0,(float)fVar8);
    uVar5 = FUN_100408d0(uVar5);
    (**(code **)(iVar4 + 0x114))(uVar5);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 __thiscall FUN_10123dd0(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *unaff_EBP;
  int *unaff_ESI;
  bool bVar11;
  bool bVar12;
  undefined4 unaff_retaddr;
  
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
  if ((param_4 == (int *)0x0) || (param_5 == (int *)0x0)) {
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
    return 1;
  }
  uVar5 = (**(code **)(*param_2 + 0x4c))();
  uVar6 = (**(code **)(*param_3 + 0x4c))();
  if (param_4 == param_5) {
    if (((uVar6 & 0xffff | uVar5 & 0xffff) & 0x8000) == 0) {
      iVar9 = *DAT_10519488;
      uVar7 = FUN_100408f0();
      piVar8 = (int *)(**(code **)(iVar9 + 0x2c))(uVar7);
      if (piVar8 != (int *)0x0) {
        iVar9 = *piVar8;
        uVar4 = (**(code **)(*param_2 + 0x54))();
        uVar4 = (**(code **)(*param_2 + 0x54))(uVar4);
        uVar2 = (**(code **)(iVar9 + 8))(uVar4);
        *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
        return uVar2;
      }
LAB_1012404f:
      *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
      return 1;
    }
  }
  else if ((DAT_104f2cf0 == (int *)0x0) ||
          (cVar3 = (**(code **)(*DAT_104f2cf0 + 0x70))(param_4[0xc2],param_5[0xc2]), cVar3 != '\0'))
  {
    uVar5 = (**(code **)(*param_2 + 0x4c))();
    if (((uVar5 & 8) != 0) && (uVar5 = (**(code **)(*param_3 + 0x4c))(), (uVar5 & 8) != 0)) {
      iVar9 = 0;
      if ((_DAT_10519084 & 0x200) != 0) {
        iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar9 + 3) * 0x10 + DAT_1051908c) == 0) goto LAB_10124063;
    }
    uVar5 = (**(code **)(*param_2 + 0xa0))();
    uVar6 = (**(code **)(*param_5 + 0x208))();
    if ((uVar6 & uVar5) != 0) {
      uVar5 = (**(code **)(*param_3 + 0xa0))();
      uVar6 = (**(code **)(*param_4 + 0x208))();
      if ((((uVar6 & uVar5) != 0) &&
          (cVar3 = (**(code **)(*DAT_1051949c + 0xc))(param_4,param_5), cVar3 == '\0')) &&
         (cVar3 = (**(code **)(*DAT_1051949c + 0xc))(param_1,unaff_retaddr), cVar3 == '\0')) {
        iVar9 = param_4[0x58];
        iVar1 = param_5[0x58];
        bVar11 = (char)iVar9 == '\a';
        bVar12 = (char)iVar1 == '\a';
        iVar10 = FUN_10016010();
        if ((iVar10 != 0) &&
           (((char)iVar9 != '\x06' || (iVar9 = FUN_10016930(), *(char *)(iVar9 + 0x160) != '\x06')))
           ) {
          bVar11 = true;
        }
        iVar9 = FUN_10016010();
        if ((iVar9 != 0) &&
           (((char)iVar1 != '\x06' || (iVar9 = FUN_10016930(), *(char *)(iVar9 + 0x160) != '\x06')))
           ) {
          bVar12 = true;
        }
        if (((((!bVar11) || (cVar3 = (**(code **)(*unaff_EBP + 0x28))(), cVar3 != '\0')) &&
             ((!bVar12 || (cVar3 = (**(code **)(*unaff_ESI + 0x28))(), cVar3 != '\0')))) &&
            ((!bVar11 || (!bVar12)))) &&
           ((iVar9 = (**(code **)(*unaff_ESI + 0x11c))(), iVar9 == 0 ||
            (iVar9 = (**(code **)(*unaff_EBP + 0x11c))(), iVar9 == 0)))) goto LAB_1012404f;
      }
    }
  }
LAB_10124063:
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
  return 0;
}



void FUN_10124090(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  undefined1 local_54 [12];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  _memset(local_54,0,0x54);
  local_48 = *param_3;
  local_44 = param_3[1];
  local_40 = param_3[2];
  local_30 = param_3[2] * param_4[2] + param_3[1] * param_4[1] + *param_3 * *param_4;
  local_3c = *param_4;
  local_38 = param_4[1];
  local_34 = param_4[2];
  FUN_101268a0(param_2,local_54);
  return;
}



void __fastcall FUN_10124110(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_1012f1f0();
  return;
}



void __fastcall FUN_10124120(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_4;
  
  uVar1 = *(undefined1 *)(param_1 + 0xb8);
  iVar5 = 0;
  *(undefined1 *)(param_1 + 0xb8) = 1;
  if (0 < *(int *)(param_1 + 0xac)) {
    local_4 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0xa0) + local_4);
      if (puVar4[2] == 0) {
        FUN_10124090(*puVar4,puVar4[1],puVar4 + 3,puVar4 + 6);
      }
      else {
        uVar2 = puVar4[1];
        uVar3 = *puVar4;
        FUN_10125ba0(uVar3,uVar2);
        FUN_10125ba0(uVar2,uVar3);
      }
      local_4 = local_4 + 0x24;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0xac));
  }
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined1 *)(param_1 + 0xb8) = uVar1;
  return;
}



void __fastcall FUN_101241c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x98) + -1;
  if (3 < *(int *)(param_1 + 0x98)) {
    do {
      if ((2.0 < *(float *)(PTR_DAT_104aa844 + 0xc) -
                 *(float *)(*(int *)(param_1 + 0x8c) + 4 + iVar3 * 8)) &&
         (iVar1 = *(int *)(param_1 + 0x98), 0 < iVar1)) {
        iVar2 = *(int *)(param_1 + 0x8c);
        *(undefined4 *)(iVar2 + iVar3 * 8) = *(undefined4 *)(iVar2 + -8 + iVar1 * 8);
        *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = *(undefined4 *)(iVar2 + -4 + iVar1 * 8);
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
      }
      if ((2.0 < *(float *)(PTR_DAT_104aa844 + 0xc) -
                 *(float *)(*(int *)(param_1 + 0x8c) + -4 + iVar3 * 8)) &&
         (iVar1 = *(int *)(param_1 + 0x98), 0 < iVar1)) {
        iVar2 = *(int *)(param_1 + 0x8c);
        *(undefined4 *)(iVar2 + -8 + iVar3 * 8) = *(undefined4 *)(iVar2 + -8 + iVar1 * 8);
        *(undefined4 *)(iVar2 + -4 + iVar3 * 8) = *(undefined4 *)(iVar2 + -4 + iVar1 * 8);
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
      }
      if ((2.0 < *(float *)(PTR_DAT_104aa844 + 0xc) -
                 *(float *)(*(int *)(param_1 + 0x8c) + -0xc + iVar3 * 8)) &&
         (iVar1 = *(int *)(param_1 + 0x98), 0 < iVar1)) {
        iVar2 = *(int *)(param_1 + 0x8c);
        *(undefined4 *)(iVar2 + -0x10 + iVar3 * 8) = *(undefined4 *)(iVar2 + -8 + iVar1 * 8);
        *(undefined4 *)(iVar2 + -0xc + iVar3 * 8) = *(undefined4 *)(iVar2 + -4 + iVar1 * 8);
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
      }
      if ((2.0 < *(float *)(PTR_DAT_104aa844 + 0xc) -
                 *(float *)(*(int *)(param_1 + 0x8c) + -0x14 + iVar3 * 8)) &&
         (iVar1 = *(int *)(param_1 + 0x98), 0 < iVar1)) {
        iVar2 = *(int *)(param_1 + 0x8c);
        *(undefined4 *)(iVar2 + -0x18 + iVar3 * 8) = *(undefined4 *)(iVar2 + -8 + iVar1 * 8);
        *(undefined4 *)(iVar2 + -0x14 + iVar3 * 8) = *(undefined4 *)(iVar2 + -4 + iVar1 * 8);
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
      }
      iVar3 = iVar3 + -4;
    } while (2 < iVar3);
  }
  for (; -1 < iVar3; iVar3 = iVar3 + -1) {
    if ((2.0 < *(float *)(PTR_DAT_104aa844 + 0xc) -
               *(float *)(*(int *)(param_1 + 0x8c) + 4 + iVar3 * 8)) &&
       (iVar1 = *(int *)(param_1 + 0x98), 0 < iVar1)) {
      iVar2 = *(int *)(param_1 + 0x8c);
      *(undefined4 *)(iVar2 + iVar3 * 8) = *(undefined4 *)(iVar2 + -8 + iVar1 * 8);
      *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = *(undefined4 *)(iVar2 + -4 + iVar1 * 8);
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
    }
  }
  return;
}



int __thiscall FUN_10124350(int *param_1,int param_2)

{
  void *_Src;
  int iVar1;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_100f4ed0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x24);
    _memmove((void *)((int)_Src + 0x24),_Src,iVar1 * 0x24);
  }
  return param_2;
}



void FUN_101243b0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined1 *local_110;
  undefined **appuStack_10c [15];
  undefined **appuStack_d0 [8];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [128];
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_4;
  
  local_110 = (undefined1 *)(param_1[3] + -1);
  if ((int)local_110 < 0) {
    param_1[3] = 0;
    return;
  }
  iVar6 = (int)local_110 * 0x24;
  do {
    iVar7 = *param_1 + iVar6;
    iVar2 = (**(code **)(*DAT_10519498 + 0x14))(*(undefined2 *)(*param_1 + 0x14 + iVar6));
    if (*(short *)(iVar2 + 0x36) != 0) {
      iVar3 = (**(code **)(*DAT_10519498 + 0x14))(*(undefined2 *)(iVar7 + 0x16));
      sVar5 = *(short *)(iVar2 + 0x36);
      if (iVar3 != 0) {
        if ((*(short *)(iVar2 + 0x34) != 0) &&
           ((*(float *)(iVar3 + 0x18) < *(float *)(iVar2 + 0x24) ||
            ((0.0 < *(float *)(iVar2 + 0x28) &&
             (*(float *)(iVar7 + 0x10) < *(float *)(iVar2 + 0x28))))))) {
          sVar5 = *(short *)(iVar2 + 0x34);
        }
      }
      uVar4 = (**(code **)(*DAT_10519498 + 0x18))(sVar5);
      uStack_ac = 0x3f800000;
      uStack_a8 = 100;
      uStack_a4 = 100;
      uStack_a0 = 100;
      uStack_b0 = 0;
      uStack_9c = 0x4b;
      auStack_90[0] = 0;
      uStack_98 = 0;
      uStack_94 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      cVar1 = FUN_1014c8a0(uVar4,&uStack_b0,0);
      if (cVar1 == '\0') {
        *(undefined4 *)(iStack_4 + 0xc) = 0;
        return;
      }
      if (1.0 < *(float *)(iVar7 + 0xc)) {
        *(undefined4 *)(iVar7 + 0xc) = 0x3f800000;
      }
      FUN_10190df0();
      appuStack_d0[0] = CPASFilter::vftable;
      FUN_10191190(iVar7 + 0x18);
      local_110 = auStack_90;
      appuStack_d0[0] = CPASAttenuationFilter::vftable;
      FUN_1014d680(appuStack_d0,0,appuStack_d0 + -0x11);
      FUN_101499e0();
      FUN_10190e20();
    }
    local_110 = local_110 + -1;
    iVar6 = iVar6 + -0x24;
    if ((int)local_110 < 0) {
      param_1[3] = 0;
      return;
    }
  } while( true );
}



void __fastcall FUN_101245f0(undefined4 *param_1)

{
  param_1[1] = IPhysicsCollisionSolver::vftable;
  param_1[2] = IPhysicsObjectEvent::vftable;
  *param_1 = CCollisionEvent::vftable;
  param_1[1] = CCollisionEvent::vftable;
  param_1[2] = CCollisionEvent::vftable;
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
  return;
}



bool FUN_10124660(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x11c))();
  return iVar1 == 0;
}



void FUN_10124680(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x44))();
  if (iVar2 != 0) {
    cVar1 = FUN_101252d0(7);
    if (cVar1 != '\0') {
      FUN_101278a0(param_1,iVar2,1);
    }
  }
  return;
}



void FUN_101246c0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x44))();
  if (iVar2 != 0) {
    cVar1 = FUN_101252d0(7);
    if (cVar1 != '\0') {
      FUN_101278a0(param_1,iVar2,0);
    }
  }
  return;
}



void FUN_10124700(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
                 ,uint param_6,undefined4 param_7,float param_8,float param_9)

{
  void *_Src;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  param_9 = param_9 + 0.0001;
  iVar1 = param_1[3];
  iVar2 = iVar1 + -1;
  if (-1 < iVar2) {
    puVar3 = (undefined4 *)(*param_1 + iVar2 * 0x24);
    do {
      if ((param_6 == *(ushort *)(puVar3 + 5)) || (4 < iVar1)) {
        if ((float)puVar3[3] < param_8) {
          (**(code **)(*param_5 + 0xc0))(puVar3 + 6,0);
          *puVar3 = param_2;
          puVar3[1] = param_3;
          puVar3[2] = param_4;
          *(undefined2 *)((int)puVar3 + 0x16) = (undefined2)param_7;
        }
        puVar3[3] = param_8 + (float)puVar3[3];
        if (param_9 <= (float)puVar3[4]) {
          param_9 = (float)puVar3[4];
        }
        puVar3[4] = param_9;
        return;
      }
      iVar2 = iVar2 + -1;
      puVar3 = puVar3 + -9;
    } while (-1 < iVar2);
  }
  if (param_1[1] < iVar1 + 1) {
    FUN_100f4ed0((iVar1 - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - iVar1) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + iVar1 * 0x24);
    _memmove((void *)((int)_Src + 0x24),_Src,iVar2 * 0x24);
  }
  puVar3 = (undefined4 *)(*param_1 + iVar1 * 0x24);
  puVar3[1] = param_3;
  *puVar3 = param_2;
  puVar3[2] = param_4;
  (**(code **)(*param_5 + 0xc0))(puVar3 + 6,0);
  puVar3[3] = param_6;
  *(short *)(puVar3 + 5) = (short)param_6;
  puVar3[4] = param_7;
  *(undefined2 *)((int)puVar3 + 0x16) = param_5._0_2_;
  return;
}



undefined4 __thiscall FUN_10124850(undefined4 param_1,byte param_2)

{
  FUN_101499e0();
  FUN_100fc5e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_10124880(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  FUN_10124700(param_1 + 0xc,param_2,0,6,param_3,param_4,param_5,param_6,param_7);
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101248c0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_a [2];
  undefined4 local_8;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CPhysicsSystem::PhysicsSimulate",0,"Physics",
             false,4);
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10);
  if (DAT_10519494 != (int *)0x0) {
    iVar3 = 0;
    DAT_10519068 = 1;
    if ((_DAT_10518f4c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    (**(code **)(*DAT_10519494 + 0x88))(*(float *)(iVar3 * 0x10 + 0x2c + DAT_10518f54) * fVar1);
    iVar3 = (**(code **)(*DAT_10519494 + 0xb4))();
    if (iVar3 != 0) {
      (**(code **)(*DAT_10519494 + 0xb8))(auStack_a + -10);
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          piVar4 = (int *)(**(code **)(**(int **)(auStack_a + iVar5 * 4 + -10) + 0x44))();
          if (piVar4 != (int *)0x0) {
            cVar2 = FUN_100b7c20();
            if (cVar2 != '\0') {
              FUN_100b8fa0();
            }
            (**(code **)(*piVar4 + 0xec))(*(undefined4 *)(auStack_a + iVar5 * 4 + -10));
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
    }
    DAT_10519068 = 0;
    FUN_10122e40();
    FUN_10124120();
    FUN_101241c0();
  }
  FUN_101243b0(param_1 + 0xc);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_10124a20(void)

{
  FUN_101248c0();
  return;
}



void FUN_10124a30(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  
  piVar1 = *(int **)(param_2 + param_1 * 4);
  if ((piVar1 != (int *)0x0) && (cVar5 = (**(code **)(*piVar1 + 4))(), cVar5 == '\0')) {
    fVar3 = *(float *)(param_2 + 0x18) * *(float *)(param_2 + 0x18);
    iVar2 = *(int *)(param_2 + 8 + param_1 * 4);
    iVar6 = (**(code **)(*piVar1 + 0x44))();
    if (iVar6 != 0) {
      fVar4 = fVar3 * 9.765625e-06;
      if (1.0 < fVar4) {
        fVar4 = 1.0;
      }
      if (-1 < iVar2) {
        FUN_10124880(iVar6,piVar1,iVar2,*(undefined4 *)(param_2 + 8 + (uint)(param_1 == 0) * 4),
                     fVar4,fVar3);
        return;
      }
    }
  }
  return;
}



void __thiscall FUN_10124ad0(int param_1,int param_2)

{
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
  if ((0.1 < *(float *)(param_2 + 0x14)) && (70.0 < *(float *)(param_2 + 0x18))) {
    FUN_10124a30(0,param_2);
    FUN_10124a30(1,param_2);
  }
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
  return;
}



void __thiscall
FUN_10124b20(int param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    iVar2 = FUN_10124350(*(undefined4 *)(param_1 + 0xac));
    piVar1 = (int *)(*(int *)(param_1 + 0xa0) + iVar2 * 0x24);
    piVar1[2] = param_4;
    *piVar1 = param_2;
    piVar1[1] = param_3;
    piVar1[3] = *param_5;
    piVar1[4] = param_5[1];
    piVar1[5] = param_5[2];
    piVar1[6] = *param_6;
    piVar1[7] = param_6[1];
    piVar1[8] = param_6[2];
  }
  return;
}



void __thiscall FUN_10124b90(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_16 [2];
  undefined1 auStack_14 [8];
  undefined1 auStack_c [12];
  
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
  iVar1 = (**(code **)(*param_2 + 0x44))();
  iVar2 = (**(code **)(*param_3 + 0x44))();
  if ((iVar1 != 0) && (iVar2 != 0)) {
    (**(code **)(*param_4 + 4))(auStack_c);
    (**(code **)*param_4)(auStack_16 + -6);
    if (*(char *)(param_1 + 0xb8) == '\0') {
      FUN_10124090(iVar1,iVar2,auStack_14,auStack_16 + -10);
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
      return;
    }
    FUN_10124b20(iVar1,iVar2,0,auStack_14,auStack_16 + -10);
  }
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
  return;
}



void __thiscall FUN_10124c40(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
  iVar1 = (**(code **)(*param_2 + 0x44))();
  iVar2 = (**(code **)(*param_3 + 0x44))();
  if ((iVar1 != 0) && (iVar2 != 0)) {
    if (*(char *)(param_1 + 0xb8) == '\0') {
      FUN_10125ba0(iVar1,iVar2);
      FUN_10125ba0(iVar2,iVar1);
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
      return;
    }
    FUN_10124b20(iVar1,iVar2,1,&DAT_1056cff0,&DAT_1056cff0);
  }
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
  return;
}



float10 __thiscall FUN_10124cc0(int param_1,int *param_2)

{
  void *_Src;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  
  iVar4 = *(int *)(param_1 + 0x98) + -1;
  if (-1 < iVar4) {
    puVar6 = (uint *)(*(int *)(param_1 + 0x8c) + iVar4 * 8);
    do {
      uVar1 = *puVar6;
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      if (piVar5 == param_2) {
        return (float10)*(float *)(PTR_DAT_104aa844 + 0xc) -
               (float10)*(float *)(*(int *)(param_1 + 0x8c) + 4 + iVar4 * 8);
      }
      iVar4 = iVar4 + -1;
      puVar6 = puVar6 + -2;
    } while (-1 < iVar4);
  }
  iVar4 = *(int *)(param_1 + 0x98);
  piVar5 = (int *)(param_1 + 0x8c);
  if (*(int *)(param_1 + 0x90) < iVar4 + 1) {
    FUN_100a4d60((iVar4 - *(int *)(param_1 + 0x90)) + 1);
  }
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
  iVar2 = (*(int *)(param_1 + 0x98) - iVar4) + -1;
  *(int *)(param_1 + 0x9c) = *piVar5;
  if (0 < iVar2) {
    _Src = (void *)(*piVar5 + iVar4 * 8);
    _memmove((void *)((int)_Src + 8),_Src,iVar2 * 8);
  }
  iVar4 = iVar4 * 8;
  if ((undefined4 *)(*piVar5 + iVar4) != (undefined4 *)0x0) {
    *(undefined4 *)(*piVar5 + iVar4) = 0xffffffff;
  }
  iVar2 = *piVar5;
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(iVar2 + iVar4) = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
    *(undefined4 *)(iVar2 + iVar4) = *puVar3;
  }
  *(undefined4 *)(iVar4 + 4 + *piVar5) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  return (float10)2.0;
}



void __thiscall FUN_10124dd0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  float10 fVar2;
  
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
  if ((param_2 == (int *)0x0) || (param_3 == 0)) {
    *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
    return;
  }
  iVar1 = (**(code **)(*param_2 + 0x44))();
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_10124cc0(iVar1);
    if ((float10)0.5 <= fVar2) {
      FUN_101231c0(param_3,param_2,iVar1);
    }
  }
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
  return;
}



void FUN_10124e40(void)

{
  FUN_101262b0(2);
  FUN_101262b0(1);
  return;
}



void FUN_10124e60(void)

{
  FUN_101262b0(0);
  return;
}



void __fastcall FUN_10124e70(int param_1)

{
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10124e7e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_1 + 0x40))();
  return;
}



void __thiscall FUN_10124e90(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) & 0xfeffffff;
    return;
  }
  *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
  *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) | 0x1000000;
  return;
}



byte __fastcall FUN_10124ec0(int param_1)

{
  return *(byte *)(param_1 + 0x15f) & 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10124ed0(code *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  float local_8;
  
  iVar2 = 0;
  if ((_DAT_1051918c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_10519194);
  local_8 = 0.0;
  if (fVar1 != 0.0) {
    fVar4 = (float10)(**(code **)(*DAT_104f319c + 0x38))();
    local_8 = (float)fVar4;
  }
  if (param_1 != (code *)0x0) {
    (*param_1)();
  }
  if (fVar1 != 0.0) {
    fVar4 = (float10)(**(code **)(*DAT_104f319c + 0x38))();
    fVar4 = (fVar4 - (float10)local_8) * (float10)1000.0;
    if ((float10)fVar1 < fVar4) {
      uVar3 = FUN_10323718((double)fVar4);
      uVar3 = FUN_10040ff0(uVar3);
      Msg("CLIENT:  %s(%s) thinking for %.02f ms!!!\n",uVar3);
      return;
    }
  }
  return;
}



void __thiscall FUN_10124fa0(int *param_1,float *param_2,float *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar1 = (**(code **)(*param_1 + 0x208))();
  fStack_c = *param_2 + *param_3;
  fStack_8 = param_2[1] + param_3[1];
  fStack_4 = param_2[2] + param_3[2];
  if (((*(char *)((int)param_1 + 0x1b1) == '\0') || ((*(byte *)(param_1 + 0x6b) & 4) != 0)) ||
     ((*(byte *)(param_1 + 0x6b) >> 5 & 1) != 0)) {
    uVar1 = uVar1 & 0xfdffffff;
  }
  uVar2 = (**(code **)(*param_1 + 0x108))();
  uVar3 = (**(code **)(*param_1 + 0x104))();
  FUN_10058aa0(param_2,&fStack_c,uVar3,uVar2,uVar1,param_1,param_1[0xc2],param_4);
  return;
}



void __thiscall FUN_10125040(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
  uStack_c = *puVar1;
  uStack_8 = puVar1[1];
  uStack_4 = puVar1[2];
  FUN_10124fa0(&uStack_c,param_2,param_3);
  if (*(float *)(param_3 + 0x2c) != 0.0) {
    FUN_100440f0(param_3 + 0xc);
  }
  piVar2 = (int *)FUN_10040cc0();
  param_1[0xbb] = *piVar2;
  param_1[0xbc] = piVar2[1];
  param_1[0xbd] = piVar2[2];
  piVar2 = (int *)FUN_10040d80();
  param_1[0xbe] = *piVar2;
  param_1[0xbf] = piVar2[1];
  param_1[0xc0] = piVar2[2];
  if (*(int *)(param_3 + 0x4c) != 0) {
    FUN_10126bf0(*(int *)(param_3 + 0x4c),param_3);
  }
  return;
}



void __fastcall FUN_101250f0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int unaff_ESI;
  int *piVar6;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float afStack_64 [13];
  char cStack_2e;
  
  FUN_101260c0();
  cVar1 = FUN_101262b0(0);
  if (cVar1 == '\0') {
    return;
  }
  if (((float)param_1[0x44] <= 0.0) && (iVar2 = FUN_10125a90(), iVar2 != 0)) {
    FUN_10125a90();
    cVar1 = FUN_10015a70();
    if (cVar1 != '\0') goto LAB_10125144;
  }
  FUN_10126950(0);
LAB_10125144:
  piVar3 = (int *)(**(code **)(*param_1 + 0x28))();
  iStack_90 = *piVar3;
  iStack_8c = piVar3[1];
  iStack_78 = param_1[0x42];
  iStack_88 = piVar3[2];
  iStack_74 = param_1[0x43];
  fStack_70 = (float)param_1[0x44];
  pfVar4 = (float *)(**(code **)(*param_1 + 0x2c))();
  fStack_6c = *pfVar4;
  fStack_68 = pfVar4[1];
  iStack_84 = param_1[0x48];
  afStack_64[0] = pfVar4[2];
  iStack_80 = param_1[0x49];
  iStack_7c = param_1[0x4a];
  piVar3 = &iStack_84;
  pfVar4 = &fStack_6c;
  piVar6 = &iStack_78;
  (**(code **)(*param_1 + 0x270))(&iStack_90,piVar6,pfVar4,piVar3);
  param_1[0x42] = iStack_88;
  param_1[0x43] = iStack_84;
  param_1[0x44] = iStack_80;
  FUN_100441f0(&iStack_7c);
  param_1[0x48] = unaff_ESI;
  param_1[0x49] = iStack_90;
  param_1[0x4a] = iStack_8c;
  pfVar5 = (float *)(**(code **)(*param_1 + 0x28))();
  fStack_70 = (float)piVar6 - *pfVar5;
  fStack_6c = (float)pfVar4 - pfVar5[1];
  fStack_68 = (float)piVar3 - pfVar5[2];
  FUN_10125040(&fStack_70,afStack_64);
  FUN_10125630();
  if (cStack_2e == '\0') {
    FUN_101261d0();
    return;
  }
  param_1[0x42] = DAT_1056cff0;
  param_1[0x43] = DAT_1056cff4;
  param_1[0x44] = DAT_1056cff8;
  param_1[0x48] = DAT_1056cffc;
  param_1[0x49] = DAT_1056d000;
  param_1[0x4a] = DAT_1056d004;
  return;
}



bool __thiscall FUN_101252d0(int param_1,byte param_2)

{
  return (*(uint *)(param_1 + 0x494) & 1 << (param_2 & 0x1f)) != 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_101252f0(void)

{
  int iVar1;
  
  iVar1 = FUN_102cd920(0x14);
  if (iVar1 == 0) {
    DevWarning("AllocTouchLink: failed to allocate touchlink_t.\n");
    return 0;
  }
  _DAT_10519108 = _DAT_10519108 + 1;
  return iVar1;
}



uint __fastcall FUN_10125320(int param_1)

{
  return CONCAT31((uint3)(*(uint *)(param_1 + 0x494) >> 9),(char)(*(uint *)(param_1 + 0x494) >> 1))
         & 0xffffff01;
}



undefined * FUN_10125330(void)

{
  return &DAT_105192b0;
}



undefined4 FUN_10125340(void)

{
  return 0x200400b;
}



void __thiscall FUN_10125380(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 1 << ((byte)param_2 & 0x1f);
  if ((*(uint *)(param_1 + 0x494) & uVar1) != 0) {
    if ((param_2 < 0x20) && ((int *)(&DAT_1051922c)[param_2] != (int *)0x0)) {
      (**(code **)(*(int *)(&DAT_1051922c)[param_2] + 0xc))(param_1);
    }
    *(uint *)(param_1 + 0x494) = *(uint *)(param_1 + 0x494) & ~uVar1;
  }
  return;
}



void __fastcall FUN_101253c0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = 1 << ((byte)uVar2 & 0x1f);
    if ((*(uint *)(param_1 + 0x494) & uVar1) != 0) {
      if ((uVar2 < 0x20) && ((int *)(&DAT_1051922c)[uVar2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_1051922c)[uVar2] + 0xc))(param_1);
      }
      *(uint *)(param_1 + 0x494) = *(uint *)(param_1 + 0x494) & ~uVar1;
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10125410(void)

{
  int in_EAX;
  int iVar1;
  float10 fVar2;
  float local_4;
  
  local_4 = *(float *)(in_EAX + 0x148);
  fVar2 = (float10)local_4;
  if ((float10)0 == fVar2) {
    fVar2 = (float10)1;
    local_4 = (float)fVar2;
  }
  iVar1 = 0;
  if ((_DAT_105172b4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    fVar2 = (float10)local_4;
  }
  return fVar2 * (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_105172bc);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10125460(int *param_1,int *param_2)

{
  bool bVar1;
  
  if ((((*(byte *)(param_2 + 4) & 1) != 0) && (*param_2 != 0)) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 0x204))(*param_2);
  }
  bVar1 = param_2 == DAT_10519114;
  *(int *)(param_2[2] + 0xc) = param_2[3];
  *(int *)(param_2[3] + 8) = param_2[2];
  if (bVar1) {
    DAT_10519114 = (int *)param_2[2];
  }
  _DAT_10519108 = _DAT_10519108 + -1;
  param_2[2] = 0;
  param_2[3] = 0;
  FUN_102cd830(param_2);
  return;
}



void __thiscall FUN_101254d0(int *param_1,int param_2)

{
  if (((param_2 == 0) || ((*(byte *)(param_1 + 0x57) & 1) != 0)) ||
     ((*(byte *)(param_2 + 0x15c) & 1) != 0)) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x101254f6. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x200))();
  return;
}



void __thiscall FUN_10125500(int *param_1,int param_2)

{
  if (((param_2 != 0) && ((*(byte *)(param_1 + 0x57) & 1) == 0)) &&
     ((*(byte *)(param_2 + 0x15c) & 1) == 0)) {
    (**(code **)(*param_1 + 0x1fc))(param_2);
    (**(code **)(*param_1 + 0x200))(param_2);
  }
  return;
}



void __fastcall FUN_10125540(int *param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined1 **ppuStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  undefined1 *puStack_20;
  undefined4 local_18 [3];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puStack_20 = (undefined1 *)local_18;
  local_c = 0x3f000000;
  local_8 = 0x3f000000;
  puStack_24 = &local_c;
  local_4 = 0;
  uStack_28 = 0x1012556f;
  FUN_100b8250();
  puStack_20 = (undefined1 *)0x0;
  *(undefined1 *)(param_1 + 0x59) = 0;
  puStack_24 = (undefined4 *)0x1012557f;
  FUN_10015440();
  puStack_20 = (undefined1 *)0x0;
  puStack_24 = local_18;
  uStack_28 = 0x10125592;
  uStack_28 = (**(code **)*DAT_104f31e0)();
  if ((uStack_28 & 0x4030) == 0) {
    return;
  }
  ppuStack_2c = (undefined1 **)0x101255a5;
  FUN_10015440();
  *(undefined1 *)(param_1 + 0x59) = 1;
  if ((float)param_1[0x6a] != 0.0) {
    uStack_28 = 0x101255c7;
    iVar2 = (**(code **)(*param_1 + 0x10c))();
    local_18[0] = *(undefined4 *)(iVar2 + 8);
    uStack_28 = 0;
    ppuStack_2c = &puStack_20;
    uVar3 = (**(code **)*DAT_104f31e0)();
    if ((uVar3 & 0x4030) == 0) {
      return;
    }
    pcVar1 = *(code **)(*param_1 + 0x230);
    *(undefined1 *)(param_1 + 0x59) = 2;
    iVar2 = (*pcVar1)(local_18 + -1);
    puStack_24 = *(undefined4 **)(iVar2 + 8);
    uVar3 = (**(code **)*DAT_104f31e0)(&ppuStack_2c,0);
    if ((uVar3 & 0x4030) == 0) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x59) = 3;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10125630(int *param_1)

{
  float fVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fStack_18;
  int iStack_14;
  int iStack_10;
  uint auStack_c [3];
  
  puVar3 = (uint *)(**(code **)(*param_1 + 0x28))();
  auStack_c[0] = *puVar3;
  auStack_c[1] = puVar3[1];
  auStack_c[2] = puVar3[2];
  FUN_100446a0();
  bVar2 = false;
  fStack_18 = (float)param_1[0x45];
  iStack_14 = param_1[0x46];
  iStack_10 = param_1[0x47];
  iVar6 = 0;
  do {
    if ((*(uint *)((int)auStack_c + iVar6 + -0xc) & 0x7f800000) == 0x7f800000) {
      uVar4 = FUN_10040ff0();
      Msg("Got a NaN velocity on %s\n",uVar4);
      *(undefined4 *)((int)auStack_c + iVar6 + -0xc) = 0;
      bVar2 = true;
    }
    if ((*(uint *)((int)auStack_c + iVar6) & 0x7f800000) == 0x7f800000) {
      uVar4 = FUN_10040ff0();
      Msg("Got a NaN origin on %s\n",uVar4);
      *(undefined4 *)((int)auStack_c + iVar6) = 0;
      bVar2 = true;
    }
    iVar5 = 0;
    if ((_DAT_10517b24 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)((int)auStack_c + iVar6 + -0xc) <= *(float *)(iVar5 * 0x10 + 0x2c + DAT_10517b2c))
    {
      iVar5 = 0;
      if ((_DAT_10517b24 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(float *)((int)auStack_c + iVar6 + -0xc) <
          -*(float *)(iVar5 * 0x10 + 0x2c + DAT_10517b2c)) {
        iVar5 = 0;
        if ((_DAT_10517b24 & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar1 = -*(float *)(iVar5 * 0x10 + 0x2c + DAT_10517b2c);
        goto LAB_10125790;
      }
    }
    else {
      iVar5 = 0;
      if ((_DAT_10517b24 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_10517b2c);
LAB_10125790:
      *(float *)((int)auStack_c + iVar6 + -0xc) = fVar1;
      bVar2 = true;
    }
    iVar6 = iVar6 + 4;
    if (0xb < iVar6) {
      if (bVar2) {
        FUN_100440f0(auStack_c);
        FUN_10046760(&fStack_18);
      }
      return;
    }
  } while( true );
}



void __thiscall FUN_101257d0(int param_1,float *param_2)

{
  float *pfVar1;
  float10 fVar2;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_100446a0();
  local_18 = *(float *)(param_1 + 0x114);
  local_14 = *(float *)(param_1 + 0x118);
  local_10 = *(float *)(param_1 + 0x11c);
  pfVar1 = (float *)(PTR_DAT_104aa844 + 0x10);
  *param_2 = (*(float *)(param_1 + 0x13c) + local_18) * *pfVar1;
  param_2[1] = (*(float *)(param_1 + 0x140) + local_14) * *pfVar1;
  if ((*(byte *)(param_1 + 0x304) & 1) == 0) {
    pfVar1 = (float *)(PTR_DAT_104aa844 + 0x10);
    fVar2 = (float10)FUN_10125410();
    fVar2 = (float10)local_10 - fVar2 * (float10)*pfVar1;
    param_2[2] = (float)((((float10)local_10 + fVar2) * (float10)0.5 +
                         (float10)*(float *)(param_1 + 0x144)) * (float10)*pfVar1);
    local_c = *(undefined4 *)(param_1 + 0x13c);
    local_8 = *(undefined4 *)(param_1 + 0x140);
    local_4 = *(undefined4 *)(param_1 + 0x144);
    *(undefined4 *)(param_1 + 0x13c) = local_c;
    *(undefined4 *)(param_1 + 0x140) = local_8;
    *(undefined4 *)(param_1 + 0x144) = 0;
    local_10 = (float)fVar2;
    FUN_10046760(&local_18);
    FUN_10125630();
    return;
  }
  param_2[2] = *(float *)(param_1 + 0x144) * *pfVar1;
  return;
}



byte FUN_101258d0(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  byte bVar2;
  
  bVar2 = 0.0 < param_2[2];
  if (param_2[2] == 0.0) {
    bVar2 = bVar2 | 2;
  }
  param_4 = (*param_1 * *param_2 + param_1[1] * param_2[1] + param_1[2] * param_2[2]) * param_4;
  fVar1 = *param_1 - *param_2 * param_4;
  *param_3 = fVar1;
  if ((-0.1 < fVar1) && (fVar1 < 0.1)) {
    *param_3 = 0.0;
  }
  fVar1 = param_1[1] - param_2[1] * param_4;
  param_3[1] = fVar1;
  if ((-0.1 < fVar1) && (fVar1 < 0.1)) {
    param_3[1] = 0.0;
  }
  fVar1 = param_1[2] - param_4 * param_2[2];
  param_3[2] = fVar1;
  if ((-0.1 < fVar1) && (fVar1 < 0.1)) {
    param_3[2] = 0.0;
    return bVar2;
  }
  return bVar2;
}



void __thiscall FUN_101259b0(int param_1,float param_2)

{
  float *pfVar1;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)FUN_10040d80();
  local_c = *(float *)(param_1 + 0x120) * param_2 + *pfVar1;
  local_8 = *(float *)(param_1 + 0x124) * param_2 + pfVar1[1];
  local_4 = param_2 * *(float *)(param_1 + 0x128) + pfVar1[2];
  FUN_10040da0(&local_c);
  return;
}



byte __thiscall
FUN_10125a00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = FUN_100164d0(param_2);
  if ((iVar1 < 1) || (*(int *)(PTR_DAT_104aa844 + 0x18) < iVar1)) {
    return 1;
  }
  FUN_10017ed0(param_2,0xbf800000);
  FUN_10124ed0(param_3,param_4,param_5,param_6);
  FUN_10016470(param_2,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  return ~*(byte *)(param_1 + 0x15c) & 1;
}



undefined4 __fastcall FUN_10125a90(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x210);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __thiscall FUN_10125ac0(int param_1,ushort param_2)

{
  if ((_DAT_1051930c & 1) == 0) {
    _DAT_1051930c = _DAT_1051930c | 1;
    _DAT_10519304 = 0xffff;
    _DAT_10519306 = 0xffff;
    _DAT_10519308 = 0xffff;
    _DAT_1051930a = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10519304;
  }
  return (undefined *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x24);
}



undefined4 * __thiscall FUN_10125b20(undefined4 *param_1,byte param_2)

{
  *param_1 = IEntityDataInstantiator::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10125b40(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0xc);
  iVar2 = 0x20;
  do {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
    }
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



void FUN_10125ba0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int unaff_retaddr;
  
  if ((((param_2 != 0) && ((*(uint *)(param_2 + 0x494) >> 1 & 1) != 0)) &&
      (DAT_10519230 != (int *)0x0)) &&
     ((piVar1 = (int *)(**(code **)(*DAT_10519230 + 4))(param_2), piVar1 != (int *)0x0 &&
      (piVar2 = (int *)piVar1[2], piVar2 != piVar1)))) {
    while (*piVar2 != unaff_retaddr) {
      piVar2 = (int *)piVar2[2];
      if (piVar2 == piVar1) {
        return;
      }
    }
    FUN_10125460(param_2,piVar2);
    if (((DAT_104b05e4 != '\0') && ((int *)piVar1[2] == piVar1)) && ((int *)piVar1[3] == piVar1)) {
      FUN_10125380(1);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10125c20(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  
  if ((*(uint *)(param_1 + 0x494) >> 1 & 1) == 0) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    return;
  }
  if ((DAT_10519230 != (int *)0x0) &&
     (puVar4 = (undefined4 *)(**(code **)(*DAT_10519230 + 4))(param_1), uVar3 = DAT_104b05e4,
     DAT_104b05e4 = uVar3, puVar4 != (undefined4 *)0x0)) {
    DAT_104b05e4 = 0;
    puVar2 = (undefined4 *)puVar4[2];
    while ((puVar2 != (undefined4 *)0x0 && (puVar2 != puVar4))) {
      puVar1 = (undefined4 *)puVar2[2];
      FUN_10125ba0(param_1,*puVar2);
      if (puVar2 == DAT_10519114) {
        DAT_10519114 = (undefined4 *)puVar2[2];
      }
      _DAT_10519108 = _DAT_10519108 + -1;
      puVar2[2] = 0;
      puVar2[3] = 0;
      FUN_102cd830(puVar2);
      puVar2 = puVar1;
    }
    DAT_104b05e4 = uVar3;
    if ((*(uint *)(param_1 + 0x494) >> 1 & 1) != 0) {
      if (DAT_10519230 != (int *)0x0) {
        (**(code **)(*DAT_10519230 + 0xc))(param_1);
      }
      *(uint *)(param_1 + 0x494) = *(uint *)(param_1 + 0x494) & 0xfffffffd;
    }
  }
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint * __thiscall FUN_10125d10(int *param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  uint *local_4;
  
  if (param_1 == param_2) {
    return (uint *)0x0;
  }
  if ((*(byte *)(param_1 + 0x125) & 1) != 0) {
    if (DAT_1051922c == (int *)0x0) {
      local_4 = (uint *)0x0;
    }
    else {
      local_4 = (uint *)(**(code **)(*DAT_1051922c + 4))(param_1);
    }
    if (local_4 != (uint *)0x0) {
      puVar2 = (uint *)local_4[1];
      puVar5 = local_4 + 1;
      if (puVar2 != local_4) {
        do {
          uVar1 = *puVar2;
          if ((uVar1 == 0xffffffff) ||
             (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc))
          {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
          }
          if (piVar4 == param_2) {
            return puVar2;
          }
          puVar2 = (uint *)puVar2[1];
        } while (puVar2 != local_4);
      }
      goto LAB_10125dc4;
    }
  }
  param_1[0x125] = param_1[0x125] | 1;
  if (DAT_1051922c == (int *)0x0) {
    local_4 = (uint *)0x0;
  }
  else {
    local_4 = (uint *)(**(code **)(*DAT_1051922c + 8))(param_1);
  }
  puVar5 = local_4 + 1;
  *puVar5 = (uint)local_4;
  local_4[2] = (uint)local_4;
LAB_10125dc4:
  puVar2 = (uint *)FUN_102cd920(0xc);
  if (puVar2 == (uint *)0x0) {
    DevMsg("AllocGroundLink: failed to allocate groundlink_t.!!!\n");
    return (uint *)0x0;
  }
  _DAT_1051910c = _DAT_1051910c + 1;
  if (param_2 == (int *)0x0) {
    *puVar2 = 0xffffffff;
  }
  else {
    puVar3 = (uint *)(**(code **)(*param_2 + 8))();
    *puVar2 = *puVar3;
  }
  puVar2[1] = *puVar5;
  puVar2[2] = (uint)local_4;
  *puVar5 = (uint)puVar2;
  *(uint **)(puVar2[1] + 8) = puVar2;
  if (((param_2 != (int *)0x0) && ((*(byte *)(param_1 + 0x57) & 1) == 0)) &&
     ((*(byte *)(param_2 + 0x57) & 1) == 0)) {
    FUN_10015030(1);
  }
  return puVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10125e50(int param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  if (uVar2 != 0xffffffff) {
    piVar1 = (int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    if ((((piVar1[1] == uVar2 >> 0xc) && (*piVar1 != 0)) && (piVar1[1] == uVar2 >> 0xc)) &&
       ((*piVar1 != 0 && (param_1 != 0)))) {
      FUN_10015040(1);
    }
  }
  *(uint *)(param_2[1] + 8) = param_2[2];
  *(uint *)(param_2[2] + 4) = param_2[1];
  _DAT_1051910c = _DAT_1051910c + -1;
  FUN_102cd830(param_2);
  return;
}



int * __thiscall FUN_10125ec0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  if (param_1 == param_2) {
    return (int *)0x0;
  }
  uVar1 = *(uint *)(param_1 + 0x16c);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  if (iVar5 == param_2) {
    return (int *)0x0;
  }
  uVar1 = *(uint *)(param_2 + 0x16c);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  if (param_1 == iVar5) {
    return (int *)0x0;
  }
  if (((*(uint *)(param_2 + 0x304) | *(uint *)(param_1 + 0x304)) & 0x400000) != 0) {
    return (int *)0x0;
  }
  if (((((*(byte *)(param_1 + 0x1ac) >> 3 & 1) != 0) && ((*(byte *)(param_2 + 0x1ac) >> 3 & 1) != 0)
       ) && (cVar2 = FUN_10018290(), cVar2 == '\0')) && (cVar2 = FUN_10018290(), cVar2 == '\0')) {
    return (int *)0x0;
  }
  if ((*(byte *)(param_2 + 0x15c) & 1) != 0) {
    return (int *)0x0;
  }
  if ((*(byte *)(param_1 + 0x15c) & 1) != 0) {
    return (int *)0x0;
  }
  if ((*(uint *)(param_1 + 0x494) >> 1 & 1) != 0) {
    if (DAT_10519230 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*DAT_10519230 + 4))(param_1);
    }
    if (piVar3 != (int *)0x0) {
      piVar6 = piVar3 + 2;
      for (piVar4 = (int *)piVar3[2]; piVar4 != piVar3; piVar4 = (int *)piVar4[2]) {
        if (*piVar4 == param_2) {
          piVar4[1] = *(int *)(param_1 + 0xa0);
          if (DAT_104e2358 == '\0') {
            FUN_101254d0(param_2);
            return piVar4;
          }
          return piVar4;
        }
      }
      goto LAB_10126030;
    }
  }
  *(uint *)(param_1 + 0x494) = *(uint *)(param_1 + 0x494) | 2;
  if (DAT_10519230 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*DAT_10519230 + 8))(param_1);
  }
  piVar6 = piVar3 + 2;
  piVar3[3] = (int)piVar3;
  *piVar6 = (int)piVar3;
LAB_10126030:
  piVar4 = (int *)FUN_101252f0();
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar4[1] = *(int *)(param_1 + 0xa0);
  *piVar4 = param_2;
  piVar4[4] = 0;
  piVar4[2] = *piVar6;
  piVar4[3] = (int)piVar3;
  *piVar6 = (int)piVar4;
  *(int **)(piVar4[2] + 0xc) = piVar4;
  cVar2 = FUN_10018290();
  if ((((cVar2 != '\0') && ((*(byte *)(param_1 + 0x1ac) >> 5 & 1) == 0)) ||
      ((*(byte *)(param_1 + 0x1ac) >> 3 & 1) != 0)) &&
     (((*(byte *)(param_2 + 0x1ac) >> 3 & 1) == 0 &&
      (piVar4[4] = piVar4[4] | 1, DAT_104e2358 == '\0')))) {
    FUN_10125500(param_2);
  }
  return piVar4;
}



bool __fastcall FUN_101260c0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x16c);
  if (((uVar5 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar5 & 0xfff) * 0x10 + 4) + 4) == uVar5 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar5 & 0xfff) * 0x10 + 4) != 0)) {
    return 1 < *(byte *)(param_1 + 0x164);
  }
  uVar5 = FUN_10015420();
  if ((uVar5 & 0xfc4030) != 0xfc4030) {
    return 1 < *(byte *)(param_1 + 0x164);
  }
  fVar2 = 0.0;
  fVar1 = 1.0;
  fVar3 = fVar2;
  if ((uVar5 & 0x40000) != 0) {
    fVar3 = fVar1;
  }
  fVar4 = fVar2;
  if ((uVar5 & 0x80000) != 0) {
    fVar4 = fVar1;
  }
  if ((uVar5 & 0x100000) != 0) {
    fVar3 = fVar3 - 1.0;
  }
  if ((uVar5 & 0x200000) != 0) {
    fVar4 = fVar4 - 1.0;
  }
  if ((uVar5 & 0x400000) != 0) {
    fVar2 = fVar1;
  }
  if ((uVar5 & 0x800000) != 0) {
    fVar2 = fVar2 - 1.0;
  }
  fVar1 = (float)*(byte *)(param_1 + 0x164) * 50.0;
  *(float *)(param_1 + 0x13c) = fVar3 * fVar1 + *(float *)(param_1 + 0x13c);
  *(float *)(param_1 + 0x140) = fVar4 * fVar1 + *(float *)(param_1 + 0x140);
  *(float *)(param_1 + 0x144) = fVar1 * fVar2 + *(float *)(param_1 + 0x144);
  return 1 < *(byte *)(param_1 + 0x164);
}



void __fastcall FUN_101261d0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  iVar2 = FUN_10015420();
  FUN_10125540();
  uVar3 = FUN_10015420();
  uVar1 = *(uint *)(param_1 + 0x16c);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    return;
  }
  if ((uVar3 & 0x4030) == 0) {
    if (iVar2 != 0) {
      FUN_1014d6d0("BaseEntity.ExitWater",0,0);
    }
  }
  else if ((iVar2 == 0) &&
          (FUN_1014d6d0("BaseEntity.EnterWater",0,0), (*(uint *)(param_1 + 0x15c) >> 0x1d & 1) == 0)
          ) {
    FUN_100446a0();
    local_c = *(undefined4 *)(param_1 + 0x114);
    local_8 = *(undefined4 *)(param_1 + 0x118);
    local_4 = *(float *)(param_1 + 0x11c) * 0.5;
    FUN_10046760(&local_c);
    return;
  }
  return;
}



uint __thiscall FUN_101262b0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = CONCAT31((uint3)(*(uint *)(param_1 + 0x15c) >> 0x1e),1);
  if ((*(uint *)(param_1 + 0x15c) >> 0x16 & 1) != 0) {
    return uVar1;
  }
  if ((param_2 == 2) || (uVar1 = FUN_10125a00(0xffffffff,&LAB_10125370,0,0,0), (char)uVar1 != '\0'))
  {
    if (param_2 == 1) {
      return uVar1;
    }
    iVar4 = 0;
    if (*(int *)(param_1 + 0xd8) < 1) {
      return uVar1;
    }
    iVar3 = 0;
    while( true ) {
      iVar2 = *(int *)(param_1 + 0xcc) + iVar3;
      uVar1 = FUN_10125a00(iVar4,*(undefined4 *)(*(int *)(param_1 + 0xcc) + iVar3),
                           *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                           *(undefined4 *)(iVar2 + 0xc));
      if ((char)uVar1 == '\0') break;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x20;
      if (*(int *)(param_1 + 0xd8) <= iVar4) {
        return uVar1;
      }
    }
  }
  return uVar1 & 0xffffff00;
}



// WARNING: Removing unreachable block (ram,0x101263ac)

undefined4 * __fastcall FUN_10126360(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  param_1[4] = 0;
  if (((uint)(param_1 + 6) & 7) != 0) {
    Error("CTSListBase: Misaligned list\n");
    pcVar1 = (code *)swi(3);
    puVar2 = (undefined4 *)(*pcVar1)();
    return puVar2;
  }
  param_1[6] = 0;
  param_1[7] = 0;
  if (((uint)param_1 & 7) == 0) {
    LOCK();
    param_1[4] = 0;
    UNLOCK();
    param_1[3] = 0;
    param_1[1] = 0;
    puVar2 = (undefined4 *)FUN_10001310(8);
    param_1[2] = puVar2;
    *param_1 = puVar2;
    *puVar2 = param_1;
    return param_1;
  }
  Error("CTSQueue: Misaligned queue\n");
  pcVar1 = (code *)swi(3);
  puVar2 = (undefined4 *)(*pcVar1)();
  return puVar2;
}



int __fastcall FUN_101263f0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  
  do {
    do {
      while( true ) {
        do {
          do {
            iVar1 = param_1[1];
            puVar2 = (undefined4 *)*param_1;
            piVar3 = (int *)*puVar2;
          } while (piVar3 == (int *)0x0);
        } while (iVar1 != param_1[1]);
        if (puVar2 != (undefined4 *)param_1[2]) break;
        if (piVar3 == param_1) {
          return 0;
        }
        ThreadInterlockedAssignIf64(param_1 + 2,piVar3,param_1[3] + 1,puVar2,param_1[3]);
      }
    } while (piVar3 == param_1);
    iVar4 = piVar3[1];
    cVar5 = ThreadInterlockedAssignIf64(param_1,piVar3,iVar1 + 1,puVar2,iVar1);
  } while (cVar5 == '\0');
  LOCK();
  param_1[4] = param_1[4] + -1;
  UNLOCK();
  puVar2[1] = iVar4;
  return (int)puVar2;
}



void __fastcall FUN_101264d0(int *param_1)

{
  int iVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  
  if (*(ushort *)(param_1 + 0xc) != 0) {
    uVar5 = (uint)*(ushort *)(param_1 + 0xc);
    uVar3 = 0xffff;
    while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
      iVar4 = (uVar5 & 0xffff) * 0xc;
      *(undefined2 *)(iVar4 + 10 + *param_1) = uVar3;
      uVar3 = (undefined2)uVar5;
      *(undefined2 *)(iVar4 + 8 + *param_1) = uVar3;
    }
    uVar2 = *(ushort *)(param_1 + 6);
    *(undefined2 *)(param_1 + 0xb) = 0;
    if (uVar2 != 0xffff) {
      iVar4 = param_1[3];
      do {
        iVar1 = (uint)uVar2 * 10;
        *(undefined2 *)(iVar4 + iVar1) = 0xffff;
        *(undefined2 *)(param_1[3] + 2 + iVar1) = 0xffff;
        *(undefined2 *)(param_1[3] + 4 + iVar1) = 0;
        iVar4 = param_1[3];
        uVar2 = *(ushort *)(iVar4 + 8 + iVar1);
      } while (uVar2 != 0xffff);
    }
    *(undefined2 *)((int)param_1 + 0x2e) = 0;
  }
  return;
}



int __thiscall FUN_10126570(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_100a4d60((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar3 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar3;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_101265f8;
    _memmove((void *)(iVar3 + (param_2 + param_3) * 8),(void *)(iVar3 + param_2 * 8),iVar1 * 8);
  }
  if (0 < param_3) {
    iVar3 = param_2 * 8;
    iVar1 = param_3;
    do {
      puVar2 = (undefined4 *)(*param_1 + iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
      }
      iVar3 = iVar3 + 8;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
LAB_101265f8:
  if ((param_4 != (undefined4 *)0x0) && (0 < param_3)) {
    iVar3 = param_2 * 8;
    do {
      iVar1 = *param_1;
      *(undefined4 *)(iVar3 + iVar1) = *param_4;
      *(undefined4 *)(iVar3 + 4 + iVar1) = param_4[1];
      param_4 = param_4 + 2;
      iVar3 = iVar3 + 8;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return param_2;
}



void __fastcall FUN_10126640(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  
  if (((((uint)param_1[0x125] >> 1 & 1) != 0) && (DAT_10519230 != (int *)0x0)) &&
     (piVar5 = (int *)(**(code **)(*DAT_10519230 + 4))(param_1), uVar3 = DAT_104b05e4,
     DAT_104b05e4 = uVar3, piVar5 != (int *)0x0)) {
    DAT_104b05e4 = 0;
    piVar4 = (int *)piVar5[2];
    while (piVar2 = piVar4, piVar2 != piVar5) {
      DAT_10519114 = (int *)piVar2[2];
      piVar4 = DAT_10519114;
      if (piVar2[1] == -1) {
        iVar1 = *piVar2;
        if (((iVar1 != 0) && ((*(byte *)(param_1 + 0x57) & 1) == 0)) &&
           ((*(byte *)(iVar1 + 0x15c) & 1) == 0)) {
          (**(code **)(*param_1 + 0x200))(iVar1);
          piVar4 = DAT_10519114;
        }
      }
      else if (piVar2[1] != param_1[0x28]) {
        FUN_10125ba0(param_1,*piVar2);
        FUN_10125460(param_1,piVar2);
        piVar4 = DAT_10519114;
      }
    }
    DAT_104b05e4 = uVar3;
    if ((((int *)piVar5[2] == piVar5) && ((int *)piVar5[3] == piVar5)) &&
       (((uint)param_1[0x125] >> 1 & 1) != 0)) {
      if (DAT_10519230 != (int *)0x0) {
        (**(code **)(*DAT_10519230 + 0xc))(param_1);
      }
      param_1[0x125] = param_1[0x125] & 0xfffffffd;
    }
  }
  DAT_10519114 = (int *)0x0;
  FUN_10124e90(0);
  return;
}



void FUN_10126740(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int unaff_retaddr;
  
  if ((((param_2 != 0) && ((*(byte *)(param_2 + 0x494) & 1) != 0)) && (DAT_1051922c != (int *)0x0))
     && ((puVar2 = (uint *)(**(code **)(*DAT_1051922c + 4))(param_2), puVar2 != (uint *)0x0 &&
         (puVar4 = (uint *)puVar2[1], puVar4 != puVar2)))) {
    while( true ) {
      uVar1 = *puVar4;
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      if (iVar3 == unaff_retaddr) break;
      puVar4 = (uint *)puVar4[1];
      if (puVar4 == puVar2) {
        return;
      }
    }
    FUN_10125e50(param_2,puVar4);
    if (((uint *)puVar2[1] == puVar2) && ((uint *)puVar2[2] == puVar2)) {
      FUN_10125380(0);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101267e0(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  
  if ((((*(byte *)(param_1 + 0x494) & 1) != 0) && (DAT_1051922c != (int *)0x0)) &&
     (puVar3 = (uint *)(**(code **)(*DAT_1051922c + 4))(param_1), puVar3 != (uint *)0x0)) {
    if ((uint *)puVar3[1] != (uint *)0x0) {
      puVar5 = (uint *)puVar3[1];
      do {
        if (puVar5 == puVar3) break;
        uVar1 = *puVar5;
        puVar2 = (uint *)puVar5[1];
        if ((uVar1 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
        }
        FUN_10126740(param_1,uVar4);
        _DAT_1051910c = _DAT_1051910c + -1;
        FUN_102cd830(puVar5);
        puVar5 = puVar2;
      } while (puVar2 != (uint *)0x0);
    }
    if ((*(byte *)(param_1 + 0x494) & 1) != 0) {
      if (DAT_1051922c != (int *)0x0) {
        (**(code **)(*DAT_1051922c + 0xc))(param_1);
      }
      *(uint *)(param_1 + 0x494) = *(uint *)(param_1 + 0x494) & 0xfffffffe;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101268a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  FUN_100169a0(param_3);
  _DAT_105192e8 = *(undefined4 *)(param_3 + 0x38);
  _DAT_105192ec = *(undefined4 *)(param_3 + 0x3c);
  _DAT_105192f0 = *(undefined4 *)(param_3 + 0x40);
  _DAT_105192f4 = *(undefined4 *)(param_3 + 0x44);
  _DAT_105192f8 = *(undefined2 *)(param_3 + 0x48);
  _DAT_10519300 = *(undefined4 *)(param_3 + 0x50);
  _DAT_105192fc = param_2;
  iVar1 = FUN_10125ec0(param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = 0xffffffff;
  }
  _DAT_105192fc = param_1;
  iVar1 = FUN_10125ec0(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = 0xffffffff;
  }
  return;
}



void __fastcall FUN_10126930(int *param_1)

{
  (**(code **)(*param_1 + 0x28))();
  FUN_101262b0(0);
  return;
}



void __thiscall FUN_10126950(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = param_1[0x84];
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  if (piVar2 == param_2) {
    return;
  }
  uVar1 = param_1[0x84];
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  if (param_2 == (int *)0x0) {
    param_1[0x84] = -1;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_2 + 8))();
    param_1[0x84] = *piVar2;
  }
  if (iVar3 == 0) {
    if (param_2 == (int *)0x0) goto LAB_101269e0;
  }
  else {
    if (param_2 == (int *)0x0) {
      FUN_10126740(param_1,iVar3);
      goto LAB_10126a21;
    }
LAB_101269e0:
    FUN_10126740(param_1,iVar3);
  }
  FUN_10125d10(param_1);
  if (param_2 != (int *)0x0) {
    FUN_10015030(1);
    (**(code **)(*param_1 + 0x20c))(iVar3,param_2);
    return;
  }
LAB_10126a21:
  FUN_10015040(1);
  (**(code **)(*param_1 + 0x20c))(iVar3,param_2);
  return;
}



void __fastcall FUN_10126a40(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = FUN_101263f0();
  while (iVar3 != 0) {
    FUN_100012f0(iVar3);
    iVar3 = FUN_101263f0();
  }
  piVar1 = (int *)(param_1 + 0x18);
  while( true ) {
    puVar4 = (undefined4 *)*piVar1;
    iVar3 = *(int *)(param_1 + 0x1c);
    if (puVar4 == (undefined4 *)0x0) break;
    while (cVar2 = ThreadInterlockedAssignIf64(piVar1,*puVar4,iVar3 + -1,puVar4,iVar3),
          cVar2 == '\0') {
      puVar4 = (undefined4 *)*piVar1;
      iVar3 = *(int *)(param_1 + 0x1c);
      if (puVar4 == (undefined4 *)0x0) goto LAB_10126a9e;
    }
    FUN_100012f0(puVar4);
  }
LAB_10126a9e:
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



void __thiscall FUN_10126ac0(int *param_1,ushort param_2,ushort param_3)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  
  if (param_3 < *(ushort *)(param_1 + 0xc)) {
    uVar4 = (uint)param_3;
    iVar3 = *param_1;
    iVar1 = iVar3 + uVar4 * 0xc;
    if (*(ushort *)(iVar3 + 8 + uVar4 * 0xc) != param_3) {
      if (*(ushort *)(iVar1 + 8) == 0xffff) {
        *(undefined2 *)(param_1[3] + (uint)param_2 * 10) = *(undefined2 *)(iVar1 + 10);
      }
      else {
        *(undefined2 *)(iVar3 + 10 + (uint)*(ushort *)(iVar1 + 8) * 0xc) =
             *(undefined2 *)(iVar1 + 10);
      }
      if (*(ushort *)(iVar1 + 10) == 0xffff) {
        *(undefined2 *)(param_1[3] + 2 + (uint)param_2 * 10) = *(undefined2 *)(iVar1 + 8);
      }
      else {
        *(undefined2 *)(*param_1 + 8 + (uint)*(ushort *)(iVar1 + 10) * 0xc) =
             *(undefined2 *)(iVar1 + 8);
      }
      *(ushort *)(iVar1 + 10) = param_3;
      *(ushort *)(iVar1 + 8) = param_3;
      psVar2 = (short *)(param_1[3] + 4 + (uint)param_2 * 10);
      *psVar2 = *psVar2 + -1;
      if (param_1[10] != 0) {
        *(undefined2 *)(param_1[10] + uVar4 * 2) = 0xffff;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10126b80(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_100169a0(param_3);
  _DAT_105192e8 = *(undefined4 *)(param_3 + 0x38);
  _DAT_105192ec = *(undefined4 *)(param_3 + 0x3c);
  _DAT_105192f0 = *(undefined4 *)(param_3 + 0x40);
  _DAT_105192f4 = *(undefined4 *)(param_3 + 0x44);
  _DAT_105192f8 = *(undefined2 *)(param_3 + 0x48);
  _DAT_105192fc = *(undefined4 *)(param_3 + 0x4c);
  _DAT_10519300 = *(undefined4 *)(param_3 + 0x50);
  FUN_10125ec0(param_2);
  FUN_10125ec0(param_1);
  return;
}



void __thiscall FUN_10126bf0(int param_1,int param_2)

{
  if ((param_2 == 0) ||
     (((*(uint *)(param_2 + 0x304) | *(uint *)(param_1 + 0x304)) & 0x4000000) != 0)) {
    return;
  }
  FUN_10126b80();
  return;
}



void __thiscall FUN_10126c20(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  float *pfVar8;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar9;
  float *pfStack_38;
  float fVar10;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float *pfStack_c;
  float fStack_8;
  
  pfStack_38 = &local_28;
  (**(code **)(*DAT_10519498 + 0x10))((int)*(short *)(param_2 + 0x40),0,0);
  fStack_10 = *(float *)(param_1 + 0x204) * 0.0;
  if (0.9 < fStack_8) {
    fStack_8 = 0.9;
  }
  if (fStack_10 <= 0.9) {
    if (fStack_10 < fStack_8) {
      fStack_10 = fStack_8;
    }
  }
  else {
    fStack_10 = 0.9;
  }
  FUN_100446a0();
  FUN_101258d0(param_1 + 0x114,param_2 + 0x18,&pfStack_38,0x40000000);
  pfStack_38 = (float *)((float)pfStack_38 * fStack_10);
  fVar3 = unaff_EDI * fStack_10;
  fVar10 = unaff_ESI * fStack_10;
  *pfStack_c = *(float *)(param_1 + 0x13c) + (float)pfStack_38;
  pfStack_c[1] = *(float *)(param_1 + 0x140) + fVar3;
  fVar1 = fVar10 + *(float *)(param_1 + 0x144);
  pfStack_c[2] = fVar1;
  fStack_10 = *pfStack_c * *pfStack_c + pfStack_c[1] * pfStack_c[1] + fVar1 * fVar1;
  if (*(float *)(param_2 + 0x20) <= 0.7) {
    if (900.0 <= fStack_10) {
      FUN_10046760(&pfStack_38);
      return;
    }
    FUN_10046760(&DAT_1056cff0);
    FUN_10040eb0(&DAT_1056cffc);
    return;
  }
  uVar2 = *(undefined4 *)(param_2 + 0x4c);
  fVar9 = (float10)FUN_10125410();
  if ((float10)pfStack_c[2] < fVar9 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10)) {
    fVar10 = 0.0;
    *pfStack_c = *(float *)(param_1 + 0x13c) + (float)pfStack_38;
    pfStack_c[1] = *(float *)(param_1 + 0x140) + fVar3;
    fVar1 = *(float *)(param_1 + 0x144);
    pfStack_c[2] = fVar1;
    fStack_10 = pfStack_c[1] * pfStack_c[1] + *pfStack_c * *pfStack_c + fVar1 * fVar1;
  }
  FUN_10046760(&pfStack_38);
  if (900.0 <= fStack_10) {
    local_28 = *(float *)(param_1 + 0x140);
    fStack_20 = *(float *)(param_1 + 0x13c) - (float)pfStack_38;
    fVar1 = *(float *)(param_1 + 0x13c);
    fStack_24 = *(float *)(param_1 + 0x144);
    fStack_1c = *(float *)(param_1 + 0x140) - fVar3;
    fStack_18 = *(float *)(param_1 + 0x144) - fVar10;
    (*(code *)PTR_FUN_104d4da8)();
    pfVar8 = (float *)(PTR_DAT_104aa844 + 0x10);
    fVar4 = fStack_20 * fVar1 + fStack_24 * fStack_18 + local_28 * fStack_1c;
    fVar6 = (1.0 - *(float *)(param_2 + 0x2c)) * *pfVar8;
    *pfStack_c = (float)pfStack_38 * fVar6;
    pfStack_c[1] = fVar3 * fVar6;
    pfStack_c[2] = fVar6 * fVar10;
    fVar10 = *(float *)(param_1 + 0x140);
    fVar1 = *(float *)(param_1 + 0x144);
    fVar5 = (1.0 - *(float *)(param_2 + 0x2c)) * *pfVar8;
    *pfStack_c = *(float *)(param_1 + 0x13c) * fVar4 * fVar5 + (float)pfStack_38 * fVar6;
    pfStack_c[1] = fVar10 * fVar4 * fVar5 + fVar3 * fVar6;
    pfStack_c[2] = fVar5 * fVar1 * fVar4 + pfStack_c[2];
    FUN_10125040(pfStack_c,param_2);
    return;
  }
  cVar7 = FUN_10015a70();
  if (cVar7 != '\0') {
    FUN_10126950(uVar2);
  }
  FUN_10046760(&DAT_1056cff0);
  FUN_10040eb0(&DAT_1056cffc);
  return;
}



void __thiscall FUN_10126f10(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  float unaff_ESI;
  float10 fVar4;
  float fVar5;
  float *pfStack_20;
  float fStack_1c;
  float local_10;
  float *pfStack_c;
  
  fStack_1c = 0.0;
  pfStack_20 = &local_10;
  fVar5 = 0.0;
  (**(code **)(*DAT_10519498 + 0x10))((int)*(short *)(param_2 + 0x40),0,0);
  FUN_100446a0();
  FUN_101258d0(param_1 + 0x114,param_2 + 0x18,&pfStack_20,0x3f800000);
  fVar1 = *(float *)(param_2 + 0x20);
  if (!NAN(fVar1) && fVar1 < 0.7 != (fVar1 == 0.7)) {
    FUN_10046760(&pfStack_20);
    return;
  }
  *pfStack_c = *(float *)(param_1 + 0x13c) + (float)pfStack_20;
  pfStack_c[1] = *(float *)(param_1 + 0x140) + fStack_1c;
  fVar1 = *(float *)(param_1 + 0x144) + unaff_ESI;
  pfStack_c[2] = fVar1;
  uVar2 = *(undefined4 *)(param_2 + 0x4c);
  local_10 = *pfStack_c * *pfStack_c + pfStack_c[1] * pfStack_c[1] + fVar1 * fVar1;
  fVar4 = (float10)FUN_10125410();
  if ((float10)pfStack_c[2] < fVar4 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10)) {
    *pfStack_c = *(float *)(param_1 + 0x13c) + (float)pfStack_20;
    pfStack_c[1] = *(float *)(param_1 + 0x140) + fStack_1c;
    fVar1 = *(float *)(param_1 + 0x144);
    pfStack_c[2] = fVar1;
    local_10 = *pfStack_c * *pfStack_c + pfStack_c[1] * pfStack_c[1] + fVar1 * fVar1;
  }
  FUN_10046760(&pfStack_20);
  if (local_10 < 900.0) {
    cVar3 = FUN_10015a70();
    if (cVar3 != '\0') {
      FUN_10126950(uVar2);
    }
    FUN_10046760(&DAT_1056cff0);
    FUN_10040eb0(&DAT_1056cffc);
    return;
  }
  fVar5 = (1.0 - *(float *)(param_2 + 0x2c)) * *(float *)(PTR_DAT_104aa844 + 0x10) * fVar5;
  pfStack_20 = (float *)(fVar5 * (*(float *)(param_1 + 0x13c) + (float)pfStack_20));
  fStack_1c = fVar5 * (*(float *)(param_1 + 0x140) + fStack_1c);
  FUN_10125040(&pfStack_20,param_2);
  return;
}



void __thiscall FUN_101270e0(int param_1,int param_2,float *param_3)

{
  undefined4 uVar1;
  char cVar2;
  float10 fVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (0.7 < *(float *)(param_2 + 0x20)) {
    FUN_100446a0();
    *param_3 = *(float *)(param_1 + 0x114) + *(float *)(param_1 + 0x13c);
    param_3[1] = *(float *)(param_1 + 0x118) + *(float *)(param_1 + 0x140);
    param_3[2] = *(float *)(param_1 + 0x11c) + *(float *)(param_1 + 0x144);
    uVar1 = *(undefined4 *)(param_2 + 0x4c);
    fVar3 = (float10)FUN_10125410();
    if ((float10)param_3[2] < fVar3 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10)) {
      FUN_100446a0();
      local_c = *(undefined4 *)(param_1 + 0x114);
      local_8 = *(undefined4 *)(param_1 + 0x118);
      local_4 = 0;
      FUN_10046760(&local_c);
    }
    cVar2 = FUN_10015a70();
    if (cVar2 != '\0') {
      FUN_10126950(uVar1);
    }
  }
  return;
}



void __thiscall FUN_101271b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  switch(*(undefined1 *)(param_1 + 0x161)) {
  case 0:
  case 3:
    FUN_10126f10();
    return;
  case 1:
    FUN_10126c20(param_2,param_3,0);
    break;
  case 2:
    FUN_101270e0();
    return;
  }
  return;
}



void __fastcall FUN_10127200(int *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [44];
  float fStack_28;
  char cStack_1e;
  
  FUN_101260c0();
  cVar2 = FUN_101262b0(0);
  if (cVar2 == '\0') {
    return;
  }
  FUN_100446a0();
  if (((((float)param_1[0x47] <= 0.0) && (uVar1 = param_1[0x84], uVar1 != 0xffffffff)) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    FUN_10125a90();
    cVar2 = FUN_10015a70();
    if (cVar2 != '\0') goto LAB_10127315;
  }
  uVar1 = param_1[0x84];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    uVar1 = param_1[0x84];
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    param_1[0x84] = -1;
    if (iVar3 == 0) {
      FUN_10126740(param_1,0);
      FUN_10125d10(param_1);
    }
    else {
      FUN_10126740(param_1,iVar3);
    }
    FUN_10015040(1);
    (**(code **)(*param_1 + 0x20c))(iVar3,0);
  }
LAB_10127315:
  if ((*(byte *)(param_1 + 0xc1) & 1) != 0) {
    FUN_100446a0();
    iVar3 = FUN_1002f790(param_1 + 0x45,&DAT_1056cff0);
    if (iVar3 != 0) {
      FUN_10040eb0(&DAT_1056cffc);
      iVar3 = FUN_1002f790(param_1 + 0x4f,&DAT_1056cff0);
      if (iVar3 != 0) {
        return;
      }
    }
  }
  FUN_10125630();
  if (((char)param_1[0x58] == '\x05') && ((param_1[0xc1] & 0x400U) == 0)) {
    FUN_101257d0(&fStack_60);
  }
  else {
    FUN_100446a0();
    fStack_58 = *(float *)(PTR_DAT_104aa844 + 0x10);
    fStack_60 = fStack_58 * ((float)param_1[0x4f] + (float)param_1[0x45]);
    fStack_5c = fStack_58 * ((float)param_1[0x50] + (float)param_1[0x46]);
    fStack_58 = ((float)param_1[0x51] + (float)param_1[0x47]) * fStack_58;
    FUN_10125630();
  }
  FUN_101259b0(*(undefined4 *)(PTR_DAT_104aa844 + 0x10));
  FUN_10125040(&fStack_60,auStack_54);
  FUN_10125630();
  if (cStack_1e != '\0') {
    FUN_10046760(&DAT_1056cff0);
    FUN_10040eb0(&DAT_1056cffc);
    return;
  }
  if (fStack_28 != 1.0) {
    FUN_101271b0(auStack_54,&fStack_60);
  }
  FUN_101261d0();
  return;
}



void __fastcall FUN_10127480(int param_1)

{
  uint uVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(int *)(param_1 + 200) != *(int *)(PTR_DAT_104aa844 + 0x18)) {
    *(int *)(param_1 + 200) = *(int *)(PTR_DAT_104aa844 + 0x18);
    uVar1 = *(uint *)(param_1 + 0x16c);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    if (((*(char *)(param_1 + 0x160) == '\0') && (piVar5 == (int *)0x0)) ||
       (*(char *)(param_1 + 0x160) == '\x06')) {
      FUN_10124e60();
      return;
    }
    uVar1 = *(uint *)(param_1 + 0x210);
    if (((uVar1 == 0xffffffff) ||
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) {
      FUN_10015040(1);
    }
    if (piVar5 == (int *)0x0) {
      if ((*(uint *)(param_1 + 0x304) & 0x800000) == 0) {
        cVar3 = FUN_100154d0(&DAT_1056cff0);
        if (cVar3 != '\0') {
          FUN_100446a0();
          fVar2 = *(float *)(PTR_DAT_104aa844 + 0x10) * 0.5 + 1.0;
          local_c = fVar2 * *(float *)(param_1 + 0x13c) + *(float *)(param_1 + 0x114);
          local_8 = *(float *)(param_1 + 0x140) * fVar2 + *(float *)(param_1 + 0x118);
          local_4 = fVar2 * *(float *)(param_1 + 0x144) + *(float *)(param_1 + 0x11c);
          FUN_10046760(&local_c);
          FUN_100d6310(&DAT_1056cff0);
        }
      }
      FUN_10015040(0x800000);
    }
    else {
      (**(code **)(*piVar5 + 0x210))();
    }
    switch(*(undefined1 *)(param_1 + 0x160)) {
    case 0:
      FUN_10126930();
      return;
    default:
      uVar4 = FUN_10040ff0(*(undefined1 *)(param_1 + 0x160));
      Warning("PhysicsSimulate: %s bad movetype %d",uVar4);
switchD_101275ca_caseD_6:
      break;
    case 3:
      FUN_10124e40();
      return;
    case 4:
    case 5:
      FUN_10127200();
      return;
    case 6:
      goto switchD_101275ca_caseD_6;
    case 7:
      FUN_10124e60();
      return;
    case 8:
      FUN_10124e60();
      return;
    case 0xb:
      FUN_101250f0();
      return;
    }
  }
  return;
}



void __thiscall FUN_10127670(int *param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1[3] + (param_2 & 0xffff) * 10);
  if (uVar1 != 0xffff) {
    do {
      iVar3 = (uint)uVar1 * 0xc;
      uVar2 = *(ushort *)(iVar3 + 10 + *param_1);
      if ((uVar1 < *(ushort *)(param_1 + 0xc)) && (*(ushort *)(iVar3 + *param_1 + 8) != uVar1)) {
        FUN_10126ac0(param_2,(uint)uVar1);
      }
      *(short *)(iVar3 + 10 + *param_1) = (short)param_1[0xb];
      *(short *)((int)param_1 + 0x2e) = *(short *)((int)param_1 + 0x2e) + -1;
      *(ushort *)(param_1 + 0xb) = uVar1;
      uVar1 = uVar2;
    } while (uVar2 != 0xffff);
  }
  return;
}



void __fastcall FUN_101276f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = param_1[3];
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)(*param_1 + iVar3);
      piVar2[3] = 0;
      if (-1 < piVar2[2]) {
        if (*piVar2 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
          *piVar2 = 0;
        }
        piVar2[1] = 0;
      }
      iVar3 = iVar3 + 0x14;
      iVar1 = iVar1 + -1;
      piVar2[4] = *piVar2;
    } while (iVar1 != 0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int __thiscall FUN_10127750(ushort *param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  
  iVar5 = 0;
  uVar1 = *(ushort *)(DAT_104b05f4 + (uint)*param_1 * 10);
  do {
    while( true ) {
      uVar4 = uVar1;
      if (uVar4 == 0xffff) {
        return iVar5;
      }
      iVar3 = (uint)uVar4 * 0xc;
      uVar1 = *(ushort *)(iVar3 + 10 + DAT_104b05e8);
      uVar2 = *(uint *)(iVar3 + DAT_104b05e8);
      if (((uVar2 != 0xffffffff) &&
          (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
         (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) break;
      if ((uVar4 < DAT_104b0618) && (*(ushort *)(iVar3 + 8 + DAT_104b05e8) != uVar4)) {
        FUN_10126ac0(*param_1,(uint)uVar4);
      }
      *(ushort *)(iVar3 + 10 + DAT_104b05e8) = DAT_104b0614;
      _DAT_104b0616 = _DAT_104b0616 + -1;
      DAT_104b0614 = uVar4;
    }
    *(undefined4 *)(param_2 + iVar5 * 4) = *(undefined4 *)(iVar3 + 4 + DAT_104b05e8);
    iVar5 = iVar5 + 1;
  } while (iVar5 < param_3);
  return iVar5;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_10127840(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x1012784a;
  iVar1 = FUN_10127750(local_1000,0x400);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if ((int *)local_1000[iVar2] != (int *)0x0) {
        (**(code **)(*(int *)local_1000[iVar2] + 4))(param_1,param_2,param_3);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}



void FUN_101278a0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  if (((*(uint *)(param_2 + 0x494) >> 7 & 1) != 0) && (DAT_10519248 != (int *)0x0)) {
    iVar1 = (**(code **)(*DAT_10519248 + 4))(param_2);
    if (iVar1 != 0) {
      FUN_10127840(unaff_retaddr,param_2,param_2);
    }
  }
  return;
}



void __fastcall FUN_101278e0(int param_1)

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
         (puVar4 = (ushort *)FUN_10125ac0(local_4), *puVar4 != uVar7)) {
        FUN_101499e0();
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0x24) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0x24 + *(int *)(param_1 + 4)) = uVar7;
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



int __thiscall FUN_101279b0(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = param_4;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_10315520((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar6 = *param_1;
  iVar3 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar6;
  if (0 < iVar3) {
    if (param_3 < 1) goto LAB_10127a50;
    _memmove((void *)(iVar6 + (param_2 + param_3) * 0x14),(void *)(iVar6 + param_2 * 0x14),
             iVar3 * 0x14);
  }
  if (0 < param_3) {
    iVar6 = param_2 * 0x14;
    iVar3 = param_3;
    do {
      puVar4 = (undefined4 *)(*param_1 + iVar6);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
      }
      iVar6 = iVar6 + 0x14;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
LAB_10127a50:
  if ((param_4 != (int *)0x0) && (0 < param_3)) {
    param_4 = (int *)param_3;
    param_3 = param_2 * 0x14;
    do {
      iVar6 = *param_1;
      iVar3 = piVar7[3];
      ((int *)(iVar6 + param_3))[3] = 0;
      FUN_10126570(0,iVar3,0);
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          iVar1 = *piVar7;
          iVar2 = *(int *)(iVar6 + param_3);
          *(undefined4 *)(iVar2 + iVar5 * 8) = *(undefined4 *)(iVar1 + iVar5 * 8);
          *(undefined4 *)(iVar2 + 4 + iVar5 * 8) = *(undefined4 *)(iVar1 + 4 + iVar5 * 8);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
      param_3 = param_3 + 0x14;
      piVar7 = piVar7 + 5;
      param_4 = (int *)((int)param_4 + -1);
    } while (param_4 != (int *)0x0);
  }
  return param_2;
}



void __fastcall FUN_10127ad0(int param_1)

{
  FUN_101278e0();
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



void __fastcall FUN_10127b30(int *param_1)

{
  int iVar1;
  
  FUN_1014a530();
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



undefined4 * __fastcall FUN_10127b90(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = CEntityDataInstantiator<>::vftable;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &LAB_10125b70;
  param_1[7] = &LAB_10125b90;
  FUN_1014a530();
  FUN_101279b0(param_1[4],0x40,0);
  iVar2 = 0;
  do {
    *(undefined4 *)(*piVar1 + iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
    iVar2 = iVar2 + 0x14;
  } while (iVar2 < 0x500);
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0x3f;
  return param_1;
}



undefined4 __thiscall FUN_10127c00(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  uint local_c;
  int local_8 [2];
  
  piVar1 = (int *)(param_1 + 4);
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar5 = FUN_10128190(local_8,&param_2,&local_c);
  if ((cVar5 == '\0') || (uVar7 = param_2 << 0x10 | local_c, uVar7 == 0xffffffff)) {
    uVar7 = FUN_10127da0(local_8);
    uVar6 = FUN_10001310(0x14);
    iVar3 = (uVar7 >> 0x10) * 0x14;
    iVar4 = (uVar7 & 0xffff) * 8;
    *(undefined4 *)(*(int *)(iVar3 + *piVar1) + 4 + iVar4) = uVar6;
    puVar2 = *(undefined4 **)(*(int *)(iVar3 + *piVar1) + 4 + iVar4);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
  }
  return *(undefined4 *)(*(int *)(*piVar1 + (uVar7 >> 0x10) * 0x14) + 4 + (uVar7 & 0xffff) * 8);
}



undefined4 * __fastcall FUN_10127cc0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = CEntityDataInstantiator<>::vftable;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &LAB_10125b70;
  param_1[7] = &LAB_10125b90;
  FUN_1014a530();
  FUN_101279b0(param_1[4],0x40,0);
  iVar2 = 0;
  do {
    *(undefined4 *)(*piVar1 + iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
    iVar2 = iVar2 + 0x14;
  } while (iVar2 < 0x500);
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0x3f;
  return param_1;
}



undefined4 __thiscall FUN_10127d30(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint local_c;
  int local_8 [2];
  
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar1 = FUN_10128190(local_8,&param_2,&local_c);
  if ((cVar1 == '\0') || (uVar2 = param_2 << 0x10 | local_c, uVar2 == 0xffffffff)) {
    return 0;
  }
  return *(undefined4 *)
          (*(int *)(*(int *)(param_1 + 4) + (uVar2 >> 0x10) * 0x14) + 4 + (local_c & 0xffff) * 8);
}



uint __thiscall FUN_10127da0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *local_4;
  
  iVar1 = param_2;
  local_4 = param_1;
  cVar3 = FUN_10128190(param_2,&param_2,&local_4);
  iVar2 = param_2;
  if (cVar3 == '\0') {
    uVar4 = FUN_102e0990(*(undefined4 *)(*param_1 + param_2 * 0x14 + 0xc),iVar1);
    return uVar4 | iVar2 << 0x10;
  }
  return param_2 << 0x10 | (uint)local_4;
}



undefined4 __thiscall FUN_10127e00(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint local_c;
  int local_8 [2];
  
  piVar1 = (int *)(param_1 + 4);
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar4 = FUN_10128190(local_8,&param_2,&local_c);
  if ((cVar4 == '\0') || (uVar6 = param_2 << 0x10 | local_c, uVar6 == 0xffffffff)) {
    uVar6 = FUN_10127da0(local_8);
    puVar5 = (undefined4 *)FUN_10001310(0xc);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 0xffffffff;
    }
    iVar2 = (uVar6 >> 0x10) * 0x14;
    iVar3 = (uVar6 & 0xffff) * 8;
    *(undefined4 **)(*(int *)(iVar2 + *piVar1) + 4 + iVar3) = puVar5;
    puVar5 = *(undefined4 **)(*(int *)(iVar2 + *piVar1) + 4 + iVar3);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
  }
  return *(undefined4 *)(*(int *)(*piVar1 + (uVar6 >> 0x10) * 0x14) + 4 + (uVar6 & 0xffff) * 8);
}



undefined4 * __fastcall FUN_10127ec0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = CEntityDataInstantiator<>::vftable;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &LAB_10125b70;
  param_1[7] = &LAB_10125b90;
  FUN_1014a530();
  FUN_101279b0(param_1[4],0x40,0);
  iVar2 = 0;
  do {
    *(undefined4 *)(*piVar1 + iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
    iVar2 = iVar2 + 0x14;
  } while (iVar2 < 0x500);
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0x3f;
  return param_1;
}



undefined4 __thiscall FUN_10127f30(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_c;
  int local_8 [2];
  
  piVar1 = (int *)(param_1 + 4);
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar4 = FUN_10128190(local_8,&param_2,&local_c);
  if ((cVar4 == '\0') || (uVar6 = param_2 << 0x10 | local_c, uVar6 == 0xffffffff)) {
    uVar6 = FUN_10127da0(local_8);
    uVar5 = FUN_10001310(0xac);
    iVar2 = (uVar6 >> 0x10) * 0x14;
    iVar3 = (uVar6 & 0xffff) * 8;
    *(undefined4 *)(*(int *)(iVar2 + *piVar1) + 4 + iVar3) = uVar5;
    _memset(*(void **)(*(int *)(iVar2 + *piVar1) + 4 + iVar3),0,0xac);
  }
  return *(undefined4 *)(*(int *)(*piVar1 + (uVar6 >> 0x10) * 0x14) + 4 + (uVar6 & 0xffff) * 8);
}



undefined4 * __fastcall FUN_10127ff0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = CEntityDataInstantiator<>::vftable;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &LAB_10125b70;
  param_1[7] = &LAB_10125b90;
  FUN_1014a530();
  FUN_101279b0(param_1[4],0x40,0);
  iVar2 = 0;
  do {
    *(undefined4 *)(*piVar1 + iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
    iVar2 = iVar2 + 0x14;
  } while (iVar2 < 0x500);
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0x3f;
  return param_1;
}



undefined4 __thiscall FUN_10128060(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  uint local_c;
  int local_8 [2];
  
  piVar1 = (int *)(param_1 + 4);
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar5 = FUN_10128190(local_8,&param_2,&local_c);
  if ((cVar5 == '\0') || (uVar7 = param_2 << 0x10 | local_c, uVar7 == 0xffffffff)) {
    uVar7 = FUN_10127da0(local_8);
    uVar6 = FUN_10001310(0x10);
    iVar3 = (uVar7 >> 0x10) * 0x14;
    iVar4 = (uVar7 & 0xffff) * 8;
    *(undefined4 *)(*(int *)(iVar3 + *piVar1) + 4 + iVar4) = uVar6;
    puVar2 = *(undefined4 **)(*(int *)(iVar3 + *piVar1) + 4 + iVar4);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
  }
  return *(undefined4 *)(*(int *)(*piVar1 + (uVar7 >> 0x10) * 0x14) + 4 + (uVar7 & 0xffff) * 8);
}



undefined4 * __fastcall FUN_10128120(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = CEntityDataInstantiator<>::vftable;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &LAB_10125b70;
  param_1[7] = &LAB_10125b90;
  FUN_1014a530();
  FUN_101279b0(param_1[4],0x40,0);
  iVar2 = 0;
  do {
    *(undefined4 *)(*piVar1 + iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
    iVar2 = iVar2 + 0x14;
  } while (iVar2 < 0x500);
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0x3f;
  return param_1;
}



undefined4 __thiscall FUN_10128190(int *param_1,undefined4 param_2,uint *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = (*(code *)param_1[6])(param_2);
  if ((char)param_1[7] == '\0') {
    uVar4 = uVar4 % (uint)param_1[3];
    *param_3 = uVar4;
  }
  else {
    uVar4 = param_1[8] & uVar4;
    *param_3 = uVar4;
  }
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0xc + uVar4 * 0x14);
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      cVar3 = (*(code *)param_1[5])(*(int *)(iVar1 + uVar4 * 0x14) + iVar5 * 8,param_2);
      if (cVar3 != '\0') break;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  if (iVar5 == iVar2) {
    return 0;
  }
  *param_4 = iVar5;
  return 1;
}



undefined4 __thiscall FUN_10128210(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_c;
  int local_8 [2];
  
  piVar1 = (int *)(param_1 + 4);
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar4 = FUN_10128190(local_8,&param_2,&local_c);
  if ((cVar4 == '\0') || (uVar6 = param_2 << 0x10 | local_c, uVar6 == 0xffffffff)) {
    uVar6 = FUN_10127da0(local_8);
    uVar5 = FUN_10001310(2);
    iVar2 = (uVar6 >> 0x10) * 0x14;
    iVar3 = (uVar6 & 0xffff) * 8;
    *(undefined4 *)(*(int *)(iVar2 + *piVar1) + 4 + iVar3) = uVar5;
    **(undefined2 **)(*(int *)(iVar2 + *piVar1) + 4 + iVar3) = 0;
  }
  return *(undefined4 *)(*(int *)(*piVar1 + (uVar6 >> 0x10) * 0x14) + 4 + (uVar6 & 0xffff) * 8);
}



void __thiscall FUN_101282c0(int param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint local_10;
  int *local_c;
  int local_8 [2];
  
  piVar9 = (int *)(param_1 + 4);
  local_8[0] = param_2;
  local_8[1] = 0;
  local_c = piVar9;
  cVar7 = FUN_10128190(local_8,&param_2,&local_10);
  if ((cVar7 != '\0') && (uVar10 = param_2 << 0x10 | local_10, uVar10 != 0xffffffff)) {
    uVar10 = uVar10 >> 0x10;
    uVar6 = local_10 & 0xffff;
    puVar3 = *(ushort **)(*(int *)(*piVar9 + uVar10 * 0x14) + 4 + uVar6 * 8);
    if (puVar3 != (ushort *)0x0) {
      uVar2 = *puVar3;
      uVar8 = (uint)uVar2;
      FUN_10127670(uVar8);
      FUN_100b02c0(uVar8);
      *(ushort *)(DAT_104b05f4 + 8 + uVar8 * 10) = DAT_104b0604;
      DAT_104b0604 = uVar2;
      FUN_100012f0(puVar3);
      piVar9 = local_c;
    }
    piVar1 = (int *)(*piVar9 + uVar10 * 0x14);
    if (((int)uVar6 < *(int *)(*piVar9 + 0xc + uVar10 * 0x14)) && (iVar4 = piVar1[3], 0 < iVar4)) {
      iVar5 = *piVar1;
      *(undefined4 *)(iVar5 + uVar6 * 8) = *(undefined4 *)(iVar5 + -8 + iVar4 * 8);
      *(undefined4 *)(iVar5 + 4 + uVar6 * 8) = *(undefined4 *)(iVar5 + -4 + iVar4 * 8);
      piVar1[3] = piVar1[3] + -1;
    }
  }
  return;
}



undefined4 * __fastcall FUN_101283b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = CEntityDataInstantiator<>::vftable;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &LAB_10125b70;
  param_1[7] = &LAB_10125b90;
  FUN_1014a530();
  FUN_101279b0(param_1[4],0x40,0);
  iVar2 = 0;
  do {
    *(undefined4 *)(*piVar1 + iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
    iVar2 = iVar2 + 0x14;
  } while (iVar2 < 0x500);
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0x3f;
  return param_1;
}



void __fastcall FUN_10128420(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  return;
}



void __thiscall FUN_101284a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint local_c;
  int local_8 [2];
  
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar5 = FUN_10128190(local_8,&param_2,&local_c);
  if ((cVar5 != '\0') && (uVar6 = param_2 << 0x10 | local_c, uVar6 != 0xffffffff)) {
    uVar6 = uVar6 >> 0x10;
    uVar4 = local_c & 0xffff;
    FUN_100012f0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + uVar6 * 0x14) + 4 + uVar4 * 8));
    iVar2 = *(int *)(param_1 + 4);
    piVar1 = (int *)(iVar2 + uVar6 * 0x14);
    if (((int)uVar4 < *(int *)(iVar2 + 0xc + uVar6 * 0x14)) && (iVar2 = piVar1[3], 0 < iVar2)) {
      iVar3 = *piVar1;
      *(undefined4 *)(iVar3 + uVar4 * 8) = *(undefined4 *)(iVar3 + -8 + iVar2 * 8);
      *(undefined4 *)(iVar3 + 4 + uVar4 * 8) = *(undefined4 *)(iVar3 + -4 + iVar2 * 8);
      piVar1[3] = piVar1[3] + -1;
    }
  }
  return;
}



undefined4 __thiscall FUN_10128540(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_c;
  int local_8 [2];
  
  piVar1 = (int *)(param_1 + 4);
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar3 = FUN_10128190(local_8,&param_2,&local_c);
  if ((cVar3 == '\0') || (uVar6 = param_2 << 0x10 | local_c, uVar6 == 0xffffffff)) {
    uVar6 = FUN_10127da0(local_8);
    iVar4 = FUN_10001310(0x220);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_10128420();
    }
    iVar4 = (uVar6 >> 0x10) * 0x14;
    iVar2 = (uVar6 & 0xffff) * 8;
    *(undefined4 *)(*(int *)(iVar4 + *piVar1) + 4 + iVar2) = uVar5;
    _memset(*(void **)(*(int *)(iVar4 + *piVar1) + 4 + iVar2),0,0x220);
  }
  return *(undefined4 *)(*(int *)(*piVar1 + (uVar6 >> 0x10) * 0x14) + 4 + (uVar6 & 0xffff) * 8);
}



undefined4 * __fastcall FUN_10128610(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = CEntityDataInstantiator<>::vftable;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &LAB_10125b70;
  param_1[7] = &LAB_10125b90;
  FUN_1014a530();
  FUN_101279b0(param_1[4],0x40,0);
  iVar2 = 0;
  do {
    *(undefined4 *)(*piVar1 + iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
    iVar2 = iVar2 + 0x14;
  } while (iVar2 < 0x500);
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0x3f;
  return param_1;
}



undefined4 __thiscall FUN_10128680(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  uint local_c;
  int local_8 [2];
  
  piVar1 = (int *)(param_1 + 4);
  local_8[0] = param_2;
  local_8[1] = 0;
  cVar5 = FUN_10128190(local_8,&param_2,&local_c);
  if ((cVar5 == '\0') || (uVar7 = param_2 << 0x10 | local_c, uVar7 == 0xffffffff)) {
    uVar7 = FUN_10127da0(local_8);
    uVar6 = FUN_10001310(0xc);
    iVar3 = (uVar7 >> 0x10) * 0x14;
    iVar4 = (uVar7 & 0xffff) * 8;
    *(undefined4 *)(*(int *)(iVar3 + *piVar1) + 4 + iVar4) = uVar6;
    puVar2 = *(undefined4 **)(*(int *)(iVar3 + *piVar1) + 4 + iVar4);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  return *(undefined4 *)(*(int *)(*piVar1 + (uVar7 >> 0x10) * 0x14) + 4 + (uVar7 & 0xffff) * 8);
}



undefined4 * __thiscall FUN_10128740(undefined4 *param_1,byte param_2)

{
  FUN_101276f0();
  FUN_10127b30();
  *param_1 = IEntityDataInstantiator::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_10128780(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001310(0x28);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10127b90();
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  iVar1 = FUN_10001310(0x28);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10127cc0();
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0xc) = uVar2;
  }
  iVar1 = FUN_10001310(0x28);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10127ec0();
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x14) = uVar2;
  }
  iVar1 = FUN_10001310(0x28);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10127ff0();
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x18) = uVar2;
  }
  iVar1 = FUN_10001310(0x28);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10128120();
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
  }
  iVar1 = FUN_10001310(0x28);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_101283b0();
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x20) = uVar2;
  }
  iVar1 = FUN_10001310(0x28);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10128610();
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    *(undefined4 *)(param_1 + 0x24) = uVar2;
  }
  iVar1 = FUN_10001310(0x28);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10128120();
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    *(undefined4 *)(param_1 + 0x28) = uVar2;
  }
  return 1;
}



undefined * FUN_101288a0(void)

{
  return &DAT_10519390;
}



undefined4 * FUN_101288b0(int param_1)

{
  int iVar1;
  
  if (DAT_10519310 == '\0') {
    DAT_10519310 = '\x01';
    iVar1 = 0;
    do {
      (&DAT_10519434)[iVar1 * 2] = iVar1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0xb);
  }
  return &DAT_10519430 + param_1 * 2;
}



undefined2 * __thiscall FUN_10128900(int param_1,ushort param_2)

{
  if ((DAT_1051931c & 1) == 0) {
    DAT_1051931c = DAT_1051931c | 1;
    DAT_10519314 = 0xffff;
    DAT_10519316 = 0xffff;
    DAT_10519318 = 0xffff;
    DAT_1051931a = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10519314;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



undefined2 * __thiscall FUN_10128960(int param_1,ushort param_2)

{
  if ((DAT_10519328 & 1) == 0) {
    DAT_10519328 = DAT_10519328 | 1;
    DAT_10519320 = 0xffff;
    DAT_10519322 = 0xffff;
    DAT_10519324 = 0xffff;
    DAT_10519326 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10519320;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



undefined2 * __thiscall FUN_101289c0(int param_1,ushort param_2)

{
  if ((DAT_10519334 & 1) == 0) {
    DAT_10519334 = DAT_10519334 | 1;
    DAT_1051932c = 0xffff;
    DAT_1051932e = 0xffff;
    DAT_10519330 = 0xffff;
    DAT_10519332 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1051932c;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



undefined2 * __thiscall FUN_10128a20(int param_1,ushort param_2)

{
  if ((DAT_10519340 & 1) == 0) {
    DAT_10519340 = DAT_10519340 | 1;
    DAT_10519338 = 0xffff;
    DAT_1051933a = 0xffff;
    DAT_1051933c = 0xffff;
    DAT_1051933e = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10519338;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x24);
}



void FUN_10128b10(undefined4 *param_1)

{
  _memset((void *)*param_1,0,(uint)*(ushort *)(param_1[2] + 0x10) * 4);
  return;
}



uint FUN_10128b30(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(ushort *)(param_1[2] + 0x10) != 0) {
    do {
      if (*(int *)(*param_1 + uVar1 * 4) != 0) {
        return uVar1 & 0xffffff00;
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < (int)(uint)*(ushort *)(param_1[2] + 0x10));
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}



void __thiscall FUN_10128b60(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x38);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x38);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_10128c20(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  return;
}



undefined4 FUN_10128c50(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  
  iVar1 = (**(code **)(*(int *)(PTR_DAT_104aad74 + 0x10014) + 0x18))();
  iVar3 = 0;
  if (-1 < iVar1) {
    do {
      iVar2 = FUN_100a23f0(iVar3);
      if ((iVar2 != 0) && (iVar2 == unaff_EBX)) {
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar1);
  }
  return 0;
}



void __thiscall FUN_10128ca0(undefined4 *param_1,undefined4 *param_2)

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
  return;
}



ushort * __thiscall
FUN_10128d00(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_1051931c & 1) == 0) {
        DAT_1051931c = DAT_1051931c | 1;
        DAT_10519314 = 0xffff;
        DAT_10519316 = 0xffff;
        DAT_10519318 = 0xffff;
        DAT_1051931a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10519314;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1051931c & 1) == 0) {
        DAT_1051931c = DAT_1051931c | 1;
        DAT_10519314 = 0xffff;
        DAT_10519316 = 0xffff;
        DAT_10519318 = 0xffff;
        DAT_1051931a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10519314;
        uVar1 = DAT_10519314;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



ushort __fastcall FUN_10128e10(int param_1)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort local_2;
  
  uVar4 = *(ushort *)(param_1 + 0x14);
  if (uVar4 != 0xffff) {
    *(undefined2 *)(param_1 + 0x14) =
         *(undefined2 *)((uint)uVar4 * 0x10 + 2 + *(int *)(param_1 + 4));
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
    FUN_1012a6b0(1);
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



void __thiscall FUN_10128f00(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10128900(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10128900(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10128900(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10128900(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10128900(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10128900(param_2);
    psVar4 = (short *)FUN_10128900(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10128900(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10128900(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10128ff0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10128900(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10128900(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10128900(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10128900(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10128900(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10128900(param_2);
    iVar3 = FUN_10128900(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10128900(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10128900(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_101290f0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_1051931c & 1) == 0) {
        DAT_1051931c = DAT_1051931c | 1;
        DAT_10519314 = 0xffff;
        DAT_10519316 = 0xffff;
        DAT_10519318 = 0xffff;
        DAT_1051931a = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_10519314;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_1051931c & 1) == 0) {
        DAT_1051931c = DAT_1051931c | 1;
        DAT_10519314 = 0xffff;
        DAT_10519316 = 0xffff;
        DAT_10519318 = 0xffff;
        DAT_1051931a = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_10519314;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_101291f0(int param_1)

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
         (puVar4 = (ushort *)FUN_10128900(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0x10) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0x10 + *(int *)(param_1 + 4)) = uVar7;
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



ushort __thiscall FUN_101292b0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10519328 & 1) == 0) {
        DAT_10519328 = DAT_10519328 | 1;
        DAT_10519320 = 0xffff;
        DAT_10519322 = 0xffff;
        DAT_10519324 = 0xffff;
        DAT_10519326 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_10519320;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10519328 & 1) == 0) {
        DAT_10519328 = DAT_10519328 | 1;
        DAT_10519320 = 0xffff;
        DAT_10519322 = 0xffff;
        DAT_10519324 = 0xffff;
        DAT_10519326 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_10519320;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_101293b0(int param_1)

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
         (puVar4 = (ushort *)FUN_10128960(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0x10) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0x10 + *(int *)(param_1 + 4)) = uVar7;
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



ushort __thiscall FUN_10129470(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10519334 & 1) == 0) {
        DAT_10519334 = DAT_10519334 | 1;
        DAT_1051932c = 0xffff;
        DAT_1051932e = 0xffff;
        DAT_10519330 = 0xffff;
        DAT_10519332 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_1051932c;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10519334 & 1) == 0) {
        DAT_10519334 = DAT_10519334 | 1;
        DAT_1051932c = 0xffff;
        DAT_1051932e = 0xffff;
        DAT_10519330 = 0xffff;
        DAT_10519332 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_1051932c;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10129570(int param_1)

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
         (puVar4 = (ushort *)FUN_101289c0(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0x10) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0x10 + *(int *)(param_1 + 4)) = uVar7;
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



ushort __thiscall FUN_10129630(undefined4 *param_1,undefined4 param_2)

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
    iVar1 = (uint)uVar4 * 0x24;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 8 + iVar1,param_2);
      if (cVar2 == '\0') {
        return uVar4;
      }
      if ((DAT_10519340 & 1) == 0) {
        DAT_10519340 = DAT_10519340 | 1;
        DAT_10519338 = 0xffff;
        DAT_1051933a = 0xffff;
        DAT_1051933c = 0xffff;
        DAT_1051933e = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_10519338;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_10519340 & 1) == 0) {
        DAT_10519340 = DAT_10519340 | 1;
        DAT_10519338 = 0xffff;
        DAT_1051933a = 0xffff;
        DAT_1051933c = 0xffff;
        DAT_1051933e = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_10519338;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10129740(int param_1)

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
         (puVar4 = (ushort *)FUN_10128a20(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0x24) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0x24 + *(int *)(param_1 + 4)) = uVar7;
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



int __thiscall FUN_10129800(int *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10128b60((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    pvVar1 = (void *)(*param_1 + param_2 * 0x38);
    _memmove((void *)((int)pvVar1 + 0x38),pvVar1,iVar2 * 0x38);
  }
  pvVar1 = (void *)(*param_1 + param_2 * 0x38);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 4) = 0xffffffff;
    _memset(pvVar1,0,0x34);
  }
  return param_2;
}



void __thiscall FUN_10129890(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  
  puVar15 = (undefined4 *)(*param_1 + param_2 * 0x38);
  uVar1 = puVar15[2];
  uVar2 = puVar15[3];
  uVar3 = puVar15[4];
  uVar4 = puVar15[5];
  uVar5 = puVar15[6];
  uVar6 = puVar15[7];
  uVar7 = puVar15[8];
  uVar8 = puVar15[9];
  uVar9 = puVar15[10];
  uVar10 = *puVar15;
  uVar11 = puVar15[1];
  uVar12 = puVar15[0xb];
  uVar13 = puVar15[0xc];
  uVar14 = puVar15[0xd];
  FUN_10128ca0(*param_1 + param_3 * 0x38);
  puVar15 = (undefined4 *)(*param_1 + param_3 * 0x38);
  puVar15[2] = uVar1;
  puVar15[3] = uVar2;
  *puVar15 = uVar10;
  puVar15[1] = uVar11;
  puVar15[4] = uVar3;
  puVar15[5] = uVar4;
  puVar15[6] = uVar5;
  puVar15[7] = uVar6;
  puVar15[8] = uVar7;
  puVar15[9] = uVar8;
  puVar15[10] = uVar9;
  puVar15[0xb] = uVar12;
  puVar15[0xc] = uVar13;
  puVar15[0xd] = uVar14;
  return;
}



void __thiscall FUN_10129990(int param_1,uint param_2)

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
      if ((DAT_1051931c & 1) == 0) {
        DAT_1051931c = DAT_1051931c | 1;
        DAT_10519314 = 0xffff;
        DAT_10519316 = 0xffff;
        DAT_10519318 = 0xffff;
        DAT_1051931a = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_10519314;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1051931c & 1) == 0) {
        DAT_1051931c = DAT_1051931c | 1;
        DAT_10519314 = 0xffff;
        DAT_10519316 = 0xffff;
        DAT_10519318 = 0xffff;
        DAT_1051931a = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_10519314;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1051931c & 1) == 0) {
        DAT_1051931c = DAT_1051931c | 1;
        DAT_10519314 = 0xffff;
        DAT_10519316 = 0xffff;
        DAT_10519318 = 0xffff;
        DAT_1051931a = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_10519314;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1051931c & 1) == 0) {
        DAT_1051931c = DAT_1051931c | 1;
        DAT_10519314 = 0xffff;
        DAT_10519316 = 0xffff;
        DAT_10519318 = 0xffff;
        DAT_1051931a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10519314;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_1051931c & 1) == 0) {
        DAT_1051931c = DAT_1051931c | 1;
        DAT_10519314 = 0xffff;
        DAT_10519316 = 0xffff;
        DAT_10519318 = 0xffff;
        DAT_1051931a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10519314;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1051931c & 1) == 0) {
        DAT_1051931c = DAT_1051931c | 1;
        DAT_10519314 = 0xffff;
        DAT_10519316 = 0xffff;
        DAT_10519318 = 0xffff;
        DAT_1051931a = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_10519314;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_1051931c & 1) == 0) {
          DAT_1051931c = DAT_1051931c | 1;
          DAT_10519314 = 0xffff;
          DAT_10519316 = 0xffff;
          DAT_10519318 = 0xffff;
          DAT_1051931a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10519314;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_1051931c & 1) == 0) {
          DAT_1051931c = DAT_1051931c | 1;
          DAT_10519314 = 0xffff;
          DAT_10519316 = 0xffff;
          DAT_10519318 = 0xffff;
          DAT_1051931a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10519314;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_10129db0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_1051931c & 1) == 0) {
            DAT_1051931c = DAT_1051931c | 1;
            DAT_10519314 = 0xffff;
            DAT_10519316 = 0xffff;
            DAT_10519318 = 0xffff;
            DAT_1051931a = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_10519314;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_1051931c & 1) == 0) {
            DAT_1051931c = DAT_1051931c | 1;
            DAT_10519314 = 0xffff;
            DAT_10519316 = 0xffff;
            DAT_10519318 = 0xffff;
            DAT_1051931a = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_10519314;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10128f00(uVar8);
            if ((DAT_1051931c & 1) == 0) {
              DAT_1051931c = DAT_1051931c | 1;
              DAT_10519314 = 0xffff;
              DAT_10519316 = 0xffff;
              DAT_10519318 = 0xffff;
              DAT_1051931a = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10519314;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_1051931c & 1) == 0) {
              DAT_1051931c = DAT_1051931c | 1;
              DAT_10519314 = 0xffff;
              DAT_10519316 = 0xffff;
              DAT_10519318 = 0xffff;
              DAT_1051931a = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10519314;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10128ff0(uVar6);
        }
      }
      else {
        if ((DAT_1051931c & 1) == 0) {
          DAT_1051931c = DAT_1051931c | 1;
          DAT_10519314 = 0xffff;
          DAT_10519316 = 0xffff;
          DAT_10519318 = 0xffff;
          DAT_1051931a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_10519314;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_1051931c & 1) == 0) {
          DAT_1051931c = DAT_1051931c | 1;
          DAT_10519314 = 0xffff;
          DAT_10519316 = 0xffff;
          DAT_10519318 = 0xffff;
          DAT_1051931a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10519314;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_10129db0;
        if ((DAT_1051931c & 1) == 0) {
          DAT_1051931c = DAT_1051931c | 1;
          DAT_10519314 = 0xffff;
          DAT_10519316 = 0xffff;
          DAT_10519318 = 0xffff;
          DAT_1051931a = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_10519314;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_1051931c & 1) == 0) {
          DAT_1051931c = DAT_1051931c | 1;
          DAT_10519314 = 0xffff;
          DAT_10519316 = 0xffff;
          DAT_10519318 = 0xffff;
          DAT_1051931a = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_10519314;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10128ff0(uVar8);
          if ((DAT_1051931c & 1) == 0) {
            DAT_1051931c = DAT_1051931c | 1;
            DAT_10519314 = 0xffff;
            DAT_10519316 = 0xffff;
            DAT_10519318 = 0xffff;
            DAT_1051931a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10519314;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_1051931c & 1) == 0) {
            DAT_1051931c = DAT_1051931c | 1;
            DAT_10519314 = 0xffff;
            DAT_10519316 = 0xffff;
            DAT_10519318 = 0xffff;
            DAT_1051931a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10519314;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10128f00(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_10129f70(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_10129800(param_1[3]);
  FUN_10128ca0(param_2);
  if (iVar2 != 0) {
    do {
      iVar3 = (iVar2 + 1) / 2 + -1;
      cVar1 = (*(code *)param_1[5])(*param_1 + iVar2 * 0x38,*param_1 + iVar3 * 0x38);
      if (cVar1 != '\0') {
        return;
      }
      FUN_10129890(iVar3,iVar2);
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  return;
}



void __fastcall FUN_10129ff0(int param_1)

{
  FUN_101291f0();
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



void __fastcall FUN_1012a050(int param_1)

{
  FUN_101293b0();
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



void __fastcall FUN_1012a0b0(int param_1)

{
  FUN_10129570();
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



void __fastcall FUN_1012a110(int param_1)

{
  FUN_10129740();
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



void __thiscall FUN_1012a170(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_10129990(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_10129990(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_10129990(param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1012a1e0(void)

{
  char *pcVar1;
  
  if ((_DAT_10519360 & 1) == 0) {
    _DAT_10519360 = _DAT_10519360 | 1;
    _DAT_10519344 = "PhysBlockHeader_t";
    _DAT_1051934c = 0;
    _DAT_10519350 = 0;
    _DAT_10519354 = 0;
    _DAT_10519358 = 0;
    _DAT_1051935c = 0;
    pcVar1 = "PhysBlockHeader_t";
    do {
      _DAT_10519348 = pcVar1;
      pcVar1 = _DAT_10519348 + 1;
    } while (*_DAT_10519348 != '\0');
    _DAT_10519348 = _DAT_10519348 + -0x103b7fc0;
    _atexit((_func_4879 *)&LAB_10366ed0);
  }
  _DAT_104b0848 = 0;
  _DAT_104b0840 = 2;
  _DAT_104b083c = &DAT_104b094c;
  return &DAT_104b083c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1012a260(void)

{
  char *pcVar1;
  
  if ((_DAT_10519380 & 1) == 0) {
    _DAT_10519380 = _DAT_10519380 | 1;
    _DAT_10519364 = "PhysObjectHeader_t";
    _DAT_1051936c = 0;
    _DAT_10519370 = 0;
    _DAT_10519374 = 0;
    _DAT_10519378 = 0;
    _DAT_1051937c = 0;
    pcVar1 = "PhysObjectHeader_t";
    do {
      _DAT_10519368 = pcVar1;
      pcVar1 = _DAT_10519368 + 1;
    } while (*_DAT_10519368 != '\0');
    _DAT_10519368 = _DAT_10519368 + -0x103b7fac;
    _atexit((_func_4879 *)&LAB_10366ee0);
  }
  _DAT_104b0860 = 0;
  _DAT_104b0858 = 9;
  _DAT_104b0854 = &DAT_104b09ec;
  return &DAT_104b0854;
}



undefined4 __thiscall FUN_1012a2e0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_8 [2];
  
  local_8[0] = param_2;
  uVar2 = FUN_101292b0(local_8);
  if ((uVar2 & 0xffff) == 0xffff) {
    return 0;
  }
  iVar1 = *DAT_104f31b8;
  uVar3 = (**(code **)(iVar1 + 4))
                    (*(undefined4 *)((uVar2 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x44)));
  uVar3 = (**(code **)(iVar1 + 0xc))(uVar3);
  uVar3 = FUN_100dd5c0(uVar3);
  return uVar3;
}



int __thiscall FUN_1012a350(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 local_24 [2];
  undefined4 local_1c [7];
  
  local_24[0] = param_2;
  uVar1 = FUN_10129470(local_24);
  if ((uVar1 & 0xffff) != 0xffff) {
    local_1c[0] = *(undefined4 *)((uVar1 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x60));
    uVar1 = FUN_10129630(local_1c);
    if ((uVar1 & 0xffff) != 0xffff) {
      return *(int *)(param_1 + 0x7c) + 0xc + (uVar1 & 0xffff) * 0x24;
    }
  }
  return 0;
}



int __thiscall
FUN_1012a3c0(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_10129800(param_1[3]);
  puVar1 = (undefined4 *)(*param_1 + iVar2 * 0x38);
  puVar1[0xd] = param_4;
  if (param_2 == (int *)0x0) {
    puVar1[1] = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
    puVar1[1] = *puVar3;
  }
  *puVar1 = param_5;
  puVar1[3] = (uint)*(ushort *)(param_3 + 0x10);
  uVar4 = FUN_100dd5c0(*(undefined4 *)(param_3 + 4));
  puVar1[2] = uVar4;
  return iVar2;
}



void __fastcall FUN_1012a430(undefined4 *param_1)

{
  param_1[1] = IPhysSaveRestoreManager::vftable;
  *param_1 = CPhysSaveRestoreBlockHandler::vftable;
  param_1[1] = CPhysSaveRestoreBlockHandler::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0xffff;
  *(undefined2 *)(param_1 + 0xd) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x36) = 0xffff;
  param_1[0xe] = param_1[9];
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x52) = 0;
  *(undefined2 *)(param_1 + 0x15) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x56) = 0xffff;
  param_1[0x16] = param_1[0x11];
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x6e) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x72) = 0xffff;
  param_1[0x1d] = param_1[0x18];
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined2 *)(param_1 + 0x22) = 0xffff;
  *(undefined2 *)(param_1 + 0x23) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x8a) = 0;
  *(undefined2 *)((int)param_1 + 0x8e) = 0xffff;
  param_1[0x24] = param_1[0x1f];
  param_1[7] = &LAB_10128a80;
  if (param_1[8] == 0) {
    param_1[8] = &LAB_101288e0;
  }
  if (param_1[0x10] == 0) {
    param_1[0x10] = &LAB_101288e0;
  }
  if (param_1[0x17] == 0) {
    param_1[0x17] = &LAB_101288e0;
  }
  if (param_1[0x1e] == 0) {
    param_1[0x1e] = &LAB_101288e0;
  }
  return;
}



char * FUN_1012a540(void)

{
  return "Physics";
}



void __fastcall FUN_1012a550(int param_1)

{
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  return;
}



void FUN_1012a570(void)

{
  undefined4 local_c [3];
  
  if (DAT_10519494 != (int *)0x0) {
    local_c[0] = 0;
    (**(code **)(*DAT_10519494 + 0xd0))(local_c);
  }
  return;
}



void __thiscall FUN_1012a5a0(int param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x2c))(&DAT_104b0838,1);
  (**(code **)(*param_2 + 0x14))(param_1 + 0x94,&DAT_104b083c);
  return;
}



void __thiscall FUN_1012a5e0(int param_1,int *param_2)

{
  short sVar1;
  
  sVar1 = (**(code **)(*param_2 + 0x34))();
  *(bool *)(param_1 + 0x3c) = sVar1 == DAT_104b0838;
  (**(code **)(*param_2 + 8))(param_1 + 0x94,&DAT_104b083c);
  return;
}



void FUN_1012a620(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  undefined *local_4;
  
  if (DAT_10519494 == (int *)0x0) {
    return;
  }
  local_20 = param_1;
  local_18 = *param_2;
  uVar1 = param_2[1];
  local_1c = param_3;
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    local_14 = 0;
  }
  else {
    local_14 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  local_10 = param_2[4];
  local_c = param_4;
  local_4 = PTR_PTR_104b0bf0;
  local_8 = DAT_10519494;
  (**(code **)(*DAT_10519494 + 0xd4))(&local_20);
  return;
}



void __thiscall FUN_1012a6b0(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] << 4);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] << 4);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_1012a770(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x24);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_1012a830(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  char cVar4;
  ushort *puVar5;
  int iVar6;
  char *pcVar7;
  
  piVar3 = param_2;
  if (param_5 != 1) {
    DevMsg("Don\'t know how to reconsitite models for physobj array \n");
    return;
  }
  (**(code **)(*param_2 + 0x14))();
  param_2 = (int *)0xffffffff;
  bVar2 = false;
  if (*(int *)(param_3 + 0x10) == 0) {
    if (((*(float *)(param_3 + 0x14) == DAT_1056cff0) &&
        (*(float *)(param_3 + 0x18) == DAT_1056cff4)) &&
       (*(float *)(param_3 + 0x1c) == DAT_1056cff8)) {
      cVar4 = FUN_100154d0(&DAT_1056cff0);
      if (cVar4 == '\0') {
        if (*(float *)(param_3 + 0x2c) != 0.0) {
          if (**(int **)(param_4 + 0x34) == 0) {
            FUN_1012a620(piVar3,param_3,*(int **)(param_4 + 0x34),0);
          }
          return;
        }
        goto LAB_1012a9cf;
      }
    }
    iVar6 = FUN_1012f040(param_3 + 0x14,param_3 + 0x20);
    bVar2 = true;
LAB_1012a957:
    if (iVar6 != 0) {
      if (**(int **)(param_4 + 0x34) == 0) {
        FUN_1012a620(piVar3,param_3,*(int **)(param_4 + 0x34),iVar6);
        if (**(int **)(param_4 + 0x34) != 0) {
          iVar1 = **(int **)(param_4 + 0x34);
          if (bVar2) {
            (**(code **)(*(int *)(param_1 + 4) + 4))(iVar1,iVar6);
            (**(code **)(*piVar3 + 0x20))();
            return;
          }
          (**(code **)(*(int *)(param_1 + 4) + 8))(iVar1,param_2);
          (**(code **)(*piVar3 + 0x20))();
          return;
        }
        pcVar7 = "Failed to restore physics object\n";
      }
      else {
        pcVar7 = 
        "Physics object pointer unexpectedly non-null before restore. Should be creating physics object in CreatePhysics()?\n"
        ;
      }
      goto LAB_1012a9d4;
    }
  }
  else {
    param_2 = (int *)(**(code **)(*DAT_104f31b8 + 8))(*(int *)(param_3 + 0x10));
    if (param_2 != (int *)0xffffffff) {
      puVar5 = (ushort *)(**(code **)(*DAT_104f31b8 + 0x10))(param_2);
      if (((puVar5 != (ushort *)0x0) && ((*puVar5 & 0x7fff) != 0)) &&
         ((*(int *)(puVar5 + 2) != 0 && (*(int *)(param_3 + 0x30) < (int)(*puVar5 & 0x7fff))))) {
        iVar6 = *(int *)(*(int *)(puVar5 + 2) + *(int *)(param_3 + 0x30) * 4);
        goto LAB_1012a957;
      }
    }
  }
LAB_1012a9cf:
  pcVar7 = "Failed to reestablish collision model for object\n";
LAB_1012a9d4:
  DevMsg(pcVar7);
  (**(code **)(*piVar3 + 0x20))();
  return;
}



int __thiscall FUN_1012aa10(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < param_1[3]) {
    piVar2 = (int *)(*param_1 + 8);
    do {
      if (*piVar2 == param_2) {
        return *param_1 + iVar1 * 0x38;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xe;
    } while (iVar1 < param_1[3]);
  }
  return 0;
}



ushort * __thiscall
FUN_1012aa50(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10519328 & 1) == 0) {
        DAT_10519328 = DAT_10519328 | 1;
        DAT_10519320 = 0xffff;
        DAT_10519322 = 0xffff;
        DAT_10519324 = 0xffff;
        DAT_10519326 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10519320;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10519328 & 1) == 0) {
        DAT_10519328 = DAT_10519328 | 1;
        DAT_10519320 = 0xffff;
        DAT_10519322 = 0xffff;
        DAT_10519324 = 0xffff;
        DAT_10519326 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10519320;
        uVar1 = DAT_10519320;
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
FUN_1012ab60(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10519334 & 1) == 0) {
        DAT_10519334 = DAT_10519334 | 1;
        DAT_1051932c = 0xffff;
        DAT_1051932e = 0xffff;
        DAT_10519330 = 0xffff;
        DAT_10519332 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1051932c;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10519334 & 1) == 0) {
        DAT_10519334 = DAT_10519334 | 1;
        DAT_1051932c = 0xffff;
        DAT_1051932e = 0xffff;
        DAT_10519330 = 0xffff;
        DAT_10519332 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1051932c;
        uVar1 = DAT_1051932c;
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
FUN_1012ac70(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    iVar2 = (uint)uVar1 * 0x24;
    cVar3 = (*(code *)*param_1)(param_2,iVar2 + 8 + param_1[1]);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_10519340 & 1) == 0) {
        DAT_10519340 = DAT_10519340 | 1;
        DAT_10519338 = 0xffff;
        DAT_1051933a = 0xffff;
        DAT_1051933c = 0xffff;
        DAT_1051933e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10519338;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10519340 & 1) == 0) {
        DAT_10519340 = DAT_10519340 | 1;
        DAT_10519338 = 0xffff;
        DAT_1051933a = 0xffff;
        DAT_1051933c = 0xffff;
        DAT_1051933e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10519338;
        uVar1 = DAT_10519338;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



ushort __fastcall FUN_1012ad80(int param_1)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort local_2;
  
  uVar4 = *(ushort *)(param_1 + 0x14);
  if (uVar4 != 0xffff) {
    *(undefined2 *)(param_1 + 0x14) =
         *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)uVar4 * 0x24);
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
    FUN_1012a770(1);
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



void __thiscall FUN_1012ae70(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10128960(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10128960(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10128960(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10128960(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10128960(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10128960(param_2);
    psVar4 = (short *)FUN_10128960(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10128960(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10128960(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1012af60(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10128960(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10128960(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10128960(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10128960(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10128960(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10128960(param_2);
    iVar3 = FUN_10128960(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10128960(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10128960(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void __thiscall FUN_1012b060(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_101289c0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_101289c0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_101289c0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_101289c0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_101289c0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_101289c0(param_2);
    psVar4 = (short *)FUN_101289c0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_101289c0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_101289c0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1012b150(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_101289c0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_101289c0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_101289c0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_101289c0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_101289c0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_101289c0(param_2);
    iVar3 = FUN_101289c0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_101289c0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_101289c0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void __thiscall FUN_1012b250(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10128a20(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10128a20(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x24;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10128a20(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10128a20(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0x24) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10128a20(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x24) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10128a20(param_2);
    psVar4 = (short *)FUN_10128a20(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10128a20(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0x24) = uVar1;
    }
    else {
      iVar6 = FUN_10128a20(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0x24) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x24) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1012b350(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_10128a20(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_10128a20(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x24;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_10128a20(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_10128a20(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0x24) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_10128a20(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x24) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_10128a20(param_2);
    iVar4 = FUN_10128a20(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_10128a20(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0x24) = uVar1;
    }
    else {
      iVar4 = FUN_10128a20(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0x24) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0x24) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __fastcall FUN_1012b450(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_1051931c;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10519314 = 0xffff;
      DAT_10519316 = 0xffff;
      DAT_10519318 = 0xffff;
      DAT_1051931a = 1;
      DAT_1051931c = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10519314;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10519314 = 0xffff;
      DAT_10519316 = 0xffff;
      DAT_10519318 = 0xffff;
      DAT_1051931a = 1;
      DAT_1051931c = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10519314;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_1012b500(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_10128900(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_10128900(param_2);
    uVar5 = DAT_1051931c;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10519314 = 0xffff;
        DAT_10519316 = 0xffff;
        DAT_10519318 = 0xffff;
        DAT_1051931a = 1;
        DAT_1051931c = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10519314;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10519314 = 0xffff;
        DAT_10519316 = 0xffff;
        DAT_10519318 = 0xffff;
        DAT_1051931a = 1;
        DAT_1051931c = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10519314;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10519314 = 0xffff;
        DAT_10519316 = 0xffff;
        DAT_10519318 = 0xffff;
        DAT_1051931a = 1;
        DAT_1051931c = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_10128900(param_2);
    uVar5 = DAT_1051931c;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10519314 = 0xffff;
        DAT_10519316 = 0xffff;
        DAT_10519318 = 0xffff;
        DAT_1051931a = 1;
        DAT_1051931c = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10519314;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10519314 = 0xffff;
        DAT_10519316 = 0xffff;
        DAT_10519318 = 0xffff;
        DAT_1051931a = 1;
        DAT_1051931c = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10519314;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __thiscall FUN_1012b6b0(int param_1,uint param_2)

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
      if ((DAT_10519328 & 1) == 0) {
        DAT_10519328 = DAT_10519328 | 1;
        DAT_10519320 = 0xffff;
        DAT_10519322 = 0xffff;
        DAT_10519324 = 0xffff;
        DAT_10519326 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_10519320;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10519328 & 1) == 0) {
        DAT_10519328 = DAT_10519328 | 1;
        DAT_10519320 = 0xffff;
        DAT_10519322 = 0xffff;
        DAT_10519324 = 0xffff;
        DAT_10519326 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_10519320;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10519328 & 1) == 0) {
        DAT_10519328 = DAT_10519328 | 1;
        DAT_10519320 = 0xffff;
        DAT_10519322 = 0xffff;
        DAT_10519324 = 0xffff;
        DAT_10519326 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_10519320;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10519328 & 1) == 0) {
        DAT_10519328 = DAT_10519328 | 1;
        DAT_10519320 = 0xffff;
        DAT_10519322 = 0xffff;
        DAT_10519324 = 0xffff;
        DAT_10519326 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10519320;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10519328 & 1) == 0) {
        DAT_10519328 = DAT_10519328 | 1;
        DAT_10519320 = 0xffff;
        DAT_10519322 = 0xffff;
        DAT_10519324 = 0xffff;
        DAT_10519326 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10519320;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10519328 & 1) == 0) {
        DAT_10519328 = DAT_10519328 | 1;
        DAT_10519320 = 0xffff;
        DAT_10519322 = 0xffff;
        DAT_10519324 = 0xffff;
        DAT_10519326 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_10519320;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10519328 & 1) == 0) {
          DAT_10519328 = DAT_10519328 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10519320;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10519328 & 1) == 0) {
          DAT_10519328 = DAT_10519328 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10519320;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_1012bad0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10519328 & 1) == 0) {
            DAT_10519328 = DAT_10519328 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_10519320;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_10519328 & 1) == 0) {
            DAT_10519328 = DAT_10519328 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_10519320;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_1012ae70(uVar8);
            if ((DAT_10519328 & 1) == 0) {
              DAT_10519328 = DAT_10519328 | 1;
              DAT_10519320 = 0xffff;
              DAT_10519322 = 0xffff;
              DAT_10519324 = 0xffff;
              DAT_10519326 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10519320;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10519328 & 1) == 0) {
              DAT_10519328 = DAT_10519328 | 1;
              DAT_10519320 = 0xffff;
              DAT_10519322 = 0xffff;
              DAT_10519324 = 0xffff;
              DAT_10519326 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10519320;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1012af60(uVar6);
        }
      }
      else {
        if ((DAT_10519328 & 1) == 0) {
          DAT_10519328 = DAT_10519328 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_10519320;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10519328 & 1) == 0) {
          DAT_10519328 = DAT_10519328 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10519320;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_1012bad0;
        if ((DAT_10519328 & 1) == 0) {
          DAT_10519328 = DAT_10519328 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_10519320;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_10519328 & 1) == 0) {
          DAT_10519328 = DAT_10519328 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_10519320;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_1012af60(uVar8);
          if ((DAT_10519328 & 1) == 0) {
            DAT_10519328 = DAT_10519328 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10519320;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10519328 & 1) == 0) {
            DAT_10519328 = DAT_10519328 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10519320;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_1012ae70(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_1012bc90(int param_1,uint param_2)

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
    uVar3 = DAT_10519328;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10519320 = 0xffff;
        DAT_10519322 = 0xffff;
        DAT_10519324 = 0xffff;
        DAT_10519326 = 1;
        DAT_10519328 = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_10519320;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10519320 = 0xffff;
        DAT_10519322 = 0xffff;
        DAT_10519324 = 0xffff;
        DAT_10519326 = 1;
        DAT_10519328 = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_10519320;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10519320 = 0xffff;
        DAT_10519322 = 0xffff;
        DAT_10519324 = 0xffff;
        DAT_10519326 = 1;
        DAT_10519328 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_10519320;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
          DAT_10519328 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_10519320;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
          DAT_10519328 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10519320;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1012ae70(uVar10);
          if ((DAT_10519328 & 1) == 0) {
            DAT_10519328 = DAT_10519328 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_10519320;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10519328 & 1) == 0) {
            DAT_10519328 = DAT_10519328 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_10519320;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_10519328;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
          DAT_10519328 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_10519320;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
          DAT_10519328 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_10519320;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
            DAT_10519328 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_10519320;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
            DAT_10519328 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_10519320;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_1012bfdd;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_10519328;
          }
        }
        else {
LAB_1012bfdd:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
            DAT_10519328 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_10519320;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
            DAT_10519328 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_10519320;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_10519328 = uVar3 | 1;
              DAT_10519320 = 0xffff;
              DAT_10519322 = 0xffff;
              DAT_10519324 = 0xffff;
              DAT_10519326 = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_10519320;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_1012af60(uVar9);
            if ((DAT_10519328 & 1) == 0) {
              DAT_10519328 = DAT_10519328 | 1;
              DAT_10519320 = 0xffff;
              DAT_10519322 = 0xffff;
              DAT_10519324 = 0xffff;
              DAT_10519326 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_10519320;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_10519328 & 1) == 0) {
              DAT_10519328 = DAT_10519328 | 1;
              DAT_10519320 = 0xffff;
              DAT_10519322 = 0xffff;
              DAT_10519324 = 0xffff;
              DAT_10519326 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_10519320;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_10519328;
          }
          if ((uVar3 & 1) == 0) {
            DAT_10519328 = uVar3 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_10519320;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_10519328 & 1) == 0) {
            DAT_10519328 = DAT_10519328 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_10519320;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_1012ae70(uVar10);
LAB_1012c68d:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_10519328;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
          DAT_10519328 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_10519320;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
          DAT_10519328 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10519320;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1012af60(uVar10);
          if ((DAT_10519328 & 1) == 0) {
            DAT_10519328 = DAT_10519328 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_10519320;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10519328 & 1) == 0) {
            DAT_10519328 = DAT_10519328 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_10519320;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_10519328;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
          DAT_10519328 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_10519320;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
          DAT_10519328 = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_10519320;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_1012c469:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
            DAT_10519328 = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_10519320;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
            DAT_10519328 = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_10519320;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_10519328 = uVar3 | 1;
              DAT_10519320 = 0xffff;
              DAT_10519322 = 0xffff;
              DAT_10519324 = 0xffff;
              DAT_10519326 = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_10519320;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_1012ae70(uVar9);
            if ((DAT_10519328 & 1) == 0) {
              DAT_10519328 = DAT_10519328 | 1;
              DAT_10519320 = 0xffff;
              DAT_10519322 = 0xffff;
              DAT_10519324 = 0xffff;
              DAT_10519326 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_10519320;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_10519328 & 1) == 0) {
              DAT_10519328 = DAT_10519328 | 1;
              DAT_10519320 = 0xffff;
              DAT_10519322 = 0xffff;
              DAT_10519324 = 0xffff;
              DAT_10519326 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_10519320;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_10519328;
          }
          if ((uVar3 & 1) == 0) {
            DAT_10519328 = uVar3 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_10519320;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_10519328 & 1) == 0) {
            DAT_10519328 = DAT_10519328 | 1;
            DAT_10519320 = 0xffff;
            DAT_10519322 = 0xffff;
            DAT_10519324 = 0xffff;
            DAT_10519326 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_10519320;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_1012af60(uVar10);
          goto LAB_1012c68d;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
          DAT_10519328 = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_10519320;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10519320 = 0xffff;
          DAT_10519322 = 0xffff;
          DAT_10519324 = 0xffff;
          DAT_10519326 = 1;
          DAT_10519328 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_10519320;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_1012c469;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_10519328;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_1012c6d0(int param_1,uint param_2)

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
      if ((DAT_10519334 & 1) == 0) {
        DAT_10519334 = DAT_10519334 | 1;
        DAT_1051932c = 0xffff;
        DAT_1051932e = 0xffff;
        DAT_10519330 = 0xffff;
        DAT_10519332 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_1051932c;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10519334 & 1) == 0) {
        DAT_10519334 = DAT_10519334 | 1;
        DAT_1051932c = 0xffff;
        DAT_1051932e = 0xffff;
        DAT_10519330 = 0xffff;
        DAT_10519332 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_1051932c;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10519334 & 1) == 0) {
        DAT_10519334 = DAT_10519334 | 1;
        DAT_1051932c = 0xffff;
        DAT_1051932e = 0xffff;
        DAT_10519330 = 0xffff;
        DAT_10519332 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_1051932c;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10519334 & 1) == 0) {
        DAT_10519334 = DAT_10519334 | 1;
        DAT_1051932c = 0xffff;
        DAT_1051932e = 0xffff;
        DAT_10519330 = 0xffff;
        DAT_10519332 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1051932c;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10519334 & 1) == 0) {
        DAT_10519334 = DAT_10519334 | 1;
        DAT_1051932c = 0xffff;
        DAT_1051932e = 0xffff;
        DAT_10519330 = 0xffff;
        DAT_10519332 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1051932c;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10519334 & 1) == 0) {
        DAT_10519334 = DAT_10519334 | 1;
        DAT_1051932c = 0xffff;
        DAT_1051932e = 0xffff;
        DAT_10519330 = 0xffff;
        DAT_10519332 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_1051932c;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10519334 & 1) == 0) {
          DAT_10519334 = DAT_10519334 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1051932c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10519334 & 1) == 0) {
          DAT_10519334 = DAT_10519334 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1051932c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_1012caf0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10519334 & 1) == 0) {
            DAT_10519334 = DAT_10519334 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_1051932c;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_10519334 & 1) == 0) {
            DAT_10519334 = DAT_10519334 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_1051932c;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_1012b060(uVar8);
            if ((DAT_10519334 & 1) == 0) {
              DAT_10519334 = DAT_10519334 | 1;
              DAT_1051932c = 0xffff;
              DAT_1051932e = 0xffff;
              DAT_10519330 = 0xffff;
              DAT_10519332 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1051932c;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10519334 & 1) == 0) {
              DAT_10519334 = DAT_10519334 | 1;
              DAT_1051932c = 0xffff;
              DAT_1051932e = 0xffff;
              DAT_10519330 = 0xffff;
              DAT_10519332 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1051932c;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1012b150(uVar6);
        }
      }
      else {
        if ((DAT_10519334 & 1) == 0) {
          DAT_10519334 = DAT_10519334 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_1051932c;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10519334 & 1) == 0) {
          DAT_10519334 = DAT_10519334 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1051932c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_1012caf0;
        if ((DAT_10519334 & 1) == 0) {
          DAT_10519334 = DAT_10519334 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_1051932c;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_10519334 & 1) == 0) {
          DAT_10519334 = DAT_10519334 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_1051932c;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_1012b150(uVar8);
          if ((DAT_10519334 & 1) == 0) {
            DAT_10519334 = DAT_10519334 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1051932c;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10519334 & 1) == 0) {
            DAT_10519334 = DAT_10519334 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1051932c;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_1012b060(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_1012ccb0(int param_1,uint param_2)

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
    uVar3 = DAT_10519334;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1051932c = 0xffff;
        DAT_1051932e = 0xffff;
        DAT_10519330 = 0xffff;
        DAT_10519332 = 1;
        DAT_10519334 = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_1051932c;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1051932c = 0xffff;
        DAT_1051932e = 0xffff;
        DAT_10519330 = 0xffff;
        DAT_10519332 = 1;
        DAT_10519334 = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_1051932c;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1051932c = 0xffff;
        DAT_1051932e = 0xffff;
        DAT_10519330 = 0xffff;
        DAT_10519332 = 1;
        DAT_10519334 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_1051932c;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
          DAT_10519334 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_1051932c;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
          DAT_10519334 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1051932c;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1012b060(uVar10);
          if ((DAT_10519334 & 1) == 0) {
            DAT_10519334 = DAT_10519334 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_1051932c;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10519334 & 1) == 0) {
            DAT_10519334 = DAT_10519334 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_1051932c;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_10519334;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
          DAT_10519334 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_1051932c;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
          DAT_10519334 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_1051932c;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
            DAT_10519334 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_1051932c;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
            DAT_10519334 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_1051932c;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_1012cffd;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_10519334;
          }
        }
        else {
LAB_1012cffd:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
            DAT_10519334 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_1051932c;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
            DAT_10519334 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_1051932c;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_10519334 = uVar3 | 1;
              DAT_1051932c = 0xffff;
              DAT_1051932e = 0xffff;
              DAT_10519330 = 0xffff;
              DAT_10519332 = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_1051932c;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_1012b150(uVar9);
            if ((DAT_10519334 & 1) == 0) {
              DAT_10519334 = DAT_10519334 | 1;
              DAT_1051932c = 0xffff;
              DAT_1051932e = 0xffff;
              DAT_10519330 = 0xffff;
              DAT_10519332 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_1051932c;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_10519334 & 1) == 0) {
              DAT_10519334 = DAT_10519334 | 1;
              DAT_1051932c = 0xffff;
              DAT_1051932e = 0xffff;
              DAT_10519330 = 0xffff;
              DAT_10519332 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_1051932c;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_10519334;
          }
          if ((uVar3 & 1) == 0) {
            DAT_10519334 = uVar3 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_1051932c;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_10519334 & 1) == 0) {
            DAT_10519334 = DAT_10519334 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_1051932c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_1012b060(uVar10);
LAB_1012d6ad:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_10519334;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
          DAT_10519334 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_1051932c;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
          DAT_10519334 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1051932c;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1012b150(uVar10);
          if ((DAT_10519334 & 1) == 0) {
            DAT_10519334 = DAT_10519334 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_1051932c;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10519334 & 1) == 0) {
            DAT_10519334 = DAT_10519334 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_1051932c;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_10519334;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
          DAT_10519334 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_1051932c;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
          DAT_10519334 = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_1051932c;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_1012d489:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
            DAT_10519334 = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_1051932c;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
            DAT_10519334 = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_1051932c;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_10519334 = uVar3 | 1;
              DAT_1051932c = 0xffff;
              DAT_1051932e = 0xffff;
              DAT_10519330 = 0xffff;
              DAT_10519332 = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_1051932c;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_1012b060(uVar9);
            if ((DAT_10519334 & 1) == 0) {
              DAT_10519334 = DAT_10519334 | 1;
              DAT_1051932c = 0xffff;
              DAT_1051932e = 0xffff;
              DAT_10519330 = 0xffff;
              DAT_10519332 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_1051932c;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_10519334 & 1) == 0) {
              DAT_10519334 = DAT_10519334 | 1;
              DAT_1051932c = 0xffff;
              DAT_1051932e = 0xffff;
              DAT_10519330 = 0xffff;
              DAT_10519332 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_1051932c;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_10519334;
          }
          if ((uVar3 & 1) == 0) {
            DAT_10519334 = uVar3 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_1051932c;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_10519334 & 1) == 0) {
            DAT_10519334 = DAT_10519334 | 1;
            DAT_1051932c = 0xffff;
            DAT_1051932e = 0xffff;
            DAT_10519330 = 0xffff;
            DAT_10519332 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_1051932c;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_1012b150(uVar10);
          goto LAB_1012d6ad;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
          DAT_10519334 = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_1051932c;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051932c = 0xffff;
          DAT_1051932e = 0xffff;
          DAT_10519330 = 0xffff;
          DAT_10519332 = 1;
          DAT_10519334 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_1051932c;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_1012d489;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_10519334;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_1012d6f0(int param_1,ushort param_2)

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
      if ((DAT_10519340 & 1) == 0) {
        DAT_10519340 = DAT_10519340 | 1;
        DAT_10519338 = 0xffff;
        DAT_1051933a = 0xffff;
        DAT_1051933c = 0xffff;
        DAT_1051933e = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10519338;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x24);
      }
      if ((DAT_10519340 & 1) == 0) {
        DAT_10519340 = DAT_10519340 | 1;
        DAT_10519338 = 0xffff;
        DAT_1051933a = 0xffff;
        DAT_1051933c = 0xffff;
        DAT_1051933e = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10519338;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x24);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_10519340 & 1) == 0) {
        DAT_10519340 = DAT_10519340 | 1;
        DAT_10519338 = 0xffff;
        DAT_1051933a = 0xffff;
        DAT_1051933c = 0xffff;
        DAT_1051933e = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10519338;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x24);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10519340 & 1) == 0) {
        DAT_10519340 = DAT_10519340 | 1;
        DAT_10519338 = 0xffff;
        DAT_1051933a = 0xffff;
        DAT_1051933c = 0xffff;
        DAT_1051933e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10519338;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x24);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_10519340 & 1) == 0) {
        DAT_10519340 = DAT_10519340 | 1;
        DAT_10519338 = 0xffff;
        DAT_1051933a = 0xffff;
        DAT_1051933c = 0xffff;
        DAT_1051933e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10519338;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x24);
      }
      if ((DAT_10519340 & 1) == 0) {
        DAT_10519340 = DAT_10519340 | 1;
        DAT_10519338 = 0xffff;
        DAT_1051933a = 0xffff;
        DAT_1051933c = 0xffff;
        DAT_1051933e = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_10519338;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x24);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_10519340 & 1) == 0) {
          DAT_10519340 = DAT_10519340 | 1;
          DAT_10519338 = 0xffff;
          DAT_1051933a = 0xffff;
          DAT_1051933c = 0xffff;
          DAT_1051933e = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10519338;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x24);
        }
        uVar3 = puVar4[1];
        if ((DAT_10519340 & 1) == 0) {
          DAT_10519340 = DAT_10519340 | 1;
          DAT_10519338 = 0xffff;
          DAT_1051933a = 0xffff;
          DAT_1051933c = 0xffff;
          DAT_1051933e = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10519338;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0x24);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x24) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0x24) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x24) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_10519340 & 1) == 0) {
            DAT_10519340 = DAT_10519340 | 1;
            DAT_10519338 = 0xffff;
            DAT_1051933a = 0xffff;
            DAT_1051933c = 0xffff;
            DAT_1051933e = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10519338;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x24);
          }
          if ((DAT_10519340 & 1) == 0) {
            DAT_10519340 = DAT_10519340 | 1;
            DAT_10519338 = 0xffff;
            DAT_1051933a = 0xffff;
            DAT_1051933c = 0xffff;
            DAT_1051933e = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_10519338;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x24);
          }
          if (puVar4[1] == param_2) {
            FUN_1012b250(uVar8);
            iVar5 = FUN_10128a20(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_10128a20(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x24) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x24) = 0;
          FUN_1012b350(uVar7);
        }
      }
      else {
        if ((DAT_10519340 & 1) == 0) {
          DAT_10519340 = DAT_10519340 | 1;
          DAT_10519338 = 0xffff;
          DAT_1051933a = 0xffff;
          DAT_1051933c = 0xffff;
          DAT_1051933e = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_10519338;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x24);
        }
        uVar3 = *puVar6;
        if ((DAT_10519340 & 1) == 0) {
          DAT_10519340 = DAT_10519340 | 1;
          DAT_10519338 = 0xffff;
          DAT_1051933a = 0xffff;
          DAT_1051933c = 0xffff;
          DAT_1051933e = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10519338;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0x24);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x24) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0x24) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar2 * 0x24) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_10519340 & 1) == 0) {
            DAT_10519340 = DAT_10519340 | 1;
            DAT_10519338 = 0xffff;
            DAT_1051933a = 0xffff;
            DAT_1051933c = 0xffff;
            DAT_1051933e = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10519338;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x24);
          }
          if ((DAT_10519340 & 1) == 0) {
            DAT_10519340 = DAT_10519340 | 1;
            DAT_10519338 = 0xffff;
            DAT_1051933a = 0xffff;
            DAT_1051933c = 0xffff;
            DAT_1051933e = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_10519338;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x24);
          }
          if (*puVar6 == param_2) {
            FUN_1012b350(uVar8);
            iVar5 = FUN_10128a20(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_10128a20(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x24) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x24) = 0;
          FUN_1012b250(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0x24) = 1;
  return;
}



void __fastcall FUN_1012dc60(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  if (0 < param_1[3]) {
    puVar3 = (undefined4 *)*param_1 + param_1[3] * 0xe + -0xe;
    puVar5 = (undefined4 *)*param_1;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    param_1[3] = param_1[3] + -1;
  }
  iVar2 = param_1[3];
  if ((iVar2 != 0) && (0 < iVar2 / 2)) {
    iVar6 = 0;
    do {
      iVar4 = iVar6 * 2 + 1;
      iVar7 = iVar6;
      if ((iVar4 < iVar2) &&
         (cVar1 = (*(code *)param_1[5])(*param_1 + iVar6 * 0x38,*param_1 + iVar4 * 0x38),
         cVar1 != '\0')) {
        iVar7 = iVar4;
      }
      iVar4 = iVar6 * 2 + 2;
      if ((iVar4 < iVar2) &&
         (cVar1 = (*(code *)param_1[5])(*param_1 + iVar7 * 0x38,*param_1 + iVar4 * 0x38),
         cVar1 != '\0')) {
        iVar7 = iVar4;
      }
      if (iVar7 == iVar6) {
        return;
      }
      FUN_10129890(iVar6,iVar7);
      iVar6 = iVar7;
    } while (iVar7 < iVar2 / 2);
  }
  return;
}



void __thiscall FUN_1012dd40(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_1012b6b0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_1012b6b0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_1012b6b0(param_2);
  return;
}



void __thiscall FUN_1012ddb0(int param_1,uint param_2)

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
  psVar4 = (short *)FUN_10128960(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_10128960(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_10128960(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_10519328;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_10519320 = 0xffff;
        DAT_10519322 = 0xffff;
        DAT_10519324 = 0xffff;
        DAT_10519326 = 1;
        DAT_10519328 = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_10519320;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_10519320 = 0xffff;
        DAT_10519322 = 0xffff;
        DAT_10519324 = 0xffff;
        DAT_10519326 = 1;
        DAT_10519328 = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_10519320;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_10128960(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_10128960(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_10128960(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_10128960(uVar12);
    *(undefined2 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_10128960(uVar12);
    psVar4 = (short *)FUN_10128960(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_10128960(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_10128960(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_10128960(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_10128960(uVar3);
    iVar10 = uVar12 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_10128960(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_10128960(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_10128960(uVar3);
      psVar4 = (short *)FUN_10128960(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_10128960(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_10128960(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_10128960(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_10128960(uVar12);
      *(short *)((uint)*puVar6 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_10128960(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_10128960(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_10128960(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_1012bc90(param_2);
  }
  return;
}



void __thiscall FUN_1012e080(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_1012c6d0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_1012c6d0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_1012c6d0(param_2);
  return;
}



void __thiscall FUN_1012e0f0(int param_1,uint param_2)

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
  psVar4 = (short *)FUN_101289c0(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_101289c0(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_101289c0(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_10519334;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_1051932c = 0xffff;
        DAT_1051932e = 0xffff;
        DAT_10519330 = 0xffff;
        DAT_10519332 = 1;
        DAT_10519334 = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_1051932c;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_1051932c = 0xffff;
        DAT_1051932e = 0xffff;
        DAT_10519330 = 0xffff;
        DAT_10519332 = 1;
        DAT_10519334 = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_1051932c;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_101289c0(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_101289c0(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_101289c0(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_101289c0(uVar12);
    *(undefined2 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_101289c0(uVar12);
    psVar4 = (short *)FUN_101289c0(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_101289c0(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_101289c0(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_101289c0(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_101289c0(uVar3);
    iVar10 = uVar12 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_101289c0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_101289c0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_101289c0(uVar3);
      psVar4 = (short *)FUN_101289c0(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_101289c0(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_101289c0(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_101289c0(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_101289c0(uVar12);
      *(short *)((uint)*puVar6 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_101289c0(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_101289c0(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_101289c0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_1012ccb0(param_2);
  }
  return;
}



void __thiscall FUN_1012e3c0(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x24);
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_1012d6f0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0x24) = uVar2;
    FUN_1012d6f0(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0x24) = uVar2;
  FUN_1012d6f0(param_2);
  return;
}



void __thiscall FUN_1012e430(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_EBP;
  undefined1 auStack_e [14];
  
  *(undefined4 *)(param_1 + 0x98) = DAT_1051948c;
  *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar1 = (int *)(param_1 + 8);
    do {
      iVar2 = *piVar1;
      uVar3 = *(uint *)(iVar2 + 4);
      if (((uVar3 != 0xffffffff) &&
          (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) == uVar3 >> 0xc)) &&
         (*(int *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) != 0)) {
        (**(code **)(*param_2 + 0x14))(iVar2,&DAT_104b0854);
        (**(code **)(*param_2 + 0x1c))();
        if (*(int *)(iVar2 + 0xc) != 0) {
          iVar4 = 0;
          if (0 < *(int *)(iVar2 + 0xc)) {
            do {
              (**(code **)(*param_2 + 0x1c))();
              if ((DAT_10519494 != (int *)0x0) &&
                 (*(int *)(*(int *)(iVar2 + 0x34) + iVar4 * 4) != 0)) {
                (**(code **)(*DAT_10519494 + 0xcc))(auStack_e + -6);
              }
              (**(code **)(*param_2 + 0x24))();
              iVar4 = iVar4 + 1;
            } while (iVar4 < *(int *)(iVar2 + 0xc));
          }
          param_1 = unaff_EBP;
        }
        (**(code **)(*param_2 + 0x24))();
      }
      FUN_1012dc60();
    } while (*(int *)(param_1 + 0x14) != 0);
  }
  return;
}



void __fastcall FUN_1012e540(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(int *)(param_1 + 0x10) < 0) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
    return;
  }
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  return;
}



void FUN_1012e590(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *local_c [2];
  int *local_4;
  
  piVar2 = param_2;
  uVar1 = param_2[1];
  if (uVar1 == 0xffffffff) {
    param_2 = (int *)0x0;
  }
  else if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) {
    param_2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  else {
    param_2 = (int *)0x0;
  }
  local_c[0] = param_2;
  sVar4 = FUN_101290f0(local_c);
  if (sVar4 != -1) {
    local_4 = DAT_105831c8;
    (**(code **)(*DAT_105831c8 + 100))();
    cVar3 = (**(code **)(*param_2 + 200))();
    if ((cVar3 == '\0') || (piVar8 = (int *)piVar2[3], (int)piVar8 < 1)) {
      (**(code **)(*param_2 + 0xe4))();
    }
    else {
      piVar5 = (int *)FUN_1012aa10(piVar2[2]);
      if (piVar5 != (int *)0x0) {
        piVar7 = (int *)piVar5[3];
        if ((int)piVar8 < piVar5[3]) {
          piVar7 = piVar8;
        }
        if ((*piVar5 == 1) && (piVar7 == (int *)0x1)) {
          FUN_1012a830(param_1,piVar2,piVar5,1);
          (**(code **)(*local_4 + 0x68))();
          return;
        }
        piVar8 = (int *)piVar5[0xd];
        if (0 < (int)piVar7) {
          local_c[0] = piVar7;
          do {
            (**(code **)(*param_1 + 0x14))();
            FUN_1012a620(param_1,piVar2,piVar8,0);
            (**(code **)(*param_1 + 0x20))();
            if (((*piVar2 == 8) && (piVar5 = (int *)*piVar8, piVar5 != (int *)0x0)) &&
               (iVar6 = ___RTDynamicCast(param_2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                         &IMotionEvent::RTTI_Type_Descriptor,0), iVar6 != 0)) {
              (**(code **)(*piVar5 + 4))(iVar6);
            }
            piVar8 = piVar8 + 1;
            local_c[0] = (int *)((int)local_c[0] + -1);
          } while (local_c[0] != (int *)0x0);
          (**(code **)(*local_4 + 0x68))();
          return;
        }
      }
    }
    (**(code **)(*local_4 + 0x68))();
  }
  return;
}



void FUN_1012e740(void)

{
  FUN_101293b0();
  FUN_10129570();
  FUN_10129740();
  return;
}



void __thiscall FUN_1012e760(int param_1,int *param_2)

{
  int iVar1;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [52];
  
  if (*(char *)(param_1 + 0x3c) != '\0') {
    if (DAT_10519494 != (int *)0x0) {
      local_3c = *(undefined4 *)(param_1 + 0x98);
      local_38 = DAT_1051948c;
      local_40 = 1;
      (**(code **)(*DAT_10519494 + 0xd0))(&local_40);
    }
    _memset(local_34,0,0x34);
    iVar1 = *(int *)(param_1 + 0x94);
    while (iVar1 != 0) {
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
      (**(code **)(*param_2 + 8))(local_34,&DAT_104b0854);
      (**(code **)(*param_2 + 0x14))();
      if (((local_38 != 0xffffffff) &&
          (*(uint *)((int)(PTR_DAT_104aad70 + (local_38 & 0xfff) * 0x10 + 4) + 4) == local_38 >> 0xc
          )) && (*(int *)(PTR_DAT_104aad70 + (local_38 & 0xfff) * 0x10 + 4) != 0)) {
        FUN_1012e590(param_2,&local_3c);
      }
      (**(code **)(*param_2 + 0x20))();
      iVar1 = *(int *)(param_1 + 0x94);
    }
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
  }
  return;
}



void FUN_1012e840(int *param_1,int param_2,int *param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 200))();
    _memset(&iStack_38,0,0x34);
    piStack_4 = param_3;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))();
    uStack_34 = *puVar2;
    iStack_38 = param_4;
    if (cVar1 == '\0') {
      uStack_2c = 0;
    }
    else {
      uStack_2c = (uint)*(ushort *)(param_2 + 0x10);
    }
    uStack_30 = FUN_100dd5c0(*(undefined4 *)(param_2 + 4));
    fStack_c = 0.0;
    iStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    if (((cVar1 != '\0') && (param_4 == 1)) && (param_3 = (int *)*param_3, param_3 != (int *)0x0)) {
      iVar3 = FUN_1012a2e0(param_3);
      iVar5 = *DAT_10519490;
      iStack_28 = iVar3;
      uVar4 = (**(code **)(*param_3 + 0x128))();
      uStack_8 = (**(code **)(iVar5 + 0x70))(uVar4);
      if (iVar3 == 0) {
        iVar5 = FUN_1012a350(param_3);
        if (iVar5 == 0) {
          fVar6 = (float10)(**(code **)(*param_3 + 0xa8))();
          if (fVar6 == (float10)0.0) {
            uVar4 = FUN_10040ff0();
            DevMsg("Don\'t know how to save model for physics object (class \"%s\")\n",uVar4);
          }
          else {
            fVar6 = (float10)(**(code **)(*param_3 + 0xa8))();
            fStack_c = (float)fVar6;
          }
        }
        else {
          FUN_10128c20(iVar5);
        }
      }
    }
    FUN_10129f70(&iStack_38);
  }
  return;
}



void __thiscall FUN_1012e9b0(int param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar2 = (**(code **)(*param_3 + 0xbc))();
  piVar4 = *(int **)(iVar2 + 0x564);
  cVar1 = FUN_10128c50();
  if (cVar1 == '\0') {
    puVar3 = (undefined4 *)(**(code **)(*piVar4 + 8))();
    piVar4 = (int *)FUN_100a24b0(*puVar3);
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_1012e840(piVar4,param_2[2],*param_2,*(int *)(param_1 + 4));
  }
  return;
}



undefined4 __thiscall FUN_1012ea20(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10128d00(param_2,&local_4,&param_2);
  uVar3 = FUN_10128e10();
  FUN_1012a170((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 __thiscall FUN_1012ea90(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1012aa50(param_2,&local_4,&param_2);
  uVar3 = FUN_10128e10();
  FUN_1012dd40((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 __thiscall FUN_1012eb00(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1012ab60(param_2,&local_4,&param_2);
  uVar3 = FUN_10128e10();
  FUN_1012e080((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 __thiscall FUN_1012eb70(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  uint uVar4;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1012ac70(param_2,&local_4,&param_2);
  uVar3 = FUN_1012ad80();
  uVar4 = (uint)uVar3;
  FUN_1012e3c0(uVar4,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + uVar4 * 0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar1[3] = puVar2[3];
    puVar1[4] = puVar2[4];
    puVar1[5] = puVar2[5];
    uVar4 = puVar2[6];
    puVar1[6] = uVar4;
  }
  return CONCAT22((short)(uVar4 >> 0x10),uVar3);
}



void __fastcall FUN_1012ec00(int param_1)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  
  if (DAT_10519494 != (int *)0x0) {
    (**(code **)(*DAT_10519494 + 0xd8))();
  }
  for (uVar3 = FUN_1012b450(); uVar3 != 0xffff; uVar3 = FUN_1012b500((uint)uVar3)) {
    piVar1 = *(int **)((uint)uVar3 * 0x10 + 0xc + *(int *)(param_1 + 0x24));
    if (piVar1 != (int *)0x0) {
      piVar1[3] = 0;
      if (-1 < piVar1[2]) {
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
      FUN_100012f0(piVar1);
    }
  }
  FUN_101291f0();
  return;
}



uint __thiscall FUN_1012ecc0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  undefined4 local_8 [2];
  
  local_8[0] = *param_2;
  uVar1 = FUN_101292b0(local_8);
  sVar3 = (short)uVar1;
  if (sVar3 == -1) {
    return uVar1 & 0xffffff00;
  }
  FUN_1012ddb0(uVar1 & 0xffff);
  iVar2 = (uVar1 & 0xffff) * 0x10;
  *(short *)(iVar2 + *(int *)(param_1 + 4)) = sVar3;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *(undefined2 *)(param_1 + 0x14);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
  *(short *)(param_1 + 0x14) = sVar3;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



uint __thiscall FUN_1012ed30(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  undefined4 local_8 [2];
  
  local_8[0] = *param_2;
  uVar1 = FUN_10129470(local_8);
  sVar3 = (short)uVar1;
  if (sVar3 == -1) {
    return uVar1 & 0xffffff00;
  }
  FUN_1012e0f0(uVar1 & 0xffff);
  iVar2 = (uVar1 & 0xffff) * 0x10;
  *(short *)(iVar2 + *(int *)(param_1 + 4)) = sVar3;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *(undefined2 *)(param_1 + 0x14);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
  *(short *)(param_1 + 0x14) = sVar3;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



void FUN_1012eda0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_1c = *param_1;
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  local_c = param_2[3];
  local_8 = param_2[4];
  local_4 = param_2[5];
  FUN_1012eb70(&local_1c);
  return;
}



void FUN_1012edf0(undefined4 param_1,int param_2,void *param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  undefined4 *local_4;
  
  local_8 = param_1;
  sVar1 = FUN_101290f0(&local_8);
  if (sVar1 == -1) {
    puVar2 = (undefined4 *)FUN_10001310(0x14);
    local_4 = (undefined4 *)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      local_4 = puVar2;
    }
    local_8 = param_1;
    FUN_1012ea20(&local_8);
  }
  FUN_1012a3c0(param_1,param_2,param_3,param_4);
  _memset(param_3,0,(uint)*(ushort *)(param_2 + 0x10) * 4);
  return;
}



void FUN_1012eea0(int *param_1,undefined4 *param_2,int param_3)

{
  short sVar1;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_3 != 0) {
    local_1c = param_3;
    sVar1 = FUN_10129630(&local_1c);
    if (sVar1 == -1) {
      local_1c = *param_1;
      local_18 = param_1[1];
      local_14 = param_1[2];
      local_10 = *param_2;
      local_c = param_2[1];
      local_8 = param_2[2];
      FUN_1012eda0(&param_3,&local_1c);
    }
  }
  return;
}



void FUN_1012ef10(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_1;
  local_4 = param_2;
  FUN_1012ea90(&local_8);
  return;
}



void FUN_1012ef40(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_1;
  local_4 = param_2;
  FUN_1012eb00(&local_8);
  return;
}



void FUN_1012ef70(undefined1 param_1)

{
  char cVar1;
  
  cVar1 = FUN_1012ecc0(&param_1);
  if (cVar1 == '\0') {
    FUN_1012ed30(&param_1);
  }
  return;
}



void __thiscall FUN_1012efa0(int param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar2 = (**(code **)(*param_3 + 0x9c))();
  piVar4 = *(int **)(iVar2 + 0x564);
  cVar1 = FUN_10128c50();
  if (cVar1 == '\0') {
    puVar3 = (undefined4 *)(**(code **)(*piVar4 + 8))();
    piVar4 = (int *)FUN_100a24b0(*puVar3);
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_1012edf0(piVar4,param_2[2],*param_2,*(int *)(param_1 + 4));
  }
  return;
}



void __thiscall FUN_1012f010(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_103b8268;
  puVar3 = (undefined4 *)(param_2 + 0x610);
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}



undefined4 FUN_1012f040(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 *puStack_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puStack_20 = (undefined1 *)&local_18;
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  uVar1 = (**(code **)(*DAT_10519490 + 0x74))(&local_c);
  (*(code *)**(undefined4 **)PTR_DAT_104b086c)(&local_14,&puStack_20,uVar1);
  return uVar1;
}



void FUN_1012f0b0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_103b8268;
  puVar3 = (undefined4 *)(param_1 + 0x610);
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x614) = 0x42aa0000;
  *(undefined4 *)(param_1 + 0x618) = 0x6753c21c;
  FUN_102c53f0(param_1 + 0x404,"default",0x200);
  return;
}



void FUN_1012f100(int param_1,int *param_2,float param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  undefined4 unaff_ESI;
  float10 fVar5;
  
  if (((((param_1 != 0) && (75.0 <= param_3)) && (-1 < param_4)) &&
      (*(char *)(param_1 + 0x54) != '\x17')) &&
     ((param_2 == (int *)0x0 ||
      (fVar5 = (float10)(**(code **)(*param_2 + 0x74))(), (float10)200.0 <= fVar5)))) {
    iVar1 = (**(code **)(*DAT_10519498 + 0x14))(param_5);
    iVar2 = (**(code **)(*DAT_10519498 + 0x14))(param_4);
    if ((*(short *)(iVar1 + 0x4c) != 0x58) && (*(short *)(iVar2 + 0x4c) != 0x58)) {
      sVar4 = *(short *)(iVar2 + 0x3a);
      if ((*(short *)(iVar2 + 0x38) != 0) && (*(float *)(iVar1 + 0x1c) < *(float *)(iVar2 + 0x20)))
      {
        sVar4 = *(short *)(iVar2 + 0x38);
      }
      uVar3 = (**(code **)(*DAT_10519498 + 0x18))(sVar4);
      FUN_10123a90(param_1,param_2,uVar3,iVar2 + 0x5e,unaff_ESI);
    }
  }
  return;
}



void FUN_1012f1f0(void)

{
  undefined2 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_90;
  undefined1 auStack_7e [126];
  
  iVar5 = 0;
  iVar2 = (**(code **)(*DAT_10519498 + 8))();
  if (0 < iVar2) {
    do {
      uStack_90 = iVar5;
      iVar2 = (**(code **)(*DAT_10519498 + 0x14))();
      uVar6 = 0;
      do {
        pcVar3 = (char *)(**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x2c));
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
          FUN_102c5470(auStack_7e + -10,0x80,"%s.%s",
                       *(undefined4 *)((int)&PTR_s_Survivor_104b0bf4 + uVar6),pcVar3);
          FUN_1014c910(auStack_7e + -10);
        }
        pcVar3 = (char *)(**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x2e));
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
          FUN_102c5470(auStack_7e + -0xe,0x80,"%s.%s",
                       *(undefined4 *)((int)&PTR_s_Survivor_104b0bf4 + uVar6),pcVar3);
          FUN_1014c910(auStack_7e + -0xe);
        }
        pcVar3 = (char *)(**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x30));
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
          FUN_102c5470(&uStack_90,0x80,"%s.%s",
                       *(undefined4 *)((int)&PTR_s_Survivor_104b0bf4 + uVar6),pcVar3);
          FUN_1014c910(&uStack_90);
        }
        pcVar3 = (char *)(**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x32));
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
          FUN_102c5470(auStack_7e + -6,0x80,"%s.%s",
                       *(undefined4 *)((int)&PTR_s_Survivor_104b0bf4 + uVar6),pcVar3);
          FUN_1014c910(auStack_7e + -6);
        }
        uVar6 = uVar6 + 4;
      } while (uVar6 < 0x14);
      if (*(short *)(iVar2 + 0x34) == 0) {
        uVar1 = 0xffff;
      }
      else {
        uVar4 = (**(code **)(*DAT_10519498 + 0x18))(*(short *)(iVar2 + 0x34));
        uVar1 = FUN_1014c910(uVar4);
      }
      *(undefined2 *)(iVar2 + 0x58) = uVar1;
      if (*(short *)(iVar2 + 0x36) == 0) {
        uVar1 = 0xffff;
      }
      else {
        uVar4 = (**(code **)(*DAT_10519498 + 0x18))(*(short *)(iVar2 + 0x36));
        uVar1 = FUN_1014c910(uVar4);
      }
      *(undefined2 *)(iVar2 + 0x5a) = uVar1;
      if (*(short *)(iVar2 + 0x38) == 0) {
        uVar1 = 0xffff;
      }
      else {
        uVar4 = (**(code **)(*DAT_10519498 + 0x18))(*(short *)(iVar2 + 0x38));
        uVar1 = FUN_1014c910(uVar4);
      }
      *(undefined2 *)(iVar2 + 0x5c) = uVar1;
      if (*(short *)(iVar2 + 0x3a) == 0) {
        uVar1 = 0xffff;
      }
      else {
        uVar4 = (**(code **)(*DAT_10519498 + 0x18))(*(short *)(iVar2 + 0x3a));
        uVar1 = FUN_1014c910(uVar4);
      }
      *(undefined2 *)(iVar2 + 0x5e) = uVar1;
      if (*(short *)(iVar2 + 0x3c) == 0) {
        uVar1 = 0xffff;
      }
      else {
        uVar4 = (**(code **)(*DAT_10519498 + 0x18))(*(short *)(iVar2 + 0x3c));
        uVar1 = FUN_1014c910(uVar4);
      }
      *(undefined2 *)(iVar2 + 0x60) = uVar1;
      if (*(short *)(iVar2 + 0x3e) == 0) {
        uVar1 = 0xffff;
      }
      else {
        uVar4 = (**(code **)(*DAT_10519498 + 0x18))(*(short *)(iVar2 + 0x3e));
        uVar1 = FUN_1014c910(uVar4);
      }
      *(undefined2 *)(iVar2 + 0x62) = uVar1;
      if (*(short *)(iVar2 + 0x40) == 0) {
        uVar1 = 0xffff;
      }
      else {
        uVar4 = (**(code **)(*DAT_10519498 + 0x18))(*(short *)(iVar2 + 0x40));
        uVar1 = FUN_1014c910(uVar4);
      }
      *(undefined2 *)(iVar2 + 100) = uVar1;
      if (*(short *)(iVar2 + 0x42) == 0) {
        uVar1 = 0xffff;
      }
      else {
        uVar4 = (**(code **)(*DAT_10519498 + 0x18))(*(short *)(iVar2 + 0x42));
        uVar1 = FUN_1014c910(uVar4);
      }
      *(undefined2 *)(iVar2 + 0x66) = uVar1;
      iVar5 = iVar5 + 1;
      iVar2 = (**(code **)(*DAT_10519498 + 8))();
    } while (iVar5 < iVar2);
  }
  return;
}



void __thiscall FUN_1012f4c0(int param_1,undefined4 param_2,char *param_3,char *param_4)

{
  int iVar1;
  long lVar2;
  
  iVar1 = __stricmp(param_3,"contents");
  if (iVar1 == 0) {
    lVar2 = _atol(param_4);
    *(long *)(param_1 + 4) = lVar2;
  }
  return;
}



undefined4 * __thiscall FUN_1012f4f0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = *param_2;
  puVar2 = param_1 + 1;
  iVar1 = (int)param_2 - (int)param_1;
  iVar3 = 0x200;
  do {
    *(undefined1 *)puVar2 = *(undefined1 *)(iVar1 + (int)puVar2);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar2 = param_1 + 0x81;
  iVar3 = 0x200;
  do {
    *(undefined1 *)puVar2 = *(undefined1 *)((int)puVar2 + iVar1);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar2 = param_1 + 0x101;
  iVar3 = 0x200;
  do {
    *(undefined1 *)puVar2 = *(undefined1 *)((int)puVar2 + iVar1);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[0x181] = param_2[0x181];
  param_1[0x182] = param_2[0x182];
  param_1[0x183] = param_2[0x183];
  puVar2 = param_2 + 0x184;
  puVar4 = param_1 + 0x184;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  return param_1;
}



uint FUN_1012f590(void *param_1,undefined4 param_2,uint param_3)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  char *_Str1;
  undefined4 uVar4;
  int iVar5;
  uint unaff_EBP;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 unaff_retaddr;
  uint auStack_640 [388];
  undefined4 auStack_30 [12];
  
  auStack_640[0] = (uint)(uint3)auStack_640[0];
  _memset(param_1,0,0x63c);
  puVar6 = &DAT_103b8268;
  puVar7 = (undefined4 *)((int)param_1 + 0x610);
  for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  piVar3 = (int *)(**(code **)(*DAT_10519490 + 0x98))(*(undefined4 *)(param_3 + 8));
  cVar2 = (**(code **)(*piVar3 + 8))();
  do {
    if (cVar2 != '\0') {
LAB_1012f66f:
      (**(code **)(*DAT_10519490 + 0x9c))(piVar3);
      *(undefined1 *)((int)param_1 + 0x638) = 1;
      *(undefined4 *)((int)param_1 + 0x62c) = unaff_retaddr;
      uVar4 = FUN_1030e8d0();
      *(undefined4 *)((int)param_1 + 0x628) = uVar4;
      return unaff_EBP >> 0x18;
    }
    _Str1 = (char *)(**(code **)(*piVar3 + 4))();
    iVar5 = __stricmp(_Str1,"solid");
    if (iVar5 == 0) {
      _memset(auStack_640,0,0x63c);
      pcVar1 = *(code **)(*piVar3 + 0xc);
      puVar6 = &DAT_103b8268;
      puVar7 = auStack_30;
      for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      (*pcVar1)(auStack_640,&PTR_vftable_104b0c08);
      if (((int)param_3 < 0) || (auStack_640[0] == param_3)) {
        FUN_1012f4f0(auStack_640);
        goto LAB_1012f66f;
      }
    }
    else {
      (**(code **)(*piVar3 + 0x24))();
    }
    cVar2 = (**(code **)(*piVar3 + 8))();
  } while( true );
}



int * FUN_1012f6d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_retaddr;
  int aiStack_638 [398];
  
  puVar2 = (ushort *)(**(code **)(*DAT_104f31b8 + 0x10))(param_2);
  if ((puVar2 == (ushort *)0x0) || ((*puVar2 & 0x7fff) == 0)) {
    return (int *)0x0;
  }
  if (param_4 == (int *)0x0) {
    param_4 = aiStack_638 + -2;
    cVar1 = FUN_1012f590(param_4,unaff_retaddr,puVar2,0xffffffff);
    if (cVar1 == '\0') {
      return (int *)0x0;
    }
  }
  uVar3 = 0xffffffff;
  if ((char)param_4[0x101] != '\0') {
    uVar3 = (**(code **)(*DAT_10519498 + 0xc))(param_4 + 0x101);
  }
  piVar4 = (int *)(**(code **)(*DAT_10519494 + 0x1c))
                            (*(undefined4 *)(*(int *)(puVar2 + 2) + *param_4 * 4),uVar3,param_2,
                             param_3,param_4 + 0x184);
  if (piVar4 != (int *)0x0) {
    iVar5 = *DAT_104f31b8;
    uVar3 = (**(code **)(iVar5 + 4))(param_2);
    iVar5 = (**(code **)(iVar5 + 0x24))(uVar3);
    if (iVar5 == 1) {
      uVar6 = (**(code **)(*DAT_104f31b8 + 0x6c))(param_2);
      if ((uVar6 & 0x4030) != 0) {
        uVar6 = uVar6 | 1;
      }
      uVar7 = (**(code **)(*piVar4 + 0xa0))();
      if ((uVar6 != uVar7) && (uVar6 != 0)) {
        (**(code **)(*piVar4 + 0xa4))(uVar6);
        (**(code **)(*piVar4 + 0x68))();
      }
    }
    (**(code **)(*(int *)PTR_DAT_104b086c + 8))(piVar4,param_2);
  }
  return piVar4;
}



int FUN_1012f820(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                char param_5,undefined4 param_6,undefined1 *param_7)

{
  undefined4 uVar1;
  code *pcVar3;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined1 local_63c [1596];
  
  if (param_7 == (undefined1 *)0x0) {
    FUN_1012f0b0(local_63c);
    param_7 = local_63c;
  }
  uVar1 = (**(code **)(*DAT_10519498 + 0xc))(param_7 + 0x404);
  *(undefined4 *)(param_7 + 0x62c) = unaff_retaddr;
  *(undefined4 *)(param_7 + 0x628) = param_4;
  if (param_5 == '\0') {
    pcVar3 = *(code **)(*DAT_10519494 + 0x1c);
  }
  else {
    pcVar3 = *(code **)(*DAT_10519494 + 0x20);
  }
  iVar2 = (*pcVar3)(param_1,uVar1,param_2,param_3,param_7 + 0x610);
  if (iVar2 != 0) {
    (**(code **)(*(int *)PTR_DAT_104b086c + 4))(iVar2,param_1);
  }
  return iVar2;
}



void FUN_1012f8d0(int *param_1)

{
  int unaff_retaddr;
  
  (**(code **)(*(int *)PTR_DAT_104b086c + 0xc))(param_1);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x40))(0);
  }
  (**(code **)(*DAT_1051949c + 0x10))(param_1);
  if ((unaff_retaddr != 0) && ((*(byte *)(unaff_retaddr + 0x15c) & 1) != 0)) {
    (**(code **)(*DAT_1051949c + 0x10))(unaff_retaddr);
  }
  (**(code **)(*DAT_10519494 + 0x28))(param_1);
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_1012f930(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  int iStack_34;
  char *pcStack_30;
  int iStack_2c;
  undefined *puStack_28;
  int iStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  
  puStack_1c = &DAT_10389ac0;
  puStack_20 = &DAT_103a4418;
  iStack_24 = param_1;
  puStack_28 = (undefined *)0x1012f957;
  puVar4 = (undefined *)(**(code **)(param_3[1] + 8))();
  if (puVar4 == (undefined *)0x0) {
    puStack_28 = PTR_s_scripts_surfaceproperties_manife_104b0bec;
    iStack_2c = param_1;
    pcStack_30 = "Unable to load surface prop file \'%s\' (referenced by manifest file \'%s\')\n";
    iStack_34 = 0x1012f9d2;
    Error();
    return;
  }
  iStack_2c = 0x1012f967;
  puStack_28 = puVar4;
  iVar5 = (**(code **)(param_3[1] + 0x1c))();
  iStack_2c = 0x1012f974;
  iVar3 = -(iVar5 + 0x10U & 0xfffffff0);
  iVar1 = *param_3;
  *(undefined **)((int)&iStack_2c + iVar3) = puVar4;
  *(int *)(auStack_38 + iVar3 + 8) = iVar5;
  *(int *)((int)&iStack_34 + iVar3) = iVar5 + 1;
  *(int *)(auStack_38 + iVar3) = (int)&puStack_28 + iVar3;
  pcVar2 = *(code **)(iVar1 + 0x110);
  puVar6 = auStack_38 + iVar3 + -4;
  *(undefined4 *)(auStack_38 + iVar3 + -4) = 0x1012f996;
  (*pcVar2)();
  pcVar2 = *(code **)(param_3[1] + 0xc);
  *(undefined **)(puVar6 + -4) = puVar4;
  puVar7 = puVar6 + -8;
  *(undefined4 *)(puVar6 + -8) = 0x1012f9a0;
  (*pcVar2)();
  *(undefined1 *)((int)&puStack_28 + iVar5 + iVar3) = 0;
  pcVar2 = *(code **)(*param_2 + 4);
  *(int *)(puVar7 + -4) = (int)&puStack_28 + iVar3;
  *(int *)(puVar7 + -8) = param_1;
  *(undefined4 *)(puVar7 + -0xc) = 0x1012f9b6;
  (*pcVar2)();
  return;
}



void FUN_1012f9e0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *_Str1;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 != 0) {
    FUN_102c7020(PTR_s_scripts_surfaceproperties_manife_104b0bec);
  }
  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_2 + 4;
  }
  cVar1 = FUN_102c7070(iVar2,PTR_s_scripts_surfaceproperties_manife_104b0bec,&DAT_10389ac0);
  if (cVar1 == '\0') {
    Error("Unable to load manifest file \'%s\'\n",PTR_s_scripts_surfaceproperties_manife_104b0bec);
  }
  else {
    iVar2 = FUN_10001b40();
    if (iVar2 != 0) {
      do {
        _Str1 = (char *)FUN_102c6cb0();
        iVar2 = __stricmp(_Str1,"file");
        if (iVar2 == 0) {
          uVar4 = param_1;
          iVar2 = param_2;
          uVar3 = FUN_102c87e0(0,&DAT_10372001);
          FUN_1012f930(uVar3,uVar4,iVar2);
        }
        else {
          uVar4 = FUN_102c6cb0();
          Warning("surfaceprops::Init:  Manifest \'%s\' with bogus file type \'%s\', expecting \'file\'\n"
                  ,PTR_s_scripts_surfaceproperties_manife_104b0bec,uVar4);
        }
        iVar2 = FUN_10275ad0();
      } while (iVar2 != 0);
      FUN_102c8290();
      return;
    }
  }
  FUN_102c8290();
  return;
}



void FUN_1012faf0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 auStack_430 [4];
  undefined4 auStack_42c [6];
  undefined1 *puStack_414;
  undefined4 uStack_410;
  undefined1 uStack_404;
  undefined1 auStack_400 [1024];
  
  iVar6 = 0;
  do {
    iVar1 = (**(code **)(*DAT_104f31b8 + 0x94))(iVar6);
    if (iVar1 != 0) {
      puVar7 = param_2;
      puVar8 = auStack_42c;
      for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      uStack_404 = 1;
      uStack_410 = param_1;
      FUN_102c5470(auStack_400,0x400,"vdisp_%04d",iVar6);
      puStack_414 = auStack_400;
      uVar2 = (**(code **)(*DAT_10519498 + 0xc))("default");
      piVar3 = (int *)(**(code **)(*DAT_10519494 + 0x20))
                                (iVar1,uVar2,&DAT_1056cff0,&DAT_1056cffc,auStack_430);
      iVar1 = *piVar3;
      uVar4 = (**(code **)(iVar1 + 0x5c))();
      (**(code **)(iVar1 + 0x58))(uVar4 | 0x200);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x800);
  return;
}



uint FUN_1012fbe0(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  char *_Str1;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 unaff_retaddr;
  undefined4 *puVar10;
  int aiStack_aa4 [3];
  undefined1 auStack_a98 [4];
  undefined1 auStack_a94 [8];
  char *pcStack_a8c;
  undefined1 auStack_8b4 [80];
  int iStack_864;
  undefined1 auStack_85c [1540];
  undefined1 auStack_258 [4];
  undefined4 auStack_254 [6];
  char *pcStack_23c;
  undefined1 uStack_22c;
  undefined1 auStack_228 [8];
  undefined1 auStack_220 [508];
  int iStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  piVar2 = (int *)(**(code **)(*DAT_10519498 + 0xc))("default");
  piVar3 = aiStack_aa4;
  for (iVar8 = 0xb; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar3 = *param_2;
    param_2 = param_2 + 1;
    piVar3 = piVar3 + 1;
  }
  puVar10 = &DAT_1056cff0;
  pcStack_a8c = "world";
  piVar3 = (int *)(**(code **)(*DAT_10519494 + 0x20))
                            (**(undefined4 **)(param_1 + 4),piVar2,&DAT_1056cff0,&DAT_1056cffc,
                             aiStack_aa4);
  iVar8 = *piVar3;
  uVar4 = (**(code **)(iVar8 + 0x5c))();
  (**(code **)(iVar8 + 0x58))(uVar4 | 0x200);
  piVar3 = (int *)(**(code **)(*DAT_10519490 + 0x98))(*(undefined4 *)(param_1 + 8));
  uVar4 = (uint)puVar10 & 0xffffff;
  cVar1 = (**(code **)(*piVar3 + 8))();
  while (cVar1 == '\0') {
    _Str1 = (char *)(**(code **)(*piVar3 + 4))();
    iVar8 = __stricmp(_Str1,"solid");
    if ((iVar8 == 0) || (iVar8 = __stricmp(_Str1,"staticsolid"), iVar8 == 0)) {
      puVar10 = puStack_14;
      puVar9 = auStack_254 + 2;
      for (iVar8 = 0xb; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar9 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      }
      (**(code **)(*piVar3 + 0xc))(auStack_85c,&PTR_vftable_104b0c08);
      uStack_22c = 1;
      pcStack_23c = "world";
      uVar5 = (**(code **)(*DAT_10519498 + 0xc))("default");
      if (((iStack_864 != 0) && (*(int *)(*(int *)(iStack_20 + 4) + iStack_864 * 4) != 0)) &&
         (piVar6 = (int *)(**(code **)(*DAT_10519494 + 0x20))
                                    (*(undefined4 *)(*(int *)(iStack_20 + 4) + iStack_864 * 4),uVar5
                                     ,&DAT_1056cff0,&DAT_1056cffc,auStack_254), piVar6 != (int *)0x0
         )) {
        iVar8 = *piVar6;
        uVar7 = (**(code **)(iVar8 + 0x5c))();
        (**(code **)(iVar8 + 0x58))(uVar7 | 0x200);
        (**(code **)(*piVar6 + 0xa4))(DAT_104b0c0c);
        if (piVar2 == (int *)0x0) {
          piVar2 = piVar6;
        }
      }
    }
    else {
      iVar8 = __stricmp(_Str1,"fluid");
      if (iVar8 == 0) {
        (**(code **)(*piVar3 + 0x10))(auStack_a94,0);
        if (0 < aiStack_aa4[2]) {
          puVar10 = puStack_1c;
          puVar9 = auStack_254;
          for (iVar8 = 0xb; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar9 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          uStack_22c = 1;
          pcStack_23c = "fluid";
          uVar5 = (**(code **)(*DAT_10519498 + 0xc))(auStack_a98);
          piVar6 = (int *)(**(code **)(*DAT_10519494 + 0x20))
                                    (*(undefined4 *)(*(int *)(iStack_24 + 4) + aiStack_aa4[1] * 4),
                                     uVar5,&DAT_1056cff0,&DAT_1056cffc,auStack_258);
          iVar8 = *piVar6;
          uVar7 = (**(code **)(iVar8 + 0x5c))();
          (**(code **)(iVar8 + 0x58))(uVar7 | 0x200);
          (**(code **)(*DAT_10519494 + 0x2c))(piVar6,auStack_8b4);
        }
      }
      else {
        iVar8 = __stricmp(_Str1,"materialtable");
        if (iVar8 == 0) {
          _memset(auStack_220,0,0x200);
          (**(code **)(*piVar3 + 0x18))(auStack_220,0);
          (**(code **)(*DAT_10519498 + 0x20))(auStack_228,0x80);
        }
        else {
          iVar8 = __stricmp(_Str1,"virtualterrain");
          if (iVar8 == 0) {
            uVar4 = CONCAT13(1,(int3)uVar4);
          }
          (**(code **)(*piVar3 + 0x24))();
        }
      }
    }
    cVar1 = (**(code **)(*piVar3 + 8))();
  }
  (**(code **)(*DAT_10519490 + 0x9c))(piVar3);
  if (((char)((uint)piVar2 >> 0x18) != '\0') &&
     (cVar1 = (**(code **)(*DAT_10519490 + 0xbc))(), cVar1 != '\0')) {
    FUN_1012faf0(unaff_retaddr,uStack_18);
  }
  return uVar4;
}



bool FUN_1012ff70(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)*DAT_104f31e0)(param_1,0);
  return (uVar1 & 0x4030) != 0;
}



void FUN_1012ffa0(int *param_1,float *param_2,float *param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  float unaff_EBX;
  float10 fVar5;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  
  local_24 = *param_2;
  local_20 = param_2[1];
  local_1c = param_2[2];
  local_14 = param_3[1];
  local_18 = *param_3;
  local_10 = param_3[2];
  piVar3 = (int *)(**(code **)(*param_1 + 0x140))();
  cVar2 = (**(code **)(*piVar3 + 4))();
  while (cVar2 != '\0') {
    piVar4 = (int *)(**(code **)(*piVar3 + 8))(1);
    cVar2 = (**(code **)(*piVar4 + 0x28))();
    if ((cVar2 == '\0') ||
       (fVar5 = (float10)(**(code **)(*piVar4 + 0x74))(), (float10)(float)param_5 < fVar5)) {
      (**(code **)(*piVar3 + 0x14))(&local_10);
      if (param_5 != (float *)0x0) {
        local_14 = local_10 * local_1c + local_18 * fStack_c + fStack_8 * local_14;
        local_1c = local_10 * local_14;
        local_18 = fStack_c * local_14;
        local_14 = fStack_8 * local_14;
      }
      fVar1 = local_24 * fStack_c + local_20 * fStack_8 + local_10 * unaff_EBX;
      if (0.0 < fVar1) {
        unaff_EBX = unaff_EBX - local_10 * fVar1;
        local_24 = local_24 - fStack_c * fVar1;
        local_20 = local_20 - fVar1 * fStack_8;
      }
    }
    (**(code **)(*piVar3 + 0x30))();
    cVar2 = (**(code **)(*piVar3 + 4))();
  }
  (**(code **)(*param_1 + 0x144))(piVar3);
  if (param_3 != (float *)0x0) {
    *param_3 = unaff_EBX;
    param_3[1] = local_24;
    param_3[2] = local_20;
  }
  if (param_5 != (float *)0x0) {
    *param_5 = local_1c;
    param_5[1] = local_18;
    param_5[2] = local_14;
  }
  return;
}



uint FUN_10130140(int *param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint unaff_EBP;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar2 = (**(code **)(*param_1 + 0x44))();
  piVar3 = (int *)(**(code **)(*param_1 + 0x140))();
  cVar1 = (**(code **)(*piVar3 + 4))();
  while (cVar1 != '\0') {
    piVar4 = (int *)(**(code **)(*piVar3 + 8))(1);
    iVar5 = (**(code **)(*piVar4 + 0x44))();
    if ((iVar5 != iVar2) &&
       ((**(code **)(*piVar3 + 0x14))(&fStack_c),
       0.0 < *param_2 * fStack_c + param_2[2] * fStack_4 + param_2[1] * fStack_8)) break;
    (**(code **)(*piVar3 + 0x30))();
    cVar1 = (**(code **)(*piVar3 + 4))();
  }
  (**(code **)(*param_1 + 0x144))(piVar3);
  return unaff_EBP >> 0x18;
}



void FUN_10130210(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x140))();
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  (**(code **)(*param_1 + 200))(&uStack_c,&uStack_18);
  cVar1 = (**(code **)(*piVar2 + 4))();
  while (cVar1 != '\0') {
    (**(code **)(*piVar2 + 0x24))();
    (**(code **)(*piVar2 + 0x20))();
    (**(code **)(*piVar2 + 0x30))();
    cVar1 = (**(code **)(*piVar2 + 4))();
  }
  (**(code **)(*param_1 + 0x144))(piVar2);
  return;
}



void FUN_101302a0(undefined4 param_1,undefined4 param_2,float param_3,float param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_a [10];
  
  param_4 = -param_4;
  (*(code *)PTR_FUN_104d4da8)();
  iVar1 = (**(code **)(*DAT_10519498 + 0x14))(param_6);
  iVar2 = (**(code **)(*DAT_10519498 + 0x14))(param_6);
  if (*(short *)(iVar2 + 0x4c) == 0x43) {
    if (7840.0 <= param_3) {
      (**(code **)(*(int *)PTR_PTR_104adf70 + 0x10))(param_4,auStack_a + -10,0x3f800000,0x41800000);
    }
  }
  else if ((*(short *)(iVar2 + 0x4c) == 0x44) && (2250.0 <= param_3)) {
    (**(code **)(*(int *)PTR_PTR_104adf70 + 0x10))(param_4,auStack_a + -10,0x3f800000,0x41800000);
  }
  if (((25000.0 < param_3) &&
      ((*(short *)(iVar1 + 0x4c) == 0x4d || (*(short *)(iVar1 + 0x4c) == 0x47)))) &&
     ((*(short *)(iVar2 + 0x4c) == 0x43 || (*(short *)(iVar2 + 0x4c) == 0x4d)))) {
    (**(code **)(*(int *)PTR_PTR_104adf70 + 0x18))(param_4,auStack_a + -10);
  }
  return;
}



undefined1 FUN_101303d0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  char *_Str1;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_EBX;
  uint3 unaff_EBP;
  undefined4 *puVar7;
  undefined4 *puVar8;
  void *unaff_retaddr;
  undefined1 uVar9;
  undefined1 auStack_63e [1546];
  undefined4 auStack_34 [12];
  undefined4 uStack_4;
  
  iVar3 = (**(code **)(*DAT_104f31b8 + 0x10))(param_3);
  if (iVar3 == 0) {
    return 0;
  }
  _memset(unaff_retaddr,0,0x63c);
  puVar7 = &DAT_103b8268;
  puVar8 = (undefined4 *)((int)unaff_retaddr + 0x610);
  for (iVar6 = 0xb; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  piVar4 = (int *)(**(code **)(*DAT_10519490 + 0x98))(*(undefined4 *)(iVar3 + 8));
  cVar2 = (**(code **)(*piVar4 + 8))();
  uVar9 = (undefined1)((uint)unaff_EBX >> 0x18);
  do {
    if (cVar2 != '\0') {
LAB_101304cc:
      (**(code **)(*DAT_10519490 + 0x9c))(piVar4);
      *(undefined1 *)((int)unaff_retaddr + 0x638) = 1;
      *(undefined4 *)((int)unaff_retaddr + 0x62c) = uStack_4;
      uVar5 = FUN_1030e8d0();
      *(undefined4 *)((int)unaff_retaddr + 0x628) = uVar5;
      return uVar9;
    }
    _Str1 = (char *)(**(code **)(*piVar4 + 4))();
    iVar3 = __stricmp(_Str1,"solid");
    if (iVar3 == 0) {
      _memset(auStack_63e + -6,0,0x63c);
      pcVar1 = *(code **)(*piVar4 + 0xc);
      puVar7 = &DAT_103b8268;
      puVar8 = auStack_34;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      (*pcVar1)(auStack_63e + -6,&PTR_vftable_104b0c08);
      uVar9 = (undefined1)((uint)unaff_EBX >> 0x18);
      if (((int)param_2 < 0) || (unaff_EBP == param_2)) {
        FUN_1012f4f0(auStack_63e + -6);
        goto LAB_101304cc;
      }
    }
    else {
      (**(code **)(*piVar4 + 0x24))();
    }
    cVar2 = (**(code **)(*piVar4 + 8))();
    uVar9 = (undefined1)((uint)unaff_EBX >> 0x18);
  } while( true );
}



void FUN_10130530(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_101303d0(param_1,param_2,param_3,0xffffffff);
  return;
}



void FUN_10130550(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10011080(param_1,0x200400b,param_2,0,param_3);
  return;
}



void FUN_10130580(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10011080(param_1,0x200403b,param_2,0,param_3);
  return;
}



void FUN_101305b0(undefined4 param_1,float *param_2,float *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_6ca [142];
  undefined1 auStack_63c [1028];
  undefined1 local_238 [524];
  undefined4 local_2c [8];
  float local_c;
  
  iVar1 = FUN_100408f0();
  puVar5 = &DAT_103b8268;
  puVar6 = local_2c;
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  local_2c[1] = 0x42aa0000;
  local_2c[2] = 0x6753c21c;
  pcVar4 = "flesh";
  FUN_102c53f0(local_238,"default",0x200);
  local_c = (param_3[2] - param_2[2]) * (param_3[1] - param_2[1]) * (*param_3 - *param_2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*DAT_104f31b8 + 4))(iVar1);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*DAT_104f31b8 + 0x70))(iVar1,DAT_105831c8);
      FUN_10156330(uVar2,iVar1);
      if (unaff_EBX != 0) {
        pcVar4 = (char *)FUN_10026420(auStack_6ca + -6);
      }
      FUN_1003beb0();
    }
  }
  FUN_102c53f0(local_238,pcVar4,0x200);
  iVar1 = FUN_1012f040(param_2,param_3);
  if (iVar1 == 0) {
    return;
  }
  uVar2 = FUN_1030e8d0(param_5,auStack_63c);
  FUN_1012f820(param_1,iVar1,param_4,&DAT_1056cffc,uVar2);
  return;
}



void FUN_10130700(undefined4 param_1,float *param_2,float *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_6ca [142];
  undefined1 auStack_63c [1028];
  undefined1 local_238 [524];
  undefined4 local_2c [8];
  float local_c;
  
  iVar1 = FUN_100408f0();
  puVar5 = &DAT_103b8268;
  puVar6 = local_2c;
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  local_2c[1] = 0x42aa0000;
  local_2c[2] = 0x6753c21c;
  pcVar4 = "flesh";
  FUN_102c53f0(local_238,"default",0x200);
  local_c = (param_3[2] - param_2[2]) * (param_3[1] - param_2[1]) * (*param_3 - *param_2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*DAT_104f31b8 + 4))(iVar1);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*DAT_104f31b8 + 0x70))(iVar1,DAT_105831c8);
      FUN_10156330(uVar2,iVar1);
      if (unaff_EBX != 0) {
        pcVar4 = (char *)FUN_10026420(auStack_6ca + -6);
      }
      FUN_1003beb0();
    }
  }
  FUN_102c53f0(local_238,pcVar4,0x200);
  iVar1 = FUN_1012f040(param_2,param_3);
  if (iVar1 == 0) {
    return;
  }
  uVar2 = FUN_1030e8d0(param_6,auStack_63c);
  FUN_1012f820(param_1,iVar1,param_4,param_5,uVar2);
  return;
}



void __thiscall FUN_10130860(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 8) = param_2;
  }
  return;
}



void __thiscall FUN_10130870(int *param_1,undefined4 param_2)

{
  if ((float)param_1[0x1fb] < *(float *)(PTR_DAT_104aa844 + 0xc)) {
    (**(code **)(*param_1 + 0x310))(param_2);
    param_1[0x1fb] = (int)(*(float *)(PTR_DAT_104aa844 + 0xc) + 0.1);
  }
  FUN_102d0a60(param_2);
  return;
}



undefined4 __fastcall FUN_101308c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_EDI;
  
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020(&DAT_10372001);
  }
  iVar2 = *DAT_104f31b8;
  uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(0,0);
  uVar5 = (**(code **)(iVar2 + 0x48))(uVar4);
  uVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(uVar5);
  uVar7 = (**(code **)(iVar2 + 0xc))(uVar6);
  cVar1 = FUN_102c9370(uVar7,uVar6,uVar5,uVar4);
  if ((cVar1 == '\0') || (iVar2 = FUN_102c7970("prop_data",0), iVar2 == 0)) {
    FUN_102c8290();
    return 2;
  }
  uVar3 = FUN_1013aee0(unaff_EDI,iVar2,uVar3);
  FUN_102c8290();
  return uVar3;
}



void __thiscall FUN_10130980(int *param_1,int param_2)

{
  if ((*(char *)((int)param_1 + 0x8a) != '\0') &&
     (param_1[0x23] = param_1[0x23] - param_2, param_1[0x23] < 1)) {
    (**(code **)(*param_1 + 0x318))();
  }
  return;
}



void __thiscall FUN_101309b0(int *param_1,float param_2)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*param_1 + 0x1ac);
  param_1[0x1fc] = (int)(*(float *)(PTR_DAT_104aa844 + 0xc) + param_2 + 1.0);
  (*pcVar1)(param_2 + *(float *)(PTR_DAT_104aa844 + 0xc));
  return;
}



undefined1 __thiscall FUN_101309f0(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  double dVar5;
  
  iVar2 = __stricmp(param_2,"physdamagescale");
  if (iVar2 == 0) {
    dVar5 = _atof(param_3);
    *(float *)(param_1 + 0x7f4) = (float)dVar5;
  }
  else {
    iVar2 = __stricmp(param_2,"health");
    if (iVar2 == 0) {
      uVar3 = FUN_102c4c50(param_3);
      *(undefined4 *)(param_1 + 0x8c) = uVar3;
      return 1;
    }
    iVar2 = __stricmp(param_2,"spawnflags");
    if (iVar2 == 0) {
      uVar3 = FUN_102c4c50(param_3);
      *(undefined4 *)(param_1 + 0x7f8) = uVar3;
      return 1;
    }
    iVar2 = __stricmp(param_2,"model");
    if (iVar2 == 0) {
      uVar3 = FUN_100dd5c0(param_3);
      FUN_1030e8e0(uVar3);
      return 1;
    }
    iVar2 = __stricmp(param_2,"fademaxdist");
    if (iVar2 == 0) {
      fVar4 = (float10)FUN_102c4d10(param_3);
      *(float *)(param_1 + 0x54c) = (float)fVar4;
      return 1;
    }
    cVar1 = FUN_1000bfc0(param_2,"fademindist");
    if (cVar1 != '\0') {
      fVar4 = (float10)FUN_102c4d10(param_3);
      *(float *)(param_1 + 0x548) = (float)fVar4;
      return 1;
    }
    cVar1 = FUN_1000bfc0(param_2,"fadescale");
    if (cVar1 != '\0') {
      fVar4 = (float10)FUN_102c4d10(param_3);
      *(float *)(param_1 + 0x550) = (float)fVar4;
      return 1;
    }
    cVar1 = FUN_1000bfc0(param_2,"inertiaScale");
    if (cVar1 != '\0') {
      fVar4 = (float10)FUN_102c4d10(param_3);
      *(float *)(param_1 + 0x7fc) = (float)fVar4;
      return 1;
    }
    cVar1 = FUN_1000bfc0(param_2,&DAT_103b848c);
    if (cVar1 != '\0') {
      uVar3 = FUN_102c4c50(param_3);
      *(undefined4 *)(param_1 + 0x4d0) = uVar3;
      return 1;
    }
    cVar1 = FUN_1000bfc0(param_2,"physicsmode");
    if (cVar1 != '\0') {
      uVar3 = FUN_102c4c50(param_3);
      *(undefined4 *)(param_1 + 0x7e8) = uVar3;
      return 1;
    }
    cVar1 = FUN_100170f0(param_2,param_3);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



float10 __fastcall FUN_10130bd0(int param_1)

{
  float10 fVar1;
  
  if (*(int **)(param_1 + -0x728) == (int *)0x0) {
    return (float10)0;
  }
                    // WARNING: Could not recover jumptable at 0x10130bdf. Too many branches
                    // WARNING: Treating indirect jump as call
  fVar1 = (float10)(**(code **)(**(int **)(param_1 + -0x728) + 0x74))();
  return fVar1;
}



undefined4 __fastcall FUN_10130bf0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + -0x728) == (int *)0x0) {
    return 1;
  }
                    // WARNING: Could not recover jumptable at 0x10130bff. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(**(int **)(param_1 + -0x728) + 8))();
  return uVar1;
}



void __thiscall FUN_10130c10(int *param_1,float *param_2,char *param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_30;
  undefined2 uStack_20;
  float fStack_14;
  
  piVar2 = (int *)param_1[0x2f];
  if (piVar2 != (int *)0x0) {
    local_78 = param_2[3] - *param_2;
    local_74 = param_2[4] - param_2[1];
    local_70 = param_2[5] - param_2[2];
    if (((uint)param_3 & 0x40) == 0) {
      fVar1 = param_2[0xb];
      local_6c = local_78 * fVar1 + *param_2;
      local_68 = local_74 * fVar1 + param_2[1];
      local_64 = local_70 * fVar1 + param_2[2];
      (*(code *)PTR_FUN_104d4da8)();
      local_78 = local_78 * 4000.0;
      local_74 = local_74 * 4000.0;
      iVar3 = (-(uint)(param_3 != (char *)0x2) & 0x14) + 0x1e;
      local_70 = local_70 * 4000.0;
      (**(code **)(*piVar2 + 0xf4))(&local_78,&local_6c);
      FUN_100155b0();
      local_68 = param_2[3];
      local_64 = param_2[4];
      uStack_20 = *(undefined2 *)(param_2 + 0x10);
      fStack_14 = param_2[0x14];
      fStack_60 = param_2[5];
      fStack_5c = *param_2;
      fStack_58 = param_2[1];
      fStack_54 = param_2[2];
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 8))();
      uStack_30 = *puVar4;
      if (param_3 == (char *)0x0) {
        param_3 = "Impact";
      }
      FUN_1019e320(param_3,&local_64);
    }
    else {
      (*(code *)PTR_FUN_104d4d9c)(local_78 * local_78 + local_74 * local_74 + local_70 * local_70);
      iVar3 = FUN_10323720();
      local_78 = local_78 * 500.0;
      local_74 = local_74 * 500.0;
      local_70 = local_70 * 500.0;
      (**(code **)(*piVar2 + 0xf0))(&local_78);
    }
    (**(code **)(*param_1 + 0x314))(iVar3);
  }
  return;
}



undefined1 FUN_10130dd0(char *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = __stricmp(param_1,"model");
  if (iVar2 == 0) {
    uVar3 = FUN_100dd5c0(param_2);
    FUN_1030e8e0(uVar3);
  }
  else {
    cVar1 = FUN_100170f0(param_1,param_2);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool FUN_10130e20(float param_1,float param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float unaff_retaddr;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_4;
  
  iVar3 = 0;
  if ((_DAT_1051961c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_10519624);
  iVar3 = (**(code **)(*DAT_104f319c + 0x208))();
  if (iVar3 != -1) {
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\physpropclientside.cpp",0x3b9
                   ,iVar3);
      pfVar4 = (float *)FUN_101645f0();
      if ((pfVar4[1] - param_2) * (pfVar4[1] - param_2) +
          (pfVar4[2] - param_3) * (pfVar4[2] - param_3) + (*pfVar4 - param_1) * (*pfVar4 - param_1)
          < fVar1 * fVar1) {
        FUN_100992b0();
        return false;
      }
      FUN_100992b0();
      iVar3 = (**(code **)(*DAT_104f319c + 0x20c))(iVar3);
    } while (iVar3 != -1);
  }
  fStack_34 = *param_5 + param_1;
  fStack_30 = param_5[1] + param_2;
  fStack_2c = param_5[2] + param_3;
  fStack_28 = *param_4 + param_1;
  fStack_24 = param_2 + param_4[1];
  fStack_20 = param_3 + param_4[2];
  iVar3 = (**(code **)(*DAT_104f319c + 0x80))(&fStack_28,&fStack_34);
  if (iVar3 == 0) {
    fStack_30 = *param_5 + fStack_4;
    fStack_2c = param_5[1] + unaff_retaddr;
    fStack_28 = param_5[2] + param_1;
    fStack_4 = *param_4 + fStack_4;
    cVar2 = (**(code **)(*DAT_104f319c + 0x84))(&fStack_4,&fStack_30);
    return cVar2 != '\0';
  }
  return false;
}



void __thiscall FUN_10130fd0(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x2c);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x2c);
    *param_1 = iVar2;
  }
  return;
}



void FUN_10131080(void)

{
  while (0 < DAT_10519704) {
    (**(code **)(*(int *)(*DAT_105196f8 + 8) + 4))();
  }
  while (0 < DAT_10519718) {
    (**(code **)(*(int *)(*DAT_1051970c + 8) + 4))();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_101310e0(int *param_1)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  undefined1 auStack_652 [2];
  undefined1 auStack_650 [12];
  undefined1 auStack_644 [1604];
  
  iVar4 = *param_1;
  uVar3 = FUN_1030e8d0(0);
  cVar1 = (**(code **)(iVar4 + 0x154))(uVar3);
  if (cVar1 != '\0') {
    iVar4 = (**(code **)(param_1[1] + 0x28))();
    if (iVar4 != 0) {
      (**(code **)(*DAT_104f31b8 + 0x18))(iVar4,auStack_652 + -10,auStack_650);
      FUN_100b9430(auStack_652 + -10,auStack_650);
    }
    uVar3 = FUN_100408f0();
    cVar1 = FUN_10130530(auStack_644,param_1,uVar3);
    if (cVar1 == '\0') {
      uVar3 = FUN_100408f0();
      DevMsg("C_PhysPropClientside::Initialize: PhysModelParseSolid failed for entity %i.\n",uVar3);
    }
    else {
      piVar5 = (int *)FUN_10016560(6,0,*(byte *)(param_1 + 0x1fe) & 1,auStack_644);
      param_1[0x2f] = (int)piVar5;
      if (piVar5 == (int *)0x0) {
        uVar3 = FUN_1030e8d0();
        DevMsg(" C_PhysPropClientside::Initialize: VPhysicsInitNormal() failed for %s.\n",uVar3);
        return 0;
      }
      uVar2 = (**(code **)(*piVar5 + 0x5c))();
      (**(code **)(*(int *)param_1[0x2f] + 0x58))(uVar2 | 8);
      if ((*(byte *)(param_1 + 0x1fe) & 8) != 0) {
        (**(code **)(*(int *)param_1[0x2f] + 0x3c))(0);
      }
      (**(code **)(*param_1 + 0x74))();
      if (param_1[0x1fa] == 0) {
        piVar5 = (int *)param_1[0x2f];
        puVar6 = (undefined4 *)FUN_10076030();
        fVar8 = (float10)(**(code **)(*piVar5 + 0x74))();
        iVar4 = FUN_1013ab90(*puVar6,puVar6[1],puVar6[2],(float)fVar8);
        param_1[0x1fa] = iVar4;
      }
      if (((param_1[0x1fe] & 0x2000U) == 0) && (param_1[0x1fa] == 3)) {
        cVar1 = (**(code **)(*DAT_104f319c + 0x170))();
        if (cVar1 == '\0') {
          if ((float)param_1[0x152] < 0.0) {
            iVar4 = 0;
            if ((_DAT_1051952c & 0x200) != 0) {
              iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            iVar7 = 0;
            param_1[0x153] = *(int *)(iVar4 * 0x10 + 0x2c + DAT_10519534);
            if ((_DAT_1051952c & 0x200) != 0) {
              iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            param_1[0x152] = (int)(*(float *)(iVar7 * 0x10 + 0x2c + DAT_10519534) * 0.75);
          }
          FUN_10016c60(0x11);
          FUN_10042140();
          FUN_100b8a90();
          FUN_10015870(0);
          FUN_10046590();
          FUN_10046070();
          (**(code **)(*param_1 + 0x1ac))(0xbf800000);
          return 1;
        }
      }
    }
  }
  return 0;
}



void __fastcall FUN_10131350(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_4a [2];
  undefined4 uStack_48;
  undefined4 auStack_44 [3];
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  int **local_2c;
  undefined1 *local_28;
  undefined4 *local_24;
  undefined1 *local_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  *(undefined1 *)((int)param_1 + 0x8a) = 0;
  piVar1 = (int *)param_1[0x2f];
  uStack_58 = (undefined1 **)(*(ushort *)(param_1 + 0x6b) | 4);
  piStack_5c = (int *)0x10131377;
  FUN_100b93b0();
  if (piVar1 == (int *)0x0) {
    uStack_58 = (undefined1 **)0x101313b9;
    FUN_100446a0();
    local_34 = param_1[0x45];
    local_30 = param_1[0x46];
    local_2c = (int **)param_1[0x47];
    local_28 = (undefined1 *)param_1[0x4a];
    local_24 = (undefined4 *)param_1[0x48];
    local_20 = (undefined1 *)param_1[0x49];
    uStack_58 = (undefined1 **)0x101313fe;
    iVar2 = (**(code **)(*param_1 + 0x28))();
    uStack_48 = *(undefined4 *)(iVar2 + 4);
    auStack_44[0] = *(undefined4 *)(iVar2 + 8);
    uStack_58 = (undefined1 **)0x1013141b;
    iVar2 = (**(code **)(*param_1 + 0x2c))();
    uStack_48 = *(undefined4 *)(iVar2 + 8);
  }
  else {
    uStack_58 = &local_28;
    piStack_5c = &local_34;
    (**(code **)(*piVar1 + 0xd0))();
    (**(code **)(*piVar1 + 0xc0))(auStack_4a + -10,&uStack_48);
    (**(code **)(*piVar1 + 0x68))();
  }
  iStack_1c = param_1[0x1fd];
  local_24 = auStack_44;
  local_2c = &piStack_5c;
  iStack_14 = param_1[0xc2];
  local_28 = auStack_4a + -6;
  local_20 = auStack_38;
  if (iStack_14 == 0) {
    iStack_14 = 4;
  }
  uStack_18 = 0x42c80000;
  uVar3 = FUN_100408f0(piVar1,&local_2c,param_1,0xffffffff,0,1);
  FUN_1013b930(uVar3);
  (**(code **)(param_1[2] + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 __fastcall FUN_101314b0(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined1 auStack_1a [6];
  undefined1 auStack_14 [20];
  
  iVar4 = *param_1;
  uVar6 = 0;
  uVar3 = FUN_1030e8d0(0);
  cVar2 = (**(code **)(iVar4 + 0x154))(uVar3);
  if (cVar2 == '\0') {
    return 0;
  }
  FUN_100b92d0(1);
  FUN_100b93b0(*(ushort *)(param_1 + 0x6b) | 4);
  FUN_100b93b0(*(ushort *)(param_1 + 0x6b) | 8);
  FUN_10041f60(0,0);
  iVar4 = (**(code **)(param_1[1] + 0x28))();
  if (iVar4 != 0) {
    (**(code **)(*DAT_104f31b8 + 0x18))(iVar4,auStack_14,auStack_1a + -6);
    FUN_100b9430(auStack_14,auStack_1a + -6);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_100150a0(0x20);
  FUN_10042140();
  FUN_100b8a90();
  FUN_10046070();
  iVar4 = 0;
  if ((_DAT_10519694 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = *param_1;
  fVar7 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1051969c);
  fVar5 = (float10)RandomFloat(0x3f800000,0x3f8ccccd,uVar3,uVar6,fVar7);
  (**(code **)(iVar1 + 0x1ac))
            ((float)(fVar5 * (float10)fVar7 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc)));
  return 1;
}



void __thiscall FUN_101315e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x4d4)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x4c8) + 0x28);
    while (*(int *)(param_2 + 0xa8) != *piVar2) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xb;
      if (*(int *)(param_1 + 0x4d4) <= iVar1) {
        return;
      }
    }
    *(undefined4 *)(iVar1 * 0x2c + 0x28 + *(int *)(param_1 + 0x4c8)) = 0xffffffff;
  }
  return;
}



int __thiscall FUN_10131630(int *param_1,int param_2)

{
  int iVar1;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10130fd0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x2c);
    _memmove((void *)((int)_Src + 0x2c),_Src,iVar1 * 0x2c);
  }
  iVar1 = param_2 * 0x2c + *param_1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  }
  return param_2;
}



void __fastcall FUN_101316a0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = C_PhysPropClientside::vftable;
  param_1[1] = C_PhysPropClientside::vftable;
  param_1[2] = C_PhysPropClientside::vftable;
  param_1[3] = C_PhysPropClientside::vftable;
  param_1[0x132] = C_PhysPropClientside::vftable;
  param_1[0x1f8] = C_PhysPropClientside::vftable;
  param_1[0x1f9] = C_PhysPropClientside::vftable;
  local_4 = param_1;
  if (param_1[0x20f] != 0) {
    FUN_101315e0(param_1);
  }
  FUN_10122ec0(param_1);
  FUN_10015260();
  local_4 = param_1;
  FUN_101dafa0(&local_4);
  FUN_1003bf00();
  return;
}



uint __fastcall FUN_10131720(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x7d8) == '\0') {
    uVar1 = FUN_10125340();
    return uVar1 | 0x200;
  }
  uVar1 = FUN_10125340();
  return uVar1 | 0x200;
}



void __thiscall FUN_10131750(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  return;
}



undefined4 __fastcall FUN_10131760(int param_1)

{
  return *(undefined4 *)(param_1 + 0x8c);
}



void __thiscall FUN_10131770(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



void __thiscall FUN_10131780(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



void __thiscall FUN_10131790(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return;
}



float10 __fastcall FUN_101317a0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x20);
}



float10 __fastcall FUN_101317b0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x24);
}



float10 __fastcall FUN_101317c0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x28);
}



float10 __fastcall FUN_101317d0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x2c);
}



void __thiscall FUN_101317e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  return;
}



float10 __fastcall FUN_101317f0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x50);
}



float10 __fastcall FUN_10131800(int param_1)

{
  return (float10)*(float *)(param_1 + 0x4c);
}



void __thiscall FUN_10131810(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}



undefined4 __fastcall FUN_10131820(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}



void __thiscall FUN_10131830(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}



void __thiscall FUN_10131840(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return;
}



undefined4 __fastcall FUN_10131850(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}



void __thiscall FUN_10131860(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



undefined4 __fastcall FUN_10131870(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}



void __thiscall FUN_10131880(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return;
}



void __fastcall FUN_10131890(int param_1)

{
  *(undefined1 *)(param_1 + 0x54) = 1;
  FUN_10015870();
  return;
}



void __fastcall FUN_101318a0(int param_1)

{
  *(undefined1 *)(param_1 + 0x55) = 1;
  FUN_100158a0();
  return;
}



void __thiscall FUN_101318b0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}



undefined4 __fastcall FUN_101318c0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}



void __thiscall FUN_101318d0(int param_1,byte param_2)

{
  *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 1 << (param_2 & 0x1f);
  return;
}



bool __thiscall FUN_101318f0(int param_1,byte param_2)

{
  return (*(uint *)(param_1 + 0x48) & 1 << (param_2 & 0x1f)) != 0;
}



undefined4 __fastcall FUN_10131910(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



void __fastcall FUN_10131920(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 auStack_58 [14];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  auStack_58[0] = 0xe;
  cVar1 = (**(code **)(*(int *)(param_1 + 0x7e0) + 0x7c))();
  if (cVar1 != '\0') {
    iVar2 = FUN_10125330();
    FUN_100169a0(iVar2);
    uStack_20 = *(undefined4 *)(iVar2 + 0x38);
    uStack_1c = *(undefined4 *)(iVar2 + 0x3c);
    uStack_18 = *(undefined4 *)(iVar2 + 0x40);
    uStack_14 = *(undefined4 *)(iVar2 + 0x44);
    uStack_10 = *(undefined2 *)(iVar2 + 0x48);
    iStack_c = *(int *)(iVar2 + 0x4c);
    uStack_8 = *(undefined4 *)(iVar2 + 0x50);
    if (iStack_c != 0) {
      FUN_1015b7c0(auStack_58,0);
    }
  }
  return;
}



void __fastcall FUN_101319a0(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  int local_4;
  
  if (*(float *)(param_1 + 0x7e4) < 0.0) {
    (**(code **)(*(int *)(param_1 + -0xc) + 0x1ac))(0xbf800000);
    return;
  }
  if (*(float *)(param_1 + 0x7e4) <= *(float *)(PTR_DAT_104aa844 + 0xc)) {
                    // WARNING: Could not recover jumptable at 0x101319f0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(param_1 + -4) + 4))();
    return;
  }
  fVar1 = *(float *)(param_1 + 0x7e4);
  fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
  FUN_100412e0(2,0);
  uVar3 = *(undefined4 *)(param_1 + 0x4c);
  local_8 = (undefined1)uVar3;
  local_6 = (undefined1)((uint)uVar3 >> 0x10);
  local_7 = (undefined1)((uint)uVar3 >> 8);
  local_4 = (int)ROUND((fVar1 - fVar2) * 256.0);
  local_5 = (undefined1)local_4;
  FUN_10016070(&local_8);
  (**(code **)(*(int *)(param_1 + -0xc) + 0x1ac))(0xc4a1a000);
  return;
}



undefined4 * __fastcall FUN_10131a80(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10060c30();
  param_1[0x1f8] = IBreakableWithPropData::vftable;
  param_1[0x1f9] = IMultiplayerPhysics::vftable;
  param_1[0x1fc] = 0xbf800000;
  param_1[0x1fd] = 0x3f800000;
  param_1[0x23] = 0;
  param_1[0x1fa] = 0;
  param_1[0x20f] = 0;
  param_1[0x1fb] = 0;
  *param_1 = C_PhysPropClientside::vftable;
  param_1[1] = C_PhysPropClientside::vftable;
  param_1[2] = C_PhysPropClientside::vftable;
  param_1[3] = C_PhysPropClientside::vftable;
  param_1[0x132] = C_PhysPropClientside::vftable;
  param_1[0x1f8] = C_PhysPropClientside::vftable;
  param_1[0x1f9] = C_PhysPropClientside::vftable;
  local_4 = param_1;
  FUN_100608e0(DAT_10519704,&local_4);
  return param_1;
}



undefined4 __thiscall FUN_10131b30(undefined4 param_1,byte param_2)

{
  FUN_101316a0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10131b50(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0x800) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x804) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x808) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x80c) = 0x3f800000;
  FUN_10245e20();
  uVar1 = FUN_100408f0();
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_1013b560(&local_14,uVar1,0,0);
  uVar1 = local_8;
  FUN_101499e0();
  *(undefined4 *)(param_1 + 0x838) = uVar1;
  FUN_101308c0();
  if (*(int *)(param_1 + 0x838) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 0x7e0) + 0x54))();
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*(int *)(param_1 + 0x7e0) + 100))();
      if (iVar2 != 0) {
        uVar1 = (**(code **)(*(int *)(param_1 + 0x7e0) + 100))();
        *(undefined4 *)(param_1 + 0x838) = uVar1;
      }
    }
  }
  *(byte *)(param_1 + 0x8a) = -(*(int *)(param_1 + 0x8c) != 0) & 2;
  return;
}



undefined4 * __fastcall FUN_10131c20(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10049070();
  *param_1 = C_FuncPhysicsRespawnZone::vftable;
  param_1[1] = C_FuncPhysicsRespawnZone::vftable;
  param_1[2] = C_FuncPhysicsRespawnZone::vftable;
  param_1[3] = C_FuncPhysicsRespawnZone::vftable;
  param_1[0x132] = 0;
  param_1[0x133] = 0;
  param_1[0x134] = 0;
  param_1[0x135] = 0;
  param_1[0x136] = 0;
  local_4 = param_1;
  FUN_100608e0(DAT_10519718,&local_4);
  return param_1;
}



undefined4 * __thiscall FUN_10131c90(undefined4 *param_1,byte param_2)

{
  undefined4 *local_4;
  
  *param_1 = C_FuncPhysicsRespawnZone::vftable;
  param_1[1] = C_FuncPhysicsRespawnZone::vftable;
  param_1[2] = C_FuncPhysicsRespawnZone::vftable;
  param_1[3] = C_FuncPhysicsRespawnZone::vftable;
  local_4 = param_1;
  FUN_101dafa0(&local_4);
  FUN_101499e0();
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10131cf0(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int local_8;
  
  local_8 = 0;
  if (0 < DAT_10519704) {
    do {
      piVar1 = *(int **)(DAT_105196f8 + local_8 * 4);
      uVar3 = (**(code **)(*piVar1 + 0x10c))();
      cVar2 = FUN_100b8430(uVar3);
      if (cVar2 != '\0') {
        piVar1[0x20f] = param_1;
        piVar7 = (int *)(param_1 + 0x4c8);
        iVar4 = FUN_10131630(*(undefined4 *)(param_1 + 0x4d4));
        iVar6 = *piVar7;
        iVar4 = iVar4 * 0x2c;
        uVar3 = FUN_1030e8d0();
        *(undefined4 *)(iVar6 + iVar4) = uVar3;
        iVar6 = *piVar7 + iVar4;
        puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x28))();
        *(undefined4 *)(iVar6 + 4) = *puVar5;
        *(undefined4 *)(iVar6 + 8) = puVar5[1];
        *(undefined4 *)(iVar6 + 0xc) = puVar5[2];
        iVar6 = *piVar7 + iVar4;
        puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))();
        *(undefined4 *)(iVar6 + 0x10) = *puVar5;
        *(undefined4 *)(iVar6 + 0x14) = puVar5[1];
        *(undefined4 *)(iVar6 + 0x18) = puVar5[2];
        *(int *)(*piVar7 + 0x1c + iVar4) = piVar1[0x134];
        *(int *)(*piVar7 + 0x20 + iVar4) = piVar1[0x23];
        *(int *)(*piVar7 + 0x24 + iVar4) = piVar1[0x1fe];
        *(int *)(*piVar7 + 0x28 + iVar4) = piVar1[0x2a];
      }
      local_8 = local_8 + 1;
    } while (local_8 < DAT_10519704);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10131e00(char param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = DAT_10519704;
  iVar1 = 0;
  if ((_DAT_105194b4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((iVar2 < *(int *)((iVar1 + 3) * 0x10 + DAT_105194bc)) || (param_1 != '\0')) {
    iVar2 = FUN_10040bd0(0x840);
    if (iVar2 != 0) {
      uVar3 = FUN_10131a80();
      return uVar3;
    }
  }
  else {
    iVar2 = 0;
    if ((_DAT_105194b4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    DevMsg("Warning! Client physic props overflow *max %i).\n",
           *(undefined4 *)((iVar2 + 3) * 0x10 + DAT_105194bc));
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10131e90(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined1 auStack_e [14];
  
  iVar5 = DAT_10519704;
  iVar4 = 0;
  if ((_DAT_105194b4 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_105194bc) <= iVar5) {
    iVar5 = 0;
    if ((_DAT_105194b4 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    DevMsg("Warning! Client physic props overflow *max %i).\n",
           *(undefined4 *)((iVar5 + 3) * 0x10 + DAT_105194bc));
    return;
  }
  iVar5 = FUN_10040bd0(0x840);
  if (iVar5 != 0) {
    iVar5 = FUN_10131a80();
    if (iVar5 != 0) {
      puVar2 = *(undefined4 **)(iVar5 + 0x7e0);
      *(uint *)(iVar5 + 0x7f8) = *(uint *)(param_1 + 0x7f8) & 0xfffffff7;
      piVar1 = (int *)(iVar5 + 0x7e0);
      fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0x7e0) + 0x10))();
      (*(code *)*puVar2)((float)fVar7);
      iVar4 = *piVar1;
      fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0x7e0) + 0x14))();
      (**(code **)(iVar4 + 4))((float)fVar7);
      iVar4 = *piVar1;
      fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0x7e0) + 0x18))();
      (**(code **)(iVar4 + 8))((float)fVar7);
      uVar6 = FUN_1030e8d0();
      FUN_1030e8e0(uVar6);
      uVar6 = FUN_10040cc0();
      FUN_10040ce0(uVar6);
      uVar6 = FUN_10040d80();
      FUN_10040da0(uVar6);
      FUN_10042860(param_1);
      (**(code **)(*piVar1 + 0x80))(3);
      cVar3 = FUN_101310e0();
      if (cVar3 == '\0') {
        (**(code **)(*(int *)(iVar5 + 8) + 4))();
        return;
      }
      *(undefined4 *)(iVar5 + 0x4d0) = *(undefined4 *)(param_1 + 0x4d0);
      iVar4 = *(int *)(param_1 + 0x8c);
      *(int *)(iVar5 + 0x8c) = iVar4;
      if (iVar4 == 0) {
        *(undefined1 *)(iVar5 + 0x8a) = 0;
        FUN_10016c60(0);
      }
      piVar1 = *(int **)(iVar5 + 0xbc);
      if (piVar1 != (int *)0x0) {
        RandomFloat(0xbccccccd,0x3ccccccd);
        (**(code **)(*piVar1 + 0xd4))(auStack_e + -0xe,0);
        return;
      }
      (**(code **)(*(int *)(iVar5 + 8) + 4))();
    }
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101320c0(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  undefined4 local_180c;
  undefined4 local_1808;
  undefined4 local_1804;
  char acStack_1800 [2048];
  undefined1 auStack_1000 [2048];
  undefined1 auStack_800 [2044];
  undefined4 uStack_4;
  
  piVar1 = DAT_105831c8;
  uStack_4 = 0x101320ca;
  local_180c = param_1;
  local_1808 = 0xffffffff;
  local_1804 = param_1;
  (**(code **)(*DAT_105831c8 + 100))();
  cVar2 = FUN_101084b0("classname",acStack_1800);
  if (cVar2 == '\0') {
    Error("classname missing from entity!\n");
  }
  iVar5 = 0x19;
  bVar8 = true;
  pcVar6 = acStack_1800;
  pcVar7 = "prop_physics_multiplayer";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar6 == *pcVar7;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  } while (bVar8);
  if (!bVar8) {
    iVar5 = 0xd;
    bVar8 = true;
    pcVar6 = acStack_1800;
    pcVar7 = "prop_physics";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar8 = *pcVar6 == *pcVar7;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (!bVar8) goto LAB_101321be;
  }
  if ((_DAT_105194b4 & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar5 = FUN_10040bd0(0x840);
  if ((iVar5 != 0) && (piVar3 = (int *)FUN_10131a80(), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x84))(&local_180c);
    cVar2 = FUN_101310e0();
    if (cVar2 == '\0') {
      (**(code **)(piVar3[2] + 4))();
    }
    uVar4 = FUN_10131910();
    (**(code **)(*piVar1 + 0x68))();
    return uVar4;
  }
LAB_101321be:
  iVar5 = 0x16;
  bVar8 = true;
  pcVar6 = acStack_1800;
  pcVar7 = "func_proprrespawnzone";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar8 = *pcVar6 == *pcVar7;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  } while (bVar8);
  if (((bVar8) && (iVar5 = FUN_10040bd0(0x4e0), iVar5 != 0)) &&
     (piVar3 = (int *)FUN_10131c20(), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x84))(&local_180c);
    cVar2 = FUN_101314b0();
    if (cVar2 == '\0') {
      (**(code **)(piVar3[2] + 4))();
    }
    uVar4 = FUN_10131910();
    (**(code **)(*piVar1 + 0x68))();
    return uVar4;
  }
  cVar2 = FUN_101084d0(auStack_800,auStack_1000);
  while (cVar2 != '\0') {
    cVar2 = FUN_101082a0(auStack_800,auStack_1000);
  }
  uVar4 = FUN_10131910();
  (**(code **)(*piVar1 + 0x68))();
  return uVar4;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_101322a0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_1000 [2048];
  undefined1 auStack_800 [2044];
  undefined4 uStack_4;
  
  uStack_4 = 0x101322aa;
  iVar1 = FUN_10108170(param_1,local_1000);
  while (iVar1 != 0) {
    if (local_1000[0] == '{') {
      iVar1 = FUN_101320c0(iVar1);
    }
    else {
      Error("MapEntity_ParseAllEntities: found %s when expecting {",local_1000);
    }
    uVar2 = FUN_10108450(iVar1,auStack_800);
    iVar1 = FUN_10108170(uVar2,local_1000);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int * FUN_10132320(undefined4 param_1,int param_2,undefined4 param_3,float *param_4,
                  undefined4 param_5,int param_6)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  float10 fVar9;
  undefined4 *puStack_10;
  float fStack_c;
  float fStack_8;
  
  iVar6 = DAT_10519704;
  iVar5 = 0;
  if ((_DAT_105194b4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_105194bc) <= iVar6) {
    iVar6 = 0;
    if ((_DAT_105194b4 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    DevMsg("Warning! Client physic props overflow *max %i).\n",
           *(undefined4 *)((iVar6 + 3) * 0x10 + DAT_105194bc));
    return (int *)0x0;
  }
  iVar6 = FUN_10040bd0(0x840);
  if (iVar6 != 0) {
    piVar7 = (int *)FUN_10131a80();
    if (piVar7 != (int *)0x0) {
      iVar6 = ___RTDynamicCast(param_1,0,&C_BaseEntity::RTTI_Type_Descriptor,
                               &C_PhysPropClientside::RTTI_Type_Descriptor,0);
      if (iVar6 != 0) {
        FUN_10015060(*(undefined4 *)(iVar6 + 0x70));
        puStack_10 = (undefined4 *)piVar7[0x1f8];
        piVar1 = (int *)(iVar6 + 0x7e0);
        piVar7[0x1fe] = *(uint *)(iVar6 + 0x7f8) & 0xfffffff7;
        fVar9 = (float10)(**(code **)(*piVar1 + 0x10))();
        (*(code *)*puStack_10)((float)fVar9);
        iVar5 = piVar7[0x1f8];
        fVar9 = (float10)(**(code **)(*piVar1 + 0x14))();
        (**(code **)(iVar5 + 4))((float)fVar9);
        iVar5 = piVar7[0x1f8];
        fVar9 = (float10)(**(code **)(*piVar1 + 0x18))();
        (**(code **)(iVar5 + 8))((float)fVar9);
        FUN_10060cb0(iVar6);
      }
      uVar8 = FUN_100dd5c0(param_2 + 0xc);
      FUN_1030e8e0(uVar8);
      FUN_10040ce0(param_3);
      FUN_10040da0(param_4);
      FUN_10042860(param_1);
      (**(code **)(piVar7[0x1f8] + 0x80))(3);
      cVar4 = FUN_101310e0();
      if (cVar4 == '\0') {
        (**(code **)(piVar7[2] + 4))();
        return (int *)0x0;
      }
      piVar7[0x134] = param_6;
      iVar6 = FUN_10323720();
      piVar7[0x23] = iVar6;
      FUN_10016c60(1);
      if ((*(float *)(param_2 + 0x418) == 0.0) &&
         (*(undefined1 *)((int)piVar7 + 0x8a) = 0, piVar7[0xc2] == 0x11)) {
        FUN_10016c60(0);
      }
      if (0.0 < *(float *)(param_2 + 0x40c)) {
        (**(code **)(*piVar7 + 800))(*(undefined4 *)(param_2 + 0x40c));
      }
      if (0.0 < *(float *)(param_2 + 0x410)) {
        fVar2 = *(float *)(param_2 + 0x410);
        fVar3 = *(float *)(param_2 + 0x414);
        if ((!NAN(fVar2) && !NAN(fVar3)) && fVar2 < fVar3 != (fVar2 == fVar3)) {
          (**(code **)(*piVar7 + 0x30c))
                    (*(undefined4 *)(param_2 + 0x410),*(undefined4 *)(param_2 + 0x414));
        }
      }
      if (*(char *)(param_2 + 0x424) != '\0') {
        DevMsg("BreakModelCreateSingle: clientside doesn\'t support ragdoll breakmodels.\n");
      }
      piVar1 = (int *)piVar7[0x2f];
      if (piVar1 != (int *)0x0) {
        fVar9 = (float10)RandomFloat(0xbccccccd,0x3ccccccd);
        puStack_10 = (undefined4 *)(float)((float10)*param_4 + (float10)*param_4 * fVar9);
        fStack_c = (float)((float10)param_4[1] * fVar9 + (float10)param_4[1]);
        fStack_8 = (float)((float10)param_4[2] * fVar9 + (float10)param_4[2]);
        (**(code **)(*piVar1 + 0xd4))(&puStack_10,param_5);
        return piVar7;
      }
      (**(code **)(piVar7[2] + 4))();
    }
  }
  return (int *)0x0;
}



void FUN_10132630(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_10519718) {
    do {
      FUN_10131cf0();
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_10519718);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10132660(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  iVar7 = 0;
  local_38 = 0;
  if (0 < *(int *)(param_1 + 0x4d4)) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x4c8) + 0x28 + iVar7);
      iVar2 = *(int *)(param_1 + 0x4c8) + iVar7;
      if (iVar3 == -1) {
        local_30 = 0x42000000;
        local_2c = 0x42000000;
        local_28 = 0x42000000;
        local_24 = 0xc2000000;
        local_20 = 0xc2000000;
        local_1c = 0xc2000000;
        cVar1 = FUN_10130e20(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                             *(undefined4 *)(iVar2 + 0xc),&local_24,&local_30);
        iVar3 = DAT_10519704;
        if (cVar1 != '\0') {
          iVar2 = 0;
          if ((_DAT_105194b4 & 0x200) != 0) {
            iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (iVar3 < *(int *)((iVar2 + 3) * 0x10 + DAT_105194bc)) {
            iVar3 = FUN_10040bd0(0x840);
            if ((iVar3 != 0) && (iVar3 = FUN_10131a80(), iVar3 != 0)) {
              *(undefined4 *)(iVar3 + 0x7f8) =
                   *(undefined4 *)(*(int *)(param_1 + 0x4c8) + 0x24 + iVar7);
              FUN_1030e8e0(*(undefined4 *)(*(int *)(param_1 + 0x4c8) + iVar7));
              FUN_100440f0(*(int *)(param_1 + 0x4c8) + 4 + iVar7);
              FUN_100441f0(*(int *)(param_1 + 0x4c8) + 0x10 + iVar7);
              (**(code **)(*(int *)(iVar3 + 0x7e0) + 0x80))(3);
              *(undefined4 *)(iVar3 + 0x4d0) =
                   *(undefined4 *)(*(int *)(param_1 + 0x4c8) + 0x1c + iVar7);
              iVar2 = *(int *)(*(int *)(param_1 + 0x4c8) + 0x20 + iVar7);
              *(int *)(iVar3 + 0x8c) = iVar2;
              if (iVar2 == 0) {
                *(undefined1 *)(iVar3 + 0x8a) = 0;
              }
              cVar1 = FUN_101310e0();
              if (cVar1 == '\0') {
                (**(code **)(*(int *)(iVar3 + 8) + 4))();
              }
              else {
                *(int *)(iVar3 + 0x83c) = param_1;
                *(undefined4 *)(*(int *)(param_1 + 0x4c8) + 0x28 + iVar7) =
                     *(undefined4 *)(iVar3 + 0xa8);
              }
            }
          }
          else {
            iVar3 = 0;
            if ((_DAT_105194b4 & 0x200) != 0) {
              iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            DevMsg("Warning! Client physic props overflow *max %i).\n",
                   *(undefined4 *)((iVar3 + 3) * 0x10 + DAT_105194bc));
          }
        }
      }
      else {
        piVar4 = (int *)FUN_100a24b0(iVar3);
        if (piVar4 != (int *)0x0) {
          uVar5 = (**(code **)(*piVar4 + 0x10c))();
          cVar1 = FUN_100b8430(uVar5);
          if (cVar1 == '\0') {
            (**(code **)(piVar4[0x62] + 0x3c))(auStack_c,auStack_18);
            iVar3 = *(int *)(param_1 + 0x4c8) + iVar7;
            cVar1 = FUN_10130e20(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                                 *(undefined4 *)(iVar3 + 0xc),auStack_c,auStack_18);
            if (cVar1 != '\0') {
              puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0x28))();
              cVar1 = FUN_10130e20(*puVar6,puVar6[1],puVar6[2],auStack_c,auStack_18);
              if (cVar1 != '\0') {
                FUN_100440f0(*(int *)(param_1 + 0x4c8) + 4 + iVar7);
                FUN_100441f0(*(int *)(param_1 + 0x4c8) + 0x10 + iVar7);
                if ((int *)piVar4[0x2f] != (int *)0x0) {
                  iVar3 = *(int *)piVar4[0x2f];
                  uVar5 = (**(code **)(*piVar4 + 0x2c))(1);
                  uVar5 = (**(code **)(*piVar4 + 0x28))(uVar5);
                  (**(code **)(iVar3 + 0xb8))(uVar5);
                }
              }
            }
          }
        }
      }
      local_38 = local_38 + 1;
      iVar7 = iVar7 + 0x2c;
    } while (local_38 < *(int *)(param_1 + 0x4d4));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10132980(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  FUN_10132660();
  iVar3 = 0;
  if ((_DAT_10519694 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar2 = *(int *)(param_1 + -0xc);
  fVar1 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_1051969c);
  fVar4 = (float10)RandomFloat(0x3f800000,0x3f8ccccd);
  (**(code **)(iVar2 + 0x1ac))
            ((float)(fVar4 * (float10)fVar1 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc)));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10132a00(void)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10131080();
  iVar1 = 0;
  if ((_DAT_105195a4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_105195ac) == 0) {
    return;
  }
  uVar2 = (**(code **)(*DAT_104f319c + 0x16c))();
  FUN_101322a0(uVar2);
  FUN_10132630();
  return;
}



undefined ** FUN_10132a60(void)

{
  return &PTR_LAB_104b0d10;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10132a70(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [3];
  code *pcStack_78;
  undefined *puStack_74;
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
  
  if ((_DAT_10519a3c & 1) == 0) {
    _DAT_10519a3c = _DAT_10519a3c | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_10519730;
    pcStack_60 = (code *)0x10132aa0;
    FUN_100c78d0();
    pcStack_60 = (code *)&LAB_100c7870;
    puStack_64 = PTR_DAT_104a5d8c;
    uStack_68 = 0;
    uStack_6c = 0;
    pcStack_70 = "baseclass";
    puStack_74 = &DAT_1051976c;
    pcStack_78 = (code *)0x10132abe;
    FUN_100c7730();
    pcStack_78 = FUN_10145000;
    apcStack_84[2] = (char *)0x4;
    apcStack_84[1] = (char *)0x4c8;
    apcStack_84[0] = "m_hProps[0]";
    puVar1 = (undefined4 *)FUN_10144f20(local_3c);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_105197a8,"m_hProps",0x4c8,4,4);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_chPoseIndex[0]",0x4d8,1,0,0);
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_105197e4,"m_chPoseIndex",0x4d8,1,4);
    FUN_10144f50(&DAT_10519820,"m_bPoseValueParity",0x4dc,1);
    pcStack_48 = FUN_100c77d0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x4e0;
    pcStack_58 = "m_fPoseValue";
    puStack_5c = &DAT_1051985c;
    pcStack_60 = (code *)0x10132b85;
    FUN_100c7640();
    pcStack_60 = FUN_100c77d0;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 4;
    uStack_6c = 0x4e4;
    pcStack_70 = "m_fInterpolationTime";
    puStack_74 = &DAT_10519898;
    pcStack_78 = (code *)0x10132ba2;
    FUN_100c7640();
    pcStack_78 = (code *)0x1;
    apcStack_84[2] = (char *)0x4e8;
    apcStack_84[1] = "m_bInterpolationWrap";
    apcStack_84[0] = &DAT_105198d4;
    FUN_10144f50();
    pcStack_48 = FUN_100c77d0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x4ec;
    pcStack_58 = "m_fCycleFrequency";
    puStack_5c = &DAT_10519910;
    pcStack_60 = (code *)0x10132bd8;
    FUN_100c7640();
    pcStack_60 = (code *)0x0;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 4;
    uStack_6c = 0x4f0;
    pcStack_70 = "m_nFModType";
    puStack_74 = &DAT_1051994c;
    pcStack_78 = (code *)0x10132bf2;
    FUN_100c78d0();
    pcStack_78 = FUN_100c77d0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x4f4;
    FUN_100c7640(&DAT_10519988,"m_fFModTimeOffset");
    pcStack_48 = FUN_100c77d0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x4f8;
    pcStack_58 = "m_fFModRate";
    puStack_5c = &DAT_105199c4;
    pcStack_60 = (code *)0x10132c2f;
    FUN_100c7640();
    pcStack_60 = FUN_100c77d0;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 4;
    uStack_6c = 0x4fc;
    pcStack_70 = "m_fFModAmplitude";
    puStack_74 = &DAT_10519a00;
    pcStack_78 = (code *)0x10132c4c;
    FUN_100c7640();
  }
  pcStack_48 = (code *)0x103b9130;
  uStack_4c = 0xc;
  puStack_50 = &DAT_1051976c;
  uStack_54 = 0x10132c65;
  FUN_100c7610();
  return 1;
}



undefined4 * __fastcall FUN_10132c80(undefined4 *param_1)

{
  FUN_10049070();
  *param_1 = C_PoseController::vftable;
  param_1[1] = C_PoseController::vftable;
  param_1[2] = C_PoseController::vftable;
  param_1[3] = C_PoseController::vftable;
  param_1[0x132] = 0xffffffff;
  param_1[0x133] = 0xffffffff;
  param_1[0x134] = 0xffffffff;
  param_1[0x135] = 0xffffffff;
  FUN_100d39b0();
  return param_1;
}



void __fastcall FUN_10132cd0(int *param_1)

{
  undefined1 local_10 [16];
  
  FUN_10017d30(local_10,&LAB_10132c70,0xc,0,0,0,0);
  (**(code **)(*param_1 + 0x1ac))(0xc4a1a000);
  param_1[0x142] = 0;
  FUN_100d39d0(0,0,0,0);
  FUN_10245e20();
  return;
}



void __fastcall FUN_10132d50(int param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar6;
  
  switch(*(undefined4 *)(param_1 + 0x4f0)) {
  case 0:
    *(undefined4 *)(param_1 + 0x508) = 0;
    return;
  case 1:
    fVar6 = (float10)fsin(((float10)*(float *)(param_1 + 0x4f4) +
                          (float10)*(float *)(PTR_DAT_104aa844 + 0xc)) *
                          (float10)*(float *)(param_1 + 0x4f8) * (float10)6.283185307179586);
    *(float *)(param_1 + 0x508) = (float)(fVar6 * (float10)*(float *)(param_1 + 0x4fc));
    return;
  case 2:
    uVar2 = FUN_10323720();
    uVar2 = uVar2 & 0x80000001;
    bVar5 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar5 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
    }
    fVar6 = (float10)*(float *)(param_1 + 0x4fc);
    if (bVar5) {
      *(float *)(param_1 + 0x508) = *(float *)(param_1 + 0x4fc);
      return;
    }
    break;
  case 3:
    uVar2 = FUN_10323720();
    uVar3 = uVar2 & 0x80000003;
    fVar6 = extraout_ST0 - (float10)(int)uVar2;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
    }
    switch(uVar3) {
    case 0:
      *(float *)(param_1 + 0x508) = (float)(fVar6 * (float10)*(float *)(param_1 + 0x4fc));
      return;
    case 1:
      *(float *)(param_1 + 0x508) =
           (float)(((float10)1 - fVar6) * (float10)*(float *)(param_1 + 0x4fc));
      return;
    case 2:
      fVar6 = fVar6 * (float10)*(float *)(param_1 + 0x4fc);
      break;
    case 3:
      goto switchD_10132e1c_caseD_3;
    default:
      goto switchD_10132d63_default;
    }
    break;
  case 4:
    uVar2 = FUN_10323720();
    uVar3 = uVar2 & 0x80000001;
    bVar5 = uVar3 == 0;
    fVar6 = extraout_ST0_00 - (float10)(int)uVar2;
    if ((int)uVar3 < 0) {
      bVar5 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar5) {
      *(float *)(param_1 + 0x508) = (float)(fVar6 * (float10)*(float *)(param_1 + 0x4fc));
      return;
    }
switchD_10132e1c_caseD_3:
    *(float *)(param_1 + 0x508) =
         (float)((fVar6 - (float10)1.0) * (float10)*(float *)(param_1 + 0x4fc));
    return;
  case 5:
    iVar4 = RandomInt(0,1);
    if (iVar4 == 0) {
      fVar1 = *(float *)(param_1 + 0x4f8) * *(float *)(PTR_DAT_104aa844 + 0x10) +
              *(float *)(param_1 + 0x508);
    }
    else {
      fVar1 = *(float *)(param_1 + 0x508) -
              *(float *)(param_1 + 0x4f8) * *(float *)(PTR_DAT_104aa844 + 0x10);
    }
    *(float *)(param_1 + 0x508) = fVar1;
    fVar1 = *(float *)(param_1 + 0x4fc);
    if ((*(float *)(param_1 + 0x508) <= *(float *)(param_1 + 0x4fc)) &&
       (fVar1 = -fVar1, fVar1 <= *(float *)(param_1 + 0x508))) {
      fVar1 = *(float *)(param_1 + 0x508);
    }
    *(float *)(param_1 + 0x508) = fVar1;
    return;
  default:
switchD_10132d63_default:
    return;
  }
  *(float *)(param_1 + 0x508) = (float)-fVar6;
  return;
}



void __thiscall FUN_10132fa0(int param_1,float param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint *local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = (uint *)(param_1 + 0x4c8);
  iVar7 = 0;
  do {
    uVar2 = *local_10;
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    }
    iVar4 = ___RTDynamicCast(uVar3,0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_BaseAnimating::RTTI_Type_Descriptor,0);
    if (iVar4 != 0) {
      FUN_10033670(*(undefined1 *)(iVar7 + 0x4d8 + param_1),&local_8,&local_c);
      uVar1 = *(undefined1 *)(iVar7 + 0x4d8 + param_1);
      local_4 = (local_c - local_8) * param_2 + local_8;
      if (*(int *)(iVar4 + 0x7c8) == 0) {
        iVar5 = (**(code **)(*(int *)(iVar4 + 4) + 0x28))();
        if (iVar5 != 0) {
          FUN_10030c10();
        }
      }
      piVar6 = *(int **)(iVar4 + 0x7c8);
      if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) {
        piVar6 = (int *)0x0;
      }
      FUN_1002ff90(piVar6,uVar1,local_4);
    }
    local_10 = local_10 + 1;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  return;
}



void __thiscall FUN_101330a0(int param_1,int param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  FUN_100497e0(param_2);
  if (param_2 == 0) {
    (**(code **)(*(int *)(param_1 + -8) + 0x1ac))(0xc4a1a000);
    *(undefined4 *)(param_1 + 0x4fc) = *(undefined4 *)(param_1 + 0x4d8);
    *(undefined1 *)(param_1 + 0x4f8) = *(undefined1 *)(param_1 + 0x4d4);
    FUN_10132fa0(*(undefined4 *)(param_1 + 0x4d8));
  }
  if (*(char *)(param_1 + 0x4f8) == *(char *)(param_1 + 0x4d4)) {
    return;
  }
  fVar1 = (float10)FUN_100d3a30(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  fVar1 = fVar1 + (float10)*(float *)(param_1 + 0x4fc);
  fVar3 = (float10)1;
  if ((float10)0 <= fVar1) {
    if (fVar3 < fVar1) {
      fVar1 = fVar1 - fVar3;
    }
  }
  else {
    fVar1 = fVar1 + fVar3;
  }
  fVar2 = fVar1 - (float10)*(float *)(param_1 + 0x4d8);
  if (*(char *)(param_1 + 0x4e0) != '\0') {
    if ((float10)0.5 <= fVar1) {
      fVar3 = (float10)-1.0;
    }
    fVar3 = (fVar3 + fVar1) - (float10)*(float *)(param_1 + 0x4d8);
    if (ABS(fVar3) <= ABS(fVar2)) {
      fVar2 = fVar3;
    }
  }
  FUN_100d39d0((float)fVar2,(float)(float10)0,*(undefined4 *)(param_1 + 0x4dc),0);
  *(undefined4 *)(param_1 + 0x4fc) = *(undefined4 *)(param_1 + 0x4d8);
  *(undefined1 *)(param_1 + 0x4f8) = *(undefined1 *)(param_1 + 0x4d4);
  return;
}



void __thiscall FUN_101331d0(int param_1,float param_2)

{
  float10 fVar1;
  
  *(float *)(param_1 + 0x504) =
       *(float *)(PTR_DAT_104aa844 + 0x10) * param_2 + *(float *)(param_1 + 0x504);
  fVar1 = (float10)FUN_100d3a30(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  fVar1 = fVar1 + (float10)*(float *)(param_1 + 0x504);
  if (fVar1 < (float10)0) {
    FUN_10132fa0((float)(fVar1 + (float10)1.0));
    return;
  }
  if ((float10)1 < fVar1) {
    FUN_10132fa0((float)(fVar1 - (float10)1));
    return;
  }
  FUN_10132fa0((float)fVar1);
  return;
}



void __fastcall FUN_10133260(int param_1)

{
  FUN_10132d50();
  FUN_101331d0(*(float *)(param_1 + 0x4fc) + *(float *)(param_1 + 0x4e0));
  return;
}



void FUN_10133290(void)

{
  return;
}



undefined2 * __thiscall FUN_101332a0(int param_1,ushort param_2)

{
  if ((DAT_10519a60 & 1) == 0) {
    DAT_10519a60 = DAT_10519a60 | 1;
    DAT_10519a58 = 0xffff;
    DAT_10519a5a = 0xffff;
    DAT_10519a5c = 0xffff;
    DAT_10519a5e = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10519a58;
  }
  return (undefined2 *)((uint)param_2 * 0x2c + *(int *)(param_1 + 4));
}



void __thiscall FUN_10133300(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x4d8);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x4d8);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_101333b0(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x2c);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x2c);
    *param_1 = iVar2;
  }
  return;
}



byte * __thiscall FUN_10133470(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  iVar3 = *(int *)(param_1 + 4);
  if ((param_2 != 0) && (iVar3 < *(int *)(param_1 + 0x18))) {
    iVar2 = iVar3 * 0x4d8;
    do {
      pbVar4 = (byte *)(*(int *)(param_1 + 0xc) + iVar2);
      if ((*pbVar4 & 1) != 0) {
        iVar1 = __stricmp((char *)(param_2 + 0x10),(char *)(pbVar4 + 0x10));
        if (iVar1 == 0) {
          iVar1 = __stricmp((char *)(param_2 + 0x74),(char *)(pbVar4 + 0x74));
          if ((iVar1 == 0) && (*(int *)(param_2 + 0xc) == *(int *)(pbVar4 + 0xc))) {
            return pbVar4;
          }
        }
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x4d8;
    } while (iVar3 < *(int *)(param_1 + 0x18));
  }
  return (byte *)0x0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10133500(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint *puVar4;
  int iStack_28;
  int iStack_20;
  int local_18 [2];
  float local_10;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  iVar3 = 0;
  local_18[1] = 0xbf800000;
  local_10 = 1.0;
  local_c = 0x3f800000;
  local_8 = 1.0;
  local_18[0] = 0;
  local_4 = 1;
  if ((_DAT_10519b0c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_10519b14);
  iVar3 = 0;
  if ((_DAT_10519a94 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar2 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_10519a9c);
  iStack_20 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x18) <= iStack_20) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x18);
    return;
  }
  iStack_28 = iStack_20 * 0x4d8;
  do {
    puVar4 = (uint *)(*(int *)(param_1 + 0xc) + iStack_28);
    switch(*puVar4 & 3) {
    case 0:
    case 2:
      if (fVar2 <= 0.0) {
        if ((float)puVar4[1] <= 0.0) {
          local_10 = 0.0;
          local_c = 0;
          local_8 = 0.0;
        }
        else {
          local_10 = 1.0;
          local_c = 0;
          local_8 = 0.0;
        }
      }
      else {
        local_10 = (float)puVar4[1] / fVar2;
        local_c = 0;
        local_8 = 0.0;
      }
      break;
    case 1:
LAB_10133619:
      if (fVar1 <= 0.0) {
        if ((float)puVar4[2] <= 0.0) {
          local_10 = 0.0;
        }
        else {
          local_10 = 1.0;
        }
        local_c = 0x3f800000;
        if ((float)puVar4[2] <= 0.0) {
          local_8 = 0.0;
        }
        else {
          local_8 = 1.0;
        }
      }
      else {
        local_10 = (float)puVar4[2] * (1.0 / fVar1);
        local_c = 0x3f800000;
        local_8 = (1.0 / fVar1) * (float)puVar4[2];
      }
      break;
    case 3:
      local_10 = 1.0;
      local_c = 0x3f800000;
      local_8 = 1.0;
      if ((float)puVar4[2] <= fVar1) goto LAB_10133619;
    }
    *param_2 = *param_2 + 1;
    local_18[0] = *param_2;
    (**(code **)(*DAT_104f319c + 0x78))(DAT_104f319c,local_18,&DAT_10381128,puVar4 + 0x36);
    iVar3 = 1;
    puVar4 = puVar4 + 0x76;
    do {
      if ((char)*puVar4 == '\0') break;
      *param_2 = *param_2 + 1;
      local_18[0] = *param_2;
      (**(code **)(*DAT_104f319c + 0x78))(DAT_104f319c,local_18,&DAT_10381128,puVar4);
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 0x40;
    } while (iVar3 < 4);
    iStack_28 = iStack_28 + 0x4d8;
    iStack_20 = iStack_20 + 1;
    if (*(int *)(param_1 + 0x18) <= iStack_20) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x18);
      return;
    }
  } while( true );
}



uint __thiscall FUN_101337a0(int param_1,uint param_2)

{
  uint in_EAX;
  
  if (param_2 < 0x800) {
    return (uint)((1 << ((byte)param_2 & 0x1f) & *(uint *)(param_1 + 0x40 + ((int)param_2 >> 5) * 4)
                  ) != 0);
  }
  return in_EAX & 0xffffff00;
}



void FUN_101337e0(int *param_1)

{
  int iVar1;
  char *_Str;
  long lVar2;
  int iVar3;
  int *piVar4;
  
  if (*param_1 < 2) {
    _memset(&DAT_10519bb0,0xff,0x100);
    PTR_PTR_104b0d48 = &DAT_10519b70;
    return;
  }
  if (PTR_PTR_104b0d48 != &DAT_10519b70) {
    _memset(&DAT_10519bb0,0,0x100);
  }
  iVar1 = *param_1;
  iVar3 = 1;
  if (1 < iVar1) {
    piVar4 = param_1 + 0x103;
    do {
      if ((iVar3 < 0) || (iVar1 <= iVar3)) {
        _Str = "";
      }
      else {
        _Str = (char *)*piVar4;
      }
      lVar2 = _atol(_Str);
      if (lVar2 < 0x800) {
        *(uint *)(&DAT_10519bb0 + (lVar2 >> 5) * 4) =
             *(uint *)(&DAT_10519bb0 + (lVar2 >> 5) * 4) | 1 << ((byte)lVar2 & 0x1f);
      }
      iVar1 = *param_1;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1);
  }
  PTR_PTR_104b0d48 = &DAT_10519b70;
  return;
}



void FUN_101338a0(int *param_1)

{
  int iVar1;
  char *_Str;
  long lVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *param_1;
  if (iVar1 < 2) {
    _memset(&DAT_10519bb0,0,0x100);
    PTR_PTR_104b0d48 = (undefined *)&PTR_vftable_104b0d68;
    return;
  }
  iVar3 = 1;
  if (1 < iVar1) {
    piVar4 = param_1 + 0x103;
    do {
      if ((iVar3 < 0) || (iVar1 <= iVar3)) {
        _Str = "";
      }
      else {
        _Str = (char *)*piVar4;
      }
      lVar2 = _atol(_Str);
      if (lVar2 < 0x800) {
        *(uint *)(&DAT_10519bb0 + (lVar2 >> 5) * 4) =
             *(uint *)(&DAT_10519bb0 + (lVar2 >> 5) * 4) & ~(1 << ((byte)lVar2 & 0x1f));
      }
      iVar1 = *param_1;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



void __thiscall FUN_10133930(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = param_1[3];
  param_1[3] = param_2[3];
  param_2[3] = uVar2;
  uVar2 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar2;
  uVar2 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar2;
  uVar2 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar2;
  uVar1 = *(undefined2 *)(param_1 + 4);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 4);
  *(undefined2 *)(param_2 + 4) = uVar1;
  uVar1 = *(undefined2 *)((int)param_1 + 0x12);
  *(undefined2 *)((int)param_1 + 0x12) = *(undefined2 *)((int)param_2 + 0x12);
  *(undefined2 *)((int)param_2 + 0x12) = uVar1;
  uVar1 = *(undefined2 *)(param_1 + 5);
  *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_2 + 5);
  *(undefined2 *)(param_2 + 5) = uVar1;
  uVar2 = param_1[6];
  param_1[6] = param_2[6];
  param_2[6] = uVar2;
  uVar1 = *(undefined2 *)((int)param_1 + 0x16);
  *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)((int)param_2 + 0x16);
  *(undefined2 *)((int)param_2 + 0x16) = uVar1;
  return;
}



ushort * __thiscall
FUN_101339c0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    iVar4 = (uint)uVar1 * 0x2c;
    *param_3 = uVar1;
    cVar2 = (*(code *)*param_1)(param_2,iVar4 + 8 + param_1[1]);
    if (cVar2 == '\0') {
      *param_4 = 0;
      if ((DAT_10519a60 & 1) == 0) {
        DAT_10519a60 = DAT_10519a60 | 1;
        DAT_10519a58 = 0xffff;
        DAT_10519a5a = 0xffff;
        DAT_10519a5c = 0xffff;
        DAT_10519a5e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10519a58;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10519a60 & 1) == 0) {
        DAT_10519a60 = DAT_10519a60 | 1;
        DAT_10519a58 = 0xffff;
        DAT_10519a5a = 0xffff;
        DAT_10519a5c = 0xffff;
        DAT_10519a5e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10519a58;
        uVar1 = DAT_10519a58;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



int __thiscall FUN_10133ad0(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar2 = param_3;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_10133300((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar4 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar4;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_10133b74;
    _memmove((void *)((param_3 + param_2) * 0x4d8 + iVar4),(void *)(param_2 * 0x4d8 + iVar4),
             iVar1 * 0x4d8);
  }
  if (0 < param_3) {
    iVar4 = param_2 * 0x4d8;
    do {
      if ((void *)(*param_1 + iVar4) != (void *)0x0) {
        _memset((void *)(*param_1 + iVar4),0,0x4d8);
      }
      iVar4 = iVar4 + 0x4d8;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
LAB_10133b74:
  if ((param_4 != (undefined4 *)0x0) && (0 < iVar2)) {
    iVar4 = param_2 * 0x4d8;
    do {
      puVar5 = (undefined4 *)(*param_1 + iVar4);
      iVar4 = iVar4 + 0x4d8;
      iVar2 = iVar2 + -1;
      puVar3 = param_4;
      for (iVar1 = 0x136; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      param_4 = param_4 + 0x136;
    } while (iVar2 != 0);
  }
  return param_2;
}



void __thiscall FUN_10133bc0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_101332a0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_101332a0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x2c;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_101332a0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_101332a0(uVar1);
    *(short *)((uint)*puVar5 * 0x2c + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_101332a0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x2c + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_101332a0(param_2);
    psVar4 = (short *)FUN_101332a0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_101332a0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x2c + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_101332a0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x2c + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10133cb0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_101332a0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_101332a0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x2c;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_101332a0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_101332a0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x2c + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_101332a0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x2c + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_101332a0(param_2);
    iVar3 = FUN_101332a0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_101332a0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x2c + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_101332a0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x2c + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x2c + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_10133db0(undefined4 *param_1,undefined4 param_2)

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
    iVar4 = (uint)uVar3 * 0x2c;
    cVar1 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar4);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)*param_1)(param_1[1] + 8 + iVar4,param_2);
      if (cVar1 == '\0') {
        return uVar3;
      }
      if ((DAT_10519a60 & 1) == 0) {
        DAT_10519a60 = DAT_10519a60 | 1;
        DAT_10519a58 = 0xffff;
        DAT_10519a5a = 0xffff;
        DAT_10519a5c = 0xffff;
        DAT_10519a5e = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_10519a58;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10519a60 & 1) == 0) {
        DAT_10519a60 = DAT_10519a60 | 1;
        DAT_10519a58 = 0xffff;
        DAT_10519a5a = 0xffff;
        DAT_10519a5c = 0xffff;
        DAT_10519a5e = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_10519a58;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10133eb0(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10519a60;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10519a58 = 0xffff;
      DAT_10519a5a = 0xffff;
      DAT_10519a5c = 0xffff;
      DAT_10519a5e = 1;
      DAT_10519a60 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10519a58;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10519a58 = 0xffff;
      DAT_10519a5a = 0xffff;
      DAT_10519a5c = 0xffff;
      DAT_10519a5e = 1;
      DAT_10519a60 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10519a58;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_10133f60(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_101332a0(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_101332a0(param_2);
    uVar5 = DAT_10519a60;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10519a58 = 0xffff;
        DAT_10519a5a = 0xffff;
        DAT_10519a5c = 0xffff;
        DAT_10519a5e = 1;
        DAT_10519a60 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10519a58;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x2c + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10519a58 = 0xffff;
        DAT_10519a5a = 0xffff;
        DAT_10519a5c = 0xffff;
        DAT_10519a5e = 1;
        DAT_10519a60 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10519a58;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x2c + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10519a58 = 0xffff;
        DAT_10519a5a = 0xffff;
        DAT_10519a5c = 0xffff;
        DAT_10519a5e = 1;
        DAT_10519a60 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x2c + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_101332a0(param_2);
    uVar5 = DAT_10519a60;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10519a58 = 0xffff;
        DAT_10519a5a = 0xffff;
        DAT_10519a5c = 0xffff;
        DAT_10519a5e = 1;
        DAT_10519a60 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10519a58;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10519a58 = 0xffff;
        DAT_10519a5a = 0xffff;
        DAT_10519a5c = 0xffff;
        DAT_10519a5e = 1;
        DAT_10519a60 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10519a58;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



int __thiscall FUN_10134110(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  void *_Src;
  undefined4 *puVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10133300((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x4d8);
    _memmove((void *)((int)_Src + 0x4d8),_Src,iVar1 * 0x4d8);
  }
  puVar2 = (undefined4 *)(param_2 * 0x4d8 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar1 = 0x136; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return param_2;
}



void __thiscall FUN_10134190(int param_1,uint param_2)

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
      if ((DAT_10519a60 & 1) == 0) {
        DAT_10519a60 = DAT_10519a60 | 1;
        DAT_10519a58 = 0xffff;
        DAT_10519a5a = 0xffff;
        DAT_10519a5c = 0xffff;
        DAT_10519a5e = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_10519a58;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x2c + *(int *)(param_1 + 4));
      }
      if ((DAT_10519a60 & 1) == 0) {
        DAT_10519a60 = DAT_10519a60 | 1;
        DAT_10519a58 = 0xffff;
        DAT_10519a5a = 0xffff;
        DAT_10519a5c = 0xffff;
        DAT_10519a5e = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_10519a58;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x2c + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10519a60 & 1) == 0) {
        DAT_10519a60 = DAT_10519a60 | 1;
        DAT_10519a58 = 0xffff;
        DAT_10519a5a = 0xffff;
        DAT_10519a5c = 0xffff;
        DAT_10519a5e = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_10519a58;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x2c + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10519a60 & 1) == 0) {
        DAT_10519a60 = DAT_10519a60 | 1;
        DAT_10519a58 = 0xffff;
        DAT_10519a5a = 0xffff;
        DAT_10519a5c = 0xffff;
        DAT_10519a5e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10519a58;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10519a60 & 1) == 0) {
        DAT_10519a60 = DAT_10519a60 | 1;
        DAT_10519a58 = 0xffff;
        DAT_10519a5a = 0xffff;
        DAT_10519a5c = 0xffff;
        DAT_10519a5e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10519a58;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
      }
      if ((DAT_10519a60 & 1) == 0) {
        DAT_10519a60 = DAT_10519a60 | 1;
        DAT_10519a58 = 0xffff;
        DAT_10519a5a = 0xffff;
        DAT_10519a5c = 0xffff;
        DAT_10519a5e = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_10519a58;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x2c + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10519a60 & 1) == 0) {
          DAT_10519a60 = DAT_10519a60 | 1;
          DAT_10519a58 = 0xffff;
          DAT_10519a5a = 0xffff;
          DAT_10519a5c = 0xffff;
          DAT_10519a5e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10519a58;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x2c + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10519a60 & 1) == 0) {
          DAT_10519a60 = DAT_10519a60 | 1;
          DAT_10519a58 = 0xffff;
          DAT_10519a5a = 0xffff;
          DAT_10519a5c = 0xffff;
          DAT_10519a5e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10519a58;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x2c + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_101345b0:
          *(undefined2 *)((uint)uVar1 * 0x2c + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x2c + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x2c + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10519a60 & 1) == 0) {
            DAT_10519a60 = DAT_10519a60 | 1;
            DAT_10519a58 = 0xffff;
            DAT_10519a5a = 0xffff;
            DAT_10519a5c = 0xffff;
            DAT_10519a5e = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_10519a58;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x2c + *(int *)(param_1 + 4));
          }
          if ((DAT_10519a60 & 1) == 0) {
            DAT_10519a60 = DAT_10519a60 | 1;
            DAT_10519a58 = 0xffff;
            DAT_10519a5a = 0xffff;
            DAT_10519a5c = 0xffff;
            DAT_10519a5e = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_10519a58;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x2c + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10133bc0(uVar8);
            if ((DAT_10519a60 & 1) == 0) {
              DAT_10519a60 = DAT_10519a60 | 1;
              DAT_10519a58 = 0xffff;
              DAT_10519a5a = 0xffff;
              DAT_10519a5c = 0xffff;
              DAT_10519a5e = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10519a58;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10519a60 & 1) == 0) {
              DAT_10519a60 = DAT_10519a60 | 1;
              DAT_10519a58 = 0xffff;
              DAT_10519a5a = 0xffff;
              DAT_10519a5c = 0xffff;
              DAT_10519a5e = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10519a58;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x2c + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x2c + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10133cb0(uVar6);
        }
      }
      else {
        if ((DAT_10519a60 & 1) == 0) {
          DAT_10519a60 = DAT_10519a60 | 1;
          DAT_10519a58 = 0xffff;
          DAT_10519a5a = 0xffff;
          DAT_10519a5c = 0xffff;
          DAT_10519a5e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_10519a58;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x2c + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10519a60 & 1) == 0) {
          DAT_10519a60 = DAT_10519a60 | 1;
          DAT_10519a58 = 0xffff;
          DAT_10519a5a = 0xffff;
          DAT_10519a5c = 0xffff;
          DAT_10519a5e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10519a58;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x2c + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_101345b0;
        if ((DAT_10519a60 & 1) == 0) {
          DAT_10519a60 = DAT_10519a60 | 1;
          DAT_10519a58 = 0xffff;
          DAT_10519a5a = 0xffff;
          DAT_10519a5c = 0xffff;
          DAT_10519a5e = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_10519a58;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x2c + *(int *)(param_1 + 4));
        }
        if ((DAT_10519a60 & 1) == 0) {
          DAT_10519a60 = DAT_10519a60 | 1;
          DAT_10519a58 = 0xffff;
          DAT_10519a5a = 0xffff;
          DAT_10519a5c = 0xffff;
          DAT_10519a5e = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_10519a58;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x2c + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10133cb0(uVar8);
          if ((DAT_10519a60 & 1) == 0) {
            DAT_10519a60 = DAT_10519a60 | 1;
            DAT_10519a58 = 0xffff;
            DAT_10519a5a = 0xffff;
            DAT_10519a5c = 0xffff;
            DAT_10519a5e = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10519a58;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10519a60 & 1) == 0) {
            DAT_10519a60 = DAT_10519a60 | 1;
            DAT_10519a58 = 0xffff;
            DAT_10519a5a = 0xffff;
            DAT_10519a5c = 0xffff;
            DAT_10519a5e = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10519a58;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x2c + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x2c + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x2c + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10133bc0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x2c + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



undefined4 * __thiscall FUN_10134770(undefined4 *param_1,byte param_2)

{
  *param_1 = CCopyableUtlVector<>::vftable;
  FUN_101499e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101347a0(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
