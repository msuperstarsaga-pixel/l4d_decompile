  param_1[5] = 0;
  *param_1 = 0;
  param_1[0xb] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 1;
  param_1[0xc] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  if (param_6 != (code *)0x0) goto LAB_100c7930;
  if (param_4 != 1) {
    if (param_4 == 2) {
      param_6 = (code *)&LAB_100c7810;
      goto LAB_100c7930;
    }
    param_6 = FUN_100c7820;
    if (param_4 == 4) goto LAB_100c7930;
  }
  param_6 = FUN_100c7800;
LAB_100c7930:
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[0xb] = param_3;
  param_1[2] = param_5;
  param_1[8] = param_6;
  return;
}



undefined4 *
FUN_100c7950(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 in_stack_00000054;
  
  puVar1 = param_1;
  param_1[0xb] = param_3;
  *param_1 = param_2;
  param_1[9] = in_stack_00000054;
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xd] = 1;
  param_1[0xc] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 5;
  param_1 = (undefined4 *)
            FUN_10001310(-(uint)((int)((ulonglong)param_5 * 0x3c >> 0x20) != 0) |
                         (uint)((ulonglong)param_5 * 0x3c));
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    _vector_constructor_iterator_(param_1,0x3c,param_5,FUN_100c75d0);
  }
  uVar2 = FUN_100c7af0(&DAT_10381128,param_2);
  iVar3 = 0;
  if (0 < (int)param_5) {
    iVar6 = 0;
    puVar4 = param_1;
    do {
      puVar7 = &param_6;
      puVar8 = puVar4;
      for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      puVar4[0xb] = iVar6;
      iVar6 = iVar6 + param_4;
      *puVar4 = (&PTR_DAT_104abf20)[iVar3];
      puVar4[0xe] = uVar2;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 0xf;
    } while (iVar3 < (int)param_5);
  }
  puVar4 = (undefined4 *)FUN_10001310(0x14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar1[10] = 0;
    return puVar1;
  }
  puVar4[2] = 0;
  puVar4[1] = param_5;
  puVar1[10] = puVar4;
  *puVar4 = param_1;
  puVar4[3] = param_2;
  *(undefined1 *)(puVar4 + 4) = 0;
  *(undefined1 *)((int)puVar4 + 0x11) = 0;
  return puVar1;
}



void * FUN_100c7a80(char *param_1,va_list param_2)

{
  char cVar1;
  char *pcVar2;
  void *_Dst;
  char local_200 [512];
  
  __vsnprintf(local_200,0x200,param_1,param_2);
  pcVar2 = local_200;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _Dst = (void *)FUN_10001310(pcVar2 + (1 - (int)(local_200 + 1)));
  _memcpy(_Dst,local_200,(size_t)(pcVar2 + (1 - (int)(local_200 + 1))));
  return _Dst;
}



void FUN_100c7af0(undefined4 param_1,undefined1 param_2)

{
  FUN_100c7a80(param_1,&param_2);
  return;
}



void FUN_100c7b10(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_100c7a80(param_2,&param_3);
  return;
}



undefined4 *
FUN_100c7be0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined **param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 *local_40;
  undefined1 local_3c [60];
  
  FUN_100c75d0();
  uVar6 = param_7 + 1;
  *param_1 = param_2;
  param_1[1] = 5;
  param_1[0xb] = 0;
  param_1[9] = &LAB_100c7870;
  local_40 = (undefined4 *)
             FUN_10001310(-(uint)((int)((ulonglong)uVar6 * 0x3c >> 0x20) != 0) |
                          (uint)((ulonglong)uVar6 * 0x3c));
  if (local_40 == (undefined4 *)0x0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    _vector_constructor_iterator_(local_40,0x3c,uVar6,FUN_100c75d0);
  }
  puVar1 = (undefined4 *)FUN_10001310(0x1c);
  puVar1[4] = param_4;
  puVar1[6] = param_7;
  puVar1[2] = param_5;
  puVar1[3] = param_6;
  puVar1[5] = param_3;
  if (param_9 == 5) {
    *puVar1 = in_stack_00000044;
  }
  else {
    puVar1[1] = in_stack_00000040;
  }
  iVar2 = FUN_10001310(0x3c);
  if (iVar2 == 0) {
    param_4 = (undefined **)0x0;
  }
  else {
    param_4 = (undefined **)FUN_100c75d0();
  }
  uVar3 = FUN_100c7af0("lengthprop%d",param_7,0,0,0,&LAB_100c7b30);
  puVar4 = (undefined4 *)FUN_100c78d0(local_3c,uVar3);
  puVar7 = param_4;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  param_4[5] = (undefined *)puVar1;
  uVar3 = FUN_100c7b10(0,"_LPT_%s_%d",param_2,param_7);
  iVar2 = FUN_10001310(0x14);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_100c78a0(param_4,1,uVar3);
  }
  puVar4 = (undefined4 *)FUN_100c7730(local_3c,"lengthproxy",0,0,uVar3,&LAB_100c7b50);
  puVar7 = local_40;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  local_40[5] = puVar1;
  uVar3 = FUN_100c7af0(&DAT_10381128,param_2);
  iVar2 = 1;
  if (1 < (int)uVar6) {
    puVar4 = local_40 + 0x1d;
    param_4 = &PTR_DAT_104abf20;
    do {
      puVar7 = &param_8;
      puVar8 = puVar4 + -0xe;
      for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      puVar4[-3] = 0;
      puVar4[-0xe] = *param_4;
      *puVar4 = uVar3;
      puVar4[-9] = puVar1;
      puVar4[-2] = iVar2 + -1;
      if (param_9 == 5) {
        puVar4[-5] = &LAB_100c7bb0;
      }
      else {
        puVar4[-6] = &LAB_100c7b80;
      }
      param_4 = param_4 + 1;
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 0xf;
    } while (iVar2 < (int)uVar6);
  }
  iVar2 = FUN_10001310(0x14);
  if (iVar2 == 0) {
    param_1[10] = 0;
    return param_1;
  }
  uVar3 = FUN_100c7b10(0,"_ST_%s_%d",param_2,param_7);
  uVar3 = FUN_100c78a0(local_40,uVar6,uVar3);
  param_1[10] = uVar3;
  return param_1;
}



undefined4 FUN_100c7e50(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)*param_1)();
  DevMsg(1,"CDummyMaterialProxy::Init( material = \"%s\" )\n",uVar1);
  return 1;
}



void FUN_100c7e70(undefined4 param_1)

{
  DevMsg(1,"CDummyMaterialProxy::OnBind( %p )\n",param_1);
  return;
}



undefined4 * __thiscall FUN_100c7e90(undefined4 *param_1,byte param_2)

{
  *param_1 = CDummyMaterialProxy::vftable;
  DevMsg(1,"CDummyMaterialProxy::~CDummyMaterialProxy()\n");
  *param_1 = IMaterialProxy::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined1 FUN_100c7f00(void)

{
  return DAT_1050df34;
}



void FUN_100c7f10(undefined1 param_1)

{
  DAT_1050df34 = param_1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100c7f60(void)

{
  if ((_DAT_1050e43c & 1) == 0) {
    _DAT_1050e43c = _DAT_1050e43c | 1;
    FUN_100c78d0(&DAT_1050df50,"should_never_see_this",0,4,0,0);
    FUN_100c7640(&DAT_1050df8c,"m_vOrigin[0]",0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1050dfc8,"m_vOrigin[1]",4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1050e004,"m_vOrigin[2]",8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1050e040,"m_vStart[0]",0xc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1050e07c,"m_vStart[1]",0x10,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1050e0b8,"m_vStart[2]",0x14,4,0,FUN_100c77d0);
    FUN_100c7690(&DAT_1050e0f4,"m_vAngles",0x24,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1050e130,"m_vNormal",0x18,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_1050e16c,"m_fFlags",0x30,4,0,0);
    FUN_100c7640(&DAT_1050e1a8,"m_flMagnitude",0x3c,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1050e1e4,"m_flScale",0x38,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1050e220,"m_nAttachmentIndex",0x44,4,0,0);
    FUN_10144f20(&DAT_1050e25c,"m_nSurfaceProp",0x48,2,&LAB_10144f00);
    FUN_100c78d0(&DAT_1050e298,"m_iEffectName",0x5c,4,0,0);
    FUN_100c78d0(&DAT_1050e2d4,"m_nMaterial",0x4c,4,0,0);
    FUN_100c78d0(&DAT_1050e310,"m_nDamageType",0x50,4,0,0);
    FUN_100c78d0(&DAT_1050e34c,"m_nHitBox",0x54,4,0,0);
    FUN_100c78d0(&DAT_1050e388,"entindex",0,0xffffffff,0,&LAB_100c7f20);
    FUN_100c78d0(&DAT_1050e3c4,"m_nColor",0x58,1,0,0);
    FUN_100c7640(&DAT_1050e400,"m_flRadius",0x40,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_1050df8c,0x14,"DT_EffectData");
  return 1;
}



void __fastcall FUN_100c81b0(int param_1)

{
  FUN_100a2480(*(undefined4 *)(param_1 + 0x34));
  return;
}



void __fastcall FUN_100c81d0(int param_1)

{
  FUN_100a24b0(*(undefined4 *)(param_1 + 0x34));
  return;
}



undefined4 __fastcall FUN_100c81f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_100a24b0(*(undefined4 *)(param_1 + 0x34));
  if (iVar1 == 0) {
    return 0xffffffff;
  }
                    // WARNING: Could not recover jumptable at 0x100c8210. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0x24))();
  return uVar2;
}



void __thiscall FUN_100c8230(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x14) = param_2;
  return;
}



void FUN_100c8240(void)

{
  return;
}



float10 FUN_100c8250(void)

{
  return (float10)*(float *)(PTR_DAT_104aa844 + 0xc);
}



undefined4 * __thiscall FUN_100c8260(undefined4 *param_1,byte param_2)

{
  *param_1 = IPredictionSystem::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100c8280(int param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  undefined **local_20;
  
  FUN_10190df0();
  uVar1 = param_2;
  local_20 = CPVSFilter::vftable;
  FUN_10191190(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar3 = (*(code *)local_20[3])();
    if (iVar3 != 0) {
      uVar2 = (**(code **)(*DAT_104f31d8 + 8))(0x14,0x23);
      uStack_38 = 0;
      uStack_34 = 0;
      param_2 = CONCAT13(uVar2,CONCAT12(uVar2,CONCAT11(uVar2,uVar2)));
      uStack_30 = 0x3f800000;
      FUN_102bbed0(&uStack_38,auStack_2c);
      FUN_101ad1d0(uVar1,auStack_2c,param_4 * 0.1,4,&param_2,0xff);
    }
  }
  FUN_10190e20();
  return;
}



void __thiscall
FUN_100c8350(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  
  FUN_10190df0();
  FUN_10191190(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = FUN_10275ad0();
    if (iVar1 != 0) {
      FUN_101aef50(param_2,param_3,param_4,param_5);
    }
  }
  FUN_10190e20();
  return;
}



void __thiscall
FUN_100c83d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  
  FUN_10190df0();
  FUN_10191190(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = FUN_10275ad0();
    if (iVar1 != 0) {
      FUN_10073590(param_2,param_3,param_4,param_5);
    }
  }
  FUN_10190e20();
  return;
}



void __thiscall
FUN_100c8450(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  FUN_10190df0();
  FUN_10191190(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = FUN_10275ad0();
    if (iVar1 != 0) {
      if (param_5 != 1) {
        if (param_5 == 2) {
          FUN_101ac810(param_2,param_3,param_4,0xffffffff,0);
          FUN_10190e20();
          return;
        }
        if (param_5 == 4) {
          FUN_101abca0(param_2,param_3,param_4,0xffffffff,0);
          FUN_10190e20();
          return;
        }
        Msg("No case for Muzzleflash type: %d\n",param_5);
        FUN_10190e20();
        return;
      }
      FUN_101abe20(param_2,param_3,param_4,0xffffffff,0,0);
    }
  }
  FUN_10190e20();
  return;
}



void __thiscall FUN_100c8580(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_10190df0();
  FUN_10191190(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = FUN_10275ad0();
    if (iVar1 != 0) {
      FUN_101af7d0(param_2,param_3,param_3,1);
    }
  }
  FUN_10190e20();
  return;
}



void __thiscall FUN_100c85f0(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  
  FUN_10190df0();
  FUN_10191190(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = FUN_10275ad0();
    if (iVar1 != 0) {
      FUN_101afca0(param_2,param_3,param_4);
    }
  }
  FUN_10190e20();
  return;
}



void __thiscall FUN_100c8660(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_10190df0();
  FUN_10191190(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = FUN_10275ad0();
    if (iVar1 != 0) {
      FUN_101af7d0(param_2,param_3,param_3,1);
      if (*(char *)(param_1 + 0x14) == '\0') {
        FUN_101ab650(param_2);
      }
    }
  }
  FUN_10190e20();
  return;
}



void __thiscall FUN_100c86e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_10190df0();
  FUN_10191190(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = FUN_10275ad0();
    if (iVar1 != 0) {
      FUN_101ad450(param_2,param_3,param_4);
    }
  }
  FUN_10190e20();
  return;
}



void __thiscall FUN_100c8750(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 != param_2) {
    if (iVar1 == 0) {
      *param_1 = *(int *)(param_2 + 0xc);
    }
    else {
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    }
    if (*(int *)(param_2 + 0xc) == 0) {
      param_1[1] = *(int *)(param_2 + 8);
    }
    else {
      *(undefined4 *)(*(int *)(param_2 + 0xc) + 8) = *(undefined4 *)(param_2 + 8);
    }
    *(int *)(param_2 + 0xc) = param_2;
    *(int *)(param_2 + 8) = param_2;
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(int *)(param_2 + 8) = param_1[1];
  param_1[1] = param_2;
  if (*(int *)(param_2 + 8) == 0) {
    *param_1 = param_2;
    return;
  }
  *(int *)(*(int *)(param_2 + 8) + 0xc) = param_2;
  return;
}



undefined4 * __fastcall FUN_100c87b0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  *param_1 = CBaseEntityList::vftable;
  param_1[0x4001] = 0;
  param_1[0x4002] = 0;
  param_1[0x4003] = 0;
  param_1[0x4004] = 0;
  puVar5 = param_1 + 1;
  iVar4 = 0x1000;
  do {
    puVar5[3] = puVar5;
    puVar5[2] = puVar5;
    uVar2 = FUN_10144ec0();
    puVar5[1] = uVar2 & 0x7fff;
    *puVar5 = 0;
    puVar5 = puVar5 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar3 = param_1 + 0x2007;
  iVar4 = 0x7ff;
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 != piVar3 + -2) {
      if (piVar1 == (int *)0x0) {
        param_1[0x4003] = piVar3[1];
      }
      else {
        piVar1[3] = piVar3[1];
      }
      if (piVar3[1] == 0) {
        param_1[0x4004] = *piVar3;
      }
      else {
        *(int *)(piVar3[1] + 8) = *piVar3;
      }
      piVar3[1] = (int)(piVar3 + -2);
      *piVar3 = (int)(piVar3 + -2);
    }
    piVar3[1] = 0;
    *piVar3 = param_1[0x4004];
    piVar1 = piVar3 + -2;
    param_1[0x4004] = piVar1;
    if (*piVar3 == 0) {
      param_1[0x4003] = piVar1;
    }
    else {
      *(int **)(*piVar3 + 0xc) = piVar1;
    }
    piVar3 = piVar3 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return param_1;
}



uint * __thiscall
FUN_100c8880(undefined4 *param_1,uint *param_2,int *param_3,uint param_4,int param_5)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + param_4 * 4 + 1;
  *puVar1 = param_3;
  if (param_5 != -1) {
    puVar1[1] = param_5;
  }
  FUN_100c8750(puVar1);
  *param_2 = puVar1[1] << 0xc | param_4;
  (**(code **)(*param_3 + 4))(param_2);
  (**(code **)*param_1)(param_3,*param_2);
  return param_2;
}



void __thiscall FUN_100c88f0(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_2;
  iVar3 = param_2 * 4;
  piVar1 = param_1 + param_2 * 4 + 1;
  if ((int *)param_1[iVar3 + 1] != (int *)0x0) {
    param_2 = 0xffffffff;
    (**(code **)(*(int *)param_1[iVar3 + 1] + 4))(&param_2);
    (**(code **)(*param_1 + 4))(*piVar1,piVar1[1] << 0xc | uVar4);
    piVar1[1] = piVar1[1] + 1U & 0x7fff;
    piVar2 = (int *)piVar1[2];
    *piVar1 = 0;
    if (piVar2 != piVar1) {
      if (piVar2 == (int *)0x0) {
        param_1[0x4001] = piVar1[3];
      }
      else {
        piVar2[3] = piVar1[3];
      }
      if (piVar1[3] == 0) {
        param_1[0x4002] = piVar1[2];
      }
      else {
        *(int *)(piVar1[3] + 8) = piVar1[2];
      }
      piVar1[3] = (int)piVar1;
      piVar1[2] = (int)piVar1;
    }
    if (0x7ff < (int)uVar4) {
      FUN_100c8750(piVar1);
    }
  }
  return;
}



void __fastcall FUN_100c89b0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = CBaseEntityList::vftable;
  iVar2 = param_1[0x4001];
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0xc);
    FUN_100c88f0((iVar2 - (int)param_1) + -4 >> 4);
    iVar2 = iVar1;
  }
  return;
}



undefined4 FUN_100c89e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100c8880(param_1,param_2,param_3,param_4);
  return param_1;
}



uint * __thiscall FUN_100c8a00(undefined4 *param_1,uint *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = param_1[0x4003];
  if (iVar2 == 0) {
    Warning("CBaseEntityList::AddNonNetworkableEntity: no free slots!\n");
    *param_2 = 0xffffffff;
    return param_2;
  }
  iVar3 = *(int *)(iVar2 + 8);
  if (iVar3 != iVar2) {
    if (iVar3 == 0) {
      param_1[0x4003] = *(undefined4 *)(iVar2 + 0xc);
    }
    else {
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      param_1[0x4004] = *(undefined4 *)(iVar2 + 8);
    }
    else {
      *(undefined4 *)(*(int *)(iVar2 + 0xc) + 8) = *(undefined4 *)(iVar2 + 8);
    }
    *(int *)(iVar2 + 0xc) = iVar2;
    *(int *)(iVar2 + 8) = iVar2;
  }
  uVar4 = (iVar2 - (int)param_1) + -4 >> 4;
  puVar1 = param_1 + uVar4 * 4 + 1;
  *puVar1 = param_3;
  FUN_100c8750(puVar1);
  *param_2 = puVar1[1] << 0xc | uVar4;
  (**(code **)(*param_3 + 4))(param_2);
  (**(code **)*param_1)(param_3,*param_2);
  return param_2;
}



void FUN_100c8ac0(void)

{
  FUN_100c88f0();
  return;
}



void __thiscall FUN_100c8ae0(int param_1,int *param_2)

{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*param_2 + 0x28))();
  (**(code **)(**(int **)(param_1 + 8) + 0x28))(*pfVar1 - 15.0,pfVar1[1],pfVar1[2]);
  return;
}



undefined4 * __thiscall FUN_100c8b20(undefined4 *param_1,byte param_2)

{
  *param_1 = IMaterialProxy::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x100c8b87)

undefined4 __thiscall FUN_100c8b60(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  *(int **)(param_1 + 4) = param_2;
  uVar1 = (**(code **)(*param_2 + 0x2c))("$refractamount",&param_2);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return 1;
}



void __fastcall FUN_100c8ba0(int param_1)

{
  float10 fVar1;
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0x6c))();
    fVar1 = (float10)1 - fVar1;
    fVar1 = fVar1 * fVar1;
    (**(code **)(**(int **)(param_1 + 8) + 0xc))
              ((float)(((float10)1 - fVar1 * fVar1) * (float10)0.25));
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x100c8c27)

undefined4 __thiscall FUN_100c8c00(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  *(int **)(param_1 + 4) = param_2;
  uVar1 = (**(code **)(*param_2 + 0x2c))("$entityorigin",&param_2);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return 1;
}



void __thiscall FUN_100c8c40(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 0x28))();
  (**(code **)(**(int **)(param_1 + 8) + 0x28))(*puVar1,puVar1[1],puVar1[2]);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100c8ca0(void)

{
  if ((_DAT_1050e5e0 & 1) == 0) {
    _DAT_1050e5e0 = _DAT_1050e5e0 | 1;
    FUN_100c78d0(&DAT_1050e4f0,"should_never_see_this",0,4,0,0);
    FUN_100c7640(&DAT_1050e52c,"m_flLifetime",8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1050e568,"m_flStartSize",0xc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1050e5a4,"m_flEndSize",0x10,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_1050e52c,3,"DT_EntityParticleTrailInfo");
  return 1;
}



byte * __thiscall FUN_100c8d40(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_100c8d69;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_100c8dc6:
    iVar2 = 0;
  }
  else {
LAB_100c8d69:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_100c8dc6;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_100c8dc6;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_100c8dc6;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -8))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



byte * __thiscall FUN_100c8df0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_100c8e19;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_100c8e76:
    iVar2 = 0;
  }
  else {
LAB_100c8e19:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_100c8e76;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_100c8e76;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_100c8e76;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0xc))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



byte * __thiscall FUN_100c8ea0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_100c8ec9;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_100c8f26:
    iVar2 = 0;
  }
  else {
LAB_100c8ec9:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_100c8f26;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_100c8f26;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_100c8f26;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x10))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



undefined4 * __fastcall FUN_100c8f50(undefined4 *param_1)

{
  undefined4 local_4;
  
  local_4 = 0x40800000;
  *param_1 = EntityParticleTrailInfo_t::vftable;
  param_1[1] = 0;
  FUN_100c8d40(&local_4);
  local_4 = 0x40000000;
  FUN_100c8df0(&local_4);
  local_4 = 0x40400000;
  FUN_100c8ea0(&local_4);
  return param_1;
}



undefined ** FUN_100c8fb0(void)

{
  return &PTR_LAB_104ae09c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100c8fc0(void)

{
  if ((_DAT_1050e6d4 & 1) == 0) {
    _DAT_1050e6d4 = _DAT_1050e6d4 | 1;
    FUN_100c78d0(&DAT_1050e620,"should_never_see_this",0,4,0,0);
    FUN_100c7640(&DAT_1050e65c,"m_flFadeStartDist",0x4c8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1050e698,"m_flFadeEndDist",0x4cc,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_1050e65c,2,"DT_DetailController");
  return 1;
}



undefined4 FUN_100c9040(void)

{
  return DAT_1050e5fc;
}



undefined4 * __thiscall FUN_100c9100(undefined4 *param_1,byte param_2)

{
  bool bVar1;
  
  bVar1 = DAT_1050e5fc == param_1;
  *param_1 = C_EnvDetailController::vftable;
  param_1[1] = C_EnvDetailController::vftable;
  param_1[2] = C_EnvDetailController::vftable;
  param_1[3] = C_EnvDetailController::vftable;
  if (bVar1) {
    DAT_1050e5fc = (undefined4 *)0x0;
  }
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100c9150(int param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = *(float *)(param_1 + 0x5c);
  if ((!NAN(fVar1) && !NAN(param_2)) && fVar1 < param_2 != (fVar1 == param_2)) {
    do {
      fVar2 = (float10)(**(code **)(*(int *)(param_1 + 0x110) + 4))(0xc1200000,0x41200000);
      *(float *)(param_1 + 0x70) = (float)fVar2;
      fVar2 = (float10)(**(code **)(*(int *)(param_1 + 0x110) + 4))(0xbe4ccccd,0x3e4ccccd);
      *(float *)(param_1 + 0x74) = (float)(fVar2 + (float10)1.0);
      *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) + 0.1;
      fVar1 = *(float *)(param_1 + 0x5c);
    } while ((!NAN(fVar1) && !NAN(param_2)) && fVar1 < param_2 != (fVar1 == param_2));
  }
  return;
}



float10 __thiscall FUN_100c91e0(int param_1,float param_2)

{
  int *piVar1;
  float *pfVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  float10 fVar9;
  undefined4 uStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  FUN_100c9150(param_2);
  while( true ) {
    fVar4 = *(float *)(param_1 + 100) - *(float *)(param_1 + 0x60);
    fVar6 = param_2 - *(float *)(param_1 + 0x60);
    if (fVar6 <= fVar4) {
      fVar5 = fVar6;
    }
    else {
      fVar5 = fVar4;
    }
    if (*(float *)(param_1 + 0x68) <= *(float *)(param_1 + 0x44)) {
      if ((*(float *)(param_1 + 0x68) < *(float *)(param_1 + 0x44)) &&
         (fVar5 = *(float *)(param_1 + 0x44) - fVar5 * 15.0, *(float *)(param_1 + 0x44) = fVar5,
         fVar5 < *(float *)(param_1 + 0x68))) {
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x68);
      }
    }
    else {
      fVar5 = fVar5 * 150.0 + *(float *)(param_1 + 0x44);
      *(float *)(param_1 + 0x44) = fVar5;
      if (*(float *)(param_1 + 0x68) < fVar5) {
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x68);
      }
    }
    if (fVar6 <= fVar4) break;
    piVar1 = (int *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 100);
    if (*(char *)(param_1 + 0x6c) == '\0') {
      iVar7 = (**(code **)(*piVar1 + 8))
                        (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
      *(float *)(param_1 + 0x68) = (float)iVar7;
      (**(code **)(*piVar1 + 8))(-*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x2c));
      FUN_10323720();
      uVar8 = FUN_10323720();
      *(undefined4 *)(param_1 + 0x40) = uVar8;
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(float *)(param_1 + 100) = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 100);
    }
    else {
      iVar7 = (**(code **)(*piVar1 + 8))
                        (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
      pcVar3 = *(code **)(*piVar1 + 4);
      *(float *)(param_1 + 0x68) = (float)iVar7;
      *(undefined1 *)(param_1 + 0x6c) = 0;
      fVar9 = (float10)(*pcVar3)(0,*(undefined4 *)(param_1 + 0x24));
      *(float *)(param_1 + 100) =
           (float)(fVar9 + (float10)*(float *)(param_1 + 0x20) + (float10)*(float *)(param_1 + 100))
      ;
    }
  }
  *(float *)(param_1 + 0x60) = param_2;
  pfVar2 = (float *)(param_1 + 0x48);
  uStack_c = 0;
  fStack_8 = (float)*(int *)(param_1 + 0x40) + *(float *)(param_1 + 0x70);
  uStack_4 = 0;
  FUN_102bbcf0(&uStack_c,pfVar2);
  fVar4 = *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x44);
  *pfVar2 = *pfVar2 * fVar4;
  *(float *)(param_1 + 0x4c) = fVar4 * *(float *)(param_1 + 0x4c);
  *(float *)(param_1 + 0x50) = fVar4 * *(float *)(param_1 + 0x50);
  return (float10)param_2 + (float10)0.01;
}



byte * __thiscall FUN_100c93a0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_100c93c9;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_100c9426:
    iVar2 = 0;
  }
  else {
LAB_100c93c9:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_100c9426;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_100c9426;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_100c9426;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -4))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



byte * __thiscall FUN_100c9450(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_100c9479;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_100c94d6:
    iVar2 = 0;
  }
  else {
LAB_100c9479:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_100c94d6;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_100c94d6;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_100c94d6;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -8))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



byte * __thiscall FUN_100c9500(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_100c9529;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_100c9586:
    iVar2 = 0;
  }
  else {
LAB_100c9529:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_100c9586;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_100c9586;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_100c9586;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x54))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



byte * __thiscall FUN_100c95b0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_100c95d9;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_100c9636:
    iVar2 = 0;
  }
  else {
LAB_100c95d9:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_100c9636;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_100c9636;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_100c9636;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x58))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



void __thiscall FUN_100c9660(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x78) = param_2;
  *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5c) = param_4;
  *(undefined4 *)(param_1 + 100) = param_4;
  *(undefined4 *)(param_1 + 0x60) = param_4;
  FUN_100c93a0((undefined4 *)(param_1 + 0x60));
  FUN_100c9450(&param_3);
  uVar1 = param_3;
  (*(code *)**(undefined4 **)(param_1 + 0x7c))(param_3);
  (*(code *)**(undefined4 **)(param_1 + 0x110))(uVar1);
  puVar2 = (undefined4 *)FUN_100c9500(&param_3);
  *(undefined4 *)(param_1 + 0x40) = *puVar2;
  puVar2 = (undefined4 *)FUN_100c95b0(&param_4);
  uVar1 = *puVar2;
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  return;
}



void FUN_100c96f0(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = DAT_104ae104;
  while (uVar1 != 0xffff) {
    iVar3 = (uint)uVar1 * 8;
    iVar2 = *(int *)(iVar3 + DAT_104ae0f8);
    *(undefined4 *)(iVar2 + 0x48) = 0;
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(undefined4 *)(iVar2 + 0x50) = 0;
    uVar1 = *(ushort *)(iVar3 + 6 + DAT_104ae0f8);
  }
  return;
}



void FUN_100c9740(undefined4 *param_1,float *param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ushort uVar10;
  float10 fVar11;
  
  uVar2 = DAT_104ae104;
  while (uVar10 = DAT_104ae104, uVar2 != 0xffff) {
    iVar6 = (uint)uVar2 * 8;
    iVar3 = *(int *)(iVar6 + DAT_104ae0f8);
    fVar7 = *(float *)(iVar3 + 0x30) - *param_2;
    fVar8 = *(float *)(iVar3 + 0x34) - param_2[1];
    fVar9 = *(float *)(iVar3 + 0x38) - param_2[2];
    fVar11 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar8 * fVar8 + fVar9 * fVar9 + fVar7 * fVar7);
    if (fVar11 < (float10)*(int *)(iVar3 + 0x14)) {
      uVar5 = *(undefined4 *)(iVar3 + 0x4c);
      *param_1 = *(undefined4 *)(iVar3 + 0x48);
      uVar4 = *(undefined4 *)(iVar3 + 0x50);
      param_1[1] = uVar5;
      param_1[2] = uVar4;
      return;
    }
    uVar2 = *(ushort *)(iVar6 + 6 + DAT_104ae0f8);
  }
  while( true ) {
    if (uVar10 == 0xffff) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    piVar1 = (int *)(DAT_104ae0f8 + (uint)uVar10 * 8);
    iVar3 = *piVar1;
    if ((float)*(int *)(iVar3 + 0x14) == -1.0) break;
    uVar10 = *(ushort *)((int)piVar1 + 6);
  }
  *param_1 = *(undefined4 *)(iVar3 + 0x48);
  uVar5 = *(undefined4 *)(iVar3 + 0x50);
  param_1[1] = *(undefined4 *)(iVar3 + 0x4c);
  param_1[2] = uVar5;
  return;
}



void __fastcall FUN_100c9830(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  if ((short)param_1[5] != -1) {
    uVar3 = *(ushort *)(param_1 + 3);
    while (uVar3 != 0xffff) {
      iVar1 = *param_1 + (uint)uVar3 * 0xc;
      uVar2 = *(ushort *)(iVar1 + 10);
      *(ushort *)(iVar1 + 8) = uVar3;
      if (uVar2 == 0xffff) {
        uVar3 = *(ushort *)(param_1 + 4);
      }
      else {
        uVar3 = uVar2;
      }
      *(ushort *)(iVar1 + 10) = uVar3;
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



undefined4 * __fastcall FUN_100c98a0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = CEnvWindShared::vftable;
  local_4 = param_1;
  CUniformRandomStream::CUniformRandomStream((CUniformRandomStream *)(param_1 + 0x1f));
  CUniformRandomStream::CUniformRandomStream((CUniformRandomStream *)(param_1 + 0x44));
  param_1[0x6b] = 0x41200000;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  *(undefined2 *)(param_1 + 0x71) = 0xffff;
  *(undefined2 *)(param_1 + 0x6f) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1be) = 0xffff;
  *(undefined2 *)(param_1 + 0x70) = 0xffff;
  param_1[0x72] = param_1[0x6c];
  *(undefined2 *)((int)param_1 + 0x1c2) = 0;
  param_1[0x6a] = 0xff7fffff;
  param_1[0x74] = 0x41200000;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  *(undefined2 *)(param_1 + 0x7a) = 0xffff;
  *(undefined2 *)(param_1 + 0x78) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1e2) = 0xffff;
  *(undefined2 *)(param_1 + 0x79) = 0xffff;
  param_1[0x7b] = param_1[0x75];
  *(undefined2 *)((int)param_1 + 0x1e6) = 0;
  param_1[0x73] = 0xff7fffff;
  param_1[0x69] = 0;
  local_4 = param_1;
  FUN_100499e0(&local_4);
  return param_1;
}



void __fastcall FUN_100c9990(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_4;
  
  *param_1 = CEnvWindShared::vftable;
  if (param_1[0x69] != 0) {
    local_4 = param_1;
    piVar2 = (int *)FUN_1014e0a0();
    (**(code **)(*piVar2 + 0x14))(param_1[0x69]);
  }
  local_4 = param_1;
  FUN_100fbe60(&local_4);
  FUN_100c9830();
  if (-1 < (int)param_1[0x77]) {
    iVar1 = param_1[0x75];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x75] = 0;
    }
    param_1[0x76] = 0;
  }
  FUN_100c9830();
  if (-1 < (int)param_1[0x6e]) {
    iVar1 = param_1[0x6c];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x6c] = 0;
    }
    param_1[0x6d] = 0;
  }
  return;
}



void FUN_100c9a40(void)

{
  DAT_1050e6d8 = 0;
  return;
}



int FUN_100c9a50(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_1050e6e8) {
    piVar2 = DAT_1050e6dc;
    do {
      if (*piVar2 == param_1) {
        if (DAT_1050e6dc + iVar1 * 3 == (int *)0x0) {
          return -1;
        }
        return (DAT_1050e6dc + iVar1 * 3)[1];
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar1 < DAT_1050e6e8);
  }
  return -1;
}



undefined4 FUN_100c9aa0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_10154530(param_1);
  if ((iVar2 < 0) ||
     (puVar1 = (undefined4 *)(DAT_1050e6dc + iVar2 * 0xc), puVar1 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  return *puVar1;
}



undefined4 FUN_100c9ad0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = 0;
  if (0 < DAT_1050e6e8) {
    piVar3 = DAT_1050e6dc;
    do {
      if (*piVar3 == param_1) {
        if (DAT_1050e6dc + iVar1 * 3 == (int *)0x0) {
          return 0;
        }
        uVar2 = FUN_101545a0((short)(DAT_1050e6dc + iVar1 * 3)[2]);
        return uVar2;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar1 < DAT_1050e6e8);
  }
  return 0;
}



int __thiscall FUN_100c9b20(int *param_1,int param_2)

{
  void *_Src;
  int iVar1;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102fe810((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0xc);
    _memmove((void *)((int)_Src + 0xc),_Src,iVar1 * 0xc);
  }
  return param_2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100c9b80(void)

{
  FUN_101545f0();
  DAT_1050e6e8 = 0;
  if (DAT_1050e6e4 < 0) {
    _DAT_104ae114 = _DAT_104ae114 + 1;
    _DAT_1050e6ec = DAT_1050e6dc;
    return;
  }
  if (DAT_1050e6dc != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(DAT_1050e6dc);
    DAT_1050e6dc = 0;
  }
  _DAT_104ae114 = _DAT_104ae114 + 1;
  _DAT_1050e6e0 = 0;
  _DAT_1050e6ec = DAT_1050e6dc;
  return;
}



int * FUN_100c9bf0(undefined4 param_1,int param_2,byte param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = FUN_100c9b20(DAT_1050e6e8);
  piVar1 = (int *)(DAT_1050e6dc + iVar3 * 0xc);
  *piVar1 = param_2;
  uVar2 = FUN_101546d0(param_1,iVar3);
  iVar3 = DAT_1050e6d8;
  *(undefined2 *)(piVar1 + 2) = uVar2;
  *(ushort *)((int)piVar1 + 10) = (ushort)param_3;
  piVar1[1] = param_4;
  if (iVar3 < param_2) {
    DAT_1050e6d8 = param_2;
  }
  return piVar1;
}



undefined4 FUN_100c9c50(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10154530(param_1);
  if ((-1 < iVar1) && (DAT_1050e6dc + iVar1 * 3 != (int *)0x0)) {
    return 0;
  }
  iVar1 = 0;
  if (0 < DAT_1050e6e8) {
    piVar2 = DAT_1050e6dc;
    do {
      if (*piVar2 == param_2) {
        if (DAT_1050e6dc + iVar1 * 3 != (int *)0x0) {
          return 0;
        }
        break;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar1 < DAT_1050e6e8);
  }
  FUN_100c9bf0(param_1,param_2,0,param_3);
  return 1;
}



undefined4 FUN_100c9cc0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_10154530(param_1);
  if ((iVar1 < 0) ||
     (puVar2 = (undefined4 *)(DAT_1050e6dc + iVar1 * 0xc), puVar2 == (undefined4 *)0x0)) {
    puVar2 = (undefined4 *)FUN_100c9bf0(param_1,DAT_1050e6d8 + 1,1,1);
  }
  else if (*(short *)((int)puVar2 + 10) == 0) {
    Warning("***\nShared<->Private Event collision!\n***\n");
    return 0xffffffff;
  }
  return *puVar2;
}



void FUN_100c9d20(void)

{
  FUN_100c9c50("AE_EMPTY",0,1);
  FUN_100c9c50("AE_NPC_LEFTFOOT",1,1);
  FUN_100c9c50("AE_NPC_RIGHTFOOT",2,1);
  FUN_100c9c50("AE_NPC_BODYDROP_LIGHT",3,1);
  FUN_100c9c50("AE_NPC_BODYDROP_HEAVY",4,1);
  FUN_100c9c50("AE_NPC_SWISHSOUND",5,1);
  FUN_100c9c50("AE_NPC_180TURN",6,1);
  FUN_100c9c50("AE_NPC_ITEM_PICKUP",7,1);
  FUN_100c9c50("AE_NPC_WEAPON_DROP",8,1);
  FUN_100c9c50("AE_NPC_WEAPON_SET_SEQUENCE_NAME",9,1);
  FUN_100c9c50("AE_NPC_WEAPON_SET_SEQUENCE_NUMBER",10,1);
  FUN_100c9c50("AE_NPC_WEAPON_SET_ACTIVITY",0xb,1);
  FUN_100c9c50("AE_NPC_HOLSTER",0xc,1);
  FUN_100c9c50("AE_NPC_DRAW",0xd,1);
  FUN_100c9c50("AE_NPC_WEAPON_FIRE",0xe,9);
  FUN_100c9c50("AE_CL_PLAYSOUND",0xf,0x10);
  FUN_100c9c50("AE_SV_PLAYSOUND",0x10,1);
  FUN_100c9c50("AE_CL_STOPSOUND",0x11,0x10);
  FUN_100c9c50("AE_START_SCRIPTED_EFFECT",0x12,1);
  FUN_100c9c50("AE_STOP_SCRIPTED_EFFECT",0x13,1);
  FUN_100c9c50("AE_CLIENT_EFFECT_ATTACH",0x14,0x10);
  FUN_100c9c50("AE_MUZZLEFLASH",0x15,0x10);
  FUN_100c9c50("AE_NPC_MUZZLEFLASH",0x16,0x10);
  FUN_100c9c50("AE_THUMPER_THUMP",0x17,1);
  FUN_100c9c50("AE_AMMOCRATE_PICKUP_AMMO",0x18,1);
  FUN_100c9c50("AE_NPC_RAGDOLL",0x19,1);
  FUN_100c9c50("AE_NPC_ADDGESTURE",0x1a,1);
  FUN_100c9c50("AE_NPC_RESTARTGESTURE",0x1b,1);
  FUN_100c9c50("AE_NPC_ATTACK_BROADCAST",0x1c,1);
  FUN_100c9c50("AE_NPC_HURT_INTERACTION_PARTNER",0x1d,1);
  FUN_100c9c50("AE_NPC_SET_INTERACTION_CANTDIE",0x1e,1);
  FUN_100c9c50("AE_SV_DUSTTRAIL",0x1f,1);
  FUN_100c9c50("AE_CL_CREATE_PARTICLE_EFFECT",0x20,0x10);
  FUN_100c9c50("AE_RAGDOLL",0x21,1);
  FUN_100c9c50("AE_CL_ENABLE_BODYGROUP",0x22,0x10);
  FUN_100c9c50("AE_CL_DISABLE_BODYGROUP",0x23,0x10);
  FUN_100c9c50("AE_CL_BODYGROUP_SET_VALUE",0x24,0x10);
  FUN_100c9c50("AE_WPN_PRIMARYATTACK",0x25,0x11);
  FUN_100c9c50("AE_WPN_INCREMENTAMMO",0x26,0x11);
  FUN_100c9c50("AE_WPN_HIDE",0x27,0x11);
  FUN_100c9c50("AE_WPN_UNHIDE",0x28,0x11);
  FUN_100c9c50("AE_FOOTSTEP_LEFT",0x29,0x11);
  FUN_100c9c50("AE_FOOTSTEP_RIGHT",0x2a,0x11);
  FUN_100c9c50("AE_ATTACK_START",0x2b,0x11);
  FUN_100c9c50("AE_ATTACK_HIT",0x2c,0x19);
  FUN_100c9c50("AE_ATTACK_END",0x2d,0x19);
  FUN_100c9c50("AE_OPTIONAL_END",0x2e,0x11);
  FUN_100c9c50("AE_HIDE_WEAPON",0x2f,0x11);
  FUN_100c9c50("AE_PICKUP_CLIPIN",0x30,0x19);
  FUN_100c9c50("AE_PICKUP_CHARGING",0x31,0x19);
  FUN_100c9c50("AE_PICKUP_FASSIST",0x32,0x19);
  FUN_100c9c50("AE_RELOAD_CLIPOUT",0x33,0x19);
  FUN_100c9c50("AE_RELOAD_CLIPIN",0x34,0x19);
  FUN_100c9c50("AE_RELOAD_EMPTY_CLIPOUT",0x35,0x19);
  FUN_100c9c50("AE_RELOAD_EMPTY_CLIPIN",0x36,0x19);
  FUN_100c9c50("AE_RELOAD_EMPTY_CLIPIN2",0x37,0x19);
  FUN_100c9c50("AE_RELOAD_SHELL_INSERT",0x38,9);
  FUN_100c9c50("AE_RELOAD_PUMPEND",0x39,0x19);
  FUN_100c9c50("AE_LOCK_STATE_CHANGED",0x3a,1);
  FUN_100c9c50("AE_TUG_INCAP",0x3b,1);
  FUN_100c9c50("AE_HIT_HEAD_FRONT",0x3c,0x11);
  FUN_100c9c50("AE_HIT_HEAD_BACK",0x3d,0x11);
  FUN_100c9c50("AE_HIT_STOMACH",0x3e,0x11);
  FUN_100c9c50("AE_HIT_CHEST",0x3f,0x11);
  FUN_100c9c50("AE_HIT_BACK_UPPER",0x40,0x11);
  FUN_100c9c50("AE_HIT_BACK_LOWER",0x41,0x11);
  FUN_100c9c50("AE_HIT_SHOULDER_RIGHT_FRONT",0x42,0x11);
  FUN_100c9c50("AE_HIT_SHOULDER_RIGHT_BACK",0x43,0x11);
  FUN_100c9c50("AE_HIT_SHOULDER_LEFT_FRONT",0x44,0x11);
  FUN_100c9c50("AE_HIT_SHOULDER_LEFT_BACK",0x45,0x11);
  FUN_100c9c50("AE_HIT_LEG_RIGHT_FRONT",0x46,0x11);
  FUN_100c9c50("AE_HIT_LEG_RIGHT_BACK",0x47,0x11);
  FUN_100c9c50("AE_HIT_LEG_LEFT_FRONT",0x48,0x11);
  FUN_100c9c50("AE_HIT_LEG_LEFT_BACK",0x49,0x11);
  FUN_100c9c50("AE_HIT_ARM_RIGHT_SEVERED",0x4a,0x11);
  FUN_100c9c50("AE_HIT_ARM_LEFT_SEVERED",0x4b,0x11);
  FUN_100c9c50("AE_HIT_LEG_RIGHT_SEVERED",0x4c,0x11);
  FUN_100c9c50("AE_HIT_LEG_LEFT_SEVERED",0x4d,0x11);
  FUN_100c9c50("AE_HIT_FRONT",0x4e,0x11);
  FUN_100c9c50("AE_HIT_BACK",0x4f,0x11);
  FUN_100c9c50("AE_HIT_LEFT",0x50,0x11);
  FUN_100c9c50("AE_HIT_RIGHT",0x51,0x11);
  return;
}



char * FUN_100ca1d0(char *param_1,char *param_2,undefined1 *param_3,undefined *param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 0;
  }
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  if (DAT_1050e900 == '\0') {
    FUN_102cdab0(&DAT_1050e7f8,&DAT_103a9340);
    FUN_102cdab0(&DAT_1050e6f8,"{}()\':");
    DAT_1050e900 = '\x01';
  }
  if ((param_4 == (undefined *)0x0) && (param_4 = &DAT_1050e7f8, DAT_1050e901 == '\0')) {
    param_4 = &DAT_1050e6f8;
  }
  iVar4 = 0;
  *param_2 = '\0';
LAB_100ca243:
  cVar2 = *param_1;
  while (iVar3 = (int)cVar2, iVar3 < 0x21) {
    if (iVar3 == 0) {
      return (char *)0x0;
    }
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  if (iVar3 == 0x2f) {
    if (param_1[1] == '/') {
      cVar2 = *param_1;
      while ((cVar2 != '\0' && (cVar2 != '\n'))) {
        pcVar1 = param_1 + 1;
        param_1 = param_1 + 1;
        cVar2 = *pcVar1;
      }
    }
    else {
      if (param_1[1] != '*') goto LAB_100ca2f0;
      pcVar1 = param_1 + 2;
      param_1 = param_1 + 2;
      cVar2 = *pcVar1;
      while (cVar2 != '\0') {
        if ((cVar2 == '*') && (param_1[1] == '/')) {
          param_1 = param_1 + 2;
          break;
        }
        pcVar1 = param_1 + 1;
        param_1 = param_1 + 1;
        cVar2 = *pcVar1;
      }
    }
    goto LAB_100ca243;
  }
  if (iVar3 == 0x22) {
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = 1;
    }
    cVar2 = param_1[1];
    param_1 = param_1 + 2;
    if (cVar2 != '\"') {
      while (cVar2 != '\0') {
        param_2[iVar4] = cVar2;
        cVar2 = *param_1;
        iVar4 = iVar4 + 1;
        param_1 = param_1 + 1;
        if (cVar2 == '\"') {
          param_2[iVar4] = '\0';
          return param_1;
        }
      }
    }
    goto LAB_100ca31a;
  }
LAB_100ca2f0:
  if (param_4[iVar3] != '\0') {
    *param_2 = cVar2;
    param_2[1] = '\0';
    return param_1 + 1;
  }
  do {
    param_2[iVar4] = (char)iVar3;
    iVar3 = (int)param_1[1];
    param_1 = param_1 + 1;
    iVar4 = iVar4 + 1;
    if (param_4[iVar3] != '\0') break;
  } while (0x20 < iVar3);
LAB_100ca31a:
  param_2[iVar4] = '\0';
  return param_1;
}



void FUN_100ca330(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100ca1d0(param_1,param_2,param_3,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __thiscall
FUN_100ca350(undefined4 *param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  
  *param_1 = CFlashlightEffect::vftable;
  FUN_10135e60();
  FUN_10135e60();
  param_1[5] = 0x3f800000;
  _DAT_1050e908 = _DAT_1050e908 + 1;
  param_1[4] = param_4;
  param_1[2] = param_2;
  *(undefined2 *)(param_1 + 3) = 0xffff;
  *(undefined1 *)(param_1 + 1) = 0;
  if (param_3 == (char *)0x0) {
    *(undefined1 *)(param_1 + 8) = 0;
    cVar1 = (**(code **)(*DAT_10562cd8 + 0xc4))();
    if (cVar1 == '\0') {
      param_3 = "effects/flashlight001";
    }
    else {
      param_3 = "effects/flashlight_border";
    }
  }
  else {
    FUN_102c53f0(param_1 + 8,param_3,0x40);
  }
  FUN_10283910(param_3,"Other textures",1);
  FUN_10283910("effects/muzzleflash_light","Other textures",1);
  return param_1;
}



void __fastcall FUN_100ca410(int param_1)

{
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  return;
}



void __fastcall FUN_100ca420(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
  if (cVar1 != '\0') {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102c7020("FlashlightState");
    }
    FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
    FUN_102c7fa0("entindex",*(undefined4 *)(param_1 + 8));
    FUN_102c7fa0("flashlightHandle",*(undefined2 *)(param_1 + 0xc));
    FUN_102c8030("flashlightState",0);
    FUN_10248d50(0,uVar3);
    FUN_102c8290();
  }
  if (*(short *)(param_1 + 0xc) != -1) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x50))(*(short *)(param_1 + 0xc));
    *(undefined2 *)(param_1 + 0xc) = 0xffff;
  }
  return;
}



undefined4 __fastcall FUN_100ca4e0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  uVar1 = *(uint *)(param_1 + 0x170c + iVar2 * 4);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100ca530(float *param_1,float *param_2,float *param_3,float *param_4)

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
  int iVar12;
  
  iVar12 = 0;
  if ((_DAT_1050eb7c & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1050eb84);
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  iVar12 = 0;
  if ((_DAT_1050ea8c & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar5 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1050ea94);
  fVar6 = *param_2;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  iVar12 = 0;
  if ((_DAT_1050eb04 & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar9 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1050eb0c);
  fVar10 = param_3[1];
  fVar11 = param_3[2];
  *param_4 = *param_3 * fVar9 + fVar6 * fVar5 + fVar2 * fVar1;
  param_4[1] = fVar10 * fVar9 + fVar7 * fVar5 + fVar3 * fVar1;
  param_4[2] = fVar11 * fVar9 + fVar5 * fVar8 + fVar1 * fVar4;
  return;
}



undefined4 * __fastcall FUN_100ca630(undefined4 *param_1)

{
  FUN_100ca350(0,0,0);
  *param_1 = CHeadlightEffect::vftable;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100ca650(undefined4 *param_1)

{
  _DAT_1050e908 = _DAT_1050e908 + -1;
  *param_1 = CFlashlightEffect::vftable;
  FUN_100ca420();
  FUN_102838e0();
  FUN_102838e0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_100ca680(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [16];
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  
  if (*(char *)(param_1 + 4) != '\0') {
    FUN_1006b510();
    local_e8 = *param_3;
    local_e4 = param_3[1];
    local_e0 = param_3[2];
    local_f4 = *param_4;
    local_f0 = param_4[1];
    local_ec = param_4[2];
    local_dc = *param_5;
    local_d8 = param_5[1];
    local_d4 = param_5[2];
    (*(code *)PTR_FUN_104d4da8)();
    (*(code *)PTR_FUN_104d4da8)();
    (*(code *)PTR_FUN_104d4da8)();
    FUN_102bec90(&local_e8,&local_f4,&local_dc,auStack_c4);
    local_d0 = *param_2;
    uStack_cc = param_2[1];
    uStack_c8 = param_2[2];
    iVar2 = 0;
    uStack_ac = 0x42340000;
    uStack_a8 = 0x41f00000;
    if ((_DAT_1050edd4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uStack_a4 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_1050eddc);
    iVar2 = 0;
    if ((_DAT_1050ed5c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uStack_a0 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_1050ed64);
    iVar2 = 0;
    if ((_DAT_1050ece4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uStack_9c = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_1050ecec);
    iVar2 = 0;
    uStack_94 = 0x3f800000;
    uStack_90 = 0x3f800000;
    uStack_8c = 0x3f800000;
    if ((_DAT_1050eec4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uStack_88 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_1050eecc);
    iVar2 = 0;
    if ((_DAT_1050ebf4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uStack_b4 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_1050ebfc);
    iVar2 = 0;
    if ((_DAT_1050ec6c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uStack_84 = *(undefined4 *)(param_1 + 0x18);
    uStack_b0 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_1050ec74);
    uStack_7c = 1;
    uStack_80 = 0;
    if (*(short *)(param_1 + 0xc) == -1) {
      uVar1 = (**(code **)(*(int *)PTR_DAT_104ab088 + 0x48))(&local_d0);
      *(undefined2 *)(param_1 + 0xc) = uVar1;
    }
    else {
      (**(code **)(*(int *)PTR_DAT_104ab088 + 0x4c))(*(short *)(param_1 + 0xc),&local_d0);
    }
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x54))(*(undefined2 *)(param_1 + 0xc),1);
  }
  return;
}



undefined4 __thiscall FUN_100ca8d0(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(**(code **)(*param_2 + 0x1c))();
  if (piVar2 == (int *)0x0) {
    return 1;
  }
  iVar3 = ___RTDynamicCast(piVar2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                           &C_BaseViewModel::RTTI_Type_Descriptor,0);
  if (((iVar3 == 0) && (piVar2 != *(int **)(param_1 + 4))) && (piVar2 != *(int **)(param_1 + 8))) {
    if ((*(char *)(param_1 + 0xc) != '\0') &&
       (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) {
      return 0;
    }
    if ((piVar2[0xc2] != 1) && (piVar2[0xc2] != 3)) {
      return 1;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4
FUN_100ca940(float *param_1,undefined4 param_2,float *param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,char param_7)

{
  float fVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 unaff_EBP;
  float10 fVar7;
  float *pfStack_154;
  undefined4 *puStack_150;
  float *pfStack_14c;
  int **ppiStack_148;
  undefined4 uStack_144;
  float *pfStack_140;
  float *pfStack_13c;
  undefined4 uStack_138;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float afStack_100 [7];
  float fStack_e4;
  float fStack_e0;
  int iStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 local_cc;
  undefined1 auStack_c8 [12];
  undefined **ppuStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  float local_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_8c;
  char cStack_82;
  char cStack_81;
  undefined1 auStack_7c [24];
  undefined1 auStack_64 [12];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float *pfStack_c;
  float *pfStack_8;
  
  iVar4 = FUN_100579a0();
  uStack_124 = (float)CONCAT13(*(char *)(iVar4 + 0x160) == '\t',(undefined3)uStack_124);
  iVar4 = 0;
  if ((_DAT_1050f194 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_ac = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1050f19c);
  piVar5 = (int *)FUN_1015b0a0();
  if ((piVar5 == (int *)0x0) && (piVar5 = (int *)FUN_101bc310(), piVar5 == (int *)0x0)) {
    return 0;
  }
  uStack_b0 = param_7 == '\0';
  ppuStack_bc = CTraceFilterSkipPlayerAndViewModel::vftable;
  piStack_b8 = piVar5;
  if ((piVar5 == (int *)0x0) || (cVar2 = (**(code **)(*piVar5 + 0x214))(), cVar2 == '\0')) {
    uStack_b4 = 0;
  }
  else {
    uStack_b4 = FUN_100ca4e0();
  }
  uStack_138 = auStack_c8;
  pfStack_13c = param_4;
  pfStack_140 = param_3;
  uStack_144 = param_2;
  ppiStack_148 = (int **)0x100caa27;
  (**(code **)(*piVar5 + 0x3f0))();
  cVar2 = (char)((uint)unaff_EBP >> 0x18);
  fVar8 = fStack_d8 + *pfStack_c;
  fVar9 = pfStack_c[1] + fStack_d4;
  fVar10 = pfStack_c[2] + fStack_d0;
  if (cVar2 == '\0') {
    ppiStack_148 = (int **)0x100caa64;
    pfVar6 = (float *)(**(code **)(piVar5[1] + 4))();
    fStack_10c = *pfVar6 + (float)piVar5[0x39];
    pfStack_14c = (float *)&local_cc;
    pfStack_154 = afStack_100 + 3;
    fStack_108 = pfVar6[1] + (float)piVar5[0x3a];
    ppiStack_148 = &piStack_b8;
    fStack_104 = pfVar6[2] + (float)piVar5[0x3b];
    puStack_150 = (undefined4 *)0x200400b;
    afStack_100[3] = 2.0;
    afStack_100[4] = 2.0;
    afStack_100[5] = 2.0;
    afStack_100[0] = -2.0;
    afStack_100[1] = -2.0;
    afStack_100[2] = -2.0;
    FUN_10015e70(&fStack_10c,pfStack_c,afStack_100);
    if (((fStack_8c < 1.0) || (cStack_82 != '\0')) || (cStack_81 != '\0')) {
      fVar8 = local_ac + fStack_d8;
      fVar9 = fStack_a8 + fStack_d4;
      fVar10 = fStack_a4 + fStack_d0;
      goto LAB_100cab30;
    }
    ppiStack_148 = (int **)&fStack_10c;
    pfStack_14c = (float *)0x100cab18;
    cVar3 = FUN_100154d0();
    if (cVar3 == '\0') goto LAB_100cab30;
  }
  fVar8 = *pfStack_c;
  fVar9 = pfStack_c[1];
  fVar10 = pfStack_c[2];
LAB_100cab30:
  iVar4 = 0;
  if ((_DAT_1050ec6c & 0x200) != 0) {
    ppiStack_148 = (int **)0x100cab4c;
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1050ec74);
  fStack_11c = param_3[2];
  uStack_124 = *param_3;
  fStack_e0 = param_4[2];
  fStack_120 = param_3[1];
  afStack_100[6] = *param_4;
  fStack_10c = *pfStack_8 * fVar1 + *pfStack_c;
  fStack_e4 = param_4[1];
  fStack_108 = pfStack_c[1] + pfStack_8[1] * fVar1;
  fStack_104 = pfStack_c[2] + pfStack_8[2] * fVar1;
  fStack_118 = fStack_10c - fVar8;
  fStack_114 = fStack_108 - fVar9;
  fStack_110 = fStack_104 - fVar10;
  ppiStack_148 = (int **)0x100cabdb;
  (*(code *)PTR_FUN_104d4da8)();
  ppiStack_148 = (int **)0x100cabe7;
  (*(code *)PTR_FUN_104d4da8)();
  ppiStack_148 = (int **)0x100cabf3;
  (*(code *)PTR_FUN_104d4da8)();
  fVar1 = fStack_118 * afStack_100[6] + fStack_e0 * fStack_110 + fStack_e4 * fStack_114;
  afStack_100[6] = afStack_100[6] - fStack_118 * fVar1;
  fStack_e4 = fStack_e4 - fStack_114 * fVar1;
  fStack_e0 = fStack_e0 - fVar1 * fStack_110;
  ppiStack_148 = (int **)0x100cac4b;
  (*(code *)PTR_FUN_104d4da8)();
  fVar1 = fStack_118 * uStack_124 + fStack_11c * fStack_110 + fStack_120 * fStack_114;
  uStack_124 = uStack_124 - fStack_118 * fVar1;
  fStack_120 = fStack_120 - fStack_114 * fVar1;
  fStack_11c = fStack_11c - fVar1 * fStack_110;
  ppiStack_148 = (int **)0x100caca3;
  (*(code *)PTR_FUN_104d4da8)();
  fVar1 = uStack_124 * afStack_100[6] + fStack_11c * fStack_e0 + fStack_120 * fStack_e4;
  uStack_124 = uStack_124 - fVar1 * afStack_100[6];
  fStack_120 = fStack_120 - fStack_e4 * fVar1;
  fStack_11c = fStack_11c - fVar1 * fStack_e0;
  ppiStack_148 = (int **)0x100cacfb;
  (*(code *)PTR_FUN_104d4da8)();
  ppiStack_148 = (int **)auStack_64;
  afStack_100[0] = 1.5;
  pfStack_14c = (float *)&local_cc;
  afStack_100[1] = 1.5;
  afStack_100[2] = 1.5;
  puStack_150 = (undefined4 *)0x2004083;
  pfStack_154 = afStack_100;
  afStack_100[3] = -1.5;
  afStack_100[4] = -1.5;
  afStack_100[5] = -1.5;
  FUN_10015e70(auStack_c8 + -0x68,&fStack_10c,afStack_100 + 3);
  iVar4 = 0;
  if ((_DAT_1050ee4c & 0x200) != 0) {
    ppiStack_148 = (int **)0x100cad66;
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_1050ee54) != 0) {
    afStack_100[0] = 0.0;
    afStack_100[1] = 0.0;
    afStack_100[2] = 0.0;
    afStack_100[3] = 4.0;
    afStack_100[4] = 4.0;
    afStack_100[5] = 4.0;
    fStack_10c = -4.0;
    fStack_108 = -4.0;
    fStack_104 = -4.0;
    ppiStack_148 = (int **)0x0;
    pfStack_14c = (float *)0x10;
    puStack_150 = (undefined4 *)0xff;
    pfStack_154 = (float *)0x0;
    (**(code **)(*DAT_104f31ac + 4))(&fStack_58,&fStack_10c,afStack_100 + 3,afStack_100,0);
    (**(code **)(*DAT_104f31ac + 0xc))(&pfStack_154,auStack_7c,0xff,0,0,0,0);
  }
  ppiStack_148 = (int **)((fStack_54 - fVar9) * (fStack_54 - fVar9) +
                         (fStack_50 - fVar10) * (fStack_50 - fVar10) +
                         (fStack_58 - fVar8) * (fStack_58 - fVar8));
  pfStack_14c = (float *)0x100cae43;
  fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)();
  if ((float10)(float)ppuStack_bc <= fVar7) {
    *(float *)(iStack_dc + 0x14) =
         -*(float *)(iStack_dc + 0x14) * 0.2 + *(float *)(iStack_dc + 0x14);
  }
  else {
    if (cVar2 == '\0') {
      fVar7 = (float10)(float)ppuStack_bc - fVar7;
    }
    else {
      iVar4 = 0;
      if ((_DAT_1050efb4 & 0x200) != 0) {
        ppiStack_148 = (int **)0x100cae7d;
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar7 = (float10)*(float *)(iVar4 * 0x10 + 0x2c + DAT_1050efbc);
    }
    *(float *)(iStack_dc + 0x14) =
         (float)((fVar7 - (float10)*(float *)(iStack_dc + 0x14)) * (float10)0.2 +
                (float10)*(float *)(iStack_dc + 0x14));
    if (cVar2 == '\0') {
      ppiStack_148 = &piStack_b8;
      afStack_100[0] = 1.5;
      afStack_100[1] = 1.5;
      pfStack_14c = (float *)&local_cc;
      afStack_100[2] = 1.5;
      puStack_150 = (undefined4 *)0x2004083;
      afStack_100[3] = -1.5;
      pfStack_154 = afStack_100;
      afStack_100[4] = -1.5;
      afStack_100[5] = -1.5;
      fVar7 = fVar7 - (float10)0.1;
      fStack_10c = (float)((float10)fVar8 - (float10)fStack_118 * fVar7);
      fStack_108 = (float)((float10)fVar9 - (float10)fStack_114 * fVar7);
      fStack_104 = (float)((float10)fVar10 - (float10)fStack_110 * fVar7);
      FUN_10015e70(auStack_c8 + -0x68,&fStack_10c,afStack_100 + 3);
      if (((fStack_8c < 1.0) || (cStack_82 != '\0')) || (cStack_81 != '\0')) {
        ppiStack_148 = (int **)((fStack_a8 - fVar9) * (fStack_a8 - fVar9) +
                               (fStack_a4 - fVar10) * (fStack_a4 - fVar10) +
                               (local_ac - fVar8) * (local_ac - fVar8));
        pfStack_14c = (float *)0x100cafba;
        fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)();
        if (fVar7 - (float10)0.1 < (float10)*(float *)(iStack_dc + 0x14)) {
          *(float *)(iStack_dc + 0x14) = (float)(fVar7 - (float10)0.1);
        }
      }
    }
  }
  fVar1 = *(float *)(iStack_dc + 0x14);
  ppiStack_148 = (int **)param_2;
  puStack_150 = &uStack_124;
  pfStack_154 = &fStack_118;
  *param_1 = fVar8 - fStack_118 * fVar1;
  param_1[1] = fVar9 - fStack_114 * fVar1;
  param_1[2] = fVar10 - fStack_110 * fVar1;
  pfStack_14c = afStack_100 + 6;
  FUN_102bec90();
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall
FUN_100cb070(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,char param_7,undefined4 param_8)

{
  undefined4 uVar1;
  float fVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,
             "CFlashlightEffect::UpdateDefaultFlashlightState",0,"Flashlight Shadows",false,4);
  cVar3 = FUN_100ca940(param_3,param_4,param_5,param_6,param_2,param_2 + 0xc,param_8);
  if (cVar3 == '\0') {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  iVar5 = 0;
  if ((_DAT_1050edd4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar6 = 0;
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1050eddc);
  if ((_DAT_1050ed5c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(iVar6 * 0x10 + 0x2c + DAT_1050ed64);
  if (*(float *)(param_1 + 0x10) <= 0.0) {
    iVar5 = 0;
    if ((_DAT_1054a514 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_1054a51c) == 0) {
      iVar5 = 0;
      if ((_DAT_1050ea14 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar6 = 0;
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1050ea1c);
      if ((_DAT_1050ea14 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar1 = *(undefined4 *)(iVar6 * 0x10 + 0x2c + DAT_1050ea1c);
      goto LAB_100cb1de;
    }
    iVar5 = 0;
    if ((_DAT_1050f20c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar1 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1050f214);
    *(undefined4 *)(param_2 + 0x28) = uVar1;
    *(undefined4 *)(param_2 + 0x24) = uVar1;
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x10);
    uVar1 = *(undefined4 *)(param_1 + 0x10);
LAB_100cb1de:
    *(undefined4 *)(param_2 + 0x28) = uVar1;
  }
  iVar5 = 0;
  if ((_DAT_1050ece4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar6 = 0;
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1050ecec);
  *(undefined4 *)(param_2 + 0x3c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x40) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x44) = 0x3f800000;
  if ((_DAT_1050eec4 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar5 = 0;
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(iVar6 * 0x10 + 0x2c + DAT_1050eecc);
  if ((_DAT_1050ebf4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar2 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_1050ebfc);
  iVar5 = 0;
  if ((_DAT_1050f11c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar6 = 0;
  *(float *)(param_2 + 0x1c) =
       *(float *)(iVar5 * 0x10 + 0x2c + DAT_1050f124) * *(float *)(param_1 + 0x14) + fVar2;
  if ((_DAT_1050ec6c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uVar1 = *(undefined4 *)(iVar6 * 0x10 + 0x2c + DAT_1050ec74);
  *(undefined4 *)(param_2 + 0x38) = uVar1;
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  if (param_7 != '\0') {
    iVar5 = 0;
    if ((_DAT_1050ce0c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_1050ce14) != 0) {
      uVar4 = 1;
      goto LAB_100cb2f3;
    }
  }
  uVar4 = 0;
LAB_100cb2f3:
  *(undefined1 *)(param_2 + 0x54) = uVar4;
  iVar5 = 0;
  if ((_DAT_1050ce84 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar6 = 0;
  *(float *)(param_2 + 0x58) = (float)*(int *)((iVar5 + 3) * 0x10 + DAT_1050ce8c);
  if ((_DAT_1054a514 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_1054a51c) == 0) {
    *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    iVar5 = 0;
    if ((_DAT_1054a514 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = (float)*(int *)((iVar5 + 3) * 0x10 + DAT_1054a51c);
    *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x1c);
    *(float *)(param_2 + 0x3c) = fVar2;
    *(float *)(param_2 + 0x40) = fVar2;
    *(float *)(param_2 + 0x44) = fVar2;
  }
  *(undefined4 *)(param_2 + 0x50) = 0;
  iVar5 = 0;
  if ((_DAT_1050ef3c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar6 = 0;
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1050ef44);
  if ((_DAT_1050f02c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar5 = 0;
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(iVar6 * 0x10 + 0x2c + DAT_1050f034);
  if ((_DAT_1050f0a4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  *(undefined4 *)(param_2 + 100) = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1050f0ac);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_100cb420(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_d0 [208];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CFlashlightEffect::UpdateLight",0,
             "Flashlight Shadows",false,4);
  *(undefined4 *)(param_1 + 8) = param_2;
  FUN_1006b510();
  cVar1 = FUN_100cb070(local_d0,param_3,param_4,param_5,param_6,param_7,1);
  if (cVar1 != '\0') {
    if (*(short *)(param_1 + 0xc) == -1) {
      uVar2 = (**(code **)(*(int *)PTR_DAT_104ab088 + 0x48))(local_d0);
      *(undefined2 *)(param_1 + 0xc) = uVar2;
    }
    else {
      iVar3 = 0;
      if ((_DAT_1050e99c & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar3 + 3) * 0x10 + DAT_1050e9a4) == 0) {
        (**(code **)(*(int *)PTR_DAT_104ab088 + 0x4c))(*(undefined2 *)(param_1 + 0xc),local_d0);
      }
    }
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x54))(*(undefined2 *)(param_1 + 0xc),1);
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      iVar3 = FUN_102c7000(0x20);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_102c7020("FlashlightState");
      }
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c7fa0("entindex",*(undefined4 *)(param_1 + 8));
      FUN_102c7fa0("flashlightHandle",*(undefined2 *)(param_1 + 0xc));
      FUN_102c8030("flashlightState",local_d0);
      FUN_10248d50(0,uVar4);
      FUN_102c8290();
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_100cb5c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,
            undefined4 *param_10,undefined4 param_11)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_d0 [36];
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_84;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CFlashlightEffect::UpdateLight",0,
             "Flashlight Shadows",false,4);
  *(undefined4 *)(param_1 + 8) = param_2;
  FUN_1006b510();
  cVar1 = FUN_100cb070(local_d0,param_3,param_4,param_5,param_6,param_8,param_11);
  if (cVar1 != '\0') {
    local_ac = param_7;
    local_a8 = param_7;
    local_94 = *param_10;
    local_90 = param_10[1];
    local_8c = param_10[2];
    if (param_9 != 0) {
      local_84 = param_9;
    }
    if (*(short *)(param_1 + 0xc) == -1) {
      uVar2 = (**(code **)(*(int *)PTR_DAT_104ab088 + 0x48))(local_d0);
      *(undefined2 *)(param_1 + 0xc) = uVar2;
    }
    else {
      iVar3 = 0;
      if ((_DAT_1050e99c & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar3 + 3) * 0x10 + DAT_1050e9a4) == 0) {
        (**(code **)(*(int *)PTR_DAT_104ab088 + 0x4c))(*(undefined2 *)(param_1 + 0xc),local_d0);
      }
    }
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x54))(*(undefined2 *)(param_1 + 0xc),1);
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      iVar3 = FUN_102c7000(0x20);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_102c7020("FlashlightState");
      }
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c7fa0("entindex",*(undefined4 *)(param_1 + 8));
      FUN_102c7fa0("flashlightHandle",*(undefined2 *)(param_1 + 0xc));
      FUN_102c8030("flashlightState",local_d0);
      FUN_10248d50(0,uVar4);
      FUN_102c8290();
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



float10 FUN_100cb7a0(void)

{
  return (float10)110.0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_100cb7b0(int *param_1,char param_2,undefined4 param_3,char param_4,char param_5,char *param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  float unaff_EBX;
  float fVar6;
  float unaff_EDI;
  float10 fVar7;
  float10 fVar8;
  char unaff_retaddr;
  float fStack_194;
  float fStack_190;
  char **ppcStack_18c;
  float *pfStack_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  float fStack_178;
  char *pcStack_174;
  float *pfStack_170;
  int *piStack_16c;
  undefined1 *puStack_168;
  undefined1 *puStack_164;
  float *pfStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  char *pcStack_150;
  float fStack_14c;
  int *piStack_148;
  undefined4 uStack_124;
  undefined1 *puStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  float *pfStack_10c;
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_ac;
  undefined1 auStack_a0 [140];
  float *pfStack_14;
  int *piStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  iVar2 = 0;
  if ((_DAT_105178cc & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (((((*(float *)(iVar2 * 0x10 + 0x2c + DAT_105178d4) == 0.0) ||
        ((*(byte *)(param_1 + 0xc1) & 0x60) != 0)) || ((char)param_1[0x58] == '\b')) ||
      ((char)param_1[0x58] == '\n')) ||
     (((cVar1 = FUN_1000d780(), cVar1 == '\0' && ((char)param_6 == '\0')) ||
      (cVar1 = (**(code **)(*param_1 + 0x364))(), cVar1 == '\0')))) {
    return;
  }
  FUN_10048ee0();
  uStack_110 = 0;
  fVar7 = (float10)FUN_100181e0();
  if (fVar7 < (float10)100.0) {
    cVar1 = (**(code **)(*param_1 + 0x214))();
    fVar7 = (float10)(float)fVar7;
    if ((cVar1 == '\0') && ((float10)0.01 * fVar7 < (float10)0.1)) {
      return;
    }
  }
  if ((char)param_1[0x58] == '\t') {
    fStack_14c = 2.7752434e-29;
    piStack_148 = param_1;
    iVar2 = FUN_101bbdb0();
    if ((iVar2 == 0) || (piStack_148 = *(int **)(iVar2 + 0x10f4), piStack_148 == (int *)0x0)) {
      piStack_148 = (int *)0x10383148;
      goto LAB_100cb8de;
    }
    fStack_14c = 2.7752527e-29;
    iVar2 = (**(code **)(*DAT_10519498 + 0x14))();
  }
  else {
    if (param_5 == '\0') {
      if (param_4 == '\0') {
        piStack_148 = (int *)param_6;
        fStack_14c = (float)fVar7;
        pcStack_150 = (char *)0x100cb930;
        cVar1 = (**(code **)(*param_1 + 0x368))();
        if (cVar1 == '\0') {
          return;
        }
        pcStack_150 = (char *)0x100cb944;
        iVar2 = (**(code **)(*param_1 + 0x35c))();
        goto LAB_100cb944;
      }
      piStack_148 = (int *)0x103831a8;
    }
    else {
      piStack_148 = (int *)&DAT_103831b4;
    }
LAB_100cb8de:
    iVar2 = *DAT_10519498;
    fStack_14c = 2.7752587e-29;
    fStack_14c = (float)(**(code **)(iVar2 + 0xc))();
    pcStack_150 = (char *)0x100cb8f7;
    iVar2 = (**(code **)(iVar2 + 0x14))();
  }
LAB_100cb944:
  if (iVar2 == 0) {
    return;
  }
  fStack_14c = 2.775292e-29;
  fVar8 = (float10)(**(code **)(*param_1 + 0x36c))();
  fVar7 = (float10)unaff_EDI;
  if ((NAN(fVar8) || NAN(fVar7)) || fVar8 < fVar7 == (fVar8 == fVar7)) {
    if (param_2 == '\0') {
      fVar6 = (float)(uint)*(ushort *)(iVar2 + 0x2e);
    }
    else {
      fVar6 = (float)(uint)*(ushort *)(iVar2 + 0x2c);
    }
  }
  else if (param_2 == '\0') {
    fVar6 = (float)(uint)*(ushort *)(iVar2 + 0x32);
  }
  else {
    fVar6 = (float)(uint)*(ushort *)(iVar2 + 0x30);
  }
  if (SUB42(fVar6,0) == 0) {
    return;
  }
  fStack_14c = 2.7753147e-29;
  piVar3 = (int *)(**(code **)(*DAT_10517298 + 0x28))();
  pcStack_150 = (char *)0x100cb9af;
  fStack_14c = fVar6;
  fVar6 = (float)(**(code **)(*piVar3 + 0x18))();
  fStack_158 = (float)CONCAT31((int3)((uint)fVar6 >> 8),unaff_retaddr == '\0');
  pcStack_150 = param_6;
  pfStack_160 = (float *)0x100cb9d3;
  fStack_15c = fVar6;
  fStack_154 = unaff_EBX;
  fVar4 = (float)(**(code **)(*param_1 + 0x360))();
  pfStack_160 = (float *)0x100cb9e1;
  FUN_10012100();
  pfStack_160 = (float *)0x0;
  puStack_164 = auStack_c0;
  piStack_16c = (int *)0x100cb9f1;
  puStack_168 = (undefined1 *)fVar4;
  cVar1 = FUN_1014c8a0();
  if (cVar1 == '\0') {
    pfStack_160 = (float *)0x0;
    puStack_164 = auStack_c0;
    piStack_16c = (int *)0x100cba08;
    puStack_168 = (undefined1 *)fVar6;
    cVar1 = FUN_1014c8a0();
    if (cVar1 == '\0') {
      return;
    }
  }
  iVar5 = 0;
  if ((_DAT_1050f2fc & 0x200) != 0) {
    pfStack_160 = (float *)0x100cba2f;
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  pfStack_160 = *(float **)(iVar5 * 0x10 + 0x2c + DAT_1050f304);
  puStack_164 = (undefined1 *)0x100cba4b;
  FUN_1000fb30();
  pfStack_160 = (float *)0x100cba54;
  FUN_10190df0();
  pfStack_160 = pfStack_14;
  puStack_164 = (undefined1 *)0x100cba68;
  FUN_10191190();
  pfStack_160 = (float *)0x100cba71;
  FUN_1001b320();
  uStack_11c = uStack_bc;
  puStack_120 = auStack_a0;
  uStack_110 = uStack_b8;
  uStack_118 = uStack_ac;
  pfStack_160 = (float *)&uStack_124;
  uStack_124 = 4;
  uStack_114 = 0;
  pfStack_10c = pfStack_14;
  puStack_164 = (undefined1 *)0x100cbac0;
  puStack_164 = (undefined1 *)(**(code **)(param_1[2] + 0x24))();
  puStack_168 = auStack_e0;
  piStack_16c = (int *)0x100cbace;
  FUN_1014d680();
  switch(*(undefined2 *)(iVar2 + 0x4c)) {
  case 0x44:
  case 0x4e:
  case 0x57:
    pcStack_174 = "footstep_dirt";
    break;
  default:
    goto switchD_100cbae4_caseD_45;
  case 0x4a:
  case 0x4f:
    pcStack_174 = "footstep_grass";
    break;
  case 0x4b:
    pcStack_174 = "footstep_mud";
    break;
  case 0x53:
    pcStack_174 = "footstep_wet";
  }
  if ((char)piStack_10 == '\0') {
    puStack_168 = (undefined1 *)param_1[0x2e7];
  }
  else {
    puStack_168 = (undefined1 *)param_1[0x2e6];
  }
  pfStack_160 = (float *)0xffffffff;
  puStack_164 = (undefined1 *)0x0;
  pfStack_170 = (float *)0x3;
  fStack_178 = 2.775432e-29;
  piStack_16c = param_1;
  FUN_10116ad0();
switchD_100cbae4_caseD_45:
  pfStack_160 = (float *)uStack_4;
  puStack_164 = (undefined1 *)fStack_8;
  puStack_168 = (undefined1 *)fStack_c;
  piStack_16c = piStack_10;
  pfStack_170 = pfStack_14;
  pcStack_174 = (char *)0x100cbb5b;
  (**(code **)(*param_1 + 0x358))();
  iVar2 = 0;
  if ((_DAT_1050f284 & 0x200) != 0) {
    pcStack_174 = (char *)0x100cbb72;
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(byte *)((iVar2 + 3) * 0x10 + DAT_1050f28c) & 1) != 0) {
    fStack_15c = *pfStack_14;
    fStack_158 = pfStack_14[1];
    pfStack_188 = &fStack_15c;
    fStack_154 = pfStack_14[2] + 5.0;
    pcStack_150 = (char *)*pfStack_14;
    fStack_14c = pfStack_14[1];
    piStack_148 = (int *)(pfStack_14[2] - 5.0);
    pcStack_174 = (char *)0x40c00000;
    fStack_178 = 1.4013e-45;
    uStack_17c = 0;
    fStack_180 = 0.0;
    fStack_184 = 3.57331e-43;
    ppcStack_18c = &pcStack_150;
    fStack_190 = 2.7754883e-29;
    (**(code **)(*DAT_104f31ac + 0xc))();
    piStack_16c = (int *)*pfStack_14;
    puStack_168 = (undefined1 *)(pfStack_14[1] + 5.0);
    puStack_164 = (undefined1 *)pfStack_14[2];
    fStack_178 = *pfStack_14;
    pcStack_174 = (char *)(pfStack_14[1] - 5.0);
    pfStack_170 = (float *)pfStack_14[2];
    fStack_190 = 6.0;
    fStack_194 = 1.4013e-45;
    (**(code **)(*DAT_104f31ac + 0xc))(&fStack_178,&piStack_16c,0xff,0,0);
    pfStack_188 = (float *)(*pfStack_14 + 5.0);
    fStack_184 = pfStack_14[1];
    fStack_180 = pfStack_14[2];
    fStack_194 = *pfStack_14 - 5.0;
    fStack_190 = pfStack_14[1];
    ppcStack_18c = (char **)pfStack_14[2];
    (**(code **)(*DAT_104f31ac + 0xc))(&fStack_194,&pfStack_188,0xff,0,0,1,0x40c00000);
  }
  pcStack_174 = (char *)0x100cbcab;
  FUN_101499e0();
  pcStack_174 = (char *)0x100cbcb4;
  FUN_10190e20();
  return;
}



undefined * FUN_100cbd00(void)

{
  return &DAT_104ae250;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100cbd20(void)

{
  if ((_DAT_1050f414 & 1) == 0) {
    _DAT_1050f414 = _DAT_1050f414 | 1;
    FUN_100c78d0(&DAT_1050f360,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1050f39c,"baseclass",0,0,PTR_DAT_104b7e78,&LAB_100c7870);
    FUN_100c78d0(&DAT_1050f3d8,"m_iEntity",0x10,4,0,0);
  }
  FUN_100c7610(&DAT_1050f39c,2,"DT_TEFoundryHelpers");
  return 1;
}



void FUN_100cbda0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  int iVar10;
  float fVar11;
  int *piVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fStack_478;
  float fStack_470;
  float local_46c;
  float local_468;
  float local_464;
  float fStack_460;
  float fStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  longlong local_444;
  undefined1 auStack_438 [12];
  undefined1 auStack_42c [144];
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  int *piStack_390;
  undefined1 uStack_388;
  int *piStack_384;
  undefined4 uStack_380;
  int *piStack_37c;
  int *piStack_378;
  int *piStack_374;
  undefined4 uStack_370;
  undefined1 uStack_36c;
  int *piStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined1 uStack_348;
  undefined4 uStack_304;
  int *piStack_2b4;
  undefined4 uStack_2ac;
  undefined4 uStack_2a4;
  undefined4 uStack_294;
  float *pfStack_28c;
  undefined **ppuStack_264;
  undefined4 uStack_1a4;
  undefined1 uStack_19c;
  int *piStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_118;
  int *piStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_38;
  
  local_444 = (longlong)ROUND(*(float *)(PTR_DAT_104aa844 + 0xc) * -5.0);
  local_46c = *param_2 - *param_1;
  local_468 = param_2[1] - param_1[1];
  local_464 = param_2[2] - param_1[2];
  fVar9 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             (local_464 * local_464 + local_468 * local_468 + local_46c * local_46c)
  ;
  local_444 = CONCAT44(local_444._4_4_,(float)fVar9);
  fVar9 = (float10)1 / fVar9;
  local_46c = (float)((float10)local_46c * fVar9);
  local_468 = (float)((float10)local_468 * fVar9);
  local_464 = (float)(fVar9 * (float10)local_464);
  iVar4 = FUN_10323720();
  fStack_460 = (float)(1 - iVar4);
  if (DAT_1050f41c == 0) {
    DAT_1050f41c = (**(code **)(*DAT_10562cc8 + 0x11c))
                             ("shadertest/WireFrameVertexColor","Other textures",1,0);
  }
  if (DAT_1050f418 == 0) {
    DAT_1050f418 = (**(code **)(*DAT_10562cc8 + 0x11c))("effects/laser1","Other textures",1,0);
  }
  piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))();
  }
  iVar4 = 0;
  fVar16 = 0.0;
  fVar15 = 1.4013e-45;
  piVar5 = (int *)(**(code **)(*piVar5 + 0xe0))(1,0,0,DAT_1050f41c);
  FUN_1001e2e0();
  uStack_36c = 1;
  uStack_370 = 1;
  fVar14 = 1.4013e-45;
  piStack_374 = piVar5;
  (**(code **)(*piVar5 + 0x28))(1);
  piVar12 = (int *)0x2;
  (**(code **)(*piStack_378 + 0x44))(2,2,auStack_42c);
  piStack_368 = piVar5 + 1;
  uStack_35c = uStack_39c;
  uStack_36c = uStack_388;
  uStack_360 = 0;
  uStack_364 = 2;
  uStack_348 = 0;
  piStack_378 = (int *)uStack_394;
  uStack_358 = 0;
  FUN_1001dff0(piVar5,2,auStack_438);
  uStack_358 = 0;
  FUN_1001e060();
  *pfStack_28c = *param_1;
  pfStack_28c[1] = param_1[1];
  pfStack_28c[2] = param_1[2];
  *ppuStack_264 = (undefined *)0xffd8b743;
  FUN_1001e0e0();
  *pfStack_28c = *param_2;
  pfStack_28c[1] = param_2[1];
  pfStack_28c[2] = param_2[2];
  *ppuStack_264 = (undefined *)0xffd8b743;
  FUN_1001e0e0();
  if ((char)piStack_37c != '\0') {
    uVar6 = FUN_1001e460(uStack_380,uStack_294);
    FUN_1001e1c0(uStack_380,uVar6);
  }
  iVar10 = 0;
  (**(code **)(*piStack_384 + 0x50))(uStack_294,uStack_360);
  piStack_374 = (int *)0x0;
  uStack_370 = 0;
  uStack_2a4 = 0;
  uStack_2ac = 0;
  uStack_304 = 0xffffffff;
  (**(code **)(*piStack_390 + 0x30))(0xffffffff,0);
  fVar11 = 0.0;
  fVar17 = *param_1;
  iVar8 = 0;
  uStack_398 = 0;
  fVar19 = param_1[1];
  fVar20 = param_1[2];
  if (0 < iVar4) {
    while( true ) {
      if (fStack_478 <= fVar11 + 3.0) {
        fVar11 = fStack_478;
      }
      else {
        fVar11 = fVar11 + 3.0;
      }
      uVar7 = iVar10 + iVar8 & 3;
      fVar18 = *param_1 + fVar14 * fVar11;
      fVar2 = fVar15 * fVar11 + param_1[1];
      fVar1 = fVar16 * fVar11 + param_1[2];
      if (1 < uVar7) {
        uVar7 = 4 - uVar7;
      }
      fVar9 = (float10)FUN_102bc5f0((float)((int)(uVar7 * 0xff) / 2) * 0.003921569,0x3f19999a);
      fVar13 = (float)fVar9;
      ppuStack_264 = CBeamSegDraw::vftable;
      uStack_1a4 = 0;
      uStack_19c = 0;
      piStack_188 = (int *)0x0;
      uStack_184 = 0;
      uStack_180 = 0;
      uStack_178 = 0;
      uStack_174 = 0;
      uStack_170 = 0xffffffff;
      uStack_16c = 0;
      piStack_c0 = (int *)0x0;
      uStack_7c = 0xffffffff;
      uStack_78 = 0;
      uStack_b4 = 0;
      uStack_b0 = 0;
      uStack_b8 = 0;
      uStack_80 = 0;
      uStack_118 = 0xffffffff;
      uStack_38 = 0;
      FUN_10284560(piVar12,2,DAT_1050f418,0,0);
      uStack_450 = 0x3f800000;
      local_464 = fVar13 * 0.84705883;
      fStack_460 = fVar13 * 0.7176471;
      fStack_45c = fVar13 * 0.2627451;
      uStack_458 = 0;
      uStack_454 = 0x40c00000;
      fStack_470 = fVar17;
      local_46c = fVar19;
      local_468 = fVar20;
      FUN_10284660(&fStack_470);
      fStack_470 = fVar18;
      local_46c = fVar2;
      local_468 = fVar1;
      FUN_10284660(&fStack_470);
      FUN_102844c0();
      fVar17 = fVar18;
      if (piStack_c0 != (int *)0x0) {
        cVar3 = (**(code **)(*piStack_c0 + 8))();
        fVar17 = fVar18;
        if (cVar3 != '\0') {
          (**(code **)(*piStack_c0 + 0x10))();
          fVar17 = fVar18;
        }
      }
      if ((piStack_188 != (int *)0x0) && (cVar3 = (**(code **)(*piStack_188 + 8))(), cVar3 != '\0'))
      {
        (**(code **)(*piStack_188 + 0x10))();
      }
      iVar8 = iVar8 + 1;
      if (iVar4 <= iVar8) break;
      fVar19 = fVar2;
      fVar20 = fVar1;
    }
  }
  if ((piStack_2b4 != (int *)0x0) && (cVar3 = (**(code **)(*piStack_2b4 + 8))(), cVar3 != '\0')) {
    (**(code **)(*piStack_2b4 + 0x10))();
  }
  if ((piStack_37c != (int *)0x0) && (cVar3 = (**(code **)(*piStack_37c + 8))(), cVar3 != '\0')) {
    (**(code **)(*piStack_37c + 0x10))();
  }
  (**(code **)(*piVar12 + 0xc))();
  (**(code **)(*piVar12 + 4))();
  return;
}



void FUN_100cc3b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uStack_74;
  int iStack_70;
  undefined1 auStack_6c [12];
  undefined4 auStack_60 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 auStack_30 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x188) + 4))();
  puVar2 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x188) + 8))();
  auStack_60[1] = puVar1[1];
  auStack_60[2] = puVar1[2];
  iVar4 = 8;
  auStack_60[0] = *puVar1;
  uStack_50 = puVar1[1];
  uStack_4c = puVar1[2];
  auStack_60[3] = *puVar2;
  uStack_44 = puVar2[1];
  uStack_40 = puVar1[2];
  uStack_48 = *puVar2;
  uStack_38 = puVar2[1];
  uStack_34 = puVar1[2];
  uStack_3c = *puVar1;
  auStack_30[1] = puVar1[1];
  auStack_30[2] = puVar2[2];
  auStack_30[0] = *puVar1;
  uStack_20 = puVar1[1];
  uStack_1c = puVar2[2];
  auStack_30[3] = *puVar2;
  uStack_14 = puVar2[1];
  uStack_10 = puVar2[2];
  uStack_18 = *puVar2;
  uStack_8 = puVar2[1];
  uStack_4 = puVar2[2];
  uStack_c = *puVar1;
  puVar1 = auStack_60;
  do {
    puVar2 = (undefined4 *)FUN_10015f10(puVar1,auStack_6c);
    *puVar1 = *puVar2;
    iVar4 = iVar4 + -1;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar1 = puVar1 + 3;
  } while (iVar4 != 0);
  iVar4 = 4;
  uStack_74 = 1;
  puVar1 = auStack_60;
  iStack_70 = 4;
  do {
    uVar3 = uStack_74 & 0x80000003;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
    }
    FUN_100cbda0(puVar1,auStack_60 + uVar3 * 3,0,0);
    FUN_100cbda0(puVar1 + 0xc,auStack_30 + uVar3 * 3,4,1);
    FUN_100cbda0(puVar1,puVar1 + 0xc,iVar4,1);
    uStack_74 = uStack_74 + 1;
    iVar4 = iVar4 + 2;
    puVar1 = puVar1 + 3;
    iStack_70 = iStack_70 + -1;
  } while (iStack_70 != 0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100cc540(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((_DAT_1050f45c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar3 + 3) * 0x10 + DAT_1050f464) != 0) && (iVar3 = 0, 0 < DAT_1050f42c)) {
    do {
      uVar1 = *(uint *)(DAT_1050f420 + iVar3 * 4);
      if ((uVar1 != 0xffffffff) &&
         ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc &&
          (iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar2 != 0)))) {
        FUN_100cc3b0(iVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1050f42c);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100cc5d0(void)

{
  DAT_1050f42c = 0;
  if (DAT_1050f428 < 0) {
    _DAT_1050f430 = DAT_1050f420;
    return;
  }
  if (DAT_1050f420 != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(DAT_1050f420);
    DAT_1050f420 = 0;
  }
  _DAT_1050f424 = 0;
  _DAT_1050f430 = DAT_1050f420;
  return;
}



void __fastcall FUN_100cc620(int param_1)

{
  int *piVar1;
  int iStack_4;
  
  iStack_4 = param_1;
  if (*(int *)(param_1 + 0xc) == -1) {
    FUN_100cc5d0();
    return;
  }
  piVar1 = (int *)FUN_100a23f0(*(int *)(param_1 + 0xc));
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))();
    iStack_4 = *piVar1;
    if (iStack_4 != -1) {
      FUN_100608e0(DAT_1050f42c,&iStack_4);
    }
  }
  return;
}



void __fastcall FUN_100cc670(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  
  if ((char)param_1[0x13c] == '\0') {
    param_1[0x137] = 0;
    return;
  }
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10);
  fVar6 = (float)param_1[0x135] * 0.1;
  bVar7 = false;
  fVar2 = (float)param_1[0x135];
  fVar3 = (float)param_1[0x136];
  fVar4 = (float)param_1[0x136];
  fVar5 = (float)param_1[0x13b];
  iVar9 = (**(code **)(*param_1 + 0x28))();
  if (fVar4 * (fVar2 / fVar3) * (fVar2 / fVar3) * 0.5 <= ABS(fVar5 - *(float *)(iVar9 + 8))) {
    iVar9 = (**(code **)(*param_1 + 0x28))();
    fVar1 = (float)param_1[0x136] * fVar1;
    bVar8 = false;
    if (*(float *)(iVar9 + 8) < (float)param_1[0x13b]) {
      fVar1 = fVar1 + (float)param_1[0x137];
      goto LAB_100cc747;
    }
  }
  else {
    bVar7 = true;
    iVar9 = (**(code **)(*param_1 + 0x28))();
    fVar1 = (float)param_1[0x136] * fVar1;
    bVar8 = true;
    if ((float)param_1[0x13b] <= *(float *)(iVar9 + 8)) {
      fVar1 = fVar1 + (float)param_1[0x137];
      goto LAB_100cc747;
    }
  }
  bVar7 = bVar8;
  fVar1 = (float)param_1[0x137] - fVar1;
LAB_100cc747:
  param_1[0x137] = (int)fVar1;
  fVar1 = (float)param_1[0x135];
  if (((float)param_1[0x137] <= (float)param_1[0x135]) &&
     (fVar1 = -fVar1, fVar1 <= (float)param_1[0x137])) {
    fVar1 = (float)param_1[0x137];
  }
  param_1[0x137] = (int)fVar1;
  if (bVar7) {
    if (fVar6 <= ABS(fVar1)) {
      return;
    }
    iVar9 = (**(code **)(*param_1 + 0x28))();
    if ((float)param_1[0x13b] <= *(float *)(iVar9 + 8)) {
      param_1[0x137] = (int)-fVar6;
      return;
    }
  }
  else {
    if (fVar1 != 0.0) {
      return;
    }
    fVar6 = 0.01;
  }
  param_1[0x137] = (int)fVar6;
  return;
}



float10 __fastcall FUN_100cc7e0(int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  if ((char)param_1[0x13c] == '\0') {
    iVar1 = (**(code **)(*param_1 + 0x28))();
    return (float10)*(float *)(iVar1 + 8);
  }
  fVar2 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)(float)param_1[0x138];
  fVar3 = (float10)(float)param_1[0x135];
  if ((float)param_1[0x13b] < (float)param_1[0x13a]) {
    fVar3 = -fVar3;
  }
  fVar4 = (float10)(float)param_1[0x135] / (float10)(float)param_1[0x136];
  if (fVar2 < fVar4) {
    fVar3 = (fVar3 / fVar4) * fVar2;
    param_1[0x137] = (int)(float)fVar3;
    return (fVar3 + (float10)(float)param_1[0x139]) * (float10)0.5 * fVar2 +
           (float10)(float)param_1[0x13a];
  }
  fVar5 = (float10)0.5;
  fVar6 = ((float10)(float)param_1[0x139] + fVar3) * fVar4 * fVar5 + (float10)(float)param_1[0x13a];
  fVar7 = fVar3 * (fVar2 - fVar4) + fVar6;
  fVar8 = fVar4 * fVar3 * fVar5;
  if (fVar8 <= ABS((float10)(float)param_1[0x13b] - fVar7)) {
    param_1[0x137] = (int)(float)fVar3;
    return fVar7;
  }
  fVar6 = (fVar2 - fVar4) - (((float10)(float)param_1[0x13b] - fVar6) - fVar8) / fVar3;
  fVar2 = ((float10)1 - fVar6 / fVar4) * fVar3;
  param_1[0x137] = (int)(float)fVar2;
  return ((float10)(float)param_1[0x13b] - fVar8) + fVar5 * (fVar2 + fVar3) * fVar6;
}



void __fastcall FUN_100cc8e0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  undefined1 auStack_32 [6];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float afStack_18 [3];
  float afStack_c [3];
  
  if (((param_1[0x32] != *(int *)(PTR_DAT_104aa844 + 0x18)) &&
      (cVar2 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x3c))(), cVar2 != '\0')) &&
     (0.0 < *(float *)(PTR_DAT_104aa844 + 0x10))) {
    pcVar1 = *(code **)(*param_1 + 0x40);
    param_1[0x32] = *(int *)(PTR_DAT_104aa844 + 0x18);
    uVar3 = (*pcVar1)();
    iVar4 = thunk_FUN_10138ea0("m_vecNetworkOrigin.z",uVar3);
    if (iVar4 != 0) {
      *(float *)(iVar4 + 0x30) = (float)param_1[0x135] * 0.5;
    }
    FUN_100cc670();
    if ((char)param_1[0x13c] != '\0') {
      piVar5 = (int *)(**(code **)(*param_1 + 0xc))();
      (**(code **)(*piVar5 + 0x3c))(afStack_c,afStack_18);
      iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      afStack_18[0] = *(float *)(iVar4 + 0x20) + afStack_18[0];
      iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      afStack_c[0] = afStack_c[0] - *(float *)(iVar4 + 0x20);
      iVar4 = (**(code **)(*param_1 + 0x28))();
      fStack_24 = *(float *)(iVar4 + 8);
      fVar8 = (float10)FUN_100cc7e0();
      if ((((float)param_1[0x13b] == (float)param_1[0x13a]) ||
          (((float)param_1[0x13b] < (float)param_1[0x13a] &&
           (fVar8 <= (float10)(float)param_1[0x13b])))) ||
         (((float)param_1[0x13a] < (float)param_1[0x13b] &&
          (fVar9 = (float10)(float)param_1[0x13b],
          (!NAN(fVar9) && !NAN(fVar8)) && fVar9 < fVar8 != (fVar9 == fVar8))))) {
        fVar8 = (float10)(float)param_1[0x13b];
      }
      fVar10 = (float)(fVar8 - (float10)fStack_24);
      FUN_100440f0(auStack_32 + -6);
      FUN_10041f00(auStack_32 + -6);
      iVar4 = 1;
      if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
        do {
          piVar5 = (int *)FUN_1015b0a0(iVar4);
          if (((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(*piVar5 + 0x214))(), cVar2 != '\0'))
             && ((cVar2 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(iVar4), cVar2 != '\0'
                 && ((cVar2 = (**(code **)(piVar5[2] + 0x20))(), cVar2 == '\0' &&
                     (piVar6 = (int *)FUN_10058a20(), piVar6 == param_1)))))) {
            puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x28))();
            uStack_2c = *puVar7;
            uStack_28 = puVar7[1];
            fStack_24 = (float)puVar7[2] + fVar10;
            FUN_100440f0(&uStack_2c);
            FUN_10041f00(&uStack_2c);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 <= *(int *)(PTR_DAT_104aa844 + 0x14));
      }
    }
    param_1[0x13d] = *(int *)(PTR_DAT_104aa844 + 0xc);
  }
  return;
}



undefined ** FUN_100ccb60(void)

{
  return &PTR_LAB_104ae2ac;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100ccb70(void)

{
  if ((_DAT_1050f640 & 1) == 0) {
    _DAT_1050f640 = _DAT_1050f640 | 1;
    FUN_100c78d0(&DAT_1050f4d8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1050f514,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7690(&DAT_1050f550,"m_vecPlayerMountPositionTop",0x4e8,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1050f58c,"m_vecPlayerMountPositionBottom",0x4f4,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1050f5c8,"m_vecLadderDir",0x4c8,0xc,0,FUN_100c77e0);
    FUN_10144f50(&DAT_1050f604,"m_bFakeLadder",0x501,1);
  }
  FUN_100c7610(&DAT_1050f514,5,"DT_FuncLadder");
  return 1;
}



undefined * FUN_100ccc50(void)

{
  return &DAT_104ae290;
}



undefined ** FUN_100ccc60(void)

{
  return &PTR_LAB_104ae2c4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100ccc70(void)

{
  if ((_DAT_1050f6c0 & 1) == 0) {
    _DAT_1050f6c0 = _DAT_1050f6c0 | 1;
    FUN_100c78d0(&DAT_1050f648,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1050f684,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1050f684,1,"DT_InfoLadderDismount");
  return 1;
}



void __thiscall FUN_100ccd80(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = 0xc;
  pbVar1 = param_2;
  pbVar4 = param_1;
  do {
    if (*(int *)pbVar4 != *(int *)pbVar1) goto LAB_100ccdab;
    uVar5 = uVar5 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar4 = pbVar4 + 4;
  } while (3 < uVar5);
  if (uVar5 == 0) {
LAB_100cce08:
    iVar2 = 0;
  }
  else {
LAB_100ccdab:
    iVar3 = (uint)*pbVar4 - (uint)*pbVar1;
    if (iVar3 == 0) {
      if (uVar5 == 1) goto LAB_100cce08;
      iVar3 = (uint)pbVar4[1] - (uint)pbVar1[1];
      if (iVar3 == 0) {
        if (uVar5 == 2) goto LAB_100cce08;
        iVar3 = (uint)pbVar4[2] - (uint)pbVar1[2];
        if (iVar3 == 0) {
          if ((uVar5 == 3) || (iVar3 = (uint)pbVar4[3] - (uint)pbVar1[3], iVar3 == 0))
          goto LAB_100cce08;
        }
      }
    }
    iVar2 = 1;
    if (iVar3 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    *(int *)param_1 = *(int *)param_2;
    *(int *)(param_1 + 4) = *(int *)(param_2 + 4);
    *(int *)(param_1 + 8) = *(int *)(param_2 + 8);
  }
  return;
}



void __thiscall FUN_100cce30(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_100ccd80(param_2);
  FUN_100ccd80(param_3);
  if (*(float *)(param_1 + 0x4f0) < *(float *)(param_1 + 0x4fc)) {
    local_4 = *(undefined4 *)(param_1 + 0x4fc);
    local_c = *(undefined4 *)(param_1 + 0x4f4);
    local_8 = *(undefined4 *)(param_1 + 0x4f8);
    FUN_100ccd80(param_1 + 0x4e8);
    FUN_100ccd80(&local_c);
  }
  return;
}



undefined4 * __fastcall FUN_100ccea0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10049070();
  *param_1 = C_FuncLadder::vftable;
  param_1[1] = C_FuncLadder::vftable;
  param_1[2] = C_FuncLadder::vftable;
  param_1[3] = C_FuncLadder::vftable;
  param_1[0x135] = 0;
  param_1[0x136] = 0;
  param_1[0x137] = 0;
  param_1[0x138] = 0;
  param_1[0x139] = 0;
  *(undefined1 *)(param_1 + 0x140) = 0;
  local_4 = param_1;
  FUN_100608e0(DAT_1050f6f0,&local_4);
  return param_1;
}



undefined4 * __thiscall FUN_100ccf10(undefined4 *param_1,byte param_2)

{
  undefined4 *local_4;
  
  *param_1 = C_FuncLadder::vftable;
  param_1[1] = C_FuncLadder::vftable;
  param_1[2] = C_FuncLadder::vftable;
  param_1[3] = C_FuncLadder::vftable;
  local_4 = param_1;
  FUN_101dafa0(&local_4);
  FUN_101499e0();
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_100ccf70(int param_1)

{
  FUN_10245e20();
  FUN_100b92d0(0);
  FUN_10041f60(0,0);
  FUN_10016c60(0);
  FUN_1030e8e0(0);
  FUN_100150a0(0x20);
  *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) | 0x80;
  (**(code **)(*DAT_104f2cf0 + 0x78))();
  (**(code **)(*DAT_104f2cf0 + 0x78))();
  FUN_100cce30(param_1 + 0x4e8,param_1 + 0x4f4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_100cd050(void)

{
  char *pcVar1;
  
  if ((_DAT_1050f6e0 & 1) == 0) {
    _DAT_1050f6e0 = _DAT_1050f6e0 | 1;
    _DAT_1050f6c4 = "C_FuncLadder";
    _DAT_1050f6cc = 0;
    _DAT_1050f6d0 = 0;
    _DAT_1050f6d4 = 0;
    _DAT_1050f6d8 = 0;
    _DAT_1050f6dc = 0;
    pcVar1 = "C_FuncLadder";
    do {
      _DAT_1050f6c8 = pcVar1;
      pcVar1 = _DAT_1050f6c8 + 1;
    } while (*_DAT_1050f6c8 != '\0');
    _DAT_1050f6c8 = _DAT_1050f6c8 + -0x103a9ff0;
    _atexit((_func_4879 *)&LAB_10365580);
  }
  _DAT_104ae29c = &DAT_104a5e1c;
  _DAT_104ae294 = 5;
  _DAT_104ae290 = &DAT_104ae354;
  return &DAT_104ae290;
}



undefined4 FUN_100cd0e0(uint param_1)

{
  undefined4 uVar1;
  
  if (((param_1 & 1) == 0) || ((param_1 & 0x40000000) == 0)) {
    uVar1 = FUN_100437c0();
    return uVar1;
  }
  return 0;
}



void thunk_FUN_10245e20(void)

{
  return;
}



undefined ** FUN_100cd110(void)

{
  return &PTR_LAB_104ae474;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100cd120(void)

{
  if ((_DAT_1050f7e4 & 1) == 0) {
    _DAT_1050f7e4 = _DAT_1050f7e4 | 1;
    FUN_100c78d0(&DAT_1050f730,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1050f76c,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7690(&DAT_1050f7a8,"m_climbableNormal",0x4c8,0xc,0,FUN_100c77e0);
  }
  FUN_100c7610(&DAT_1050f76c,2,"DT_FuncSimpleLadder");
  return 1;
}



undefined * FUN_100cd1b0(void)

{
  return &DAT_104ae45c;
}



undefined4 * __thiscall FUN_100cd1c0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_FuncSimpleLadder::vftable;
  param_1[1] = C_FuncSimpleLadder::vftable;
  param_1[2] = C_FuncSimpleLadder::vftable;
  param_1[3] = C_FuncSimpleLadder::vftable;
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_100cd260(void)

{
  char *pcVar1;
  
  if ((_DAT_1050f804 & 1) == 0) {
    _DAT_1050f804 = _DAT_1050f804 | 1;
    _DAT_1050f7e8 = "C_FuncSimpleLadder";
    _DAT_1050f7f0 = 0;
    _DAT_1050f7f4 = 0;
    _DAT_1050f7f8 = 0;
    _DAT_1050f7fc = 0;
    _DAT_1050f800 = 0;
    pcVar1 = "C_FuncSimpleLadder";
    do {
      _DAT_1050f7ec = pcVar1;
      pcVar1 = _DAT_1050f7ec + 1;
    } while (*_DAT_1050f7ec != '\0');
    _DAT_1050f7ec = _DAT_1050f7ec + -0x103aa3f8;
    _atexit((_func_4879 *)&LAB_103655a0);
  }
  _DAT_104ae468 = &DAT_104a5e1c;
  _DAT_104ae460 = 1;
  _DAT_104ae45c = &DAT_104ae4e4;
  return &DAT_104ae45c;
}



float10 __fastcall FUN_100cd2f0(float *param_1)

{
  int iVar1;
  float10 fVar2;
  float fStack_18;
  undefined1 auStack_10 [16];
  
  if ((int *)param_1[1] == (int *)0x0) {
    return (float10)*param_1;
  }
  iVar1 = *(int *)param_1[1];
  if ((int)param_1[2] < 0) {
    fStack_18 = 2.777273e-29;
    fVar2 = (float10)(**(code **)(iVar1 + 0x6c))();
    return fVar2;
  }
  fStack_18 = 2.777276e-29;
  fStack_18 = (float)(**(code **)(iVar1 + 0x78))();
  if ((int)param_1[2] < (int)fStack_18) {
    (**(code **)(*(int *)param_1[1] + 0x70))(auStack_10);
    return (float10)*(float *)(auStack_10 + (int)param_1[2] * 4 + -8);
  }
  return (float10)0;
}



void __fastcall FUN_100cd350(undefined4 *param_1)

{
  *param_1 = IMaterialProxy::vftable;
  return;
}



bool __thiscall FUN_100cd360(int param_1,int *param_2)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  undefined4 uVar4;
  char cVar5;
  undefined1 local_105;
  char *local_104;
  char local_100 [256];
  
  pcVar1 = (char *)FUN_102c87e0("resultVar",&DAT_10372001);
  if (pcVar1 == (char *)0x0) {
    return false;
  }
  pcVar2 = _strchr(pcVar1,0x5b);
  if (pcVar2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  else {
    FUN_102c53f0(local_100,pcVar1,0x100);
    pcVar1 = _strchr(local_100,0x5b);
    *pcVar1 = '\0';
    lVar3 = _strtol(pcVar1 + 1,&local_104,10);
    *(long *)(param_1 + 8) = lVar3;
    pcVar1 = local_100;
  }
  cVar5 = '\0';
  uVar4 = (**(code **)(*param_2 + 0x2c))(pcVar1,&local_105);
  *(undefined4 *)(param_1 + 4) = uVar4;
  return cVar5 != '\0';
}



void __thiscall FUN_100cd410(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_10 [4];
  
  iVar1 = **(int **)(param_1 + 4);
  if ((*(byte *)(*(int **)(param_1 + 4) + 7) & 0xf) != 2) {
    (**(code **)(iVar1 + 0xc))(param_2);
    return;
  }
  if (-1 < *(int *)(param_1 + 8)) {
    (**(code **)(iVar1 + 100))(param_2,*(int *)(param_1 + 8));
    return;
  }
  puVar3 = auStack_10 + -1;
  iVar1 = (**(code **)(iVar1 + 0x78))();
  if (0 < iVar1) {
    for (iVar2 = iVar1; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = param_2;
    }
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x30))(auStack_10,iVar1);
  return;
}



void FUN_100cd490(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)*param_1)();
  (**(code **)(*piVar1 + 0x1c))();
  return;
}



void __fastcall FUN_100cd4b0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x100cd4b8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x60))();
  return;
}



undefined4 __thiscall FUN_100cd4c0(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char unaff_BL;
  undefined1 auStackY_a4 [128];
  
  cVar1 = FUN_100cd360(param_2,param_3);
  if ((cVar1 != '\0') && (iVar2 = FUN_102c87e0("srcVar1",&DAT_10372001), iVar2 != 0)) {
    cVar1 = '\x01';
    uVar3 = (**(code **)(*param_2 + 0x2c))(iVar2,&param_3);
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    if (unaff_BL != '\0') {
      pcVar4 = (char *)FUN_102c87e0("srcVar2",&DAT_10372001);
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar3 = (**(code **)(*param_2 + 0x2c))(pcVar4,auStackY_a4 + 0xa0,1);
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        if (cVar1 == '\0') {
          return 0;
        }
      }
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_100cd560(int param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(byte *)(*(int *)(param_1 + 4) + 0x1c) & 0xf;
  *param_2 = uVar1;
  if (uVar1 == 2) {
    if (-1 < *(int *)(param_1 + 8)) {
      *param_2 = 0;
    }
    uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x78))();
    *param_3 = uVar2;
    return;
  }
  if (uVar1 == 6) {
    uVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 0x1c) & 0xf;
    *param_2 = uVar1;
    if (uVar1 == 2) {
      uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x78))();
      *param_3 = uVar2;
      return;
    }
    if (((uVar1 == 6) && (*(int *)(param_1 + 0x10) != 0)) &&
       (uVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x1c) & 0xf, *param_2 = uVar1, uVar1 == 2)) {
      uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x78))();
      *param_3 = uVar2;
    }
  }
  return;
}



undefined4 __thiscall
FUN_100cd5f0(float *param_1,int *param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  float fVar4;
  float10 extraout_ST0;
  char cVar5;
  undefined1 local_109;
  float local_108;
  char *local_104;
  char local_100 [256];
  
  param_1[1] = 0.0;
  iVar1 = FUN_102c7970(param_4,0);
  if (iVar1 == 0) {
    *param_1 = param_5;
  }
  else {
    iVar1 = FUN_102c8270(0);
    if (iVar1 != 1) {
      FUN_102c7c20(0,0);
      *param_1 = (float)extraout_ST0;
      return 1;
    }
    pcVar2 = (char *)FUN_102c87e0(0,&DAT_10372001);
    iVar1 = FID_conflict__sscanf(pcVar2,"%f",&local_108);
    if (iVar1 == 1) {
      *param_1 = local_108;
      return 1;
    }
    pcVar3 = _strchr(pcVar2,0x5b);
    if (pcVar3 == (char *)0x0) {
      param_1[2] = -NAN;
    }
    else {
      FUN_102c53f0(local_100,pcVar2,0x100);
      pcVar2 = _strchr(local_100,0x5b);
      *pcVar2 = '\0';
      fVar4 = (float)_strtol(pcVar2 + 1,&local_104,10);
      param_1[2] = fVar4;
      pcVar2 = local_100;
    }
    cVar5 = '\0';
    fVar4 = (float)(**(code **)(*param_2 + 0x2c))(pcVar2,&local_109);
    param_1[1] = fVar4;
    if (cVar5 == '\0') {
      return 0;
    }
  }
  return 1;
}



void __fastcall FUN_100cd720(undefined4 *param_1)

{
  *param_1 = CResultProxy::vftable;
  param_1[1] = 0;
  return;
}



void __fastcall FUN_100cd730(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = CFunctionProxy::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



void FUN_100cd750(undefined1 *param_1,float param_2,float param_3,float param_4,float param_5)

{
  undefined1 *puVar1;
  undefined1 local_4;
  
  puVar1 = param_1;
  local_4 = (undefined1)(int)ROUND(param_2 * 255.0);
  *param_1 = local_4;
  param_1._0_1_ = (undefined1)(int)ROUND(param_3 * 255.0);
  puVar1[1] = param_1._0_1_;
  param_1._0_1_ = (undefined1)(int)ROUND(param_4 * 255.0);
  puVar1[2] = param_1._0_1_;
  param_1._0_1_ = (undefined1)(int)ROUND(param_5 * 255.0);
  puVar1[3] = param_1._0_1_;
  return;
}



undefined4 FUN_100cd810(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001310(0x184);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_101ae980(param_1);
  return uVar2;
}



float10 FUN_100cd840(int param_1,float param_2)

{
  *(float *)(param_1 + 0x24) = param_2 * *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x38) = (param_2 * -4.0 + 1.0) * *(float *)(param_1 + 0x38);
  return (float10)*(float *)(param_1 + 0x24);
}



void FUN_100cd870(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"effects/blood_core",param_1,param_2,0);
  FUN_10135910(1,"effects/blood_gore",param_1,param_2,0);
  FUN_10135910(1,"effects/blood_drop",param_1,param_2,0);
  FUN_10135910(1,"effects/blood_puff",param_1,param_2,0);
  return;
}



void FUN_100cd8d0(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((byte)(&DAT_104ae564)[uVar1 * 4] == param_1) {
      *param_2 = *(undefined4 *)(&DAT_104ae564 + uVar1 * 4);
      return;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 3);
  *(undefined1 *)((int)param_2 + 1) = 0xff;
  *(undefined1 *)((int)param_2 + 2) = 0;
  *(undefined1 *)((int)param_2 + 3) = 0xff;
  return;
}



void FUN_100cd920(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(4,"blood_impact_red_01",param_1,param_2,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100cd940(int param_1,int param_2,float param_3)

{
  float10 fVar1;
  float10 fVar2;
  
  if ((*(byte *)(param_2 + 0x37) & 2) == 0) {
    if ((float10)_DAT_1050f87c == (float10)param_3) {
      fVar1 = (float10)_DAT_1050f878;
    }
    else {
      fVar1 = (float10)log2((float10)0.10000000149011612);
      fVar2 = (float10)1.4426950408889634 *
              (float10)0.6931471805599453 * fVar1 * (float10)_DAT_1050f87c * (float10)2.5;
      fVar1 = ROUND(fVar2);
      fVar2 = (float10)f2xm1(fVar2 - fVar1);
      fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
      _DAT_1050f878 = (float)fVar1;
      _DAT_1050f87c = param_3;
    }
    *(float *)(param_2 + 0x18) = (float)((float10)*(float *)(param_2 + 0x18) * fVar1);
    *(float *)(param_2 + 0x1c) = (float)((float10)*(float *)(param_2 + 0x1c) * fVar1);
    *(float *)(param_2 + 0x20) = (float)((float10)*(float *)(param_2 + 0x20) * fVar1);
    *(float *)(param_2 + 0x20) =
         (float)((float10)*(float *)(param_2 + 0x20) -
                (float10)param_3 * (float10)*(float *)(param_1 + 0x108));
  }
  return;
}



void FUN_100cd9e0(float *param_1,byte param_2,byte param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float unaff_retaddr;
  char *pcVar17;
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
  float fStack_18;
  float fStack_10;
  float fStack_8;
  float *pfStack_4;
  
  cVar5 = FUN_1015b670();
  if (cVar5 == '\0') {
    (**(code **)(*DAT_104f319c + 4))(&local_24,param_1,1);
    fStack_48 = (float)((uint)param_1 & 0xff) * fStack_30 * 0.003921569;
    fStack_44 = (float)param_2 * fStack_2c * 0.003921569;
    fStack_40 = (float)param_3 * fStack_28 * 0.003921569;
    if (((*pfStack_4 == 0.0) && (pfStack_4[1] == 0.0)) && (pfStack_4[2] == 1.0)) {
      fStack_60 = 0.0;
      fStack_5c = 0.0;
      fStack_58 = 1.0;
      fStack_54 = pfStack_4[2] * 0.0 - pfStack_4[1];
      fStack_50 = *pfStack_4 - pfStack_4[2] * 0.0;
      fStack_4c = pfStack_4[1] * 0.0 - *pfStack_4 * 0.0;
    }
    else {
      fStack_60 = pfStack_4[1] - pfStack_4[2] * 0.0;
      fStack_5c = pfStack_4[2] * 0.0 - *pfStack_4;
      fStack_58 = *pfStack_4 * 0.0 - pfStack_4[1] * 0.0;
      fStack_54 = fStack_5c * pfStack_4[2] - fStack_58 * pfStack_4[1];
      fStack_50 = *pfStack_4 * fStack_58 - fStack_60 * pfStack_4[2];
      fStack_4c = fStack_60 * pfStack_4[1] - *pfStack_4 * fStack_5c;
    }
    if ((param_4 & 1) != 0) {
      iVar7 = FUN_10001310(0x184);
      if (iVar7 == 0) {
        return;
      }
      iVar7 = FUN_101ae980("blooddrops");
      if (iVar7 == 0) {
        return;
      }
      FUN_10120400();
      FUN_10120a10(param_1);
      *(undefined4 *)(iVar7 + 0x170) = 0x44160000;
      fStack_3c = *param_1 + 32.0;
      fStack_38 = param_1[1] + 32.0;
      fStack_34 = param_1[2] + 32.0;
      local_24 = *param_1 - 32.0;
      fStack_20 = param_1[1] - 32.0;
      fStack_1c = param_1[2] - 32.0;
      FUN_10119e70(&local_24,&fStack_3c,1);
      *(uint *)(iVar7 + 0x17c) = *(uint *)(iVar7 + 0x17c) | 1;
      pcVar17 = "effects/blood_drop";
      *(undefined4 *)(iVar7 + 0x180) = 0x3e4ccccd;
      FUN_1011e290("effects/blood_drop");
      uVar8 = FUN_1011e2c0(pcVar17);
      iVar7 = 0;
      do {
        fStack_6c = *param_1;
        fStack_68 = param_1[1];
        fStack_64 = param_1[2];
        fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf000000,0x3f000000);
        fStack_6c = (float)((float10)fStack_8 * (float10)fStack_60 * fVar13 + (float10)fStack_6c);
        fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf000000,0x3f000000);
        fVar14 = (float10)unaff_retaddr;
        fStack_6c = (float)((float10)fStack_54 * fVar13 * fVar14 + (float10)fStack_6c);
        fStack_68 = (float)((float10)fStack_50 * fVar13 * fVar14 + (float10)fStack_68);
        fStack_64 = (float)(fVar14 * (float10)fStack_4c * fVar13 + (float10)fStack_64);
        iVar9 = FUN_10120670(0x38,uVar8,&fStack_6c);
        if (iVar9 == 0) break;
        *(undefined4 *)(iVar9 + 0x2c) = 0;
        FUN_10057700(0xbe99999a,0x3e99999a);
        fStack_3c = *pfStack_4 + local_24;
        fStack_38 = fStack_20 + pfStack_4[1];
        fStack_34 = fStack_1c + pfStack_4[2];
        fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(unaff_retaddr * 4.0,unaff_retaddr * 40.0)
        ;
        *(float *)(iVar9 + 0x18) = (float)((float10)fStack_44 * fVar13);
        *(float *)(iVar9 + 0x1c) = (float)((float10)fStack_40 * fVar13);
        *(float *)(iVar9 + 0x20) = (float)((float10)fStack_3c * fVar13);
        fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40800000,0x41800000);
        *(float *)(iVar9 + 0x20) =
             (float)(fVar13 * (float10)fStack_10 + (float10)*(float *)(iVar9 + 0x20));
        fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3e000000,0x3e8ccccd);
        *(float *)(iVar9 + 0x34) = (float)(fVar13 * (float10)fStack_18);
        fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3ca3d70a,0x3cf5c28f);
        *(float *)(iVar9 + 0x30) = (float)(fVar13 * (float10)fStack_20);
        fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3f800000);
        *(float *)(iVar9 + 0x28) = (float)fVar13;
        FUN_100cd750(iVar9 + 0x24,fStack_48,fStack_44,fStack_40,0x3f800000);
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0xe);
      iVar7 = 0;
      do {
        fStack_6c = *param_1;
        fStack_68 = param_1[1];
        fStack_64 = param_1[2];
        fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf000000,0x3f000000);
        fStack_6c = (float)((float10)fStack_8 * (float10)fStack_60 * fVar13 + (float10)fStack_6c);
        fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf000000,0x3f000000);
        fVar14 = (float10)unaff_retaddr;
        fStack_6c = (float)((float10)fStack_54 * fVar13 * fVar14 + (float10)fStack_6c);
        fStack_68 = (float)((float10)fStack_50 * fVar13 * fVar14 + (float10)fStack_68);
        fStack_64 = (float)(fVar14 * (float10)fStack_4c * fVar13 + (float10)fStack_64);
        iVar9 = FUN_10120670(0x38,uVar8,&fStack_6c);
        if (iVar9 == 0) break;
        *(undefined4 *)(iVar9 + 0x2c) = 0;
        FUN_10057700(0xbf800000,0x3f800000);
        fStack_3c = *pfStack_4 + local_24;
        fStack_38 = fStack_20 + pfStack_4[1];
        fStack_34 = fStack_1c + pfStack_4[2];
        fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x3f800000);
        fStack_18 = (float)(fVar13 + (float10)fStack_3c);
        fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(fStack_8 + fStack_8,fStack_8 * 25.0);
        *(float *)(iVar9 + 0x18) = (float)((float10)fStack_4c * fVar13);
        *(float *)(iVar9 + 0x1c) = (float)((float10)fStack_48 * fVar13);
        *(float *)(iVar9 + 0x20) = (float)((float10)fStack_20 * fVar13);
        fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40800000,0x41800000);
        *(float *)(iVar9 + 0x20) =
             (float)(fVar13 * (float10)fStack_18 + (float10)*(float *)(iVar9 + 0x20));
        fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3e800000,0x3ec00000);
        *(float *)(iVar9 + 0x34) = (float)(fVar13 * (float10)fStack_20);
        fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3b23d70a,0x3ba3d70a);
        *(float *)(iVar9 + 0x30) = (float)(fVar13 * (float10)fStack_28);
        fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3f800000);
        *(float *)(iVar9 + 0x28) = (float)fVar13;
        FUN_100cd750(iVar9 + 0x24,fStack_48,fStack_44,fStack_40,0x3f800000);
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0x18);
      FUN_101209a0();
    }
    if ((((param_4 & 2) != 0) || ((param_4 & 4) != 0)) &&
       (puVar10 = (undefined4 *)FUN_10001310(0x10c), puVar10 != (undefined4 *)0x0)) {
      FUN_101206b0("bloodgore");
      *puVar10 = CBloodSprayEmitter::vftable;
      FUN_10120400();
      FUN_10120a10(param_1);
      puVar10[0x42] = 0;
      if ((param_4 & 2) != 0) {
        pcVar17 = "effects/blood_gore";
        FUN_1011e290("effects/blood_gore");
        uVar8 = FUN_1011e2c0(pcVar17);
        fVar3 = unaff_retaddr * 0.5;
        iVar7 = 6;
        do {
          fStack_6c = *param_1 + *pfStack_4 * fVar3;
          fStack_68 = fVar3 * pfStack_4[1] + param_1[1];
          fStack_64 = fVar3 * pfStack_4[2] + param_1[2];
          fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf000000,0x3f000000);
          fStack_6c = (float)((float10)fStack_8 * (float10)fStack_60 * fVar13 + (float10)fStack_6c);
          fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf000000,0x3f000000);
          fVar14 = (float10)unaff_retaddr;
          fStack_6c = (float)((float10)fStack_54 * fVar13 * fVar14 + (float10)fStack_6c);
          fStack_68 = (float)((float10)fStack_50 * fVar13 * fVar14 + (float10)fStack_68);
          fStack_64 = (float)(fVar14 * (float10)fStack_4c * fVar13 + (float10)fStack_64);
          iVar9 = FUN_10120670(0x3c,uVar8,&fStack_6c);
          if (iVar9 != 0) {
            *(undefined4 *)(iVar9 + 0x2c) = 0;
            *(undefined4 *)(iVar9 + 0x28) = 0x3e99999a;
            FUN_10057700(0xbe4ccccd,0x3e4ccccd);
            iVar11 = (**(code **)(*DAT_104f31d8 + 8))(10,100);
            fVar4 = (float)iVar11;
            fVar1 = pfStack_4[1];
            fVar2 = pfStack_4[2];
            *(float *)(iVar9 + 0x18) = *(float *)(iVar9 + 0x18) + *pfStack_4 * fVar4;
            *(float *)(iVar9 + 0x1c) = fVar4 * fVar1 + *(float *)(iVar9 + 0x1c);
            *(float *)(iVar9 + 0x20) = fVar4 * fVar2 + *(float *)(iVar9 + 0x20);
            fVar15 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x3fa00000);
            fVar14 = (float10)fStack_58 * fVar15;
            fVar13 = (float10)1;
            if (fVar13 < fVar14) {
              fVar14 = fVar13;
            }
            fVar16 = (float10)255.0;
            *(char *)(iVar9 + 0x30) = (char)(int)ROUND(fVar14 * fVar16);
            fVar14 = (float10)fStack_54 * fVar15;
            if (fVar13 < (float10)fStack_54 * fVar15) {
              fVar14 = fVar13;
            }
            *(char *)(iVar9 + 0x31) = (char)(int)ROUND(fVar14 * fVar16);
            fVar15 = (float10)fStack_50 * fVar15;
            if (fVar13 < fVar15) {
              fVar15 = fVar13;
            }
            *(char *)(iVar9 + 0x32) = (char)(int)ROUND(fVar16 * fVar15);
            fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(fStack_10 * 0.25,fStack_10);
            *(char *)(iVar9 + 0x35) = (char)(int)ROUND(fVar13);
            *(char *)(iVar9 + 0x36) = (char)(int)ROUND(fVar13) * '\x02';
            uVar6 = (**(code **)(*DAT_104f31d8 + 8))(200,0xff);
            *(undefined1 *)(iVar9 + 0x33) = uVar6;
            *(undefined1 *)(iVar9 + 0x34) = 0;
            iVar11 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
            *(float *)(iVar9 + 0x24) = (float)iVar11;
            *(undefined4 *)(iVar9 + 0x38) = 0;
          }
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if ((param_4 & 4) != 0) {
        pcVar17 = "effects/blood_puff";
        FUN_1011e290("effects/blood_puff");
        iVar9 = FUN_1011e2c0(pcVar17);
        iVar7 = 6;
        do {
          fStack_6c = *param_1 + *pfStack_4 * unaff_retaddr;
          fStack_68 = unaff_retaddr * pfStack_4[1] + param_1[1];
          fStack_64 = unaff_retaddr * pfStack_4[2] + param_1[2];
          fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000,0x3f800000);
          fStack_6c = (float)((float10)fStack_8 * (float10)fStack_60 * fVar13 + (float10)fStack_6c);
          fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000,0x3f800000);
          fVar14 = (float10)unaff_retaddr;
          fStack_6c = (float)((float10)fStack_54 * fVar13 * fVar14 + (float10)fStack_6c);
          fStack_68 = (float)((float10)fStack_50 * fVar13 * fVar14 + (float10)fStack_68);
          fStack_64 = (float)(fVar14 * (float10)fStack_4c * fVar13 + (float10)fStack_64);
          iVar11 = FUN_10120670(0x3c,iVar9,&fStack_6c);
          if (iVar11 != 0) {
            *(undefined4 *)(iVar11 + 0x2c) = 0;
            fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3f4ccccd);
            *(float *)(iVar11 + 0x28) = (float)fVar13;
            iVar9 = FUN_10144ec0();
            *(float *)(iVar11 + 0x18) = (float)iVar9 * 3.051851e-05 - 0.5;
            iVar9 = FUN_10144ec0();
            *(float *)(iVar11 + 0x1c) = (float)iVar9 * 3.051851e-05 - 0.5;
            iVar9 = FUN_10144ec0();
            *(float *)(iVar11 + 0x20) = (float)iVar9 * 3.051851e-05 - 0.5;
            iVar9 = (**(code **)(*DAT_104f31d8 + 8))(100,200);
            fVar2 = (float)iVar9;
            fVar3 = pfStack_4[1];
            fVar1 = pfStack_4[2];
            *(float *)(iVar11 + 0x18) = *pfStack_4 * fVar2 + *(float *)(iVar11 + 0x18);
            *(float *)(iVar11 + 0x1c) = *(float *)(iVar11 + 0x1c) + fVar2 * fVar3;
            *(float *)(iVar11 + 0x20) = fVar2 * fVar1 + *(float *)(iVar11 + 0x20);
            fVar15 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x3fa00000);
            fVar14 = (float10)fStack_60 * fVar15;
            fVar13 = (float10)1;
            if (fVar13 < fVar14) {
              fVar14 = fVar13;
            }
            fVar16 = (float10)255.0;
            *(char *)(iVar11 + 0x30) = (char)(int)ROUND(fVar14 * fVar16);
            fVar14 = (float10)fStack_5c * fVar15;
            if (fVar13 < (float10)fStack_5c * fVar15) {
              fVar14 = fVar13;
            }
            *(char *)(iVar11 + 0x31) = (char)(int)ROUND(fVar14 * fVar16);
            fVar15 = (float10)fStack_58 * fVar15;
            if (fVar13 < fVar15) {
              fVar15 = fVar13;
            }
            *(char *)(iVar11 + 0x32) = (char)(int)ROUND(fVar16 * fVar15);
            fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                        (fStack_18 * 1.5,fStack_18 + fStack_18);
            *(char *)(iVar11 + 0x35) = (char)(int)ROUND(fVar13);
            *(char *)(iVar11 + 0x36) = (char)(int)ROUND(fVar13) * '\x04';
            uVar6 = (**(code **)(*DAT_104f31d8 + 8))(0x50,0x80);
            *(undefined1 *)(iVar11 + 0x33) = uVar6;
            *(undefined1 *)(iVar11 + 0x34) = 0;
            iVar12 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
            *(float *)(iVar11 + 0x24) = (float)iVar12;
            *(undefined4 *)(iVar11 + 0x38) = 0;
          }
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      FUN_101209a0();
    }
  }
  return;
}



void FUN_100ce800(float *param_1,byte param_2,byte param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte bVar6;
  int unaff_EBP;
  float unaff_EDI;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  char *pcVar12;
  undefined1 auStack_5e [6];
  float fStack_58;
  float fVar13;
  float fStack_48;
  float fStack_44;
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
  float local_18;
  float fStack_14;
  float fStack_10;
  float *pfStack_4;
  
  cVar1 = FUN_1015b670();
  if (cVar1 == '\0') {
    (**(code **)(*DAT_104f319c + 4))();
    if (*(int *)(PTR_DAT_104aa844 + 0x14) < 2) {
      bVar6 = (byte)param_1;
    }
    else {
      fStack_24 = 1.0;
      fStack_20 = 1.0;
      param_2 = 0;
      fStack_1c = 1.0;
      param_3 = 10;
      bVar6 = 0x60;
    }
    fStack_3c = (float)bVar6 * fStack_24 * 0.003921569;
    fStack_38 = (float)param_2 * fStack_20 * 0.003921569;
    fStack_34 = (float)param_3 * fStack_1c * 0.003921569;
    puVar2 = (undefined4 *)FUN_10001310();
    if (puVar2 != (undefined4 *)0x0) {
      FUN_101206b0();
      *puVar2 = CBloodSprayEmitter::vftable;
      FUN_10120400();
      FUN_10120a10();
      puVar2[0x42] = 0x43480000;
      fStack_30 = *param_1 + 16.0;
      fStack_2c = param_1[1] + 16.0;
      fStack_28 = param_1[2] + 16.0;
      local_18 = *param_1 - 16.0;
      fStack_14 = param_1[1] - 16.0;
      fStack_10 = param_1[2] - 16.0;
      FUN_10119e70(&local_18);
      if (DAT_1050f824 == 0) {
        FUN_1011e290();
        DAT_1050f824 = FUN_1011e2c0();
      }
      FUN_10057700(0xbf000000,0x3f000000);
      fStack_30 = *pfStack_4 * local_18;
      fStack_2c = pfStack_4[1] * fStack_14;
      fStack_28 = pfStack_4[2] * fStack_10;
      fStack_48 = *param_1 + *pfStack_4 * 2.0;
      fStack_44 = pfStack_4[1] * 2.0 + param_1[1];
      fStack_40 = param_1[2] + pfStack_4[2] * 2.0;
      iVar3 = FUN_10120670(0x3c,DAT_1050f824,&fStack_48);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3e800000,0x3f000000);
        *(float *)(iVar3 + 0x28) = (float)fVar7;
        fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41800000,0x42000000);
        *(float *)(iVar3 + 0x18) = (float)((float10)fStack_40 * fVar7);
        *(float *)(iVar3 + 0x1c) = (float)((float10)fStack_3c * fVar7);
        *(float *)(iVar3 + 0x20) = (float)((float10)fStack_38 * fVar7);
        fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41000000,0x41800000);
        *(float *)(iVar3 + 0x20) = (float)((float10)*(float *)(iVar3 + 0x20) - fVar7);
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x40000000);
        fVar9 = (float10)(float)param_1 * fVar8;
        fVar7 = (float10)1;
        if (fVar7 < fVar9) {
          fVar9 = fVar7;
        }
        fVar10 = (float10)255.0;
        *(char *)(iVar3 + 0x30) = (char)(int)ROUND(fVar9 * fVar10);
        fVar9 = (float10)1.4013e-45 * fVar8;
        if (fVar7 < (float10)1.4013e-45 * fVar8) {
          fVar9 = fVar7;
        }
        *(char *)(iVar3 + 0x31) = (char)(int)ROUND(fVar9 * fVar10);
        fVar8 = (float10)unaff_EDI * fVar8;
        if (fVar7 < fVar8) {
          fVar8 = fVar7;
        }
        *(char *)(iVar3 + 0x32) = (char)(int)ROUND(fVar10 * fVar8);
        cVar1 = (**(code **)(*DAT_104f31d8 + 8))(2,4);
        *(char *)(iVar3 + 0x35) = cVar1;
        *(char *)(iVar3 + 0x36) = cVar1 * '\b';
        *(undefined1 *)(iVar3 + 0x33) = 0xff;
        *(undefined1 *)(iVar3 + 0x34) = 0;
        iVar4 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
        *(float *)(iVar3 + 0x24) = (float)iVar4;
        *(undefined4 *)(iVar3 + 0x38) = 0;
      }
      if (DAT_1050f828 == 0) {
        pcVar12 = "effects/blood_gore";
        FUN_1011e290("effects/blood_gore");
        DAT_1050f828 = FUN_1011e2c0(pcVar12);
      }
      fStack_58 = 1.4013e-45;
      fVar13 = 5.60519e-45;
      do {
        fStack_48 = *param_1 + *pfStack_4 * 2.0;
        fStack_44 = pfStack_4[1] * 2.0 + param_1[1];
        fStack_40 = param_1[2] + pfStack_4[2] * 2.0;
        iVar3 = FUN_10120670(0x3c,DAT_1050f828,&fStack_48);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0x2c) = 0;
          fVar11 = 0.5;
          fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3f400000);
          *(float *)(iVar3 + 0x28) = (float)fVar7;
          fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41800000,0x42000000);
          fVar9 = (float10)unaff_EBP;
          *(float *)(iVar3 + 0x18) = (float)((float10)fStack_40 * fVar7 * fVar9);
          *(float *)(iVar3 + 0x1c) = (float)((float10)fStack_3c * fVar7 * fVar9);
          *(float *)(iVar3 + 0x20) = (float)(fVar9 * (float10)fStack_38 * fVar7);
          fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42000000,0x42800000);
          *(float *)(iVar3 + 0x20) =
               (float)((float10)*(float *)(iVar3 + 0x20) - fVar7 * (float10)fVar11);
          fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x40000000);
          fVar9 = (float10)(float)param_1 * fVar8;
          fVar7 = (float10)1;
          if (fVar7 < fVar9) {
            fVar9 = fVar7;
          }
          fVar10 = (float10)255.0;
          *(char *)(iVar3 + 0x30) = (char)(int)ROUND(fVar9 * fVar10);
          fVar9 = (float10)fStack_58 * fVar8;
          if (fVar7 < (float10)fStack_58 * fVar8) {
            fVar9 = fVar7;
          }
          *(char *)(iVar3 + 0x31) = (char)(int)ROUND(fVar9 * fVar10);
          fVar8 = (float10)fVar13 * fVar8;
          if (fVar7 < fVar8) {
            fVar8 = fVar7;
          }
          *(char *)(iVar3 + 0x32) = (char)(int)ROUND(fVar10 * fVar8);
          cVar1 = (**(code **)(*DAT_104f31d8 + 8))(2,4);
          *(char *)(iVar3 + 0x35) = cVar1;
          *(char *)(iVar3 + 0x36) = cVar1 * '\x04';
          *(undefined1 *)(iVar3 + 0x33) = 0xff;
          *(undefined1 *)(iVar3 + 0x34) = 0;
          iVar4 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
          *(float *)(iVar3 + 0x24) = (float)iVar4;
          *(undefined4 *)(iVar3 + 0x38) = 0;
        }
        fStack_58 = (float)((int)fStack_58 + 1);
        fVar13 = (float)((int)fVar13 + -1);
      } while (fVar13 != 0.0);
      iVar3 = FUN_10001310(0x184);
      if ((iVar3 == 0) || (piVar5 = (int *)FUN_101ae980("blooddrops"), piVar5 == (int *)0x0)) {
        FUN_101209a0();
        return;
      }
      FUN_10120400();
      FUN_10120a10(param_1);
      piVar5[0x5c] = 0x43c80000;
      (**(code **)(*piVar5 + 0x48))
                (param_1,pfStack_4,0x3f800000,0x41200000,0x42c80000,0x43c80000,0x3e4ccccd,0,0);
      if (DAT_1050f82c == 0) {
        pcVar12 = "effects/blood_drop";
        FUN_1011e290("effects/blood_drop");
        DAT_1050f82c = FUN_1011e2c0(pcVar12);
      }
      iVar3 = 0;
      do {
        iVar4 = FUN_10120670(0x38,DAT_1050f82c,auStack_5e + -0xe);
        if (iVar4 == 0) break;
        *(undefined4 *)(iVar4 + 0x2c) = 0;
        FUN_10057700(0xbf800000,0x3f800000);
        fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42800000,0x43000000);
        *(float *)(iVar4 + 0x18) = (float)((float10)fStack_44 * fVar7);
        *(float *)(iVar4 + 0x1c) = (float)((float10)fStack_40 * fVar7);
        *(float *)(iVar4 + 0x20) = (float)((float10)fStack_3c * fVar7);
        fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x40000000);
        *(float *)(iVar4 + 0x34) = (float)fVar7;
        fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3d4ccccd,0x3e19999a);
        *(float *)(iVar4 + 0x30) = (float)fVar7;
        fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3e800000,0x3f000000);
        *(float *)(iVar4 + 0x28) = (float)fVar7;
        FUN_100cd750(iVar4 + 0x24,&local_18,param_1,fStack_58,0x3f800000);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 8);
      FUN_101209a0();
      FUN_101209a0();
    }
  }
  return;
}



void FUN_100cf020(int param_1)

{
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined2 local_5;
  undefined1 uStack_3;
  undefined1 uStack_2;
  
  FUN_100cd8d0(*(undefined1 *)(param_1 + 0x58),&local_8);
  FUN_100cd9e0(param_1,param_1 + 0x18,*(undefined4 *)(param_1 + 0x38),
               CONCAT22(local_5,CONCAT11(uStack_6,uStack_7)),
               CONCAT13(uStack_3,CONCAT21(local_5,uStack_6)),
               CONCAT13(uStack_2,CONCAT12(uStack_3,local_5)),*(undefined4 *)(param_1 + 0x30));
  return;
}



void FUN_100cf070(undefined4 *param_1)

{
  undefined4 uVar1;
  float fVar2;
  uint uVar3;
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = 0;
  do {
    if ((&DAT_104ae570)[uVar3 * 2] == (uint)*(byte *)(param_1 + 0x16)) {
      fVar2 = -(float)param_1[6];
      local_18 = SUB41(fVar2,0);
      uStack_17 = (undefined1)((uint)fVar2 >> 8);
      uStack_16 = (undefined1)((uint)fVar2 >> 0x10);
      uStack_15 = (undefined1)((uint)fVar2 >> 0x18);
      fVar2 = -(float)param_1[7];
      uStack_14 = SUB41(fVar2,0);
      uStack_13 = (undefined1)((uint)fVar2 >> 8);
      uStack_12 = (undefined1)((uint)fVar2 >> 0x10);
      uStack_11 = (undefined1)((uint)fVar2 >> 0x18);
      local_10 = -(float)param_1[8];
      FUN_102bbed0(&local_18,&local_c);
      FUN_10116ca0(*(undefined4 *)(uVar3 * 8 + 0x104ae574),*param_1,param_1[1],param_1[2],local_c,
                   local_8,local_4,0,0,0xffffffff);
      return;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  local_c = *param_1;
  uVar3 = 0;
  local_8 = param_1[1];
  local_4 = param_1[2];
  do {
    if ((uint)(byte)(&DAT_104ae564)[uVar3 * 4] == (uint)*(byte *)(param_1 + 0x16)) {
      uVar1 = *(undefined4 *)(&DAT_104ae564 + uVar3 * 4);
      local_18 = (undefined1)uVar1;
      uStack_17 = (undefined1)((uint)uVar1 >> 8);
      uStack_16 = (undefined1)((uint)uVar1 >> 0x10);
      uStack_15 = (undefined1)((uint)uVar1 >> 0x18);
      goto LAB_100cf0d7;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  uStack_17 = 0xff;
  uStack_16 = 0;
  uStack_15 = 0xff;
LAB_100cf0d7:
  FUN_100ce800(&local_c,param_1 + 6,param_1[0xe],
               CONCAT13(uStack_14,CONCAT12(uStack_15,CONCAT11(uStack_16,uStack_17))),
               CONCAT13(uStack_13,CONCAT12(uStack_14,CONCAT11(uStack_15,uStack_16))),
               CONCAT13(uStack_12,CONCAT12(uStack_13,CONCAT11(uStack_14,uStack_15))));
  return;
}



void FUN_100cf190(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"particle/particle_smokegrenade",param_1,param_2,0);
  FUN_10135910(1,"particle/particle_smokegrenade1",param_1,param_2,0);
  return;
}



void FUN_100cf1d0(int param_1)

{
  FUN_102bc5f0(1.0 - *(float *)(param_1 + 0x2c) / *(float *)(param_1 + 0x28),0x3e800000);
  return;
}



undefined ** FUN_100cf200(void)

{
  return &PTR_vftable_104ae838;
}



undefined ** FUN_100cf240(void)

{
  return &PTR_vftable_104ae870;
}



void __fastcall FUN_100cf250(int param_1)

{
  char *pcVar1;
  undefined1 local_20 [32];
  
  if ((*(byte *)(param_1 + 0x20) & 4) == 0) {
    FUN_10191090();
    FUN_1014d820(local_20,0,"Physics.WaterSplash",param_1 + 0x34,0,0);
    if (*(float *)(param_1 + 0x40) <= 128.0) {
      pcVar1 = "BaseExplosionEffect.Sound";
    }
    else {
      pcVar1 = "WaterExplosionEffect.Sound";
    }
    FUN_1014d820(local_20,0,pcVar1,param_1 + 4,0,0);
    FUN_10190e20();
  }
  return;
}



void FUN_100cf310(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(4,"freeze_explosion",param_1,param_2,0);
  return;
}



float10 FUN_100cf330(int param_1,float param_2)

{
  float fVar1;
  undefined4 uVar2;
  
  *(float *)(param_1 + 0x24) = param_2 * *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x24);
  fVar1 = (param_2 * -8.0 + 1.0) * *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x38) = fVar1;
  if (ABS(fVar1) < 0.5) {
    uVar2 = 0x3f000000;
    if (fVar1 <= 0.0) {
      uVar2 = 0xbf000000;
    }
    *(undefined4 *)(param_1 + 0x38) = uVar2;
    return (float10)*(float *)(param_1 + 0x24);
  }
  return (float10)*(float *)(param_1 + 0x24);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100cf3a0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar1 = *(float *)(param_1 + 0x18);
  fVar2 = *(float *)(param_1 + 0x1c);
  fVar3 = *(float *)(param_1 + 0x20);
  if ((float10)param_2 == (float10)_DAT_1050f884) {
    fVar4 = (float10)_DAT_1050f880;
  }
  else {
    _DAT_1050f884 = param_2;
    fVar4 = (float10)log2((float10)9.999999747378752e-05);
    fVar4 = (float10)0.6931471805599453 * fVar4 * (float10)param_2;
    fVar5 = (float10)1.4426950408889634 * (fVar4 + fVar4);
    fVar4 = ROUND(fVar5);
    fVar5 = (float10)f2xm1(fVar5 - fVar4);
    fVar4 = (float10)fscale((float10)1 + fVar5,fVar4);
    _DAT_1050f880 = (float)fVar4;
  }
  *(float *)(param_1 + 0x18) = (float)((float10)*(float *)(param_1 + 0x18) * fVar4);
  *(float *)(param_1 + 0x1c) = (float)((float10)*(float *)(param_1 + 0x1c) * fVar4);
  *(float *)(param_1 + 0x20) = (float)((float10)*(float *)(param_1 + 0x20) * fVar4);
  if (*(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18) +
      *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
      *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) < 1024.0) {
    (*(code *)PTR_FUN_104d4da8)();
    *(float *)(param_1 + 0x18) = fVar1 * 32.0;
    *(float *)(param_1 + 0x1c) = fVar2 * 32.0;
    *(float *)(param_1 + 0x20) = fVar3 * 32.0;
  }
  return;
}



void FUN_100cf480(float *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar3 = (float10)FUN_102bc5f0(1.0 - *(float *)(param_2 + 0x2c) / *(float *)(param_2 + 0x28),
                                0x3e800000);
  bVar1 = *(byte *)(param_2 + 0x31);
  bVar2 = *(byte *)(param_2 + 0x32);
  fVar4 = (float10)0.003921569;
  *param_1 = (float)((float10)*(byte *)(param_2 + 0x30) * fVar3 * fVar4);
  param_1[1] = (float)((float10)bVar1 * fVar3 * fVar4);
  param_1[2] = (float)(fVar4 * (float10)bVar2 * fVar3);
  return;
}



float10 FUN_100cf4f0(float *param_1,float *param_2,float param_3,float *param_4)

{
  float10 fVar1;
  
  if ((((DAT_1056cff0 == *param_1) && (param_1[1] == DAT_1056cff4)) && (param_1[2] == DAT_1056cff8))
     || (((*param_2 == DAT_1056cff0 && (param_2[1] == DAT_1056cff4)) && (param_2[2] == DAT_1056cff8)
         ))) {
    fVar1 = (float10)1;
  }
  else {
    fVar1 = ABS((float10)*param_1 * (float10)*param_2 +
                (float10)param_1[1] * (float10)param_2[1] +
                (float10)param_1[2] * (float10)param_2[2]) * (float10)param_3;
    if (param_4 != (float *)0x0) {
      *param_4 = (float)((float10)*param_4 * fVar1);
      return fVar1;
    }
  }
  return fVar1;
}



void __fastcall FUN_100cf5a0(int param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
    iVar1 = (**(code **)(*DAT_104f31a4 + 0x10))(0);
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined1 *)(iVar1 + 0x14) = 0xff;
    *(undefined1 *)(iVar1 + 0x15) = 0xdc;
    *(undefined4 *)(iVar1 + 0x1c) = 0x43480000;
    *(undefined1 *)(iVar1 + 0x16) = 0x80;
    *(undefined4 *)(iVar1 + 0x10) = 0x437f0000;
    *(float *)(iVar1 + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.1;
  }
  return;
}



void __fastcall FUN_100cf600(int param_1)

{
  char *pcVar1;
  undefined1 local_20 [32];
  
  if ((*(byte *)(param_1 + 0x20) & 4) == 0) {
    FUN_10191090();
    if ((*(uint *)(param_1 + 0x20) & 0x100) == 0) {
      pcVar1 = "BaseExplosionEffect.Sound";
    }
    else {
      pcVar1 = "explode_3";
    }
    FUN_1014d820(local_20,0,pcVar1,param_1 + 4,0,0);
    FUN_10190e20();
  }
  return;
}



float10 FUN_100cf660(int param_1,float param_2)

{
  float fVar1;
  undefined4 uVar2;
  
  *(float *)(param_1 + 0x24) = param_2 * *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x24);
  fVar1 = (param_2 * -8.0 + 1.0) * *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x38) = fVar1;
  if (ABS(fVar1) < 0.25) {
    uVar2 = 0x3e800000;
    if (fVar1 <= 0.0) {
      uVar2 = 0xbe800000;
    }
    *(undefined4 *)(param_1 + 0x38) = uVar2;
    return (float10)*(float *)(param_1 + 0x24);
  }
  return (float10)*(float *)(param_1 + 0x24);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100cf6d0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar1 = *(float *)(param_1 + 0x18);
  fVar2 = *(float *)(param_1 + 0x1c);
  fVar3 = *(float *)(param_1 + 0x20);
  if ((float10)param_2 == (float10)_DAT_1050f88c) {
    fVar4 = (float10)_DAT_1050f888;
  }
  else {
    _DAT_1050f88c = param_2;
    fVar4 = (float10)log2((float10)9.999999747378752e-05);
    fVar4 = (float10)0.6931471805599453 * fVar4 * (float10)param_2;
    fVar5 = (float10)1.4426950408889634 * (fVar4 + fVar4);
    fVar4 = ROUND(fVar5);
    fVar5 = (float10)f2xm1(fVar5 - fVar4);
    fVar4 = (float10)fscale((float10)1 + fVar5,fVar4);
    _DAT_1050f888 = (float)fVar4;
  }
  *(float *)(param_1 + 0x18) = (float)((float10)*(float *)(param_1 + 0x18) * fVar4);
  *(float *)(param_1 + 0x1c) = (float)((float10)*(float *)(param_1 + 0x1c) * fVar4);
  *(float *)(param_1 + 0x20) = (float)((float10)*(float *)(param_1 + 0x20) * fVar4);
  if (*(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18) +
      *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
      *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) < 64.0) {
    (*(code *)PTR_FUN_104d4da8)();
    *(float *)(param_1 + 0x18) = fVar1 * 8.0;
    *(float *)(param_1 + 0x1c) = fVar2 * 8.0;
    *(float *)(param_1 + 0x20) = fVar3 * 8.0;
  }
  return;
}



void FUN_100cf7b0(undefined4 param_1)

{
  FUN_100d26c0(param_1,0x3f800000,0x3f800000,0);
  return;
}



void __fastcall FUN_100cf7f0(int param_1)

{
  int iVar1;
  float10 fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fStack_d8;
  float fStack_d4;
  char *pcStack_d0;
  float fStack_cc;
  float fStack_c8;
  undefined1 *puStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  undefined1 *puStack_b0;
  float local_ac;
  char *local_a8;
  float local_a4;
  undefined1 *local_a0;
  undefined1 *local_9c;
  undefined1 local_78 [16];
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];
  undefined1 local_24 [36];
  
  if ((*(byte *)(param_1 + 0x20) & 0x40) == 0) {
    local_ac = *(float *)(param_1 + 0x34);
    local_9c = local_78;
    local_a8 = *(char **)(param_1 + 0x38);
    local_a0 = local_24;
    local_a4 = *(float *)(param_1 + 0x3c) + 8.0;
    puStack_b0 = (undefined1 *)0x100cf846;
    FUN_100d5470();
    local_9c = (undefined1 *)0x3f800000;
    local_a0 = (undefined1 *)0x3f4ccccd;
    local_a4 = 2.780149e-29;
    (**(code **)(*DAT_104f31d8 + 4))();
    local_a4 = 4.2039e-45;
    local_a8 = "effects/splashwake1";
    puStack_b0 = auStack_2c;
    local_9c = *(undefined1 **)(param_1 + 0x34);
    local_ac = 2.0;
    fStack_b4 = 4.0;
    uStack_b8 = 0xc0800000;
    fStack_bc = 2.7801807e-29;
    fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
    fStack_bc = (float)fVar2;
    uStack_c0 = 0x168;
    puStack_c4 = (undefined1 *)0x0;
    fStack_c8 = 2.780188e-29;
    iVar1 = (**(code **)(*DAT_104f31d8 + 8))();
    fStack_c8 = (float)iVar1;
    fStack_cc = 0.25;
    pcStack_d0 = (char *)0x0;
    fStack_d4 = 0.0;
    fStack_d8 = 0.85;
    FUN_100b7390(&local_ac,&local_a0,0x42800000,0x43800000);
    local_a0 = (undefined1 *)0x0;
    local_9c = (undefined1 *)0x0;
    FUN_102bb820(&local_a0,auStack_30,local_24);
    local_ac = *(float *)(param_1 + 0x34);
    local_a8 = *(char **)(param_1 + 0x38);
    local_a4 = *(float *)(param_1 + 0x3c);
    fStack_b4 = 75.0;
    uStack_b8 = 0x42480000;
    fStack_bc = 2.7802433e-29;
    fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
    fStack_bc = 1.4013e-45;
    uStack_c0 = 0;
    local_a8 = (char *)(float)((float10)fStack_b4 + (float10)0.0 * fVar2);
    local_a4 = (float)((float10)0.0 * fVar2 + (float10)(float)puStack_b0);
    local_a0 = (undefined1 *)(float)(fVar2 + (float10)local_ac);
    puStack_c4 = (undefined1 *)0x100cf9d2;
    (**(code **)(*DAT_104f31d8 + 8))();
    local_a4 = local_a4 * 0.5;
    puStack_c4 = (undefined1 *)0x0;
    fStack_c8 = 0.0;
    fStack_cc = 0.0;
    pcStack_d0 = "effects/splash3";
    puStack_68 = local_a0;
    uStack_64 = 0;
    uStack_60 = 0x41c80000;
    uStack_5c = 0x42c80000;
    fStack_d4 = 2.7802824e-29;
    fStack_58 = local_a4;
    uStack_60 = (**(code **)(*DAT_10562cc8 + 0x11c))();
    local_a8 = (char *)fStack_cc;
    local_a4 = fStack_c8;
    local_a0 = puStack_c4;
    local_9c = (undefined1 *)uStack_c0;
    fStack_d4 = 750.0;
    fStack_d8 = 650.0;
    (**(code **)(*DAT_104f31d8 + 4))();
    FUN_100b7290(&puStack_b0);
    fStack_d4 = *(float *)(param_1 + 0x34);
    pcStack_d0 = *(char **)(param_1 + 0x38);
    fStack_cc = *(float *)(param_1 + 0x3c);
    fVar9 = 64.0;
    uVar8 = 0x42000000;
    fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42000000,0x42800000);
    uVar7 = 1;
    uVar6 = 0;
    pcStack_d0 = (char *)(float)((float10)fVar9 + (float10)0.0 * fVar2);
    fStack_cc = (float)((float10)0.0 * fVar2 + (float10)fStack_d8);
    fStack_c8 = (float)(fVar2 + (float10)fStack_d4);
    (**(code **)(*DAT_104f31d8 + 8))(0,1);
    uVar5 = 0;
    uVar4 = 0;
    uVar3 = 0;
    (**(code **)(*DAT_10562cc8 + 0x11c))("effects/splash3",0,0,0);
    uStack_b8 = DAT_1056cff0;
    fStack_b4 = (float)DAT_1056cff4;
    puStack_b0 = DAT_1056cff8;
    pcStack_d0 = (char *)uVar3;
    fStack_cc = (float)uVar4;
    fStack_c8 = (float)uVar5;
    puStack_c4 = (undefined1 *)uVar6;
    uStack_c0 = uVar7;
    fStack_bc = (float)uVar8;
    fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42800000,0x43000000);
    fStack_b4 = (float)((float10)0.0 * fVar2);
    puStack_b0 = (undefined1 *)(float)((float10)0.0 * fVar2);
    local_ac = (float)fVar2;
    FUN_100b7290(&fStack_d8);
  }
  return;
}



void __fastcall FUN_100cfc00(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  float unaff_EDI;
  undefined2 in_FPUControlWord;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float *pfStack_ac;
  float *pfStack_a8;
  float *pfStack_a4;
  float *pfStack_a0;
  undefined4 local_9c;
  int iStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float local_70;
  undefined4 *local_6c;
  float local_68;
  float local_64;
  undefined4 *local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float *pfStack_34;
  float fStack_30;
  float fStack_2c;
  undefined1 auStack_24 [12];
  float afStack_18 [6];
  
  if (((*(uint *)(param_1 + 0x20) & 0x40) == 0) && ((*(uint *)(param_1 + 0x20) & 0x100) == 0)) {
    local_78 = *(float *)(param_1 + 0x1c);
    if (2.0 <= local_78) {
      if (2.0 < local_78) {
        local_78 = 2.0;
      }
    }
    else {
      local_78 = 2.0;
    }
    local_64 = 1.0 - local_78 * 0.15;
    local_9c = (float *)0x100cfc6a;
    puVar6 = (undefined4 *)FUN_10001310();
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      local_9c = (float *)0x100cfc7f;
      FUN_101206b0();
      *puVar6 = CExplosionParticle::vftable;
    }
    local_60 = (undefined4 *)0x0;
    if (puVar6 != (undefined4 *)0x0) {
      FUN_10120400();
      local_60 = puVar6;
    }
    puVar6 = local_60;
    pfVar1 = (float *)(param_1 + 4);
    local_9c = (float *)0x100cfcab;
    FUN_10120a10();
    local_9c = (float *)0x42800000;
    pfStack_a0 = (float *)0x100cfcc8;
    FUN_10120470();
    local_9c = &local_40;
    local_40 = *pfVar1 + 128.0;
    pfStack_a0 = &local_4c;
    local_3c = *(float *)(param_1 + 8) + 128.0;
    local_38 = *(float *)(param_1 + 0xc) + 128.0;
    local_4c = *pfVar1 - 128.0;
    local_48 = *(float *)(param_1 + 8) - 128.0;
    local_44 = *(float *)(param_1 + 0xc) - 128.0;
    pfStack_a4 = (float *)0x100cfd16;
    FUN_10119e70();
    if (*(int *)(param_1 + 0x24) == 0) {
      *(undefined4 *)(param_1 + 0x24) = DAT_10525534;
    }
    pfVar2 = (float *)(param_1 + 0x10);
    local_9c = (float *)0x1;
    pfStack_a0 = &local_70;
    pfStack_a4 = &local_58;
    local_70 = *(float *)(param_1 + 0x10) * 32.0 + *pfVar1;
    local_6c = (undefined4 *)(*(float *)(param_1 + 8) + *(float *)(param_1 + 0x14) * 32.0);
    local_68 = *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x18) * 32.0;
    pfStack_a8 = (float *)0x100cfd73;
    (**(code **)(*DAT_104f319c + 4))();
    if (((DAT_1056cff0 == local_64) && (DAT_1056cff4 == (float)local_60)) &&
       (DAT_1056cff8 == fStack_5c)) {
      local_68 = 0.0;
      local_40 = DAT_1056cff0;
      local_38 = DAT_1056cff8;
      local_3c = DAT_1056cff4;
    }
    else {
      pfStack_a8 = &local_68;
      pfStack_ac = &local_40;
      FUN_100d5390(&local_64);
    }
    local_40 = local_40 * 0.25 + 0.75;
    local_3c = local_3c * 0.25 + 0.75;
    local_38 = local_38 * 0.25 + 0.75;
    local_68 = local_68 * 255.0;
    if ((*(byte *)(param_1 + 0x20) & 0x80) == 0) {
      iStack_88 = 4;
      do {
        pfStack_ac = *(float **)(param_1 + 0x24);
        pfStack_a8 = (float *)(param_1 + 4);
        iVar7 = FUN_10120670(0x3c);
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0x2c) = 0;
          pfStack_a8 = (float *)0x40400000;
          pfStack_ac = (float *)0x40000000;
          fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
          *(float *)(iVar7 + 0x28) = (float)fVar11;
          pfVar1 = (float *)(iVar7 + 0x18);
          FUN_10057700(-local_78,local_78);
          fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x40c00000);
          fVar13 = *(float *)(param_1 + 0x14);
          fVar3 = *(float *)(param_1 + 0x18);
          *pfVar1 = (float)((float10)*pfVar2 * fVar11 + (float10)*pfVar1);
          *(float *)(iVar7 + 0x1c) =
               (float)((float10)fVar13 * fVar11 + (float10)*(float *)(iVar7 + 0x1c));
          *(float *)(iVar7 + 0x20) =
               (float)((float10)fVar3 * fVar11 + (float10)*(float *)(iVar7 + 0x20));
          (*(code *)PTR_FUN_104d4da8)();
          fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x443b8000);
          pfStack_ac = (float *)(float)(fVar11 * (float10)(float)local_9c);
          FUN_100cf4f0(pfVar1,pfVar2,iStack_88,&pfStack_ac);
          *pfVar1 = *pfVar1 * (float)pfStack_ac;
          *(float *)(iVar7 + 0x1c) = (float)pfStack_ac * *(float *)(iVar7 + 0x1c);
          *(float *)(iVar7 + 0x20) = (float)pfStack_ac * *(float *)(iVar7 + 0x20);
          iVar9 = *DAT_104f31d8;
          uVar8 = FUN_10323720();
          uVar8 = FUN_10323720(uVar8);
          iVar9 = (**(code **)(iVar9 + 8))(uVar8);
          fVar13 = (float)iVar9;
          *(char *)(iVar7 + 0x30) = (char)(int)ROUND(fStack_84 * fVar13);
          *(char *)(iVar7 + 0x31) = (char)(int)ROUND(fStack_80 * fVar13);
          *(undefined1 *)(iVar7 + 0x35) = 0x48;
          *(undefined1 *)(iVar7 + 0x36) = 0x90;
          *(undefined1 *)(iVar7 + 0x33) = 0xff;
          *(undefined1 *)(iVar7 + 0x34) = 0;
          *(char *)(iVar7 + 0x32) = (char)(int)ROUND(fVar13 * fStack_7c);
          iVar9 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
          *(float *)(iVar7 + 0x24) = (float)iVar9;
          fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc0000000,0x40000000);
          *(float *)(iVar7 + 0x38) = (float)fVar11;
        }
        iStack_88 = iStack_88 + -1;
      } while (iStack_88 != 0);
      fStack_80 = 1.12104e-44;
      do {
        pfStack_a8 = (float *)0x100d0056;
        iVar7 = FUN_10144ec0();
        fStack_7c = (float)iVar7 * 3.051851e-05 * 32.0 - 16.0;
        pfStack_a8 = (float *)0x100d0079;
        iVar7 = FUN_10144ec0();
        local_78 = (float)iVar7 * 3.051851e-05 * 32.0 - 16.0;
        pfStack_a8 = (float *)0x100d009c;
        iVar7 = FUN_10144ec0();
        pfStack_ac = *(float **)(param_1 + 0x24);
        pfStack_a8 = &fStack_7c;
        fStack_7c = *(float *)(param_1 + 4) + fStack_7c;
        local_78 = *(float *)(param_1 + 8) + local_78;
        fStack_74 = ((float)iVar7 * 3.051851e-05 * 32.0 - 16.0) + *(float *)(param_1 + 0xc);
        iVar7 = FUN_10120670(0x3c);
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0x2c) = 0;
          pfStack_a8 = (float *)0x3f800000;
          pfStack_ac = (float *)0x3f000000;
          fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
          *(float *)(iVar7 + 0x28) = (float)fVar11;
          pfVar1 = (float *)(iVar7 + 0x18);
          FUN_10057700(-local_78,local_78);
          fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x40c00000);
          fVar13 = *(float *)(param_1 + 0x14);
          fVar3 = *(float *)(param_1 + 0x18);
          *pfVar1 = (float)((float10)*pfVar1 + fVar11 * (float10)*pfVar2);
          *(float *)(iVar7 + 0x1c) =
               (float)((float10)fVar13 * fVar11 + (float10)*(float *)(iVar7 + 0x1c));
          *(float *)(iVar7 + 0x20) =
               (float)((float10)fVar3 * fVar11 + (float10)*(float *)(iVar7 + 0x20));
          (*(code *)PTR_FUN_104d4da8)();
          fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x44fa0000);
          pfStack_a0 = (float *)(float)(fVar11 * (float10)(float)local_9c);
          FUN_100cf4f0(pfVar1,pfVar2,0,&pfStack_a0);
          *pfVar1 = (float)pfStack_a0 * *pfVar1;
          *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) * (float)pfStack_a0;
          *(float *)(iVar7 + 0x20) = (float)pfStack_a0 * *(float *)(iVar7 + 0x20);
          iVar9 = *DAT_104f31d8;
          uVar8 = FUN_10323720();
          uVar8 = FUN_10323720(uVar8);
          iVar9 = (**(code **)(iVar9 + 8))(uVar8);
          fVar13 = (float)iVar9;
          *(char *)(iVar7 + 0x30) = (char)(int)ROUND(fStack_84 * fVar13);
          *(char *)(iVar7 + 0x31) = (char)(int)ROUND(fStack_80 * fVar13);
          *(char *)(iVar7 + 0x32) = (char)(int)ROUND(fVar13 * fStack_7c);
          cVar4 = (**(code **)(*DAT_104f31d8 + 8))(0x20,0x40);
          *(char *)(iVar7 + 0x35) = cVar4;
          *(char *)(iVar7 + 0x36) = cVar4 * '\x02';
          fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x43000000,0x437f0000);
          *(undefined1 *)(iVar7 + 0x34) = 0;
          *(char *)(iVar7 + 0x33) = (char)(int)ROUND(fVar11);
          iVar9 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
          *(float *)(iVar7 + 0x24) = (float)iVar9;
          fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1000000,0x41000000);
          *(float *)(iVar7 + 0x38) = (float)fVar11;
        }
        fStack_80 = (float)((int)fStack_80 + -1);
      } while (fStack_80 != 0.0);
      pfStack_a8 = (float *)auStack_24;
      pfStack_ac = afStack_18;
      FUN_102bb820(pfVar2);
      fVar13 = 0.0;
      pfStack_34 = &fStack_54;
      iVar7 = 0x20;
      do {
        fVar13 = fVar13 + 0.19634955;
        fVar11 = (float10)fcos((float10)fVar13);
        fVar12 = (float10)fsin((float10)fVar13);
        local_58 = (float)fVar11;
        *pfStack_34 = (float)fVar12;
        fStack_50 = 0.0;
        pfStack_a8 = (float *)0x41800000;
        pfStack_ac = (float *)0x41000000;
        fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
        local_4c = (float)((float10)local_58 * fVar11);
        local_48 = (float)((float10)fStack_54 * fVar11);
        local_44 = (float)(fVar11 * (float10)fStack_50);
        pfStack_a8 = (float *)0x100d03ea;
        iVar9 = FUN_10144ec0();
        fStack_30 = (float)iVar9 * 3.051851e-05 * 8.0 - 4.0;
        pfStack_a8 = (float *)0x100d040d;
        iVar9 = FUN_10144ec0();
        fStack_2c = (float)iVar9 * 3.051851e-05 * 8.0 - 4.0;
        pfStack_a8 = (float *)0x100d0430;
        iVar9 = FUN_10144ec0();
        pfStack_ac = *(float **)(param_1 + 0x24);
        pfStack_a8 = &fStack_7c;
        fStack_7c = *(float *)(param_1 + 4) + fStack_30 + local_4c;
        local_78 = fStack_2c + *(float *)(param_1 + 8) + local_48;
        fStack_74 = ((float)iVar9 * 3.051851e-05 * 8.0 - 4.0) + *(float *)(param_1 + 0xc) + local_44
        ;
        iVar9 = FUN_10120670(0x3c);
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0x2c) = 0;
          pfStack_a8 = (float *)0x3fc00000;
          pfStack_ac = (float *)0x3f000000;
          fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
          *(float *)(iVar9 + 0x28) = (float)fVar11;
          pfVar1 = (float *)(iVar9 + 0x18);
          *pfVar1 = (float)local_60;
          *(float *)(iVar9 + 0x1c) = fStack_5c;
          *(float *)(iVar9 + 0x20) = local_58;
          fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x43fa0000,0x44fa0000);
          fVar3 = (float)(fVar11 * (float10)unaff_EDI);
          FUN_100cf4f0(pfVar1,pfVar1,fVar13,auStack_24 + -0x74);
          *pfVar1 = *pfVar1 * fVar3;
          *(float *)(iVar9 + 0x1c) = *(float *)(iVar9 + 0x1c) * fVar3;
          *(float *)(iVar9 + 0x20) = fVar3 * *(float *)(iVar9 + 0x20);
          iVar10 = *DAT_104f31d8;
          uVar8 = FUN_10323720();
          uVar8 = FUN_10323720(uVar8);
          iVar10 = (**(code **)(iVar10 + 8))(uVar8);
          fVar3 = (float)iVar10;
          pfStack_a0._0_1_ = (undefined1)(int)ROUND(fStack_7c * fVar3);
          *(undefined1 *)(iVar9 + 0x30) = pfStack_a0._0_1_;
          pfStack_a0._0_1_ = (undefined1)(int)ROUND(local_78 * fVar3);
          *(undefined1 *)(iVar9 + 0x31) = pfStack_a0._0_1_;
          pfStack_ac = (float *)CONCAT22(pfStack_ac._2_2_,in_FPUControlWord);
          pfStack_a0 = (float *)(int)ROUND(fVar3 * fStack_74);
          *(undefined1 *)(iVar9 + 0x32) = pfStack_a0._0_1_;
          cVar4 = (**(code **)(*DAT_104f31d8 + 8))(0x10,0x20);
          *(char *)(iVar9 + 0x35) = cVar4;
          *(char *)(iVar9 + 0x36) = cVar4 * '\x04';
          fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41800000,0x42000000);
          *(undefined1 *)(iVar9 + 0x34) = 0;
          *(char *)(iVar9 + 0x33) = (char)(int)ROUND(fVar11);
          iVar10 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
          *(float *)(iVar9 + 0x24) = (float)iVar10;
          fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1000000,0x41000000);
          *(float *)(iVar9 + 0x38) = (float)fVar11;
        }
        iVar7 = iVar7 + -1;
        puVar6 = local_6c;
      } while (iVar7 != 0);
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      pfStack_a8 = (float *)0x103aa85c;
      pfStack_ac = (float *)0x100d06bf;
      uVar8 = FUN_10120460();
      *(undefined4 *)(param_1 + 0x28) = uVar8;
    }
    if (*(int *)(param_1 + 0x2c) == 0) {
      pfStack_a8 = (float *)0x103aa844;
      pfStack_ac = (float *)0x100d06d4;
      uVar8 = FUN_10120460();
      *(undefined4 *)(param_1 + 0x2c) = uVar8;
    }
    fStack_80 = 2.24208e-44;
    do {
      pfStack_a8 = (float *)0x100d06e5;
      iVar7 = FUN_10144ec0();
      fStack_7c = (float)iVar7 * 3.051851e-05 * 64.0 - 32.0;
      pfStack_a8 = (float *)0x100d0708;
      iVar7 = FUN_10144ec0();
      local_78 = (float)iVar7 * 3.051851e-05 * 64.0 - 32.0;
      pfStack_a8 = (float *)0x100d072b;
      iVar7 = FUN_10144ec0();
      pfStack_a8 = &fStack_7c;
      pfStack_ac = (float *)0x1;
      fStack_7c = fStack_7c + *(float *)(param_1 + 4);
      local_78 = local_78 + *(float *)(param_1 + 8);
      fStack_74 = ((float)iVar7 * 3.051851e-05 * 64.0 - 32.0) + *(float *)(param_1 + 0xc);
      iVar7 = (**(code **)(*DAT_104f31d8 + 8))(0);
      pfStack_ac = *(float **)(param_1 + 0x28 + iVar7 * 4);
      iVar7 = FUN_10120670(0x3c);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 0x2c) = 0;
        pfStack_a8 = (float *)0x40400000;
        pfStack_ac = (float *)0x40000000;
        fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
        *(float *)(iVar7 + 0x28) = (float)fVar11;
        pfVar1 = (float *)(iVar7 + 0x18);
        local_9c = (float *)(local_78 * -2.0);
        fVar13 = (local_78 + local_78) - (float)local_9c;
        iVar9 = FUN_10144ec0();
        *pfVar1 = (float)iVar9 * 3.051851e-05 * fVar13 + (float)local_9c;
        iVar9 = FUN_10144ec0();
        *(float *)(iVar7 + 0x1c) = (float)iVar9 * 3.051851e-05 * fVar13 + (float)local_9c;
        iVar9 = FUN_10144ec0();
        *(float *)(iVar7 + 0x20) = (float)iVar9 * 3.051851e-05 * fVar13 + (float)local_9c;
        *pfVar1 = *pfVar2 + *pfVar1;
        *(float *)(iVar7 + 0x1c) = *(float *)(param_1 + 0x14) + *(float *)(iVar7 + 0x1c);
        *(float *)(iVar7 + 0x20) = *(float *)(param_1 + 0x18) + *(float *)(iVar7 + 0x20);
        (*(code *)PTR_FUN_104d4da8)();
        fVar13 = 400.0;
        fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000);
        if ((((DAT_1056cff0 == *pfVar1) && (*(float *)(iVar7 + 0x1c) == DAT_1056cff4)) &&
            (*(float *)(iVar7 + 0x20) == DAT_1056cff8)) ||
           (((*pfVar2 == DAT_1056cff0 && (*(float *)(param_1 + 0x14) == DAT_1056cff4)) &&
            (*(float *)(param_1 + 0x18) == DAT_1056cff8)))) {
          fVar12 = (float10)1;
        }
        else {
          fVar12 = ABS((float10)*pfVar1 * (float10)*pfVar2 +
                       (float10)*(float *)(iVar7 + 0x1c) * (float10)*(float *)(param_1 + 0x14) +
                       (float10)*(float *)(iVar7 + 0x20) * (float10)*(float *)(param_1 + 0x18)) *
                   (float10)fStack_80;
        }
        pfStack_a0 = (float *)(float)fVar12;
        fVar11 = fVar12 * fVar12 * (float10)0.5 * (float10)16.0 * fVar11;
        *pfVar1 = (float)((float10)*pfVar1 * fVar11);
        *(float *)(iVar7 + 0x1c) = (float)(fVar11 * (float10)*(float *)(iVar7 + 0x1c));
        *(float *)(iVar7 + 0x20) = (float)(fVar11 * (float10)*(float *)(iVar7 + 0x20));
        uVar5 = (**(code **)(*DAT_104f31d8 + 8))(0xc0,0xff);
        *(undefined1 *)(iVar7 + 0x32) = uVar5;
        *(undefined1 *)(iVar7 + 0x31) = uVar5;
        *(undefined1 *)(iVar7 + 0x30) = uVar5;
        iVar9 = (**(code **)(*DAT_104f31d8 + 8))(8,0x10);
        pfStack_ac._0_1_ = (byte)(float *)(int)ROUND((float)iVar9 * fVar13);
        *(byte *)(iVar7 + 0x35) = (byte)pfStack_ac;
        if ((byte)pfStack_ac < 0x21) {
          if ((byte)pfStack_ac < 4) {
            pfStack_ac._0_1_ = 4;
          }
        }
        else {
          pfStack_ac._0_1_ = 0x20;
        }
        *(byte *)(iVar7 + 0x35) = (byte)pfStack_ac;
        *(byte *)(iVar7 + 0x36) = (byte)pfStack_ac;
        *(undefined1 *)(iVar7 + 0x33) = 0xff;
        *(undefined1 *)(iVar7 + 0x34) = 0;
        pfStack_ac = (float *)(int)ROUND((float)iVar9 * fVar13);
        iVar9 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
        *(float *)(iVar7 + 0x24) = (float)iVar9;
        fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1000000,0x41000000);
        *(float *)(iVar7 + 0x38) = (float)fVar11;
        puVar6 = local_6c;
      }
      fStack_80 = (float)((int)fStack_80 + -1);
    } while (fStack_80 != 0.0);
    if (*(int *)(param_1 + 0x30) == 0) {
      pfStack_a8 = (float *)0x103aa830;
      pfStack_ac = (float *)0x100d0a14;
      uVar8 = FUN_10120460();
      *(undefined4 *)(param_1 + 0x30) = uVar8;
    }
    fStack_80 = 4.48416e-44;
    do {
      pfStack_a8 = (float *)0x100d0a25;
      iVar7 = FUN_10144ec0();
      fStack_7c = (float)iVar7 * 3.051851e-05 * 96.0 - 48.0;
      pfStack_a8 = (float *)0x100d0a48;
      iVar7 = FUN_10144ec0();
      local_78 = (float)iVar7 * 3.051851e-05 * 96.0 - 48.0;
      pfStack_a8 = (float *)0x100d0a6b;
      iVar7 = FUN_10144ec0();
      pfStack_ac = *(float **)(param_1 + 0x30);
      pfStack_a8 = &fStack_7c;
      fStack_7c = *(float *)(param_1 + 4) + fStack_7c;
      local_78 = *(float *)(param_1 + 8) + local_78;
      fStack_74 = ((float)iVar7 * 3.051851e-05 * 96.0 - 48.0) + *(float *)(param_1 + 0xc);
      iVar7 = FUN_10120670(0x3c);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 0x2c) = 0;
        pfStack_a8 = (float *)0x3ecccccd;
        pfStack_ac = (float *)0x3e4ccccd;
        fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
        *(float *)(iVar7 + 0x28) = (float)fVar11;
        pfVar1 = (float *)(iVar7 + 0x18);
        local_9c = (float *)(local_78 * -0.75);
        fVar13 = local_78 * 0.75 - (float)local_9c;
        iVar9 = FUN_10144ec0();
        *pfVar1 = (float)iVar9 * 3.051851e-05 * fVar13 + (float)local_9c;
        iVar9 = FUN_10144ec0();
        *(float *)(iVar7 + 0x1c) = (float)iVar9 * 3.051851e-05 * fVar13 + (float)local_9c;
        iVar9 = FUN_10144ec0();
        *(float *)(iVar7 + 0x20) = (float)iVar9 * 3.051851e-05 * fVar13 + (float)local_9c;
        *pfVar1 = *pfVar2 + *pfVar1;
        *(float *)(iVar7 + 0x1c) = *(float *)(param_1 + 0x14) + *(float *)(iVar7 + 0x1c);
        *(float *)(iVar7 + 0x20) = *(float *)(param_1 + 0x18) + *(float *)(iVar7 + 0x20);
        (*(code *)PTR_FUN_104d4da8)();
        fVar13 = 800.0;
        fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x43c80000);
        if ((((DAT_1056cff0 == *pfVar1) && (*(float *)(iVar7 + 0x1c) == DAT_1056cff4)) &&
            (*(float *)(iVar7 + 0x20) == DAT_1056cff8)) ||
           (((*pfVar2 == DAT_1056cff0 && (*(float *)(param_1 + 0x14) == DAT_1056cff4)) &&
            (*(float *)(param_1 + 0x18) == DAT_1056cff8)))) {
          fVar12 = (float10)1;
        }
        else {
          fVar12 = ABS((float10)*pfVar1 * (float10)*pfVar2 +
                       (float10)*(float *)(iVar7 + 0x1c) * (float10)*(float *)(param_1 + 0x14) +
                       (float10)*(float *)(iVar7 + 0x20) * (float10)*(float *)(param_1 + 0x18)) *
                   (float10)fStack_80;
        }
        pfStack_a0 = (float *)(float)fVar12;
        fVar11 = fVar12 * fVar12 * (float10)0.5 * (float10)16.0 * fVar11;
        *pfVar1 = (float)(fVar11 * (float10)*pfVar1);
        *(float *)(iVar7 + 0x1c) = (float)(fVar11 * (float10)*(float *)(iVar7 + 0x1c));
        *(float *)(iVar7 + 0x20) = (float)(fVar11 * (float10)*(float *)(iVar7 + 0x20));
        uVar5 = (**(code **)(*DAT_104f31d8 + 8))(0x80,0xff);
        *(undefined1 *)(iVar7 + 0x32) = uVar5;
        *(undefined1 *)(iVar7 + 0x31) = uVar5;
        *(undefined1 *)(iVar7 + 0x30) = uVar5;
        iVar9 = (**(code **)(*DAT_104f31d8 + 8))(0x20,0x55);
        pfStack_ac._0_1_ = (byte)(int)ROUND((float)iVar9 * fVar13);
        *(byte *)(iVar7 + 0x35) = (byte)pfStack_ac;
        if ((byte)pfStack_ac < 0x56) {
          if ((byte)pfStack_ac < 0x20) {
            pfStack_ac._0_1_ = 0x20;
          }
        }
        else {
          pfStack_ac._0_1_ = 0x55;
        }
        *(byte *)(iVar7 + 0x35) = (byte)pfStack_ac;
        *(undefined1 *)(iVar7 + 0x33) = 0xff;
        *(undefined1 *)(iVar7 + 0x34) = 0;
        pfStack_ac = (float *)(int)ROUND((float)(byte)pfStack_ac * 1.5);
        *(byte *)(iVar7 + 0x36) = (byte)pfStack_ac;
        iVar9 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
        *(float *)(iVar7 + 0x24) = (float)iVar9;
        fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1800000,0x41800000);
        *(float *)(iVar7 + 0x38) = (float)fVar11;
        puVar6 = local_6c;
      }
      fStack_80 = (float)((int)fStack_80 + -1);
    } while (fStack_80 != 0.0);
    if (puVar6 != (undefined4 *)0x0) {
      pfStack_a4 = (float *)0x100d0d77;
      FUN_101209a0();
    }
  }
  return;
}



void __fastcall FUN_100d0d90(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 uVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 in_FPUControlWord;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fStack_84;
  float fStack_80;
  float *pfStack_7c;
  float *pfStack_78;
  undefined4 uStack_74;
  float *pfStack_70;
  char *pcStack_6c;
  float *pfStack_68;
  float *pfStack_64;
  float *pfStack_60;
  float *pfStack_5c;
  int iVar12;
  float afStack_48 [2];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float local_34;
  float fStack_30;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((((*(byte *)(param_1 + 0x20) & 8) == 0) && (iVar4 = FUN_10001310(), iVar4 != 0)) &&
     (fVar5 = (float)FUN_101ae980(), fVar5 != 0.0)) {
    local_34 = fVar5;
    FUN_10120400();
    if (*(int *)(param_1 + 0x30) == 0) {
      uVar6 = FUN_10120460();
      *(undefined4 *)(param_1 + 0x30) = uVar6;
    }
    pfVar1 = (float *)(param_1 + 4);
    pfStack_60 = (float *)0x100d0df9;
    pfStack_5c = pfVar1;
    FUN_10120a10();
    *(undefined4 *)((int)fVar5 + 0x170) = 0x43480000;
    *(uint *)((int)fVar5 + 0x17c) = *(uint *)((int)fVar5 + 0x17c) | 1;
    pfStack_5c = (float *)0x1;
    *(undefined4 *)((int)fVar5 + 0x180) = 0x41000000;
    pfStack_60 = &local_18;
    pfStack_64 = &local_c;
    local_18 = *pfVar1 + 128.0;
    local_14 = *(float *)(param_1 + 8) + 128.0;
    local_10 = *(float *)(param_1 + 0xc) + 128.0;
    local_c = *pfVar1 - 128.0;
    local_8 = *(float *)(param_1 + 8) - 128.0;
    local_4 = *(float *)(param_1 + 0xc) - 128.0;
    pfStack_68 = (float *)0x100d0e68;
    FUN_10119e70();
    pfStack_5c = (float *)0x10;
    pfStack_60 = (float *)0x8;
    pfStack_64 = (float *)0x100d0e79;
    iVar4 = (**(code **)(*DAT_104f31d8 + 8))();
    iVar12 = 0;
    if (0 < iVar4) {
      do {
        pfStack_68 = *(float **)(param_1 + 0x30);
        pcStack_6c = (char *)0x38;
        pfStack_70 = (float *)0x100d0e9e;
        pfStack_64 = pfVar1;
        iVar7 = FUN_10120670();
        if (iVar7 == 0) break;
        *(undefined4 *)(iVar7 + 0x2c) = 0;
        pfStack_64 = (float *)0x3e19999a;
        pfStack_68 = (float *)0x3dcccccd;
        pcStack_6c = (char *)0x100d0ed0;
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
        *(float *)(iVar7 + 0x28) = (float)fVar8;
        pcStack_6c = (char *)0x3f800000;
        pfStack_70 = (float *)0xbf800000;
        uStack_74 = 0x100d0eee;
        FUN_10057700();
        fStack_40 = fStack_40 + *(float *)(param_1 + 0x10);
        fStack_3c = *(float *)(param_1 + 0x14) + fStack_3c;
        fStack_38 = *(float *)(param_1 + 0x18) + fStack_38;
        pcStack_6c = (char *)0x100d0f19;
        (*(code *)PTR_FUN_104d4da8)();
        pcStack_6c = (char *)0x41800000;
        pfStack_70 = (float *)0x40000000;
        uStack_74 = 0x100d0f3e;
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
        *(float *)(iVar7 + 0x34) = (float)fVar8;
        uStack_74 = 0x3dcccccd;
        pfStack_78 = (float *)0x3d4ccccd;
        pfStack_7c = (float *)0x100d0f64;
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
        *(float *)(iVar7 + 0x30) = (float)fVar8;
        pfStack_7c = (float *)0x451c4000;
        fStack_80 = 1500.0;
        fStack_84 = 2.7819318e-29;
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
        iVar12 = iVar12 + 1;
        *(float *)(iVar7 + 0x18) = (float)((float10)fStack_38 * fVar8);
        *(float *)(iVar7 + 0x1c) = (float)((float10)local_34 * fVar8);
        *(float *)(iVar7 + 0x20) = (float)((float10)fStack_30 * fVar8);
        *(undefined1 *)(iVar7 + 0x24) = 0xff;
        *(undefined1 *)(iVar7 + 0x25) = 0xff;
        *(undefined1 *)(iVar7 + 0x26) = 0xff;
        *(undefined1 *)(iVar7 + 0x27) = 0xff;
      } while (iVar12 < iVar4);
    }
    pfStack_64 = &local_14;
    local_14 = 128.0;
    local_10 = 128.0;
    pfStack_70 = afStack_48;
    local_c = 128.0;
    pcStack_6c = "CreateDebris 2";
    uStack_74 = 0x100d0ff3;
    pfStack_68 = pfVar1;
    FUN_100d2df0();
    if (afStack_48[0] == 0.0) {
      pfStack_64 = (float *)0x100d1005;
      FUN_101209a0();
      return;
    }
    pfStack_64 = (float *)0x3f000000;
    pfStack_68 = (float *)0x44480000;
    pfVar2 = (float *)(param_1 + 0x10);
    pcStack_6c = (char *)0x44800000;
    pfStack_70 = (float *)0x44000000;
    uStack_74._0_2_ = 0x6666;
    uStack_74._2_2_ = 0x3f66;
    fStack_80 = 2.7819923e-29;
    pfStack_7c = pfVar1;
    pfStack_78 = pfVar2;
    (**(code **)(*(int *)((int)afStack_48[0] + 0x108) + 0x10))();
    fStack_80 = 4.48416e-44;
    fStack_84 = 2.24208e-44;
    pfStack_64 = (float *)(**(code **)(*DAT_104f31d8 + 8))();
    pfStack_70 = (float *)0x0;
    if (0 < (int)pfStack_64) {
      do {
        afStack_48[0] = *(float *)(param_1 + 0x18) * 16.0 + *(float *)(param_1 + 0xc);
        uVar6 = 0x41000000;
        (**(code **)(*DAT_104f31d8 + 4))(0xc1000000,0x41000000);
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1000000,0x41000000);
        pfStack_5c = (float *)(float)(fVar8 + (float10)(float)pfStack_5c);
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1000000,0x41000000);
        pfStack_60 = (float *)(float)(fVar8 + (float10)(float)pfStack_60);
        iVar4 = (**(code **)(*DAT_104f31d8 + 8))(0,1,&pfStack_68);
        iVar4 = FUN_10120670(0x38,*(undefined4 *)(&DAT_10525518 + iVar4 * 4),uVar6);
        if (iVar4 == 0) break;
        *(undefined4 *)(iVar4 + 0x30) = 0;
        *(undefined4 *)(iVar4 + 0x2c) = 0x40400000;
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000,0x3f800000);
        pfStack_64 = (float *)(float)(fVar8 + (float10)*pfVar2);
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000,0x3f800000);
        pfStack_68 = (float *)(float)(fVar8 + (float10)*(float *)(param_1 + 0x14));
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000,0x3f800000);
        pcStack_6c = (char *)(float)(fVar8 + (float10)*(float *)(param_1 + 0x18));
        uVar3 = (**(code **)(*DAT_104f31d8 + 8))(1,3);
        *(undefined1 *)(iVar4 + 0x37) = uVar3;
        (*(code *)PTR_FUN_104d4da8)();
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42800000,0x43800000);
        fVar5 = (float)(fVar8 * (float10)(int)(4 - (uint)*(byte *)(iVar4 + 0x37)));
        fVar8 = (float10)FUN_100cf4f0(&fStack_84,pfVar2,0x3f4ccccd,0);
        fVar8 = fVar8 * fVar8 * (float10)0.5 * (float10)16.0 * (float10)fVar5;
        *(float *)(iVar4 + 0x18) = (float)((float10)fStack_84 * fVar8);
        *(float *)(iVar4 + 0x1c) = (float)((float10)fStack_80 * fVar8);
        *(float *)(iVar4 + 0x20) = (float)((float10)(float)pfStack_7c * fVar8);
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x43b40000);
        *(float *)(iVar4 + 0x24) = (float)fVar8;
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x43b40000);
        *(float *)(iVar4 + 0x28) = (float)fVar8;
        fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3fc00000);
        fVar9 = fVar9 * (float10)0.25;
        fVar8 = (float10)1;
        if (fVar9 <= fVar8) {
          fVar11 = fVar9;
        }
        else {
          fVar11 = fVar8;
        }
        fVar10 = (float10)255.0;
        pfStack_68._0_1_ = (undefined1)(int)ROUND(fVar11 * fVar10);
        *(undefined1 *)(iVar4 + 0x34) = pfStack_68._0_1_;
        if (fVar9 <= fVar8) {
          fVar11 = fVar9;
        }
        else {
          fVar11 = fVar8;
        }
        pfStack_68._0_1_ = (undefined1)(int)ROUND(fVar11 * fVar10);
        *(undefined1 *)(iVar4 + 0x35) = pfStack_68._0_1_;
        if (fVar8 < fVar9) {
          fVar9 = fVar8;
        }
        pfStack_68 = (float *)(int)ROUND(fVar10 * fVar9);
        *(undefined1 *)(iVar4 + 0x36) = pfStack_68._0_1_;
        pfStack_70 = (float *)((int)pfStack_70 + 1);
        uStack_74._0_2_ = in_FPUControlWord;
      } while ((int)pfStack_70 < (int)pfStack_64);
    }
    if (pcStack_6c != (char *)0x0) {
      FUN_101209a0();
    }
    FUN_101209a0();
  }
  return;
}



float10 FUN_100d13e0(float *param_1,float *param_2,float param_3)

{
  float10 fVar1;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_54 [44];
  float local_28;
  
  local_60 = *param_1 + *param_2 * param_3;
  local_5c = param_1[1] + param_2[1] * param_3;
  local_58 = param_2[2] * param_3 + param_1[2];
  FUN_100114f0(param_1,&local_60,1,0,0,local_54);
  fVar1 = (float10)1 - (float10)local_28;
  *param_2 = (float)(-(float10)*param_2 * fVar1);
  param_2[1] = (float)(-(float10)param_2[1] * fVar1);
  param_2[2] = (float)(fVar1 * -(float10)param_2[2]);
  return fVar1;
}



void FUN_100d1470(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float local_48 [18];
  
  local_48[0] = 1.0;
  local_48[1] = 0.0;
  local_48[2] = 0.0;
  local_48[3] = -1.0;
  local_48[10] = -1.0;
  local_48[0x11] = -1.0;
  iVar7 = 6;
  local_48[4] = 0.0;
  local_48[5] = 0.0;
  local_48[6] = 0.0;
  local_48[8] = 0.0;
  local_48[9] = 0.0;
  local_48[0xb] = 0.0;
  local_48[0xc] = 0.0;
  local_48[0xd] = 0.0;
  local_48[0xf] = 0.0;
  local_48[0x10] = 0.0;
  local_48[7] = 1.0;
  local_48[0xe] = 1.0;
  *param_3 = 0.0;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  *param_4 = 1.0;
  pfVar8 = local_48;
  do {
    fVar9 = (float10)FUN_100d13e0(param_1,pfVar8,param_2);
    iVar7 = iVar7 + -1;
    *param_4 = (float)(fVar9 + (float10)*param_4);
    fVar1 = *param_3;
    fVar2 = *pfVar8;
    *param_3 = fVar1 + fVar2;
    fVar3 = pfVar8[1];
    fVar4 = param_3[1];
    param_3[1] = fVar3 + fVar4;
    fVar5 = param_3[2];
    fVar6 = pfVar8[2];
    param_3[2] = fVar5 + fVar6;
    pfVar8 = pfVar8 + 3;
  } while (iVar7 != 0);
  if (((fVar1 + fVar2 == DAT_1056cff0) && (fVar3 + fVar4 == DAT_1056cff4)) &&
     (fVar5 + fVar6 == DAT_1056cff8)) {
    *param_3 = 0.0;
    param_3[1] = 0.0;
    param_3[2] = 1.0;
    *param_4 = 2.0;
  }
  (*(code *)PTR_FUN_104d4da8)();
  return;
}



void __fastcall FUN_100d15a0(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_EBX;
  float unaff_ESI;
  float10 fVar6;
  float *pfVar7;
  undefined1 auStack_36 [2];
  float local_34;
  undefined4 *local_30;
  int local_28;
  float local_20 [4];
  float local_10;
  undefined1 local_c [12];
  
  if (((*(byte *)(param_1 + 0x20) & 8) == 0) && (128.0 < *(float *)(param_1 + 0x40))) {
    local_34 = *(float *)(param_1 + 0x1c);
    if (2.0 <= local_34) {
      if (2.0 < local_34) {
        local_34 = 2.0;
      }
    }
    else {
      local_34 = 2.0;
    }
    puVar4 = (undefined4 *)FUN_10001310(0x108);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_101206b0("waterexp_bubbles");
      *puVar4 = CWaterExplosionParticle::vftable;
    }
    local_30 = (undefined4 *)0x0;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_10120400();
      local_30 = puVar4;
    }
    FUN_10120a10((float *)(param_1 + 4));
    FUN_10120470(0x42800000,0x43000000);
    local_20[2] = *(float *)(param_1 + 0x10) * 64.0 + *(float *)(param_1 + 4);
    local_20[3] = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x14) * 64.0;
    local_10 = *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x18) * 64.0;
    FUN_100d5470(local_20[2],local_20[3],local_10,local_c,0);
    local_20[0] = (float)FUN_10120460("effects/splash1");
    local_20[1] = (float)FUN_10120460("effects/splash2");
    local_28 = 0x10;
    do {
      FUN_10057700(0xc2000000,0x42000000);
      local_20[2] = *(float *)(param_1 + 4) + local_20[2];
      pfVar7 = local_20 + 2;
      local_20[3] = *(float *)(param_1 + 8) + local_20[3];
      local_10 = *(float *)(param_1 + 0xc) + local_10;
      iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,1,pfVar7);
      iVar5 = FUN_10120670(0x3c,local_20[iVar5],pfVar7);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40000000,0x40400000);
        *(float *)(iVar5 + 0x28) = (float)fVar6;
        pfVar7 = (float *)(iVar5 + 0x18);
        FUN_10057700(-local_34,local_34);
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x40c00000);
        fVar1 = *(float *)(param_1 + 0x14);
        fVar2 = *(float *)(param_1 + 0x18);
        *pfVar7 = (float)((float10)*pfVar7 + (float10)*(float *)(param_1 + 0x10) * fVar6);
        *(float *)(iVar5 + 0x1c) =
             (float)((float10)fVar1 * fVar6 + (float10)*(float *)(iVar5 + 0x1c));
        *(float *)(iVar5 + 0x20) =
             (float)((float10)fVar2 * fVar6 + (float10)*(float *)(iVar5 + 0x20));
        (*(code *)PTR_FUN_104d4da8)();
        fVar1 = unaff_ESI * 1500.0;
        FUN_100cf4f0(pfVar7,(float *)(param_1 + 0x10),unaff_EBX,auStack_36 + -0x12);
        *pfVar7 = *pfVar7 * fVar1;
        *(float *)(iVar5 + 0x1c) = *(float *)(iVar5 + 0x1c) * fVar1;
        *(float *)(iVar5 + 0x20) = fVar1 * *(float *)(iVar5 + 0x20);
        local_34._0_1_ = (undefined1)(int)ROUND(*(float *)(param_1 + 0x44) * 255.0);
        *(undefined1 *)(iVar5 + 0x30) = local_34._0_1_;
        local_34._0_1_ = (undefined1)(int)ROUND(*(float *)(param_1 + 0x48) * 255.0);
        *(undefined1 *)(iVar5 + 0x31) = local_34._0_1_;
        local_34 = (float)(int)ROUND(*(float *)(param_1 + 0x4c) * 255.0);
        *(undefined1 *)(iVar5 + 0x32) = local_34._0_1_;
        cVar3 = (**(code **)(*DAT_104f31d8 + 8))(0x20,0x40);
        *(char *)(iVar5 + 0x35) = cVar3;
        *(char *)(iVar5 + 0x36) = cVar3 * '\x02';
        fVar1 = *(float *)(param_1 + 0x50);
        *(undefined1 *)(iVar5 + 0x34) = 0;
        unaff_EBX = (int)ROUND(fVar1);
        *(char *)(iVar5 + 0x33) = (char)unaff_EBX;
        unaff_ESI = (float)(**(code **)(*DAT_104f31d8 + 8))(0,0x168);
        *(float *)(iVar5 + 0x24) = (float)(int)unaff_ESI;
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1000000,0x41000000);
        *(float *)(iVar5 + 0x38) = (float)fVar6;
      }
      local_28 = local_28 + -1;
    } while (local_28 != 0);
    if (local_30 != (undefined4 *)0x0) {
      FUN_101209a0();
    }
  }
  return;
}



void __fastcall FUN_100d1970(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int unaff_EBP;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  char *pcVar14;
  int local_3c;
  undefined4 *puStack_38;
  int iStack_30;
  float local_24;
  float local_20;
  float local_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pcVar14 = "effects/splash2";
  FUN_1011e290("effects/splash2");
  uVar3 = FUN_1011e2c0(pcVar14);
  iVar4 = FUN_10001310(0x184);
  if ((iVar4 != 0) && (fVar5 = (float)FUN_101ae980("splash"), fVar5 != 0.0)) {
    FUN_10120400();
    pfVar1 = (float *)(param_1 + 0x34);
    FUN_10120a10(pfVar1);
    *(undefined4 *)((int)fVar5 + 0x170) = 0x44480000;
    *(uint *)((int)fVar5 + 0x17c) = *(uint *)((int)fVar5 + 0x17c) | 1;
    local_3c = 0;
    *(undefined4 *)((int)fVar5 + 0x180) = 0x40000000;
    do {
      local_24 = *pfVar1;
      local_20 = *(float *)(param_1 + 0x38);
      local_1c = *(float *)(param_1 + 0x3c);
      (**(code **)(*DAT_104f31d8 + 4))(0xc1800000,0x41800000);
      fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1800000,0x41800000);
      local_20 = (float)(fVar9 + fVar9 + (float10)local_20);
      iVar4 = FUN_10120670(0x38,uVar3,&local_24);
      if (iVar4 == 0) break;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3f800000);
      *(float *)(iVar4 + 0x28) = (float)fVar9;
      FUN_10057700(0xbf800000,0x3f800000);
      local_20 = fStack_14;
      local_1c = fStack_10;
      fStack_18 = fStack_c + 1.0;
      fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x43480000,0x43c80000);
      *(float *)(iVar4 + 0x18) = (float)((float10)fVar5 * fVar9);
      *(float *)(iVar4 + 0x1c) = (float)((float10)local_24 * fVar9);
      *(float *)(iVar4 + 0x20) = (float)((float10)local_20 * fVar9);
      fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42000000,0x43000000);
      *(float *)(iVar4 + 0x20) = (float)(fVar9 + fVar9 + (float10)*(float *)(iVar4 + 0x20));
      fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x40400000);
      fVar10 = (float10)4.0;
      if (fVar9 + fVar9 <= fVar10) {
        fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x40400000);
        fVar10 = (float10)0.1;
        if (fVar10 <= fVar9 + fVar9) {
          fVar10 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x40400000);
          fVar10 = fVar10 + fVar10;
        }
      }
      *(float *)(iVar4 + 0x34) = (float)fVar10;
      fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3ccccccd,0x3dcccccd);
      *(float *)(iVar4 + 0x30) = (float)fVar9;
      fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3fc00000,0x40000000);
      fVar10 = (float10)*(float *)(param_1 + 0x4c) * fVar11;
      fVar9 = (float10)1;
      if (fVar9 < fVar10) {
        fVar10 = fVar9;
      }
      fVar12 = (float10)*(float *)(param_1 + 0x48) * fVar11;
      if (fVar9 < fVar12) {
        fVar12 = fVar9;
      }
      fVar11 = (float10)*(float *)(param_1 + 0x44) * fVar11;
      if (fVar9 < fVar11) {
        fVar11 = fVar9;
      }
      FUN_100cd750(iVar4 + 0x24,(float)fVar11,(float)fVar12,(float)fVar10,
                   *(undefined4 *)(param_1 + 0x50));
      local_3c = local_3c + 1;
    } while (local_3c < 0x20);
    local_3c = 0;
    do {
      local_24 = *pfVar1;
      local_20 = *(float *)(param_1 + 0x38);
      local_1c = *(float *)(param_1 + 0x3c);
      (**(code **)(*DAT_104f31d8 + 4))(0xc1800000,0x41800000);
      fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1800000,0x41800000);
      local_20 = (float)(fVar9 + fVar9 + (float10)local_20);
      iVar4 = FUN_10120670(0x38,uVar3,&local_24);
      if (iVar4 == 0) break;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3f800000);
      *(float *)(iVar4 + 0x28) = (float)fVar9;
      iVar6 = FUN_10144ec0();
      fStack_14 = (float)iVar6 * 3.051851e-05 * 0.4 - 0.2;
      iVar6 = FUN_10144ec0();
      fStack_10 = (float)iVar6 * 3.051851e-05 * 0.4 - 0.2;
      iVar6 = FUN_10144ec0();
      local_20 = fStack_14;
      local_1c = fStack_10;
      fStack_18 = ((float)iVar6 * 3.051851e-05 * 0.4 - 0.2) + 1.0;
      fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x43960000,0x44160000);
      *(float *)(iVar4 + 0x18) = (float)((float10)fVar5 * fVar9);
      *(float *)(iVar4 + 0x1c) = (float)((float10)local_24 * fVar9);
      *(float *)(iVar4 + 0x20) = (float)((float10)local_20 * fVar9);
      fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42000000,0x43000000);
      *(float *)(iVar4 + 0x20) = (float)(fVar9 * (float10)2.0 + (float10)*(float *)(iVar4 + 0x20));
      fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))((float)(float10)2.0,0x40400000);
      fVar10 = (float10)4.0;
      if (fVar9 * (float10)2.0 <= fVar10) {
        fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))((float)(float10)2.0,0x40400000);
        fVar10 = (float10)0.1;
        if (fVar10 <= fVar9 * (float10)2.0) {
          fVar10 = (float10)(**(code **)(*DAT_104f31d8 + 4))((float)(float10)2.0,0x40400000);
          fVar10 = fVar10 + fVar10;
        }
      }
      *(float *)(iVar4 + 0x34) = (float)fVar10;
      fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3ccccccd,0x3dcccccd);
      *(float *)(iVar4 + 0x30) = (float)fVar9;
      fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3fc00000,0x40000000);
      fVar10 = (float10)*(float *)(param_1 + 0x4c) * fVar11;
      fVar9 = (float10)1;
      if (fVar9 < fVar10) {
        fVar10 = fVar9;
      }
      fVar12 = (float10)*(float *)(param_1 + 0x48) * fVar11;
      if (fVar9 < fVar12) {
        fVar12 = fVar9;
      }
      fVar11 = (float10)*(float *)(param_1 + 0x44) * fVar11;
      if (fVar9 < fVar11) {
        fVar11 = fVar9;
      }
      FUN_100cd750(iVar4 + 0x24,(float)fVar11,(float)fVar12,(float)fVar10,
                   *(undefined4 *)(param_1 + 0x50));
      local_3c = local_3c + 1;
    } while (local_3c < 4);
    puVar7 = (undefined4 *)FUN_10001310(0x110);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      FUN_101206b0("splish");
      *puVar7 = CSplashParticle::vftable;
      *(undefined1 *)(puVar7 + 0x43) = 0;
    }
    puStack_38 = (undefined4 *)0x0;
    if (puVar7 != (undefined4 *)0x0) {
      FUN_10120400();
      puStack_38 = puVar7;
    }
    FUN_10120a10(pfVar1);
    FUN_100d5370(*(undefined4 *)(param_1 + 0x3c));
    fStack_c = *pfVar1 + 64.0;
    fStack_8 = *(float *)(param_1 + 0x38) + 64.0;
    fStack_4 = *(float *)(param_1 + 0x3c) + 64.0;
    fStack_18 = *pfVar1 - 64.0;
    fStack_14 = *(float *)(param_1 + 0x38) - 64.0;
    fStack_10 = *(float *)(param_1 + 0x3c) - 64.0;
    FUN_10119e70(&fStack_18,&fStack_c,1);
    iStack_30 = 8;
    do {
      iVar4 = FUN_10120670(0x3c,uVar3,pfVar1);
      if (iVar4 == 0) break;
      pfVar2 = (float *)(iVar4 + 0x18);
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      *(undefined4 *)(iVar4 + 0x28) = 0x40000000;
      iVar6 = FUN_10144ec0();
      *pfVar2 = (float)iVar6 * 3.051851e-05 * 0.4 - 0.2;
      iVar6 = FUN_10144ec0();
      *(float *)(iVar4 + 0x1c) = (float)iVar6 * 3.051851e-05 * 0.4 - 0.2;
      iVar6 = FUN_10144ec0();
      *(float *)(iVar4 + 0x20) = (float)iVar6 * 3.051851e-05 * 0.4 - 0.2;
      fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40800000,0x40c00000);
      *pfVar2 = *pfVar2;
      *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar4 + 0x1c);
      *(float *)(iVar4 + 0x20) = (float)(fVar9 + (float10)*(float *)(iVar4 + 0x20));
      (*(code *)PTR_FUN_104d4da8)();
      fVar5 = (float)(int)puStack_38 * 100.0;
      *pfVar2 = fVar5 * *pfVar2;
      *(float *)(iVar4 + 0x1c) = *(float *)(iVar4 + 0x1c) * fVar5;
      *(float *)(iVar4 + 0x20) = fVar5 * *(float *)(iVar4 + 0x20);
      fVar10 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x3fa00000);
      fVar11 = (float10)*(float *)(param_1 + 0x44) * fVar10;
      fVar9 = (float10)1;
      if (fVar9 < fVar11) {
        fVar11 = fVar9;
      }
      fVar12 = (float10)255.0;
      local_3c._0_1_ = (undefined1)(int)ROUND(fVar11 * fVar12);
      *(undefined1 *)(iVar4 + 0x30) = (undefined1)local_3c;
      fVar11 = (float10)*(float *)(param_1 + 0x48) * fVar10;
      if (fVar9 < fVar11) {
        fVar11 = fVar9;
      }
      local_3c._0_1_ = (undefined1)(int)ROUND(fVar11 * fVar12);
      *(undefined1 *)(iVar4 + 0x31) = (undefined1)local_3c;
      fVar10 = (float10)*(float *)(param_1 + 0x4c) * fVar10;
      if (fVar9 < fVar10) {
        fVar10 = fVar9;
      }
      local_3c._0_1_ = (undefined1)(int)ROUND(fVar10 * fVar12);
      *(undefined1 *)(iVar4 + 0x32) = (undefined1)local_3c;
      fVar11 = ((float10)unaff_EBP - (float10)7.0) * (float10)-0.14285715;
      fVar10 = (float10)0;
      if (fVar10 <= fVar11) {
        fVar13 = fVar11;
        if (fVar9 < fVar11) {
          fVar13 = fVar9;
        }
      }
      else {
        fVar13 = fVar10;
      }
      uVar8 = (uint)ROUND((fVar9 - fVar13 * (float10)0.5) * (float10)48.0);
      local_3c._0_1_ = (undefined1)uVar8;
      *(undefined1 *)(iVar4 + 0x35) = (undefined1)local_3c;
      uVar8 = (uVar8 & 0xff) * 2;
      if (0xff < uVar8) {
        uVar8 = 0xff;
      }
      *(char *)(iVar4 + 0x36) = (char)uVar8;
      if (fVar10 <= fVar11) {
        if (fVar9 < fVar11) {
          fVar11 = fVar9;
        }
      }
      else {
        fVar11 = fVar10;
      }
      fVar5 = *(float *)(param_1 + 0x50);
      *(undefined1 *)(iVar4 + 0x34) = 0;
      local_3c._0_1_ = (undefined1)(int)ROUND((fVar12 - fVar11 * (float10)223.0) * (float10)fVar5);
      *(undefined1 *)(iVar4 + 0x33) = (undefined1)local_3c;
      iVar6 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      *(float *)(iVar4 + 0x24) = (float)iVar6;
      fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc0800000,0x40800000);
      *(float *)(iVar4 + 0x38) = (float)fVar9;
      iStack_30 = iStack_30 + -1;
    } while (-8 < iStack_30);
    if (puStack_38 != (undefined4 *)0x0) {
      FUN_101209a0();
    }
    FUN_101209a0();
  }
  return;
}



void __fastcall FUN_100d2390(int param_1)

{
  float *pfVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_ESI;
  float10 fVar8;
  float fVar9;
  float fStack_20;
  undefined4 *local_1c;
  int local_14;
  float local_c;
  float local_8;
  float local_4;
  
  if ((*(byte *)(param_1 + 0x20) & 0x40) == 0) {
    puVar4 = (undefined4 *)FUN_10001310(0x108);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_101206b0("exp_smoke");
      *puVar4 = CExplosionParticle::vftable;
    }
    local_1c = (undefined4 *)0x0;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_10120400();
      local_1c = puVar4;
    }
    FUN_10120a10(param_1 + 4);
    FUN_10120470(0x42000000,0x42800000);
    if (*(int *)(param_1 + 0x30) == 0) {
      uVar5 = FUN_10120460("effects/fire_cloud2");
      *(undefined4 *)(param_1 + 0x30) = uVar5;
    }
    local_14 = 0x20;
    do {
      FUN_10057700(0xc2400000,0x42400000);
      local_c = local_c + *(float *)(param_1 + 4);
      local_8 = *(float *)(param_1 + 8) + local_8;
      local_4 = *(float *)(param_1 + 0xc) + local_4;
      iVar6 = FUN_10120670(0x3c,*(undefined4 *)(param_1 + 0x30),&local_c);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x2c) = 0;
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3e4ccccd,0x3ecccccd);
        *(float *)(iVar6 + 0x28) = (float)fVar8;
        pfVar1 = (float *)(iVar6 + 0x18);
        FUN_10057700(fStack_20 * -0.75,fStack_20 * 0.75);
        *pfVar1 = *(float *)(param_1 + 0x10) + *pfVar1;
        *(float *)(iVar6 + 0x1c) = *(float *)(param_1 + 0x14) + *(float *)(iVar6 + 0x1c);
        *(float *)(iVar6 + 0x20) = *(float *)(param_1 + 0x18) + *(float *)(iVar6 + 0x20);
        (*(code *)PTR_FUN_104d4da8)();
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x43c80000,0x44480000);
        fVar9 = (float)fVar8;
        fVar8 = (float10)FUN_100cf4f0(pfVar1,param_1 + 0x10,unaff_ESI,0);
        fStack_20 = (float)fVar8;
        fVar8 = fVar8 * fVar8 * (float10)0.5 * (float10)16.0 * (float10)fVar9;
        *pfVar1 = (float)((float10)*pfVar1 * fVar8);
        *(float *)(iVar6 + 0x1c) = (float)((float10)*(float *)(iVar6 + 0x1c) * fVar8);
        *(float *)(iVar6 + 0x20) = (float)(fVar8 * (float10)*(float *)(iVar6 + 0x20));
        uVar2 = (**(code **)(*DAT_104f31d8 + 8))(0x80,0xff);
        *(undefined1 *)(iVar6 + 0x32) = uVar2;
        *(undefined1 *)(iVar6 + 0x31) = uVar2;
        *(undefined1 *)(iVar6 + 0x30) = uVar2;
        iVar7 = (**(code **)(*DAT_104f31d8 + 8))(0x20,0x55);
        bVar3 = (byte)(int)ROUND((float)iVar7 * fVar9);
        *(byte *)(iVar6 + 0x35) = bVar3;
        if (bVar3 < 0x56) {
          if (bVar3 < 0x20) {
            bVar3 = 0x20;
          }
        }
        else {
          bVar3 = 0x55;
        }
        *(byte *)(iVar6 + 0x35) = bVar3;
        *(undefined1 *)(iVar6 + 0x33) = 0xff;
        *(undefined1 *)(iVar6 + 0x34) = 0;
        *(char *)(iVar6 + 0x36) = (char)(int)ROUND((float)bVar3 * 1.5);
        iVar7 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
        *(float *)(iVar6 + 0x24) = (float)iVar7;
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1800000,0x41800000);
        *(float *)(iVar6 + 0x38) = (float)fVar8;
      }
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    if (local_1c != (undefined4 *)0x0) {
      FUN_101209a0();
    }
  }
  return;
}



void __thiscall
FUN_100d26c0(int *param_1,int *param_2,undefined4 param_3,float param_4,uint param_5)

{
  int *piVar1;
  
  piVar1 = param_1 + 1;
  *piVar1 = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  param_1[8] = param_5;
  if ((param_5 & 0x100) != 0) {
    FUN_10116ca0("freeze_explosion",*piVar1,param_1[2],param_1[3]);
    (**(code **)(*param_1 + 4))();
    return;
  }
  FUN_100d1470(piVar1,param_3,param_1 + 4,param_1 + 7);
  (**(code **)(*param_1 + 4))();
  if (param_4 != 0.0) {
    (**(code **)(*param_1 + 8))();
  }
  (**(code **)(*param_1 + 0xc))();
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall
FUN_100d2790(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  float *pfVar1;
  float fVar2;
  float local_60;
  undefined4 local_5c;
  float local_58;
  undefined1 local_54 [12];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_28;
  char local_1d;
  float local_1c;
  
  *(undefined4 *)(param_1 + 4) = *param_2;
  pfVar1 = (float *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = param_2[1];
  *(undefined4 *)(param_1 + 0xc) = param_2[2];
  local_60 = *pfVar1;
  local_5c = *(undefined4 *)(param_1 + 8);
  local_58 = *(float *)(param_1 + 0xc) + 512.0;
  FUN_100114f0(pfVar1,&local_60,0x4030,0,0,local_54);
  if (local_1d == '\0') {
    local_60 = *pfVar1;
    local_5c = *(undefined4 *)(param_1 + 8);
    local_58 = *(float *)(param_1 + 0xc) - 512.0;
    FUN_100114f0(pfVar1,&local_60,0x4030,0,0,local_54);
    if (1.0 <= local_28) {
      *(float *)(param_1 + 0x34) = *pfVar1;
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0xc);
      fVar2 = 0.0;
    }
    else {
      *(undefined4 *)(param_1 + 0x34) = local_48;
      *(undefined4 *)(param_1 + 0x38) = local_44;
      *(undefined4 *)(param_1 + 0x3c) = local_40;
      fVar2 = 0.0;
    }
  }
  else if (local_1c == 0.0) {
    *(float *)(param_1 + 0x34) = *pfVar1;
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0xc);
    fVar2 = 512.0;
  }
  else {
    fVar2 = local_1c * 512.0;
    *(float *)(param_1 + 0x34) = *pfVar1 + local_1c * 0.0;
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 8) + local_1c * 0.0;
    *(float *)(param_1 + 0x3c) = fVar2 + *(float *)(param_1 + 0xc);
  }
  *(float *)(param_1 + 0x40) = fVar2;
  local_60 = *pfVar1;
  local_5c = *(undefined4 *)(param_1 + 8);
  local_58 = *(float *)(param_1 + 0xc) + 32.0;
  FUN_100d5470(local_60,local_5c,local_58,param_1 + 0x44,param_1 + 0x50);
  FUN_100d26c0(param_2,param_3,param_4,param_5);
  return;
}



void __thiscall
FUN_100d2930(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  (**(code **)(*(int *)(param_1 + 0x108) + 0x10))
            (param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



undefined4 * __thiscall FUN_100d2980(undefined4 *param_1,undefined4 param_2)

{
  FUN_101206b0(param_2);
  *param_1 = CFleckParticles::vftable;
  FUN_10116410();
  param_1[0x5f] = 0;
  param_1[0x5f] = DAT_1050f8f4;
  DAT_1050f8f4 = param_1;
  return param_1;
}



void __fastcall FUN_100d29c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  *param_1 = CFleckParticles::vftable;
  piVar2 = (int *)&DAT_1050f8f4;
  puVar1 = DAT_1050f8f4;
  if (DAT_1050f8f4 != (undefined4 *)0x0) {
    while (puVar1 != param_1) {
      piVar2 = puVar1 + 0x5f;
      puVar1 = (undefined4 *)*piVar2;
      if (puVar1 == (undefined4 *)0x0) {
        FUN_101206f0();
        return;
      }
    }
    *piVar2 = puVar1[0x5f];
  }
  FUN_101206f0();
  return;
}



undefined4 FUN_100d2a00(int *param_1,char *param_2,float *param_3,float *param_4)

{
  char *_Str1;
  int iVar1;
  float10 fVar2;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  _Str1 = (char *)(**(code **)(*param_1 + 0x2c))();
  iVar1 = __stricmp(_Str1,param_2);
  if (iVar1 == 0) {
    FUN_10118f60(&fStack_24,&fStack_18);
    fStack_c = *param_3 - *param_4;
    fStack_8 = param_3[1] - param_4[1];
    fStack_4 = param_3[2] - param_4[2];
    FUN_102bc410(&fStack_c,&fStack_24,&fStack_18);
    fStack_c = *param_3 + *param_4;
    fStack_8 = param_4[1] + param_3[1];
    fStack_4 = param_3[2] + param_4[2];
    FUN_102bc410(&fStack_c,&fStack_24,&fStack_18);
    fVar2 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               ((fStack_10 - fStack_1c) * (fStack_10 - fStack_1c) +
                                (fStack_14 - fStack_20) * (fStack_14 - fStack_20) +
                                (fStack_18 - fStack_24) * (fStack_18 - fStack_24));
    if (fVar2 < (float10)120.0) {
      FUN_10119e70(&fStack_24,&fStack_18,1);
      fStack_c = (fStack_24 + fStack_18) * 0.5;
      fStack_8 = (fStack_14 + fStack_20) * 0.5;
      fStack_4 = (fStack_1c + fStack_10) * 0.5;
      FUN_10120a10(&fStack_c);
      return 1;
    }
  }
  return 0;
}



undefined4 __thiscall FUN_100d2b60(undefined4 param_1,byte param_2)

{
  FUN_100d29c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_100d2b80(int param_1)

{
  int iVar1;
  int iVar2;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_1 + 0x2028) = 1;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
  *(int *)(param_1 + 0x2024) = iVar2;
  if (iVar2 != *(int *)(param_1 + 4) + 4) {
    **(undefined4 **)(param_1 + 8) = *(undefined4 *)(iVar2 + 8);
    for (iVar2 = *(int *)(param_1 + 0x2024); iVar2 != 0; iVar2 = FUN_10069d60((float)iVar2)) {
      iVar1 = FUN_1011e290();
      local_18 = *(float *)(iVar1 + 0x60) * *(float *)(iVar2 + 0xc) +
                 *(float *)(iVar1 + 0x68) * *(float *)(iVar2 + 0x14) +
                 *(float *)(iVar1 + 100) * *(float *)(iVar2 + 0x10) + *(float *)(iVar1 + 0x6c);
      local_14 = *(float *)(iVar1 + 0x78) * *(float *)(iVar2 + 0x14) +
                 *(float *)(iVar1 + 0x74) * *(float *)(iVar2 + 0x10) +
                 *(float *)(iVar1 + 0x70) * *(float *)(iVar2 + 0xc) + *(float *)(iVar1 + 0x7c);
      local_10 = *(float *)(iVar1 + 0x88) * *(float *)(iVar2 + 0x14) +
                 *(float *)(iVar1 + 0x84) * *(float *)(iVar2 + 0x10) +
                 *(float *)(iVar1 + 0x80) * *(float *)(iVar2 + 0xc) + *(float *)(iVar1 + 0x8c);
      local_c = (float)*(byte *)(iVar2 + 0x34) * 0.003921569;
      local_8 = (float)*(byte *)(iVar2 + 0x35) * 0.003921569;
      local_4 = (float)*(byte *)(iVar2 + 0x36) * 0.003921569;
      FUN_100748e0(*(undefined4 *)(param_1 + 8),&local_18,&local_c,
                   1.0 - *(float *)(iVar2 + 0x30) / *(float *)(iVar2 + 0x2c),
                   (float)*(byte *)(iVar2 + 0x37),*(undefined4 *)(iVar2 + 0x24));
      iVar2 = FUN_10323720();
    }
  }
  return;
}



void __thiscall FUN_100d2cd0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined1 local_54 [54];
  char cStack_1e;
  
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar4 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
    while( true ) {
      fVar1 = *(float *)(param_2 + 8);
      fVar3 = *(float *)(iVar4 + 0x30) + fVar1;
      *(float *)(iVar4 + 0x30) = fVar3;
      if (fVar3 < *(float *)(iVar4 + 0x2c)) {
        iVar2 = *(int *)(param_1 + 0x108);
        *(float *)(iVar4 + 0x24) = *(float *)(iVar4 + 0x28) * fVar1 + *(float *)(iVar4 + 0x24);
        (**(code **)(iVar2 + 0x14))
                  (iVar4 + 0xc,(undefined4 *)(iVar4 + 0x18),(undefined4 *)(iVar4 + 0x28),fVar1,
                   local_54);
        if (cStack_1e != '\0') {
          *(undefined4 *)(iVar4 + 0x18) = DAT_1056cff0;
          *(undefined4 *)(iVar4 + 0x1c) = DAT_1056cff4;
          *(undefined4 *)(iVar4 + 0x20) = DAT_1056cff8;
          *(undefined4 *)(iVar4 + 0x28) = 0;
        }
      }
      else {
        FUN_10119360(iVar4);
      }
      iVar4 = *(int *)(param_2 + 0x10);
      if (iVar4 == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
    }
  }
  return;
}



int __thiscall FUN_100d2da0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cVar2 = FUN_100d2a00(iVar1,param_2,param_3,param_4);
    if (cVar2 != '\0') break;
    iVar1 = *(int *)(iVar1 + 0x17c);
  }
  return iVar1;
}



int * FUN_100d2df0(int *param_1,undefined4 param_2,float *param_3,float *param_4)

{
  int iVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = FUN_100d2da0(param_2,param_3,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_10001310(0x180);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_100d2980(param_2);
      if (iVar1 != 0) {
        local_18 = *param_3 + *param_4;
        local_14 = param_4[1] + param_3[1];
        local_10 = param_3[2] + param_4[2];
        local_c = *param_3 - *param_4;
        local_8 = param_3[1] - param_4[1];
        local_4 = param_3[2] - param_4[2];
        FUN_10119e70(&local_c,&local_18,1);
        FUN_10120a10(param_3);
      }
    }
    *param_1 = 0;
    if (iVar1 == 0) {
      return param_1;
    }
  }
  else {
    *param_1 = 0;
  }
  FUN_10120400();
  if (*param_1 != 0) {
    FUN_101209a0();
  }
  *param_1 = iVar1;
  return param_1;
}



void FUN_100d2ed0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    (**(code **)(*(int *)PTR_DAT_104abbfc + 4))("Impact.Concrete",param_2);
    return;
  }
  uVar1 = (**(code **)(*param_1 + 0x1d8))(param_3,param_2);
  (**(code **)(*(int *)PTR_DAT_104abbfc + 4))(uVar1,param_2);
  return;
}



void FUN_100d2f20(undefined4 param_1)

{
  DAT_104ae918 = param_1;
  return;
}



void FUN_100d2f30(undefined4 param_1)

{
  DAT_1050f900 = param_1;
  return;
}



void FUN_100d2f40(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2a [2];
  undefined4 auStack_28 [10];
  
  if ((((*(float *)(param_2 + 0x2c) < 1.0) || (*(char *)(param_2 + 0x36) != '\0')) ||
      (*(char *)(param_2 + 0x37) != '\0')) &&
     ((param_1 != *(int *)(param_2 + 0x4c) || (param_4 == 0)))) {
    param_4 = (int)*(short *)(param_2 + 0x40);
  }
  iVar1 = (**(code **)(*DAT_10519498 + 0x14))(param_4);
  if (1.0 <= *(float *)(param_2 + 0x2c)) {
    auStack_28[0] = *(undefined4 *)(param_2 + 8);
  }
  else {
    auStack_28[0] = *(undefined4 *)(param_2 + 0x14);
  }
  if (*(short *)(iVar1 + 0x3c) != 0) {
    uVar2 = (**(code **)(*DAT_10519498 + 0x18))(*(short *)(iVar1 + 0x3c));
    if (DAT_1050f900 != (code *)0x0) {
      (*DAT_1050f900)(uVar2,auStack_2a + -10);
      return;
    }
    FUN_10191090();
    FUN_1014d910(auStack_28,0,uVar2,iVar1 + 0x60,auStack_2a + -10,0,0);
    FUN_10190e20();
  }
  return;
}



undefined4
FUN_100d3030(float *param_1,float *param_2,float *param_3,float *param_4,uint *param_5,
            undefined4 param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar5 = FUN_100c81d0();
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  *param_3 = param_1[3];
  param_3[1] = param_1[4];
  param_3[2] = param_1[5];
  *(undefined2 *)param_5 = *(undefined2 *)(param_1 + 0x12);
  *param_7 = param_1[0x14];
  *param_8 = param_1[0x15];
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  fVar3 = param_2[2];
  fVar4 = param_3[2];
  *param_4 = *param_2 - *param_3;
  param_4[1] = fVar1 - fVar2;
  param_4[2] = fVar3 - fVar4;
  (*(code *)PTR_FUN_104d4da8)();
  iVar6 = (**(code **)(*DAT_10519498 + 0x14))((int)*(short *)(param_1 + 0x12));
  *param_5 = (uint)*(ushort *)(iVar6 + 0x4c);
  return uVar5;
}



undefined4 __thiscall FUN_100d30d0(int param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piStack_64;
  int *piStack_60;
  undefined1 auStack_54 [28];
  float fStack_38;
  
  piStack_60 = (int *)0x100d30e2;
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
  piStack_60 = (int *)*puVar2;
  piStack_64 = (int *)0x100d30f4;
  piVar3 = (int *)FUN_100a24b0();
  if (piVar3 != (int *)0x0) {
    piStack_64 = (int *)0x100d3100;
    piStack_60 = piVar3;
    cVar1 = FUN_1013eea0();
    if ((cVar1 == '\0') && (piVar3[0x2f] != 0)) {
      piStack_60 = (int *)auStack_54;
      piStack_64 = piVar3;
      (**(code **)(*DAT_104f31e0 + 8))(param_1 + 0x10,0x46004003);
      if (fStack_38 < 1.0) {
        (**(code **)(*piVar3 + 0x1e0))(&piStack_64,*(undefined4 *)(param_1 + 0x60),0);
        *(undefined1 *)(param_1 + 100) = 1;
        return 1;
      }
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100d3170(float *param_1,uint param_2,float *param_3,int param_4,undefined4 param_5,
                 undefined1 param_6)

{
  float fVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  float *pfVar5;
  bool bVar6;
  float10 fVar7;
  float *pfStack_30;
  float *pfStack_2c;
  float *pfStack_28;
  float *pfStack_24;
  float *pfStack_20;
  float fStack_18;
  float *pfStack_14;
  float fStack_10;
  undefined4 uStack_c;
  float *pfStack_8;
  undefined4 uStack_4;
  
  iVar2 = param_2;
  if ((*(ushort *)(param_2 + 0x42) & 900) == 0) {
    if (DAT_104ae918 == 0) {
      iVar3 = 0;
      if ((_DAT_1050f924 & 0x200) != 0) {
        pfStack_20 = (float *)0x100d31a8;
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar3 + 3) * 0x10 + DAT_1050f92c) != 0) {
        return;
      }
    }
    DAT_104ae918 = DAT_104ae918 + -1;
    iVar3 = 0;
    if ((_DAT_1050f99c & 0x200) != 0) {
      pfStack_20 = (float *)0x100d31e0;
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    bVar6 = *(int *)((iVar3 + 3) * 0x10 + DAT_1050f9a4) == 0;
    param_2 = CONCAT31(param_2._1_3_,bVar6);
    if (!bVar6) {
      param_2 = CONCAT31(param_2._1_3_,param_6) & 0xffffff01;
    }
    iVar3 = 0;
    if ((_DAT_1050f924 & 0x200) != 0) {
      pfStack_20 = (float *)0x100d3221;
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_1050f92c) != 0) {
      pfStack_20 = &fStack_18;
      pfStack_24 = (float *)(iVar2 + 0x18);
      pfStack_28 = (float *)0x100d3245;
      FUN_102bbed0();
      switch(param_4) {
      case 1:
        pcVar4 = "impact_clay";
        break;
      case 2:
        pcVar4 = "impact_plaster";
        break;
      case 3:
        pcVar4 = "impact_rock";
        break;
      case 4:
        pcVar4 = "impact_rubber";
        break;
      case 5:
        pcVar4 = "impact_sheetrock";
        break;
      case 6:
        pcVar4 = "impact_cloth";
        break;
      case 7:
        pcVar4 = "impact_carpet";
        break;
      case 8:
        pcVar4 = "impact_paper";
        break;
      case 9:
        pcVar4 = "impact_upholstery";
        break;
      default:
        pcVar4 = "impact_concrete";
        break;
      case 0x41:
      case 0x42:
      case 0x46:
      case 0x47:
      case 0x48:
      case 0x49:
      case 0x53:
      case 0x58:
      case 0x5a:
        goto switchD_100d325f_caseD_41;
      case 0x44:
      case 0x4e:
        pcVar4 = "impact_dirt";
        break;
      case 0x4a:
        pcVar4 = "impact_grass";
        break;
      case 0x4b:
        pcVar4 = "impact_mud";
        break;
      case 0x4c:
        pcVar4 = "impact_plastic";
        break;
      case 0x4d:
      case 0x56:
        pcVar4 = "impact_metal";
        break;
      case 0x4f:
        pcVar4 = "impact_leaves";
        break;
      case 0x50:
        pcVar4 = "impact_electronic";
        break;
      case 0x51:
        pcVar4 = "impact_asphalt";
        break;
      case 0x52:
        pcVar4 = "impact_brick";
        break;
      case 0x54:
        pcVar4 = "impact_tile";
        break;
      case 0x55:
        pcVar4 = "impact_cardboard";
        break;
      case 0x57:
        pcVar4 = "impact_wood";
        break;
      case 0x59:
        pcVar4 = "impact_glass";
      }
      pfStack_20 = (float *)0xffffffff;
      pfStack_24 = (float *)0x1;
      pfStack_28 = (float *)0x0;
      pfStack_30 = pfStack_14;
      pfStack_2c = (float *)fStack_10;
      FUN_10116ca0(pcVar4,*param_1,param_1[1],param_1[2],fStack_18);
      return;
    }
    if ((param_4 == 0x43) || (param_4 == 0x54)) {
      pfStack_20 = (float *)param_2;
      pfStack_24 = (float *)param_5;
      pfStack_28 = (float *)param_4;
      pfStack_2c = (float *)iVar2;
      pfStack_30 = param_1;
      FUN_1018aad0();
    }
    else {
      if (param_4 == 0x57) {
        pfStack_20 = (float *)param_2;
        pfStack_24 = (float *)param_5;
        pfStack_28 = (float *)0x57;
        pfStack_2c = (float *)iVar2;
        pfStack_30 = param_1;
        FUN_1018aad0();
        return;
      }
      if ((param_4 == 0x44) || (param_4 == 0x4e)) {
        pfStack_20 = (float *)param_5;
        pfStack_24 = (float *)iVar2;
        pfStack_28 = param_1;
        pfStack_2c = (float *)0x100d3576;
        FUN_1018c310();
        return;
      }
      if ((param_4 == 0x4d) || (param_4 == 0x56)) {
        pfVar5 = (float *)(iVar2 + 0x18);
        fVar1 = (*param_3 * *pfVar5 +
                *(float *)(iVar2 + 0x1c) * param_3[1] + *(float *)(iVar2 + 0x20) * param_3[2]) *
                -2.0;
        fStack_18 = *param_3 + *pfVar5 * fVar1;
        pfStack_14 = (float *)(*(float *)(iVar2 + 0x1c) * fVar1 + param_3[1]);
        fStack_10 = param_3[2] + *(float *)(iVar2 + 0x20) * fVar1;
        pfStack_20 = (float *)0x3e4ccccd;
        pfStack_24 = (float *)0xbe4ccccd;
        pfStack_28 = (float *)0x100d34eb;
        fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
        pfStack_20 = (float *)(float)(fVar7 + (float10)(float)pfStack_20);
        pfStack_28 = (float *)0x3e4ccccd;
        pfStack_2c = (float *)0xbe4ccccd;
        pfStack_30 = (float *)0x100d3516;
        fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
        pfStack_24 = (float *)(float)(fVar7 + (float10)(float)pfStack_24);
        pfStack_30 = (float *)0x3e4ccccd;
        fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbe4ccccd);
        pfStack_28 = (float *)(float)(fVar7 + (float10)(float)pfStack_28);
        FUN_101af7d0(pfStack_14,&pfStack_30,pfVar5,uStack_4);
        return;
      }
      if (param_4 == 0x50) {
        pfStack_20 = (float *)0x0;
        pfStack_24 = (float *)0x1;
        fStack_18 = *param_1 + *(float *)(iVar2 + 0x18);
        pfStack_28 = (float *)0x1;
        pfStack_2c = &fStack_18;
        pfStack_14 = (float *)(*(float *)(iVar2 + 0x1c) + param_1[1]);
        fStack_10 = *(float *)(iVar2 + 0x20) + param_1[2];
        pfStack_30 = (float *)0x100d33f7;
        (**(code **)(*(int *)PTR_PTR_104adf70 + 0xc))();
        return;
      }
      if (param_4 == 0x5a) {
        pfStack_20 = (float *)&uStack_c;
        fStack_18 = -*param_3;
        pfStack_24 = &fStack_18;
        pfStack_14 = (float *)-param_3[1];
        fStack_10 = -param_3[2];
        pfStack_28 = (float *)0x100d3432;
        FUN_102bbed0();
        pfStack_20 = (float *)0xffffffff;
        pfStack_24 = (float *)0x0;
        pfStack_28 = (float *)0x0;
        pfStack_30 = pfStack_8;
        pfStack_2c = (float *)uStack_4;
        FUN_10116ca0("warp_shield_impact",*param_1,param_1[1],param_1[2],uStack_c);
        return;
      }
    }
  }
switchD_100d325f_caseD_41:
  return;
}



undefined1
FUN_100d3660(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined **local_80 [4];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined4 local_20;
  undefined1 local_1c;
  
  if (DAT_10543ec4 < 2) {
    FUN_10010a40(&param_4,&param_1);
    local_80[0] = CRagdollEnumerator::vftable;
    local_70 = local_d0;
    uStack_6c = uStack_cc;
    uStack_68 = uStack_c8;
    uStack_64 = uStack_c4;
    local_60 = local_c0;
    uStack_5c = uStack_bc;
    uStack_58 = uStack_b8;
    uStack_54 = uStack_b4;
    local_50 = local_b0;
    uStack_4c = uStack_ac;
    uStack_48 = uStack_a8;
    uStack_44 = uStack_a4;
    local_30 = local_90;
    local_20 = param_7;
    local_2b = local_8b;
    local_2c = local_8c;
    local_40 = local_a0;
    uStack_3c = uStack_9c;
    uStack_38 = uStack_98;
    uStack_34 = uStack_94;
    local_1c = 0;
    (**(code **)(*DAT_104f31c4 + 0x38))(8,&local_d0,0,local_80);
    return local_2c;
  }
  return 0;
}



undefined4
FUN_100d3760(float *param_1,float *param_2,int *param_3,undefined4 param_4,int param_5,int *param_6,
            int *param_7,uint param_8,undefined4 param_9)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  int *piVar7;
  int *local_80 [2];
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [92];
  
  local_80[0] = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  _memset(param_7,0,0x54);
  param_7[0xb] = 0x3f800000;
  fStack_78 = *param_1 - *param_2;
  fStack_74 = param_1[1] - param_2[1];
  fStack_70 = param_1[2] - param_2[2];
  fVar6 = (float10)(*(code *)PTR_FUN_104d4da8)();
  fVar6 = fVar6 + (float10)8.0;
  fStack_6c = (float)((float10)fStack_78 * fVar6 + (float10)*param_2);
  fStack_68 = (float)((float10)fStack_74 * fVar6 + (float10)param_2[1]);
  fStack_64 = (float)(fVar6 * (float10)fStack_70 + (float10)param_2[2]);
  cVar1 = (**(code **)(*param_6 + 0x1c4))();
  if (cVar1 == '\0') {
    FUN_100d3660(*param_1,param_1[1],param_1[2],*param_2,param_2[1],param_2[2],param_4);
  }
  if ((param_8 & 1) == 0) {
    piVar5 = param_3;
    uVar2 = (**(code **)(*param_6 + 0x1d8))();
    cVar1 = (char)((uint)param_4 >> 0x18);
    uVar2 = (**(code **)(*(int *)PTR_DAT_104abbfc + 4))(uVar2,param_3);
    iVar3 = (*(code *)**(undefined4 **)PTR_DAT_104abbfc)(uVar2);
    if (iVar3 == -1) goto LAB_100d398f;
    iVar4 = (**(code **)(param_6[2] + 0x24))();
    if ((iVar4 == 0) && (param_5 != 0)) {
      (**(code **)(*DAT_104f31d0 + 0x18))(param_2,local_80,param_5 + -1,iVar3,1,param_7);
    }
    else {
      (**(code **)(*param_6 + 0x1c0))(param_2,local_80,param_1,param_5,iVar3,1,param_7,param_9);
    }
  }
  else {
    FUN_10010a40(param_2,&fStack_6c);
    iVar3 = (**(code **)(param_6[2] + 0x24))();
    if ((iVar3 == 0) && (param_5 != 0)) {
      piVar5 = (int *)(param_5 + -1);
      uVar2 = (**(code **)(*DAT_104f31d0 + 0x10))();
      piVar7 = param_7;
      (**(code **)(*DAT_104f31e0 + 0xc))(&fStack_64,0x46004003,uVar2);
      cVar1 = (char)((uint)piVar7 >> 0x18);
    }
    else {
      piVar5 = param_7;
      (**(code **)(*DAT_104f31e0 + 8))(auStack_60,0x46004003);
      cVar1 = (char)((uint)param_6 >> 0x18);
    }
  }
  if (((float)param_7[0xb] != 1.0) && ((cVar1 == '\0' || ((param_8 >> 1 & 1) != 0)))) {
    (**(code **)(*piVar5 + 0x68))();
    return 1;
  }
LAB_100d398f:
  (**(code **)(*piVar5 + 0x68))();
  return 0;
}



void __fastcall FUN_100d39b0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



void __thiscall
FUN_100d39d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  float fVar2;
  
  if (NAN(param_4) || param_4 < 0.0 == (param_4 == 0.0)) {
    fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
    uVar1 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    param_1[4] = param_5;
    *param_1 = uVar1;
    param_1[1] = param_4 + fVar2;
    param_1[2] = param_2;
    param_1[3] = param_3;
    return;
  }
  param_1[3] = param_3;
  param_1[2] = param_3;
  uVar1 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  param_1[4] = 0;
  param_1[1] = uVar1;
  *param_1 = uVar1;
  return;
}



float10 __thiscall FUN_100d3a30(float *param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  
  if (param_1[4] == 0.0) {
    if (param_1[1] <= param_2) goto LAB_100d3a9f;
    fVar1 = *param_1;
    if ((NAN(param_2) || NAN(fVar1)) || param_2 < fVar1 == (param_2 == fVar1)) {
      fVar2 = (float10)FUN_1002f740(param_2,*param_1,param_1[1],param_1[2],param_1[3]);
      return fVar2;
    }
  }
  else {
    if (param_1[4] != 1.4013e-45) {
      return (float10)-1.0;
    }
    if (param_1[1] <= param_2) {
LAB_100d3a9f:
      return (float10)param_1[3];
    }
    fVar1 = *param_1;
    if ((NAN(param_2) || NAN(fVar1)) || param_2 < fVar1 == (param_2 == fVar1)) {
      fVar2 = (float10)FUN_10067d50(param_2,*param_1,param_1[1],param_1[2],param_1[3]);
      return fVar2;
    }
  }
  return (float10)param_1[2];
}



short __fastcall FUN_100d3af0(int param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  
  fVar1 = *(float *)(param_1 + 0x34);
  fVar2 = *(float *)(param_1 + 0x38);
  bVar3 = fVar1 < fVar2 | (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8);
  if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
    return (ushort)bVar3 << 8;
  }
  return CONCAT11(bVar3,1);
}



void __fastcall FUN_100d3b10(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x34))();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



void __thiscall FUN_100d3b30(int param_1,double param_2)

{
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + (float)param_2;
  return;
}



void __thiscall FUN_100d3b40(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  undefined1 local_c;
  undefined1 local_8;
  undefined1 local_4;
  
  pfVar1 = param_2 + 2;
  fVar2 = *param_2;
  local_8 = SUB41(param_2[1] * 255.0 + 8388608.0,0);
  param_2._0_1_ = SUB41(param_2[3] * 255.0 + 8388608.0,0);
  local_c = SUB41(fVar2 * 255.0 + 8388608.0,0);
  local_4 = SUB41(*pfVar1 * 255.0 + 8388608.0,0);
  **(undefined4 **)(param_1 + 0xe0) =
       CONCAT31(CONCAT21(CONCAT11(param_2._0_1_,local_c),local_8),local_4);
  return;
}



void __thiscall FUN_100d3bb0(undefined4 *param_1,undefined4 *param_2)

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
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}



undefined4 * __thiscall FUN_100d3c40(undefined4 *param_1,undefined4 param_2)

{
  FUN_100b7090(&DAT_103aab78);
  *param_1 = CFXQuad::vftable;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[3] = 0;
  FUN_100d3bb0(param_2);
  return param_1;
}



undefined4 * __thiscall FUN_100d3c80(undefined4 *param_1,byte param_2)

{
  *param_1 = CFXQuad::vftable;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0x34))();
    param_1[4] = 0;
  }
  FUN_100b70b0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100d3cc0(int *param_1,undefined8 param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  float unaff_EDI;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float fStack_25c;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_24c;
  undefined1 uStack_249;
  float fVar19;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_224;
  uint uStack_220;
  float fStack_21c;
  float fStack_218;
  undefined1 auStack_210 [12];
  float afStack_204 [36];
  undefined4 uStack_174;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  char cStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined1 uStack_144;
  int *piStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 uStack_120;
  undefined4 uStack_dc;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_6c;
  float *pfStack_64;
  int *piStack_60;
  undefined4 *puStack_5c;
  
  fStack_25c = 2.7854267e-29;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_Quad::Draw",0,"Particle/Effect_Rendering",
             false,4);
  (**(code **)(*param_1 + 0x14))();
  fVar7 = (float10)1;
  if ((float)param_1[0xd] != 0.0) {
    if ((*(byte *)(param_1 + 3) & 1) == 0) {
      fVar7 = (float10)(float)param_1[0xe] / (float10)(float)param_1[0xd];
    }
    else {
      fVar7 = (float10)FUN_102bc5f0();
    }
  }
  fVar10 = (float10)1;
  afStack_204[0] =
       (float)(((float10)(float)param_1[0xc] - (float10)(float)param_1[0xb]) * fVar7 +
              (float10)(float)param_1[0xb]);
  if ((float)param_1[0xd] != 0.0) {
    if ((*(byte *)(param_1 + 3) & 2) == 0) {
      fVar10 = (float10)(float)param_1[0xe] / (float10)(float)param_1[0xd];
    }
    else {
      fVar10 = (float10)FUN_102bc5f0();
    }
  }
  fVar7 = ((float10)(float)param_1[0x10] - (float10)(float)param_1[0xf]) * fVar10 +
          (float10)(float)param_1[0xf];
  fStack_224 = (float)fVar7;
  if (fVar7 <= (float10)1) {
    if (fVar7 < (float10)0) {
      fStack_224 = (float)(float10)0;
    }
  }
  else {
    fStack_224 = (float)(float10)1;
  }
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  fVar18 = (float)param_1[4];
  fVar16 = 0.0;
  fVar15 = 0.0;
  fStack_25c = 1.4013e-45;
  piVar5 = (int *)(**(code **)(*piVar4 + 0xe0))();
  FUN_1001e2e0();
  uStack_144 = 1;
  uStack_148 = 7;
  piStack_14c = piVar5;
  (**(code **)(*piVar5 + 0x28))(2);
  (**(code **)(*piStack_150 + 0x44))(4,6,afStack_204);
  piStack_140 = piVar5 + 1;
  uStack_134 = uStack_174;
  uStack_144 = uStack_160;
  uStack_138 = 0;
  uStack_13c = 6;
  uStack_120 = 0;
  piStack_150 = (int *)uStack_16c;
  uStack_130 = 0;
  FUN_1001dff0(piVar5,4,auStack_210);
  uStack_130 = 0;
  FUN_1001e060();
  uStack_220 = FUN_10323720();
  uStack_220 = uStack_220 & 0xffff;
  param_1[0x14] = (int)((float)uStack_220 * 0.005493164);
  fStack_234 = (float)param_1[0x11];
  fStack_230 = (float)param_1[0x12];
  fStack_22c = (float)param_1[0x13];
  if ((*(byte *)(param_1 + 3) & 4) != 0) {
    fStack_234 = fStack_234 * unaff_EDI;
    fStack_230 = fStack_230 * unaff_EDI;
    fStack_22c = fStack_22c * unaff_EDI;
  }
  piVar1 = param_1 + 8;
  FUN_102bb820(piVar1,&fStack_25c,auStack_210 + -0x40);
  fVar10 = (float10)(float)param_1[0x14] * (float10)0.017453292;
  fVar7 = (float10)fsin(fVar10);
  local_24c = (float)param_2;
  fVar19 = (float)((ulonglong)param_2 >> 0x20);
  fVar10 = (float10)fcos(fVar10);
  fVar14 = ((float10)(float)param_1[0x14] + (float10)90.0) * (float10)0.017453292;
  fVar8 = (float10)fsin(fVar14);
  fVar14 = (float10)fcos(fVar14);
  fStack_21c = (float)((float10)fStack_25c * fVar14);
  fStack_218 = (float)((float10)fVar15 * fVar14);
  fVar9 = (float10)fStack_224 * (float10)0.5;
  fVar12 = fVar9 * ((float10)(float)((float10)fStack_25c * fVar10) - (float10)fVar18 * fVar7);
  fVar13 = ((float10)(float)((float10)fVar15 * fVar10) - (float10)local_24c * fVar7) * fVar9;
  fVar11 = fVar9 * (fVar10 * (float10)fVar16 - (float10)fVar19 * fVar7);
  fStack_25c = (float)fVar12;
  fVar15 = (float)fVar13;
  fVar17 = (float)fVar11;
  fVar7 = (float10)(float)((float10)fStack_21c - (float10)fVar18 * fVar8) * fVar9;
  fVar10 = (float10)(float)((float10)fStack_218 - (float10)local_24c * fVar8) * fVar9;
  fVar9 = (float10)(float)(fVar14 * (float10)fVar16 - fVar8 * (float10)fVar19) * fVar9;
  fVar18 = (float)fVar7;
  fVar16 = (float)fVar10;
  fVar19 = (float)fVar9;
  fVar2 = (float)param_1[6];
  fVar3 = (float)param_1[7];
  *pfStack_64 = (float)((fVar12 + (float10)(float)param_1[5]) - fVar7);
  pfStack_64[1] = (float)(((float10)fVar2 + fVar13) - fVar10);
  pfStack_64[2] = (float)(((float10)fVar3 + fVar11) - fVar9);
  *piStack_60 = *piVar1;
  piStack_60[1] = param_1[9];
  piStack_60[2] = param_1[10];
  *puStack_5c = 0x3f800000;
  puStack_5c[1] = 0x3f800000;
  FUN_100d3b40(&fStack_234);
  FUN_1001e0e0();
  fVar2 = (float)param_1[6];
  fVar3 = (float)param_1[7];
  *pfStack_64 = ((float)param_1[5] - fStack_25c) - fVar18;
  pfStack_64[1] = (fVar2 - fVar15) - fVar16;
  pfStack_64[2] = (fVar3 - fVar17) - fVar19;
  *piStack_60 = *piVar1;
  piStack_60[1] = param_1[9];
  piStack_60[2] = param_1[10];
  *puStack_5c = 0;
  puStack_5c[1] = 0x3f800000;
  FUN_100d3b40(&fStack_234);
  FUN_1001e0e0();
  fVar2 = (float)param_1[6];
  fVar3 = (float)param_1[7];
  *pfStack_64 = ((float)param_1[5] - fStack_25c) + fVar18;
  pfStack_64[1] = (fVar2 - fVar15) + fVar16;
  pfStack_64[2] = (fVar3 - fVar17) + fVar19;
  *piStack_60 = *piVar1;
  piStack_60[1] = param_1[9];
  piStack_60[2] = param_1[10];
  *puStack_5c = 0;
  puStack_5c[1] = 0;
  FUN_100d3b40(&fStack_234);
  FUN_1001e0e0();
  fVar2 = (float)param_1[6];
  fVar3 = (float)param_1[7];
  *pfStack_64 = (float)param_1[5] + fStack_25c + fVar18;
  pfStack_64[1] = fVar2 + fVar15 + fVar16;
  pfStack_64[2] = fVar3 + fVar17 + fVar19;
  *piStack_60 = param_1[8];
  piStack_60[1] = param_1[9];
  piStack_60[2] = param_1[10];
  *puStack_5c = 0x3f800000;
  puStack_5c[1] = 0;
  FUN_100d3b40(&fStack_234);
  FUN_1001e0e0();
  if (cStack_154 != '\0') {
    uVar6 = FUN_1001e460(uStack_158,uStack_6c);
    FUN_1001e1c0(uStack_158,uVar6);
  }
  (**(code **)(*piStack_15c + 0x50))(uStack_6c,uStack_138,auStack_210);
  piStack_14c = (int *)0x0;
  uStack_148 = 0;
  uStack_7c = 0;
  uStack_84 = 0;
  uStack_168 = 0;
  uStack_dc = 0xffffffff;
  (**(code **)(*piVar5 + 0x30))(0xffffffff,0);
  FUN_1001e280();
  (**(code **)(*piVar4 + 0xc))();
  (**(code **)(*piVar4 + 4))();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_100d4300(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_100c81b0();
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)PTR_PTR_104b9060;
    uVar3 = (**(code **)(*piVar2 + 8))(0);
    (**(code **)(iVar1 + 0x2c))(param_1,param_1 + 0x24,uVar3);
  }
  return;
}



void FUN_100d4340(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_100c81b0();
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)PTR_PTR_104b9060;
    uVar3 = (**(code **)(*piVar2 + 8))(1);
    (**(code **)(iVar1 + 0x2c))(param_1,param_1 + 0x24,uVar3);
  }
  return;
}



void FUN_100d4380(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_100c81b0();
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)PTR_PTR_104b9060;
    uVar3 = (**(code **)(*piVar2 + 8))(2);
    (**(code **)(iVar1 + 0x2c))(param_1,param_1 + 0x24,uVar3);
  }
  return;
}



short __fastcall FUN_100d43c0(int param_1)

{
  float fVar1;
  byte bVar2;
  
  fVar1 = *(float *)(param_1 + 0x2c);
  bVar2 = 0.0 < fVar1 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8);
  if (0.0 < fVar1) {
    return CONCAT11(bVar2,1);
  }
  return (ushort)bVar2 << 8;
}



void __thiscall FUN_100d43e0(int param_1,double param_2)

{
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - (float)param_2;
  return;
}



undefined4 * __thiscall
FUN_100d43f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  undefined4 *unaff_ESI;
  float unaff_retaddr;
  undefined4 *puVar2;
  
  FUN_100b7090(param_2);
  *param_1 = CFXStaticLine::vftable;
  if (DAT_10562cc8 != (int *)0x0) {
    puVar2 = (undefined4 *)0x0;
    piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))(param_7,"ClientEffect textures",1);
    param_1[3] = piVar1;
    (**(code **)(*piVar1 + 0x30))();
    param_1[4] = *puVar2;
    param_1[5] = puVar2[1];
    param_1[6] = puVar2[2];
    param_1[7] = *unaff_ESI;
    param_1[8] = unaff_ESI[1];
    param_1[9] = unaff_ESI[2];
    param_1[10] = param_4;
    param_1[0xb] = param_2;
    param_1[0xc] = unaff_retaddr * 0.5;
  }
  return param_1;
}



undefined4 * __thiscall FUN_100d4480(undefined4 *param_1,byte param_2)

{
  *param_1 = CFXStaticLine::vftable;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0x34))();
    param_1[3] = 0;
  }
  FUN_100b70b0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100d44c0(int *param_1,undefined8 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  byte bVar10;
  undefined4 uStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  undefined4 uStack_174;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  char cStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined1 uStack_144;
  int *piStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 uStack_120;
  undefined4 uStack_dc;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_6c;
  float *pfStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_3c;
  
  (**(code **)(*param_1 + 0x14))(param_2);
  fStack_1fc = (float)param_1[7] - (float)param_1[4];
  fStack_1f8 = (float)param_1[8] - (float)param_1[5];
  fStack_1f4 = (float)param_1[9] - (float)param_1[6];
  pfVar5 = (float *)FUN_10173660();
  uStack_204 = fStack_1f4 * ((float)param_1[7] - *pfVar5) -
               ((float)param_1[9] - pfVar5[2]) * fStack_1fc;
  fStack_200 = fStack_1fc * ((float)param_1[8] - pfVar5[1]) -
               fStack_1f8 * ((float)param_1[7] - *pfVar5);
  (*(code *)PTR_FUN_104d4da8)();
  piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))();
  }
  fVar4 = (float)param_1[3];
  piVar7 = (int *)(**(code **)(*piVar6 + 0xe0))();
  FUN_1001e2e0();
  uStack_144 = 1;
  uStack_148 = 7;
  piStack_14c = piVar7;
  (**(code **)(*piVar7 + 0x28))(2);
  (**(code **)(*piStack_150 + 0x44))(4,6,&uStack_204);
  piStack_140 = piVar7 + 1;
  uStack_134 = uStack_174;
  uStack_144 = uStack_160;
  uStack_138 = 0;
  uStack_13c = 6;
  uStack_120 = 0;
  piStack_150 = (int *)uStack_16c;
  uStack_130 = 0;
  FUN_1001dff0(piVar7,4,(int)register0x00000010 + -0x210);
  uStack_130 = 0;
  FUN_1001e060();
  fVar3 = -(float)param_1[0xc];
  uVar9 = (uint)param_1[10] >> 1;
  bVar10 = *(byte *)(param_1 + 10) & 1;
  fVar1 = (float)param_1[5];
  fVar2 = (float)param_1[6];
  *pfStack_64 = fVar3 * 0.0 + (float)param_1[4];
  pfStack_64[1] = fVar3 * 0.0 + fVar1;
  pfStack_64[2] = fVar4 * fVar3 + fVar2;
  *puStack_60 = 0;
  puStack_60[1] = 0;
  puStack_60[2] = fVar4;
  uVar8 = 0x3f800000;
  if (bVar10 == 0) {
    if ((uVar9 & 1) != 0) {
      uVar8 = 0;
    }
    *puStack_5c = uVar8;
  }
  else {
    *puStack_5c = 0;
  }
  puStack_5c[1] = uVar8;
  *puStack_3c = 0xffffffff;
  FUN_1001e0e0();
  fVar1 = (float)param_1[0xc];
  fVar2 = (float)param_1[5];
  fVar3 = (float)param_1[6];
  *pfStack_64 = fVar1 * 0.0 + (float)param_1[4];
  pfStack_64[1] = fVar1 * 0.0 + fVar2;
  pfStack_64[2] = fVar4 * fVar1 + fVar3;
  *puStack_60 = 0;
  puStack_60[1] = 0;
  puStack_60[2] = fVar4;
  if (bVar10 == 0) {
    if ((uVar9 & 1) == 0) {
      *puStack_5c = 0;
      uVar8 = 0x3f800000;
    }
    else {
      *puStack_5c = 0x3f800000;
      uVar8 = 0;
    }
  }
  else {
    uVar8 = 0x3f800000;
    *puStack_5c = 0x3f800000;
  }
  puStack_5c[1] = uVar8;
  *puStack_3c = 0xffffffff;
  FUN_1001e0e0();
  fVar1 = (float)param_1[0xc];
  fVar2 = (float)param_1[8];
  fVar3 = (float)param_1[9];
  *pfStack_64 = fVar1 * 0.0 + (float)param_1[7];
  pfStack_64[1] = fVar1 * 0.0 + fVar2;
  pfStack_64[2] = fVar4 * fVar1 + fVar3;
  *puStack_60 = 0;
  puStack_60[1] = 0;
  puStack_60[2] = fVar4;
  if (bVar10 == 0) {
    if ((uVar9 & 1) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0x3f800000;
    }
    *puStack_5c = uVar8;
  }
  else {
    *puStack_5c = 0x3f800000;
    uVar8 = 0;
  }
  puStack_5c[1] = uVar8;
  *puStack_3c = 0xffffffff;
  FUN_1001e0e0();
  fVar3 = -(float)param_1[0xc];
  fVar1 = (float)param_1[8];
  fVar2 = (float)param_1[9];
  *pfStack_64 = fVar3 * 0.0 + (float)param_1[7];
  pfStack_64[1] = fVar3 * 0.0 + fVar1;
  pfStack_64[2] = fVar4 * fVar3 + fVar2;
  *puStack_60 = 0;
  puStack_60[1] = 0;
  puStack_60[2] = fVar4;
  if (bVar10 == 0) {
    if ((uVar9 & 1) == 0) {
      *puStack_5c = 0x3f800000;
      uVar8 = 0;
    }
    else {
      *puStack_5c = 0;
      uVar8 = 0x3f800000;
    }
  }
  else {
    uVar8 = 0;
    *puStack_5c = 0;
  }
  puStack_5c[1] = uVar8;
  *puStack_3c = 0xffffffff;
  FUN_1001e0e0();
  if (cStack_154 != '\0') {
    uVar8 = FUN_1001e460(uStack_158,uStack_6c);
    FUN_1001e1c0(uStack_158,uVar8);
  }
  (**(code **)(*piStack_15c + 0x50))(uStack_6c,uStack_138,(int)register0x00000010 + -0x210);
  piStack_14c = (int *)0x0;
  uStack_148 = 0;
  uStack_7c = 0;
  uStack_84 = 0;
  uStack_168 = 0;
  uStack_dc = 0xffffffff;
  (**(code **)(*piVar7 + 0x30))(0xffffffff,0);
  FUN_1001e280();
  (**(code **)(*piVar6 + 0xc))();
  (**(code **)(*piVar6 + 4))();
  return;
}



void FUN_100d4970(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"effects/spark",param_1,param_2,0);
  FUN_10135910(3,"Bullets.DefaultNearmiss",param_1,param_2,0);
  return;
}



void FUN_100d49b0(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [40];
  
  local_34 = *(undefined4 *)((int)param_2 + 0xc);
  local_30 = *(undefined4 *)((int)param_2 + 0x10);
  local_2c = *(undefined4 *)((int)param_2 + 0x14);
  uVar1 = *(undefined4 *)((int)param_2 + 0x44);
  if (((*(byte *)((int)param_2 + 0x30) & 2) != 0) &&
     (param_2 = (int *)FUN_100c81b0(), param_2 != (int *)0x0)) {
    uVar3 = FUN_100c81d0();
    iVar4 = (**(code **)(*DAT_104f319c + 0x208))();
    if (iVar4 != -1) {
      do {
        FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\fx_tracer.cpp",0x36,iVar4);
        iVar5 = FUN_101bc310();
        piVar6 = (int *)___RTDynamicCast(uVar3,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                         &C_BaseCombatWeapon::RTTI_Type_Descriptor,0);
        if (piVar6 != (int *)0x0) {
          cVar2 = (**(code **)(*piVar6 + 0x510))();
          if (cVar2 == '\0') {
            iVar7 = FUN_100121a0();
            if ((iVar7 == iVar5) && (iVar5 != 0)) goto LAB_100d4a95;
          }
          else {
            piVar6 = (int *)FUN_100121a0();
            if ((piVar6 != (int *)0x0) && (cVar2 = (**(code **)(*piVar6 + 0x214))(), cVar2 != '\0'))
            {
LAB_100d4a95:
              iVar5 = FUN_1005b060(0);
              if (iVar5 != 0) {
                param_2 = (int *)(iVar5 + 4);
                FUN_100992b0();
                break;
              }
            }
          }
        }
        FUN_100992b0();
        iVar4 = (**(code **)(*DAT_104f319c + 0x20c))(iVar4);
      } while (iVar4 != -1);
    }
    cVar2 = (**(code **)(*param_2 + 0x98))(uVar1,&local_34,auStack_28);
    if (cVar2 == '\0') {
      iVar4 = *DAT_104f31b8;
      uVar3 = (**(code **)(*param_2 + 0x28))();
      uVar3 = (**(code **)(iVar4 + 0xc))(uVar3);
      DevMsg("GetTracerOrigin: Couldn\'t find attachment %d on model %s\n",uVar1,uVar3);
    }
  }
  *param_1 = local_34;
  param_1[1] = local_30;
  param_1[2] = local_2c;
  return;
}



void FUN_100d4b50(int param_1)

{
  undefined1 local_c [12];
  
  FUN_100d49b0(local_c,param_1);
  FUN_100b7650(local_c,param_1,*(undefined4 *)(param_1 + 0x30));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100d4b80(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [44];
  
  cVar1 = FUN_100579c0();
  if (cVar1 != '\0') {
    iVar2 = 0;
    if ((_DAT_1050faf4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1050fafc) != 0) {
      iVar2 = 0;
      if ((_DAT_1050fb6c & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_1050fb74) == 0) {
        uVar3 = FUN_100c81d0(0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_BaseViewModel::RTTI_Type_Descriptor,0);
        iVar2 = ___RTDynamicCast(uVar3);
        if (iVar2 != 0) {
          return;
        }
      }
      FUN_100d49b0(auStack_40,param_1);
      fStack_68 = (float)(CONCAT31(fStack_68._1_3_,*(undefined1 *)(param_1 + 0x30)) & 0xffffff01);
      uVar3 = FUN_100c81f0();
      cVar1 = FUN_1009e4a0(uVar3);
      if (cVar1 != '\0') {
        uVar4 = FUN_10042840(uVar3);
        cVar1 = FUN_10058260(uVar4);
        if (cVar1 != '\0') {
          uVar3 = FUN_10042840(uVar3);
          FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\fx_tracer.cpp",0x78,uVar3
                      );
          fStack_64 = *(float *)(param_1 + 0xc);
          fStack_60 = *(float *)(param_1 + 0x10);
          fStack_5c = *(float *)(param_1 + 0x14);
          (**(code **)(*DAT_104f319c + 0x4c))(auStack_4c);
          FUN_102bbd80(auStack_50,auStack_2c,&fStack_5c,auStack_38);
          fStack_68 = fStack_5c * 4.0 + *(float *)(param_1 + 0xc);
          fStack_64 = fStack_58 * 4.0 + *(float *)(param_1 + 0x10);
          fStack_60 = (fStack_54 * 4.0 + *(float *)(param_1 + 0x14)) - 0.5;
          FUN_100b74c0(&fStack_68,param_1);
          FUN_100992b0();
          return;
        }
      }
      uVar3 = FUN_10323720(fStack_68);
      FUN_100b7920(auStack_40,param_1,uVar3);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100d4d50(float *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float fStack_7c;
  float fStack_78;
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
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [40];
  
  cVar1 = FUN_100579c0();
  if (cVar1 != '\0') {
    iVar2 = 0;
    if ((_DAT_1050faf4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1050fafc) != 0) {
      iVar2 = 0;
      if ((_DAT_1050fb6c & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_1050fb74) == 0) {
        uVar3 = FUN_100c81d0(0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_BaseViewModel::RTTI_Type_Descriptor,0);
        iVar2 = ___RTDynamicCast(uVar3);
        if (iVar2 != 0) {
          return;
        }
      }
      uVar3 = FUN_100c81d0();
      iVar2 = ___RTDynamicCast(uVar3,0,&C_BaseEntity::RTTI_Type_Descriptor,
                               &C_BaseViewModel::RTTI_Type_Descriptor,0);
      iVar4 = ___RTDynamicCast(uVar3,0,&C_BaseEntity::RTTI_Type_Descriptor,
                               &C_BaseCombatWeapon::RTTI_Type_Descriptor,0);
      if ((iVar4 == 0) && (iVar2 == 0)) {
        FUN_100d49b0(&fStack_70,param_1);
        fStack_7c = *param_1;
        fStack_78 = param_1[1];
        fStack_74 = param_1[2];
        iVar2 = FUN_100c81f0();
        if ((iVar2 != 0) && (cVar1 = FUN_10058260(uVar3), cVar1 != '\0')) {
          FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\fx_tracer.cpp",0xb4,uVar3
                      );
          (**(code **)(*DAT_104f319c + 0x4c))(auStack_40);
          FUN_102bbd80(auStack_40,auStack_28,&fStack_58,auStack_34);
          fStack_70 = fStack_58 * 4.0 + param_1[3];
          fStack_6c = fStack_54 * 4.0 + param_1[4];
          fStack_68 = (fStack_50 * 4.0 + param_1[5]) - 0.5;
          FUN_100992b0();
        }
        fStack_64 = fStack_7c - fStack_70;
        fStack_60 = fStack_78 - fStack_6c;
        fStack_5c = fStack_74 - fStack_68;
        (*(code *)PTR_FUN_104d4da8)();
        FUN_102bbed0(&fStack_64,&fStack_4c);
        FUN_10116ba0(param_1[0x15],fStack_70,fStack_6c,fStack_68,fStack_7c,fStack_78,fStack_74,
                     fStack_4c,fStack_48,fStack_44,uVar3,0,0xffffffff);
      }
      else {
        fStack_7c = *param_1;
        fStack_78 = param_1[1];
        fStack_74 = param_1[2];
        iVar4 = FUN_10117d40("weapon_tracers",4,param_1[0x11],DAT_1056cff0,DAT_1056cff4,DAT_1056cff8
                            );
        iVar2 = 0;
        if (iVar4 != 0) {
          FUN_1011ef20();
          iVar2 = iVar4;
        }
        FUN_1011f7d0(1,&fStack_7c);
        if (iVar2 != 0) {
          FUN_1011f160();
        }
      }
      if (((uint)param_1[0xc] & 1) != 0) {
        fStack_4c = param_1[3];
        fStack_48 = param_1[4];
        fStack_44 = param_1[5];
        FUN_100b7650(&fStack_4c,&fStack_7c,1);
      }
    }
  }
  return;
}



void __fastcall FUN_100d5040(undefined4 *param_1)

{
  *param_1 = C_ParticleTrail::vftable;
  param_1[1] = C_ParticleTrail::vftable;
  param_1[2] = C_ParticleTrail::vftable;
  param_1[3] = C_ParticleTrail::vftable;
  param_1[0x132] = C_ParticleTrail::vftable;
  param_1[0x16c] = C_ParticleTrail::vftable;
  if (param_1[0x173] != 0) {
    FUN_1011d2e0(param_1 + 0x133);
  }
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  FUN_100189c0();
  return;
}



void __thiscall FUN_100d50a0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x1c))();
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x5b4) < 1)) {
    FUN_10042370(param_2,param_3,param_4);
    return;
  }
  (**(code **)(*(int *)(iVar1 + 4) + 0x98))(*(int *)(param_1 + 0x5b4),param_3,param_4);
  return;
}



void __thiscall FUN_100d5100(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_100497e0(param_2);
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x5a8);
    uVar2 = FUN_1011e290(0);
    (**(code **)(iVar1 + 4))(uVar2);
  }
  return;
}



void __thiscall FUN_100d5140(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_1 == 0x5b0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -0xe8;
  }
  cVar1 = FUN_1011da40(param_1 + -0xe4,iVar2);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x1c) = param_2;
  }
  return;
}



void FUN_100d5180(void)

{
  FUN_100d5200();
  return;
}



void FUN_100d5190(void)

{
  FUN_100d5200();
  return;
}



undefined4 * __fastcall FUN_100d51a0(undefined4 *param_1)

{
  FUN_10018910();
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  *param_1 = C_ParticleTrail::vftable;
  param_1[1] = C_ParticleTrail::vftable;
  param_1[2] = C_ParticleTrail::vftable;
  param_1[3] = C_ParticleTrail::vftable;
  param_1[0x132] = C_ParticleTrail::vftable;
  param_1[0x16c] = C_ParticleTrail::vftable;
  param_1[0x171] = 0xbf800000;
  param_1[0x172] = 0;
  return param_1;
}



undefined4 __thiscall FUN_100d5200(undefined4 param_1,byte param_2)

{
  FUN_100d5040();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_100d5220(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"effects/splash1",param_1,param_2,0);
  FUN_10135910(1,"effects/splash2",param_1,param_2,0);
  FUN_10135910(1,"effects/splash4",param_1,param_2,0);
  return;
}



void FUN_100d5270(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"effects/splashwake1",param_1,param_2,0);
  return;
}



void FUN_100d5290(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(0xb,"FX_WaterRipple",param_1,param_2,0);
  FUN_10135910(1,"effects/splash2",param_1,param_2,0);
  FUN_10135910(3,"Physics.WaterSplash",param_1,param_2,0);
  return;
}



void FUN_100d52e0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(3,"Physics.WaterSplash",param_1,param_2,0);
  return;
}



void FUN_100d5300(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(0xb,"FX_GunshotSlimeSplash",param_1,param_2,0);
  FUN_10135910(0xb,"FX_GunshotSplash",param_1,param_2,0);
  return;
}



float10 FUN_100d5340(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)fsin(((float10)*(float *)(param_1 + 0x2c) / (float10)*(float *)(param_1 + 0x28))
                        * (float10)3.141592653589793);
  return (float10)*(byte *)(param_1 + 0x33) * (float10)0.003921569 * fVar1;
}



void __thiscall FUN_100d5370(int param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 0x10c) = 1;
  *(undefined4 *)(param_1 + 0x108) = param_2;
  return;
}



void FUN_100d5390(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_3 != (float *)0x0) {
    *param_3 = *param_1 * 0.3 + param_1[1] * 0.59 + param_1[2] * 0.11;
  }
  if (param_2 != (float *)0x0) {
    if (((DAT_1056cff0 == *param_1) && (param_1[1] == DAT_1056cff4)) && (param_1[2] == DAT_1056cff8)
       ) {
      *param_2 = DAT_1056cff0;
      param_2[1] = DAT_1056cff4;
      param_2[2] = DAT_1056cff8;
      return;
    }
    if (param_1[1] <= param_1[2]) {
      fVar1 = param_1[2];
    }
    else {
      fVar1 = param_1[1];
    }
    if (*param_1 <= fVar1) {
      if (param_1[1] <= param_1[2]) {
        fVar1 = param_1[2];
      }
      else {
        fVar1 = param_1[1];
      }
    }
    else {
      fVar1 = *param_1;
    }
    fVar1 = 1.0 / fVar1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    *param_2 = *param_1 * fVar1;
    param_2[1] = fVar2 * fVar1;
    param_2[2] = fVar3 * fVar1;
  }
  return;
}



void FUN_100d5470(float *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float10 fVar7;
  float unaff_retaddr;
  undefined4 uStack_34;
  undefined1 local_28 [32];
  float fStack_8;
  float fStack_4;
  
  uStack_34 = 1;
  (**(code **)(*DAT_104f319c + 4))(local_28,&param_1);
  pfVar3 = param_2;
  pfVar2 = param_1;
  FUN_100d5390(&uStack_34,param_1,param_2);
  if (pfVar3 != (float *)0x0) {
    fVar1 = *pfVar3 * 4.0;
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    *pfVar3 = fVar1;
    if (fVar1 < 0.25) {
      param_2 = (float *)0x7f7fffff;
      iVar4 = (**(code **)(*DAT_104f319c + 0x208))();
      if (iVar4 != -1) {
        do {
          FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\fx_water.cpp",0x69,iVar4)
          ;
          piVar5 = (int *)FUN_100579a0();
          if (piVar5 != (int *)0x0) {
            pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))();
            fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                       ((pfVar6[1] - fStack_4) * (pfVar6[1] - fStack_4) +
                                        (pfVar6[2] - unaff_retaddr) * (pfVar6[2] - unaff_retaddr) +
                                        (*pfVar6 - fStack_8) * (*pfVar6 - fStack_8));
            if (fVar7 <= (float10)300.0) {
              if (fVar7 < (float10)0) {
                fVar7 = (float10)0;
              }
            }
            else {
              fVar7 = (float10)300.0;
            }
            if (fVar7 < (float10)(float)param_2) {
              param_2 = (float *)(float)fVar7;
            }
          }
          FUN_100992b0();
          iVar4 = (**(code **)(*DAT_104f319c + 0x20c))(iVar4);
        } while (iVar4 != -1);
        if ((float)param_2 != 3.4028235e+38) {
          *pfVar3 = (1.0 - (float)param_2 * 0.0033333334) * 0.25;
          goto LAB_100d55eb;
        }
      }
      *pfVar3 = 0.25;
    }
  }
LAB_100d55eb:
  if (pfVar2 == (float *)0x0) {
    return;
  }
  *pfVar2 = *pfVar2 * 0.25 + 0.75;
  pfVar2[1] = pfVar2[1] * 0.25 + 0.75;
  pfVar2[2] = pfVar2[2] * 0.25 + 0.75;
  return;
}



undefined4 * FUN_100d5630(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_101206b0(param_1);
  *puVar1 = WaterDebrisEffect::vftable;
  return puVar1;
}



float10 FUN_100d5660(int param_1,float param_2)

{
  float fVar1;
  undefined4 uVar2;
  
  *(float *)(param_1 + 0x24) = param_2 * *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x24);
  fVar1 = (param_2 * -4.0 + 1.0) * *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x38) = fVar1;
  if (ABS(fVar1) < 0.5) {
    uVar2 = 0x3f000000;
    if (fVar1 <= 0.0) {
      uVar2 = 0xbf000000;
    }
    *(undefined4 *)(param_1 + 0x38) = uVar2;
    return (float10)*(float *)(param_1 + 0x24);
  }
  return (float10)*(float *)(param_1 + 0x24);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100d56d0(int param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)param_2;
  if (fVar1 == (float10)_DAT_1050fc28) {
    fVar2 = (float10)_DAT_1050fc24;
  }
  else {
    _DAT_1050fc28 = param_2;
    fVar2 = (float10)log2((float10)9.999999747378752e-05);
    fVar3 = (float10)1.4426950408889634 *
            (float10)0.6931471805599453 * fVar2 * fVar1 * (float10)0.33333334;
    fVar2 = ROUND(fVar3);
    fVar3 = (float10)f2xm1(fVar3 - fVar2);
    fVar2 = (float10)fscale((float10)1 + fVar3,fVar2);
    _DAT_1050fc24 = (float)fVar2;
  }
  *(float *)(param_1 + 0x18) = (float)((float10)*(float *)(param_1 + 0x18) * fVar2);
  *(float *)(param_1 + 0x1c) = (float)((float10)*(float *)(param_1 + 0x1c) * fVar2);
  *(float *)(param_1 + 0x20) = (float)(fVar2 * (float10)*(float *)(param_1 + 0x20));
  *(float *)(param_1 + 0x20) = (float)((float10)*(float *)(param_1 + 0x20) - fVar1 * (float10)800.0)
  ;
  return;
}



void __thiscall FUN_100d5750(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  fVar1 = *(float *)(param_2 + 8);
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar4 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
    do {
      (**(code **)(*param_1 + 0x40))(iVar4,fVar1);
      *(float *)(iVar4 + 0xc) = *(float *)(iVar4 + 0x18) * fVar1 + *(float *)(iVar4 + 0xc);
      *(float *)(iVar4 + 0x10) = *(float *)(iVar4 + 0x1c) * fVar1 + *(float *)(iVar4 + 0x10);
      *(float *)(iVar4 + 0x14) = *(float *)(iVar4 + 0x14) + *(float *)(iVar4 + 0x20) * fVar1;
      if (((char)param_1[0x43] == '\0') ||
         (fVar5 = (float10)(**(code **)(*param_1 + 0x38))(iVar4),
         (float10)(float)param_1[0x42] <= fVar5 + (float10)*(float *)(iVar4 + 0x14))) {
        *(float *)(iVar4 + 0x2c) = fVar1 + *(float *)(iVar4 + 0x2c);
        (**(code **)(*param_1 + 0x3c))(iVar4,fVar1);
        fVar2 = *(float *)(iVar4 + 0x28);
        fVar3 = *(float *)(iVar4 + 0x2c);
        if ((!NAN(fVar2) && !NAN(fVar3)) && fVar2 < fVar3 != (fVar2 == fVar3)) {
          FUN_10119360(iVar4);
        }
        iVar4 = *(int *)(param_2 + 0x10);
        if (iVar4 == *(int *)(param_2 + 4) + 4) {
          return;
        }
        *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
      }
      else {
        FUN_10119360(iVar4);
        iVar4 = *(int *)(param_2 + 0x10);
        if (iVar4 == *(int *)(param_2 + 4) + 4) {
          return;
        }
        *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
      }
    } while (iVar4 != 0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100d5850(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_GunshotSplash",0,
             "Particle/Effect_Rendering",false,4);
  iVar1 = 0;
  if ((_DAT_1050fc54 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1050fc5c) != 0) {
    FUN_102bbed0(param_2,&local_c);
    FUN_10116ca0("impact_water",*param_1,param_1[1],param_1[2],local_c,uStack_8,uStack_4,0,1,
                 0xffffffff);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



float10 __thiscall FUN_100d5910(int *param_1,int param_2)

{
  float10 fVar1;
  float unaff_retaddr;
  
  if ((char)param_1[0x43] == '\0') {
    fVar1 = (float10)*(byte *)(param_2 + 0x33) * (float10)0.003921569;
    return ((float10)*(byte *)(param_2 + 0x34) * (float10)0.003921569 - fVar1) *
           ((float10)*(float *)(param_2 + 0x2c) / (float10)*(float *)(param_2 + 0x28)) + fVar1;
  }
  fVar1 = (float10)(**(code **)(*param_1 + 0x38))(param_2,0x3f800000,0);
  fVar1 = (float10)FUN_10030af0(*(undefined4 *)(param_2 + 0x14),param_1[0x42],
                                (float)((float10)(float)param_1[0x42] - fVar1 * (float10)0.5));
  return fVar1 * (float10)unaff_retaddr;
}



void FUN_100d59c0(undefined4 *param_1)

{
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  undefined1 local_54 [12];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [20];
  float local_28;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_WaterRipple",0,"Particle/Effect_Rendering"
             ,false,4);
  local_6c = *param_1;
  local_68 = param_1[1];
  local_58 = (float)param_1[2] + 8.0;
  local_64 = (float)param_1[2] - 64.0;
  local_60 = local_6c;
  local_5c = local_68;
  FUN_100114f0(&local_60,&local_6c,0x4030,0,0,local_54);
  if (local_28 < 1.0) {
    FUN_102bbed0(local_3c,&local_60);
    FUN_10116ca0("water_splash",local_48,local_44,local_40,local_60,local_5c,local_58,0,1,0xffffffff
                );
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_100d5ab0(undefined4 *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  puVar2 = param_1;
  fVar1 = (float)param_1[0xe];
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = (float)param_1[2] + 4.0;
  FUN_100d5470(local_c,local_8,local_4,&local_c,&param_1);
  FUN_100d59c0(puVar2,fVar1 * 0.125,&local_c,0x3fc00000,param_1);
  return;
}



void FUN_100d5b40(undefined4 param_1)

{
  undefined1 local_64 [32];
  undefined4 local_44;
  char *local_40;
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
  
  FUN_10191090();
  local_28 = 0;
  local_3c = 0x3f800000;
  local_34 = 0;
  local_24 = 0;
  local_1f = 0;
  local_1e = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_1c = 0xffffffff;
  local_4 = 0xffff;
  local_30 = 100;
  local_20 = 1;
  local_44 = 2;
  local_40 = "Physics.WaterSplash";
  local_38 = 0x4b;
  local_2c = param_1;
  FUN_1014d680(local_64,0,&local_44);
  FUN_101499e0();
  FUN_10190e20();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100d5be0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_GunshotSplash",0,
             "Particle/Effect_Rendering",false,4);
  iVar1 = 0;
  if ((_DAT_1050fc54 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1050fc5c) == 0) {
                    // WARNING: Could not recover jumptable at 0x100d5c2f. Too many branches
                    // WARNING: Treating indirect jump as call
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  FUN_100d5850(param_1,param_2,param_3);
  FUN_100d5b40(param_1,param_2,param_3);
                    // WARNING: Could not recover jumptable at 0x100d5c6a. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100d5c70(undefined4 *param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [32];
  undefined4 uStack_44;
  char *pcStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 uStack_4;
  
  iVar1 = 0;
  if ((_DAT_1050fc54 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1050fc5c) != 0) {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"FX_GunshotSlimeSplash",0,
               "Particle/Effect_Rendering",false,4);
    FUN_102bbed0(param_2,&uStack_70);
    if (2.0 <= param_3) {
      if (4.0 <= param_3) {
        pcVar2 = "slime_splash_03";
      }
      else {
        pcVar2 = "slime_splash_02";
      }
    }
    else {
      pcVar2 = "slime_splash_01";
    }
    FUN_10116ca0(pcVar2,*param_1,param_1[1],param_1[2],uStack_70,uStack_6c,uStack_68,0,0,0xffffffff)
    ;
    FUN_10191090();
    uStack_28 = 0;
    uStack_3c = 0x3f800000;
    uStack_34 = 0;
    uStack_30 = 100;
    uStack_24 = 0;
    uStack_20 = 1;
    uStack_1f = 0;
    uStack_1e = 0;
    uStack_1c = 0xffffffff;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0xffff;
    uStack_44 = 2;
    pcStack_40 = "Physics.WaterSplash";
    uStack_38 = 0x4b;
    puStack_2c = param_1;
    FUN_1014d680(auStack_64,0,&uStack_44);
    FUN_101499e0();
    FUN_10190e20();
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  return;
}



void FUN_100d5e20(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  FUN_102bbcf0(param_1 + 0x24,local_c);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x3f800000;
  if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
    FUN_100d5be0(param_1,&local_18,*(undefined4 *)(param_1 + 0x38));
    return;
  }
  FUN_100d5c70(param_1,&local_18);
  return;
}



void FUN_100d5e80(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  FUN_102bbcf0(param_1 + 0x24,local_c);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x3f800000;
  if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
    FUN_100d5850(param_1,&local_18,*(undefined4 *)(param_1 + 0x38));
    return;
  }
  FUN_100d5c70(param_1,&local_18);
  return;
}



void FUN_100d5ee0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0x3f800000;
  if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
    FUN_100d5be0(param_1,&local_c,*(undefined4 *)(param_1 + 0x38));
    return;
  }
  FUN_100d5c70(param_1,&local_c);
  return;
}



undefined4 * __thiscall FUN_100d5f30(undefined4 *param_1,byte param_2)

{
  *param_1 = IGameMovement::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_100d5f50(undefined4 *param_1)

{
  *param_1 = CGameMovement::vftable;
  (**(code **)(*DAT_104f31e0 + 0x4c))(param_1[0x1d9]);
  *param_1 = IGameMovement::vftable;
  return;
}



void __fastcall FUN_100d5f80(int *param_1)

{
  (**(code **)(*param_1 + 0x90))(0,0);
  return;
}



float10 FUN_100d5f90(void)

{
  return (float10)2.0;
}



undefined4 FUN_100d5fa0(void)

{
  return 0x201400b;
}



float10 FUN_100d5fb0(void)

{
  return (float10)200.0;
}



void FUN_100d5fc0(undefined4 *param_1)

{
  DAT_1050fd58 = DAT_1050fd58 + -1;
  *param_1 = 0;
  return;
}



int FUN_100d5fe0(char param_1)

{
  return (-(uint)(param_1 != '\0') & 0xfe000000) + 0x201400b;
}



float10 FUN_100d6000(void)

{
  return (float10)0.7;
}



undefined4 __thiscall FUN_100d6010(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = FUN_10323720();
    return uVar1;
  }
  if (param_2 == 1) {
    if (*(int *)(*(int *)(param_1 + 4) + 0xd98) == 0) {
      if (*(int *)(PTR_DAT_104aa844 + 0x14) == 1) {
        uVar1 = FUN_10323720();
        return uVar1;
      }
      uVar1 = FUN_10323720();
      return uVar1;
    }
  }
  else if (param_2 == 2) {
    uVar1 = FUN_10323720();
    return uVar1;
  }
  return 1;
}



int FUN_100d6090(char param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  if (param_1 == '\0') {
    return iVar1 + 0xc;
  }
  return iVar1 + 0x24;
}



int FUN_100d60b0(char param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  if (param_1 == '\0') {
    return iVar1 + 0x18;
  }
  return iVar1 + 0x30;
}



undefined4 __fastcall FUN_100d60d0(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(*(int *)(param_1 + 4) + 0x8c) < 1);
}



void __fastcall FUN_100d60e0(int param_1)

{
  int iVar1;
  float fVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  fVar2 = *(float *)(PTR_DAT_104aa844 + 0x10) * 1000.0;
  if ((0.0 < *(float *)(iVar1 + 0xde4)) &&
     (*(float *)(iVar1 + 0xde4) = *(float *)(iVar1 + 0xde4) - fVar2,
     *(float *)(*(int *)(param_1 + 4) + 0xde4) < 0.0)) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xde4) = 0;
  }
  if (0.0 < *(float *)(*(int *)(param_1 + 4) + 0xde8)) {
    *(float *)(*(int *)(param_1 + 4) + 0xde8) = *(float *)(*(int *)(param_1 + 4) + 0xde8) - fVar2;
    if (*(float *)(*(int *)(param_1 + 4) + 0xde8) < 0.0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0xde8) = 0;
    }
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((0.0 < *(float *)(iVar1 + 0xdec)) &&
     (*(float *)(iVar1 + 0xdec) = *(float *)(iVar1 + 0xdec) - fVar2,
     *(float *)(*(int *)(param_1 + 4) + 0xdec) < 0.0)) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xdec) = 0;
  }
  if (0.0 < *(float *)(*(int *)(param_1 + 4) + 0x10e4)) {
    *(float *)(*(int *)(param_1 + 4) + 0x10e4) = *(float *)(*(int *)(param_1 + 4) + 0x10e4) - fVar2;
    if (*(float *)(*(int *)(param_1 + 4) + 0x10e4) < 0.0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x10e4) = 0;
      return;
    }
  }
  return;
}



undefined * FUN_100d61e0(int param_1)

{
  if (param_1 == 0) {
    FUN_102c53f0(&DAT_1050fef0,&DAT_103ab3ac,0x20);
    return &DAT_1050fef0;
  }
  if (param_1 == 1) {
    FUN_102c53f0(&DAT_1050fef0,&DAT_103ab3b0,0x20);
    return &DAT_1050fef0;
  }
  FUN_102c53f0(&DAT_1050fef0,&DAT_103ab3b4,0x20);
  return &DAT_1050fef0;
}



undefined4 __fastcall FUN_100d6240(int param_1)

{
  if ((((*(char *)(param_1 + 0x659) == '\0') || (*(char *)(param_1 + 0x65a) != '\0')) ||
      (*(int *)(param_1 + 4) == 0)) || (*(int *)(*(int *)(param_1 + 4) + 0xd98) < 1)) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_100d6270(int param_1)

{
  if (*(char *)(param_1 + 0x659) == '\0') {
    return 0;
  }
  return *(undefined4 *)(param_1 + 4);
}



void __fastcall FUN_100d6280(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)(param_1 + 0x3c);
  iVar4 = 3;
  do {
    iVar2 = 0x20;
    puVar1 = puVar3;
    do {
      *puVar1 = 0xffffd8f1;
      puVar1 = puVar1 + 3;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



void FUN_100d62c0(void)

{
  char cVar1;
  int *unaff_ESI;
  
  if (unaff_ESI != (int *)0x0) {
    cVar1 = (**(code **)(*unaff_ESI + 0xc))();
    if (cVar1 != '\0') {
      (**(code **)(*DAT_104f31e0 + 0x1c))();
      return;
    }
  }
  (**(code **)(*DAT_104f31e0 + 0x10))();
  return;
}



void __thiscall FUN_100d6310(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x13c) = *param_2;
  *(undefined4 *)(param_1 + 0x140) = param_2[1];
  *(undefined4 *)(param_1 + 0x144) = param_2[2];
  return;
}



void __thiscall FUN_100d6340(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x9c) = *param_2;
  *(undefined4 *)(param_1 + 0xa0) = param_2[1];
  *(undefined4 *)(param_1 + 0xa4) = param_2[2];
  return;
}



undefined4 * __fastcall FUN_100d6370(undefined4 *param_1)

{
  param_1[4] = 0;
  *param_1 = CGameMovement::vftable;
  param_1[3] = 0;
  param_1[5] = 0;
  *(undefined1 *)((int)param_1 + 0x659) = 0;
  param_1[2] = 0;
  _memset(param_1 + 0x197,0,0x108);
  param_1[0x1d9] = 0;
  return param_1;
}



undefined4 * __fastcall FUN_100d63b0(undefined4 *param_1)

{
  byte unaff_retaddr;
  
  *param_1 = CGameMovement::vftable;
  (**(code **)(*DAT_104f31e0 + 0x4c))(param_1[0x1d9]);
  *param_1 = IGameMovement::vftable;
  if ((unaff_retaddr & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



bool __thiscall FUN_100d63f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x78))(param_2);
  if (DAT_104aee90 == '\0') {
    return true;
  }
  iVar1 = *(int *)(*(int *)(param_1[1] + 0x1008) + 4);
  iVar3 = (**(code **)(*(int *)(param_1[1] + 8) + 0x24))();
  return (iVar3 + iVar1) % iVar2 == 0;
}



int __fastcall FUN_100d6440(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x3d0))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    return iVar1 + 0x48;
  }
  if (*(char *)(*(int *)(param_1 + 4) + 0xde0) == '\0') {
    iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    return iVar1 + 0xc;
  }
  iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  return iVar1 + 0x24;
}



int __fastcall FUN_100d6490(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x3d0))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    return iVar1 + 0x54;
  }
  if (*(char *)(*(int *)(param_1 + 4) + 0xde0) == '\0') {
    iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    return iVar1 + 0x18;
  }
  iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  return iVar1 + 0x30;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __thiscall FUN_100d64e0(int param_1,char param_2)

{
  int iVar1;
  
  if ((DAT_1050ff28 & 1) == 0) {
    DAT_1050ff28 = DAT_1050ff28 | 1;
  }
  if ((DAT_1050ff28 & 2) == 0) {
    DAT_1050ff28 = DAT_1050ff28 | 2;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (param_2 == '\0') {
    _DAT_1050ff14 = *(undefined4 *)(iVar1 + 0xe8);
    _DAT_1050ff18 = *(undefined4 *)(iVar1 + 0xec);
    _DAT_1050ff10 = *(undefined4 *)(iVar1 + 0xe4);
    iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    _DAT_1050ff18 = *(undefined4 *)(iVar1 + 8);
    return &DAT_1050ff10;
  }
  _DAT_1050ff20 = *(undefined4 *)(iVar1 + 0xe8);
  _DAT_1050ff24 = *(undefined4 *)(iVar1 + 0xec);
  _DAT_1050ff1c = *(undefined4 *)(iVar1 + 0xe4);
  iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  _DAT_1050ff24 = *(undefined4 *)(iVar1 + 0x44);
  return &DAT_1050ff1c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100d6580(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  _DAT_104aee94 = *(undefined4 *)(param_2 + 0x18);
  _DAT_104aee98 = *(undefined4 *)(param_2 + 0x1c);
  _DAT_104aee9c = *(undefined4 *)(param_2 + 0x20);
  piVar1 = (int *)(**(code **)(*DAT_10517298 + 0x28))();
  *(int *)(*(int *)(param_1 + 4) + 0x12a4) = (int)*(short *)(param_2 + 0x40);
  uVar2 = (**(code **)(*piVar1 + 0x14))(*(undefined4 *)(*(int *)(param_1 + 4) + 0x12a4));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x12a8) = uVar2;
  (**(code **)(*piVar1 + 0x10))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 0x12a4),0,0,*(int *)(param_1 + 4) + 0x12ac,0);
  *(float *)(*(int *)(param_1 + 4) + 0x12ac) = *(float *)(*(int *)(param_1 + 4) + 0x12ac) * 1.25;
  if (1.0 < *(float *)(*(int *)(param_1 + 4) + 0x12ac)) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x12ac) = 0x3f800000;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x12b0) =
       *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x12a8) + 0x4c);
  return;
}



void __thiscall FUN_100d6650(int *param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float unaff_ESI;
  float unaff_EDI;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float afStack_2c [2];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [12];
  float fStack_c;
  float fStack_4;
  
  if ((int *)param_1[0x1d9] == (int *)0x0) {
    iVar2 = (**(code **)(*DAT_104f31e0 + 0x48))();
    param_1[0x1d9] = iVar2;
  }
  else {
    (**(code **)(*(int *)param_1[0x1d9] + 4))();
  }
  FUN_102bc3e0(auStack_18,auStack_24);
  fVar1 = *(float *)(param_2 + 0x9c);
  fStack_44 = *(float *)(param_2 + 0xa0);
  fStack_40 = *(float *)(param_2 + 0xa4);
  (*(code *)PTR_FUN_104d4d9c)
            (*(float *)(param_2 + 0x40) * *(float *)(param_2 + 0x40) +
             *(float *)(param_2 + 0x44) * *(float *)(param_2 + 0x44) +
             *(float *)(param_2 + 0x48) * *(float *)(param_2 + 0x48));
  pfVar3 = (float *)(**(code **)(*param_1 + 0x14))(0);
  fStack_30 = pfVar3[1];
  fStack_34 = *pfVar3;
  afStack_2c[0] = pfVar3[2];
  pfVar3 = (float *)(**(code **)(*param_1 + 0x18))(0);
  fStack_c = *(float *)(param_1[1] + 0xe7c) + fStack_4;
  fStack_44 = *pfVar3 + unaff_EDI + fStack_4;
  fStack_40 = unaff_ESI + pfVar3[1] + fStack_4;
  fStack_3c = fStack_c + pfVar3[2] + fVar1;
  FUN_102bc410(&fStack_44,auStack_20,afStack_2c);
  fStack_38 = (fStack_38 + unaff_EDI) - fStack_4;
  fStack_34 = (fStack_34 + unaff_ESI) - fStack_4;
  fStack_30 = (fStack_30 + fVar1) - fStack_c;
  FUN_102bc410(&fStack_38,auStack_20,afStack_2c);
  (**(code **)(*DAT_104f31e0 + 0x18))(auStack_20,afStack_2c,param_1[0x1d9]);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100d6800(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(PTR_DAT_104aa844 + 0x10);
  *(float *)(PTR_DAT_104aa844 + 0x10) =
       *(float *)(param_2 + 0x1270) * *(float *)(PTR_DAT_104aa844 + 0x10);
  FUN_100d6280();
  param_1[2] = param_3;
  *(undefined1 *)(param_1 + 0x196) = 0;
  param_1[1] = param_2;
  iVar3 = 0;
  if ((_DAT_10517674 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  *(undefined4 *)(param_1[2] + 0x38) = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_1051767c);
  iVar3 = param_1[2];
  pcVar2 = *(code **)(*param_1 + 0x10);
  *(undefined1 *)((int)param_1 + 0x659) = 1;
  *(undefined1 *)((int)param_1 + 0x65a) = 0;
  (*pcVar2)(param_1,"start %f %f %f",(double)*(float *)(iVar3 + 0x9c),
            (double)*(float *)(iVar3 + 0xa0),(double)*(float *)(iVar3 + 0xa4));
  (**(code **)(*param_1 + 0x44))();
  *(undefined4 *)(param_1[2] + 0x28) = *(undefined4 *)(param_1[2] + 0x24);
  iVar3 = param_1[2];
  (**(code **)(*param_1 + 0x10))
            (param_1,"end %f %f %f",(double)*(float *)(iVar3 + 0x9c),
             (double)*(float *)(iVar3 + 0xa0),(double)*(float *)(iVar3 + 0xa4));
  *(undefined4 *)(PTR_DAT_104aa844 + 0x10) = uVar1;
  *(undefined1 *)((int)param_1 + 0x659) = 0;
  param_1[1] = 0;
  return;
}



void __fastcall FUN_100d6920(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (10000.0 < *(float *)(*(int *)(param_1 + 4) + 0x10dc)) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x10dc) = 0x461c4000;
  }
  if (*(float *)(*(int *)(param_1 + 4) + 0x10dc) == 0.0) {
    return;
  }
  *(float *)(*(int *)(param_1 + 4) + 0x10dc) =
       *(float *)(*(int *)(param_1 + 4) + 0x10dc) - *(float *)(PTR_DAT_104aa844 + 0x10) * 1000.0;
  iVar1 = *(int *)(param_1 + 4);
  if ((*(float *)(iVar1 + 0x10dc) <= 0.0) || (*(char *)(iVar1 + 0x164) == '\0')) {
    *(undefined4 *)(iVar1 + 0x10dc) = 0;
    FUN_10015040(4);
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar1 + 0x10d0);
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar1 + 0x10d4);
  return;
}



void __thiscall FUN_100d69d0(int *param_1,float *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float10 fVar6;
  int iStack_70;
  float **ppfStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  int iStack_58;
  float *pfStack_4c;
  int iStack_48;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_3c = *param_2;
  local_38 = param_2[1];
  local_34 = param_2[2];
  iVar1 = param_1[2];
  iStack_48 = param_3;
  local_24 = *(undefined4 *)(iVar1 + 0x9c);
  pfStack_4c = &local_3c;
  local_20 = *(undefined4 *)(iVar1 + 0xa0);
  local_1c = *(undefined4 *)(iVar1 + 0xa4);
  local_c = *(undefined4 *)(iVar1 + 0x40);
  local_8 = *(undefined4 *)(iVar1 + 0x44);
  local_4 = *(undefined4 *)(iVar1 + 0x48);
  (**(code **)(*param_1 + 0x90))();
  iVar1 = param_1[2];
  local_20 = *(undefined4 *)(iVar1 + 0x9c);
  local_1c = *(undefined4 *)(iVar1 + 0xa0);
  uStack_18 = *(undefined4 *)(iVar1 + 0xa4);
  local_38 = *(float *)(iVar1 + 0x40);
  local_34 = *(float *)(iVar1 + 0x44);
  uStack_30 = *(undefined4 *)(iVar1 + 0x48);
  *(undefined4 *)(iVar1 + 0x9c) = uStack_2c;
  *(undefined4 *)(iVar1 + 0xa0) = uStack_28;
  *(undefined4 *)(iVar1 + 0xa4) = local_24;
  *(undefined4 *)(iVar1 + 0x40) = uStack_14;
  *(undefined4 *)(iVar1 + 0x44) = uStack_10;
  *(undefined4 *)(iVar1 + 0x48) = local_c;
  local_3c = *(float *)(iVar1 + 0xa4);
  if (*(char *)(param_1[1] + 0xe80) != '\0') {
    local_3c = local_3c + *(float *)(param_1[1] + 0xe7c) + 0.03125;
  }
  iVar1 = param_1[2];
  iVar2 = *param_1;
  iStack_58 = param_3;
  fStack_5c = 1.12104e-44;
  fStack_60 = 0.0;
  fStack_64 = 0.0;
  fStack_68 = 2.7889768e-29;
  fStack_68 = (float)(**(code **)(iVar2 + 0x40))();
  ppfStack_6c = &pfStack_4c;
  iStack_70 = iVar1 + 0x9c;
  (**(code **)(iVar2 + 0x3c))();
  if ((*(char *)(param_3 + 0x37) == '\0') && (*(char *)(param_3 + 0x36) == '\0')) {
    iVar1 = param_1[2];
    *(undefined4 *)(iVar1 + 0x9c) = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(iVar1 + 0xa0) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(iVar1 + 0xa4) = *(undefined4 *)(param_3 + 0x14);
  }
  (**(code **)(*param_1 + 0x90))();
  iVar1 = param_1[2];
  fStack_68 = *(float *)(iVar1 + 0x9c);
  fStack_64 = *(float *)(iVar1 + 0xa0);
  fStack_60 = *(float *)(iVar1 + 0xa4);
  if (*(char *)(param_1[1] + 0xe80) != '\0') {
    fStack_60 = fStack_60 - (*(float *)(param_1[1] + 0xe7c) + 0.0625);
  }
  iVar2 = *param_1;
  uVar5 = (**(code **)(iVar2 + 0x40))(0,0,8,param_3);
  (**(code **)(iVar2 + 0x3c))(iVar1 + 0x9c,&iStack_70,uVar5);
  fVar6 = (float10)(**(code **)(*param_1 + 0x38))();
  if (fVar6 <= (float10)*(float *)(param_3 + 0x20)) {
    if ((*(char *)(param_3 + 0x37) == '\0') && (*(char *)(param_3 + 0x36) == '\0')) {
      iVar1 = param_1[2];
      *(undefined4 *)(iVar1 + 0x9c) = *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)(iVar1 + 0xa0) = *(undefined4 *)(param_3 + 0x10);
      *(undefined4 *)(iVar1 + 0xa4) = *(undefined4 *)(param_3 + 0x14);
    }
    iVar1 = param_1[2];
    fVar4 = *(float *)(iVar1 + 0xa0) - fStack_68;
    fVar3 = *(float *)(iVar1 + 0x9c) - (float)ppfStack_6c;
    if ((fStack_60 - (float)ppfStack_6c) * (fStack_60 - (float)ppfStack_6c) +
        (fStack_5c - fStack_68) * (fStack_5c - fStack_68) <= fVar4 * fVar4 + fVar3 * fVar3) {
      *(int *)(iVar1 + 0x48) = iStack_70;
    }
    else {
      *(float *)(iVar1 + 0x9c) = fStack_60;
      *(float *)(iVar1 + 0xa0) = fStack_5c;
      *(int *)(iVar1 + 0xa4) = iStack_58;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(int *)(iVar1 + 0x48) = iStack_70;
    }
    fStack_64 = *(float *)(param_1[2] + 0xa4) - fStack_64;
    if (0.0 < fStack_64) {
      *(float *)(param_1[2] + 100) = fStack_64 + *(float *)(param_1[2] + 100);
      return;
    }
  }
  else {
    iVar1 = param_1[2];
    *(float *)(iVar1 + 0x9c) = fStack_60;
    *(float *)(iVar1 + 0xa0) = fStack_5c;
    *(int *)(iVar1 + 0xa4) = iStack_58;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(int *)(iVar1 + 0x48) = iStack_70;
    fStack_64 = *(float *)(iVar1 + 0xa4) - fStack_64;
    if (0.0 < fStack_64) {
      *(float *)(param_1[2] + 100) = fStack_64 + *(float *)(param_1[2] + 100);
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100d6d00(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float fStack_8;
  
  if (*(float *)(*(int *)(param_1 + 4) + 0x10dc) == 0.0) {
    iVar4 = *(int *)(param_1 + 8);
    fVar5 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               (*(float *)(iVar4 + 0x40) * *(float *)(iVar4 + 0x40) +
                                *(float *)(iVar4 + 0x44) * *(float *)(iVar4 + 0x44) +
                                *(float *)(iVar4 + 0x48) * *(float *)(iVar4 + 0x48));
    fVar1 = (float)fVar5;
    if ((float10)0.1 <= fVar5) {
      fStack_8 = 0.0;
      iVar4 = FUN_10125a90();
      if (iVar4 != 0) {
        iVar4 = 0;
        if ((_DAT_10517a34 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar2 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10517a3c);
        fVar3 = (float)(*(int **)(param_1 + 4))[0x4ab];
        fVar5 = (float10)(**(code **)(**(int **)(param_1 + 4) + 0x244))();
        iVar4 = 0;
        fStack_8 = (float)(fVar5 * (float10)(fVar2 * fVar3));
        if ((_DAT_1051732c & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(float *)(iVar4 * 0x10 + 0x2c + DAT_10517334) <= fVar1) {
          fStack_8 = fVar1 * *(float *)(PTR_DAT_104aa844 + 0x10) * fStack_8;
        }
        else {
          iVar4 = 0;
          if ((_DAT_1051732c & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fStack_8 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10517334) *
                     *(float *)(PTR_DAT_104aa844 + 0x10) * fStack_8;
        }
      }
      fStack_8 = fVar1 - fStack_8;
      if (fStack_8 < 0.0) {
        fStack_8 = 0.0;
      }
      if (fVar1 != fStack_8) {
        fStack_8 = fStack_8 / fVar1;
        iVar4 = *(int *)(param_1 + 8);
        *(float *)(iVar4 + 0x40) = *(float *)(iVar4 + 0x40) * fStack_8;
        *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x44) * fStack_8;
        *(float *)(iVar4 + 0x48) = *(float *)(iVar4 + 0x48) * fStack_8;
      }
      iVar4 = *(int *)(param_1 + 8);
      fStack_8 = 1.0 - fStack_8;
      *(float *)(iVar4 + 0x68) = *(float *)(iVar4 + 0x68) - *(float *)(iVar4 + 0x40) * fStack_8;
      *(float *)(iVar4 + 0x6c) = *(float *)(iVar4 + 0x6c) - *(float *)(iVar4 + 0x44) * fStack_8;
      *(float *)(iVar4 + 0x70) = *(float *)(iVar4 + 0x70) - *(float *)(iVar4 + 0x48) * fStack_8;
    }
  }
  return;
}



void __thiscall FUN_100d6ec0(int param_1,float *param_2,float param_3,float param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0xfb0) == '\0') {
    if (*(float *)(iVar1 + 0x10dc) != 0.0) {
      return;
    }
    if (param_3 <= 30.0) {
      fVar3 = param_3;
    }
    else {
      fVar3 = 30.0;
    }
    iVar2 = *(int *)(param_1 + 8);
    fVar3 = fVar3 - (*param_2 * *(float *)(iVar2 + 0x40) +
                    *(float *)(iVar2 + 0x44) * param_2[1] + *(float *)(iVar2 + 0x48) * param_2[2]);
    if (0.0 < fVar3) {
      param_4 = *(float *)(iVar1 + 0x12ac) * *(float *)(PTR_DAT_104aa844 + 0x10) * param_3 * param_4
      ;
      if (fVar3 < param_4) {
        param_4 = fVar3;
      }
      iVar1 = *(int *)(param_1 + 8);
      *(float *)(iVar1 + 0x40) = *param_2 * param_4 + *(float *)(iVar1 + 0x40);
      *(float *)(iVar1 + 0x68) = *param_2 * param_4 + *(float *)(iVar1 + 0x68);
      *(float *)(iVar1 + 0x44) = param_2[1] * param_4 + *(float *)(iVar1 + 0x44);
      *(float *)(iVar1 + 0x6c) = param_2[1] * param_4 + *(float *)(iVar1 + 0x6c);
      *(float *)(iVar1 + 0x48) = param_2[2] * param_4 + *(float *)(iVar1 + 0x48);
      *(float *)(iVar1 + 0x70) = param_4 * param_2[2] + *(float *)(iVar1 + 0x70);
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100d6fb0(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_38;
  float local_30;
  float fStack_2c;
  undefined4 local_28;
  float local_24;
  float fStack_20;
  undefined4 local_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined1 local_c [12];
  
  FUN_102bbd80(param_1[2] + 0xc,&local_24,&local_30,local_c);
  fVar1 = *(float *)(param_1[2] + 0x2c);
  fVar2 = *(float *)(param_1[2] + 0x30);
  local_1c = 0;
  local_28 = 0;
  (*(code *)PTR_FUN_104d4da8)();
  (*(code *)PTR_FUN_104d4da8)();
  fStack_18 = local_30 * fVar2 + local_24 * fVar1;
  fStack_14 = fStack_2c * fVar2 + fStack_20 * fVar1;
  uStack_10 = 0;
  fVar5 = (float10)(*(code *)PTR_FUN_104d4da8)();
  local_38 = (float)fVar5;
  if (((float10)0 != fVar5) && ((float10)*(float *)(param_1[2] + 0x38) < fVar5)) {
    local_38 = *(float *)(param_1[2] + 0x38);
    fVar5 = (float10)local_38;
  }
  iVar4 = 0;
  if ((_DAT_10517764 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    fVar5 = (float10)local_38;
  }
  (**(code **)(*param_1 + 0x5c))
            (&fStack_18,(float)fVar5,*(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_1051776c));
  iVar4 = param_1[2];
  iVar3 = param_1[1];
  *(float *)(iVar4 + 0x40) = *(float *)(iVar4 + 0x40) + *(float *)(iVar3 + 0x13c);
  *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x44) + *(float *)(iVar3 + 0x140);
  *(float *)(iVar4 + 0x48) = *(float *)(iVar4 + 0x48) + *(float *)(iVar3 + 0x144);
  (**(code **)(*param_1 + 0x94))();
  iVar4 = param_1[2];
  iVar3 = param_1[1];
  *(float *)(iVar4 + 0x40) = *(float *)(iVar4 + 0x40) - *(float *)(iVar3 + 0x13c);
  *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x44) - *(float *)(iVar3 + 0x140);
  *(float *)(iVar4 + 0x48) = *(float *)(iVar4 + 0x48) - *(float *)(iVar3 + 0x144);
  return;
}



uint __fastcall FUN_100d7120(int param_1)

{
  float fVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if (*(char *)(uVar2 + 0xfb0) == '\0') {
    fVar1 = *(float *)(uVar2 + 0x10dc);
    uVar2 = CONCAT22((short)(uVar2 >> 0x10),
                     (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 0.0) << 0xe);
    if (fVar1 == 0.0) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}



void __thiscall FUN_100d7150(int *param_1,float *param_2,float param_3,float param_4)

{
  int iVar1;
  float fVar2;
  char cVar3;
  
  cVar3 = (**(code **)(*param_1 + 100))();
  if (cVar3 != '\0') {
    iVar1 = param_1[2];
    fVar2 = param_3 - (*param_2 * *(float *)(iVar1 + 0x40) +
                      *(float *)(iVar1 + 0x44) * param_2[1] + *(float *)(iVar1 + 0x48) * param_2[2])
    ;
    if (0.0 < fVar2) {
      param_4 = *(float *)(param_1[1] + 0x12ac) * *(float *)(PTR_DAT_104aa844 + 0x10) * param_3 *
                param_4;
      if (fVar2 < param_4) {
        param_4 = fVar2;
      }
      *(float *)(iVar1 + 0x40) = *param_2 * param_4 + *(float *)(iVar1 + 0x40);
      *(float *)(iVar1 + 0x44) = param_4 * param_2[1] + *(float *)(iVar1 + 0x44);
      *(float *)(iVar1 + 0x48) = param_4 * param_2[2] + *(float *)(iVar1 + 0x48);
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100d71e0(int *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float unaff_ESI;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 local_c [4];
  float fStack_8;
  float fStack_4;
  
  iVar5 = 0;
  if ((_DAT_10517674 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar11 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_1051767c) * param_2;
  FUN_102bbd80(param_1[2] + 0xc,&local_24,&local_30,local_c);
  iVar5 = param_1[2];
  if ((*(uint *)(iVar5 + 0x24) & 0x20000) != 0) {
    param_2 = param_2 * 0.5;
  }
  fVar1 = *(float *)(iVar5 + 0x2c) * param_2;
  fVar2 = param_2 * *(float *)(iVar5 + 0x30);
  (*(code *)PTR_FUN_104d4da8)();
  (*(code *)PTR_FUN_104d4da8)();
  fVar3 = local_30 * fVar2 + local_24 * fVar1;
  fVar4 = fStack_20 * fVar1 + fStack_2c * fVar2;
  fVar1 = *(float *)(param_1[2] + 0x34) * param_2 + fStack_28 * fVar2 + fStack_1c * fVar1;
  fStack_18 = fVar3;
  fStack_14 = fVar4;
  fStack_10 = fVar1;
  fVar6 = (float10)(*(code *)PTR_FUN_104d4da8)();
  fVar7 = (float10)fVar11;
  if (fVar6 <= fVar7) {
    fVar8 = (float10)fVar3;
    fVar9 = (float10)fVar4;
    fVar10 = (float10)fVar1;
  }
  else {
    fVar6 = fVar7 / fVar6;
    fVar8 = (float10)fVar3 * fVar6;
    fVar9 = (float10)fVar4 * fVar6;
    fVar10 = (float10)fVar1 * fVar6;
    fVar6 = fVar7;
  }
  if (param_3 <= 0.0) {
    iVar5 = param_1[2];
    *(float *)(iVar5 + 0x40) = (float)fVar8;
    *(float *)(iVar5 + 0x44) = (float)fVar9;
    *(float *)(iVar5 + 0x48) = (float)fVar10;
    fStack_4 = param_3;
  }
  else {
    fVar11 = (float)fVar6;
    (**(code **)(*param_1 + 0x68))(&fStack_18);
    iVar5 = param_1[2];
    fVar6 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               (*(float *)(iVar5 + 0x40) * *(float *)(iVar5 + 0x40) +
                                *(float *)(iVar5 + 0x44) * *(float *)(iVar5 + 0x44) +
                                *(float *)(iVar5 + 0x48) * *(float *)(iVar5 + 0x48));
    fStack_8 = (float)fVar6;
    if (fVar6 < (float10)1) {
      iVar5 = param_1[2];
      *(undefined4 *)(iVar5 + 0x40) = 0;
      *(undefined4 *)(iVar5 + 0x44) = 0;
      *(undefined4 *)(iVar5 + 0x48) = 0;
      return;
    }
    fVar7 = (float10)fVar11 * (float10)0.25;
    if ((float10)fVar11 * (float10)0.25 <= fVar6) {
      fVar7 = fVar6;
    }
    iVar5 = 0;
    fVar11 = (float)fVar7;
    if ((_DAT_10517494 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      fVar6 = (float10)fStack_8;
    }
    fVar8 = fVar6 - (float10)*(float *)(iVar5 * 0x10 + 0x2c + DAT_1051749c) *
                    (float10)*(float *)(param_1[1] + 0x12ac) *
                    (float10)*(float *)(PTR_DAT_104aa844 + 0x10) * (float10)fVar11;
    fVar7 = (float10)0;
    if (fVar8 < fVar7) {
      if ((fVar7 == (float10)param_3) && (fVar7 == (float10)unaff_ESI)) {
        fVar8 = fVar7;
      }
      else {
        fVar8 = fVar6;
      }
    }
    iVar5 = param_1[2];
    fVar8 = fVar8 / fVar6;
    *(float *)(iVar5 + 0x40) = (float)((float10)*(float *)(iVar5 + 0x40) * fVar8);
    *(float *)(iVar5 + 0x44) = (float)((float10)*(float *)(iVar5 + 0x44) * fVar8);
    *(float *)(iVar5 + 0x48) = (float)((float10)*(float *)(iVar5 + 0x48) * fVar8);
  }
  iVar5 = param_1[2];
  fVar11 = *(float *)(PTR_DAT_104aa844 + 0x10);
  *(float *)(iVar5 + 0x9c) = fVar11 * *(float *)(iVar5 + 0x40) + *(float *)(iVar5 + 0x9c);
  *(float *)(iVar5 + 0xa0) = *(float *)(iVar5 + 0x44) * fVar11 + *(float *)(iVar5 + 0xa0);
  *(float *)(iVar5 + 0xa4) = *(float *)(iVar5 + 0x48) * fVar11 + *(float *)(iVar5 + 0xa4);
  if (0.0 <= fStack_4) {
    return;
  }
  iVar5 = param_1[2];
  *(undefined4 *)(iVar5 + 0x40) = 0;
  *(undefined4 *)(iVar5 + 0x44) = 0;
  *(undefined4 *)(iVar5 + 0x48) = 0;
  return;
}



void __fastcall FUN_100d74d0(int param_1)

{
  (**(code **)(*DAT_10517298 + 0x14))(*(int *)(param_1 + 8) + 0x9c,"Player.Swim");
  return;
}



void __fastcall FUN_100d74f0(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  (**(code **)(*param_1 + 0xb8))();
  if ((*(byte *)(param_1[2] + 0x24) & 2) == 0) {
    puVar1 = (uint *)(param_1[2] + 0x28);
    *puVar1 = *puVar1 & 0xfffffffd;
  }
  else {
    (**(code **)(*param_1 + 0x7c))();
  }
  (**(code **)(*param_1 + 0x80))();
  iVar2 = param_1[2];
  iVar3 = param_1[1];
  iVar4 = *param_1;
  *(float *)(iVar2 + 0x40) = *(float *)(iVar2 + 0x40) + *(float *)(iVar3 + 0x13c);
  *(float *)(iVar2 + 0x44) = *(float *)(iVar2 + 0x44) + *(float *)(iVar3 + 0x140);
  *(float *)(iVar2 + 0x48) = *(float *)(iVar2 + 0x48) + *(float *)(iVar3 + 0x144);
  (**(code **)(iVar4 + 0x90))(0,0);
  iVar2 = param_1[2];
  iVar3 = param_1[1];
  *(float *)(iVar2 + 0x40) = *(float *)(iVar2 + 0x40) - *(float *)(iVar3 + 0x13c);
  *(float *)(iVar2 + 0x44) = *(float *)(iVar2 + 0x44) - *(float *)(iVar3 + 0x140);
  *(float *)(iVar2 + 0x48) = *(float *)(iVar2 + 0x48) - *(float *)(iVar3 + 0x144);
  return;
}



undefined4 FUN_100d7590(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + 0x30) & 0x20000000) != 0) {
    return 1;
  }
  piVar1 = (int *)(**(code **)(*DAT_10517298 + 0x28))();
  if (((piVar1 == (int *)0x0) ||
      (iVar2 = (**(code **)(*piVar1 + 0x14))((int)*(short *)(param_1 + 0x40)), iVar2 == 0)) ||
     (*(char *)(iVar2 + 0x4e) == '\0')) {
    return 0;
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100d75e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int local_10;
  uint local_c [3];
  
  iVar1 = *(int *)(param_1 + 8);
  local_c[0] = *(uint *)(iVar1 + 0x9c);
  local_c[1] = *(undefined4 *)(iVar1 + 0xa0);
  local_c[2] = *(undefined4 *)(iVar1 + 0xa4);
  local_10 = 0;
  do {
    iVar3 = *(int *)(param_1 + 8);
    iVar1 = local_10 * 4 + 0x40;
    if ((*(uint *)(iVar1 + iVar3) & 0x7f800000) == 0x7f800000) {
      if (local_10 == 0) {
        puVar5 = &DAT_103ab3ac;
      }
      else if (local_10 == 1) {
        puVar5 = &DAT_103ab3b0;
      }
      else {
        puVar5 = &DAT_103ab3b4;
      }
      FUN_102c53f0(&DAT_1050fef0,puVar5,0x20);
      DevMsg(1,"PM  Got a NaN velocity %s\n",&DAT_1050fef0);
      iVar3 = *(int *)(param_1 + 8);
      *(undefined4 *)(iVar1 + iVar3) = 0;
    }
    if ((local_c[local_10] & 0x7f800000) == 0x7f800000) {
      if (local_10 == 0) {
        puVar5 = &DAT_103ab3ac;
      }
      else if (local_10 == 1) {
        puVar5 = &DAT_103ab3b0;
      }
      else {
        puVar5 = &DAT_103ab3b4;
      }
      FUN_102c53f0(&DAT_1050fef0,puVar5,0x20);
      DevMsg(1,"PM  Got a NaN origin on %s\n",&DAT_1050fef0);
      local_c[local_10] = 0;
      iVar3 = *(int *)(param_1 + 8);
      *(uint *)(iVar3 + 0x9c) = local_c[0];
      *(uint *)(iVar3 + 0xa0) = local_c[1];
      *(uint *)(iVar3 + 0xa4) = local_c[2];
    }
    iVar2 = 0;
    if ((_DAT_10517b24 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar1 + iVar3) <= *(float *)(iVar2 * 0x10 + 0x2c + DAT_10517b2c)) {
      iVar3 = *(int *)(param_1 + 8);
      iVar2 = 0;
      if ((_DAT_10517b24 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(float *)(iVar3 + iVar1) < -*(float *)(iVar2 * 0x10 + 0x2c + DAT_10517b2c)) {
        uVar4 = FUN_100d61e0(local_10);
        DevMsg(1,"PM  Got a velocity too low on %s\n",uVar4);
        iVar3 = 0;
        if ((_DAT_10517b24 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        *(float *)(iVar1 + *(int *)(param_1 + 8)) = -*(float *)(iVar3 * 0x10 + 0x2c + DAT_10517b2c);
      }
    }
    else {
      if (local_10 == 0) {
        puVar5 = &DAT_103ab3ac;
      }
      else if (local_10 == 1) {
        puVar5 = &DAT_103ab3b0;
      }
      else {
        puVar5 = &DAT_103ab3b4;
      }
      FUN_102c53f0(&DAT_1050fef0,puVar5,0x20);
      DevMsg(1,"PM  Got a velocity too high on %s\n",&DAT_1050fef0);
      iVar3 = 0;
      if ((_DAT_10517b24 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *(undefined4 *)(iVar1 + *(int *)(param_1 + 8)) =
           *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10517b2c);
    }
    local_10 = local_10 + 1;
  } while (local_10 < 3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100d7840(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  
  iVar5 = *(int *)(param_1 + 4);
  if (*(float *)(iVar5 + 0x10dc) != 0.0) {
    return;
  }
  if (*(float *)(iVar5 + 0x148) == 0.0) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x148);
  }
  pfVar7 = (float *)(*(int *)(param_1 + 8) + 0x48);
  iVar5 = 0;
  if ((_DAT_105172b4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8);
  pfVar6 = (float *)(PTR_DAT_104aa844 + 0x10);
  *pfVar7 = *pfVar7 - *(float *)(iVar5 * 0x10 + 0x2c + DAT_105172bc) *
                      *(float *)(PTR_DAT_104aa844 + 0x10) * fVar1;
  *(float *)(iVar3 + 0x48) = *(float *)(iVar2 + 0x144) * *pfVar6 + *(float *)(iVar3 + 0x48);
  uVar4 = *(undefined4 *)(iVar2 + 0x140);
  iVar5 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar5 + 0x13c) = *(undefined4 *)(iVar2 + 0x13c);
  *(undefined4 *)(iVar5 + 0x140) = uVar4;
  *(undefined4 *)(iVar5 + 0x144) = 0;
  FUN_100d75e0();
  return;
}



void __thiscall FUN_100d7920(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_a [10];
  
  iVar1 = param_1[2];
  iVar2 = *param_1;
  uVar3 = (**(code **)(iVar2 + 0x40))(0,0,8,param_3);
  (**(code **)(iVar2 + 0x3c))(iVar1 + 0x9c,auStack_a + -10,uVar3);
  iVar1 = param_1[2];
  *(undefined4 *)(iVar1 + 0x9c) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(iVar1 + 0xa0) = *(undefined4 *)(param_3 + 0x10);
  *(undefined4 *)(iVar1 + 0xa4) = *(undefined4 *)(param_3 + 0x14);
  if ((*(float *)(param_3 + 0x2c) < 1.0) && (*(char *)(param_3 + 0x36) == '\0')) {
    (**(code **)(*DAT_10517298 + 8))(param_3,iVar1 + 0x40);
  }
  return;
}



byte FUN_100d79d0(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  
  bVar4 = 0.0 < param_2[2];
  if (param_2[2] == 0.0) {
    bVar4 = bVar4 | 2;
  }
  param_4 = (*param_1 * *param_2 + param_1[1] * param_2[1] + param_1[2] * param_2[2]) * param_4;
  *param_3 = *param_1 - *param_2 * param_4;
  param_3[1] = param_1[1] - param_2[1] * param_4;
  param_3[2] = param_1[2] - param_4 * param_2[2];
  fVar3 = param_2[2] * param_3[2] + *param_2 * *param_3 + param_2[1] * param_3[1];
  if (fVar3 < 0.0) {
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *param_3 = *param_3 - *param_2 * fVar3;
    param_3[1] = param_3[1] - fVar1 * fVar3;
    param_3[2] = param_3[2] - fVar3 * fVar2;
    return bVar4;
  }
  return bVar4;
}



float10 FUN_100d7a90(int param_1,float *param_2,float param_3,float param_4)

{
  float10 fVar1;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_102bbd80(param_1,local_c,&local_24,local_18);
  param_1 = -1;
  fVar1 = (float10)*param_2 * (float10)local_24 +
          (float10)param_2[2] * (float10)local_1c + (float10)param_2[1] * (float10)local_20;
  if ((float10)0 <= fVar1) {
    param_1 = 1;
  }
  fVar1 = ABS(fVar1);
  if (fVar1 < (float10)param_4) {
    return (fVar1 / (float10)param_4) * (float10)param_3 * (float10)param_1;
  }
  return (float10)param_3 * (float10)param_1;
}



undefined4 __thiscall FUN_100d7b20(int param_1,float *param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *unaff_retaddr;
  
  if (DAT_104aee90 == '\0') {
                    // WARNING: Could not recover jumptable at 0x100d7bf0. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar8 = (**(code **)*DAT_104f31e0)();
    return uVar8;
  }
  iVar7 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 8) + 0x24))();
  iVar3 = param_3 + (iVar7 + 4) * 3;
  if ((*(int *)(param_1 + iVar3 * 4) == -9999) ||
     (iVar2 = iVar7 + 0x24 + param_3 + (iVar7 + -1) * 2,
     fVar4 = *param_2 - *(float *)(param_1 + iVar2 * 0xc), iVar2 = param_1 + iVar2 * 0xc,
     fVar5 = param_2[1] - *(float *)(iVar2 + 4), fVar6 = param_2[2] - *(float *)(iVar2 + 8),
     puVar9 = (undefined4 *)(param_1 + iVar3 * 4),
     1.0 < fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar8 = (**(code **)*DAT_104f31e0)(param_2,0);
    *unaff_retaddr = uVar8;
    pfVar1 = (float *)(param_1 + (iVar7 + 0x24 + param_3 + (iVar7 + -1) * 2) * 0xc);
    *pfVar1 = *param_2;
    pfVar1[1] = param_2[1];
    pfVar1[2] = param_2[2];
    puVar9 = unaff_retaddr;
  }
  return *puVar9;
}



void __thiscall FUN_100d7c00(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  float *pfVar4;
  int iVar5;
  
  fVar1 = *(float *)(param_1[2] + 0x9c);
  pfVar4 = (float *)(**(code **)(*param_1 + 0x30))();
  fVar2 = *pfVar4;
  pfVar4 = (float *)(**(code **)(*param_1 + 0x34))();
  iVar5 = param_1[2];
  pcVar3 = *(code **)(*param_1 + 0x30);
  *param_3 = (fVar2 + *pfVar4) * 0.5 + fVar1;
  fVar1 = *(float *)(iVar5 + 0xa0);
  iVar5 = (*pcVar3)();
  fVar2 = *(float *)(iVar5 + 4);
  iVar5 = (**(code **)(*param_1 + 0x34))();
  param_3[1] = (*(float *)(iVar5 + 4) + fVar2) * 0.5 + fVar1;
  if (param_2 == 2) {
    fVar1 = *(float *)(param_1[2] + 0xa4);
    iVar5 = (**(code **)(*param_1 + 0x30))();
    fVar2 = *(float *)(iVar5 + 8);
    iVar5 = (**(code **)(*param_1 + 0x34))();
    param_3[2] = (*(float *)(iVar5 + 8) + fVar2) * 0.5 + fVar1;
    return;
  }
  if (param_2 == 3) {
    param_3[2] = *(float *)(param_1[1] + 0xec) + *(float *)(param_1[2] + 0xa4);
    return;
  }
  fVar1 = *(float *)(param_1[2] + 0xa4);
  iVar5 = (**(code **)(*param_1 + 0x30))();
  param_3[2] = *(float *)(iVar5 + 8) + fVar1 + 1.0;
  return;
}



bool __fastcall FUN_100d7d20(int *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 local_c [12];
  
  uStack_18 = local_c;
  uStack_1c = 1;
  (**(code **)(*param_1 + 0xbc))();
  *(undefined1 *)(param_1[1] + 0x164) = 0;
  FUN_10015440(0);
  uVar6 = FUN_100d7b20(local_c + -8,0);
  if ((uVar6 & 0x4030) != 0) {
    FUN_10015440(uVar6);
    *(undefined1 *)(param_1[1] + 0x164) = 1;
    (**(code **)(*param_1 + 0xbc))(2,local_c + -8);
    uVar6 = FUN_100d7b20(&uStack_1c,1);
    if ((uVar6 & 0x4030) != 0) {
      *(undefined1 *)(param_1[1] + 0x164) = 2;
      (**(code **)(*param_1 + 0xbc))(3,&uStack_1c);
      uVar6 = FUN_100d7b20(&uStack_1c,2);
      if ((uVar6 & 0x4030) != 0) {
        *(undefined1 *)(param_1[1] + 0x164) = 3;
      }
    }
    if ((uVar6 & 0xfc0000) != 0) {
      fVar5 = 0.0;
      fVar3 = 1.0;
      fVar2 = fVar5;
      if ((uVar6 & 0x40000) != 0) {
        fVar2 = fVar3;
      }
      fVar4 = fVar5;
      if ((uVar6 & 0x80000) != 0) {
        fVar4 = fVar3;
      }
      if ((uVar6 & 0x100000) != 0) {
        fVar2 = fVar2 - 1.0;
      }
      if ((uVar6 & 0x200000) != 0) {
        fVar4 = fVar4 - 1.0;
      }
      if ((uVar6 & 0x400000) != 0) {
        fVar5 = fVar3;
      }
      if ((uVar6 & 0x800000) != 0) {
        fVar5 = fVar5 - 1.0;
      }
      iVar1 = param_1[1];
      fVar3 = (float)*(byte *)(iVar1 + 0x164) * 50.0;
      *(float *)(iVar1 + 0x13c) = fVar3 * fVar2 + *(float *)(iVar1 + 0x13c);
      *(float *)(iVar1 + 0x140) = fVar4 * fVar3 + *(float *)(iVar1 + 0x140);
      *(float *)(iVar1 + 0x144) = fVar3 * fVar5 + *(float *)(iVar1 + 0x144);
    }
  }
  if ((param_1[3] == 0) && (*(char *)(param_1[1] + 0x164) != '\0')) {
    param_1[4] = *(int *)(PTR_DAT_104aa844 + 0xc);
  }
  return 1 < *(byte *)(param_1[1] + 0x164);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100d7ec0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float local_c;
  float local_8;
  
  if (param_2 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_2 + 0x4c);
  }
  iVar4 = FUN_10125a90();
  iVar1 = param_1[1];
  local_c = *(float *)(iVar1 + 0x13c);
  local_8 = *(float *)(iVar1 + 0x140);
  uVar2 = *(undefined4 *)(iVar1 + 0x144);
  if (iVar4 == 0) {
    if (iVar5 != 0) {
      FUN_100446a0();
      local_c = local_c - *(float *)(iVar5 + 0x114);
      local_8 = local_8 - *(float *)(iVar5 + 0x118);
      FUN_100446a0();
      uVar2 = *(undefined4 *)(iVar5 + 0x11c);
    }
  }
  else if (iVar5 == 0) {
    FUN_100446a0();
    local_c = *(float *)(iVar4 + 0x114) + local_c;
    local_8 = *(float *)(iVar4 + 0x118) + local_8;
    FUN_100446a0();
    uVar2 = *(undefined4 *)(iVar4 + 0x11c);
  }
  iVar1 = param_1[1];
  *(float *)(iVar1 + 0x13c) = local_c;
  *(float *)(iVar1 + 0x140) = local_8;
  *(undefined4 *)(iVar1 + 0x144) = uVar2;
  FUN_10126950(iVar5);
  if (iVar5 == 0) {
    _DAT_104aee94 = 0;
    _DAT_104aee98 = 0;
    _DAT_104aee9c = 0x3f800000;
  }
  else {
    (**(code **)(*param_1 + 0xe8))(param_2);
    *(undefined4 *)(param_1[1] + 0x10dc) = 0;
    cVar3 = FUN_100dd650();
    if (cVar3 == '\0') {
      (**(code **)(*DAT_10517298 + 8))(param_2,param_1[2] + 0x40);
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100d8010(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  
  iVar5 = FUN_10125a90();
  if (((iVar5 != 0) && (0 < *(int *)(param_1[1] + 0x8c))) &&
     (fVar1 = *(float *)(param_1[1] + 0xdf4), !NAN(fVar1) && 350.0 < fVar1 != (fVar1 == 350.0))) {
    cVar4 = '\x01';
    FUN_10125a90();
    cVar3 = FUN_10015310();
    if (cVar3 != '\0') {
      *(float *)(param_1[1] + 0xdf4) = *(float *)(param_1[1] + 0xdf4) - 200.0;
    }
    iVar5 = FUN_10125a90();
    FUN_100446a0();
    if (*(float *)(iVar5 + 0x11c) < 0.0) {
      iVar5 = FUN_10125a90();
      FUN_100446a0();
      *(float *)(param_1[1] + 0xdf4) = *(float *)(iVar5 + 0x11c) + *(float *)(param_1[1] + 0xdf4);
      uVar2 = 0x3dcccccd;
      if (0.1 <= *(float *)(param_1[1] + 0xdf4)) {
        uVar2 = *(undefined4 *)(param_1[1] + 0xdf4);
      }
      *(undefined4 *)(param_1[1] + 0xdf4) = uVar2;
    }
    uVar2 = 0;
    if (*(float *)(param_1[1] + 0xdf4) <= _DAT_104bc9f0) {
      if (_DAT_104bc9f0 * 0.5 < *(float *)(param_1[1] + 0xdf4)) {
        uVar2 = 0x3f59999a;
      }
    }
    else {
      cVar4 = (**(code **)(*DAT_10517298 + 0x20))();
      uVar2 = 0x3f800000;
    }
    (**(code **)(*param_1 + 0xd0))(uVar2);
    if (cVar4 != '\0') {
      (**(code **)(*DAT_10517298 + 0x24))(1);
    }
  }
  iVar5 = FUN_10125a90();
  if (iVar5 != 0) {
    *(undefined4 *)(param_1[1] + 0xdf4) = 0;
  }
  return;
}



void __fastcall FUN_100d8180(int *param_1)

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
  int iVar10;
  int iVar11;
  float *pfVar12;
  float unaff_ESI;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar10 = param_1[2];
  local_c = *(float *)(iVar10 + 0x9c);
  local_8 = *(undefined4 *)(iVar10 + 0xa0);
  local_4 = *(undefined4 *)(iVar10 + 0xa4);
  iVar10 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  iVar11 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  fVar1 = *(float *)(iVar11 + 0x18);
  fVar2 = *(float *)(iVar10 + 0xc);
  fVar3 = *(float *)(iVar11 + 0x1c);
  fVar4 = *(float *)(iVar10 + 0x10);
  fStack_1c = *(float *)(iVar11 + 0x20) - *(float *)(iVar10 + 0x14);
  iVar10 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  iVar11 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  fVar5 = *(float *)(iVar11 + 0x30);
  fVar6 = *(float *)(iVar10 + 0x24);
  fVar7 = *(float *)(iVar11 + 0x34);
  fVar8 = *(float *)(iVar10 + 0x28);
  fVar9 = fStack_1c - (*(float *)(iVar11 + 0x38) - *(float *)(iVar10 + 0x2c));
  FUN_10015040(2);
  *(undefined1 *)(param_1[1] + 0xde0) = 0;
  *(undefined1 *)(param_1[1] + 0xde1) = 0;
  *(undefined1 *)(param_1[1] + 0xde2) = 0;
  *(undefined4 *)(param_1[1] + 0xde4) = 0;
  *(undefined4 *)(param_1[1] + 0xde8) = 0;
  *(undefined4 *)(param_1[1] + 0xdec) = 0;
  pfVar12 = (float *)(**(code **)(*param_1 + 0x1c))(0);
  fStack_1c = *pfVar12;
  fStack_18 = pfVar12[1];
  fStack_14 = pfVar12[2] - (unaff_ESI - ((fVar3 - fVar4) - (fVar7 - fVar8)));
  (**(code **)(*(int *)param_1[1] + 0x248))(&fStack_1c);
  iVar10 = param_1[2];
  *(float *)(iVar10 + 0x9c) = fStack_14 - unaff_ESI;
  *(float *)(iVar10 + 0xa0) = fStack_10 - fVar9;
  *(float *)(iVar10 + 0xa4) = local_c - ((fVar1 - fVar2) - (fVar5 - fVar6));
  (**(code **)(*param_1 + 0xc0))();
  return;
}



void __fastcall FUN_100d8310(int *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_38;
  float fStack_c;
  
  if (*(char *)(param_1[1] + 0x8b) == '\0') {
    fStack_44 = 1.4013e-45;
    uStack_48 = 0x100d832f;
    (**(code **)(*param_1 + 0x14))();
    uStack_48 = 0;
    uStack_4c = 0x100d834e;
    pfVar3 = (float *)(**(code **)(*param_1 + 0x14))();
    fVar1 = *pfVar3;
    uStack_4c = 1;
    iVar4 = (**(code **)(*param_1 + 0x1c))();
    fVar2 = *(float *)(iVar4 + 4);
    iVar4 = (**(code **)(*param_1 + 0x1c))(0);
    uStack_4c = *(undefined4 *)(param_1[1] + 0xe4);
    uStack_48 = *(undefined4 *)(param_1[1] + 0xe8);
    fStack_44 = (1.0 - fStack_c) * *(float *)(iVar4 + 8) + (fVar2 - (fStack_38 - fVar1)) * fStack_c;
    (**(code **)(*(int *)param_1[1] + 0x248))(&uStack_4c);
  }
  return;
}



void __fastcall FUN_100d8400(int param_1)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x658) == '\0') && ((*(byte *)(*(int *)(param_1 + 4) + 0x304) & 2) != 0))
  {
    iVar1 = FUN_10125a90();
    if (iVar1 != 0) {
      *(float *)(*(int *)(param_1 + 8) + 0x2c) =
           *(float *)(*(int *)(param_1 + 8) + 0x2c) * 0.33333334;
      *(float *)(*(int *)(param_1 + 8) + 0x30) =
           *(float *)(*(int *)(param_1 + 8) + 0x30) * 0.33333334;
      *(float *)(*(int *)(param_1 + 8) + 0x34) =
           *(float *)(*(int *)(param_1 + 8) + 0x34) * 0.33333334;
      *(undefined1 *)(param_1 + 0x658) = 1;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100d8460(int *param_1,int param_2,float *param_3)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  bVar1 = *(byte *)(param_1[1] + 0x161);
  if (bVar1 < 2) {
    if (bVar1 == 1) {
      fVar3 = 2.0 - *(float *)(param_1[1] + 0x12ac);
    }
    else {
      fVar3 = 1.0;
    }
    FUN_100d79d0(param_1[2] + 0x40,param_2 + 0x18,param_1[2] + 0x40,fVar3);
  }
  fVar5 = (float10)(**(code **)(*param_1 + 0x38))();
  if (fVar5 < (float10)*(float *)(param_2 + 0x20)) {
    iVar2 = param_1[2];
    iVar4 = 0;
    if ((_DAT_105172b4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar2 + 0x48) <
        *(float *)(iVar4 * 0x10 + 0x2c + DAT_105172bc) * *(float *)(PTR_DAT_104aa844 + 0x10)) {
      (**(code **)(*param_1 + 0xf4))(param_2);
      *(undefined4 *)(param_1[2] + 0x48) = 0;
    }
    iVar2 = param_1[2];
    if ((*(float *)(iVar2 + 0x40) * *(float *)(iVar2 + 0x40) +
         *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x44) +
         *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x48) < 900.0) ||
       (*(char *)(param_1[1] + 0x161) != '\x01')) {
      (**(code **)(*param_1 + 0xf4))(param_2);
      iVar2 = param_1[2];
      *(undefined4 *)(iVar2 + 0x40) = 0;
      *(undefined4 *)(iVar2 + 0x44) = 0;
      *(undefined4 *)(iVar2 + 0x48) = 0;
    }
    else {
      iVar2 = param_1[2];
      fVar3 = (1.0 - *(float *)(param_2 + 0x2c)) * *(float *)(PTR_DAT_104aa844 + 0x10) * 0.9;
      *param_3 = *(float *)(iVar2 + 0x40) * fVar3;
      param_3[1] = *(float *)(iVar2 + 0x44) * fVar3;
      param_3[2] = fVar3 * *(float *)(iVar2 + 0x48);
      FUN_100d7920(param_3,param_2);
    }
    iVar2 = param_1[2];
    *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x40);
    *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar2 + 0x44);
    *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar2 + 0x48);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100d85c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  (**(code **)(*DAT_104f31e0 + 0x10))(param_1,param_2,param_3,param_4);
  iVar1 = 0;
  if ((_DAT_1051d1d4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051d1dc) != 0) {
    FUN_1015e170(param_4,param_4 + 0xc,0xff,0,0,1,0xbf800000);
  }
  return;
}



undefined4 __fastcall FUN_100d8640(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x143c);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



void __thiscall
FUN_100d8670(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined1 auStack_64 [96];
  
  uStack_74 = 0x100d8683;
  uStack_74 = (**(code **)(*param_1 + 0x34))();
  puStack_78 = (undefined1 *)0x100d868d;
  puStack_78 = (undefined1 *)(**(code **)(*param_1 + 0x30))();
  uStack_7c = param_3;
  FUN_10010ad0(param_2);
  uStack_74 = param_5;
  puStack_78 = (undefined1 *)0x100d86af;
  uVar2 = (**(code **)(*param_1 + 0xfc))();
  if (param_1[0x1d9] != 0) {
    puStack_78 = auStack_64;
    uStack_7c = 0x100d86ce;
    cVar1 = (**(code **)(*(int *)param_1[0x1d9] + 0xc))();
    if (cVar1 != '\0') {
      puStack_78 = (undefined1 *)param_6;
      uStack_7c = uVar2;
      (**(code **)(*DAT_104f31e0 + 0x1c))(auStack_64,param_1[0x1d9],param_4);
      goto LAB_100d8719;
    }
  }
  puStack_78 = (undefined1 *)param_6;
  uStack_7c = uVar2;
  (**(code **)(*DAT_104f31e0 + 0x10))(auStack_64,param_4);
LAB_100d8719:
  (**(code **)(*param_1 + 0x100))(&uStack_7c);
  return;
}



int * __fastcall FUN_100d8740(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 unaff_EDI;
  
  if (7 < DAT_1050fd58) {
    return (int *)0x0;
  }
  uVar2 = *(uint *)(*(int *)(param_1 + 8) + 4);
  piVar1 = (int *)(&DAT_1050fdd8 + DAT_1050fd58 * 0x14);
  if ((uVar2 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
  }
  DAT_1050fd58 = DAT_1050fd58 + 1;
  (**(code **)(*piVar1 + 8))(uVar3);
  uVar2 = *(uint *)(*(int *)(param_1 + 4) + 0x143c);
  if ((uVar2 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
  }
  (**(code **)(*piVar1 + 0x10))(uVar3);
  (**(code **)(*piVar1 + 0xc))(unaff_EDI);
  return piVar1;
}



void __thiscall
FUN_100d8800(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 auStack_66 [98];
  
  uVar1 = (**(code **)(*param_1 + 0x34))();
  uVar2 = (**(code **)(*param_1 + 0x30))(uVar1);
  FUN_10010ad0(param_3,param_3,uVar2,uVar1);
  uVar1 = (**(code **)(*param_1 + 0xfc))(param_4);
  uVar1 = (**(code **)(*param_1 + 0x40))(0,0,uVar1,param_5);
  FUN_100d85c0(auStack_66 + -6,uVar1);
  (**(code **)(*param_1 + 0x100))(auStack_66 + -10);
  uVar3 = (**(code **)(*param_1 + 0x40))(0,0);
  if (((*(uint *)(param_5 + 0x30) & uVar3) == 0) || (*(int *)(param_5 + 0x4c) == 0)) {
    *param_2 = 0xffffffff;
    return;
  }
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_5 + 0x4c) + 8))();
  *param_2 = *puVar4;
  return;
}



float10 __fastcall FUN_100d88c0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float10 fVar12;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar8 = *(int *)(param_1 + 8);
  if ((((iVar8 != 0) && (*(float *)(iVar8 + 0x8c) != 0.0)) &&
      (fVar9 = *(float *)(iVar8 + 0x9c) - *(float *)(iVar8 + 0x80),
      fVar1 = *(float *)(iVar8 + 0xa0) - *(float *)(iVar8 + 0x84),
      fVar2 = *(float *)(iVar8 + 0xa4) - *(float *)(iVar8 + 0x88),
      fVar9 = fVar2 * fVar2 + fVar1 * fVar1 + fVar9 * fVar9,
      fVar1 = *(float *)(iVar8 + 0x8c) - *(float *)(iVar8 + 0x90), fVar1 * fVar1 < fVar9)) &&
     ((fVar1 = *(float *)(iVar8 + 0x8c) * *(float *)(iVar8 + 0x8c),
      (NAN(fVar1) || NAN(fVar9)) || fVar1 < fVar9 == (fVar1 == fVar9) ||
      (*(char *)(iVar8 + 0x98) != '\0')))) {
    FUN_102bbd80(iVar8 + 0xc,&local_24,&local_18,&local_c);
    iVar8 = *(int *)(param_1 + 8);
    fVar1 = *(float *)(iVar8 + 0x2c);
    fVar2 = *(float *)(iVar8 + 0x30);
    fVar3 = *(float *)(iVar8 + 0x34);
    fVar10 = local_c * fVar3 + local_18 * fVar2 + local_24 * fVar1;
    fVar11 = local_8 * fVar3 + local_14 * fVar2 + local_20 * fVar1;
    fVar1 = local_4 * fVar3 + local_10 * fVar2 + local_1c * fVar1;
    if (fVar10 * fVar10 + fVar1 * fVar1 + fVar11 * fVar11 != 0.0) {
      iVar8 = *(int *)(param_1 + 8);
      fVar2 = *(float *)(iVar8 + 0x9c);
      fVar3 = *(float *)(iVar8 + 0x80);
      fVar4 = *(float *)(iVar8 + 0xa0);
      fVar5 = *(float *)(iVar8 + 0x84);
      fVar6 = *(float *)(iVar8 + 0xa4);
      fVar7 = *(float *)(iVar8 + 0x88);
      (*(code *)PTR_FUN_104d4da8)();
      (*(code *)PTR_FUN_104d4da8)();
      if ((float10)0 <=
          (float10)(fVar2 - fVar3) * (float10)fVar10 +
          (float10)(fVar4 - fVar5) * (float10)fVar11 + (float10)(fVar6 - fVar7) * (float10)fVar1) {
        iVar8 = *(int *)(param_1 + 8);
        fVar12 = ((SQRT((float10)fVar9) -
                  ((float10)*(float *)(iVar8 + 0x8c) - (float10)*(float *)(iVar8 + 0x90))) /
                 (float10)*(float *)(iVar8 + 0x90)) *
                 ((float10)*(float *)(iVar8 + 0x94) - (float10)1) + (float10)1;
        if ((fVar12 < (float10)0.15) && (*(char *)(*(int *)(param_1 + 8) + 0x98) != '\0')) {
          return (float10)0;
        }
        return fVar12;
      }
    }
  }
  return (float10)1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100d8ae0(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float local_14;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  cVar3 = *(char *)(param_1[1] + 0x160);
  if (((cVar3 != '\x01') && (cVar3 != '\b')) && (cVar3 != '\n')) {
    iVar5 = param_1[2];
    fVar4 = *(float *)(iVar5 + 0x2c) * *(float *)(iVar5 + 0x2c) +
            *(float *)(iVar5 + 0x30) * *(float *)(iVar5 + 0x30) +
            *(float *)(iVar5 + 0x34) * *(float *)(iVar5 + 0x34);
    fVar1 = *(float *)(iVar5 + 0x3c);
    if (fVar1 != 0.0) {
      iVar5 = param_1[2];
      if (*(float *)(iVar5 + 0x38) <= fVar1) {
        fVar1 = *(float *)(iVar5 + 0x38);
      }
      *(float *)(iVar5 + 0x38) = fVar1;
    }
    local_14 = 1.0;
    if (*(int *)(param_1[1] + 0x12a8) != 0) {
      local_14 = *(float *)(*(int *)(param_1[1] + 0x12a8) + 0x44);
    }
    fVar7 = (float10)FUN_100d88c0();
    fVar8 = (float10)local_14;
    if (fVar7 < fVar8) {
      fVar8 = fVar7;
    }
    *(float *)(param_1[2] + 0x38) = (float)(fVar8 * (float10)*(float *)(param_1[2] + 0x38));
    if (DAT_104aee90 == '\0') {
      fVar4 = SQRT(fVar4);
      if ((fVar4 != 0.0) && (*(float *)(param_1[2] + 0x38) < fVar4)) {
        iVar5 = param_1[2];
        fVar4 = *(float *)(iVar5 + 0x38) / fVar4;
        *(float *)(iVar5 + 0x2c) = *(float *)(iVar5 + 0x2c) * fVar4;
        *(float *)(param_1[2] + 0x30) = *(float *)(param_1[2] + 0x30) * fVar4;
        *(float *)(param_1[2] + 0x34) = *(float *)(param_1[2] + 0x34) * fVar4;
      }
    }
    else if ((fVar4 != 0.0) &&
            (iVar5 = param_1[2], *(float *)(iVar5 + 0x38) * *(float *)(iVar5 + 0x38) < fVar4)) {
      fVar1 = *(float *)(iVar5 + 0x38) / SQRT(fVar4);
      *(float *)(iVar5 + 0x2c) = *(float *)(iVar5 + 0x2c) * fVar1;
      *(float *)(param_1[2] + 0x30) = *(float *)(param_1[2] + 0x30) * fVar1;
      *(float *)(param_1[2] + 0x34) = fVar1 * *(float *)(param_1[2] + 0x34);
    }
  }
  if (((*(byte *)(param_1[1] + 0x304) & 0x28) != 0) || (*(int *)(param_1[1] + 0x8c) < 1)) {
    *(undefined4 *)(param_1[2] + 0x2c) = 0;
    *(undefined4 *)(param_1[2] + 0x30) = 0;
    *(undefined4 *)(param_1[2] + 0x34) = 0;
  }
  (**(code **)(*param_1 + 0x4c))();
  iVar5 = param_1[1];
  if (*(int *)(iVar5 + 0x8c) < 1) {
    iVar5 = param_1[2];
    *(undefined4 *)(iVar5 + 0x4c) = *(undefined4 *)(iVar5 + 0x58);
    *(undefined4 *)(iVar5 + 0x50) = *(undefined4 *)(iVar5 + 0x5c);
    *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(iVar5 + 0x60);
  }
  else {
    iVar6 = param_1[2];
    fStack_c = *(float *)(iVar5 + 0xe08) + *(float *)(iVar6 + 0x4c);
    fStack_8 = *(float *)(iVar5 + 0xe0c) + *(float *)(iVar6 + 0x50);
    fStack_4 = *(float *)(iVar6 + 0x54) + *(float *)(iVar5 + 0xe10);
    if ((*(char *)(iVar5 + 0x160) == '\x01') || (*(char *)(iVar5 + 0x160) == '\b')) {
      *(undefined4 *)(iVar6 + 0x54) = 0;
    }
    else {
      iVar5 = 0;
      if ((_DAT_10517944 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar2 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1051794c);
      iVar5 = 0;
      if ((_DAT_105179bc & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar6 = param_1[2];
      fVar8 = (float10)(**(code **)(*param_1 + 0x48))
                                 (&fStack_c,iVar6 + 0x40,
                                  *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_105179c4),uVar2);
      *(float *)(iVar6 + 0x54) = (float)fVar8;
    }
    iVar5 = param_1[2];
    *(float *)(iVar5 + 0x4c) = fStack_c;
    *(float *)(iVar5 + 0x50) = fStack_8;
  }
  if (((int *)param_1[1])[0x23] < 1) {
    iVar5 = *(int *)param_1[1];
    iVar6 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    (**(code **)(iVar5 + 0x248))(iVar6 + 0x60);
  }
  iVar5 = param_1[2];
  if (180.0 < *(float *)(iVar5 + 0x50)) {
    *(float *)(iVar5 + 0x50) = *(float *)(iVar5 + 0x50) - 360.0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100d8dd0(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  
  if (*(float *)(*(int *)(param_1 + 4) + 0x148) == 0.0) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = *(float *)(*(int *)(param_1 + 4) + 0x148);
  }
  pfVar7 = (float *)(*(int *)(param_1 + 8) + 0x48);
  iVar5 = 0;
  if ((_DAT_105172b4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8);
  pfVar6 = (float *)(PTR_DAT_104aa844 + 0x10);
  *pfVar7 = *pfVar7 - *(float *)(iVar5 * 0x10 + 0x2c + DAT_105172bc) * fVar1 * *pfVar6 * 0.5;
  *(float *)(iVar3 + 0x48) = *(float *)(iVar2 + 0x144) * *pfVar6 + *(float *)(iVar3 + 0x48);
  uVar4 = *(undefined4 *)(iVar2 + 0x140);
  iVar5 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar5 + 0x13c) = *(undefined4 *)(iVar2 + 0x13c);
  *(undefined4 *)(iVar5 + 0x140) = uVar4;
  *(undefined4 *)(iVar5 + 0x144) = 0;
  FUN_100d75e0();
  return;
}



void __fastcall FUN_100d8ea0(int *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  undefined4 uVar7;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar8;
  float10 fVar9;
  undefined4 *puStack_d4;
  float **ppfStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  float *pfStack_bc;
  float *pfStack_b8;
  int iStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_44;
  int iStack_24;
  
  local_60 = (float)param_1[6];
  local_5c = (float)param_1[7];
  local_58 = (float)param_1[8];
  if ((*(float *)(param_1[1] + 0x10dc) == 0.0) &&
     (iVar1 = param_1[2], -180.0 <= *(float *)(iVar1 + 0x48))) {
    local_70 = *(float *)(iVar1 + 0x40);
    local_6c = *(float *)(iVar1 + 0x44);
    local_68 = 0.0;
    fVar8 = (float10)(*(code *)PTR_FUN_104d4da8)();
    fStack_64 = (float)fVar8;
    fStack_88 = local_60;
    fStack_84 = local_5c;
    fStack_80 = 0.0;
    (*(code *)PTR_FUN_104d4da8)();
    if ((fStack_64 == 0.0) ||
       (0.0 <= fStack_88 * local_70 + fStack_80 * local_68 + local_6c * fStack_84)) {
      uStack_a0 = (float *)0x100d8f73;
      pfVar4 = (float *)(**(code **)(*param_1 + 0x34))();
      uStack_a0 = (float *)0x100d8f7e;
      pfVar5 = (float *)(**(code **)(*param_1 + 0x30))();
      uStack_a0 = &fStack_54;
      fStack_a4 = 1.12104e-44;
      iVar1 = param_1[2];
      iVar2 = *param_1;
      fStack_a8 = 0.0;
      fStack_ac = 0.0;
      fStack_7c = *(float *)(iVar1 + 0x9c) + (*pfVar5 + *pfVar4) * 0.5;
      fStack_78 = *(float *)(iVar1 + 0xa0) + (pfVar5[1] + pfVar4[1]) * 0.5;
      fStack_74 = (pfVar5[2] + pfVar4[2]) * 0.5 + *(float *)(iVar1 + 0xa4);
      fVar3 = fStack_88 * 24.0 + fStack_7c;
      fStack_8c = fStack_80 * 24.0 + fStack_74;
      fStack_b0 = 2.7918286e-29;
      fStack_b0 = (float)(**(code **)(iVar2 + 0x40))();
      iStack_b4 = (int)register0x00000010 + -0x9c;
      pfStack_b8 = &fStack_84;
      pfStack_bc = (float *)0x100d9014;
      (**(code **)(iVar2 + 0x3c))();
      if (fStack_44 < 1.0) {
        if (*(int **)(iStack_24 + 0xbc) != (int *)0x0) {
          pfStack_bc = (float *)0x100d903d;
          uVar6 = (**(code **)(**(int **)(iStack_24 + 0xbc) + 0x4c))();
          if ((uVar6 & 4) != 0) {
            return;
          }
        }
        iVar1 = param_1[1];
        pfStack_bc = &local_70;
        uStack_c0 = 8;
        fStack_c4 = 0.0;
        uStack_c8 = 0;
        fStack_b0 = fStack_a4 * 24.0 + unaff_ESI;
        fStack_ac = (float)uStack_a0 * 24.0 + fVar3;
        fStack_a8 = unaff_EDI * 24.0 +
                    *(float *)(iVar1 + 0xec) + *(float *)(param_1[2] + 0xa4) + 8.0;
        *(float *)(iVar1 + 0x10d0) = DAT_1056cff0 - local_58 * 50.0;
        *(float *)(iVar1 + 0x10d4) = DAT_1056cff4 - fStack_54 * 50.0;
        *(float *)(iVar1 + 0x10d8) = DAT_1056cff8 - fStack_50 * 50.0;
        iVar1 = *param_1;
        uStack_cc = 0x100d90e1;
        uStack_cc = (**(code **)(iVar1 + 0x40))();
        ppfStack_d0 = &pfStack_b8;
        puStack_d4 = &uStack_a0;
        (**(code **)(iVar1 + 0x3c))();
        if (local_60 == 1.0) {
          iVar1 = *param_1;
          iStack_b4 = uStack_cc;
          fStack_b0 = (float)uStack_c8;
          fStack_ac = fStack_c4;
          fStack_c4 = fStack_c4 - 1024.0;
          uVar7 = (**(code **)(iVar1 + 0x40))(0,0,8,&fStack_8c);
          (**(code **)(iVar1 + 0x3c))(&pfStack_bc,&puStack_d4,uVar7);
          if (fStack_7c < 1.0) {
            fVar9 = (float10)(**(code **)(*param_1 + 0x38))();
            fVar8 = (float10)fStack_88;
            if ((!NAN(fVar9) && !NAN(fVar8)) && fVar9 < fVar8 != (fVar9 == fVar8)) {
              *(undefined4 *)(param_1[2] + 0x48) = 0x43800000;
              *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 2;
              FUN_10015030(4);
              *(undefined4 *)(param_1[1] + 0x10dc) = 0x44fa0000;
            }
          }
        }
      }
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100d91b0(int *param_1)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  undefined4 uStack_cc;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined1 auStack_60 [16];
  float fStack_50;
  char cStack_46;
  char cStack_45;
  
  uStack_cc = &local_6c;
  FUN_102bbd80(param_1[2] + 0xc,&local_90);
  iVar4 = param_1[2];
  local_bc = *(float *)(iVar4 + 0x2c) * local_90 + *(float *)(iVar4 + 0x30) * local_6c;
  local_b8 = *(float *)(iVar4 + 0x2c) * local_8c + *(float *)(iVar4 + 0x30) * local_68;
  local_b4 = *(float *)(iVar4 + 0x30) * local_64 + *(float *)(iVar4 + 0x2c) * local_88;
  if ((*(byte *)(iVar4 + 0x24) & 2) == 0) {
    if ((((*(float *)(iVar4 + 0x2c) == 0.0) && (*(float *)(iVar4 + 0x30) == 0.0)) &&
        (*(float *)(iVar4 + 0x34) == 0.0)) ||
       (cVar3 = (**(code **)(*param_1 + 0x58))(), cVar3 == '\0')) {
      iVar4 = FUN_10125a90();
      if (iVar4 == 0) {
        local_b4 = -60.0;
      }
    }
    else {
      local_88 = *(float *)(param_1[2] + 0x2c) * local_88;
      local_88 = local_88 + local_88;
      if (local_88 <= *(float *)(param_1[2] + 0x3c)) {
        if (local_88 < 0.0) {
          local_88 = 0.0;
        }
      }
      else {
        local_88 = *(float *)(param_1[2] + 0x3c);
      }
      local_b4 = *(float *)(param_1[2] + 0x34) + local_b4 + local_88;
    }
  }
  else {
    local_b4 = local_b4 + *(float *)(iVar4 + 0x3c);
  }
  local_7c = local_b4;
  local_84 = local_bc;
  local_80 = local_b8;
  fVar7 = (float10)(*(code *)PTR_FUN_104d4da8)();
  iVar4 = param_1[2];
  if ((float10)*(float *)(iVar4 + 0x38) < fVar7) {
    fVar7 = (float10)*(float *)(iVar4 + 0x38) / fVar7;
    local_bc = (float)((float10)local_bc * fVar7);
    local_b8 = (float)((float10)local_b8 * fVar7);
    local_b4 = (float)(fVar7 * (float10)local_b4);
    fVar7 = (float10)*(float *)(iVar4 + 0x38);
  }
  fStack_ac = (float)(fVar7 * (float10)0.8);
  uStack_78 = *(undefined4 *)(iVar4 + 0x40);
  uStack_74 = *(undefined4 *)(iVar4 + 0x44);
  uStack_70 = *(undefined4 *)(iVar4 + 0x48);
  fVar8 = (float10)(*(code *)PTR_FUN_104d4da8)();
  fStack_b0 = (float)fVar8;
  fVar7 = (float10)0;
  if (fVar7 != fVar8) {
    iVar4 = 0;
    if ((_DAT_10517a34 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      fVar8 = (float10)fStack_b0;
    }
    fVar7 = fVar8 - (float10)*(float *)(iVar4 * 0x10 + 0x2c + DAT_10517a3c) *
                    (float10)*(float *)(param_1[1] + 0x12ac) *
                    (float10)*(float *)(PTR_DAT_104aa844 + 0x10) * fVar8;
    if (fVar7 < (float10)0.1) {
      fVar7 = (float10)0;
    }
    iVar4 = param_1[2];
    fVar8 = fVar7 / fVar8;
    *(float *)(iVar4 + 0x40) = (float)(fVar8 * (float10)*(float *)(iVar4 + 0x40));
    *(float *)(iVar4 + 0x44) = (float)((float10)*(float *)(iVar4 + 0x44) * fVar8);
    *(float *)(iVar4 + 0x48) = (float)((float10)*(float *)(iVar4 + 0x48) * fVar8);
  }
  if (((float10)0.1 <= (float10)fStack_ac) &&
     (fVar7 = (float10)fStack_ac - fVar7, fStack_b0 = (float)fVar7, (float10)0 < fVar7)) {
    (*(code *)PTR_FUN_104d4da8)();
    iVar4 = 0;
    if ((_DAT_105176ec & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_105176f4) * *(float *)(param_1[1] + 0x12ac) *
            *(float *)(PTR_DAT_104aa844 + 0x10) * fStack_ac;
    if (fStack_b0 < fVar1) {
      fVar1 = fStack_b0;
    }
    iVar4 = param_1[2];
    *(float *)(iVar4 + 0x40) = *(float *)(iVar4 + 0x40) + local_bc * fVar1;
    *(float *)(iVar4 + 0x68) = local_bc * fVar1 + *(float *)(iVar4 + 0x68);
    *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x44) + local_b8 * fVar1;
    *(float *)(iVar4 + 0x6c) = local_b8 * fVar1 + *(float *)(iVar4 + 0x6c);
    *(float *)(iVar4 + 0x48) = *(float *)(iVar4 + 0x48) + fVar1 * local_b4;
    *(float *)(iVar4 + 0x70) = fVar1 * local_b4 + *(float *)(iVar4 + 0x70);
  }
  iVar4 = param_1[2];
  iVar6 = param_1[1];
  *(float *)(iVar4 + 0x40) = *(float *)(iVar4 + 0x40) + *(float *)(iVar6 + 0x13c);
  iVar2 = *param_1;
  uStack_cc = (float *)auStack_60;
  *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x44) + *(float *)(iVar6 + 0x140);
  *(float *)(iVar4 + 0x48) = *(float *)(iVar4 + 0x48) + *(float *)(iVar6 + 0x144);
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10);
  fStack_a8 = *(float *)(iVar4 + 0x40) * fVar1 + *(float *)(iVar4 + 0x9c);
  fStack_a4 = *(float *)(iVar4 + 0x44) * fVar1 + *(float *)(iVar4 + 0xa0);
  fStack_a0 = fVar1 * *(float *)(iVar4 + 0x48) + *(float *)(iVar4 + 0xa4);
  uVar5 = (**(code **)(iVar2 + 0x40))(0,0,8);
  (**(code **)(iVar2 + 0x3c))((float *)(iVar4 + 0x9c),&fStack_b0,uVar5);
  if (fStack_50 == 1.0) {
    fStack_b0 = local_bc;
    if (*(char *)(param_1[1] + 0xe80) != '\0') {
      fStack_b0 = local_bc + *(float *)(param_1[1] + 0xe7c) + 1.0;
    }
    iVar4 = *param_1;
    uVar5 = (**(code **)(iVar4 + 0x40))(0,0,8,&local_7c);
    (**(code **)(iVar4 + 0x3c))(auStack_60 + -0x60,&uStack_cc,uVar5);
    if ((cStack_45 == '\0') && (cStack_46 == '\0')) {
      iVar4 = param_1[2];
      *(float *)(iVar4 + 100) = (local_68 - *(float *)(iVar4 + 0xa4)) + *(float *)(iVar4 + 100);
      iVar4 = param_1[2];
      *(undefined4 *)(iVar4 + 0x9c) = uStack_70;
      *(float *)(iVar4 + 0xa0) = local_6c;
      *(float *)(iVar4 + 0xa4) = local_68;
      goto LAB_100d9605;
    }
    iVar4 = *param_1;
LAB_100d95ce:
    (**(code **)(iVar4 + 0x90))(0,0);
  }
  else {
    iVar6 = FUN_10125a90();
    iVar4 = *param_1;
    if (iVar6 == 0) goto LAB_100d95ce;
    (**(code **)(iVar4 + 0xf8))(auStack_60 + -100,&local_7c);
  }
  iVar4 = param_1[2];
LAB_100d9605:
  iVar6 = param_1[1];
  *(float *)(iVar4 + 0x40) = *(float *)(iVar4 + 0x40) - *(float *)(iVar6 + 0x13c);
  *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x44) - *(float *)(iVar6 + 0x140);
  *(float *)(iVar4 + 0x48) = *(float *)(iVar4 + 0x48) - *(float *)(iVar6 + 0x144);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100d9640(int param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(float *)(iVar2 + 0x10dc) != 0.0) {
    return;
  }
  if (*(float *)(iVar2 + 0x148) == 0.0) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = *(float *)(iVar2 + 0x148);
  }
  pfVar3 = (float *)(*(int *)(param_1 + 8) + 0x48);
  iVar2 = 0;
  if ((_DAT_105172b4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  *pfVar3 = *pfVar3 - *(float *)(iVar2 * 0x10 + 0x2c + DAT_105172bc) *
                      *(float *)(PTR_DAT_104aa844 + 0x10) * fVar1 * 0.5;
  FUN_100d75e0();
  return;
}



void __fastcall FUN_100d96d0(int *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
  undefined4 uVar9;
  float unaff_EDI;
  float10 fVar10;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_6a [21];
  char cStack_55;
  undefined1 local_54 [84];
  
  iVar2 = *param_1;
  iVar3 = param_1[2];
  fVar4 = *(float *)(iVar3 + 0x9c);
  fVar5 = *(float *)(iVar3 + 0xa4);
  fVar6 = *(float *)(iVar3 + 0x9c);
  uVar9 = *(undefined4 *)(iVar3 + 0xa0);
  fVar7 = *(float *)(iVar3 + 0xa4);
  fVar1 = *(float *)(param_1[1] + 0xe7c);
  uStack_7c = local_54;
  uStack_80 = 8;
  fStack_84 = 0.0;
  fStack_88 = 0.0;
  uStack_8c = 0x100d9740;
  uStack_8c = (**(code **)(iVar2 + 0x40))();
  puStack_90 = auStack_6a + -10;
  (**(code **)(iVar2 + 0x3c))((float *)(iVar3 + 0x9c));
  iVar2 = *param_1;
  fStack_88 = fVar5 + 2.0;
  fStack_84 = fVar6;
  uStack_80 = uVar9;
  uVar9 = (**(code **)(iVar2 + 0x40))(0,0,8,auStack_6a + -6);
  (**(code **)(iVar2 + 0x3c))(&puStack_90,&fStack_84,uVar9);
  if (((0.0 < fVar6) && (fVar6 < 1.0)) &&
     (cStack_55 = (char)((uint)(fVar7 - fVar1) >> 0x18), cStack_55 == '\0')) {
    fVar10 = (float10)(**(code **)(*param_1 + 0x38))();
    fVar8 = (float10)fVar4;
    if (((!NAN(fVar10) && !NAN(fVar8)) && fVar10 < fVar8 != (fVar10 == fVar8)) &&
       (0.015625 < ABS(*(float *)(param_1[2] + 0xa4) - unaff_EDI))) {
      FUN_100d6340(&uStack_80);
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100d9800(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  float unaff_EBP;
  float10 fVar7;
  float fVar8;
  float *pfVar9;
  float fVar10;
  float local_98;
  float local_94;
  float fStack_90;
  float local_8c;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_80;
  float local_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 local_60 [16];
  float fStack_50;
  
  FUN_102bbd80(param_1[2] + 0xc,&local_94,&local_7c,local_60);
  piVar2 = (int *)FUN_10125a90();
  if (piVar2 == (int *)0x0) {
    uVar6 = 0xffffffff;
  }
  else {
    puVar3 = (uint *)(**(code **)(*piVar2 + 8))();
    uVar6 = *puVar3;
  }
  local_70 = *(float *)(param_1[2] + 0x2c);
  fVar10 = *(float *)(param_1[2] + 0x30);
  if (DAT_104aee90 == '\0') {
    local_8c = 0.0;
    fStack_74 = 0.0;
    (*(code *)PTR_FUN_104d4da8)();
  }
  else {
    if (local_8c != 0.0) {
      local_8c = 0.0;
      (*(code *)PTR_FUN_104d4da8)();
    }
    if (fStack_74 == 0.0) goto LAB_100d98b0;
    fStack_74 = 0.0;
  }
  (*(code *)PTR_FUN_104d4da8)();
LAB_100d98b0:
  fStack_88 = local_7c * fVar10 + local_94 * local_70;
  fStack_84 = fStack_78 * fVar10 + fStack_90 * local_70;
  uStack_80 = 0;
  fVar7 = (float10)(*(code *)PTR_FUN_104d4da8)();
  local_98 = (float)fVar7;
  if (((float10)0 != fVar7) && ((float10)*(float *)(param_1[2] + 0x38) < fVar7)) {
    local_98 = *(float *)(param_1[2] + 0x38);
    fVar7 = (float10)local_98;
  }
  *(float *)(param_1[2] + 0x48) = (float)(float10)0;
  iVar4 = 0;
  if ((_DAT_105176ec & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    fVar7 = (float10)local_98;
  }
  pfVar9 = &fStack_88;
  fVar10 = (float)fVar7;
  (**(code **)(*param_1 + 0x68))(pfVar9,fVar10,*(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_105176f4));
  iVar4 = param_1[2];
  *(undefined4 *)(iVar4 + 0x48) = 0;
  iVar1 = param_1[1];
  *(float *)(iVar4 + 0x40) = *(float *)(iVar4 + 0x40) + *(float *)(iVar1 + 0x13c);
  *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x44) + *(float *)(iVar1 + 0x140);
  *(float *)(iVar4 + 0x48) = *(float *)(iVar4 + 0x48) + *(float *)(iVar1 + 0x144);
  fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             (*(float *)(iVar4 + 0x40) * *(float *)(iVar4 + 0x40) +
                              *(float *)(iVar4 + 0x44) * *(float *)(iVar4 + 0x44) +
                              *(float *)(iVar4 + 0x48) * *(float *)(iVar4 + 0x48));
  iVar4 = param_1[2];
  if (fVar7 < (float10)1.0) {
    iVar1 = param_1[1];
    *(undefined4 *)(iVar4 + 0x40) = 0;
    *(undefined4 *)(iVar4 + 0x44) = 0;
    *(undefined4 *)(iVar4 + 0x48) = 0;
    *(float *)(iVar4 + 0x40) = *(float *)(iVar4 + 0x40) - *(float *)(iVar1 + 0x13c);
    *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x44) - *(float *)(iVar1 + 0x140);
    *(float *)(iVar4 + 0x48) = *(float *)(iVar4 + 0x48) - *(float *)(iVar1 + 0x144);
    return;
  }
  iVar1 = *param_1;
  fStack_78 = *(float *)(iVar4 + 0x40) * *(float *)(PTR_DAT_104aa844 + 0x10) +
              *(float *)(iVar4 + 0x9c);
  fStack_74 = *(float *)(iVar4 + 0x44) * *(float *)(PTR_DAT_104aa844 + 0x10) +
              *(float *)(iVar4 + 0xa0);
  local_70 = *(float *)(iVar4 + 0xa4);
  fVar8 = 0.0;
  uVar5 = (**(code **)(iVar1 + 0x40))(0,0,8,local_60);
  (**(code **)(iVar1 + 0x3c))(iVar4 + 0x9c,&uStack_80,uVar5);
  iVar4 = param_1[2];
  *(float *)(iVar4 + 0x68) = *(float *)(iVar4 + 0x68) + unaff_EBP * fVar8;
  *(float *)(iVar4 + 0x6c) = *(float *)(iVar4 + 0x6c) + (float)pfVar9 * fVar8;
  *(float *)(iVar4 + 0x70) = fVar10 * fVar8 + *(float *)(iVar4 + 0x70);
  if (fStack_50 == 1.0) {
    iVar4 = param_1[2];
    *(float *)(iVar4 + 0x9c) = local_70;
    *(undefined4 *)(iVar4 + 0xa0) = uStack_6c;
    *(undefined4 *)(iVar4 + 0xa4) = uStack_68;
  }
  else {
    if ((((uVar6 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar6 & 0xfff) * 0x10 + 4) + 4) != uVar6 >> 0xc)) ||
        (*(int *)(PTR_DAT_104aad70 + (uVar6 & 0xfff) * 0x10 + 4) == 0)) &&
       (iVar4 = param_1[1], *(char *)(iVar4 + 0x164) == '\0')) {
      iVar1 = param_1[2];
      *(float *)(iVar1 + 0x40) = *(float *)(iVar1 + 0x40) - *(float *)(iVar4 + 0x13c);
      *(float *)(iVar1 + 0x44) = *(float *)(iVar1 + 0x44) - *(float *)(iVar4 + 0x140);
      *(float *)(iVar1 + 0x48) = *(float *)(iVar1 + 0x48) - *(float *)(iVar4 + 0x144);
      return;
    }
    iVar4 = param_1[1];
    if (*(float *)(iVar4 + 0x10dc) != 0.0) {
      iVar1 = param_1[2];
      *(float *)(iVar1 + 0x40) = *(float *)(iVar1 + 0x40) - *(float *)(iVar4 + 0x13c);
      *(float *)(iVar1 + 0x44) = *(float *)(iVar1 + 0x44) - *(float *)(iVar4 + 0x140);
      *(float *)(iVar1 + 0x48) = *(float *)(iVar1 + 0x48) - *(float *)(iVar4 + 0x144);
      return;
    }
    (**(code **)(*param_1 + 0xf8))(&local_94,&local_7c);
    iVar4 = param_1[2];
  }
  iVar1 = param_1[1];
  *(float *)(iVar4 + 0x40) = *(float *)(iVar4 + 0x40) - *(float *)(iVar1 + 0x13c);
  *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x44) - *(float *)(iVar1 + 0x140);
  *(float *)(iVar4 + 0x48) = *(float *)(iVar4 + 0x48) - *(float *)(iVar1 + 0x144);
  FUN_100d96d0();
  return;
}



void __fastcall FUN_100d9bc0(int *param_1)

{
  uint *puVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  
  cVar3 = (**(code **)(*param_1 + 0xb8))();
  if (cVar3 == '\0') {
    FUN_100d8dd0();
  }
  if (*(float *)(param_1[1] + 0x10dc) != 0.0) {
    FUN_100d6920();
    (**(code **)(*param_1 + 0x90))(0,0);
                    // WARNING: Could not recover jumptable at 0x100d9c0e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0xb8))();
    return;
  }
  bVar2 = *(byte *)(param_1[1] + 0x164);
  if (bVar2 < 2) {
    if ((*(byte *)(param_1[2] + 0x24) & 2) == 0) {
      puVar1 = (uint *)(param_1[2] + 0x28);
      *puVar1 = *puVar1 & 0xfffffffd;
    }
    else {
      (**(code **)(*param_1 + 0x7c))();
    }
    (**(code **)(*param_1 + 0x80))();
    iVar4 = FUN_10125a90();
    if (iVar4 != 0) {
      *(undefined4 *)(param_1[2] + 0x48) = 0;
      *(undefined4 *)(param_1[1] + 0xdf4) = 0;
      FUN_100d6d00();
    }
    FUN_100d75e0();
    iVar4 = FUN_10125a90();
    if (iVar4 == 0) {
      pcVar5 = *(code **)(*param_1 + 0x60);
    }
    else {
      pcVar5 = *(code **)(*param_1 + 0x6c);
    }
    (*pcVar5)();
    (**(code **)(*param_1 + 0xc0))();
    FUN_100d75e0();
    cVar3 = (**(code **)(*param_1 + 0xb8))();
    if (cVar3 == '\0') {
      FUN_100d9640();
    }
    iVar4 = FUN_10125a90();
    if (iVar4 != 0) {
      *(undefined4 *)(param_1[2] + 0x48) = 0;
    }
    (**(code **)(*param_1 + 0xcc))();
  }
  else {
    if (bVar2 == 2) {
      (**(code **)(*param_1 + 0x50))();
    }
    if ((*(float *)(param_1[2] + 0x48) < 0.0) && (*(float *)(param_1[1] + 0x10dc) != 0.0)) {
      *(undefined4 *)(param_1[1] + 0x10dc) = 0;
    }
    if ((*(byte *)(param_1[2] + 0x24) & 2) == 0) {
      puVar1 = (uint *)(param_1[2] + 0x28);
      *puVar1 = *puVar1 & 0xfffffffd;
    }
    else {
      (**(code **)(*param_1 + 0x7c))();
    }
    (**(code **)(*param_1 + 0x80))();
    (**(code **)(*param_1 + 0x54))();
    (**(code **)(*param_1 + 0xc0))();
    iVar4 = FUN_10125a90();
    if (iVar4 != 0) {
      *(undefined4 *)(param_1[2] + 0x48) = 0;
    }
  }
  if (param_1[3] == 0) {
    if (*(char *)(param_1[1] + 0x164) == '\0') {
      return;
    }
  }
  else if (*(char *)(param_1[1] + 0x164) != '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x100d9d90. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xf0))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100d9da0(int *param_1)

{
  undefined4 uVar1;
  float fVar2;
  code *pcVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  iVar6 = (**(code **)(*(int *)param_1[1] + 0x3d0))();
  if ((iVar6 == 4) || (iVar6 == 5)) {
    piVar7 = (int *)(**(code **)(*(int *)param_1[1] + 0x3d4))();
    if (piVar7 != (int *)0x0) {
      puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0x28))();
      iVar6 = param_1[2];
      *(undefined4 *)(iVar6 + 0x9c) = *puVar8;
      *(undefined4 *)(iVar6 + 0xa0) = puVar8[1];
      pcVar3 = *(code **)(*piVar7 + 0x2c);
      *(undefined4 *)(iVar6 + 0xa4) = puVar8[2];
      puVar8 = (undefined4 *)(*pcVar3)();
      iVar6 = param_1[2];
      *(undefined4 *)(iVar6 + 0xc) = *puVar8;
      *(undefined4 *)(iVar6 + 0x10) = puVar8[1];
      *(undefined4 *)(iVar6 + 0x14) = puVar8[2];
      FUN_100446a0();
      iVar6 = param_1[2];
      *(int *)(iVar6 + 0x40) = piVar7[0x45];
      *(int *)(iVar6 + 0x44) = piVar7[0x46];
      *(int *)(iVar6 + 0x48) = piVar7[0x47];
      return;
    }
  }
  else if (iVar6 != 6) {
    return;
  }
  iVar6 = 0;
  if ((_DAT_105175fc & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_10517604) != 0) {
    iVar6 = 0;
    if ((_DAT_1051750c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar1 = *(undefined4 *)(iVar6 * 0x10 + 0x2c + DAT_10517514);
    iVar6 = 0;
    if ((_DAT_10517584 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    FUN_100d71e0(*(undefined4 *)(iVar6 * 0x10 + 0x2c + DAT_1051758c),uVar1);
    return;
  }
  FUN_102bbd80(param_1[2] + 0xc,&fStack_24,&fStack_30,auStack_c);
  iVar6 = 0;
  if ((_DAT_10517584 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar4 = param_1[2];
  fVar2 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1051758c);
  if ((*(uint *)(iVar4 + 0x24) & 0x20000) != 0) {
    fVar2 = fVar2 * 0.5;
  }
  fVar5 = *(float *)(iVar4 + 0x2c) * fVar2;
  fVar2 = fVar2 * *(float *)(iVar4 + 0x30);
  (*(code *)PTR_FUN_104d4da8)();
  (*(code *)PTR_FUN_104d4da8)();
  fStack_18 = fStack_30 * fVar2 + fStack_24 * fVar5;
  fStack_14 = fStack_20 * fVar5 + fStack_2c * fVar2;
  fStack_10 = *(float *)(param_1[2] + 0x34) + fStack_28 * fVar2 + fStack_1c * fVar5;
  fVar9 = (float10)(*(code *)PTR_FUN_104d4da8)();
  iVar6 = 0;
  fStack_38 = (float)fVar9;
  if ((_DAT_10517b24 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar2 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10517b2c);
  if (fVar2 < fStack_38) {
    fStack_38 = fVar2;
  }
  iVar6 = 0;
  if ((_DAT_1051750c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  (**(code **)(*param_1 + 0x68))
            (&fStack_18,fStack_38,*(undefined4 *)(iVar6 * 0x10 + 0x2c + DAT_10517514));
  iVar6 = param_1[2];
  fVar9 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             (*(float *)(iVar6 + 0x40) * *(float *)(iVar6 + 0x40) +
                              *(float *)(iVar6 + 0x44) * *(float *)(iVar6 + 0x44) +
                              *(float *)(iVar6 + 0x48) * *(float *)(iVar6 + 0x48));
  if (fVar9 < (float10)1) {
    iVar6 = param_1[2];
    *(undefined4 *)(iVar6 + 0x40) = 0;
    *(undefined4 *)(iVar6 + 0x44) = 0;
    *(undefined4 *)(iVar6 + 0x48) = 0;
    return;
  }
  iVar6 = 0;
  if ((_DAT_10517a34 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    fVar9 = (float10)(float)fVar9;
  }
  fVar10 = fVar9 - (float10)*(float *)(iVar6 * 0x10 + 0x2c + DAT_10517a3c) *
                   (float10)*(float *)(PTR_DAT_104aa844 + 0x10) * fVar9;
  if (fVar10 < (float10)0) {
    fVar10 = (float10)0;
  }
  fVar10 = fVar10 / fVar9;
  iVar6 = param_1[2];
  *(float *)(iVar6 + 0x40) = (float)((float10)*(float *)(iVar6 + 0x40) * fVar10);
  *(float *)(iVar6 + 0x44) = (float)((float10)*(float *)(iVar6 + 0x44) * fVar10);
  *(float *)(iVar6 + 0x48) = (float)(fVar10 * (float10)*(float *)(iVar6 + 0x48));
  FUN_100d75e0();
  (**(code **)(*param_1 + 0x90))(0,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __fastcall FUN_100da100(int *param_1)

{
  float fVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 0xfb0) == '\0') {
    if (*(float *)(iVar2 + 0x10dc) != 0.0) {
      *(float *)(iVar2 + 0x10dc) = *(float *)(iVar2 + 0x10dc) - *(float *)(PTR_DAT_104aa844 + 0x10);
      uVar3 = param_1[1];
      fVar4 = *(float *)(uVar3 + 0x10dc);
      if (0.0 < fVar4 || (fVar4 == 0.0) != 0) {
        return CONCAT22((short)((uint)iVar2 >> 0x10),
                        (ushort)(0.0 < fVar4) << 8 | (ushort)NAN(fVar4) << 10 |
                        (ushort)(fVar4 == 0.0) << 0xe);
      }
      *(undefined4 *)(uVar3 + 0x10dc) = 0;
      return uVar3 & 0xffffff00;
    }
    if (1 < *(byte *)(iVar2 + 0x164)) {
      (**(code **)(*param_1 + 0xf4))(0);
      iVar2 = FUN_10015420();
      if (iVar2 == 0x20) {
        *(undefined4 *)(param_1[2] + 0x48) = 0x42c80000;
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_10015420();
        if (iVar2 == 0x10) {
          *(undefined4 *)(param_1[2] + 0x48) = 0x42a00000;
        }
      }
      fVar4 = *(float *)(param_1[1] + 0x10e4);
      uVar3 = CONCAT22((short)((uint)iVar2 >> 0x10),
                       (ushort)(0.0 < fVar4) << 8 | (ushort)NAN(fVar4) << 10 |
                       (ushort)(fVar4 == 0.0) << 0xe);
      if (0.0 >= fVar4) {
        *(undefined4 *)(param_1[1] + 0x10e4) = 0x447a0000;
        uVar3 = (**(code **)(*param_1 + 0xf0))();
      }
      return uVar3 & 0xffffff00;
    }
    iVar2 = FUN_10125a90();
    in_EAX = 0;
    if (iVar2 != 0) {
      in_EAX = param_1[1];
      if (((*(char *)(in_EAX + 0xfa4) == '\0') && ((*(byte *)(param_1[2] + 0x28) & 2) == 0)) &&
         ((*(char *)(in_EAX + 0xde1) == '\0' || ((*(byte *)(in_EAX + 0x304) & 2) == 0)))) {
        fVar4 = *(float *)(in_EAX + 0xde8);
        in_EAX = CONCAT22((short)(in_EAX >> 0x10),
                          (ushort)(0.0 < fVar4) << 8 | (ushort)NAN(fVar4) << 10 |
                          (ushort)(fVar4 == 0.0) << 0xe);
        if (0.0 >= fVar4) {
          (**(code **)(*param_1 + 0xf4))(0);
          (**(code **)(*(int *)param_1[1] + 0x478))
                    (param_1[2] + 0x9c,((int *)param_1[1])[0x4aa],0x3f800000,1);
          (**(code **)(*DAT_10517298 + 0x24))(2);
          fVar4 = 1.0;
          if (*(int *)(param_1[1] + 0x12a8) != 0) {
            fVar4 = *(float *)(*(int *)(param_1[1] + 0x12a8) + 0x48);
          }
          if (DAT_104aee90 == '\0') {
            iVar2 = 0;
            if ((_DAT_105172b4 & 0x200) != 0) {
              iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar1 = SQRT(*(float *)(iVar2 * 0x10 + 0x2c + DAT_105172bc) * 42.0);
          }
          else {
            fVar1 = 268.32816;
          }
          iVar2 = param_1[2];
          fVar5 = *(float *)(iVar2 + 0x48);
          if ((*(char *)(param_1[1] + 0xde1) == '\0') && ((*(byte *)(param_1[1] + 0x304) & 2) == 0))
          {
            fVar1 = fVar1 * fVar4 + *(float *)(iVar2 + 0x48);
          }
          else {
            fVar1 = fVar1 * fVar4;
          }
          *(float *)(iVar2 + 0x48) = fVar1;
          FUN_100d9640();
          iVar2 = param_1[2];
          *(float *)(iVar2 + 0x7c) = (*(float *)(iVar2 + 0x48) - fVar5) + *(float *)(iVar2 + 0x7c);
          iVar2 = param_1[2];
          *(float *)(iVar2 + 100) = *(float *)(iVar2 + 100) + 0.15;
          if (*(int *)(PTR_DAT_104aa844 + 0x14) == 1) {
            iVar2 = param_1[1];
            *(undefined4 *)(iVar2 + 0xdec) = 0x43ff0000;
            *(undefined1 *)(param_1[1] + 0xde2) = 1;
          }
          *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 2;
          return CONCAT31((int3)((uint)iVar2 >> 8),1);
        }
      }
      goto LAB_100da117;
    }
  }
  *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 2;
LAB_100da117:
  return in_EAX & 0xffffff00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_100da360(int *param_1)

{
  float fVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  float10 fVar9;
  uint uVar10;
  undefined1 *puStack_84;
  float fVar11;
  float fVar12;
  float local_70;
  float fStack_6c;
  undefined4 auStack_68 [5];
  undefined1 local_54 [84];
  
  *(undefined4 *)(param_1[1] + 0x143c) = 0xffffffff;
  pcVar2 = *(code **)(*param_1 + 0xec);
  puStack_84 = local_54;
  uVar10 = 8;
  *(undefined1 *)((int)param_1 + 0x65a) = 1;
  piVar5 = (int *)(*pcVar2)(&local_70,param_1[2] + 0x9c,8);
  puStack_84 = (undefined1 *)*piVar5;
  *(undefined1 *)((int)param_1 + 0x65a) = 0;
  if (puStack_84 == (undefined1 *)0xffffffff) {
    *(undefined4 *)(param_1[1] + 0xd98) = 0;
    return 0;
  }
  piVar5 = (int *)FUN_10042820(puStack_84);
  if (piVar5 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar5 + 0x21c))();
    iVar7 = param_1[1];
    if (piVar5 == (int *)0x0) {
      *(undefined4 *)(iVar7 + 0x143c) = 0xffffffff;
    }
    else {
      puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))();
      *(undefined4 *)(iVar7 + 0x143c) = *puVar6;
    }
  }
  iVar7 = 0;
  if ((_DAT_1051d24c & 0x200) != 0) {
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar7 + 3) * 0x10 + DAT_1051d254) != 0) {
    uVar8 = (**(code **)*DAT_10517298)(puStack_84);
    (**(code **)(*DAT_104f319c + 0x74))
              (DAT_104f319c,0,"%s stuck on object %i/%s","client",uVar10 & 0xfff,uVar8);
  }
  iVar7 = param_1[2];
  local_70 = *(float *)(iVar7 + 0x9c);
  fStack_6c = *(float *)(iVar7 + 0xa0);
  auStack_68[0] = *(undefined4 *)(iVar7 + 0xa4);
  cVar4 = (**(code **)(*DAT_10517298 + 0x2c))(&puStack_84);
  if (cVar4 != '\0') {
    iVar7 = 0;
    *(undefined4 *)(param_1[1] + 0xd98) = 0;
    do {
      iVar3 = *(int *)(param_1[1] + 0xd98);
      *(int *)(param_1[1] + 0xd98) = iVar3 + 1;
      iVar3 = (iVar3 % 0x36) * 0xc;
      fVar1 = *(float *)(&DAT_104aeea0 + iVar3);
      fVar11 = *(float *)(&DAT_104aeea4 + iVar3) + local_70;
      fVar12 = *(float *)(&DAT_104aeea8 + iVar3) + fStack_6c;
      piVar5 = (int *)(**(code **)(*param_1 + 0xec))(&puStack_84,auStack_68 + -6,8,auStack_68);
      if (*piVar5 == -1) goto LAB_100da656;
      iVar7 = iVar7 + 1;
    } while (iVar7 < 0x36);
  }
  fVar9 = (float10)(**(code **)(*DAT_104f319c + 0x38))();
  puStack_84 = (undefined1 *)(float)fVar9;
  iVar7 = (**(code **)(*(int *)(param_1[1] + 8) + 0x24))();
  fVar1 = (float)param_1[iVar7 * 2 + 0x198];
  fVar11 = (float)puStack_84 - 0.05;
  if ((NAN(fVar11) || NAN(fVar1)) || fVar11 < fVar1 == (fVar11 == fVar1)) {
    iVar7 = (**(code **)(*(int *)(param_1[1] + 8) + 0x24))();
    param_1[iVar7 * 2 + 0x198] = (int)puStack_84;
    (**(code **)(*DAT_10517298 + 8))(auStack_68,param_1[2] + 0x40);
    *(undefined1 *)((int)param_1 + 0x65a) = 1;
    iVar7 = 0;
    do {
      iVar3 = *(int *)(param_1[1] + 0xd98);
      *(int *)(param_1[1] + 0xd98) = iVar3 + 1;
      iVar3 = (iVar3 % 0x36) * 0xc;
      fVar1 = *(float *)(&DAT_104aeea0 + iVar3);
      fVar11 = *(float *)(&DAT_104aeea4 + iVar3) + local_70;
      fVar12 = *(float *)(&DAT_104aeea8 + iVar3) + fStack_6c;
      piVar5 = (int *)(**(code **)(*param_1 + 0xec))(&puStack_84,auStack_68 + -6,8,auStack_68);
      if (*piVar5 == -1) {
        *(undefined1 *)((int)param_1 + 0x65a) = 0;
LAB_100da656:
        *(undefined4 *)(param_1[1] + 0xd98) = 0;
        iVar7 = param_1[2];
        *(float *)(iVar7 + 0x9c) = fVar1 + -NAN;
        *(float *)(iVar7 + 0xa0) = fVar11;
        *(float *)(iVar7 + 0xa4) = fVar12;
        return 0;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 0x1b);
    *(undefined1 *)((int)param_1 + 0x65a) = 0;
  }
  return 1;
}



ushort FUN_100da690(int *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5
                   ,undefined4 param_6,undefined4 param_7,int param_8,float param_9,char param_10)

{
  float fVar1;
  char cVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  ushort uVar3;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined1 local_60 [92];
  
  local_84 = *(float *)(param_8 + 0xc);
  local_88 = *(float *)(param_8 + 0x2c);
  local_80 = *(float *)(param_8 + 0x10);
  local_7c = *(float *)(param_8 + 0x14);
  local_6c = *param_4;
  local_68 = param_4[1];
  local_64 = param_4[2];
  if (param_5[1] <= 0.0) {
    local_74 = param_5[1];
  }
  else {
    local_74 = 0.0;
  }
  local_78 = 0.0;
  if (*param_5 <= 0.0) {
    local_78 = *param_5;
  }
  local_70 = param_5[2];
  FUN_10010ad0(param_2,param_3,&local_6c,&local_78);
  if (param_1 == (int *)0x0) {
LAB_100da763:
    (**(code **)(*DAT_104f31e0 + 0x10))(local_60,param_6,param_7,param_8);
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0xc))(local_60);
    if (cVar2 == '\0') goto LAB_100da763;
    (**(code **)(*DAT_104f31e0 + 0x1c))(local_60,param_1,param_6,param_7,param_8);
  }
  if (*(int *)(param_8 + 0x4c) != 0) {
    fVar1 = *(float *)(param_8 + 0x20);
    uVar3 = (ushort)(param_9 < fVar1) << 8 | (ushort)(NAN(param_9) || NAN(fVar1)) << 10 |
            (ushort)(param_9 == fVar1) << 0xe;
    if ((!NAN(param_9) && !NAN(fVar1)) && param_9 < fVar1 != (param_9 == fVar1)) goto LAB_100da9b9;
  }
  if (0.0 <= param_4[1]) {
    local_7c = param_4[1];
  }
  else {
    local_7c = 0.0;
  }
  local_80 = 0.0;
  if (0.0 <= *param_4) {
    local_80 = *param_4;
  }
  local_78 = param_4[2];
  fStack_8c = *param_5;
  local_88 = param_5[1];
  local_84 = param_5[2];
  FUN_10010ad0(param_2,param_3,&local_80,&fStack_8c);
  if (param_1 == (int *)0x0) {
LAB_100da834:
    (**(code **)(*DAT_104f31e0 + 0x10))(&local_74,param_6,param_7,param_8);
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0xc))(&local_74);
    if (cVar2 == '\0') goto LAB_100da834;
    (**(code **)(*DAT_104f31e0 + 0x1c))(&local_74,param_1,param_6,param_7,param_8);
  }
  if (*(int *)(param_8 + 0x4c) != 0) {
    fVar1 = *(float *)(param_8 + 0x20);
    uVar3 = (ushort)(param_9 < fVar1) << 8 | (ushort)(NAN(param_9) || NAN(fVar1)) << 10 |
            (ushort)(param_9 == fVar1) << 0xe;
    if ((!NAN(param_9) && !NAN(fVar1)) && param_9 < fVar1 != (param_9 == fVar1)) goto LAB_100da9b9;
  }
  if (0.0 <= param_4[1]) {
    local_7c = param_4[1];
  }
  else {
    local_7c = 0.0;
  }
  local_80 = *param_4;
  local_78 = param_4[2];
  fStack_8c = 0.0;
  if (*param_5 <= 0.0) {
    fStack_8c = *param_5;
  }
  local_88 = param_5[1];
  local_84 = param_5[2];
  FUN_10010ad0(param_2,param_3,&local_80,&fStack_8c);
  if (param_1 == (int *)0x0) {
LAB_100da8ff:
    (**(code **)(*DAT_104f31e0 + 0x10))(&local_74,param_6,param_7,param_8);
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0xc))(&local_74);
    if (cVar2 == '\0') goto LAB_100da8ff;
    (**(code **)(*DAT_104f31e0 + 0x1c))(&local_74,param_1,param_6,param_7,param_8);
  }
  if (*(int *)(param_8 + 0x4c) != 0) {
    fVar1 = *(float *)(param_8 + 0x20);
    uVar3 = (ushort)(param_9 < fVar1) << 8 | (ushort)(NAN(param_9) || NAN(fVar1)) << 10 |
            (ushort)(param_9 == fVar1) << 0xe;
    if ((!NAN(param_9) && !NAN(fVar1)) && param_9 < fVar1 != (param_9 == fVar1)) goto LAB_100da9b9;
  }
  if (0.0 <= *param_4) {
    local_80 = *param_4;
  }
  else {
    local_80 = 0.0;
  }
  local_7c = param_4[1];
  local_78 = param_4[2];
  local_88 = 0.0;
  if (param_5[1] <= 0.0) {
    local_88 = param_5[1];
  }
  fStack_8c = *param_5;
  local_84 = param_5[2];
  FUN_10010ad0(param_2,param_3,&local_80,&fStack_8c);
  uVar3 = FUN_100d62c0(param_6,param_7,param_8);
  if (*(int *)(param_8 + 0x4c) != 0) {
    fVar1 = *(float *)(param_8 + 0x20);
    uVar3 = (ushort)(param_9 < fVar1) << 8 | (ushort)(NAN(param_9) || NAN(fVar1)) << 10 |
            (ushort)(param_9 == fVar1) << 0xe;
  }
LAB_100da9b9:
  if (param_10 != '\0') {
    *(undefined4 *)(param_8 + 0x2c) = unaff_ESI;
    *(undefined4 *)(param_8 + 0xc) = unaff_EBX;
    *(undefined4 *)(param_8 + 0x10) = uStack_94;
    *(undefined4 *)(param_8 + 0x14) = uStack_90;
  }
  return uVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100da9f0(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float *pfStack_98;
  undefined1 *puStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 *puStack_80;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [4];
  float fStack_50;
  int iStack_34;
  int iStack_24;
  
  *(undefined4 *)(param_1[1] + 0x12ac) = 0x3f800000;
  (**(code **)(*param_1 + 0xb8))();
  iVar3 = (**(code **)(*(int *)param_1[1] + 0x3d0))();
  if ((iVar3 != 0) && (cVar2 = (**(code **)(*(int *)param_1[1] + 0x374))(), cVar2 == '\0')) {
    return;
  }
  if (*(char *)(param_1[1] + 0x160) == '\b') {
    (**(code **)(*param_1 + 0xf4))();
    return;
  }
  iVar3 = param_1[2];
  fStack_6c = *(float *)(iVar3 + 0x9c) - _DAT_104aee94 * 2.0;
  fStack_68 = *(float *)(iVar3 + 0xa0) - _DAT_104aee98 * 2.0;
  fStack_64 = *(float *)(iVar3 + 0xa4) - _DAT_104aee9c * 2.0;
  fStack_60 = *(float *)(iVar3 + 0x9c);
  uStack_5c = *(undefined4 *)(iVar3 + 0xa0);
  uStack_58 = *(undefined4 *)(iVar3 + 0xa4);
  uStack_70 = *(float *)(iVar3 + 0x48);
  bVar1 = uStack_70 <= 0.0;
  if (140.0 < uStack_70) {
    puStack_80 = (undefined1 *)0x100daae1;
    iVar3 = FUN_10125a90();
    if (iVar3 == 0) goto LAB_100dac60;
    puStack_80 = (undefined1 *)0x100daaf2;
    FUN_100446a0();
    if (140.0 < uStack_70 - *(float *)(iVar3 + 0x11c)) goto LAB_100dac60;
  }
  if ((bVar1) || (*(char *)(param_1[1] + 0x160) != '\t')) {
    iVar3 = *param_1;
    puStack_80 = auStack_54;
    uStack_84 = 8;
    uStack_88 = 0;
    uStack_8c = 0;
    uStack_90 = 0x100dab35;
    uStack_90 = (**(code **)(iVar3 + 0x40))();
    puStack_94 = auStack_54 + -0x20;
    pfStack_98 = &fStack_68;
    (**(code **)(iVar3 + 0x3c))();
    if ((iStack_24 != 0) &&
       (fVar5 = (float10)(**(code **)(*param_1 + 0x38))(), fVar5 <= (float10)fStack_50)) {
      (**(code **)(*param_1 + 0xf4))(&uStack_70);
      return;
    }
    uStack_90 = (**(code **)(*param_1 + 0xfc))(8);
    fVar5 = (float10)(**(code **)(*param_1 + 0x38))(1);
    uVar4 = (**(code **)(*param_1 + 0x40))(0,0,uStack_90,auStack_54 + -0x20,(float)fVar5);
    uVar4 = (**(code **)(*param_1 + 0x34))(uVar4);
    uVar4 = (**(code **)(*param_1 + 0x30))(uVar4);
    FUN_100da690(param_1[0x1d9],&uStack_88,&puStack_94,uVar4);
    (**(code **)(*param_1 + 0x100))(&pfStack_98);
    if ((iStack_34 != 0) &&
       (fVar5 = (float10)(**(code **)(*param_1 + 0x38))(), fVar5 <= (float10)fStack_60)) {
      (**(code **)(*param_1 + 0xf4))(&puStack_80);
      return;
    }
    (**(code **)(*param_1 + 0xf4))(0);
    if (*(float *)(param_1[2] + 0x48) <= 0.0) {
      return;
    }
    if (*(char *)(param_1[1] + 0x160) == '\b') {
      return;
    }
    *(undefined4 *)(param_1[1] + 0x12ac) = 0x3e800000;
    return;
  }
LAB_100dac60:
  puStack_80 = (undefined1 *)0x0;
  uStack_84 = 0x100dac6e;
  (**(code **)(*param_1 + 0xf4))();
  return;
}



void __fastcall FUN_100dac80(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  undefined4 uStack_80;
  undefined1 *puStack_7c;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [16];
  undefined1 local_54 [84];
  
  puStack_7c = local_54;
  uStack_80 = 8;
  iVar1 = param_1[2];
  piVar6 = (int *)(**(code **)(*param_1 + 0xec))(&local_70);
  if (*piVar6 != -1) {
    iVar2 = param_1[2];
    local_70 = *(undefined4 *)(iVar2 + 0x9c);
    uStack_6c = *(undefined4 *)(iVar2 + 0xa0);
    iVar7 = 0;
    uStack_68 = *(undefined4 *)(iVar2 + 0xa4);
    do {
      iVar2 = param_1[2];
      puStack_7c = *(undefined1 **)(iVar2 + 0x9c);
      uVar3 = *(undefined4 *)(iVar2 + 0xa0);
      fVar4 = *(float *)(iVar2 + 0xa4);
      iVar2 = param_1[2];
      *(undefined4 *)(iVar2 + 0x9c) = puStack_7c;
      pcVar5 = *(code **)(*param_1 + 0xec);
      *(undefined4 *)(iVar2 + 0xa0) = uVar3;
      *(float *)(iVar2 + 0xa4) = (float)(iVar1 + 0x9c) + fVar4;
      piVar6 = (int *)(*pcVar5)(&uStack_80,(undefined4 *)(iVar2 + 0x9c),8,auStack_64);
      if (*piVar6 == -1) {
        return;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 0x24);
    iVar1 = param_1[2];
    *(undefined4 *)(iVar1 + 0x9c) = local_70;
    *(undefined4 *)(iVar1 + 0xa0) = uStack_6c;
    *(undefined4 *)(iVar1 + 0xa4) = uStack_68;
  }
  return;
}



uint __fastcall FUN_100dad80(int *param_1)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_6e [2];
  float local_6c [4];
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [16];
  float fStack_44;
  char cStack_39;
  
  iVar3 = param_1[2];
  local_6c[0] = *(float *)(iVar3 + 0x9c);
  local_6c[1] = *(float *)(iVar3 + 0xa0);
  local_6c[2] = *(float *)(iVar3 + 0xa4);
  iVar3 = FUN_10125a90();
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    local_6c[3] = *(float *)(iVar4 + 0x18) - *(float *)(iVar3 + 0xc);
    fStack_5c = *(float *)(iVar4 + 0x1c) - *(float *)(iVar3 + 0x10);
    fStack_58 = *(float *)(iVar4 + 0x20) - *(float *)(iVar3 + 0x14);
    iVar3 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    local_6c[0] = -(local_6c[3] - (*(float *)(iVar4 + 0x30) - *(float *)(iVar3 + 0x24))) +
                  local_6c[0];
    local_6c[1] = -(fStack_5c - (*(float *)(iVar4 + 0x34) - *(float *)(iVar3 + 0x28))) + local_6c[1]
    ;
    local_6c[2] = -(fStack_58 - (*(float *)(iVar4 + 0x38) - *(float *)(iVar3 + 0x2c))) + local_6c[2]
    ;
  }
  else {
    iVar3 = 0;
    do {
      iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      fVar1 = *(float *)(iVar3 + 0x24 + iVar4);
      iVar4 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      iVar7 = iVar3 + 4;
      *(float *)((int)local_6c + iVar3) =
           (fVar1 - *(float *)(iVar3 + 0xc + iVar4)) + *(float *)((int)local_6c + iVar3);
      iVar3 = iVar7;
    } while (iVar7 < 0xc);
  }
  uVar2 = *(undefined1 *)(param_1[1] + 0xde0);
  *(undefined1 *)(param_1[1] + 0xde0) = 0;
  iVar3 = *param_1;
  iVar4 = param_1[2];
  uVar5 = (**(code **)(iVar3 + 0x40))(0,0,8,auStack_54);
  (**(code **)(iVar3 + 0x3c))(iVar4 + 0x9c,auStack_6e + -6,uVar5);
  uVar6 = param_1[1];
  *(undefined1 *)(uVar6 + 0xde0) = uVar2;
  if ((cStack_39 == '\0') &&
     (uVar6 = CONCAT22((short)(uVar6 >> 0x10),
                       (ushort)(1.0 < fStack_44) << 8 | (ushort)NAN(fStack_44) << 10 |
                       (ushort)(fStack_44 == 1.0) << 0xe), fStack_44 == 1.0)) {
    return CONCAT31((int3)(uVar6 >> 8),1);
  }
  return uVar6 & 0xffffff00;
}



void __fastcall FUN_100daf20(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  int iVar4;
  float fStack_1c;
  float local_18 [4];
  float fStack_8;
  float fStack_4;
  
  iVar1 = param_1[2];
  local_18[0] = *(float *)(iVar1 + 0x9c);
  local_18[1] = *(float *)(iVar1 + 0xa0);
  local_18[2] = *(float *)(iVar1 + 0xa4);
  iVar1 = FUN_10125a90();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar2 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    local_18[3] = *(float *)(iVar2 + 0x18) - *(float *)(iVar1 + 0xc);
    fStack_8 = *(float *)(iVar2 + 0x1c) - *(float *)(iVar1 + 0x10);
    fStack_4 = *(float *)(iVar2 + 0x20) - *(float *)(iVar1 + 0x14);
    iVar1 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar2 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    local_18[0] = -(local_18[3] - (*(float *)(iVar2 + 0x30) - *(float *)(iVar1 + 0x24))) +
                  local_18[0];
    local_18[1] = -(fStack_8 - (*(float *)(iVar2 + 0x34) - *(float *)(iVar1 + 0x28))) + local_18[1];
    local_18[2] = -(fStack_4 - (*(float *)(iVar2 + 0x38) - *(float *)(iVar1 + 0x2c))) + local_18[2];
  }
  else {
    iVar1 = 0;
    do {
      iVar2 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      fStack_1c = *(float *)(iVar1 + 0x24 + iVar2);
      iVar2 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      iVar4 = iVar1 + 4;
      *(float *)((int)local_18 + iVar1) =
           (fStack_1c - *(float *)(iVar1 + 0xc + iVar2)) + *(float *)((int)local_18 + iVar1);
      iVar1 = iVar4;
    } while (iVar4 < 0xc);
  }
  *(undefined1 *)(param_1[1] + 0xde0) = 0;
  FUN_10015040(2);
  *(undefined1 *)(param_1[1] + 0xde1) = 0;
  *(undefined1 *)(param_1[1] + 0xde2) = 0;
  iVar1 = *(int *)param_1[1];
  uVar3 = (**(code **)(*param_1 + 0x1c))(0);
  (**(code **)(iVar1 + 0x248))(uVar3);
  *(undefined4 *)(param_1[1] + 0xde4) = 0;
  iVar1 = param_1[2];
  iVar2 = *param_1;
  *(undefined4 *)(iVar1 + 0x9c) = unaff_ESI;
  *(float *)(iVar1 + 0xa0) = fStack_1c;
  *(float *)(iVar1 + 0xa4) = local_18[0];
                    // WARNING: Could not recover jumptable at 0x100db0c4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(iVar2 + 0xc0))();
  return;
}



void __fastcall FUN_100db0d0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(float *)(iVar1 + 0xde8) == 0.0) {
    return;
  }
  fVar2 = 1000.0 - *(float *)(iVar1 + 0xde8);
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  if (0.2 < fVar2 * 0.001) {
    *(undefined4 *)(iVar1 + 0xde8) = 0;
    FUN_100d8310(0);
    return;
  }
  fVar2 = 1.0 - fVar2 * 0.001 * 5.0;
  fVar3 = fVar2 * fVar2 * fVar2;
  FUN_100d8310(fVar2 * fVar2 * 3.0 - (fVar3 + fVar3));
  return;
}



void __fastcall FUN_100db150(int *param_1)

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
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float afStack_c [3];
  
  FUN_10015030(2);
  *(undefined1 *)(param_1[1] + 0xde0) = 1;
  *(undefined1 *)(param_1[1] + 0xde1) = 0;
  iVar14 = *(int *)param_1[1];
  uVar13 = (**(code **)(*param_1 + 0x1c))(1);
  (**(code **)(iVar14 + 0x248))(uVar13);
  iVar14 = FUN_10125a90();
  if (iVar14 == 0) {
    iVar14 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar16 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fVar1 = *(float *)(iVar16 + 0x18);
    fVar2 = *(float *)(iVar14 + 0xc);
    fVar3 = *(float *)(iVar16 + 0x1c);
    fVar4 = *(float *)(iVar14 + 0x10);
    fVar5 = *(float *)(iVar16 + 0x20);
    fVar6 = *(float *)(iVar14 + 0x14);
    iVar16 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    iVar17 = (**(code **)(*DAT_104f2cf0 + 0x78))();
    fVar7 = *(float *)(iVar17 + 0x34);
    fVar8 = *(float *)(iVar16 + 0x28);
    fVar9 = *(float *)(iVar17 + 0x38);
    iVar14 = param_1[2];
    fVar10 = *(float *)(iVar16 + 0x2c);
    *(float *)(iVar14 + 0x9c) =
         *(float *)(iVar14 + 0x9c) +
         ((fVar1 - fVar2) - (*(float *)(iVar17 + 0x30) - *(float *)(iVar16 + 0x24)));
    *(float *)(iVar14 + 0xa0) = *(float *)(iVar14 + 0xa0) + ((fVar3 - fVar4) - (fVar7 - fVar8));
    *(float *)(iVar14 + 0xa4) = ((fVar5 - fVar6) - (fVar9 - fVar10)) + *(float *)(iVar14 + 0xa4);
  }
  else {
    puVar15 = (undefined4 *)(param_1[2] + 0x9c);
    iVar14 = 0;
    do {
      uVar13 = *puVar15;
      uVar11 = puVar15[1];
      uVar12 = puVar15[2];
      iVar16 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      fVar1 = *(float *)(iVar14 + 0x24 + iVar16);
      iVar17 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      iVar16 = param_1[2];
      puVar15 = (undefined4 *)(iVar16 + 0x9c);
      iVar18 = iVar14 + 4;
      *(float *)((int)afStack_c + iVar14 + -8) =
           *(float *)((int)afStack_c + iVar14 + -8) - (fVar1 - *(float *)(iVar14 + 0xc + iVar17));
      *puVar15 = uVar13;
      *(undefined4 *)(iVar16 + 0xa0) = uVar11;
      *(undefined4 *)(iVar16 + 0xa4) = uVar12;
      iVar14 = iVar18;
    } while (iVar18 < 0xc);
  }
  FUN_100dac80(1);
                    // WARNING: Could not recover jumptable at 0x100db2ec. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xc0))();
  return;
}



void __fastcall FUN_100db2f0(int *param_1)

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
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  FUN_10015030(2);
  *(undefined1 *)(param_1[1] + 0xde0) = 1;
  *(undefined1 *)(param_1[1] + 0xde1) = 0;
  iVar12 = *(int *)param_1[1];
  uVar11 = (**(code **)(*param_1 + 0x1c))(1);
  (**(code **)(iVar12 + 0x248))(uVar11);
  iVar12 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  iVar13 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  fVar1 = *(float *)(iVar13 + 0x18);
  fVar2 = *(float *)(iVar12 + 0xc);
  fVar3 = *(float *)(iVar13 + 0x1c);
  fVar4 = *(float *)(iVar12 + 0x10);
  fVar5 = *(float *)(iVar13 + 0x20);
  fVar6 = *(float *)(iVar12 + 0x14);
  iVar13 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  iVar14 = (**(code **)(*DAT_104f2cf0 + 0x78))();
  fVar7 = *(float *)(iVar14 + 0x34);
  fVar8 = *(float *)(iVar13 + 0x28);
  fVar9 = *(float *)(iVar14 + 0x38);
  iVar12 = param_1[2];
  fVar10 = *(float *)(iVar13 + 0x2c);
  *(float *)(iVar12 + 0x9c) =
       *(float *)(iVar12 + 0x9c) +
       ((fVar1 - fVar2) - (*(float *)(iVar14 + 0x30) - *(float *)(iVar13 + 0x24)));
  *(float *)(iVar12 + 0xa0) = *(float *)(iVar12 + 0xa0) + ((fVar3 - fVar4) - (fVar7 - fVar8));
  *(float *)(iVar12 + 0xa4) = ((fVar5 - fVar6) - (fVar9 - fVar10)) + *(float *)(iVar12 + 0xa4);
  FUN_100dac80(1);
                    // WARNING: Could not recover jumptable at 0x100db3f8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xc0))();
  return;
}



uint __thiscall FUN_100db400(int *param_1,int param_2)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined2 extraout_var;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_5e [9];
  char cStack_55;
  
  iVar3 = param_1[2];
  iVar4 = *param_1;
  fVar5 = *(float *)(iVar3 + 0xa4);
  uStack_74 = (float)param_2;
  uStack_78 = 8;
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_84 = 0x100db44c;
  uStack_84 = (**(code **)(iVar4 + 0x40))();
  (**(code **)(iVar4 + 0x3c))(iVar3 + 0x9c,auStack_5e + -10);
  fVar1 = *(float *)(param_2 + 0x2c);
  uVar6 = CONCAT22(extraout_var,
                   (ushort)(1.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                   (ushort)(fVar1 == 1.0) << 0xe);
  if (1.0 >= fVar1 && (fVar1 == 1.0) == 0) {
    uStack_74 = *(float *)(param_2 + 0x2c) * -36.0 + *(float *)(param_1[2] + 0xa4);
    uVar2 = *(undefined1 *)(param_1[1] + 0xde0);
    *(undefined1 *)(param_1[1] + 0xde0) = 0;
    iVar3 = *param_1;
    uVar7 = (**(code **)(iVar3 + 0x40))(0,0,8,auStack_5e + -0x12);
    (**(code **)(iVar3 + 0x3c))(&uStack_84,&uStack_84,uVar7);
    uVar6 = param_1[1];
    *(undefined1 *)(uVar6 + 0xde0) = uVar2;
    cStack_55 = (char)((uint)(fVar5 - 36.0) >> 0x18);
    if (cStack_55 == '\0') {
      return CONCAT31((int3)(uVar6 >> 8),1);
    }
  }
  return uVar6 & 0xffffff00;
}



void __fastcall FUN_100db4e0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  undefined3 uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float10 fVar12;
  undefined4 uStack_60;
  undefined1 auStack_54 [44];
  float fStack_28;
  
  uVar4 = (undefined3)uStack_60;
  uVar1 = *(uint *)(param_1[2] + 0x28);
  uVar2 = *(uint *)(param_1[2] + 0x24);
  uVar9 = uVar2 ^ uVar1;
  iVar7 = FUN_10125a90();
  iVar8 = param_1[1];
  uVar10 = *(uint *)(iVar8 + 0x304) >> 1;
  uStack_60._0_3_ = CONCAT12(1,(ushort)uStack_60);
  uStack_60 = (float)CONCAT13(iVar7 == 0,(undefined3)uStack_60);
  if (*(float *)(iVar8 + 0xdec) <= 0.0) {
    uStack_60 = (float)(CONCAT13(iVar7 == 0,uVar4) & 0xff00ffff);
  }
  uVar5 = (uint)uStack_60;
  uStack_60._0_2_ = CONCAT11(1,(byte)uStack_60);
  if (*(float *)(iVar8 + 0xde8) <= 0.0) {
    uStack_60._0_2_ = (ushort)(byte)uStack_60;
  }
  fVar3 = uStack_60;
  iVar8 = param_1[2];
  if ((*(byte *)(iVar8 + 0x24) & 4) == 0) {
    *(uint *)(iVar8 + 0x28) = *(uint *)(iVar8 + 0x28) & 0xfffffffb;
  }
  else {
    *(uint *)(iVar8 + 0x28) = *(uint *)(iVar8 + 0x28) | 4;
  }
  if (0 < *(int *)(param_1[1] + 0x8c)) {
    (**(code **)(*param_1 + 0xd8))();
    uVar11 = *(uint *)(param_1[2] + 0x24) & 4;
    uStack_60._2_1_ = SUB41(uVar5,2);
    if ((((uVar11 == 0) && (*(char *)(param_1[1] + 0xde1) == '\0')) && ((uVar10 & 1) == 0)) &&
       (uStack_60._2_1_ == '\0')) {
      if ((0 < *(int *)(param_1[1] + 0x8c)) && (cVar6 = FUN_100190c0(), cVar6 == '\0')) {
        iVar8 = param_1[1];
        cVar6 = FUN_10019a20();
        if ((cVar6 == '\0') &&
           ((*(float *)(iVar8 + 0xde8) == 0.0 &&
            (iVar8 = (**(code **)(*param_1 + 0x1c))(0), 0.1 < ABS(fVar3 - *(float *)(iVar8 + 8))))))
        {
          FUN_100d8310(0);
          return;
        }
      }
    }
    else {
      uStack_60._1_1_ = (char)((ushort)uStack_60 >> 8);
      uStack_60._3_1_ = SUB41(uVar5,3);
      if ((uVar11 == 0) && (uStack_60._2_1_ == '\0')) {
        if ((*(char *)(param_1[1] + 0xde2) != '\0') &&
           ((cVar6 = FUN_100db400(auStack_54), cVar6 != '\0' &&
            (FUN_100d8180(auStack_54), fStack_28 < 1.0)))) {
          *(float *)(param_1[1] + 0xde8) = (1.0 - fStack_28) * 200.0 + 800.0;
        }
        if ((uStack_60._1_1_ == '\0') &&
           (((iVar8 = param_1[1], *(char *)(iVar8 + 0xe80) != '\0' || (uStack_60._3_1_ != 0)) ||
            (*(char *)(iVar8 + 0xde1) != '\0')))) {
          if ((uVar1 & uVar9 & 4) != 0) {
            if ((uVar10 & 1) == 0) {
              if ((*(char *)(iVar8 + 0xde1) != '\0') && (*(char *)(iVar8 + 0xde0) == '\0')) {
                *(float *)(iVar8 + 0xde4) =
                     (1000.0 - *(float *)(iVar8 + 0xde4)) * 0.0025 * 200.0 + 800.0;
              }
            }
            else {
              *(undefined4 *)(iVar8 + 0xde4) = 0x447a0000;
            }
          }
          cVar6 = (**(code **)(*param_1 + 0xe4))();
          if (cVar6 == '\0') {
            if (*(float *)(param_1[1] + 0xde4) != 1000.0) {
              FUN_100d8310(0x3f800000);
              *(undefined4 *)(param_1[1] + 0xde4) = 0x447a0000;
              *(undefined1 *)(param_1[1] + 0xde0) = 1;
              *(undefined1 *)(param_1[1] + 0xde1) = 0;
              return;
            }
          }
          else {
            iVar8 = param_1[1];
            if ((*(char *)(iVar8 + 0xde1) != '\0') || (*(char *)(iVar8 + 0xde0) != '\0')) {
              fVar3 = 1000.0 - *(float *)(iVar8 + 0xde4);
              if (fVar3 < 0.0) {
                fVar3 = 0.0;
              }
              if ((fVar3 * 0.001 <= 0.2) && (uStack_60._3_1_ == 0)) {
                fVar12 = (float10)FUN_100229f0(1.0 - fVar3 * 0.001 * 5.0);
                FUN_100d8310((float)fVar12);
                *(undefined1 *)(param_1[1] + 0xde1) = 1;
                return;
              }
                    // WARNING: Could not recover jumptable at 0x100db7b5. Too many branches
                    // WARNING: Treating indirect jump as call
              (**(code **)(*param_1 + 0xdc))();
              return;
            }
          }
        }
      }
      else {
        if (((((uVar2 & uVar9 & 4) != 0) && ((uVar10 & 1) == 0)) && (uStack_60._2_1_ == '\0')) &&
           (uStack_60._1_1_ == '\0')) {
          *(undefined4 *)(param_1[1] + 0xde4) = 0x447a0000;
          *(undefined1 *)(param_1[1] + 0xde1) = 1;
        }
        if (*(char *)(param_1[1] + 0xde1) == '\0') {
          if (uStack_60._2_1_ == '\0') {
            return;
          }
        }
        else if (uStack_60._2_1_ == '\0') {
          if (uStack_60._1_1_ != '\0') {
            return;
          }
          fVar3 = 1000.0 - *(float *)(param_1[1] + 0xde4);
          if (fVar3 < 0.0) {
            fVar3 = 0.0;
          }
          if (((fVar3 * 0.001 <= 0.4) && ((uVar10 & 1) == 0)) &&
             (uStack_60._3_1_ == ((byte)uVar10 & 1))) {
            fVar12 = (float10)FUN_100229f0(fVar3 * 0.001 * 2.5);
            FUN_100d8310((float)fVar12);
            return;
          }
                    // WARNING: Could not recover jumptable at 0x100db8b6. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*param_1 + 0xe0))();
          return;
        }
        if ((uVar10 & 1) == 0) {
          FUN_100db2f0();
          return;
        }
        if (((*(byte *)(param_1[2] + 0x24) & 4) == 0) &&
           (cVar6 = FUN_100db400(auStack_54), cVar6 != '\0')) {
          FUN_100d8180(auStack_54);
          *(float *)(param_1[1] + 0xde8) = (1.0 - fStack_28) * 200.0 + 800.0;
          return;
        }
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100db930(int *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  (**(code **)(*param_1 + 0xc4))();
  iVar3 = param_1[2];
  *(undefined4 *)(iVar3 + 0x68) = 0;
  *(undefined4 *)(iVar3 + 0x6c) = 0;
  *(undefined4 *)(iVar3 + 0x70) = 0;
  iVar3 = param_1[2];
  *(undefined4 *)(iVar3 + 0x74) = 0;
  *(undefined4 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 0x7c) = 0;
  (**(code **)(*DAT_10517298 + 4))();
  (**(code **)(*param_1 + 200))();
  FUN_102bbd80(param_1[2] + 0xc,param_1 + 6,param_1 + 9,param_1 + 0xc);
  cVar2 = *(char *)(param_1[1] + 0x160);
  if ((((cVar2 != '\b') && (cVar2 != '\0')) && (cVar2 != '\x01')) &&
     (((cVar2 != '\n' && (*(char *)(param_1[1] + 0xfb0) == '\0')) &&
      (cVar2 = (**(code **)(*param_1 + 0xb4))(), cVar2 != '\0')))) {
    cVar2 = FUN_100d63f0(1);
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1[1] + 0x143c) = 0xffffffff;
    }
    else {
      iVar3 = FUN_100da360();
      if ((iVar3 != 0) && (iVar3 = FUN_100d8640(), iVar3 == 0)) {
        return;
      }
    }
  }
  if ((*(char *)(param_1[1] + 0x160) == '\x02') && ((*(byte *)param_1[2] & 2) == 0)) {
    iVar3 = 0;
    if ((_DAT_1050fe8c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_1050fe94) != 0) {
      if (250.0 < *(float *)(param_1[2] + 0x48)) {
        (**(code **)(*param_1 + 0xf4))(0);
      }
      goto LAB_100dba6f;
    }
  }
  (**(code **)(*param_1 + 0xc0))();
LAB_100dba6f:
  param_1[3] = (uint)*(byte *)(param_1[1] + 0x164);
  iVar3 = FUN_10125a90();
  if (iVar3 == 0) {
    iVar3 = param_1[1];
    if ((*(float *)(iVar3 + 0xdf4) <= 0.0) || (*(char *)(iVar3 + 0x160) != '\x02')) {
      fVar1 = -*(float *)(param_1[2] + 0x48);
    }
    else {
      fVar1 = -*(float *)(param_1[2] + 0x48);
      if (fVar1 < *(float *)(iVar3 + 0xdf4)) {
        fVar1 = *(float *)(iVar3 + 0xdf4);
      }
    }
    *(float *)(iVar3 + 0xdf4) = fVar1;
  }
  param_1[5] = 0;
  (**(code **)(*(int *)param_1[1] + 0x474))
            (((int *)param_1[1])[0x4aa],param_1[2] + 0x9c,param_1[2] + 0x40);
  FUN_100db0d0();
  (**(code **)(*param_1 + 0xd4))();
  if ((((*(char *)(param_1[1] + 0xfb0) == '\0') && ((*(byte *)(param_1[1] + 0x304) & 8) == 0)) &&
      (cVar2 = (**(code **)(*param_1 + 0x9c))(), cVar2 == '\0')) &&
     (*(char *)(param_1[1] + 0x160) == '\t')) {
    FUN_10041f60(2,0);
    FUN_103185d0(0);
  }
  switch(*(undefined1 *)(param_1[1] + 0x160)) {
  case 0:
    goto switchD_100dbb61_caseD_0;
  case 1:
                    // WARNING: Could not recover jumptable at 0x100dbc0c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x70))();
    return;
  case 2:
                    // WARNING: Could not recover jumptable at 0x100dbbff. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x70))();
    return;
  default:
    DevMsg(1,"Bogus pmove player movetype %i on (%i) 0=cl 1=sv\n",
           *(undefined1 *)(param_1[1] + 0x160),0);
switchD_100dbb61_caseD_0:
    return;
  case 4:
  case 5:
                    // WARNING: Could not recover jumptable at 0x100dbbe2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x84))();
    return;
  case 8:
    iVar3 = 0;
    if ((_DAT_105173a4 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar4 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_105173ac);
    iVar3 = 0;
    if ((_DAT_1051741c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    FUN_100d71e0(*(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10517424),uVar4);
    return;
  case 9:
                    // WARNING: Could not recover jumptable at 0x100dbbf2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x88))();
    return;
  case 10:
    FUN_100d9da0();
    return;
  case 0xb:
                    // WARNING: Could not recover jumptable at 0x100dbc27. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x8c))();
    return;
  }
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100dbc70(int *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [44];
  float fStack_28;
  char cStack_1e;
  
  (**(code **)(*param_1 + 0xb8))();
  iVar3 = param_1[2];
  if (((*(float *)(iVar3 + 0x2c) != 0.0) || (*(float *)(iVar3 + 0x30) != 0.0)) ||
     (*(float *)(iVar3 + 0x34) != 0.0)) {
    FUN_102bbd80(iVar3 + 0xc,&fStack_78,&fStack_6c,auStack_60);
    fStack_7c = *(float *)(param_1[2] + 0x2c);
    fVar1 = *(float *)(param_1[2] + 0x30);
    (*(code *)PTR_FUN_104d4da8)();
    (*(code *)PTR_FUN_104d4da8)();
    fStack_88 = fStack_6c * fVar1 + fStack_78 * fStack_7c;
    fStack_84 = fStack_74 * fStack_7c + fStack_68 * fVar1;
    fStack_80 = *(float *)(param_1[2] + 0x34) + fStack_64 * fVar1 + fStack_70 * fStack_7c;
    fVar4 = (float10)(*(code *)PTR_FUN_104d4da8)();
    fStack_8c = (float)fVar4;
    if ((float10)*(float *)(param_1[2] + 0x38) < fVar4) {
      fStack_8c = *(float *)(param_1[2] + 0x38);
      fVar4 = (float10)fStack_8c;
    }
    iVar3 = 0;
    if ((_DAT_105176ec & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      fVar4 = (float10)fStack_8c;
    }
    (**(code **)(*param_1 + 0x68))
              (&fStack_88,(float)fVar4,*(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_105176f4));
  }
  if (0.0 < *(float *)(param_1[2] + 0x48)) {
    (**(code **)(*param_1 + 0xf4))(0);
  }
  iVar3 = FUN_10125a90();
  if (((((iVar3 == 0) || (iVar3 = param_1[1], DAT_1056cff0 != *(float *)(iVar3 + 0x13c))) ||
       ((DAT_1056cff4 != *(float *)(iVar3 + 0x140) ||
        ((DAT_1056cff8 != *(float *)(iVar3 + 0x144) ||
         (iVar3 = param_1[2], *(float *)(iVar3 + 0x40) != DAT_1056cff0)))))) ||
      (*(float *)(iVar3 + 0x44) != DAT_1056cff4)) || (*(float *)(iVar3 + 0x48) != DAT_1056cff8)) {
    FUN_100d75e0();
    if (*(char *)(param_1[1] + 0x160) == '\x05') {
      FUN_100d7840();
    }
    iVar3 = param_1[2];
    iVar2 = param_1[1];
    *(float *)(iVar3 + 0x40) = *(float *)(iVar2 + 0x13c) + *(float *)(iVar3 + 0x40);
    *(float *)(iVar3 + 0x44) = *(float *)(iVar2 + 0x140) + *(float *)(iVar3 + 0x44);
    *(float *)(iVar3 + 0x48) = *(float *)(iVar2 + 0x144) + *(float *)(iVar3 + 0x48);
    FUN_100d75e0();
    iVar3 = param_1[2];
    fStack_80 = *(float *)(PTR_DAT_104aa844 + 0x10);
    iVar2 = param_1[1];
    fStack_88 = *(float *)(iVar3 + 0x40) * fStack_80;
    fStack_84 = *(float *)(iVar3 + 0x44) * fStack_80;
    fStack_80 = fStack_80 * *(float *)(iVar3 + 0x48);
    *(float *)(iVar3 + 0x40) = *(float *)(iVar3 + 0x40) - *(float *)(iVar2 + 0x13c);
    *(float *)(iVar3 + 0x44) = *(float *)(iVar3 + 0x44) - *(float *)(iVar2 + 0x140);
    *(float *)(iVar3 + 0x48) = *(float *)(iVar3 + 0x48) - *(float *)(iVar2 + 0x144);
    FUN_100d7920(&fStack_88,auStack_54);
    FUN_100d75e0();
    if (cStack_1e != '\0') {
      (**(code **)(*param_1 + 0xf4))(auStack_54);
      iVar3 = param_1[2];
      *(undefined4 *)(iVar3 + 0x40) = 0;
      *(undefined4 *)(iVar3 + 0x44) = 0;
      *(undefined4 *)(iVar3 + 0x48) = 0;
      return;
    }
    if (fStack_28 != 1.0) {
      FUN_100d8460(auStack_54,&fStack_88);
    }
    (**(code **)(*param_1 + 0xb8))();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_100dbf70(int *param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 unaff_EBX;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float local_130;
  int local_12c;
  float *pfStack_128;
  float local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
